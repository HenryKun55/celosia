#!/usr/bin/env python3
"""nb20_forcheck.py (round NB20): the check of game/overrides/isys_for_exact.h, isysGroupForFirst (0x1c7110) and
isysGroupForExit (0x1c77b8) exact, against the recompiled functions they replaced (the generated code the runner compiled,
build/agent-scratch/x1/runner). Each generated function and the header are compiled for the host into one driver with the
tree's own ps2_runtime_macros.h (the generated code's guest calls and its tail jump through a stub PS2Runtime that runs the
same callee stub as the native's callGuest / PS2_JUMP_GUEST), as tools/nb19_addcheck.py / nb19_sheetcheck.py do, and run from
the same state:
  - memory: the isys lock (owner *0x1e130c: the case's thread id or not, depth *0x1e1310: 0 / 1 / 2 / any, semaphore
    *0x26d98c), the link table at 0x21b900 (40 links: +0xe the next index, 0 or a later link: no cycles; +0xc being removed or
    not; +0 an object), objects (+0xa bit 0 set or not, +9 any byte), the group (+0 its first index or 0), random words in the
    table, low RAM and the frame;
  - registers: every GPR (128 bits; a0 an address, 0 or with a high half), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU
    status, random.
The callee stub (GetThreadId, WaitSema, SignalSema; a jal sets ra, ForExit's j does not), seeded by the case and the call's
number, records the call (target, ra, every register above, the frame's 0x60 bytes), answers v0 (GetThreadId: the case's
thread value, sign-extended or with a high half; the others any value) and overwrites the caller-saved GPRs (128 bits), hi / lo,
f0-f19, vf1-vf31 and ACC. Compared bit for bit: every call's record, the registers at the end, pc and all 32 MB of memory. The
generated function's conditional branches are counted both ways (each must be reached both ways).

usage: nb20_forcheck.py [--func first|exit|both] [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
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

FUNCS = {  # id: (generated name, native, entry)
    'first': ('isysGroupForFirst_0x1c7110', 'forFirst', 0x1C7110),
    'exit': ('isysGroupForExit_0x1c77b8', 'forExit', 0x1C77B8),
}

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
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa);
class PS2Runtime
{
public:
    using RecompiledFunction = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    enum class GuestBranchKind { DirectJump, DirectCall, IndirectJump, IndirectCall, Return };
    template <uint32_t B, uint32_t S> static RecompiledFunction guestFunctionIn(uint32_t) { return nullptr; }
    bool callGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), true);
        ctx->pc = ret;
        return true;
    }
    // a J: the callee returns to ra as the jumper left it (not written)
    static void tailGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    bool dispatchGuestBranch(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t, GuestBranchKind, const char *) { std::abort(); }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
static unsigned g_br[@NBR@][2]; // the generated function's branches: [not taken, taken]
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
#include "isys_for_exact.h"
@GENS@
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
static unsigned g_calls, g_tails;
static unsigned g_hist[8];
static unsigned g_tgt[16][3]; // the callees reached (target, calls, tail jumps) on the generated side
static uint64_t g_thread;      // the case's GetThreadId value
static bool g_gen;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kTable = 0x0021B900u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kSema = 0x0026D98Cu;
constexpr uint32_t kObjs = 0x00600000u, kGroups = 0x00610000u, kLinks = 40u;
static uint64_t hi32(uint32_t lo) { return (nx() % 3u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    const uint8_t kind = setRa ? 1 : 2;
    g_rec.push_back(kind);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (!setRa) ++g_tails;
    if (g_gen)
        for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][setRa ? 1 : 2]; break; }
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
namespace isys_for_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t linkAt(uint32_t i) { return kTable + 0x18u * i; }
// a pointer argument: an address, 0, or a zero low word under a high half (the 64-bit tests)
static uint64_t ptrArg(uint32_t a)
{
    switch (nx() % 12u) { case 0: return 0u; case 1: return nx() << 32; case 2: return (uint64_t)a | (nx() << 32); default: return a; }
}
static unsigned g_empty, g_skipRemoved, g_skipFlagged, g_found, g_none;
static void setup(uint8_t *ram, R5900Context &c, uint64_t seed, bool first)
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
    // the objects (random: +0xa bit 0 set or not, +9 any byte)
    for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kObjs + i, (uint32_t)nx());
    // the link table: +0xe the next (0 or a later link: no cycles), +0xc removed (sometimes), +0 an object
    for (uint32_t i = 0; i < 0x18u * (kLinks + 2u); i += 4) w32(ram, kTable + i, (uint32_t)nx());
    for (uint32_t i = 1; i <= kLinks; ++i)
    {
        const uint32_t l = linkAt(i);
        w16(ram, l + 0xEu, (uint16_t)(i < kLinks && nx() % 5u != 0u ? i + 1u + small(i < kLinks - 3u ? 3u : kLinks - i) : 0u));
        if (nx() % 3u != 0u) ram[l + 0xCu] = 0u;
        w32(ram, l, nx() % 16u == 0u ? (uint32_t)nx() & 0x01FFFFF0u : kObjs + 0x40u * small(16u));
    }
    const uint32_t group = kGroups + 0x10u * small(16u), object = kObjs + 0x40u * small(16u);
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, kGroups + i, (uint32_t)nx());
    w16(ram, group, (uint16_t)(nx() % 6u == 0u ? 0u : 1u + small(kLinks)));
    SET_GPR_U64(&c, 4, ptrArg(first ? group : object));
    if (first) // the walk's ways, from the start state
    {
        uint16_t i; std::memcpy(&i, ram + (GPR_U32(&c, 4) & PS2_RAM_MASK), 2);
        if (!i) ++g_empty;
        for (bool done = false; i && !done;)
        {
            const uint32_t l = linkAt(i);
            if (ram[l + 0xCu]) ++g_skipRemoved;
            else
            {
                uint32_t o; std::memcpy(&o, ram + l, 4);
                uint16_t fl; std::memcpy(&fl, ram + ((o + 0xAu) & PS2_RAM_MASK), 2);
                if (fl & 1u) ++g_skipFlagged;
                else { ++g_found; done = true; break; }
            }
            std::memcpy(&i, ram + l + 0xEu, 2);
            if (!i) ++g_none;
        }
    }
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const Fn nat = @NATFN@;
    const char *name = "@NAME@";
    const uint32_t entry = @ENTRY@;
    const bool first = @FIRST@;
    unsigned nested = 0, waited = 0, signalled = 0, bad = 0, calls = 0, tails = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed, first);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = true;
        a.pc = entry;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls, tailsA = g_tails;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = false;
        b.pc = entry;
        unsigned saved[@NBR@][2]; std::memcpy(saved, g_br, sizeof(saved));
        nat(ramB, &b, &rt);
        std::memcpy(g_br, saved, sizeof(saved));
        std::vector<uint8_t> recB = g_rec;
        calls += callsA; tails += tailsA;
        if (callsA < 8) ++g_hist[callsA];
        {
            bool w = false, s = false;
            for (size_t i = 0; i + 4 <= recA.size(); i += 4 + 1 + 512 + 16 + 128 + 4 + 512 + 16 + 4 + 4 + 0x60)
            {
                uint32_t t; std::memcpy(&t, recA.data() + i, 4);
                w |= t == 0x107020u; s |= t == 0x107000u;
            }
            ++(w ? waited : nested);
            signalled += s;
        }
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls || tailsA != g_tails) what = "call / tail count";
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
    std::printf("%-30s %u cases, %u calls (%u tail jumps), %u differ\n", name, cases, calls, tails, bad);
    std::printf("cases by call count:"); for (int i = 0; i < 8; ++i) std::printf(" %d:%u", i, g_hist[i]); std::printf("\n");
    std::printf("callees (generated side, calls/tails):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u/%u", g_tgt[i][0], g_tgt[i][1], g_tgt[i][2]); std::printf("\n");
    std::printf("lock: nested %u, WaitSema %u; SignalSema %u", nested, waited, signalled);
    if (first) std::printf("; walk: empty group %u, removed links skipped %u, flagged objects skipped %u, found %u, list ended %u", g_empty, g_skipRemoved, g_skipFlagged, g_found, g_none);
    std::printf("\n");
    static const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned missed = 0;
    std::printf("branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        if (!g_br[i][0] || !g_br[i][1]) ++missed;
    }
    unsigned paths[] = {nested, waited, signalled, first ? g_empty : 1u, first ? g_skipRemoved : 1u, first ? g_skipFlagged : 1u, first ? g_found : 1u, first ? g_none : 1u};
    for (unsigned v : paths) missed += v == 0u;
    std::printf("\nbranch directions / paths never reached: %u\n", missed);
    std::printf("nb20_forcheck: %u differ\n", bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {  # K: (function, text, replacement)
    1: ('both', 'if (g(s0) == g(v0))', 'if (w(s0) == w(v0))'),                                                         # the owner test on 32 bits
    2: ('first', 'set(v0, x(g(v0)) & 1u);', 'set(v0, x(g(v0)) & 2u);'),                                                # the wrong flag bit
    3: ('first', 'sx(v0, (READ8(w(v1) + 9u) & 0xFFu) + 1u);', 'sx(v0, (READ8(w(v1) + 9u) & 0xFFu));'),                 # the walk count not up
    4: ('first', '0x00107000u, 0x001C723Cu, w(sp)); // SignalSema', '0x00107000u, 0x001C7234u, w(sp)); // SignalSema'),  # SignalSema's ra
    5: ('first', '            sx(v1, w(a0) + 0x1310u); // the beqz\'s slot\n', ''),                                    # the slot's v1 not set
    6: ('exit', 'PS2_JUMP_GUEST(0x00107000u);', 'callGuest(rdram, ctx, runtime, 0x00107000u, w(ra), w(sp));'),         # the tail as a call (ra rewritten)
    7: ('exit', 'sx(v0, w(v0) + 0xFFu);', 'sx(v0, (w(v0) + 0xFFu) & 0xFFu);'),                                          # v0 wrapped to a byte
    8: ('exit', 'sx(a0, READ32(w(v0) - 0x2674u));\n        leave', 'sx(a0, READ32(w(v0) - 0x2678u));\n        leave'),   # the semaphore's word
    9: ('exit', 'if (x(g(v1)) != 0u)', 'if (static_cast<int32_t>(w(v1)) > 0)'),                                        # bnez as bgtz
    10: ('exit', '0x001C77E0u, 0x001C7814u, true', '0x001C77E0u, 0x001C780Cu, true'),                                  # WaitSema's ra
}

# the unconditional `b` (its test RC_U64(0) == RC_U64(0)) is not a branch to cover
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def run(which, a):
    f = FUNCS[which]
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/isys_for_exact.h')).read()
        if a.mutant:
            _, x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        # the header's PS2_JUMP_GUEST needs the table's bounds (sotc_decomp.h brings them in the build)
        open(os.path.join(inc, 'isys_for_exact.h'), 'w').write('#include "ps2_recompiled_functions.h"\n' + hdr)
        src = open(os.path.join(GEN, f[0] + '.cpp')).read()
        refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
        names = []

        def instrument(m):
            names.append(m.group(3))
            return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
        src = BRANCH.sub(instrument, src)
        open(os.path.join(inc, 'gen_0.cpp'), 'w').write(src)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - {f[0]}))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {f[0]}))
        drv = DRIVER.replace('@GENS@', fwd + '\n#include "gen_0.cpp"').replace('@DECLS@', decls)
        drv = drv.replace('@GENFN@', f[0]).replace('@NATFN@', 'isys_for_exact::' + f[1]).replace('@NAME@', f[0]).replace('@ENTRY@', '0x%xu' % f[2])
        drv = drv.replace('@FIRST@', 'true' if which == 'first' else 'false')
        drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
        drv = drv.replace('@MUTANT@', '1' if a.mutant else '0')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DISYS_FOR_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        sys.stdout.flush()
        return subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)]).returncode


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=('first', 'exit', 'both'), default='both')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=20)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    funcs = ('first', 'exit') if a.func == 'both' else (a.func,)
    if a.mutant and MUTANTS[a.mutant][0] != 'both' and a.func == 'both':
        funcs = (MUTANTS[a.mutant][0],)
    rc = 0
    for which in funcs:
        rc |= run(which, a)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
