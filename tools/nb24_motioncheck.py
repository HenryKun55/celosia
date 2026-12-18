#!/usr/bin/env python3
"""nb24_motioncheck.py (round NB24, docs/decomp_nb24.md): the check of game/overrides/motion_core.h, the motion loops as host
functions on their own registers, against the recompiled functions they replaced (build/agent-scratch/x1/runner):
GetMotionIntFrame, manager_sub_010B81F8, GetMotionFloatFrameNoCaribration, GetMotionRootFloatFrame, manager_sub_010BC4F0.

Both sides are compiled for the host into one driver with the tree's ps2_runtime_macros.h, in the game thread's float mode
(ps2SetEeFloatingPointMode: round toward zero, denormals flushed), -ffp-contract=off -frounding-math. The generated side is
whole: its calls of curveEval (manager_sub_010AC6C8) and manager_sub_010B81F8 run the generated functions (not stubs), so the
native's inline decoder (curve_core's body on a local register file) and its direct calls are compared with the original
code. Every other callee (GetObjectAnimationFloatFrame, GetTRS..., manager_sub_010AD048, the option nodes' callees,
iosJumpRecoverPoint, iosGetSinCosf inside curveEval) is a recording stub seeded by the case and the call's number: it writes
random results at its pointer arguments, answers v0 and clobbers the caller-saved registers.

The contract compared (the MIPS ABI: what a caller or a callee can read):
  - every stub call's record: the target, ra, sp, a0-a3 / t0 (64 bits), f12 / f13, and a hash of the live memory regions
    (the outs, the character, its arrays) at the call: the order of the stores against the calls;
  - at the end: pc = the entry ra; sp, ra, s0-s7, gp, fp (64 bits), f20-f31; all 32 MB of memory except the dead stack below
    the entry sp (0x01d00000 .. sp: the frames' saves and spills, which the natives do not write), the call count.
Not compared (scratch, not readable by a caller): at, v0 / v1, a0-t9 at the end, f0-f19, fcr31, hi / lo, VU0.

The cases: a motion world per case (handle / table / element / motion / header as nb17_motioncheck, the empty table, the
blend type relinked in half the cases), the header's formats realistic (3-6, 12, 0) or any byte (2 / 13: the slot through
callGuest, >= 15: vf0), channels with realistic or edge words (+-0, denormals, Inf, NaN, huge, random) and their key / record
tables, channel pointers random words in 1 of 10; counts -3..12, 4095-4097, 5000, 64-bit values; frames integer, quarters,
any float, NaN / Inf; registers random (upper halves too).

usage: nb24_motioncheck.py [--cases N] [--seed S] [--jobs J] [--only NAME] [--mutant K] [--bench]
  (exit 1 on any difference, or a native path never reached; --mutant K: a deliberately wrong copy of motion_core.h, expects
  differences). Run it under build/agent-scratch/shared/memcap.sh (each job ~110 MB).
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
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')
sys.path.insert(0, TOOLS)

FUNCS = [  # (id, generated name, native, entry)
    (0, 'GetMotionIntFrame_0x10b3e98', 'intFrame', 0x10B3E98),
    (1, 'manager_sub_010B81F8_0x10b81f8', 'motionKeys', 0x10B81F8),
    (2, 'GetMotionFloatFrameNoCaribration_0x10ad1b0', 'floatFrame', 0x10AD1B0),
    (3, 'GetMotionRootFloatFrame_0x10b4478', 'rootFloatFrame', 0x10B4478),
    (4, 'manager_sub_010BC4F0_0x10bc4f0', 'optionNodes', 0x10BC4F0),
]
CURVE = 'manager_sub_010AC6C8_0x10ac6c8'
NCOV = 21
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]
STUB_H = STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                        '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                        '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }')

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <chrono>
#include <cmath>
#include <vector>
static unsigned g_br[@NBR@][2];
static inline bool cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; return t; }
unsigned g_mcov[64];
#include "motion_core.h"
@OLDINC@
@GENS@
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
@DECLS@
unsigned curve_core::g_cov[64];
static PS2Runtime g_rt;
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static double unif() { return (double)(nx() >> 11) * (1.0 / 9007199254740992.0); }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static uint32_t rfloat(double lo, double hi) { return fbits((float)(lo + (hi - lo) * unif())); }
static uint32_t odd()
{
    const uint32_t s = small(2) << 31;
    switch (small(9))
    {
    case 0: return s;
    case 1: return s | (1u + small((1u << 23) - 1u));
    case 2: return s | 0x7F800000u;
    case 3: return s | 0x7F800000u | (1u + small((1u << 23) - 1u));
    case 4: return s | ((250u + small(5)) << 23) | small(1u << 23);
    case 5: return s | ((1u + small(3)) << 23) | small(1u << 23);
    case 6: return s | 0x7F7FFFFFu;
    case 7: return s | ((100u + small(60)) << 23) | small(1u << 23);
    default: return (uint32_t)nx();
    }
}
static uint32_t fnum()
{
    const uint32_t k = small(10);
    if (k == 0) return odd();
    if (k == 1) return (uint32_t)nx();
    return rfloat(-2.0, 2.0);
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static void wrand(uint8_t *ram, uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; ++i) ram[(a + i) & PS2_RAM_MASK] = (uint8_t)nx(); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_curveRuns, g_keysRuns;
static unsigned g_tgt[24][2];
static uint32_t g_plain, g_blend, g_emptyAt;
static bool g_bench;
static unsigned g_skipped;
static uint64_t hashRegion(const uint8_t *ram, uint32_t a, uint32_t n)
{
    uint64_t h = 1469598103934665603ULL;
    const uint64_t *p = (const uint64_t *)(ram + a);
    for (uint32_t i = 0; i < n / 8u; ++i) h = (h ^ p[i]) * 1099511628211ULL;
    return h;
}
static void put(const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); }
static void recordCall(const uint8_t *rdram, const R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    put(&target, 4); put(&ra, 4); put(&sp, 4);
    for (int r : {4, 5, 6, 7, 8}) { const uint64_t v = GPR_U64(ctx, r); put(&v, 8); }
    put(&ctx->f[12], 4); put(&ctx->f[13], 4);
    const uint64_t h[3] = {hashRegion(rdram, 0x00500000u, 0x4000u), hashRegion(rdram, 0x00800000u, 0x10000u), hashRegion(rdram, 0x008B0000u, 0x3000u)};
    put(h, sizeof(h));
}
static bool arena(uint32_t a) { return a >= 0x00400000u && a < 0x01FF0000u; }
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    SET_GPR_U32(ctx, 29, sp);
    if (target == 0x10AC6C8u) { ++g_curveRuns; ctx->pc = target; @CURVE@(rdram, ctx, &g_rt); return; }  // the generated curveEval
    if (target == 0x10B81F8u) { ++g_keysRuns; ctx->pc = target; @KEYS@(rdram, ctx, &g_rt); return; }   // the generated manager_sub_010B81F8
    if (!g_bench) recordCall(rdram, ctx, target, ra, sp);
    const uint64_t keep = g_x;
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    for (int i = 0; i < 24; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    const uint32_t a0 = GPR_U32(ctx, 4);
    uint64_t v0 = nx();
    unsigned keys = 1;
    if (target == 0x10B1458u) keys = 3;
    if (target == 0x10B2790u) v0 = (nx() & 1u) ? 0x00610000u + 0x100u * (uint32_t)(nx() % 16u) : (uint32_t)nx();
    if (target == 0x10C6710u || target == 0x10B3810u) v0 = (uint64_t)(int64_t)((int32_t)(nx() % 6u) - 2);
    if (target == 0x10B39B0u) v0 = (uint64_t)(int64_t)((int32_t)(nx() % 9u) - 1);
    if ((target == 0x10C6710u || target == 0x10B3810u || target == 0x10B39B0u) && nx() % 8u == 0u) v0 = (v0 & 0xFFFFFFFFu) | (nx() << 32);
    if (target == 0x1BDDB0u) // iosGetSinCosf: sin / cos at a0
    {
        float f12; std::memcpy(&f12, &ctx->f[12], 4);
        if (nx() % 4u) { w32(rdram, a0, fbits(std::sin(f12))); w32(rdram, a0 + 4u, fbits(std::cos(f12))); }
        else { w32(rdram, a0, odd()); w32(rdram, a0 + 4u, odd()); }
    }
    else if (target != 0x1B3410u && target != 0x10B2790u && target != 0x10B39B0u && target != 0x10C6710u && target != 0x10B3810u)
    {
        if (arena(a0)) for (unsigned i = 0; i < 4 * keys; ++i) w32(rdram, a0 + 4u * i, fnum());
        if (target == 0x10B59C0u || target == 0x10B6650u)
            for (int r = 5; r <= 8; ++r) { const uint32_t p = GPR_U32(ctx, r); if (arena(p)) for (int i = 0; i < 4; ++i) w32(rdram, p + 4u * i, fnum()); }
    }
    if (!g_bench)
    {
        for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25}) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->r[g], lh, 16); }
        ctx->hi = nx(); ctx->lo = nx();
        for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
        for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    }
    SET_GPR_U64(ctx, 2, v0);
    g_x = keep;
}
namespace motion_core
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
namespace curve_core
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
void jumpUnknown(uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); }
}
@OLDGLUE@
static uint32_t pick32()
{
    switch (nx() % 6u) { case 0: return 0u; case 1: return (uint32_t)nx(); default: return 0x00600000u + ((uint32_t)(nx() % 0x80000u) & ~3u); }
}
static float frame()
{
    const unsigned k = (unsigned)(nx() % 40u);
    switch (nx() % 10u)
    {
    case 0: case 1: return (float)k;
    case 2: return (float)k + 0.25f;
    case 3: return (float)k + 0.5f;
    case 4: return (float)k + 0.75f;
    case 5: { const uint32_t b = odd(); float f; std::memcpy(&f, &b, 4); return f; }
    case 6: { const uint32_t b = (uint32_t)nx(); float f; std::memcpy(&f, &b, 4); return f; }
    case 7: return (float)(nx() % 5000u) / 7.0f;
    case 8: return -(float)(nx() % 300u) / 3.0f;
    default: return (float)k + (float)unif();
    }
}
static uint64_t count(bool small_)
{
    switch (nx() % (small_ ? 5u : 13u))
    {
    case 0: case 1: case 2: return (uint64_t)(int64_t)((int32_t)(nx() % 16u) - 3);
    case 3: return (uint64_t)(int64_t)((int32_t)(nx() % 6u));
    case 4: return 20u + nx() % 40u;
    case 5: return 4095u + nx() % 3u;
    case 6: return 5000u;
    case 7: return 0xFFFFFFFF00000000ULL | (nx() % 6u);
    case 8: return 0xFFFFFFFF80000000ULL | (uint32_t)nx();
    case 9: return (nx() % 6u) | ((uint64_t)(nx() & 1u) << 63);
    default: return (uint64_t)(int64_t)((int32_t)(nx() % 12u));
    }
}
static const uint32_t kTab[15] = {@TABLE@};
// A channel the curve formats read: 16 words (odd: scales, even: offsets), the key / record / angle tables
static void channel(uint8_t *ram, uint32_t ch, bool realistic)
{
    const bool bad = !realistic && small(4) == 0, unit = realistic || small(2) == 0;
    for (int i = 0; i < 16; ++i)
    {
        uint32_t v = unit ? ((i & 1) ? rfloat(0.05, 0.55) : rfloat(-0.02, 0.02)) : ((i & 1) ? rfloat(0.05, 3.0) : rfloat(-2.0, 2.0));
        if (small(3) == 0) v ^= 0x80000000u;
        if (bad && small(5) == 0) v = odd();
        w32(ram, ch + 4u * i, v);
    }
    const uint32_t keys = 0x00740000u + 0x100u * small(0x200u), recs = 0x007A0000u + 0x100u * small(0x200u);
    w32(ram, ch + 0x20u, keys); w32(ram, ch + 0x18u, recs);
    w32(ram, ch + 0x14u, small(2) ? recs : keys); w32(ram, ch + 0xCu, small(2) ? recs : keys);
    if (!realistic && small(10) == 0) w32(ram, ch + 0xCu, rfloat(-1, 1));
}
static uint8_t format(bool realistic)
{
    const uint32_t k = small(20);
    if (realistic) return k < 13 ? (uint8_t)(3u + small(4)) : (k < 16 ? 12u : (k < 19 ? 0u : (uint8_t)(15u + small(200))));
    if (k < 8) return (uint8_t)(3u + small(4));
    if (k < 10) return 12u;
    if (k < 11) return 0u;
    if (k < 13) return small(2) ? 2u : 13u;
    if (k < 18) return (uint8_t)small(15);
    return (uint8_t)nx();
}
// The motion world: the handle at h (a1), its table, element, motion and resource / header.
struct World { uint32_t h, t, e, m, r; };
static World world(uint8_t *ram, bool realistic)
{
    World w{};
    const uint32_t base = 0x00610000u + 0x100u * (uint32_t)(nx() % 16u);
    w.h = base + 0x40u;
    uint32_t off = (!realistic && nx() % 10u == 0u) ? 0u : 4u * (uint32_t)(1u + nx() % 15u);
    const uint32_t index = (uint32_t)(nx() % 6u);
    uint32_t word = off | (index << 18) | ((uint32_t)(nx() % 4u) << 30);
    w32(ram, w.h, word);
    w.t = 0x00640000u + 0x100u * (uint32_t)(nx() % 64u);
    const unsigned tk = realistic ? 0u : (unsigned)(nx() % 10u);
    const uint32_t empty = *(uint32_t *)(ram + g_emptyAt);
    w32(ram, w.h - off, tk < 7 ? w.t : (tk == 7 ? 0u : (tk == 8 ? empty : pick32())));
    if (!realistic && nx() % 12u == 0u) w32(ram, g_emptyAt, w.t); // the table is the empty one
    const unsigned ty = realistic ? 0u : (unsigned)(nx() % 10u);
    w32(ram, w.t + 8u, ty < 6 ? g_plain : (ty < 9 ? g_blend : pick32()));
    const uint32_t stride = 16u * (uint32_t)(1u + nx() % 3u);
    w32(ram, g_plain + 0xCu, stride);
    w32(ram, g_blend + 0xCu, 16u * (uint32_t)(1u + nx() % 3u));
    const uint32_t e0 = 0x00680000u + 0x1000u * (uint32_t)(nx() % 16u);
    w32(ram, w.t + 0x10u, e0);
    w.e = e0 + index * stride;
    w32(ram, w.e, (uint32_t)nx());
    w.m = 0x006C0000u + 0x100u * (uint32_t)(nx() % 64u);
    w32(ram, w.e + 0xCu, (!realistic && nx() % 8u == 0u) ? 0u : w.m);
    w.r = 0x00700000u + 0x200u * (uint32_t)(nx() % 32u);
    w32(ram, w.m + 0x20u, w.r);
    const unsigned nk = (unsigned)(nx() % 6u);
    w16(ram, w.r + 4u, nk < 2 ? 1u : (nk < 5 ? (uint16_t)(2u + nx() % 200u) : (uint16_t)nx()));
    // the header: formats (+8; 0 in 1 of 5: the object animation), channels (+0x10), the channel count (+0x14)
    const uint32_t fm = 0x00730000u + 0x100u * (uint32_t)(nx() % 64u), chs = 0x00738000u + 0x100u * (uint32_t)(nx() % 64u);
    const bool obj = !realistic && nx() % 5u == 0u;
    w32(ram, w.r + 8u, obj ? 0u : fm);
    w32(ram, w.r + 0x10u, chs);
    w32(ram, w.r + 0x14u, realistic ? 40u : (uint32_t)((int32_t)(nx() % 14u) - 2));
    const bool same = small(3) == 0;
    const uint8_t f0 = format(realistic);
    for (int i = 0; i < 64; ++i)
    {
        ram[fm + i] = same ? f0 : format(realistic);
        const uint32_t ch = 0x00780000u + 0x40u * (uint32_t)small(0x800u);
        if (!realistic && small(10) == 0) w32(ram, chs + 4u * i, small(2) ? (uint32_t)nx() : ch + 4u * small(4));
        else { w32(ram, chs + 4u * i, ch); channel(ram, ch, realistic); }
    }
    return w;
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int fn, bool realistic)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    std::memcpy(ram + 0x01193230u, kTab, sizeof(kTab));
    g_blend = g_plain;
    if (nx() & 1u)
    {
        g_blend = 0x001B7C10u;
        for (uint32_t site : {0x10B519Cu, 0x10B41D4u, 0x10B461Cu})
            w32(ram, site, (*(uint32_t *)(ram + site) & 0xFFFF0000u) | (g_blend >> 16));
        for (uint32_t site : {0x10B51A4u, 0x10B41DCu, 0x10B4624u})
            w32(ram, site, (*(uint32_t *)(ram + site) & 0xFFFF0000u) | (g_blend & 0xFFFFu));
    }
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    SET_GPR_U32(&c, 31, 0x01000000u + 4u * (uint32_t)(nx() % 0x10000u));
    for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, sp - 0x300u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null table / element is read)
    if (!realistic && small(5) == 0) w32(ram, 8u, g_plain); // a null table's "type" (+8) reads as the plain one
    w32(ram, g_emptyAt, (!realistic && nx() % 3u == 0u) ? 0u : 0x00660000u);
    const uint32_t out = 0x00500000u + ((uint32_t)(nx() % 0x1000u) & ~15u);
    for (int i = 0; i < 64; ++i) w32(ram, out + 4u * i, fnum());
    auto hiRand = [&](int r, uint32_t lo32) { uint64_t v = (uint64_t)(int64_t)(int32_t)lo32; if (!realistic && nx() % 4u == 0u) v = (v & 0xFFFFFFFFu) | (nx() << 32); SET_GPR_U64(&c, r, v); };
    { const float f = realistic ? (float)(nx() % 40u) + (float)unif() : frame(); c.f[12] = f; }
    switch (fn)
    {
    case 0: // intFrame: a0 out, a1 the handle, a2 the frame, a3 the count
    {
        const World w = world(ram, realistic);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, w.h); hiRand(6, (uint32_t)(nx() % 50u)); SET_GPR_U64(&c, 7, realistic ? 40u : count(true));
        break;
    }
    case 1: // motionKeys: a0 out, a1 the header, a2 the frame, a3 the count
    {
        const World w = world(ram, realistic);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, w.r); hiRand(6, (uint32_t)(nx() % 50u)); SET_GPR_U64(&c, 7, realistic ? 40u : count(true));
        break;
    }
    case 2: // floatFrame: a0 out, a1 the header, a2 the count, f12
    {
        const World w = world(ram, realistic);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, w.r); SET_GPR_U64(&c, 6, realistic ? 40u : count(false));
        break;
    }
    case 3: // rootFloatFrame: a0 out, a1 the handle, f12
    {
        const World w = world(ram, realistic);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, w.h);
        break;
    }
    default: // optionNodes: a0 the character
    {
        const uint32_t ch = 0x00800000u + 0x1000u * (uint32_t)(nx() % 15u), mo = 0x00880000u + 0x100u * (uint32_t)(nx() % 16u);
        for (uint32_t i = 0; i < 0xE00u; i += 4) w32(ram, ch + i, fnum());
        const uint32_t recs = 0x00890000u, cur = 0x008A0000u + 0x100u * (uint32_t)(nx() % 8u);
        for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, recs + i, fnum());
        for (uint32_t i = 0; i < 0x40u; i += 4) w32(ram, 0x01E0FE0u + i, fnum());
        w32(ram, ch + 0x358u, (!realistic && nx() % 8u == 0u) ? 0u : mo);
        w32(ram, mo + 0x20u, realistic ? 8u : (uint32_t)((int32_t)(nx() % 12u) - 1));
        w32(ram, mo + 0x24u, recs);
        w32(ram, mo, (uint32_t)((int32_t)(nx() % 4u) - 1));
        w32(ram, ch + 0x2F0u, 0x008B0000u); w32(ram, ch + 0x2ECu, 0x008B1000u); w32(ram, ch + 0x2FCu, 0x008B2000u);
        w32(ram, ch + 0x1C0u, (!realistic && nx() % 4u == 0u) ? 0u : ((!realistic && nx() % 8u == 0u) ? 0xFFFFFFB0u : cur));
        ram[ch + 0x52Eu] = (uint8_t)(nx() % 3u == 0u ? 0u : nx());
        ram[ch + 0xD90u] = (uint8_t)(nx() % 2u ? 2u : nx());
        w32(ram, ch + 0xD20u, nx() % 2u ? 0u : (uint32_t)nx());
        { const float f = nx() % 4u == 0u ? 1.0f : (float)(nx() % 300u) / 100.0f; std::memcpy(ram + ch + 0x734u, &f, 4); } // (1.0 a quarter of the time: the < / <= edge)
        SET_GPR_U32(&c, 4, ch);
        break;
    }
    }
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
static const Fn gen[5] = {@GENFNS@};
static const Fn nat[5] = {@NATFNS@};
static const uint32_t entry[5] = {@ENTRIES@};
static const char *names[5] = {@NAMES@};
@OLDFNS@
static void loadCode(uint8_t *ram, const std::vector<uint8_t> &words) { std::memcpy(ram + 0x010A0000u, words.data(), words.size()); }
static int bench(const std::vector<uint8_t> &words, unsigned iters, int only)
{
    g_bench = true;
    uint8_t *ram = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const unsigned states = 32;
    for (int fn = 0; fn < 5; ++fn)
    {
        if (only >= 0 && fn != only) continue;
        const Fn fns[3] = {gen[fn], old[fn], nat[fn]};
        double ns[3];
        for (int s = 0; s < 3; ++s)
        {
            double best = 1e30;
            for (int rep = 0; rep < 5; ++rep)
            {
                std::vector<R5900Context> st(states);
                std::memset(ram, 0, PS2_RAM_SIZE);
                loadCode(ram, words);
                // one world (the states share the RAM: one motion, many frames)
                for (unsigned i = 0; i < states; ++i) setup(ram, st[i], 4242u + (i ? 1u : 0u) * 0u + (unsigned)fn, fn, true);
                for (unsigned i = 0; i < states; ++i) { const float f = (float)(i % 40u) + 0.37f * (float)(i % 3u); st[i].f[12] = f; SET_GPR_U32(&st[i], 6, (fn <= 1) ? i % 40u : GPR_U32(&st[i], 6)); }
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned n = 0; n < iters; ++n)
                {
                    R5900Context c = st[n % states];
                    c.pc = entry[fn];
                    fns[s](ram, &c, &g_rt);
                }
                const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                best = t < best ? t : best;
            }
            ns[s] = best;
        }
        std::printf("bench %-44s generated %8.1f ns, NB23 body %8.1f ns, native %8.1f ns / call: native / NB23 %.2fx, native / generated %.2fx\n",
                    names[fn], ns[0], ns[1], ns[2], ns[1] / ns[2], ns[0] / ns[2]);
    }
    return 0;
}
int main(int argc, char **argv)
{
    ps2SetEeFloatingPointMode();
    FILE *code = std::fopen(argv[3], "rb");
    std::vector<uint8_t> words(0x20000);
    if (std::fread(words.data(), 1, words.size(), code) != words.size()) return 2;
    std::fclose(code);
    auto imm = [&](uint32_t a) { uint32_t v; std::memcpy(&v, words.data() + (a - 0x10A0000u), 4); return v & 0xFFFFu; };
    g_emptyAt = (imm(0x10B5028u) << 16) + (uint32_t)(int32_t)(int16_t)imm(0x10B502Cu);
    g_plain = (imm(0x10B503Cu) << 16) + (uint32_t)(int32_t)(int16_t)imm(0x10B5044u);
    const int only = std::atoi(argv[4]);
    if (!std::strcmp(argv[1], "bench")) return bench(words, (unsigned)std::atoi(argv[2]), only);
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    unsigned badAll = 0, casesAll = 0, callsAll = 0, curveAll = 0;
    for (int fn = 0; fn < 5; ++fn)
    {
        if (only >= 0 && fn != only) continue;
        unsigned bad = 0, calls = 0, curves = 0;
        for (unsigned n = 0; n < cases; ++n)
        {
            uint64_t seed = seed0 * 1000003u + n + 7919u * (uint64_t)fn;
            alignas(16) R5900Context a;
            const int nreg = fn == 2 ? 6 : 7;
            for (;;)
            {
                std::memset(ramA, 0, PS2_RAM_SIZE);
                loadCode(ramA, words);
                setup(ramA, a, seed, fn, false);
                const int64_t cnt = (int64_t)GPR_U64(&a, nreg);
                // a 64-bit count past ~6000 runs the loops billions of times on both sides; floatFrame with a negative low
                // word: its arrays wrap over its frame (outside the contract, motion_core.h). Not cases: the next seed.
                if ((fn <= 2 && cnt > 6000) || (fn == 2 && (int32_t)cnt < 0)) { seed += 0x100000000ULL; ++g_skipped; continue; }
                break;
            }
            std::memcpy(ramB, ramA, PS2_RAM_SIZE);
            alignas(16) R5900Context b = a;
            const uint32_t ra = GPR_U32(&a, 31), sp0 = GPR_U32(&a, 29);
            const uint64_t argN = GPR_U64(&a, nreg), argA0 = GPR_U64(&a, 4);
            uint32_t argF; std::memcpy(&argF, &a.f[12], 4);
            g_rec.clear(); g_seed = seed; g_calls = 0; g_curveRuns = 0;
            a.pc = entry[fn];
            gen[fn](ramA, &a, &g_rt);
            std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
            curves += g_curveRuns;
            g_rec.clear(); g_seed = seed; g_calls = 0;
            b.pc = entry[fn];
            nat[fn](ramB, &b, &g_rt);
            std::vector<uint8_t> recB = g_rec;
            calls += callsA;
            const char *what = nullptr;
            size_t at = 0;
            if (callsA != g_calls) what = "call count";
            else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
            else if (a.pc != b.pc || a.pc != ra) what = "pc";
            else
            {
                for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) if (GPR_U64(&a, r) != GPR_U64(&b, r)) { what = "a saved register"; at = (size_t)r; }
                if (!what && std::memcmp(&a.f[20], &b.f[20], 48)) what = "f20-f31";
                if (!what && std::memcmp(ramA, ramB, 0x01D00000u)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
                if (!what && std::memcmp(ramA + sp0, ramB + sp0, PS2_RAM_SIZE - sp0)) { what = "memory above sp"; at = sp0; while (ramA[at] == ramB[at]) ++at; }
            }
            if (what && bad < 3 && std::getenv("NB24_DUMP"))
            {
                unsigned shown = 0;
                for (uint32_t x = 0; x < PS2_RAM_SIZE && shown < 8; x += 4)
                    if (std::memcmp(ramA + x, ramB + x, 4)) { std::printf("  @%08x gen %08x nat %08x\n", x, *(uint32_t *)(ramA + x), *(uint32_t *)(ramB + x)); ++shown; }
                for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) if (GPR_U64(&a, r) != GPR_U64(&b, r)) std::printf("  r%d gen %llx nat %llx\n", r, (unsigned long long)GPR_U64(&a, r), (unsigned long long)GPR_U64(&b, r));
            }
            if (what && ++bad <= 6) std::printf("DIFF %s seed %llu: %s (at %zu, calls %u/%u; count %llx, a0 %llx, f12 %08x, sp %x)\n", names[fn], (unsigned long long)seed, what, at, callsA, g_calls, (unsigned long long)argN, (unsigned long long)argA0, argF, sp0);
        }
        std::printf("FN %d %u %u %u %u\n", fn, cases, bad, calls, curves);
        badAll += bad; casesAll += cases; callsAll += calls; curveAll += curves;
    }
    std::printf("SKIP %u\n", g_skipped);
    std::printf("COV"); for (int i = 0; i < @NCOV@; ++i) std::printf(" %u", g_mcov[i]); std::printf("\n");
    std::printf("CURVECOV"); for (int i = 0; i < 24; ++i) std::printf(" %u", curve_core::g_cov[i]); std::printf("\n");
    std::printf("BR"); for (int i = 0; i < @NBR@; ++i) std::printf(" %u/%u", g_br[i][0], g_br[i][1]); std::printf("\n");
    std::printf("TGT"); for (int i = 0; i < 24 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1]); std::printf("\n");
    return badAll ? 1 : 0;
}
'''

# The NB23 bodies for the bench (motion_exact.h of nb23, its namespace renamed): curveEval called directly as on the Vita.
OLDGLUE = r'''
namespace motion_old
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    SET_GPR_U32(ctx, 31, ra);
    if (target == 0x10AC6C8u) { ctx->pc = target; curve_core::eval<true>(rdram, ctx, rt); return; }
    if (target == 0x10B81F8u) { ctx->pc = target; motion_old::motionKeys(rdram, ctx, rt); return; }
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
'''

MUTANTS = {  # K: (text in motion_core.h, wrong text)
    1: ('                if (!(static_cast<int64_t>(sx(i)) < static_cast<int64_t>(cnt)))\n                    return;\n                const uint32_t fm',
        '                if (!(static_cast<int32_t>(i) < static_cast<int32_t>(cnt)))\n                    return;\n                const uint32_t fm'),  # the key loop's test on 32 bits
    2: ('                cnt = lim; // (movn)\n', ''),                                                         # no clamp to the channel count
    3: ('            if (k == Kind::AxisSin || k == Kind::HalfAngle || k == Kind::Unknown)', '            if (k == Kind::HalfAngle || k == Kind::Unknown)'),  # format 2 inline (round NB28: the kind test)
    4: ('        if (!FPU_C_OLT_S(frac, 0.5f))', '        if (!FPU_C_OLE_S(frac, 0.5f))'),                  # floatFrame: the half's side
    5: ('        m.put(out + 0xCu, 1.0f);\n', ''),                                                         # rootFloatFrame: w not 1
    6: ('            if (static_cast<int64_t>(m.reg64(2)) < 5)', '            if (static_cast<int64_t>(m.reg64(2)) < 4)'),  # option nodes' version test
    7: ('            m.farg(13, f);\n', ''),                                                               # object animation: f13
    8: ('        return base + ((w.word >> 18) & 0xFFFu) * stride;', '        return base + ((w.word >> 18) & 0x3FFFu) * stride;'),  # the element's index
    9: ('            m.arg(t0, w.word);\n', ''),                                                           # intFrame: t0 not the word
    10: ('            const float t = FPU_SUB_S(1.0f, frac);', '            const float t = frac;'),       # floatFrame < 0.5: the weight
    11: ('        return Walk{word, raw, raw != 0u && raw != m.u32(m.pair(emptyHi, emptyLo)) ? raw : 0u};', '        return Walk{word, raw, raw};'),  # the empty table
    12: ('                m.arg64(a3, index);\n', '                m.arg(a3, static_cast<uint32_t>(index));\n'),  # curveEval's a3 (64 bits)
    13: ('        if (static_cast<int32_t>(dot) < 0)', '        if (curve_core::fl(dot) < 0.0f)'),       # the dot's sign bit (-0)
    14: ('            m.putq(pos, m.q(rec + 0x10u));\n', '            m.putq(pos, m.q(rec + 0x20u));\n'),  # the rest pose's position
    15: ('                    if (!hit)\n                        hit = FPU_C_OLT_S(m.fq(ch + 0x734u, 0), 1.0f);', '                    if (!hit)\n                        hit = FPU_C_OLE_S(m.fq(ch + 0x734u, 0), 1.0f);'),  # the hit node's test
}


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    for root in (WT, MAIN):
        for kit in ('build/agent-scratch/nb24/vita/_deps/sse2neon-src',):
            d = os.path.join(root, kit)
            if os.path.exists(os.path.join(d, 'sse2neon.h')):
                return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def build(tmp, mutant, opt, bench):
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'curve_core.h'), 'w').write(open(os.path.join(WT, 'game/overrides/curve_core.h')).read())
    open(os.path.join(inc, 'chara_types.h'), 'w').write(open(os.path.join(WT, 'game/overrides/chara_types.h')).read())  # (NB44: motion_core.h's structs)
    hdr = open(os.path.join(WT, 'game/overrides/motion_core.h')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert hdr.count(x) == 1, 'mutant %d: text found %d times' % (mutant, hdr.count(x))
        hdr = hdr.replace(x, y, 1)
    open(os.path.join(inc, 'motion_core.h'), 'w').write(hdr)
    oldinc = oldglue = ''
    oldfns = 'static const Fn old[5] = {%s};' % ', '.join(['nullptr'] * 5)
    if bench:
        old = subprocess.run(['git', '-C', WT, 'show', 'nb23:game/overrides/motion_exact.h'], capture_output=True, text=True, check=True).stdout
        old = old.replace('namespace motion_exact', 'namespace motion_old').replace('#ifdef MOTION_HOST_TEST', '#if 1').replace('#ifndef MOTION_HOST_TEST', '#if 0')
        old = old.replace('motion_exact::', 'motion_old::')
        open(os.path.join(inc, 'motion_old.h'), 'w').write(old)
        oldinc = '#include "motion_old.h"'
        oldglue = OLDGLUE
        oldfns = 'static const Fn old[5] = {%s};' % ', '.join('motion_old::' + f[2] for f in FUNCS)
    names = []
    defined = {f[1] for f in FUNCS} | {CURVE}
    refs = set()
    gens = []
    for i, name in enumerate([f[1] for f in FUNCS] + [CURVE]):
        src = open(os.path.join(GEN, name + '.cpp')).read()
        refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
        if name != CURVE:
            src = BRANCH.sub(lambda m: 'const bool %s = cov(%d, %s);' % (m.group(2), names.append('%s@%x' % (name.split('_0x')[0], int(m.group(3), 16))) or len(names) - 1,
                                                                            m.group(1).split('=', 1)[1].strip()[:-1]), src)
        open(os.path.join(inc, 'gen_%d.cpp' % i), 'w').write(src)
        gens.append('#include "gen_%d.cpp"' % i)
    decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - defined))
    fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | defined))
    tab = [elf.read32(0x1193230 + 4 * i) for i in range(15)]
    drv = DRIVER.replace('@GENS@', fwd + '\n' + '\n'.join(gens)).replace('@DECLS@', decls)
    drv = drv.replace('@GENFNS@', ', '.join(f[1] for f in FUNCS)).replace('@NATFNS@', ', '.join('motion_core::' + f[2] for f in FUNCS))
    drv = drv.replace('@NAMES@', ', '.join('"%s"' % f[1] for f in FUNCS)).replace('@ENTRIES@', ', '.join('0x%xu' % f[3] for f in FUNCS))
    drv = drv.replace('@CURVE@', CURVE).replace('@KEYS@', FUNCS[1][1]).replace('@TABLE@', ', '.join('0x%08xu' % x for x in tab))
    drv = drv.replace('@NBR@', str(max(1, len(names)))).replace('@NCOV@', str(NCOV)).replace('@OLDINC@', oldinc).replace('@OLDGLUE@', oldglue).replace('@OLDFNS@', oldfns)
    src = os.path.join(tmp, 'drv.cpp')
    open(src, 'w').write(drv)
    with open(os.path.join(tmp, 'code.bin'), 'wb') as fo:
        for x in range(0x10A0000, 0x10C0000, 4):
            v = elf.read32(x)
            fo.write((v or 0).to_bytes(4, 'little'))
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-ffp-contract=off', '-frounding-math', '-DUSE_SSE2NEON', '-DMOTION_HOST_TEST',
           '-DCURVE_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), names


COV_NAMES = {1: 'curve through the slot (2 / 13 / unknown word)', 2: 'curve inline', 3: 'object animation', 4: 'recover',
             5: 'intFrame plain', 6: 'blend: far negated', 7: 'floatFrame on a key', 8: 'floatFrame >= 0.5', 9: 'floatFrame < 0.5',
             10: 'rootFloat blend', 11: 'rootFloat plain', 12: 'rootFloat on a key', 13: 'rootFloat lerp', 14: 'option: node id',
             15: 'option: at the frame', 16: 'option: rest pose', 17: 'option: sub geometries', 18: 'option: hit node',
             19: 'option: version >= 5', 20: 'option: boolean info'}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=24)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--only', default='')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    assert a.cases <= 100000 and a.iters <= 5000000 and a.jobs <= 4, 'caps: cases <= 100000, iters <= 5000000, jobs <= 4'
    only = -1
    if a.only:
        only = [f[0] for f in FUNCS if a.only in (f[1], f[2])][0]
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd, names = build(tmp, a.mutant, '-O2' if a.bench else '-O1', a.bench)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        code = os.path.join(tmp, 'code.bin')
        if a.bench:
            sys.exit(subprocess.run(['nice', '-n', '20', exe, 'bench', str(a.iters), code, str(only)]).returncode)
        per = [a.cases // a.jobs + (1 if i < a.cases % a.jobs else 0) for i in range(a.jobs)]

        def job(i):
            return subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(a.seed * 101 + i), code, str(only)], capture_output=True, text=True).stdout
        with ThreadPoolExecutor(a.jobs) as ex:
            outs = list(ex.map(job, range(a.jobs)))
    fns = {}
    cov = [0] * NCOV
    ccov = [0] * 24
    br = [[0, 0] for _ in names]
    tgt = {}
    skipped = 0
    for o in outs:
        for line in o.splitlines():
            p = line.split()
            if line.startswith('DIFF') or line.startswith('  '):
                print(line)
            elif p and p[0] == 'FN':
                k = int(p[1])
                fns[k] = [x + int(y) for x, y in zip(fns.get(k, [0, 0, 0, 0]), p[2:])]
            elif p and p[0] == 'SKIP':
                skipped += int(p[1])
            elif p and p[0] == 'COV':
                cov = [x + int(y) for x, y in zip(cov, p[1:])]
            elif p and p[0] == 'CURVECOV':
                ccov = [x + int(y) for x, y in zip(ccov, p[1:])]
            elif p and p[0] == 'BR':
                for i, it in enumerate(p[1:]):
                    nt, tk = it.split('/')
                    br[i][0] += int(nt)
                    br[i][1] += int(tk)
            elif p and p[0] == 'TGT':
                for it in p[1:]:
                    t, n = it.split(':')
                    tgt[t] = tgt.get(t, 0) + int(n)
    bad = 0
    for k in sorted(fns):
        c, b, calls, curves = fns[k]
        bad += b
        print('%-44s %6d cases, %7d stub calls, %8d generated curveEval runs, %d differ' % (FUNCS[k][1], c, calls, curves, b))
    print('cases redrawn (a count past 6000, floatFrame with a negative low word): %d' % skipped)
    print('native paths: ' + ', '.join('%s %d' % (COV_NAMES[i], cov[i]) for i in sorted(COV_NAMES)))
    print('curve_core paths (inline): ' + ' '.join('%d:%d' % (i, ccov[i]) for i in range(1, 23)))
    print('stub callees: ' + ' '.join('%s:%d' % (t, n) for t, n in sorted(tgt.items())))
    missed = ['%s %s' % (n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0]
    print('generated branches: %d, ways never reached: %s' % (len(names), ', '.join(missed) if missed else 'none'))
    cmiss = [COV_NAMES[i] for i in sorted(COV_NAMES) if cov[i] == 0 and (only < 0)]
    print('native paths never reached: %s' % (', '.join(cmiss) if cmiss else 'none'))
    print('nb24_motioncheck%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(v[0] for v in fns.values()), bad))
    sys.exit(1 if bad or (cmiss and not a.mutant) else 0)


if __name__ == '__main__':
    main()
