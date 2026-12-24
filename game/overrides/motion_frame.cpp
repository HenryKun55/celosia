// The motion frames (rounds 41 / 42 / D3; round NB17: every path native; round NB42: wrapFrame host C++, motion_frame.cpp,
// decomp_motionframe.cpp before it). The pose's per-frame key fetch and the root's:
//
//   getMotionFloatFrame (0x10b7198)               wrapFrame: the frame wrapped into the motion's length, then floatFrame
//   GetMotionFloatFrameNoCaribration (0x10ad1b0), getMotionFloatFrameWithLimitCaribration (0x10b7158), GetMotionFloatFrame
//   (0x10b4fd8), GetMotionRootIntFrame (0x10b4098), GetMotionRootInfo (0x10b67a8)
//                                                 motion_core.h (host functions on their own registers: round NB24 for
//                                                 floatFrame, round NB25 for the other four, tools/nb25_motioncheck.py)
//
// GetMotionIntFrame (dc2_chara.cpp), GetMotionRootFloatFrame (s11_motion.cpp) and manager_sub_010B81F8 (decomp_curve.cpp)
// are motion_core.h's too. Round NB17 removed the gates in front of these (SOTC_MOTION, the leaves switch, keys122 / S3's
// states, d1native, the worker lane, the callee's slot test, the counts outside 0..4096) and the recompiled functions they
// led to (docs/nb17_removed.txt).
#include "sotc_decomp.h"
#include "host_kit.h"
#include "ps2_runtime_macros.h"
#include "motion_core.h"

#include <cstring>

// getMotionFloatFrame (0x10b7198, round 42): the frame f12 wrapped into the motion's length (+4, a short n: f12 - k with
// k = cvt.w(f12) for n == 1, else f12 - (n - 1) x cvt.w(f12 / (n - 1))); a frame that wraps to 0 from above 0 is the last
// one (n - 1). f0 / f1 / f2, fcr31's condition, LO / HI, v0, v1, a3, t0..t2 as the code leaves them; ra in its frame's
// slot. Its tail jump calls floatFrame.
namespace motion_frame
{
    using namespace host_kit;

    constexpr uint32_t kWrap = 0x010B7198u, kFloatFrame = kWrap - 0x9FE8u; // GetMotionFloatFrameNoCaribration (0x10ad1b0)

    void wrapFrame(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), res = t.get32(5);
        const uint64_t ra64 = t.get(31);
        std::memcpy(g.p<uint8_t>(sp0 - 0x10u), &ra64, 8);
        t.set64(2, t.get(5));
        const int32_t k = toWord(c->f[12]);
        t.set(9, static_cast<uint32_t>(k));
        t.set(7, 1u);
        const float frame = c->f[12];
        c->f[1] = frame;
        const uint32_t nBits = g.half(res + 4u);
        const int32_t n = static_cast<int16_t>(nBits);
        t.set(3, static_cast<uint32_t>(n));
        t.set64(10, nBits);
        const int32_t last = n - 1;
        t.set(8, static_cast<uint32_t>(last));
        if (n == 1)
        {
            c->f[0] = toFloat(k);
            c->f[12] = fsub(frame, c->f[0]);
        }
        else
        {
            c->f[0] = toFloat(last);
            c->f[0] = ps2FpuDivide(c->fcr31, frame, c->f[0]);
            const int32_t loops = toWord(c->f[0]);
            c->f[2] = fromBits(static_cast<uint32_t>(loops));
            const int64_t product = static_cast<int64_t>(last) * static_cast<int64_t>(loops);
            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
            t.set(2, static_cast<uint32_t>(product));
            c->f[0] = toFloat(static_cast<int32_t>(product));
            c->f[12] = fsub(frame, c->f[0]);
        }
        c->f[0] = fromBits(0u);
        const bool zero = eq(c->f[12], c->f[0]);
        c->fcr31 = zero ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);
        if (zero)
        {
            const bool positive = lt(c->f[0], c->f[1]);
            c->fcr31 = positive ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);
            t.set(2, nBits << 16);
            if (positive)
            {
                const int32_t end = (static_cast<int32_t>(nBits << 16) >> 16) - 1;
                t.set(2, static_cast<uint32_t>(end));
                c->f[12] = toFloat(end);
            }
        }
        t.call(kFloatFrame, &motion_core::floatFrame, ra0, sp0);
    }
} // namespace motion_frame


SOTC_DECOMP_FUNCTION(0x010AD1B0u, GetMotionFloatFrameNoCaribration, motion_core::floatFrame);
SOTC_DECOMP_FUNCTION(0x010B4FD8u, GetMotionFloatFrame, motion_core::motionFloatFrame);
SOTC_DECOMP_FUNCTION(0x010B7198u, getMotionFloatFrame, motion_frame::wrapFrame);
SOTC_DECOMP_FUNCTION(0x010B7158u, getMotionFloatFrameWithLimitCaribration, motion_core::limitFrame);
SOTC_DECOMP_FUNCTION(0x010B4098u, GetMotionRootIntFrame, motion_core::rootIntFrame);
SOTC_DECOMP_FUNCTION(0x010B67A8u, GetMotionRootInfo, motion_core::rootInfo);
// GetMotionIntFrame: dc2_chara.cpp; GetMotionRootFloatFrame: s11_motion.cpp; manager_sub_010B81F8: decomp_curve.cpp.
