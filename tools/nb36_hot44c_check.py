#!/usr/bin/env python3
"""nb36_hot44c_check.py (round NB36, docs/decomp_nb36.md): game/overrides/group_fix.cpp (gamecore_sub_013448C0),
cam_condition.cpp (gamecore_sub_0141F310) and animal_move.cpp (gamecore_sub_013E30D0), host C++, against the bodies they
replace: decomp_hot44c.cpp's groupFix / camCondition / animalMove at git c5768da7 (nb35; round 44's statements on the thread's
context, round 106's inline leaf calls), all compiled for the host into one driver with the tree's ps2_runtime_macros.h
(sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and
the game thread's. Every case runs the three functions, each on its own world (--fn N: one only).

Callees: a stand-in both sides share (every guest call, and decomp_group::nextAt, round 106's ForNext core, which both sides
call directly): it records what it can observe (the target, ra, sp; every general register at 128 bits; f12-f15 / f20-f31;
VU0 vf7 / vf18 (the callees' nb_abi IN sets read no other VU0 register: set_update_data_game_camera_param_update_data_manager
vf7.w / vf18.yzw); hashes of the frame window and the world), then, from a generator seeded by that record: v0 by target
(group entries and objects, layout / character classes, the table and its count, keys from small sets, 1 / 0 / odd words),
writes into its out arguments (the table's count, the target keys); one time in six a write into a record the body reads
later; the caller-saved registers scrambled (half the cases "quiet": only v0 / f0). SOTC_GRP106 (grp106On) is on in 3 cases
of 4, and the fast path's jal sites are broken in 1 of 8. Compared after the call: the call records in order; every byte of
the world (a 256 KB arena, the group entries at 0x21b900, the frame window, the low 8 KB, the layout case table's and the
speed scale's pages) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0 / f12-f15 / f20-f31,
VU0 vf1 / vf7 / vf9 / vf18 / vf24 / vf26 / vf28 (nb_abi: what the callers read), pc. Not compared (read by nothing): f1-f11 /
f16-f19, fcr31, the other VU0 registers, ACC, Q, the VU0 status.

usage: nb36_hot44c_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
NEWS = ('group_fix.cpp', 'cam_condition.cpp', 'animal_move.cpp')
NAMES = ('groupFix', 'camCondition', 'animalMove')

MUTANTS = {  # (file, text, replacement)
    # group_fix
    1: ('group_fix.cpp', '                if (index >= 0xEu)', '                if (index >= 0xDu)'),
    2: ('group_fix.cpp', '                    return o + 0x20u;', '                    return o + 0x90u;'),
    3: ('group_fix.cpp', '            if (fast && o + 8u < PS2_RAM_SIZE)', '            if (fast)'),
    4: ('group_fix.cpp', '                return (type == 9u || type == 0x16u) ? o + 0x90u : 0u;', '                return (type == 9u || type == 0x17u) ? o + 0x90u : 0u;'),
    5: ('group_fix.cpp', '                return index == 0u ? 0u : sx(index * 24u + kEntries);', '                return sx(index * 24u + kEntries);'),
    6: ('group_fix.cpp', '                        bool take = cc != 0u && kindOf(cc) - 3u < 2u;', '                        bool take = cc != 0u && kindOf(cc) - 3u < 3u;'),
    7: ('group_fix.cpp', '                            s4 = s0;\n', ''),
    8: ('group_fix.cpp', '            else if (!moved)', '            else'),
    9: ('group_fix.cpp', '                    t.set(6, kEntries);\n', ''),
    10: ('group_fix.cpp', '            t.set64(8, 0u);\n', ''),
    # (the first 11 and 15, the compares on the low 32 bits only, were equivalent: v0 of the callees and the target are sign-
    #  extended words (lw / addu), so both compares agree; replaced)
    11: ('group_fix.cpp', '                        if (sx(g.word(static_cast<uint32_t>(s0))) == parent)', '                        if (sx(g.word(static_cast<uint32_t>(s0) + 4u)) == parent)'),
    12: ('group_fix.cpp', '        fr->s5 = t.get(21);', '        fr->s5 = t.get(20);'),
    13: ('group_fix.cpp', '        if (s5 != 0u)\n', '        if (s2 != 0u)\n'),
    # cam_condition
    14: ('cam_condition.cpp', '        fr->count = 0;', '        fr->count = 1;'),
    15: ('cam_condition.cpp', '            if (sx(g.word(chara + 0x950u)) != target)', '            if (sx(g.word(chara + 0x94Cu)) != target)'),
    16: ('cam_condition.cpp', '            if (e->key0 != fr->key0 || (e->key1 != fr->key1 && e->key1 != kAny) || (e->key2 != fr->key2 && e->key2 != kAny))',
         '            if (e->key0 != fr->key0 || (e->key1 != fr->key1 && e->key1 != kAny) || e->key2 != fr->key2)'),
    17: ('cam_condition.cpp', '                if (e->word0 != fr->word0[j] || (e->word1 != fr->word1[j] && e->word1 != kAny))',
         '                if (e->word0 != fr->word0[j] || e->word1 != fr->word1[j])'),
    18: ('cam_condition.cpp', '                if (t.get(2) == 1u)', '                if (t.get32(2) == 1u)'),
    19: ('cam_condition.cpp', '            t.set(1, 0x3F800000u);\n', ''),
    20: ('cam_condition.cpp', '        fr->pass = static_cast<uint32_t>(t1);', '        fr->pass = static_cast<uint32_t>(t2);'),
    21: ('cam_condition.cpp', '                t.set(5, fr->pass + 0x10u);', '                t.set(5, fr->pass);'),
    22: ('cam_condition.cpp', '        for (int32_t i = 0; i < fr->count; ++i, at += 0x48u)', '        for (int32_t i = 0; i < fr->count; ++i, at += 0x44u)'),
    # animal_move
    23: ('animal_move.cpp', '        if (!(an->state < 18))', '        if (!(an->state < 17))'),
    24: ('animal_move.cpp', '        float speed = ps2FpuAddFinite(fmul(fsub(an->total, one), g.p<Params>(params)->speed), one);',
         '        float speed = ps2FpuAddFinite(fmul(fsub(an->total, one), g.p<Params>(params)->speed), tenth);'),
    25: ('animal_move.cpp', '            if (lt(f12, 0.0f) ? lt(lim, -f12) : lt(lim, f12))', '            if (lt(lim, f12))'),
    26: ('animal_move.cpp', '        else if (lt(d, tln))', '        else if (lt(tln, d))'),
    27: ('animal_move.cpp', '        const float k = lt(diff, 0.0f) ? fsub(one, diff) : fadd(diff, one);', '        const float k = fadd(diff, one);'),
    28: ('animal_move.cpp', '            const float step = fmul(fsub(head, e) * fromBits(kThree), g.flt(kSpeedScale));',
         '            const float step = fmul(fsub(e, head) * fromBits(kThree), g.flt(kSpeedScale));'),
    29: ('animal_move.cpp', '        const float f20 = fdiv(one, ps2FpuAddFinite(fsub(speed, one), one));', '        const float f20 = fdiv(one, speed);'),
    30: ('animal_move.cpp', '        if (static_cast<uint32_t>(state) - 14u < 2u)', '        if (static_cast<uint32_t>(state) - 14u < 3u)'),
    31: ('animal_move.cpp', '            fr->b = rotate(g.q(s1 + 0x2E0u), fr->c);', '            fr->b = rotate(fr->c, g.q(s1 + 0x2E0u));'),
    32: ('animal_move.cpp', '            if (le(yMax, g.flt(pos + 4u)))', '            if (lt(yMax, g.flt(pos + 4u)))'),
    33: ('animal_move.cpp', '        t.vf(7) = v7;\n', ''),
    34: ('animal_move.cpp', '    inline V addXyz(V a, V b) { return sel<7>(a, vadd(a, b)); }', '    inline V addXyz(V a, V b) { return vadd(a, b); }'),
    35: ('animal_move.cpp', '            t.set64(1, fx(kTurnLimit));\n', ''),
    36: ('animal_move.cpp', '            f12 = fdiv(fmul(-an->aim, q), pp->div);', '            f12 = fdiv(fmul(an->aim, q), pp->div);'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kEnt = 0x0021B900u, kEntHi = 0x0021B900u + 24u * 64u;
static const uint32_t kCasePage = 0x01194000u, kScalePage = 0x01465000u;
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
bool g_grp106 = true;

// the pools the stand-in hands out
static uint32_t g_objs[16]; static int g_nObj;
static uint32_t g_entries[24]; static int g_nEnt;
static uint32_t g_layouts[4], g_charas[4], g_threads[2];
static uint32_t g_table; static uint32_t g_keys[6]; static uint32_t g_target, g_chara950;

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
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n)));
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }
static void putJal(uint32_t site, uint32_t target) { for (int s = 0; s < 2; ++s) put32(g_ram[s], site, 0x0C000000u | (target >> 2)); }
static void putLink(uint32_t hi, uint32_t lo, uint32_t a)
{
    const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
    for (int s = 0; s < 2; ++s) { put32(g_ram[s], hi, 0x3C020000u | h); put32(g_ram[s], lo, 0x24420000u | l); }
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
static void frameWindow(Rng &r, uint8_t *ram, uint32_t size)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - size - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
}

// ---- gamecore_sub_013448C0's world: a group's entries (24 bytes at 0x21b900: +0 the object, +0xe the next index), objects
static const uint32_t kGfSites[15] = {0x013448F8u, 0x01344910u, 0x0134495Cu, 0x01344978u, 0x01344988u, 0x013449B0u, 0x013449E8u, 0x01344A0Cu,
                                      0x01344A2Cu, 0x01344A34u, 0x01344A58u, 0x01344A7Cu, 0x01344A98u, 0x01344AA4u, 0x01344AECu};
static const uint32_t kGfTargets[15] = {0x001C7110u, 0x010F1A20u, 0x001C69F8u, 0x001C67B0u, 0x001C79E0u, 0x010C0A70u, 0x010C0A70u, 0x010F1A20u,
                                        0x011329C0u, 0x010C0A70u, 0x001C79E0u, 0x001C69F8u, 0x001C67B0u, 0x001C76D0u, 0x001C77B8u};
static void putObj(uint8_t *ram, Rng &r, uint32_t o)
{
    static const uint8_t types[] = {9, 0x16, 10, 11, 12, 13, 22, 0, 8, 23, 30};
    ram[(o + 8u) & PS2_RAM_MASK] = r.chance(6) ? (uint8_t)r.u32() : types[r.small(11)];
    put32(ram, o + 0x20u + 0x124u, r.chance(2) ? 0u : r.u32() | 1u);
    put32(ram, o + 0x90u + 0x124u, r.chance(2) ? 0u : r.u32() | 1u);
    static const uint16_t kinds[] = {2, 3, 4, 2, 0, 5, 1};
    put16(ram, o + 0x90u + 0x370u, r.chance(8) ? (uint16_t)r.u32() : kinds[r.small(7)]);
    put16(ram, o + 0x20u + 0x370u, r.chance(8) ? (uint16_t)r.u32() : kinds[r.small(7)]);
}
static void worldGroup(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x50u);
    g_nObj = 2 + (int)r.small(9);
    for (int i = 0; i < g_nObj; ++i) { g_objs[i] = alloc(r, 0x400u); putObj(ram, r, g_objs[i]); }
    if (r.chance(6)) g_objs[r.small(g_nObj)] = 0x02000000u + 16u * r.small(64); // outside main RAM (masked reads)
    for (int s = 0; s < 2; ++s)
        for (uint32_t a = kEnt; a < kEntHi; a += 4) put32(g_ram[s], a, 0u);
    // a chain of entries (indices 1..63); some objects 0
    g_nEnt = g_benchPath == 1 ? 8 : 1 + (int)r.small(8);
    uint32_t idx[24];
    for (int i = 0; i < g_nEnt; ++i)
        for (bool dup = true; dup;) { idx[i] = 1u + r.small(63); dup = false; for (int k = 0; k < i; ++k) dup |= idx[k] == idx[i]; }
    for (int i = 0; i < g_nEnt; ++i)
    {
        const uint32_t e = kEnt + 24u * idx[i];
        g_entries[i] = e;
        put32(ram, e, r.chance(10) ? 0u : g_objs[r.small(g_nObj)]);
        put16(ram, e + 0xEu, i + 1 < g_nEnt ? (uint16_t)idx[i + 1] : 0u);
    }
    // GetLayoutClass's case table: the three plain cases or a call-out
    static const uint32_t cases[] = {0x010F1A58u, 0x010F1A98u, 0x010F1AA0u, 0x010F1B00u};
    for (int i = 0; i < 14; ++i) { const uint32_t w = cases[r.chance(5) ? 3 : r.small(3)]; for (int s = 0; s < 2; ++s) put32(g_ram[s], 0x01194070u + 4u * i, w); }
    for (int i = 0; i < 15; ++i) putJal(kGfSites[i], kGfTargets[i]);
    if (r.chance(8)) putJal(kGfSites[1 + r.small(13)], 0x01000000u + 8u * r.small(16)); // a site that does not name its leaf
    g_grp106 = !r.chance(4);
    g_entry.r[4][0] = withUpper(r, alloc(r, 0x40u));
    for (int i = 0; i < g_nEnt; ++i) { hz(g_entries[i], 10); hz(g_entries[i] + 0xCu, 11); }
    for (int i = 0; i < g_nObj; ++i) if (g_objs[i] < 0x02000000u) { hz(g_objs[i] + 8u, 12); hz(g_objs[i] + 0x90u + 0x370u, 13); hz(g_objs[i] + 0x20u + 0x124u); }
}

// ---- gamecore_sub_0141F310's world: the camera work, the table (0x48 a record), the target and its character
static void worldCam(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0xB0u);
    for (int i = 0; i < 6; ++i) g_keys[i] = r.chance(4) ? r.u32() : r.small(4);
    const uint32_t n = r.small(7);
    g_table = alloc(r, 0x48u * 8u);
    for (uint32_t k = 0; k < 8; ++k)
    {
        const uint32_t e = g_table + 0x48u * k;
        for (uint32_t a = e; a < e + 0x48u; a += 4) put32(ram, a, r.u32());
        auto key = [&](bool any) { return any && r.chance(4) ? 1000000u : g_keys[r.small(6)]; };
        put32(ram, e + 4u, key(false)); put32(ram, e + 8u, key(true)); put32(ram, e + 0x10u, key(true));
        put32(ram, e + 0x24u, key(false)); put32(ram, e + 0x2Cu, key(true));
        put32(ram, e + 0x34u, r.chance(2) ? r.small(8) : r.u32());
    }
    (void)n;
    g_target = alloc(r, 0x40u);
    g_charas[0] = alloc(r, 0x960u);
    g_chara950 = r.chance(3) ? g_target : alloc(r, 0x20u);
    put32(ram, g_charas[0] + 0x950u, g_chara950);
    const uint32_t work = alloc(r, 0x1280u);
    g_entry.r[4][0] = withUpper(r, alloc(r, 0x40u));
    g_entry.r[5][0] = withUpper(r, work);
    g_entry.r[6][0] = r.chance(3) ? withUpper(r, alloc(r, 0x40u)) : r.next();
    g_entry.r[7][0] = r.chance(5) ? r.next() : sxd(g_keys[r.small(6)]);
    g_entry.r[8][0] = r.chance(5) ? r.next() : sxd(g_keys[r.small(6)]);
    g_entry.r[9][0] = withUpper(r, alloc(r, 0x40u));
    g_entry.r[10][0] = r.next();
    putJal(0x0141F38Cu, 0x010C0A70u);
    const uint32_t sp = g_entry.sp - 0xB0u;
    hz(sp, 20); hz(sp + 4u, 20); hz(sp + 8u, 20); hz(sp + 0xCu, 21); hz(sp + 0x1Cu, 20); hz(sp + 0x28u, 20); hz(sp + 0x34u); hz(sp + 0x40u, 21);
    hz(sp + 0x44u); hz(sp + 0x48u, 22); hz(sp + 0x4Cu); hz(sp + 0x50u, 23); hz(g_charas[0] + 0x950u, 24);
    for (uint32_t k = 0; k < 4; ++k) { hz(g_table + 0x48u * k + 4u, 20); hz(g_table + 0x48u * k + 0x24u, 20); }
}

// ---- gamecore_sub_013E30D0's world: the animal's AI record, its parameters, the object's layout and character classes
static void worldAnimal(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0xB0u);
    const uint32_t an = alloc(r, 0x900u);
    for (uint32_t a = an; a < an + 0x900u; a += 4) put32(ram, a, val(r, -3, 3));
    const uint32_t params = alloc(r, 0xC0u);
    for (uint32_t a = params; a < params + 0xC0u; a += 4) put32(ram, a, val(r, -2, 4));
    if (r.chance(10)) put32(ram, params + 0x28u, r.chance(2) ? 0u : 0x80000000u);
    put32(ram, an + 0x20u, params);
    static const int32_t types[] = {6, 6, 1, 5, 7};
    put32(ram, an, r.chance(6) ? r.u32() : types[r.small(5)]);
    static const int32_t states[] = {14, 15, 20, 0, 3, 13, 16, 17, 18, 19, -1};
    put32(ram, an + 0x26Cu, r.chance(10) ? r.u32() : states[r.small(11)]);
    static const int32_t kinds[] = {0, 10, 1, 11, 3};
    put32(ram, an + 0x274u, r.chance(6) ? r.u32() : kinds[r.small(5)]);
    putVec(ram, r, an + 0x2E0u, -4, 4);
    put32(ram, an + 0x760u, val(r, -6, 6));
    put32(ram, an + 0x2F4u, val(r, -1, 1));
    put32(ram, an + 0x308u, val(r, -2, 2));
    put32(ram, an + 0x30Cu, val(r, -1, 3));
    for (int i = 0; i < 4; ++i) { g_layouts[i] = alloc(r, 0x140u); }
    for (int i = 0; i < 4; ++i)
    {
        const uint32_t l = g_layouts[i];
        const uint32_t pos = alloc(r, 0x10u), q = alloc(r, 0x10u) + (r.chance(8) ? 4u * (1u + r.small(3)) : 0u);
        putVec(ram, r, pos, -50, 50);
        putQuat(ram, r, q & ~15u);
        put32(ram, l + 0x134u, pos);
        put32(ram, l + 0x13Cu, q);
        hz(l + 0x13Cu, 30); hz(pos + 4u);
        g_charas[i] = alloc(r, 0xA00u);
        putVec(ram, r, g_charas[i] + 0x9E0u, -2, 2);
    }
    put32(ram, an + 0x79Cu, val(r, -50, 50));
    g_threads[0] = alloc(r, 0x40u); g_threads[1] = alloc(r, 0x40u);
    const uint32_t v1 = alloc(r, 0x10u), v2 = alloc(r, 0x10u);
    putVec(ram, r, v1, -2, 2); putVec(ram, r, v2, -2, 2);
    putLink(0x013E3460u, 0x013E3468u, v1);
    putLink(0x013E365Cu, 0x013E3664u, v2);
    { const uint32_t sc = val(r, 0, 1); for (int s = 0; s < 2; ++s) put32(g_ram[s], 0x014657E0u, sc); }
    putJal(0x013E30F0u, 0x001CA1B0u); putJal(0x013E33E8u, 0x001CA1B0u);
    putJal(0x013E33DCu, 0x010F1A20u); putJal(0x013E37FCu, 0x010F1A20u);
    putJal(0x013E3428u, 0x010C0A70u);
    if (r.chance(8))
    {
        // the y limit's equal case: nothing moves (zero vectors), the position's y and the limit both zero-exponent with
        // other bits (the compare's keys are equal: le stores the limit's bits, lt would keep the position's)
        for (int i = 0; i < 4; ++i) for (int k = 0; k < 4; ++k) { put32(ram, g_charas[i] + 0x9E0u + 4u * k, 0u); put32(ram, get32(ram, g_layouts[i] + 0x134u) + 4u, r.chance(2) ? 0u : 0x80000000u); }
        for (int k = 0; k < 4; ++k) { put32(ram, v1 + 4u * k, 0u); put32(ram, v2 + 4u * k, 0u); put32(ram, an + 0x2E0u + 4u * k, 0u); put32(ram, an + 0x8E0u + 4u * k, 0u); }
        put32(ram, an + 0x79Cu, r.chance(2) ? 0x80000000u : 1u + r.small(0x7FFFFFu));
    }
    g_entry.r[4][0] = withUpper(r, an);
    if (g_benchPath >= 0)
    {
        put32(ram, an, g_benchPath == 0 ? 6u : 1u);
        put32(ram, an + 0x26Cu, g_benchPath == 0 ? 14u : 3u);
        put32(ram, an + 0x274u, g_benchPath == 0 ? 0u : 1u);
    }
    hz(an + 0x20u, 31); hz(an + 0x26Cu, 32); hz(an + 0x274u, 33); hz(an + 0x2F4u); hz(an + 0x2FCu); hz(an + 0x308u); hz(an + 0x30Cu);
    hz(an + 0x8D0u); hz(an + 0x8D4u); hz(an + 0x79Cu); hz(an + 0x2E0u); hz(an + 0x2E4u); hz(an + 0x8E0u); hz(an); hz(0x014657E0u);
    const uint32_t sp = g_entry.sp - 0xB0u;
    hz(sp + 0xA0u); hz(sp + 0x20u); hz(sp + 0x24u); hz(sp);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    if (g_fn == 0) worldGroup(r, ram);
    else if (g_fn == 1) worldCam(r, ram);
    else worldAnimal(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x01340000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1] + kEnt, ram + kEnt, kEntHi - kEnt);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static bool g_bench;
struct Runaway {};
static unsigned g_runaway;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : {7, 18}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kEnt, kEntHi));
    L.push_back(get32(ram, 0x014657E0u));
    uint64_t seed = mix(0xABCDEF, start); // (the call's place in the run too: a repeated call draws anew)
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 10: put32(ram, h.a, r.chance(4) ? 0u : g_objs[r.small(g_nObj)]); break;
    case 11: put16(ram, h.a + 2u, 0u); break; // (the chain cut here: a write of another index could make a ring the game never has)
    case 12: ram[h.a & PS2_RAM_MASK] = r.chance(2) ? 9u : (r.chance(2) ? 0x16u : (uint8_t)r.u32()); break;
    case 13: put16(ram, h.a, (uint16_t)(2u + r.small(3))); break;
    case 20: put32(ram, h.a, g_keys[r.small(6)]); break;
    case 21: put32(ram, h.a, r.small(4)); break;
    case 22: put32(ram, h.a, kArena + 0x100u + 16u * r.small(64)); break;
    case 23: put32(ram, h.a, g_table + 0x48u * r.small(2)); break;
    case 24: put32(ram, h.a, r.chance(2) ? g_target : r.u32()); break;
    case 30: put32(ram, h.a, (get32(ram, h.a) & ~15u) + 4u * r.small(4)); break;
    case 31: put32(ram, h.a, get32(ram, h.a) + 4u * r.small(3)); break;
    case 32: { static const int32_t s[] = {14, 15, 20, 3, 18}; put32(ram, h.a, s[r.small(5)]); break; }
    case 33: put32(ram, h.a, r.small(2) ? 0u : 10u); break;
    default: put32(ram, h.a, val(r, -2, 2)); break;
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
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static uint64_t pickObj(Rng &r)
{
    if (r.chance(8)) return 0u;
    if (r.chance(20)) return r.next();
    const uint64_t o = sxd(g_objs[r.small(g_nObj)]);
    return r.chance(8) ? o ^ ((uint64_t)(1u + r.small(7)) << 32) : o; // (an object word with other upper bits: the 64-bit compare)
}
static uint64_t retV0(Rng &r, uint8_t *ram, R5900Context *c, uint32_t target)
{
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    switch (target)
    {
    // groupFix's
    case 0x001C7110u: case 0x001C76D0u: case 0x001C79E0u: // ForFirst / ForNext / SrhNext: an entry or 0
        if (r.chance(4)) return 0u;
        if (target == 0x001C7110u) return r.chance(10) ? sxd(kEnt) : sxd(g_entries[0]);
        { const uint32_t i = get32(ram, a0 + 0xCu) >> 16; return r.chance(10) ? sxd(kEnt) : i ? sxd(i * 24u + kEnt) : 0u; } // (the chain's next: never a ring)
    case 0x010F1A20u: // GetLayoutClass
        if (g_fn == 2) return r.chance(16) ? 0u : sxd(g_layouts[r.small(4)]);
        return r.chance(3) ? 0u : sxd(a0 + (r.chance(2) ? 0x20u : 0x90u));
    case 0x010C0A70u: // GetCharacterClass
        if (g_fn == 2) return r.chance(16) ? 0u : sxd(g_charas[r.small(4)]);
        if (g_fn == 1) return r.chance(4) ? 0u : sxd(g_charas[0]);
        return r.chance(3) ? 0u : sxd(a0 + 0x90u);
    case 0x0137D640u: // the legal parent: an object of the group or 0
        return r.chance(4) ? 0u : pickObj(r);
    case 0x011329C0u: return pickObj(r);
    // camCondition's
    case 0x01413350u: // the place status: the table, its count at a0
        put32(ram, a0, r.chance(10) ? (r.chance(4) ? 0x80000000u | r.u32() : 8u + r.small(56)) : r.small(8)); // (a negative count: no entry)
        return r.chance(20) ? 0u : sxd(g_table);
    case 0x0141A7B8u: return r.chance(10) ? r.next() : r.chance(8) ? sxd(g_target) ^ ((uint64_t)(1u + r.small(7)) << 32) : sxd(g_target);
    case 0x01426218u: return r.chance(5) ? r.next() : sxd(g_keys[r.small(6)]);
    case 0x01426100u: put32(ram, a0, g_keys[r.small(6)]); put32(ram, a1, g_keys[r.small(6)]); return r.next();
    case 0x014119E8u: return r.chance(2) ? 1u : r.chance(3) ? 0u : r.chance(2) ? 0x100000001ULL : r.next();
    // animalMove's
    case 0x001CA1B0u: return sxd(g_threads[r.small(2)]);
    default: return r.chance(4) ? 0u : r.next();
    }
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        uint64_t v = 0u;
        switch (target)
        {
        case 0x001C7110u: v = g_benchPath ? sxd(g_entries[0]) : 0u; break;
        case 0x010F1A20u: v = g_fn == 2 ? sxd(g_layouts[0]) : sxd((uint32_t)GPR_U64(c, 4) + 0x20u); break;
        case 0x010C0A70u: v = g_fn == 2 ? sxd(g_charas[0]) : sxd((uint32_t)GPR_U64(c, 4) + 0x90u); break;
        case 0x01413350u: put32(ram, (uint32_t)GPR_U64(c, 4), 6u); v = sxd(g_table); break;
        case 0x0141A7B8u: v = sxd(g_target); break;
        case 0x001CA1B0u: v = sxd(g_threads[0]); break;
        default: v = 0u; break;
        }
        SET_GPR_U64(c, 2, v); c->f[0] = 0.5f; return;
    }
    if (g_log->size() > 400000) throw Runaway{}; // (both sides stop at the same call, compared as they are)
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint64_t v0 = retV0(r, ram, c, target);
    const float f0 = rf(r, -4, 4);
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
// round 106's ForNext core (decomp_group::nextAt), shared: a recorded call; false (the guest call) one time in five
namespace decomp_group
{
    bool nextAt(uint8_t *rdram, uint32_t entry, NextRegs &out)
    {
        if (g_bench) { const uint32_t i = get32(rdram, entry + 0xCu) >> 16; out = {i ? i * 24u + kEnt : 0u, 1u, entry, 0u, 0u}; return true; }
        if (g_log->size() > 400000) throw Runaway{};
        R5900Context c; std::memset(&c, 0, sizeof c);
        SET_GPR_U64(&c, 4, entry);
        Rng r{record(rdram, &c, 0xDEAD01u, 0u, 0u) | 1};
        if (r.chance(5)) return false;
        const uint32_t i = get32(rdram, entry + 0xCu) >> 16;
        out.v0 = r.chance(6) ? 0u : r.chance(10) ? kEnt : (i ? i * 24u + kEnt : 0u);
        out.v1 = r.u32(); out.a0 = r.u32(); out.a1 = r.u32(); out.a3 = r.u32();
        hazard(rdram, r);
        return true;
    }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[3] = {0x013448C0u, 0x0141F310u, 0x013E30D0u};
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntryPc[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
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
    alarm(iters > 0 || cases > 1000 ? 1150 : 560); // (a mutant's endless loop: the driver ends itself, no RESULT line, so it is not left running)
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB[3] = {decomp_hot44c::groupFix, decomp_hot44c::camCondition, decomp_hot44c::animalMove};
    const Body newB[3] = {group_fix::fix, cam_condition::match, animal_move::move};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 3; ++fn)
            for (int path = 0; path < 2; ++path)
            {
                g_fn = fn;
                g_benchPath = path;
                Rng r{0x5EEDULL + (uint64_t)path * 1001 + (uint64_t)fn * 77};
                makeWorld(r);
                g_grp106 = true;
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                double ns[2];
                for (int rep = 0; rep < 2; ++rep)
                    for (int side = 0; side < 2; ++side)
                    {
                        Body b = side ? newB[fn] : oldB[fn];
                        const auto t0 = std::chrono::steady_clock::now();
                        for (int i = 0; i < iters; ++i) { log.clear(); runSide(side, b, c, log); }
                        ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                    }
                std::printf("BENCH %s path %d old %.1f new %.1f ns a call (instant callees; the same world every call)\n", fn == 0 ? "groupFix" : fn == 1 ? "camCondition" : "animalMove", path, ns[0], ns[1]);
            }
        return 0;
    }
    unsigned bad[3] = {0, 0, 0}, done[3] = {0, 0, 0}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 3; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_case = cs;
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
                size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, k,
                            (unsigned long long)log[0][k], i - k, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            ok &= cmpRegion(kEnt, kEntHi, "entries", cs);
            ok &= cmpRegion(kCasePage, kCasePage + 0x1000u, "cases", cs);
            ok &= cmpRegion(kScalePage, kScalePage + 0x1000u, "scale", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f : {0, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            for (int v : {1, 7, 9, 18, 24, 26, 28})
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
                {
                    ok = false;
                    uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                    std::printf("DIFF case %d fn %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, fn, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
                }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], done[2], bad[2], calls, hazardN);
    return 0;
}
'''

Y1_STUB = ('#pragma once\n#include "ps2_runtime.h"\nnamespace y1ai { enum Fn : int { kSteer, kMove, kStep }; inline bool on() { return false; }\n'
           '  inline bool partOn(Fn) { return false; } inline bool animalMove(uint8_t *, R5900Context *, PS2Runtime *) { return false; } }\n')
GROUP_STUB = ('#pragma once\n#include <cstdint>\nnamespace decomp_group { struct NextRegs { uint32_t v0, v1, a0, a1, a3; };\n'
              '  bool nextAt(uint8_t *rdram, uint32_t entry, NextRegs &r); }\n')
GRP106 = '\nextern bool g_grp106;\nnamespace sotc_decomp { inline bool grp106On() { return g_grp106; } }\n'


def old_body():
    """decomp_hot44c.cpp at nb35: the three exact bodies (round 44, round 106's inline leaf calls)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot44c.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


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
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + GRP106)
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'y1_ai.h'), 'w').write(Y1_STUB)
    open(os.path.join(inc, 'decomp_group.h'), 'w').write(GROUP_STUB)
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
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "y1_ai.h"\n#include "decomp_group.h"\n#include "old_body.inc"\n' +
                          ''.join('#include "%s"\n' % n for n in NEWS) + WORLD + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'hc-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * 8
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[6], tot[7]))
    nd = tot[1] + tot[3] + tot[5]
    print('nb36_hot44c_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0] + tot[2] + tot[4], nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
