#!/usr/bin/env python3
"""nb37_geokick_check.py (round NB37, docs/decomp_nb37.md): game/overrides/geo_kick.cpp (manager_sub_01108960, the geometry
pointer kick), host C++, against the body it replaces: decomp_hot46j.cpp's kick at git 6311fbd1 (nb36; round 46 / 48's
statements on the thread's context), both compiled for the host into one driver with the tree's ps2_runtime_macros.h
(sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and
the game thread's.

The world: a manager (+0x338 the layout id table, +0x360 the owner word), layout classes (+0x90 colour, +0x124 envelope,
+0x134 / +0x13c / +0x158 the position / quaternion / matrix pointers, +0x154 / +0x15c node quaternions / matrices, +0x17c the
attached character; sometimes sharing buffers, misaligned quaternion pointers, or the class 0), the geometry pointer record
(+0 its type: 1..48, sometimes 0 / 49 / any word; floats with odd bits, the +0x40 compare's equal case), the kick's argument
record (+4 the id, +8 flags with the ask bit and a table index, +0xa byte), the node index (negative, 0, small, the ask bit, any
word), the 48-word jump table at 0x01195030 (each word one of the code's 31 case words, 1 in 40 any word), the default colour
pair at 0x01194FF0, the relocated lui / addiu sites and the turn's jal sites (any code word, or the real shape).

Callees: a stand-in both sides share. It records what the callee can observe (nb_abi IN, tools/nb32kit/abi_q.py, the table
below): the target, ra, sp; s0-s7 / fp / gp at 128 bits; the callee's IN argument registers (low 64 bits; v0's upper half for
UpdateGlobalLightInRange, h_v0); f12 where IN; hi / lo where IN; VU0 vf7.w / vf9.w / vf18.yzw / vf26.x / vf28.w where IN;
hashes of the frame (0x40 below sp to the entry sp) and the arena. Then, from a generator seeded by that record: v0 by target
(layout classes or 0, type answers 0 / 1 / any), the motion's quaternion / position outputs, one time in six a write into a
record the body reads later (hazard), the caller-saved registers scrambled (half the cases "quiet": only v0 / f0).
Compared after the call: the call records in order; every byte of the world (the arena, the frame window, the low 8 KB, the
jump table's page and the colour pair's page) and, every 16th case, all 32 MB; s0-s7 / fp / gp / sp / ra at 128 bits; f12 /
f20-f31; the VU0 lanes the callers read (nb_abi: vf1.w vf5.yzw vf6.w vf7.w vf8.w vf9.w vf10.yzw vf18.yzw vf24.w vf26.x vf28.w);
pc. Not compared (nb_abi: no caller reads them after the kick): v0 / v1 / $at / a0-t9, f0-f11 / f13-f19, fcr31, hi / lo (no
case writes them), the other VU0 lanes / registers, ACC, Q, the VU0 status.

usage: nb37_geokick_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '6311fbd1'  # nb36
NEWS = ('geo_kick.cpp',)

MUTANTS = {  # (file, text, replacement)
    1: ('geo_kick.cpp', '        if (sx(type) < 0x30u)', '        if (sx(type) < 0x2Fu)'),
    # (the first 2, the ask test without `node > 0`, was equivalent: node 0 has bit 16 clear; replaced)
    2: ('geo_kick.cpp', '            const bool ask = node < 0 || (node > 0 && (s1 & kAskMotion) != 0u);', '            const bool ask = node <= 0 || (node > 0 && (s1 & kAskMotion) != 0u);'),
    3: ('geo_kick.cpp', '                if (matInS1)\n                    s1 = mat;\n', ''),
    4: ('geo_kick.cpp', '            s0 = quat;\n', ''),
    5: ('geo_kick.cpp', '            g.q(mat + 48u, sel<8>(g.q(pos), unitW()));', '            g.q(mat + 48u, g.q(pos));'),
    6: ('geo_kick.cpp', '            t.vf(10) = sel<7>(t.vf(10), m.v10);', '            t.vf(10) = m.v10;'),
    7: ('geo_kick.cpp', '            s = sel<1>(s, vadd(s, bc<3>(s)));', '            s = sel<1>(s, vadd(s, bc<2>(s)));'),
    8: ('geo_kick.cpp', '            t.vf(8) = v;\n            t.vf(10) = r;\n            t.vf(18) = w;', '            t.vf(8) = v;\n            t.vf(10) = r;'),
    9: ('geo_kick.cpp', '        if (!lt(fromBits(0x3F000000u), k.g.flt(Kick::u(k.s2) + 0x40u)))', '        if (!le(fromBits(0x3F000000u), k.g.flt(Kick::u(k.s2) + 0x40u)))'),
    10: ('geo_kick.cpp', '        k.s0 = Kick::add(k.s0, k.relocLo(0x01108B4Cu));', '        k.s0 = Kick::add(k.s0, k.relocLo(0x01108B48u));'),
    11: ('geo_kick.cpp', '            k.arg(6, eq(k.g.flt(Kick::u(k.v0()) + 0x90u), 1.0f) ? k.s5 : 0u);', '            k.arg(6, k.s5);'),
    12: ('geo_kick.cpp', '        k.g.word(k.sp + 0x10u, kParticleCallback);', '        k.g.word(k.sp + 0x10u, kParticleCallbackB);'),
    13: ('geo_kick.cpp', '        if (node > 0 && (k.s1 & kAskMotion) == 0u)', '        if (node >= 0 && (k.s1 & kAskMotion) == 0u)'),
    14: ('geo_kick.cpp', '        if (k.s7 != 0u || k.g.byte(Kick::u(k.s2) + 0x20u) == 0u)', '        if (k.g.byte(Kick::u(k.s2) + 0x20u) == 0u)'),
    15: ('geo_kick.cpp', '        if (blend)\n        {\n            k.s3 = pos;\n            k.s2 = id;\n        }', '        if (blend)\n            k.s3 = pos;'),
    16: ('geo_kick.cpp', '        k.t.setF(12, k.g.flt(Kick::u(k.s3) + 0x40u));', '        k.t.setF(12, k.g.flt(Kick::u(k.s3) + 0x30u));'),
    17: ('geo_kick.cpp', '        k.argW(5, 0xFFFF8000u);', '        k.argW(5, 0x8000u);'),
    18: ('geo_kick.cpp', '        k.quatMul(Kick::u(k.s0), sp + c.turnOff, Kick::u(k.s0));', '        k.quatMul(sp + c.turnOff, Kick::u(k.s0), Kick::u(k.s0));'),
    19: ('geo_kick.cpp', '        v7 = sel<1>(v7, vadd(v7, bc<2>(v7)));\n', ''),
    20: ('geo_kick.cpp', '        k.t.vf(7) = v7;\n', ''),
    21: ('geo_kick.cpp', '        k.s0 = k.lb(Kick::u(k.s0) + 0xAu);', '        k.s0 = k.lb(Kick::u(k.s0) + 0x9u);'),
    22: ('geo_kick.cpp', '        if (k.g.byte(Kick::u(k.s2) + 0x30u) == 0u || k.g.word(sp + 0x420u) == 0u)', '        if (k.g.byte(Kick::u(k.s2) + 0x30u) == 0u)'),
    23: ('geo_kick.cpp', '        k.quatMul(parent->quat, Kick::u(k.s2) + 0x20u, self->quat);', '        k.quatMul(self->quat, Kick::u(k.s2) + 0x20u, self->quat);'),
    24: ('geo_kick.cpp', '        if (!yes && (c.needEnvelope || k.lc(k.s0)->envelope == 0u))', '        if (!yes && k.lc(k.s0)->envelope == 0u)'),
    25: ('geo_kick.cpp', '            if (!yes && k.lc(k.s0)->envelope == 0u)\n                return;\n            k.arg(5, arg);', '            if (!yes)\n                return;\n            k.arg(5, arg);'),
    26: ('geo_kick.cpp', '        if (fogCol)\n            k.s1 = arg;\n', ''),
    27: ('geo_kick.cpp', '        if (!(type < 43) || type < 39)', '        if (!(type < 43) || type < 40)'),
    28: ('geo_kick.cpp', '        const V tint = sel<7>(scale, vmul(scale, colour));', '        const V tint = vmul(scale, colour);'),
    29: ('geo_kick.cpp', '        k.g.q(Kick::u(k.s6), k.g.q(sp + 0x380u));', '        k.g.q(Kick::u(k.s6), k.g.q(sp + 0x370u));'),
    30: ('geo_kick.cpp', '            t.set64(23, s7);\n            t.set64(30, fp);\n        }', '            t.set64(30, fp);\n        }'),
    31: ('geo_kick.cpp', '        t.set64(21, sv->s5);\n', ''),
    32: ('geo_kick.cpp', '        t.setF(12, t.f(13));\n', ''),
    33: ('geo_kick.cpp', '                k.argW(10, withCallback ? kVolumeCallback : 0u);', '                k.argW(10, kVolumeCallback);'),
    34: ('geo_kick.cpp', '        k.transform(Kick::u(k.s7), Kick::u(node.mat), k.g.word(sp + 0x424u));', '        k.transform(Kick::u(k.s7), Kick::u(node.mat), k.g.word(sp + 0x428u));'),
    35: ('geo_kick.cpp', '        k.s5 = Kick::add(k.s2, 0x10u);\n        k.call(kGetLayoutClass, 0x01109944u);', '        k.s5 = Kick::add(k.s2, 0x20u);\n        k.call(kGetLayoutClass, 0x01109944u);'),
    36: ('geo_kick.cpp', '                k.g.q(sp + 0x390u, k.g.q(Kick::u(k.v0()) + 0x90u));', '                k.g.q(sp + 0x390u, k.g.q(Kick::u(k.v0()) + 0x80u));'),
}

# nb_abi IN of each callee (tools/nb32kit/abi_q.py at nb36): general registers (low 64 bits), f12, hi / lo, h_v0, and the VU0
# lanes (vf7.w, vf9.w, vf18.yzw, vf26.x, vf28.w); ra / sp / s-registers are recorded for every call.
IN = {
    0x010F1A20: ('a0',), 0x01103FC8: ('a0', 'a1', 'a2', 'a3', 't2', 'f12', 'vf18', 'vf26', 'vf28'),
    0x01107420: ('a0', 'a1', 'a2', 'a3', 't0', 't1', 'vf18'), 0x01104368: ('a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 'vf18', 'vf26'),
    0x01132C60: ('a0', 'a1', 'a2', 'a3', 't0'), 0x010F20C0: ('a0', 'a1'), 0x010F22B8: ('a0', 'a1', 'a2', 'vf18'),
    0x010CC370: ('a0', 'a1'), 0x01108658: ('a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 'vf18'), 0x01104868: ('a0', 'a1', 'a2', 'a3', 't0', 'vf18'),
    0x01104ED0: ('a0', 'a1', 'a2', 'a3', 't0', 't1', 'vf18'), 0x01105248: ('a0', 'a1', 'a2', 'a3', 't0', 't1', 'vf18'),
    0x010B63F8: ('a0', 'a1', 'a2', 'a3', 't0', 'vf18'), 0x011694F8: ('a0', 'a1', 'vf18'),
    0x01105620: ('a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 'vf7', 'vf9', 'vf18', 'vf26', 'vf28'), 0x01169778: ('a0',),
    0x0113F878: ('a1', 'f12'), 0x0110C530: ('a0', 'a1', 'a2', 'a3', 't0', 'vf7', 'vf9', 'vf18', 'vf26', 'vf28'),
    0x0110C660: ('a0', 'a1', 'a2', 'a3', 't0', 'vf7', 'vf9', 'vf18', 'vf26', 'vf28'),
    0x01104BA0: ('a0', 'a1', 'a2', 'a3', 't0', 't1', 't2', 't3', 'f12', 'vf7', 'vf9', 'vf18', 'vf26', 'vf28'),
    0x01106BF8: ('a0', 'a2', 'a3', 't0', 't1', 'vf7', 'vf9', 'vf18', 'vf26', 'vf28'), 0x010F2DB0: ('a0', 'a1', 'a2'),
    0x010ED528: ('a0',), 0x010ED440: ('a0', 'a1'), 0x010ED3A8: ('a0', 'a1'), 0x010F8CB0: ('a0',), 0x010F8D30: ('a0', 'a1', 'h_v0'),
    0x010F8D60: ('a0', 'a1'), 0x010F8E40: ('a0', 'a1'), 0x010F8F90: ('a0', 'a1'), 0x010F8EA8: ('a0', 'a1'), 0x010F7678: ('a0',),
    0x010F7690: ('a0', 'a1', 'hilo'), 0x010F69F0: ('a0', 'a1', 'hilo'), 0x001BBDA8: ('a0', 'a1', 'a2'),
}
GPRN = {'a0': 4, 'a1': 5, 'a2': 6, 'a3': 7, 't0': 8, 't1': 9, 't2': 10, 't3': 11}
VFL = {'vf7': (7, 8), 'vf9': (9, 8), 'vf18': (18, 14), 'vf26': (26, 1), 'vf28': (28, 8)}  # (register, lane mask: x 1 .. w 8)


def in_table():
    rows = []
    for t, regs in sorted(IN.items()):
        g = sum(1 << GPRN[r] for r in regs if r in GPRN)
        f12 = int('f12' in regs)
        hv0 = int('h_v0' in regs)
        hilo = int('hilo' in regs)
        vm = ', '.join('{%d, %d}' % VFL[r] for r in regs if r in VFL)
        nv = sum(1 for r in regs if r in VFL)
        rows.append('    {0x%08Xu, 0x%Xu, %d, %d, %d, %d, {%s}},' % (t, g, f12, hv0, hilo, nv, vm))
    return 'struct InSet { uint32_t t; uint32_t gpr; int f12, hv0, hilo, nv; int vf[6][2]; };\nstatic const InSet kIn[] = {\n' + '\n'.join(rows) + '\n};\n'


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kTablePage = 0x01195000u, kLightPage = 0x01194000u, kCodePage = 0x01108000u, kCodeHi = 0x0110B000u;
static const uint32_t kTable = 0x01195030u, kLightDefault = 0x01194FF0u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[128];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn, g_quiet, g_bench;
static int g_benchCase = -1;
static uint32_t g_top;
static uint32_t g_lc[6]; static uint32_t g_bufs[12]; static int g_nBuf;

static const uint32_t kCaseWords[31] = {0x011089E0u, 0x01108A08u, 0x01108A30u, 0x01108AF0u, 0x01108BA8u, 0x01108C48u, 0x01108BD8u, 0x01108BF8u,
                                        0x01108C20u, 0x01108C70u, 0x01108E50u, 0x01108E80u, 0x01108ED8u, 0x01108F50u, 0x011091D8u, 0x01109460u,
                                        0x011096C8u, 0x01109940u, 0x01109AC8u, 0x01109B68u, 0x01109BA8u, 0x01109C48u, 0x01109C88u, 0x01109D30u,
                                        0x01109D70u, 0x01109DB0u, 0x01109E58u, 0x01109F00u, 0x0110A100u, 0x01109F00u, 0x01108AF0u};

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
    if (r.chance(30)) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(2) ? 0u : 0x80000000u); return; }
    float q[4]; double n = 0;
    for (int i = 0; i < 4; ++i) { q[i] = rf(r, -1, 1); n += (double)q[i] * q[i]; }
    n = std::sqrt(n) + 1e-9;
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, r.chance(50) ? oddBits(r) : fbits((float)(q[i] / n)));
}
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 128) g_hazard[g_nHazard++] = {a, kind}; }
static void putBoth(uint32_t a, uint32_t v) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, v); }
static void putJal(uint32_t site, uint32_t target) { putBoth(site, 0x0C000000u | (target >> 2)); }
static void putLink(uint32_t hi, uint32_t lo, uint32_t a)
{
    const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
    putBoth(hi, 0x3C020000u | h); putBoth(lo, 0x24420000u | l);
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

static uint32_t buf(Rng &r) { return g_bufs[r.small(g_nBuf)]; }
static void makeLayout(Rng &r, uint8_t *ram, uint32_t l)
{
    for (uint32_t a = l; a < l + 0x180u; a += 4) put32(ram, a, r.u32());
    putVec(ram, r, l + 0x90u, -2, 2);
    if (r.chance(3)) put32(ram, l + 0x90u, 0x3F800000u);
    put32(ram, l + 0x124u, r.chance(2) ? 0u : r.u32() | 1u);
    const uint32_t mat = alloc(r, 0x40u);
    for (uint32_t a = mat; a < mat + 0x40u; a += 4) put32(ram, a, val(r, -2, 2));
    put32(ram, l + 0x158u, mat);
    put32(ram, l + 0x134u, r.chance(10) ? mat + 0x30u : buf(r) + (r.chance(10) ? 4u * r.small(4) : 0u)); // (sometimes the matrix's own last row)
    put32(ram, l + 0x13Cu, buf(r) + (r.chance(8) ? 4u * (1u + r.small(3)) : 0u));
    const uint32_t nq = alloc(r, 16u * 16u), nm = alloc(r, 64u * 16u);
    for (uint32_t i = 0; i < 16; ++i) putQuat(ram, r, nq + 16u * i);
    for (uint32_t a = nm; a < nm + 64u * 16u; a += 4) put32(ram, a, val(r, -3, 3));
    put32(ram, l + 0x154u, nq);
    put32(ram, l + 0x15Cu, nm);
    put32(ram, l + 0x17Cu, r.chance(3) ? 0u : alloc(r, 0x20u));
    hz(l + 0x124u, 1); hz(l + 0x13Cu, 2); hz(l + 0x134u, 2); hz(nq + 16u * r.small(16)); hz(nm + 4u * r.small(256)); hz(mat + 4u * r.small(16));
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
    g_winLo = entrySp - 0x480u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    // quaternion / vector buffers the layout classes point into
    g_nBuf = 12;
    for (int i = 0; i < g_nBuf; ++i) { g_bufs[i] = alloc(r, 0x20u); putQuat(ram, r, g_bufs[i]); putVec(ram, r, g_bufs[i] + 16u, -4, 4); hz(g_bufs[i] + 4u * r.small(8)); }
    for (int i = 0; i < 6; ++i) { g_lc[i] = alloc(r, 0x180u); makeLayout(r, ram, g_lc[i]); }
    if (r.chance(8)) put32(ram, g_lc[1] + 0x13Cu, get32(ram, g_lc[0] + 0x13Cu)); // two classes sharing a quaternion
    // the manager
    const uint32_t man = alloc(r, 0x400u);
    const uint32_t ids = alloc(r, 8u * 16u);
    for (uint32_t i = 0; i < 16; ++i) { put32(ram, ids + 8u * i, r.u32()); put32(ram, ids + 8u * i + 4u, r.u32()); }
    put32(ram, man + 0x338u, ids);
    put32(ram, man + 0x360u, r.u32());
    hz(man + 0x360u, 3); hz(ids + 8u * r.small(16), 3);
    // the pointer record
    const uint32_t p = alloc(r, 0x60u);
    for (uint32_t a = p; a < p + 0x60u; a += 4) put32(ram, a, val(r, -3, 3));
    putQuat(ram, r, p + 0x20u);
    if (r.chance(3)) ram[(p + 0x30u) & PS2_RAM_MASK] = 0u;
    if (r.chance(6)) put32(ram, p + 0x40u, r.chance(2) ? 0x3F000000u : 0x3F000001u);
    if (r.chance(4)) put32(ram, p + 0x40u, fbits(rf(r, 0.4, 0.6)));
    uint32_t type = 1u + r.small(48);
    if (r.chance(20)) type = r.chance(3) ? 0u : r.chance(2) ? 49u : r.u32();
    // the jump table: the chosen type's word uniformly one of the cases
    for (uint32_t i = 0; i < 48; ++i) putBoth(kTable + 4u * i, kCaseWords[r.small(31)]);
    if (type - 1u < 48u) putBoth(kTable + 4u * (type - 1u), r.chance(40) ? r.u32() : kCaseWords[g_benchCase >= 0 ? g_benchCase : (int)r.small(29)]);
    if (r.chance(6)) type = r.chance(2) ? 39u + r.small(4) : 37u + r.small(8); // (the tinted case's type window: 39..42 and its edges)
    if (g_benchCase >= 0) { type = 41u; putBoth(kTable + 4u * 40u, kCaseWords[g_benchCase]); }
    put32(ram, p, type);
    hz(p + 0x10u); hz(p + 0x14u); hz(p + 0x20u); hz(p + 0x2Cu); hz(p + 0x30u, 4); hz(p + 0x34u); hz(p + 0x40u); hz(p + 0x50u);
    // the kick's argument record
    const uint32_t rec = alloc(r, 0x20u);
    for (uint32_t a = rec; a < rec + 0x20u; a += 4) put32(ram, a, r.u32());
    put32(ram, rec + 4u, r.chance(4) ? 0u : r.chance(2) ? (0x80000000u | r.u32()) : r.small(100));
    put32(ram, rec + 8u, r.chance(2) ? ((r.small(16) << 17) | (r.chance(2) ? 0x10000u : 0u) | r.small(0x10000)) : r.u32());
    if (r.chance(3)) put32(ram, rec + 8u, get32(ram, rec + 8u) & ~0xFFu); // (the +8 byte 0: the camera vibration's kick)
    hz(rec + 4u, 5); hz(rec + 8u, 6);
    // the default colour pair; the relocated sites and the turn's jal sites
    putVec(ram, r, kLightDefault, -2, 2); for (int s = 0; s < 4; ++s) put32(g_ram[1], kLightDefault + 4u * s, get32(ram, kLightDefault + 4u * s));
    static const uint32_t links[][2] = {{0x01108B44u, 0x01108B4Cu}, {0x01108B48u, 0x01108B54u}, {0x01108E1Cu, 0x01108E2Cu}, {0x01108E20u, 0x01108E30u},
                                        {0x011098FCu, 0x01109908u}, {0x01109900u, 0x0110990Cu}, {0x011090E0u, 0x011090E4u}, {0x01109368u, 0x0110936Cu}};
    for (auto &l : links)
        if (r.chance(4)) { putBoth(l[0], r.u32()); putBoth(l[1], r.u32()); }
        else putLink(l[0], l[1], r.chance(2) ? alloc(r, 0x10u) : 0x00140000u + 16u * r.small(256));
    { // the character table word (lui / lw): a word holding a record whose +4 is the status
        const uint32_t cell = alloc(r, 0x10u), crec = alloc(r, 0x10u);
        put32(ram, cell, crec);
        putLink(0x01108B8Cu, 0x01108B90u, cell);
        hz(cell, 7);
    }
    putJal(0x011090F0u, r.chance(8) ? 0x01000000u + 8u * r.small(64) : 0x001BBDA8u);
    putJal(0x01109378u, r.chance(8) ? 0x01000000u + 8u * r.small(64) : 0x001BBDA8u);
    // the registers
    g_entry.r[4][0] = withUpper(r, man);
    g_entry.r[5][0] = r.next();
    g_entry.r[6][0] = r.next();
    g_entry.r[7][0] = r.chance(4) ? 0u : r.next();
    {
        uint64_t n;
        switch (r.small(6))
        {
        case 0: n = sxd(0x80000000u | r.u32()); break;
        case 1: n = 0u; break;
        case 2: n = 0x10000u | r.small(16); break;
        case 3: n = withUpper(r, r.u32()); break;
        default: n = 1u + r.small(15); break;
        }
        g_entry.r[8][0] = n;
    }
    g_entry.r[9][0] = withUpper(r, p);
    g_entry.r[10][0] = r.next();
    g_entry.r[11][0] = withUpper(r, rec);
    put32(ram, entrySp, r.chance(3) ? 0u : r.u32());
    g_entry.r[29][0] = sxd(entrySp);
    g_entry.r[31][0] = withUpper(r, 0x01100000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    const uint32_t sp = entrySp - 0x480u;
    hz(sp + 0x400u, 8); hz(sp + 0x418u, 8); hz(sp + 0x420u, 8); hz(sp + 0x424u, 9); hz(sp + 0x428u, 9); hz(sp + 0x390u); hz(sp + 0x380u); hz(sp + 0x370u);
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
struct Runaway {};
static unsigned g_runaway, g_unknown;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    const InSet *in = nullptr;
    for (const InSet &s : kIn) if (s.t == target) in = &s;
    if (!in) { ++g_unknown; for (int r = 4; r < 12; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); } } // (a target not in the table, the turn's jal site broken: the EE ABI's argument registers a0-t3, 128 bits)
    else
    {
        for (int r = 1; r < 32; ++r) if (in->gpr & (1u << r)) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); }
        if (in->f12) L.push_back(fbits(c->f[12]));
        if (in->hv0) { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); L.push_back(w[1]); }
        if (in->hilo) { L.push_back(c->hi); L.push_back(c->lo); }
        for (int k = 0; k < in->nv; ++k)
        {
            uint32_t w[4]; std::memcpy(w, &c->vu0_vf[in->vf[k][0]], 16);
            for (int l = 0; l < 4; ++l) if (in->vf[k][1] & (1 << l)) L.push_back(w[l]);
        }
    }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x480u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;
    case 2: put32(ram, h.a, buf(r) + (r.chance(8) ? 4u : 0u)); break;
    case 3: case 6: put32(ram, h.a, r.u32()); break;
    case 4: ram[h.a & PS2_RAM_MASK] = r.chance(2) ? 0u : (uint8_t)r.u32(); break;
    case 5: put32(ram, h.a, r.chance(2) ? 0u : 0x80000000u | r.u32()); break;
    case 7: put32(ram, h.a, kArena + 0x100u + 16u * r.small(64)); break;
    case 8: put32(ram, h.a, r.chance(2) ? 0u : r.u32()); break;
    case 9: put32(ram, h.a, buf(r)); break;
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
static uint64_t retV0(Rng &r, uint8_t *ram, R5900Context *c, uint32_t target)
{
    switch (target)
    {
    case 0x010F1A20u: return r.chance(16) ? 0u : sxd(g_lc[r.small(6)]); // GetLayoutClass
    case 0x010ED528u: case 0x010F8CB0u: case 0x010F8F90u: case 0x010F7678u: // the type tests
        return r.chance(2) ? 0u : r.chance(2) ? 1u : r.next();
    case 0x010B63F8u: // the motion's node frame: the quaternion / position written
    {
        const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
        putQuat(ram, r, a0 & ~15u); putVec(ram, r, a1 & ~15u, -5, 5);
        return r.next();
    }
    default: return r.chance(4) ? 0u : r.next();
    }
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench)
    {
        SET_GPR_U64(c, 2, target == 0x010F1A20u ? sxd(g_lc[0]) : 1u);
        return;
    }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint64_t v0 = retV0(r, ram, c, target);
    const float f0 = rf(r, -4, 4);
    scramble(ram, c, r, v0);
    c->f[0] = f0;
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x01108960u;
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
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB = decomp_hot46j::kick, newB = geo_kick::kick;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        // object (0), attach C530 (13), world frame (15), place (17), placed light (22), tinted (27)
        for (int bc : {0, 13, 15, 17, 22, 27})
        {
            g_benchCase = bc;
            Rng r{0x5EEDULL + (uint64_t)bc * 1001};
            makeWorld(r);
            g_entry.r[8][0] = 3u; // a plain node index (no motion call)
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2];
            for (int rep = 0; rep < 2; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body b = side ? newB : oldB;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) { log.clear(); runSide(side, b, c, log); }
                    ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                }
            std::printf("BENCH case word %08x old %.1f new %.1f ns a call (instant callees; the same world every call)\n", kCaseWords[bc], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_case = cs;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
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
        ok &= cmpRegion(kTablePage, kTablePage + 0x1000u, "table", cs);
        ok &= cmpRegion(kLightPage, kLightPage + 0x1000u, "colour", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        for (int f : {12, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        static const int lanes[][2] = {{1, 8}, {5, 14}, {6, 8}, {7, 8}, {8, 8}, {9, 8}, {10, 14}, {18, 14}, {24, 8}, {26, 1}, {28, 8}};
        for (auto &v : lanes)
        {
            uint32_t x[4], y[4]; std::memcpy(x, &c[0].vu0_vf[v[0]], 16); std::memcpy(y, &c[1].vu0_vf[v[0]], 16);
            for (int l = 0; l < 4; ++l)
                if ((v[1] & (1 << l)) && x[l] != y[l]) { ok = false; std::printf("DIFF case %d: vf%d lane %d old %08x new %08x\n", cs, v[0], l, x[l], y[l]); }
        }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    if (g_unknown) std::printf("UNKNOWN %u calls to a target outside the IN table (the turn's jal site broken; a0-t3 recorded)\n", g_unknown);
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, hazardN);
    return 0;
}
'''


def old_body():
    """decomp_hot46j.cpp at nb36: the exact body (round 46 / 48)"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46j.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB)
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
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
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + in_table() + WORLD + TAIL)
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
    ap.add_argument('--seed', type=int, default=37)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'gk-' + f + '.cov.txt'), 'w').write(show)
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
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith(('DIFF', 'UNKNOWN', 'RUNAWAY')):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % ('kick', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb37_geokick_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
