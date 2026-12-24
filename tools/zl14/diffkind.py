#!/usr/bin/env python3
"""diffkind.py <tree A> <tree B> <list> [names of the new natives file] (round ZL13b, docs/decomp_zl13.md): for each listed native whose text
differs between A and B (tools/zl14/samebody.py blocks), whether the only changes are calls that went from a slot (slot::X) to the native X
(X one of the natives new in B: a call into a proven native instead of the recompiled body) -- 'callswitch' -- or anything else -- 'other'.
Prints the tally and the 'other' ones ('<address> <name> other')."""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from samebody import bodies  # noqa: E402


def norm(txt, new):
    t = '\n'.join(map(str, txt)) if not isinstance(txt, str) else txt
    # slot::X(args..., 0x...u) (the return address last) -> X(args...): drop the slot prefix and the trailing return address argument
    for n in new:
        t = re.sub(r'slot::%s\(' % re.escape(n), n + '(', t)
    t = re.sub(r', 0x[0-9a-f]+u\)', ')', t)
    t = re.sub(r'\b[nxp]d\b|\b[xnp]\d+\b', 'V', t)  # (temporaries renumber when a call's outputs change)
    t = re.sub(r'\s+', ' ', t)
    return t


def main():
    A, B = bodies(sys.argv[1]), bodies(sys.argv[2])
    want = {l.split()[1] for l in open(sys.argv[3]) if l.strip() and l[0] != '#'}
    new = [n for n in B if n not in A]
    tally = {'callswitch': 0, 'other': 0}
    for n in sorted(want):
        if n not in A or n not in B or A[n] == B[n]:
            continue
        k = 'callswitch' if norm(A[n], new) == norm(B[n], new) else 'other'
        tally[k] += 1
        if k == 'other':
            print(n, 'other')
    print('#', tally)


if __name__ == '__main__':
    main()
