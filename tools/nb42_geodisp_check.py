#!/usr/bin/env python3
"""nb42_geodisp_check.py (round NB42, docs/decomp_nb42.md): game/overrides/geo_disp_class.cpp (GetGeoDispClass, 0x10ed688)
against decomp_geodisp.cpp at git decdc987 (nb41). Harness: tools/nb42_kit.py.

The world: an object in the arena (its type byte 0x24 half the time, else any), near the end of main memory 1 in 20, any
64-bit a0 1 in 8.

usage: nb42_geodisp_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_geodisp.cpp'
F = 'geo_disp_class.cpp'
NEWS = (F,)
TAG = 'geodisp'
FNS = ('geoDispClass',)
TABLE = 'static const Body kOld[] = {decomp_geodisp::geoDispClass};\nstatic const Body kNew[] = {geo_disp_class::geoDispClass};'

MUTANTS = {
    1: (F, 'Block{block}.byte(object + 8u) == 0x24u', 'Block{block}.byte(object + 9u) == 0x24u'),
    2: (F, '? object + 0x20u : 0u', '? object + 0x1Cu : 0u'),
    3: (F, '        t.set(2, Block', '        t.set64(2, Block'),
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x010ED688u;
    region(r, 0x01FFFFE0u, 0x02000000u);
    region(r, 0x0u, 0x40u);
    uint32_t obj = r.chance(20) ? 0x01FFFFE0u + 4u * r.small(8) : alloc(r, 0x30u);
    if (r.chance(20)) obj = 0x7FFFFFF0u + r.small(16);
    ram[(obj + 8u) & 0x01FFFFFFu] = r.chance(2) ? 0x24u : (uint8_t)r.u32();
    g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | obj : sxd(obj);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
