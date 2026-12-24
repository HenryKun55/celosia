#!/usr/bin/env python3
"""nb42_gsreg_check.py (round NB42, docs/decomp_nb42.md): game/overrides/gs_reg.cpp (gsReg, one GS register pair into the 2D
packet) against decomp_hot44g.cpp at git decdc987 (nb41: the slot's dispatcher with d1native and hotlist44 on: round D2's
core, the old body for an address outside main RAM or a store that could reach the packet word). Harness: tools/nb42_kit.py.

The world: the packet word 0x1e11a4 naming a record in the arena (one time in ten the record at 0x70000000 + x: the slow
paths, which the harness maps onto low main memory); closed one time in three; the write pointer in the arena, near the
end of main memory 1 in 30, or so the first store lands on the packet word (1 in 15: it re-points the record), the record
so its +0xc is the packet word 1 in 30.

usage: nb42_gsreg_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_hot44g.cpp'
F = 'gs_reg.cpp'
NEWS = (F,)
TAG = 'gsreg'
FNS = ('gsReg',)
TABLE = 'static const Body kOld[] = {decomp_hot44g::gsRegSw};\nstatic const Body kNew[] = {gs_reg::gsReg};'

MUTANTS = {
    1: (F, '        t.set(7, kPacket);\n', ''),
    2: (F, '        const uint32_t closed = m.word(record + 0x1Cu);', '        const uint32_t closed = m.word(record + 0x18u);'),
    3: (F, '        t.set(6, record + 0xCu);', '        t.set(6, record + 0x8u);'),
    4: (F, '            t.set(2, closed);\n', ''),
    5: (F, '        m.dword(at, t.get(5));', '        m.dword(at, t.get(4));'),
    6: (F, '        m.word(record + 0xCu, at + 8u);', '        m.word(record + 0xCu, at + 16u);'),
    7: (F, '        record = m.word(kPacket) + 0xCu;', '        record = record + 0xCu;'),
    8: (F, '        t.set(2, at + 8u);', '        t.set(2, at);'),
    9: (F, '            if (PS2_EXPECT(a < kMainSize, 1))\n                std::memcpy(block + a, &v, 8);', '            if (PS2_EXPECT(a < kMainSize, 1))\n                std::memcpy(block + a, &v, 4);'),
    10: (F, '        t.set(3, record);\n        at = m.word(record);', '        at = m.word(record);'),
}

DECOMP_EXTRA = '\nnamespace sotc_decomp\n{\n    inline bool hotList44On() { return true; }\n}\n'

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x001C5B00u;
    region(r, 0x001E1100u, 0x001E1200u);
    region(r, 0x0u, 0x400u);
    region(r, 0x01FFFF00u, 0x02000000u);
    uint32_t record = r.chance(10) ? 0x70000000u + 0x20u * r.small(16) : alloc(r, 0x20u);
    if (r.chance(30)) record = 0x001E11A4u - 0xCu;
    put32(ram, 0x001E11A4u, record);
    const uint32_t rec = record & 0x01FFFFFFu;
    put32(ram, rec + 0x1Cu, r.chance(3) ? r.u32() | 1u : 0u);
    uint32_t at = alloc(r, 0x20u);
    if (r.chance(30)) at = 0x01FFFFF8u - 8u * r.small(2);
    else if (r.chance(15)) at = 0x001E11A4u - 4u * r.small(2);
    else if (r.chance(20)) at = 0x70000100u + 8u * r.small(8);
    put32(ram, rec + 0xCu, at);
    g_entry.r[4][0] = r.next();
    g_entry.r[5][0] = r.next();
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''


def OLD_EDIT(old):
    return old.replace('D1_COUNTER(c_d2GsReg, "gsReg");', 'static struct { unsigned n; } c_d2GsReg;')


if __name__ == '__main__':
    K.main(sys.modules[__name__])
