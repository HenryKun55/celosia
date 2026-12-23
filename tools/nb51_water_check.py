#!/usr/bin/env python3
"""nb51_water_check.py (round NB51 fork C): game/overrides/water_exact.h (IsWaterSurfaceExistAround, 0x11278f0, as host C++)
against the generated function (build/agent-scratch/x1/runner/IsWaterSurfaceExistAround_0x11278f0.cpp), both compiled into one
host program (clang -O2, sse2neon), each side on its own 32 MB, from the same state:
  - memory: random words around the stack, the out word, the point, the default height 0x1195514, a water group of up to 6
    links in the isys link table (0x21b900; some being removed, some objects with the delete request, some links with no
    object) and their objects' layout classes (the probe byte +0x1b8, the shape's kind and surface, the matrix at +0x158:
    normal floats and arbitrary bits: NaN, denormals, infinities);
  - registers: every GPR (128 bits), hi / lo, f0-f31, vf1-vf31 (vf0 0 0 0 1), ACC, Q, random.
The callees:
  - isysGroupForNext: isys_core.h's forNext for real (the header calls isys_core::nextLink inline when slotHolds says the slot
    holds it, else the call: each case picks one way);
  - GetLayoutClass: a pure answer (the object + 0x100; v1 / a0 / a1 overwritten from it, as the real one writes only those):
    the header asks once an object, the MIPS up to three times (the class only reads the object's type and the class table);
  - isysGroupForFirst, the point probe manager_sub_01117340, isysGroupForExit: recorders seeded by the case and their call's
    number (these three only): each records target, return address and the inputs the callee reads (tools/nb_abi.py IN:
    ForFirst / ForExit a0; the probe a1-a3, t0-t2, the record at t3 (found, height, point, radii) and its VU0 inputs vf9.w,
    vf18.yzw, vf28.w), then answers (ForFirst: the group's first walkable link, its walk count up, or 0; the probe: its v0, maybe
    the found word / height at t3, the hit point at a0; ForExit: the walk count down) and overwrites the caller-saved GPRs,
    hi / lo (the probe also f0-f19, vf1-vf31 and ACC).
Compared: every recorded call; at the end pc, v0, s0-s7 / gp / sp / fp / ra (128 bits), vf8, vf10 and vf28.w (the VU0 results a
caller reads, nb_abi) and all 32 MB but the dead stack below the entry sp (the MIPS's 0x120-byte frame, the header's
0x40-byte record).

usage: nb51_water_check.py [--cases N] [--seed S] [--mutant K] [--bench] [--old REV]   (exit 1 on any difference)
  --bench: ns a call of each side (3 seeds; the recorders included); --old REV: the bench's header from that revision too.
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner/IsWaterSurfaceExistAround_0x11278f0.cpp')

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
    bool dispatchGuestBranch(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t, uint32_t ret, GuestBranchKind, const char *)
    {
        ctx->pc = target;
        return true;
    }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
#define PS2_JUMP_GUEST(t) std::abort()
'''

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <chrono>
#include "ps2_recompiled_functions.h"
#include "isys_core.h"
#include "water_exact.h"
@OLD_INC@
void isysGroupForFirst_0x1c7110(uint8_t *, R5900Context *, PS2Runtime *) {}
void GetLayoutClass_0x10f1a20(uint8_t *, R5900Context *, PS2Runtime *) {}
void manager_sub_01117340_0x1117340(uint8_t *, R5900Context *, PS2Runtime *) {}
void isysGroupForNext_0x1c76d0(uint8_t *, R5900Context *, PS2Runtime *) {}
void isysGroupForExit_0x1c77b8(uint8_t *, R5900Context *, PS2Runtime *) {}
#include "gen.cpp"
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
static uint32_t r32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint16_t r16(const uint8_t *ram, uint32_t a) { uint16_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 2); return v; }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_classCalls, g_nextCalls;
static bool g_inline;
static bool g_record = true;
constexpr uint32_t kTable = 0x0021B900u, kGroup = 0x00520000u, kObjs = 0x00700000u;
static void put(const void *p, size_t n) { if (!g_record) return; const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); }
static void clobber(R5900Context *ctx, bool fpu)
{
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx();
    ctx->lo = nx();
    if (!fpu) return;
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_acc, q, 16); }
}
namespace isys_core
{
bool slotHolds(PS2Runtime *, uint32_t, uint32_t) { return g_inline; }
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp) { SET_GPR_U32(ctx, 29, sp); stubCall(rdram, ctx, target, ra, sp); }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    const uint32_t a0 = GPR_U32(ctx, 4);
    if (target == 0x10F1A20u) // GetLayoutClass: pure
    {
        ++g_classCalls;
        SET_GPR_U64(ctx, 3, (uint64_t)a0 * 0x9E3779B97F4A7C15ULL);
        SET_GPR_U64(ctx, 5, (uint64_t)a0 * 31u + 7u);
        SET_GPR_U64(ctx, 2, (uint64_t)(int64_t)(int32_t)(a0 + 0x100u));
        SET_GPR_U64(ctx, 4, ~(uint64_t)a0);
        return;
    }
    if (target == 0x1C76D0u) // isysGroupForNext: the real one
    {
        ++g_nextCalls;
        isys_core::forNext(rdram, ctx, nullptr);
        return;
    }
    put(&target, 4);
    put(&ra, 4);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    uint64_t v0 = 0;
    if (target == 0x1C7110u || target == 0x1C77B8u) // ForFirst / ForExit: a0
    {
        const uint64_t a = GPR_U64(ctx, 4);
        put(&a, 8);
        if (target == 0x1C7110u)
        {
            uint32_t link = 0;
            if (nx() % 6u != 0u)
                for (uint32_t i = r16(rdram, a0); i != 0u; i = r16(rdram, kTable + 0x18u * i + 0xEu))
                {
                    const uint32_t l = kTable + 0x18u * i, o = r32(rdram, l);
                    if (rdram[l + 0xCu] == 0u && (r16(rdram, o + 0xAu) & 1u) == 0u)
                    {
                        rdram[(o + 9u) & PS2_RAM_MASK] += 1u;
                        link = l;
                        break;
                    }
                }
            v0 = (uint64_t)(int64_t)(int32_t)link;
        }
        else
        {
            rdram[(a0 + 9u) & PS2_RAM_MASK] += 0xFFu;
            v0 = (uint64_t)(int64_t)(int32_t)(rdram[(a0 + 9u) & PS2_RAM_MASK] + 0xFFu);
        }
        clobber(ctx, false);
    }
    else if (target == 0x1117340u) // the point probe
    {
        for (int k = 5; k < 11; ++k) { const uint64_t v = GPR_U64(ctx, k); put(&v, 8); }
        const uint32_t t3 = GPR_U32(ctx, 11);
        for (uint32_t i : {0u, 4u, 0x10u, 0x14u, 0x18u, 0x1Cu, 0x20u, 0x24u}) { const uint32_t v = r32(rdram, t3 + i); put(&v, 4); }
        put((const uint8_t *)&ctx->vu0_vf[9] + 12, 4);
        put((const uint8_t *)&ctx->vu0_vf[18] + 4, 12);
        put((const uint8_t *)&ctx->vu0_vf[28] + 12, 4);
        v0 = nx() & 1u;
        if (nx() & 1u) { w32(rdram, t3, (uint32_t)(nx() % 3u)); w32(rdram, t3 + 4u, fnum()); }
        for (int i = 0; i < 4; ++i) w32(rdram, a0 + 4u * i, fnum());
        clobber(ctx, true);
    }
    else
    {
        std::fprintf(stderr, "call to %x ra %x\n", target, ra);
        std::exit(3);
    }
    SET_GPR_U64(ctx, 2, v0);
}
namespace water_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp) { SET_GPR_U32(ctx, 29, sp); stubCall(rdram, ctx, target, ra, sp); }
}
@OLD_NS@
static unsigned g_links;
@CODE@
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed)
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
    const uint32_t sp = (0x01F00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    for (uint32_t i = 0; i < 0x180u; i += 4) w32(ram, sp - 0x140u + i, (uint32_t)nx());
    const uint32_t out = 0x00500000u + ((uint32_t)(nx() % 0x1000u) & ~3u), point = 0x00510000u + ((uint32_t)(nx() % 0x1000u) & ~3u);
    SET_GPR_U32(&c, 4, out);
    { uint64_t lh[2] = {(uint64_t)point, nx()}; std::memcpy(&c.r[5], lh, 16); }
    SET_GPR_U32(&c, 6, kGroup);
    w32(ram, out, (uint32_t)nx());
    for (int i = 0; i < 8; ++i) w32(ram, (point & ~15u) + 4u * i, fnum());
    w32(ram, 0x01195514u, fnum());
    // the group: links 1..n in a random order of table slots
    const unsigned n = (unsigned)(nx() % 7u);
    g_links = n;
    uint16_t idx[8];
    for (unsigned i = 0; i < n; ++i) idx[i] = (uint16_t)(1u + 3u * i + (unsigned)(nx() % 3u));
    w16(ram, kGroup, n ? idx[0] : 0u);
    w16(ram, kGroup + 2u, n ? idx[n - 1] : 0u);
    for (unsigned i = 0; i < n; ++i)
    {
        const uint32_t l = kTable + 0x18u * idx[i];
        const uint32_t obj = kObjs + 0x400u * i, cls = obj + 0x100u;
        w32(ram, l, (nx() % 10u) ? obj : 0u);
        w32(ram, l + 4u, kGroup);
        ram[l + 0xCu] = (nx() % 6u == 0u) ? 1u : 0u;
        w16(ram, l + 0xEu, i + 1 < n ? idx[i + 1] : 0u);
        w16(ram, l + 0x10u, i ? idx[i - 1] : 0u);
        w32(ram, obj + 8u, (uint32_t)nx() & ((nx() % 5u == 0u) ? 0xFFFFFFFFu : 0xFFFEFFFFu));
        ram[cls + 0x1B8u] = (uint8_t)((nx() & 1u) ? 0u : (uint8_t)nx());
        w32(ram, cls + 0x184u, cls + 0x200u);
        w32(ram, cls + 0x220u, cls + 0x240u);
        w32(ram, cls + 0x240u, (uint32_t)((int32_t)(nx() % 5u) - 1));
        w32(ram, cls + 0x278u, (nx() & 1u) ? 0u : (uint32_t)nx());
        w32(ram, cls + 0x158u, cls + 0x280u);
        for (int k = 0; k < 16; ++k) w32(ram, cls + 0x280u + 4u * k, fnum());
    }
    g_inline = (nx() & 1u) != 0u;
    std::memcpy(ram + 0x011278F0u, kCode, sizeof(kCode)); // (the old header reads its jal words)
}
static void endState(const R5900Context *c)
{
    const uint32_t pc = c->pc;
    put(&pc, 4);
    put(&c->r[2], 8);
    for (int k : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) put(&c->r[k], 16);
    put(&c->vu0_vf[8], 16);
    put(&c->vu0_vf[10], 16);
    put((const uint8_t *)&c->vu0_vf[28] + 12, 4);
}
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    const int bench = argc > 3 ? std::atoi(argv[3]) : 0;
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    unsigned bad = 0, probes = 0, calls = 0, flag1 = 0, inl = 0;
    double ns[3] = {0, 0, 0};
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed);
        inl += g_inline;
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31), sp = GPR_U32(&a, 29);
        if (bench)
        {
            // each side `bench` times from the same state (the memory the run changes put back: the out word, the walk
            // counts, the stack)
            g_record = false;
            for (int side = 0; side < @SIDES@; ++side)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (int k = 0; k < bench; ++k)
                {
                    alignas(16) R5900Context c = a;
                    g_seed = seed; g_calls = 0;
                    c.pc = 0x11278F0u;
                    if (side == 0) IsWaterSurfaceExistAround_0x11278f0(ramB, &c, &rt);
                    else if (side == 1) water_exact::run(ramB, &c, &rt);
                    @OLD_CALL@
                    std::memcpy(ramB + 0x00500000u, ramA + 0x00500000u, 0x2000u);
                    std::memcpy(ramB + kObjs, ramA + kObjs, 0x2000u);
                    std::memcpy(ramB + sp - 0x200u, ramA + sp - 0x200u, 0x200u);
                }
                ns[side] += std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count();
            }
            g_record = true;
            std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        }
        // the generated function
        g_rec.clear(); g_seed = seed; g_calls = 0; g_classCalls = 0; g_nextCalls = 0;
        a.pc = 0x11278F0u;
        IsWaterSurfaceExistAround_0x11278f0(ramA, &a, &rt);
        endState(&a);
        std::vector<uint8_t> recA = g_rec;
        const unsigned callsA = g_calls;
        // the header
        g_rec.clear(); g_seed = seed; g_calls = 0;
        b.pc = 0x11278F0u;
        water_exact::run(ramB, &b, &rt);
        endState(&b);
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        for (size_t i = 0; i + 8 <= recA.size(); )
        {
            uint32_t t; std::memcpy(&t, recA.data() + i, 4);
            if (t == 0x1117340u) { ++probes; i += 8 + 48 + 32 + 20; }
            else if (t == 0x1C7110u || t == 0x1C77B8u) i += 16;
            else break;
        }
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls) what = "call count";
        else if (a.pc != ra) what = "pc";
        else if (recA != recB) { what = "a call's record or the end state"; while (at < recA.size() && at < recB.size() && recA[at] == recB[at]) ++at; }
        else
        {
            for (uint32_t pg = 0; pg < PS2_RAM_SIZE && !what; pg += 4096u)
                if (std::memcmp(ramA + pg, ramB + pg, 4096))
                    for (uint32_t i = pg; i < pg + 4096u; ++i)
                        if (ramA[i] != ramB[i] && !(i >= sp - 0x1000u && i < sp)) { what = "memory"; at = i; break; }
        }
        if ((uint32_t)_mm_cvtsi128_si32(a.r[2]) == 1u) ++flag1;
        if (what)
        {
            if (++bad <= 8) std::printf("DIFF seed %llu: %s (byte %zu)\n", (unsigned long long)seed, what, at);
        }
    }
    if (bench)
        for (int side = 0; side < @SIDES@; ++side)
            std::printf("BENCH %s %.2f ns\n", side == 0 ? "generated" : side == 1 ? "new" : "old", ns[side] / ((double)cases * bench));
    std::printf("cases %u (ForNext inline in %u), recorded calls %u, probe calls %u, v0 1 at the end %u\n", cases, inl, calls, probes, flag1);
    std::printf("nb51_water_check: %u cases, %u differ\n", cases, bad);
    return bad ? 1 : 0;
}
'''

MUTANTS = {
    1: ('static_cast<int32_t>(g.word(shape + kKind)) >= 2', 'static_cast<int32_t>(g.word(shape + kKind)) >= 3'),  # the kind test
    2: ('        if (found == 1u)\n', '        if (found != 0u)\n'),                                                # the height's test
    3: ('                    ctx->vu0_vf[28] = sel<8>(ctx->vu0_vf[28], n);\n', ''),                                # vf28.w kept
    4: ('                    tr = sel<8>(tr, vadd(tr, vf0));\n', ''),                                              # the inverse's w 1
    5: ('SET_GPR_U64(ctx, 9, sx(kSurfaceFilter));', 'SET_GPR_U64(ctx, 9, sx(kSurfaceFilter + 4u));'),            # the filter
    6: ('call(kForExit, 0x1E8u, object)', 'call(kForExit, 0x1E8u, link)'),                                       # ForExit's a0
    7: ('g.byte(cls + kProbed) != 0u', 'g.byte(cls + kProbed + 1u) != 0u'),                                       # the probe byte
    8: ('std::memcpy(rec.radius, &ctx->f[12], 8);', 'std::memcpy(rec.radius, &ctx->f[13], 8);'),                 # the radii
    9: ('vmul(tr, bc<3>(hp))', 'vmul(tr, bc<2>(hp))'),                                                             # vf10's w term
    10: ('(static_cast<uint32_t>(pointArg) & ~0xFu)', '(static_cast<uint32_t>(pointArg) & ~0x7u)'),               # lq's alignment
    11: ('isys_core::nextLink(mem, static_cast<uint32_t>(link))', 'isys_core::nextLink(mem, static_cast<uint32_t>(link) + 0x18u)'),  # the inline ForNext
    13: ('call(kGetLayoutClass, 0x88u, object)', 'call(kGetLayoutClass, 0x88u, link)'),                                             # the class's a0
    12: ('_MM_TRANSPOSE4_PS(t0, t1, t2, t3);', '_MM_TRANSPOSE4_PS(t0, t2, t1, t3);'),                            # the transpose
}


def sse2neon_dir():
    d = os.path.join(MAIN, 'build/vita/_deps/sse2neon-src')
    if os.path.exists(os.path.join(d, 'sse2neon.h')):
        return d
    raise SystemExit('no sse2neon.h')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=51)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--old', default=None)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        open(os.path.join(inc, 'isys_core.h'), 'w').write(open(os.path.join(WT, 'game/overrides/isys_core.h')).read())
        hdr = open(os.path.join(WT, 'game/overrides/water_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'water_exact.h'), 'w').write(hdr)
        open(os.path.join(inc, 'gen.cpp'), 'w').write(open(GEN).read())
        drv = DRIVER
        sys.path.insert(0, TOOLS)
        from elfmini import Elf
        elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
        drv = drv.replace('@CODE@', 'static const uint32_t kCode[] = {%s};' % ', '.join('0x%08xu' % elf.read32(x) for x in range(0x11278F0, 0x1127B28, 4)))
        sides = 2
        if a.old:
            old = subprocess.run(['git', '-C', WT, 'show', a.old + ':game/overrides/water_exact.h'], capture_output=True, text=True, check=True).stdout
            old = old.replace('namespace water_exact', 'namespace water_old').replace('WATER_HOST_TEST', 'WATER_OLD_HOST_TEST').replace('#pragma once', '')
            open(os.path.join(inc, 'water_old.h'), 'w').write('#define WATER_OLD_HOST_TEST 1\n' + old)
            drv = drv.replace('@OLD_INC@', '#include "water_old.h"')
            drv = drv.replace('@OLD_NS@', 'namespace water_old\n{\nvoid callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp) { SET_GPR_U32(ctx, 29, sp); stubCall(rdram, ctx, target, ra, sp); }\n}')
            drv = drv.replace('@OLD_CALL@', 'else water_old::run(ramB, &c, &rt);')
            sides = 3
        drv = drv.replace('@OLD_INC@', '').replace('@OLD_NS@', '').replace('@OLD_CALL@', '').replace('@SIDES@', str(sides))
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-DUSE_SSE2NEON', '-DWATER_HOST_TEST', '-DISYS_CORE_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        if a.bench:
            rc = 0
            for s in (51, 52, 53):
                r = subprocess.run(['nice', '-n', '20', exe, '2000', str(s), '50'], capture_output=True, text=True)
                print('seed %d: %s' % (s, ' | '.join(l for l in r.stdout.splitlines() if l.startswith('BENCH') or 'differ' in l)))
                rc |= r.returncode
        else:
            rc = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)]).returncode
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
