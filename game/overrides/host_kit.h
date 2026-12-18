// Round NB34 (docs/decomp_nb34.md): the host-side kit the NB rewrites share (obj_anim.cpp, ...): the PS2's float and
// vector operations as host functions (the same bits: ps2VuAdd / Sub / Mul with their clamps, the FPU's add / sub / mul /
// divide / compares and conversions, VU0 rsqrt), the game's memory block as host pointers (it still sits at the PS2's
// addresses), and the thread as a guest callee sees it at a call (set as the MIPS sets it). One copy for every file that
// includes it (rounds NB32 / NB33 kept a copy per file: foot_ik.cpp, chara_ctrl.cpp, key_sample.cpp).
#pragma once

#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"

#include <cstdint>
#include <cstring>

namespace host_kit
{
    using V = __m128;

    // ---- vector operations --------------------------------------------------------------------------------------------
    inline V vadd(V a, V b) { return ps2VuAdd(a, b); }
    inline V vsub(V a, V b) { return ps2VuSub(a, b); }
    inline V vmul(V a, V b) { return ps2VuMul(a, b); }
    // KA / KB = 1: that operand is already a VU0 result (the clamp is idempotent: the same bits, one step less)
    template <int KA, int KB>
    inline V vaddK(V a, V b) { return ps2VuAddK<KA, KB>(a, b); }
    template <int KA, int KB>
    inline V vsubK(V a, V b) { return ps2VuSubK<KA, KB>(a, b); }
    template <int KA, int KB>
    inline V vmulK(V a, V b) { return ps2VuMulK<KA, KB>(a, b); }
    // lanes of M (bit 0 x .. bit 3 w) from b, the others from a
    template <int M>
    inline V sel(V a, V b)
    {
        return _mm_blendv_ps(a, b, _mm_castsi128_ps(_mm_set_epi32((M & 8) ? -1 : 0, (M & 4) ? -1 : 0, (M & 2) ? -1 : 0, (M & 1) ? -1 : 0)));
    }
    template <int L>
    inline V bc(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    inline V yzx(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    inline V zxy(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    inline float lx(V v) { return _mm_cvtss_f32(v); }
    inline V unitW() { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); } // VU0's vf0
    inline V splat(float f) { return _mm_set1_ps(f); }

    // ---- float operations ---------------------------------------------------------------------------------------------
    inline float fromBits(uint32_t v)
    {
        float f;
        std::memcpy(&f, &v, 4);
        return f;
    }
    inline uint32_t bits(float f)
    {
        uint32_t v;
        std::memcpy(&v, &f, 4);
        return v;
    }
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline float fadd(float a, float b) { return ps2FpuAdd(a, b); }
    inline float fsub(float a, float b) { return ps2FpuSub(a, b); }
    inline float fmul(float a, float b) { return PS2X_FPU_OUT(a * b); }
    inline float fdiv(float a, float b)
    {
        uint32_t flags = 0u; // (the FPU's flags: no code reads them, tools/nb32kit/cfc1scan.py)
        return ps2FpuDivide(flags, a, b);
    }
    inline bool lt(float a, float b) { return ps2FpuCompareKey(a) < ps2FpuCompareKey(b); }
    inline bool le(float a, float b) { return ps2FpuCompareKey(a) <= ps2FpuCompareKey(b); }
    inline bool eq(float a, float b) { return ps2FpuCompareKey(a) == ps2FpuCompareKey(b); }
    inline float toFloat(int32_t w) { return static_cast<float>(w); }                    // cvt.s.w
    inline int32_t toWord(float f) { return ps2FpuConvertToWord(f); }                   // cvt.w.s
    inline float vuRsqrt(float n, float v)
    {
        uint16_t flags = 0u; // (VU0's flags: no code reads them)
        return ps2VuRsqrt(flags, n, v);
    }

    // ---- the game's memory block --------------------------------------------------------------------------------------
    constexpr uint32_t kMask = 0x1FFFFFFu, kMaskQ = 0x1FFFFF0u;
    struct Block
    {
        uint8_t *base;
        template <class T>
        T *p(uint32_t a) const { return reinterpret_cast<T *>(base + (a & kMask)); }
        uint32_t word(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, base + (a & kMask), 4);
            return v;
        }
        void word(uint32_t a, uint32_t v) const { std::memcpy(base + (a & kMask), &v, 4); }
        uint16_t half(uint32_t a) const
        {
            uint16_t v;
            std::memcpy(&v, base + (a & kMask), 2);
            return v;
        }
        int32_t shalf(uint32_t a) const { return static_cast<int16_t>(half(a)); }
        uint8_t byte(uint32_t a) const { return base[a & kMask]; }
        int32_t sbyte(uint32_t a) const { return static_cast<int8_t>(base[a & kMask]); }
        void byte(uint32_t a, uint8_t v) const { base[a & kMask] = v; }
        float flt(uint32_t a) const { return fromBits(word(a)); }
        void flt(uint32_t a, float f) const { word(a, bits(f)); }
        // a qword as lq / sq address it (aligned down)
        V q(uint32_t a) const { return _mm_load_ps(reinterpret_cast<const float *>(base + (a & kMaskQ))); }
        void q(uint32_t a, V v) const { _mm_store_ps(reinterpret_cast<float *>(base + (a & kMaskQ)), v); }
    };

    // ---- the thread, as a guest callee (and the caller after the return) sees it -------------------------------------
    struct Thread
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        uint64_t get(int r) const { return GPR_U64(c, r); }
        uint32_t get32(int r) const { return GPR_U32(c, r); }
        void set(int r, uint32_t v) const { SET_GPR_S32(c, r, v); } // a 32-bit result (sign-extended; the upper half kept)
        void set64(int r, uint64_t v) const { SET_GPR_U64(c, r, v); }
        V vec(int r) const { return _mm_castsi128_ps(GPR_VEC(c, r)); } // the GPR's 128 bits (qmtc2)
        void setQ(int r, V v) const { c->r[r] = _mm_castps_si128(v); } // lq / qmfc2: all 128 bits
        float f(int r) const { return c->f[r]; }
        void setF(int r, float v) const { c->f[r] = v; }
        V &vf(int n) const { return c->vu0_vf[n]; }
        void hiLo(uint64_t hi, uint64_t lo) const
        {
            c->hi = hi;
            c->lo = lo;
        }
        // a guest call through the function table
        void call(uint32_t target, uint32_t ret, uint32_t sp) const { sotc_decomp::callGuest(block, c, rt, target, ret, sp); }
        // the same, the slot's default function (fn) called directly
        void call(uint32_t target, PS2Runtime::RecompiledFunction fn, uint32_t ret, uint32_t sp) const
        {
            sotc_decomp::callNative(block, c, rt, target, fn, ret, sp);
        }
        uint32_t jal(uint32_t site) const { return sotc_decomp::jalTarget(block, site); }
        uint32_t linked(uint32_t hi, uint32_t lo) const { return sotc_decomp::relocated(block, hi, lo); }
        void leave(uint64_t ra, uint64_t sp) const
        {
            SET_GPR_U64(c, 31, ra);
            SET_GPR_U64(c, 29, sp);
            c->pc = static_cast<uint32_t>(ra);
        }
    };

    // ---- the VU0 blocks every quaternion helper of the game repeats ----------------------------------------------------
    // The quaternion product a b (vmul / vaddy / vaddz / vsubx / vmulw / vopmula / vopmsub / vadd / vadd: vf13 of the
    // game's inline copies, vf11 = a, vf12 = b).
    inline V quatMul(V a, V b)
    {
        V r = vmul(a, b);
        r = sel<1>(r, vaddK<1, 1>(r, bc<1>(r)));
        r = sel<1>(r, vaddK<1, 1>(r, bc<2>(r)));
        r = sel<8>(r, vsubK<1, 1>(r, bc<0>(r)));
        const V bw = vmul(b, bc<3>(a)), aw = vmul(a, bc<3>(b));
        const V acc = vmul(yzx(b), zxy(a));
        const V cross = vsubK<1, 1>(acc, vmul(yzx(a), zxy(b)));
        r = sel<7>(r, vaddK<1, 1>(bw, aw));
        return sel<7>(r, vaddK<1, 1>(r, cross));
    }
    // The rotation rows of quaternion q (vf14 / vf15 / vf16, w 0) as the game's inline block makes them (vf12.xyz = 1).
    struct Rows
    {
        V r0, r1, r2;
    };
    inline Rows quatRows(V q)
    {
        const V k = unitW();
        const V one = vaddK<1, 1>(k, bc<3>(k)); // vf12.xyz (its w is not used below)
        V acc = vmulK<0, 1>(yzx(q), zxy(one));
        const V v11 = sel<7>(q, vaddK<1, 1>(acc, vmulK<1, 1>(k, k)));
        const V v10 = vaddK<1, 1>(acc, vmulK<1, 1>(v11, one));
        const V v13 = vmulK<1, 1>(v11, v10);
        acc = vmulK<1, 1>(yzx(v11), zxy(v10));
        V v15 = vaddK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11)));
        V v16 = vsubK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11)));
        acc = vmulK<1, 1>(yzx(v13), zxy(one));
        V v17 = vaddK<1, 1>(acc, vmulK<1, 1>(v13, one));
        acc = vmulK<1, 1>(yzx(v15), zxy(one));
        v15 = vaddK<1, 1>(acc, vmulK<1, 1>(k, k));
        V v14 = vsubK<1, 1>(one, v17);
        // the moves (w 0: vmr32.w of vf0)
        const V zero = _mm_setzero_ps();
        v14 = sel<8>(v14, zero);
        v15 = sel<8>(v15, zero);
        v16 = sel<8>(v16, zero);
        v17 = sel<6>(v17, v14);
        v14 = sel<2>(v14, v16);
        v16 = sel<2>(v16, v15);
        v15 = sel<2>(v15, v17);
        v14 = sel<4>(v14, v15);
        v15 = sel<4>(v15, v16);
        v16 = sel<4>(v16, v17);
        return {v14, v15, v16};
    }
    // acc = r0 x v.x + r1 x v.y + r2 x v.z, + r3 x v.w (vmulax / vmadday / vmaddaz / vmaddw), the K forms as given.
    template <int K0, int K3>
    inline V apply4(V r0, V r1, V r2, V r3, V v)
    {
        V acc = vmulK<K0, 0>(r0, bc<0>(v));
        acc = vaddK<1, 1>(acc, vmulK<K0, 0>(r1, bc<1>(v)));
        acc = vaddK<1, 1>(acc, vmulK<K0, 0>(r2, bc<2>(v)));
        return vaddK<1, 1>(acc, vmulK<K3, 0>(r3, bc<3>(v)));
    }
} // namespace host_kit
