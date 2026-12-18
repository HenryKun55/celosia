#!/usr/bin/env python3
"""nb41_ctrlcond_check.py (round NB41, docs/decomp_nb41.md): game/overrides/ctrl_cond.cpp (manager_sub_010C7B28 0x10c7b28, one
condition of a character's control definition: the slot's function ctrl_cond::cond and the direct core
decomp_ctrldef::d3c::condD3Core that ctrl_walk.cpp / reactions.cpp call), host C++, against the file it replaces:
decomp_ctrldef.cpp at git 4a6223c1 (nb40): the slot's function there is condSw (d1native on: the release; the D3 core, else
round 49's fast body or, fastnative off 1 in 3, the reference body), its direct core the D3 core. Old and new compiled for the
host into one driver (the new file's decomp_ctrldef namespace renamed new_ctrldef for it); each job alternates the host's
default float mode and the game thread's. --cases N: N cases.

A case: one world, then 1..4 calls, each of the slot's function (3 in 4) or of the direct core (1 in 4: its result, condition
bit and f0 compared when it is not -1, and -1 on both sides or neither), with a fresh condition and entry registers.

The world: an arena (0x20000..0x2c000, low so that a pointer read as a count stays small) of words from a small pool (24
node addresses in the arena, 1 in 3 with bit 31 set; the counts 0..5, -1, -2; the class types 9 / 0x16; float bits:
+-0, +-1, 50, -50, 179, -180, -181, -10000, -10001, 1e4, 3e38, the largest, denormals, infinities, NaNs; 1 in 12 any word),
so that a record, a class, an owner or a layout often equals another; the word 0x1e0ed4 (the empty list) a pool word, the
clear count 0x11e0074, the lui / lw pair at 0x10c7ed0 / 0x10c7ed8 naming an arena word. The condition: a node with its type
(2..0x83 uniform; 1 in 16 outside: 0, 1, 0x84, 0xffffffff; 1 in 4 of
the others one of 0x5b / 0x5c / 0x4c / 0x47 / 0x56 / 0x55 / 0x45 / 0x28 / 0x59, the kinds with the most branches), the bounds (the float pool), a packed link whose header is a
pool word 0..0x1fc bytes back, s4 / s5 (0, 1, -1, small, a node, any 64 bits), the sense 0 / 1. a0 a node (1 in 8 any upper
half), a1 / a2 nodes; half the time fields the cases compare planted: the target t0 + 0x960 = a0 or 0, sub-animations (a count
0..4, entries with +0x44 = -2), a0's class type and its +0x950 = a0 or a node, the mode t0 + 0x260 in 0..6, the status pair
a2 + 0x1a8 = 0 / + 0x1a4 = -1. sp a stack slot below 0x1f00000.

Callees (GetGeometryPointerSurfaceAttribute / SlopeDegree / Object, isysGroupForFirst / Next / Exit, GetScrLwsOriClass,
GetLayoutClass): a stand-in both sides share. Recorded: target, ra, sp, a0, a1, a hash of the arena and the frame. Then from
a generator seeded by that record: SurfaceAttribute writes 8 bytes at a0 (a mask pool word); SlopeDegree sets f0 (the float
pool); v0 a node, 0, or (GetGeometryPointerObject) the case's a0; isysGroupForNext 0 one time in 3; (half the cases
"quiet") the caller-saved registers, f0..f19 and fcr31 scrambled.

Compared: the call records in order; after each call of the slot's function v0, pc, ra, sp, s0-s7, gp, fp, f0-f31, fcr31's
condition bit (nb_abi: the callers read v0 only; the rest is what the old body leaves); after the sequence the arena, the
stack window around the frame, and every 16th case all 32 MB.

Coverage: what llvm-cov lists as not taken is in the direct core's instantiation (evaluate<false>), where it cannot be: its
ranges are always loaded (only Slope28 passes loaded false), the kinds past ByteZero return -1 before the switch (its
default), no case sets the abort word; the inner switch's default (every kind past ByteZero has its case) cannot run in
either; makeIndexTable / everyType run at compile time.

usage: nb41_ctrlcond_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb34_rootdyn_check as RD  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402

OLD_REV = '4a6223c1'  # nb40
F = 'ctrl_cond.cpp'
NEWS = (F,)
TAG = 'ctrlcond'
NRES = 10

MUTANTS = {  # (file, text, replacement)
    1: (F, "        const Case *k = type - 2u < 0x82u ? &kCases[kIndex.at[type] - 1u] : &kOutOfRange;", "        const Case *k = type - 2u < 0x83u && kIndex.at[type] ? &kCases[kIndex.at[type] - 1u] : &kOutOfRange;"),
    2: (F, "            if (k->kind == Surface || k->kind > ByteZero)", "            if (k->kind > ByteZero)"),
    3: (F, "        st.cb = k20 < kKeyZero; // the prologue's last compare (f20 < 0)", "        st.cb = k21 < kKeyZero; // the prologue's last compare (f20 < 0)"),
    4: (F, "        b &= 0u - static_cast<uint32_t>((b & 0x7F800000u) != 0u);", "        b &= 0xFFFFFFFFu;"),
    5: (F, "    constexpr uint32_t kKeyMinus10000 = ~0xC61C4000u,", "    constexpr uint32_t kKeyMinus10000 = ~0xC61C3C00u,"),
    6: (F, "kKeyMinus180 = ~0xC3340000u,", "kKeyMinus180 = ~0xC3330000u,"),
    7: (F, "            return k->preByte ? g.byte(b) == 0u : g.word(b) == 0u;", "            return k->preByte ? g.word(b) == 0u : g.word(b) == 0u;"),
    8: (F, "                low = cmp(lowStrict ? klo < kx : klo <= kx);", "                low = cmp(lowStrict ? klo <= kx : klo <= kx);"),
    9: (F, "                high = cmp(highStrict ? kx < khi : kx <= khi);", "                high = cmp(highStrict ? kx <= khi : kx <= khi);"),
    10: (F, "            if (!(k21 < bound))\n            {\n                if (loaded)", "            if (!(k20 < bound))\n            {\n                if (loaded)"),
    11: (F, "                s1 = k->preTrue;", "                s1 = false;"),
    12: (F, "bits(f20 * f20), bits(f21 * f21), true);", "bits(f20 * f20), bits(f21), true);"),
    13: (F, "            s1 = ((static_cast<int64_t>(dword(g, a0 + 0x78u) << k->shift) >> 32) & 1) != 0;", "            s1 = ((static_cast<int64_t>(dword(g, a0 + 0x78u) << k->shift) >> 31) & 1) != 0;"),
    14: (F, "            s1 = k->byte ? g.byte(base(k->base) + k->off) != 0u : g.word(base(k->base) + k->off) != 0u;", "            s1 = g.word(base(k->base) + k->off) != 0u;"),
    15: (F, "        return static_cast<int64_t>(s5) >= 0 ? v == s5 : v != 0u;", "        return static_cast<int64_t>(s5) > 0 ? v == s5 : v != 0u;"),
    16: (F, "            s1 = g.byte(base(k->base) + k->off) == 0u;", "            s1 = g.byte(base(k->base) + k->off) != 0u;"),
    17: (F, "(1ull << (g.word(record(g, c) + 4u) & 63u))", "(1ull << (g.word(record(g, c) + 4u) & 31u))"),
    18: (F, "        if (owner == 0u || owner == g.word(0x001E0ED4u))", "        if (owner == 0u)"),
    19: (F, "        return g.word(owner + 0x10u) + static_cast<uint32_t>(index * size);", "        return g.word(owner + 0x10u) + static_cast<uint32_t>(index);"),
    20: (F, "        const uint32_t at = c + 0x14u, t4 = g.word(at), off = t4 & 0x3FFFFu;", "        const uint32_t at = c + 0x14u, t4 = g.word(at), off = t4 & 0x1FFFFu;"),
    21: (F, "            s1 = g.word(charClass(g, target) + 0x750u) == record(g, c);", "            s1 = g.word(target + 0x750u) == record(g, c);"),
    22: (F, "        return (t == 9u || t == 0x16u) ? o + 0x90u : 0u;", "        return (t == 9u) ? o + 0x90u : 0u;"),
    23: (F, "            s1 = static_cast<uint32_t>(a0In64) != g.word(t0 + 0x960u) ? true : g.word(a2 + 0x1ECu) != 0u;", "            s1 = g.word(a2 + 0x1ECu) != 0u;"),
    24: (F, "            s1 = static_cast<int64_t>(static_cast<int32_t>(g.word(t1 + 0xA4u))) == static_cast<int64_t>(s4);", "            s1 = g.word(t1 + 0xA4u) == static_cast<uint32_t>(s4);"),
    25: (F, "                if (g.word(e + 0x44u) != 0xFFFFFFFEu && g.word(e + 4u) == s0)", "                if (g.word(e + 4u) == s0)"),
    26: (F, "            for (int32_t i = 0; i < n; ++i, e += 0x80u)", "            for (int32_t i = 0; i < n; ++i, e += 0x40u)"),
    27: (F, "            if (static_cast<int64_t>(s4) < 0)\n            {\n                s1 = true;", "            if (static_cast<int64_t>(s4) < 0)\n            {\n                s1 = false;"),
    28: (F, "                    t.set(5, k->base == 1 ? t6 + 0x10u : t0 + k->off);", "                    t.set(5, t0 + k->off);"),
    29: (F, "                    st.call(kSurfaceAttribute, k->jalSite + 8u);", "                    st.call(kSurfaceAttribute, k->jalSite + 4u);"),
    30: (F, "                    s1 = maskTest(dword(g, st.sp + k->frameAt), s4, s5);", "                    s1 = maskTest(dword(g, st.sp), s4, s5);"),
    31: (F, "                    s1 = g.word(t0 + (static_cast<uint32_t>(s4) << 2) + 0x111Cu) == record(g, c);", "                    s1 = g.word(t0 + (static_cast<uint32_t>(s4) << 3) + 0x111Cu) == record(g, c);"),
    32: (F, "                    s1 = g.byte(t0 + 0xC2Bu) != 0u;", "                    s1 = true;"),
    33: (F, "                    if (cmp(b4 ? k1 <= key(st.f0) : key(st.f0) <= k1))", "                    if (cmp(b4 ? k1 < key(st.f0) : key(st.f0) <= k1))"),
    34: (F, "                    st.f0 = g.word(t0 + (b4 ? 0x5DCu : 0x5D8u));", "                    st.f0 = g.word(t0 + (b4 ? 0x5D8u : 0x5D8u));"),
    35: (F, "                    if (sx(o) == a0In64)", "                    if (o == static_cast<uint32_t>(a0In64))"),
    36: (F, "                        s1 = md == 5 || md == 0 || md == 2 || md == 4;", "                        s1 = md == 5 || md == 0 || md == 2;"),
    37: (F, "                        s1 = s4 == sx(static_cast<uint32_t>(md)); // xor; sltiu 1", "                        s1 = static_cast<uint32_t>(s4) == static_cast<uint32_t>(md); // xor; sltiu 1"),
    38: (F, "                        s1 = md == 1 || md == 3 || md == 2 || md == 4;", "                        s1 = md == 1 || md == 3 || md == 2;"),
    39: (F, "                    s1 = static_cast<int32_t>(g.word(0x011E0074u)) >= static_cast<int32_t>(static_cast<uint32_t>(s4));", "                    s1 = g.word(0x011E0074u) >= static_cast<uint32_t>(s4);"),
    40: (F, "                    if (g.word(t1 + 0xA8u) == 0u && g.word(t1 + 0xA4u) == 0xFFFFFFFFu)", "                    if (g.word(t1 + 0xA8u) == 0u)"),
    41: (F, "                        lo = cmp(k20 <= kx);", "                        lo = cmp(k20 < kx);"),
    42: (F, "                        hi = cmp(kx <= k21);", "                        hi = cmp(kx < k21);"),
    43: (F, "                        lo = cmp(key(sq(b20)) <= k1);", "                        lo = cmp(k20 <= k1);"),
    44: (F, "                    st.f0 = g.word(t0 + (t19 ? 0x688u : 0xEE8u));", "                    st.f0 = g.word(t0 + (t19 ? 0x68Cu : 0xEE8u));"),
    45: (F, "                    abort = v == 0;\n", "                    abort = v < 0;\n"),
    46: (F, "                    s1 = range(bits(t.f(0)), F180, false, false, b20, b21, false);", "                    s1 = range(bits(t.f(0)), F180, false, false, b20, b21, true);"),
    47: (F, "                    st.call(kSlopeDegree, 0x010C8608u);", "                    st.call(kSlopeDegree, 0x010C8600u);"),
    48: (F, "                    s1 = range(bits(toFloat(static_cast<int32_t>(g.word(a0 + 0xCu)))), F180, true, false, b20, b21, true);", "                    s1 = range(bits(toFloat(static_cast<int32_t>(g.word(a0 + 0xCu)))), F180, false, false, b20, b21, true);"),
    49: (F, "                    s1 = range(g.word(g.word(t0 + 0x19Cu) + 0x88u), F10000, true, true, b20, b21, true);", "                    s1 = range(g.word(g.word(t0 + 0x19Cu) + 0x88u), F10000, true, false, b20, b21, true);"),
    50: (F, "            if (!f0FromCtx)\n                t->setF(0, fromBits(f0));\n            t->c->fcr31", "            t->c->fcr31"),
    51: (F, "            cb = (t->c->fcr31 & 0x800000u) != 0u;\n            f0FromCtx = true;", "            f0FromCtx = true;"),
    52: (F, "                            s3 = sx(v + 0x20u);", "                            s3 = v + 0x20u;"),
    53: (F, "                    if (g.word(static_cast<uint32_t>(s3) + 0x124u) == 0u)\n                        s3 = 0u;", "                    if (g.word(static_cast<uint32_t>(s3) + 0x120u) == 0u)\n                        s3 = 0u;"),
    54: (F, "                        if (v != 0u && g.word(v + 0x144u) != 0u)", "                        if (g.word(v + 0x144u) != 0u)"),
    55: (F, "                            s7 = geo == a0In64; // xor; movn", "                            s7 = static_cast<uint32_t>(geo) == static_cast<uint32_t>(a0In64); // xor; movn"),
    56: (F, "                            t.set64(4, geo);", "                            t.set(4, static_cast<uint32_t>(geo));"),
    57: (F, "                                if (v != 0u && sx(v + 0x20u) == lc)", "                                if (sx(v + 0x20u) == lc)"),
    58: (F, "                        s1 = maskTest(dword(g, st.sp), s4, s5);\n                    }\n                    else\n                        abort = true;", "                        s1 = maskTest(dword(g, st.sp), s4, s5);\n                    }\n                    else\n                        abort = false;"),
    59: (F, "                grp = st.call(kGroupNext, 0x010C7EA0u);", "                grp = st.call(kGroupNext, 0x010C7EA8u);"),
    60: (F, "        if (fp != 0u)\n        {\n            t.set(4, fp);", "        if (fp != 1u)\n        {\n            t.set(4, fp);"),
    61: (F, "        return abort ? 0 : ((g.word(c + 0x28u) == 0u ? !s1 : s1) ? 1 : 0);", "        return abort ? 1 : ((g.word(c + 0x28u) == 0u ? !s1 : s1) ? 1 : 0);"),
    62: (F, "        st.sp = sp - 0xB0u;", "        st.sp = sp - 0xA0u;"),
    63: (F, '            if (!st.f0FromCtx)\n                t.setF(0, fromBits(st.f0));', '            t.setF(0, fromBits(st.f0));'),
    64: (F, "            if (r >= 0)\n            {\n                cBit = st.cb;", "            if (r >= 0)\n            {\n                cBit = !st.cb;"),
    65: (F, "                        const uint64_t s2 = st.call(kScrLwsOriClass, 0x010C7DC8u);", "                        const uint64_t s2 = st.call(kLayoutClass, 0x010C7DC8u);"),
    66: (F, "                            uint32_t e = g.word(s2l + 0x1200u); // the jal's delay slot: before the call", "                            uint32_t e = g.word(s2l + 0x11F8u); // the jal's delay slot: before the call"),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kD1Native = 1 };
    extern bool g_sw[4];
    extern bool g_fast;
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool fastNativeOn() { return g_fast; }
    inline bool hotListOn() { return true; }
    PS2Runtime::RecompiledFunction guestFunction(PS2Runtime *, uint32_t);
    struct NativeCount
    {
        explicit NativeCount(const char *) {}
        void hit() {}
    };
}
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
'''


def old_body():
    """decomp_ctrldef.cpp at nb40: round 11's body with rounds 43 / NB13's cases, round 49's fast path, round D3's core"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_ctrldef.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def gen_body():
    return ''


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00020000u, kArenaSize = 0xC000u;
static uint8_t *g_ram[2];
static int g_side;
static uint32_t g_entrySp;
static bool g_quiet, g_bench, g_dbg;
static uint64_t g_a0;
namespace sotc_decomp { bool g_sw[4]; bool g_fast; }
static PS2Runtime::RecompiledFunction g_slot;
namespace sotc_decomp { PS2Runtime::RecompiledFunction guestFunction(PS2Runtime *, uint32_t) { return g_slot; } }
static uint32_t g_nodes[24];
static std::vector<uint64_t> *g_log;
#include <map>
static std::map<uint32_t, unsigned> g_tgt;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32c(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void put64(uint8_t *ram, uint32_t a, uint64_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 8); }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567;
    for (uint32_t a = lo; a + 8 <= hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
static const uint32_t kFloats[] = {0x00000000u, 0x80000000u, 0x3F800000u, 0xBF800000u, 0x42480000u, 0xC2480000u, 0x43330000u, 0xC3340000u,
                                   0xC3350000u, 0xC61C4000u, 0xC61C4400u, 0x461C4000u, 0x7E61F9F6u, 0x7F7FFFFFu, 0x00000001u, 0x80400000u,
                                   0x7F800000u, 0xFF800000u, 0x7FC00000u, 0xFFFFFFFFu, 0x3F000000u, 0x41200000u, 0xC1200000u, 0x5F800000u};
static uint32_t node(Rng &r) { return g_nodes[r.small(24)]; }
static uint32_t poolWord(Rng &r)
{
    switch (r.small(12))
    {
    case 0: case 1: case 2: case 3: return node(r);
    case 4: case 5: { static const uint32_t small[] = {0, 1, 2, 3, 4, 5, 0xFFFFFFFFu, 0xFFFFFFFEu}; return small[r.small(8)]; }
    case 6: return r.chance(2) ? 9u : 0x16u;
    case 7: case 8: case 9: return kFloats[r.small(24)];
    case 10: return r.small(2) ? 0u : 1u;
    default: return r.u32();
    }
}
static uint64_t pool64(Rng &r)
{
    switch (r.small(7))
    {
    case 0: return 0u;
    case 1: return 1u;
    case 2: return ~0ull;
    case 3: return r.small(8);
    case 4: return (uint64_t)node(r);
    case 5: return 1ull << r.small(64);
    default: return r.next();
    }
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (int i = 0; i < 24; ++i) g_nodes[i] = (kArena + 0x400u * r.small(40) + 0x10u * r.small(0x40)) | (r.chance(3) ? 0x80000000u : 0u);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, poolWord(r));
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 8) if (r.chance(8)) put64(ram, a, pool64(r));
    put32(ram, 0x001E0ED4u, r.chance(3) ? 0u : poolWord(r));
    put32(ram, 0x011E0074u, poolWord(r));
    const uint32_t target = kArena + 4u * r.small(kArenaSize / 4u);
    put32(ram, 0x010C7ED0u, 0x3C030000u | ((target + 0x8000u) >> 16));
    put32(ram, 0x010C7ED8u, 0x8C630000u | (target & 0xFFFFu));
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}
// A fresh condition at a node: the type, the bounds, the link, s4 / s5, the sense.
static uint32_t makeCond(Rng &r)
{
    const uint32_t c = node(r) & 0x7FFFFFF0u;
    uint32_t type;
    if (r.chance(16)) { static const uint32_t out[] = {0, 1, 0x84, 0xFFFFFFFFu}; type = out[r.small(4)]; }
    else if (r.chance(4)) { static const uint32_t rare[] = {0x5b, 0x5c, 0x4c, 0x4c, 0x47, 0x56, 0x55, 0x45, 0x28, 0x59}; type = rare[r.small(10)]; } // (the kinds with the most branches)
    else type = 2u + r.small(0x82);
    const uint32_t lnk = r.chance(8) ? 0u : ((r.small(0x1000) << 18) | (4u * r.small(0x80)));
    uint8_t *ram = g_ram[0];
    put32(ram, c, type);
    put32(ram, c + 4u, r.chance(10) ? r.u32() : kFloats[r.small(24)]);
    put32(ram, c + 0xCu, r.chance(10) ? r.u32() : kFloats[r.small(24)]);
    put32(ram, c + 0x14u, lnk);
    put64(ram, c + 0x18u, (type == 0x5Bu || type == 0x5Cu) && r.chance(2) ? r.small(3) : pool64(r)); // (the modes' s4 0 / 1 / 2 often)
    put64(ram, c + 0x20u, r.chance(4) ? ~0ull - r.small(4) : pool64(r));
    put32(ram, c + 0x28u, r.chance(2) ? 0u : (r.chance(4) ? r.u32() : 1u));
    return c;
}

// ---- the callees ------------------------------------------------------------------------------------------------------
static void scramble(R5900Context *c, Rng &r)
{
    if (g_quiet) return;
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(2) ? kFloats[r.small(24)] : r.u32());
    c->fcr31 = r.u32();
    c->hi = r.next(); c->lo = r.next();
}
struct Runaway {};
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, target == 0x001C76D0u ? 0u : (uint64_t)g_nodes[0]); return; }
    std::vector<uint64_t> &L = *g_log;
    if (L.size() > 400000) throw Runaway{};
    if (g_side == 0) ++g_tgt[target & 0xFFFFFFu];
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    L.push_back(GPR_U64(c, 4)); L.push_back(GPR_U64(c, 5));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, g_entrySp - 0x200u, g_entrySp + 0x40u));
    if (g_dbg) std::printf("DIFF dbg side %d target %08x ra %08x sp %08x a0 %016llx a1 %016llx\n", g_side, target, ra, sp, (unsigned long long)GPR_U64(c, 4), (unsigned long long)GPR_U64(c, 5));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    Rng r{seed | 1};
    scramble(c, r);
    uint64_t v0;
    switch (target)
    {
    case 0x01132AF0u: put64(ram, GPR_U32(c, 4), pool64(r)); v0 = r.next(); break; // SurfaceAttribute: the 8 bytes at a0
    case 0x011327F8u: c->f[0] = bitsf(r.chance(8) ? r.u32() : kFloats[r.small(24)]); v0 = r.next(); break;
    case 0x011329C0u: v0 = r.chance(3) ? g_a0 : (r.chance(6) ? 0u : sxd(node(r))); break;
    case 0x001C76D0u: v0 = r.chance(3) ? 0u : sxd(node(r)); break;
    case 0x001C77B8u: v0 = r.next(); break;
    case 0x010F1A20u: v0 = r.chance(6) ? 0u : sxd(node(r) + (r.chance(2) ? 0x20u : 0u)); break; // GetLayoutClass (a layout's +0x20 half the time)
    default: v0 = r.chance(3) ? 0u : (r.chance(8) ? r.next() : sxd(node(r))); break;
    }
    SET_GPR_U64(c, 2, v0);
}
static PS2Runtime g_rt;
'''

TAIL = r'''
#include <unistd.h>
namespace oldc = decomp_ctrldef;
struct Op { bool core; uint32_t c; uint64_t r[32][2]; float f[32]; uint32_t fcr31; bool hot; };
static void setup(R5900Context &c, const Op &op)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], op.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = op.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = _mm_set_ps((float)i, 2.0f, 1.0f, 0.5f);
    c.fcr31 = op.fcr31;
    c.pc = 0x010C7B28u;
}
static void makeOp(Rng &r, Op &op)
{
    op.core = r.chance(4);
    op.hot = r.chance(2);
    for (int i = 0; i < 32; ++i) { op.r[i][0] = r.next(); op.r[i][1] = r.next(); }
    op.r[0][0] = op.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) op.f[i] = bitsf(r.u32());
    op.fcr31 = r.u32();
    op.r[29][0] = sxd(g_entrySp);
    op.r[31][0] = sxd(0x01000000u + 4u * r.small(0x100000u));
    op.r[4][0] = r.chance(8) ? ((r.next() & ~0xFFFFFFFFull) | node(r)) : sxd(node(r));
    op.r[5][0] = sxd(node(r));
    op.r[6][0] = sxd(node(r));
    op.c = makeCond(r);
    op.r[7][0] = sxd(op.c);
    // fields the cases compare planted half the time (an owner, sub-animations, a class pair, a mode, a status pair)
    if (r.chance(2))
    {
        uint8_t *ram = g_ram[0];
        const uint32_t a0 = (uint32_t)op.r[4][0], t0 = (uint32_t)op.r[5][0], a2 = (uint32_t)op.r[6][0];
        if (r.chance(3)) put32(ram, t0 + 0x960u, r.chance(3) ? 0u : a0);
        if (r.chance(2)) { const uint32_t e = node(r); put32(ram, t0 + 0x3FCu, r.small(5)); put32(ram, t0 + 0x30Cu, e); for (uint32_t i = 0; i < 4; ++i) if (r.chance(2)) put32(ram, e + 0x80u * i + 0x44u, 0xFFFFFFFEu); }
        if (r.chance(2)) { ram[(a0 + 8u) & PS2_RAM_MASK] = r.chance(2) ? 9u : 0x16u; put32(ram, a0 + 0x90u + 0x950u, r.chance(3) ? a0 : node(r)); }
        put32(ram, t0 + 0x260u, r.small(7));
        if (r.chance(2)) put32(ram, a2 + 0x1A8u, 0u);
        if (r.chance(2)) put32(ram, a2 + 0x1A4u, 0xFFFFFFFFu);
    }
}
static unsigned g_runaway;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static void after(const R5900Context &c)
{
    std::vector<uint64_t> &L = *g_log;
    L.push_back(0xAF7E000000000000ULL);
    L.push_back(c.pc);
    for (int r : {2, 16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) { uint64_t w[2]; std::memcpy(w, &c.r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 0; f < 32; ++f) L.push_back(fbits(c.f[f]));
    L.push_back((c.fcr31 >> 23) & 1u);
}
static int runCore(int side, uint8_t *ram, const Op &op, bool &cb, uint32_t &f0)
{
    const d1::Mem m{ram};
    const uint32_t a0 = (uint32_t)op.r[4][0], t0 = (uint32_t)op.r[5][0], a2 = (uint32_t)op.r[6][0];
    return side ? new_ctrldef::d3c::condD3Core(m, a0, t0, a2, op.c, op.hot, cb, f0) : oldc::d3c::condD3Core(m, a0, t0, a2, op.c, op.hot, cb, f0);
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    if (std::getenv("NB41_CASE")) setvbuf(stdout, nullptr, _IONBF, 0);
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
    sotc_decomp::g_sw[sotc_decomp::kD1Native] = true; // the release
    if (iters > 0)
    {
        g_bench = true;
        sotc_decomp::g_fast = true;
        Rng r{0x5EEDULL};
        makeWorld(r);
        g_entrySp = 0x01F00000u;
        struct { const char *name; uint32_t type; bool core; } kinds[] = {
            {"slot function, a range (type 0x05)", 0x05u, false}, {"slot function, a mask (type 0x04)", 0x04u, false},
            {"slot function, a bit (type 0x65)", 0x65u, false}, {"slot function, the -10000 inline range (type 0x0e)", 0x0Eu, false},
            {"slot function, the surface attribute call (type 0x58)", 0x58u, false},
            {"direct core, a range (type 0x05)", 0x05u, true}, {"direct core, a mask (type 0x04)", 0x04u, true}};
        for (auto &kd : kinds)
        {
            Op op;
            makeOp(r, op);
            put32(g_ram[0], op.c, kd.type); put32(g_ram[0], op.c + 4u, 0xC2480000u); put32(g_ram[0], op.c + 0xCu, 0x42480000u);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            put32(g_ram[0], (uint32_t)op.r[5][0] + 0xA8u, 1u); put32(g_ram[1], (uint32_t)op.r[5][0] + 0xA8u, 1u); // (0x58's pre-test word set)
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    g_side = side;
                    R5900Context c;
                    setup(c, op);
                    const R5900Context c0 = c;
                    uint8_t *rm = g_ram[side];
                    int sink = 0;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                    {
                        if (kd.core) { bool cb; uint32_t f0; sink += runCore(side, rm, op, cb, f0); continue; }
                        for (int q : {4, 5, 6, 7, 29, 31}) c.r[q] = c0.r[q];
                        (side ? ctrl_cond::cond : oldc::condSw)(rm, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                    if (sink == 12345) std::printf(" ");
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same condition every call; best of 7)\n", kd.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, cores = 0, coreDone = 0, aborted = 0, slowRef = 0, ready = 0;
    unsigned kinds[2] = {0, 0};
    for (int cs = 0; cs < cases; ++cs)
    {
        g_quiet = g_rng.chance(2);
        sotc_decomp::g_fast = !g_rng.chance(3);
        slowRef += !sotc_decomp::g_fast;
        makeWorld(g_rng);
        g_entrySp = 0x01F00000u - 0x40u * g_rng.small(64);
        for (uint32_t a = g_entrySp - 0x400u; a < g_entrySp + 0x400u; a += 4) { const uint32_t v = poolWord(g_rng); put32(g_ram[0], a, v); put32(g_ram[1], a, v); }
        const int nOps = 1 + (int)g_rng.small(4);
        Op ops[4];
        for (int k = 0; k < nOps; ++k) makeOp(g_rng, ops[k]);
        // (makeCond wrote both sides: the conditions are the same; the world copy for side 1 again)
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        g_dbg = std::getenv("NB41_CASE") && std::atoi(std::getenv("NB41_CASE")) == cs;
        // the direct core's gate: the slot holds cond or not
        g_slot = g_rng.chance(2) ? &ctrl_cond::cond : nullptr;
        ready += new_ctrldef::condD3Ready(&g_rt) == (g_slot == &ctrl_cond::cond);
        std::vector<uint64_t> log[2];
        for (int side = 0; side < 2; ++side)
        {
            g_side = side;
            g_log = &log[side];
            for (int k = 0; k < nOps; ++k)
            {
                g_a0 = ops[k].r[4][0];
                if (ops[k].core)
                {
                    bool cb = false;
                    uint32_t f0 = 0x12345678u;
                    const int r = runCore(side, g_ram[side], ops[k], cb, f0);
                    log[side].push_back(0xC07E000000000000ULL | (uint32_t)r);
                    if (r >= 0) { log[side].push_back(cb); log[side].push_back(f0); }
                    if (side == 0) { ++cores; coreDone += r >= 0; }
                    continue;
                }
                R5900Context c;
                setup(c, ops[k]);
                try { (side ? ctrl_cond::cond : oldc::condSw)(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; break; }
                after(c);
                if (side == 0) ++kinds[GPR_U64(&c, 2) != 0];
            }
        }
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i)
            if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_entrySp - 0x400u, g_entrySp + 0x400u, "stack", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        if (!ok)
        {
            ++bad;
            std::printf("DIFF   case %d ops:", cs);
            for (int k = 0; k < nOps; ++k) std::printf(" %s type %x", ops[k].core ? "core" : "cond", get32c(g_ram[0], ops[k].c));
            std::printf(" (fast %d)\n", (int)sotc_decomp::g_fast);
            if (bad > 40) break;
        }
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
    }
    if (std::getenv("NB41_TGT")) for (auto &kv : g_tgt) std::printf("DIFF tgt %06x %u\n", kv.first, kv.second);
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u %u %u %u\n", done, bad, calls, kinds[1], kinds[0], cores, coreDone, slowRef, ready, 0u);
    return 0;
}
'''

EXTRA = ('%d guest calls; slot calls true %d / false %d; direct core calls %d (done %d, the others -1); cases on the reference '
         'body (fastnative off) %d; gate checks right %d (%d)')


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
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H.d1_native())
    for h in ('host_kit.h',):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    srcs[F] = srcs[F].replace('namespace decomp_ctrldef', 'namespace new_ctrldef')
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    open(os.path.join(inc, 'gen_body.inc'), 'w').write(gen_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '').replace('static std::vector<uint64_t> *g_log;\n', '')
    head = head.replace('void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }\n', '')
    open(dsrc, 'w').write(head + WORLD + '#include "gen_body.inc"\n#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
    ap.add_argument('--seed', type=int, default=41)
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
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * NRES
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print(EXTRA % tuple(tot[2:NRES]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
