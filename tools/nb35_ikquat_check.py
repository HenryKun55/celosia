#!/usr/bin/env python3
"""nb35_ikquat_check.py (round NB35, docs/decomp_nb35.md): game/overrides/ik_quat.cpp (calcNodeQuaternionWithIK =
CalcNodeQuaternionWithIK as host C++) against the body it replaces: decomp_ikquat.cpp's calcNodeQuaternionWithIK at git nb34
(rounds 41 / 43 / NB13: the exact body round D1's partial native was proven against and fell back to; the D1 body is not
compared; the round 80 callback timer, off unless SOTC_IK80_LOG is set, is a stub here: every() 0), both compiled for the host
into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math;
each job alternates the host's default float mode and the game thread's.

Worlds: a character (object types 9 / 0x16, sometimes another: no character, c = 0), its skeleton (0-8 weights, 0-6 IK records,
sometimes negative counts on the IK path), IK node records, weights / rates (0, +-, odd), pose / target quaternions, the root's
quaternions and position, the motion slot's handle (none, the empty table under each of the two relocated empty-table sites, a
table without records, a real IK set of 0-4 records with their callbacks), +0x52c on / off, a2's vector, a3 0 / not 0.
Callees: a stand-in both sides share (GetMotionMatrix, GetSkeletonFocusNode, the IK records' callbacks, manager_sub_010C32E8):
it records the target, ra, sp; every general register at 128 bits; hi / lo; f0-f31; VU0 vf1-vf31 and ACC; hashes of the stack
window and the world; then, from a generator seeded by that record: v0 (the focus node: a weight index, 0x10000 | an IK record
index, negative, odd), one time in six a write into a record the body reads later (weights, rates, the pose, the node slot at
+0x14 of the frame the callbacks get, the marks, the counts), the caller-saved registers scrambled (half the cases "quiet": only
v0). Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the stack window, the low
8 KB) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0-f31, VU0 vf1-vf31 and ACC, pc. Not
compared (read by nothing: no code reads the FPU / VU0 flags, Q is written before every read): fcr31, Q, the VU0 status.

usage: nb35_ikquat_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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

MUTANTS = {  # (text, replacement) in ik_quat.cpp
    1: ('            if (tbl != 0u && tbl != g.word(t.linked(0x010BBAF8u, 0x010BBAFCu)))', '            if (tbl != 0u)'),
    2: ('        if (ik != 0u && g.p<Chara>(chara)->ikOn != 0u)', '        if (ik != 0u)'),
    3: ('                t.setF(0, 100.0f);\n                for (IkNode *rec', '                for (IkNode *rec'),
    4: ('            bc = 100.0f;', '            bc = 1.0f;'),
    5: ('                    rec->rot = g.q(unit);', '                    rec->rot = g.q(c2 + 0x470u);'),
    6: ('                g.p<uint32_t>(ch->rates)[i] = 0u;', '                g.p<uint32_t>(ch->weights)[i + 1] = 0u;'),
    7: ('        t.setF(20, f12);\n        t.set(4, obj);', '        t.set(4, obj);'),
    8: ('            ch->matsMade = 0u;', '            ch->matsMade = 1u;'),
    9: ('        v6 = sel<2>(v6, vsubK<1, 1>(v6, bc<2>(v5)));', '        v6 = sel<2>(v6, vsubK<1, 1>(v6, bc<1>(v5)));'),
    10: ('        v6 = lowWord(t.vec(3), sx(kMinusOne));', '        v6 = splat(fromBits(kMinusOne));'),
    11: ('        v15 = sel<7>(v15, vaddK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11))));', '        v15 = sel<7>(v15, vsubK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11))));'),
    12: ('        v4 = sel<8>(g.q(c + 0x40u), k);', '        v4 = g.q(c + 0x40u);'),
    13: ('        v28 = sel<8>(v28, vsub(v28, v28));', '        v28 = sel<8>(v28, k);'),
    14: ('            t.setQ(13, _mm_castsi128_ps(r13));', '            t.setQ(13, _mm_castsi128_ps(r12));'),
    15: ('        t.c->vu0_acc = acc;\n\n', '\n'),
    16: ('                at = callSp + ((node & 0xFFFEFFFFu) << 2);', '                at = callSp + (node << 2);'),
    17: ('            if (static_cast<int32_t>(node) > 0 && (node & 0x10000u) != 0u)', '            if ((node & 0x10000u) != 0u)'),
    # (the first 18, the second record pointer = the first, is equivalent: no write or call between the two reads of +0x31c; replaced)
    18: ('                g.p<IkNode>(off + ch->ikNodes)->reset();', '                g.p<IkNode>(off + ch->weights)->reset();'),
    19: ('                            if (static_cast<int32_t>(t.get32(2)) < 0)', '                            if (static_cast<int32_t>(t.get32(2)) <= 0)'),
    20: ('                            const V n8 = sel<8>(t.vf(8), vsubK<1, 0>(k, bc<0>(n7)));', '                            const V n8 = sel<8>(t.vf(8), vsubK<1, 0>(k, bc<3>(n7)));'),
    # (the first 21, le -> lt, is equivalent but for left = -0, which the subtraction never makes here; replaced)
    21: ('                            const float kept = le(0.0f, left) ? left : 0.0f;', '                            const float kept = le(left, 0.0f) ? left : 0.0f;'),
    22: ('                        if (!eq(rate, 0.0f))', '                        if (true)'),
    # (the first 23, an unsigned compare, is equivalent: i > 0 and the count >= 0 there; replaced)
    23: ('                const bool more = static_cast<int64_t>(i) < static_cast<int64_t>(t.get(3));', '                const bool more = static_cast<int64_t>(i) <= static_cast<int64_t>(t.get(3));'),
    24: ('        t.call(kPost, kRetPost, fr->callSp);', '        t.call(kPost, kRetPost, fp);'),
    25: ('            t.set(3, node);\n            t.set(2, ~0u);', '            t.set(3, node);'),
    # (the first 26, t0 zero-extended, is equivalent: w > 0 has its sign bit clear; replaced)
    26: ('                            t.set(8, bits(w));', '                            t.set(8, bits(t.f(1)));'),
    # (the first 27, c2 = c, is equivalent: nothing between writes the object's type; replaced)
    27: ('            const uint32_t c2 = type == 9u || type == 0x16u ? obj + 0x90u : 0u;', '            const uint32_t c2 = type == 9u ? obj + 0x90u : 0u;'),
    28: ('        fr->ra = t.get(31);\n', ''),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
// the relocated sites: the empty table (two sites), the unit quaternion (two sites)
static const uint32_t kRel[4][2] = {{0x010BBAF8u, 0x010BBAFCu}, {0x010BBB50u, 0x010BBB54u}, {0x010BC114u, 0x010BC11Cu}, {0x010BBEACu, 0x010BBEC0u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static uint32_t g_top;
static int g_benchPath; // the bench's path: 0 no IK, 1 the IK step
static uint32_t g_nW, g_nR; // the weights' and IK records' counts (the stand-in's focus nodes)
static uint32_t g_skelAlt; // a second skeleton (small counts) the hazard writes swap in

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
static void site(uint32_t k, uint32_t target)
{
    const uint32_t lo = target & 0xFFFFu, hi = (target >> 16) + ((lo & 0x8000u) ? 1u : 0u);
    for (int s = 0; s < 2; ++s) { put32(g_ram[s], kRel[k][0], 0x3C020000u | hi); put32(g_ram[s], kRel[k][1], 0x8C420000u | lo); }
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
static uint32_t weight(Rng &r)
{
    switch (r.small(8))
    {
    case 0: return 0u;
    case 1: return 0x80000000u;
    case 2: return fbits(rf(r, -1, 0));
    case 3: return oddBits(r);
    default: return fbits(rf(r, 0, 1.2));
    }
}

static void worldIk(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x180u - 0x600u;
    g_winHi = entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    const bool bench = g_benchPath >= 0;
    // the object and its character (+0x90)
    const uint32_t obj = alloc(r, 0x640u), c = obj + 0x90u;
    for (uint32_t a = obj; a < obj + 0x640u; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    ram[obj + 8u] = bench ? 9u : r.chance(12) ? (uint8_t)r.small(32) : r.chance(2) ? 9u : 0x16u;
    putVec(ram, r, c + 0x40u, -5, 5); putQuat(ram, r, c + 0x460u); putQuat(ram, r, c + 0x470u);
    { const uint32_t q = alloc(r, 0x10u); putQuat(ram, r, q); put32(ram, c + 0x13Cu, q); }
    // the skeleton: +4 the weights, +0x20 the IK records
    const bool ikPath = bench ? g_benchPath == 1 : !r.chance(3);
    int32_t nW = bench ? 6 : (int32_t)r.small(9), nR = bench ? 4 : (int32_t)r.small(7);
    if (!bench && ikPath && r.chance(40)) nW = -(int32_t)r.small(3) - 1;
    if (!bench && ikPath && r.chance(40)) nR = -(int32_t)r.small(3) - 1;
    g_nW = nW > 0 ? nW : 0; g_nR = nR > 0 ? nR : 0;
    const uint32_t skel = alloc(r, 0x30u);
    for (uint32_t a = skel; a < skel + 0x30u; a += 4) put32(ram, a, r.u32());
    put32(ram, skel + 4u, (uint32_t)nW); put32(ram, skel + 0x20u, (uint32_t)nR);
    put32(ram, c + 0x358u, !bench && r.chance(15) ? 0u : skel);
    g_skelAlt = alloc(r, 0x30u);
    for (uint32_t a = g_skelAlt; a < g_skelAlt + 0x30u; a += 4) put32(ram, a, r.u32());
    put32(ram, g_skelAlt + 4u, r.small(9)); put32(ram, g_skelAlt + 0x20u, r.small(7));
    const uint32_t nodes = alloc(r, 0xD0u * 7u);
    for (uint32_t a = nodes; a < nodes + 0xD0u * 7u; a += 4) put32(ram, a, r.u32());
    put32(ram, c + 0x31Cu, nodes);
    const uint32_t ws = alloc(r, 0x40u), rs = alloc(r, 0x40u), tg = alloc(r, 0x100u), ps = alloc(r, 0x100u);
    for (int i = 0; i < 16; ++i) { put32(ram, ws + 4u * i, weight(r)); put32(ram, rs + 4u * i, r.chance(4) ? (r.chance(2) ? 0u : 0x80000000u) : val(r, -40, 40)); }
    if (bench) for (int i = 0; i < 16; ++i) { put32(ram, ws + 4u * i, fbits(0.5f)); put32(ram, rs + 4u * i, fbits(8.0f)); }
    for (int i = 0; i < 16; ++i) { putQuat(ram, r, tg + 16u * i); putQuat(ram, r, ps + 16u * i); }
    put32(ram, c + 0x320u, ws); put32(ram, c + 0x324u, rs); put32(ram, c + 0x328u, tg); put32(ram, c + 0x2E8u, ps);
    put32(ram, c + 0x154u, alloc(r, 0x10u)); put32(ram, c + 0x158u, alloc(r, 0x10u));
    put32(ram, c + 0x310u, r.u32()); put32(ram, c + 0x314u, r.u32());
    ram[c + 0x52Cu] = bench ? (uint8_t)g_benchPath : (uint8_t)(r.chance(5) ? 0u : 1u + r.small(255));
    ram[c + 0x533u] = (uint8_t)r.u32();
    // the unit quaternion and the empty table (each relocated site its own target, now and then)
    const uint32_t unit = alloc(r, 0x10u); putQuat(ram, r, unit);
    const uint32_t unit2 = r.chance(10) ? alloc(r, 0x10u) : unit; putQuat(ram, r, unit2);
    const uint32_t emptyAt = alloc(r, 0x10u), emptyAt2 = r.chance(10) ? alloc(r, 0x10u) : emptyAt;
    { // the empty table itself: a record pointer and a count as a real one has (only the address tells them apart)
        const uint32_t e = alloc(r, 0x20u);
        for (uint32_t a = e; a < e + 0x20u; a += 4) put32(ram, a, r.u32());
        put32(ram, e + 0xCu, r.small(3)); put32(ram, e + 0x10u, r.chance(4) ? 0u : kArena + 0x100u);
        put32(ram, emptyAt, e);
    }
    site(2, unit); site(3, unit2); site(0, emptyAt); site(1, emptyAt2);
    // the motion slot (a1 + 0x30): a handle back to its table
    const uint32_t holder = alloc(r, 0x10u), tbl = alloc(r, 0x20u);
    const uint32_t a1 = alloc(r, 0x40u), slot = a1 + 0x30u;
    for (uint32_t a = tbl; a < tbl + 0x20u; a += 4) put32(ram, a, r.u32());
    const uint32_t nI = bench ? 3u : r.small(5);
    const uint32_t recs = alloc(r, 12u * 5u);
    for (uint32_t i = 0; i < 5u; ++i) { put32(ram, recs + 12u * i, r.u32()); put32(ram, recs + 12u * i + 4u, 0x01400000u + 0x40u * r.small(256)); put32(ram, recs + 12u * i + 8u, r.u32()); }
    put32(ram, tbl + 0xCu, nI); put32(ram, tbl + 0x10u, ikPath ? recs : 0u);
    uint32_t t = tbl;
    if (!bench)
    {
        const uint32_t k = r.small(12);
        if (k == 0) t = 0u;
        else if (k == 1) t = get32(ram, emptyAt);
        else if (k == 2 || k == 4) { if (emptyAt2 != emptyAt) put32(ram, emptyAt2, tbl); } // (the IK step's own empty-table site naming this table: no records)
        else if (k == 3) { put32(ram, tbl + 0x10u, 0u); }
        if (r.chance(30)) put32(ram, tbl + 0xCu, 0xFFFFFFFFu); // a negative count: the IK step's loop 2^32 times (only with no records: see below)
        if (get32(ram, tbl + 0xCu) == 0xFFFFFFFFu) { put32(ram, tbl + 0xCu, 0u); }
    }
    put32(ram, holder, t);
    const uint32_t off = slot - holder;
    put32(ram, slot, (bench || !r.chance(15) ? off : 0u) | (r.u32() & 0xFFFC0000u));
    // the no-IK path's negative record count would loop 2^32 times: kept >= 0 there
    const uint32_t sOff = get32(ram, slot) & 0x3FFFFu, sTbl = sOff ? get32(ram, slot - sOff) : 0u;
    if (!(sTbl != 0u && sTbl != get32(ram, emptyAt) && get32(ram, sTbl + 0x10u) != 0u && ram[c + 0x52Cu] != 0u))
        if ((int32_t)get32(ram, skel + 0x20u) < 0) put32(ram, skel + 0x20u, 0u);
    if (ram[obj + 8u] != 9u && ram[obj + 8u] != 0x16u) { put32(ram, skel + 0x20u, (uint32_t)std::max(0, (int32_t)get32(ram, skel + 0x20u))); }
    const uint32_t vecA = alloc(r, 0x10u); putVec(ram, r, vecA, -5, 5);
    g_entry.r[4][0] = withUpper(r, obj);
    g_entry.r[5][0] = withUpper(r, a1);
    g_entry.r[6][0] = withUpper(r, vecA);
    g_entry.r[7][0] = r.chance(2) ? 0u : r.chance(10) ? (uint64_t)1u << 40 : r.next();
    // hazards
    const uint32_t fp = entrySp - 0x180u;
    hz(fp + 0x14u, 5); hz(fp + 0x14u, 5); hz(fp + 0xE8u, 9); hz(fp + 0xE4u, 6); hz(fp + 0xE0u, 7);
    for (int i = 0; i < 8; ++i) { hz(ws + 4u * i); hz(rs + 4u * i); }
    hz(tg + 16u * r.small(8)); hz(ps + 16u * r.small(8)); hz(c + 0x460u); hz(unit); hz(c + 0x320u, 2); hz(c + 0x31Cu, 2); hz(c + 0x2E8u, 2);
    hz(recs + 4u, 1); hz(recs + 16u, 1); hz(skel + 0x20u, 6); hz(skel + 4u, 6); hz(c + 0x358u, 10); hz(obj + 8u, 3);
    hz(nodes + 0xC0u); hz(fp - 0x10u, 8); hz(fp - 0x20u, 8); hz(fp - 0x40u, 8); hz(fp + 0xD0u); hz(fp + 0xC0u); hz(fp + 0x60u);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    worldIk(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = sxd(0x01100000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK & ~7u), 8); h = mix(h, v); }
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
    L.push_back(c->hi); L.push_back(c->lo);
    for (int f = 0; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v = 1; v < 32; ++v) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    { uint64_t w[2]; std::memcpy(w, &c->vu0_acc, 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static uint32_t focusNode(Rng &r)
{
    switch (r.small(7))
    {
    case 0: return g_nW ? r.small(g_nW) : 0u;
    case 1: return g_nW ? r.small(g_nW) : 0u;
    case 2: return 0x10000u | (g_nR ? r.small(g_nR) : 0u);
    case 3: return 0x10000u | (g_nR ? r.small(g_nR) : 0u);
    case 4: return 0u - 1u - r.small(4);
    case 5: return 0x80010000u | r.small(4);
    default: return r.small(8);
    }
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, 0x01400000u + 0x40u * r.small(256)); break;
        case 2: put32(ram, h.a, kArena + 0x100u + 16u * r.small(0x3000)); break;
        case 3: ram[h.a & PS2_RAM_MASK] = (uint8_t)(r.chance(2) ? 9u : r.u32()); break;
        case 4: put32(ram, h.a, r.chance(2) ? 0u : kArena + 0x100u + 16u * r.small(0x3000)); break;
        case 5: put32(ram, h.a, focusNode(r)); break;
        case 6: put32(ram, h.a, r.small(7)); break;
        case 7: put32(ram, h.a, kArena + 0x100u + 16u * r.small(0x3000)); break;
        case 8: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
        case 9: put32(ram, h.a, g_entry.sp - 0x180u - 0x40u * r.small(8)); break;
        case 10: put32(ram, h.a, r.chance(4) ? 0u : g_skelAlt); break;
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
    if (g_bench) { SET_GPR_U64(c, 2, target == 0x01100BD8u ? 1u : 0u); return; }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    if (target == 0x01100BD8u) { v0 = sxd(focusNode(r)); if (r.chance(12)) v0 ^= (uint64_t)(1u + r.small(7)) << 32; }
    if (ra == 0x010BBE60u && r.chance(3)) put32(ram, (uint32_t)GPR_U64(c, 4) + 0x14u, focusNode(r)); // a callback: the frame's node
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
    c.pc = 0x010BBA60u;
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
    const Body oldB = decomp_ikquat::calcNodeQuaternionWithIK, newB = ik_quat::calcNodeQuaternionWithIK;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int path = 0; path < 2; ++path)
        {
            g_benchPath = path;
            double ns[2];
            for (int side = 0; side < 2; ++side)
            {
                Rng r{0x5EEDULL + (uint64_t)path * 1001};
                makeWorld(r);
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                Body b = side ? newB : oldB;
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
            }
            std::printf("BENCH path %d (%s) old %.1f new %.1f ns a call (instant callees; the same world every call)\n", path, path ? "the IK step" : "no IK", ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazard = 0, ik = 0;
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
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) { ++calls; if ((log[0][i] & 0xFFFFFFFFu) == 0x010B1D60u) ++ik; }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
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
        for (int v = 1; v < 33; ++v)
        {
            const __m128 &x0 = v < 32 ? c[0].vu0_vf[v] : c[0].vu0_acc, &x1 = v < 32 ? c[1].vu0_vf[v] : c[1].vu0_acc;
            if (std::memcmp(&x0, &x1, 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, &x0, 16); std::memcpy(y, &x1, 16);
                std::printf("DIFF case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("RESULT %u %u %u %u %u\n", done, bad, calls, hazard, ik);
    return 0;
}
'''

IK80_STUB = ('    namespace ik80\n    {\n        inline uint32_t every() { return 0u; }\n        inline void tick() {}\n'
             '        inline uint64_t nowUs() { return 0u; }\n'
             '        std::map<std::pair<uint32_t, uint32_t>, std::pair<uint64_t, uint64_t>> g_acc;\n    }\n')


def old_body():
    """decomp_ikquat.cpp at nb34 up to its registration and the D1 round (the round 80 timer a stub: every() 0)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_ikquat.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('namespace decomp_ikquat\n{\n    void calcNodeQuaternionWithIKSw', 1)[0]
    a = t.index('    namespace ik80\n')
    b = t.index('    using sotc_decomp::relocated;')
    t = t[:a] + IK80_STUB + t[b:]
    return '#include <map>\n' + '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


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
    src = open(os.path.join(WT, 'game/overrides/ik_quat.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'ik_quat.cpp'), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write('#include <map>\n#include <algorithm>\n' + head + '#include "old_body.inc"\n#include "ik_quat.cpp"\n' + WORLD + TAIL)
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
            for f in ('ik_quat.cpp', 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'ik-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * 5
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % ('calcNodeQuaternionWithIK', tot[0], tot[1]))
    print('%d guest calls, %d cases on the IK step (%d cases with callee hazard writes)' % (tot[2], tot[4], tot[3]))
    print('nb35_ikquat_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
