#!/usr/bin/env python3
"""gb2_check.py (round GB2, docs/decomp_gb2.md): the checks of game/overrides/gb2_core.h against the generated bodies they replace
(build/agent-scratch/x1/runner/<name>_0x<addr>.cpp, the code the Vita build compiled until this round).

Both are compiled for the host into one driver per function with the tree's own ps2_runtime_macros.h (sse2neon, a stub PS2Runtime:
the generated code's guest calls and the native's callGuest both go to one recording stub; handleBreak is recorded too), as
tools/nb19_addcheck.py does, in the game thread's float mode (-ffp-contract=off -frounding-math), and run from the same random state:
every GPR at 128 bits, hi / lo, f0-f31, fcr31, the VU0 registers, the function's arguments and memory from the function's own
generator (SETUP below: edge values, aliasing, both ways of every branch). Compared bit for bit, the MIPS ABI contract
(gb2_core.h's header):
  - every guest call and break in order: target, ra, sp, the argument registers a0-a3 / t0-t3 (64 bits) and f12-f15, and a hash of
    the regions the case's callees can read (the function's REGIONS and 0x200 bytes at the call's sp);
  - at the end: pc = ra, s0-s7 / gp / sp / fp / ra (128 bits), f20-f31, the function's results (RESULTS: v0 / f0 ...);
  - all 32 MB of memory except FRAME bytes below the entry sp (the frame's saves and dead spills).
The callees answer from STUB (their real semantics where the function's later path depends on them, else a value from the case's
random stream) and overwrite every caller-saved register first. The generated body's branches are counted both ways (cov()); a way
that cannot happen is listed in NEVER with the reason.

usage: gb2_check.py FN [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]  (exit 1 on any difference or unreached way)
  FN: a key of FUNCS (moddi3, spriteTexFast, ...) or `all`.
  --mutants: every mutant of FN (2 000 cases each), each must differ.  --bench: ns per call, generated vs native (-O2).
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
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')
CORE = 'gb2_core.h'  # the header under test (tools/gb3_check.py sets gb3_core.h, which includes gb2_core.h)
sys.path.insert(0, TOOLS)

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
    uint64_t hi1, lo1; uint32_t sa;
};
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u;
constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
inline bool g_ps2WatchWriteEnabled = false;
inline const uint8_t *volatile g_ps2ReadWatchMap = nullptr;
inline void (*g_ps2ReadWatchHook)(uint32_t addr, uint32_t size, const void *hostPc) = nullptr;
inline void ps2TraceGuestWriteSlow(uint8_t *, uint32_t, uint32_t, uint64_t, uint64_t, const char *, const R5900Context *) {}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
void stubBreak(uint8_t *rdram, R5900Context *ctx);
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
    bool callGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t s, GuestBranchKind k, const char *n)
    { return callGuestKnown(nullptr, nullptr, rdram, ctx, target, ret, s, k, n); }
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
    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ra;
    }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void handleBreak(uint8_t *rdram, R5900Context *ctx) { stubBreak(rdram, ctx); }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <chrono>
#include <vector>
static unsigned g_br[@NBR@][2]; // the generated function's branches: [not taken, taken]
static bool g_gen;              // the generated side runs (the branch counts)
static inline bool cov(int i, bool t) { if (g_gen) ++g_br[i][t ? 1 : 0]; return t; }
#include "gb2_core.h"
@FWD@
#include "gen_fn.cpp"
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
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static double unif() { return (double)(nx() >> 11) * (1.0 / 9007199254740992.0); }
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float x; std::memcpy(&x, &b, 4); return x; }
// a float word: mostly ordinary values, sometimes +-0, denormals, infinities, NaNs, huge / tiny, raw bits
static uint32_t odd()
{
    const uint32_t s = small(2) << 31;
    switch (small(7))
    {
    case 0: return s;
    case 1: return s | (1u + small((1u << 23) - 1u));
    case 2: return s | 0x7F800000u;
    case 3: return s | 0x7F800000u | (1u + small((1u << 23) - 1u));
    case 4: return s | ((250u + small(5)) << 23) | small(1u << 23);
    case 5: return s | ((1u + small(3)) << 23) | small(1u << 23);
    default: return (uint32_t)nx();
    }
}
static uint32_t fnum()
{
    if (small(10) == 0) return odd();
    return fbits((float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f);
}
static uint8_t *g_ram;
static void w8(uint32_t a, uint8_t v) { g_ram[a & PS2_RAM_MASK] = v; }
static void w16(uint32_t a, uint16_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK), &v, 2); }
static void w32(uint32_t a, uint32_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK), &v, 4); }
static void w64(uint32_t a, uint64_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK), &v, 8); }
static uint32_t r32(uint32_t a) { uint32_t v; std::memcpy(&v, g_ram + (a & PS2_RAM_MASK), 4); return v; }
static void wrand(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; ++i) g_ram[(a + i) & PS2_RAM_MASK] = (uint8_t)nx(); }
static uint64_t sx64(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }
// an int argument: sign-extended (as the EE keeps 32-bit values) or, now and then, with a random high half
static uint64_t arg32(uint32_t v) { return small(8) == 0 ? ((uint64_t)v | (nx() << 32)) : sx64(v); }
static void setArg(R5900Context &c, int r, uint64_t v) { SET_GPR_U64(&c, r, v); }
static std::vector<uint8_t> g_rec;
static uint32_t g_sp0; // the entry sp
struct CalleeIn { uint32_t target, g, f; };
static const CalleeIn kCalleeIn[] = {@CALLEEIN@};
// the function's own code words from the ELF (the generated code reads its jal words and the loader-linked lui / immediate words
// at run time); the words the game's loader writes at a place it allocates (docs/nb1_linked.txt `*`) are random per case
static const uint32_t kCode[] = {@CODE@};
static const uint32_t kLinkedStar[] = {@STAR@};
static uint64_t g_seed;
static unsigned g_calls, g_breaks;
static std::vector<std::pair<uint32_t, uint32_t>> g_regions; // what a callee can read (hashed into its record)
static unsigned g_paths[32];   // the function's own path counters (the setup's and the stub's)
static void put(const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); }
static uint64_t hashRange(uint32_t a, uint32_t n)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t i = 0; i < n; ++i) { h ^= g_ram[(a + i) & PS2_RAM_MASK]; h *= 1099511628211ULL; }
    return h;
}
static void clobber(R5900Context *ctx)
{
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx(); ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_acc, q, 16); }
}
// the callee's answer (the function's STUB): return true when it set the results itself
static bool callee(uint8_t *rdram, R5900Context *ctx, uint32_t target);
static bool g_benchMode = false; // --bench: a callee is v0 = a constant (the record, the hashes and the scribbles are the check's)
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_benchMode) { SET_GPR_U64(ctx, 2, 0u); return; }
    const uint32_t tag = 0xCA11u;
    put(&tag, 4); put(&target, 4); put(&ra, 4); put(&sp, 4);
    // the registers this callee reads (tools/nb_abi.py's IN of the target; all argument registers for a target it does not know)
    uint32_t gm = 0x0FF0u, fm = 0xFF000u;
    for (const CalleeIn &ci : kCalleeIn)
        if (ci.target == target) { gm = ci.g; fm = ci.f; break; }
    for (int r = 1; r < 26; ++r) if (gm >> r & 1u) { const uint64_t v = GPR_U64(ctx, r); put(&v, 8); }
    for (int r = 0; r < 32; ++r) if (fm >> r & 1u) put(&ctx->f[r], 4);
    { const uint64_t v = GPR_U64(ctx, 28); put(&v, 8); }
    for (auto &rg : g_regions) { const uint64_t h = hashRange(rg.first, rg.second); put(&h, 8); }
    { const uint64_t h = hashRange(g_sp0, 0x200u); put(&h, 8); } // the caller's side of the stack (above the entry sp)
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    R5900Context in = *ctx;
    clobber(ctx);
    // the callee writes the memory the function may read after it (two words in each region): a load the native moved across a
    // call reads another value
    for (auto &rg : g_regions)
        if (rg.second >= 8u)
            for (int k = 0; k < 2; ++k) w32(rg.first + 4u * small(rg.second / 4u), small(3) == 0 ? 0u : (uint32_t)nx());
    if (!callee(rdram, ctx, target))
    {
        SET_GPR_U64(ctx, 2, nx());
        const uint32_t b = fnum(); std::memcpy(&ctx->f[0], &b, 4);
    }
    (void)in;
}
void stubBreak(uint8_t *, R5900Context *ctx)
{
    const uint32_t tag = 0xB4EAu;
    put(&tag, 4); put(&ctx->pc, 4); put(&ctx->branch_pc, 4); const uint8_t d = ctx->in_delay_slot; put(&d, 1);
    ++g_breaks;
}
namespace gb2
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    SET_GPR_U32(ctx, 31, ra);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
// ---------------------------------------------------------------- the function's own part
@SPEC@
// ----------------------------------------------------------------
static void setupAll(uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_ram = ram;
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx(); c.hi1 = nx(); c.lo1 = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    const uint32_t sp = (0x01F00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    SET_GPR_U32(&c, 31, 0x00100000u + 4u * small(0x40000u));
    wrand(sp - 0x400u, 0x800u);
    g_regions.clear();
    for (unsigned i = 0; i < sizeof(kCode) / 4; ++i) w32(@ENTRY@ + 4u * i, kCode[i]);
    for (uint32_t a : kLinkedStar) if (a) w32(a, (r32(a) & 0xFFFF0000u) | (small(4) == 0 ? (uint32_t)nx() & 0xFFFFu : r32(a) & 0xFFFFu));
    g_sp0 = sp;
    setup(ram, c);
}
static bool endState(const R5900Context &a, const R5900Context &b, const char **what)
{
    if (a.pc != b.pc) { *what = "pc"; return false; }
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) // (64 bits: the generated code's sd / ld keep the low half only)
        if (GPR_U64(&a, r) != GPR_U64(&b, r)) { *what = "a saved register"; return false; }
    if (std::memcmp(&a.f[20], &b.f[20], 48)) { *what = "f20-f31"; return false; }
    for (int r : kResultsG)
        if (r && GPR_U64(&a, r) != GPR_U64(&b, r)) { *what = "a result GPR"; return false; }
    for (int f : kResultsF)
        if (f >= 0 && std::memcmp(&a.f[f], &b.f[f], 4)) { *what = "a result FPR"; return false; }
    return true;
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const bool bench = argc > 1 && !std::strcmp(argv[1], "bench");
    const unsigned cases = (unsigned)std::atoi(argv[bench ? 2 : 1]);
    const uint64_t seed0 = bench ? 7u : (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const Fn nat = @NATFN@;
    PS2Runtime rt;
    if (bench)
    {
        // ns per call over the case generator's cases (the same 256 states, run again and again; memory reset between rounds)
        constexpr unsigned kStates = 256;
        std::vector<R5900Context> st(kStates);
        std::memset(ramA, 0, PS2_RAM_SIZE);
        for (unsigned i = 0; i < kStates; ++i) { setupAll(ramA, st[i], 1000u + i); st[i].pc = @ENTRY@; }
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        g_benchMode = true;
        double ns[2];
        for (int side = 0; side < 2; ++side)
        {
            uint8_t *ram = side ? ramB : ramA;
            g_ram = ram;
            const Fn f = side ? nat : gen;
            double best = 1e30;
            for (int rep = 0; rep < 5; ++rep)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned n = 0; n < cases; ++n)
                {
                    R5900Context c = st[n % kStates];
                    g_rec.clear(); g_calls = 0; g_seed = n;
                    f(ram, &c, &rt);
                }
                const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / cases;
                best = t < best ? t : best;
            }
            ns[side] = best;
        }
        std::printf("BENCH @NAME@: generated %.1f ns/call, native %.1f ns/call (%.2fx)\n", ns[0], ns[1], ns[0] / ns[1]);
        return 0;
    }
    unsigned bad = 0, calls = 0, breaks = 0;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setupAll(ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31), sp = GPR_U32(&a, 29);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_breaks = 0; g_gen = true; g_ram = ramA;
        a.pc = @ENTRY@;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls; breaks += g_breaks;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = false; g_ram = ramB;
        b.pc = @ENTRY@;
        nat(ramB, &b, &rt);
        calls += callsA;
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls) what = "call count";
        else if (recA != g_rec) { what = "a call's / break's record"; while (at < recA.size() && at < g_rec.size() && recA[at] == g_rec[at]) ++at; }
        else if (a.pc != ra) what = "pc is not ra";
        else if (!endState(a, b, &what)) {}
        else
        {
            const uint32_t lo = (sp - kFrame) & PS2_RAM_MASK, hi = sp & PS2_RAM_MASK;
            if (std::memcmp(ramA, ramB, lo) || std::memcmp(ramA + hi, ramB + hi, PS2_RAM_SIZE - hi))
            {
                what = "memory";
                while (at < PS2_RAM_SIZE && (ramA[at] == ramB[at] || (at >= lo && at < hi))) ++at;
            }
        }
        if (what && ++bad <= 6) std::printf("DIFF @NAME@ seed %llu: %s (at %zx, calls %u/%u)\n", (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("RESULT %u %u %u %u", cases, bad, calls, breaks);
    for (int i = 0; i < 32; ++i) std::printf(" %u", g_paths[i]);
    std::printf("\nBR");
    for (int i = 0; i < @NBR@; ++i) std::printf(" %d:%u/%u", i, g_br[i][0], g_br[i][1]);
    std::printf("\n");
    return 0;
}
'''

BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')

FUNCS = {}

# ------------------------------------------------------------------------------------------------------------------- moddi3
FUNCS['moddi3'] = dict(
    gen='ps2___moddi3_0x123a18', native='gb2::moddi3', entry=0x123a18, results_g=[2], results_f=[], frame=0x40,
    # __clz_tab (libgcc, .rodata at 0x138f38) from the ELF
    data=[(0x138F38, 256)],
    spec=r'''
static const int kResultsG[] = {2};
static const int kResultsF[] = {-1};
constexpr uint32_t kFrame = 0x40u;
static const uint8_t kClz[256] = {@DATA0@};
static bool callee(uint8_t *, R5900Context *, uint32_t) { return false; }
// a 64-bit operand: the shapes libgcc's paths split on (high word 0 or not, the low word above / below the other's high word,
// normalization shifts 0..31, the sign, 0, +-1, INT64_MIN, the divisor's high word equal to the dividend's ...)
static uint64_t operand(uint64_t other)
{
    switch (small(14))
    {
    case 0: return 0u;
    case 1: return 1u;
    case 2: return ~0ull;
    case 3: return 0x8000000000000000ull;
    case 4: return (uint64_t)(uint32_t)nx() >> small(32);
    case 5: return -(int64_t)((uint64_t)(uint32_t)nx() >> small(32));
    case 6: return ((uint64_t)((uint32_t)nx() >> small(32)) << 32) | (uint32_t)nx();
    case 7: return -(int64_t)(((uint64_t)((uint32_t)nx() >> small(32)) << 32) | (uint32_t)nx());
    case 8: return (other & 0xFFFFFFFF00000000ull) | (uint32_t)nx();
    case 9: return other ^ (1ull << small(64));
    case 10: return (uint64_t)(1u + small(1000));
    case 11: return nx() >> small(64);
    case 12: return (uint64_t)(int64_t)(int32_t)nx();
    default: return nx();
    }
}
// pairs that reach libgcc's rare corrections (found by a search over its C: the second udiv_qrnnd's carry in the d1 == 0 path,
// the d1 != 0 path's first quotient half corrected and carried, the double corrections)
static const uint64_t kHard[][2] = {
    {0x2fa7c606a17340b8ull, 0x3ec3bull}, {0x386754623587c674ull, 0x7eccfull},
    {0x72fb1e1c791de8bdull, 0x1f5f5ffb2ull}, {0x209bc1a4a5414efeull, 0x1ef23ff03ull}, {0x56e8b9a084fab472ull, 0x1ebf1fd2dull},
    {0x29da38c8ccd564aeull, 0x1ed67fffdull}, {0x64d07c47b6539f2bull, 0x1e91dfff9ull}, {0x7ebd2c59896066f0ull, 0x1d2a76ccaull},
    {0x7725b140e37759b6ull, 0xd4edfull}, {0x326dbf759012628ull, 0x51da7fffbdull}, {0x41d592b6c489eff6ull, 0x90addb97eull},
    {0xec9c0c73fa9279ull, 0x4516ffull}, {0x365d997e0f9f32ull, 0x436e7ull}, {0x20fae5ab1c71ull, 0x8637feull},
    {0x68c3d37003430ull, 0x90f4full}, {0x63288ba7bcd2bce8ull, 0x32c277ae7ull}, {0x8000000000000000ull, 0x8000000000000000ull},
};
static void setup(uint8_t *, R5900Context &c)
{
    std::memcpy(g_ram + 0x138F38u, kClz, 256);
    uint64_t a = operand(nx());
    uint64_t b = small(40) == 0 ? 0u : operand(a);
    if (small(8) == 0)
    {
        const unsigned k = small(sizeof(kHard) / sizeof(kHard[0]));
        a = small(2) ? kHard[k][0] : -kHard[k][0];
        b = small(2) ? kHard[k][1] : -kHard[k][1];
    }
    setArg(c, 4, a);
    setArg(c, 5, b);
    ++g_paths[b == 0u ? 0 : ((int64_t)a < 0 ? 1 : 2)];
}
''',
    never={
        ('123b94', 'not taken'): 'the break check of 1 / d0 inside `d0 == 0` (a3 is 0 there)',
        ('123c3c', 'taken'): 'zero-divisor check of a normalized divisor\'s high half (>= 0x8000)',
        ('123c94', 'taken'): 'zero-divisor check of a normalized divisor\'s high half',
        ('123cf0', 'taken'): 'zero-divisor check of a normalized divisor\'s high half',
        ('123d44', 'taken'): 'zero-divisor check of a normalized divisor\'s high half',
        ('123eec', 'taken'): 'zero-divisor check of a normalized divisor\'s high half',
        ('123f44', 'taken'): 'zero-divisor check of a normalized divisor\'s high half',
        ('123d88', 'taken'): 'rp == 0 (rp is the frame\'s &w: sp)',
        ('123e80', 'taken'): 'rp == 0 (sp)',
        ('123fe8', 'taken'): 'rp == 0 (sp)',
        ('123c5c', 'not taken'): 'd1 == 0, d0 <= n1, normalized: the first udiv_qrnnd has n2 < 2^bm, so q1 = 0 (bm < 16) or the divisor\'s low half is 0 (bm >= 16): m = 0, no correction',
        ('123c6c', 'not taken'): 'the same correction (never entered)',
        ('123c6c', 'taken'): 'the same correction (never entered)',
        ('123e5c', 'taken'): 'd1 != 0 with bm == 0 is d = 2^63 (|b| <= 2^63): n1 > d1 = 0x80000000 is impossible',
        ('123e68', 'taken'): 'd = 2^63: n0 < d0 = 0 is impossible',
        ('123f2c', 'not taken'): 'a second correction of the d1 != 0 path\'s first quotient half needs q1 >= 2^15 + 2, i.e. n2 >= 2^30 + 2^16 (n2 <= 2^30: |a| <= 2^63)',
    },
    mutants={
        1: ('r = ua % ub;', 'r = ua % (ub | 1u);'),
        2: ('g.set64(v0, a < 0 ? 0u - r : r);', 'g.set64(v0, b < 0 ? 0u - r : r);'),
        3: ('g.brk(0x00123B98u);', 'g.brk(0x00123B9Cu);'),
        4: ('        if (r0 < m)\n        {\n            r0 += d;', '        if (r0 < m)\n        {\n            r0 -= d;'),
        5: ('const uint32_t n1 = static_cast<uint32_t>(ua >> 32) - d,', 'const uint32_t n1 = static_cast<uint32_t>(ua >> 32),'),
    },
)

# ------------------------------------------------------------------------------------------------------------ spriteTexFast
FUNCS['spriteTexFast'] = dict(
    gen='spriteTexFast_0x1c5548', native='gb2::spriteTexFast', entry=0x1c5548, results_g=[], results_f=[], frame=0x40, data=[],
    spec=r'''
static const int kResultsG[] = {0};
static const int kResultsF[] = {-1};
constexpr uint32_t kFrame = 0x40u;
static bool callee(uint8_t *, R5900Context *, uint32_t) { return false; }
constexpr uint32_t kDlp = 0x001E11A4u, kStrips = 0x001E11A8u, kDl = 0x00400000u, kBuf = 0x00410000u, kUv = 0x00420000u, kCol = 0x00420100u;
static uint32_t coord()
{
    switch (small(6))
    {
    case 0: return (uint32_t)nx();
    case 1: return (uint32_t)-(int32_t)small(0x10000u);
    case 2: return 16u * small(80u);
    default: return small(0x4000u);
    }
}
static uint32_t width()
{
    switch (small(8))
    {
    case 0: return small(2) ? (uint32_t)nx() | 0x80000000u : (uint32_t)nx() & 0x7FFFFu;
    case 1: return 16u * (64u * (1u + small(12u)));        // whole columns
    case 2: return 16u * (65u + small(900u));               // past 64 pixels
    case 3: return 16u * 64u + small(16u);                   // 64 pixels and a fraction
    case 4: return (uint32_t)-(int32_t)small(0x4000u);
    default: return small(0x4000u);
    }
}
static void setup(uint8_t *, R5900Context &c)
{
    // the display list: open or closed; its pointer word aimed at the list itself, the strips flag or the colour now and then (the
    // reloads after each store)
    w32(kDlp, kDl);
    wrand(kDl, 0x40u);
    w32(kDl + 0x1Cu, small(5) == 0 ? (small(2) ? 1u : (uint32_t)nx()) : 0u);
    uint32_t wp = kBuf + 8u * small(16u);
    switch (small(16))
    {
    case 0: wp = kDl + 8u; break;          // the first word lands on the list's own pointer
    case 1: wp = kDlp - 8u; break;         // the second word lands on the list pointer
    case 2: wp = kCol - 8u; break;         // the colour is overwritten
    case 3: wp = kUv; break;               // the uv rectangle is overwritten
    case 4: wp = kStrips; break;
    case 5: wp = kDlp; break;              // the first word replaces the list pointer itself (the reload before the second)
    }
    w32(kDl + 0xCu, wp);
    wrand(kBuf, 0x400u);
    w32(kStrips, small(3) == 0 ? 0u : (small(2) ? 1u : (uint32_t)nx()));
    for (int i = 0; i < 4; ++i) w32(kUv + 4u * i, small(4) == 0 ? (uint32_t)nx() : small(0x400u));
    for (int i = 0; i < 4; ++i) w32(kCol + 4u * i, small(4) == 0 ? (uint32_t)nx() : small(0x100u));
    const uint32_t w = width();
    setArg(c, 4, arg32(coord()));
    setArg(c, 5, arg32(coord()));
    setArg(c, 6, arg32(w));
    setArg(c, 7, arg32(small(3) == 0 ? width() : coord()));
    setArg(c, 8, nx());
    setArg(c, 9, arg32(kUv));
    setArg(c, 10, arg32(kCol));
    setArg(c, 11, arg32(small(3) == 0 ? (uint32_t)nx() : small(0x40u)));
    const int32_t tw = (int32_t)w >> 4;
    ++g_paths[r32(kStrips) == 0u || tw <= 64 ? 0 : 1];
}
''',
    never={
        ('1c5590', 'taken'): 'the break check of a division by the constant 64',
        ('1c5894', 'taken'): 'no columns: the column path needs width >> 4 > 64, so width >> 10 >= 1',
    },
    mutants={
        1: ('        const uint32_t wp = g.u32(kDl) + 0xCu;', '        const uint32_t wp = dl + 0xCu;'),
        2: ('if (g.u32(kStrips) == 0u || tw <= 64)', 'if (g.u32(kStrips) == 0u || tw < 64)'),
        3: ('const uint32_t part = (tw % 64) != 0 ? 1u : 0u;', 'const uint32_t part = 1u;'),
        4: ('sl(static_cast<uint32_t>(i + 1) * 64u - 1u, 16)', 'sl(static_cast<uint32_t>(i + 1) * 64u, 16)'),
        5: ('            gsPair(g, prim, 0x00u);                      // PRIM\n            gsPair(g, rgbaq(), 0x01u);                   // RGBAQ',
            '            gsPair(g, rgbaq(), 0x01u);                   // RGBAQ\n            gsPair(g, prim, 0x00u);                      // PRIM'),
        6: ('const uint64_t zHi = static_cast<uint64_t>(static_cast<uint32_t>(z)) << 32;', 'const uint64_t zHi = z << 32 | (z >> 63);'),
        7: ('return static_cast<uint64_t>(sx(g.u32(uv) + 8u)) | sl(g.u32(uv + 4u) + 8u, 16);', 'return static_cast<uint64_t>(g.u32(uv) + 8u) | sl(g.u32(uv + 4u) + 8u, 16);'),
    },
)

# --------------------------------------------------------------------------------------------- the horse-riding control (4)
HORSE_SPEC = r'''
static const int kResultsG[] = {0};
static const int kResultsF[] = {-1};
constexpr uint32_t kFrame = 0x40u;
constexpr uint32_t kCls = 0x00500000u, kWork = 0x00510000u, kSheet = 0x00520000u;
// the class (GetLayoutClass / GetCharacterClass): an area whose control flag is 0 now and then; the AI work: an area or an
// address with a high half; the geometry pointers: anything
static bool callee(uint8_t *, R5900Context *ctx, uint32_t target)
{
    uint64_t v = nx();
    switch (target)
    {
    case 0x10C0A70u: case 0x10F1A20u: v = sx64(kCls + 16u * small(8u)); ++g_paths[0]; break;
    case 0x13CFAE8u: v = small(4) == 0 ? (nx() << 32) | (kWork + 16u * small(8u)) : sx64(kWork + 16u * small(8u)); ++g_paths[1]; break;
    case 0x11329C0u: ++g_paths[2]; break;
    default: ++g_paths[3]; break;
    }
    SET_GPR_U64(ctx, 2, v);
    return true;
}
static void setup(uint8_t *, R5900Context &c)
{
    wrand(kCls, 0x1100u);
    for (uint32_t i = 0; i < 8u; ++i)
        for (uint32_t off : {0x124u, 0xF3Cu, 0xFBCu, 0x960u})
            w32(kCls + 16u * i + off, small(4) == 0 ? 0u : (small(2) ? (uint32_t)nx() : kCls + 16u * small(8u)));
    wrand(kWork, 0x1000u);
    wrand(kSheet, 0x40u);
    w32(0x001B7B60u, small(5) == 0 ? (uint32_t)nx() & 0x01FFFFFFu : kSheet + 4u * small(8u));
    setArg(c, 4, small(4) == 0 ? nx() : sx64(0x00530000u + 16u * small(64u)));
    g_regions.push_back({kCls, 0x1100u});
    g_regions.push_back({kWork, 0x1000u});
}
'''
for _n, _g, _e, _m in (('horseParentObj', 'nico_ChangePlayerHorseRidingControlWithParentObj_0x13b6d00', 0x13b6d00, 'gb2::horseRidingControl<0x013B6D00u, 0x010F1A20u, 0xC0u, 0x124u>'),
                       ('horseVCol', 'nico_ChangePlayerHorseRidingControlWithVCol_0x13b6dd8', 0x13b6dd8, 'gb2::horseRidingControl<0x013B6DD8u, 0x010C0A70u, 0xEF0u, 0xF3Cu>'),
                       ('horseHCol', 'nico_ChangePlayerHorseRidingControlWithHCol_0x13b6eb0', 0x13b6eb0, 'gb2::horseRidingControl<0x013B6EB0u, 0x010C0A70u, 0xF70u, 0xFBCu>')):
    FUNCS[_n] = dict(gen=_g, native=_m, entry=_e, frame=0x40, data=[], spec=HORSE_SPEC, never={}, mutants={
        1: ('        if (g.u32(cls + kFlag) == 0u)', '        if (g.u32(cls + kFlag) == 1u)'),
        2: ('        g.call(0x010CCA08u, kEntry + 0x64u, frame);', '        g.call(0x010CCA08u, kEntry + 0x60u, frame);'),
        3: ('        g.set64(a2, static_cast<uint64_t>(sx(g.u32(sheet + 8u))));', '        g.set64(a2, static_cast<uint64_t>(g.u32(sheet + 8u)));'),
        4: ('        g.put32(work + 0xD98u, 1u);', '        g.put32(work + 0xD9Cu, 1u);'),
        5: ('        g.set64(a0, ctl);\n        const uint64_t geo', '        g.set64(a0, horse);\n        const uint64_t geo'),
    })
FUNCS['horseReset'] = dict(gen='nico_ResetPlayerHorseRidingControlAndContinueMotionCurrentSpeed_0x13b65d0', native='gb2::resetHorseRiding',
                           entry=0x13b65d0, frame=0x40, data=[], spec=HORSE_SPEC, never={}, mutants={
    1: ('        g.put32(work + 0xD98u, 0u);\n        g.call(0x01396F68u', '        g.call(0x01396F68u'),
    2: ('        g.set64(a0, horseCls);', '        g.set64(a0, horse);'),
    3: ('        g.tail(0x010D32C0u);', '        g.set64(a0, horse);\n        g.tail(0x010D32C0u);'),
    4: ('const uint64_t horse = static_cast<uint64_t>(sx(g.u32(cls + 0x960u)));', 'const uint64_t horse = static_cast<uint64_t>(g.u32(cls + 0x960u));'),
})


def glue_spec(results, args, regions, extra_setup=''):
    """a spec for a function that mostly calls: results {target: C expression of v0}, args {reg: C expression}, regions [(base, size)]
    filled with random words and hashed into every call's record (and scribbled by every callee)"""
    cases = '\n'.join('    case 0x%xu: v = %s; ++g_paths[%d]; break;' % (k, v, i) for i, (k, v) in enumerate(sorted(results.items())))
    fills = '\n'.join('    wrand(0x%xu, 0x%xu); g_regions.push_back({0x%xu, 0x%xu});' % (b, n, b, n) for b, n in regions)
    sets = '\n'.join('    setArg(c, %d, %s);' % (r, e) for r, e in sorted(args.items()))
    return r'''
static const int kResultsG[] = {2};
static const int kResultsF[] = {-1};
constexpr uint32_t kFrame = 0x100u;
// an address in one of the case's areas, 0, -1 or anything
static uint64_t ptrIn(uint32_t base, uint32_t n)
{
    switch (small(10)) { case 0: return 0u; case 1: return ~0ull; case 2: return small(2) ? nx() : nx() << 32; case 3: return (nx() << 32) | (base + 16u * small(n / 16u)); default: return sx64(base + 16u * small(n / 16u)); }
}
static bool callee(uint8_t *, R5900Context *ctx, uint32_t target)
{
    uint64_t v = nx();
    switch (target)
    {
@CASES@
    default: ++g_paths[31]; break;
    }
    SET_GPR_U64(ctx, 2, v);
    return true;
}
static void setup(uint8_t *, R5900Context &c)
{
@FILLS@
@SETS@
@EXTRA@
}
'''.replace('@CASES@', cases).replace('@FILLS@', fills).replace('@SETS@', sets).replace('@EXTRA@', extra_setup)


A1 = 0x00500000  # the glue checks' areas
A2 = 0x00510000
A3 = 0x00520000
FUNCS['parentLayoutObj'] = dict(
    gen='ParentLayoutObj_0x10f1ee0', native='gb2::parentLayoutObj', entry=0x10f1ee0, frame=0x100, data=[], never={},
    spec=glue_spec({0x10F1A20: 'ptrIn(0x%x, 0x800)' % A1, 0x11329C0: 'small(3) == 0 ? sx64(0x%x) : ptrIn(0x%x, 0x40)' % (A3, A3)},
                   {4: 'ptrIn(0x%x, 0x100)' % A2, 5: 'ptrIn(0x%x, 0x100)' % A2}, [(A1, 0x1000), (A2, 0x200)],
                   '    for (uint32_t i = 0; i < 0x800u; i += 16) if (small(3) == 0) w32(0x%x + i + 0x124u, 0u);' % A1),
    mutants={
        1: ('        else if (oldObj == newObj)', '        else if (oldObj != newObj)'),
        2: ('            g.put32(c + 0x124u, 1u);', '            g.put32(c + 0x120u, 1u);'),
        3: ('        if (link && newObj != 0u)', '        if (newObj != 0u)'),
        4: ('            g.set64(a0, static_cast<uint64_t>(sx(pc + 0x10Cu)));', '            g.set64(a0, static_cast<uint64_t>(sx(pc + 0x100u)));'),
        5: ('        g.set64(a1, static_cast<uint64_t>(sx(g.u32(cls0 + 0x13Cu))));', '        g.set64(a1, static_cast<uint64_t>(g.u32(cls0 + 0x13Cu)));'),
    })
FUNCS['createSubLinkObj'] = dict(
    gen='CreateSubLinkObjByGeometryPointer_0x1114618', native='gb2::createSubLinkObj', entry=0x1114618, frame=0x100, data=[], never={},
    spec=glue_spec({0x1C7488: 'ptrIn(0x%x, 0x400)' % A1}, {4: 'nx()', 5: 'arg32(small(2) ? small(0x400u) : (uint32_t)nx())'}, [(A1, 0x500)],
                   '    for (uint32_t i = 0; i < 0x400u; i += 16) w8(0x%x + i + 8u, small(3) ? 0x15u : (uint8_t)nx());' % A1),
    mutants={
        1: ('            const uint32_t sub2 = g.u8x(o + 8u) == 0x15u ? data : 0u;', '            const uint32_t sub2 = sub;'),
        2: ('        if (obj != 0u)\n        {\n            g.call(0x001C7540u', '        if (o != 0u)\n        {\n            g.call(0x001C7540u'),
        3: ('            g.set64(a0, static_cast<uint64_t>(sx(g.u32(o))));', '            g.set64(a0, static_cast<uint64_t>(g.u32(o)));'),
        4: ('            g.put32(sub + 0x10u, static_cast<uint32_t>(mem));', '            g.put32(sub + 0x14u, static_cast<uint32_t>(mem));'),
    })
FUNCS['execEff'] = dict(
    gen='ExecEff_0x1169388', native='gb2::execEff', entry=0x1169388, frame=0x100, data=[], never={},
    spec=glue_spec({0x10F1A20: 'small(6) == 0 ? sx64(0x118FE00u) : ptrIn(0x%x, 0x400)' % A1}, {4: 'nx()', 5: 'small(3) == 0 ? (small(2) ? 0u : nx() << 32) : ptrIn(0x%x, 0x100)' % A2,
                                                           6: 'nx()', 7: 'nx()', 8: 'nx()'},
                   [(A1, 0x600), (A2, 0x100), (0x118FE80, 0x40), (0x122B850, 0x50), (0x1E0FE0, 0x10)],
                   '    for (uint32_t i = 0; i < 0x400u; i += 16) { w32(0x%x + i + 0x134u, small(4) == 0 ? 0x118FE80u + 4u * small(16u) : 0x%x + 4u * small(0x40u)); w32(0x%x + i + 0x13Cu, 0x%x + 4u * small(0x40u)); }' % (A1, A2, A1, A2)),
    mutants={
        1: ('            const __m128i q0 = g.q(cls + 0x90u);\n            g.put32(kArg2, static_cast<uint32_t>(arg2));\n            g.putq(kQ0, q0);',
            '            g.put32(kArg2, static_cast<uint32_t>(arg2));\n            g.putq(kQ0, g.q(cls + 0x90u));'),
        2: ('            g.putq(kQ2, rot);', '            g.putq(kQ2, pos);'),
        3: ('            g.put32(kChara, 0u);\n', ''),
        4: ('        if (obj != 0u)\n        {\n            const uint32_t cls', '        if (static_cast<uint32_t>(obj) != 0u)\n        {\n            const uint32_t cls'),
    })
FUNCS['seqKickParticle'] = dict(
    gen='SequenceKickParticle_0x11696a8', native='gb2::sequenceKickParticle', entry=0x11696a8, frame=0x100, data=[], never={},
    spec=glue_spec({0x1114618: 'small(4) == 0 ? 0u : ptrIn(0x%x, 0x100)' % A1, 0x113F748: 'small(4) == 0 ? (small(2) ? 0u : sx64(0xFFFFFFFFu)) : (small(5) == 0 ? (nx() << 32) | 0xFFFFFFFFu : nx())'},
                   {4: 'nx()', 5: 'nx()'}, [(A1, 0x100)], '    g_regions.push_back({g_sp0 - 0x40u, 8u});'),
    mutants={
        1: ('            if (id == 0xFFFFFFFFu)', '            if (static_cast<int32_t>(id) < 0)'),
        2: ('            g.put32(frame + 4u, static_cast<uint32_t>(seq));', '            g.put32(frame + 4u, static_cast<uint32_t>(geo));'),
        3: ('                g.set64(a3, 8u);', '                g.set64(a3, 4u);'),
        4: ('                g.call(0x001C7548u, 0x01169730u, frame); // isysRequestDeleteObj(obj)\n                obj = 0u;', '                g.call(0x001C7548u, 0x01169730u, frame); // isysRequestDeleteObj(obj)'),
    })
FUNCS['seqKickSE'] = dict(
    gen='SequenceKickSE_0x1169800', native='gb2::sequenceKickSE', entry=0x1169800, frame=0x100, data=[], never={},
    spec=glue_spec({0x1114618: 'small(4) == 0 ? 0u : ptrIn(0x%x, 0x100)' % A1, 0x11583E8: 'small(3) == 0 ? (small(2) ? 0u : nx() << 32) : nx()'},
                   {4: 'nx()', 5: 'nx()'}, [(A1, 0x100)], '    g_regions.push_back({g_sp0 - 0x30u, 4u});'),
    mutants={
        1: ('        if (se == 0u)', '        if (static_cast<uint32_t>(se) == 0u)'),
        2: ('        g.put32(frame, static_cast<uint32_t>(se));\n', ''),
        3: ('        g.set64(a1, 0x011698D8u);', '        g.set64(a1, 0x011698F0u);'),
    })

FUNCS['spriteDraw'] = dict(
    gen='spriteDraw_0x114fd00', native='gb2::spriteDraw', entry=0x114fd00, frame=0x100, data=[], never={},
    spec=glue_spec({}, {r: 'small(3) == 0 ? nx() : arg32(small(2) ? small(0x1000u) : (uint32_t)nx())' for r in range(4, 12)}, [],
                   '    for (uint32_t i = 0; i < 0x28u; i += 4) w32(g_sp0 + i, small(2) ? small(0x100u) : (uint32_t)nx());'),
    mutants={
        1: ('        g.set64(a1, r | kQ1 | rgba);', '        g.set64(a1, r | rgba);'),
        2: ('        const uint64_t z = static_cast<uint64_t>(g.reg(t0)) << 32;', '        const uint64_t z = g.reg64(t0) << 31;'),
        3: ('        g.set64(a1, xy(x + g.u32(frame), y + g.u32(frame + 4u)));', '        g.set64(a1, xy(x + g.u32(frame + 4u), y + g.u32(frame)));'),
        4: ('        const uint64_t v0w = sl(g.u32(args) << 4, 16);', '        const uint64_t v0w = static_cast<uint64_t>(g.u32(args) << 4) << 16;'),
    })
FUNCS['scrSetLWSZY'] = dict(
    gen='SCRSetLWSGeometryWithZY_0x137d060', native='gb2::scrSetLWSGeometryWithZY', entry=0x137d060, frame=0x100, data=[], never={},
    spec=glue_spec({0x10F1A20: 'sx64(0x%x + 0x200u * small(4u))' % A1}, {4: 'nx()', 5: 'small(3) == 0 ? (small(2) ? 0u : nx() << 32) : nx()', 6: 'small(4) == 0 ? nx() : sx64(0x%x + 16u * small(16u))' % A2, 7: 'nx()', 8: 'nx()'},
                   [(A1, 0x800), (A2, 0x100), (A3, 0x200)],
                   '    for (uint32_t i = 0; i < 0x800u; i += 0x200) { w32(0x%x + i + 0x134u, 0x%x + 4u * small(0x80u)); w32(0x%x + i + 0x13Cu, small(5) == 0 ? 0x%x + i + 0x60u : 0x%x + 4u * small(0x80u)); w32(0x%x + i + 0x124u, small(2) ? 0u : (uint32_t)nx()); }' % (A1, A3, A1, A1, A3, A1)),
    mutants={
        1: ('        if (parented != 0u)', '        if (static_cast<int32_t>(parented) > 0)'),
        2: ('            g.putq(cls + 0x60u, g.q(frame));', '            g.putq(cls + 0x60u, g.q(p));'),
        3: ('        g.setf(12, 0u);', '        g.setf(12, 0x80000000u);'),
        4: ('        if (parent != 0u)', '        if (static_cast<uint32_t>(parent) != 0u)'),
    })

FUNCS['modelSetSurface'] = dict(
    gen='modelSetSurface_0x1099768', native='gb2::modelSetSurface', entry=0x1099768, frame=0x100, data=[], never={},
    spec=glue_spec({0x1C0198: 'small(6) == 0 ? nx() : small(8u)'}, {4: 'arg32(0x%x + 16u * small(4u))' % A1, 5: 'arg32(small(6) == 0 ? (uint32_t)nx() : small(4u))'},
                   [(A1, 0x100), (A2, 0x800), (A3, 0x400), (0x118BFC8, 4), (0x530000, 0x40)],
                   """    for (uint32_t m = 0; m < 4u; ++m) { w32(0x%x + 16u * m + 0x50u, 0x%x + 8u * small(8u)); w32(0x%x + 16u * m + 0x14u, 0x%x + 4u * small(16u)); w32(0x%x + 16u * m + 0x40u, 0x%x + 4u * small(16u)); }
    w32(0x118BFC8u, 0x530000u);
    for (uint32_t i = 0; i < 0x800u; i += 4) if (small(3) == 0) w32(0x%x + i, small(4u));
    for (uint32_t l = 0; l < 8u; ++l) if (small(2)) w32(0x530000u + 4u * l, 0x%x + 0x120u * small(4u) + 8u * small(8u));""" % (A1, A2, A1, A3, A1, A3, A2, A2)),
    mutants={
        1: ('            const bool two = (g.u64(surf + 0x18u) >> 5 & 1u) != 0u;', '            const bool two = (g.u64(surf + 0x18u) >> 4 & 1u) != 0u;'),
        2: ('            else if (kind == 1u)', '            else'),
        3: ('            g.put32(slot + g.u32(kLayerSurface), surf);', '            g.put32(slot + kLayerSurface, surf);'),
        4: ('        g.set64(a0, static_cast<uint64_t>(sx(g.u32(tex + 4u) + (idx << 6))));', '        g.set64(a0, static_cast<uint64_t>(sx(g.u32(tex + 4u) + (idx << 5))));'),
        5: ('        const uint32_t surf = g.u32(model + 0x50u) + idx * 0x120u;', '        const uint32_t surf = g.u32(model + 0x50u) + idx * 0x110u;'),
    })
FUNCS['createGeoDispObj'] = dict(
    gen='CreateGeoDispObj_0x10ed6a8', native='gb2::createGeoDispObj', entry=0x10ed6a8, frame=0x100, data=[], never={},
    spec=glue_spec({0x1C7488: 'small(4) == 0 ? 0u : sx64(0x%x + 0x100u * small(4u))' % A1}, {4: 'nx()', 5: 'nx()', 6: 'small(3) == 0 ? sx64(0x%x + 0x100u * small(4u) + 0x20u + (small(2) ? 0xC8u : 0xD0u)) : small(4) == 0 ? sx64(0x%x + 4u * small(0x40u)) : arg32(0x%x + 4u * small(16u))' % (A1, A1, A2)},
                   [(A1, 0x500), (A2, 0x60), (0, 0x100)],
                   '    for (uint32_t i = 0; i < 0x400u; i += 0x100) w8(0x%x + i + 8u, small(3) ? 0x24u : (uint8_t)nx());' % A1),
    mutants={
        1: ('            g.put32(data + 0xD0u, g.u32(src + 4u));\n            g.put32(data + 0xD4u, g.u32(src + 8u));', '            g.put32(data + 0xD4u, g.u32(src + 8u));\n            g.put32(data + 0xD0u, g.u32(src + 4u));'),
        2: ('            const uint32_t data = g.u8x(o + 8u) == 0x24u ? o + 0x20u : 0u;', '            const uint32_t data = o + 0x20u;'),
        3: ('        g.set64(a3, static_cast<uint64_t>(sx(g.reg(a1) + 0x1000u)));', '        g.set64(a3, g.reg64(a1) + 0x1000u);'),
        4: ('            g.set64(a1, 0x010ED780u);', '            g.set64(a1, 0x010ED778u);'),
    })


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    for d in sorted(__import__('glob').glob(os.path.join(MAIN, 'build/agent-scratch/*/vita/_deps/sse2neon-src'))) + \
            sorted(__import__('glob').glob(os.path.join(MAIN, '.claude/worktrees/*/build/agent-scratch/*/vita/_deps/sse2neon-src'))):
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


_ABI = None


def abi():
    global _ABI
    if _ABI is None:
        import nb_abi
        cache = os.path.join(WT, 'build/agent-scratch/%s/nbabi.pkl' % CORE.split('_')[0])
        os.makedirs(os.path.dirname(cache), exist_ok=True)
        _ABI = nb_abi.load(cache)
    return _ABI


def linked():
    out = {}
    for l in open(os.path.join(WT, 'docs/nb1_linked.txt')):
        w = l.split()
        if len(w) >= 2 and not l.startswith('#'):
            out[int(w[0], 16)] = w[1]
    return out


def callee_in(src):
    """{target, GPR mask, FPR mask} of every callee the body names: the registers its IN reads (the argument / scratch GPRs 1-25, f0-f31)"""
    P = abi()
    rows = []
    for t in sorted(set(int(x, 16) for x in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, \w+_0x([0-9a-f]+),', src))):
        f = P.fns.get(t)
        if not f:
            continue
        g = sum(1 << r for r in range(1, 26) if f.IN >> r & 1 and r not in range(16, 24))
        fm = sum(1 << r for r in range(32) if f.IN >> (64 + r) & 1)
        rows.append('{0x%xu, 0x%xu, 0x%xu}' % (t, g, fm))
    return ', '.join(rows)


def build(tmp, name, mutant, opt):
    F = FUNCS[name]
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc, exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'gb2_core.h'), 'w').write(open(os.path.join(WT, 'game/overrides/gb2_core.h')).read())
    hdr = open(os.path.join(WT, 'game/overrides', CORE)).read()
    if mutant:
        x, y = F['mutants'][mutant]
        assert hdr.count(x) == 1, 'mutant %d: text found %d times' % (mutant, hdr.count(x))
        hdr = hdr.replace(x, y, 1)
    open(os.path.join(inc, CORE), 'w').write(hdr)
    names = []

    def instrument(m):
        names.append('%x' % int(m.group(3), 16))
        return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
    src = open(os.path.join(GEN, F['gen'] + '.cpp')).read()
    refs = set(n for n in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src) if not n[0].isdigit())
    open(os.path.join(inc, 'gen_fn.cpp'), 'w').write(BRANCH.sub(instrument, src))
    fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {F['gen']}))
    decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - {F['gen']}))
    spec = F['spec']
    if F['data']:
        from elfmini import Elf
        elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
        for i, (addr, n) in enumerate(F['data']):
            words = [elf.read32(addr + k) for k in range(0, n, 4)]
            bs = b''.join(w.to_bytes(4, 'little') for w in words)
            spec = spec.replace('@DATA%d@' % i, ', '.join(str(x) for x in bs[:n]))
    drv = DRIVER.replace('#include "gb2_core.h"', '#include "%s"' % CORE).replace('@FWD@', fwd).replace('@DECLS@', decls).replace('@SPEC@', spec)
    drv = drv.replace('@GENFN@', F['gen']).replace('@NATFN@', F['native']).replace('@NAME@', name).replace('@ENTRY@', '0x%xu' % F['entry'])
    drv = drv.replace('@NBR@', str(max(len(names), 1)))
    drv = drv.replace('@CALLEEIN@', callee_in(src) or '{0u, 0x0FF0u, 0xFF000u}')
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    m = re.search(r'// Address: 0x([0-9a-f]+) - 0x([0-9a-f]+)', src)
    lo, hi = int(m.group(1), 16), int(m.group(2), 16)
    drv = drv.replace('@CODE@', ', '.join('0x%08xu' % (elf.read32(x) or 0) for x in range(lo, hi, 4)))
    star = [a for a, w in linked().items() if w == '*' and lo <= a < hi]
    drv = drv.replace('@STAR@', ', '.join('0x%xu' % a for a in star) or '0u')
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(drv)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-ffp-contract=off', '-frounding-math', '-DUSE_SSE2NEON', '-DGB2_HOST_TEST',
           '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), names


# the time limit of one mutant driver run (seconds; GB3: a texClutScrollOne mutant looped for hours without one)
MUT_TIMEOUT = int(os.environ.get('GB_MUT_TIMEOUT', '600'))


def run(name, cases, seed, jobs, mutant, quiet=False):
    F = FUNCS[name]
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd, names = build(tmp, name, mutant, '-O1')
        if not quiet:
            print('host build: %s' % cmd)
            sys.stdout.flush()
        per = [cases // jobs + (1 if i < cases % jobs else 0) for i in range(jobs)]

        def job(i):
            # a mutant can make a driver loop forever: its run has a time limit (MUT_TIMEOUT s), and running past it counts as a
            # changed behaviour (one differing case, the mutant caught)
            lim = MUT_TIMEOUT if mutant else None
            try:
                return subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(seed * 101 + i)], capture_output=True, text=True,
                                      timeout=lim).stdout
            except subprocess.TimeoutExpired:
                return 'DIFF timeout: driver %d ran past %d s\nRESULT %d 1%s' % (i, lim, per[i], ' 0' * 34)
        with ThreadPoolExecutor(jobs) as ex:
            outs = list(ex.map(job, range(jobs)))
    tot = [0] * 36
    br = [[0, 0] for _ in names]
    diffs = []
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                diffs.append(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('BR'):
                for i, it in enumerate(line.split()[1:]):
                    if i < len(br):
                        nt, tk = it.split(':')[1].split('/')
                        br[i][0] += int(nt)
                        br[i][1] += int(tk)
    missed = [(n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0 and (n, d) not in F['never']]
    return dict(cases=tot[0], bad=tot[1], calls=tot[2], breaks=tot[3], paths=tot[4:], names=names, br=br, missed=missed, diffs=diffs)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('fn')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=52)
    ap.add_argument('--jobs', type=int, default=4)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--mutants', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    fns = sorted(FUNCS) if a.fn == 'all' else [a.fn]
    fail = 0
    for name in fns:
        F = FUNCS[name]
        if a.bench:
            with tempfile.TemporaryDirectory() as tmp:
                exe, cmd, _ = build(tmp, name, 0, '-O2')
                sys.stdout.flush()
                fail |= subprocess.run(['nice', '-n', '20', exe, 'bench', str(a.iters)]).returncode
            continue
        if a.mutants or a.mutant:
            ks = sorted(F['mutants']) if a.mutants else [a.mutant]
            caught = 0
            for k in ks:
                r = run(name, 2000, a.seed + k, a.jobs, k, quiet=True)
                ok = r['bad'] > 0
                caught += ok
                print('%s mutant %d: %d of %d cases differ%s%s' % (name, k, r['bad'], r['cases'], '' if ok else '  NOT CAUGHT',
                                                     ' (a driver timed out: looped)' if any(d.startswith('DIFF timeout') for d in r['diffs']) else ''))
            print('%s: %d of %d mutants caught' % (name, caught, len(ks)))
            fail |= caught != len(ks)
            continue
        r = run(name, a.cases, a.seed, a.jobs, 0)
        for d in r['diffs'][:12]:
            print(d)
        print('%s: %d cases, %d differ; %d guest calls, %d breaks (generated side); paths %s' % (
            name, r['cases'], r['bad'], r['calls'], r['breaks'], ' '.join(str(x) for x in r['paths'][:8])))
        print('  branches (not taken / taken): ' + ' '.join('%s:%d/%d' % (n, x, y) for n, (x, y) in zip(r['names'], r['br'])))
        print('  %d branches; ways never reached: %s%s' % (len(r['names']), ', '.join('%s %s' % m for m in r['missed']) if r['missed'] else 'none',
                                                         ('; impossible by construction: ' + ', '.join('%s %s (%s)' % (k[0], k[1], v) for k, v in F['never'].items())) if F['never'] else ''))
        fail |= bool(r['bad'] or r['missed'])
    sys.exit(1 if fail else 0)


if __name__ == '__main__':
    main()
