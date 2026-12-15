#!/usr/bin/env python3
"""nb23_curvecheck.py (round NB23, docs/decomp_nb23.md): game/overrides/curve_core.h against the generated
manager_sub_010AC6C8 (curveEval, build/agent-scratch/x1/runner), both compiled for the host into one driver with the tree's
ps2_runtime_macros.h and run in the game thread's floating-point mode (ps2SetEeFloatingPointMode: round toward zero,
denormals flushed; the mode the fast path's proof rests on), -ffp-contract=off -frounding-math.

Each case runs the generated function, curve_core::eval<true> (the slot as release runs it: the fast path where its test
holds) and curve_core::eval<false> (the exact path alone) from the same state and compares every call's record (target, every
register, the frame's 0x80 bytes), the registers at the end (GPRs at 128 bits, f0-f31, fcr31, hi / lo, vf0-vf31, ACC, Q, the
VU status), pc and all 32 MB of memory.

The cases: every register random (argument registers' upper halves too); the format 0-14 (weighted to the routes' 0, 3-6,
12), 15-20, 64-bit values with a small low word; the module's code words and the jump table from the ELF, in 5 % of the cases
the table's words permuted among its targets (it is read live); the channel's words: realistic scales / offsets, or edge
values (+-0, denormals, the smallest normals, huge (exponent 250-254), 0x7f7fffff, Inf, NaN, random words); keys / s16
records random; out 16-aligned, 4-aligned, over the channel, over the key word / record, over the frame; the index small or
any 32 / 64-bit value. iosGetSinCosf (formats 2 / 13) is a recorded stub: sin / cos at a0 (real or random words), the
caller-saved registers clobbered.

usage: nb23_curvecheck.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--bench]   (exit 1 on any difference or a branch
way never taken). Run it under build/agent-scratch/<kit>/capmem.sh (2 GB cap).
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
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')
sys.path.insert(0, TOOLS)

FN = 'manager_sub_010AC6C8_0x10ac6c8'
STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]
STUB_H = STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                        '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                        '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }')
BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')
TARGETS = [0x10AD028, 0x10AC710, 0x10ACF58, 0x10AC978, 0x10ACAB0, 0x10ACBE8, 0x10ACD20, 0x10AC700, 0x10AC700, 0x10AC700,
           0x10AC798, 0x10AC800, 0x10AC8A8, 0x10ACFA0, 0x10ACE58]
COV_NAMES = {1: 'w negated (10/11/12)', 2: 'packed 1-|v|^2<0', 3: 'packed sqrt', 4: 'packed sqrt negated', 5: 'format >= 15',
             6: 'format 0', 7: 'formats 7-9', 8: 'packed fast', 9: 'packed exact', 10: 's16 fast', 11: 's16 exact',
             12: 'format 1', 13: 'format 1 |v|^2 <= 1', 14: 'format 1 w positive', 15: 'format 10', 16: 'format 11',
             17: 'format 14', 18: 'format 14 w 0', 19: 'format 14 negated', 20: 'format 2', 21: 'format 13'}

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <chrono>
#include <cmath>
#include <vector>
static unsigned g_br[@NBR@][2];
static inline bool cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; return t; }
#include "curve_core.h"
void iosGetSinCosf_0x1bddb0(uint8_t *, R5900Context *, PS2Runtime *) {}
void @FN@(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
#include "gen_fn.cpp"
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
static const uint32_t kCode[] = {@CODE@};      // 0x10ac6c8 .. 0x10ad048 (the jal words read live)
static const uint32_t kTab[15] = {@TABLE@};    // 0x1193230
unsigned curve_core::g_cov[64];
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
    switch (small(9))
    {
    case 0: return s;                                                       // +-0
    case 1: return s | (1u + small((1u << 23) - 1u));                       // denormal
    case 2: return s | 0x7F800000u;                                         // Inf
    case 3: return s | 0x7F800000u | (1u + small((1u << 23) - 1u));         // NaN
    case 4: return s | ((250u + small(5)) << 23) | small(1u << 23);         // huge
    case 5: return s | ((1u + small(3)) << 23) | small(1u << 23);           // the smallest normals
    case 6: return s | 0x7F7FFFFFu;                                         // the clamp's value
    case 7: return s | ((100u + small(60)) << 23) | small(1u << 23);        // any normal
    default: return (uint32_t)nx();
    }
}
static uint8_t *g_ram;
static void w32(uint32_t a, uint32_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK), &v, 4); }
static void wrand(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; ++i) g_ram[(a + i) & PS2_RAM_MASK] = (uint8_t)nx(); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x80u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    const uint64_t keep = g_x;
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    const uint32_t a0 = GPR_U32(ctx, 4);
    float f12; std::memcpy(&f12, &ctx->f[12], 4);
    auto put = [&](uint32_t at, uint32_t v) { std::memcpy(rdram + (at & PS2_RAM_MASK), &v, 4); };
    if (small(4)) { put(a0, fbits(std::sin(f12))); put(a0 + 4u, fbits(std::cos(f12))); }
    else { put(a0, odd()); put(a0 + 4u, odd()); }
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx(); ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = (uint32_t)nx(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&ctx->vu0_vf[i], lh, 16); }
    g_x = keep;
}
namespace curve_core
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
void jumpUnknown(uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); }
}
static unsigned g_fmt[22], g_over, g_odd, g_permuted;
// realistic: the routes' shapes only (the bench)
static void setup(R5900Context &c, uint64_t seed, bool realistic)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = small(4) ? rfloat(-10, 10) : odd(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {odd(), rfloat(-2, 2), rfloat(-2, 2), (uint32_t)nx()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint32_t q[4] = {odd(), odd(), odd(), odd()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = odd(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    std::memcpy(g_ram + 0x010AC6C8u, kCode, sizeof(kCode));
    uint32_t tab[15];
    std::memcpy(tab, kTab, sizeof(tab));
    if (!realistic && small(20) == 0) { for (int i = 14; i > 0; --i) { const uint32_t j = small(i + 1); const uint32_t t = tab[i]; tab[i] = tab[j]; tab[j] = t; } ++g_permuted; }
    std::memcpy(g_ram + 0x01193230u, tab, sizeof(tab));
    const uint32_t sp = (0x01E00000u + small(0x40000u)) & ~15u;
    uint64_t spv = (uint64_t)(int64_t)(int32_t)sp;
    if (!realistic && small(8) == 0) spv = (spv & 0xFFFFFFFFu) | (nx() << 32); // sp's upper word not the sign
    std::memcpy(&c.r[29], &spv, 8);
    wrand(sp - 0x100u, 0x200u);
    // the format
    uint64_t fmt;
    const double u = unif();
    if (realistic) { const uint32_t k = small(10); fmt = k < 6 ? 3u + small(4) : (k < 8 ? 0u : (k < 9 ? 12u : 7u)); }
    else if (u < 0.45) fmt = 3u + small(4);
    else if (u < 0.55) fmt = 12u;
    else if (u < 0.60) fmt = 0u;
    else if (u < 0.90) fmt = small(15);
    else if (u < 0.95) fmt = 15u + small(6);
    else fmt = (nx() << 32) | small(15);                                    // 64 bits: the low word small, the value not
    const uint32_t f15 = (uint32_t)(fmt < 15u ? fmt : 15u);
    const uint32_t target = fmt < 15u ? tab[fmt] : 0u;
    ++g_fmt[fmt < 15u ? fmt : (fmt < 21u ? 15u : 16u)];
    // the channel
    uint32_t ch = 0x00700000u + 0x40u * small(0x400u);
    if (!realistic && small(6) == 0) ch += 4u * small(4);
    const bool bad = !realistic && small(3) == 0, unit = realistic || small(2) == 0;
    for (int i = 0; i < 16; ++i)
    {
        // odd words scales, even words offsets: unit keys (each component within +-0.57: |xyz|^2 <= 1) or wide ones
        uint32_t v = unit ? ((i & 1) ? rfloat(0.05, 0.55) : rfloat(-0.02, 0.02)) : ((i & 1) ? rfloat(0.05, 3.0) : rfloat(-2.0, 2.0));
        if (small(3) == 0) v ^= 0x80000000u;
        if (bad && small(5) == 0) { v = odd(); ++g_odd; }
        w32(ch + 4u * i, v);
    }
    if (!realistic && small(25) == 0) // |xyz|^2 exactly 1: scales +-0, the offsets a unit axis
    {
        const uint32_t axis = small(3);
        for (uint32_t i = 0; i < 3; ++i) { w32(ch + 8u * i + 4u, small(2) << 31); w32(ch + 8u * i, i == axis ? (small(2) ? 0x3F800000u : 0xBF800000u) : (small(2) << 31)); }
        w32(ch + 0x1Cu, small(2) << 31); w32(ch + 0x18u, small(2) ? 0u : 0x3F000000u);
    }
    // the tables the formats read through the channel
    const uint32_t keys = 0x00740000u + 0x100u * small(0x100u), recs = 0x00780000u + 0x100u * small(0x100u);
    wrand(keys, 0x400u);
    wrand(recs, 0x400u);
    for (uint32_t i = 0; i < 0x400u; i += 4) if (small(4) == 0) w32(recs + i, small(2) ? rfloat(-1, 1) : odd());
    if (target == 0x10AC978u || target == 0x10ACAB0u || target == 0x10ACBE8u || target == 0x10ACD20u) w32(ch + 0x20u, keys);
    if (target == 0x10AC8A8u || target == 0x10ACE58u) w32(ch + 0x18u, recs);
    if (target == 0x10ACFA0u) w32(ch + 0x14u, recs);
    if (target == 0x10ACF58u) w32(ch + 0xCu, recs);
    if (!realistic && small(10) == 0) { w32(ch + 0x20u, keys); w32(ch + 0x18u, recs); w32(ch + 0x14u, recs); }
    // the index
    uint64_t index = small(40);
    if (!realistic && small(30) == 0) index = nx();
    // out
    uint32_t out = 0x00600000u + 0x10u * small(0x1000u);
    wrand(out - 0x20u, 0x60u);
    if (!realistic)
    {
        const uint32_t k = small(40);
        if (k == 0) out += 4u * small(4);
        else if (k == 1) { out = ch + 4u * (small(12) - 3u); ++g_over; }
        else if (k == 2) { out = keys + ((uint32_t)index << 2) - 4u * small(4); ++g_over; }
        else if (k == 3) { out = recs + (uint32_t)index * 6u - 2u * small(6); ++g_over; }
        else if (k == 4) { out = sp - 0x40u + 4u * small(16); ++g_over; }
        else if (k == 5) { out = ch + 0x20u - 4u * small(2); ++g_over; }
    }
    auto hiRand = [&](int r, uint64_t lo) { uint64_t v = lo; if (!realistic && small(4) == 0) v = (v & 0xFFFFFFFFu) | (nx() << 32); std::memcpy(&c.r[r], &v, 8); };
    hiRand(4, (uint64_t)(int64_t)(int32_t)out);
    std::memcpy(&c.r[5], &fmt, 8);
    hiRand(6, (uint64_t)(int64_t)(int32_t)ch);
    std::memcpy(&c.r[7], &index, 8);
    hiRand(31, (uint64_t)(int64_t)(int32_t)(0x01000000u + 4u * small(0x10000u)));
    (void)f15;
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
static void gen(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { ctx->pc = 0x10AC6C8u; @FN@(rdram, ctx, rt); }
static void fast(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { ctx->pc = 0x10AC6C8u; curve_core::eval<true>(rdram, ctx, rt); }
static void exact(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { ctx->pc = 0x10AC6C8u; curve_core::eval<false>(rdram, ctx, rt); }
static int bench(unsigned iters)
{
    PS2Runtime rt;
    const Fn fns[3] = {gen, exact, fast};
    const char *names[3] = {"generated", "core exact", "core fast"};
    double ns[3] = {0, 0, 0};
    const unsigned states = 64;
    std::vector<R5900Context> st(states);
    for (int f = 0; f < 3; ++f)
    {
        double best = 1e30;
        for (int rep = 0; rep < 5; ++rep)
        {
            std::memset(g_ram, 0, PS2_RAM_SIZE);
            for (unsigned i = 0; i < states; ++i) setup(st[i], 777u + i, true);
            const auto t0 = std::chrono::steady_clock::now();
            for (unsigned n = 0; n < iters; ++n)
            {
                R5900Context &c = st[n % states];
                fns[f](g_ram, &c, &rt);
                uint64_t ra = 0x01000000u; std::memcpy(&c.r[31], &ra, 8);
            }
            const double t = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
            best = t < best ? t : best;
        }
        ns[f] = best;
        std::printf("bench %-11s %7.2f ns/call\n", names[f], best);
    }
    std::printf("bench: generated / fast %.2fx, exact / fast %.2fx, generated / exact %.2fx\n", ns[0] / ns[2], ns[1] / ns[2], ns[0] / ns[1]);
    return 0;
}
int main(int argc, char **argv)
{
    ps2SetEeFloatingPointMode();
    g_ram = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    if (argc > 1 && !std::strcmp(argv[1], "bench")) return bench((unsigned)std::atoi(argv[2]));
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[2]);
    uint8_t *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramC = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const char *const brNames[@NBR@] = {@BRNAMES@};
    unsigned bad = 0, calls = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = std::getenv("NB23_SEED") ? (uint64_t)std::atoll(std::getenv("NB23_SEED")) : seed0 * 1000003u + n;
        std::memset(g_ram, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(a, seed, false);
        std::memcpy(ramB, g_ram, PS2_RAM_SIZE);
        std::memcpy(ramC, g_ram, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a, c = a;
        g_rec.clear(); g_seed = seed; g_calls = 0;
        gen(g_ram, &a, &rt);
        const std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        calls += callsA;
        R5900Context *sides[2] = {&b, &c};
        uint8_t *rams[2] = {ramB, ramC};
        const char *sideName[2] = {"fast (the slot)", "exact"};
        for (int s = 0; s < 2; ++s)
        {
            g_rec.clear(); g_seed = seed; g_calls = 0;
            (s == 0 ? fast : exact)(rams[s], sides[s], &rt);
            std::vector<uint8_t> recB = g_rec, ea, eb;
            const char *what = nullptr;
            size_t at = 0;
            if (callsA != g_calls) what = "call count";
            else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
            else
            {
                g_rec.clear(); putState(&a); ea = g_rec; g_rec.clear(); putState(sides[s]); eb = g_rec;
                if (a.pc != sides[s]->pc) what = "pc";
                else if (ea != eb) { what = "the end state"; while (ea[at] == eb[at]) ++at; }
                else if (std::memcmp(g_ram, rams[s], PS2_RAM_SIZE)) { what = "memory"; while (g_ram[at] == rams[s][at]) ++at; }
            }
            if (what && ++bad <= 8)
                std::printf("DIFF seed %llu %s: %s (byte %zu; format %llx)\n", (unsigned long long)seed, sideName[s], what, at, (unsigned long long)GPR_U64(&b, 5));
        }
    }
    std::printf("RESULT %u %u %u %u %u %u", cases, bad, calls, g_over, g_odd, g_permuted);
    for (int i = 0; i < 17; ++i) std::printf(" %u", g_fmt[i]);
    std::printf("\nCOV");
    for (int i = 0; i < 24; ++i) std::printf(" %u", curve_core::g_cov[i]);
    std::printf("\nBR");
    for (int i = 0; i < @NBR@; ++i) std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
    std::printf("\n");
    return bad ? 1 : 0;
}
'''

MUTANTS = {  # K: (text in curve_core.h, wrong text)
    1: ('            f2 = mulF(f2, f2);\n', '            f2 = mulF(f2, f6);\n'),                                   # packed: a square's operand
    2: ('            if (static_cast<int32_t>(ps ^ ob) >= 0)\n', '            if (true)\n'),                         # fast key add without the alignment
    3: ('            if (static_cast<int32_t>(ps ^ ob) >= 0)\n                return p + o;', '            if (static_cast<int32_t>(ps) >= 0)\n                return p + o;'),  # the key product's sign from the scale alone
    4: ('            R.sq(v0, _mm_castps_si128(v));\n', '            { uint64_t lo; std::memcpy(&lo, &v, 8); R.s(v0, lo); }\n'),  # qmfc2 on 64 bits
    5: ('                R.sq(v0, q);\n', ''),                                                                 # format 0: v0's lq
    6: ('        R.s(s0, m.u64(s + 0x20u));\n', ''),                                                         # s0 not reloaded
    7: ('                R.s(a3, sx(qb)); // vwaitq; cfc2 a3, vi22\n', ''),                                    # a3 not written
    8: ('return inRam(ch, 0x20u) && !anyNonFinite8(m.host(ch));', 'return inRam(ch, 0x20u);'),  # fast path on Inf / NaN channel words
    9: ('            R.vf(1) = _mm_castsi128_ps(R.q(a2)); // qmtc2 a2, vf1\n', '            R.vf(1) = _mm_set1_ps(f5);\n'),  # vf1's upper lanes
    10: ('                const bool c = lt(f0, f2);\n', '                const bool c = FPU_C_OLE_S(f0, f2);\n'),  # format 14's test
    11: ('                f12 = mulS(f12, 0.5f);\n', ''),                                                    # format 13 not halved
    12: ('                if (b >= 0)\n', '                if (b > 0)\n'),                                     # format 1's sign byte
    13: ('        m.put64(fsp + 0x30u, R.g(ra));\n', ''),                                                    # the ra save
    14: ('            f0 = keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(sc)), f3), static_cast<uint32_t>(v) ^ sc, of);\n            m.put(out + 4u, f0);',
         '            f0 = keyAdd<P>(mul<P>(mul<P>(cvt(v), f3), fl(sc)), static_cast<uint32_t>(v) ^ sc, of);\n            m.put(out + 4u, f0);'),  # format 12: product order
    15: ('static_cast<int>(minus) == f1sign', 'f1sign >= 0'),                                                  # fast w add when the signs differ
}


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
    hdr = open(os.path.join(WT, 'game/overrides/curve_core.h')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert hdr.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, hdr.count(x))
        hdr = hdr.replace(x, y, 1)
    open(os.path.join(inc, 'curve_core.h'), 'w').write(hdr)
    names = []
    src = open(os.path.join(GEN, FN + '.cpp')).read()
    src = BRANCH.sub(lambda m: 'const bool %s = cov(%d, %s);' % (m.group(2), names.append('%x' % int(m.group(3), 16)) or len(names) - 1,
                                                                    m.group(1).split('=', 1)[1].strip()[:-1]), src)
    open(os.path.join(inc, 'gen_fn.cpp'), 'w').write(src)
    code = ', '.join('0x%08xu' % (elf.read32(a) or 0) for a in range(0x10AC6C8, 0x10AD048, 4))
    tab = [elf.read32(0x1193230 + 4 * i) for i in range(15)]
    assert tab == TARGETS, 'the ELF\'s jump table: %s' % tab
    drv = DRIVER.replace('@FN@', FN).replace('@CODE@', code).replace('@TABLE@', ', '.join('0x%08xu' % x for x in tab))
    drv = drv.replace('@NBR@', str(len(names))).replace('@BRNAMES@', ', '.join('"%s"' % n for n in names))
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(drv)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-ffp-contract=off', '-frounding-math', '-DUSE_SSE2NEON', '-DCURVE_HOST_TEST',
           '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), names


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=30000)
    ap.add_argument('--seed', type=int, default=23)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=2000000)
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
    tot = [0] * 23
    covs = [0] * 24
    br = [[0, 0] for _ in names]
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
            elif line.startswith('COV'):
                covs = [x + int(y) for x, y in zip(covs, line.split()[1:])]
            elif line.startswith('BR'):
                for i, it in enumerate(line.split()[1:]):
                    nt, tk = it.split(':')[1].split('/')
                    br[i][0] += int(nt)
                    br[i][1] += int(tk)
    cases, bad, calls, over, odd, perm = tot[:6]
    print('%d cases (x2: the slot and the exact path), %d differ; iosGetSinCosf calls %d; out over the channel / key / record / '
          'frame %d; edge-value channel words %d; table permuted %d' % (cases, bad, calls, over, odd, perm))
    print('  formats 0-14, 15-20, 64-bit: ' + ' '.join(str(x) for x in tot[6:23]))
    print('  core paths: ' + ', '.join('%s %d' % (COV_NAMES[i], covs[i]) for i in sorted(COV_NAMES)))
    missed = [(n, d) for n, (nt, tk) in zip(names, br) for d, c in (('not taken', nt), ('taken', tk)) if c == 0]
    cmiss = [COV_NAMES[i] for i in sorted(COV_NAMES) if covs[i] == 0]
    print('  generated branches (not taken / taken): ' + ' '.join('%s:%d/%d' % (n, x, y) for n, (x, y) in zip(names, br)))
    print('  branch ways never reached: %s; core paths never reached: %s' % (', '.join('%s %s' % m for m in missed) if missed else 'none',
                                                                            ', '.join(cmiss) if cmiss else 'none'))
    print('nb23_curvecheck%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, bad))
    sys.exit(1 if bad or ((missed or cmiss) and not a.mutant) else 0)


if __name__ == '__main__':
    main()
