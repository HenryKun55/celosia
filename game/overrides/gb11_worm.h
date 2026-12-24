// gb11_worm.h (round GB11, docs/decomp_gb11.md): the worm's genealogical node steps as host C++, two whole MIPS functions:
//   downHead  nico_calcWormGenealogicalNodeDownHead (0x14643e8 - 0x1464618)
//   downNext  nico_calcWormGenealogicalNodeDownNext (0x1464618 - 0x14647b8)
//
// Both take a0 = the worm's node work (w: +0 the character, +4 the motion's matrices, +8 / +0xc / +0x10 / +0xb4 / +0xb8 passed on
// to GetMotionMatrix, +0x14 the joint index). The character's AI work (GetSCRCharaAIWorkPtr + 0x41b3, 16-aligned: s) holds the node
// list (0x50 bytes a node from +0x10, +0x70 its record), the directions (+0xa20 a quadword each), the points (+0xa10), +0xc20 ..,
// the flags +0x129a (a byte: the base way) / +0x129b. The node count is the word at 0x1467408 (0x146740c is cleared by the head).
//
//   downHead  sets +0x129b = 1 and the count to 0; the first direction's frame row (vmr32 / products, on VU0) into sp+0; then, with
//             +0x129a set, nico_calcWormGenealogicalNodeHeadBase(w); else GetCharacterClass, the node copied (+0x10 -> +0xc20 + n * 0x10,
//             the joint's +0x30 row -> the node's +0x10), 0x1463c40, the unit vector between the node's +0x10 and +0x60 into sp+0x10,
//             GetQuaternionByAxisDirZY(joint matrix, sp+0x10, sp), GetMotionMatrix(+8, +0xc, +0x10, +4, +0xb4, +0xb8), the joint's
//             row into direction n, normalised (vrsqrt), 0x146740c = 0. The count + 1 either way.
//   downNext  GetSCRCharaAIWorkPtr, GetCharacterClass; with +0x129a set nico_calcWormGenealogicalNodeNextBase; else 0x1463c40 on the
//             node's record, 0x1462b30 (the node's points, f12 the node's +0x40 + 0x50 n), then direction n = the quaternion product
//             of the point n and the joint's row (vmul / vopmula / vopmsub), normalised. The count + 1 either way.
//
// Written the GB6 .. GB10 way (gb2_core.h's contract): the registers the MIPS writes since the last call set at each call (with the
// 128-bit halves the lq's leave in v0 / v1), memory stores in order, VU0 through the generated code's macros (the same variant per
// instruction) and written back to the context at the end of each block, s0 - s3 / ra read back from the frame at the return. The
// jal words the generated code reads at run time are read at run time. Proven by tools/gb11_check.py `wormHead` / `wormNext`
// (tools/gb11c_worm.py).
#pragma once

#include "gb6_path.h"

namespace gb11w
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mk;
    using gb6p::sel;

    constexpr uint32_t kCount = 0x01467408u;

    PS2_FORCE_INLINE uint64_t x(uint32_t v) { return static_cast<uint64_t>(sx(v)); }
    PS2_FORCE_INLINE __m128 yzx(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    PS2_FORCE_INLINE __m128 zxy(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    PS2_FORCE_INLINE float lane0(__m128 v) { return _mm_cvtss_f32(v); }
    PS2_FORCE_INLINE float lane3(__m128 v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 3))); }
    PS2_FORCE_INLINE __m128 mX() { return mk(0, 0, 0, -1); }
    PS2_FORCE_INLINE __m128 mY() { return mk(0, 0, -1, 0); }
    PS2_FORCE_INLINE __m128 mZ() { return mk(0, -1, 0, 0); }
    PS2_FORCE_INLINE __m128 mW() { return mk(-1, 0, 0, 0); }
    PS2_FORCE_INLINE __m128 mXyz() { return mk(0, -1, -1, -1); }

    // direction d normalised in place (lqc2 vf14; vmul vf15 = vf14 * vf14, its x + y + z + w; vrsqrt Q = vf0w / sqrt; vmulq)
    PS2_FORCE_INLINE void unit(const Mem &m, R5900Context *ctx, uint32_t d)
    {
        const __m128 v14 = m.q(d);
        __m128 v15 = PS2_VMUL(v14, v14);
        v15 = sel(v15, PS2_VADD_K(1, 1, v15, bc<1>(v15)), mX());
        v15 = sel(v15, PS2_VADD_K(1, 1, v15, bc<2>(v15)), mX());
        v15 = sel(v15, PS2_VADD_K(1, 1, v15, bc<3>(v15)), mX());
        const float q = ps2VuRsqrt(ctx->vu0_status, lane3(ctx->vu0_vf[0]), lane0(v15));
        v15 = PS2_VMUL(v14, _mm_set1_ps(q));
        m.putq(d, v15);
        ctx->vu0_vf[14] = v14;
        ctx->vu0_vf[15] = v15;
        ctx->vu0_q = q;
    }

    inline void downHead(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x50u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t target, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); };
        const uint64_t s0 = GPR_U64(ctx, 4);
        const uint32_t w = static_cast<uint32_t>(s0);
        m.put64(sp + 0x20u, GPR_U64(ctx, 16));
        m.put64(sp + 0x28u, GPR_U64(ctx, 17));
        m.put64(sp + 0x38u, GPR_U64(ctx, 19));
        m.put64(sp + 0x30u, GPR_U64(ctx, 18));
        m.put64(sp + 0x40u, GPR_U64(ctx, 31));
        set(16, s0);
        const uint64_t s2 = x(m.u32(w));
        set(18, s2);
        set(4, s2);
        call(0x013CFAE8u, 0x01464410u);
        const uint64_t s1 = x(GPR_U32(ctx, 2) + 0x41B3u) & ~0xFull;
        const uint32_t s = static_cast<uint32_t>(s1);
        set(4, ~0xFull);
        set(17, s1);
        set(19, x(kCount));
        set(3, x(s + 0xA20u));
        m.put8(s + 0x129Bu, 1u);
        m.put32(kCount, 0u);
        {
            const __m128 vf0 = ctx->vu0_vf[0], v4 = m.q(s + 0xA20u);
            __m128 v5 = PS2_VMUL(v4, v4);
            __m128 v6 = _mm_shuffle_ps(v4, v4, _MM_SHUFFLE(0, 3, 2, 1));
            const __m128 v7 = PS2_VMUL(v6, v4);
            v6 = sel(v6, PS2_VADD_K(1, 1, vf0, bc<1>(v7)), mZ());
            v6 = sel(v6, PS2_VSUB_K(1, 1, v6, bc<3>(v7)), mZ());
            v6 = sel(v6, PS2_VSUB_K(1, 1, vf0, bc<0>(v5)), mY());
            v6 = sel(v6, PS2_VSUB_K(1, 1, v6, bc<2>(v5)), mY());
            v6 = sel(v6, PS2_VADD_K(1, 1, v7, bc<2>(v7)), mX());
            v6 = sel(v6, PS2_VSUB_K(1, 1, vf0, vf0), mW());
            v5 = sel(v5, PS2_VADD_K(1, 1, vf0, vf0), mW());
            v6 = sel(v6, PS2_VMUL_K(1, 1, v6, bc<3>(v5)), mXyz());
            v6 = sel(v6, PS2_VADD_K(1, 1, v6, bc<3>(vf0)), mY());
            m.putq(sp, v6);
            ctx->vu0_vf[4] = v4;
            ctx->vu0_vf[5] = v5;
            ctx->vu0_vf[6] = v6;
            ctx->vu0_vf[7] = v7;
        }
        const uint32_t flag = m.u8(s + 0x129Au);
        set(2, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int8_t>(flag))));
        set(4, s2);
        if (flag != 0u)
        {
            set(4, s0);
            call(0x01462F18u, 0x014645F0u);
            const uint32_t n = m.u32(kCount) + 1u;
            set(2, x(n));
            m.put32(kCount, n);
        }
        else
        {
            call(m.jal(0x01464478u), 0x01464480u);
            set(10, 1u);
            set(9, GPR_U64(ctx, 2));
            const uint32_t n = m.u32(kCount);
            set(5, s0);
            set(6, s2);
            set(7, s1);
            set(8, s1);
            {
                const uint32_t node = s + n * 0x50u;
                ctx->r[2] = m.qi(node + 0x10u);
                set(4, x(node + 0x70u));
                m.putqi((n << 4) + s + 0xC20u, ctx->r[2]);
            }
            {
                const uint32_t n2 = m.u32(kCount);
                set(12, x(n2));
                const uint32_t t3 = (m.u32(w + 0x14u) << 6) + m.u32(w + 8u);
                set(11, x(t3));
                const uint32_t node = s + n2 * 0x50u;
                ctx->r[3] = m.qi(t3 + 0x30u);
                set(2, x(node));
                m.putqi(node + 0x10u, ctx->r[3]);
            }
            call(0x01463C40u, 0x014644F0u);
            {
                const uint32_t node = s + m.u32(kCount) * 0x50u;
                set(5, x(sp + 0x10u));
                set(3, x(node + 0x60u));
                const __m128 vf0 = ctx->vu0_vf[0];
                __m128 v5 = m.q(node + 0x10u);
                const __m128 v6 = m.q(node + 0x60u);
                v5 = sel(v5, PS2_VSUB(v5, v6), mXyz());
                m.putq(sp + 0x10u, v5);
                v5 = m.q(sp + 0x10u);
                __m128 v7 = sel(ctx->vu0_vf[7], PS2_VMUL(v5, v5), mXyz());
                __m128 acc = sel(ctx->vu0_acc, PS2_VMUL_K(1, 1, vf0, bc<0>(v7)), mW());
                acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<1>(v7))), mW());
                v7 = sel(v7, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<2>(v7))), mW());
                const float q = ps2VuRsqrt(ctx->vu0_status, lane3(vf0), lane3(v7));
                v5 = sel(v5, PS2_VMUL(v5, _mm_set1_ps(q)), mXyz());
                m.putq(sp + 0x10u, v5);
                ctx->vu0_vf[5] = v5;
                ctx->vu0_vf[6] = v6;
                ctx->vu0_vf[7] = v7;
                ctx->vu0_acc = acc;
                ctx->vu0_q = q;
            }
            {
                const uint32_t j = m.u32(w + 0x14u) << 4, mt = m.u32(w + 4u);
                set(6, x(sp));
                set(2, x(mt));
                set(4, x(mt + j));
                call(m.jal(0x01464554u), 0x0146455Cu);
            }
            set(4, x(m.u32(w + 8u)));
            set(5, x(m.u32(w + 0xCu)));
            set(6, x(m.u32(w + 0x10u)));
            set(7, x(m.u32(w + 4u)));
            set(8, x(m.u32(w + 0xB4u)));
            set(9, x(m.u32(w + 0xB8u)));
            call(m.jal(0x01464570u), 0x01464578u);
            {
                const uint32_t a0 = (m.u32(kCount) << 4) + s;
                const uint32_t j = m.u32(w + 0x14u) << 4, mt = m.u32(w + 4u);
                set(5, x(mt));
                set(4, x(a0));
                ctx->r[3] = m.qi(j + mt);
                m.putqi(a0 + 0xA20u, ctx->r[3]);
                unit(m, ctx, (m.u32(kCount) << 4) + s + 0xA20u);
                const uint32_t n = m.u32(kCount) + 1u;
                set(2, x(0x01460000u));
                m.put32(0x0146740Cu, 0u);
                set(3, x(n));
                m.put32(kCount, n);
            }
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f + 0x20u));
        set(17, m.u64(f + 0x28u));
        set(18, m.u64(f + 0x30u));
        set(19, m.u64(f + 0x38u));
        set(31, m.u64(f + 0x40u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }

    inline void downNext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x20u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t target, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); };
        const uint64_t s1 = GPR_U64(ctx, 4);
        const uint32_t w = static_cast<uint32_t>(s1);
        m.put64(sp + 8u, GPR_U64(ctx, 17));
        set(17, s1);
        m.put64(sp + 0x10u, GPR_U64(ctx, 18));
        m.put64(sp, GPR_U64(ctx, 16));
        m.put64(sp + 0x18u, GPR_U64(ctx, 31));
        const uint64_t s0 = x(m.u32(w));
        set(16, s0);
        set(4, s0);
        call(0x013CFAE8u, 0x0146463Cu);
        const uint64_t v0 = x(GPR_U32(ctx, 2) + 0x41B3u), s2 = v0 & ~0xFull;
        const uint32_t s = static_cast<uint32_t>(s2);
        set(3, ~0xFull);
        set(4, s0);
        set(2, v0);
        set(18, s2);
        call(m.jal(0x01464648u), 0x01464650u);
        set(9, GPR_U64(ctx, 2));
        set(6, s0);
        set(16, x(kCount));
        const uint32_t n = m.u32(kCount);
        set(3, x(n));
        set(5, s1);
        const uint32_t flag = m.u8(s + 0x129Au);
        set(11, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int8_t>(flag))));
        set(7, s2);
        set(8, s2);
        set(10, 0u);
        set(4, s1);
        const uint32_t rec = s + n * 0x50u + 0x70u;
        set(2, x(rec));
        if (flag != 0u)
        {
            call(0x014635E0u, 0x01464790u);
            const uint32_t k = m.u32(kCount) + 1u;
            set(2, x(k));
            m.put32(kCount, k);
        }
        else
        {
            set(4, x(rec));
            call(0x01463C40u, 0x0146469Cu);
            {
                const uint32_t j = m.u32(w + 0x14u) << 6;
                const uint32_t k = m.u32(kCount);
                set(3, x(k));
                set(5, s1);
                const uint32_t a3 = m.u32(w + 8u) + j + 0x30u;
                set(2, x(j));
                const uint32_t t1 = s + k * 0x50u;
                set(10, 0u);
                ctx->f[12] = m.f(t1 + 0x40u);
                set(4, x(t1 + 0x10u));
                set(6, x(t1 - 0x40u));
                set(9, x(t1 + 0x60u));
                set(7, x(a3));
                set(8, x(s + (k << 4) + 0xA10u));
                call(0x01462B30u, 0x014646ECu);
            }
            {
                const uint32_t d = (m.u32(kCount) << 4) + s;
                const uint32_t a0 = (m.u32(w + 0x14u) << 4) + m.u32(w + 4u);
                set(5, x(d + 0xA10u));
                set(4, x(a0));
                const __m128 v11 = m.q(d + 0xA10u), v12 = m.q(a0);
                __m128 v13 = PS2_VMUL(v11, v12);
                v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<1>(v13)), mX());
                v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<2>(v13)), mX());
                v13 = sel(v13, PS2_VSUB_K(1, 1, v13, bc<0>(v13)), mW());
                const __m128 v14 = sel(ctx->vu0_vf[14], PS2_VMUL(v12, bc<3>(v11)), mXyz());
                const __m128 v15 = sel(ctx->vu0_vf[15], PS2_VMUL(v11, bc<3>(v12)), mXyz());
                const __m128 acc = sel(ctx->vu0_acc, PS2_VMUL(yzx(v12), zxy(v11)), mXyz());
                const __m128 v16 = sel(ctx->vu0_vf[16], PS2_VSUB_K(1, 1, acc, PS2_VMUL(yzx(v11), zxy(v12))), mXyz());
                v13 = sel(v13, PS2_VADD_K(1, 1, v14, v15), mXyz());
                v13 = sel(v13, PS2_VADD_K(1, 1, v13, v16), mXyz());
                m.putq(d + 0xA20u, v13);
                ctx->vu0_vf[11] = v11;
                ctx->vu0_vf[12] = v12;
                ctx->vu0_vf[13] = v13;
                ctx->vu0_vf[16] = v16;
                ctx->vu0_acc = acc;
            }
            const uint32_t d = (m.u32(kCount) << 4) + s + 0xA20u;
            set(2, x(d));
            unit(m, ctx, d);
            const uint32_t k = m.u32(kCount) + 1u;
            set(3, x(k));
            m.put32(kCount, k);
        }
        uint32_t f = sp;
        asm volatile("" : "+r"(f));
        set(16, m.u64(f));
        set(17, m.u64(f + 8u));
        set(18, m.u64(f + 0x10u));
        set(31, m.u64(f + 0x18u));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
