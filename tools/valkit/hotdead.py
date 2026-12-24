#!/usr/bin/env python3
"""hotdead.py <map> <vita_hot_order.ld> <src dir>... [--write]: the .ld's lines (a) whose every section pattern names no input
section in the link map (the map's own echo of the script left out) and (b) whose function's name is no longer in the sources
(deleted code, not a name another build might still make). --write drops those lines."""
import re, sys, os
args = [a for a in sys.argv[1:] if a != '--write']
mp, ld, srcs = args[0], args[1], args[2:]
names = set()
for l in open(mp, errors='replace'):
    if l.lstrip().startswith('*('):
        continue
    for m in re.finditer(r'(?<![\w.])(\.text\.[^\s]+)', l):
        names.add(m.group(1))
words = set()
for d in srcs:
    for root, dirs, fs in os.walk(d):
        dirs[:] = [x for x in dirs if not x.startswith('.') and x != 'art_local']
        for f in fs:
            if f.endswith(('.cpp', '.h', '.inc', '.c', '.hpp', '.cc')):
                txt = open(os.path.join(root, f), errors='replace').read()
                txt = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
                txt = re.sub(r'//[^\n]*', ' ', txt)  # comments: a deleted function's name may live on there
                words.update(re.findall(r'[A-Za-z_]\w*', txt))


def fname(sym):
    # the function's own identifier: the last name of the first nested name (_ZN..E / _ZZN..E), else the plain symbol
    s = re.sub(r'^\.text\.(hot\.)?', '', sym)
    m = re.match(r'_ZZ?N(.*)', s)
    if not m:
        m2 = re.match(r'_Z(\d+)(\w+)', s)
        if m2:
            return m2.group(2)[:int(m2.group(1))]
        return s.split('.')[0]
    t, i, ids = m.group(1), 0, []
    while i < len(t):
        if t[i].isdigit():
            j = i
            while j < len(t) and t[j].isdigit():
                j += 1
            n = int(t[i:j])
            ids.append(t[j:j + n])
            i = j + n
        elif t[i] in 'KVrL':
            i += 1
        elif t[i] == 'S':
            i = t.find('_', i) + 1
        else:
            break
    ids = [x for x in ids if not x.startswith('_GLOBAL__N')]
    return ids[-1] if ids else s


lines = open(ld).read().split('\n')
out, dead = [], []
for l in lines:
    m = re.match(r'\s*\*\((.*)\)\s*$', l)
    if not m or l.strip().startswith('*(.text.ps2lift_'):
        out.append(l)
        continue
    pats = m.group(1).split()
    # plain C symbols (libraries: vitaGL, newlib, pthread) are kept: another library build may name them
    if any(p in names for p in pats) or any(fname(p) in words for p in pats) or not all(re.match(r'\.text\.(hot\.)?_Z', p) for p in pats):
        out.append(l)
    else:
        dead.append(l)
print(f'{len(dead)} dead lines of {len(lines)}')
for d in dead:
    print('DEAD', fname(d.strip()[2:].split()[0]), d.strip()[:140])
if '--write' in sys.argv:
    open(ld, 'w').write('\n'.join(out))
