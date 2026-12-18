#!/usr/bin/env python3
"""nb39_walk5_check.py (round NB39, docs/decomp_nb39.md): game/overrides/layout_disp.cpp (DispLayoutObjModel, 0x10f5920),
host C++, against the body it replaces: decomp_walk.cpp's dispLayoutObjModel at git 70097c30 (nb38), with the G / Ram
helpers, layoutClass / layoutClassCall and characterClass it uses.

All compiled for the host into one driver with the tree's ps2_runtime_macros.h, host_kit.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

The world: the object (its type: 9, 0x16 or another; byte +8 sometimes out of the class table's range), the camera object,
GetLayoutClass's table (each of the 14 words one of the three plain targets or another function), t3view's answer (yes /
no, from the object's bytes), the guest GetLayoutClass's v0 (a prepared class or 0), each class record (at the object's
+0x20 / +0x90, a separate one, address 0: the low page) with its model (+0x144 -> its first word -> +0x20: the header, bit 0
of +0x18), the cloth count word (+0x180: 0 / not), the instance's +0x260 bit 7, the cloth list (+0x178: the array, a count
-2..5, each cloth's +0x81 flag), the character's heat haze byte (+0x10a5), the strips-off and cloth-on globals, every
register random. The function table's slots for 010F3A08 / 010F3EB8: the side's own native, another function or none (the
direct call or the table).

Callees: a stand-in both sides share (the natives of either side, the table's callGuest); it records what a callee can
observe (the target, ra, sp; every general register at 128 bits; f0-f31; hashes of the frame window and the world), then
from a generator seeded by that record: GetLayoutClass's v0, one time in four a write into a word the body reads later (the
globals, the class's cloth words and model pointer, the header's bit, +0x260, the cloth flags and count, the haze byte), the
caller-saved registers scrambled (half the cases "quiet": v0 only).

Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the low pages (0..0x2000: class 0's words, character 0's haze byte at 0x10a5), the frame window,
the display globals' page, the class table's page) and, every 16th case, all 32 MB; then all GPRs at 128 bits, hi / lo,
f0-f31, pc.

Not generated (written out as impossible, not proven): a frame (sp - 0x20) or an object outside main RAM, or a class whose
model / header chain leaves main RAM (the old body sent those to the recompiled code; the EE stack and the game's records
are in main RAM).

usage: nb39_walk5_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb38_hot43a_check as H43  # noqa: E402
import nb39_walk3_check as W3  # noqa: E402  (PRE: the old file's diagnostics stubbed)

OLD_REV = '70097c30'  # nb38
NEWS = ('layout_disp.cpp',)
NAMES = ('DispLayoutObjModel',)

MUTANTS = {  # (file, text, replacement); the first run's mutant 18 survived on a world gap (the low page stopped below 0x10a5: character 0's haze byte read 0): the low pages widened; w5b's mutant 1 (index > 14) on another gap: type 0x17 drawn on purpose
    1: ('layout_disp.cpp', '        if (index >= 0xEu)\n            return 0u;', '        if (index > 0xEu)\n            return 0u;'),
    2: ('layout_disp.cpp', '        if (target == kClassAt20)\n            return object + 0x20u;', '        if (target == kClassAt20)\n            return object + 0x90u;'),
    3: ('layout_disp.cpp', '        if (target == kClassNone)\n            return 0u;', ''),
    4: ('layout_disp.cpp', '        if (t3view::layoutClass(t.block, object, cls))\n            return cls;', ''),
    5: ('layout_disp.cpp', '        t.call(kGetLayoutClass, site + 8u, sp);', '        t.call(kGetLayoutClass, site, sp);'),
    6: ('layout_disp.cpp', '        if (t.rt->guestFunctionAt(target) != fn)', '        if (t.rt->guestFunctionAt(target) == nullptr)'),
    7: ('layout_disp.cpp', '        t.set(29, sp);\n        t.c->pc = target;', '        t.c->pc = target;'),
    8: ('layout_disp.cpp', '        fr->s2 = in18;\n        fr->ra', '        fr->s2 = in17;\n        fr->ra'),
    9: ('layout_disp.cpp', '        t.set64(18, t.get(4));', '        t.set(18, t.get32(4));'),
    10: ('layout_disp.cpp', '        const uint32_t chara = (type == 9u || type == 0x16u) ? object + 0x90u : 0u;', '        const uint32_t chara = (type == 9u) ? object + 0x90u : 0u;'),
    11: ('layout_disp.cpp', '        t.set(16, cls);', ''),
    12: ('layout_disp.cpp', '            t.set64(17, in17);\n            t.set64(18, in18);\n            t.set(29, sp0);', '            t.set64(17, in17);\n            t.set(29, sp0);'),
    13: ('layout_disp.cpp', '        const uint32_t header = g.word(g.word(g.word(cls + 0x144u)) + 0x20u);', '        const uint32_t header = g.word(g.word(cls + 0x144u) + 0x20u);'),
    14: ('layout_disp.cpp', '        if ((g.word(header + 0x18u) & 1u) == 0u)', '        if ((g.word(header + 0x18u) & 2u) == 0u)'),
    15: ('layout_disp.cpp', '        t.set(6, chara);\n        if', '        if'),
    16: ('layout_disp.cpp', '            t.call(kSkinPalette, 0x010F597Cu, sp);', '            t.call(kSkinPalette, 0x010F5974u, sp);'),
    17: ('layout_disp.cpp', '            if (chara != 0u && g.sbyte(chara + 0x10A5u) != 0 && g.word(kStripsOff) == 0u)', '            if (chara != 0u && g.sbyte(chara + 0x10A5u) != 0)'),
    18: ('layout_disp.cpp', '            if (chara != 0u && g.sbyte(chara + 0x10A5u) != 0 && g.word(kStripsOff) == 0u)', '            if (g.sbyte(chara + 0x10A5u) != 0 && g.word(kStripsOff) == 0u)'),
    19: ('layout_disp.cpp', '                t.set(6, cls);', '                t.set(6, chara);'),
    20: ('layout_disp.cpp', '                const uint32_t cameraClass = layoutClass(t, g, camera, 0x010F599Cu, sp);', '                const uint32_t cameraClass = layoutClass(t, g, object, 0x010F599Cu, sp);'),
    21: ('layout_disp.cpp', '            return leave(0x01190000u);', '            return leave(0u);'),
    22: ('layout_disp.cpp', '        if (cloths == 0)\n            return leave(0u);', '        if (cloths <= 0)\n            return leave(0u);'),
    23: ('layout_disp.cpp', '        const uint32_t bit7 = g.byte(g.word(cls + 0x144u) + 0x260u) & 0x80u;', '        const uint32_t bit7 = g.byte(g.word(cls + 0x144u) + 0x260u) & 0x40u;'),
    24: ('layout_disp.cpp', '        fr->s2 = ra0;', '        fr->s2 = in18;'),
    25: ('layout_disp.cpp', '        const int32_t count = g.shalf(list + 4u);', '        const int32_t count = g.half(list + 4u);'),
    26: ('layout_disp.cpp', '                cl->skip = 0;', ''),
    27: ('layout_disp.cpp', '                t.set(17, static_cast<uint32_t>(left));', '                t.set(17, static_cast<uint32_t>(count - left));'),
    28: ('layout_disp.cpp', '                t.call(kClothMesh, 0x011392F4u, sp);', '                t.call(kClothMesh, 0x011392F4u, sp0);'),
    29: ('layout_disp.cpp', '        leave(1u);', '        leave(0u);'),
    30: ('layout_disp.cpp', '        t.set64(16, in16);\n        t.set64(17, in17);\n        t.set64(18, in18);\n        fr->s0', '        fr->s0'),
    31: ('layout_disp.cpp', '        for (int32_t left = count; left > 0; --left, at += 0x90u)', '        for (int32_t left = count; left > 0; --left, at += 0x80u)'),
    32: ('layout_disp.cpp', '        const uint32_t list = g.word(cls + 0x178u);', '        const uint32_t list = g.word(cls + 0x17Cu);'),
}


def old_body():
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_walk.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def cut(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    return ''.join([
        cut('namespace decomp_walk\n{\n    using sotc_decomp::returnTo;', "    // Round T3fix: the walk's orientation"),
        '    void solidDisp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n',
        '    void strips(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n',
        cut('    // GetLayoutClass (decomp_layout.cpp) for its plain cases', '    // Round R1 (r1sort'),
        cut('    // GetCharacterClass (0x10c0a70)', '    // GetGeoDispClass'),
        cut('    // ---- DispLayoutObjModel (0x10f5920', '    // ---- Round 95 (join95)'),
        '}\n',
    ])


DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kD1Native = 0 };
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    inline bool switchOn(int) { return true; }
    inline bool walk67On() { return true; }
    inline uint64_t g_gameFrame = 0;
    struct NativeCount { explicit NativeCount(const char *) {} void hit() {} };
}
'''

EXTRA_PRE = r'''
namespace x3 { enum Bracket { bSolid, bSkinned, bCloth }; struct Scope { explicit Scope(Bracket) {} }; struct Stats { uint64_t skinned, strips, cloth; }; inline Stats g_st; }
namespace pf9 { enum { kSolid = 1, kSkinned, kStrips, kCloth }; inline void step(uint32_t) {} }
namespace decomp_prefetch { inline uint32_t g_ahead; inline void aheadDisp(const uint8_t *, uint32_t object) { g_ahead = object; } }
'''

T3H = r'''#pragma once
#include <cstdint>
#include <cstring>
namespace t3view
{
    inline bool on() { return true; }
    // the stand-in: yes when the object's byte +9 has its low two bits clear; the class from its +0xc word
    inline bool layoutClass(const uint8_t *rdram, uint32_t object, uint32_t &cls)
    {
        if ((rdram[(object + 9u) & 0x1FFFFFFu] & 3u) != 0u) return false;
        std::memcpy(&cls, rdram + ((object + 0xCu) & 0x1FFFFFFu), 4);
        return true;
    }
}
'''

WORLD = r'''
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kPages[][2] = {{0x00000000u, 0x00002000u}, {0x0118C000u, 0x0118D000u}, {0x01194000u, 0x01195000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top;
static bool g_quiet, g_bench, g_hazardOn;
static int g_side, g_slotMode[2];
static std::vector<uint64_t> *g_log;
static PS2Runtime g_rt;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_classes[4], g_models[4];

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void put8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }
static void hz(uint32_t a, int kind) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}

struct Entry { uint64_t r[32][2]; float f[32]; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;

static const uint32_t kClassTargets[4] = {0x010F1A58u, 0x010F1A98u, 0x010F1AA0u, 0x010F1B40u};

// a class record at c: its model chain, cloth words and list
static void makeClass(Rng &r, uint8_t *ram, uint32_t c, int k)
{
    const uint32_t model = alloc(r, 0x270u), first = alloc(r, 0x30u), header = alloc(r, 0x20u), list = alloc(r, 0x10u);
    const uint32_t n = 1u + r.small(6), cloths = alloc(r, 0x90u * n);
    g_models[k] = model;
    put32(ram, c + 0x144u, model);
    put32(ram, model, first);
    put32(ram, first + 0x20u, header);
    put32(ram, header + 0x18u, r.u32() & ~1u | (r.chance(2) ? 1u : 0u));
    put32(ram, c + 0x180u, r.chance(3) ? 0u : r.chance(2) ? 1u : r.u32());
    put8(ram, model + 0x260u, (uint8_t)(r.u32() & 0x7Fu) | (r.chance(3) ? 0x80u : 0u));
    put32(ram, c + 0x178u, list);
    put32(ram, list, cloths);
    put16(ram, list + 4u, (uint16_t)(int16_t)((int)r.small(8) - 2));
    if (r.chance(10)) put16(ram, list + 4u, (uint16_t)(0x8000u | r.small(0x8000)));
    for (uint32_t i = 0; i < n; ++i) put8(ram, cloths + 0x90u * i + 0x81u, r.chance(3) ? (uint8_t)(1u + r.small(255)) : 0u);
    hz(c + 0x180u, 1);
    hz(model + 0x260u, 2);
    hz(c + 0x178u, 3);
    hz(list + 4u, 4);
    hz(header + 0x18u, 5);
    hz(c + 0x144u, 6);
    for (uint32_t i = 0; i < n; ++i) hz(cloths + 0x90u * i + 0x80u, 7);
}

static uint32_t g_object, g_camera;
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32());
    for (auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.u32());
    g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    const uint32_t sp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = sp - 0x400u;
    g_winHi = sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = withUpper(r, sp);
    g_entry.r[31][0] = withUpper(r, 0x010F5758u);
    // the class table
    for (int i = 0; i < 14; ++i) put32(ram, 0x01194070u + 4u * i, kClassTargets[r.chance(3) ? r.small(4) : 0]);
    // the object and the camera
    g_object = alloc(r, 0x1200u);
    g_camera = alloc(r, 0x40u);
    const uint32_t k = r.small(8);
    put8(ram, g_object + 8u, k < 3 ? 9u : k < 5 ? 0x16u : k < 7 ? (uint8_t)(9u + r.small(14)) : r.chance(2) ? (uint8_t)(0x16u + r.small(3)) : (uint8_t)r.u32()); // (0x17: index 14, the table's end)
    put8(ram, g_camera + 8u, r.chance(2) ? (uint8_t)(9u + r.small(14)) : (uint8_t)r.u32());
    put8(ram, g_object + 0x1135u, r.chance(2) ? 0u : (uint8_t)(1u + r.small(255)));
    hz(g_object + 0x1134u, 8);
    const uint32_t sepA = alloc(r, 0x200u), sepB = alloc(r, 0x200u);
    g_classes[0] = g_object + 0x20u; g_classes[1] = g_object + 0x90u; g_classes[2] = sepA; g_classes[3] = sepB;
    for (int i = 0; i < 4; ++i) makeClass(r, ram, g_classes[i], i);
    { // class 0: the low page's words
        const uint32_t model = alloc(r, 0x270u), first = alloc(r, 0x30u), header = alloc(r, 0x20u), list = alloc(r, 0x10u);
        put32(ram, 0x144u, model); put32(ram, model, first); put32(ram, first + 0x20u, header);
        put32(ram, 0x178u, list); put32(ram, list, alloc(r, 0x90u)); put16(ram, list + 4u, (uint16_t)r.small(2));
        put32(ram, 0x180u, r.chance(2) ? 0u : 1u);
    }
    // t3view's answers: the object's / camera's +9 byte and +0xc word
    put8(ram, g_object + 9u, (uint8_t)r.small(4));
    put32(ram, g_object + 0xCu, g_classes[r.small(4)]);
    put8(ram, g_camera + 9u, (uint8_t)r.small(4));
    put32(ram, g_camera + 0xCu, r.chance(3) ? 0u : g_classes[r.small(4)]);
    put32(ram, 0x0118CAF8u, r.chance(3) ? 1u : 0u);
    put32(ram, 0x0118CAF4u, r.chance(4) ? 0u : 1u);
    hz(0x0118CAF8u, 9);
    hz(0x0118CAF4u, 9);
    g_entry.r[4][0] = withUpper(r, g_camera);
    g_entry.r[5][0] = withUpper(r, g_object);
    for (int i = 0; i < 2; ++i) g_slotMode[i] = r.small(3);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
}

static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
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
    for (auto &p : kPages) L.push_back(hashMem(ram, p[0], p[1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(4) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;
    case 2: put8(ram, h.a, ram[h.a] ^ 0x80u); break;
    case 3: put32(ram, h.a, get32(ram, g_classes[r.small(4)] + 0x178u)); break;
    case 4: put16(ram, h.a, (uint16_t)(int16_t)((int)r.small(8) - 2)); break;
    case 5: put32(ram, h.a, get32(ram, h.a) ^ 1u); break;
    case 6: put32(ram, h.a, g_models[r.small(4)]); break;
    case 7: put8(ram, h.a + 1u, r.chance(2) ? 0u : 1u); break;
    case 8: put8(ram, h.a + 1u, ram[h.a + 1u] ? 0u : 1u); break;
    default: put32(ram, h.a, get32(ram, h.a) ? 0u : 1u); break;
    }
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { if (target == 0x010F1A20u) SET_GPR_U32(c, 2, g_classes[2]); return; }
    Rng r{record(ram, c, target, ra, sp) | 1};
    hazard(ram, r);
    uint64_t v0 = r.next();
    if (target == 0x010F1A20u) v0 = sxd(r.chance(5) ? 0u : g_classes[r.small(4)]);
    if (!g_quiet)
    {
        for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25}) { uint64_t w[2] = {r.next(), r.next()}; std::memcpy(&c->r[i], w, 16); }
        for (int i = 0; i < 20; ++i) c->f[i] = bitsf(r.u32());
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
}
static void nativeStub(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    g_log->push_back(0x7A71BE00000000ULL | c->pc);
    calleeStub(ram, c, c->pc, GPR_U32(c, 31), GPR_U32(c, 29));
    c->pc = GPR_U32(c, 31);
}
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
namespace decomp_walk
{
    void solidDisp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { nativeStub(rdram, ctx, runtime); }
    void strips(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { nativeStub(rdram, ctx, runtime); }
}
namespace solid_disp { void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { nativeStub(rdram, ctx, runtime); } }
namespace haze_strips { void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { nativeStub(rdram, ctx, runtime); } } // (round NB39 B3: haze_strips.cpp)
static PS2Runtime::RecompiledFunction lookup(uint32_t target)
{
    const int i = target == 0x010F3A08u ? 0 : target == 0x010F3EB8u ? 1 : -1;
    if (i < 0) return nullptr;
    switch (g_slotMode[i])
    {
    case 0: return nullptr;
    case 1: return otherFn;
    default: return i == 1 ? (g_side ? haze_strips::run : decomp_walk::strips) : g_side ? solid_disp::run : decomp_walk::solidDisp;
    }
}
'''

TAIL = r'''
#include <unistd.h>
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010F5920u;
}
static void runSide(int side, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    PS2Runtime::g_lookup = lookup;
    decomp_prefetch::g_ahead = 0;
    if (side == 0) decomp_walk::dispLayoutObjModel(g_ram[0], &c, &g_rt);
    else layout_disp::run(g_ram[1], &c, &g_rt);
    log.push_back(decomp_prefetch::g_ahead);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(1150);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true;
        g_quiet = true;
        std::vector<uint64_t> log;
        R5900Context c;
        const char *names[3] = {"solid (direct)", "skinned + strips (direct)", "skinned, 3 cloths"};
        for (int p = 0; p < 3; ++p)
        {
            Rng r{0x5EEDULL + (uint64_t)p * 1001};
            makeWorld(r);
            uint8_t *ram = g_ram[0];
            g_slotMode[0] = g_slotMode[1] = 2;
            put8(ram, g_object + 8u, 9u);
            put32(ram, 0x01194070u, 0x010F1A98u); // type 9: +0x90
            const uint32_t cls = g_object + 0x90u;
            const uint32_t header = get32(ram, get32(ram, get32(ram, cls + 0x144u)) + 0x20u);
            put32(ram, header + 0x18u, p == 0 ? 0u : 1u);
            put8(ram, cls + 0x10A5u, p == 1 ? 1u : 0u);
            put32(ram, 0x0118CAF8u, 0u);
            put8(ram, g_camera + 8u, 9u);
            put32(ram, 0x0118CAF4u, p == 2 ? 1u : 0u);
            put32(ram, cls + 0x180u, 1u);
            put8(ram, get32(ram, cls + 0x144u) + 0x260u, 0u);
            put16(ram, get32(ram, cls + 0x178u) + 4u, 1u);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 8; ++rep) // (best of 8; the sides' order swapped each rep: no first-runner bias)
                for (int k = 0; k < 2; ++k)
                {
                    const int side = (rep & 1) ? 1 - k : k;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i)
                    {
                        log.clear();
                        runSide(side, c, log);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 8, sides alternating first)\n", names[p], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(2);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, c[0], log[0]);
        runSide(1, c[1], log[1]);
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu)\n", cs, i, log[0].size(), log[1].size());
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0) { ok = false; std::printf("DIFF case %d: r%d\n", cs, r); }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d\n", cs, f); }
        if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d: fcr31\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc %08x %08x\n", cs, c[0].pc, c[1].pc); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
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
                        '    static inline RecompiledFunction (*g_lookup)(uint32_t) = nullptr;\n'
                        '    RecompiledFunction guestFunctionAt(uint32_t a) const { return g_lookup ? g_lookup(a) : nullptr; }\n'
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
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "t3_ps2view.h"\n#include <limits>\n#include <utility>\n')
    open(dsrc, 'w').write(head + W3.PRE + EXTRA_PRE + WORLD + '#include "old_body.inc"\n#include "layout_disp.cpp"\n' + TAIL)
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
            for f in NEWS:
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'walk5-' + f + '.cov.txt'), 'w').write(show)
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
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (NAMES[0], tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb39_walk5_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
