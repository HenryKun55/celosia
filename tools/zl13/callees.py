#!/usr/bin/env python3
"""callees.py <apply tree> <list> (round ZL13 (from ZL12), docs/decomp_zl12.md): the listed natives and every native they call directly, transitively
(the direct calls of the apply's nb_native_*.cpp / nb_inline.h text, not slot:: calls: those run the table's function), as a list of
'<address> <name>' lines: the set nb_decomp.py ZL12_EXACT writes with every exactness rule. A native called from a listed one runs inside
its proof (the harness's native side calls the natives), so its arithmetic must be the recompiled body's too."""
import glob
import os
import re
import sys


def main():
    T, lst = sys.argv[1], sys.argv[2]
    rows = {}
    for l in open(os.path.join(T, 'docs/nb1_native.txt')):
        if l[0] != '#':
            p = l.split()
            rows[p[1]] = p[0]
    bodies = {}
    for p in sorted(glob.glob(os.path.join(T, 'game/overrides/nb_native_*.cpp'))) + [os.path.join(T, 'game/overrides/nb_inline.h')]:
        t = open(p).read()
        for m in re.finditer(r'(?m)^// (\w+) \(0x([0-9a-f]+)\)\n', t):
            e = t.find('\n}\n', m.end())
            bodies[m.group(1)] = t[m.end():e]
    want = [l.split()[1] for l in open(lst) if l.strip() and l[0] != '#']
    seen, todo = set(), [n for n in want if n in rows]
    while todo:
        n = todo.pop()
        if n in seen:
            continue
        seen.add(n)
        for m in re.finditer(r'(?<![\w:.>])(\w+)\(', bodies.get(n, '')):
            c = m.group(1)
            if c in rows and c not in seen:
                todo.append(c)
    for n in sorted(seen, key=lambda x: rows[x]):
        print(rows[n], n)
    print('# %d listed, %d with their native callees' % (len(want), len(seen)), file=sys.stderr)


if __name__ == '__main__':
    main()
