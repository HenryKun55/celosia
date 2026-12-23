// Round NB35 (docs/decomp_nb35.md): manager_sub_010CF210 (the motion change's neighbourhood look-up, its match path) as host
// C++ on the game's records. It replaces decomp_hot47i.cpp's motionChange (round 47: the generator's statements on the
// thread's context; deleted with the file). decomp_motionpredict.cpp's searches still decide a match and call this.
//
//   run: a0 the result record, a1 the character class, a2 the motion controller, a3 the current motion, t0 the wanted
//     motion. List A (the class's +0x10e8: a handle to a block of 0x1c-byte transitions) is searched for a transition whose
//     +4 handle is the wanted motion; found, the record is filled from it (fillA: the frames by the controller's frame
//     against 100000, the speed, the wrap by GetMotionResourceFrames' count, the class's +0x434 offset). Then list B (the
//     current motion's own at +0xd4 / +0xd8, or the class's +0x10f0): a transition from the current motion to the wanted
//     one below the limit word fills the record the same way (fillB). v0 -1, or the frame's kind when list A had no match.
//
// Host data: the record, the controller, the transitions, the class and the frame are C++ views; the float math is
// host_kit's (the PS2's FPU operations in the PS2's order: the bits are the PS2's).
//
// What stays guest-shaped, and why (GetMotionResourceFrames is a guest function, and the frame below sp is left as the MIPS
// leaves it: rounds 47 / 48 found later functions reading stale slots):
//   - the frame (0x90 bytes below sp): every slot written as the MIPS writes it (the saves, the list cursor, t0's sq);
//   - every general register as the old body left it (s0-s7 / fp synced before each call, v0 / v1 / a0 / t0 as it set
//     them, the epilogue's reloads), hi / lo (the handle's mult), f0 / f20 / f21 (nb_abi OUT of 0x10cf210: v0, the s-regs,
//     f0, f20, f21; the callers read v0). Not written (read by nothing: nb_abi; tools/nb32kit/cfc1scan.py: no code reads
//     the FPU flags): f1-f6, fcr31.
// Proof: tools/nb35_motionchange_check.py (the old body against this, docs/decomp_nb35.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace motion_change
{
    using namespace host_kit;

    constexpr uint32_t kResourceFrames = 0x010B63D8u; // GetMotionResourceFrames
    constexpr float kOne = 1.0f, k100000 = 100000.0f;

    // The frame (sp = entry sp - 0x90).
    struct Frame
    {
        uint32_t current;   // +0 a3
        uint32_t wanted;    // +4 t0
        uint32_t kind;      // +8
        uint32_t matchedA;  // +0xc
        int32_t countB;     // +0x10
        uint32_t cursor;    // +0x14 list B's cursor (the transition's +4)
        uint32_t pad18[2];
        V t0;               // +0x20 (sq around the call)
        uint64_t s[8];      // +0x30 s0 .. +0x68 s7
        uint64_t fp;        // +0x70
        uint64_t ra;        // +0x78
        uint32_t f20, pad84, f21, pad8c; // +0x80 / +0x88
    };
    static_assert(sizeof(Frame) == 0x90 && offsetof(Frame, t0) == 0x20 && offsetof(Frame, s) == 0x30 && offsetof(Frame, ra) == 0x78 &&
                      offsetof(Frame, f20) == 0x80 && offsetof(Frame, f21) == 0x88,
                  "frame");

    // The result record (a0).
    struct Record
    {
        uint32_t pad0[2];
        uint32_t kind;      // +8
        uint32_t start;     // +0xc (a float, or 0)
        uint32_t end;       // +0x10 (a float, or 0)
        uint32_t elemTo;    // +0x14 the element the transition's +8 handle names
        uint32_t elemFrom;  // +0x18 the element its +4 handle names
        float blend;        // +0x1c
        uint32_t word;      // +0x20
        uint32_t extra;     // +0x24 the address of the transition's +0x18
        uint32_t second;    // +0x28 "filled by the frame path" (0: the negative frame)
    };
    static_assert(offsetof(Record, kind) == 8 && offsetof(Record, blend) == 0x1C && offsetof(Record, second) == 0x28, "record");

    // The motion controller (a2).
    struct Ctl
    {
        uint32_t owner;     // +0 (its +0x50 the motion resource, +0x5c the frame rate)
        uint32_t pad4;
        float frame;        // +8
        float from;         // +0xc
        uint32_t pad10[2];
        float end;          // +0x18
        float speed;        // +0x1c
        uint32_t startOn;   // +0x20
        uint32_t pad24;
        float scale;        // +0x28
    };
    static_assert(offsetof(Ctl, frame) == 8 && offsetof(Ctl, end) == 0x18 && offsetof(Ctl, startOn) == 0x20 && offsetof(Ctl, scale) == 0x28, "ctl");

    // A transition (0x1c bytes).
    struct Transition
    {
        uint32_t from;      // +0 handle
        uint32_t to;        // +4 handle
        uint32_t next;      // +8 handle
        float at;           // +0xc the frame
        float blend;        // +0x10
        uint32_t word;      // +0x14
        uint32_t extra;     // +0x18
    };
    static_assert(sizeof(Transition) == 0x1C, "transition");

    // The character class: the fields this uses.
    struct Class
    {
        uint8_t pad000[0x374];
        float rateA;        // +0x374
        uint8_t pad378[0xBC];
        float offset;       // +0x434
        uint8_t pad438[0xEC];
        float rateB;        // +0x524
        uint8_t pad528[0xBC0];
        uint32_t listA;     // +0x10e8
        uint32_t pad10ec;
        uint32_t listB;     // +0x10f0
    };
    static_assert(offsetof(Class, rateA) == 0x374 && offsetof(Class, offset) == 0x434 && offsetof(Class, rateB) == 0x524 &&
                      offsetof(Class, listA) == 0x10E8 && offsetof(Class, listB) == 0x10F0,
                  "class");

    // The callee-saved registers as the code has them (into the thread's registers before each call).
    struct Saved
    {
        uint64_t s[8], fp;
        void sync(const Thread &t) const
        {
            for (int i = 0; i < 8; ++i)
                t.set64(16 + i, s[i]);
            t.set64(30, fp);
        }
    };

    struct Change
    {
        Thread t;
        Block g;
        uint32_t sp;
        Frame *fr;
        Record *rec;
        Ctl *ctl;
        const Class *cl;
        Saved s;
        float f0; // the FPU's f0 as the code leaves it (written back at the end)

        // A handle's block: the cell's low 18 bits back to the holder word (from `base`), 0 for none or the null block (the
        // word at the relocated lui / lw sites).
        uint32_t block(uint32_t word, uint32_t base, uint32_t hiSite, uint32_t loSite) const
        {
            const uint32_t off = word & 0x3FFFFu;
            const uint32_t blk = off != 0u ? g.word(base - off) : 0u;
            if (blk == 0u || blk == g.word(t.linked(hiSite, loSite)))
                return 0u;
            return blk;
        }
        // The block header's field at off, 0 without a block.
        uint32_t field(uint32_t cell, uint32_t hiSite, uint32_t loSite, uint32_t off) const
        {
            const uint32_t blk = block(g.word(cell), cell, hiSite, loSite);
            return blk != 0u ? g.word(blk + off) : 0u;
        }
        // The handle's element: the block's array (+0x10) + index (bits 18-29) x stride (+8 -> +0xc), mult's lo / hi as the
        // code leaves them; 0 without a block.
        uint32_t element(uint32_t cell, uint32_t base, uint32_t hiSite, uint32_t loSite) const
        {
            const uint32_t word = g.word(cell);
            const uint32_t blk = block(word, base, hiSite, loSite);
            if (blk == 0u)
                return 0u;
            const int64_t product = static_cast<int64_t>((word >> 18) & 0xFFFu) * static_cast<int32_t>(g.word(g.word(blk + 8u) + 0xCu));
            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
            return g.word(blk + 0x10u) + static_cast<uint32_t>(product);
        }

        // The record's tail from the transition (kind 1): the two handles' elements, +0x10 / +0x14 / the address of +0x18.
        int32_t fillTail(uint32_t at, uint32_t second, uint32_t hiSite, uint32_t siteA, uint32_t siteB)
        {
            rec->elemTo = element(at + 8u, at + 8u, hiSite, siteA);
            rec->elemFrom = element(at + 4u, at + 4u, hiSite, siteB);
            const Transition *const tr = g.p<Transition>(at);
            f0 = tr->blend;
            rec->blend = f0;
            const uint32_t word = tr->word;
            rec->extra = at + 0x18u;
            rec->word = word;
            rec->second = second;
            return 1;
        }

        // GetMotionResourceFrames of the owner's motion (+0x50); t0 kept in the frame around it when keepT0 (list B).
        int32_t frames(uint32_t owner, uint32_t ra, bool keepT0, uint64_t v0, uint64_t v1)
        {
            s.sync(t);
            t.set64(2, v0);
            t.set64(3, v1);
            t.set(4, owner + 0x50u);
            if (keepT0)
                fr->t0 = t.vec(8);
            t.call(kResourceFrames, ra, sp);
            return static_cast<int32_t>(t.get32(2));
        }

        // The speed factor: the owner's frame rate x the class's two rates x the controller's speed.
        float rate(uint32_t owner) const
        {
            float r = toFloat(static_cast<int32_t>(g.word(owner + 0x5Cu)));
            r = fmul(r, cl->rateA);
            r = fmul(r, ctl->speed);
            return fmul(r, cl->rateB);
        }

        // List A's transition at `at` (0x10cf380-0x10cf76c). The kind: 0 out of range, 1 filled, 2 past the end.
        int32_t fillA(uint32_t at)
        {
            const uint32_t owner = ctl->owner; // s4
            s.s[4] = sx(owner);
            fr->kind = 1u;
            s.s[2] = s.s[1];
            constexpr uint32_t hi = 0x010CF310u, siteC = 0x010CF6B8u, siteD = 0x010CF710u;
            if (owner + 0x50u == 0u)
            {
                // no motion resource
                const uint32_t kind = fr->kind;
                rec->start = 0u;
                rec->kind = kind;
                rec->end = 0u;
                return fillTail(at, 1u, hi, siteC, siteD);
            }
            const uint32_t wanted = fr->wanted;
            const int32_t n = frames(owner, 0x010CF3A0u, false, sx(wanted), sx(wanted));
            const Transition *const tr = g.p<Transition>(at);
            float f3 = tr->at;
            f0 = k100000;
            if (!lt(f3, k100000))
            {
                // a frame past 100000 (counted from the end)
                f3 = fsub(f3, k100000);
                const float offset = cl->offset;
                float f2 = ctl->end;
                const float f4 = ctl->frame;
                f3 = fmul(f3, ctl->scale);
                f2 = fsub(f2, offset);
                const float f6 = fsub(f2, f3);
                const float f1 = fsub(f4, f6);
                f0 = 0.0f;
                float f5;
                if (!lt(f1, 0.0f))
                    f5 = fadd(f1, 0.0f);
                else
                {
                    f0 = toFloat(n);
                    f5 = fadd(f1, f0);
                }
                if (!le(f3, f2))
                    return 2;
                f0 = rate(owner);
                if (eq(f0, 0.0f))
                    f0 = fmul(f6, 0.0f);
                else
                    f0 = fmul(f6, fdiv(kOne, f0));
                rec->end = bits(f5);
                rec->kind = 1u;
                rec->start = bits(f0);
                return fillTail(at, 1u, hi, siteC, siteD);
            }
            bool neg = lt(f3, 0.0f);
            if (!neg)
            {
                f0 = ctl->scale;
                f3 = fmul(f3, f0);
                neg = lt(f3, 0.0f);
            }
            if (neg)
            {
                // a negative frame: the start by the speed
                if (ctl->startOn == 0u)
                    return 0;
                f0 = rate(owner);
                rec->kind = 1u;
                const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);
                f0 = fmul(ctl->frame, inv);
                rec->end = bits(toFloat(n));
                rec->start = bits(f0);
                return fillTail(at, 0u, hi, 0x010CF460u, 0x010CF4B8u);
            }
            const float end = ctl->end;
            if (!le(f3, end))
                return 0;
            if (!eq(f3, 0.0f))
            {
                const float from = ctl->from;
                f0 = fsub(end, fsub(end, from));
                rec->end = bits(lt(f3, f0) ? from : f3);
                rec->kind = 1u;
                rec->start = 0u;
                return fillTail(at, 1u, hi, siteC, siteD);
            }
            f0 = rate(owner);
            const float frame = ctl->frame;
            const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);
            f0 = ctl->from;
            float f1 = fsub(frame, f0);
            if (!lt(f1, 0.0f))
                f1 = fadd(f1, 0.0f);
            else
            {
                f0 = toFloat(n);
                f1 = fadd(f1, f0);
            }
            f0 = lt(f1, 0.0f) ? 0.0f : f1;
            rec->kind = 1u;
            rec->start = bits(fmul(f0, inv));
            f0 = ctl->from;
            rec->end = bits(f0);
            return fillTail(at, 1u, hi, siteC, siteD);
        }

        // List B's transition at `at` (0x10cf938-0x10cfd20 when list A matched; 0x10cfd38-0x10d0120 when not, the same
        // code 0x400 on: `off` 0 or 0x400 moves the relocated sites and the call's return). The kind as fillA's.
        int32_t fillB(uint32_t at, uint32_t owner, uint32_t off)
        {
            constexpr uint32_t hi = 0x010CF860u;
            const uint32_t siteA = 0x010CFA10u + off, siteB = 0x010CFA6Cu + off, siteC = 0x010CFC68u + off, siteD = 0x010CFCC4u + off;
            if (owner + 0x50u == 0u)
            {
                // no motion resource
                rec->kind = 1u;
                rec->start = 0u;
                rec->end = 0u;
                return fillTail(at, 1u, hi, siteC, siteD);
            }
            const int32_t n = frames(owner, 0x010CF94Cu + off, true, sx(fr->wanted), sx(fr->matchedA));
            const Transition *const tr = g.p<Transition>(at);
            float f3 = tr->at;
            f0 = k100000;
            const bool below = lt(f3, k100000);
            t.setQ(8, fr->t0); // lq t0
            if (!below)
            {
                // a frame past 100000 (counted from the end)
                f3 = fsub(f3, k100000);
                const float offset = cl->offset;
                float f2 = ctl->end;
                const float f4 = ctl->frame;
                f3 = fmul(f3, ctl->scale);
                f2 = fsub(f2, offset);
                const float f6 = fsub(f2, f3);
                const float f1 = fsub(f4, f6);
                f0 = 0.0f;
                float end;
                if (!lt(f1, 0.0f))
                    end = fadd(f1, 0.0f);
                else
                {
                    f0 = toFloat(n);
                    end = fadd(f1, f0);
                }
                if (!le(f3, f2))
                    return 2;
                f0 = rate(owner);
                if (eq(f0, 0.0f)) // (f21: 0)
                    f0 = fmul(f6, 0.0f);
                else
                    f0 = fmul(f6, fdiv(kOne, f0));
                rec->end = bits(end);
                rec->kind = 1u;
                rec->start = bits(f0);
                return fillTail(at, 1u, hi, siteC, siteD);
            }
            bool neg = lt(f3, 0.0f);
            if (!neg)
            {
                f0 = ctl->scale;
                f3 = fmul(f3, f0);
                neg = lt(f3, 0.0f);
            }
            if (neg)
            {
                // a negative frame: the start by the speed
                if (ctl->startOn == 0u)
                    return 0;
                f0 = rate(owner);
                rec->kind = 1u;
                const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);
                f0 = fmul(ctl->frame, inv);
                rec->end = bits(toFloat(n));
                rec->start = bits(f0);
                return fillTail(at, 0u, hi, siteA, siteB);
            }
            const float end = ctl->end;
            if (!le(f3, end))
                return 0;
            if (!eq(f3, 0.0f))
            {
                const float from = ctl->from;
                f0 = fsub(end, fsub(end, from));
                rec->end = bits(lt(f3, f0) ? from : f3);
                rec->kind = 1u;
                rec->start = 0u;
                return fillTail(at, 1u, hi, siteC, siteD);
            }
            f0 = rate(owner);
            const float frame = ctl->frame;
            const float inv = eq(f0, 0.0f) ? 0.0f : fdiv(kOne, f0);
            f0 = ctl->from;
            const float f1 = fsub(frame, f0);
            if (!lt(f1, 0.0f))
                f0 = fadd(f1, 0.0f);
            else
            {
                f0 = toFloat(n);
                f0 = fadd(f1, f0);
            }
            const float wrapped = f0;
            f0 = lt(wrapped, 0.0f) ? 0.0f : wrapped; // (f21: 0)
            rec->kind = 1u;
            rec->start = bits(fmul(f0, inv));
            f0 = ctl->from;
            rec->end = bits(f0);
            return fillTail(at, 1u, hi, siteC, siteD);
        }
    };

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x90u;
        Frame *const fr = g.p<Frame>(sp);
        Change m{t, g, sp, fr, g.p<Record>(t.get32(4)), g.p<Ctl>(t.get32(6)), g.p<Class>(t.get32(5)), {}, t.f(0)};
        for (int i = 0; i < 8; ++i)
            m.s.s[i] = t.get(16 + i);
        m.s.fp = t.get(30);

        // the prologue's saves
        for (int i = 0; i < 8; ++i)
            fr->s[i] = m.s.s[i];
        fr->fp = m.s.fp;
        fr->ra = t.get(31);
        fr->f21 = bits(t.f(21));
        fr->f20 = bits(t.f(20));
        m.s.s[0] = t.get(4);
        m.s.s[3] = t.get(6);
        m.s.s[5] = t.get(5);

        // list A (the class's +0x10e8: the handle's cell)
        const uint32_t listA = m.cl->listA;
        fr->current = t.get32(7);
        fr->wanted = t.get32(8);
        fr->kind = 0u;
        fr->matchedA = 0u;
        const int32_t countA = static_cast<int32_t>(m.field(listA, 0x010CF290u, 0x010CF294u, 0xCu));
        const uint32_t elemsA = m.field(listA, 0x010CF2D8u, 0x010CF2DCu, 0x10u);

        bool done = false; // returned -1
        t.set64(8, 0u);
        if (countA > 0)
        {
            m.s.s[1] = sx(elemsA);
            m.s.s[6] = 0x3FFFFu;
            t.setF(20, kOne);
            m.s.s[7] = sx(g.word(0x010CF310u) << 16);
            m.s.fp = 1u;
            for (int32_t i = 0;;)
            {
                const uint32_t at = static_cast<uint32_t>(m.s.s[1]);
                if (m.element(at + 4u, at + 4u, 0x010CF310u, 0x010CF348u) == fr->wanted)
                {
                    const int32_t kind = m.fillA(at);
                    fr->matchedA = 1u;
                    done = kind == 0;
                    break;
                }
                t.set(8, static_cast<uint32_t>(++i));
                m.s.s[1] = sx(at + 0x1Cu);
                if (!(i < countA))
                    break;
            }
        }

        if (!done)
        {
            // list B: the current motion's own, or the class's +0x10f0
            const uint32_t current = fr->current;
            uint32_t elemsB = g.word(current + 0xD4u);
            if (elemsB != 0u)
                fr->countB = static_cast<int32_t>(g.word(current + 0xD8u));
            else
            {
                const uint32_t listB = m.cl->listB;
                fr->countB = static_cast<int32_t>(m.field(listB, 0x010CF7D0u, 0x010CF7D4u, 0xCu));
                elemsB = m.field(listB, 0x010CF818u, 0x010CF81Cu, 0x10u);
            }
            t.set64(8, 0u);
            if (fr->countB > 0)
            {
                m.s.fp = sx(elemsB);
                m.s.s[4] = 0x3FFFFu;
                t.setF(20, kOne);
                t.setF(21, 0.0f);
                fr->cursor = elemsB + 4u;
                m.s.s[6] = sx(g.word(0x010CF860u) << 16);
                m.s.s[7] = 1u;
                for (;;)
                {
                    const uint32_t at = static_cast<uint32_t>(m.s.fp);
                    if (m.element(at, at, 0x010CF860u, 0x010CF888u) == fr->current)
                    {
                        const uint32_t to = m.element(at + 4u, fr->cursor, 0x010CF860u, 0x010CF8E0u);
                        const uint32_t limit = g.word(t.linked(0x010CF90Cu, 0x010CF910u));
                        if (to < limit && to == fr->wanted)
                        {
                            const uint32_t matchedA = fr->matchedA;
                            const uint32_t owner = m.ctl->owner;
                            m.s.s[2] = sx(owner);
                            m.s.s[1] = m.s.fp;
                            if (matchedA != 0u)
                            {
                                if (m.fillB(at, owner, 0u) == 1)
                                {
                                    done = true;
                                    break;
                                }
                                m.rec->kind = 0u;
                            }
                            else
                            {
                                const int32_t kind = m.fillB(at, owner, 0x400u);
                                if (kind == 1 || kind == 2)
                                {
                                    done = true;
                                    break;
                                }
                                fr->kind = 1u;
                            }
                        }
                    }
                    // the next transition
                    const int32_t i = static_cast<int32_t>(t.get32(8)) + 1;
                    t.set(8, static_cast<uint32_t>(i));
                    const int32_t count = fr->countB;
                    m.s.fp = sx(at + 0x1Cu);
                    fr->cursor += 0x1Cu;
                    if (!(i < count))
                        break;
                }
            }
        }

        // v0: -1, or (list A had no match) the frame's kind
        if (done)
            t.set(2, ~0u);
        else
        {
            t.set(4, fr->kind);
            if (fr->matchedA == 0u)
                t.setQ(2, t.vec(4)); // movz v0, a0, v1
            else
                t.set(2, ~0u);
        }

        // the epilogue
        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.setF(0, m.f0);
        t.setF(21, fromBits(fr->f21));
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(entrySp));
    }
} // namespace motion_change
