// gb9_line.h (round GB9, docs/decomp_gb9.md): lineObjectDispImmediate as host C++, the whole MIPS function at 0x1092f50 (0x1092f50 -
// 0x10934b8: one function, its own `jr ra`).
//
//   lineDisp    draws one line object at once: it makes a display object, writes its GS packet, sets its matrices and hands it
//               to the display list. Arguments: a0 the table index (the word at 0x1215b70 + 4 * a0 becomes the object's list word,
//               +0x190), a1 the matrix the object's frame copies (fp), a2 / a3 / t0 / t1 four GS fields (s1 / s2 / s0 / s3), t2 the
//               primitive kind (s7), t3 a flag (s5), f12 / f13 / f14 a colour or size (f20 / f21 / f22), the stack word at sp+0 (bit 0:
//               which matrix path).
//                 1. isysCreateObj (0x1c7488) with the class at the loader-linked pair 0x1092f58 / 0x1092f88, 0x1b, 0x1a0, 0x100,
//                    the callback 0x10965c8 and 0x10 -> s6, the object; s2 = s6 + 0x20 its packet.
//                 2. The packet: +0x190 the table word; +0 the GIF tag 0x60000005, +8 0x10000000, +0xc 0, +0x10 0x1000101,
//                    +0x14 0x3000000, +0x18 0x20001c0, +0x1c 0x50000004, +0x20 0x1000000000008003, +0x28 0xe, +0x30 the four fields
//                    packed (a2 low word | 0x3f80000000000000 | t0 << 16 | a3 << 8 | t1 << 24, each field its low word), +0x38 1,
//                    +0x40 0x50000 (0x30000 when t3 is 0: movz, all 128 bits of v0 into a2), +0x48 0x47; +0x50 by the kind:
//                    2 -> 0x8000000048, 3 -> 0x8000000042, below 3 and its low word >= 0 -> 0x8000000044, else nothing (a
//                    negative low word, or 4 and up); +0x58 0x42.
//                 3. iosUnitMatrix (0x1b91a0) on s6 + 0x140; then twice (the second 0x60 further on): +0x60 0x60000005, +0x68 0,
//                    +0x6c 0x6c048000, the camera (0x108f518), its matrix (+0x1a0) times s6 + 0x140 into +0x70 (vmulax / vmadday /
//                    vmaddaz / vmaddw per row), +0xb0 0x14000010 and three zeros.
//                 4. +0x190's 64 bits: bit 32 set, bit 33 cleared; isysAddGroupWithLinkParam (0x1c6550: s6, 0x1215bd8, 0, 0);
//                    iosCopyMatrix (s6 + 0x140 <- fp); f20-f22 into +0x180; +0x190's bit 33 = the stack word's bit 0; the camera
//                    again and iosCopyMatrix (sp <- its +0x1a0).
//                 5. With the list word's entry k (*(+0x190) + 4): bit 33 set -> the frame matrix times s6 + 0x140 into the
//                    k-th packet's matrix (s6 + 0x90 + 0x60 k), iosUnitRotation (0x1b91c8) on it, iosScaleMatrixV (0x1b92d0) of it
//                    by +0x180; clear -> iosScaleMatrixV of s6 + 0x140 by +0x180 into it, then the frame matrix times it, in place.
//                 6. transMicroCode (0x1114b50, 0xb), iosDlLockObj (0x1c00c8, s6), iosDlChainTailCurrent (0x1bfe88) on s6 + 0x20,
//                    on the k-th packet (s6 + 0x80 + 0x60 k) and on the list's word +8 + 4k, then isysRequestDeleteObj (0x1c7548, s6).
//               v0 is what the last call leaves.
//
// Written the GB6 / GB7 way (gb2_core.h's contract): values in locals, the guest context written at the calls and the return; every
// store in place before each call; the argument registers the MIPS sets since the last call set; s0-s7 / fp and f20-f22 with the
// code's values at every call; all of VU0 as the MIPS leaves it (each matrix block writes vf14-17, vf24-27 and ACC as the generated
// macros do); the jal words and the loader-linked pair read at run time; at the return s0-s7 / fp / ra / f20-f22 read back from the frame.
//
// Proven by tools/gb9_check.py (`line`, tools/gb9c_line.py).
#pragma once

#include "gb7_more.h"

namespace gb9l
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::Mem;

    // a row block: out = rows of b times the matrix a (vmulax / vmadday / vmaddaz / vmaddw.xyzw per row), VU0 as the MIPS leaves it
    PS2_FORCE_INLINE void matRows(const Mem &m, R5900Context *ctx, uint32_t a, uint32_t b, uint32_t out)
    {
        const __m128 r0 = m.q(a), r1 = m.q(a + 0x10u), r2 = m.q(a + 0x20u), r3 = m.q(a + 0x30u);
        __m128 o[4];
        __m128 acc = ctx->vu0_acc;
        for (uint32_t j = 0; j < 4u; ++j)
        {
            const __m128 v = m.q(b + 0x10u * j);
            acc = PS2_VMUL(r0, bc<0>(v));
            acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r1, bc<1>(v)));
            acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(v)));
            o[j] = PS2_VADD_K(1, 1, acc, PS2_VMUL(r3, bc<3>(v)));
        }
        ctx->vu0_vf[14] = r0;
        ctx->vu0_vf[15] = r1;
        ctx->vu0_vf[16] = r2;
        ctx->vu0_vf[17] = r3;
        ctx->vu0_vf[24] = o[0];
        ctx->vu0_vf[25] = o[1];
        ctx->vu0_vf[26] = o[2];
        ctx->vu0_vf[27] = o[3];
        ctx->vu0_acc = acc;
        for (uint32_t j = 0; j < 4u; ++j)
            m.putq(out + 0x10u * j, o[j]);
    }

    inline void lineDisp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xB0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        // the saves: s0 - s7 +0x40 .., fp +0x80, ra +0x88; f20 / f21 / f22 +0x90 / +0x98 / +0xa0
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        const uint64_t a0 = GPR_U64(ctx, 4), a1 = GPR_U64(ctx, 5), a2 = GPR_U64(ctx, 6), a3 = GPR_U64(ctx, 7);
        const uint64_t t0 = GPR_U64(ctx, 8), t1 = GPR_U64(ctx, 9), t2 = GPR_U64(ctx, 10), t3 = GPR_U64(ctx, 11);
        for (int i = 0; i < 10; ++i)
            m.put64(sp + 0x40u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        uint32_t fb[3];
        std::memcpy(&fb[0], &ctx->f[20], 4);
        std::memcpy(&fb[1], &ctx->f[21], 4);
        std::memcpy(&fb[2], &ctx->f[22], 4);
        m.put32(sp + 0xA0u, fb[2]);
        m.put32(sp + 0x98u, fb[1]);
        m.put32(sp + 0x90u, fb[0]);
        const float f20 = ctx->f[12], f21 = ctx->f[13], f22 = ctx->f[14];
        ctx->f[22] = f22;
        ctx->f[21] = f21;
        ctx->f[20] = f20;
        // 1. the object
        set(16, t0 << 32);
        set(17, a2 << 32);
        set(18, a3 << 32);
        set(19, t1);
        set(20, a0);
        set(21, t3);
        set(23, t2);
        set(30, a1);
        set(4, x(m.hi(0x01092F58u) + m.lo(0x01092F88u)));
        set(5, 0x1Bu);
        set(6, 0x1A0u);
        set(7, 0x100u);
        set(8, 0x010965C8u);
        set(9, 0x10u);
        const uint64_t s6 = call(0x01092FDCu);
        set(22, s6);
        const uint32_t o = static_cast<uint32_t>(s6), pk = o + 0x20u;
        // 2. the packet
        const uint64_t fields = (a2 & 0xFFFFFFFFull) | 0x3F80000000000000ull | ((t0 & 0xFFFFFFFFull) << 16) | ((a3 & 0xFFFFFFFFull) << 8) |
                                ((t1 & 0xFFFFFFFFull) << 24);
        m.put32(o + 0x190u, m.u32(0x01215B70u + (static_cast<uint32_t>(a0) << 2)));
        m.put64(pk, 0x60000005u);
        m.put32(pk + 0x8u, 0x10000000u);
        m.put32(pk + 0x10u, 0x01000101u);
        m.put32(pk + 0x14u, 0x03000000u);
        m.put32(pk + 0x18u, 0x020001C0u);
        m.put32(pk + 0x1Cu, 0x50000004u);
        m.put64(pk + 0x20u, 0x1000000000008003ull);
        m.put64(pk + 0x28u, 0xEu);
        m.put64(pk + 0x30u, fields);
        m.put64(pk + 0x38u, 1u);
        if (t3 == 0u)
            ctx->r[6] = Ps2GprVecWithLow(ctx->r[2], 0x30000u);
        else
            set(6, 0x50000u);
        m.put64(pk + 0x40u, GPR_U64(ctx, 6));
        m.put64(pk + 0x48u, 0x47u);
        m.put32(pk + 0xCu, 0u);
        if (t2 == 2u)
            m.put64(pk + 0x50u, 0x8000000048ull);
        else if (static_cast<int64_t>(t2) < 3)
        {
            if (static_cast<int32_t>(t2) >= 0)
                m.put64(pk + 0x50u, 0x8000000044ull);
        }
        else if (t2 == 3u)
            m.put64(pk + 0x50u, 0x8000000042ull);
        m.put64(pk + 0x58u, 0x42u);
        // 3. the unit matrix and the two packets' matrices
        const uint64_t pk64 = x(pk), mat = x(o + 0x140u);
        set(4, mat);
        set(5, 0x50000004u);
        set(7, 0x10000000u);
        set(8, 0x03000000u);
        set(9, 0x1000000000008003ull);
        set(10, 0xEu);
        set(11, 1u);
        set(16, pk64);
        set(17, mat);
        set(18, pk64);
        set(19, 0x14000000u);
        set(20, 0x6C040000u);
        set(21, mat);
        call(0x01093134u);
        set(19, 0x14000010u);
        set(20, 0x6C048000u);
        set(23, 0x60000005u);
        for (uint32_t i = 0; i < 2u; ++i)
        {
            const uint32_t s0 = pk + 0x60u * i;
            m.put64(s0 + 0x60u, 0x60000005u);
            m.put32(s0 + 0x68u, 0u);
            m.put32(s0 + 0x6Cu, 0x6C048000u);
            set(16, x(s0));
            set(18, 1u - i);
            const uint32_t cam = static_cast<uint32_t>(call(0x01093158u)) + 0x1A0u;
            matRows(m, ctx, cam, o + 0x140u, s0 + 0x70u);
            m.put32(s0 + 0xB0u, 0x14000010u);
            m.put32(s0 + 0xB4u, 0u);
            m.put32(s0 + 0xB8u, 0u);
            m.put32(s0 + 0xBCu, 0u);
        }
        // 4. the group, the frame
        constexpr uint64_t kMask = 0xFFFFFFFDFFFFFFFFull;
        m.put64(o + 0x190u, (m.u64(o + 0x190u) | 0x100000000ull) & kMask);
        set(4, s6);
        set(5, 0x01215BD8u);
        set(6, 0u);
        set(7, 0u);
        set(16, kMask);
        set(18, mat);
        call(0x01093234u);
        set(4, mat);
        set(5, a1);
        set(17, pk64);
        call(0x01093244u);
        m.put32(o + 0x180u, bits(f20));
        {
            const uint64_t v1 = m.u64(o + 0x190u) & kMask;
            m.put32(o + 0x184u, bits(f21));
            m.put32(o + 0x188u, bits(f22));
            m.put64(o + 0x190u, v1 | (static_cast<uint64_t>(m.u32(sp0) & 1u) << 33));
        }
        const uint32_t cam = static_cast<uint32_t>(call(0x01093270u)) + 0x1A0u;
        set(5, x(cam));
        set(4, x(sp));
        call(0x0109327Cu);
        // 5. the k-th packet's matrix
        auto kth = [&]() { return pk + m.u32(m.u32(o + 0x190u) + 4u) * 96u; };
        if ((m.u64(o + 0x190u) >> 33) & 1u)
        {
            matRows(m, ctx, sp, o + 0x140u, kth() + 0x70u);
            set(4, x(kth() + 0x70u));
            call(0x01093338u);
            const uint64_t a = x(kth() + 0x70u);
            set(6, x(o + 0x180u));
            set(4, a);
            set(5, a);
            call(0x01093360u);
        }
        else
        {
            set(5, mat);
            set(6, x(o + 0x180u));
            set(4, x(kth() + 0x70u));
            call(0x0109338Cu);
            const uint32_t k = kth() + 0x70u;
            matRows(m, ctx, sp, k, k);
        }
        // 6. the display list
        set(4, 0xBu);
        call(0x01093420u);
        set(4, s6);
        call(0x01093428u);
        set(4, pk64);
        call(0x01093430u);
        set(4, x(kth() + 0x60u));
        call(0x01093450u);
        {
            const uint32_t l = m.u32(o + 0x190u);
            set(4, x(m.u32(l + (m.u32(l + 4u) << 2) + 8u)));
        }
        call(0x01093468u);
        set(4, s6);
        call(0x01093470u);
        for (int i = 0; i < 10; ++i)
            set(kSaved[i], m.u64(sp + 0x40u + 8u * static_cast<uint32_t>(i)));
        ctx->f[22] = gb6p::fl(m.u32(sp + 0xA0u));
        ctx->f[21] = gb6p::fl(m.u32(sp + 0x98u));
        ctx->f[20] = gb6p::fl(m.u32(sp + 0x90u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
