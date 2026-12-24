#!/usr/bin/env python3
"""nb41_hot44b_check.py (round NB41, docs/decomp_nb41.md): game/overrides/euler_yxz.cpp (GetQuaternionByEulerYXZ 0x1bcb10) and
exec_condition.cpp (execCondition 0x1455aa0), host C++, against the bodies they replace: decomp_hot44b.cpp at git 4a6223c1 (nb40),
run as the release runs it (d1native, hotlist44 and quat122 on, the axis rotation's slot holding decomp_quat::axisRotate:
eulerYXZSw -> round D1's adapter and core; execCondition round 44's body). nb41_cloth_check.py's build (quat_core.cpp compiled
in: round 122's axisRotateCore, which both sides call). Each case runs one call of each function, old and new.

GetQuaternionByEulerYXZ's world: the quaternion out (aligned, or 4 / 8 / 12 off 1 in 8; its old bytes random), the three
angles (each 0 / -0 1 in 3, else -7..7, past 2^16 x pi 1 in 20, odd bits 1 in 20), the axes at 0x1e0fa0 / b0 / c0 (unit, or
random 1 in 8), the quarter-wave table at 0x202ec0, every register and VU0's / the FPU's state random (fcr31 any). No callee.

execCondition's world: a1 -> the handle word (0 1 in 20 for its offset); the word at a1 - offset the header (0 1 in 20, the
empty header named by the relocated lui / lw at 0x1455ae4 / ae8 1 in 6), header +8 -> +0xc the stride (0x50, or any 1 in 8),
+0x10 the base; the index (0..7, any 1 in 10); the list's first record's kind 1 / 2 (another 1 in 8), 0..5 records with a
callback (then 0), each record's words random (the expected value matching the stand-in's v0 or not). The callee stand-in
records target, ra, sp, a0-t4, v0 / v1, s0 / s1, f12-f14, the two stack words and a hash of the arena; from a generator seeded
by that: v0 the record's expected value (sign-extended), the same low word with other upper bits, or any; 1 in 6 a write into
a later record; half the cases "quiet" (v0 only), else the caller-saved registers, f0-f19 and VU0 scrambled.

Compared: the call records; the arena, the frame window, the low page, the tables' pages, every 16th case all 32 MB; every GPR
(128 bits), hi / lo, f0-f31, fcr31, VU0 vf0-vf31 / ACC / Q / status, pc.

Removed as dead from the new files (their mutants were equivalent): euler's a2 = 0x1e0000 before the X axis (always
written again: by the X axis or before Z), execCondition's v0 = all ? 1 : 0 at the loop's end (v0 already holds it). Equivalent
mutants replaced: vf14's w lane (the normalisation rewrites vf14), at as set(1, pi) (the same sign-extended word), the s0
reload dropped (the callees keep s0). The handle's offset up to 0x3fffc 1 in 8 (its 18 bits).

Not generated (written out as not proven): the quaternion / the frame / a1 / the condition records outside main RAM (the old
adapter then ran round 44's body; the old reads went through the PS2 memory map); the switches off (hotlist44 / quat122 /
d1native: dev switches, gone); another function in 0x1bbda8's slot (SOTC_DECOMP_SKIP / SOTC_AB / a probe: dev tools).

usage: nb41_hot44b_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb41_cloth_check as CC  # noqa: E402  (the build, the run, the coverage)

OLD_REV = '4a6223c1'  # nb40
E = 'euler_yxz.cpp'
X = 'exec_condition.cpp'
NEWS = (E, X, 'quat_core.cpp')
TAG = 'hot44b'

MUTANTS = {  # (file, text, replacement)
    1: (E, '        v13 = sel<1>(v13, add(v13, bc<1>(v13)));\n        v13 = sel<1>(v13, add(v13, bc<2>(v13)));\n        v13 = sel<8>',
           '        v13 = sel<1>(v13, add(v13, bc<1>(v13)));\n        v13 = sel<8>'),
    2: (E, '        v13 = sel<8>(v13, sub(v13, bc<0>(v13)));', '        v13 = sel<8>(v13, sub(bc<0>(v13), v13));'),
    3: (E, '        s.v14 = sel<7>(s.v14, mul(v12, bc<3>(v11)));', '        s.v14 = sel<7>(s.v14, mul(v12, bc<2>(v11)));'),  # (sel<15> was equivalent: vf14 is the normalisation's after any product)
    4: (E, '        s.v15 = sel<7>(s.v15, mul(v11, bc<3>(v12)));', '        s.v15 = sel<7>(s.v15, mul(v11, bc<2>(v12)));'),
    5: (E, '        s.acc = sel<7>(s.acc, mul(yzx(v12), zxy(v11)));', '        s.acc = sel<7>(s.acc, mul(zxy(v12), yzx(v11)));'),
    6: (E, '        s.v16 = sel<7>(s.v16, sub(s.acc, mul(yzx(v11), zxy(v12))));', '        s.v16 = sel<7>(s.v16, add(s.acc, mul(yzx(v11), zxy(v12))));'),
    7: (E, '        v13 = sel<7>(v13, add(v13, s.v16));', '        v13 = sel<7>(v13, add(v13, s.v15));'),
    8: (E, '        s.v11 = v11;\n', ''),
    9: (E, '        s.v13 = v13;\n', ''),
    10: (E, '        float f0 = angle * fromBits(0x47000000u); // 32768', '        float f0 = angle * fromBits(0x46000000u); // 32768'),
    11: (E, '        f0 = ps2FpuDivide(s.fcr31, f0, fromBits(kPi));', '        f0 = f0 / fromBits(kPi);'),
    12: (E, '        std::memcpy(&s.f1, &wi, 4);', '        s.f1 = static_cast<float>(wi);'),
    13: (E, '        const int32_t a1 = static_cast<int32_t>(0u - (static_cast<uint32_t>(wi) << 16)) >> 16;', '        const int32_t a1 = static_cast<int32_t>((static_cast<uint32_t>(wi) << 16)) >> 16;'),
    14: (E, '        s.f0 = vgetq_lane_f32(q, 3);', '        s.f0 = vgetq_lane_f32(q, 0);'),
    15: (E, '        g.q(out, unitW());', '        g.q(out, splat(0.0f));'),
    16: (E, '            setCond(s.fcr31, eq);', '            (void)0;'),
    17: (E, '        s.a0 = frame;\n', ''),
    18: (E, '            axis(g, out, fy, frame, kAxisY, s);', '            axis(g, out, fy, frame, kAxisX, s);'),
    19: (E, '        s.a2 = kAxisPage;\n        if (!skipZ)', '        if (!skipZ)'),  # (the a2 before X was dead: removed from the file)
    20: (E, '            axis(g, out, fx, frame + 0x10u, kAxisX, s);', '            axis(g, out, fx, frame + 0x20u, kAxisX, s);'),
    21: (E, '            axis(g, out, fz, frame + 0x20u, kAxisZ, s);', '            axis(g, out, fz, frame + 0x20u, kAxisY, s);'),
    22: (E, '            v15 = sel<1>(v15, add(v15, bc<3>(v15)));', '            v15 = sel<1>(v15, add(v15, bc<2>(v15)));'),
    23: (E, '            s.q = ps2VuRsqrt(s.status, 1.0f, lx(v15)); // vf0w / vf15x', '            s.q = ps2VuRsqrt(s.status, 2.0f, lx(v15)); // vf0w / vf15x'),
    24: (E, '            s.v14 = v14;\n            s.v15 = v15;', '            s.v15 = v15;'),
    25: (E, '        t.set(6, s.a2);', '        t.set(6, s.a0);'),
    26: (E, '            t.set64(1, sx(kPi));\n', ''),  # (t.set(1, kPi) was equivalent: the same sign-extended word)
    27: (E, '            t.set(5, s.a1);', '            t.set64(5, static_cast<uint16_t>(s.a1));'),
    28: (E, '            t.setF(1, s.f1);', '            t.setF(1, s.f0);'),
    29: (E, '        c->fcr31 = s.fcr31;', '        c->fcr31 = s.fcr31 & ~0x800000u;'),
    30: (E, '        c->vu0_acc = s.acc;', '        (void)0;'),
    31: (E, '        c->vu0_status = s.status;', '        (void)0;'),
    32: (E, '        const uint32_t v0 = quaternion(Block{block}, out, t.f(12), t.f(13), t.f(14), sp0 - 0x60u, s);', '        const uint32_t v0 = quaternion(Block{block}, out, t.f(13), t.f(12), t.f(14), sp0 - 0x60u, s);'),
    33: (E, '        const uint32_t v0 = quaternion(Block{block}, out, t.f(12), t.f(13), t.f(14), sp0 - 0x60u, s);', '        const uint32_t v0 = quaternion(Block{block}, out, t.f(12), t.f(13), t.f(14), sp0 - 0x50u, s);'),
    34: (E, '        if (v0 != 0u)\n        {\n            // The normalisation', '        if (v0 == 0u)\n        {\n            // The normalisation'),
    35: (X, '        dword(g, sp + 0x18u, t.get(17));', '        dword(g, sp + 0x18u, t.get(16));'),
    36: (X, '        dword(g, sp + 0x20u, t.get(31));', '        g.word(sp + 0x20u, t.get32(31));'),
    37: (X, '        t.set(6, handle);', '        t.set(6, a1);'),
    38: (X, '        const uint32_t off = handle & 0x3FFFFu;', '        const uint32_t off = handle & 0x1FFFFu;'),
    39: (X, '        t.set64(17, t.get(4));', '        t.set(17, t.get32(4));'),
    40: (X, '        const uint32_t header = off != 0u ? g.word(a1 - off) : 0u;', '        const uint32_t header = g.word(a1 - off);'),
    41: (X, '        if (header != 0u && header != g.word(t.linked(kEmptyHi, kEmptyLo)))', '        if (header != 0u)'),
    42: (X, '            const uint32_t stride = g.word(g.word(header + 8u) + 0xCu);', '            const uint32_t stride = g.word(g.word(header + 8u) + 0x8u);'),
    43: (X, 'static_cast<int64_t>(static_cast<int32_t>((handle >> 18) & 0xFFFu))', 'static_cast<int64_t>(static_cast<int32_t>((handle >> 18) & 0x7FFu))'),
    44: (X, '            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));', '            t.hiLo(sx(static_cast<uint32_t>(product)), sx(static_cast<uint32_t>(product >> 32)));'),
    45: (X, '            list = g.word(header + 0x10u) + static_cast<uint32_t>(product);', '            list = g.word(header + 0x14u) + static_cast<uint32_t>(product);'),
    46: (X, '            t.set(16, list);\n            const uint32_t kind', '            const uint32_t kind'),
    47: (X, '            if (kind != 1u && kind != 2u)', '            if (kind != 1u)'),
    48: (X, '                v0 = all ? 1u : 0u; // (no callback: all of 1, any of 0)', '                v0 = 1u; // (no callback: all of 1, any of 0)'),
    49: (X, '                    t.set(12, fn);', '                    t.set(12, rec);'),
    50: (X, '                    t.set(3, rec + Record::kStack8);', '                    t.set(3, rec + Record::kStack0);'),
    51: (X, '                    t.set(2, rec + Record::kStack0);', '                    t.set(2, 0u);'),
    52: (X, '                    t.set(5, g.word(rec + Record::kArgs));', '                    t.set(5, g.word(rec + Record::kArgs + 4u));'),
    53: (X, '                    t.set(11, rec + Record::kT3);', '                    t.set(11, rec + 0x3Cu);'),
    54: (X, '                    t.set64(4, t.get(17));', '                    t.set(4, t.get32(17));'),
    55: (X, '                    t.setF(14, g.flt(rec + Record::kFloats + 8u));', '                    t.setF(14, g.flt(rec + Record::kFloats + 4u));'),
    56: (X, '                    t.set64(9, dword(g, rec + Record::kWords + 8u));', '                    t.set(9, g.word(rec + Record::kWords + 8u));'),
    57: (X, '                    t.set64(10, dword(g, rec + Record::kWords + 16u));', '                    t.set64(10, dword(g, rec + Record::kWords + 8u));'),
    58: (X, '                    g.word(sp + 8u, rec + Record::kStack8);', '                    g.word(sp + 4u, rec + Record::kStack8);'),
    59: (X, '                    t.call(fn, all ? kRetAll : kRetAny, sp);', '                    t.call(fn, kRetAll, sp);'),
    60: (X, '                    rec = t.get32(16);', '                    rec = t.get32(16) + Record::kSize;'),  # (dropping the reload was equivalent: callees keep s0)
    61: (X, '                    const uint64_t expected = sx(g.word(rec + Record::kExpected));', '                    const uint64_t expected = g.word(rec + Record::kExpected);'),
    62: (X, '                    t.set64(3, expected);', '                    (void)0;'),
    63: (X, '                    if (all ? !match : match)', '                    if (!match)'),
    64: (X, '                        v0 = all ? 0u : 1u;\n                        break;', '                        v0 = 0u;\n                        break;'),
    65: (X, '                    rec += Record::kSize;', '                    rec += 0x40u;'),  # (the loop's v0 = all ? 1 : 0 was dead: removed from the file)
    66: (X, '        t.set64(16, dword(g, fsp + 0x10u));', '        t.set64(16, dword(g, fsp + 0x18u));'),
    67: (X, '        t.set(29, fsp + 0x30u);', '        t.set(29, fsp + 0x20u);'),
    68: (X, '                    t.set(7, g.word(rec + Record::kArgs + 8u));', '                    t.set(7, g.word(rec + Record::kArgs + 4u));'),
    69: (X, '                    t.set64(8, dword(g, rec + Record::kWords));', '                    t.set64(8, dword(g, rec + Record::kWords + 4u));'),
    70: (X, '                    t.setF(12, g.flt(rec + Record::kFloats));', '                    t.setF(12, g.flt(rec + Record::kFloats + 4u));'),
}

DECOMP_EXTRA = r'''
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <vector>
#include <arm_neon.h>
namespace sotc_decomp
{
    enum { kQuat122 = 0, kD1Native = 1, kHotList44 = 2 };
    extern bool g_sw[3];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotList44On() { return switchOn(kHotList44); }
    inline uint64_t g_gameFrame = 0;
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
namespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }
namespace a9sweep { inline bool on() { return false; } }
#define A9S_HOIST(T, n, e) static T n = (e)
#define A9S_VAL(on, n, T, e) (n)
#include "typed_a9_core.h"
'''


def old_body():
    """decomp_hot44b.cpp at nb40: round 44's bodies, round D1's euler core / adapter, the Sw dispatcher"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot44b.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u, kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x001E0000u, 0x001E2000u}, {0x00202000u, 0x00213000u}, {0x01455000u, 0x01456000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top;
static bool g_quiet, g_bench;
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
namespace sotc_decomp { bool g_sw[3]; }
static uint32_t g_hz[16];
static int g_nHz;
static uint32_t g_recs[8];
static int g_nRec;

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
static float angle(Rng &r)
{
    if (r.chance(3)) return r.chance(2) ? 0.0f : -0.0f;
    if (r.chance(20)) return bitsf(oddBits(r));
    if (r.chance(20)) return rf(r, -3e5, 3e5);
    return rf(r, -7, 7);
}
static void regs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp; g_winLo = entrySp - 0x500u; g_winHi = entrySp + 0x400u;
    g_entry.r[29][0] = entrySp;
    g_entry.r[31][0] = r.chance(8) ? r.next() : sxd(0x01000000u + 4u * r.small(0x100000u));
}
// GetQuaternionByEulerYXZ's world
static void makeEuler(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    regs(r);
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    const uint32_t out = alloc(r, 0x20u) + (r.chance(8) ? 4u * (1u + r.small(3)) : 0u);
    for (uint32_t a = out & ~0xFu; a < (out & ~0xFu) + 16u; a += 4) put32(ram, a, r.u32());
    g_entry.r[4][0] = (r.next() & ~0xFFFFFFFFull) | out;
    for (int k = 12; k < 15; ++k) g_entry.f[k] = angle(r);
    const bool odd = r.chance(8);
    for (int k = 0; k < 4; ++k)
    {
        putF(ram, 0x001E0FA0u + 4u * k, odd ? rf(r, -1, 1) : (k == 0 ? 1.0f : 0.0f));
        putF(ram, 0x001E0FB0u + 4u * k, odd ? rf(r, -1, 1) : (k == 1 ? 1.0f : 0.0f));
        putF(ram, 0x001E0FC0u + 4u * k, odd ? rf(r, -1, 1) : (k == 2 ? 1.0f : 0.0f));
    }
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}
// execCondition's world
static uint32_t g_obj;
static void makeCond(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    g_nHz = 0; g_nRec = 0;
    for (uint32_t a = kArena; a < kArena + 0x1000u; a += 4) put32(ram, a, r.u32());
    regs(r);
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_obj = r.u32();
    g_entry.r[4][0] = r.chance(4) ? r.next() : sxd(g_obj);
    // the empty header (the relocated lui / lw)
    const uint32_t empty = alloc(r, 0x10u);
    const uint32_t emptyHeader = alloc(r, 0x20u);
    put32(ram, empty, emptyHeader);
    const uint32_t lo = (empty & 0xFFFFu), hi = (empty >> 16) + ((lo & 0x8000u) ? 1u : 0u);
    put32(ram, 0x01455AE4u, 0x3C020000u | hi);
    put32(ram, 0x01455AE8u, 0x8C420000u | lo);
    // the header, the list
    const uint32_t header = r.chance(6) ? emptyHeader : alloc(r, 0x20u);
    const uint32_t info = alloc(r, 0x10u);
    put32(ram, header + 8u, info);
    const uint32_t stride = r.chance(8) ? r.small(0x200u) - 0x100u : 0x50u;
    put32(ram, info + 0xCu, stride);
    const uint32_t index = r.chance(10) ? r.small(0x1000u) : r.small(8);
    const uint32_t base = alloc(r, 0x50u * 16u + 0x100u);
    put32(ram, header + 0x10u, (stride == 0x50u && index < 8u) ? base : base - (uint32_t)((int32_t)index * (int32_t)stride) + 16u * r.small(8));
    const uint32_t list = r.chance(30) ? 0u : base + 0x50u * index;
    if (list == 0u) put32(ram, header + 0x10u, (uint32_t)(-(int32_t)((int32_t)index * (int32_t)stride)));
    if (list && list + 0x50u * 7u < kArena + kArenaSize)
    {
        const int n = (int)r.small(6);
        for (int i = 0; i < 7; ++i)
        {
            const uint32_t rec = list + 0x50u * i;
            for (uint32_t a = rec; a < rec + 0x50u; a += 4) put32(ram, a, r.chance(4) ? (uint32_t)(int32_t)(r.small(5) - 2) : r.u32());
            for (uint32_t a = rec + 0x18u; a < rec + 0x24u; a += 4) putF(ram, a, rf(r, -9, 9));
            put32(ram, rec + 8u, i < n ? 0x01300000u + 4u * r.small(0x400u) : 0u);
            if (i < 8) g_recs[g_nRec++] = rec;
            if (g_nHz < 16 && i > 0 && r.chance(3)) g_hz[g_nHz++] = rec + (r.chance(2) ? 4u : 8u);
        }
        put32(ram, list, r.chance(8) ? r.u32() : 1u + r.small(2));
    }
    // the handle and a1
    const uint32_t a1 = alloc(r, 0x20u) + 4u * r.small(4);
    const uint32_t off = r.chance(20) ? 0u : r.chance(8) ? 4u * (0x8000u + r.small(0x7FFFu)) : 4u * (1u + r.small(64));
    const uint32_t hp = a1 - off;
    put32(ram, hp, r.chance(20) ? 0u : header);
    put32(ram, a1, (r.u32() & 0xC0000000u) | ((index & 0xFFFu) << 18) | off);
    g_entry.r[5][0] = (r.next() & ~0xFFFFFFFFull) | a1;
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees ------------------------------------------------------------------------------------------------------
static std::vector<uint64_t> *g_log;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    auto lo64 = [&](int r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); };
    for (int r : {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 16, 17}) lo64(r);
    for (int f : {12, 13, 14}) L.push_back(fbits(c->f[f]));
    L.push_back(get32(ram, sp)); L.push_back(get32(ram, sp + 8u));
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
    const uint32_t rec = GPR_U32(c, 16);
    const uint64_t expected = sxd(get32(ram, rec + 4u));
    if (g_bench) { SET_GPR_U64(c, 2, expected); return; }
    if (g_log->size() > 6000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint32_t k = r.small(8);
    const uint64_t v0 = k < 4 ? expected : k < 6 ? (expected ^ (r.next() << 32)) : r.next();
    if (r.chance(6) && g_nHz) put32(ram, g_hz[r.small(g_nHz)], r.chance(2) ? r.u32() : 0u);
    scramble(c, r);
    SET_GPR_U64(c, 2, v0);
}
namespace decomp_quat
{
    void axisRotate(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void axisRotateSw(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a) { return a == 0x001BBDA8u ? &decomp_quat::axisRotate : nullptr; }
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
static unsigned g_runaway;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool compare(int cs, const char *fn, R5900Context *c, std::vector<uint64_t> *log)
{
    bool ok = true;
    if (log[0] != log[1])
    {
        ok = false;
        size_t i = 0;
        while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
        std::printf("DIFF case %d %s: call records differ at word %zu (old %zu words, new %zu)\n", cs, fn, i, log[0].size(), log[1].size());
    }
    ok &= cmpRegion(kArena, kArena + kArenaSize, fn, cs);
    ok &= cmpRegion(g_winLo, g_winHi, fn, cs);
    ok &= cmpRegion(0, kLowHi, fn, cs);
    for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], fn, cs);
    if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, fn, cs);
    for (int r = 1; r < 32; ++r)
        if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0) { ok = false; std::printf("DIFF case %d %s: r%d\n", cs, fn, r); }
    if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d %s: hi / lo\n", cs, fn); }
    for (int f = 0; f < 32; ++f) if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d %s: f%d\n", cs, fn, f); }
    if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d %s: fcr31\n", cs, fn); }
    for (int v = 0; v < 32; ++v) if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d %s: vf%d\n", cs, fn, v); }
    if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d %s: ACC\n", cs, fn); }
    if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d %s: Q / status\n", cs, fn); }
    if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d %s: pc\n", cs, fn); }
    return ok;
}
static void run2(Body oldB, Body newB, uint32_t pc, R5900Context *c, std::vector<uint64_t> *log)
{
    for (int side = 0; side < 2; ++side)
    {
        setup(c[side], pc);
        g_log = &log[side];
        try { (side ? newB : oldB)(g_ram[side], &c[side], &g_rt); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
    }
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
    for (bool &w : sotc_decomp::g_sw) w = true; // the release
    for (uint32_t i = 0; i <= 0x4000u; ++i) for (int s = 0; s < 2; ++s) putF(g_ram[s], 0x00202EC0u + 4u * i, (float)std::sin(i * (3.14159265358979 / 32768.0)));
    const Body oldE = decomp_hot44b::eulerYXZSw, newE = euler_yxz::entry, oldX = decomp_hot44b::execCondition, newX = exec_condition::entry;
    if (iters > 0)
    {
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        const char *names[2] = {"GetQuaternionByEulerYXZ (three angles)", "execCondition (all of, three callbacks)"};
        for (int k = 0; k < 2; ++k)
        {
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)k * 77};
                if (k == 0)
                {
                    makeEuler(r);
                    g_entry.f[12] = 0.3f; g_entry.f[13] = -1.2f; g_entry.f[14] = 2.0f;
                    break;
                }
                makeCond(r);
                const uint32_t a1 = (uint32_t)g_entry.r[5][0], h = get32(g_ram[0], a1), off = h & 0x3FFFFu;
                if (!off) continue;
                const uint32_t hd = get32(g_ram[0], a1 - off);
                const uint32_t emptyAt = (get32(g_ram[0], 0x01455AE4u) << 16) + (uint32_t)(int32_t)(int16_t)(get32(g_ram[0], 0x01455AE8u) & 0xFFFFu);
                if (!hd || hd == get32(g_ram[0], emptyAt)) continue;
                if (get32(g_ram[0], get32(g_ram[0], hd + 8u) + 0xCu) != 0x50u || ((h >> 18) & 0xFFFu) >= 8u) continue;
                const uint32_t list = get32(g_ram[0], hd + 0x10u) + 0x50u * ((h >> 18) & 0xFFFu);
                if (list < kArena || list >= kArena + kArenaSize) continue;
                put32(g_ram[0], list, 1u);
                for (int i = 0; i < 4; ++i) put32(g_ram[0], list + 0x50u * i + 8u, i < 3 ? 0x01300000u : 0u);
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                break;
            }
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    setup(c, k ? 0x01455AA0u : 0x001BCB10u);
                    const R5900Context c0 = c;
                    Body f = k ? (side ? newX : oldX) : (side ? newE : oldE);
                    uint8_t *ram = g_ram[side];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                    {
                        c.r[4] = c0.r[4]; c.r[5] = c0.r[5]; c.r[29] = c0.r[29]; c.r[31] = c0.r[31]; c.r[16] = c0.r[16]; c.r[17] = c0.r[17];
                        c.f[12] = c0.f[12]; c.f[13] = c0.f[13]; c.f[14] = c0.f[14];
                        f(ram, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; best of 7)\n", names[k], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, used = 0, calls = 0, lists = 0, matched = 0, kinds2 = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_quiet = g_rng.chance(2);
        bool ok = true;
        {
            makeEuler(g_rng);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            run2(oldE, newE, 0x001BCB10u, c, log);
            used += GPR_U32(&c[0], 2) == 1u;
            ok &= compare(cs, "euler", c, log);
        }
        {
            makeCond(g_rng);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            run2(oldX, newX, 0x01455AA0u, c, log);
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) { ++calls; kinds2 += (uint32_t)log[0][i + 1] == 0x01455BF0u; }
            lists += !log[0].empty();
            matched += GPR_U32(&c[0], 2) == 1u;
            ok &= compare(cs, "cond", c, log);
        }
        ++done;
        if (!ok) { ++bad; if (bad > 40) break; }
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u\n", done, bad, used, calls, lists, matched, kinds2);
    return 0;
}
'''

def main():
    for k, v in (('OLD_REV', OLD_REV), ('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL), ('TAG', TAG), ('LABEL', 'eulerYXZ + execCondition'),
                 ('EXTRA', 'euler calls with an angle used: %d; condition callbacks: %d; conditions with a callback: %d; conditions v0 1: %d; any-of callbacks: %d')):
        setattr(CC, k, v)
    sys.argv[0] = 'nb41_hot44b_check.py'
    CC.main()


if __name__ == '__main__':
    main()
