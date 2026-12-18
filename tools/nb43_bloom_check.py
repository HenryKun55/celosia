#!/usr/bin/env python3
"""nb43_bloom_check.py (round NB43, docs/decomp_nb43.md): game/overrides/bloom_display.cpp's bloomDisplay (manager_sub_0109E2A0,
the bloom chain's display pass) against decomp_hot48a.cpp at git d13a2e4a (nb42). Harness: tools/nb42_kit.py (every guest
call logged with its target, ra, sp, a0..a3, t0..t3 through the s-registers, the regions' hashes).

The world: the code's jal words (0x109e2a0 .. 0x109fb08) random, the bloom's data (0x118b750 .. 0x118c160) random with the
temporal blend's word (0x118c12c) zero half the time and the eased pairs often equal or a step apart; the getters' v0 small
(1..1024, the screen and buffer sizes) or any word, sometimes negative.

usage: nb43_bloom_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_REV = 'd13a2e4a'
OLD_FILE = 'decomp_hot48a.cpp'
F = 'bloom_display.cpp'
NEWS = (F,)
TAG = 'bloom'
FNS = ('bloomDisplay',)
TABLE = 'static const Body kOld[] = {decomp_hot48a::bloomDisplay};\nstatic const Body kNew[] = {bloom_display::bloomDisplay};'

MUTANTS = {
    1: (F, '            const int32_t q = d / 12;', '            const int32_t q = d / 11;'),
    2: (F, '            out = q != 0 ? value + static_cast<uint32_t>(q) : value + sign;', '            out = q != 0 ? value + static_cast<uint32_t>(q) : value;'),
    3: (F, '        const uint32_t x = g.u32(kPositions + p.position), y = g.u32(kPositions + p.position + 4u);',
        '        const uint32_t x = g.u32(kPositions + p.position), y = g.u32(kPositions + p.position + 8u);'),
    4: (F, '            th().call(th().jal(site), site + 8u, sp);', '            th().call(th().jal(site), site + 4u, sp);'),
    5: (F, '        g.s(23, D(0x48B0u)); // s7', '        g.s(23, D(0x48B4u)); // s7'),
    6: (F, '            s1 = sx(sra(static_cast<uint32_t>(s1), k.shift));', '            s1 = sx(static_cast<uint32_t>(s1) >> k.shift);'),
    7: (F, '        g.copy64(c + 8u, a + 8u);', '        g.copy64(c + 8u, a + 0u);'),
    8: (F, '        ease(g, D(0x95Cu), D(0x9F4u));', '        ease(g, D(0x95Cu), D(0x9F0u));'),
    9: (F, '            const uint32_t hy = sra(h + (h >> 31), 1), hx = sra(w + (w >> 31), 1);', '            const uint32_t hy = sra(h, 1), hx = sra(w + (w >> 31), 1);'),
    10: (F, '        std::memcpy(block + (sp & PS2_RAM_MASK), block + ((sp + 0xB0u) & PS2_RAM_MASK), 0xA8u);',
         '        std::memcpy(block + (sp & PS2_RAM_MASK), block + ((sp + 0xB0u) & PS2_RAM_MASK), 0xA0u);'),
    11: (F, '        g.put64(sp + 0x1F8u, t.get(31));', '        g.put64(sp + 0x1F8u, t.get(30));'),
    12: (F, '        if (g.u32(kTemporal + 0xCu) != 0u)', '        if (g.u32(kTemporal + 0x8u) != 0u)'),
    # (13, kTh -> kTw in TEX0: equivalent, every record the code builds is square (tw == th); replaced by 14)
    13: (F, '            const uint64_t hi = (static_cast<uint64_t>(static_cast<int64_t>(lw(r + kW)) >> 6) << 14) | (lw(r + kTh) << 30);',
         '            const uint64_t hi = (static_cast<uint64_t>(static_cast<int64_t>(lw(r + kW)) >> 6) << 14) | (lw(r + kTw) << 30);'),
    14: (F, '        g.gs(S(0x474u), 0x42u, 0x44u);', '        g.gs(S(0x474u), 0x42u, 0x45u);'),
}

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x0109E2A0u;
    region(r, 0x0109E2A0u, 0x0109FB10u);
    region(r, 0x0118B740u, 0x0118C160u);
    for (uint32_t a = 0x0118B750u; a < 0x0118B770u; a += 4) put32(ram, a, r.small(0x1000u) - 0x400u);
    for (uint32_t k = 0; k < 6; ++k)
    {
        static const uint32_t kPair[6][2] = {{0x0118C0A8u, 0x0118C140u}, {0x0118C0ACu, 0x0118C144u}, {0x0118C0B0u, 0x0118C148u},
                                             {0x0118C0A4u, 0x0118C14Cu}, {0x0118C0A0u, 0x0118C13Cu}, {0x0118C09Cu, 0x0118C12Cu}};
        const uint32_t v = r.chance(3) ? r.u32() : r.small(512);
        put32(ram, kPair[k][1], v);
        put32(ram, kPair[k][0], r.chance(4) ? v : r.chance(3) ? v + r.small(25) - 12u : r.chance(2) ? r.small(512) : r.u32());
    }
    if (r.chance(2)) put32(ram, 0x0118C12Cu, 0u);
}
static void calleeResult(uint8_t *, R5900Context *c, uint32_t, Rng &r)
{
    const uint32_t v = r.chance(8) ? r.u32() : r.chance(10) ? 0u - r.small(64) : 1u + r.small(1024);
    SET_GPR_U64(c, 2, r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | v : sxd(v));
    SET_GPR_U64(c, 3, r.next());
}
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r) { put32(ram, 0x0118B750u + 4u * r.small(0x280u), r.u32()); }
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
