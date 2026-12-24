#!/usr/bin/env python3
"""nb40_ambient_check.py (round NB40, docs/decomp_nb40.md): game/overrides/ambient_color.cpp (getAmbientColorC 0x1091e30), host C++,
against the bodies it replaces: decomp_ambient.cpp at git 46a3c8fe (nb39), run as the release runs it (d1native and motion on:
getAmbientColorCSw -> round D1's body, its sites check passing: the jal words at 0x1091e80 / ef0 / 2218 are the game's). The whole
old file (its includes dropped) and the new one compiled for the host into one driver (nb38_hot43a_check.py's build); each job
alternates the host's default float mode and the game thread's. --cases N: N cases.

The world (both sides the same bytes): the colour out (aligned, or 4 / 8 / 12 off 1 in 8; its old bytes random), the point (any
64-bit word), the default colour at 0x118bae0 (realistic or odd); a group of 0..12 ambient light objects (links in the arena:
each link a word naming its object), each object's class (+4 / +8 its cell, +0 -> +0x20 its grid or 0) around the point's
cell (the cells within 1 of it, duplicates and far cells too); grids with 1..8 (log2 0..3) samples across / down, a 4-bit map
(random nibbles; +0x14 its offset from the grid, an absolute address 1 in 20), a palette of 16 colours (random bytes). The jal words at the relocated sites (the cell call, the group walks,
floorf) name the game's functions or (1 in 10) another target (the stand-in answers both alike).

Callees: a stand-in both sides share. It records the target, ra, sp and what the callee can read by nb_abi's IN sets
(tools/nb32kit/abi_q.py: GetAmbientLightObjGroup ra; getStageIDWithOffset a0-t0 / ra; isysGroupForFirst / Exit a0 / gp / sp;
isysGroupForNext / GetAmbientLightClass a0 / ra; floorf f12 / ra; the GPRs' low 64 bits), a hash of the arena and of the frame,
then from a generator seeded by that record: GetAmbientLightObjGroup the group; the cell call writes the cell (the point's
cell or random) and the place in it ([0, 1) mostly; outside it, on its edges or odd 1 in 6) at a1-t0; the walks follow the
links (an unknown link: 0); GetAmbientLightClass the object's class; floorf std::floor (1 in 20 any float); one time in six a
write into the colour out, a grid's map / palette or a class (what a callee may change between the reads), and (half the
cases "quiet": v0 / f0 only) the caller-saved registers, f0-f19 and VU0 scrambled.

Compared after the call: the call records in order; the arena, the frame window (the entry sp - 0x500 .. + 0x400), the low
page, the globals' pages and, every 16th case, all 32 MB; pc; every register except what nb_abi says no caller reads and the new
code does not write (tools/nb32kit/abi_q.py 1091e30: callers read v0 and vf7.w; no callee reads a1 / f0 / the FP condition):
a1 (r5: the old body zeroed it before each group walk call), f0, fcr31, vf5 / vf6. v0 (all 128 bits) and vf7 are compared whole.

Not generated (written out as not proven): jal words at 0x1091e80 / 0x1091ef0 / 0x1092218 naming other functions (the old body
then ran round 41's body; those are GAMECORE's own calls, placed with it, and this slot's address is GAMECORE's too).

usage: nb40_ambient_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
F = 'ambient_color.cpp'
NEWS = (F,)
NAMES = ('ambientColor',)
NF = len(NAMES)
TAG = 'ambient'

MUTANTS = {  # (file, text, replacement)
    1: (F, '        const uint32_t h = (g.half(grid + Grid::kPitch) & 0xFu) - 1u;', '        const uint32_t h = (g.half(grid + Grid::kPitch) & 0xFu) - 2u;'),  # (& 0x7 was equivalent: the world's pitches are below 8)
    2: (F, '        return (x & 1) ? static_cast<uint32_t>(b >> 4) : static_cast<uint32_t>(b & 0xFu);', '        return (x & 1) ? static_cast<uint32_t>(b & 0xFu) : static_cast<uint32_t>(b >> 4);'),
    3: (F, '        const uint32_t p = index * 4u + g.word(g.word(grid + Grid::kPalette) + 0xCu);', '        const uint32_t p = index * 4u + g.word(g.word(grid + Grid::kPalette) + 0x8u);'),
    4: (F, 'toFloat(g.byte(p + 2u)), toFloat(g.byte(p + 3u)));', 'toFloat(g.byte(p + 2u)), toFloat(g.byte(p + 2u)));'),
    5: (F, '        const V sum = add(g.q(out), mul(c, splat(k)));', '        const V sum = add(c, mul(g.q(out), splat(k)));'),
    6: (F, '        t.call(t.jal(sites[0]), sites[0] + 8u, sp);', '        t.call(t.jal(sites[0]), sites[0] + 4u, sp);'),
    7: (F, '            if (static_cast<int32_t>(g.word(cls + 4u)) == x && static_cast<int32_t>(g.word(cls + 8u)) == y)', '            if (static_cast<int32_t>(g.word(cls + 4u)) == x)'),
    8: (F, '                grid = g.word(g.word(cls) + 0x20u);', '                grid = g.word(cls + 0x20u);'),
    9: (F, '            t.set(4, it);\n            t.call(t.jal(sites[1])', '            t.set(4, obj);\n            t.call(t.jal(sites[1])'),
    10: (F, '        if (obj != 0u)\n        {\n            t.set(4, obj);', '        if (grid != 0u)\n        {\n            t.set(4, obj);'),
    11: (F, '        t.setF(12, f);', '        t.setF(13, f);'),
    12: (F, '    inline float weight(float d) { return d < 0.0f ? plus(d, 1.0f) : minus(1.0f, d); }', '    inline float weight(float d) { return d < 0.0f ? minus(1.0f, d) : minus(1.0f, d); }'),
    13: (F, '        t.call(kObjGroup, 0x01091E88u, sp);', '        t.call(kObjGroup, 0x01091E88u, sp0);'),
    14: (F, '        g.word(out + 8u, 0u);\n', ''),
    15: (F, '        t.set64(4, point);', '        t.set(4, static_cast<uint32_t>(point));'),
    16: (F, '            t.set(5 + k, sp + 0x30u + 4u * k);', '            t.set(5 + k, sp + 0x30u + 8u * k);'),
    17: (F, '        const int32_t cx = static_cast<int32_t>(g.word(sp + 0x30u)), cy = static_cast<int32_t>(g.word(sp + 0x34u));', '        const int32_t cx = static_cast<int32_t>(g.word(sp + 0x34u)), cy = static_cast<int32_t>(g.word(sp + 0x30u));'),
    18: (F, '        const float px = g.flt(sp + 0x38u), py = g.flt(sp + 0x3Cu);', '        const float px = g.flt(sp + 0x3Cu), py = g.flt(sp + 0x38u);'),
    19: (F, '            g.flt(out + 0xCu, 128.0f);', '            g.flt(out + 0xCu, 127.0f);'),
    20: (F, '            g.flt(out + 8u, z * 128.0f);', '            g.flt(out + 8u, z * 64.0f);'),  # (reading z after the +0xc write was equivalent: out never overlaps the default colour)
    21: (F, '            t.set(2, 0u);\n        }', '        }'),
    22: (F, '            const float down = toFloat(static_cast<int32_t>(1u << ((shape >> 20) & 0xFu)));', '            const float down = toFloat(static_cast<int32_t>(1u << ((shape >> 16) & 0xFu)));'),
    23: (F, '            const int32_t ix = toWord(fx), iy = toWord(fy);', '            const int32_t ix = toWord(fx), iy = toWord(fx);'),
    24: (F, '            sum = ps2VuClampNF(_mm_sub_ps(sum, sum));\n            g.q(out, sum);\n', '            sum = ps2VuClampNF(_mm_sub_ps(sum, sum));\n'),
    25: (F, '            for (uint32_t at = kOffsets; at < kOffsets + 32u; at += 8u)', '            for (uint32_t at = kOffsets; at < kOffsets + 24u; at += 8u)'),
    26: (F, '                int32_t sy = toWord(floorAt(t, sp, 0x010920A0u, plus(fy, g.flt(at + 4u))));', '                int32_t sy = toWord(floorAt(t, sp, 0x010920A0u, plus(fy, g.flt(at))));'),
    27: (F, 'const float wx = weight(minus(plus(gx, 0.5f), fx)), wy', 'const float wx = weight(minus(plus(gx, 0.25f), fx)), wy'),  # (the swapped difference was equivalent: weight is even)
    28: (F, '                if (sx == ix && sy == iy)', '                if (sx == ix)'),
    29: (F, '                    sum = addTo(g, out, base, wx * wy);\n                    added = true;\n                    continue;', '                    sum = addTo(g, out, base, wx * wy);\n                    continue;'),
    30: (F, '                if (!(sx >= 0 && !(across <= gx) && sy >= 0 && !(down <= gy)))', '                if (!(sx >= 0 && !(across <= gx) && sy >= 0 && !(across <= gy)))'),
    31: (F, '                        --nx;', '                        ++nx;'),
    32: (F, '                    else if (across <= gx)\n                    {\n                        ++nx;', '                    else if (across < gx)\n                    {\n                        ++nx;'),
    33: (F, '                        sy += static_cast<int32_t>(1u << ((g.word(grid + Grid::kShape) >> 20) & 0xFu));', '                        sy += static_cast<int32_t>(1u << ((g.word(grid + Grid::kShape) >> 16) & 0xFu));'),
    34: (F, '                    else if (across <= gy)', '                    else if (down <= gy)'),
    35: (F, '                    if (from == 0u)\n                        continue;', '                    if (from == 0u)\n                        from = grid;'),
    36: (F, '                sum = addTo(g, out, colour(g, from, index), wx * wy);', '                sum = addTo(g, out, colour(g, grid, index), wx * wy);'),
    37: (F, '                t.setQ(2, base);\n', ''),
    38: (F, '                g.q(out, base);\n', ''),
    39: (F, '            t.vf(7) = sum;', '            t.vf(6) = sum;'),
    40: (F, '        t.set(29, sp0);', '        t.set(29, sp);'),
    41: (F, '        c->pc = ra0;', '        c->pc = ra0 + 4u;'),
    42: (F, '        if (ps2FpuSignsDiffer(a, b))\n            ps2FpuAlignOperands(a, b);\n        return a + b;', '        return a + b;'),
    43: (F, '    inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }', '    inline V mul(V a, V b) { return _mm_mul_ps(a, b); }'),
    44: (F, '            t.call(kLightClass, sites[2] + 8u, sp);', '            t.call(kLightClass, sites[1] + 8u, sp);'),
    45: (F, '                        sx -= static_cast<int32_t>(1u << (g.half(grid + Grid::kPitch) & 0xFu));', '                        sx -= static_cast<int32_t>(2u << (g.half(grid + Grid::kPitch) & 0xFu));'),  # (& 0x7 was equivalent: the world's pitches are below 8)
    46: (F, '                        --ny;', '                        ++ny;'),
    47: (F, '                        ++ny;\n                        sy -=', '                        sy -='),
    48: (F, '        const uint8_t b = g.byte(grid + static_cast<uint32_t>(x >> 1) + ', '        const uint8_t b = g.byte(grid + static_cast<uint32_t>(x >> 2) + '),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kMotion = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool motionOn() { return g_sw[kMotion]; }
    inline uint64_t g_gameFrame = 0;
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
namespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }
'''


def old_body():
    """decomp_ambient.cpp at nb39: round 41's body, round S19's host walk, round D1's body, the Sw dispatcher"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_ambient.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u, kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x01091000u, 0x01093000u}, {0x0118B000u, 0x0118C000u}, {0x01191000u, 0x01192000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top, g_group, g_out;
static bool g_quiet, g_bench;
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
namespace sotc_decomp { bool g_sw[4]; }
// the group: links (each a word naming its object), the objects' classes; cells around the point's
static const int kMaxObj = 12;
static uint32_t g_link[kMaxObj], g_obj[kMaxObj], g_cls[kMaxObj], g_grids[8];
static int g_nObj, g_nGrid;
static int32_t g_cell[2];
static uint32_t g_hz[16];
static int g_nHz;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putF(uint8_t *ram, uint32_t a, float f) { put32(ram, a, fbits(f)); }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567;
    for (uint32_t a = lo; a + 8 <= hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static uint32_t makeGrid(Rng &r, uint8_t *ram)
{
    const uint32_t grid = alloc(r, 0x30u), holder = alloc(r, 0x10u), pal = alloc(r, 0x40u);
    for (uint32_t a = grid; a < grid + 0x30u; a += 4) put32(ram, a, r.u32());
    const uint32_t la = r.chance(10) ? 0u : 1u + r.small(3), ld = r.chance(10) ? 0u : 1u + r.small(3);
    put32(ram, grid + 0x1Cu, (r.u32() & 0xFF000000u) | (ld << 20) | (la << 16) | (r.u32() & 0xFFFFu));
    const uint32_t bytes = ((1u << la) / 2u + 1u) * (1u << ld) + 16u;
    const uint32_t map = alloc(r, bytes);
    for (uint32_t a = map; a < map + bytes; a += 4) put32(ram, a, r.u32());
    put32(ram, grid + 0x14u, r.chance(20) ? map : map - grid); // (the map's offset from the grid: the code adds the grid's address)
    put32(ram, grid + 0xCu, holder);
    put32(ram, holder + 0xCu, pal);
    for (uint32_t a = pal; a < pal + 0x40u; a += 4) put32(ram, a, r.u32());
    if (g_nHz < 14) { g_hz[g_nHz++] = map; g_hz[g_nHz++] = pal + 4u * r.small(16); }
    return grid;
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    g_nHz = 0;
    for (uint32_t a = kArena; a < kArena + 0x2000u; a += 4) put32(ram, a, r.u32());
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp; g_winLo = entrySp - 0x500u; g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = entrySp;
    g_entry.r[31][0] = r.chance(8) ? r.next() : sxd(0x01000000u + 4u * r.small(0x100000u));
    // the code words: the sites' jals (the game's targets, or another 1 in 10 at the relocated ones)
    struct S { uint32_t site, target; bool reloc; };
    static const S sites[] = {{0x01091E80u, 0x01101718u, false}, {0x01091EB4u, 0x0135E280u, true}, {0x01091EC8u, 0x001C7110u, true}, {0x01091ED8u, 0x001C76D0u, true},
                              {0x01091EF0u, 0x010F9508u, false}, {0x01091F2Cu, 0x001C77B8u, true}, {0x010921F0u, 0x001C7110u, true}, {0x01092200u, 0x001C76D0u, true},
                              {0x01092218u, 0x010F9508u, false}, {0x01092250u, 0x001C77B8u, true}, {0x01092090u, 0x001E0010u, true}, {0x010920A0u, 0x001E0010u, true}};
    for (const S &s : sites) putCode(s.site, 0x0C000000u | (((s.reloc && r.chance(10)) ? 0x00200000u + 4u * r.small(0x1000u) : s.target) >> 2));
    // the offsets table and the default colour
    for (int k = 0; k < 4; ++k)
    {
        const float ox = r.chance(8) ? bitsf(val(r, -2, 2)) : (k & 1 ? 0.5f : -0.5f), oy = r.chance(8) ? bitsf(val(r, -2, 2)) : (k & 2 ? 0.5f : -0.5f);
        putF(ram, 0x01191C08u + 8u * k, ox); putF(ram, 0x01191C0Cu + 8u * k, oy);
    }
    for (int k = 0; k < 4; ++k) put32(ram, 0x0118BAE0u + 4u * k, val(r, 0, 1.5));
    // the colour out and the point
    g_out = alloc(r, 0x20u) + (r.chance(8) ? 4u * (1u + r.small(3)) : 0u);
    for (uint32_t a = g_out; a < g_out + 16u; a += 4) put32(ram, a, r.u32());
    g_hz[g_nHz++] = g_out + 4u * r.small(4);
    g_entry.r[4][0] = (r.next() & ~0xFFFFFFFFull) | g_out;
    g_entry.r[5][0] = r.next();
    // the cells
    g_cell[0] = (int32_t)r.small(20) - 4; g_cell[1] = (int32_t)r.small(20) - 4;
    g_nGrid = 1 + (int)r.small(6);
    for (int k = 0; k < g_nGrid; ++k) g_grids[k] = makeGrid(r, ram);
    g_group = r.chance(10) ? 0u : alloc(r, 0x10u);
    g_nObj = r.chance(10) ? 0 : 1 + (int)r.small(kMaxObj);
    for (int i = 0; i < g_nObj; ++i)
    {
        g_link[i] = alloc(r, 0x10u);
        g_obj[i] = alloc(r, 0x20u);
        put32(ram, g_link[i], g_obj[i]);
        g_cls[i] = alloc(r, 0x10u);
        const uint32_t lc = alloc(r, 0x30u);
        put32(ram, g_cls[i], lc);
        int32_t dx = r.chance(8) ? (int32_t)r.small(9) - 4 : (int32_t)r.small(3) - 1, dy = r.chance(8) ? (int32_t)r.small(9) - 4 : (int32_t)r.small(3) - 1;
        if (i == (int)(g_nObj > 1 ? r.small(2) : 0) && !r.chance(4)) dx = dy = 0; // the point's own cell, mostly
        put32(ram, g_cls[i] + 4u, (uint32_t)(g_cell[0] + dx)); put32(ram, g_cls[i] + 8u, (uint32_t)(g_cell[1] + dy));
        put32(ram, lc + 0x20u, r.chance(6) ? 0u : g_grids[r.small(g_nGrid)]);
        if (g_nHz < 16 && r.chance(4)) g_hz[g_nHz++] = g_cls[i] + 4u + 4u * r.small(2);
    }
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees ------------------------------------------------------------------------------------------------------
static std::vector<uint64_t> *g_log;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    auto lo64 = [&](int r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); };
    const uint32_t site = ra - 8u;
    const uint32_t kind = target == 0x01101718u ? 0u : site == 0x01091EB4u ? 1u : (site == 0x01091EC8u || site == 0x010921F0u) ? 2u :
                          (site == 0x01091ED8u || site == 0x01092200u) ? 3u : target == 0x010F9508u ? 4u : (site == 0x01091F2Cu || site == 0x01092250u) ? 5u : 6u;
    L.push_back(kind);
    switch (kind)
    {
    case 1: for (int r : {4, 5, 6, 7, 8}) lo64(r); break;
    case 2: case 5: lo64(4); lo64(28); break;
    case 3: case 4: lo64(4); break;
    case 6: L.push_back(fbits(c->f[12])); break;
    default: break;
    }
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, sp, sp + 0x500u));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(R5900Context *c, Rng &r)
{
    if (g_quiet) return;
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static int linkIndex(uint32_t a) { for (int i = 0; i < g_nObj; ++i) if (g_link[i] == a) return i; return -1; }
static int objIndex(uint32_t a) { for (int i = 0; i < g_nObj; ++i) if (g_obj[i] == a) return i; return -1; }
struct Runaway {};
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    const uint32_t site = ra - 8u;
    const uint32_t a0 = GPR_U32(c, 4);
    if (g_bench)
    {
        uint64_t v0 = 0;
        if (target == 0x01101718u) v0 = g_group;
        else if (site == 0x01091EB4u) { put32(ram, GPR_U32(c, 5), (uint32_t)g_cell[0]); put32(ram, GPR_U32(c, 6), (uint32_t)g_cell[1]); putF(ram, GPR_U32(c, 7), 0.3f); putF(ram, GPR_U32(c, 8), 0.6f); }
        else if (site == 0x01091EC8u || site == 0x010921F0u) v0 = g_nObj ? g_link[0] : 0u;
        else if (site == 0x01091ED8u || site == 0x01092200u) { const int i = linkIndex(a0); v0 = (i >= 0 && i + 1 < g_nObj) ? g_link[i + 1] : 0u; }
        else if (target == 0x010F9508u) { const int i = objIndex(a0); v0 = i >= 0 ? g_cls[i] : 0u; }
        else if (site == 0x01092090u || site == 0x010920A0u) c->f[0] = std::floor(c->f[12]);
        SET_GPR_U64(c, 2, v0);
        return;
    }
    if (g_log->size() > 6000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x01101718u) v0 = r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | g_group : g_group;
    else if (site == 0x01091EB4u)
    {
        const bool odd = r.chance(6);
        put32(ram, GPR_U32(c, 5), r.chance(8) ? r.u32() : (uint32_t)g_cell[0]);
        put32(ram, GPR_U32(c, 6), r.chance(8) ? r.u32() : (uint32_t)g_cell[1]);
        for (int k = 0; k < 2; ++k)
        {
            float p = rf(r, 0, 1);
            if (odd) p = r.chance(3) ? bitsf(oddBits(r)) : r.chance(2) ? (float)r.small(2) : rf(r, -0.3, 1.3);
            putF(ram, GPR_U32(c, 7 + k), p);
        }
    }
    else if (site == 0x01091EC8u || site == 0x010921F0u) v0 = g_nObj && !r.chance(12) ? g_link[0] : 0u;
    else if (site == 0x01091ED8u || site == 0x01092200u) { const int i = linkIndex(a0); v0 = (i >= 0 && i + 1 < g_nObj) ? g_link[i + 1] : r.chance(20) && g_nObj ? g_link[r.small(g_nObj)] : 0u; }
    else if (target == 0x010F9508u) { const int i = objIndex(a0); v0 = i >= 0 ? g_cls[i] : g_cls[0]; }
    else if (site == 0x01092090u || site == 0x010920A0u) { }
    if (r.chance(6) && g_nHz) put32(ram, g_hz[r.small(g_nHz)], r.chance(2) ? r.u32() : val(r, -3, 3));
    scramble(c, r);
    SET_GPR_U64(c, 2, v0);
    if (site == 0x01092090u || site == 0x010920A0u) c->f[0] = r.chance(20) ? bitsf(r.chance(2) ? oddBits(r) : val(r, -9, 9)) : std::floor(c->f[12]);
    else if (g_quiet || r.chance(2)) c->f[0] = bitsf(val(r, -5, 5));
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
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x01091E30u;
}
static PS2Runtime g_rt;
static unsigned g_runaway;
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
    sotc_decomp::g_sw[sotc_decomp::kD1Native] = sotc_decomp::g_sw[sotc_decomp::kMotion] = true; // the release
    const Body oldB = decomp_ambient::getAmbientColorCSw, newB = ambient_color::entry;
    if (iters > 0)
    {
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        const char *names[2] = {"ambient (a grid, the four samples)", "ambient (no grid)"};
        for (int k = 0; k < 2; ++k)
        {
            // a world on the path named (built here, outside the timed loop, for both sides)
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)k * 77};
                makeWorld(r);
                for (int s = 0; s < 2; ++s) for (uint32_t a = 0x01091E80u; a <= 0x01092250u; a += 4) { const uint32_t w = get32(g_ram[s], a); if ((w >> 26) == 3u) { } }
                // the game's targets at every site
                static const uint32_t st[][2] = {{0x01091EB4u, 0x0135E280u}, {0x01091EC8u, 0x001C7110u}, {0x01091ED8u, 0x001C76D0u}, {0x01091F2Cu, 0x001C77B8u}, {0x010921F0u, 0x001C7110u},
                                                 {0x01092200u, 0x001C76D0u}, {0x01092250u, 0x001C77B8u}, {0x01092090u, 0x001E0010u}, {0x010920A0u, 0x001E0010u}};
                for (auto &p : st) putCode(p[0], 0x0C000000u | (p[1] >> 2));
                if (!g_group || !g_nObj) continue;
                // the point's cell owns a grid (k 0) or none (k 1)
                bool has = false;
                for (int i = 0; i < g_nObj; ++i)
                    if ((int32_t)get32(g_ram[0], g_cls[i] + 4u) == g_cell[0] && (int32_t)get32(g_ram[0], g_cls[i] + 8u) == g_cell[1])
                    { has = get32(g_ram[0], get32(g_ram[0], g_cls[i]) + 0x20u) != 0u; break; }
                if (has != (k == 0)) continue;
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                break;
            }
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    setup(c);
                    const R5900Context c0 = c;
                    Body f = side ? newB : oldB;
                    uint8_t *ram = g_ram[side];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                    {
                        c.r[4] = c0.r[4]; c.r[5] = c0.r[5]; c.r[29] = c0.r[29]; c.r[31] = c0.r[31];
                        f(ram, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", names[k], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, grids = 0, added = 0, neighbours = 0, noSample = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        for (int side = 0; side < 2; ++side)
        {
            setup(c[side]);
            g_log = &log[side];
            try { (side ? newB : oldB)(g_ram[side], &c[side], &g_rt); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; }
        }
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
        unsigned walks = 0, floors = 0;
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) { ++calls; const uint32_t ra = (uint32_t)log[0][i + 1]; walks += ra == 0x010921F8u; floors += ra == 0x01092098u; }
        grids += floors > 0;
        neighbours += walks > 0;
        added += floors > 0 && GPR_U32(&c[0], 2) == 1u;
        noSample += floors > 0 && GPR_U32(&c[0], 2) == 0u;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
        {
            if (r == 5) continue;
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 1; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d\n", cs, f); }
        for (int v = 0; v < 32; ++v)
        {
            if (v == 5 || v == 6) continue;
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d: ACC\n", cs); }
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d: Q / status\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; if (bad > 40) break; }
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u\n", done, bad, calls, grids, added, neighbours, noSample);
    return 0;
}
'''

EXTRA = '%d guest calls; calls with a grid: %d (a sample added %d); neighbour walks: %d; grids with no sample added: %d'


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
    tot = [0] * 7
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (NAMES[0], tot[0], tot[1]))
    print(EXTRA % tuple(tot[2:7]))
    print('nb40_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
