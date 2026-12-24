#!/usr/bin/env python3
"""nb19_lightcheck.py (round NB19): the check of game/overrides/lightpass_exact.h, the light pass manager_sub_010F4FB8 exact,
against the recompiled function it replaced (the generated code the runner compiled, build/agent-scratch/x1/runner). Both are
compiled for the host into one driver with the tree's own ps2_runtime_macros.h (the generated code's guest calls, its two jalr
and its tail jump through a stub PS2Runtime that runs the same callee stub as the native's callGuest), as
tools/nb18_leadercheck.py does, and run from the same state:
  - memory: the module's code words 0x10f4000..0x10f6000 from the ELF (the live jal words to iosCopyMatrix); pools of sort nodes
    (+0 an object), layout classes (+0x140 a record or 0, +0x144 a geometry, +0x198 a light parent or 0), records (+0xe0 a
    callback or 0, +0x10, +0xc0), geometries (+0 a model header, +0xc matrices, +0x260 flags 2 / 8 or not), the header's chain
    to its scale (+0x20 -> +8 -> +0x2c: 1.0, -0.0 / 0.0, any float, NaN, infinity), matrices, geodisp classes (+0xe0); the
    pools cross-link at random (a parent its own child, two objects one geometry / record / matrices: the reads after the
    writes see them); random words elsewhere (low RAM: a null pointer is read), the frame;
  - registers: every GPR (128 bits), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status, random.
The callee stub, seeded by the case and the call's number, records the call (target, ra, every register above, the frame's 0x40
bytes), answers v0 (GetFirstSortObj / GetNextSortObj: 0 or a node, past 48 calls 0; GetLayoutClass: 0, a class, or a value
with only a high half; GetGeoDispClass: 0 or a class; sometimes with a high half), sometimes rewrites a pool field (a geometry
at +0x144, matrices at +0xc, a record, a header: the code's re-reads after its calls) and overwrites the caller-saved GPRs (128
bits), hi / lo, f0-f19, vf1-vf31 and ACC. Compared bit for bit: every call's record, the registers at the end and all 32 MB.
The generated copy counts each instruction it runs (a counter after each `// 0x..:` line): every instruction is reached.

usage: nb19_lightcheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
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

FUNC = ('manager_sub_010F4FB8_0x10f4fb8', 'lightPass', 0x10F4FB8, 0x10F52C8)
CODE = (0x10F4000, 0x10F6000)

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
    bool callGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ret, uint32_t, GuestBranchKind, const char *)
    {
        stubCall(rdram, ctx, target, ret, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ret;
        return true;
    }
    static void tailGuestKnown(RecompiledFunction, RecompiledFunction, uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target)
    {
        const uint32_t ra = (uint32_t)_mm_cvtsi128_si32(ctx->r[31]);
        stubCall(rdram, ctx, target, ra, (uint32_t)_mm_cvtsi128_si32(ctx->r[29]));
        ctx->pc = ra;
    }
    bool eeCheckpointDueAt(R5900Context *, uint32_t) { return false; }
    bool eeCheckpointDue() { return false; }
    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }
};
'''

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
static unsigned g_cov[@NINS@];
#include "lightpass_exact.h"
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
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[8];
static unsigned g_tgt[24][3]; // the call sites reached (target, ra, calls on the generated side)
static bool g_gen;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
// the pools (8 of each)
constexpr uint32_t kNodes = 0x00600000u, kClasses = 0x00610000u, kRecs = 0x00620000u, kGeos = 0x00630000u, kHeaders = 0x00640000u,
                   kP1 = 0x00650000u, kP2 = 0x00660000u, kMats = 0x00670000u, kGeoDisp = 0x00680000u, kObjs = 0x00690000u;
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t node() { return kNodes + 0x40u * small(8u); }
static uint32_t cls() { return kClasses + 0x400u * small(8u); }
static uint32_t rec() { return kRecs + 0x200u * small(8u); }
static uint32_t geo() { return kGeos + 0x400u * small(8u); }
static uint32_t mats() { return kMats + 0x200u * small(8u); }
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
static uint32_t scale()
{
    switch (nx() % 8u)
    {
    case 0: case 1: case 2: return 0x3F800000u;   // 1.0: no multiply
    case 3: return nx() % 2u ? 0x80000000u : 0u;  // -0.0 / 0.0
    case 4: return 0x7FC00000u | (uint32_t)(nx() & 0x3FFFFFu) | (nx() % 2u ? 0x80000000u : 0u); // NaN
    case 5: return nx() % 2u ? 0x7F800000u : 0xFF800000u; // infinity
    default: return fnum();
    }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x40u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (g_gen)
    {
        // a site by its ra (the jalr callbacks' targets are random), the tail jump by its target (its ra is the caller's)
        const bool site = ra >= @ENTRY@ && ra < @END@;
        const uint32_t key = site ? ra : 0u, tgt = site && (ra == 0x10F504Cu || ra == 0x10F507Cu) ? 0u : target;
        for (int i = 0; i < 24; ++i) if ((g_tgt[i][0] == tgt && g_tgt[i][1] == key) || g_tgt[i][2] == 0u) { g_tgt[i][0] = tgt; g_tgt[i][1] = key; ++g_tgt[i][2]; break; }
    }
    uint64_t v0 = nx();
    const unsigned r = (unsigned)(nx() % 16u);
    if (target == 0x110DDD8u || target == 0x110DD28u)                         // GetFirstSortObj / GetNextSortObj
        v0 = (g_calls > 48u || r < 4u) ? 0u : (r == 4u ? (nx() << 32) : hi32(node()));
    if (target == 0x10F1A20u)                                                // GetLayoutClass
        v0 = r < 3u ? 0u : (r == 3u ? (nx() << 32) : hi32(cls()));
    if (target == 0x10ED688u)                                                // GetGeoDispClass
        v0 = r < 5u ? 0u : (r == 5u ? (nx() << 32) : hi32(kGeoDisp + 0x100u * small(8u)));
    // the callee's own writes: a field the code reads again after its calls
    switch (nx() % 8u)
    {
    case 0: w32(rdram, cls() + 0x144u, geo()); break;
    case 1: w32(rdram, geo() + 0xCu, mats()); break;
    case 2: w32(rdram, cls() + 0x140u, nx() % 4u ? rec() : 0u); break;
    case 3: w32(rdram, geo(), kHeaders + 0x100u * small(8u)); break;
    case 4: w32(rdram, kP2 + 0x100u * small(8u) + 0x2Cu, scale()); break;
    default: break;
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
    ctx->fcr31 ^= (uint32_t)(nx() & 0x800000u);
    SET_GPR_U64(ctx, 2, v0);
}
namespace lightpass_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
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
    for (uint32_t i = 0; i < 0x100u; i += 4) w32(ram, sp - 0x80u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a null pointer is read)
    for (uint32_t i = 0; i < 8u; ++i)
    {
        const uint32_t n = kNodes + 0x40u * i, l = kClasses + 0x400u * i, rc = kRecs + 0x200u * i, gm = kGeos + 0x400u * i,
                       h = kHeaders + 0x100u * i, p1 = kP1 + 0x100u * i, p2 = kP2 + 0x100u * i, m = kMats + 0x200u * i,
                       gd = kGeoDisp + 0x100u * i;
        w32(ram, n, kObjs + 0x100u * small(8u));
        for (uint32_t k = 0; k < 0x200u; k += 4) w32(ram, l + k, (uint32_t)nx());
        w32(ram, l + 0x140u, nx() % 5u == 0u ? 0u : rec());
        w32(ram, l + 0x144u, geo());
        w32(ram, l + 0x198u, nx() % 3u == 0u ? 0u : kObjs + 0x100u * small(8u));
        for (uint32_t k = 0; k < 0x100u; k += 4) w32(ram, rc + k, fnum());
        w32(ram, rc + 0xE0u, nx() % 4u == 0u ? 0u : (uint32_t)nx());
        for (uint32_t k = 0; k < 0x300u; k += 4) w32(ram, gm + k, (uint32_t)nx());
        w32(ram, gm, kHeaders + 0x100u * small(8u));
        w32(ram, gm + 0xCu, mats());
        {
            const uint32_t fl = (uint32_t)nx();
            w32(ram, gm + 0x260u, nx() % 4u == 0u ? fl & ~2u : fl | 2u);
        }
        w32(ram, h + 0x20u, kP1 + 0x100u * small(8u));
        w32(ram, p1 + 8u, kP2 + 0x100u * small(8u));
        w32(ram, p2 + 0x2Cu, scale());
        for (uint32_t k = 0; k < 0x100u; k += 4) w32(ram, m + k, fnum());
        w32(ram, gd + 0xE0u, nx() % 4u == 0u ? 0u : (uint32_t)nx());
    }
    SET_GPR_U64(&c, 4, nx() % 5u == 0u ? ((uint64_t)0x00700000u | (nx() << 32)) : (uint64_t)0x00700000u);
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    FILE *code = std::fopen(argv[3], "rb");
    std::vector<uint8_t> words(@CODELEN@);
    std::fread(words.data(), 1, words.size(), code);
    std::fclose(code);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    unsigned bad = 0, calls = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        std::memcpy(ramA + @CODEBASE@, words.data(), words.size());
        alignas(16) R5900Context a;
        setup(ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = true;
        a.pc = @ENTRY@;
        @GENFN@(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = false;
        b.pc = @ENTRY@;
        lightpass_exact::lightPass(ramB, &b, &rt);
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        g_hist[callsA < 16 ? callsA / 2 : 7]++;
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
        if (what && ++bad <= 6) std::printf("DIFF seed %llu: %s (byte %zu, calls %u/%u)\n", (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%s %u cases, %u calls, %u differ\n", "@NAME@", cases, calls, bad);
    std::printf("cases by call count (0-1, 2-3, .., 14+):"); for (int i = 0; i < 8; ++i) std::printf(" %u", g_hist[i]); std::printf("\n");
    std::printf("call sites (target@ra:calls; 0@: the jalr callbacks, @0: the tail):"); for (int i = 0; i < 24 && g_tgt[i][2]; ++i) std::printf(" %x@%x:%u", g_tgt[i][0], g_tgt[i][1], g_tgt[i][2]); std::printf("\n");
    unsigned miss = 0;
    std::printf("instructions never run:");
    for (unsigned i = 0; i < @NINS@; ++i) if (@HAS@[i] && !g_cov[i]) { std::printf(" %x", @ENTRY@ + 4u * i); ++miss; }
    std::printf(" (%u)\n", miss);
    std::printf("nb19_lightcheck: %u differ\n", bad);
    return bad ? 1 : 0;
}
'''

MUTANTS = {
    1: ('if (g(s2) == 0u)\n                    break;\n                lw(s0, s2, 0u);', 'if (w(s2) == 0u)\n                    break;\n                lw(s0, s2, 0u);'),  # walk 1's end on 32 bits
    2: ('                        lw(a1, s0, 0x144u);\n                    }', '                    }'),                                # no re-read of +0x144 after 010F4A18
    3: ('lwc1(0, w(a0) + 0x2Cu);', 'lwc1(0, w(a0) + 0x28u);'),                                                                     # the scale's offset
    4: ('ctx->r[v0] = READ128(r0 + 0x10u); // lq', 'SET_GPR_U64(ctx, v0, READ64(r0 + 0x10u)); // lq'),                           # lq on 64 bits
    5: ('(keep & 0xFFFFFFFFFFFFFFF7ull) | ((((from >> 3) & 0xFFFFu) & 1u) << 3)', '(keep & 0xFFFFFFFFFFFFFFF7ull) | (from & 8u) | ((from >> 16) & 8u)'),  # bit 3 from another bit too
    6: ('lw(v0, a1, 0u), reload = false;', 'reload = false;'),                                                                       # walk 2's first beql slot left out
    7: ('                    set(a1, g(s2)); // (the bc1tl', '                    // (the bc1tl'),                                    # a1 not set after the scale
}


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def instrument(src, base, nins):
    """a counter after each `// 0x..: word` line of the generated body (the instructions it runs); has[] the real ones"""
    has = [0] * nins
    out = []
    for line in src.split('\n'):
        out.append(line)
        m = re.match(r'\s*// 0x([0-9a-f]+): 0x[0-9a-f]+\s+(\w+)', line)
        if m:
            i = (int(m.group(1), 16) - base) // 4
            if 0 <= i < nins and m.group(2) != 'nop' and int(m.group(1), 16) != 0x10F52C4:
                has[i] = 1
                out.append('    ++g_cov[%d];' % i)
    return '\n'.join(out), has


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=19)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    sys.path.insert(0, TOOLS)
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    name, nat, entry, end = FUNC
    nins = (end - entry) // 4
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/lightpass_exact.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert x in hdr, 'mutant %d: text not found' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'lightpass_exact.h'), 'w').write(hdr)
        src, has = instrument(open(os.path.join(GEN, name + '.cpp')).read(), entry, nins)
        refs = set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST_KNOWN\([^,]+, (\w+)', src)) - {name}
        open(os.path.join(inc, 'gen.cpp'), 'w').write(src)
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs))
        decls += '\nstatic const unsigned char g_has[%d] = {%s};' % (nins, ','.join(map(str, has)))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | {name}))
        drv = DRIVER.replace('@GENS@', fwd + '\n#include "gen.cpp"').replace('@DECLS@', decls).replace('@HAS@', 'g_has')
        drv = drv.replace('@NINS@', str(nins)).replace('@GENFN@', name).replace('@NAME@', name).replace('@ENTRY@', '0x%xu' % entry).replace('@END@', '0x%xu' % end)
        drv = drv.replace('@CODELEN@', '0x%x' % (CODE[1] - CODE[0])).replace('@CODEBASE@', '0x%xu' % CODE[0])
        p = os.path.join(tmp, 'drv.cpp')
        open(p, 'w').write(drv)
        with open(os.path.join(tmp, 'code.bin'), 'wb') as fo:
            for x in range(CODE[0], CODE[1], 4):
                v = elf.read32(x)
                fo.write((v or 0).to_bytes(4, 'little'))
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DLIGHTPASS_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), p, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed), os.path.join(tmp, 'code.bin')])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
