#!/usr/bin/env python3
"""nb17_motioncheck.py (round NB17, docs/decomp_nb17.md): the check of game/overrides/motion_exact.h, the motion frames' exact
natives, against the recompiled functions they replaced (the generated code the runner compiled, build/agent-scratch/x1/runner).
Each generated function and the header's function are compiled for the host into one driver with the tree's own
ps2_runtime_macros.h (the generated code's guest calls through a stub PS2Runtime that runs the same callee stub as the native's
callGuest) and run from the same state:
  - memory: the module's code words (0x10a0000..0x10c0000 from the ELF: the live lui / lw / addiu immediates and jal words), a
    motion world built per case (a handle whose low 18 bits point back to its table or are 0, the table 0 / the empty one / a
    plain / a blend / another type, the descriptor's stride, the element, the motion with or without its resource, the
    resource's length (1, small, any s16), the header's formats (0: the object animation), counts, channels), random words
    elsewhere, the frame;
  - registers: every GPR (128 bits; the argument registers' high halves random too), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q,
    the VU status, random; the frame f12 an integer, a quarter, a half, three quarters, any value, NaN / infinities; counts
    -3..12, around 4096, 5000 and 64-bit values whose low word and whole value differ in sign.
The callee stub, seeded by the case and the call's number, records the call (target, ra, every register above, the frame's 0x100
bytes), writes random keys at a0 (the count's 16-byte keys for manager_sub_010B81F8, 16 bytes for the curve / root keys, the
object animation's outputs at a0 .. t0), answers v0, and overwrites the caller-saved GPRs (128 bits), hi / lo, f0-f19,
vf1-vf31 and ACC. Compared bit for bit: every call's record, the registers at the end and all 32 MB of memory.

usage: nb17_motioncheck.py [--cases N] [--seed S] [--only NAME] [--mutant K]   (exit 1 on any difference)
  --mutant K: the check's own test, a deliberately wrong copy of the header; expects differences.
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')

FUNCS = [  # (id, generated name, native, entry)
    (0, 'GetMotionFloatFrameNoCaribration_0x10ad1b0', 'floatFrame', 0x10AD1B0),
    (1, 'getMotionFloatFrameWithLimitCaribration_0x10b7158', 'limitFrame', 0x10B7158),
    (2, 'GetMotionFloatFrame_0x10b4fd8', 'motionFloatFrame', 0x10B4FD8),
    (3, 'GetMotionIntFrame_0x10b3e98', 'intFrame', 0x10B3E98),
    (4, 'manager_sub_010B81F8_0x10b81f8', 'motionKeys', 0x10B81F8),
    (5, 'GetMotionRootIntFrame_0x10b4098', 'rootIntFrame', 0x10B4098),
    (6, 'GetMotionRootFloatFrame_0x10b4478', 'rootFloatFrame', 0x10B4478),
    (7, 'GetMotionRootInfo_0x10b67a8', 'rootInfo', 0x10B67A8),
    (8, 'manager_sub_010BC4F0_0x10bc4f0', 'optionNodes', 0x10BC4F0),
]

STUB_H = r'''
#pragma once
#include <cstdint>
#include <cstring>
#include <cstdlib>
#include "sse2neon.h"
struct alignas(16) R5900Context {
    __m128i r[32]; uint32_t pc; uint64_t hi, lo;
    __m128 vu0_vf[32]; float vu0_q; __m128 vu0_acc; uint16_t vu0_status;
    float f[32]; uint32_t fcr31;
    bool in_delay_slot; uint32_t branch_pc;
};
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
inline bool g_ps2WatchWriteEnabled = false;
inline const uint8_t *volatile g_ps2ReadWatchMap = nullptr;
inline void (*g_ps2ReadWatchHook)(uint32_t addr, uint32_t size, const void *hostPc) = nullptr;
inline void ps2TraceGuestWriteSlow(uint8_t *, uint32_t, uint32_t, uint64_t, uint64_t, const char *, const R5900Context *) {}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
class PS2Runtime
{
public:
    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    enum class GuestBranchKind { DirectJump, DirectCall, IndirectJump, IndirectCall, Return };
    template <uint32_t B, uint32_t S> static RecompiledFunction guestFunctionIn(uint32_t) { return nullptr; }
    bool callGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ret;
        return true;
    }
    bool callGuestKnownNoCheck(RecompiledFunction a, RecompiledFunction b, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t s, GuestBranchKind k, const char *n)
    { return callGuestKnown(a, b, rdram, ctx, target, ret, s, k, n); }
    static void tailGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ra;
    }
    bool dispatchGuestBranch(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t, uint32_t ret, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ret;
        return true;
    }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <stdexcept>
#include "motion_exact.h"
@GENS@
#include <cstdio>
#include <cstdlib>
#include <vector>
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
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[8];
static unsigned g_tgt[16][2]; // the callees reached (target, calls on the generated side)
static uint32_t g_plain, g_blend, g_emptyAt;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
static bool arena(uint32_t a) { return a >= 0x00400000u && a < 0x01FF0000u; }
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x100u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    const uint32_t a0 = GPR_U32(ctx, 4);
    uint64_t v0 = nx();
    unsigned keys = 1;
    if (target == 0x10B81F8u) { const int32_t n = (int32_t)GPR_U32(ctx, 7); keys = n <= 0 ? 0u : (n > 8 ? 8u : (unsigned)n); }
    if (target == 0x10B1458u) keys = 3;
    if (target == 0x10B2790u) v0 = (nx() & 1u) ? 0x00610000u + 0x100u * (uint32_t)(nx() % 16u) : (uint32_t)nx();
    if (target == 0x10B63D8u) v0 = (uint64_t)(int64_t)(int32_t)(nx() % 400u);
    if (target == 0x10C6710u || target == 0x10B3810u) v0 = (uint64_t)(int64_t)((int32_t)(nx() % 6u) - 2);
    if (target == 0x10B39B0u) v0 = (uint64_t)(int64_t)((int32_t)(nx() % 9u) - 1);
    if (target != 0x1B3410u && target != 0x10B4AE8u)
    {
        if (arena(a0)) for (unsigned i = 0; i < 4 * keys; ++i) w32(rdram, a0 + 4u * i, fnum());
        if (target == 0x10B59C0u)
            for (int r = 5; r <= 8; ++r) { const uint32_t p = GPR_U32(ctx, r); if (arena(p)) for (int i = 0; i < 4; ++i) w32(rdram, p + 4u * i, fnum()); }
    }
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx();
    ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_acc, q, 16); }
    SET_GPR_U64(ctx, 2, v0);
}
namespace motion_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
static uint32_t pick32()
{
    switch (nx() % 6u) { case 0: return 0u; case 1: return (uint32_t)nx(); default: return 0x00600000u + ((uint32_t)(nx() % 0x80000u) & ~3u); }
}
static float frame()
{
    const unsigned k = (unsigned)(nx() % 40u);
    switch (nx() % 9u)
    {
    case 0: case 1: return (float)k;
    case 2: return (float)k + 0.25f;
    case 3: return (float)k + 0.5f;
    case 4: return (float)k + 0.75f;
    case 5: { const uint32_t b = fnum(); float f; std::memcpy(&f, &b, 4); return f; }
    case 6: { const uint32_t b = (uint32_t)nx(); float f; std::memcpy(&f, &b, 4); return f; }
    case 7: return (float)(nx() % 5000u) / 7.0f;
    default: return -(float)(nx() % 300u) / 3.0f;
    }
}
static uint64_t count(bool small)
{
    switch (nx() % (small ? 4u : 12u))
    {
    case 0: case 1: case 2: return (uint64_t)(int64_t)((int32_t)(nx() % 16u) - 3);
    case 3: return (uint64_t)(int64_t)((int32_t)(nx() % 6u));
    case 4: return 4095u + nx() % 3u;
    case 5: return 5000u;
    case 6: return 0xFFFFFFFF00000000ULL | (nx() % 6u);           // low word positive, whole value negative
    case 7: return 0xFFFFFFFF80000000ULL | (uint32_t)nx();         // both negative
    case 8: return (nx() % 6u) | ((uint64_t)(nx() & 1u) << 63);
    default: return (uint64_t)(int64_t)((int32_t)(nx() % 12u));
    }
}
// The motion world: the handle at h (a1), its table, element, motion and resource / header.
struct World { uint32_t h, t, e, m, r; };
static World world(uint8_t *ram, bool intHeader)
{
    World w{};
    const uint32_t base = 0x00610000u + 0x100u * (uint32_t)(nx() % 16u);
    w.h = base + 0x40u;
    uint32_t off = (nx() % 10u == 0u) ? 0u : 4u * (uint32_t)(1u + nx() % 15u);
    const uint32_t index = (uint32_t)(nx() % 6u);
    uint32_t word = off | (index << 18) | ((uint32_t)(nx() % 4u) << 30);
    w32(ram, w.h, word);
    w.t = 0x00640000u + 0x100u * (uint32_t)(nx() % 64u);
    const unsigned tk = (unsigned)(nx() % 10u);
    const uint32_t empty = *(uint32_t *)(ram + g_emptyAt);
    w32(ram, w.h - off, tk < 7 ? w.t : (tk == 7 ? 0u : (tk == 8 ? empty : pick32())));
    if (nx() % 12u == 0u) w32(ram, g_emptyAt, w.t); // the table is the empty one
    const unsigned ty = (unsigned)(nx() % 10u);
    w32(ram, w.t + 8u, ty < 6 ? g_plain : (ty < 9 ? g_blend : pick32()));
    const uint32_t stride = 16u * (uint32_t)(1u + nx() % 3u);
    w32(ram, g_plain + 0xCu, stride);
    w32(ram, g_blend + 0xCu, 16u * (uint32_t)(1u + nx() % 3u));
    const uint32_t e0 = 0x00680000u + 0x1000u * (uint32_t)(nx() % 16u);
    w32(ram, w.t + 0x10u, e0);
    w.e = e0 + index * stride;
    w32(ram, w.e, (uint32_t)nx());
    w.m = 0x006C0000u + 0x100u * (uint32_t)(nx() % 64u);
    w32(ram, w.e + 0xCu, nx() % 8u == 0u ? 0u : w.m);
    w.r = 0x00700000u + 0x200u * (uint32_t)(nx() % 64u);
    w32(ram, w.m + 0x20u, w.r);
    const unsigned nk = (unsigned)(nx() % 6u);
    w16(ram, w.r + 4u, nk < 2 ? 1u : (nk < 5 ? (uint16_t)(2u + nx() % 200u) : (uint16_t)nx()));
    if (intHeader)
    {
        const uint32_t fm = 0x00740000u + 0x100u * (uint32_t)(nx() % 64u), ch = 0x00780000u + 0x100u * (uint32_t)(nx() % 64u);
        w32(ram, w.r + 8u, nx() % 4u == 0u ? 0u : fm);
        w32(ram, w.r + 0x10u, ch);
        w32(ram, w.r + 0x14u, (uint32_t)((int32_t)(nx() % 14u) - 2));
        for (int i = 0; i < 64; ++i) { ram[fm + i] = (uint8_t)nx(); w32(ram, ch + 4u * i, (uint32_t)nx()); }
    }
    return w;
}
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int fn)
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
    // The loader writes the blend type's immediates at run time (the ELF's words name the plain type at both sites): half
    // the cases relink them to another descriptor, so the blend paths run.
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
    for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, sp - 0x300u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null table / element is read)
    w32(ram, g_emptyAt, nx() % 3u == 0u ? 0u : 0x00660000u);
    const uint32_t out = 0x00500000u + ((uint32_t)(nx() % 0x1000u) & ~15u);
    for (int i = 0; i < 64; ++i) w32(ram, out + 4u * i, fnum());
    auto hiRand = [&](int r, uint32_t lo32) { uint64_t v = (uint64_t)(int64_t)(int32_t)lo32; if (nx() % 4u == 0u) v = (v & 0xFFFFFFFFu) | (nx() << 32); SET_GPR_U64(&c, r, v); };
    if (nx() % 3u == 0u) { const float f = frame(); std::memcpy(&c.f[12], &f, 4); }
    else { const float f = frame(); c.f[12] = f; }
    switch (fn)
    {
    case 0: // floatFrame: a0 out, a1 the resource, a2 the count
    {
        const uint64_t n = count(false);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, 0x00700000u); SET_GPR_U64(&c, 6, n);
        break;
    }
    case 1: // limitFrame: a1 the resource (+4 the length)
    {
        const uint32_t res = 0x00700000u;
        w16(ram, res + 4u, (uint16_t)(nx() % 3u == 0u ? nx() : nx() % 40u));
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, res); hiRand(6, (uint32_t)count(true));
        break;
    }
    case 2: // motionFloatFrame: a0 keys, a1 the handle, a2 the count record
    {
        const World w = world(ram, false);
        const uint32_t rec = 0x00720000u;
        w32(ram, rec + 4u, (uint32_t)count(true));
        hiRand(4, out); SET_GPR_U32(&c, 5, w.h); hiRand(6, rec);
        break;
    }
    case 3: // intFrame: a0 out, a1 the handle, a2 the frame, a3 the count
    {
        const World w = world(ram, true);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, w.h); hiRand(6, (uint32_t)(nx() % 50u)); SET_GPR_U64(&c, 7, count(true));
        break;
    }
    case 4: // motionKeys: a0 out, a1 the header, a2 the frame, a3 the count
    {
        const World w = world(ram, true);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, w.r); hiRand(6, (uint32_t)(nx() % 50u)); SET_GPR_U64(&c, 7, count(true));
        break;
    }
    case 5: // rootIntFrame: a0 out, a1 the handle, a2 the frame
    case 6: // rootFloatFrame: a0 out, a1 the handle, f12
    {
        const World w = world(ram, false);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, w.h); hiRand(6, (uint32_t)(nx() % 50u));
        break;
    }
    case 8: // optionNodes: a0 the character
    {
        const uint32_t ch = 0x00800000u + 0x1000u * (uint32_t)(nx() % 16u), mo = 0x00880000u + 0x100u * (uint32_t)(nx() % 16u);
        for (uint32_t i = 0; i < 0xE00u; i += 4) w32(ram, ch + i, fnum());
        const uint32_t recs = 0x00890000u, cur = 0x008A0000u + 0x100u * (uint32_t)(nx() % 8u);
        for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, recs + i, fnum());
        w32(ram, ch + 0x358u, nx() % 8u == 0u ? 0u : mo);
        w32(ram, mo + 0x20u, (uint32_t)((int32_t)(nx() % 7u) - 1));
        w32(ram, mo + 0x24u, recs);
        w32(ram, mo, (uint32_t)((int32_t)(nx() % 4u) - 1));
        w32(ram, ch + 0x2F0u, 0x008B0000u); w32(ram, ch + 0x2ECu, 0x008B1000u); w32(ram, ch + 0x2FCu, 0x008B2000u);
        w32(ram, ch + 0x1C0u, nx() % 4u == 0u ? 0u : (nx() % 8u == 0u ? 0xFFFFFFB0u : cur));
        ram[ch + 0x52Eu] = (uint8_t)(nx() % 3u == 0u ? 0u : nx());
        ram[ch + 0xD90u] = (uint8_t)(nx() % 2u ? 2u : nx());
        w32(ram, ch + 0xD20u, nx() % 2u ? 0u : (uint32_t)nx());
        { const float f = (float)(nx() % 300u) / 100.0f; std::memcpy(ram + ch + 0x734u, &f, 4); }
        SET_GPR_U32(&c, 4, ch);
        break;
    }
    default: // rootInfo: a0 the key (in / out), a1 out, a2 the handle, f12 / f13 / f14
    {
        const World w = world(ram, false);
        SET_GPR_U32(&c, 4, out); SET_GPR_U32(&c, 5, out + 0x100u); SET_GPR_U32(&c, 6, w.h);
        const float f = frame(); c.f[13] = f;
        break;
    }
    }
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    const int only = std::atoi(argv[4]);
    FILE *code = std::fopen(argv[3], "rb");
    std::vector<uint8_t> words(0x20000);
    std::fread(words.data(), 1, words.size(), code);
    std::fclose(code);
    auto imm = [&](uint32_t a) { uint32_t v; std::memcpy(&v, words.data() + (a - 0x10A0000u), 4); return v & 0xFFFFu; };
    g_emptyAt = (imm(0x10B5028u) << 16) + (uint32_t)(int32_t)(int16_t)imm(0x10B502Cu);
    g_plain = (imm(0x10B503Cu) << 16) + (uint32_t)(int32_t)(int16_t)imm(0x10B5044u);
    g_blend = (imm(0x10B519Cu) << 16) + (uint32_t)(int32_t)(int16_t)imm(0x10B51A4u);
    std::printf("empty table word %x, plain type %x, blend type %x (the ELF's; half the cases relink the blend sites)\n", g_emptyAt, g_plain, g_blend);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen[9] = {@GENFNS@};
    const Fn nat[9] = {@NATFNS@};
    const char *names[9] = {@NAMES@};
    const uint32_t entry[9] = {@ENTRIES@};
    unsigned badAll = 0;
    PS2Runtime rt;
    for (int fn = 0; fn < 9; ++fn)
    {
        if (only >= 0 && fn != only) continue;
        unsigned bad = 0, calls = 0;
        for (unsigned n = 0; n < cases; ++n)
        {
            const uint64_t seed = seed0 * 1000003u + n + 7919u * (uint64_t)fn;
            std::memset(ramA, 0, PS2_RAM_SIZE);
            std::memcpy(ramA + 0x010A0000u, words.data(), words.size());
            alignas(16) R5900Context a;
            setup(ramA, a, seed, fn);
            {
                // a 64-bit count past ~6000 runs the loops billions of times on both sides: not a case
                const int64_t s0 = (int64_t)GPR_U64(&a, fn == 0 ? 6 : 7);
                if ((fn == 0 || fn == 3 || fn == 4) && s0 > 6000) { --n; continue; }
            }
            std::memcpy(ramB, ramA, PS2_RAM_SIZE);
            alignas(16) R5900Context b = a;
            const uint32_t ra = GPR_U32(&a, 31);
            g_rec.clear(); g_seed = seed; g_calls = 0;
            a.pc = entry[fn];
            gen[fn](ramA, &a, &rt);
            std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
            g_rec.clear(); g_seed = seed; g_calls = 0;
            b.pc = entry[fn];
            nat[fn](ramB, &b, &rt);
            std::vector<uint8_t> recB = g_rec;
            calls += callsA;
            if (callsA < 8) ++g_hist[callsA];
            const char *what = nullptr;
            size_t at = 0;
            if (callsA != g_calls) what = "call count";
            else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
            else
            {
                g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
                if (a.pc != b.pc || a.pc != ra) what = "pc";
                else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
                else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
            }
            if (what)
            {
                if (++bad <= 6) std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", names[fn], (unsigned long long)seed, what, at, callsA, g_calls);
            }
        }
        std::printf("%-42s %u cases, %u calls, %u differ\n", names[fn], cases, calls, bad);
        badAll += bad;
    }
    std::printf("cases by call count:"); for (int i = 0; i < 8; ++i) std::printf(" %d:%u", i, g_hist[i]); std::printf("\n");
    std::printf("callees (both sides):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1]); std::printf("\n");
    std::printf("nb17_motioncheck: %u differ\n", badAll);
    return badAll ? 1 : 0;
}
'''

MUTANTS = {
    1: ('o.set(v0, static_cast<int64_t>(o.g(a2)) < static_cast<int64_t>(o.g(s0)) ? 1u : 0u);',
        'o.set(v0, static_cast<int32_t>(o.w(a2)) < static_cast<int32_t>(o.w(s0)) ? 1u : 0u);'),  # the loop test on 32 bits
    2: ('o.cond(FPU_C_OLE_S(ctx->f[0], ctx->f[12]));', 'o.cond(FPU_C_OLT_S(ctx->f[0], ctx->f[12]));'),          # limit: < for <=
    3: ('            o.lw(v0, s0, 0xC);\n            o.set(v1, 1u);\n        }', '        }'),                   # no re-read after the recover
    4: ('o.sw(0, s0, 0xC);', 'o.sw(0, s0, 0x8);'),                                                               # rootInfo's w
    5: ('o.call(kCurveEval, big ? 0x010B8290u : 0x010B3FF8u);', 'o.call(kCurveEval, 0x010B3FF8u);'),               # motionKeys' ra
    6: ('o.set(v0, static_cast<int64_t>(o.g(v0)) < 5 ? 1u : 0u);', 'o.set(v0, static_cast<int64_t>(o.g(v0)) < 4 ? 1u : 0u);'),  # option nodes' version test
}


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=17)
    ap.add_argument('--only', default='')
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    sys.path.insert(0, TOOLS)
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    only = -1
    if a.only:
        only = [f[0] for f in FUNCS if a.only in (f[1], f[2])][0]
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/motion_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'motion_exact.h'), 'w').write(hdr)
        defined = {f[1] for f in FUNCS}
        refs = set()
        gens = []
        for f in FUNCS:
            src = open(os.path.join(GEN, f[1] + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
            p = os.path.join(inc, 'gen_%d.cpp' % f[0])
            open(p, 'w').write(src)
            gens.append('#include "gen_%d.cpp"' % f[0])
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - defined))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | defined))
        drv = DRIVER.replace('@GENS@', fwd + '\n' + '\n'.join(gens)).replace('@DECLS@', decls)
        drv = drv.replace('@GENFNS@', ', '.join(f[1] for f in FUNCS)).replace('@NATFNS@', ', '.join('motion_exact::' + f[2] for f in FUNCS))
        drv = drv.replace('@NAMES@', ', '.join('"%s"' % f[1] for f in FUNCS)).replace('@ENTRIES@', ', '.join('0x%xu' % f[3] for f in FUNCS))
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        with open(os.path.join(tmp, 'code.bin'), 'wb') as fo:
            for x in range(0x10A0000, 0x10C0000, 4):
                v = elf.read32(x)
                fo.write((v or 0).to_bytes(4, 'little'))
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DMOTION_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        r = subprocess.run([exe, str(a.cases), str(a.seed), os.path.join(tmp, 'code.bin'), str(only)])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
