#!/usr/bin/env python3
"""nb35_gaze_check.py (round NB35, docs/decomp_nb35.md): game/overrides/gaze.cpp (gaze = manager_sub_010C6238, a character's
gaze added to its pose, as host C++) against the body it replaces: decomp_gaze.cpp's gaze (gazeImpl) at git nb34 (round 41's
exact body; the D1 / D3 bodies in front of it are not compared), both compiled for the host into one driver with the tree's
ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's
default float mode and the game thread's.

Callees: a stand-in both sides share (iosGetATan2fExact at the live jal word, curveEval): it records what it can observe (the
target, ra, sp; every general register at 128 bits; f12-f15 / f20-f31; VU0 vf5-vf10, vf18; hashes of the frame window and
the world), then, from a generator seeded by that record: f0 (an angle, odd values, +-0), a quaternion at curveEval's a0 (unit,
zero, odd lanes); one time in six a write into a record the body reads later; the caller-saved registers scrambled (half the
cases "quiet": only v0 / f0). The identity quaternions' lui / addiu pairs and the arc tangent's jal word are in both memories.
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB)
and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0 / f12-f15 / f20-f31, VU0 vf7 / vf9 / vf10 /
vf18 (nb_abi: the callers read vf7.w / vf9.w / vf18.yzw), pc. Not compared (read by nothing): f1-f11 / f16-f19, fcr31, vf5 /
vf6 / vf8 / vf11-vf16, ACC, Q, the VU0 status.

usage: nb35_gaze_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
NEW = 'gaze.cpp'

MUTANTS = {  # (text, replacement) in gaze.cpp
    1: ('        return sel<1>(v, vadd(v, bc<3>(v)));', '        return sel<1>(v, vadd(v, bc<2>(v)));'),
    2: ('        const float q = vuRsqrt(1.0f, lx(dot4(v, v)));', '        const float q = vuRsqrt(1.0f, lx(dot4(v, unitW())));'),
    3: ('        return vadd(vmul(a, bc<0>(v7)), vmul(b, bc<3>(w)));', '        return vadd(vmul(a, bc<0>(v7)), vmul(b, bc<0>(w)));'),
    4: ('    inline bool negative(V d) { return static_cast<int32_t>(bits(lx(d))) < 0; }', '    inline bool negative(V d) { return lt(lx(d), 0.0f); }'),
    5: ('        const float y = lt(gy, -1.0f) ? -1.0f : lt(1.0f, gy) ? 1.0f : gy;', '        const float y = lt(gy, -1.0f) ? -1.0f : gy;'),
    6: ('        const float x = lt(gx, -1.0f) ? -1.0f : lt(1.0f, gx) ? 1.0f : gx;', '        const float x = le(gx, -1.0f) ? 1.0f : lt(1.0f, gx) ? 1.0f : gx;'),
    7: ('        t.setF(12, x);\n        t.setF(13, y);', '        t.setF(12, y);\n        t.setF(13, x);'),
    8: ('        const float a = lt(angle, 0.0f) ? fadd(angle, twoPi) : fadd(angle, 0.0f);', '        const float a = lt(angle, 0.0f) ? fadd(angle, twoPi) : angle;'),
    9: ('        const float len = ps2FpuSqrt(flags, fadd(fmul(y, y), fmul(x, x)));', '        const float len = ps2FpuSqrt(flags, fadd(fmul(y, y), fmul(x, y)));'),
    10: ('        const float frac = fsub(fk, kf);', '        const float frac = fsub(kf, fk);'),
    11: ('            t.setF(0, kf);\n', ''),
    12: ('        const uint32_t keyA = (static_cast<uint32_t>(k) & 7u) + 1u, keyB = ((static_cast<uint32_t>(k) + 1u) & 7u) + 1u;',
         '        const uint32_t keyA = (static_cast<uint32_t>(k) & 7u) + 1u, keyB = ((static_cast<uint32_t>(k) + 1u) & 15u) + 1u;'),
    # (the first 13, the format byte through set (sign-extended) instead of set64, was equivalent: a byte is >= 0; replaced)
    13: ('            t.set64(5, g.byte(fmt));', '            t.set64(5, static_cast<uint32_t>(g.sbyte(fmt)));'),
    14: ('            t.set(8, chans);\n', ''),
    15: ('            const V conj = sel<7>(k0, vmul(k0, bc<0>(vsub(unitW(), bc<3>(unitW())))));', '            const V conj = vmul(k0, bc<0>(vsub(unitW(), bc<3>(unitW()))));'),
    16: ('            const V relA = quatMul(conj, kA), relB = quatMul(conj, kB);', '            const V relA = quatMul(kA, conj), relB = quatMul(conj, kB);'),
    17: ('            if (negative(dot4(relB, id2)))', '            if (negative(dot4(relA, id2)))'),
    18: ('            v7 = weight(frac);', '            v7 = weight(len);'),
    19: ('            const V n = normalise(normalise(v9));', '            const V n = normalise(v9);'),
    20: ('            g.q(at, quatMul(g.q(at), n));', '            g.q(at, quatMul(n, g.q(at)));'),
    21: ('        t.set(2, bits(lx(last)));\n', ''),
    22: ('        t.vf(7) = v7; // (t0\'s qword: its x the last weight)\n', ''),
    23: ('            v9 = blend(nB, to, v7);', '            v9 = blend(to, nB, v7);'),
    24: ('        const uint32_t identity = t.linked(0x010C646Cu, 0x010C6470u), identity2 = t.linked(0x010C6508u, 0x010C650Cu);',
         '        const uint32_t identity = t.linked(0x010C646Cu, 0x010C6470u), identity2 = identity;'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kRel[2][2] = {{0x010C646Cu, 0x010C6470u}, {0x010C6508u, 0x010C650Cu}};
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
static int g_benchPath = -1; // the bench: 0 three nodes, 1 eight nodes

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
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); if (r.chance(2)) put32(ram, a + 12u, 0x3F800000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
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
static uint32_t gazeVal(Rng &r)
{
    switch (r.small(8))
    {
    case 0: return r.chance(2) ? 0x3F800000u : 0xBF800000u;
    case 1: return val(r, -3, 3);
    case 2: return r.chance(2) ? 0u : 0x80000000u;
    case 3: return oddBits(r);
    default: return fbits(rf(r, -1, 1));
    }
}

static void worldGaze(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x110u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    const uint32_t n = g_benchPath >= 0 ? (g_benchPath ? 8u : 3u) : (r.chance(8) ? 0u : 1u + r.small(6));
    const uint32_t pose = alloc(r, 16u * (n + 1u));
    for (uint32_t k = 0; k < n + 1u; ++k) putQuat(ram, r, pose + 16u * k);
    const uint32_t rec = alloc(r, 0x10u);
    put32(ram, rec + 4u, n);
    const uint32_t gz = alloc(r, 0x10u);
    put32(ram, gz, gazeVal(r)); put32(ram, gz + 4u, gazeVal(r));
    const uint32_t res = alloc(r, 0x20u), fmts = alloc(r, 0x10u), chans = alloc(r, 0x20u);
    for (uint32_t a = res; a < res + 0x20u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = fmts; a < fmts + 0x10u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = chans; a < chans + 0x20u; a += 4) put32(ram, a, r.u32());
    put32(ram, res + 8u, fmts); put32(ram, res + 0x10u, chans);
    put32(ram, gz + 8u, res);
    uint32_t ids[2];
    ids[0] = alloc(r, 0x10u);
    ids[1] = r.chance(4) ? ids[0] : alloc(r, 0x10u);
    for (int i = 0; i < 2; ++i)
    {
        if (r.chance(2)) { put32(ram, ids[i], 0u); put32(ram, ids[i] + 4u, 0u); put32(ram, ids[i] + 8u, 0u); put32(ram, ids[i] + 12u, 0x3F800000u); }
        else putQuat(ram, r, ids[i]);
        const uint32_t lo = ids[i] & 0xFFFFu, hi = (ids[i] >> 16) + ((lo & 0x8000u) ? 1u : 0u);
        for (int s = 0; s < 2; ++s) { put32(g_ram[s], kRel[i][0], 0x3C020000u | hi); put32(g_ram[s], kRel[i][1], 0x24420000u | lo); }
    }
    g_entry.r[4][0] = withUpper(r, pose);
    g_entry.r[5][0] = withUpper(r, rec);
    g_entry.r[6][0] = withUpper(r, gz);
    for (uint32_t k = 0; k < n + 1u; ++k) hz(pose + 16u * k, 2);
    hz(ids[0], 2); hz(ids[1], 2); hz(res + 8u, 1); hz(res + 0x10u, 1); hz(fmts); hz(chans); hz(chans + 4u);
    const uint32_t sp = entrySp - 0x110u;
    hz(sp, 2); hz(sp + 0x10u, 2); hz(sp + 0x20u, 2);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    worldGaze(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x010C7000u + 8u * r.small(64));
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
static bool inWorld(uint32_t a, uint32_t n)
{
    a &= PS2_RAM_MASK;
    return (a >= kArena && a + n <= kArena + kArenaSize) || (a >= g_winLo && a + n <= g_winHi);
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
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, get32(ram, h.a) + 4u * r.small(3)); break;
        case 2: putQuat(ram, r, h.a); break;
        default: put32(ram, h.a, r.u32()); break;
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
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4);
    if (g_bench)
    {
        if (target == 0x010AC6C8u) { const float q[4] = {0.1f, 0.2f, 0.3f, 0.927f}; std::memcpy(ram + (a0 & PS2_RAM_MASK & ~15u), q, 16); }
        c->f[0] = 1.25f; return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    float f0;
    if (target == 0x001BE458u)
        f0 = r.chance(8) ? (r.chance(2) ? 0.0f : -0.0f) : r.chance(25) ? bitsf(oddBits(r)) : r.chance(20) ? (r.chance(2) ? 3.1415927f : -3.1415927f) : rf(r, -3.1415927, 3.1415927);
    else
    {
        f0 = rf(r, -2, 2);
        if (inWorld(a0, 16) && !r.chance(10)) putQuat(ram, r, a0 & ~15u);
    }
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
    c.pc = 0x010C6238u;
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
        put32(g_ram[s], 0x010C62F0u, 0x0C000000u | (0x001BE458u >> 2));
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB = decomp_gaze::gaze, newB = gaze_host::gaze;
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
            std::printf("BENCH path %d (%d nodes) old %.1f new %.1f ns a call (instant callees; the same world every call)\n", path, path ? 8 : 3, ns[0], ns[1]);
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
        for (int v : {7, 9, 10, 18})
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


def old_body():
    """decomp_gaze.cpp at nb34 up to its registration and the D1 round: gaze's exact body (gazeImpl)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_gaze.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('namespace decomp_gaze\n{\n    void gazeSw', 1)[0]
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
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n#include "%s"\n' % NEW + WORLD + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'gz-' + f + '.cov.txt'), 'w').write(show)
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
    print('  %-28s %6d cases, %d differ' % ('gaze', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb35_gaze_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
