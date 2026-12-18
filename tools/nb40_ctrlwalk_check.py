#!/usr/bin/env python3
"""nb40_ctrlwalk_check.py (round NB40, docs/decomp_nb40.md): game/overrides/ctrl_walk.cpp (manager_sub_010CA230, the control
definition walker), host C++, against the body it replaces: decomp_ctrlwalk.cpp at git 46a3c8fe (nb39), entered through its
dispatcher walkSw as the release runs it (d1native and motion on: walkD3, the conditions through the core while the slot
holds its native). The old file (its includes dropped) and the new one compiled for the host into one driver
(nb38_hot43a_check.py's build: the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h, sse2neon; -O1 -fno-strict-aliasing
-ffp-contract=off -frounding-math); the jobs alternate the host's default float mode and the game thread's.

The world (both sides the same bytes): the module's code words (the relocated lui / lw pairs of the empty tables, the 25 action
records and the four constant vectors: global slots in a page at 0x1190000; the jal to iosGetRotYVector), 1..3 lists (tables:
+8 the element descriptor, +0xc the count 0..6 or negative, +0x10 the elements) whose entries' four handles point by their
anchor words at the condition / mask / action / jump-or-parameter tables (anchor 0, offset 0, the empty table, the index; 1 in 16 through a twin table and an index with bit 11 set); the
condition arrays (0..4 records of 0x30 bytes before the type-1 one), the mask records (bit 0..70 or 1 in 8 a negative word, type 0..3), 32 action records
(25 named by the global slots in a random order, 1 in 10 slots another address, duplicates; +0 bit 0, +4 a callback or 0),
jumps only to later lists or to none (a list jump loop without calls would hang both sides); the class (the list handle or 0,
+0x930 the kept number, often one of the mask bits, the rotation quaternion, +0x9c0 the turn base, 1.0 one time in 12, +0xf50
the angle), the status (the masks, +0x80 / +0x88 / +0x90 / +0x100 / +0x160 / +0x190, zero vectors and negative / -0 values
sometimes); a3 0 or not; sp in a window below 0x1f00000; whether the condition slot holds its native (condD3Ready).

Callees: stand-ins both sides share. manager_sub_010C7B28's core (d3c::condD3Core): records its arguments, answers -1 (the
guest call) one time in four, else 0 / 1 / 2..; the guest calls: record what the callee can read by nb_abi's IN sets
(tools/nb32kit/abi_q.py: the target, ra, sp, a0..a3 (their low 64 bits), f12, the 16 bytes at sp (the vectors handed by
pointer)) and a hash of the arena, then from a generator seeded by that record: v0 (the condition's 0 / 1 / a high half only / any), iosGetRotYVector
writes its vector at a0, one time in three a write into a record the walk reads later (the masks, the list word, the kept
number and its record, the angle, the quaternion, the status's values, the action / mask records, the global slots, the list
counts), the caller-saved registers, f0..f19 and vf7 / vf8 scrambled (half the cases "quiet": v0 only). A run stops (both
sides at the same point) after its N-th callee (N 1..60).

Compared: the call records in order; every byte of the world (the arena, the low 8 KB, the code and globals' pages, the
caller's frame from the entry sp up) and, every 16th case, all 32 MB except the window below the entry sp (the walk's frame:
the old body's saves and locals; nothing reads them); at a return: all 32 GPRs (128 bits), hi / lo, pc, f4..f31, VU0's vf0..vf3
and vf7..vf31. Not compared (no reader: nb_abi's IN sets of the callees and the walk's callers, cfc1scan for the flags): f0..f3,
fcr31, vf4..vf6, ACC, Q, the VU0 status.

Not generated (written out as not proven): the module's code words changing during a call (the new side reads the 25 action
slots' addresses once a call, at the first pass); the old non-D3 body walk (SOTC_D1NATIVE=0 / SOTC_MOTION=0: the kill switches'
path, gone with it).

usage: nb40_ctrlwalk_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
F = 'ctrl_walk.cpp'
NEWS = (F,)
TAG = 'ctrlwalk'

MUTANTS = {  # (file, text, replacement)
    1: (F, '        if (t == 0u || t == g.word(empty))\n            return 0u;', '        if (t == 0u)\n            return 0u;'),
    2: (F, '        const uint32_t t = off ? g.word(h - off) : 0u;', '        const uint32_t t = g.word(h - off);'),
    3: (F, '((v >> 18) & 0xFFFu) * g.word(g.word(t + 8u) + 0xCu)', '((v >> 18) & 0x7FFu) * g.word(g.word(t + 8u) + 0xCu)'),
    4: (F, '        const V n = sel<7>(v, vmul(v, splat(-1.0f)));', '        const V n = vmul(v, splat(-1.0f));'),
    5: (F, '        t.vf(7) = sel<8>(sq, len);', '        t.vf(7) = sq;'),
    6: (F, '        return sel<7>(n, vmul(n, splat(vuRsqrt(1.0f, _mm_cvtss_f32(bc<3>(len))))));', '        return sel<7>(n, vmul(n, splat(vuRsqrt(1.0f, _mm_cvtss_f32(bc<2>(len))))));'),
    7: (F, '        t.vf(8) = p8;', ''),
    8: (F, '        const V z = vsub(vsub(zero, bc<0>(sq)), bc<1>(sq));', '        const V z = vsub(vsub(zero, bc<0>(sq)), bc<2>(sq));'),
    9: (F, '        const V y = vadd(p7, bc<3>(p7));', '        const V y = vadd(p7, bc<2>(p7));'),
    10: (F, '        const V x = vsub(p8, bc<1>(p8));', '        const V x = vsub(bc<1>(p8), p8);'),
    11: (F, '        return sel<4>(d, vadd(d, bc<3>(one)));', '        return sel<2>(d, vadd(d, bc<3>(one)));'),
    12: (F, '            count = tb == 0u || tb == g.word(emptyCount) ? 0 : static_cast<int32_t>(g.word(tb + 0xCu));', '            count = tb == 0u ? 0 : static_cast<int32_t>(g.word(tb + 0xCu));'),
    13: (F, '                mask = a | b;', '                mask = a;'),
    14: (F, '                if (static_cast<int32_t>(g.word(c)) != 1)', '                if (static_cast<int32_t>(g.word(c)) != 2)'),
    15: (F, '                        const int r = condDirect ? ctrl_cond::condD3Core(dm, obj, s1, s4, c, hot, cb, f0) : -1;', '                        const int r = condDirect ? ctrl_cond::condD3Core(dm, obj, s1, s4, c, !hot, cb, f0) : -1;'),
    16: (F, '                            t.set(7, c);\n                            t.call(kCond', '                            t.set(7, c + 0x30u);\n                            t.call(kCond'),
    17: (F, '                        const bool stop = v0 == 0u || static_cast<int32_t>(g.word(c)) == 1;', '                        const bool stop = static_cast<int32_t>(v0) == 0 || static_cast<int32_t>(g.word(c)) == 1;'),
    18: (F, '                                t.set(7, last);', '                                t.set(7, c);'),
    19: (F, '                            if (r >= 0)\n                            {', '                            if (r > 0)\n                            {'),
    20: (F, '                            pass = static_cast<int32_t>(g.word(r + 8u)) != 2;', '                            pass = static_cast<int32_t>(g.word(r + 8u)) != 1;'),
    21: (F, '                        if (pass)\n                            kept = static_cast<int32_t>(g.word(r + 4u));', '                        kept = static_cast<int32_t>(g.word(r + 4u));'),
    22: (F, '                        const bool bit = (mask & (1ull << (g.word(r + 4u) & 63u))) != 0u;', '                        const bool bit = (mask & (1ull << (g.word(r + 4u) & 31u))) != 0u;'),
    23: (F, '                    if (g.word(s4 + st::hasDir) != 0u)', '                    if (g.word(s4 + st::hasDir) == 0u)'),
    24: (F, '                case 3: direction(t.linked(0x010CA584u, 0x010CA590u), 0x010CA594u); break;', '                case 3: direction(t.linked(0x010CA584u, 0x010CA590u), 0x010CA5BCu); break;'),
    25: (F, '                case 6: direction(s4 + st::vecA, 0x010CA600u); break;', '                case 6: direction(s4 + st::vecB, 0x010CA600u); break;'),
    26: (F, '                    const float len = ps2FpuSqrt(flags, g.flt(s4 + st::pad));', '                    const float len = g.flt(s4 + st::pad);'),
    27: (F, '                    const float sign = below == (which == 14) ? -1.0f : 1.0f;', '                    const float sign = below ? -1.0f : 1.0f;'),
    28: (F, '                    const float d = below ? fsub(-z, base) : fsub(z, base);', '                    const float d = fsub(z, base);'),
    29: (F, '                    t.setF(12, fdiv(fmul(sign, d), fsub(1.0f, base)));', '                    t.setF(12, fdiv(fmul(sign, d), fsub(base, 1.0f)));'),
    30: (F, '                    t.setF(12, -1.0f);', '                    t.setF(12, 1.0f);'),
    31: (F, '                case 17: plain(kSpeedDown2, 0x010CA864u); break;', '                case 17: plain(kSpeedDown, 0x010CA864u); break;'),
    32: (F, '                    if (cur != next)\n                    {', '                    if (true)\n                    {'),
    33: (F, '                        g.word(s1 + cls::lastList, cur);', ''),
    34: (F, '                    const float deg = lt(ang, 0.0f) ? -fadd(ang, 90.0f) : fsub(90.0f, ang);', '                    const float deg = lt(ang, 0.0f) ? fadd(ang, 90.0f) : fsub(90.0f, ang);'),
    35: (F, '                    rotY(fmul(ang, fromBits(0x3C8EFA35u)));', '                    rotY(ang);'),
    36: (F, '                    if ((g.word(a) & 1u) == 0u)', '                    if ((g.word(a) & 2u) == 0u)'),
    37: (F, '                        t.set(6, param);', '                        t.set(6, a);'),
    38: (F, '                if (fn != 0u)\n                {\n                    t.set(4, obj);', '                if (fn != 0u)\n                {\n                    t.set(4, s1);'),
    39: (F, '        if (kept >= 0 && kept == static_cast<int32_t>(g.word(s1 + cls::kept)))', '        if (kept == static_cast<int32_t>(g.word(s1 + cls::kept)))'),
    40: (F, '            std::memcpy(&v0, buf + 8, 8);', '            std::memcpy(&v0, buf + 4, 8);'),
    41: (F, '        g.byte(s1 + cls::flag9c5, 0u);', ''),
    42: (F, '        t.leave(sx(ra0), sx(sp0));', '        t.leave(ra0, sx(sp0));'),
    43: (F, '            t.set(5, sp);\n            t.setF(12, angle);', '            t.set(5, sp + 0x10u);\n            t.setF(12, angle);'),
    44: (F, '            kept = -1;\n            if (list == 0u)', '            if (list == 0u)'),
    45: (F, '                    if (a == g.word(actions[k]))\n                    {\n                        which = k;\n                        break;', '                    if (a == g.word(actions[k]))\n                    {\n                        which = k;'),
    46: (F, '                    t.call(kRootOffset, 0x010CA6E0u, sp);', '                    t.call(kRootOffset, 0x010CA6E0u, sp0);'),
    47: (F, '        const uint32_t emptyEntry = low(0x010CA388u), emptyMask = low(0x010CA428u)', '        const uint32_t emptyEntry = low(0x010CA428u), emptyMask = low(0x010CA428u)'),
    48: (F, '                    const float z = g.flt(s4 + st::z), base = g.flt(s1 + cls::turnBase);', '                    const float z = g.flt(s4 + st::z), base = g.flt(s1 + cls::turnBase + 4u);'),
    49: (F, '                    const bool below = lt(z, 0.0f);', '                    const bool below = le(z, 0.0f);'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kMotion = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotListOn() { return g_sw[kHotList]; }
    inline bool motionOn() { return g_sw[kMotion]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
'''


def old_body():
    """decomp_ctrlwalk.cpp at nb39"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_ctrlwalk.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x20000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x010CA000u, 0x010CB000u}, {0x01190000u, 0x01191000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[96];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench, g_ready;
static int g_side;
static uint32_t g_top, g_limit, g_calls, g_s1, g_s4;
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
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 96) g_hazard[g_nHazard++] = {a, kind}; }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = (h ^ v) * 1099511628211ULL; }
    return h;
}
static uint32_t jalW(uint32_t target) { return 0x0C000000u | ((target >> 2) & 0x03FFFFFFu); }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint32_t fval(Rng &r, double lo, double hi)
{
    const uint32_t k = r.small(12);
    return k == 0 ? 0u : k == 1 ? 0x80000000u : k == 2 ? oddBits(r) : fbits(rf(r, lo, hi));
}
static void vec(Rng &r, uint8_t *ram, uint32_t a, double lo, double hi)
{
    const bool zero = r.chance(10);
    for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, zero ? 0u : fval(r, lo, hi));
}

// the code words: lui 0x0119 (the global page) / a low half naming the slot
static uint32_t g_slot;
static uint32_t pair(uint8_t *ram, uint32_t hi, uint32_t lo)
{
    const uint32_t s = 0x01190000u + g_slot;
    g_slot += 0x10u;
    put32(ram, hi, 0x3C020119u);
    put32(ram, lo, 0x8C420000u | (s & 0xFFFFu));
    return s;
}
// a table: +8 its descriptor (+0xc the element size), +0xc the count, +0x10 the elements
static uint32_t table(Rng &r, uint8_t *ram, uint32_t base, uint32_t size, int32_t count)
{
    const uint32_t t = alloc(r, 0x20u), d = alloc(r, 0x10u);
    put32(ram, t + 8u, d); put32(ram, d + 0xCu, size); put32(ram, t + 0xCu, (uint32_t)count); put32(ram, t + 0x10u, base);
    return t;
}
// a handle cell at `cell` naming element idx of table tb, its anchor word `off` bytes before it; one time in 16 through a
// twin of the table whose elements start 0x800 elements earlier (the index's bit 11 set)
static void handle(Rng &r, uint8_t *ram, uint32_t cell, uint32_t off, uint32_t tb, uint32_t idx, uint32_t emptyTb)
{
    const uint32_t k = r.small(24);
    if (k >= 3 && r.chance(16))
    {
        const uint32_t tw = alloc(r, 0x20u);
        for (uint32_t i = 0; i < 0x20u; i += 4) put32(ram, tw + i, get32(ram, tb + i));
        const uint32_t size = get32(ram, get32(ram, tb + 8u) + 0xCu);
        put32(ram, tw + 0x10u, get32(ram, tb + 0x10u) - 0x800u * size);
        tb = tw;
        idx |= 0x800u;
    }
    put32(ram, cell - off, k == 0 ? 0u : k == 1 ? emptyTb : tb);
    put32(ram, cell, (idx << 18) | (k == 2 ? 0u : off));
}

static const uint32_t kActionSites[25][2] = {
    {0x010CA4FCu, 0x010CA500u}, {0x010CA508u, 0x010CA528u}, {0x010CA530u, 0x010CA550u}, {0x010CA558u, 0x010CA578u},
    {0x010CA580u, 0x010CA5A0u}, {0x010CA5A8u, 0x010CA5C8u}, {0x010CA5D0u, 0x010CA5E8u}, {0x010CA5F0u, 0x010CA608u},
    {0x010CA610u, 0x010CA658u}, {0x010CA660u, 0x010CA6A8u}, {0x010CA6B0u, 0x010CA6E8u}, {0x010CA6F0u, 0x010CA708u},
    {0x010CA710u, 0x010CA758u}, {0x010CA760u, 0x010CA778u}, {0x010CA780u, 0x010CA798u}, {0x010CA7A0u, 0x010CA810u},
    {0x010CA818u, 0x010CA830u}, {0x010CA838u, 0x010CA850u}, {0x010CA858u, 0x010CA870u}, {0x010CA878u, 0x010CA890u},
    {0x010CA898u, 0x010CA8B0u}, {0x010CA8B8u, 0x010CA8D0u}, {0x010CA8D8u, 0x010CA948u}, {0x010CA950u, 0x010CA9D8u},
    {0x010CA9E0u, 0x010CAA58u}};
static uint32_t g_jumpElem, g_listCell0, g_jumpCell[16];
static int g_nJump;
static int g_benchMode;

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_nHazard = 0;
    g_top = kArena + 0x100u;
    g_slot = 0x10u;
    g_nJump = 0;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    for (const auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? r.small(4) : r.u32());
    randomRegs(r);
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_entrySp - 0x400u;
    g_winHi = g_entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = g_entrySp;
    g_entry.r[31][0] = r.chance(8) ? r.next() : sxd(0x01000000u + 4u * r.small(0x100000u));
    // the code: the empty tables' slots, s7's page, the jal
    const uint32_t emptyCountS = pair(ram, 0x010CA2B0u, 0x010CA2B4u), emptyListS = pair(ram, 0x010CA2F8u, 0x010CA2FCu);
    put32(ram, 0x010CA360u, 0x3C170119u);
    uint32_t lows[5];
    const uint32_t lowSites[5] = {0x010CA388u, 0x010CA428u, 0x010CA4D0u, 0x010CA900u, 0x010CAA98u};
    for (int i = 0; i < 5; ++i) { lows[i] = 0x01190000u + g_slot; g_slot += 0x10u; put32(ram, lowSites[i], 0x26020000u | (lows[i] & 0xFFFFu)); }
    uint32_t actionS[25];
    for (int k = 0; k < 25; ++k) actionS[k] = pair(ram, kActionSites[k][0], kActionSites[k][1]);
    const uint32_t vecSites[4][2] = {{0x010CA534u, 0x010CA540u}, {0x010CA55Cu, 0x010CA568u}, {0x010CA584u, 0x010CA590u}, {0x010CA5ACu, 0x010CA5B8u}};
    for (const auto &v : vecSites) pair(ram, v[0], v[1]);
    put32(ram, 0x010CAA3Cu, jalW(0x001B8960u));
    // the empty table (a real table one time in six reads as empty)
    const uint32_t emptyTb = alloc(r, 0x20u);
    // the condition arrays (0x100 bytes an element)
    const uint32_t nCond = 6, condPool = alloc(r, 0x100u * nCond);
    for (uint32_t i = 0; i < nCond; ++i)
    {
        const uint32_t n = r.chance(4) ? 0u : 1u + r.small(4);
        for (uint32_t j = 0; j < n; ++j) { put32(ram, condPool + 0x100u * i + 0x30u * j, r.small(5) == 1 ? 7u : r.small(4) * 2u); hz(condPool + 0x100u * i + 0x30u * j, 5); }
        put32(ram, condPool + 0x100u * i + 0x30u * n, 1u);
    }
    const uint32_t condTb = table(r, ram, condPool, 0x100u, 0);
    // the mask records
    const uint32_t nMask = 6, maskPool = alloc(r, 0x10u * nMask);
    const uint32_t s1 = alloc(r, 0x1000u), s4 = alloc(r, 0x200u);
    g_s1 = s1; g_s4 = s4;
    for (uint32_t i = 0; i < nMask; ++i)
    {
        put32(ram, maskPool + 0x10u * i + 4u, r.chance(8) ? 0xFFFFFFC0u | r.small(64) : r.small(71));
        put32(ram, maskPool + 0x10u * i + 8u, r.small(4));
        hz(maskPool + 0x10u * i + 4u, 6); hz(maskPool + 0x10u * i + 8u, 7);
    }
    const uint32_t maskTb = table(r, ram, maskPool, 0x10u, 0);
    // the action records: 32, the slots name 25 of them in a random order
    const uint32_t actionPool = alloc(r, 0x10u * 32u);
    for (uint32_t i = 0; i < 32; ++i)
    {
        const uint32_t a = actionPool + 0x10u * i;
        put32(ram, a, r.u32());
        put32(ram, a + 4u, r.chance(2) ? 0u : 0x01300000u + 8u * r.small(0x100u));
        hz(a, 8); hz(a + 4u, 9);
    }
    uint32_t perm[32];
    for (uint32_t i = 0; i < 32; ++i) perm[i] = i;
    for (uint32_t i = 31; i > 0; --i) { const uint32_t j = r.small(i + 1); const uint32_t x = perm[i]; perm[i] = perm[j]; perm[j] = x; }
    for (int k = 0; k < 25; ++k)
    {
        put32(ram, actionS[k], r.chance(10) ? (r.chance(2) ? actionPool + 0x10u * r.small(32) : r.u32()) : actionPool + 0x10u * perm[k]);
        hz(actionS[k], 10);
    }
    const uint32_t actionTb = table(r, ram, actionPool, 0x10u, 0);
    g_jumpElem = perm[21];
    const uint32_t paramPool = alloc(r, 0x40u), paramTb = table(r, ram, paramPool, 0x10u, 0);
    // the lists, built last to first (a jump goes to a later list or to none)
    const uint32_t nList = 1u + r.small(3);
    uint32_t listCell[4] = {0, 0, 0, 0}, listTb[4] = {0, 0, 0, 0}, listIdx[4] = {0, 0, 0, 0};
    for (int li = (int)nList - 1; li >= 0; --li)
    {
        const int32_t count = r.chance(12) ? -(int32_t)r.small(3) : (int32_t)r.small(7);
        const uint32_t n = count > 0 ? (uint32_t)count : 0u, alloc_n = n + 1u;
        const uint32_t anchors = alloc(r, 0x10u * alloc_n), ents = alloc(r, 0x10u * alloc_n);
        const uint32_t off = ents - anchors;
        // the jump table of this list: cells naming later lists
        const uint32_t jAnch = alloc(r, 0x40u), jCells = alloc(r, 0x40u);
        for (uint32_t k = 0; k < 4; ++k)
        {
            const uint32_t later = (uint32_t)li + 1u + r.small(3);
            const uint32_t tgt = later < nList ? listTb[later] : 0u;
            put32(ram, jCells + 0x10u * k - (jCells - jAnch), tgt);
            if (k == 0 && g_nJump < 16) g_jumpCell[g_nJump++] = jCells;
            put32(ram, jCells + 0x10u * k, ((later < nList ? listIdx[later] : 0u) << 18) | (jCells - jAnch));
        }
        const uint32_t jumpTb = table(r, ram, jCells, 0x10u, 0);
        for (uint32_t e = 0; e < alloc_n; ++e)
        {
            const uint32_t c = ents + 0x10u * e;
            handle(r, ram, c, off, condTb, r.small(nCond), emptyTb);
            handle(r, ram, c + 4u, off, maskTb, r.small(nMask), emptyTb);
            handle(r, ram, c + 8u, off, actionTb, r.chance(6) ? g_jumpElem : r.small(32), emptyTb);
            if (r.chance(2)) handle(r, ram, c + 0xCu, off, jumpTb, r.chance(2) ? 0u : r.small(4), emptyTb);
            else handle(r, ram, c + 0xCu, off, paramTb, r.small(4), emptyTb);
        }
        // the list's table: its elements start `idx` elements before the entries
        const uint32_t idx = r.small(3), esz = 0x10u * (1u + r.small(4));
        listTb[li] = table(r, ram, ents - idx * esz, esz, count);
        listIdx[li] = idx;
        hz(listTb[li] + 0xCu, 11);
        // the list's own cell (the class's +0x750 names it; a jump names the table through a jump cell)
        const uint32_t lAnch = alloc(r, 0x10u), lc = alloc(r, 0x10u);
        put32(ram, lAnch, r.chance(30) ? 0u : listTb[li]);
        put32(ram, lc, (idx << 18) | (lc - lAnch));
        listCell[li] = lc;
    }
    // the jump cells name list tables: a jump's target cell is the jump table's element itself, whose anchor names the list
    // table (set above); the empty values
    put32(ram, emptyCountS, r.chance(6) ? listTb[r.small(nList)] : emptyTb);
    put32(ram, emptyListS, r.chance(6) ? listTb[r.small(nList)] : emptyTb);
    const uint32_t realTb[5] = {condTb, maskTb, actionTb, 0, paramTb};
    for (int i = 0; i < 5; ++i) put32(ram, lows[i], r.chance(6) && realTb[i] ? realTb[i] : emptyTb);
    g_listCell0 = listCell[0];
    // the class
    for (uint32_t x = s1; x < s1 + 0x1000u; x += 4) put32(ram, x, r.chance(2) ? 0u : r.u32());
    put32(ram, s1 + 0x750u, r.chance(20) ? 0u : listCell[0]);
    put32(ram, s1 + 0x930u, r.chance(3) ? get32(ram, maskPool + 0x10u * r.small(nMask) + 4u) : r.small(71) - (r.chance(10) ? 80u : 0u));
    const uint32_t quat = alloc(r, 0x10u);
    vec(r, ram, quat, -1, 1);
    put32(ram, s1 + 0x13Cu, quat);
    put32(ram, s1 + 0x9C0u, r.chance(12) ? 0x3F800000u : fval(r, -0.5, 0.9));
    put32(ram, s1 + 0xF50u, fval(r, -180, 180));
    for (uint32_t off : {0x750u, 0x754u, 0x930u, 0x938u, 0x9C0u, 0xF50u}) hz(s1 + off, off == 0x930u ? 6 : off == 0x750u ? 12 : 0);
    hz(s1 + 0x750u, 12); hz(s1 + 0x750u, 12);
    hz(quat); hz(quat + 8u);
    // the status
    for (uint32_t x = s4; x < s4 + 0x200u; x += 4) put32(ram, x, r.u32());
    for (uint32_t off : {0x1C0u, 0x1C4u, 0x1C8u, 0x1CCu}) put32(ram, s4 + off, r.chance(3) ? 0u : r.u32() & r.u32());
    put32(ram, s4 + 0x80u, fval(r, -1, 10));
    put32(ram, s4 + 0x88u, fval(r, -1, 1));
    vec(r, ram, s4 + 0x90u, -5, 5);
    put32(ram, s4 + 0x100u, r.chance(2) ? 0u : r.u32());
    vec(r, ram, s4 + 0x160u, -5, 5);
    vec(r, ram, s4 + 0x190u, -5, 5);
    for (uint32_t off : {0x1C0u, 0x1C8u, 0x80u, 0x88u, 0x100u, 0x160u, 0x190u, 0x94u}) hz(s4 + off, off == 0x1C0u || off == 0x1C8u ? 13 : 0);
    hz(0x01190000u + 0x10u * (1u + r.small(g_slot / 0x10u - 1u)), 10);
    // the arguments
    g_entry.r[4][0] = r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | 0x00900000u : sxd(0x00900000u + 0x10u * r.small(0x100u));
    g_entry.r[5][0] = r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | s1 : sxd(s1);
    g_entry.r[6][0] = sxd(s4);
    g_entry.r[7][0] = r.chance(2) ? 0u : r.chance(3) ? (r.next() & ~0xFFFFFFFFull) : r.next();
    g_ready = !r.chance(4);
    sotc_decomp::g_sw[0] = r.chance(2);
    sotc_decomp::g_sw[1] = true;
    sotc_decomp::g_sw[2] = true;
    g_limit = 1u + r.small(r.chance(4) ? 60u : 25u);
    // the second side: the same bytes
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (const auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees -------------------------------------------------------------------------------------------------------
struct Stop {};
static uint64_t g_condN;
namespace decomp_ctrldef
{
    bool condD3Ready(PS2Runtime *) { return g_ready; }
    namespace d3c
    {
        int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool hotList, bool &cBit, uint32_t &f0Bits)
        {
            if (++g_calls > g_limit) throw Stop{};
            ++g_condN;
            if (g_bench) return 1;
            std::vector<uint64_t> &L = *g_log;
            L.push_back(0xC0DE000000000000ULL | c);
            L.push_back(a0In); L.push_back(t0); L.push_back(a2); L.push_back(hotList);
            Rng r{mix(mix(0x1234, L.size()), c) | 1};
            cBit = r.chance(2); f0Bits = r.u32();
            const uint32_t k = r.small(8);
            return k < 2 ? -1 : k < 4 ? 0 : k < 7 ? 1 : 2 + (int)r.small(5);
        }
    }
}
namespace ctrl_cond
{
    bool condD3Ready(PS2Runtime *rt) { return decomp_ctrldef::condD3Ready(rt); }
    int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool hotList, bool &cBit, uint32_t &f0Bits)
    { return decomp_ctrldef::d3c::condD3Core(m, a0In, t0, a2, c, hotList, cBit, f0Bits); }
}
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r : {4, 5, 6, 7}) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); }
    L.push_back(fbits(c->f[12]));
    { uint64_t w[2]; std::memcpy(w, ram + (sp & PS2_RAM_MASK), 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (g_hazardOn && g_nJump && r.chance(4)) put32(ram, g_s1 + 0x750u, g_jumpCell[r.small(g_nJump)]); // (a jump to the list the word names)
    if (!(g_hazardOn && r.chance(3) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 5: put32(ram, h.a, r.small(3)); break;
    case 6: put32(ram, h.a, r.small(71)); break;
    case 7: put32(ram, h.a, r.small(4)); break;
    case 9: put32(ram, h.a, r.chance(2) ? 0u : 0x01300000u + 8u * r.small(0x100u)); break;
    case 10: put32(ram, h.a, get32(ram, kArena + 0x10u * r.small(kArenaSize / 0x10u))); break;
    case 11: put32(ram, h.a, r.small(7)); break;
    case 12: put32(ram, h.a, r.chance(3) ? g_listCell0 : !r.chance(3) && g_nJump ? g_jumpCell[r.small(g_nJump)] : r.chance(2) ? 0u : r.u32()); break;
    case 13: put32(ram, h.a, r.u32() & r.u32()); break;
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
    for (int i : {7, 8}) if (r.chance(2)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_vf[i], w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (++g_calls > g_limit) throw Stop{};
    if (g_bench) { SET_GPR_U64(c, 2, 1u); return; }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x010C7B28u) v0 = r.chance(3) ? 0u : r.chance(2) ? 1u : r.chance(3) ? r.next() << 32 : r.next();
    if (target == 0x001B8960u)
    {
        const uint32_t a0 = (uint32_t)_mm_cvtsi128_si32(c->r[4]);
        for (int i = 0; i < 4; ++i) put32(ram, a0 + 4u * i, fval(r, -3, 3));
    }
    scramble(ram, c, r, v0);
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { std::abort(); }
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
    c.pc = 0x010CA230u;
}
static PS2Runtime g_rt;
static bool runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_calls = 0;
    try { fn(g_ram[side], &c, &g_rt); log.push_back(0xE0DE0DE0ULL); return true; } catch (const Stop &) { return false; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool cmpRegs(const R5900Context &a, const R5900Context &b, int cs)
{
    bool ok = true;
    for (int i = 0; i < 32; ++i) if (std::memcmp(&a.r[i], &b.r[i], 16)) { std::printf("DIFF case %d: gpr %d\n", cs, i); ok = false; }
    if (a.hi != b.hi || a.lo != b.lo) { std::printf("DIFF case %d: hi / lo\n", cs); ok = false; }
    if (a.pc != b.pc) { std::printf("DIFF case %d: pc %08x %08x\n", cs, a.pc, b.pc); ok = false; }
    for (int i = 4; i < 32; ++i) if (fbits(a.f[i]) != fbits(b.f[i])) { std::printf("DIFF case %d: f%d %08x %08x\n", cs, i, fbits(a.f[i]), fbits(b.f[i])); ok = false; }
    for (int i = 0; i < 32; ++i) if (i != 4 && i != 5 && i != 6 && std::memcmp(&a.vu0_vf[i], &b.vu0_vf[i], 16)) { std::printf("DIFF case %d: vf%d\n", cs, i); ok = false; }
    return ok;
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
    const Body oldB = decomp_ctrlwalk::walkSw, newB = ctrl_walk::walk;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        Rng r{0x5EEDULL};
        // a world on the release's hot path (built outside the timed loop, for both sides): the conditions through the core
        // (instant, true), one list of 6 entries, no jump (the list is not changed by a run), the stand-ins instant
        double ns[2] = {1e30, 1e30};
        unsigned conds = 0, calls = 0;
        for (;;)
        {
            makeWorld(r);
            const uint32_t lc = get32(g_ram[0], g_s1 + 0x750u);
            if (lc == 0u) continue;
            const uint32_t v = get32(g_ram[0], lc), tb = get32(g_ram[0], lc - (v & 0x3FFFFu));
            if ((v & 0x3FFFFu) == 0u || tb == 0u || (int32_t)get32(g_ram[0], tb + 0xCu) < 4) continue;
            // no jumps: every action slot's jump cell names no list (the jump cells' anchors 0)
            g_ready = true; g_limit = 200u; sotc_decomp::g_sw[0] = true;
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            R5900Context c;
            log.clear(); g_condN = 0; g_calls = 0;
            if (!runSide(0, oldB, c, log)) continue; // (a walk past 200 callees: another world)
            if (get32(g_ram[0], g_s1 + 0x750u) != lc) continue; // a jump changed the list: another world
            conds = (unsigned)g_condN; calls = g_calls;
            if (conds < 4 || conds > 24 || calls > 40) continue;
            std::memcpy(g_ram[0], g_ram[1], PS2_RAM_SIZE);
            g_limit = 0xFFFFFFFFu;
            break;
        }
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                R5900Context c;
                const Body f = side ? newB : oldB;
                const int n = iters / 4 + 1;
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < n; ++i) { setup(c); f(g_ram[side], &c, &g_rt); }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
            }
        std::printf("BENCH ctrlWalk (one list, %u conditions through the core, %u callees in all, instant stand-ins) old %.1f new %.1f ns a call (best of 7)\n", conds, calls, ns[0], ns[1]);
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0, returned = 0, stopped = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(2);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        const bool r0 = runSide(0, oldB, c[0], log[0]);
        const bool r1 = runSide(1, newB, c[1], log[1]);
        returned += r0; stopped += !r0;
        ++done;
        bool ok = r0 == r1;
        if (!ok) std::printf("DIFF case %d: returned old %d new %d\n", cs, r0, r1);
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11 || (log[0][i] >> 48) == 0xC0DE) ++calls;
        if (r0 && r1) ok &= cmpRegs(c[0], c[1], cs);
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_entrySp, g_winHi, "caller frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (const auto &p : kPages) ok &= cmpRegion(p[0], p[1], "page", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_winLo, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
        else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    }
    std::printf("RESULT %u %u %u %u %u %u 0\n", done, bad, calls, hazardN, returned, stopped);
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
    print('  %-28s %6d cases, %d differ' % ('ctrlWalk', tot[0], tot[1]))
    print('%d callee calls (%d cases with callee hazard writes), %d runs returned, %d stopped at their call limit' % tuple(tot[2:6]))
    print('nb40_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
