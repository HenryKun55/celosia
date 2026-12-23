// Round NB42 (docs/decomp_nb42.md): FlushPadHistory (0x114b0a8, once a logic frame) as host C++ on the pad blocks. It
// replaces decomp_padhist.cpp (round 41's body and round D3's core, the same fold).
//
// Under the pad semaphore (*0x121b04c: WaitSema / SignalSema, relocated jal / j sites read from the code: scheduler calls,
// so they stay guest calls; SignalSema is the original's tail jump and returns to the caller), the samples the pad thread
// wrote since the last flush (*0x118d63c of them, the newest before *0x118d638, a ring of 30) are folded into each of the two
// pads' per-frame state. The four per-frame words of both pads are cleared first. Then per pad, for each new sample in order:
// the buttons into cur / pressed (newly set) / released / held (any), extra |= the sample's, its four analog bytes copied,
// each button's hold counter counted up while held, else its last run kept as the longer of it and best[] and the counter
// cleared. Then for each analog byte, the number of ring samples back from the head within 0x60 of it (30 at most) into
// analogRun[]. The count is cleared at the end.
//
// Every load and store in the original's order through the block's pointers (a ring index outside 0..29, from a head / count
// the pad thread never writes, reads the same bytes the original reads). v0 / v1 / f0 as SignalSema leaves them.
// Proof: tools/nb42_padhist_check.py (the old body against this).
#include "host_kit.h"

namespace pad_history
{
    using namespace host_kit;

    // one pad's state (also the ring's sample layout): 0x78 bytes
    struct PadState
    {
        uint32_t held;     // +0x00 (a sample: its buttons)
        uint32_t cur;      // +0x04
        uint32_t pressed;  // +0x08
        uint32_t released; // +0x0c
        uint32_t extra;    // +0x10
        uint8_t pad0[0x40];
        uint8_t analog[4]; // +0x54
        uint8_t pad1[0x20];
    };
    static_assert(sizeof(PadState) == 0x78, "PadState");

    struct PadBlock
    {
        PadState now;          // +0x000
        PadState ring[30];     // +0x078
        uint32_t hold[32];     // +0xe88
        uint32_t best[32];     // +0xf08
        uint32_t analogRun[4]; // +0xf88
    };
    static_assert(sizeof(PadBlock) == 0xF98, "PadBlock");

    constexpr uint32_t kBlocks = 0x0118D680u, kCount = 0x0118D63Cu, kHead = 0x0118D638u, kSema = 0x0121B04Cu;
    constexpr uint32_t kWaitSite = 0x0114B0DCu, kSignalSite = 0x0114B3C4u;
    constexpr int32_t kRing = 30;

    // the ring's sample i of the block at b (any i, as the original's address arithmetic)
    inline PadState *sample(const Block &g, uint32_t b, int32_t i) { return g.p<PadState>(b + 0x78u + static_cast<uint32_t>(i) * 0x78u); }

    void foldPad(const Block &g, uint32_t b, uint32_t count, int32_t head)
    {
        PadBlock *p = g.p<PadBlock>(b);
        int32_t first = head - static_cast<int32_t>(count);
        if (first < 0)
            first += kRing;
        p->now.held = 0u;
        for (int i = 31; i >= 0; --i)
            p->best[i] = 0u;
        for (int32_t s = 0; s < static_cast<int32_t>(count); ++s)
        {
            int32_t idx = s + first;
            if (idx >= kRing)
                idx -= kRing;
            PadState *in = sample(g, b, idx);
            const uint32_t prev = p->now.cur, pressed = p->now.pressed, buttons = in->held, changed = buttons ^ prev;
            p->now.pressed = pressed | (changed & buttons);
            p->now.cur = buttons;
            const uint32_t released = p->now.released, held = p->now.held;
            p->now.released = released | (changed & ~buttons);
            p->now.held = held | buttons;
            p->now.extra = p->now.extra | in->extra;
            for (int k = 0; k < 4; ++k)
                p->now.analog[k] = in->analog[k];
            for (int bit = 0; bit < 32; ++bit)
            {
                if ((buttons >> bit) & 1u)
                    p->hold[bit] = p->hold[bit] + 1u;
                else
                {
                    const uint32_t run = p->hold[bit];
                    uint32_t best = p->best[bit];
                    if (best < run)
                        best = run;
                    p->best[bit] = best;
                    p->hold[bit] = 0u;
                }
            }
        }
        // each analog byte against the ring back from the head: the samples within 0x60 of it, 30 when none is farther
        for (int k = 0; k < 4; ++k)
        {
            const int32_t a = p->now.analog[k];
            uint32_t n = kRing;
            for (int32_t back = 1; back < kRing; ++back)
            {
                int32_t i = head - back;
                if (i < 0)
                    i += kRing;
                const int32_t v = sample(g, b, i)->analog[k];
                if ((v < a ? a - v : v - a) > 0x60)
                {
                    n = static_cast<uint32_t>(back - 1);
                    break;
                }
            }
            p->analogRun[k] = n;
        }
    }

    void flush(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        t.set(4, g.word(kSema));
        t.call(t.jal(kWaitSite), kWaitSite + 8u, sp0 - 0x50u); // WaitSema
        for (uint32_t b = kBlocks; b < kBlocks + 2u * 0xF98u; b += 0xF98u)
        {
            PadState *s = g.p<PadState>(b);
            s->pressed = 0u;
            s->released = 0u;
            s->extra = 0u;
        }
        if (const uint32_t count = g.word(kCount))
        {
            for (uint32_t b = kBlocks; b < kBlocks + 2u * 0xF98u; b += 0xF98u)
                foldPad(g, b, count, static_cast<int32_t>(g.word(kHead)));
            g.word(kCount, 0u);
        }
        t.set(4, g.word(kSema));
        t.call(t.jal(kSignalSite), ra0, sp0); // SignalSema (the tail jump)
        t.set(29, sp0);
        t.set(31, ra0);
        c->pc = ra0;
    }
} // namespace pad_history

SOTC_DECOMP_FUNCTION(0x0114B0A8u, FlushPadHistory, pad_history::flush);
