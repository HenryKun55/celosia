// motion_exact.h (round NB17): the motion frames as their MIPS does them (docs/decomp_nb17.md), the exact bodies in the
// slots (decomp_motionframe.cpp, dc2_chara.cpp, s11_motion.cpp, decomp_curve.cpp, dc1_motion.cpp; round NB21: the fast cores
// that stood in front of them, not bit-exact, are gone). They replaced the recompiled functions and their lifted copies.
//
//   floatFrame      GetMotionFloatFrameNoCaribration (0x10ad1b0): the keys of frame k (and k + 1) through manager_sub_010B81F8
//                   into two arrays on a variable frame, blended by the fraction (the second negated on a negative dot)
//   limitFrame      getMotionFloatFrameWithLimitCaribration (0x10b7158): a frame at or past the length takes the keys of frame n
//   motionFloatFrame GetMotionFloatFrame (0x10b4fd8): the handle's motion (plain: the frame wrapped into its length, a tail jump
//                   to floatFrame; a blend: manager_sub_010B4AE8)
//   intFrame        GetMotionIntFrame (0x10b3e98) and motionKeys manager_sub_010B81F8 (0x10b81f8): the channels' keys through
//                   manager_sub_010AC6C8, or the object animation (GetObjectAnimationFloatFrame / GetTRS_Onake_...)
//   rootIntFrame    GetMotionRootIntFrame (0x10b4098): manager_sub_010AD048's key (a blend: its base motion, again)
//   rootFloatFrame  GetMotionRootFloatFrame (0x10b4478): the root key at a float frame (two keys lerped by the fraction)
//   rootInfo        GetMotionRootInfo (0x10b67a8): the root's move between two frames (wrapped through the motion's end)
//   optionNodes     manager_sub_010BC4F0 (0x10bc4f0): a character's option nodes at the frame (the slot, dc1_motion.cpp)
//
// Exact against the recompiled code (tools/nb17_motioncheck.py runs each generated function and this header, both compiled for
// the host with the tree's ps2_runtime_macros.h, against the same callee stubs): each instruction's effect on the registers
// (64-bit writes keep a GPR's high half; lq / sq / qmfc2 / qmtc2 all 128 bits) and memory in order, the VU0 statements and the
// FPU operations as the generator writes them, the frame's saves. The words the generator reads live (the loader-relocated
// lui / lw / addiu immediates, the jal to iosJumpRecoverPoint) are read live here too; callees through callGuest with the jal's
// return address and the frame's sp. Not kept: the recompiled loops' checkpoints (natives run whole) and ctx->pc inside.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef MOTION_HOST_TEST
#include "sotc_decomp.h"

namespace decomp_curve
{
    void curveEval(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // (the slot: curve_core::eval<true>)
}
#endif

namespace motion_exact
{
#ifdef MOTION_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at)
    {
        uint32_t v;
        std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4);
        return v;
    }
#else
    using sotc_decomp::callGuest;
    using sotc_decomp::codeWord;
#endif

    enum : int
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };

    // The instructions, on the context (the generator's statements' effects).
    struct Op
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;

        uint64_t g(int r) const { return GPR_U64(ctx, r); }
        uint32_t w(int r) const { return GPR_U32(ctx, r); }
        int32_t s(int r) const { return static_cast<int32_t>(GPR_U32(ctx, r)); }
        void set(int r, uint64_t v) const { SET_GPR_U64(ctx, r, v); }
        void sx(int r, uint32_t v) const { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); }
        void mov(int d, int r) const { set(d, g(r)); }                                    // daddu d, r, zero
        void addiu(int d, int r, int32_t k) const { sx(d, w(r) + static_cast<uint32_t>(k)); }
        void addu(int d, int r, int q) const { sx(d, w(r) + w(q)); }
        void subu(int d, int r, int q) const { sx(d, w(r) - w(q)); }
        void lui(int d, uint32_t imm) const { sx(d, imm << 16); }
        void lw(int d, int b, int32_t off) const { sx(d, READ32(w(b) + static_cast<uint32_t>(off))); }
        void lh(int d, int b, int32_t off) const { sx(d, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(READ16(w(b) + static_cast<uint32_t>(off)))))); }
        void lbu(int d, int b, int32_t off) const { set(d, READ8(w(b) + static_cast<uint32_t>(off))); }
        void sw(int r, int b, int32_t off) const { WRITE32(w(b) + static_cast<uint32_t>(off), w(r)); }
        void sd(int r, int b, int32_t off) const { WRITE64(w(b) + static_cast<uint32_t>(off), g(r)); }
        void ld(int d, int b, int32_t off) const { set(d, READ64(w(b) + static_cast<uint32_t>(off))); }
        void lq(int d, int b, int32_t off) const { ctx->r[d] = READ128(w(b) + static_cast<uint32_t>(off)); }
        void sq(int r, int b, int32_t off) const { WRITE128(w(b) + static_cast<uint32_t>(off), GPR_VEC(ctx, r)); }
        void lqc2(int vf, int b, int32_t off) const { ctx->vu0_vf[vf] = _mm_castsi128_ps(READ128(w(b) + static_cast<uint32_t>(off))); }
        void sqc2(int vf, int b, int32_t off) const { WRITE128(w(b) + static_cast<uint32_t>(off), _mm_castps_si128(ctx->vu0_vf[vf])); }
        void qmtc2(int vf, int r) const { ctx->vu0_vf[vf] = _mm_castsi128_ps(GPR_VEC(ctx, r)); }
        void swc1(int f, int b, int32_t off) const
        {
            uint32_t bits;
            std::memcpy(&bits, &ctx->f[f], 4);
            WRITE32(w(b) + static_cast<uint32_t>(off), bits);
        }
        void lwc1(int f, int b, int32_t off) const
        {
            const uint32_t bits = READ32(w(b) + static_cast<uint32_t>(off));
            std::memcpy(&ctx->f[f], &bits, 4);
        }
        void mtc1(int f, int r) const
        {
            const uint32_t bits = w(r);
            std::memcpy(&ctx->f[f], &bits, 4);
        }
        void mfc1(int r, int f) const
        {
            uint32_t bits;
            std::memcpy(&bits, &ctx->f[f], 4);
            sx(r, bits);
        }
        void cvtws(int d, int f) const
        {
            const int32_t v = FPU_CVT_W_S(ctx->f[f]);
            std::memcpy(&ctx->f[d], &v, 4);
        }
        void cvtsw(int d, int f) const
        {
            int32_t v;
            std::memcpy(&v, &ctx->f[f], 4);
            ctx->f[d] = FPU_CVT_S_W(v);
        }
        void cond(bool c) const { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); }
        bool c1() const { return (ctx->fcr31 & 0x800000u) != 0u; }
        void mult(int d, int r, int q) const
        {
            const int64_t p = static_cast<int64_t>(s(r)) * static_cast<int64_t>(s(q));
            ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p)));
            ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));
            sx(d, static_cast<uint32_t>(p));
        }
        // lui / lw / addiu whose immediate the loader writes: read from the code word, as the generated code does.
        uint32_t hiImm(uint32_t site) const { return (codeWord(rdram, site) & 0xFFFFu) << 16; }
        int32_t loImm(uint32_t site) const { return static_cast<int16_t>(codeWord(rdram, site) & 0xFFFFu); }
        void call(uint32_t target, uint32_t ret) const
        {
            sx(ra, ret);
            callGuest(rdram, ctx, runtime, target, ret, w(sp));
        }
        // jal curveEval (round NB23): while the table holds the slot's function (curve_core), a direct call, as callGuest
        // would make it; else callGuest.
        void callCurve(uint32_t ret) const
        {
            constexpr uint32_t kCurve = 0x010AC6C8u;
#ifdef MOTION_HOST_TEST
            call(kCurve, ret); // (the check records the call)
#else
            const uint32_t sp0 = w(sp);
            if (__builtin_expect(ps2_worker::isShell(runtime) || sotc_decomp::guestFunction(runtime, kCurve) != &decomp_curve::curveEval, 0))
                return call(kCurve, ret);
            SET_GPR_U32(ctx, 31, ret);
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = kCurve;
            decomp_curve::curveEval(rdram, ctx, runtime); // (direct: one copy of the decoder)
            if (__builtin_expect(ctx->pc != ret || w(sp) != sp0, 0))
                sotc_decomp::finishGuestCall(rdram, ctx, runtime, ret, sp0);
#endif
        }
        // j target (the frame already popped): the callee returns to ra.
        void tail(uint32_t target) const { callGuest(rdram, ctx, runtime, target, w(ra), w(sp)); }
        void ret() const { ctx->pc = w(ra); }
    };

    constexpr uint32_t kKeys = 0x010B81F8u, kFloatFrame = 0x010AD1B0u, kCurveEval = 0x010AC6C8u, kObjFrame = 0x010B1458u,
                       kObjTrs = 0x010B59C0u, kRootKey = 0x010AD048u, kBlendBase = 0x010B2790u, kBlendFrame = 0x010B4AE8u,
                       kRootInt = 0x010B4098u, kRootFloat = 0x010B4478u, kFrames = 0x010B63D8u;

    // ---- the handle's walk (the same instructions in every function, at its own addresses) ----------------------------
    // a1 the handle, `wr` the register its word goes to (a3 or t0). The first table: lw a0 (0 when the low 18 bits are 0),
    // v1 the empty table's lui (in beqz's slot), a2 = the table unless 0 or the empty one, v1 = its +8 (the type), v0 the
    // type constant; true when they match (the caller's bne).
    inline bool typeWalk(const Op &o, int wr, uint32_t luiEmpty, uint32_t lwEmpty, uint32_t luiType, uint32_t addiuType, bool firstSubuInSlot)
    {
        o.lw(wr, a1, 0);
        o.set(v0, o.g(wr) & 0x3FFFFu);
        const bool z = o.g(v0) == 0u;
        if (firstSubuInSlot)
            o.subu(v0, a1, v0);
        if (!z)
        {
            if (!firstSubuInSlot)
                o.subu(v0, a1, v0);
            o.lw(a0, v0, 0);
        }
        else
            o.set(a0, 0u);
        o.lui(v1, o.hiImm(luiEmpty) >> 16);
        if (o.g(a0) != 0u)
        {
            o.lw(v0, v1, o.loImm(lwEmpty));
            const bool ne = o.g(a0) != o.g(v0);
            o.mov(a2, a0);
            if (!ne)
                o.set(a2, 0u);
        }
        else
            o.set(a2, 0u);
        o.lui(v0, o.hiImm(luiType) >> 16);
        o.lw(v1, a2, 8);
        o.addiu(v0, v0, o.loImm(addiuType));
        return o.g(v1) == o.g(v0);
    }
    // The second table (the plain motions): v0 = 0x3ffff & the word (lui / ori before), a0 the table or 0, the element
    // (+0x10 + index x the descriptor's +0xc) into `dst` (0 without a table or with the empty one); lo / hi from the mult.
    // slotSubu: the subu sits in beqz's delay slot (v0 = a1 - 0 when the low bits are 0).
    inline void elementWalk(const Op &o, int wr, uint32_t luiEmpty, uint32_t lwEmpty, int dst, bool slotSubu)
    {
        o.set(v0, o.g(wr) & 0x3FFFFu);
        const bool z = o.g(v0) == 0u;
        if (slotSubu)
            o.subu(v0, a1, v0);
        if (!z)
        {
            if (!slotSubu)
                o.subu(v0, a1, v0);
            o.lw(a0, v0, 0);
        }
        else
            o.set(a0, 0u);
        o.lui(v0, o.hiImm(luiEmpty) >> 16);
        if (o.g(a0) != 0u)
        {
            o.lw(v1, v0, o.loImm(lwEmpty));
            const bool eq = o.g(a0) == o.g(v1);
            o.set(v0, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(o.w(wr) >> 18)))); // srl (slot)
            if (!eq)
            {
                o.lw(a1, a0, 8);
                o.set(v0, o.g(v0) & 0xFFFu);
                o.lw(a0, a0, 0x10);
                o.lw(v1, a1, 0xC);
                o.mult(v0, v0, v1);
                o.addu(dst, a0, v0);
                return;
            }
        }
        o.set(dst, 0u);
    }
    // A plain motion without its resource: iosJumpRecoverPoint(0x01193330, the element's first word) at `site` (its jal word
    // read live), then the resource read again.
    inline void recover(const Op &o, int elem, uint32_t site)
    {
        o.lui(a0, 0x119u);
        o.lw(a1, elem, 0);
        o.addiu(a0, a0, 0x3330);
        o.call((codeWord(o.rdram, site) & 0x03FFFFFFu) << 2, site + 8u);
    }

    // ---- GetMotionFloatFrameNoCaribration (0x10ad1b0) -----------------------------------------------------------------
    inline void floatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.cvtws(0, 12);
        o.mfc1(v1, 0);
        o.addiu(sp, sp, -0x90);
        o.swc1(20, sp, 0x80);
        ctx->f[1] = 0.0f;
        o.sd(s0, sp, 0x40);
        o.mov(s0, a2);
        o.mtc1(0, v1);
        o.cvtsw(0, 0);
        o.sx(v0, o.w(s0) << 4);
        o.sd(s1, sp, 0x48);
        o.sd(s2, sp, 0x50);
        o.mov(s2, a1);
        o.sd(s3, sp, 0x58);
        o.mov(s3, a0);
        ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        o.sd(s4, sp, 0x60);
        o.sd(s5, sp, 0x68);
        o.mov(s5, sp);
        o.sd(fp, sp, 0x70);
        o.mov(fp, sp);
        o.sd(ra, sp, 0x78);
        o.subu(sp, sp, v0);
        o.cond(FPU_C_EQ_S(ctx->f[20], ctx->f[1]));
        o.mov(s1, sp);
        o.addiu(s4, v1, 1);
        o.subu(sp, sp, v0);
        auto keys = [&](uint32_t ret) { o.call(kKeys, ret); };
        if (o.c1())
        {
            o.mov(a2, v1);
            o.mov(a3, s0);
            keys(0x010AD22Cu);
            o.mov(sp, s5);
            goto end;
        }
        o.lui(at, 0x3F00u);
        o.mtc1(0, at);
        o.cond(FPU_C_OLT_S(ctx->f[20], ctx->f[0]));
        o.mov(a2, v1);
        if (!o.c1())
        {
            // frac >= 0.5: B x frac + A' x (1 - frac)
            o.mov(a0, s1);
            o.mov(a3, s0);
            keys(0x010AD258u);
            o.mov(a1, s2);
            o.mov(a2, s4);
            o.mov(a3, s0);
            o.mov(a0, sp);
            keys(0x010AD26Cu);
            o.set(a2, 0u);
            o.mov(a3, sp);
            goto test2;
        loop2:
            o.addu(a0, v0, s1);
            o.addu(a1, v0, s3);
            o.lq(v1, a0, 0);
            o.addu(a0, v0, a3);
            o.sq(v1, fp, 0);
            o.lqc2(14, a0, 0);
            o.lqc2(15, fp, 0);
            { __m128 res = PS2_VMUL(ctx->vu0_vf[14], ctx->vu0_vf[15]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            ctx->r[v0] = _mm_castps_si128(ctx->vu0_vf[15]);
            o.mtc1(0, v0);
            o.swc1(0, fp, 0x14);
            o.lw(v0, fp, 0x14);
            if (o.s(v0) < 0)
            {
                o.lui(at, 0xBF80u);
                o.mtc1(0, at);
                o.mfc1(v0, 0);
                o.lqc2(5, fp, 0);
                o.qmtc2(6, v0);
                { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
                o.sqc2(5, fp, 0);
            }
            o.mfc1(t0, 20);
            o.qmtc2(7, t0);
            o.lqc2(5, a0, 0);
            o.lqc2(6, fp, 0);
            { __m128 res = PS2_VSUB_K(1, 0, ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL_K(0, 1, ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
            o.sqc2(9, a1, 0);
            o.addiu(a2, a2, 1);
        test2:
            {
                o.set(v0, static_cast<int64_t>(o.g(a2)) < static_cast<int64_t>(o.g(s0)) ? 1u : 0u);
                const bool more = o.g(v0) != 0u;
                o.sx(v0, o.w(a2) << 4);
                if (more)
                    goto loop2;
            }
            o.mov(sp, s5);
            goto end;
        }
        // frac < 0.5: A x (1 - frac) + B' x frac
        o.mov(a0, s1);
        o.mov(a3, s0);
        keys(0x010AD284u);
        o.mov(a1, s2);
        o.mov(a3, s0);
        o.mov(a0, sp);
        o.mov(a2, s4);
        keys(0x010AD298u);
        o.lui(at, 0x3F80u);
        o.mtc1(0, at);
        o.mov(t2, sp);
        o.set(a3, 0u);
        {
            const bool none = o.s(s0) <= 0;
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
            if (none)
            {
                o.mov(sp, s5);
                goto end;
            }
        }
        o.lui(t1, 0xBF80u);
        o.mov(a2, fp);
        o.sx(v0, o.w(a3) << 4);
        for (;;)
        {
            o.addu(a0, v0, t2);
            o.addu(a1, v0, s3);
            o.lq(v1, a0, 0);
            o.addu(a0, v0, s1);
            o.sq(v1, fp, 0);
            o.lqc2(14, a0, 0);
            o.lqc2(15, fp, 0);
            { __m128 res = PS2_VMUL(ctx->vu0_vf[14], ctx->vu0_vf[15]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[15], ctx->vu0_vf[15], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
            ctx->r[v0] = _mm_castps_si128(ctx->vu0_vf[15]);
            o.mtc1(1, v0);
            o.swc1(1, fp, 0x10);
            o.lw(v0, fp, 0x10);
            if (o.s(v0) < 0)
            {
                o.lqc2(5, a2, 0);
                o.qmtc2(6, t1);
                { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
                o.sqc2(5, a2, 0);
            }
            o.mfc1(t0, 0);
            o.qmtc2(7, t0);
            o.lqc2(5, a0, 0);
            o.lqc2(6, fp, 0);
            { __m128 res = PS2_VSUB_K(1, 0, ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL_K(0, 1, ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
            o.sqc2(9, a1, 0);
            o.addiu(a3, a3, 1);
            o.set(v0, static_cast<int64_t>(o.g(a3)) < static_cast<int64_t>(o.g(s0)) ? 1u : 0u);
            const bool more = o.g(v0) != 0u;
            o.sx(v0, o.w(a3) << 4);
            if (!more)
                break;
        }
        o.mov(sp, s5);
    end:
        o.mov(sp, fp);
        o.ld(s0, sp, 0x40);
        o.ld(s1, sp, 0x48);
        o.ld(s2, sp, 0x50);
        o.ld(s3, sp, 0x58);
        o.ld(s4, sp, 0x60);
        o.ld(s5, sp, 0x68);
        o.ld(fp, sp, 0x70);
        o.ld(ra, sp, 0x78);
        o.lwc1(20, sp, 0x80);
        o.addiu(sp, sp, 0x90);
        o.ret();
    }

    // ---- getMotionFloatFrameWithLimitCaribration (0x10b7158) ----------------------------------------------------------
    inline void limitFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0x10);
        o.sd(ra, sp, 0);
        o.lh(v0, a1, 4);
        o.mtc1(0, v0);
        o.cvtsw(0, 0);
        o.cond(FPU_C_OLE_S(ctx->f[0], ctx->f[12]));
        o.mov(a3, a2);
        o.ld(ra, sp, 0);
        if (o.c1())
        {
            o.mov(a2, v0);
            o.addiu(sp, sp, 0x10);
            return o.tail(kKeys);
        }
        o.addiu(sp, sp, 0x10);
        o.tail(kFloatFrame);
    }

    // ---- GetMotionFloatFrame (0x10b4fd8) ------------------------------------------------------------------------------
    inline void motionFloatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0x30);
        o.lui(v0, 3u);
        o.sd(s1, sp, 8);
        o.mov(s1, a2);
        o.sd(s2, sp, 0x10);
        o.mov(s2, a0);
        o.swc1(20, sp, 0x20);
        o.sd(s0, sp, 0);
        o.sd(ra, sp, 0x18);
        ctx->f[20] = ctx->f[12];
        if (!typeWalk(o, a3, 0x010B5028u, 0x010B502Cu, 0x010B503Cu, 0x010B5044u, false))
        {
            // another type: a blend's frame (manager_sub_010B4AE8) or nothing
            o.lui(v0, 3u);
            o.set(v0, o.g(v0) | 0xFFFFu);
            if (!typeWalk(o, a3, 0x010B5188u, 0x010B518Cu, 0x010B519Cu, 0x010B51A4u, false))
            {
                o.ld(s0, sp, 0);
                goto out;
            }
            o.lui(v0, 3u);
            o.set(v0, o.g(v0) | 0xFFFFu);
            o.set(v0, o.g(a3) & o.g(v0));
            {
                const bool z = o.g(v0) == 0u;
                o.subu(v0, a1, v0);
                if (!z)
                    o.lw(a0, v0, 0);
                else
                    o.set(a0, 0u);
            }
            o.lui(v0, o.hiImm(0x010B51D8u) >> 16);
            o.set(a1, 0u);
            if (o.g(a0) != 0u)
            {
                o.lw(v1, v0, o.loImm(0x010B51DCu));
                const bool eq = o.g(a0) == o.g(v1);
                o.set(v0, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(o.w(a3) >> 18))));
                if (!eq)
                {
                    o.lw(a1, a0, 8);
                    o.set(v0, o.g(v0) & 0xFFFu);
                    o.lw(a0, a0, 0x10);
                    o.lw(v1, a1, 0xC);
                    o.mult(v0, v0, v1);
                    o.addu(a1, a0, v0);
                }
            }
            o.mov(a0, s2);
            ctx->f[12] = ctx->f[20];
            o.mov(a2, s1);
            o.call(kBlendFrame, 0x010B521Cu);
            o.ld(s0, sp, 0);
        out:
            o.ld(s1, sp, 8);
            o.ld(s2, sp, 0x10);
            o.ld(ra, sp, 0x18);
            o.lwc1(20, sp, 0x20);
            o.addiu(sp, sp, 0x30);
            return o.ret();
        }
        o.lui(v0, 3u);
        o.set(v0, o.g(v0) | 0xFFFFu);
        elementWalk(o, a3, 0x010B5070u, 0x010B5074u, s0, true);
        o.lw(v0, s0, 0xC);
        o.set(v1, 1u);
        if (o.g(v0) == 0u)
        {
            recover(o, s0, 0x010B50B8u);
            o.lw(v0, s0, 0xC);
            o.set(v1, 1u);
        }
        o.lw(a1, v0, 0x20);
        o.lh(v0, a1, 4);
        o.lw(a2, s1, 4);
        if (o.g(v0) == o.g(v1))
        {
            o.cvtws(0, 20);
            o.mfc1(v0, 0);
        }
        else
        {
            o.addiu(v0, v0, -1);
            o.mtc1(0, v0);
            o.cvtsw(0, 0);
            ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[0]);
            o.cvtws(1, 0);
            o.mfc1(v1, 1);
            o.mult(v0, v0, v1);
        }
        o.mtc1(0, v0);
        o.cvtsw(0, 0);
        ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->f[0] = 0.0f;
        o.cond(FPU_C_EQ_S(ctx->f[12], ctx->f[0]));
        o.mov(a0, s2);
        if (o.c1())
        {
            o.cond(FPU_C_OLT_S(ctx->f[0], ctx->f[20]));
            if (!o.c1())
            {
                o.ld(s2, sp, 0x10);
                goto tail;
            }
            o.lh(v0, a1, 4);
            o.addiu(v0, v0, -1);
            o.mtc1(12, v0);
            o.cvtsw(12, 12);
            o.mov(a0, s2);
        }
        o.ld(s2, sp, 0x10);
    tail:
        o.ld(s0, sp, 0);
        o.ld(s1, sp, 8);
        o.ld(ra, sp, 0x18);
        o.lwc1(20, sp, 0x20);
        o.addiu(sp, sp, 0x30);
        o.tail(kFloatFrame);
    }

    // ---- the channels' keys at an integer frame: GetMotionIntFrame's body after its walk (s3 the header, s1 the frame,
    // s2 the count, s4 out) and manager_sub_010B81F8 (the same loops, its frame 0xf0 with s5-s7). ---------------------
    // `kf` the key loop's ra, objRa1 / objRa2 the object animation's; `big`: 010B81F8's register use (s1 count, s2 frame).
    inline void keysBody(const Op &o, bool big)
    {
        R5900Context *const ctx = o.ctx;
        const int cnt = big ? s1 : s2, frm = big ? s2 : s1;
        o.lw(v1, s3, 8);
        if (o.g(v1) != 0u)
        {
            o.lw(a0, s3, 0x14);
            {
                const bool eq = o.g(cnt) == o.g(a0);
                o.set(v0, static_cast<int64_t>(o.g(a0)) < static_cast<int64_t>(o.g(cnt)) ? 1u : 0u);
                if (!eq && o.g(v0) != 0u)
                    ctx->r[cnt] = ctx->r[a0]; // movn: all 128 bits
            }
            {
                const bool none = o.s(cnt) <= 0;
                o.set(s0, 0u);
                if (none)
                    return;
            }
            o.lw(a1, s3, 0x10);
            for (;;)
            {
                o.sx(v0, o.w(s0) << 2);
                o.addu(v1, v1, s0);
                o.sx(a0, o.w(s0) << 4);
                o.addu(v0, v0, a1);
                o.lbu(a1, v1, 0);
                o.lw(a2, v0, 0);
                o.addu(a0, s4, a0);
                o.mov(a3, frm);
                o.addiu(s0, s0, 1);
                o.callCurve(big ? 0x010B8290u : 0x010B3FF8u);
                o.set(v1, static_cast<int64_t>(o.g(s0)) < static_cast<int64_t>(o.g(cnt)) ? 1u : 0u);
                if (o.g(v1) == 0u)
                    return;
                o.lw(v1, s3, 8);
                o.lw(a1, s3, 0x10);
            }
        }
        // the object animation
        {
            const bool none = o.s(cnt) <= 0;
            o.set(s0, 0u);
            if (none)
                return;
        }
        o.mtc1(20, frm);
        o.cvtsw(20, 20);
        if (big)
        {
            o.mov(s2, s4);
            o.addiu(s7, sp, 0x10);
            o.addiu(s6, sp, 0x20);
            o.addiu(s5, sp, 0x30);
            o.addiu(s4, sp, 0x40);
            for (;;)
            {
                o.mov(a2, s0);
                o.addiu(s0, s0, 1);
                ctx->f[12] = ctx->f[20];
                ctx->f[13] = ctx->f[20];
                o.mov(a0, s4);
                o.mov(a1, s3);
                o.call(kObjFrame, 0x010B82ECu);
                o.mov(a0, s4);
                o.mov(a1, sp);
                o.mov(a2, s7);
                o.mov(a3, s6);
                o.mov(t0, s5);
                o.call(kObjTrs, 0x010B8304u);
                o.set(v1, static_cast<int64_t>(o.g(s0)) < static_cast<int64_t>(o.g(s1)) ? 1u : 0u);
                o.lq(v0, sp, 0x10);
                o.sq(v0, s2, 0);
                const bool more = o.g(v1) != 0u;
                o.addiu(s2, s2, 0x10);
                if (!more)
                    return;
            }
        }
        o.mov(s1, s4);
        for (;;)
        {
            o.addiu(a0, sp, 0x40);
            o.mov(a2, s0);
            o.mov(a1, s3);
            ctx->f[12] = ctx->f[20];
            ctx->f[13] = ctx->f[20];
            o.addiu(s0, s0, 1);
            o.call(kObjFrame, 0x010B4044u);
            o.addiu(a0, sp, 0x40);
            o.mov(a1, sp);
            o.addiu(a2, sp, 0x10);
            o.addiu(a3, sp, 0x20);
            o.addiu(t0, sp, 0x30);
            o.call(kObjTrs, 0x010B405Cu);
            o.set(v1, static_cast<int64_t>(o.g(s0)) < static_cast<int64_t>(o.g(s2)) ? 1u : 0u);
            o.lq(v0, sp, 0x10);
            o.sq(v0, s1, 0);
            const bool more = o.g(v1) != 0u;
            o.addiu(s1, s1, 0x10);
            if (!more)
                return;
        }
    }

    // ---- GetMotionIntFrame (0x10b3e98) --------------------------------------------------------------------------------
    inline void intFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0xE0);
        o.lui(v0, 3u);
        o.sd(s1, sp, 0xA8);
        o.mov(s1, a2);
        o.sd(s2, sp, 0xB0);
        o.mov(s2, a3);
        o.sd(s4, sp, 0xC0);
        o.sd(s0, sp, 0xA0);
        o.set(v0, o.g(v0) | 0xFFFFu);
        o.sd(s3, sp, 0xB8);
        o.sd(ra, sp, 0xC8);
        o.swc1(20, sp, 0xD0);
        // (typeWalk with t0; s4 = a0 in the first beqz's slot)
        o.lw(t0, a1, 0);
        o.set(v0, o.g(t0) & o.g(v0));
        {
            const bool z = o.g(v0) == 0u;
            o.mov(s4, a0);
            if (!z)
            {
                o.subu(v0, a1, v0);
                o.lw(a0, v0, 0);
            }
            else
                o.set(a0, 0u);
        }
        o.lui(v1, o.hiImm(0x010B3EF0u) >> 16);
        if (o.g(a0) != 0u)
        {
            o.lw(v0, v1, o.loImm(0x010B3EF4u));
            const bool ne = o.g(a0) != o.g(v0);
            o.mov(a2, a0);
            if (!ne)
                o.set(a2, 0u);
        }
        else
            o.set(a2, 0u);
        o.lui(v0, o.hiImm(0x010B3F04u) >> 16);
        o.lw(v1, a2, 8);
        o.addiu(v0, v0, o.loImm(0x010B3F0Cu));
        if (o.g(v1) != o.g(v0))
        {
            o.ld(s0, sp, 0xA0);
            goto out;
        }
        o.lui(v0, 3u);
        o.set(v0, o.g(v0) | 0xFFFFu);
        elementWalk(o, t0, 0x010B3F40u, 0x010B3F44u, s0, true);
        o.lw(v0, s0, 0xC);
        if (o.g(v0) != 0u)
            o.lw(s3, v0, 0x20);
        else
        {
            recover(o, s0, 0x010B3F88u);
            o.lw(v0, s0, 0xC);
            o.lw(s3, v0, 0x20);
        }
        keysBody(o, false);
        o.ld(s0, sp, 0xA0);
    out:
        o.ld(s1, sp, 0xA8);
        o.ld(s2, sp, 0xB0);
        o.ld(s3, sp, 0xB8);
        o.ld(s4, sp, 0xC0);
        o.ld(ra, sp, 0xC8);
        o.lwc1(20, sp, 0xD0);
        o.addiu(sp, sp, 0xE0);
        o.ret();
    }

    // ---- manager_sub_010B81F8 (0x10b81f8): a0 out, a1 the header, a2 the frame, a3 the count ---------------------------
    inline void motionKeys(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0xF0);
        o.sd(s1, sp, 0xA8);
        o.mov(s1, a3);
        o.sd(s2, sp, 0xB0);
        o.mov(s2, a2);
        o.sd(s3, sp, 0xB8);
        o.mov(s3, a1);
        o.sd(s4, sp, 0xC0);
        o.sd(s0, sp, 0xA0);
        o.sd(s5, sp, 0xC8);
        o.sd(s6, sp, 0xD0);
        o.sd(s7, sp, 0xD8);
        o.sd(ra, sp, 0xE0);
        o.swc1(20, sp, 0xE8);
        o.mov(s4, a0);
        keysBody(o, true);
        o.ld(s0, sp, 0xA0);
        o.ld(s1, sp, 0xA8);
        o.ld(s2, sp, 0xB0);
        o.ld(s3, sp, 0xB8);
        o.ld(s4, sp, 0xC0);
        o.ld(s5, sp, 0xC8);
        o.ld(s6, sp, 0xD0);
        o.ld(s7, sp, 0xD8);
        o.ld(ra, sp, 0xE0);
        o.lwc1(20, sp, 0xE8);
        o.addiu(sp, sp, 0xF0);
        o.ret();
    }

    // ---- GetMotionRootIntFrame (0x10b4098): a0 out, a1 the handle, a2 the frame ---------------------------------------
    inline void rootIntFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0x20);
        o.lui(v0, 3u);
        o.sd(s1, sp, 8);
        o.mov(s1, a0);
        o.sd(s2, sp, 0x10);
        o.sd(s0, sp, 0);
        o.set(v0, o.g(v0) | 0xFFFFu);
        o.sd(ra, sp, 0x18);
        // (typeWalk: s2 = a2 in the first beqz's slot)
        o.lw(a3, a1, 0);
        o.set(v0, o.g(a3) & o.g(v0));
        {
            const bool z = o.g(v0) == 0u;
            o.mov(s2, a2);
            if (!z)
            {
                o.subu(v0, a1, v0);
                o.lw(a0, v0, 0);
            }
            else
                o.set(a0, 0u);
        }
        o.lui(v1, o.hiImm(0x010B40E0u) >> 16);
        if (o.g(a0) != 0u)
        {
            o.lw(v0, v1, o.loImm(0x010B40E4u));
            const bool ne = o.g(a0) != o.g(v0);
            o.mov(a2, a0);
            if (!ne)
                o.set(a2, 0u);
        }
        else
            o.set(a2, 0u);
        o.lui(v0, o.hiImm(0x010B40F4u) >> 16);
        o.lw(v1, a2, 8);
        o.addiu(v0, v0, o.loImm(0x010B40FCu));
        if (o.g(v1) != o.g(v0))
        {
            // a blend: its base motion's key
            o.lui(v0, 3u);
            o.set(v0, o.g(v0) | 0xFFFFu);
            if (!typeWalk(o, a3, 0x010B41C0u, 0x010B41C4u, 0x010B41D4u, 0x010B41DCu, true))
            {
                o.ld(s0, sp, 0);
                goto out;
            }
            o.ld(s0, sp, 0);
            o.mov(a0, a1);
            o.call(kBlendBase, 0x010B41F0u);
            o.mov(a0, s1);
            o.mov(a1, v0);
            o.mov(a2, s2);
            o.call(kRootInt, 0x010B4200u);
            o.ld(s0, sp, 0);
        out:
            o.ld(s1, sp, 8);
            o.ld(s2, sp, 0x10);
            o.ld(ra, sp, 0x18);
            o.addiu(sp, sp, 0x20);
            return o.ret();
        }
        o.lui(v0, 3u);
        o.set(v0, o.g(v0) | 0xFFFFu);
        elementWalk(o, a3, 0x010B4128u, 0x010B412Cu, s0, true);
        o.lw(v0, s0, 0xC);
        if (o.g(v0) != 0u)
            o.mov(a0, s1);
        else
        {
            recover(o, s0, 0x010B4170u);
            o.lw(v0, s0, 0xC);
            o.mov(a0, s1);
        }
        o.mov(a2, s2);
        o.ld(s2, sp, 0x10);
        o.lw(a1, v0, 0x20);
        o.ld(s0, sp, 0);
        o.ld(s1, sp, 8);
        o.ld(ra, sp, 0x18);
        o.addiu(sp, sp, 0x20);
        o.tail(kRootKey);
    }

    // ---- GetMotionRootFloatFrame (0x10b4478): a0 out, a1 the handle, f12 the frame -------------------------------------
    inline void rootFloatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0x50);
        o.lui(v0, 3u);
        o.sd(s2, sp, 0x30);
        o.mov(s2, a0);
        o.swc1(20, sp, 0x40);
        o.sd(s0, sp, 0x20);
        o.set(v0, o.g(v0) | 0xFFFFu);
        o.sd(s1, sp, 0x28);
        o.sd(ra, sp, 0x38);
        // (typeWalk: mov.s f20, f12 in the first beqz's slot)
        o.lw(a3, a1, 0);
        o.set(v0, o.g(a3) & o.g(v0));
        {
            const bool z = o.g(v0) == 0u;
            ctx->f[20] = ctx->f[12];
            if (!z)
            {
                o.subu(v0, a1, v0);
                o.lw(a0, v0, 0);
            }
            else
                o.set(a0, 0u);
        }
        o.lui(v1, o.hiImm(0x010B44C0u) >> 16);
        if (o.g(a0) != 0u)
        {
            o.lw(v0, v1, o.loImm(0x010B44C4u));
            const bool ne = o.g(a0) != o.g(v0);
            o.mov(a2, a0);
            if (!ne)
                o.set(a2, 0u);
        }
        else
            o.set(a2, 0u);
        o.lui(v0, o.hiImm(0x010B44D4u) >> 16);
        o.lw(v1, a2, 8);
        o.addiu(v0, v0, o.loImm(0x010B44DCu));
        if (o.g(v1) != o.g(v0))
        {
            o.lui(v0, 3u);
            o.set(v0, o.g(v0) | 0xFFFFu);
            if (!typeWalk(o, a3, 0x010B4608u, 0x010B460Cu, 0x010B461Cu, 0x010B4624u, true))
            {
                o.ld(s0, sp, 0x20);
                goto out;
            }
            o.ld(s0, sp, 0x20);
            o.mov(a0, a1);
            o.call(kBlendBase, 0x010B4638u);
            o.mov(a0, s2);
            o.mov(a1, v0);
            ctx->f[12] = ctx->f[20];
            o.call(kRootFloat, 0x010B4648u);
            o.ld(s0, sp, 0x20);
            goto out;
        }
        o.lui(v0, 3u);
        o.set(v0, o.g(v0) | 0xFFFFu);
        elementWalk(o, a3, 0x010B4508u, 0x010B450Cu, s0, true);
        o.lw(v0, s0, 0xC);
        if (o.g(v0) == 0u)
            recover(o, s0, 0x010B4550u);
        o.cvtws(0, 20);
        o.mfc1(a2, 0);
        o.lw(v0, s0, 0xC);
        ctx->f[1] = 0.0f;
        o.lw(s0, v0, 0x20);
        o.mtc1(0, a2);
        o.cvtsw(0, 0);
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        o.cond(FPU_C_EQ_S(ctx->f[20], ctx->f[1]));
        o.addiu(s1, a2, 1);
        if (o.c1())
        {
            o.mov(a1, s0);
            o.mov(a0, s2);
            o.call(kRootKey, 0x010B4590u);
        }
        else
        {
            o.mov(a0, sp);
            o.mov(a1, s0);
            o.call(kRootKey, 0x010B45A4u);
            o.mov(a1, s0);
            o.mov(a2, s1);
            o.addiu(a0, sp, 0x10);
            o.call(kRootKey, 0x010B45B4u);
            o.addiu(v0, sp, 0x10);
            o.mfc1(t0, 20);
            o.qmtc2(7, t0);
            o.lqc2(5, v0, 0);
            o.lqc2(6, sp, 0);
            { __m128 res = PS2_VSUB_K(1, 0, ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL_K(0, 1, ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
            o.sqc2(5, s2, 0);
        }
        o.lui(at, 0x3F80u);
        o.mtc1(0, at);
        o.swc1(0, s2, 0xC);
        o.ld(s0, sp, 0x20);
    out:
        o.ld(s1, sp, 0x28);
        o.ld(s2, sp, 0x30);
        o.ld(ra, sp, 0x38);
        o.lwc1(20, sp, 0x40);
        o.addiu(sp, sp, 0x50);
        o.ret();
    }

    // ---- GetMotionRootInfo (0x10b67a8): a0 the frame's key (in / out), a1 out, a2 the handle, f12 / f13 the two frames, f14
    // the scale ---------------------------------------------------------------------------------------------------------
    inline void rootInfo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0x90);
        o.sd(s1, sp, 0x58);
        o.mov(s1, a2);
        o.sd(s0, sp, 0x50);
        o.mov(s0, a1);
        o.mov(a1, s1);
        o.sd(s2, sp, 0x60);
        o.swc1(22, sp, 0x80);
        ctx->f[22] = ctx->f[14];
        o.swc1(21, sp, 0x78);
        ctx->f[21] = ctx->f[12];
        o.swc1(20, sp, 0x70);
        ctx->f[20] = ctx->f[13];
        o.sd(ra, sp, 0x68);
        o.mov(s2, a0);
        o.call(kRootFloat, 0x010B67E8u);
        o.mov(a1, s1);
        o.mov(a0, sp);
        ctx->f[12] = ctx->f[20];
        o.call(kRootFloat, 0x010B67F8u);
        o.mov(a1, s1);
        o.cond(FPU_C_OLE_S(ctx->f[20], ctx->f[21]));
        o.addiu(a0, sp, 0x10);
        o.set(a2, 0u);
        if (o.c1())
        {
            o.lqc2(5, s2, 0);
            o.lqc2(6, sp, 0);
            { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
            o.sqc2(5, s0, 0);
        }
        else
        {
            o.call(kRootInt, 0x010B6830u);
            o.mov(a0, s1);
            o.call(kFrames, 0x010B6838u);
            o.mov(a1, s1);
            o.addiu(a0, sp, 0x20);
            o.mov(a2, v0);
            o.call(kRootInt, 0x010B6848u);
            o.addiu(a0, sp, 0x30);
            o.addiu(v1, sp, 0x20);
            o.lqc2(5, v1, 0);
            o.lqc2(6, sp, 0);
            { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            o.sqc2(7, a0, 0);
            o.addiu(v0, sp, 0x40);
            o.addiu(v1, sp, 0x10);
            o.lqc2(5, s2, 0);
            o.lqc2(6, v1, 0);
            { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            o.sqc2(7, v0, 0);
            o.lqc2(5, a0, 0);
            o.lqc2(6, v0, 0);
            { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            o.sqc2(7, s0, 0);
        }
        o.mfc1(v0, 22);
        o.lqc2(5, s0, 0);
        o.qmtc2(6, v0);
        { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
        o.sqc2(5, s0, 0);
        o.sw(0, s0, 0xC);
        o.ld(s1, sp, 0x58);
        o.ld(s0, sp, 0x50);
        o.ld(s2, sp, 0x60);
        o.ld(ra, sp, 0x68);
        o.lwc1(22, sp, 0x80);
        o.lwc1(21, sp, 0x78);
        o.lwc1(20, sp, 0x70);
        o.addiu(sp, sp, 0x90);
        o.ret();
    }
    // ---- manager_sub_010BC4F0 (0x10bc4f0): a character's option nodes (a0 the character) ------------------------------
    // For each of the motion's option nodes (+0x358 -> +0x20 the count, +0x24 the records 0x40 each): the node's physical
    // id (GetOptionNodePhysicalNodeId on the current motion +0x1c0 -> +0x50), its position / quaternion at the frame
    // (GetMotionOptionNodeFloatFrame) or the record's rest pose and the boot ELF's identity (0x1e0fe0, relocated) when it has
    // none; the sub geometries (+0x52e; the hit node's when +0xd90 is 2 and +0xd20 or +0x734 < 1), the position scaled by
    // the character's +0x90; the boolean info's three bytes cleared, then filled from a version >= 5 motion's node
    // (GetMotionVersion, GetMotionOptionNodePhysicalId, GetMotionOptionNodeBooleanInfoFloatFrame).
    inline void optionNodes(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Op o{rdram, ctx, runtime};
        o.addiu(sp, sp, -0x70);
        o.sd(s1, sp, 0x28);
        o.mov(s1, a0);
        o.sd(s0, sp, 0x20);
        o.sd(s2, sp, 0x30);
        o.sd(s3, sp, 0x38);
        o.sd(s4, sp, 0x40);
        o.sd(s5, sp, 0x48);
        o.sd(s6, sp, 0x50);
        o.sd(s7, sp, 0x58);
        o.sd(fp, sp, 0x60);
        o.sd(ra, sp, 0x68);
        o.sw(0, sp, 0x10);
        o.lw(a0, s1, 0x358);
        o.lw(v1, sp, 0x10);
        if (o.g(a0) != 0u)
        {
            o.lw(v0, a0, 0x20);
            o.sw(v0, sp, 0x10);
        }
        o.lw(v1, sp, 0x10);
        o.set(s7, 0u);
        o.lw(s2, s1, 0x2F0);
        o.lw(s5, s1, 0x2EC);
        {
            const bool none = o.s(v1) <= 0;
            o.lw(s4, s1, 0x2FC);
            if (none)
                goto out;
        }
        o.addiu(v0, s1, 0x90);
        o.addiu(s6, s1, 0x1C0);
        o.sw(v0, sp, 0x14);
        goto first;
        for (;;)
        {
            o.lw(a0, s1, 0x358);
        first:
            o.lw(v1, a0, 0x24);
            o.sx(v0, o.w(s7) << 6);
            o.lw(s0, s6, 0);
            o.mov(fp, sp);
            o.addu(s3, v1, v0);
            o.sx(v0, 0xFFFFFFFFu);
            if (o.g(s0) != 0u)
            {
                o.addiu(a1, s0, 0x50);
                if (o.g(a1) != 0u)
                {
                    o.mov(a2, s7);
                    o.call(0x010C6710u, 0x010BC598u);
                }
            }
            {
                const bool neg = o.s(v0) < 0;
                o.mov(a2, fp);
                if (!neg)
                {
                    o.lwc1(12, s6, 8);
                    o.addiu(a3, s0, 0x50);
                    o.mov(t0, v0);
                    o.mov(a0, s5);
                    o.mov(a1, s2);
                    o.call(0x010B6650u, 0x010BC5B8u);
                }
                else
                {
                    o.lq(v1, s3, 0x20);
                    o.lui(a0, o.hiImm(0x010BC5C4u) >> 16);
                    o.addiu(a0, a0, o.loImm(0x010BC5C8u));
                    o.sq(v1, s5, 0);
                    o.lq(v0, s3, 0x10);
                    o.sq(v0, s2, 0);
                    o.lq(v1, a0, 0);
                    o.sq(v1, fp, 0);
                }
            }
            o.sx(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(o.w(s1) + 0x52Eu)))));
            {
                const bool z = o.g(v0) == 0u;
                o.mov(a0, s5);
                if (z)
                    goto scaled;
            }
            o.mov(a1, s2);
            o.mov(a2, s1);
            o.mov(a3, s7);
            o.call(0x010C6798u, 0x010BC5FCu);
            o.lbu(v1, s1, 0xD90);
            o.set(v0, 2u);
            if (o.g(v1) != o.g(v0))
            {
                o.lw(v1, sp, 0x14);
                goto scale;
            }
            o.lw(v0, s1, 0xD20);
            {
                const bool nz = o.g(v0) != 0u;
                o.mov(a0, s5);
                if (!nz)
                {
                    o.lwc1(1, s1, 0x734);
                    o.lui(at, 0x3F80u);
                    o.mtc1(0, at);
                    o.cond(FPU_C_OLT_S(ctx->f[1], ctx->f[0]));
                    const bool lt = o.c1();
                    o.lw(v1, sp, 0x14);
                    if (!lt)
                        goto scale;
                    o.mov(a0, s5);
                }
            }
            o.mov(a1, s2);
            o.mov(a2, s1);
            o.addiu(a3, s1, 0xD20);
            o.mov(t0, s7);
            o.call(0x010C3650u, 0x010BC648u);
        scaled:
            o.lw(v1, sp, 0x14);
        scale:
            o.lqc2(5, s2, 0);
            o.lqc2(6, v1, 0);
            { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
            o.sqc2(5, s2, 0);
            o.lw(v1, s6, 0);
            o.set(s0, 0u);
            o.lw(a0, s1, 0x358);
            o.addiu(v0, v1, 0x50);
            WRITE8(o.w(s4) + 2u, 0u);
            if (o.g(v1) != 0u)
                ctx->r[s0] = ctx->r[v0]; // movn: all 128 bits
            WRITE8(o.w(s4) + 1u, 0u);
            {
                const bool z = o.g(s0) == 0u;
                WRITE8(o.w(s4), 0u);
                if (z)
                    goto next;
            }
            o.lw(v0, a0, 0);
            if (o.s(v0) <= 0)
            {
                o.lw(v1, sp, 0x10);
                goto counted;
            }
            o.mov(a0, s0);
            o.call(0x010B39B0u, 0x010BC694u);
            o.set(v0, static_cast<int64_t>(o.g(v0)) < 5 ? 1u : 0u);
            {
                const bool old = o.g(v0) != 0u;
                o.lw(v1, sp, 0x10);
                if (old)
                    goto counted;
            }
            o.mov(a0, s0);
            o.mov(a1, s7);
            o.call(0x010B3810u, 0x010BC6ACu);
            {
                const bool neg = o.s(v0) < 0;
                o.mov(a1, s0);
                if (neg)
                    goto next;
            }
            o.lwc1(12, s6, 8);
            o.lwc1(13, s6, 0xC);
            o.mov(a2, v0);
            o.mov(a0, s4);
            o.call(0x010B3508u, 0x010BC6C8u);
        next:
            o.lw(v1, sp, 0x10);
        counted:
            o.addiu(s7, s7, 1);
            o.addiu(s2, s2, 0x10);
            o.addiu(s5, s5, 0x10);
            o.set(v0, static_cast<int64_t>(o.s(s7)) < static_cast<int64_t>(o.g(v1)) ? 1u : 0u);
            const bool more = o.g(v0) != 0u;
            o.addiu(s4, s4, 3);
            if (!more)
                break;
        }
    out:
        o.ld(s0, sp, 0x20);
        o.ld(s1, sp, 0x28);
        o.ld(s2, sp, 0x30);
        o.ld(s3, sp, 0x38);
        o.ld(s4, sp, 0x40);
        o.ld(s5, sp, 0x48);
        o.ld(s6, sp, 0x50);
        o.ld(s7, sp, 0x58);
        o.ld(fp, sp, 0x60);
        o.ld(ra, sp, 0x68);
        o.addiu(sp, sp, 0x70);
        o.ret();
    }
} // namespace motion_exact
