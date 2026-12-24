#!/usr/bin/env python3
"""zl1_deadn4.py: round ZL1b (docs/decomp_zl1b.md): delete the N4 native entries (`static inline ..._n4(`, tools/n4_native.py's copies of
leaf bodies in their callers' batch) that nothing in their batch calls any more, with their `// <name>: native entry (0x..)` line.
Repeated until none goes (an entry may call another). Only the batches named on the command line (decomp_liftd*.cpp file names).

  zl1_deadn4.py <batch file name>...
"""
import os
import re
import sys

OV = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'game/overrides')


def end_of(t, i):
    d = 0
    j = t.index('{', i)
    while True:
        c = t[j]
        if c == '{':
            d += 1
        elif c == '}':
            d -= 1
            if d == 0:
                return j + 1
        j += 1


def main():
    total = 0
    for f in sys.argv[1:]:
        p = os.path.join(OV, f)
        t = open(p).read()
        while True:
            cut = None
            for m in re.finditer(r'(?m)^(// \w+: native entry \(0x[0-9a-f]+\)\n)?static inline \w+ (\w+_n4)\(', t):
                if len(re.findall(r'\b%s\b' % re.escape(m.group(2)), t)) == 1:
                    e = end_of(t, m.end())
                    if t[e:e + 1] == '\n':
                        e += 1
                    cut = (m.start(), e)
                    break
            if not cut:
                break
            t = t[:cut[0]] + t[cut[1]:]
            total += 1
        if t != open(p).read():
            open(p, 'w').write(t)
    print('zl1_deadn4: %d unused N4 entries deleted' % total)


if __name__ == '__main__':
    main()
