// modelClipPoint (0x1099c50; round NB43: host C++, model_clip.cpp, decomp_modelclip.cpp before it): a model point through
// the camera, called by modelClipSkin / modelClipSolid. VU0 macro code: the point a2 by the matrix a3 into world space
// (stored at a0), its view-space depth, the CLIP judgement against the camera context t0 (+0x5a0 view x projection,
// +0x1e0, +0x1a0, +0x140 the eye), the screen point (stored at a1 + 0x230); when it clips, f0 is the distance to the eye
// (VU sqrt), else -1.
//
// One body (the release's: rounds 49 / D2's operand clamps once per loaded register, the NEON CLIP judgement). Its loads
// and stores in the original's order; an address outside main RAM goes through the runtime's slow paths (the
// scratchpad, a mirror) with the same math. The VU0 file (vf1-vf14, vf20-vf28), ACC, CLIP, Q / status, f0, the
// interrupt bit and the registers the code leaves are as the original leaves them.
#include "sotc_decomp.h"
#include "host_kit.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace model_clip
{
    using V = __m128;

    inline V pick(V dst, V src, V mask) { return _mm_or_ps(_mm_and_ps(mask, src), _mm_andnot_ps(mask, dst)); }
    inline V fields(int x, int y, int z, int w) { return _mm_castsi128_ps(_mm_setr_epi32(x ? -1 : 0, y ? -1 : 0, z ? -1 : 0, w ? -1 : 0)); }
    template <int L>
    inline V bc(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    template <int L>
    inline float lane(V v)
    {
        alignas(16) float f[4];
        _mm_store_ps(f, v);
        return f[L];
    }
    inline V rot(V v) { return vextq_f32(v, v, 1); } // vmr32: x <- y, y <- z, z <- w, w <- x

    // The CLIP judgement of p against |p.w| (x+ 1, x- 2, y+ 4, y- 8, z+ 16, z- 32).
    inline __attribute__((always_inline)) uint32_t judge(V p)
    {
#if defined(__ARM_NEON)
        const int32x4_t b = vreinterpretq_s32_f32(vreinterpretq_f32_m128(p));
        const int32x4_t w = vdupq_lane_s32(vget_high_s32(b), 1);
        const uint32x4_t hasExp = vtstq_s32(w, vdupq_n_s32(0x7F800000));
        const int32x4_t limit = vbslq_s32(hasExp, vandq_s32(w, vdupq_n_s32(0x7FFFFFFF)), vdupq_n_s32(0x007FFFFF));
        const uint32x4_t gp = vcgtq_s32(b, limit);
        const uint32x4_t gn = vcgtq_s32(veorq_s32(b, vdupq_n_s32(static_cast<int32_t>(0x80000000u))), limit);
        const uint32x4_t kp = {1u, 4u, 16u, 0u}, kn = {2u, 8u, 32u, 0u};
        const uint32x4_t bits = vorrq_u32(vandq_u32(gp, kp), vandq_u32(gn, kn));
        uint32x2_t h = vorr_u32(vget_low_u32(bits), vget_high_u32(bits));
        h = vorr_u32(h, vrev64_u32(h));
        return vget_lane_u32(h, 0);
#else
        return ps2VuClipFlags(p, p);
#endif
    }


    struct Out
    {
        V vf[29]; // 1..14, 20..28
        V acc;
        uint32_t clip;
        uint16_t status;
        float q;
        uint32_t clipLow;
    };

    // The math, the loads / stores through Io (main RAM directly, or the runtime's slow paths).
    template <class Io>
    inline void run(const Io &io, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, V vf0, Out &o)
    {
        const V mx = fields(1, 0, 0, 0), my = fields(0, 1, 0, 0), mz = fields(0, 0, 1, 0), mw = fields(0, 0, 0, 1), mxyz = fields(1, 1, 1, 0);
        V *const vf = o.vf;
        V acc;
        // A VU0 op on clamped operands (each loaded register clamped once), the result clamped (Io::load / Io::op: the
        // runtime's operand clamp and the NEON result clamp; the slow path the operand clamp for both, the same on the Vita).
        const auto add = [](V a, V b) { return Io::op(_mm_add_ps(a, b)); };
        const auto sub = [](V a, V b) { return Io::op(_mm_sub_ps(a, b)); };
        const auto mul = [](V a, V b) { return Io::op(_mm_mul_ps(a, b)); };
        // ACC = n0 x v.x + n1 x v.y + n2 x v.z; the result ACC + n3 x s.
        const auto chain = [&](const V *n, V v, V s, V &a)
        {
            a = mul(n[0], bc<0>(v));
            a = add(a, mul(n[1], bc<1>(v)));
            a = add(a, mul(n[2], bc<2>(v)));
            return add(a, mul(n[3], s));
        };
        const V n0 = Io::load(vf0);
        const V w0 = bc<3>(n0);
        const uint32_t eye = t0 + 0x140u, view = t0 + 0x1E0u, proj = t0 + 0x5A0u, cam = t0 + 0x1A0u;
        vf[1] = io.get(a2);
        const V n1 = Io::load(vf[1]);
        V n20[4];
        for (int i = 0; i < 4; ++i)
        {
            vf[20 + i] = io.get(a3 + 0x10u * i);
            n20[i] = Io::load(vf[20 + i]);
        }
        vf[25] = chain(n20, n1, w0, acc);
        const V x26 = add(n0, bc<3>(n1));
        vf[26] = pick(vf0, x26, mx);
        const V n26 = pick(n0, x26, mx);
        io.put(a0, vf[25]);
        V n3[4];
        for (int i = 0; i < 4; ++i)
        {
            vf[3 + i] = io.get(view + 0x10u * i);
            n3[i] = Io::load(vf[3 + i]);
        }
        vf[26] = chain(n3, n26, bc<3>(n26), acc);
        V n7[4];
        for (int i = 0; i < 4; ++i)
        {
            vf[7 + i] = io.get(proj + 0x10u * i);
            n7[i] = Io::load(vf[7 + i]);
        }
        vf[27] = chain(n7, vf[25], w0, acc);
        vf[27] = pick(vf[27], add(vf[27], bc<0>(vf[26])), mw);
        o.clip = ((o.clip << 6) | judge(vf[27])) & 0xFFFFFFu;
        vf[2] = io.get(eye);
        V n11[4];
        for (int i = 0; i < 4; ++i)
        {
            vf[11 + i] = io.get(cam + 0x10u * i);
            n11[i] = Io::load(vf[11 + i]);
        }
        for (int i = 0; i < 4; ++i)
            vf[24 + i] = chain(n11, n20[i], bc<3>(n20[i]), acc);
        vf[28] = chain(&vf[24], n1, w0, acc);
        vf[28] = pick(vf[28], rot(vf[28]), my);
        vf[28] = pick(vf[28], rot(vf[28]), mx);
        const V w1 = bc<3>(n1);
        vf[28] = pick(vf[28], add(vf[28], w1), mx);
        vf[28] = pick(vf[28], sub(vf[28], w1), mz);
        io.put(a1, vf[28]);
        o.clipLow = o.clip & 0x3Fu;
        if (o.clipLow != 0u)
        {
            vf[26] = sub(vf[25], Io::load(vf[2]));
            vf[26] = pick(vf[26], mul(vf[26], vf[26]), mxyz);
            acc = pick(acc, mul(n0, bc<0>(vf[26])), mw);
            acc = pick(acc, add(acc, mul(n0, bc<1>(vf[26]))), mw);
            vf[26] = pick(vf[26], add(acc, mul(n0, bc<2>(vf[26]))), mw);
            vf[27] = pick(vf[27], sub(n0, w0), mxyz);
            o.q = ps2VuSqrt(o.status, lane<3>(vf[26]));
            vf[27] = pick(vf[27], add(vf[27], vf[27]), mxyz);
        }
        o.acc = acc;
    }

    struct Direct
    {
        uint8_t *base;
        static V load(V v) { return ps2VuOperand(v); }
        static V op(V v) { return ps2VuClampNF(v); }
        V get(uint32_t a) const { return _mm_loadu_ps(reinterpret_cast<const float *>(base + (a & ~0xFu))); }
        void put(uint32_t a, V v) const { _mm_storeu_ps(reinterpret_cast<float *>(base + (a & ~0xFu)), v); }
    };
    struct Slow
    {
        uint8_t *base;
        R5900Context *c;
        PS2Runtime *rt;
        static V load(V v) { return ps2VuOperand(v); }
        static V op(V v) { return ps2VuOperand(v); }
        V get(uint32_t a) const
        {
            a &= ~0xFu;
            if (a < PS2_RAM_SIZE - 16u) [[likely]]
                return _mm_loadu_ps(reinterpret_cast<const float *>(base + a));
            return _mm_castsi128_ps(ps2_guest_mem::read128(base, c, rt, a));
        }
        void put(uint32_t a, V v) const
        {
            a &= ~0xFu;
            if (a < PS2_RAM_SIZE - 16u) [[likely]]
                _mm_storeu_ps(reinterpret_cast<float *>(base + a), v);
            else
                ps2_guest_mem::write128(base, c, rt, a, _mm_castps_si128(v));
        }
    };

    inline bool inRam(uint32_t a, uint32_t size) { return a < PS2_RAM_SIZE - size; }

    void clipPoint(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const host_kit::Thread t{block, c, rt};
        sotc_decomp::clipNeeded(c); // it reads the whole CLIP register
        const uint32_t a1in = t.get32(5);
        const uint32_t a0 = t.get32(4) & ~0xFu, a1 = (a1in + 0x230u) & ~0xFu, a2 = t.get32(6) & ~0xFu, a3 = t.get32(7) & ~0xFu, t0 = t.get32(8);
        Out o;
        o.clip = c->vu0_clip_flags;
        o.status = c->vu0_status;
        if (inRam(a0, 16u) && inRam(a1, 16u) && inRam(a2, 16u) && inRam(a3, 0x40u) && inRam(t0 & ~0xFu, 0x5E0u)) [[likely]]
            run(Direct{block}, a0, a1, a2, a3, t0, c->vu0_vf[0], o);
        else
            run(Slow{block, c, rt}, a0, a1, a2, a3, t0, c->vu0_vf[0], o);
        c->vu0_clip_flags = o.clip;
        c->vu0_acc = o.acc;
        for (int i = 1; i <= 14; ++i)
            c->vu0_vf[i] = o.vf[i];
        for (int i = 20; i <= 28; ++i)
            c->vu0_vf[i] = o.vf[i];
        c->cop0_status |= 0x10000u; // di ... ei
        uint32_t a3out = o.clipLow;
        if (a3out != 0u)
        {
            c->vu0_status = o.status;
            c->vu0_q = o.q;
            std::memcpy(&a3out, &o.q, 4);
            std::memcpy(&c->f[0], &a3out, 4);
        }
        else
        {
            t.set(1, 0xBF800000u);
            c->f[0] = host_kit::fromBits(0xBF800000u);
        }
        t.set(10, t0 + 0x140u);
        t.set(9, t0 + 0x1E0u);
        t.set(2, t0 + 0x5A0u);
        t.set(8, t0 + 0x1A0u);
        t.set64(11, t.get(7)); // t3 = a3 (daddu)
        t.set(5, a1in + 0x230u);
        t.set64(3, o.clipLow);
        t.set(7, a3out);
        c->pc = t.get32(31);
    }
} // namespace model_clip

SOTC_DECOMP_FUNCTION(0x01099C50u, modelClipPoint, model_clip::clipPoint);
