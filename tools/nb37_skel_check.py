#!/usr/bin/env python3
"""nb37_skel_check.py (round NB37, docs/decomp_nb37.md): game/overrides/motion_matrix.cpp (GetMotionMatrix, host C++) against
the body it replaces: decomp_skeleton.cpp at git 6311fbd1 (nb36): motionMatrixSw with the D1 switch on (round D3's dispatcher,
round S3 / 82's chain, motionMatrixPrev: round 49's pose, round NB14's path without quaternions), both compiled for the host
into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math;
each job alternates the host's default float mode and the game thread's.

Host callees (both sides call the same stand-ins, each recording its arguments, the thread's whole state where it reads the
context, and hashes of the world): s3chara::on / timing / jobsOn / motionMatrix / pose / poseW2 / nowUs / offTime,
pose82::motionMatrix / after, t2b::pose, sotc_decomp::motionOn / w2On / lane; the switches drawn per case, the poses' answers
(refused, or a count with writes into the matrices / quaternions) drawn from the record.
Guest callees (callGuest): PushQuaternion's reset (0x1bbb48, the pose with a negative top: nb_abi IN sp only, so its record is
the target, ra, sp and the world) and the path without quaternions' helpers and child walk (every general register at 128
bits, vf1-vf4 / vf15, vi15, f0, the world). Each one's effect is a model of the real helper (the quaternion stack's top, the
current matrix's push / pop through vi15 and VU0's data memory, the unit / moved / turned matrix), then, one time in six, a
write into a record the body reads later (the root quaternion, the offset, the scale, the frame's sibling word, the top), and
the registers in the callee's nb_abi MAY set scrambled (nothing else: a callee changes only those).
World: a skeleton of 1-12 bones (sometimes a chain of up to 110: VU0's matrix stack wraps past 64, the frame stack past 96),
random trees, roots with siblings, local rotations / offsets / scale / position with odd words (denormal, huge, Inf, NaN), the
quaternion stack's top in range, at its end, negative (the reset), past it, 0x7fffffff; the arrays sometimes aliased; a1 0
(and a1 with only its upper half set); vf0 (0, 0, 0, 1) as VU0 wires it, sp 16-aligned (the EE ABI: every frame is a multiple
of 16, tools' spalign scan), the code words of the root quaternion's lui / addiu and the jal sites in both memories.
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the stack window, the low 8 KB,
the quaternion stack and its top, the code page, VU0's data memory) and, every 16th case, all 32 MB; v0 (64 bits), s0-s7 /
gp / sp / fp / ra (128 bits), pc, f0 / f20-f31, vf1-vf4, vf5.yzw, vf6.w, vf8.w, vf10.yz, vi15 (nb_abi: what the callers read);
with a1 0 every general register. Not compared (read by nothing): at, v1, a0-t9 after a pose, f1-f19, vf11-vf17, ACC, Q, the
VU0 status.

usage: nb37_skel_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '6311fbd1'  # nb36
NEW = 'motion_matrix.cpp'

MUTANTS = {  # (text, replacement) in motion_matrix.cpp
    # (the first 1, the end test at 0x3f, is equivalent: 0x3f is clamped to itself; replaced)
    1: ('                    n = 0x3F;', '                    n = 0x3E;'),
    2: ('                x = g.q(v0q - 0x10u);', '                x = g.q(v0q);'),
    3: ('            _mm_storeu_ps(slot(vi + 3u), r4);', '            _mm_storeu_ps(slot(vi + 3u), r3);'),
    4: ('                const V tw = sub(t0, bc<0>(add(add(t0, bc<1>(t0)), bc<2>(t0))));', '                const V tw = sub(t0, bc<0>(add(t0, bc<1>(t0))));'),
    5: ('                const V s13 = add(add(mul(c12, bc<3>(c11)), mul(c11, bc<3>(c12))), cross);', '                const V s13 = add(add(mul(c11, bc<3>(c11)), mul(c11, bc<3>(c12))), cross);'),
    6: ('        const V t = add(add(add(s, bc<1>(s)), bc<2>(s)), bc<3>(s));', '        const V t = add(add(s, bc<1>(s)), bc<2>(s));'),
    7: ('            const V byW = mul(v10, bc<3>(quat));', '            const V byW = mul(v10, bc<3>(v11));'),
    8: ('            g.q(sp + 0x10u, sel<8>(sel<4>(sel<2>(B, A), C), _mm_setzero_ps()));', '            g.q(sp + 0x10u, sel<8>(sel<4>(sel<2>(B, C), A), _mm_setzero_ps()));'),
    9: ('            P = vmul(vf5, vf6);', '            P = vmulK<1, 1>(vf5, vf6);'),
    10: ('            const V p3 = mul(n4, bc<0>(vf0));', '            const V p3 = _mm_setzero_ps();'),
    11: ('            s2 = add(s2, mul(r3, bc<2>(C)));', '            s2 = add(s2, mul(r3, bc<2>(B)));'),
    # (12 old: the quaternion read back from v0q, equivalent: nothing moves the top between the push and the read; a second one, its clamp dropped, equivalent too: the top holds VU results, finite (the clamp is gone from the source); replaced)
    12: ('                    r3 = _mm_loadu_ps(slot(vi - 2u));', '                    r3 = _mm_loadu_ps(slot(vi - 3u));'),
    13: ('                    g.word(kTop, n < 0 ? 0u : static_cast<uint32_t>(n));', '                    g.word(kTop, static_cast<uint32_t>(n));'),
    14: ('        t.set(2, rootSibling == kNone ? kNone : kTop);', '        t.set(2, kTop);'),
    # (15 old: vf10's x lane kept, equivalent: the callers read vf10.yz only; replaced)
    15: ('        t.vf(10) = sel<7>(t.vf(10), v10);\n        t.leave', '        t.vf(10) = sel<7>(t.vf(10), _mm_setzero_ps());\n        t.leave'),
    16: ('            if (depth == cap)', '            if (depth == cap + 1u)'),
    17: ('        V s = vmul(q, q);', '        V s = vmulK<1, 1>(q, q);'),
    18: ('        V v16 = vsubK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11)));', '        V v16 = vsubK<1, 1>(acc, vmulK<1, 0>(v10, bc<2>(v11)));'),
    # (19 old: s1 << 4 for << 6, equivalent: s1 is 0 there (the line is gone); replaced)
    19: ('        t.set(18, kNone);', '        t.set(18, 0u);'),
    # (20 old: the sibling read from fr for sp, equivalent: the same frame; replaced)
    20: ('        fr->sibling = t.get32(3);', '        fr->sibling = t.get32(16);'),
    # (21 old: the end test at 32 bits, equivalent: both words sign-extended; replaced)
    21: ('            t.set64(8, t.get(30));', '            t.set64(8, t.get(22));'),
    22: ('        t.vf(15) = sel<8>(v15, zero);', '        t.vf(15) = v15;'),
    23: ('            if (top >= 0 && top < 0x40 && !(lane == 0 && s3chara::jobsOn()))', '            if (top >= 0 && top < 0x40 && !(lane != 0 && s3chara::jobsOn()))'),
    24: ('                    n = sotc_decomp::w2On() ? s3chara::poseW2', '                    n = !sotc_decomp::w2On() ? s3chara::poseW2'),
    25: ('                t.vf(4) = sel<8>(g.q(pos), unitW());', '                t.vf(4) = sel<7>(g.q(pos), unitW());'),
    26: ('        const uint64_t t0 = s3chara::timing() && !s3chara::on() ? s3chara::nowUs() : 0u;', '        const uint64_t t0 = s3chara::timing() ? s3chara::nowUs() : 0u;'),
    27: ('        pose82::after(t.block);', ''),
    28: ('        t.set(4, t.get32(2) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(g.word(kRootLo) & 0xFFFFu))));',
         '        t.set(4, t.get32(2) + (g.word(kRootLo) & 0xFFFFu));'),
    29: ('            const V c = nrm(g.q(pos));', '            const V c = g.q(pos);'),
    30: ('        if (s3chara::on() && !s3chara::timing() && t.get(5) != 0u && sotc_decomp::motionOn())',
         '        if (s3chara::on() && !s3chara::timing() && t.get32(5) != 0u && sotc_decomp::motionOn())'),
}

STUB_H = OA.STUB_H.replace('    __m128 vu0_vf[32]; float vu0_q; __m128 vu0_acc; uint16_t vu0_status;',
                           '    __m128 vu0_vf[32]; float vu0_q; __m128 vu0_acc; uint16_t vu0_status; uint16_t vi[16];').replace(
    '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
    '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
    '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
    '    struct Mem { uint8_t *vu0; uint8_t *getVU0Data() { return vu0; } } mem;\n'
    '    Mem &memory() { return mem; }')
assert 'uint16_t vi[16]' in STUB_H and 'getVU0Data' in STUB_H

SOTC_DECOMP_STUB = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp);
    inline void callNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, PS2Runtime::RecompiledFunction, uint32_t ra, uint32_t sp)
    { callGuest(rdram, ctx, runtime, target, ra, sp); }
    inline void returnTo(R5900Context *ctx) { ctx->pc = GPR_U32(ctx, 31); }
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t relocated(const uint8_t *rdram, uint32_t hi, uint32_t lo)
    {
        return (codeWord(rdram, hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, lo) & 0xFFFFu)));
    }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
    inline uint64_t g_gameFrame = 0;
    bool motionOn();
    bool w2On();
    int lane(const PS2Runtime *);
    inline bool fastNativeOn() { return true; } // (the kill switch's default; its off path is deleted)
    struct NativeCount { const char *name; uint32_t calls = 0; constexpr explicit NativeCount(const char *n) : name(n) {} void hit() { ++calls; } };
    namespace vu
    {
        inline __m128 clamp(__m128 v) { return ps2VuNormalize(v); }
        inline __m128 mulN(__m128 a, __m128 b) { return ps2VuResult(_mm_mul_ps(a, b)); }
        inline __m128 addN(__m128 a, __m128 b) { return ps2VuResult(_mm_add_ps(a, b)); }
        inline __m128 subN(__m128 a, __m128 b) { return ps2VuResult(_mm_sub_ps(a, b)); }
        template <int L>
        inline __m128 lane(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
        struct Rows { __m128 r[4]; };
        inline Rows clampRows(const __m128 *rows) { return {{clamp(rows[0]), clamp(rows[1]), clamp(rows[2]), clamp(rows[3])}}; }
    }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
'''
D1_STUB = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
namespace d1
{
    inline bool on() { return true; } // (round D1's switch on: the default; its off path is deleted)
    struct Counter { const char *name; uint64_t n = 0; };
    PS2_FORCE_INLINE __m128 vsel(__m128 dst, __m128 src, __m128 mask) { return _mm_or_ps(_mm_and_ps(mask, src), _mm_andnot_ps(mask, dst)); }
    PS2_FORCE_INLINE __m128 mask(int x, int y, int z, int w) { return _mm_castsi128_ps(_mm_setr_epi32(x ? -1 : 0, y ? -1 : 0, z ? -1 : 0, w ? -1 : 0)); }
    PS2_FORCE_INLINE __m128 make(float x, float y, float z, float w) { return _mm_setr_ps(x, y, z, w); }
    PS2_FORCE_INLINE __m128 vf0() { return _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f); }
    struct Mem
    {
        uint8_t *base;
        template <class T> T get(uint32_t g) const { T v; std::memcpy(&v, base + (g & PS2_RAM_MASK), sizeof v); return v; }
        int32_t s32(uint32_t g) const { return get<int32_t>(g); }
        uint32_t u32(uint32_t g) const { return get<uint32_t>(g); }
        __m128 q(uint32_t g) const { return _mm_loadu_ps(reinterpret_cast<const float *>(base + (g & PS2_RAM_MASK))); }
        void putq(uint32_t g, __m128 v) const { _mm_storeu_ps(reinterpret_cast<float *>(base + (g & PS2_RAM_MASK)), v); }
    };
}
#define D1_COUNTER(var, nm) static d1::Counter var{nm}
#define D1_ALIAS(address, name, sw, old)
'''
OTHER = {
    'runtime/ps2_diag.h': '#pragma once\n#include <cstdlib>\nnamespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }\n',
    'leaves_core.h': '#pragma once\n#include "ps2_runtime.h"\nnamespace leaves_core { inline void regularizeMatAry(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }\n',
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kTopAt = 0x001E0F60u, kStackAt = 0x00202AC0u;
static const uint32_t kTopLo = 0x001E0F00u, kTopHi = 0x001E1000u, kQsLo = 0x00202A00u, kQsHi = 0x00203000u;
static const uint32_t kCodeLo = 0x010B1D00u, kCodeHi = 0x010B2200u;
static const uint32_t kFnAt = 0x010B1D60u;
static uint8_t *g_ram[2];
static uint8_t g_vu0[2][4096];
static int g_side;
static uint32_t g_winLo, g_winHi, g_sp;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn, g_quiet, g_bench, g_benchRig;
static uint32_t g_top;
// the case's switches
static bool g_s3On, g_timing, g_motion, g_w2, g_jobs;
static int g_lane;
static int g_bones;
static uint64_t g_now[2];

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
static void both32(uint32_t a, uint32_t v) { put32(g_ram[0], a, v); put32(g_ram[1], a, v); }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo = -3, double hi = 3)
{
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(25) ? oddBits(r) : r.chance(30) ? 0u : fbits(rf(r, lo, hi)));
}
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); if (r.chance(2)) put32(ram, a + 12u, 0x3F800000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(12) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }
static void linkPair(uint32_t hiSite, uint32_t loSite, uint32_t target)
{
    const uint32_t lo = target & 0xFFFFu, hi = (target >> 16) + ((lo & 0x8000u) ? 1u : 0u);
    both32(hiSite, 0x3C020000u | hi);
    both32(loSite, 0x24440000u | lo);
}

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint16_t vi[16]; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    for (int i = 0; i < 16; ++i) g_entry.vi[i] = (uint16_t)r.u32();
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }

static uint32_t g_skel, g_bonesAt, g_mats, g_quats, g_locals, g_pos, g_scale, g_rootQ;
static void makeSkeleton(Rng &r, uint8_t *ram)
{
    const int shape = r.small(16);
    const bool chain = shape == 0 && r.chance(2);
    int n = shape == 0 ? (chain ? 90 + (int)r.small(140) : 60 + (int)r.small(50)) : 1 + (int)r.small(12);
    g_bones = n;
    g_skel = alloc(r, 0x20u);
    g_bonesAt = alloc(r, 0x40u * n);
    for (uint32_t a = g_bonesAt; a < g_bonesAt + 0x40u * n; a += 4) put32(ram, a, r.u32());
    // the tree: parents among the earlier bones (a chain for shape 0), the root's siblings (other top-level bones) sometimes
    int parent[256], first[256], last[256], next[256];
    for (int k = 0; k < n; ++k) { first[k] = last[k] = next[k] = -1; parent[k] = -1; }
    int lastTop = 0;
    for (int k = 1; k < n; ++k)
    {
        const bool top = shape != 0 && r.chance(6);
        if (top) { next[lastTop] = k; lastTop = k; continue; }
        const int p = chain ? k - 1 : shape == 0 ? (r.chance(12) ? (int)r.small(k) : k - 1) : (int)r.small(k);
        parent[k] = p;
        if (first[p] < 0) first[p] = k; else next[last[p]] = k;
        last[p] = k;
    }
    for (int k = 0; k < n; ++k)
    {
        const uint32_t b = g_bonesAt + 0x40u * k;
        put32(ram, b + 0x30u, first[k] < 0 ? 0xFFFFFFFFu : (uint32_t)first[k]);
        put32(ram, b + 0x34u, next[k] < 0 ? 0xFFFFFFFFu : (uint32_t)next[k]);
        putVec(ram, r, b + 0x10u, -2, 2);
        hz(b + 0x10u, 2);
    }
    put32(ram, g_skel + 8u, g_bonesAt);
    g_locals = alloc(r, 16u * n);
    for (int k = 0; k < n; ++k) putQuat(ram, r, g_locals + 16u * k);
    const int alias = r.small(10);
    g_mats = alloc(r, 0x40u * n);
    g_quats = alias == 0 ? g_locals : alias == 1 ? g_mats + 0x40u * r.small(n) : alloc(r, 16u * n);
    for (uint32_t a = g_mats; a < g_mats + 0x40u * n; a += 4) put32(ram, a, r.u32());
    g_pos = alloc(r, 16u); putVec(ram, r, g_pos, -50, 50);
    g_scale = alloc(r, 16u); putVec(ram, r, g_scale, 0.5, 2);
    g_rootQ = alloc(r, 16u); putQuat(ram, r, g_rootQ);
    hz(g_scale, 2); hz(g_rootQ, 2); hz(g_locals, 2);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u + (r.chance(2) ? 0x8000u + 0x80u * r.small(0x100) : 0u); // (the root quaternion's low half past 0x8000: the addiu's sign)
    g_nHazard = 0;
    randomRegs(r);
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = g_sp;
    g_winLo = g_sp - 0xC000u;
    g_winHi = g_sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    std::memset(ram, 0, kLowHi);
    for (uint32_t a = 0; a < 0x100u; a += 4) put32(ram, a, r.chance(2) ? 0u : val(r, -5, 5));
    for (uint32_t a = kTopLo; a < kTopHi; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = kQsLo; a < kQsHi; a += 16) putQuat(ram, r, a);
    makeSkeleton(r, ram);
    // the quaternion stack's top
    uint32_t top;
    switch (r.small(12))
    {
    case 0: top = 0x3Eu + r.small(2); break;
    case 1: top = 0x80000000u | r.u32(); break;                 // negative: PushQuaternion's reset
    case 2: top = 0xFFFFFFFFu; break;
    case 3: top = 0x40u + r.small(4); break;                    // past the end
    case 4: top = r.chance(2) ? 0x7FFFFFFFu : 0x1000u + r.small(0x1000); break;
    default: top = r.small(0x3E); break;
    }
    put32(ram, kTopAt, top);
    hz(kTopAt, 3);
    // the code words: the root quaternion's lui / addiu (GetMotionMatrix +4 / +0x18), the jal sites
    const uint32_t root = r.chance(8) ? g_rootQ + 4u * r.small(4) : g_rootQ;
    const uint32_t lo = root & 0xFFFFu, hi = (root >> 16) + ((lo & 0x8000u) ? 1u : 0u);
    put32(ram, kFnAt + 4u, 0x3C020000u | hi);
    put32(ram, kFnAt + 0x18u, 0x24440000u | lo);
    for (uint32_t a = kCodeLo; a < kCodeHi; a += 4) if (a != kFnAt + 4u && a != kFnAt + 0x18u) put32(ram, a, 0u);
    static const uint32_t jal[][2] = {{0x48u, 0x001BB988u}, {0x50u, 0x001B8620u}, {0x58u, 0x001B8878u}, {0x21Cu, 0x001B8638u}, {0x228u, 0x001BB8A8u},
                                      {0x2F8u, 0x001B8878u}, {0x300u, 0x001B8CD0u}, {0x308u, 0x001B8C90u}, {0x32Cu, 0x001B8650u}};
    for (const auto &j : jal) put32(ram, kFnAt + j[0], 0x0C000000u | ((r.chance(40) ? 0x001C0000u + 8u * r.small(8) : j[1]) >> 2));
    // the arguments
    g_entry.r[4][0] = withUpper(r, g_mats);
    const int a1 = r.small(8);
    g_entry.r[5][0] = a1 == 0 ? 0u : a1 == 1 ? ((uint64_t)(1u + r.small(7)) << 32) : withUpper(r, g_quats);
    g_entry.r[6][0] = withUpper(r, g_skel);
    g_entry.r[7][0] = withUpper(r, g_locals);
    g_entry.r[8][0] = withUpper(r, g_pos);
    g_entry.r[9][0] = withUpper(r, g_scale);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x010C0000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    hz(g_sp - 0x100u + 0xA8u, 1);
    // the switches
    g_s3On = !r.chance(5); g_timing = r.chance(6); g_motion = !r.chance(6); g_w2 = r.chance(2); g_jobs = r.chance(5); g_lane = r.small(2);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kTopLo, ram + kTopLo, kTopHi - kTopLo);
    std::memcpy(g_ram[1] + kQsLo, ram + kQsLo, kQsHi - kQsLo);
    std::memcpy(g_ram[1] + kCodeLo, ram + kCodeLo, kCodeHi - kCodeLo);
    for (int k = 0; k < 4096; k += 4) { const uint32_t v = r.chance(3) ? r.u32() : val(r, -3, 3); std::memcpy(g_vu0[0] + k, &v, 4); }
    std::memcpy(g_vu0[1], g_vu0[0], 4096);
}

// ---- the stand-ins ------------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *m, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, m + a, 8); h = mix(h, v); }
    return h;
}
static uint64_t world(const uint8_t *ram)
{
    uint64_t h = hashMem(ram, kArena, kArena + kArenaSize);
    h = mix(h, hashMem(ram, kTopLo, kTopHi));
    h = mix(h, hashMem(ram, kQsLo, kQsHi));
    h = mix(h, hashMem(ram, g_winLo, g_winHi));
    h = mix(h, hashMem(g_vu0[g_side], 0, 4096));
    return h;
}
static bool inWorld(uint32_t a, uint32_t n)
{
    a &= PS2_RAM_MASK;
    return (a >= kArena && a + n <= kArena + kArenaSize) || (a >= g_winLo && a + n <= g_winHi);
}
static uint64_t seedOf(size_t start)
{
    std::vector<uint64_t> &L = *g_log;
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed | 1;
}
static void vec(std::vector<uint64_t> &L, const __m128 &v) { uint64_t w[2]; std::memcpy(w, &v, 16); L.push_back(w[0]); L.push_back(w[1]); }
static void allRegs(std::vector<uint64_t> &L, const R5900Context *c)
{
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 0; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v = 1; v < 32; ++v) vec(L, c->vu0_vf[v]);
    L.push_back(c->vi[15]);
    L.push_back(c->pc);
}
static void randVec(Rng &r, __m128 &v) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&v, w, 16); }
static void hazardWrite(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, r.chance(2) ? 0xFFFFFFFFu : r.small(g_bones)); break;
    case 2: putQuat(ram, r, h.a); break;
    case 3: put32(ram, h.a, r.chance(4) ? 0x80000000u | r.u32() : r.small(0x42)); break;
    default: put32(ram, h.a, r.chance(2) ? val(r, -3, 3) : r.u32()); break;
    }
}
// the scratch registers a callee may change (nb_abi MAY): GPRs (low / upper), VU0 vf numbers
static void scrambleG(R5900Context *c, Rng &r, std::initializer_list<int> lo, std::initializer_list<int> up)
{
    for (int i : lo) { if (g_quiet && i != 2) continue; uint64_t w[2]; std::memcpy(w, &c->r[i], 16); w[0] = r.next(); std::memcpy(&c->r[i], w, 16); }
    for (int i : up) { if (g_quiet) continue; uint64_t w[2]; std::memcpy(w, &c->r[i], 16); w[1] = r.next(); std::memcpy(&c->r[i], w, 16); }
}
static void scrambleV(R5900Context *c, Rng &r, std::initializer_list<int> vs)
{
    for (int v : vs) if (!g_quiet || r.chance(4)) randVec(r, c->vu0_vf[v]);
}

enum : uint32_t
{
    kPushQ = 0x001BBB48u, kSetQ = 0x001BB988u, kUnit = 0x001B8620u, kTrans = 0x001B8878u, kPushM = 0x001B8638u, kMcq = 0x001BB8A8u,
    kMul = 0x001B8CD0u, kGet = 0x001B8C90u, kPopM = 0x001B8650u, kWalk = 0x010B8798u,
};
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4);
    uint8_t *vu0 = g_vu0[g_side];
    if (target != kPushQ)
    {
        for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
        for (int v : {1, 2, 3, 4, 15}) vec(L, c->vu0_vf[v]);
        L.push_back(c->vi[15]);
        L.push_back(fbits(c->f[0]));
    }
    L.push_back(world(ram));
    Rng r{seedOf(start)};
    auto row = [&](int k) { return reinterpret_cast<__m128 *>(vu0 + ((c->vi[15] + k) & 0xFFu) * 16u); };
    switch (target)
    {
    case kPushQ: // the reset: a top in range, a quaternion there
        put32(ram, kTopAt, r.chance(10) ? 0x80000000u : r.small(0x40));
        if (!r.chance(4)) putQuat(ram, r, kStackAt + (get32(ram, kTopAt) << 4));
        scrambleG(c, r, {2, 3, 4, 5}, {2, 5});
        break;
    case kSetQ:
        if (inWorld(a0, 16)) putQuat(ram, r, kStackAt + ((get32(ram, kTopAt) & 0x3Fu) << 4));
        scrambleG(c, r, {1, 2, 3, 5}, {5});
        break;
    case kUnit:
        c->vu0_vf[1] = _mm_setr_ps(1, 0, 0, 0); c->vu0_vf[2] = _mm_setr_ps(0, 1, 0, 0); c->vu0_vf[3] = _mm_setr_ps(0, 0, 1, 0); c->vu0_vf[4] = _mm_setr_ps(0, 0, 0, 1);
        if (r.chance(5)) scrambleV(c, r, {1, 2, 3, 4});
        break;
    case kTrans:
        randVec(r, c->vu0_vf[4]);
        c->vu0_vf[8] = _mm_castsi128_ps(_mm_loadu_si128((const __m128i *)(ram + (a0 & PS2_RAM_MASK & ~15u))));
        break;
    case kPushM:
        for (int k = 0; k < 4; ++k) *row(k) = c->vu0_vf[1 + k];
        c->vi[15] = (uint16_t)(c->vi[15] + 4u);
        scrambleV(c, r, {15});
        break;
    case kMcq:
        putQuat(ram, r, kStackAt + ((get32(ram, kTopAt) & 0x3Fu) << 4));
        scrambleG(c, r, {1, 2, 3}, {});
        scrambleV(c, r, {11, 12, 13, 14, 15, 16});
        break;
    case kMul:
        for (int k = 1; k <= 4; ++k) if (!r.chance(3)) randVec(r, c->vu0_vf[k]);
        scrambleV(c, r, {14, 15, 16, 17});
        break;
    case kGet:
        if (inWorld(a0, 64)) for (int k = 0; k < 4; ++k) std::memcpy(ram + (a0 & PS2_RAM_MASK & ~15u) + 16 * k, &c->vu0_vf[1 + k], 16);
        break;
    case kPopM:
        c->vi[15] = (uint16_t)(c->vi[15] - 4u);
        for (int k = 0; k < 4; ++k) c->vu0_vf[1 + k] = *row(k);
        break;
    case kWalk:
        for (int k = 0; k < 4; ++k) if (inWorld(g_mats + 0x40u * k, 16)) putQuat(ram, r, g_mats + 0x40u * k);
        scrambleG(c, r, {1, 2, 3, 4, 5, 6, 7, 8}, {});
        scrambleV(c, r, {1, 2, 3, 4, 5, 6, 8, 10, 11, 12, 13, 14, 15, 16, 17});
        if (!g_quiet) c->f[0] = rf(r, -2, 2);
        break;
    default: // a jal site naming another function: nothing but its record
        break;
    }
    hazardWrite(ram, r);
}

// ---- the host callees ---------------------------------------------------------------------------------------------------
namespace sotc_decomp
{
    bool motionOn() { if (!g_bench) g_log->push_back(0xF1); return g_motion; }
    bool w2On() { if (!g_bench) g_log->push_back(0xF2); return g_w2; }
    int lane(const PS2Runtime *) { if (!g_bench) g_log->push_back(0xF3); return g_lane; }
}
static uint64_t hostRecord(uint64_t tag, std::initializer_list<uint64_t> args, uint8_t *ram)
{
    if (g_bench) return 1;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xB0510000ULL | tag);
    for (uint64_t a : args) L.push_back(a);
    L.push_back(world(ram));
    return seedOf(start);
}
static int poseStub(uint64_t tag, uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ)
{
    uint64_t q[2]; std::memcpy(q, &rootQ, 16);
    Rng r{hostRecord(tag, {(uint64_t)lane, mats, quats, skel, locals, pos, scaleAt, q[0], q[1]}, ram)};
    if (g_bench) return tag == 1 && g_benchRig ? 3 : -1;
    if (r.chance(2)) return -1;
    for (int k = 0; k < 2; ++k) { if (inWorld(mats + 0x40u * k, 16)) putQuat(ram, r, mats + 0x40u * k); if (inWorld(quats + 16u * k, 16)) putQuat(ram, r, quats + 16u * k); }
    return (int)r.small(20);
}
static bool ctxStub(uint64_t tag, uint8_t *ram, R5900Context *c, bool can)
{
    if (g_bench) return false;
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xB0520000ULL | tag);
    allRegs(L, c);
    L.push_back(world(ram));
    Rng r{seedOf(start)};
    if (g_bench || !can || r.chance(2)) return false;
    for (int k = 1; k <= 4; ++k) randVec(r, c->vu0_vf[k]);
    if (r.chance(2)) SET_GPR_S32(c, 2, -1);
    put32(ram, kStackAt + ((get32(ram, kTopAt) & 0x3Fu) << 4), r.u32());
    if (inWorld((uint32_t)GPR_U64(c, 4), 16)) putQuat(ram, r, (uint32_t)GPR_U64(c, 4));
    c->pc = GPR_U32(c, 31);
    return true;
}
namespace s3chara
{
    bool on() { if (!g_bench) g_log->push_back(0xE1); return g_s3On; }
    bool timing() { if (!g_bench) g_log->push_back(0xE2); return g_timing; }
    bool jobsOn() { if (!g_bench) g_log->push_back(0xE3); return g_jobs; }
    uint64_t nowUs() { g_log->push_back(0xE4); return g_now[g_side] += 7u; }
    void offTime(uint64_t us) { g_log->push_back(0xE5); g_log->push_back(us); }
    bool motionMatrix(uint8_t *ram, R5900Context *c, PS2Runtime *) { return ctxStub(1, ram, c, g_s3On && GPR_U64(c, 5) != 0u); }
    int pose(uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ)
    { return poseStub(2, ram, lane, mats, quats, skel, locals, pos, scaleAt, rootQ); }
    int poseW2(uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ)
    { return poseStub(3, ram, lane, mats, quats, skel, locals, pos, scaleAt, rootQ); }
}
namespace t2b
{
    int pose(uint8_t *ram, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ)
    { return poseStub(1, ram, lane, mats, quats, skel, locals, pos, scaleAt, rootQ); }
}
namespace pose82
{
    bool motionMatrix(uint8_t *ram, R5900Context *c, PS2Runtime *) { return ctxStub(2, ram, c, GPR_U64(c, 5) != 0u); }
    void after(uint8_t *) { if (!g_bench) g_log->push_back(0xE6); }
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static Body oldBody() { return decomp_skeleton::motionMatrixSw; }
static Body newBody() { return motion_matrix::getMotionMatrix; }
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    for (int i = 0; i < 16; ++i) c.vi[i] = g_entry.vi[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010B1D60u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_now[side] = 1000u;
    g_rt.mem.vu0 = g_vu0[side];
    fn(g_ram[side], &c, &g_rt);
}
static bool cmpRegion(const uint8_t *m0, const uint8_t *m1, uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(m0 + lo, m1 + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (m0[a] != m1[a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, m0[a], m1[a]); break; }
    return false;
}
static bool cmpLanes(const __m128 &a, const __m128 &b, int lanes, const char *what, int cs)
{
    uint32_t x[4], y[4]; std::memcpy(x, &a, 16); std::memcpy(y, &b, 16);
    for (int k = 0; k < 4; ++k)
        if ((lanes >> k & 1) && x[k] != y[k])
        {
            std::printf("DIFF case %d: %s lane %d old %08x new %08x\n", cs, what, k, x[k], y[k]);
            return false;
        }
    return true;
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
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        log.reserve(1 << 16);
        R5900Context c;
        const char *what[3] = {"pose (12 bones, the rig refused)", "no quaternions (a1 0)", "the rig's pose"};
        for (int path = 0; path < 3; ++path)
        {
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)path * 77};
                makeWorld(r);
                if (path != 1 && (g_bones < 10 || g_bones > 12)) continue;
                break;
            }
            put32(g_ram[0], kTopAt, 3u);
            g_entry.r[5][0] = path == 1 ? 0u : sxd(g_quats);
            g_benchRig = path == 2;
            g_s3On = true; g_timing = false; g_motion = true; g_w2 = false; g_jobs = false; g_lane = 1;
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            // path 0: the rig refuses (poseStub -1 except t2b in path 2), pose82 refuses (g_bench)
            double best[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body b = side ? newBody() : oldBody();
                    if (path == 2) put32(g_ram[side], kTopAt, 3u);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) { log.clear(); if (path == 0) put32(g_ram[side], kTopAt, 3u); runSide(side, b, c, log); }
                    const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                    if (ns < best[side]) best[side] = ns;
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", what[path], best[0], best[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazard = 0, noq = 0, deep = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng);
        hazard += g_hazardOn;
        noq += g_entry.r[5][0] == 0u;
        deep += g_bones > 60;
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldBody(), c[0], log[0]);
        runSide(1, newBody(), c[1], log[1]);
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
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(g_ram[0], g_ram[1], kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_ram[0], g_ram[1], g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(g_ram[0], g_ram[1], 0, kLowHi, "low", cs);
        ok &= cmpRegion(g_ram[0], g_ram[1], kTopLo, kTopHi, "top", cs);
        ok &= cmpRegion(g_ram[0], g_ram[1], kQsLo, kQsHi, "quaternion stack", cs);
        ok &= cmpRegion(g_ram[0], g_ram[1], kCodeLo, kCodeHi, "code", cs);
        ok &= cmpRegion(g_vu0[0], g_vu0[1], 0, 4096, "VU0 data", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(g_ram[0], g_ram[1], 0, PS2_RAM_SIZE, "all", cs);
        const bool allGpr = g_entry.r[5][0] == 0u;
        for (int r = 1; r < 32; ++r)
        {
            const bool want = allGpr || r == 2 || (r >= 16 && r <= 23) || r >= 28;
            if (!want) continue;
            uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
            if (a[0] != b[0] || (r != 2 && a[1] != b[1]))
            {
                ok = false;
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        }
        for (int f = 0; f < 32; ++f)
        {
            if (f > 0 && f < 20) continue;
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        }
        ok &= cmpLanes(c[0].vu0_vf[1], c[1].vu0_vf[1], 15, "vf1", cs);
        ok &= cmpLanes(c[0].vu0_vf[2], c[1].vu0_vf[2], 15, "vf2", cs);
        ok &= cmpLanes(c[0].vu0_vf[3], c[1].vu0_vf[3], 15, "vf3", cs);
        ok &= cmpLanes(c[0].vu0_vf[4], c[1].vu0_vf[4], 15, "vf4", cs);
        ok &= cmpLanes(c[0].vu0_vf[5], c[1].vu0_vf[5], 14, "vf5", cs);
        ok &= cmpLanes(c[0].vu0_vf[6], c[1].vu0_vf[6], 8, "vf6", cs);
        ok &= cmpLanes(c[0].vu0_vf[8], c[1].vu0_vf[8], 8, "vf8", cs);
        ok &= cmpLanes(c[0].vu0_vf[10], c[1].vu0_vf[10], 6, "vf10", cs);
        if (c[0].vi[15] != c[1].vi[15]) { ok = false; std::printf("DIFF case %d: vi15 old %04x new %04x\n", cs, c[0].vi[15], c[1].vi[15]); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc old %08x new %08x\n", cs, c[0].pc, c[1].pc); }
        if (!ok)
        {
            ++bad;
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            if (bad > 40) break;
        }
    }
    std::printf("RESULT %u %u %u %u %u %u\n", done, bad, calls, hazard, noq, deep);
    return 0;
}
'''


def old_body():
    """decomp_skeleton.cpp at nb36"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_skeleton.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(SOTC_DECOMP_STUB)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(D1_STUB)
    for h, txt in OTHER.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides', NEW)).read()
    # the driver defines the registrations' targets as stubs: leaves_core's body is not under test here
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, NEW), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    assert '#include "old_body.inc"' not in head
    open(dsrc, 'w').write('#include <initializer_list>\n#include <cstddef>\n' + head + WORLD + '#include "runtime/ps2_diag.h"\n#include "leaves_core.h"\n#include "old_body.inc"\n#include "%s"\n' % NEW + TAIL)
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
    ap.add_argument('--seed', type=int, default=37)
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
            for f in (NEW, 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'skel-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * 6
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT '):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('%d guest calls (%d cases with callee hazard writes, %d without quaternions, %d deep skeletons)' % (tot[2], tot[3], tot[4], tot[5]))
    print('nb37_skel_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
