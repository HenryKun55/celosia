// Round NB36 (docs/decomp_nb36.md): gamecore_sub_01397110, one pass of a hanging cloth strip's points, as host C++ on the
// game's records. It replaces decomp_hot46d.cpp's clothPass (round 46's body on the thread's context) and its round D2 body
// (d1native; both deleted with the file).
//
//   pass: a0 the strip (+0 its definition: +8 the point count n, +0x28 the tension parameters: +4 the rest length, +8 the
//     1/length limit; +0xc the point block: +0x10 the points, 16 bytes each; +0x30 the attachment geometry, whose +0x41 is
//     the count of points fixed at the far end), a2 the transform block (+0 local to world, +0x40 world to local, +0x80 /
//     +0x84 two limits, +0x88 an integer scale).
//     1. points 1 .. n-2 into the local frame: x kept no lower than +0x80 / scale, z pulled back by +0x84 + y; when |xz|^2 is
//        below 0.144 the xz is rescaled to that (div / sqrt); when z then passes +0x84 and y > 0, x = scale x 0.38, else the
//        xy length clamped the same way; back to the world frame into the point.
//     2. the first fixed point to the geometry (GetGeometryPointerPosition), clothmath_doubleTensionMove forward over
//        1 .. n-2-fixed and backward from n-2-fixed down to 0;
//     3. with fixed points: the last point to the geometry, the fixed tail walked with clothmath_doubleTensionMove and the
//        last one pulled to the rest length from its neighbour (VU0 rsqrt; only when 1/length < the limit).
//
// Host data: the strip, its definition, parameters, point block and the transform block are C++ views; the vector and
// float math is host_kit's (the PS2's operations in the PS2's order: the bits are the PS2's). The point scratch (the
// frame's sp+0 qword) and the tail's difference (sp+0x10) are host values, stored to the frame once, where the MIPS leaves
// them.
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frame (0xb0 bytes below sp: the register saves, the strip / matrix pointers, the pass counter, the scratch
//     qwords), as the MIPS writes it: the callees' frames sit below it;
//   - at each call: a0-a2 (and f12-f14 for the tension move, f20-f22 as the MIPS holds them), v0 / t0 as the old body had
//     them (v0 the last qmfc2 of a length, its low half then set; t0 the last mfc1 of a scale: the tension move reads
//     t0's upper half, nb_abi);
//   - at the exit: v0 / v1 / t0 / a0-a2 as the old body left them, f20-f22 back from the frame.
// Not written (read by nothing: nb_abi's IN sets of GetGeometryPointerPosition / clothmath_doubleTensionMove and the
// callers' reads, which are none; tools/nb32kit/cfc1scan.py: no code reads the FPU / VU0 flags): f0-f9, fcr31, every VU0
// register, ACC, Q, the VU0 status.
// One pass: the MIPS's counter at sp+0x24 is written 0 at the entry and read back at the end (0 - 1 < 0: no second pass);
// only this frame holds it (the callees get frames below it and pointers into the point block and the strip).
// Proof: tools/nb36_hot46d_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace cloth_strip
{
    using namespace host_kit;

    // The relocated jal sites: GetGeometryPointerPosition, clothmath_doubleTensionMove.
    constexpr uint32_t kSiteGeoPos1 = 0x01397370u, kSiteGeoPos2 = 0x01397414u;
    constexpr uint32_t kSiteTensionFwd = 0x013973A8u, kSiteTensionBack = 0x013973F0u, kSiteTensionTail = 0x0139745Cu;
    constexpr uint32_t kMinBits = 0x3E13DD97u;  // 0.144: the shortest xz / xy length (squared)
    constexpr uint32_t kHangXBits = 0x3EC28F5Cu; // 0.38 x the scale: x when the point passed the limit

    struct Strip
    {
        uint32_t def;   // +0
        uint32_t pad[2];
        uint32_t block; // +0xc
    };
    struct Def
    {
        uint32_t pad[2];
        int32_t count; // +8
        uint32_t pad1[7];
        uint32_t params; // +0x28
    };
    struct Params
    {
        uint32_t pad;
        float rest;  // +4
        float limit; // +8
    };
    struct Transform
    {
        V toWorld[4]; // +0
        V toLocal[4]; // +0x40
        float low;    // +0x80
        float pull;   // +0x84
        int32_t scale; // +0x88
    };

    inline void put64(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.base + (a & kMask), &v, 8); }
    // vf10 = rows x v (vmulax / vmadday / vmaddaz / vmaddw)
    inline V xform(const V *rows, V v) { return apply4<0, 0>(rows[0], rows[1], rows[2], rows[3], v); }
    // The two lanes of M (x and L) of fr: their squares' sum below 0.144 scales them to it. v7 the squares' vector (the
    // MIPS's qmfc2 v0 of it), t0 the scale's bits when it ran.
    template <int M, int L>
    inline V minLength(V fr, V &v0, bool &t0Set, uint32_t &t0)
    {
        V v7 = sel<M>(fr, vmul(fr, fr));
        v7 = sel<1>(v7, vaddK<1, 1>(v7, bc<L>(v7)));
        v0 = v7;
        const float len = lx(v7), lim = fromBits(kMinBits);
        if (!lt(len, lim))
            return fr;
        uint32_t flags = 0u; // (the FPU's flags: no code reads them)
        const float s = ps2FpuSqrt(flags, fdiv(lim, len));
        t0 = bits(s);
        t0Set = true;
        return sel<M>(fr, vmul(fr, splat(s)));
    }

    void pass(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xB0u;
        const uint32_t strip = t.get32(4), mb = t.get32(6);
        const float f20in = t.f(20), f21in = t.f(21), f22in = t.f(22);
        put64(g, sp + 0x60u, t.get(20));
        put64(g, sp + 0x40u, t.get(16));
        put64(g, sp + 0x48u, t.get(17));
        put64(g, sp + 0x50u, t.get(18));
        put64(g, sp + 0x58u, t.get(19));
        put64(g, sp + 0x68u, t.get(21));
        put64(g, sp + 0x70u, t.get(22));
        put64(g, sp + 0x78u, t.get(23));
        put64(g, sp + 0x80u, t.get(30));
        put64(g, sp + 0x88u, ra);
        g.flt(sp + 0xA0u, f22in);
        g.flt(sp + 0x98u, f21in);
        g.flt(sp + 0x90u, f20in);
        g.word(sp + 0x20u, strip);
        g.word(sp + 0x30u, strip + 0x30u);
        g.word(sp + 0x28u, mb + 0x40u);
        g.word(sp + 0x2Cu, strip + 0x30u);
        g.word(sp + 0x24u, 0u);

        const Strip *const st = g.p<Strip>(strip);
        const Transform *const tr = g.p<Transform>(mb);
        const uint32_t def = st->def, blk = st->block;
        const Def *const d = g.p<Def>(def);
        const Params *const prm = g.p<Params>(d->params);
        const int32_t n = d->count;
        const float rest = prm->rest, limit = prm->limit, rest2 = fmul(rest, rest);
        t.setF(20, rest);
        t.setF(21, limit);
        t.setF(22, rest2);
        auto points = [&]() { return g.word(blk + 0x10u); };

        // 1. The free points into the local frame, limited, and back.
        if (n - 3 != -1)
        {
            const float low = tr->low, pull = tr->pull;
            const float sc = toFloat(tr->scale);
            const float lowScaled = fmul(low, sc), hangX = fmul(sc, fromBits(kHangXBits));
            const V local[4] = {tr->toLocal[0], tr->toLocal[1], tr->toLocal[2], tr->toLocal[3]};
            const V world[4] = {tr->toWorld[0], tr->toWorld[1], tr->toWorld[2], tr->toWorld[3]};
            V v0 = _mm_setzero_ps(), fr = v0;
            bool t0Set = false;
            uint32_t t0 = 0u;
            uint32_t a = points() + 0x10u;
            int32_t k = n - 3;
            do
            {
                fr = xform(local, g.q(a));
                if (lt(fmul(lx(fr), sc), lowScaled))
                    fr = sel<1>(fr, splat(low));
                const float y = lx(bc<1>(fr));
                const float up = fadd(pull, y);
                fr = sel<4>(fr, splat(fsub(lx(bc<2>(fr)), up)));
                fr = minLength<5, 2>(fr, v0, t0Set, t0);
                const float z = fadd(lx(bc<2>(fr)), up);
                fr = sel<4>(fr, splat(z));
                if (lt(pull, z))
                {
                    if (lt(0.0f, lx(bc<1>(fr))))
                        fr = sel<1>(fr, splat(hangX));
                    else
                        fr = minLength<3, 1>(fr, v0, t0Set, t0);
                }
                g.q(a, xform(world, fr));
                a += 0x10u;
            } while (--k != -1);
            g.q(sp, fr);
            t.setQ(2, v0);
            if (t0Set)
                t.set(8, t0);
        }

        auto tension = [&](uint32_t a0, uint32_t a1, uint32_t a2, uint32_t site) {
            t.set(4, a0);
            t.set(5, a1);
            t.set(6, a2);
            t.setF(12, rest2);
            t.setF(13, rest);
            t.setF(14, limit);
            t.call(t.jal(site), site + 8u, sp);
        };
        auto geoPos = [&](uint32_t point, uint32_t geo, uint32_t site) {
            t.set(4, point);
            t.set(5, geo);
            t.call(t.jal(site), site + 8u, sp);
        };

        // 2. The first fixed point to the geometry, the tension walks.
        const uint32_t geo = strip + 0x30u;
        const int32_t fixed = g.byte(geo + 0x41u);
        const int32_t fp = n - 1, first = fp - fixed;
        t.set(2, static_cast<uint32_t>(first));
        geoPos(points() + (static_cast<uint32_t>(first) << 4), geo, kSiteGeoPos1);
        t.set(2, ~0u);
        uint32_t pts = points();
        int32_t k = first - 2;
        if (k != -1)
        {
            uint32_t p = pts + 0x10u;
            do
            {
                tension(p, p + 0x10u, p - 0x10u, kSiteTensionFwd);
                p += 0x10u;
            } while (--k != -1);
            pts = points();
        }
        const int32_t last = first - 1;
        t.set(2, static_cast<uint32_t>(last) << 4);
        k = last - 1;
        if (k != -1)
        {
            uint32_t p = pts + (static_cast<uint32_t>(last) << 4);
            do
            {
                tension(p, p - 0x10u, p + 0x10u, kSiteTensionBack);
                p -= 0x10u;
            } while (--k != -1);
        }

        // 3. The fixed tail.
        if (fixed != 0)
        {
            const uint32_t pts2 = points();
            t.set(2, pts2);
            geoPos(pts2 + (static_cast<uint32_t>(fp) << 4), geo, kSiteGeoPos2);
            const uint32_t count = static_cast<uint32_t>(d->count);
            uint32_t p = points() + (count << 4) - (static_cast<uint32_t>(fixed) << 4);
            t.set(2, ~0u);
            for (k = fixed - 1; k != 0; --k, p += 0x10u)
                tension(p, p + 0x10u, p - 0x10u, kSiteTensionTail);
            // the last point: pulled to the rest length (rest x 1/length) from its neighbour when 1/length < the limit
            const V prev = g.q(p - 0x10u);
            const V diff = vsub(g.q(p), prev);
            V sq = vmulK<1, 1>(diff, diff);
            sq = sel<1>(sq, vaddK<1, 1>(sq, bc<1>(sq)));
            sq = sel<1>(sq, vaddK<1, 1>(sq, bc<2>(sq)));
            const float q = vuRsqrt(1.0f, lx(sq));
            g.q(sp + 0x10u, diff);
            t.set(2, bits(q));
            if (lt(q, limit))
            {
                const float s = fmul(rest, q);
                t.set(8, bits(s));
                const V step = vmul(diff, splat(s));
                g.q(p, sel<7>(prev, vaddK<0, 1>(prev, step)));
            }
        }

        g.word(sp + 0x24u, ~0u); // (the pass counter, 0 - 1)
        t.set(3, ~0u);
        t.setF(22, f22in);
        t.setF(21, f21in);
        t.setF(20, f20in);
        t.leave(ra, entrySp);
    }
} // namespace cloth_strip

SOTC_DECOMP_FUNCTION(0x01397110u, gamecore_sub_01397110, cloth_strip::pass);
