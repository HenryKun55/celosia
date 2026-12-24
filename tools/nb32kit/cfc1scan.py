#!/usr/bin/env python3
"""cfc1scan.py (round NB32): every cfc1 / ctc1 of the FPU's control register 31 and every cfc2 / ctc2 of VU0's status (vi16)
in the functions nb_abi knows (the boot ELF and the module): who reads the flags the old footIk body leaves in fcr31 / the
VU0 status.  usage: cfc1scan.py CACHE"""
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import nb_abi as A  # noqa: E402
P = A.load(sys.argv[1])
hits = []
for a, f in sorted(P.fns.items()):
    end = getattr(f, 'end', None)
    ins = getattr(f, 'ins', None)
    addrs = range(a, end, 4) if end else []
    for pc in addrs:
        w = P.word(pc)
        if w is None:
            continue
        op = w >> 26
        rs = (w >> 21) & 31
        rd = (w >> 11) & 31
        if op == 0x11 and rs in (2, 6) and rd == 31:
            hits.append((pc, a, 'cfc1' if rs == 2 else 'ctc1'))
        if op == 0x12 and rs in (2, 6) and rd == 16:
            hits.append((pc, a, 'cfc2 status' if rs == 2 else 'ctc2 status'))
for pc, a, k in hits:
    print('%08x in %08x %s: %s' % (pc, a, P.names.get(a), k))
print('%d sites' % len(hits))
