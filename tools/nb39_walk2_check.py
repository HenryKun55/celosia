#!/usr/bin/env python3
"""nb39_walk2_check.py (round NB39, docs/decomp_nb39.md): game/overrides/solid_disp.cpp (010F3A08, the solid layout model's draw),
host C++, against the bodies it replaces: decomp_walk.cpp at git 70097c30 (nb38), as the release runs them (the slot's
dispatcher solidDispSw with d1native on: solidDispD1, with solid103, walk67 on and x3's constant part set, whose solid part is
off; round 7's solidDisp is the dispatcher's d1native-off side: not run).

All compiled for the host into one driver with the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

The world: the layout class (a parent object or none, the part count -3..70: the blocks' (i + 1) / 64 term, the parts'
matrices, +0x134 / +0x160), the instance (model -> header -> LOD record with or without the lens flag, the instance packet
and its +0x104 block base, the +0x260 flags' bits 5 / 6, a shadow record or none and its +0x20), the parent object (its type
byte and GetLayoutClass's table words: +0x20 / +0x90 / none / another word, its class's instance's packet), the camera
(GetCameraContext's v0, or 0: its +0xc lens and +0x1a0 view), the two relocated jals' code words (iosGetScaleMatrix, the
shadow's setup), sotc_native::nativeDraws().

Callees: a stand-in both sides share. It records what a callee can observe (the target, ra, sp; every general register at
128 bits; f0-f31; VU0's vf14-vf17 / vf24-vf27 and ACC; hashes of the frame window and the world), then from a generator
seeded by that record: v0 by target (GetCameraContext the camera or 0, GetLayoutClass a class), iosGetScaleMatrix's matrix at
a0, one time in six a write into a word the body reads later (the instance's flags, packet, shadow, the shadow record's +0x20,
the LOD record's lens flag, the class's count / parts, the camera's lens, the frame's scale matrix), the caller-saved
registers and VU0 scrambled (half the cases "quiet": v0 only). t3view::layoutClass and nativeDraws are stand-ins too, logged.

Compared after the call: the call records in order; every byte of the world (a 512 KB arena, the frame window, the low 8 KB,
the globals / code pages) and, every 16th case, all 32 MB; then everything: GPRs at 128 bits, hi / lo, f0-f31, VU0, ACC, Q,
status, the CLIP flags, fcr31, pc.

Not generated (written out as impossible, not proven): a frame, class, instance, packet or record outside main RAM (the old
body's guard sent those to the recompiled code; the game's records are in main RAM).

usage: nb39_walk2_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
NEWS = ('solid_disp.cpp',)
NAMES = ('solid_disp',)
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    1: ('solid_disp.cpp', '            const int32_t index = (i << 2) + ((i + 1) >> 6);', '            const int32_t index = (i << 2) + (i >> 6);'),
    2: ('solid_disp.cpp', '            return lod != 0u && g.word(lod + 0x3Cu) != 0u;', '            return g.word(lod + 0x3Cu) != 0u;'),
    3: ('solid_disp.cpp', '        if (parent == 0u && sotc_native::nativeDraws() && g.p<Instance>(cls->geo)->shadow == 0u && !lensScaled())', '        if (parent == 0u && sotc_native::nativeDraws() && !lensScaled())'),
    4: ('solid_disp.cpp', '            t.set(18, static_cast<uint32_t>(static_cast<int32_t>(cls->count)));\n            t.setF(0, 1.0f);', '            t.set(18, static_cast<uint32_t>(static_cast<uint16_t>(cls->count)));\n            t.setF(0, 1.0f);'),
    5: ('solid_disp.cpp', '            const uint32_t view = t.get32(2) + 0x1A0u;', '            const uint32_t view = t.get32(2) + 0x1E0u;'),
    6: ('solid_disp.cpp', '                for (int32_t i = 0; i < n; ++i, src += 0x40u)', '                for (int32_t i = 0; i + 1 < n; ++i, src += 0x40u)'),
    7: ('solid_disp.cpp', '                        lastOut[k] = apply(cc, m[k], acc);', '                        lastOut[k] = apply(m, cc[k], acc);'),
    8: ('solid_disp.cpp', '                        lastC[k] = cc[k];', '                        lastC[k] = m[k];'),
    9: ('solid_disp.cpp', '            if (lensScaled())\n            {\n                flushVu();\n', '            if (lensScaled())\n            {\n'),
    10: ('solid_disp.cpp', '                    const float f0 = ps2FpuDivide(c->fcr31, g.flt(camera + 0xCu), 500.0f);', '                    const float f0 = ps2FpuDivide(c->fcr31, g.flt(camera + 0x10u), 500.0f);'),
    11: ('solid_disp.cpp', '                    f12 = ps2FpuDivide(c->fcr31, 1.0f, f0);', '                    f12 = ps2FpuDivide(c->fcr31, 1.0f, 500.0f);'),
    12: ('solid_disp.cpp', '            if (!(f12 == 1.0f))', '            if (!(f12 >= 1.0f))'),
    13: ('solid_disp.cpp', '                t.set(16, static_cast<uint32_t>(count));', '                t.set(16, static_cast<uint32_t>(count + 1));'),
    14: ('solid_disp.cpp', '                t.setF(14, f12);', '                t.setF(14, 1.0f);'),
    15: ('solid_disp.cpp', '            t.setF(0, 1.0f);\n            if (!(f12', '            t.setF(0, 0.0f);\n            if (!(f12'),
    16: ('solid_disp.cpp', '                        lastOut[k] = apply(b, sc[k], acc);', '                        lastOut[k] = apply(sc, b[k], acc);'),
    17: ('solid_disp.cpp', '                else if (target != kClassNone && !t3view::layoutClass(block, parent, pc))', '                else if (!t3view::layoutClass(block, parent, pc))'),
    18: ('solid_disp.cpp', '                    t.call(kGetLayoutClass, 0x010F3C40u, sp);', '                    t.call(kGetLayoutClass, 0x010F3C38u, sp);'),
    19: ('solid_disp.cpp', '        if ((g.p<Instance>(cls->geo)->flags & 0x20u) == 0u)', '        if ((g.p<Instance>(cls->geo)->flags & 0x10u) == 0u)'),
    20: ('solid_disp.cpp', '            t.set(5, cls->parts);\n            t.call(kModelDisp', '            t.set(5, cls->partsAlt);\n            t.call(kModelDisp'),
    21: ('solid_disp.cpp', '        v0 = sx(cls->geo);', '        v0 = sx(in->packet);'),
    22: ('solid_disp.cpp', '        in = g.p<Instance>(cls->geo);\n        v0 = in->flags & 0x40u;', '        v0 = in->flags & 0x40u;'),
    23: ('solid_disp.cpp', '        v0 = in->flags & 0x40u;', '        v0 = in->flags & 0x60u;'),
    24: ('solid_disp.cpp', '        t.set(7, a1 == 0u ? cls->parts : cls->partsAlt);', '        t.set(7, a1 != 0u ? cls->parts : cls->partsAlt);'),
    25: ('solid_disp.cpp', '        t.setF(12, 0.0f);\n        t.set64(10, 0u);', '        t.set64(10, 0u);'),
    26: ('solid_disp.cpp', '        finish(t.get(2));', '        finish(t.get32(2));'),
    27: ('solid_disp.cpp', '        fr->s2 = in18;', '        fr->s2 = in17;'),
    28: ('solid_disp.cpp', '            t.set64(18, in18);', '            t.set64(18, in17);'),
    29: ('solid_disp.cpp', '        t.call(t.jal(0x010F3C88u), 0x010F3C90u, sp);', '        t.call(t.jal(0x010F3C88u), 0x010F3C88u, sp);'),
    30: ('solid_disp.cpp', '        acc = clampAdd(acc, clampMul(c[2], bc<2>(v)));', '        acc = clampAdd(acc, clampMul(c[2], bc<1>(v)));'),
    31: ('solid_disp.cpp', '            g.p<Instance>(cls->geo)->packet = g.p<Instance>(g.p<LayoutClass>(pc)->geo)->packet;', '            g.p<Instance>(cls->geo)->packet = g.p<Instance>(g.p<LayoutClass>(parent)->geo)->packet;'),
    32: ('solid_disp.cpp', '                    pc = parent + 0x90u;', '                    pc = parent + 0x20u;'),
}


def old_body():
    """decomp_walk.cpp at nb38: solidDispD1 and its dispatcher with the helpers they use (round 7's solidDisp: a stub)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_walk.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def cut(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    parts = [
        cut('namespace decomp_walk\n{\n    using sotc_decomp::returnTo;', "    // Round T3fix: the walk's orientation"),
        cut('    __attribute__((noinline)) uint32_t layoutClassCall', '    // Round R1 (r1sort'),
        cut('    inline void ask(const Ram m, uint32_t a)', "    // GetLayoutClass's plain cases without a call"),
        '    void solidDisp(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } // (d1native off: not run)\n}\n',
        cut('namespace decomp_walk\n{\n    namespace\n    {\n        D1_COUNTER(c_d1Clip', "        // lodByDistance (above) on the LOD record's host bytes"),
        '    }\n',
        cut('    // ---- 010F3A08 (partial D1)', '\n}\n') + '\n}\n',
    ]
    return ''.join(parts)


DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kD1Native = 0 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool solid103On() { return true; }
    inline bool walk67On() { return true; }
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    struct NativeCount { explicit NativeCount(const char *) {} void hit() {} };
    inline uint32_t jalTarget2(const uint8_t *rdram, uint32_t at) { return jalTarget(rdram, at); }
}
'''

PRE = r'''
namespace lines67 { enum { kClip = 1, kDisp = 2 }; struct Scope { Scope(int, bool, uint32_t = 0) {} }; inline void touch(uint32_t) {} inline void pref(uint32_t) {} inline void base(uint32_t) {} }
namespace pf6a { struct Scope { Scope(char, uint32_t, uint32_t) {} }; }
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace a9sweep { inline bool on() { return false; } }
#define A9S_VAL(on, name, T, expr) (expr)
#define A9S_HOIST(T, name, expr)
namespace sotc_native { bool nativeDraws(); }
'''

T3H = r'''#pragma once
#include <cstdint>
namespace t3view { bool on(); bool layoutClass(const uint8_t *rdram, uint32_t object, uint32_t &cls); }
'''
X3H = r'''#pragma once
#include <cstdint>
namespace x3
{
    enum : unsigned { kWakePart = 2u, kSolidPart = 4u, kDefaultParts = kWakePart, bShadowPart = 0u };
    inline bool on() { return true; }
    inline bool part(unsigned p) { return on() && (static_cast<unsigned>(kDefaultParts) & p) != 0u; }
    struct Stats { uint64_t solid103 = 0, solidBlocks = 0, solidParent = 0, solidParts = 0, solidShadow = 0, solidLens = 0, solidX3 = 0, solidX3Parts = 0; };
    inline Stats g_st;
    struct Scope { explicit Scope(unsigned) {} };
}
'''

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x80000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x010F3000u, 0x010F4000u}, {0x01194000u, 0x01195000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench, g_native;
static int g_side, g_benchPath = -1;
static uint32_t g_top, g_cam, g_pcls, g_t3cls, g_packets[3], g_insts[4];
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
static void putf(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }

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
static uint32_t odd(Rng &r, double lo, double hi) { return r.chance(12) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void putRows(Rng &r, uint8_t *ram, uint32_t a, double s, int n = 16)
{
    for (int i = 0; i < n; ++i) put32(ram, a + 4u * i, r.chance(40) ? oddBits(r) : fbits(rf(r, -s, s)));
}

// an instance: model -> header -> LOD record, its packet (+0x104 the blocks' base), a shadow record or none
static uint32_t makeInstance(Rng &r, uint8_t *ram, int parts)
{
    const uint32_t in = alloc(r, 0x290u), model = alloc(r, 0x30u), hd = alloc(r, 0x30u), lod = alloc(r, 0x40u);
    for (uint32_t a = in; a < in + 0x290u; a += 4) put32(ram, a, r.u32());
    put32(ram, in, model);
    put32(ram, model + 0x20u, hd);
    put32(ram, hd + 8u, r.chance(4) ? 0u : lod);
    put32(ram, lod + 0x3Cu, r.chance(2) ? 0u : 1u);
    hz(lod + 0x3Cu, 1);
    const uint32_t packet = alloc(r, 0x110u);
    const int nb = parts > 0 ? parts : 1;
    const uint32_t blocks = alloc(r, 0x40u * (uint32_t)nb + 0x40u);
    putRows(r, ram, blocks, 3, 16 * nb);
    put32(ram, packet + 0x104u, blocks);
    put32(ram, in + 0xCu, packet);
    hz(in + 0xCu, 2);
    put32(ram, in + 0x260u, r.u32() & ~0x60u);
    if (r.chance(5)) put32(ram, in + 0x260u, get32(ram, in + 0x260u) | 0x20u);
    if (r.chance(5)) put32(ram, in + 0x260u, get32(ram, in + 0x260u) | 0x40u);
    hz(in + 0x260u, 3);
    if (r.chance(2)) put32(ram, in + 0x280u, 0u);
    else
    {
        const uint32_t sh = alloc(r, 0x40u);
        put32(ram, sh + 0x20u, r.chance(2) ? 0u : r.u32() | 1u);
        put32(ram, in + 0x280u, sh);
        hz(sh + 0x20u, 1);
    }
    hz(in + 0x280u, 4);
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
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x60u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    g_native = r.chance(3) ? false : true;
    // the relocated jals (iosGetScaleMatrix, the shadow's setup)
    put32(ram, 0x010F3B7Cu, 0x0C000000u | (0x001C4000u >> 2));
    put32(ram, 0x010F3C88u, 0x0C000000u | (0x001C5000u >> 2));
    for (int i = 0; i < 15; ++i)
    {
        const int k = (int)r.small(10);
        put32(ram, 0x01194070u + 4u * i, k < 5 ? 0x010F1A58u : k < 8 ? 0x010F1A98u : k == 8 ? 0x010F1AA0u : 0x010F1A60u + 8u * r.small(6));
    }
    g_cam = alloc(r, 0x200u);
    putRows(r, ram, g_cam, 3, 0x80);
    putf(ram, g_cam + 0xCu, r.chance(4) ? 500.0f : rf(r, 200, 900));
    if (r.chance(20)) put32(ram, g_cam + 0xCu, r.chance(2) ? 0u : oddBits(r));
    hz(g_cam + 0xCu, 5);
    const int pk = g_benchPath >= 0 ? 0 : (int)r.small(10);
    const int parts = g_benchPath >= 0 ? 8 : pk == 0 ? -(int)r.small(3) : pk == 1 ? 60 + (int)r.small(11) : 1 + (int)r.small(12);
    const uint32_t cls = alloc(r, 0x1C0u);
    for (uint32_t a = cls; a < cls + 0x1C0u; a += 4) put32(ram, a, r.u32());
    const uint32_t in = makeInstance(r, ram, parts);
    put32(ram, cls + 0x144u, in);
    for (int k = 0; k < 4; ++k) hz(cls + 0x144u, 8); // (weighted: re-read after the calls)
    const uint32_t mats = alloc(r, 0x40u * (uint32_t)(parts > 0 ? parts : 1) + 0x40u);
    putRows(r, ram, mats, 5, 16 * (parts > 0 ? parts : 1));
    put32(ram, cls + 0x15Cu, mats);
    put32(ram, cls + 0x160u, r.u32());
    put32(ram, cls + 0x134u, r.u32());
    put32(ram, cls + 0x1B4u, (get32(ram, cls + 0x1B4u) & 0xFFFF0000u) | ((uint32_t)parts & 0xFFFFu));
    hz(cls + 0x1B4u, 6);
    // the parent object or none; its class and a class with no guest call
    const uint32_t object = alloc(r, 0x210u);
    for (uint32_t a = object; a < object + 0x210u; a += 4) put32(ram, a, r.u32());
    ram[object + 8u] = (uint8_t)(r.chance(10) ? r.u32() : 9u + r.small(15));
    g_pcls = alloc(r, 0x170u);
    g_t3cls = alloc(r, 0x170u);
    int np = 0;
    for (uint32_t c : {object + 0x20u, object + 0x90u, g_pcls, g_t3cls})
    {
        const uint32_t pin = makeInstance(r, ram, 1);
        put32(ram, c + 0x144u, pin);
        g_insts[np] = pin;
        if (np < 3) g_packets[np] = get32(ram, pin + 0xCu);
        ++np;
    }
    put32(ram, 0x144u, makeInstance(r, ram, 1)); // (class 0: its fields at 0 + offset)
    put32(ram, cls + 0x194u, g_benchPath >= 0 ? 0u : r.chance(4) ? object : 0u);
    if (g_benchPath >= 0)
    {
        // bench: 0 the blocks (8 parts, no lens), 1 the blocks with the lens scale, 2 round 103 (none made)
        g_native = g_benchPath == 2;
        put32(ram, in + 0x280u, 0u);
        const uint32_t hd = get32(ram, get32(ram, in) + 0x20u), lod = alloc(r, 0x40u);
        put32(ram, hd + 8u, lod);
        put32(ram, lod + 0x3Cu, g_benchPath == 1 ? 1u : 0u);
        putf(ram, g_cam + 0xCu, 400.0f);
        put32(ram, in + 0x260u, 0x20u);
    }
    hz(entrySp - 0x60u + 4u * r.small(16), 7); // the frame's scale matrix
    g_entry.r[4][0] = withUpper(r, r.u32());
    g_entry.r[5][0] = withUpper(r, cls);
    g_entry.r[6][0] = withUpper(r, r.u32());
    g_entry.r[29][0] = withUpper(r, entrySp);
    g_entry.r[31][0] = withUpper(r, 0x010F59CCu);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    put32(ram, 0x144u, get32(ram, g_pcls + 0x144u));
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
    for (int v : {14, 15, 16, 17, 24, 25, 26, 27}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    { uint64_t w[2]; std::memcpy(w, &c->vu0_acc, 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(c->fcr31);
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
    case 1: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;                  // a flag word
    case 2: put32(ram, h.a, g_packets[r.small(3)]); break;                   // the packet
    case 3: put32(ram, h.a, r.u32()); break;                                 // the flags
    case 4: put32(ram, h.a, r.chance(2) ? 0u : get32(ram, h.a)); break;      // the shadow record
    case 8: put32(ram, h.a, g_insts[r.small(4)]); break;               // the class's instance
    case 6: put32(ram, h.a, (get32(ram, h.a) & 0xFFFF0000u) | r.small(9)); break; // the part count (the blocks hold it)
    default: put32(ram, h.a, odd(r, -5, 900)); break;                        // a float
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
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->vu0_clip_flags = r.u32() & 0xFFFFFFu; c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        SET_GPR_U64(c, 2, target == 0x0108F518u ? g_cam : 0u);
        return;
    }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x010F1A20u) v0 = sxd(g_pcls);
    if (target == 0x0108F518u) v0 = r.chance(8) ? 0u : sxd(g_cam);
    scramble(ram, c, r, v0);
    if (target == 0x001C4000u) // iosGetScaleMatrix(a0, f12, f13, f14)
    {
        const uint32_t a0 = GPR_U32(c, 4);
        for (int i = 0; i < 16; ++i) put32(ram, (a0 & ~15u) + 4u * i, r.chance(3) ? 0u : odd(r, -3, 3));
    }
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
namespace sotc_native { bool nativeDraws() { g_log->push_back(0x4D00000000000000ULL | g_native); return g_native; } }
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
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.vu0_clip_flags = g_entry.clip; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010F3A08u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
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
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = true; // the release: d1native on
    const Body oldB = decomp_walk::solidDispSw, newB = solid_disp::run;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        const char *names[3] = {"blocks (8 parts)", "blocks + lens scale", "round 103 (no blocks)"};
        for (int p = 0; p < 3; ++p)
        {
            g_benchPath = p;
            Rng r{0x5EEDULL + (uint64_t)p * 1001};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB : oldB;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i) { log.clear(); runSide(side, f, c, log); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", names[p], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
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
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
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
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d: ACC / fcr31\n", cs); }
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status || c[0].vu0_clip_flags != c[1].vu0_clip_flags) { ok = false; std::printf("DIFF case %d: Q / status / clip\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc %08x %08x\n", cs, c[0].pc, c[1].pc); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, hazardN);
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
    sd = OA.SOTC_DECOMP_STUB.replace('#define SOTC_DECOMP_FUNCTION(address, name, fn)', '#define SOTC_DECOMP_FUNCTION(address, name, fn)\n#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)\n#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(sd + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    open(os.path.join(inc, 't3_ps2view.h'), 'w').write(T3H)
    open(os.path.join(inc, 'x3_draw.h'), 'w').write(X3H)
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
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "x3_draw.h"\n#include "t3_ps2view.h"\n#include <limits>\n#include <utility>\n')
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'walk2-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * 4
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (NAMES[0], tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb39_walk2_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
