#!/usr/bin/env python3
"""abi_q.py (round NB32): nb_abi's interface sets of some functions (IN / MUST / MAY / OUT / callers' reads).
usage: abi_q.py CACHE ADDR..."""
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import nb_abi as A  # noqa: E402
P = A.load(sys.argv[1])
for x in sys.argv[2:]:
    if x.startswith('site:'):  # the jal at a site: its target
        s = int(x[5:], 16)
        w = P.word(s)
        a = ((w & 0x3ffffff) << 2) | (s & 0xf0000000)
        print('site %x: jal %x' % (s, a))
    else:
        a = int(x, 16)
    if a not in P.fns:
        print('  (no function at %x)' % a)
        continue
    f = P.fns[a]
    print('== %x %s' % (a, P.names.get(a)))
    for k in ('IN', 'MUST', 'MAY', 'OUT'):
        print('  %s: %s' % (k, A.names(getattr(f, k, 0) or 0)))
    print('  reads: %s' % A.names(P.reads.get(a, 0)))
