#!/usr/bin/env python3
"""nb52_small_check.py (round NB52 fork E): gamecore_sub_013EF378 (decomp_hot43e.cpp, the stage's small-object manager) on
its records against the old text (--old, git), each compiled into one host program (clang -O2, sse2neon), each over its own
32 MB RAM and context, from the same state, release settings.

The old side's guest calls of the eight GAMECORE leaves the new text computes in C++ (013F1330, 013F1370, 013F12F0, 013F13E0,
013F1430, 013F1290, gexsFlagChk 0x134f938, tailsFlagChk 0x134f820) run the runner's generated bodies
(build/agent-scratch/x1/runner, the MIPS as recompiled) over the old side's RAM; every other guest call on both sides is a
recorder: it logs the target, ra, sp, the registers the callee reads (tools/nb_abi.py IN; the placement callback: the union of
its 7 targets' IN, docs/nb18_icalls.txt) and the frame bytes it is handed (the point / vf0 copies at sp + 0x40, loadObj's
description at sp + 0x60 and the vectors it points at, the geometry block at sp), then does what a callee may do, the same on
both sides (a per-case random stream): the registers in the target's MAY get random bits, v0 an answer shaped for the target
(group nodes, point addresses, loads, heap sizes, model handles), its output buffers random bytes, and now and then an object's
model / a type's load count / a global flag changes. The flight recorder's stage notes are logged too.

A case: the code words of the ELF (relocation sites, jal words, the leaves' own words) copied in, a type table (8 types: flags,
stage, placement callbacks among the 7 targets, load counts, the model handle chains with the boot ELF's null record now and
then), 0-4 layout objects of 0-6 points each, a player, the manager (last frame's list with objects, free and spare lists, the
budget), 24 objects, the flag tables, the globals; random registers. Compared: the call logs, every RAM byte outside the dead
frame [sp0 - 0x170, sp0), and the exit registers the callers read (tools/nb_abi.py: sp, ra, pc, s0-s7 / fp / gp both halves,
f20-f31, vf1 / vf7-vf10 / vf18 / vf24 / vf26 / vf28 whole).

usage: nb52_small_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R]
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
MAIN = '/Users/flaviohenrique/Documents/workspace/games/sotc'
SSE2NEON = MAIN + '/build/vita/_deps/sse2neon-src'
RUNNER = MAIN + '/build/agent-scratch/x1/runner'
ABICACHE = MAIN + '/build/agent-scratch/nb52-kit/chk-e-small/nbabi.pkl'
FILE = 'game/overrides/decomp_hot43e.cpp'

LEAVES = [(0x13F1330, 'gamecore_sub_013F1330_0x13f1330'), (0x13F1370, 'gamecore_sub_013F1370_0x13f1370'),
          (0x13F12F0, 'gamecore_sub_013F12F0_0x13f12f0'), (0x13F13E0, 'gamecore_sub_013F13E0_0x13f13e0'),
          (0x13F1430, 'gamecore_sub_013F1430_0x13f1430'), (0x13F1290, 'gamecore_sub_013F1290_0x13f1290'),
          (0x134F938, 'gexsFlagChk_0x134f938'), (0x134F820, 'tailsFlagChk_0x134f820')]
CALLEES = [0x1C7110, 0x116A098, 0x1C76D0, 0x1C77B8, 0x134A388, 0x13663D0, 0x1366BF0, 0x13668F0, 0x13F0888, 0x1B0558, 0x1356630,
           0x1BDA70, 0x1354B78]
PLACE = [0x13E4798, 0x13ECCD0, 0x13ECC48, 0x13D88A8, 0x13F5870, 0x13E4918, 0x13ECBC0]

# (old text, new text) in decomp_hot43e.cpp's work tree; each must change the result
MUTANTS = {
    1: ('n += x.busy != 0 ? 1 : 0;', 'n += x.busy == 0 ? 1 : 0;'),
    2: ('return FPU_C_OLT_S(0.0f, r) ? FPU_MUL_S(r, r) : kFar150;', 'return FPU_C_OLT_S(0.0f, r) ? FPU_MUL_S(r, r) : 22000.0f;'),
    3: ('if (FPU_C_OLT_S(list.rec[9].dist2, d))', 'if (FPU_C_OLT_S(d, list.rec[9].dist2))'),
    17: ('                        list.rec[k + 1] = list.rec[k];', '                        list.rec[k + 1] = list.rec[pos];'),
    4: ('if (!(a0 < 100) || !(a1 < 0x40))', 'if (!(a0 < 100) || !(a1 < 0x3F))'),
    5: ('if (obj(o).model != 0 && obj(o).index == index && obj(o).id == id)', 'if (obj(o).index == index && obj(o).id == id)'),
    6: ('+ (obj(o).tails == 0 ? 4u : 8u);', '+ 4u;'),
    7: ('            ctx->vu0_vf[5] = a;\n', ''),
    8: ('desc.quat = k == 0 ? fp : sp + 0xB0u;', 'desc.quat = sp + 0xB0u;'),
    9: ('                budget -= static_cast<uint32_t>(busyCount(rec));\n', ''),
    10: ('                                    stopped = true;\n                                    break;', '                                    stopped = true;'),
    11: ('rot = {-P.rot[0], P.rot[1], -P.rot[2], 1.0f};', 'rot = {P.rot[0], P.rot[1], -P.rot[2], 1.0f};'),
    12: ('                SET_GPR_S32(ctx, 8, static_cast<int32_t>(models));\n', ''),
    13: ('                    if (old.objects.count <= 0)', '                    if (old.objects.count < 0)'),
    14: ('if (flag.hitsNothing) ;', ''),  # placeholder (unused)
    15: ('        if (!(partCount < 3))\n            partCount = 2;', '        if (!(partCount < 4))\n            partCount = 3;'),
    16: ('                if (busy == 0 && o != 0)\n                    toFree(old.objects, o);', '                if (busy == 0 && o != 0 && left > 1)\n                    toFree(old.objects, o);'),
}
MUTANTS[13] = ('            if (old.objects.count <= 0)\n                continue;', '            if (old.objects.count < 0)\n                continue;')
del MUTANTS[14]


def abi_tables():
    import grand_total
    grand_total.main_repo = lambda: MAIN
    import nb_abi
    P = nb_abi.load(ABICACHE)
    rows = []
    for a in CALLEES:
        f = P.fns[a]
        rows.append((a, f.IN, f.MAY))
    pin = pmay = 0
    for a in PLACE:
        pin |= P.fns[a].IN
        pmay |= P.fns[a].MAY
    rows.append((0xCA11BAC4, pin, pmay))

    def words(m):
        return ', '.join('0x%016xull' % ((m >> (64 * k)) & ((1 << 64) - 1)) for k in range(5))
    out = ['struct AbiRow { uint32_t a; uint64_t in[5], may[5]; };', 'static const AbiRow kAbi[] = {']
    for a, i, m in rows:
        out.append('    {0x%xu, {%s}, {%s}},' % (a, words(i), words(m)))
    out.append('};')
    out.append('enum { L_H = 32, L_F = 64, L_Q = %d, L_VFL = %d, L_N = %d };' % (nb_abi.VQ, nb_abi.VFL, nb_abi.NLOC))
    assert nb_abi.NLOC <= 320
    return '\n'.join(out)


HARNESS = r'''
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <chrono>
#include <vector>
#include <atomic>
#include <cstddef>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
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
@ABI@
static bool tst(const uint64_t *m, int b) { return (m[b >> 6] >> (b & 63)) & 1u; }

// ---- one log per side ----
struct Side { std::vector<uint64_t> log; uint64_t rng; uint8_t *ram; bool quiet; bool old; long leafCalls; };
static Side *g_side;
static uint64_t rnd64() { uint64_t &x = g_side->rng; x ^= x << 13; x ^= x >> 7; x ^= x << 17; return x; }
static uint32_t rnd() { return (uint32_t)(rnd64() >> 11); }
static float rf(float a, float b) { return a + (b - a) * (rnd() & 0xFFFFFF) / 16777216.0f; }
static void L(uint64_t v) { if (!g_side->quiet) g_side->log.push_back(v); }
static void Lmem(uint32_t a, uint32_t n) { const uint8_t *p = g_side->ram + (a & PS2_RAM_MASK); uint64_t h = 1469598103934665603ull; for (uint32_t i = 0; i < n; ++i) h = (h ^ p[i]) * 1099511628211ull; L(h); }
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_side->ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint32_t a) { uint32_t v; std::memcpy(&v, g_side->ram + (a & PS2_RAM_MASK), 4); return v; }
static void put16(uint32_t a, uint32_t v) { uint16_t h = (uint16_t)v; std::memcpy(g_side->ram + (a & PS2_RAM_MASK), &h, 2); }
static void putf(uint32_t a, float v) { uint32_t b; std::memcpy(&b, &v, 4); put32(a, b); }
static float anyf()
{
    switch (rnd() % 64u) { case 0: return -0.0f; case 1: return 1e-40f; case 2: return 0.0f; case 3: return 1.0f; default: return rf(-300, 300); }
}
static void randBytes(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4) putf(a + i, anyf()); }
static uint64_t gpr64(R5900Context *c, int r, int half) { uint64_t v[2]; std::memcpy(v, &c->r[r], 16); return v[half]; }
static void setgpr64(R5900Context *c, int r, int half, uint64_t x) { uint64_t v[2]; std::memcpy(v, &c->r[r], 16); v[half] = x; std::memcpy(&c->r[r], v, 16); }
static uint32_t lanebits(const __m128 &v, int l) { uint32_t b[4]; std::memcpy(b, &v, 16); return b[l]; }
static void setlane(__m128 &v, int l, uint32_t x) { uint32_t b[4]; std::memcpy(b, &v, 16); b[l] = x; std::memcpy(&v, b, 16); }

// the world
enum : uint32_t { AR = 0x00400000u, NOBJ = 24, NT = 8, NL = 4 };
struct World
{
    uint32_t m, tbl, player, ppos, obj[NOBJ], nodes[NL], layouts[NL], nlay, nullRec;
};
static World W;
static const uint32_t kPlace[7] = {0x13E4798u, 0x13ECCD0u, 0x13ECC48u, 0x13D88A8u, 0x13F5870u, 0x13E4918u, 0x13ECBC0u};

void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
static PS2Runtime g_rt;
static long g_leafN[8];
@LEAFDECL@
namespace sotc_decomp
{
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    { return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu))); }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
    inline void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        switch (target)
        {
@LEAFCASES@
        default: stubCall(rdram, ctx, target, ra, sp); break;
        }
        ctx->pc = ra;
    }
}
namespace flight
{
    struct State { std::atomic<uint32_t> stage{0}; };
    inline State g_state;
    inline State &state() { return g_state; }
    enum { kStageLoad = 7 };
    inline void rec(int k, uint32_t v) { L(0xF117ull << 32 | (uint32_t)k); L(v); }
}

static const AbiRow *rowOf(uint32_t t) { for (const AbiRow &x : kAbi) if (x.a == t) return &x; return nullptr; }
static bool isPlace(uint32_t t) { for (uint32_t p : kPlace) if (p == t) return true; return false; }

static void mutate()
{
    switch (rnd() % 8u)
    {
    case 0: put32(W.obj[rnd() % NOBJ], rnd() % 2u ? 0u : AR + 0x38000u + 16u * (rnd() % 64u)); break;
    case 1: put32(W.tbl + 0x34u * (rnd() % NT) + 0x30u, rnd() % 3u); break;
    case 2: put32(0x011F8514u, rnd() % 4u == 0); break;
    default: break;
    }
}

void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    const bool place = isPlace(target) || rowOf(target) == nullptr;
    const AbiRow *row = place ? rowOf(0xCA11BAC4u) : rowOf(target);
    const uint32_t a0 = (uint32_t)gpr64(ctx, 4, 0), a1 = (uint32_t)gpr64(ctx, 5, 0);
    L(0xCA11000000000000ull | target); L(ra); L(sp);
    for (int b = 0; b < L_N; ++b)
        if (tst(row->in, b))
        {
            if (b == 31 || b == 31 + 32) continue; // ra: logged above
            if (b < 32) L(gpr64(ctx, b, 0));
            else if (b < 64) L(gpr64(ctx, b - 32, 1));
            else if (b < 96) { uint32_t x; std::memcpy(&x, &ctx->f[b - 64], 4); L(x); }
            else if (b >= L_VFL && b < L_VFL + 4 * 33) { const int n = (b - L_VFL) >> 2, l = (b - L_VFL) & 3; L(lanebits(n < 32 ? ctx->vu0_vf[n] : ctx->vu0_acc, l)); }
        }
    // the frame bytes it is handed
    if (place) Lmem(sp + 0x40u, 0x20);
    if (target == 0x1354B78u) { Lmem(sp + 0x40u, 0x20); Lmem(sp + 0x60u, 0x3C); Lmem(sp + 0xA0u, 0x30); if (get32(sp + 0x80u) == sp) Lmem(sp, 0x40); }
    // what a callee may do
    for (int r = 1; r < 32; ++r)
        for (int h = 0; h < 2; ++h)
            if (tst(row->may, r + 32 * h) && r != 29 && r != 31) setgpr64(ctx, r, h, rnd64());
    for (int f = 0; f < 32; ++f) if (tst(row->may, L_F + f)) { uint32_t x = rnd(); std::memcpy(&ctx->f[f], &x, 4); }
    for (int n = 1; n < 33; ++n)
        for (int l = 0; l < 4; ++l)
            if (tst(row->may, L_VFL + 4 * n + l))
                setlane(n < 32 ? ctx->vu0_vf[n] : ctx->vu0_acc, l, rnd());
    ctx->hi = rnd64(); ctx->lo = rnd64(); ctx->fcr31 = rnd();
    const uint32_t k = rnd() % 8u;
    uint64_t v0 = k < 3 ? 0u : k < 5 ? 1u : k == 5 ? (1ull << 32) : rnd64();
    switch (target)
    {
    case 0x1C7110u: v0 = W.nlay ? W.nodes[0] : 0u; break;                 // isysGroupForFirst
    case 0x1C76D0u: v0 = get32(a0 + 4u); break;                             // isysGroupForNext
    case 0x116A098u: v0 = get32(a0 + 4u) + 0x30u * a1; break;               // getLayoutPointData
    case 0x134A388u: v0 = rnd() % 5u; break;                                // dead bosses
    case 0x13668F0u: v0 = rnd() % 3u != 0; break;                           // stage loaded
    case 0x1B0558u: v0 = rnd() % 6u == 0 ? 0x100000u : rnd() % 6u == 0 ? 0x80000000u | rnd() : 0x200000u + (rnd() & 0xFFFFFu); break; // heap left
    case 0x1356630u: randBytes(sp, 0x40); break;                            // geometry
    case 0x1BDA70u: randBytes(sp + 0xB0u, 16); break;                       // quaternion
    case 0x1354B78u: v0 = rnd() % 5u == 0 ? 0u : AR + 0x38000u + 16u * (rnd() % 64u); break; // loadObj
    default:
        if (place) { randBytes(sp, 0x40); v0 = rnd() % 4u == 0 ? 0u : sp; }
        break;
    }
    setgpr64(ctx, 2, 0, v0);
    if (rnd() % 4u == 0) mutate();
}

namespace oldside {
@OLD@
}
namespace newside {
@NEW@
}
@LEAFBODIES@

static void handle(uint32_t at, uint32_t owner, uint32_t back, uint32_t idx) { put32(at, (idx << 18) | back); if (back) put32(at - back, owner); }

static void buildWorld(uint8_t *A, uint64_t seed, R5900Context &ctx, const uint32_t *code, uint32_t codeN, const uint32_t (*extra)[2], uint32_t extraN)
{
    Side s{{}, seed, A, false}; g_side = &s;
    std::memset(A + AR, 0, 0x40000);
    std::memset(A, 0, 0x100);
    for (uint32_t i = 0; i < codeN; ++i) put32(0x013EF378u + 4u * i, code[i]);
    for (uint32_t i = 0; i < extraN; ++i) put32(extra[i][0], extra[i][1]);
    // the boot ELF's words: the type table pointer, the null handle record
    W.tbl = AR + 0x8000u;
    put32(0x001B7B70u, W.tbl);
    W.nullRec = AR + 0x9F00u;
    put32(0x001E0ED4u, W.nullRec);
    // the globals
    for (uint32_t g : {0x011F8510u, 0x011F8514u, 0x011F8518u, 0x011F8520u}) put32(g, rnd() % 5u == 0);
    putf(0x0146B4C4u, rnd() % 4u ? 1e30f : rf(0, 1e5f));
    for (uint32_t i = 0; i < 0x340u; ++i) { A[0x011DFD38u + i] = (uint8_t)rnd(); A[0x011DFA18u + i] = (uint8_t)rnd(); }
    W.m = AR + 0x31000u;
    const uint32_t m = W.m;
    const uint32_t stage = 0x100u + rnd() % 3u;
    put32(m + 0x9D4u, stage); put32(m + 0x9D0u, rnd() % 14u); put32(m + 0x9D8u, rnd() % 2u);
    // the types and their model chains
    for (uint32_t t = 0; t < NT; ++t)
    {
        const uint32_t e = W.tbl + 0x34u * t, mb = AR + 0x10000u + 0x400u * t;
        put32(e + 0xC, rnd() % 2u); put32(e + 0x10, rnd() % 4u ? stage : stage + 1u);
        put32(e + 0x18, rnd() % 3u ? kPlace[rnd() % 7u] : 0u); put32(e + 0x1C, rnd() % 2u); put32(e + 0x20, rnd() % 3u == 0); put32(e + 0x30, rnd() % 3u ? 0u : rnd() % 3u);
        // +4 / +8 handles back to +0 (the model owner R, or the null record)
        const uint32_t R = rnd() % 8u ? mb : W.nullRec;
        put32(e, R);
        put32(e + 4, ((rnd() % 4u) << 18) | (rnd() % 8u ? 4u : 0u));
        put32(e + 8, ((rnd() % 4u) << 18) | (rnd() % 8u ? 8u : 0u));
        put32(mb + 8, mb + 0x40); put32(mb + 0x4C, 0x10); put32(mb + 0x10, mb + 0x80);
        for (uint32_t i = 0; i < 4; ++i)
        {
            const uint32_t modelAt = mb + 0x80u + 0x10u * i;
            const uint32_t R2 = rnd() % 8u ? mb + 0x100u : W.nullRec;
            handle(modelAt + 4u, R2, rnd() % 10u ? 4u : 0u, rnd() % 2u);
        }
        put32(mb + 0x110, rnd() % 8u ? mb + 0x140u : 0u); // R2 + 0x10: the parts
        handle(mb + 0x140u, rnd() % 8u ? mb + 0x180u : W.nullRec, rnd() % 10u ? 4u : 0u, 0);
        put32(mb + 0x190, rnd() % 10u ? mb + 0x200u : 0u); // R3 + 0x10: the part table
        put32(mb + 0x18C, rnd() % 8u == 0 ? 5u : rnd() % 4u);  // R3 + 0xc: the part count
        const uint32_t R5 = mb + 0x1C0u;
        put32(R5 + 8, mb + 0x40); put32(R5 + 0x10, AR + 0x3A000u + 0x100u * t);
        for (uint32_t p = 0; p < 5; ++p)
        {
            const uint32_t part = mb + 0x200u + 0x4Cu * p;
            randBytes(part, 0x4C);
            put32(part, rnd() % 10u ? R5 : W.nullRec);
            put32(part + 4, ((rnd() % 4u) << 18) | (rnd() % 10u ? 4u : 0u));
            put32(part + 0x3C, ((rnd() % 4u) << 18) | (rnd() % 4u ? 0x3Cu : 0u));
            put32(part + 8, rnd()); put32(part + 0x14, rnd()); put32(part + 0x44, rnd());
        }
    }
    // the player
    W.player = AR + 0x30000u; W.ppos = AR + 0x30100u;
    put32(W.player + 0x134u, W.ppos);
    for (int i = 0; i < 4; ++i) putf(W.ppos + 4u * i, rf(-50, 50));
    // the objects
    for (uint32_t i = 0; i < NOBJ; ++i)
    {
        const uint32_t o = AR + 0x1000u + 0x60u * i;
        W.obj[i] = o;
        randBytes(o, 0x5C);
        put32(o, rnd() % 3u ? 0u : AR + 0x38000u + 16u * (rnd() % 64u)); put32(o + 4, rnd());
        put32(o + 8, rnd() % 2u); put32(o + 0xC, rnd() % 4u ? 0x38u + rnd() % 16u : 0xFFFFFFFFu); put32(o + 0x10, rnd() % 2u);
        put16(o + 0x34, rnd() % NT); put16(o + 0x36, rnd() % 5u); put16(o + 0x38, rnd() % 6u); put16(o + 0x3A, 0x38u + rnd() % 12u);
        putf(o + 0x44, rnd() % 6u == 0 ? 0.0f : rf(1, 220));
        put16(o + 0x50, rnd() % 6u); put16(o + 0x52, rnd() % 4u);
        put32(o + 0x54, rnd() % 3u == 0); put32(o + 0x58, 0);
    }
    // the lists: the objects in a random order, each in at most one list
    uint32_t order[NOBJ];
    for (uint32_t i = 0; i < NOBJ; ++i) order[i] = W.obj[i];
    for (uint32_t i = NOBJ - 1; i > 0; --i) { const uint32_t j = rnd() % (i + 1); const uint32_t t = order[i]; order[i] = order[j]; order[j] = t; }
    uint32_t next = 0;
    auto fill = [&](uint32_t list, uint32_t n) {
        uint32_t head = 0, tail = 0, c = 0;
        for (; c < n && next < NOBJ; ++c) { const uint32_t o = order[next++]; if (tail) put32(tail + 0x58, o); else head = o; tail = o; }
        put32(list, c + (rnd() % 32u == 0)); put32(list + 4, head); put32(list + 8, tail);
    };
    const uint32_t lastN = rnd() % 4u == 0 ? 10u : rnd() % 11u;
    put32(m, lastN);
    for (uint32_t r = 0; r < 10; ++r)
    {
        const uint32_t rec = m + 4u + 0x1Cu * r;
        put32(rec, rnd() % 6u); put32(rec + 4, rnd() % 4u); putf(rec + 8, rf(0, 3e4f)); put32(rec + 0xC, AR + 0x21000u);
        if (r < lastN) fill(rec + 0x10, rnd() % 4u); else { put32(rec + 0x10, 0); put32(rec + 0x14, 0); put32(rec + 0x18, 0); }
    }
    randBytes(m + 0x11C, 0x11C);
    fill(m + 0x238, rnd() % 6u);
    fill(m + 0x244, rnd() % 4u);
    // the layout objects and their points
    W.nlay = rnd() % 5u;
    const bool crowded = rnd() % 3u == 0; // more than 10 points near: the list's drop path
    if (crowded) { W.nlay = 3 + rnd() % 2u; for (uint32_t t = 0; t < NT; ++t) put32(W.tbl + 0x34u * t + 0x10, stage); }
    for (uint32_t i = 0; i < NL; ++i)
    {
        W.nodes[i] = AR + 0x20000u + 0x10u * i;
        W.layouts[i] = AR + 0x20100u + 0x80u * i;
        put32(W.nodes[i], W.layouts[i]);
        put32(W.nodes[i] + 4, i + 1 < W.nlay ? AR + 0x20000u + 0x10u * (i + 1) : 0u);
        const uint32_t lay = W.layouts[i], pl = AR + 0x20800u + 0x40u * i, idr = AR + 0x20600u + 0x20u * i, base = AR + 0x21000u + 0x400u * i;
        put32(lay + 0x58, rnd() % 10u ? pl : 0u); put32(lay + 0x38, idr); put32(idr + 0x1C, rnd() % 6u == 0 ? 100u + rnd() % 30u : rnd() % 6u);
        put32(pl, crowded ? 5u + rnd() % 4u : rnd() % 7u); put32(pl + 4, base);
        for (uint32_t p = 0; p < 8; ++p)
        {
            const uint32_t pd = base + 0x30u * p;
            for (int c = 0; c < 4; ++c) putf(pd + 4u * c, crowded ? rf(-60, 60) : get32(W.ppos + 4u * c) ? rf(-200, 200) : 0.0f);
            put32(pd + 0x10, rnd());
            put16(pd + 0x14, rnd() % NT); put16(pd + 0x16, rnd() % 5u); put16(pd + 0x18, rnd() % 8u == 0 ? 0xFFFFu : rnd() % 6u);
            put16(pd + 0x1A, rnd() % 3u == 0 ? 0x3Cu + rnd() % 8u : 0x38u + rnd() % 8u);
            put32(pd + 0x1C, rnd()); put32(pd + 0x20, rnd());
            putf(pd + 0x24, crowded ? (rnd() % 2u ? 0.0f : rf(100, 220)) : rnd() % 6u == 0 ? -1.0f : rnd() % 6u == 0 ? 0.0f : rf(1, 220));
            put32(pd + 0x28, rnd()); put32(pd + 0x2C, rnd());
        }
    }
    // the registers
    for (int r = 0; r < 32; ++r) for (int h = 0; h < 2; ++h) setgpr64(&ctx, r, h, rnd64());
    setgpr64(&ctx, 0, 0, 0); setgpr64(&ctx, 0, 1, 0);
    for (int f = 0; f < 32; ++f) ctx.f[f] = anyf();
    for (int n = 0; n < 32; ++n) for (int l = 0; l < 4; ++l) setlane(ctx.vu0_vf[n], l, rnd());
    ctx.vu0_vf[0] = _mm_setr_ps(0, 0, 0, 1);
    ctx.vu0_q = anyf(); ctx.fcr31 = rnd();
    const uint32_t sp0 = 0x01F80000u - 0x10u * (rnd() % 64u);
    SET_GPR_U32(&ctx, 4, W.m); SET_GPR_U32(&ctx, 5, W.player); SET_GPR_U32(&ctx, 29, sp0);
    randBytes(sp0 - 0x400u, 0x400);
}

static bool exitDiffers(R5900Context &a, R5900Context &b, int cs)
{
    auto bad = [&](const char *what, int i) { fprintf(stderr, "case %d: exit %s %d differs\n", cs, what, i); return true; };
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
        for (int h = 0; h < 2; ++h)
            if (gpr64(&a, r, h) != gpr64(&b, r, h)) return bad("gpr", r + 32 * h);
    for (int f = 20; f < 32; ++f) if (std::memcmp(&a.f[f], &b.f[f], 4)) return bad("f", f);
    for (int n : {1, 7, 8, 9, 10, 18, 24, 26, 28}) if (std::memcmp(&a.vu0_vf[n], &b.vu0_vf[n], 16)) return bad("vf", n);
    if (a.pc != b.pc) return bad("pc", 0);
    return false;
}

@CODE@

int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]); const uint64_t seed = (uint64_t)atoll(argv[2]); const int bench = argc > 3 ? atoi(argv[3]) : 0;
    uint8_t *A = (uint8_t *)aligned_alloc(64, PS2_RAM_SIZE + 0x10000), *B = (uint8_t *)aligned_alloc(64, PS2_RAM_SIZE + 0x10000);
    std::memset(A, 0, PS2_RAM_SIZE + 0x10000); std::memset(B, 0, PS2_RAM_SIZE + 0x10000);
    long differ = 0, calls = 0, leaves = 0, spawned = 0, loaded = 0, full = 0; double tOld = 0, tNew = 0; int benched = 0;
    static const uint32_t ranges[][2] = {{0x00400000u, 0x40000u}, {0x01F7F000u, 0x1000u}, {0x011DFA00u, 0x700u}, {0x011F8500u, 0x40u}};
    for (int cs = 0; cs < cases; ++cs)
    {
        const uint64_t cseed = 0x9E3779B97F4A7C15ull ^ (seed * 0x100000001B3ull) ^ ((uint64_t)(cs + 1) * 0xD1B54A32D192ED03ull);
        R5900Context ca{}, cb{};
        buildWorld(A, cseed, ca, kCode, sizeof(kCode) / 4, kExtra, sizeof(kExtra) / 8);
        std::memcpy(B, A, PS2_RAM_SIZE);
        cb = ca;
        const uint32_t sp0 = (uint32_t)gpr64(&ca, 29, 0);
        if (bench && benched < 400)
        {
            static uint8_t *save = (uint8_t *)malloc(0x40000);
            std::memcpy(save, A + AR, 0x40000);
            for (int o = 0; o < 2; ++o)
            {
                const int side = (benched + o) & 1; // alternated order
                uint8_t *M = side ? B : A;
                Side q{{}, 1, M, true, side == 0}; g_side = &q;
                auto t0 = std::chrono::steady_clock::now();
                for (int k = 0; k < bench; ++k)
                {
                    std::memcpy(M + AR + 0x31000u, save + 0x31000u, 0xA00); // the manager back (its lists) each run
                    R5900Context x = ca;
                    if (side == 0) oldside::decomp_hot43e::smallManager(M, &x, nullptr); else newside::decomp_hot43e::smallManager(M, &x, nullptr);
                }
                const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / bench;
                (side == 0 ? tOld : tNew) += ns;
            }
            std::memcpy(A + AR, save, 0x40000); std::memcpy(B + AR, save, 0x40000);
            ++benched;
            continue;
        }
        Side sa{{}, cseed * 3 + 1, A, false, true}, sb{{}, cseed * 3 + 1, B, false, false};
        g_side = &sa; oldside::decomp_hot43e::smallManager(A, &ca, nullptr);
        g_side = &sb; newside::decomp_hot43e::smallManager(B, &cb, nullptr);
        calls += (long)sa.log.size(); leaves += sa.leafCalls;
        { uint32_t v; std::memcpy(&v, A + 0x011F8510u, 4); spawned += v != 0; std::memcpy(&v, A + 0x011F8514u, 4); loaded += v != 0; std::memcpy(&v, A + W.m, 4); full += v == 10; }
        bool d = false;
        if (sa.log != sb.log)
        {
            size_t i = 0; while (i < sa.log.size() && i < sb.log.size() && sa.log[i] == sb.log[i]) ++i;
            fprintf(stderr, "case %d: call logs differ at entry %zu of %zu / %zu (old %llx new %llx)\n", cs, i, sa.log.size(), sb.log.size(),
                    (unsigned long long)(i < sa.log.size() ? sa.log[i] : 0), (unsigned long long)(i < sb.log.size() ? sb.log[i] : 0));
            d = true;
        }
        if (!d && exitDiffers(ca, cb, cs)) d = true;
        if (!d)
        {
            const uint32_t lo = sp0 - 0x170u;
            if (std::memcmp(A, B, lo) || std::memcmp(A + sp0, B + sp0, PS2_RAM_SIZE - sp0))
            {
                uint32_t i = 0; while (i < PS2_RAM_SIZE && (A[i] == B[i] || (i >= lo && i < sp0))) ++i;
                fprintf(stderr, "case %d: RAM differs at %08x\n", cs, i);
                d = true;
            }
        }
        if (d && ++differ >= 20) break;
        (void)ranges;
    }
    printf("nb52_small_check: %d cases run, %ld logged words, %ld old-side leaf calls run as generated code, %ld cases end with a spawn, %ld with a load, %ld with a full list\n", cases, calls, leaves, spawned, loaded, full);
    if (bench) printf("bench ns a call: old %.1f new %.1f (%d worlds x %d runs, alternated)\n", tOld / benched, tNew / benched, benched, bench);
    printf("leaf calls:"); for (long n : g_leafN) printf(" %ld", n); printf("\n");
    printf("nb52_small_check: %ld differ\n", differ);
    return differ ? 1 : 0;
}
'''


def body(text):
    out = []
    for l in text.splitlines():
        if l.startswith('#include') or l.startswith('SOTC_DECOMP_FUNCTION'):
            continue
        out.append(l)
    return '\n'.join(out)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=52)
    ap.add_argument('--old', default='978b2b98')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--keep', default='')
    a = ap.parse_args()
    old = subprocess.run(['git', 'show', a.old + ':' + FILE], cwd=WT, capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, FILE)).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(f, t)
    import nb51_water_check as NW
    from elfmini import Elf
    elf = Elf(MAIN + '/build/recomp/game/SOTC.elf')
    code = [elf.read32(x) for x in range(0x13EF378, 0x13F14E0, 4)]
    extra = [(x, elf.read32(x)) for x in list(range(0x134F938, 0x134F998, 4)) + list(range(0x134F820, 0x134F880, 4))]
    codec = 'static const uint32_t kCode[] = {%s};\nstatic const uint32_t kExtra[][2] = {%s};' % (
        ', '.join('0x%08xu' % w for w in code), ', '.join('{0x%08xu, 0x%08xu}' % e for e in extra))
    leafdecl = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % n for _, n in LEAVES)
    leafcases = '\n'.join('        case 0x%xu: ++g_side->leafCalls; ++g_leafN[%d]; %s(rdram, ctx, &g_rt); break;' % (a_, i, n) for i, (a_, n) in enumerate(LEAVES))
    leafbodies = '\n'.join('#include "leaf_%x.cpp"' % a_ for a_, _ in LEAVES)
    src = (HARNESS.replace('@ABI@', abi_tables()).replace('@OLD@', body(old)).replace('@NEW@', body(new)).replace('@CODE@', codec)
           .replace('@LEAFDECL@', leafdecl).replace('@LEAFCASES@', leafcases).replace('@LEAFBODIES@', leafbodies))
    d = a.keep or tempfile.mkdtemp(prefix='nb52small')
    inc = os.path.join(d, 'inc')
    os.makedirs(inc, exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(NW.STUB_H)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    for a_, n in LEAVES:
        open(os.path.join(inc, 'leaf_%x.cpp' % a_), 'w').write(open(os.path.join(RUNNER, n + '.cpp')).read())
    with open(os.path.join(d, 'h.cpp'), 'w') as fh:
        fh.write(src)
    exe = os.path.join(d, 'h')
    vita = ['-DPS2X_GUEST_READ_WATCH=0', '-DPS2X_GUEST_WRITE_TRACE=0']
    r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-DUSE_SSE2NEON'] + vita + ['-I', inc, '-I', SSE2NEON,
                        os.path.join(d, 'h.cpp'), '-o', exe], capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr[-6000:])
    r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)] + ([str(a.bench)] if a.bench else []), capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr[-4000:])
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    if not a.keep:
        for root, dirs, files in os.walk(d, topdown=False):
            for f in files:
                os.unlink(os.path.join(root, f))
            for x in dirs:
                os.rmdir(os.path.join(root, x))
        os.rmdir(d)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
