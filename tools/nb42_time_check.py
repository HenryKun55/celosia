#!/usr/bin/env python3
"""nb42_time_check.py (round NB42, docs/decomp_nb42.md): game/overrides/mk_time.cpp (newlib's mktime, 0x1dd190, with
validate_structure inline) against decomp_time.cpp at git decdc987 (nb41). Harness: tools/nb42_kit.py.

The world: the two month tables (validate_structure's days in month 0x1e4a08, mktime's days before month 0x1e4a38) as the
ELF has them, with positive day counts before the first (the month index goes negative and reads there, as the game's own
clock does); a struct tm with seconds / minutes / hours 0..70 or any, the day -70..70, the month -14..14 (any 1 in 20),
the year -2000..300 (the console's all-zero clock: day 0, month -1, year -1900, one time in six; any 1 in 10).

usage: nb42_time_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_time.cpp'
F = 'mk_time.cpp'
NEWS = (F,)
TAG = 'time'
FNS = ('mktime',)
TABLE = 'static const Body kOld[] = {decomp_time::mktime};\nstatic const Body kNew[] = {mk_time::mktime};'

MUTANTS = {
    1: (F, 'return (y & 3) == 0 && (y % 100 != 0 || (y + 1900) % 400 == 0);', 'return (y & 3) == 0 && (y % 100 != 0 || (y + 1900) % 400 != 0);'),
    2: (F, 'return a / b - ((a % b != 0) && ((a < 0) != (b < 0)) ? 1 : 0);', 'return a / b;'),
    3: (F, 'return 365 * z + floorDiv(z, 4) - floorDiv(z, 100) + floorDiv(z, 400);', 'return 365 * z + floorDiv(z, 4) - floorDiv(z, 100);'),
    4: (F, 'return mon == 1 ? february :', 'return mon == 2 ? february :'),
    5: (F, '            if (rem < 0)\n', '            if (rem <= 0)\n'),
    6: (F, '        if (g.word(tm + 8u) >= 24u)', '        if (g.word(tm + 8u) > 24u)'),
    7: (F, '        if (static_cast<int32_t>(g.word(tm + 16u)) >= 12)', '        if (g.word(tm + 16u) >= 12u)'),
    8: (F, '        if (mday <= 0)\n        {', '        if (mday < 0)\n        {'),
    9: (F, '                if (mon == -1)\n', '                if (mon < 0)\n'),
    10: (F, '            if (mon == 12)\n', '            if (mon >= 11)\n'),
    11: (F, '        if (mon >= 2 && leap(year))', '        if (mon >= 1 && leap(year))'),
    12: (F, '        if (static_cast<uint32_t>(range) >= 20001u)', '        if (static_cast<uint32_t>(range) >= 20000u)'),
    13: (F, 'g.word(tm + 0x18u, static_cast<uint32_t>(wday < 0 ? wday + 7 : wday));', 'g.word(tm + 0x18u, static_cast<uint32_t>(wday));'),
    14: (F, '        t.set64(3, static_cast<uint64_t>(days * 45));', '        t.set64(3, static_cast<uint64_t>(days * 44));'),
    15: (F, 'g.word(tm + 0x1Cu, static_cast<uint32_t>(days)); // tm_yday', 'g.word(tm + 0x1Cu, static_cast<uint32_t>(days + 1)); // tm_yday'),
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static uint32_t small(Rng &r, int lo, int hi) { return (uint32_t)(lo + (int)r.small((uint32_t)(hi - lo + 1))); }
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x001DD190u;
    region(r, 0x001E4900u, 0x001E4A80u);
    static const uint32_t kDim[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    static const uint32_t kBefore[12] = {0, 31, 59, 90, 120, 151, 181, 212, 243, 273, 304, 334};
    for (uint32_t a = 0x001E4900u; a < 0x001E4A08u; a += 4) put32(ram, a, 28u + r.small(4));
    for (int i = 0; i < 12; ++i) { put32(ram, 0x001E4A08u + 4u * i, kDim[i]); put32(ram, 0x001E4A38u + 4u * i, kBefore[i]); }
    const uint32_t tm = alloc(r, 0x30u);
    if (r.chance(6))
    {
        for (uint32_t i = 0; i < 0x30u; i += 4) put32(ram, tm + i, 0u);
        put32(ram, tm + 16u, 0xFFFFFFFFu);
        put32(ram, tm + 20u, (uint32_t)-1900);
    }
    else
    {
        for (uint32_t i = 0; i < 12u; i += 4) put32(ram, tm + i, r.chance(10) ? r.u32() : small(r, 0, 70));
        put32(ram, tm + 12u, small(r, -70, 70));
        put32(ram, tm + 16u, r.chance(20) ? small(r, -40, 400) : small(r, -14, 14));
        put32(ram, tm + 20u, r.chance(10) ? small(r, -20000, 20000) : small(r, -2000, 300));
    }
    g_entry.r[4][0] = sxd(tm);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
