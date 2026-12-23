// Round NB39 (docs/decomp_nb39.md): three leaves of the display's light pass as host C++ on the light work area and the
// matrices they fill. They replace decomp_light.cpp's round 49 / NB12 bodies on the thread's context, round D2's setWorkCore
// and round D3's d3InvQuatPosCore / d3RateCubeCore with their adapters and switch dispatchers (all deleted there).
//
//   setWork (SetWorkFromGlobalLight, 0x10f9168): the three global lights' records (work + 0x240) into the next free work
//     lights (GetNextWorkLightClass inline: work + 0x450 + 0x40 x count, listed at + 0x534, count + 0x530 up to 3): the kind
//     (2, or 0x102 with the record's flag 0x1000), the direction (the quaternion's z axis), the colour x intensity, |range|.
//   inverseQuatPos (GetInverseMatrixFromQuaternionPos, 0x1bbe60): the matrix of a quaternion and a position, inverted as
//     iosInverseMatrix does (the rotation transposed, the translation brought back through it).
//   rateCube (GetRateInOutCubeVolumeWithInverseMatrix, 0x1136f30): a point through that matrix, |p| (iosAbsVector: denormal
//     lanes +0) against an inner and an outer box: -1 outside, 1 inside the inner one, else the smallest
//     (outer - |p|) / (outer - inner) over the axes past the inner box.
//
// The math is the release's (round D2 / D3): VU0 lanes as NEON with the result clamp (ps2VuClampNF; the operand clamp where
// the D cores kept it), the FPU's compares as host compares, its divide ps2FpuDivide (the flags: no code reads them).
// The work area, the matrices and the boxes are in main RAM or the scratchpad (the light pass copies its work area there),
// 16-byte aligned (the code reads and writes them with lq / sq / lqc2 / sqc2).
//
// What stays guest-shaped, and why: the registers the callers read after the call (nb_abi, tools/nb32kit/abi_q.py: the OUT
// set less what the function never changes): SetWorkFromGlobalLight v0; GetInverseMatrixFromQuaternionPos v0 (its frame,
// sp - 0x50) and vf1 / vf8 / vf9 / vf10 (callers read vf1.w, vf8.w, vf9.w, vf10.yz); GetRateInOutCube f0, vf5 (.yzw),
// vf8 (.w), vf10 (.yzw). Not written (read by no caller): the other VU0 registers, ACC, a1, t0-t7, f1-f3, fcr31.
// Proof: tools/nb39_light1_check.py (the old bodies against these, docs/decomp_nb39.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace light_leaves
{
    using namespace host_kit;

    // ---- the VU0 math of the release (round D2 / D3) -----------------------------------------------------------------
    inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V sub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V op(V v) { return ps2VuOperand(v); } // the operand clamp
    inline V mr32(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); } // x <- y, y <- z, z <- w, w <- x

    // ---- main RAM or the scratchpad, as the guest address says ---------------------------------------------------------
    struct Space
    {
        uint8_t *main, *spr;
        template <class T>
        T *ptr(uint32_t a) const
        {
            const uint32_t o = a - PS2_SCRATCHPAD_BASE;
            return reinterpret_cast<T *>(o < PS2_SCRATCHPAD_SIZE ? spr + o : main + (a & kMask));
        }
    };
    inline Space space(const Thread &t) { return {t.block, t.rt->memory().getScratchpad()}; }

    // ---- the records -------------------------------------------------------------------------------------------------
    struct GlobalLight // the global light records the work area holds (0x40 bytes)
    {
        V quat;
        V colour;
        uint32_t pad20;
        float intensity;
        float range;
        uint32_t flags;
        uint32_t pad30[4];
    };
    struct WorkLight // a work light (0x40 bytes)
    {
        V pad0;
        V dir;
        V colour;
        uint32_t kind;
        uint32_t zero;
        float range;
        uint32_t pad3c;
    };
    struct LightWork
    {
        uint8_t pad0[0x240];
        GlobalLight global[3];
        uint8_t pad300[0x150];
        WorkLight light[3];
        uint8_t pad510[0x20];
        int32_t count;
        uint32_t list[3];
    };
    static_assert(sizeof(GlobalLight) == 0x40 && sizeof(WorkLight) == 0x40, "light records");
    static_assert(offsetof(LightWork, global) == 0x240 && offsetof(LightWork, light) == 0x450 && offsetof(LightWork, count) == 0x530 &&
                      offsetof(LightWork, list) == 0x534,
                  "light work area");
    struct Matrix
    {
        V row[4];
    };

    // ---- SetWorkFromGlobalLight (a0 the work area) ---------------------------------------------------------------------
    // count is never negative: the light pass zeroes it before ExecGlobalLightMan, which only adds lights.
    void setWork(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t work = t.get32(4);
        LightWork *w = space(t).ptr<LightWork>(work);
        const V k0 = op(unitW());
        uint32_t v0 = 0u;
        for (int i = 0; i < 3; ++i)
        {
            const int32_t n = w->count;
            if (n >= 3)
            {
                v0 = 0u;
                continue;
            }
            WorkLight &l = w->light[n];
            const GlobalLight &g = w->global[i];
            w->list[n] = work + 0x450u + static_cast<uint32_t>(n) * 0x40u;
            w->count = n + 1;
            l.kind = (g.flags & 0x1000u) ? 0x102u : 2u;
            // the quaternion's z axis (2 (xz + wy), 2 (yz - wx), 1 - 2 (x x + y y))
            const V q = g.quat, nq = op(q), q2 = mul(nq, nq), n6 = mr32(nq);
            const V p7 = mul(n6, nq), p8 = mul(mr32(n6), nq);
            V d = mr32(mr32(q));
            d = sel<4>(d, sub(k0, bc<0>(q2)));
            d = sel<4>(d, sub(d, bc<1>(q2)));
            d = sel<2>(d, add(p7, bc<3>(p7)));
            d = sel<1>(d, sub(p8, bc<1>(p8)));
            d = sel<8>(d, sub(k0, k0));
            const V two = add(k0, k0);
            d = sel<7>(d, mul(d, bc<3>(two)));
            l.dir = sel<4>(d, add(d, bc<3>(k0)));
            l.zero = 0u;
            const V colour = g.colour;
            l.colour = sel<7>(colour, mul(op(colour), op(splat(g.intensity))));
            const float r = g.range;
            l.range = r < 0.0f ? -r : r;
            v0 = work + 0x250u + static_cast<uint32_t>(i) * 0x40u;
        }
        t.set(2, v0);
        c->pc = t.get32(31);
    }

    // ---- GetInverseMatrixFromQuaternionPos (a0 out, a1 quaternion, a2 position) --------------------------------------
    void inverseQuatPos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Space s = space(t);
        const V k0 = unitW();
        // the rotation rows of the quaternion (the game's inline block, w lanes k0.x)
        const V one = add(k0, bc<3>(k0));
        V q = *s.ptr<V>(t.get32(5));
        V acc = mul(yzx(q), zxy(one));
        q = sel<7>(q, add(acc, mul(k0, k0)));
        const V v10 = add(acc, mul(q, one));
        const V v13 = mul(q, v10);
        acc = mul(yzx(q), zxy(v10));
        V r1 = add(acc, mul(v10, bc<3>(q)));
        V r2 = sub(acc, mul(v10, bc<3>(q)));
        acc = mul(yzx(v13), zxy(one));
        V v17 = add(acc, mul(v13, one));
        acc = mul(yzx(r1), zxy(one));
        r1 = add(acc, mul(k0, k0));
        V r0 = sub(one, v17);
        const V zw = bc<0>(k0);
        r0 = sel<8>(r0, zw);
        r1 = sel<8>(r1, zw);
        r2 = sel<8>(r2, zw);
        v17 = sel<6>(v17, r0);
        r0 = sel<2>(r0, r2);
        r2 = sel<2>(r2, r1);
        r1 = sel<2>(r1, v17);
        r0 = sel<4>(r0, r1);
        r1 = sel<4>(r1, r2);
        r2 = sel<4>(r2, v17);
        const V pos = sel<8>(*s.ptr<V>(t.get32(6)), k0);
        // iosInverseMatrix: the 3x3 transposed (the position row's xyz 0), the translation -(R^T t)
        const V base = sel<7>(pos, sub(pos, pos));
        const V lo01 = _mm_unpacklo_ps(r0, r1), lo2b = _mm_unpacklo_ps(r2, base), hi01 = _mm_unpackhi_ps(r0, r1), hi2b = _mm_unpackhi_ps(r2, base);
        const V c0 = _mm_movelh_ps(lo01, lo2b), c1 = _mm_movehl_ps(lo2b, lo01), c2 = _mm_movelh_ps(hi01, hi2b);
        acc = mul(c0, bc<0>(pos));
        acc = add(acc, mul(c1, bc<1>(pos)));
        V tr = sel<7>(base, add(acc, mul(c2, bc<2>(pos))));
        tr = sel<7>(tr, sub(base, tr));
        Matrix *out = s.ptr<Matrix>(t.get32(4));
        out->row[0] = c0;
        out->row[1] = c1;
        out->row[2] = c2;
        out->row[3] = tr;
        t.vf(1) = tr;
        t.vf(8) = c2;
        t.vf(9) = base;
        t.vf(10) = sel<7>(t.vf(10), v10);
        t.set(2, t.get32(29) - 0x50u);
        c->pc = t.get32(31);
    }

    // ---- GetRateInOutCubeVolumeWithInverseMatrix (a0 matrix, a1 point, a2 inner box, a3 outer box) -> f0 -------------
    void rateCube(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Space s = space(t);
        const Matrix &m = *s.ptr<Matrix>(t.get32(4));
        const V point = *s.ptr<V>(t.get32(5));
        const V innerV = *s.ptr<V>(t.get32(6)), outerV = *s.ptr<V>(t.get32(7));
        const V p = op(point);
        V acc = mul(op(m.row[0]), bc<0>(p));
        acc = add(acc, mul(op(m.row[1]), bc<1>(p)));
        acc = add(acc, mul(op(m.row[2]), bc<2>(p)));
        const V local = add(acc, mul(op(m.row[3]), bc<3>(p)));
        // iosAbsVector: |v| with denormal lanes +0
        const __m128i b = _mm_castps_si128(local);
        const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(b, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128());
        const V absP = _mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(b, _mm_set1_epi32(0x7FFFFFFF))));
        alignas(16) float a[4], in[4], out[4];
        _mm_store_ps(a, absP);
        _mm_store_ps(in, innerV);
        _mm_store_ps(out, outerV);
        V vf5 = local;
        float rate = -1.0f;
        if (a[0] <= out[0] && a[1] <= out[1] && a[2] <= out[2])
        {
            rate = 1.0f;
            if (!(a[0] <= in[0] && a[1] <= in[1] && a[2] <= in[2]))
            {
                const V span = sel<7>(outerV, sub(op(outerV), op(innerV)));
                const V past = sel<7>(absP, sub(absP, op(innerV)));
                vf5 = sel<7>(span, sub(span, past));
                alignas(16) float sp[4], left[4];
                _mm_store_ps(sp, span);
                _mm_store_ps(left, vf5);
                if (in[0] < a[0])
                    rate = fdiv(left[0], sp[0]);
                if (in[1] < a[1])
                {
                    const float r = fdiv(left[1], sp[1]);
                    if (r <= rate)
                        rate = r;
                }
                if (in[2] < a[2])
                {
                    const float r = fdiv(left[2], sp[2]);
                    if (r <= rate)
                        rate = r;
                }
            }
        }
        t.vf(5) = vf5;
        t.vf(8) = point;
        t.vf(10) = local;
        t.setF(0, rate);
        c->pc = t.get32(31);
    }
} // namespace light_leaves

SOTC_DECOMP_FUNCTION(0x010F9168u, SetWorkFromGlobalLight, light_leaves::setWork);
SOTC_DECOMP_FUNCTION(0x001BBE60u, GetInverseMatrixFromQuaternionPos, light_leaves::inverseQuatPos);
SOTC_DECOMP_FUNCTION(0x01136F30u, GetRateInOutCube, light_leaves::rateCube);
