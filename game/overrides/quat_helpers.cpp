// Round NB37 (docs/decomp_nb37.md): the boot ELF's quaternion / arc tangent helpers as host C++. It replaces
// decomp_quat.cpp (round 39-43's natives on the thread's context, round 122's switch paths, round 136's e136 body, the
// D1 / D2 dispatchers and bodies; all deleted). Each function is what the default configuration ran (quat122, euler136,
// d1native on; the release has no env file): SOTC_QUAT122=0 / SOTC_EULER136=0 / SOTC_D1NATIVE=0 no longer reach them.
//
//   atanf (0x1dd538):              f0 = atanf(f12) (the host's).
//   atan2 (0x1de540 / 0x1dd9f8):   f0 = atan2f(f12, f13) (the host's) for finite arguments; with an Inf / NaN pattern
//                                  newlib's code on the PS2's FPU operations (atan2Fpu below).
//   atan2Exact (0x1be458):         f0 = round 122's core (both clamped to [-1, 1]).
//   axisRotate (0x1bbda8):         round 122's core: out = (axis x sin, cos) of half the 16-bit angle, f0 its w.
//   diffQuat (0x1ba4d0):           round 122's core: out = the rotation taking `from` to `to`.
//   axisDirZY (0x1bc308):          round 122's core: q0 = the quaternion, f0 the turn's cosine.
//   eulerYXZ (0x1ba880):           out = round 136's plain-float angles (x, y, z, 0) of q, f0 = z.
//   invMatrix (0x1133548):         the camera's segment matrix: GetQuaternionByAxisDirZYExact's turn of z onto end - start
//                                  (round D1's VU0 operations in their order: the NEON op of the lanes, the result clamped),
//                                  rot = its rows with start, inv = the inverse, f0 = end's distance along z. A zero
//                                  segment: f0 -1, v0 0, nothing stored.
//   axisDirZYExact (0x1bc4b0):     the same turn alone (iosGetSinCosf as round 122's core, the slot's default native).
//   upVector (0x1be8f0):           out = dir x (axis x dir), axis by dir's y (round 39's VU0 operations).
//   absVector (0x1be898):          out = |v| lane by lane.
//
// Addresses are main RAM (host_kit::Block): tools/nb_abi.py's scratch_reach finds no scratchpad value reaching any of
// these functions, and the old bodies' first-page / out-of-RAM fallbacks to the PS2-exact paths only ever ran for such
// addresses (docs/decomp_nb37.md).
//
// What is written (nb_abi: the callers' reads, OUT & MAY of each function):
//   - the memory each function stores, and f0 where the old path left it;
//   - invMatrix: vf5 / vf6 / vf7 / vf8 / vf10 / vf24 / vf26 / vf28 (callers read vf5.yzw, vf6.w, vf7.w, vf8.w,
//     vf10.yzw, vf24.w, vf26.x, vf28.w) and v0's low word (1, or 0 for a zero segment: host callers test it);
//     axisDirZYExact: vf5 / vf6 / vf7 / vf8 / vf10 (vf5.yzw, vf6.w, vf7.w, vf8.w, vf10.w); upVector: vf7 (vf7.w);
//     absVector: vf5 / vf6 (vf5.yzw, vf6.w). The VU0 registers are computed whole from the entry's values, as the
//     old bodies did (vf6.w is v0's upper word after a qmtc2, vf7's lanes the entry's where a select keeps them).
// Not written (read by no caller): the callee frames below sp (no guest callee is left), fcr31, f1-f3 / f12, v0's
// other words / v1 / a0, vf4 / vf11-vf17 / vf25 / vf29, ACC, Q, the VU0 status.
// Proof: tools/nb37_quat_check.py (the old bodies against these, docs/decomp_nb37.md).
#include "host_kit.h"

#include "d1_native.h"      // d1::Mem: the two cores decomp_hot44d.cpp calls directly take it
#include "typed_a9_core.h"  // round 122's cores (decomp_char122.cpp)

#include <cmath>

namespace decomp_quat
{
    using namespace host_kit;

    constexpr uint32_t kSinTable = 0x00202EC0u, kAtanHi = 0x001E4A68u, kAtanPoly = 0x001E4A88u;
    constexpr uint32_t kZ = 0x001E0FC0u, kY = 0x001E0FB0u, kX = 0x001E0FA0u, kUp = 0x001E1010u; // the unit axes (boot ELF data)

    inline void done(const Thread &t) { t.c->pc = t.get32(31); }

    // ---- newlib's float arc tangents (atanf / __ieee754_atan2f), one body for two float rule sets ---------------------
    // Fpu: the game thread's FPU operations (FPU_ADD_S / SUB_S / MUL_S, the PS2 compare order): round 39's atan2 path.
    // Raw: the PS2 adder's operand alignment and the host op, no result clamp, host compares: round D1's (invMatrix).
    struct Fpu
    {
        static float add(float a, float b) { return fadd(a, b); }
        static float sub(float a, float b) { return fsub(a, b); }
        static float mul(float a, float b) { return fmul(a, b); }
    };
    struct Raw
    {
        static float add(float a, float b)
        {
            if (ps2FpuSignsDiffer(a, b))
                ps2FpuAlignOperands(a, b);
            return a + b;
        }
        static float sub(float a, float b)
        {
            if (!ps2FpuSignsDiffer(a, b))
                ps2FpuAlignOperands(a, b);
            return a - b;
        }
        static float mul(float a, float b) { return a * b; }
    };

    // atanf (0x1dd538). (Below 2^-29 the code adds 1e30 and returns x when the sum is above 1: always, so no test.)
    // Its two callers: atan2Of<Raw> (iosGetATan2fExact's inputs clamped to [-1, 1]: x is y in [-1, 1] or |y / x|, never a
    // negative above 2^34) and atan2Of<Fpu> (only when y or x is Inf / NaN: x is that Inf / NaN, or the PS2 quotient of one,
    // +-FLT_MAX or 0, so only the above-2^34 and below-2^-29 sides are reached there).
    template <class F>
    float atanfOf(const Block g, float x)
    {
        const uint32_t s1 = bits(x);
        const int32_t ix = static_cast<int32_t>(s1 & 0x7FFFFFFFu);
        float f13 = x, f0, f1, f2;
        int32_t id;
        if (0x507FFFFF < ix)
        {
            if (static_cast<int32_t>(s1) > 0)
                return F::add(g.flt(kAtanHi + 0xCu), g.flt(kAtanHi + 0x1Cu));
            return F::sub(-g.flt(kAtanHi + 0xCu), g.flt(kAtanHi + 0x1Cu));
        }
        if (!(0x3EDFFFFF < ix))
        {
            if (!(0x30FFFFFF < ix))
                return f13;
            id = -1;
        }
        else
        {
            f13 = fromBits(s1 & 0x7FFFFFFFu); // fabsf
            if (0x3F97FFFF < ix)
            {
                if (0x401BFFFF < ix)
                {
                    id = 3;
                    f13 = fdiv(-1.0f, f13);
                }
                else
                {
                    f1 = F::add(F::mul(f13, 1.5f), 1.0f);
                    f13 = fdiv(F::sub(f13, 1.5f), f1);
                    id = 2;
                }
            }
            else if (0x3F2FFFFF < ix)
            {
                f1 = F::add(f13, 1.0f);
                f13 = fdiv(F::sub(f13, 1.0f), f1);
                id = 1;
            }
            else
            {
                f1 = F::add(f13, 2.0f);
                f13 = fdiv(F::sub(F::add(f13, f13), 1.0f), f1);
                id = 0;
            }
        }
        // the odd / even polynomials in w = z^2 (newlib's aT[] at 0x1e4a88), in the code's order
        const uint32_t p = kAtanPoly;
        const float z = F::mul(f13, f13);
        const float w = F::mul(z, z);
        float f4 = F::add(g.flt(p + 0x20u), F::mul(w, g.flt(p + 0x28u)));
        f1 = F::add(g.flt(p + 0x1Cu), F::mul(w, g.flt(p + 0x24u)));
        float f6 = F::add(g.flt(p + 0x18u), F::mul(w, f4));
        f2 = F::add(g.flt(p + 0x14u), F::mul(w, f1));
        float f8 = F::add(g.flt(p + 0x10u), F::mul(w, f6));
        float f3 = F::add(g.flt(p + 0xCu), F::mul(w, f2));
        float f9 = F::add(g.flt(p + 8u), F::mul(w, f8));
        const float f10 = F::add(g.flt(p + 4u), F::mul(w, f3));
        f1 = F::mul(w, f10);
        f0 = F::mul(z, F::add(g.flt(p), F::mul(w, f9)));
        if (id < 0)
            return F::sub(f13, F::mul(f13, F::add(f0, f1)));
        const uint32_t at = static_cast<uint32_t>(id) << 2;
        f0 = F::mul(f13, F::add(f0, f1));
        f0 = F::sub(F::sub(f0, g.flt(kAtanHi + 0x10u + at)), f13); // atanlo
        f0 = F::sub(g.flt(kAtanHi + at), f0);                        // atanhi
        return static_cast<int32_t>(s1) < 0 ? -f0 : f0;
    }

    // __ieee754_atan2f (0x1de540): atan2(y, x).
    template <class F>
    float atan2Of(const Block g, float y, float x)
    {
        const uint32_t hx = bits(x), hy = bits(y);
        const int32_t ix = static_cast<int32_t>(hx & 0x7FFFFFFFu), iy = static_cast<int32_t>(hy & 0x7FFFFFFFu);
        const float pi = fromBits(0x40490FDAu), halfPi = fromBits(0x3FC90FDAu), piLo = fromBits(0x34222168u);
        if (hx == 0x3F800000u)
            return atanfOf<F>(g, y);
        const uint32_t m = (hy >> 31) | ((static_cast<uint32_t>(static_cast<int32_t>(hx) >> 30)) & 2u);
        if (!(0x007FFFFF < iy))
            return m == 2u ? pi : (m >= 3u ? fromBits(0xC0490FDAu) : y);
        if (!(0x007FFFFF < ix))
            return static_cast<int32_t>(hy) < 0 ? fromBits(0xBFC90FDAu) : halfPi;
        const int32_t k = (iy - ix) >> 23;
        float z;
        if (!(k < 0x3D))
            z = halfPi;
        else if (static_cast<int32_t>(hx) < 0 && k < -0x3C)
            z = 0.0f;
        else
            z = atanfOf<F>(g, fromBits(bits(fdiv(y, x)) & 0x7FFFFFFFu));
        switch (m)
        {
        case 0u:
            return z;
        case 1u:
            return fromBits(bits(z) ^ 0x80000000u);
        case 2u:
            return F::sub(pi, F::sub(z, piLo));
        default:
            return F::sub(F::sub(z, piLo), pi);
        }
    }

    // ---- the registered float functions -----------------------------------------------------------------------------
    void atanf(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.setF(0, std::atan(t.f(12)));
        done(t);
    }
    void atan2(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const float y = t.f(12), x = t.f(13);
        t.setF(0, std::isfinite(y) && std::isfinite(x) ? std::atan2(y, x) : atan2Of<Fpu>(Block{block}, y, x));
        done(t);
    }
    void atan2Exact(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.setF(0, char122::quat::atan2ExactCore(t.f(12), t.f(13)));
        done(t);
    }

    // ---- round 122's quaternion cores on guest records ----------------------------------------------------------------
    // SetQuaternionByAxisRotateVWithNoRegularize(out, angle, axis): its w (f0) returned.
    inline float axisRotateAt(const Block g, uint32_t out, uint32_t angle, uint32_t axis)
    {
        const V q = char122::quat::axisRotateCore(g.base, angle, g.q(axis));
        g.q(out, q);
        return lx(bc<3>(q));
    }
    void axisRotate(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.setF(0, axisRotateAt(Block{block}, t.get32(4), t.get32(5), t.get32(6)));
        done(t);
    }
    void diffQuat(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        g.q(t.get32(4), char122::quat::diffCore(g.q(t.get32(5)), g.q(t.get32(6)), g.q(t.get32(7))));
        done(t);
    }
    void axisDirZY(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        float cosine;
        g.q(t.get32(4), char122::quat::axisDirZYCore(block, g.q(t.get32(5)), g.q(t.get32(6)), cosine));
        t.setF(0, cosine);
        done(t);
    }

    // ---- GetEulerYXZFromQuaternion: round 136's plain floats (q's z and y axes, y = atan2 of the z axis in xz, x = -asin
    // of its y, the y axis turned back by the two angles gives z) ---------------------------------------------------------
    inline float clamp1(float v) { return v > 1.0f ? 1.0f : (v < -1.0f ? -1.0f : v); }
    inline float atan2c(float y, float x) { return ::atan2f(clamp1(y), clamp1(x)); }
    inline float rsq(float v) { return v > 0.0f ? 1.0f / ::sqrtf(v) : 3.40282347e38f; }
    // the boot ELF's quarter-wave table (iosGetTableSin / Cos: the index in 1/65536 turns)
    inline float wave(const Block g, int32_t a)
    {
        if (a < 0)
            a = static_cast<int32_t>(0u - static_cast<uint32_t>(a));
        bool negative = false;
        if (!(a < 0x4000))
        {
            negative = true;
            a = 0x8000 - a;
        }
        const float f = g.flt(kSinTable + (static_cast<uint32_t>(a) << 2));
        return negative ? -f : f;
    }
    // the boot ELF's quaternion product (a, b): w = aw bw - a.b, xyz = b aw + a bw + b x a
    inline void qmul(const float *a, const float *b, float *o)
    {
        const float dot = (a[0] * b[0] + a[1] * b[1]) + a[2] * b[2];
        const float x = (b[0] * a[3] + a[0] * b[3]) + (b[1] * a[2] - a[1] * b[2]);
        const float y = (b[1] * a[3] + a[1] * b[3]) + (b[2] * a[0] - a[2] * b[0]);
        const float z = (b[2] * a[3] + a[2] * b[3]) + (b[0] * a[1] - a[0] * b[1]);
        o[0] = x;
        o[1] = y;
        o[2] = z;
        o[3] = a[3] * b[3] - dot;
    }
    void eulerAngles(const Block g, uint32_t qa, float res[4])
    {
        float q[4];
        {
            const V v = g.q(qa);
            std::memcpy(q, &v, 16);
        }
        const float x = q[0], y = q[1], z = q[2], w = q[3];
        const float xx = x * x, yy = y * y, zz = z * z;
        // the z axis (A) and the y axis (B)
        const float ax = (z * x - w * y) * 2.0f, ay = (z * y + x * w) * 2.0f, az = ((0.0f - xx) - yy) * 2.0f + 1.0f;
        const float bx = (y * x + w * z) * 2.0f, by = ((0.0f - xx) - zz) * 2.0f + 1.0f, bz = ((0.0f + z * y) - x * w) * 2.0f;
        // A in xz, normalised
        const float n = rsq((ax * ax + 0.0f) + az * az);
        const float yAng = atan2c(ax * n, az * n);
        const float xs = 1.0f <= ay ? 1.57079637f : (ay <= -1.0f ? -1.57079637f : ::asinf(ay));
        const float xAng = -xs;
        float d[4] = {0.0f, 0.0f, 0.0f, 1.0f};
        bool turned = false;
        auto turn = [&](float angle, uint32_t axisAt)
        {
            const float tt = (angle * 32768.0f) / 3.14159274f;
            const int32_t wi = static_cast<int32_t>(tt);
            const uint32_t a1 = static_cast<uint32_t>(static_cast<int32_t>(0u - (static_cast<uint32_t>(wi) << 16)) >> 16);
            const uint32_t half = static_cast<uint32_t>(static_cast<int32_t>(a1 << 16) >> 17);
            const float sine = wave(g, static_cast<int32_t>((half << 16) + 0xC0000000u) >> 16);
            const float cosine = wave(g, static_cast<int32_t>(half << 16) >> 16);
            float r[4];
            {
                const V v = g.q(axisAt);
                std::memcpy(r, &v, 16);
            }
            r[0] *= sine;
            r[1] *= sine;
            r[2] *= sine;
            r[3] = cosine;
            float o[4];
            qmul(d, r, o);
            std::memcpy(d, o, 16);
            turned = true;
        };
        if (yAng != 0.0f)
            turn(yAng, kY);
        if (xAng != 0.0f)
            turn(xAng, kX);
        if (turned)
        {
            const float k = rsq(((d[0] * d[0] + d[1] * d[1]) + d[2] * d[2]) + d[3] * d[3]);
            d[0] *= k;
            d[1] *= k;
            d[2] *= k;
            d[3] *= k;
        }
        // B through the conjugate of d (the boot ELF's rows): its x and y
        const float ux = -d[0], uy = -d[1], uz = -d[2], uw = d[3];
        const float t0 = uy * 2.0f, t1 = uz * 2.0f, t2 = ux * 2.0f;
        const float s0 = uy * t0, s1 = uz * t1, s2 = ux * t2;
        const float c0 = uz * t2, c1 = ux * t0, c2 = uy * t1;
        const float p1 = c1 + t1 * uw, p2 = c2 + t2 * uw;
        const float m0 = c0 - t0 * uw, m1 = c1 - t1 * uw;
        const float a0 = 1.0f - (s1 + s0), a1 = 1.0f - (s2 + s1);
        const float rbx = (a0 * bx + p1 * by) + m0 * bz;
        const float rby = (m1 * bx + a1 * by) + p2 * bz;
        res[0] = xAng;
        res[1] = yAng;
        res[2] = -atan2c(rbx, rby);
        res[3] = 0.0f;
    }
    void eulerYXZ(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        float r[4];
        eulerAngles(g, t.get32(5), r);
        std::memcpy(g.p<uint8_t>(t.get32(4)), r, 16); // (the address as given: the old body's memcpy)
        t.setF(0, r[2]);
        done(t);
    }

    // decomp_hot44d.cpp calls these two directly (its round D3 bodies).
    namespace d1q
    {
        float axisRotateD1Core(const d1::Mem m, uint32_t out, uint32_t angle, uint32_t axis) { return axisRotateAt(Block{m.base}, out, angle, axis); }
        void eulerYXZD1Core(const d1::Mem m, uint32_t qa, float res[4]) { eulerAngles(Block{m.base}, qa, res); }
    }
    // (decomp_hot44d.cpp / decomp_hot44b.cpp test the 0x1bbda8 / 0x1ba880 slots against these names too)
    void axisRotateSw(uint8_t *block, R5900Context *c, PS2Runtime *rt) { axisRotate(block, c, rt); }
    void eulerYXZSw(uint8_t *block, R5900Context *c, PS2Runtime *rt) { eulerYXZ(block, c, rt); }

    // ---- the camera's segment matrix: GetArbitraryDirectionInverseMatrix and GetQuaternionByAxisDirZYExact ------------
    // Round D1's VU0 operations, in the code's order: the NEON op of the lanes, its result clamped (an Inf / NaN to
    // +-FLT_MAX), the loads' clamps where the code has them (Ld).
    inline V nadd(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V nsub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V nmul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V nmadd(V acc, V a, V b) { return nadd(acc, nmul(a, b)); }
    inline V Ld(V v) { return ps2VuNormalize(v); }
    inline float lane(V v, int i)
    {
        float f[4];
        std::memcpy(f, &v, 16);
        return f[i];
    }
    inline V withLane(V v, int i, float f)
    {
        float l[4];
        std::memcpy(l, &v, 16);
        l[i] = f;
        std::memcpy(&v, l, 16);
        return v;
    }
    // mfc1 r, f; qmtc2 r, vf: the low word, its sign in the second, the upper 64 bits as they are
    inline V viaGpr(V &r, float f)
    {
        uint32_t w[4];
        std::memcpy(w, &r, 16);
        w[0] = bits(f);
        w[1] = static_cast<uint32_t>(static_cast<int32_t>(w[0]) >> 31);
        std::memcpy(&r, w, 16);
        return r;
    }

    // The VU0 registers the two functions work on, from the entry's (vf0 the constant).
    struct Vu
    {
        V vf5, vf6, vf7, vf8, vf10, acc, r2, r3;
        V vf11, vf12, vf13, vf14, vf15, vf16, vf17;
        explicit Vu(const Thread &t)
            : vf5(t.vf(5)), vf6(t.vf(6)), vf7(t.vf(7)), vf8(t.vf(8)), vf10(t.vf(10)), acc(t.c->vu0_acc), r2(t.vec(2)), r3(t.vec(3)),
              vf11(t.vf(11)), vf12(t.vf(12)), vf13(t.vf(13)), vf14(t.vf(14)), vf15(t.vf(15)), vf16(t.vf(16)), vf17(t.vf(17))
        {
        }
        void out(const Thread &t) const
        {
            t.vf(5) = vf5;
            t.vf(6) = vf6;
            t.vf(7) = vf7;
            t.vf(8) = vf8;
            t.vf(10) = vf10;
        }
    };

    // GetDifferencialQuaternionWithNoRegularize(from, to, axis): the quaternion (its own frame's scratch in locals). The half
    // turns store the qword, then w as a word of its own at out + 0xc (swc1: not aligned down as the qword is).
    struct Diff
    {
        V q;
        bool ownW;
        float w;
    };
    Diff diffExact(Vu &s, V from, V to, V axisQ)
    {
        const V k = unitW();
        V &vf5 = s.vf5, &vf6 = s.vf6, &vf7 = s.vf7, &acc = s.acc;
        vf5 = Ld(from);
        vf6 = Ld(to);
        vf7 = sel<1>(vf7, nadd(k, bc<3>(k)));
        vf6 = sel<7>(vf6, nmul(vf5, vf6));
        acc = sel<1>(acc, nadd(k, bc<0>(vf6)));
        acc = sel<1>(acc, nadd(acc, nmul(vf7, bc<1>(vf6))));
        vf6 = sel<1>(vf6, nadd(acc, nmul(vf7, bc<2>(vf6))));
        s.r2 = vf6;
        const float dot = lx(vf6);
        auto unitAxis = [&]()
        {
            vf5 = Ld(axisQ);
            vf7 = sel<7>(vf7, nmul(vf5, vf5));
            acc = sel<8>(acc, nmul(k, bc<0>(vf7)));
            acc = sel<8>(acc, nadd(acc, nmul(k, bc<1>(vf7))));
            vf7 = sel<8>(vf7, nadd(acc, nmul(k, bc<2>(vf7))));
            vf5 = sel<7>(vf5, nmul(vf5, splat(vuRsqrt(1.0f, lane(vf7, 3)))));
        };
        if (1.0f <= dot)
            return {k, false, 0.0f};
        uint32_t flags = 0u; // (the FPU's flags: read by nothing)
        if (dot <= -1.0f)
        {
            unitAxis();
            vf6 = viaGpr(s.r3, ps2FpuSqrt(flags, 1.0f));
            vf5 = nmul(vf5, bc<0>(vf6));
            return {vf5, true, ps2FpuSqrt(flags, 0.0f)};
        }
        vf5 = Ld(from);
        vf6 = Ld(to);
        acc = sel<7>(acc, nmul(yzx(vf5), zxy(vf6)));
        vf7 = sel<7>(vf7, nsub(acc, nmul(yzx(vf6), zxy(vf5))));
        vf7 = withLane(vf7, 3, 0.0f); // (w - w: +0)
        const V cross = vf7;
        if (dot < 0.0f)
        {
            vf7 = sel<7>(vf7, nmul(vf7, vf7));
            vf7 = sel<1>(vf7, nadd(vf7, bc<1>(vf7)));
            vf7 = sel<1>(vf7, nadd(vf7, bc<2>(vf7)));
            s.r2 = vf7;
            if (lx(vf7) == 0.0f)
            {
                unitAxis();
                const float zero = ps2FpuSqrt(flags, 0.0f);
                vf6 = viaGpr(s.r3, ps2FpuSqrt(flags, 1.0f));
                vf5 = nmul(vf5, bc<0>(vf6));
                return {vf5, true, zero};
            }
        }
        float f0 = ps2FpuSqrt(flags, Raw::add(dot, 1.0f));
        const float h = fromBits(0x3F3504F3u);
        vf6 = viaGpr(s.r2, ps2FpuDivide(flags, h, f0));
        vf5 = sel<7>(cross, nmul(cross, bc<0>(vf6)));
        f0 = f0 * h;
        s.vf14 = withLane(vf5, 3, f0);
        V &vf15 = s.vf15;
        vf15 = nmul(s.vf14, s.vf14);
        vf15 = sel<1>(vf15, nadd(vf15, bc<1>(vf15)));
        vf15 = sel<1>(vf15, nadd(vf15, bc<2>(vf15)));
        vf15 = sel<1>(vf15, nadd(vf15, bc<3>(vf15)));
        vf15 = nmul(s.vf14, splat(vuRsqrt(1.0f, lx(vf15))));
        return {vf15, false, 0.0f};
    }

    // q / |q| (vf14 / vf15: four lanes).
    V normalized(Vu &s, V q)
    {
        s.vf14 = Ld(q);
        V &vf15 = s.vf15;
        vf15 = nmul(s.vf14, s.vf14);
        vf15 = sel<1>(vf15, nadd(vf15, bc<1>(vf15)));
        vf15 = sel<1>(vf15, nadd(vf15, bc<2>(vf15)));
        vf15 = sel<1>(vf15, nadd(vf15, bc<3>(vf15)));
        vf15 = nmul(s.vf14, splat(ps2VuRsqrtQ(1.0f, lx(vf15))));
        return vf15;
    }

    // The rows of quat's conjugate (vf14..vf16), vec through them (the fourth row vf0): vf10.
    V rotateByConj(Vu &s, V quat, V vec)
    {
        const V k = unitW();
        V &vf10 = s.vf10, &vf11 = s.vf11, &vf12 = s.vf12, &vf13 = s.vf13, &vf14 = s.vf14, &vf15 = s.vf15, &vf16 = s.vf16, &vf17 = s.vf17,
          &acc = s.acc;
        vf11 = Ld(quat);
        s.vf5 = sel<1>(s.vf5, nsub(k, bc<3>(k)));
        vf11 = sel<7>(vf11, nmul(vf11, bc<0>(s.vf5)));
        vf12 = sel<7>(vf12, nadd(k, bc<3>(k)));
        const V zero = _mm_setzero_ps(); // (vmr32.w of vf0: its x)
        vf14 = sel<8>(vf14, zero);
        vf15 = sel<8>(vf15, zero);
        vf16 = sel<8>(vf16, zero);
        acc = sel<7>(acc, nmul(yzx(vf11), zxy(vf12)));
        vf11 = sel<7>(vf11, nadd(acc, nmul(k, k)));
        vf10 = sel<7>(vf10, nadd(acc, nmul(vf11, vf12)));
        vf13 = sel<7>(vf13, nmul(vf11, vf10));
        acc = sel<7>(acc, nmul(yzx(vf11), zxy(vf10)));
        vf15 = sel<7>(vf15, nadd(acc, nmul(vf10, bc<3>(vf11))));
        vf16 = sel<7>(vf16, nsub(acc, nmul(vf10, bc<3>(vf11))));
        acc = sel<7>(acc, nmul(yzx(vf13), zxy(vf12)));
        vf17 = sel<7>(vf17, nadd(acc, nmul(vf13, vf12)));
        acc = sel<7>(acc, nmul(yzx(vf15), zxy(vf12)));
        vf15 = sel<7>(vf15, nadd(acc, nmul(k, k)));
        vf14 = sel<7>(vf14, nsub(vf12, vf17));
        vf17 = sel<6>(vf17, vf14);
        vf14 = sel<2>(vf14, vf16);
        vf16 = sel<2>(vf16, vf15);
        vf15 = sel<2>(vf15, vf17);
        vf14 = sel<4>(vf14, vf15);
        vf15 = sel<4>(vf15, vf16);
        vf16 = sel<4>(vf16, vf17);
        s.vf8 = Ld(vec);
        vf17 = k;
        acc = nmul(vf14, bc<0>(s.vf8));
        acc = nmadd(acc, vf15, bc<1>(s.vf8));
        acc = nmadd(acc, vf16, bc<2>(s.vf8));
        vf10 = nmadd(acc, vf17, bc<3>(s.vf8));
        return vf10;
    }

    // a b, the quaternion product (vf11 a, vf12 b, vf14..vf16 its terms): vf13.
    V quatProduct(Vu &s, V a, V b)
    {
        V &vf11 = s.vf11, &vf12 = s.vf12, &vf13 = s.vf13, &vf14 = s.vf14, &vf15 = s.vf15, &vf16 = s.vf16;
        vf11 = Ld(a);
        vf12 = Ld(b);
        vf13 = nmul(vf11, vf12);
        vf13 = sel<1>(vf13, nadd(vf13, bc<1>(vf13)));
        vf13 = sel<1>(vf13, nadd(vf13, bc<2>(vf13)));
        vf13 = sel<8>(vf13, nsub(vf13, bc<0>(vf13)));
        vf14 = sel<7>(vf14, nmul(vf12, bc<3>(vf11)));
        vf15 = sel<7>(vf15, nmul(vf11, bc<3>(vf12)));
        s.acc = sel<7>(s.acc, nmul(yzx(vf12), zxy(vf11)));
        vf16 = sel<7>(vf16, nsub(s.acc, nmul(yzx(vf11), zxy(vf12))));
        vf13 = sel<7>(vf13, nadd(vf14, vf15));
        return sel<7>(vf13, nadd(vf13, vf16));
    }

    // iosGetATan2fExact on the raw rules (both clamped to [-1, 1]).
    float atan2ExactRaw(const Block g, float y, float x)
    {
        y = 1.0f < y ? 1.0f : (y < -1.0f ? -1.0f : y);
        x = 1.0f < x ? 1.0f : (x < -1.0f ? -1.0f : x);
        return atan2Of<Raw>(g, y, x);
    }

    // A quaternion slot: a guest qword (read and written where the code does: the caller's records may alias) or a local
    // (invMatrix's own frame qwords).
    struct GuestQ
    {
        Block g;
        uint32_t a;
        V get() const { return g.q(a); }
        void set(V v) const { g.q(a, v); }
        void setW(float w) const { g.flt(a + 0xCu, w); }
    };
    struct LocalQ
    {
        V v;
        V get() const { return v; }
        void set(V x) { v = x; }
        void setW(float w) { v = withLane(v, 3, w); } // (its own frame: aligned)
    };

    // GetQuaternionByAxisDirZYExact: q0 = the turn of z onto dir (the y axis the half turn's), normalised, then about z by
    // up's angle in its xy plane (iosGetSinCosf of half of it: round 122's core), normalised again. f0 (the cosine) returned.
    template <class Q, class U>
    float turnZY(Vu &s, const Block g, Q &q0, V dir, const U &up)
    {
        const V k = unitW();
        const Diff d = diffExact(s, dir, g.q(kZ), g.q(kY));
        q0.set(d.q);
        if (d.ownW)
            q0.setW(d.w);
        q0.set(normalized(s, q0.get()));
        const V vf10 = rotateByConj(s, q0.get(), up.get());
        V &vf5 = s.vf5, &vf6 = s.vf6, &vf7 = s.vf7, &acc = s.acc;
        vf5 = withLane(vf10, 2, 0.0f); // (sw zero: the xy direction)
        vf7 = sel<7>(vf7, nmul(vf5, vf5));
        acc = sel<8>(acc, nmul(k, bc<0>(vf7)));
        acc = sel<8>(acc, nadd(acc, nmul(k, bc<1>(vf7))));
        vf7 = sel<8>(vf7, nadd(acc, nmul(k, bc<2>(vf7))));
        vf5 = sel<7>(vf5, nmul(vf5, splat(ps2VuRsqrtQ(1.0f, lane(vf7, 3)))));
        float sc[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        (void)char122::quat::sinCosCore(g.base, atan2ExactRaw(g, lx(vf5), lane(vf5, 1)) * 0.5f, sc);
        vf6 = viaGpr(s.r2, sc[1]);
        vf5 = nmul(Ld(g.q(kZ)), bc<0>(Ld(vf6)));
        q0.set(quatProduct(s, q0.get(), withLane(vf5, 3, sc[0])));
        q0.set(normalized(s, q0.get()));
        return sc[1];
    }

    void axisDirZYExact(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        Vu s(t);
        GuestQ q0{g, t.get32(4)};
        t.setF(0, turnZY(s, g, q0, g.q(t.get32(5)), GuestQ{g, t.get32(6)}));
        s.out(t);
        done(t);
    }

    void invMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t inv = t.get32(4), rot = t.get32(5), start = t.get32(6), end = t.get32(7);
        const V k = unitW();
        Vu s(t);
        V &vf5 = s.vf5, &vf6 = s.vf6, &vf7 = s.vf7, &acc = s.acc;
        vf5 = Ld(g.q(end));
        vf6 = Ld(g.q(start));
        vf7 = nsub(vf5, vf6);
        const float d0 = lx(vf7), d1 = lane(vf7, 1), d2 = lane(vf7, 2);
        if (d0 == 0.0f && d0 == d1 && d1 == d2)
        {
            // a zero segment
            s.out(t);
            t.setF(0, -1.0f);
            t.set64(2, 0u);
            return done(t);
        }
        // the unit direction
        vf5 = vf7;
        vf7 = sel<7>(vf7, nmul(vf5, vf5));
        acc = sel<8>(acc, nmul(k, bc<0>(vf7)));
        acc = sel<8>(acc, nadd(acc, nmul(k, bc<1>(vf7))));
        vf7 = sel<8>(vf7, nadd(acc, nmul(k, bc<2>(vf7))));
        vf5 = sel<7>(vf5, nmul(vf5, splat(ps2VuRsqrtQ(1.0f, lane(vf7, 3)))));
        const V dir = vf5;
        // iosGetArbitraryUpVectorElement: dir x (axis x dir), the axis by dir's y
        const float y = lane(dir, 1), bound = fromBits(0x3F34FDF3u);
        const uint32_t axis = bound < y ? kUp : (y < -bound ? kZ : kY);
        vf5 = Ld(dir);
        vf6 = Ld(g.q(axis));
        for (int i = 0; i < 2; ++i)
        {
            acc = sel<7>(acc, nmul(yzx(vf5), zxy(vf6)));
            vf7 = sel<7>(vf7, nsub(acc, nmul(yzx(vf6), zxy(vf5))));
            vf7 = withLane(vf7, 3, 0.0f); // (w - w: +0)
            vf5 = vf7;
            vf6 = Ld(dir);
        }
        // the turn of z onto dir (GetQuaternionByAxisDirZYExact on the frame's qwords)
        LocalQ quat{k};
        (void)turnZY(s, g, quat, dir, LocalQ{vf7});
        // its rows (vf14..vf16; vf12.xyz = 1, vf11 the quaternion)
        V &vf10 = s.vf10, &vf11 = s.vf11, &vf12 = s.vf12, &vf13 = s.vf13, &vf14 = s.vf14, &vf15 = s.vf15, &vf16 = s.vf16, &vf17 = s.vf17;
        vf12 = sel<7>(vf12, nadd(k, bc<3>(k)));
        vf11 = Ld(quat.v);
        const V zero = _mm_setzero_ps(); // (vmr32.w of vf0: its x)
        vf14 = sel<8>(vf14, zero);
        vf15 = sel<8>(vf15, zero);
        vf16 = sel<8>(vf16, zero);
        acc = sel<7>(acc, nmul(yzx(vf11), zxy(vf12)));
        vf11 = sel<7>(vf11, nadd(acc, nmul(k, k)));
        vf10 = sel<7>(vf10, nadd(acc, nmul(vf11, vf12)));
        vf13 = sel<7>(vf13, nmul(vf11, vf10));
        acc = sel<7>(acc, nmul(yzx(vf11), zxy(vf10)));
        vf15 = sel<7>(vf15, nadd(acc, nmul(vf10, bc<3>(vf11))));
        vf16 = sel<7>(vf16, nsub(acc, nmul(vf10, bc<3>(vf11))));
        acc = sel<7>(acc, nmul(yzx(vf13), zxy(vf12)));
        vf17 = sel<7>(vf17, nadd(acc, nmul(vf13, vf12)));
        acc = sel<7>(acc, nmul(yzx(vf15), zxy(vf12)));
        vf15 = sel<7>(vf15, nadd(acc, nmul(k, k)));
        vf14 = sel<7>(vf14, nsub(vf12, vf17));
        vf17 = sel<6>(vf17, vf14);
        vf14 = sel<2>(vf14, vf16);
        vf16 = sel<2>(vf16, vf15);
        vf15 = sel<2>(vf15, vf17);
        vf14 = sel<4>(vf14, vf15);
        vf15 = sel<4>(vf15, vf16);
        vf16 = sel<4>(vf16, vf17);
        // rot = the rows and start (w 1)
        g.q(rot, vf14);
        g.q(rot + 0x10u, vf15);
        g.q(rot + 0x20u, vf16);
        const V pos = sel<8>(g.q(start), k);
        g.q(rot + 0x30u, pos);
        // inv = the rows transposed, -start through them (w 1)
        // (w: w - w on the operand clamp's finite value: +0 whatever the register held)
        const V vf28 = withLane(nmul(Ld(pos), splat(-1.0f)), 3, 0.0f);
        const float32x4x2_t t45 = vzipq_f32(vf14, vf15), t67 = vzipq_f32(vf16, k);
        const V vf24 = vcombine_f32(vget_low_f32(t45.val[0]), vget_low_f32(t67.val[0]));
        const V vf25 = vcombine_f32(vget_high_f32(t45.val[0]), vget_high_f32(t67.val[0]));
        const V vf26 = vcombine_f32(vget_low_f32(t45.val[1]), vget_low_f32(t67.val[1]));
        V a = nmul(Ld(vf24), bc<0>(vf28));
        a = nmadd(a, Ld(vf25), bc<1>(vf28));
        a = nmadd(a, Ld(vf26), bc<2>(vf28));
        V vf29 = nmadd(a, k, bc<3>(vf28));
        vf29 = withLane(vf29, 3, 1.0f); // (w - w, then + 1)
        g.q(inv, vf24);
        g.q(inv + 0x10u, vf25);
        g.q(inv + 0x20u, vf26);
        g.q(inv + 0x30u, vf29);
        // end through inv: its z the length along the segment
        s.vf8 = Ld(g.q(end));
        acc = nmul(Ld(vf24), bc<0>(s.vf8));
        acc = nmadd(acc, Ld(vf25), bc<1>(s.vf8));
        acc = nmadd(acc, Ld(vf26), bc<2>(s.vf8));
        vf10 = nmadd(acc, vf29, bc<3>(s.vf8));
        s.out(t);
        t.vf(24) = vf24;
        t.vf(26) = vf26;
        t.vf(28) = vf28;
        t.setF(0, lane(vf10, 2));
        t.set64(2, 1u);
        done(t);
    }

    // iosGetArbitraryUpVectorElement(out, dir) (round 39's operations: the result's operand clamp): out = dir x (axis x
    // dir), w 0; the axis by dir's y (above 0.7071: 0x1e1010, below -0.7071: z, else y).
    void upVector(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t dir = t.get32(5);
        const float y = g.flt(dir + 4u), bound = fromBits(0x3F34FDF3u);
        const uint32_t axis = lt(bound, y) ? kUp : (lt(y, -bound) ? kZ : kY);
        V v5 = Ld(g.q(dir)), v6 = Ld(g.q(axis)), v7 = t.vf(7);
        for (int i = 0; i < 2; ++i)
        {
            const V acc = vmulK<1, 1>(yzx(v5), zxy(v6));
            v7 = sel<7>(v7, vsubK<1, 1>(acc, vmulK<1, 1>(yzx(v6), zxy(v5))));
            v7 = withLane(v7, 3, 0.0f); // (w - w: +0)
            v5 = v7;
            v6 = Ld(g.q(dir));
        }
        g.q(t.get32(4), v7);
        t.vf(7) = v7;
        done(t);
    }

    // iosAbsVector(out, v): vabs (no clamp).
    void absVector(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const V v = g.q(t.get32(5));
        const V a = _mm_and_ps(v, _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));
        g.q(t.get32(4), a);
        t.vf(5) = v;
        t.vf(6) = a;
        done(t);
    }
} // namespace decomp_quat

SOTC_DECOMP_AB_FUNCTION(0x001DD538u, atanf, decomp_quat::atanf);
SOTC_DECOMP_AB_FUNCTION(0x001DE540u, ieee754_atan2f, decomp_quat::atan2);
SOTC_DECOMP_AB_FUNCTION(0x001DD9F8u, atan2f, decomp_quat::atan2);
SOTC_DECOMP_AB_FUNCTION(0x001BE458u, iosGetATan2fExact, decomp_quat::atan2Exact);
SOTC_DECOMP_AB_FUNCTION(0x001BBDA8u, SetQuaternionByAxisRotateVWithNoRegularize, decomp_quat::axisRotate);
SOTC_DECOMP_AB_FUNCTION(0x001BA4D0u, GetDifferencialQuaternionWithNoRegularize, decomp_quat::diffQuat);
SOTC_DECOMP_AB_FUNCTION(0x001BC308u, GetQuaternionByAxisDirZY, decomp_quat::axisDirZY);
SOTC_DECOMP_AB_FUNCTION(0x001BA880u, GetEulerYXZFromQuaternion, decomp_quat::eulerYXZ);
SOTC_DECOMP_FUNCTION(0x01133548u, GetArbitraryDirectionInverseMatrix, decomp_quat::invMatrix);
SOTC_DECOMP_FUNCTION(0x001BE8F0u, iosGetArbitraryUpVectorElement, decomp_quat::upVector);
SOTC_DECOMP_FUNCTION(0x001BC4B0u, GetQuaternionByAxisDirZYExact, decomp_quat::axisDirZYExact);
SOTC_DECOMP_FUNCTION(0x001BE898u, iosAbsVector, decomp_quat::absVector);
