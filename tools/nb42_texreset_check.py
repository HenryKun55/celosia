#!/usr/bin/env python3
"""nb42_texreset_check.py (round NB42, docs/decomp_nb42.md): game/overrides/tex_transfers.cpp (texResetTransfers,
manager_sub_010AB618) against decomp_texreset.cpp at git decdc987 (nb41: the slot's dispatcher resetSw with d1native and
fastnative on, the release: round D2's core; the old body when fastnative is off, which NB42_SLOW=1 picks). Harness:
tools/nb42_kit.py.

The world: the list head at 0x118c184 (0 one time in 12), 0..12 nodes in the arena, each with a record (its +0x24 flag set
half the time; one time in 6 the record overlaps its node or the next node, so the clear changes the next word), one time
in 20 a node or record pointer outside main RAM (the hand-off to the recompiled code, first node or later), one time in 300
the list closed into a loop (the 1 << 20 limit's hand-off). The recompiled code is a stand-in that records its pc, a0, v1.

usage: nb42_texreset_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_texreset.cpp'
F = 'tex_transfers.cpp'
NEWS = (F,)
TAG = 'texreset'
FNS = ('texResetTransfers',)
TABLE = 'static const Body kOld[] = {decomp_texreset::resetSw};\nstatic const Body kNew[] = {tex_transfers::entry};'

MUTANTS = {
    1: (F, 'kLoopHead = kSelf + 0x18u', 'kLoopHead = kSelf + 0x14u'),
    2: (F, '            t.set(2, 0x01190000u);', '            t.set(2, 0u);'),
    3: (F, 'for (uint32_t left = 1u << 20;;)', 'for (uint32_t left = 1u << 19;;)'),
    4: (F, 'node > kSize - sizeof(Node)', 'node > kSize - 0x20u'),
    5: (F, 'record > kSize - sizeof(Record)', 'record > kSize - 0x20u'),
    6: (F, '                next = n->next;\n', ''),
    7: (F, 'if (__builtin_expect(pending != 0u, 0))', 'if (__builtin_expect(pending != 0u && record != node, 0))'),
    8: (F, '        t.set(3, record);', '        t.set(3, node);'),
    9: (F, '        t.set64(4, 0u);\n        sotc_decomp::returnTo(c);\n    }\n}', '        sotc_decomp::returnTo(c);\n    }\n}'),
    10: (F, '            t.set(3, g.word(node + offsetof(Node, record)));', '            t.set(3, g.word(node + offsetof(Node, next)));'),
    11: (F, '                return handOff(t, g, node, false);', '                return handOff(t, g, node, true);'),
    12: (F, 'std::memset(r->transfer, 0, sizeof r->transfer);', 'std::memset(r->transfer, 0, sizeof r->transfer - 4u);'),
    13: (F, 'return handOff(t, g, node, left == (1u << 20));\n            __builtin_prefetch', 'return handOff(t, g, node, false);\n            __builtin_prefetch'),
}

DECOMP_EXTRA = r'''
#include <cstddef>
namespace sotc_decomp
{
    inline bool fastNativeOn() { return getenv("NB42_SLOW") == nullptr; }
    struct NativeCount { uint64_t calls = 0; explicit NativeCount(const char *) {} void hit() { ++calls; } };
    void recFallback(uint8_t *, R5900Context *, PS2Runtime *);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { return &recFallback; }
}
#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)
'''

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kList = 0x0118C184u;
namespace sotc_decomp
{
    void recFallback(uint8_t *, R5900Context *c, PS2Runtime *)
    {
        std::vector<uint64_t> &L = *g_log;
        L.push_back(0xFA11000000000000ULL | c->pc);
        L.push_back(GPR_U64(c, 4));
        L.push_back(GPR_U64(c, 3));
        c->pc = GPR_U32(c, 31);
    }
}
static uint32_t outside(Rng &r)
{
    static const uint32_t k[] = {0x01FFFFF8u, 0x01FFFFE0u, 0x02000000u, 0x80000000u, 0xFFFFFFF0u, 0x01FFFFD8u, 0x01FFFFDCu};
    return k[r.small(7)];
}
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x010AB618u;
    region(r, kList, kList + 4u);
    if (r.chance(12)) { put32(ram, kList, 0u); return; }
    const uint32_t n = 1u + r.small(12);
    std::vector<uint32_t> nodes(n), recs(n);
    for (uint32_t i = 0; i < n; ++i) nodes[i] = alloc(r, 0x10u);
    for (uint32_t i = 0; i < n; ++i)
    {
        if (r.chance(6)) recs[i] = (r.chance(2) ? nodes[i] : nodes[(i + 1) % n]) - 0x10u + 4u * r.small(4); // overlaps a node
        else recs[i] = alloc(r, 0x28u);
        put32(ram, recs[i] + 0x24u, r.chance(2) ? 0u : (r.chance(3) ? 1u : r.u32() | 1u));
    }
    for (uint32_t i = 0; i < n; ++i)
    {
        put32(ram, nodes[i] + 4u, recs[i]);
        put32(ram, nodes[i] + 0xCu, i + 1 < n ? nodes[i + 1] : 0u);
    }
    put32(ram, kList, nodes[0]);
    if (r.chance(20))
    {
        const uint32_t k = r.small(n);
        if (r.chance(2)) put32(ram, k ? nodes[k - 1] + 0xCu : kList, outside(r));
        else put32(ram, nodes[k] + 4u, outside(r));
    }
    else if (r.chance(300))
        put32(ram, nodes[n - 1] + 0xCu, nodes[r.small(n)]);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''


def OLD_EDIT(old):
    return old


if __name__ == '__main__':
    K.main(sys.modules[__name__])
