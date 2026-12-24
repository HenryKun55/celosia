#!/usr/bin/env python3
"""nb39_walk1_check.py (round NB39, docs/decomp_nb39.md): game/overrides/layout_clip.cpp (ClipLayoutObjModel, modelClipSolid),
host C++, against the bodies it replaces: decomp_walk.cpp at git 70097c30 (nb38), as the release runs them (ClipLayoutObjModel
through its slot's dispatcher clipLayoutObjModelSw with d1native, walk83 and SOTC_WALK83_CLIP on: round D1's clipD1Core, its
fall-back to round 7's clipLayoutObjModelOld, which calls modelClipSolid straight while the slot holds it; modelClipSolid
with fastnative on: modelClipSolidT<true> and clipByMinMaxCubeFast).

All compiled for the host into one driver with the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's. Every case runs both functions, each on its own world (--fn N: one only): fn 0 ClipLayoutObjModel (a0 the layout
object), fn 1 modelClipSolid (a0 an instance, a1 a matrix).

The world: the layout object (its type byte, GetLayoutClass's table words: +0x20 / +0x90 / none / another word), the class
(LOD scale, sort record, instance or none, matrix), the instance (model, view keys, fade below 1 or not, the level bits), the
model header (skinned, own level, never drawn, a level count 1..8 or outside, the bounding sphere, eight root boxes), the LOD
record (mode 0..6, thresholds, hysteresis, keep-last, far cull, lens), the camera table and its index, the LOD switch word,
the level modes' jump table (its five words in a random order), Tuning's sacLod / sacDrawDist.

Callees: a stand-in both sides share. It records what a callee can observe (the target, ra, sp; every general register at
128 bits; f0-f31; hashes of the frame window and the world), then from a generator seeded by that record: v0 by target
(GetLayoutClass a class or 0; GetCameraContext the camera or 0), f0 (modelClipSkin / modelClipPoint / 01097F88: a level or a
distance, -1, -2, odd bits), modelClipPoint's point written at a0, one time in six a write into a word the body reads later
(the class's fields, the instance's fade / scale / keys / level word, the header's count / own level / flags, the LOD record's
fields, the frame's f20 / f21 saves), the caller-saved registers scrambled (half the cases "quiet": v0 only).
t3view::layoutClass (the class with no guest call), decomp_prefetch::aheadClip and the lazy CLIP history's clipShift are
stand-ins too, logged.

Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB,
the globals / table pages) and, every 16th case, all 32 MB; then everything: GPRs at 128 bits, hi / lo, f0-f31, VU0, ACC, Q,
status, the CLIP flags, fcr31, pc.

Not generated (written out as impossible, not proven): a frame, object, class, sort record, instance, model, header, LOD
record, matrix, camera or root box outside main RAM (the old guards sent those to the recompiled code; the game's records
are heap / stack / static words in main RAM); a level mode word that is not one of the five in the code's own jump table
(the table is code data); 01097F88 returning a level at or past 8 (the root box table has the model's count of entries); a
model header with a level count of 0 (every model has at least one level: the last level is count - 1, and the old body's
float convert of -1 then indexes past the boxes); a callee clearing the class's instance word (the hazard swaps it for
another instance: the layout objects keep their instance for their life).

Paths of the old body left out of the new code as impossible (no case can reach them, so no branch to walk): the LOD
distance's `0 <= f12` test (f12 is a squared distance times a non-negative scale, or the code took the earlier exit); the
`last < 0` level clamp (count >= 1); modelClipSolid's `s1 == 0xFFFFFFD0` test (s1 is the header + 0x30, a main-RAM address).

usage: nb39_walk1_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb38_hot43a_check as H43  # noqa: E402  (d1_native)

OLD_REV = '70097c30'  # nb38
NEWS = ('layout_clip.cpp',)
NAMES = ('clip', 'solid')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    1: ('layout_clip.cpp', '        if (index >= 0xEu)\n            return false;', '        if (index > 0xEu)\n            return false;'),
    2: ('layout_clip.cpp', '        const uint32_t at = target == kClassAt20 ? 0x20u : target == kClassAt90 ? 0x90u : 0u;', '        const uint32_t at = target == kClassAt20 ? 0x20u : target == kClassAt90 ? 0x20u : 0u;'),
    3: ('layout_clip.cpp', '        if ((hd->flags & 1u) != 0u || hd->ownLevel != 0 || hd->lod == 0u)', '        if ((hd->flags & 1u) != 0u || hd->lod == 0u)'),
    4: ('layout_clip.cpp', '        if (count <= 0 || count > 8)', '        if (count <= 0 || count > 9)'),
    5: ('layout_clip.cpp', '        if (lod->lens != 0u && cam != 0u)\n            lens = 500.0f / cp->lens;', '        if (lod->lens != 0u)\n            lens = 500.0f / cp->lens;'),
    6: ('layout_clip.cpp', '            if (0.0f < far && dist3(M[3].x - eye.x, M[3].y - eye.y, M[3].z - eye.z) < far)', '            if (0.0f < far && dist3(M[3].x - eye.x, M[3].y - eye.y, M[3].z - eye.y) < far)'),
    7: ('layout_clip.cpp', '            clipP.w += pr.x;', '            clipP.w += pr.y;'),
    8: ('layout_clip.cpp', '            case kModeGround: d = dist3(world.x - eye.x, 0.0f, world.z - eye.z); break;', '            case kModeGround: d = dist3(world.x - eye.x, world.y - eye.y, world.z - eye.z); break;'),
    9: ('layout_clip.cpp', '                f20 = keepsLast ? static_cast<float>(count - 1) : -1.0f;', '                f20 = keepsLast ? static_cast<float>(count) : -1.0f;'),
    10: ('layout_clip.cpp', '        rec->keyFar = in->keys[2];\n        rec->keyMid = in->keys[1];\n        geoOut = geo;', '        rec->keyFar = in->keys[3];\n        rec->keyMid = in->keys[1];\n        geoOut = geo;'),
    11: ('layout_clip.cpp', '    inline int32_t levelOf(uint32_t flags) { return static_cast<int32_t>(flags << 21) >> 29; }', '    inline int32_t levelOf(uint32_t flags) { return static_cast<int32_t>(flags << 22) >> 29; }'),
    12: ('layout_clip.cpp', '        if (!less(0.0f, r.hysteresis)) //', '        if (!less(-1.0f, r.hysteresis)) //'),
    13: ('layout_clip.cpp', '            if (less(plus(r.t2, r.hysteresis), d))\n                return 2.0f;', '            if (less(plus(r.t2, r.hysteresis), d))\n                return 3.0f;'),
    14: ('layout_clip.cpp', '        if (less(d, minus(r.t3, r.hysteresis)))', '        if (less(d, minus(r.t3, r.t1)))'),
    15: ('layout_clip.cpp', '            else if (target != kClassNone && !t3view::layoutClass(t.block, object, clsAt))', '            else if (!t3view::layoutClass(t.block, object, clsAt))'),
    16: ('layout_clip.cpp', '            t.call(kClipSkin, 0x010F4910u, sp);', '            t.call(kClipSkin, 0x010F4908u, sp);'),
    17: ('layout_clip.cpp', '                    f1 = ps2FpuDivide(t.c->fcr31, 1.0f, f0);', '                    f1 = ps2FpuDivide(t.c->fcr31, f0, 1.0f);'),
    18: ('layout_clip.cpp', '            t.setF(20, 1.0f);\n            t.call(kSolidEntry, solid, 0x010F4988u, sp);', '            t.call(kSolidEntry, solid, 0x010F4988u, sp);'),
    19: ('layout_clip.cpp', '        rec->keyMid = f0;\n        t.setF(0, f0);\n        finish(last);', '        rec->keyMid = f0;\n        finish(last);'),
    20: ('layout_clip.cpp', '        fr->f21 = t.f(21);\n        fr->f20 = t.f(20);', '        fr->f21 = t.f(20);\n        fr->f20 = t.f(20);'),
    21: ('layout_clip.cpp', '                    return finish(-2.0f, sx(bits(t.c->vu0_q)));', '                    return finish(-1.0f, sx(bits(t.c->vu0_q)));'),
    22: ('layout_clip.cpp', '        fr->sphere.w = fmul(fr->sphere.w, in->lodScale);', '        fr->sphere.w = fmul(fr->sphere.x, in->lodScale);'),
    23: ('layout_clip.cpp', '                fr->point.y = 0.0f;\n', ''),
    24: ('layout_clip.cpp', '                f12 = toFloat(last);', '                f12 = toFloat(count);'),
    25: ('layout_clip.cpp', '                if (past)\n                    t.setF(20, -1.0f);', '                t.setF(20, -1.0f);'),
    26: ('layout_clip.cpp', '        if (!le(0.0f, f21))\n            return finish(f20, v0);', '        if (!lt(0.0f, f21))\n            return finish(f20, v0);'),
    27: ('layout_clip.cpp', '            out[i] = vaddK<1, 1>(acc, vmulK<1, 1>(n3, bc<3>(r)));', '            out[i] = vaddK<1, 1>(acc, vmulK<1, 1>(n3, bc<2>(r)));'),
    28: ('layout_clip.cpp', '            t.vf(24 + i) = out[i];', '            t.vf(24 + i) = cam[i];'),
    29: ('layout_clip.cpp', '        (void)(corner(0, lx, ly, lz) || corner(1, lx, hy, hz) || corner(2, hx, ly, hz) || corner(3, hx, hy, lz) ||', '        (void)(corner(0, lx, ly, lz) || corner(1, lx, hy, hz) || corner(2, hx, ly, hz) || corner(3, hx, hy, hz) ||'),
    30: ('layout_clip.cpp', '            sotc_decomp::clipShift(t.c, j); // round 61: decided on its own judgements only\n', ''),
    31: ('layout_clip.cpp', '        vf[15] = pick(pick(vf[15], vf2, kY), vf1, kXz);', '        vf[15] = pick(pick(vf[15], vf1, kY), vf1, kXz);'),
    32: ('layout_clip.cpp', '        finish(v0 != 0u ? -2.0f : f20, v0);', '        finish(v0 != 0u ? -1.0f : f20, v0);'),
    33: ('layout_clip.cpp', '        t.set64(18, t.get(4));', '        t.set(18, t.get32(4));'),
    34: ('layout_clip.cpp', '            if (native_renderer::tuning().sacDrawDist && !keepsLast)\n                d *= 1.5f;', '            if (native_renderer::tuning().sacDrawDist && !keepsLast)\n                d *= 1.6f;'),
    35: ('layout_clip.cpp', '        if (native_renderer::tuning().sacLod && lod->dropPast == 0)\n            f1 = f1 * 1.6f;', '        if (native_renderer::tuning().sacLod)\n            f1 = f1 * 1.6f;'),
    36: ('layout_clip.cpp', '            t.leave(sx(static_cast<uint32_t>(ra0)), sx(sp0));\n        };\n        const LayoutClass', '            t.leave(ra0, sx(sp0));\n        };\n        const LayoutClass'),
    37: ('layout_clip.cpp', '        t.set(20, s4);', '        t.set(19, s4);'),
}


def old_body():
    """decomp_walk.cpp at nb38: the clip's and modelClipSolid's old bodies with the helpers they use"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_walk.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def cut(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    parts = [
        cut('namespace decomp_walk\n{\n    using sotc_decomp::returnTo;', "    // Round T3fix: the walk's orientation"),
        cut('    __attribute__((noinline)) uint32_t layoutClassCall', '    // Round R1 (r1sort'),
        cut('    inline float bitsf(uint32_t b)', '    // ---- Round C2 (c2scene'),
        cut('    void clipLayoutObjModelOld(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n', '    // ---- 010F3A08 (a0 the camera object'),
        '}\n',
        cut('namespace decomp_walk\n{\n    namespace\n    {\n        D1_COUNTER(c_d1Clip', "    // ---- 0108D730's transformed path ----"),
        '}\n',
    ]
    return ''.join(parts)


DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kD1Native = 0 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool fastNativeOn() { return true; }
    inline bool walk83On() { return true; }
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    struct NativeCount { explicit NativeCount(const char *) {} void hit() {} };
    void clipShift(const R5900Context *ctx, uint32_t judgement);
}
'''

PRE = r'''
namespace lines67 { enum { kClip = 1, kDisp = 2 }; struct Scope { Scope(int, bool, uint32_t = 0) {} }; inline void touch(uint32_t) {} inline void pref(uint32_t) {} inline void base(uint32_t) {} }
namespace pf6a { struct Scope { Scope(char, uint32_t, uint32_t) {} }; }
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
'''

T3H = r'''#pragma once
#include <cstdint>
namespace t3view { bool on(); bool layoutClass(const uint8_t *rdram, uint32_t object, uint32_t &cls); }
'''
TUNH = r'''#pragma once
namespace native_renderer { struct Tuning { bool sacLod = false, sacDrawDist = false; }; Tuning &tuning(); }
'''

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x0118B000u, 0x0118C000u}, {0x0118F000u, 0x01190000u}, {0x01191000u, 0x01192000u}, {0x01194000u, 0x01195000u},
                                     {0x0122A000u, 0x0122B000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench;
static int g_fn, g_side, g_benchPath = -1;
static uint32_t g_top, g_cam, g_cls2, g_inst[3], g_t3cls;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }
namespace native_renderer { static Tuning g_tun; Tuning &tuning() { return g_tun; } }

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
static void putf(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t clip; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.clip = r.u32() & 0xFFFFFFu; g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }
static void frameWindow(Rng &r, uint8_t *ram, uint32_t size)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - size - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
}
static uint32_t odd(Rng &r, double lo, double hi) { return r.chance(12) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void putRows(Rng &r, uint8_t *ram, uint32_t a, double s)
{
    for (int i = 0; i < 16; ++i) put32(ram, a + 4u * i, r.chance(30) ? oddBits(r) : fbits(rf(r, -s, s)));
    if (r.chance(2)) { put32(ram, a + 12u, 0u); put32(ram, a + 28u, 0u); put32(ram, a + 44u, 0u); putf(ram, a + 60u, 1.0f); }
}
static const uint32_t kModes[5] = {0x01098968u, 0x01098970u, 0x01098978u, 0x01098980u, 0x010989D0u};

// an instance with its model, header, LOD record and boxes
static uint32_t makeInstance(Rng &r, uint8_t *ram)
{
    const uint32_t in = alloc(r, 0x260u), model = alloc(r, 0x30u), hd = alloc(r, 0x70u) + (r.chance(6) ? 4u : 0u), lod = alloc(r, 0x40u);
    for (uint32_t a = in; a < in + 0x260u; a += 4) put32(ram, a, r.u32());
    put32(ram, in, model);
    put32(ram, model + 0x20u, hd);
    for (int i = 0; i < 4; ++i) put32(ram, in + 0x230u + 4u * i, odd(r, -50, 50));
    const int fk = (int)r.small(8);
    put32(ram, in + 0x244u, fk == 0 ? fbits(1.0f) : fk == 1 ? odd(r, 1, 3) : fk == 2 ? oddBits(r) : fbits(rf(r, 0, 1)));
    put32(ram, in + 0x250u, odd(r, 0.2, 3));
    put32(ram, in + 0x254u, r.chance(2) ? r.u32() : (r.u32() & ~0x700u) | (r.small(4) << 8)); // (half the cases a level 0..3)
    hz(in + 0x244u, 0); hz(in + 0x250u, 0); hz(in + 0x254u, 3); hz(in + 0x230u + 4u * r.small(4), 0);
    put32(ram, hd + 8u, r.chance(10) ? 0u : lod);
    put32(ram, hd + 0xCu, r.chance(5) ? 1u + r.small(3) : 0u);
    uint32_t fl = r.u32() & ~0x01000001u;
    if (r.chance(5)) fl |= 1u;
    if (r.chance(10)) fl |= 0x01000000u;
    put32(ram, hd + 0x18u, fl);
    const int ck = (int)r.small(12);
    put32(ram, hd + 0x1Cu, ck == 0 ? 1u : ck == 1 ? (uint32_t)-1 - r.small(3) : ck == 2 ? 9u + r.small(4) : ck == 3 ? r.u32() : 1u + r.small(8));
    for (int i = 0; i < 3; ++i) put32(ram, hd + 0x20u + 4u * i, odd(r, -20, 20));
    put32(ram, hd + 0x2Cu, odd(r, 0, 10));
    for (int i = 0; i < 12; ++i) // (count 9..12: the table holds count entries)
    {
        const uint32_t b = alloc(r, 0x30u) + (r.chance(8) ? 4u : 0u);
        for (int k = 0; k < 3; ++k) { const float lo = rf(r, -10, 10), hi = lo + rf(r, 0, 10); putf(ram, b + 4u * k, lo); putf(ram, b + 0x10u + 4u * k, hi); }
        put32(ram, b + 12u, r.u32()); put32(ram, b + 28u, r.u32());
        if (r.chance(20)) put32(ram, b + 4u * r.small(8), oddBits(r));
        put32(ram, hd + 0x30u + 4u * i, b);
    }
    hz(hd + 0x1Cu, 2); hz(hd + 0xCu, 4); hz(hd + 0x18u, 5); hz(hd + 8u, 6);
    for (uint32_t a = lod; a < lod + 0x40u; a += 4) put32(ram, a, r.u32());
    put32(ram, lod + 0x14u, r.chance(8) ? 5u + r.small(3) : r.small(5));
    const bool narrow = r.chance(3); const double sp = narrow ? 15 : 40; // (narrow steps: the hysteresis windows reached more often)
    float t1 = rf(r, 0, sp), t2 = t1 + rf(r, 0, sp), t3 = t2 + rf(r, 0, sp);
    putf(ram, lod + 0x18u, t1); putf(ram, lod + 0x1Cu, t2); putf(ram, lod + 0x20u, t3);
    if (r.chance(10)) put32(ram, lod + 0x18u + 4u * r.small(3), oddBits(r));
    put32(ram, lod + 0x24u, narrow ? fbits(rf(r, 0, 15)) : r.chance(4) ? 0u : r.chance(6) ? fbits(-rf(r, 0, 3)) : odd(r, 0, 8));
    put32(ram, lod + 0x28u, r.chance(2) ? 0u : 1u + r.small(3));
    put32(ram, lod + 0x30u, r.chance(3) ? 0u : odd(r, 0, 60));
    put32(ram, lod + 0x3Cu, r.chance(2) ? 0u : 1u);
    hz(lod + 0x14u, 7); hz(lod + 0x30u, 0); hz(lod + 0x28u, 4); hz(lod + 0x18u + 4u * r.small(4), 0);
    return in;
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    for (auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    frameWindow(r, ram, 0x120u);
    native_renderer::g_tun.sacLod = r.chance(2);
    native_renderer::g_tun.sacDrawDist = r.chance(2);
    // the globals: GetLayoutClass's table, the level modes' table, the LOD switch, the cameras
    for (int i = 0; i < 15; ++i) // (word 14: past the table, read only by a wrong index test)
    {
        const int k = (int)r.small(10);
        put32(ram, 0x01194070u + 4u * i, k < 5 ? 0x010F1A58u : k < 8 ? 0x010F1A98u : k == 8 ? 0x010F1AA0u : 0x010F1A60u + 8u * r.small(6));
    }
    uint32_t perm[5] = {0, 1, 2, 3, 4};
    for (int i = 4; i > 0; --i) { const uint32_t j = r.small(i + 1); std::swap(perm[i], perm[j]); }
    for (int i = 0; i < 5; ++i) put32(ram, 0x01191FE0u + 4u * i, kModes[perm[i]]);
    put32(ram, 0x0118BFD4u, r.chance(2) ? 0u : 1u);
    g_cam = alloc(r, 0x600u);
    for (uint32_t a = g_cam; a < g_cam + 0x600u; a += 4) put32(ram, a, odd(r, -5, 5));
    putf(ram, g_cam + 0xCu, rf(r, 200, 900));
    if (r.chance(20)) put32(ram, g_cam + 0xCu, r.chance(2) ? 0u : oddBits(r));
    for (int i = 0; i < 4; ++i) put32(ram, g_cam + 0x140u + 4u * i, odd(r, -30, 30));
    putRows(r, ram, g_cam + 0x1A0u, 1.5); putRows(r, ram, g_cam + 0x1E0u, 1.5); putRows(r, ram, g_cam + 0x5A0u, 1.5);
    const uint32_t ci = r.small(4);
    put32(ram, 0x0118FE4Cu, ci);
    for (uint32_t i = 0; i < 4; ++i) put32(ram, 0x0122A8F0u + 4u * i, r.chance(8) ? 0u : g_cam);
    // instances, a matrix, a sort record, the classes
    for (int i = 0; i < 3; ++i) g_inst[i] = makeInstance(r, ram);
    const uint32_t mx = alloc(r, 0x40u);
    putRows(r, ram, mx, r.chance(3) ? 20 : 1.2); // (two in three a rotation-sized matrix: distances near the thresholds)
    if (r.chance(2)) for (int i = 0; i < 3; ++i) putf(ram, mx + 0x30u + 4u * i, rf(r, -40, 40));
    const uint32_t rec = alloc(r, 0x40u);
    for (uint32_t a = rec; a < rec + 0x40u; a += 4) put32(ram, a, r.u32());
    const uint32_t object = alloc(r, 0x210u);
    for (uint32_t a = object; a < object + 0x210u; a += 4) put32(ram, a, r.u32());
    ram[object + 8u] = (uint8_t)(r.chance(10) ? r.u32() : 9u + r.small(15));
    g_cls2 = alloc(r, 0x170u);
    g_t3cls = alloc(r, 0x170u);
    for (uint32_t c : {object + 0x20u, object + 0x90u, g_cls2, g_t3cls})
    {
        putf(ram, c + 0x9Cu, rf(r, 0.1, 3));
        if (r.chance(20)) put32(ram, c + 0x9Cu, oddBits(r));
        put32(ram, c + 0x140u, rec);
        put32(ram, c + 0x144u, r.chance(10) ? 0u : g_inst[r.small(3)]);
        put32(ram, c + 0x15Cu, mx);
        put32(ram, c + 0x160u, r.u32());
        hz(c + 0x144u, 1); hz(c + 0x9Cu, 0);
    }
    put32(ram, object + 0x20u + 0x144u, r.chance(10) ? 0u : g_inst[0]);
    if (g_benchPath >= 0)
    {
        // bench: 0 the fast path, 1 / 2 the skinned path / the slow path's modelClipSolid (fn 0); 0 / 1 fn 1 (far cull, the box)
        ram[object + 8u] = 9u;
        put32(ram, 0x01194070u, 0x010F1A58u);
        put32(ram, object + 0x20u + 0x144u, g_inst[0]);
        const uint32_t hd = get32(ram, get32(ram, g_inst[0]) + 0x20u), lod = get32(ram, hd + 8u) ? get32(ram, hd + 8u) : alloc(r, 0x40u);
        put32(ram, hd + 8u, lod); put32(ram, hd + 0xCu, g_benchPath == 2 ? 1u : 0u); put32(ram, hd + 0x1Cu, 4u);
        put32(ram, hd + 0x18u, g_benchPath == 1 && g_fn == 0 ? 1u : 0u);
        putf(ram, g_inst[0] + 0x244u, 0.5f);
        put32(ram, lod + 0x14u, 4u); put32(ram, lod + 0x30u, g_fn == 1 && g_benchPath == 0 ? fbits(1e6f) : 0u);
        put32(ram, 0x0118BFD4u, 1u);
        for (uint32_t i = 0; i < 4; ++i) put32(ram, 0x0122A8F0u + 4u * i, g_cam);
    }
    hz(g_entry.sp - 0x20u + 0x18u, 0);                 // the clip's f20 save
    hz(g_entry.sp - 0x20u - 0xB0u + 0xA0u, 0);         // modelClipSolid's f20 save (called from the clip)
    hz(g_entry.sp - 0xB0u + 0xA0u, 0); hz(g_entry.sp - 0xB0u + 0xA8u, 0);
    if (g_fn == 0)
    {
        g_entry.r[4][0] = withUpper(r, object);
    }
    else
    {
        g_entry.r[4][0] = withUpper(r, g_inst[r.small(3)]);
        g_entry.r[5][0] = withUpper(r, mx);
    }
    g_entry.r[29][0] = withUpper(r, g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x010F5520u + 8u * r.small(64));
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    // (class 0, GetLayoutClass's "none": the code reads its fields at 0 + offset: a record, an instance or none, the matrix)
    put32(ram, 0x140u, rec); put32(ram, 0x144u, r.chance(3) ? 0u : g_inst[r.small(3)]); put32(ram, 0x15Cu, mx);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    for (auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
}

// ---- the callees' stand-ins -------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
struct Runaway {};
static unsigned g_runaway;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 0; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, g_inst[r.small(3)]); break;   // a class's instance (another one: a callee never clears it)
    case 2: put32(ram, h.a, r.chance(3) ? r.u32() | 1u : 1u + r.small(12)); break; // the level count (never 0)
    case 3: put32(ram, h.a, r.u32()); break;                                  // the level word
    case 4: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;                    // a flag word
    case 5: put32(ram, h.a, get32(ram, h.a) ^ (r.chance(2) ? 1u : 0x01000000u)); break;
    case 6: break;                                                            // (the LOD record pointer: kept)
    case 7: put32(ram, h.a, r.small(5)); break;                               // the mode
    default: put32(ram, h.a, odd(r, -5, 50)); break;                          // a float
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
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->vu0_clip_flags = r.u32() & 0xFFFFFFu; c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static float level(Rng &r) { const int k = (int)r.small(8); return k == 0 ? -1.0f : k == 1 ? -2.0f : k == 2 ? rf(r, -1, 7.9) : (float)r.small(8); }
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        SET_GPR_U64(c, 2, target == 0x0108F518u ? g_cam : 0u);
        c->f[0] = target == 0x01099C50u ? 5.0f : 1.0f;
        return;
    }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x010F1A20u) v0 = r.chance(6) ? 0u : sxd(g_cls2);
    if (target == 0x0108F518u) v0 = r.chance(8) ? 0u : sxd(g_cam);
    scramble(ram, c, r, v0);
    if (target == 0x01099C50u) // modelClipPoint: the point at a0, f0 -1 or a distance
    {
        const uint32_t a0 = GPR_U32(c, 4);
        (void)a0;
        for (int i = 0; i < 4; ++i) put32(ram, (sp & ~15u) + 4u * i, odd(r, -30, 30));
        c->f[0] = r.chance(3) ? -1.0f : r.chance(10) ? bitsf(oddBits(r)) : rf(r, 0, 80);
    }
    else if (target == 0x01098450u || target == 0x01097F88u)
        c->f[0] = level(r);
}
namespace t3view
{
    bool on() { return true; }
    bool layoutClass(const uint8_t *rdram, uint32_t object, uint32_t &cls)
    {
        const uint32_t w = get32((uint8_t *)rdram, object + 0xCu);
        g_log->push_back(0x7300000000000000ULL | object);
        if ((w & 3u) == 0u) return false;
        cls = (w & 4u) ? g_t3cls : 0u;
        return true;
    }
}
namespace decomp_prefetch { void aheadClip(const uint8_t *, uint32_t object) { g_log->push_back(0xAC00000000000000ULL | object); } }
namespace sotc_decomp
{
    void clipShift(const R5900Context *, uint32_t j) { g_log->push_back(0xC5000000000000ULL | j); }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[2] = {0x010F4890u, 0x01098840u};
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.vu0_clip_flags = g_entry.clip; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntryPc[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    PS2Runtime::g_slot = side ? layout_clip::solid : decomp_walk::modelClipSolid;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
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
    sotc_decomp::g_sw[0] = true; // the release: d1native on
    const Body oldB[2] = {decomp_walk::clipLayoutObjModelSw, decomp_walk::modelClipSolid};
    const Body newB[2] = {layout_clip::clip, layout_clip::solid};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        struct B { int fn, path; const char *name; };
        const B bs[] = {{0, 0, "clip fast"}, {0, 1, "clip skinned"}, {0, 2, "clip slow + solid"}, {1, 0, "solid far cull"}, {1, 1, "solid box"}};
        for (const B &b : bs)
        {
            g_fn = b.fn;
            g_benchPath = b.path;
            Rng r{0x5EEDULL + (uint64_t)b.path * 1001 + (uint64_t)b.fn * 77};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB[b.fn] : oldB[b.fn];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i) { log.clear(); runSide(side, f, c, log); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[2] = {0}, done[2] = {0}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 2; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            hazardN += g_hazardOn;
            makeWorld(g_rng);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            runSide(0, oldB[fn], c[0], log[0]);
            runSide(1, newB[fn], c[1], log[1]);
            ++done[fn];
            bool ok = true;
            if (log[0] != log[1])
            {
                ok = false;
                size_t i = 0;
                while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            for (int v = 0; v < 32; ++v)
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: ACC / fcr31\n", cs, fn); }
            if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status || c[0].vu0_clip_flags != c[1].vu0_clip_flags) { ok = false; std::printf("DIFF case %d fn %d: Q / status / clip\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc %08x %08x\n", cs, fn, c[0].pc, c[1].pc); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < 2; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u\n", calls, hazardN);
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('uint16_t vu0_status;', 'uint16_t vu0_status; uint32_t vu0_clip_flags;')
    stub = stub.replace('    bool eeCheckpointDue() { return false; }',
                        '    bool eeCheckpointDue() { return false; }\n'
                        '    static inline RecompiledFunction g_slot = nullptr;\n'
                        '    RecompiledFunction guestFunctionAt(uint32_t) const { return g_slot; }\n'
                        '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }')
    assert 'vu0_clip_flags' in stub and 'guestFunctionAt' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    sd = OA.SOTC_DECOMP_STUB.replace('if (target != 0x010B1458u)', 'if (target != 0x01098840u)')
    assert sd != OA.SOTC_DECOMP_STUB
    sd = sd.replace('#define SOTC_DECOMP_FUNCTION(address, name, fn)', '#define SOTC_DECOMP_FUNCTION(address, name, fn)\n#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)\n#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(sd + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    open(os.path.join(inc, 't3_ps2view.h'), 'w').write(T3H)
    open(os.path.join(inc, 'runtime/native_tuning.h'), 'w').write(TUNH)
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
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "runtime/native_tuning.h"\n#include "t3_ps2view.h"\n#include <utility>\n')
    open(dsrc, 'w').write(head + PRE + WORLD + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'walk1-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * (2 * NF + 2)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print('%d guest calls (%d cases with callee hazard writes)' % tuple(tot[2 * NF:2 * NF + 2]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb39_walk1_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
