// gb9_fbb.h (round GB9, docs/decomp_gb9.md; round NB48: on named records, every call through gb9::Caller): gamecore_sub_013FBBB0 as host C++, the whole MIPS function at 0x13fbbb0 (0x13fbbb0 -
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
//        first two words. v0 = the first word.
//
// The records (below): Query (a1), Damage (the boss part's record), Stack (the frame's temporaries; the saves are Frame's).
//
// gb2_core.h's contract (GB8; gb6p's Vu blocks; gb9_call.h): the guest context written at the calls and the return (v0's 128 bits
// where the MIPS moves a VU0 register into it, and v0 / v1 where a callee may leave them); at every call (gb9::Caller) the
// argument registers the callee reads (tools/nb_abi.py's IN), s0-s7 (gb9::Saved) and f20-f22 with the code's values; all of VU0 as
// the MIPS leaves it, every instruction with the generated code's macro variant; the jal words the generated code reads at run time
// read at run time; at the return s0-s7 / ra / f20-f22 read back from the frame (gb9::SaveFrame). The argument registers the MIPS
// sets for nothing (v0 before a callee that answers v0; a1 = the kind mask before the hit's kind test) are not written.
//
// Proven by tools/gb9_check.py (`fbb`, tools/gb9c_fbb.py) and tools/nb48_gb9_check.py (round NB48's proof run).
#pragma once

#include "gb9_call.h"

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

    // lane 0's bits (qmfc2 / mfc1 move bits, never a float value)
    PS2_FORCE_INLINE uint32_t lane0(__m128 v) { return static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(v))); }

    // the records
    struct Query // a1, the weak-point query (the hit writes its squared distance over kReach)
    {
        static constexpr uint32_t kPoint = 0x00u, kReach = 0x10u, kHit = 0x14u, kFacing = 0x18u, kWeight = 0x1Cu, kAttr = 0x20u,
                                  kIndex = 0x28u, kBig = 0x30u, kSlot = 0x34u, kDamage = 0x38u, kGeometry = 0x40u, kSurface = 0x90u,
                                  kDir = 0xB0u, kBest = 0xC0u;
    };
    struct Damage // the boss part's damage record (0x1378b90): two words from +0x34
    {
        static constexpr uint32_t kWords = 0x34u;
    };
    struct Stack // the frame: the surface's boundary point, d, its unit, the clip's geometry, the segment's end; the saves
    {
        static constexpr uint32_t kSize = 0xF0u, kPoint = 0x00u, kD = 0x10u, kUnit = 0x20u, kClip = 0x30u, kEnd = 0x80u;
    };
    using Frame = gb9::SaveFrame<0x90u, 0xD8u, 3, 16, 17, 18, 19, 20, 21, 22, 23, 31>; // s0 - s7, ra; f20 - f22
    constexpr uint32_t kWeightScale = 0x01466C20u, kFacingMin = 0x01466C28u, kPartMix = 0x01466C30u, kFacingOut = 0x01466C44u;
    // the attribute word: bit 56 the mode test, bits 54-55 a boss part (+1), bits 31-35 the kind (0x1b .. 0x1f: 0 .. 4)
    constexpr uint64_t kMode = 0x8000ull << 41, kPart = 0xC000ull << 40, kKind = 0xF800ull << 20;
    enum : int { S0 = 0, S1, S2, S3, S4, S5, S6, S7 }; // gb9::Saved's slots

    // the return: v0, then s0 - s7 / ra / f20 - f22 from the frame, sp back
    PS2_FORCE_INLINE void finishAt(const Mem &m, uint32_t sp0, uint64_t v0)
    {
        SET_GPR_U64(m.ctx, 2, v0);
        Frame::leave(m, m.ctx, sp0, sp0 - Stack::kSize);
    }

    // steps 2-7 (out of line: the first step's way out stays short)
    __attribute__((noinline)) inline void hitRest(const Mem &m, uint32_t sp0)
    {
        R5900Context *const ctx = m.ctx;
        gb9::Saved sv(ctx); // (s0 the query, s5 the first character, s6 the surface)
        const uint64_t s5 = sv.s[S5];
        const uint32_t sp = sp0 - Stack::kSize;
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        float f[3] = {ctx->f[20], ctx->f[21], ctx->f[22]}; // f20 the weight, f21 the cosine, f22 the angle (at every call)
        float &f20 = f[0], &f21 = f[1], &f22 = f[2];
        const gb9::Caller call{m, &sv, sp, f};
        auto finish = [&](uint64_t v0) { finishAt(m, sp0, v0); };
        const uint64_t s6 = sv.s[S6], s0 = sv.s[S0];
        const uint32_t q = static_cast<uint32_t>(s0);
        // the kind 0 .. 4 of the attribute's kind bits; another value: the assert (0x146b990, 0x2ac; s1 = -1 at its call), -1
        auto kindOf = [&](uint64_t k, uint32_t site) -> uint64_t
        {
            for (uint64_t i = 0; i < 5u; ++i)
                if (k == (0xD800ull + 0x800ull * i) << 20)
                    return i;
            sv.s[S1] = ~0ull;
            call(site, {0x0146B990u, 0x2ACu});
            return ~0ull;
        };
        // 2. the attribute and the mode
        const uint64_t s2 = sv.s[S2] = m.READu64(static_cast<uint32_t>(call(0x013FBC0Cu, {s6})));
        const uint64_t hard = call.to(0x0134F2A8u, 0x013FBC14u);
        const uint64_t b56 = s2 & kMode;
        const uint64_t v1 = hard != 0u ? (b56 != 0u ? 0u : 1u) : (b56 != 0u ? 1u : 0u);
        SET_GPR_U64(ctx, 3, v1);
        if (v1 != 0u)
            return finish(b56);
        // 3. the weight
        uint64_t s4;
        if ((s2 & kPart) != 0u)
        {
            s4 = sv.s[S4] = call.to(0x01378D00u, 0x013FBC74u, {s2 & kPart, s5});
            const uint64_t boss = call.to(0x01378AF0u, 0x013FBC80u, {s5});
            call.to(0x01379270u, 0x013FBC8Cu, {boss, s4});
            f20 = FPU_MOV_S(ctx->f[0]);
            if (FPU_C_OLT_S(0.0f, f20))
            {
                const float c = m.READf32(kPartMix);
                f20 = FPU_ADD_S(c, FPU_MUL_S(FPU_SUB_S(1.0f, c), f20));
            }
            f20 = clamp01(f20);
            if (FPU_C_EQ_S(f20, 0.0f) || s4 == ~0ull)
                return finish(~0ull);
        }
        else
        {
            if ((s2 & kKind) == 0u)
                return finish(kPart);
            const uint64_t s1 = sv.s[S1] = kindOf(s2 & kKind, 0x013FBD70u);
            s4 = sv.s[S4] = call.to(0x01378D00u, 0x013FBD84u, {s2 & kKind, s5});
            const uint64_t trig = call.to(0x01378A58u, 0x013FBD90u, {s1});
            if (trig != 0u)
                return finish(trig);
            f20 = fl(0x3F800000u);
            if (s4 == ~0ull)
                return finish(~0ull);
        }
        // 4. the angle and the surface's point
        call.to(0x01378D90u, 0x013FBDB4u, {s5, s4});
        f22 = FPU_MOV_S(ctx->f[0]);
        call(0x013FBDC4u, {x(sp + Stack::kPoint), s6});
        // 5. the direction to the point, its cosine with the query's direction
        const uint32_t s3 = sp + Stack::kD, dir = q + Query::kDir;
        sv.s[S3] = x(s3);
        sv.s[S1] = x(dir);
        const __m128 vf0 = ctx->vu0_vf[0];
        Vu u;
        u.load<kVu>(ctx);
        u.vf5 = m.q(sp + Stack::kPoint);
        u.vf6 = m.q(q + Query::kPoint);
        u.vf5 = PS2_VBLEND(u.vf5, PS2_VSUB(u.vf5, u.vf6), mi(0, -1, -1, -1));
        m.putq(s3, u.vf5);
        u.vf5 = m.q(s3);
        u.vf7 = PS2_VBLEND(u.vf7, PS2_VMUL(u.vf5, u.vf5), mi(0, -1, -1, -1));
        u.acc = _mm_blendv_ps(u.acc, PS2_VMUL_K(1, 1, vf0, lane<0>(u.vf7)), mi(-1, 0, 0, 0));
        u.acc = _mm_blendv_ps(u.acc, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, vf0, lane<1>(u.vf7))), mi(-1, 0, 0, 0));
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(1, 1, vf0, lane<2>(u.vf7))), mi(-1, 0, 0, 0));
        u.q = ps2VuRsqrt(ctx->vu0_status, gb6p::lane3(vf0), gb6p::lane3(u.vf7));
        u.vf5 = _mm_blendv_ps(u.vf5, PS2_VMUL(u.vf5, _mm_set1_ps(u.q)), mi(0, -1, -1, -1));
        m.putq(sp + Stack::kUnit, u.vf5);
        u.vf5 = m.q(sp + Stack::kUnit);
        u.vf6 = m.q(dir);
        dotX(u, vf0);
        ctx->r[2] = _mm_castps_si128(u.vf6); // (qmfc2 v0: its upper half stays until a callee writes v0)
        f21 = fl(lane0(u.vf6));
        // the facing weight
        const float c28 = m.READf32(kFacingMin);
        const float f3 = clamp01(FPU_SUB_S(clamp01(f21), c28));
        const float f4 = clamp01(ps2FpuDivide(ctx->fcr31, f3, FPU_SUB_S(1.0f, m.READf32(kFacingMin))));
        const float f12 = FPU_MUL_S(FPU_MUL_S(f22, 0.5f), fl(0x3C8EFA35u));
        m.put32(kFacingOut, bits(FPU_MUL_SF(FPU_MUL_S(f20, m.READf32(kWeightScale)), f4)));
        SET_GPR_U64(ctx, 2, 0x01460000u); // (v0 / v1 as the MIPS leaves them: the cosine's callee may not write v0)
        SET_GPR_U64(ctx, 3, 0x01460000u);
        u.flush<kVu>(ctx);
        ctx->f[12] = f12;
        const uint64_t vcos = call(0x013FBF04u);
        if (!FPU_C_OLE_S(ctx->f[0], f21))
            return finish(vcos);
        if (FPU_C_OLT_S(f21, m.READf32(q + Query::kBest)))
            return finish(vcos);
        // 6. the segment's end, the distance, the clip
        const uint32_t reachBits = m.u32(q + Query::kReach);
        const uint32_t end = sp + Stack::kEnd;
        m.put32(q + Query::kBest, bits(f21));
        SET_GPR_U64(ctx, 2, x(reachBits));
        u.load<kVu>(ctx);
        u.vf5 = m.q(dir);
        u.vf6 = _mm_castsi128_ps(ctx->r[2]); // (qmtc2 v0: all 128 bits)
        u.vf5 = PS2_VMUL(u.vf5, lane<0>(u.vf6));
        m.putq(end, u.vf5);
        u.vf5 = m.q(q + Query::kPoint);
        u.vf6 = m.q(end);
        u.vf7 = PS2_VADD(u.vf5, u.vf6);
        m.putq(end, u.vf7);
        u.vf5 = m.q(sp + Stack::kPoint);
        u.vf6 = m.q(q + Query::kPoint);
        u.vf7 = PS2_VSUB(u.vf5, u.vf6);
        sqLenW(u, vf0, true);
        u.q = ps2VuSqrt(ctx->vu0_status, gb6p::lane3(u.vf7));
        u.flush<kVu>(ctx);
        if (FPU_C_OLT_S(m.READf32(q + Query::kReach), u.q))
            return finish(x(bits(u.q)));
        const uint32_t s7 = sp + Stack::kClip;
        sv.s[S7] = x(s7);
        if (call(0x013FBFA0u, {x(s7), s0, x(end), s6}) == 0u)
            return finish(0u);
        const uint64_t plane64 = call(0x013FBFB0u, {s6});
        SET_GPR_U64(ctx, 3, plane64);
        // 7. the hit
        u.load<kVu>(ctx);
        u.vf7 = m.q(s3);
        u.vf7 = PS2_VBLEND(u.vf7, PS2_VMUL(u.vf7, u.vf7), mi(0, -1, -1, -1));
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, u.vf7, lane<1>(u.vf7)), mi(0, 0, 0, -1));
        u.vf7 = _mm_blendv_ps(u.vf7, PS2_VADD_K(1, 1, u.vf7, lane<2>(u.vf7)), mi(0, 0, 0, -1));
        const uint32_t dist2 = lane0(u.vf7);
        u.vf5 = m.q(static_cast<uint32_t>(plane64));
        u.vf6 = m.q(dir);
        dotX(u, vf0);
        ctx->r[2] = _mm_castps_si128(u.vf6); // (qmfc2 v0)
        const uint32_t hit[4] = {dist2, 1u, lane0(u.vf6), bits(f20)}; // the squared distance, the hit, the facing, the weight
        u.flush<kVu>(ctx);
        for (uint32_t i = 0; i < 4u; ++i)
            m.put32(q + Query::kReach + 4u * i, hit[i]);
        m.WRITEu64(q + Query::kAttr, s2);
        m.put32(q + Query::kIndex, static_cast<uint32_t>(s4));
        uint64_t slot = ~0ull;
        if ((s2 & kPart) != 0u)
            slot = x(static_cast<uint32_t>(((s2 & kPart) >> 54) - 1u));
        else if ((s2 & kKind) == 0u)
        {
            sv.s[S1] = ~0ull;
            call(0x013FC0BCu, {0x014699D8u, 0x2BEu});
        }
        else
            slot = x(static_cast<uint32_t>(kindOf(s2 & kKind, 0x013FC0A4u)) + 3u);
        sv.s[S1] = slot;
        m.put32(q + Query::kSlot, static_cast<uint32_t>(slot));
        m.put32(q + Query::kBig, static_cast<int64_t>(slot) < 3 ? 0u : 1u);
        const uint32_t rec = static_cast<uint32_t>(call.to(0x01378B90u, 0x013FC0D8u, {s5, s4}));
        for (uint32_t i = 0; i < 8u; i += 4u)
            m.put32(q + Query::kDamage + i, m.u32(rec + Damage::kWords + i));
        call(0x013FC0F4u, {x(q + Query::kGeometry), x(s7)});
        uint32_t w[2]; // the surface's first two words
        for (uint32_t i = 0; i < 2u; ++i)
            m.put32(q + Query::kSurface + 4u * i, w[i] = m.u32(static_cast<uint32_t>(s6) + 4u * i));
        return finish(x(w[0]));
    }

    inline void weakPointHit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - Stack::kSize;
        Frame::enter(m, ctx, sp);
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4)); // s6 the surface
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5)); // s0 the query
        // 1. the first character and its AI work (f20 - f22 are still the caller's in the context)
        const gb9::Caller call{m, nullptr, sp};
        const uint64_t s5 = call.to(0x0137C348u, 0x013FBBF0u, {0x01465908u});
        SET_GPR_U64(ctx, 21, s5);
        if (call.to(0x013CFB08u, 0x013FBBFCu, {s5}) == 0u)
            return finishAt(m, sp0, 0u);
        hitRest(m, sp0);
    }
}
