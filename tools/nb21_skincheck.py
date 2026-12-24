#!/usr/bin/env python3
"""nb21_skincheck.py (round NB21): the check of dispSkinned's slot as release runs it (game/overrides/decomp_skinpal.cpp's
decomp_skinpal::dispSkinned: S4's palette serial and pf141's prefetch notes, then skinpal_exact.h; round D1's core is gone),
NB19's driver (tools/nb19_skincheck.py) with the holder file compiled in. pf141 records in half the cases (its notes counted).
Mutants 1-7 are NB19's (the header), 11-13 the holder's (its hooks writing guest state).
NB19's text: the check of game/overrides/skinpal_exact.h, dispSkinned manager_sub_010F3CF0 (0x10f3cf0, a
skinned model's palette, modelDisp and shadow) exact, against the recompiled function it replaced (the generated code the runner
compiled, build/agent-scratch/x1/runner). Both are compiled for the host into one driver with the tree's own ps2_runtime_macros.h
(the generated code's guest calls through a stub PS2Runtime that runs the same callee stub as the native's callGuest), as
tools/nb19_skincheck.py does, and run from the same state:
  - memory: the module's code words around the function (0x10f0000..0x10f8000 from the ELF: the live jal word to iosDlLockObj),
    the object (a1: +0x194 0 or a parent, +0x1b4 counts 0 / 1..8 / 60..70 / 120..130 / negative / any s16, +0x160 the bones,
    +0x144 the display object, +0x134 / +0x15c), the display object (+0xc the model, +0x260 the 0x20 / 0x40 bits, +0x280 0 or a
    record whose +0x20 is 0 or not), the model's palette (+0x104, sometimes unaligned, sometimes over the display object or the
    bones so the loop's re-reads matter), the camera context (+0x1a0 rows, sometimes unaligned), the class GetLayoutClass answers,
    the camera work (a2: +0xe20 / +0x358 / +0xe34); floats with NaN / infinity / denormal / huge patterns; random words elsewhere;
  - registers: every GPR (128 bits; a1 / a2 with high halves too), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status.
The callee stub, seeded by the case and the call's number, records the call (target, ra, every register above, the frame's 0x60
bytes), answers v0 (the camera context, the layout class, any value for the others), overwrites the caller-saved GPRs (128 bits),
hi / lo, f0-f19, vf1-vf31 and ACC, and one call in eight gives s0-s2 a negative high half (so the 64-bit compares show, and the loop ends). Compared bit for
bit: every call's record, the registers at the end and all 32 MB of memory.

usage: nb21_skincheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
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
    (0, 'manager_sub_010F3CF0_0x10f3cf0', 'dispSkinned', 0x10F3CF0),
]
CODE = (0x10F0000, 0x10F8000)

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
#include "skinpal_exact.h"
#include "decomp_skinpal.cpp"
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
static unsigned g_s4, g_pfCases, g_pfNotes;
namespace s4disp { void paletteWritten(uint32_t) { ++g_s4; } }
static pf141::Set g_pfSet;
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
static unsigned g_paths[8];
static unsigned g_mask, g_shadowA1[2], g_ends[5]; // the case's callees (bits), shadowDisp's a1 zero / not, the ways out
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kObj = 0x00600000u, kDisp = 0x00610000u, kRec = 0x00620000u, kModel = 0x00630000u, kCamCtx = 0x00660000u,
                   kClass = 0x00670000u, kDisp2 = 0x00618000u, kBones = 0x00680000u, kWork = 0x00690000u, kPalette = 0x00700000u;
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
static uint32_t odd()
{
    switch (nx() % 16u)
    {
    case 0: return 0x7F800000u; case 1: return 0xFF800000u; case 2: return 0x7FC00000u | (uint32_t)(nx() & 0x3FFFFFu);
    case 3: return (uint32_t)(nx() & 0x807FFFFFu); case 4: return 0x7F7FFFFFu ^ (uint32_t)(nx() & 0x80000000u); case 5: return (uint32_t)nx();
    default: return fnum();
    }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    g_mask |= target == 0x108F518u ? 1u : target == 0x10F1A20u ? 2u : target == 0x1097118u ? 4u : target == 0x1C00C8u ? 8u : target == 0x109E0E8u ? 16u : 32u;
    if (target == 0x109E0E8u) ++g_shadowA1[GPR_U32(ctx, 5) != 0u];
    uint64_t v0 = nx();
    if (target == 0x108F518u) v0 = hi32(kCamCtx + ((nx() % 4u == 0u) ? (uint32_t)(nx() % 0x40u) : 0x10u * (uint32_t)(nx() % 4u))); // iosgluGetCameraContext
    if (target == 0x10F1A20u) v0 = hi32(kClass + 0x400u * (uint32_t)(nx() % 4u));                                                   // GetLayoutClass
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    if (nx() % 8u == 0u)
        for (int g : {16, 17, 18})
        {
            uint64_t lh[2];
            std::memcpy(lh, &ctx->r[g], 16);
            lh[0] = (lh[0] & 0xFFFFFFFFull) | ((nx() | 0x80000000ull) << 32); // negative: a 64-bit count test ends the loop
            std::memcpy(&ctx->r[g], lh, 16);
        }
    ctx->hi = nx();
    ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_acc, q, 16); }
    SET_GPR_U64(ctx, 2, v0);
}
namespace skinpal_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static void fill(uint8_t *ram, uint32_t at, uint32_t bytes) { for (uint32_t i = 0; i < bytes; i += 4) w32(ram, at + i, (uint32_t)nx()); }
static void floats(uint8_t *ram, uint32_t at, uint32_t bytes) { for (uint32_t i = 0; i < bytes; i += 4) w32(ram, at + i, odd()); }
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, int)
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
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    fill(ram, sp - 0x100u, 0x200u);
    fill(ram, 0, 0x2000u); // low RAM (a null pointer is read)
    // the object, the display objects, the shadow record, the model, the class, the camera work
    const uint32_t obj = kObj + 0x400u * small(4u), disp = kDisp + 0x400u * small(4u), work = kWork + 0x1000u * small(4u);
    fill(ram, obj, 0x400u);
    for (uint32_t i = 0; i < 4u; ++i)
    {
        fill(ram, kDisp + 0x400u * i, 0x400u);
        fill(ram, kDisp2 + 0x400u * i, 0x400u);
        fill(ram, kClass + 0x400u * i, 0x400u);
        w32(ram, kClass + 0x400u * i + 0x144u, nx() % 8u == 0u ? (uint32_t)nx() : kDisp2 + 0x400u * small(4u));
        fill(ram, kRec + 0x100u * i, 0x100u);
        w32(ram, kRec + 0x100u * i + 0x20u, nx() % 2u ? 0u : (uint32_t)nx());
    }
    fill(ram, kModel, 0x200u);
    fill(ram, work, 0x1000u);
    floats(ram, work + 0xE20u, 0x20u);
    floats(ram, kCamCtx, 0x400u);
    const uint32_t mode = small(16u);
    int32_t bones;
    switch (mode % 8u)
    {
    case 0: bones = 0; break;
    case 1: case 2: bones = 1 + (int32_t)small(8u); break;
    case 3: bones = 60 + (int32_t)small(11u); break;
    case 4: bones = 120 + (int32_t)small(11u); break;
    case 5: bones = nx() % 2u ? -1 : (int32_t)(int16_t)(0x8000u | small(0x8000u)); break;
    case 6: bones = (nx() % 16u == 0u) ? (int32_t)(int16_t)(uint16_t)nx() : 1 + (int32_t)small(200u); break;
    default: bones = 1 + (int32_t)small(3u);
    }
    const uint32_t bonesAt = kBones + 0x10u * small(16u) + (nx() % 8u == 0u ? 8u : 0u);
    floats(ram, kBones, 0x40u * (bones > 0 ? (uint32_t)bones : 0u) + 0x200u);
    uint32_t palette = kPalette + 0x10u * small(16u) + (nx() % 8u == 0u ? 4u : 0u);
    if (nx() % 16u == 0u) palette = (nx() % 2u) ? disp - 0x10u * small(8u) : bonesAt + 0x40u * small(4u); // the loop's re-reads
    fill(ram, kPalette, 0x200u);
    w32(ram, obj + 0x194u, nx() % 3u == 0u ? (nx() % 4u == 0u ? (uint32_t)nx() : 0x00670000u + 0x400u * small(4u)) : 0u);
    w16(ram, obj + 0x1B4u, (uint16_t)bones);
    w32(ram, obj + 0x160u, bonesAt);
    w32(ram, obj + 0x144u, disp);
    w32(ram, obj + 0x134u, (uint32_t)nx());
    w32(ram, obj + 0x15Cu, (uint32_t)nx());
    for (uint32_t i = 0; i < 4u; ++i)
    {
        const uint32_t d = kDisp + 0x400u * i;
        w32(ram, d + 0xCu, nx() % 16u == 0u ? (uint32_t)nx() : kModel);
        w32(ram, d + 0x260u, (uint32_t)(nx() % 4u == 0u ? nx() : small(4u) << 5));
        w32(ram, d + 0x264u, nx() % 4u == 0u ? (uint32_t)nx() : 0u);
        w32(ram, d + 0x280u, nx() % 4u == 0u ? 0u : kRec + 0x100u * small(4u));
    }
    w32(ram, kModel + 0x104u, palette);
    SET_GPR_U64(&c, 5, nx() % 5u == 0u ? ((uint64_t)obj | (nx() << 32)) : (uint64_t)obj);
    SET_GPR_U64(&c, 6, nx() % 5u == 0u ? ((uint64_t)work | (nx() << 32)) : (uint64_t)work);
    ++g_paths[mode % 8u];
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    const int only = std::atoi(argv[4]);
    FILE *code = std::fopen(argv[3], "rb");
    std::vector<uint8_t> words(@CODELEN@);
    std::fread(words.data(), 1, words.size(), code);
    std::fclose(code);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen[1] = {@GENFNS@};
    const Fn nat[1] = {@NATFNS@};
    const char *names[1] = {@NAMES@};
    const uint32_t entry[1] = {@ENTRIES@};
    unsigned badAll = 0;
    PS2Runtime rt;
    for (int fn = 0; fn < 1; ++fn)
    {
        if (only >= 0 && fn != only) continue;
        unsigned bad = 0, calls = 0;
        for (unsigned n = 0; n < cases; ++n)
        {
            const uint64_t seed = seed0 * 1000003u + n + 7919u * (uint64_t)fn;
            std::memset(ramA, 0, PS2_RAM_SIZE);
            std::memcpy(ramA + @CODEBASE@, words.data(), words.size());
            alignas(16) R5900Context a;
            setup(ramA, a, seed, fn);
            std::memcpy(ramB, ramA, PS2_RAM_SIZE);
            alignas(16) R5900Context b = a;
            const uint32_t ra = GPR_U32(&a, 31);
            g_rec.clear(); g_seed = seed; g_calls = 0; g_mask = 0;
            a.pc = entry[fn];
            gen[fn](ramA, &a, &rt);
            std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
            ++g_ends[(g_mask & 16u) ? 4 : (g_mask & 8u) ? 3 : (g_mask & 2u) ? 0 : (g_mask & 4u) ? 1 : 2];
            g_rec.clear(); g_seed = seed; g_calls = 0;
            b.pc = entry[fn];
            const bool pf = (seed & 1u) != 0u;
            if (pf) { g_pfSet.count = 0; pf141::g_lastP = nullptr; pf141::g_cur = &g_pfSet; ++g_pfCases; }
            nat[fn](ramB, &b, &rt);
            pf141::g_cur = nullptr; if (pf) g_pfNotes += g_pfSet.count;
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
    std::printf("ways out: +0x194 set %u, +0x280 zero %u (modelDisp skipped in %u), 0x40 bit %u, shadowDisp %u (a1 zero %u / not %u)\n", g_ends[0], g_ends[1] + g_ends[2], g_ends[2], g_ends[3], g_ends[4], g_shadowA1[0] / 2, g_shadowA1[1] / 2);
    std::printf("bone count kinds (0, 1-8 x2, 60-70, 120-130, negative, any, 1-3):"); for (int i = 0; i < 8; ++i) std::printf(" %u", g_paths[i]); std::printf("\n");
    std::printf("hooks: S4 paletteWritten %u, pf141 on in %u cases (%u notes)\n", g_s4, g_pfCases, g_pfNotes);
    std::printf("nb21_skincheck: %u differ\n", badAll);
    return badAll ? 1 : 0;
}
'''



HOLDER_MUTANTS = {  # the slot's own text (decomp_skinpal.cpp): its hooks must not change guest state
    11: ('        skinpal_exact::dispSkinned(rdram, ctx, runtime);\n', '        SET_GPR_U32(ctx, 8, 0u);\n        skinpal_exact::dispSkinned(rdram, ctx, runtime);\n'),
    12: ('                s4disp::paletteWritten(rd32(rdram, disp + 0xCu));', '                { s4disp::paletteWritten(rd32(rdram, disp + 0xCu)); rdram[disp + 0xCu] ^= 1u; }'),
    13: ('                    pf141::noteGuest(rdram, object, 0x1C0u);', '                    { pf141::noteGuest(rdram, object, 0x1C0u); ctx->vu0_acc = ctx->vu0_vf[1]; }'),
    14: ('        skinpal_exact::dispSkinned(rdram, ctx, runtime);\n', '        if (GPR_U32(ctx, 6) & 0x1000u) skinpal_exact::afterPalette(rdram, ctx, runtime); else skinpal_exact::dispSkinned(rdram, ctx, runtime);\n'),
}
MUTANTS = {
    1: ('static_cast<int32_t>(o.w(a2)) >> 6', 'static_cast<int32_t>(o.w(a2)) >> 5'),                                       # the bank qword after 32 bones
    2: ('o.call(kModelDisp, 0x010F3E1Cu);', 'o.call(kModelDisp, 0x010F3E14u);'),                                           # modelDisp's ra
    3: ('o.lw(a3, s0, noA1 ? 0x15Cu : 0x160u);', 'o.lw(a3, s0, noA1 ? 0x160u : 0x15Cu);'),                                 # shadowDisp's a3 swapped
    4: ('READ64(o.w(a0) + 0x260u) & 0x40u', 'READ64(o.w(a0) + 0x260u) & 0x20u'),                                           # the shadow's bit
    5: ('            WRITE32(o.w(v1) + 0xCu, o.w(v0));\n', ''),                                                            # the parent's +0xc not taken
    6: ('o.set(v0, static_cast<int64_t>(o.g(s1)) < static_cast<int64_t>(o.g(s2)) ? 1u : 0u);', 'o.set(v0, static_cast<int32_t>(o.w(s1)) < static_cast<int32_t>(o.w(s2)) ? 1u : 0u);'),  # the first count test on 32 bits
    7: ('o.lw(a0, a1, 0xCu);', 'if (o.w(v1) == 0u) o.lw(a0, a1, 0xCu);'),                                                  # the model read once (the palette over the display object)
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
    ap.add_argument('--seed', type=int, default=19)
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
        hdr = open(os.path.join(WT, 'game/overrides/skinpal_exact.h')).read()
        holder = open(os.path.join(WT, 'game/overrides/decomp_skinpal.cpp')).read()
        if a.mutant in HOLDER_MUTANTS:
            x, y = HOLDER_MUTANTS[a.mutant]
            assert x in holder, 'mutant %d: text not found' % a.mutant
            holder = holder.replace(x, y, 1)
        elif a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'skinpal_exact.h'), 'w').write(hdr)
        open(os.path.join(inc, 'decomp_skinpal.cpp'), 'w').write(holder)
        open(os.path.join(inc, 'sotc_decomp.h'), 'w').write('#pragma once\n#define SOTC_DECOMP_FUNCTION(address, name, fn)\n')
        open(os.path.join(inc, 'sotc_pf141.h'), 'w').write(open(os.path.join(WT, 'game/overrides/sotc_pf141.h')).read())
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
        drv = drv.replace('@GENFNS@', ', '.join(f[1] for f in FUNCS)).replace('@NATFNS@', ', '.join('decomp_skinpal::' + f[2] for f in FUNCS))
        drv = drv.replace('@CODELEN@', '0x%x' % (CODE[1] - CODE[0])).replace('@CODEBASE@', '0x%xu' % CODE[0])
        drv = drv.replace('@NAMES@', ', '.join('"%s"' % f[1] for f in FUNCS)).replace('@ENTRIES@', ', '.join('0x%xu' % f[3] for f in FUNCS))
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        with open(os.path.join(tmp, 'code.bin'), 'wb') as fo:
            for x in range(CODE[0], CODE[1], 4):
                v = elf.read32(x)
                fo.write((v or 0).to_bytes(4, 'little'))
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DSKINPAL_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        r = subprocess.run([exe, str(a.cases), str(a.seed), os.path.join(tmp, 'code.bin'), str(only)])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
