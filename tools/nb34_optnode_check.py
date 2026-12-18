#!/usr/bin/env python3
"""nb34_optnode_check.py (round NB34, docs/decomp_nb34.md): game/overrides/option_node.cpp (optionNode =
GetCharacterClassOptionNodeGeo as host C++) against the body it replaces: decomp_hot47i.cpp's optionNodeGeo at git nb33
(round 47's statements on the thread's context: the exact body round D2 was proven against and fell back to; the D2 body is
not compared), both compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

Callees: a stand-in both sides share (GetMotionOptionNodeParentId, GetMotionMatrix, GetOptionNodePhysicalNodeId,
GetMotionOptionNodeFloatFrame, the two sub-geometry adders, and the function itself on the parent option node): it records
what it can observe (the target, ra, sp; every general register at 128 bits; f12 / f13 / f20-f31; VU0 vf5-vf10, vf18;
hashes of the frame window and the world), then, from a generator seeded by that record: the parent id (negative, a bone,
an option node with bit 16, upper bits), the physical id (-1 or a node), a quaternion / position at a0 / a1 (the frame's
outs), v0; one time in six a write into a record the body reads later; the caller-saved registers scrambled (half the cases
"quiet": only v0). The default frame's lui / addiu pair is in both memories (its target random per case).
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB)
and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f12 / f13 / f20-f31, VU0 vf5-vf10 and vf18
(nb_abi: the callers read vf5.yzw / vf6.w / vf8.w / vf10.yzw / vf18.yzw), pc. Not compared (read by nothing): f0-f11 /
f14-f19, fcr31, vf11-vf17, ACC, Q, the VU0 status.

usage: nb34_optnode_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = 'd255b669'  # nb33

MUTANTS = {  # (text, replacement) in option_node.cpp
    1: ('        const V v18 = sel<8>(g.q(pos), unitW());', '        const V v18 = g.q(pos);'),
    2: ('        const V v10 = apply4<1, 0>(m.r0, m.r1, m.r2, v18, v8);', '        const V v10 = apply4<1, 0>(m.r0, m.r2, m.r1, v18, v8);'),
    3: ('        const V v10 = apply4<0, 0>(g.q(m), g.q(m + 16u), g.q(m + 32u), g.q(m + 48u), v8);', '        const V v10 = apply4<0, 0>(g.q(m), g.q(m + 16u), g.q(m + 32u), g.q(m + 32u), v8);'),
    4: ('        v5 = sel<7>(v5, vmul(v5, v6));', '        v5 = sel<15>(v5, vmul(v5, v6));'),
    5: ('        fr->s[0] = s.s[0];\n', ''),
    6: ('        t.set(4, cl->motion);\n        call(kParentId, 0x010BD448u);', '        t.set(4, cl->motionArg);\n        call(kParentId, 0x010BD448u);'),
    7: ('                const uint32_t local = (node << 4) + cl->localPossL;', '                const uint32_t local = (node << 4) + cl->localPoss;'),
    8: ('                g.q(rotOut, t.vec(3));', '                g.q(rotOut, g.q(v0 + 16u));'),
    9: ('                g.q(rotOut, quatMul(g.q(cls + 0x80u), fr->localRot));', '                g.q(rotOut, quatMul(fr->localRot, g.q(cls + 0x80u)));'),
    # (the first 10, parent >= 0, is equivalent: bit 16 set makes the parent >= 0x10000; replaced)
    10: ('                s.s[1] = sx(sp + 0x30u);', '                s.s[1] = sx(sp + 0x20u);'),
    11: ('                t.set64(8, s.s[3] & 0xFFFFFFFFFFFEFFFFull);', '                t.set64(8, s.s[3] & 0xFFFFFFFFull);'),
    12: ('                g.q(posOut, quatPoint(t, g, sp + 0x10u, sp + 0x30u, sp + 0x20u));', '                g.q(posOut, quatPoint(t, g, sp + 0x10u, sp + 0x20u, sp + 0x30u));'),
    13: ('                else if (cl->matsMade != 0)', '                else if (cl->matsMade > 0)'),
    14: ('                    cl->matsMade = 1;\n', ''),
    15: ('                const uint32_t mats = layout != 0u ? cl->boneMats : cl->motionMats;', '                const uint32_t mats = layout != 0u ? cl->motionMats : cl->boneMats;'),
    16: ('                v0 = sp + 0x10u;', '                v0 = sp + 0x40u;'),
    17: ('            if (physData != 0u && physData + 0x50u != 0u)', '            if (physData != 0u)'),
    18: ('            if (physId >= 0)', '            if (physId > 0)'),
    19: ('                t.setF(12, g.flt(cls + 0x1C0u + 8u));', '                t.setF(12, g.flt(physData + 8u));'),
    20: ('                const V pos = g.q(nodeRec + 0x10u);', '                const V pos = g.q(nodeRec + 0x30u);'),
    21: ('                if (cl->subKind == 2u)', '                if (cl->subKind != 0u)'),
    22: ('                        one = lt(fromBits(cl->subLevel), 1.0f);', '                        one = le(fromBits(cl->subLevel), 1.0f);'),
    23: ('            scaleXyz(t, g, extraOut, v0);', '            scaleXyz(t, g, extraOut, sp + 0x30u);'),
    24: ('                t.set64(2, optionBit);', '                t.set64(2, 1u);'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kRel[2] = {0x010BD854u, 0x010BD858u};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn;
static uint32_t g_top;
static uint32_t g_spare[4];
static int g_benchPath; // the bench's path: 0 root (layout), 1 root (motion), 2 option node, 3 bone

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

static void worldNode(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0xA0u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    const uint32_t cls = alloc(r, 0xE00u);
    for (uint32_t a = cls; a < cls + 0xE00u; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    putVec(ram, r, cls + 0x40u, -5, 5); putQuat(ram, r, cls + 0x80u); putVec(ram, r, cls + 0x90u, 0, 2);
    const uint32_t nn = 8u;
    auto table = [&](uint32_t off, uint32_t stride, bool quat) {
        const uint32_t t = alloc(r, stride * nn);
        for (uint32_t k = 0; k < nn * stride / 16u; ++k) { if (quat) putQuat(ram, r, t + 16u * k); else putVec(ram, r, t + 16u * k, -3, 3); }
        put32(ram, cls + off, t);
        return t;
    };
    table(0x34Cu, 16u, false); table(0x2E4u, 16u, true); table(0x2F0u, 16u, false); table(0x2ECu, 16u, true);
    table(0x154u, 16u, true); table(0x158u, 64u, false); table(0x348u, 16u, true); table(0x344u, 64u, false);
    // the motion: +0x24 the nodes (0x40 each: +0x10 the position, +0x20 the rotation)
    const uint32_t motion = alloc(r, 0x40u), nodes = alloc(r, 0x40u * nn);
    for (uint32_t a = motion; a < motion + 0x40u; a += 4) put32(ram, a, r.u32());
    for (uint32_t k = 0; k < nn * 4u; ++k) putVec(ram, r, nodes + 16u * k, -3, 3);
    put32(ram, motion + 0x24u, nodes);
    put32(ram, cls + 0x358u, motion);
    const uint32_t phys = alloc(r, 0x60u);
    for (uint32_t a = phys; a < phys + 0x60u; a += 4) put32(ram, a, r.u32());
    put32(ram, cls + 0x1C0u, r.chance(4) ? 0u : r.chance(20) ? 0u - 0x50u : phys);
    put32(ram, cls + 0x1C8u, val(r, 0, 30));
    ram[cls + 0x52Eu] = (uint8_t)(r.chance(3) ? 0u : r.u32() | 1u);
    ram[cls + 0x533u] = (uint8_t)(r.chance(2) ? 0u : r.u32() | 1u);
    put32(ram, cls + 0x734u, r.chance(8) ? 0x3F800000u : val(r, 0, 2));
    put32(ram, cls + 0xD20u, r.chance(2) ? 0u : alloc(r, 0x10u));
    ram[cls + 0xD90u] = (uint8_t)(r.chance(2) ? 2u : r.small(4));
    const uint32_t defaults = alloc(r, 0x10u);
    putVec(ram, r, defaults, 0, 2);
    {
        const uint32_t lo = defaults & 0xFFFFu, hi = (defaults >> 16) + ((lo & 0x8000u) ? 1u : 0u);
        for (int s = 0; s < 2; ++s) { put32(g_ram[s], kRel[0], 0x3C020000u | hi); put32(g_ram[s], kRel[1], 0x24420000u | lo); }
    }
    const uint32_t rotOut = alloc(r, 0x10u), posOut = alloc(r, 0x10u), extra = alloc(r, 0x10u);
    g_entry.r[4][0] = withUpper(r, r.chance(20) ? posOut : rotOut);
    g_entry.r[5][0] = withUpper(r, posOut);
    g_entry.r[6][0] = r.chance(3) ? 0u : r.chance(30) ? (uint64_t)1u << 40 : withUpper(r, extra);
    g_entry.r[7][0] = withUpper(r, cls);
    g_entry.r[8][0] = withUpper(r, r.small(nn));
    g_entry.r[9][0] = r.chance(2) ? 0u : r.chance(10) ? (uint64_t)1u << 33 : r.next();
    if (g_benchPath >= 0)
    {
        g_entry.r[6][0] = extra; g_entry.r[9][0] = g_benchPath == 0 || g_benchPath == 3 ? 1u : 0u;
        put32(ram, cls + 0x1C0u, phys); ram[cls + 0x52Eu] = 1u; ram[cls + 0x533u] = 1u;
    }
    g_spare[0] = phys; g_spare[1] = motion; g_spare[2] = 0u; g_spare[3] = cls;
    hz(cls + 0x533u, 3); hz(cls + 0x52Eu, 3); hz(cls + 0xD90u, 9); hz(cls + 0xD20u, 1); hz(cls + 0x734u); hz(cls + 0x1C8u);
    hz(cls + 0x1C0u, 4); hz(cls + 0x80u); hz(cls + 0x90u); hz(cls + 0x40u); hz(nodes + 0x20u); hz(defaults);
    const uint32_t sp = entrySp - 0xA0u;
    hz(sp + 0x20u); hz(sp + 0x30u); hz(sp + 0x10u); hz(sp + 0x40u, 1); hz(sp + 0x50u, 8); hz(sp + 0x98u, 8); hz(sp + 0x60u, 8);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    worldNode(r, ram);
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
        case 1: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
        case 3: ram[h.a & PS2_RAM_MASK] = (uint8_t)(r.chance(2) ? 0u : r.chance(2) ? 1u : r.u32()); break;
        case 4: put32(ram, h.a, g_spare[r.small(4)]); break;
        case 8: put32(ram, h.a, r.u32()); put32(ram, h.a + 4u, r.u32()); break;
        case 9: ram[h.a & PS2_RAM_MASK] = (uint8_t)(r.chance(2) ? 2u : r.u32()); break;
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
static uint64_t parentId(Rng &r)
{
    uint64_t v;
    switch (r.small(6))
    {
    case 0: v = sxd(0u - 1u - r.small(3)); break;
    case 1: v = sxd(0x80000000u | r.u32()); break;
    case 2: v = sxd(0x10000u | r.small(8)); break;
    case 3: v = 0u; break;
    default: v = r.small(8); break;
    }
    if (r.chance(12)) v ^= (uint64_t)(1u + r.small(7)) << 32;
    if (r.chance(20)) v = sxd(0x10000u);
    return v;
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        const uint64_t v0 = target == 0x010B63C0u ? (g_benchPath < 2 ? ~0ull : g_benchPath == 2 ? 0x10003u : 3u) : 0u;
        SET_GPR_U64(c, 2, v0); return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    if (target == 0x010B63C0u) v0 = parentId(r);
    if (target == 0x010C6710u) v0 = r.chance(3) ? ~0ull : r.chance(10) ? sxd(0x80000000u | r.u32()) : r.small(8);
    if (inWorld(a0, 16) && !r.chance(10)) putQuat(ram, r, a0 & ~15u);
    if (inWorld(a1, 16) && !r.chance(4)) putVec(ram, r, a1 & ~15u, -5, 5);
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
    c.pc = 0x010BD3F8u;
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
    const Body oldB = decomp_hot47i::optionNodeGeo, newB = option_node::optionNode;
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
            std::printf("BENCH path %d old %.1f new %.1f ns a call (instant callees; the same world every call)\n", path, ns[0], ns[1]);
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
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f : {12, 13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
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
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot47i.cpp at nb33 up to its registrations and the D2 round: manager_sub_010CF210's and optionNodeGeo's
    exact bodies (only the second is compared)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47i.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('#include "d1_native.h"', 1)[0]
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
    src = open(os.path.join(WT, 'game/overrides/option_node.cpp')).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, 'option_node.cpp'), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n#include "option_node.cpp"\n' + WORLD + TAIL)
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
            for f in ('option_node.cpp', 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'on-' + f + '.cov.txt'), 'w').write(show)
                if f == 'old_body.inc':  # only optionNodeGeo's lines (manager_sub_010CF210's body is in the file, not compared)
                    m = re.search(r'\n\s*(\d+)\|[^\n]*void optionNodeGeo\(', show)
                    lo = int(m.group(1)) if m else 0
                else:
                    lo = 0
                def ln(l):
                    m = re.match(r'\s*(\d+)\|', l)
                    return int(m.group(1)) if m else None
                cur = 0
                zero, unrun = [], []
                for l in show.split('\n'):
                    n = ln(l)
                    if n is not None:
                        cur = n
                    if cur < lo:
                        continue
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s (from line %d): top-level branch sides never taken (%d):' % (f, lo, len(zero)))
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
    print('  %-28s %6d cases, %d differ' % ('optionNode', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb34_optnode_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
