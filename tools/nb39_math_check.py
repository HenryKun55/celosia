#!/usr/bin/env python3
"""nb39_math_check.py (round NB39, docs/decomp_nb39.md): game/overrides/math_leaves.cpp (iosGetSinCosf, iosGetSinf, iosGetCosf,
CopyMultiMatrix, UpdateLayoutClassPastSimpleGeometry, iosGetScaleMatrixV, __ieee754_sqrtf, __ieee754_acosf, iosGetACosfExact),
host C++, against the bodies they replace: decomp_math.cpp at git 70097c30 (nb38) whole, through the slots' functions as the
release has them (d1native, quat122, leaves on): sinCosSw, sinOrCosSw<false / true>, copyMultiSw, pastSimpleSw, scaleMatrixVSw,
sqrtF<0x1df480>, acosF<0x1ddd78>, acosExactSw, with their D1 / D2 / D3 guards' fall-backs to the round 10 / 42 / NB14 bodies.

Round 122's shared cores (typed_a9_core.h: sinCosCore, acosCore) are cut out of decomp_char122.cpp verbatim and called by both
sides; its quat::sinCos / quat::acos wrappers (the old side's) are written out as they are there. leaves_core::copyMatrix /
leaves_exact::copyMatrix (iosCopyMatrix's body, both sides) cut out of the tree's headers. Everything compiled for the host into
one driver with the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off
-frounding-math; each job alternates the host's default float mode and the game thread's.

The world (per side): main RAM (32 MB) and the scratchpad (16 KB, 0x70000000, reached through the runtime's guest accessors as
the old macros reach it). The slot table: iosCopyMatrix (0x1b9148) and CopyMultiMatrix (0x1132ec8) hold each side's function, 1
in 12 a guest stand-in (it logs the call and its a0..a2, returns, v0 a hash); the worker lane 1 in 12 (callNative then logs
the call as the worker's hook would take it); the jal at 0x1132f04 the ELF's (jal iosCopyMatrix), 1 in 16 another target.
Registers random (sp / ra sign-extended, as jal / the frame set them; a0 / a1 / a2's upper words random half the time).
  fn 0 sinCos: the angle in +-10, +-1e7 (past round 122's 1e6), near +-pi, Inf / NaN / denormal / zero patterns; out in the
       arena (any byte offset), 1 in 16 in the scratchpad, 1 in 32 below 0x1000 (both: the PS2 code's body).
  fn 1 / 2 iosGetSinf / Cosf: the same angles; f1-f5, vf18 / vf19, t0 random; 1 in 3 through round PF13's direct entry
       (sinOrCosDirect, no runtime) on both sides.
  fn 3 copyMulti: counts 0-6, 64, 0x10001 (past the fast path's bound), a 64-bit count with the upper word set (low word 1-3:
       the code's loop); to / from apart or overlapping, any byte offset; 1 in 30 each the destination / the source within
       0x40 of the end of RAM.
  fn 4 pastSimple: the class in the arena (1 in 20 at the old guard's edge, 32 MB - 0x1c0; 1 in 20 in the scratchpad), the
       frame 1 in 40 in the scratchpad, its +0x134 / +0x138 in the arena (1 in 20 the scratchpad), flag 0x20 half the time, counts 0-5, +0x164 / +0x168 matrices in the arena.
  fn 5 scaleMatrix: to / scale in the arena (any 4-byte offset), 1 in 20 each in the scratchpad, to at RAM - 0x40 + 4k
       (k 0-3), scale at RAM - 12.
  fn 6 sqrt: positive normals, negatives, zeros, denormals, exponent-255 patterns (1 in 4 of them 0x7f800000: the exact square).
  fn 7 acosF / fn 8 acosExact: x in [-1, 1], +-1, |x| > 1, the Inf / NaN patterns, denormals.

Compared after the call: the arena, the stack window, the first 0x1000 bytes, the last 0x400 bytes of RAM, the scratchpad,
every 16th case (and every long CopyMultiMatrix run, in low RAM from 1 MB) all 32 MB; every GPR (128 bits), HI / LO, f0-f31, fcr31, vf0-vf31, ACC, Q, the status, pc, the call logs.

Not generated (impossible for the game's callers, not proven): negative pastSimple counts (the old code's loop then runs ~4e9
iosCopyMatrix calls), a CopyMultiMatrix count with a zero low word and a non-zero upper one (2^32 calls), memory past 32 MB
other than the scratchpad (the runtime's other ranges), a matrix straddling the end of RAM, ra / sp not sign-extended
(pastSimple's tail call sets them from their low words, as the old body's call did; the old D3 path left them).
Not walked on the new side: the other instantiation's constant `Cos` branches (lines that are the template's other half),
copyMulti's 2^32 count (above), and line 271 shows 0 in llvm-cov though it runs every call (272 after it, unconditional,
shows the calls: a coverage-mapping artifact of the sse2neon macro on that line).
Not walked on the old side (the release never runs them): the switch-off bodies (getSinCos's quat122-off path, sinOrCos's
non-D1 body, acosExactOld, acosFOld's |x| <= 1 paths: quat::acos takes every x in [-1, 1] first), sqrtF / acosF's other
template address (the same code).

usage: nb39_math_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402  (the runtime stub, sse2neon, run_all)
import nb38_hot43a_check as H43  # noqa: E402  (d1_native)

OLD_REV = '70097c30'  # nb38
NEWS = ('math_leaves.cpp',)
NAMES = ('sinCos', 'sin', 'cos', 'copyMulti', 'pastSimple', 'scaleMatrix', 'sqrt', 'acosF', 'acosExact')
NF = len(NAMES)
F = 'math_leaves.cpp'

MUTANTS = {  # (file, text, replacement)
    # sinCos
    1: (F, 'if (out >= 0x1000u && out <= PS2_RAM_SIZE - 16u && char122', 'if (out >= 0x100u && out <= PS2_RAM_SIZE - 16u && char122'),
    2: (F, '            std::memcpy(block + (out & ~0xFu), r, 16);', '            std::memcpy(block + out, r, 16);'),
    3: (F, '            f4 = fmul(f4, f2);', '            f4 = fadd(f4, f2);'),  # (was ps2FpuDivide -> fdiv: equivalent, the divisor 2 pi never sets the flags)
    4: (F, '            if (test(le(f1, f12)))', '            if (test(lt(f1, f12)))'),
    5: (F, '        vf18 = sel<14>(vf18, vmul(vf18, bc<0>(vf0)));\n        vf19 = vmul(vf15, bc<3>(vf16));\n        vf19 = vmul(vf19, bc<0>(vf16));\n        vf19 = sel<7>',
        '        vf18 = sel<14>(vf18, vmul(vf18, bc<0>(vf0)));\n        vf19 = vmul(vf15, bc<3>(vf16));\n        vf19 = vmul(vf19, bc<1>(vf16));\n        vf19 = sel<7>'),
    6: (F, '        vf17 = sel<8>(vf17, vsub(vf0, bc<0>(vf17)));', '        vf17 = sel<8>(vf17, vsub(vf0, bc<1>(vf17)));'),
    7: (F, '        vf18 = sel<2>(vf18, plus ? vsub(vf0, splat(t.c->vu0_q)) : vadd(vf0, splat(t.c->vu0_q)));', '        vf18 = sel<2>(vf18, plus ? vadd(vf0, splat(t.c->vu0_q)) : vsub(vf0, splat(t.c->vu0_q)));'),
    8: (F, '        t.set64(7, plus ? 1u : 0u);\n    }', '        t.set64(7, plus ? 0u : 1u);\n    }'),
    9: (F, '        vf18 = sel<3>(vf18, vadd(vf0, bc<0>(vf18)));', '        vf18 = sel<3>(vf18, vsub(vf0, bc<0>(vf18)));'),  # (was sel<1>: equivalent, lane y is the Q lane written after)
    # sinOrCos
    10: (F, '            f2 = fromBits(kTwoPi);\n            at = kTwoPi;\n            f4 = addSide ? addA', '            f2 = fromBits(kTwoPi);\n            at = kPi;\n            f4 = addSide ? addA'),  # (was the divide's clamp dropped: equivalent, |angle| / 2 pi never overflows)
    11: (F, '            f12 = addSide ? subA(f12, f4) : addA(f12, f4);', '            f12 = addSide ? subA(f12, f4) : subA(f12, f4);'),
    12: (F, '            if ((c = f12 < f1))', '            if ((c = f12 <= f1))'),
    13: (F, '                plus = c = f12 < 0.0f;\n            }\n        }\n        else', '                plus = c = f12 <= 0.0f;\n            }\n        }\n        else'),
    14: (F, 'static_cast<int32_t>(t0), static_cast<int32_t>(t0) >> 31, w2,', 'static_cast<int32_t>(t0), 0, w2,'),
    15: (F, '        const int32_t w2 = _mm_extract_epi32(t.c->r[8], 2);', '        const int32_t w2 = _mm_extract_epi32(t.c->r[8], 3);'),
    16: (F, '        vf19 = pick<3>(vf19, mulN(vf19, x2));', '        vf19 = pick<7>(vf19, mulN(vf19, x2));'),
    17: (F, '        if (!Cos && !plus) // vsubx.xyzw vf18, vf0, vf18x', '        if (!Cos && plus) // vsubx.xyzw vf18, vf0, vf18x'),
    18: (F, '            t.set(8, t0);\n            t.set64(7, lowQ);', '            t.set64(7, lowQ);'),
    19: (F, '        t.c->fcr31 = withCond(t.c->fcr31, c);', '        t.c->fcr31 = withCond(t.c->fcr31, plus);'),
    20: (F, '        vf18 = pick<14>(vf18, mulN(vf18, bc<0>(vf0)));', '        vf18 = pick<15>(vf18, mulN(vf18, bc<0>(vf0)));'),
    # copyMulti
    21: (F, '                t.c->r[9] = r[3];', '                t.c->r[9] = r[2];'),
    22: (F, '                t.set(4, to + last);\n                t.set(5, from + last);', '                t.set(4, from + last);\n                t.set(5, to + last);'),
    23: (F, '                r[row] = _mm_loadu_si128(reinterpret_cast<const __m128i *>(s + row * 16));', '                r[row] = _mm_loadu_si128(reinterpret_cast<const __m128i *>(s + (row ^ 1) * 16));'),
    24: (F, '            t.set(4, to);\n            t.set(5, from);\n            t.call', '            t.set(4, to);\n            t.set(5, to);\n            t.call'),  # (was the count's 2^32 rule dropped: equivalent in the domain, a zero low word with a non-zero upper one is not generated)
    25: (F, '            t.call(kCopyMatrix, &copyMatrix, kCopyMultiRet, sp0 - 0x30u);', '            t.call(kCopyMatrix, &copyMatrix, kCopyMultiRet, sp0 - 0x20u);'),
    26: (F, '        if (!sotc_decomp::onWorkerLane(rt) && t.jal(kCopyMultiJal) == kCopyMatrix', '        if (t.jal(kCopyMultiJal) == kCopyMatrix'),  # (NB39 close: the text fixed, it did not match)
    27: (F, '        t.set(31, ra0);\n', ''),
    28: (F, '            sotc_decomp::guestFunction(rt, kCopyMatrix) == &copyMatrix)', '            true)'),  # (NB39 close: the text fixed, it did not match)
    49: (F, '            for (int row = 3; row >= 0; --row)\n            {\n                r[row]', '            for (int row = 3; row >= 1; --row)\n            {\n                r[row]'),  # (NB39 close: copyRun)
    # pastSimple
    29: (F, '            std::memcpy(block + (sp0 - 0x10u), &ra, 8);', '            std::memcpy(block + (sp0 - 0x8u), &ra, 8);'),
    30: (F, '        t.set(4, to);\n        __m128i v = ld128(t, from);', '        __m128i v = ld128(t, from);'),
    31: (F, ' : ps2_guest_mem::read8(block, c, rt, lc + 0x1BCu)) & 0x20u;', ' : ps2_guest_mem::read8(block, c, rt, lc + 0x1BCu)) & 0x10u;'),
    32: (F, '        t.call(kCopyMulti, &copyMulti, static_cast<uint32_t>(ra), sp0);', '        t.call(kCopyMulti, &copyMulti, static_cast<uint32_t>(ra), sp0 - 0x10u);'),  # (was the count zero-extended: equivalent, counts are never negative)
    33: (F, '        t.set(4, ld32(t, lc + 0x168u));\n        t.set(5, ld32(t, lc + 0x164u));', '        t.set(4, ld32(t, lc + 0x164u));\n        t.set(5, ld32(t, lc + 0x168u));'),
    34: (F, '        st128(t, lc + 0xB0u, v);', '        st128(t, lc + 0xA0u, v);'),
    35: (F, '        t.setQ(2, _mm_castsi128_ps(v));', '        t.setQ(3, _mm_castsi128_ps(v));'),
    # scaleMatrix
    36: (F, '        o.f1 = m.word(scale + 4u);', '        o.f1 = m.word(scale + 8u);'),  # (was the guard at 0x30: equivalent, the core and the runtime path agree there)
    37: (F, '        o.f0 = m.word(scale + 8u);\n        m.word(to + 0x28u, o.f0);', '        o.f0 = m.word(scale + 8u);\n        m.word(to + 0x24u, o.f0);'),
    38: (F, '            st32(t, to + 0x14u, o.f1);', '            st32(t, to + 0x10u, o.f1);'),
    39: (F, '        std::memcpy(&t.c->f[1], &o.f1, 4);', '        std::memcpy(&t.c->f[1], &o.f0, 4);'),
    40: (F, '            for (int row = 3; row >= 0; --row)\n            {\n                const __m128i v', '            for (int row = 3; row >= 1; --row)\n            {\n                const __m128i v'),
    # sqrt / acos
    41: (F, '            v0 = 0u;\n            return x;', '            v0 = 0u;\n            return std::fabs(x);'),  # (was <= -> <: equivalent in the domain, 0x7fffff itself not generated)
    42: (F, '        a3 >>= 1;', '        a3 >>= 2;'),  # (was the rounding's q & 1 -> 1, then the a3 & 1 shift dropped: equivalent, exponent 255 makes a3 128, even)
    43: (F, '            v0 = 1u;', '            v0 = 0u;'),
    44: (F, '        const int32_t k = ((static_cast<int32_t>(b) >> 23) - 0x7F) >> 1;', '        const int32_t k = ((static_cast<int32_t>(b) >> 23) - 0x7E) >> 1;'),
    45: (F, '        if (x >= -1.0f && x <= 1.0f)', '        if (x > -1.0f && x <= 1.0f)'),
    46: (F, '            t.set(2, 0x3EFF0000u);', '            t.set(2, 0x3F000000u);'),
    47: (F, '        t.setF(0, char122::quat::acosCore(t.f(12)));', '        t.setF(0, char122::quat::acosCore(-t.f(12)));'),
    48: (F, '        if ((b >> 23) == 0xFFu)', '        if ((b >> 23) == 0xFEu)'),
}


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_math.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def char122_cores():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_char122.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    i = t.index('        __attribute__((noinline)) bool sinCosCore(')
    j = t.index('\n', t.index('__attribute__((noinline)) float acosCore(')) + 1
    return t[i:j]


def leaves_copy():
    core = open(os.path.join(WT, 'game/overrides/leaves_core.h')).read()
    exact = open(os.path.join(WT, 'game/overrides/leaves_exact.h')).read()

    def cut(t, a):
        i = t.index(a)
        j = t.index('\n    }\n', i) + 7
        return t[i:j]
    return ('namespace leaves_exact {\n' + cut(exact, '    inline void copyMatrix(') + '}\n#define LEAVES_CORE_DECLINED() ((void)0)\n'
            'namespace leaves_core {\n' + cut(core, '    PS2_FORCE_INLINE void copyMatrix(') + '}\n')


SOTC_H = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
#include <cstdlib>
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2, kLeaves = 3 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool leavesOn() { return true; }
    inline bool fastNativeOn() { return true; }
    bool onWorkerLane(const PS2Runtime *runtime);
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *runtime, uint32_t target);
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
    void workerCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra);
    inline void callNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, PS2Runtime::RecompiledFunction known, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        if (onWorkerLane(runtime)) return workerCall(rdram, ctx, runtime, target, ra);
        const PS2Runtime::RecompiledFunction fn = guestFunction(runtime, target);
        if (fn != known) return callGuest(rdram, ctx, runtime, target, ra, sp);
        known(rdram, ctx, runtime);
        if (ctx->pc != ra || GPR_U32(ctx, 29) != sp) std::abort();
    }
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    {
        return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu)));
    }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)
'''

MEMORY_H = r'''#pragma once
#include <cstdint>
constexpr uint32_t PS2_SCRATCHPAD_BASE = 0x70000000u;
constexpr uint32_t PS2_SCRATCHPAD_SIZE = 16u * 1024u;
inline bool Ps2IsSpecialAddress(uint32_t) { return false; }
uint8_t *sprAt(PS2Runtime *rt, uint32_t a, uint32_t n);
namespace ps2_guest_mem
{
    template <class T> inline T rd(PS2Runtime *rt, uint32_t a) { T v; std::memcpy(&v, sprAt(rt, a, sizeof(T)), sizeof(T)); return v; }
    template <class T> inline void wr(PS2Runtime *rt, uint32_t a, T v) { std::memcpy(sprAt(rt, a, sizeof(T)), &v, sizeof(T)); }
    inline uint8_t read8(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a) { return rd<uint8_t>(rt, a); }
    inline uint16_t read16(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a) { return rd<uint16_t>(rt, a); }
    inline uint32_t read32(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a) { return rd<uint32_t>(rt, a); }
    inline uint64_t read64(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a) { return rd<uint64_t>(rt, a); }
    inline __m128i read128(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a) { return rd<__m128i>(rt, a); }
    inline void write8(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a, uint8_t v) { wr(rt, a, v); }
    inline void write16(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a, uint16_t v) { wr(rt, a, v); }
    inline void write32(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a, uint32_t v) { wr(rt, a, v); }
    inline void write64(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a, uint64_t v) { wr(rt, a, v); }
    inline void write128(uint8_t *, R5900Context *, PS2Runtime *rt, uint32_t a, __m128i v) { wr(rt, a, v); }
}
'''

DRIVER = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include <unistd.h>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
void stubCall(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) { std::abort(); }
#include "sotc_decomp.h"
#include "runtime/ps2_memory.h"
#include "d1_native.h"
#include "typed_a9_core.h"
static uint8_t *g_ram[2], *g_spr[2];
static PS2Runtime g_rt[2];
static int sideOf(const PS2Runtime *rt) { return rt == &g_rt[1] ? 1 : 0; }
uint8_t *sprAt(PS2Runtime *rt, uint32_t a, uint32_t n)
{
    if (a - PS2_SCRATCHPAD_BASE <= PS2_SCRATCHPAD_SIZE - n) return g_spr[sideOf(rt)] + (a - PS2_SCRATCHPAD_BASE);
    std::printf("SLOW ACCESS %08x\n", a);
    std::abort();
}
namespace char122::quat
{
    inline uint8_t *at(const uint8_t *ram, uint32_t a) { return const_cast<uint8_t *>(ram) + (a & PS2_RAM_MASK); }
CORES
}
#include "runtime/ps2_diag.h"
#include "leaves_copy.inc"
#include "old_body.inc"
namespace char122::quat
{
    bool on() { return true; }
    template <class F>
    bool floatFn(R5900Context *ctx, F f) { ctx->f[0] = f(ctx->f[12], ctx->f[13]); ctx->pc = GPR_U32(ctx, 31); return true; }
    bool acos(uint8_t *, R5900Context *ctx, PS2Runtime *, Fn, bool exact)
    {
        const float x = ctx->f[12];
        if (!exact && !(x >= -1.0f && x <= 1.0f)) return false;
        return floatFn(ctx, [](float v, float) { return acosCore(v); });
    }
    bool sinCos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, Fn)
    {
        const uint32_t out = GPR_U32(ctx, 4);
        float r[4];
        if (!(out >= 0x1000u && out + 16u <= PS2_RAM_SIZE && out + 16u > out) || !sinCosCore(rdram, ctx->f[12], r)) return false;
        std::memcpy(at(rdram, out & ~0xFu), r, 16);
        ctx->pc = GPR_U32(ctx, 31);
        return true;
    }
}
#include "math_leaves.cpp"

// ---- the slots, the worker lane, the guest stand-in ----------------------------------------------------------------------
static PS2Runtime::RecompiledFunction g_slotMatrix[2], g_slotMulti[2];
static bool g_worker;
static std::vector<uint64_t> g_log[2];
static void standIn(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
namespace sotc_decomp
{
    bool g_sw[4];
    bool onWorkerLane(const PS2Runtime *) { return g_worker; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *rt, uint32_t target)
    {
        const int s = sideOf(rt);
        if (target == 0x001B9148u) return g_slotMatrix[s];
        if (target == 0x01132EC8u) return g_slotMulti[s];
        return &standIn;
    }
    static void note(uint8_t *, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint64_t kind)
    {
        std::vector<uint64_t> &l = g_log[sideOf(rt)];
        l.push_back(kind << 32 | target);
        l.push_back((uint64_t)ra << 32 | GPR_U32(ctx, 29));
        l.push_back(GPR_U64(ctx, 4)); l.push_back(GPR_U64(ctx, 5)); l.push_back(GPR_U64(ctx, 6));
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) * 0x9E3779B97F4A7C15ULL ^ target);
        ctx->pc = ra;
    }
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        // the runtime's callGuest: the slot's function (a native runs and returns to ra), the stand-in logs the call
        const PS2Runtime::RecompiledFunction fn = guestFunction(rt, target);
        if (fn != &standIn)
        {
            fn(rdram, ctx, rt);
            if (ctx->pc != ra || GPR_U32(ctx, 29) != sp) std::abort();
            return;
        }
        note(rdram, ctx, rt, target, ra, 1);
    }
    void workerCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra) { note(rdram, ctx, rt, target, ra, 2); }
}

struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }

static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u, kTop = PS2_RAM_SIZE - 0x400u;
static uint32_t g_winLo, g_winHi, g_top, g_sprTop;
static int g_fn, g_benchPath = -1;
static bool g_big;

static uint8_t *hostOf(int s, uint32_t a) { return a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE ? g_spr[s] + (a - PS2_SCRATCHPAD_BASE) : g_ram[s] + (a & PS2_RAM_MASK); }
static void put32(uint32_t a, uint32_t v) { std::memcpy(hostOf(0, a), &v, 4); }
static void put16(uint32_t a, uint16_t v) { std::memcpy(hostOf(0, a), &v, 2); }
static void putVec(Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(a + 4u * i, val(r, lo, hi)); }
static void fill(Rng &r, uint32_t a, uint32_t n) { for (uint32_t k = 0; k < n; k += 4) put32(a + k, r.chance(3) ? r.u32() : val(r, -5, 5)); }
static uint32_t alloc(Rng &r, uint32_t size, bool spr = false)
{
    if (spr)
    {
        g_sprTop = (g_sprTop + 15u) & ~15u;
        g_sprTop += 16u * r.small(4);
        if (g_sprTop + size > PS2_SCRATCHPAD_SIZE) g_sprTop = 16u * r.small(8);
        const uint32_t a = PS2_SCRATCHPAD_BASE + g_sprTop;
        g_sprTop += size;
        return a;
    }
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    g_entry.sp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.r[29][0] = (uint64_t)(int64_t)(int32_t)g_entry.sp;
    g_entry.r[31][0] = (uint64_t)(int64_t)(int32_t)(0x01100000u + 8u * r.small(0x1000));
    g_winLo = g_entry.sp - 0x400u;
    g_winHi = g_entry.sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(a, r.u32());
}
static void setArg(int reg, uint32_t v) { g_entry.r[reg][0] = (g_entry.r[reg][0] & 0xFFFFFFFF00000000ULL) | v; if (g_rng.chance(2)) g_entry.r[reg][0] = (uint64_t)(int64_t)(int32_t)v; }
static uint32_t angle(Rng &r)
{
    switch (g_benchPath >= 0 ? 0 : r.small(10))
    {
    case 0: case 1: case 2: case 3: return fbits(rf(r, -10, 10));
    case 4: return fbits(rf(r, -1e7, 1e7));
    case 5: return fbits(rf(r, -1e5, 1e5));
    case 6: { const float p = 3.14159274f * (r.chance(2) ? 1 : -1) * (float)(1 + 2 * r.small(3)); uint32_t b = fbits(p); return b + (uint32_t)(int32_t)(r.small(5) - 2); }
    case 7: return oddBits(r);
    case 8: return r.small(2) << 31;
    default: return fbits(rf(r, -3.5, 3.5));
    }
}

static void worldSinCos(Rng &r)
{
    g_entry.f[12] = bitsf(angle(r));
    uint32_t out;
    if (g_benchPath < 0 && r.chance(16)) out = alloc(r, 0x20u, true) + r.small(16);
    else if (g_benchPath < 0 && r.chance(32)) out = 0x100u + r.small(0xE00u);
    else out = alloc(r, 0x20u) + (g_benchPath >= 0 ? 0u : r.small(16));
    setArg(4, out);
}
static void worldSin(Rng &r) { g_entry.f[12] = bitsf(angle(r)); }
static uint32_t matrices(Rng &r, uint32_t n, bool spr = false) { const uint32_t a = alloc(r, 0x40u * (n ? n : 1u) + 0x20u, spr); fill(r, a, 0x40u * (n ? n : 1u) + 0x20u); return a; }
static void worldCopyMulti(Rng &r)
{
    uint64_t count;
    switch (g_benchPath >= 0 ? 9 : r.small(12))
    {
    case 0: count = 0; break;
    case 1: count = 64; break;
    case 2: count = 0x10001u; break;
    case 3: count = (1ULL << (32 + r.small(31))) | (1u + r.small(3)); break;
    case 9: count = 4; break;
    default: count = 1u + r.small(6); break;
    }
    const uint32_t n = (uint32_t)(count > 0x20000u ? 3u : count);
    g_big = n > 64;
    uint32_t to, from;
    if (n > 64)
    {
        // a long run: low RAM (0x100000..), the copy is compared there through the all-RAM compare of this case
        to = 0x00100000u + 16u * r.small(16);
        from = to + 0x40u * (r.chance(2) ? n : 2u) + 0x40u * r.small(4);
    }
    else
    {
        from = matrices(r, n);
        to = r.chance(5) ? from + 0x40u * r.small(3) - 0x20u * r.small(2) : matrices(r, n);
    }
    if (g_benchPath < 0 && r.chance(30)) { to = PS2_RAM_SIZE - 0x40u - 16u * r.small(8); count = 1; }
    else if (g_benchPath < 0 && r.chance(30)) { from = PS2_RAM_SIZE - 0x40u - 16u * r.small(8); count = 1; }
    if (g_benchPath < 0 && r.chance(4)) { to += r.small(16); from += r.small(16); }
    setArg(4, to); setArg(5, from);
    g_entry.r[6][0] = count;
}
static void worldPastSimple(Rng &r)
{
    uint32_t lc;
    if (g_benchPath < 0 && r.chance(20)) lc = PS2_RAM_SIZE - 0x1C0u - 16u * r.small(2); // (the old D3 guard's edge: lc < 32 MB - 0x1c0)
    else lc = alloc(r, 0x1C0u, g_benchPath < 0 && r.chance(20));
    if (g_benchPath < 0 && r.chance(40))
    {
        // the frame in the scratchpad (the old guard's sp test, the runtime's 64-bit store)
        g_entry.sp = PS2_SCRATCHPAD_BASE + 0x2000u + 0x40u * r.small(16);
        g_entry.r[29][0] = (uint64_t)(int64_t)(int32_t)g_entry.sp;
    }
    fill(r, lc, 0x1C0u);
    const bool spr = g_benchPath < 0 && r.chance(20);
    const uint32_t from = alloc(r, 0x10u, spr), to = alloc(r, 0x10u, spr && r.chance(2));
    fill(r, from, 0x10u);
    put32(lc + 0x134u, from + (r.chance(4) ? r.small(16) : 0u));
    put32(lc + 0x138u, to + (r.chance(4) ? r.small(16) : 0u));
    uint32_t flags = r.u32() & 0xFFu;
    if (g_benchPath >= 0) flags |= 0x20u;
    else flags = r.chance(2) ? (flags | 0x20u) : (flags & ~0x20u);
    std::memcpy(hostOf(0, lc + 0x1BCu), &flags, 1);
    const uint32_t count = g_benchPath >= 0 ? 2u : r.small(6);
    put16(lc + 0x1B4u, (uint16_t)count);
    put32(lc + 0x164u, matrices(r, count));
    put32(lc + 0x168u, r.chance(6) ? (uint32_t)0 + alloc(r, 0x40u * (count ? count : 1u)) : matrices(r, count));
    setArg(4, lc);
}
static void worldScale(Rng &r)
{
    uint32_t to = alloc(r, 0x50u, g_benchPath < 0 && r.chance(20)), scale = alloc(r, 0x20u, g_benchPath < 0 && r.chance(20));
    fill(r, to, 0x40u);
    putVec(r, scale, -4, 4);
    if (g_benchPath < 0 && r.chance(4)) to += 4u * r.small(4);
    if (g_benchPath < 0 && r.chance(4)) scale += 4u * r.small(4);
    if (g_benchPath < 0 && r.chance(20)) to = PS2_RAM_SIZE - 0x40u + 4u * r.small(4);
    if (g_benchPath < 0 && r.chance(20)) { scale = PS2_RAM_SIZE - 0x0Cu; putVec(r, scale - 4u, -4, 4); }
    setArg(4, to); setArg(5, scale);
}
static void worldSqrt(Rng &r)
{
    uint32_t b;
    switch (g_benchPath >= 0 ? 0 : r.small(8))
    {
    case 0: case 1: case 2: b = fbits(rf(r, 0, 1000)); break;
    case 3: b = (1u + r.small(254)) << 23 | r.small(1u << 23); break;
    case 4: b = 0x80000000u | r.u32(); break;
    case 5: b = r.small(2) ? 0u : r.small(1u << 23); break;
    case 6: b = 0x7F800000u | (r.chance(4) ? 0u : r.small(1u << 23)); break;
    default: b = oddBits(r); break;
    }
    g_entry.f[12] = bitsf(b);
}
static void worldAcos(Rng &r)
{
    uint32_t b;
    switch (g_benchPath >= 0 ? 0 : r.small(10))
    {
    case 0: case 1: case 2: case 3: b = fbits(rf(r, -1, 1)); break;
    case 4: b = fbits(r.chance(2) ? 1.0f : -1.0f); break;
    case 5: b = fbits(rf(r, -3, 3)); break;
    case 6: b = fbits(r.chance(2) ? 1.0f : -1.0f) + (uint32_t)(int32_t)(r.small(5) - 2); break;
    case 7: b = (r.small(2) << 31) | r.small(1u << 23); break;
    default: b = oddBits(r); break;
    }
    g_entry.f[12] = bitsf(b);
}
static void makeWorld(Rng &r)
{
    g_big = false;
    g_top = kArena;
    g_sprTop = 16u * r.small(64);
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < PS2_SCRATCHPAD_SIZE; a += 4) { uint32_t v = r.chance(3) ? r.u32() : val(r, -3, 3); std::memcpy(g_spr[0] + a, &v, 4); }
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 64) put32(a, r.u32());
    for (uint32_t a = kTop; a < PS2_RAM_SIZE; a += 4) put32(a, r.u32());
    randomRegs(r);
    // the slots, the worker lane, the ELF's jal at 0x1132f04
    const bool other = g_benchPath < 0 && r.chance(12), otherM = g_benchPath < 0 && r.chance(12);
    g_slotMatrix[0] = other ? &standIn : &decomp_copymatrix::copyMatrix;
    g_slotMatrix[1] = other ? &standIn : &math_leaves::copyMatrix;
    g_slotMulti[0] = otherM ? &standIn : &decomp_copymatrix::copyMultiSw;
    g_slotMulti[1] = otherM ? &standIn : &math_leaves::copyMulti;
    g_worker = g_benchPath < 0 && r.chance(12);
    const uint32_t jal = 0x0C000000u | ((g_benchPath < 0 && r.chance(16) ? 0x001B9150u : 0x001B9148u) >> 2);
    for (int s = 0; s < 2; ++s) std::memcpy(g_ram[s] + 0x01132F04u, &jal, 4);
    switch (g_fn)
    {
    case 0: worldSinCos(r); break;
    case 1: case 2: worldSin(r); break;
    case 3: worldCopyMulti(r); break;
    case 4: worldPastSimple(r); break;
    case 5: worldScale(r); break;
    case 6: worldSqrt(r); break;
    default: worldAcos(r); break;
    }
    std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], g_ram[0], 0x1000u);
    std::memcpy(g_ram[1] + kTop, g_ram[0] + kTop, PS2_RAM_SIZE - kTop);
    std::memcpy(g_spr[1], g_spr[0], PS2_SCRATCHPAD_SIZE);
    g_log[0].clear(); g_log[1].clear();
}


typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
// round PF13's direct calls of iosGetSinf / Cosf (no runtime): old sinOrCosDirect (sinOrCosD1) against the new one
static bool g_direct;
template <bool Cos> static void oldDirect(uint8_t *r, R5900Context *c, PS2Runtime *) { decomp_math::sinOrCosDirect<Cos>(r, c); }
template <bool Cos> static void newDirect(uint8_t *r, R5900Context *c, PS2Runtime *) { math_leaves::sinOrCosDirect<Cos>(r, c); }
static const uint32_t kEntryPc[9] = {0x001BDDB0u, 0x001BDF00u, 0x001BE020u, 0x01132EC8u, 0x010F24D8u, 0x001B9C88u, 0x001DF480u, 0x001DDD78u, 0x001BE388u};
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntryPc[g_fn];
}
static void runSide(int side, Body fn, R5900Context &c)
{
    setup(c);
    fn(g_ram[side], &c, &g_rt[side]);
}
static bool cmpBytes(const uint8_t *a, const uint8_t *b, uint32_t lo, uint32_t n, const char *what, int cs)
{
    if (std::memcmp(a, b, n) == 0) return true;
    for (uint32_t i = 0; i < n; ++i)
        if (a[i] != b[i]) { std::printf("DIFF case %d fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, lo + i, a[i], b[i]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 64);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE);
        g_spr[s] = (uint8_t *)std::aligned_alloc(64, PS2_SCRATCHPAD_SIZE);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = sotc_decomp::g_sw[3] = true; // the release: d1native on
    const Body oldB[9] = {decomp_math::sinCosSw, decomp_math::sinOrCosSw<false>, decomp_math::sinOrCosSw<true>, decomp_copymatrix::copyMultiSw,
                          decomp_copymatrix::pastSimpleSw, decomp_copymatrix::scaleMatrixVSw, decomp_libm::sqrtF<0x001DF480u>,
                          decomp_libm::acosF<0x001DDD78u>, decomp_libm::acosExactSw};
    const Body newB[9] = {math_leaves::sinCos, math_leaves::sinOrCos<false>, math_leaves::sinOrCos<true>, math_leaves::copyMulti,
                          math_leaves::pastSimple, math_leaves::scaleMatrix, math_leaves::sqrtF<0x001DF480u>, math_leaves::acosF<0x001DDD78u>,
                          math_leaves::acosExact};
    if (iters > 0)
    {
        R5900Context c;
        for (int fn = 0; fn < 9; ++fn)
        {
            g_fn = fn;
            g_benchPath = 0;
            Rng r{0x5EEDULL + (uint64_t)fn * 77};
            makeWorld(r);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB[fn] : oldB[fn];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i)
                        runSide(side, f, c);
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (the same world every call; best of 7)\n", NAMES_C[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[9] = {0}, done[9] = {0};
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 9; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            makeWorld(g_rng);
            R5900Context c[2];
            g_direct = (fn == 1 || fn == 2) && g_rng.chance(3);
            runSide(0, g_direct ? (fn == 1 ? oldDirect<false> : oldDirect<true>) : oldB[fn], c[0]);
            runSide(1, g_direct ? (fn == 1 ? newDirect<false> : newDirect<true>) : newB[fn], c[1]);
            ++done[fn];
            bool ok = true;
            ok &= cmpBytes(g_ram[0] + kArena, g_ram[1] + kArena, kArena, kArenaSize, "arena", cs);
            ok &= cmpBytes(g_ram[0] + g_winLo, g_ram[1] + g_winLo, g_winLo, g_winHi - g_winLo, "stack", cs);
            ok &= cmpBytes(g_ram[0], g_ram[1], 0, 0x1000u, "low", cs);
            ok &= cmpBytes(g_ram[0] + kTop, g_ram[1] + kTop, kTop, PS2_RAM_SIZE - kTop, "top", cs);
            ok &= cmpBytes(g_spr[0], g_spr[1], PS2_SCRATCHPAD_BASE, PS2_SCRATCHPAD_SIZE, "scratchpad", cs);
            if ((cs & 15) == 0 || (fn == 3 && g_big)) ok &= cmpBytes(g_ram[0], g_ram[1], 0, PS2_RAM_SIZE, "all", cs);
            if (g_log[0] != g_log[1]) { ok = false; std::printf("DIFF case %d fn %d: call log (%zu / %zu)\n", cs, fn, g_log[0].size(), g_log[1].size()); }
            for (int r = 1; r < 32; ++r)
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            for (int v = 0; v < 32; ++v)
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
                {
                    ok = false;
                    uint32_t a[4], b[4]; std::memcpy(a, &c[0].vu0_vf[v], 16); std::memcpy(b, &c[1].vu0_vf[v], 16);
                    std::printf("DIFF case %d fn %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, fn, v, a[0], a[1], a[2], a[3], b[0], b[1], b[2], b[3]);
                }
            if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
            if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31 old %08x new %08x\n", cs, fn, c[0].fcr31, c[1].fcr31); }
            if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, c[0].pc, c[1].pc); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    std::printf("RESULT");
    for (int f = 0; f < 9; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf("\n");
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'runtime/ps2_diag.h'), 'w').write('#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n')
    open(os.path.join(inc, 'runtime/ps2_memory.h'), 'w').write(MEMORY_H)
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(SOTC_H)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    for h in ('host_kit.h', 'typed_a9_core.h', 'math_leaves.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    open(os.path.join(inc, 'leaves_core.h'), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'leaves_copy.inc'), 'w').write(leaves_copy())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    names = 'static const char *const NAMES_C[] = {%s};\n' % ', '.join('"%s"' % n for n in NAMES)
    open(dsrc, 'w').write(DRIVER.replace('CORES\n', char122_cores()).replace('int main(', names + 'int main(', 1))
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=39)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'math-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('SLOW'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb39_math_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
