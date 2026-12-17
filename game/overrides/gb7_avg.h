// gb7_avg.h (round GB7, docs/decomp_gb7.md): getAverageNormal (0x10d7500 - 0x10d7a70, one whole MIPS function) as host C++, the
// gb6_path.h way (gb2_core.h's contract; gb6p's VU0 helpers and guest memory).
//
//   averageNormal   a0 the normal out (+0x134 in the frame), a1 the four fitted points out (s4, 0x10 apart), a2 the frame's rotation
//                   quaternion (s0), a3 the frame's position (s2), t0 / t2 words passed on (+0x138 / +0x13c), t1 the settings
//                   (s6: +0 the mode, +4 the slope limit as an angle, +8 a test callback), f12-f14 the probe's size (stored to
//                   0x118ca40 / 0x118ca54 / 0x118ca68).
//                   - mode != 0: f20 = iosGetTableCos(limit * 32768 / pi as a 16-bit angle), else f20 = 0;
//                   - the frame as rows at sp+0x50 (gb6p::quatRows, row 3 = the position with w = vf0.w), its inverse (the rotation
//                     transposed, row 3 = vf0) at sp+0x90 (gb7a::invertTo: the same steps as gb6p::invert, another place), the probe
//                     corners (0x118ca40 / 0x118ca60 through the rows, +/- the position) at sp+0x10 / sp+0x30 / sp / sp+0x20;
//                   - four probes k = 0..3 (s7, s3 = 0x10 k): 0x10d71c0 (a0 sp+0xd0, a1 sp+0x130, a2 the +0x138 word, a3 k, t0 the
//                     rows); no hit: GetPlaneFittingPoint (0x11343d8) into point k. A hit: by the mode, the callback (+8) on the hit,
//                     the hit's normal (0x1132850) in the frame (xform through sp+0x90): its y against f20, 0x1134198 against 0, then
//                     GetPlaneFittingPoint into sp+0x120; kept (s1) as point k, else point k = the +0x110 point moved along the
//                     fitted one by |+0x130| (vmulax / vmaddw), and the result word +0x140 = 1;
//                   - the normal: (p1 - p3) x (p0 - p2) (vopmula / vopmsub, w 0), made unit (gb6p::unit); v0 = +0x140.
//
// The contract (gb2_core.h / gb6_path.h): values in locals, the guest context touched at the calls and the return only; every frame
// store in place before each call; the argument registers each callee reads with the 128-bit halves the MIPS leaves there (t0-t7
// after the inverse's lq / pext / pcpy writes, t0 as mfc1 leaves it under qmtc2's 128 bits); all of VU0 as the MIPS leaves it at
// every call and at the end (each block loads / writes back only its registers: kVuPro / kVuHit / kVuMove / kVuTail); fcr31 as
// the generated div.s leaves it (ps2FpuDivide), only its condition bit scratch; s0-s7 / fp / ra and f20-f24 read back from the frame.
// A word the MIPS reads from memory after a guest call is read there after the call. The jal into the boot ELF (iosGetTableCos at
// 0x10d75a4) is read at run time, as the generated code does.
//
// Proven by tools/gb7_check.py: >= 20 000 random cases against the generated body of build/agent-scratch/x1/runner, every branch way
// walked, the mutants caught.
#pragma once

#include "gb6_path.h"

namespace gb7a
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::fl;
    using gb6p::Mem;
    using gb6p::mW;
    using gb6p::mX;
    using gb6p::mXyz;
    using gb6p::sel;
    using gb6p::Vu;
    using gb6p::vfs;
    using gb6p::yzx;
    using gb6p::zxy;
    constexpr uint64_t kAcc = gb6p::kAcc, kQ = gb6p::kQ;

    // the blocks' masks: the prologue (two quatRows, the inverse, two corners), a hit's normal in the frame (xform), the moved point,
    // the tail (the cross product, unit)
    constexpr uint64_t kVuPro = vfs({4, 5, 6, 8, 10, 11, 12, 13, 14, 15, 16, 17, 24, 25, 26, 28, 29}) | kAcc;
    constexpr uint64_t kVuHit = vfs({8, 10, 14, 15, 16, 17}) | kAcc;
    constexpr uint64_t kVuMove = vfs({5, 6, 7, 8}) | kAcc;
    constexpr uint64_t kVuTail = vfs({5, 6, 7}) | kAcc | kQ;

    // gb6p::invert's steps on the rows in registers (row 3 = vf0: the translation vf24 = vf0 first, vf28 = -vf0), the inverse
    // written at dst
    PS2_FORCE_INLINE void invertRows(const Mem &m, Vu &u, __m128 vf0, __m128 a, __m128 b, __m128 c, uint32_t dst)
    {
        R5900Context *ctx = m.ctx;
        const __m128 t = vf0;
        u.vf25 = sel(u.vf25, PS2_VSUB_K(1, 1, vf0, bc<3>(vf0)), mX());
        u.vf28 = sel(u.vf28, PS2_VMUL_K(0, 1, t, bc<0>(u.vf25)), mXyz());
        u.vf28 = sel(u.vf28, PS2_VSUB(u.vf28, u.vf28), mW());
        const __m128i r0 = _mm_castps_si128(a), r1 = _mm_castps_si128(b), r2 = _mm_castps_si128(c), r3 = _mm_castps_si128(vf0);
        const __m128i t4 = PS2_PEXTLW(r1, r0), t5 = PS2_PEXTUW(r1, r0), t6 = PS2_PEXTLW(r3, r2), t7 = PS2_PEXTUW(r3, r2);
        const __m128i c0 = PS2_PCPYLD(t6, t4), c1 = _mm_unpackhi_epi64(t4, t6), c2 = PS2_PCPYLD(t7, t5), c3 = _mm_unpackhi_epi64(t5, t7);
        ctx->r[8] = c0;
        ctx->r[9] = c1;
        ctx->r[10] = c2;
        ctx->r[11] = c3;
        ctx->r[12] = t4;
        ctx->r[13] = t5;
        ctx->r[14] = t6;
        ctx->r[15] = t7;
        u.vf24 = _mm_castsi128_ps(c0);
        u.vf25 = _mm_castsi128_ps(c1);
        u.vf26 = _mm_castsi128_ps(c2);
        __m128 acc = PS2_VMUL_K(0, 1, u.vf24, bc<0>(u.vf28));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, u.vf25, bc<1>(u.vf28)));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, u.vf26, bc<2>(u.vf28)));
        __m128 vf29 = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<3>(u.vf28)));
        vf29 = sel(vf29, PS2_VSUB_K(1, 1, vf29, vf29), mW());
        vf29 = sel(vf29, PS2_VADD_K(1, 1, vf29, vf0), mW());
        u.vf29 = vf29;
        u.acc = acc;
        m.putq(dst, u.vf24);
        m.putq(dst + 0x10u, u.vf25);
        m.putq(dst + 0x20u, u.vf26);
        m.putq(dst + 0x30u, vf29);
    }

    // gb6p::xform with the rows in registers (row 3 = vf0)
    PS2_FORCE_INLINE __m128 xformRows(Vu &u, __m128 p, __m128 r0, __m128 r1, __m128 r2, __m128 r3)
    {
        __m128 acc = PS2_VMUL(r0, bc<0>(p));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r1, bc<1>(p)));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(p)));
        const __m128 out = PS2_VADD_K(1, 1, acc, PS2_VMUL(r3, bc<3>(p)));
        u.vf8 = p;
        u.vf14 = r0;
        u.vf15 = r1;
        u.vf16 = r2;
        u.vf17 = r3;
        u.acc = acc;
        u.vf10 = out;
        return out;
    }

    constexpr uint32_t kProbe = 0x010D71C0u, kHitNormal = 0x01132850u, kSlopeTest = 0x01134198u, kFitPoint = 0x011343D8u;
    constexpr uint32_t kSize = 0x0118CA40u; // f23 (+0), f22 (+0x14), f21 (+0x28); the corners' vectors at +0 and +0x20

    inline void averageNormal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x1D0u;
        // the saves: s0-s7, fp, ra at +0x150 (8 apart), f20-f24 at +0x1a0 (8 apart, one word each)
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            m.put64(sp + 0x150u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        for (int i = 0; i < 5; ++i)
            m.put32(sp + 0x1A0u + 8u * static_cast<uint32_t>(i), bits(ctx->f[20 + i]));
        auto setLo = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto call = [&](uint32_t target, uint32_t ra) { gb2::callGuest(rdram, ctx, runtime, target, ra, sp); };
        const uint32_t out = GPR_U32(ctx, 4), quat = GPR_U32(ctx, 6), s6 = GPR_U32(ctx, 9);
        const uint64_t pts64 = GPR_U64(ctx, 5), pos64 = GPR_U64(ctx, 7);
        const uint32_t pts = static_cast<uint32_t>(pts64), pos = static_cast<uint32_t>(pos64);
        // the s registers as the code sets them (a callee can copy a stale stack slot holding one: decomp_hot46a.cpp's round 48)
        setLo(16, GPR_U64(ctx, 6));
        setLo(18, pos64);
        setLo(20, pts64);
        setLo(22, GPR_U64(ctx, 9));
        const float f23 = ctx->f[12], f22 = ctx->f[13], f21 = ctx->f[14];
        ctx->f[23] = f23;
        ctx->f[22] = f22;
        ctx->f[21] = f21;
        m.put32(sp + 0x134u, out);
        const uint32_t mode0 = m.u32(s6);
        m.put32(sp + 0x138u, GPR_U32(ctx, 8));
        m.put32(sp + 0x13Cu, GPR_U32(ctx, 10));
        // ------------------------------------------------------------------ f20: the slope limit's cosine (or 0)
        float f20 = 0.0f;
        if (mode0 != 0u)
        {
            const float f1 = fl(0x47000000u), f2 = fl(0x40490FDAu);
            setLo(1, static_cast<uint64_t>(sx(0x40490FDAu)));
            ctx->f[2] = f2;
            float f0 = FPU_MUL_S(m.f(s6 + 4u), f1);
            f0 = ps2FpuDivide(ctx->fcr31, f0, f2);
            ctx->f[0] = f0;
            const int32_t w = FPU_CVT_W_S(f0);
            std::memcpy(&ctx->f[1], &w, 4);
            setLo(4, static_cast<uint64_t>(sx(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(w) << 16) >> 16))));
            call(m.jal(0x010D75A4u), 0x010D75ACu); // iosGetTableCos
            f20 = ctx->f[0];
        }
        ctx->f[20] = f20;
        m.put32(kSize + 0x14u, bits(f22));
        m.put32(kSize, bits(f23));
        m.put32(sp + 0x140u, 0u);
        m.put32(kSize + 0x28u, bits(f21));
        // ------------------------------------------------------------------ the frame, its inverse, the probe's corners
        const uint32_t fp = sp + 0x50u;
        const __m128 vf0 = ctx->vu0_vf[0];
        {
            // (the frame is new memory below the caller's sp: the arguments' quaternion and position are read once, the rows and
            // the corners kept in registers after their stores; only vf12 / vf13 keep a lane of their old value and vf28's w goes
            // through vsub.w, the others are written whole before the block ends)
            Vu u;
            u.load<vfs({12, 13, 28})>(ctx);
            u.vf10 = u.vf14 = u.vf15 = u.vf16 = u.vf17 = u.vf25 = u.acc = _mm_setzero_ps();
            const __m128 q = m.q(quat), p = m.q(pos);
            gb6p::quatRows(m, u, vf0, q, fp);
            // (the MIPS stores vf0 at sp+0x80 = fp+0x30 here as row 3; nothing reads it before the position replaces it below)
            invertRows(m, u, vf0, u.vf14, u.vf15, u.vf16, sp + 0x90u);
            const __m128 r0 = u.vf14, r1 = u.vf15, r2 = u.vf16;
            __m128 c = xformRows(u, m.q(kSize), r0, r1, r2, vf0);
            m.putq(sp + 0x40u, c);
            m.putq(sp + 0x10u, sel(p, PS2_VADD(p, c), mXyz()));
            m.putq(sp + 0x30u, sel(p, PS2_VSUB(p, c), mXyz()));
            c = xformRows(u, m.q(kSize + 0x20u), r0, r1, r2, vf0);
            m.putq(sp + 0x40u, c);
            m.putq(sp, sel(p, PS2_VADD(p, c), mXyz()));
            u.vf5 = sel(p, PS2_VSUB(p, c), mXyz());
            u.vf6 = c;
            m.putq(sp + 0x20u, u.vf5);
            gb6p::quatRows(m, u, vf0, q, fp);
            u.vf4 = sel(p, vf0, mW());
            m.putq(fp + 0x30u, u.vf4);
            u.flush<kVuPro>(ctx);
        }
        ctx->f[24] = 0.0f;
        // ------------------------------------------------------------------ the four probes
        const uint32_t s5 = sp + 0xD0u, hit = sp + 0x120u;
        setLo(30, static_cast<uint64_t>(sx(fp)));
        setLo(21, static_cast<uint64_t>(sx(s5)));
        for (uint32_t k = 0; k < 4u; ++k)
        {
            const uint32_t s3 = 0x10u * k;
            setLo(23, k);
            setLo(19, s3);
            setLo(6, static_cast<uint64_t>(sx(m.u32(sp + 0x138u))));
            setLo(4, static_cast<uint64_t>(sx(s5)));
            setLo(5, static_cast<uint64_t>(sx(sp + 0x130u)));
            setLo(7, k);
            setLo(8, static_cast<uint64_t>(sx(fp)));
            ctx->f[12] = f23;
            ctx->f[13] = f22;
            ctx->f[14] = f21;
            call(kProbe, 0x010D782Cu);
            if (GPR_U64(ctx, 2) == 0u)
            {
                // no hit: the fitted point straight into point k
                setLo(5, static_cast<uint64_t>(sx(m.u32(sp + 0x13Cu))));
                setLo(4, static_cast<uint64_t>(sx(pts + s3)));
                setLo(6, static_cast<uint64_t>(sx(sp + s3)));
                call(kFitPoint, 0x010D79A8u);
                continue;
            }
            const int32_t mode = m.s32(s6);
            bool s1 = mode == 2;
            setLo(17, s1 ? 1u : 0u);
            if (mode >= 3)
                setLo(16, static_cast<uint64_t>(sx(hit)));
            if (mode == 3)
            {
            }
            else if (mode == 0)
            {
                const uint32_t cb = m.u32(s6 + 8u);
                setLo(16, static_cast<uint64_t>(sx(hit)));
                if (cb != 0u)
                {
                    setLo(4, static_cast<uint64_t>(sx(s5)));
                    call(cb, 0x010D7920u);
                    s1 = GPR_U64(ctx, 2) == 0u;
                }
            }
            else
            {
                // modes 1, 2 and the others: the callback may refuse the hit, then the hit's normal against the limits
                const uint32_t cb = m.u32(s6 + 8u);
                bool test = true;
                if (cb != 0u)
                {
                    setLo(4, static_cast<uint64_t>(sx(s5)));
                    call(cb, 0x010D7890u);
                    if (GPR_U64(ctx, 2) == 0u)
                    {
                        s1 = true;
                        test = false;
                    }
                }
                setLo(16, static_cast<uint64_t>(sx(hit)));
                if (test)
                {
                    setLo(4, static_cast<uint64_t>(sx(s5)));
                    call(kHitNormal, 0x010D78ACu);
                    const uint64_t v0 = GPR_U64(ctx, 2);
                    {
                        Vu u;
                        m.putq(hit, gb6p::xform(m, u, m.q(static_cast<uint32_t>(v0)), sp + 0x90u));
                        u.flush<kVuHit>(ctx);
                    }
                    const float f0 = m.f(hit + 4u);
                    ctx->f[0] = f0;
                    if (FPU_C_OLT_S(f0, f20))
                    {
                        setLo(4, v0);
                        setLo(5, pos64);
                        call(kSlopeTest, 0x010D78F8u);
                        if (FPU_C_OLT_S(0.0f, ctx->f[0]))
                            s1 = true;
                    }
                }
            }
            setLo(17, s1 ? 1u : 0u);
            setLo(5, static_cast<uint64_t>(sx(m.u32(sp + 0x13Cu))));
            setLo(4, static_cast<uint64_t>(sx(hit)));
            setLo(6, static_cast<uint64_t>(sx(sp + s3)));
            call(kFitPoint, 0x010D7938u);
            const __m128i v0q = m.qi(hit);
            ctx->r[2] = v0q;
            if (s1)
            {
                m.putqi(pts + s3, v0q);
                continue;
            }
            // the point moved along the fitted one: p + (fit - p) ... as vmulax / vmaddw: p * d + fit * (1 - d)
            float f0 = m.f(sp + 0x130u);
            if (FPU_C_OLT_S(f0, 0.0f))
                f0 = FPU_NEG_S(f0);
            ctx->f[0] = f0;
            setLo(8, static_cast<uint64_t>(sx(bits(f0))));
            {
                Vu u;
                u.load<vfs({8}) | kAcc>(ctx);
                u.vf7 = _mm_castsi128_ps(ctx->r[8]);
                u.vf5 = m.q(sp + 0x110u);
                u.vf6 = m.q(hit);
                u.vf8 = sel(u.vf8, PS2_VSUB_K(1, 0, vf0, bc<0>(u.vf7)), mW());
                u.acc = sel(u.acc, PS2_VMUL(u.vf5, bc<0>(u.vf7)), mXyz());
                u.vf5 = sel(u.vf5, PS2_VADD_K(1, 1, u.acc, PS2_VMUL_K(0, 1, u.vf6, bc<3>(u.vf8))), mXyz());
                m.putq(pts + s3, u.vf5);
                u.flush<kVuMove>(ctx);
            }
            setLo(2, 1u);
            m.put32(sp + 0x140u, 1u);
        }
        // ------------------------------------------------------------------ the normal: (p1 - p3) x (p0 - p2), unit
        {
            Vu u;
            u.acc = _mm_setzero_ps(); // (its w is written by unit below)
            u.vf5 = m.q(pts + 0x10u);
            u.vf6 = m.q(pts + 0x30u);
            u.vf7 = PS2_VSUB(u.vf5, u.vf6);
            m.putq(s5, u.vf7);
            u.vf5 = m.q(pts);
            u.vf6 = m.q(pts + 0x20u);
            u.vf7 = PS2_VSUB(u.vf5, u.vf6);
            m.putq(sp + 0xE0u, u.vf7);
            const uint32_t v1 = m.u32(sp + 0x134u);
            u.vf5 = m.q(sp + 0xE0u);
            u.vf6 = m.q(s5);
            u.acc = sel(u.acc, PS2_VMUL(yzx(u.vf5), zxy(u.vf6)), mXyz());
            u.vf7 = sel(u.vf7, PS2_VSUB_K(1, 1, u.acc, PS2_VMUL(yzx(u.vf6), zxy(u.vf5))), mXyz());
            u.vf7 = sel(u.vf7, PS2_VSUB(u.vf7, u.vf7), mW());
            m.putq(v1, u.vf7);
            m.putq(v1, gb6p::unit(u, ctx->vu0_status, vf0, m.q(v1)));
            u.flush<kVuTail>(ctx);
        }
        SET_GPR_U64(ctx, 2, static_cast<uint64_t>(sx(m.u32(sp + 0x140u))));
        for (int i = 0; i < 10; ++i)
            SET_GPR_U64(ctx, kSaved[i], m.u64(sp + 0x150u + 8u * static_cast<uint32_t>(i)));
        for (int i = 0; i < 5; ++i)
            ctx->f[20 + i] = m.f(sp + 0x1A0u + 8u * static_cast<uint32_t>(i));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
