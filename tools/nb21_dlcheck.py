#!/usr/bin/env python3
"""nb21_dlcheck.py (round NB21): the check of game/overrides/dl_exact.h, AddSortObj (0x110dc20), iosDlChainTailCurrent
(0x1bfe88) and iosDlGetLayer (0x1c0198) exact, against the recompiled functions they replaced (the generated code the runner
compiled, build/agent-scratch/x1/runner). Each generated function and the header are compiled for the host into one driver with
the tree's own ps2_runtime_macros.h (a stub PS2Runtime; guest calls / tail jumps, where a function has them, through one
recording stub that the header's callGuest / PS2_JUMP_GUEST share), as tools/nb20_forcheck.py does, and run from the same state:
  - sort: a sort list (+0 the buckets, +4 the count: 1-8, 0, negative or any, +8 the scale, +0xc the mode: 0, 1 or another),
    buckets empty or holding a chain of nodes (+4 the key: small floats, equal keys, NaN / Inf / any bits; +8 a later node or 0:
    no cycles; +0xc any node, 0 or the node + 4: a neighbour whose +8 is the node's +0xc), the object (sometimes a node already in a chain);
  - chain: the display list (0x2132d8: the layer, the buffer, the records, the work pointer), the layer's tail and the packet
    (aligned; sometimes overlapping the tail, the record's tail word or the work pointer);
  - layer: the display list's +0x1c.
  Registers: every GPR (128 bits; a0 / a1 with a high half sometimes), hi / lo, f0-f31, fcr31, VU0, random.
Compared bit for bit: every call's record, the registers at the end, pc and all 32 MB of memory. The generated function's
conditional branches are counted both ways (each must be reached both ways).

usage: nb21_dlcheck.py [--func sort|chain|layer|all] [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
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
    bool callGuestKnownNoCheck(RecompiledFunction a, RecompiledFunction b, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t s, GuestBranchKind k, const char *n)
    { return callGuestKnown(a, b, rdram, ctx, target, ret, s, k, n); }
    static void tailGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]), false);
        ctx->pc = ra;
    }
    // a J: the callee returns to ra as the jumper left it (not written)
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

# The driver's common part: @HDR@ the header, @NS@ its namespace, @SETUP@ the function's setup (the body of
# `static void setupFn(uint8_t *ram, R5900Context &c)`, which may set c.pc for a mid entry), @ANSWER@ the callee stub's v0
# (the body of `static uint64_t answer(uint32_t target, uint32_t ra)`), @NATCALL@ the call of the header's function.
DRIVER = r'''
#include <stdexcept>
#include <cstdio>
static unsigned g_br[@NBR@ + 1][2]; // the generated function's branches: [not taken, taken]
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
#include "@HDR@"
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
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static void w8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void w64(uint8_t *ram, uint32_t a, uint64_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 8); }
static void wf(uint8_t *ram, uint32_t a, float f) { std::memcpy(ram + (a & PS2_RAM_MASK), &f, 4); }
static void fill(uint8_t *ram, uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4) w32(ram, a + i, (uint32_t)nx()); }
// a pointer argument: the address, or with a high half (only the low word is an address)
static uint64_t hiPtr(uint32_t a) { return nx() % 4u == 0u ? ((uint64_t)a | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)a; }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_tails;
static unsigned g_tgt[16][3]; // the callees reached (target, calls, tail jumps) on the generated side
static unsigned g_path[16];   // the setup's / answer's own path counters
static bool g_gen;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
static uint8_t *g_ram;
static uint64_t answer(uint32_t target, uint32_t ra)
{
    (void)target; (void)ra;
@ANSWER@
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    g_rec.push_back(setRa ? 1 : 2);
    putState(ctx);
    for (uint32_t i = 0; i < 0x60u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (!setRa) ++g_tails;
    if (g_gen)
        for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][setRa ? 1 : 2]; break; }
    g_ram = rdram;
    const uint64_t v0 = answer(target, setRa ? ra : 0u);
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
namespace @NS@
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp, true);
    ctx->pc = ra;
}
}
static void setupFn(uint8_t *ram, R5900Context &c)
{
@SETUP@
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
    SET_GPR_U32(&c, 31, 0x00100000u + 4u * small(0x10000u));
    fill(ram, sp - 0x100u, 0x200u);
    fill(ram, 0, 0x2000u); // low RAM (a null pointer is read and written)
    c.pc = @ENTRY@;
    setupFn(ram, c);
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
static void natFn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { @NATCALL@; }
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const char *name = "@NAME@";
    unsigned bad = 0, calls = 0, tails = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31), c_entry = a.pc; (void)c_entry;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = true;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls, tailsA = g_tails;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_tails = 0; g_gen = false;
        unsigned saved[@NBR@ + 1][2]; std::memcpy(saved, g_br, sizeof(saved));
        unsigned savedPath[16]; std::memcpy(savedPath, g_path, sizeof(savedPath));
        natFn(ramB, &b, &rt);
        std::memcpy(g_br, saved, sizeof(saved));
        std::memcpy(g_path, savedPath, sizeof(savedPath));
        std::vector<uint8_t> recB = g_rec;
        calls += callsA; tails += tailsA;
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls || tailsA != g_tails) what = "call / tail count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
            if (a.pc != b.pc || (@PCRA@ && a.pc != ra)) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        if (what && ++bad <= 6) std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", name, (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-34s %u cases, %u calls (%u tail jumps), %u differ\n", name, cases, calls, tails, bad);
    std::printf("callees (generated side, calls/tails):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u/%u", g_tgt[i][0], g_tgt[i][1], g_tgt[i][2]); std::printf("\n");
    static const char *const pathNames[] = {@PATHNAMES@};
    unsigned missed = 0;
    std::printf("paths:");
    for (unsigned i = 0; i < sizeof(pathNames) / sizeof(pathNames[0]); ++i) { std::printf(" %s %u", pathNames[i], g_path[i]); missed += g_path[i] == 0u; }
    std::printf("\n");
    static const char *const brNames[@NBR@ + 1] = {@BRNAMES@};
    std::printf("branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        if (!g_br[i][0] || !g_br[i][1]) ++missed;
    }
    std::printf("\nbranch directions / paths never reached: %u\n", missed);
    std::printf("@TOOL@: %u differ\n", bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

# the unconditional `b` (its test RC_U64(0) == RC_U64(0)) is not a branch to cover
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def build_and_run(tool, header, ns, define, f, mutant, mutants, cases, seed):
    """f: dict gen, entry, setup, answer, natcall, paths."""
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides', header)).read()
        if mutant:
            _, x, y = mutants[mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, header), 'w').write('#include "ps2_recompiled_functions.h"\n' + hdr)
        src = open(os.path.join(GEN, f['gen'] + '.cpp')).read()
        refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
        names = []

        def instrument(m):
            names.append(m.group(3))
            return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
        src = BRANCH.sub(instrument, src)
        open(os.path.join(inc, 'gen_0.cpp'), 'w').write(src)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - {f['gen']}))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {f['gen']}))
        rep = {
            '@GENS@': fwd + '\n#include "gen_0.cpp"', '@DECLS@': decls, '@HDR@': header, '@NS@': ns, '@SETUP@': f['setup'],
            '@ANSWER@': f.get('answer', '    return nx();'), '@NATCALL@': f['natcall'], '@GENFN@': f['gen'], '@NAME@': f['gen'],
            '@ENTRY@': '0x%xu' % f['entry'], '@NBR@': str(len(names)),
            '@BRNAMES@': ', '.join(['"%s"' % n for n in names] + ['""']),
            '@PATHNAMES@': ', '.join('"%s"' % p for p in f['paths']) or '""', '@MUTANT@': '1' if mutant else '0', '@PCRA@': f.get('pcra', 'true'), '@TOOL@': tool,
        }
        drv = DRIVER
        for k, v in rep.items():
            drv = drv.replace(k, v)
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-D' + define, '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        sys.stdout.flush()
        return subprocess.run(['nice', '-n', '20', exe, str(cases), str(seed)]).returncode


SORT_SETUP = r'''
    constexpr uint32_t kList = 0x00600000u, kBuckets = 0x00610000u, kNodes = 0x00620000u, kObjs = 0x00630000u, kN = 48u;
    fill(ram, kList, 0x100u); fill(ram, kBuckets, 0x100u); fill(ram, kNodes, 0x10u * kN); fill(ram, kObjs, 0x100u);
    const uint32_t list = kList + 0x10u * small(16u);
    int32_t count;
    switch (nx() % 8u) { case 0: count = 0; break; case 1: count = -(int32_t)small(4u) - 1; break; case 2: count = (int32_t)nx(); break; default: count = 1 + (int32_t)small(8u); }
    w32(ram, list, kBuckets);
    w32(ram, list + 4u, (uint32_t)count);
    float scale;
    switch (nx() % 5u) { case 0: scale = 1.0f; break; case 1: scale = 0.5f; break; case 2: scale = 2.0f; break; case 3: scale = (float)small(100u) / 25.0f; break; default: { uint32_t b = fnum(); std::memcpy(&scale, &b, 4); } }
    wf(ram, list + 8u, scale);
    const uint32_t m = (uint32_t)(nx() % 10u);
    const uint32_t mode = m < 4u ? 0u : m < 8u ? 1u : (m == 8u ? 2u : (uint32_t)nx());
    w32(ram, list + 0xCu, mode);
    auto key = [&]() -> float {
        switch (nx() % 16u) { case 0: { uint32_t b = (uint32_t)nx(); float f; std::memcpy(&f, &b, 4); return f; } case 1: return 1.0f / 0.0f; case 2: return -1.0f / 0.0f;
        case 3: case 4: case 5: case 6: return (float)((int)small(7u) - 3);
        default: return (float)((int64_t)(nx() % 2001u) - 1000) / 100.0f; }
    };
    for (uint32_t i = 0; i < kN; ++i) // the nodes: +8 a later node or 0 (no cycles), +0xc any node or 0
    {
        const uint32_t n = kNodes + 0x10u * i;
        wf(ram, n + 4u, key());
        w32(ram, n + 8u, i + 1u < kN && nx() % 3u != 0u ? kNodes + 0x10u * (i + 1u + small(kN - i - 1u < 4u ? kN - i - 1u : 4u)) : 0u);
        w32(ram, n + 0xCu, nx() % 3u == 0u ? 0u : nx() % 16u == 0u ? n + 4u : kNodes + 0x10u * small(kN)); // n + 4: its +8 is our +0xc
    }
    for (uint32_t i = 0; i < 8u; ++i) w32(ram, kBuckets + 4u * i, nx() % 3u == 0u ? 0u : kNodes + 0x10u * small(kN));
    const uint32_t obj = nx() % 8u == 0u ? kNodes + 0x10u * small(kN) : kObjs + 0x10u * small(16u);
    wf(ram, obj + 4u, key());
    SET_GPR_U64(&c, 4, hiPtr(list));
    SET_GPR_U64(&c, 5, hiPtr(obj));
    ++g_path[mode == 0u ? 0 : mode == 1u ? 1 : 2];
'''

CHAIN_SETUP = r'''
    constexpr uint32_t kDl = 0x002132D8u, kRecs = 0x00640000u, kTails = 0x00650000u, kPackets = 0x00660000u;
    fill(ram, kDl - 0x20u, 0x80u); fill(ram, kRecs, 0x400u); fill(ram, kTails, 0x400u); fill(ram, kPackets, 0x400u);
    const uint32_t layer = nx() % 8u == 0u ? 0u : small(4u), buf = small(2u);
    w32(ram, kDl + 0x1Cu, layer);
    w32(ram, kDl + 0x18u, buf);
    const uint32_t recs = kRecs + 0x100u * small(2u);
    w32(ram, kDl + 8u + 4u * buf, recs);
    const uint32_t record = recs + 48u * layer;
    uint32_t packet = kPackets + 0x20u * small(16u), tail = kTails + 8u * small(64u);
    switch (nx() % 8u)
    {
    case 0: tail = packet; ++g_path[1]; break;                 // the tail is the packet
    case 1: tail = packet + 8u; ++g_path[1]; break;            // the tail's +0x10 inside the packet
    case 2: packet = (record + 0x24u - 0x10u) & ~7u; ++g_path[2]; break; // the record's tail word inside the packet
    case 3: tail = (record + 0x24u - 0x14u); ++g_path[3]; break; // the tail's +0x14 is the record's tail word
    default: ++g_path[0];
    }
    w32(ram, kDl + 0x10u, packet);
    w32(ram, record + 0x24u, tail);
    SET_GPR_U64(&c, 4, nx());
'''

LAYER_SETUP = r'''
    w32(ram, 0x002132D8u + 0x1Cu, (uint32_t)nx());
    ++g_path[0];
'''

FUNCS = {  # id: generated name, entry, header function, setup, path names
    'sort': dict(gen='AddSortObj_0x110dc20', entry=0x110DC20, natcall='dl_exact::addSortObj(rdram, ctx, runtime)', setup=SORT_SETUP,
                 paths=['mode0', 'mode1', 'mode_other']),
    'chain': dict(gen='iosDlChainTailCurrent_0x1bfe88', entry=0x1BFE88, natcall='dl_exact::chainTailCurrent(rdram, ctx, runtime)',
                  setup=CHAIN_SETUP, paths=['plain', 'tail_in_packet', 'record_word_in_packet', 'tail_link_is_record_word']),
    'layer': dict(gen='iosDlGetLayer_0x1c0198', entry=0x1C0198, natcall='dl_exact::getLayer(rdram, ctx, runtime)', setup=LAYER_SETUP,
                  paths=['plain']),
}

MUTANTS = {  # K: (function, text, replacement)
    1: ('sort', 'ctx->r[a3] = ctx->r[v1];', 'set(a3, g(v1));'),                                                   # movz on 64 bits
    2: ('sort', 'R.cond(FPU_C_OLT_S(f0, ctx->f[1]));', 'R.cond(!FPU_C_OLT_S(ctx->f[1], f0));'),                 # c.lt as c.le
    3: ('sort', 'set(a3, g(t0));', 'set(a3, 0u);'),                                                               # a3 not the mode
    4: ('sort', '        sx(v0, READ32(w(a2) + 0xCu));\n', '        sx(v0, w(v1));\n'),                           # +0xc not read again
    5: ('sort', '            sx(v0, w(a2) - w(v1));', '            sx(v0, w(a2) - w(v1) - 1u);'),             # the reversed index
    6: ('sort', 'set(v0, static_cast<int64_t>(x(g(v1))) < 0 ? 1u : 0u);', 'set(v0, static_cast<int64_t>(x(g(v1))) <= 0 ? 1u : 0u);'),
    7: ('chain', '        sx(v1, READ32(w(a3) + 0x24u));\n        set(v0, READ64', '        set(v0, READ64'),     # the tail not read again
    8: ('chain', '        sx(a2, READ32(w(v1) + 0x10u));\n        sx(v0, READ32(w(v1) + 0x10u));', '        sx(v0, READ32(w(v1) + 0x10u));'),  # a2 left the record base
    9: ('chain', '        WRITE32(w(a2) + 0xCu, 0u);\n', ''),                                                    # a zero not stored
    10: ('chain', 'WRITE32(w(a3) + 0x24u, w(a2));', 'WRITE32(w(a3) + 0x24u, w(v1));'),                          # the old tail kept
    11: ('layer', 'SET_GPR_S32(ctx, v1, 0x002132D8);', 'SET_GPR_U64(ctx, v1, 0x002132D8u | (GPR_U64(ctx, v1) & ~0xFFFFFFFFull));'),
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=('sort', 'chain', 'layer', 'all'), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=21)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    funcs = ('sort', 'chain', 'layer') if a.func == 'all' else (a.func,)
    if a.mutant and a.func == 'all':
        funcs = (MUTANTS[a.mutant][0],)
    rc = 0
    for which in funcs:
        rc |= build_and_run('nb21_dlcheck', 'dl_exact.h', 'dl_exact', 'DL_HOST_TEST', FUNCS[which], a.mutant, MUTANTS, a.cases, a.seed)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
