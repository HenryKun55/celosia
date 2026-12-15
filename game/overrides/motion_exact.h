// motion_exact.h (round NB17): the motion frames as their MIPS does them (docs/decomp_nb17.md), the exact bodies in the
// slots (decomp_motionframe.cpp). They replaced the recompiled functions and their lifted copies.
//
//   limitFrame      getMotionFloatFrameWithLimitCaribration (0x10b7158): a frame at or past the length takes the keys of frame n
//   motionFloatFrame GetMotionFloatFrame (0x10b4fd8): the handle's motion (plain: the frame wrapped into its length, a tail jump
//                   to floatFrame; a blend: manager_sub_010B4AE8)
//   rootIntFrame    GetMotionRootIntFrame (0x10b4098): manager_sub_010AD048's key (a blend: its base motion, again)
//   rootInfo        GetMotionRootInfo (0x10b67a8): the root's move between two frames (wrapped through the motion's end)
//
// Round NB24: the loops (GetMotionIntFrame, manager_sub_010B81F8, GetMotionFloatFrameNoCaribration, GetMotionRootFloatFrame,
// manager_sub_010BC4F0) are host functions on their own registers in motion_core.h; their bodies here are gone.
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
} // namespace motion_exact
