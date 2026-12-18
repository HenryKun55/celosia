// gb11_keys.h (round GB11, docs/decomp_gb11.md): what the animation key samplers of gb11_b00a8.h / gb11_b06a8.h / gb11_af2a0.h /
// gb11_aee18.h share: the frame wrapped into the channel's cycle and the two-key blend on VU0, as the MIPS does them.
#pragma once

#include "gb7_more.h"

namespace gb11key
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::Mem;

    // f past the count n (c.lt.s cvt(n), f): f - (n - 1) x trunc(f / (n - 1)), or f - trunc(f) when the 64-bit count register is 1
    // (bnel compares all 64 bits); hi / lo the mult's product. Else f.
    PS2_FORCE_INLINE float wrap(R5900Context *ctx, uint64_t n64, float f)
    {
        const uint32_t n = static_cast<uint32_t>(n64);
        if (!FPU_C_OLT_S(FPU_CVT_S_W(static_cast<int32_t>(n)), f))
            return f;
        int32_t whole;
        if (n64 != 1u)
        {
            const int32_t d = static_cast<int32_t>(n - 1u);
            const float q = ps2FpuDivide(ctx->fcr31, f, FPU_CVT_S_W(d));
            const int64_t p = static_cast<int64_t>(d) * static_cast<int64_t>(FPU_CVT_W_S(q));
            ctx->lo = static_cast<uint64_t>(sx(static_cast<uint32_t>(p)));
            ctx->hi = static_cast<uint64_t>(sx(static_cast<uint32_t>(p >> 32)));
            whole = static_cast<int32_t>(p);
        }
        else
            whole = FPU_CVT_W_S(f);
        return FPU_SUB_S(f, FPU_CVT_S_W(whole));
    }

    // the key blend (t0 = t's bits, qmtc2 t0 -> vf7, lqc2 vf5 = *b, vf6 = *a, vsubx.w vf8 = vf0 - vf7.x, vmulax ACC = vf5 * t,
    // vmaddw out = ACC + vf6 * vf8.w; xyzw into vf9, or xyz into vf5), stored at dst; the addresses as the MIPS leaves them: kV1
    // v1 = b, v0 = a, else v0 = b (v1 untouched)
    template <bool kXyz, bool kV1>
    PS2_FORCE_INLINE void blend(const Mem &m, R5900Context *ctx, uint32_t a, uint32_t b, uint32_t dst, float t)
    {
        SET_GPR_U64(ctx, 8, sx(bits(t)));
        const __m128 v7 = _mm_castsi128_ps(ctx->r[8]);
        const __m128 v5 = m.q(b), v6 = m.q(a);
        ctx->vu0_vf[7] = v7;
        const __m128 one = PS2_VSUB_K(1, 0, ctx->vu0_vf[0], bc<0>(v7));
        const __m128 v8 = _mm_blendv_ps(ctx->vu0_vf[8], one, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0)));
        ctx->vu0_vf[8] = v8;
        const __m128 mask = kXyz ? _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)) : _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1));
        const __m128 acc = _mm_blendv_ps(ctx->vu0_acc, PS2_VMUL(v5, bc<0>(v7)), mask);
        ctx->vu0_acc = acc;
        const __m128 r = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, v6, bc<3>(v8)));
        ctx->vu0_vf[6] = v6;
        if (kXyz)
        {
            const __m128 o = _mm_blendv_ps(v5, r, mask);
            ctx->vu0_vf[5] = o;
            m.putq(dst, o);
        }
        else
        {
            ctx->vu0_vf[5] = v5;
            ctx->vu0_vf[9] = r;
            m.putq(dst, r);
        }
        if (kV1)
        {
            SET_GPR_U64(ctx, 3, sx(b));
            SET_GPR_U64(ctx, 2, sx(a));
        }
        else
            SET_GPR_U64(ctx, 2, sx(b));
    }
}
