#!/usr/bin/env python3
"""nb36_geomstep_check.py (round NB36, docs/decomp_nb36.md): game/overrides/option_pose.cpp (rootNodes = manager_sub_010BC2F8,
childNodes = manager_sub_010BC718) and game/overrides/geometry_step.cpp (step = manager_sub_010BC900) against the bodies they
replace: decomp_hot47a.cpp's rootNodes / childNodes / geometryStep at git c5768da7 (nb35; round 47's statements on the thread's
context; the round D2 bodies behind them are not compared), all compiled for the host into one driver with the tree's
ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's
default float mode and the game thread's. Every case runs the three functions, each on its own world (so the cases count per
function).

The worlds: rootNodes / childNodes a character class (+0x80 rotation, +0x15c bone matrices, +0x2e4 / +0x34c the quaternion /
position arrays, sometimes the same array, +0x358 the option node set or 0, its count 0-7 or odd, +0x724 the blend below / at /
above 1 or odd); step an object (type 9, 0x16 or another: the class inline at +0x90 or 0) and its class: the motion (0, the
-0x50 one, or a record: +0x68 flags bits 17 / 26, +0x34, the +8 / +0x10 handle words with their holders, null holders, tables
and strides), the frame floats, +0x144 the dissolve record or 0, +0x2d0, +0x318, +0x358 (its +4), +0x52e, +0x53a / +0x53b,
+0x570 / +0x574 (1 sometimes), +0x734 (at / around 1), +0xd20, +0xd90 (2 or not), +0x1140 the layout (+0x38 bit 3), +0x138's
qword; the code page's relocated lui / addiu (lw) pairs and the two jal words. Values realistic or odd (+-0, denormals, huge,
exponent-255 patterns); the whole register file random at entry (vf0 the constant).

Callees: a stand-in both sides share. It records what it can observe (the target, ra, sp; every general register at 128 bits;
f12-f15 / f20-f31; the VU0 registers the function's callers read and it writes (rootNodes vf7 / vf9, childNodes vf8 / vf10 /
vf18, step vf5 / vf6); hashes of the frame window and the world), then, from a generator seeded by that record: v0 (the parent
id: negative, a bone, an option node id with bit 16, with upper bits; the root callbacks 0 or not), f0, vectors at the out
pointers; one time in six a write into a record the body reads later; the caller-saved registers scrambled (half the cases
"quiet": only v0 / f0). A parent walk stops after 6 flagged ids (a runaway one stops both sides after 5 000 calls).
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB,
the code page) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0-f3 / f12-f15 / f20-f31, those
VU0 registers, pc. Not compared (read by nothing: nb_abi's IN sets of the callees and the callers' reads;
tools/nb32kit/cfc1scan.py): f4-f11 / f16-f19, fcr31, the other VU0 registers, ACC, Q, the VU0 status.

usage: nb36_geomstep_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
NEW = ('option_pose.cpp', 'geometry_step.cpp')
NAMES = ('rootNodes', 'childNodes', 'step')

MUTANTS = {  # (file, text, replacement)
    # option_pose.cpp: rootNodes
    1: ('option_pose.cpp', '        const int32_t count = nodes != 0u ? static_cast<int32_t>(g.word(nodes + 0x20u)) : 0;', '        const int32_t count = nodes != 0u ? static_cast<int32_t>(g.word(nodes + 0x24u)) : 0;'),
    2: ('option_pose.cpp', '            t.set(21, 0xBF800000u); // -1.0', '            t.set(21, 0x3F800000u); // -1.0'),
    3: ('option_pose.cpp', '                if (static_cast<int32_t>(t.get32(2)) < 0)\n                {\n                    t.call(kLocalQuatPos, 0x010BC380u, sp);', '                if (static_cast<int32_t>(t.get32(2)) <= 0)\n                {\n                    t.call(kLocalQuatPos, 0x010BC380u, sp);'),
    4: ('option_pose.cpp', '                    const V turned = quatMul(g.q(rot), fr->quat);', '                    const V turned = quatMul(fr->quat, g.q(rot));'),
    5: ('option_pose.cpp', '                    if (!lt(blend, 1.0f))', '                    if (!le(blend, 1.0f))'),
    6: ('option_pose.cpp', '                        if (static_cast<int32_t>(db) < 0)', '                        if (lt(lx(d), 0.0f))'),
    7: ('option_pose.cpp', '                        const V v9 = vaddK<1, 1>(vmul(turned, bc<0>(v7)), vmul(prev, bc<3>(w)));', '                        const V v9 = vaddK<1, 1>(vmul(turned, bc<0>(v7)), vmul(prev, bc<0>(w)));'),
    8: ('option_pose.cpp', '                        t.vf(9) = v9;\n', ''),
    9: ('option_pose.cpp', '                        g.q(pos, sel<7>(local, vaddK<1, 1>(vmul(local, bc<0>(v7)), vmul(old, bc<3>(w)))));', '                        g.q(pos, vaddK<1, 1>(vmul(local, bc<0>(v7)), vmul(old, bc<3>(w))));'),
    10: ('option_pose.cpp', '                        t.setQ(3, local);\n', ''),
    11: ('option_pose.cpp', '                        t.setQ(2, d);\n', ''),
    12: ('option_pose.cpp', '            t.set(5, static_cast<uint32_t>(i));\n        }', '        }'),
    13: ('option_pose.cpp', '        t.setF(20, fromBits(fr->f20));\n        t.leave(ra, entrySp);\n    }\n\n    // ---- manager_sub_010BC718', '        t.leave(ra, entrySp);\n    }\n\n    // ---- manager_sub_010BC718'),
    # option_pose.cpp: childNodes
    14: ('option_pose.cpp', '                if (static_cast<int32_t>(t.get32(2)) >= 0)', '                if (static_cast<int32_t>(t.get32(2)) > 0)'),
    15: ('option_pose.cpp', '                    while (static_cast<int32_t>(static_cast<uint32_t>(parent)) > 0 && (parent & 0x10000u) != 0u)', '                    while ((parent & 0x10000u) != 0u)'),
    16: ('option_pose.cpp', '                        const V tr = sel<8>(fr->parentPos, unitW());', '                        const V tr = fr->parentPos;'),
    17: ('option_pose.cpp', '                        const V moved = apply4<1, 0>(r.r0, r.r1, r.r2, tr, p);', '                        const V moved = apply4<1, 0>(r.r1, r.r0, r.r2, tr, p);'),
    18: ('option_pose.cpp', '                    const uint32_t m = (static_cast<uint32_t>(parent) << 6) + k->boneMatrices;', '                    const uint32_t m = (static_cast<uint32_t>(parent) << 4) + k->boneMatrices;'),
    19: ('option_pose.cpp', '                        t.vf(18) = tr;\n', ''),
    20: ('option_pose.cpp', '                more = static_cast<int64_t>(node) < static_cast<int64_t>(sx(fr->count));', '                more = node < sx(fr->count);'),
    # (the first 21, a5 set through set (sign-extended) instead of set64(sx), was equivalent; replaced)
    21: ('option_pose.cpp', '                    t.set64(16, parent);\n                    t.call(kLocalQuatPos, 0x010BC7A4u, sp);', '                    t.call(kLocalQuatPos, 0x010BC7A4u, sp);'),
    # geometry_step.cpp
    22: ('geometry_step.cpp', '            if (type == 0x16u)\n                t.setQ(17, t.vec(3));', '            if (type == 0x16u)\n                t.set64(17, t.get(3));'),
    23: ('geometry_step.cpp', '        if (res == 0u)\n            return leave(t, fr, ra, entrySp);\n', ''),
    24: ('geometry_step.cpp', '        const bool dyn = ((flags >> 26) & 1u) == 0u && k->noDyn == 0;', '        const bool dyn = ((flags >> 25) & 1u) == 0u && k->noDyn == 0;'),
    25: ('geometry_step.cpp', '        uint64_t s0 = ((flags >> 17) & 1u) == 0u && k->intFrame == 0 ? 1u : 0u;', '        uint64_t s0 = ((flags >> 17) & 1u) == 0u || k->intFrame == 0 ? 1u : 0u;'),
    26: ('geometry_step.cpp', '            t.set(6, fr->nodes);\n            t.setF(12, frame);', '            t.set(6, k->nodes);\n            t.setF(12, frame);'),
    # (the first 27, toWord as a C++ cast, was equivalent on the host: both saturate the same way on the frames reachable; replaced)
    27: ('geometry_step.cpp', '            const uint32_t w = static_cast<uint32_t>(toWord(frame));', '            const uint32_t w = static_cast<uint32_t>(toWord(frameStep));'),
    28: ('geometry_step.cpp', '                g.q(s2, _mm_setzero_ps());\n', ''),
    29: ('geometry_step.cpp', '                g.flt(k->anim + 0x24Cu, t.f(0));', '                g.flt(anim + 0x24Cu, t.f(0));'),
    30: ('geometry_step.cpp', '                        add = lt(limit, 1.0f);', '                        add = le(limit, 1.0f);'),
    # (the first 31, +0x318 read again, was equivalent: no call in between; replaced)
    31: ('geometry_step.cpp', '                        fr->arg10 = 0u;', '                        fr->arg10 = 1u;'),
    # (the first 32, splat(scale) for a5's x, and the second, a5 zero-extended, were equivalent: the same bits / a5 set again
    # before any call; replaced)
    32: ('geometry_step.cpp', '                g.q(sub, vmul(g.q(sub), bc<0>(t.vec(5))));', '                g.q(sub, sel<7>(g.q(sub), vmul(g.q(sub), bc<0>(t.vec(5)))));'),
    33: ('geometry_step.cpp', '        const uint32_t index = (word >> 18) & 0xFFFu;', '        const uint32_t index = (word >> 18) & 0x7FFu;'),
    34: ('geometry_step.cpp', '        if (handle == 0u || handle == g.word(t.linked(hi, lo)))', '        if (handle == 0u)'),
    35: ('geometry_step.cpp', '                fr->axis[3] = 0x3F800000u;', '                fr->axis[3] = 0u;'),
    36: ('geometry_step.cpp', '            g.q(s2, sel<7>(v2, vmul(v2, bc<0>(t.vec(2)))));', '            g.q(s2, vmul(v2, bc<0>(t.vec(2))));'),
    37: ('geometry_step.cpp', '            t.vf(6) = v6;\n', ''),
    38: ('geometry_step.cpp', '                    if (!eq(dir, 1.0f))', '                    if (!eq(dir, 1.0f) && !lt(dir, 0.0f))'),
    # (the first 39, (f0 d) 32768 as f0 (d 32768), was equivalent: a power of two scales exactly short of the clamp; replaced)
    39: ('geometry_step.cpp', '                        const float a = fdiv(fmul(fmul(t.f(0), d), half), pi);', '                        const float a = fdiv(fmul(fmul(t.f(0), dir), half), pi);'),
    40: ('geometry_step.cpp', '                        t.set(5, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w & 0xFFFFu))));', '                        t.set(5, w & 0xFFFFu);'),
    41: ('geometry_step.cpp', '                        g.q(s5, quatMul(g.q(s5), g.q(sp + 0x20u)));', '                        g.q(s5, quatMul(g.q(sp + 0x20u), g.q(s5)));'),
    42: ('geometry_step.cpp', '                k->hasDir = has;', '                k->hasDir = 1u;'),
    43: ('geometry_step.cpp', '        g.q(s1 + 0x4D0u, g.q(s1 + 0x4C0u));', '        g.q(s1 + 0x4D0u, g.q(s1 + 0x4B0u));'),
    44: ('geometry_step.cpp', '        t.setF(21, fromBits(fr->f21));\n', ''),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kCodeLo = 0x010BC000u, kCodeHi = 0x010BD000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard, g_nHot, g_hotLo;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn;
static uint32_t g_top;
static int g_benchPath = -1;
static unsigned g_calls, g_flagged;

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
static void put8(uint8_t *ram, uint32_t a, uint8_t v) { ram[a & PS2_RAM_MASK] = v; }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); if (r.chance(2)) put32(ram, a + 12u, 0x3F800000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi)
{
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi));
    if (r.chance(3)) put32(ram, a + 12u, 0x3F800000u);
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }
static void code(uint32_t a, uint32_t v) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, v); }
// a lui / addiu (lw) pair naming address v
static void pair(uint32_t hi, uint32_t lo, uint32_t v)
{
    const uint32_t l = v & 0xFFFFu, h = (v >> 16) + ((l & 0x8000u) ? 1u : 0u);
    code(hi, 0x3C020000u | h);
    code(lo, 0x24420000u | l);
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
static uint32_t blendVal(Rng &r)
{
    switch (r.small(8))
    {
    case 0: return 0x3F800000u;
    case 1: return r.chance(2) ? 0x3F7FFFFFu : 0x3F800001u;
    case 2: return oddBits(r);
    case 3: return val(r, 1, 3);
    default: return val(r, -0.5, 1);
    }
}

// ---- rootNodes / childNodes: a class with its option nodes -----------------------------------------------------------------
static void worldNodes(Rng &r, uint8_t *ram, bool child)
{
    const uint32_t cls = alloc(r, 0x800u);
    for (uint32_t a = cls; a < cls + 0x800u; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    putQuat(ram, r, cls + 0x80u);
    const int32_t n = g_benchPath >= 0 ? 4 : (r.chance(10) ? (r.chance(2) ? 0 : -(int32_t)r.small(3) - 1) : (int32_t)(1u + r.small(6)));
    const uint32_t nn = n > 0 ? (uint32_t)n : 1u;
    const uint32_t nodes = (g_benchPath < 0 && r.chance(12)) ? 0u : alloc(r, 0x40u);
    if (nodes)
    {
        for (uint32_t a = nodes; a < nodes + 0x40u; a += 4) put32(ram, a, r.u32());
        put32(ram, nodes + 0x20u, (uint32_t)n);
        hz(nodes + 0x20u, 3);
    }
    put32(ram, cls + 0x358u, nodes);
    const uint32_t quats = alloc(r, 16u * nn + 0x40u);
    const uint32_t poss = r.chance(8) ? quats : alloc(r, 16u * nn + 0x40u);
    for (uint32_t k = 0; k < nn + 2u; ++k) { putQuat(ram, r, quats + 16u * k); if (poss != quats) putVec(ram, r, poss + 16u * k, -20, 20); }
    put32(ram, cls + 0x2E4u, quats);
    put32(ram, cls + 0x34Cu, poss);
    const uint32_t bones = alloc(r, 64u * 10u);
    for (uint32_t a = bones; a < bones + 640u; a += 16) putVec(ram, r, a, -2, 2);
    put32(ram, cls + 0x15Cu, bones);
    put32(ram, cls + 0x724u, g_benchPath >= 0 ? (g_benchPath == 1 ? 0x3F000000u : 0x3F800000u) : blendVal(r));
    g_entry.r[4][0] = withUpper(r, cls);
    hz(cls + 0x724u, 4); hz(cls + 0x2E4u, 1); hz(cls + 0x34Cu, 1); hz(cls + 0x15Cu, 1); hz(cls + 0x80u, 2);
    for (uint32_t k = 0; k < nn; ++k) { hz(quats + 16u * k, 2); hz(poss + 16u * k, 2); }
    (void)child;
}

// ---- step: an object, its class, the motion --------------------------------------------------------------------------------
static const uint32_t kNullHolder[2] = {0x00FF0040u, 0x00FF0080u};
static uint32_t handleWord(Rng &r, uint8_t *ram, uint32_t p, int which)
{
    // the holder word (back the low 18 bits), the handle's +8 table (+0xc the stride), +0x10 the base
    const int kind = r.small(8);
    if (kind == 0) { put32(ram, p, r.u32() & ~0x3FFFFu); return 0; }           // back 0
    const uint32_t back = 4u * (1u + r.small(16));
    const uint32_t index = r.chance(4) ? r.small(4096) : r.small(8);
    put32(ram, p, (r.u32() & 0xC0000000u) | (index << 18) | back);
    const uint32_t holder = p - back;
    if (kind == 1) { put32(ram, holder, 0u); return 0; }
    if (kind == 2) { put32(ram, holder, get32(ram, kNullHolder[which])); return 0; }
    const uint32_t h = alloc(r, 0x20u), table = alloc(r, 0x10u);
    put32(ram, holder, h);
    put32(ram, h + 8u, table);
    put32(ram, h + 0x10u, kArena + 16u * r.small(0x1000));
    put32(ram, table + 0xCu, r.chance(6) ? r.u32() : 16u * r.small(8));
    hz(h + 0x10u, 1); hz(table + 0xCu, 3);
    return h;
}

static void worldStep(Rng &r, uint8_t *ram)
{
    const uint32_t obj = alloc(r, 0x90u + 0x1200u);
    for (uint32_t a = obj; a < obj + 0x90u + 0x1200u; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    const int tk = g_benchPath >= 0 ? 0 : (int)r.small(8);
    put8(ram, obj + 8u, tk == 7 ? (uint8_t)r.u32() : tk == 6 ? 0x16 : tk >= 3 ? 9 : 0x16);
    const uint32_t s1 = obj + 0x90u;
    g_entry.r[4][0] = withUpper(r, obj);
    // the null holders (their words), the relocated defaults
    for (int i = 0; i < 2; ++i) for (int s = 0; s < 2; ++s) put32(g_ram[s], kNullHolder[i], r.chance(3) ? 0u : (kArena + 0x40u * r.small(64)));
    const uint32_t def1 = alloc(r, 0x10u), def2 = alloc(r, 0x10u), def3 = alloc(r, 0x10u), word4 = alloc(r, 0x10u);
    putVec(ram, r, def1, -3, 3); putVec(ram, r, def2, -3, 3); putVec(ram, r, def3, -3, 3); putVec(ram, r, word4, -3, 3);
    const uint32_t addr10 = alloc(r, 0x10u), addr8 = alloc(r, 0x10u);
    pair(0x010BC968u, 0x010BC96Cu, def1);
    // two lui sites share the addiu at 0x10bcb10: the defaults differ by the lui's value
    pair(0x010BCAD8u, 0x010BCB10u, def2);
    { const uint32_t l = def2 & 0xFFFFu, d3 = (def3 & ~0xFFFFu) | l; const uint32_t h = (d3 >> 16) + ((l & 0x8000u) ? 1u : 0u); code(0x010BCB08u, 0x3C020000u | h); putVec(ram, r, d3 & ~15u, -3, 3); }
    pair(0x010BCB24u, 0x010BCB34u, word4);
    pair(0x010BCB8Cu, 0x010BCB90u, addr10);
    pair(0x010BCBA8u, 0x010BCBACu, addr8);
    pair(0x010BCC20u, 0x010BCC24u, kNullHolder[0]);
    pair(0x010BCE30u, 0x010BCE34u, kNullHolder[1]);
    code(0x010BCD38u, 0x0C000000u | (0x001BDC80u >> 2));
    code(0x010BCD80u, 0x0C000000u | (0x001BBDA8u >> 2));

    const uint32_t nodes = alloc(r, 0x10u);
    put32(ram, nodes + 4u, r.u32());
    put32(ram, s1 + 0x358u, nodes);
    // the motion
    uint32_t motion = 0;
    const int mk = g_benchPath >= 0 ? 2 : (int)r.small(16);
    if (mk == 0) motion = 0u;
    else if (mk == 1) motion = 0xFFFFFFB0u;
    else
    {
        motion = alloc(r, 0x80u);
        for (uint32_t a = motion; a < motion + 0x80u; a += 4) put32(ram, a, r.u32());
        uint32_t fl = r.u32();
        if (g_benchPath >= 0) fl = g_benchPath == 0 ? 0u : (1u << 17);
        put32(ram, motion + 0x68u, fl);
        handleWord(r, ram, motion + 0x10u, 0);
        handleWord(r, ram, motion + 8u, 1);
        hz(motion + 0x68u, 3); hz(motion + 0x34u);
    }
    put32(ram, s1 + 0x1C0u, motion);
    put32(ram, s1 + 0x1C8u, val(r, -50, 300)); put32(ram, s1 + 0x1CCu, val(r, -2, 2));
    const uint32_t anim = (g_benchPath < 0 && r.chance(4)) ? 0u : alloc(r, 0x260u);
    put32(ram, s1 + 0x144u, anim);
    put8(ram, s1 + 0x52Eu, g_benchPath >= 0 ? 1 : r.chance(3) ? 0 : (uint8_t)r.u32());
    put8(ram, s1 + 0x53Au, g_benchPath >= 0 ? 0 : r.chance(2) ? 0 : (uint8_t)r.u32());
    put8(ram, s1 + 0x53Bu, g_benchPath >= 0 ? 0 : r.chance(2) ? 0 : (uint8_t)r.u32());
    put32(ram, s1 + 0x570u, val(r, -2, 2));
    put32(ram, s1 + 0x574u, r.chance(4) ? 0x3F800000u : val(r, -2, 2));
    put32(ram, s1 + 0x734u, blendVal(r));
    put32(ram, s1 + 0xD20u, r.chance(2) ? 0u : r.u32());
    put8(ram, s1 + 0xD90u, r.chance(2) ? 2 : (uint8_t)r.small(4));
    const uint32_t layout = alloc(r, 0x40u);
    put32(ram, layout + 0x38u, r.u32());
    put32(ram, s1 + 0x1140u, layout);
    const uint32_t lpos = alloc(r, 0x10u);
    putVec(ram, r, lpos, -50, 50);
    put32(ram, s1 + 0x138u, lpos);
    for (uint32_t a : {0x490u, 0x4C0u, 0x4E0u, 0x4F0u, 0x9F0u}) putVec(ram, r, s1 + a, -10, 10);
    putVec(ram, r, s1 + 0x90u, 0, 3);
    // (the hot ones: the class words the body reads again after a call)
    g_hotLo = g_nHazard; g_nHot = 3; hz(s1 + 0x144u, 1); hz(s1 + 0x358u, 1); hz(s1 + 0x2D0u);
    hz(s1 + 0x52Eu); hz(s1 + 0x734u, 4); hz(s1 + 0xD20u); hz(s1 + 0xD90u);
    hz(s1 + 0x570u, 4); hz(s1 + 0x574u, 4); hz(s1 + 0x318u); hz(s1 + 0x138u, 1); hz(layout + 0x38u, 3);
    hz(s1 + 0x490u, 2); hz(s1 + 0x4E0u, 2); hz(s1 + 0x4F0u, 2); hz(s1 + 0x9F0u, 2); hz(s1 + 0x4C0u, 2); hz(s1 + 0x90u, 2);
    hz(s1 + 0x1C0u, 5); hz(s1 + 0x1140u, 1); hz(nodes + 4u);
    if (anim) hz(anim + 0x244u, 4);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = g_nHot = 0;
    g_calls = g_flagged = 0;
    randomRegs(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0xC0u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    std::memset(g_ram[0], 0, kLowHi);
    if (g_fn == 2) worldStep(r, ram); else worldNodes(r, ram, g_fn == 1);
    const uint32_t sp = entrySp - (g_fn == 0 ? 0xB0u : g_fn == 1 ? 0xA0u : 0xC0u);
    for (uint32_t o = 0; o < 0x60u; o += 0x10u) hz(sp + o, 2);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x010C7000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + 0x00FF0000u, ram + 0x00FF0000u, 0x100u);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static const int kVset[3][3] = {{7, 9, -1}, {8, 10, 18}, {5, 6, -1}};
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
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : kVset[g_fn]) if (v >= 0) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    if (g_hazardOn && r.chance(g_fn == 2 ? 2 : 6) && g_nHazard)
    {
        const Hz h = g_hazard[(g_nHot && r.chance(2)) ? g_hotLo + (int)r.small(g_nHot) : r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, get32(ram, h.a) + 16u * r.small(3)); break;
        case 2: putQuat(ram, r, h.a); break;
        case 3: put32(ram, h.a, r.chance(2) ? r.small(8) : r.u32()); break;
        case 4: put32(ram, h.a, blendVal(r)); break;
        case 5: put32(ram, h.a, r.chance(2) ? 0u : get32(ram, h.a)); break;
        default: put32(ram, h.a, r.u32()); break;
        }
    }
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; if (r.chance(3)) w[1] = r.next(); std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    if (++g_calls > 5000u) { c->r[2] = _mm_setzero_si128(); return; } // (a runaway walk: the same on both sides)
    if (g_bench)
    {
        if (target == 0x010B63C0u) { SET_GPR_U64(c, 2, (a1 & 1u) ? (uint64_t)-1 : 1u); return; }
        if (target == 0x010C10E0u) { const float q[4] = {0.1f, 0.2f, 0.3f, 0.927f}; std::memcpy(ram + (a0 & PS2_RAM_MASK & ~15u), q, 16); std::memcpy(ram + (a1 & PS2_RAM_MASK & ~15u), q, 16); return; }
        SET_GPR_U64(c, 2, 1u); c->f[0] = 0.5f; return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    float f0 = r.chance(10) ? bitsf(oddBits(r)) : rf(r, -3, 3);
    switch (target)
    {
    case 0x010B63C0u: // GetMotionOptionNodeParentId
    {
        uint32_t id;
        switch (r.small(10))
        {
        case 0: case 1: case 2: id = (uint32_t)-1 - r.small(3); break;
        case 3: id = r.u32(); break;
        case 4: case 5: id = g_flagged < 6 ? (0x10000u | r.small(8)) : r.small(8); ++g_flagged; break;
        case 6: id = r.chance(2) ? 0x80010000u : 0x10000u; break;
        default: id = r.small(8); break;
        }
        v0 = r.chance(12) ? (sxd(id) ^ ((uint64_t)(1u + r.small(5)) << 32)) : sxd(id);
        break;
    }
    case 0x010C10E0u: // GetCharacterClassOptionNodeLocalQuaternionPos
        if (inWorld(a0, 16) && !r.chance(12)) putQuat(ram, r, a0 & ~15u);
        if (inWorld(a1, 16) && !r.chance(12)) putVec(ram, r, a1 & ~15u, -5, 5);
        break;
    case 0x010DE560u: case 0x010B4668u: // the dynamic root, the root direction: 0 or not
        v0 = r.chance(3) ? 0u : (r.chance(4) ? (1ull << 32) : 1u + r.small(5));
        if (inWorld(a0, 16) && r.chance(2)) putQuat(ram, r, a0 & ~15u);
        if (inWorld(a1, 16) && r.chance(2)) putVec(ram, r, a1 & ~15u, -5, 5);
        break;
    case 0x001BDC80u: // GetQuaternionAxisRotInfo: the angle, the axis at a0
        if (inWorld(a0, 16) && !r.chance(8)) putVec(ram, r, a0 & ~15u, -1, 1);
        f0 = r.chance(8) ? 0.0f : r.chance(10) ? bitsf(oddBits(r)) : rf(r, -3.2, 3.2);
        break;
    case 0x001BBDA8u: // SetQuaternionByAxisRotateVWithNoRegularize: the quaternion at a0
        if (inWorld(a0, 16) && !r.chance(8)) putQuat(ram, r, a0 & ~15u);
        break;
    case 0x010B7690u: // MultiGlobalQuaternionToRootSkeleton: a1 turned
        if (inWorld(a1, 16) && !r.chance(8)) putQuat(ram, r, a1 & ~15u);
        break;
    default:
        if (inWorld(a0, 16) && r.chance(3)) putVec(ram, r, a0 & ~15u, -5, 5);
        if (inWorld(a1, 16) && r.chance(3)) putVec(ram, r, a1 & ~15u, -5, 5);
        break;
    }
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[3] = {0x010BC2F8u, 0x010BC718u, 0x010BC900u};
static Body oldBody(int fn) { return fn == 0 ? decomp_hot47a::rootNodes : fn == 1 ? decomp_hot47a::childNodes : decomp_hot47a::geometryStep; }
static Body newBody(int fn) { return fn == 0 ? option_pose::rootNodes : fn == 1 ? option_pose::childNodes : geometry_step::step; }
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
    g_calls = g_flagged = 0;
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
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        // rootNodes: blend 1 (stored) / 0.5 (blended); childNodes: one world; step: float frame / int frame
        const int paths[][2] = {{0, 0}, {0, 1}, {1, 0}, {2, 0}, {2, 1}};
        for (auto &p : paths)
        {
            g_fn = p[0];
            g_benchPath = p[1];
            Rng r{0x5EEDULL + (uint64_t)p[0] * 1001 + (uint64_t)p[1] * 7};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2];
            for (int rep = 0; rep < 2; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body b = side ? newBody(g_fn) : oldBody(g_fn);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                    ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                }
            std::printf("BENCH %s path %d old %.1f new %.1f ns a call (instant callees)\n", g_fn == 0 ? "rootNodes" : g_fn == 1 ? "childNodes" : "step", p[1], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[3] = {0, 0, 0}, done[3] = {0, 0, 0}, calls = 0, hazard = 0, nbad = 0;
    for (int cs = 0; cs < cases && nbad <= 40; ++cs)
        for (int fn = 0; fn < 3; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_case = cs;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            hazard += g_hazardOn;
            makeWorld(g_rng);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            runSide(0, oldBody(fn), c[0], log[0]);
            runSide(1, newBody(fn), c[1], log[1]);
            ++done[fn];
            bool ok = true;
            if (log[0] != log[1])
            {
                ok = false;
                size_t i = 0;
                while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
                size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, k,
                            (unsigned long long)(k < log[0].size() ? log[0][k] : 0), i - k, log[0].size(), log[1].size(),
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
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f : {0, 1, 2, 3, 12, 13, 14, 15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            for (int v : kVset[fn])
                if (v >= 0 && std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
                {
                    ok = false;
                    uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                    std::printf("DIFF case %d fn %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, fn, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
                }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok) { ++bad[fn]; ++nbad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); }
        }
    std::printf("RESULT %u %u %u %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], done[2], bad[2], calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot47a.cpp at nb35 up to its registrations and the round D2 bodies: the three round 47 bodies"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47a.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('\n#include "d1_native.h"\nnamespace decomp_hot47a\n', 1)[0]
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
    for f in NEW:
        src = open(os.path.join(WT, 'game/overrides', f)).read()
        if mutant and MUTANTS[mutant][0] == f:
            _, x, y = MUTANTS[mutant]
            assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
            src = src.replace(x, y, 1)
        open(os.path.join(inc, f), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % f for f in NEW) + WORLD + TAIL)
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
            for f in NEW + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'gs-' + f + '.cov.txt'), 'w').write(show)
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
    for i, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * i], tot[2 * i + 1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[6], tot[7]))
    cases, differ = tot[0] + tot[2] + tot[4], tot[1] + tot[3] + tot[5]
    print('nb36_geomstep_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, differ))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if differ else 0)


if __name__ == '__main__':
    main()
