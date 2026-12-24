#!/usr/bin/env python3
"""nb41_cloth_check.py (round NB41, docs/decomp_nb41.md): game/overrides/cloth_dynamics.cpp (GetClothDynamics 0x1137a68) and
quat_core.cpp (round 122's quaternion / arc cores, typed_a9_core.h), host C++, against the bodies they replace: decomp_char122.cpp
at git 4a6223c1 (nb40): cloth::dynamics (with SOTC_CHAR122_LOG unset, as the release) and the cores char122::quat::axisRotateCore /
diffCore / axisDirZYCore / sinCosCore / acosCore / atan2ExactCore / on. The whole old file (its includes dropped, its namespace
renamed char122_old) and the new files compiled for the host into one driver (nb38_hot43a_check.py's build, with VU0's R in the
context); each job alternates the host's default float mode and the game thread's. --cases N: N cases; each case runs one
GetClothDynamics call and 8 calls of each core (old and new on the same inputs).

The world (both sides the same bytes): the layout class (GetLayoutClass's answer; 1 in 40 placed in the low page, so that the
range checks fail on it), its set on / off, the set (0..3 cloths, a negative count 1 in 30, a whole-set callback 1 in 8, the
mode-2 callback's target), a1 0 / 1 / 2 / any 64-bit word, dt 0 1 in 10 (else 0.004..0.05 or odd), f13. Each cloth: a grid
(type 1 1 in 12; rows 0..4, cols 1..7, 1 in 12 out of range: negative, 0, past 256 / 4 096), the row records (aligned buffers;
1 in 16 a buffer misaligned or outside the block), the pins (per row two lists of 1..3 entries, bones 0..7; 1 in 16 a list
outside the block / empty / past 64 / a bone past the block), the constraint's length / 1 / max distance, the wind (1 in 16
outside the block). 1 in 30 rows' velocity buffer is one of the position buffers (the step's first velocity store is
then read back); 1 in 30 one-row grids have their pins at the block's end (the range check fails, the two lists real: one
wraps into the low page); a pin list of exactly 64 / 65 / 66 real entries. 1 in 16 cloths are degenerate (zero bones, before-buffer, wind, strength and gravity: every distance 0).
A cloth record at the block's end 1 in 40 (its fields real, its +0x80 past the end). VU0's R random. The quarter-wave table at 0x202ec0, the axes at 0x1e0fb0 / 0x1e0fc0 (unit, or random 1 in 8 a case) and the
sin / cos coefficients at 0x1e2bc0 (the release's, or random 1 in 8).

Callees: a stand-in both sides share. It records the target, ra, sp, a0-a2 (low 64 bits), f12 / f13, VU0's R, a hash of the
arena; then from a generator seeded by that record: GetLayoutClass the layout class (1 in 40 another arena word); the mode-2
callback v0 0 / 1 / any; the three guest functions a hazard write into the cloth's buffers, VU0's R changed (they draw from it);
half the cases "quiet" (v0 only), else the caller-saved registers, f0-f19, VU0 scrambled. pf141::noteCloth is a stand-in that
records its argument (a prefetch only in the game); ps2_worker::isShell answers true 1 in 8 cases (the guest worker thread).

Compared after the call: the call records in order; the arena, the frame window, the low page, the tables' pages and, every 16th
case, all 32 MB; pc; every GPR (128 bits), hi / lo, f0-f31, VU0 vf0-vf31 / ACC / Q / status / R. The cores: the output bits
(all four lanes; f0's) and sinCosCore's return.

Not walked (written out): ps2_worker::isShell's answer is a stand-in (true only on the guest worker thread in the game; both
sides call it the same way). Removed as unreachable from the new file: old pinOk's `!inRam(list, 8)` (fits() first checks
[pins0, pins0 + rows x 36) inside the block, and a row's two lists sit at +12 / +20 .. +28 of its 36 bytes; the old body's
coverage shows that side never taken either).

usage: nb41_cloth_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb38_hot43a_check as H  # noqa: E402  (d1_native)
import nb34_rootdyn_check as RD  # noqa: E402  (the driver's head)

OLD_REV = '4a6223c1'  # nb40
C = 'cloth_dynamics.cpp'
Q = 'quat_core.cpp'
NEWS = (C, Q)
TAG = 'cloth'

MUTANTS = {  # (file, text, replacement)
    1: (C, '    inline bool inside(uint32_t a, uint32_t bytes) { return a >= 0x1000u && a + bytes <= PS2_RAM_SIZE && a + bytes > a; }', '    inline bool inside(uint32_t a, uint32_t bytes) { return a >= 0x100u && a + bytes <= PS2_RAM_SIZE && a + bytes > a; }'),
    2: (C, 'return (((r << 1) ^ ((r >> 4) & 1u) ^ ((r >> 22) & 1u)) & 0x007FFFFFu) | 0x3F800000u;', 'return (((r << 1) ^ ((r >> 4) & 1u) ^ ((r >> 21) & 1u)) & 0x007FFFFFu) | 0x3F800000u;'),
    3: (C, 'vsetq_lane_f32(vgetq_lane_f32(a, 3), b, 3); }', 'vsetq_lane_f32(vgetq_lane_f32(a, 2), b, 3); }'),
    4: (C, '        if (n <= 0 || n > 64 || !inside(e, static_cast<uint32_t>(n) * 32u))', '        if (n <= 0 || n > 65 || !inside(e, static_cast<uint32_t>(n) * 32u))'),
    5: (C, '            if (!inside(bones + g.word(e) * 64u, 64u))', '            if (!inside(bones + g.word(e) * 16u, 64u))'),
    6: (C, '            t = vmlaq_lane_f32(t, ld(mp + 32), vget_high_f32(o), 0);', '            t = vmlaq_lane_f32(t, ld(mp + 32), vget_high_f32(o), 1);'),
    7: (C, '            sum = i == 0 ? t : vaddq_f32(sum, t);', '            sum = vaddq_f32(sum, t);'),
    8: (C, '        if (!inside(c, Cloth::kSize))', '        if (!inside(c, 0x10u))'),
    9: (C, '        if (g.shalf(grid + Grid::kType) == 1)', '        if (g.shalf(grid + Grid::kType) == 2)'),
    10: (C, '        if (rows < 0 || rows > 256 || cols < 1 || cols > 256)', '        if (rows < 0 || rows > 256 || cols < 0 || cols > 256)'),
    11: (C, "!inside(g.word(owner + Owner::kWind), Wind::kSize))", "!inside(g.word(owner + Owner::kWind), 0x10u))"),
    12: (C, '        if (rows > 0 && !inside(pins0, static_cast<uint32_t>(rows) * 36u))', '        if (rows > 0 && !inside(pins0, static_cast<uint32_t>(rows) * 4u))'),
    13: (C, '                if ((a & 0xFu) != 0u || !inside(a, static_cast<uint32_t>(cols) * 16u))', '                if ((a & 0x7u) != 0u || !inside(a, static_cast<uint32_t>(cols) * 16u))'),
    14: (C, '            if (!pinOk(g, pins + 20u, bones) || !pinOk(g, pins + 12u, bones))', '            if (!pinOk(g, pins + 20u, bones))'),
    15: (C, '            g.word(rec + 0x10u, parity ? w1 : w0);', '            g.word(rec + 0x10u, parity ? w0 : w1);'),
    16: (C, '        const float keep = full ? (1.0f - damp) * dt : (1.0f - damp) * 0.5f * dt;', '        const float keep = (1.0f - damp) * dt;'),
    17: (C, '        const float push = g.flt(wind + Wind::kStrength) * windK * 0.3f;', '        const float push = g.flt(wind + Wind::kStrength) * windK * 0.25f;'),
    18: (C, '        const float grav = full ? dt * -14.7f * g.flt(grid + Grid::kGravity) : 0.0f;', '        const float grav = dt * -14.7f * g.flt(grid + Grid::kGravity);'),
    19: (C, '        const float gv[4] = {0.0f, grav, 0.0f, 0.0f};', '        const float gv[4] = {grav, 0.0f, 0.0f, 0.0f};'),
    20: (C, '        if (!full)\n            spread *= 0.5f;', '        if (full)\n            spread *= 0.5f;'),
    21: (C, '        const float maxInv = g.flt(pins0 + 8u), length = g.flt(pins0 + 4u);', '        const float maxInv = g.flt(pins0 + 4u), length = g.flt(pins0 + 8u);'),
    22: (C, '                const uint32_t rv[4] = {r1, r2, r, r};', '                const uint32_t rv[4] = {r2, r1, r, r};'),
    23: (C, '                const float32x4_t rnd = vmulq_f32(vsubq_f32(vaddq_f32(s, s), one), vpush);', '                const float32x4_t rnd = vmulq_f32(vsubq_f32(s, one), vpush);'),
    24: (C, '                st(vel + k * 16, selXyz(v, u));', '                st(vel + k * 16, selXyz(v, v));'),  # (u stored whole was equivalent without aliasing: the velocity pass rewrites the buffer)
    25: (C, '                st(pos + k * 16, selXyz(p, vmlaq_f32(p, u, vkeep)));', '                st(pos + k * 16, selXyz(p, vmlaq_f32(p, v, vkeep)));'),
    26: (C, '            st(pos, b);', '            st(pos, a);'),
    27: (C, '            d = selXyz(d, vmulq_n_f32(d, spread0));', '            d = selXyz(d, vmulq_n_f32(d, spread));'),
    28: (C, '                st(pos + k * 16, selXyz(q, vaddq_f32(q, d)));', '                st(pos + k * 16, selXyz(q, vsubq_f32(q, d)));'),
    29: (C, '                const float inv = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 3.4028235e38f;', '                const float inv = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 0.0f;'),
    30: (C, '                if (inv < maxInv)', '                if (inv < maxInv * 0.5f)'),  # (<= was equivalent in practice: inv == maxInv never drawn)
    31: (C, '                else\n                    prev = q;', '                else\n                    prev = prev;'),
    32: (C, '                v = vsetq_lane_f32(0.0f, v, 3);', '                v = vsetq_lane_f32(1.0f, v, 3);'),
    33: (C, '        t.set(29, sp0);\n        t.set(31, ra0);', '        t.set(29, sp0);'),
    34: (C, '        std::memcpy(&t.c->vu0_r, v, 16);', '        std::memcpy(&t.c->vu0_r, v, 4);'),
    35: (C, '        const uint32_t sp = t.get32(29) - 0x50u;', '        const uint32_t sp = t.get32(29) - 0x40u;'),
    36: (C, '        if (g.word(owner + Owner::kOn) != 0u)', '        if (g.word(owner + Owner::kOn) == 0u)'),
    37: (C, '                t.set64(5, a1);', '                t.set(5, static_cast<uint32_t>(a1));'),
    38: (C, '                const int32_t n = g.shalf(set + Set::kCount);', '                const int32_t n = g.half(set + Set::kCount);'),
    39: (C, '                    if (a1 == 2u)', '                    if (static_cast<uint32_t>(a1) == 2u)'),
    40: (C, '                        full = t.get32(2) != 0u;', '                        full = t.get32(2) == 1u;'),
    41: (C, '                    if (dt == 0.0f)\n                        continue;', '                    if (dt == 0.0f)\n                        break;'),
    42: (C, '                        flip(g, cl, static_cast<int32_t>(g.word(g.word(cl + Cloth::kGrid) + Grid::kRowCount)), 4096);', '                        flip(g, cl, static_cast<int32_t>(g.word(g.word(cl + Cloth::kGrid) + Grid::kRowCount)), 256);'),
    43: (C, '                        t.set64(6, full ? 1u : 0u);', '                        t.set64(6, 1u);'),
    44: (C, '                        callKeep(t, kConstrain, 0x01137BD8u, sp);', '                        callKeep(t, kConstrain, 0x01137BDCu, sp);'),
    45: (C, '                        t.set(4, cl);\n                        t.set(5, owner);\n                        t.setF(12, dt);', '                        t.set(5, owner);\n                        t.setF(12, dt);'),
    46: (C, '                    if (!ps2_worker::isShell(rt))', '                    if (ps2_worker::isShell(rt))'),
    47: (C, '                    if (rows > 0)\n                        setR(t, r);', '                    setR(t, r);'),
    48: (C, '        t.set(2, v0);', '        t.set(2, 1u);'),
    49: (C, '        t.setF(13, f13);\n        c->pc', '        c->pc'),
    50: (C, '                    fused(g, cl, owner, full, dt, f13, grid, rows, cols, r);', '                    fused(g, cl, owner, full, dt, dt, grid, rows, cols, r);'),
    51: (Q, '            a = 0x8000 - a;', '            a = 0x7FFF - a;'),
    52: (Q, '        if (a >= 0x4000)', '        if (a > 0x4000)'),
    53: (Q, '        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(angle << 16) >> 17);', '        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(angle << 16) >> 16);'),
    54: (Q, '        const float s = tableWave(block, static_cast<int32_t>((half << 16) + 0xC0000000u) >> 16);', '        const float s = tableWave(block, static_cast<int32_t>((half << 16) + 0x40000000u) >> 16);'),
    55: (Q, '        if (dot >= 1.0f)', '        if (dot > 1.0f)'),
    56: (Q, '        if (dot <= -1.0f)\n            return halfTurn();', '        if (dot < -1.0f)\n            return halfTurn();'),
    57: (Q, '        if (dot < 0.0f && c[0] * c[0] + c[1] * c[1] + c[2] * c[2] == 0.0f)', '        if (c[0] * c[0] + c[1] * c[1] + c[2] * c[2] == 0.0f)'),
    58: (Q, '            const float k = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 0.0f;\n            const float r[4] = {x[0] * k', '            const float k = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 1.0f;\n            const float r[4] = {x[0] * k'),
    59: (Q, '        c[3] = s * 0.70710677f;', '        c[3] = s * 0.7071068f;'),
    60: (Q, '        r = vmulq_f32(r, vrsqrtsq_f32(vmulq_f32(d, r), r));\n        const uint32x4_t', '        const uint32x4_t'),
    61: (Q, '        const float z = bv[2] * av[3] + av[2] * bv[3] + (bv[0] * av[1] - bv[1] * av[0]);', '        const float z = bv[2] * av[3] + av[2] * bv[3] + (bv[1] * av[0] - bv[0] * av[1]);'),
    62: (Q, '2 * (x * y + z * w) * b[0] + (1 - 2 * (x * x + z * z)) * b[1]', '2 * (x * y - z * w) * b[0] + (1 - 2 * (x * x + z * z)) * b[1]'),  # (the z row's was equivalent: axisDirZY reads x / y only)
    63: (Q, '        const float angle = std::atan2(clamp1(t[0] * k), clamp1(t[1] * k));', '        const float angle = std::atan2(clamp1(t[1] * k), clamp1(t[0] * k));'),
    64: (Q, '        const float32x4_t q1 = diffQ(dir, qword(block, kZ), qword(block, kY));', '        const float32x4_t q1 = diffQ(dir, qword(block, kZ), qword(block, kZ));'),
    65: (Q, '        cosOut = vgetq_lane_f32(r, 3);', '        cosOut = vgetq_lane_f32(r, 2);'),
    66: (Q, '        if (!std::isfinite(x) || std::fabs(x) > 1.0e6f)', '        if (!std::isfinite(x) || std::fabs(x) > 1.0e7f)'),
    67: (Q, '        if (x < -pi || x >= pi)', '        if (x < -pi || x > pi)'),
    68: (Q, '        const float t = neg ? 1.57079637f + x : 1.57079637f - x;', '        const float t = 1.57079637f - x;'),
    69: (Q, '        const float s = t + c[3] * t3 + c[2] * t5 + c[1] * t7 + c[0] * t9;', '        const float s = t + c[3] * t3 + c[1] * t5 + c[2] * t7 + c[0] * t9;'),
    70: (Q, '        r[1] = neg ? -o : o;', '        r[1] = o;'),
    71: (Q, '    __attribute__((noinline)) float acosCore(float v) { return v >= 1.0f ? 0.0f : (v <= -1.0f ? 3.14159250f : std::acos(v)); }', '    __attribute__((noinline)) float acosCore(float v) { return v >= 1.0f ? 0.0f : (v <= -1.0f ? 3.14159274f : std::acos(v)); }'),
    72: (Q, '    inline float clamp1(float v) { return v > 1.0f ? 1.0f : (v < -1.0f ? -1.0f : v); }', '    inline float clamp1(float v) { return v > 1.0f ? 1.0f : v; }'),
    73: (Q, '    bool on() { return sotc_decomp::switchOn(sotc_decomp::kQuat122); }', '    bool on() { return true; }'),
    74: (Q, '        const float k = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 0.0f;\n        const float angle', '        const float k = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 1.0f;\n        const float angle'),
}

DECOMP_EXTRA = r'''
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <new>
#include <unordered_map>
#include <vector>
#include <arm_neon.h>
namespace sotc_decomp
{
    enum { kQuat122 = 0, kD1Native = 1 };
    extern bool g_sw[3];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline uint64_t g_gameFrame = 0;
}
namespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }
namespace a9sweep { inline bool on() { return false; } }
#define A9S_HOIST(T, n, e) static T n = (e)
#define A9S_VAL(on, n, T, e) (n)
namespace ps2_worker { extern bool g_shellNow; inline bool isShell(const PS2Runtime *) { return g_shellNow; } }
namespace pf141 { void noteCloth(const uint8_t *rdram, uint32_t cloth); }
#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)
'''


def old_body():
    """decomp_char122.cpp at nb40: cloth::dynamics and the quat cores, namespace char122 renamed char122_old"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_char122.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))
    assert t.count('namespace char122\n{') == 1
    return t.replace('namespace char122\n{', 'namespace char122_old\n{')


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x60000u, kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x001E0000u, 0x001E3000u}, {0x00202000u, 0x00213000u}, {0x01FFF000u, 0x02000000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top, g_owner, g_cloths[4];
static int g_nCloth;
static bool g_quiet, g_bench;
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; __m128 vr; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
namespace sotc_decomp { bool g_sw[3]; }
namespace ps2_worker { bool g_shellNow; }
static uint32_t g_hz[24], g_endList;
static int g_nHz;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putF(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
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
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
// an address that fails the range checks (below the low page's end, or past the block)
static uint32_t badAddr(Rng &r) { return r.chance(3) ? 0xFFFFFF00u + 16u * r.small(16) : r.chance(2) ? 0x100u + 16u * r.small(0xE0u) : PS2_RAM_SIZE - 16u * r.small(4); }
static float pos(Rng &r) { return r.chance(30) ? bitsf(oddBits(r)) : rf(r, -3, 3); }
static void fillQ(Rng &r, uint8_t *ram, uint32_t a, bool zero)
{
    for (int k = 0; k < 4; ++k) putF(ram, a + 4u * k, zero ? 0.0f : pos(r));
}
static uint32_t pinList(Rng &r, uint8_t *ram, uint32_t list, uint32_t nBones, bool bad)
{
    int32_t n = 1 + (int32_t)r.small(3);
    const int kind = bad ? (int)r.small(5) : -1;
    if (kind == 0) n = 0; else if (kind == 1) n = r.chance(2) ? -1 : 64 + (int32_t)r.small(3);
    const int filled = n > 3 ? n : 3;
    uint32_t e = alloc(r, (uint32_t)filled * 32u);
    put32(ram, list, (uint32_t)n);
    put32(ram, list + 4u, kind == 2 ? badAddr(r) : e);
    for (int i = 0; i < filled; ++i)
    {
        put32(ram, e + 32u * i, kind == 3 && i == 0 ? 0x100000u + r.small(0x1000u) : r.small(nBones));
        put32(ram, e + 32u * i + 4u, r.u32());
        for (int k = 0; k < 4; ++k) putF(ram, e + 32u * i + 16u + 4u * k, k == 3 ? (r.chance(4) ? 1.0f : pos(r)) : pos(r));
    }
    return e;
}
static uint32_t makeCloth(Rng &r, uint8_t *ram, uint32_t c, uint32_t owner, uint32_t bones)
{
    const bool degenerate = r.chance(16);
    for (uint32_t a = c; a < c + 0x90u; a += 4) put32(ram, a, r.u32());
    put32(ram, c + 0x80u, r.u32() & (r.chance(2) ? 1u : 0xFFu));
    const uint32_t grid = alloc(r, 0x30u);
    for (uint32_t a = grid; a < grid + 0x30u; a += 4) put32(ram, a, r.u32());
    put32(ram, c, r.chance(40) ? badAddr(r) : grid);
    put32(ram, grid, (r.u32() & 0xFFFF0000u) | (r.chance(12) ? 1u : r.small(4) == 0 ? 0u : 2u + r.small(3)));
    int32_t rows = (int32_t)r.small(5), cols = 1 + (int32_t)r.small(7);
    const bool oddSize = r.chance(12);
    putF(ram, grid + 0xCu, rf(r, 0, 1)); putF(ram, grid + 0x14u, degenerate ? 0.0f : rf(r, 0, 2)); putF(ram, grid + 0x18u, rf(r, 0, 1));
    putF(ram, grid + 0x1Cu, rf(r, 0, 1)); putF(ram, grid + 0x20u, degenerate ? 0.0f : rf(r, 0, 2));
    if (r.chance(30)) for (uint32_t a : {0xCu, 0x14u, 0x18u, 0x1Cu, 0x20u}) put32(ram, grid + a, oddBits(r));
    const uint32_t recs = alloc(r, (uint32_t)(rows + 1) * 0x18u);
    put32(ram, c + 0xCu, r.chance(40) ? badAddr(r) : recs);
    const uint32_t pins = alloc(r, (uint32_t)(rows + 1) * 36u + 16u);
    for (uint32_t a = pins; a < pins + (uint32_t)(rows + 1) * 36u; a += 4) put32(ram, a, r.u32());
    put32(ram, grid + 0x28u, r.chance(40) ? badAddr(r) : pins);
    putF(ram, pins + 4u, rf(r, 0.05, 1.0)); putF(ram, pins + 8u, r.chance(4) ? 3.5e38f : rf(r, 0.2, 8));
    for (int32_t i = 0; i < rows; ++i)
    {
        const uint32_t rec = recs + 0x18u * (uint32_t)i;
        for (uint32_t off : {0u, 4u, 8u})
        {
            const uint32_t b = alloc(r, (uint32_t)cols * 16u);
            for (int32_t k = 0; k < cols; ++k) fillQ(r, ram, b + 16u * k, degenerate);
            put32(ram, rec + off, r.chance(60) ? (r.chance(2) ? b + 4u * (1u + r.small(3)) : badAddr(r)) : b);
            if (g_nHz < 24 && r.chance(3)) g_hz[g_nHz++] = b + 16u * r.small(cols) + 4u * r.small(4);
        }
        if (r.chance(30)) put32(ram, rec + 8u, get32(ram, rec + (r.chance(2) ? 0u : 4u))); // the velocities aliasing a position buffer
        put32(ram, rec + 0x10u, r.u32()); put32(ram, rec + 0x14u, r.u32());
        const uint32_t p = pins + 36u * (uint32_t)i;
        pinList(r, ram, p + 12u, 8u, r.chance(40));
        pinList(r, ram, p + 20u, 8u, r.chance(40));
        if (r.chance(60)) put32(ram, p + (r.chance(2) ? 12u : 20u), badAddr(r));
    }
    if (oddSize)
        switch (r.small(5))
        {
        case 0: rows = -1 - (int32_t)r.small(4); break;
        case 1: rows = 257 + (int32_t)r.small(5000); break;
        case 2: cols = 0; break;
        case 3: cols = -1; break;
        default: cols = 257 + (int32_t)r.small(10); break;
        }
    if (rows == 1 && r.chance(30))
    {
        // the row's pins at the block's end (36 bytes past it): the range check fails; the lists themselves real
        const uint32_t p = PS2_RAM_SIZE - 0x10u, e = alloc(r, 32u);
        put32(ram, e, r.small(8)); for (int k = 0; k < 4; ++k) putF(ram, e + 16u + 4u * k, pos(r));
        putF(ram, p + 4u, rf(r, 0.05, 1.0)); putF(ram, p + 8u, rf(r, 0.2, 8));
        put32(ram, p + 12u, 1u); g_endList = e; // (+16 wraps to 0: the list's entries, written after the low page is cleared)
        put32(ram, grid + 0x28u, p);
    }
    put32(ram, grid + 4u, (uint32_t)rows); put32(ram, grid + 8u, (uint32_t)cols);
    if (degenerate) for (uint32_t a = bones; a < bones + 8u * 64u; a += 4) put32(ram, a, 0u);
    (void)owner;
    return degenerate ? 1u : 0u;
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    g_nHz = 0;
    for (uint32_t a = kArena; a < kArena + 0x2000u; a += 4) put32(ram, a, r.u32());
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(2) ? ((r.u32() & 0x7FFFFFu) | 0x3F800000u) : r.u32(); std::memcpy(&g_entry.vr, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp; g_winLo = entrySp - 0x500u; g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = entrySp;
    g_entry.r[31][0] = r.chance(8) ? r.next() : sxd(0x01000000u + 4u * r.small(0x100000u));
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    g_endList = 0u;
    // the args: a1 the mode, f12 dt, f13 1 / dt
    const uint32_t m = r.small(10);
    g_entry.r[5][0] = m < 3 ? 0u : m < 6 ? 1u : m < 9 ? 2u : r.chance(2) ? r.next() : (r.next() & ~0xFFFFFFFFull) | r.small(3);
    const float dt = r.chance(10) ? (r.chance(2) ? 0.0f : -0.0f) : r.chance(20) ? bitsf(oddBits(r)) : rf(r, 0.004, 0.05);
    g_entry.f[12] = dt;
    g_entry.f[13] = r.chance(8) ? rf(r, -100, 100) : (dt != 0.0f ? 1.0f / dt : 0.0f);
    // the layout class, its set
    g_owner = r.chance(40) ? 0x200u : alloc(r, 0x1A0u);
    for (uint32_t a = g_owner; a < g_owner + 0x1A0u; a += 4) put32(ram, a, r.u32());
    put32(ram, g_owner + 0x180u, r.chance(8) ? 0u : 1u + r.small(5));
    const uint32_t set = alloc(r, 0x20u);
    for (uint32_t a = set; a < set + 0x20u; a += 4) put32(ram, a, r.u32());
    put32(ram, g_owner + 0x178u, set);
    put32(ram, set + 0x14u, r.chance(8) ? 0x01200000u + 4u * r.small(0x100u) : 0u);
    put32(ram, set + 0x10u, 0x01300000u + 4u * r.small(0x100u));
    g_nCloth = (int)r.small(4);
    const uint32_t cl = alloc(r, 0x90u * 4u);
    put32(ram, set, r.chance(40) ? badAddr(r) : cl);
    put32(ram, set + 4u, (get32(ram, set + 4u) & 0xFFFF0000u) | (r.chance(30) ? 0xFFFFu - r.small(3) : (uint32_t)g_nCloth));
    const uint32_t bones = alloc(r, 8u * 64u + 64u);
    for (uint32_t a = bones; a < bones + 8u * 64u; a += 4) putF(ram, a, r.chance(50) ? bitsf(oddBits(r)) : rf(r, -2, 2));
    put32(ram, g_owner + 0x15Cu, r.chance(60) ? badAddr(r) : bones);
    const uint32_t wind = alloc(r, 0x90u);
    for (uint32_t a = wind; a < wind + 0x90u; a += 4) putF(ram, a, rf(r, -2, 2));
    put32(ram, g_owner + 0x19Cu, r.chance(40) ? badAddr(r) : wind);
    bool degenerate = false;
    for (int i = 0; i < 4; ++i) { g_cloths[i] = cl + 0x90u * i; degenerate |= makeCloth(r, ram, g_cloths[i], g_owner, bones) != 0u; }
    if (r.chance(40))
    {
        // a whole cloth record at the block's end (its +0x80 past it): the range check fails on it, the fields are real
        const uint32_t end = PS2_RAM_SIZE - 0x40u;
        std::memcpy(ram + end, ram + cl, 0x40u);
        put32(ram, set, end);
    }
    if (degenerate) { for (uint32_t a = wind; a < wind + 0x90u; a += 4) put32(ram, a, 0u); }
    if (g_endList) { put32(ram, 0x0u, g_endList); put32(ram, 0x4u, 1u); put32(ram, 0x8u, g_endList); }
    if (g_nHz < 24) g_hz[g_nHz++] = g_owner + 0x180u;
    if (g_nHz < 24) g_hz[g_nHz++] = set + 4u;
    // the tables: the quarter-wave table, the axes, the sin / cos coefficients
    for (uint32_t i = 0; i <= 0x4000u; ++i) putF(ram, 0x00202EC0u + 4u * i, r.chance(64) ? rf(r, -1, 1) : (float)std::sin(i * (3.14159265358979 / 32768.0)));
    const bool oddAxes = r.chance(8);
    for (int k = 0; k < 4; ++k) { putF(ram, 0x001E0FB0u + 4u * k, oddAxes ? rf(r, -1, 1) : (k == 1 ? 1.0f : 0.0f)); putF(ram, 0x001E0FC0u + 4u * k, oddAxes ? rf(r, -1, 1) : (k == 2 ? 1.0f : 0.0f)); }
    static const float kSc[4] = {2.6019031e-06f, -0.00019807418f, 0.0083330255f, -0.16666657f};
    const bool oddSc = r.chance(8);
    for (int k = 0; k < 4; ++k) putF(ram, 0x001E2BC0u + 4u * k, oddSc ? rf(r, -1, 1) : kSc[k]);
    ps2_worker::g_shellNow = r.chance(8);
    sotc_decomp::g_sw[sotc_decomp::kQuat122] = !r.chance(4);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees ------------------------------------------------------------------------------------------------------
static std::vector<uint64_t> *g_log;
namespace pf141 { void noteCloth(const uint8_t *, uint32_t cloth) { if (g_log) { g_log->push_back(0x9F14100000000000ULL | cloth); } } }
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    auto lo64 = [&](int r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); };
    lo64(4); lo64(5); lo64(6);
    L.push_back(fbits(c->f[12])); L.push_back(fbits(c->f[13]));
    { uint64_t w[2]; std::memcpy(w, &c->vu0_r, 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(R5900Context *c, Rng &r)
{
    if (g_quiet) return;
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
struct Runaway {};
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, target == 0x010F1A20u ? g_owner : 1u); return; }
    if (g_log->size() > 20000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x010F1A20u) v0 = r.chance(40) ? get32(ram, kArena + 16u * r.small(64)) : r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | g_owner : g_owner;
    else if (ra == 0x01137B20u) v0 = r.chance(3) ? 0u : r.chance(2) ? 1u : r.next();
    else if (target == 0x011370E8u || target == 0x01137858u || target == 0x01137640u)
    {
        uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = (r.u32() & 0x7FFFFFu) | 0x3F800000u;
        if (target == 0x011370E8u) std::memcpy(&c->vu0_r, w, 16);
    }
    if (r.chance(3) && g_nHz) put32(ram, g_hz[r.small(g_nHz)], r.chance(2) ? r.u32() : val(r, -3, 3));
    scramble(c, r);
    SET_GPR_U64(c, 2, v0);
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_r = g_entry.vr; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x01137A68u;
}
static PS2Runtime g_rt;
static unsigned g_runaway;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool same(float32x4_t a, float32x4_t b) { return std::memcmp(&a, &b, 16) == 0; }
static float32x4_t vecOf(Rng &r, int kind)
{
    float v[4];
    for (int k = 0; k < 4; ++k) v[k] = r.chance(40) ? bitsf(oddBits(r)) : rf(r, -1.5, 1.5);
    if (kind == 1) { const float l = std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); if (l > 0) for (int k = 0; k < 3; ++k) v[k] /= l; }
    if (kind == 2) v[0] = v[1] = v[2] = 0.0f;
    return vld1q_f32(v);
}
// the cores, old and new on the same inputs; the number of differences
static unsigned g_coreCalls[7];
static int cores(Rng &r, int cs)
{
    int bad = 0;
    const uint8_t *m0 = g_ram[0], *m1 = g_ram[1];
    for (int i = 0; i < 8; ++i)
    {
        // axisRotateCore
        {
            const uint32_t angle = r.chance(4) ? r.u32() : r.chance(3) ? (uint32_t)r.small(9) * 0x2000u + r.small(3) - 1u : r.small(0x10000u);
            const float32x4_t ax = vecOf(r, r.small(3));
            if (!same(char122_old::quat::axisRotateCore(m0, angle, ax), char122::quat::axisRotateCore(m1, angle, ax))) { ++bad; std::printf("DIFF case %d: axisRotateCore\n", cs); }
            ++g_coreCalls[0];
        }
        // diffCore: unit, equal, opposite, parallel-opposite (not unit), zero axis
        {
            const int kind = (int)r.small(8);
            float32x4_t a = vecOf(r, 1), b = vecOf(r, r.chance(4) ? 0 : 1), ax = vecOf(r, r.chance(4) ? 2 : r.small(2));
            if (kind == 1) b = a;
            else if (kind == 2) b = vnegq_f32(a);
            else if (kind == 3) b = vmulq_n_f32(a, -rf(r, 0.1, 0.9));
            else if (kind == 4) b = vmulq_n_f32(a, rf(r, 1.0, 1.5));
            else if (kind == 5)
            {
                // a unit axis and its opposite pushed off the line: dot exactly -1, the cross product not 0
                float u[4] = {0, 0, 0, 0}, v[4] = {0, 0, 0, 0};
                const int k = (int)r.small(3);
                u[k] = r.chance(2) ? 1.0f : -1.0f;
                v[k] = -u[k];
                v[(k + 1) % 3] = rf(r, 1e-4, 0.5);
                a = vld1q_f32(u);
                b = vld1q_f32(v);
            }
            if (!same(char122_old::quat::diffCore(a, b, ax), char122::quat::diffCore(a, b, ax))) { ++bad; std::printf("DIFF case %d: diffCore\n", cs); }
            ++g_coreCalls[1];
        }
        // axisDirZYCore
        {
            const int kind = (int)r.small(6);
            float32x4_t dir = vecOf(r, 1), v = vecOf(r, r.small(2));
            if (kind == 1) { const float z[4] = {0, 0, 1, 0}; dir = vld1q_f32(z); }
            else if (kind == 2) { const float z[4] = {0, 0, -1, 0}; dir = vld1q_f32(z); }
            else if (kind == 3) v = dir;
            float c0 = 7.0f, c1 = 7.0f;
            const float32x4_t q0 = char122_old::quat::axisDirZYCore(m0, dir, v, c0), q1 = char122::quat::axisDirZYCore(m1, dir, v, c1);
            if (!same(q0, q1) || fbits(c0) != fbits(c1)) { ++bad; std::printf("DIFF case %d: axisDirZYCore\n", cs); }
            ++g_coreCalls[2];
        }
        // sinCosCore
        {
            const float x = r.chance(20) ? (r.chance(2) ? 3.14159274f : -3.14159274f) : r.chance(10) ? bitsf(oddBits(r)) : r.chance(10) ? rf(r, -2e6, 2e6) : r.chance(3) ? rf(r, -3.2, 3.2) : rf(r, -40, 40);
            float o0[4] = {9, 9, 9, 9}, o1[4] = {9, 9, 9, 9};
            const bool b0 = char122_old::quat::sinCosCore(m0, x, o0), b1 = char122::quat::sinCosCore(m1, x, o1);
            if (b0 != b1 || std::memcmp(o0, o1, 16) != 0) { ++bad; std::printf("DIFF case %d: sinCosCore\n", cs); }
            ++g_coreCalls[3];
        }
        // acosCore / atan2ExactCore
        {
            const float x = r.chance(6) ? bitsf(oddBits(r)) : r.chance(4) ? (float)((int)r.small(3) - 1) : rf(r, -1.3, 1.3);
            if (fbits(char122_old::quat::acosCore(x)) != fbits(char122::quat::acosCore(x))) { ++bad; std::printf("DIFF case %d: acosCore\n", cs); }
            const float y = r.chance(6) ? bitsf(oddBits(r)) : rf(r, -1.5, 1.5), z = r.chance(6) ? bitsf(oddBits(r)) : rf(r, -1.5, 1.5);
            if (fbits(char122_old::quat::atan2ExactCore(y, z)) != fbits(char122::quat::atan2ExactCore(y, z))) { ++bad; std::printf("DIFF case %d: atan2ExactCore\n", cs); }
            g_coreCalls[4]++; g_coreCalls[5]++;
        }
    }
    if (char122_old::quat::on() != char122::quat::on()) { ++bad; std::printf("DIFF case %d: on\n", cs); }
    ++g_coreCalls[6];
    return bad;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB = char122_old::cloth::dynamics, newB = cloth_dynamics::entry;
    if (iters > 0)
    {
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        // a world on the fused path: three cloths that fit, mode 1, dt 1 / 60 (built here, outside the timed loop, for both sides)
        for (uint64_t seed = 1;; ++seed)
        {
            Rng r{0x5EEDULL + seed * 1001};
            makeWorld(r);
            g_entry.r[5][0] = 1u; g_entry.f[12] = 1.0f / 60.0f; g_entry.f[13] = 60.0f;
            put32(g_ram[0], get32(g_ram[0], g_owner + 0x178u) + 0x14u, 0u);
            put32(g_ram[0], get32(g_ram[0], g_owner + 0x178u) + 4u, 3u);
            ps2_worker::g_shellNow = false;
            if (g_owner < 0x1000u || get32(g_ram[0], g_owner + 0x180u) == 0u) continue;
            int fit = 0, rowsAll = 0;
            for (int i = 0; i < 3; ++i)
            {
                uint32_t grid; int32_t rows, cols;
                if (cloth_dynamics::fits(host_kit::Block{g_ram[0]}, g_cloths[i], g_owner, grid, rows, cols)) { ++fit; rowsAll += rows; }
            }
            if (fit < 3 || rowsAll < 6) continue;
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            break;
        }
        double ns[2] = {1e30, 1e30};
        uint8_t *save = (uint8_t *)std::aligned_alloc(64, kArenaSize);
        std::memcpy(save, g_ram[0] + kArena, kArenaSize);
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                std::memcpy(g_ram[side] + kArena, save, kArenaSize);
                R5900Context c;
                setup(c);
                const R5900Context c0 = c;
                Body f = side ? newB : oldB;
                uint8_t *ram = g_ram[side];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    c.r[5] = c0.r[5]; c.r[29] = c0.r[29]; c.r[31] = c0.r[31]; c.f[12] = c0.f[12]; c.f[13] = c0.f[13];
                    f(ram, &c, &g_rt);
                }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
            }
        std::printf("BENCH cloth (3 cloths on the fused path) old %.1f new %.1f ns a call (instant callees; best of 7)\n", ns[0], ns[1]);
        // the cores: axisDirZY over 64 inputs
        float32x4_t in[64][2];
        Rng r{77};
        for (auto &p : in) { p[0] = vecOf(r, 1); p[1] = vecOf(r, 1); }
        double nc[2] = {1e30, 1e30};
        float sink = 0;
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    float co;
                    const float32x4_t q = side ? char122::quat::axisDirZYCore(g_ram[1], in[i & 63][0], in[i & 63][1], co) : char122_old::quat::axisDirZYCore(g_ram[0], in[i & 63][0], in[i & 63][1], co);
                    sink += vgetq_lane_f32(q, 0) + co;
                }
                nc[side] = std::min(nc[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
            }
        std::printf("BENCH axisDirZYCore old %.1f new %.1f ns a call (best of 7) %g\n", nc[0], nc[1], sink > 1e30f ? 1.0 : 0.0);
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, fused = 0, oldPath = 0, whole = 0, mode2 = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        for (int side = 0; side < 2; ++side)
        {
            setup(c[side]);
            g_log = &log[side];
            try { (side ? newB : oldB)(g_ram[side], &c[side], &g_rt); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
        }
        g_log = nullptr;
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i)
        {
            if ((log[0][i] >> 44) == 0x9F141) ++fused;
            if ((log[0][i] >> 48) != 0xCA11) continue;
            ++calls;
            const uint32_t t = (uint32_t)log[0][i], ra = (uint32_t)log[0][i + 1];
            oldPath += t == 0x011370E8u;
            whole += ra == 0x01137AE0u;
            mode2 += ra == 0x01137B20u;
        }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "tables", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d\n", cs, f); }
        if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d: fcr31\n", cs); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d: ACC\n", cs); }
        if (std::memcmp(&c[0].vu0_r, &c[1].vu0_r, 16) != 0) { ok = false; std::printf("DIFF case %d: R\n", cs); }
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d: Q / status\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (cores(g_rng, cs)) ok = false;
        if (!ok) { ++bad; if (bad > 40) break; }
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u\n", done, bad, calls, fused, oldPath, whole, mode2);
    return 0;
}
'''

LABEL = 'clothDynamics + quat cores'
EXTRA = '%d guest calls; cloths on the fused path: %d; through the guest functions: %d; whole-set callbacks: %d; mode-2 callbacks: %d'


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('uint16_t vu0_status;', 'uint16_t vu0_status; __m128 vu0_r;', 1)
    assert 'vu0_r' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                     '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                     '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h', 'sotc_pf141.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H.d1_native())
    for h in ('host_kit.h', 'typed_a9_core.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '').replace('static std::vector<uint64_t> *g_log;\n', '')
    open(dsrc, 'w').write(head + WORLD + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def coverage(tmp, exe, inc, jobs):
    prof = os.path.join(tmp, 'all.profdata')
    subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(jobs)])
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


def main():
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
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            coverage(tmp, exe, inc, a.jobs)
    tot = [0] * 7
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (LABEL, tot[0], tot[1]))
    print(EXTRA % tuple(tot[2:7]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
