"""Collect every TSS script of a game into dumps/roms/cscript_tool/<NAME>. Nothing else is written, the game is only read.

    python tools/collect.py NAME SOURCE [...] [-j N]

SOURCE: a DS cartridge (.nds), a folder with TLFILE.TLDAT, any other folder (all its files), a file of any kind (an archive),
or an .iso with one of these in it. A script is told by its header, wherever it lies and however it is packed (LZ10, LZ11,
TLZC, cabinets, FPS4). Identical scripts are stored once; index.tsv lists every place a script was found in.
"""
import argparse, concurrent.futures as cf, hashlib, mmap, os, re, struct, sys, time
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ct
from ctools import paths
from tales import containers


def script(b, at):
    """Size of the script that begins there, by its header."""
    if at + 32 > len(b):
        return 0
    for e in '<>':
        code, entry, data, _, n, m, _ = struct.unpack_from(e + '7I', b, at + 4)
        # the sizes of both parts; one more word than the head has stands between code and data in some games
        if code == 0x20 and entry <= data and code <= data and at + data <= len(b):
            for size in (data + m,):
                if m < 1 << 24 and at + size <= len(b) and n <= data:
                    return size
    return 0


script.magic = b'TSS\0'


def job(a):
    kind, path, start, size, name, *packed = a
    errors, out = [], []
    with open(path, 'rb') as f:
        f.seek(start)
        b = f.read(size) if size is not None else f.read()
    if packed and packed[0]:
        if b[-0x100:][:4] not in (script.magic, b'FPS4', b'MSCF', b'TLZC'):
            return [], []
        b = containers.crilayla(b)
    out = list(containers.find(b, name, script, errors))
    return out, errors


def big(path, name):
    """A large file with other files in it, cut where a script or a packed file begins."""
    with open(path, 'rb') as f, mmap.mmap(f.fileno(), 0, access=mmap.ACCESS_READ) as m:
        if m[:4] == b'FPS4':
            for i, n, s, z in containers.fps4(m):
                if s is not None:
                    yield ('part', path, s, z, name + '/' + n)
            return
        if m[:4] == b'CPK ':
            for n, s, z, whole in containers.cpk(m):
                if z > 32:
                    with_parts = m[s:s + 4] == b'CPK '
                    for n2, s2, z2, whole2 in containers.cpk(m[s:s + z]) if with_parts else [(n, 0, z, whole)]:
                        yield ('part', path, s + s2, z2, n + '/' + n2 if with_parts else n, z2 != whole2)
            return
        for x in re.finditer(rb'TSS\0|MSCF\0\0\0\0|TLZC|FPS4', m):
            at, k = x.start(), x[0][:4]
            if k == b'MSCF':
                size = struct.unpack_from('<I', m, at + 8)[0]
            elif k == b'TLZC':
                size = max(struct.unpack_from('<I', m, at + 8)[0], struct.unpack_from('>I', m, at + 8)[0] % (1 << 26))
            elif k == b'FPS4':
                size = 1 << 22
            else:
                size = script(m, at)
            if 32 < size < 1 << 26:
                yield ('part', path, at, size, '%s@%x' % (name, at))


def jobs(source):
    base = 'iso' if source.lower().endswith('.iso') else os.path.basename(source.rstrip('/\\'))
    if os.path.isdir(source):
        for d, _, fs in os.walk(source):
            for f in sorted(fs):
                p = os.path.join(d, f)
                rel = os.path.relpath(p, source).replace(os.sep, '/')
                if os.path.getsize(p) > 32:
                    yield from big(p, rel) if os.path.getsize(p) > 1 << 26 else [('file', p, 0, None, rel)]
    else:
        yield from big(source, base) if os.path.getsize(source) > 1 << 26 else [('file', source, 0, None, base)]


def nds_job(a):
    name, b = a
    errors = []
    return list(containers.find(b, name, script, errors)), errors


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('name')
    ap.add_argument('sources', nargs='+')
    ap.add_argument('-j', type=int, default=6)
    o = ap.parse_args()
    out, t = str(paths.dump('roms', o.name)), time.time()
    os.makedirs(out, exist_ok=True)
    seen, names, rows, bad = {}, set(), [], []

    def add(found, errors):
        bad.extend(errors)
        for path, d in found:
            h = hashlib.sha1(d).hexdigest()[:10]
            if h not in seen:
                n = re.sub(r'\.(bin|dat|arc|tldat|cpk)(?=[/@]|$)', '', path, flags=re.I)
                n = re.sub(r'[^A-Za-z0-9_.$-]+', '_', n)
                n = n if n.lower() not in names else n + '_' + h
                names.add(n.lower())
                seen[h] = re.sub(r'\.(so|scp)$', '', n, flags=re.I) + '.so'
                with open(os.path.join(out, seen[h]), 'wb') as f:
                    f.write(d)
            rows.append('%s\t%s\t%d\n' % (seen[h], path, len(d)))

    with cf.ProcessPoolExecutor(o.j) as ex:
        for s in o.sources:
            if s.lower().endswith('.nds'):
                with open(s, 'rb') as f:
                    todo = ex.map(nds_job, list(containers.nds(f.read())), chunksize=16)
            elif os.path.isfile(os.path.join(s, 'TLFILE.TLDAT')):
                todo = ex.map(nds_job, containers.tldat(s), chunksize=4)
            else:
                todo = ex.map(job, jobs(s), chunksize=4)
            for r in todo:
                add(*r)
    with open(os.path.join(out, 'index.tsv'), 'w', newline='\n') as f:
        f.writelines(rows)
    print(o.name, len(seen), 'scripts in', len(rows), 'places,', len(bad), 'errors, %.0f s' % (time.time() - t))
    for e in bad[:5]:
        print('  ', e)


if __name__ == '__main__':
    main()
