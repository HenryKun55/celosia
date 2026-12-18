#!/usr/bin/env python3
"""nb40_animal_check.py (round NB40, docs/decomp_nb40.md): game/overrides/animal_script.cpp (gamecore_sub_013E3840, a small
animal's script body, with AI_OptFloatFrameSample's plain case), host C++, against the bodies it replaces: decomp_scriptvm4.cpp
and decomp_x2.cpp at git 46a3c8fe (nb39), run as the release runs them (scriptvm4's animalScript hands over to X2's body, on
with no env; X2's optSample while the slot holds the lifted AI_OptFloatFrameSample). Both old files (their includes dropped)
and the new one compiled for the host into one driver (nb38_hot43a_check.py's build: the tree's ps2_runtime_macros.h,
d1_native.h, host_kit.h, sse2neon; -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math); each job alternates the host's
default float mode and the game thread's.

The body never returns (a script sub-thread's coroutine): a case runs it until its N-th guest call (N 1..80), where the
stand-in stops it (an exception, as isysJumpSubThread's host::Jump takes a sleeping body off); both sides stop at the same
call when their records agree.

The world (both sides the same bytes): the animal's work (0x900 bytes: the kind 6 or not, the state 0 / 4 / 5 / 6 / 0x11 /
0x12 / 0x13 / other, the action 0x1c or not, +0x44, +0x7bc around 0, the speed around 80, the timers), the frame step (0, 1,
in between, above, odd), the running sub-thread's object (*0x1e1550) and the layout object (their type bytes: 9 / 0x16 / 9 +
0..13 / others), the GetLayoutClass table at 0x1194070 (its three known words or another), the layout classes' position /
rotation pointers (the height around -1000), the jal words at the getter sites (the getter, or another target 1 in 10),
whether the slots hold GetLayoutClass (1 in 10 not) and the lifted AI_OptFloatFrameSample (1 in 3 not); sp in a window below
0x1f00000.

Callees: a stand-in both sides share. It records what the callee can read by nb_abi's IN sets (tools/nb32kit/abi_q.py): the
target, ra, sp, a0 / a1 (their low 64 bits), f12; hashes of the world (the arena, the script globals' page, the sub-thread
word's page); then from a generator seeded by that record: v0 (SCRGetFirstObj: 0 one time in four or the layout object; the
guest getters: a layout / character class or the sub-thread object; 013D5600's motion 0 or not), f0 (01160B00's distance
around the limit), one time in three a write into a record the body reads later (the frame step, the position's height, the
animal's kind / state / action / +0x44 / +0x7bc / speed, the type bytes, the sample's limit), the caller-saved registers
scrambled (half the cases "quiet": v0 only).

Compared: the call records in order; every byte of the world (the arena, the low 8 KB, the globals' pages, the code pages,
the caller's frame from the entry sp up) and, every 16th case, all 32 MB except the window below the entry sp (the body's
frame and its callees': the old bodies' saves; nothing reads them, the body never returns). No registers: the body never
returns, and what a callee reads is in the records.

Not generated (written out as not proven): the animal or the frame outside main RAM (X2's fall-back to round 48's body); the
X2 kill switch (SOTC_X2=0, gone with it).

usage: nb40_animal_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402  (the build)

OLD_REV = '46a3c8fe'  # nb39
F = 'animal_script.cpp'
NEWS = (F,)
TAG = 'animal'

MUTANTS = {  # (file, text, replacement)
    1: (F, '            if (target == 0x001CA1B0u)\n                return g.word(0x001E1550u);', '            if (target == 0x001CA1B0u)\n                return g.word(0x001E1554u);'),
    2: (F, '            if (t.jal(site) == kGetLayoutClass && sotc_decomp::guestFunction(t.rt, kGetLayoutClass))', '            if (t.jal(site) == kGetLayoutClass)'),
    3: (F, '                if (index >= 0xEu)', '                if (index >= 0xDu)'),
    4: (F, '                if (kind == 0x010F1A58u)\n                    return obj + 0x20u;', '                if (kind == 0x010F1A58u)\n                    return obj + 0x90u;'),
    5: (F, '                if (kind == 0x010F1AA0u)\n                    return 0u;', ''),
    6: (F, '            return type == 9u || type == 0x16u ? obj + 0x90u : 0u;', '            return type == 9u ? obj + 0x90u : 0u;'),
    7: (F, '        t.set(4, k.sp);\n        t.set(5, g.word(lay + 0x134u));', '        t.set(4, k.sp + 0x10u);\n        t.set(5, g.word(lay + 0x134u));'),
    8: (F, '        g.word(rec, motion);', '        g.word(rec + 4u, motion);'),
    9: (F, '            t.setF(12, 1.0f);', '            t.setF(12, 0.5f);'),
    10: (F, '            far = !lt(dist, g.flt(rec + 4u));', '            far = !le(dist, g.flt(rec + 4u));'),
    11: (F, '        g.byte(cls + (far ? 0x53Au : 0x52Bu), 0u);', '        g.byte(cls + (far ? 0x52Au : 0x52Bu), 0u);'),
    12: (F, '        if ((g.word(a + 0x44u) != 0u && state < 0x12) || state == 0x12)', '        if ((g.word(a + 0x44u) != 0u && state <= 0x12) || state == 0x11)'),
    13: (F, '        return state != 0x13 && static_cast<int32_t>(g.word(a + 0x7BCu)) > 0;', '        return state != 0x13 && static_cast<int32_t>(g.word(a + 0x7BCu)) >= 0;'),
    14: (F, '        for (uint32_t off : {0x290u, 0x298u, 0x2A0u, 0x2C0u, 0x2C4u, 0x2C8u, 0x2CCu})', '        for (uint32_t off : {0x290u, 0x298u, 0x2A0u, 0x2C0u, 0x2C4u, 0x2C8u})'),
    15: (F, '        g.word(a + 0x270u, sub);', '        g.word(a + 0x270u, next);'),
    16: (F, '        g.flt(b + 0x18u, 1.0f);', '        g.flt(b + 0x18u, 0.0f);'),
    17: (F, '        g.word(b + 4u, g.word(b));', '        g.word(b + 8u, g.word(b));'),
    18: (F, '        g.flt(c + 0x2Cu, d1::add(g.flt(c + 0x2Cu), step));', '        g.flt(c + 0x2Cu, d1::add(g.flt(c + 0x28u), step));'),
    19: (F, '                if (obj != 0u)\n                    break;', '                if (obj != 0u || g.word(a) == 6u)\n                    break;'),
    20: (F, '                k.call(0x013CF9A8u, 0x013E38B0u); // scrRun', '                k.call(0x013CF9C8u, 0x013E38B0u); // scrRun'),
    21: (F, '            if (lt(g.flt(g.word(k.layoutClass(0x013E38C0u, self) + 0x134u) + 4u), -1000.0f))', '            if (lt(g.flt(g.word(k.layoutClass(0x013E38C0u, self) + 0x134u) + 4u), -100.0f))'),
    22: (F, '                t.set64(5, 0u);\n                k.call(t.jal(0x013E38E8u), 0x013E38F0u);', '                k.call(t.jal(0x013E38E8u), 0x013E38F0u);'),
    23: (F, '            for (float step = g.flt(kFrameStep); le(1.0f, step) || eq(step, 0.0f); step = g.flt(kFrameStep))', '            for (float step = g.flt(kFrameStep); lt(1.0f, step) || eq(step, 0.0f); step = g.flt(kFrameStep))'),
    24: (F, '            for (float step = g.flt(kFrameStep); le(1.0f, step) || eq(step, 0.0f); step = g.flt(kFrameStep))', '            for (float step = g.flt(kFrameStep); le(1.0f, step); step = g.flt(kFrameStep))'),
    25: (F, '            t.set(4, a);\n            t.set64(5, 0u);\n            k.call(0x013DCD78u, 0x013E3964u);', '            t.set(4, a);\n            k.call(0x013DCD78u, 0x013E3964u);'),
    26: (F, '            if ((state == 4 || state == 5 || state == 6) && g.word(a + 0x260u) == 0x1Cu)', '            if ((state == 4 || state == 6) && g.word(a + 0x260u) == 0x1Cu)'),
    27: (F, '                g.word(a + 0x27Cu, 2u);', '                g.word(a + 0x27Cu, 0u);'),
    28: (F, '            const uint32_t cls = k.characterClass(0x013E39B8u, me);', '            const uint32_t cls = k.characterClass(0x013E39B8u, a);'),
    29: (F, '            if (sotc_decomp::guestFunction(rt, kOptSample) == &lift_d1::AI_OptFloatFrameSample)', '            if (sotc_decomp::guestFunction(rt, kOptSample) != nullptr)'),
    30: (F, '            if (g.word(a) != 6u)', '            if (g.word(a) != 5u)'),
    31: (F, '                g.byte(cls + 0x53Bu, !on && lt(80.0f, g.flt(a + 0x90u)) ? 1u : 0u);', '                g.byte(cls + 0x53Bu, lt(80.0f, g.flt(a + 0x90u)) ? 1u : 0u);'),
    32: (F, '            g.q(a + 0x350u, g.q(g.word(lay + 0x13Cu)));', '            g.q(a + 0x350u, g.q(g.word(lay + 0x134u)));'),
    33: (F, '            (void)k.thisSubThread(0x013E3A6Cu);', ''),
    34: (F, '            frameEnd(0x013E3A7Cu);\n            advance(g, a);', '            advance(g, a);\n            frameEnd(0x013E3A7Cu);'),
    35: (F, '            t.set64(4, 1u);\n            k.call(kScrRunM, ret);', '            t.set64(4, 0u);\n            k.call(kScrRunM, ret);'),
    36: (F, '        const Calls k{t, g, t.get32(29) - 0x60u};', '        const Calls k{t, g, t.get32(29) - 0x50u};'),
    37: (F, '        const Calls k{t, g, callerSp - 0x30u};', '        const Calls k{t, g, callerSp - 0x20u};'),
    38: (F, '            t.set(5, g.word(lay + 0x134u));\n            t.setF(12, 1.0f);', '            t.setF(12, 1.0f);'),
    39: (F, '        if (motion != 0u)', '        if (motion > 1u)'),
    40: (F, '            t.set64(4, t.get(2));', '            t.set(4, t.get32(2));'),
    41: (F, '            const uint32_t self = k.thisSubThread(0x013E3898u);', '            const uint32_t self = k.thisSubThread(0x013E39ACu);'),
    42: (F, '                const uint32_t index = g.byte(obj + 8u) - 9u;', '                const uint32_t index = g.byte(obj + 9u) - 9u;'),
    43: (F, '                g.word(a + 0x26Cu, 0u);', '                g.word(a + 0x268u, 0u);'),
    44: (F, '                t.set64(5, on ? 1u : 0u);', '                t.set64(5, 1u);'),
    45: (F, '            t.set(5, a + 0x14u);\n            if', '            t.set(5, a + 0x10u);\n            if'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
    inline uint64_t g_gameFrame = 0;
}
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
#define SOTC_DECOMP_COROUTINE(address, name, fn)
'''


def old_body():
    """decomp_x2.cpp and decomp_scriptvm4.cpp at nb39"""
    out = []
    for f in ('decomp_x2.cpp', 'decomp_scriptvm4.cpp'):
        t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (OLD_REV, f)], capture_output=True, text=True, check=True).stdout
        out.append('\n'.join(l for l in t.split('\n') if not l.startswith('#include')))
    return '\n'.join(out)


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x10000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x01465000u, 0x01466000u}, {0x001E1000u, 0x001E2000u}, {0x01194000u, 0x01195000u},
                                     {0x013E3000u, 0x013E4000u}, {0x013D3000u, 0x013D4000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[48];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench, g_liftSlot, g_layoutSlot;
static int g_side;
static uint32_t g_top, g_limit, g_calls;
static uint32_t g_obj, g_self, g_lay, g_cls, g_animal;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }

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
static void putF(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 48) g_hazard[g_nHazard++] = {a, kind}; }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = (h ^ v) * 1099511628211ULL; }
    return h;
}
static uint32_t jal(uint32_t target) { return 0x0C000000u | ((target >> 2) & 0x03FFFFFFu); }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint32_t typeByte(Rng &r)
{
    const uint32_t k = r.small(8);
    return k < 2 ? 9u : k == 2 ? 0x16u : k < 6 ? 9u + r.small(14) : r.small(256);
}
static float stepValue(Rng &r)
{
    const uint32_t k = r.small(10);
    return k == 0 ? 0.0f : k == 1 ? 1.0f : k == 2 ? rf(r, 1, 3) : k == 3 ? -0.0f : k == 4 ? bitsf(oddBits(r)) : rf(r, 0, 1);
}
static void makeObj(Rng &r, uint8_t *ram, uint32_t obj)
{
    for (uint32_t a = obj; a < obj + 0x200u; a += 4) put32(ram, a, r.u32());
    ram[obj + 8u] = (uint8_t)typeByte(r);
    // the layout classes' position / rotation pointers (obj + 0x20 / + 0x90 + 0x134 / 0x13c)
    for (uint32_t cls : {obj + 0x20u, obj + 0x90u})
    {
        const uint32_t pos = alloc(r, 0x20u), rot = alloc(r, 0x20u);
        put32(ram, cls + 0x134u, pos); put32(ram, cls + 0x13Cu, rot);
        for (uint32_t a = pos; a < pos + 0x20u; a += 4) put32(ram, a, val(r, -50, 50));
        for (uint32_t a = rot; a < rot + 0x20u; a += 4) put32(ram, a, val(r, -2, 2));
        putF(ram, pos + 4u, r.chance(3) ? rf(r, -1100, -900) : r.chance(10) ? -1000.0f : rf(r, -50, 50));
        hz(pos + 4u, 3); hz(obj + 8u, 4);
    }
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_nHazard = 0;
    g_top = kArena + 0x100u;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    for (const auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    randomRegs(r);
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_entrySp - 0x400u;
    g_winHi = g_entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = g_entrySp;
    g_entry.r[31][0] = sxd(0x01000000u + 4u * r.small(0x100000u));
    // the animal
    g_animal = alloc(r, 0x900u);
    const uint32_t a = g_animal;
    for (uint32_t x = a; x < a + 0x900u; x += 4) put32(ram, x, r.chance(2) ? val(r, -5, 5) : r.u32());
    static const int32_t kStates[] = {0, 4, 5, 6, 0x11, 0x12, 0x13, 3, -1};
    put32(ram, a, r.chance(3) ? 6u : r.small(8));
    put32(ram, a + 0x26Cu, (uint32_t)kStates[r.small(9)]);
    put32(ram, a + 0x260u, r.chance(2) ? 0x1Cu : r.small(0x20));
    put32(ram, a + 0x44u, r.chance(2) ? 0u : r.u32());
    put32(ram, a + 0x7BCu, (uint32_t)((int32_t)r.small(5) - 2));
    putF(ram, a + 0x90u, r.chance(10) ? 80.0f : rf(r, 60, 100));
    putF(ram, a + 0x14u + 4u, rf(r, 0, 10));
    g_entry.r[4][0] = r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | a : sxd(a);
    putF(ram, 0x014657E0u, stepValue(r));
    for (uint32_t off : {0x0u, 0x26Cu, 0x260u, 0x44u, 0x7BCu, 0x90u, 0x18u}) hz(a + off, off == 0 ? 6 : off == 0x26Cu ? 7 : off == 0x260u ? 8 : 0);
    hz(0x014657E0u, 1); hz(0x014657E0u, 1); hz(0x014657E0u, 1);
    // the objects
    g_obj = alloc(r, 0x200u); g_self = r.chance(4) ? g_obj : alloc(r, 0x200u);
    makeObj(r, ram, g_obj);
    if (g_self != g_obj) makeObj(r, ram, g_self);
    put32(ram, 0x001E1550u, g_self);
    g_lay = r.chance(2) ? g_obj + 0x20u : g_self + 0x90u;
    g_cls = alloc(r, 0x600u);
    for (uint32_t x = g_cls; x < g_cls + 0x600u; x += 4) put32(ram, x, r.u32());
    // the GetLayoutClass table
    static const uint32_t kKinds[] = {0x010F1A58u, 0x010F1A98u, 0x010F1AA0u};
    for (uint32_t i = 0; i < 14; ++i) put32(ram, 0x01194070u + 4u * i, r.chance(8) ? r.u32() : kKinds[r.small(3)]);
    // the jal sites
    const uint32_t getter[][2] = {{0x013E3898u, 0x001CA1B0u}, {0x013E39ACu, 0x001CA1B0u}, {0x013E3A6Cu, 0x001CA1B0u}, {0x013E38C0u, 0x010F1A20u},
                                  {0x013E3A50u, 0x010F1A20u}, {0x013D38E4u, 0x010F1A20u}, {0x013E39B8u, 0x010C0A70u}, {0x013D38D8u, 0x010C0A70u},
                                  {0x013E38E8u, 0x010F2E00u}, {0x013E39F8u, 0x010C1000u}, {0x013E3A28u, 0x010C1000u}};
    for (const auto &s : getter) put32(ram, s[0], jal(r.chance(10) ? 0x01200000u + 4u * r.small(0x1000u) : s[1]));
    g_liftSlot = !r.chance(3);
    g_layoutSlot = !r.chance(10);
    g_limit = 1u + r.small(r.chance(4) ? 80u : 30u);
    // the second side: the same bytes
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (const auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees -------------------------------------------------------------------------------------------------------
struct Stop {};
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r : {4, 5}) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); }
    L.push_back(fbits(c->f[12]));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kPages[0][0], kPages[0][1]));
    L.push_back(hashMem(ram, kPages[1][0], kPages[1][1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(3) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 1: putF(ram, h.a, stepValue(r)); break;
    case 3: putF(ram, h.a, r.chance(2) ? rf(r, -1100, -900) : rf(r, -50, 50)); break;
    case 4: ram[h.a & PS2_RAM_MASK] = (uint8_t)typeByte(r); break;
    case 6: put32(ram, h.a, r.chance(2) ? 6u : r.small(8)); break;
    case 7: { static const int32_t s[] = {0, 4, 5, 6, 0x11, 0x12, 0x13}; put32(ram, h.a, (uint32_t)s[r.small(7)]); break; }
    case 8: put32(ram, h.a, r.chance(2) ? 0x1Cu : r.small(0x20)); break;
    default: put32(ram, h.a, r.chance(2) ? r.u32() : val(r, -5, 100)); break;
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
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (++g_calls > g_limit) throw Stop{};
    if (g_bench)
    {
        SET_GPR_U64(c, 2, target == 0x0137C348u ? g_obj : target == 0x013D5600u ? 1u : 0u);
        if (target == 0x01160B00u) c->f[0] = 2.0f;
        return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    switch (target)
    {
    case 0x0137C348u: v0 = r.chance(4) ? 0u : g_obj; break;
    case 0x010F1A20u: v0 = r.chance(2) ? g_lay : g_obj + 0x20u; break;
    case 0x010C0A70u: v0 = g_cls; break;
    case 0x001CA1B0u: v0 = g_self; break;
    case 0x013D5600u: v0 = r.chance(3) ? 0u : r.chance(2) ? 1u : r.next(); break;
    default: if (target >= 0x01200000u && target < 0x01204000u) v0 = r.chance(2) ? g_cls : g_self; break;
    }
    scramble(ram, c, r, v0);
    if (target == 0x01160B00u) c->f[0] = r.chance(8) ? bitsf(oddBits(r)) : r.chance(6) ? bitsf(get32(ram, g_animal + 0x18u)) : rf(r, 0, 10); // (1 in 7: the limit itself)
}
namespace lift_d1
{
    void AI_OptFloatFrameSample(uint8_t *rdram, R5900Context *ctx, PS2Runtime *) { std::abort(); }
}
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == 0x013D38C0u) return g_liftSlot ? &lift_d1::AI_OptFloatFrameSample : &aliasFn;
        if (a == 0x010F1A20u) return g_layoutSlot ? &aliasFn : nullptr;
        return &aliasFn;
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
    c.pc = 0x013E3840u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_calls = 0;
    try { fn(g_ram[side], &c, &g_rt); log.push_back(0xE0DE0DE0ULL); } catch (const Stop &) {}
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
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
    const Body oldB = decomp_scriptvm4::animalScript, newB = animal_script::body;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        Rng r{0x5EEDULL};
        // a world on the path named (built outside the timed loop, for both sides): the layout found, above the world, the
        // frame step 0.5, the sample's slot the lifted one, every getter site naming its getter: 30 frames a run
        for (;;)
        {
            makeWorld(r);
            if (get32(g_ram[0], 0x013E38C0u) != 0x0C000000u + (0x010F1A20u >> 2) || get32(g_ram[0], 0x013E3A50u) != 0x0C000000u + (0x010F1A20u >> 2)) continue;
            break;
        }
        g_liftSlot = true; g_layoutSlot = true;
        putF(g_ram[0], 0x014657E0u, 0.5f);
        for (uint32_t cls : {g_obj + 0x20u, g_obj + 0x90u, g_self + 0x20u, g_self + 0x90u}) putF(g_ram[0], get32(g_ram[0], cls + 0x134u) + 4u, 5.0f);
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        g_limit = 30u * 13u;
        double ns[2] = {1e30, 1e30};
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                R5900Context c;
                const Body f = side ? newB : oldB;
                const int n = iters / 400 + 1;
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < n; ++i) { log.clear(); runSide(side, f, c, log); }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n / 30.0);
            }
        std::printf("BENCH animal frame (13 instant callees, the sample native, the getters host reads; 30 frames a run, the stop's throw included) old %.1f new %.1f ns a frame (best of 7)\n", ns[0], ns[1]);
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0, frames = 0, stopped = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(2);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldB, c[0], log[0]);
        stopped += g_calls > g_limit;
        runSide(1, newB, c[1], log[1]);
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) { ++calls; frames += (log[0][i] & 0xFFFFFFFFu) == 0x013CF9C8u; }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_entrySp, g_winHi, "caller frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (const auto &p : kPages) ok &= cmpRegion(p[0], p[1], "page", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_winLo, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
        else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    }
    std::printf("RESULT %u %u %u %u %u %u 0\n", done, bad, calls, hazardN, frames, stopped);
    return 0;
}
'''


def main():
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL)):
        setattr(H, k, v)
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=40)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = H.build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = H.build(tmp, a.mutant, '-O1', a.cov)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * 7
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % ('animalScript', tot[0], tot[1]))
    print('%d guest calls (%d cases with callee hazard writes), %d scrRunM frame ends, %d runs stopped at their call limit' % tuple(tot[2:6]))
    print('nb40_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
