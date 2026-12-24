#!/usr/bin/env python3
"""nb22_dlcheck.py (round NB22): the check of game/overrides/dl_core.h, the fast cores of AddSortObj (0x110dc20) and
iosDlChainTailCurrent (0x1bfe88), AS RELEASE RUNS THE SLOTS (decomp_dl.cpp's SOTC_DECOMP_FUNCTION lines name addSortObjSw /
chainTailSw, whose bodies must be the calls of dl_core::addSortObj / dl_core::chainTailCurrent; the cores decline nothing), against the recompiled functions (the generated
code the runner compiled, build/agent-scratch/x1/runner).

The driver is tools/nb21_dlcheck.py's, extended (this file's build_and_run, shared with tools/nb22_isyscheck.py): the generated
function and the slot compiled for the host with the tree's ps2_runtime_macros.h (a stub PS2Runtime), run from the same random
state (nb21_dlcheck's states: sort lists of every count / scale / mode, chains with equal keys, NaN / Inf / denormal bits, an
object already in a chain, a neighbour whose +8 is the node's +0xc; the display list with the packet / tail / record word
overlapping), every callee through one recording stub (or, for a callee a core inlines, run for real: the generated callee on
the generated side, the release slot on the other), compared bit for bit: every call's record, the end state (all GPRs at 128
bits, hi / lo, f0-f31, fcr31, VU0), pc and all 32 MB. The generated function's conditional branches are counted both ways.
The core share: the cases the core ran without a decline (NB22_DECLINE() in a core counts the declines).

--bench: compiled at -O2 (no branch counters), the core (the slot), the exact body and the generated function timed over the
same prepared states (each call from its state: the regions the function touches restored, the restore's own time
subtracted); callee stubs answer without recording. ns/call and the ratios.

usage: nb22_dlcheck.py [--func sort|chain|all] [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
  --mutant K: a deliberately wrong copy of dl_core.h; expects differences.
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb21_dlcheck as nb21  # noqa: E402

WT = nb21.WT
MAIN = nb21.MAIN
GEN = nb21.GEN
STUB_H = nb21.STUB_H

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <chrono>
#ifdef NB22_BENCH
static inline void cov(int, bool) {}
#else
static unsigned g_br[@NBR@ + 1][2]; // the generated function's branches: [not taken, taken]
static inline void cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; }
#endif
static unsigned g_declines;
#define NB22_DECLINE() (++g_declines)
@HDRS@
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
static uint32_t r32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint16_t r16(const uint8_t *ram, uint32_t a) { uint16_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 2); return v; }
static void fill(uint8_t *ram, uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4) w32(ram, a + i, (uint32_t)nx()); }
static uint64_t hiPtr(uint32_t a) { return nx() % 4u == 0u ? ((uint64_t)a | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)a; }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_tails;
static unsigned g_tgt[16][3]; // the callees reached (target, calls, tail jumps) on the generated side
static unsigned g_path[16];   // the setup's / answer's own path counters
static bool g_gen;
static bool g_bench;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
static uint8_t *g_ram;
@EXTRA@
static uint64_t answer(uint32_t target, uint32_t ra)
{
    (void)target; (void)ra;
@ANSWER@
}
// a callee a core inlines: run for real (the generated callee / the release slot), unrecorded
static bool realCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra)
{
    PS2Runtime rt;
    (void)rdram; (void)ctx; (void)ra; (void)rt;
@REAL@
    return false;
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp, bool setRa)
{
    if (setRa) SET_GPR_U32(ctx, 31, ra);
    if (realCall(rdram, ctx, target, setRa ? ra : GPR_U32(ctx, 31)))
        return;
    if (g_bench)
    {
        g_ram = rdram;
        SET_GPR_U64(ctx, 2, answer(target, setRa ? ra : 0u));
        return;
    }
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
@CALLGUESTS@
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
static void exFn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { @EXCALL@; }
struct Region { uint32_t a, n; };
static const Region kRegions[] = {@REGIONS@ {0u, 0u}};
static void benchSetupFn(uint8_t *ram, R5900Context &c)
{
@BSETUP@
}
// the bench: each state prepared (the check's setup, then the bench's own), then K calls in a row from it (the step sets the
// arguments; the state the calls leave is the next call's, as in the game: a work buffer filling, a sort list growing); the
// state restored before each run of K (amortized: its time is part of the figure, the same for the three functions).
static int bench(unsigned states, unsigned rounds, uint64_t seed0)
{
    uint8_t *ram = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    std::vector<R5900Context> ctxs(states);
    std::vector<std::vector<uint8_t>> snaps(states);
    auto save = [&](unsigned s) {
        std::vector<uint8_t> &v = snaps[s]; v.clear();
        for (const Region *r = kRegions; r->n; ++r) v.insert(v.end(), ram + r->a, ram + r->a + r->n);
        const uint32_t sp = GPR_U32(&ctxs[s], 29) - 0x100u; v.insert(v.end(), ram + sp, ram + sp + 0x200u);
    };
    auto restore = [&](unsigned s) {
        const uint8_t *p = snaps[s].data();
        for (const Region *r = kRegions; r->n; ++r) { std::memcpy(ram + r->a, p, r->n); p += r->n; }
        const uint32_t sp = GPR_U32(&ctxs[s], 29) - 0x100u; std::memcpy(ram + sp, p, 0x200u);
    };
    for (unsigned s = 0; s < states; ++s)
    {
        std::memset(ram, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context c;
        setup(ram, c, seed0 * 1000003u + s);
        benchSetupFn(ram, c);
        ctxs[s] = c;
        save(s);
    }
    g_bench = true;
    PS2Runtime rt;
    alignas(16) R5900Context c;
    const unsigned K = @BK@;
    double ns[3] = {0, 0, 0};
    const Fn fns[3] = {natFn, exFn, @GENFN@};
    g_declines = 0;
    for (int rep = 0; rep < 3; ++rep)
        for (int k = 0; k < 3; ++k)
        {
            const auto t0 = std::chrono::steady_clock::now();
            for (unsigned r = 0; r < rounds; ++r)
                for (unsigned s = 0; s < states; ++s)
                {
                    restore(s);
                    c = ctxs[s];
                    g_x = (seed0 + s) | 1u;
                    for (unsigned i = 0; i < K; ++i)
                    {
@BSTEP@
                        fns[k](ram, &c, &rt);
                    }
                }
            const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (double)(rounds * states * K);
            if (rep == 0 || t < ns[k]) ns[k] = t;
        }
    const double total = 9.0 * rounds * states * K / 3.0; // the core's calls
    std::printf("bench @NAME@: %u states x %u calls x %u rounds: core %.1f ns/call, exact %.1f, generated %.1f; exact/core %.2fx, generated/core %.2fx; core declines %.0f%% of its calls\n",
                states, K, rounds, ns[0], ns[1], ns[2], ns[1] / ns[0], ns[2] / ns[0], 100.0 * g_declines / total);
    return 0;
}
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    if (argc > 3) return bench(cases, (unsigned)std::atoi(argv[3]), seed0);
#ifndef NB22_BENCH
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GENFN@;
    const char *name = "@NAME@";
    unsigned bad = 0, calls = 0, tails = 0, declinedCases = 0;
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
        const unsigned d0 = g_declines;
        natFn(ramB, &b, &rt);
        declinedCases += g_declines != d0;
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
    std::printf("%-34s %u cases, %u calls (%u tail jumps), %u differ; core handled %u (%.1f%%), declined %u\n", name, cases, calls, tails, bad,
                cases - declinedCases, 100.0 * (cases - declinedCases) / cases, declinedCases);
    std::printf("callees (generated side, calls/tails):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u/%u", g_tgt[i][0], g_tgt[i][1], g_tgt[i][2]); std::printf("\n");
    static const char *const pathNames[] = {@PATHNAMES@};
    unsigned missed = 0;
    std::printf("paths:");
    for (unsigned i = 0; i < sizeof(pathNames) / sizeof(pathNames[0]); ++i) { if (!pathNames[i][0]) continue; std::printf(" %s %u", pathNames[i], g_path[i]); missed += g_path[i] == 0u; }
    std::printf("\n");
    static const char *const brNames[@NBR@ + 1] = {@BRNAMES@};
    static const char *const never[] = {@NEVER@ nullptr};
    std::printf("branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        for (int d = 0; d < 2; ++d)
        {
            if (g_br[i][d]) continue;
            char k[96]; std::snprintf(k, sizeof k, "%s:%s", brNames[i], d ? "taken" : "not");
            bool ok = false;
            for (int j = 0; never[j]; ++j) ok |= !std::strcmp(never[j], k);
            if (ok) std::printf(" [%s never: by construction]", d ? "taken" : "not taken");
            else ++missed;
        }
    }
    std::printf("\nbranch directions / paths never reached: %u\n", missed);
    std::printf("@TOOL@ @NAME@: %u differ\n", bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
#else
    return 0;
#endif
}
'''

# the unconditional `b` (its test RC_U64(0) == RC_U64(0)) is not a branch to cover
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')
MOVN = re.compile(r'if \((RC_U64X?\(rc_\d+\) [!=]= 0)\) RC_SET_VEC')


def build_and_run(tool, headers, core_header, define, f, mutant, mutants, cases, seed, bench=False):
    """headers: game/overrides files copied next to the driver (included in that order); core_header: the one mutants change.
    f: dict gen, entry, setup, natcall (the slot), excall (the exact body, bench), paths; optional answer, extra, real
    (C++ statements of realCall), callees (generated functions compiled in, run for real), ns (namespaces needing callGuest),
    pcra, never, regions (bench), defines."""
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        for h in headers:
            txt = open(os.path.join(WT, 'game/overrides', h)).read()
            if h == core_header and mutant:
                _, x, y = mutants[mutant]
                assert txt.count(x) == 1, 'mutant %d: text not found once' % mutant
                txt = txt.replace(x, y, 1)
            open(os.path.join(inc, h), 'w').write('#include "ps2_recompiled_functions.h"\n' + txt)
        src = open(os.path.join(GEN, f['gen'] + '.cpp')).read()
        refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
        callees = f.get('callees', [])
        csrc = ''
        for cname in callees:
            s = open(os.path.join(GEN, cname + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', s))
            csrc += s + '\n'
        names = []

        def instrument(m):
            names.append(m.group(3))
            return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))

        def movn(m):
            names.append('movz_%d' % len(names))
            return 'if ([&]{ const bool t = %s; cov(%d, t); return t; }()) RC_SET_VEC' % (m.group(1), len(names) - 1)
        src = MOVN.sub(movn, BRANCH.sub(instrument, src))
        open(os.path.join(inc, 'gen_0.cpp'), 'w').write(src)
        open(os.path.join(inc, 'callees.cpp'), 'w').write(csrc)
        mine = {f['gen']} | set(callees)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - mine))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | mine))
        cg = '\n'.join('namespace %s { void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)'
                       ' { SET_GPR_U32(ctx, 29, sp); stubCall(rdram, ctx, target, ra, sp, true); ctx->pc = ra; } }' % ns for ns in f.get('ns', []))
        rep = {
            '@HDRS@': '\n'.join('#include "%s"' % h for h in headers),
            '@GENS@': fwd + '\n#include "gen_0.cpp"\n#include "callees.cpp"', '@DECLS@': decls, '@CALLGUESTS@': cg, '@SETUP@': f['setup'],
            '@ANSWER@': f.get('answer', '    return nx();'), '@EXTRA@': f.get('extra', ''), '@REAL@': f.get('real', ''),
            '@NATCALL@': f['natcall'], '@EXCALL@': f['excall'], '@GENFN@': f['gen'], '@NAME@': f['gen'],
            '@ENTRY@': '0x%xu' % f['entry'], '@NBR@': str(len(names)),
            '@BRNAMES@': ', '.join(['"%s"' % n for n in names] + ['""']),
            '@NEVER@': ''.join('"%s", ' % n for n in f.get('never', [])),
            '@PATHNAMES@': ', '.join('"%s"' % p for p in f['paths']) or '""', '@MUTANT@': '1' if mutant else '0', '@PCRA@': f.get('pcra', 'true'),
            '@BSETUP@': f.get('bsetup', ''), '@BSTEP@': f.get('bstep', ''), '@BK@': str(f.get('bk', 1)),
            '@TOOL@': tool, '@REGIONS@': ''.join('{0x%xu, 0x%xu}, ' % r for r in f.get('regions', [])),
        }
        drv = DRIVER
        for k, v in rep.items():
            drv = drv.replace(k, v)
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        opt = ['-O2', '-DNB22_BENCH'] if bench else ['-O1']
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-w', '-DUSE_SSE2NEON', '-D' + define] + opt + \
              ['-D' + d for d in f.get('defines', [])] + ['-I', inc, '-I', nb21.sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        sys.stdout.flush()
        args = [exe, str(f.get('bstates', 16) if bench else cases), str(seed)] + ([str(f.get('rounds', 50))] if bench else [])
        return subprocess.run(['nice', '-n', '20'] + args).returncode


def slots_ok():
    src = open(os.path.join(WT, 'game/overrides/decomp_dl.cpp')).read()
    want = [r'SOTC_DECOMP_FUNCTION\(0x0110DC20u, AddSortObj, decomp_dl::addSortObjSw\)',
            r'SOTC_DECOMP_FUNCTION\(0x001BFE88u, iosDlChainTailCurrent, decomp_dl::chainTailSw\)',
            r'void addSortObjSw\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\) \{ dl_core::addSortObj\(rdram, ctx, runtime\); \}',
            r'void chainTailSw\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\) \{ dl_core::chainTailCurrent\(rdram, ctx, runtime\); \}']
    bad = [w for w in want if not re.search(w, src)]
    for w in bad:
        print('slot not the core: %s' % w)
    return not bad


# the bench's states: a sort list of 64 buckets (mode 0 or 1, scale 1/4) filled by 256 objects of finite keys 0..256 in a row
SORT_BENCH = r'''
    w32(ram, 0x00680000u, 0x00610000u);
    w32(ram, 0x00680004u, 64u);
    wf(ram, 0x00680008u, 0.25f);
    w32(ram, 0x0068000Cu, (uint32_t)(nx() % 2u));
    for (uint32_t i = 0; i < 64u; ++i) w32(ram, 0x00610000u + 4u * i, 0u);
    for (uint32_t i = 0; i < 256u; ++i) wf(ram, 0x00690000u + 0x10u * i + 4u, (float)small(25600u) / 100.0f);
'''
# the bench's states: the plain layout (packets from a work buffer, the tail and the record apart)
CHAIN_BENCH = r'''
    w32(ram, 0x002132D8u + 0x10u, 0x00700000u);
    const uint32_t recs = r32(ram, 0x002132D8u + 8u + 4u * r32(ram, 0x002132D8u + 0x18u));
    w32(ram, recs + 48u * r32(ram, 0x002132D8u + 0x1Cu) + 0x24u, 0x00650000u);
'''

FUNCS = {
    'sort': dict(gen='AddSortObj_0x110dc20', entry=0x110DC20, natcall='dl_core::addSortObj(rdram, ctx, runtime)',
                 excall='dl_exact::addSortObj(rdram, ctx, runtime)', setup=nb21.SORT_SETUP, paths=['mode0', 'mode1', 'mode_other'],
                 regions=[(0x600000, 0x100), (0x610000, 0x100), (0x620000, 0x300), (0x630000, 0x100), (0x680000, 0x40), (0x690000, 0x1000)],
                 bsetup=SORT_BENCH, bk=256, bstep='''                        SET_GPR_U64(&c, 4, 0x00680000u);
                        SET_GPR_U64(&c, 5, 0x00690000u + 0x10u * i);'''),
    'chain': dict(gen='iosDlChainTailCurrent_0x1bfe88', entry=0x1BFE88, natcall='dl_core::chainTailCurrent(rdram, ctx, runtime)',
                  excall='dl_exact::chainTailCurrent(rdram, ctx, runtime)', setup=nb21.CHAIN_SETUP,
                  paths=['plain', 'tail_in_packet', 'record_word_in_packet', 'tail_link_is_record_word'],
                  regions=[(0x2132B8, 0x80), (0x640000, 0x400), (0x650000, 0x400), (0x660000, 0x400)],
                  bsetup=CHAIN_BENCH, bk=512, bstep='                        SET_GPR_U64(&c, 4, i);'),
}

MUTANTS = {  # K: (function, text in dl_core.h, replacement)
    1: ('sort', '            ctx->r[7] = ctx->r[3]; // the high half', '            (void)0; // the high half'),            # movz on 64 bits
    2: ('sort', 'const bool c = FPU_C_OLT_S(f1, f0);', 'const bool c = FPU_C_OLT_S(f0, f1);'),                          # mode 1's compare reversed
    3: ('sort', '        f0 = FPU_MUL_S(f1, f0);', '        f0 = f1 * f0;'),                                                  # no clamp
    4: ('sort', '                    v0out = READ32(node + 0xCu);', '                    v0out = next;'),                     # +0xc not read again
    5: ('sort', '        if (walked)\n            SET_GPR_U64(ctx, 9, 1u);', '        SET_GPR_U64(ctx, 9, 1u);'),                 # t1 always
    6: ('sort', '            ctx->fcr31 = fcr;', '            (void)fcr;'),                                                        # the condition bit
    7: ('chain', '        const uint32_t tail = READ32(record + 0x24u);', '        const uint32_t tail = first;'),              # not read again
    8: ('chain', '        WRITE32(packet + 0xCu, 0u);\n', ''),                                                                  # a zero not stored
    9: ('chain', '        SET_GPR_U64(ctx, 9, 0x80000000FFFFFFFFull);', '        SET_GPR_U64(ctx, 9, 0xFFFFFFFFull);'),        # t1
    10: ('chain', '        WRITE64(packet + 0x10u, link);\n', '        WRITE64(packet + 0x10u, link | 1u);\n'),          # the link word
}


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--func', choices=('sort', 'chain', 'all'), default='all')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=22)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    a = ap.parse_args()
    if not slots_ok():
        sys.exit(1)
    funcs = ('sort', 'chain') if a.func == 'all' else (a.func,)
    if a.mutant and a.func == 'all':
        funcs = (MUTANTS[a.mutant][0],)
    rc = 0
    for which in funcs:
        rc |= build_and_run('nb22_dlcheck', ['dl_exact.h', 'dl_core.h'], 'dl_core.h', 'DL_HOST_TEST', FUNCS[which], a.mutant, MUTANTS,
                            a.cases, a.seed, a.bench)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(rc)


if __name__ == '__main__':
    main()
