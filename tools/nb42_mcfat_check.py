#!/usr/bin/env python3
"""nb42_mcfat_check.py (round NB42, docs/decomp_nb42.md): game/overrides/mc_fat.cpp (libmc2's free-cluster count, 0x11c7d8)
against decomp_mcfat.cpp at git decdc987 (nb41). Harness: tools/nb42_kit.py.

The world: the port 0 or 1 (a0's upper half random one time in 8), its FAT caches (0x15df48 + port x 0x898) and card
(0x135638 + port x 0x184) as compared regions; the first cluster -3..60 (near 0x1000000 one time in 20), the count 0..48
past it; the cached indirect cluster's index right half the time, its FAT cluster numbers the cached one, another or
negative; the cached FAT cluster's entries random (bit 31 half the time). The guest's entry read (0x11c3b0): v0 a random
entry, one time in 3 it refills the caches for the index it was asked (the walk goes on from them), one time in 25 it sets
the error word.

usage: nb42_mcfat_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_mcfat.cpp'
F = 'mc_fat.cpp'
NEWS = (F,)
TAG = 'mcfat'
FNS = ('countFree',)
TABLE = 'static const Body kOld[] = {decomp_mcfat::countFree};\nstatic const Body kNew[] = {mc_fat::countFree};'

MUTANTS = {
    1: (F, 'kGetEntryRet = kSelf + 0x80u;', 'kGetEntryRet = kSelf + 0x78u;'),
    2: (F, '        g.word(error, 0u);\n', ''),
    3: (F, 'if (i >= 0 && i < 0x1000000 &&', 'if (i >= 0 &&'),
    4: (F, "== (i >> 16))", "== (i >> 15))"),
    5: (F, 'if (fat >= 0 && word(', 'if (word('),
    6: (F, '4u * static_cast<uint32_t>((i >> 8) & 0xFF));', '4u * static_cast<uint32_t>((i >> 8) & 0x7F));'),
    7: (F, '                t.set(6, error);\n', ''),
    8: (F, '                t.set(5, static_cast<uint32_t>(i));', '                t.set(5, static_cast<uint32_t>(i + 1));'),
    9: (F, '                    failed = true; // v0 0\n', ''),
    10: (F, '            if ((entry & 0x80000000u) == 0u)', '            if ((entry & 0x40000000u) == 0u)'),
    11: (F, 'const uint32_t sp = static_cast<uint32_t>(spIn) - 0x70u;', 'const uint32_t sp = static_cast<uint32_t>(spIn) - 0x60u;'),
    12: (F, '        t.set64(31, ra);\n', ''),
    13: (F, 'kCaches + static_cast<uint32_t>(port) * sizeof(FatCaches)', 'kCaches + static_cast<uint32_t>(port) * 0x890u'),
    14: (F, '        for (; i < word(cardAt, offsetof(McCard, clusters)); ++i)', '        for (; i <= word(cardAt, offsetof(McCard, clusters)); ++i)'),
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kCaches = 0x0015DF48u, kCards = 0x00135638u;
static uint32_t g_err, g_cache;
static void fillCache(uint8_t *ram, Rng &r, uint32_t c, int32_t i)
{
    put32(ram, c + 0x804u, (uint32_t)(i >> 16));
    const int32_t fat = (int32_t)r.small(50);
    for (uint32_t k = 0; k < 256u; ++k) put32(ram, c + 4u * k, r.chance(4) ? (uint32_t)(int32_t)-1 - r.small(3) : (r.chance(2) ? (uint32_t)fat : r.small(50)));
    put32(ram, c + 4u * (uint32_t)((i >> 8) & 0xFF), (uint32_t)fat);
    put32(ram, c + 0x800u, (uint32_t)fat);
    for (uint32_t k = 0; k < 256u; ++k) put32(ram, c + 0x400u + 4u * k, r.u32());
}
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x0011C7D8u;
    const uint32_t port = r.small(2);
    g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | port : port;
    region(r, kCaches, kCaches + 2u * 0x898u);
    region(r, kCards, kCards + 2u * 0x184u);
    const uint32_t c = kCaches + (uint32_t)(g_entry.r[4][0] & 0xFFFFFFFFu) * 0x898u, card = kCards + (uint32_t)(g_entry.r[4][0] & 0xFFFFFFFFu) * 0x184u;
    g_cache = c;
    const int32_t first = r.chance(20) ? 0xFFFFF0 + (int32_t)r.small(20) : (int32_t)r.small(64) - 3;
    put32(ram, c + 0x890u, (uint32_t)first);
    put32(ram, card + 0x170u, (uint32_t)(first + (int32_t)r.small(49) - (r.chance(10) ? 5 : 0)));
    fillCache(ram, r, c, first < 0 ? 0 : first);
    if (r.chance(2)) put32(ram, c + 0x804u, r.small(3));
    if (r.chance(4)) put32(ram, c + 0x800u, r.small(60));
    g_err = alloc(r, 4u);
    put32(ram, g_err, r.u32());
    g_entry.r[5][0] = sxd(g_err);
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    if (target != 0x0011C3B0u) std::abort();
    SET_GPR_U64(c, 2, r.chance(4) ? r.next() : sxd(r.u32()));
    if (r.chance(3)) fillCache(ram, r, g_cache, GPR_S32(c, 5));
    if (r.chance(25)) put32(ram, g_err, 1u + r.small(5));
}
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''


def OLD_EDIT(old):
    return old


if __name__ == '__main__':
    K.main(sys.modules[__name__])
