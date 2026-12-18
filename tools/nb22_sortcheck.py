#!/usr/bin/env python3
"""nb22_sortcheck.py (round NB22): the check of game/overrides/pointsort_core.h, execPointListSort's fast core (0x142da48), as
release runs the slot (decomp_pointsort.cpp registers pointsort_core::sort: the core, its declines to pointsort_exact::sort),
against the recompiled function (build/agent-scratch/x1/runner). NB19's driver (tools/nb19_sortcheck.py): both compiled for the
host with the tree's ps2_runtime_macros.h, run from the same random state, compared bit for bit: every recorded call, the end
state (all GPRs at 128 bits, hi / lo, f0-f31, fcr31, vf0-vf31, ACC, Q, the VU status), pc, all 32 MB.
The core runs getPointDataByAreaIdx (0x1433450) and the getPointData (0x1169d48) it jumps to inline, so they are not stubs
here: the generated side's jal runs the generated getPointDataByAreaIdx (its j the generated getPointData), the exact body's
callGuest (a decline) the same; unrecorded. No other callee.
Data: realistic (most cases: a walker, its area set, areas with distinct ids and point lists of 0..40 points of floats around
the position, ~1/3 within the radius; sometimes a duplicate id, a short or null list behind it, NaN / Inf / denormal
coordinates, an unaligned list, high halves on the arguments) and hostile (NB19's random layout; the output list over the
frame, the area records or the walker's set word (not the area set's count: a
float over it is a billion-round loop on both sides), so the callee's search misses / sees no areas); a few frames
outside main RAM (the core's decline). The three generated functions' branches are counted both ways.

usage: nb22_sortcheck.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
  --mutant K: a deliberately wrong copy of pointsort_core.h; expects differences.
  --bench: ns per call of the core, the exact body and the generated function (-O2, realistic data, ~300 points).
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
GENS = ['execPointListSort_0x142da48', 'getPointDataByAreaIdx_0x1433450', 'getPointData_0x1169d48']
# a1 is the point index (s2: 0 counting up to a 32-bit count): never negative
NEVER = {'1169d50:taken'}

STUB_H = open(os.path.join(TOOLS, 'nb19_sortcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0].replace(
    '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
    '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
    '    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target);')
assert 'jumpGuestFn' in STUB_H

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <chrono>
static unsigned g_br[@NBR@][2]; // the generated functions' branches: [not taken, taken]
static inline bool cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; return t; }
static unsigned g_declines, g_plain, g_plainSort;
#include "pointsort_core.h"
@FWD@
#include "gen_0.cpp"
#include "gen_1.cpp"
#include "gen_2.cpp"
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
static uint32_t fbits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    return fbits(f);
}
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
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
// a realistic coordinate around 0: mostly a float in [-r, r], sometimes a tie, NaN / Inf / a denormal / a huge one
static uint32_t rcoord(float r, bool odd)
{
    if (odd)
        switch (nx() % 40u)
        {
        case 0: return 0x7FC00000u | (uint32_t)(nx() & 0x3FFFFFu);
        case 1: return (nx() & 1u) ? 0x7F800000u : 0xFF800000u;
        case 2: return (uint32_t)(nx() & 0x807FFFFFu); // a denormal
        case 3: return fbits((nx() & 1u) ? 3.0e38f : -3.0e38f);
        case 4: return fbits((float)((int)small(5u) - 2));
        default: break;
        }
    return fbits(((float)(nx() % 2000001u) / 1000000.0f - 1.0f) * r);
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static std::vector<uint8_t> g_rec;
static unsigned g_calls, g_inl, g_hist[6], g_kind[4];
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
void PS2Runtime::jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)
{
    if (target != 0x1169D48u) std::abort();
    getPointData_0x1169d48(rdram, ctx, this);
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    if (target == 0x1433450u) // getPointDataByAreaIdx: run for real (unrecorded)
    {
        PS2Runtime rt;
        ++g_inl;
        ctx->pc = target;
        getPointDataByAreaIdx_0x1433450(rdram, ctx, &rt);
        return;
    }
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    ++g_calls;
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
static uint64_t hi32(uint32_t lo) { return (nx() % 5u == 0u) ? ((uint64_t)lo | (nx() << 32)) : (uint64_t)(int64_t)(int32_t)lo; }
static void regs(R5900Context &c)
{
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    if (nx() % 32u == 0u) { uint32_t q[4] = {coord(), coord(), coord(), coord()}; std::memcpy(&c.vu0_vf[0], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
}
// realistic: walker, 4 sets of 1..8 areas (distinct ids, sometimes a duplicate), point lists of 0..maxPts points
static void realistic(uint8_t *ram, R5900Context &c, uint32_t sp, unsigned maxPts, float radius, bool odd, unsigned fixed = 0u)
{
    w32(ram, 0x014334CCu, 0x0845A752u); // the callee's j getPointData (the generated code reads its target from the word)
    const uint32_t walker = 0x00600000u + 0x4000u * small(4u);
    const uint32_t set = small(4u);
    w32(ram, walker + 0x3C50u, set);
    w32(ram, walker + 0x3B8u, fbits(radius));
    for (uint32_t s = 0; s < 4u; ++s)
    {
        const uint32_t base = 0x012010C8u + s * 0x98u;
        const uint32_t n = fixed ? 4u : 1u + small(4u); // up to 4 areas fit in 0x98 (0x24 each, the count at +0x90)
        for (uint32_t k = 0; k < n; ++k)
        {
            const uint32_t area = 0x00700000u + 0x100u * (s * 8u + k);
            w32(ram, base + k * 0x24u, area);
            uint32_t id = 100u + s * 8u + k;
            if (k && odd && nx() % 4u == 0u) id = 100u + s * 8u + small(k); // a duplicate: the callee finds the earlier area
            w32(ram, area + 0x1Cu, id);
            const uint32_t list = 0x00780000u + 0x2000u * (s * 8u + k);
            const uint32_t cnt = odd && nx() % 8u == 0u ? 0u : fixed ? fixed : small(maxPts + 1u);
            w32(ram, base + k * 0x24u + 4u, odd && nx() % 16u == 0u ? 0u : list);
            w32(ram, list, cnt);
            for (uint32_t i = 0; i < cnt && i < 0x80u; ++i)
                for (uint32_t j = 0; j < 4u; ++j)
                    w32(ram, list + 0x10u + 0x30u * i + 4u * j, j == 3u ? fbits(1.0f) : rcoord(radius * 1.8f, odd));
        }
        w32(ram, base + 0x90u, n);
    }
    const uint32_t pos = 0x00740000u + (odd ? 4u * small(8u) : 0x10u * small(8u));
    for (uint32_t k = 0; k < 0x20u; k += 4) w32(ram, pos + k, rcoord(radius * 0.2f, odd));
    uint32_t list = 0x00760000u + 4u * small(odd ? 4u : 2u);
    if (odd && nx() % 8u == 0u) list = 0x00700000u + 0x100u * (set * 8u) + 4u * small(4u); // over the first area's record: its id
    SET_GPR_U64(&c, 4, odd ? hi32(walker) : (uint64_t)walker);
    SET_GPR_U64(&c, 5, odd ? hi32(list) : (uint64_t)list);
    SET_GPR_U64(&c, 6, odd ? hi32(pos) : (uint64_t)pos);
}
// NB19's hostile layout, and the output list over the frame / the area records / the set / the walker's set word
static void hostile(uint8_t *ram, R5900Context &c, uint32_t sp)
{
    w32(ram, 0x014334CCu, 0x0845A752u);
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx());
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
    for (uint32_t i = 0; i < 0x98u * 6u; i += 4) w32(ram, 0x012010C8u + i, (uint32_t)nx());
    for (uint32_t s = 0; s < 4u; ++s)
    {
        const uint32_t base = 0x012010C8u + s * 0x98u;
        for (uint32_t k = 0; k < 6u; ++k)
        {
            const uint32_t area = 0x00700000u + 0x100u * small(16u);
            w32(ram, base + k * 0x24u, area);
            w32(ram, area + 0x1Cu, nx() % 4u == 0u ? (uint32_t)nx() : small(64u));
            w32(ram, base + k * 0x24u + 4u, nx() % 6u == 0u ? 0u : 0x00720000u + 0x40u * small(64u));
        }
        uint32_t n;
        switch (nx() % 8u) { case 0: n = (uint32_t)-(int32_t)small(3u); break; case 1: n = 0x80000000u | (uint32_t)nx(); break; case 2: n = small(5u); break; default: n = 1u + small(5u); }
        w32(ram, base + 0x90u, n);
    }
    for (uint32_t k = 0; k < 64u; ++k) w32(ram, 0x00720000u + 0x40u * k, nx() % 5u == 0u ? 0u : small(10u));
    for (uint32_t k = 0; k < 64u * 0x30u + 0x20u; k += 4) w32(ram, 0x00680000u + k, coord());
    const uint32_t pos = 0x00740000u + 4u * small(8u);
    for (uint32_t k = 0; k < 0x20u; k += 4) w32(ram, pos + k, coord());
    uint32_t list = 0x00760000u + 4u * small(4u);
    switch (nx() % 16u)
    {
    case 0: list = sp - 0xB0u - 0x40u - 4u * small(16u); break;                      // the entries reach the frame
    case 1: list = 0x00700000u + 0x100u * small(16u) + 4u * small(8u); break;       // over area records (their ids)
    case 3: list = walker + 0x3C50u - 4u - 8u * small(4u); break;                     // over the walker's set word
    default: break;
    }
    SET_GPR_U64(&c, 4, nx() % 5u == 0u ? ((uint64_t)walker | (nx() << 32)) : (uint64_t)walker);
    SET_GPR_U64(&c, 5, nx() % 5u == 0u ? ((uint64_t)list | (nx() << 32)) : (uint64_t)list);
    SET_GPR_U64(&c, 6, nx() % 5u == 0u ? ((uint64_t)pos | (nx() << 32)) : (uint64_t)pos);
}
static int setup(uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    regs(c);
    uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    const unsigned k = (unsigned)(nx() % 100u);
    int kind = k < 60 ? 0 : k < 75 ? 1 : k < 97 ? 2 : 3; // realistic, realistic odd, hostile, frame outside RAM
    if (kind == 2 && nx() % 8u == 0u) sp += 4u * small(4u);
    if (kind == 3) sp = nx() % 2u ? 0x10u * small(12u) : 0x70004000u;
    SET_GPR_U32(&c, 29, sp);
    if (nx() % 8u == 0u) SET_GPR_U64(&c, 29, (uint64_t)sp | (nx() << 32));
    for (uint32_t i = 0; i < 0x300u; i += 4) w32(ram, sp - 0x200u + i, (uint32_t)nx());
    if (kind == 0 || kind == 3) realistic(ram, c, sp, 40u, 100.0f, false);
    else if (kind == 1) realistic(ram, c, sp, 12u, (float)(1u + small(200u)), true);
    else hostile(ram, c, sp);
    return kind;
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
static int bench(uint8_t *ram, unsigned iters)
{
    PS2Runtime rt;
    alignas(16) R5900Context c0;
    g_x = 12345u;
    regs(c0);
    SET_GPR_U32(&c0, 29, 0x01F00000u);
    // ~300 points: 4 areas of ~75, radius 100 with points up to 180 away (about a fifth kept)
    realistic(ram, c0, 0x01F00000u, 75u, 100.0f, false, 75u);
    const char *names[3] = {"core", "exact", "generated"};
    const Fn fns[3] = {pointsort_core::sort, pointsort_exact::sort, execPointListSort_0x142da48};
    double ns[3];
    for (int f = 0; f < 3; ++f)
    {
        alignas(16) R5900Context c = c0;
        c.pc = 0x142da48u;
        fns[f](ram, &c, &rt); // warm
        uint32_t kept; std::memcpy(&kept, ram + GPR_U32(&c0, 5), 4);
        g_inl = 0;
        double best = 1e30;
        for (int rep = 0; rep < 5; ++rep)
        {
            const auto t0 = std::chrono::steady_clock::now();
            for (unsigned i = 0; i < iters; ++i)
            {
                c = c0;
                c.pc = 0x142da48u;
                fns[f](ram, &c, &rt);
            }
            const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
            if (t < best) best = t;
        }
        ns[f] = best;
        std::printf("bench %-9s %9.0f ns/call (kept %u entries; generated getPointDataByAreaIdx runs a call: %u)\n", names[f], best, kept, g_inl / (iters * 5u));
        g_inl = 0;
    }
    std::printf("bench: exact / core %.2fx, generated / core %.2fx\n", ns[1] / ns[0], ns[2] / ns[0]);
    return 0;
}
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    if (argc > 3) return bench(ramA, cases);
    const char *const brNames[@NBR@] = {@BRNAMES@};
    const char *const never[] = {@NEVER@ nullptr};
    unsigned bad = 0, inl = 0, kinds[4] = {}, decl = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        const int kind = setup(ramA, a, seed);
        ++kinds[kind];
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_calls = 0; g_inl = 0;
        a.pc = 0x142da48u;
        execPointListSort_0x142da48(ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls, inlA = g_inl;
        inl += inlA;
        ++g_hist[inlA == 0 ? 0 : inlA < 10 ? 1 : inlA < 50 ? 2 : inlA < 150 ? 3 : 4];
        g_rec.clear(); g_calls = 0;
        const unsigned d0 = g_declines;
        b.pc = 0x142da48u;
        pointsort_core::sort(ramB, &b, &rt);
        decl += g_declines != d0;
        std::vector<uint8_t> recB = g_rec;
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
            std::printf("DIFF seed %llu kind %d: %s (byte %zu, getPointDataByAreaIdx %u)\n", (unsigned long long)seed, kind, what, at, inlA);
    }
    std::printf("execPointListSort: %u cases, %u differ; %u getPointDataByAreaIdx runs (generated side), other calls none\n", cases, bad, inl);
    std::printf("  cases: realistic %u, realistic odd %u, hostile %u, frame outside RAM %u; core handled %u (%.1f%%), declined %u\n",
                kinds[0], kinds[1], kinds[2], kinds[3], cases - decl, 100.0 * (cases - decl) / (cases ? cases : 1), decl);
    std::printf("  PERF2 plain path: the areas %u cases (%.1f%%), the sort %u; the rest the exact walk\n", g_plain, 100.0 * g_plain / (cases ? cases : 1), g_plainSort);
    std::printf("  cases by points: 0:%u 1-9:%u 10-49:%u 50-149:%u 150+:%u\n", g_hist[0], g_hist[1], g_hist[2], g_hist[3], g_hist[4]);
    unsigned missed = 0;
    std::printf("  branches (not taken / taken):");
    for (int i = 0; i < @NBR@; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        for (int d = 0; d < 2; ++d)
        {
            if (g_br[i][d]) continue;
            char k[160]; std::snprintf(k, sizeof k, "%s:%s", brNames[i], d ? "taken" : "not taken");
            bool ok = false;
            for (int j = 0; never[j]; ++j) ok |= !std::strcmp(never[j], k);
            if (ok) std::printf(" [%s never: by construction]", d ? "taken" : "not taken");
            else ++missed;
        }
    }
    std::printf("\n  branch directions never taken: %u\n", missed);
    std::printf("nb22_sortcheck: %u differ\n", bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {  # K: (text in pointsort_core.h, wrong text)
    1: ('cc = FPU_C_OLE_S(d, f20);', 'cc = FPU_C_OLT_S(d, f20);'),                                 # the radius test as <
    2: ('cc = FPU_C_OLT_S(f1, f0);', 'cc = FPU_C_OLE_S(f1, f0);'),                                 # the sort's compare as <=
    3: ('        SET_GPR_U64(ctx, 10, t2);\n', ''),                                                  # the callee's t2 not left
    4: ('                            WRITE64(sp - 0x10u, sx(0x0142DB28u));\n', ''),                 # the callee's ra save
    5: ('            ctx->r[2] = _mm_castps_si128(vf6);\n', ''),                                    # qmfc2's high half of v0
    # (equivalent, not kept: the id compare on 32 bits (a2 and v0 are both lw results), the scan's sltu on 32 bits (small counts))
    6: ('                                    v1 = a1 < sx(READ32(static_cast<uint32_t>(a0))) ? 1u : 0u;\n', '                                    const uint64_t v1 = a1 < sx(READ32(static_cast<uint32_t>(a0))) ? 1u : 0u;\n'),  # getPointData's v1 not left
    7: ('        SET_GPR_U64(ctx, 1, at);\n', ''),                                                  # at not left
    8: ('                            WRITE16(e + 2u, static_cast<uint16_t>(s3));\n', '                            WRITE16(e + 2u, static_cast<uint16_t>(s2));\n'),  # the entry's area id
    9: ('                        vf6 = vf5;\n', '                        vf6 = _mm_castsi128_ps(READ128(static_cast<uint32_t>(v0)));\n'),  # vf6 not from the frame
    # PERF2: the plain path (plainAreas and the plain sort)
    10: ('                    if (kb <= keyR)\n', '                    if (kb < keyR)\n'),                                       # the radius test as <
    11: ('idw = (id[k] & 0xFFFFu) << 16;', 'idw = (id[k] & 0xFFFFu) << 15;'),                                                    # the entry's area id
    12: ('        if (l0 < fEnd && f0 < l1)\n            return 0;\n', ''),                                                       # the list over the frame not declined
    13: ('            uint32_t f = 0u;\n            while (id[f] != id[k])\n                ++f;\n', '            uint32_t f = k;\n'),  # the search not run (a duplicate id)
    14: ('            std::memcpy(mem + in.sp - 0x10u, &ra, 8);\n', ''),                                                    # the callee's ra save
    15: ('cc = ps2FpuCompareKeyFast(ffrom(b1)) < ps2FpuCompareKeyFast(ffrom(b0));', 'cc = ps2FpuCompareKeyFast(ffrom(b1)) <= ps2FpuCompareKeyFast(ffrom(b0));'),  # the sort's compare
    16: ("static_cast<uint64_t>(last) < sx(n[fnd[k]])", "static_cast<uint64_t>(last) <= sx(n[fnd[k]])"),                   # getPointData's v1 of the last point
    17: ("o.acc = _mm_move_ss(o.acc, s1);", "o.acc = _mm_move_ss(o.acc, dd);"),                                    # ACC.x the full sum
}

BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=22)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=2000)
    ap.add_argument('--header', help='another pointsort_core.h (PERF2: the bench of the previous one, e.g. git show fba9ad8d:...)')
    a = ap.parse_args()
    src = open(os.path.join(WT, 'game/overrides/decomp_pointsort.cpp')).read()
    regs = re.findall(r'SOTC_DECOMP_FUNCTION\(0x0142DA48u, execPointListSort, ([\w:]+)\)', src)
    if regs != ['pointsort_core::sort']:
        sys.exit('decomp_pointsort.cpp: the slot is %s, not pointsort_core::sort' % regs)
    print('slot: SOTC_DECOMP_FUNCTION(0x0142DA48u, execPointListSort, pointsort_core::sort)')
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        open(os.path.join(inc, 'pointsort_exact.h'), 'w').write(open(os.path.join(WT, 'game/overrides/pointsort_exact.h')).read())
        hdr = open(a.header or os.path.join(WT, 'game/overrides/pointsort_core.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        dec = '        if (PS2_EXPECT(sp0 < 0xC0u || sp0 > PS2_RAM_SIZE, 0))\n            return'
        assert hdr.count(dec) == 1
        hdr = hdr.replace(dec, '        if (PS2_EXPECT(sp0 < 0xC0u || sp0 > PS2_RAM_SIZE, 0))\n            return ++g_declines,', 1)
        pl = '            plain = pr != 0;\n'
        assert hdr.count(pl) == 1 or a.header
        hdr = hdr.replace(pl, '            plain = pr != 0;\n            g_plain += plain;\n', 1)
        ps = '        uint8_t *const base = mem + first;\n'
        assert hdr.count(ps) == 1 or a.header
        hdr = hdr.replace(ps, ps + '        ++g_plainSort;\n', 1)
        open(os.path.join(inc, 'pointsort_core.h'), 'w').write(hdr)
        names = []
        for i, g in enumerate(GENS):
            s = open(os.path.join(GEN, g + '.cpp')).read()

            def instrument(m):
                names.append('%x' % int(m.group(3), 16))
                return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
            if not a.bench:
                s = BRANCH.sub(instrument, s)
            open(os.path.join(inc, 'gen_%d.cpp' % i), 'w').write(s)
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % g for g in GENS)
        nbr = max(1, len(names))
        drv = DRIVER.replace('@FWD@', fwd).replace('@NBR@', str(nbr))
        drv = drv.replace('@BRNAMES@', ', '.join('"%s"' % n for n in names) or '""').replace('@NEVER@', ''.join('"%s", ' % n for n in sorted(NEVER)))
        drv = drv.replace('@MUTANT@', '1' if a.mutant else '0')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2' if a.bench else '-O1', '-w', '-DUSE_SSE2NEON', '-DPOINTSORT_HOST_TEST',
               '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        args = [exe, str(a.iters if a.bench else a.cases), str(a.seed)] + (['bench'] if a.bench else [])
        r = subprocess.run(['nice', '-n', '20'] + args)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
