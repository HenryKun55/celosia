// Round NB41 (docs/decomp_nb41.md): round 122's quaternion and arc cores (typed_a9_core.h) as host C++, moved out of
// decomp_char122.cpp (deleted: its cloth is cloth_dynamics.cpp; its unused guest-register paths quat::acos / sinCos, the log
// and its counters are gone). The namespace keeps its name: quat_helpers.cpp, typed_a9_ext.h, y2_cloth.cpp, t2b_cloth.inc,
// z2_lib.inc and decomp_hot44b.cpp call these by it.
//
// The characters' IK callbacks, root fitting, gaze, steering and the camera call these ~100-200 times a frame: the same
// function of the inputs in plain floats (host atan2f / acosf, the boot ELF's quarter-wave table where the original uses it,
// the same products and special cases). One out-of-line copy each, so every caller gets the same bits. The boot ELF's constant
// tables (the quarter-wave sine table at 0x202ec0, the unit axes at 0x1e0fb0 / 0x1e0fc0, iosGetSinCosf's coefficients at
// 0x1e2bc0) are read from the game's memory block (never written after boot).
//
// Proof: tools/nb41_cloth_check.py (the cores of decomp_char122.cpp at git 4a6223c1 against these).
#include "host_kit.h"
#include "typed_a9_core.h"

#include <arm_neon.h>
#include <cmath>
#include <cstring>

namespace char122::quat
{
    constexpr uint32_t kSinTable = 0x00202EC0u, kZ = 0x001E0FC0u, kY = 0x001E0FB0u, kSinCosK = 0x001E2BC0u;

    bool on() { return sotc_decomp::switchOn(sotc_decomp::kQuat122); }

    inline const uint8_t *addr(const uint8_t *block, uint32_t a) { return block + (a & host_kit::kMask); }
    inline float word(const uint8_t *block, uint32_t a)
    {
        float v;
        std::memcpy(&v, addr(block, a), 4);
        return v;
    }
    // A qword of the block (its address aligned down to 16 as the VU0 loads do; vld1 without an alignment hint).
    inline __attribute__((always_inline)) float32x4_t qword(const uint8_t *block, uint32_t a) { return vld1q_f32(reinterpret_cast<const float *>(addr(block, a & ~0xFu))); }

    inline __attribute__((always_inline)) float32x4_t sum4(float32x4_t v)
    {
        const float32x2_t s = vadd_f32(vget_low_f32(v), vget_high_f32(v));
        const float32x2_t p = vpadd_f32(s, s);
        return vcombine_f32(p, p);
    }
    inline __attribute__((always_inline)) float32x4_t normalize(float32x4_t q)
    {
        const float32x4_t d = sum4(vmulq_f32(q, q));
        float32x4_t r = vrsqrteq_f32(d);
        r = vmulq_f32(r, vrsqrtsq_f32(vmulq_f32(d, r), r));
        r = vmulq_f32(r, vrsqrtsq_f32(vmulq_f32(d, r), r));
        const uint32x4_t ok = vcgtq_f32(d, vdupq_n_f32(1e-30f));
        return vbslq_f32(ok, vmulq_f32(q, r), q);
    }
    // The boot ELF's quaternion product of (a, b) as its VU0 sequence builds it:
    // xyz = b.xyz a.w + a.xyz b.w + b.xyz x a.xyz, w = a.w b.w - a.xyz . b.xyz (the Hamilton product b * a).
    inline __attribute__((always_inline)) float32x4_t qmulVu(float32x4_t a, float32x4_t b)
    {
        float av[4], bv[4];
        vst1q_f32(av, a);
        vst1q_f32(bv, b);
        const float x = bv[0] * av[3] + av[0] * bv[3] + (bv[1] * av[2] - bv[2] * av[1]);
        const float y = bv[1] * av[3] + av[1] * bv[3] + (bv[2] * av[0] - bv[0] * av[2]);
        const float z = bv[2] * av[3] + av[2] * bv[3] + (bv[0] * av[1] - bv[1] * av[0]);
        const float w = av[3] * bv[3] - (av[0] * bv[0] + av[1] * bv[1] + av[2] * bv[2]);
        const float r[4] = {x, y, z, w};
        return vld1q_f32(r);
    }

    inline float clamp1(float v) { return v > 1.0f ? 1.0f : (v < -1.0f ? -1.0f : v); }

    // iosGetTableSin / Cos: the quarter-wave table (index in 1/65536 turns).
    inline float tableWave(const uint8_t *block, int32_t a)
    {
        if (a < 0)
            a = -a;
        bool negative = false;
        if (a >= 0x4000)
        {
            negative = true;
            a = 0x8000 - a;
        }
        const float f = word(block, kSinTable + (static_cast<uint32_t>(a) << 2));
        return negative ? -f : f;
    }
    // SetQuaternionByAxisRotateVWithNoRegularize's quaternion: (axis.xyzw x sin, cos) of half the 16-bit angle.
    inline float32x4_t axisRotateQ(const uint8_t *block, uint32_t angle, float32x4_t axis)
    {
        const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(angle << 16) >> 17);
        const float s = tableWave(block, static_cast<int32_t>((half << 16) + 0xC0000000u) >> 16);
        const float c = tableWave(block, static_cast<int32_t>(half << 16) >> 16);
        return vsetq_lane_f32(c, vmulq_n_f32(axis, s), 3);
    }
    // GetDifferencialQuaternionWithNoRegularize: the rotation from a to b (unit vectors).
    inline float32x4_t diffQ(float32x4_t a, float32x4_t b, float32x4_t axis)
    {
        float av[4], bv[4];
        vst1q_f32(av, a);
        vst1q_f32(bv, b);
        const float dot = av[0] * bv[0] + av[1] * bv[1] + av[2] * bv[2];
        if (dot >= 1.0f)
        {
            const float id[4] = {0.0f, 0.0f, 0.0f, 1.0f};
            return vld1q_f32(id);
        }
        float c[4] = {av[1] * bv[2] - av[2] * bv[1], av[2] * bv[0] - av[0] * bv[2], av[0] * bv[1] - av[1] * bv[0], 0.0f};
        auto halfTurn = [&]()
        {
            float x[4];
            vst1q_f32(x, axis);
            const float l2 = x[0] * x[0] + x[1] * x[1] + x[2] * x[2];
            const float k = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 0.0f;
            const float r[4] = {x[0] * k, x[1] * k, x[2] * k, 0.0f};
            return vld1q_f32(r);
        };
        if (dot <= -1.0f)
            return halfTurn();
        if (dot < 0.0f && c[0] * c[0] + c[1] * c[1] + c[2] * c[2] == 0.0f)
            return halfTurn();
        const float s = std::sqrt(dot + 1.0f);
        const float k = 0.70710677f / s;
        c[0] *= k;
        c[1] *= k;
        c[2] *= k;
        c[3] = s * 0.70710677f;
        return normalize(vld1q_f32(c));
    }
    // v rotated by q (the boot ELF's opmula rows: R(q) v), w kept.
    inline float32x4_t rotate(float32x4_t q, float32x4_t v)
    {
        float a[4], b[4];
        vst1q_f32(a, q);
        vst1q_f32(b, v);
        const float x = a[0], y = a[1], z = a[2], w = a[3];
        const float r[4] = {(1 - 2 * (y * y + z * z)) * b[0] + 2 * (x * y - z * w) * b[1] + 2 * (x * z + y * w) * b[2],
                            2 * (x * y + z * w) * b[0] + (1 - 2 * (x * x + z * z)) * b[1] + 2 * (y * z - x * w) * b[2],
                            2 * (x * z - y * w) * b[0] + 2 * (y * z + x * w) * b[1] + (1 - 2 * (x * x + y * y)) * b[2], b[3]};
        return vld1q_f32(r);
    }

    __attribute__((noinline)) float32x4_t axisRotateCore(const uint8_t *block, uint32_t angle, float32x4_t axis) { return axisRotateQ(block, angle, axis); }
    __attribute__((noinline)) float32x4_t diffCore(float32x4_t a, float32x4_t b, float32x4_t axis) { return diffQ(a, b, axis); }
    // GetQuaternionByAxisDirZY: the turn taking dir to z, then about z by v's angle in its frame; cosOut its f0.
    __attribute__((noinline)) float32x4_t axisDirZYCore(const uint8_t *block, float32x4_t dir, float32x4_t v, float &cosOut)
    {
        const float32x4_t q1 = diffQ(dir, qword(block, kZ), qword(block, kY));
        float t[4];
        vst1q_f32(t, rotate(q1, v));
        const float l2 = t[0] * t[0] + t[1] * t[1];
        const float k = l2 > 0.0f ? 1.0f / std::sqrt(l2) : 0.0f;
        const float angle = std::atan2(clamp1(t[0] * k), clamp1(t[1] * k));
        const int32_t turn = static_cast<int32_t>(angle * 32768.0f / 3.14159250f);
        const float32x4_t r = axisRotateQ(block, static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(turn) << 16) >> 16), qword(block, kZ));
        cosOut = vgetq_lane_f32(r, 3);
        return qmulVu(q1, r);
    }
    // iosGetSinCosf's (sin, cos, 0, 0): the PS2 code's own polynomial on sin(pi/2 -+ x) after the angle is brought into
    // -pi..pi, the other lane +-sqrt(1 - s^2); false when the angle is not finite or past 1e6 (the caller's other path then).
    __attribute__((noinline)) bool sinCosCore(const uint8_t *block, float x, float r[4])
    {
        if (!std::isfinite(x) || std::fabs(x) > 1.0e6f)
            return false;
        const float pi = 3.14159274f, twoPi = 6.28318548f;
        if (x < -pi || x >= pi)
            x -= twoPi * static_cast<float>(static_cast<int32_t>((x + (x < 0.0f ? -pi : pi)) / twoPi));
        const bool neg = x < 0.0f;
        const float t = neg ? 1.57079637f + x : 1.57079637f - x;
        float c[4];
        std::memcpy(c, addr(block, kSinCosK), 16);
        const float t2 = t * t, t3 = t2 * t, t5 = t3 * t2, t7 = t5 * t2, t9 = t7 * t2;
        const float s = t + c[3] * t3 + c[2] * t5 + c[1] * t7 + c[0] * t9;
        const float o = std::sqrt(std::fabs(1.0f - s * s));
        r[0] = s;
        r[1] = neg ? -o : o;
        r[2] = 0.0f;
        r[3] = 0.0f;
        return true;
    }
    __attribute__((noinline)) float acosCore(float v) { return v >= 1.0f ? 0.0f : (v <= -1.0f ? 3.14159250f : std::acos(v)); }
    __attribute__((noinline)) float atan2ExactCore(float y, float x) { return std::atan2(clamp1(y), clamp1(x)); }
}
