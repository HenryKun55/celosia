#!/usr/bin/env python3
"""nb42_pointdata_check.py (round NB42, docs/decomp_nb42.md): game/overrides/point_data.cpp's getPointDataByAreaIdx
(0x1433450) against decomp_pointsort.cpp at git decdc987 (nb41; execPointListSort's slot is pointsort_core.h's in both).
Harness: tools/nb42_kit.py.

The world: the walker's area set index 0..3 (+0x3c50) into the sets at 0x12010c8 (0x98 each: count -1..4 at +0x90, 0x24-byte
entries: +0 an object with the id at +0x1c, +4 the point table (0 1 in 8; its count -1..6)); a2 one of the ids (64-bit
sign-extended or not) or random; a1 the point -2..7 or any 64-bit; the walker one time in ten at 0x70000000 + x (the slow
path, which the harness maps onto low main memory).

usage: nb42_pointdata_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_pointsort.cpp'
F = 'point_data.cpp'
NEWS = (F,)
TAG = 'pointdata'
FNS = ('byArea',)
TABLE = 'static const Body kOld[] = {decomp_pointdata::pointDataByArea};\nstatic const Body kNew[] = {point_data::byArea};'

MUTANTS = {
    1: (F, 'w(walker + 0x3C50u) * 0x98u;', 'w(walker + 0x3C50u) * 0x90u;'),
    2: (F, 'static_cast<int32_t>(w(set + 0x90u));', 'static_cast<int32_t>(w(set + 0x94u));'),
    3: (F, '            if (id == sx(w(w(entry) + 0x1Cu)))', '            if (static_cast<uint32_t>(id) == w(w(entry) + 0x1Cu))'),
    4: (F, '            const uint32_t table = w(found + 4u);', '            const uint32_t table = w(found + 8u);'),
    5: (F, 'index >= 0 && static_cast<uint64_t>(index) < sx(w(table))', 'static_cast<uint64_t>(index) < sx(w(table))'),
    6: (F, 'v0 = sx(table + static_cast<uint32_t>(index) * 0x30u + 0x10u);', 'v0 = sx(table + static_cast<uint32_t>(index) * 0x30u + 0x0Cu);'),
    7: (F, 'if (table != 0u && index >= 0', 'if (index >= 0'),
    8: (F, 'set + static_cast<uint32_t>(i) * 0x24u;', 'set + static_cast<uint32_t>(i) * 0x28u;'),
}

EXTRA_HEADERS = {'pointsort_core.h': '#pragma once\nnamespace pointsort_core { void sort(uint8_t *, R5900Context *, PS2Runtime *); }\n',
                 'point_sort.h': '#pragma once\nnamespace point_sort { void sort(uint8_t *, R5900Context *, PS2Runtime *); }\n'}  # (NB46: the slot's body)

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x01433450u;
    region(r, 0x0u, 0x4000u);
    region(r, 0x012010C8u, 0x012010C8u + 4u * 0x98u);
    region(r, 0x01FFFFF0u, 0x02000000u);
    uint32_t ids[16]; uint32_t nid = 0;
    for (uint32_t s = 0; s < 4u; ++s)
    {
        const uint32_t set = 0x012010C8u + 0x98u * s;
        const int32_t count = (int32_t)r.small(6) - 1;
        put32(ram, set + 0x90u, (uint32_t)count);
        for (int32_t i = 0; i < 4; ++i)
        {
            const uint32_t entry = set + 0x24u * (uint32_t)i;
            const uint32_t obj = alloc(r, 0x20u);
            const uint32_t id = r.chance(3) ? r.small(4) : r.u32();
            put32(ram, obj + 0x1Cu, id);
            if (nid < 16) ids[nid++] = id;
            put32(ram, entry, obj);
            uint32_t table = 0u;
            if (!r.chance(8)) { table = alloc(r, 0x10u + 0x30u * 6u); put32(ram, table, (uint32_t)((int32_t)r.small(8) - 1)); }
            put32(ram, entry + 4u, table);
        }
    }
    const bool slow = r.chance(10);
    const uint32_t walker = slow ? 0x70000000u + 0x10u * r.small(16) : alloc(r, 0x3C60u);
    if (slow && r.chance(2)) put32(ram, 0x01FFFFFCu, 0u);
    put32(ram, (walker + 0x3C50u) & 0x01FFFFFFu, r.small(4));
    g_entry.r[4][0] = sxd(walker);
    const uint32_t id = nid && !r.chance(5) ? ids[r.small(nid)] : r.u32();
    g_entry.r[6][0] = r.chance(6) ? (uint64_t)id : sxd(id);
    g_entry.r[5][0] = r.chance(8) ? r.next() : (uint64_t)(int64_t)((int32_t)r.small(10) - 2);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
