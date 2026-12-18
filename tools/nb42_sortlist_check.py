#!/usr/bin/env python3
"""nb42_sortlist_check.py (round NB42, docs/decomp_nb42.md): game/overrides/sort_list.cpp (GetNextSortObj 0x110dd28,
ClearSortList 0x110de38) against decomp_sortlist.cpp at git decdc987 (nb41). Harness: tools/nb42_kit.py.

The world: a sort list (bucket array, count -2..20, the bucket being read -1..count - 1 (count - 1 for a count not above 0): an index at or past the count
counts up to 2^32 as the game's equality test does, not a test case), buckets empty half the time, objects chained at +8;
current 0 one time in three, else an object (its +8 0 half the time); the list one time in ten at 0x70000000 + x (the slow
paths, which the harness maps onto low main memory).

usage: nb42_sortlist_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_sortlist.cpp'
F = 'sort_list.cpp'
NEWS = (F,)
TAG = 'sortlist'
FNS = ('next', 'clear')
TABLE = 'static const Body kOld[] = {getNextSortObj, clearSortList};\nstatic const Body kNew[] = {sort_list::nextSortObj, sort_list::clearSortList};'

MUTANTS = {
    1: (F, '            result = m.word(current + 8u);', '            result = m.word(current + 4u);'),
    2: (F, 'result = m.word(buckets + static_cast<uint32_t>(index) * 4u);\n                    if (result != 0)', 'result = m.word(buckets + static_cast<uint32_t>(index + 1) * 4u);\n                    if (result != 0)'),
    3: (F, '                    if (result != 0)\n                        break;', '                    if (result > 0)\n                        break;'),
    4: (F, '                m.word(list + 0x10u, static_cast<uint32_t>(index));', '                m.word(list + 0x10u, static_cast<uint32_t>(index - 1));'),
    5: (F, '            if (0 < count)\n            {\n                m.word(list + 0x10u, 0u);', '            if (0 < count)\n            {'),
    6: (F, '                if (read != 0)\n', '                if (index != 0)\n'),
    7: (F, '                    if (!(index < count))', '                    if (!(index <= count))'),
    8: (F, '            v0 = 0;\n', ''),
    9: (F, '        m.word(list + 0x10u, 0u);\n        t.set(2, static_cast<uint32_t>(v0));', '        t.set(2, static_cast<uint32_t>(v0));'),
    10: (F, '            for (int32_t i = 0; i < m.word(list + 4u); ++i)', '            for (int32_t i = 1; i < m.word(list + 4u); ++i)'),
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = fn ? 0x0110DE38u : 0x0110DD28u;
    region(r, 0x0u, 0x100u);
    const int32_t count = (int32_t)r.small(23) - 2;
    const uint32_t buckets = alloc(r, 4u * 24u);
    uint32_t objs[8];
    for (int i = 0; i < 8; ++i) objs[i] = alloc(r, 0x10u);
    for (int i = 0; i < 8; ++i) put32(ram, objs[i] + 8u, r.chance(2) ? 0u : objs[r.small(8)]);
    for (uint32_t i = 0; i < 24u; ++i) put32(ram, buckets + 4u * i, r.chance(2) ? 0u : objs[r.small(8)]);
    const bool slow = r.chance(10);
    const uint32_t list = slow ? 0x70000000u + 0x20u * r.small(4) : alloc(r, 0x20u);
    const uint32_t l = list & 0x01FFFFFFu;
    put32(ram, l, buckets);
    put32(ram, l + 4u, (uint32_t)count);
    put32(ram, l + 0x10u, (uint32_t)(count > 0 ? (int32_t)r.small((uint32_t)count + 1) - 1 : count - 1));
    g_entry.r[4][0] = sxd(list);
    g_entry.r[5][0] = r.chance(3) ? 0u : sxd(objs[r.small(8)]);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
