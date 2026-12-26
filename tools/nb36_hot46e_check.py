#!/usr/bin/env python3
"""nb36_hot46e_check.py (round NB36, docs/decomp_nb36.md): game/overrides/leg_aim_ik.cpp (nico_IK_legCalcAndSetUpper,
manager_sub_010E1068) and sword_blur.cpp (DispWithSwordBlur), host C++, against the bodies they replace: decomp_hot46e.cpp's
legCalcAndSetUpper / aimIk / swordBlur at git c5768da7 (nb35; round 46's exact bodies), all compiled for the host into one
driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job
alternates the host's default float mode and the game thread's. Every case runs the three functions, each on its own world.

Callees: a stand-in both sides share (every jal site's word is in both memories; round DC1's dc1mot::baseCall too: it answers
"done" one time in three and writes the out, else the guest call follows). It records what it can observe: the target, ra,
sp; every general register at 128 bits; hi / lo; f12-f19 (the display list's layer stack reads them); VU0 vf7 at
GetDifferencialQuaternionWithNoRegularize and DispLayoutObjModel (nb_abi: they read vf7.w), vf18 at RotQuaternionZ / XExact
(vf18.yzw); hashes of the frame window, the world and the IK work vectors. Not recorded (no callee reads them: nb_abi IN sets):
f0-f11, f20-f31 (callee-saved), the other VU0 registers. Then, from a generator seeded by that record: v0 (the classes, focus
nodes, parent ids, screen sizes, the reset flag: valid values most of the time, odd ones else), f0, the callee's outs (a
quaternion at a0 / a1, the screen position, the plane: one time in four a tiny normal, so the trail's +-0.001 tests run both
ways, memset's bytes), one time in six a "hazard" write into a record or frame slot the body reads back later, the caller-saved
registers scrambled (f1-f19, every VU0 register with Inf / NaN / denormal lanes; half the cases "quiet": only v0 / f0).
Compared: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB, the IK work
vectors) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f12-f31, f0 (the IK functions), VU0 vf7 /
vf18 (the IK functions: aim's callers read vf7.w / vf18.yzw), pc.

usage: nb36_hot46e_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
NEWS = ('leg_aim_ik.cpp', 'sword_blur.cpp')
NAMES = ('legUpper', 'aimIk', 'swordBlur')

MUTANTS = {  # (file, text, replacement)
    1: ('leg_aim_ik.cpp', '        if (owner == 0u || owner == g.word(t.linked(siteHi, siteLo)))', '        if (owner == 0u)'),
    2: ('leg_aim_ik.cpp', 'static_cast<int64_t>(static_cast<int32_t>((word >> 18) & 0xFFFu))', 'static_cast<int64_t>(static_cast<int32_t>((word >> 18) & 0x7FFu))'),
    3: ('leg_aim_ik.cpp', '        return sel<1>(s, vaddK<1, 1>(s, bc<2>(s)));\n    }\n    // the conjugate', '        return sel<1>(s, vaddK<1, 1>(s, bc<3>(s)));\n    }\n    // the conjugate'),
    4: ('leg_aim_ik.cpp', '        if (!lt(dist, faddF(upper, lower)))', '        if (!le(dist, faddF(upper, lower)))'),
    5: ('leg_aim_ik.cpp', '            t.setF(12, fdiv(fsub(fadd(dist2, lower2), upper2), twoD * lower));', '            t.setF(12, fdiv(fsub(fadd(dist2, upper2), lower2), twoD * lower));'),
    6: ('leg_aim_ik.cpp', '            float knee = fadd(hip, knee1);', '            float knee = fadd(knee1, knee1);'),
    7: ('leg_aim_ik.cpp', '                hip = -hip;\n', ''),
    8: ('leg_aim_ik.cpp', '            d = sel<2>(d, vsubK<1, 1>(d, bc<2>(sq)));', '            d = sel<2>(d, vsubK<1, 1>(d, bc<1>(sq)));'),
    9: ('leg_aim_ik.cpp', '        t.vf(7) = v7;\n        call(0x01374774u);', '        call(0x01374774u);'),
    10: ('leg_aim_ik.cpp', '            const float k = fsubF(1.0f, scaled);', '            const float k = fsubF(scaled, 1.0f);'),
    11: ('leg_aim_ik.cpp', '            t.setF(12, hip);', '            t.setF(12, -hip);'),
    12: ('leg_aim_ik.cpp', '            sq = sel<1>(sq, vaddK<1, 1>(sq, bc<3>(sq)));\n', ''),
    13: ('leg_aim_ik.cpp', '        g.word((L->index << 2) + g.word(chara + 0x320u), 0x3F800000u);', '        g.word((L->index << 2) + g.word(chara + 0x324u), 0x3F800000u);'),
    14: ('leg_aim_ik.cpp', '        t.setF(0, fromBits(w1c));\n', ''),
    15: ('leg_aim_ik.cpp', '            base(true, sp + 0x20u, motion, focus, 0x010E1170u);', '            base(true, sp + 0x20u, ch->motion, focus, 0x010E1170u);'),
    16: ('leg_aim_ik.cpp', '            const uint32_t id = static_cast<uint32_t>(t.get(2)) & 0xFFFEFFFFu;', '            const uint32_t id = static_cast<uint32_t>(t.get(2));'),
    17: ('leg_aim_ik.cpp', '            if (parent >= 0)', '            if (static_cast<int32_t>(parent) >= 0)'),
    18: ('leg_aim_ik.cpp', '                v8 = sel<7>(p, vmul(p, g.q(scale)));', '                v8 = sel<7>(p, vmul(p, g.q(pos)));'),
    19: ('leg_aim_ik.cpp', '                const Norm b = normalise3(sel<7>(o, vsub(o, j)), a.v7);', '                const Norm b = normalise3(sel<7>(o, vsub(o, g.q(target))), a.v7);'),
    20: ('leg_aim_ik.cpp', '            g.q((static_cast<uint32_t>(focus) << 4) + locals, quatMul(conj, g.q(sp + 0x80u)));', '            g.q((static_cast<uint32_t>(focus) << 4) + locals, quatMul(g.q(sp + 0x80u), conj));'),
    21: ('leg_aim_ik.cpp', '                g.word(sp + 0x9Cu, 0u);\n                const V v8 = g.q(fp);', '                const V v8 = g.q(fp);'),
    22: ('leg_aim_ik.cpp', '        t.vf(18) = v18; //', '        //'),
    23: ('sword_blur.cpp', '            const V negPos = sel<7>(_mm_setzero_ps(), vmulK<0, 1>(p, splat(-1.0f)));', '            const V negPos = sel<7>(_mm_setzero_ps(), p);'),
    24: ('sword_blur.cpp', '            t.setQ(13, _mm_castsi128_ps(t5));\n', ''),
    25: ('sword_blur.cpp', '            g.q(sp + 0x30u, apply4<0, 0>(a0, a1, a2, a3, sel<8>(pos, unitW())));', '            g.q(sp + 0x30u, apply4<0, 0>(a0, a1, a2, a3, pos));'),
    26: ('sword_blur.cpp', '        acc = vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<1>(sq)));\n', ''),
    27: ('sword_blur.cpp', '        const V acc = vmul(yzx(a), zxy(b));', '        const V acc = vmul(zxy(a), yzx(b));'),
    28: ('sword_blur.cpp', '        const bool sweep = lt(facing, 0.0f) ? lt(facing, fromBits(0xBA83126Eu)) : lt(fromBits(0x3A83126Eu), facing);',
         '        const bool sweep = lt(facing, 0.0f) ? lt(facing, fromBits(0xBA83126Eu)) : le(fromBits(0x3A83126Eu), facing);'),
    29: ('sword_blur.cpp', '            g.flt(sp + 0x160u, screen(g.flt(sp + 0x160u), 256.0f, 256.0f, static_cast<int32_t>(t.get32(2)), true));',
         '            g.flt(sp + 0x160u, screen(g.flt(sp + 0x160u), 256.0f, 256.0f, static_cast<int32_t>(t.get32(2)), false));'),
    # (the first 30, le -> lt in the second clamp, was equivalent: (10 - i) x 0.1 x 1.6 is never exactly 1; replaced)
    30: ('sword_blur.cpp', '                    if (!le(a1, 1.0f))\n                        a1 = 1.0f;\n', ''),
    31: ('sword_blur.cpp', '                    const uint32_t at[4] = {sp + 0x1B0u, sp + 0x1A0u, sp + 0x150u, sp + 0x140u};', '                    const uint32_t at[4] = {sp + 0x1B0u, sp + 0x1A0u, sp + 0x140u, sp + 0x150u};'),
    32: ('sword_blur.cpp', '            t.set(5, static_cast<uint32_t>(static_cast<int32_t>((0u - word) << 16) >> 16));', '            t.set(5, (0u - word) & 0xFFFFu);'),
    33: ('sword_blur.cpp', '                g.q(sp + 0x140u, nearEnd);\n', ''),
    34: ('sword_blur.cpp', '        g.q(sp + 0xD0u, lerp(g.q(nearOld), g.q(nearNow), 0.5f));', '        g.q(sp + 0xD0u, lerp(g.q(nearNow), g.q(nearOld), 0.5f));'),
    35: ('sword_blur.cpp', '        const V sweepDir = cross3(far, g.q(sp + 0xA0u));', '        const V sweepDir = cross3(far, axis);'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kWorkLo = 0x011E5DC0u, kWorkHi = 0x011E5E20u; // the leg IK's work vectors
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_sp;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn, g_quiet, g_bench;
static int g_fn;
static uint32_t g_top;
static uint32_t g_objA, g_objB, g_clsA, g_clsB;
// the trail's plane made so the facing dot is exactly +-0.001 (the boundary of the draw test; set in TAIL)
static bool (*g_planeHook)(uint8_t *ram, uint32_t sp, uint32_t plane, Rng &r) = nullptr;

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
static void both32(uint32_t a, uint32_t v) { put32(g_ram[0], a, v); put32(g_ram[1], a, v); }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo = -3, double hi = 3)
{
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(25) ? oddBits(r) : r.chance(30) ? 0u : fbits(rf(r, lo, hi)));
}
static void putQuat(uint8_t *ram, Rng &r, uint32_t a)
{
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); if (r.chance(2)) put32(ram, a + 12u, 0x3F800000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    const bool skew = r.chance(6);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n * (skew ? 1.7 : 1.0))));
}
static void putMatrix(uint8_t *ram, Rng &r, uint32_t a)
{
    for (int k = 0; k < 4; ++k) putVec(ram, r, a + 16u * k, -2, 2);
    if (r.chance(3)) put32(ram, a + 0x3Cu, 0x3F800000u);
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }
static void linkPair(uint32_t hiSite, uint32_t loSite, uint32_t target)
{
    const uint32_t lo = target & 0xFFFFu, hi = (target >> 16) + ((lo & 0x8000u) ? 1u : 0u);
    both32(hiSite, 0x3C020000u | hi);
    both32(loSite, 0x24420000u | lo);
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

// A skeleton handle (leg / aim): the word at h: low 18 bits back to the owner pointer's word, bits 18-29 the index.
// owner: +8 the descriptor (+0xc the stride), +0x10 the nodes; variants: no back offset, no owner, the null object.
static uint32_t g_null;
static void handleWorld(Rng &r, uint8_t *ram, uint32_t h, uint32_t nodeSize, uint32_t ownerAt)
{
    const uint32_t owner = alloc(r, 0x20u), desc = alloc(r, 0x10u);
    const uint32_t count = 1u + r.small(4);
    const uint32_t stride = r.chance(10) ? 0u : nodeSize;
    const uint32_t nodes = alloc(r, nodeSize * count + 0x10u);
    for (uint32_t a = nodes; a < nodes + nodeSize * count; a += 4) put32(ram, a, r.chance(3) ? 0u : r.chance(2) ? val(r, -100, 100) : r.u32());
    put32(ram, owner + 8u, desc);
    put32(ram, desc + 0xCu, stride);
    put32(ram, owner + 0x10u, nodes);
    const uint32_t idx = r.small(count) | (r.chance(30) ? 0x800u : 0u);
    uint32_t word = ((h - ownerAt) & 0x3FFFFu) | (idx << 18) | (r.chance(4) ? (r.u32() & 0xC0000000u) : 0u);
    const int v = r.small(12);
    if (v == 0) word &= ~0x3FFFFu;                 // no back offset
    put32(ram, ownerAt, v == 1 ? 0u : v == 2 ? g_null : owner); // no owner, the null object
    put32(ram, h, word);
    for (uint32_t k = 0; k < count; ++k) { hz(nodes + nodeSize * k + 0x1Cu); hz(nodes + nodeSize * k + 0x24u); hz(nodes + nodeSize * k + 0x2Cu); }
    hz(desc + 0xCu, 3);
}

// ---- nico_IK_legCalcAndSetUpper ----
static uint32_t g_legChara;
static void worldLeg(Rng &r, uint8_t *ram)
{
    g_null = alloc(r, 0x10u);
    linkPair(0x013744F8u, 0x013744FCu, g_null + 0x40u);
    linkPair(0x01374890u, 0x01374894u, g_null + 0x40u);
    put32(ram, g_null + 0x40u, r.chance(4) ? g_null + 0x80u : g_null);
    for (uint32_t a = kWorkLo; a < kWorkHi; a += 16) putVec(ram, r, a, -2, 2);
    for (uint32_t a = kWorkLo; a < kWorkHi; a += 16) hz(a, 2);
    const uint32_t leg = alloc(r, 0x30u);
    const uint32_t n = 4u;
    const uint32_t quats = alloc(r, 16u * n), rest = alloc(r, 16u * n), mats = alloc(r, 64u * n);
    for (uint32_t k = 0; k < n; ++k) { putQuat(ram, r, quats + 16u * k); putQuat(ram, r, rest + 16u * k); putMatrix(ram, r, mats + 64u * k); hz(quats + 16u * k, 2); hz(rest + 16u * k, 2); hz(mats + 64u * k + 0x30u, 2); }
    if (r.chance(3)) // the goal near the reach's edge: |goal - node| = upper + lower
        for (int i = 0; i < 4; ++i) put32(ram, kWorkLo + 4u * i, get32(ram, mats + 0x30u + 4u * i));
    put32(ram, leg + 0u, r.u32());
    put32(ram, leg + 4u, quats);
    put32(ram, leg + 8u, mats);
    put32(ram, leg + 0xCu, rest);
    put32(ram, leg + 0x14u, r.small(n));
    const uint32_t legOwner = alloc(r, 0x10u);
    put32(ram, leg + 0x18u, alloc(r, 0x10u));
    handleWorld(r, ram, get32(ram, leg + 0x18u), 0x40u, legOwner);
    for (uint32_t a = 0; a < 0x30u; a += 4) put32(ram, 0x40u + a, 0u);
    // GetCharacterClass's record
    const uint32_t ch = alloc(r, 0x340u), facing = alloc(r, 0x10u);
    putQuat(ram, r, facing);
    put32(ram, ch + 0x13Cu, facing);
    for (uint32_t o = 0x320u; o <= 0x328u; o += 4) put32(ram, ch + o, alloc(r, o == 0x328u ? 16u * n : 4u * n));
    g_legChara = ch;
    hz(leg + 0x14u, 3); hz(leg + 4u, 1); hz(leg + 0xCu, 1); hz(leg + 0x18u, 1); hz(facing, 2); hz(ch + 0x324u, 1); hz(ch + 0x328u, 1);
    g_entry.r[4][0] = withUpper(r, leg);
    const uint32_t sp = g_sp - 0xC0u;
    for (uint32_t o = 0; o < 0x60u; o += 16) hz(sp + o, 2);
}

// ---- manager_sub_010E1068 ----
static uint32_t g_aimChara, g_aimMotion, g_aimCount;
static void worldAim(Rng &r, uint8_t *ram)
{
    g_null = alloc(r, 0x10u);
    linkPair(0x010E1108u, 0x010E110Cu, g_null + 0x40u);
    put32(ram, g_null + 0x40u, r.chance(4) ? g_null + 0x80u : g_null);
    const uint32_t root1 = alloc(r, 0x10u), root2 = r.chance(3) ? root1 : alloc(r, 0x10u), axis = alloc(r, 0x10u);
    putQuat(ram, r, root1); putQuat(ram, r, root2); putVec(ram, r, axis);
    linkPair(0x010E11CCu, 0x010E11E0u, root1);
    linkPair(0x010E1554u, 0x010E156Cu, root2);
    linkPair(0x010E145Cu, 0x010E1468u, axis);
    hz(root1, 2); hz(root2, 2);
    const uint32_t ch = alloc(r, 0x360u);
    for (uint32_t a = ch; a < ch + 0x360u; a += 4) put32(ram, a, r.u32());
    putVec(ram, r, ch + 0x40u); putVec(ram, r, ch + 0x90u, -2, 2);
    const uint32_t locals = alloc(r, 16u * 8u), outs = alloc(r, 4u * 8u), motion = alloc(r, 0x20u), mnodes = alloc(r, 64u * 8u);
    for (uint32_t k = 0; k < 8; ++k) { putQuat(ram, r, locals + 16u * k); put32(ram, mnodes + 64u * k + 0x38u, r.chance(4) ? 0xFFFFFFFFu : r.small(8)); hz(mnodes + 64u * k + 0x38u, 3); }
    put32(ram, motion + 8u, mnodes);
    put32(ram, ch + 0x2E8u, locals);
    put32(ram, ch + 0x33Cu, outs);
    put32(ram, ch + 0x358u, motion);
    g_aimChara = ch; g_aimMotion = motion;
    const uint32_t count = r.chance(10) ? 0u : 1u + r.small(3);
    g_aimCount = count;
    uint32_t owners[4]; for (uint32_t k = 0; k < 4; ++k) owners[k] = alloc(r, 0x10u);
    const uint32_t targets = alloc(r, 16u * (count + 1u)), joints = alloc(r, 8u * (count + 1u)), m = alloc(r, 0x40u);
    for (uint32_t k = 0; k <= count; ++k) { putVec(ram, r, targets + 16u * k); hz(targets + 16u * k, 2); put32(ram, joints + 8u * k + 4u, 0u); }
    for (uint32_t k = 0; k < count; ++k) handleWorld(r, ram, joints + 8u * k + 4u, 0x40u, owners[k]);
    putMatrix(ram, r, m);
    hz(m, 2); hz(m + 0x30u, 2); hz(ch + 0x358u, 1); hz(ch + 0x33Cu, 1); hz(ch + 0x40u, 2); hz(ch + 0x90u, 2); hz(motion + 8u, 1);
    g_entry.r[4][0] = withUpper(r, targets);
    g_entry.r[5][0] = withUpper(r, ch);
    g_entry.r[6][0] = withUpper(r, joints);
    g_entry.r[7][0] = sxd(count);
    g_entry.r[8][0] = withUpper(r, m);
    const uint32_t sp = g_sp - 0x190u;
    for (uint32_t o = 0; o < 0x110u; o += 16) hz(sp + o, 2);
}

// ---- DispWithSwordBlur ----
static void worldBlur(Rng &r, uint8_t *ram)
{
    const uint32_t cam = alloc(r, 0x40u);
    linkPair(0x013FDE18u, 0x013FDE2Cu, cam);
    g_objA = r.u32(); g_objB = r.chance(10) ? g_objA : r.u32();
    for (int k = 0; k < 2; ++k)
    {
        const uint32_t cls = alloc(r, 0x170u);
        for (uint32_t a = cls; a < cls + 0x170u; a += 4) put32(ram, a, r.u32());
        putVec(ram, r, cls + 0x90u, 0.5, 2);
        for (uint32_t o : {0x15Cu, 0x168u, 0x16Cu}) { const uint32_t m = alloc(r, 0x40u); putMatrix(ram, r, m); put32(ram, cls + o, m); hz(m, 2); hz(m + 0x10u, 2); hz(m + 0x30u, 2); hz(cls + o, 1); }
        (k ? g_clsB : g_clsA) = cls;
    }
    if (r.chance(8)) put32(ram, g_clsB + 0x16Cu, get32(ram, g_clsB + 0x168u));
    g_entry.r[4][0] = withUpper(r, g_objA);
    g_entry.r[5][0] = withUpper(r, g_objB);
    const uint32_t sp = g_sp - 0x250u;
    for (uint32_t o = 0; o < 0x1C0u; o += 16) hz(sp + o, 2);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = g_sp;
    g_winLo = g_sp - 0x250u - 0x400u;
    g_winHi = g_sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    std::memset(ram, 0, kLowHi);
    for (uint32_t a = 0; a < 0x100u; a += 4) put32(ram, a, r.chance(2) ? 0u : val(r, -5, 5));
    switch (g_fn)
    {
    case 0: worldLeg(r, ram); break;
    case 1: worldAim(r, ram); break;
    default: worldBlur(r, ram); break;
    }
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x010C7000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kWorkLo, ram + kWorkLo, kWorkHi - kWorkLo);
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
enum : uint32_t
{
    kAcos = 0x001BE388u, kCharaClass = 0x010C0A70u, kDiffQuat = 0x001BA4D0u, kRotZ = 0x001BC1E0u, kRotX = 0x001BC070u,
    kFocus = 0x01100BD8u, kBasePos = 0x010B6E80u, kParentId = 0x010B63C0u, kOptLocal = 0x010C10E0u, kBaseQuat = 0x010B6F60u,
    kDispModel = 0x010F5920u, kLayoutClass = 0x010F1A20u, kResetFlag = 0x010F5AF8u, kLoadMatrix = 0x0108ED78u, kScale = 0x001B92D0u,
    kPush = 0x001C0210u, kZOffset = 0x0108F3B0u, kPlane = 0x01134228u, kPlaneDist = 0x01134198u, kMemset = 0x001283D0u,
    kAxisQuat = 0x001BBD20u, kView = 0x0108F678u, kWidth = 0x001C2038u, kHeight = 0x001C2048u, kBegin = 0x0108E530u, kEnd = 0x0108D060u,
    kPop = 0x001BF8C0u, kColor = 0x0108E8B8u, kTexCoord = 0x0108E9C8u, kVertex = 0x0108EBC0u, kEnable = 0x0108E358u, kDisable = 0x0108E448u,
    kGsSetup = 0x013FDB28u, kDc1 = 0xDC100000u,
};
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(c->hi); L.push_back(c->lo);
    for (int f = 12; f < 20; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    auto vec = [&](int v) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); };
    if (target == kDiffQuat || target == kDispModel) vec(7);
    if (target == kRotZ || target == kRotX) vec(18);
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kWorkLo, kWorkHi));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazardWrite(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, get32(ram, h.a) + 16u * r.small(3)); break;
    case 2: putQuat(ram, r, h.a); break;
    case 3: put32(ram, h.a, r.small(4)); break;
    default: put32(ram, h.a, r.chance(2) ? val(r, -3, 3) : r.u32()); break;
    }
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    hazardWrite(ram, r);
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
static uint64_t smallId(Rng &r)
{
    if (r.chance(12)) return r.next();
    uint64_t v = r.small(5);
    if (r.chance(6)) v |= 0x10000u;
    return v;
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    if (g_bench)
    {
        switch (target)
        {
        case kCharaClass: SET_GPR_U64(c, 2, g_legChara); break;
        case kLayoutClass: SET_GPR_U64(c, 2, a0 == g_objB ? g_clsB : g_clsA); break;
        case kResetFlag: SET_GPR_U64(c, 2, 0u); break;
        case kFocus: SET_GPR_U64(c, 2, 2u); break;
        case kParentId: SET_GPR_U64(c, 2, 1u); break;
        case kWidth: SET_GPR_U64(c, 2, 512u); break;
        case kHeight: SET_GPR_U64(c, 2, 448u); break;
        case kMemset: std::memset(ram + (a0 & PS2_RAM_MASK), 0, 16); break;
        default: break;
        }
        c->f[0] = 0.25f; return;
    }
    if (const char *d = getenv("NB36_DBGT")) // (debugging: the frame at one target's calls)
        if ((uint32_t)strtoul(d, nullptr, 16) == target) { std::printf("DIFFDBG"); for (uint32_t o = 0; o < 0x60; o += 4) std::printf(" %x:%08x", o, get32(ram, sp + o)); std::printf("\n"); }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    float f0 = rf(r, -2, 2);
    switch (target)
    {
    case kAcos: f0 = r.chance(10) ? bitsf(oddBits(r)) : rf(r, 0, 3.1415927); break;
    case kCharaClass: v0 = r.chance(16) ? r.next() : sxd(g_legChara); break;
    case kFocus: v0 = smallId(r); break;
    case kParentId: v0 = r.chance(3) ? (r.chance(4) ? sxd(0x80000000u | r.u32()) : ~0ULL) : smallId(r); break;
    case kLayoutClass: v0 = r.chance(16) ? sxd(r.chance(2) ? g_clsA : g_clsB) : sxd(a0 == g_objB ? g_clsB : g_clsA); break;
    case kResetFlag: v0 = r.chance(8) ? (r.chance(2) ? 1u : (uint64_t)1u << 40) : 0u; break;
    case kWidth: case kHeight: v0 = r.chance(8) ? (r.chance(2) ? 0u : sxd(r.u32())) : (target == kWidth ? 512u : 448u) + r.small(3); break;
    case kPlaneDist: f0 = r.chance(10) ? bitsf(oddBits(r)) : rf(r, -5, 5); break;
    case kMemset: if (inWorld(a0, 16)) for (uint32_t k = 0; k < (uint32_t)GPR_U64(c, 6) && k < 64; ++k) ram[(a0 + k) & PS2_RAM_MASK] = (uint8_t)GPR_U64(c, 5); break;
    case kDiffQuat: case kBasePos: case kBaseQuat: case kAxisQuat: case kRotZ: case kRotX:
        if (inWorld(a0, 16) && !r.chance(10)) putQuat(ram, r, a0 & ~15u);
        break;
    case kOptLocal:
        if (inWorld(a0, 16) && !r.chance(10)) putQuat(ram, r, a0 & ~15u);
        if (inWorld(a1, 16) && !r.chance(10)) putVec(ram, r, a1 & ~15u);
        break;
    case kView: if (inWorld(a0, 8)) { put32(ram, a0, val(r, -300, 300)); put32(ram, a0 + 4u, val(r, -300, 300)); } break;
    case kPlane: if (inWorld(a0, 16)) { if (g_planeHook && r.chance(5) && g_planeHook(ram, sp, a0, r)) {} else if (r.chance(4)) for (int i = 0; i < 3; ++i) put32(ram, a0 + 4u * i, fbits(rf(r, -1e-4, 1e-4))); else put32(ram, a0 + 12u, val(r, -5, 5)); } break;
    case kScale: if (inWorld(a0, 64) && r.chance(2)) putVec(ram, r, (a0 & ~15u) + 16u * r.small(4), -2, 2); break;
    default: break;
    }
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
// round DC1's hook: one time in three it answers (the out written), else the guest call follows
namespace dc1mot
{
    bool baseCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, bool pos, uint32_t out, uint32_t skel, uint32_t quats, uint64_t node, uint32_t site, uint32_t sp)
    {
        if (g_bench) return false;
        std::vector<uint64_t> &L = *g_log;
        L.push_back(0xCA11000000000000ULL | kDc1);
        L.push_back(pos); L.push_back(out); L.push_back(skel); L.push_back(quats); L.push_back(node); L.push_back(site); L.push_back(sp);
        L.push_back(hashMem(rdram, kArena, kArena + kArenaSize));
        uint64_t seed = 0x5151;
        for (size_t i = L.size() - 9; i < L.size(); ++i) seed = mix(seed, L[i]);
        Rng r{seed | 1};
        if (!r.chance(3)) return false;
        if (inWorld(out, 16)) putQuat(rdram, r, out & ~15u);
        hazardWrite(rdram, r);
        return true;
    }
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[3] = {0x01374498u, 0x010E1068u, 0x013FDD68u};
static Body oldBody(int fn) { return fn == 0 ? decomp_hot46e::legCalcAndSetUpper : fn == 1 ? decomp_hot46e::aimIk : decomp_hot46e::swordBlur; }
static Body newBody(int fn) { return fn == 0 ? leg_aim_ik::legUpper : fn == 1 ? leg_aim_ik::aimIk : sword_blur::swordBlur; }
static const uint32_t kJal[][2] = {
    {0x013745E8u, kAcos}, {0x01374604u, kAcos}, {0x0137464Cu, kCharaClass}, {0x01374774u, kDiffQuat}, {0x013747FCu, kRotZ},
    {0x01374818u, kRotX}, {0x01374854u, kCharaClass}, {0x010E1464u, kDiffQuat},
    {0x013FDDB8u, kDispModel}, {0x013FDDC0u, kLayoutClass}, {0x013FDDCCu, kLayoutClass}, {0x013FDDD4u, kResetFlag},
    {0x013FDE28u, kLoadMatrix}, {0x013FDF24u, kScale}, {0x013FDF2Cu, kPush}, {0x013FDF6Cu, kZOffset}, {0x013FE0C8u, kAcos},
    {0x013FE178u, kPlane}, {0x013FE240u, kPlaneDist}, {0x013FE294u, kMemset}, {0x013FE2E8u, kAxisQuat}, {0x013FE31Cu, kView},
    {0x013FE324u, kWidth}, {0x013FE38Cu, kHeight}, {0x013FE3BCu, kView}, {0x013FE3C4u, kWidth}, {0x013FE3ECu, kHeight},
    {0x013FE5D0u, kBegin}, {0x013FE688u, kEnd}, {0x013FE6B4u, kZOffset}, {0x013FE6E4u, kPop},
    {0x013FE5E8u, kColor}, {0x013FE5F4u, kTexCoord}, {0x013FE5FCu, kVertex}, {0x013FE614u, kColor}, {0x013FE620u, kTexCoord},
    {0x013FE628u, kVertex}, {0x013FE640u, kColor}, {0x013FE64Cu, kTexCoord}, {0x013FE654u, kVertex}, {0x013FE66Cu, kColor},
    {0x013FE678u, kTexCoord}, {0x013FE680u, kVertex},
    {0x013FDDF0u, kEnable}, {0x013FDDF8u, kEnable}, {0x013FDE00u, kEnable}, {0x013FDE08u, kEnable}, {0x013FDE10u, kEnable},
    {0x013FE6BCu, kDisable}, {0x013FE6C4u, kDisable}, {0x013FE6CCu, kDisable}, {0x013FE6D4u, kDisable}, {0x013FE6DCu, kDisable},
};
static bool planeHook(uint8_t *ram, uint32_t sp, uint32_t plane, Rng &r)
{
    using namespace sword_blur;
    const Block g{ram};
    const V s = cross3(normalise3(diff3(g.q(sp + 0x70u), g.q(sp + 0x50u))), g.q(sp + 0xA0u));
    const float sx = lx(s);
    if (!(std::fabs(sx) > 1e-3f && std::fabs(sx) < 1e3f)) return false;
    const uint32_t want = r.chance(2) ? 0x3A83126Eu : 0xBA83126Eu;
    float x = bitsf(want) / sx;
    for (int k = -6; k <= 6; ++k)
    {
        const float px = bitsf(fbits(x) + k);
        const V pv = _mm_set_ps(bitsf(get32(ram, plane + 12u)), 0.0f, 0.0f, px);
        if (fbits(lx(dot3(pv, s))) == want)
        {
            put32(ram, plane, fbits(px)); put32(ram, plane + 4u, 0u); put32(ram, plane + 8u, 0u);
            return true;
        }
    }
    return false;
}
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
    for (const auto &j : kJal) both32(j[0], 0x0C000000u | (j[1] >> 2));
    g_planeHook = planeHook;
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        const char *what[3] = {"legUpper (in reach)", "aimIk (2 joints)", "swordBlur (the trail drawn)"};
        for (int path = 0; path < 3; ++path)
        {
            g_fn = path;
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)path * 77};
                makeWorld(r);
                if (g_fn == 1 && g_aimCount != 2) continue;
                if (g_fn == 0)
                {
                    // the goal within reach
                    for (uint32_t a = kWorkLo; a < kWorkHi; a += 4) put32(g_ram[0], a, fbits(0.25f));
                    const uint32_t leg = (uint32_t)g_entry.r[4][0], mats = get32(g_ram[0], leg + 8u), i = get32(g_ram[0], leg + 0x14u);
                    for (int k = 0; k < 4; ++k) put32(g_ram[0], mats + (i << 6) + 0x30u + 4u * k, fbits(0.1f));
                }
                break;
            }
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
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call)\n", what[path], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[3] = {0, 0, 0}, done[3] = {0, 0, 0}, calls = 0, hazard = 0;
    unsigned total = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 3; ++fn)
        {
            g_fn = fn;
            g_case = cs;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            makeWorld(g_rng);
            if (only >= 0 && fn != only) continue;
            hazard += g_hazardOn;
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
                std::printf("DIFF fn %d case %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", fn, cs, i, k,
                            (unsigned long long)log[0][k], i - k, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            ok &= cmpRegion(kWorkLo, kWorkHi, "work", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF fn %d case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", fn, cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", fn, cs); }
            for (int f = (fn < 2 ? 0 : 12); f < 32; ++f)
            {
                if (f > 0 && f < 12) continue;
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            }
            if (fn < 2)
                for (int v : {7, 18})
                    if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
                    {
                        ok = false;
                        uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v], 16); std::memcpy(y, &c[1].vu0_vf[v], 16);
                        std::printf("DIFF fn %d case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", fn, cs, v, x[0], x[1], x[2], x[3], y[0], y[1], y[2], y[3]);
                    }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", fn, cs); }
            if (!ok) { ++bad[fn]; ++total; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (total > 40) goto end; }
        }
end:
    for (int fn = 0; fn < 3; ++fn) std::printf("RESULT%d %u %u\n", fn, done[fn], bad[fn]);
    std::printf("RESULT %u %u %u %u\n", done[0] + done[1] + done[2], bad[0] + bad[1] + bad[2], calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot46e.cpp at nb35: the three round 46 bodies"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46e.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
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
    # the world (Rng and the stand-in) before the bodies: dc1mot::baseCall is defined there
    open(dsrc, 'w').write(head + WORLD + '#include "old_body.inc"\n'
                          # round DX1 (docs/dx1.md): the trail made, as SOTC_DX1=0 or Heat haze on
                          'namespace sotc_native { bool hazeSwordLeftOut(uint8_t *) { return false; } }\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'h46e-' + f + '.cov.txt'), 'w').write(show)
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
    per = [[0, 0] for _ in range(3)]
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT '):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
            elif line.startswith('RESULT'):
                k = int(line[6])
                d, b = line.split()[1:]
                per[k][0] += int(d)
                per[k][1] += int(b)
    for k in range(3):
        print('  %-28s %6d cases, %d differ' % (NAMES[k], per[k][0], per[k][1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb36_hot46e_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
