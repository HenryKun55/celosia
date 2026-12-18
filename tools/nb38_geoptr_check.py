#!/usr/bin/env python3
"""nb38_geoptr_check.py (round NB38, docs/decomp_nb38.md): game/overrides/geo_pointer.cpp (GetGeometryPointerPosition /
Quaternion / QuatPos, GetMatrixFromQuatPos, ExchangeLWQuaternion, GetMotionNodeQuaternionPos, GetCharacterClassNodeQuaternionPos,
and the host plans other code calls: posPlan / posRun, ccNodePlan / ccNodeCore) and motion_leaves.cpp
(GetMotionOptionNodeParentId, GetCharacterClassOptionNodeLocalQuaternionPos, manager_sub_010AD048), host C++, against the
bodies they replace: decomp_cam126.cpp at git 54bf5d4c (nb37), whole, entered where the table entered it (the D1 / D2 / D3
dispatchers geoPosSw ... rootKeySw with their switches as every build has them: d1native, geo126, a3typed, a4typed on, the typed
leaves compiled in, recompiled() serving the lifted copies), and its round D3 plan / run and ccNodeQPD3Plan / Core.
manager_sub_010AC4A0's host code (node_quat_pos.cpp, round NB37) is the real file, shared by both sides (its slot test reads the
stand-in slots below).
All compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing
-ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game thread's.

Callees: a stand-in both sides share (the jal targets, manager_sub_010AC4A0's and GetMotionMatrix's guest calls, the lifted copies
that recompiled() serves). It records the target, ra, sp, every general register at 128 bits, f12-f15, vf18 and hashes of the
frame window and the world, then from a generator seeded by that record: v0, the outs a node frame call writes (quaternion /
position qwords at a0 / a1), one time in six a write into a record the body reads later (the pointer record, the class's
+0x533 / +0x344 / +0x348, the frame's node qwords), the caller-saved registers, the FPU and VU0 registers scrambled (half the
cases "quiet": only v0 / f0).
Every case picks the jump tables' words (each kind's label from the cases' labels or a word no case has), the slots
manager_sub_010AC4A0's ready test reads, its switches and the lane at random.
Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB, the
code / table pages) and, every 16th case, all 32 MB; f0 / f12-f15 / f20-f31, fcr31, hi / lo, every VU0 register, ACC, Q, the
status, pc; the general registers at 128 bits but, for the three getters and GetMotionNodeQuaternionPos, $at and a0-t1 (nb_abi:
none of them is read by any caller after these four; the old bodies left the node core's a0-t1 / $at there, the new ones do not;
a callee's view of them is compared in the call records). The plans (fn 10 / 11): the answer, the plan words, the memory.

usage: nb38_geoptr_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '54bf5d4c'  # nb37
NEWS = ('geo_pointer.cpp', 'motion_leaves.cpp')
NAMES = ('GetGeometryPointerPosition', 'GetGeometryPointerQuaternion', 'GetGeometryPointerQuatPos', 'GetMatrixFromQuatPos',
         'ExchangeLWQuaternion', 'GetMotionNodeQuaternionPos', 'GetCharacterClassNodeQuaternionPos', 'GetMotionOptionNodeParentId',
         'GetCharacterClassOptionNodeLocalQuaternionPos', 'manager_sub_010AD048', 'posPlan / posRun', 'ccNodePlan / ccNodeCore')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    # geo_pointer: math
    1: ('geo_pointer.cpp', '                            av[3] * bv[3] - (av[0] * bv[0] + av[1] * bv[1] + av[2] * bv[2])};',
        '                            av[3] * bv[3] + (av[0] * bv[0] + av[1] * bv[1] + av[2] * bv[2])};'),
    2: ('geo_pointer.cpp', '        const float r1[4] = {xy + zw, 1.0f - (xx + zz), yz - xw, 0.0f};', '        const float r1[4] = {xy - zw, 1.0f - (xx + zz), yz - xw, 0.0f};'),
    3: ('geo_pointer.cpp', '        return vmlaq_lane_f32(o, f.r[3], vget_high_f32(l), 1);', '        return vmlaq_lane_f32(o, f.r[3], vget_high_f32(l), 0);'),
    4: ('geo_pointer.cpp', '        if (a >= 0x4000)\n', '        if (a > 0x4000)\n'),
    5: ('geo_pointer.cpp', '        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(angle << 16) >> 17);',
        '        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(angle << 16) >> 16);'),
    6: ('geo_pointer.cpp', '        f.r[3] = vsetq_lane_f32(1.0f, pos, 3);', '        f.r[3] = pos;'),
    # geo_pointer: memory
    7: ('geo_pointer.cpp', '    inline bool okAddr(uint32_t a) { return a >= 0x1000u && a < PS2_RAM_SIZE - 0x40u; }',
        '    inline bool okAddr(uint32_t a) { return a >= 0x1000u && a < PS2_RAM_SIZE; }'),
    # geo_pointer: pos
    8: ('geo_pointer.cpp', '            m.q(out, apply(frameOf(m.q(m.word(gp)), m.q(m.word(gp + 4u))), m.q(gp + (k == 1 ? 0x20u : 0x10u))));',
        '            m.q(out, apply(frameOf(m.q(m.word(gp)), m.q(m.word(gp + 4u))), m.q(gp + (k == 1 ? 0x10u : 0x20u))));'),
    9: ('geo_pointer.cpp', '                nodeFrame(*t, direct, gp, sp + 0x80u, sp + 0x90u, 0x01131FC4u, sp);',
        '                nodeFrame(*t, direct, gp, sp + 0x90u, sp + 0x80u, 0x01131FC4u, sp);'),
    10: ('geo_pointer.cpp', '    inline uint32_t posLabel(const Block &g, uint32_t kind) { return kind < 11u ? g.word(kPosTable + kind * 4u) : kPosEnd; }',
         '    inline uint32_t posLabel(const Block &g, uint32_t kind) { return kind < 12u ? g.word(kPosTable + kind * 4u) : kPosEnd; }'),
    11: ('geo_pointer.cpp', '                t.set(6, m.word(gp + 4u));\n                callAt(t, 0x01131F60u, sp);', '                callAt(t, 0x01131F60u, sp);'),
    12: ('geo_pointer.cpp', '                    f12 = fsub(1.0f, f12);\n                }\n                t.setF(12, f12);\n                setArgs(t, out, gp);\n                callAt(t, 0x0113204Cu, sp);',
         '                    f12 = fsub(f12, 1.0f);\n                }\n                t.setF(12, f12);\n                setArgs(t, out, gp);\n                callAt(t, 0x0113204Cu, sp);'),
    13: ('geo_pointer.cpp', '                t.setF(13, m.flt(gp + 0xCu));\n                callAt(t, 0x01131F94u, sp);', '                callAt(t, 0x01131F94u, sp);'),
    14: ('geo_pointer.cpp', '                d.flt(out + 0xCu, 1.0f);\n', ''),
    # the node frame
    15: ('geo_pointer.cpp', '        if (direct && nodeOpen(t.rt, g, gp, q, p, sp, n))', '        if (nodeOpen(t.rt, g, gp, q, p, sp, n))'),
    16: ('geo_pointer.cpp', '            t.setQ(3, vec[1]);\n            return true;', '            return true;'),
    17: ('geo_pointer.cpp', '        t.set64(9, 1u);\n        const Saved saved(t);', '        const Saved saved(t);'),
    18: ('geo_pointer.cpp', '        t.call(kNodeQuatPos, ra, sp);\n        saved.restore(t);\n    }',
         '        t.call(kNodeQuatPos, ra, sp);\n    }'),
    # quat
    19: ('geo_pointer.cpp', '        if (kind < 11u) // (11 or more: nothing written)', '        if (kind < 12u) // (11 or more: nothing written)'),
    20: ('geo_pointer.cpp', '            case kQuatCopy20: a.copy(out, gp + 0x20u); break;', '            case kQuatCopy20: a.copy(out, gp + 0x10u); break;'),
    21: ('geo_pointer.cpp', '                a.q(out, quatProduct(a.q(sp + 0x10u), a.q(gp + 0x10u)));', '                a.q(out, quatProduct(a.q(gp + 0x10u), a.q(sp + 0x10u)));'),
    22: ('geo_pointer.cpp', '                t.setF(0, vgetq_lane_f32(r, 3));\n                break;', '                break;'),
    23: ('geo_pointer.cpp', '                const Q r = axisRotate(g, 0x4000u, g.q(t.linked(0x0113220Cu, 0x01132210u)));',
         '                const Q r = axisRotate(g, 0x8000u, g.q(t.linked(0x0113220Cu, 0x01132210u)));'),
    # quatPos
    24: ('geo_pointer.cpp', '            const Q rot = at20 ? quatProduct(q, a.q(gp + 0x10u)) : a.q(gp + 0x20u);', '            const Q rot = at20 ? quatProduct(q, a.q(gp + 0x10u)) : a.q(gp + 0x10u);'),
    25: ('geo_pointer.cpp', '            t.set(4, out + 0x10u);\n            t.setF(12, m.flt(gp + 8u));', '            t.set(4, out);\n            t.setF(12, m.flt(gp + 8u));'),
    26: ('geo_pointer.cpp', '            if (layout)\n                posThenQuat(0x011325B4u, 0x011325C0u);', '            if (!layout)\n                posThenQuat(0x011325B4u, 0x011325C0u);'),
    27: ('geo_pointer.cpp', '            a.q(out, quatProduct(q, a.q(gp + 0x10u)));\n        };', '            a.q(out, q);\n        };'),
    28: ('geo_pointer.cpp', '            t.set(4, t.linked(0x01132628u, 0x01132630u));', '            t.set(4, t.linked(0x01132628u, 0x0113262Cu));'),
    # mat / exchange / motion node
    29: ('geo_pointer.cpp', '        t.set(2, qp + 0x10u);', '        t.set(2, qp);'),
    # (30 was the angle 0x8000 for 0xFFFF8000: equivalent, the half angle is taken from angle << 16, the same for both)
    30: ('geo_pointer.cpp', '        const Q r = axisRotate(g, 0xFFFF8000u, g.q(t.linked(0x011357ACu, 0x011357C4u)));', '        const Q r = axisRotate(g, 0xFFFF8000u, g.q(t.linked(0x011357ACu, 0x011357C0u)));'),
    31: ('geo_pointer.cpp', '            t.set64(8, node);\n            t.set64(9, t1);', '            t.set64(8, node);\n            t.set64(9, node);'),
    32: ('geo_pointer.cpp', '            node_quat_pos::core(block, path, callSp - 0x60u, a0, t.get(5), 0u, object, cls, node, t1, vec, gpr);',
         '            node_quat_pos::core(block, path, callSp - 0x60u, a0, t.get(5), 0u, object, cls, node, 1u, vec, gpr);'),
    # ccNode
    33: ('geo_pointer.cpp', '            p = m.word(cls + kClassPoses) + (node << 6) + 0x30u;', '            p = m.word(cls + kClassPoses) + (node << 6);'),
    34: ('geo_pointer.cpp', '            m.byte(cls + kMotionMade, 1u);\n            saved.restore(t);', '            saved.restore(t);'),
    35: ('geo_pointer.cpp', '        t.set(2, p);\n        t.set(3, q);', '        t.set(2, q);\n        t.set(3, p);'),
    36: ('geo_pointer.cpp', '        if (g.sbyte(cls + kMotionMade) == 0)', '        if (g.byte(cls + kMotionMade) == 0x80u)'),
    37: ('geo_pointer.cpp', '            t.set(17, node);\n', ''),
    # plan
    38: ('geo_pointer.cpp', '        if (k == 3 && !nodeOpen(rt, g, gp, sp + 0x80u, sp + 0x90u, sp, n))\n            return -1;', '        if (k == 3 && !nodeOpen(rt, g, gp, sp + 0x80u, sp + 0x90u, sp, n))\n            return 0;'),
    39: ('geo_pointer.cpp', '        if (k == 9)\n            return 0;', '        if (k == 9)\n            return 1;'),
    55: ('geo_pointer.cpp', '        if (PS2_EXPECT(okAddr(gp) && okAddr(out), 1))\n        {\n            const Direct d{block};', '        if (false)\n        {\n            const Direct d{block};'),
    56: ('geo_pointer.cpp', '                if (direct)\n                    host(Direct{block}, label);', '                if (false)\n                    host(Direct{block}, label);'),
    57: ('geo_pointer.cpp', '            if (direct)\n                frame(Direct{block}, at20);', '            if (false)\n                frame(Direct{block}, at20);'),
    # (the node's core path reading through Mem instead of Direct: equivalent, every address it reads, sp + 0x80 / 0x90, gp + 0x10 /
    # 0x20 and out, is in main RAM by the direct test, where the two read the same bytes; replaced by its return address)
    58: ('geo_pointer.cpp', '            if (nodeFrame(t, direct, gp, sp + 0x80u, sp + 0x90u, 0x011324ECu, sp))', '            if (nodeFrame(t, direct, gp, sp + 0x80u, sp + 0x90u, 0x011324E8u, sp))'),
    59: ('geo_pointer.cpp', '                nodeKind(Direct{block});\n            else\n                nodeKind(m);', '                nodeKind(Direct{block});\n            else\n                nodeKind(Direct{block});'),
    # (NB39 G0: exchangeLWEntry's direct test, posSlow's host kinds)
    60: ('geo_pointer.cpp', 'okAddr(q) && okAddr(out) ? exchangeLW(t, Direct{block}', 'okAddr(q) || okAddr(out) ? exchangeLW(t, Direct{block}'),
    61: ('geo_pointer.cpp', '            posHost(m, k, out, gp, sp, &t, false);', '            posHost(m, k, out, gp, sp, &t, true);'),
    # motion_leaves
    40: ('motion_leaves.cpp', '    inline bool inRam(uint32_t a) { return a - 0x10000u < 0x1FE0000u; }', '    inline bool inRam(uint32_t a) { return a - 0x10000u < 0x1FF0000u; }'),
    41: ('motion_leaves.cpp', '            const uint32_t rec = g.word(nodes + 0x24u) + (index << 6);', '            const uint32_t rec = g.word(nodes + 0x24u) + (index << 4);'),
    42: ('motion_leaves.cpp', '                        t.set(5, rotBase);\n', ''),
    # (43 was inRam(cls + 0x400) dropped: equivalent, the world never puts cls within 0x400 of the top; now the node index off by one)
    43: ('motion_leaves.cpp', '        if (inRam(cls) && inRam(cls + 0x400u))\n        {\n            const uint32_t at = node << 4, nodes = g.word(cls + 0x358u);', '        if (inRam(cls) && inRam(cls + 0x400u))\n        {\n            const uint32_t at = (node + 1u) << 4, nodes = g.word(cls + 0x358u);'),
    44: ('motion_leaves.cpp', '                        std::memcpy(reinterpret_cast<uint8_t *>(&c->r[3]) + 8, reinterpret_cast<const uint8_t *>(&rot) + 8, 8);\n', ''),
    45: ('motion_leaves.cpp', '                        t.setQ(8, pos);', '                        t.set64(8, 0u);'),
    46: ('motion_leaves.cpp', '        if (c->pc != kRootKey || (t.get32(29) & 15u) != 0u || !inRam(tr) || !inRam(tr + 0xCu))',
         '        if ((t.get32(29) & 15u) != 0u || !inRam(tr) || !inRam(tr + 0xCu))'),
    47: ('motion_leaves.cpp', '        if (kind < 6)\n', '        if (kind <= 6)\n'),
    48: ('motion_leaves.cpp', '            const uint64_t upper = static_cast<uint64_t>(z) | (static_cast<uint64_t>(0x3F800000u) << 32);',
         '            const uint64_t upper = static_cast<uint64_t>(z);'),
    49: ('motion_leaves.cpp', '            v0 = encoding;\n', '            v0 = how;\n'),
    50: ('motion_leaves.cpp', '            const float scale = fromBits(0x38000100u);', '            const float scale = fromBits(0x38000000u);'),
    # (51 was v0 = p for sx(p): equivalent, p is in main RAM so below 2^31)
    51: ('motion_leaves.cpp', '            v0 = sx(p);\n', '            v0 = sx(data);\n'),
    52: ('motion_leaves.cpp', '        t.set64(7, t.get(4));\n        c->pc = t.get32(31);\n    }\n} // namespace motion_leaves', '        c->pc = t.get32(31);\n    }\n} // namespace motion_leaves'),
    53: ('motion_leaves.cpp', '            if (!inRam(data + 0x18u))\n                return g_rootKey(block, c, rt);\n            g.flt(out + 0xCu, 1.0f);',
         '            g.flt(out + 0xCu, 1.0f);\n            if (!inRam(data + 0x18u))\n                return g_rootKey(block, c, rt);'),
    54: ('motion_leaves.cpp', '                const float s = g.flt(data + 4u + 8u * i), base = g.flt(data + 8u * i);', '                const float s = g.flt(data + 4u + 8u * i), base = g.flt(data + 4u * i);'),
}

SLOW = r'''
} // (out of ps2_guest_mem for the scratchpad's two copies)
static uint8_t g_spr[2][0x4000];
static int g_sprSide;
namespace ps2_guest_mem
{
static uint8_t &slowByte(uint8_t *rdram, uint32_t a) { return a - 0x70000000u < 0x4000u ? g_spr[g_sprSide][a & 0x3FFFu] : rdram[a & PS2_RAM_MASK]; }
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = slowByte(rdram, a + i); std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) slowByte(rdram, a + i) = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
'''

D1_STUB = r'''#pragma once
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include <cstring>
#define D1_ALIAS(address, name, sw, old)
#define D1_COUNTER(var, nm) static struct { uint64_t n; } var
namespace d1
{
    extern bool g_on;
    inline bool on() { return g_on; }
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
    // d1_native.h's (verbatim)
    PS2_FORCE_INLINE float add(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    PS2_FORCE_INLINE float mul(float a, float b) { return a * b; }
}
'''
DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList44 = 0, kGeo126 = 1, kD1Native = 2 };
    extern bool g_sw[3];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotList44On() { return g_sw[0]; }
    extern bool g_worker;
    inline bool onWorkerLane(const PS2Runtime *) { return g_worker; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    PS2Runtime::RecompiledFunction recompiled(uint32_t a);
    inline uint64_t g_gameFrame = 0;
}
'''
OLD_PRELUDE = r'''
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
namespace a9sweep { inline bool on() { return false; } }
#define A9S_HOIST(T, name, expr) static T name = (expr)
#define A9S_VAL(on, name, T, expr) (name)
namespace s11rt { enum { kRootKey = 8 }; extern bool g_on; inline bool on(unsigned) { return g_on; } }
'''


def old_text():
    return subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_cam126.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout


def old_body():
    """decomp_cam126.cpp at nb37, whole: its includes out (the driver's stubs stand for them), the typed leaves' configuration on"""
    t = old_text()
    t = t.replace('#if defined(PS2_N4_SP) && PS2X_N4_NATIVE && PS2X_N6_NOCHK && !PS2X_DIFFTRACE', '#if 1')
    return OLD_PRELUDE + '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kCodeLo = 0x01131000u, kCodeHi = 0x01136000u, kTabLo = 0x01195000u, kTabHi = 0x01196000u, kSinLo = 0x00202000u, kSinHi = 0x00214000u;
static const uint32_t kNqpLo = 0x010B6000u, kNqpHi = 0x010B7000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench;
static int g_fn, g_side, g_benchPath = -1;
static uint32_t g_top;
namespace sotc_decomp { bool g_sw[3]; bool g_worker; }
namespace d1 { bool g_on = true; }
namespace s11rt { bool g_on = true; }
bool g_a3Typed = true;
bool g_a4Typed = true;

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
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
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

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp, pc; };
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
// an address a record may hold: in the arena, unaligned, outside okAddr's range, or past the end of RAM (masked)
static uint32_t ptrOr(Rng &r, uint32_t a)
{
    if (r.chance(40)) return r.chance(2) ? 0x800u + 16u * r.small(8) : 0x01FFFFC8u + 8u * r.small(6);
    if (r.chance(40)) return 0x02000000u + 0x1000u + 16u * r.small(64);
    if (r.chance(30)) return 0x70000000u + 16u * r.small(64); // the scratchpad (the runtime's slow path: its own memory)
    return r.chance(16) ? a + 4u * (1u + r.small(3)) : a;
}

// ---- a character class (manager_sub_010AC4A0's core and GetCharacterClassNodeQuaternionPos read it)
static uint32_t g_obj, g_cls, g_outA, g_outB;
static void putClass(uint8_t *ram, Rng &r, uint32_t c)
{
    for (uint32_t a = c; a < c + 0x540u; a += 4) put32(ram, a, r.u32());
    for (uint32_t off : {0x90u, 0x460u, 0x470u}) putVec(ram, r, c + off, -20, 20);
    for (uint32_t off : {0x134u, 0x13Cu}) { const uint32_t a = alloc(r, 0x10u); putVec(ram, r, a, -20, 20); put32(ram, c + off, r.chance(10) ? ptrOr(r, a) : a); }
    const uint32_t qa = alloc(r, 0x100u), pa = alloc(r, 0x400u);
    for (uint32_t a = qa; a < qa + 0x100u; a += 4) put32(ram, a, val(r, -1, 1));
    for (uint32_t a = pa; a < pa + 0x400u; a += 4) put32(ram, a, val(r, -9, 9));
    put32(ram, c + 0x154u, r.chance(10) ? ptrOr(r, qa) : qa); put32(ram, c + 0x348u, r.chance(10) ? ptrOr(r, qa) : qa);
    put32(ram, c + 0x158u, r.chance(10) ? ptrOr(r, pa) : pa); put32(ram, c + 0x344u, r.chance(10) ? ptrOr(r, pa) : pa);
    ram[c + 0x533u] = r.chance(3) ? 0u : r.chance(4) ? 0x80u : (uint8_t)(1u + r.small(200));
}
static uint32_t pickNode(Rng &r)
{
    static const int32_t fixed[] = {-1, -2, -3, -1, -2, -4, 0};
    switch (r.small(7))
    {
    case 0: case 1: case 2: return (uint32_t)fixed[r.small(7)];
    case 3: case 4: return r.small(4);
    case 5: return 0x10000u | r.small(4);
    default: return r.chance(2) ? 0x80010003u : r.u32();
    }
}
static void worldObject(Rng &r, uint8_t *ram)
{
    g_obj = alloc(r, 0x600u);
    for (uint32_t a = g_obj; a < g_obj + 0x10u; a += 4) put32(ram, a, r.u32());
    ram[g_obj + 8u] = r.chance(5) ? (uint8_t)r.u32() : r.chance(2) ? 9u : 0x16u;
    g_cls = g_obj + 0x90u;
    putClass(ram, r, g_cls);
}

// the node frame's call (manager_sub_010AC4A0) and its core: the slots its ready test reads
static int g_slotSelf, g_slotCc, g_slotQp;
static void randomSlots(Rng &r)
{
    // geo126 / d1native on as in every build (their kill switches are gone with decomp_cam126.cpp; node_quat_pos.cpp's
    // hotList44 test stays random)
    sotc_decomp::g_sw[0] = !r.chance(8); sotc_decomp::g_sw[1] = true; sotc_decomp::g_sw[2] = true;
    sotc_decomp::g_worker = r.chance(10);
    g_slotSelf = r.chance(6) ? 1 + (int)r.small(2) : 0;
    g_slotCc = r.chance(5) ? 4 + (int)r.small(2) : (int)r.small(4);
    g_slotQp = r.chance(6) ? 1 + (int)r.small(2) : 0;
}

// ---- the geometry pointer (fn 0-2, 10): the record, the jump tables, the jal sites
static uint32_t g_gp, g_out;
static const uint32_t kPosLabels[] = {0x01131DC8u, 0x01131DD8u, 0x01131E90u, 0x01131FA8u, 0x01131FD0u, 0x01131F50u, 0x01131F70u, 0x01131F88u, 0x01132030u, 0x01132060u, 0x0113206Cu};
static const uint32_t kQuatLabels[] = {0x011320F8u, 0x01132158u, 0x011321E0u, 0x01132108u, 0x01132180u, 0x01132208u, 0x011320D8u, 0x01132168u, 0x011321F0u};
static const uint32_t kQpLabels[] = {0x011322F0u, 0x01132308u, 0x01132408u, 0x011324D0u, 0x011322B8u, 0x01132570u, 0x01132588u, 0x011325A8u, 0x011325D0u, 0x01132608u};
static const uint32_t kSites[] = {0x01131F60u, 0x01131F78u, 0x01131F94u, 0x0113204Cu, 0x01132064u, 0x011320E8u, 0x0113216Cu, 0x011321F4u, 0x0113262Cu,
                                  0x011322C8u, 0x011322E0u, 0x01132578u, 0x011325F8u, 0x01132594u, 0x011325B4u, 0x011325C0u, 0x011325ECu, 0x0113260Cu, 0x01132618u};
static void tables(Rng &r)
{
    // each kind's word: the labels in a random order, now and then a word no case has
    for (int k = 0; k < 11; ++k)
    {
        putCode(0x011955C0u + 4u * k, r.chance(12) ? 0x01131000u + 4u * r.small(64) : kPosLabels[r.small(11)]);
        putCode(0x011955F0u + 4u * k, r.chance(12) ? 0x01132000u + 4u * r.small(64) : kQuatLabels[r.small(9)]);
        putCode(0x01195640u + 4u * k, r.chance(12) ? 0x01132700u + 4u * r.small(64) : kQpLabels[r.small(10)]);
    }
    for (uint32_t s : kSites) putJal(s, 0x01120000u + 8u * r.small(32));
    putJal(0x01131F60u, 0x01139768u);
    { const uint32_t ax = alloc(r, 0x10u); putVec(g_ram[0], r, ax, -1, 1); putLink(0x0113220Cu, 0x01132210u, ax); }
    { const uint32_t ax = alloc(r, 0x10u); putVec(g_ram[0], r, ax, -1, 1); putLink(0x011357ACu, 0x011357C4u, ax); }
    putLink(0x01132628u, 0x01132630u, 0x01190000u + 8u * r.small(64));
}
static void sinTable(Rng &r)
{
    for (uint32_t a = 0x00202EC0u; a < 0x00202EC0u + 0x10004u; a += 4) put32(g_ram[0], a, r.chance(64) ? oddBits(r) : fbits(rf(r, -1, 1)));
}
static void worldGeo(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x180u);
    tables(r);
    worldObject(r, ram);
    g_gp = alloc(r, 0x40u);
    const uint32_t qa = alloc(r, 0x10u), pa = alloc(r, 0x10u);
    putQuat(ram, r, qa); putVec(ram, r, pa, -50, 50);
    const bool node = r.chance(2);
    // (*+0 in the scratchpad now and then: a pointer read from the record goes to main RAM masked when the getter's two pointers
    // are there, as rounds D2 / D3 read it, through the slow path otherwise)
    put32(ram, g_gp, node ? (r.chance(16) ? r.u32() : g_obj) : r.chance(10) ? 0x70000000u + 16u * r.small(64) : (r.chance(8) ? ptrOr(r, qa) : qa));
    put32(ram, g_gp + 4u, node ? pickNode(r) : (r.chance(8) ? ptrOr(r, pa) : pa));
    put32(ram, g_gp + 8u, val(r, -2, 2)); put32(ram, g_gp + 0xCu, val(r, -2, 2));
    putQuat(ram, r, g_gp + 0x10u); putVec(ram, r, g_gp + 0x20u, -10, 10);
    put32(ram, g_gp + 0x10u, r.chance(2) ? 0u : get32(ram, g_gp + 0x10u));
    put32(ram, g_gp + 0x30u, r.chance(10) ? 11u + r.small(4) : r.chance(30) ? r.u32() : r.small(11));
    g_out = alloc(r, 0x20u);
    uint32_t gp = g_gp, out = g_out;
    if (r.chance(10)) gp = ptrOr(r, gp);
    if (r.chance(10)) out = ptrOr(r, out);
    if (r.chance(16)) out = 0x70000000u + 16u * r.small(64);
    if (r.chance(30)) out = g_gp; // the pointer itself out
    g_entry.r[4][0] = withUpper(r, out);
    g_entry.r[5][0] = withUpper(r, gp);
    hz(g_gp, 1); hz(g_gp + 4u); hz(g_gp + 0x10u); hz(g_gp + 0x30u, 2); hz(g_cls + 0x533u, 3); hz(g_out); hz(g_out + 0x10u);
    const uint32_t sp0 = g_entry.sp;
    for (uint32_t o : {0x80u, 0x90u, 0x10u, 0u}) hz(sp0 - 0x170u + o), hz(sp0 - 0x50u + o), hz(sp0 - 0x110u + o);
}

// ---- GetMatrixFromQuatPos / ExchangeLWQuaternion (fn 3, 4)
static void worldMat(Rng &r, uint8_t *ram, bool exch)
{
    frameWindow(r, ram, 0x40u);
    if (exch) tables(r);
    const uint32_t qp = alloc(r, 0x20u), out = alloc(r, 0x40u);
    putQuat(ram, r, qp); putVec(ram, r, qp + 0x10u, -100, 100);
    g_entry.r[4][0] = withUpper(r, r.chance(10) ? ptrOr(r, out) : r.chance(10) ? qp : out);
    g_entry.r[5][0] = withUpper(r, r.chance(10) ? ptrOr(r, qp) : qp + (r.chance(10) ? 8u : 0u));
}

// ---- GetMotionNodeQuaternionPos (fn 5)
static void worldMotionNode(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x80u);
    tables(r);
    worldObject(r, ram);
    g_outA = alloc(r, 0x10u); g_outB = alloc(r, 0x10u);
    putQuat(ram, r, g_outA); putVec(ram, r, g_outB, -5, 5);
    g_entry.r[4][0] = withUpper(r, r.chance(10) ? ptrOr(r, g_outA) : g_outA);
    g_entry.r[5][0] = withUpper(r, r.chance(10) ? ptrOr(r, g_outB) : g_outB);
    g_entry.r[6][0] = r.chance(16) ? sxd(0x01FFFFF9u + r.small(6)) : withUpper(r, g_obj);
    g_entry.r[7][0] = r.chance(10) ? r.next() : sxd(pickNode(r));
    g_entry.r[8][0] = r.chance(2) ? r.small(2) : r.next();
    if (r.chance(10)) { const uint32_t o = 0x01FFFA80u + 16u * r.small(80); for (int s = 0; s < 2; ++s) g_ram[s][o + 8u] = 9u; g_entry.r[6][0] = sxd(o); }
    hz(g_outA); hz(g_outB); hz(g_cls + 0x533u, 3);
}

// ---- GetCharacterClassNodeQuaternionPos (fn 6), the plans (fn 11)
static void worldCcNode(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x40u);
    worldObject(r, ram);
    g_outA = alloc(r, 0x10u); g_outB = alloc(r, 0x10u);
    g_entry.r[4][0] = withUpper(r, r.chance(10) ? ptrOr(r, g_outA) : g_outA);
    g_entry.r[5][0] = withUpper(r, r.chance(10) ? ptrOr(r, g_outB) : g_outB);
    g_entry.r[6][0] = withUpper(r, r.chance(10) ? ptrOr(r, g_cls) : g_cls);
    g_entry.r[7][0] = r.chance(10) ? r.next() : sxd(r.small(16));
    g_entry.r[8][0] = r.chance(2) ? 0u : r.chance(4) ? ((uint64_t)1u << 32) : r.next();
    hz(g_cls + 0x344u, 4); hz(g_cls + 0x348u, 4); hz(g_cls + 0x533u, 3); hz(g_outA); hz(g_outB);
}

// ---- GetMotionOptionNodeParentId (fn 7)
static uint32_t badRam(Rng &r)
{
    static const uint32_t b[] = {0u, 0x8000u, 0xFFDCu, 0x01FF0000u, 0x01FFFFF0u, 0x02000100u, 0xFFFFFF00u};
    // (or the last words main RAM has as the typed leaves take it: a record that starts there and ends past it)
    if (r.chance(3)) return 0x01FEFFE8u + 4u * r.small(6);
    return b[r.small(7)];
}
static void worldParent(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x40u);
    const uint32_t nodes = alloc(r, 0x30u), table = alloc(r, 0x40u * 16u);
    for (uint32_t a = table; a < table + 0x400u; a += 4) put32(ram, a, r.u32());
    put32(ram, nodes + 0x24u, r.chance(10) ? badRam(r) : table);
    g_entry.r[4][0] = withUpper(r, r.chance(10) ? badRam(r) - 0x24u : nodes);
    g_entry.r[5][0] = r.chance(10) ? r.next() : withUpper(r, r.small(16));
}

// ---- GetCharacterClassOptionNodeLocalQuaternionPos (fn 8)
static void worldLocal(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x40u);
    const uint32_t cls = alloc(r, 0x540u), nodes = alloc(r, 0x30u), table = alloc(r, 0x400u), pos = alloc(r, 0x100u), rot = alloc(r, 0x100u);
    for (uint32_t a = cls; a < cls + 0x540u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = table; a < table + 0x400u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = pos; a < pos + 0x100u; a += 4) put32(ram, a, val(r, -9, 9));
    for (uint32_t a = rot; a < rot + 0x100u; a += 4) put32(ram, a, val(r, -1, 1));
    put32(ram, cls + 0x358u, r.chance(12) ? badRam(r) - 0x24u : nodes);
    put32(ram, nodes + 0x24u, r.chance(12) ? badRam(r) : table);
    put32(ram, cls + 0x2F0u, r.chance(12) ? badRam(r) : pos + (r.chance(8) ? 4u : 0u));
    put32(ram, cls + 0x2ECu, r.chance(12) ? badRam(r) : rot + (r.chance(8) ? 8u : 0u));
    uint32_t qOut = alloc(r, 0x10u), pOut = alloc(r, 0x10u);
    if (r.chance(10)) qOut = badRam(r);
    if (r.chance(10)) pOut = badRam(r);
    if (r.chance(8))
    {
        // the position stored over the +0x2ec word: the rotation's address read again after it
        pOut = (cls + 0x2ECu) & ~0xFu;
        put32(ram, pos + 16u * 0u + ((cls + 0x2ECu) & 0xCu), r.chance(2) ? 0x8000u : rot);
    }
    uint32_t c = cls;
    if (r.chance(12)) c = r.chance(2) ? badRam(r) : 0x01FEFC00u + 16u * r.small(64);
    g_entry.r[4][0] = withUpper(r, qOut);
    g_entry.r[5][0] = withUpper(r, pOut);
    g_entry.r[6][0] = withUpper(r, c);
    g_entry.r[7][0] = r.chance(10) ? r.next() : withUpper(r, r.chance(4) ? 0u : r.small(16));
}

// ---- manager_sub_010AD048 (fn 9)
static void worldRootKey(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x40u);
    const uint32_t tr = alloc(r, 0x10u), d = alloc(r, 0x40u), keys = alloc(r, 0x200u), shorts = alloc(r, 0x100u);
    for (uint32_t a = tr; a < tr + 0x10u; a += 4) put32(ram, a, r.u32());
    put16(ram, tr, (uint16_t)(int16_t)((int)r.small(12) - 3 + (r.chance(10) ? 0x7000 : 0)));
    put16(ram, tr + 6u, (uint16_t)((r.chance(3) ? 0u : r.chance(2) ? 2u : r.small(16)) | (r.chance(3) ? (uint16_t)(r.u32() & 0xFFF0u) : 0u)));
    for (uint32_t a = d; a < d + 0x40u; a += 4) put32(ram, a, val(r, -3, 3));
    for (uint32_t a = keys; a < keys + 0x200u; a += 4) put32(ram, a, val(r, -100, 100));
    for (uint32_t a = shorts; a < shorts + 0x100u; a += 4) put32(ram, a, r.u32());
    const int how = r.small(3);
    put32(ram, tr + 0xCu, r.chance(12) ? badRam(r) : how == 0 ? keys : d);
    put32(ram, d + 0x18u, r.chance(10) ? badRam(r) : shorts);
    uint32_t out = alloc(r, 0x10u);
    if (r.chance(10)) out = badRam(r);
    else if (r.chance(8)) out += 4u * (1u + r.small(3));
    g_entry.r[4][0] = withUpper(r, out);
    g_entry.r[5][0] = withUpper(r, r.chance(12) ? badRam(r) : tr);
    g_entry.r[6][0] = r.chance(10) ? r.next() : withUpper(r, r.small(8));
    if (r.chance(10)) g_entry.sp += 8u;
    if (r.chance(16)) g_entry.pc = 0x010AD050u;
}

static const uint32_t kEntryPc[NFN] = {0x01131D80u, 0x01132098u, 0x01132270u, 0x01135720u, 0x011357A8u, 0x010B6428u, 0x010C1580u, 0x010B63C0u, 0x010C10E0u, 0x010AD048u, 0u, 0u};
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    g_entry.pc = kEntryPc[g_fn];
    switch (g_fn)
    {
    case 0: case 1: case 2: case 10: worldGeo(r, ram); break;
    case 3: case 4: worldMat(r, ram, g_fn == 4); break;
    case 5: worldMotionNode(r, ram); break;
    case 6: case 11: worldCcNode(r, ram); break;
    case 7: worldParent(r, ram); break;
    case 8: worldLocal(r, ram); break;
    default: worldRootKey(r, ram); break;
    }
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x01340000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    for (uint32_t a = 0; a < 0x4000u; a += 4) { const uint32_t v = val(r, -3, 3); std::memcpy(g_spr[0] + a, &v, 4); }
    std::memcpy(g_spr[1], g_spr[0], sizeof g_spr[0]);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kSinLo, ram + kSinLo, kSinHi - kSinLo);
    std::memcpy(g_ram[1] + 0x01FE0000u, ram + 0x01FE0000u, 0x20000u);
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
    // ($at left out: no callee reads it on entry; nb_abi's IN of every jal target at these sites, 010AC4A0 and GetMotionMatrix: no at)
    for (int r = 2; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[18], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x200u, (sp & ~15u) + 0x400u));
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
    case 1: put32(ram, h.a, kArena + 0x100u + 16u * r.small(64)); break;
    case 2: put32(ram, h.a, r.small(12)); break;
    case 3: ram[h.a] = r.chance(2) ? 0u : (uint8_t)r.u32(); break;
    case 4: put32(ram, h.a, kArena + 0x100u + 16u * r.small(64) + (r.chance(8) ? 4u : 0u)); break;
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
    // a callee that does not keep the callee-saved registers (the natives' Saved puts them back)
    if (!g_quiet && r.chance(8)) { const int i = 16 + (int)r.small(8); uint64_t w[2] = {r.next(), r.next()}; std::memcpy(&c->r[i], w, 16); }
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
    case 0x010AC4A0u: // the node's quaternion / position into a0 / a1
        if (a0 - 0x1000u < 0x01FF0000u) putQuat(ram, r, a0 & ~15u);
        if (a1 - 0x1000u < 0x01FF0000u) putVec(ram, r, a1 & ~15u, -50, 50);
        return r.next();
    default: return r.chance(4) ? 0u : r.next();
    }
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, 0u); c->f[0] = 0.5f; return; }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    const uint64_t v0 = retV0(r, ram, c, target);
    const float f0 = rf(r, -4, 4);
    const bool keepF0 = r.chance(4);
    scramble(ram, c, r, v0);
    if (!keepF0) c->f[0] = f0;
}
// the lifted copies recompiled() serves: the stand-in, entered as the table enters a function
static void liftStub(uint8_t *ram, R5900Context *c, uint32_t address)
{
    const uint32_t ra = GPR_U32(c, 31);
    calleeStub(ram, c, address, ra, GPR_U32(c, 29));
    c->pc = ra;
}
namespace lift_d1
{
    void GetMotionOptionNodeParentId(uint8_t *ram, R5900Context *c, PS2Runtime *) { liftStub(ram, c, 0x010B63C0u); }
    void GetCharacterClassOptionNodeLocalQuaternionPos(uint8_t *ram, R5900Context *c, PS2Runtime *) { liftStub(ram, c, 0x010C10E0u); }
    void manager_sub_010AD048(uint8_t *ram, R5900Context *c, PS2Runtime *) { liftStub(ram, c, 0x010AD048u); }
}
// the slots manager_sub_010AC4A0's ready test reads, and the functions it compares them with
namespace dc2 { void entryCharacterClass(uint8_t *, R5900Context *, PS2Runtime *) {} void entryCharacterClassSw(uint8_t *, R5900Context *, PS2Runtime *) {} }
namespace decomp_characlass { void getCharacterClass(uint8_t *, R5900Context *, PS2Runtime *) {} }
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace d1 { PS2Runtime::RecompiledFunction aliasOf(PS2Runtime::RecompiledFunction f) { return f == &aliasFn ? &dc2::entryCharacterClass : f; } }
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == 0x010AC4A0u) return g_slotSelf == 0 ? &node_quat_pos::get : g_slotSelf == 1 ? nullptr : &otherFn;
        if (a == 0x010C0A70u) { static const PS2Runtime::RecompiledFunction t[] = {&dc2::entryCharacterClassSw, &dc2::entryCharacterClass, &aliasFn, &decomp_characlass::getCharacterClass, nullptr, &otherFn}; return t[g_slotCc]; }
        if (a == 0x010C1580u) return g_slotQp == 0 ? &geo_pointer::ccNode : g_slotQp == 1 ? nullptr : &otherFn;
        return nullptr;
    }
    PS2Runtime::RecompiledFunction recompiled(uint32_t a)
    {
        if (a == 0x010B63C0u) return &lift_d1::GetMotionOptionNodeParentId;
        if (a == 0x010C10E0u) return &lift_d1::GetCharacterClassOptionNodeLocalQuaternionPos;
        if (a == 0x010AD048u) return &lift_d1::manager_sub_010AD048;
        std::abort();
    }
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
    c.pc = g_entry.pc;
}
static PS2Runtime g_rt;
// fn 10: GetGeometryPointerPosition's host plan as t2b_cloth.inc calls it (the answer, the plan, then the run)
static void planPos(uint8_t *ram, R5900Context *c, PS2Runtime *rt)
{
    std::vector<uint64_t> &L = *g_log;
    const uint32_t out = GPR_U32(c, 4), gp = GPR_U32(c, 5), sp0 = GPR_U32(c, 29);
    int64_t plan[6] = {7, 7, 7, 7, 7, 7};
    int how;
    if (g_side) how = geo_pointer::posPlan(rt, ram, out, gp, sp0, plan);
    else how = cam126::d3c::geoPosD3Plan(rt, d1::Mem{ram}, out, gp, sp0, plan);
    L.push_back((uint64_t)(int64_t)how);
    if (how != 1) return;
    for (int i = 0; i < 6; ++i) L.push_back((uint64_t)plan[i]);
    if (g_side) geo_pointer::posRun(ram, plan, out, gp, sp0);
    else { __m128 vec[2] = {_mm_setzero_ps(), _mm_setzero_ps()}; uint64_t gpr[5]; cam126::d3c::geoPosD3Run(d1::Mem{ram}, plan, out, gp, sp0, vec, gpr); }
}
// fn 11: GetCharacterClassNodeQuaternionPos's plan / core as node_quat_pos.cpp calls them
static void planCc(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    std::vector<uint64_t> &L = *g_log;
    const uint32_t qOut = GPR_U32(c, 4), pOut = GPR_U32(c, 5), cls = GPR_U32(c, 6), node = GPR_U32(c, 7), arrays = GPR_U32(c, 8);
    uint32_t q = 0xABCDu, p = 0xBCDEu;
    const bool ok = g_side ? geo_pointer::ccNodePlan(ram, cls, node, arrays, q, p) : cam126::d3c::ccNodeQPD3Plan(d1::Mem{ram}, cls, node, arrays, q, p);
    L.push_back(ok);
    if (!ok) return;
    L.push_back(q); L.push_back(p);
    if (g_side) geo_pointer::ccNodeCore(ram, qOut, pOut, cls, node, arrays);
    else { uint32_t v0, v1; cam126::d3c::ccNodeQPD3Core(d1::Mem{ram}, qOut, pOut, cls, node, arrays, v0, v1); }
}
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_sprSide = side;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
// the registers no caller reads after the three getters and GetMotionNodeQuaternionPos (nb_abi): $at, a0-t1
static bool skipReg(int fn, int r) { return (fn <= 2 || fn == 5) && (r == 1 || (r >= 4 && r <= 9)); }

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
    { Rng r0{0x51A5ULL}; sinTable(r0); std::memcpy(g_ram[1] + kSinLo, g_ram[0] + kSinLo, kSinHi - kSinLo); }
    const Body oldB[NFN] = {cam126::geoPosSw, cam126::geoQuatSw, cam126::geoQuatPosSw, cam126::matFromQuatPos, cam126::exchangeLWSw, cam126::motionNodeQPSw,
                            cam126::ccNodeQP, cam126::parentIdSw, cam126::localQPSw, cam126::rootKeySw, planPos, planCc};
    const Body newB[NFN] = {geo_pointer::pos, geo_pointer::quat, geo_pointer::quatPos, geo_pointer::matFromQuatPos, geo_pointer::exchangeLWEntry, geo_pointer::motionNodeQP,
                            geo_pointer::ccNode, motion_leaves::parentId, motion_leaves::localQP, motion_leaves::rootKey, planPos, planCc};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        struct B { int fn; uint32_t label; int kind; const char *name; };
        // (the label written to every kind's word of the table, the kind)
        const B bs[] = {{0, 0x01131DC8u, 0, "pos copy"}, {0, 0x01131DD8u, 0, "pos frame"}, {0, 0x01131FA8u, 0, "pos node (core)"},
                        {1, 0x01132108u, 0, "quat frame"}, {1, 0x01132180u, 0, "quat node (core)"}, {1, 0x01132208u, 0, "quat quarter turn"},
                        {2, 0x01132308u, 0, "quatPos frame"}, {2, 0x011324D0u, 0, "quatPos node (core)"},
                        {3, 0, 0, "matFromQuatPos"}, {4, 0, 0, "exchangeLW"}, {5, 0, 0, "motionNodeQP (core)"}, {6, 0, 0, "ccNode arrays"}, {6, 0, 1, "ccNode motion"},
                        {7, 0, 0, "parentId"}, {8, 0, 0, "localQP"}, {9, 0, 0, "rootKey kind < 6"}, {9, 0, 2, "rootKey int16 x3"}};
        sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = true;
        g_slotSelf = g_slotQp = 0; g_slotCc = 0; sotc_decomp::g_worker = false;
        for (const B &b : bs)
        {
            g_fn = b.fn;
            g_benchPath = b.kind;
            Rng r{0x5EEDULL + (uint64_t)b.label * 7 + (uint64_t)b.fn * 77 + (uint64_t)b.kind};
            makeWorld(r);
            uint8_t *ram = g_ram[0];
            if (b.fn <= 2)
            {
                for (int k = 0; k < 11; ++k) put32(ram, (b.fn == 0 ? 0x011955C0u : b.fn == 1 ? 0x011955F0u : 0x01195640u) + 4u * k, b.label);
                put32(ram, g_gp + 0x30u, 1u);
                const bool node = b.label == 0x01131FA8u || b.label == 0x01132180u || b.label == 0x011324D0u;
                if (node) { put32(ram, g_gp, g_obj); put32(ram, g_gp + 4u, 2u); ram[g_obj + 8u] = 9u; ram[g_cls + 0x533u] = 1u; }
                else { const uint32_t qa = kArena + 0x600u, pa = kArena + 0x700u; putQuat(ram, r, qa); putVec(ram, r, pa, -5, 5); put32(ram, g_gp, qa); put32(ram, g_gp + 4u, pa); }
                for (uint32_t off : {0x154u, 0x158u, 0x344u, 0x348u}) put32(ram, g_cls + off, kArena + 0x400u);
                g_entry.r[4][0] = sxd(g_out); g_entry.r[5][0] = sxd(g_gp);
            }
            if (b.fn == 5)
            {
                g_entry.r[4][0] = sxd(g_outA); g_entry.r[5][0] = sxd(g_outB); g_entry.r[6][0] = sxd(g_obj); g_entry.r[7][0] = 2u; g_entry.r[8][0] = 1u;
                ram[g_obj + 8u] = 9u;
                for (uint32_t off : {0x154u, 0x158u}) put32(ram, g_cls + off, kArena + 0x400u);
            }
            if (b.fn == 6) { g_entry.r[6][0] = sxd(g_cls); g_entry.r[8][0] = b.kind ? 0u : 1u; ram[g_cls + 0x533u] = 1u; g_entry.r[7][0] = 3u; }
            if (b.fn == 7 || b.fn == 8 || b.fn == 9)
            {
                // retried until the world takes the host path (no fallback call in the bench)
                for (int k = 0; k < 400; ++k)
                {
                    Rng rr{(uint64_t)k * 31 + 5};
                    makeWorld(rr);
                    if (b.fn == 9 && ((g_entry.sp & 15u) || g_entry.pc != 0x010AD048u)) continue;
                    std::vector<uint64_t> l0; R5900Context c0; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                    runSide(1, newB[b.fn], c0, l0);
                    if (!l0.empty()) continue;
                    if (b.fn == 9)
                    {
                        const uint32_t tr = (uint32_t)g_entry.r[5][0];
                        int16_t kind; std::memcpy(&kind, g_ram[0] + tr, 2);
                        uint16_t enc; std::memcpy(&enc, g_ram[0] + tr + 6u, 2);
                        if ((b.kind == 0) != (kind < 6) || (b.kind == 2 && (enc & 15u) != 2u)) continue;
                    }
                    break;
                }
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
    unsigned bad[NFN] = {0}, done[NFN] = {0}, calls = 0, hazardN = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < NFN; ++fn)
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
                            (unsigned long long)(k < log[0].size() ? log[0][k] : 0), i - k, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            ok &= cmpRegion(kCodeLo, kCodeHi, "code", cs);
            ok &= cmpRegion(kTabLo, kTabHi, "tables", cs);
            ok &= cmpRegion(kNqpLo, kNqpHi, "code2", cs);
            ok &= cmpRegion(0x01FE0000u, PS2_RAM_SIZE, "top", cs);
            if (std::memcmp(g_spr[0], g_spr[1], sizeof g_spr[0]) != 0) { ok = false; std::printf("DIFF case %d fn %d: the scratchpad\n", cs, fn); }
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
                if (!skipReg(fn, r) && std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
                if ((f == 0 || (f >= 12 && f <= 15) || f >= 20) && fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
            for (int v = 0; v < 32; ++v)
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: ACC / Q / status\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc %08x %08x\n", cs, fn, c[0].pc, c[1].pc); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); std::memcpy(g_spr[1], g_spr[0], sizeof g_spr[0]); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < NFN; ++f) std::printf(" %u %u", done[f], bad[f]);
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
    for n in ('host_kit.h', 'geo_pointer.h', 'node_quat_pos.cpp'):
        open(os.path.join(inc, n), 'w').write(open(os.path.join(WT, 'game/overrides', n)).read())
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
    a = head.index('#define SLOWR')
    b = head.index('SLOWW(uint8_t, write8)')
    b = head.index('\n', b) + 1
    head = head[:a] + SLOW + head[b:]
    open(dsrc, 'w').write(head + '#include <arm_neon.h>\n#include "node_quat_pos.cpp"\n#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) +
                          'static const int NFN = %d;\n' % NF + WORLD.replace('NFN]', '%d]' % NF) + TAIL.replace('NFN]', '%d]' % NF))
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
    ap.add_argument('--seed', type=int, default=38)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'geoptr-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:120]:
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
        print('  %-46s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2 * NF], tot[2 * NF + 1]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb38_geoptr_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
