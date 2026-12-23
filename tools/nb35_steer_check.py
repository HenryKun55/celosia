#!/usr/bin/env python3
"""nb35_steer_check.py (round NB35, docs/decomp_nb35.md): game/overrides/animal_steer.cpp (steer = gamecore_sub_013DD228, a
small animal's steering, as host C++) against the body it replaces: decomp_hot43i.cpp's steer at git nb34 (round 43's
statements on the thread's context), both compiled for the host into one driver with the tree's ps2_runtime_macros.h
(sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and
the game thread's.

Callees: a stand-in both sides share (AI_GetAreaDistScale, iosGetACosfExact / iosGetASinfExact (at the live jal words),
AI_GetSideSignalFromDirLev, AI_GetRotVelocity, AI_UpdateVelocity, iosGetTableSin / Cos): it records what it can observe (the
target, ra, sp; every general register at 128 bits; f12-f15 / f20-f31; VU0 vf5-vf10, vf18; hashes of the frame window and
the world), then, from a generator seeded by that record: f0 (angles, scales, odd values, +-0), v0 (the side: -1 / 0 / 1 or
any word); one time in six a write into a record the body reads later; the caller-saved registers scrambled (half the cases
"quiet": only v0 / f0). Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the
frame window, the low 8 KB, the speed scale's page) and, every 16th case, all 32 MB; every general register (128 bits), hi /
lo, f0 / f12-f15 / f20-f31, VU0 vf5-vf10 and vf18 (nb_abi: the callers read vf7.w / vf9.w), pc. Not compared (read by
nothing): f1-f11 / f16-f19, fcr31, ACC, Q, the VU0 status.

usage: nb35_steer_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs and the build's helpers)
import nb34_rootdyn_check as RD  # noqa: E402  (the driver's head)

OLD_REV = '11f8ab40'  # nb34
NEW = 'animal_steer.cpp'

MUTANTS = {  # (text, replacement) in animal_steer.cpp
    1: ('            fr->aim[2] = fmul(z, zs);', '            fr->aim[2] = fmul(z, fr->aim[1]);'),
    2: ('        const V v8 = sel<8>(t.vf(8), vsubK<1, 0>(unitW(), bc<0>(v7)));', '        const V v8 = sel<8>(t.vf(8), vsubK<1, 0>(unitW(), bc<1>(v7)));'),
    # (the first 3, acc + x as x + acc, and 13, lt as le at the clamp (p = pi/2 either way), were equivalent: replaced)
    3: ('        const V v9 = vaddK<1, 1>(acc, vmulK<0, 1>(v6, bc<3>(v8)));', '        const V v9 = vaddK<1, 1>(acc, vmulK<0, 1>(v6, bc<2>(v8)));'),
    4: ('        n = sel<7>(n, vmul(n, splat(q)));', '        n = sel<15>(n, vmul(n, splat(q)));'),
    5: ('        t.vf(8) = v8;\n', ''),
    6: ('        v6 = sel<1>(v6, vaddK<1, 1>(acc, vmulK<1, 1>(v7, bc<2>(v6))));', '        v6 = sel<1>(v6, vaddK<1, 1>(acc, vmulK<1, 1>(v7, bc<1>(v6))));'),
    7: ('        t.setQ(2, v6);', '        t.set(2, bits(lx(v6)));'),
    8: ('        t.set(5, sp + 0x10u);', '        t.set(5, sp + 0x20u);'),
    9: ('            const float half = fmulF(fadd(f20, 1.0f), 0.5f);', '            const float half = fmulF(fadd(f21, 1.0f), 0.5f);'),
    10: ('            t.setF(15, f24);', '            t.setF(15, f22);'),
    11: ('            t.setF(12, far != 0u ? p2->far1 : p2->near1);', '            t.setF(12, far == 0u ? p2->far1 : p2->near1);'),
    12: ('        const bool keyed = kind == 2 || kind == 0x10;', '        const bool keyed = kind == 2 || kind == 0x11;'),
    13: ('            if (lt(kHalfPi, p))', '            if (lt(p, kHalfPi))'),
    14: ('            else if (lt(p, -kHalfPi))\n                p = -kHalfPi;', '            else if (lt(p, -kHalfPi))\n                p = kHalfPi;'),
    15: ('            t.setF(13, fsub(p, an->pitchAngle));', '            t.setF(13, fsub(an->pitchAngle, p));'),
    16: ('            t.set(4, s2 + 0x2FCu);', '            t.set(4, s2 + 0x2F8u);'),
    17: ('            if (lt(vz, 0.0f))', '            if (le(vz, 0.0f))'),
    18: ('            z = fmulF(z, vx);', '            z = fmul(z, vy);'),
    19: ('            z = fadd(z, f21);', '            z = fadd(z, f22);'),
    20: ('        an->vel[1] = fmul(f22, t.f(0));', '        an->vel[1] = fmul(t.f(0), f24);'),
    21: ('        if (state == 0 || state == 10)', '        if (state == 0 || state == 11)'),
    22: ('            const float a = lt(aim, 0.0f) ? fdiv(-aim, kPi) : fdiv(aim, kPi);', '            const float a = fdiv(aim, kPi);'),
    23: ('            t.setF(12, fmul(fmul(f25, x), f20));', '            t.setF(12, fmul(fmul(f25, x), last));'),
    24: ('            const float sum = fadd(fadd(an->velX, an->velY), last);', '            const float sum = fadd(fadd(an->velX, an->velY), f20);'),
    25: ('        fr->s[1] = t.get(17);\n', ''),
    26: ('        for (int i = 6; i >= 0; --i)', '        for (int i = 6; i > 0; --i)'),
    27: ('            t.setF(13, 10.0f);', '            t.setF(13, 2.0f);'),
    28: ('            const float scale = g.flt(kSpeedScale);\n            d = fmul(d, accel);', '            const float scale = g.flt(kSpeedScale + 4u);\n            d = fmul(d, accel);'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kScale = 0x014657E0u, kScalePage = 0x01465000u;
static const uint32_t kJal[6][2] = {{0x013DD330u, 0x001BE388u}, {0x013DD474u, 0x001BE3E0u}, {0x013DD52Cu, 0x001BE3E0u},
                                    {0x013DD650u, 0x001BE520u}, {0x013DD6D4u, 0x001BE520u}, {0x013DD704u, 0x001BE570u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn;
static uint32_t g_top;
static uint32_t g_spare[4];
static int g_benchPath = -1; // the bench's path: 0 keyed kind / attack state, 1 the other kind / state

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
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
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }
// a direction: unit-ish, zero, or odd lanes
static void putDir(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(25)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); return; }
    float v[3]; double n = 0;
    for (int i = 0; i < 3; ++i) { v[i] = rf(r, -1, 1); n += (double)v[i] * v[i]; }
    n = std::sqrt(n) + 1e-9;
    const double k = r.chance(5) ? rf(r, 0, 30) : 1.0;
    for (int i = 0; i < 3; ++i) put32(ram, a + 4u * i, r.chance(40) ? oddBits(r) : fbits((float)(v[i] / n * k)));
    put32(ram, a + 12u, val(r, -2, 2));
}
static int32_t pick(Rng &r, const int32_t *xs, int n) { return r.chance(4) ? (int32_t)r.u32() : xs[r.small(n)]; }

static void worldSteer(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0xB0u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    const uint32_t an = alloc(r, 0x800u);
    for (uint32_t a = an; a < an + 0x800u; a += 4) put32(ram, a, val(r, -3, 3));
    uint32_t params[2];
    for (int k = 0; k < 2; ++k)
    {
        params[k] = alloc(r, 0x100u);
        for (uint32_t a = params[k]; a < params[k] + 0x100u; a += 4) put32(ram, a, val(r, -2, 4));
        if (r.chance(10)) put32(ram, params[k] + 0x28u, 0u);
        if (r.chance(10)) put32(ram, params[k] + 0x1Cu, r.chance(2) ? 0u : 0x80000000u);
    }
    put32(ram, an + 0x20u, params[0]);
    put32(ram, an + 0x40u, r.chance(2) ? 0u : r.u32());
    static const int32_t kinds[] = {2, 0x10, 0, 1, 3, 0x11};
    static const int32_t states[] = {0, 10, 1, 2, 9, 11};
    put32(ram, an + 0x26Cu, pick(r, kinds, 6));
    put32(ram, an + 0x274u, pick(r, states, 6));
    putDir(ram, r, an + 0x240u);
    putVec(ram, r, an + 0x2E0u, -4, 4);
    for (uint32_t o = 0x2F0u; o < 0x320u; o += 4) put32(ram, an + o, val(r, -2, 2));
    put32(ram, an + 0x300u, val(r, -1.7, 1.7));
    put32(ram, an + 0x760u, val(r, -4, 4));
    put32(ram, an + 0x7E8u, r.chance(10) ? 0u : val(r, 0, 3));
    const uint32_t k1 = alloc(r, 0x50u), k2 = alloc(r, 0x50u);
    for (uint32_t k : {k1, k2})
    {
        for (uint32_t a = k; a < k + 0x50u; a += 4) put32(ram, a, val(r, -3, 3));
        putDir(ram, r, k + 0x20u); putDir(ram, r, k + 0x30u);
        put32(ram, k + 0x24u, val(r, -1.2, 1.2));
    }
    const uint32_t sv = alloc(r, 0x30u);
    for (uint32_t a = sv; a < sv + 0x30u; a += 4) put32(ram, a, val(r, -2, 2));
    put32(ram, sv, val(r, -2, 2));
    const uint32_t q = alloc(r, 0x20u) + (r.chance(8) ? 4u * (1u + r.small(3)) : 0u);
    putVec(ram, r, q & ~15u, -3, 3);
    { const uint32_t sc = val(r, 0, 1); for (int s = 0; s < 2; ++s) put32(g_ram[s], kScale, sc); }
    g_entry.r[4][0] = withUpper(r, an);
    g_entry.r[5][0] = withUpper(r, k1);
    g_entry.r[6][0] = withUpper(r, k2);
    g_entry.r[7][0] = withUpper(r, sv);
    g_entry.r[8][0] = withUpper(r, q);
    if (g_benchPath >= 0)
    {
        put32(ram, an + 0x26Cu, g_benchPath == 0 ? 2u : 3u);
        put32(ram, an + 0x274u, g_benchPath == 0 ? 10u : 1u);
    }
    g_spare[0] = params[0]; g_spare[1] = params[1]; g_spare[2] = params[1]; g_spare[3] = params[0];
    hz(an + 0x20u, 4); hz(an + 0x40u, 1); hz(an + 0x26Cu, 5); hz(an + 0x274u, 6); hz(an + 0x2F4u); hz(an + 0x2F8u); hz(an + 0x300u);
    hz(an + 0x304u); hz(an + 0x2E8u); hz(an + 0x314u); hz(an + 0x318u); hz(an + 0x760u); hz(an + 0x7E8u); hz(an + 0x2E0u);
    hz(k1 + 0x24u); hz(k2 + 0x48u); hz(sv); hz(sv + 4u); hz(sv + 0x1Cu); hz(sv + 0x20u); hz(sv + 0x10u); hz(sv + 8u); hz(sv + 0xCu);
    hz(params[0] + 0x20u); hz(params[0] + 0x24u); hz(params[0] + 0x28u); hz(params[0] + 0x1Cu); hz(params[0] + 0xFCu); hz(params[0] + 0x10u);
    hz(kScale);
    const uint32_t sp = entrySp - 0xB0u;
    hz(sp); hz(sp + 4u); hz(sp + 8u); hz(sp + 0xCu); hz(sp + 0x24u); hz(sp + 0x30u, 8); hz(sp + 0x68u, 8); hz(sp + 0x40u, 8);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    worldSteer(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = sxd(0x013E0000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static bool g_bench;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : {5, 6, 7, 8, 9, 10, 18}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(get32(ram, kScale));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        static const int32_t kinds[] = {2, 0x10, 0, 3};
        static const int32_t states[] = {0, 10, 1, 11};
        switch (h.kind)
        {
        case 1: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
        case 4: put32(ram, h.a, g_spare[r.small(4)]); break;
        case 5: put32(ram, h.a, kinds[r.small(4)]); break;
        case 6: put32(ram, h.a, states[r.small(4)]); break;
        case 8: put32(ram, h.a, r.u32()); put32(ram, h.a + 4u, r.u32()); break;
        default: put32(ram, h.a, val(r, -2, 2)); break;
        }
    }
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static float retF0(Rng &r, uint32_t target)
{
    if (r.chance(8)) return r.chance(2) ? 0.0f : -0.0f;
    if (r.chance(25)) return bitsf(oddBits(r));
    switch (target)
    {
    case 0x001BE388u: return rf(r, 0, 3.1415927);
    case 0x001BE3E0u: return r.chance(4) ? (r.chance(2) ? 1.5707964f : -1.5707964f) * (r.chance(2) ? 1.0f : 1.000001f) : rf(r, -3.2, 3.2);
    case 0x001BE520u: case 0x001BE570u: return rf(r, -1, 1);
    case 0x013D4CE0u: return rf(r, -0.2, 1.2);
    default: return rf(r, -4, 4);
    }
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, 1u); c->f[0] = 0.5f; return; }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    if (target == 0x013D4EF8u) v0 = r.chance(8) ? r.next() : sxd((uint32_t)((int32_t)r.small(3) - 1));
    const float f0 = retF0(r, target);
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x013DD228u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    fn(g_ram[side], &c, &g_rt);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
        for (int i = 0; i < 6; ++i) put32(g_ram[s], kJal[i][0], 0x0C000000u | (kJal[i][1] >> 2));
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB = decomp_hot43i::steer, newB = animal_steer::steer;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int path = 0; path < 2; ++path)
        {
            g_benchPath = path;
            Rng r{0x5EEDULL + (uint64_t)path * 1001};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2];
            for (int rep = 0; rep < 2; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body b = side ? newB : oldB;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                    ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                }
            std::printf("BENCH path %d old %.1f new %.1f ns a call (instant callees; the same world every call)\n", path, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazard = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazard += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldB, c[0], log[0]);
        runSide(1, newB, c[1], log[1]);
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
            std::printf("DIFF case %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, k,
                        (unsigned long long)log[0][k], i - k, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        ok &= cmpRegion(kScalePage, kScalePage + 0x1000u, "scale", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f : {0, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v : {5, 6, 7, 8, 9, 10, 18})
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                std::printf("DIFF case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, hazard);
    return 0;
}
'''

Y1_STUB = ('#pragma once\n#include "ps2_runtime.h"\nnamespace y1ai { enum Fn : int { kSteer, kMove, kStep }; inline bool on() { return false; }\n'
           '  inline bool partOn(Fn) { return false; } inline bool steer(uint8_t *, R5900Context *, PS2Runtime *) { return false; } }\n')


def old_body():
    """decomp_hot43i.cpp at nb34: steer's exact body (round 43)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot43i.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB)
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'y1_ai.h'), 'w').write(Y1_STUB)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides', NEW)).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, NEW), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "y1_ai.h"\n#include "old_body.inc"\n#include "%s"\n' % NEW + WORLD + TAIL)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=35)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)  # (one function: kept for chk.sh)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, -1, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in (NEW, 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'st-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:80]:
                    print('  ' + l.rstrip())
    tot = [0] * 4
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % ('steer', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb35_steer_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
