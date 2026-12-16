#!/usr/bin/env python3
"""nb29_strandcheck.py (round NB29, docs/decomp_nb29.md): game/overrides/y2_strands.h (the strand solver, gamecore_sub_013B8DC8,
as C++ on host pointers, the per-point callback included) against the body it replaces: nb28's strandsD1 (decomp_gc13b8dc8.cpp at
git nb28, the lifted body every call outside Y2's old domain ran), both compiled for the host into one driver with the tree's
ps2_runtime_macros.h and d1_native.h, -fno-strict-aliasing -ffp-contract=off -frounding-math, each case run once in the host's
default rounding and once in the game thread's mode (ps2SetEeFloatingPointMode) by --mode.

The old side's callees run as release runs them: iosTransMatrixF / iosMulRotMatrixXInt16 (with iosGetTableSin / Cos) the
recompiler's bodies (build/agent-scratch/x1/runner; the table's lifted copies are those), GetQuaternionByAxisDirZY a stand-in
core both sides share (the real one, char122::quat::axisDirZYCore, reads only the xyz lanes of its two inputs: so does the
stand-in; its inputs are recorded and compared), the per-point callback a recording stub (every call: target, a0, a1, a2, a3,
t1, sp, ra; it reads a0 / a1 / sp as the game's seven callbacks do, nb_native_41.cpp) that also writes memory (the hazards
below). Compared: the call records (callbacks and the quaternion's inputs, in order), all 32 MB but the dead stack below sp,
the old side's callee-saved registers as its caller sees them (s0-s7, fp, sp, ra, f20-f31: restored), pc = ra.

Worlds (in the contract, y2_strands.h): R 0-12 strands of C 1-10 points, rows / parameters / limits / points / bones / the
parameter block / sp placed at random in RAM, the relocated vectors' lui / addiu words and the callback words random; values
realistic (frames, points near the frames' axes so the cylinder pushes, rest lengths so the length keeps fire) or edge (+-0,
denormals, huge, the clamp value; NaN / Inf in the points when no hazard reads them as frames); the old side's every other
register random (NaN lanes too). Hazards, one a case: 1 strands sharing / overlapping point buffers, 2 a point over a Limit,
3 a point over a row's length / 1 / longest, 4 a point over the anchor vector, 5 a point over the callback words (the walk
then calls what the relaxation wrote), 6 the bones over points, 7 the parameter block over points, 8 the callback writing
the current / next / a later point, a later row's position, the grid's counts, row 0's length, the set's rows pointer.

usage: nb29_strandcheck.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov]
  exit 1 on any difference, a case outside the contract, or (no mutant) an old-body branch way never taken; --mutant K: a wrong
  copy of y2_strands.h (expects differences); --cov: the new header's line / branch coverage (llvm-cov). Run it under
  build/agent-scratch/shared/memcap.sh.
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT))) if '/.claude/worktrees/' in WT else WT
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')
OLD_REV = 'nb28'
sys.path.insert(0, TOOLS)

GEN_FNS = ['iosTransMatrixF_0x1b9628', 'iosMulRotMatrixXInt16_0x1b96d0', 'iosGetTableSin_0x1be520', 'iosGetTableCos_0x1be570']
STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]
STUB_H = STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                        '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                        '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }')
SOTC_DECOMP_STUB = r'''#pragma once
#include "ps2_runtime.h"
namespace sotc_decomp
{
    enum { kD1Native = 0 };
    inline bool switchOn(int) { return true; }
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
}
'''
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RU64\(0\) == RU64\(0\)).*?\);)')
NHZ = 9

DRIVER = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <fenv.h>
static unsigned g_br[@NBR@][2];
static inline bool cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; return t; }
#include "d1_native.h"
d1::Counter::Counter(const char *nm) : name(nm) {}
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
@GENDECLS@
#include "gen_all.cpp"
static PS2Runtime g_rt;
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        stubCall(rdram, ctx, target, ra, sp);
        ctx->pc = ra;
    }
}
#include "old_body.inc"
#include "y2_strands.h"

static const uint32_t kCode[] = {@CODE@}; // 0x13b8dc8 .. 0x13b9ee8 (the jal words and the lui / addiu pairs read live)
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static double unif() { return (double)(nx() >> 11) * (1.0 / 9007199254740992.0); }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static float rf(double lo, double hi) { return (float)(lo + (hi - lo) * unif()); }
static uint32_t odd(bool nonFinite)
{
    const uint32_t s = small(2) << 31;
    switch (small(nonFinite ? 9 : 7))
    {
    case 0: return s;                                                       // +-0
    case 1: return s | (1u + small((1u << 23) - 1u));                       // denormal
    case 2: return s | ((250u + small(5)) << 23) | small(1u << 23);         // huge
    case 3: return s | ((1u + small(3)) << 23) | small(1u << 23);           // the smallest normals
    case 4: return s | 0x7F7FFFFFu;                                         // the clamp's value
    case 5: return s | ((100u + small(60)) << 23) | small(1u << 23);        // any normal
    case 6: return s | ((120u + small(8)) << 23) | small(1u << 23);         // around 1
    case 7: return s | 0x7F800000u;                                         // Inf
    default: return s | 0x7F800000u | (1u + small((1u << 23) - 1u));       // NaN
    }
}
static uint8_t *g_ramA, *g_ramB;
static uint8_t *g_cur; // the side running
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t r32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void wf(uint8_t *ram, uint32_t a, float f) { w32(ram, a, fbits(f)); }
static void w16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }

// ---- the world -------------------------------------------------------------------------------------------------------
struct World
{
    uint32_t set, grid, rows, params, owner, bones, pblock, sp, alt;
    int R, C;
    uint32_t pos[16];
    int hz;
};
static World g_w;
static unsigned g_setOver;
static uint64_t g_seed;
static unsigned g_calls;
static std::vector<uint32_t> g_rec[2];
static int g_side;
static unsigned g_cbCalls, g_hzHits[NHZ_], g_qCalls, g_kinds[8];

static void rec(uint32_t v) { g_rec[g_side].push_back(v); }
// GetQuaternionByAxisDirZY's stand-in (both sides): a unit quaternion from the xyz lanes of its inputs.
static float32x4_t standin(float32x4_t dir, float32x4_t v, float &c)
{
    rec(fbits(vgetq_lane_f32(dir, 0))); rec(fbits(vgetq_lane_f32(dir, 1))); rec(fbits(vgetq_lane_f32(dir, 2)));
    rec(fbits(vgetq_lane_f32(v, 0))); rec(fbits(vgetq_lane_f32(v, 1))); rec(fbits(vgetq_lane_f32(v, 2)));
    ++g_qCalls;
    float a = vgetq_lane_f32(dir, 0) * 0.7f + vgetq_lane_f32(v, 1) * 0.3f, b = vgetq_lane_f32(dir, 1) - vgetq_lane_f32(v, 0) * 0.5f;
    float d = vgetq_lane_f32(dir, 2) + vgetq_lane_f32(v, 2) * 0.25f, w = 1.0f + vgetq_lane_f32(dir, 0) * vgetq_lane_f32(v, 0);
    if (!std::isfinite(a) || std::fabs(a) > 1e6f) a = 0.25f;
    if (!std::isfinite(b) || std::fabs(b) > 1e6f) b = -0.5f;
    if (!std::isfinite(d) || std::fabs(d) > 1e6f) d = 0.125f;
    if (!std::isfinite(w) || std::fabs(w) > 1e6f) w = 0.75f;
    const float n2 = a * a + b * b + d * d + w * w;
    const float k = n2 > 1e-12f ? 1.0f / std::sqrt(n2) : 1.0f;
    c = w * k;
    return float32x4_t{a * k, b * k, d * k, w * k};
}
// The per-point callback's hazards (8): the same writes on both sides (the generator re-seeded by the call's index).
static void callbackHazards(uint8_t *ram, uint32_t a0)
{
    const uint64_t keep = g_x;
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (g_w.hz == 8)
    {
        auto pt = [&](uint32_t at) { for (int i = 0; i < 3; ++i) wf(ram, (at & ~0xFu) + 4u * i, rf(-1.0, 1.0)); };
        switch (small(9))
        {
        case 0: pt(a0); ++g_hzHits[8]; break;                                        // the point (a push)
        case 1: pt(a0 + 16u); ++g_hzHits[8]; break;                                  // the next one
        case 2: if (g_w.R > 1) { pt(g_w.pos[g_w.R - 1] + 16u * small(g_w.C)); ++g_hzHits[8]; } break; // a later strand's
        case 3: if (g_w.R > 1) { w32(ram, g_w.rows + 0x18u * (g_w.R - 1) + 0x10u, g_w.alt + 16u * small(2)); ++g_hzHits[8]; } break; // a row's position
        case 4: w32(ram, g_w.grid + 4u, (uint32_t)(int32_t)(small(3) - 1)); w32(ram, g_w.grid + 8u, small(3)); ++g_hzHits[8]; break; // the counts
        case 5: wf(ram, r32(ram, g_w.grid + 0x28u) + 4u, rf(0.0, 0.3)); wf(ram, r32(ram, g_w.grid + 0x28u) + 8u, rf(1.0, 20.0)); ++g_hzHits[8]; break; // row 0's length
        case 6: w32(ram, g_w.set + 0xCu, g_w.alt - 0x400u); ++g_hzHits[8]; break;   // the set's rows (junk)
        default: break;
        }
    }
    g_x = keep;
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    switch (target)
    {
    case 0x1B9628u: iosTransMatrixF_0x1b9628(rdram, ctx, &g_rt); return;
    case 0x1B96D0u: iosMulRotMatrixXInt16_0x1b96d0(rdram, ctx, &g_rt); return;
    case 0x1BE520u: iosGetTableSin_0x1be520(rdram, ctx, &g_rt); return;
    case 0x1BE570u: iosGetTableCos_0x1be570(rdram, ctx, &g_rt); return;
    case 0x1BC308u: // as decomp_quat::axisDirZYD1 (aligned loads, the store aligned, f0 the cosine)
    {
        rec(0x51u);
        const uint32_t q0 = GPR_U32(ctx, 4), dir = GPR_U32(ctx, 5), v = GPR_U32(ctx, 6);
        float c;
        const float32x4_t q = standin(vld1q_f32((const float *)(rdram + (dir & ~0xFu))), vld1q_f32((const float *)(rdram + (v & ~0xFu))), c);
        vst1q_f32((float *)(rdram + (q0 & ~0xFu)), q);
        ctx->f[0] = c;
        return;
    }
    default:
        break;
    }
    rec(0xCBu); rec(target); rec(GPR_U32(ctx, 4)); rec(GPR_U32(ctx, 5)); rec(GPR_U32(ctx, 6)); rec(GPR_U32(ctx, 7)); rec(GPR_U32(ctx, 9));
    rec(sp); rec(ra);
    ++g_cbCalls;
    callbackHazards(rdram, GPR_U32(ctx, 4));
}
struct Hooks
{
    float32x4_t axisDirZY(float32x4_t dir, float32x4_t v)
    {
        rec(0x51u);
        float c;
        return standin(dir, v, c);
    }
    void perPoint(uint32_t fn, uint32_t point, uint32_t arg, uint32_t prev, uint32_t sp)
    {
        R5900Context c{};
        SET_GPR_U32(&c, 4, point); SET_GPR_U32(&c, 5, arg); SET_GPR_U32(&c, 6, prev); SET_GPR_U32(&c, 7, fn); SET_GPR_U32(&c, 9, arg);
        SET_GPR_U32(&c, 29, sp); SET_GPR_U32(&c, 31, y2::strand::kCallbackReturn);
        stubCall(g_ramB, &c, fn, y2::strand::kCallbackReturn, sp);
    }
};

// A frame: a rotation (from a random unit quaternion) and an origin, or random floats.
static void putMatrix(uint8_t *ram, uint32_t at, bool real, float3_t_dummy *)
{
}
'''

DRIVER2 = r'''
static void matrix(uint8_t *ram, uint32_t at, int kind, float ox, float oy, float oz)
{
    if (kind == 0)
    {
        float x = rf(-1, 1), y = rf(-1, 1), z = rf(-1, 1), w = rf(-1, 1);
        float n = std::sqrt(x * x + y * y + z * z + w * w);
        if (n < 1e-3f) { x = 0; y = 0; z = 0; w = 1; n = 1; }
        x /= n; y /= n; z /= n; w /= n;
        const float m[12] = {1 - 2 * (y * y + z * z), 2 * (x * y + z * w), 2 * (x * z - y * w),
                             2 * (x * y - z * w), 1 - 2 * (x * x + z * z), 2 * (y * z + x * w),
                             2 * (x * z + y * w), 2 * (y * z - x * w), 1 - 2 * (x * x + y * y)};
        for (int r = 0; r < 3; ++r)
        {
            for (int c = 0; c < 3; ++c) wf(ram, at + 16u * r + 4u * c, m[3 * r + c]);
            wf(ram, at + 16u * r + 12u, small(4) ? 0.0f : rf(-1, 1));
        }
        wf(ram, at + 48u, ox); wf(ram, at + 52u, oy); wf(ram, at + 56u, oz); wf(ram, at + 60u, small(4) ? 1.0f : rf(-2, 2));
    }
    else
        for (int i = 0; i < 16; ++i) w32(ram, at + 4u * i, small(3) ? fbits(rf(-3, 3)) : odd(false));
}
// Space: [lo, hi) taken by the world's pieces (no overlap unless a hazard asks), 16-aligned.
static std::vector<std::pair<uint32_t, uint32_t>> g_taken;
static bool freeAt(uint32_t a, uint32_t n)
{
    if (a < 0x100000u || a + n > 0x1F00000u) return false;
    static const uint32_t fixed[][2] = {{0x13B0000u, 0x13C0000u}, {0x1460000u, 0x1470000u}, {0x1E0000u, 0x220000u}};
    for (auto &f : fixed) if (a < f[1] && f[0] < a + n) return false;
    for (auto &t : g_taken) if (a < t.second && t.first < a + n + 64u && t.first < a + n) return false;
    return true;
}
static uint32_t take(uint32_t n, uint32_t align = 16u, uint32_t mis = 0u)
{
    for (;;)
    {
        uint32_t a = (0x100000u + (uint32_t)(nx() % 0x1E00000u)) & ~(align - 1u);
        a += mis;
        if (freeAt(a & ~0xFu, n + 32u)) { g_taken.push_back({a & ~0xFu, (a & ~0xFu) + n + 32u}); return a; }
    }
}
static float g_nonFiniteRate;
static uint32_t pointValue(float c, double spread, bool nonFinite)
{
    if (small(40) == 0) return odd(nonFinite);
    return fbits(c + rf(-spread, spread));
}
static void makeWorld(uint8_t *ram)
{
    g_taken.clear();
    World &w = g_w;
    w.hz = (int)small(NHZ_);
    const int rr = (int)small(100);
    w.R = rr < 5 ? 0 : rr < 15 ? 1 : rr < 75 ? 2 + (int)small(4) : 6 + (int)small(7);
    w.C = small(12) == 0 ? 1 : 2 + (int)small(9);
    if (w.hz >= 2 && w.hz <= 7) w.C = 2 + (int)small(2); // (a strand over a record: its points 1-2 inside the record's slack)
    const bool nonFinite = w.hz == 0 && small(5) == 0;
    // (1 in 6 of hazard 0) the set over the anchor vector: its grid word is the anchor's y (0x14669f4), which the frames write
    // (y1, not in front: the two frames the same, the anchor's z negative), so the walk's grid is another one (its counts)
    const bool setOver = w.hz == 0 && small(6) == 0;
    // the bones (bone 0 at +0, bone 10 at +0x280), the owner, the parameter block
    w.bones = take(0x2C0u, 16u, small(4) == 0 ? 4u * small(4) : 0u);
    const float ox = rf(-50, 50), oy = rf(-5, 5), oz = rf(-50, 50);
    const int mk = !setOver && small(8) == 0 ? 1 : 0;
    matrix(ram, w.bones & ~0xFu, mk, ox + rf(-0.3, 0.3), oy + rf(-0.3, 0.3), oz + rf(-0.3, 0.3));
    if (setOver || small(10) == 0) // the two frames the same: anchors that can coincide (distance 0)
        std::memcpy(ram + ((w.bones + 0x280u) & ~0xFu), ram + (w.bones & ~0xFu), 64);
    else
        matrix(ram, (w.bones + 0x280u) & ~0xFu, mk, ox + rf(-0.3, 0.3), oy + rf(-0.3, 0.3), oz + rf(-0.3, 0.3));
    // (1 in 12) odd words in the bones: denormals, huge, the clamp value, Inf / NaN (the callees clamp their operands)
    if (!setOver && small(12) == 0)
        for (int i = 0, n = 1 + (int)small(3); i < n; ++i)
            w32(ram, ((small(2) ? w.bones + 0x280u : w.bones) & ~0xFu) + 4u * small(16), odd(true));
    w.owner = take(0x160u, 4u);
    w32(ram, w.owner + 0x158u, w.bones);
    w.pblock = take(0x18u, 4u);
    const bool same = setOver || small(10) == 0;
    const float len = rf(-0.5, 0.5), yy = rf(-0.5, 0.5);
    wf(ram, w.pblock + 0u, len); wf(ram, w.pblock + 4u, same ? len : rf(-0.5, 0.5));
    wf(ram, w.pblock + 8u, yy); wf(ram, w.pblock + 12u, same ? yy : rf(-0.5, 0.5));
    const int16_t scale = small(6) == 0 ? 0 : (int16_t)((int)small(21) - 10);
    w16(ram, w.pblock + 0x10u, (uint16_t)scale);
    const uint16_t ang = (uint16_t)nx();
    const uint16_t ang0 = small(8) == 0 ? (uint16_t)small(0x10000) : (uint16_t)(small(0x2000) - 0x1000);
    w16(ram, w.pblock + 0x12u, ang0);
    w16(ram, w.pblock + 0x14u, same ? ang0 : ang);
    const bool near = small(3) != 0; // points along the frames' cylinders (no turn about x)
    if (near) { w16(ram, w.pblock + 0x12u, 0); w16(ram, w.pblock + 0x14u, 0); }
    // the frames' cylinders (with no turn): the origin and the axes
    float fo[2][3], fax[2][3][3];
    for (int f = 0; f < 2; ++f)
    {
        const uint32_t m = f == 0 ? (w.bones + 0x280u) & ~0xFu : w.bones & ~0xFu;
        float ax[4][3];
        for (int r = 0; r < 4; ++r) for (int c = 0; c < 3; ++c) ax[r][c] = bitsf(r32(ram, m + 16u * r + 4u * c));
        const float len = bitsf(r32(ram, w.pblock + 4u * f)), y = bitsf(r32(ram, w.pblock + 8u + 4u * f)), sh = (float)scale * 0.2f;
        for (int c = 0; c < 3; ++c)
        {
            fo[f][c] = ax[3][c] + ax[2][c] * len - ax[1][c] * (sh - y);
            for (int r = 0; r < 3; ++r) fax[f][r][c] = ax[r][c];
        }
    }
    // the global vectors, the callbacks
    for (int i = 0; i < 4; ++i) wf(ram, 0x14669F0u + 4u * i, i == 3 ? (small(4) ? 1.0f : rf(-2, 2)) : rf(-0.3, 0.3));
    {
        const int k = (int)small(10);
        const uint32_t fns[] = {0x13BA928u, 0x13BAAC8u, 0x13BAC98u, 0x13BB078u, 0x13BB218u, 0x13BB280u, 0x13BB470u};
        w32(ram, 0x14669E0u, k < 4 ? 0u : fns[small(7)]);
        w32(ram, 0x14669E4u, (uint32_t)nx());
        w32(ram, 0x14669E8u, (k < 2 || (k >= 4 && k < 7)) ? 0u : fns[small(7)]);
        w32(ram, 0x14669ECu, (uint32_t)nx());
    }
    // the relocated vectors: their lui / addiu words, the vectors
    {
        const uint32_t relA = take(16u, 16u, small(4) == 0 ? 4u * small(4) : 0u), relB = take(16u, 16u, small(4) == 0 ? 4u * small(4) : 0u);
        auto link = [&](uint32_t hi, uint32_t lo, uint32_t a)
        {
            const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
            w32(ram, hi, (r32(ram, hi) & 0xFFFF0000u) | (h & 0xFFFFu));
            w32(ram, lo, (r32(ram, lo) & 0xFFFF0000u) | l);
        };
        link(0x13B9154u, 0x13B915Cu, relA);
        link(0x13B9188u, 0x13B9190u, relB);
        for (int i = 0; i < 4; ++i) { wf(ram, (relA & ~0xFu) + 4u * i, rf(-1, 1)); wf(ram, (relB & ~0xFu) + 4u * i, rf(-1, 1)); }
    }
    // the grid, the rows, the row parameters, the limits, the points
    w.set = take(0x10u, 4u);
    w.grid = take(0x2Cu, 4u);
    w.rows = take(0x18u * (w.R + 1), 4u);
    const int np = w.R > 0 ? w.R : 1;
    w.params = take(0x24u * np + 16u, 4u, 0u);
    if (w.hz == 3) w.params = (w.params & ~0xFu) + 12u; // row 0's length at a qword
    if (setOver) w.set = 0x14669F4u;
    w32(ram, w.set + 0u, w.grid);
    w32(ram, w.set + 4u, (uint32_t)nx()); w32(ram, w.set + 8u, (uint32_t)nx());
    w32(ram, w.set + 0xCu, w.rows);
    if (setOver)
    {
        wf(ram, w.set + 4u, rf(-1.0, -0.2)); // the anchor's z: behind the first frame
        wf(ram, w.set + 8u, 1.0f);           // its w
        const uint32_t g2 = take(0x2Cu, 4u);
        w32(ram, g2 + 4u, small(w.R + 1));
        w32(ram, g2 + 8u, 1u + small(w.C));
        w32(ram, g2 + 0x28u, w.params);
        w32(ram, w.pblock + 0xCu, g2);       // y1: the second grid's address
        for (int i = 0; i < 16; ++i) wf(ram, 0x1E0F00u + 4u * i, i % 5 == 0 ? 1.0f : 0.0f); // (the unit matrix exact: rigid frames)
        for (uint32_t b : {w.bones & ~0xFu, (w.bones + 0x280u) & ~0xFu}) // (and the bones' w lanes 0, 0, 0, 1)
            for (int r = 0; r < 4; ++r) wf(ram, b + 16u * r + 12u, r == 3 ? 1.0f : 0.0f);
        ++g_setOver;
    }
    w32(ram, w.grid + 4u, (uint32_t)w.R);
    w32(ram, w.grid + 8u, (uint32_t)w.C);
    w32(ram, w.grid + 0x28u, w.params);
    const float rest = rf(0.02, 0.3), longest = rest * rf(0.8, 1.6);
    for (int i = 0; i < np; ++i)
    {
        const uint32_t lim = take(8u, 4u);
        const float L = rf(0.02, 0.3);
        wf(ram, lim, L); wf(ram, lim + 4u, small(30) == 0 ? bitsf(odd(nonFinite)) : 1.0f / (L * rf(0.8, 1.6)));
        w32(ram, w.params + 0x24u * i, lim);
        wf(ram, w.params + 0x24u * i + 4u, i == 0 ? rest : rf(0, 1));
        wf(ram, w.params + 0x24u * i + 8u, i == 0 ? (small(30) == 0 ? bitsf(odd(nonFinite)) : 1.0f / longest) : rf(0, 1));
    }
    w.alt = take(16u * (w.C + 2), 16u);
    for (int i = 0; i < 4 * (w.C + 2); ++i) wf(ram, w.alt + 4u * i, rf(-1, 1));
    const float cx = ox + rf(-0.5, 0.5), cy = oy + rf(-1, 1), cz = oz + rf(-0.5, 0.5);
    for (int i = 0; i < w.R && i < 16; ++i)
    {
        uint32_t p = take(16u * w.C, 16u, small(6) == 0 ? 4u * small(4) : 0u);
        if (w.hz == 1 && i > 0 && small(2)) p = w.pos[small(i)] + 16u * small(3); // (within the buffer's slack)
        w.pos[i] = p;
        w32(ram, w.rows + 0x18u * i + 0x10u, p);
        for (int k = 0; k < 4; ++k) w32(ram, w.rows + 0x18u * i + 4u * k, (uint32_t)nx());
        w32(ram, w.rows + 0x18u * i + 0x14u, (uint32_t)nx());
        const double spread = small(3) == 0 ? 0.08 : small(2) ? 0.3 : 3.0;
        const int f = (int)small(2);
        const bool along = near && small(4) != 0;
        const float t0 = rf(-1.5, 1.5), step = rf(-0.3, 0.3), half = small(2) ? 0.3f : 0.12f;
        for (int k = 0; k < w.C; ++k)
        {
            const uint32_t q = (p & ~0xFu) + 16u * k;
            float v[3];
            const float a = rf(-half, half), b = rf(-half, half), tz = t0 + step * k;
            for (int c = 0; c < 3; ++c) v[c] = fo[f][c] + fax[f][2][c] * tz + fax[f][0][c] * a + fax[f][1][c] * b;
            w32(ram, q + 0u, along ? (small(40) ? fbits(v[0]) : odd(nonFinite)) : pointValue(cx + 0.1f * k, spread, nonFinite));
            w32(ram, q + 4u, along ? (small(40) ? fbits(v[1]) : odd(nonFinite)) : pointValue(cy - 0.1f * k, spread, nonFinite));
            w32(ram, q + 8u, along ? (small(40) ? fbits(v[2]) : odd(nonFinite)) : pointValue(cz, spread, nonFinite));
            w32(ram, q + 12u, small(10) < 7 ? fbits(1.0f) : small(2) ? fbits(0.0f) : pointValue(0.0f, 2.0, nonFinite));
        }
    }
    // the hazards over the points (the relaxation writes points k >= 1 of strands >= 1 and <= R - 2)
    if (w.R >= 2 && w.C >= 2)
    {
        const uint32_t victim = w.R > 2 ? 1u + small(w.R - 2) : small(2);
        auto aim = [&](uint32_t at) // a strand's point 1 over `at` (aligned): that strand's position moved there
        {
            const uint32_t p = (at & ~0xFu) - 16u;
            w.pos[victim] = p;
            w32(ram, w.rows + 0x18u * victim + 0x10u, p);
            for (int k = 0; k < w.C; ++k)
                if (k != 1 && freeAt(p + 16u * k, 16u))
                    for (int j = 0; j < 4; ++j) wf(ram, p + 16u * k + 4u * j, rf(-0.5, 0.5));
        };
        switch (w.hz)
        {
        case 2: aim(r32(ram, w.params + 0x24u * small(w.R - 1)) & ~0xFu); ++g_hzHits[2]; break;
        case 3: aim(w.params + 4u); ++g_hzHits[3]; break;
        case 4: aim(0x14669F0u); ++g_hzHits[4]; break;
        case 5: aim(0x14669E0u); ++g_hzHits[5]; break;
        case 6: aim(w.bones & ~0xFu); ++g_hzHits[6]; break;
        case 7: aim(w.pblock & ~0xFu); ++g_hzHits[7]; break;
        default: break;
        }
    }
    if (w.hz == 1) ++g_hzHits[1];
    // sp: the frame and the callees' below it clear of the world
    for (;;)
    {
        const uint32_t sp = (0x100000u + (uint32_t)(nx() % 0x1E00000u)) & ~0xFu;
        if (freeAt(sp - 0x1000u, 0x1040u)) { w.sp = sp; break; }
    }
}

int main(int argc, char **argv)
{
    const int cases = argc > 1 ? std::atoi(argv[1]) : 1000;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 10) : 1;
    const int mode = argc > 3 ? std::atoi(argv[3]) : 0;
    if (mode == 1) ps2SetEeFloatingPointMode();
    g_ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    g_ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    // the fixed data: the module's code words, the unit matrix (and its neighbours), the sine table
    for (unsigned i = 0; i < sizeof(kCode) / 4; ++i) w32(g_ramA, 0x13B8DC8u + 4u * i, kCode[i]);
    g_x = 0x1234567ULL ^ seed;
    for (int i = 0; i <= 0x4000; ++i) wf(g_ramA, 0x202EC0u + 4u * i, small(200) ? (float)std::cos(i * 3.14159265358979 / 32768.0) : rf(-1, 1)); // (the quarter wave: cos)
    unsigned bad = 0, done = 0, outside = 0, inFront = 0, third0 = 0, withCb = 0, cbScaleOff = 0;
    for (int n = 0; n < cases; ++n)
    {
        g_seed = seed * 1000003ULL + (uint64_t)n;
        g_x = g_seed ? g_seed : 1;
        // the unit matrix the x turn starts from (and the next qwords): exact, or (1 in 10) perturbed
        for (int i = 0; i < 0x20; ++i) wf(g_ramA, 0x1E0F00u + 4u * i, (i < 16 && i % 5 == 0) ? 1.0f : i < 16 ? 0.0f : rf(-1, 1));
        if (small(10) == 0) wf(g_ramA, 0x1E0F00u + 4u * small(16), rf(-1, 1));
        if (small(40) == 0) w32(g_ramA, 0x1E0F00u + 4u * small(16), odd(true)); // (and 1 in 40 an odd word)
        makeWorld(g_ramA);
        std::memcpy(g_ramB, g_ramA, PS2_RAM_SIZE);
        const World w = g_w;
        // the old body on A
        R5900Context ctx;
        for (int i = 0; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx.r[i], lh, 16); }
        std::memset(&ctx.r[0], 0, 16);
        for (int i = 0; i < 32; ++i) ctx.f[i] = small(8) ? rf(-10, 10) : bitsf(odd(true));
        for (int i = 0; i < 32; ++i) { float v[4]; for (auto &x : v) x = small(8) ? rf(-10, 10) : bitsf(odd(true)); std::memcpy(&ctx.vu0_vf[i], v, 16); }
        { float v[4] = {0, 0, 0, 1}; std::memcpy(&ctx.vu0_vf[0], v, 16); }
        { float v[4]; for (auto &x : v) x = rf(-1, 1); std::memcpy(&ctx.vu0_acc, v, 16); }
        ctx.vu0_q = rf(-1, 1); ctx.vu0_status = (uint16_t)nx(); ctx.fcr31 = (uint32_t)nx() & 0x0183FFFFu; ctx.hi = nx(); ctx.lo = nx();
        SET_GPR_U32(&ctx, 4, w.set); SET_GPR_U32(&ctx, 5, w.owner); SET_GPR_U32(&ctx, 6, w.pblock);
        SET_GPR_U32(&ctx, 29, w.sp); SET_GPR_U32(&ctx, 31, 0x13BA2A0u);
        ctx.pc = 0x13B8DC8u;
        const R5900Context before = ctx;
        g_rec[0].clear(); g_rec[1].clear();
        g_side = 0; g_calls = 0; g_cur = g_ramA;
        const unsigned q0 = g_qCalls;
        decomp_gc13b8dc8::strandsD1(g_ramA, &ctx, &g_rt);
        const char *what = nullptr;
        if (ctx.pc != 0x13BA2A0u) what = "pc";
        for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 29, 30, 31})
            if (GPR_U64(&ctx, r) != GPR_U64(&before, r)) what = "callee-saved GPR";
        for (int f = 20; f < 32; ++f)
            if (fbits(ctx.f[f]) != fbits(before.f[f])) what = "callee-saved FPR";
        // the new solver on B
        g_side = 1; g_calls = 0; g_cur = g_ramB;
        Hooks h;
        const y2::strand::Result res = y2::strand::solve(y2::strand::Ram{g_ramB}, h, w.set, w.owner, w.pblock, w.sp);
        if (res != y2::strand::Result::Done) { what = "outside"; ++outside; }
        if (!what && g_rec[0] != g_rec[1]) what = "calls";
        uint32_t at = 0;
        if (!what)
        {
            const uint32_t lo = w.sp - 0x1000u;
            if (std::memcmp(g_ramA, g_ramB, lo)) { what = "memory"; while (g_ramA[at] == g_ramB[at]) ++at; }
            else if (std::memcmp(g_ramA + w.sp, g_ramB + w.sp, PS2_RAM_SIZE - w.sp)) { what = "memory"; at = w.sp; while (g_ramA[at] == g_ramB[at]) ++at; }
        }
        ++done;
        if (g_qCalls > q0) ++inFront;
        if (w.R > 0 && (r32(g_ramA, 0x14669E0u) || r32(g_ramA, 0x14669E8u))) ++withCb;
        g_kinds[w.R == 0 ? 0 : w.R == 1 ? 1 : w.C == 1 ? 2 : 3]++;
        if (what)
        {
            ++bad;
            if (bad <= 8)
                std::printf("DIFF case %d seed %llu: %s at 0x%x (A %02x B %02x) R %d C %d hazard %d calls %zu / %zu\n", n, (unsigned long long)g_seed, what, at,
                            g_ramA[at], g_ramB[at], w.R, w.C, w.hz, g_rec[0].size(), g_rec[1].size());
        }
    }
    std::printf("RESULT %u %u %u %u %u %u %u %u\n", done, bad, outside, g_cbCalls, g_qCalls, inFront, withCb, g_setOver);
    std::printf("HZ");
    for (int i = 0; i < NHZ_; ++i) std::printf(" %u", g_hzHits[i]);
    std::printf("\nKINDS %u %u %u %u\n", g_kinds[0], g_kinds[1], g_kinds[2], g_kinds[3]);
    std::printf("BR");
    for (int i = 0; i < @NBR@; ++i) std::printf(" %s:%u/%u", kBrNames[i], g_br[i][0], g_br[i][1]);
    std::printf("\n");
    return 0;
}
'''

MUTANTS = {
    1: ('            vst1q_f32(p, sel(b, vadd(b, sel(d, vmul(d, vdupq_n_f32(t)), kXYZ)), kXYZ));',
        '            vst1q_f32(p, sel(vld1q_f32(p), vadd(b, sel(d, vmul(d, vdupq_n_f32(t)), kXYZ)), kXYZ));'),       # keep: w from p
    2: ('                        keep(pB0 + 4 * k, pB1 + 4 * k, B.length, B.maxInv);',
        '                        keep(pB1 + 4 * k, pB0 + 4 * k, B.length, B.maxInv);'),                                # the second pair's roles
    3: ('                    for (int32_t k = 1; k < C; ++k)\n', '                    for (int32_t k = 0; k < C; ++k)\n'),  # relax from point 0
    4: ('            const uint32_t position = rows[row].position; // (a callback may have moved it)',
        '            const uint32_t position = r.ptr<Row>(set->rows)[row].position;'),                                  # the set's rows re-read
    5: ('                keep(p, prev, length, maxInv);\n                const V L1',
        '                keep(p, prev, rp0->length, maxInv);\n                const V L1'),                              # row 0's length re-read
    6: ('            if (cb[0].fn != 0u && P->scale > 0)', '            if (cb[0].fn != 0u && P->scale >= 0)'),      # the callback's sign test
    7: ('                if (fn != 0u)\n                    hooks.perPoint(fn, position + 16u * static_cast<uint32_t>(k + 1), arg, position + 16u * static_cast<uint32_t>(k), calleeSp);',
        '                if (fn != 0u)\n                    hooks.perPoint(fn, position + 16u * static_cast<uint32_t>(k + 1), arg, position + 16u * static_cast<uint32_t>(k + 1), calleeSp);'),  # a2
    8: ('                anchor[1] = -shoulder;', '                anchor[1] = shoulder;'),                                # the third anchor's height
    # (9's first form, the inverse's w without its vsub, was equivalent: the transposed rows' w are 0 and negT's w 0, so the ACC's w
    # is 0 before the vsub as after it)
    9: ('        origin = sel(origin, vadd(origin, unitW()), kW);\n', ''),                                              # the inverse's w 1
    10: ('                M3.r[3] = vsetq_lane_f32(1.0f, anchor1, 3);', '                M3.r[3] = anchor1;'),             # the third origin's w
    11: ('        M1 = turnedX(r, M1, P->angle0);\n        M2 = turnedX(r, M2, P->angle1);',
         '        M1 = turnedX(r, M1, P->angle1);\n        M2 = turnedX(r, M2, P->angle0);'),                             # the angles
    12: ('                if (ln<2>(L1) < 0.0f || !third)', '                if (ln<2>(L1) < 0.0f)'),                       # no third frame
    13: ('        const uint32_t calleeSp = sp - kFrame;', '        const uint32_t calleeSp = sp;'),                       # the callback's sp
    14: ('                    const Limit A = r.get<Limit>(la), B = r.get<Limit>(lb);',
         '                    const Limit B = r.get<Limit>(la), A = r.get<Limit>(lb);'),                                # the limits
    15: ('                const uint32_t relA = r.linked(kRelAHi, kRelALo), relB = r.linked(kRelBHi, kRelBLo);',
         '                const uint32_t relB = r.linked(kRelAHi, kRelALo), relA = r.linked(kRelBHi, kRelBLo);'),       # the relocated vectors
    16: ('        const float shoulder = static_cast<float>(static_cast<int32_t>(P->scale)) * fromBits(kFifth);\n',
         '        const float shoulder = static_cast<float>(static_cast<int32_t>(P->scale)) * 0.2f;\n'),               # 0.2's bits
    17: ('        const int32_t R = g->rows, C = g->cols;\n        if (R == 0)',
         '        const int32_t R = grid->rows, C = grid->cols;\n        if (R == 0)'),                                   # the walk's counts from the old grid
    18: ('                    const uint32_t paramsAt2 = grid->params;', '                    const uint32_t paramsAt2 = r.get<uint32_t>(gridAt + 0x24u);'),  # wrong field
    19: ('            if (cb[1].fn != 0u && P->scale < 0)\n            {\n                fn = cb[1].fn;',
         '            if (cb[1].fn != 0u && P->scale < 0)\n            {\n                fn = cb[0].fn;'),                 # callback b's address
    20: ('        if (!(f < fromBits(kRadius2)))', '        if (!(f <= fromBits(kRadius2) * 1.0001f))'),                 # the cylinder's radius
    21: ('            o.r[i] = applyCallee(in, t.r[i]);', '            o.r[i] = apply(in, t.r[i]);'),                         # the x turn without the operand clamp
}


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    for root in (MAIN,):
        for dp, dn, fn in os.walk(os.path.join(root, 'build/agent-scratch')):
            if 'sse2neon.h' in fn and '_deps' in dp:
                return dp
            if dp.count(os.sep) - root.count(os.sep) > 6:
                dn[:] = []
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_gc13b8dc8.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    lines = t.split('\n')
    s = next(i for i, l in enumerate(lines) if l == 'namespace decomp_gc13b8dc8' and 'D1_COUNTER' in lines[i + 2])
    e = next(i for i, l in enumerate(lines) if l == '#undef LIFT_CALL')
    body = '\n'.join(lines[s:e + 1]) + '\n}\n'
    names = []
    body = BRANCH.sub(lambda m: 'const bool %s = cov(%d, %s);' % (m.group(2), names.append(m.group(3)) or len(names) - 1,
                                                                      m.group(1).split('=', 1)[1].strip()[:-1]), body)
    return body, names


def build(tmp, mutant, opt, covflags=False):
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc, exist_ok=True)
    ov = os.path.join(WT, 'game/overrides')
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(SOTC_DECOMP_STUB)
    for h in ('d1_native.h', 'd1_alias.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(ov, h)).read())
    hdr = open(os.path.join(ov, 'y2_strands.h')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert hdr.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, hdr.count(x))
        hdr = hdr.replace(x, y, 1)
    open(os.path.join(inc, 'y2_strands.h'), 'w').write(hdr)
    body, names = old_body()
    open(os.path.join(inc, 'old_body.inc'), 'w').write(body)
    gen = ''
    for fn in GEN_FNS:
        gen += open(os.path.join(GEN, fn + '.cpp')).read() + '\n'
    open(os.path.join(inc, 'gen_all.cpp'), 'w').write(gen)
    code = ', '.join('0x%08xu' % (elf.read32(a) or 0) for a in range(0x13B8DC8, 0x13B9EE8, 4))
    decls = '\n'.join('void %s(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);' % f for f in GEN_FNS)
    decls += '\nvoid stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);\n'
    drv = DRIVER.split('// A frame: a rotation')[0] + DRIVER2
    drv = drv.replace('@GENDECLS@', decls).replace('@CODE@', code).replace('@NBR@', str(len(names))).replace('NHZ_', str(NHZ))
    drv = drv.replace('static unsigned g_br[%d][2];' % len(names),
                      'static unsigned g_br[%d][2];\nstatic const char *kBrNames[%d] = {%s};' % (len(names), len(names), ', '.join('"%s"' % n for n in names)))
    drv = drv.replace('#include <fenv.h>', '#include <fenv.h>\n#include <algorithm>')
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(drv)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), names, inc


def run_all(exe, cases, seed, jobs, env=None):
    per = [cases // jobs + (1 if i < cases % jobs else 0) for i in range(jobs)]

    def job(i):
        e = dict(os.environ)
        if env:
            e.update(env(i))
        return subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(seed * 101 + i), str(i % 2)], capture_output=True, text=True, env=e).stdout
    with ThreadPoolExecutor(jobs) as ex:
        return list(ex.map(job, range(jobs)))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=29)
    ap.add_argument('--jobs', type=int, default=4)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        exe, cmd, names, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = run_all(exe, a.cases, a.seed, a.jobs, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            hdr = os.path.join(inc, 'y2_strands.h')
            show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', hdr],
                                  capture_output=True, text=True).stdout
            rep = subprocess.run(['xcrun', 'llvm-cov', 'report', exe, '-instr-profile=' + prof, '-show-branch-summary', hdr], capture_output=True, text=True).stdout
            print(rep)
            zero = [l for l in show.split('\n') if 'Branch (' in l and (': 0]' in l or 'True: 0,' in l)]
            print('y2_strands.h branch sides never taken (%d):' % len(zero))
            for l in zero:
                print('  ' + l.strip())
    tot = [0] * 8
    hz = [0] * NHZ
    kinds = [0] * 4
    br = [[0, 0] for _ in names]
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('HZ'):
                hz = [x + int(y) for x, y in zip(hz, line.split()[1:])]
            elif line.startswith('KINDS'):
                kinds = [x + int(y) for x, y in zip(kinds, line.split()[1:])]
            elif line.startswith('BR'):
                for i, it in enumerate(line.split()[1:]):
                    nt, tk = it.split(':')[1].split('/')
                    br[i][0] += int(nt)
                    br[i][1] += int(tk)
    cases, bad, outside, cbc, qc, front, withcb, setover = tot[:8]
    print('%d cases (both float modes), %d differ, %d outside the contract; per-point callback calls %d (cases with a callback set %d), '
          'quaternion calls %d (in front %d)' % (cases, bad, outside, cbc, withcb, qc, front))
    print('  R 0 / R 1 / C 1 / both > 1: %s; hazards 0-8 (cases / writes): %s; the set over the anchor (the walk on another grid): %d'
          % (' / '.join(map(str, kinds)), ' '.join(map(str, hz)), setover))
    missed = [(n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0]
    print('  old body branches (not taken / taken): ' + ' '.join('%s:%d/%d' % (n, x, y) for n, (x, y) in zip(names, br)))
    print('  old body branch ways never reached: %s' % (', '.join('%s %s' % m for m in missed) if missed else 'none'))
    print('nb29_strandcheck%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, bad))
    sys.exit(1 if bad or (missed and not a.mutant) else 0)


if __name__ == '__main__':
    main()
