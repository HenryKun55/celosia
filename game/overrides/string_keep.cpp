// Round NB35 (docs/decomp_nb35.md): gamecore_sub_013BA790 (a string / cloth point kept at its length) as host C++ on the
// game's records. It replaces decomp_hot47f.cpp's stringKeep (round 47: the generator's statements on the thread's
// context) and its round D2 body (a typed core in front of it); both deleted with the file.
//
//   run: a0 the record (+0 -> +0x28 the limits: +4 the length, +8 the reach's inverse limit; +0xc -> +0x10 the point pair:
//     +0 the anchor, +0x10 the point), a1 the layout class (+0x158 / +0x164 its matrices). When the point is farther from
//     the anchor than 1 / limit it is pulled to the length along the line; then the point into the class's space
//     (+0x164): when its squared xy length is under 0.0225 (0.15 squared) its xy is scaled to length 0.15 and it goes back
//     through +0x158 into the point, and the length keep runs again. A leaf.
//
// Host data: vectors in registers; the VU0 / FPU operations are host_kit's (the PS2's operations in the PS2's order: the
// bits are the PS2's).
//
// What stays guest-shaped, and why: the frame's three vectors (sp + 0 / 0x10 / 0x20, written as the MIPS writes them); v0
// and f0 as the old body leaves them (nb_abi OUT of 0x13ba790: v0, f0). Not written (read by nothing: nb_abi; no code
// reads the FPU / VU0 flags, tools/nb32kit/cfc1scan.py): the VU0 registers, ACC, Q, the status, f1-f3, fcr31, t0.
// Proof: tools/nb35_hot47f_check.py (the old body against this, docs/decomp_nb35.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace string_keep
{
    using namespace host_kit;

    struct Out
    {
        uint64_t v0lo; // v0's low doubleword
        bool v0q;      // the whole of v0 from `v0` (qmfc2)
        V v0;
        float f0;
    };

    // The length keep: d = point - anchor (stored at save), q its inverse length; when q < limit the point = anchor + d x
    // (length x q). (vf7.w, stale in the code, never reaches a result.)
    inline V lengthKeep(const Block &g, Out &o, uint32_t point, uint32_t anchor, uint32_t save, float limit, float length)
    {
        const V a = g.q(anchor), p = g.q(point);
        const V d = vsub(p, a);
        // (K: an operand that is already a VU0 result, clamped; the clamp is idempotent)
        V sq = vmulK<1, 1>(d, d);
        sq = sel<1>(sq, vaddK<1, 1>(sq, bc<1>(sq)));
        sq = sel<1>(sq, vaddK<1, 1>(sq, bc<2>(sq)));
        const float q = vuRsqrt(1.0f, lx(sq));
        g.q(save, d);
        o.v0lo = sx(bits(q));
        o.f0 = q;
        if (!lt(q, limit))
            return p;
        o.f0 = fmul(length, q);
        // (the code re-reads the anchor and the saved d: the same bits, the save slot is the frame's, apart from both)
        const V s = sel<7>(d, vmulK<1, 0>(d, splat(o.f0)));
        const V np = sel<7>(a, vaddK<0, 1>(a, s));
        g.q(point, np);
        return np;
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x30u;
        const uint32_t a0 = t.get32(4), cls = t.get32(5);
        const uint32_t anchor = g.word(g.word(a0 + 0xCu) + 0x10u);
        const uint32_t point = anchor + 0x10u;
        const uint32_t limits = g.word(g.word(a0) + 0x28u);
        const float limit = g.flt(limits + 8u), length = g.flt(limits + 4u);
        Out o{t.get(2), false, t.vec(2), t.f(0)};

        const V pt = lengthKeep(g, o, point, anchor, sp, limit, length); // (the point as it is now)

        // the point in the class's space (+0x164) at sp + 0x10; its squared xy length
        const uint32_t local = sp + 0x10u;
        {
            const uint32_t m = g.word(cls + 0x164u);
            g.q(local, apply4<0, 0>(g.q(m), g.q(m + 0x10u), g.q(m + 0x20u), g.q(m + 0x30u), pt));
        }
        V v7 = g.q(local);
        v7 = sel<3>(v7, vmul(v7, v7));
        v7 = sel<1>(v7, vaddK<1, 1>(v7, bc<1>(v7)));
        o.v0q = true;
        o.v0 = v7;
        const float xy = lx(v7);
        o.f0 = fromBits(0x3CB851EAu); // 0.0225
        if (lt(xy, o.f0))
        {
            // pushed out to 0.15 in xy, back through +0x158 into the point
            uint32_t flags = 0u;
            o.f0 = ps2FpuSqrt(flags, xy);
            const float k = fdiv(fromBits(0x3E199999u), o.f0);
            const V l = g.q(local);
            g.q(local, sel<3>(l, vmul(l, splat(k))));
            const uint32_t m = g.word(cls + 0x158u);
            g.q(point, apply4<0, 0>(g.q(m), g.q(m + 0x10u), g.q(m + 0x20u), g.q(m + 0x30u), g.q(local)));
            uint64_t lo = 0u;
            Out o2{0u, false, o.v0, o.f0};
            lengthKeep(g, o2, point, anchor, sp + 0x20u, limit, length);
            lo = o2.v0lo;
            o.f0 = o2.f0;
            t.setQ(2, o.v0);
            t.set64(2, lo);
        }
        else
            t.setQ(2, o.v0);
        t.setF(0, o.f0);
        t.set(29, entrySp);
        c->pc = t.get32(31);
    }
} // namespace string_keep

SOTC_DECOMP_FUNCTION(0x013BA790u, gamecore_sub_013BA790, string_keep::run);
