#!/usr/bin/env python3
"""nb33_keysample_check.py (round NB33, docs/decomp_nb33.md): game/overrides/key_sample.cpp (keyVec3 = manager_sub_010ADE08,
posKeyLerp = manager_sub_010AEAF8, optionNodeSample = manager_sub_010AE128, objectAnimSample = manager_sub_010AF070, as host
C++) against the bodies they replace: decomp_hot46h.cpp at git nb32 (round 46's statements on the thread's context; rounds
D2 / D3's bodies ran in front of them and fell back to them, and are not compared here), both compiled for the host into
one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math;
each job alternates the host's default float mode and the game thread's (ps2SetEeFloatingPointMode).

The nested calls: each side's keyVec3 / posKeyLerp run for real (old calls old, new calls new: callNative with the slot
holding the function). The curve decoder (manager_sub_010AC6C8) is a stand-in both sides share: it records what it can
observe (the target, ra, sp; s0-s7 / fp / gp (128 bits) and f20-f22; its nb_abi IN set: a0-a3 (64 bits), the upper halves
of v0 / a2 / t0, VU0 vf18.yzw; hashes of the frame window and the world's records), then, from a generator seeded by that
record: a quaternion at a0, v0, f0; one time in six a write into a record the body reads later (the read-order hazard);
the caller-saved registers scrambled (half the cases "quiet": only v0 / f0).
Y3's direct entries (y3PosKeyLerp / y3KeyVec3, ExecObjectAnimation's native body calls them): a quarter of the keyVec3 /
posKeyLerp cases run them on the new side instead (their memory, VU0 vf5-vf8 / ACC / t0 and the condition bit against the
old body's; inside Y3's gate: no table only at fraction 0).
Compared after the call: the call records in order; every byte of the world (its records in a 256 KB arena, the frame
window around sp, the low 8 KB) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0 / f12 /
f20-f31, VU0 vf5-vf9 and ACC (nb_abi: the callers read vf5.yzw / vf6.w / vf7.w / vf8.w / vf9.w), pc. Not compared (read
by nothing: the IN sets and the callers' reads): f1-f11 / f13-f19, fcr31, the other VU0 registers, Q, the VU0 status.

usage: nb33_keysample_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
  --cases: cases per function (default 24 000; --fn 0-3: one function only, else all four); exit 1 on any difference;
  --mutant K: a wrong copy of key_sample.cpp (expects differences); --cov: line / branch coverage of both sides (llvm-cov);
  --bench: old / new ns a call with instant callees (a host estimate).
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT))) if '/.claude/worktrees/' in WT else WT
OLD_REV = 'c93a2b65'  # nb32
sys.path.insert(0, TOOLS)

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]
SOTC_DECOMP_STUB = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
    // the slot holds the function: called directly (the curve decoder: the stand-in)
    inline void callNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, PS2Runtime::RecompiledFunction known, uint32_t ra, uint32_t sp)
    {
        if (target == 0x010AC6C8u) return callGuest(rdram, ctx, runtime, target, ra, sp);
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        known(rdram, ctx, runtime);
        if (ctx->pc != ra || GPR_U32(ctx, 29) != sp) std::abort();
    }
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
'''

MUTANTS = {  # (text, replacement) in key_sample.cpp
    # keyVec3
    1: ('            g.flt(out + 4u, unpack((g.word(key) >> 10) & 0x7FFu, g.flt(table + 0xCu), fromBits(k11Bits), g.flt(table + 8u)));',
        '            g.flt(out + 4u, unpack((g.word(key) >> 11) & 0x7FFu, g.flt(table + 0xCu), fromBits(k11Bits), g.flt(table + 8u)));'),
    2: ('        s.v1 = format < 3 ? 1u : 0u;', '        s.v1 = format < 1 ? 1u : 0u;'),
    3: ('            const uint32_t z = g.half(key) & 0x1Fu;', '            const uint32_t z = g.half(key) & 0x3Fu;'),
    4: ('    inline float unpack(uint32_t key, float scale, float unit, float offset) { return fadd(fmul(fmul(toFloat(key), scale), unit), offset); }',
        '    inline float unpack(uint32_t key, float scale, float unit, float offset) { return fadd(fmul(toFloat(key), fmul(scale, unit)), offset); }'),
    5: ('        const uint32_t key = table + (((index << 1) + index) << 2);\n        s.v0 = sx(key);\n        g.flt(out, g.flt(key));\n        g.flt(out + 4u, g.flt(key + 4u));\n        s.f0 = g.flt(key + 8u);\n        g.flt(out + 8u, s.f0);\n    }\n    void keyVec3(',
        '        const uint32_t key = table + (((index << 1) + index) << 2);\n        s.v0 = sx(table);\n        g.flt(out, g.flt(key));\n        g.flt(out + 4u, g.flt(key + 4u));\n        s.f0 = g.flt(key + 8u);\n        g.flt(out + 8u, s.f0);\n    }\n    void keyVec3('),
    # posKeyLerp
    6: ('                s.f0 = fadd(fmul(fmul(toFloat(static_cast<uint32_t>(static_cast<int16_t>(h))), g.flt(table + 4u + 8u * c)), unit), g.flt(table + 8u * c));',
        '                s.f0 = fadd(fmul(fmul(toFloat(static_cast<uint32_t>(h)), g.flt(table + 4u + 8u * c)), unit), g.flt(table + 8u * c));'),
    7: ('            s.f0 = second ? z : x;', '            s.f0 = x;'),
    8: ('            dst = sel<M>(dst, vadd(acc, vmul(vf6, bc<3>(vf8))));', '            dst = sel<M>(dst, vadd(acc, vmul(vf6, bc<2>(vf8))));'),
    9: ('            vf8 = sel<8>(vf8, vsub(unitW(), bc<0>(vf7)));', '            vf8 = sel<15>(vf8, vsub(unitW(), bc<0>(vf7)));'),
    10: ('        v.blend<false>(g, frac, frame + 0x10u, frame, v.vf5, out); // (with no table',
         '        if (hasTable) v.blend<false>(g, frac, frame + 0x10u, frame, v.vf5, out); // (with no table'),
    11: ('            lerpKey(g, s, table, format, i1, frame + 0x10u, true);', '            lerpKey(g, s, table, format, i0 + 1u, frame + 0x10u, true);'),
    # loopFrame / optionNodeSample
    12: ('            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));',
         '            t.hiLo(sx(static_cast<uint32_t>(product)), sx(static_cast<uint32_t>(product >> 32)));'),
    13: ('        if (count != 1u)', '        if (static_cast<uint32_t>(count) != 1u)'),
    14: ('            if (static_cast<int32_t>(fr->dot) < 0)', '            if (static_cast<int32_t>(fr->dot) <= 0)'),
    15: ('            g.q(quatOut, vmul(qv, _mm_set1_ps(ps2VuRsqrt(flags, 1.0f, lx(n)))));', '            g.q(quatOut, vmul(qv, _mm_set1_ps(ps2VuRsqrt(flags, 1.0f, lx(bc<1>(n))))));'),
    16: ('            curve(next, 0x010AE528u);', '            curve(key, 0x010AE528u);'),
    17: ('        t.set64(21, fr->s5);\n        t.setF(20, fromBits(fr->f20));\n        t.leave(fr->ra, sx(sp + 0xC0u));',
         '        t.set64(21, fr->s5);\n        t.leave(fr->ra, sx(sp + 0xC0u));'),
    18: ('            const uint32_t table = rec->scaleTable;\n            t.set(6, table);\n            t.set64(4, a2);', '            const uint32_t table = rec->scaleTable;\n            t.set(6, table);\n            t.set64(4, a1);'),
    # objectAnimSample
    19: ('        t.set64(5, sx(static_cast<uint32_t>(static_cast<int16_t>(g.half(record + 2u)))) & 0xFu);', '        t.set64(5, sx(static_cast<uint32_t>(static_cast<int16_t>(g.half(record + 2u)))) & 0x7u);'),
    20: ('            nextKey = sx(fr->next);\n            t.set64(20, nextKey);\n            frac = fromBits(fr->frac);',
         '            t.set64(20, nextKey);\n            frac = fromBits(fr->frac);'),
    21: ('                t.set64(5, rotFormat);\n                t.set(4, out + 0x10u);', '                t.set64(5, rotFormat);\n                t.set(4, out);'),
    22: ('            v.blend<true>(g, frac, sp + 0x10u, sp, v.vf9, out + 0x10u);', '            v.blend<false>(g, frac, sp + 0x10u, sp, v.vf9, out + 0x10u);'),
    23: ('                t.set64(7, nextKey);\n                t.set(4, sp + 0x30u);', '                t.set64(7, nextKey);\n                t.set(4, sp + 0x20u);'),
    24: ('        const float frac0 = fsub(frame, toFloat(fr->key));', '        const float frac0 = fsub(toFloat(fr->key), frame);'),
    # Y3's entry
    25: ('        fcr31 = eq(frac, 0.0f) ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u); // (c.eq.s f12, 0)', '        fcr31 = fcr31 | 0x800000u; // (c.eq.s f12, 0)'),
}

DRIVER = r'''

#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }
#include "sotc_decomp.h"
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        calleeStub(rdram, ctx, target, ra, sp);
        ctx->pc = ra;
    }
}
#include "old_body.inc"
#undef loadF
#undef storeF
#include "key_sample.cpp"
namespace decomp_curve
{
    void curveEval(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
}

// ---- random -------------------------------------------------------------------------------------------------------------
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
    case 0: return s;                                                   // +-0
    case 1: return s | (1u + r.small((1u << 23) - 1u));                 // denormal
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23); // huge
    case 3: return s | 0x7F800000u | r.small(1u << 23);                 // exponent 255 (a number on the PS2)
    case 4: return s | 0x7F7FFFFFu;                                      // the clamp value
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);  // the smallest normals
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }

// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi; // the stack window
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static bool g_y3; // fn 0 / 1: Y3's direct entry on the new side
static int g_fn;  // 0 keyVec3, 1 posKeyLerp, 2 optionNodeSample, 3 objectAnimSample
static uint32_t g_top;
static uint32_t g_tables[4];

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); return; } // a zero rotation (dot 0)
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static uint64_t sx(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }

static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}

static const uint32_t kMaxKey = 48u;
// A position table (formats 0 / 2 / raw): scales / offsets at +0..+0x14, +0x18 the s16 keys; raw floats at + index x 12.
static uint32_t posTable(Rng &r, uint8_t *ram)
{
    const uint32_t t = alloc(r, 12u * (kMaxKey + 2u));
    for (uint32_t a = t; a < t + 12u * (kMaxKey + 2u); a += 4) put32(ram, a, val(r, -50, 50));
    const uint32_t keys = alloc(r, 6u * (kMaxKey + 2u));
    for (uint32_t a = keys; a < keys + 6u * (kMaxKey + 2u); a += 2) put16(ram, a, (uint16_t)(r.chance(8) ? (r.chance(2) ? 0x8000u : 0x7FFFu) : r.u32()));
    if (!r.chance(10)) put32(ram, t + 0x18u, keys);
    return t;
}
// A vec3 key table (formats 0 / 2 / 3 / raw): +0x18 the 32-bit or 16-bit keys.
static uint32_t vecTable(Rng &r, uint8_t *ram)
{
    const uint32_t t = alloc(r, 12u * (kMaxKey + 2u));
    for (uint32_t a = t; a < t + 12u * (kMaxKey + 2u); a += 4) put32(ram, a, val(r, -4, 4));
    const uint32_t keys = alloc(r, 4u * (kMaxKey + 2u));
    for (uint32_t a = keys; a < keys + 4u * (kMaxKey + 2u); a += 4) put32(ram, a, r.u32());
    if (!r.chance(10)) put32(ram, t + 0x18u, keys);
    return t;
}
static uint64_t format(Rng &r, bool vec)
{
    switch (r.small(vec ? 9 : 7))
    {
    case 0: return 0;
    case 1: case 2: return 2;
    case 3: return 1;
    case 4: return r.chance(2) ? 4u + r.small(12) : r.next();
    case 5: return (uint64_t)-1 - r.small(3);
    case 6: return vec ? 3 : 3;
    default: return 3;
    }
}
static uint32_t keyIndex(Rng &r) { return r.chance(30) ? r.u32() : r.small(kMaxKey); }
static uint32_t frame(Rng &r, int32_t count)
{
    switch (r.small(8))
    {
    case 0: case 1: return fbits((float)(int)r.small(count > 1 ? (uint32_t)count + 4u : 8u)); // on a key
    case 2: return fbits(rf(r, (double)count, (double)count * 3 + 5)); // past the count
    case 3: return r.chance(2) ? 0x80000000u : oddBits(r);
    case 4: return fbits(rf(r, -3, 0));
    default: return fbits(rf(r, 0, count > 1 ? count : 4));
    }
}
static uint32_t frac(Rng &r)
{
    switch (r.small(6))
    {
    case 0: return 0u;
    case 1: return r.chance(2) ? 0x80000000u : oddBits(r);
    default: return fbits(rf(r, 0, 1));
    }
}
static int32_t count(Rng &r)
{
    switch (r.small(8))
    {
    case 0: return 1;
    case 1: return (int32_t)r.small(3) - 1;
    default: return 2 + (int32_t)r.small(40);
    }
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sx(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sx(v); }

static void setWindow(Rng &r, uint8_t *ram, uint32_t below)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - below - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
}

static void worldKey(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x100u);
    const uint32_t out = alloc(r, 0x20u) + (r.chance(6) ? 4u * r.small(4) : 0u);
    const uint32_t t = vecTable(r, ram);
    g_entry.r[4][0] = sx(out);
    g_entry.r[5][0] = format(r, true);
    g_entry.r[6][0] = withUpper(r, t);
    g_entry.r[7][0] = withUpper(r, keyIndex(r));
    if (r.chance(8)) g_entry.r[7][0] = withUpper(r, (uint32_t)(t + 0x10u - out) / 4u); // (a key over the out)
}
static void worldPos(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x100u);
    const uint32_t out = alloc(r, 0x20u) + (r.chance(8) ? 4u * r.small(4) : 0u);
    const uint32_t t = posTable(r, ram);
    g_entry.r[4][0] = sx(out);
    g_entry.r[5][0] = format(r, false);
    g_entry.r[6][0] = r.chance(5) ? (r.chance(4) ? (uint64_t)(1u + r.small(3)) << 32 : 0u) : withUpper(r, t);
    g_entry.r[7][0] = withUpper(r, keyIndex(r));
    g_entry.r[8][0] = r.chance(3) ? withUpper(r, (uint32_t)g_entry.r[7][0] + 1u) : withUpper(r, keyIndex(r));
    g_entry.f[12] = bitsf(frac(r));
    if (g_y3 && g_entry.r[6][0] == 0 && fbits(g_entry.f[12]) != 0u) g_entry.f[12] = 0.0f; // (Y3's gate: no table only at fraction 0)
}
static void worldOption(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x400u);
    const uint32_t quatOut = alloc(r, 16u), posOut = alloc(r, 16u), scaleOut = alloc(r, 16u);
    const uint32_t rec = alloc(r, 0x10u);
    const uint32_t pt = posTable(r, ram), st = vecTable(r, ram), ch = alloc(r, 0x40u), pt2 = posTable(r, ram), st2 = vecTable(r, ram);
    ram[rec + 0u] = (uint8_t)format(r, true);
    ram[rec + 1u] = (uint8_t)r.u32();
    ram[rec + 2u] = (uint8_t)format(r, false);
    put32(ram, rec + 4u, r.chance(5) ? 0u : pt);
    put32(ram, rec + 8u, r.chance(5) ? 0u : ch);
    put32(ram, rec + 0xCu, r.chance(5) ? 0u : st);
    const int32_t n = count(r);
    g_entry.r[4][0] = sx(quatOut); g_entry.r[5][0] = sx(posOut); g_entry.r[6][0] = sx(scaleOut); g_entry.r[7][0] = sx(rec);
    g_entry.r[8][0] = withUpper(r, (uint32_t)n);
    g_entry.f[12] = bitsf(frame(r, n));
    g_tables[0] = pt2; g_tables[1] = st2; g_tables[2] = ch; g_tables[3] = 0u;
    hz(rec + 4u, 1); hz(rec + 8u, 2); hz(rec + 0xCu, 3); hz(rec, 4); hz(pt + 0x18u, 5); hz(pt + 4u); hz(st + 0x10u); hz(pt2 + 8u);
    const uint32_t sp = g_entry.sp - 0xC0u;
    hz(sp + 0x08u); hz(sp + 0x24u); hz(sp + 0x48u); hz(sp + 0x80u, 6); hz(sp + 0xB0u, 6); hz(sp + 0xB8u); hz(sp + 0x2Cu);
}
static void worldObject(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x400u);
    const uint32_t out = alloc(r, 0x40u);
    const uint32_t rec = alloc(r, 0x14u);
    const uint32_t pt = posTable(r, ram), st = vecTable(r, ram), ch = alloc(r, 0x40u), pt2 = posTable(r, ram), st2 = vecTable(r, ram);
    put32(ram, rec, (r.u32() & 0xFFFFF0F0u) | ((uint32_t)format(r, true) & 0xFu) | (((uint32_t)r.u32() & 0xFu) << 8));
    put16(ram, rec + 2u, (uint16_t)((r.u32() & 0xFFF0u) | ((uint32_t)format(r, false) & 0xFu)));
    put32(ram, rec + 4u, r.chance(5) ? 0u : pt);
    put32(ram, rec + 8u, r.chance(5) ? 0u : ch);
    put32(ram, rec + 0xCu, r.chance(5) ? 0u : st);
    const int32_t n = count(r);
    g_entry.r[4][0] = sx(out); g_entry.r[5][0] = sx(rec);
    g_entry.r[6][0] = withUpper(r, (uint32_t)n);
    g_entry.f[12] = bitsf(frame(r, n));
    g_tables[0] = pt2; g_tables[1] = st2; g_tables[2] = ch; g_tables[3] = 0u;
    hz(rec + 4u, 1); hz(rec + 8u, 2); hz(rec + 0xCu, 3); hz(rec, 2); hz(pt + 0x18u, 5); hz(st + 4u); hz(pt2 + 8u);
    const uint32_t sp = g_entry.sp - 0x90u;
    hz(sp + 0x40u, 7); hz(sp + 0x44u, 7); hz(sp + 0x48u); hz(sp + 0x08u); hz(sp + 0x58u, 6); hz(sp + 0x80u, 6); hz(sp + 0x88u);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    std::memset(ram + kArena, 0, kArenaSize);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    if (g_fn == 0) worldKey(r, ram); else if (g_fn == 1) worldPos(r, ram); else if (g_fn == 2) worldOption(r, ram); else worldObject(r, ram);
    g_entry.r[29][0] = sx(g_entry.sp);
    g_entry.r[31][0] = sx(0x010B0000u + 8u * r.small(64));
    g_entry.r[28][0] = sx(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the curve decoder's stand-in ---------------------------------------------------------------------------------------
static std::vector<uint64_t> *g_log;
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static bool inWorld(uint32_t a, uint32_t n)
{
    a &= PS2_RAM_MASK;
    return (a >= kArena && a + n <= kArena + kArenaSize) || (a >= g_winLo && a + n <= g_winHi);
}
static uint64_t g_calls;
static bool g_bench;
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, 1); c->f[0] = 0.5f; return; }
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    auto hiOf = [&](int r) { uint64_t v; std::memcpy(&v, reinterpret_cast<uint8_t *>(&c->r[r]) + 8, 8); return v; };
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) { L.push_back(GPR_U64(c, r)); L.push_back(hiOf(r)); }
    L.push_back(fbits(c->f[20]) | ((uint64_t)fbits(c->f[21]) << 32)); L.push_back(fbits(c->f[22]));
    for (int r = 4; r <= 7; ++r) L.push_back(GPR_U64(c, r));
    L.push_back(hiOf(2)); L.push_back(hiOf(6)); L.push_back(hiOf(8));
    auto lane = [&](int v, int l) { uint32_t w[4]; std::memcpy(w, &c->vu0_vf[v], 16); return (uint64_t)w[l]; };
    L.push_back(lane(18, 1)); L.push_back(lane(18, 2)); L.push_back(lane(18, 3));
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x500u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    ++g_calls;
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4);
    if (inWorld(a0, 16) && !r.chance(10)) putQuat(ram, r, a0 & ~15u);
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, r.chance(3) ? 0u : r.chance(8) ? r.u32() : g_tables[0]); break; // the position table
        case 2: put32(ram, h.a, r.chance(2) ? 0u : g_tables[2]); break;                         // the rotation channel (or the formats)
        case 3: put32(ram, h.a, r.chance(3) ? 0u : g_tables[1]); break;                         // the scale table
        case 4: put32(ram, h.a, r.u32()); break;                                                // the formats
        case 5: put32(ram, h.a, g_tables[0] + 2u * r.small(16)); break;                         // a key array
        case 6: put32(ram, h.a, r.u32()); put32(ram, h.a + 4u, r.u32()); break;                 // a saved register
        case 7: put32(ram, h.a, r.small(kMaxKey)); break;                                       // a key index
        default: put32(ram, h.a, val(r, -2, 2)); break;
        }
    }
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = r.chance(4) ? 0u : r.next(); std::memcpy(&c->r[2], w, 16); }
    c->f[0] = bitsf(val(r, -2, 2));
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}

// ---- one side -------------------------------------------------------------------------------------------------------------
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[4] = {0x010ADE08u, 0x010AEAF8u, 0x010AE128u, 0x010AF070u};
static Body oldBody(int fn) { return fn == 0 ? decomp_hot46h::keyVec3 : fn == 1 ? decomp_hot46h::posKeyLerp : fn == 2 ? decomp_hot46h::optionNodeSample : decomp_hot46h::objectAnimSample; }
static Body newBody(int fn) { return fn == 0 ? key_sample::keyVec3 : fn == 1 ? key_sample::posKeyLerp : fn == 2 ? key_sample::optionNodeSample : key_sample::objectAnimSample; }
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntry[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    fn(g_ram[side], &c, &g_rt);
}
// Y3's entries on the new side (fn 0 / 1): their outputs into the context's places (the rest as the old body left them, not compared)
static void runY3(R5900Context &c, const R5900Context &old)
{
    setup(c);
    uint8_t *ram = g_ram[1];
    if (g_fn == 0)
        key_sample::keyVec3Direct(ram, (uint32_t)g_entry.r[4][0], g_entry.r[5][0], (uint32_t)g_entry.r[6][0], (uint32_t)g_entry.r[7][0]);
    else
    {
        key_sample::LerpRegs vu{c.vu0_vf[5], c.vu0_vf[6], c.vu0_vf[7], c.vu0_vf[8], c.vu0_acc, _mm_castsi128_ps(c.r[8])};
        uint32_t fcr = c.fcr31;
        key_sample::posKeyLerpDirect(ram, (uint32_t)g_entry.r[4][0], g_entry.r[5][0], (uint32_t)g_entry.r[6][0], g_entry.r[6][0] != 0, (uint32_t)g_entry.r[7][0],
                                 (uint32_t)g_entry.r[8][0], c.f[12], g_entry.sp - 0x20u, vu, fcr);
        c.vu0_vf[5] = vu.vf5; c.vu0_vf[6] = vu.vf6; c.vu0_vf[7] = vu.vf7; c.vu0_vf[8] = vu.vf8; c.vu0_acc = vu.acc; c.r[8] = _mm_castps_si128(vu.t0);
        c.fcr31 = fcr;
    }
    // (registers Y3 does not take from these entries: as the old side left them)
    for (int r = 0; r < 32; ++r) if (r != 8 || g_fn == 0) c.r[r] = old.r[r];
    for (int f = 0; f < 32; ++f) c.f[f] = old.f[f];
    c.vu0_vf[9] = old.vu0_vf[9];
    if (g_fn == 0) { for (int v = 5; v <= 8; ++v) c.vu0_vf[v] = old.vu0_vf[v]; c.vu0_acc = old.vu0_acc; c.fcr31 = old.fcr31; }
    c.hi = old.hi; c.lo = old.lo; c.pc = old.pc;
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF fn %d case %u: memory %s at %08x: old %02x new %02x\n", g_fn, cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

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
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 4; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            // a world where the whole body runs: format 2 keys, a fraction, every table
            Rng r{0x5EEDULL + (uint64_t)fn * 77};
            for (int tries = 0; tries < 10000; ++tries)
            {
                makeWorld(r);
                if (fn == 0 && g_entry.r[5][0] != 2) continue;
                if (fn == 1 && (g_entry.r[5][0] != 2 || g_entry.r[6][0] == 0 || fbits(g_entry.f[12]) == 0 || (fbits(g_entry.f[12]) >> 23) < 100)) continue;
                if (fn >= 2)
                {
                    const uint32_t rec = (uint32_t)g_entry.r[fn == 2 ? 7 : 5][0];
                    const float f = g_entry.f[12];
                    if (!(f > 0.5f && f < 10.0f) || f == std::floor(f) || (int32_t)g_entry.r[fn == 2 ? 8 : 6][0] < 12) continue;
                    if (!get32(g_ram[0], rec + 4u) || !get32(g_ram[0], rec + 8u) || !get32(g_ram[0], rec + 0xCu)) continue;
                }
                break;
            }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2];
            for (int side = 0; side < 2; ++side)
            {
                Body b = side ? newBody(fn) : oldBody(fn);
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
            }
            std::printf("BENCH fn %d old %.1f new %.1f ns a call (instant callees; the same world every call)\n", fn, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[4] = {0, 0, 0, 0}, done[4] = {0, 0, 0, 0}, calls = 0, hazard = 0, y3 = 0;
    for (int cs = 0; cs < cases * (only >= 0 ? 1 : 4); ++cs)
    {
        g_fn = only >= 0 ? only : cs % 4;
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        g_y3 = g_fn <= 1 && g_rng.chance(4);
        hazard += g_hazardOn;
        y3 += g_y3;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldBody(g_fn), c[0], log[0]);
        if (g_y3) runY3(c[1], c[0]);
        else runSide(1, newBody(g_fn), c[1], log[1]);
        ++done[g_fn];
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF fn %d case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", g_fn, cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF fn %d case %d%s: r%d old %016llx:%016llx new %016llx:%016llx\n", g_fn, cs, g_y3 ? " (y3)" : "", r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", g_fn, cs); }
        for (int f : {0, 12, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", g_fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 5; v <= 10; ++v)
        {
            const __m128 *a = v == 10 ? &c[0].vu0_acc : &c[0].vu0_vf[v], *b = v == 10 ? &c[1].vu0_acc : &c[1].vu0_vf[v];
            if (std::memcmp(a, b, 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, a, 16); std::memcpy(y, b, 16);
                std::printf("DIFF fn %d case %d%s: %s%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", g_fn, cs, g_y3 ? " (y3)" : "", v == 10 ? "acc" : "vf", v == 10 ? 0 : v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        }
        if (g_y3 && ((c[0].fcr31 ^ c[1].fcr31) & 0x800000u)) { ok = false; std::printf("DIFF fn %d case %d (y3): the condition bit\n", g_fn, cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", g_fn, cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[0] + bad[1] + bad[2] + bad[3] > 40) break; } // (resynced: a later case starts equal)
    }
    std::printf("RESULT %u %u %u %u %u %u %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], done[2], bad[2], done[3], bad[3], calls, hazard, y3);
    return 0;
}
'''


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    for d in ('/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb32-kit/vita/_deps/sse2neon-src',):
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def old_body():
    """decomp_hot46h.cpp at nb32 up to its D2 / D3 rounds: the four old bodies (the rounds' bodies after them are left out)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46h.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('// Unity builds: the helpers stay in this file.', 1)[0]
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                        '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                        '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(SOTC_DECOMP_STUB)
    open(os.path.join(inc, 'key_sample.h'), 'w').write(open(os.path.join(WT, 'game/overrides/key_sample.h')).read())
    src = open(os.path.join(WT, 'game/overrides/key_sample.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'key_sample.cpp'), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(DRIVER)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def run_all(exe, cases, seed, jobs, fn, env=None):
    per = [cases // jobs + (1 if i < cases % jobs else 0) for i in range(jobs)]

    def job(i):
        e = dict(os.environ)
        if env:
            e.update(env(i))
        return subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(seed * 101 + i), str(i % 2), '0', str(fn)], capture_output=True, text=True, env=e).stdout
    with ThreadPoolExecutor(jobs) as ex:
        return list(ex.map(job, range(jobs)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=33)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters), str(a.fn)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in ('key_sample.cpp', 'old_body.inc'):
                path = os.path.join(inc, f)
                rep = subprocess.run(['xcrun', 'llvm-cov', 'report', exe, '-instr-profile=' + prof, '-show-branch-summary', path], capture_output=True, text=True).stdout
                print(rep)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB33_COVDIR'):
                    open(os.path.join(os.environ['NB33_COVDIR'], f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if 'Branch (' in l and re.search(r'(True|False): 0\b', l)]
                print('%s: branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                unrun = [l for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:80]:
                    print('  ' + l.rstrip())
    tot = [0] * 11
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
    names = ('keyVec3', 'posKeyLerp', 'optionNodeSample', 'objectAnimSample')
    for i in range(4):
        if tot[2 * i]:
            print('  %-16s %6d cases, %d differ' % (names[i], tot[2 * i], tot[2 * i + 1]))
    bad = tot[1] + tot[3] + tot[5] + tot[7]
    print('%d curve decoder calls (%d cases with callee hazard writes, %d cases through the Y3 entries)' % (tot[8], tot[9], tot[10]))
    print('nb33_keysample_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0] + tot[2] + tot[4] + tot[6], bad))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
