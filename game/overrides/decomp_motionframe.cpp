// The motion frames (rounds 41 / 42 / D3; round NB17: every path native). The pose's per-frame key fetch and the root's:
//
//   getMotionFloatFrame (0x10b7198)               wrapFrame: the frame wrapped into the motion's length, then floatFrame
//   GetMotionFloatFrameNoCaribration (0x10ad1b0), getMotionFloatFrameWithLimitCaribration (0x10b7158), GetMotionFloatFrame
//   (0x10b4fd8), GetMotionRootIntFrame (0x10b4098), GetMotionRootInfo (0x10b67a8)
//                                                 motion_exact.h (the whole functions as their MIPS does them)
//
// GetMotionIntFrame (dc2_chara.cpp), GetMotionRootFloatFrame (s11_motion.cpp) and manager_sub_010B81F8 (decomp_curve.cpp)
// hold the same exact bodies (round NB21: round D3's floatFrame core and the other fast cores in front of them, keys122's
// host-float decode and blend, are gone: not bit-exact). Round NB17 removed the gates in front of these (SOTC_MOTION,
// the leaves switch, keys122 / S3's states, d1native, the worker lane, the callee's slot test, the counts outside 0..4096)
// and the recompiled functions they led to (docs/nb17_removed.txt; tools/nb17_motioncheck.py proves motion_exact.h).
#include "sotc_decomp.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "motion_exact.h"
#include "motion_core.h"

#include <cstring>

namespace decomp_motionframe
{
    constexpr uint32_t kFloatFrame = 0x010AD1B0u;
}

// getMotionFloatFrame (0x10b7198, round 42): the frame f12 wrapped into the motion's length (+4, a short n: f12 - k with
// k = cvt.w(f12) for n == 1, else f12 - (n - 1) x cvt.w(f12 / (n - 1))); a frame that wraps to 0 from above 0 is the last
// one (n - 1). f0 / f1 / f2, fcr31's condition, LO / HI, v0, v1, a3, t0..t2 as the code leaves them; ra in its frame's
// slot. Its tail jump calls floatFrame.
namespace decomp_motionframe
{
    inline float fromBits(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }

    void wrapFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), res = GPR_U32(ctx, 5);
        WRITE64(sp0 - 0x10u, GPR_U64(ctx, 31));
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5));
        const int32_t k = FPU_CVT_W_S(ctx->f[12]);
        SET_GPR_S32(ctx, 9, k);
        SET_GPR_S32(ctx, 7, 1);
        const float frame = ctx->f[12];
        ctx->f[1] = frame;
        const int32_t n = static_cast<int16_t>(READ16(res + 4u));
        const uint32_t nBits = static_cast<uint16_t>(READ16(res + 4u));
        SET_GPR_S32(ctx, 3, n);
        SET_GPR_ZE32(ctx, 10, nBits);
        const int32_t last = n - 1;
        SET_GPR_S32(ctx, 8, last);
        if (n == 1)
        {
            ctx->f[0] = FPU_CVT_S_W(k);
            ctx->f[12] = FPU_SUB_S(frame, ctx->f[0]);
        }
        else
        {
            ctx->f[0] = FPU_CVT_S_W(last);
            ctx->f[0] = ps2FpuDivide(ctx->fcr31, frame, ctx->f[0]);
            const int32_t loops = FPU_CVT_W_S(ctx->f[0]);
            ctx->f[2] = fromBits(static_cast<uint32_t>(loops));
            const int64_t product = static_cast<int64_t>(last) * static_cast<int64_t>(loops);
            ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(product)));
            ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(product >> 32)));
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(product));
            ctx->f[0] = FPU_CVT_S_W(static_cast<int32_t>(product));
            ctx->f[12] = FPU_SUB_S(frame, ctx->f[0]);
        }
        ctx->f[0] = fromBits(0u);
        const bool zero = FPU_C_EQ_S(ctx->f[12], ctx->f[0]);
        ctx->fcr31 = zero ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
        if (zero)
        {
            const bool positive = FPU_C_OLT_S(ctx->f[0], ctx->f[1]);
            ctx->fcr31 = positive ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(nBits << 16));
            if (positive)
            {
                const int32_t end = (static_cast<int32_t>(nBits << 16) >> 16) - 1;
                SET_GPR_S32(ctx, 2, end);
                ctx->f[12] = FPU_CVT_S_W(end);
            }
        }
        sotc_decomp::callNative(rdram, ctx, runtime, kFloatFrame, &motion_core::floatFrame, ra0, sp0);
    }
} // namespace decomp_motionframe

SOTC_DECOMP_FUNCTION(0x010AD1B0u, GetMotionFloatFrameNoCaribration, motion_core::floatFrame);
SOTC_DECOMP_FUNCTION(0x010B4FD8u, GetMotionFloatFrame, motion_exact::motionFloatFrame);
SOTC_DECOMP_FUNCTION(0x010B7198u, getMotionFloatFrame, decomp_motionframe::wrapFrame);
SOTC_DECOMP_FUNCTION(0x010B7158u, getMotionFloatFrameWithLimitCaribration, motion_exact::limitFrame);
SOTC_DECOMP_FUNCTION(0x010B4098u, GetMotionRootIntFrame, motion_exact::rootIntFrame);
SOTC_DECOMP_FUNCTION(0x010B67A8u, GetMotionRootInfo, motion_exact::rootInfo);
// GetMotionIntFrame: dc2_chara.cpp; GetMotionRootFloatFrame: s11_motion.cpp; manager_sub_010B81F8: decomp_curve.cpp.
