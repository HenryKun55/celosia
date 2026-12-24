#!/usr/bin/env python3
"""nb41_reflection_check.py (round NB41, docs/decomp_nb41.md): game/overrides/reflection_begin.cpp (reflectionBegin,
0x109ad58: the water reflection pass's set-up), host C++, against decomp_hot43g.cpp at git 4a6223c1 (nb40), round 43's exact
body. Both compiled for the host into one driver (nb38_hot43a_check.py's build: the tree's ps2_runtime_macros.h, host_kit.h,
sse2neon; -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math); each job alternates the host's default float mode and
the game thread's.

The world (both sides the same bytes): the data pages 0x118b000..0x118d000 (the passes' positions, the level count
*0x118c000: 0..3, negative or any word, the colour / clear tables, the ripple time) and 0x1192000.. (the ripple's UV qword
pair, the height *0x1192090: 448 / 512 / small / negative / any word), every jal word of the code pages 0x109a000..0x109c000
a random target, the entry registers random (f12 the frame step: odd bits 1 in 4), sp in a window below 0x1f00000, ra random
(its upper half garbage 1 in 8).

Callees: a stand-in both sides share. It records the target, ra, sp, a0..t6 (r4..r14, 64 bits: the gsReg values, the sprite
arguments), f12 (iosGetSinf's argument), f20 (the step / the height) and hashes of the frame below the entry sp but its save
slots (sp .. entry sp - 0x60: the records and the sprite arguments spriteTexFast reads through t1 / t2), the data pages and
the arena; then from a generator seeded by that record: v0 (an arena pointer for iosGetRootDC's colour, a buffer base, 512 or
any bits), f0 (iosGetSinf's sine: [-1, 1] or odd bits), one time in three a write the body reads later (the level count
between the passes, the ripple time / height / UV, a position), the caller-saved registers and f1..f19 scrambled (half the
cases "quiet": v0 / f0 only).

Compared: the call records in order; at the return every GPR (128 bits), f0..f31, hi / lo and pc; every byte of memory but the
frame's save slots (entry sp - 0x60 .. entry sp: the old body's s0..s7 / fp / ra / f20 saves, read only by its own
epilogue). Not compared: fcr31 (the old body's FPU divides leave their flags there; no code reads them:
tools/nb32kit/cfc1scan.py).

Branches: every branch of reflection_begin.cpp is walked (the cov run); the old body's `if (kClearTable != 0u)` is a constant
(the table's address) and gone.

usage: nb41_reflection_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '4a6223c1'  # nb40
F = 'reflection_begin.cpp'
NEWS = (F,)
TAG = 'reflection'

MUTANTS = {  # (file, text, replacement)
    1: (F, '        uint64_t call(uint32_t o) const { return callAt(t.jal(kSelf + o), o); }', '        uint64_t call(uint32_t o) const { return callAt(t.jal(kSelf + o + 4u), o); }'),
    2: (F, '            t.call(target, kSelf + o + 8u, sp);', '            t.call(target, kSelf + o + 4u, sp);'),
    3: (F, '            t.set(4, reg);\n            t.set64(5, value);', '            t.set(4, reg);\n            t.set(5, static_cast<uint32_t>(value));'),
    4: (F, '        const uint32_t hx = static_cast<uint32_t>((w + static_cast<int32_t>(static_cast<uint32_t>(w) >> 31)) >> 1);', '        const uint32_t hx = static_cast<uint32_t>(w >> 1);'),
    5: (F, '        return sx((0x800u - hx) << 4) | (static_cast<uint64_t>((0x800u - hy) << 4) << 32);', '        return static_cast<uint64_t>((0x800u - hx) << 4) | (static_cast<uint64_t>((0x800u - hy) << 4) << 32);'),
    6: (F, '    inline uint64_t scissor(uint64_t wm1, uint64_t hm1) { return (wm1 << 16) | (hm1 << 48); }', '    inline uint64_t scissor(uint64_t wm1, uint64_t hm1) { return (wm1 << 16) | (hm1 << 32); }'),
    7: (F, '        g.word(a + 8u, g.word(src + 0x14u) << 4);', '        g.word(a + 8u, g.word(src + 0x18u) << 4);'),
    8: (F, '        std::memcpy(g.p<uint8_t>(c), g.p<uint8_t>(a), 16);', '        std::memcpy(g.p<uint8_t>(c), g.p<uint8_t>(a), 8);'),
    9: (F, '        g.word(b + 4u, y - (dh << 3));', '        g.word(b + 4u, y - (dh << 2));'),
    10: (F, '        std::memcpy(g.p<uint8_t>(a), g.p<uint8_t>(b), 16);', '        std::memcpy(g.p<uint8_t>(a), g.p<uint8_t>(b), 12);'),
    11: (F, '        const uint64_t fbw = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<int32_t>(dw) >> 6) & 0x3Fu) << 16;', '        const uint64_t fbw = static_cast<uint64_t>(static_cast<uint32_t>(static_cast<int32_t>(dw) >> 6) & 0x1Fu) << 16;'),
    12: (F, '        k.args({sx((0u - dw) << 3), sx((0u - dh) << 3), sx(dw << 4), sx(dh << 4), kSprite, kClearTable, 0u});', '        k.args({sx((0u - dw) << 3), sx((0u - dh) << 3), sx(dw << 4), sx(dh << 4), kSprite, kCopyColour, 0u});'),
    13: (F, '((lw(src + 0x14u) >> 6) << 14)', '((lw(src + 0x14u) >> 5) << 14)'),
    14: (F, '        k.args({lw(a), lw(a + 4u), lw(a + 8u), lw(a + 0xCu), kSprite, sx(c), kCopyColour, 0u});', '        k.args({lw(a), lw(a + 4u), lw(a + 8u), lw(a + 0xCu), kSprite, sx(a), kCopyColour, 0u});'),
    15: (F, '        const uint64_t blue = (static_cast<uint64_t>(k.g.byte(dc1 + 0x16Eu)) << 16) | kRgbaAlpha;', '        const uint64_t blue = (static_cast<uint64_t>(k.g.byte(dc2 + 0x16Eu)) << 16) | kRgbaAlpha;'),
    16: (F, '        g.word(at + 4u, static_cast<uint32_t>(k.call(o0)) + add0);\n        const uint32_t tbp = static_cast<uint32_t>(k.call(o1)) + add1;', '        const uint32_t tbp = static_cast<uint32_t>(k.call(o1)) + add1;\n        g.word(at + 4u, static_cast<uint32_t>(k.call(o0)) + add0);'),
    17: (F, '        g.word(at + 0x10u, log2);', '        g.word(at + 0x10u, size);'),
    18: (F, '            record(k, sp + 0xE4u, 0x4F4u, 0x20u, 0x500u, 0x400u, 7u, 0x80u);', '            record(k, sp + 0xE4u, 0x4F4u, 0x20u, 0x500u, 0x400u, 7u, 0x100u);'),
    19: (F, '            std::memmove(g.p<uint8_t>(sp), g.p<uint8_t>(sp + 0x90u), 0x8Cu);', '            std::memmove(g.p<uint8_t>(sp), g.p<uint8_t>(sp + 0x90u), 0x88u);'),
    20: (F, '        if (static_cast<int32_t>(g.word(kLevels)) > 0)', '        if (static_cast<int32_t>(g.word(kLevels)) >= 0)'),
    21: (F, '            if (static_cast<int32_t>(g.word(kLevels)) >= 2)', '            if (g.word(kLevels) >= 2u)'),
    22: (F, '                pass(k, {8u, 2, 1, 0x130u, {0xA20u, 0xA60u, 0xA84u, 0xABCu, 0xB00u, 0xB28u}});', '                pass(k, {0u, 2, 1, 0x130u, {0xA20u, 0xA60u, 0xA84u, 0xABCu, 0xB00u, 0xB28u}});'),
    23: (F, '            pass(k, {8u, 1, 0, 0xD0u, {0xBD8u, 0xC1Cu, 0xC40u, 0xC78u, 0xCC4u, 0xCECu}});', '            pass(k, {8u, 1, 0, 0xA0u, {0xBD8u, 0xC1Cu, 0xC40u, 0xC78u, 0xCC4u, 0xCECu}});'),
    24: (F, '            const float f1 = fadd(g.flt(kRippleTime), f0);', '            const float f1 = fadd(g.flt(kRippleTime), f20);'),
    25: (F, '            f20 = toFloat(static_cast<int32_t>(g.word(kRippleHeight)));', '            f20 = toFloat(static_cast<int32_t>(g.word(kRippleHeight + 4u)));'),
    26: (F, '            f12 = fdiv(ps2FpuAddFinite(f12, f12), f20);', '            f12 = fdiv(f12, f20);'),
    27: (F, '            float f0 = fadd(t.f(0), one);', '            float f0 = fadd(t.f(1), one);'),
    28: (F, '            float f1 = fdiv(toFloat(static_cast<int32_t>(static_cast<uint32_t>(band) << 3)), t.f(20));', '            float f1 = fdiv(toFloat(static_cast<int32_t>(static_cast<uint32_t>(band) << 4)), t.f(20));'),
    29: (F, '            f0 = (f0 * f3) * fadd(fmul(f1, f5), f4);', '            f0 = (f0 * f3) * fadd(fmul(f1, f4), f5);'),
    30: (F, '            t.setF(1, fromBits(static_cast<uint32_t>(shift)));', '            t.setF(1, static_cast<float>(shift));'),
    31: (F, '                const uint32_t u = static_cast<int32_t>(across + static_cast<uint32_t>(shift)) < 0 ? 0u : across + static_cast<uint32_t>(shift);', '                const uint32_t u = across + static_cast<uint32_t>(shift);'),
    32: (F, '                g.word(sp + 0x24u, static_cast<uint32_t>(row));', '                g.word(sp + 0x24u, static_cast<uint32_t>(row) + 1u);'),
    33: (F, '                k.args({sx(x), sx(y), 0x400u, 0x80u, 0u, sx(sp + 0x20u), sx(sp + 0x10u), 1u, sx(u), uv1, uv0});', '                k.args({sx(x), sx(y), 0x400u, 0x80u, 0u, sx(sp + 0x20u), sx(sp + 0x10u), 1u, sx(u), uv0, uv1});'),
    34: (F, '        k.gs(0x1050u, 6u, (sx(static_cast<uint32_t>(k.call(0x103Cu)) + 0x400u) | 0x10000u) | kTex0Ripple);', '        k.gs(0x1050u, 6u, (sx(static_cast<uint32_t>(k.call(0x103Cu)) + 0x400u) | 0x10000u) | kTex0Fixed);'),
    35: (F, '        t.setF(20, f20in);', ''),
    36: (F, '        t.leave(ra, sx(entrySp));', '        t.leave(sx(static_cast<uint32_t>(ra)), sx(entrySp));'),
    37: (F, '        k.gs(0xD0u, 0x4Eu, sx(static_cast<uint32_t>(k.call(0xC0u)) + 0x20u) | 0x31000000u);', '        k.gs(0xD0u, 0x4Eu, sx(static_cast<uint32_t>(k.call(0xC0u)) + 0x20u) | 0x30000000u);'),
    38: (F, '        g.word(sp + 0x160u, static_cast<uint32_t>(width >> 6));', '        g.word(sp + 0x160u, static_cast<uint32_t>(width >> 5));'),
    39: (F, '        g.word(sp + 0x174u, static_cast<uint32_t>(height >> 31));', '        g.word(sp + 0x174u, static_cast<uint32_t>(height >> 30));'),
    40: (F, '        k.callAt(kTexResetVramRequest, 0x70u);', '        k.call(0x70u);'),
    41: (F, '        const uint64_t screenScissor = scissor(k.lw(0x178u), k.lw(0x180u));', '        const uint64_t screenScissor = scissor(k.lw(0x180u), k.lw(0x178u));'),
    42: (F, '        float f20 = t.f(12);', '        float f20 = t.f(13);'),
    43: (F, 'float f12 = fmul(fadd(fmul(toFloat(band), twelve), time), pi24);', 'float f12 = fmul(fadd(fmul(toFloat(band), twelve), time), twelve);'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
}
#define SOTC_DECOMP_FUNCTION(address, name, fn)
'''


def old_body():
    """decomp_hot43g.cpp at nb40"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot43g.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x10000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x0118B000u, 0x0118D000u}, {0x01192000u, 0x01193000u}, {0x0109A000u, 0x0109C000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp;
static bool g_hazardOn, g_quiet, g_bench;
static int g_side;
static uint32_t g_calls, g_pass1, g_pass3;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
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
static uint32_t levels(Rng &r) { const uint32_t k = r.small(8); return k < 6 ? k % 4 : k == 6 ? r.u32() : (uint32_t)-(int32_t)r.small(3); }
static uint32_t heightWord(Rng &r) { const uint32_t k = r.small(8); return k < 3 ? 448u : k < 5 ? 512u : k == 5 ? r.small(40) : k == 6 ? (uint32_t)-(int32_t)r.small(600) : r.u32(); }
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    for (const auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.chance(3) ? r.u32() : val(r, -500, 500));
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    randomRegs(r);
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_entrySp - 0x800u;
    g_winHi = g_entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_entrySp : sxd(g_entrySp);
    {
        const uint32_t ra = 0x01000000u + 4u * r.small(0x100000u);
        g_entry.r[31][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | ra : sxd(ra);
    }
    g_entry.f[12] = r.chance(4) ? bitsf(oddBits(r)) : rf(r, 0, 3);
    for (uint32_t a = 0x0109A000u; a < 0x0109C000u; a += 4) put32(ram, a, jal(0x01200000u + 4u * r.small(0x1000u)));
    put32(ram, 0x0118C000u, levels(r));
    put32(ram, 0x01192090u, heightWord(r));
    put32(ram, 0x0118C030u, r.chance(4) ? oddBits(r) : fbits(rf(r, -100, 1000)));
    for (uint32_t i = 0; i < 4; ++i) put32(ram, 0x0118B750u + 4u * i, r.chance(4) ? r.u32() : 0x8000u + r.small(0x1000u));
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (const auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees -------------------------------------------------------------------------------------------------------
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 4; r <= 14; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); }
    L.push_back(fbits(c->f[12]));
    L.push_back(fbits(c->f[20]));
    L.push_back(hashMem(ram, sp, g_entrySp - 0x60u));
    L.push_back(hashMem(ram, kPages[0][0], kPages[0][1]));
    L.push_back(hashMem(ram, kPages[1][0], kPages[1][1]));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(3))) return;
    switch (r.small(6))
    {
    case 0: case 1: put32(ram, 0x0118C000u, levels(r)); break;
    case 2: put32(ram, 0x0118C030u, fbits(rf(r, -100, 1000))); break;
    case 3: put32(ram, 0x01192090u, heightWord(r)); break;
    case 4: put32(ram, 0x01192080u + 4u * r.small(4), r.u32()); break;
    default: put32(ram, 0x0118B750u + 4u * r.small(4), r.u32()); break;
    }
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    g_pass1 += ra == 0x0109AD58u + 0x7C8u;
    g_pass3 += ra == 0x0109AD58u + 0x984u;
    if (g_bench)
    {
        SET_GPR_U64(c, 2, kArena + 0x100u);
        c->f[0] = 0.5f;
        return;
    }
    Rng r{record(ram, c, target, ra, sp) | 1};
    hazard(ram, r);
    const uint32_t k = r.small(4);
    const uint64_t v0 = k == 0 ? sxd(kArena + 16u * r.small(0x800u)) : k == 1 ? sxd(r.small(0x4000u)) : k == 2 ? sxd(512u) : r.next();
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    c->f[0] = r.chance(8) ? bitsf(oddBits(r)) : rf(r, -1, 1);
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->hi = r.next(); c->lo = r.next();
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
    c.pc = 0x0109AD58u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body f, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_calls = 0;
    g_pass1 = g_pass3 = 0;
    f(g_ram[side], &c, &g_rt);
    log.push_back(0xE0DE0DE0ULL);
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
    for (int i = 0; i < 32; ++i)
        if (std::memcmp(&a.r[i], &b.r[i], 16)) { std::printf("DIFF case %d: register %d\n", cs, i); return false; }
    for (int i = 0; i < 32; ++i)
        if (fbits(a.f[i]) != fbits(b.f[i])) { std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, i, fbits(a.f[i]), fbits(b.f[i])); return false; }
    if (a.pc != b.pc || a.hi != b.hi || a.lo != b.lo) { std::printf("DIFF case %d: pc / hi / lo\n", cs); return false; }
    return true;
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
    const Body oldB = decomp_hot43g::reflectionBegin, newB = reflection_begin::entry;
    if (iters > 0)
    {
        // a world built outside the timed loops for both sides: three passes, the height 448, instant callees (v0 an arena
        // pointer, f0 0.5)
        g_hazardOn = false;
        g_bench = true;
        g_quiet = true;
        std::vector<uint64_t> log;
        Rng r{0x5EEDULL};
        makeWorld(r);
        put32(g_ram[0], 0x0118C000u, 2u);
        put32(g_ram[0], 0x01192090u, 448u);
        g_entry.f[12] = 1.0f;
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30};
        for (int rep = 0; rep < 7; ++rep)
            for (int side = 0; side < 2; ++side)
            {
                R5900Context c;
                const int n = iters / 20 + 1;
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < n; ++i) { log.clear(); runSide(side, side ? newB : oldB, c, log); }
                ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
            }
        std::printf("BENCH reflectionBegin (three passes, 32 x 4 ripple sprites, %u instant callees) old %.1f new %.1f ns a call (best of 7)\n", g_calls, ns[0], ns[1]);
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0, one = 0, three = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(2);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldB, c[0], log[0]);
        const uint32_t n0 = g_calls, p1 = g_pass1, p3 = g_pass3;
        runSide(1, newB, c[1], log[1]);
        ++done;
        calls += n0;
        one += p1 && !p3;
        three += p3;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        if (ok) ok &= cmpRegs(c[0], c[1], cs);
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_entrySp - 0x60u, "frame", cs);
        ok &= cmpRegion(g_entrySp, g_winHi, "caller frame", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (const auto &p : kPages) ok &= cmpRegion(p[0], p[1], "page", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_entrySp - 0x60u, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
        else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    }
    std::printf("FN 0 %u %u\n", done, bad);
    std::printf("RESULT %u %u %u %u %u %u 0\n", done, bad, calls, hazardN, one, three);
    return 0;
}
'''


def main():
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', TAIL)):
        setattr(H, k, v)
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
    per = [[0, 0] for _ in range(1)]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('FN'):
                _, fn, n, b = line.split()
                per[int(fn)][0] += int(n)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i, nm in enumerate(('reflectionBegin',)):
        print('  %-28s %6d cases, %d differ' % (nm, per[i][0], per[i][1]))
    print('%d guest calls, %d cases with callee hazard writes, %d cases with one pass, %d with three' % tuple(tot[2:6]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
