#!/usr/bin/env python3
"""nb43_motion_same.py (round NB43, docs/decomp_nb43.md): curve_core.h / motion_core.h (the motion curves' key decoder and the
motion loops) re-spelt as host C++ (the guest view's accessors by name, the register file as a thread, the FPU / VU0 macros as
the functions they expand to, the code addresses as a base plus offsets) against the same files at d13a2e4a (nb42): every
entry (curveEval's slot in both template forms, GetMotionIntFrame, manager_sub_010B81F8, GetMotionFloatFrameNoCaribration,
GetMotionRootFloatFrame, getMotionFloatFrameWithLimitCaribration, GetMotionFloatFrame, GetMotionRootIntFrame,
GetMotionRootInfo, manager_sub_010BC4F0) compiled to the same machine code. Harness: tools/nb43_samecode.py.
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb43_samecode as S  # noqa: E402

TAG = 'motion'
OLD_REV = 'd13a2e4a'
PAIRS = (('curve_core.h', 'curve_core.h'), ('motion_core.h', 'motion_core.h'))
DRIVER = r'''
#include "sotc_decomp.h"
#include "motion_core.h"
#include "curve_core.h"
#define E(n, f) extern "C" void n(uint8_t *b, R5900Context *c, PS2Runtime *r) { f(b, c, r); }
E(d_eval1, curve_core::eval<true>)
E(d_eval0, curve_core::eval<false>)
E(d_int, motion_core::intFrame)
E(d_keys, motion_core::motionKeys)
E(d_ff, motion_core::floatFrame)
E(d_rff, motion_core::rootFloatFrame)
E(d_lim, motion_core::limitFrame)
E(d_mff, motion_core::motionFloatFrame)
E(d_rif, motion_core::rootIntFrame)
E(d_ri, motion_core::rootInfo)
E(d_on, motion_core::optionNodes)
'''
C, MC = 'curve_core.h', 'motion_core.h'
MUTANTS = {
    1: (C, 'kSinCosSite2 = kCode + 0x8A8u', 'kSinCosSite2 = kCode + 0x8ACu'),
    2: (C, 'uint32_t half(uint32_t a) const { return CURVE_LOAD(uint16_t, read16_slow, a); }', 'uint32_t half(uint32_t a) const { return CURVE_LOAD(uint8_t, read8_slow, a); }'),
    3: (MC, 'if (ps2FpuCompareKey(f13) <= ps2FpuCompareKey(f12))', 'if (ps2FpuCompareKey(f13) < ps2FpuCompareKey(f12))'),
    4: (MC, 'void arg(int r, uint32_t v) const { Ps2SetGpr64(c, r, sx(v)); }', 'void arg(int r, uint32_t v) const { Ps2SetGpr64(c, r, v); }'),
    5: (C, 'store<__m128i, ps2_guest_mem::write128_slow>(a & ~0xFu, v, "WRITE128")', 'store<__m128i, ps2_guest_mem::write128_slow>(a, v, "WRITE128")'),
}

if __name__ == '__main__':
    sys.exit(S.main(sys.modules[__name__]))
