#!/usr/bin/env python3
"""nb42_texsearch_check.py (round NB42, docs/decomp_nb42.md): game/overrides/tex_search.cpp (texSearchMopByName, a texture by
name) against decomp_texsearch.cpp at git decdc987 (nb41: the slot's dispatcher with d1native on: round D2's core, the old
body for an unknown jump-table case or a strcmp jal that is not strcmp's). Harness: tools/nb42_kit.py.

The world: the function's lui / lw pairs (the list head's word, the jump table) built to arena addresses; the strcmp jal
strcmp's one time in ten not; the 26-entry table of the three known cases (0x10ab410 / 418 / 41c) with an unknown word 1 in
6; 0..8 nodes, each a record and a header (format 0..0x3f, the name at +0 / +0x40 / +0x400 past *(h+0x18)), names from a
small set of 1..6 letters (prefixes of each other often); the asked name one of them half the time.

usage: nb42_texsearch_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_texsearch.cpp'
F = 'tex_search.cpp'
NEWS = (F,)
TAG = 'texsearch'
FNS = ('search',)
TABLE = 'static const Body kOld[] = {decomp_texsearch::texSearchMopByNameSw};\nstatic const Body kNew[] = {tex_search::search};'

MUTANTS = {
    1: (F, '            if (x != y)\n                return false;', '            if (x != y && y != 0u)\n                return false;'),
    2: (F, '            if (x == 0u)\n                return true;', '            if (x == 0u || y == 0u)\n                return true;'),
    3: (F, 't.linked(kSearch + 0x54u, kSearch + 0x5Cu);', 't.linked(kSearch + 0x54u, kSearch + 0x58u);'),
    4: (F, 'g.word(g.word(node + 4u) + 0x28u);', 'g.word(g.word(node + 8u) + 0x28u);'),
    5: (F, 'g.word(record + 0x20u);', 'g.word(record + 0x24u);'),
    6: (F, '(g.word(header + 0x1Cu) & 0x3Fu) - 0x13u;', '(g.word(header + 0x1Cu) & 0x1Fu) - 0x13u;'),
    7: (F, '            if (format < 0x1Au)', '            if (format < 0x19u)'),
    8: (F, '                    offset = 0x400u;', '                    offset = 0x40u;'),
    9: (F, '                else if (target == kSearch + 0x70u)', '                else if (target == kSearch + 0x74u)'),
    10: (F, 'header + g.word(header + 0x18u) + offset', 'header + g.word(header + 0x14u) + offset'),
    11: (F, '                found = record;\n', ''),
    12: (F, '            node = g.word(node + 0xCu);', '            node = g.word(node + 0x10u);'),
    13: (F, 'uint32_t node = g.word(t.linked(kSearch + 4u, kSearch + 0xCu));', 'uint32_t node = g.word(t.linked(kSearch + 4u, kSearch + 0x8u));'),  # (was: v0 by set64: the record is below 2 GB, equivalent)
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kS = 0x010AB3A8u;
static void luiPair(uint32_t hi, uint32_t lo, uint32_t target)
{
    put32(g_ram[0], kS + hi, 0x3C020000u | ((target + 0x8000u) >> 16));
    put32(g_ram[0], kS + lo, 0x8C420000u | (target & 0xFFFFu));
}
static void str(uint32_t at, const char *s) { for (;; ++at, ++s) { g_ram[0][at] = (uint8_t)*s; if (!*s) break; } }
static const char *const kNames[] = {"a", "ab", "abc", "abd", "lifebar", "lifebar2", "x", "", "ring"};
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = kS;
    region(r, kS, kS + 0x100u);
    const uint32_t head = alloc(r, 4u), table = alloc(r, 26u * 4u);
    luiPair(4u, 0xCu, head);
    luiPair(0x54u, 0x5Cu, table);
    put32(ram, kS + 0x80u, 0x0C000000u | ((r.chance(10) ? 0x00128E70u : 0x00128E6Cu) >> 2));
    static const uint32_t kCases[] = {0x010AB410u, 0x010AB418u, 0x010AB41Cu};
    for (uint32_t i = 0; i < 26u; ++i) put32(ram, table + 4u * i, r.chance(6) ? r.u32() : kCases[r.small(3)]);
    const uint32_t n = r.small(9);
    uint32_t prev = head;
    uint32_t prevOff = 0u;
    for (uint32_t i = 0; i < n; ++i)
    {
        const uint32_t node = alloc(r, 0x10u), holder = alloc(r, 0x30u), record = alloc(r, 0x30u), header = alloc(r, 0x500u);
        put32(ram, prev + prevOff, node);
        put32(ram, node + 4u, holder);
        put32(ram, holder + 0x28u, record);
        put32(ram, record + 0x20u, header);
        put32(ram, header + 0x1Cu, r.chance(4) ? r.u32() : 0x13u + r.small(26));
        const uint32_t base = 0x20u + 4u * r.small(8);
        put32(ram, header + 0x18u, base);
        const char *nm = kNames[r.small(9)];
        for (uint32_t off : {0u, 0x40u, 0x400u}) str(header + base + off, r.chance(3) ? kNames[r.small(9)] : nm);
        prev = node; prevOff = 0xCu;
    }
    put32(ram, prev + prevOff, 0u);
    const uint32_t name = alloc(r, 16u);
    str(name, kNames[r.small(9)]);
    g_entry.r[4][0] = sxd(name);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''


def OLD_EDIT(old):
    return old.replace('D1_COUNTER(c_d2TexSearch, "texSearchMopByName");', 'static struct { unsigned n; } c_d2TexSearch;')


if __name__ == '__main__':
    K.main(sys.modules[__name__])
