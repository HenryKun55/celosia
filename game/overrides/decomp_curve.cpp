// The motion curves' key decoder (manager_sub_010AC6C8, "curveEval"): one key of a channel into a qword, ~360 calls a frame
// (GetMotionIntFrame / motionKeys per channel, the IK / expression nodes). a0 the qword out, a1 the channel's format (0..14),
// a2 the channel, a3 the key's index; v0 1 for a format with no data (out = (0, 0, 0, 1)), else 0.
//
// Round NB44 (docs/decomp_nb44.md): the slot is curve_core::decode, host C++ on the channel and the out qword; it leaves the
// context as a caller reads it (v0, sp, pc; no caller reads the scratch registers rounds NB23-NB43's body wrote:
// tools/nb44kit/postcall.py). Formats 2 / 13 (iosGetSinCosf) and a table word that names no case keep the MIPS's frame and
// registers around their guest call / jump (evalCall). GetMotionIntFrame / motionKeys decode inline (motion_core.h).
#include "sotc_decomp.h"
#include "motion_core.h"
#include "curve_core.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace decomp_curve
{
    using curve_core::Kind;

    // Formats 2 / 13 and an unknown table word, from the slot's entry. 2 / 13: iosGetSinCosf (the jal at the format's site, its
    // word read live) with a0 its out slot in the dead frame below sp (sp - 0x40, + 0x10 for 13) and f12 the angle (round NB44:
    // the MIPS's frame saves, s0 / s1 = the channel / out and a1 = the channel's qword are gone: the callee, iosGetSinCosf, a leaf,
    // reads none of them and no caller reads a1: tools/nb44kit/postcall.py; sp / ra put back from the entry's), then the out
    // qword from (sin, cos). An unknown word:
    // the MIPS's frame and v0 / v1 as the jr leaves them, the jump.
    [[gnu::noinline, gnu::cold]] static void evalCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint64_t fmt, uint32_t target)
    {
        enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31 };
        const curve_core::Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, sp), fsp = sp0 - 0x40u, index = GPR_U32(ctx, a3);
        const uint64_t ch64 = GPR_U64(ctx, a2), out64 = GPR_U64(ctx, a0), ra0 = GPR_U64(ctx, ra);
        const Kind kind = curve_core::kindOf(target);
        const uint32_t ch = static_cast<uint32_t>(ch64), out = static_cast<uint32_t>(out64);
        uint32_t slot, site;
        if (kind == Kind::AxisSin) // 2: the channel's qword, its xyz x cos and w = sin of a float angle (table +0xc)
        {
            CURVE_COV(20);
            WRITE128(out, READ128(ch)); // (lq a1: a1 read by neither the callee nor a caller)
            ctx->f[12] = m.f32(m.u32(ch + 0xCu) + (index << 2));
            slot = fsp;
            site = curve_core::kSinCosSite2;
        }
        else if (kind == Kind::HalfAngle) // 13: an s16 angle (table +0x14) with offset / scale, halved
        {
            CURVE_COV(21);
            const uint32_t tab = m.u32(ch + 0x14u);
            const float scale = m.f32(ch + 4u);
            const int32_t h = static_cast<int16_t>(READ16((index << 1) + tab));
            using namespace curve_core;
            ctx->f[12] = mulS(addS(mulS(mulS(cvt(h), scale), fl(0x38000100u)), m.f32(ch)), 0.5f);
            slot = fsp + 0x10u;
            site = curve_core::kSinCosSite13;
        }
        else
        {
            CURVE_COV(22);
            SET_GPR_U32(ctx, sp, fsp);
            m.put64(fsp + 0x20u, GPR_U64(ctx, s0));
            m.put64(fsp + 0x28u, GPR_U64(ctx, s1));
            m.put64(fsp + 0x30u, ra0);
            SET_GPR_U64(ctx, s0, ch64);
            SET_GPR_U64(ctx, s1, out64);
            SET_GPR_U64(ctx, v0, curve_core::sx(static_cast<uint32_t>(fmt) << 2));
            SET_GPR_U32(ctx, v1, target);
            ctx->pc = target;
            runtime->jumpGuest(rdram, ctx, target);
            return;
        }
        SET_GPR_U32(ctx, a0, slot);
        sotc_decomp::callGuest(rdram, ctx, runtime, (m.u32(site) & 0x03FFFFFFu) << 2, site + 8u, fsp);
        const curve_core::Ram ram{rdram};
        const curve_core::Key k{ram, out, ram.p<curve_core::Flt>(out), ch, ram.p<const curve_core::Channel>(ch)};
        if (kind == Kind::AxisSin)
        {
            k.scaleOut(m.f32(slot + 4u));
            m.put(out + 0xCu, m.f32(slot));
        }
        else
        {
            m.put(out, m.f32(ch + 8u));
            m.put(out + 4u, m.f32(ch + 0xCu));
            m.put(out + 8u, m.f32(ch + 0x10u));
            k.scaleOut(m.f32(slot + 4u));
            m.put(out + 0xCu, m.f32(slot));
        }
        // 0x10ad030: v0 = 0; ra / sp as at the entry, jr ra
        SET_GPR_U64(ctx, v0, 0u);
        SET_GPR_U64(ctx, ra, ra0);
        SET_GPR_U32(ctx, sp, sp0);
        ctx->pc = static_cast<uint32_t>(ra0);
    }

    void curveEval(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t fmt = GPR_U64(ctx, 5);
        const uint32_t target = fmt < 15u ? curve_core::tableWord(rdram, fmt) : 0u;
        const int r = curve_core::decode(rdram, GPR_U32(ctx, 4), GPR_U32(ctx, 6), fmt, GPR_U32(ctx, 7),
                                         fmt < 15u ? curve_core::kindOf(target) : Kind::None);
        if (__builtin_expect(r < 0, 0))
            return evalCall(rdram, ctx, runtime, fmt, target);
        // v0; sp as the epilogue's addiu leaves it (sign-extended); pc = ra
        SET_GPR_U64(ctx, 2, static_cast<uint64_t>(r));
        SET_GPR_U32(ctx, 29, GPR_U32(ctx, 29));
        ctx->pc = GPR_U32(ctx, 31);
    }
} // namespace decomp_curve

SOTC_DECOMP_FUNCTION(0x010AC6C8u, curveEval, decomp_curve::curveEval);
// manager_sub_010B81F8 (motionKeys: a0 out, a1 the motion, a2 the key, a3 count): the native loop (motion_core.h, round NB24).
SOTC_DECOMP_FUNCTION(0x010B81F8u, motionKeys, motion_core::motionKeys);
