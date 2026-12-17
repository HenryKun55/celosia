// gb8_animal.h (round GB8, docs/decomp_gb8.md): the small animal AI's frame update as host C++, the whole MIPS function at 0x13d79a8
// (gamecore_sub_013D79A8, 0x13d79a8 - 0x13d7e8c: one function, its own `jr ra`; nb_native_43 calls it through its slot).
//
//   animalFrame   a0 the animal's AI work (w: +0x20 its settings (+4 the wander radius, +8 a height, +0xc a time limit), +0x24 its
//                 owner's thread, +0xa0 / +0x40 / +0x100 three AI parameter blocks, +0x140 a timer, +0x160 / +0x170 the frame's
//                 two axes, +0x180 the flat front, +0x1d0 a counter, +0x1e0 the back, +0x1f0 the wander target (+0x200 the last),
//                 +0x230 "pick a new target", +0x4a0 .. +0x570 points).
//                   - its thread, the thread's layout class (sp+0x30), the current thread's layout class (s6) and character class
//                     (s0), the current thread's character class: its +0x750 against three loader-linked words picks the kind at
//                     +0x190 (0xc, 0xd, 0xe; 0xc when none matches);
//                   - the layout's quaternion (*(s6+0x13c)) as rows (gb7m::quatRowsRegs) turns the two axes at 0x1e0fc0 / 0x1e0fb0
//                     (loader-linked) into +0x170 / +0x160; the front flattened (+0x180, y = 0) and made unit, the back = -q.xyz;
//                   - 0x13d71f8, the three points +0x4f0 / +0x570 / +0x530 offset by +0x4d0 into +0x4a0 / +0x4b0 / +0x4c0,
//                     0x13d7870 (a0 w, a1 sp), AI_GetSmallAnimalAIParam on +0xa0;
//                   - when +0x230 is set and the character's +0xff0 is 0 the target stays; otherwise a new one: the old to
//                     +0x200, the thread's layout class (sp+0x34), the turn between the two axes (GetDifferencialQuaternionWith-
//                     NoRegularize into sp+0x10, its conjugate at sp+0x20), a random radius (iosGetRandom * +4) and angle
//                     (iosGetRandom * 2 pi), the point (r sin, r cos, min(+8, the block's +0x40), 1) turned by the conjugate and
//                     moved to the layout's position; +0x1d0 = 0, +0x230 = 1;
//                   - +0x230 = 0 when the timer +0x140 <= 0.1 or the time limit is below +0x1d0;
//                   - AI_GetSmallAnimalAIParam on +0x40 (the layout's position) and on +0x100 (the target), then +0x210 = +0x120's
//                     xyz times the settings' +0 (qmtc2 of the word: vf6 = a0's 128 bits). v0 = w + 0x210, v1 = w + 0x120,
//                     f0 = the settings' +0.
//
// Written the GB6 / GB7 way (gb2_core.h's contract; gb6p's VU0 helpers and guest memory): values in locals, the guest context written
// at the calls and the return; every store in place before each call; the argument registers the MIPS sets since the last call;
// s0-s7 / fp and f20 / f21 with the code's values at every call; all of VU0 (vf5-vf8, vf10-vf17, ACC, Q, the status) as the MIPS
// leaves it at every call and at the end, each instruction through the generated code's macro variant; the jal words and the
// loader-linked lui / immediate words read at run time; at the return s0-s7 / fp / ra / f20 / f21 read back from the frame.
//
// Proven by tools/gb8_check.py (`animal`).
#pragma once

#include "gb7_more.h"

namespace gb8a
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
    constexpr uint64_t kVu = vfs({5, 6, 7, 8, 10, 11, 12, 13, 14, 15, 16, 17}) | gb6p::kAcc | gb6p::kQ;

    // the point p turned by quaternion q (gb7m::quatRowsRegs, then vmulax / vmadday / vmaddaz.xyzw and vmaddw.xyzw with vf0's w)
    PS2_FORCE_INLINE __m128 turn(Vu &u, __m128 vf0, __m128 q, __m128 p)
    {
        u.vf8 = p;
        gb7m::quatRowsRegs(u, vf0, q);
        __m128 acc = PS2_VMUL_K(1, 0, u.vf14, bc<0>(p));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, u.vf15, bc<1>(p)));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, u.vf16, bc<2>(p)));
        u.acc = acc;
        u.vf10 = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, vf0, bc<3>(p)));
        return u.vf10;
    }
    // -q's xyz (vsubw.x vf5 = 0 - 1, vmulx.xyz vf11 = q * vf5.x)
    PS2_FORCE_INLINE __m128 back(Vu &u, __m128 vf0, __m128 q)
    {
        u.vf5 = sel(u.vf5, PS2_VSUB_K(1, 1, vf0, bc<3>(vf0)), mX());
        u.vf11 = sel(q, PS2_VMUL_K(0, 1, q, bc<0>(u.vf5)), mXyz());
        return u.vf11;
    }

    inline void animalFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xA0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        // the saves: s1, s0, s6, s2 - s5, s7, fp, ra (+0x40 .. +0x88), f21 +0x98, f20 +0x90
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            m.put64(sp + 0x40u + 8u * static_cast<uint32_t>(i), GPR_U64(ctx, kSaved[i]));
        m.put32(sp + 0x98u, bits(ctx->f[21]));
        m.put32(sp + 0x90u, bits(ctx->f[20]));
        const uint64_t w64 = GPR_U64(ctx, 4);
        const uint32_t w = static_cast<uint32_t>(w64);
        auto at = [&](uint32_t off) { return x(w + off); };
        set(17, w64);
        uint64_t s0 = call(0x013D79DCu); // the current thread
        set(16, s0);
        set(4, x(m.u32(w + 0x24u)));
        const uint64_t lay = call(0x013D79E8u); // the owner's layout class
        set(4, s0);
        m.put32(sp + 0x30u, static_cast<uint32_t>(lay));
        const uint64_t s6 = call(0x013D79F4u); // the current thread's layout class
        set(22, s6);
        set(4, s0);
        s0 = call(0x013D7A00u); // its character class
        set(16, s0);
        const uint64_t th = call(0x013D7A08u);
        set(4, th);
        const uint64_t cc = call(0x013D7A10u);
        // the kind: +0x750 against the three linked words
        {
            const uint64_t a1 = x(m.u32(static_cast<uint32_t>(cc) + 0x750u));
            const uint32_t h1 = m.hi(0x013D7A18u);
            uint64_t a2 = 0xCu;
            if (a1 != x(m.u32(h1 + m.lo(0x013D7A20u))))
            {
                const uint32_t h2 = m.hi(0x013D7A2Cu);
                a2 = 0xDu;
                if (a1 != x(m.u32(h2 + m.lo(0x013D7A30u))))
                {
                    const uint32_t h3 = m.hi(0x013D7A3Cu);
                    set(4, 0xCu);
                    a2 = a1 != x(m.u32(h3 + m.lo(0x013D7A44u))) ? 0xCu : 0xEu;
                }
            }
            set(5, a1);
            set(6, a2);
            m.put32(w + 0x190u, static_cast<uint32_t>(a2));
        }
        const __m128 vf0 = ctx->vu0_vf[0];
        Vu u;
        u.load<kVu>(ctx);
        // the frame's two axes through the layout's quaternion
        {
            const uint32_t pa = m.hi(0x013D7A58u) + m.lo(0x013D7A5Cu);
            const uint32_t qa = m.u32(static_cast<uint32_t>(s6) + 0x13Cu);
            const __m128 p = m.q(pa);
            m.putq(w + 0x170u, turn(u, vf0, m.q(qa), p));
        }
        const uint32_t s4 = m.hi(0x013D7AE0u);
        set(20, x(s4));
        {
            const uint32_t qa = m.u32(static_cast<uint32_t>(s6) + 0x13Cu);
            const __m128 p = m.q(s4 + m.lo(0x013D7AECu));
            m.putq(w + 0x160u, turn(u, vf0, m.q(qa), p));
        }
        // the flat front, made unit
        const uint32_t s3 = w + 0x180u;
        {
            const __m128i v0q = m.qi(w + 0x170u);
            ctx->r[2] = v0q;
            m.putqi(s3, v0q);
            m.put32(w + 0x184u, 0u);
            m.putq(s3, gb6p::unit(u, ctx->vu0_status, vf0, m.q(s3)));
        }
        set(19, x(s3));
        const uint32_t s5 = w + 0x1E0u;
        set(21, x(s5));
        {
            const uint32_t qa = m.u32(static_cast<uint32_t>(s6) + 0x13Cu);
            set(2, x(qa));
            m.putq(s5, back(u, vf0, m.q(qa)));
        }
        u.flush<kVu>(ctx);
        set(4, w64);
        call(0x013D7BB4u);
        // the three points offset by +0x4d0
        u.load<kVu>(ctx);
        {
            static constexpr uint32_t kOut[3] = {0x4A0u, 0x4B0u, 0x4C0u}, kIn[3] = {0x4F0u, 0x570u, 0x530u};
            for (int k = 0; k < 3; ++k)
            {
                const __m128 a = m.q(w + kIn[k]), b = m.q(w + 0x4D0u);
                u.vf6 = b;
                u.vf5 = sel(a, PS2_VADD(a, b), mXyz());
                m.putq(w + kOut[k], u.vf5);
            }
        }
        u.flush<kVu>(ctx);
        set(5, x(sp));
        set(4, w64);
        call(0x013D7C0Cu);
        const uint64_t fp = at(0xA0u), s7 = at(0x170u);
        set(6, x(m.u32(static_cast<uint32_t>(s6) + 0x134u)));
        set(30, fp);
        set(23, s7);
        set(4, fp);
        set(5, x(sp));
        set(7, x(s5));
        set(8, s7);
        set(9, x(s3));
        call(0x013D7C30u); // AI_GetSmallAnimalAIParam
        const uint32_t s2 = w + 0x1F0u;
        bool fresh = true;
        if (m.u32(w + 0x230u) != 0u)
        {
            set(18, x(s2));
            fresh = m.u32(static_cast<uint32_t>(s0) + 0xFF0u) != 0u;
        }
        if (fresh)
        {
            // a new target
            const __m128i v0q = m.qi(s2);
            ctx->r[2] = v0q;
            set(18, x(s2));
            set(16, x(s2));
            m.putqi(w + 0x200u, v0q);
            set(4, call(0x013D7C5Cu));
            const uint64_t lay2 = call(0x013D7C64u);
            set(5, x(m.hi(0x013D7C6Cu) + m.lo(0x013D7C70u)));
            set(4, x(sp + 0x10u));
            set(7, x(s4 + m.lo(0x013D7C78u)));
            set(6, at(0xC0u));
            m.put32(sp + 0x34u, static_cast<uint32_t>(lay2));
            call(0x013D7C80u); // the turn between the axes
            set(20, x(sp + 0x20u));
            u.load<kVu>(ctx);
            m.putq(sp + 0x20u, back(u, vf0, m.q(sp + 0x10u)));
            u.flush<kVu>(ctx);
            call(0x013D7CA0u); // iosGetRandom
            float f1 = m.f(m.u32(w + 0x20u) + 4u);
            float f21 = FPU_MUL_S(ctx->f[0], f1);
            ctx->f[1] = f1;
            ctx->f[21] = f21;
            call(0x013D7CB0u); // iosGetRandom
            f1 = fl(0x40490FDAu);
            float f20 = FPU_MUL_S(ctx->f[0], f1);
            f20 = FPU_ADD_SF(f20, f20);
            ctx->f[1] = f1;
            ctx->f[20] = f20;
            ctx->f[12] = f20;
            call(0x013D7CCCu); // iosGetSinf
            ctx->f[12] = f20;
            float f0 = FPU_MUL_S(f21, ctx->f[0]);
            ctx->f[0] = f0;
            m.put32(s2, bits(f0));
            call(0x013D7CDCu); // iosGetCosf
            f21 = FPU_MUL_S(f21, ctx->f[0]);
            ctx->f[21] = f21;
            m.put32(s2 + 4u, bits(f21));
            f0 = m.f(m.u32(w + 0x20u) + 8u);
            m.put32(s2 + 8u, bits(f0));
            f1 = m.f(w + 0xE0u);
            if (FPU_C_OLT_S(f1, f0))
                m.put32(s2 + 8u, bits(f1));
            m.put32(s2 + 0xCu, 0x3F800000u);
            set(2, x(sp + 0x20u));
            u.load<kVu>(ctx);
            {
                const __m128 p = m.q(s2);
                m.putq(s2, turn(u, vf0, m.q(sp + 0x20u), p));
                const uint32_t pos = m.u32(m.u32(sp + 0x34u) + 0x134u);
                const __m128 a = m.q(pos), b = m.q(s2);
                u.vf6 = b;
                u.vf5 = sel(a, PS2_VADD(a, b), mXyz());
                m.putq(s2, u.vf5);
            }
            u.flush<kVu>(ctx);
            m.put32(w + 0x1D0u, 0u);
            m.put32(w + 0x230u, 1u);
        }
        // the target's time
        {
            const float f1 = m.f(w + 0x140u);
            if (FPU_C_OLE_S(f1, fl(0x3DCCCCCCu)))
                m.put32(w + 0x230u, 0u);
            else
            {
                const float t = m.f(w + 0x1D0u), lim = m.f(m.u32(w + 0x20u) + 0xCu);
                m.put32(w + 0x230u, FPU_C_OLT_S(lim, t) ? 0u : 1u);
            }
        }
        {
            const uint32_t lay0 = m.u32(sp + 0x30u);
            set(7, x(s5));
            set(6, x(m.u32(static_cast<uint32_t>(s6) + 0x134u)));
            set(8, s7);
            set(5, x(m.u32(lay0 + 0x134u)));
            set(4, at(0x40u));
            set(9, x(s3));
            call(0x013D7E0Cu); // AI_GetSmallAnimalAIParam (the layout's position)
        }
        set(4, at(0x100u));
        set(6, x(m.u32(static_cast<uint32_t>(s6) + 0x134u)));
        set(5, x(s2));
        set(7, x(s5));
        set(8, s7);
        set(9, x(s3));
        call(0x013D7E28u); // AI_GetSmallAnimalAIParam (the target)
        // +0x210 = +0x120's xyz times the settings' +0 (qmtc2: a0's 128 bits)
        {
            const uint32_t f0b = m.u32(m.u32(w + 0x20u));
            std::memcpy(&ctx->f[0], &f0b, 4);
            set(4, x(f0b));
            u.load<kVu>(ctx);
            const __m128 a = m.q(w + 0x120u);
            u.vf6 = _mm_castsi128_ps(ctx->r[4]);
            u.vf5 = sel(a, PS2_VMUL(a, bc<0>(u.vf6)), mXyz());
            m.putq(w + 0x210u, u.vf5);
            u.flush<kVu>(ctx);
        }
        set(3, at(0x120u));
        set(2, at(0x210u));
        for (int i = 0; i < 10; ++i)
            set(kSaved[i], m.u64(sp + 0x40u + 8u * static_cast<uint32_t>(i)));
        ctx->f[21] = m.f(sp + 0x98u);
        ctx->f[20] = m.f(sp + 0x90u);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
