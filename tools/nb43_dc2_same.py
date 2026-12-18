#!/usr/bin/env python3
"""nb43_dc2_same.py (round NB43, docs/decomp_nb43.md): dc2_chara.cpp (the character chain's cloth / getter entries and their
D1 bodies) with its t2b_cloth.inc / y2_dynamics.inc re-spelt by tools/nb43_respell.py (block_access.h, Ps2Gpr*, the code
addresses as kCh plus offsets) and onto neon4.h (n4::View for d1::Mem, n4's lane / scalar ops for d1's, the block view by
name) against the files at d13a2e4a (nb42): the whole unit compiles to the same machine code on the tree's real headers
(REAL mode of tools/nb43_samecode.py).
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb43_samecode as S  # noqa: E402

TAG = 'dc2'
OLD_REV = 'd13a2e4a'
F, T, Y = 'dc2_chara.cpp', 't2b_cloth.inc', 'y2_dynamics.inc'
PAIRS = ((F, F), (T, T), (Y, Y))
REAL = True
REAL_MAIN = F
DRIVER = ''
MUTANTS = {
    1: (F, 'const V4 xyz = n4::mask(1, 1, 1, 0), xOnly = n4::mask(1, 0, 0, 0);', 'const V4 xyz = n4::mask(1, 1, 1, 1), xOnly = n4::mask(1, 0, 0, 0);'),
    2: (F, 'vf2 = n4::vsel(vf2, n4::vmul(vf2, n4::splat(f2)), xyz);', 'vf2 = n4::vsel(vf2, n4::vadd(vf2, n4::splat(f2)), xyz);'),
    3: (F, 'v7 = n4::vsel(e, n4::vmul(e, e), xyz);', 'v7 = n4::vsel(e, n4::vmul(e, v6), xyz);'),
    4: (F, 'v5 = n4::vsel(v5, n4::vsub(v5, v6), xyz);', 'v5 = n4::vsel(v5, n4::vsub(v6, v5), xyz);'),
    5: (F, 'f0 = n4::lane<0>(v7);', 'f0 = n4::lane<1>(v7);'),
}

if __name__ == '__main__':
    sys.exit(S.main(sys.modules[__name__]))
