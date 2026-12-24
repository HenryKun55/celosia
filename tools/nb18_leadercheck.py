#!/usr/bin/env python3
"""nb18_leadercheck.py (round NB18, docs/decomp_nb18.md section 2): the check of game/overrides/leader_exact.h, the small animals'
leader search gamecore_sub_013E1520 exact, against the recompiled function it replaced (the generated code the runner compiled,
build/agent-scratch/x1/runner). Both are compiled for the host into one driver with the tree's own ps2_runtime_macros.h (the generated
code's guest calls through a stub PS2Runtime that runs the same callee stub as the native's callGuest), as tools/nb17_motioncheck.py
does, and run from the same state:
  - memory: the module's code words around the function (0x13e0000..0x13e4000 from the ELF: the live jal words), the record (a0)
    with its kind (8 / 6 / other), flock (+8 -1 or a small id, +4), states (+0x26c around 0x12, +0x3c 0x24 or not), +0x38, +0x374,
    +0x360; eight group entries, objects, classes (+0x1200: a work or 0) and works (+0 1 or not, the record's flock or not, +0x3c,
    +0x26c), random words elsewhere, the frame;
  - registers: every GPR (128 bits), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status, random.
The callee stub, seeded by the case and the call's number, records the call (target, ra, every register above, the frame's 0x60
bytes), answers v0 (isysGetThisSubThread: the case's thread value, sign-extended or with any high half; isysGroupForFirst / ForNext:
0 or an entry, sometimes with a high half; GetScriptCharacterClass: a class; the others any value) and overwrites the caller-saved
GPRs (128 bits), hi / lo, f0-f19, vf1-vf31 and ACC. Compared bit for bit: every call's record, the registers at the end and all
32 MB of memory.

usage: nb18_leadercheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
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
    (0, 'gamecore_sub_013E1520_0x13e1520', 'leaderSearch', 0x13E1520),
]
CODE = (0x13E0000, 0x13E4000)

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
#include "leader_exact.h"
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
static uint64_t g_thread;      // the case's isysGetThisSubThread value
static unsigned g_paths[8];
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kEntries = 0x00620000u, kObjs = 0x00640000u, kClasses = 0x00680000u, kWorks = 0x006C0000u;
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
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
    uint64_t v0 = nx();
    if (target == 0x1CA1B0u) v0 = (nx() % 4u == 0u) ? hi32((uint32_t)nx()) : g_thread;                       // isysGetThisSubThread
    if (target == 0x1C7110u || target == 0x1C76D0u) v0 = (nx() % 4u == 0u) ? (nx() % 8u == 0u ? (nx() << 32) : 0u) : hi32(kEntries + 0x10u * (uint32_t)(nx() % 8u)); // ForFirst / ForNext
    if (target == 0x110CB28u) v0 = hi32(kClasses + 0x2000u * (uint32_t)(nx() % 8u));                       // GetScriptCharacterClass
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
namespace leader_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t state() { switch (nx() % 4u) { case 0: return 0x11u; case 1: return 0x12u; case 2: return small(0x16u); default: return (uint32_t)nx(); } }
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
    g_thread = (nx() % 3u == 0u) ? hi32((uint32_t)nx()) : (uint64_t)(int64_t)(int32_t)(0x00700000u + 0x100u * small(16u));
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, sp - 0x100u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null pointer is read)
    // the record
    const uint32_t rec = 0x00600000u + 0x1000u * small(8u);
    for (uint32_t i = 0; i < 0x600u; i += 4) w32(ram, rec + i, (uint32_t)nx());
    const uint32_t flock8 = small(4u), flock4 = small(4u);
    switch (nx() % 8u) { case 0: w32(ram, rec, 8u); break; case 1: w32(ram, rec, 6u); break; case 2: w32(ram, rec, (uint32_t)nx()); break; default: w32(ram, rec, small(10u)); }
    w32(ram, rec + 8u, nx() % 4u == 0u ? 0xFFFFFFFFu : flock8);
    w32(ram, rec + 4u, flock4);
    w32(ram, rec + 0x26Cu, state());
    w32(ram, rec + 0x3Cu, nx() % 3u == 0u ? 0x24u : small(0x30u));
    w32(ram, rec + 0x38u, nx() % 2u ? 0u : (nx() % 2u ? 1u : (uint32_t)nx()));
    w32(ram, rec + 0x374u, nx() % 3u == 0u ? 0x80000000u | (uint32_t)nx() : small(100u));
    w32(ram, rec + 0x360u, nx() % 3u == 0u ? 0u : (uint32_t)nx());
    // the group: entries, objects, classes and their works
    for (uint32_t i = 0; i < 8u; ++i)
    {
        w32(ram, kEntries + 0x10u * i, nx() % 8u == 0u ? 0u : kObjs + 0x100u * small(8u));
        w32(ram, kObjs + 0x100u * i, (uint32_t)nx());
        const uint32_t cls = kClasses + 0x2000u * i, work = kWorks + 0x400u * i;
        w32(ram, cls + 0x1200u, nx() % 5u == 0u ? 0u : work);
        for (uint32_t k = 0; k < 0x280u; k += 4) w32(ram, work + k, (uint32_t)nx());
        w32(ram, work, nx() % 4u == 0u ? small(3u) : 1u);
        w32(ram, work + 8u, nx() % 4u == 0u ? small(4u) : flock8);
        w32(ram, work + 4u, nx() % 4u == 0u ? small(4u) : flock4);
        w32(ram, work + 0x3Cu, nx() % 4u == 0u ? 0x24u : small(0x30u));
        w32(ram, work + 0x26Cu, state());
    }
    SET_GPR_U64(&c, 4, nx() % 5u == 0u ? ((uint64_t)rec | (nx() << 32)) : (uint64_t)rec);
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
    std::printf("nb18_leadercheck: %u differ\n", badAll);
    return badAll ? 1 : 0;
}
'''



MUTANTS = {
    1: ('const bool self = x(g(v0)) == g(s7);', 'const bool self = w(v0) == w(s7);'),                       # the sub-thread test on 32 bits
    2: ('set(v1, static_cast<int64_t>(state) < 18 ? 1u : 0u);', 'set(v1, static_cast<int64_t>(state) <= 18 ? 1u : 0u);'),  # <= 0x12
    3: ('jal(0x013E1700u, live(0x013E1700u)); // iosFree', 'jal(0x013E16F8u, live(0x013E1700u)); // iosFree'),   # iosFree's ra
    4: ('                    lw(a2, v0, 0x1200u);\n                    sx(a1, 0u);', '                    lw(a2, v0, 0x1200u);'),  # the slot's a1
    5: ('if (g(s0) == 0u)\n                        break;', 'if (w(s0) == 0u)\n                        break;'),  # the walk's end on 32 bits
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
    ap.add_argument('--seed', type=int, default=18)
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
        hdr = open(os.path.join(WT, 'game/overrides/leader_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'leader_exact.h'), 'w').write(hdr)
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
        drv = drv.replace('@GENFNS@', ', '.join(f[1] for f in FUNCS)).replace('@NATFNS@', ', '.join('leader_exact::' + f[2] for f in FUNCS))
        drv = drv.replace('@CODELEN@', '0x%x' % (CODE[1] - CODE[0])).replace('@CODEBASE@', '0x%xu' % CODE[0])
        drv = drv.replace('@NAMES@', ', '.join('"%s"' % f[1] for f in FUNCS)).replace('@ENTRIES@', ', '.join('0x%xu' % f[3] for f in FUNCS))
        src = os.path.join(tmp, 'drv.cpp')
        open(src, 'w').write(drv)
        with open(os.path.join(tmp, 'code.bin'), 'wb') as fo:
            for x in range(CODE[0], CODE[1], 4):
                v = elf.read32(x)
                fo.write((v or 0).to_bytes(4, 'little'))
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DLEADER_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), src, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        r = subprocess.run([exe, str(a.cases), str(a.seed), os.path.join(tmp, 'code.bin'), str(only)])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
