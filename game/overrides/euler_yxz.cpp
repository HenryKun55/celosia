// Round NB41 (docs/decomp_nb41.md): GetQuaternionByEulerYXZ (0x1bcb10) as host C++. It replaces decomp_hot44b.cpp's round 44
// body, round D1's core / adapter and the Sw dispatcher (execCondition, the file's other function, is exec_condition.cpp).
//
// a0 the quaternion out, f12 / f13 / f14 the angles about X / Y / Z (radians). *a0 = vf0 (identity), then for Y, X, Z in that
// order, each angle that is not 0.0: the angle in the game's 16-bit units (-(cvt.w.s(a x 32768 / pi) << 16) >> 16) through
// SetQuaternionByAxisRotateVWithNoRegularize's maths (round 122's core, quat_core.cpp: what its slot computes) about the axis
// vectors at 0x1e0fb0 (Y), 0x1e0fa0 (X), 0x1e0fc0 (Z), and *a0 = *a0 x that quaternion (the code's VU0 block: dot into w,
// w-scaled sums and the outer product). When an angle was used, *a0 is normalised (vrsqrt of its squared length). v0: 1 when
// an angle was used, else 0.
//
// The math is the release's (round D1's core): VU0's add / sub / mul as one NEON op with the result's Inf / NaN clamp, the FPU's
// divide (its flags into fcr31), the compares' condition bit. What the exit leaves (the old adapter's): v0; a0 / a2 as the last
// axis set them; at / a1 / f0 / f1 when an axis turned; fcr31; vf11-vf16, ACC, Q and the status as the code leaves them; sp / ra
// the entry's. The frame (below sp) is not written: nothing reads the slot copies.
// Gone with the old file: the round 44 body (the hotlist44 / quat122 switches off, or another function in the axis rotation's
// slot) and the D1 switch: the release runs this path.
// Proof: tools/nb41_hot44b_check.py (decomp_hot44b.cpp at git 4a6223c1 against this).
#include "host_kit.h"
#include "typed_a9_core.h"

namespace euler_yxz
{
    using namespace host_kit;

    constexpr uint32_t kAxisY = 0x001E0FB0u, kAxisX = 0x001E0FA0u, kAxisZ = 0x001E0FC0u, kAxisPage = 0x001E0000u;
    constexpr uint32_t kPi = 0x40490FDAu; // pi as the code loads it (lui / ori into at)

    inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V sub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline void setCond(uint32_t &fcr31, bool c) { fcr31 = c ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u); }

    // The registers the code leaves.
    struct Regs
    {
        V v11, v12, v13, v14, v15, v16, acc;
        float f0, f1, q;
        uint32_t fcr31, a0, a1, a2;
        uint16_t status;
        bool used; // an axis turned (v0 1; at, a1, f0, f1 set)
    };

    // *out = *out x q (0x1bcb90-0x1bcbc0).
    inline __attribute__((always_inline)) void product(const Block g, uint32_t out, V q, Regs &s)
    {
        const V v11 = g.q(out), v12 = q;
        V v13 = mul(v11, v12);
        v13 = sel<1>(v13, add(v13, bc<1>(v13)));
        v13 = sel<1>(v13, add(v13, bc<2>(v13)));
        v13 = sel<8>(v13, sub(v13, bc<0>(v13)));
        s.v14 = sel<7>(s.v14, mul(v12, bc<3>(v11)));
        s.v15 = sel<7>(s.v15, mul(v11, bc<3>(v12)));
        s.acc = sel<7>(s.acc, mul(yzx(v12), zxy(v11)));
        s.v16 = sel<7>(s.v16, sub(s.acc, mul(yzx(v11), zxy(v12))));
        v13 = sel<7>(v13, add(s.v14, s.v15));
        v13 = sel<7>(v13, add(v13, s.v16));
        g.q(out, v13);
        s.v11 = v11;
        s.v12 = v12;
        s.v13 = v13;
    }
    // One axis: the angle in 16-bit units, its quaternion, *out *= it.
    inline __attribute__((always_inline)) void axis(const Block g, uint32_t out, float angle, uint32_t slot, uint32_t dir, Regs &s)
    {
        s.a0 = slot;
        s.a2 = dir;
        float f0 = angle * fromBits(0x47000000u); // 32768
        f0 = ps2FpuDivide(s.fcr31, f0, fromBits(kPi));
        const int32_t wi = ps2FpuConvertToWord(f0);
        std::memcpy(&s.f1, &wi, 4);
        const int32_t a1 = static_cast<int32_t>(0u - (static_cast<uint32_t>(wi) << 16)) >> 16;
        s.a1 = static_cast<uint32_t>(a1);
        const V q = char122::quat::axisRotateCore(g.base, static_cast<uint32_t>(a1), g.q(dir));
        s.f0 = vgetq_lane_f32(q, 3);
        s.used = true;
        product(g, out, q, s);
    }
    // The quaternion of angles (fx, fy, fz) into out; frame the code's (entry sp - 0x60). v0 returned.
    uint32_t quaternion(const Block g, uint32_t out, float fx, float fy, float fz, uint32_t frame, Regs &s)
    {
        g.q(out, unitW());
        s.a2 = kAxisY;
        uint32_t v0 = 0u;
        auto zero = [&](float a)
        {
            const bool eq = a == 0.0f;
            setCond(s.fcr31, eq);
            return eq;
        };
        const bool skipY = zero(fy);
        s.a0 = frame;
        if (!skipY)
        {
            axis(g, out, fy, frame, kAxisY, s);
            v0 = 1u;
        }
        const bool skipX = zero(fx); // (the code's a2 = 0x1e0000 here: always written again before the exit)
        if (!skipX)
        {
            axis(g, out, fx, frame + 0x10u, kAxisX, s);
            v0 = 1u;
        }
        const bool skipZ = zero(fz);
        s.a2 = kAxisPage;
        if (!skipZ)
        {
            axis(g, out, fz, frame + 0x20u, kAxisZ, s);
            v0 = 1u;
        }
        if (v0 != 0u)
        {
            // The normalisation (0x1bcce8-0x1bcd08).
            const V v14 = g.q(out);
            V v15 = mul(v14, v14);
            v15 = sel<1>(v15, add(v15, bc<1>(v15)));
            v15 = sel<1>(v15, add(v15, bc<2>(v15)));
            v15 = sel<1>(v15, add(v15, bc<3>(v15)));
            s.q = ps2VuRsqrt(s.status, 1.0f, lx(v15)); // vf0w / vf15x
            v15 = mul(v14, splat(s.q));
            g.q(out, v15);
            s.v14 = v14;
            s.v15 = v15;
        }
        return v0;
    }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t out = t.get32(4), sp0 = t.get32(29);
        Regs s{t.vf(11), t.vf(12), t.vf(13), t.vf(14), t.vf(15), t.vf(16), c->vu0_acc, t.f(0), t.f(1), c->vu0_q, c->fcr31, 0u, 0u, 0u, c->vu0_status, false};
        const uint32_t v0 = quaternion(Block{block}, out, t.f(12), t.f(13), t.f(14), sp0 - 0x60u, s);
        t.set64(2, v0);
        t.set(4, s.a0);
        t.set(6, s.a2);
        if (s.used)
        {
            t.set64(1, sx(kPi));
            t.set(5, s.a1);
            t.setF(0, s.f0);
            t.setF(1, s.f1);
        }
        c->fcr31 = s.fcr31;
        t.vf(11) = s.v11;
        t.vf(12) = s.v12;
        t.vf(13) = s.v13;
        t.vf(14) = s.v14;
        t.vf(15) = s.v15;
        t.vf(16) = s.v16;
        c->vu0_acc = s.acc;
        c->vu0_q = s.q;
        c->vu0_status = s.status;
        t.set(29, sp0);
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x001BCB10u, GetQuaternionByEulerYXZ, euler_yxz::entry);
