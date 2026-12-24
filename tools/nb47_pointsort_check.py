#!/usr/bin/env python3
"""nb47_pointsort_check.py (round NB47, docs/nb47.md; NB46's nb46_pointsort_check.py with NB47's mutants, the bench's NB46 column,
--old46 (side A: NB46's point_sort.h at b05e75da) and --keys N (the fast sort's key buffer shrunk to N: its overflow path)): the check
of game/overrides/point_sort.h, execPointListSort (0x142da48) as
host C++ on the path's records, against the generated function (<main repo>/build/runner: execPointListSort_0x142da48 with the
generated getPointDataByAreaIdx / getPointData it calls, run for real on that side). NB22's driver (tools/nb22_sortcheck.py, its
worlds: realistic, realistic with odd floats / duplicate ids / null lists, hostile with the output list over the area records or
the walker's set word), both compiled for the host with the tree's ps2_runtime_macros.h, run from the same state and compared
bit for bit: the end state (all GPRs at 128 bits, hi / lo, f0-f31, fcr31, vf0-vf31, ACC, Q, the VU status), pc, all 32 MB.

Loosened, as point_sort.h says why (the callers' reads, tools/nb44kit/postcall.py):
  - the scratch registers the MIPS leaves (at, v0, v1, a0-a3, t0-t2 at 128 bits, f0, f1, fcr31, vf5-vf7, ACC): the generated
    side's copied over the new side's before the compare;
  - the stack below the entry sp (the MIPS's frame and its callee's ra save): dead at the return, side A's copied over side B's.
Worlds dropped from NB22's (never in the game; point_sort.h): an output list inside the stack frame, a frame outside main RAM, a
stack pointer with garbage above bit 31, a vf0 other than (0, 0, 0, 1) (the VU0's hardwired register).

usage: nb47_pointsort_check.py [--cases N] [--seed S] [--mutant K] [--bench] [--vs-old | --old46] [--keys N]   (exit 1 on any difference)
  --bench: ns per call of the new body, NB46's body (point_sort.h at b05e75da), the NB45 core (pointsort_core.h at 771848a3) and
  the generated function (-O2, ~300 points).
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
GEN = os.path.join(MAIN, 'build/runner')
OLD_REV = '771848a3'  # nb45: pointsort_core.h / pointsort_exact.h (the bench's old core)
REV46 = 'b05e75da'  # nb46: point_sort.h before NB47's speed pass
GENS = ['execPointListSort_0x142da48', 'getPointDataByAreaIdx_0x1433450', 'getPointData_0x1169d48']
# a1 is the point index (s2: 0 counting up to a 32-bit count): never negative
NEVER = {'1169d50:taken'}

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
'''.replace(  # (NB19's stub, tools/nb19_sortcheck.py, deleted in NB46)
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
static unsigned g_declines, g_plain, g_plainSort, g_exact;
#include "point_sort.h"
#include "pointsort_core.h"
#include "point_sort46.h"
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
    const uint32_t set = nx() % 16u == 0u ? (nx() % 2u ? (uint32_t)nx() : 0x0C000000u + small(4u)) : small(4u); // (NB46: 0xc000000 + s: set s through the 0x20000000 mirror)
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
            // (NB46: sometimes a record / table through the 0x20000000 mirror: outside the fast path's main-RAM ranges)
            w32(ram, base + k * 0x24u, nx() % 24u == 0u ? area | 0x20000000u : area);
            w32(ram, area + 0x1Cu, nx() % 4u == 0u ? (uint32_t)nx() : small(64u));
            const uint32_t table = 0x00720000u + 0x40u * small(64u);
            w32(ram, base + k * 0x24u + 4u, nx() % 6u == 0u ? 0u : nx() % 24u == 0u ? table | 0x20000000u : table);
        }
        uint32_t n;
        switch (nx() % 8u) { case 0: n = (uint32_t)-(int32_t)small(3u); break; case 1: n = 0x80000000u | (uint32_t)nx(); break; case 2: n = small(5u); break; case 3: n = 9u + small(4u); break; default: n = 1u + small(5u); }
        w32(ram, base + 0x90u, n);
    }
    for (uint32_t k = 0; k < 64u; ++k) w32(ram, 0x00720000u + 0x40u * k, nx() % 5u == 0u ? 0u : small(10u));
    if (nx() % 64u == 0u) w32(ram, 0x00720000u + 0x40u * small(64u), 0x10001u + small(64u)); // (NB46: a count over the fast path's 0x10000)
#ifdef VS_OLD
    if (false) // (--vs-old: NB45's plain path takes the slot at address 0 as found, the MIPS as "not found"; this world is the generated reference's only)
#else
    if (set > 3u && nx() % 2u == 0u)
#endif
    {
        // (NB46: the set whose slots start at address 0: 0x12010c8 + 0x98 x 0xa190d5d wraps to 0; a slot address of 0 is "not found")
        w32(ram, walker + 0x3C50u, 0x0A190D5Du);
        for (uint32_t k = 0; k < 4u; ++k)
        {
            w32(ram, k * 0x24u, 0x00700000u + 0x100u * small(16u));
            w32(ram, k * 0x24u + 4u, nx() % 6u == 0u ? 0u : 0x00720000u + 0x40u * small(64u));
        }
        w32(ram, 0x90u, 1u + small(4u));
    }
    for (uint32_t k = 0; k < 64u * 0x30u + 0x20u; k += 4) w32(ram, 0x00680000u + k, coord());
    const uint32_t pos = 0x00740000u + 4u * small(8u);
    for (uint32_t k = 0; k < 0x20u; k += 4) w32(ram, pos + k, coord());
    uint32_t list = 0x00760000u + 4u * small(4u);
    switch (nx() % 16u)
    {
    case 1: list = 0x00700000u + 0x100u * small(16u) + 4u * small(8u); break;       // over area records (their ids)
    case 3: list = walker + 0x3C50u - 4u - 8u * small(4u); break;                     // over the walker's set word
    default: break;
    }
    switch (nx() % 32u) // (NB46)
    {
    case 0: list |= 0x20000000u; break;                                                          // the list through the mirror
    case 1: list = 0x00720000u + 0x40u * small(64u); break;                                      // the list's count over a point table's (0: one point; entries over the count run ~2^30 points on both sides)
    case 2: list = 0x012010C8u + set * 0x98u + 0x90u; break;                                     // the list's count over the set's (0 after the first walked area)
    case 3: list = 8u * small(2u); break;                                                        // over the qword at 0 (a missing point)
    default: break;
    }
    const uint32_t wr = nx() % 32u == 0u ? walker | 0x20000000u : walker, pr = nx() % 32u == 0u ? pos | 0x20000000u : pos; // (NB46: through the mirror)
    SET_GPR_U64(&c, 4, nx() % 5u == 0u ? ((uint64_t)wr | (nx() << 32)) : (uint64_t)wr);
    SET_GPR_U64(&c, 5, nx() % 5u == 0u ? ((uint64_t)list | (nx() << 32)) : (uint64_t)list);
    SET_GPR_U64(&c, 6, nx() % 5u == 0u ? ((uint64_t)pr | (nx() << 32)) : (uint64_t)pr);
}
static int setup(uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    regs(c);
    uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    const unsigned k = (unsigned)(nx() % 100u);
    int kind = k < 60 ? 0 : k < 75 ? 1 : k < 97 ? 2 : 3; // realistic, realistic odd, hostile, frame outside RAM
    if (kind == 2 && nx() % 8u == 0u) sp += 4u * small(4u);
    if (kind == 3) kind = 0; // (NB46: no frame outside main RAM)
    SET_GPR_U32(&c, 29, sp);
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
    const char *names[4] = {"new", "nb46 body", "nb45 core", "generated"};
    const Fn fns[4] = {point_sort::sort, point_sort46::sort, pointsort_core::sort, execPointListSort_0x142da48};
    double ns[4];
    for (int f = 0; f < 4; ++f)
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
    std::printf("bench: nb46 / new %.2fx, nb45 core / new %.2fx, generated / new %.2fx\n", ns[1] / ns[0], ns[2] / ns[0], ns[3] / ns[0]);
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
        const uint64_t e4 = GPR_U64(&a, 4), e5 = GPR_U64(&a, 5), e6 = GPR_U64(&a, 6), esp = GPR_U64(&a, 29);
        g_rec.clear(); g_calls = 0; g_inl = 0;
        a.pc = 0x142da48u;
#ifdef VS_OLD
        pointsort_core::sort(ramA, &a, &rt); // (--vs-old: side A is NB45's body as release ran it, 771848a3)
#elif defined(VS_46)
        point_sort46::sort(ramA, &a, &rt); // (--old46: side A is NB46's body, b05e75da)
#else
        execPointListSort_0x142da48(ramA, &a, &rt);
#endif
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls, inlA = g_inl;
        inl += inlA;
        ++g_hist[inlA == 0 ? 0 : inlA < 10 ? 1 : inlA < 50 ? 2 : inlA < 150 ? 3 : 4];
        g_rec.clear(); g_calls = 0;
        const unsigned d0 = g_exact;
        b.pc = 0x142da48u;
        point_sort::sort(ramB, &b, &rt);
        decl += g_exact != d0;
        // the scratch registers (side A's over side B's) and the dead stack below the entry sp
        for (int r = 1; r <= 10; ++r) b.r[r] = a.r[r];
        b.f[0] = a.f[0]; b.f[1] = a.f[1]; b.fcr31 = a.fcr31;
        b.vu0_vf[5] = a.vu0_vf[5]; b.vu0_vf[6] = a.vu0_vf[6]; b.vu0_vf[7] = a.vu0_vf[7]; b.vu0_acc = a.vu0_acc;
        { const uint32_t sp0 = GPR_U32(&b, 29); std::memcpy(ramB + sp0 - 0x200u, ramA + sp0 - 0x200u, 0x200u); }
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
            std::printf("DIFF seed %llu kind %d: %s (byte %zu, getPointDataByAreaIdx %u; a0 %llx a1 %llx a2 %llx sp %llx)\n", (unsigned long long)seed, kind, what, at, inlA, (unsigned long long)e4, (unsigned long long)e5, (unsigned long long)e6, (unsigned long long)esp);
    }
    std::printf("execPointListSort: %u cases, %u differ; %u getPointDataByAreaIdx runs (generated side), other calls none\n", cases, bad, inl);
    std::printf("  cases: realistic %u, realistic odd %u, hostile %u; the walk's re-reading (exact) path %u (%.1f%%), the once-an-area path %u\n",
                kinds[0], kinds[1], kinds[2], decl, 100.0 * decl / (cases ? cases : 1), cases - decl);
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
    std::printf("nb47_pointsort_check: %u differ\n", bad);
    return bad || (missed && !@MUTANT@ && !@VSOLD@) ? 1 : 0;
}
'''

MUTANTS = {  # K: (text in point_sort.h, wrong text)
    1: ('if (key <= keyR) // FPU_C_OLE_S(d, radius2)', 'if (key < keyR)'),                               # fast path: the radius test as <
    2: ('if (k < nearest) // FPU_C_OLT_S(d, nearest)', 'if (k <= nearest)'),                             # the sort's compare as <=
    3: ('const uint32_t idw = a.id << 16;', 'const uint32_t idw = a.n << 16;'),                           # fast path: the entry's area id
    4: ('                    n = READ32(table);\n', ''),                                                 # the count not re-read on the exact path
    5: ('            exact = !plain || !inRam', '            exact = !inRam'),                              # the main-RAM test ignored
    6: ('                    if (slot == 0u) // (the MIPS takes a slot address of 0 for "not found")\n                        break;\n', ''),
    7: ('            if (zero)\n                r.add(0u, 16u);\n', ''),                                    # the qword at 0 not in the reads
    8: ('        if (kept != 0u)\n            WRITE32(list, kept);\n', ''),                                 # the count
    9: ('                areas = static_cast<int32_t>(READ32(set + kSetCount));\n', ''),                     # the area count not re-read (exact path)
    10: ('return f.ok && static_cast<int32_t>(i) >= 0 && sx(i) < sx(f.count)', 'return f.ok && static_cast<int32_t>(i) >= 0 && i < f.count'),  # getPointData's unsigned compare on 32 bits
    11: ('d = PS2_VADD_K(1, 1, d, PS2_VMUL_K(1, 1, oneX, PS2_VMUL(dz, dz)));', 'd = PS2_VADD_K(1, 1, d, PS2_VMUL_K(1, 1, oneX, PS2_VMUL(dy, dy)));'),  # four at a time: z as y
    12: ('__m128 acc = PS2_VADD_K(1, 1, vf0, sq);', '__m128 acc = sq;'),                                   # no clamp of the first add (exact path)
    13: ('a.m = f.ok && static_cast<int32_t>(f.count) > 0 ?', 'a.m = f.ok ?'),                               # fast path: a "negative" count as points
    14: ('            if (inHand)\n                keys[best] = keys[p];\n', ''),                     # the key not moved with its entry
    15: ('                            keys[kept] = ps2FpuCompareKeyFast(d);\n', ''),                     # exact path: the kept key not taken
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
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--vs-old', action='store_true', help='side A: NB45 pointsort_core::sort (771848a3) instead of the generated function')
    ap.add_argument('--old46', action='store_true', help='side A: NB46 point_sort::sort (b05e75da)')
    ap.add_argument('--keys', type=int, default=0, help='the fast sort\'s key buffer as N entries (its overflow path)')
    ap.add_argument('--iters', type=int, default=2000)
    a = ap.parse_args()
    src = open(os.path.join(WT, 'game/overrides/point_data.cpp')).read()
    regs = re.findall(r'SOTC_DECOMP_FUNCTION\(0x0142DA48u, execPointListSort, ([\w:]+)\)', src)
    if regs != ['point_sort::sort']:
        sys.exit('point_data.cpp: the slot is %s, not point_sort::sort' % regs)
    print('slot: SOTC_DECOMP_FUNCTION(0x0142DA48u, execPointListSort, point_sort::sort)')
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        old = lambda f: subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (OLD_REV, f)], capture_output=True, text=True, check=True).stdout
        open(os.path.join(inc, 'pointsort_exact.h'), 'w').write(old('pointsort_exact.h'))
        open(os.path.join(inc, 'pointsort_core.h'), 'w').write(old('pointsort_core.h'))
        h46 = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/point_sort.h' % REV46], capture_output=True, text=True, check=True).stdout
        open(os.path.join(inc, 'point_sort46.h'), 'w').write(h46.replace('namespace point_sort\n', 'namespace point_sort46\n').replace('#pragma once', '#pragma once\n#define POINT_SORT46'))
        hdr = open(os.path.join(WT, 'game/overrides/point_sort.h')).read()
        if a.mutant:
            x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        w = '        // The walk.\n'
        assert hdr.count(w) == 1
        hdr = hdr.replace(w, w + '        g_exact += exact;\n', 1)
        if a.keys:
            assert hdr.count('kKeys = 1024u') == 1
            hdr = hdr.replace('kKeys = 1024u', 'kKeys = %du' % a.keys)
        open(os.path.join(inc, 'point_sort.h'), 'w').write(hdr)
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
        drv = drv.replace('@MUTANT@', '1' if a.mutant else '0').replace('@VSOLD@', '1' if a.vs_old or a.old46 else '0')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2' if a.bench else '-O1', '-w', '-DUSE_SSE2NEON', '-DPOINTSORT_HOST_TEST'] + (['-DVS_OLD'] if a.vs_old else []) + (['-DVS_46'] if a.old46 else []) + [
               '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        if a.cov:
            cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        args = [exe, str(a.iters if a.bench else a.cases), str(a.seed)] + (['bench'] if a.bench else [])
        r = subprocess.run(['nice', '-n', '20'] + args, env=dict(os.environ, LLVM_PROFILE_FILE=os.path.join(tmp, 'p.profraw')) if a.cov else None)
        if a.cov:  # point_sort.h's lines never run and branch sides never taken
            prof = os.path.join(tmp, 'p.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof, os.path.join(tmp, 'p.profraw')])
            show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', os.path.join(inc, 'point_sort.h')],
                                  capture_output=True, text=True).stdout
            zero = [l.strip() for l in show.split('\n') if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l)]
            unrun = [l.rstrip() for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
            print('point_sort.h: branch sides never taken (%d):' % len(zero))
            for l in zero:
                print('  ' + l)
            print('point_sort.h: lines never run (%d):' % len(unrun))
            for l in unrun:
                print('  ' + l)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
