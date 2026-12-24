// Round NB33 (docs/decomp_nb33.md): the motion key samplers of option nodes and object animations as host C++ on the game's
// records. They replace decomp_hot46h.cpp (round 46: the generator's statements on the thread's context; rounds D2 / D3:
// partial and full bodies on local register sets in front of them; deleted).
//
//   keyVec3 (manager_sub_010ADE08): one vec3 key into a qword (w 1.0). a0 the out, a1 the format, a2 the table, a3 the key
//     index. 0: the table's own first three floats; 2: a 32-bit key (table +0x18 the keys) of 11 / 11 / 10 bits, each x
//     (1/2047, 1/2047, 1/1023) x scale (+4 / +0xc / +0x14) + offset (+0 / +8 / +0x10); 3: a 16-bit key of 5 / 6 / 5 bits,
//     each x 1/31 x scale + offset; 1 and any other: three raw floats at table + index x 12.
//   posKeyLerp (manager_sub_010AEAF8): a position key between two indices. a0 the out, a1 the format (0: the table's first
//     three floats; 2: an s16 key x 1/32767.5 x scale + offset; else raw floats), a2 the table (0: none), a3 / t0 the two
//     indices, f12 the fraction. Fraction 0: key a3 straight into the out; else both keys into the frame and lerped (VU0).
//   optionNodeSample (manager_sub_010AE128): an option node's channels at a float frame (a0 the quaternion out, a1 the
//     position out, a2 the scale out, a3 the record, t0 the frame count, f12 the frame): the frame looped past the count,
//     its integer part keys the tables; with no fraction the keys straight into the outs (the rotation by the curve
//     decoder manager_sub_010AC6C8, the scale by keyVec3); else both neighbours into the frame, the rotations' short way
//     (the first negated when their dot product is < 0), the quaternion lerped and normalised, position and scale lerped.
//   objectAnimSample (manager_sub_010AF070): an object animation's record at a float frame (a0 the out: +0 position, +0x10
//     quaternion, +0x20 scale; a1 the record; a2 the frame count; f12 the frame): the same loop; the position by
//     posKeyLerp, the rotation by the curve decoder (lerped, not normalised), the scale by keyVec3 (lerped).
//
// Host data: the records and frames are C++ structs reached through host pointers into the game's memory block (it still
// sits at the PS2's addresses). The float and vector math is host code with the PS2's operations in the PS2's order (the
// FPU's add / sub / mul / divide / compares, ps2VuAdd / Sub / Mul with their clamps, VU0 rsqrt), so the bits are the PS2's.
//
// What stays guest-shaped, and why (the curve decoder is a guest function; the other callees are this file's functions
// reached through the function table, which may hold something else, e.g. a profiler's wrapper):
//   - the frames (0x20 / 0xc0 / 0x90 bytes below sp): the keys go through them, and a later function can read a stale slot
//     as an uninitialised local (rounds 47 / 48), so every slot is written as the MIPS writes it;
//   - every general register, hi / lo, f0 / f12 / f20 as the old body set them, and VU0's vf5-vf9 / ACC where it left them
//     (nb_abi: the callers' code reads vf5.yzw / vf6.w / vf7.w / vf8.w / vf9.w after these functions). Not written (read by
//     nothing: nb_abi's IN sets of every callee and the callers' reads; tools/nb32kit/cfc1scan.py: no code reads the FPU /
//     VU0 flags): the FPU temporaries f1-f7, fcr31, vf14 / vf15, Q, the VU0 status.
// Proof: tools/nb33_keysample_check.py (the old bodies against these, docs/decomp_nb33.md section 3).
#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include "key_sample.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace decomp_curve
{
    void curveEval(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace key_sample
{
    using V = __m128;

    // ---- the float and vector operations (the PS2's bits) --------------------------------------------------------------
    inline V vadd(V a, V b) { return ps2VuAdd(a, b); }
    inline V vsub(V a, V b) { return ps2VuSub(a, b); }
    inline V vmul(V a, V b) { return ps2VuMul(a, b); }
    // lanes of M (bit 0 x .. bit 3 w) from b, the others from a
    template <int M>
    inline V sel(V a, V b)
    {
        return _mm_blendv_ps(a, b, _mm_castsi128_ps(_mm_set_epi32((M & 8) ? -1 : 0, (M & 4) ? -1 : 0, (M & 2) ? -1 : 0, (M & 1) ? -1 : 0)));
    }
    template <int L>
    inline V bc(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    inline float lx(V v) { return _mm_cvtss_f32(v); }
    inline V unitW() { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); } // VU0's vf0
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
        uint32_t flags = 0u; // (the FPU's flags: no code reads them)
        return ps2FpuDivide(flags, a, b);
    }
    inline bool lt(float a, float b) { return ps2FpuCompareKey(a) < ps2FpuCompareKey(b); }
    inline bool eq(float a, float b) { return ps2FpuCompareKey(a) == ps2FpuCompareKey(b); }
    inline float toFloat(uint32_t w) { return static_cast<float>(static_cast<int32_t>(w)); } // cvt.s.w
    inline uint32_t toWord(float f) { return static_cast<uint32_t>(ps2FpuConvertToWord(f)); } // cvt.w.s
    // key x scale x unit + offset, the code's order
    inline float unpack(uint32_t key, float scale, float unit, float offset) { return fadd(fmul(fmul(toFloat(key), scale), unit), offset); }

    struct alignas(4) Vec4
    {
        float f[4];
    };

    // ---- the game's memory block and the thread at guest calls -------------------------------------------------------
    struct Block
    {
        uint8_t *base;
        template <class T>
        T *p(uint32_t a) const { return reinterpret_cast<T *>(base + (a & 0x1FFFFFFu)); }
        uint32_t word(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, base + (a & 0x1FFFFFFu), 4);
            return v;
        }
        void word(uint32_t a, uint32_t v) const { std::memcpy(base + (a & 0x1FFFFFFu), &v, 4); }
        uint16_t half(uint32_t a) const
        {
            uint16_t v;
            std::memcpy(&v, base + (a & 0x1FFFFFFu), 2);
            return v;
        }
        float flt(uint32_t a) const { return fromBits(word(a)); }
        void flt(uint32_t a, float f) const { word(a, bits(f)); }
        // a qword as lq / sq address it (aligned down)
        V q(uint32_t a) const { return _mm_load_ps(reinterpret_cast<const float *>(base + (a & 0x1FFFFF0u))); }
        void q(uint32_t a, V v) const { _mm_store_ps(reinterpret_cast<float *>(base + (a & 0x1FFFFF0u)), v); }
    };

    // What a guest callee (and the caller after the return) sees of the thread, set as the MIPS sets it.
    struct Thread
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        uint64_t get(int r) const { return GPR_U64(c, r); }
        uint32_t get32(int r) const { return GPR_U32(c, r); }
        void set(int r, uint32_t v) const { SET_GPR_S32(c, r, v); } // a 32-bit result (sign-extended; the upper half kept)
        void set64(int r, uint64_t v) const { SET_GPR_U64(c, r, v); }
        V vec(int r) const { return _mm_castsi128_ps(GPR_VEC(c, r)); }
        void setQ(int r, V v) const { c->r[r] = _mm_castps_si128(v); } // lq / qmfc2: all 128 bits
        float f(int r) const { return c->f[r]; }
        void setF(int r, float v) const { c->f[r] = v; }
        V &vf(int n) const { return c->vu0_vf[n]; }
        void hiLo(uint64_t hi, uint64_t lo) const
        {
            c->hi = hi;
            c->lo = lo;
        }
        // a call through the function table (fn: the function the slot holds by default, called directly then)
        void call(uint32_t target, PS2Runtime::RecompiledFunction fn, uint32_t ret, uint32_t sp) const
        {
            sotc_decomp::callNative(block, c, rt, target, fn, ret, sp);
        }
        void leave(uint64_t ra, uint64_t sp) const
        {
            SET_GPR_U64(c, 31, ra);
            SET_GPR_U64(c, 29, sp);
            c->pc = static_cast<uint32_t>(ra);
        }
    };

    constexpr uint32_t kKeyVec3 = 0x010ADE08u, kPosKeyLerp = 0x010AEAF8u, kCurveEval = 0x010AC6C8u;
    constexpr uint32_t kOneBits = 0x3F800000u, kMinusOneBits = 0xBF800000u;
    constexpr uint32_t kS16Unit = 0x38000100u; // ~1 / 32767.5
    constexpr uint32_t k5Bits = 0x3D042108u;   // 1 / 31
    constexpr uint32_t k11Bits = 0x3A001002u;  // 1 / 2047
    constexpr uint32_t k10Bits = 0x3A802008u;  // 1 / 1023

    // The scratch registers the key loaders leave (at, v0, v1, f0), from the thread and back.
    struct Scratch
    {
        uint64_t at, v0, v1;
        float f0;
        static Scratch of(const Thread &t) { return {t.get(1), t.get(2), t.get(3), t.f(0)}; }
        void put(const Thread &t) const
        {
            t.set64(1, at);
            t.set64(2, v0);
            t.set64(3, v1);
            t.setF(0, f0);
        }
    };
    // The VU0 registers of the lerps (and t0: vf7 is qmtc2'd from it).
    struct Lerp
    {
        V t0, vf5, vf6, vf7, vf8, vf9, acc;
        static Lerp of(const Thread &t) { return {t.vec(8), t.vf(5), t.vf(6), t.vf(7), t.vf(8), t.vf(9), t.c->vu0_acc}; }
        void put(const Thread &t) const
        {
            t.setQ(8, t0);
            t.vf(5) = vf5;
            t.vf(6) = vf6;
            t.vf(7) = vf7;
            t.vf(8) = vf8;
            t.vf(9) = vf9;
            t.c->vu0_acc = acc;
        }
        // *out = *next x frac + *cur x (1 - frac) into dst (xyz, or xyzw), the code's block
        template <bool kXyzw>
        void blend(const Block &g, float frac, uint32_t next, uint32_t cur, V &dst, uint32_t out)
        {
            constexpr int M = kXyzw ? 15 : 7;
            uint64_t w[2];
            std::memcpy(w, &t0, 16);
            w[0] = sx(bits(frac));
            std::memcpy(&t0, w, 16);
            vf7 = t0;
            vf5 = g.q(next);
            vf6 = g.q(cur);
            vf8 = sel<8>(vf8, vsub(unitW(), bc<0>(vf7)));
            acc = sel<M>(acc, vmul(vf5, bc<0>(vf7)));
            dst = sel<M>(dst, vadd(acc, vmul(vf6, bc<3>(vf8))));
            g.q(out, dst);
        }
    };

    // ==== manager_sub_010ADE08: a vec3 key ============================================================================
    struct KeyScratch
    {
        uint64_t at, v0, v1, t0;
        float f0;
    };
    inline void keyVec3Core(const Block &g, uint32_t out, int64_t format, uint32_t table, uint32_t index, KeyScratch &s)
    {
        s.at = kOneBits;
        s.v0 = 2u;
        s.v1 = format < 3 ? 1u : 0u;
        s.t0 = sx(index << 2);
        g.word(out + 0xCu, kOneBits);
        if (format == 2)
        {
            const uint32_t key = g.word(table + 0x18u) + (index << 2);
            s.v1 = sx(key);
            s.at = k10Bits;
            g.flt(out, unpack(g.word(key) >> 21, g.flt(table + 4u), fromBits(k11Bits), g.flt(table)));
            g.flt(out + 4u, unpack((g.word(key) >> 10) & 0x7FFu, g.flt(table + 0xCu), fromBits(k11Bits), g.flt(table + 8u)));
            const uint32_t z = g.word(key) & 0x3FFu;
            s.v0 = z;
            s.f0 = unpack(z, g.flt(table + 0x14u), fromBits(k10Bits), g.flt(table + 0x10u));
            g.flt(out + 8u, s.f0);
            return;
        }
        s.v0 = sx(index << 1);
        if (format == 0)
        {
            g.flt(out, g.flt(table));
            g.flt(out + 4u, g.flt(table + 4u));
            s.f0 = g.flt(table + 8u);
            g.flt(out + 8u, s.f0);
            return;
        }
        if (format == 3)
        {
            const uint32_t key = g.word(table + 0x18u) + (index << 1);
            s.v1 = sx(key);
            s.at = k5Bits;
            const float unit = fromBits(k5Bits);
            g.flt(out, unpack(static_cast<uint32_t>(g.half(key)) >> 11, g.flt(table + 4u), unit, g.flt(table)));
            g.flt(out + 4u, unpack((static_cast<uint32_t>(g.half(key)) >> 5) & 0x3Fu, g.flt(table + 0xCu), unit, g.flt(table + 8u)));
            const uint32_t z = g.half(key) & 0x1Fu;
            s.v0 = z;
            s.f0 = unpack(z, g.flt(table + 0x14u), unit, g.flt(table + 0x10u));
            g.flt(out + 8u, s.f0);
            return;
        }
        // 1 and any other: raw floats at table + index x 12
        const uint32_t key = table + (((index << 1) + index) << 2);
        s.v0 = sx(key);
        g.flt(out, g.flt(key));
        g.flt(out + 4u, g.flt(key + 4u));
        s.f0 = g.flt(key + 8u);
        g.flt(out + 8u, s.f0);
    }
    void keyVec3(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{block, ctx, runtime};
        KeyScratch s{};
        keyVec3Core(Block{block}, t.get32(4), static_cast<int64_t>(t.get(5)), t.get32(6), t.get32(7), s);
        t.set64(1, sx(static_cast<uint32_t>(s.at)));
        t.set64(2, s.v0);
        t.set64(3, s.v1);
        t.set64(8, s.t0);
        t.setF(0, s.f0);
        ctx->pc = t.get32(31);
    }

    // ==== manager_sub_010AEAF8: a position key, lerped ================================================================
    // A position key straight into out (w 1.0).
    inline void positionKey(const Block &g, Scratch &s, uint32_t table, uint64_t format, uint32_t index, uint32_t out)
    {
        s.at = sx(kOneBits);
        s.f0 = 1.0f;
        g.word(out + 0xCu, kOneBits);
        if (format == 0)
        {
            g.flt(out, g.flt(table));
            g.flt(out + 4u, g.flt(table + 4u));
            s.f0 = g.flt(table + 8u);
            g.flt(out + 8u, s.f0);
            return;
        }
        if (format == 2)
        {
            const uint32_t keys = g.word(table + 0x18u);
            const uint32_t key = keys + (((index << 1) + index) << 1);
            s.at = sx(kS16Unit);
            s.v1 = sx(key);
            const float unit = fromBits(kS16Unit);
            uint16_t h = 0;
            for (uint32_t c = 0; c < 3u; ++c)
            {
                h = g.half(key + 2u * c);
                s.f0 = fadd(fmul(fmul(toFloat(static_cast<uint32_t>(static_cast<int16_t>(h))), g.flt(table + 4u + 8u * c)), unit), g.flt(table + 8u * c));
                g.flt(out + 4u * c, s.f0);
            }
            s.v0 = sx(static_cast<uint32_t>(static_cast<int16_t>(h)));
            return;
        }
        const uint32_t key = table + (((index << 1) + index) << 2);
        s.v0 = sx(key);
        g.flt(out, g.flt(key));
        g.flt(out + 4u, g.flt(key + 4u));
        s.f0 = g.flt(key + 8u);
        g.flt(out + 8u, s.f0);
    }
    // One key into the frame for the lerp (dst +0xc = 1.0). second: the second key's register order (f0 its z).
    inline void lerpKey(const Block &g, Scratch &s, uint32_t table, uint64_t format, uint32_t index, uint32_t dst, bool second)
    {
        s.at = sx(kOneBits);
        s.f0 = 1.0f;
        g.word(dst + 0xCu, kOneBits);
        if (format == 0)
        {
            const float x = g.flt(table), y = g.flt(table + 4u), z = g.flt(table + 8u);
            g.flt(dst + 4u, y);
            g.flt(dst, x);
            g.flt(dst + 8u, z);
            s.f0 = second ? z : x;
            return;
        }
        if (format == 2)
        {
            const uint32_t keys = g.word(table + 0x18u);
            const uint32_t key = keys + (((index << 1) + index) << 1);
            s.at = sx(kS16Unit);
            s.v1 = sx(key);
            const float unit = fromBits(kS16Unit);
            const float sx0 = g.flt(table + 4u), ox0 = g.flt(table);
            const uint16_t h0 = g.half(key);
            const float sx1 = g.flt(table + 0xCu), ox1 = g.flt(table + 8u), sx2 = g.flt(table + 0x14u), ox2 = g.flt(table + 0x10u);
            auto one = [&](uint16_t h, float scale, float offset) { return fadd(fmul(fmul(toFloat(static_cast<uint32_t>(static_cast<int16_t>(h))), scale), unit), offset); };
            g.flt(dst, one(h0, sx0, ox0));
            g.flt(dst + 4u, one(g.half(key + 2u), sx1, ox1));
            const uint16_t h2 = g.half(key + 4u);
            s.f0 = one(h2, sx2, ox2);
            g.flt(dst + 8u, s.f0);
            s.v0 = sx(static_cast<uint32_t>(static_cast<int16_t>(h2)));
            return;
        }
        const uint32_t key = table + (((index << 1) + index) << 2);
        s.v0 = sx(key);
        const float z = g.flt(key + 8u), x = g.flt(key), y = g.flt(key + 4u);
        g.flt(dst, x);
        g.flt(dst + 4u, y);
        g.flt(dst + 8u, z);
        s.f0 = x;
    }
    // frame: the function's 0x20-byte frame (sp - 0x20); keys at +0 / +0x10
    inline void posKeyLerpCore(const Block &g, Scratch &s, Lerp &v, uint32_t out, uint64_t format, uint32_t table, bool hasTable, uint32_t i0,
                               uint32_t i1, float frac, uint32_t frame)
    {
        s.f0 = 0.0f;
        if (eq(frac, 0.0f))
        {
            if (hasTable)
                positionKey(g, s, table, format, i0, out);
            return;
        }
        if (hasTable)
        {
            lerpKey(g, s, table, format, i0, frame, false);
            lerpKey(g, s, table, format, i1, frame + 0x10u, true);
        }
        s.v0 = sx(frame + 0x10u);
        v.blend<false>(g, frac, frame + 0x10u, frame, v.vf5, out); // (with no table: the frame's old contents, as the original)
    }
    void posKeyLerp(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{block, ctx, runtime};
        Scratch s = Scratch::of(t);
        Lerp v = Lerp::of(t);
        posKeyLerpCore(Block{block}, s, v, t.get32(4), t.get(5), t.get32(6), t.get(6) != 0u, t.get32(7), t.get32(8), t.f(12), t.get32(29) - 0x20u);
        s.put(t);
        v.put(t);
        t.set(29, t.get32(29)); // (addiu sp twice: the 32-bit value sign-extended)
        ctx->pc = t.get32(31);
    }

    // A frame past the count, looped (0x10ae16c / 0x10af0b0): v0 / v1 / hi / lo / f0 as the code leaves them; the frame back.
    inline float loopFrame(const Thread &t, uint64_t count, float frame, float &f0)
    {
        uint64_t v0;
        if (count != 1u)
        {
            const uint32_t n = static_cast<uint32_t>(count) - 1u;
            f0 = fdiv(frame, toFloat(n));
            const uint32_t q = toWord(f0);
            const int64_t product = static_cast<int64_t>(static_cast<int32_t>(n)) * static_cast<int32_t>(q);
            t.set(3, q);
            t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
            v0 = sx(static_cast<uint32_t>(product));
        }
        else
            v0 = sx(toWord(frame));
        t.set64(2, v0);
        f0 = toFloat(static_cast<uint32_t>(v0));
        return fsub(frame, f0);
    }

    // ==== manager_sub_010AE128: an option node's channels at a float frame ==============================================
    struct OptionRecord
    {
        uint8_t scaleFormat, rotFormat, posFormat, pad3;
        uint32_t posTable, rotChannel, scaleTable;
    };
    struct OptionFrame // the PS2 code's frame (0xc0 bytes)
    {
        Vec4 rot[2], pos[2], scale[2], rotFirst; // +0x00 .. +0x6f: both keys of each channel, the first rotation (short way)
        uint32_t dot, w74, w78, w7C;             // +0x70 the rotations' dot product (its sign)
        uint64_t s0, s1, s2, s3, s4, s5, ra;     // +0x80
        uint32_t f20, wBC;                       // +0xb8
    };
    static_assert(offsetof(OptionFrame, rotFirst) == 0x60 && offsetof(OptionFrame, dot) == 0x70 && offsetof(OptionFrame, s0) == 0x80 &&
                      offsetof(OptionFrame, ra) == 0xB0 && offsetof(OptionFrame, f20) == 0xB8 && sizeof(OptionFrame) == 0xC0,
                  "OptionFrame");

    void optionNodeSample(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{block, ctx, runtime};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0xC0u;
        OptionFrame *const fr = g.p<OptionFrame>(sp);
        const uint64_t a0 = t.get(4), a1 = t.get(5), a2 = t.get(6), a3 = t.get(7);
        const uint32_t record = static_cast<uint32_t>(a3), quatOut = static_cast<uint32_t>(a0), posOut = static_cast<uint32_t>(a1),
                       scaleOut = static_cast<uint32_t>(a2);
        const OptionRecord *const rec = g.p<OptionRecord>(record);
        float f0 = toFloat(t.get32(8)), frame = t.f(12);
        fr->s0 = t.get(16);
        fr->s2 = t.get(18);
        fr->s3 = t.get(19);
        fr->s5 = t.get(21);
        fr->s1 = t.get(17);
        fr->s4 = t.get(20);
        fr->ra = t.get(31);
        fr->f20 = bits(t.f(20));
        t.set64(16, a3);
        t.set64(18, a1);
        t.set64(19, a0);
        t.set64(21, a2);
        if (lt(f0, frame))
            frame = loopFrame(t, t.get(8), frame, f0);
        const uint32_t key = toWord(frame), next = key + 1u;
        f0 = toFloat(key);
        const float frac = fsub(frame, f0);
        t.set(17, key);
        t.set(20, next);
        t.setF(0, f0);
        t.setF(12, frame);
        t.setF(20, frac);

        // a0 = the position table; with one its key into dst; then a2 = the rotation channel
        auto position = [&](uint32_t index, uint32_t dst) {
            const uint32_t table = rec->posTable;
            t.set(4, table);
            if (table != 0u)
            {
                const uint8_t format = rec->posFormat;
                t.set64(3, format);
                Scratch s = Scratch::of(t);
                positionKey(g, s, table, format, index, dst);
                s.put(t);
            }
            const uint32_t channel = rec->rotChannel;
            t.set(6, channel);
            return channel;
        };
        auto curve = [&](uint32_t index, uint32_t ret) {
            t.set64(5, rec->rotFormat);
            t.set(7, index);
            t.call(kCurveEval, &decomp_curve::curveEval, ret, sp);
        };
        auto scale = [&](uint32_t index, uint32_t ret) {
            t.set64(5, rec->scaleFormat);
            t.call(kKeyVec3, &keyVec3, ret, sp);
            (void)index;
        };

        if (eq(frac, 0.0f))
        {
            // no fraction: the keys straight into the outs
            const uint32_t channel = position(key, posOut);
            t.set64(4, a0);
            if (channel != 0u)
                curve(key, 0x010AE2E0u);
            const uint32_t table = rec->scaleTable;
            t.set(6, table);
            t.set64(4, a2);
            if (table != 0u)
            {
                t.set(7, key);
                scale(key, 0x010AE2F8u);
            }
        }
        else
        {
            // both keys of each channel into the frame
            uint32_t channel = position(key, sp + 0x20u);
            t.set(4, sp);
            if (channel != 0u)
                curve(key, 0x010AE408u);
            uint32_t table = rec->scaleTable;
            t.set(6, table);
            t.set(7, key);
            if (table != 0u)
            {
                t.set(4, sp + 0x40u);
                scale(key, 0x010AE420u);
            }
            channel = position(next, sp + 0x30u);
            t.set(4, sp + 0x10u);
            if (channel != 0u)
                curve(next, 0x010AE528u);
            table = rec->scaleTable;
            t.set(6, table);
            t.set(7, next);
            if (table != 0u)
            {
                t.set(4, sp + 0x50u);
                scale(next, 0x010AE540u);
            }
            // the first rotation copied to +0x60; the short way (negated when the dot product is < 0)
            Lerp v = Lerp::of(t);
            const V first = g.q(sp);
            t.setQ(3, first);
            t.set(4, sp + 0x60u);
            t.set(5, sp + 0x10u);
            g.q(sp + 0x60u, first);
            V d = vmul(g.q(sp + 0x10u), g.q(sp + 0x60u));
            d = sel<1>(d, vadd(d, bc<1>(d)));
            d = sel<1>(d, vadd(d, bc<2>(d)));
            d = sel<1>(d, vadd(d, bc<3>(d)));
            t.setQ(2, d);
            fr->dot = bits(lx(d));
            t.set(2, fr->dot);
            if (static_cast<int32_t>(fr->dot) < 0)
            {
                t.set(1, kMinusOneBits);
                t.setF(0, -1.0f);
                t.set(3, kMinusOneBits);
                v.vf5 = g.q(sp + 0x60u);
                v.vf6 = t.vec(3);
                v.vf5 = vmul(v.vf5, bc<0>(v.vf6));
                g.q(sp + 0x60u, v.vf5);
            }
            // the quaternion lerped (vf9) and normalised; position and scale lerped
            v.blend<true>(g, frac, sp + 0x10u, sp + 0x60u, v.vf9, quatOut);
            const V qv = g.q(quatOut);
            V n = vmul(qv, qv);
            n = sel<1>(n, vadd(n, bc<1>(n)));
            n = sel<1>(n, vadd(n, bc<2>(n)));
            n = sel<1>(n, vadd(n, bc<3>(n)));
            uint16_t flags = 0u; // (VU0's flags: no code reads them)
            g.q(quatOut, vmul(qv, _mm_set1_ps(ps2VuRsqrt(flags, 1.0f, lx(n)))));
            t.set(3, sp + 0x30u);
            v.blend<false>(g, frac, sp + 0x30u, sp + 0x20u, v.vf5, posOut);
            t.set(4, sp + 0x50u);
            t.set(2, sp + 0x40u);
            v.blend<false>(g, frac, sp + 0x50u, sp + 0x40u, v.vf5, scaleOut);
            v.put(t);
        }
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        t.set64(21, fr->s5);
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(sp + 0xC0u));
    }

    // ==== manager_sub_010AF070: an object animation's channels at a float frame =========================================
    struct ObjectRecord
    {
        uint32_t formats; // bits 0-3 the scale's format, 8-11 the rotation's; its half +2: bits 0-3 the position's
        uint32_t posTable, rotChannel, scaleTable;
    };
    struct ObjectFrame // the PS2 code's frame (0x90 bytes)
    {
        Vec4 rot[2], scale[2];               // +0x00 .. +0x3f: both keys
        uint32_t key, next, frac, w4C;       // +0x40
        uint64_t s0, s1, s2, s3, s4, s5, ra; // +0x50
        uint32_t f20, w8C;                   // +0x88
    };
    static_assert(offsetof(ObjectFrame, key) == 0x40 && offsetof(ObjectFrame, s0) == 0x50 && offsetof(ObjectFrame, ra) == 0x80 &&
                      offsetof(ObjectFrame, f20) == 0x88 && sizeof(ObjectFrame) == 0x90,
                  "ObjectFrame");

    void objectAnimSample(uint8_t *block, R5900Context *ctx, PS2Runtime *runtime)
    {
        constexpr uint32_t kBase = 0x010AF070u;
        const Thread t{block, ctx, runtime};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x90u;
        ObjectFrame *const fr = g.p<ObjectFrame>(sp);
        const uint64_t a0 = t.get(4), a1 = t.get(5);
        const uint32_t out = static_cast<uint32_t>(a0), record = static_cast<uint32_t>(a1);
        const ObjectRecord *const rec = g.p<ObjectRecord>(record);
        float f0 = toFloat(t.get32(6)), frame = t.f(12);
        fr->s3 = t.get(19);
        fr->s5 = t.get(21);
        fr->s0 = t.get(16);
        fr->s1 = t.get(17);
        fr->s2 = t.get(18);
        fr->s4 = t.get(20);
        fr->ra = t.get(31);
        fr->f20 = bits(t.f(20));
        t.set64(19, a1);
        t.set64(21, a0);
        t.set(7, sp + 0x40u);
        if (lt(f0, frame))
            frame = loopFrame(t, t.get(6), frame, f0);

        // the key index (+0x40, +0x44 the next) and the fraction (+0x48); the position by posKeyLerp
        const uint32_t k = toWord(frame);
        t.set(3, k);
        t.set64(5, sx(static_cast<uint32_t>(static_cast<int16_t>(g.half(record + 2u)))) & 0xFu);
        t.set(6, rec->posTable);
        t.set64(4, a0);
        t.set(18, out + 0x10u);
        t.set(17, record + 8u);
        t.set(2, k + 1u);
        t.set(8, k + 1u);
        fr->key = k;
        fr->next = k + 1u;
        const float frac0 = fsub(frame, toFloat(fr->key));
        t.set(7, fr->key);
        t.setF(0, frac0);
        t.setF(12, frac0);
        fr->frac = bits(frac0);
        t.call(kPosKeyLerp, &posKeyLerp, kBase + 0xD8u, sp);

        // the rotation (bits 8-11 of the formats) into out +0x10
        uint32_t formats = rec->formats;
        t.set(5, formats);
        const uint64_t rotFormat = sx(static_cast<uint32_t>(static_cast<int32_t>(formats) >> 8)) & 0xFu;
        t.set(2, static_cast<uint32_t>(static_cast<int32_t>(formats) >> 8));
        t.set64(16, rotFormat);
        t.set(7, fr->key);
        uint64_t nextKey = sx(fr->next);
        float frac = fromBits(fr->frac);
        t.set64(20, nextKey);
        t.setF(0, 0.0f);
        t.setF(20, frac);
        uint64_t scaleFormat = sx(formats) & 0xFu;
        bool reload = true; // (0x10af1e4's reloads: not on the 0x10af174 branch)
        if (eq(frac, 0.0f))
        {
            const uint32_t channel = rec->rotChannel;
            t.set(6, channel);
            t.set64(17, scaleFormat);
            if (channel == 0u)
                reload = false;
            else
            {
                t.set64(5, rotFormat);
                t.set(4, out + 0x10u);
                t.call(kCurveEval, &decomp_curve::curveEval, kBase + 0x118u, sp);
                formats = rec->formats;
                t.set(5, formats);
            }
        }
        else
        {
            // both rotations into the frame (+0, +0x10), lerped into out +0x10 (xyzw, not normalised)
            uint32_t channel = rec->rotChannel;
            t.set(6, channel);
            t.set(4, sp);
            if (channel != 0u)
            {
                t.set64(5, rotFormat);
                t.call(kCurveEval, &decomp_curve::curveEval, kBase + 0x134u, sp);
                channel = rec->rotChannel;
                t.set(6, channel);
            }
            t.set64(5, rotFormat);
            if (channel != 0u)
            {
                t.set64(7, nextKey);
                t.set(4, sp + 0x10u);
                t.call(kCurveEval, &decomp_curve::curveEval, kBase + 0x14Cu, sp);
            }
            t.set(2, sp + 0x10u);
            Lerp v = Lerp::of(t);
            v.blend<true>(g, frac, sp + 0x10u, sp, v.vf9, out + 0x10u);
            v.put(t);
            formats = rec->formats;
            t.set(5, formats);
        }
        if (reload)
        {
            t.set(7, fr->key);
            nextKey = sx(fr->next);
            t.set64(20, nextKey);
            frac = fromBits(fr->frac);
            t.setF(0, 0.0f);
            t.setF(20, frac);
            scaleFormat = sx(formats) & 0xFu;
            t.set64(17, scaleFormat);
        }

        // the scale (bits 0-3) into out +0x20
        t.set(18, out + 0x20u);
        const uint32_t table = rec->scaleTable;
        t.set(16, table);
        t.set64(5, scaleFormat);
        if (eq(frac, 0.0f))
        {
            if (table != 0u)
            {
                t.set(4, out + 0x20u);
                t.set(6, table);
                t.call(kKeyVec3, &keyVec3, kBase + 0x1B0u, sp);
            }
        }
        else
        {
            if (table != 0u)
            {
                t.set(4, sp + 0x20u);
                t.set(6, table);
                t.call(kKeyVec3, &keyVec3, kBase + 0x1CCu, sp);
                t.set64(5, scaleFormat);
                t.set(6, table);
                t.set64(7, nextKey);
                t.set(4, sp + 0x30u);
                t.call(kKeyVec3, &keyVec3, kBase + 0x1E0u, sp);
            }
            t.set(3, sp + 0x30u);
            t.set(2, sp + 0x20u);
            Lerp v = Lerp::of(t);
            v.blend<false>(g, frac, sp + 0x30u, sp + 0x20u, v.vf5, out + 0x20u);
            v.put(t);
        }
        t.set64(16, fr->s0);
        t.set64(17, fr->s1);
        t.set64(18, fr->s2);
        t.set64(19, fr->s3);
        t.set64(20, fr->s4);
        t.set64(21, fr->s5);
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(sp + 0x90u));
    }

    // ==== the direct entries (key_sample.h: ExecObjectAnimation's channel shortcuts in obj_anim.cpp call these) =========
    void posKeyLerpDirect(uint8_t *block, uint32_t out, uint64_t format, uint32_t table, bool hasTable, uint32_t i0, uint32_t i1, float frac,
                          uint32_t frame, LerpRegs &vu, uint32_t &fcr31)
    {
        Scratch s{};
        Lerp v{vu.t0, vu.vf5, vu.vf6, vu.vf7, vu.vf8, _mm_setzero_ps(), vu.acc};
        posKeyLerpCore(Block{block}, s, v, out, format, table, hasTable, i0, i1, frac, frame);
        vu.t0 = v.t0;
        vu.vf5 = v.vf5;
        vu.vf6 = v.vf6;
        vu.vf7 = v.vf7;
        vu.vf8 = v.vf8;
        vu.acc = v.acc;
        fcr31 = eq(frac, 0.0f) ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u); // (c.eq.s f12, 0)
    }
    void keyVec3Direct(uint8_t *block, uint32_t out, uint64_t format, uint32_t table, uint32_t index)
    {
        KeyScratch s{};
        keyVec3Core(Block{block}, out, static_cast<int64_t>(format), table, index, s);
    }
} // namespace key_sample

SOTC_DECOMP_FUNCTION(0x010ADE08u, manager_sub_010ADE08, key_sample::keyVec3);
SOTC_DECOMP_FUNCTION(0x010AEAF8u, manager_sub_010AEAF8, key_sample::posKeyLerp);
SOTC_DECOMP_FUNCTION(0x010AE128u, manager_sub_010AE128, key_sample::optionNodeSample);
SOTC_DECOMP_FUNCTION(0x010AF070u, manager_sub_010AF070, key_sample::objectAnimSample);
