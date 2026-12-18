#!/usr/bin/env python3
"""nb40_aiparam_check.py (round NB40, docs/decomp_nb40.md): game/overrides/ai_param.cpp (AI_GetSmallAnimalAIParam 0x13d3ab8 and
round Y1's batch of its calls, animalStep's), host C++, against the bodies it replaces: decomp_aiparam.cpp at git 46a3c8fe (nb39),
run as the release runs them (d1native and motion on: aiParamSw -> aiParamD1 -> round D2's core aiParamCore; the batch
aiParamBatchY1 over the same core, renamed aiParamBatchY1Old here). The whole old file (its includes dropped) and the new one
compiled for the host into one driver (nb38_hot43a_check.py's build: the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h,
sse2neon; -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math); each job alternates the host's default float mode and the
game thread's. --cases N: N cases a function, each on its own world.

The world (both sides the same bytes):
  fn 0 one call: the record a0 (aligned, or 4 / 8 / 12 bytes off 1 in 8), the position a1, the target a2, the quaternion a3, the
     two directions t0 / t1, each in its own qword or (1 in 10 each) inside the record (the position at +0 / +0x20, the target at
     +0x20 / +0x30, the quaternion at +0x10 / +0x20, t0 / t1 at +0x20 / +0x30 / +0x10: the order of the record's writes and
     read-backs matters), each also off its alignment 1 in 10. Positions -500..500, the target near (or equal: 1 in 10; the
     same x / z: 1 in 10; the same y: 1 in 10), quaternions unit (3 in 4) or any, directions unit or any; any lane an odd bit
     pattern (zero / -0, denormal, huge, Inf / NaN, FLT_MAX) 1 in 30; the w lanes anything.
  fn 1 the batch: 1..5 calls, the records apart or the same record again / overlapping by 0x10..0x40 bytes (1 in 4), each call's
     inputs as fn 0's.
  Entry registers random (GPRs at 128 bits, f0-f31 realistic or odd, VU0 vf1-vf31, ACC, Q, status, fcr31, hi / lo; vf0 is
  (0, 0, 0, 1)); the argument registers' upper halves random.

Compared after the call: every byte of the world (a 256 KB arena) and, every 16th case, all 32 MB; pc (fn 0); then every
register except what nb_abi says no caller reads (OUT & MAY less the callers' reads: tools/nb32kit/abi_q.py 13d3ab8 -> reads
vf5.yzw / vf7.w) and the new code does not write: v0 / v1 / a0 / a1 (r2-r5), f0 / f1, Q, the VU0 status, vf6 / vf8 /
vf10-vf17, ACC. vf5 and vf7 are compared whole. The batch's caller (animal_step.cpp) sets vf5 / vf7 again after it: the same
set is compared there.

Not generated (written out as not proven): records or vectors outside main RAM (both sides mask the address into the 32 MB
block, the same bytes; the old core's d1::Mem does the same, so nothing is left out in fact). The old side's d1native / motion
off paths (round 41's body) are not the release's and are gone with the switch reads.

usage: nb40_aiparam_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402  (the build)

OLD_REV = '46a3c8fe'  # nb39
F = 'ai_param.cpp'
NEWS = (F,)
NAMES = ('aiParam', 'batch')
NF = len(NAMES)
TAG = 'aiparam'

MUTANTS = {  # (file, text, replacement)
    1: (F, 'add(add(mul(k, bc<0>(v)), mul(k, bc<1>(v))), mul(k, bc<2>(v))));', 'add(add(mul(k, bc<0>(v)), mul(k, bc<1>(v))), mul(k, bc<1>(v))));'),
    2: (F, 'in(splat(ps2VuRsqrt(status, 1.0f, lw(vf7))))', 'in(splat(ps2VuRsqrt(status, 0.5f, lw(vf7))))'),
    3: (F, '        return sel<7>(v, mul(in(v), in(splat(', '        return sel<15>(v, mul(in(v), in(splat('),
    4: (F, '        vf7 = sel<1>(vf7, add(k, bc<3>(k)));', '        vf7 = sel<1>(vf7, add(k, bc<0>(k)));'),
    5: (F, '        return lx(add(acc, mul(vf7, bc<2>(p))));', '        return lx(add(acc, mul(vf7, bc<1>(p))));'),
    6: (F, '        const V qw = in(bc<3>(q));', '        const V qw = in(bc<2>(q));'),
    7: (F, '        V r2 = sub(acc, mul(half, qw));', '        V r2 = add(acc, mul(half, qw));'),
    8: (F, '        r1 = add(acc, zero);', '        r1 = add(acc, one);'),
    9: (F, '        d = sel<6>(d, r0);', '        d = sel<2>(d, r0);'),
    10: (F, '        r0 = sel<2>(r0, r2);', '        r0 = sel<2>(r0, r1);'),
    11: (F, '        r1 = sel<4>(r1, r2);', '        r1 = sel<4>(r1, d);'),
    12: (F, '        return add(acc, mul(k, in(bc<3>(v))));', '        return acc;'),
    13: (F, '        r0 = sel<8>(r0, w0);\n', ''),
    14: (F, '        g.q(rec + kPos, g.q(pos));', '        g.q(rec + kPos, g.q(target));'),
    15: (F, '        g.flt(rec + kDist, ps2VuSqrt(status, lw(vf7)));', '        g.flt(rec + kDist, ps2VuSqrt(status, lx(vf7)));'),
    16: (F, '        vf7 = sel<5>(vf7, mul(vf7, vf7));', '        vf7 = sel<1>(vf7, mul(vf7, vf7));'),  # (sel<7> was equivalent: the y lane is not read)
    17: (F, '        vf7 = sel<1>(vf7, add(vf7, bc<2>(vf7)));', '        vf7 = sel<1>(vf7, add(vf7, bc<1>(vf7)));'),
    18: (F, '        g.flt(rec + kRise, minus(g.flt(target + 4u), y));', '        g.flt(rec + kRise, minus(y, g.flt(target + 4u)));'),
    19: (F, '        g.word(rec + kDirXZ + 4u, 0u);', '        g.word(rec + kDirXZ + 8u, 0u);'),
    20: (F, '        g.q(rec + kDirXZ, g.q(rec + kDir));', '        g.q(rec + kDirXZ, p);'),
    21: (F, '        g.flt(rec + kFacing0, dot(g.q(facing0), g.q(rec + kDir), vf7));', '        g.flt(rec + kFacing0, dot(g.q(facing1), g.q(rec + kDir), vf7));'),
    22: (F, '        vf5 = g.q(facing1);', '        vf5 = g.q(facing0);'),
    23: (F, '        g.flt(rec + kFacing1, dot(vf5, g.q(rec + kDirXZ), vf7));', '        g.flt(rec + kFacing1, dot(vf5, g.q(rec + kDir), vf7));'),
    24: (F, '        g.q(rec + kTurned, turn(dir, g.q(quat)));', '        g.q(rec + kTurned, turn(g.q(rec + kDirXZ), g.q(quat)));'),
    25: (F, 't.get32(9), t.vf(5), t.vf(7));', 't.get32(9), t.vf(5), t.vf(6));'),
    26: (F, '        c->pc = t.get32(31);', '        c->pc = t.get32(31) + 4u;'),
    27: (F, '        for (int i = 0; i < n; ++i)', '        for (int i = 0; i + 1 < n; ++i)'),
    28: (F, '        if (!ps2FpuSignsDiffer(a, b))\n            ps2FpuAlignOperands(a, b);\n        return a - b;', '        return a - b;'),
    29: (F, '    inline V in(V v) { return ps2VuOperand(v); }', '    inline V in(V v) { return v; }'),
    30: (F, '    inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }', '    inline V add(V a, V b) { return _mm_add_ps(a, b); }'),
    31: (F, '        acc = mul(yzx(q1), zxy(half));', '        acc = mul(zxy(q1), yzx(half));'),
    32: (F, '        const V half = add(acc, mul(q1, in(one)));', '        const V half = add(acc, mul(q1, q1));'),
    33: (F, '        g.q(rec + kDir, sel<7>(p, sub(in(p), in(g.q(target)))));', '        g.q(rec + kDir, sel<15>(p, sub(in(p), in(g.q(target)))));'),
    34: (F, '        return sel<8>(v, add(add(mul(k, bc<0>(v)),', '        return sel<8>(v, add(add(mul(k, bc<1>(v)),'),
    35: (F, '        V r0 = sub(in(one), d);', '        V r0 = add(in(one), d);'),
    36: (F, '        vf7 = sumW(sel<7>(vf7, mul(in(v), in(v))));', '        vf7 = sumW(sel<3>(vf7, mul(in(v), in(v))));'),
    37: (F, '        r2 = sel<4>(r2, d);', '        r2 = sel<4>(r2, r0);'),
    38: (F, '        const V p = g.q(rec);\n', '        const V p = g.q(rec + kDir);\n'),  # (g.q(pos) was equivalent in the world: +0 holds pos's copy)
    39: (F, '        g.q(rec + kDirXZ, unit(g.q(rec + kDirXZ), vf7));', '        g.q(rec + kDirXZ, unit(g.q(rec + kDir), vf7));'),
    40: (F, '        acc = mul(yzx(sq), in(zxy(one)));', '        acc = mul(yzx(half), in(zxy(one)));'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kMotion = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool motionOn() { return g_sw[kMotion]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
'''


def old_body():
    """decomp_aiparam.cpp at nb39: round 41's body, round D2's core and adapter, the Sw dispatcher, round Y1's batch (renamed)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_aiparam.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.replace('aiParamBatchY1', 'aiParamBatchY1Old')
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static uint8_t *g_ram[2];
static int g_fn;
static uint32_t g_top;
namespace sotc_decomp { bool g_sw[4]; }
static void calleeStub(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) { std::abort(); }

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static uint32_t lane(Rng &r, double lo, double hi) { return r.chance(30) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void putVec(uint8_t *ram, uint32_t a, const uint32_t w[4]) { for (int k = 0; k < 4; ++k) put32(ram, a + 4u * k, w[k]); }
static void unitVec(Rng &r, uint32_t w[4], bool four)
{
    double v[4], n = 0;
    for (int k = 0; k < 4; ++k) { v[k] = rf(r, -1, 1); if (k < 3 || four) n += v[k] * v[k]; }
    n = std::sqrt(n) + 1e-9;
    for (int k = 0; k < 4; ++k) w[k] = (k < 3 || four) ? fbits((float)(v[k] / n)) : r.u32();
    for (int k = 0; k < 4; ++k) if (r.chance(30)) w[k] = oddBits(r);
}
static uint32_t off(Rng &r) { return r.chance(10) ? 4u * (1u + r.small(3)) : 0u; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static uint32_t g_args[5][6];
static int g_n;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
// one call's inputs at rec (rec's 0x60 bytes allocated by the caller)
static void makeCall(Rng &r, uint8_t *ram, uint32_t rec, uint32_t *a)
{
    for (uint32_t k = 0; k < 0x60u; k += 4) put32(ram, rec + k, r.chance(2) ? lane(r, -500, 500) : r.u32());
    a[0] = rec;
    a[1] = r.chance(10) ? rec + (r.chance(2) ? 0u : 0x20u) : alloc(r, 16u) + off(r);
    a[2] = r.chance(10) ? rec + (r.chance(2) ? 0x20u : 0x30u) : alloc(r, 16u) + off(r);
    a[3] = r.chance(10) ? rec + (r.chance(2) ? 0x10u : 0x20u) : alloc(r, 16u) + off(r);
    for (int k = 4; k < 6; ++k) a[k] = r.chance(10) ? rec + 0x10u * (1u + r.small(3)) : alloc(r, 16u) + off(r);
    uint32_t p[4], t[4], q[4], d[4];
    for (int k = 0; k < 3; ++k) p[k] = lane(r, -500, 500);
    p[3] = r.chance(2) ? fbits(1.0f) : r.u32();
    for (int k = 0; k < 3; ++k) t[k] = r.chance(8) ? lane(r, -500, 500) : fbits(bitsf(p[k]) + rf(r, -30, 30));
    t[3] = r.chance(2) ? fbits(1.0f) : r.u32();
    if (r.chance(10)) for (int k = 0; k < 3; ++k) t[k] = p[k];
    if (r.chance(10)) { t[0] = p[0]; t[2] = p[2]; }
    if (r.chance(10)) t[1] = p[1];
    for (int k = 0; k < 4; ++k) if (r.chance(30)) { p[k] = oddBits(r); }
    for (int k = 0; k < 4; ++k) if (r.chance(30)) { t[k] = oddBits(r); }
    putVec(ram, a[1], p);
    putVec(ram, a[2], t);
    if (r.chance(4)) for (int k = 0; k < 4; ++k) q[k] = lane(r, -2, 2); else unitVec(r, q, true);
    putVec(ram, a[3], q);
    for (int k = 4; k < 6; ++k) { if (r.chance(4)) for (int j = 0; j < 4; ++j) d[j] = lane(r, -2, 2); else unitVec(r, d, false); putVec(ram, a[k], d); }
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    randomRegs(r);
    if (g_fn == 0)
    {
        const uint32_t rec = alloc(r, 0x70u) + (r.chance(8) ? 4u * (1u + r.small(3)) : 0u);
        makeCall(r, ram, rec, g_args[0]);
        g_n = 1;
        for (int k = 0; k < 6; ++k) g_entry.r[4 + k][0] = (r.next() & ~0xFFFFFFFFull) | g_args[0][k];
        g_entry.r[31][0] = r.chance(8) ? r.next() : sxd(0x01000000u + 4u * r.small(0x100000u));
    }
    else
    {
        g_n = 1 + (int)r.small(5);
        uint32_t prev = 0;
        for (int i = 0; i < g_n; ++i)
        {
            uint32_t rec;
            if (i && r.chance(4)) rec = r.chance(2) ? prev : prev + 0x10u * (1u + r.small(4));
            else rec = alloc(r, 0x70u) + (r.chance(8) ? 4u * (1u + r.small(3)) : 0u);
            if (rec + 0x60u > g_top) g_top = rec + 0x60u;
            makeCall(r, ram, rec, g_args[i]);
            prev = rec;
        }
    }
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
}
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { return &aliasFn; }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
typedef void (*Batch)(uint8_t *, R5900Context *, const uint32_t (*)[6], int);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x013D3AB8u;
}
static PS2Runtime g_rt;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

// (round NB41: the new batch is animal_step.cpp's loop over ai_param::run, docs/decomp_nb41.md; this is that loop)
static void newBatch(uint8_t *block, R5900Context *c, const uint32_t (*args)[6], int n)
{
    const host_kit::Block g{block};
    for (int i = 0; i < n; ++i)
        ai_param::run(g, args[i][0], args[i][1], args[i][2], args[i][3], args[i][4], args[i][5], c->vu0_vf[5], c->vu0_vf[7]);
}
int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[sotc_decomp::kD1Native] = sotc_decomp::g_sw[sotc_decomp::kMotion] = true; // the release: d1native and motion on
    const Body oldB = decomp_aiparam::aiParamSw, newB = ai_param::entry;
    const Batch oldN = decomp_aiparam::aiParamBatchY1Old, newN = newBatch;
    if (iters > 0)
    {
        const char *names[2] = {"aiParam (one call, apart)", "batch (animalStep's five, apart)"};
        for (int fn = 0; fn < 2; ++fn)
        {
            g_fn = fn;
            // a world with every input apart (the handles built here, outside the timed loop, for both sides)
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)fn * 77};
                makeWorld(r);
                bool apart = g_n == (fn ? 5 : 1);
                for (int i = 0; i < g_n && apart; ++i)
                    for (int k = 1; k < 6; ++k) apart &= (g_args[i][k] & 15u) == 0 && (g_args[i][k] + 16u <= g_args[i][0] || g_args[i][k] >= g_args[i][0] + 0x60u);
                for (int i = 1; i < g_n && apart; ++i) apart &= g_args[i][0] >= g_args[i - 1][0] + 0x60u;
                if (apart && (g_args[0][0] & 15u) == 0) break;
            }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    setup(c);
                    const R5900Context c0 = c;
                    uint8_t *ram = g_ram[side];
                    const auto t0 = std::chrono::steady_clock::now();
                    if (fn == 0)
                    {
                        const Body f = side ? newB : oldB;
                        for (int i = 0; i < iters; ++i)
                        {
                            c.r[4] = c0.r[4]; c.r[5] = c0.r[5];
                            f(ram, &c, &g_rt);
                        }
                    }
                    else
                    {
                        const Batch f = side ? newN : oldN;
                        for (int i = 0; i < iters; ++i)
                            f(ram, &c, g_args, 5);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (the same world every call; best of 7)\n", names[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[2] = {0}, done[2] = {0}, aliased = 0, zeroDist = 0, oddIn = 0, batches5 = 0, sameRec = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 2; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            makeWorld(g_rng);
            for (int i = 0; i < g_n; ++i)
            {
                for (int k = 1; k < 6; ++k) aliased += g_args[i][k] >= g_args[i][0] && g_args[i][k] < g_args[i][0] + 0x60u;
                zeroDist += get32(g_ram[0], g_args[i][1]) == get32(g_ram[0], g_args[i][2]) && get32(g_ram[0], g_args[i][1] + 8u) == get32(g_ram[0], g_args[i][2] + 8u);
                for (int k = 1; k < 6; ++k) for (uint32_t b = 0; b < 16; b += 4) oddIn += (get32(g_ram[0], g_args[i][k] + b) & 0x7F800000u) == 0x7F800000u;
                if (i) sameRec += g_args[i][0] < g_args[i - 1][0] + 0x60u;
            }
            batches5 += g_n == 5;
            R5900Context c[2];
            for (int side = 0; side < 2; ++side)
            {
                setup(c[side]);
                if (fn == 0) (side ? newB : oldB)(g_ram[side], &c[side], &g_rt);
                else (side ? newN : oldN)(g_ram[side], &c[side], g_args, g_n);
            }
            ++done[fn];
            bool ok = true;
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            if ((cs & 15) == 0) { ok &= cmpRegion(0, kArena, "all", cs); ok &= cmpRegion(kArena + kArenaSize, PS2_RAM_SIZE, "all", cs); }
            for (int r = 1; r < 32; ++r)
            {
                if (r >= 2 && r <= 5) continue;
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: r%d\n", cs, fn, r); }
            }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 2; f < 32; ++f)
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d\n", cs, fn, f); }
            for (int v = 0; v < 32; ++v)
            {
                if (v == 6 || v == 8 || (v >= 10 && v <= 17)) continue;
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
                {
                    ok = false;
                    uint32_t a[4], b[4]; std::memcpy(a, &c[0].vu0_vf[v], 16); std::memcpy(b, &c[1].vu0_vf[v], 16);
                    std::printf("DIFF case %d fn %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, fn, v, a[0], a[1], a[2], a[3], b[0], b[1], b[2], b[3]);
                }
            }
            if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
            if (fn == 0 && c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok) { ++bad[fn]; if (bad[fn] > 40) { cs = cases; break; } }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        }
    std::printf("RESULT");
    for (int f = 0; f < 2; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u %u %u\n", aliased, zeroDist, oddIn, batches5, sameRec);
    return 0;
}
'''

EXTRA = 'inputs inside their record: %d; zero xz distances: %d; Inf / NaN input lanes: %d; batches of five: %d; batch records again / overlapping: %d'


def main():
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL)):
        setattr(H, k, v)
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=40)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = H.build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = H.build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF + 5)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print(EXTRA % tuple(tot[2 * NF:2 * NF + 5]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb40_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
