#!/usr/bin/env python3
"""nb33_charactl_check.py (round NB33, docs/decomp_nb33.md): game/overrides/chara_ctrl.cpp (rootBlend = manager_sub_010C4220,
step = manager_sub_010CABA0, checkControlDef = CheckControlDef, as host C++) against the bodies they replace: decomp_hot46c.cpp
at git nb32 (round 46 / 47's statements on the thread's context: rootBlend, charaCtrl, checkControlDef; round D3's partial
bodies ran in front of two of them and fell back to them, and are not compared here), both compiled for the host into one
driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job
alternates the host's default float mode and the game thread's (ps2SetEeFloatingPointMode).

The callees are stand-ins both sides share (the same function of what they see): every guest call records what the callee can
observe and then acts as a callee may:
  recorded: the target, ra, sp; s0-s7 / fp / gp (128 bits) and f20-f22 (a callee saves them: round 47); the callee's own
  inputs (nb_abi's IN set of the real function, tools/nb32kit/abi_q.py): its argument registers (64 bits), f12-f14, the upper
  halves of v0 / v1 / a2 / t0 / fp, VU0's vf7.w / vf9.w / vf18.yzw / vf28.w where it reads them; a callback read from a class
  (an unknown function) records every general register (128 bits), hi / lo, f0-f31 and vf1-vf31; then hashes of the frame
  window and of the world's records (what it can read in memory);
  then, from a generator seeded by that record: its outputs where the real function writes them (16 bytes or a bone array at
  each output pointer), v0 (a class for GetCharacterClass, a layout for GetLayoutClass) and f0; one time in six a write into
  one of the records the body reads later (the read-order hazard); the caller-saved registers scrambled (half the cases:
  "quiet" callees leave every register but v0 / f0 as they found it, except what the real function always writes: memcmp's
  f0-f19 / hi / lo, manager_sub_010C71D8's VU0 vf4-vf17 / ACC), the callee-saved ones kept.
Compared after the call: the call records in order; every byte of the world (its records in a 256 KB arena, the frame window
around sp, the module's code page, the globals page at 0x118c000) and, every 16th case, all 32 MB; every general register (128
bits), hi / lo, f0 / f12-f14 / f20-f31, VU0 vf7-vf10 (nb_abi: the callers read vf7.w / vf8.w / vf9.w / vf10.yzw), pc. Not
compared (read by nothing: the IN sets above and the callers' reads): f1-f11 / f15-f19, fcr31, the other VU0 registers, ACC,
Q, the VU0 status.

usage: nb33_charactl_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
  --cases: cases per function (default 24 000; --fn 0 / 1 / 2: one function only, else all three); exit 1 on any difference;
  --mutant K: a wrong copy of chara_ctrl.cpp (expects differences); --cov: line / branch coverage of both sides (llvm-cov);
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
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    { return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu))); }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
'''

MUTANTS = {  # (text, replacement) in chara_ctrl.cpp
    # rootBlend
    1: ('            const bool blendRoot = lt(f21, 1.0f);', '            const bool blendRoot = lt(f20, 1.0f);'),
    2: ('        const uint64_t s7 = t.get(11) != 0u ? sx(t.get32(11) + 0x50u) : 0u;', '        const uint64_t s7 = t.get(11) != 0u ? sx(t.get32(11) + 0x40u) : 0u;'),
    3: ('                    s0 = g.word(fr->prevClass + 0x34u);', '                    s0 = g.word(fr->cls + 0x34u);'),
    4: ('            t.vf(10) = sel<7>(t.vf(10), r.v10);', '            t.vf(10) = r.v10;'),
    5: ('                const V v8 = sel<8>(t.vf(8), vsub(unitW(), bc<0>(w)));', '                const V v8 = sel<8>(t.vf(8), vsub(unitW(), bc<1>(w)));'),
    6: ('            if (static_cast<int32_t>(dot) < 0)\n', '            if (static_cast<int32_t>(dot) <= 0)\n'),
    7: ('                t.setQ(3, before);', '                t.setQ(3, last);'),
    8: ('            t.set(5, static_cast<uint32_t>(static_cast<int32_t>(neg) >> 16));', '            t.set(5, neg >> 16);'),
    9: ('            g.q(out2, t.vec(2));', '            g.q(out2, g.q(at(kDelta)));'),
    10: ('            const uint32_t rest = t.linked(kRestHi, kRestLo);', '            const uint32_t rest = t.linked(kRestHi, kRestHi);'),
    # step
    11: ('                    dx = (buttons & 0x1000u) == 0u ? 0.0f : 1.0f;', '                    dx = (buttons & 0x1000u) == 0u ? 1.0f : 0.0f;'),
    12: ('                        const float k = fromBits(0x3ECCCCCCu);', '                        const float k = fromBits(0x3E4CCCCDu);'),
    13: ('                            const float r = fdiv(az, fsub(az, bx));', '                            const float r = fdiv(az, fsub(bx, az));'),
    14: ('                v6 = sel<2>(v6, vadd(v6, bc<3>(k)));', '                v6 = sel<4>(v6, vadd(v6, bc<3>(k)));'),
    15: ('            auto timer = [&](uint32_t n) { return ((s2 * 998u + n) << 2) + kPads; };', '            auto timer = [&](uint32_t n) { return ((s2 * 998u + (n & 31u)) << 2) + kPads; };'),
    16: ('                S->cOnTime = held(kPads + 0xF2Cu);', '                S->cOnTime = held(kPads + 0xEACu);'),
    17: ('                if (static_cast<int32_t>(frames) >= 0)\n                    s = static_cast<float>', '                if (true)\n                    s = static_cast<float>'),
    18: ('            t.set(S3, s3);         // mult s3, s2, v1 (0x10cafb8)\n', ''),
    19: ('                t.set64(9, g.dword(status + 0x1D8u));\n', ''),
    20: ('            if (g.sbyte(cls + 0x9C4u) != 0)', '            if (g.sbyte(cls + 0x9C5u) != 0)'),
    21: ('            const bool keep = (S->flags & kKeepX) != 0u;', '            const bool keep = (S->flags & 0x80000u) != 0u;'),
    22: ('                t.vf(7) = p7;\n', ''),
    # checkControlDef
    23: ('        bool all = g.word(s0) == 1u;\n        while (!all)', '        bool all = g.word(s0) == 1u;\n        all = all || g.word(s0 + 0x30u) == 1u;\n        while (!all)'),
    24: ('            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));', '            t.hiLo(0u, sx(static_cast<uint32_t>(product)));'),
    25: ('        if (handle != 0u && handle != g.word(t.linked(kEmptyHi, kEmptyLo)))', '        if (handle != 0u)'),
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
#include "chara_ctrl.cpp"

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
// a weight: exactly 1 / 0 / just below 1 / above 1 often
static uint32_t weight(Rng &r)
{
    switch (r.small(8))
    {
    case 0: return fbits(1.0f);
    case 1: return 0u;
    case 2: return 0x3F7FFFFFu;
    case 3: return fbits(rf(r, 1.0, 2.0));
    case 4: return r.chance(3) ? 0x80000000u : oddBits(r);
    default: return fbits(rf(r, 0.0, 1.0));
    }
}

// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kCodeLo = 0x010C4000u, kCodeHi = 0x010CC000u;
static const uint32_t kGlobLo = 0x0118C000u, kGlobHi = 0x01194000u;
static const uint32_t kLowHi = 0x2000u; // (a null class's records)
static const uint32_t kCallbackA = 0x00300000u, kCallbackB = 0x00300100u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi; // the stack window
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn; // 0 rootBlend, 1 step, 2 checkControlDef
static uint32_t g_top;
// step's classes: objects -> classes
static uint32_t g_objA, g_objB, g_clsA, g_clsB, g_clsC, g_layout;
static uint32_t g_arr[4]; // arena addresses the stand-ins may point at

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
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi, float w)
{
    for (int i = 0; i < 3; ++i) put32(ram, a + 4u * i, val(r, lo, hi));
    put32(ram, a + 12u, r.chance(8) ? val(r, -2, 2) : fbits(w));
}
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6); // not unit length
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
static void putMat(uint8_t *ram, Rng &r, uint32_t a)
{
    for (int i = 0; i < 3; ++i) putVec(ram, r, a + 16u * i, -1, 1, 0.0f);
    putVec(ram, r, a + 48u, -50, 50, 1.0f);
}
static void jal(uint8_t *ram, uint32_t site, uint32_t target) { put32(ram, site, 0x0C000000u | (target >> 2)); }
static void reloc(uint8_t *ram, uint32_t hi, uint32_t lo, uint32_t value)
{
    const uint32_t l = value & 0xFFFFu;
    const uint32_t h = (value - (uint32_t)(int32_t)(int16_t)l) >> 16;
    put32(ram, hi, 0x3C000000u | h);
    put32(ram, lo, 0x24000000u | l);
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

static void worldRoot(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    int n;
    switch (r.small(10)) { case 0: n = 0; break; case 1: n = -(int)(1 + r.small(3)); break; case 2: n = 1; break; default: n = 2 + (int)r.small(14); }
    g_winLo = entrySp - 0x1B0u - 0x20u * (n > 0 ? n : 0) - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    const uint32_t cap = 32u * 16u;
    const uint32_t skel = alloc(r, 0x20u);
    put32(ram, skel + 4u, (uint32_t)n);
    const uint32_t outQ = alloc(r, cap), prevPose = alloc(r, cap), rec = alloc(r, 0x20u), scale = alloc(r, 16u), rotQ = alloc(r, 16u);
    const uint32_t cls = alloc(r, 0x60u), prevCls = alloc(r, 0x60u), vecS4 = alloc(r, 16u), out2 = alloc(r, 16u);
    const uint32_t a0v = alloc(r, 16u), a1v = alloc(r, 16u), axis = alloc(r, 16u), rest = alloc(r, 16u);
    for (uint32_t i = 0; i < 32; ++i) { putQuat(ram, r, outQ + 16u * i); putQuat(ram, r, prevPose + 16u * i); }
    if (r.chance(8)) for (uint32_t i = 0; i < 32; ++i) std::memcpy(ram + prevPose + 16u * i, ram + outQ + 16u * i, 16); // equal poses (dot >= 0)
    put32(ram, rec + 8u, val(r, 0, 100)); put32(ram, rec + 0xCu, val(r, 0, 100));
    putVec(ram, r, scale, 0, 2, 1.0f);
    putQuat(ram, r, rotQ);
    put32(ram, cls + 0x34u, r.chance(3) ? 0u : r.u32() | 1u); put32(ram, prevCls + 0x34u, r.chance(3) ? 0u : r.u32() | 1u);
    putVec(ram, r, vecS4, -5, 5, 1.0f); putVec(ram, r, out2, -5, 5, 1.0f); putVec(ram, r, a0v, -100, 100, 1.0f); putVec(ram, r, a1v, -100, 100, 1.0f);
    putVec(ram, r, axis, -1, 1, 0.0f); putQuat(ram, r, rest);
    // the stack arguments
    put32(ram, entrySp + 0x00u, r.chance(3) ? 0u : prevCls);
    put32(ram, entrySp + 0x08u, vecS4);
    put32(ram, entrySp + 0x10u, out2);
    put32(ram, entrySp + 0x18u, prevPose);
    put32(ram, entrySp + 0x20u, r.chance(2) ? 0u : r.u32() | (r.chance(2) ? 1u : 0x100u));
    // the code: SetQuaternionByAxisRotateVWithNoRegularize's sites, the axis and rest pairs
    std::memset(ram + kCodeLo, 0, kCodeHi - kCodeLo);
    for (uint32_t s : {0x010C4314u, 0x010C4418u, 0x010C4570u, 0x010C48F4u}) jal(ram, s, 0x1BBDA8u);
    reloc(ram, 0x010C4304u, 0x010C4310u, axis); reloc(ram, 0x010C4408u, 0x010C4414u, axis + (r.chance(2) ? 0u : 4u));
    reloc(ram, 0x010C4560u, 0x010C4568u, axis); reloc(ram, 0x010C48E4u, 0x010C48ECu, axis);
    reloc(ram, 0x010C4B40u, 0x010C4B48u, rest);
    // the registers
    g_entry.r[4][0] = r.chance(3) ? 0 : sx(a0v);
    g_entry.r[5][0] = r.chance(3) ? 0 : sx(a1v);
    g_entry.r[6][0] = r.chance(12) ? 0 : sx(outQ);
    g_entry.r[7][0] = sx(rec);
    g_entry.r[8][0] = sx(skel);
    g_entry.r[9][0] = sx(scale);
    g_entry.r[10][0] = sx(rotQ);
    g_entry.r[11][0] = r.chance(4) ? 0 : sx(cls);
    g_entry.f[12] = bitsf(val(r, 0, 100)); g_entry.f[13] = bitsf(weight(r)); g_entry.f[14] = bitsf(weight(r));
    g_arr[0] = outQ; g_arr[1] = prevPose; g_arr[2] = skel; g_arr[3] = cls;
    hz(cls + 0x34u); hz(prevCls + 0x34u); hz(rec + 8u); hz(rec + 0xCu); hz(entrySp + 0x18u, 1); hz(entrySp + 0x10u, 1); hz(entrySp + 0x20u, 2);
    hz(entrySp + 0x00u, 3); hz(entrySp - 0x1B0u + 0xF0u, 1); hz(entrySp - 0x1B0u + 0x100u, 1); hz(entrySp - 0x1B0u + 0xF4u, 1);
    hz(scale); hz(rotQ); hz(vecS4); hz(out2); hz(rest); hz(axis);
}

static uint32_t g_status;
static void putClass(Rng &r, uint8_t *ram, uint32_t c, uint32_t objSelf, uint32_t objOther)
{
    put16(ram, c + 0x370u, (uint16_t)(r.chance(2) ? 2 : r.small(5)));
    put32(ram, c + 0x414u, r.u32());
    ram[c + 0x52Au] = (uint8_t)r.u32();
    ram[c + 0x537u] = (uint8_t)r.u32();
    for (uint32_t k = 0; k < 0x200u; k += 4) put32(ram, c + 0x760u + k, r.chance(3) ? val(r, -2, 2) : r.u32());
    put32(ram, c + 0x760u + 0x78u, r.u32() & (r.chance(2) ? 0x40000u : 0xFFFFFFFFu)); put32(ram, c + 0x760u + 0x7Cu, r.u32());
    put32(ram, c + 0x950u, r.chance(4) ? objSelf : objOther);
    const uint32_t k = r.small(4);
    put32(ram, c + 0x960u, k < 2 ? objSelf : k == 2 ? objOther : r.u32());
    ram[c + 0x9C4u] = r.chance(2) ? 0 : (uint8_t)(1 + r.small(255));
    put32(ram, c + 0x9C8u, r.chance(2) ? 0u : kCallbackA);
    put32(ram, c + 0x9CCu, r.chance(2) ? 0u : kCallbackB);
    put32(ram, c + 0x1070u, r.chance(3) ? 1u : r.chance(2) ? 0u : r.u32());
}
static void worldStep(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x4C0u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_objA = alloc(r, 0x40u); g_objB = alloc(r, 0x40u);
    g_clsA = alloc(r, 0x1100u); g_clsB = alloc(r, 0x1100u); g_clsC = alloc(r, 0x1100u);
    putClass(r, ram, g_clsA, g_objA, g_objB); putClass(r, ram, g_clsB, g_objB, g_objA); putClass(r, ram, g_clsC, g_objA, g_objB);
    g_status = g_clsA + 0x760u;
    const uint32_t facing = alloc(r, 16u); putQuat(ram, r, facing);
    for (uint32_t c : {g_clsA, g_clsB, g_clsC}) put32(ram, c + 0x13Cu, facing);
    g_layout = alloc(r, 0x200u);
    const uint32_t mat = alloc(r, 0x40u); putMat(ram, r, mat);
    put32(ram, g_layout + 0x158u, mat);
    const uint32_t forward = alloc(r, 16u); putVec(ram, r, forward, -1, 1, 0.0f);
    const uint32_t map = alloc(r, 0x20u);
    for (int i = 0; i < 8; ++i) put32(ram, map + 4u * i, r.chance(10) ? r.small(4096) : r.chance(50) ? r.u32() : r.small(32));
    // the globals: the status default, the pads, the slip word
    for (uint32_t a = kGlobLo; a < kGlobHi; a += 4) put32(ram, a, r.chance(3) ? r.u32() : r.chance(2) ? 0u : r.u32() & 0xFFFFu);
    for (uint32_t k = 0; k < 0x80u; k += 4) put32(ram, 0x0118C690u + k, r.chance(2) ? val(r, -2, 2) : r.u32());
    put32(ram, 0x0118C690u + 0x78u, r.u32() & (r.chance(2) ? 0x40000u : 0xFFFFFFFFu));
    put32(ram, 0x0118C9F0u, r.chance(2) ? 0u : r.u32());
    for (int p = 0; p < 2; ++p)
    {
        const uint32_t P = 0x0118D680u + 0xF98u * p;
        for (uint32_t w : {0u, 8u, 0xCu}) put32(ram, P + w, r.chance(4) ? 0u : r.u32());
        for (uint32_t k = 0xE88u; k < 0xF90u; k += 4) put32(ram, P + k, r.chance(8) ? r.u32() | 0x80000000u : r.small(2000));
    }
    std::memset(ram + kCodeLo, 0, kCodeHi - kCodeLo);
    jal(ram, 0x010CAD64u, 0x1B2058u); jal(ram, 0x010CB0D4u, 0x1BA4D0u); jal(ram, 0x010CB874u, 0x128188u);
    reloc(ram, 0x010CB04Cu, 0x010CB054u, forward);
    reloc(ram, 0x010CB0C8u, 0x010CB0D0u, alloc(r, 16u));
    // the registers
    g_entry.r[4][0] = sx(g_objA);
    const uint32_t k = r.small(4);
    g_entry.r[5][0] = k == 0 ? 0 : k == 1 ? 1 : sx(r.u32());
    g_entry.r[6][0] = sx(map);
    const uint32_t j = r.small(3);
    g_entry.r[7][0] = j == 0 ? 0 : j == 1 ? 1 : r.next();
    g_entry.f[12] = bitsf(val(r, 0, 1));
    g_arr[0] = g_status; g_arr[1] = g_clsA; g_arr[2] = map; g_arr[3] = g_clsB;
    for (uint32_t off : {0x960u, 0x9C8u, 0x9CCu, 0x1070u, 0x414u, 0x9C4u, 0x370u, 0x52Au, 0x537u, 0x950u})
    {
        hz(g_clsA + off, off == 0x960u || off == 0x9C8u || off == 0x9CCu || off == 0x950u ? 4 : 0);
        hz(g_clsB + off, off == 0x960u || off == 0x9C8u || off == 0x9CCu || off == 0x950u ? 4 : 0);
    }
    hz(g_status + 0x78u, 2); hz(g_status + 8u); hz(g_status + 4u); hz(0x0118C9F0u, 2); hz(0x0118D680u + 8u, 2); hz(0x0118D680u, 2); hz(0x0118D680u + 0xF98u + 0xCu, 2);
    hz(map + 8u, 2); hz(map + 0x1Cu, 2); hz(g_layout + 0x158u, 5); hz(facing); hz(forward); hz(entrySp - 0x4C0u + 0x440u, 4); hz(entrySp - 0x4C0u + 0x448u, 2);
}

static void worldCcd(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x30u - 0x200u;
    g_winHi = entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    const uint32_t empty = alloc(r, 0x20u), handle = alloc(r, 0x20u), table = alloc(r, 0x10u), holder = alloc(r, 0x10u), emptyObj = alloc(r, 0x20u);
    const uint32_t stride = r.chance(4) ? 0x30u : 0x30u + 0x10u * r.small(8);
    const uint32_t nIdx = 1u + r.small(12);
    const uint32_t base = alloc(r, stride * nIdx + 0x30u * 8u);
    for (uint32_t a = base; a < base + stride * nIdx + 0x30u * 8u; a += 4) put32(ram, a, r.chance(3) ? 0u : r.u32());
    const uint32_t index = r.chance(20) ? r.small(4096) : r.small(nIdx);
    // each list: 0..5 conditions then the end (1)
    for (uint32_t i = 0; i < nIdx; ++i)
    {
        const uint32_t n = r.small(6);
        for (uint32_t c = 0; c < n; ++c) { put32(ram, base + stride * i + 0x30u * c, r.chance(2) ? 0u : r.u32() | 2u); }
        put32(ram, base + stride * i + 0x30u * n, 1u);
    }
    put32(ram, handle + 8u, table); put32(ram, handle + 0x10u, base);
    put32(ram, table + 0xCu, r.chance(30) ? (uint32_t)-(int32_t)stride : stride);
    put32(ram, empty, emptyObj); // the empty list's handle (the relocated pair points at it)
    put32(ram, emptyObj + 8u, table); put32(ram, emptyObj + 0x10u, base + stride);
    const uint32_t rec = alloc(r, 0x10u);
    const uint32_t k = r.small(8);
    if (k == 0) put32(ram, rec, (r.u32() & 0xFFFC0000u)); // back 0: no handle
    else
    {
        put32(ram, holder, k == 1 ? 0u : k == 2 ? emptyObj : handle);
        put32(ram, rec, ((rec - holder) & 0x3FFFFu) | (index << 18) | (r.chance(4) ? 0xC0000000u : 0u));
    }
    std::memset(ram + kCodeLo, 0, kCodeHi - kCodeLo);
    reloc(ram, 0x010CBD98u, 0x010CBD9Cu, empty);
    g_entry.r[4][0] = r.next(); g_entry.r[5][0] = r.next(); g_entry.r[6][0] = r.next();
    g_entry.r[7][0] = sx(rec);
    g_arr[0] = base; g_arr[1] = rec; g_arr[2] = handle; g_arr[3] = base;
    for (uint32_t i = 0; i < 8; ++i) hz(base + stride * (index % nIdx) + 0x30u * i, 6);
    hz(handle + 0x10u, 1); hz(table + 0xCu, 2); hz(rec, 2);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    std::memset(ram + kArena, 0, kArenaSize);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    if (g_fn == 0) worldRoot(r, ram); else if (g_fn == 1) worldStep(r, ram); else worldCcd(r, ram);
    g_entry.r[29][0] = sx(g_entry.sp);
    g_entry.r[31][0] = sx(0x010D0000u + 8u * r.small(64));
    g_entry.r[28][0] = sx(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1] + kCodeLo, ram + kCodeLo, kCodeHi - kCodeLo);
    std::memcpy(g_ram[1] + kGlobLo, ram + kGlobLo, kGlobHi - kGlobLo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees --------------------------------------------------------------------------------------------------------
enum In : uint32_t { A0 = 1, A1 = 2, A2 = 4, A3 = 8, T0 = 16, T1 = 32, T2 = 64, T3 = 128, F12 = 256, F13 = 512, F14 = 1u << 18, HV0 = 1024, HV1 = 2048,
                     HA2 = 4096, HT0 = 8192, HFP = 1u << 19, V7W = 16384, V9W = 32768, V18 = 65536, V28W = 131072, ALL = 1u << 30 };
enum Must : uint32_t { MF = 1, MVU = 2 };
struct Callee { uint32_t addr; uint32_t in; int kind; uint32_t must; };
// kind: 0 nothing, 1 out a0 (16), 2 out a0 / a1 (16), 3 v0 an angle, 4 bones at a0 (t2 of them), 5 bones at a0 (a2's count),
// 6 bones at a0 changed (a2's count), 7 the callback 010C3CC0 (bones at a2, v0), 8 GetCharacterClass, 9 GetLayoutClass,
// 10 the pad's x / z at a0, 11 memcmp (v0 -1 / 0 / 1), 12 a condition (v0), 13 an unknown function (v0 any)
static const Callee kCallees[] = {
    {0x10B4098u, A0 | A1 | A2, 1, 0}, {0x10B7650u, A0, 3, 0}, {0x10B67A8u, A0 | A1 | A2 | F12 | F13 | F14, 2, 0},
    {0x10C3FD8u, A0 | A1 | A2 | A3 | T0 | T1 | T2 | HV0 | HA2 | HT0 | V18, 4, 0}, {0x10B4FD8u, A0 | A1 | A2 | HV0 | HA2 | HT0 | F12 | V18, 5, 0},
    {0x10B7690u, A0 | A1 | A2, 6, 0}, {0x10C3CC0u, A0 | A1 | A2 | A3 | T0 | V28W, 7, 0}, {0x1BBDA8u, A0 | A1 | A2, 1, 0},
    {0x10C0A70u, A0, 8, 0}, {0x10CC788u, A0 | F12, 0, 0}, {0x10CC7A0u, A0, 0, 0}, {0x1166BA0u, A0 | A1, 0, 0}, {0x10F1A20u, A0, 9, 0},
    {0x10C71D8u, A0 | A1 | A2 | V18 | V28W, 0, MVU}, {0x10D37C8u, A0 | F12 | V7W | V9W | V18 | V28W, 0, 0}, {0x10C9B10u, A0 | A1 | A2 | A3, 0, 0},
    {0x10D38B0u, A0 | F12 | V7W | V9W | V18 | V28W, 0, 0}, {0x10CA230u, A0 | A1 | A2 | A3 | T0 | HV1 | HT0 | HFP | V18, 0, 0}, {0x10C1120u, A0, 0, 0},
    {0x1B2058u, A0 | A1, 10, 0}, {0x1BA4D0u, A0 | A1 | A2 | A3 | HV1 | V7W, 1, 0}, {0x128188u, A0 | A1 | A2 | A3 | T0 | T1 | T2 | T3, 11, MF},
    {0x10C7B28u, A0 | A1 | A2 | A3, 12, 0}, {kCallbackA, ALL, 13, 0}, {kCallbackB, ALL, 13, 0},
};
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
static void benchStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t sp);
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { benchStub(ram, c, target, sp); return; }
    const Callee *cl = nullptr;
    for (const Callee &k : kCallees) if (k.addr == target) cl = &k;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp); L.push_back(cl ? cl->in : 0xFFFFFFFFu);
    auto hiOf = [&](int r) { uint64_t v; std::memcpy(&v, reinterpret_cast<uint8_t *>(&c->r[r]) + 8, 8); return v; };
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) { L.push_back(GPR_U64(c, r)); L.push_back(hiOf(r)); }
    L.push_back(fbits(c->f[20]) | ((uint64_t)fbits(c->f[21]) << 32)); L.push_back(fbits(c->f[22]));
    const uint32_t in = cl ? cl->in : ALL;
    const int regs[8] = {4, 5, 6, 7, 8, 9, 10, 11};
    for (int i = 0; i < 8; ++i) if (in & (1u << i)) L.push_back(GPR_U64(c, regs[i]));
    if (in & F12) L.push_back(fbits(c->f[12]));
    if (in & F13) L.push_back(fbits(c->f[13]));
    if (in & F14) L.push_back(fbits(c->f[14]));
    auto lane = [&](int v, int l) { uint32_t w[4]; std::memcpy(w, &c->vu0_vf[v], 16); return (uint64_t)w[l]; };
    if (in & HV0) L.push_back(hiOf(2));
    if (in & HV1) L.push_back(hiOf(3));
    if (in & HA2) L.push_back(hiOf(6));
    if (in & HT0) L.push_back(hiOf(8));
    if (in & HFP) L.push_back(hiOf(30));
    if (in & V7W) L.push_back(lane(7, 3));
    if (in & V9W) L.push_back(lane(9, 3));
    if (in & V18) { L.push_back(lane(18, 1)); L.push_back(lane(18, 2)); L.push_back(lane(18, 3)); }
    if (in & V28W) L.push_back(lane(28, 3));
    if (in & ALL)
    {
        for (int r = 1; r < 32; ++r) { L.push_back(GPR_U64(c, r)); L.push_back(hiOf(r)); }
        L.push_back(c->hi); L.push_back(c->lo);
        for (int f = 0; f < 32; ++f) L.push_back(fbits(c->f[f]));
        for (int v = 1; v < 32; ++v) for (int l = 0; l < 4; ++l) L.push_back(lane(v, l));
    }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x500u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kGlobLo, kGlobHi));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    ++g_calls;
    auto out16 = [&](uint32_t a, double lo, double hi)
    {
        if (!inWorld(a, 16)) return;
        for (int i = 0; i < 4; ++i) put32(ram, (a & ~15u) + 4u * i, val(r, lo, hi));
    };
    auto quat16 = [&](uint32_t a) { if (inWorld(a, 16)) putQuat(ram, r, a & ~15u); };
    auto bones = [&](uint32_t a, int32_t n) { if (n <= 0 || n > 32) return; for (int i = 0; i < n; ++i) if (!r.chance(8)) quat16(a + 16u * i); };
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5), a2 = (uint32_t)GPR_U64(c, 6);
    uint64_t v0 = r.next();
    float f0 = bitsf(val(r, -2, 2));
    const int kind = cl ? cl->kind : 13;
    switch (kind)
    {
    case 1: if (target == 0x1BBDA8u) quat16(a0); else out16(a0, -10, 10); break;
    case 2: out16(a0, -10, 10); out16(a1, -10, 10); break;
    case 3: v0 = r.chance(4) ? 0 : r.next(); break;
    case 4: bones(a0, (int32_t)GPR_U64(c, 10)); break;
    case 5: bones(a0, (int32_t)get32(ram, a2 + 4u)); break;
    case 6: bones(a0, (int32_t)get32(ram, a2 + 4u)); break;
    case 7: bones(a2, (int32_t)get32(ram, a0 + 4u)); break;
    case 8: { const uint32_t o = a0; uint32_t cls = o == g_objA ? g_clsA : o == g_objB ? g_clsB : g_clsC; if (r.chance(200)) cls = 0; v0 = sx(cls); } break;
    case 9: v0 = sx(g_layout); break;
    case 10:
        if (inWorld(a0, 16))
        {
            for (int i = 0; i < 4; ++i)
            {
                uint32_t b;
                switch (r.small(6)) { case 0: b = 0u; break; case 1: b = fbits(rf(r, -0.45, 0.45)); break; case 2: b = r.chance(2) ? fbits(1.0f) : fbits(-1.0f); break; case 3: b = oddBits(r); break; default: b = fbits(rf(r, -1.5, 1.5)); }
                put32(ram, (a0 & ~15u) + 4u * i, b);
            }
        }
        break;
    case 11: v0 = sx((uint32_t)((int)r.small(3) - 1)); break;
    case 12: v0 = r.chance(4) ? 0 : r.next() | 1; break;
    default: break;
    }
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, g_arr[r.small(2)] + 16u * r.small(4)); break;           // a pointer
        case 2: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;                      // a word
        case 3: put32(ram, h.a, r.chance(2) ? 0u : g_arr[3]); break;                     // a class or none
        case 4: { const uint32_t k = r.small(3); put32(ram, h.a, k == 0 ? 0u : k == 1 ? g_objA : g_objB); } break;
        case 5: put32(ram, h.a, g_arr[0] + 16u * r.small(8)); break;
        case 6: put32(ram, h.a, r.chance(2) ? 1u : r.u32() | 2u); break;                 // a condition's first word
        default: if (r.chance(2)) put32(ram, h.a, val(r, -1, 2)); else ram[h.a & PS2_RAM_MASK] = (uint8_t)r.u32(); break;
        }
    }
    // a callee's leftovers: the caller-saved registers scrambled
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    const uint32_t must = cl ? cl->must : 0u;
    for (int i = 0; i < 20; ++i) if (i == 0 || (must & MF) || (!g_quiet && !r.chance(3))) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->f[0] = f0;
    for (int i = 1; i < 32; ++i)
    {
        const bool m = (must & MVU) && i >= 4 && i <= 17 && i != 9;
        if (m || (!g_quiet && !r.chance(3))) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    }
    if (must & MF) { c->hi = r.next(); c->lo = r.next(); }
    if (g_quiet) return;
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}

// The bench's callees: instant (no records, no hashes): v0 / f0 as a fixed function of the target, outputs untouched.
static void benchStub(uint8_t *, R5900Context *c, uint32_t target, uint32_t)
{
    uint64_t v0 = 1;
    if (target == 0x10C0A70u) v0 = sx(g_clsA);
    else if (target == 0x10F1A20u) v0 = sx(g_layout);
    else if (target == 0x10C7B28u) { static unsigned n; v0 = (++n % 4) ? 1 : 0; } // (a condition: the walk ends)
    else if (target == 0x128188u) v0 = 0;
    SET_GPR_U64(c, 2, v0);
    c->f[0] = 0.5f;
}

// ---- one side -------------------------------------------------------------------------------------------------------------
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[3] = {0x010C4220u, 0x010CABA0u, 0x010CBD48u};
static Body oldBody(int fn) { return fn == 0 ? decomp_hot46c::rootBlend : fn == 1 ? decomp_hot46c::charaCtrl : decomp_hot46c::checkControlDef; }
static Body newBody(int fn) { return fn == 0 ? chara_ctrl::rootBlend : fn == 1 ? chara_ctrl::step : chara_ctrl::checkControlDef; }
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
        for (int fn = 0; fn < 3; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            // a world where the whole body runs: root and pose sections, both blends, the pad
            Rng r{0x5EEDULL + (uint64_t)fn * 77};
            for (int tries = 0; tries < 1000; ++tries)
            {
                makeWorld(r);
                if (fn == 0 && (g_entry.r[11][0] == 0 || g_entry.r[6][0] == 0 || (int32_t)get32(g_ram[0], (uint32_t)g_entry.r[8][0] + 4u) < 8 || fbits(g_entry.f[13]) >= 0x3F800000u || fbits(g_entry.f[14]) >= 0x3F800000u || g_entry.r[4][0] == 0)) continue;
                if (fn == 1 && (g_entry.r[7][0] != 1)) continue;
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
    unsigned bad[3] = {0, 0, 0}, done[3] = {0, 0, 0}, calls = 0, hazard = 0;
    unsigned kinds[64] = {0};
    const unsigned nk = sizeof kCallees / sizeof kCallees[0];
    for (int cs = 0; cs < cases * (only >= 0 ? 1 : 3); ++cs)
    {
        g_fn = only >= 0 ? only : cs % 3;
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazard += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldBody(g_fn), c[0], log[0]);
        runSide(1, newBody(g_fn), c[1], log[1]);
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
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) { ++calls; for (unsigned k = 0; k < nk; ++k) if (kCallees[k].addr == (uint32_t)log[0][i]) ++kinds[k]; }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(kCodeLo, kCodeHi, "code", cs);
        ok &= cmpRegion(kGlobLo, kGlobHi, "globals", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF fn %d case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", g_fn, cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", g_fn, cs); }
        for (int f : {0, 12, 13, 14, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", g_fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 7; v <= 10; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t a[4], b[4]; std::memcpy(a, &c[0].vu0_vf[v], 16); std::memcpy(b, &c[1].vu0_vf[v], 16);
                std::printf("DIFF fn %d case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", g_fn, cs, v, a[0], a[1], a[2], a[3], b[0], b[1], b[2], b[3]);
            }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", g_fn, cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[0] + bad[1] + bad[2] > 40) break; } // (resynced: a later case starts equal)
    }
    std::printf("RESULT %u %u %u %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], done[2], bad[2], calls, hazard);
    std::printf("KINDS");
    for (unsigned k = 0; k < nk; ++k) std::printf(" %x:%u", kCallees[k].addr, kinds[k]);
    std::printf("\n");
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
    """decomp_hot46c.cpp at nb32 up to its registrations: the three old bodies (round D3's parts after them are left out)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46c.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('namespace decomp_hot46c { void rootBlendSw', 1)[0]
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
    src = open(os.path.join(WT, 'game/overrides/chara_ctrl.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'chara_ctrl.cpp'), 'w').write(src)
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
            for f in ('chara_ctrl.cpp', 'old_body.inc'):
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
    tot = [0] * 8
    kinds = {}
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('KINDS'):
                for it in line.split()[1:]:
                    k, v = it.split(':')
                    kinds[k] = kinds.get(k, 0) + int(v)
    names = ('rootBlend', 'step', 'checkControlDef')
    for i in range(3):
        if tot[2 * i]:
            print('  %-16s %6d cases, %d differ' % (names[i], tot[2 * i], tot[2 * i + 1]))
    bad = tot[1] + tot[3] + tot[5]
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[6], tot[7]))
    print('  calls by callee: ' + ' '.join('%s:%d' % kv for kv in sorted(kinds.items())))
    print('nb33_charactl_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0] + tot[2] + tot[4], bad))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
