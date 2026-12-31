"""Documents about the functions of the games: python tools/function_docs.py [GAME ...]

docs/functions_<list>.md from hosts/<list>.h and from the calls in the decompiled scripts (dumps/roms/cscript_tool/decompiled).
"""
import collections, concurrent.futures as cf, os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ct
from ctools import paths

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TITLES = {
    'hearts_map': 'Tales of Hearts, maps and events', 'hearts_chat': 'Tales of Hearts, chats',
    'ndx_map': 'Narikiri Dungeon X, maps and events', 'ndx_chat': 'Narikiri Dungeon X, chats',
    'dawn_map': 'Symphonia: Dawn of the New World, maps and events', 'dawn_chat': 'Symphonia: Dawn of the New World, chats',
    'graces': 'Tales of Graces, Graces f', 'vesperia': 'Tales of Vesperia, scenes and battles',
    'vesperia_ai': 'Tales of Vesperia, ai.svo', 'vesperia_text': 'Tales of Vesperia, texts',
}
CALL = re.compile(r'\b([a-z]\w*)\(')
CONST = re.compile(r'-?(0x[0-9a-fA-F]+|\d+(\.\d+f?)?)L?S?$|[A-Z][A-Z0-9_]+$')


def arguments(line, at):
    """The arguments of a call that begin at a place of the line."""
    out, depth, start, text = [], 0, at, False
    i = at
    while i < len(line):
        c = line[i]
        if text:
            if c == '\\':
                i += 1
            elif c == '"':
                text = False
        elif c == '"':
            text = True
        elif c in '([{':
            depth += 1
        elif c in ')]}':
            if depth == 0:
                return out + [line[start:i].strip()] if line[start:i].strip() else out
            depth -= 1
        elif c == ',' and depth == 0:
            out.append(line[start:i].strip())
            start = i + 1
        i += 1
    return None


def calls(path):
    """List of the game, and what is given to each of its functions."""
    with open(path, encoding='utf-8') as f:
        head = f.readline().split()
        n = next((w for w in head if w in TITLES), None)
        use = {}
        for l in f if n else ():
            if l[:1] not in '\t':
                continue
            for m in CALL.finditer(l):
                a = arguments(l, m.end())
                if a is not None:
                    c, v = use.setdefault(m[1], [0, []])
                    use[m[1]][0] += 1
                    for i, x in enumerate(a[:12]):
                        if i == len(v):
                            v.append(collections.Counter())
                        if CONST.match(x):
                            v[i][x] += 1
    return n, use


def split(params):
    return [] if params in ('', 'void') else params.split(', ')


def meaning(p):
    m = re.match(r'(.*?[ *])(\w+)(\[\d*\])?$', p)
    if not m or m[2] in ('int', 'char', 'float', 'short') or m[1].strip() in ('', 'unsigned'):
        return p, ''
    return (m[1].strip() + (m[3] or '')), m[2]


def document(name, use):
    text = open(os.path.join(ROOT, 'hosts', name + '.h'), encoding='utf-8').read()
    hosts, library = [], []
    for m in re.finditer(r'^(host|library) (.+?[ *])(\w+)\((.*)\) = (\w+);(.*)$', text, re.M):
        (hosts if m[1] == 'host' else library).append((m[3], m[2].strip(), split(m[4]), m[5], '?' in m[6]))
    enums = {}
    for m in re.finditer(r'^enum (\w+) \{(.*?)\};', text, re.M | re.S):
        enums[m[1]] = re.findall(r'(\w+) = (-?\w+)', m[2])
    snake = {re.sub(r'(?<=[a-z0-9])(?=[A-Z])', '_', e).lower(): e for e in enums}
    of = {v: e for e, vs in enums.items() for v, _ in vs}
    known = sum(not h[0].startswith('host_') for h in hosts)
    out = ['# Functions of the scripts: ' + TITLES[name], '',
           'Made by `tools/function_docs.py`; change `hosts/%s.h` instead of this file.' % name, '',
           '%d functions of the game, %d with a name%s.' % (len(hosts), known, ', and %d functions that many scripts have in them' % len(library) if library else ''), '',
           '- **(guess)**: the name is only concluded from what the scripts do. **unknown**: nothing points to a meaning.',
           '- **often**: the most common constants in the scripts.', '',
           'Contents: [functions](#functions)' + (', [functions in the scripts](#functions-in-the-scripts)' if library else '') + (', [constants](#constants)' if enums else '') + (', [structures](#structures)' if '\nstruct ' in '\n' + text else ''), '',
           '## Functions', '']
    for n, ret, params, no, guess in hosts:
        count, values = use.get(n, (0, []))
        out += ['### ' + n, '', '`%s%s%s(%s)`' % (ret, '' if ret.endswith('*') else ' ', n, ', '.join(params)), '',
                'No. %s%s. %s' % (no, ' (guess)' if guess else '', 'Called %s times.' % format(count, ',') if count > 1 else 'Called once.' if count else 'No script calls it.'), '']
        for i, p in enumerate(params):
            if p == '...':
                out.append('%d. further arguments' % (i + 1))
                continue
            t, a = meaning(p)
            seen = values[i] if i < len(values) else {}
            e = next((of[v] for v in seen if v in of), None) or snake.get(a)
            line = '%d. %s (%s)' % (i + 1, '`%s`' % a if a else 'unknown', t)
            if e:
                line += ': one of [%s](#%s)' % (e, e.lower())
            elif seen:
                line += ': often ' + ', '.join('`%s`' % v for v, _ in seen.most_common(5))
            out.append(line)
        if params:
            out.append('')
    if library:
        out += ['## Functions in the scripts', '', 'The compiler put these into every script that needs them. They are told by their code.', '']
        out += ['- `%s%s%s(%s)`%s' % (r, '' if r.endswith('*') else ' ', n, ', '.join(p), ' (guess)' if g else '') for n, r, p, _, g in sorted(library)] + ['']
    if enums:
        out += ['## Constants', '']
        for e, v in sorted(enums.items()):
            out += ['### ' + e, '', ', '.join('`%s` = %s' % x for x in v), '']
    structs = re.findall(r'^struct \w+ \{.*?^\};', text, re.M | re.S)
    if structs:
        out += ['## Structures', '', 'Members called `m_` and their place are used, but nobody knows what for.', '', '```c', '\n\n'.join(structs), '```', '']
    path = os.path.join(ROOT, 'docs', 'functions_%s.md' % name)
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(out))
    print(name, len(hosts), 'functions,', known, 'named', os.path.getsize(path) // 1024, 'KB')


def main():
    files = [os.path.join(d, f) for d, _, fs in os.walk(paths.dump('roms', 'decompiled')) for f in fs if f.endswith('_dec')]
    use = {}
    with cf.ProcessPoolExecutor(4) as ex:
        for n, u in ex.map(calls, files, chunksize=32):
            if n:
                t = use.setdefault(n, {})
                for f, (c, v) in u.items():
                    a = t.setdefault(f, [0, []])
                    a[0] += c
                    for i, x in enumerate(v):
                        if i == len(a[1]):
                            a[1].append(collections.Counter())
                        a[1][i].update(x)
    for n in sys.argv[1:] or TITLES:
        document(n, use.get(n, {}))


if __name__ == '__main__':
    main()
