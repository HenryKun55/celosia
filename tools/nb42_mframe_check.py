#!/usr/bin/env python3
"""nb42_mframe_check.py (round NB42, docs/decomp_nb42.md): game/overrides/motion_frame.cpp's wrapFrame (getMotionFloatFrame,
0x10b7198: the frame wrapped into the motion's length, then a tail call of GetMotionFloatFrameNoCaribration) against
decomp_motionframe.cpp at git decdc987 (nb41). Harness: tools/nb42_kit.py (fcr31, HI / LO compared); the tail call is the
harness's logged stand-in.

The world: the resource a1 with its length short (+4) 1 / 2 / 3..300 / 0 / negative / any; the frame f12 -10..600, whole
numbers and multiples of the length often (the wrap to 0 and its "last frame" case), odd floats 1 in 20.

usage: nb42_mframe_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_motionframe.cpp'
F = 'motion_frame.cpp'
NEWS = (F,)
TAG = 'mframe'
FNS = ('wrapFrame',)
TABLE = 'static const Body kOld[] = {decomp_motionframe::wrapFrame};\nstatic const Body kNew[] = {motion_frame::wrapFrame};'

MUTANTS = {
    1: (F, '        std::memcpy(g.p<uint8_t>(sp0 - 0x10u), &ra64, 8);', '        std::memcpy(g.p<uint8_t>(sp0 - 0x10u), &ra64, 4);'),
    2: (F, '        t.set(9, static_cast<uint32_t>(k));', '        t.set(9, static_cast<uint32_t>(k + 1));'),
    3: (F, '        t.set64(10, nBits);', '        t.set(10, nBits);'),
    4: (F, '        if (n == 1)\n', '        if (n <= 1)\n'),
    5: (F, '            c->f[12] = fsub(frame, c->f[0]);\n        }\n        else', '            c->f[12] = fsub(c->f[0], frame);\n        }\n        else'),
    6: (F, 'c->f[0] = ps2FpuDivide(c->fcr31, frame, c->f[0]);', 'c->f[0] = frame / c->f[0];'),
    7: (F, 'c->f[2] = fromBits(static_cast<uint32_t>(loops));', 'c->f[2] = toFloat(loops);'),
    8: (F, 't.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));', 't.hiLo(0u, sx(static_cast<uint32_t>(product)));'),
    9: (F, '        const bool zero = eq(c->f[12], c->f[0]);', '        const bool zero = le(c->f[12], c->f[0]);'),
    10: (F, '            const bool positive = lt(c->f[0], c->f[1]);', '            const bool positive = le(c->f[0], c->f[1]);'),
    11: (F, '            t.set(2, nBits << 16);', '            t.set(2, nBits);'),
    12: (F, '                const int32_t end = (static_cast<int32_t>(nBits << 16) >> 16) - 1;', '                const int32_t end = static_cast<int32_t>(nBits) - 1;'),
    13: (F, '        t.call(kFloatFrame, &motion_core::floatFrame, ra0, sp0);', '        t.call(kFloatFrame, &motion_core::floatFrame, ra0 + 4u, sp0);'),
}

EXTRA_HEADERS = {'motion_core.h': '#pragma once\nnamespace motion_core\n{\n' + ''.join(
    '    void %s(uint8_t *, R5900Context *, PS2Runtime *);\n' % f for f in ('floatFrame', 'motionFloatFrame', 'limitFrame', 'rootIntFrame', 'rootInfo')) + '}\n'}

WORLD = r'''
#include "motion_core.h"
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
namespace motion_core
{
    void floatFrame(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void motionFloatFrame(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void limitFrame(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void rootIntFrame(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void rootInfo(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
}
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x010B7198u;
    const uint32_t res = alloc(r, 0x10u);
    static const int32_t kN[] = {1, 2, 0, -1, -300};
    const int32_t n = r.chance(3) ? kN[r.small(5)] : r.chance(10) ? (int32_t)(int16_t)r.u32() : 3 + (int32_t)r.small(298);
    ram[res + 4u] = (uint8_t)n; ram[res + 5u] = (uint8_t)(n >> 8);
    float f;
    if (r.chance(20)) f = bitsf(oddBits(r));
    else if (r.chance(3)) f = (float)((int32_t)r.small(8) * (n > 1 ? n - 1 : 1) * (r.chance(4) ? -1 : 1));
    else if (r.chance(3)) f = (float)((int32_t)r.small(610) - 10);
    else f = rf(r, -10, 600);
    g_entry.f[12] = f;
    g_entry.r[5][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | res : sxd(res);
}
static void calleeResult(uint8_t *, R5900Context *c, uint32_t, Rng &r) { SET_GPR_U64(c, 2, r.next()); c->f[0] = rf(r, 0, 9); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
