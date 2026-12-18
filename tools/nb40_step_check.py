#!/usr/bin/env python3
"""nb40_step_check.py (round NB40, docs/decomp_nb40.md): game/overrides/animal_step.cpp (gamecore_sub_013E1E48, a small
animal's AI step), host C++, against the body it replaces: decomp_hot43d.cpp at git 46a3c8fe (nb39), run as the release runs
it (Y1 on with no env: animalStep hands over to y1ai::animalStep, whose entry test passes for an animal and a stack in main RAM,
and runs the body with the Y1 host getters / leaves and the five AI parameter calls as one aiParamBatchY1). The old file (its
includes dropped) and the new one compiled for the host into one driver (nb38_hot43a_check.py's build plus y1_leaves.h: the
tree's ps2_runtime_macros.h, d1_native.h, host_kit.h, sse2neon; -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math);
each job alternates the host's default float mode and the game thread's.

The world (both sides the same bytes): the animal's work (0x900 bytes: the state 0 / 7 / 9 / 0xa / 0xc / 0xd / 0xe / others,
+0x38 / +0x3c (9's conditions), the kind 6 or not, +0x40 / +0x580 / +0x614 / +0x764, the parameters record (+0x20: the speed,
the lift above / at / below 0, the depth, the climb limit, the rates), its layout object (+0x24), the targets' vectors), the frame
step (0, 1, in between, negative, odd), the running sub-thread's object (*0x1e1550) and the layout objects (their type bytes: 9 /
0x16 / 9 + 0..13 / others), the GetLayoutClass table at 0x1194070 (its three known words or another), the layout classes'
position / rotation records, the character class (+0x750 one of the six keys or none; +0xff0), the relocated words (lui / addiu
pairs) at their sites, the jal words at the getter sites (the getter, or another target 1 in 10), whether the slot holds
GetLayoutClass (1 in 10 not); sp a 0x40-aligned place below 0x1f00000; vf0 (0, 0, 0, 1) as the hardware has it.

Callees: a stand-in both sides share. It records what the callee can read by nb_abi's IN sets (tools/nb32kit/abi_q.py: 013E1190
a0 / vf5 / vf7, 013DA6B8 a0 a1, 013DA970 a0 a1 vf5, 013DAEB0 a0 a1, AI_CheckPathPoint a0 a1 f12 f13, 013DB8F0 a0 a1 a2 f12,
013E1AC0 a0-t0, AI_GetHitPosPerpendicular a0-t0, ClipCollisionDirectCallBack a0-t4, memset a0-a2, the getters / plane / geometry
a0; every call: target, ra, sp, vf5 / vf7), hashes of the world (the arena, the frame's buffers sp..sp+0xec, the pages); then from a
generator seeded by that record: v0 (the getters' classes, CheckPathPoint 0 / not, the probe's hit 0 / not, the plane's normal
around cos 45 (cos 45 itself 1 in 8)), f0 (iosGetRandom), the probe's hit record into sp+0x90.. (1 in 8 over sp+0xe0..0xe8:
the frame words the body reads back), the perpendicular hit into its out, memset's zeroes; one time in three a write into a
record the body reads later; the caller-saved registers scrambled (half the cases "quiet": v0 / f0 only). The five AI parameter
calls: a stand-in for decomp_aiparam::aiParamBatchY1 recording its 5 x 6 arguments and the world's hashes, then writing the
five outputs.

Compared: the call records in order; the world (the arena, the low 8 KB, the pages, the frame's buffers, the caller's frame from
the entry sp up) and, every 16th case, all 32 MB except the old frame's register saves (sp+0xec..0x150: nothing reads them);
the registers a caller can read (nb_abi's OUT of 013E1E48): v0, s0-s7, gp, sp, fp, ra (all 128 bits), f0, f20, f21, vf5, vf7, pc.
Not compared (not written by the new side; no caller reads them: OUT): at, v1, a0-t9, f1-f19, the FPU / VU0 flags and the
condition bit, Q, ACC, vf6, vf8, vf10-vf17.

Not generated (written out as not proven): the animal or the stack outside main RAM (y1ai::animalStep's fall-back to the
register body); the Y1 kill switch for this function (SOTC_Y1=0, gone with it); a non-getter jal site naming a getter or a Y1
leaf (the code's words are fixed).

usage: nb40_step_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_rootdyn_check as RD  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402

OLD_REV = '46a3c8fe'  # nb39
F = 'animal_step.cpp'
NEWS = (F,)
TAG = 'step'

MUTANTS = {  # (file, text, replacement)
    1: (F, 'inline V addXYZ(V a, V b) { return sel<7>(a, vadd(a, b)); }', 'inline V addXYZ(V a, V b) { return sel<15>(a, vadd(a, b)); }'),
    2: (F, 'inline V subXYZ(V a, V b) { return sel<7>(a, vsub(a, b)); }', 'inline V subXYZ(V a, V b) { return sel<7>(a, vsub(b, a)); }'),
    3: (F, 'return lx(vaddK<1, 1>(vaddK<1, 1>(bc<0>(s), bc<1>(s)), bc<2>(s))); }', 'return lx(vaddK<1, 1>(vaddK<1, 1>(bc<0>(s), bc<2>(s)), bc<1>(s))); }'),
    4: (F, 'const float q = ps2VuRsqrt(flags, 1.0f, sumW(vmul(v, v)));', 'const float q = ps2VuRsqrt(flags, 2.0f, sumW(vmul(v, v)));'),
    5: (F, '        return sel<7>(v, vmul(v, splat(q)));', '        return sel<15>(v, vmul(v, splat(q)));'),
    6: (F, '        vf7 = sel<8>(s, splat(n));', '        vf7 = sel<0>(s, splat(n));'),
    7: (F, '        return lx(vaddK<1, 1>(vaddK<1, 1>(s, bc<1>(s)), bc<2>(s)));', '        return lx(vaddK<1, 1>(s, bc<1>(s)));'),
    8: (F, '                return sx(g.word(kSubThread));', '                return sx(g.word(kSubThread + 4u));'),
    9: (F, '            if (target == kGetLayoutClass && y1ai::inRam(obj + 8u, 1u) && sotc_decomp::guestFunction(t.rt, kGetLayoutClass))', '            if (target == kGetLayoutClass && y1ai::inRam(obj + 8u, 1u))'),
    10: (F, '                if (index >= 0xEu)', '                if (index >= 0xDu)'),
    11: (F, '                if (kind == 0x010F1A98u)\n                    return sx(obj + 0x90u);', '                if (kind == 0x010F1A98u)\n                    return sx(obj + 0x20u);'),
    12: (F, '                if (kind == 0x010F1AA0u)\n                    return 0u;', ''),
    13: (F, '                return type == 9u || type == 0x16u ? sx(obj + 0x90u) : 0u;', '                return type == 9u ? sx(obj + 0x90u) : 0u;'),
    14: (F, '            t.set64(8, 1u);\n            call(kHitPerp, ret);', '            t.set64(8, 0u);\n            call(kHitPerp, ret);'),
    15: (F, '            g.q(o + 0x5A0u, addXYZ(g.q(o + 0x680u), g.q(o + 0x5E0u)));', '            g.q(o + 0x5A0u, addXYZ(g.q(o + 0x680u), g.q(o + 0x5D0u)));'),
    16: (F, '        const uint64_t a0 = t.get(4), ra = t.get(31), entrySp = t.get(29);', '        const uint64_t a0 = t.get32(4), ra = t.get(31), entrySp = t.get(29);'),
    17: (F, '                    which = 0x1Cu + i;', '                    which = 0x1Du + i;'),
    18: (F, '            for (uint32_t i = 0; i < 6u; ++i)', '            for (uint32_t i = 0; i < 5u; ++i)'),
    19: (F, '            g.q(g.word(sp + 0xE4u), apply4<1, 1>(r.r0, r.r1, r.r2, unitW(), g.q(t.linked(0x013E1F24u, 0x013E1F28u))));', '            g.q(g.word(sp + 0xE4u), apply4<1, 1>(r.r0, r.r2, r.r1, unitW(), g.q(t.linked(0x013E1F24u, 0x013E1F28u))));'),
    20: (F, '        g.word(o + 0x244u, 0u);', '        g.word(o + 0x248u, 0u);'),
    21: (F, '            g.q(o + 0x250u, sel<7>(q, vmulK<0, 1>(q, splat(-1.0f))));', '            g.q(o + 0x250u, sel<15>(q, vmulK<0, 1>(q, splat(-1.0f))));'),
    22: (F, '            g.q(o + 0x340u, lt(0.0f, step) ? vmul(g.q(o + 0x340u), splat(fdiv(1.0f, step))) : unitW());', '            g.q(o + 0x340u, lt(step, 0.0f) ? vmul(g.q(o + 0x340u), splat(fdiv(1.0f, step))) : unitW());'),
    23: (F, '            if (lt(50.0f, len))', '            if (le(50.0f, len))'),
    24: (F, '                g.word(o + 0x324u, 0u);\n            }', '            }'),
    25: (F, '        k.call(0x013E1190u, 0x013E20B4u);', '        k.call(0x013E1190u, 0x013E20B8u);'),
    26: (F, '            y1ai::updateVelocity(m, fcr, o + 0x7ECu, g.flt(o + 0x324u), 5.0f);', '            y1ai::updateVelocity(m, fcr, o + 0x7ECu, g.flt(o + 0x324u), 4.0f);'),
    27: (F, '            g.q(o + 0x5A0u, g.q(o + 0x850u));', '            g.q(o + 0x5A0u, g.q(o + 0x860u));'),
    28: (F, '        else if (state == 9u && g.word(o + 0x38u) == 0u && static_cast<int32_t>(g.word(o + 0x3Cu)) != 0x24)', '        else if (state == 9u && static_cast<int32_t>(g.word(o + 0x3Cu)) != 0x24)'),
    29: (F, '            t.setF(13, 100.0f);', '            t.setF(13, 10.0f);'),
    30: (F, '            if (t.get(2) != 0u)\n            {\n                // a new heading', '            if (t.get32(2) != 0u)\n            {\n                // a new heading'),
    31: (F, '                const float wait = fadd(fmul(t.f(0), 10.0f), 10.0f);', '                const float wait = fadd(fmul(t.f(0), 10.0f), 1.0f);'),
    32: (F, '                g.q(h, vmul(g.q(h), splat(2.0f)));', '                g.q(h, vmul(g.q(h), splat(1.0f)));'),
    33: (F, '                g.flt(o + 0x29Cu, 3.0f);', '                g.flt(o + 0x29Cu, 2.0f);'),
    34: (F, '            if (!le(distanceSq(g.q(o + 0x590u), g.q(pos)), fmul(half, half)))', '            if (!lt(distanceSq(g.q(o + 0x590u), g.q(pos)), fmul(half, half)))'),
    35: (F, '                t.set(6, o + 0x780u);', '                t.set(6, o + 0x790u);'),
    36: (F, '            if (lt(0.0f, g.flt(g.word(o + 0x20u) + 0xF4u)))\n            {\n                // the ground', '            if (le(0.0f, g.flt(g.word(o + 0x20u) + 0xF4u)))\n            {\n                // the ground'),
    37: (F, '                    g.flt(sp + 0x84u, hit);', '                    g.flt(sp + 0x80u, hit);'),
    38: (F, '                    const float down = fsub(g.flt(sp + 0x64u), g.flt(params + 0xF8u));', '                    const float down = fsub(g.flt(sp + 0x64u), g.flt(params + 0xF4u));'),
    39: (F, '                    if (lt(cos45, g.flt(t.get32(2) + 4u)))', '                    if (le(cos45, g.flt(t.get32(2) + 4u)))'),
    40: (F, '                    level = lt(g.flt(t.get32(2) + 4u), cos45);', '                    level = le(g.flt(t.get32(2) + 4u), cos45);'),
    41: (F, '                    if (seen == 0u)\n                        g.flt(o + 0x79Cu, g.flt(g.word(ml + 0x134u) + 4u));', '                    g.flt(o + 0x79Cu, g.flt(g.word(ml + 0x134u) + 4u));'),
    42: (F, '                    target = fsub(y, limit);', '                    target = fsub(y, target);'),
    43: (F, '                g.word(sp + 0x64u, 0u);\n                g.q(sp + 0x70u, target);', '                g.q(sp + 0x70u, target);'),
    44: (F, '            const float ratio = y1ai::interRatio(fcr, f12, 0.0f, f14, g.flt(o + 0x684u), g.flt(o + 0x604u));', '            const float ratio = y1ai::interRatio(fcr, f12, 0.0f, f14, g.flt(o + 0x604u), g.flt(o + 0x684u));'),
    45: (F, '                g.flt(o + 0x7ACu, y);', '                g.flt(o + 0x7A8u, y);'),
    46: (F, '            y1ai::updateVelocity(m, fcr, o + 0x7A8u, -down, lt(up, 0.0f) ? -up : up);', '            y1ai::updateVelocity(m, fcr, o + 0x7A8u, -down, lt(up, 0.0f) ? up : -up);'),
    47: (F, '        else if (state != 0xEu)\n            k.targets(o);', '        else\n            k.targets(o);'),
    48: (F, '        if (!(g.word(o + 0x40u) != 0u && lt(0.0f, g.flt(g.word(o + 0x20u) + 0xF4u))))', '        if (!(g.word(o + 0x40u) != 0u))'),
    49: (F, '            if (g.word(o) != 6u)', '            if (g.word(o) != 7u)'),
    50: (F, '        if (g.word(o + 0x580u) != 0u && static_cast<int32_t>(g.word(o + 0x614u)) >= 0)', '        if (g.word(o + 0x580u) != 0u && static_cast<int32_t>(g.word(o + 0x614u)) > 0)'),
    51: (F, '            g.flt(sp + 0xA4u, y1ai::interRatio(fcr, f12, 0.0f, f14, g.flt(o + 0x5A4u), g.flt(o + 0x594u)));', '            g.flt(sp + 0xA4u, y1ai::interRatio(fcr, f14, 0.0f, f12, g.flt(o + 0x5A4u), g.flt(o + 0x594u)));'),
    52: (F, '        g.q(sp + 0x20u, g.q(g.word(o + 0x764u) == 0u ? o + 0x590u : o + 0x770u));', '        g.q(sp + 0x20u, g.q(g.word(o + 0x764u) == 0u ? o + 0x770u : o + 0x590u));'),
    53: (F, '                                         {o + 0x110u, sp + 0x10u, here, inv, axis, o + 0x240u},', '                                         {o + 0x110u, sp + 0x20u, here, inv, axis, o + 0x240u},'),
    54: (F, '            r = r * r;', '            r = r * d;'),
    55: (F, '            g.flt(o + 0x588u, ps2FpuSqrt(flags, ps2FpuSubFinite(1.0f, r)));', '            g.flt(o + 0x588u, ps2FpuSqrt(flags, ps2FpuSub(1.0f, r)));'),
    56: (F, '            t.set(2, bits(d));', '            t.set(2, bits(r));'),
    57: (F, '            t.vf(7) = vf7;', ''),
    58: (F, '        t.leave(ra, entrySp);', '        t.leave(ra, entrySp + 0x150u);'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    inline uint64_t g_gameFrame = 0;
}
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
'''


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot43d.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
#include "y1_leaves.h"
namespace y1ai
{
    enum Fn : int { kSteer, kMove, kStep, kFnCount };
    using Body = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
    inline bool on() { return true; }
    inline bool partOn(Fn) { return true; }
    inline void countGuestCall(Fn) {}
    inline void countFallback(Fn) { std::abort(); }
    inline void enter(Fn, Body body, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { body(rdram, ctx, runtime); }
    bool animalStep(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x10000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x01465000u, 0x01466000u}, {0x001E1000u, 0x001E2000u}, {0x01194000u, 0x01195000u},
                                     {0x013E1000u, 0x013E3000u}, {0x0146B000u, 0x0146C000u}};
static const uint32_t kRandom = 0x001BF000u, kMemset = 0x00100A00u, kClip = 0x010A0000u, kGeom = 0x010B0000u, kPlane = 0x010B1000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp, g_fsp;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench, g_layoutSlot;
static int g_side;
static uint32_t g_top, g_topWorld, g_calls;
static uint32_t g_animal, g_self, g_layObj, g_cls, g_chara, g_params, g_plane;
static uint32_t g_objs[4];
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }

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
static void putF(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 4) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); h = (h ^ v) * 1099511628211ULL; }
    return h;
}
static uint32_t jal(uint32_t target) { return 0x0C000000u | ((target >> 2) & 0x03FFFFFFu); }
static void linkAt(uint8_t *ram, uint32_t hi, uint32_t lo, uint32_t a)
{
    put32(ram, hi, 0x3C020000u | (((a + 0x8000u) >> 16) & 0xFFFFu));
    put32(ram, lo, 0x24420000u | (a & 0xFFFFu));
}

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint32_t typeByte(Rng &r)
{
    const uint32_t k = r.small(8);
    return k < 2 ? 9u : k == 2 ? 0x16u : k < 6 ? 9u + r.small(14) : r.small(256);
}
static float stepValue(Rng &r)
{
    const uint32_t k = r.small(10);
    return k == 0 ? 0.0f : k == 1 ? 1.0f : k == 2 ? rf(r, 1, 3) : k == 3 ? -0.0f : k == 4 ? bitsf(oddBits(r)) : k == 5 ? rf(r, -1, 0) : rf(r, 0, 1);
}
static void vecAt(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi)
{
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi));
}
static uint32_t record3(Rng &r, uint8_t *ram)
{
    const uint32_t p = alloc(r, 0x20u);
    vecAt(ram, r, p, -60, 60);
    if (r.chance(3)) put32(ram, p + 4u, r.chance(2) ? 0u : val(r, -2, 2));
    return p;
}
static void makeObj(Rng &r, uint8_t *ram, uint32_t obj)
{
    for (uint32_t a = obj; a < obj + 0x1100u; a += 4) put32(ram, a, r.chance(3) ? r.u32() : val(r, -2, 2));
    put32(ram, obj + 0x90u + 0xFF0u, r.chance(3) ? 0u : 1u);
    hz(obj + 0x90u + 0xFF0u, 10);
    ram[obj + 8u] = (uint8_t)typeByte(r);
    for (uint32_t cls : {obj + 0x20u, obj + 0x90u})
    {
        put32(ram, cls + 0x134u, record3(r, ram));
        const uint32_t rot = alloc(r, 0x10u);
        for (int i = 0; i < 4; ++i) putF(ram, rot + 4u * i, rf(r, -1, 1));
        if (r.chance(20)) put32(ram, rot + 4u * r.small(4), oddBits(r));
        put32(ram, cls + 0x13Cu, rot);
        hz(cls + 0x134u + 0u, 9);
    }
    hz(obj + 8u, 4);
}
static uint32_t someClass(Rng &r)
{
    const uint32_t k = r.small(8);
    if (k == 0) return 0u;
    if (k == 1) return g_cls;
    return g_objs[r.small(4)] + (r.chance(2) ? 0x20u : 0x90u);
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_nHazard = 0;
    g_top = kArena + 0x100u;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : val(r, -50, 50));
    for (const auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.chance(2) ? val(r, -50, 50) : r.u32());
    randomRegs(r);
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_fsp = g_entrySp - 0x150u;
    g_winLo = g_entrySp - 0x400u;
    g_winHi = g_entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? r.u32() : val(r, -50, 50));
    g_entry.r[29][0] = g_entrySp;
    g_entry.r[31][0] = sxd(0x013E3948u);
    // the objects (four), the sub-thread's, the character class
    for (int i = 0; i < 4; ++i) { g_objs[i] = alloc(r, 0x1100u); makeObj(r, ram, g_objs[i]); }
    g_self = g_objs[r.small(4)];
    put32(ram, 0x001E1550u, g_self);
    g_cls = alloc(r, 0x1000u);
    for (uint32_t x = g_cls; x < g_cls + 0x1000u; x += 4) put32(ram, x, val(r, -2, 2));
    put32(ram, g_cls + 0x134u, record3(r, ram));
    { const uint32_t rot = alloc(r, 0x10u); for (int i = 0; i < 4; ++i) putF(ram, rot + 4u * i, rf(r, -1, 1)); put32(ram, g_cls + 0x13Cu, rot); }
    put32(ram, g_cls + 0xFF0u, r.chance(3) ? 0u : 1u + r.small(5));
    hz(g_cls + 0xFF0u, 10);
    // the low page: what a null class reads (its +0x134 / +0x13c / +0x750 / +0xff0)
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : val(r, -2, 2));
    put32(ram, 0x134u, record3(r, ram)); put32(ram, 0x13Cu, record3(r, ram));
    // the GetLayoutClass table
    static const uint32_t kKinds[] = {0x010F1A58u, 0x010F1A98u, 0x010F1AA0u};
    for (uint32_t i = 0; i < 14; ++i) put32(ram, 0x01194070u + 4u * i, r.chance(10) ? r.u32() : kKinds[r.small(3)]);
    // the relocated words: the six keys, the axis, the heading's offset
    static const uint32_t kKeys[6][2] = {{0x013E1EACu, 0x013E1EB4u}, {0x013E1EC0u, 0x013E1EC4u}, {0x013E1ED0u, 0x013E1ED4u},
                                         {0x013E1EE0u, 0x013E1EE4u}, {0x013E1EF0u, 0x013E1EF4u}, {0x013E1F00u, 0x013E1F08u}};
    uint32_t keys[6];
    for (int i = 0; i < 6; ++i)
    {
        const uint32_t w = alloc(r, 4u);
        keys[i] = r.chance(8) && i ? keys[r.small(i)] : r.small(40);
        put32(ram, w, keys[i]);
        linkAt(ram, kKeys[i][0], kKeys[i][1], w);
    }
    for (uint32_t c : {g_cls, 0u, g_objs[0] + 0x90u, g_objs[1] + 0x90u, g_objs[2] + 0x90u, g_objs[3] + 0x90u}) put32(ram, c + 0x750u, r.chance(4) ? r.small(40) : keys[r.small(6)]);
    hz(g_cls + 0x750u, 11); hz(g_self + 0x90u + 0x750u, 11);
    { const uint32_t ax = alloc(r, 0x10u); vecAt(ram, r, ax, -1.5, 1.5); if (r.chance(3)) putF(ram, ax + 12u, 1.0f); linkAt(ram, 0x013E1F24u, 0x013E1F28u, ax); }
    { const uint32_t off = alloc(r, 0x10u); vecAt(ram, r, off, -1.5, 1.5); linkAt(ram, 0x013E21DCu, 0x013E21E0u, off); }
    // the jal sites: the getters (another target 1 in 10) and the guest callees
    const uint32_t getter[][2] = {{0x013E1E7Cu, 0x001CA1B0u}, {0x013E1E9Cu, 0x001CA1B0u}, {0x013E2150u, 0x001CA1B0u}, {0x013E22F8u, 0x001CA1B0u},
                                  {0x013E23ECu, 0x001CA1B0u}, {0x013E24C0u, 0x001CA1B0u}, {0x013E1E88u, 0x010F1A20u}, {0x013E1E94u, 0x010F1A20u},
                                  {0x013E2240u, 0x010F1A20u}, {0x013E2310u, 0x010F1A20u}, {0x013E23F4u, 0x010F1A20u}, {0x013E24D8u, 0x010F1A20u},
                                  {0x013E1EA4u, 0x010C0A70u}, {0x013E24CCu, 0x010C0A70u}};
    for (const auto &s : getter) put32(ram, s[0], jal(r.chance(10) ? 0x01200000u + 4u * r.small(0x1000u) : s[1]));
    const uint32_t other[][2] = {{0x013E2188u, kRandom}, {0x013E21A4u, kRandom}, {0x013E21ACu, kRandom}, {0x013E21B4u, kRandom},
                                 {0x013E2234u, kRandom}, {0x013E2408u, kMemset}, {0x013E2478u, kClip}, {0x013E2488u, kGeom},
                                 {0x013E2490u, kPlane}, {0x013E24F0u, kPlane}};
    for (const auto &s : other) put32(ram, s[0], jal(s[1]));
    g_layoutSlot = !r.chance(10);
    // the plane records
    g_plane = alloc(r, 0x20u);
    vecAt(ram, r, g_plane, -1, 1);
    // the parameters
    g_params = alloc(r, 0x120u);
    for (uint32_t x = g_params; x < g_params + 0x120u; x += 4) put32(ram, x, val(r, -3, 3));
    { const uint32_t k = r.small(4); putF(ram, g_params + 0xF4u, k == 0 ? 0.0f : k == 1 ? rf(r, -2, 0) : rf(r, 0, 3)); }
    putF(ram, g_params + 0x14u, rf(r, 0, 5));
    putF(ram, g_params + 0xFCu, rf(r, 0, 10));
    hz(g_params + 0xF4u, 12); hz(g_params + 0x10Cu); hz(g_params + 0x110u); hz(g_params + 0xFCu);
    // the animal
    g_animal = alloc(r, 0x900u);
    const uint32_t a = g_animal;
    for (uint32_t x = a; x < a + 0x900u; x += 4) put32(ram, x, r.chance(4) ? 0u : val(r, -20, 20));
    static const int32_t kStates[] = {0, 7, 9, 9, 0xA, 0xC, 0xC, 0xD, 0xD, 0xE, 3, 0x11, -1};
    put32(ram, a, r.chance(3) ? 6u : r.small(8));
    put32(ram, a + 0x274u, (uint32_t)kStates[r.small(13)]);
    put32(ram, a + 0x38u, r.chance(3) ? 1u : 0u);
    put32(ram, a + 0x3Cu, r.chance(4) ? 0x24u : r.small(0x40));
    put32(ram, a + 0x20u, g_params);
    g_layObj = r.chance(3) ? g_self : g_objs[r.small(4)];
    put32(ram, a + 0x24u, g_layObj);
    for (uint32_t off : {0x40u, 0x580u, 0x764u}) put32(ram, a + off, r.chance(2) ? 0u : 1u + r.small(4));
    put32(ram, a + 0x614u, (uint32_t)((int32_t)r.small(5) - 2));
    put32(ram, a + 0x7A4u, r.small(2));
    putF(ram, a + 0x790u, rf(r, 0, 80));
    putF(ram, a + 0x324u, r.chance(4) ? rf(r, 40, 60) : rf(r, 0, 10));
    vecAt(ram, r, a + 0x330u, -60, 60);
    g_entry.r[4][0] = r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | a : sxd(a);
    putF(ram, 0x014657E0u, r.chance(3) ? rf(r, 0.001, 0.2) : stepValue(r));
    for (uint32_t off : {0x0u, 0x40u, 0x580u, 0x614u, 0x764u, 0x790u, 0x7A0u, 0x7A4u, 0x7ACu, 0x7B0u, 0x7A8u, 0x5D0u, 0x5D4u, 0x5E0u, 0x600u,
                         0x604u, 0x640u, 0x680u, 0x684u, 0x590u, 0x594u, 0x5A0u, 0x5A4u, 0x5B4u, 0x770u, 0x330u})
        hz(a + off, off == 0 ? 6 : off == 0x7A4u || off == 0x40u || off == 0x580u || off == 0x764u ? 13 : off == 0x614u ? 14 : 0);
    hz(0x014657E0u, 1); hz(0x0146B10Cu); hz(g_self + 0x20u + 0x134u, 9);
    // the boundaries (1 in 8 each): the layout's move exactly 50 long (step 1, the position 50 along x from +0x330); the
    // first target exactly on the thread's position with a zero radius (state 0 / 0xa's distance test at equality)
    if (r.chance(8))
    {
        const uint32_t cls = g_layObj + (r.chance(2) ? 0x20u : 0x90u), p = get32(ram, cls + 0x134u);
        put32(ram, a + 0x334u, get32(ram, p + 4u)); put32(ram, a + 0x338u, get32(ram, p + 8u)); putF(ram, a + 0x330u, 0.0f);
        putF(ram, p, 50.0f);
        putF(ram, 0x014657E0u, 1.0f);
    }
    if (r.chance(8))
    {
        const uint32_t cls = g_self + (r.chance(2) ? 0x20u : 0x90u), p = get32(ram, cls + 0x134u);
        for (uint32_t i = 0; i < 16u; i += 4) { put32(ram, a + 0x600u + i, get32(ram, p + i)); put32(ram, a + 0x5D0u + i, 0u); }
        putF(ram, a + 0x790u, 0.0f);
    }
    g_topWorld = g_top;
    // the second side: the same bytes
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (const auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees -------------------------------------------------------------------------------------------------------
static uint64_t lo64(const R5900Context *c, int r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); return w[0]; }
static void vbits(std::vector<uint64_t> &L, __m128 v) { uint64_t w[2]; std::memcpy(w, &v, 16); L.push_back(w[0]); L.push_back(w[1]); }
static uint64_t hashes(std::vector<uint64_t> &L, uint8_t *ram, uint32_t sp)
{
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kPages[0][0], kPages[0][1]));
    L.push_back(hashMem(ram, kPages[4][0], kPages[4][1]));
    L.push_back(hashMem(ram, g_fsp, g_fsp + 0xECu));
    return 0;
}
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    int regs = 4, fl = 0, fn = 0; // a0..(regs-1), f12..
    switch (target)
    {
    case 0x013E1190u: regs = 5; break;
    case 0x013DA6B8u: case 0x013DA970u: case 0x013DAEB0u: regs = 6; break;
    case 0x013E7918u: regs = 6; fl = 12; fn = 2; break;
    case 0x013DB8F0u: regs = 7; fl = 12; fn = 1; break;
    case 0x013E1AC0u: case 0x013D4AB8u: regs = 9; break;
    case kClip: regs = 13; break;
    case kMemset: regs = 7; break;
    case 0x001CA1B0u: case kRandom: regs = 4; break;
    default: regs = 5; break;
    }
    for (int r = 4; r < regs; ++r) L.push_back(lo64(c, r));
    for (int i = 0; i < fn; ++i) L.push_back(fbits(c->f[fl + i]));
    vbits(L, c->vu0_vf[5]); vbits(L, c->vu0_vf[7]);
    hashes(L, ram, sp);
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(3) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: putF(ram, h.a, stepValue(r)); break;
    case 4: ram[h.a & PS2_RAM_MASK] = (uint8_t)typeByte(r); break;
    case 6: put32(ram, h.a, r.chance(2) ? 6u : r.small(8)); break;
    case 9: put32(ram, h.a, record3(r, ram)); break;
    case 10: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;
    case 11: put32(ram, h.a, r.small(40)); break;
    case 12: putF(ram, h.a, r.chance(2) ? 0.0f : rf(r, -2, 3)); break;
    case 13: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;
    case 14: put32(ram, h.a, (uint32_t)((int32_t)r.small(5) - 2)); break;
    default: put32(ram, h.a, val(r, -20, 20)); break;
    }
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    hazard(ram, r);
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    c->f[0] = bitsf(r.chance(8) ? oddBits(r) : fbits(rf(r, 0, 1)));
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i : {5, 6, 7, 8, 10, 11, 12}) if (r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = val(r, -3, 3); std::memcpy(&c->vu0_vf[i], w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    if (g_bench)
    {
        SET_GPR_U64(c, 2, target == kPlane || target == kGeom ? g_plane : target == kClip ? 1u : 0u);
        c->f[0] = 0.5f;
        if (target == kMemset) std::memset(ram + GPR_U32(c, 4), 0, 16);
        return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    const uint32_t a0 = GPR_U32(c, 4);
    switch (target)
    {
    case 0x001CA1B0u: v0 = r.chance(6) ? sxd(g_objs[r.small(4)]) : sxd(g_self); break;
    case 0x010F1A20u: case 0x010C0A70u: v0 = sxd(someClass(r)); break;
    case 0x013E7918u: v0 = r.chance(2) ? 0u : r.chance(4) ? (uint64_t)(1u + r.small(7)) << 32 : r.chance(2) ? 1u : r.next(); break;
    case kMemset: if (!r.chance(10)) std::memset(ram + (a0 & PS2_RAM_MASK), 0, 16); break;
    case kClip:
        v0 = r.chance(3) ? 0u : r.chance(2) ? 1u : r.next();
        for (uint32_t x = a0; x < a0 + 0x50u; x += 4) if (!r.chance(3)) put32(ram, x, val(r, -30, 30));
        if (r.chance(8)) { put32(ram, g_fsp + 0xE0u, someClass(r)); put32(ram, g_fsp + 0xE4u, g_animal + 0x230u + 0x10u * r.small(2)); put32(ram, g_fsp + 0xE8u, alloc(r, 16)); }
        break;
    case kGeom: v0 = r.chance(10) ? r.next() : sxd(alloc(r, 0x10u)); break;
    case kPlane:
    {
        const uint32_t p = alloc(r, 0x10u);
        const uint32_t k = r.small(8);
        putF(ram, p + 4u, k == 0 ? bitsf(0x3F3504F1u) : k == 1 ? bitsf(oddBits(r)) : rf(r, 0.5, 0.9));
        v0 = sxd(p);
        break;
    }
    case 0x013D4AB8u: vecAt(ram, r, a0, -30, 30); break;
    default:
        if (target >= 0x01200000u && target < 0x01204000u) v0 = r.chance(3) ? sxd(g_self) : sxd(someClass(r));
        break;
    }
    scramble(ram, c, r, v0);
}
namespace decomp_aiparam
{
    void aiParamBatchY1(uint8_t *rdram, R5900Context *c, const uint32_t (*args)[6], int n)
    {
        std::vector<uint64_t> &L = *g_log;
        const size_t start = L.size();
        L.push_back(0xA1A1000000000000ULL | (uint32_t)n);
        for (int i = 0; i < n; ++i) for (int k = 0; k < 6; ++k) L.push_back(args[i][k]);
        if (g_bench) return;
        hashes(L, rdram, 0);
        uint64_t seed = mix(0x5151, start);
        for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
        Rng r{seed | 1};
        for (int i = 0; i < n; ++i) vecAt(rdram, r, args[i][0], -5, 5);
        if (g_hazardOn && r.chance(3)) { vecAt(rdram, r, g_animal + 0x590u, -30, 30); }
        if (g_hazardOn && r.chance(4)) { vecAt(rdram, r, g_animal + 0x5A0u, -30, 30); }
        scramble(rdram, c, r, r.next());
    }
}
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == 0x010F1A20u) return g_layoutSlot ? &aliasFn : nullptr;
        return &aliasFn;
    }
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
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x013E1E48u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_calls = 0;
    g_top = g_topWorld;
    fn(g_ram[side], &c, &g_rt);
    log.push_back(0xE0DE0DE0ULL);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool cmpRegs(const R5900Context &a, const R5900Context &b, int cs)
{
    bool ok = true;
    for (int r : {2, 16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
        if (std::memcmp(&a.r[r], &b.r[r], 16)) { std::printf("DIFF case %d: r%d\n", cs, r); ok = false; }
    for (int f : {0, 20, 21})
        if (fbits(a.f[f]) != fbits(b.f[f])) { std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(a.f[f]), fbits(b.f[f])); ok = false; }
    for (int v : {0, 5, 7})
        if (std::memcmp(&a.vu0_vf[v], &b.vu0_vf[v], 16)) { std::printf("DIFF case %d: vf%d\n", cs, v); ok = false; }
    if (a.pc != b.pc) { std::printf("DIFF case %d: pc\n", cs); ok = false; }
    return ok;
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
    const Body oldB = decomp_hot43d::animalStep, newB = animal_step::animalStep;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        log.reserve(1 << 20);
        Rng r{0x5EEDULL};
        // the world for each path named (built outside the timed loops, for both sides): every getter site naming its
        // getter, the slot GetLayoutClass's, the type bytes / table known; instant callees
        const char *names[] = {"state 0 (near, no 013E1AC0)", "state 7", "state 0xc (the ground probe)", "state 0xd (perpendicular)", "state 0xe + hit tail"};
        const uint32_t states[] = {0u, 7u, 0xCu, 0xDu, 0xEu};
        for (int w = 0; w < 5; ++w)
        {
            for (;;)
            {
                makeWorld(r);
                bool ok = true;
                for (uint32_t s : {0x013E1E88u, 0x013E1E94u, 0x013E2310u, 0x013E23F4u, 0x013E24D8u}) ok &= get32(g_ram[0], s) == jal(0x010F1A20u);
                for (uint32_t s : {0x013E1E7Cu, 0x013E1E9Cu, 0x013E22F8u, 0x013E23ECu, 0x013E24C0u}) ok &= get32(g_ram[0], s) == jal(0x001CA1B0u);
                for (uint32_t s : {0x013E1EA4u, 0x013E24CCu}) ok &= get32(g_ram[0], s) == jal(0x010C0A70u);
                for (uint32_t o : g_objs) { const uint8_t t = g_ram[0][o + 8u]; ok &= t == 9u || t == 0x16u; }
                for (uint32_t i = 0; i < 14; ++i) { const uint32_t k = get32(g_ram[0], 0x01194070u + 4u * i); ok &= k == 0x010F1A58u || k == 0x010F1A98u || k == 0x010F1AA0u; }
                if (ok) break;
            }
            g_layoutSlot = true;
            const uint32_t a = g_animal;
            put32(g_ram[0], a + 0x274u, states[w]);
            putF(g_ram[0], 0x014657E0u, 0.05f);
            putF(g_ram[0], a + 0x790u, 1e6f);
            putF(g_ram[0], g_params + 0xF4u, 1.0f);
            put32(g_ram[0], a + 0x580u, w == 4 ? 1u : 0u);
            put32(g_ram[0], a + 0x614u, 0u);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            R5900Context cs[2];
            setup(cs[0]); setup(cs[1]);
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context &c = cs[side];
                    const Body f = side ? newB : oldB;
                    g_log = &log;
                    uint8_t *ram = g_ram[side];
                    const int n = iters / 10 + 1;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < n; ++i)
                    {
                        log.clear();
                        f(ram, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
                }
            std::printf("BENCH %s (instant callees, the AI parameter batch a stand-in) old %.1f new %.1f ns a call (best of 7)\n", names[w], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0;
    unsigned byState[16] = {0};
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(2);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        ++byState[get32(g_ram[0], g_animal + 0x274u) & 15u];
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
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegs(c[0], c[1], cs);
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_fsp, g_fsp + 0xECu, "frame buffers", cs);
        ok &= cmpRegion(g_entrySp, g_winHi, "caller frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (const auto &p : kPages) ok &= cmpRegion(p[0], p[1], "page", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_fsp + 0xECu, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
        else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    }
    std::printf("RESULT %u %u %u %u 0 0 0\n", done, bad, calls, hazardN);
    std::printf("STATES");
    for (int i = 0; i < 16; ++i) std::printf(" %u", byState[i]);
    std::printf("\n");
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H.d1_native())
    for h in ('host_kit.h', 'struct_copy.h', 'y1_leaves.h'):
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
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "struct_copy.h"\n#include <utility>\n')
    open(dsrc, 'w').write(head + WORLD + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * 7
    ended = 0
    states = None
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
            elif line.startswith('STATES'):
                v = [int(x) for x in line.split()[1:]]
                states = v if states is None else [x + y for x, y in zip(states, v)]
    print('  %-28s %6d cases, %d differ' % ('animalStep', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes); cases by state & 15: %s' % (tot[2], tot[3], states))
    print('nb40_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
