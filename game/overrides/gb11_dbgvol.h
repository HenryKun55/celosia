// gb11_dbgvol.h (round GB11, docs/decomp_gb11.md): DebugDispVolumeShapeColor (0x11084c0 - 0x1108658, one whole MIPS function
// entered by `jal`) as host C++: a debug volume (a0 v: +0 its position, +0x10 its rotation quaternion, +0x40 its scale, +0x50 the
// shape, +0x54 / +0x58 two sizes; a1 the colour) drawn through the GL layer.
//
//   When the debug switch (*kernel_sub_001B7B60()) is on: the quaternion as a rotation matrix (VU0 vopmula / vmadd / vmove, the
//   matrix's rows on sp+0 .. 0x2f, the position with w 1.0 on sp+0x30), iosScaleMatrixV(sp, sp, v+0x40), glLoadMatrixf(sp),
//   glEnable(3), glEnable(7), glDisable(8); the sizes on sp+0x40 / 0x44; shape 0: 0x1107ef0(v, v+0x10, v+0x40, sp+0x40, colour),
//   shape 1: 0x11082e8(colour; f12 size * 0.5, f13 1.0), shape 2: kernel_sub_001B7B60(sp, 0). Other shapes draw nothing more.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): the registers the MIPS writes set at each call, VU0 through the generated
// code's macros (the same variant per instruction) written back to the context, s0 - s3 / ra read back from the frame. The jal words
// to kernel_sub_001B7B60 / iosScaleMatrixV are read at run time. Proven by tools/gb11_check.py `dbgvol` (tools/gb11c_dbgvol.py).
#pragma once

#include "gb6_path.h"

namespace gb11g
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mk;
    using gb6p::sel;
    using gb6p::yzx;
    using gb6p::zxy;

    PS2_FORCE_INLINE uint64_t x(uint32_t v) { return static_cast<uint64_t>(sx(v)); }

    inline void debugDispVolume(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x80u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t target, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); };
        const uint64_t s0 = GPR_U64(ctx, 4), s3 = GPR_U64(ctx, 5);
        const uint32_t v = static_cast<uint32_t>(s0);
        m.put64(sp + 0x50u, GPR_U64(ctx, 16));
        set(16, s0);
        m.put64(sp + 0x68u, GPR_U64(ctx, 19));
        m.put64(sp + 0x58u, GPR_U64(ctx, 17));
        m.put64(sp + 0x60u, GPR_U64(ctx, 18));
        m.put64(sp + 0x70u, GPR_U64(ctx, 31));
        set(19, s3);
        call(m.jal(0x011084DCu), 0x011084E4u);
        const uint32_t on = m.u32(GPR_U32(ctx, 2));
        set(3, x(on));
        set(2, x(sp));
        if (on != 0u)
        {
            set(17, x(v + 0x10u));
            {
                const __m128 xyz = mk(0, -1, -1, -1), mw = mk(-1, 0, 0, 0), my = mk(0, 0, -1, 0), mz = mk(0, -1, 0, 0);
                const __m128 vf0 = ctx->vu0_vf[0];
                const __m128 v12 = sel(ctx->vu0_vf[12], PS2_VADD_K(1, 1, vf0, bc<3>(vf0)), xyz);
                __m128 v11 = m.q(v + 0x10u);
                const __m128 r32 = _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(0, 3, 2, 1));
                __m128 v14 = sel(ctx->vu0_vf[14], r32, mw);
                __m128 v15 = sel(ctx->vu0_vf[15], r32, mw);
                __m128 v16 = sel(ctx->vu0_vf[16], r32, mw);
                __m128 acc = sel(ctx->vu0_acc, PS2_VMUL_K(0, 1, yzx(v11), zxy(v12)), xyz);
                v11 = sel(v11, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, vf0)), xyz);
                const __m128 v10 = sel(ctx->vu0_vf[10], PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, v11, v12)), xyz);
                const __m128 v13 = sel(ctx->vu0_vf[13], PS2_VMUL_K(1, 1, v11, v10), xyz);
                acc = sel(acc, PS2_VMUL_K(1, 1, yzx(v11), zxy(v10)), xyz);
                v15 = sel(v15, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, v10, bc<3>(v11))), xyz);
                v16 = sel(v16, PS2_VSUB_K(1, 1, acc, PS2_VMUL_K(1, 0, v10, bc<3>(v11))), xyz);
                acc = sel(acc, PS2_VMUL_K(1, 1, yzx(v13), zxy(v12)), xyz);
                __m128 v17 = sel(ctx->vu0_vf[17], PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, v13, v12)), xyz);
                acc = sel(acc, PS2_VMUL_K(1, 1, yzx(v15), zxy(v12)), xyz);
                v15 = sel(v15, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, vf0)), xyz);
                v14 = sel(v14, PS2_VSUB_K(1, 1, v12, v17), xyz);
                v17 = sel(v17, v14, mk(0, -1, -1, 0));
                v14 = sel(v14, v16, my);
                v16 = sel(v16, v15, my);
                v15 = sel(v15, v17, my);
                v14 = sel(v14, v15, mz);
                v15 = sel(v15, v16, mz);
                v16 = sel(v16, v17, mz);
                m.putq(sp, v14);
                m.putq(sp + 0x10u, v15);
                m.putq(sp + 0x20u, v16);
                const __m128 v4 = sel(m.q(v), vf0, mw);
                m.putq(sp + 0x30u, v4);
                ctx->vu0_vf[4] = v4;
                ctx->vu0_vf[10] = v10;
                ctx->vu0_vf[11] = v11;
                ctx->vu0_vf[12] = v12;
                ctx->vu0_vf[13] = v13;
                ctx->vu0_vf[14] = v14;
                ctx->vu0_vf[15] = v15;
                ctx->vu0_vf[16] = v16;
                ctx->vu0_vf[17] = v17;
                ctx->vu0_acc = acc;
            }
            const uint64_t s2 = x(v + 0x40u);
            set(18, s2);
            set(4, x(sp));
            set(5, x(sp));
            set(6, s2);
            call(m.jal(0x01108578u), 0x01108580u);
            set(4, x(sp));
            call(0x0108ED78u, 0x01108588u);
            set(4, 3u);
            call(0x0108E358u, 0x01108590u);
            set(4, 7u);
            call(0x0108E358u, 0x01108598u);
            set(4, 8u);
            call(0x0108E448u, 0x011085A0u);
            const float f14 = m.f(v + 0x58u), f0 = m.f(v + 0x54u);
            ctx->f[14] = f14;
            ctx->f[0] = f0;
            set(2, 1u);
            const uint32_t shape = m.u32(v + 0x50u);
            set(3, x(shape));
            m.put32(sp + 0x40u, bits(f14));
            m.put32(sp + 0x44u, bits(f0));
            if (shape == 1u)
            {
                set(4, s3);
                set(1, x(0x3F800000u));
                ctx->f[13] = fl(0x3F800000u);
                ctx->f[12] = FPU_MUL_S(ctx->f[0], fl(0x3F000000u));
                call(0x011082E8u, 0x01108624u);
            }
            else
            {
                const bool lt2 = static_cast<int32_t>(shape) < 2;
                set(2, lt2 ? 1u : 0u);
                if (!lt2)
                {
                    set(2, 2u);
                    set(16, m.u64(sp + 0x50u)); // (the beq's delay slot: s0 back from the frame before shape 2's call)
                    if (shape == 2u)
                    {
                        set(4, x(sp));
                        set(5, 0u);
                        call(m.jal(0x01108634u), 0x0110863Cu);
                    }
                }
                else if (shape == 0u)
                {
                    set(4, s0);
                    set(5, x(v + 0x10u));
                    set(6, s2);
                    set(8, s3);
                    set(7, x(sp + 0x40u));
                    call(0x01107EF0u, 0x011085FCu);
                }
            }
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f + 0x50u));
        set(17, m.u64(f + 0x58u));
        set(18, m.u64(f + 0x60u));
        set(19, m.u64(f + 0x68u));
        set(31, m.u64(f + 0x70u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
