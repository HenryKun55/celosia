#!/usr/bin/env python3
"""mutate.py <tree> <list>: (round ZL13 (from ZL12), docs/decomp_zl12.md) one mutant per listed native, in place, in a scratch copy of an apply
(tools/zl14/mutants.sh makes it): tools/zl2_mutants.py's rules, the first that applies to the body: (1) the first `if (` condition
negated; (2) the first `+ N` integer offset moved by 4; (3) the first float literal scaled by 2. Prints '<address> <name> <rule>' per
mutant made, or '<address> <name> none'."""
import glob
import os
import re
import sys


def main():
    T, lst = sys.argv[1], sys.argv[2]
    files = sorted(glob.glob(os.path.join(T, 'game/overrides/nb_native_*.cpp'))) + [os.path.join(T, 'game/overrides/nb_inline.h')]
    text = {p: open(p).read() for p in files}
    for l in open(lst):
        if not l.strip() or l[0] == '#':
            continue
        a, n = l.split()[:2]
        hdr = '// %s (0x%x)\n' % (n, int(a, 16))
        for p, t in text.items():
            i = t.find(hdr)
            if i < 0:
                continue
            b = t.find('\n{\n', i)
            e = t.find('\n}\n', b)
            body = t[b:e]
            rule = None
            m = re.search(r'\bif \((.*)\)\n', body)
            if m:
                body = body[:m.start()] + 'if (!(%s))\n' % m.group(1) + body[m.end():]
                rule = 'if-negated'
            else:
                m = re.search(r'\+ (\d+)\b(?!\.)', body)
                if m:
                    body = body[:m.start()] + '+ %d' % (int(m.group(1)) + 4) + body[m.end():]
                    rule = 'offset+4'
                else:
                    m = re.search(r'\b(\d+\.\d+(?:e[+-]?\d+)?)f\b', body)
                    if m:
                        body = body[:m.start()] + '(2.0f * %sf)' % m.group(1) + body[m.end():]
                        rule = 'float*2'
            if rule:
                text[p] = t[:b] + body + t[e:]
            print(a, n, rule or 'none')
            break
        else:
            print(a, n, 'notfound')
    for p, t in text.items():
        if open(p).read() != t:
            open(p, 'w').write(t)


if __name__ == '__main__':
    main()
