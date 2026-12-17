// gb9_fbb.h (round GB9, docs/decomp_gb9.md): gamecore_sub_013FBBB0 as host C++, the whole MIPS function at 0x13fbbb0 (0x13fbbb0 -
// 0x13fc148: one function, its own `jr ra`; nb_native_45's GetCollisionDBGroupCallBack hands its address to the collision walk as
// the per-surface callback).
//
//   weakPointHit   a0 the collision surface (s6), a1 the query (s0: +0 the point, +0x10 the reach, +0xb0 the direction, +0xc0 the
//                  best cosine so far; written: +0x10 .. +0x3c the hit, +0x40 the geometry, +0x90 the surface's first 8 bytes).
//     1. the first character (0x137c348, a0 = 0x1465908) and its AI work (0x13cfb08); none: return 0;
//     2. the surface's attribute word (0x1125b30, 64 bits at its +0) and the hard mode (0x134f2a8): bit 56 of the attribute must be
//        set in the normal mode and clear in the hard mode, or return;
//     3. the weight f20:
//        - bits 54-55 set (a boss part): its weak point index (0x1378d00), the boss work (0x1378af0) and the part's damage
//          (0x1379270) -> f20; a positive damage is mixed with *0x1466c30 (c + (1 - c) f20), clamped to 0..1; 0 or index -1:
//          return -1;
//        - else bits 31-35 pick the kind 0..4 (0xd8.. 0xf8 << 28; another value prints the assert 0x146b990 / 0x2ac, kind -1);
//          the index (0x1378d00), the trigger test (0x1378a58: set -> return it); f20 = 1; index -1: return -1;
//     4. the weak point's angle (0x1378d90) -> f22, the surface's boundary point into sp+0 (0x11193c8);
//     5. d = point - query (sp+0x10), its unit (sp+0x20), the cosine f21 = unit . the query's direction (VU0); f21 and
//        *0x1466c28 give the facing weight ((clamp(f21) - c) / (1 - c), clamped), stored at 0x1466c44 times f20 and *0x1466c20;
//        cos(f22 / 2 in degrees) (0x1be020) must be <= f21 and f21 must be >= the query's best (+0xc0), else return;
//     6. +0xc0 = f21; the end = query + direction * reach (sp+0x80); the distance |point - query| (VU0 vsqrt) must be <= reach;
//        the surface clipped by that segment (0x1125c40 into sp+0x30; 0: return 0);
//     7. the hit: +0x14 = 1, +0x10 = |d|^2, +0x18 = the plane's normal (0x11257a0) . direction, +0x1c = f20, +0x20 the attribute,
//        +0x28 the index, +0x34 the slot (bits 54-55 - 1, or the kind + 3: an unknown kind prints the assert 0x146b990 / 0x2ac and
//        gives 2, no kind at all the assert 0x14699d8 / 0x2be and -1), +0x30 = slot >= 3; the part's damage record (0x1378b90)
//        +0x34 / +0x38 into +0x38 / +0x3c; the geometry pointer copied to +0x40 (0x11327b0 from sp+0x30); +0x90 the surface's
//        first two words. v0 = the second word.
//
// Written the GB8 way (gb2_core.h's contract; gb6p's Vu blocks): the guest context written at the calls and the return (v0's
// 128 bits where the MIPS moves a VU0 register into it); the argument registers the MIPS sets, s0-s7 and f20-f22 with the
// code's values at every call; all of VU0 as the MIPS leaves it, every instruction with the generated code's macro variant; the
// jal words the generated code reads at run time read at run time; at the return s0-s7 / ra / f20-f22 read back from the frame.
//
// Proven by tools/gb9_check.py (`fbb`).
#pragma once

#include "gb7_more.h"

namespace gb9f
{
    using gb2::sx;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::Vu;
    using gb6p::vfs;
    constexpr uint64_t kVu = vfs({5, 6, 7}) | gb6p::kAcc | gb6p::kQ;

    PS2_FORCE_INLINE __m128 mi(int w, int z, int y, int x) { return _mm_castsi128_ps(_mm_set_epi32(w, z, y, x)); }
    template <int L> PS2_FORCE_INLINE __m128 lane(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }

    // a <= b <= c style clamp of the MIPS (c.lt.s / bc1f): below 0 -> 0, above 1 -> 1, else v
    PS2_FORCE_INLINE float clamp01(float v)
    {
        if (FPU_C_OLT_S(v, 0.0f))
            return 0.0f;
        return FPU_C_OLT_S(1.0f, v) ? 1.0f : v;
    }

    // |v.xyz|^2 into v.w (vmul.xyz v v; vmulax.w / vmadday.w / vmaddz.w with vf0)
    PS2_FORCE_INLINE void sqLenW(Vu &u, __m128 vf0, bool kMul)
    {
        const __m128 r = kMul ? PS2_VMUL_K(1, 1, u.vf7, u.vf7) : PS2_VMUL(u.vf7, u.vf7);
        u.vf7 = PS2_VBLEND(u.vf7, r, mi(0, -1, -1, -1));
        u.acc = _mm_blendv_ps(u.acc, PS2_VMUL_K(1, 1, vf0, lane<0>(u.vf7)), mi(-1, 0, 0, 0));
        u.acc = _mm_blendv_ps(u.acc, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, vf0, lane<1>(u.vf7))), mi(-1, 0, 0, 0));
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, vf0, lane<2>(u.vf7))), mi(-1, 0, 0, 0));
    }

    // vf5 . vf6 (xyz) into vf6.x: vaddw.x vf7 = vf0 + vf0w (1); vmul.xyz; vaddax.x / vmadday.x / vmaddz.x
    PS2_FORCE_INLINE void dotX(Vu &u, __m128 vf0)
    {
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, vf0, lane<3>(vf0)), mi(0, 0, 0, -1));
        u.vf6 = PS2_VBLEND(u.vf6, PS2_VMUL(u.vf5, u.vf6), mi(0, -1, -1, -1));
        u.acc = _mm_blendv_ps(u.acc, PS2_VADD_K(1, 1, vf0, lane<0>(u.vf6)), mi(0, 0, 0, -1));
        u.acc = _mm_blendv_ps(u.acc, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, u.vf7, lane<1>(u.vf6))), mi(0, 0, 0, -1));
        u.vf6 = _mm_blendv_ps(u.vf6, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, u.vf7, lane<2>(u.vf6))), mi(0, 0, 0, -1));
    }

    static constexpr int kSaved[9] = {16, 17, 18, 19, 20, 21, 22, 23, 31}; // s0 - s7 +0x90 .., ra +0xd0

    // the return: s0 - s7 / ra / f20 - f22 from the frame, sp back, v0
    PS2_FORCE_INLINE void finishAt(const Mem &m, R5900Context *ctx, uint32_t sp0, uint64_t v0)
    {
        const uint32_t sp = sp0 - 0xF0u;
        SET_GPR_U64(ctx, 2, v0);
        for (int i = 0; i < 9; ++i)
            SET_GPR_U64(ctx, kSaved[i], m.u64(sp + 0x90u + 8u * static_cast<uint32_t>(i)));
        ctx->f[22] = m.f(sp + 0xE8u);
        ctx->f[21] = m.f(sp + 0xE0u);
        ctx->f[20] = m.f(sp + 0xD8u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }

    // steps 2-7 (out of line: the first step's way out stays short)
    __attribute__((noinline)) inline void hitRest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp0, uint64_t s5)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp = sp0 - 0xF0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        float f20 = ctx->f[20], f21 = ctx->f[21], f22 = ctx->f[22];
        // a direct jal (the generated code's constant target) / one whose word it reads at run time
        auto callK = [&](uint32_t target, uint32_t site)
        {
            ctx->f[20] = f20;
            ctx->f[21] = f21;
            ctx->f[22] = f22;
            gb2::callGuest(rdram, ctx, runtime, target, site + 8u, sp);
            return GPR_U64(ctx, 2);
        };
        auto call = [&](uint32_t site) { return callK(m.jal(site), site); };
        auto finish = [&](uint64_t v0) { finishAt(m, ctx, sp0, v0); };
        const uint64_t s6 = GPR_U64(ctx, 22), s0 = GPR_U64(ctx, 16);
        const uint32_t q = static_cast<uint32_t>(s0);
        // 2. the attribute and the mode
        set(4, s6);
        const uint64_t s2 = m.u64(static_cast<uint32_t>(call(0x013FBC0Cu)));
        set(18, s2);
        const uint64_t hard = callK(0x0134F2A8u, 0x013FBC14u);
        const uint64_t b56 = s2 & (0x8000ull << 41);
        set(3, hard != 0u ? (b56 != 0u ? 0u : 1u) : (b56 != 0u ? 1u : 0u));
        if (GPR_U64(ctx, 3) != 0u)
            return finish(b56);
        // 3. the weight
        constexpr uint64_t kPart = 0xC000ull << 40, kKind = 0xF800ull << 20;
        uint64_t s4;
        if ((s2 & kPart) != 0u)
        {
            set(2, kPart);
            set(4, s2 & kPart);
            set(5, s5);
            s4 = callK(0x01378D00u, 0x013FBC74u);
            set(20, s4);
            set(4, s5);
            set(4, callK(0x01378AF0u, 0x013FBC80u));
            set(5, s4);
            callK(0x01379270u, 0x013FBC8Cu);
            f20 = FPU_MOV_S(ctx->f[0]);
            if (FPU_C_OLT_S(0.0f, f20))
            {
                const float c = m.f(0x01466C30u);
                f20 = FPU_ADD_S(c, FPU_MUL_S(FPU_SUB_S(1.0f, c), f20));
            }
            f20 = clamp01(f20);
            if (FPU_C_EQ_S(f20, 0.0f) || s4 == ~0ull)
                return finish(~0ull);
        }
        else
        {
            const uint64_t v1 = s2 & kKind;
            if (v1 == 0u)
                return finish(kPart);
            uint64_t s1;
            if (v1 == (0xD800ull << 20)) s1 = 0u;
            else if (v1 == (0xE000ull << 20)) s1 = 1u;
            else if (v1 == (0xE800ull << 20)) s1 = 2u;
            else if (v1 == (0xF000ull << 20)) s1 = 3u;
            else if (v1 == kKind) s1 = 4u;
            else
            {
                set(17, ~0ull);
                set(4, 0x0146B990u);
                set(5, 0x2ACu);
                call(0x013FBD70u);
                s1 = ~0ull;
            }
            set(17, s1);
            set(5, s5);
            set(4, s2 & kKind);
            s4 = callK(0x01378D00u, 0x013FBD84u);
            set(20, s4);
            set(4, s1);
            const uint64_t trig = callK(0x01378A58u, 0x013FBD90u);
            if (trig != 0u)
                return finish(trig);
            f20 = fl(0x3F800000u);
            if (s4 == ~0ull)
                return finish(~0ull);
        }
        // 4. the angle and the surface's point
        set(4, s5);
        set(5, s4);
        callK(0x01378D90u, 0x013FBDB4u);
        set(5, s6);
        set(4, x(sp));
        f22 = FPU_MOV_S(ctx->f[0]);
        call(0x013FBDC4u);
        // 5. the direction to the point, its cosine with the query's direction
        const uint32_t s3 = sp + 0x10u, s1 = q + 0xB0u;
        set(19, x(s3));
        set(17, x(s1));
        const __m128 vf0 = ctx->vu0_vf[0];
        Vu u;
        u.load<kVu>(ctx);
        u.vf5 = m.q(sp);
        u.vf6 = m.q(q);
        u.vf5 = PS2_VBLEND(u.vf5, PS2_VSUB(u.vf5, u.vf6), mi(0, -1, -1, -1));
        m.putq(s3, u.vf5);
        u.vf5 = m.q(s3);
        u.vf7 = PS2_VBLEND(u.vf7, PS2_VMUL(u.vf5, u.vf5), mi(0, -1, -1, -1));
        u.acc = _mm_blendv_ps(u.acc, PS2_VMUL_K(1, 1, vf0, lane<0>(u.vf7)), mi(-1, 0, 0, 0));
        u.acc = _mm_blendv_ps(u.acc, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, vf0, lane<1>(u.vf7))), mi(-1, 0, 0, 0));
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, vf0, lane<2>(u.vf7))), mi(-1, 0, 0, 0));
        u.q = ps2VuRsqrt(ctx->vu0_status, gb6p::lane3(vf0), gb6p::lane3(u.vf7));
        u.vf5 = _mm_blendv_ps(u.vf5, PS2_VMUL(u.vf5, _mm_set1_ps(u.q)), mi(0, -1, -1, -1));
        m.putq(sp + 0x20u, u.vf5);
        u.vf5 = m.q(sp + 0x20u);
        u.vf6 = m.q(s1);
        dotX(u, vf0);
        ctx->r[2] = _mm_castps_si128(u.vf6);
        f21 = fl(GPR_U32(ctx, 2));
        // the facing weight
        float f2 = clamp01(f21);
        const float c28 = m.f(0x01466C28u);
        f2 = FPU_SUB_S(f2, c28);
        const float f3 = clamp01(f2);
        const float f0d = FPU_SUB_S(1.0f, m.f(0x01466C28u));
        const float f4 = clamp01(ps2FpuDivide(ctx->fcr31, f3, f0d));
        const float f12 = FPU_MUL_S(FPU_MUL_S(f22, 0.5f), fl(0x3C8EFA35u));
        m.put32(0x01466C44u, bits(FPU_MUL_SF(FPU_MUL_S(f20, m.f(0x01466C20u)), f4)));
        set(2, 0x01460000u);
        set(3, 0x01460000u);
        u.flush<kVu>(ctx);
        ctx->f[12] = f12;
        call(0x013FBF04u);
        const uint64_t vcos = GPR_U64(ctx, 2);
        if (!FPU_C_OLE_S(ctx->f[0], f21))
            return finish(vcos);
        if (FPU_C_OLT_S(f21, m.f(q + 0xC0u)))
            return finish(vcos);
        // 6. the segment's end, the distance, the clip
        const uint32_t reachBits = m.u32(q + 0x10u);
        const uint32_t a2 = sp + 0x80u;
        m.put32(q + 0xC0u, bits(f21));
        set(2, x(reachBits));
        u.load<kVu>(ctx);
        u.vf5 = m.q(s1);
        u.vf6 = _mm_castsi128_ps(ctx->r[2]);
        u.vf5 = _mm_blendv_ps(u.vf5, PS2_VMUL(u.vf5, lane<0>(u.vf6)), mi(-1, -1, -1, -1));
        m.putq(a2, u.vf5);
        u.vf5 = m.q(q);
        u.vf6 = m.q(a2);
        u.vf7 = PS2_VBLEND(u.vf7, PS2_VADD(u.vf5, u.vf6), mi(-1, -1, -1, -1));
        m.putq(a2, u.vf7);
        u.vf5 = m.q(sp);
        u.vf6 = m.q(q);
        u.vf7 = PS2_VBLEND(u.vf7, PS2_VSUB(u.vf5, u.vf6), mi(-1, -1, -1, -1));
        sqLenW(u, vf0, true);
        u.q = ps2VuSqrt(ctx->vu0_status, gb6p::lane3(u.vf7));
        u.flush<kVu>(ctx);
        set(2, x(bits(u.q)));
        if (FPU_C_OLT_S(m.f(q + 0x10u), u.q))
            return finish(GPR_U64(ctx, 2));
        const uint32_t s7 = sp + 0x30u;
        set(23, x(s7));
        set(5, s0);
        set(4, x(s7));
        set(6, x(a2));
        set(7, s6);
        if (call(0x013FBFA0u) == 0u)
            return finish(0u);
        set(4, s6);
        const uint64_t plane64 = call(0x013FBFB0u);
        const uint32_t plane = static_cast<uint32_t>(plane64);
        set(3, plane64);
        // 7. the hit
        u.load<kVu>(ctx);
        u.vf7 = m.q(s3);
        u.vf7 = PS2_VBLEND(u.vf7, PS2_VMUL(u.vf7, u.vf7), mi(0, -1, -1, -1));
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, u.vf7, lane<1>(u.vf7)), mi(0, 0, 0, -1));
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, u.vf7, lane<2>(u.vf7)), mi(0, 0, 0, -1));
        const uint32_t dist2 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(u.vf7)));
        u.vf5 = m.q(plane);
        u.vf6 = m.q(s1);
        dotX(u, vf0);
        ctx->r[2] = _mm_castps_si128(u.vf6);
        const uint32_t facing = GPR_U32(ctx, 2);
        u.flush<kVu>(ctx);
        m.put32(q + 0x14u, 1u);
        m.put32(q + 0x10u, dist2);
        m.put32(q + 0x18u, facing);
        m.put32(q + 0x1Cu, bits(f20));
        m.put64(q + 0x20u, s2);
        m.put32(q + 0x28u, static_cast<uint32_t>(s4));
        uint64_t slot = ~0ull;
        if ((s2 & kPart) != 0u)
            slot = x(static_cast<uint32_t>(((s2 & kPart) >> 54) - 1u));
        else
        {
            const uint64_t a0 = s2 & kKind;
            set(5, kKind);
            if (a0 == 0u)
            {
                set(17, ~0ull);
                set(4, 0x014699D8u);
                set(5, 0x2BEu);
                call(0x013FC0BCu);
            }
            else
            {
                uint64_t v1;
                if (a0 == (0xD800ull << 20)) v1 = 0u;
                else if (a0 == (0xE000ull << 20)) v1 = 1u;
                else if (a0 == (0xE800ull << 20)) v1 = 2u;
                else if (a0 == (0xF000ull << 20)) v1 = 3u;
                else if (a0 == kKind) v1 = 4u;
                else
                {
                    set(17, ~0ull);
                    set(4, 0x0146B990u);
                    set(5, 0x2ACu);
                    call(0x013FC0A4u);
                    v1 = ~0ull;
                }
                slot = x(static_cast<uint32_t>(v1) + 3u);
            }
        }
        set(17, slot);
        m.put32(q + 0x34u, static_cast<uint32_t>(slot));
        m.put32(q + 0x30u, static_cast<int64_t>(slot) < 3 ? 0u : 1u);
        set(4, s5);
        set(5, s4);
        const uint32_t rec = static_cast<uint32_t>(callK(0x01378B90u, 0x013FC0D8u));
        set(4, x(q + 0x40u));
        set(5, x(s7));
        m.put32(q + 0x38u, m.u32(rec + 0x34u));
        m.put32(q + 0x3Cu, m.u32(rec + 0x38u));
        call(0x013FC0F4u);
        const uint32_t w0 = m.u32(static_cast<uint32_t>(s6));
        m.put32(q + 0x90u, w0);
        m.put32(q + 0x94u, m.u32(static_cast<uint32_t>(s6) + 4u));
        return finish(x(w0));
    }

    inline void weakPointHit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xF0u;
        for (int i = 0; i < 9; ++i)
            m.put64(sp + 0x90u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        m.put32(sp + 0xE8u, bits(ctx->f[22]));
        m.put32(sp + 0xE0u, bits(ctx->f[21]));
        m.put32(sp + 0xD8u, bits(ctx->f[20]));
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4));
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5));
        // 1. the first character and its AI work (f20 - f22 are still the caller's in the context)
        SET_GPR_U64(ctx, 2, 0x01460000u);
        SET_GPR_U64(ctx, 4, 0x01465908u);
        gb2::callGuest(rdram, ctx, runtime, 0x0137C348u, 0x013FBBF8u, sp);
        const uint64_t s5 = GPR_U64(ctx, 2);
        SET_GPR_U64(ctx, 21, s5);
        SET_GPR_U64(ctx, 4, s5);
        gb2::callGuest(rdram, ctx, runtime, 0x013CFB08u, 0x013FBC04u, sp);
        if (GPR_U64(ctx, 2) == 0u)
            return finishAt(m, ctx, sp0, 0u);
        hitRest(rdram, ctx, runtime, sp0, s5);
    }
}
