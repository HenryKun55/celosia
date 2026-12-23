#!/usr/bin/env python3
"""nb40_stage_check.py (round NB40, docs/decomp_nb40.md): game/overrides/stage_leaves.cpp (StageManagerCheckAreaExist 0x1365450,
manager_sub_01118340 0x1118340, GAMEUTIL_doit_interp_value_cntrl 0x1084450, GetSkeletonFocusNode 0x1100bd8), host C++, against
the bodies it replaces: decomp_hot47j.cpp at git 46a3c8fe (nb39), run through its slots' functions as the release runs them
(d1native and hotlist47 on: areaExistSw -> round D2's core, groundProbe, interpValueSw / skeletonFocusNodeSw -> round D3's
cores, each with its fall-back to round 47's body). The whole old file (its includes dropped) and the new one compiled for the
host into one driver (nb38_hot43a_check.py's build: the tree's ps2_runtime_macros.h, d1_native.h, host_kit.h, sse2neon;
-O1 -fno-strict-aliasing -ffp-contract=off -frounding-math); each job alternates the host's default float mode and the game
thread's. --cases N: N cases a function, each on its own world.

The world (both sides the same bytes):
  fn 0 area: the grid / cell table / all-areas globals (none 1 in 8 each; all-areas set 1 in 4), cell sizes realistic or odd
     (0, negative, Inf / NaN / denormal patterns), counts -1..12, sub-counts 0..8, the point in the grid or around it (odd bits
     1 in 40); each cell record's handle (no owner / an empty slot / the empty owner named by the lui / lw pair at
     0x13655e8 / ec / a real owner with its skeleton's stride and node array) and the sub-cell words (bits 1 / 2 random).
  fn 1 ground probe: the object (any 64-bit word), the layout class GetLayoutClass's stand-in returns (+0x158 / +0x164: two
     near-rotation matrices with a translation, aligned or not), the triangle (vertices, +0x30 the height), the result (+4
     around the computed height, +0x10 a point around the centroid, +0x20 a radius, +0x24 a depth), the collision DB (+0 its
     kind -2..7, +0x3c the ids, +0x40 the id table), the memset jal word at 0x11183f0.
  fn 2 interpolation: the value and control records (apart, the same, or overlapping by 4 / 8 bytes), the mode 1 or not, the
     previous mode 1 or not, t <= 0 / -0 / (0, 1) / >= 1 / NaN / odd, f12 equal to the previous target 1 in 4.
  fn 3 focus node: the record's handle as fn 0's (the empty owner's pair at 0x1100c08 / 0c).
  Entry registers random (GPRs at 128 bits, f0-f31 realistic or odd, VU0, ACC, Q, status, fcr31, hi / lo); sp in a window
  below 0x1f00000.

Callees (fn 1): a stand-in both sides share. It records what the callee can read by nb_abi's IN sets (tools/nb32kit/abi_q.py:
GetLayoutClass a0 / sp, ClipCollisionDirectCallBackOneObj a0-a3 / t0-t3 / gp / sp / vf9 / vf18 / vf28, GetGeometryPointer-
CollisionDB a0 / ra, manager_sub_011292F0 a0 / sp; the GPRs' low 64 bits: no h_ register is in them), f12-f15, hashes of the
world and of the frame's parts a callee can be given (the probe's start / result / end, sp + 0x60 .. 0xd0, and the caller's
frame above the entry sp), then from a generator seeded by that record: v0 (GetLayoutClass: the layout class or the second
class; the probe 0 / 1 / any / upper bits only; the DB any; the id the matching one half the time), one time in four a write
into a record the body reads later (the matrices, the triangle, the result, the DB's kind / ids / table, the start's y), the
probe's hit record at a0 (+0x44 its y) one time in two, the caller-saved registers scrambled (half the cases "quiet": v0
only). memset (the jal at 0x11183f0, the old body's call on its centroid) is libc: the stand-in zeroes a2 bytes at a0 and
returns a0, not recorded (the new code's centroid is host locals).

Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the low 8 KB, the globals' page,
the code pages, the caller's frame from the entry sp up) and, every 16th case, all 32 MB except the window below the entry sp
(the callee frames: dead after the return; the old bodies' frame words and the probe's records live there); pc; then every
register except what nb_abi says no caller reads (OUT & MAY less the callers' reads) and the new code does not write:
  fn 0: f0-f7, hi / lo, fcr31 (callers read v0)
  fn 1: at, v1, a0-a3, t0-t9, f0-f19, fcr31, hi / lo, ACC, vf5-vf8 / vf10 / vf14-vf17 (callers read nothing; the callees'
        IN sets name vf9.w / vf18.yzw / vf28.w, written by neither side)
  fn 2: f1-f3, fcr31 (callers read nothing; f0 / v0 kept)
  fn 3: hi / lo (callers read v0; a0 kept)

Not generated (written out as not proven): records or the stack outside main RAM (the old D2 / D3 cores sent those to round 47's
bodies with the runtime's slow paths; the new code reads the 32 MB block: heap records and the stack). Coverage: see the
round's notes (docs/decomp_nb40.md) for the old side's sides never walked and why.

usage: nb40_stage_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
F = 'stage_leaves.cpp'
NEWS = (F,)
NAMES = ('areaExist', 'groundProbe', 'interpValue', 'skeletonFocus')
NF = len(NAMES)
TAG = 'stage'

MUTANTS = {  # (file, text, replacement)
    1: (F, '        const uint32_t word = g.word(record), back = word & 0x3FFFFu;', '        const uint32_t word = g.word(record), back = word & 0x1FFFFu;'),
    2: (F, '        if (owner == 0u || owner == g.word(t.linked(hi, lo)))', '        if (owner == 0u)'),
    3: (F, '        return g.word(owner + 0x10u) + ((word >> 18) & 0xFFFu) * g.word(g.word(owner + 8u) + 0xCu);', '        return g.word(owner + 0x10u) + ((word >> 18) & 0x7FFu) * g.word(g.word(owner + 8u) + 0xCu);'),
    4: (F, '        if (grid == 0u || cells == 0u)\n            return 1u;', '        if (grid == 0u)\n            return 1u;'),
    5: (F, '        const float fromX = d1::sub(sizeX * static_cast<float>(countX) * 0.5f, g.flt(point));', '        const float fromX = d1::sub(sizeX * static_cast<float>(countZ) * 0.5f, g.flt(point));'),
    6: (F, '        const float fromZ = d1::add(g.flt(point + 8u), sizeZ * static_cast<float>(countZ) * 0.5f);', '        const float fromZ = d1::add(g.flt(point + 4u), sizeZ * static_cast<float>(countZ) * 0.5f);'),
    7: (F, '        if (cellX < 0 || cellZ < 0 || cellX >= countX || cellZ >= countZ)', '        if (cellX < 0 || cellZ < 0 || cellX > countX || cellZ >= countZ)'),
    8: (F, '        if (g.word(0x014663B8u) != 0u)\n            return 1u;', '        if (g.word(0x014663B8u) != 0u)\n            return 0u;'),
    9: (F, '        const float subSizeX = fdiv(sizeX, static_cast<float>(subX));', '        const float subSizeX = fdiv(sizeZ, static_cast<float>(subX));'),
    10: (F, '        const int32_t inX = toWord(fdiv(d1::sub(fromX, static_cast<float>(cellX) * sizeX), subSizeX));', '        const int32_t inX = toWord(fdiv(d1::sub(fromX, static_cast<float>(cellX) * sizeX), subSizeZ));'),
    11: (F, '        const uint32_t cell = static_cast<uint32_t>(cellZ) * static_cast<uint32_t>(countX) + static_cast<uint32_t>(cellX);', '        const uint32_t cell = static_cast<uint32_t>(cellX) * static_cast<uint32_t>(countZ) + static_cast<uint32_t>(cellZ);'),
    12: (F, '        return node != 0u && (g.word(sub * 0x3Cu + node + 4u) & 6u) != 0u ? 1u : 0u;', '        return node != 0u && (g.word(sub * 0x3Cu + node + 4u) & 2u) != 0u ? 1u : 0u;'),
    13: (F, '        const uint32_t node = focusNode(t, g, cell * 0x9Cu + cells + 8u, 0x013655E8u, 0x013655ECu);', '        const uint32_t node = focusNode(t, g, cell * 0x9Cu + cells + 4u, 0x013655E8u, 0x013655ECu);'),
    14: (F, '        t.set64(2, node == 0u ? ~0ull : sx(g.word(node + 8u)));', '        t.set64(2, node == 0u ? 0ull : sx(g.word(node + 8u)));'),
    15: (F, '        t.set(4, node);', '        t.set64(4, node);'),
    16: (F, '        const uint32_t node = focusNode(t, g, t.get32(4), 0x01100C08u, 0x01100C0Cu);', '        const uint32_t node = focusNode(t, g, t.get32(4), 0x013655E8u, 0x013655ECu);'),
    17: (F, '        if (g.word(control) != 1u)', '        if (g.word(control) == 0u)'),
    18: (F, '            if (before == 1u)\n                g.word(value, g.word(value + 4u));', '            if (before != 0u)\n                g.word(value, g.word(value + 4u));'),
    19: (F, '            if (!(k <= 0.0f))', '            if (!(k < 0.0f))'),
    20: (F, '                if (!(1.0f <= k) && !(target == prev))', '                if (!(1.0f <= k))'),
    21: (F, '                    now = d1::add(k * target, d1::sub(1.0f, k) * prev);', '                    now = d1::add(k * prev, d1::sub(1.0f, k) * target);'),
    22: (F, '        t.setF(0, g.flt(value + 4u));', '        t.setF(0, g.flt(value + 8u));'),
    23: (F, '            t.set64(2, sx(before));', '            t.set64(2, before);'),
    24: (F, '        const float height = lx(bc<1>(apply(matAt(g, g.word(layout + 0x158u)), _mm_set_ps(1.0f, 0.0f, g.flt(tri + 0x30u), 0.0f))));', '        const float height = lx(bc<1>(apply(matAt(g, g.word(layout + 0x164u)), _mm_set_ps(1.0f, 0.0f, g.flt(tri + 0x30u), 0.0f))));'),
    25: (F, '        if (!lt(height, g.flt(res + 4u)))', '        if (!le(height, g.flt(res + 4u)))'),
    26: (F, '        mid = sel<7>(mid, vmul(mid, splat(fromBits(0x3EAAAAAAu))));', '        mid = sel<15>(mid, vmul(mid, splat(fromBits(0x3EAAAAAAu))));'),
    27: (F, '            if (lt(far, s))\n                far = s;', '            if (lt(s, far))\n                far = s;'),
    28: (F, '        reach = fmul(reach, reach);', '        reach = fadd(reach, reach);'),
    29: (F, '        if (!le(lx(vadd(d2, bc<2>(d2))), reach))', '        if (!le(lx(vadd(d2, bc<1>(d2))), reach))'),
    30: (F, '        const V from = apply(matAt(g, g.word(layout + 0x158u)), sel<2>(mid, splat(g.flt(tri + 0x30u))));', '        const V from = apply(matAt(g, g.word(layout + 0x158u)), sel<4>(mid, splat(g.flt(tri + 0x30u))));'),
    31: (F, '        g.q(end, sel<2>(at, splat(fadd(lx(bc<1>(at)), -1000.0f))));', '        g.q(end, sel<2>(at, splat(fadd(lx(bc<1>(at)), -100.0f))));'),
    32: (F, '        t.set(10, 0x011292B0u);', '        t.set(10, 0x011292B4u);'),
    33: (F, '        t.call(0x0112CA30u, 0x011185ECu, sp);', '        t.call(0x0112CA30u, 0x011185ECu, sp + 0x10u);'),
    34: (F, '        if (t.get(2) != 0u)\n        {\n            t.set(4, hit);', '        if (t.get32(2) != 0u)\n        {\n            t.set(4, hit);'),
    35: (F, "            const bool same = static_cast<int32_t>(g.word(db)) < 4 ? id == g.half(ids)", "            const bool same = static_cast<int32_t>(g.word(db)) < 3 ? id == g.half(ids)"),
    36: (F, '                                                                   : sx(static_cast<uint32_t>(g.shalf((static_cast<uint32_t>(id) << 1) + g.word(db + 0x40u)))) == g.half(ids + 2u);',
         '                                                                   : sx(static_cast<uint32_t>(g.half((static_cast<uint32_t>(id) << 1) + g.word(db + 0x40u)))) == g.half(ids + 2u);'),
    37: (F, '            if (same && !le(g.flt(res + 0x24u), fsub(g.flt(start + 4u), g.flt(hit + 0x44u))))', '            if (same && !le(g.flt(res + 0x24u), fsub(g.flt(start + 4u), g.flt(hit + 0x40u))))'),
    38: (F, '        g.word(res + 4u, bits(height));\n        g.word(res, 1u);', '        g.word(res, 1u);'),
    39: (F, '        const uint32_t db = g.word(g.word(cls + 0x184u) + 0x20u), ids = g.word(db + 0x3Cu);', '        const uint32_t db = g.word(g.word(cls + 0x180u) + 0x20u), ids = g.word(db + 0x3Cu);'),
    40: (F, '            t.set64(2, 0u);\n            t.leave(ra, entrySp);', '            t.leave(ra, entrySp);'),
    41: (F, '        const V verts[3] = {v0, sel<7>(v0, vadd(v0, g.q(tri + 0x10u))), sel<7>(v0, vadd(v0, g.q(tri + 0x20u)))};', '        const V verts[3] = {v0, sel<7>(v0, vadd(v0, g.q(tri + 0x10u))), sel<7>(v0, vadd(v0, g.q(tri + 0x10u)))};'),
    42: (F, '        float reach = fadd(g.flt(res + 0x20u), ps2FpuSqrt(flags, far));', '        float reach = fadd(g.flt(res + 0x24u), ps2FpuSqrt(flags, far));'),
    43: (F, '        const V d = vsub(apply(matAt(g, g.word(layout + 0x164u)), g.q(res + 0x10u)), mid), d2 = vmul(d, d);', '        const V d = vsub(apply(matAt(g, g.word(layout + 0x158u)), g.q(res + 0x10u)), mid), d2 = vmul(d, d);'),
    44: (F, '        const uint32_t cls = layoutClass(0x01118594u);', '        const uint32_t cls = layout;'),
    45: (F, '        const V at = g.q(start);', '        const V at = from;'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList47 = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotList47On() { return g_sw[kHotList47]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
#define SOTC_DECOMP_FLOAT_FUNCTION(address, name, fn)
'''


def old_body():
    """decomp_hot47j.cpp at nb39: round 47's bodies, round D2 / D3's cores and the slots' dispatchers"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47j.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kGlobLo = 0x01466000u, kGlobHi = 0x01467000u;
static const uint32_t kCodes[3][2] = {{0x01365000u, 0x01366000u}, {0x01100000u, 0x01101000u}, {0x01118000u, 0x01119000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench;
static int g_fn, g_side;
static uint32_t g_top;
static uint32_t g_layout, g_cls, g_goodId, g_hitY;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4) + (r.chance(6) ? 4u * (1u + r.small(3)) : 0u);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putF(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }
static void putLink(uint32_t hi, uint32_t lo, uint32_t a)
{
    const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
    putCode(hi, 0x3C020000u | h); putCode(lo, 0x8C420000u | l);
}
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = (h ^ v) * 1099511628211ULL; }
    return h;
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
static void setArg(int reg, uint64_t v) { g_entry.r[reg][0] = v; }
static void frameWindow(Rng &r, uint8_t *ram)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x500u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    setArg(29, entrySp);
    setArg(31, r.chance(8) ? r.next() : sxd(0x01000000u + 4u * r.small(0x100000u)));
}
// a skeleton record's handle at h (low 18 bits back to the owner slot, bits 18..29 the index); the owner: +8 the skeleton (+0xc the
// stride), +0x10 the nodes; returns the node (0: none). nodeSize: the node bytes to fill.
static uint32_t g_emptyAt;
static uint32_t makeOwner(Rng &r, uint8_t *ram, uint32_t node, uint32_t index)
{
    const uint32_t stride = r.chance(6) ? 0x40u * r.small(3) : 0x40u + 0x10u * r.small(8);
    const uint32_t owner = alloc(r, 0x20u), skel = alloc(r, 0x10u);
    put32(ram, owner + 8u, skel);
    put32(ram, skel + 0xCu, stride);
    put32(ram, owner + 0x10u, node - index * stride);
    return owner;
}
static uint32_t makeHandle(Rng &r, uint8_t *ram, uint32_t h, uint32_t nodeSize)
{
    const int k = r.small(12);
    if (k == 0) { put32(ram, h, r.u32() & ~0x3FFFFu); return 0u; } // no owner
    // the slot: just before the record, or far back (bit 17 of the offset; inside the arena)
    const uint32_t back = (r.chance(4) && h - kArena > 0x30000u) ? 0x20000u + 4u * r.small(0x3000u) : 4u * (1u + r.small(8));
    const uint32_t slot = h - back;
    const uint32_t index = r.chance(4) ? 0x800u | r.small(0x800u) : r.small(6);
    put32(ram, h, back | (index << 18) | (r.chance(8) ? 0xC0000000u : 0u));
    if (k == 1) { put32(ram, slot, 0u); return 0u; }                    // an empty slot
    const uint32_t node = alloc(r, nodeSize + 0x10u);
    for (uint32_t a = node; a < node + nodeSize + 0x10u; a += 4) put32(ram, a, r.chance(2) ? r.small(8) : r.u32());
    if (k == 2) { put32(ram, slot, get32(ram, g_emptyAt)); put32(ram, get32(ram, g_emptyAt) + 0x10u, node - index * get32(ram, get32(ram, get32(ram, g_emptyAt) + 8u) + 0xCu)); return 0u; } // the empty owner
    const uint32_t owner = makeOwner(r, ram, r.chance(10) ? node | 0x80000000u : node, index);
    put32(ram, slot, owner);
    return node;
}
static void emptyOwner(Rng &r, uint8_t *ram, uint32_t hi, uint32_t lo)
{
    g_emptyAt = alloc(r, 16u);
    put32(ram, g_emptyAt, makeOwner(r, ram, alloc(r, 0x20u), 0u));
    putLink(hi, lo, g_emptyAt);
}

static float realistic(Rng &r, double lo, double hi) { return bitsf(val(r, lo, hi)); }

static void makeArea(Rng &r, uint8_t *ram)
{
    emptyOwner(r, ram, 0x013655E8u, 0x013655ECu);
    const uint32_t grid = r.chance(8) ? 0u : alloc(r, 0x50u);
    for (uint32_t a = kGlobLo; a < kGlobHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    put32(ram, 0x014663A8u, grid);
    put32(ram, 0x014663B8u, r.chance(4) ? (r.chance(2) ? 1u : r.u32()) : 0u);
    setArg(4, alloc(r, 0x10u));
    const uint32_t point = (uint32_t)g_entry.r[4][0];
    for (uint32_t a = point; a < point + 16u; a += 4) put32(ram, a, r.u32());
    if (!grid) return;
    for (uint32_t a = grid; a < grid + 0x50u; a += 4) put32(ram, a, r.u32());
    const int32_t cx = r.chance(10) ? -1 + (int32_t)r.small(2) : 1 + (int32_t)r.small(12), cz = r.chance(10) ? -1 + (int32_t)r.small(2) : 1 + (int32_t)r.small(12);
    const int32_t sx_ = r.chance(10) ? (int32_t)r.small(2) : 1 + (int32_t)r.small(8), sz_ = r.chance(10) ? (int32_t)r.small(2) : 1 + (int32_t)r.small(8);
    const float wx = r.chance(12) ? bitsf(oddBits(r)) : rf(r, 20, 500), wz = r.chance(12) ? bitsf(oddBits(r)) : rf(r, 20, 500);
    put32(ram, grid + 0x34u, cx); put32(ram, grid + 0x38u, cz); put32(ram, grid + 0x3Cu, sx_); put32(ram, grid + 0x40u, sz_);
    putF(ram, grid + 0x14u, wx); putF(ram, grid + 0x18u, wz);
    const double hx = (double)wx * (cx > 0 ? cx : 1) / 2, hzd = (double)wz * (cz > 0 ? cz : 1) / 2;
    putF(ram, point, r.chance(40) ? bitsf(oddBits(r)) : rf(r, -1.2 * hx, 1.2 * hx));
    putF(ram, point + 8u, r.chance(40) ? bitsf(oddBits(r)) : rf(r, -1.2 * hzd, 1.2 * hzd));
    if (r.chance(8)) { put32(ram, 0x014663ACu, 0u); return; }
    const uint32_t n = (uint32_t)((cx > 0 ? cx : 1) * (cz > 0 ? cz : 1));
    const uint32_t cells = alloc(r, n * 0x9Cu + 0x10u);
    put32(ram, 0x014663ACu, cells);
    for (uint32_t a = cells; a < cells + n * 0x9Cu + 0x10u; a += 4) put32(ram, a, r.u32());
    const uint32_t subs = (uint32_t)((sx_ > 0 ? sx_ : 1) * (sz_ > 0 ? sz_ : 1));
    for (uint32_t k = 0; k < n; ++k)
        if (!r.chance(4) && g_top + subs * 0x3Cu + 0x400u < kArena + kArenaSize - 0x8000u) makeHandle(r, ram, cells + 8u + k * 0x9Cu, subs * 0x3Cu + 8u);
}

static void putVec(uint8_t *ram, uint32_t a, float x, float y, float z, float w) { putF(ram, a, x); putF(ram, a + 4u, y); putF(ram, a + 8u, z); putF(ram, a + 12u, w); }
static void makeMatrix(Rng &r, uint8_t *ram, uint32_t m, float ty)
{
    const float ang = rf(r, -3.2, 3.2), c = std::cos(ang), s = std::sin(ang);
    putVec(ram, m, c, 0.0f, -s, 0.0f); putVec(ram, m + 16u, 0.0f, 1.0f, 0.0f, 0.0f); putVec(ram, m + 32u, s, 0.0f, c, 0.0f);
    putVec(ram, m + 48u, rf(r, -50, 50), ty, rf(r, -50, 50), 1.0f);
    if (r.chance(4)) for (int k = 0; k < 3; ++k) put32(ram, m + 4u * r.small(16), val(r, -2, 2));
    if (r.chance(10)) for (int k = 0; k < 2; ++k) put32(ram, m + 4u * r.small(16), oddBits(r));
}
static void makeGround(Rng &r, uint8_t *ram)
{
    putCode(0x011183F0u, 0x0C000000u | (0x001283D0u >> 2));
    setArg(4, r.chance(3) ? r.next() : sxd(alloc(r, 0x20u)));
    const uint32_t tri = alloc(r, 0x40u), res = alloc(r, 0x30u);
    setArg(5, r.chance(10) ? r.next() : sxd(tri)); setArg(6, r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | res : sxd(res));
    g_layout = alloc(r, 0x170u); g_cls = r.chance(3) ? alloc(r, 0x190u) : g_layout;
    for (uint32_t a = g_layout; a < g_layout + 0x170u; a += 4) put32(ram, a, r.u32());
    if (g_cls != g_layout) for (uint32_t a = g_cls; a < g_cls + 0x190u; a += 4) put32(ram, a, r.u32());
    const uint32_t m1 = alloc(r, 0x40u), m2 = r.chance(4) ? m1 : alloc(r, 0x40u);
    const float ty = rf(r, -20, 20);
    makeMatrix(r, ram, m1, ty);
    if (m2 != m1) makeMatrix(r, ram, m2, rf(r, -20, 20));
    put32(ram, g_layout + 0x158u, m1); put32(ram, g_layout + 0x164u, m2);
    const float h = r.chance(30) ? bitsf(oddBits(r)) : rf(r, -5, 5);
    const float x0 = rf(r, -50, 50), y0 = rf(r, -5, 5), z0 = rf(r, -50, 50);
    putVec(ram, tri, x0, y0, z0, rf(r, -2, 2));
    putVec(ram, tri + 0x10u, rf(r, -4, 4), rf(r, -1, 1), rf(r, -4, 4), rf(r, -2, 2));
    putVec(ram, tri + 0x20u, rf(r, -4, 4), rf(r, -1, 1), rf(r, -4, 4), rf(r, -2, 2));
    if (r.chance(20)) put32(ram, tri + 4u * r.small(12), oddBits(r));
    putF(ram, tri + 0x30u, h);
    putF(ram, res, rf(r, -1, 1)); put32(ram, res, r.small(3));
    putF(ram, res + 4u, r.chance(20) ? bitsf(oddBits(r)) : h + ty + rf(r, -2, 4));
    const float rad = r.chance(20) ? bitsf(oddBits(r)) : rf(r, 0, 4);
    // the result's point: near the centroid (through m2's inverse roughly: m2 is a rotation about y plus a translation)
    putVec(ram, res + 0x10u, rf(r, -60, 60), rf(r, -5, 5), rf(r, -60, 60), 1.0f);
    if (!r.chance(4))
    {
        // a point whose m2 image lands near the centroid: solve with the rotation's transpose
        const float mx = x0 + rf(r, -3, 3), mz = z0 + rf(r, -3, 3);
        const float c = bitsf(get32(ram, m2)), s = bitsf(get32(ram, m2 + 32u)), tx = bitsf(get32(ram, m2 + 48u)), tz = bitsf(get32(ram, m2 + 56u));
        const float px = mx - tx, pz = mz - tz;
        putVec(ram, res + 0x10u, c * px - s * pz, rf(r, -5, 5), s * px + c * pz, 1.0f);
    }
    putF(ram, res + 0x20u, rad);
    putF(ram, res + 0x24u, r.chance(20) ? bitsf(oddBits(r)) : rf(r, -1, 4));
    // the collision DB through the second class
    const uint32_t p = alloc(r, 0x30u), db = alloc(r, 0x50u), ids = alloc(r, 0x10u), table = alloc(r, 0x40u);
    put32(ram, g_cls + 0x184u, p); put32(ram, p + 0x20u, db);
    for (uint32_t a = db; a < db + 0x50u; a += 4) put32(ram, a, r.u32());
    put32(ram, db, (uint32_t)((int32_t)r.small(10) - 2));
    put32(ram, db + 0x3Cu, ids); put32(ram, db + 0x40u, table);
    for (uint32_t a = ids; a < ids + 0x10u; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = table; a < table + 0x40u; a += 4) put32(ram, a, r.u32());
    const uint32_t kind = get32(ram, db);
    if ((int32_t)kind < 4) g_goodId = get32(ram, ids) & 0xFFFFu;
    else
    {
        g_goodId = r.small(32);
        const uint16_t want = (uint16_t)get32(ram, ids + 2u);
        std::memcpy(ram + table + 2u * g_goodId, &want, 2);
    }
    if (r.chance(8)) g_goodId |= 0x10000u;
    g_hitY = fbits(h + ty - rf(r, -1, 5));
    hz(m1 + 4u * r.small(16), 0); hz(m2 + 52u, 0); hz(tri + 0x30u, 0); hz(res + 4u, 0); hz(res + 0x24u, 0); hz(res + 0x20u, 0);
    hz(db, 9); hz(ids, 0); hz(table + 2u * (g_goodId & 0x1Fu), 0); hz(g_cls + 0x184u, 0); hz(g_entry.sp - 0x110u + 0x64u, 0);
}
static void makeInterp(Rng &r, uint8_t *ram)
{
    const uint32_t value = alloc(r, 0x10u);
    const int k = r.small(8);
    const uint32_t control = k == 0 ? value : k == 1 ? value - 4u : k == 2 ? value + 8u : k == 3 ? value - 8u : alloc(r, 0x20u);
    for (uint32_t a = value - 0x10u; a < value + 0x20u; a += 4) put32(ram, a, val(r, -10, 10));
    if (k > 3) for (uint32_t a = control; a < control + 0x20u; a += 4) put32(ram, a, val(r, -10, 10));
    put32(ram, control, r.chance(2) ? 1u : r.small(4));
    put32(ram, control + 8u, r.chance(2) ? 1u : r.chance(3) ? r.u32() : r.small(4));
    if (r.chance(8)) put32(ram, control, r.u32());
    const int tk = r.small(7);
    putF(ram, control + 0x10u, tk == 0 ? rf(r, -2, 0) : tk == 1 ? -0.0f : tk == 2 ? 0.0f : tk == 3 ? rf(r, 1, 3) : tk == 4 ? bitsf(oddBits(r)) : rf(r, 0, 1));
    if (r.chance(10)) putF(ram, control + 0x10u, r.chance(2) ? 1.0f : bitsf(0x7FC00000u | r.small(16)));
    setArg(4, sxd(value)); setArg(5, sxd(control));
    if (r.chance(4)) g_entry.f[12] = bitsf(get32(ram, value));
}
static void makeFocus(Rng &r, uint8_t *ram)
{
    emptyOwner(r, ram, 0x01100C08u, 0x01100C0Cu);
    // (half the records high in the arena: an owner slot far back, bit 17 of the offset, stays inside it)
    const uint32_t rec = r.chance(2) ? alloc(r, 0x40u) + 0x20u : kArena + 0x3E000u + 16u * r.small(0x100u);
    for (uint32_t a = rec - 0x20u; a < rec + 0x20u; a += 4) put32(ram, a, r.u32());
    makeHandle(r, ram, rec, 0x10u);
    setArg(4, r.chance(8) ? r.next() & ~0xFFFFFFFFull | rec : sxd(rec));
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_nHazard = 0;
    g_top = kArena + 0x100u;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    for (int k = 0; k < 3; ++k) for (uint32_t a = kCodes[k][0]; a < kCodes[k][1]; a += 4) put32(ram, a, r.u32());
    randomRegs(r);
    frameWindow(r, ram);
    switch (g_fn)
    {
    case 0: makeArea(r, ram); break;
    case 1: makeGround(r, ram); break;
    case 2: makeInterp(r, ram); break;
    default: makeFocus(r, ram); break;
    }
    // the second side: the same bytes
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1] + kGlobLo, ram + kGlobLo, kGlobHi - kGlobLo);
    for (int k = 0; k < 3; ++k) std::memcpy(g_ram[1] + kCodes[k][0], ram + kCodes[k][0], kCodes[k][1] - kCodes[k][0]);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees (fn 1) -----------------------------------------------------------------------------------------------
struct Runaway {};
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    auto lo64 = [&](int r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); };
    switch (target)
    {
    case 0x0112CA30u:
        for (int r : {4, 5, 6, 7, 8, 9, 10, 11, 28}) lo64(r);
        for (int v : {9, 18, 28}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
        break;
    default: lo64(4); break;
    }
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    const uint32_t entrySp = sp + 0x110u;
    L.push_back(hashMem(ram, sp + 0x60u, sp + 0xD0u));
    L.push_back(hashMem(ram, entrySp, entrySp + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(4) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 9: put32(ram, h.a, (uint32_t)((int32_t)r.small(10) - 2)); break;
    default: put32(ram, h.a, r.chance(2) ? r.u32() : val(r, -5, 5)); break;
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
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (target == 0x001283D0u) // memset (libc)
    {
        const uint32_t a0 = GPR_U32(c, 4), n = GPR_U32(c, 6);
        for (uint32_t i = 0; i < n; ++i) ram[(a0 + i) & PS2_RAM_MASK] = (uint8_t)GPR_U32(c, 5);
        SET_GPR_U64(c, 2, GPR_U64(c, 4));
        return;
    }
    if (g_bench)
    {
        SET_GPR_U64(c, 2, target == 0x010F1A20u ? g_layout : target == 0x0112CA30u ? 1u : target == 0x011292F0u ? g_goodId : 0x00900000u);
        if (target == 0x0112CA30u) put32(ram, GPR_U32(c, 4) + 0x44u, g_hitY);
        return;
    }
    if (g_log->size() > 4000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x010F1A20u) v0 = (!r.chance(4) ? g_layout : g_cls) | (r.chance(10) ? (r.next() & ~0xFFFFFFFFull) : 0u);
    else if (target == 0x0112CA30u)
    {
        const uint32_t k = r.small(5);
        v0 = k <= 1 ? 1u : k == 2 ? 0u : k == 3 ? r.next() : ((r.next() | (1ull << 40)) & ~0xFFFFFFFFull);
        const uint32_t a0 = GPR_U32(c, 4);
        if (r.chance(2) && a0 >= g_winLo && a0 + 0x50u <= g_winHi)
            for (uint32_t k2 = 0; k2 < 0x50u; k2 += 4u) put32(ram, a0 + k2, k2 == 0x44u ? (r.chance(5) ? r.u32() : g_hitY) : r.u32());
    }
    else if (target == 0x011292F0u) v0 = r.chance(2) ? g_goodId : r.chance(2) ? (g_goodId ^ (1u << r.small(17))) : r.next();
    scramble(ram, c, r, v0);
}
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { return &aliasFn; }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[4] = {0x01365450u, 0x01118340u, 0x01084450u, 0x01100BD8u};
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
static unsigned g_runaway;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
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
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = true; // the release: d1native and hotlist47 on
    const Body oldB[4] = {decomp_hot47j::areaExistSw, decomp_hot47j::groundProbe, decomp_hot47j::interpValueSw, decomp_hot47j::skeletonFocusNodeSw};
    const Body newB[4] = {stage_leaves::areaExist, stage_leaves::groundProbe, stage_leaves::interpValue, stage_leaves::skeletonFocus};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        const char *names[4] = {"areaExist (a cell's node)", "groundProbe (accepted after the probe)", "interpValue (blending)", "skeletonFocus (a node)"};
        for (int fn = 0; fn < 4; ++fn)
        {
            g_fn = fn;
            // a world on the path named (the handles built here, outside the timed loop, for both sides)
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)fn * 77};
                makeWorld(r);
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                R5900Context c;
                setup(c);
                if (fn == 0)
                {
                    if (get32(g_ram[0], 0x014663B8u) || !get32(g_ram[0], 0x014663A8u)) continue;
                    oldB[0](g_ram[0], &c, &g_rt);
                    if (GPR_U64(&c, 2) != 1u) continue;
                }
                if (fn == 1)
                {
                    oldB[1](g_ram[0], &c, &g_rt);
                    if (get32(g_ram[0], (uint32_t)g_entry.r[6][0]) != 1u) continue;
                    std::memcpy(g_ram[0], g_ram[1], PS2_RAM_SIZE);
                }
                if (fn == 2)
                {
                    const uint32_t v = (uint32_t)g_entry.r[4][0], ct = (uint32_t)g_entry.r[5][0];
                    if (ct < v + 0x10u && v < ct + 0x14u) continue;
                    put32(g_ram[0], ct, 1u); put32(g_ram[0], ct + 8u, 0u); putF(g_ram[0], ct + 0x10u, 0.25f);
                    putF(g_ram[0], v, 1.0f); g_entry.f[12] = 3.0f;
                    std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                }
                if (fn == 3)
                {
                    oldB[3](g_ram[0], &c, &g_rt);
                    if (GPR_U64(&c, 2) == ~0ull) continue;
                }
                break;
            }
            const uint32_t res = (uint32_t)g_entry.r[6][0], resWord = get32(g_ram[0], res + 4u);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    setup(c);
                    const R5900Context c0 = c;
                    Body f = side ? newB[fn] : oldB[fn];
                    uint8_t *ram = g_ram[side];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                    {
                        c.r[4] = c0.r[4]; c.r[5] = c0.r[5]; c.r[6] = c0.r[6];
                        if (fn == 1) put32(ram, res + 4u, resWord);
                        f(ram, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", names[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[4] = {0}, done[4] = {0}, calls = 0, hazardN = 0, ones = 0, accepted = 0, blends = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 4; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            hazardN += g_hazardOn;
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
                std::printf("DIFF case %d fn %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            if (fn == 0) ones += GPR_U64(&c[0], 2) == 1u;
            if (fn == 1) { unsigned n = 0; for (size_t i = 0; i < log[0].size(); ++i) n += (log[0][i] >> 48) == 0xCA11; accepted += n >= 3; }
            if (fn == 2) blends += fbits(c[0].f[1]) != fbits(g_entry.f[1]);
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_entry.sp, g_winHi, "caller frame", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            ok &= cmpRegion(kGlobLo, kGlobHi, "globals", cs);
            for (int k = 0; k < 3; ++k) ok &= cmpRegion(kCodes[k][0], kCodes[k][1], "code", cs);
            if ((cs & 15) == 0) { ok &= cmpRegion(0, g_entry.sp - 0x500u, "all", cs); ok &= cmpRegion(g_entry.sp, PS2_RAM_SIZE, "all", cs); }
            for (int r = 1; r < 32; ++r)
            {
                if (fn == 1 && (r == 1 || (r >= 3 && r <= 15) || r == 24 || r == 25)) continue;
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            }
            if ((fn == 2) && (c[0].hi != c[1].hi || c[0].lo != c[1].lo)) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
            {
                if ((fn == 0 && f < 8) || (fn == 1 && f < 20) || (fn == 2 && f >= 1 && f <= 3)) continue;
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            }
            for (int v = 0; v < 32; ++v)
            {
                if (fn == 1 && ((v >= 5 && v <= 8) || v == 10 || (v >= 14 && v <= 17))) continue;
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            }
            if (fn != 1 && std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
            if (fn == 3 && c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
            if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
            else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo); // (the dead frames below sp)
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < 4; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u %u %u\n", calls, hazardN, ones, accepted, blends);
    return 0;
}
'''

EXTRA = '%d guest calls (%d cases with callee hazard writes); area tests answering 1: %d; probes reaching the collision probe: %d; interpolations writing f1: %d'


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
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF + 5)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print(EXTRA % tuple(tot[2 * NF:2 * NF + 5]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb40_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    if '--cases' in sys.argv:
        i = sys.argv.index('--cases') + 1
        sys.argv[i] = str(int(sys.argv[i]) * 1)
    main()
