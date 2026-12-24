#!/usr/bin/env python3
"""nb37_hot44d_check.py (round NB37, docs/decomp_nb37.md): game/overrides/node_hpb.cpp (_setNodeHPB, _setNodeHPBIllegal),
node_quat_pos.cpp (manager_sub_010AC4A0 and the direct core decomp_cam126.cpp calls) and script_pass.cpp (manager_sub_01102638),
host C++, against the bodies they replace: decomp_hot44d.cpp at git 6311fbd1 (nb36): round 44's setNodeHPB / setNodeHPBIllegal /
nodeQuatPos / scriptPass (the statements on the thread's context), and for the core round D3's nodeQuatPosD3Ready /
nodeQuatPosD3Path / d3h::nodeQuatPosD3Core (with decomp_cam126.cpp's slot test of 0x10ac4a0 in front, as its callers had it).
All compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing
-ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game thread's. Every case runs the
five functions, each on its own world (--fn N: one only).

Callees: a stand-in both sides share. It records what a callee can observe (the target, ra, sp; every general register at 128
bits; f12-f15 (GetQuaternionByEulerYXZ's arguments); VU0 vf18 (GetCharacterClassOptionNodeGeo reads vf18.yzw; no other callee
here reads a VU0 register: nb_abi IN sets); hashes of the frame window and the world), then from a generator seeded by that
record: v0 by target, the callee's outs (the Euler angles, the quaternions at a0, the node helper's two pointer words, the
group's entries), one time in six a write into a record the body reads later, the caller-saved registers scrambled (half the
cases "quiet": only v0 / f0); f0 left as it was one time in four by the callees that may leave it (nb_abi MAY, not MUST).
The hooks (round 104's char104::wake / beforeWake / groupEnd, round 141's pf141::passBegin) are recorded in the call log.
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB,
the code page of the jal / lui sites) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo, f0 /
f12-f15 / f20-f31, pc; for manager_sub_010AC4A0 also VU0 vf1 / vf5-vf10 / vf18 / vf24 / vf26 / vf28 (its nb_abi OUT set; the
others' OUT sets have no VU0 register). Not compared (nb_abi: read by no caller): f1-f11 / f16-f19, fcr31, the other VU0
registers, ACC, Q, the VU0 status. The core (fn 4): the path, the class, the world, the r2 / r3 qwords and r4-r8 it hands
back, and the ready test over random slot / switch states.

usage: nb37_hot44d_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
NEWS = ('node_hpb.cpp', 'node_quat_pos.cpp', 'script_pass.cpp')
NAMES = ('setNodeHPB', 'setNodeHPBIllegal', 'nodeQuatPos', 'scriptPass', 'nodeQuatPos core')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    # node_hpb: hpb
    1: ('node_hpb.cpp', '        if (static_cast<int32_t>(g.word(node + 0x38u)) >= 0)', '        if (static_cast<int32_t>(g.word(node + 0x38u)) > 0)'),
    2: ('node_hpb.cpp', '    inline V conjugate(V q) { return sel<7>(q, vmulK<0, 1>(q, splat(-1.0f))); }', '    inline V conjugate(V q) { return sel<3>(q, vmulK<0, 1>(q, splat(-1.0f))); }'),
    3: ('node_hpb.cpp', '        quatMulAt(g, sp + 0x30u, a2, sp);', '        quatMulAt(g, a2, sp + 0x30u, sp);'),
    4: ('node_hpb.cpp', '        if (t.get(8) != 0u)', '        if (t.get32(8) != 0u)'),
    5: ('node_hpb.cpp', '        const float f5 = fmul(pitch, k), f3 = fmul(-heading, k), f0 = fmul(bank, k);', '        const float f5 = fmul(pitch, k), f3 = fmul(heading, k), f0 = fmul(bank, k);'),
    6: ('node_hpb.cpp', '        t.setF(0, f0);\n', ''),
    7: ('node_hpb.cpp', '        n = sel<1>(n, vaddK<1, 1>(n, bc<3>(n)));\n', ''),
    8: ('node_hpb.cpp', '        t.set(9, sp);\n', ''),
    9: ('node_hpb.cpp', '        const uint32_t x = fadd(ang[0], f3), y = fadd(ang[1], f0), z = fadd(ang[2], f5);'.replace('uint32_t', 'float'),
        '        const float x = fadd(ang[0], f3), y = fadd(ang[2], f0), z = fadd(ang[1], f5);'),
    # node_hpb: hpbIllegal
    10: ('node_hpb.cpp', '        quatMulAt(g, ref, node + 0x20u, sp);', '        quatMulAt(g, node + 0x20u, ref, sp);'),
    11: ('node_hpb.cpp', '        turn(-heading, 0x0137D8D4u,', '        turn(heading, 0x0137D8D4u,'),
    12: ('node_hpb.cpp', '    inline uint32_t negAngle(int32_t w) { return static_cast<uint32_t>(static_cast<int32_t>(0u - (static_cast<uint32_t>(w) << 16)) >> 16); }',
         '    inline uint32_t negAngle(int32_t w) { return static_cast<uint32_t>(static_cast<int32_t>(0u - (static_cast<uint32_t>(w) << 16)) >> 15); }'),
    13: ('node_hpb.cpp', '        quatMulAt(g, s1, s0, s1);\n', ''),
    14: ('node_hpb.cpp', '        g.q(s1, prod);\n', ''),
    15: ('node_hpb.cpp', '            t.set(2, out);\n', ''),
    16: ('node_hpb.cpp', '        t.set(3, parent);\n', ''),
    # node_quat_pos: get
    17: ('node_quat_pos.cpp', '        if (cls == 0u)\n', '        if (static_cast<uint32_t>(cls) == 0u)\n'),
    18: ('node_quat_pos.cpp', '        else if (static_cast<int32_t>(static_cast<uint32_t>(s0)) > 0 && (s0 & 0x10000u) != 0u)', '        else if ((s0 & 0x10000u) != 0u)'),
    19: ('node_quat_pos.cpp', '            t.set64(8, s0 & ~0x10000ull);', '            t.set64(8, s0);'),
    20: ('node_quat_pos.cpp', '                const bool below = static_cast<int64_t>(s0) < -1;', '                const bool below = static_cast<int32_t>(s0) < -1;'),
    21: ('node_quat_pos.cpp', '                    const uint32_t from = a2 != 0u ? a2 + 0x460u : t.linked(0x010AC5A0u, 0x010AC5A4u);', '                    const uint32_t from = a2 + 0x460u;'),
    22: ('node_quat_pos.cpp', '                    g.q(q, quatMul(g.q(q), g.q(sp)));', '                    g.q(q, quatMul(g.q(sp), g.q(q)));'),
    23: ('node_quat_pos.cpp', '                    copy(3, qp, q);', '                    copy(2, qp, q);'),
    24: ('node_quat_pos.cpp', '        if (s6 != 0u && s3 != 0u)', '        if (s6 != 0u)'),
    25: ('node_quat_pos.cpp', '            t.set64(7, cls);\n            t.set64(4, s1);', '            t.set64(4, s1);'),
    26: ('node_quat_pos.cpp', '                t.set(3, cc->rot);', '                t.set(3, cc->pos);'),
    # node_quat_pos: the core
    27: ('node_quat_pos.cpp', '        if (obj >= PS2_RAM_SIZE - 8u)', '        if (obj >= PS2_RAM_SIZE)'),
    28: ('node_quat_pos.cpp', '        if (third != 0u && !inMain(static_cast<uint32_t>(third) & ~0xFu, 16u))', '        if (!inMain(static_cast<uint32_t>(third) & ~0xFu, 16u))'),
    29: ('node_quat_pos.cpp', '            std::memcpy(&vec[1], &lo, 8);', '            std::memcpy(&vec[1], &lo, 4);'),
    30: ('node_quat_pos.cpp', '            r5 = sx(sp + 0x14u);', '            r5 = sx(sp + 0x10u);'),
    # (the first 31, r7 = the class for a node >= 0 instead of > 0, was equivalent: every node >= 0 takes path 3, which sets r7;
    #  the line itself was dead and is gone; replaced)
    31: ('node_quat_pos.cpp', '            r4 = sx(sp + 0x10u);', '            r4 = sx(sp);'),
    32: ('node_quat_pos.cpp', '        return sotc_decomp::guestFunction(runtime, kNodeQuatPos) == &cam126::ccNodeQP;', '        return true;'),
    33: ('node_quat_pos.cpp', '            return inMain(cc->rot & ~0xFu, 16u) ? 2 : 0;', '            return 2;'),
    # script_pass
    34: ('script_pass.cpp', '            if (sc->init != 0u)', '            if (sc->init == 0u)'),
    35: ('script_pass.cpp', '                sc->state = 1u;', '                sc->state = 2u;'),
    36: ('script_pass.cpp', '                const uint32_t keep = sc->flags & 1u;', '                const uint32_t keep = sc->flags & 2u;'),
    37: ('script_pass.cpp', '                char104::beforeWake();\n', ''),
    38: ('script_pass.cpp', '        if (s2 != 0u)\n        {', '        if (s3 != 0u)\n        {'),
    39: ('script_pass.cpp', '            t.set64(4, s3);\n            t.set64(5, 0u);', '            t.set64(5, 0u);'),
    40: ('script_pass.cpp', '                t.set64(16, 0u);\n', ''),
}

D1_STUB = r'''#pragma once
#include "ps2_runtime.h"
#include <cstring>
#define D1_ALIAS(address, name, sw, old)
#define D1_COUNTER(var, nm) static struct { uint64_t n; } var
namespace d1
{
    struct Mem
    {
        uint8_t *base;
        template <class T> T *at(uint32_t g) const { return reinterpret_cast<T *>(base + (g & PS2_RAM_MASK)); }
        template <class T> T get(uint32_t g) const { T v; std::memcpy(&v, base + (g & PS2_RAM_MASK), sizeof(T)); return v; }
        template <class T> void set(uint32_t g, T v) const { std::memcpy(base + (g & PS2_RAM_MASK), &v, sizeof(T)); }
        uint32_t u32(uint32_t g) const { return get<uint32_t>(g); }
        float f32(uint32_t g) const { return get<float>(g); }
        __m128 q(uint32_t g) const { return _mm_loadu_ps(reinterpret_cast<const float *>(base + (g & PS2_RAM_MASK))); }
        void putq(uint32_t g, __m128 v) const { _mm_storeu_ps(reinterpret_cast<float *>(base + (g & PS2_RAM_MASK)), v); }
    };
    PS2Runtime::RecompiledFunction aliasOf(PS2Runtime::RecompiledFunction f);
}
'''
DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kGeo126 = 1, kEuler136 = 2 };
    extern bool g_sw[3];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotList44On() { return g_sw[0]; }
    extern bool g_worker;
    inline bool onWorkerLane(const PS2Runtime *) { return g_worker; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
}
'''
PF141_STUB = '#pragma once\nnamespace pf141 { void passBegin(); }\n'


def old_text():
    return subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot44d.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout


def old_body():
    """decomp_hot44d.cpp at nb36: round 44's four bodies (to the D2 dispatchers' declarations), and round D3's core of
    manager_sub_010AC4A0 (its slot constants, d3holds, d3sx, d3charClass, d3main, nodeQuatPosD3Plan / Core, nodeQuatPosD3Ready /
    Path)"""
    t = old_text()
    head = t.split('namespace decomp_hot44d\n{\n    // round D2 (d1native): the dispatchers', 1)[0]
    lines = t.split('\n')
    d3sx = next(l for l in lines if 'PS2_FORCE_INLINE uint64_t d3sx' in l)
    b1 = t.split('        // ---- manager_sub_010AC4A0 -------------------------------------------------------------------------------', 1)[1]
    b1 = b1.split('    } // namespace d3h', 1)[0]
    b2 = "    // manager_sub_010AC4A0's D3 path is open" + t.split("    // manager_sub_010AC4A0's D3 path is open", 1)[1].split('    void nodeQuatPosD3(uint8_t', 1)[0]
    decls = ('namespace dc2 { void entryCharacterClass(uint8_t *, R5900Context *, PS2Runtime *); void entryCharacterClassSw(uint8_t *, R5900Context *, PS2Runtime *); }\n'
             'namespace decomp_characlass { void getCharacterClass(uint8_t *, R5900Context *, PS2Runtime *); }\n'
             'namespace cam126 { void ccNodeQP(uint8_t *, R5900Context *, PS2Runtime *); namespace d3c {\n'
             '  bool ccNodeQPD3Plan(const d1::Mem &m, uint32_t cls, uint32_t node, uint32_t t0, uint32_t &q, uint32_t &p);\n'
             '  void ccNodeQPD3Core(const d1::Mem &m, uint32_t qOut, uint32_t pOut, uint32_t cls, uint32_t node, uint32_t t0, uint32_t &v0, uint32_t &v1); } }\n')
    b0 = t.split('D1_COUNTER(c_d3NodeQuatPos, "manager_sub_010AC4A0");', 1)[1].split('        inline bool d3axisRotateReady', 1)[0]
    d3 = (decls + 'namespace decomp_hot44d\n{\n    namespace d3h\n    {\n' + b0 + d3sx + '\n' + b1 + '    } // namespace d3h\n    // (round D3)\n' + b2 + '}\n')
    return '\n'.join(l for l in (head + d3).split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kCodeLo = 0x010AC000u, kCodeHi = 0x010AD000u, kCode2Lo = 0x0137D000u, kCode2Hi = 0x0137E000u, kCode3Lo = 0x01102000u, kCode3Hi = 0x01103000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench;
static int g_fn, g_side, g_benchPath = -1;
static uint32_t g_top;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[3]; bool g_worker; }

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
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }
static void putJal(uint32_t site, uint32_t target) { putCode(site, 0x0C000000u | ((target >> 2) & 0x03FFFFFFu)); }
static void putLink(uint32_t hi, uint32_t lo, uint32_t a)
{
    const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
    putCode(hi, 0x3C020000u | h); putCode(lo, 0x24420000u | l);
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
// an address the records may hold: in the arena, unaligned, or odd
static uint32_t ptrOr(Rng &r, uint32_t a)
{
    if (r.chance(40)) return r.chance(2) ? 0u : 0x01FFFFF8u - 16u * r.small(4);
    if (r.chance(40)) return 0x02000000u + 16u * r.small(64);
    return r.chance(16) ? a + 4u * (1u + r.small(3)) : a;
}

// ---- the skeleton (fn 0 / 1): node records (0x40 bytes: +0x20 a quaternion, +0x38 the parent), the node quaternions
static uint32_t g_quats, g_unit;
static void worldSkel(Rng &r, uint8_t *ram, bool illegal)
{
    frameWindow(r, ram, illegal ? 0x90u : 0x70u);
    const uint32_t nodes = alloc(r, 0x40u * 16u), skel = alloc(r, 0x10u);
    for (uint32_t a = skel; a < skel + 0x10u; a += 4) put32(ram, a, r.u32());
    put32(ram, skel + 8u, nodes);
    const uint32_t idx = g_benchPath >= 0 ? 3u : r.small(16);
    for (uint32_t i = 0; i < 16; ++i)
    {
        const uint32_t n = nodes + 0x40u * i;
        for (uint32_t a = n; a < n + 0x40u; a += 4) put32(ram, a, r.u32());
        putQuat(ram, r, n + 0x20u);
        put32(ram, n + 0x38u, r.chance(3) ? (uint32_t)-1 - r.small(3) : r.chance(8) ? 0x7FFFFFFFu : r.small(16));
    }
    g_quats = alloc(r, 0x10u * 16u);
    for (uint32_t i = 0; i < 16; ++i) putQuat(ram, r, g_quats + 0x10u * i);
    const uint32_t ref = alloc(r, 0x10u);
    putQuat(ram, r, ref);
    g_unit = alloc(r, 0x10u);
    putQuat(ram, r, g_unit);
    if (r.chance(4)) for (int k = 0; k < 4; ++k) put32(ram, g_unit + 4u * k, k == 3 ? 0x3F800000u : 0u);
    g_entry.r[4][0] = r.chance(20) ? (sxd(idx) | ((uint64_t)r.u32() << 32)) : idx;
    g_entry.r[5][0] = withUpper(r, skel);
    g_entry.r[6][0] = withUpper(r, g_quats + (r.chance(16) ? 4u : 0u));
    g_entry.r[7][0] = withUpper(r, ref + (r.chance(16) ? 8u : 0u));
    g_entry.r[8][0] = r.chance(2) ? 0u : r.chance(3) ? ((uint64_t)(1u + r.small(5)) << 32) : r.next();
    for (int i = 12; i < 15; ++i) g_entry.f[i] = bitsf(r.chance(10) ? oddBits(r) : fbits(rf(r, -400, 400)));
    if (illegal)
    {
        putLink(0x0137D7D4u, 0x0137D7D8u, g_unit);
        static const uint32_t ax[3][2] = {{0x0137D868u, 0x0137D870u}, {0x0137D8D4u, 0x0137D8D8u}, {0x0137D938u, 0x0137D93Cu}};
        for (int k = 0; k < 3; ++k) { const uint32_t a = alloc(r, 0x10u); putVec(ram, r, a, -1, 1); putLink(ax[k][0], ax[k][1], a); }
        for (uint32_t s : {0x0137D890u, 0x0137D8F4u, 0x0137D954u}) putJal(s, 0x001BBDA8u);
        if (r.chance(8)) putJal(0x0137D8F4u, 0x001BB000u + 8u * r.small(8));
        const uint32_t sp = g_entry.sp - 0x90u;
        hz(g_quats + 0x10u * idx); hz(sp + 0x20u); hz(sp + 0x24u); hz(sp + 0x30u); hz(sp + 0x40u); hz(sp + 0x54u);
    }
    else
    {
        putLink(0x0137DA34u, 0x0137DA38u, g_unit);
        putJal(0x0137DA9Cu, 0x001BCF40u); putJal(0x0137DAB0u, 0x001BA880u); putJal(0x0137DB04u, 0x001BCB10u);
        if (r.chance(8)) putJal(0x0137DB04u, 0x001BB000u + 8u * r.small(8));
        const uint32_t sp = g_entry.sp - 0x70u;
        hz(g_quats + 0x10u * idx); hz(sp + 0x10u); hz(sp + 0x18u); hz(sp + 0x20u); hz(sp + 0x28u); hz(sp); hz(sp + 0xCu);
    }
}

// ---- manager_sub_010AC4A0 (fn 2) / the core (fn 4): the object, its character class, the layout class
static uint32_t g_obj, g_cls, g_layout, g_qOut, g_pOut, g_third;
static void putClass(uint8_t *ram, Rng &r, uint32_t c)
{
    for (uint32_t a = c; a < c + 0x540u; a += 4) put32(ram, a, r.u32());
    for (uint32_t off : {0x90u, 0x460u, 0x470u}) putVec(ram, r, c + off, -20, 20);
    for (uint32_t off : {0x134u, 0x13Cu}) { const uint32_t a = alloc(r, 0x10u); putVec(ram, r, a, -20, 20); put32(ram, c + off, ptrOr(r, a)); }
    const uint32_t qa = alloc(r, 0x100u), pa = alloc(r, 0x400u);
    for (uint32_t a = qa; a < qa + 0x100u; a += 4) put32(ram, a, val(r, -1, 1));
    for (uint32_t a = pa; a < pa + 0x400u; a += 4) put32(ram, a, val(r, -9, 9));
    put32(ram, c + 0x154u, ptrOr(r, qa)); put32(ram, c + 0x348u, ptrOr(r, qa));
    put32(ram, c + 0x158u, ptrOr(r, pa)); put32(ram, c + 0x344u, ptrOr(r, pa));
    ram[c + 0x533u] = r.chance(3) ? 0u : (uint8_t)(1u + r.small(200));
}
static uint64_t pickNode(Rng &r)
{
    static const int64_t fixed[] = {-1, -2, -3, -1, -2, -3, -4, 0};
    switch (r.small(9))
    {
    case 0: case 1: case 2: return (uint64_t)fixed[r.small(8)];
    case 3: return r.small(4);
    case 4: return 0x10000u | r.small(4);
    case 5: return r.chance(2) ? 0xFFFFFFFFull : 0xFFFFFFFEull;     // low word -1 / -2, the 64-bit value positive
    case 6: return ((uint64_t)(1u + r.small(5)) << 32) | r.small(4); // upper bits set
    case 7: return 0x80010003ull | ((uint64_t)r.chance(2) << 63);
    default: return r.chance(2) ? r.next() : sxd(r.u32());
    }
}
static void worldNode(Rng &r, uint8_t *ram, bool core)
{
    frameWindow(r, ram, 0x60u);
    g_obj = alloc(r, 0x600u);
    for (uint32_t a = g_obj; a < g_obj + 0x10u; a += 4) put32(ram, a, r.u32());
    ram[g_obj + 8u] = r.chance(5) ? (uint8_t)r.u32() : r.chance(2) ? 9u : 0x16u;
    g_cls = g_obj + 0x90u;
    putClass(ram, r, g_cls);
    g_layout = alloc(r, 0x540u);
    putClass(ram, r, g_layout);
    g_qOut = alloc(r, 0x10u); g_pOut = alloc(r, 0x10u); g_third = alloc(r, 0x10u);
    g_entry.r[4][0] = withUpper(r, r.chance(30) ? ptrOr(r, g_qOut) : g_qOut + (r.chance(10) ? 4u : 0u));
    g_entry.r[5][0] = withUpper(r, r.chance(30) ? ptrOr(r, g_pOut) : g_pOut);
    g_entry.r[6][0] = r.chance(3) ? 0u : r.chance(20) ? ((uint64_t)1u << 32) : withUpper(r, r.chance(30) ? ptrOr(r, g_third) : g_third);
    g_entry.r[7][0] = r.chance(30) ? sxd(0x01FFFFF9u + r.small(6)) : withUpper(r, g_obj);
    g_entry.r[8][0] = pickNode(r);
    g_entry.r[9][0] = r.chance(2) ? r.small(2) : r.next();
    if (core)
    {
        g_entry.sp = r.chance(30) ? 0x01FFFFF0u + 0x60u : g_entry.sp;
        if (r.chance(4))
        {
            // a position / rotation pointer outside main RAM (the core's plan refuses those)
            static const uint32_t bad[] = {0u, 0x800u, 0x02000010u, 0x03FFFFF0u};
            put32(ram, g_cls + (r.chance(2) ? 0x134u : 0x13Cu), bad[r.small(4)]);
        }
        if (r.chance(8)) g_entry.r[4 + r.small(2)][0] = r.chance(2) ? 0x900u : 0x02000020u; // a q / p out pointer the plan refuses
        if (r.chance(10))
        {
            // an object near the top of RAM: its class (+0x90) does not fit below the end
            const uint32_t o = 0x01FFFA80u + 16u * r.small(80);
            const uint8_t type = r.chance(4) ? 0x16u : 9u;
            for (int s = 0; s < 2; ++s) g_ram[s][o + 8u] = type;
            g_entry.r[7][0] = sxd(o);
        }
        return;
    }
    putLink(0x010AC5A0u, 0x010AC5A4u, g_obj + 0x200u);
    putLink(0x010AC5ACu, 0x010AC5B0u, g_obj + 0x300u);
    { const uint32_t ax = alloc(r, 0x10u); putVec(ram, r, ax, -1, 1); putLink(0x010AC5D4u, 0x010AC5D8u, ax); }
    putJal(0x010AC5F0u, 0x001BBDA8u);
    const uint32_t sp = g_entry.sp - 0x60u;
    hz(g_cls + 0x134u, 40); hz(g_cls + 0x13Cu, 40); hz(g_cls + 0x90u); hz(g_cls + 0x94u); hz(g_layout + 0x13Cu, 40); hz(sp + 0x10u, 41); hz(sp + 0x14u, 41);
    hz(sp); hz(sp + 8u); hz(g_qOut); hz(g_qOut + 4u);
}

// ---- manager_sub_01102638 (fn 3): the group's entries (+0 the object, +4 the next entry), objects' script classes
static uint32_t g_ents[12], g_classes[12], g_envs[2];
static int g_nEnt;
static void worldScript(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x30u);
    g_nEnt = g_benchPath >= 0 ? 6 : (int)r.small(9);
    for (int i = 0; i < 12; ++i) g_ents[i] = alloc(r, 0x10u);
    for (int i = 0; i < 12; ++i)
    {
        put32(ram, g_ents[i], r.chance(10) ? 0u : (r.chance(20) ? 0x80000000u | r.u32() : alloc(r, 0x20u)));
        put32(ram, g_ents[i] + 4u, i + 1 < g_nEnt ? g_ents[i + 1] : 0u);
    }
    for (int i = 0; i < 2; ++i) { g_envs[i] = alloc(r, 0x10u); put32(ram, g_envs[i] + 4u, r.u32()); }
    for (int i = 0; i < 12; ++i)
    {
        const uint32_t c = g_classes[i] = alloc(r, 0x60u);
        for (uint32_t a = c; a < c + 0x60u; a += 4) put32(ram, a, r.u32());
        put32(ram, c + 0x38u, r.chance(3) ? r.u32() | 1u : 0u);
        put32(ram, c + 0x3Cu, g_envs[r.small(2)]);
        static const uint8_t st[] = {0, 1, 2, 1, 0, 7};
        ram[c + 0x28u] = g_benchPath >= 0 ? 1u : st[r.small(6)];
        ram[c + 0x29u] = (uint8_t)r.u32();
        put32(ram, c + 0x4Cu, r.chance(3) ? 0u : 0x01150000u + 8u * r.small(16));
        hz(c + 0x28u, 50); hz(c + 0x29u, 51); hz(c + 0x4Cu, 52); hz(c + 0x24u); hz(c + 0x50u);
    }
    for (int i = 0; i < 12; ++i) hz(g_ents[i] + 4u, 53);
    static const uint32_t sites[8] = {0x01102658u, 0x01102690u, 0x011026ACu, 0x011026CCu, 0x011026E0u, 0x0110271Cu, 0x01102728u, 0x01102760u};
    static const uint32_t targets[8] = {0x001C7110u, 0x001CA000u, 0x001CA100u, 0x001CA200u, 0x001CA300u, 0x001CA400u, 0x001C76D0u, 0x001C7700u};
    for (int i = 0; i < 8; ++i) putJal(sites[i], targets[i]);
    g_entry.r[4][0] = withUpper(r, alloc(r, 0x10u));
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    if (g_fn == 0 || g_fn == 1) worldSkel(r, ram, g_fn == 1);
    else if (g_fn == 2 || g_fn == 4) worldNode(r, ram, g_fn == 4);
    else worldScript(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x01340000u + 8u * r.small(64));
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
    { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[18], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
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
    case 40: put32(ram, h.a, kArena + 0x100u + 16u * r.small(64) + (r.chance(8) ? 4u : 0u)); break; // (no alloc here: both sides' worlds stay the same)
    case 41: put32(ram, h.a, kArena + 0x100u + 16u * r.small(64) + (r.chance(8) ? 4u : 0u)); break;
    case 50: ram[h.a] = (uint8_t)r.small(3); break;
    case 51: ram[h.a] = (uint8_t)r.u32(); break;
    case 52: put32(ram, h.a, r.chance(2) ? 0u : 0x01150000u); break;
    case 53: put32(ram, h.a, 0u); break; // (the chain cut here: never a ring)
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
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5);
    switch (target)
    {
    case 0x001BA880u: case 0x001BCF40u: // the Euler angles of q(a1) into a0
        for (int k = 0; k < 4; ++k) put32(ram, a0 + 4u * k, val(r, -4, 4));
        return r.next();
    case 0x001BCB10u: case 0x001BBDA8u: // a quaternion into a0
        putQuat(ram, r, a0 & ~15u);
        return r.next();
    case 0x010C0A70u: // GetCharacterClass
        if (r.chance(4)) return 0u;
        if (r.chance(16)) return (uint64_t)1u << 32;
        return withUpper(r, g_cls);
    case 0x010F1A20u: return r.chance(16) ? 0u : withUpper(r, g_layout);
    case 0x010C1580u: // the node's quaternion / position pointers into a0 / a1
        put32(ram, a0, kArena + 0x100u + 16u * r.small(256) + (r.chance(8) ? 8u : 0u));
        put32(ram, a1, kArena + 0x100u + 16u * r.small(256));
        return r.next();
    case 0x001C7110u: return g_nEnt ? sxd(g_ents[0]) : 0u;                              // isysGroupForFirst
    case 0x001C76D0u: { const uint32_t n = get32(ram, a0 + 4u); return r.chance(10) ? (n ? withUpper(r, n) : 0u) : sxd(n); } // isysGroupForNext
    case 0x01102438u: return r.chance(30) ? withUpper(r, g_classes[r.small(12)]) : sxd(g_classes[r.small(12)]); // GetScriptClass
    case 0x001CA100u: case 0x001CA200u: return r.chance(3) ? 0u : r.chance(4) ? ((uint64_t)1u << 40) : r.next(); // wake / start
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
        case 0x010C0A70u: v = g_benchPath == 2 ? 0u : sxd(g_cls); break;
        case 0x010F1A20u: v = sxd(g_layout); break;
        case 0x010C1580u: put32(ram, (uint32_t)GPR_U64(c, 4), kArena + 0x200u); put32(ram, (uint32_t)GPR_U64(c, 5), kArena + 0x300u); break;
        case 0x001C7110u: v = sxd(g_ents[0]); break;
        case 0x001C76D0u: v = sxd(get32(ram, (uint32_t)GPR_U64(c, 4) + 4u)); break;
        case 0x01102438u: v = sxd(g_classes[0]); break;
        case 0x001CA100u: v = 1u; break;
        default: break;
        }
        SET_GPR_U64(c, 2, v); c->f[0] = 0.5f; return;
    }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint64_t v0 = retV0(r, ram, c, target);
    const float f0 = rf(r, -4, 4);
    const bool keepF0 = (target == 0x001BCB10u || target == 0x010C0A70u || target == 0x010F1A20u || target == 0x01102438u) && r.chance(4);
    scramble(ram, c, r, v0);
    if (!keepF0) c->f[0] = f0;
}
// the hooks: recorded in the call log
static void hook(uint64_t which) { if (!g_bench) g_log->push_back(0x400C000000000000ULL | which); }
namespace char104 { void wake() { hook(1); } void beforeWake() { hook(2); } void groupEnd() { hook(3); } }
namespace pf141 { void passBegin() { hook(4); } }
// round W3's pass (SOTC_W3, off by default): on in 1 case of 8, a recorded hand-off
static bool g_w3;
namespace w3 { bool on() { return g_w3; } void scriptPass(uint8_t *, R5900Context *c, PS2Runtime *) { hook(5); c->pc = GPR_U32(c, 31); } }
// the slots the core's ready test reads, and the functions it compares them with
namespace dc2 { void entryCharacterClass(uint8_t *, R5900Context *, PS2Runtime *) {} void entryCharacterClassSw(uint8_t *, R5900Context *, PS2Runtime *) {} }
namespace decomp_characlass { void getCharacterClass(uint8_t *, R5900Context *, PS2Runtime *) {} }
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace d1 { PS2Runtime::RecompiledFunction aliasOf(PS2Runtime::RecompiledFunction f) { return f == &aliasFn ? &dc2::entryCharacterClass : f; } }
namespace cam126
{
    void ccNodeQP(uint8_t *, R5900Context *, PS2Runtime *) {}
    namespace d3c
    {
        // decomp_cam126.cpp's (okAddr: >= 0x1000, < RAM - 0x40), shared by both sides
        static bool okAddr(uint32_t a) { return a >= 0x1000u && a < PS2_RAM_SIZE - 0x40u; }
        bool ccNodeQPD3Plan(const d1::Mem &m, uint32_t cls, uint32_t node, uint32_t t0, uint32_t &q, uint32_t &p)
        {
            if (!okAddr(cls)) return false;
            if (t0 != 0u) { q = m.u32(cls + 0x154u) + (node << 4); p = m.u32(cls + 0x158u) + (node << 6) + 0x30u; return true; }
            if (m.get<int8_t>(cls + 0x533u) == 0) return false;
            q = m.u32(cls + 0x348u) + (node << 4); p = m.u32(cls + 0x344u) + (node << 6) + 0x30u;
            return true;
        }
        void ccNodeQPD3Core(const d1::Mem &m, uint32_t qOut, uint32_t pOut, uint32_t cls, uint32_t node, uint32_t t0, uint32_t &v0, uint32_t &v1)
        {
            uint32_t q = 0u, p = 0u;
            (void)ccNodeQPD3Plan(m, cls, node, t0, q, p);
            m.set<uint32_t>(qOut, q); m.set<uint32_t>(pOut, p);
            v0 = t0 != 0u ? q : p; v1 = t0 != 0u ? p : q;
        }
    }
}
static int g_slotSelf, g_slotCc, g_slotQp;
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == 0x010AC4A0u) return g_slotSelf == 0 ? (g_side ? &node_quat_pos::get : &decomp_hot44d::nodeQuatPos) : g_slotSelf == 1 ? nullptr : &otherFn;
        if (a == 0x010C0A70u) { static const PS2Runtime::RecompiledFunction t[] = {&dc2::entryCharacterClassSw, &dc2::entryCharacterClass, &aliasFn, &decomp_characlass::getCharacterClass, nullptr, &otherFn}; return t[g_slotCc]; }
        if (a == 0x010C1580u) return g_slotQp == 0 ? &cam126::ccNodeQP : g_slotQp == 1 ? nullptr : &otherFn;
        return nullptr;
    }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[5] = {0x0137D9E8u, 0x0137D790u, 0x010AC4A0u, 0x01102638u, 0x010AC4A0u};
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
// fn 4: the core as decomp_cam126.cpp calls it (the slot test, the path, the core), its outputs into the log
static void coreSide(uint8_t *ram, R5900Context *c, PS2Runtime *rt)
{
    std::vector<uint64_t> &L = *g_log;
    const uint32_t q = (uint32_t)GPR_U64(c, 4), p = (uint32_t)GPR_U64(c, 5);
    const uint64_t third = GPR_U64(c, 6), object = GPR_U64(c, 7), node = GPR_U64(c, 8), t1 = GPR_U64(c, 9);
    const uint32_t sp = GPR_U32(c, 29) - 0x60u;
    bool ready;
    if (g_side) ready = node_quat_pos::coreReady(rt);
    else { const PS2Runtime::RecompiledFunction fn = sotc_decomp::guestFunction(rt, 0x010AC4A0u); ready = (fn == &decomp_hot44d::nodeQuatPos) && decomp_hot44d::nodeQuatPosD3Ready(rt); }
    L.push_back(ready);
    uint32_t cls = 0xABCDu;
    const int path = g_side ? node_quat_pos::corePath(ram, q, p, third, object, node, t1, sp, cls) : decomp_hot44d::nodeQuatPosD3Path(d1::Mem{ram}, q, p, third, object, node, t1, sp, cls);
    L.push_back(path); L.push_back(cls);
    if (path == 0) return;
    __m128 vec[2]; std::memcpy(vec, &c->r[2], 32);
    uint64_t gpr[5] = {1, 2, 3, 4, 5};
    if (g_side) node_quat_pos::core(ram, path, sp, q, GPR_U64(c, 5), third, object, cls, node, t1, vec, gpr);
    else decomp_hot44d::d3h::nodeQuatPosD3Core(d1::Mem{ram}, path, sp, q, GPR_U64(c, 5), third, object, cls, node, t1, vec, gpr);
    std::memcpy(&c->r[2], vec, 32);
    for (int i = 0; i < 5; ++i) SET_GPR_U64(c, 4 + i, gpr[i]);
}
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static void randomSlots(Rng &r)
{
    sotc_decomp::g_sw[0] = !r.chance(6); sotc_decomp::g_sw[1] = !r.chance(6); sotc_decomp::g_sw[2] = r.chance(2);
    sotc_decomp::g_worker = r.chance(8);
    g_w3 = r.chance(8);
    g_slotSelf = r.chance(5) ? 1 + (int)r.small(2) : 0;
    g_slotCc = r.chance(4) ? 4 + (int)r.small(2) : (int)r.small(4);
    g_slotQp = r.chance(6) ? 1 + (int)r.small(2) : 0;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB[5] = {decomp_hot44d::setNodeHPB, decomp_hot44d::setNodeHPBIllegal, decomp_hot44d::nodeQuatPos, decomp_hot44d::scriptPass, coreSide};
    const Body newB[5] = {node_hpb::hpb, node_hpb::hpbIllegal, node_quat_pos::get, script_pass::pass, coreSide};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        struct B { int fn, path; const char *name; };
        const B bs[] = {{0, 0, "setNodeHPB"}, {1, 0, "setNodeHPBIllegal"}, {2, 0, "nodeQuatPos node"}, {2, 1, "nodeQuatPos -2"}, {2, 2, "nodeQuatPos layout"}, {3, 0, "scriptPass 6 objects"},
                        {4, 0, "core (ready test, path, core) -2"}, {4, 1, "core (ready test, path, core) node"}};
        sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = true;
        for (const B &b : bs)
        {
            g_fn = b.fn;
            g_benchPath = b.path;
            Rng r{0x5EEDULL + (uint64_t)b.path * 1001 + (uint64_t)b.fn * 77};
            makeWorld(r);
            if (b.fn == 2) { g_entry.r[8][0] = b.path == 1 ? (uint64_t)-2 : 2u; g_entry.r[6][0] = sxd(g_third); g_entry.r[4][0] = sxd(g_qOut); g_entry.r[5][0] = sxd(g_pOut); }
            if (b.fn == 4)
            {
                g_entry.r[8][0] = b.path == 0 ? (uint64_t)-2 : 2u; g_entry.r[6][0] = sxd(g_third); g_entry.r[4][0] = sxd(g_qOut); g_entry.r[5][0] = sxd(g_pOut);
                g_entry.r[7][0] = sxd(g_obj); g_entry.r[9][0] = 1u; g_entry.sp = 0x01F00000u; g_entry.r[29][0] = sxd(g_entry.sp);
                g_ram[0][g_obj + 8u] = 9u;
                for (uint32_t off : {0x134u, 0x13Cu, 0x154u, 0x158u}) put32(g_ram[0], g_cls + off, kArena + 0x400u);
            }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30}; // the best of 7 alternating rounds a side (the host is shared: the minimum is the least noisy)
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB[b.fn] : oldB[b.fn];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i) { log.clear(); runSide(side, f, c, log); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[5] = {0}, done[5] = {0}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 5; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            hazardN += g_hazardOn;
            randomSlots(g_rng);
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
            ok &= cmpRegion(kCodeLo, kCodeHi, "code", cs);
            ok &= cmpRegion(kCode2Lo, kCode2Hi, "code2", cs);
            ok &= cmpRegion(kCode3Lo, kCode3Hi, "code3", cs);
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
            if (fn == 2)
                for (int v : {1, 5, 6, 7, 8, 9, 10, 18, 24, 26, 28})
                    if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < 5; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u\n", calls, hazardN);
    return 0;
}
'''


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
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(D1_STUB)
    open(os.path.join(inc, 'sotc_pf141.h'), 'w').write(PF141_STUB)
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
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '').replace('static std::vector<uint64_t> *g_log;\n', '')
    open(dsrc, 'w').write(head + '#include "sotc_pf141.h"\n#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + WORLD + TAIL)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'h44d-' + f + '.cov.txt'), 'w').write(show)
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
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2 * NF], tot[2 * NF + 1]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb37_hot44d_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
