#!/usr/bin/env python3
"""nb35_motionchange_check.py (round NB35, docs/decomp_nb35.md): game/overrides/motion_change.cpp (run = manager_sub_010CF210's
match path as host C++) against the body it replaces: decomp_hot47i.cpp's motionChange at git nb34 (round 47's statements on
the thread's context), both compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

The world: a character class (+0x374 / +0x434 / +0x524 the rates and the offset, +0x10e8 / +0x10f0 the two list cells), the
motion controller (+0 the owner: +0x5c its frame rate, or the -0x50 owner "no motion resource"; +8 / +0xc / +0x18 / +0x1c /
+0x20 / +0x28), the current motion (+0xd4 / +0xd8 an own list, or none), the wanted motion; blocks behind handles (holder
words, a stride descriptor, a count, an array; index bits 18-29 and garbage bits 30-31; the null block named by the relocated
lui / lo pairs, every site its own lo word, one in eight pointing at another null word); 0x1c-byte transitions whose frames
are past 100000, exactly 100000, negative, +-0, positive below / above the end, odd bit patterns; the limit word; the rates
0 sometimes (the divide's skip). The whole register file random at entry.

Callee: a stand-in for GetMotionResourceFrames both sides share: it records the target, ra, sp; every general register at
128 bits; f12 / f13 / f20-f31; VU0 vf5-vf10, vf18; hashes of the frame window and the world; then from a generator seeded
by that record: v0 (a frame count, 0, negative, random); one time in six a write into a record the body reads later (the
controller, the class, the transitions, the frame's slots, the limit, the null words); the caller-saved registers scrambled
(half the cases "quiet": only v0).
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB,
the code words' page) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0 / f12 / f13 /
f20-f31, pc. Not compared (read by nothing, nb_abi OUT of 0x10cf210: v0, the s-regs, f0, f20, f21; no code reads the FPU
flags, tools/nb32kit/cfc1scan.py): f1-f11 / f14-f19, fcr31.

usage: nb35_motionchange_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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

MUTANTS = {  # (text, replacement) in motion_change.cpp
    1: ('            const uint32_t off = word & 0x3FFFFu;', '            const uint32_t off = word & 0x1FFFFu;'),
    2: ('            if (blk == 0u || blk == g.word(t.linked(hiSite, loSite)))', '            if (blk == 0u)'),
    3: ('            const int64_t product = static_cast<int64_t>((word >> 18) & 0xFFFu)', '            const int64_t product = static_cast<int64_t>((word >> 18) & 0x3FFFu)'),
    4: ('            return g.word(blk + 0x10u) + static_cast<uint32_t>(product);', '            return g.word(blk + 0xCu) + static_cast<uint32_t>(product);'),
    5: ('            rec->elemFrom = element(at + 4u, at + 4u, hiSite, siteB);', '            rec->elemFrom = element(at + 4u, at + 4u, hiSite, siteA);'),
    6: ('            rec->extra = at + 0x18u;', '            rec->extra = at + 0x14u;'),
    7: ('                fr->t0 = t.vec(8);', '                fr->t0 = _mm_setzero_ps();'),
    8: ('            r = fmul(r, cl->rateA);', '            r = fmul(r, cl->rateB);'),
    9: ('                f2 = fsub(f2, offset);\n                const float f6 = fsub(f2, f3);\n                const float f1 = fsub(f4, f6);\n                f0 = 0.0f;\n                float f5;',
        '                f2 = fsub(offset, f2);\n                const float f6 = fsub(f2, f3);\n                const float f1 = fsub(f4, f6);\n                f0 = 0.0f;\n                float f5;'),
    # (the first 10, !le(f3, f2) -> lt(f2, f3), is equivalent: the compare keys are a total order; replaced)
    10: ('                if (!le(f3, f2))\n                    return 2;\n                f0 = rate(owner);\n                if (eq(f0, 0.0f))\n                    f0 = fmul(f6, 0.0f);',
         '                if (!le(f3, f2))\n                    return 0;\n                f0 = rate(owner);\n                if (eq(f0, 0.0f))\n                    f0 = fmul(f6, 0.0f);'),
    11: ('            bool neg = lt(f3, 0.0f);\n            if (!neg)\n            {\n                f0 = ctl->scale;\n                f3 = fmul(f3, f0);\n                neg = lt(f3, 0.0f);\n            }\n            if (neg)\n            {\n                // a negative frame: the start by the speed\n                if (ctl->startOn == 0u)\n                    return 0;\n                f0 = rate(owner);\n                rec->kind = 1u;\n                const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);\n                f0 = fmul(ctl->frame, inv);\n                rec->end = bits(toFloat(n));\n                rec->start = bits(f0);\n                return fillTail(at, 0u, hi, 0x010CF460u',
         '            bool neg = le(f3, 0.0f);\n            if (!neg)\n            {\n                f0 = ctl->scale;\n                f3 = fmul(f3, f0);\n                neg = lt(f3, 0.0f);\n            }\n            if (neg)\n            {\n                // a negative frame: the start by the speed\n                if (ctl->startOn == 0u)\n                    return 0;\n                f0 = rate(owner);\n                rec->kind = 1u;\n                const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);\n                f0 = fmul(ctl->frame, inv);\n                rec->end = bits(toFloat(n));\n                rec->start = bits(f0);\n                return fillTail(at, 0u, hi, 0x010CF460u'),
    12: ('                return fillTail(at, 0u, hi, 0x010CF460u, 0x010CF4B8u);', '                return fillTail(at, 1u, hi, 0x010CF460u, 0x010CF4B8u);'),
    13: ('                rec->end = bits(lt(f3, f0) ? from : f3);\n                rec->kind = 1u;\n                rec->start = 0u;\n                return fillTail(at, 1u, hi, siteC, siteD);\n            }\n            f0 = rate(owner);\n            const float frame = ctl->frame;\n            const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);\n            f0 = ctl->from;\n            float f1',
         '                rec->end = bits(le(f3, f0) ? from : f3);\n                rec->kind = 1u;\n                rec->start = 0u;\n                return fillTail(at, 1u, hi, siteC, siteD);\n            }\n            f0 = rate(owner);\n            const float frame = ctl->frame;\n            const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);\n            f0 = ctl->from;\n            float f1'),
    14: ('            f0 = lt(f1, 0.0f) ? 0.0f : f1;', '            f0 = f1;'),
    15: ('            const int32_t n = frames(owner, 0x010CF94Cu + off, true, sx(fr->wanted), sx(fr->matchedA));', '            const int32_t n = frames(owner, 0x010CF94Cu, true, sx(fr->wanted), sx(fr->matchedA));'),
    16: ('            t.setQ(8, fr->t0); // lq t0', ''),
    17: ('            f0 = lt(wrapped, 0.0f) ? 0.0f : wrapped; // (f21: 0)', '            f0 = wrapped; // (f21: 0)'),
    18: ('        fr->f20 = bits(t.f(20));', '        fr->f20 = bits(t.f(21));'),
    19: ('            m.s.s[7] = sx(g.word(0x010CF310u) << 16);', '            m.s.s[7] = sx(g.word(0x010CF310u));'),
    20: ('                    done = kind == 0;', '                    done = kind != 1;'),
    # (the first 21, the cursor -> at + 4 as the handle's base, is equivalent: both start 4 apart and step by 0x1c, and no
    #  callee writes the frame; replaced)
    21: ('                        if (to < limit && to == fr->wanted)', '                        if (to < limit && to == fr->current)'),
    22: ('                        if (to < limit && to == fr->wanted)', '                        if (to <= limit && to == fr->wanted)'),
    23: ('                                m.rec->kind = 0u;', '                                fr->kind = 0u;'),
    24: ('                                if (kind == 1 || kind == 2)', '                                if (kind == 1)'),
    25: ('                    const int32_t count = fr->countB;', '                    const int32_t count = countA;'),
    26: ('                t.setQ(2, t.vec(4)); // movz v0, a0, v1', '                t.set(2, fr->kind); // movz v0, a0, v1'),
    27: ('        t.setF(0, m.f0);', ''),
    28: ('                fr->cursor = elemsB + 4u;', '                fr->cursor = elemsB;'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kCodeLo = 0x010CF000u, kCodeHi = 0x010D0400u;
// the lui sites (hi) and their lo words; every pair names a null word (kArena + 4 k), the limit pair the limit word
static const uint32_t kHiA = 0x010CF310u, kHiB = 0x010CF860u;
static const uint32_t kLoA[] = {0x010CF294u, 0x010CF2DCu, 0x010CF348u, 0x010CF6B8u, 0x010CF710u, 0x010CF460u, 0x010CF4B8u};
static const uint32_t kHiSep[][2] = {{0x010CF290u, 0x010CF294u}, {0x010CF2D8u, 0x010CF2DCu}, {0x010CF7D0u, 0x010CF7D4u}, {0x010CF818u, 0x010CF81Cu},
                                     {0x010CF90Cu, 0x010CF910u}};
static const uint32_t kLoB[] = {0x010CF7D4u, 0x010CF81Cu, 0x010CF888u, 0x010CF8E0u, 0x010CFA10u, 0x010CFA6Cu, 0x010CFC68u, 0x010CFCC4u,
                                0x010CFE10u, 0x010CFE6Cu, 0x010D0068u, 0x010D00C4u};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static uint32_t g_top;
static int g_benchPath; // the bench's path: 0 list A (a frame), 1 list A (past 100000), 2 list A (frame 0: the rate), 3 list B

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
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }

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

// a frame value for a transition / the controller
static uint32_t frameVal(Rng &r)
{
    switch (r.small(12))
    {
    case 0: return 0x47C35000u;                                   // 100000
    case 1: return fbits(100000.0f + rf(r, 0, 200));
    case 2: return fbits(-rf(r, 0.001, 50));
    case 3: return r.chance(2) ? 0u : 0x80000000u;               // +-0
    case 4: return oddBits(r);
    case 5: return fbits(1e9f);
    default: return fbits(rf(r, 0, 120));
    }
}

static uint32_t g_motions, g_mStride, g_nMotions;
static uint32_t g_holder[4], g_block[4]; // the blocks and the words that hold them (g_holder[3] holds the null block)
static uint32_t g_nullBlk;

// a handle at cell: none (off 0), the null block, a holder of 0, or block k's element idx; garbage in bits 30-31 sometimes
static void handle(Rng &r, uint8_t *ram, uint32_t cell, int k, uint32_t idx)
{
    uint32_t holder = g_holder[k];
    const int pick = r.small(12);
    if (pick == 0) { put32(ram, cell, r.chance(2) ? 0u : (idx << 18)); return; }
    if (pick <= 2) holder = g_holder[3];
    const uint32_t off = cell - holder;
    uint32_t w = (idx << 18) | (off & 0x3FFFFu);
    if (r.chance(6)) w |= r.small(4) << 30;
    put32(ram, cell, w);
}
// a block: +8 the stride descriptor (its +0xc the stride), +0xc the count, +0x10 the array
static uint32_t makeBlock(Rng &r, uint8_t *ram, uint32_t array, uint32_t stride, int32_t count)
{
    const uint32_t b = alloc(r, 0x20u), d = alloc(r, 0x10u);
    for (uint32_t a = b; a < b + 0x20u; a += 4) put32(ram, a, r.u32());
    put32(ram, d + 0xCu, stride);
    put32(ram, b + 8u, d);
    put32(ram, b + 0xCu, (uint32_t)count);
    put32(ram, b + 0x10u, array);
    return b;
}
static int32_t listCount(Rng &r)
{
    if (r.chance(14)) return -(int32_t)(1 + r.small(3));
    if (r.chance(10)) return 0;
    return 1 + (int32_t)r.small(6);
}
static uint32_t wantedIdx(Rng &r, uint32_t want) { return r.chance(3) ? want : r.small(g_nMotions + 1); }
// n transitions at arr: from / to / next handles, the frame, the blend, the word, the extra
static void transitions(Rng &r, uint8_t *ram, uint32_t arr, uint32_t n, uint32_t cur, uint32_t want)
{
    for (uint32_t i = 0; i < n; ++i)
    {
        const uint32_t at = arr + 0x1Cu * i;
        for (uint32_t a = at; a < at + 0x1Cu; a += 4) put32(ram, a, r.u32());
        handle(r, ram, at + 0u, 0, r.chance(2) ? cur : r.small(g_nMotions));
        handle(r, ram, at + 4u, 0, wantedIdx(r, want));
        handle(r, ram, at + 8u, r.small(3), r.small(8));
        put32(ram, at + 0xCu, frameVal(r));
        put32(ram, at + 0x10u, val(r, -2, 2));
        put32(ram, at + 0x14u, r.u32());
        hz(at + 0xCu, 2); hz(at + 0x10u);
    }
}

static void worldMotion(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x90u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    const uint32_t sp = entrySp - 0x90u;

    // the null words (kArena + 4 k: k 0 the usual one), the limit word (kArena + 0x80)
    g_nullBlk = alloc(r, 0x20u);
    for (uint32_t a = g_nullBlk; a < g_nullBlk + 0x20u; a += 4) put32(ram, a, r.u32());
    for (int k = 0; k < 8; ++k) put32(ram, kArena + 4u * k, r.chance(8) ? r.u32() & ~3u : g_nullBlk);
    put32(ram, kArena + 0x80u, r.chance(6) ? (r.chance(2) ? 0u : kArena + r.small(kArenaSize)) : 0x02000000u);
    hz(kArena, 4); hz(kArena + 0x80u, 6);
    // the code words: lui at the two shared hi sites and the separate ones, a lo word per site (the null word, or another)
    for (int s = 0; s < 2; ++s)
    {
        uint8_t *m = g_ram[s];
        put32(m, kHiA, 0x3C110080u); put32(m, kHiB, 0x3C160080u);
        for (auto &p : kHiSep) put32(m, p[0], 0x3C020080u);
    }
    auto lo = [&](uint32_t site, uint32_t target) {
        const uint32_t w = 0x8C420000u | (target & 0xFFFFu);
        for (int s = 0; s < 2; ++s) put32(g_ram[s], site, w);
    };
    for (uint32_t site : kLoA) lo(site, r.chance(4) ? 4u * (1 + r.small(7)) : 0u);
    for (uint32_t site : kLoB) lo(site, r.chance(4) ? 4u * (1 + r.small(7)) : 0u);
    for (int i = 0; i < 4; ++i) lo(kHiSep[i][1], r.chance(4) ? 4u * (1 + r.small(7)) : 0u);
    lo(kHiSep[4][1], 0x80u);

    // the holders (k 0 the motions' block, 1 / 2 lists, 3 the null block's)
    for (int k = 0; k < 4; ++k) g_holder[k] = alloc(r, 4u);
    if (r.chance(3) && g_benchPath < 0) g_top += 0x20000u + 16u * r.small(0x100); // (handle offsets past bit 17)
    // the motions (0xe0 bytes: +0xd4 an own list or 0, +0xd8 its count)
    g_nMotions = 4u + r.small(4);
    g_mStride = r.chance(12) ? 0xE0u * (2u + r.small(2)) : 0xE0u;
    g_motions = alloc(r, g_mStride * g_nMotions);
    for (uint32_t a = g_motions; a < g_motions + g_mStride * g_nMotions; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    for (uint32_t i = 0; i < g_nMotions; ++i) put32(ram, g_motions + g_mStride * i + 0xD4u, 0u);
    g_block[0] = makeBlock(r, ram, g_motions, g_mStride, (int32_t)g_nMotions);
    // one of the other null words names the motions' block sometimes (the sites' lo words then matter for real handles)
    if (r.chance(3)) put32(ram, kArena + 4u * (1u + r.small(7)), g_block[0]);
    put32(ram, g_holder[0], g_block[0]);
    put32(ram, g_holder[3], g_nullBlk);

    const uint32_t cur = r.small(g_nMotions), want = r.small(g_nMotions);
    const uint32_t current = g_motions + g_mStride * cur, wanted = r.chance(12) ? r.u32() : g_motions + g_mStride * want;

    // list A and list B (the class's), each a block of transitions behind a handle cell
    const int32_t nA = listCount(r), nB = listCount(r);
    const uint32_t arrA = alloc(r, 0x1Cu * 8u), arrB = alloc(r, 0x1Cu * 8u);
    transitions(r, ram, arrA, nA > 0 ? (uint32_t)nA : 0u, cur, want);
    transitions(r, ram, arrB, nB > 0 ? (uint32_t)nB : 0u, cur, want);
    g_block[1] = makeBlock(r, ram, arrA, 0x1Cu, nA);
    g_block[2] = makeBlock(r, ram, arrB, 0x1Cu, nB);
    put32(ram, g_holder[1], g_block[1]);
    put32(ram, g_holder[2], g_block[2]);
    const uint32_t cellA = alloc(r, 4u), cellB = alloc(r, 4u);
    handle(r, ram, cellA, 1, r.small(4));
    handle(r, ram, cellB, 2, r.small(4));
    if (r.chance(10)) put32(ram, cellA, 0u);
    // the current motion's own list sometimes
    if (r.chance(3))
    {
        const int32_t n = listCount(r);
        const uint32_t own = alloc(r, 0x1Cu * 8u);
        transitions(r, ram, own, n > 0 ? (uint32_t)n : 0u, cur, want);
        put32(ram, current + 0xD4u, own);
        put32(ram, current + 0xD8u, (uint32_t)n);
    }

    // the class, the owner, the controller, the record
    const uint32_t cls = alloc(r, 0x1100u);
    for (uint32_t a = cls; a < cls + 0x1100u; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    put32(ram, cls + 0x374u, r.chance(10) ? 0u : val(r, 0, 2));
    put32(ram, cls + 0x524u, r.chance(10) ? 0x80000000u : val(r, 0, 2));
    put32(ram, cls + 0x434u, val(r, -5, 20));
    put32(ram, cls + 0x10E8u, cellA);
    put32(ram, cls + 0x10F0u, cellB);
    const uint32_t owner = alloc(r, 0x60u);
    for (uint32_t a = owner; a < owner + 0x60u; a += 4) put32(ram, a, r.u32());
    put32(ram, owner + 0x5Cu, r.chance(10) ? 0u : r.chance(10) ? r.u32() : 1u + r.small(60));
    const uint32_t ctl = alloc(r, 0x30u);
    for (uint32_t a = ctl; a < ctl + 0x30u; a += 4) put32(ram, a, r.u32());
    put32(ram, ctl, r.chance(12) ? 0u - 0x50u : owner);
    put32(ram, ctl + 8u, r.chance(4) ? frameVal(r) : val(r, -10, 150));
    put32(ram, ctl + 0xCu, r.chance(4) ? frameVal(r) : val(r, -10, 150));
    put32(ram, ctl + 0x18u, r.chance(3) ? frameVal(r) : val(r, 0, 200));
    put32(ram, ctl + 0x1Cu, r.chance(10) ? 0u : val(r, -2, 3));
    put32(ram, ctl + 0x20u, r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32());
    put32(ram, ctl + 0x28u, r.chance(8) ? 0x80000000u : val(r, -1, 3));
    // a transition at exactly end - (end - from) (the 0x10cf5b8 compare's equal case), scale 1, the end large
    if (r.chance(6))
    {
        const float from = rf(r, 0.1, 50), end = r.chance(2) ? rf(r, 1e6, 1e8) : rf(r, 50, 200);
        put32(ram, ctl + 0xCu, fbits(from)); put32(ram, ctl + 0x18u, fbits(end)); put32(ram, ctl + 0x28u, 0x3F800000u);
        const uint32_t at = fbits(ps2FpuSub(end, ps2FpuSub(end, from)));
        for (uint32_t arr : {arrA, arrB})
            for (uint32_t i = 0; i < 8; ++i) put32(ram, arr + 0x1Cu * i + 0xCu, at);
    }
    const uint32_t rec = alloc(r, 0x30u);
    for (uint32_t a = rec; a < rec + 0x30u; a += 4) put32(ram, a, r.u32());

    if (g_benchPath >= 0)
    {
        // a steady match: list A's transition 1 (paths 0-2) or list B's 2 (path 3)
        put32(ram, cellA, (0u << 18) | (cellA - g_holder[1])); put32(ram, cellB, (0u << 18) | (cellB - g_holder[2]));
        put32(ram, g_block[1] + 0xCu, 3u); put32(ram, g_block[2] + 0xCu, 4u);
        put32(ram, current + 0xD4u, 0u);
        for (int k = 0; k < 8; ++k) put32(ram, kArena + 4u * k, g_nullBlk);
        put32(ram, kArena + 0x80u, 0x02000000u);
        for (uint32_t site : kLoA) lo(site, 0u);
        for (uint32_t site : kLoB) lo(site, 0u);
        for (int i = 0; i < 4; ++i) lo(kHiSep[i][1], 0u);
        for (uint32_t i = 0; i < 4; ++i)
        {
            const uint32_t a = arrA + 0x1Cu * i, b = arrB + 0x1Cu * i;
            put32(ram, a + 4u, ((g_benchPath < 3 && i == 1 ? want : (want + 1u) % g_nMotions) << 18) | (a + 4u - g_holder[0]));
            put32(ram, a + 8u, (2u << 18) | (a + 8u - g_holder[0]));
            put32(ram, b, ((i == 2 ? cur : (cur + 1u) % g_nMotions) << 18) | (b - g_holder[0]));
            put32(ram, b + 4u, ((g_benchPath == 3 && i == 2 ? want : (want + 1u) % g_nMotions) << 18) | (b + 4u - g_holder[0]));
            put32(ram, b + 8u, (2u << 18) | (b + 8u - g_holder[0]));
            const uint32_t f = g_benchPath == 1 ? 0x47C35A00u : g_benchPath == 2 ? 0u : fbits(10.0f + i);
            put32(ram, a + 0xCu, f); put32(ram, b + 0xCu, f);
        }
        put32(ram, ctl, owner); put32(ram, owner + 0x5Cu, 30u);
        put32(ram, ctl + 8u, fbits(20.0f)); put32(ram, ctl + 0xCu, fbits(5.0f)); put32(ram, ctl + 0x18u, fbits(60.0f));
        put32(ram, ctl + 0x1Cu, fbits(1.0f)); put32(ram, ctl + 0x28u, fbits(1.0f)); put32(ram, ctl + 0x20u, 1u);
        put32(ram, cls + 0x374u, fbits(1.0f)); put32(ram, cls + 0x524u, fbits(1.0f)); put32(ram, cls + 0x434u, fbits(2.0f));
        put32(ram, cls + 0x10E8u, cellA); put32(ram, cls + 0x10F0u, cellB);
    }

    // the limit word exactly the wanted motion sometimes (the match's "to < limit" equal case)
    if (g_benchPath < 0 && r.chance(8)) put32(ram, kArena + 0x80u, wanted);
    g_entry.r[4][0] = withUpper(r, rec);
    g_entry.r[5][0] = withUpper(r, cls);
    g_entry.r[6][0] = withUpper(r, ctl);
    g_entry.r[7][0] = withUpper(r, current);
    g_entry.r[8][0] = withUpper(r, g_benchPath >= 0 ? g_motions + g_mStride * want : wanted);
    hz(ctl + 8u, 2); hz(ctl + 0xCu, 2); hz(ctl + 0x18u, 2); hz(ctl + 0x1Cu); hz(ctl + 0x20u, 1); hz(ctl + 0x28u); hz(ctl, 7);
    hz(owner + 0x5Cu, 1); hz(cls + 0x374u); hz(cls + 0x434u); hz(cls + 0x524u);
    hz(sp + 0u, 5); hz(sp + 4u, 5); hz(sp + 8u, 1); hz(sp + 0xCu, 1); hz(sp + 0x10u, 3); hz(sp + 0x14u, 5); hz(sp + 0x20u, 8);
    hz(sp + 0x28u, 8); hz(sp + 0x30u, 8); hz(sp + 0x78u, 8); hz(sp + 0x80u); hz(rec + 8u, 1);
    hz(g_block[1] + 0xCu, 3); hz(g_block[2] + 0xCu, 3); hz(g_block[0] + 0x10u, 4);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    worldMotion(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = sxd(0x010D1A00u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kCodeLo, ram + kCodeLo, kCodeHi - kCodeLo);
}

// ---- the callee's stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static bool g_bench;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(fbits(c->f[12]) | ((uint64_t)fbits(c->f[13]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : {5, 6, 7, 8, 9, 10, 18}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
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
        case 1: put32(ram, h.a, r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32()); break;
        case 2: put32(ram, h.a, frameVal(r)); break;
        case 3: put32(ram, h.a, r.small(6)); break;
        case 4: put32(ram, h.a, r.chance(2) ? g_nullBlk : r.u32() & ~3u); break;
        case 5: put32(ram, h.a, r.chance(2) ? g_motions + g_mStride * r.small(g_nMotions) : r.u32() & ~3u); break;
        case 6: put32(ram, h.a, r.chance(2) ? 0u : kArena + r.small(kArenaSize)); break;
        case 7: put32(ram, h.a, r.chance(3) ? 0u - 0x50u : kArena + 0x100u + 16u * r.small(64)); break;
        case 8: put32(ram, h.a, r.u32()); put32(ram, h.a + 4u, r.u32()); break;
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
    if (g_bench) { SET_GPR_U64(c, 2, 120u); return; }
    if (target != 0x010B63D8u) std::abort();
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0;
    switch (r.small(8))
    {
    case 0: v0 = 0u; break;
    case 1: v0 = sxd(0u - 1u - r.small(100)); break;
    case 2: v0 = r.next(); break;
    default: v0 = 1u + r.small(300); break;
    }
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
    c.pc = 0x010CF210u;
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
    }
    if (mode) ps2SetEeFloatingPointMode();
    g_benchPath = -1;
    const Body oldB = decomp_hot47i::motionChange, newB = motion_change::run;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int path = 0; path < 4; ++path)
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
            std::printf("BENCH path %d old %.1f new %.1f ns a call (instant callee; the same world every call)\n", path, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazard = 0;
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
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        ok &= cmpRegion(kCodeLo, kCodeHi, "code", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f : {0, 12, 13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 1; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot47i.cpp at nb34: manager_sub_010CF210's exact body (round 47's statements; the only body in the file)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47i.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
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
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB)
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides/motion_change.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'motion_change.cpp'), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n#include "motion_change.cpp"\n' + WORLD + TAIL)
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
            for f in ('motion_change.cpp', 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'mc-' + f + '.cov.txt'), 'w').write(show)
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
    print('  %-28s %6d cases, %d differ' % ('motionChange', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb35_motionchange_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
