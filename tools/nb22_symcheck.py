#!/usr/bin/env python3
"""nb22_symcheck.py (round NB22): the check of sym_core.h's NB22 core, MakeStrHashValue (0x1cbdb8, sym_core::makeHash,
declining to sym_exact::makeHash), as release runs the slot, against the recompiled function (build/agent-scratch/x1/runner). tools/nb21_symcheck.py's driver: the generated function and the slot
compiled for the host with the tree's ps2_runtime_macros.h, run from the same random state (every GPR at 128 bits, hi / lo,
FPU, VU0, the frame), compared bit for bit: the calls' records, the end state, all 32 MB.
  - MakeStrHashValue: strcmp (0x128e6c) and strlen (0x1290c4) are the runtime's stubs (ps2_stubs::strcmp / strlen: v0 = the
    result as {value, 0}); the core inlines them, so here both sides run them for real (unrecorded; counted). Strings: names
    (letters, digits, '_'), bytes with bit 7 set, empty, the reference name at 0x1e4608 (strcmp equal: hash 0) or a copy of
    it, a null pointer; hostile: a pointer with an odd high half, outside main RAM (0x20000000 / 0x70000000: the stub's view),
    no NUL before RAM's end, the string or the reference under the frame (the saves overwrite it).
(SearchStrHashKey's core on locals, checked here too while it existed: 20 000 cases 0 differ, 3 mutants caught, but --bench
0.90x of sym_exact::searchKey: dropped, its slot keeps the exact body.)
Branches of the generated function counted both ways. Prints the share of cases the core ran (not declined).
--bench: N calls of the core, the exact body (sym_exact) and the generated function on realistic inputs, -O2, ns per call.

usage: nb22_symcheck.py [--cases N] [--seed S] [--mutant K] [--bench [N]]   (exit 1 on any difference)
  --mutant K: a deliberately wrong copy of sym_core.h (its function only); expects differences.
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

FUNCS = [  # (id, generated name, core, exact, entry)
    (1, 'MakeStrHashValue_0x1cbdb8', 'makeHash', 'makeHash', 0x1CBDB8),
]
NEVER = set()

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <chrono>
#include <vector>
static unsigned g_br[@NBR@][2]; // the generated functions' branches: [not taken, taken]
static inline bool cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; return t; }
#include "sym_core.h"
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
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[12];
static unsigned g_tgt[16][2]; // the callees recorded (target, calls on the generated side)
static bool g_gen;            // the generated side runs
static unsigned g_strRuns[2]; // strcmp / strlen run (generated side)
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kTable = 0x00202658u, kRef = 0x001E4608u;
constexpr uint32_t kBuckets = 0x00700000u, kEntries = 0x00701000u, kStr = 0x00704000u;
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t entryAt(uint32_t i) { return kEntries + 0x10u * i; }
// the runtime's stubs as the original's jal reaches them (ps2_stubs::strcmp / strlen on getConstMemPtr's view: main RAM
// below 32 MB; elsewhere a fixed answer, the same on both sides)
static int32_t stubStrlen(const uint8_t *ram, uint32_t a)
{
    if (a >= PS2_RAM_SIZE) return (int32_t)(a & 0xFFu);
    uint32_t n = 0; while (a + n < PS2_RAM_SIZE && ram[a + n]) ++n; return (int32_t)n;
}
static int32_t stubStrcmp(const uint8_t *ram, uint32_t a, uint32_t b)
{
    if (a >= PS2_RAM_SIZE || b >= PS2_RAM_SIZE) return 1;
    for (uint32_t i = 0;; ++i)
    {
        if (a + i >= PS2_RAM_SIZE || b + i >= PS2_RAM_SIZE) return 1;
        const int ca = ram[a + i], cb = ram[b + i];
        if (ca != cb || !ca) return ca - cb;
    }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    if (target == 0x128E6Cu || target == 0x1290C4u) // the runtime's stubs, run for real (unrecorded)
    {
        const int32_t v = target == 0x1290C4u ? stubStrlen(rdram, GPR_U32(ctx, 4)) : stubStrcmp(rdram, GPR_U32(ctx, 4), GPR_U32(ctx, 5));
        if (g_gen) ++g_strRuns[target == 0x1290C4u ? 1 : 0];
        ctx->r[2] = _mm_set_epi64x(0, (int64_t)v);
        ctx->pc = ra;
        return;
    }
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x80u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (g_gen)
        for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    SET_GPR_U64(ctx, 2, nx());
}
namespace sym_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
// a name at `at` (NUL-terminated): letters / digits / '_' (sometimes bytes with bit 7 set), length n
static void name(uint8_t *ram, uint32_t at, uint32_t n, bool high)
{
    static const char cs[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_";
    for (uint32_t i = 0; i < n; ++i) ram[at + i] = high && nx() % 3u == 0u ? (uint8_t)(0x80u | (uint32_t)nx()) : (uint8_t)cs[small(sizeof(cs) - 1u)];
    ram[at + n] = 0;
}
static unsigned g_declines;
static void setup(int fn, uint8_t *ram, R5900Context &c, uint64_t seed)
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
    uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    if (fn == 1 && nx() % 40u == 0u) sp = (kRef + 0x10u + small(0x40u)) & ~15u; // the reference name under the frame
    SET_GPR_U32(&c, 29, sp);
    if (nx() % 4u == 0u) SET_GPR_U64(&c, 29, (uint64_t)sp | (nx() << 32)); // sp with an odd high half
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, sp - 0x100u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM
    // MakeStrHashValue(s)
    {
        name(ram, kRef, small(14u), false);
        for (uint32_t i = 0; i < 0x400u; i += 4) w32(ram, kStr + i, (uint32_t)nx());
        uint32_t s = kStr + small(0x100u);
        const uint32_t n = nx() % 8u == 0u ? 0u : small(48u);
        name(ram, s, n, nx() % 4u == 0u);
        uint64_t a0 = (uint64_t)(int64_t)(int32_t)s;
        bool declines = false;
        switch (nx() % 40u)
        {
        case 0: case 1: case 2: case 3: a0 = 0u; break;                                                     // null
        case 4: case 5: case 6: std::memcpy(ram + s, ram + kRef, 16); break;                                // a copy of the reference
        case 7: a0 = kRef; break;                                                                           // the reference itself
        case 8: a0 = (uint64_t)s | (nx() << 32); declines = true; break;                                     // odd high half
        case 9: a0 = nx() % 2u ? 0x70000000u + small(0x100u) : 0x20000000u + s; declines = true; break;       // outside main RAM
        case 10: { const uint32_t e = PS2_RAM_SIZE - 1u - small(24u); for (uint32_t i = e; i < PS2_RAM_SIZE; ++i) ram[i] = (uint8_t)(1u + small(200u)); a0 = e; declines = true; break; } // no NUL
        case 11: case 12: { const uint32_t at = sp - 0x30u + small(0x30u) - (nx() % 2u ? small(32u) : 0u); name(ram, at, small(24u), false); a0 = (uint64_t)(int64_t)(int32_t)at; declines = true; break; } // under the frame
        case 13: { const uint64_t q = nx() << 32; a0 = q; declines = true; break; }                           // a zero low word under a high half
        default: break;
        }
        // a pointer just above the frame, or one ending just below it, does not decline: the count below says which did
        SET_GPR_U64(&c, 4, a0);
        (void)declines;
    }
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
static int bench(int fn, unsigned iters)
{
    uint8_t *ram = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    g_x = 777u;
    R5900Context c0;
    std::memset(&c0, 0, sizeof(c0));
    SET_GPR_U32(&c0, 29, 0x01F00000u);
    SET_GPR_U32(&c0, 31, 0x00100000u);
    std::vector<uint32_t> args;
    // names of 8..40 characters
    {
        name(ram, kRef, 6u, false);
        for (int i = 0; i < 256; ++i) { const uint32_t at = kStr + 0x40u * (uint32_t)i; name(ram, at, 8u + small(33u), false); args.push_back(at); }
    }
    PS2Runtime rt;
    const Fn fns[3] = {@CORE@, @EXACT@, @GEN@};
    const char *names[3] = {"core", "exact", "generated"};
    double ns[3];
    for (int k = 0; k < 3; ++k)
    {
        g_gen = k == 2;
        R5900Context c = c0;
        const auto t0 = std::chrono::steady_clock::now();
        for (unsigned i = 0; i < iters; ++i)
        {
            SET_GPR_U64(&c, 4, (uint64_t)(int64_t)(int32_t)args[i & 255u]);
            SET_GPR_U32(&c, 29, 0x01F00000u);
            SET_GPR_U32(&c, 31, 0x00100000u);
            c.pc = @ENTRY@;
            fns[k](ram, &c, &rt);
        }
        ns[k] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
    }
    for (int k = 0; k < 3; ++k) std::printf("bench %s %-9s %8.1f ns/call\n", "@NAME@", names[k], ns[k]);
    std::printf("bench %s: core %.2fx faster than the exact body, %.2fx than the generated function\n", "@NAME@", ns[1] / ns[0], ns[2] / ns[0]);
    return 0;
}
int main(int argc, char **argv)
{
    const int fn = @FN@;
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    if (argc > 3) return bench(fn, (unsigned)std::atoi(argv[3]));
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gen = @GEN@, nat = @CORE@;
    const char *name = "@NAME@";
    const uint32_t entry = @ENTRY@;
    const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned bad = 0, calls = 0, declined = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n * 4u + (uint64_t)fn;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(fn, ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = true;
        a.pc = entry;
        gen(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = false;
        b.pc = entry;
        unsigned saved[@NBR@][2]; std::memcpy(saved, g_br, sizeof(saved));
        nat(ramB, &b, &rt);
        std::memcpy(g_br, saved, sizeof(saved));
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        ++g_hist[callsA < 11 ? callsA : 11];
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
        declined += g_declinedNow;
        g_declinedNow = 0;
    }
    std::printf("%-30s %u cases, %u calls recorded, %u differ\n", name, cases, calls, bad);
    std::printf("  the core ran %u of %u cases (%.1f %%), declined %u; strcmp / strlen run (generated side): %u / %u\n", cases - declined, cases,
                100.0 * (cases - declined) / (cases ? cases : 1), declined, g_strRuns[0], g_strRuns[1]);
    unsigned missed = 0;
    std::printf("  branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        for (int d = 0; d < 2; ++d) if (!g_br[i][d]) ++missed;
    }
    std::printf("\n  branch directions never taken: %u\n", missed);
    std::printf("nb22_symcheck %s: %u differ\n", name, bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {  # K: (function id, text in sym_core.h, wrong text)
    4: (1, 'for (uint32_t k = 1u; k < len; k += 2u)', 'for (uint32_t k = 1u; k + 1u < len; k += 2u)'),                                 # the odd pass one short
    5: (1, '        WRITE64(f + 0x28u, GPR_U64(ctx, 31));\n', ''),                                                                   # ra not saved
    6: (1, 'SET_GPR_U64(ctx, 3, sx(p + (len | 1u)));', 'SET_GPR_U64(ctx, 3, sx(p + len + 1u));'),                                   # v1 one past an odd-length name
    7: (1, '                ctx->hi = sx(static_cast<uint32_t>(static_cast<uint64_t>(m) >> 32));\n', ''),                          # hi not written
    8: (1, '                ctx->r[2] = _mm_set_epi64x(0, 0);\n', '                SET_GPR_U64(ctx, 2, 0u);\n'),                       # v0's high half kept (the stub clears it)
    9: (1, '            if ((p < top && p + len + 1u > f) || (kRef < top && kRef + len + 1u > f))', '            if (false)'),         # no decline under the frame
}

BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def build(tmp, f, mutant, bench):
    inc = os.path.join(tmp, 'inc%d' % f[0])
    os.makedirs(inc)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sym_exact.h'), 'w').write(open(os.path.join(WT, 'game/overrides/sym_exact.h')).read())
    hdr = open(os.path.join(WT, 'game/overrides/sym_core.h')).read()
    if mutant:
        _, x, y = MUTANTS[mutant]
        assert hdr.count(x) == 1, 'mutant %d: text not found once' % mutant
        hdr = hdr.replace(x, y, 1)
    # the declines: count them (the exact body called from the core)
    hdr = hdr.replace('return sym_exact::makeHash(rdram, ctx, runtime);', 'return ++g_declinedNow, sym_exact::makeHash(rdram, ctx, runtime);')
    open(os.path.join(inc, 'sym_core.h'), 'w').write('static unsigned g_declinedNow;\n' + hdr)
    src = open(os.path.join(GEN, f[1] + '.cpp')).read()
    refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
    names = []

    def instrument(m):
        names.append('%x' % int(m.group(3), 16))
        return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
    src = BRANCH.sub(instrument, src)
    open(os.path.join(inc, 'gen.cpp'), 'w').write(src)
    decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - {f[1]}))
    fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {f[1]}))
    drv = DRIVER.replace('@GENS@', fwd + '\n#include "gen.cpp"').replace('@DECLS@', decls)
    drv = drv.replace('@GEN@', f[1]).replace('@CORE@', 'sym_core::' + f[2]).replace('@EXACT@', 'sym_exact::' + f[3])
    drv = drv.replace('@NAME@', f[1]).replace('@ENTRY@', '0x%xu' % f[4]).replace('@FN@', str(f[0]))
    drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
    drv = drv.replace('@MUTANT@', '1' if mutant else '0')
    dsrc = os.path.join(tmp, 'drv%d.cpp' % f[0])
    open(dsrc, 'w').write(drv)
    exe = os.path.join(tmp, 'nb22sym%d' % f[0])
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2' if bench else '-O1', '-w', '-DUSE_SSE2NEON', '-DSYM_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
    subprocess.check_call(cmd)
    print('host build: %s' % ' '.join(cmd))
    sys.stdout.flush()
    return exe


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=22)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, nargs='?', const=200000, default=0, help='calls per variant (default 200000)')
    a = ap.parse_args()
    rc = 0
    with tempfile.TemporaryDirectory() as tmp:
        for f in FUNCS:
            if a.mutant and MUTANTS[a.mutant][0] != f[0]:
                continue
            exe = build(tmp, f, a.mutant, a.bench)
            run = ['nice', '-n', '20', exe, str(a.cases), str(a.seed)] + ([str(a.bench)] if a.bench else [])
            r = subprocess.run(run)
            sys.stdout.flush()
            rc |= r.returncode
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(1 if rc else 0)


if __name__ == '__main__':
    main()
