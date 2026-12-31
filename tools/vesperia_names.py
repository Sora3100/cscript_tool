"""Names of the functions of Vesperia from the lists of scfom_tool (both script languages have the same numbers there):
python tools/vesperia_names.py  changes hosts/vesperia.h, where a function has no name yet."""
import os, re
here = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
lists = os.path.join(here, '..', 'scfom_tool', 'hosts')
names, args = {}, {}
for l in open(os.path.join(lists, 'vesperia.txt'), encoding='utf-8'):
    m = re.match(r'(\d+) (\w+)', l)
    if m:
        names[int(m[1])] = m[2]
for f in ('signatures.txt', 'arguments.txt'):
    for l in open(os.path.join(lists, f), encoding='utf-8'):
        if l.startswith('words'):
            break
        m = re.match(r'(?:(\w+)\.)?(\w+)\(([^)]*)\)', l)
        if not m or m[1] not in (None, 'vesperia'):
            continue
        a = [re.sub(r'[&]|[:=].*', '', x.strip()) for x in m[3].split(',')] if m[3].strip() else []
        a = ['' if x == '-' or x.startswith('@') or x == '...' else x for x in a]
        old = args.get(m[2], [])
        args[m[2]] = a if m[1] else [x or (old[i] if i < len(old) else '') for i, x in enumerate(a)] + old[len(a):]
path = os.path.join(here, 'hosts', 'vesperia.h')
used, out = set(), []
for l in open(path, encoding='utf-8'):
    m = re.match(r'host (.*?)(host_\w+)\((.*)\) = (\d+);(.*)', l)
    if m and int(m[4]) in names:
        n = names[int(m[4])]
        a = args.get(n, [])
        p = [] if m[3] in ('void', '') else m[3].split(', ')
        seen = set()
        for i, t in enumerate(p):
            if i < len(a) and a[i] and a[i] not in seen and t != '...':
                seen.add(a[i])
                k = re.match(r'(.*?)(\[\d*\])?$', t)
                p[i] = k[1] + ('' if k[1].endswith('*') else ' ') + a[i] + (k[2] or '')
        assert n not in used, n
        used.add(n)
        l = 'host %s%s(%s) = %s;%s\n' % (m[1], n, ', '.join(p) or 'void', m[4], m[5])
    out.append(l)
with open(path, 'w', encoding='utf-8', newline='\n') as f:
    f.writelines(out)
print(len(used), 'names')
