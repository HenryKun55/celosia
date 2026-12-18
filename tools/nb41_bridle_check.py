#!/usr/bin/env python3
"""nb41_bridle_check.py (round NB41, docs/decomp_nb41.md): game/overrides/bridle_reins.cpp (bridleCollide 0x13978e8,
bridleCollideHead 0x13976b8: the rein cloths against the horse), host C++, against the bodies it replaces: decomp_bridle.cpp at
git 4a6223c1 (nb40), run as the release runs it (d1native and cloth122 on: the Sw dispatchers -> round D2's adapters and cores).
The whole old file (its includes dropped) and the new one compiled for the host into one driver (nb38_hot43a_check.py's build);
each job alternates the host's default float mode and the game thread's. --cases N: N cases of each function (--fn 0 / 1: one).

The world (both sides the same bytes): a cloth (+0 its descriptor D: +4 the rows 0..6, +8 the columns 1..12 (1 1 in 8), +0x28 the
parameters: +4 the length, +8 the limit), +0xc the rows' records (0x18 bytes, +0x10 a row's points: 16-aligned, 1 in 6 the same
points as another row), the points' coordinates in -1.5..1.5 (w any; one value in 40 of any odd kind: 0, denormal, huge, Inf /
NaN, FLT_MAX), so pushes and pulls happen and do not; bridleCollide's shapes (16-aligned: three to-local and three back matrices,
their entries in -1.2..1.2, the radii^2 0..2), bridleCollideHead's object (+0x158 any word). The argument registers' high words
random 1 in 8; the stack pointer 16-aligned (the EE ABI's), its high word random 1 in 8.

Callees (bridleCollideHead's iosTransMatrixF / iosMulRotMatrixXInt16 through the relocated jals at 0x13976e0 / 0x13976f0, the jal
words naming them or (1 in 10) another target): shared by both sides. A call records the target, ra, sp, a0-a2 and f12-f14's bits
and a hash of the arena and the stack window, then from a generator seeded by the record: the frame's matrix written (sp + 0 ..
+0x40, the entries in -1.2..1.2 or odd 1 in 40), the caller-saved GPRs, f0-f19, vf1-vf31 (vf28 the old body reads after the calls)
scrambled.

Compared after the call: the call records in order; the arena, the low page, the stack window (entry sp - 0x400 .. + 0x400); pc;
every GPR (128 bits); HI / LO; f0-f31; fcr31; VU0 (vf0-vf31, ACC, Q, status).

Not generated (written out as not proven): grids, shapes or an object outside main RAM, more than 4096 rows or columns, a column
count below 1 (the old adapters then ran round NB12's exact VU0 walks, rows and columns counted as 32-bit words down to -1; the new
file walks the release's plain floats on any grid: the game's rein cloths are 2..8 rows of fixed columns in main RAM); a stack
pointer not 16-aligned (the old head loaded its frame's row 3 unaligned, the new aligned).

usage: nb41_bridle_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '4a6223c1'  # nb40
F = 'bridle_reins.cpp'
NEWS = (F,)
NAMES = ('bridleCollide', 'bridleCollideHead')
NF = len(NAMES)
TAG = 'bridle'

MUTANTS = {  # (file, text, replacement)
    1: (F, '            rowsAt = g.word(cloth + 0xCu);', '            rowsAt = g.word(cloth + 0x8u);'),
    2: (F, '            rows = g.word(d + 4u);', '            rows = g.word(d + 8u);'),
    3: (F, '            cols = g.word(d + 8u);', '            cols = g.word(d + 4u);'),
    4: (F, '            length = params + 4u;', '            length = params + 8u;'),
    5: (F, '            limit = params + 8u;', '            limit = params + 4u;'),
    6: (F, '        t = vmlaq_lane_f32(t, m.r[1], vget_low_f32(v), 1);', '        t = vmlaq_lane_f32(t, m.r[1], vget_low_f32(v), 0);'),
    7: (F, '        t = vmlaq_lane_f32(t, m.r[2], vget_high_f32(v), 0);', '        t = vmlaq_lane_f32(t, m.r[2], vget_high_f32(v), 1);'),
    8: (F, '        return vmlaq_lane_f32(t, m.r[3], vget_high_f32(v), 1);', '        return t;'),
    9: (F, '        const float d2 = x * x + y * y;', '        const float d2 = x * x + x * y;'),
    10: (F, '        if (!(d2 < r2))\n            return;\n        const float k = std::sqrt(r2 / d2);', '        if (!(d2 < r2) || x < 0.0f)\n            return;\n        const float k = std::sqrt(r2 / d2);'),  # (<= for < was equivalent here: d2 == r2 never met)
    11: (F, '        const float k = std::sqrt(r2 / d2);', '        const float k = r2 / d2;'),
    12: (F, '        a = vsetq_lane_f32(y * k, a, 1);', '        a = vsetq_lane_f32(y, a, 1);'),
    13: (F, '        st(g, at, apply(back, a));', '        st(g, at + 0x10u, apply(back, a));'),
    14: (F, '        const float32x4_t p = ld(g, prev), d = vsubq_f32(ld(g, at), p);', '        const float32x4_t p = ld(g, prev), d = vsubq_f32(p, ld(g, at));'),
    15: (F, '        const float l2 = dx * dx + dy * dy + dz * dz;', '        const float l2 = dx * dx + dy * dy;'),
    16: (F, '        const float q = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 3.4028235e38f;', '        const float q = l2 > 0.0f ? 1.0f / l2 : 3.4028235e38f;'),  # (dropping the l2 > 0 guard was equivalent but for a limit of +Inf with two equal points, never met)
    17: (F, '        const float q = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 3.4028235e38f;', '        const float q = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 0.0f;'),
    18: (F, '        if (!(q < limit))', '        if (!(q <= limit))'),
    19: (F, '        if (!(q < limit))', '        if (q > limit)'),
    20: (F, '        const float k = length * q;', '        const float k = q;'),
    21: (F, 'vgetq_lane_f32(p, 2) + dz * k, vgetq_lane_f32(p, 3)};', 'vgetq_lane_f32(p, 2) + dz * k, vgetq_lane_f32(d, 3)};'),
    22: (F, '        const float r[4] = {vgetq_lane_f32(p, 0) + dx * k,', '        const float r[4] = {vgetq_lane_f32(p, 0) + dy * k,'),
    23: (F, '            uint32_t prev = g.word(grid.rowsAt + r * 0x18u + 0x10u);', '            uint32_t prev = g.word(grid.rowsAt + r * 0x10u + 0x10u);'),
    24: (F, '            for (uint32_t k = 1; k < grid.cols; ++k, prev += 0x10u)', '            for (uint32_t k = 0; k < grid.cols; ++k, prev += 0x10u)'),
    25: (F, '                push(at);\n', ''),
    26: (F, '                constrain(g, prev, at, length, limit);', '                constrain(g, at, prev, length, limit);'),
    27: (F, '            if (vgetq_lane_f32(a, 2) < 0.0f)', '            if (vgetq_lane_f32(a, 2) < 0.5f)'),  # (<= 0 was equivalent: a local z of exactly 0 never met)
    28: (F, '            if (vgetq_lane_f32(b, 2) < 0.0f)', '            if (vgetq_lane_f32(b, 1) < 0.0f)'),
    29: (F, '                return cylinder(g, b, rB, backB, at);', '                return cylinder(g, b, rB, backA, at);'),
    30: (F, '            cylinder(g, apply(toC, p), rC, backC, at);', '            cylinder(g, apply(toC, p), rB, backC, at);'),
    31: (F, 'toB = rows(g, s + 0xC0u), backB = rows(g, s + 0x80u), toC', 'toB = rows(g, s + 0xC0u), backB = rows(g, s + 0x100u), toC'),
    32: (F, '        const float rA = g.flt(s + 0x180u), rB', '        const float rA = g.flt(s + 0x188u), rB'),
    33: (F, '        t.set(2, grid.cols);\n        c->pc = t.get32(31);', '        t.set(2, grid.rows);\n        c->pc = t.get32(31);'),
    34: (F, '        t.setF(13, 0.0f);', ''),
    35: (F, '        t.setF(14, fromBits(kHeadZ));', '        t.setF(14, -fromBits(kHeadZ));'),
    36: (F, '        t.set(5, g.word(object + 0x158u));', '        t.set(5, g.word(object + 0x154u));'),
    37: (F, '        t.call(t.jal(kTransSite), kTransSite + 8u, frame);', '        t.call(t.jal(kTransSite), kTransSite + 8u, sp0);'),
    38: (F, '        t.set(6, static_cast<uint32_t>(-0x4800));', '        t.set(6, static_cast<uint32_t>(0x4800));'),
    39: (F, '        t.set(4, frame);\n        t.set(5, frame);', '        t.set(5, frame);'),
    40: (F, '        t.call(t.jal(kRotSite), kRotSite + 8u, frame);', '        t.call(t.jal(kTransSite), kRotSite + 8u, frame);'),
    41: (F, '        t.set(29, sp0);\n        t.set(31, ra0);', '        t.set(31, ra0);'),
    42: (F, '        V vf28 = pick(c->vu0_vf[28], mul(ps2VuClampNF(g.q(frame + 0x30u)), bc<0>(minusOne)), 1, 1, 1, 0);', '        V vf28 = pick(c->vu0_vf[28], mul(ps2VuClampNF(g.q(frame + 0x20u)), bc<0>(minusOne)), 1, 1, 1, 0);'),  # (dropping row 3's operand clamp was equivalent: x -1 then the result clamp gives the same)
    43: (F, '        V vf28 = pick(c->vu0_vf[28], mul(ps2VuClampNF(g.q(frame + 0x30u)), bc<0>(minusOne)), 1, 1, 1, 0);', '        V vf28 = pick(c->vu0_vf[28], mul(g.q(frame + 0x30u), bc<0>(minusOne)), 1, 1, 1, 0);'),
    44: (F, '        vf28 = pick(vf28, sub(c28, c28), 0, 0, 0, 1);', '        vf28 = pick(vf28, sub(vf28, vf28), 0, 0, 0, 1);'),
    45: (F, 'z2w = vzipq_f32(g.q(frame + 0x20u), vf0);', 'z2w = vzipq_f32(g.q(frame + 0x20u), g.q(frame + 0x30u));'),
    46: (F, '        const V vf25 = vcombine_f32(vget_high_f32(z01.val[0]), vget_high_f32(z2w.val[0]));', '        const V vf25 = vcombine_f32(vget_high_f32(z01.val[0]), vget_low_f32(z2w.val[0]));'),
    47: (F, '        const V vf26 = vcombine_f32(vget_low_f32(z01.val[1]), vget_low_f32(z2w.val[1]));', '        const V vf26 = vcombine_f32(vget_low_f32(z01.val[1]), vget_high_f32(z2w.val[1]));'),
    48: (F, '        V acc = mul(ps2VuClampNF(vf24), bc<0>(vf28));', '        V acc = mul(vf24, bc<0>(vf28));'),
    49: (F, '        acc = add(acc, mul(ps2VuClampNF(vf25), bc<1>(vf28)));', '        acc = add(acc, mul(ps2VuClampNF(vf25), bc<0>(vf28)));'),
    50: (F, '        acc = add(acc, mul(ps2VuClampNF(vf26), bc<2>(vf28)));', '        acc = sub(acc, mul(ps2VuClampNF(vf26), bc<2>(vf28)));'),
    51: (F, '        V vf29 = add(acc, mul(vf0, bc<3>(vf28)));', '        V vf29 = add(vf24, mul(vf0, bc<3>(vf28)));'),  # (vf29 = acc was equivalent: vf28.w is 0 there, the w lane rewritten)
    52: (F, '        vf29 = pick(vf29, sub(vf29, vf29), 0, 0, 0, 1);', '        vf29 = pick(vf29, sub(vf29, vf29), 1, 0, 0, 1);'),  # (dropping the line was equivalent: vf29.w is 0 already)
    53: (F, '        vf29 = pick(vf29, add(vf29, vf0), 0, 0, 0, 1);', '        vf29 = pick(vf29, add(vf29, vf29), 0, 0, 0, 1);'),  # (the z lane added too was equivalent: vf0.z is 0)
    54: (F, '        c->vu0_vf[26] = vf26;', ''),
    55: (F, '        c->vu0_acc = acc;', '        c->vu0_acc = vf29;'),
    56: (F, '        const Rows to{{vf24, vf25, vf26, vf29}}, back = rows(g, frame);', '        const Rows to{{vf24, vf25, vf26, vf28}}, back = rows(g, frame);'),
    57: (F, '        const Rows to{{vf24, vf25, vf26, vf29}}, back = rows(g, frame);', '        const Rows to{{vf24, vf25, vf26, vf29}}, back = rows(g, frame + 0x10u);'),
    58: (F, '    constexpr uint32_t kHeadRadius2 = 0x3E800000u,', '    constexpr uint32_t kHeadRadius2 = 0x3F000000u,'),
    59: (F, '        c->pc = ra0;', '        c->pc = ra0 + 8u;'),
    60: (F, 'ld(g, a + 0x20u), ld(g, a + 0x30u)}}; }', 'ld(g, a + 0x30u), ld(g, a + 0x20u)}}; }'),
}


def vu_ns():
    """sotc_decomp::vu (the old body's exact walks use it)"""
    t = open(os.path.join(WT, 'game/overrides/sotc_decomp.h')).read()
    a = t.index('    namespace vu\n    {')
    b = t.index('\n    }\n', t.index('inline __m128 apply(const Rows &a', a)) + 7
    return 'namespace sotc_decomp\n{\n' + t[a:b] + '}\n'


DECOMP_EXTRA = r'''
#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)
namespace sotc_decomp
{
    enum { kCloth122 = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
'''


def old_body():
    """decomp_bridle.cpp at nb40: round 122's plain walks, round NB12's exact walks, round D2's bodies, the Sw dispatchers"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_bridle.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
#include <arm_neon.h>
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x8000u, kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top, g_sp, g_cloth, g_shapes, g_object;
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
namespace sotc_decomp { bool g_sw[4]; }

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567;
    for (uint32_t a = lo; a + 8 <= hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize) std::abort();
    return a;
}
static uint64_t arg(Rng &r, uint32_t v) { return r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | v : sxd(v); }
static void matrix(uint8_t *ram, Rng &r, uint32_t a)
{
    for (int i = 0; i < 16; ++i) put32(ram, a + 4u * i, val(r, -1.2, 1.2));
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(64);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32());
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : r.u32());
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(3) ? val(r, -2, 2) : r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    g_sp = 0x01F00000u - 0x10u * r.small(256);
    g_winLo = g_sp - 0x400u; g_winHi = g_sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_sp : sxd(g_sp);
    g_entry.r[31][0] = r.chance(8) ? r.next() : sxd(0x01390000u + 8u * r.small(0x1000));
    // the cloth
    const uint32_t rows = r.small(7), cols = r.chance(8) ? 1u : 1u + r.small(12);
    g_cloth = alloc(r, 0x10u);
    const uint32_t d = alloc(r, 0x30u), params = alloc(r, 0x10u), rowsAt = alloc(r, 0x18u * (rows ? rows : 1u));
    put32(ram, g_cloth, d);
    put32(ram, g_cloth + 0xCu, rowsAt);
    put32(ram, d + 4u, rows);
    put32(ram, d + 8u, cols);
    put32(ram, d + 0x28u, params);
    put32(ram, params + 4u, val(r, 0.0, 1.0));
    put32(ram, params + 8u, val(r, 0.3, 4.0));
    uint32_t pts[8];
    for (uint32_t i = 0; i < rows; ++i)
    {
        if (i && r.chance(6)) pts[i] = pts[r.small(i)];
        else
        {
            pts[i] = alloc(r, 0x10u * cols);
            for (uint32_t k = 0; k < cols; ++k)
                for (int l = 0; l < 4; ++l) put32(ram, pts[i] + 0x10u * k + 4u * l, l == 3 ? (r.chance(3) ? r.u32() : val(r, -2, 2)) : val(r, -1.5, 1.5));
        }
        put32(ram, rowsAt + 0x18u * i + 0x10u, pts[i]);
    }
    g_shapes = alloc(r, 0x190u);
    for (uint32_t m = 0; m < 6; ++m) matrix(ram, r, g_shapes + 0x40u * m);
    for (uint32_t k = 0; k < 3; ++k) put32(ram, g_shapes + 0x180u + 4u * k, val(r, 0.0, 2.0));
    g_object = alloc(r, 0x160u);
    put32(ram, 0x013976E0u, 0x0C000000u | ((r.chance(10) ? 0x00200000u + 4u * r.small(0x1000u) : 0x001B9628u) >> 2));
    put32(ram, 0x013976F0u, 0x0C000000u | ((r.chance(10) ? 0x00200000u + 4u * r.small(0x1000u) : 0x001B96D0u) >> 2));
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees ----------------------------------------------------------------------------------------------------------
static std::vector<uint64_t> *g_log;
static bool g_bench;
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    uint64_t a[3];
    for (int i = 0; i < 3; ++i) std::memcpy(&a[i], &c->r[4 + i], 8);
    for (uint64_t w : {0xCA11000000000000ULL | target, (uint64_t)ra, (uint64_t)sp, a[0], a[1], a[2],
                       ((uint64_t)fbits(c->f[12]) << 32) | fbits(c->f[13]), (uint64_t)fbits(c->f[14])})
        L.push_back(w);
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, g_winLo, g_winHi));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    matrix(ram, r, sp);
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        if (!r.chance(3)) { uint64_t w[2] = {r.next(), r.next()}; std::memcpy(&c->r[i], w, 16); }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(4) ? oddBits(r) : r.u32());
    for (int i = 1; i < 32; ++i)
        if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(2) ? val(r, -2, 2) : r.u32(); std::memcpy(&c->vu0_vf[i], w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c, uint32_t pc)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = pc;
}
static PS2Runtime g_rt;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static const Body kOld[2] = {decomp_bridle::threeSw, decomp_bridle::headSw};
static const Body kNew[2] = {bridle_reins::collide, bridle_reins::collideHead};
static const uint32_t kPc[2] = {0x013978E8u, 0x013976B8u};
static void args(Rng &r, int fn)
{
    g_entry.r[4][0] = arg(r, g_cloth);
    if (fn == 0) g_entry.r[6][0] = arg(r, g_shapes);
    else g_entry.r[5][0] = arg(r, g_object);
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
    sotc_decomp::g_sw[sotc_decomp::kD1Native] = sotc_decomp::g_sw[sotc_decomp::kCloth122] = true; // the release
    if (iters > 0)
    {
        // each function on one world built outside the timed loop (4 rows of 8 points, instant callees: the head's frame matrix
        // written once before); the points move each call on both sides alike (the walk is idempotent once settled)
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        for (int fn = 0; fn < 2; ++fn)
        {
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)fn * 77};
                makeWorld(r);
                if (get32(g_ram[0], get32(g_ram[0], g_cloth) + 4u) < 4u || get32(g_ram[0], get32(g_ram[0], g_cloth) + 8u) < 8u) continue;
                args(r, fn);
                g_entry.r[4][0] = sxd(g_cloth); g_entry.r[5][0] = sxd(g_object); g_entry.r[6][0] = sxd(g_shapes);
                g_entry.r[29][0] = sxd(g_sp);
                put32(g_ram[0], 0x013976E0u, 0x0C000000u | (0x001B9628u >> 2));
                put32(g_ram[0], 0x013976F0u, 0x0C000000u | (0x001B96D0u >> 2));
                matrix(g_ram[0], r, g_sp - 0xB0u);
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                break;
            }
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    setup(c, kPc[fn]);
                    const R5900Context c0 = c;
                    uint8_t *ram = g_ram[side];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                    {
                        c.r[4] = c0.r[4]; c.r[5] = c0.r[5]; c.r[6] = c0.r[6]; c.r[29] = c0.r[29]; c.r[31] = c0.r[31];
                        (side ? kNew : kOld)[fn](ram, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (4+ rows of 8+ points; instant callees; best of 7)\n", fn ? "bridleCollideHead" : "bridleCollide", ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[2] = {0, 0}, done[2] = {0, 0}, moved = 0, calls = 0, empty = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 2; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            makeWorld(g_rng);
            args(g_rng, fn);
            static uint8_t g_pre[0x8000];
            std::memcpy(g_pre, g_ram[0] + kArena, kArenaSize);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            for (int side = 0; side < 2; ++side)
            {
                setup(c[side], kPc[fn]);
                g_log = &log[side];
                (side ? kNew : kOld)[fn](g_ram[side], &c[side], &g_rt);
            }
            ++done[fn];
            bool ok = true;
            if (log[0] != log[1]) { ok = false; std::printf("DIFF case %d fn %d: call records differ (old %zu words, new %zu)\n", cs, fn, log[0].size(), log[1].size()); }
            for (uint64_t w : log[0]) calls += (w >> 48) == 0xCA11;
            moved += std::memcmp(g_ram[0] + kArena, g_pre, kArenaSize) != 0;
            empty += GPR_U32(&c[0], 2) <= 1u || !get32(g_ram[0], get32(g_ram[0], g_cloth) + 4u);
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 0; r < 32; ++r)
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d\n", cs, fn, f); }
            if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
            for (int v = 0; v < 32; ++v)
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: VU0\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc %08x %08x\n", cs, fn, c[0].pc, c[1].pc); }
            if (!ok) { ++bad[fn]; if (bad[0] + bad[1] > 40) goto out; }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        }
out:
    for (int fn = 0; fn < 2; ++fn) std::printf("FN %d %u %u\n", fn, done[fn], bad[fn]);
    std::printf("RESULT %u %u %u %u %u\n", done[0] + done[1], bad[0] + bad[1], calls, moved, empty);
    return 0;
}
'''

EXTRA = 'guest calls: %d; calls that moved a point: %d; calls with no point to walk (no row, or 1 column): %d'


def main():
    world = WORLD.replace('static void put32(', 'static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }\nstatic void put32(')
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA + vu_ns()), ('old_body', old_body), ('WORLD', world), ('TAIL', TAIL)):
        setattr(H, k, v)
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=41)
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
                for l in unrun[:60]:
                    print('  ' + l.rstrip())
    tot = [0] * 5
    per = [[0, 0] for _ in range(NF)]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('FN'):
                _, fn, d, b = line.split()
                per[int(fn)][0] += int(d)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i in range(NF):
        print('  %-28s %6d cases, %d differ' % (NAMES[i], per[i][0], per[i][1]))
    print(EXTRA % tuple(tot[2:5]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
