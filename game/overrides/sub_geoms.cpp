// Round NB36 (docs/decomp_nb36.md): AddCharacterClassSubGeometries (0x10c4ca8) as host C++ on the character class's part
// records. It replaces round 48's body in decomp_hot48c.cpp (the generator's statements on the thread's context; deleted).
//
//   add: a3 the character class: its parts (+0x30c, 0x80 bytes each, +0x3fc of them) whose +0x44 is not -2 are counted;
//     none: nothing more. The weight is 1 (or 1 / count when +0x418 is set); then for each part with +0x44 >= 0 whose
//     geometry (its +4 object's +8 handle) is t1: its sub-geometry (the +0x28 handle; 0 without an object) and
//     manager_sub_010C4220(a0, a1, a2, part + 4, class +0x358, class + 0x90, t0, the object, f12, the weight, part +0x54;
//     stack: the sub-geometry, part + 0x60, part + 0x70, the class's +0x304 list word of the part, t1 +0xc & 1).
//   A handle (bits 0-17 the offset back to the owner's pointer, bits 18-29 the index) to its geometry: the owner's +0x10
//   plus index x its +8 record's +0xc stride (mult: hi / lo), or 0 (no owner, or the null handle's owner at the relocated
//   0x1e0ed4).
//
// Host data: the class and its parts are C++ views of the game's memory (host_kit::Block).
//
// What stays guest-shaped, and why (manager_sub_010C4220 is a guest function):
//   - the frame (0xa0 bytes below sp): the callee's five stack arguments at +0 .. +0x20, a0 / a1 at +0x30 / +0x34 (read back
//     for each call), the saves of s0-s7 / fp / ra / f20 / f21, which the epilogue reloads;
//   - every general register as the old body set it at each call and at the exit (s0-s7 / fp the code's values, the ten
//     argument registers, v0, hi / lo at the handles' mult), f12-f14 and f20 / f21 (the weight, f12) at each call, f0 the
//     count's float when the weight divides.
//   - the null handle's owner (lui / lw, relocated): read from the live code words.
// Not written (nb_abi: read by nothing; tools/nb32kit/cfc1scan.py: nothing reads the FPU flags): v1, fcr31.
// Proof: tools/nb36_hot48c_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace sub_geoms
{
    using namespace host_kit;

    // the FPU's divide, inlined here (host_kit::fdiv is not always inlined; its flags go nowhere: no code reads them)
    PS2_FORCE_INLINE float fdivI(float a, float b)
    {
        uint32_t flags = 0u;
        return ps2FpuDivide(flags, a, b);
    }

    constexpr uint32_t kSubGeomAdd = 0x010C4220u; // manager_sub_010C4220
    // the null handle's owner: lui s6 at kGeomHi, lw v0, lo(s6) at the two sites
    constexpr uint32_t kGeomHi = 0x010C4D70u, kGeomLo1 = 0x010C4DB0u, kGeomLo2 = 0x010C4E48u;

    struct Saved
    {
        float v;
        uint32_t pad;
    };
    struct Frame
    {
        uint32_t sub, pad0;       // +0
        uint32_t at60, pad1;      // +8
        uint32_t at70, pad2;      // +0x10
        uint32_t listWord, pad3;  // +0x18
        uint32_t flag, pad4;      // +0x20
        uint32_t pad5[2];         // +0x28
        uint32_t a0, a1;          // +0x30
        uint32_t pad6[2];         // +0x38
        uint64_t s[8];            // +0x40 s0 .. +0x78 s7
        uint64_t fp, ra;          // +0x80 / +0x88
        Saved f20, f21;           // +0x90 / +0x98
    };
    struct Part
    {
        uint32_t pad0;
        uint32_t object; // +4: +8 the geometry handle, +0x28 the sub-geometry handle
        uint8_t pad1[0x3C];
        int32_t state;   // +0x44: -2 unused, < 0 off
        uint8_t pad2[0xC];
        float weight;    // +0x54
    };
    static_assert(offsetof(Frame, a0) == 0x30 && offsetof(Frame, s) == 0x40 && offsetof(Frame, ra) == 0x88 && offsetof(Frame, f21) == 0x98, "frame");
    static_assert(offsetof(Part, state) == 0x44 && offsetof(Part, weight) == 0x54, "part");

    // the geometry a handle names, or 0; hi / lo as the mult leaves them
    inline uint32_t geometry(const Thread &t, const Block &g, uint32_t h, uint32_t s6, uint32_t loSite)
    {
        const uint32_t v = g.word(h), off = v & 0x3FFFFu;
        const uint32_t owner = off != 0u ? g.word(h - off) : 0u;
        if (owner == 0u || owner == g.word(s6 + static_cast<uint32_t>(static_cast<int16_t>(g.half(loSite)))))
            return 0u;
        const int64_t r = static_cast<int64_t>((v >> 18) & 0xFFFu) * static_cast<int32_t>(g.word(g.word(owner + 8u) + 0xCu));
        t.hiLo(sx(static_cast<uint32_t>(r >> 32)), sx(static_cast<uint32_t>(r)));
        return g.word(owner + 0x10u) + static_cast<uint32_t>(r);
    }

    void add(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xA0u;
        Frame *const fr = g.p<Frame>(sp);
        const uint64_t a2 = t.get(6), a3 = t.get(7), t0 = t.get(8), t1 = t.get(9);
        for (int i = 0; i < 8; ++i)
            fr->s[i] = t.get(16 + i);
        fr->fp = t.get(30);
        fr->ra = t.get(31);
        fr->f20.v = t.f(20);
        fr->f21.v = t.f(21);
        fr->a0 = t.get32(4);
        fr->a1 = t.get32(5);
        t.set64(17, a3);
        t.set64(20, t1);
        t.set64(23, t0);
        t.set64(30, a2);
        const float f12 = t.f(12);
        t.setF(21, f12);
        const uint32_t cls = static_cast<uint32_t>(a3);
        const uint32_t n = g.word(cls + 0x3FCu); // the part count
        t.set(19, n);

        // the parts in use (+0x44 != -2)
        uint32_t used = 0u;
        if (n != 0u)
        {
            const Part *p = g.p<Part>(g.word(cls + 0x30Cu));
            uint64_t v0;
            uint32_t k = n;
            do
            {
                v0 = sx(static_cast<uint32_t>(p->state)) ^ 0xFFFFFFFFFFFFFFFEull;
                p = reinterpret_cast<const Part *>(reinterpret_cast<const uint8_t *>(p) + 0x80);
                used += v0 != 0u;
            } while (--k != 0u);
            t.set64(2, v0);
        }
        if (used != 0u)
        {
            // the weight: 1, or 1 / count
            float weight = 1.0f;
            const uint32_t split = g.word(cls + 0x418u);
            t.set(2, split);
            uint32_t s0 = g.word(cls + 0x30Cu);
            t.set(16, s0);
            if (split != 0u)
            {
                const float fc = toFloat(static_cast<int32_t>(used));
                t.setF(0, fc);
                weight = fdivI(1.0f, fc);
            }
            t.setF(20, weight);
            t.set(18, 0u);
            if (static_cast<int32_t>(n) > 0)
            {
                t.set(21, 0x3FFFFu);
                const uint32_t s6 = g.word(kGeomHi) << 16;
                t.set(22, s6);
                uint32_t i = 0u;
                do
                {
                    const Part *const part = g.p<Part>(s0);
                    const int32_t state = part->state;
                    t.set(2, static_cast<uint32_t>(state));
                    if (state >= 0)
                    {
                        const uint32_t obj = part->object;
                        const uint32_t geom = geometry(t, g, obj + 8u, s6, kGeomLo1);
                        if (sx(geom) != t1)
                            t.set(2, geom);
                        else
                        {
                            // manager_sub_010C4220(a0, a1, a2, part + 4, ...)
                            const uint32_t list = g.word(cls + 0x304u);
                            const uint32_t pr = (i << 7) + g.word(cls + 0x30Cu);
                            const uint32_t flag = g.word(static_cast<uint32_t>(t1) + 0xCu) & 1u;
                            const uint32_t listWord = g.word((i << 2) + list);
                            t.setF(14, g.p<Part>(pr)->weight);
                            const uint32_t owner = g.word(cls + 0x358u);
                            const uint32_t sub = obj != 0u ? geometry(t, g, obj + 0x28u, s6, kGeomLo2) : 0u;
                            t.set(2, sub);
                            t.set(4, fr->a0);
                            t.set64(6, a2);
                            t.set(5, fr->a1);
                            t.set(7, s0 + 4u);
                            t.set(8, owner);
                            t.set(9, cls + 0x90u);
                            t.set64(10, t0);
                            t.set(11, obj);
                            t.set(12, pr + 0x60u);
                            t.set(13, pr + 0x70u);
                            t.set(14, flag);
                            t.set(15, listWord);
                            t.setF(12, f12);
                            t.setF(13, weight);
                            fr->sub = sub;
                            fr->at60 = pr + 0x60u;
                            fr->at70 = pr + 0x70u;
                            fr->listWord = listWord;
                            fr->flag = flag;
                            t.call(kSubGeomAdd, 0x010C4EA4u, sp);
                        }
                    }
                    ++i;
                    t.set(18, i);
                    t.set(2, static_cast<int32_t>(i) < static_cast<int32_t>(n) ? 1u : 0u);
                    s0 += 0x80u;
                    t.set(16, s0);
                } while (static_cast<int32_t>(i) < static_cast<int32_t>(n));
            }
        }
        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, fr->s[i]);
        t.set64(30, fr->fp);
        t.setF(21, fr->f21.v);
        t.setF(20, fr->f20.v);
        t.leave(fr->ra, sx(sp0));
    }
} // namespace sub_geoms

SOTC_DECOMP_FUNCTION(0x010C4CA8u, AddCharacterClassSubGeometries, sub_geoms::add);
