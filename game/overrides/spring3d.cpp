// Round NB36 (docs/decomp_nb36.md): GAMEUTIL_get_spring_interpolate_value3D_extend (0x1082ff0) as host C++. It replaces
// round 48's body in decomp_hot48c.cpp and its round D3 body (springCoreD3 on the typed callees; all deleted).
//
//   spring: a spring step of a 3D value. a0 the result, a1 the current value, a2 the target, a3 the per-axis parameter
//     words; f12 the spring, f13 the limit, f14 the zero epsilon, f15 the scale. The difference per axis
//     (GAMEUTIL_get_difference_value(cur, target, param)), its length (VU0: the squares' sum, vsqrt); a length near zero
//     (GAMEUTIL_is_nearly_equal_zero) steps by the zero vector, else the step along the difference: the length's own spring
//     step (a second nearly-zero test, the spring x scale, the overshoot ratio), clamped to +-limit x scale when the limit
//     is > 0, divided by the length; then each axis GAMEUTIL_get_increase_value(cur, step, param) into the result, its w
//     copied from the current value.
//
// Host data: the frame and the vectors are C++ views; the float and vector math is host_kit's (the PS2's operations in the
// PS2's order: the bits are the PS2's).
//
// What stays guest-shaped, and why (the three GAMEUTIL helpers are guest functions):
//   - the frame (0xa0 bytes below sp): the difference, the difference minus the zero vector and the step vector are written
//     there and read back as the MIPS does (the helpers get their values in f12 / f13 from it), +0x30.. the saves of
//     s0-s5 / ra / f20-f26, which the epilogue reloads;
//   - every general register as the old body set it at each call (s0-s5 the code's values, a0 the parameter word, v0 the
//     length's / step's bits) and f12 / f13 / f20-f26;
//   - VU0 vf5 / vf7 where the code leaves them (nb_abi: the callers read vf5.yzw / vf7.w).
// Not written (nb_abi: read by no callee or caller; tools/nb32kit/cfc1scan.py: nothing reads the FPU / VU0 flags): f1-f3,
// fcr31, vf6, ACC, Q, the VU0 status.
// Gone from the old body (cannot happen): the length's difference taken the other way when 0 - length > 0 (the length is
// vsqrt's, >= +0); the overshoot step left unscaled when the step is 0 (the overshoot test needs |step| above a value >= 0 by
// the PS2 compare, where a zero or denormal step reads as 0); the overshoot test of a length that reads as 0 (f20 = +0 and the
// step +-0: |step| < +0 never holds).
// Proof: tools/nb36_hot48c_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace spring3d
{
    using namespace host_kit;

    // the FPU's divide, inlined here (host_kit::fdiv is not always inlined; its flags go nowhere: no code reads them)
    PS2_FORCE_INLINE float fdivI(float a, float b)
    {
        uint32_t flags = 0u;
        return ps2FpuDivide(flags, a, b);
    }

    constexpr uint32_t kDifference = 0x01080220u; // GAMEUTIL_get_difference_value
    constexpr uint32_t kNearlyZero = 0x0107EC28u; // GAMEUTIL_is_nearly_equal_zero
    constexpr uint32_t kIncrease = 0x01080258u;   // GAMEUTIL_get_increase_value
    // the zero vector's lui / addiu pair (relocated: read from the live words)
    constexpr uint32_t kZeroHi = 0x01083084u, kZeroLo = 0x0108308Cu;

    struct Saved
    {
        float v;
        uint32_t pad;
    };
    struct Frame
    {
        float step[4]; // +0
        float diff[4]; // +0x10
        float rel[4];  // +0x20: the difference minus the zero vector
        uint64_t s[6]; // +0x30 s0 .. +0x58 s5
        uint64_t ra;   // +0x60
        Saved f[7];    // +0x68 f20 .. +0x98 f26
    };

    void spring(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), sp = sp0 - 0xA0u;
        Frame *const fr = g.p<Frame>(sp);
        const uint64_t a0 = t.get(4), a1 = t.get(5), a2 = t.get(6), a3 = t.get(7);
        for (int i = 0; i < 6; ++i)
            fr->s[i] = t.get(16 + i);
        for (int i = 0; i < 7; ++i)
            fr->f[i].v = t.f(20 + i);
        fr->ra = t.get(31);
        t.set64(16, a2);
        t.set64(17, a1);
        t.set64(18, a3);
        t.set64(20, a0);
        const float spring = t.f(12), limit = t.f(13), eps = t.f(14), scale = t.f(15);
        t.setF(26, limit);
        t.setF(25, scale);
        t.setF(24, spring);
        t.setF(23, eps);
        const float *const cur = g.p<float>(static_cast<uint32_t>(a1));
        const float *const target = g.p<float>(static_cast<uint32_t>(a2));
        const uint32_t *const param = g.p<uint32_t>(static_cast<uint32_t>(a3));
        float *const out = g.p<float>(static_cast<uint32_t>(a0));

        // the difference per axis
        auto helper = [&](uint32_t fn, uint32_t site, float f12, float f13, uint32_t word) {
            t.setF(12, f12);
            t.setF(13, f13);
            t.set(4, word);
            t.call(fn, site, sp);
            return t.f(0);
        };
        fr->diff[0] = helper(kDifference, 0x0108305Cu, cur[0], target[0], param[0]);
        fr->diff[1] = helper(kDifference, 0x01083070u, cur[1], target[1], param[1]);
        fr->diff[2] = helper(kDifference, 0x01083084u, cur[2], target[2], param[2]);
        const uint32_t zero = t.linked(kZeroHi, kZeroLo);
        t.set(16, zero);
        fr->diff[3] = 0.0f;
        t.set64(21, sx(sp));
        t.set(19, sp + 0x20u);

        // the difference's length (VU0)
        V v5 = g.q(sp + 0x10u);
        v5 = sel<7>(v5, vsub(v5, g.q(zero)));
        g.q(sp + 0x20u, v5);
        V v7 = sel<7>(v5, vmul(v5, v5));
        V acc = vmul(unitW(), bc<0>(v7));
        acc = vadd(acc, vmul(unitW(), bc<1>(v7)));
        v7 = sel<8>(v7, vadd(acc, vmul(unitW(), bc<2>(v7))));
        t.vf(5) = v5;
        t.vf(7) = v7;
        uint16_t status = 0u; // (VU0's flags: no code reads them)
        const float len = ps2VuSqrt(status, _mm_cvtss_f32(bc<3>(v7)));
        t.set(2, bits(len));
        t.setF(22, len);
        t.setF(12, len);
        t.setF(13, eps);
        t.call(kNearlyZero, 0x010830E0u, sp);

        if (t.get(2) != 0u)
        {
            // no difference: the step is the zero vector (v0 its 128 bits)
            const V z = g.q(zero);
            t.setQ(2, z);
            g.q(sp, z);
        }
        else
        {
            // the length's spring step (the difference of 0 and the length, as the old code makes it; d <= 0)
            const float d = fsub(0.0f, len);
            const float f20 = lt(d, -0.0f) ? fsub(d, -0.0f) : 0.0f;
            float f21 = 0.0f;
            t.setF(20, f20);
            t.setF(21, f21);
            t.setF(13, eps);
            t.setF(12, f20);
            t.call(kNearlyZero, 0x01083124u, sp);
            if (t.get(2) == 0u)
            {
                float f12 = -f20;
                const float f2 = f12;
                if (le(0.0f, spring))
                    f12 = fmul(f12, fmul(spring, scale));
                const float mag = lt(f12, 0.0f) ? -f12 : f12;
                // past the target: the step scaled back by the overshoot ratio
                const bool over = lt(f20, 0.0f) && lt(f2, mag);
                if (over)
                {
                    float q = fdivI(f20, f12);
                    if (lt(q, 0.0f))
                        q = -q;
                    f12 = fmul(f12, q);
                }
                f21 = fadd(f21, f12);
            }
            // the step clamped to +-limit x scale (limit > 0)
            if (lt(0.0f, limit))
            {
                const float m = fmul(limit, scale);
                if (le(0.0f, f21))
                {
                    if (lt(m, f21))
                        f21 = m;
                }
                else if (lt(m, -f21))
                    f21 = -m;
            }
            t.setF(21, f21);
            // the step vector: the difference x step / length, w 0
            const float s = fdivI(f21, len);
            t.set(2, bits(s));
            v5 = g.q(sp + 0x20u);
            v5 = sel<7>(v5, vmul(v5, splat(s)));
            t.vf(5) = v5;
            g.q(sp, v5);
            fr->step[3] = 0.0f;
        }

        // the result per axis
        out[0] = helper(kIncrease, 0x01083234u, cur[0], fr->step[0], param[0]);
        out[1] = helper(kIncrease, 0x01083248u, cur[1], fr->step[1], param[1]);
        out[2] = helper(kIncrease, 0x0108325Cu, cur[2], fr->step[2], param[2]);
        const float w = cur[3];
        t.setF(0, w);
        out[3] = w;
        for (int i = 0; i < 6; ++i)
            t.set64(16 + i, fr->s[i]);
        for (int i = 0; i < 7; ++i)
            t.setF(20 + i, fr->f[i].v);
        t.leave(fr->ra, sx(sp0));
    }
} // namespace spring3d

SOTC_DECOMP_FUNCTION(0x01082FF0u, GAMEUTIL_get_spring_interpolate_value3D_extend, spring3d::spring);
