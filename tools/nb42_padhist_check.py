#!/usr/bin/env python3
"""nb42_padhist_check.py (round NB42, docs/decomp_nb42.md): game/overrides/pad_history.cpp (FlushPadHistory, 0x114b0a8), host
C++, against decomp_padhist.cpp at git decdc987 (nb41): flushSw with the D1 / motion switches random (round 41's body or
round D3's core). The driver: tools/nb42_base.py.

The world (both sides the same bytes): the two pad blocks (0x118d680, 2 x 0xf98: every word random, the analog bytes
clustered around a centre so the 0x60 window cuts anywhere), the count *0x118d63c (0..30, 1 in 8 31..40), the head
*0x118d638 (0..29, 1 in 8 30..35), the semaphore word, the jal / j words at 0x114b0dc / 0x114b3c4 random targets, the entry
registers random, sp in a window below 0x1f00000.

Callees (WaitSema / SignalSema): a stand-in both sides share. It records the target, ra, sp, a0..t6, f12..f15 and the hash of
the blocks and the count / head; then one time in three (WaitSema: the pad thread) a write to the count, the head or a
block word; v0 / f0 any bits, the caller-saved registers scrambled (half the cases quiet).

Compared: the base's set (every GPR, f0..f31, vf, hi / lo, pc, the regions, the stack window; every 16th case all memory).
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_base as B  # noqa: E402


class S:
    TAG = 'padhist'
    F = 'pad_history.cpp'
    NEWS = (F,)
    OLD_REV = 'decdc987'
    OLD_FILE = 'game/overrides/decomp_padhist.cpp'
    FNS = ('FlushPadHistory',)
    MUTANTS = {
        1: (F, '            first += kRing;', '            first += kRing - 1;'),
        2: (F, '            if (idx >= kRing)', '            if (idx > kRing)'),
        3: (F, '            p->now.pressed = pressed | (changed & buttons);', '            p->now.pressed = pressed | buttons;'),
        4: (F, '            p->now.released = released | (changed & ~buttons);', '            p->now.released = released | ~buttons;'),
        5: (F, '            p->now.held = held | buttons;', '            p->now.held = buttons;'),
        6: (F, '            p->now.extra = p->now.extra | in->extra;', '            p->now.extra = in->extra;'),
        7: (F, '                p->now.analog[k] = in->analog[k];', '                p->now.analog[k] = in->analog[3 - k];'),
        8: (F, '                    p->hold[bit] = p->hold[bit] + 1u;', '                    p->hold[bit] = 1u;'),
        9: (F, '                    if (best < run)', '                    if (best > run)'),
        10: (F, '                    p->hold[bit] = 0u;\n', ''),
        11: (F, '            uint32_t n = kRing;', '            uint32_t n = kRing - 1;'),
        12: (F, '            for (int32_t back = 1; back < kRing; ++back)', '            for (int32_t back = 1; back < kRing - 1; ++back)'),
        13: (F, '                if ((v < a ? a - v : v - a) > 0x60)', '                if ((v < a ? a - v : v - a) >= 0x60)'),
        14: (F, '                    n = static_cast<uint32_t>(back - 1);', '                    n = static_cast<uint32_t>(back);'),
        15: (F, '                    i += kRing;', '                    i += kRing - 1;'),
        16: (F, '            g.word(kCount, 0u);', '            g.word(kCount, 1u);'),
        17: (F, '            s->released = 0u;\n', ''),
        18: (F, '        for (int i = 31; i >= 0; --i)', '        for (int i = 31; i >= 1; --i)'),
        19: (F, '        t.call(t.jal(kSignalSite), ra0, sp0); // SignalSema (the tail jump)', '        t.call(t.jal(kSignalSite), ra0 + 8u, sp0); // SignalSema (the tail jump)'),
        20: (F, '        t.call(t.jal(kWaitSite), kWaitSite + 8u, sp0 - 0x50u); // WaitSema', '        t.call(t.jal(kWaitSite), kWaitSite + 8u, sp0 - 0x40u); // WaitSema'),
        21: (F, '                foldPad(g, b, count, static_cast<int32_t>(g.word(kHead)));', '                foldPad(g, b, count, static_cast<int32_t>(g.word(kHead)) - 1);'),
        22: (F, '        p->now.held = 0u;\n', ''),
    }
    WORLD = r'''
#define ENTRY_PC 0x0114B0A8u
#define OLD_FN(k) decomp_padhist::flushSw
#define NEW_FN(k) pad_history::flush
static const uint32_t kRegions[][2] = {{0x0118D600u, 0x0118D680u + 2u * 0xF98u + 0x80u}, {0x0121B000u, 0x0121B100u}, {0x0114B000u, 0x0114B400u}};
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (const auto &p : kRegions) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    for (uint32_t b = 0x0118D680u; b < 0x0118D680u + 2u * 0xF98u; b += 0xF98u)
    {
        const uint32_t centre = r.small(256), spread = r.chance(3) ? 0x40u : 0x90u;
        for (uint32_t i = 0; i < 31; ++i)
            for (uint32_t k = 0; k < 4; ++k)
            {
                int v = (int)centre + (int)r.small(2 * spread + 1) - (int)spread;
                ram[b + 0x54u + i * 0x78u + k] = (uint8_t)(v < 0 ? 0 : v > 255 ? 255 : v);
            }
        for (uint32_t i = 0; i < 64; ++i) put32(ram, b + 0xE88u + 4u * i, r.chance(2) ? r.small(100) : r.u32());
        for (uint32_t i = 0; i < 31; ++i) if (r.chance(2)) put32(ram, b + 0x78u * i, r.u32() & r.u32());
    }
    put32(ram, 0x0118D63Cu, r.chance(8) ? 31u + r.small(10) : r.chance(10) ? 0u : r.small(31));
    put32(ram, 0x0118D638u, r.chance(8) ? 30u + r.small(6) : r.small(30));
    put32(ram, 0x0114B0DCu, jalWord(0x01200000u + 4u * r.small(0x1000u)));
    put32(ram, 0x0114B3C4u, 0x08000000u | ((0x01200000u + 4u * r.small(0x1000u)) >> 2));
    randomRegs(r);
    randomStack(r, 0x200u, 0x100u);
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    if (g_bench) { SET_GPR_U64(c, 2, 0); return; }
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    recordBase(L, ram, c, target, ra, sp);
    L.push_back(hashMem(ram, kRegions[0][0], kRegions[0][1]));
    Rng r{seedOf(L, start) | 1};
    if (g_hazardOn && r.chance(3))
    {
        switch (r.small(3))
        {
        case 0: put32(ram, 0x0118D63Cu, r.small(31)); break;
        case 1: put32(ram, 0x0118D638u, r.small(30)); break;
        default: put32(ram, 0x0118D680u + 4u * r.small(0x1F30u / 4u), r.u32()); break;
        }
    }
    scramble(c, r, r.next(), bitsf(r.u32()));
}
'''


if __name__ == '__main__':
    B.run(S)
