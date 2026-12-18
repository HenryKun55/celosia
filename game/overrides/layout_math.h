// Round NB43 (docs/decomp_nb43.md): the layout matrices' arithmetic, one copy for layout_simple.cpp
// (UpdateLayoutClassSimpleGeometry) and layout_geometry.cpp (UpdateLayoutClassGeometry); rounds 41 / 48 / D1 kept a copy
// in each file. A bone matrix (Mat4: four rows of xyzw, 0x40 bytes) and the VU0 operations the game's layout code does on
// it, in two arithmetic forms:
//   Vu    the VU0 ops with their operand clamps (PS2_V*; the K forms skip the clamp of an operand that is already a VU0
//         result: the same bits), a product's rows clamped once (sotc_decomp::vu);
//   Neon  one NEON op each with the result clamp, no operand clamps (round D1's form: finite lanes).
#pragma once

#include "sotc_decomp.h"
#include "d1_native.h"

#include "ps2_runtime_macros.h"

#include <cstdint>
#include <type_traits>

namespace layout_math
{
    using V = __m128;

    struct Mat4
    {
        V r[4];
    };
    static_assert(sizeof(Mat4) == 64 && alignof(Mat4) == alignof(V), "Mat4: a bone matrix, as the game keeps it (V is 8-aligned on the Vita's AAPCS, 16 on the host)");

    // lanes of M (bit 0 x .. bit 3 w) from b, the others from a (a VU0 op's dest field)
    template <int M>
    PS2_FORCE_INLINE V sel(V a, V b) { return d1::vsel(a, b, d1::mask(M & 1, M & 2, M & 4, M & 8)); }
    template <int L>
    PS2_FORCE_INLINE V bc(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }

    struct Neon
    {
        template <int KA, int KB>
        static PS2_FORCE_INLINE V mul(V a, V b) { return d1::vmul(a, b); }
        template <int KA, int KB>
        static PS2_FORCE_INLINE V add(V a, V b) { return d1::vadd(a, b); }
        template <int KA, int KB>
        static PS2_FORCE_INLINE V sub(V a, V b) { return d1::vsub(a, b); }
        static PS2_FORCE_INLINE Mat4 rows(const Mat4 &a) { return a; }
        // vmulax / vmadday / vmaddaz / vmaddw
        static PS2_FORCE_INLINE V apply(const Mat4 &a, V v)
        {
            V t = d1::vmul(a.r[0], d1::bc<0>(v));
            t = d1::vadd(t, d1::vmul(a.r[1], d1::bc<1>(v)));
            t = d1::vadd(t, d1::vmul(a.r[2], d1::bc<2>(v)));
            return d1::vadd(t, d1::vmul(a.r[3], d1::bc<3>(v)));
        }
        static PS2_FORCE_INLINE bool eq(float a, float b) { return d1::eq(a, b); }
    };
    struct Vu
    {
        template <int KA, int KB>
        static PS2_FORCE_INLINE V mul(V a, V b) { return ps2VuMulK<KA, KB>(a, b); }
        template <int KA, int KB>
        static PS2_FORCE_INLINE V add(V a, V b) { return ps2VuAddK<KA, KB>(a, b); }
        template <int KA, int KB>
        static PS2_FORCE_INLINE V sub(V a, V b) { return ps2VuSubK<KA, KB>(a, b); }
        static PS2_FORCE_INLINE Mat4 rows(const Mat4 &a)
        {
            const sotc_decomp::vu::Rows r = sotc_decomp::vu::clampRows(a.r);
            return {{r.r[0], r.r[1], r.r[2], r.r[3]}};
        }
        // the rows already clamped (rows()), v clamped here
        static PS2_FORCE_INLINE V apply(const Mat4 &a, V v)
        {
            const sotc_decomp::vu::Rows r{{a.r[0], a.r[1], a.r[2], a.r[3]}};
            return sotc_decomp::vu::apply(r, v);
        }
        static PS2_FORCE_INLINE bool eq(float a, float b) { return FPU_C_EQ_S(a, b); }
    };

    // a x b, b column by column, a's rows clamped once (Vu)
    template <class A>
    PS2_FORCE_INLINE Mat4 mul(const Mat4 &a, const Mat4 &b)
    {
        const Mat4 r = A::rows(a);
        return {{A::apply(r, b.r[0]), A::apply(r, b.r[1]), A::apply(r, b.r[2]), A::apply(r, b.r[3])}};
    }
    // The inverse of a rotation + translation: the 3x3 transposed with vf0 as the fourth row (lq / PEXTLW / PEXTUW /
    // PCPYLD / PCPYUD), the translation -R^T t (vsubw.x makes -1), w = (w - w) + vf0.w.
    template <class A>
    PS2_FORCE_INLINE Mat4 inverseRigid(const Mat4 &m, V vf0)
    {
        const V minusOne = A::template sub<0, 0>(vf0, bc<3>(vf0));
        const V t = sel<7>(_mm_setzero_ps(), A::template mul<0, 0>(m.r[3], bc<0>(minusOne)));
        const V a = _mm_unpacklo_ps(m.r[0], m.r[1]), b = _mm_unpacklo_ps(m.r[2], vf0); // x0 x1 y0 y1 | x2 xv y2 yv
        const V c = _mm_unpackhi_ps(m.r[0], m.r[1]), d = _mm_unpackhi_ps(m.r[2], vf0); // z0 z1 w0 w1 | z2 zv w2 wv
        Mat4 r;
        r.r[0] = _mm_movelh_ps(a, b);
        r.r[1] = _mm_movehl_ps(b, a);
        r.r[2] = _mm_movelh_ps(c, d);
        V v = A::apply(A::rows(Mat4{{r.r[0], r.r[1], r.r[2], vf0}}), t);
        v = sel<8>(v, A::template sub<0, 0>(v, v));
        r.r[3] = sel<8>(v, A::template add<0, 0>(v, vf0));
        return r;
    }
}
