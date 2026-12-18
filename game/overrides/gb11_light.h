// gb11_light.h (round GB11, docs/decomp_gb11.md): updateClipGameLightGeo (0x110b730 - 0x110b818, one whole MIPS function entered
// by `jal`) as host C++.
//
//   a0 the geometry (g), a1 the light's record (l: +0x10 its position, +0x20 its rotation quaternion), a2 the light (none: return).
//   Unless IsEnvelopeGameLightType(light) or g+0x124 is set, nothing. Else l+0x20 = (g+0x13c)'s quaternion * l+0x20 (vmul /
//   vopmula / vopmsub on VU0), l+0x10 = (g+0x158)'s matrix * l+0x10 (vmulax / vmadday / vmaddaz / vmaddw), then the tail jump to
//   UpdateClipGameLight(light, l) with the frame popped.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): the registers the MIPS writes set at the call and the tail, VU0 through the
// generated code's macros written back to the context, s0 - s2 / ra read back from the frame. Proven by tools/gb11_check.py `light`
// (tools/gb11c_light.py).
#pragma once

#include "gb6_path.h"

namespace gb11l
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::Mem;
    using gb6p::mk;
    using gb6p::sel;

    PS2_FORCE_INLINE uint64_t x(uint32_t v) { return static_cast<uint64_t>(sx(v)); }

    inline void updateClipGameLightGeo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x20u;
        auto set = [&](int r, uint64_t v) __attribute__((always_inline)) { SET_GPR_U64(ctx, r, v); };
        const uint64_t s0 = GPR_U64(ctx, 4), s1 = GPR_U64(ctx, 5), s2 = GPR_U64(ctx, 6);
        const uint32_t g = static_cast<uint32_t>(s0), l = static_cast<uint32_t>(s1);
        m.put64(sp + 0x10u, GPR_U64(ctx, 18));
        set(18, s2);
        m.put64(sp, GPR_U64(ctx, 16));
        set(16, s0);
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        set(17, s1);
        m.put64(sp + 0x18u, GPR_U64(ctx, 31));
        set(4, s2);
        auto pop = [&]() __attribute__((always_inline))
        {
            uint32_t f = sp;
            asm volatile("" : "+r"(f));
            set(16, m.u64(f));
            set(17, m.u64(f + 8u));
            set(18, m.u64(f + 0x10u));
            set(31, m.u64(f + 0x18u));
            SET_GPR_U32(ctx, 29, sp0);
        };
        bool go = false;
        if (s2 != 0u)
        {
            gb2::callGuest(rdram, ctx, runtime, 0x010F7678u, 0x0110B760u, sp);
            go = GPR_U64(ctx, 2) != 0u;
            if (!go)
            {
                set(2, x(m.u32(g + 0x124u)));
                go = m.u32(g + 0x124u) != 0u;
            }
            set(2, x(l + 0x20u));
        }
        if (!go)
        {
            pop();
            ctx->pc = GPR_U32(ctx, 31);
            return;
        }
        const uint32_t q = m.u32(g + 0x13Cu);
        set(3, x(q));
        {
            const __m128 v11 = m.q(q), v12 = m.q(l + 0x20u);
            __m128 v13 = PS2_VMUL(v11, v12);
            v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<1>(v13)), mk(0, 0, 0, -1));
            v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<2>(v13)), mk(0, 0, 0, -1));
            v13 = sel(v13, PS2_VSUB_K(1, 1, v13, bc<0>(v13)), mk(-1, 0, 0, 0));
            const __m128 xyz = mk(0, -1, -1, -1);
            const __m128 v14 = sel(ctx->vu0_vf[14], PS2_VMUL(v12, bc<3>(v11)), xyz);
            const __m128 v15 = sel(ctx->vu0_vf[15], PS2_VMUL(v11, bc<3>(v12)), xyz);
            const __m128 acc = sel(ctx->vu0_acc, PS2_VMUL(gb6p::yzx(v12), gb6p::zxy(v11)), xyz);
            const __m128 v16 = sel(ctx->vu0_vf[16], PS2_VSUB_K(1, 1, acc, PS2_VMUL(gb6p::yzx(v11), gb6p::zxy(v12))), xyz);
            v13 = sel(v13, PS2_VADD_K(1, 1, v14, v15), xyz);
            v13 = sel(v13, PS2_VADD_K(1, 1, v13, v16), xyz);
            m.putq(l + 0x20u, v13);
            ctx->vu0_vf[11] = v11;
            ctx->vu0_vf[12] = v12;
            ctx->vu0_vf[13] = v13;
        }
        {
            const uint32_t mt = m.u32(g + 0x158u);
            set(2, x(l + 0x10u));
            const __m128 v8 = m.q(l + 0x10u), r14 = m.q(mt), r15 = m.q(mt + 0x10u), r16 = m.q(mt + 0x20u), r17 = m.q(mt + 0x30u);
            __m128 a = PS2_VMUL(r14, bc<0>(v8));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL(r15, bc<1>(v8)));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL(r16, bc<2>(v8)));
            const __m128 v10 = PS2_VADD_K(1, 1, a, PS2_VMUL(r17, bc<3>(v8)));
            m.putq(l + 0x10u, v10);
            ctx->vu0_vf[8] = v8;
            ctx->vu0_vf[14] = r14;
            ctx->vu0_vf[15] = r15;
            ctx->vu0_vf[16] = r16;
            ctx->vu0_vf[17] = r17;
            ctx->vu0_acc = a;
            ctx->vu0_vf[10] = v10;
        }
        set(4, s2);
        set(5, s1);
        pop();
        const uint32_t ra = GPR_U32(ctx, 31);
        gb2::callGuest(rdram, ctx, runtime, 0x010F69F0u, ra, sp0);
        ctx->pc = ra;
    }
}
