#!/usr/bin/env python3
"""nb37_quat_check.py (round NB37, docs/decomp_nb37.md): game/overrides/quat_helpers.cpp (host C++) against the bodies it
replaces: decomp_quat.cpp at git 6311fbd1 (nb36), every registered function as its slot held it (the D1 / D2 dispatchers,
round 122's switch paths, round 39's bodies), in the default configuration (every switch on, the 0x1bddb0 slot holding
decomp_math::getSinCos). Round 122's cores (decomp_char122.cpp at 6311fbd1: typed_a9_core.h's functions and helpers) are
compiled once and shared. All compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon),
-O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

  fn 0 atanf (0x1dd538)                      fn 7  GetArbitraryDirectionInverseMatrix (0x1133548)
  fn 1 __ieee754_atan2f / atan2f             fn 8  GetQuaternionByAxisDirZYExact (0x1bc4b0)
  fn 2 iosGetATan2fExact (0x1be458)          fn 9  iosGetArbitraryUpVectorElement (0x1be8f0)
  fn 3 SetQuaternionByAxisRotateV... (0x1bbda8)  fn 10 iosAbsVector (0x1be898)
  fn 4 GetDifferencialQuaternion... (0x1ba4d0)   fn 11 d1q::axisRotateD1Core (decomp_hot44d.cpp's direct call)
  fn 5 GetQuaternionByAxisDirZY (0x1bc308)       fn 12 d1q::eulerYXZD1Core (the same)
  fn 6 GetEulerYXZFromQuaternion (0x1ba880)

Worlds: the boot ELF's constants (the unit axes at 0x1e0fa0.., the up axis 0x1e1010, iosGetSinCosf's coefficients 0x1e2bc0,
newlib's atan tables 0x1e4a68 / 0x1e4a88) from build/recomp/game/SOTC.elf, the quarter-wave table at 0x202ec0 as the boot
fills it; a 256 KB arena of vectors: unit and random ones, axis-aligned (the special dots), zero lengths, odd lanes (Inf /
NaN / denormal / FLT_MAX patterns, mostly in w), pointers 16-aligned or off by 4 / 8 / 12, sometimes the same record twice
(q0 = v, out = axis ...); the float arguments realistic, near +-1, signed zeros, denormals, huge, Inf / NaN (fn 1's
non-finite path) with partners of every exponent, huge ones and ones at the ratio's exponent cut-offs (k = 0x3d / -0x3c); random entry registers (VU0 vf1-vf31 with odd lanes, ACC, Q, the GPRs
at 128 bits).
Compared after each call: every byte of the arena, the low 8 KB, the constants' pages and the caller's frame (sp up), and
every 16th case all 32 MB except the callee frames below sp; pc; every GPR at 128 bits, f0-f31, VU0 vf1-vf31, ACC, Q, the
status and fcr31, except what nb_abi says no caller reads (OUT & MAY, tools/nb32kit/abi_q.py) and the new code does not write:
  fn 1: v0, fcr31 (the old body's non-finite path; callers read f0)
  fn 7: v0's upper 64 bits, v1, a0, f1 / f2 / f12, fcr31, vf4, vf11-vf17, vf25, vf29, ACC, Q, status (callers read f0, vf5.yzw,
        vf6.w, vf7.w, vf8.w, vf10.yzw, vf18.yzw, vf24.w, vf26.x, vf28.w)
  fn 8: v0, v1, a0, f1 / f12, fcr31, vf11-vf17, ACC, Q, status (callers read vf5.yzw, vf6.w, vf7.w, vf8.w, vf10.w, vf18.yzw)
  fn 9: v0, f0 / f1, fcr31, vf5 / vf6, ACC, Q, status (callers read vf7.w)
  and the callee frames below sp (no guest callee is left on either side).

Branch sides never walked in quat_helpers.cpp, impossible: atanfOf<Raw>'s negative-above-2^34 return (its argument is y in
[-1, 1] or |y / x|); atanfOf<Fpu>'s middle intervals (2^-29 .. 2^34: its argument is an Inf / NaN, or the PS2 quotient of
one, +-FLT_MAX or 0). axisRotateSw / eulerYXZSw: forwarders kept for the address compares in decomp_hot44b.cpp / hot44d.

usage: nb37_quat_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
(--cases N: N cases a function)
"""
import argparse
import os
import re
import struct
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs and the build's helpers)
import nb34_rootdyn_check as RD  # noqa: E402  (the driver's head)

OLD_REV = '6311fbd1'  # nb36
NEW = 'quat_helpers.cpp'
NAMES = ('atanf', 'atan2', 'atan2Exact', 'axisRotate', 'diffQuat', 'axisDirZY', 'eulerYXZ', 'invMatrix', 'axisDirZYExact',
         'upVector', 'absVector', 'd1q.axisRotate', 'd1q.eulerYXZ')
NF = len(NAMES)

MUTANTS = {  # (text, replacement) in quat_helpers.cpp
    1: ('        t.setF(0, std::atan(t.f(12)));', '        t.setF(0, std::atan(t.f(13)));'),
    2: ('std::isfinite(y) && std::isfinite(x) ? std::atan2(y, x)', 'std::isfinite(y) ? std::atan2(y, x)'),
    3: ('        if (hx == 0x3F800000u)\n            return atanfOf<F>(g, y);', '        if (hx == 0x3F800000u)\n            return atanfOf<F>(g, x);'),
    4: ('            return m == 2u ? pi : (m >= 3u ? fromBits(0xC0490FDAu) : y);', '            return m == 2u ? pi : (m >= 3u ? fromBits(0xC0490FDAu) : x);'),
    5: ('        else if (static_cast<int32_t>(hx) < 0 && k < -0x3C)', '        else if (static_cast<int32_t>(hx) < 0 && k < -0x3B)'),
    6: ('            return F::sub(pi, F::sub(z, piLo));', '            return F::sub(pi, F::add(z, piLo));'),
    7: ('                if (0x401BFFFF < ix)', '                if (0x401FFFFF < ix)'),
    8: ('        f0 = F::sub(F::sub(f0, g.flt(kAtanHi + 0x10u + at)), f13); // atanlo', '        f0 = F::sub(F::sub(f0, g.flt(kAtanHi + 0x14u + at)), f13); // atanlo'),
    9: ('        float f9 = F::add(g.flt(p + 8u), F::mul(w, f8));', '        float f9 = F::add(g.flt(p + 8u), F::mul(z, f8));'),
    10: ('        t.setF(0, char122::quat::atan2ExactCore(t.f(12), t.f(13)));', '        t.setF(0, char122::quat::atan2ExactCore(t.f(13), t.f(12)));'),
    11: ('        return lx(bc<3>(q));', '        return lx(bc<2>(q));'),
    12: ('        g.q(t.get32(4), char122::quat::diffCore(g.q(t.get32(5)), g.q(t.get32(6)), g.q(t.get32(7))));',
         '        g.q(t.get32(4), char122::quat::diffCore(g.q(t.get32(6)), g.q(t.get32(5)), g.q(t.get32(7))));'),
    13: ('        t.setF(0, cosine);\n', ''),
    14: ('        std::memcpy(g.p<uint8_t>(t.get32(4)), r, 16); // (the address as given: the old body\'s memcpy)',
         '        g.q(t.get32(4), _mm_loadu_ps(r));'),
    15: ('        if (xAng != 0.0f)\n            turn(xAng, kX);', '        if (xAng != 0.0f)\n            turn(xAng, kY);'),
    16: ('        const float n = rsq((ax * ax + 0.0f) + az * az);', '        const float n = rsq((ax * ax + 0.0f) + ay * ay);'),
    17: ('        vf7 = withLane(vf7, 3, 0.0f); // (w - w: +0)\n        const V cross = vf7;', '        const V cross = vf7;'),
    18: ('            return {vf5, true, ps2FpuSqrt(flags, 0.0f)};', '            return {vf5, false, ps2FpuSqrt(flags, 0.0f)};'),
    19: ('        if (dot < 0.0f)\n', '        if (dot <= 0.0f)\n'),
    20: ('        vf6 = viaGpr(s.r2, ps2FpuDivide(flags, h, f0));', '        vf6 = viaGpr(s.r2, ps2FpuDivide(flags, f0, h));'),
    21: ('        void setW(float w) const { g.flt(a + 0xCu, w); }', '        void setW(float w) const { g.flt((a & ~0xFu) + 0xCu, w); }'),
    22: ('        vf5 = withLane(vf10, 2, 0.0f); // (sw zero: the xy direction)', '        vf5 = vf10; // (sw zero: the xy direction)'),
    23: ('        vf6 = viaGpr(s.r2, sc[1]);', '        vf6 = viaGpr(s.r3, sc[1]);'),
    24: ('        if (d0 == 0.0f && d0 == d1 && d1 == d2)', '        if (d0 == 0.0f && d1 == d2)'),
    25: ('        const uint32_t axis = bound < y ? kUp : (y < -bound ? kZ : kY);', '        const uint32_t axis = bound < y ? kUp : (y < bound ? kZ : kY);'),
    26: ('        vf29 = withLane(vf29, 3, 1.0f); // (w - w, then + 1)', '        vf29 = withLane(vf29, 3, 0.0f); // (w - w, then + 1)'),
    27: ('        t.vf(28) = vf28;\n', ''),
    28: ('        const V vf28 = withLane(nmul(Ld(pos), splat(-1.0f)), 3, 0.0f);', '        const V vf28 = withLane(nmul(Ld(pos), splat(-1.0f)), 2, 0.0f);'),
    29: ('        const uint32_t axis = lt(bound, y) ? kUp : (lt(y, -bound) ? kZ : kY);', '        const uint32_t axis = le(bound, y) ? kUp : (lt(y, -bound) ? kZ : kY);'),
    30: ('            v7 = withLane(v7, 3, 0.0f); // (w - w: +0)', '            v7 = withLane(v7, 2, 0.0f); // (w - w: +0)'),
    31: ('        t.vf(5) = v;\n', ''),
    32: ('        const V a = _mm_and_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));', '        const V a = ps2VuNormalize(_mm_and_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF))));'),
    33: ('            const float sine = wave(g, static_cast<int32_t>((half << 16) + 0xC0000000u) >> 16);', '            const float sine = wave(g, static_cast<int32_t>((half << 16) + 0x40000000u) >> 16);'),
    34: ('        if (!(a < 0x4000))', '        if (!(a <= 0x4000))'),
    35: ('        float axisRotateD1Core(const d1::Mem m, uint32_t out, uint32_t angle, uint32_t axis) { return axisRotateAt(Block{m.base}, out, angle, axis); }',
         '        float axisRotateD1Core(const d1::Mem m, uint32_t out, uint32_t angle, uint32_t axis) { return axisRotateAt(Block{m.base}, out, angle + 1u, axis); }'),
    36: ('        vf15 = nmul(s.vf14, splat(ps2VuRsqrtQ(1.0f, lx(vf15))));\n        return vf15;', '        vf15 = nmul(s.vf14, splat(ps2VuRsqrtQ(1.0f, lane(vf15, 1))));\n        return vf15;'),
    37: ('        s.vf5 = sel<1>(s.vf5, nsub(k, bc<3>(k)));', '        s.vf5 = sel<1>(s.vf5, nadd(k, bc<3>(k)));'),
    38: ('        vf13 = sel<8>(vf13, nsub(vf13, bc<0>(vf13)));', '        vf13 = sel<8>(vf13, nsub(bc<0>(vf13), vf13));'),
    39: ('        const float32x4x2_t t45 = vzipq_f32(vf14, vf15), t67 = vzipq_f32(vf16, k);', '        const float32x4x2_t t45 = vzipq_f32(vf15, vf14), t67 = vzipq_f32(vf16, k);'),
    40: ('                f13 = fdiv(F::sub(F::add(f13, f13), 1.0f), f1);', '                f13 = fdiv(F::sub(F::add(f13, f13), 1.0f), f13);'),
}

STUBS = {
    'runtime/ps2_diag.h': '#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n',
    'sotc_pf141.h': '#pragma once\n',
}

SOTC_EXTRA = r'''
namespace sotc_decomp
{
    enum { kD1Native, kQuat122, kEuler136, kCamColl, kNSwitch };
    inline bool switchOn(int) { return true; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t target);
    inline uint64_t g_gameFrame = 0;
    namespace vu
    {
        inline __m128 clamp(__m128 v) { return ps2VuNormalize(v); }
        inline __m128 mulN(__m128 a, __m128 b) { return ps2VuResult(_mm_mul_ps(a, b)); }
        inline __m128 addN(__m128 a, __m128 b) { return ps2VuResult(_mm_add_ps(a, b)); }
        inline __m128 subN(__m128 a, __m128 b) { return ps2VuResult(_mm_sub_ps(a, b)); }
    }
}
#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)
#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)
'''

DRIVER_MID = r'''
#undef D1_ALIAS
#define D1_ALIAS(address, name, sw, old)
#define A9S_HOIST(...)
d1::Counter::Counter(const char *nm) : name(nm) {}
namespace decomp_math
{
    void getSinCos(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
}
PS2Runtime::RecompiledFunction sotc_decomp::guestFunction(const PS2Runtime *, uint32_t target)
{
    return target == 0x001BDDB0u ? &decomp_math::getSinCos : nullptr;
}
#include "char122_quat.inc"
#include "old_body.inc"
#include "quat_helpers.cpp"
'''

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kConstLo = 0x001E0F80u, kConstHi = 0x001E4AC0u, kTableLo = 0x00202EC0u, kTableHi = 0x00202EC0u + 4u * 0x4001u;
static const uint32_t kConst[] = {@CONST@};
static uint8_t *g_ram[2];
static uint32_t g_case;
static int g_fn;
static uint32_t g_top;
static uint32_t g_sp;
static bool g_bench;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static uint32_t lanev(Rng &r)
{
    switch (r.small(12))
    {
    case 0: return oddBits(r);
    case 1: return r.chance(2) ? 0u : 0x80000000u;
    case 2: return fbits(r.chance(2) ? 1.0f : -1.0f);
    case 3: return fbits(rf(r, -1000, 1000));
    default: return fbits(rf(r, -1.2, 1.2));
    }
}
// a vector of one of the shapes the callers hand in
static void vec(Rng &r, uint8_t *ram, uint32_t a, int kind = -1)
{
    float v[4];
    const int k = kind >= 0 ? kind : (int)r.small(10);
    switch (k)
    {
    case 0: // an axis (+-), w 0 / 1 / odd
    {
        v[0] = v[1] = v[2] = 0.0f;
        v[r.small(3)] = r.chance(2) ? 1.0f : -1.0f;
        v[3] = r.chance(3) ? bitsf(lanev(r)) : (r.chance(2) ? 0.0f : 1.0f);
        if (r.chance(4)) { const int i = r.small(3); v[i] = v[i] == 0.0f ? (r.chance(2) ? -0.0f : bitsf(oddBits(r) & 0x807FFFFFu)) : v[i]; }
        break;
    }
    case 1: // all zero / signed zeros
        for (int i = 0; i < 4; ++i) v[i] = r.chance(2) ? 0.0f : -0.0f;
        break;
    case 2: // odd lanes
        for (int i = 0; i < 4; ++i) v[i] = bitsf(lanev(r));
        break;
    case 3: // big
        for (int i = 0; i < 4; ++i) v[i] = rf(r, -1e4, 1e4);
        break;
    case 4: // two zero lanes
        v[0] = rf(r, -1, 1); v[1] = rf(r, -1, 1); v[2] = rf(r, -1, 1); v[3] = rf(r, -1, 1);
        v[r.small(3)] = 0.0f; v[r.small(3)] = 0.0f;
        break;
    default: // a unit quaternion / direction
    {
        double x = r.unif() * 2 - 1, y = r.unif() * 2 - 1, z = r.unif() * 2 - 1, w = r.unif() * 2 - 1;
        const double n = std::sqrt(x * x + y * y + z * z + w * w) + 1e-9;
        v[0] = (float)(x / n); v[1] = (float)(y / n); v[2] = (float)(z / n); v[3] = (float)(w / n);
        if (r.chance(5)) v[3] = bitsf(lanev(r));
        break;
    }
    }
    std::memcpy(ram + a, v, 16);
}
static uint32_t ptr(Rng &r, uint32_t a) { return r.chance(8) ? a + 4u * (1u + r.small(3)) : a; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static void setArg(int i, uint32_t v) { g_entry.r[i][0] = sxd(v); }
static float farg(Rng &r)
{
    switch (r.small(16))
    {
    case 0: return bitsf(oddBits(r));
    case 1: return r.chance(2) ? 0.0f : -0.0f;
    case 2: return r.chance(2) ? 1.0f : -1.0f;
    case 3: return bitsf(fbits(1.0f) + (uint32_t)(int32_t)(r.small(5) - 2));
    case 4: return bitsf(fbits(-1.0f) + (uint32_t)(int32_t)(r.small(5) - 2));
    case 5: return rf(r, -1e30, 1e30);
    case 6: return bitsf((r.small(2) << 31) | ((uint32_t)r.small(255) << 23) | r.small(1u << 23)); // any exponent
    case 7: return rf(r, -1e-6, 1e-6);
    default: return rf(r, -3, 3);
    }
}
static float nonFinite(Rng &r) { return bitsf((r.small(2) << 31) | 0x7F800000u | (r.chance(2) ? 0u : r.small(1u << 23))); }

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(3) ? lanev(r) : r.u32());
    g_top = kArena + 0x100u;
    randomRegs(r);
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    for (uint32_t a = g_sp - 0x400u; a < g_sp + 0x400u; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = sxd(g_sp);
    g_entry.r[31][0] = sxd(0x010C7000u + 8u * r.small(64));
    // the records
    uint32_t q[6];
    for (int i = 0; i < 6; ++i) { q[i] = alloc(r, 0x50u); for (uint32_t k = 0; k < 0x50u; k += 16) vec(r, ram, q[i] + k); }
    const bool alias = r.chance(6);
    switch (g_fn)
    {
    case 0: case 2:
        g_entry.f[12] = farg(r); g_entry.f[13] = farg(r);
        break;
    case 1:
    {
        const uint32_t pick = r.small(10);
        g_entry.f[12] = farg(r); g_entry.f[13] = farg(r);
        // a non-finite one against a huge finite partner (exponent 190..254): every atanf interval of the ratio
        const float huge = bitsf((r.small(2) << 31) | ((190u + r.small(65)) << 23) | r.small(1u << 23));
        // the exponent gaps around the ratio's cut-offs (k = 0x3d, k = -0x3c) against a non-finite one
        const uint32_t edge = ((uint32_t)(255 - 63) + r.small(6)) << 23;
        if (pick == 8) { g_entry.f[13] = nonFinite(r); g_entry.f[12] = bitsf((r.small(2) << 31) | edge | r.small(1u << 23)); }
        else if (pick == 9) { g_entry.f[12] = nonFinite(r); g_entry.f[13] = bitsf((r.small(2) << 31) | edge | r.small(1u << 23)); }
        else if (pick == 6) { g_entry.f[12] = nonFinite(r); g_entry.f[13] = huge; }
        else if (pick == 7) { g_entry.f[12] = huge; g_entry.f[13] = nonFinite(r); }
        else if (pick == 0) g_entry.f[12] = nonFinite(r);
        else if (pick == 1) g_entry.f[13] = nonFinite(r);
        else if (pick == 2) { g_entry.f[12] = nonFinite(r); g_entry.f[13] = nonFinite(r); }
        else if (pick == 3) g_entry.f[13] = 1.0f;
        if (r.chance(6)) g_entry.f[13] = 1.0f;
        break;
    }
    case 3: case 11:
        setArg(4, ptr(r, q[0])); setArg(6, alias ? q[0] : ptr(r, q[1]));
        g_entry.r[5][0] = r.chance(4) ? r.next() : (uint64_t)(int64_t)(int32_t)(r.small(0x20000) - 0x10000);
        break;
    case 4:
        if (r.chance(4)) vec(r, ram, q[1], 0);
        if (r.chance(4)) { std::memcpy(ram + q[2], ram + q[1], 16); if (r.chance(2)) { float v[4]; std::memcpy(v, ram + q[2], 16); for (int i = 0; i < 3; ++i) v[i] = -v[i]; std::memcpy(ram + q[2], v, 16); } }
        setArg(4, ptr(r, q[0])); setArg(5, alias ? q[0] : q[1]); setArg(6, q[2]); setArg(7, q[3]);
        break;
    case 5: case 8:
        if (r.chance(4)) vec(r, ram, q[1], 0);
        if (r.chance(5)) { float v[4] = {0.0f, 0.0f, r.chance(2) ? -rf(r, 0.1, 1) : rf(r, 0.1, 1), bitsf(lanev(r))}; std::memcpy(ram + q[1], v, 16); }
        setArg(4, ptr(r, q[0])); setArg(5, q[1]); setArg(6, alias ? (r.chance(2) ? q[0] : q[1]) : q[2]);
        if (r.chance(8)) setArg(4, q[1] + 4u * r.small(4));
        break;
    case 6: case 12:
    {
        if (r.chance(4))
        {
            // the special angles: a turn about one axis, a pole (|ay| >= 1), the identity
            float v[4] = {0.0f, 0.0f, 0.0f, 1.0f};
            const double a = (r.unif() * 2 - 1) * 3.2;
            const int ax = r.small(4);
            if (ax < 3) { v[ax] = (float)std::sin(a / 2); v[3] = (float)std::cos(a / 2); }
            if (r.chance(3)) { v[0] = 0.70710677f * (r.chance(2) ? 1 : -1); v[3] = 0.70710677f; v[1] = v[2] = 0.0f; if (r.chance(2)) std::swap(v[0], v[2]); }
            std::memcpy(ram + q[1], v, 16);
        }
        setArg(4, r.chance(4) ? q[0] + r.small(16) : q[0]); setArg(5, ptr(r, q[1]));
        if (alias) setArg(4, q[1]);
        break;
    }
    case 7:
    {
        // start / end: a segment of any direction (up / down / level, the zero one), rot / inv records
        const uint32_t start = q[0], end = q[1];
        if (r.chance(6)) std::memcpy(ram + end, ram + start, 16);
        else if (r.chance(3))
        {
            float s[4], e[4]; std::memcpy(s, ram + start, 16); std::memcpy(e, s, 16);
            const int ax = r.small(3);
            e[ax] += r.chance(2) ? rf(r, 0.5, 50) : -rf(r, 0.5, 50);
            if (r.chance(3)) e[(ax + 1) % 3] += rf(r, -0.01, 0.01);
            std::memcpy(ram + end, e, 16);
        }
        else if (r.chance(4)) { float s[4], e[4]; std::memcpy(s, ram + start, 16); std::memcpy(e, s, 16); e[0] = s[0]; e[1] = s[1]; e[2] = s[2] + (r.chance(2) ? 0.0f : 1.0f); std::memcpy(ram + end, e, 16); }
        setArg(4, q[2]); setArg(5, q[3]); setArg(6, start); setArg(7, end);
        if (r.chance(10)) setArg(5, q[2] + 0x10u); // rot over inv
        break;
    }
    case 9:
    {
        float v[4]; std::memcpy(v, ram + q[1], 16);
        const uint32_t pick = r.small(6);
        if (pick == 0) v[1] = 0.70710677f; else if (pick == 1) v[1] = -0.70710677f;
        else if (pick == 2) v[1] = bitsf(0x3F34FDF3u); else if (pick == 3) v[1] = bitsf(0xBF34FDF3u);
        std::memcpy(ram + q[1], v, 16);
        setArg(4, ptr(r, q[0])); setArg(5, alias ? q[0] : ptr(r, q[1]));
        break;
    }
    default: // 10
        setArg(4, ptr(r, q[0])); setArg(5, alias ? q[0] : ptr(r, q[1]));
        break;
    }
    std::memset(ram, 0, kLowHi);
    std::memcpy(ram + kConstLo, kConst, sizeof kConst);
    for (uint32_t i = 0; i <= 0x4000u; ++i) put32(ram, kTableLo + 4u * i, fbits((float)std::sin(i * 3.14159265358979 / 32768.0)));
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + 0x01EFE000u, ram + 0x01EFE000u, 0x2400u); // (the whole stack: the old side's earlier frames)
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kConstLo, ram + kConstLo, kConstHi - kConstLo);
    std::memcpy(g_ram[1] + kTableLo, ram + kTableLo, kTableHi - kTableLo);
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void oldAxisRotateCore(uint8_t *ram, R5900Context *c, PS2Runtime *) { c->f[0] = old_quat::d1q::axisRotateD1Core(d1::Mem{ram}, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6)); c->pc = GPR_U32(c, 31); }
static void newAxisRotateCore(uint8_t *ram, R5900Context *c, PS2Runtime *) { c->f[0] = decomp_quat::d1q::axisRotateD1Core(d1::Mem{ram}, GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6)); c->pc = GPR_U32(c, 31); }
static void oldEulerCore(uint8_t *ram, R5900Context *c, PS2Runtime *) { old_quat::d1q::eulerYXZD1Core(d1::Mem{ram}, GPR_U32(c, 5), c->f); c->pc = GPR_U32(c, 31); }
static void newEulerCore(uint8_t *ram, R5900Context *c, PS2Runtime *) { decomp_quat::d1q::eulerYXZD1Core(d1::Mem{ram}, GPR_U32(c, 5), c->f); c->pc = GPR_U32(c, 31); }
static Body oldBody(int fn)
{
    static const Body b[] = {old_quat::atanf, old_quat::atan2, old_quat::atan2ExactSw, old_quat::axisRotateSw, old_quat::diffQuatSw, old_quat::axisDirZYSw,
                             old_quat::eulerYXZSw, old_quat::invMatrixSw, old_quat::axisDirZYExactSw, old_quat::upVector, old_quat::absVector, oldAxisRotateCore, oldEulerCore};
    return b[fn];
}
static Body newBody(int fn)
{
    static const Body b[] = {decomp_quat::atanf, decomp_quat::atan2, decomp_quat::atan2Exact, decomp_quat::axisRotate, decomp_quat::diffQuat, decomp_quat::axisDirZY,
                             decomp_quat::eulerYXZ, decomp_quat::invMatrix, decomp_quat::axisDirZYExact, decomp_quat::upVector, decomp_quat::absVector, newAxisRotateCore, newEulerCore};
    return b[fn];
}
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x00100000u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c)
{
    setup(c);
    fn(g_ram[side], &c, &g_rt);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF fn %d case %u: memory %s at %08x: old %02x new %02x\n", g_fn, cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static void calleeStub(uint8_t *, R5900Context *, uint32_t target, uint32_t, uint32_t) { std::printf("unexpected guest call %08x\n", target); std::fflush(stdout); std::abort(); }

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true;
        R5900Context c;
        for (int fn = 0; fn < @NF@; ++fn)
        {
            g_fn = fn;
            Rng r{0x5EEDULL + (uint64_t)fn * 1001};
            makeWorld(r);
            for (int i = 0; i < 32; ++i) for (int k = 0; k < 4; ++k) {} // (the entry as made)
            if (fn <= 2) { g_entry.f[12] = 0.6f; g_entry.f[13] = 0.8f; }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30}; // (the best of 7 alternating runs a side: the Mac is loaded by other work)
            for (int rep = 0; rep < 7; ++rep)
                for (int k = 0; k < 2; ++k)
                {
                    const int side = (rep + k) & 1;
                    Body b = side ? newBody(fn) : oldBody(fn);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) runSide(side, b, c);
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH fn %d %s old %.1f new %.1f ns a call (the same world every call; best of 7)\n", fn, kNames[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[@NF@] = {0}, done[@NF@] = {0};
    for (int cs = 0; cs < cases; ++cs)
    {
        g_case = cs;
        g_fn = only >= 0 ? only : cs % @NF@;
        makeWorld(g_rng);
        R5900Context c[2];
        runSide(0, oldBody(g_fn), c[0]);
        runSide(1, newBody(g_fn), c[1]);
        ++done[g_fn];
        bool ok = true;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_sp, g_sp + 0x400u, "caller frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        ok &= cmpRegion(kConstLo, kConstHi, "constants", cs);
        ok &= cmpRegion(kTableLo, kTableHi, "table", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, 0x01EFE000u, "all", cs); ok &= cmpRegion(g_sp, PS2_RAM_SIZE, "all", cs); }
        const int fn = g_fn;
        auto skipR = [fn](int r, int half) {
            if (fn == 1 && r == 2) return true;
            if (fn == 7 && ((r == 2 && half == 1) || r == 3 || r == 4)) return true;
            if (fn == 8 && (r == 2 || r == 3 || r == 4)) return true;
            if (fn == 9 && r == 2) return true;
            return false;
        };
        auto skipF = [fn](int f) {
            if (fn == 7) return f == 1 || f == 2 || f == 12;
            if (fn == 8) return f == 1 || f == 12;
            if (fn == 9) return f == 0 || f == 1;
            return false;
        };
        auto skipV = [fn](int v) {
            if (fn == 7) return v == 4 || (v >= 11 && v <= 17) || v == 25 || v == 29;
            if (fn == 8) return v >= 11 && v <= 17;
            if (fn == 9) return v == 5 || v == 6;
            return false;
        };
        const bool skipAccQ = fn == 7 || fn == 8 || fn == 9;
        const bool skipFcr = fn == 1 || fn == 7 || fn == 8 || fn == 9;
        for (int r = 1; r < 32; ++r)
        {
            uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
            for (int h = 0; h < 2; ++h)
                if (!skipR(r, h) && a[h] != b[h]) { ok = false; std::printf("DIFF fn %d case %d: r%d.%d old %016llx new %016llx\n", fn, cs, r, h, (unsigned long long)a[h], (unsigned long long)b[h]); }
        }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", fn, cs); }
        for (int f = 0; f < 32; ++f)
            if (!skipF(f) && fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 1; v < 32; ++v)
            if (!skipV(v) && std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                std::printf("DIFF fn %d case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", fn, cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        if (!skipAccQ && (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status))
            { ok = false; std::printf("DIFF fn %d case %d: ACC / Q / status\n", fn, cs); }
        if (!skipFcr && c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF fn %d case %d: fcr31\n", fn, cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", fn, cs); }
        if (!ok)
        {
            ++bad[fn];
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            unsigned t = 0; for (int f = 0; f < @NF@; ++f) t += bad[f];
            if (t > 40) break;
        }
    }
    std::printf("RESULT");
    for (int f = 0; f < @NF@; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf("\n");
    return 0;
}
'''


def git_show(path):
    return subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (OLD_REV, path)], capture_output=True, text=True, check=True).stdout


def old_body():
    """decomp_quat.cpp at nb36, its namespace renamed old_quat (the new file keeps decomp_quat), no #include lines"""
    t = git_show('game/overrides/decomp_quat.cpp')
    t = '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))
    return re.sub(r'\bdecomp_quat\b', 'old_quat', t)


def char122_quat():
    """decomp_char122.cpp at nb36: the guest-memory and quaternion helpers of namespace char122, and namespace quat"""
    t = git_show('game/overrides/decomp_char122.cpp')
    head = t.split('namespace char122\n{', 1)[1]
    helpers = head.split('    uint64_t nowUs()', 1)[0]
    neon = head.split('    // ---- NEON quaternion helpers', 1)[1].split('    // A guest call that leaves sp / ra', 1)[0]
    quat = '    namespace quat\n' + head.split('    namespace quat\n', 1)[1]
    quat = quat.rsplit('SOTC_DECOMP_FUNCTION(0x01137A68u', 1)[0]
    quat = quat.rstrip()
    assert quat.endswith('}'), quat[-200:]
    quat = quat[:-1]  # the closing brace of namespace char122
    return 'namespace char122\n{' + helpers + '    // ---- NEON quaternion helpers' + neon + quat + '}\n'


def consts():
    from elfmini import Elf
    e = Elf(os.path.join(OA.MAIN, 'build/recomp/game/SOTC.elf'))
    return ', '.join('0x%08Xu' % (e.read32(a) or 0) for a in range(0x1E0F80, 0x1E4AC0, 4))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + SOTC_EXTRA)
    for h, txt in STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    for h in ('host_kit.h', 'd1_native.h', 'd1_alias.h', 'typed_a9_core.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    src = open(os.path.join(WT, 'game/overrides', NEW)).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    src = src.replace('#include "host_kit.h"', '#include "host_kit.h"\n#undef D1_ALIAS\n#define D1_ALIAS(address, name, sw, old)')
    open(os.path.join(inc, NEW), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    open(os.path.join(inc, 'char122_quat.inc'), 'w').write(char122_quat())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "typed_a9_core.h"\n#include <algorithm>\n' + DRIVER_MID, 1)
    names = 'static const char *kNames[] = {%s};\n' % ', '.join('"%s"' % n for n in NAMES)
    drv = head + names + WORLD.replace('@CONST@', consts()) + TAIL.replace('@NF@', str(NF))
    open(dsrc, 'w').write(drv)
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
    ap.add_argument('--seed', type=int, default=37)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases * (NF if a.fn < 0 else 1), a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in (NEW, 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'quat-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:400]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF)
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('unexpected'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i in range(NF):
        print('  %-16s %7d cases, %d differ' % (NAMES[i], tot[2 * i], tot[2 * i + 1]))
    cases = sum(tot[0::2])
    differ = sum(tot[1::2])
    print('nb37_quat_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, differ))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if differ else 0)


if __name__ == '__main__':
    main()
