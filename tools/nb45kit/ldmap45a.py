#!/usr/bin/env python3
"""ldmap45a.py (round NB45, fork A): game/overrides/vita_hot_order.ld after decomp_hot44a.cpp's rewrite: the old layers'
entries renamed to the new body's functions in their places (movedPointD3 -> native, movedPoint -> movedPointGuest,
mvD3Core -> body<true, NativeRam>), movedPointD1 and mvD3Core's lambda dropped (gone)."""
import os

P = os.path.join(os.path.dirname(os.path.abspath(__file__)), '../../game/overrides/vita_hot_order.ld')
NS = '_ZN13decomp_hot44a'
CTX = 'EPhP12R5900ContextP10PS2Runtime'
REP = {
    NS + '12movedPointD3' + CTX: NS + '6nativeEPhP12R5900ContextP10PS2RuntimejjjjjRb',
    NS + '10movedPoint' + CTX: NS + '15movedPointGuest' + CTX,
    NS + '8mvD3CoreERKN2d13MemERKNS_6D3MvInERNS_8D2MvRegsERNS_7D3MvOutE': NS + '4bodyILb1ENS_9NativeRamEEEiRKT0_RNS_3RunERNS_6LeavesE',
}
DROP = {NS + '12movedPointD1' + CTX,
        '_ZZN13decomp_hot44a8mvD3CoreERKN2d13MemERKNS_6D3MvInERNS_8D2MvRegsERNS_7D3MvOutEENKUl19__simd128_float32_tjE_clESB_j'}


def ent(s):
    return '  *(.text.%s .text.hot.%s)' % (s, s)


lines = open(P).read().split('\n')
out, n = [], 0
for line in lines:
    k = next((k for k in list(REP) + list(DROP) if line == ent(k)), None)
    if k in REP:
        out.append(ent(REP[k]))
        n += 1
    elif k in DROP:
        n += 1
    else:
        out.append(line)
open(P, 'w').write('\n'.join(out))
print('%d entries changed, %d -> %d lines' % (n, len(lines), len(out)))
