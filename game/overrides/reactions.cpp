// Round NB38 (docs/decomp_nb38.md): manager_sub_010C9B10 (0x10c9b10), the requests of an object's reaction list, as host C++
// on the character class's records. It replaces round 43's body and round D2 / D3's reactionsD1 in decomp_hot43a.cpp
// (deleted).
//
//   a0 / a1 / a2 the object, the character class, the motion state, a3 a flag. The list is the handle at
//   *(class + 0x750) + 4: its owner's +0xc the entry count, its data the entries, 0x10 bytes each: +0 the handle of a
//   condition list (0x30-byte records, word 1 ends it), +4 the handle of a mask test (+4 a bit, +8 the kind), +8 the handle
//   of the request. For each entry: every condition through manager_sub_010C7B28(object, class, state, record) (stops at
//   the first 0); with the flag set, the mask test against the state's +0x1c0 | +0x1c8 (kind 1: the bit set passes; kind 2:
//   the bit set fails; any other kind: the bit set passes); passed: RequestCharacterClassAdditionMotionChange(class,
//   the request's data). A handle resolves as in the motion code (the empty owner: the code's relocated lui / lw pairs).
//
// The conditions run through decomp_ctrldef's host core (condD3Core) while manager_sub_010C7B28's slot holds its native;
// a condition that core does not do, or another slot holder, is the guest call.
//
// What stays guest-shaped, and why (the condition and the request are called as guest functions):
//   - the frame (0x60 bytes below sp): the saves of s0-s7, fp, ra as the MIPS writes them, the flag at sp + 0 and the
//     mask word at sp + 8 (read back from there, as the code reads them);
//   - a0-a3 at each call, ra / sp of each call; after a direct condition the context the callee's exit leaves (v0, f0,
//     fcr31's condition bit).
// Not written: v0 / v1 at the exit (nb_abi: the function's MUST v0 is read by no caller; v1 MAY only).
// Proof: tools/nb38_hot43a_check.py (the old body against this, docs/decomp_nb38.md).
#include "host_kit.h"
#include "d1_native.h"

#include "runtime/ps2_memory.h"

namespace decomp_ctrldef
{
    bool condD3Ready(PS2Runtime *runtime);
    namespace d3c
    {
        int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool hotList, bool &cBit, uint32_t &f0Bits);
    }
}

namespace reactions
{
    using namespace host_kit;

    constexpr uint32_t kCondition = 0x010C7B28u, kRequest = 0x010D2AE0u;
    constexpr uint32_t kCondRet = 0x010C9CA4u, kRequestRet = 0x010C9DACu;

    struct Frame
    {
        uint32_t flag, pad0;   // +0: a3
        uint64_t mask;         // +8: the state's +0x1c0 | +0x1c8
        uint64_t s0, s1, s2, s3, s4, s5, s6, s7, fp, ra; // +0x10 .. (s5 / s6 at +0x38 / +0x40, s7 +0x48, fp +0x50, ra +0x58)
    };
    static_assert(sizeof(Frame) == 0x60, "frame");

    // a handle's data (0: none)
    inline uint32_t data(const Block &g, uint32_t h, uint32_t empty)
    {
        const uint32_t w = g.word(h), back = w & 0x3FFFFu;
        const uint32_t o = back ? g.word(h - back) : 0u;
        if (o == 0u || o == g.word(empty))
            return 0u;
        return g.word(o + 0x10u) + ((w >> 18) & 0xFFFu) * g.word(g.word(o + 8u) + 0xCu);
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t object = t.get32(4), chara = t.get32(5), state = t.get32(6), flag = t.get32(7);
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0x60u;
        const uint64_t ra0 = t.get(31);
        Frame *const fr = g.p<Frame>(sp);
        fr->s5 = t.get(21);
        fr->s6 = t.get(22);
        fr->fp = t.get(30);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->s2 = t.get(18);
        fr->s3 = t.get(19);
        fr->s4 = t.get(20);
        fr->s7 = t.get(23);
        fr->ra = ra0;
        const uint32_t head = g.word(chara + 0x750u);
        fr->flag = flag;
        if (head != 0u)
        {
            const uint32_t list = head + 4u;
            const uint32_t back = g.word(list) & 0x3FFFFu;
            const uint32_t owner = back ? g.word(list - back) : 0u;
            int32_t count = 0;
            if (owner != 0u && owner != g.word(t.linked(0x010C9B80u, 0x010C9B84u)))
                count = static_cast<int32_t>(g.word(owner + 0xCu));
            uint32_t entry = data(g, list, t.linked(0x010C9BC8u, 0x010C9BCCu));
            fr->mask = *g.p<uint64_t>(state + 0x1C0u) | *g.p<uint64_t>(state + 0x1C8u);
            if (count > 0)
            {
                const uint32_t emptyRecord = t.linked(0x010C9C20u, 0x010C9C48u), emptyTest = t.linked(0x010C9C20u, 0x010C9CE8u),
                               emptyRequest = t.linked(0x010C9C20u, 0x010C9D78u);
                const bool direct = decomp_ctrldef::condD3Ready(rt);
                const d1::Mem m{block};
                for (int32_t left = count; left != 0; --left, entry += 0x10u)
                {
                    // the conditions (0x30-byte records up to a word 1)
                    uint32_t record = data(g, entry, emptyRecord);
                    bool ok = true;
                    if (g.word(record) != 1u)
                        for (;;)
                        {
                            const uint32_t at = record;
                            record += 0x30u;
                            t.set(4, object);
                            t.set(5, chara);
                            t.set(6, state);
                            t.set(7, at);
                            bool cb = false;
                            uint32_t f0 = 0u;
                            const int r = direct ? decomp_ctrldef::d3c::condD3Core(m, object, chara, state, at, true, cb, f0) : -1;
                            if (r >= 0)
                            {
                                // the callee's exit as the jal leaves it (its ra / sp: every later call and the exit set those
                                // again before anything reads them)
                                t.setF(0, fromBits(f0));
                                c->fcr31 = cb ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);
                                t.set64(2, static_cast<uint64_t>(r));
                            }
                            else
                                t.call(kCondition, kCondRet, sp);
                            ok = false;
                            if (t.get(2) == 0u)
                                break;
                            if (g.word(record) == 1u)
                            {
                                ok = true;
                                break;
                            }
                        }
                    // the mask test
                    if (fr->flag != 0u)
                    {
                        const uint32_t test = data(g, entry + 4u, emptyTest);
                        if (test != 0u)
                        {
                            const bool hit = (fr->mask & (1ull << (g.word(test + 4u) & 63u))) != 0u;
                            const uint32_t kind = g.word(test + 8u);
                            if (hit)
                                ok = kind != 2u;
                        }
                    }
                    if (ok)
                    {
                        const uint32_t request = data(g, entry + 8u, emptyRequest);
                        t.set(4, chara);
                        t.set(5, request);
                        t.call(kRequest, kRequestRet, sp);
                    }
                }
            }
        }
        t.set64(31, ra0);
        t.set(29, sp0);
        c->pc = static_cast<uint32_t>(ra0);
    }
} // namespace reactions

SOTC_DECOMP_FUNCTION(0x010C9B10u, manager_sub_010C9B10, reactions::run);
