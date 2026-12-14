#!/usr/bin/env python3
"""nb19_sortcheck.py (round NB19): the check of game/overrides/pointsort_exact.h, execPointListSort (0x142da48) exact, against
the recompiled function it replaced (the generated code the runner compiled, build/agent-scratch/x1/runner). Both are compiled
for the host into one driver with the tree's own ps2_runtime_macros.h (the generated code's guest call through a stub PS2Runtime
that runs the same callee stub as the native's callGuest), as tools/nb18_leadercheck.py does, and run from the same state:
  - memory: the walker (a0: +0x3c50 its set, a small index or any word; +0x3b8 the radius: small integers so that distances tie
    with its square, any float, 0, negative, NaN, infinity), the set at 0x12010c8 + set x 0x98 (+0x90 the areas' count: -1..7 or
    a negative word; each area +0 a record with its id at +0x1c, +4 a point list: 0, or a count 0..9), the position (a2: a qword
    of small integers or any floats, any alignment), the list (a1: 8-aligned or 4 mod 8, so the entries' ldl / ldr / sdl / sdr
    run aligned and not; sometimes right below the frame), random words elsewhere (low RAM too: a null point is read), the frame;
  - registers: every GPR (128 bits; the arguments' high halves too), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status;
    sp 16-aligned or 4-aligned.
The callee stub (getPointDataByAreaIdx), seeded by the case and the call's number, records the call (target, ra, every register
above, the frame's 0xc0 bytes), answers v0 (a point qword: small integers (ties), any floats, NaN / infinity; 0; unaligned; with
a high half) and overwrites the caller-saved GPRs (128 bits), hi / lo, f0-f19, vf1-vf31 and ACC. Compared bit for bit: every
call's record, the registers at the end and all 32 MB of memory. The paths reached are counted on the header's copy.

usage: nb19_sortcheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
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
GENNAME = 'execPointListSort_0x142da48'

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
static unsigned g_paths[16];
#include "pointsort_exact.h"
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
static uint32_t fbits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    return fbits(f);
}
// a coordinate: small integers (distances tie), any float, NaN / infinity / -0
static uint32_t coord()
{
    switch (nx() % 16u)
    {
    case 0: return 0x7FC00000u | (uint32_t)(nx() & 0x3FFFFFu);
    case 1: return (nx() & 1u) ? 0x7F800000u : 0xFF800000u;
    case 2: return 0x80000000u;
    case 3: case 4: return fnum();
    case 5: return (uint32_t)nx();
    default: return fbits((float)((int)(nx() % 5u) - 2));
    }
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[8];
static unsigned g_tgt[16][2]; // the callees reached (target, calls on the generated side)
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kPoints = 0x00680000u;
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0xC0u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    uint64_t v0;
    switch (nx() % 10u)
    {
    case 0: v0 = 0u; break;
    case 1: v0 = hi32(kPoints + 0x30u * (uint32_t)(nx() % 64u) + (uint32_t)(nx() % 16u)); break; // unaligned (lqc2 masks)
    default: v0 = hi32(kPoints + 0x30u * (uint32_t)(nx() % 64u) + 0x10u);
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
namespace pointsort_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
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
    if (nx() % 16u == 0u) { uint32_t q[4] = {coord(), coord(), coord(), coord()}; std::memcpy(&c.vu0_vf[0], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    if (nx() % 8u == 0u) sp += 4u * small(4u);
    SET_GPR_U32(&c, 29, sp);
    for (uint32_t i = 0; i < 0x300u; i += 4) w32(ram, sp - 0x200u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null point is read)
    // the walker
    const uint32_t walker = 0x00600000u + 0x4000u * small(4u);
    for (uint32_t i = 0x3B0u; i < 0x3C0u; i += 4) w32(ram, walker + i, (uint32_t)nx());
    const uint32_t set = nx() % 16u == 0u ? (uint32_t)nx() : small(4u);
    w32(ram, walker + 0x3C50u, set);
    uint32_t rad;
    switch (nx() % 8u)
    {
    case 0: rad = coord(); break;
    case 1: rad = fnum(); break;
    case 2: case 3: rad = fbits(100.0f); break;
    default: rad = fbits((float)small(5u));
    }
    w32(ram, walker + 0x3B8u, rad);
    // the sets (4 of them, 0x98 apart; areas past 4 read into the next set), their areas and point lists
    for (uint32_t i = 0; i < 0x98u * 6u; i += 4) w32(ram, 0x012010C8u + i, (uint32_t)nx());
    for (uint32_t s = 0; s < 4u; ++s)
    {
        const uint32_t base = 0x012010C8u + s * 0x98u;
        for (uint32_t k = 0; k < 6u; ++k)
        {
            const uint32_t area = 0x00700000u + 0x100u * small(16u);
            w32(ram, base + k * 0x24u, area);
            w32(ram, area + 0x1Cu, nx() % 4u == 0u ? (uint32_t)nx() : small(64u));
            const uint32_t list = 0x00720000u + 0x40u * small(64u);
            w32(ram, base + k * 0x24u + 4u, nx() % 6u == 0u ? 0u : list);
        }
        uint32_t n;
        switch (nx() % 8u) { case 0: n = (uint32_t)-(int32_t)small(3u); break; case 1: n = 0x80000000u | (uint32_t)nx(); break; case 2: n = small(5u); break; default: n = 1u + small(5u); }
        w32(ram, base + 0x90u, n);
    }
    for (uint32_t k = 0; k < 64u; ++k) w32(ram, 0x00720000u + 0x40u * k, nx() % 5u == 0u ? 0u : small(10u));
    for (uint32_t k = 0; k < 64u * 0x30u + 0x20u; k += 4) w32(ram, kPoints + k, coord());
    // the position and the list
    const uint32_t pos = 0x00740000u + 4u * small(8u);
    for (uint32_t k = 0; k < 0x20u; k += 4) w32(ram, pos + k, coord());
    uint32_t list = 0x00760000u + 4u * small(4u);
    if (nx() % 16u == 0u) list = sp - 0xB0u - 0x40u - 4u * small(16u); // the list's entries reach the frame's slot
    SET_GPR_U64(&c, 4, nx() % 5u == 0u ? ((uint64_t)walker | (nx() << 32)) : (uint64_t)walker);
    SET_GPR_U64(&c, 5, nx() % 5u == 0u ? ((uint64_t)list | (nx() << 32)) : (uint64_t)list);
    SET_GPR_U64(&c, 6, nx() % 5u == 0u ? ((uint64_t)pos | (nx() << 32)) : (uint64_t)pos);
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    unsigned bad = 0, calls = 0, maxCalls = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0;
        a.pc = 0x142da48u;
        @GENNAME@(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        g_rec.clear(); g_seed = seed; g_calls = 0;
        b.pc = 0x142da48u;
        pointsort_exact::sort(ramB, &b, &rt);
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        if (callsA > maxCalls) maxCalls = callsA;
        ++g_hist[callsA == 0 ? 0 : callsA < 4 ? 1 : callsA < 10 ? 2 : callsA < 20 ? 3 : 4];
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
        if (what && ++bad <= 6)
            std::printf("DIFF seed %llu: %s (byte %zu, calls %u/%u)\n", (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-30s %u cases, %u calls (max %u a case), %u differ\n", "execPointListSort", cases, calls, maxCalls, bad);
    std::printf("cases by calls: 0:%u 1-3:%u 4-9:%u 10-19:%u 20+:%u\n", g_hist[0], g_hist[1], g_hist[2], g_hist[3], g_hist[4]);
    std::printf("callees (both sides):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1]); std::printf("\n");
    static const char *pn[] = {"areas", "a list", "points", "kept", "sort scan", "nearer", "last place", "swaps",
                               "no list", "empty list", "outside", "nothing kept"};
    std::printf("paths (header side):"); for (int i = 0; i < 12; ++i) std::printf(" %s %u%s", pn[i], g_paths[i], i < 11 ? "," : ""); std::printf("\n");
    unsigned missing = 0; for (int i = 0; i < 12; ++i) missing += g_paths[i] == 0u;
    std::printf("nb19_sortcheck: %u differ, %u paths not reached\n", bad, missing);
    return bad || missing ? 1 : 0;
}
'''

# path counters on the header's copy (anchor, the text put after it)
PATHS = [
    ('sx(v0, w(s7) + 4u);', ' ++g_paths[0];'),
    ('lw(v0, s1, 0u);', ' ++g_paths[1];'),
    ('sx(v0, w(s4) << 3);', ' ++g_paths[2];'),
    ('sx(s0, w(s0) + 8u);', ' ++g_paths[3];'),
    ('const uint32_t cand = (w(a2) << 3) + w(s5);', ' ++g_paths[4];'),
    ('sx(v1, w(a1) << 3);', ' ++g_paths[5];'),
    ('// 0x142dc10', '\n++g_paths[6];'),
    ('set(s2, g(a2));', ' ++g_paths[7];'),
    ('const bool noList = x(g(s1)) == 0u;', ' g_paths[8] += noList;'),
    ('skip = x(g(v0)) == 0u;', ' g_paths[9] += skip;'),
    ('const bool out = !(ctx->fcr31 & 0x800000u);', ' g_paths[10] += out;'),
    ('const bool empty = g(s4) == 0u;', ' g_paths[11] += empty;'),
]

MUTANTS = {
    1: ('cc(FPU_C_OLE_S(d, ctx->f[20]));', 'cc(FPU_C_OLT_S(d, ctx->f[20]));'),                  # the radius test as <
    2: ('cc(FPU_C_OLT_S(f1, f0));', 'cc(FPU_C_OLE_S(f1, f0));'),                                # the sort's compare as <=
    3: ('callGuest(rdram, ctx, runtime, 0x01433450u, site + 8u, w(sp));', 'callGuest(rdram, ctx, runtime, 0x01433450u, site + 4u, w(sp));'),  # the call's ra
    4: ('                        ctx->r[t1] = READ128(w(sp) + 0x40u);\n', ''),                # t1 not back from the frame
    5: ('                        ctx->f[1] = f1;\n', ''),                                       # f1 not left in the context
    6: ('set(a0, g(a3)); // the bnez', 'sx(a0, w(a3)); // the bnez'),                           # the a0 copy on 32 bits
    7: ('set(v0, x(g(a1)) < g(s4) ? 1u : 0u);', 'set(v0, w(a1) < w(s4) ? 1u : 0u);'),            # the scan's sltu on 32 bits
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
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/pointsort_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        for anchor, add in PATHS:
            if hdr.count(anchor) != 1:
                if a.mutant:
                    continue
                raise SystemExit('path anchor not found once: ' + anchor)
            hdr = hdr.replace(anchor, anchor + add, 1)
        open(os.path.join(inc, 'pointsort_exact.h'), 'w').write(hdr)
        src = open(os.path.join(GEN, GENNAME + '.cpp')).read()
        refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src)) - {GENNAME}
        open(os.path.join(inc, 'gen.cpp'), 'w').write(src)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {GENNAME}))
        drv = DRIVER.replace('@GENS@', fwd + '\n#include "gen.cpp"').replace('@DECLS@', decls).replace('@GENNAME@', GENNAME)
        srcp = os.path.join(tmp, 'drv.cpp')
        open(srcp, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DPOINTSORT_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), srcp, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
