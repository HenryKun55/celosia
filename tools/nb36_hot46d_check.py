#!/usr/bin/env python3
"""nb36_hot46d_check.py (round NB36, docs/decomp_nb36.md): game/overrides/cloth_strip.cpp (gamecore_sub_01397110, a cloth
strip's pass), power_charge.cpp (updatePowerWork) and area_grid.cpp (gamecore_sub_0135AE50, the area grid's refresh), host C++,
against the bodies they replace: decomp_hot46d.cpp's clothPass / powerWork / areaRefresh at git c5768da7 (nb35; round 46's exact
bodies, the round D2 body behind them not compared), all compiled for the host into one driver with the tree's
ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's
default float mode and the game thread's. --cases N runs N cases of each function (fn 0 cloth, 1 power, 2 area; --fn picks one).

Callees: a stand-in both sides share (GetGeometryPointerPosition / clothmath_doubleTensionMove at the live jal words;
GetAnimationClass / GetCharacterClass at theirs, resetAttackPower, getAttackPowerRatio, startAttackEffect; gamecore_sub_01358A68 /
01359898): it records what it can observe (the target, ra, sp; every general register at 128 bits; f12-f15 / f20-f31; VU0 vf18;
hashes of the frame window, the world and the globals), then, from a generator seeded by that record: v0 / v1 (the class records
of the world for the two class getters, odd ones one time in eight), f0; a point at the cloth callees' a0; one time in six a
write into a record the body reads later (a point, the point block's pointer, the strip's count, a list word, a class field, the
power, an object's x / y / layer, a cell word); the caller-saved registers scrambled (half the cases "quiet": only v0 / v1 / f0).
The jal words and the lists' lui / addiu pairs are in both memories.
Compared: the call records in order; after the call every byte of the world (a 256 KB arena, the frame window, the low 8 KB, the
globals 0x11e3e00-0x11e3f00 / 0x1465600-0x1466000 / 0x1468000-0x1468100) and, every 16th case, all 32 MB; every general register
(128 bits), hi / lo, f12-f15 / f20-f31, VU0 vf18, pc. Not compared (read by nothing: nb_abi's IN sets of the callees and the
callers' reads): f0-f11 / f16-f19, fcr31, vf1-vf17 / vf19-vf31, ACC, Q, the VU0 status.

usage: nb36_hot46d_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = 'c5768da7'  # nb35
NEWS = ('cloth_strip.cpp', 'power_charge.cpp', 'area_grid.cpp')

MUTANTS = {  # (file, text, replacement)
    1: ('cloth_strip.cpp', '        v7 = sel<1>(v7, vaddK<1, 1>(v7, bc<L>(v7)));', '        v7 = sel<1>(v7, vaddK<1, 1>(v7, bc<3>(v7)));'),
    # (the first 2 / 6, the limits' compares turned to <= / >, were equivalent on every world: no length or z is ever exactly the
    #  limit; replaced)
    2: ('cloth_strip.cpp', '        const float s = ps2FpuSqrt(flags, fdiv(lim, len));', '        const float s = ps2FpuSqrt(flags, fdiv(len, lim));'),
    3: ('cloth_strip.cpp', '                if (lt(fmul(lx(fr), sc), lowScaled))', '                if (lt(lx(fr), lowScaled))'),
    4: ('cloth_strip.cpp', '                const float up = fadd(pull, y);', '                const float up = fadd(y, y);'),
    5: ('cloth_strip.cpp', '                fr = minLength<5, 2>(fr, v0, t0Set, t0);', '                fr = minLength<3, 2>(fr, v0, t0Set, t0);'),
    6: ('cloth_strip.cpp', '                if (lt(pull, z))', '                if (lt(z, pull))'),
    7: ('cloth_strip.cpp', '                    if (lt(0.0f, lx(bc<1>(fr))))', '                    if (lt(0.0f, lx(bc<0>(fr))))'),
    8: ('cloth_strip.cpp', '            t.setQ(2, v0);\n', ''),
    9: ('cloth_strip.cpp', '            if (t0Set)\n                t.set(8, t0);\n', ''),
    10: ('cloth_strip.cpp', '                tension(p, p + 0x10u, p - 0x10u, kSiteTensionFwd);', '                tension(p, p + 0x10u, p, kSiteTensionFwd);'),
    11: ('cloth_strip.cpp', '            pts = points();\n        }\n        const int32_t last', '        }\n        const int32_t last'),
    12: ('cloth_strip.cpp', '            const uint32_t count = static_cast<uint32_t>(d->count);', '            const uint32_t count = static_cast<uint32_t>(n);'),
    13: ('cloth_strip.cpp', '            if (lt(q, limit))', '            if (lt(limit, q))'),
    14: ('cloth_strip.cpp', '                g.q(p, sel<7>(prev, vaddK<0, 1>(prev, step)));', '                g.q(p, vaddK<0, 1>(prev, step));'),
    15: ('cloth_strip.cpp', '            g.q(sp + 0x10u, diff);\n', ''),
    16: ('power_charge.cpp', '                    v1 = alt ? back : w;', '                    v1 = w;'),
    17: ('power_charge.cpp', '                    if (obj != g.word(nullAt))', '                    if (true)'),
    18: ('power_charge.cpp', "                        const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(v1 & 0xFFFu)) * static_cast<int32_t>(g.word(m->frames + 0xCu));",
         "                        const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(v1 & 0x1FFFu)) * static_cast<int32_t>(g.word(m->frames + 0xCu));"),
    19: ('power_charge.cpp', '            if (count > 0)\n                t.set(3, v1);', '            t.set(3, v1);'),
    20: ('power_charge.cpp', '            rate = fmul(fmul(k, s), inv);', '            rate = fmul(k, inv);'),
    21: ('power_charge.cpp', '                rateOf(kSiteAnim3, rate12);', '                rateOf(kSiteAnim3, rate13);'),
    22: ('power_charge.cpp', '                    t.set(3, charging ? 1u : 0u);\n', ''),
    23: ('power_charge.cpp', '        if (flag != 0 && first0 != first1)', '        if (flag != 0 && first0)'),
    24: ('power_charge.cpp', '                g.flt(kPower, lt(hundred, p) ? hundred : p);', '                g.flt(kPower, p);'),
    25: ('power_charge.cpp', '                        t.setF(12, t.f(0));\n', ''),
    26: ('power_charge.cpp', '        t.set64(2, first0 ? 1u : 0u);', '        t.set64(2, charging ? 1u : 0u);'),
    27: ('area_grid.cpp', '            if (!(x < w) || y < 0)', '            if (!(x <= w) || y < 0)'),
    28: ('area_grid.cpp', '        if (px >= 0 && px < grid->width && py < 0) // (the MIPS\'s mult in the y test\'s delay slot)', '        if (false)'),
    29: ('area_grid.cpp', '            if (lt(f, 0.0f))\n                f = -f;', '            if (lt(f, -1.0f))\n                f = -f;'),
    30: ('area_grid.cpp', '                        if (ob->x < start || !(ob->x < start + g.shalf(span + 4u)) || g.shalf(span + 2u) != ob->y)',
         '                        if (ob->x < start || !(ob->x <= start + g.shalf(span + 4u)) || g.shalf(span + 2u) != ob->y)'),
    31: ('area_grid.cpp', '                    away = area != rec && g.word(cell(index(px, py)) + 0x14u) == 0u;', '                    away = area != rec;'),
    32: ('area_grid.cpp', '                    away = area != 0u && g.p<Area>(area)->kind == 3u && g.word(cell(at) + 0x14u) == 0u;',
         '                    away = area != 0u && g.p<Area>(area)->kind == 3u;'),
    33: ('area_grid.cpp', '            v0 = sx(static_cast<uint32_t>(dy));', '            v0 = sx(static_cast<uint32_t>(range));'),
    34: ('area_grid.cpp', '                readd(o, case0 ? 0x0135B078u : 0x0135B410u);\n                v0 = 1u;', '                readd(o, case0 ? 0x0135B078u : 0x0135B410u);'),
    35: ('area_grid.cpp', '            t.set(5, static_cast<uint32_t>(o->x));', '            t.set(5, static_cast<uint32_t>(o->y));'),
    36: ('area_grid.cpp', '        auto layerKind = [&](int32_t idx, uint32_t layer) -> uint32_t { return idx == -1 ? 7u : g.word(cell(idx) + (layer << 2) + 8u) & 0xFu; };',
         '        auto layerKind = [&](int32_t idx, uint32_t layer) -> uint32_t { return idx == -1 ? 7u : g.word(cell(idx) + (layer << 2) + 8u) & 0x7u; };'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kGlob[3][2] = {{0x011E3E00u, 0x011E3F00u}, {0x01465600u, 0x01466000u}, {0x01468000u, 0x01468100u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn;
static uint32_t g_top;
static int g_benchPath = -1;
static uint32_t g_anim[2], g_chara[2]; // the class getters' records
static uint32_t g_objs[8]; static int g_nObjs;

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
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void both32(uint32_t a, uint32_t v) { put32(g_ram[0], a, v); put32(g_ram[1], a, v); }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }
static uint32_t smallVal(Rng &r)
{
    switch (r.small(6))
    {
    case 0: return r.chance(2) ? 0u : 0x80000000u;
    case 1: return val(r, -0.4, 0.4);
    case 2: return fbits(rf(r, -0.05, 0.05));
    default: return val(r, -1.5, 1.5);
    }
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
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }
static void jal(uint32_t site, uint32_t target) { both32(site, 0x0C000000u | (target >> 2)); }

// ---- the cloth strip ----
static void worldCloth(Rng &r, uint8_t *ram)
{
    jal(0x01397370u, 0x01131D80u); jal(0x01397414u, 0x01131D80u);
    jal(0x013973A8u, 0x01139B30u); jal(0x013973F0u, 0x01139B30u); jal(0x0139745Cu, 0x01139B30u);
    const int32_t n = g_benchPath >= 0 ? 8 : 2 + (int32_t)r.small(r.chance(3) ? 3 : 9);
    const int32_t fixed = g_benchPath >= 0 ? 2 : r.chance(3) ? 0 : (int32_t)r.small((uint32_t)(n - 1));
    const uint32_t strip = alloc(r, 0x80u), def = alloc(r, 0x30u), prm = alloc(r, 0x10u), blk = alloc(r, 0x20u);
    const uint32_t pts = alloc(r, 16u * (uint32_t)(n + 12)) + 0x40u, tr = alloc(r, 0x90u);
    for (uint32_t a = strip; a < strip + 0x80u; a += 4) put32(ram, a, r.u32());
    put32(ram, strip, def); put32(ram, strip + 0xCu, blk);
    ram[(strip + 0x71u) & PS2_RAM_MASK] = (uint8_t)fixed;
    put32(ram, def + 8u, (uint32_t)n); put32(ram, def + 0x28u, prm);
    put32(ram, prm + 4u, r.chance(10) ? oddBits(r) : fbits(rf(r, 0.05, 0.6)));
    put32(ram, prm + 8u, r.chance(10) ? oddBits(r) : fbits(rf(r, 0.5, 30)));
    put32(ram, blk + 0x10u, pts);
    for (int k = -4; k < n + 8; ++k) putVec(ram, r, pts + 16u * (uint32_t)k, -2, 2);
    // the matrices: near the identity (small values: the limits' branches) or any
    for (int m = 0; m < 2; ++m)
    {
        const uint32_t base = tr + 0x40u * (uint32_t)m;
        const bool id = r.chance(2);
        for (int i = 0; i < 4; ++i)
            for (int k = 0; k < 4; ++k)
                put32(ram, base + 16u * i + 4u * k, id ? (i == k ? (r.chance(5) ? fbits(rf(r, 0.5, 1.5)) : 0x3F800000u) : (i == 3 && k < 3 ? smallVal(r) : (r.chance(4) ? fbits(rf(r, -0.1, 0.1)) : 0u))) : val(r, -1.5, 1.5));
    }
    if (r.chance(2)) for (int k = 0; k < n; ++k) for (int i = 0; i < 4; ++i) put32(ram, pts + 16u * k + 4u * i, i == 3 ? 0x3F800000u : smallVal(r));
    put32(ram, tr + 0x80u, r.chance(8) ? oddBits(r) : fbits(rf(r, -0.3, 0.3)));
    put32(ram, tr + 0x84u, r.chance(8) ? oddBits(r) : fbits(rf(r, -0.3, 0.5)));
    put32(ram, tr + 0x88u, r.chance(6) ? r.u32() : (uint32_t)((int32_t)r.small(5) - 1));
    g_entry.r[4][0] = withUpper(r, strip);
    g_entry.r[6][0] = withUpper(r, tr);
    for (int k = 0; k < n; ++k) hz(pts + 16u * k, 2);
    hz(blk + 0x10u, 1); hz(def + 8u, 3);
    hz(pts + 16u * (n - 1), 2); hz(pts + 16u * (n - 2), 2);
}

// ---- the power charge ----
static const uint32_t kPairs[22][2] = {
    {0x013578ECu, 0x013578F4u}, {0x01357914u, 0x01357918u}, {0x013578ECu, 0x01357994u}, {0x013579B0u, 0x013579B4u},
    {0x01357A88u, 0x01357A90u}, {0x01357AA8u, 0x01357AACu}, {0x01357A88u, 0x01357B28u}, {0x01357B40u, 0x01357B44u},
    {0x01357A88u, 0x01357BC4u}, {0x01357BFCu, 0x01357C00u}, {0x01357A88u, 0x01357C7Cu}, {0x01357C98u, 0x01357C9Cu},
    {0x01357BC8u, 0x01357BD0u}, {0x01357D78u, 0x01357D7Cu}, {0x01357BC8u, 0x01357DC8u}, {0x01357DE0u, 0x01357DE4u},
    {0x01357BC8u, 0x01357E64u}, {0x01357E7Cu, 0x01357E80u}, {0x01357BC8u, 0x01357EFCu}, {0x01357F18u, 0x01357F1Cu},
    {0x0135807Cu, 0x01358084u}, {0x0135809Cu, 0x013580A0u}};
static void link(uint32_t hi, uint32_t lo, uint32_t a)
{
    const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
    both32(hi, 0x3C020000u | h); both32(lo, 0x24420000u | l);
}
static uint32_t g_values[16]; static int g_nValues;
static void worldPower(Rng &r, uint8_t *ram)
{
    jal(0x013578E4u, 0x010BA7A8u); jal(0x01357A38u, 0x010BA7A8u); jal(0x01357D1Cu, 0x010BA7A8u); jal(0x01357F9Cu, 0x010BA7A8u);
    jal(0x01357FD0u, 0x010C0A70u); jal(0x01358038u, 0x010C0A70u);
    // the motion objects and their slot words
    uint32_t objs[6], slots[8];
    const uint32_t nullObj = alloc(r, 0x20u);
    g_nValues = 0;
    for (int i = 0; i < 6; ++i)
    {
        objs[i] = i == 5 ? nullObj : alloc(r, 0x20u);
        const uint32_t fr = alloc(r, 0x10u);
        put32(ram, objs[i] + 8u, fr); put32(ram, fr + 0xCu, r.chance(6) ? r.u32() : 4u + 4u * r.small(8));
        put32(ram, objs[i] + 0x10u, r.chance(4) ? r.u32() : 0x00900000u + 0x100u * r.small(64));
        hz(fr + 0xCu); hz(objs[i] + 0x10u);
    }
    // the lists (the null words and the list records within +-32 KB of 0x00810000, the pairs' lui base)
    const uint32_t savedTop = g_top;
    g_top = 0x00809000u;
    for (int s = 0; s < 8; ++s) { slots[s] = alloc(r, 4u); put32(ram, slots[s], s == 7 ? 0u : objs[r.small(6)]); }
    uint32_t addr[22];
    for (int k = 0; k < 22; ++k)
    {
        if (k & 1) { addr[k] = alloc(r, 4u); put32(ram, addr[k], r.chance(3) ? nullObj : r.chance(2) ? 0u : r.u32()); continue; }
        const uint32_t list = alloc(r, 0x20u);
        addr[k] = list;
        const int32_t count = r.chance(10) ? -(int32_t)r.small(3) : (int32_t)r.small(6);
        const uint32_t words = alloc(r, 4u * 8u);
        put32(ram, list + 0xCu, (uint32_t)count); put32(ram, list + 0x10u, words);
        for (int i = 0; i < 8; ++i)
        {
            const uint32_t at = words + 4u * i;
            uint32_t w;
            if (r.chance(8)) w = r.u32() & 0xFFFC0000u; // no back pointer
            else
            {
                const uint32_t slot = slots[r.small(8)];
                w = ((r.small(r.chance(4) ? 4096 : 4)) << 18) | ((at - slot) & 0x3FFFFu) | (r.chance(8) ? (r.u32() & 0xC0000000u) : 0u);
            }
            put32(ram, at, w);
            const uint32_t off = w & 0x3FFFFu;
            if (off != 0u)
            {
                const uint32_t obj = get32(ram, at - off);
                if (obj != 0u && g_nValues < 16) g_values[g_nValues++] = get32(ram, obj + 0x10u) + (((w >> 18) & 0xFFFu) * get32(ram, get32(ram, obj + 8u) + 0xCu));
            }
            if (i < 3) hz(at);
        }
        hz(list + 0xCu, 4);
    }
    if (g_top > 0x00817F00u) std::abort();
    g_top = savedTop < 0x00818000u ? 0x00818000u : savedTop;
    for (int k = 0; k < 22; ++k) link(kPairs[k][0], kPairs[k][1], addr[k]);
    auto motion = [&]() { return g_nValues && !r.chance(5) ? g_values[r.small(g_nValues)] : r.chance(2) ? 0u : r.u32(); };
    for (int i = 0; i < 2; ++i)
    {
        g_anim[i] = alloc(r, 0x20u);
        put32(ram, g_anim[i], motion()); put32(ram, g_anim[i] + 4u, motion());
        put32(ram, g_anim[i] + 0x1Cu, r.chance(10) ? oddBits(r) : fbits(rf(r, 0, 3)));
        g_chara[i] = alloc(r, 0x380u);
        ram[(g_chara[i] + 0x360u) & PS2_RAM_MASK] = r.chance(3) ? 0u : (uint8_t)r.u32();
        hz(g_anim[i]); hz(g_chara[i] + 0x360u, 5);
    }
    both32(0x011E3EE8u, r.chance(10) ? oddBits(r) : fbits(r.chance(4) ? rf(r, 98, 102) : rf(r, 0, 100)));
    both32(0x014657D0u, r.chance(10) ? oddBits(r) : fbits(rf(r, 0, 2)));
    hz(0x011E3EE8u, 6);
    g_entry.r[4][0] = withUpper(r, 0x00830000u + 16u * r.small(64));
    for (int i : {12, 13, 14}) g_entry.f[i] = r.chance(10) ? bitsf(oddBits(r)) : rf(r, 0.1, 50);
}

// ---- the area grid ----
static void worldArea(Rng &r, uint8_t *ram)
{
    const int32_t w = g_benchPath >= 0 ? 4 : (int32_t)r.small(6), h = g_benchPath >= 0 ? 4 : (int32_t)r.small(6);
    const uint32_t cells = alloc(r, 24u * (uint32_t)(w * h + 4)) + 24u;
    uint32_t areas[4];
    for (int i = 0; i < 4; ++i)
    {
        areas[i] = alloc(r, 0x20u);
        put32(ram, areas[i], r.chance(3) ? 3u : r.small(8));
        const int32_t ns = r.chance(5) ? -1 : (int32_t)r.small(4);
        const uint32_t sp = alloc(r, 8u * 4u);
        put32(ram, areas[i] + 0x14u, (uint32_t)ns); put32(ram, areas[i] + 0x18u, sp);
        for (int k = 0; k < 4; ++k)
        {
            put16(ram, sp + 8u * k, (uint16_t)((int32_t)r.small(w + 2) - 1));
            put16(ram, sp + 8u * k + 2u, (uint16_t)((int32_t)r.small(h + 2) - 1));
            put16(ram, sp + 8u * k + 4u, (uint16_t)((int32_t)r.small(4) - (r.chance(6) ? 1 : 0)));
        }
    }
    for (int i = -1; i < w * h + 3; ++i)
    {
        const uint32_t c = cells + 24u * (uint32_t)i;
        for (uint32_t k = 0; k < 24; k += 4) put32(ram, c + k, r.u32());
        for (uint32_t k = 8; k < 16; k += 4) put32(ram, c + k, (r.u32() & ~0xFu) | (r.chance(3) ? 6u : r.small(16)));
        put32(ram, c + 0x10u, r.chance(4) ? 0u : areas[r.small(4)]);
        put32(ram, c + 0x14u, r.chance(2) ? 0u : 1u + r.small(3));
        if (i >= 0 && i < 6) { hz(c + 0x14u, 7); hz(c + 8u); }
    }
    for (uint32_t a = 0x01465E00u; a < 0x01465F80u; a += 4) both32(a, r.u32());
    both32(0x01465E80u + 8u, cells); both32(0x01465E80u + 0x48u, (uint32_t)w); both32(0x01465E80u + 0x4Cu, (uint32_t)h);
    both32(0x01465E54u, r.small(3)); both32(0x01465E58u, r.chance(8) ? r.u32() : r.small(3));
    static const uint32_t kCases[3] = {0x0135AF78u, 0x0135B1C8u, 0x0135B328u};
    for (int k = 0; k < 6; ++k) both32(0x014680C0u + 4u * k, r.chance(12) ? r.u32() : kCases[r.small(3)]);
    const int no = g_benchPath >= 0 ? 6 : (int)r.small(7);
    uint32_t prev = 0u;
    g_nObjs = 0;
    for (int i = 0; i < no; ++i)
    {
        const uint32_t o = alloc(r, 0x20u);
        put32(ram, o, (uint32_t)((int32_t)r.small(w + 4) - 2)); put32(ram, o + 4u, (uint32_t)((int32_t)r.small(h + 4) - 2));
        put32(ram, o + 8u, r.small(3)); put32(ram, o + 0x18u, 0u);
        if (prev) put32(ram, prev + 0x18u, o); else both32(0x01465F14u, o);
        prev = o;
        g_objs[g_nObjs++] = o;
        hz(o, 8); hz(o + 4u, 8); hz(o + 8u, 9);
    }
    if (!no) both32(0x01465F14u, 0u);
    hz(0x01465E58u, 8);
    g_entry.r[4][0] = withUpper(r, (uint32_t)((int32_t)r.small(w + 2) - 1));
    g_entry.r[5][0] = withUpper(r, (uint32_t)((int32_t)r.small(h + 2) - 1));
    g_entry.r[6][0] = withUpper(r, (uint32_t)((int32_t)r.small(w + 2) - 1));
    g_entry.r[7][0] = withUpper(r, (uint32_t)((int32_t)r.small(h + 2) - 1));
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0xB0u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    std::memset(g_ram[0], 0, kLowHi);
    if (g_fn == 0) worldCloth(r, ram);
    else if (g_fn == 1) worldPower(r, ram);
    else worldArea(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x010C7000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    for (auto &gl : kGlob) std::memcpy(g_ram[1] + gl[0], ram + gl[0], gl[1] - gl[0]);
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
    return a >= kArena && a + n <= kArena + kArenaSize;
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
    { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[18], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    for (auto &gl : kGlob) L.push_back(hashMem(ram, gl[0], gl[1]));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0, uint64_t v1)
{
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, get32(ram, h.a) + 16u * r.small(3)); break; // the point block's pointer
        case 2: putVec(ram, r, h.a, -2, 2); break;
        case 3: put32(ram, h.a, get32(ram, h.a) + r.small(3)); break;        // the strip's count
        case 4: put32(ram, h.a, r.small(6)); break;                          // a list's count
        case 5: ram[h.a & PS2_RAM_MASK] = r.chance(2) ? 0u : (uint8_t)r.u32(); break;
        case 6: put32(ram, h.a, fbits(rf(r, 90, 110))); break;
        case 7: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;
        case 8: put32(ram, h.a, (uint32_t)((int32_t)r.small(8) - 2)); break; // an object's x / y, the range
        case 9: put32(ram, h.a, r.small(3)); break;                          // an object's layer
        default: put32(ram, h.a, r.u32()); break;
        }
    }
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && i != 3 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    { uint64_t w[2]; std::memcpy(w, &c->r[3], 16); w[0] = v1; std::memcpy(&c->r[3], w, 16); }
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (i != 18 && !r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4);
    if (g_bench)
    {
        if (target == 0x010BA7A8u) SET_GPR_U64(c, 2, g_anim[0]);
        if (target == 0x010C0A70u) SET_GPR_U64(c, 2, g_chara[0]);
        c->f[0] = 1.25f; return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next(), v1 = r.next();
    if (target == 0x010BA7A8u) v0 = r.chance(8) ? sxd(g_anim[1] + 4u * r.small(3)) : sxd(g_anim[r.small(2)]);
    if (target == 0x010C0A70u) v0 = r.chance(8) ? sxd(g_chara[1] + r.small(3)) : sxd(g_chara[r.small(2)]);
    const float f0 = r.chance(10) ? bitsf(oddBits(r)) : rf(r, -2, 2);
    if ((target == 0x01131D80u || target == 0x01139B30u) && inWorld(a0, 16) && !r.chance(4)) putVec(ram, r, a0 & ~15u, -2, 2);
    scramble(ram, c, r, v0, v1);
    c->f[0] = f0;
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[3] = {0x01397110u, 0x01357898u, 0x0135AE50u};
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntry[g_fn];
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
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB[3] = {decomp_hot46d::clothPass, decomp_hot46d::powerWork, decomp_hot46d::areaRefresh};
    const Body newB[3] = {cloth_strip::pass, power_charge::charge, area_grid::refresh};
    static const char *kName[3] = {"gamecore_sub_01397110 (cloth)", "updatePowerWork", "gamecore_sub_0135AE50 (area)"};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 3; ++fn)
        {
            g_fn = fn;
            g_benchPath = 0;
            Rng r{0x5EEDULL + (uint64_t)fn * 1001};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2];
            for (int rep = 0; rep < 2; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    // (each side starts from the same memory: the bodies write the world)
                    uint8_t *keep = (uint8_t *)std::malloc(PS2_RAM_SIZE);
                    std::memcpy(keep, g_ram[side], PS2_RAM_SIZE);
                    Body b = side ? newB[fn] : oldB[fn];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                    ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                    std::memcpy(g_ram[side], keep, PS2_RAM_SIZE);
                    std::free(keep);
                }
            std::printf("BENCH fn %d %s old %.1f new %.1f ns a call (instant callees; the same world every call)\n", fn, kName[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[3] = {0, 0, 0}, done[3] = {0, 0, 0}, calls = 0, hazard = 0, badAll = 0;
    for (int cs = 0; cs < cases * (only >= 0 ? 1 : 3); ++cs)
    {
        g_case = cs;
        g_fn = only >= 0 ? only : cs % 3;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazard += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldB[g_fn], c[0], log[0]);
        runSide(1, newB[g_fn], c[1], log[1]);
        ++done[g_fn];
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
            std::printf("DIFF case %d fn %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, g_fn, i, k,
                        (unsigned long long)log[0][k], i - k, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (auto &gl : kGlob) ok &= cmpRegion(gl[0], gl[1], "globals", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, g_fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, g_fn); }
        for (int f : {12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, g_fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        if (std::memcmp(&c[0].vu0_vf[18], &c[1].vu0_vf[18], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf18\n", cs, g_fn); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, g_fn); }
        if (!ok) { ++bad[g_fn]; ++badAll; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (badAll > 40) break; }
    }
    for (int fn = 0; fn < 3; ++fn) std::printf("FN %d %u %u\n", fn, done[fn], bad[fn]);
    std::printf("RESULT %u %u %u %u\n", done[0] + done[1] + done[2], badAll, calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot46d.cpp at nb35 up to the round D2 part: the three round 46 bodies (their registrations are empty here)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46d.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('// =====================================================================================================================\n// Round D2', 1)[0]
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
    # (the old body's fallback names sotc_decomp::recompiled; it is never called)
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB.replace(
        '#define SOTC_DECOMP_FUNCTION(address, name, fn)',
        'namespace sotc_decomp { inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); } }\n#define SOTC_DECOMP_FUNCTION(address, name, fn)'))
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    for n in NEWS:
        src = open(os.path.join(WT, 'game/overrides', n)).read()
        if mutant and MUTANTS[mutant][0] == n:
            _, x, y = MUTANTS[mutant]
            assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
            src = src.replace(x, y, 1)
        open(os.path.join(inc, n), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + WORLD + TAIL)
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
    ap.add_argument('--seed', type=int, default=36)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'hd-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * 4
    per = [[0, 0] for _ in range(3)]
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('FN'):
                _, fn, d, b = line.split()
                per[int(fn)][0] += int(d)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for fn, name in enumerate(('gamecore_sub_01397110 (cloth)', 'updatePowerWork', 'gamecore_sub_0135AE50 (area)')):
        print('  %-32s %6d cases, %d differ' % (name, per[fn][0], per[fn][1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb36_hot46d_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
