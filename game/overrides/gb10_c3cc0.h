// gb10_c3cc0.h (round GB10, docs/decomp_gb10.md): manager_sub_010C3CC0 (0x10c3cc0 - 0x10c3fd4, one whole MIPS function entered by
// `jal`) as host C++: a skeleton's joint points through three matrix passes, on stack arrays.
//
//   a0 the skeleton (s2: +4 the joint count n, +8 the joint table, 0x40 a joint, +0x30 its parent index), a1 / a2 / t0 the three
//   passes' sources (kept at fp+0 / fp+4 / fp+8), a3 an output record (s6).
//   The frame (0x90, fp = sp) is followed by three arrays carved off the stack (sp moves down by n*0x10, n*0x10, n*0x40):
//   s4 n points, s3 n points, s1 = s5 n matrices.
//   - 0x10b1d60 (a0 s1, a1 0, a2 s2, a3 the old a2, t0 the old a3, t1 0x1e0fe0): the joints' matrices into s1;
//   - per joint i: s4[i] = M[i] * (the parent's +0x10 point, or 0x11936a0's for a negative parent), s3[i] = M[i] * *0x1e0fb0;
//   - 0x10b1d60 again (a3 fp+0, t0 0x1e0fd0), 0x1132e20 (a0 = a1 s1, a2 n); per joint s4[i] = M[i] * s4[i], s3[i] = M[i] * s3[i];
//   - 0x10b1d60 again (a3 fp+8); per joint s4[i] = M[i] * s4[i]; then s3[k] = M[k] * s3[k] once more for k = n (or 0 when
//     n <= 0): the slot one past the arrays (the MIPS reads and writes it as written);
//   - s6+0xc = 1.0, sp = the s3 array, 0x1b8620, 0x1b8878 (a0 s6), 0x10c38e8 (a0 fp+4, a1 s4, a2 s3, a3 s2, t0 fp+8, t1 0);
//     the callee's results stay as they are.
// Every multiply is vmulax / vmadday / vmaddaz / vmaddw.xyzw (vf8 the point, vf14 - vf17 the rows, ACC, vf10) with the generated
// code's macros; the VU0 registers of each pass's last multiply are in the context at the next call.
//
// Written the GB6 .. GB9 way (gb2_core.h's contract): the registers the MIPS writes since the last call set at each call (s0 - s7 /
// fp the code's values), memory stores in order, s0 - s7 / fp / ra read back from the frame at the return. The jal words are read
// at run time. Proven by tools/gb10_check.py `c3cc0` (tools/gb10c_c3cc0.py).
#pragma once

#include "gb7_more.h"

namespace gb10k
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;

    // one vmulax / vmadday / vmaddaz / vmaddw.xyzw: vf10 = rows * vf8 (the registers kept for the flush)
    struct Mul
    {
        __m128 v8, r14, r15, r16, r17, acc, v10;
        PS2_FORCE_INLINE void run(const Mem &m, uint32_t pt, uint32_t mt)
        {
            v8 = m.q(pt);
            r14 = m.q(mt);
            r15 = m.q(mt + 0x10u);
            r16 = m.q(mt + 0x20u);
            r17 = m.q(mt + 0x30u);
            __m128 a = PS2_VMUL(r14, bc<0>(v8));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL(r15, bc<1>(v8)));
            a = PS2_VADD_K(1, 1, a, PS2_VMUL(r16, bc<2>(v8)));
            acc = a;
            v10 = PS2_VADD_K(1, 1, a, PS2_VMUL(r17, bc<3>(v8)));
        }
        PS2_FORCE_INLINE void flush(R5900Context *c) const
        {
            c->vu0_vf[8] = v8;
            c->vu0_vf[14] = r14;
            c->vu0_vf[15] = r15;
            c->vu0_vf[16] = r16;
            c->vu0_vf[17] = r17;
            c->vu0_acc = acc;
            c->vu0_vf[10] = v10;
        }
    };

    inline void jointPoints(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), fp = sp0 - 0x90u;
        const uint64_t a0in = GPR_U64(ctx, 4), a2in = GPR_U64(ctx, 6), a3in = GPR_U64(ctx, 7);
        const uint32_t s2 = static_cast<uint32_t>(a0in), s6 = static_cast<uint32_t>(a3in);
        m.put64(fp + 0x80u, GPR_U64(ctx, 30));
        m.put64(fp + 0x48u, GPR_U64(ctx, 17));
        m.put64(fp + 0x50u, GPR_U64(ctx, 18));
        m.put64(fp + 0x58u, GPR_U64(ctx, 19));
        m.put64(fp + 0x60u, GPR_U64(ctx, 20));
        m.put64(fp + 0x68u, GPR_U64(ctx, 21));
        m.put64(fp + 0x70u, GPR_U64(ctx, 22));
        m.put64(fp + 0x78u, GPR_U64(ctx, 23));
        m.put64(fp + 0x40u, GPR_U64(ctx, 16));
        m.put64(fp + 0x88u, GPR_U64(ctx, 31));
        m.put32(fp + 0xCu, fp);
        const uint32_t n = m.u32(s2 + 4u);
        m.put32(fp + 4u, static_cast<uint32_t>(a2in));
        const uint32_t s4 = fp - (n << 4), s3 = s4 - (n << 4), s1 = s3 - (n << 6);
        m.put32(fp, GPR_U32(ctx, 5));
        m.put32(fp + 0x10u, s3);
        m.put32(fp + 8u, GPR_U32(ctx, 8));
        SET_GPR_U64(ctx, 16, sx(n));
        SET_GPR_U64(ctx, 17, sx(s1));
        SET_GPR_U64(ctx, 18, a0in);
        SET_GPR_U64(ctx, 19, sx(s3));
        SET_GPR_U64(ctx, 20, sx(s4));
        SET_GPR_U64(ctx, 21, sx(s1));
        SET_GPR_U64(ctx, 22, a3in);
        SET_GPR_U64(ctx, 23, sx(0x001E0000u));
        SET_GPR_U64(ctx, 30, sx(fp));
        SET_GPR_U64(ctx, 2, sx(n << 4));
        SET_GPR_U64(ctx, 3, sx(n << 6));
        SET_GPR_U64(ctx, 4, sx(s1));
        SET_GPR_U64(ctx, 5, 0u);
        SET_GPR_U64(ctx, 6, a0in);
        SET_GPR_U64(ctx, 7, a2in);
        SET_GPR_U64(ctx, 8, a3in);
        SET_GPR_U64(ctx, 9, sx(0x001E0FE0u));
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3D4Cu), 0x010C3D54u, s1);
        const int32_t cnt = static_cast<int32_t>(n);
        Mul u;
        if (cnt > 0)
        {
            uint32_t a0 = 0u, a1 = 0u, i = 0u;
            do
            {
                const uint32_t tb = m.u32(s2 + 8u);
                a1 = (i << 6) + s1;
                const uint32_t par = m.u32((i << 6) + tb + 0x30u);
                a0 = static_cast<int32_t>(par) < 0 ? 0x011936A0u : tb + (par << 6) + 0x10u;
                u.run(m, a0, a1);
                m.putq((i << 4) + s4, u.v10);
                u.run(m, 0x001E0FB0u, a1);
                m.putq((i << 4) + s3, u.v10);
            } while (static_cast<int32_t>(++i) < cnt);
            u.flush(ctx);
            SET_GPR_U64(ctx, 2, 0u);
            SET_GPR_U64(ctx, 3, sx(((i - 1u) << 4) + s4));
        }
        SET_GPR_U64(ctx, 4, sx(s1));
        SET_GPR_U64(ctx, 5, 0u);
        SET_GPR_U64(ctx, 6, a0in);
        SET_GPR_U64(ctx, 7, sx(m.u32(fp)));
        SET_GPR_U64(ctx, 8, sx(0x001E0FD0u));
        SET_GPR_U64(ctx, 9, sx(0x001E0FE0u));
        SET_GPR_U64(ctx, 21, sx(0x001E0000u));
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3E20u), 0x010C3E28u, s1);
        SET_GPR_U64(ctx, 4, sx(s1));
        SET_GPR_U64(ctx, 5, sx(s1));
        SET_GPR_U64(ctx, 6, sx(n));
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3E30u), 0x010C3E38u, s1);
        if (cnt > 0)
        {
            uint32_t i = 0u;
            do
            {
                const uint32_t mt = s1 + (i << 6);
                u.run(m, (i << 4) + s4, mt);
                m.putq((i << 4) + s4, u.v10);
                u.run(m, (i << 4) + s3, mt);
                m.putq((i << 4) + s3, u.v10);
            } while (static_cast<int32_t>(++i) < cnt);
            u.flush(ctx);
            SET_GPR_U64(ctx, 2, 0u);
            SET_GPR_U64(ctx, 3, sx(((i - 1u) << 4) + s4));
        }
        SET_GPR_U64(ctx, 4, sx(s1));
        SET_GPR_U64(ctx, 5, 0u);
        SET_GPR_U64(ctx, 6, a0in);
        SET_GPR_U64(ctx, 7, sx(m.u32(fp + 8u)));
        SET_GPR_U64(ctx, 8, sx(0x001E0FD0u));
        SET_GPR_U64(ctx, 9, sx(0x001E0FE0u));
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3EC8u), 0x010C3ED0u, s1);
        uint32_t k = 0u;
        if (cnt > 0)
        {
            for (uint32_t i = 0u; i < n; ++i)
            {
                u.run(m, s4 + (i << 4), s1 + (i << 6));
                m.putq(s4 + (i << 4), u.v10);
            }
            k = n;
        }
        u.run(m, (k << 4) + s3, (k << 6) + s1);
        m.putq((k << 4) + s3, u.v10);
        u.flush(ctx);
        SET_GPR_U64(ctx, 2, sx((k << 6) + s1));
        SET_GPR_U64(ctx, 3, sx((k << 4) + s3));
        SET_GPR_U64(ctx, 6, sx(k));
        ctx->f[0] = fl(0x3F800000u);
        m.put32(s6 + 0xCu, 0x3F800000u);
        const uint32_t spc = m.u32(fp + 0x10u);
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3F70u), 0x010C3F78u, spc);
        SET_GPR_U64(ctx, 4, a3in);
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3F78u), 0x010C3F80u, spc);
        SET_GPR_U64(ctx, 4, sx(m.u32(fp + 4u)));
        SET_GPR_U64(ctx, 8, sx(m.u32(fp + 8u)));
        SET_GPR_U64(ctx, 5, sx(s4));
        SET_GPR_U64(ctx, 6, sx(s3));
        SET_GPR_U64(ctx, 7, a0in);
        SET_GPR_U64(ctx, 9, 0u);
        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3F94u), 0x010C3F9Cu, spc);
        uint32_t f = fp;
        asm volatile("" : "+r"(f));
        SET_GPR_U64(ctx, 16, m.u64(f + 0x40u));
        SET_GPR_U64(ctx, 17, m.u64(f + 0x48u));
        SET_GPR_U64(ctx, 18, m.u64(f + 0x50u));
        SET_GPR_U64(ctx, 19, m.u64(f + 0x58u));
        SET_GPR_U64(ctx, 20, m.u64(f + 0x60u));
        SET_GPR_U64(ctx, 21, m.u64(f + 0x68u));
        SET_GPR_U64(ctx, 22, m.u64(f + 0x70u));
        SET_GPR_U64(ctx, 23, m.u64(f + 0x78u));
        SET_GPR_U64(ctx, 30, m.u64(f + 0x80u));
        SET_GPR_U64(ctx, 31, m.u64(f + 0x88u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
