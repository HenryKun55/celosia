#!/usr/bin/env python3
"""nb40_horse_check.py (round NB40, docs/decomp_nb40.md): game/overrides/horse_step.cpp (gamecore_sub_01391E30, Agro's body
step), host C++, against the body it replaces: decomp_hot46b.cpp at git 46a3c8fe (nb39; round 46's exact body), both compiled
for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1 -fno-strict-aliasing -ffp-contract=off
-frounding-math; each job alternates the host's default float mode and the game thread's.

The world: the function's code words (every relocated lui / lw site pair of the old body's text points into one page of
globals: the definition records' pool, the rider table, the null records, the up vector; every jal site a word naming a
fake target), the definition records (each a handle word to its control table, a bit index), handles (holder, owner,
type record) resolving to the pool, the AI work with the horse's state and tuning block, the control work and steering
record, the layout / character classes, the module's constants (frame time, cool-down / no-target values, the doubles).
Callees: one stand-in both sides share, keyed by the call's return address (the role): it records what it can observe
(the target, ra, sp; every general register at 128 bits; f12 - f19, f23 - f31; hashes of the frame window, the world, the
code page and the module's data), then, from a generator seeded by that record: v0 by its role (the classes, the AI work,
the iterators, attributes with the tested kinds, the soft-float compares' signs, hits), f0, the role's writes (the node
quaternion, the clip results, the stop tests' outputs at sp + 0x220.., the slope test's at sp + 0x228..); one time in
five a hazard write into a field the body reads again later (the state's timers / latches / target, the flags, the
steering record, the character's definition, a global's slot, the frame's results); the caller-saved registers scrambled
(half the cases "quiet": only v0 / v1 / f0).
Compared: the call records in order; after the call every byte of the world (a 256 KB arena with the globals' page, the
frame window, the code, the module's data) and, every 16th case, all 32 MB; every general register (128 bits), hi / lo,
f12 - f31, pc. Not compared (read by nothing): f0 - f11 (scratch: no caller reads them after the return), f20 - f22 in the
call records (callee-saved: a callee saves them before using them, none reads them as an input; compared at the return,
where the body puts them back from its frame), fcr31 (no reader: tools/nb32kit/cfc1scan.py), the VU0 registers / ACC / Q /
status (every VU0 block of the game loads its operands from memory first; none is read across a call or the return, by
tools/nb_abi.py's IN sets, but for vf7 / vf8's w at three calls: the wall's plane quaternion getter's two and
ClipEdgeLinkDBFinder's, where the record holds vf7 / vf8).

usage: nb40_horse_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '46a3c8fe'  # nb39
NEWS = ('horse_step.cpp',)
SELF = 0x01391E30

MUTANTS = {  # (file, text, replacement)
    1: ('horse_step.cpp', '            if (riderDef == handle(words, nullAt))', '            if (riderDef != handle(words, nullAt))'),
    2: ('horse_step.cpp', '            if (riding && g.sbyte(chara + kCharaRiding) != 0)', '            if (riding)'),
    3: ('horse_step.cpp', '                h->rideTime = fadd(h->rideTime, flt(kFrameTime));', '                h->rideTime = fsub(h->rideTime, flt(kFrameTime));'),
    4: ('horse_step.cpp', '            if (!le(0.0f, c))', '            if (!lt(0.0f, c))'),
    5: ('horse_step.cpp', '            if (lt(flt(tuning() + 0xA4u), n))', '            if (lt(n, flt(tuning() + 0xA4u)))'),
    6: ('horse_step.cpp', '            put32(s4 + 0x4214u, u32(s4 + 0x4210u));\n', ''),
    7: ('horse_step.cpp', '            if (le(c2, flt(tn + 0xA4u)))', '            if (lt(c2, flt(tn + 0xA4u)))'),
    8: ('horse_step.cpp', '            h->stopTimer = fsub(left, flt(kFrameTime));', '            h->stopTimer = left;'),
    9: ('horse_step.cpp', '        if (!lt(flt(tn + 0x14u), hold))', '        if (!le(flt(tn + 0x14u), hold))'),
    10: ('horse_step.cpp', '        if ((get64(flagsAt()) & ~(mask | b10)) == 0u)', '        if ((get64(flagsAt()) & ~mask) == 0u)'),
    11: ('horse_step.cpp', '            t.setF(13, 0.0f);', '            t.setF(13, 1.0f);'),
    12: ('horse_step.cpp', '                outside = dcmp(s0, s1, 0x5B0u) < 0;', '                outside = dcmp(s0, s1, 0x5B0u) <= 0;'),
    13: ('horse_step.cpp', '            f20 = fmul(f20, f22);', '            f20 = fmul(f20, f20);'),
    14: ('horse_step.cpp', '            t.setF(12, fmul(f21, f22));', '            t.setF(12, f21);'),
    15: ('horse_step.cpp', '            else if (lt(f20, 0.0f))', '            else if (lt(f20, -0.5f))'),
    # (the first 16, the clamp's le turned to lt, was equivalent: at f21 = -1 both give -1; replaced)
    16: ('horse_step.cpp', '        float c = le(f21, -1.0f) ? -1.0f : f21;', '        float c = le(f21, -0.5f) ? -1.0f : f21;'),
    17: ('horse_step.cpp', '        if (!lt(fsub(speed, fromBits(0x3C23D70Au) /* 0.01 */), limit))', '        if (!lt(speed, limit))'),
    18: ('horse_step.cpp', '        const uint64_t flags = get64(flagsAt()) | get64(static_cast<uint32_t>(s7) + 0x1C8u);', '        const uint64_t flags = get64(flagsAt());'),
    19: ('horse_step.cpp', '            if (static_cast<int32_t>(rvw()) <= 0)\n                continue;', '            if (static_cast<int32_t>(rvw()) < 0)\n                continue;'),
    20: ('horse_step.cpp', '            if (!listed && a != global(0x', '            if (a != global(0x'),
    21: ('horse_step.cpp', '                latch = 1u;', '                latch = 2u;'),
    22: ('horse_step.cpp', '        return a == 2 || b == 2 ? 2u : 0u;', '        return a == 2 ? 2u : 0u;'),
    23: ('horse_step.cpp', '        else if (attr(0xEA8u) == 0x0C000000u || lane == 2u)', '        else if (attr(0xEA8u) == 0x0C000000u)'),
    24: ('horse_step.cpp', '        v0 = luiValue(0x1094u);', '        v0 = 0u;'),
    25: ('horse_step.cpp', '        if (lt(flt(heading + 4u), 0.0f) || global(', '        if (le(flt(heading + 4u), 0.0f) || global('),
    # (the first 26, the side vector's w from vf6, was equivalent: sp + 0x15c, the side vector's w, is zeroed after it; replaced)
    26: ('horse_step.cpp', '            acc = sel<7>(acc, vmul(yzx5, zxy6));', '            acc = sel<7>(acc, vmul(yzx5, zxy5));'),
    27: ('horse_step.cpp', '            radius = ps2FpuSqrt(flags, fadd(fmul(w, w), fmul(half, half)));', '            radius = ps2FpuSqrt(flags, fadd(fmul(w, w), half));'),
    28: ('horse_step.cpp', '                if (count >= 0x20)', '                if (count > 0x20)'),
    29: ('horse_step.cpp', '            if (u32(sp + 0x260u) != 0u && wallFacing(sp + 0x20u', '            if (wallFacing(sp + 0x20u'),
    30: ('horse_step.cpp', '        return lt(__builtin_fabsf(t.f(0)), flt(tn + 0xCu));', '        return lt(t.f(0), flt(tn + 0xCu));'),
    31: ('horse_step.cpp', '            t.setF(12, 3.0f);', '            t.setF(12, 2.0f);'),
    32: ('horse_step.cpp', '        t.setF(16, flt(tn + off16));', '        t.setF(16, flt(tn + off));'),
    33: ('horse_step.cpp', '        const float deg = __builtin_fabsf(fmul(flt(sp + 0x224u), fromBits(kRadToDeg)));', '        const float deg = fmul(flt(sp + 0x224u), fromBits(kRadToDeg));'),
    34: ('horse_step.cpp', '            if (listed || result != 1u || !stopLimits(flt(sp + 0x220u), true))', '            if (listed || !stopLimits(flt(sp + 0x220u), true))'),
    35: ('horse_step.cpp', '                stopCheck(0x5Cu, 0x7Cu, centre, 0x1DE4u);', '                stopCheck(0x28u, 0x48u, centre, 0x1DE4u);'),
    36: ('horse_step.cpp', '                plane = sp + 0xD0u;', '                plane = sp + 0xC0u;'),
    37: ('horse_step.cpp', '        if (!le(angle, lo) && !le(fsub(fromBits(0x40490FDAu), a), angle)) // pi - a', '        if (!le(angle, lo)) // pi - a'),
    38: ('horse_step.cpp', '        const bool downhill = le(lo, angle);', '        const bool downhill = lt(lo, angle);'),
    39: ('horse_step.cpp', '        bool drop = le(flt(tn), __builtin_fabsf(steer()->input));', '        bool drop = le(flt(tn), steer()->input);'),
    40: ('horse_step.cpp', '        t.setF(12, fsub(h->target, t.f(0)));', '        t.setF(12, fsub(t.f(0), h->target));'),
    41: ('horse_step.cpp', '            keep = !lt(flt(tn), __builtin_fabsf(steer()->input));', '            keep = !le(flt(tn), __builtin_fabsf(steer()->input));'),
    42: ('horse_step.cpp', '            v0 = rv();\n            keep = false;', '            keep = false;'),
    43: ('horse_step.cpp', '            v0 = 0x30000u; // lui v0, 3 in the branch\'s delay slot', '            v0 = 0x3000u;'),
    44: ('horse_step.cpp', '                if ((rv() & kSlopeMask) == 0x200000000ull)', '                if ((rv() & kSlopeMask) == 0x100000000ull)'),
    # (the first 45, v0 0 for the self-ride word, was equivalent: every path after the probes sets v0 again; replaced)
    45: ('horse_step.cpp', '            if (v0 == 0u)\n                return keepInput();', '            if (v0 == 1u)\n                return keepInput();'),
    46: ('horse_step.cpp', '            v6 = sel<2>(v6, vaddK<1, 1>(v7, bc<3>(v7)));', '            v6 = sel<2>(v6, vaddK<1, 1>(v7, bc<2>(v7)));'),
    47: ('horse_step.cpp', '            v7 = sel<8>(v7, vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<2>(v7))));', '            v7 = sel<8>(v7, vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<1>(v7))));'),
    48: ('horse_step.cpp', '            t.hiLo(sx(static_cast<uint32_t>(static_cast<uint64_t>(prod) >> 32)), sx(static_cast<uint32_t>(prod)));\n', ''),
    49: ('horse_step.cpp', '            return u32(owner + 0x10u) + static_cast<uint32_t>(prod);', '            return u32(owner + 0xCu) + static_cast<uint32_t>(prod);'),
    50: ('horse_step.cpp', '            t.set(gpr, bits(f));\n', ''),
    51: ('horse_step.cpp', '        t.vf(7) = v7;\n', ''),
    52: ('horse_step.cpp', '        t.vf(8) = v8;\n', ''),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kPage = 0x00830000u;          // the globals' page (in the arena; alloc() stays below it)
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kSelfA = 0x01391E30u, kCodeEnd = 0x01393E58u;
static const uint32_t kGlob[3][2] = {{0x01391E00u, 0x01393E80u}, {0x01465600u, 0x01466000u}, {0x01468800u, 0x01468A00u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[128];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static uint32_t g_top, g_holders;
static int g_benchPath = -1;
static uint32_t g_obj, g_chara, g_s4, g_layout, g_layout2, g_rider, g_tun, g_s7, g_alt;
static uint32_t g_pool[6]; // the definition records
static uint32_t g_iters[48]; static int g_nIters;
static uint32_t g_owners[64]; static int g_nOwners;
static uint32_t g_work, g_line, g_plane;

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kPage - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void put64(uint8_t *ram, uint32_t a, uint64_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 8); }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 128) g_hazard[g_nHazard++] = {a, kind}; }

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

// The code's sites (offsets from the entry), from the old body's text (the checker's build writes them: SITES_*).
SITES_DECL

static uint32_t slotOf(uint32_t lo) { for (int i = 0; i < kNLo; ++i) if (kLo[i] == lo) return kPage + 0x100u + 0x40u * (uint32_t)i; std::abort(); }
static bool g_sparse; // (a case where most globals name no definition record: the later definition tests' paths)
static uint32_t defPick(Rng &r) { return r.chance(g_sparse ? 2 : 12) ? 0x00810000u + 16u * r.small(64) : g_pool[r.small(r.chance(3) ? 2 : 6)]; }

// A handle word at p resolving to target (count: the owner's +0xc); the odd ones: no back link, a null owner, an owner the
// null records name.
static void mkHandle(Rng &r, uint8_t *ram, uint32_t p, uint32_t target, uint32_t count)
{
    const uint32_t holder = g_holders; g_holders += 4u;
    const uint32_t owner = alloc(r, 0x20u), type = alloc(r, 0x10u);
    const uint32_t stride = r.chance(3) ? 0x10u : 4u * (1u + r.small(8)), idx = r.small(r.chance(4) ? 4096 : 6);
    put32(ram, type + 0xCu, stride);
    put32(ram, owner + 8u, type); put32(ram, owner + 0xCu, count); put32(ram, owner + 0x10u, target - idx * stride);
    put32(ram, holder, r.chance(25) ? 0u : owner);
    const uint32_t back = r.chance(25) ? 0u : p - holder;
    put32(ram, p, (back & 0x3FFFFu) | (idx << 18) | (r.chance(8) ? 0xC0000000u : 0u));
    if (g_nOwners < 64) g_owners[g_nOwners++] = owner;
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 0x4000u; g_holders = kArena + 0x100u; g_nHazard = 0; g_nIters = 0; g_nOwners = 0;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    randomRegs(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x2E0u - 0x200u;
    g_winHi = entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    std::memset(g_ram[0], 0, kLowHi);
    for (auto &gl : kGlob) for (uint32_t a = gl[0]; a < gl[1]; a += 4) put32(ram, a, r.u32());
    const bool bench = g_benchPath >= 0;
    g_sparse = !bench && r.chance(3);
    // the definition records: +0 a handle word to the record's control table, +4 the bit index
    for (int i = 0; i < 6; ++i) g_pool[i] = alloc(r, 0x10u);
    for (int i = 0; i < 6; ++i)
    {
        const uint32_t d = g_pool[i];
        put32(ram, d + 4u, r.small(r.chance(4) ? 256 : 64));
        const uint32_t n = bench ? 2u : (r.chance(6) ? 0u : r.small(5));
        const uint32_t ents = alloc(r, 0x10u * (n + 1u));
        for (uint32_t k = 0; k < n; ++k)
        {
            mkHandle(r, ram, ents + 0x10u * k + 4u, defPick(r), 1u);
            mkHandle(r, ram, ents + 0x10u * k + 8u, defPick(r), 1u);
            hz(ents + 0x10u * k + 8u, 3);
        }
        mkHandle(r, ram, d, ents, r.chance(10) ? (uint32_t)-(int32_t)r.small(3) : n);
    }
    // the code: lui sites (the page), lw sites (each its own slot), jal sites (fake targets)
    for (int i = 0; i < kNHi; ++i) put32(ram, kSelfA + kHi[i], 0x3C020000u | (kPage >> 16));
    for (int i = 0; i < kNLo; ++i) put32(ram, kSelfA + kLo[i], 0x8C420000u | ((slotOf(kLo[i]) - kPage) & 0xFFFFu));
    for (int i = 0; i < kNJal; ++i) put32(ram, kSelfA + kJal[i], 0x0C000000u | ((0x00100000u + kJal[i] * 4u) >> 2));
    // the slots: definition words, the null records, the rider table, the up vector
    for (int i = 0; i < kNLo; ++i) { const uint32_t s = slotOf(kLo[i]); put32(ram, s, defPick(r)); hz(s, 4); }
    for (int i = 0; i < kNNull; ++i) put32(ram, slotOf(kNull[i]), r.chance(6) && g_nOwners ? g_owners[r.small(g_nOwners)] : (r.chance(2) ? 0u : r.u32()));
    {
        const uint32_t tab = slotOf(kTable), n = bench ? 2u : (r.chance(5) ? 0u : r.small(5)), words = alloc(r, 4u * n + 4u);
        put32(ram, tab + 0xCu, r.chance(12) ? (uint32_t)-(int32_t)r.small(3) : n); put32(ram, tab + 0x10u, words);
        for (uint32_t k = 0; k < n; ++k) mkHandle(r, ram, words + 4u * k, defPick(r), 1u);
    }
    {
        const uint32_t up = slotOf(kUp) & ~15u;
        put32(ram, up, fbits(rf(r, -0.1, 0.1))); put32(ram, up + 4u, r.chance(4) ? val(r, -1, 1) : 0x3F800000u);
        put32(ram, up + 8u, fbits(rf(r, -0.1, 0.1))); put32(ram, up + 12u, r.chance(2) ? 0u : val(r, -1, 1));
    }
    // the module's data
    put32(ram, 0x014657E0u, r.chance(10) ? oddBits(r) : fbits(rf(r, 0.01, 0.06)));
    const uint32_t coolDone = r.chance(10) ? oddBits(r) : fbits(rf(r, -1.5, 3));
    put32(ram, 0x014688C8u, coolDone);
    const uint32_t noTarget = r.chance(3) ? 0x447A0000u : val(r, -4, 4);
    put32(ram, 0x014688CCu, noTarget);
    for (uint32_t a = 0x014688D0u; a < 0x01468908u; a += 4) put32(ram, a, r.u32());
    // the AI work, its horse state and tuning block
    g_s4 = alloc(r, 0x4240u);
    g_tun = alloc(r, 0x100u);
    for (uint32_t a = g_tun; a < g_tun + 0x100u; a += 4) put32(ram, a, val(r, 0.0, 2.0));
    put32(ram, g_tun + 0u, val(r, 0.05, 0.6)); put32(ram, g_tun + 0xCu, val(r, 0.1, 1.5)); put32(ram, g_tun + 0xA4u, val(r, 0.0, 2.0));
    put32(ram, g_tun + 0xA8u, val(r, 0.2, 2.0)); put32(ram, g_tun + 0x9Cu, val(r, -1, 2)); put32(ram, g_tun + 0xA0u, val(r, 0, 90));
    put32(ram, g_tun + 0x90u, val(r, -1, 2)); put32(ram, g_tun + 0x94u, val(r, 0, 180));
    const uint32_t hs = g_s4 + 0x41C0u;
    put32(ram, hs + 4u, g_tun);
    put32(ram, hs + 8u, val(r, 0, 3));
    for (int i = 0; i < 3; ++i) put32(ram, hs + 0x20u + 4u * i, r.chance(2) ? 0u : r.u32());
    put32(ram, hs + 0x2Cu, r.chance(6) ? 0u : val(r, -1.5, 1.5));
    put32(ram, hs + 0x30u, val(r, 0, 2));
    put32(ram, hs + 0x34u, r.chance(2) ? 0u : 1u);
    put32(ram, hs + 0x38u, r.chance(2) ? 0u : 1u); put32(ram, hs + 0x3Cu, r.chance(2) ? 0u : 1u);
    put32(ram, hs + 0x40u, r.chance(2) ? 0u : 1u);
    put32(ram, hs + 0x44u, r.chance(3) ? 0u : 1u);
    put64(ram, hs + 0x48u, r.chance(2) ? 0ull : (r.chance(2) ? 1ull << r.small(64) : r.next()));
    for (int i = 0; i < 3; ++i) put32(ram, hs + 0x50u + 4u * i, r.chance(5) ? coolDone : val(r, -1, 2.5));
    put32(ram, hs + 0x5Cu, r.chance(3) ? 0u : val(r, -0.5, 0.5));
    put32(ram, hs + 0x64u, r.chance(3) ? noTarget : val(r, -4, 4));
    // the boundaries: the stop timer's cool-down equal to tuning +0xa4, the pad's hold reaching tuning +0x14 exactly
    if (r.chance(8)) { const uint32_t c = fbits(rf(r, -1, -0.01)); put32(ram, hs + 0x58u, c); put32(ram, g_tun + 0xA4u, c); put32(ram, g_s7 + 0x80u + 0x34u, 0u); }
    if (r.chance(6)) put32(ram, g_tun + 0x14u, fbits(bitsf(get32(ram, hs + 0x30u)) + bitsf(get32(ram, 0x014657E0u))));
    for (uint32_t o : {0x08u, 0x20u, 0x24u, 0x28u, 0x2Cu, 0x30u, 0x38u, 0x3Cu, 0x40u, 0x48u, 0x4Cu, 0x50u, 0x54u, 0x58u, 0x5Cu, 0x64u}) hz(hs + o, 1);
    // the control work and its steering record
    g_s7 = alloc(r, 0x200u);
    put64(ram, g_s7 + 0x1C0u, r.next()); put64(ram, g_s7 + 0x1C8u, r.chance(2) ? 0ull : r.next());
    const uint32_t fp = g_s7 + 0x80u;
    put32(ram, fp + 4u, r.u32());
    put32(ram, fp + 8u, r.chance(5) ? fbits(rf(r, -0.05, 0.05)) : val(r, -1.6, 1.6));
    for (int i = 0; i < 5; ++i) put32(ram, fp + 0x34u + 4u * i, r.chance(2) ? 0u : r.u32());
    if (r.chance(8)) put32(ram, fp + 8u, get32(ram, g_tun) ^ (r.chance(2) ? 0x80000000u : 0u)); // |input| = tuning +0
    hz(g_s7 + 0x1C0u, 2); hz(fp + 8u, 1); hz(fp + 0x34u, 5); hz(fp + 0x38u, 5);
    // the object, its classes
    g_obj = alloc(r, 0x40u);
    g_layout = alloc(r, 0x140u); g_layout2 = alloc(r, 0x140u);
    for (uint32_t l : {g_layout, g_layout2})
    {
        const uint32_t pos = alloc(r, 0x10u);
        putVec(ram, r, pos, -50, 50);
        put32(ram, l + 0x134u, pos);
        put32(ram, l + 0x124u, r.chance(6) ? 0u : 1u);
    }
    g_chara = alloc(r, 0xE60u); g_rider = alloc(r, 0xE60u); g_alt = alloc(r, 0xE60u);
    for (uint32_t c : {g_chara, g_rider, g_alt})
    {
        put32(ram, c + 0x750u, r.chance(10) ? 0u : g_pool[r.small(r.chance(3) ? 2 : 6)]);
        put32(ram, c + 0x1C0u, r.chance(3) ? g_pool[r.small(6)] : r.u32());
        put32(ram, c + 0x1DCu, val(r, 0, 2));
        put32(ram, c + 0x400u, val(r, 0, 1));
        putVec(ram, r, c + 0x470u, -1, 1);
        ram[(c + 0x530u) & PS2_RAM_MASK] = r.chance(2) ? 0u : (uint8_t)r.u32();
        put32(ram, c + 0x5C4u, val(r, 0, 2));
    }
    if (r.chance(4))
    {
        // the speed just past the limit (the steer state's 0.01 margin)
        const float s = rf(r, 0.5, 1.5), k = rf(r, 0.5, 1.5);
        put32(ram, g_chara + 0x5C4u, fbits(s)); put32(ram, g_tun + 0xA8u, fbits(k)); put32(ram, g_chara + 0x1DCu, fbits(s * k - rf(r, 0, 0.012)));
    }
    put32(ram, g_chara + 0x960u, r.chance(3) ? g_obj : (r.chance(2) ? g_obj + 0x10u : r.u32()));
    hz(g_chara + 0x750u, 6); hz(g_chara + 0x960u, 7);
    // the passage work / line, the plane, the obstacle group's iterators
    g_work = alloc(r, 0x20u); put32(ram, g_work + 0x1Cu, r.u32()); put16(ram, g_work + 0x16u, (uint16_t)r.u32());
    g_line = alloc(r, 0x20u); put16(ram, g_line + 0x10u, (uint16_t)r.small(4)); put16(ram, g_line + 0x12u, (uint16_t)r.small(4));
    g_plane = alloc(r, 0x20u); putVec(ram, r, g_plane, -1, 1);
    g_nIters = bench ? 4 : (r.chance(6) ? 0 : (int)r.small(r.chance(4) ? 44 : 6));
    for (int i = 0; i < g_nIters; ++i) { g_iters[i] = alloc(r, 0x10u); put32(ram, g_iters[i], alloc(r, 0x20u)); }
    for (uint32_t o : {0x220u, 0x224u, 0x228u, 0x22Cu, 0x250u, 0x254u, 0x258u, 0x25Cu, 0x260u}) hz(entrySp - 0x2E0u + o, 8);
    if (!bench && r.chance(2))
    {
        // the stop group mode: only one of the stop decisions' definition groups names the character's definition (the
        // front stop, the slope stop, the plain stop, the cliff group; in the last, the cliff test's global its +0x1c0)
        static const uint32_t kGroups[4][4] = {{0x16A4u, 0x16B0u, 0x16A4u, 0x16B0u}, {0x18E0u, 0x18ECu, 0x18E0u, 0x18ECu},
                                               {0x1B28u, 0x1B34u, 0x1B28u, 0x1B34u}, {0x1BB8u, 0x1BC4u, 0x1BD0u, 0x1BDCu}};
        for (int i = 0; i < kNLo; ++i) if (get32(ram, slotOf(kLo[i])) == g_pool[5]) put32(ram, slotOf(kLo[i]), g_pool[r.small(5)]);
        const uint32_t grp = r.small(4);
        put32(ram, slotOf(kGroups[grp][r.small(4)]), g_pool[5]);
        put32(ram, g_chara + 0x750u, g_pool[5]);
        if (grp == 3 && !r.chance(4)) put32(ram, g_chara + 0x1C0u, get32(ram, slotOf(0x1BF4u)));
    }
    if (bench)
    {
        put32(ram, g_chara + 0x960u, g_obj + 0x10u);
        put32(ram, g_chara + 0x750u, g_pool[0]);
        put64(ram, hs + 0x48u, 0ull);
    }
    g_entry.r[4][0] = withUpper(r, g_obj);
    g_entry.r[5][0] = withUpper(r, g_s7);
    g_entry.r[29][0] = sxd(entrySp);
    g_entry.r[31][0] = withUpper(r, 0x010C7000u + 8u * r.small(64));
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    for (auto &gl : kGlob) std::memcpy(g_ram[1] + gl[0], ram + gl[0], gl[1] - gl[0]);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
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
    for (int f = 12; f < 20; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 23; f < 32; ++f) L.push_back(fbits(c->f[f]));
    if (ra - kSelfA == 0x14F0u || ra - kSelfA == 0x15A8u || ra - kSelfA == 0x1620u) // (vf7 / vf8: these callees read their w)
        for (int v = 7; v < 9; ++v) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x300u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    for (auto &gl : kGlob) L.push_back(hashMem(ram, gl[0], gl[1]));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0, uint64_t v1)
{
    if (g_hazardOn && r.chance(5) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, r.chance(3) ? 0u : val(r, -2, 3)); break;   // a state field
        case 2: put64(ram, h.a, r.next()); break;                            // the flags
        case 3: put32(ram, h.a, get32(ram, h.a) ^ (1u << r.small(18))); break; // a handle word
        case 4: put32(ram, h.a, defPick(r)); break;                          // a global's slot
        case 5: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;
        case 6: put32(ram, h.a, r.chance(4) ? 0u : g_pool[r.small(6)]); break; // the definition
        case 7: put32(ram, h.a, r.chance(2) ? g_obj : g_obj + 0x10u); break;   // the rider
        case 8: put32(ram, h.a, r.chance(2) ? r.small(4) : val(r, -2, 2)); break; // a frame result
        default: put32(ram, h.a, r.u32()); break;
        }
    }
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && i != 3 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    { uint64_t w[2]; std::memcpy(w, &c->r[3], 16); w[0] = v1; std::memcpy(&c->r[3], w, 16); }
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static int g_iterAt;
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4), a1 = (uint32_t)GPR_U64(c, 5), off = ra - kSelfA;
    const uint32_t frame = g_entry.sp - 0x2E0u;
    if (g_bench)
    {
        uint64_t v0 = 1u;
        switch (off)
        {
        case 0x04Cu: v0 = g_s4; break;
        case 0x058u: case 0x23Cu: v0 = g_layout; break;
        case 0x064u: case 0x0ECu: case 0x7E4u: v0 = g_chara; break;
        case 0xCD4u: v0 = 0u; break; // the passage
        case 0x1394u: v0 = g_nIters ? g_iters[0] : 0u; g_iterAt = 0; break;
        case 0x13C0u: v0 = ++g_iterAt < g_nIters ? g_iters[g_iterAt] : 0u; break;
        case 0x1468u: case 0x14B0u: case 0x1568u: case 0x1620u: v0 = 0u; break; // the rays miss
        }
        SET_GPR_U64(c, 2, v0);
        c->f[0] = 0.25f;
        return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(3) ? 0u : (r.chance(2) ? 1u : r.next()), v1 = r.next();
    switch (off)
    {
    case 0x04Cu: v0 = sxd(g_s4); break;                                            // GetSCRCharaAIWorkPtr
    case 0x058u: v0 = sxd(g_layout); break;                                        // GetLayoutClass
    case 0x23Cu: v0 = sxd(r.chance(4) ? g_layout2 : g_layout); break;
    case 0x064u: v0 = sxd(g_chara); break;                                         // GetCharacterClass
    case 0x0ECu: v0 = sxd(r.chance(4) ? g_chara : g_rider); break;                 //  (the rider)
    case 0x7E4u: v0 = sxd(r.chance(6) ? g_alt : g_chara); break;                   //  (the table's owner)
    case 0x394u: v0 = r.chance(2) ? 0u : 1u; break;                                // the pad
    case 0x560u: case 0x598u: case 0x5B8u: case 0x608u: case 0x628u: case 0x1F9Cu:
        v0 = sxd((uint32_t)((int32_t)r.small(3) - 1) ^ (r.chance(8) ? 0x10u : 0u)); break; // dpcmp
    case 0xCD4u: v0 = r.chance(5) ? 0u : sxd(g_work); break;                      // getPassageWork
    case 0xCE8u: v0 = r.chance(5) ? 0u : sxd(g_line); break;                     // getLineDataByAreaIdx
    case 0xD40u: case 0xEA8u: case 0xFA8u: case 0x1000u: case 0x1018u:
    {
        static const uint64_t k[] = {0x08000000u, 0x0C000000u, 0x10000000u, 0x04000000u, 0x7C000000u, 0u};
        v0 = k[r.small(6)] | (r.chance(3) ? r.next() & ~0x7C000000ull : 0u); break; // nico_GetGeometryPointerAttr
    }
    case 0x1664u: case 0x1680u:
    {
        static const uint64_t k[] = {0x200000000ull, 0xB80000000ull, 0x380000000ull, 0u};
        v0 = k[r.small(4)] | (r.chance(3) ? r.next() & ~0xF80000000ull : 0u); break;
    }
    case 0x1164u: putVec(ram, r, a0 & ~15u, -1, 1); putVec(ram, r, a1 & ~15u, -50, 50); break; // the node quaternion
    case 0x1394u: g_iterAt = 0; v0 = g_nIters ? sxd(g_iters[0]) : 0u; break;      // isysGroupForFirst
    case 0x13C0u: v0 = ++g_iterAt < g_nIters ? sxd(g_iters[g_iterAt]) : 0u; break; // isysGroupForNext
    case 0x13DCu: v0 = r.chance(5) ? 0u : 1u; break;                              // inside the boundary
    case 0x1468u: case 0x14B0u: case 0x1568u:                                      // the clips
        v0 = r.chance(2) ? 0u : 1u;
        for (uint32_t a = a0 & ~15u; a < (a0 & ~15u) + 0x50u; a += 16) putVec(ram, r, a, -2, 2);
        break;
    case 0x14D0u: case 0x1584u: v0 = r.chance(2) ? 0x04000000u | (r.next() & ~0x7C000000ull) : r.next(); break; // the wall's attribute
    case 0x14F0u: case 0x15A8u: putVec(ram, r, a0 & ~15u, -1, 1); break;
    case 0x1620u: v0 = r.chance(4) ? 1u : 0u; for (uint32_t a = a0 & ~15u; a < (a0 & ~15u) + 0x20u; a += 16) putVec(ram, r, a, -2, 2); break; // edge finder
    case 0x1840u: case 0x1984u: case 0x1DE4u:                                      // the stop tests
        v0 = sxd((uint32_t)r.small(3) | (r.chance(10) ? 0x100u : 0u));
        put32(ram, frame + 0x220u, val(r, -1, 2)); put32(ram, frame + 0x224u, val(r, -3, 3));
        break;
    case 0x1C38u: v0 = r.chance(4) ? 0u : sxd(r.chance(2) ? g_plane : frame + 0xD0u); break; // the plane
    case 0x1C88u: // the slope test (its angle one time in four exactly the lower limit tuning +0x94 x pi / 180 - pi)
        put32(ram, frame + 0x228u, val(r, -1, 2)); put32(ram, frame + 0x22Cu, val(r, -4, 4));
        if (r.chance(4)) put32(ram, frame + 0x22Cu, fbits(ps2FpuAdd(PS2X_FPU_OUT(bitsf(get32(ram, g_tun + 0x94u)) * bitsf(0x3C8EFA35u)), bitsf(0xC0490FDAu))));
        break;
    case 0x1F10u: v0 = r.chance(2) ? 0u : 1u; break;                              // the turn
    }
    float f0 = r.chance(10) ? bitsf(oddBits(r)) : rf(r, -2, 2);
    if (off == 0x1C60u && r.chance(2)) f0 = rf(r, -90, 90); // GetPlaneSlopeDegree
    if (r.chance(10)) f0 = r.chance(2) ? 1.0f : -1.0f; // (the clamp's ends)
    if (off == 0x1C60u && g_hazardOn && r.chance(6)) put32(ram, frame + 0x25Cu, 1u + r.small(3)); // (a hazard: the result word)
    scramble(ram, c, r, v0, v1);
    c->f[0] = f0;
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
    c.pc = 0x01391E30u;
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
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB = decomp_hot46b::horseStep, newB = horse_step::step;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        g_benchPath = 0;
        Rng r{0x5EEDULL};
        makeWorld(r);
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        uint8_t *keep = (uint8_t *)std::malloc(PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30};
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                // (each side starts from the same memory every round: the bodies write the world)
                std::memcpy(keep, g_ram[side], PS2_RAM_SIZE);
                Body b = side ? newB : oldB;
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters / 4; ++i) { log.clear(); runSide(side, b, c, log); }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                std::memcpy(g_ram[side], keep, PS2_RAM_SIZE);
            }
        std::printf("BENCH horseStep old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", ns[0], ns[1]);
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
            std::printf("DIFF case %d: call records differ at word %zu (call at %zu: %016llx ra %llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, k,
                        (unsigned long long)log[0][k], (unsigned long long)(k + 1 < log[0].size() ? log[0][k + 1] : 0), i - k, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (auto &gl : kGlob) ok &= cmpRegion(gl[0], gl[1], "globals", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 12; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("FN 0 %u %u\n", done, bad);
    std::printf("RESULT %u %u %u %u\n", done, bad, calls, hazard);
    return 0;
}
'''


def old_text():
    return subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot46b.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout


def old_body():
    """decomp_hot46b.cpp at nb39 (its registration is empty here)"""
    return '\n'.join(l for l in old_text().split('\n') if not l.startswith('#include'))


def sites():
    """the code sites of the old body: lui (hi) / lw (lo) pairs, the null records' / table's / up vector's lo, the jal sites"""
    t = old_text()
    body = '\n'.join(l for l in t.split('\n') if 'wallFacing(' not in l and not l.strip().startswith('//'))
    his, los = set(), set()
    for m in re.finditer(r'(0x0139[0-9A-F]{4})u,\s*(0x0139[0-9A-F]{4})u', body):
        his.add(int(m.group(1), 16)); los.add(int(m.group(2), 16))
    his |= {0x01393024, 0x01392FF8, 0x01392F38, 0x01392F18}
    los |= {0x0139302C, 0x01392F3C}
    jal = {int(x, 16) for x in re.findall(r'callAt\((0x0139[0-9A-F]{4})u\)', t)}
    jal |= {0x013924B8, 0x013924DC, 0x013932F8, 0x01393318, 0x0139332C, 0x013933AC, 0x013933D0, 0x013933E0}
    nulls = {0x01391F30, 0x0139264C, 0x0139268C, 0x01392728, 0x01392778, 0x013927D8, 0x0139298C, 0x01392A74, 0x01392C6C,
             0x01392E94, 0x01393524, 0x0139358C, 0x013935F4, 0x013937F4, 0x0139385C}
    assert not (his & los) and not (his & jal) and not (los & jal), (his & los, his & jal, los & jal)
    assert nulls <= los and 0x01391EE0 in los and 0x0139302C in los
    lst = lambda s: ', '.join('0x%Xu' % (v - SELF) for v in sorted(s))
    return ('static const uint32_t kHi[] = {%s};\nstatic const int kNHi = %d;\n' % (lst(his), len(his)) +
            'static const uint32_t kLo[] = {%s};\nstatic const int kNLo = %d;\n' % (lst(los), len(los)) +
            'static const uint32_t kJal[] = {%s};\nstatic const int kNJal = %d;\n' % (lst(jal), len(jal)) +
            'static const uint32_t kNull[] = {%s};\nstatic const int kNNull = %d;\n' % (lst(nulls), len(nulls)) +
            'static const uint32_t kTable = 0x%Xu, kUp = 0x%Xu;\n' % (0x01391EE0 - SELF, 0x0139302C - SELF))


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
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB.replace(
        '#define SOTC_DECOMP_FUNCTION(address, name, fn)',
        'namespace sotc_decomp { inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); } }\n#define SOTC_DECOMP_FUNCTION(address, name, fn)'))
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
    open(dsrc, 'w').write(head + '#include <unistd.h>\n#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) +
                          WORLD.replace('SITES_DECL', sites()) + TAIL)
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
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'hs-' + f + '.cov.txt'), 'w').write(show)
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
    tot = [0] * 4
    ended = 0  # (a job that dies, e.g. a mutant that crashes the driver, prints no RESULT: counted as a difference)
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[2], tot[3]))
    print('nb40_horse_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
