#!/usr/bin/env python3
"""nb41_vram_check.py (round NB41, docs/decomp_nb41.md): game/overrides/vram_blocks.cpp (the VRAM block allocator:
manager_sub_010AB6D0 place, manager_sub_010AB848 alloc, manager_sub_010AB9A0 free), host C++, against the bodies it replaces:
decomp_hot47g.cpp at git 4a6223c1 (nb40), run as the release runs it (d1native and hotlist47 on: the Sw dispatchers -> round D3's
adapters and cores; the table holds placeSw, so alloc's core calls place's core). The whole old file (its includes dropped) and
the new one compiled for the host into one driver (nb38_hot43a_check.py's build); each job alternates the host's default float
mode and the game thread's. --cases N: N cases of each function (--fn 0 / 1 / 2: one of them).

The world (both sides the same bytes): a manager (+0x50 the rover: a node of it, 0, or any word 1 in 10; +0x54 / +0x5c the free /
used lists, doubly linked, with their counts, the count off by one 1 in 12) over a chain of 1..12 block records in address
order (+0x10 / +0x14, a back link 0 1 in 16; each used or free, its size 1..64 (0 or any 15 bits 1 in 12) and its start the running sum; the free
blocks' nodes in the free list in a shuffled order, the used ones in the used list); the pool at 0x118c464 (0..6 spare nodes,
their records' words random, the count off 1 in 12). A record's state 0 or any word 1 in 16. The nodes and records are in the
arena (0x800000), 8-aligned.

The calls: place(a0 = a pool node set up as alloc leaves it (used, a size 1..64 or a free block's own size 1 in 3, the free
block's start, the manager, no neighbours), a1 = a free node or (1 in 10) any node); alloc(a0 = the manager, a1 = the size
wanted: 0..70, a free block's exact size 1 in 4, negative or any 64-bit word 1 in 10); free(a0 = a used node, 1 in 10 a free
one). Each argument register's high word is its low word's sign extension, or (1 in 8) random: the 64-bit compares against
sign-extended loads see the difference.

Compared after the call: the arena, the low page, the pool's page, the frame window (entry sp - 0x400 .. + 0x400) but alloc's
frame (sp - 0x10 .. sp: the s0 / ra saves, read back by the old body: below the caller's sp, dead on return); pc; every GPR
(128 bits) but alloc's a0 / a1 (the old body leaves its call's arguments there; manager_sub_010AB848's callers read v0 only:
tools/nb32kit/abi_q.py 10ab848), HI / LO, f0-f31, fcr31, VU0.

Not generated (written out as not proven): addresses outside main RAM (the old adapters then ran round 47's bodies: the same
reads and stores through the guest memory functions; the nodes live in the pool at 0x118c464 and the managers' blocks, in main
RAM); a table that does not hold place (the old alloc then called place through it: the table holds this file's place); a free
list with a cycle (alloc's walk would not end on either side).

usage: nb41_vram_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
F = 'vram_blocks.cpp'
NEWS = (F,)
NAMES = ('place', 'alloc', 'free')
NF = len(NAMES)
TAG = 'vram'

MUTANTS = {  # (file, text, replacement)
    1: (F, '    inline uint32_t sizeOf(uint32_t word) { return (word >> 1) & 0x7FFFu; }', '    inline uint32_t sizeOf(uint32_t word) { return (word >> 1) & 0x3FFFu; }'),
    2: (F, '    inline uint32_t startOf(uint32_t word) { return (word >> 16) & 0x7FFFu; }', '    inline uint32_t startOf(uint32_t word) { return (word >> 15) & 0x7FFFu; }'),
    3: (F, '    inline uint32_t withSize(uint32_t word, uint32_t size) { return (word & 0xFFFF0001u) | ((size & 0x7FFFu) << 1); }', '    inline uint32_t withSize(uint32_t word, uint32_t size) { return (word & 0xFFFF0000u) | ((size & 0x7FFFu) << 1); }'),
    4: (F, '    inline uint32_t withStart(uint32_t word, uint32_t start) { return (word & 0x8000FFFFu) | ((start & 0x7FFFu) << 16); }', '    inline uint32_t withStart(uint32_t word, uint32_t start) { return (word & 0x0000FFFFu) | ((start & 0x7FFFu) << 16); }'),
    5: (F, '        else\n            p = g.word(n + Node::kNext);', '        else\n            p = 0u;'),  # (p = p->next after the store was equivalent: p->next is n->next then)
    6: (F, '            g.word(p + Node::kPrev, g.word(n + Node::kPrev));\n        g.word(list + 4u, g.word(list + 4u) - 1u);', '            g.word(p + Node::kPrev, g.word(n + Node::kNext));\n        g.word(list + 4u, g.word(list + 4u) - 1u);'),
    7: (F, '        g.word(list + 4u, g.word(list + 4u) - 1u);', '        g.word(list + 4u, g.word(list + 4u));'),
    8: (F, '        if (head != 0u)\n            g.word(head + Node::kPrev, n);', '        if (head != 0u)\n            g.word(head + Node::kNext, n);'),
    9: (F, '        g.word(n + Node::kPrev, 0u);\n        g.word(n + Node::kNext, g.word(list));', '        g.word(n + Node::kNext, g.word(list));'),
    10: (F, '        const uint32_t count = g.word(list + 4u) + 1u;', '        const uint32_t count = g.word(list + 4u) + 2u;'),
    11: (F, '            g.word(p + Rec::kNextRec, g.word(r + Rec::kNextRec));\n            p = g.word(r + Rec::kNextRec);', '            g.word(p + Rec::kNextRec, g.word(r + Rec::kNextRec));\n            p = g.word(p + Rec::kPrevRec);'),
    12: (F, '            g.word(p + Rec::kPrevRec, g.word(r + Rec::kPrevRec));\n    }', '            g.word(p + Rec::kPrevRec, 0u);\n    }'),
    13: (F, '        if (size == freeSize)', '        if (size <= freeSize)'),
    14: (F, '            if (v != 0u)\n                g.word(v + Rec::kNextRec, rec);', '            if (v != 0u)\n                g.word(v + Rec::kNextRec, freeRec);'),
    15: (F, '            g.word(rec + Rec::kNextRec, g.word(freeRec + Rec::kNextRec));\n            g.word(freeRec + Rec::kState, 0u);', '            g.word(rec + Rec::kNextRec, g.word(freeRec + Rec::kNextRec));'),
    16: (F, '            if (sx(g.word(freeList)) == a1)', '            if (g.word(freeList) == static_cast<uint32_t>(a1))'),
    17: (F, '            push(g, freeNode, kPool);', '            push(g, freeNode, mgr + Mgr::kUsedList);'),
    18: (F, '            if (prev == 0u)\n                g.word(rec + Rec::kPrevRec, 0u);', '            if (prev == 0u)\n                g.word(rec + Rec::kPrevRec, rec);'),
    19: (F, '            g.word(rec + Rec::kNextRec, freeRec);\n            g.word(freeRec + Rec::kPrevRec, rec);', '            g.word(rec + Rec::kNextRec, freeRec);'),
    20: (F, '            word = withSize(word, sizeOf(word) - sizeOf(g.word(rec + Rec::kWord)));', '            word = withSize(word, sizeOf(word) + sizeOf(g.word(rec + Rec::kWord)));'),
    21: (F, '            word = withStart(word, startOf(word) + sizeOf(g.word(rec + Rec::kWord)));', '            word = withStart(word, startOf(word));'),
    22: (F, '        if (sx(rover) == a1)\n            g.word(mgr + Mgr::kRover, node);', '        if (sx(rover) == a1)\n            g.word(mgr + Mgr::kRover, freeNode);'),
    23: (F, '        return rover;\n    }', '        return node;\n    }'),
    24: (F, '            if (static_cast<int64_t>(sizeOf(word)) < want)', '            if (static_cast<int64_t>(sizeOf(word)) <= want)'),
    25: (F, '            g.word(kPool, g.word(node + Node::kNext));\n', ''),
    26: (F, '            push(g, node, mgr + Mgr::kUsedList);', '            push(g, node, mgr + Mgr::kFreeList);'),
    27: (F, '            g.word(rec + Rec::kState, Rec::kUsed);', '            g.word(rec + Rec::kState, Rec::kFree);'),
    28: (F, '            g.word(rec + Rec::kNode, node);', '            g.word(rec + Rec::kNode, freeNode);'),
    29: (F, 'withSize(withStart(old & 0xFFFFFFFEu, startOf(word)), static_cast<uint32_t>(want))', 'withSize(withStart(old, startOf(word)), static_cast<uint32_t>(want))'),
    30: (F, '            placeCore(g, sx(node), sx(freeNode));\n            return sx(node);', '            placeCore(g, sx(node), sx(node));\n            return sx(node);'),  # (freeNode zero-extended was equivalent: the nodes are below 2 GB)
    31: (F, '        g.word(gone + Node::kRec + Rec::kState, 0u);', '        g.word(gone + Rec::kState, 0u);'),
    32: (F, '        if (g.word(freeList) == gone)', '        if (g.word(freeList) != gone)'),
    33: (F, '        if (sx(usedHead) == a0)', '        if (usedHead == static_cast<uint32_t>(a0))'),
    34: (F, '        push(g, n, freeList);', '        push(g, n, used);'),
    35: (F, '        if (next != 0u && g.word(next + Rec::kState) == Rec::kFree)', '        if (next != 0u)'),
    36: (F, '            g.word(rec + Rec::kWord, withSize(word, sizeOf(word) + nextSize));', '            g.word(rec + Rec::kWord, withSize(word, nextSize));'),
    37: (F, '            unlinkRec(g, r);', '            unlinkRec(g, rec);'),  # (unlinkRec(next) was equivalent: r is rec's next record, read again)
    38: (F, '            mergeTail(g, rec, g.word(next + Rec::kNode));', '            mergeTail(g, rec, g.word(rec + Rec::kNode));'),
    39: (F, '        if (prev != 0u && g.word(prev + Rec::kState) == Rec::kFree)', '        if (prev != 0u && g.word(prev + Rec::kState) != Rec::kUsed)'),
    40: (F, '            return mergeTail(g, rec, g.word(rec + Rec::kNode));', '            mergeTail(g, rec, g.word(rec + Rec::kNode));'),
    41: (F, '        t.set64(2, allocCore(Block{block}, t.get32(4), static_cast<int64_t>(t.get(5))));', '        t.set64(2, allocCore(Block{block}, t.get32(4), static_cast<int32_t>(t.get(5))));'),
    42: (F, '        t.set64(2, sx(placeCore(Block{block}, t.get(4), t.get(5))));', '        t.set64(2, sx(placeCore(Block{block}, t.get(5), t.get(4))));'),  # (t.set of the 32-bit rover was equivalent: set sign-extends)
    43: (F, '        t.set64(2, sx(freeCore(Block{block}, t.get(4))));', '        freeCore(Block{block}, t.get(4));\n        t.set64(2, 0u);'),  # (the count zero-extended was equivalent: a pool count below 2^31)
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList47 = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotList47On() { return g_sw[kHotList47]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
'''


def old_body():
    """decomp_hot47g.cpp at nb40: round 47's bodies, round D3's cores / adapters, the Sw dispatchers"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47g.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x10000u, kLowHi = 0x2000u, kPoolAt = 0x0118C464u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top, g_sp, g_mgr;
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
namespace sotc_decomp { bool g_sw[4]; }
static uint32_t g_free[16], g_used[16], g_spare[8], g_sizes[16];
static int g_nFree, g_nUsed, g_nSpare, g_nSizes;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint32_t arenaAlloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 7u) & ~7u;
    g_top += 8u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize) std::abort();
    return a;
}
// a list at L (head, count) of the nodes n[0..k) in that order
static void makeList(Rng &r, uint8_t *ram, uint32_t L, const uint32_t *n, int k)
{
    put32(ram, L, k ? n[0] : 0u);
    for (int i = 0; i < k; ++i)
    {
        put32(ram, n[i], i ? n[i - 1] : 0u);
        put32(ram, n[i] + 4u, i + 1 < k ? n[i + 1] : 0u);
    }
    put32(ram, L + 4u, (uint32_t)k + (r.chance(12) ? (r.chance(2) ? 1u : (uint32_t)-1) : 0u));
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 8u * r.small(64);
    for (uint32_t a = kArena; a < kArena + 0x1000u; a += 4) put32(ram, a, r.u32());
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.u32());
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_sp - 0x400u; g_winHi = g_sp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = g_sp;
    g_entry.r[31][0] = sxd(0x010AB000u + 4u * r.small(0x400u));
    // the manager and its chain of blocks
    g_mgr = arenaAlloc(r, 0x68u);
    for (uint32_t a = g_mgr; a < g_mgr + 0x68u; a += 4) put32(ram, a, r.u32());
    const int nb = 1 + (int)r.small(12);
    uint32_t recs[16], nodes[16];
    g_nFree = g_nUsed = g_nSizes = 0;
    uint32_t start = r.small(64);
    for (int i = 0; i < nb; ++i)
    {
        nodes[i] = arenaAlloc(r, 0x20u);
        recs[i] = nodes[i] + 8u;
        for (uint32_t a = nodes[i]; a < nodes[i] + 0x20u; a += 4) put32(ram, a, r.u32());
    }
    for (int i = 0; i < nb; ++i)
    {
        const bool isFree = r.chance(2);
        const uint32_t size = r.chance(12) ? (r.chance(2) ? 0u : r.small(0x8000u)) : 1u + r.small(64);
        const uint32_t rec = recs[i];
        put32(ram, rec, r.chance(16) ? (r.chance(2) ? 0u : r.u32()) : (isFree ? 1u : 2u));
        put32(ram, rec + 4u, (r.u32() & 0x80000001u) | ((size & 0x7FFFu) << 1) | ((start & 0x7FFFu) << 16));
        put32(ram, rec + 8u, g_mgr);
        put32(ram, rec + 0xCu, nodes[i]);
        put32(ram, rec + 0x10u, i && !r.chance(16) ? recs[i - 1] : 0u); // (a broken back link 1 in 16)
        put32(ram, rec + 0x14u, i + 1 < nb ? recs[i + 1] : 0u);
        start += size;
        if (isFree) g_free[g_nFree++] = nodes[i]; else g_used[g_nUsed++] = nodes[i];
        g_sizes[g_nSizes++] = size;
    }
    for (int i = g_nFree - 1; i > 0; --i) { const int j = (int)r.small(i + 1); std::swap(g_free[i], g_free[j]); }
    for (int i = g_nUsed - 1; i > 0; --i) { const int j = (int)r.small(i + 1); std::swap(g_used[i], g_used[j]); }
    makeList(r, ram, g_mgr + 0x54u, g_free, g_nFree);
    makeList(r, ram, g_mgr + 0x5Cu, g_used, g_nUsed);
    put32(ram, g_mgr + 0x50u, r.chance(10) ? r.u32() : r.chance(5) ? 0u : nodes[r.small(nb)]);
    // the pool
    g_nSpare = (int)r.small(7);
    for (int i = 0; i < g_nSpare; ++i)
    {
        g_spare[i] = arenaAlloc(r, 0x20u);
        for (uint32_t a = g_spare[i]; a < g_spare[i] + 0x20u; a += 4) put32(ram, a, r.u32());
        put32(ram, g_spare[i] + 8u, 0u);
    }
    makeList(r, ram, kPoolAt, g_spare, g_nSpare);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, 0u);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}
static uint64_t arg(Rng &r, uint32_t v) { return r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | v : sxd(v); }

static void calleeStub(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) { std::abort(); } // (no guest calls on the release path)
namespace decomp_hot47g { void placeSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a) { return a == 0x010AB6D0u ? &decomp_hot47g::placeSw : nullptr; }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c, uint32_t pc)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = pc;
}
static PS2Runtime g_rt;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static const Body kOld[3] = {decomp_hot47g::placeSw, decomp_hot47g::allocSw, decomp_hot47g::freeSw};
static const Body kNew[3] = {vram_blocks::place, vram_blocks::alloc, vram_blocks::release};
static const uint32_t kPc[3] = {0x010AB6D0u, 0x010AB848u, 0x010AB9A0u};
// the arguments of function fn in this world (false: none possible)
static bool args(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    if (fn == 0)
    {
        if (!g_nSpare || !(g_nFree || r.chance(10))) return false;
        const uint32_t node = g_spare[0], rec = node + 8u;
        const uint32_t fnode = g_nFree && !r.chance(10) ? g_free[r.small(g_nFree)] : (g_nUsed ? g_used[r.small(g_nUsed)] : g_spare[0]);
        const uint32_t fword = get32(ram, fnode + 12u);
        const uint32_t size = r.chance(3) ? (fword >> 1) & 0x7FFFu : 1u + r.small(64);
        put32(ram, rec, 2u);
        put32(ram, rec + 4u, (get32(ram, rec + 4u) & 0x80000000u) | (fword & 0x7FFF0000u) | (size << 1));
        put32(ram, rec + 8u, g_mgr);
        put32(ram, rec + 0xCu, node);
        put32(ram, rec + 0x10u, 0u);
        put32(ram, rec + 0x14u, 0u);
        g_entry.r[4][0] = arg(r, node);
        g_entry.r[5][0] = arg(r, fnode);
        std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
        return true;
    }
    if (fn == 1)
    {
        g_entry.r[4][0] = arg(r, g_mgr);
        uint64_t want = r.small(71);
        if (r.chance(4) && g_nSizes) want = g_sizes[r.small(g_nSizes)];
        if (r.chance(10)) want = r.chance(2) ? (uint64_t)-(int64_t)(1 + r.small(100)) : r.next();
        g_entry.r[5][0] = want;
        return true;
    }
    if (!g_nUsed && !g_nFree) return false;
    const uint32_t n = g_nUsed && !r.chance(10) ? g_used[r.small(g_nUsed)] : (g_nFree ? g_free[r.small(g_nFree)] : g_used[0]);
    g_entry.r[4][0] = arg(r, n);
    return true;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[sotc_decomp::kD1Native] = sotc_decomp::g_sw[sotc_decomp::kHotList47] = true; // the release
    if (iters > 0)
    {
        // each function on one world built outside the timed loop: the world copied back after each call (both sides alike, the
        // copy timed on both: 0x10000 bytes of arena), the copy's own time reported to subtract
        static uint8_t save[0x12000];
        for (int fn = 0; fn < 3; ++fn)
        {
            for (uint64_t seed = 1;; ++seed)
            {
                Rng r{0x5EEDULL + seed * 1001 + (uint64_t)fn * 77};
                makeWorld(r);
                if (g_nFree < 3 || g_nUsed < 3 || g_nSpare < 2) continue;
                if (!args(r, fn)) continue;
                g_entry.r[4][0] = sxd((uint32_t)g_entry.r[4][0]); g_entry.r[5][0] = fn == 1 ? 8u : sxd((uint32_t)g_entry.r[5][0]);
                break;
            }
            double ns[3] = {1e30, 1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 3; ++side)
                {
                    R5900Context c;
                    setup(c, kPc[fn]);
                    const R5900Context c0 = c;
                    uint8_t *ram = g_ram[side & 1];
                    std::memcpy(save, ram + kArena, kArenaSize); std::memcpy(save + kArenaSize, ram + (kPoolAt & ~0xFFFu), 0x1000u);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                    {
                        c.r[4] = c0.r[4]; c.r[5] = c0.r[5]; c.r[29] = c0.r[29]; c.r[31] = c0.r[31];
                        if (side < 2) (side ? kNew : kOld)[fn](ram, &c, &g_rt);
                        std::memcpy(ram + kArena, save, kArenaSize); std::memcpy(ram + (kPoolAt & ~0xFFFu), save + kArenaSize, 0x1000u);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (the world's copy-back %.1f ns included in both; best of 7)\n", NAMES_[fn], ns[0], ns[1], ns[2]);
        }
        return 0;
    }
    unsigned bad[3] = {0, 0, 0}, done[3] = {0, 0, 0}, nonzero = 0, merges = 0, places = 0;
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 3; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            makeWorld(g_rng);
            if (!args(g_rng, fn)) continue;
            R5900Context c[2];
            for (int side = 0; side < 2; ++side)
            {
                setup(c[side], kPc[fn]);
                (side ? kNew : kOld)[fn](g_ram[side], &c[side], &g_rt);
            }
            ++done[fn];
            if (GPR_U64(&c[0], 2) != 0u) ++nonzero;
            if (fn == 2 && GPR_U32(&c[0], 2) != 0u) ++merges;
            if (fn == 1 && GPR_U64(&c[0], 2) != 0u) ++places;
            bool ok = true;
            if (fn == 1) for (int s = 0; s < 2; ++s) std::memset(g_ram[s] + g_sp - 0x10u, 0, 0x10u); // alloc's frame (the saves)
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "frame", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            ok &= cmpRegion(kPoolAt & ~0xFFFu, (kPoolAt & ~0xFFFu) + 0x1000u, "pool", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 0; r < 32; ++r)
            {
                if (fn == 1 && (r == 4 || r == 5)) continue;
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d\n", cs, fn, f); }
            if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
            for (int v = 0; v < 32; ++v)
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: VU0\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc %08x %08x\n", cs, fn, c[0].pc, c[1].pc); }
            if (!ok) { ++bad[fn]; if (bad[0] + bad[1] + bad[2] > 40) goto out; }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        }
out:
    for (int fn = 0; fn < 3; ++fn) std::printf("FN %d %u %u\n", fn, done[fn], bad[fn]);
    std::printf("RESULT %u %u %u %u %u\n", done[0] + done[1] + done[2], bad[0] + bad[1] + bad[2], nonzero, merges, places);
    return 0;
}
'''

EXTRA = 'v0 not 0: %d; frees that merged into the previous block: %d; allocs that placed: %d'


def main():
    tail = TAIL.replace('NAMES_[fn]', '(const char *[]){"place", "alloc", "free"}[fn]')
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', WORLD), ('TAIL', tail)):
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
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * 5
    per = [[0, 0] for _ in range(NF)]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('FN'):
                _, fn, d, b = line.split()
                per[int(fn)][0] += int(d)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i in range(NF):
        print('  %-28s %6d cases, %d differ' % (NAMES[i], per[i][0], per[i][1]))
    print(EXTRA % tuple(tot[2:5]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
