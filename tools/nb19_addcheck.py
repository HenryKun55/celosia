#!/usr/bin/env python3
# NOTE (round NB45): isys_add_exact.h was deleted, so this checker's own main check no longer runs; the file stays for the text other tools reuse.
"""nb19_addcheck.py (round NB19): the check of game/overrides/isys_add_exact.h, isysAddGroupWithLinkParam (0x1c6550) exact,
against the recompiled function it replaced (the generated code the runner compiled, build/agent-scratch/x1/runner). Both are
compiled for the host into one driver with the tree's own ps2_runtime_macros.h (the generated code's guest calls through a stub
PS2Runtime that runs the same callee stub as the native's callGuest), as tools/nb18_leadercheck.py does, and run from the same state:
  - memory: the isys lock (owner *0x1e130c: the case's thread id or not, depth *0x1e1310: 0 / 1 / 2 / any, semaphore *0x26d98c),
    the free list's head (*0x26d980: 0 or a link of the table at 0x21b900, its +0xe an index or 0), the group (+2 its last
    link's index or 0), the object (+0xc / +0xe indices or 0), random words in the table and elsewhere, the frame;
  - registers: every GPR (128 bits; a0 / a1 / a3 with high halves, a0 / a1 sometimes 0 or a zero low word under a high half),
    hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status, random.
The callee stub (GetThreadId, WaitSema, SignalSema, iosJumpRecoverPoint, kernel_sub_001C6180), seeded by the case and the call's
number, records the call (target, ra, every register above, the frame's 0x60 bytes), answers v0 (GetThreadId: the case's thread
value, sign-extended or with a high half; the others any value) and overwrites the caller-saved GPRs (128 bits), hi / lo,
f0-f19, vf1-vf31 and ACC. Compared bit for bit: every call's record, the registers at the end and all 32 MB of memory.

usage: nb19_addcheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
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
    (0, 'isysAddGroupWithLinkParam_0x1c6550', 'addGroup', 0x1C6550),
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
#include "isys_add_exact.h"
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
static uint32_t r32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint16_t r16(const uint8_t *ram, uint32_t a) { uint16_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 2); return v; }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[8];
static unsigned g_tgt[16][2]; // the callees reached (target, calls on the generated side)
static uint64_t g_thread;      // the case's GetThreadId value
static bool g_gen;             // the generated side runs (the branch counts)
enum { P_LAST0, P_LAST, P_OBJ0, P_OBJLAST0, P_OBJLAST, P_S0ZERO, P_N };
static unsigned g_paths[P_N];
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr size_t kRecord = 4 + 512 + 16 + 128 + 4 + 512 + 16 + 4 + 4 + 0x60; // one call's record
constexpr uint32_t kTable = 0x0021B900u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kFree = 0x0026D980u, kSema = 0x0026D98Cu;
constexpr uint32_t kObjs = 0x00600000u, kGroups = 0x00610000u, kLinks = 40u;
static uint64_t hi32(uint32_t lo) { return (nx() % 3u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (g_gen)
    {
        for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
        if (target == 0x1C6180u) // the branches after it: the group's last link, the object's list, s0
        {
            ++g_paths[GPR_U32(ctx, 4) == 0u ? P_LAST0 : P_LAST];
            const uint32_t obj = GPR_U32(ctx, 17);
            if (r16(rdram, obj + 0xCu) == 0u) ++g_paths[P_OBJ0];
            else ++g_paths[r16(rdram, obj + 0xEu) == 0u ? P_OBJLAST0 : P_OBJLAST];
            if (GPR_U64(ctx, 16) == 0u) ++g_paths[P_S0ZERO];
        }
    }
    uint64_t v0 = nx();
    if (target == 0x106ED0u) v0 = g_thread; // GetThreadId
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
namespace isys_add_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t linkAt(uint32_t i) { return kTable + 0x18u * i; }
static uint16_t anIndex() { return (uint16_t)(nx() % 2u ? 0u : 1u + small(kLinks)); }
// a pointer argument: an address, 0, or a zero low word under a high half (the 64-bit tests)
static uint64_t ptrArg(uint32_t a)
{
    switch (nx() % 10u) { case 0: return 0u; case 1: return nx() << 32; case 2: return (uint64_t)a | (nx() << 32); default: return a; }
}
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
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, sp - 0x100u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null pointer is read and written)
    // the lock: the thread (sign-extended or with a high half), the owner (it or not), the depth, the semaphore
    g_thread = hi32(1u + small(40u));
    w32(ram, kOwner, nx() % 2u ? (uint32_t)g_thread : (nx() % 2u ? 0xFFFFFFFFu : 1u + small(40u)));
    switch (nx() % 4u) { case 0: w32(ram, kDepth, 0u); break; case 1: w32(ram, kDepth, 1u); break; case 2: w32(ram, kDepth, 2u); break; default: w32(ram, kDepth, (uint32_t)nx()); }
    w32(ram, kSema, (uint32_t)nx());
    // the link table, the free list's head
    for (uint32_t i = 0; i < 0x18u * (kLinks + 2u); i += 4) w32(ram, kTable + i, (uint32_t)nx());
    for (uint32_t i = 1; i <= kLinks; ++i) w16(ram, linkAt(i) + 0xEu, anIndex());
    w32(ram, kFree, nx() % 6u == 0u ? 0u : linkAt(1u + small(kLinks)));
    // the group and the object
    const uint32_t group = kGroups + 0x10u * small(16u), object = kObjs + 0x40u * small(16u);
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, kGroups + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kObjs + i, (uint32_t)nx());
    w16(ram, group + 2u, anIndex());
    w16(ram, object + 0xCu, anIndex());
    w16(ram, object + 0xEu, anIndex());
    SET_GPR_U64(&c, 4, ptrArg(object));
    SET_GPR_U64(&c, 5, ptrArg(group));
    SET_GPR_U64(&c, 7, nx() % 2u ? nx() : (uint64_t)(uint32_t)nx());
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFNS@;
    const Fn nat = @NATFNS@;
    const char *name = @NAMES@;
    const uint32_t entry = @ENTRIES@;
    // the branches before the callees: the lock ours (nested) / another's (WaitSema), the free list empty / its head's next 0
    // or a link, the recover call for a zero group (64 bits) / a zero object with a group, the depth back to 0 (SignalSema)
    unsigned nested = 0, waited = 0, head0 = 0, next0 = 0, next = 0, recGroup = 0, recObject = 0, signalled = 0;
    unsigned bad = 0, calls = 0;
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
        {
            const uint32_t head = r32(ramA, kFree);
            ++(head == 0u ? head0 : (r16(ramA, head + 0xEu) == 0u ? next0 : next));
            if (GPR_U64(&a, 5) == 0u) ++recGroup;
            else if (GPR_U64(&a, 4) == 0u) ++recObject;
        }
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = true;
        a.pc = entry;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = false;
        b.pc = entry;
        nat(ramB, &b, &rt);
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        if (callsA < 8) ++g_hist[callsA];
        {
            // the lock's two ways and the release, from the generated side's call targets
            bool w = false, s = false;
            for (unsigned i = 0; i < callsA; ++i)
            {
                uint32_t t; std::memcpy(&t, recA.data() + i * kRecord, 4);
                w |= t == 0x107020u; s |= t == 0x107000u;
            }
            ++(w ? waited : nested);
            signalled += s;
        }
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
        if (what && ++bad <= 6) std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", name, (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-42s %u cases, %u calls, %u differ\n", name, cases, calls, bad);
    std::printf("cases by call count:"); for (int i = 0; i < 8; ++i) std::printf(" %d:%u", i, g_hist[i]); std::printf("\n");
    std::printf("callees (generated side):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1]); std::printf("\n");
    std::printf("branches: nested %u, WaitSema %u; free head 0 %u, its next 0 %u, a link %u; recover: group 0 %u, object 0 %u; "
                "group's last 0 %u, a link %u; object's first 0 %u, its last 0 %u, a link %u; s0 0 %u; SignalSema %u\n",
                nested, waited, head0, next0, next, recGroup, recObject, g_paths[P_LAST0], g_paths[P_LAST], g_paths[P_OBJ0],
                g_paths[P_OBJLAST0], g_paths[P_OBJLAST], g_paths[P_S0ZERO], signalled);
    const unsigned branches[] = {nested, waited, head0, next0, next, recGroup, recObject, g_paths[P_LAST0], g_paths[P_LAST], g_paths[P_OBJ0],
                                 g_paths[P_OBJLAST0], g_paths[P_OBJLAST], g_paths[P_S0ZERO], signalled};
    unsigned unreached = 0;
    for (unsigned v : branches) unreached += v == 0u;
    if (unreached) std::printf("UNREACHED: %u branches\n", unreached);
    std::printf("nb19_addcheck: %u differ\n", bad);
    return (bad || unreached) ? 1 : 0;
}
'''


MUTANTS = {
    1: ('const bool other = g(s0) != g(v0);', 'const bool other = w(s0) != w(v0);'),                                  # the owner test on 32 bits
    2: ('if (g(s2) == 0u || g(s1) == 0u)', 'if (w(s2) == 0u || w(s1) == 0u)'),                                           # the zero tests on 32 bits
    3: ('0x00107020u, 0x001C65C4u, w(sp)); // WaitSema', '0x00107020u, 0x001C65BCu, w(sp)); // WaitSema'),             # WaitSema's ra
    4: ('            ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));\n', ''),        # mult's hi not kept
    5: ('            WRITE32(w(s6) + 0x130Cu, w(v1));\n', ''),                                                             # the owner not cleared
    6: ('set(v0, g(s0) != 0u ? 1u : 0u);', 'set(v0, 1u);'),                                                                 # v0 always 1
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
    f = FUNCS[0]
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/isys_add_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'isys_add_exact.h'), 'w').write(hdr)
        src = open(os.path.join(GEN, f[1] + '.cpp')).read()
        refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
        open(os.path.join(inc, 'gen_0.cpp'), 'w').write(src)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - {f[1]}))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {f[1]}))
        drv = DRIVER.replace('@GENS@', fwd + '\n#include "gen_0.cpp"').replace('@DECLS@', decls)
        drv = drv.replace('@GENFNS@', f[1]).replace('@NATFNS@', 'isys_add_exact::' + f[2])
        drv = drv.replace('@NAMES@', '"%s"' % f[1]).replace('@ENTRIES@', '0x%xu' % f[3])
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DISYS_ADD_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
