#!/usr/bin/env python3
"""nb34_rootdyn_check.py (round NB34, docs/decomp_nb34.md): game/overrides/root_dyn.cpp (slideExceptionJudge =
charrootdyn_slideExceptionJudgeCB, rootDynamicsAfter = GetCharaRootDynamicsAfter, as host C++) against the bodies they
replace: decomp_hot47c.cpp at git nb33 up to its D2 / D3 rounds (round 47's statements on the thread's context: the exact
bodies the D rounds were proven against and fell back to; the D bodies are not compared), both compiled for the host into one
driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job
alternates the host's default float mode and the game thread's.

Callees: a stand-in both sides share (the relocated jal targets, GetGeometryPointerPosition / Quaternion,
GetCollisionDBAttributeAdr, and decomp_collision::attributeAdrDirect, the direct attribute lookup): it records what it can
observe (the target, ra, sp; every general register at 128 bits; f12 / f13 / f20-f31; VU0 vf5-vf10, vf18; hashes of the
frame window and the world), then, from a generator seeded by that record: a quaternion at a0, v0 (an attribute's address
for the attribute lookups), f0 (iosGetACosfExact: an angle); one time in six a write into a record the body reads later;
the caller-saved registers scrambled (half the cases "quiet": only v0 / f0). The ELF's code words are in both memories: the
six jal sites, the seven relocated lui / addiu pairs (their targets random per case: the three mode words, the null record,
the up vector, the two blend targets).
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB)
and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f12 / f13 / f20-f31, VU0 vf5-vf10 and vf18
(nb_abi: the callers read vf7.w / vf8.w / vf9.w / vf10.yzw / vf18.yzw), pc. Not compared (read by nothing): f0-f11 /
f14-f19, fcr31, vf11-vf17, ACC, Q, the VU0 status.

usage: nb34_rootdyn_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs and the build's helpers)

OLD_REV = 'd255b669'  # nb33
OTHER_STUBS = {
    'd1_native.h': '#pragma once\n#define D1_ALIAS(address, name, sw, old)\n',
}

MUTANTS = {  # (text, replacement) in root_dyn.cpp
    # (the first 3 / 4 / 21 / 22 survived as equivalent: the angle's rounding order before the 16-bit truncation, an index bit the
    #  game's handles never set, the mode words' sign extension of small values, a vf6 written again before any read; replaced)
    1: ('        constexpr uint64_t kNoSlide = 0x9000ull << 19, kBits = 0x14000000ull;', '        constexpr uint64_t kNoSlide = 0x9000ull << 19, kBits = 0x1C000000ull;'),
    2: ('            if (g.word(u + 4u) == 0u && kind == kNoSlide)', '            if (g.word(u + 4u) == 0u || kind == kNoSlide)'),
    3: ('                t.set(5, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w))));', '                t.set(5, w);'),
    4: ('                    const uint32_t stride = g.word(hdr + 0xCu);', '                    const uint32_t stride = g.word(hdr + 0x8u);'),
    5: ('                quatMulAt(g, sp, s2, s2);', '                quatMulAt(g, s2, sp, s2);'),
    6: ('                        at = s4 + (idx << 4);\n                        if (at == 0u)', '                        at = s4 + (idx << 4);\n                        if (at == 1u)'),
    7: ('            subXyz(t, g, s1 + 0xB40u, sp, sp + 0x10u);', '            subXyz(t, g, s1 + 0xB40u, sp + 0x20u, sp + 0x10u);'),
    8: ('        v7 = sel<8>(v7, vadd(acc, vmul(k, bc<2>(v7))));', '        v7 = sel<8>(v7, vadd(acc, vmul(k, bc<1>(v7))));'),
    9: ('        if (!eq(lx(v7), 0.0f) && !eq(a, 0.0f))', '        if (!eq(lx(v7), 0.0f))'),
    10: ('            g.word(out + 0xCu, 0u);', '            g.word(out + 0x8u, 0u);'),
    11: ('        if (static_cast<int32_t>(t.get32(2)) < 0)', '        if (static_cast<int32_t>(t.get32(2)) <= 0)'),
    12: ('        const V v8 = sel<8>(t.vf(8), vsub(unitW(), bc<0>(v7)));', '        const V v8 = sel<15>(t.vf(8), vsub(unitW(), bc<0>(v7)));'),
    13: ('            t.set64(19, t.get(16)); // s3 = s0', '            t.set64(19, t.get(17)); // s3 = s0'),
    14: ('            fr->q1 = sel<7>(last, vmul(last, bc<0>(v5)));', '            fr->q1 = vmul(last, bc<0>(v5));'),
    15: ('            angleAxis(t, g, 2, sp, rootRot, s1 + 0x529u);', '            angleAxis(t, g, 2, sp, rootRot, s1 + 0x52Au);'),
    16: ('            g.q(s1 + 0xA70u, t.vec(2));', '            g.q(s1 + 0xA70u, g.q(s1 + 0xA10u));'),
    17: ('                const uint32_t skel = ch->skeleton;\n                if (skel == 0u)\n                    break;', '                const uint32_t skel = ch->skeleton;\n                if (skel == 0u || idx > 4u)\n                    break;'),
    18: ('                v0 = sx(static_cast<uint32_t>(before));', '                v0 = static_cast<uint32_t>(before) & 0xFFu;'),
    19: ('        else if (before != 0)\n            g.byte(s1 + 0x10A4u, 1u);', '        else\n            g.byte(s1 + 0x10A4u, 1u);'),
    20: ('        t.setF(20, t.f(13));', '        t.setF(20, t.f(12));'),
    21: ('        const uint64_t modeA = sx(g.word(t.linked(0x010DAE34u, 0x010DAE74u)));', '        const uint64_t modeA = sx(g.word(t.linked(0x010DAE80u, 0x010DAE84u)));'),
    22: ('        n = sel<1>(n, vaddK<1, 1>(n, bc<3>(n)));\n', ''),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kJal[6][2] = {{0x010DAEE0u, 0x001BBDA8u}, {0x010DB11Cu, 0x001BA4D0u}, {0x010DB130u, 0x001BE388u},
                                    {0x010DB2E0u, 0x001BE388u}, {0x010DB36Cu, 0x001BE388u}, {0x010DB3F0u, 0x001BE388u}};
static const uint32_t kRel[7][2] = {{0x010DAE34u, 0x010DAE74u}, {0x010DAE80u, 0x010DAE84u}, {0x010DAE8Cu, 0x010DB078u}, {0x010DAF18u, 0x010DAF1Cu},
                                    {0x010DB114u, 0x010DB120u}, {0x010DB1A8u, 0x010DB1ACu}, {0x010DB468u, 0x010DB46Cu}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn; // 0 slideExceptionJudge, 1 rootDynamicsAfter
static uint32_t g_top;
static uint32_t g_attrs[4];  // attribute words' addresses (the lookups' v0)
static uint32_t g_spare[4];  // records a hazard write may put in a pointer
static uint32_t g_skel[2];   // a skeleton, or 0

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
static void put64(uint8_t *ram, uint32_t a, uint64_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 8); }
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
static void setWindow(Rng &r, uint8_t *ram, uint32_t below)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - below - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
}
static uint64_t attrWord(Rng &r)
{
    uint64_t w = r.next();
    if (r.chance(2)) w = (w & ~(0xF800ull << 20)) | (0x9000ull << 19);
    if (r.chance(2)) w = (w & ~0x7C000000ull) | 0x14000000ull;
    return w;
}

static void worldJudge(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0x40u);
    const uint32_t user = alloc(r, 0x10u);
    put32(ram, user, r.chance(2) ? 0u : r.u32());
    put32(ram, user + 4u, r.chance(2) ? 0u : r.u32());
    g_entry.r[4][0] = withUpper(r, r.u32());
    g_entry.r[5][0] = r.chance(3) ? (r.chance(4) ? (uint64_t)(1u + r.small(3)) << 32 : 0u) : withUpper(r, user);
    hz(user, 1); hz(user + 4u, 1);
}
static uint32_t makeSkeleton(Rng &r, uint8_t *ram, uint32_t nb)
{
    const uint32_t skel = alloc(r, 0x10u), bones = alloc(r, 0x40u * (nb + 1));
    for (uint32_t a = bones; a < bones + 0x40u * (nb + 1); a += 4) put32(ram, a, r.u32());
    // the chain: 0 -> a few increasing indices -> a negative end
    uint32_t i = 0;
    while (i < nb)
    {
        const uint32_t next = i + 1u + r.small(3);
        const uint32_t v = next < nb && !r.chance(5) ? next : 0x80000000u | r.u32();
        put32(ram, bones + 0x40u * i + 0x34u, v);
        if ((int32_t)v < 0) break;
        i = next;
    }
    put32(ram, skel + 8u, bones);
    return skel;
}
static void worldRoot(Rng &r, uint8_t *ram)
{
    setWindow(r, ram, 0xB0u);
    const uint32_t s1 = alloc(r, 0x1100u);
    for (uint32_t a = s1; a < s1 + 0x1100u; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    const uint32_t nb = 2u + r.small(8);
    const uint32_t bones = alloc(r, 16u * (nb + 4));
    for (uint32_t k = 0; k < nb + 4; ++k) putQuat(ram, r, bones + 16u * k);
    put32(ram, s1 + 0x2E8u, r.chance(30) ? 0u : bones);
    g_skel[0] = makeSkeleton(r, ram, nb); g_skel[1] = 0u;
    put32(ram, s1 + 0x358u, r.chance(4) ? 0u : g_skel[0]);
    // one time in ten the first link's index puts the next bone at address 0 (the walk's at == 0 stop)
    // (C's walk has no such stop: the word that index reads ends it)
    if (r.chance(10))
    {
        const uint32_t sb = get32(ram, g_skel[0] + 8u), idx = (0u - bones) >> 4;
        put32(ram, sb + 0x34u, idx);
        for (int s = 0; s < 2; ++s) put32(g_ram[s], ((idx << 6) + sb + 0x34u) & PS2_RAM_MASK, 0x80000000u);
    }
    const uint32_t root = alloc(r, 0x60u), root2 = alloc(r, 0x60u);
    putVec(ram, r, root, -5, 5); putVec(ram, r, root + 0x10u, -5, 5); putVec(ram, r, root + 0x20u, -5, 5); putVec(ram, r, root + 0x30u, -5, 5);
    putVec(ram, r, root + 0x40u, -1, 1); put32(ram, root + 0x50u, val(r, -3.2, 3.2));
    for (uint32_t a = root2; a < root2 + 0x60u; a += 4) put32(ram, a, val(r, -3, 3));
    put32(ram, s1 + 0x19Cu, root);
    // the animation record's handle: the low 18 bits back to the holder word (the table), bits 18-29 the index
    const uint32_t holder = alloc(r, 0x10u);
    const uint32_t anim = alloc(r, 0x40u), table = alloc(r, 0x20u), hdr = alloc(r, 0x10u), base = alloc(r, 0x100u);
    for (uint32_t a = base; a < base + 0x100u; a += 4) put32(ram, a, val(r, -2, 2));
    put32(ram, hdr + 0xCu, r.chance(3) ? 0x10u : 0x20u);
    put32(ram, table + 8u, hdr);
    put32(ram, table + 0x10u, r.chance(8) ? 0u - (uint32_t)(0x10u * 3u) : base);
    put32(ram, holder, r.chance(6) ? 0u : table);
    const uint32_t rec = anim + 0x24u;
    const uint32_t low = r.chance(6) ? 0u : rec - holder;
    put32(ram, rec, (r.small(6) << 18) | (low & 0x3FFFFu) | (r.u32() & 0xC0000000u));
    put32(ram, s1 + 0x1C0u, anim);
    g_spare[0] = table;
    for (uint32_t o : {0xA70u, 0xA10u, 0xB30u, 0xB40u, 0x4B0u}) putQuat(ram, r, s1 + o);
    putVec(ram, r, s1 + 0xB30u, -5, 5); putVec(ram, r, s1 + 0xB40u, -5, 5);
    if (r.chance(8)) { for (int i = 0; i < 4; ++i) put32(ram, s1 + 0xA10u + 4u * i, i == 3 ? 0x3F800000u : 0u); }
    ram[s1 + 0x124u] = (uint8_t)(r.chance(2) ? 0u : r.u32());
    put32(ram, s1 + 0x124u, r.chance(2) ? 0u : r.u32() | 1u);
    ram[s1 + 0x529u] = (uint8_t)(r.chance(3) ? 0u : r.u32() | 1u);
    ram[s1 + 0x10A1u] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    ram[s1 + 0x10A2u] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    put32(ram, s1 + 0x724u, val(r, 0, 1));
    // the mode words and the relocated records
    const uint32_t modes = alloc(r, 0x10u);
    for (int i = 0; i < 3; ++i) put32(ram, modes + 4u * i, r.chance(6) ? 7u : 1u + (uint32_t)i + 10u * r.small(3));
    const uint32_t nullRec = alloc(r, 0x10u), up = alloc(r, 0x10u), tb = alloc(r, 0x10u), tc = alloc(r, 0x10u);
    put32(ram, nullRec, r.chance(4) ? table : r.u32());
    putVec(ram, r, up, -1, 1); putQuat(ram, r, tb); putQuat(ram, r, tc);
    const uint32_t targets[7] = {modes, modes + 4u, modes + 8u, nullRec, up, tb, tc};
    for (int i = 0; i < 7; ++i)
    {
        const uint32_t lo = targets[i] & 0xFFFFu, hi = (targets[i] >> 16) + ((lo & 0x8000u) ? 1u : 0u);
        for (int s = 0; s < 2; ++s) { put32(g_ram[s], kRel[i][0], 0x3C020000u | hi); put32(g_ram[s], kRel[i][1], 0x24420000u | lo); }
    }
    const uint32_t pick = r.small(8);
    g_entry.r[4][0] = withUpper(r, s1);
    g_entry.r[5][0] = pick < 3 ? sxd(get32(ram, modes + 4u * pick)) : pick == 3 ? r.next() : sxd(get32(ram, modes + 4u * r.small(3))) ^ (r.chance(2) ? 0ull : 1ull << 40);
    g_entry.f[12] = bitsf(val(r, -2, 2));
    g_entry.f[13] = bitsf(val(r, 0, 2));
    g_spare[1] = root2; g_spare[2] = anim; g_spare[3] = root;
    hz(s1 + 0x19Cu, 4); hz(s1 + 0x358u, 5); hz(s1 + 0x1C0u, 4); hz(s1 + 0x124u, 6); hz(s1 + 0x10A1u, 3); hz(s1 + 0x10A2u, 3);
    hz(s1 + 0x529u, 3); hz(root + 0x50u); hz(rec, 7); hz(s1 + 0xA10u + 0xCu); hz(s1 + 0xA70u); hz(s1 + 0xB40u); hz(bones + 16u);
    const uint32_t sp = g_entry.sp - 0xB0u;
    hz(sp + 0x3Cu); hz(sp + 0xCu); hz(sp + 0x60u, 8); hz(sp + 0x90u, 8); hz(sp + 0x98u); hz(sp + 0x20u); hz(sp + 0x40u);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    std::memset(ram + kArena, 0, kArenaSize);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    for (int i = 0; i < 4; ++i) { g_attrs[i] = alloc(r, 8u); put64(ram, g_attrs[i], attrWord(r)); }
    if (g_fn == 0) worldJudge(r, ram); else worldRoot(r, ram);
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
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static bool inWorld(uint32_t a, uint32_t n)
{
    a &= PS2_RAM_MASK;
    return (a >= kArena && a + n <= kArena + kArenaSize) || (a >= g_winLo && a + n <= g_winHi);
}
static uint64_t g_calls;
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
    ++g_calls;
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
        case 5: put32(ram, h.a, g_skel[r.small(2)]); break;
        case 6: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
        case 7: put32(ram, h.a, (r.small(6) << 18) | r.small(0x400u)); break;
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
    for (int i = 1; i < 20; ++i) if (!r.chance(3) && i != 0) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static float angleF0(Rng &r) { return r.chance(6) ? (r.chance(2) ? 0.0f : -0.0f) : r.chance(30) ? bitsf(oddBits(r)) : rf(r, 0, 3.1415927); }
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, g_attrs[0]); c->f[0] = 0.5f; return; }
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4);
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    if (target == 0x01125B30u) v0 = g_attrs[r.small(4)];
    if (inWorld(a0, 16) && !r.chance(10)) putQuat(ram, r, a0 & ~15u);
    const float f0 = angleF0(r);
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
namespace decomp_collision
{
    bool attributeAdrDirect(uint8_t *ram, R5900Context *c, PS2Runtime *, uint32_t id)
    {
        if (g_bench) { SET_GPR_U64(c, 2, g_attrs[0]); return true; }
        g_log->push_back(0xA77000000000000ULL | id);
        uint64_t h = 0x77;
        for (int k = 0; k < 4; ++k) h = h * 31 + get32(ram, g_attrs[k]);
        Rng r{(h ^ id ^ g_case) | 1};
        if (r.chance(3)) return false;
        SET_GPR_U64(c, 2, sxd(g_attrs[r.small(4)]));
        return true;
    }
}
'''

DRIVER_HEAD = r'''

#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }
#include "sotc_decomp.h"
#include "d1_native.h"
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        calleeStub(rdram, ctx, target, ra, sp);
        ctx->pc = ra;
    }
}
static std::vector<uint64_t> *g_log;
#include "old_body.inc"
#include "root_dyn.cpp"

struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static uint64_t sxd(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }
'''

DRIVER_TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[2] = {0x010DC808u, 0x010DAE30u};
static Body oldBody(int fn) { return fn == 0 ? decomp_hot47c::slideExceptionJudgeCB : decomp_hot47c::rootDynamicsAfter; }
static Body newBody(int fn) { return fn == 0 ? root_dyn::slideExceptionJudge : root_dyn::rootDynamicsAfter; }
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
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF fn %d case %u: memory %s at %08x: old %02x new %02x\n", g_fn, cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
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
        for (int i = 0; i < 6; ++i) put32(g_ram[s], kJal[i][0], 0x0C000000u | (kJal[i][1] >> 2));
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 2; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            for (int path = 0; path < (fn ? 3 : 1); ++path)
            {
                Rng r{0x5EEDULL + (uint64_t)fn * 77 + (uint64_t)path * 1001};
                for (int tries = 0; tries < 100000; ++tries)
                {
                    makeWorld(r);
                    if (fn == 0) break;
                    const uint32_t s1 = (uint32_t)g_entry.r[4][0];
                    if (g_ram[0][s1 + 0x529u] == 0 || get32(g_ram[0], s1 + 0x358u) == 0 || get32(g_ram[0], s1 + 0x2E8u) == 0) continue;
                    // the mode word of this path
                    const uint32_t m = (uint32_t)g_entry.r[5][0];
                    const uint32_t lo = get32(g_ram[0], kRel[path][1]) & 0xFFFF, hi = get32(g_ram[0], kRel[path][0]) & 0xFFFF;
                    const uint32_t at = (hi << 16) + (uint32_t)(int32_t)(int16_t)lo;
                    if ((uint64_t)(int64_t)(int32_t)get32(g_ram[0], at) != g_entry.r[5][0] || (path == 2 && m == 0)) { if (path < 2) continue; }
                    if (path == 2)
                    {
                        bool any = false;
                        for (int k = 0; k < 3; ++k)
                        {
                            const uint32_t l2 = get32(g_ram[0], kRel[k][1]) & 0xFFFF, h2 = get32(g_ram[0], kRel[k][0]) & 0xFFFF;
                            if ((uint64_t)(int64_t)(int32_t)get32(g_ram[0], (h2 << 16) + (uint32_t)(int32_t)(int16_t)l2) == g_entry.r[5][0]) any = true;
                        }
                        if (any) continue;
                    }
                    break;
                }
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                double ns[2];
                for (int side = 0; side < 2; ++side)
                {
                    Body b = side ? newBody(fn) : oldBody(fn);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                    ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                }
                std::printf("BENCH fn %d path %d old %.1f new %.1f ns a call (instant callees; the same world every call)\n", fn, path, ns[0], ns[1]);
            }
        }
        return 0;
    }
    unsigned bad[2] = {0, 0}, done[2] = {0, 0}, calls = 0, hazard = 0;
    for (int cs = 0; cs < cases * (only >= 0 ? 1 : 2); ++cs)
    {
        g_fn = only >= 0 ? only : cs % 2;
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazard += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldBody(g_fn), c[0], log[0]);
        runSide(1, newBody(g_fn), c[1], log[1]);
        ++done[g_fn];
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
            std::printf("DIFF fn %d case %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", g_fn, cs, i, k,
                        (unsigned long long)log[0][k], i - k, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF fn %d case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", g_fn, cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", g_fn, cs); }
        for (int f : {12, 13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", g_fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v : {5, 6, 7, 8, 9, 10, 18})
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                std::printf("DIFF fn %d case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", g_fn, cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", g_fn, cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[0] + bad[1] > 40) break; }
    }
    std::printf("RESULT %u %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot47c.cpp at nb33 up to its D2 / D3 rounds: the two exact bodies"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47c.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('// ---- Round D2 (switch d1native', 1)[0]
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
    for h, txt in OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides/root_dyn.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'root_dyn.cpp'), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    # the world comes after the helpers (Rng, val ...): split the head at the bodies' include, put the world after the helpers
    open(dsrc, 'w').write(DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '') +
                          '#include "old_body.inc"\n#include "root_dyn.cpp"\n' + WORLD + DRIVER_TAIL)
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
    ap.add_argument('--seed', type=int, default=34)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters), str(a.fn)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in ('root_dyn.cpp', 'old_body.inc'):
                path = os.path.join(inc, f)
                rep = subprocess.run(['xcrun', 'llvm-cov', 'report', exe, '-instr-profile=' + prof, '-show-branch-summary', path], capture_output=True, text=True).stdout
                print(rep)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'rd-' + f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l)]
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                unrun = [l for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:80]:
                    print('  ' + l.rstrip())
    tot = [0] * 6
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    names = ('slideExceptionJudge', 'rootDynamicsAfter')
    for i in range(2):
        if tot[2 * i]:
            print('  %-28s %6d cases, %d differ' % (names[i], tot[2 * i], tot[2 * i + 1]))
    bad = tot[1] + tot[3]
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[4], tot[5]))
    print('nb34_rootdyn_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0] + tot[2], bad))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
