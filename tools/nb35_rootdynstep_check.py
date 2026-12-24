#!/usr/bin/env python3
"""nb35_rootdynstep_check.py (round NB35, docs/decomp_nb35.md): game/overrides/root_dyn_step.cpp (run = GetCharaRootDynamics
as host C++) against the body it replaces: decomp_hot47d.cpp's rootDynamics at git nb34 (round 47's statements on the thread's
context), both compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing
-ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game thread's.

The world: a character class (and a second one), its records (the rotation / position / previous position, the geometry record,
the interp record, the layout with its scale, position records and link callback, the parent record), the dynamics kinds: 12
handle cells, each the kind word of one of the 33 relocated lui / lw pairs the code compares with (all of them in one 64 KB page,
values drawn from the cells with repeats, so every kind and the order of the comparisons is reached), each cell's handler table
(0x10-byte records: a target handle whose element is 0, the class's old kind or another, a callback), the null tables' words, the
three relocated defaults (lui / addiu), the three boot-ELF jal sites. Values realistic or odd (+-0, denormals, huge,
exponent-255 patterns); the whole register file random at entry.

Callees: a stand-in both sides share. It records what it can observe (the target, ra, sp; every general register at 128 bits;
f12 / f13 / f20-f31; VU0 vf5-vf10, vf18; hashes of the frame window and the world), then, from a generator seeded by that record:
v0 (GetCharacterClass: the class, the other class or 0; CheckLegalCollisionGP 0 / 1; GetGeometryPointerObject: the object,
another or 0; GetLayoutClass: the layout or 0; IsParentCharOrLwsOrient: 0 or the parent record; else random), a vector at a0;
one time in six a write into a record the body reads later (the frame's slots a step writes, the class's flags and pointers, the
kind words); the caller-saved registers scrambled (half the cases "quiet": only v0).
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB,
the code page of the relocated words) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f12 / f13 /
f20-f31, VU0 vf5-vf10 and vf18, pc. Not compared (read by nothing: nb_abi's IN sets of every callee and the callers' reads;
tools/nb32kit/cfc1scan.py): f0-f11 / f14-f19 at the end, fcr31, vf4, vf11-vf17, ACC, Q, the VU0 status.

usage: nb35_rootdynstep_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
OTHER_STUBS = {
    'd1_native.h': '#pragma once\n#define D1_ALIAS(address, name, sw, old)\n',
    'pf10.h': '#pragma once\nnamespace pf10 { namespace probe {\n'
              'enum Table : uint32_t { kGeo = 1, kRoot = 2, kXz = 3, kWhole = 4 };\n'
              'struct Object { explicit Object(uint32_t) {} };\n'
              'inline bool playerNow() { return false; }\n'
              'struct Scope { Scope(uint32_t, bool, uint32_t) {} };\n} }\n',
}

MUTANTS = {  # (text, replacement) in root_dyn_step.cpp
    1: ('        n = sel<1>(n, vaddK<1, 1>(n, bc<3>(n)));\n        g.q(q, vmul(v, splat(vuRsqrt(1.0f, lx(n)))));', '        g.q(q, vmul(v, splat(vuRsqrt(1.0f, lx(n)))));'),
    2: ('            t.setF(15, t.f(23));', '            t.setF(15, t.f(22));'),
    # (the first 3 (unparent written 0 when not asked) was equivalent: the slot is still the prologue's 0 there; replaced)
    3: ('            if (flag)\n                fr->unparent = 1u;', '            if (!flag)\n                fr->unparent = 1u;'),
    4: ('            g.byte(geo2 + 0x8Eu, g.byte(cls + 0x124u));', '            g.byte(geo2 + 0x8Eu, g.byte(cls + 0x125u));'),
    5: ('            if (table == 0u || table == kindWord(hi, lo))', '            if (table == 0u)'),
    6: ('            const uint32_t index = (w >> 18) & 0xFFFu;', '            const uint32_t index = (w >> 18) & 0x7FFu;'),
    7: ('            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));', '            t.hiLo(sx(static_cast<uint32_t>(product)), sx(static_cast<uint32_t>(product >> 32)));'),
    8: ('            v5 = sel<7>(v5, vmul(v5, bc<0>(v6)));\n            g.q(sp + 0x10u, v5);', '            v5 = vmul(v5, bc<0>(v6));\n            g.q(sp + 0x10u, v5);'),
    9: ('            v5 = g.q(g.word(c2 + 0x1070u) == 1u ? c2 + 0x1080u : c2);', '            v5 = g.q(g.word(c2 + 0x1070u) != 0u ? c2 + 0x1080u : c2);'),
    10: ('            if (le(1.0f, t.f(22)))\n                g.q(s4, g.q(sp + 0x20u));', '            if (lt(1.0f, t.f(22)))\n                g.q(s4, g.q(sp + 0x20u));'),
    11: ('                const V v9 = vadd(vmul(v5, bc<0>(v7)), vmul(v6, bc<3>(v8)));', '                const V v9 = vadd(vmul(v6, bc<0>(v7)), vmul(v5, bc<3>(v8)));'),
    12: ('            g.word(c2 + 0x3Cu, 0u);', '            g.word(c2 + 0x38u, 0u);'),
    # (the first 13 (vf18.w from the position, not 1) was equivalent: the body writes the position's w = 1 just before; replaced)
    13: ('            const V v10 = apply4<1, 0>(m.r0, m.r1, m.r2, v18, v8);', '            const V v10 = apply4<1, 0>(m.r0, m.r2, m.r1, v18, v8);'),
    14: ('            if (g.word(c1 + 0x124u) != 0u && g.word(c1 + 0xF0u) - 2u < 2u)', '            if (g.word(c1 + 0x124u) != 0u && g.word(c1 + 0xF0u) - 2u < 3u)'),
    15: ('                t.set64(6, t.get(18));\n                call(kLinkByDBPos, 0x010DABD0u);', '                t.set64(6, sx(sp + 0x20u));\n                call(kLinkByDBPos, 0x010DABD0u);'),
    16: ('            if (s0 == object())\n                return;', '            if (static_cast<uint32_t>(s0) == fr->object)\n                return;'),
    17: ('        t.set64(22, st.lui(kSiteS6));', '        t.set64(22, sx(kSiteS6));'),
    18: ('            if (g.sbyte(cls + 0x529u) != 0 && fp != oldKind)', '            if (g.sbyte(cls + 0x529u) != 0)'),
    # (the first 19 (the old kind not re-read after the rotation's change) was equivalent: nothing writes +0x438 in between; replaced)
    19: ('                oldKind = sx(g.word(cls + 0x438u));\n                s7Site = 0x010DA0E4u;', '                oldKind = sx(g.word(cls + 0x438u));\n                s7Site = 0x010DA078u;'),
    20: ('                const bool small = lt(g.flt(layout + 0x90u), kHundredth) || lt(g.flt(layout + 0x94u), kHundredth) || lt(g.flt(layout + 0x9Cu), kHundredth);',
         '                const bool small = lt(g.flt(layout + 0x90u), kHundredth) || lt(g.flt(layout + 0x94u), kHundredth) || lt(g.flt(layout + 0x98u), kHundredth);'),
    21: ('                    s1 = 0u;\n', ''),
    # (the first 22 (le for lt in the 0.01 clamp) was equivalent: equal keys are equal bits there; replaced)
    22: ('            st.stepArgs();\n            g.flt(sp + 4u, y);\n            st.call(kXzFit, 0x010DA56Cu);', '            st.stepArgs();\n            g.flt(sp + 8u, y);\n            st.call(kXzFit, 0x010DA56Cu);'),
    23: ('            return ret == 0x010DA9C4u ? ret : ret + 4u;', '            return ret + 4u;'),
    24: ('            if (lt(0.0f, v))\n                g.flt(cls + 0x34u, fadd(v, fmul(t.f(21), -20.0f)));', '            if (lt(0.0f, v))\n                g.flt(cls + 0x34u, fadd(v, fmul(t.f(21), 20.0f)));'),
    25: ('            if (flag35d != 0 || g.sbyte(cls + 0x361u) != 0)', '            if (flag35d != 0)'),
    26: ('            v6 = sel<2>(v6, vadd(v6, bc<3>(k)));', '            v6 = sel<4>(v6, vadd(v6, bc<3>(k)));'),
    27: ('            a = sel<8>(a, vadd(acc, vmul(k, bc<2>(a))));', '            a = sel<8>(a, vadd(acc, vmul(k, bc<1>(a))));'),
    28: ('            t.setQ(2, b);', '            t.set(2, bits(lx(b)));'),
    29: ('        else if (fp == st.kindWord(0x010DA7FCu, 0x010DA950u))\n            a1Site = guestStep(kPendulum, 0x010DA984u);\n', ''),
    30: ('            t.set(5, bits(-1.0f));', '            t.set(5, bits(1.0f));'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPage = 0x00840000u; // the relocated words' targets (four 64 KB pages)
static const uint32_t kCodeLo = 0x010D9F00u, kCodeHi = 0x010DAE00u;
// the lui sites and the lo sites of the kind words (all lw), the null tables (lw), the defaults (addiu)
static const uint32_t kHiSites[] = {0x010D9FE4u, 0x010DA060u, 0x010DA06Cu, 0x010DA078u, 0x010DA0E4u, 0x010DA458u, 0x010DA46Cu, 0x010DA478u,
                                    0x010DA484u, 0x010DA490u, 0x010DA4C0u, 0x010DA57Cu, 0x010DA588u, 0x010DA5C0u, 0x010DA608u, 0x010DA648u,
                                    0x010DA688u, 0x010DA6C8u, 0x010DA6D4u, 0x010DA710u, 0x010DA770u, 0x010DA7FCu, 0x010DA958u, 0x010DA510u,
                                    0x010DA570u, 0x010DA9C4u, 0x010DA638u, 0x010DA678u, 0x010DA6B8u, 0x010DA988u, 0x010DA704u, 0x010DA7F0u,
                                    0x010DA998u, 0x010DA278u, 0x010DA2D8u, 0x010DA120u, 0x010DA20Cu, 0x010DA3FCu};
static const uint32_t kKindLo[] = {0x010DA040u, 0x010DA064u, 0x010DA0E8u, 0x010DA45Cu, 0x010DA464u, 0x010DA470u, 0x010DA47Cu, 0x010DA488u,
                                   0x010DA494u, 0x010DA4B8u, 0x010DA518u, 0x010DA520u, 0x010DA580u, 0x010DA5B8u, 0x010DA600u, 0x010DA640u,
                                   0x010DA680u, 0x010DA6C0u, 0x010DA6CCu, 0x010DA708u, 0x010DA768u, 0x010DA7B8u, 0x010DA7C0u, 0x010DA950u,
                                   0x010DA990u, 0x010DA9C8u};
static const uint32_t kNullLo[] = {0x010DA27Cu, 0x010DA300u};
static const uint32_t kDefLo[] = {0x010DA128u, 0x010DA214u, 0x010DA404u};
static const uint32_t kJal[3][2] = {{0x010DA720u, 0x001BCA40u}, {0x010DACD4u, 0x001C6550u}, {0x010DAD28u, 0x001C6550u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static uint32_t g_top;
static uint32_t g_spare[4];   // records a hazard write may put in a pointer
static uint32_t g_cells[12];  // the kind cells (the kind words' values)
static uint32_t g_cls[2], g_obj[2], g_layout, g_parent;
static int g_benchPath = -1;  // the bench: the kind (an index into kKindLo's step kinds), -1 none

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
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); if (r.chance(2)) put32(ram, a + 12u, 0x3F800000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }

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

// a handle cell at `cell` whose element is `want` (or a table-less / null-table one); the holder words are below every cell
static uint32_t g_holders, g_holderNext;
static uint32_t holderSlot() { const uint32_t h = g_holderNext; g_holderNext += 0x10u; if (g_holderNext > g_holders + 0x800u) std::abort(); return h; }
static void handle(Rng &r, uint8_t *ram, uint32_t cell, uint32_t want, uint32_t nullWordAt)
{
    switch (r.small(10))
    {
    case 0: put32(ram, cell, r.u32() & 0xFFFC0000u); return;               // no back offset: 0
    case 1: { const uint32_t holder = holderSlot(); put32(ram, holder, 0u); put32(ram, cell, (cell - holder) | (r.small(8) << 18)); return; }
    case 2: { const uint32_t holder = holderSlot(); put32(ram, holder, get32(ram, nullWordAt)); put32(ram, cell, (cell - holder) | (r.small(8) << 18)); return; }
    default: break;
    }
    const uint32_t holder = holderSlot();
    const uint32_t table = alloc(r, 0x20u), desc = alloc(r, 0x10u);
    const uint32_t index = r.chance(8) ? r.small(0x1000u) : r.small(6);
    const uint32_t stride = r.chance(6) ? r.u32() : 0x10u * (1u + r.small(4));
    put32(ram, desc + 0xCu, stride);
    put32(ram, table + 8u, desc);
    put32(ram, table + 0x10u, want - index * stride);
    put32(ram, holder, table);
    put32(ram, cell, (index << 18) | (cell - holder) | (r.chance(4) ? 0xC0000000u : 0u));
}

static uint32_t makeClass(Rng &r, uint8_t *ram)
{
    const uint32_t cls = alloc(r, 0x1100u);
    for (uint32_t a = cls; a < cls + 0x1100u; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32() & 0x3FFFFFFFu);
    putQuat(ram, r, cls + 0x4B0u);
    const uint32_t quat = alloc(r, 0x10u), pos = alloc(r, 0x10u), prev = alloc(r, 0x10u), geo = alloc(r, 0xA0u), rec = alloc(r, 0x70u);
    putQuat(ram, r, quat); putVec(ram, r, pos, -50, 50); putVec(ram, r, prev, -50, 50);
    for (uint32_t a = geo; a < geo + 0xA0u; a += 4) put32(ram, a, val(r, -3, 3));
    for (uint32_t a = rec; a < rec + 0x70u; a += 4) put32(ram, a, r.u32());
    put32(ram, cls + 0x13Cu, r.chance(30) ? pos : quat);
    put32(ram, cls + 0x134u, pos);
    put32(ram, cls + 0x138u, prev);
    put32(ram, cls + 0x19Cu, r.chance(6) ? 0u : geo);
    put32(ram, cls + 0x1C0u, rec);
    put32(ram, cls + 0x438u, r.chance(8) ? r.u32() : g_cells[r.small(12)]);
    ram[cls + 0x529u] = (uint8_t)(r.chance(3) ? 0u : r.u32() | 1u);
    put32(ram, cls + 0x124u, r.chance(3) ? 0u : r.u32() | 1u);
    ram[cls + 0xA27u] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    put32(ram, cls + 0xF3Cu, r.chance(2) ? 0u : r.u32());
    put32(ram, cls + 0xE70u, r.chance(2) ? 0u : r.u32());
    put32(ram, cls + 0xFF0u, r.chance(2) ? 0u : r.u32());
    put32(ram, cls + 0x106Cu, r.chance(2) ? 0u : r.u32());
    put32(ram, cls + 0x1070u, r.chance(2) ? 1u : r.small(3));
    put32(ram, cls + 0xF0u, r.small(5));
    ram[cls + 0x35Du] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    ram[cls + 0x361u] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    put32(ram, cls + 0x370u, (r.chance(2) ? 2u + r.small(2) : r.small(6)) | (r.chance(4) ? 0x10000u : 0u));
    put32(ram, cls + 0x34u, r.chance(4) ? (r.chance(2) ? 0u : 0x80000000u) : val(r, -2, 2));
    for (uint32_t o : {0x30u, 0x60u, 0x70u, 0xA0u, 0x1080u, 0x0u}) putVec(ram, r, cls + o, -5, 5);
    return cls;
}

static void makeWorldRoot(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x110u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    g_holders = g_holderNext = alloc(r, 0x800u);
    // the kind cells (handles into their handler tables) and the relocated words
    for (int i = 0; i < 12; ++i) g_cells[i] = alloc(r, 0x10u);
    // the relocated words: four 64 KB pages; each lui site names one of them (per case), each lo site's word is in all four
    // (independent values), so a wrong site reads another word
    std::memset(ram + kPage, 0, 4u * 0x10000u);
    auto setLo = [&](uint32_t lo, uint32_t target, uint32_t op) { for (int s = 0; s < 2; ++s) put32(g_ram[s], lo, op | (target & 0xFFFFu)); };
    uint32_t slot = 0x100u;
    for (uint32_t lo : kKindLo)
    {
        for (uint32_t pg = 0; pg < 4; ++pg)
        {
            const uint32_t at = kPage + (pg << 16) + slot;
            put32(ram, at, r.chance(12) ? r.u32() : g_cells[r.small(r.chance(3) ? 3 : 12)]);
            hz(at, 10);
        }
        setLo(lo, slot, 0x8C000000u); slot += 0x10u;
    }
    const uint32_t nullSlot = slot;
    for (uint32_t lo : kNullLo) { for (uint32_t pg = 0; pg < 4; ++pg) put32(ram, kPage + (pg << 16) + slot, r.u32() & 0x3FFFFFFFu); setLo(lo, slot, 0x8C000000u); slot += 0x10u; }
    for (uint32_t lo : kDefLo) { for (uint32_t pg = 0; pg < 4; ++pg) putVec(ram, r, kPage + (pg << 16) + slot, -3, 3); setLo(lo, slot, 0x24000000u); slot += 0x10u; }
    uint32_t pageOf[sizeof(kHiSites) / 4];
    for (uint32_t i = 0; i < sizeof(kHiSites) / 4; ++i)
    {
        pageOf[i] = g_benchPath >= 0 ? 0u : r.small(4);
        for (int s = 0; s < 2; ++s) put32(g_ram[s], kHiSites[i], 0x3C000000u | ((kPage >> 16) + pageOf[i]));
    }
    const uint32_t null0 = kPage + (pageOf[33] << 16) + nullSlot, null1 = kPage + (pageOf[34] << 16) + nullSlot + 0x10u;
    // the classes, the objects, the layout, the parent
    g_cls[0] = makeClass(r, ram); g_cls[1] = makeClass(r, ram);
    for (int i = 0; i < 2; ++i) { g_obj[i] = alloc(r, 0x40u); for (uint32_t a = g_obj[i]; a < g_obj[i] + 0x40u; a += 4) put32(ram, a, r.u32()); }
    g_layout = alloc(r, 0x200u);
    for (uint32_t a = g_layout; a < g_layout + 0x200u; a += 4) put32(ram, a, val(r, -3, 3));
    {
        const uint32_t from = alloc(r, 0x10u), to = alloc(r, 0x10u), q = alloc(r, 0x10u);
        putVec(ram, r, from, -50, 50); putVec(ram, r, to, -50, 50); putQuat(ram, r, q);
        put32(ram, g_layout + 0x138u, from); put32(ram, g_layout + 0x134u, to); put32(ram, g_layout + 0x13Cu, q);
        for (uint32_t o : {0x90u, 0x94u, 0x9Cu}) put32(ram, g_layout + o, r.chance(3) ? val(r, 0, 0.02) : r.chance(8) ? 0x3C23D70Au : val(r, 0, 2));
        put32(ram, g_layout + 0x18Cu, r.chance(3) ? 0u : 0x01200000u + 8u * r.small(64));
        putVec(ram, r, g_layout + 0x30u, -5, 5);
    }
    g_parent = alloc(r, 0x100u);
    for (uint32_t a = g_parent; a < g_parent + 0x100u; a += 4) put32(ram, a, r.u32());
    // each cell's handler table: records of 0x10 bytes (+0 a target handle, +4 a callback), the last one's target 0
    for (int i = 0; i < 12; ++i)
    {
        const uint32_t n = 1u + r.small(5);
        const uint32_t recs = alloc(r, 0x10u * (n + 1));
        for (uint32_t k = 0; k < n; ++k)
        {
            const uint32_t e = recs + 0x10u * k;
            const uint32_t want = k + 1 == n || r.chance(3) ? (r.chance(2) ? 0u : get32(ram, g_cls[r.small(2)] + 0x438u)) : g_cells[r.small(12)] + 0x20u;
            handle(r, ram, e, want, null1);
            put32(ram, e + 4u, r.chance(3) ? 0u : 0x01210000u + 8u * r.small(64));
            if (k + 1 == n) put32(ram, e, 0u);
            hz(e + 4u, 1);
        }
        put32(ram, recs + 0x10u * n, 0u);
        handle(r, ram, g_cells[i], recs, null0);
    }
    if (r.chance(10)) put32(ram, null0, get32(ram, get32(ram, g_cells[0]) ? g_cells[0] - (get32(ram, g_cells[0]) & 0x3FFFFu) : g_cells[0]));
    const uint32_t vec = alloc(r, 0x20u) + (r.chance(4) ? 4u * r.small(4) : 0u);
    putVec(ram, r, vec & ~15u, -2, 2); put32(ram, (vec & ~15u) + 4u, r.chance(3) ? val(r, -0.02, 0.03) : val(r, -2, 2));
    g_entry.r[4][0] = withUpper(r, g_obj[0]);
    g_entry.r[5][0] = r.chance(10) ? r.next() : withUpper(r, g_cells[r.chance(2) ? r.small(3) : r.small(12)]);
    if (g_benchPath >= 0) g_entry.r[5][0] = sxd(get32(ram, kPage + 0x100u + 0x10u * (uint32_t)g_benchPath));
    g_entry.r[6][0] = r.next(); g_entry.r[7][0] = r.next(); g_entry.r[9][0] = r.next();
    g_entry.r[8][0] = withUpper(r, vec);
    for (int f = 12; f < 16; ++f) g_entry.f[f] = bitsf(r.chance(3) ? (r.chance(2) ? 0x3F800000u : val(r, 0.5, 1.5)) : val(r, -2, 2));
    g_spare[0] = g_cls[1]; g_spare[1] = g_layout; g_spare[2] = g_parent; g_spare[3] = g_cells[r.small(12)];
    for (int k = 0; k < 2; ++k)
    {
        const uint32_t c = g_cls[k];
        hz(c + 0x438u, 11); hz(c + 0x529u, 3); hz(c + 0x124u, 1); hz(c + 0x106Cu, 1); hz(c + 0x1C0u, 4); hz(c + 0x13Cu, 4); hz(c + 0x134u, 4);
        hz(c + 0x19Cu, 4); hz(c + 0x35Du, 3); hz(c + 0x361u, 3); hz(c + 0x370u, 12); hz(c + 0xF3Cu, 1); hz(c + 0xE70u, 1); hz(c + 0xFF0u, 1);
        hz(c + 0x34u); hz(c + 0x10B4u); hz(c + 0xA27u, 3); hz(c + 0x1070u, 13); hz(c + 0xF0u, 14);
    }
    hz(get32(ram, g_cls[0] + 0x1C0u) + 0x68u, 1); hz(g_layout + 0x18Cu, 1); hz(g_layout + 0x90u);
    const uint32_t sp = entrySp - 0x110u;
    hz(sp + 0x80u, 4); hz(sp + 0x84u, 4); hz(sp + 0x88u, 1); hz(sp + 0x8Cu, 4); hz(sp + 0x90u, 4); hz(sp + 4u); hz(sp + 0x20u); hz(sp + 0x60u);
    hz(sp + 0x70u); hz(sp + 0xA0u, 8); hz(sp + 0xE8u, 8); hz(sp + 0xF0u); hz(sp + 0x108u);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    makeWorldRoot(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = sxd(0x01100000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kPage, ram + kPage, 4u * 0x10000u);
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
static uint64_t g_ncalls;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(fbits(c->f[12]) | ((uint64_t)fbits(c->f[13]) << 32));
    L.push_back(fbits(c->f[14]) | ((uint64_t)fbits(c->f[15]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : {5, 6, 7, 8, 9, 10, 18}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(c->hi); L.push_back(c->lo);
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
        case 1: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
        case 3: ram[h.a & PS2_RAM_MASK] = (uint8_t)(r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32()); break;
        case 4: put32(ram, h.a, g_spare[r.small(4)]); break;
        case 8: put32(ram, h.a, r.u32()); put32(ram, h.a + 4u, r.u32()); break;
        case 10: case 11: put32(ram, h.a, g_cells[r.small(12)]); break;
        case 12: put32(ram, h.a, 2u + r.small(3)); break;
        case 13: put32(ram, h.a, r.small(2)); break;
        case 14: put32(ram, h.a, r.small(5)); break;
        default: put32(ram, h.a, val(r, -2, 2)); break;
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
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        uint64_t v0 = 0u;
        if (target == 0x010C0A70u) v0 = g_cls[0];
        else if (target == 0x010F1A20u) v0 = g_layout;
        else if (target == 0x01132D58u) v0 = 1u;
        else if (target == 0x011329C0u) v0 = g_obj[1];
        else if (target == 0x010CC628u) v0 = g_parent;
        SET_GPR_U64(c, 2, v0);
        return;
    }
    ++g_ncalls;
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    switch (target)
    {
    case 0x010C0A70u: v0 = r.chance(30) ? 0u : r.chance(8) ? g_cls[1] : g_cls[0]; break;     // GetCharacterClass
    case 0x01132D58u: v0 = r.chance(3) ? 0u : r.chance(4) ? r.next() : 1u; break;           // CheckLegalCollisionGP
    case 0x011329C0u: v0 = r.chance(4) ? 0u : withUpper(r, g_obj[r.small(2)]); break;                 // GetGeometryPointerObject
    case 0x010F1A20u: v0 = r.chance(12) ? (r.chance(4) ? sxd(0u - 0xC0u) : 0u) : g_layout; break;                              // GetLayoutClass
    case 0x010CC628u: v0 = r.chance(3) ? 0u : g_parent; break;                               // IsParentCharOrLwsOrient
    default: break;
    }
    if (ra == 0x010DAC98u && r.chance(2)) v0 = 0u;                 // the parent's class: none (the layout's geometry way)
    if (ra == 0x010DACA4u && r.chance(4)) v0 = sxd(0u - 0xC0u);    // a layout whose +0xc0 is address 0
    if (inWorld(a0, 16) && !r.chance(4)) putVec(ram, r, a0 & ~15u, -3, 3);
    if (a1 == (uint32_t)(sp) && r.chance(4)) put32(ram, sp + 4u, val(r, -1, 1)); // a step writes its record
    if (a1 == (uint32_t)(sp) && r.chance(3)) ram[g_cls[0] + 0x35Du] = (uint8_t)r.u32(); // and the class's ground flag
    scramble(ram, c, r, v0);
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
    c.pc = 0x010D9FC0u;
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
        for (int i = 0; i < 3; ++i) put32(g_ram[s], kJal[i][0], 0x0C000000u | (kJal[i][1] >> 2));
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB = decomp_hot47d::rootDynamics, newB = root_dyn_step::run;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        // the kinds: 9 xz (+0x4b8), 10 xzfit, 11 010D8340, 22 follow, 24 swim (kKindLo indices; the bench's kind word at fp)
        const int paths[] = {9, 10, 11, 18, 22, 24};
        for (int path : paths)
        {
            g_benchPath = path;
            Rng r{0x5EEDULL + (uint64_t)path * 1001};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2];
            for (int side = 0; side < 2; ++side)
            {
                Body b = side ? newB : oldB;
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
            }
            std::printf("BENCH kind %d old %.1f new %.1f ns a call (instant callees)\n", path, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, hazard = 0;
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
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        ok &= cmpRegion(kCodeLo, kCodeHi, "code", cs);
        ok &= cmpRegion(kPage, kPage + 4u * 0x10000u, "pages", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f : {12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v : {5, 6, 7, 8, 9, 10, 18})
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                std::printf("DIFF case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("RESULT %u %u %llu %u\n", done, bad, (unsigned long long)g_ncalls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot47d.cpp at nb34: rootDynamics, the exact body every call ran"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47d.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '#include "pf10.h"\n' + '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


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
    for h, txt in OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides/root_dyn_step.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'root_dyn_step.cpp'), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n#include "root_dyn_step.cpp"\n' + WORLD + TAIL)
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
            for f in ('root_dyn_step.cpp', 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'rs-' + f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l)]
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                unrun = [l for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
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
    print('  %-28s %6d cases, %d differ' % ('rootDynamics', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb35_rootdynstep_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
