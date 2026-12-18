#!/usr/bin/env python3
"""nb43_hot46g_same.py (round NB43, docs/decomp_nb43.md): decomp_hot46g.cpp (ClipCollisionDirectCallBackObjAry, round 46's
body, its D1 dispatcher) re-spelt by tools/nb43_respell.py (block_access.h, Ps2Gpr*, the FPU / VU0 macros as their
expansions, the code addresses as kH plus offsets) against the file at d13a2e4a (nb42): the three entries compile to the same
machine code (decomp_collision's objAry125 / objAry125D1 external). Harness: tools/nb43_samecode.py.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb43_samecode as S  # noqa: E402

TAG = 'hot46g'
OLD_REV = 'd13a2e4a'
F = 'decomp_hot46g.cpp'
PAIRS = ((F, F),)
DRIVER = r'''
#include "sotc_decomp.h"
#include "decomp_hot46g.cpp"
extern "C" void d_sw(uint8_t *b, R5900Context *c, PS2Runtime *r) { decomp_hot46g::objArySw(b, c, r); }
extern "C" void d_old(uint8_t *b, R5900Context *c, PS2Runtime *r) { decomp_hot46g::objAry(b, c, r); }
extern "C" void d_d1(uint8_t *b, R5900Context *c, PS2Runtime *r) { decomp_hot46g::objAryD1(b, c, r); }
'''
MUTANTS = {
    1: (F, 'constexpr uint32_t kGetLayoutClass = kH + 0x1A20u;', 'constexpr uint32_t kGetLayoutClass = kH + 0x1A24u;'),
    2: (F, 'f[3] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[21]));', 'f[3] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[20]));'),
    3: (F, '                f[1] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[1]));\n                f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[0]));',
        '                f[1] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[0]));\n                f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[0]));'),
    4: (F, 'constexpr uint32_t kTreeOld16 = kH + 0x3ACD0u;', 'constexpr uint32_t kTreeOld16 = kH + 0x3ACD4u;'),
    5: (F, '        if (d1::on())\n            objAryD1(block, cx, rt);', '        if (!d1::on())\n            objAryD1(block, cx, rt);'),
}

if __name__ == '__main__':
    sys.exit(S.main(sys.modules[__name__]))
