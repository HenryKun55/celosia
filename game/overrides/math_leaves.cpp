// Round NB39 (docs/decomp_nb39.md): the boot ELF's math leaves as host C++: iosGetSinCosf, iosGetSinf / iosGetCosf,
// iosCopyMatrix, CopyMultiMatrix, UpdateLayoutClassPastSimpleGeometry, iosGetScaleMatrixV, sqrtf / __ieee754_sqrtf,
// acosf / __ieee754_acosf and iosGetACosfExact. They replace decomp_math.cpp (deleted): its round 10 / 11 / 42 / NB14 bodies,
// round D1 / D2 / D3's cores, adapters and switch dispatchers. What each does is what the release ran (d1native, quat122 and
// leaves on: the paths only an env switch reached are gone):
//
//   sinCos (iosGetSinCosf, 0x1bddb0; a0 out, f12 the angle): round 122's plain-float (sin, cos, 0, 0) (typed_a9_core.h's
//     sinCosCore, shared with the typed callers) at out (aligned down) for out in [0x1000, 32 MB - 16) and a finite angle of at
//     most 1e6; else the PS2 code's own: the angle into -pi..pi (the EE's divide by 2 pi, its flags), the VU0 polynomial on
//     pi/2 -+ x (coefficients at 0x1e2bc0) with the operand clamps, the other lane -+sqrt(1 - s^2) through Q, and what it leaves
//     (f0-f5, f12, fcr31, vf15-vf19, Q and the status, v0 / at / a3, t0 under the qmtc2).
//   sinOrCos<Cos> (iosGetSinf 0x1bdf00 / iosGetCosf 0x1be020; f12): round D1's: the reduction in the FPU's aligned adds and
//     host products and divide (rounded to nearest: the constant divisor never sets the divide flags), the polynomial with the
//     result clamp only, f0 the value; what it leaves: f0-f5, f12, fcr31's C, vf15 / 16 / 18 / 19, v0 / at / a3 / t0.
//   copyMatrix (iosCopyMatrix, 0x1b9148): round NB22's leaves_core body.
//   copyMulti (CopyMultiMatrix, 0x1132ec8; a0 to, a1 from, a2 the count as the code counts it): the matrices 0x40 apart, rows
//     3..0 each read then written (aligned down); a0 / a1 the last pair, a2..t1 its rows. Past 0x10000 matrices, a matrix
//     within 0x40 of the end of main RAM, the jal at 0x1132f04 naming another function, the table not holding copyMatrix or
//     the worker lane: the code's loop of iosCopyMatrix calls.
//   pastSimple (UpdateLayoutClassPastSimpleGeometry, 0x10f24d8; a0 the layout class): ra into the frame, *(+0x134) to *(+0x138),
//     +0xa0 to +0xb0 (through v0), then with flag 0x20 of +0x1bc a tail call of CopyMultiMatrix (+0x168, +0x164, +0x1b4).
//   scaleMatrix (iosGetScaleMatrixV, 0x1b9c88; a0 to, a1 the scale): the identity at 0x1e0f00 (rows 3..0 through a2..t1), the
//     scale's x / y / z on the diagonal (f0 / f1 its z / y bits).
//   sqrtF (0x1df480 / 0x1dda40): fdlibm's correctly rounded root (round 11 / NB14: zeros and denormals as they are, negative
//     inputs (x - x) / (x - x), the exponent-255 patterns the code's integer loop), v0 as the code leaves it.
//   acosF (0x1ddd78 / 0x1dd9c8): x in [-1, 1]: acos (round 122's acosCore, plain float); else (|x| > 1, the EE's Inf / NaN
//     patterns) the code's (x - x) / (x - x) with v0 0x3eff0000.
//   acosExact (iosGetACosfExact, 0x1be388): acosCore (1 and over: 0, -1 and under: pi's float).
//   asinF (__ieee754_asinf, 0x1de1a0; round NB40, from decomp_hot43b.cpp's asinFOld and round 122's quat asin): x in [-1, 1]:
//     asin in plain floats (round 122's); else (|x| > 1, the EE's Inf / NaN patterns) the code's (x - x) / (x - x) and its
//     divide flags in fcr31 (v0 not set: no caller of asinf reads it).
//
// Memory outside main RAM (the scratchpad, the runtime's other ranges) goes through the runtime's guest accessors, as the
// old bodies' macros did. Proof: tools/nb39_math_check.py (the old bodies at git 70097c30 against these).
#include "math_leaves.h"

#include "host_kit.h"
#include "leaves_core.h"
#include "typed_a9_core.h"

#include "runtime/ps2_memory.h"

#include <cmath>
#include <cstring>

namespace math_leaves
{
    using namespace host_kit;

    constexpr uint32_t kCoefficients = 0x001E2BC0u, kIdentity = 0x001E0F00u, kCond = 0x800000u;
    constexpr uint32_t kCopyMatrix = 0x001B9148u, kCopyMulti = 0x01132EC8u, kCopyMultiJal = 0x01132F04u, kCopyMultiRet = 0x01132F0Cu;
    constexpr uint32_t kMinusPi = 0xC0490FDBu, kPi = 0x40490FDBu, kTwoPi = 0x40C90FDBu, kHalfPi = 0x3FC90FDBu;

    inline uint32_t withCond(uint32_t fcr, bool c) { return c ? (fcr | kCond) : (fcr & ~kCond); }

    // ---- guest memory: main RAM directly, anything else through the runtime (the old bodies' READ / WRITE macros) ----------
    inline bool low(uint32_t a) { return a < PS2_RAM_SIZE; }
    inline uint32_t ld32(const Thread &t, uint32_t a)
    {
        if (__builtin_expect(low(a), 1))
        {
            uint32_t v;
            std::memcpy(&v, t.block + a, 4);
            return v;
        }
        return ps2_guest_mem::read32(t.block, t.c, t.rt, a);
    }
    inline void st32(const Thread &t, uint32_t a, uint32_t v)
    {
        if (__builtin_expect(low(a), 1))
            std::memcpy(t.block + a, &v, 4);
        else
            ps2_guest_mem::write32(t.block, t.c, t.rt, a, v);
    }
    inline __m128i ld128(const Thread &t, uint32_t a)
    {
        a &= ~0xFu;
        if (__builtin_expect(low(a), 1))
        {
            __m128i v;
            std::memcpy(&v, t.block + a, 16);
            return v;
        }
        return ps2_guest_mem::read128(t.block, t.c, t.rt, a);
    }
    inline void st128(const Thread &t, uint32_t a, __m128i v)
    {
        a &= ~0xFu;
        if (__builtin_expect(low(a), 1))
            std::memcpy(t.block + a, &v, 16);
        else
            ps2_guest_mem::write128(t.block, t.c, t.rt, a, v);
    }

    // ---- iosGetSinCosf --------------------------------------------------------------------------------------------------
    // The PS2 code's own body (the angles round 122's core does not take, an output outside its range).
    __attribute__((noinline, cold)) void sinCosCode(const Thread &t)
    {
        uint32_t fcr = t.c->fcr31;
        const float f0 = 0.0f, f3 = fromBits(kHalfPi);
        float f1 = t.f(1), f2 = t.f(2), f4 = t.f(4), f5, f12 = t.f(12);
        uint32_t at;
        auto test = [&](bool c)
        {
            fcr = withCond(fcr, c);
            return c;
        };
        auto wrap = [&](float base, bool addSide)
        {
            f2 = fromBits(kTwoPi);
            at = kTwoPi;
            f4 = addSide ? fadd(base, f12) : fsub(base, f12);
            f4 = ps2FpuDivide(fcr, f4, f2);
            f4 = toFloat(toWord(f4));
            f4 = fmul(f4, f2);
            f12 = addSide ? fsub(f12, f4) : fadd(f12, f4);
        };
        bool plus;
        if (test(lt(f12, f0)))
        {
            f1 = fromBits(kMinusPi);
            at = kMinusPi;
            if (test(le(f1, f12)))
                plus = true;
            else
            {
                f1 = fsub(f0, f1);
                wrap(f1, false);
                plus = test(lt(f12, f0));
            }
        }
        else
        {
            f1 = fromBits(kPi);
            at = kPi;
            if (test(lt(f12, f1)))
                plus = false;
            else
            {
                wrap(f1, true);
                plus = test(lt(f12, f0));
            }
        }
        f5 = plus ? fadd(f3, f12) : fsub(f3, f12);
        // qmtc2 t0, vf16: the whole GPR (t0's upper words as they were)
        t.set(8, bits(f5));
        const V vf0 = t.vf(0);
        V vf16 = t.vec(8);
        const V vf15 = Block{t.block}.q(kCoefficients);
        V vf17 = t.vf(17), vf18 = t.vf(18), vf19 = t.vf(19);
        vf16 = sel<8>(vf16, _mm_shuffle_ps(vf16, vf16, _MM_SHUFFLE(0, 3, 2, 1))); // vmr32.w
        vf18 = sel<1>(vf18, vadd(vf0, bc<0>(vf16)));
        vf16 = sel<1>(vf16, vmul(vf16, vf16));
        vf18 = sel<14>(vf18, vmul(vf18, bc<0>(vf0)));
        vf19 = vmul(vf15, bc<3>(vf16));
        vf19 = vmul(vf19, bc<0>(vf16));
        vf19 = sel<7>(vf19, vmul(vf19, bc<0>(vf16)));
        vf18 = sel<1>(vf18, vadd(vf18, bc<3>(vf19)));
        vf19 = sel<3>(vf19, vmul(vf19, bc<0>(vf16)));
        vf18 = sel<1>(vf18, vadd(vf18, bc<2>(vf19)));
        vf19 = sel<1>(vf19, vmul(vf19, bc<0>(vf16)));
        vf18 = sel<1>(vf18, vadd(vf18, bc<1>(vf19)));
        vf18 = sel<1>(vf18, vadd(vf18, bc<0>(vf19)));
        vf18 = sel<3>(vf18, vadd(vf0, bc<0>(vf18)));
        vf17 = sel<1>(vf17, vmul(vf18, vf18));
        vf17 = sel<8>(vf17, vsub(vf0, bc<0>(vf17)));
        t.c->vu0_q = ps2VuSqrt(t.c->vu0_status, lx(bc<3>(vf17)));
        vf18 = sel<2>(vf18, plus ? vsub(vf0, splat(t.c->vu0_q)) : vadd(vf0, splat(t.c->vu0_q)));
        st128(t, t.get32(4), _mm_castps_si128(vf18));
        t.vf(15) = vf15;
        t.vf(16) = vf16;
        t.vf(17) = vf17;
        t.vf(18) = vf18;
        t.vf(19) = vf19;
        t.setF(0, f0);
        t.setF(1, f1);
        t.setF(2, f2);
        t.setF(3, f3);
        t.setF(4, f4);
        t.setF(5, f5);
        t.setF(12, f12);
        t.c->fcr31 = fcr;
        t.set(2, kCoefficients);
        t.set(1, at);
        t.set64(7, plus ? 1u : 0u);
    }

    void sinCos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t out = t.get32(4);
        float r[4];
        if (out >= 0x1000u && out <= PS2_RAM_SIZE - 16u && char122::quat::sinCosCore(block, t.f(12), r))
            std::memcpy(block + (out & ~0xFu), r, 16);
        else
            sinCosCode(t);
        t.c->pc = t.get32(31);
    }

    // ---- iosGetSinf / iosGetCosf ------------------------------------------------------------------------------------------
    // The FPU's add / sub with the operands aligned, host products (round D1's scalar math); VU0 with the result clamp only.
    inline float addA(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    inline float subA(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }
    inline V addN(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V subN(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mulN(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    // lanes of M (bit 0 x .. bit 3 w) from b, the others from a (a VU0 op's dest field, as and / andnot / or)
    template <int M>
    inline V pick(V a, V b)
    {
        const V m = _mm_castsi128_ps(_mm_setr_epi32((M & 1) ? -1 : 0, (M & 2) ? -1 : 0, (M & 4) ? -1 : 0, (M & 8) ? -1 : 0));
        return _mm_or_ps(_mm_and_ps(m, b), _mm_andnot_ps(m, a));
    }

    template <bool Cos>
    __attribute__((always_inline)) inline void sinOrCosBody(const Thread t)
    {
        float f1 = t.f(1), f2 = t.f(2), f3 = Cos ? fromBits(kHalfPi) : t.f(3), f4 = t.f(4), f5 = t.f(5), f12 = t.f(12);
        uint32_t at;
        bool c, plus;
        auto wrap = [&](float base, bool addSide) __attribute__((always_inline))
        {
            f2 = fromBits(kTwoPi);
            at = kTwoPi;
            f4 = addSide ? addA(base, f12) : subA(base, f12);
            f4 = ps2FpuClamp(ps2FpuDivideNearest(f4, f2));
            f4 = static_cast<float>(ps2FpuConvertToWord(f4));
            f4 = f4 * f2;
            f12 = addSide ? subA(f12, f4) : addA(f12, f4);
        };
        if ((c = f12 < 0.0f))
        {
            f1 = fromBits(kMinusPi);
            at = kMinusPi;
            if ((c = f1 <= f12))
                plus = true;
            else
            {
                f1 = subA(0.0f, f1);
                wrap(f1, false);
                plus = c = f12 < 0.0f;
            }
        }
        else
        {
            f1 = fromBits(kPi);
            at = kPi;
            if ((c = f12 < f1))
                plus = false;
            else
            {
                wrap(f1, true);
                plus = c = f12 < 0.0f;
            }
        }
        float angle;
        if (Cos)
            angle = f5 = plus ? addA(f3, f12) : subA(f3, f12);
        else
            angle = f3 = plus ? addA(0.0f, f12) : subA(0.0f, f12);
        const uint32_t t0 = bits(angle);
        // qmtc2 t0, vf16 (t0 sign-extended, its upper words as they were), then vmr32.w (w = x)
        const int32_t w2 = _mm_extract_epi32(t.c->r[8], 2);
        V vf16 = _mm_castsi128_ps(_mm_setr_epi32(static_cast<int32_t>(t0), static_cast<int32_t>(t0) >> 31, w2, static_cast<int32_t>(t0)));
        const V vf15 = Block{t.block}.q(kCoefficients), vf0 = unitW();
        V vf18 = t.vf(18), vf19;
        vf18 = pick<1>(vf18, addN(vf0, bc<0>(vf16)));
        vf16 = pick<1>(vf16, mulN(vf16, vf16));
        vf18 = pick<14>(vf18, mulN(vf18, bc<0>(vf0)));
        const V x2 = bc<0>(vf16);
        vf19 = mulN(vf15, bc<3>(vf16));
        vf19 = mulN(vf19, x2);
        vf19 = pick<7>(vf19, mulN(vf19, x2));
        vf18 = pick<1>(vf18, addN(vf18, bc<3>(vf19)));
        vf19 = pick<3>(vf19, mulN(vf19, x2));
        vf18 = pick<1>(vf18, addN(vf18, bc<2>(vf19)));
        vf19 = pick<1>(vf19, mulN(vf19, x2));
        vf18 = pick<1>(vf18, addN(vf18, bc<1>(vf19)));
        vf18 = pick<1>(vf18, addN(vf18, bc<0>(vf19)));
        if (!Cos && !plus) // vsubx.xyzw vf18, vf0, vf18x
            vf18 = subN(vf0, bc<0>(vf18));
        t.vf(15) = vf15;
        t.vf(16) = vf16;
        t.vf(18) = vf18;
        t.vf(19) = vf19;
        uint64_t lowQ; // dmfc2
        std::memcpy(&lowQ, &vf18, 8);
        const float result = lx(vf18);
        t.setF(0, result);
        t.setF(1, f1);
        t.setF(2, f2);
        t.setF(3, f3);
        t.setF(4, f4);
        t.setF(5, f5);
        t.setF(12, result);
        t.c->fcr31 = withCond(t.c->fcr31, c);
        t.set(2, kCoefficients);
        t.set(1, at);
        if (Cos)
        {
            t.set(8, t0);
            t.set64(7, lowQ);
        }
        else
        {
            t.set64(7, plus ? 1u : 0u);
            t.set64(8, lowQ);
        }
        t.c->pc = t.get32(31);
    }
    template <bool Cos>
    void sinOrCos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        sinOrCosBody<Cos>(Thread{block, c, rt});
    }
    template void sinOrCos<false>(uint8_t *, R5900Context *, PS2Runtime *);
    template void sinOrCos<true>(uint8_t *, R5900Context *, PS2Runtime *);
    // Round PF13's direct calls (pf13_bodies.h): the same body.
    template <bool Cos>
    void sinOrCosDirect(uint8_t *block, R5900Context *c)
    {
        sinOrCosBody<Cos>(Thread{block, c, nullptr});
    }
    template void sinOrCosDirect<false>(uint8_t *, R5900Context *);
    template void sinOrCosDirect<true>(uint8_t *, R5900Context *);

    // ---- iosCopyMatrix / CopyMultiMatrix / UpdateLayoutClassPastSimpleGeometry ---------------------------------------------
    void copyMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt) { leaves_core::copyMatrix(block, c, rt); }

    // At most 0x10000 matrices, each (aligned down) below 32 MB - 0x40.
    inline bool runFits(uint32_t to, uint32_t from, uint64_t count)
    {
        if (count > 0x10000u)
            return false;
        if (count == 0u)
            return true;
        const uint64_t last = (count - 1u) * 0x40u;
        return (to & ~0xFu) + last < PS2_RAM_SIZE - 0x40u && (from & ~0xFu) + last < PS2_RAM_SIZE - 0x40u;
    }

    // n (>= 1) matrices, from to to, 0x40 apart, each as iosCopyMatrix does it (aligned down to 16, rows 3..0, each row read
    // before it is written: an overlapping pair in the code's order); r: the last matrix's rows (a2..t1). runFits holds.
    void copyRun(uint8_t *block, uint32_t to, uint32_t from, uint32_t n, __m128i r[4])
    {
        for (uint32_t i = 0; i < n; ++i, to += 0x40u, from += 0x40u)
        {
            uint8_t *const d = block + (to & ~0xFu);
            const uint8_t *const s = block + (from & ~0xFu);
            for (int row = 3; row >= 0; --row)
            {
                r[row] = _mm_loadu_si128(reinterpret_cast<const __m128i *>(s + row * 16));
                _mm_storeu_si128(reinterpret_cast<__m128i *>(d + row * 16), r[row]);
            }
        }
    }

    // the code's loop (beqz a2, 64-bit; then (uint32)a2 calls, 2^32 when its low word is 0), each a jal to iosCopyMatrix
    __attribute__((noinline, cold)) void copyMultiCode(const Thread &t, uint32_t to, uint32_t from, uint64_t a2)
    {
        const uint64_t count = a2 == 0u ? 0u : (static_cast<uint32_t>(a2) != 0u ? static_cast<uint32_t>(a2) : 0x100000000ull);
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        for (uint64_t i = 0; i < count; ++i, to += 0x40u, from += 0x40u)
        {
            t.set(4, to);
            t.set(5, from);
            t.call(kCopyMatrix, &copyMatrix, kCopyMultiRet, sp0 - 0x30u);
        }
        t.set(29, sp0);
        t.set(31, ra0);
        t.c->pc = ra0;
    }

    void copyMulti(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint64_t a2 = t.get(6);
        const uint32_t to = t.get32(4), from = t.get32(5);
        if (!sotc_decomp::onWorkerLane(rt) && t.jal(kCopyMultiJal) == kCopyMatrix && runFits(to, from, a2) &&
            sotc_decomp::guestFunction(rt, kCopyMatrix) == &copyMatrix)
        {
            if (a2 != 0u)
            {
                __m128i r[4];
                copyRun(block, to, from, static_cast<uint32_t>(a2), r);
                const uint32_t last = (static_cast<uint32_t>(a2) - 1u) * 0x40u;
                t.set(4, to + last);
                t.set(5, from + last);
                t.c->r[6] = r[0];
                t.c->r[7] = r[1];
                t.c->r[8] = r[2];
                t.c->r[9] = r[3];
            }
            t.c->pc = t.get32(31);
            return;
        }
        copyMultiCode(t, to, from, a2);
    }

    void pastSimple(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t lc = t.get32(4), sp0 = t.get32(29);
        const uint64_t ra = t.get(31);
        if (__builtin_expect(low(sp0 - 0x10u), 1))
            std::memcpy(block + (sp0 - 0x10u), &ra, 8);
        else
            ps2_guest_mem::write64(block, c, rt, sp0 - 0x10u, ra);
        t.set(5, lc);
        const uint32_t from = ld32(t, lc + 0x134u), to = ld32(t, lc + 0x138u);
        t.set(4, to);
        __m128i v = ld128(t, from);
        st128(t, to, v);
        const uint32_t flags = (lc + 0x1BCu < PS2_RAM_SIZE ? block[lc + 0x1BCu] : ps2_guest_mem::read8(block, c, rt, lc + 0x1BCu)) & 0x20u;
        t.set64(3, flags);
        v = ld128(t, lc + 0xA0u);
        t.setQ(2, _mm_castsi128_ps(v));
        st128(t, lc + 0xB0u, v);
        if (flags == 0u)
        {
            t.c->pc = static_cast<uint32_t>(ra);
            return;
        }
        int16_t count;
        if (__builtin_expect(low(lc + 0x1B4u), 1))
            std::memcpy(&count, block + lc + 0x1B4u, 2);
        else
            count = static_cast<int16_t>(ps2_guest_mem::read16(block, c, rt, lc + 0x1B4u));
        t.set(6, static_cast<uint32_t>(static_cast<int32_t>(count)));
        t.set(4, ld32(t, lc + 0x168u));
        t.set(5, ld32(t, lc + 0x164u));
        t.call(kCopyMulti, &copyMulti, static_cast<uint32_t>(ra), sp0);
    }

    // ---- iosGetScaleMatrixV -------------------------------------------------------------------------------------------------
    // The rows and diagonal into a matrix in main RAM (decomp_layoutsimple.cpp's inline call runs this too): what it leaves in
    // `o` (a2..t1 the identity's rows, f0 / f1 the z / y bits).
    void scaleCore(const host_kit::Block &m, uint32_t to, uint32_t scale, ScaleOut &o)
    {
        for (int row = 3; row >= 0; --row)
        {
            o.rows[row] = m.q(kIdentity + static_cast<uint32_t>(row) * 16u);
            m.q(to + static_cast<uint32_t>(row) * 16u, o.rows[row]);
        }
        m.word(to, m.word(scale));
        o.f1 = m.word(scale + 4u);
        m.word(to + 0x14u, o.f1);
        o.f0 = m.word(scale + 8u);
        m.word(to + 0x28u, o.f0);
    }
    void scaleMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint32_t to = t.get32(4), scale = t.get32(5);
        ScaleOut o;
        if (__builtin_expect(to < PS2_RAM_SIZE - 0x40u && scale < PS2_RAM_SIZE - 0x0Cu, 1))
            scaleCore(Block{block}, to, scale, o);
        else
        {
            for (int row = 3; row >= 0; --row)
            {
                const __m128i v = ld128(t, kIdentity + static_cast<uint32_t>(row) * 16u);
                o.rows[row] = _mm_castsi128_ps(v);
                st128(t, to + static_cast<uint32_t>(row) * 16u, v);
            }
            st32(t, to, ld32(t, scale));
            o.f1 = ld32(t, scale + 4u);
            st32(t, to + 0x14u, o.f1);
            o.f0 = ld32(t, scale + 8u);
            st32(t, to + 0x28u, o.f0);
        }
        scaleExit(c, o);
        t.c->pc = t.get32(31);
    }
    void scaleExit(R5900Context *c, const ScaleOut &o)
    {
        const Thread t{nullptr, c, nullptr};
        t.set(2, kIdentity);
        for (int k = 0; k < 4; ++k)
            t.setQ(6 + k, o.rows[k]);
        std::memcpy(&t.c->f[0], &o.f0, 4);
        std::memcpy(&t.c->f[1], &o.f1, 4);
    }

    // ---- sqrtf / acosf / iosGetACosfExact ---------------------------------------------------------------------------------
    // fdlibm's bit-by-bit root on the integers (the code's loop, 0x1df4c8..0x1df540: q, the remainder, s = q's next bit) for
    // the exponent-255 patterns; v0 = q >> 1.
    inline uint32_t sqrtBits(uint32_t b, uint32_t &v0)
    {
        int32_t a3 = (static_cast<int32_t>(b) >> 23) - 0x7F;
        uint32_t a1 = (b & 0x007FFFFFu) | 0x00800000u;
        a1 <<= (static_cast<uint32_t>(a3) & 1u);
        a3 >>= 1;
        a1 <<= 1;
        uint32_t q = 0u, sum = 0u, bit = 0x01000000u;
        do
        {
            const uint32_t s = q + bit;
            if (!(static_cast<int32_t>(a1) < static_cast<int32_t>(s)))
            {
                a1 -= s;
                q = s + bit;
                sum += bit;
            }
            bit >>= 1;
            a1 <<= 1;
        } while (bit != 0u);
        if (a1 != 0u)
            sum += sum & 1u;
        v0 = static_cast<uint32_t>(static_cast<int32_t>(sum) >> 1);
        return 0x3F000000u + v0 + (static_cast<uint32_t>(a3) << 23);
    }
    inline float sqrtCore(float x, uint32_t &v0, uint32_t &fcr)
    {
        const uint32_t b = bits(x);
        if ((b & 0x7FFFFFFFu) <= 0x007FFFFFu)
        {
            v0 = 0u;
            return x;
        }
        if (static_cast<int32_t>(b) < 0)
        {
            const float d = fsub(x, x);
            v0 = 1u;
            return ps2FpuDivide(fcr, d, d);
        }
        if ((b >> 23) == 0xFFu)
            return fromBits(sqrtBits(b, v0));
        const float r = ps2FpuSqrtNearest(x); // the game thread runs round-toward-zero
        const int32_t k = ((static_cast<int32_t>(b) >> 23) - 0x7F) >> 1;
        v0 = bits(r) - 0x3F000000u - (static_cast<uint32_t>(k) << 23);
        return r;
    }
    template <uint32_t Self>
    void sqrtF(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        uint32_t v0;
        t.setF(0, sqrtCore(t.f(12), v0, t.c->fcr31));
        t.set(2, v0);
        t.c->pc = t.get32(31);
    }
    template <uint32_t Self>
    void acosF(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const float x = t.f(12);
        if (x >= -1.0f && x <= 1.0f)
            t.setF(0, char122::quat::acosCore(x));
        else
        {
            const float d = fsub(x, x);
            t.setF(0, ps2FpuDivide(t.c->fcr31, d, d));
            t.set(2, 0x3EFF0000u);
        }
        t.c->pc = t.get32(31);
    }
    void asinF(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const float x = t.f(12);
        if (x >= -1.0f && x <= 1.0f)
            t.setF(0, std::asin(x));
        else
        {
            const float d = fsub(x, x);
            t.setF(0, ps2FpuDivide(t.c->fcr31, d, d));
        }
        t.c->pc = t.get32(31);
    }
    void acosExact(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.setF(0, char122::quat::acosCore(t.f(12)));
        t.c->pc = t.get32(31);
    }
} // namespace math_leaves

SOTC_DECOMP_FUNCTION(0x001BDDB0u, iosGetSinCosf, math_leaves::sinCos);
SOTC_DECOMP_FLOAT_FUNCTION(0x001BDF00u, iosGetSinf, math_leaves::sinOrCos<false>);
SOTC_DECOMP_FLOAT_FUNCTION(0x001BE020u, iosGetCosf, math_leaves::sinOrCos<true>);
SOTC_DECOMP_FUNCTION(0x001B9148u, iosCopyMatrix, math_leaves::copyMatrix);
SOTC_DECOMP_FUNCTION(0x01132EC8u, CopyMultiMatrix, math_leaves::copyMulti);
SOTC_DECOMP_FUNCTION(0x010F24D8u, UpdateLayoutClassPastSimpleGeometry, math_leaves::pastSimple);
SOTC_DECOMP_FUNCTION(0x001B9C88u, iosGetScaleMatrixV, math_leaves::scaleMatrix);
SOTC_DECOMP_FLOAT_FUNCTION(0x001DF480u, __ieee754_sqrtf, math_leaves::sqrtF<0x001DF480u>);
SOTC_DECOMP_FLOAT_FUNCTION(0x001DDA40u, sqrtf, math_leaves::sqrtF<0x001DDA40u>);
SOTC_DECOMP_FLOAT_FUNCTION(0x001DDD78u, __ieee754_acosf, math_leaves::acosF<0x001DDD78u>);
SOTC_DECOMP_FLOAT_FUNCTION(0x001DD9C8u, acosf, math_leaves::acosF<0x001DD9C8u>);
SOTC_DECOMP_FLOAT_FUNCTION(0x001BE388u, iosGetACosfExact, math_leaves::acosExact);
SOTC_DECOMP_FLOAT_FUNCTION(0x001DE1A0u, __ieee754_asinf, math_leaves::asinF);
