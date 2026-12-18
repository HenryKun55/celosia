// Round NB38 (docs/decomp_nb38.md): gsRegEnd (0x1c3ad0), the close of the gsReg packet, as host C++ on the packet's state
// record. It replaces round 48's body and round D3's core in decomp_hot48b.cpp (deleted).
//
//   The state (*0x001E11A4): +0 the DMA tag, +4 the packet start, +8 the GIF tag, +0xc the write pointer, +0x10 / +0x14 /
//   +0x18 counts, +0x1c a "no packet" mode. Mode 0: the qwords since the GIF tag (+0x14), NLOOP = that - 1 (+0x18); none:
//   the write pointer back to +4; else the GIF tag rebuilt (zeroed, FLG 0, PRE 0, EOP, NREG 1, REGS A+D, NLOOP) and the VIF
//   codes before it (DIRECT count, NOP). Then a mode: +0xc cleared. Mode 0: the DMA tag's qwords (+0x10); fewer than two:
//   +0xc cleared; else the DMA tag (qwords | 0x60000000, "ret"), iosSetPacketPtrPath1(+0xc) and iosDlChainTailCurrent(+0),
//   +0xc cleared. Every step reads the state pointer again, as the code does.
//
// While iosDlChainTailCurrent's slot holds its native (decomp_dl's chainTailSw), iosSetPacketPtrPath1 is its one store
// (the display list's current packet word = a0) and the chain is decomp_dl::chainTailCore, called directly (round D3's
// shortcut); a chain that core declines, or another slot holder, is the guest call (and then iosSetPacketPtrPath1 too).
//
// What stays guest-shaped, and why (the guest calls of the fallback): the frame (0x10 bytes below sp, the saves of s0 and
// ra, reloaded from there at the exit); s0 the state pointer's address, a0 / v0 / v1 as the code leaves them at those calls.
// Not written: v0 and the chain's registers at the exit (nb_abi: read by no caller).
// Proof: tools/nb38_hot48b_check.py (the old body against this, docs/decomp_nb38.md).
#include "host_kit.h"
#include "dl_chain.h"

#include "runtime/ps2_memory.h"

namespace gsreg_end
{
    using namespace host_kit;

    constexpr uint32_t kState = 0x001E11A4u;       // the state pointer
    constexpr uint32_t kCurrentPacket = 0x002132E8u; // iosSetPacketPtrPath1's word
    constexpr uint32_t kSetPacketPtrPath1 = 0x001BFBF0u, kChainTailCurrent = 0x001BFE88u;

    struct State
    {
        uint32_t dma, start, gif, write, qwords, count, nloop, mode;
    };
    struct Frame
    {
        uint64_t s0, ra;
    };

    inline uint64_t dword(const Block &g, uint32_t a)
    {
        uint64_t v;
        std::memcpy(&v, g.p<uint8_t>(a), 8);
        return v;
    }
    inline void dword(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.p<uint8_t>(a), &v, 8); }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x10u;
        Frame *const fr = g.p<Frame>(sp);
        fr->s0 = t.get(16);
        fr->ra = t.get(31);
        t.set(16, kState);
        auto st = [&]() { return g.p<State>(g.word(kState)); };
        if (st()->mode == 0u)
        {
            // the qwords since the GIF tag; NLOOP
            State *s = st();
            s->count = (s->write - s->gif) >> 4;
            s = st();
            s->nloop = s->count - 1u;
            s = st();
            if (static_cast<int32_t>(s->nloop) <= 0)
                s->write = s->start; // nothing: the write pointer back
            else
            {
                g.q(s->gif, _mm_setzero_ps());
                auto tag = [&]() { return st()->gif; };
                uint32_t a = tag();
                dword(g, a, dword(g, a) & 0xF3FFFFFFFFFFFFFFull); // FLG 0
                a = tag();
                dword(g, a, dword(g, a) & 0xFFFFBFFFFFFFFFFFull); // PRE 0
                a = tag();
                dword(g, a, dword(g, a) | 0x8000u); // EOP
                a = tag();
                dword(g, a, (dword(g, a) & 0x0FFFFFFFFFFFFFFFull) | 0x1000000000000000ull); // NREG 1
                a = tag();
                dword(g, a + 8u, (dword(g, a + 8u) & 0xFFFFFFFFFFFFFFF0ull) | 0xEu); // REGS A+D
                s = st();
                a = s->gif;
                const uint64_t nloop = sx(s->nloop) & 0x7FFFu;
                dword(g, a, (dword(g, a) & 0xFFFFFFFFFFFF8000ull) | nloop);
                s = st();
                g.word(s->gif - 4u, s->count | 0x50000000u); // DIRECT
                s = st();
                g.word(s->gif - 8u, 0x10000000u); // NOP
            }
        }
        State *s = st();
        const uint32_t mode = s->mode;
        if (mode != 0u)
            s->write = 0u;
        else
        {
            s->qwords = ((s->write - s->dma) >> 4) - 1u;
            s = st();
            const uint32_t qwords = s->qwords;
            if (static_cast<int32_t>(qwords) < 2)
                s->write = 0u;
            else
            {
                dword(g, s->dma, sx(qwords) | 0x60000000u); // the DMA tag: ret
                const bool native = sotc_decomp::guestFunction(rt, kChainTailCurrent) == &decomp_dl::chainTailSw;
                const uint32_t stSet = g.word(kState);
                const uint32_t ptr = g.p<State>(stSet)->write;
                t.set(3, stSet);
                if (native)
                    g.word(kCurrentPacket, ptr); // iosSetPacketPtrPath1
                else
                {
                    t.set(4, ptr);
                    t.call(kSetPacketPtrPath1, 0x001C3C98u, sp);
                }
                const uint32_t stChain = g.word(kState);
                const uint32_t head = g.p<State>(stChain)->dma;
                decomp_dl::ChainOut o;
                if (!native || !decomp_dl::chainTailCore(d1::Mem{block}, head, o))
                {
                    t.set(2, stChain);
                    t.set(4, head);
                    t.call(kChainTailCurrent, 0x001C3CA4u, sp);
                }
                st()->write = 0u;
            }
        }
        t.set64(16, fr->s0);
        t.set64(31, fr->ra);
        t.set(29, sp0);
        c->pc = t.get32(31);
    }
} // namespace gsreg_end

SOTC_DECOMP_FUNCTION(0x001C3AD0u, gsRegEnd, gsreg_end::run);
