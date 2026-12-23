// Round NB41 (docs/decomp_nb41.md): the horse's rein cloths against the horse, the two collision callbacks the cloth code
// calls through a pointer for every rein cloth each frame, as host C++: bridleCollide (gamecore_sub_013978E8) and
// bridleCollideHead (gamecore_sub_013976B8). It replaces decomp_bridle.cpp (round 122's plain walks, round NB12's exact VU0
// walks, round D2's bodies, the Sw dispatchers).
//
// Both walk the cloth's grid (a0: +0 the descriptor D (+4 the rows, +8 the columns, +0x28 the parameters: +4 the length,
// +8 the limit), +0xc the rows' records, 0x18 bytes each, +0x10 a row's points, 0x10 bytes each) and for every point after
// its row's first:
//  - push it out of a vertical cylinder: the point into the cylinder's space (a matrix), and when x^2 + y^2 is below the
//    radius^2, its xy scaled by sqrt(r^2 / (x^2 + y^2)) and the point taken back (the inverse matrix). bridleCollide has three
//    (a2 the shapes: to-local matrices +0x40 / +0xc0 / +0x140, back +0 / +0x80 / +0x100, radii^2 +0x180..+0x188), the first
//    whose local z is negative, else the third; bridleCollideHead one of radius^2 0.25 about the matrix iosTransMatrixF
//    (0x1b9628) and iosMulRotMatrixXInt16 (0x1b96d0) make on its frame (sp - 0xb0) from the object at a1 (+0x158), the
//    inverse made here (the rotation transposed, the translation through it);
//  - then the row's length constraint: a point further than 1 / limit from the one before it pulled back to `length` from it.
// v0 the column count; bridleCollideHead's VU0 registers vf24-vf26, vf28, vf29 and ACC as its inverse leaves them.
//
// The math is the release's (round 122's plain NEON floats: the walks are not the original's bits, the cloth dynamics read
// nothing else they leave). Gone (tools/nb41_bridle_check.py's header): the exact VU0 walks (the release took them only for a
// grid outside main RAM or with more than 4096 rows / columns, none of which the game makes; cloth122 off), the Grid checks.
#include "host_kit.h"

#include <arm_neon.h>
#include <cmath>

namespace bridle_reins
{
    using namespace host_kit;

    constexpr uint32_t kTransSite = 0x013976E0u, kRotSite = 0x013976F0u; // the head's two relocated jals
    constexpr uint32_t kHeadRadius2 = 0x3E800000u, kHeadZ = 0xBEDC28F5u; // 0.25, -0.43

    // The cloth grid.
    struct Grid
    {
        uint32_t rowsAt, rows, cols, length, limit;
        Grid(const Block &g, uint32_t cloth)
        {
            const uint32_t d = g.word(cloth), params = g.word(d + 0x28u);
            rowsAt = g.word(cloth + 0xCu);
            rows = g.word(d + 4u);
            cols = g.word(d + 8u);
            length = params + 4u;
            limit = params + 8u;
        }
    };

    struct Rows
    {
        float32x4_t r[4];
    };
    inline float32x4_t ld(const Block &g, uint32_t a) { return vld1q_f32(reinterpret_cast<const float *>(g.base + (a & kMaskQ))); }
    inline void st(const Block &g, uint32_t a, float32x4_t v) { vst1q_f32(reinterpret_cast<float *>(g.base + (a & kMaskQ)), v); }
    inline Rows rows(const Block &g, uint32_t a) { return Rows{{ld(g, a), ld(g, a + 0x10u), ld(g, a + 0x20u), ld(g, a + 0x30u)}}; }
    inline float32x4_t apply(const Rows &m, float32x4_t v)
    {
        float32x4_t t = vmulq_lane_f32(m.r[0], vget_low_f32(v), 0);
        t = vmlaq_lane_f32(t, m.r[1], vget_low_f32(v), 1);
        t = vmlaq_lane_f32(t, m.r[2], vget_high_f32(v), 0);
        return vmlaq_lane_f32(t, m.r[3], vget_high_f32(v), 1);
    }
    // a the local point: inside the radius, xy pushed out to it and taken back into the point at `at`.
    inline void cylinder(const Block &g, float32x4_t a, float r2, const Rows &back, uint32_t at)
    {
        const float x = vgetq_lane_f32(a, 0), y = vgetq_lane_f32(a, 1);
        const float d2 = x * x + y * y;
        if (!(d2 < r2))
            return;
        const float k = std::sqrt(r2 / d2);
        a = vsetq_lane_f32(x * k, a, 0);
        a = vsetq_lane_f32(y * k, a, 1);
        st(g, at, apply(back, a));
    }
    inline void constrain(const Block &g, uint32_t prev, uint32_t at, float length, float limit)
    {
        const float32x4_t p = ld(g, prev), d = vsubq_f32(ld(g, at), p);
        const float dx = vgetq_lane_f32(d, 0), dy = vgetq_lane_f32(d, 1), dz = vgetq_lane_f32(d, 2);
        const float l2 = dx * dx + dy * dy + dz * dz;
        const float q = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 3.4028235e38f;
        if (!(q < limit))
            return;
        const float k = length * q;
        const float r[4] = {vgetq_lane_f32(p, 0) + dx * k, vgetq_lane_f32(p, 1) + dy * k, vgetq_lane_f32(p, 2) + dz * k, vgetq_lane_f32(p, 3)};
        st(g, at, vld1q_f32(r));
    }

    // Every point after its row's first: `push` (the cylinders), then the constraint.
    template <class Push>
    inline void walk(const Block &g, const Grid &grid, Push push)
    {
        const float length = g.flt(grid.length), limit = g.flt(grid.limit);
        for (uint32_t r = 0; r < grid.rows; ++r)
        {
            uint32_t prev = g.word(grid.rowsAt + r * 0x18u + 0x10u);
            for (uint32_t k = 1; k < grid.cols; ++k, prev += 0x10u)
            {
                const uint32_t at = prev + 0x10u;
                push(at);
                constrain(g, prev, at, length, limit);
            }
        }
    }

    // bridleCollide(a0 the cloth, a2 the three shapes).
    void collide(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const Grid grid(g, t.get32(4));
        const uint32_t s = t.get32(6);
        const Rows toA = rows(g, s + 0x40u), backA = rows(g, s), toB = rows(g, s + 0xC0u), backB = rows(g, s + 0x80u), toC = rows(g, s + 0x140u),
                   backC = rows(g, s + 0x100u);
        const float rA = g.flt(s + 0x180u), rB = g.flt(s + 0x184u), rC = g.flt(s + 0x188u);
        walk(g, grid, [&](uint32_t at) {
            const float32x4_t p = ld(g, at), a = apply(toA, p);
            if (vgetq_lane_f32(a, 2) < 0.0f)
                return cylinder(g, a, rA, backA, at);
            const float32x4_t b = apply(toB, p);
            if (vgetq_lane_f32(b, 2) < 0.0f)
                return cylinder(g, b, rB, backB, at);
            cylinder(g, apply(toC, p), rC, backC, at);
        });
        t.set(2, grid.cols);
        c->pc = t.get32(31);
    }

    // bridleCollideHead(a0 the cloth, a1 the object).
    void collideHead(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const Grid grid(g, t.get32(4));
        const uint32_t object = t.get32(5), sp0 = t.get32(29), ra0 = t.get32(31), frame = sp0 - 0xB0u;
        // iosTransMatrixF(frame, object +0x158, 0, 0, -0.43), then iosMulRotMatrixXInt16(frame, frame, -0x4800).
        t.setF(12, 0.0f);
        t.setF(13, 0.0f);
        t.setF(14, fromBits(kHeadZ));
        t.set(4, frame);
        t.set(5, g.word(object + 0x158u));
        t.call(t.jal(kTransSite), kTransSite + 8u, frame);
        t.set(6, static_cast<uint32_t>(-0x4800));
        t.set(4, frame);
        t.set(5, frame);
        t.call(t.jal(kRotSite), kRotSite + 8u, frame);
        t.set(29, sp0);
        t.set(31, ra0);

        // The inverse: vsubw.x vf25, vf0, vf0w (-1); vmulx.xyz vf28, vf24 (the frame's row 3), vf25x; vsub.w vf28, vf28, vf28
        // (the caller's vf28.w: the only lane read before it is written, its operand clamp kept); the rotation transposed; the
        // translation through it (vmulax / vmadday / vmaddaz / vmaddw: each operand and each result clamped as VU0 does).
        const auto mul = [](V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); };
        const auto add = [](V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); };
        const auto sub = [](V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); };
        const auto pick = [](V dst, V src, uint32_t x, uint32_t y, uint32_t z, uint32_t w) {
            const V m = _mm_castsi128_ps(_mm_setr_epi32(-int32_t(x), -int32_t(y), -int32_t(z), -int32_t(w)));
            return _mm_or_ps(_mm_and_ps(m, src), _mm_andnot_ps(m, dst));
        };
        const V vf0 = unitW(), minusOne = sub(vf0, bc<3>(vf0));
        V vf28 = pick(c->vu0_vf[28], mul(ps2VuClampNF(g.q(frame + 0x30u)), bc<0>(minusOne)), 1, 1, 1, 0);
        const V c28 = ps2VuClampNF(vf28);
        vf28 = pick(vf28, sub(c28, c28), 0, 0, 0, 1);
        const float32x4x2_t z01 = vzipq_f32(g.q(frame), g.q(frame + 0x10u)), z2w = vzipq_f32(g.q(frame + 0x20u), vf0);
        const V vf24 = vcombine_f32(vget_low_f32(z01.val[0]), vget_low_f32(z2w.val[0]));
        const V vf25 = vcombine_f32(vget_high_f32(z01.val[0]), vget_high_f32(z2w.val[0]));
        const V vf26 = vcombine_f32(vget_low_f32(z01.val[1]), vget_low_f32(z2w.val[1]));
        V acc = mul(ps2VuClampNF(vf24), bc<0>(vf28));
        acc = add(acc, mul(ps2VuClampNF(vf25), bc<1>(vf28)));
        acc = add(acc, mul(ps2VuClampNF(vf26), bc<2>(vf28)));
        V vf29 = add(acc, mul(vf0, bc<3>(vf28)));
        vf29 = pick(vf29, sub(vf29, vf29), 0, 0, 0, 1);
        vf29 = pick(vf29, add(vf29, vf0), 0, 0, 0, 1);
        c->vu0_vf[24] = vf24;
        c->vu0_vf[25] = vf25;
        c->vu0_vf[26] = vf26;
        c->vu0_vf[28] = vf28;
        c->vu0_vf[29] = vf29;
        c->vu0_acc = acc;

        const Rows to{{vf24, vf25, vf26, vf29}}, back = rows(g, frame);
        const float r2 = fromBits(kHeadRadius2);
        walk(g, grid, [&](uint32_t at) { cylinder(g, apply(to, ld(g, at)), r2, back, at); });
        t.set(2, grid.cols);
        c->pc = ra0;
    }
}

SOTC_DECOMP_AB_FUNCTION(0x013978E8u, bridleCollide, bridle_reins::collide);
SOTC_DECOMP_AB_FUNCTION(0x013976B8u, bridleCollideHead, bridle_reins::collideHead);
