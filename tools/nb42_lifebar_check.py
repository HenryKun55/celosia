#!/usr/bin/env python3
"""nb42_lifebar_check.py (round NB42, docs/decomp_nb42.md): game/overrides/lifebar_ring.cpp (gamecore_sub_013F8668, the grip
ring, and gamecore_sub_013F8958, the flash fades that tail-jump into it) against decomp_lifebar.cpp at git decdc987 (nb41).
Harness: tools/nb42_kit.py (fcr31 compared too: the condition bit and the divides' flags).

The world: the ring's variables (0x1466b30.., the clock 0x14657c8), the history page (0x11f8530..: 16 pairs, the alpha, the two
flash entries: active 1 in 2, duration, amplitude, start, level), b50 0..1 (1 in 6 above 0.5: no pulse), b60 above 0 half the
time, b68 -2..18, b6c 0 / 1, the alpha 0 two times in three (the shortcut), odd floats 1 in 25; the jal words at the fade's
two sine sites; 8668's slot (its native or not).
Callees: getPlayerMaxGripRatio and the sines give f0 (0..9 / -1..1, odd 1 in 30); the rest v0 / scrambles.

usage: nb42_lifebar_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_lifebar.cpp'
F = 'lifebar_ring.cpp'
NEWS = (F,)
TAG = 'lifebar'
FNS = ('ring', 'fade')
TABLE = 'static const Body kOld[] = {decomp_lifebar::ring, decomp_lifebar::fade};\nstatic const Body kNew[] = {lifebar_ring::ring, lifebar_ring::fade};'

MUTANTS = {
    1: (F, 'const float seven = fromBits(0x40E00000u), one', 'const float seven = fromBits(0x40C00000u), one'),  # (was: le -> lt at 7: the formula gives the same 0 there, equivalent)
    2: (F, 'return fadd(ps2FpuDivide(t.c->fcr31, d, fromBits(0x40C00000u)), one);', 'return fadd(ps2FpuDivide(t.c->fcr31, d, fromBits(0x40A00000u)), one);'),
    3: (F, 'g.flt(kB40, scale(t, fmul(g.flt(kB50), g.flt(kB30))));', 'g.flt(kB40, scale(t, g.flt(kB50)));'),
    4: (F, '        if (!le(p, zero))\n', '        if (lt(zero, p) || eq(p, zero))\n'),
    5: (F, 'f1 = fmul(f1, fromBits(0x41200000u));', 'f1 = fmul(f1, fromBits(0x41100000u));'),
    6: (F, '            if (g.word(kB6C) != 0u)\n            {\n                g.word(kB6C, 0u);\n                g.word(kB68, 0u);', '            if (g.word(kB6C) != 0u)\n            {\n                g.word(kB6C, 0u);'),
    7: (F, 'for (uint32_t v = kHistory + 0x78u, n = 0; n < 15u; ++n, v -= 8u)', 'for (uint32_t v = kHistory + 0x78u, n = 0; n < 14u; ++n, v -= 8u)'),
    8: (F, '            if (!(count < 17))', '            if (!(count < 16))'),
    9: (F, '                scaled = false; // returns before the points', '                (void)scaled;'),
    10: (F, '                if (count - 1 == 0)', '                if (count == 0)'),
    11: (F, 'return eq(g.flt(kAlpha), zero) && !lt(zero, g.flt(kFlash1)) && !lt(zero, g.flt(kFlash2));', 'return eq(g.flt(kAlpha), zero) && !lt(zero, g.flt(kFlash1));'),
    12: (F, '        const bool seven = cond(le(f[0], f[1]));', '        const bool seven = le(f[0], f[1]);'),
    13: (F, '        f[12] = ps2FpuAddFinite(f[0], f[0]);', '        f[12] = fadd(f[0], f[21]);'),
    14: (F, '            f[2] = f[12] * f[2];', '            f[2] = f[12] * f[3];'),
    15: (F, '            call(kSinf, 0x19Cu);', '            call(kSinf, 0x1A0u);'),
    16: (F, '        t.set(4, kRingMop);', '        t.set(4, kRingMop + 4u);'),
    17: (F, '        t.set64(5, (0x80ull << 32) | 0x44u);', '        t.set64(5, 0x44u);'),
    18: (F, '        t.set(17, points);\n', ''),
    19: (F, '        call(kRingGlow, 0x230u);', '        call(kRingGlow, 0x234u);'),
    20: (F, '        t.set(18, kHistory + 0x7AD0u); // 0x1200000', '        t.set(18, kHistory + 0x7AD4u); // 0x1200000'),
    21: (F, '                t.set(6, points);\n', ''),
    22: (F, '        f[21] = f21In;\n', ''),
    23: (F, '        t.call(kGripRatio, kRing + 0x28u, sp - 0x5C0u);', '        t.call(kGripRatio, kRing + 0x28u, sp - 0x5B0u);'),
    24: (F, '            if (le(g.flt(entry + 4u), time))', '            if (lt(g.flt(entry + 4u), time))'),
    25: (F, '            t.set(4, 4u);\n', ''),
    26: (F, 'return fmul(g.flt(entry + 8u), t.f(0));', 'return fmul(g.flt(entry + 4u), t.f(0));'),
    27: (F, '        t.setF(4, first);\n', ''),
    28: (F, '        if (rt->guestFunctionAt(kRing) == &ring)\n            return ring(block, c, rt);\n', ''),
    29: (F, 'const float time = fsub(g.flt(kNow), g.flt(entry + 0x10u));', 'const float time = fsub(g.flt(kNow), g.flt(entry + 0xCu));'),
    30: (F, '                g.word(entry, 0u);\n', ''),
}

EXTRA_HEADERS = {'a9sweep.h': '#pragma once\nnamespace a9sweep { inline bool on() { return true; } }\n'
                              '#define A9S_HOIST(T, gv, ...) T gv = static_cast<T>(__VA_ARGS__)\n#define A9S_VAL(sw, gv, T, ...) (gv)\n'}

WORLD = r'''
#include "a9sweep.h"
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
namespace decomp_lifebar { void ring(uint8_t *, R5900Context *, PS2Runtime *); }
namespace lifebar_ring { void ring(uint8_t *, R5900Context *, PS2Runtime *); }
static bool g_ringSlot;
static void otherRing(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
PS2Runtime::RecompiledFunction PS2Runtime::guestFunctionAt(uint32_t a)
{
    if (a != 0x013F8668u) std::abort();
    if (!g_ringSlot) return &otherRing;
    return g_side ? &lifebar_ring::ring : &decomp_lifebar::ring;
}
static uint32_t fval(Rng &r, double lo, double hi) { return r.chance(25) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = fn ? 0x013F8958u : 0x013F8668u;
    g_ringSlot = !r.chance(8);
    region(r, 0x01466B00u, 0x01466C00u);
    region(r, 0x014657C0u, 0x014657D0u);
    region(r, 0x011F8500u, 0x011F8640u);
    region(r, 0x013F8958u, 0x013F8A80u);
    for (uint32_t s : {0x013F89E0u, 0x013F8A60u}) put32(ram, s, 0x0C000000u | (0x001BDF00u >> 2));
    put32(ram, 0x01466B50u, r.chance(6) ? fval(r, 0.5, 2) : fval(r, 0, 0.5));
    put32(ram, 0x01466B30u, fval(r, 0, 9));
    put32(ram, 0x01466B60u, r.chance(2) ? fval(r, 0.01, 3) : r.chance(2) ? 0u : fval(r, -3, 0));
    put32(ram, 0x01466B68u, (uint32_t)((int32_t)r.small(21) - 2));
    put32(ram, 0x01466B6Cu, r.small(2));
    put32(ram, 0x011F8620u, fval(r, -100, 100));
    for (uint32_t k = 0; k < 16; ++k) { put32(ram, 0x011F8530u + 8u * k, fval(r, 0, 9)); put32(ram, 0x011F8534u + 8u * k, fval(r, -1, 1)); }
    const bool hidden = !r.chance(3);
    put32(ram, 0x011F85B4u, hidden ? (r.chance(4) ? 0x80000000u : 0u) : fval(r, -1, 1));
    put32(ram, 0x011F8604u, hidden && !r.chance(5) ? (r.chance(2) ? 0u : fval(r, -1, 0)) : fval(r, -1, 1));
    put32(ram, 0x011F861Cu, hidden && !r.chance(5) ? (r.chance(2) ? 0u : fval(r, -1, 0)) : fval(r, -1, 1));
    put32(ram, 0x014657C8u, fval(r, 0, 50));
    for (uint32_t e : {0x011F85F0u, 0x011F8608u})
    {
        put32(ram, e, r.chance(2) ? 0u : r.u32() | 1u);
        put32(ram, e + 4u, fval(r, 0, 5));
        put32(ram, e + 8u, fval(r, 0, 2));
        put32(ram, e + 0x10u, fval(r, 0, 50));
        put32(ram, e + 0x14u, r.chance(3) ? 0u : fval(r, -1, 1));
    }
    g_entry.f[12] = bitsf(fval(r, 0, 0.1));
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    SET_GPR_U64(c, 2, r.next());
    if (target == 0x013586D0u) c->f[0] = bitsf(r.chance(30) ? oddBits(r) : fbits(rf(r, 0, 9)));
    else if (target == 0x001BDF00u) c->f[0] = bitsf(r.chance(30) ? oddBits(r) : fbits(rf(r, -1, 1)));
}
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r)
{
    put32(ram, 0x011F85F0u + 0x18u * r.small(2) + 0x14u, r.chance(2) ? 0u : fbits(rf(r, -1, 1)));
}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
