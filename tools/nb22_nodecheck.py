#!/usr/bin/env python3
"""nb22_nodecheck.py (round NB22): the check of game/overrides/nodeinterp_core.h, CalcNodeInterp's (0x10bb258) fast core, as
release runs the slot (the core; its declines to nodeinterp_exact.h), against the recompiled function
(build/agent-scratch/x1/runner/CalcNodeInterp_0x10bb258.cpp). tools/nb21_symcheck.py's driver: both compiled for the host with
the tree's ps2_runtime_macros.h (sse2neon, the stub PS2Runtime), run in the game thread's floating-point mode from the same
random state (every GPR at 128 bits, hi / lo, FPU, fcr31, VU0 vf / ACC / Q / status, g_ps2xFpuZeroFast either way), compared
bit for bit: the calls' records, the end state, all 32 MB.
The callees run for real on both sides (the core inlines them): memset (0x1283d0) as the runtime's stub (a2 bytes of a1 at a0,
v0 = a0's 128 bits), SetQuaternionByAxisRotateVWithNoRegularize (0x1bbda8) and iosGetTableSin / Cos (0x1be520 / 0x1be570) as
their generated functions; any other target (a case with a jal word changed: the core declines) goes to one recording stub.
The memory: the function's own code words from the boot ELF at 0x10bb258 (the relocation sites linked per case, as
tools/nb15_nodecheck.py's cases), the sin table (0x202ec0: .bss, sin(i pi / 32768) as the boot fills it) and the axes from the ELF, the object / class / motion object /
skeleton / pose arrays in nb15's shapes (characters of type 9 / 0x16 and others, kinds A B C D and none, 0-24 nodes and a
negative count, roots, the twist flag, weights below / at / above 1 and edge floats, aliasing arrays, out over the frame).
The generated function's branches are counted (both ways).
Compiled with -frounding-math: ps2FpuDivide sets round-to-nearest around its quotient (fesetround); without the flag clang
may move a neighbouring mul.s across that call on one side only (seen: 1 case in 20 000, the exact body and the core both
differing from the generated function in the twist angle's last bit). NB22_SEED=<seed> runs one case, NB22_EXACT=1 runs the
exact body as the slot (diagnosis).

usage: nb22_nodecheck.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--bench]   (exit 1 on any difference)
  --mutant K: a deliberately wrong copy of nodeinterp_core.h; expects differences.
  --bench: ns per call of the core, the exact body and the generated function (-O2, realistic cases).
"""
import argparse
import math
import struct
import os
import re
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')
sys.path.insert(0, TOOLS)

FN = 'CalcNodeInterp_0x10bb258'
CALLEES = ['SetQuaternionByAxisRotateVWithNoRegularize_0x1bbda8', 'iosGetTableSin_0x1be520', 'iosGetTableCos_0x1be570']
ENTRY, END = 0x010BB258, 0x010BBA60
TABLE, TABLE_N = 0x00202EC0, 0x4001
NEVER = {}  # branch ways impossible by construction: none

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <chrono>
#include <vector>
static unsigned g_br[@NBR@][2]; // the generated function's branches: [not taken, taken]
static inline bool cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; return t; }
#include "nodeinterp_core.h"
@FWD@
#include "gen_fn.cpp"
#include "gen_c0.cpp"
#include "gen_c1.cpp"
#include "gen_c2.cpp"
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
static const uint32_t kCode[] = {@CODE@};
static const uint32_t kTable[] = {@TABLE@};
static const uint32_t kAxes[2][4] = {@AXES@}; // the ELF's qwords at 0x1e0fa0 / 0x1e0fc0
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static double unif() { return (double)(nx() >> 11) * (1.0 / 9007199254740992.0); }
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static uint32_t rfloat(double lo, double hi) { return fbits((float)(lo + (hi - lo) * unif())); }
static uint32_t odd()
{
    const uint32_t s = small(2) << 31;
    switch (small(7))
    {
    case 0: return s;
    case 1: return s | (1u + small((1u << 23) - 1u));
    case 2: return s | 0x7F800000u;
    case 3: return s | 0x7F800000u | (1u + small((1u << 23) - 1u));
    case 4: return s | ((250u + small(5)) << 23) | small(1u << 23);
    case 5: return s | ((1u + small(3)) << 23) | small(1u << 23);
    default: return (uint32_t)nx();
    }
}
static uint8_t *g_ram;
static void w32(uint32_t a, uint32_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t r32(uint32_t a) { uint32_t v; std::memcpy(&v, g_ram + (a & PS2_RAM_MASK), 4); return v; }
static void wrand(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; ++i) g_ram[(a + i) & PS2_RAM_MASK] = (uint8_t)nx(); }
static void quat(uint32_t a, bool real)
{
    if (!real) { for (int i = 0; i < 4; ++i) w32(a + 4u * i, (uint32_t)nx()); return; }
    double v[4], n = 0.0;
    for (int i = 0; i < 4; ++i) { double u = 0.0; for (int k = 0; k < 6; ++k) u += unif(); v[i] = u - 3.0; n += v[i] * v[i]; }
    n = n > 0.0 ? std::sqrt(n) : 1.0;
    for (int i = 0; i < 4; ++i) w32(a + 4u * i, fbits((float)(v[i] / n)));
    if (unif() < 0.03) w32(a + 4u * small(4), odd());
}
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls, g_memsets, g_quats, g_others;
static bool g_gen;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    PS2Runtime rt;
    if (target == 0x1283D0u) // memset: the runtime's stub
    {
        const uint32_t a0 = GPR_U32(ctx, 4), n = GPR_U32(ctx, 6);
        for (uint32_t i = 0; i < n; ++i) rdram[(a0 + i) & PS2_RAM_MASK] = (uint8_t)GPR_U32(ctx, 5);
        ctx->r[2] = ctx->r[4];
        if (g_gen) ++g_memsets;
        return;
    }
    if (target == 0x1BBDA8u || target == 0x1BE520u || target == 0x1BE570u) // the generated callees
    {
        ctx->pc = target;
        if (target == 0x1BBDA8u) { if (g_gen) ++g_quats; SetQuaternionByAxisRotateVWithNoRegularize_0x1bbda8(rdram, ctx, &rt); }
        else if (target == 0x1BE520u) iosGetTableSin_0x1be520(rdram, ctx, &rt);
        else iosGetTableCos_0x1be570(rdram, ctx, &rt);
        return;
    }
    if (g_gen) ++g_others;
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x80u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx(); ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = (uint32_t)nx(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->vu0_vf[i], lh, 16); }
}
namespace nodeinterp_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
// the case's shape (nb15_nodecheck.make_case's), info for the counts
struct Info { int typ; char kind; int n; bool real, relink, decline, blend, twist, overCode; };
static unsigned g_raOver, g_coreRuns, g_overCode;
static unsigned g_kinds[6], g_declines, g_blend, g_full, g_twist, g_nodes;
static Info setup(R5900Context &c, uint64_t seed, int bench)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    Info info{};
    std::memset(&c, 0, sizeof(c));
    // the code, the table, the axes
    for (uint32_t i = 0; i < (uint32_t)(sizeof(kCode) / 4); ++i) w32(@ENTRY@u + 4u * i, kCode[i]);
    for (uint32_t i = 0; i < @TABLEN@u; ++i) w32(@TABLE0@u + 4u * i, kTable[i]);
    for (int a = 0; a < 2; ++a) for (int i = 0; i < 4; ++i) w32(0x1E0FA0u + 0x20u * a + 4u * i, kAxes[a][i]);
    const bool real = bench || unif() < 0.7;
    info.real = real;
    uint32_t cur = 0x00300000u + small(0xC0u) * 0x10000u + 0x800u;
    auto alloc = [&](uint32_t n, uint32_t align) { uint32_t a = (cur + small(4) * 16u + align - 1u) & ~(align - 1u); cur = a + n; return a; };
    auto qword = [&](uint32_t a, const uint32_t *q) { for (int i = 0; i < 4; ++i) w32(a + 4u * i, q[i]); };
    auto patch = [&](uint32_t site, uint32_t half) { w32(site, (r32(site) & 0xFFFF0000u) | (half & 0xFFFFu)); };
    auto link = [&](uint32_t hi, uint32_t lo, uint32_t addr) { patch(hi, (addr + 0x8000u) >> 16); patch(lo, addr & 0xFFFFu); };
    const bool relink = !bench && unif() < 0.75;
    info.relink = relink;
    uint32_t emptyAt = 0x1E0ED4u, motA = 0x1B7B60u, motB = 0x1B7B60u, motC = 0x1B7B60u;
    uint32_t axes[5] = {0x1E0FC0u, 0x1E0FC0u, 0x1E0FA0u, 0x1E0FC0u, 0x1E0FC0u};
    static const uint32_t axSites[5][2] = {{0x010BB3F0u, 0x010BB3FCu}, {0x010BB4C8u, 0x010BB4F0u}, {0x010BB550u, 0x010BB558u}, {0x010BB5A8u, 0x010BB5B0u}, {0x010BB648u, 0x010BB650u}};
    if (relink)
    {
        emptyAt = alloc(16, 16), motA = alloc(16, 16), motB = alloc(16, 16), motC = alloc(16, 16);
        link(0x010BB380u, 0x010BB384u, emptyAt), link(0x010BB3B4u, 0x010BB3B8u, motA);
        link(0x010BB3C0u, 0x010BB530u, motB), link(0x010BB538u, 0x010BB53Cu, motC);
        if (unif() < 0.3)
            for (int i = 0; i < 5; ++i) { axes[i] = alloc(16, 16); link(axSites[i][0], axSites[i][1], axes[i]); }
    }
    for (int i = 0; i < 5; ++i)
    {
        if (!real || unif() >= 0.7) quat(axes[i], real);
        else { const uint32_t up[4] = {0u, 0x3F800000u, 0u, 0u}; qword(axes[i], up); }
    }
    uint32_t vals[3];
    const uint32_t mots[3] = {motA, motB, motC};
    for (int i = 0; i < 3; ++i)
    {
        int same = -1;
        for (int j = 0; j < i; ++j) if (mots[j] == mots[i]) same = j;
        vals[i] = same >= 0 ? vals[same] : (unif() < 0.9 ? (uint32_t)nx() : 0u);
        w32(mots[i], vals[i]);
    }
    const uint32_t emptyv = (uint32_t)nx();
    w32(emptyAt, emptyv);
    // a jal word changed now and then (another callee: the core declines)
    if (!bench && small(40) == 0)
    {
        static const uint32_t sites[9] = {0x010BB324u, 0x010BB3D0u, 0x010BB40Cu, 0x010BB51Cu, 0x010BB564u, 0x010BB5C0u, 0x010BB660u, 0x010BB858u, 0x010BB8DCu};
        w32(sites[small(9)], 0x0C000000u | (0x00123450u >> 2));
        info.decline = true;
    }
    // the frame
    const uint32_t sp = alloc(0x100, 16) + 0x100;
    cur = sp + 0x40;
    wrand(sp - 0x100, 0x140);
    // the object
    const double t = unif();
    static const int others[] = {0, 1, 8, 10, 0x15, 0x17, 0xFF};
    const int typ = bench ? 9 : t < 0.4 ? 9 : t < 0.8 ? 0x16 : others[small(7)];
    info.typ = typ;
    const uint32_t a0 = alloc(0xC00, unif() < 0.85 ? 16 : 4);
    wrand(a0, 0xC00);
    g_ram[a0 + 8] = (uint8_t)typ;
    const uint32_t s3 = (typ == 9 || typ == 0x16) ? a0 + 0x90u : 0u;
    if (s3 == 0u) wrand(0, 0xC00);
    const uint32_t pos = alloc(16, 16), root = alloc(16, 16);
    if (real) { for (int i = 0; i < 3; ++i) w32(pos + 4u * i, rfloat(-500, 500)); w32(pos + 12u, 0x3F800000u); }
    else quat(pos, false);
    quat(root, real);
    w32(s3 + 0x134u, pos + (bench ? 0u : small(16)));
    w32(s3 + 0x13Cu, root + (bench ? 0u : small(16)));
    const double cn = unif();
    int n = bench ? bench : cn < 0.08 ? 0 : cn < 0.75 ? 1 + (int)small(6) : cn < 0.95 ? 7 + (int)small(18) : -(int)(1u + small(0x7FFFFFFFu));
    info.n = n;
    const uint32_t nn = n > 0 ? (uint32_t)n : 0u;
    const uint32_t table = alloc(16, 16), recs = alloc(0x40u * (nn ? nn : 1u), 16);
    w32(s3 + 0x358u, table);
    w32(table + 4u, (uint32_t)n);
    w32(table + 8u, recs);
    const double rootp = unif();
    for (uint32_t i = 0; i < nn; ++i)
        w32(recs + 0x40u * i + 0x38u, bench ? (i == 0 ? 0xFFFFFFFFu : i - 1u) : unif() < 0.97 ? ((i == 0 || unif() < rootp * 0.6) ? 0xFFFFFFFFu : small(40)) : (uint32_t)nx());
    uint32_t arrs[3];
    for (int i = 0; i < 3; ++i) arrs[i] = alloc(16u * (nn ? nn : 1u), 16);
    const double al = bench ? 1.0 : unif();
    if (al < 0.1) arrs[2] = arrs[1];             // prev = out
    else if (al < 0.15) arrs[2] = arrs[1] + 16u;
    else if (al < 0.2) arrs[0] = arrs[1];
    else if (al < 0.24) arrs[1] = sp - 0x60u;    // out over the frame
    else if (al < 0.27) arrs[2] = s3 + 0x40u;
    // prev over the frame's copy / dot word (the core's faithful way), its last nodes there (not up to the a3 save at +0x60)
    else if (al < 0.30) arrs[2] = sp - 0xE0u + 0x20u - 16u * (nn ? nn - 1u - small(nn < 3u ? nn : 3u) : 0u);
    else if (al < 0.32) arrs[2] = sp - 0xE0u + 0x50u - 16u * (nn ? nn - 1u : 0u);
    else if (al < 0.325) { arrs[2] = 0x010BB850u; info.overCode = true; } // prev over the twist's jal word (the core's guest call)
    else if (al < 0.34) arrs[1 + small(2)] = PS2_RAM_SIZE - 16u * small(nn ? nn : 1u); // an array past the end of RAM
    for (int k = 0; k < 3; ++k) for (uint32_t i = 0; i < nn && i < 64u && !(k == 2 && info.overCode); ++i) quat(arrs[k] + 16u * i, real);
    w32(s3 + 0x2D0u, arrs[0] + (!bench && unif() < 0.1 ? small(16) : 0u));
    w32(s3 + 0x2DCu, arrs[1]);
    w32(s3 + 0x2E0u, arrs[2]);
    static const struct { uint32_t off; double lo, hi; } fl[] = {{0x440, -3.2, 3.2}, {0x728, -3.2, 3.2}, {0x6D4, -50, 50}, {0xA60, -2, 2}, {0x40, -500, 500}, {0x44, -500, 500}, {0x48, -500, 500}};
    for (const auto &e : fl)
        w32(s3 + e.off, real && unif() < 0.95 ? rfloat(e.lo, e.hi) : unif() < 0.5 ? odd() : (uint32_t)nx());
    const double ws = unif();
    const uint32_t weight = bench ? (bench & 1 ? 0x3F000000u : 0x3F800000u) : ws < 0.45 ? fbits((float)unif()) : ws < 0.6 ? 0x3F800000u : ws < 0.8 ? rfloat(1, 3) : odd();
    w32(s3 + 0x724u, weight);
    g_ram[s3 + 0xA29u] = (uint8_t)(bench ? 0u : unif() < 0.5 ? 0u : 1u + small(255));
    info.twist = g_ram[s3 + 0xA29u] != 0u;
    quat((s3 + 0xA50u) & ~15u, real);
    // the class: its handle, the owner, the motion object
    const uint32_t h = alloc(0x240, 16) + 0x220u, cls = h - 8u;
    static const char kinds[] = "ABCDN";
    const char kind = bench ? 'D' : relink ? kinds[small(5)] : "ADN"[small(3)];
    info.kind = kind;
    const uint32_t back = 4u + 4u * small(0x7F), idx = small(4);
    uint32_t w = back | (idx << 18) | ((uint32_t)small(4) << 30);
    uint32_t owner = alloc(0x20, 16);
    if (kind == 'N' && unif() < 0.3) w &= ~0x3FFFFu;
    w32(h, w);
    wrand(h - back - 16u, 16);
    if (kind == 'N' && unif() < 0.5) owner = unif() < 0.5 ? 0u : emptyv;
    w32(h - back, owner);
    if (owner && owner != emptyv)
    {
        const uint32_t desc = alloc(0x10, 16);
        w32(owner + 8u, desc);
        const uint32_t stride = unif() < 0.2 ? (uint32_t)nx() : small(0x200);
        w32(desc + 0xCu, stride);
        uint32_t target = kind == 'A' ? vals[0] : kind == 'B' ? vals[1] : kind == 'C' ? vals[2] : (uint32_t)nx();
        if (bench) target = vals[1] == vals[0] ? (uint32_t)nx() : vals[1] + 1u; // D: none of the three
        if ((kind == 'B' && vals[1] == vals[0]) || (kind == 'C' && (vals[2] == vals[0] || vals[2] == vals[1]))) target = (uint32_t)nx();
        w32(owner + 0x10u, target - idx * stride);
    }
    // registers
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    auto setlow = [&](int r, uint32_t v) { const uint64_t x = (uint64_t)(int64_t)(int32_t)v; std::memcpy(&c.r[r], &x, 8); };
    setlow(4, a0), setlow(5, cls), setlow(29, sp);
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = (uint32_t)nx(); std::memcpy(&c.f[i], &b, 4); }
    { const uint32_t b = real && unif() < 0.9 ? rfloat(-2, 2) : odd(); std::memcpy(&c.f[12], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.vu0_vf[i], lh, 16); }
    { const float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.vu0_acc, lh, 16); }
    { const uint32_t b = (uint32_t)nx(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    g_ps2xFpuZeroFast = bench ? false : (nx() & 1u) != 0u;
    // what the case reaches
    uint32_t wb = weight; float wf; std::memcpy(&wf, &wb, 4);
    info.blend = !(ps2FpuCompareKey(1.0f) <= ps2FpuCompareKey(wf));
    return info;
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
static void slot(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { nodeinterp_core::run(rdram, ctx, rt); ctx->pc = GPR_U32(ctx, 31); }
static void exact(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { nodeinterp_exact::run(rdram, ctx, rt); ctx->pc = GPR_U32(ctx, 31); }
static void gen(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { ctx->pc = @ENTRY@u; @FN@(rdram, ctx, rt); }
static int bench(unsigned iters)
{
    const Fn fns[] = {slot, exact, gen};
    PS2Runtime rt;
    for (int nodes : {16, 17, 32, 33})
    {
        // the three alternate in rounds (the machine is shared): the best round of each
        std::memset(g_ram, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context c0;
        setup(c0, 77, nodes);
        alignas(16) R5900Context c;
        double ns[3] = {1e30, 1e30, 1e30};
        const unsigned rounds = 40, per = iters / rounds + 1;
        for (unsigned k = 0; k < 3; ++k) for (unsigned i = 0; i < 200; ++i) { c = c0; fns[k](g_ram, &c, &rt); }
        for (unsigned round = 0; round < rounds; ++round)
            for (int k = 0; k < 3; ++k)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (unsigned i = 0; i < per; ++i) { c = c0; fns[k](g_ram, &c, &rt); }
                const auto t1 = std::chrono::steady_clock::now();
                const double v = std::chrono::duration<double, std::nano>(t1 - t0).count() / per;
                if (v < ns[k]) ns[k] = v;
            }
        std::printf("bench %2d nodes (one root, weight %s, kind D): core %.0f ns/call, exact %.0f, generated %.0f; exact / core %.2fx, generated / core %.2fx\n",
                    nodes, nodes & 1 ? "0.5: the blend" : "1: the copy", ns[0], ns[1], ns[2], ns[1] / ns[0], ns[2] / ns[0]);
    }
    return 0;
}
int main(int argc, char **argv)
{
    ps2SetEeFloatingPointMode();
    g_ram = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    if (argc > 1 && !std::strcmp(argv[1], "bench")) return bench((unsigned)std::atoi(argv[2]));
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned bad = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = std::getenv("NB22_SEED") ? (uint64_t)std::atoll(std::getenv("NB22_SEED")) : seed0 * 1000003u + n;
        std::memset(g_ram, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        const Info info = setup(a, seed, 0);
        const bool zf = g_ps2xFpuZeroFast;
        std::memcpy(ramB, g_ram, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = true;
        gen(g_ram, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = false;
        g_ps2xFpuZeroFast = zf;
        g_coreRuns += nodeinterp_core::takes(ramB);
        (std::getenv("NB22_EXACT") ? exact : slot)(ramB, &b, &rt); // NB22_EXACT: the exact body alone (a diagnosis)
        std::vector<uint8_t> recB = g_rec;
        ++g_kinds[info.kind == 'A' ? 0 : info.kind == 'B' ? 1 : info.kind == 'C' ? 2 : info.kind == 'D' ? 3 : 4];
        g_declines += info.decline;
        g_overCode += info.overCode && info.blend && info.twist && (info.typ == 9 || info.typ == 0x16) && info.n > 0;
        if (info.typ == 9 || info.typ == 0x16) { g_blend += info.blend; g_full += !info.blend; g_twist += info.twist && info.blend; }
        g_nodes += info.n > 0 ? (unsigned)info.n : 0u;
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls) what = "call count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
            g_raOver += a.pc != ra; // the ra save overwritten (out over the frame): both return there
            if (a.pc != b.pc) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(g_ram, ramB, PS2_RAM_SIZE)) { what = "memory"; while (g_ram[at] == ramB[at]) ++at; }
        }
        if (what && ++bad <= 6)
            std::printf("DIFF seed %llu: %s (byte %zu; kind %c, type %d, n %d, blend %d, decline %d)\n", (unsigned long long)seed, what, at, info.kind, info.typ, info.n, info.blend, info.decline);
    }
    std::printf("RESULT %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u %u\n", cases, bad, cases - g_coreRuns, g_kinds[0], g_kinds[1], g_kinds[2], g_kinds[3], g_kinds[4],
                g_blend, g_full, g_twist, g_nodes, g_memsets, g_quats, g_others, g_raOver, g_declines, nodeinterp_core::g_fastNodes, nodeinterp_core::g_slowNodes, g_overCode);
    std::printf("BR");
    for (int i = 0; i < @NBR@; ++i) std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
    std::printf("\n");
    return bad ? 1 : 0;
}
'''

MUTANTS = {  # K: (text in nodeinterp_core.h, wrong text)
    1: ('f[t3] = put<1, 1, 1, 0>(f[t3], PS2_VSUB_K(1, 1, acc, PS2_VMUL(yzx(f[a]), zxy(f[b]))));',
        'f[t3] = put<1, 1, 1, 0>(f[t3], PS2_VSUB_K(1, 1, acc, PS2_VMUL(yzx(f[b]), zxy(f[a]))));'),  # vopmsub's operands swapped
    2: ('f[d] = PS2_VMUL(f[a], f[b]);', 'f[d] = _mm_mul_ps(f[a], f[b]);'),                              # the product's clamps left out
    3: ('L[19] = L[3], H[19] = H[3]; // movz', 'L[19] = L[3]; // movz'),                                # movz on 64 bits
    4: ('            sd(csp + 0x18u, L[31]);\n', ''),                                                  # the callee's ra save
    5: ('            L[2] = L[4], H[2] = H[4];\n', '            L[2] = L[4];\n'),                       # memset's v0 on 64 bits
    6: ('                a0 += 0xC0000000u;\n', '                a0 += 0x40000000u;\n'),              # sin as cos(-x)
    7: ('vf[8] = put<0, 0, 0, 1>(vf[8], PS2_VSUB_K(1, 0, vf[0], bc<0>(vf[7])));',
        'vf[8] = put<1, 1, 1, 1>(vf[8], PS2_VSUB_K(1, 0, vf[0], bc<0>(vf[7])));'),                  # vsubx.w writing all lanes
    8: ('                    setf(2, NC_U(2));\n', '                    setf(0, NC_U(2));\n'),      # the root's dot into f0
    9: ('        ctx->vu0_status = status;\n', ''),                                                   # the rsqrt's status
    10: ('                        WRITE128(prev, s);                            // sq v0, (s1)\n', ''),  # fast way: prev not stored
    11: ('fv = lastNeg ? PS2_VMUL(O, minus1) : O;', 'fv = lastNeg ? _mm_sub_ps(_mm_setzero_ps(), O) : O;'),  # fast way: the negation unclamped
    12: ('                        WRITE32(bsp + 0x54u, fb(_mm_cvtss_f32(d)));\n', ''),                    # fast way: the dot word
    13: ('                        if (anyNeg)\n                            NC_S(1, 0xBF800000u);\n', ''),  # fast way: at after a negation
    14: ('!(qF >= pB && qF < pB + span) && ', ''),                                                     # fast way over the frame's copy
}

BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def build(tmp, mutant, opt):
    from elfmini import Elf
    elf = Elf(os.path.join(MAIN, 'build/recomp/game/SOTC.elf'))
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'nodeinterp_exact.h'), 'w').write(open(os.path.join(WT, 'game/overrides/nodeinterp_exact.h')).read())
    hdr = open(os.path.join(WT, 'game/overrides/nodeinterp_core.h')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert hdr.count(x) == 1, 'mutant %d: text not found once' % mutant
        hdr = hdr.replace(x, y, 1)
    open(os.path.join(inc, 'nodeinterp_core.h'), 'w').write(hdr)
    names = []
    refs = set()

    def instrument(m):
        names.append('%x' % int(m.group(3), 16))
        return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))
    src = open(os.path.join(GEN, FN + '.cpp')).read()
    refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
    open(os.path.join(inc, 'gen_fn.cpp'), 'w').write(BRANCH.sub(instrument, src))
    for i, c in enumerate(CALLEES):
        s = open(os.path.join(GEN, c + '.cpp')).read()
        refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', s))
        open(os.path.join(inc, 'gen_c%d.cpp' % i), 'w').write(s)
    defined = set(CALLEES) | {FN}
    fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | defined))
    decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - defined))
    code = ', '.join('0x%08xu' % elf.read32(a) for a in range(ENTRY, END, 4))
    tab = [elf.read32(TABLE + 4 * i) for i in range(TABLE_N)]
    if None in tab:  # .bss, filled at boot: the quarter wave sin(i x pi / 32768)
        tab = [struct.unpack('<I', struct.pack('<f', math.sin(i * math.pi / 32768.0)))[0] for i in range(TABLE_N)]
    table = ', '.join('0x%08xu' % x for x in tab)
    axes = ', '.join('{%s}' % ', '.join('0x%08xu' % elf.read32(b + 4 * i) for i in range(4)) for b in (0x1E0FA0, 0x1E0FC0))
    drv = DRIVER.replace('@FWD@', fwd).replace('@DECLS@', decls).replace('@CODE@', code).replace('@TABLE@', table).replace('@AXES@', axes)
    drv = drv.replace('@ENTRY@', '0x%x' % ENTRY).replace('@TABLEN@', str(TABLE_N)).replace('@TABLE0@', '0x%x' % TABLE).replace('@FN@', FN)
    drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(drv)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-ffp-contract=off', '-frounding-math', '-DUSE_SSE2NEON', '-DNODEINTERP_HOST_TEST',
           '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), names


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=22)
    ap.add_argument('--jobs', type=int, default=5)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=20000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, _ = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            sys.stdout.flush()
            sys.exit(subprocess.run(['nice', '-n', '20', exe, 'bench', str(a.iters)]).returncode)
        exe, cmd, names = build(tmp, a.mutant, '-O1')
        print('host build: %s' % cmd)
        sys.stdout.flush()
        per = [a.cases // a.jobs + (1 if i < a.cases % a.jobs else 0) for i in range(a.jobs)]

        def job(i):
            return subprocess.run(['nice', '-n', '20', exe, str(per[i]), str(a.seed * 101 + i)], capture_output=True, text=True).stdout
        with ThreadPoolExecutor(a.jobs) as ex:
            outs = list(ex.map(job, range(a.jobs)))
    tot = [0] * 20
    br = [[0, 0] for _ in names]
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('BR'):
                for i, it in enumerate(line.split()[1:]):
                    nt, tk = it.split(':')[1].split('/')
                    br[i][0] += int(nt)
                    br[i][1] += int(tk)
    cases, bad, dec = tot[0], tot[1], tot[2]
    print('%d cases, %d differ; the core handled %d (%.1f %%), declined %d (cases with a jal word changed: %d)' % (cases, bad, cases - dec, 100.0 * (cases - dec) / max(cases, 1), dec, tot[16]))
    print('  kinds A/B/C/D/none: %s; characters blend / weight >= 1: %d / %d (twist on in %d blends); nodes %d, non-root blend nodes the fast / faithful way ran %d / %d' % ('/'.join(str(x) for x in tot[3:8]), tot[8], tot[9], tot[10], tot[11], tot[17], tot[18]))
    print('  generated side: memset %d, the axis quaternion %d, other callees (recorded) %d; returns to an ra the out array overwrote: %d; blends with prev over the twist jal word (the core guest call): %d' % (tot[12], tot[13], tot[14], tot[15], tot[19]))
    missed = [(n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0]
    print('  branches (not taken / taken): ' + ' '.join('%s:%d/%d' % (n, x, y) for n, (x, y) in zip(names, br)))
    print('  branch ways never reached: %s' % (', '.join('%s %s' % m for m in missed) if missed else 'none'))
    print('nb22_nodecheck%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, bad))
    sys.exit(1 if bad or (missed and not a.mutant) else 0)


if __name__ == '__main__':
    main()
