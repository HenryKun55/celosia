#!/usr/bin/env python3
"""nb42_heap_check.py (round NB42, docs/decomp_nb42.md): game/overrides/heap_alloc.cpp (kernel_sub_001ADDC0, the heaps' block
allocator, and kernel_sub_001ADBC0, the free-list insert) against decomp_heap120.cpp at git decdc987 (nb41: the release's
dispatchers, allocSw / insertSw with d1native on: round D2's / D3's cores, the old A9 body for a heap outside main memory).
Harness: tools/nb42_kit.py; a main heap's refusal (the flight record) and a pool's (t1::poolRefused) go into the call log.

The world: a heap (the small heap 0x1e0c88 with its class bytes 0x1e0c00.. and free count 0x1e0bf0 one time in three, else
one in the arena; one time in ten addressed through the 0x20000000 mirror: the slow paths), 0..24 classes, up to 12 free
blocks in them (sizes 0..0x800 words, the lists sorted by size, links consistent, the physical neighbours other blocks or 0;
garbage flag bytes), the root partition word *0x1e0bf4 the heap one time in four.
alloc: sizes 0..0x40 / ..0x400 / ..0x2000 / any below 2 GB (from 2 GB the original's class loop never ends), alignments 0..0x1000 (powers, odd ones and huge 1 in 10), any owner.
insert: a fresh block of 0..0x900 words into the heap's classes (its count or 1..64; 64 classes made: a count past them walks random lists).

usage: nb42_heap_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_heap120.cpp'
F = 'heap_alloc.cpp'
NEWS = (F,)
TAG = 'heap'
FNS = ('alloc', 'insert')
TABLE = 'static const Body kOld[] = {decomp_heap120::allocSw, decomp_heap120::insertSw};\nstatic const Body kNew[] = {heap_alloc::alloc, heap_alloc::insert};'

MUTANTS = {
    1: (F, '                if (s < 0x81)\n                    return g.sbyte(kSmallClass + t1);', '                if (s < 0x80)\n                    return g.sbyte(kSmallClass + t1);'),
    2: (F, '            const int32_t a0 = s < 0 ? s + 0x3FF : s;\n            int32_t v1 = a0 >> 10;\n            int32_t a1 = 0xC;',
            '            const int32_t a0 = s;\n            int32_t v1 = a0 >> 10;\n            int32_t a1 = 0xC;'),
    3: (F, '                v1 = a0 >> 18;\n                a1 = 0x14;', '                v1 = a0 >> 17;\n                a1 = 0x14;'),
    4: (F, '        int32_t v1 = v0 >> 11;\n        int32_t a1 = 1;', '        int32_t v1 = v0 >> 10;\n        int32_t a1 = 1;'),
    5: (F, '        if (!(static_cast<uint32_t>(v0) < count))\n            v0 = static_cast<int32_t>(count - 1u);', '        if (!(v0 < static_cast<int32_t>(count)))\n            v0 = static_cast<int32_t>(count - 1u);'),
    6: (F, '            if (words < (g.word(a2) & kIdx))', '            if (words <= (g.word(a2) & kIdx))'),
    7: (F, '                if (prev != 0u)\n                    g.word(((v1 & kIdx) << 2) + 0x1Cu, t0);', '                if (prev != 0u)\n                    g.word(((v1 & kIdx) << 2) + 0x18u, t0);'),
    8: (F, '        const uint32_t v1 = static_cast<uint32_t>(sra(a2, 2));\n        g.word(bin + 4u, t0);', '        const uint32_t v1 = a2 >> 2;\n        g.word(bin + 4u, t0);'),
    9: (F, '        t1 = (t1 + 3u) & ~3u;', '        t1 = (t1 + 4u) & ~3u;'),  # (was: a size below 3 floored to 3, rounded up to 4 all the same: equivalent)
    10: (F, '        if (t4 < 4)\n            t4 = 4;', '        if (t4 < 8)\n            t4 = 8;'),
    11: (F, '        if (!(index < count))\n            return 0u;', '        if (!(index <= count))\n            return 0u;'),
    12: (F, '                if (sz < words)\n                    continue;', '                if (sz <= words)\n                    continue;'),
    13: (F, '                s2 = (s0 + 0x24u + a2) & mask;', '                s2 = (s0 + 0x20u + a2) & mask;'),
    14: (F, '                if (!(t3 < s1))', '                if (!(t3 <= s1))'),
    15: (F, '                    g.word(s2 - 4u, s0);\n', ''),
    16: (F, '            g.word(prev + 0x1Cu, next);', '            g.word(prev + 0x14u, next);'),
    17: (F, '        else\n            g.word(bin + 4u, prev);', '        else\n            g.word(bin + 4u, s0);'),
    18: (F, '(g.word(s0 + 0xCu) | 0x01000000u) & 0xFDFFFFFFu', '(g.word(s0 + 0xCu) | 0x01000000u) & 0xFBFFFFFFu'),
    19: (F, '            while ((t4 >> (lg + 3u)) != 0)', '            while ((t4 >> (lg + 4u)) != 0)'),
    20: (F, '        if (s1 + 0x20u < t3)', '        if (s1 + 0x1Cu < t3)'),
    21: (F, '            if (after != 0u)\n', '            if (after != 1u)\n'),
    22: (F, '            g.byte(s1 + 0xBu, static_cast<uint8_t>(flags >> 16));', '            g.byte(s1 + 0xBu, static_cast<uint8_t>(flags >> 8));'),
    23: (F, '            insertFree(g, s1, classes, g.half(heap + 4u), heap);', '            insertFree(g, s1, classes, g.half(heap + 4u) - 1u, heap);'),
    24: (F, '            g.word(kSmallFree, g.word(kSmallFree) - (g.word(s0) & kIdx));', '            g.word(kSmallFree, g.word(kSmallFree) - (g.word(s0) & 0xFFFFFu));'),
    25: (F, '        g.word(s0 + 0xCu, c & 0x9FFFFFFFu);', '        g.word(s0 + 0xCu, c & 0xBFFFFFFFu);'),
    26: (F, '(static_cast<uint32_t>(sra(owner, 2)) & kIdx)', '((owner >> 2) & kIdx)'),
    27: (F, '        g.byte(s0 + 0x17u, 0u);\n', ''),
    28: (F, '        if (data != 0u)\n', '        if (data != 0u && heap != kSmallHeap)\n'),  # (was: masked view for heaps below 16 MB only: the slow view gives the same words there, equivalent)
    29: (F, '        if (heap == kSmallHeap || heap == Block{block}.word(kRootHeap))', '        if (heap == kSmallHeap)'),
    30: (F, '        t.set(2, data);\n', ''),
    31: (F, '            const uint32_t used = static_cast<uint32_t>(sra(s1 - s0 - 0x20u, 2)) & kIdx;', '            const uint32_t used = static_cast<uint32_t>(sra(s1 - s0 - 0x1Cu, 2)) & kIdx;'),
    32: (F, '            g.word(s0 + 8u, (g.word(s0 + 8u) & kTop) | neu);', '            g.word(s0 + 8u, neu);'),
}

EXTRA_HEADERS = {'t1_core.h': '#pragma once\n', 'runtime/flight.h': '#pragma once\n'}

WORLD = r'''
#include <atomic>
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
namespace t1
{
    uint32_t g_allocFails;
    void poolRefused(uint32_t heap, uint32_t size, uint32_t owner) { g_log->push_back(0x9001u); g_log->push_back(heap); g_log->push_back(size); g_log->push_back(owner); }
}
namespace flight
{
    enum { kGuestAllocFail = 7 };
    struct State { std::atomic<uint32_t> guestAllocFails; };
    State &state() { static State s; return s; }
    void rec(int kind, uint32_t, uint32_t size, uint32_t heap) { g_log->push_back(0x9000u + kind); g_log->push_back(size); g_log->push_back(heap); }
}
static uint32_t g_mirror;
static uint32_t blockAt(Rng &r, uint32_t words)
{
    const uint32_t b = alloc(r, 0x20u + 4u * words + 16u);
    put32(g_ram[0], b, (r.u32() & 0xFF000000u) | words);
    return b;
}
static uint32_t idx(uint32_t a) { return (a >> 2) & 0x00FFFFFFu; }
static uint32_t top(Rng &r, uint32_t w) { return (r.u32() & 0xFF000000u) | (w & 0x00FFFFFFu); }
static uint32_t randWords(Rng &r) { return r.chance(4) ? r.small(0x20) : r.chance(3) ? r.small(0x120) : r.small(0x800); }
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = fn ? 0x001ADBC0u : 0x001ADDC0u;
    region(r, 0x001E0BF0u, 0x001E0C90u);
    g_mirror = r.chance(10) ? 0x20000000u : 0u;
    const bool small = r.chance(3);
    const uint32_t heap = small ? 0x001E0C88u : alloc(r, 8u);
    for (uint32_t k = 0; k < 0x81u; ++k) ram[0x001E0C00u + k] = r.chance(12) ? (uint8_t)r.u32() : (uint8_t)(1u + k / 16u + r.small(2));
    const uint32_t count = r.chance(15) ? 0u : r.chance(4) ? 1u + r.small(6) : 1u + r.small(24);
    const uint32_t classes = alloc(r, 8u * 64u);
    put32(ram, heap, top(r, classes >> 2));
    ram[heap + 4u] = (uint8_t)count; ram[heap + 5u] = 0u; // (a count past the 64 classes made: random lists, endless walks)
    put32(ram, 0x001E0BF4u, r.chance(4) ? heap + g_mirror : r.u32());
    for (uint32_t k = 0; k < 64u; ++k) { put32(ram, classes + 8u * k, 0u); put32(ram, classes + 8u * k + 4u, r.chance(4) ? r.u32() : 0u); }
    uint32_t blocks[12]; uint32_t nb = r.small(13);
    for (uint32_t i = 0; i < nb; ++i) blocks[i] = blockAt(r, randWords(r));
    // into classes: each list sorted by size
    for (uint32_t i = 0; i < nb; ++i)
    {
        const uint32_t cls = count ? r.small(count) : 0u, bin = classes + 8u * cls;
        const uint32_t b = blocks[i], sz = get32(ram, b) & 0x00FFFFFFu;
        uint32_t prev = 0u, cur = get32(ram, bin);
        while (cur && (get32(ram, cur) & 0x00FFFFFFu) <= sz) { prev = cur; cur = get32(ram, cur + 0x1Cu); }
        put32(ram, b + 0x1Cu, cur);
        put32(ram, b + 0x14u, top(r, idx(prev)));
        if (prev) put32(ram, prev + 0x1Cu, b); else put32(ram, bin, b);
        if (cur) put32(ram, cur + 0x14u, (get32(ram, cur + 0x14u) & 0xFF000000u) | idx(b)); else put32(ram, bin + 4u, b);
    }
    for (uint32_t i = 0; i < nb; ++i)
    {
        put32(ram, blocks[i] + 8u, top(r, r.chance(4) || !nb ? 0u : idx(blocks[r.small(nb)])));
        put32(ram, blocks[i] + 0xCu, top(r, r.chance(4) || !nb ? 0u : idx(blocks[r.small(nb)])));
    }
    if (fn == 0)
    {
        const uint32_t size = r.chance(4) ? r.small(0x41) : r.chance(3) ? r.small(0x401) : r.chance(8) ? r.u32() & 0x7FFFFFF0u : r.small(0x2001); // (from 2 GB - 3 (rounded up to 2 GB): the original's class loop never ends)
        static const uint32_t kAl[] = {0u, 1u, 2u, 3u, 4u, 8u, 16u, 32u, 64u, 128u, 0x1000u};
        const uint32_t align = r.chance(10) ? r.u32() : r.chance(10) ? r.small(0x100) : kAl[r.small(11)];
        g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | (heap + g_mirror) : sxd(heap + g_mirror);
        g_entry.r[5][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | size : sxd(size);
        g_entry.r[6][0] = sxd(align);
        g_entry.r[7][0] = r.next();
    }
    else
    {
        const uint32_t t0 = blockAt(r, r.chance(4) ? r.small(0x20) : r.small(0x900));
        put32(ram, t0 + 0x14u, r.u32()); put32(ram, t0 + 0x1Cu, r.u32());
        g_entry.r[4][0] = sxd(t0);
        g_entry.r[5][0] = sxd(classes);
        g_entry.r[6][0] = r.chance(6) ? (r.next() & ~0xFFFFFFFFull) | (1u + r.small(64)) : sxd(count ? count : 1u);
        g_entry.r[7][0] = sxd(r.chance(3) ? 0x001E0C88u : heap);
    }
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''


def OLD_EDIT(old):
    return old.replace('D1_COUNTER(c_d1Alloc, "kernel_sub_001ADDC0");', 'static struct { unsigned n; } c_d1Alloc;') \
              .replace('D1_COUNTER(c_d3Insert, "kernel_sub_001ADBC0");', 'static struct { unsigned n; } c_d3Insert;')


if __name__ == '__main__':
    K.main(sys.modules[__name__])
