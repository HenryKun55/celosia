// The motion frames (rounds 41 / 42 / D3; round NB17: every path native). The pose's per-frame key fetch and the root's:
//
//   GetMotionFloatFrameNoCaribration (0x10ad1b0)  floatFrame: round D3's core (keys122's decode and blend as host code,
//                                                 not bit-exact: the port's tolerance), else motion_exact::floatFrame
//   getMotionFloatFrame (0x10b7198)               wrapFrame: the frame wrapped into the motion's length, then floatFrame
//   getMotionFloatFrameWithLimitCaribration (0x10b7158), GetMotionFloatFrame (0x10b4fd8), GetMotionRootIntFrame (0x10b4098),
//   GetMotionRootInfo (0x10b67a8)                 motion_exact.h (the whole functions as their MIPS does them)
//
// GetMotionIntFrame (dc2_chara.cpp), GetMotionRootFloatFrame (s11_motion.cpp) and manager_sub_010B81F8 (decomp_curve.cpp)
// keep their fast cores with the same exact bodies behind them. Round NB17 removed the gates in front of these (SOTC_MOTION,
// the leaves switch, keys122 / S3's states, d1native, the worker lane, the callee's slot test, the counts outside 0..4096)
// and the recompiled functions they led to (docs/nb17_removed.txt; tools/nb17_motioncheck.py proves motion_exact.h).
#include "sotc_decomp.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "motion_exact.h"
#include "d1_native.h"
#include "sotc_pf141.h"

#include <arm_neon.h>
#include <cmath>
#include <cstring>

// ---- GetMotionFloatFrameNoCaribration's fast core (round D3): keys122's float frame on d1::Mem ------------------------
// The tests (count 1..512, out 16-aligned, the format table, the channel count, the frame finite and < 1e7), k =
// trunc(f12), frac the rest (host float), each channel's key(s) decoded by keys122's decodeKey (d3Key: the same host
// float operations in the same order, round 141's prefetch notes), two keys blended by keys122's blend (the dot's
// pairwise sum, vmul / vmla) into a per-lane host buffer, then copied out; f0 = k (frac 0) or 1 - frac, v0 = n << 4. A
// call it refuses (a range, a format decodeKey does not know: nothing written but the host buffer) runs the exact body.
namespace decomp_motionframe
{
    using sotc_decomp::returnTo;
    constexpr uint32_t kFloatFrame = 0x010AD1B0u;
    D1_COUNTER(c_d3FloatFrame, "GetMotionFloatFrameNoCaribration");

    constexpr uint32_t kD3CurveTable = 0x01193230u; // manager_sub_010AC6C8's format table (decomp_char122's kCurveTable)
    inline bool d3KeyInRam(uint32_t a, uint32_t bytes) { return a >= 0x1000u && a + bytes <= PS2_RAM_SIZE && a + bytes > a; }

    // keys122's decodeKey<true> (decomp_char122.cpp), on d1::Mem: a key into out (x, y, z, w); false for a format it
    // does not know or a range outside RAM.
    bool d3Key(const d1::Mem &m, uint32_t format, uint32_t chan, uint32_t index, float out[4])
    {
        if (!d3KeyInRam(chan, 0x24u))
            return false;
        pf141::noteGuest(m.base, chan, 0x24u); // round 141 (prefetch only)
        const uint32_t target = format < 15u ? m.u32(kD3CurveTable + format * 4u) : 0x010AC700u;
        switch (target)
        {
        case 0x010AD028u: // the channel's qword
            std::memcpy(out, m.at<uint8_t>(chan & ~0xFu), 16);
            return true;
        case 0x010AC700u: // none: vf0
            out[0] = out[1] = out[2] = 0.0f;
            out[3] = 1.0f;
            return true;
        case 0x010AC978u:
        case 0x010ACAB0u:
        case 0x010ACBE8u:
        case 0x010ACD20u:
        {
            const uint32_t key = m.u32(chan + 0x20u) + (index << 2);
            if (!d3KeyInRam(key, 4u))
                return false;
            pf141::noteGuest(m.base, key, 16u);
            int s0, s1, s2, s3, l0, l1, l2, l3, sb;
            if (target == 0x010AC978u)
                s0 = 5, s1 = 14, s2 = 23, s3 = 1, l0 = 1, l1 = 2, l2 = 3, l3 = 0, sb = 31;
            else if (target == 0x010ACAB0u)
                s0 = 0, s1 = 14, s2 = 23, s3 = 10, l0 = 0, l1 = 2, l2 = 3, l3 = 1, sb = 22;
            else if (target == 0x010ACBE8u)
                s0 = 0, s1 = 9, s2 = 23, s3 = 19, l0 = 0, l1 = 1, l2 = 3, l3 = 2, sb = 13;
            else
                s0 = 0, s1 = 9, s2 = 18, s3 = 28, l0 = 0, l1 = 1, l2 = 2, l3 = 3, sb = 4;
            const uint32_t w = m.u32(key);
            float c[8];
            std::memcpy(c, m.at<uint8_t>(chan), 32);
            const float k = 1.0f / 255.0f;
            const float a = static_cast<float>(static_cast<int32_t>(w << s0) >> 23) * c[1] * k + c[0];
            const float b = static_cast<float>(static_cast<int32_t>(w << s1) >> 23) * c[3] * k + c[2];
            const float cc = static_cast<float>(static_cast<int32_t>(w << s2) >> 23) * c[5] * k + c[4];
            const float off = static_cast<float>(static_cast<int32_t>(w << s3) >> 28) * c[7] * (1.0f / 7.0f) + c[6];
            const float f5 = 1.0f - (a * a + b * b + cc * cc);
            float f0;
            if (f5 < 0.0f)
                f0 = off;
            else
            {
                const bool minus = sb == 31 ? static_cast<int32_t>(w) < 0 : ((w >> sb) & 1u) != 0u;
                const float q = std::sqrt(f5);
                f0 = (minus ? -q : q) + off;
            }
            out[l0] = a;
            out[l1] = b;
            out[l2] = cc;
            out[l3] = f0;
            return true;
        }
        case 0x010AC8A8u: // s16 xyz with offset / scale (table +0x18), w from |xyz|^2
        {
            const uint32_t rec = m.u32(chan + 0x18u) + index * 6u;
            if (!d3KeyInRam(rec, 6u))
                return false;
            pf141::noteGuest(m.base, rec, 24u);
            float c[6];
            std::memcpy(c, m.at<uint8_t>(chan), 24);
            const float k = 1.0f / 32767.5f;
            const int16_t x = m.get<int16_t>(rec);
            out[0] = static_cast<float>(x) * c[1] * k + c[0];
            out[1] = static_cast<float>(m.get<int16_t>(rec + 2u)) * c[3] * k + c[2];
            out[2] = static_cast<float>(m.get<int16_t>(rec + 4u)) * c[5] * k + c[4];
            const float w = std::sqrt(std::fabs(1.0f - (out[0] * out[0] + out[1] * out[1] + out[2] * out[2])));
            out[3] = (static_cast<uint16_t>(x) & 1u) ? -w : w;
            return true;
        }
        case 0x010ACFA0u: // s16 angle with offset / scale, halved (table +0x14)
        {
            const uint32_t rec = m.u32(chan + 0x14u) + (index << 1);
            if (!d3KeyInRam(rec, 2u))
                return false;
            const float angle = (static_cast<float>(m.get<int16_t>(rec)) * m.f32(chan + 4u) * (1.0f / 32767.5f) + m.f32(chan)) * 0.5f;
            // iosGetSinCosf leaves (cos, sin): the axis x sin, w cos (the code's "cosine" word is the sine).
            const float s = std::sin(angle), co = std::cos(angle);
            out[0] = m.f32(chan + 8u) * s;
            out[1] = m.f32(chan + 0xCu) * s;
            out[2] = m.f32(chan + 0x10u) * s;
            out[3] = co;
            return true;
        }
        default:
            return false;
        }
    }

    // keys122's blend: the second key negated on a negative dot (keys122's sum4 of the lane products, lane 0), below
    // 0.5 A (1 - frac) + B' frac, else B frac + A' (1 - frac).
    inline __attribute__((always_inline)) float32x4_t d3KeyBlend(float32x4_t va, float32x4_t vb, float32x4_t vf, float32x4_t vf1, bool below)
    {
        const float32x4_t p = vmulq_f32(va, vb);
        const float32x2_t s = vadd_f32(vget_low_f32(p), vget_high_f32(p));
        const float32x2_t pp = vpadd_f32(s, s);
        const bool flip = vget_lane_f32(pp, 0) < 0.0f;
        if (below)
            return vmlaq_f32(vmulq_f32(va, vf1), flip ? vnegq_f32(vb) : vb, vf);
        return vmlaq_f32(vmulq_f32(vb, vf), flip ? vnegq_f32(va) : va, vf1);
    }

    // The per-lane host buffer (keys122's s_tmp: 0x10AD1B0 may run on round 108's guest worker beside the game thread).
    static float s_d3KeyTmp[2][512 * 4];

    struct D3FrameOut
    {
        float f0;
        int32_t v0;
    };
    // keys122's float frame: false = refused (nothing written to guest RAM).
    bool d3FloatFrameCore(const d1::Mem &m, uint32_t out, uint32_t res, int64_t n64, float f12, float *tmp, D3FrameOut &o)
    {
        if (n64 <= 0 || n64 > 512 || !d3KeyInRam(res, 0x18u) || !d3KeyInRam(out, static_cast<uint32_t>(n64) * 16u) || (out & 0xFu) != 0u)
            return false;
        const int32_t n = static_cast<int32_t>(n64);
        const uint32_t formats = m.u32(res + 8u), chans = m.u32(res + 0x10u);
        if (formats == 0u || !d3KeyInRam(formats, static_cast<uint32_t>(n)) || !d3KeyInRam(chans, static_cast<uint32_t>(n) * 4u))
            return false;
        if (m.s32(res + 0x14u) < n)
            return false;
        if (!(f12 >= 0.0f && f12 < 1.0e7f))
            return false;
        const int32_t k = static_cast<int32_t>(f12);
        const float frac = f12 - static_cast<float>(k);
        if (frac == 0.0f)
        {
            for (int32_t i = 0; i < n; ++i)
                if (!d3Key(m, m.get<uint8_t>(formats + static_cast<uint32_t>(i)), m.u32(chans + static_cast<uint32_t>(i) * 4u), static_cast<uint32_t>(k), tmp + i * 4))
                    return false;
        }
        else
        {
            const float32x4_t vf = vdupq_n_f32(frac), vf1 = vdupq_n_f32(1.0f - frac);
            const bool below = frac < 0.5f;
            for (int32_t i = 0; i < n; ++i)
            {
                const uint32_t fmt = m.get<uint8_t>(formats + static_cast<uint32_t>(i)), ch = m.u32(chans + static_cast<uint32_t>(i) * 4u);
                float a[4], b[4];
                if (!d3Key(m, fmt, ch, static_cast<uint32_t>(k), a) || !d3Key(m, fmt, ch, static_cast<uint32_t>(k) + 1u, b))
                    return false;
                vst1q_f32(tmp + i * 4, d3KeyBlend(vld1q_f32(a), vld1q_f32(b), vf, vf1, below));
            }
        }
        std::memcpy(m.at<uint8_t>(out), tmp, static_cast<size_t>(n) * 16u);
        o.f0 = frac == 0.0f ? static_cast<float>(k) : 1.0f - frac;
        o.v0 = static_cast<int32_t>(static_cast<uint32_t>(n) << 4);
        return true;
    }


    void floatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        D3FrameOut o;
        if (__builtin_expect(!d3FloatFrameCore(d1::Mem{rdram}, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_S64(ctx, 6), ctx->f[12], s_d3KeyTmp[sotc_decomp::lane(runtime)], o), 0))
            return motion_exact::floatFrame(rdram, ctx, runtime);
        ++c_d3FloatFrame.n;
        ctx->f[0] = o.f0;
        SET_GPR_S32(ctx, 2, o.v0);
        returnTo(ctx);
    }
} // namespace decomp_motionframe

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
        sotc_decomp::callNative(rdram, ctx, runtime, kFloatFrame, &floatFrame, ra0, sp0);
    }
} // namespace decomp_motionframe

SOTC_DECOMP_FUNCTION(0x010AD1B0u, GetMotionFloatFrameNoCaribration, decomp_motionframe::floatFrame);
SOTC_DECOMP_FUNCTION(0x010B4FD8u, GetMotionFloatFrame, motion_exact::motionFloatFrame);
SOTC_DECOMP_FUNCTION(0x010B7198u, getMotionFloatFrame, decomp_motionframe::wrapFrame);
SOTC_DECOMP_FUNCTION(0x010B7158u, getMotionFloatFrameWithLimitCaribration, motion_exact::limitFrame);
SOTC_DECOMP_FUNCTION(0x010B4098u, GetMotionRootIntFrame, motion_exact::rootIntFrame);
SOTC_DECOMP_FUNCTION(0x010B67A8u, GetMotionRootInfo, motion_exact::rootInfo);
// GetMotionIntFrame: dc2_chara.cpp; GetMotionRootFloatFrame: s11_motion.cpp; manager_sub_010B81F8: decomp_curve.cpp.
