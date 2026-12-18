#!/usr/bin/env python3
"""nb36_hot48c_check.py (round NB36, docs/decomp_nb36.md): the five functions of decomp_hot48c.cpp as host C++ against the
bodies they replace (round 48's statements on the thread's context in decomp_hot48c.cpp at git c5768da7, nb35; the round D3
bodies after them are not compared), both compiled for the host into one driver with the tree's ps2_runtime_macros.h
(sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode
and the game thread's.

  fn 0 GetCollisionDBEdgeInfoNext3   game/overrides/coll_edges.cpp
  fn 1 AI_GetRotVelocity             game/overrides/rot_velocity.cpp
  fn 2 GAMEUTIL_get_spring_interpolate_value3D_extend   game/overrides/spring3d.cpp
  fn 3 AddCharacterClassSubGeometries   game/overrides/sub_geoms.cpp
  fn 4 CopyMultiQuaternion           game/overrides/copy_quats.cpp

Worlds (a 256 KB arena; values realistic, odd or garbage):
  fn 0: the id record (part 0-3, either kind, surface 0-7), three layout classes (+0x184 -> +0x20 -> the DB: +8 four parts,
        +0x18 the 0x40-byte records), each part's flag (16 / 32-bit links), its 16-bit surfaces (0x14 bytes: link halfwords
        with a count, 0 naming a surface, 0x8000), its 32-bit surfaces (0x34 bytes) and index list; the 12-byte edges
        (link words, surface / part words, -1 none, the part word's bit 31). GetLayoutClass returns one of the classes.
  fn 1: f12 / f13 / f14 / f15 (signs, zeros, odd), the floor word at 0x14657e0; AI_GetInterRatio returns f0 around the
        floors (0.0334, k), zero, negative, odd.
  fn 2: the result / current / target vectors, the parameter words, f12-f15 (the spring's sign, the limit 0 / < 0 / > 0),
        the zero vector at its relocated lui / addiu pair; the difference helper's f0 (sometimes 0: a zero length), the
        nearly-zero helper's v0 (the honest test, 0, 1, a 64-bit word with only the upper half set), the increase's f0.
  fn 3: the class (0-6 parts, the states -2 / -1 / >= 0, objects 0 or with handles: offset 0, the null owner at the
        relocated lui / lw pair, real owners with index x stride), the split flag, t1 a part's geometry or not (its upper
        half differing sometimes), the +0x304 list, the +0x358 word, the weights.
  fn 4: dst / src (overlapping, unaligned), the count (0, negative, 1-9, the upper half making it negative).
Callees: a stand-in both sides share: it records the target, ra, sp; every general register at 128 bits; f12-f17 /
f20-f31; VU0 vf5-vf10, vf18; hashes of the frame window and the arena; then from a generator seeded by that record: v0 / f0;
one time in six a write into a record the body reads later; the caller-saved registers scrambled (half the cases "quiet":
only v0 / f0).
Compared after the call: the call records in order; every byte of the world (the arena, the frame window, the low 8 KB, the
code words) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0 / f12-f17 / f20-f31, pc; the
VU0 registers vf1-vf31 (fn 2: not vf6), and for fns 0 / 1 / 3 / 4 ACC / Q / the status too (neither side writes them).
Not compared (read by nothing: nb_abi's IN sets of the callees and the callers' reads; tools/nb32kit/cfc1scan.py: no code
reads the FPU / VU0 flags): f1-f11, fcr31; fn 2's vf6, ACC, Q, status.

usage: nb36_hot48c_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
(--cases N: N cases a function)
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
FILES = ('coll_edges.cpp', 'rot_velocity.cpp', 'spring3d.cpp', 'sub_geoms.cpp', 'copy_quats.cpp')
NAMES = ('edgeInfoNext3', 'rotVelocity', 'spring3D', 'addSubGeometries', 'copyQuats')
NF = len(FILES)

MUTANTS = {  # (file, text, replacement)
    1: (0, '        uint32_t s0 = g.byte(static_cast<uint32_t>(recR) + 7u);', '        uint32_t s0 = g.byte(static_cast<uint32_t>(recR) + 6u);'),
    2: (0, '        if (g.byte(g.word(w.db(cls) + 8u) + s0 * 0x90u + 8u) != 0u)', '        if (g.byte(g.word(w.db(cls) + 8u) + s0 * 0x90u + 9u) != 0u)'),
    3: (0, '                    const bool linked = (h & 0x8000u) == 0u;', '                    const bool linked = (h & 0x4000u) == 0u;'),
    4: (0, '                        fr->linked.id = g.half(s3 + 2u) | 0x80000000u;', '                        fr->linked.id = g.half(s3 + 2u);'),
    # (the first 5, the s1 register left unset after a zero link naming no surface, was equivalent: s1 is set again before any
    #  call and reloaded at the exit; the old body's read was dropped as dead and the mutant replaced)
    5: (0, '                            o->id = lid;\n                            o->link = g.half(v1) & 0x7FFFu;', '                            o->id = lid & 0x7FFFFFFFu;\n                            o->link = g.half(v1) & 0x7FFFu;'),
    6: (0, '                    o->edge = w.s6;\n                    o->id = idw;\n                    o->link = g.half(s3) & 0x7FFFu;',
           '                    o->edge = w.s6;\n                    o->id = idw;\n                    o->link = g.half(s3);'),
    7: (0, '                    return g.word(part + 0x14u) + s1 * 0x34u + 0xCu;', '                    return g.word(part + 0x14u) + s1 * 0x34u + 0x8u;'),
    8: (0, '                        if (static_cast<int32_t>(part) < 0)\n                            v0 |= 0x80000000u;', ''),
    9: (0, '        t.set(2, w.s5);', '        t.set(2, w.s6);'),
    10: (0, '            } while (static_cast<int32_t>(w.s6) < 3);\n        }\n        else', '            } while (static_cast<int32_t>(w.s6) < 2);\n        }\n        else'),
    11: (1, '        t.setF(12, lt(dist, 0.0f) ? -dist : dist);', '        t.setF(12, dist);'),
    12: (1, '        if (lt(ratio, k))\n            ratio = k;', '        if (le(ratio, k))\n            ratio = -k;'),
    13: (1, '        float f2 = fsub(angle, fdivI(dist, r));', '        float f2 = fsub(angle, fdivI(dist, ratio));'),
    14: (1, '        f0 = fmul(fmul(fmul(f0, 0.5f), k), k);', '        f0 = fmul(fmul(f0, 0.5f), k);'),
    15: (1, '        t.setF(14, k);\n', ''),
    16: (2, '        v5 = sel<7>(v5, vsub(v5, g.q(zero)));', '        v5 = sel<15>(v5, vsub(v5, g.q(zero)));'),
    17: (2, '        acc = vadd(acc, vmul(unitW(), bc<1>(v7)));', '        acc = vadd(acc, vmul(unitW(), bc<2>(v7)));'),
    18: (2, '            const float f20 = lt(d, -0.0f) ? fsub(d, -0.0f) : 0.0f;', '            const float f20 = lt(d, -0.0f) ? fsub(-0.0f, d) : 0.0f;'),
    19: (2, '                if (le(0.0f, spring))', '                if (lt(0.0f, spring))'),
    # (the first 20, the f20 < 0 guard dropped, was equivalent: f20 is +0 otherwise and -0 < |+-0| never holds; replaced)
    #  (le(f2, mag) is equivalent too: |step| = -f20 then, and the scale by |f20 / step| = 1 changes nothing)
    20: (2, '                const bool over = lt(f20, 0.0f) && lt(f2, mag);', '                const bool over = lt(f20, 0.0f) && lt(mag, f2);'),
    21: (2, '                else if (lt(m, -f21))\n                    f21 = -m;', '                else if (lt(m, -f21))\n                    f21 = m;'),
    22: (2, '        t.vf(7) = v7;\n', ''),
    # (the first 23, the step's w store dropped, was equivalent: the step's w lane is the reloaded difference's, which the code
    #  wrote as 0 and no callee can reach in the caller's frame; replaced)
    23: (2, '            t.setF(21, f21);\n            // the step vector', '            // the step vector'),
    24: (2, '        out[2] = helper(kIncrease, 0x0108325Cu, cur[2], fr->step[2], param[2]);', '        out[2] = helper(kIncrease, 0x0108325Cu, cur[2], fr->step[1], param[2]);'),
    25: (3, '                used += v0 != 0u;', '                used += 1u;'),
    26: (3, '        if (owner == 0u || owner == g.word(s6 + static_cast<uint32_t>(static_cast<int16_t>(g.half(loSite)))))',
            '        if (owner == 0u)'),
    27: (3, '        const int64_t r = static_cast<int64_t>((v >> 18) & 0xFFFu) * static_cast<int32_t>(g.word(g.word(owner + 8u) + 0xCu));',
            '        const int64_t r = static_cast<int64_t>((v >> 18) & 0x7FFu) * static_cast<int32_t>(g.word(g.word(owner + 8u) + 0xCu));'),
    28: (3, '                        if (sx(geom) != t1)', '                        if (geom != static_cast<uint32_t>(t1))'),
    29: (3, '                            const uint32_t flag = g.word(static_cast<uint32_t>(t1) + 0xCu) & 1u;', '                            const uint32_t flag = g.word(static_cast<uint32_t>(t1) + 0xCu) & 3u;'),
    30: (3, '                weight = fdivI(1.0f, fc);', '                weight = fdivI(fc, 1.0f);'),
    31: (3, '                            t.set(7, s0 + 4u);', '                            t.set(7, s0);'),
    32: (4, '            } while (static_cast<int64_t>(i) < n);', '            } while (i < static_cast<int32_t>(n));'),
    33: (4, '            t.setQ(2, q);\n', ''),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kCode[] = {0x01083084u, 0x0108308Cu, 0x010C4D70u, 0x010C4DB0u, 0x010C4E48u, 0x014657E0u};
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
static bool g_bench;

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void both32(uint32_t a, uint32_t v) { put32(g_ram[0], a, v); put32(g_ram[1], a, v); }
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
static float sval(Rng &r, double lo, double hi)
{
    switch (r.small(10))
    {
    case 0: return r.chance(2) ? 0.0f : -0.0f;
    case 1: return bitsf(oddBits(r));
    default: return rf(r, lo, hi);
    }
}

// fn 0: the collision DB
static uint32_t g_cls[3];
static void worldEdges(Rng &r, uint8_t *ram)
{
    const bool fixedKind = r.chance(2);
    const int kind = r.small(2); // (fixed: every part the same link width)
    for (int k = 0; k < 3; ++k)
    {
        const uint32_t cls = alloc(r, 0x190u), rec = alloc(r, 0x30u), db = alloc(r, 0x30u), parts = alloc(r, 4u * 0x90u);
        g_cls[k] = cls;
        put32(ram, cls + 0x184u, rec); put32(ram, rec + 0x20u, db); put32(ram, db + 8u, parts);
        const uint32_t list = alloc(r, 8u * 0x40u);
        put32(ram, db + 0x18u, list);
        for (uint32_t i = 0; i < 8u; ++i)
            for (uint32_t e = 0; e < 3u; ++e)
            {
                const uint32_t ed = list + 0x40u * i + 0x18u + 0xCu * e;
                put32(ram, ed, r.chance(2) ? 0u : (r.chance(4) ? r.u32() : 1u + r.small(50)));
                put32(ram, ed + 4u, r.chance(3) ? 0xFFFFFFFFu : (r.chance(10) ? r.u32() & 0x00FFFFFFu : r.small(8)));
                put32(ram, ed + 8u, r.small(4) | (r.chance(3) ? 0x80000000u : 0u));
                hz(ed); hz(ed + 4u);
            }
        hz(cls + 0x184u, 1);
        for (uint32_t p = 0; p < 4u; ++p)
        {
            const uint32_t part = parts + 0x90u * p;
            ram[(part + 8u) & PS2_RAM_MASK] = fixedKind ? (uint8_t)kind : (r.chance(2) ? 0u : (uint8_t)(1u + r.small(255)));
            hz(part + 8u, 3);
            const bool narrow = ram[(part + 8u) & PS2_RAM_MASK] != 0;
            const uint32_t surf = alloc(r, 8u * (narrow ? 0x14u : 0x34u));
            put32(ram, part + 0x14u, surf);
            for (uint32_t s = 0; s < 8u; ++s)
                for (uint32_t e = 0; e < 3u; ++e)
                {
                    if (narrow)
                    {
                        const uint32_t a = surf + 0x14u * s + 8u + 4u * e;
                        const uint32_t pick = r.small(5);
                        put16(ram, a, pick == 0 ? (uint16_t)(1u + r.small(0x7FFF)) : pick == 1 ? (uint16_t)(0x8000u | r.small(0x8000)) : pick == 2 ? 0x8000u : 0u);
                        put16(ram, a + 2u, r.chance(10) ? (uint16_t)r.u32() : (uint16_t)r.small(8));
                        hz(a, 4);
                    }
                    else
                    {
                        const uint32_t ed = surf + 0x34u * s + 0xCu + 0xCu * e;
                        put32(ram, ed, r.chance(2) ? 0u : 1u + r.small(50));
                        put32(ram, ed + 4u, r.chance(3) ? 0xFFFFFFFFu : r.small(8));
                        put32(ram, ed + 8u, r.small(4) | (r.chance(3) ? 0x80000000u : 0u));
                        hz(ed); hz(ed + 4u);
                    }
                }
            const uint32_t idx = alloc(r, 0x20u);
            put32(ram, part + 0x54u, idx);
            for (uint32_t s = 0; s < 8u; ++s) put32(ram, idx + 4u * s, r.small(8));
        }
    }
    const uint32_t id = alloc(r, 0x10u);
    put32(ram, id, r.u32());
    put32(ram, id + 4u, (r.chance(2) ? 0x80000000u : 0u) | (r.small(4) << 24) | (r.chance(20) ? (r.u32() & 0x00FFFFFFu) % 64u : r.small(8)));
    hz(id + 4u, 5);
    const uint32_t out = alloc(r, 0xA0u);
    for (uint32_t a = out; a < out + 0xA0u; a += 4) put32(ram, a, r.u32());
    g_entry.r[4][0] = withUpper(r, out);
    g_entry.r[5][0] = withUpper(r, id);
    hz(g_entry.sp - 0x50u); hz(g_entry.sp - 0x4Cu);
}

// fn 1: the rotation speed
static void worldRot(Rng &r, uint8_t *ram)
{
    g_entry.f[12] = sval(r, -3.2, 3.2);
    g_entry.f[13] = sval(r, -6.0, 6.0);
    g_entry.f[14] = sval(r, -1, 2);
    g_entry.f[15] = sval(r, -1, 2);
    const uint32_t pick = r.small(5);
    both32(0x014657E0u, pick == 0 ? fbits(0.0334f) : pick == 1 ? fbits(rf(r, 0.001, 0.2)) : pick == 2 ? oddBits(r) : pick == 3 ? 0u : fbits(rf(r, 0.01, 1.0)));
    if (g_benchPath >= 0) // (the bench: a turn the game makes, plain normal values)
    {
        g_entry.f[12] = 1.25f; g_entry.f[13] = -2.5f; g_entry.f[14] = 0.5f; g_entry.f[15] = 1.0f;
        both32(0x014657E0u, fbits(0.05f));
    }
}

// fn 2: the spring
static uint32_t g_zero;
static bool g_zeroDiff; // (every difference 0: a zero length)
static void worldSpring(Rng &r, uint8_t *ram)
{
    g_zeroDiff = r.chance(6);
    const uint32_t out = alloc(r, 0x10u), cur = alloc(r, 0x10u), target = alloc(r, 0x10u), param = alloc(r, 0x10u);
    for (int i = 0; i < 4; ++i) { put32(ram, out + 4u * i, r.u32()); put32(ram, cur + 4u * i, fbits(sval(r, -10, 10))); put32(ram, target + 4u * i, fbits(sval(r, -10, 10))); put32(ram, param + 4u * i, r.chance(3) ? r.u32() : r.small(3)); }
    g_zero = alloc(r, 0x10u);
    for (int i = 0; i < 4; ++i) put32(ram, g_zero + 4u * i, !g_zeroDiff && r.chance(3) ? fbits(sval(r, -1, 1)) : 0u);
    const uint32_t lo = g_zero & 0xFFFFu, hi = (g_zero >> 16) + ((lo & 0x8000u) ? 1u : 0u);
    both32(0x01083084u, 0x3C020000u | hi); both32(0x0108308Cu, 0x24500000u | lo);
    g_entry.r[4][0] = withUpper(r, out);
    g_entry.r[5][0] = withUpper(r, cur);
    g_entry.r[6][0] = withUpper(r, target);
    g_entry.r[7][0] = withUpper(r, param);
    g_entry.f[12] = sval(r, -2, 2);
    g_entry.f[13] = r.chance(3) ? (r.chance(2) ? 0.0f : -rf(r, 0, 2)) : sval(r, 0, 3);
    g_entry.f[14] = r.chance(4) ? sval(r, 0, 1) : rf(r, 0.0001, 0.01);
    g_entry.f[15] = sval(r, -2, 3);
    hz(cur, 2); hz(cur + 4u, 2); hz(cur + 8u, 2); hz(cur + 12u, 2); hz(g_zero, 2); hz(param);
    hz(g_entry.sp - 0xA0u + 0x20u, 2); hz(g_entry.sp - 0xA0u + 0x24u, 2); hz(g_entry.sp - 0xA0u, 2); hz(g_entry.sp - 0xA0u + 8u, 2);
}

// fn 3: the sub-geometries
static uint32_t g_geom[8];
static int g_nGeom;
static uint32_t makeHandle(Rng &r, uint8_t *ram, uint32_t nullCell)
{
    // a handle word at h: the owner's pointer at h - off
    const uint32_t blk = alloc(r, 0x40u);
    const uint32_t h = blk + 0x20u + 4u * r.small(4);
    const uint32_t pick = r.small(8);
    if (pick == 0) { put32(ram, h, r.u32() & ~0x3FFFFu); return h; }          // offset 0: no owner
    const uint32_t off = h - blk - 4u * r.small(4);
    uint32_t owner;
    if (pick == 1) owner = 0u;
    else if (pick == 2) owner = get32(ram, nullCell);
    else
    {
        owner = alloc(r, 0x20u);
        const uint32_t rec = alloc(r, 0x10u), base = alloc(r, 0x100u);
        put32(ram, owner + 8u, rec);
        put32(ram, rec + 0xCu, r.chance(6) ? (uint32_t)-(int32_t)(1 + r.small(16)) : 4u * r.small(8));
        put32(ram, owner + 0x10u, base);
        hz(rec + 0xCu, 1);
    }
    put32(ram, h - off, owner);
    put32(ram, h, off | ((r.chance(8) ? r.u32() & 0xFFFu : r.small(4)) << 18) | (r.chance(3) ? 0xC0000000u : 0u));
    hz(h, 6);
    return h;
}
static uint32_t geomOf(uint8_t *ram, uint32_t h, uint32_t nullCell)
{
    const uint32_t v = get32(ram, h), off = v & 0x3FFFFu;
    const uint32_t owner = off ? get32(ram, h - off) : 0u;
    if (!owner || owner == get32(ram, nullCell)) return 0u;
    return get32(ram, owner + 0x10u) + ((v >> 18) & 0xFFFu) * get32(ram, get32(ram, owner + 8u) + 0xCu);
}
static void worldSub(Rng &r, uint8_t *ram)
{
    const uint32_t nullCell = alloc(r, 0x10u);
    const uint32_t nullOwner = alloc(r, 0x20u);
    put32(ram, nullCell, nullOwner);
    put32(ram, nullOwner + 8u, nullOwner); put32(ram, nullOwner + 0x10u, nullOwner);
    // lui s6, hi; lw v0, lo(s6) at the two sites (lo sometimes off by a word: another cell)
    const uint32_t lo = nullCell & 0xFFFFu, hi = (nullCell >> 16) + ((lo & 0x8000u) ? 1u : 0u);
    both32(0x010C4D70u, 0x3C160000u | hi);
    both32(0x010C4DB0u, 0x8EC20000u | lo);
    both32(0x010C4E48u, 0x8EC20000u | ((lo + (r.chance(8) ? 4u : 0u)) & 0xFFFFu));
    put32(ram, nullCell + 4u, r.chance(2) ? nullOwner : 0u);
    const uint32_t cls = alloc(r, 0x420u);
    const uint32_t n = g_benchPath >= 0 ? 4u : (r.chance(10) ? 0u : r.small(7));
    const uint32_t parts = alloc(r, 0x80u * (n + 1u));
    put32(ram, cls + 0x3FCu, n);
    put32(ram, cls + 0x30Cu, parts);
    put32(ram, cls + 0x418u, r.chance(2) ? 0u : r.u32());
    put32(ram, cls + 0x358u, r.u32());
    const uint32_t list = alloc(r, 4u * (n + 1u));
    for (uint32_t i = 0; i <= n; ++i) put32(ram, list + 4u * i, r.u32());
    put32(ram, cls + 0x304u, list);
    g_nGeom = 0;
    for (uint32_t i = 0; i < n + 1u; ++i)
    {
        const uint32_t p = parts + 0x80u * i;
        for (uint32_t a = p; a < p + 0x80u; a += 4) put32(ram, a, r.u32());
        const uint32_t pick = g_benchPath >= 0 ? 3u : r.small(6);
        put32(ram, p + 0x44u, pick == 0 ? 0xFFFFFFFEu : pick == 1 ? (uint32_t)-(int32_t)(1 + r.small(5)) : r.small(4));
        put32(ram, p + 0x54u, fbits(sval(r, 0, 2)));
        uint32_t obj = 0u;
        if (g_benchPath >= 0 || !r.chance(8))
        {
            obj = alloc(r, 0x30u);
            const uint32_t h1 = makeHandle(r, ram, nullCell), h2 = makeHandle(r, ram, nullCell);
            for (uint32_t a = obj; a < obj + 0x30u; a += 4) put32(ram, a, r.u32());
            // the handles live in the object at +8 / +0x28
            put32(ram, obj + 8u, get32(ram, h1)); put32(ram, obj + 0x28u, get32(ram, h2));
            const uint32_t off1 = get32(ram, h1) & 0x3FFFFu, off2 = get32(ram, h2) & 0x3FFFFu;
            if (off1) put32(ram, obj + 8u - off1, get32(ram, h1 - off1));
            if (off2) put32(ram, obj + 0x28u - off2, get32(ram, h2 - off2));
            hz(obj + 8u, 6); hz(obj + 0x28u, 6);
            const uint32_t gm = geomOf(ram, obj + 8u, nullCell);
            if (g_nGeom < 8) g_geom[g_nGeom++] = gm;
        }
        put32(ram, p + 4u, obj);
        hz(p + 0x44u, 7); hz(p + 4u, 1); hz(p + 0x54u, 2);
    }
    hz(cls + 0x418u); hz(cls + 0x304u, 1); hz(cls + 0x30Cu, 1); hz(cls + 0x358u);
    uint32_t t1 = g_nGeom && !r.chance(5) ? g_geom[r.small(g_nGeom)] : alloc(r, 0x10u);
    if (g_benchPath >= 0) t1 = g_geom[0];
    if (t1 == 0u || ((t1 - kArena) >= kArenaSize - 0x10u)) t1 = alloc(r, 0x10u);
    put32(ram, t1 + 0xCu, r.u32());
    if (g_benchPath < 0 && r.chance(10)) t1 = 0u; // (no geometry: the parts without an object match)
    g_entry.r[4][0] = r.next(); g_entry.r[5][0] = r.next(); g_entry.r[6][0] = r.next(); g_entry.r[8][0] = r.next();
    g_entry.r[7][0] = withUpper(r, cls);
    g_entry.r[9][0] = r.chance(10) ? (sxd(t1) ^ (1ull << 40)) : sxd(t1);
    g_entry.f[12] = sval(r, -2, 2);
    hz(g_entry.sp - 0xA0u + 0x30u); hz(g_entry.sp - 0xA0u + 0x34u);
}

// fn 4: the quadword copy
static void worldCopy(Rng &r, uint8_t *ram)
{
    const uint32_t a = alloc(r, 0x200u);
    for (uint32_t x = a; x < a + 0x200u; x += 4) put32(ram, x, r.u32());
    uint32_t src = a + 16u * r.small(8) + (r.chance(4) ? r.small(16) : 0u);
    uint32_t dst = r.chance(3) ? a + 16u * r.small(16) + (r.chance(4) ? r.small(16) : 0u) : alloc(r, 0x100u) + (r.chance(4) ? r.small(16) : 0u);
    uint64_t n;
    const uint32_t pick = g_benchPath >= 0 ? 9u : r.small(8);
    if (pick == 0) n = 0u;
    else if (pick == 1) n = sxd((uint32_t)-(int32_t)(1 + r.small(5)));
    else if (pick == 2) n = (uint64_t)(1u + r.small(8)) | 0xFFFFFFFF00000000ull;
    else if (pick == 3) n = 0x80000000u | r.small(8);
    else if (pick == 9) n = 8u;
    else n = 1u + r.small(9);
    g_entry.r[4][0] = withUpper(r, dst);
    g_entry.r[5][0] = withUpper(r, src);
    g_entry.r[6][0] = n;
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
    g_winLo = entrySp - 0x200u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    switch (g_fn)
    {
    case 0: worldEdges(r, ram); break;
    case 1: worldRot(r, ram); break;
    case 2: worldSpring(r, ram); break;
    case 3: worldSub(r, ram); break;
    default: worldCopy(r, ram); break;
    }
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x010C7000u + 8u * r.small(64));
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
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 12; f < 18; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : {5, 7, 8, 9, 10, 18}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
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
        case 1: put32(ram, h.a, get32(ram, h.a) + 4u * r.small(3)); break;
        case 2: put32(ram, h.a, fbits(sval(r, -5, 5))); break;
        case 3: ram[h.a & PS2_RAM_MASK] ^= 1u; break;
        case 4: put16(ram, h.a, (uint16_t)(r.chance(2) ? 0u : r.chance(2) ? 0x8000u : 1u + r.small(100))); break;
        case 5: put32(ram, h.a, get32(ram, h.a) ^ (r.chance(2) ? 0x80000000u : 1u)); break;
        case 6: put32(ram, h.a, get32(ram, h.a) ^ (1u << (18 + r.small(2)))); break;
        case 7: put32(ram, h.a, r.chance(2) ? 0xFFFFFFFEu : r.small(3) - 1u); break;
        default: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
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
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        switch (target)
        {
        case 0x010F1A20u: SET_GPR_U64(c, 2, sxd(g_cls[(ra >> 4) % 3])); break;
        case 0x013D4A28u: c->f[0] = 0.4f; break;
        case 0x01080220u: c->f[0] = c->f[13] - c->f[12]; break;
        case 0x0107EC28u: SET_GPR_U64(c, 2, std::fabs(c->f[12]) < c->f[13] ? 1u : 0u); break;
        case 0x01080258u: c->f[0] = c->f[12] + c->f[13]; break;
        default: break;
        }
        return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    float f0 = rf(r, -2, 2);
    switch (target)
    {
    case 0x010F1A20u: // GetLayoutClass
        v0 = r.chance(30) ? (uint64_t)r.next() | 0xFFFFFFFF00000000ull : sxd(g_cls[r.small(3)]);
        if (r.chance(30)) v0 = (uint64_t)g_cls[r.small(3)] | 0x1234567800000000ull;
        break;
    case 0x013D4A28u: // AI_GetInterRatio
    {
        const float k = bitsf(get32(ram, 0x014657E0u));
        switch (r.small(7))
        {
        case 0: f0 = k; break;
        case 1: f0 = 0.0334f; break;
        case 2: f0 = r.chance(2) ? 0.0f : -0.0f; break;
        case 3: f0 = bitsf(oddBits(r)); break;
        case 4: f0 = rf(r, 0, 0.05); break;
        default: f0 = rf(r, -0.5, 1.5); break;
        }
        break;
    }
    case 0x01080220u: // GAMEUTIL_get_difference_value
        f0 = g_zeroDiff || r.chance(5) ? 0.0f : r.chance(20) ? bitsf(oddBits(r)) : rf(r, -3, 3);
        break;
    case 0x0107EC28u: // GAMEUTIL_is_nearly_equal_zero
    {
        const uint32_t pick = r.small(5);
        v0 = pick <= 1 ? (std::fabs(c->f[12]) < c->f[13] ? 1u : 0u) : pick == 2 ? 0u : pick == 3 ? 1u : 0x100000000ull << r.small(16);
        break;
    }
    case 0x01080258u: // GAMEUTIL_get_increase_value
        f0 = r.chance(20) ? bitsf(oddBits(r)) : rf(r, -10, 10);
        break;
    default:
        break;
    }
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[5] = {0x0111A938u, 0x013D4820u, 0x01082FF0u, 0x010C4CA8u, 0x001BC2D0u};
static Body oldBody(int fn)
{
    switch (fn)
    {
    case 0: return decomp_hot48c::edgeInfoNext3;
    case 1: return decomp_hot48c::rotVelocity;
    case 2: return decomp_hot48c::spring3D;
    case 3: return decomp_hot48c::addSubGeometries;
    default: return decomp_hot48c::copyQuats;
    }
}
static Body newBody(int fn)
{
    switch (fn)
    {
    case 0: return coll_edges::edges;
    case 1: return rot_velocity::rotVelocity;
    case 2: return spring3d::spring;
    case 3: return sub_geoms::add;
    default: return copy_quats::copy;
    }
}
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
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 5; ++fn)
        {
            g_fn = fn;
            g_benchPath = 0;
            Rng r{0x5EEDULL + (uint64_t)fn * 1001};
            makeWorld(r);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30}; // (the best of 7 alternating runs a side: the Mac is loaded by other work)
            for (int rep = 0; rep < 7; ++rep)
                for (int k = 0; k < 2; ++k)
                {
                    const int side = (rep + k) & 1; // (the sides take turns going first)
                    Body b = side ? newBody(fn) : oldBody(fn);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH fn %d old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", fn, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[5] = {0}, done[5] = {0}, calls = 0, hazard = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_case = cs;
        g_fn = only >= 0 ? only : cs % 5;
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
            const std::vector<uint64_t> &L = log[0].size() > i ? log[0] : log[1]; // (one side may have made no call: the other's record)
            size_t k = i; while (k > 0 && (L[k] >> 48) != 0xCA11) --k;
            std::printf("DIFF fn %d case %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", g_fn, cs, i, k,
                        (unsigned long long)L[k], i - k, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (uint32_t a : kCode) ok &= cmpRegion(a, a + 4u, "code", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF fn %d case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", g_fn, cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", g_fn, cs); }
        for (int f : {0, 12, 13, 14, 15, 16, 17, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", g_fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 1; v < 32; ++v)
        {
            if (g_fn == 2 && v == 6) continue;
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                std::printf("DIFF fn %d case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", g_fn, cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
            }
        }
        if (g_fn != 2 && (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status))
            { ok = false; std::printf("DIFF fn %d case %d: ACC / Q / status\n", g_fn, cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", g_fn, cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[0] + bad[1] + bad[2] + bad[3] + bad[4] > 40) break; }
    }
    std::printf("RESULT");
    for (int f = 0; f < 5; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u\n", calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot48c.cpp at nb35 up to its registrations: round 48's five exact bodies (the D3 bodies after are not compared)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot48c.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('SOTC_DECOMP_FUNCTION(0x0111A938u', 1)[0]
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
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + '#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)\n')
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    for i, f in enumerate(FILES):
        src = open(os.path.join(WT, 'game/overrides', f)).read()
        if mutant and MUTANTS[mutant][0] == i:
            _, x, y = MUTANTS[mutant]
            assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
            src = src.replace(x, y, 1)
        open(os.path.join(inc, f), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % f for f in FILES) + WORLD + TAIL)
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
        outs = OA.run_all(exe, a.cases * (NF if a.fn < 0 else 1), a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in FILES + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], '48c-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * (2 * NF + 2)
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i in range(NF):
        print('  %-28s %6d cases, %d differ' % (NAMES[i], tot[2 * i], tot[2 * i + 1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2 * NF], tot[2 * NF + 1]))
    cases = sum(tot[0:2 * NF:2])
    differ = sum(tot[1:2 * NF:2])
    print('nb36_hot48c_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', cases, differ))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if differ else 0)


if __name__ == '__main__':
    main()
