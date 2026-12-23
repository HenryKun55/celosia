#!/usr/bin/env python3
"""nb39_light1_check.py (round NB39, docs/decomp_nb39.md): game/overrides/light_leaves.cpp (SetWorkFromGlobalLight,
GetInverseMatrixFromQuaternionPos, GetRateInOutCubeVolumeWithInverseMatrix), host C++, against the bodies they replace:
decomp_light.cpp at git 70097c30 (nb38) as the release runs them, through the slots' dispatchers with d1native and
fastnative on (setWorkFromGlobalLightSw -> round D2's setWorkCore; getInverseMatrixFromQuaternionPosSw / getRateInOutCubeSw
-> round D3's cores; their guards' fall-backs to the round 49 / NB12 bodies).

The old text is cut out of the file verbatim (its first namespace up to blendLights, the D1 helpers, the D2 section, the D3
section up to blendLights): nothing else of it is reachable from the three dispatchers. Everything compiled for the host
into one driver with the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h (sse2neon), -O1 -fno-strict-aliasing
-ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game thread's (the two jobs:
mode 0 and mode 1). Every case runs the three functions, each on its own world (--fn N: one only). No guest calls.

The world: main RAM (32 MB) and the scratchpad (16 KB) per side. The work area / matrices / vectors in a 256 KB arena of
main RAM or in the scratchpad (half each), 16-byte aligned; their floats from the usual generator (1 in 40 an odd pattern:
+-0, denormal, huge, Inf / NaN, max); the registers random (vf0 0, 0, 0, 1).
  fn 0 setWork: the work area's 0x5c0 bytes random; the light count 0 / 1 / 2 / 3 / 4 / a large positive (the light pass
       zeroes it before ExecGlobalLightMan, which only adds: never negative); the flags' 0x1000 bit half the time; the
       ranges negative half the time.
  fn 1 inverseQuatPos: out / quat / pos apart, or out on one of them (in place).
  fn 2 rateCube: a matrix (a rotation-like 3x3, a translation), a point, the inner box 0..3, the outer box 0..12 (at times
       below the inner one, negative lanes); one case in three the identity matrix with the point's lanes on the boxes' edges
       (+-; one lane in four a denormal against an inner
       edge of 0), so the compares meet equality; every exit is taken (outside on each axis, inside, each axis past the inner).

Compared after the call: every byte of the arena, the stack window and the scratchpad, and, every 16th case, all 32 MB; then,
by nb_abi (tools/nb32kit/abi_q.py: the callers read SetWorkFromGlobalLight nothing, GetInverseMatrixFromQuaternionPos vf1.w
vf8.w vf9.w vf10.yz, GetRateInOutCube f0 vf5.yzw vf8.w vf10.yzw; OUT also v0 for the first two):
  setWork:        everything but a1, f0, fcr31, vf4-vf8 (MAY, not OUT).
  inverseQuatPos: everything but a1, t0-t7 (r8-r15, at 128 bits), vf2-vf4, vf11-vf17, ACC (MAY, not OUT).
  rateCube:       everything but v0, v1, a0, a1, f1-f3, fcr31, vf6, vf14-vf17, ACC (MAY, not OUT).
(vf1 / vf8 / vf9 / vf10 of inverseQuatPos and vf5 / vf8 / vf10 of rateCube are compared whole: the new code leaves the same
lanes.)

Layouts not generated (impossible for the game's callers, not proven): addresses outside main RAM and the scratchpad (the
old guards' fall-backs to round 49's bodies, the runtime's slow paths), unaligned records (the code's lq / sq / lqc2 / sqc2
need 16-byte alignment: the EE faults otherwise), a negative light count, a work area that straddles the scratchpad's end
(the light pass copies all 0x5c0 bytes in).
Not walked on the old side: the guards' fall-backs above, setWorkFromGlobalLightD1's fastnative-off branch (the release
has it on), getRateInOutCubeD3's jal check (the ELF's word, set here as the ELF has it).

usage: nb39_light1_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs, sse2neon, run_all)
import nb38_hot43a_check as H43  # noqa: E402  (d1_native)

OLD_REV = '70097c30'  # nb38
NEWS = ('light_leaves.cpp',)
NAMES = ('setWork', 'inverseQuatPos', 'rateCube')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    # setWork
    1: ('light_leaves.cpp', '            if (n >= 3)', '            if (n > 3)'),
    2: ('light_leaves.cpp', '            l.kind = (g.flags & 0x1000u) ? 0x102u : 2u;', '            l.kind = (g.flags & 0x100u) ? 0x102u : 2u;'),
    3: ('light_leaves.cpp', '            w->count = n + 1;', '            w->count = n;'),
    4: ('light_leaves.cpp', '            d = sel<4>(d, sub(d, bc<1>(q2)));', '            d = sel<4>(d, sub(d, bc<2>(q2)));'),
    5: ('light_leaves.cpp', '            d = sel<2>(d, add(p7, bc<3>(p7)));', '            d = sel<2>(d, sub(p7, bc<3>(p7)));'),
    6: ('light_leaves.cpp', '            l.colour = sel<7>(colour, mul(op(colour), op(splat(g.intensity))));', '            l.colour = mul(op(colour), op(splat(g.intensity)));'),
    7: ('light_leaves.cpp', '            l.range = r < 0.0f ? -r : r;', '            l.range = r <= 0.0f ? -r : r;'),
    8: ('light_leaves.cpp', '            v0 = work + 0x250u + static_cast<uint32_t>(i) * 0x40u;', '            v0 = work + 0x240u + static_cast<uint32_t>(i) * 0x40u;'),
    9: ('light_leaves.cpp', '            l.zero = 0u;\n', ''),
    10: ('light_leaves.cpp', '            const V p7 = mul(n6, nq), p8 = mul(mr32(n6), nq);', '            const V p7 = mul(n6, q), p8 = mul(mr32(n6), nq);'),
    # inverseQuatPos
    11: ('light_leaves.cpp', '        V r2 = sub(acc, mul(v10, bc<3>(q)));', '        V r2 = add(acc, mul(v10, bc<3>(q)));'),
    12: ('light_leaves.cpp', '        r1 = sel<2>(r1, v17);', '        r1 = sel<4>(r1, v17);'),
    13: ('light_leaves.cpp', '        const V pos = sel<8>(*s.ptr<V>(t.get32(6)), k0);', '        const V pos = *s.ptr<V>(t.get32(6));'),
    14: ('light_leaves.cpp', '        tr = sel<7>(tr, sub(base, tr));', '        tr = sel<7>(tr, sub(tr, base));'),
    15: ('light_leaves.cpp', '        t.vf(10) = sel<7>(t.vf(10), v10);', '        t.vf(10) = v10;'),
    16: ('light_leaves.cpp', '        t.set(2, t.get32(29) - 0x50u);', '        t.set(2, t.get32(29) - 0x40u);'),
    17: ('light_leaves.cpp', '        const V c0 = _mm_movelh_ps(lo01, lo2b), c1 = _mm_movehl_ps(lo2b, lo01)', '        const V c0 = _mm_movelh_ps(lo01, lo2b), c1 = _mm_movehl_ps(lo01, lo2b)'),
    18: ('light_leaves.cpp', '        t.vf(9) = base;', '        t.vf(9) = pos;'),
    # rateCube
    19: ('light_leaves.cpp', '        if (a[0] <= out[0] && a[1] <= out[1] && a[2] <= out[2])', '        if (a[0] <= out[0] && a[1] <= out[1])'),
    20: ('light_leaves.cpp', '            if (!(a[0] <= in[0] && a[1] <= in[1] && a[2] <= in[2]))', '            if (!(a[0] <= in[0] && a[1] <= in[1] && a[2] < in[2]))'),
    21: ('light_leaves.cpp', '                if (in[0] < a[0])', '                if (in[1] < a[0])'),  # (was <=: equivalent, past 0 gives the rate 1 it starts with)
    22: ('light_leaves.cpp', '                    if (r <= rate)\n                        rate = r;\n                }\n                if (in[2] < a[2])', '                    if (r >= rate)\n                        rate = r;\n                }\n                if (in[2] < a[2])'),  # (was <: equivalent, an equal rate is the same value)
    23: ('light_leaves.cpp', '                    const float r = fdiv(left[2], sp[2]);', '                    const float r = fdiv(left[2], sp[1]);'),
    24: ('light_leaves.cpp', '                const V past = sel<7>(absP, sub(absP, op(innerV)));', '                const V past = sel<7>(absP, sub(local, op(innerV)));'),
    25: ('light_leaves.cpp', '        const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(b, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128());', '        const __m128i denormal = _mm_setzero_si128();'),
    26: ('light_leaves.cpp', '        const V local = add(acc, mul(op(m.row[3]), bc<3>(p)));', '        const V local = add(acc, mul(op(m.row[3]), bc<2>(p)));'),
    27: ('light_leaves.cpp', '        t.vf(8) = point;', '        t.vf(8) = p;'),
    28: ('light_leaves.cpp', '        float rate = -1.0f;', '        float rate = 0.0f;'),
}


def old_body():
    """decomp_light.cpp at nb38: the pieces the three dispatchers reach"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_light.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def piece(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    out = piece('namespace decomp_light\n{\n    using sotc_decomp::returnTo;', '    // ---- manager_sub_010F8360 (a0 the work area, a1 the lights')
    out += '}\n'
    out += piece('// ---- Round D1 (d1native', '    // ---- manager_sub_010F5F60 (lightMatrices)') + '}\n'
    out += piece('// ---- Round D2 (d1native, SOTC_D1NATIVE=1): SetWorkFromGlobalLight', '// ---- Round D3 (d1native)')
    out += piece('// ---- Round D3 (d1native)', '    // ---- manager_sub_010F8360 (blendLights: a0') + '}\n'
    return '\n'.join(l for l in out.split('\n') if not l.startswith('#include'))


EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool fastNativeOn() { return true; }
    struct NativeCount
    {
        const char *name;
        uint32_t calls = 0;
        constexpr explicit NativeCount(const char *n) : name(n) {}
        void hit() { ++calls; }
    };
}
'''

MEMORY_H = r'''#pragma once
#include <cstdint>
constexpr uint32_t PS2_SCRATCHPAD_BASE = 0x70000000u;
constexpr uint32_t PS2_SCRATCHPAD_SIZE = 16u * 1024u;
inline bool Ps2IsSpecialAddress(uint32_t) { return false; }
namespace ps2_guest_mem
{
    inline uint32_t read32(uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); }
    inline __m128i read128(uint8_t *, R5900Context *, PS2Runtime *, uint32_t) { std::abort(); }
    inline void write32(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
    inline void write128(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, __m128i) { std::abort(); }
}
'''

DRIVER = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include <unistd.h>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
void stubCall(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) { std::abort(); }
#include "sotc_decomp.h"
#include "runtime/ps2_memory.h"
#include "d1_native.h"
namespace sotc_decomp
{
    bool g_sw[4];
    void callGuest(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }
}
namespace sotc_native
{
    void getCameraContextHook(uint8_t *, R5900Context *, PS2Runtime *) {}
    bool a10CamHookHolds() { return false; }
    void s4NoteCamera(uint32_t) {}
}
namespace decomp_leaves { void gluCameraContext(uint8_t *, R5900Context *, PS2Runtime *) {} }
#include "old_body.inc"
#include "light_leaves.cpp"

struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }

static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static uint8_t *g_ram[2], *g_spr[2];
static uint32_t g_winLo, g_winHi, g_top, g_sprTop;
static int g_fn, g_benchPath = -1;
static PS2Runtime g_rt[2];

static uint8_t *hostOf(int s, uint32_t a) { return a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE ? g_spr[s] + (a - PS2_SCRATCHPAD_BASE) : g_ram[s] + (a & PS2_RAM_MASK); }
static void put32(uint32_t a, uint32_t v) { std::memcpy(hostOf(0, a), &v, 4); }
static void putVec(Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(a + 4u * i, val(r, lo, hi)); }
// a 16-byte aligned block in the arena or the scratchpad
static uint32_t alloc(Rng &r, uint32_t size, bool spr)
{
    if (spr)
    {
        g_sprTop = (g_sprTop + 15u) & ~15u;
        g_sprTop += 16u * r.small(4);
        if (g_sprTop + size > PS2_SCRATCHPAD_SIZE) g_sprTop = 16u * r.small(8);
        const uint32_t a = PS2_SCRATCHPAD_BASE + g_sprTop;
        g_sprTop += size;
        return a;
    }
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}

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
    g_entry.sp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.r[29][0] = (uint64_t)(int64_t)(int32_t)g_entry.sp;
    g_entry.r[31][0] = (uint64_t)(int64_t)(int32_t)(0x01100000u + 8u * r.small(0x1000));
    g_winLo = g_entry.sp - 0x400u;
    g_winHi = g_entry.sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(a, r.u32());
}
static void setArg(int reg, uint32_t v) { g_entry.r[reg][0] = (g_entry.r[reg][0] & 0xFFFFFFFF00000000ULL) | v; if (g_rng.chance(2)) g_entry.r[reg][0] = (uint64_t)(int64_t)(int32_t)v; }

// fn 0: the work area
static void worldSetWork(Rng &r)
{
    const uint32_t w = alloc(r, 0x5C0u, g_benchPath >= 0 ? true : r.chance(2));
    for (uint32_t o = 0; o < 0x5C0u; o += 4) put32(w + o, r.chance(3) ? r.u32() : val(r, -2, 2));
    for (int i = 0; i < 3; ++i)
    {
        const uint32_t g = w + 0x240u + 0x40u * i;
        // a quaternion (unit or not), a colour, the intensity, the range, the flags
        const double ang = rf(r, -3.2, 3.2);
        float ax[3] = {rf(r, -1, 1), rf(r, -1, 1), rf(r, -1, 1)};
        const float n = std::sqrt(ax[0] * ax[0] + ax[1] * ax[1] + ax[2] * ax[2]) + 1e-6f;
        if (r.chance(4)) putVec(r, g, -2, 2);
        else
        {
            for (int k = 0; k < 3; ++k) put32(g + 4u * k, r.chance(40) ? oddBits(r) : fbits(ax[k] / n * (float)std::sin(ang / 2)));
            put32(g + 12u, r.chance(40) ? oddBits(r) : fbits((float)std::cos(ang / 2)));
        }
        putVec(r, g + 0x10u, 0, 255);
        put32(g + 0x24u, val(r, 0, 2));
        put32(g + 0x28u, val(r, -5000, 5000));
        put32(g + 0x2Cu, r.u32() & (r.chance(2) ? ~0x1000u : ~0u));
    }
    uint32_t cnt;
    switch (g_benchPath >= 0 ? 0 : r.small(8))
    {
    case 0: case 1: case 2: cnt = 0; break;
    case 3: cnt = 1; break;
    case 4: cnt = 2; break;
    case 5: cnt = 3; break;
    case 6: cnt = 4; break;
    default: cnt = 5u + r.small(0x7FFFFFF0u); break;
    }
    put32(w + 0x530u, cnt);
    setArg(4, w);
}
// fn 1: out, quat, pos
static void worldInvQuatPos(Rng &r)
{
    const bool spr = g_benchPath >= 0 ? false : r.chance(2);
    const uint32_t q = alloc(r, 0x10u, spr), p = alloc(r, 0x10u, spr);
    uint32_t o = alloc(r, 0x40u, spr);
    if (r.chance(6)) o = r.chance(2) ? q : p;
    else if (r.chance(8) && (q & 0xFFFFFu) >= 0x30u) o = q - 0x30u; // (out's last row on the quaternion)
    if (r.chance(5)) putVec(r, q, -2, 2);
    else
    {
        float v[4]; double s = 0;
        for (int k = 0; k < 4; ++k) { v[k] = rf(r, -1, 1); s += v[k] * v[k]; }
        s = std::sqrt(s) + 1e-9;
        for (int k = 0; k < 4; ++k) put32(q + 4u * k, r.chance(40) ? oddBits(r) : fbits((float)(v[k] / s)));
    }
    putVec(r, p, -5000, 5000);
    for (uint32_t k = 0; k < 0x40u; k += 4) if (o + k != q && o + k != p && (o + k < q || o + k >= q + 16) && (o + k < p || o + k >= p + 16)) put32(o + k, r.u32());
    setArg(4, o); setArg(5, q); setArg(6, p);
}
// fn 2: matrix, point, inner, outer
static void worldRateCube(Rng &r)
{
    const bool spr = g_benchPath >= 0 ? false : r.chance(2);
    const uint32_t m = alloc(r, 0x40u, spr), pt = alloc(r, 0x10u, spr), in = alloc(r, 0x10u, spr), out = alloc(r, 0x10u, spr);
    for (int row = 0; row < 3; ++row) putVec(r, m + 0x10u * row, -1.2, 1.2);
    putVec(r, m + 0x30u, -6, 6);
    if (r.chance(3)) put32(m + 0x3Cu, fbits(1.0f));
    putVec(r, pt, -8, 8);
    if (!r.chance(4)) put32(pt + 12u, fbits(1.0f));
    for (int k = 0; k < 4; ++k)
    {
        const float a = rf(r, 0, 3), b = a + rf(r, r.chance(8) ? -2 : 0, 9);
        put32(in + 4u * k, r.chance(40) ? oddBits(r) : fbits(r.chance(30) ? -a : a));
        put32(out + 4u * k, r.chance(40) ? oddBits(r) : fbits(b));
    }
    if (g_benchPath < 0 && r.chance(3))
    {
        // the identity (exact products): the point's lanes on the boxes' edges, so the compares meet equality
        for (int row = 0; row < 4; ++row) for (int k = 0; k < 4; ++k) put32(m + 0x10u * row + 4u * k, fbits(row == k ? 1.0f : 0.0f));
        for (int k = 0; k < 3; ++k)
        {
            uint32_t w; std::memcpy(&w, hostOf(0, r.chance(2) ? in + 4u * k : out + 4u * k), 4);
            if (r.chance(3)) w = fbits(rf(r, -8, 8));
            put32(pt + 4u * k, r.chance(2) ? w : (w ^ 0x80000000u));
            // a denormal lane against an inner edge of 0 (iosAbsVector makes it +0: inside on that axis)
            // (the point's own lanes are flushed by the operand clamp: the denormal comes from the sum, 1.5 x min - min)
            if (r.chance(4)) { const uint32_t sg = r.small(2) << 31; put32(in + 4u * k, 0u); put32(pt + 4u * k, sg | 0x00C00000u); put32(m + 0x30u + 4u * k, (sg ^ 0x80000000u) | 0x00800000u); }
        }
        put32(pt + 12u, fbits(1.0f));
    }
    if (g_benchPath == 1) { put32(pt, fbits(0.0f)); put32(pt + 4, fbits(0.0f)); put32(pt + 8, fbits(0.0f)); for (int k = 0; k < 3; ++k) { put32(in + 4u * k, fbits(0.5f)); put32(out + 4u * k, fbits(30.0f)); } }
    setArg(4, m); setArg(5, pt); setArg(6, in); setArg(7, out);
}
static void makeWorld(Rng &r)
{
    g_top = kArena;
    g_sprTop = 16u * r.small(64);
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < PS2_SCRATCHPAD_SIZE; a += 4) { uint32_t v = r.chance(3) ? r.u32() : val(r, -3, 3); std::memcpy(g_spr[0] + a, &v, 4); }
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 64) put32(a, r.u32());
    randomRegs(r);
    if (g_fn == 0) worldSetWork(r);
    else if (g_fn == 1) worldInvQuatPos(r);
    else worldRateCube(r);
    std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_spr[1], g_spr[0], PS2_SCRATCHPAD_SIZE);
}

typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[3] = {0x010F9168u, 0x001BBE60u, 0x01136F30u};
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntryPc[g_fn];
}
static void runSide(int side, Body fn, R5900Context &c)
{
    setup(c);
    fn(g_ram[side], &c, &g_rt[side]);
}
static bool cmpBytes(const uint8_t *a, const uint8_t *b, uint32_t lo, uint32_t n, const char *what, int cs)
{
    if (std::memcmp(a, b, n) == 0) return true;
    for (uint32_t i = 0; i < n; ++i)
        if (a[i] != b[i]) { std::printf("DIFF case %d fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, lo + i, a[i], b[i]); break; }
    return false;
}
static bool skipR(int fn, int r) { return (fn == 0 && r == 5) || (fn == 1 && (r == 5 || (r >= 8 && r <= 15))) || (fn == 2 && r >= 2 && r <= 5); }
static bool skipF(int fn, int f) { return (fn == 0 && f == 0) || (fn == 2 && f >= 1 && f <= 3); }
static bool skipV(int fn, int v) { return (fn == 0 && v >= 4 && v <= 8) || (fn == 1 && ((v >= 2 && v <= 4) || (v >= 11 && v <= 17))) || (fn == 2 && (v == 6 || (v >= 14 && v <= 17))); }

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
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE);
        g_spr[s] = (uint8_t *)std::aligned_alloc(64, PS2_SCRATCHPAD_SIZE);
        g_rt[s].m_mem.spr = g_spr[s];
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = true; // the release: d1native on
    // the ELF's jal at 0x1136f80 (iosAbsVector), as GetRateInOutCube's D3 guard reads it
    for (int s = 0; s < 2; ++s) { uint32_t w = 0x0C000000u | (0x001BE898u >> 2); std::memcpy(g_ram[s] + 0x01136F80u, &w, 4); }
    const Body oldB[3] = {decomp_light::setWorkFromGlobalLightSw, decomp_light::getInverseMatrixFromQuaternionPosSw, decomp_light::getRateInOutCubeSw};
    const Body newB[3] = {light_leaves::setWork, light_leaves::inverseQuatPos, light_leaves::rateCube};
    if (iters > 0)
    {
        R5900Context c;
        struct B { int fn, path; const char *name; };
        const B bs[] = {{0, 0, "setWork 3 lights"}, {1, 0, "inverseQuatPos"}, {2, 0, "rateCube (a random point)"}, {2, 1, "rateCube (the 3-axis divide)"}};
        for (const B &b : bs)
        {
            g_fn = b.fn;
            g_benchPath = b.path;
            Rng r{0x5EEDULL + (uint64_t)b.path * 1001 + (uint64_t)b.fn * 77};
            makeWorld(r);
            std::vector<uint8_t> save(g_spr[0], g_spr[0] + PS2_SCRATCHPAD_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB[b.fn] : oldB[b.fn];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i)
                    {
                        if (b.fn == 0) { uint32_t z = 0; std::memcpy(hostOf(side, (uint32_t)g_entry.r[4][0] + 0x530u), &z, 4); }
                        runSide(side, f, c);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (the same world every call; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[3] = {0}, done[3] = {0};
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 3; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            makeWorld(g_rng);
            R5900Context c[2];
            runSide(0, oldB[fn], c[0]);
            runSide(1, newB[fn], c[1]);
            ++done[fn];
            bool ok = true;
            ok &= cmpBytes(g_ram[0] + kArena, g_ram[1] + kArena, kArena, kArenaSize, "arena", cs);
            ok &= cmpBytes(g_ram[0] + g_winLo, g_ram[1] + g_winLo, g_winLo, g_winHi - g_winLo, "stack", cs);
            ok &= cmpBytes(g_spr[0], g_spr[1], PS2_SCRATCHPAD_BASE, PS2_SCRATCHPAD_SIZE, "scratchpad", cs);
            if ((cs & 15) == 0) ok &= cmpBytes(g_ram[0], g_ram[1], 0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
            {
                if (skipR(fn, r)) continue;
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
            {
                if (skipF(fn, f)) continue;
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            }
            for (int v = 0; v < 32; ++v)
            {
                if (skipV(fn, v)) continue;
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
                {
                    ok = false;
                    uint32_t a[4], b[4]; std::memcpy(a, &c[0].vu0_vf[v], 16); std::memcpy(b, &c[1].vu0_vf[v], 16);
                    std::printf("DIFF case %d fn %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, fn, v, a[0], a[1], a[2], a[3], b[0], b[1], b[2], b[3]);
                }
            }
            if (fn == 0 && std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
            if (fn == 1 && c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31 old %08x new %08x\n", cs, fn, c[0].fcr31, c[1].fcr31); }
            if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
            else if ((cs & 15) != 0) { std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize); }
        }
    std::printf("RESULT");
    for (int f = 0; f < 3; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf("\n");
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('class PS2Runtime\n{\npublic:\n', 'struct Ps2MemStub { uint8_t *spr = nullptr; uint8_t *getScratchpad() { return spr; } };\nclass PS2Runtime\n{\npublic:\n    Ps2MemStub m_mem;\n    Ps2MemStub &memory() { return m_mem; }\n')
    assert 'm_mem' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'runtime/ps2_memory.h'), 'w').write(MEMORY_H)
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(DRIVER)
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
    ap.add_argument('--seed', type=int, default=39)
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
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'light1-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:120]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF)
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
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb39_light1_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
