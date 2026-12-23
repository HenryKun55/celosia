// gb2_core.h (round GB2, docs/decomp_gb2.md): host natives for generated bodies that ran as PS2-generated C with no holder
// (tools/gb1_reach.py's "none" class: reached, no lifted copy, no native). Each one is a C++ function on host ints / floats that
// touches the guest context only at its entry (the argument registers), at a guest call and at its return.
//
// The contract (the MIPS ABI, what a caller can read), for every function here:
//   - memory above the entry sp, and every store the MIPS makes elsewhere, with the same values in the same order (a later load
//     of the function itself may read an earlier store: the order is kept wherever two accesses can meet);
//   - s0-s7 / gp / sp / fp / ra and f20-f31 as at the entry, pc = ra;
//   - the results the callers read (tools/nb_abi.py, docs/decomp_gb2.md per function): v0 / f0 as the MIPS leaves them;
//   - not written: the frame's saves below the entry sp, the scratch registers (at, v0 / v1 unless a result, a0-t9, hi / lo,
//     hi1 / lo1, f0-f19 unless a result, fcr31's condition) - except, before each guest call, the registers the MIPS sets there
//     (arguments, ra, sp), so a callee sees what it saw.
// Floats: the EE FPU operations through the runtime's FPU_* macros (the generated code's, bit for bit) in the MIPS's order.
// Proven by tools/gb2_check.py (the generated bodies of build/agent-scratch/x1/runner against these, >= 20 000 random cases each,
// every branch way of the generated body walked, mutants caught).
//
//   moddi3          ps2___moddi3 (0x123a18): libgcc's signed 64-bit remainder (v0 = a0 % a1, the dividend's sign); a1 == 0 runs
//                   libgcc's path (the `break 7` of its 1 / d0, then the remainder by 0xffffffff the EE's divu leaves)
//   spriteTexFast   spriteTexFast (0x1c5548): one textured sprite as GS register pairs into the display list (*0x1e11a4: +0xc the
//                   write pointer, +0x1c "closed"), or, when *0x1e11a8 is set and the width is over 64 texels' strips, the sprite
//                   cut into 64-pixel columns (the texture cache's page width)
//   horseRidingControl<entry, class getter, control, flag>  nico_ChangePlayerHorseRidingControlWith{ParentObj,VCol,HCol}
//                   (0x13b6d00 / 0x13b6dd8 / 0x13b6eb0): the player's riding control taken from the horse's layout / character class
//   resetHorseRiding  nico_ResetPlayerHorseRidingControlAndContinueMotionCurrentSpeed (0x13b65d0)
//   parentLayoutObj, createSubLinkObj, execEff, sequenceKickParticle, sequenceKickSE, spriteDraw, scrSetLWSGeometryWithZY,
//   modelSetSurface, createGeoDispObj: the layout / effect / sprite / model glue of the same names (each one's comment below)
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef GB2_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace gb2
{
#ifdef GB2_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stub
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29, ra = 31 };

    PS2_FORCE_INLINE int64_t sx(uint32_t v) { return static_cast<int64_t>(static_cast<int32_t>(v)); }
    // a 32-bit result sign-extended to 64 bits, then shifted left as a 64-bit register (dsll / dsll32)
    PS2_FORCE_INLINE uint64_t sl(uint32_t v, int n) { return static_cast<uint64_t>(sx(v)) << n; }

    // Guest memory and the context (only at the entry, a guest call and the return).
    struct Guest
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        uint32_t sp0 = GPR_U32(ctx, sp); // the entry sp / ra (a guest call changes the context's)
        uint64_t ra0 = GPR_U64(ctx, ra);
        PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return READ32(a); }
        PS2_FORCE_INLINE uint32_t u8(uint32_t a) const { return READ8(a); }
        PS2_FORCE_INLINE void put32(uint32_t a, uint32_t v) const { WRITE32(a, v); }
        PS2_FORCE_INLINE void put64(uint32_t a, uint64_t v) const { WRITE64(a, v); }
        PS2_FORCE_INLINE uint64_t u64(uint32_t a) const { return READ64(a); }
        PS2_FORCE_INLINE uint32_t u8x(uint32_t a) const { return READ8(a); }
        PS2_FORCE_INLINE __m128i q(uint32_t a) const { return READ128(a); }       // lq (the address's low 4 bits dropped)
        PS2_FORCE_INLINE void putq(uint32_t a, __m128i v) const { WRITE128(a, v); } // sq
        PS2_FORCE_INLINE uint32_t reg(int r) const { return GPR_U32(ctx, r); }
        PS2_FORCE_INLINE uint64_t reg64(int r) const { return GPR_U64(ctx, r); }
        PS2_FORCE_INLINE void set64(int r, uint64_t v) const { SET_GPR_U64(ctx, r, v); }
        PS2_FORCE_INLINE void setf(int f, uint32_t bits) const { std::memcpy(&ctx->f[f], &bits, 4); }
        // A guest call: the arguments are in the context already; ra / sp as the MIPS has them at the jal. Returns v0.
        PS2_FORCE_INLINE uint64_t call(uint32_t target, uint32_t ret, uint32_t frame) const
        {
            callGuest(rdram, ctx, runtime, target, ret, frame);
            return GPR_U64(ctx, v0);
        }
        // A tail jump (`j` after the frame's pop): a guest call with the entry sp and ra; the callee returns to the caller.
        PS2_FORCE_INLINE void tail(uint32_t target) const
        {
            callGuest(rdram, ctx, runtime, target, static_cast<uint32_t>(ra0), sp0);
            ret();
        }
        // A loader-relocated lui / immediate pair (docs/nb1_linked.txt `*`: memory the loader allocates), read from its code words as
        // the generated code does.
        PS2_FORCE_INLINE uint32_t pair(uint32_t hi, uint32_t lo) const
        {
            return ((u32(hi) & 0xFFFFu) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(u32(lo) & 0xFFFFu)));
        }
        // The return: sp / ra as at the entry, pc = ra (the saved registers were never written).
        PS2_FORCE_INLINE void ret() const
        {
            SET_GPR_U32(ctx, sp, sp0);
            SET_GPR_U64(ctx, ra, ra0);
            ctx->pc = static_cast<uint32_t>(ra0);
        }
        // A `break 7` in a branch's delay slot (gcc's divide-by-zero check), as the generated code raises it.
        void brk(uint32_t at) const
        {
            ctx->pc = at;
            ctx->in_delay_slot = true;
            ctx->branch_pc = at - 4u;
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
        }
    };

    // ---------------------------------------------------------------------------------------------------------------- moddi3
    // libgcc's __udiv_qrnnd_c remainder of (n1:n0) / d for a normalized d (its top bit set), 32-bit words.
    PS2_FORCE_INLINE uint32_t qrnndRem(uint32_t n1, uint32_t n0, uint32_t d)
    {
        const uint32_t d1 = d >> 16, d0 = d & 0xFFFFu;
        uint32_t q1 = n1 / d1, r1 = n1 - q1 * d1;
        uint32_t m = q1 * d0;
        r1 = (r1 << 16) | (n0 >> 16);
        if (r1 < m)
        {
            r1 += d;
            if (r1 >= d && r1 < m)
                r1 += d;
        }
        r1 -= m;
        const uint32_t q0 = r1 / d1;
        uint32_t r0 = r1 - q0 * d1;
        m = q0 * d0;
        r0 = (r0 << 16) | (n0 & 0xFFFFu);
        if (r0 < m)
        {
            r0 += d;
            if (r0 >= d && r0 < m)
                r0 += d;
        }
        return r0 - m;
    }

    // ps2___moddi3 (0x123a18): v0 = a0 % a1 (64-bit, signed: the dividend's sign; INT64_MIN % -1 = 0).
    inline void moddi3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const int64_t a = static_cast<int64_t>(g.reg64(a0)), b = static_cast<int64_t>(g.reg64(a1));
        const uint64_t ua = a < 0 ? 0u - static_cast<uint64_t>(a) : static_cast<uint64_t>(a);
        uint64_t r;
        if (__builtin_expect(b != 0, 1))
        {
            const uint64_t ub = b < 0 ? 0u - static_cast<uint64_t>(b) : static_cast<uint64_t>(b);
            r = ua % ub;
        }
        else
        {
            // d == 0: libgcc's `d0 = 1 / d0` (the break, then the EE's quotient 0xffffffff), no normalization (count_leading_zeros 0),
            // n1 -= d0, then udiv_qrnnd's remainder.
            g.brk(0x00123B98u);
            const uint32_t d = 0xFFFFFFFFu;
            const uint32_t n1 = static_cast<uint32_t>(ua >> 32) - d, n0 = static_cast<uint32_t>(ua);
            r = qrnndRem(n1, n0, d);
        }
        g.set64(v0, a < 0 ? 0u - r : r);
        g.ret();
    }

    // ---------------------------------------------------------------------------------------------------------- spriteTexFast
    constexpr uint32_t kDl = 0x001E11A4u;    // the display list being written: +0xc its write pointer, +0x1c not 0 when closed
    constexpr uint32_t kStrips = 0x001E11A8u; // not 0: sprites wider than 64 texels are drawn in 64-pixel columns

    // Two GS words (data, register) into the display list unless it is closed. The list's pointer is read again before the second
    // word: the first store may have moved it.
    PS2_FORCE_INLINE void gsPair(const Guest &g, uint64_t data, uint64_t reg)
    {
        const uint32_t dl = g.u32(kDl);
        if (g.u32(dl + 0x1Cu) != 0u)
            return;
        uint32_t p = g.u32(dl + 0xCu);
        g.put64(p, data);
        g.put32(dl + 0xCu, p + 8u);
        const uint32_t wp = g.u32(kDl) + 0xCu;
        p = g.u32(wp);
        g.put64(p, reg);
        g.put32(wp, p + 8u);
    }

    // a0 x, a1 y, a2 width, a3 height (12.4 fixed point), t0 z, t1 the uv rectangle (u, v, du, dv: ints), t2 the colour (r, g, b, a),
    // t3 the PRIM's extra bits (<< 6 | SPRITE, textured, ...).
    inline void spriteTexFast(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t x = g.reg(a0), y = g.reg(a1), w = g.reg(a2), h = g.reg(a3);
        const uint64_t z = g.reg64(t0);
        const uint32_t uv = g.reg(t1), col = g.reg(t2), bits = g.reg(t3);
        const uint64_t prim = static_cast<uint64_t>(sx(bits << 6)) | 0x116u;
        const uint64_t zHi = static_cast<uint64_t>(static_cast<uint32_t>(z)) << 32;
        auto rgbaq = [&]() // RGBAQ with Q = 1.0
        {
            return static_cast<uint64_t>(sx(g.u32(col)) | static_cast<int64_t>(0x3F80000000000000ull)) |
                   sl(g.u32(col + 8u), 16) | sl(g.u32(col + 4u), 8) |
                   sl(g.u32(col + 0xCu), 24);
        };
        auto uv0 = [&]() { return static_cast<uint64_t>(sx(g.u32(uv) + 8u)) | sl(g.u32(uv + 4u) + 8u, 16); };
        auto uv1 = [&]()
        {
            const uint32_t u = g.u32(uv) + g.u32(uv + 8u), v = g.u32(uv + 4u) + g.u32(uv + 0xCu);
            return static_cast<uint64_t>(sx(u + 8u)) | sl(v + 8u, 16);
        };
        const int32_t tw = static_cast<int32_t>(w) >> 4; // the width in pixels
        if (g.u32(kStrips) == 0u || tw <= 64)
        {
            gsPair(g, prim, 0x00u);                      // PRIM
            gsPair(g, rgbaq(), 0x01u);                   // RGBAQ
            gsPair(g, uv0(), 0x03u);                     // UV
            gsPair(g, static_cast<uint64_t>(sx(x + 0x8000u)) | sl(y + 0x8000u, 16) | zHi, 0x04u); // XYZ2
            gsPair(g, uv1(), 0x03u);
            gsPair(g, static_cast<uint64_t>(sx(x + w + 0x8000u)) | sl(y + h + 0x8000u, 16) | zHi, 0x04u);
            g.ret();
            return;
        }
        // 64-pixel columns: a SCISSOR per column (x 64 i .. 64 i + 63, y 0 .. height - 1), the whole sprite in each, then the
        // scissor back to the whole width.
        const uint32_t part = (tw % 64) != 0 ? 1u : 0u;
        const int32_t th = static_cast<int32_t>(h) >> 4;
        gsPair(g, rgbaq(), 0x01u);
        gsPair(g, prim, 0x00u);
        const int32_t columns = static_cast<int32_t>((static_cast<uint32_t>(static_cast<int32_t>(w) >> 10)) + part);
        const uint64_t yMax = sl(static_cast<uint32_t>(th) - 1u, 48);
        if (columns > 0)
        {
            const uint64_t xy0 = static_cast<uint64_t>(sx(x + 0x8000u)) | sl(y + 0x8000u, 16);
            const uint64_t xy1 = static_cast<uint64_t>(sx(x + w + 0x8000u)) | sl(y + h + 0x8000u, 16);
            for (int32_t i = 0; i < columns; ++i)
            {
                const uint64_t x0 = static_cast<uint64_t>(sx(static_cast<uint32_t>(i) * 64u));
                const uint64_t x1 = sl(static_cast<uint32_t>(i + 1) * 64u - 1u, 16);
                gsPair(g, x0 | x1 | yMax, 0x40u); // SCISSOR_1
                gsPair(g, uv0(), 0x03u);
                gsPair(g, xy0 | zHi, 0x04u);
                gsPair(g, uv1(), 0x03u);
                gsPair(g, xy1 | zHi, 0x04u);
            }
        }
        gsPair(g, sl(static_cast<uint32_t>(tw) - 1u, 16) | yMax, 0x40u);
        g.ret();
    }

    // ------------------------------------------------------------------------------------------------- the horse-riding control
    // nico_ChangePlayerHorseRidingControlWith{ParentObj, VCol, HCol} (0x13b6d00 / 0x13b6dd8 / 0x13b6eb0): the player (a0) rides the
    // horse that one of its controls holds. The control: a class (GetLayoutClass / GetCharacterClass of the player) + `ctl`; it
    // holds a geometry pointer (+0) and is set when +`flag` is not 0. Then: the player's AI work, the horse object
    // (GetGeometryPointerObject of the control), the control messages both ways, the motion sync, the player parented to the horse,
    // the horse's riding status (nico_setHorseRidingStatusForHorse(horse, player, the sheet's +8, 0x1469670, 0.035)) and the AI
    // work's +0xd98 = 1. Every call site is at the same offset from the entry in the three functions.
    template <uint32_t kEntry, uint32_t kClass, uint32_t kCtl, uint32_t kFlag>
    inline void horseRidingControl(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x30u;
        const uint64_t player = g.reg64(a0);
        const uint32_t cls = static_cast<uint32_t>(g.call(kClass, kEntry + 0x20u, frame));
        const uint64_t ctl = static_cast<uint64_t>(sx(cls + kCtl));
        g.set64(a0, player);
        if (g.u32(cls + kFlag) == 0u)
            return g.ret();
        const uint32_t work = static_cast<uint32_t>(g.call(0x013CFAE8u, kEntry + 0x38u, frame)); // GetSCRCharaAIWorkPtr(player)
        g.set64(a0, ctl);
        const uint64_t horse = g.call(0x011329C0u, kEntry + 0x44u, frame); // GetGeometryPointerObject(ctl)
        g.set64(a0, player);
        g.set64(a1, horse);
        g.call(0x010CC9B8u, kEntry + 0x54u, frame); // SendCharaControlChangeMsg(player, horse)
        g.set64(a0, horse);
        g.set64(a2, ctl);
        g.set64(a1, player);
        g.call(0x010CCA08u, kEntry + 0x64u, frame); // SendCharaControlledChangeMsg(horse, player, ctl)
        g.set64(a0, player);
        g.set64(a1, horse);
        g.call(0x010CCAE8u, kEntry + 0x70u, frame); // SendCharaAddMotionSyncStartMsg(player, horse)
        g.set64(a0, ctl);
        const uint64_t geo = g.call(0x011329C0u, kEntry + 0x78u, frame);
        g.set64(a0, player);
        g.set64(a1, geo);
        g.set64(a2, 0x10000u);
        g.call(0x010CCB38u, kEntry + 0x88u, frame); // SendCharaNodeParentSetMsg(player, geo, 0x10000)
        const uint32_t sheet = g.u32(g.pair(kEntry + 0x88u, kEntry + 0x8Cu));
        g.set64(a3, 0x01469670u);
        g.setf(12, 0x3D0F5C28u); // 0.035f
        g.set64(a0, horse);
        g.set64(a2, static_cast<uint64_t>(sx(g.u32(sheet + 8u))));
        g.set64(a1, player);
        g.call(0x01396E48u, kEntry + 0xB4u, frame); // nico_setHorseRidingStatusForHorse
        g.set64(v0, 1u);
        g.put32(work + 0xD98u, 1u);
        g.ret();
    }

    // nico_ResetPlayerHorseRidingControlAndContinueMotionCurrentSpeed (0x13b65d0): the player (a0) leaves the horse it controls (its
    // character class +0x960): the control targets back to themselves (ChangeCharacterObjControlTarget(horse, horse),
    // ChangeCharacterObjControlledTarget(player, player, 0x118cf90, 0)), the horse class's sync mode reset, the horse's AI work
    // +0xd98 = 0, nico_resetHorseRidingStatusForHorse(player), then a tail jump to 0x10d32c0 (player).
    inline void resetHorseRiding(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x20u;
        const uint64_t player = g.reg64(a0);
        const uint32_t cls = static_cast<uint32_t>(g.call(0x010C0A70u, 0x013B65ECu, frame)); // GetCharacterClass(player)
        const uint64_t horse = static_cast<uint64_t>(sx(g.u32(cls + 0x960u)));
        g.set64(a0, horse);
        const uint64_t horseCls = g.call(0x010C0A70u, 0x013B65F8u, frame);
        g.set64(a0, horse);
        g.set64(a1, horse);
        g.call(0x010CBBB8u, 0x013B6608u, frame);
        g.set64(a1, player);
        g.set64(a2, 0x0118CF90u);
        g.set64(a3, 0u);
        g.set64(a0, player);
        g.call(0x010CBBE0u, 0x013B6620u, frame);
        g.set64(a0, horseCls);
        g.call(0x010C16A0u, 0x013B6628u, frame); // ResetCharacterClassSyncMode(horse class)
        g.set64(a0, horse);
        const uint32_t work = static_cast<uint32_t>(g.call(0x013CFAE8u, 0x013B6630u, frame)); // GetSCRCharaAIWorkPtr(horse)
        g.set64(a0, player);
        g.put32(work + 0xD98u, 0u);
        g.call(0x01396F68u, 0x013B663Cu, frame); // nico_resetHorseRidingStatusForHorse(player)
        g.set64(a0, player);
        g.tail(0x010D32C0u);
    }

    // ------------------------------------------------------------------------------------------------------- layout links
    // ParentLayoutObj (0x10f1ee0): layout object a0 becomes a child of geometry pointer a1. Its parent rotation in the parent's space
    // (GetGeometryPointerQuaternion(the frame's quaternion, a1), DivQuaternion(class + 0x60, *(class + 0x13c), the frame's)), the
    // parent pointer copied into the class (+0xc0), and its two-way link (+0x100) moved from the old parent's list to the new one's
    // (+0x10c of the parent's class) unless the parent object did not change; +0x124 (parented) set the first time. v0 = 0.
    inline void parentLayoutObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u; // the quaternion (16 bytes) at the frame's bottom
        const uint64_t obj = g.reg64(a0), parent = g.reg64(a1);
        const uint32_t cls0 = static_cast<uint32_t>(g.call(0x010F1A20u, 0x010F1F08u, frame)); // GetLayoutClass(obj)
        g.set64(a0, static_cast<uint64_t>(sx(frame)));
        g.set64(a1, parent);
        g.call(0x01132098u, 0x010F1F18u, frame); // GetGeometryPointerQuaternion(frame, parent)
        g.set64(a0, static_cast<uint64_t>(sx(cls0 + 0x60u)));
        g.set64(a1, static_cast<uint64_t>(sx(g.u32(cls0 + 0x13Cu))));
        g.set64(a2, static_cast<uint64_t>(sx(frame)));
        g.call(0x001BBE10u, 0x010F1F28u, frame); // DivQuaternion
        g.set64(a0, obj);
        const uint64_t cls = g.call(0x010F1A20u, 0x010F1F30u, frame);
        const uint32_t c = static_cast<uint32_t>(cls);
        g.set64(a0, parent);
        const uint64_t newObj = g.call(0x011329C0u, 0x010F1F3Cu, frame); // GetGeometryPointerObject(parent)
        const uint64_t slot = static_cast<uint64_t>(sx(c + 0xC0u));
        g.set64(a0, slot);
        const uint64_t oldObj = g.call(0x011329C0u, 0x010F1F4Cu, frame); // the object the class's parent pointer held
        g.set64(a0, slot);
        g.set64(a1, parent);
        g.call(0x011327B0u, 0x010F1F5Cu, frame); // CopyGeometryPointer(class + 0xc0, parent)
        bool link = true;
        if (g.u32(c + 0x124u) == 0u)
            g.put32(c + 0x124u, 1u);
        else if (oldObj == newObj)
            link = false;
        else
        {
            g.set64(a0, static_cast<uint64_t>(sx(c + 0x100u)));
            g.call(0x01147AB0u, 0x010F1F80u, frame); // DeleteTwoWayLink(class + 0x100)
        }
        if (link && newObj != 0u)
        {
            g.set64(a0, newObj);
            const uint32_t pc = static_cast<uint32_t>(g.call(0x010F1A20u, 0x010F1F90u, frame)); // the new parent's class
            g.set64(a1, static_cast<uint64_t>(sx(c + 0x100u)));
            g.set64(a0, static_cast<uint64_t>(sx(pc + 0x10Cu)));
            g.call(0x01147A88u, 0x010F1F9Cu, frame); // AddTwoWayLinkNext(parent class + 0x10c, class + 0x100)
        }
        g.set64(v0, 0u);
        g.ret();
    }

    // CreateSubLinkObjByGeometryPointer (0x1114618): a sub-link object (_isysCreateObj(0x1e0c88, 0x15, 0x30, a1 + 0x20, 0, 0x10)) with
    // a1 bytes of 16-aligned memory and its delete function (0x1114700), linked under the object of geometry pointer a0
    // (AddLayoutObjSubLink). The object's data is at +0x1c when its type byte (+8) is 0x15, else none (0). v0 = the object or 0.
    inline void createSubLinkObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint64_t geo = g.reg64(a0), size = g.reg64(a1);
        g.set64(a1, 0x15u);
        g.set64(a2, 0x30u);
        g.set64(a0, 0x001E0C88u);
        g.set64(a3, static_cast<uint64_t>(sx(static_cast<uint32_t>(size) + 0x20u)));
        g.set64(t0, 0u);
        g.set64(t1, 0x10u);
        const uint64_t obj = g.call(0x001C7488u, 0x01114660u, frame); // _isysCreateObj
        const uint32_t o = static_cast<uint32_t>(obj);
        const uint32_t data = o + 0x1Cu;
        g.set64(a1, 0x01114700u);
        g.set64(a0, obj);
        if (obj != 0u)
        {
            g.call(0x001C7540u, 0x01114680u, frame); // isysSetObjImmediateDeleteFunc(obj, 0x1114700)
            const uint32_t sub = g.u8x(o + 8u) == 0x15u ? data : 0u;
            g.set64(a1, obj);
            g.set64(a0, static_cast<uint64_t>(sx(sub)));
            g.call(0x01147A78u, 0x0111469Cu, frame); // InitTwoWayLink(sub, obj)
            g.set64(a0, static_cast<uint64_t>(sx(g.u32(o))));
            g.set64(a1, size);
            g.set64(a2, 0x10u);
            const uint64_t mem = g.call(0x001AFFD8u, 0x011146ACu, frame); // iosMallocAlign(obj's heap, size, 16)
            g.put32(sub + 0x10u, static_cast<uint32_t>(mem));
            const uint32_t sub2 = g.u8x(o + 8u) == 0x15u ? data : 0u;
            g.put32(sub2 + 0xCu, 0u);
        }
        g.set64(a0, geo);
        const uint64_t parent = g.call(0x011329C0u, 0x011146CCu, frame); // GetGeometryPointerObject(geo)
        g.set64(a1, obj);
        g.set64(a0, parent);
        g.call(0x010F2178u, 0x011146D8u, frame); // AddLayoutObjSubLink(parent, obj)
        g.set64(v0, obj);
        g.ret();
    }

    // ------------------------------------------------------------------------------------------------------ effect sequences
    // ExecEff (0x1169388): an effect sequence's global context (0x118fe88..: the layout object a1 and its character class, the
    // sequence's arguments a2 / a3 / t0) and its three reference quaternions (0x122b860 / 70 / 80: from the object's class
    // (+0x90, *(+0x134), *(+0x13c)), or, with no object, from geometry pointer t0 (GetGeometryPointerQuatPos into the frame) and
    // the unit quaternion at 0x1e0fe0), then manager_sub_011688A8(a0, 0) runs it.
    inline void execEff(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x60u;
        const uint64_t seq = g.reg64(a0), obj = g.reg64(a1), arg2 = g.reg64(a2), arg3 = g.reg64(a3), geo = g.reg64(t0);
        constexpr uint32_t kObj = 0x0118FE88u, kChara = 0x0118FE8Cu, kGeo = 0x0118FE90u, kArg2 = 0x0118FE94u, kArg3 = 0x0118FE98u;
        constexpr uint32_t kQ0 = 0x0122B860u, kQ1 = 0x0122B870u, kQ2 = 0x0122B880u;
        g.set64(a1, geo);
        g.set64(a0, obj);
        if (obj != 0u)
        {
            const uint32_t cls = static_cast<uint32_t>(g.call(0x010F1A20u, 0x011693D0u, frame)); // GetLayoutClass(obj)
            g.set64(a0, obj);
            g.put32(kObj, static_cast<uint32_t>(obj));
            const uint64_t chara = g.call(0x010C0A70u, 0x011693E4u, frame); // GetCharacterClass(obj)
            g.put32(kChara, static_cast<uint32_t>(chara));
            g.putq(kQ1, g.q(g.u32(cls + 0x134u)));
            g.putq(kQ2, g.q(g.u32(cls + 0x13Cu)));
            const __m128i q0 = g.q(cls + 0x90u);
            g.put32(kArg2, static_cast<uint32_t>(arg2));
            g.putq(kQ0, q0);
            g.put32(kArg3, static_cast<uint32_t>(arg3));
            g.put32(kGeo, static_cast<uint32_t>(geo));
        }
        else
        {
            g.set64(a0, static_cast<uint64_t>(sx(frame)));
            g.call(0x01132270u, 0x01169448u, frame); // GetGeometryPointerQuatPos(frame, geo)
            const __m128i pos = g.q(frame + 0x10u), unit = g.q(0x001E0FE0u), rot = g.q(frame);
            g.putq(kQ1, pos);
            g.putq(kQ2, rot);
            g.putq(kQ0, unit);
            g.put32(kArg2, static_cast<uint32_t>(arg2));
            g.put32(kArg3, static_cast<uint32_t>(arg3));
            g.put32(kGeo, static_cast<uint32_t>(geo));
            g.put32(kObj, 0u);
            g.put32(kChara, 0u);
        }
        g.set64(t0, 0x01190000u); // (the MIPS's base of the stores above, which the callee reads as an argument)
        g.set64(a0, seq);
        g.set64(a1, 0u);
        g.call(0x011688A8u, 0x011694B4u, frame);
        g.ret();
    }

    // SequenceKickParticle (0x11696a8): a particle emitter (boot_particle_emitter(a0, a1, 0x11697e8, the sub-link object)) under a
    // sub-link object of 8 bytes on geometry pointer a1; the emitter id and a0 handed to the object's delete function
    // (SetSubLinkObjDeleteFuncInfo(obj, 0x11697a0, {id, a0}, 8)). An id of 0 deletes the object (v0 = 0), -1 gives 0 (the object stays).
    inline void sequenceKickParticle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint64_t seq = g.reg64(a0), geo = g.reg64(a1);
        g.set64(a1, 8u);
        g.set64(a0, geo);
        uint64_t obj = g.call(0x01114618u, 0x011696D0u, frame); // CreateSubLinkObjByGeometryPointer(geo, 8)
        g.set64(a2, 0x011697E8u);
        g.set64(a1, geo);
        g.set64(a3, obj);
        g.set64(a0, seq);
        if (obj != 0u)
        {
            const uint32_t id = static_cast<uint32_t>(g.call(0x0113F748u, 0x011696F4u, frame)); // boot_particle_emitter
            g.put32(frame + 0x10u, id);
            g.put32(frame + 0x14u, static_cast<uint32_t>(seq));
            g.put32(frame, id); // (the MIPS copies the pair with ldl / ldr / sdl / sdr)
            g.put32(frame + 4u, static_cast<uint32_t>(seq));
            if (id == 0xFFFFFFFFu)
                obj = 0u;
            else if (id == 0u)
            {
                g.set64(a0, obj);
                g.call(0x001C7548u, 0x01169730u, frame); // isysRequestDeleteObj(obj)
                obj = 0u;
            }
            else
            {
                g.set64(a0, obj);
                g.set64(a2, static_cast<uint64_t>(sx(frame)));
                g.set64(a3, 8u);
                g.set64(a1, 0x011697A0u);
                g.call(0x011145A0u, 0x0116974Cu, frame); // SetSubLinkObjDeleteFuncInfo(obj, 0x11697a0, frame, 8)
            }
        }
        g.set64(v0, obj);
        g.ret();
    }

    // SequenceKickSE (0x1169800): a 3D sound (sePlay3D(a0, a1, the sub-link object, 0x11698f0)) under a sub-link object of 4 bytes
    // on geometry pointer a1; its handle handed to the object's delete function (SetSubLinkObjDeleteFuncInfo(obj, 0x11698d8,
    // {handle}, 4)); a handle of 0 deletes the object. v0 = the object or 0.
    inline void sequenceKickSE(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x30u;
        const uint64_t seq = g.reg64(a0), geo = g.reg64(a1);
        g.set64(a1, 4u);
        g.set64(a0, geo);
        uint64_t obj = g.call(0x01114618u, 0x01169828u, frame); // CreateSubLinkObjByGeometryPointer(geo, 4)
        g.set64(a0, seq);
        g.set64(a1, geo);
        g.set64(a3, 0x011698F0u);
        g.set64(a2, obj);
        const uint64_t se = g.call(0x011583E8u, 0x01169844u, frame); // sePlay3D
        g.set64(a0, obj);
        g.set64(a1, 0x011698D8u);
        g.set64(a2, static_cast<uint64_t>(sx(frame)));
        g.set64(a3, 4u);
        g.put32(frame, static_cast<uint32_t>(se));
        if (se == 0u)
        {
            g.call(0x001C7548u, 0x01169868u, frame); // isysRequestDeleteObj(obj)
            obj = 0u;
        }
        else
            g.call(0x011145A0u, 0x01169878u, frame); // SetSubLinkObjDeleteFuncInfo(obj, 0x11698d8, frame, 4)
        g.set64(v0, obj);
        g.ret();
    }

    // ------------------------------------------------------------------------------------------------------- sprites / layout
    // spriteDraw (0x114fd00): one textured sprite through gsReg: PRIM 0x156, RGBAQ (r = sp[8], g = sp[0x10], b = sp[0x18], a = sp[0x20]
    // of the caller's stack args, Q = 1.0), UV (t1, t2), XYZ2 (a0, a1 at 12.4 + 2048, z = t0), UV (t3, sp[0]), XYZ2 (a0 + a2, a1 + a3).
    // The last gsReg is a tail jump.
    inline void spriteDraw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x70u, args = g.sp0;
        const uint32_t x = g.reg(a0), y = g.reg(a1);
        const uint64_t z = static_cast<uint64_t>(g.reg(t0)) << 32;
        const uint64_t rgba = (sl(g.u32(args + 0x18u), 16) | sl(g.u32(args + 0x10u), 8)) | sl(g.u32(args + 0x20u), 24);
        const uint64_t r = static_cast<uint64_t>(sx(g.u32(args + 8u)));
        const uint64_t v0w = sl(g.u32(args) << 4, 16);
        const uint64_t uv0 = static_cast<uint64_t>(sx(g.reg(t1) << 4)) | sl(g.reg(t2) << 4, 16);
        g.put32(frame + 8u, g.reg(t3));
        g.put32(frame, g.reg(a2));
        g.put32(frame + 4u, g.reg(a3));
        g.put64(frame + 0x10u, z);
        constexpr uint64_t kQ1 = 0x3F80000000000000ull, kZHi = 0xFF00000000000000ull;
        g.set64(a0, 0u);
        g.set64(a1, 0x156u);
        g.call(0x001C5B00u, 0x0114FD8Cu, frame); // PRIM
        g.set64(a0, 1u);
        g.set64(a1, r | kQ1 | rgba);
        g.call(0x001C5B00u, 0x0114FDB8u, frame); // RGBAQ
        g.set64(a0, 3u);
        g.set64(a1, uv0);
        g.call(0x001C5B00u, 0x0114FDC8u, frame); // UV
        auto xy = [&](uint32_t px, uint32_t py) {
            return static_cast<uint64_t>(sx((px << 4) + 0x8000u)) | g.u64(frame + 0x10u) | sl((py << 4) + 0x8000u, 16) | kZHi;
        };
        g.set64(a0, 4u);
        g.set64(a1, xy(x, y));
        g.call(0x001C5B00u, 0x0114FDF8u, frame); // XYZ2
        g.set64(a0, 3u);
        g.set64(a1, static_cast<uint64_t>(sx(g.u32(frame + 8u) << 4)) | v0w);
        g.call(0x001C5B00u, 0x0114FE0Cu, frame); // UV
        g.set64(a0, 4u);
        g.set64(a1, xy(x + g.u32(frame), y + g.u32(frame + 4u)));
        g.tail(0x001C5B00u); // XYZ2
    }

    // SCRSetLWSGeometryWithZY (0x137d060): layout object a0 placed at position *a2 with the rotation of the axes a3 (z) / t0 (y)
    // (GetQuaternionByAxisDirZY into the frame), first parented to a1 when a1 is not 0 (ForceParentLayoutObj). The position and the
    // rotation go to the class's pointers (+0x134, +0x13c); a parented class also keeps them local (+0x70, +0x60) and updates from
    // its parent (UpdateLayoutClassParentSimpleGeometry(class, the flag)); then UpdateLayoutClassSimpleGeometry(class, 0.0). v0 = 1.
    inline void scrSetLWSGeometryWithZY(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x30u;
        const uint64_t obj = g.reg64(a0), parent = g.reg64(a1), pos = g.reg64(a2);
        g.set64(a0, static_cast<uint64_t>(sx(frame)));
        g.set64(a1, g.reg64(a3));
        g.set64(a2, g.reg64(t0));
        g.call(0x001BC308u, 0x0137D090u, frame); // GetQuaternionByAxisDirZY(frame, a3, t0)
        g.set64(a0, obj);
        g.set64(a1, parent);
        if (parent != 0u)
        {
            g.call(0x010F20C0u, 0x0137D0A4u, frame); // ForceParentLayoutObj(obj, parent)
            g.set64(a0, obj);
        }
        const uint32_t cls = static_cast<uint32_t>(g.call(0x010F1A20u, 0x0137D0ACu, frame)); // GetLayoutClass(obj)
        const uint32_t p = static_cast<uint32_t>(pos);
        g.putq(g.u32(cls + 0x134u), g.q(p));
        g.putq(g.u32(cls + 0x13Cu), g.q(frame));
        const uint32_t parented = g.u32(cls + 0x124u);
        g.set64(a1, static_cast<uint64_t>(sx(parented)));
        g.set64(a0, static_cast<uint64_t>(sx(cls)));
        if (parented != 0u)
        {
            g.putq(cls + 0x60u, g.q(frame));
            g.putq(cls + 0x70u, g.q(p));
            g.call(0x010F2530u, 0x0137D0E8u, frame); // UpdateLayoutClassParentSimpleGeometry
        }
        g.setf(12, 0u);
        g.set64(a0, static_cast<uint64_t>(sx(cls)));
        g.call(0x010EED58u, 0x0137D0F4u, frame); // UpdateLayoutClassSimpleGeometry(class, 0.0)
        g.set64(v0, 1u);
        g.ret();
    }

    // ------------------------------------------------------------------------------------------------------- models / display
    // modelSetSurface (0x1099768): surface a1 of model a0 (*(a0 + 0x50) + a1 * 0x120) made the current one of the display layer
    // (iosDlGetLayer; the per-layer table at *0x118bfc8): when it is not current yet, its textures are requested (texTransRequestMulti
    // of its two textures (+0x2c, +0x3c into *(a0 + 0x40)'s 32-byte entries) when bit 5 of +0x18 is set or its kind (+0x1c) is 2,
    // texTransRequest of its one texture when the kind is 1); then the tail call 0x1bfe88(*(*(a0 + 0x14) + 4) + a1 * 64).
    inline void modelSetSurface(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x40u;
        const uint32_t model = g.reg(a0), idx = g.reg(a1);
        constexpr uint32_t kLayerSurface = 0x0118BFC8u;
        const uint32_t surf = g.u32(model + 0x50u) + idx * 0x120u;
        const uint32_t tex = g.u32(model + 0x14u);
        const uint32_t slot = static_cast<uint32_t>(g.call(0x001C0198u, 0x010997B0u, frame)) << 2; // iosDlGetLayer
        if (g.u32(g.u32(kLayerSurface) + slot) != surf)
        {
            const bool two = (g.u64(surf + 0x18u) >> 5 & 1u) != 0u;
            const uint32_t kind = two ? 0u : g.u32(surf + 0x1Cu);
            if (two || kind == 2u)
            {
                const uint32_t t0i = g.u32(surf + 0x2Cu), t1i = g.u32(surf + 0x3Cu), texs = g.u32(model + 0x40u);
                g.set64(a2, 0u);
                g.set64(a0, static_cast<uint64_t>(sx(g.u32((t0i << 5) + texs + 0x10u))));
                g.set64(a1, static_cast<uint64_t>(sx(g.u32((t1i << 5) + texs + 0x10u))));
                g.call(0x010AAE70u, 0x0109981Cu, frame); // texTransRequestMulti
            }
            else if (kind == 1u)
            {
                const uint32_t ti = g.u32(surf + 0x2Cu);
                g.set64(a1, 0u);
                g.set64(a2, 0u);
                g.set64(a0, static_cast<uint64_t>(sx(g.u32((ti << 5) + g.u32(model + 0x40u) + 0x10u))));
                g.call(0x010AAD48u, 0x01099850u, frame); // texTransRequest
            }
            g.put32(slot + g.u32(kLayerSurface), surf);
        }
        g.set64(a0, static_cast<uint64_t>(sx(g.u32(tex + 4u) + (idx << 6))));
        g.tail(0x001BFE88u);
    }

    // CreateGeoDispObj (0x10ed6a8): a geometry display object (_isysCreateObj(a0, 0x24, 0x110, a1 + 0x1000, its frame function
    // 0x10ed778, 0x10)) in the layout's display group (isysAddGroupWithLinkParam(obj, GetLayoutDispObjGroup(), 0, 0)), its six
    // words from a2 (data +0xec, +0xd0, +0xd4, +0xd8, +0xe0, +0xe8; the data is at +0x20 when the type byte (+8) is 0x24, else 0),
    // InitSortObj(data, obj) and its delete function 0x10ed780. v0 = the object or 0.
    inline void createGeoDispObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - 0x20u;
        const uint32_t src = g.reg(a2);
        g.set64(a3, static_cast<uint64_t>(sx(g.reg(a1) + 0x1000u)));
        g.set64(a1, 0x24u);
        g.set64(t0, 0x010ED778u);
        g.set64(a2, 0x110u);
        g.set64(t1, 0x10u);
        const uint64_t obj = g.call(0x001C7488u, 0x010ED6DCu, frame); // _isysCreateObj
        if (obj != 0u)
        {
            const uint32_t o = static_cast<uint32_t>(obj);
            const uint32_t data = g.u8x(o + 8u) == 0x24u ? o + 0x20u : 0u;
            const uint64_t group = g.call(0x011008B0u, 0x010ED6FCu, frame); // GetLayoutDispObjGroup
            g.set64(a1, group);
            g.set64(a0, obj);
            g.set64(a2, 0u);
            g.set64(a3, 0u);
            g.call(0x001C6550u, 0x010ED710u, frame); // isysAddGroupWithLinkParam
            g.put32(data + 0xECu, g.u32(src));
            g.put32(data + 0xD0u, g.u32(src + 4u));
            g.put32(data + 0xD4u, g.u32(src + 8u));
            g.put32(data + 0xD8u, g.u32(src + 0xCu));
            g.put32(data + 0xE0u, g.u32(src + 0x10u));
            g.put32(data + 0xE8u, g.u32(src + 0x14u));
            g.set64(a0, static_cast<uint64_t>(sx(data)));
            g.set64(a1, obj);
            g.call(0x0110DE28u, 0x010ED74Cu, frame); // InitSortObj(data, obj)
            g.set64(a1, 0x010ED780u);
            g.set64(a0, obj);
            g.call(0x001C7540u, 0x010ED75Cu, frame); // isysSetObjImmediateDeleteFunc
        }
        g.set64(v0, obj);
        g.ret();
    }
} // namespace gb2
