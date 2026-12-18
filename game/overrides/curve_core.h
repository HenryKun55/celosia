// curve_core.h (round NB44, docs/decomp_nb44.md): manager_sub_010AC6C8 ("curveEval", the motion curves' key decoder) as host
// C++ on the game's data. One key of a channel into a qword: the channel (its offset / scale words and its key tables) and the
// out qword are host memory in the game's block (it still sits at the PS2's addresses), read and written through typed host
// pointers in the order the MIPS reads and writes them (so an out qword over the channel or its keys is seen as by the lw's:
// the pointer types may alias anything). Rounds NB23-NB28's body ran the generated statements on a register file (the context,
// or LocalFile on locals: ~0.5 KB zeroed and copied in / out per slot call, ~20 % of the frame's memset) and wrote every scratch
// register the MIPS writes; this one writes only what a caller reads: the out qword, v0 (1: a format with no data), the
// slot's sp / pc. (tools/nb44kit/postcall.py: no caller of 0x10ac6c8 reads at, v1, a0-a3, f0-f6, f12, fcr31, VU0 or v0's upper
// half before writing it; docs/decomp_nb44.md.)
//
// a0 out, a1 the format (sltiu on its 64 bits), a2 the channel, a3 the key's index. The jump table at 0x1193230 (module data)
// is read live, as the jr does. Formats (the table's targets):
//   0 (0x10ad028)   the channel's qword                      7-9, >= 15 (0x10ac700)  none: (0, 0, 0, 1), v0 = 1
//   1 (0x10ac710)   float xyz, w = sqrt(1 - min(1, |xyz|^2))  10 (0x10ac798)  float xyz, w by VU0 |xyz|^2
//   2 (0x10acf58)   axis x cos, sin (iosGetSinCosf)           11 (0x10ac800)  s16 xyz x 2^-15 (vmulx), w likewise
//   3-6             32-bit key: three 9-bit fields with        12 (0x10ac8a8)  s16 xyz with offset / scale, w by VU0
//                   offset / scale, the fourth from a 4-bit    13 (0x10acfa0)  s16 half angle: sin / cos (iosGetSinCosf)
//                   field + sqrt(1 - sum) (VU0 Q)               14 (0x10ace58)  11 / 10 / 10-bit key, w 0 past |xyz|^2 > 1
//
// The arithmetic is the MIPS's, bit for bit, in the game's float mode: FPU mul / add / sub with their clamps and the adder's
// alignment (FPU_*), VU0 mul / add as vector operations (on the Vita NEON rounds to nearest where the VFP truncates),
// ps2FpuSqrt / ps2VuSqrt. Formats 3-6 and 12 (the routes' keys) take round NB23's proven host-float path when the channel's
// eight words are finite (docs/decomp_nb23.md section 2: the game thread runs the VFP in round-toward-zero with flush-to-zero,
// so a product or sum of finite floats is finite and the result clamp is the identity; a same-sign add is the host add; the
// sign of a key product is known from the integers; other adds keep the alignment, ps2FpuAddFinite).
// Formats 2 / 13 call iosGetSinCosf with the MIPS's frame (the slot: evalCall); the motion loops send those to the slot.
// Checked: tools/nb44_curve_check.py (against round NB43's body).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef CURVE_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace curve_core
{
#ifdef CURVE_HOST_TEST
    extern unsigned g_cov[64];
#define CURVE_COV(n) (++::curve_core::g_cov[n])
#else
#define CURVE_COV(n) ((void)0)
#endif

    constexpr uint32_t kTable = 0x01193230u, kSinCosSite2 = 0x010ACF70u, kSinCosSite13 = 0x010ACFE4u;

    // The jump table's words as the decoder's kinds (the table is read live, as the jr reads it). Any other word: Unknown.
    enum class Kind : uint8_t { Unknown, Qword, Unit, AxisSin, Pack3, Pack4, Pack5, Pack6, None, Float, S16, S16Off, HalfAngle, Bits11 };
    constexpr uint32_t kTargets[] = {0x010AD028u, 0x010AC710u, 0x010ACF58u, 0x010AC978u, 0x010ACAB0u, 0x010ACBE8u, 0x010ACD20u,
                                     0x010AC700u, 0x010AC798u, 0x010AC800u, 0x010AC8A8u, 0x010ACFA0u, 0x010ACE58u};
    constexpr uint32_t kTargetLo = kTargets[7], kTargetWords = ((kTargets[0] - kTargetLo) >> 2) + 1u;
    static_assert([] {
        for (uint32_t t : kTargets)
            if (t < kTargetLo || t > kTargets[0] || (t & 3u) != 0u)
                return false;
        return true;
    }());
    struct KindTable
    {
        uint8_t at[kTargetWords] = {};
        constexpr KindTable()
        {
            for (uint32_t k = 0; k < sizeof(kTargets) / 4; ++k)
                at[(kTargets[k] - kTargetLo) >> 2] = static_cast<uint8_t>(k + 1u);
        }
    };
    inline constexpr KindTable kKindAt{};
    PS2_FORCE_INLINE Kind kindOf(uint32_t target)
    {
        const uint32_t d = target - kTargetLo, i = (d >> 2) | (d << 30); // a word index, or >= 2^30 when d is not a multiple of 4
        return i < kTargetWords ? static_cast<Kind>(kKindAt.at[i]) : Kind::Unknown;
    }

    PS2_FORCE_INLINE float fl(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    PS2_FORCE_INLINE uint32_t bi(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    PS2_FORCE_INLINE uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    PS2_FORCE_INLINE bool inRam(uint32_t a, uint32_t n) { return a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a; }

    // Guest RAM by address (main RAM directly, the rest through the runtime): motion_core's view (its Guest).
    struct Mem
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return READ32(a); }
        PS2_FORCE_INLINE float f32(uint32_t a) const { return fl(READ32(a)); }
        PS2_FORCE_INLINE int32_t s16(uint32_t a) const { return static_cast<int16_t>(READ16(a)); }
        PS2_FORCE_INLINE uint32_t u16(uint32_t a) const { return READ16(a); }
        PS2_FORCE_INLINE int32_t s8(uint32_t a) const { return static_cast<int8_t>(READ8(a)); }
        PS2_FORCE_INLINE uint64_t u64(uint32_t a) const { return READ64(a); }
        PS2_FORCE_INLINE __m128i q(uint32_t a) const { return READ128(a); }
        PS2_FORCE_INLINE void putq(uint32_t a, __m128i v) const { WRITE128(a, v); }
        PS2_FORCE_INLINE void put(uint32_t a, float f) const { WRITE32(a, bi(f)); }
        PS2_FORCE_INLINE void put64(uint32_t a, uint64_t v) const { WRITE64(a, v); }
        PS2_FORCE_INLINE const uint8_t *host(uint32_t a) const { return rdram + a; } // (a tested in main RAM)
    };

    // ---- the game's data as host types ----------------------------------------------------------------------------------
    // (may_alias: an out qword over the channel or its keys is seen by the next read, as on the MIPS; aligned(1): the
    // keys' records are only as aligned as their lw / lh make them.)
    typedef uint32_t Word __attribute__((may_alias, aligned(1)));
    typedef int16_t Half __attribute__((may_alias, aligned(1)));
    typedef float Flt __attribute__((may_alias, aligned(1)));
    typedef __m128 Quad __attribute__((may_alias));

    // A channel: offset / scale pairs per lane (x, y, z, the packed keys' 4-bit term), the key tables by format.
    struct __attribute__((packed, may_alias)) Channel
    {
        uint32_t off0, scale0; // +0x00 x            (format 13: the angle's offset / scale)
        uint32_t off1, scale1; // +0x08 y            (format 2: +0xc the angles; format 13: +0x8.. the axis)
        uint32_t off2, scale2; // +0x10 z            (format 13: +0x14 the s16 angles)
        uint32_t off3, scale3; // +0x18 the 4-bit term (formats 12 / 14: +0x18 the s16 / 11-10-10 keys)
        uint32_t keys;         // +0x20 the u32 keys (formats 3-6)
    };
    static_assert(sizeof(Channel) == 0x24, "Channel layout");

    constexpr uint32_t kMask = 0x1FFFFFFu, kMaskQ = 0x1FFFFF0u;
    // The game's block: host pointers at the PS2's addresses (the 32 MB mirror, as host_kit::Block).
    struct Ram
    {
        uint8_t *base;
        template <class T>
        PS2_FORCE_INLINE T *p(uint32_t a) const { return reinterpret_cast<T *>(base + (a & kMask)); }
        PS2_FORCE_INLINE Quad *quad(uint32_t a) const { return reinterpret_cast<Quad *>(base + (a & kMaskQ)); } // lq / sq: aligned down
    };

    // ---- the operations, as the MIPS makes them ---------------------------------------------------------------------------
    PS2_FORCE_INLINE float mulS(float a, float b) { return FPU_MUL_S(a, b); } // mul.s (the result clamp)
    PS2_FORCE_INLINE float addS(float a, float b) { return FPU_ADD_S(a, b); } // add.s (alignment, clamp)
    PS2_FORCE_INLINE float subS(float a, float b) { return FPU_SUB_S(a, b); }
    PS2_FORCE_INLINE float mulF(float a, float b) { return FPU_MUL_SF(a, b); } // operands known finite (no clamp)
    PS2_FORCE_INLINE float addF(float a, float b) { return FPU_ADD_SF(a, b); }
    PS2_FORCE_INLINE float subF(float a, float b) { return FPU_SUB_SF(a, b); }
    PS2_FORCE_INLINE float cvt(int32_t v) { return FPU_CVT_S_W(v); }
    PS2_FORCE_INLINE bool lt(float a, float b) { return FPU_C_OLT_S(a, b); }
    PS2_FORCE_INLINE float sqrtF(float v)
    {
        uint32_t flags = 0u; // (fcr31's flags: no caller reads them)
        return ps2FpuSqrt(flags, v);
    }
    // The fast path's multiply / key add (P) or the exact ones. keyAdd: p (a key product whose sign bit is `ps`) + the offset `ob`.
    template <bool P>
    PS2_FORCE_INLINE float mul(float a, float b)
    {
        if constexpr (P)
            return a * b;
        else
            return mulS(a, b);
    }
    template <bool P>
    PS2_FORCE_INLINE float keyAdd(float p, uint32_t ps, uint32_t ob)
    {
        if constexpr (P)
        {
            const float o = fl(ob);
            if (static_cast<int32_t>(ps ^ ob) >= 0)
                return p + o;
            return ps2FpuAddFinite(p, o);
        }
        else
            return addS(p, fl(ob));
    }
    // A key lane: cvt(v) x scale x k + offset.
    template <bool P>
    PS2_FORCE_INLINE float lane(int32_t v, uint32_t scale, float k, uint32_t off)
    {
        return keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(scale)), k), static_cast<uint32_t>(v) ^ scale, off);
    }

    // Exponent 255 in any of the channel's eight offset / scale words.
    PS2_FORCE_INLINE bool anyNonFinite8(const uint8_t *p)
    {
#if defined(__ARM_NEON)
        const uint32x4_t e = vdupq_n_u32(0x7F800000u);
        const uint32x4_t a = vreinterpretq_u32_u8(vld1q_u8(p)), b = vreinterpretq_u32_u8(vld1q_u8(p + 16));
        const uint32x4_t t = vorrq_u32(vceqq_u32(vandq_u32(a, e), e), vceqq_u32(vandq_u32(b, e), e));
        const uint32x2_t h = vorr_u32(vget_low_u32(t), vget_high_u32(t));
        return vget_lane_u32(vpmax_u32(h, h), 0) != 0u;
#else
        uint32_t w[8];
        std::memcpy(w, p, 32);
        uint32_t bad = 0u;
        for (int i = 0; i < 8; ++i)
            bad |= static_cast<uint32_t>((w[i] & 0x7F800000u) == 0x7F800000u);
        return bad != 0u;
#endif
    }

    // One key's decode on the game's data.
    struct Key
    {
        Ram ram;
        uint32_t out;        // the out qword's address
        Flt *o;              // its four floats
        uint32_t ch;         // the channel's address
        const Channel *chan; // the channel

        // |xyz|^2 of the out qword as VU0 makes it (lqc2; vmul.xyz; vaddy.x; vaddz.x).
        PS2_FORCE_INLINE float squared() const
        {
            __m128 v = *ram.quad(out);
            v = _mm_blendv_ps(v, PS2_VMUL(v, v), _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)));
            const __m128 y = _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1)), z = _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2));
            v = _mm_move_ss(v, PS2_VADD_K(1, 1, v, y));
            v = _mm_move_ss(v, PS2_VADD_K(1, 1, v, z));
            return _mm_cvtss_f32(v);
        }
        // The out qword's xyz x k (lqc2; vmulx.xyz; sqc2).
        PS2_FORCE_INLINE void scaleOut(float k) const
        {
            Quad *q = ram.quad(out);
            const __m128 v = *q;
            *q = _mm_blendv_ps(v, PS2_VMUL(v, _mm_set1_ps(k)), _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)));
        }
        // w = sqrt(1 - f1), negative by the flag (formats 10 / 11 / 12).
        PS2_FORCE_INLINE void wSqrt(float f1, bool minus) const
        {
            float w = sqrtF(subS(1.0f, f1));
            if (minus)
            {
                CURVE_COV(1);
                w = -w;
            }
            o[3] = w;
        }

        // ---- formats 3-6: a u32 key, fields at shifts S0-S2 into lanes L0-L2, the 4-bit field (shift S3) into lane L3,
        // its sign from the key's bit SB
        template <bool P, int S0, int S1, int S2, int S3, int L0, int L1, int L2, int L3, int SB>
        PS2_FORCE_INLINE void packed(uint32_t index) const
        {
            const Word *key = ram.p<const Word>(chan->keys + (index << 2));
            const float k = fl(0x3B808080u); // 1 / 255
            float f2 = lane<P>(static_cast<int32_t>(*key << S0) >> 23, chan->scale0, k, chan->off0);
            o[L0] = f2;
            f2 = mulF(f2, f2);
            float f1 = lane<P>(static_cast<int32_t>(*key << S1) >> 23, chan->scale1, k, chan->off1);
            o[L1] = f1;
            f1 = mulF(f1, f1);
            f2 = P ? f2 + f1 : addF(f2, f1); // (squares: both >= +0)
            float f0 = lane<P>(static_cast<int32_t>(*key << S2) >> 23, chan->scale2, k, chan->off2);
            f1 = mulF(f0, f0);
            o[L2] = f0;
            f2 = P ? f2 + f1 : addF(f2, f1);
            const float rest = subF(1.0f, f2);
            uint16_t st = 0u; // (VU0's flags: no caller reads them)
            const float q = ps2VuSqrt(st, rest);
            const uint32_t k1 = *key, sc = chan->scale3;
            const int32_t v4 = static_cast<int32_t>(k1 << S3) >> 28;
            const uint32_t of = chan->off3;
            const bool c = lt(rest, 0.0f);
            f0 = mul<P>(mul<P>(cvt(v4), fl(sc)), fl(0x3E124924u)); // x 1/7
            // f1 = f0 + the offset; its sign when the operands' signs agree (else not known: -1)
            const uint32_t ps = static_cast<uint32_t>(v4) ^ sc;
            f1 = keyAdd<P>(f0, ps, of);
            const int f1sign = static_cast<int32_t>(ps ^ of) >= 0 ? static_cast<int>(ps >> 31) : -1;
            if (c)
            {
                CURVE_COV(2);
                f0 = P ? f1 + 0.0f : addS(f1, 0.0f);
            }
            else
            {
                CURVE_COV(3);
                f0 = q;
                const bool minus = SB == 31 ? static_cast<int32_t>(k1) < 0 : ((k1 >> SB) & 1u) != 0u;
                if (minus)
                {
                    CURVE_COV(4);
                    f0 = -f0;
                }
                // Q >= +0, so f0's sign is `minus`
                if (P && f1sign >= 0 && static_cast<int>(minus) == f1sign)
                    f0 = f0 + f1;
                else
                    f0 = P ? ps2FpuAddFinite(f0, f1) : addS(f0, f1);
            }
            o[L3] = f0;
        }

        // ---- format 12: s16 xyz (table +0x18, 6-byte records) with offset / scale, w by VU0
        template <bool P>
        PS2_FORCE_INLINE void s16Key(uint32_t index) const
        {
            const uint32_t rec = chan->off3 + (((index << 1) + index) << 1);
            const float k = fl(0x38000100u); // 2^-15
            o[0] = lane<P>(*ram.p<const Half>(rec), chan->scale0, k, chan->off0);
            o[1] = lane<P>(*ram.p<const Half>(rec + 2u), chan->scale1, k, chan->off1);
            o[2] = lane<P>(*ram.p<const Half>(rec + 4u), chan->scale2, k, chan->off2);
            const float f1 = squared();
            wSqrt(f1, (*ram.p<const Half>(rec) & 1) != 0);
        }

        // Formats 3-6 / 12 when the channel's words are finite (the fast path): false for every other key, nothing read
        // past the channel's test.
        PS2_FORCE_INLINE bool fast(Kind kind, uint32_t index) const
        {
            switch (kind)
            {
            case Kind::Pack3:
            case Kind::Pack4:
            case Kind::Pack5:
            case Kind::Pack6:
            case Kind::S16Off:
                break;
            default:
                return false;
            }
            if (anyNonFinite8(reinterpret_cast<const uint8_t *>(chan)))
                return false;
            switch (kind)
            {
            case Kind::Pack3:
                packed<true, 5, 14, 23, 1, 1, 2, 3, 0, 31>(index);
                break;
            case Kind::Pack4:
                packed<true, 0, 14, 23, 10, 0, 2, 3, 1, 22>(index);
                break;
            case Kind::Pack5:
                packed<true, 0, 9, 23, 19, 0, 1, 3, 2, 13>(index);
                break;
            case Kind::Pack6:
                packed<true, 0, 9, 18, 28, 0, 1, 2, 3, 4>(index);
                break;
            default:
                CURVE_COV(10);
                s16Key<true>(index);
                return true;
            }
            CURVE_COV(8);
            return true;
        }

        // Every other kind but 2 / 13 / Unknown (the guest call): 1 for no data, else 0.
        [[gnu::noinline]] int other(Kind kind, uint32_t index) const
        {
            switch (kind)
            {
            case Kind::Qword: // 0: the channel's qword
                CURVE_COV(6);
                *ram.quad(out) = *ram.quad(ch);
                return 0;
            case Kind::Pack3: // 3-6 / 12 with a non-finite channel word
                CURVE_COV(9);
                packed<false, 5, 14, 23, 1, 1, 2, 3, 0, 31>(index);
                return 0;
            case Kind::Pack4:
                CURVE_COV(9);
                packed<false, 0, 14, 23, 10, 0, 2, 3, 1, 22>(index);
                return 0;
            case Kind::Pack5:
                CURVE_COV(9);
                packed<false, 0, 9, 23, 19, 0, 1, 3, 2, 13>(index);
                return 0;
            case Kind::Pack6:
                CURVE_COV(9);
                packed<false, 0, 9, 18, 28, 0, 1, 2, 3, 4>(index);
                return 0;
            case Kind::S16Off:
                CURVE_COV(11);
                s16Key<false>(index);
                return 0;
            case Kind::Unit: // 1: float xyz (16-byte records), w = sqrt(1 - min(1, |xyz|^2)), negative by +1's byte
            {
                CURVE_COV(12);
                const uint32_t rec = ch + (index << 4);
                const Flt *r = ram.p<const Flt>(rec + 4u);
                const float x = r[0], y = r[1], z = r[2];
                float s = addF(addF(mulS(x, x), mulS(y, y)), mulS(z, z));
                if (lt(1.0f, s))
                    s = 1.0f;
                else
                    CURVE_COV(13);
                const float w = sqrtF(subF(1.0f, s));
                o[3] = w;
                o[0] = *ram.p<const Flt>(rec + 4u);
                o[1] = *ram.p<const Flt>(rec + 8u);
                o[2] = *ram.p<const Flt>(rec + 0xCu);
                if (*ram.p<const int8_t>(rec + 1u) >= 0)
                {
                    CURVE_COV(14);
                    return 0;
                }
                o[3] = -w;
                return 0;
            }
            case Kind::Float: // 10: float xyz (12-byte records), w from VU0 |xyz|^2, negative by x's low bit
            {
                CURVE_COV(15);
                const uint32_t rec = ch + (((index << 1) + index) << 2);
                o[0] = *ram.p<const Flt>(rec);
                o[1] = *ram.p<const Flt>(rec + 4u);
                o[2] = *ram.p<const Flt>(rec + 8u);
                const float f1 = squared();
                wSqrt(f1, (*ram.p<const Word>(rec) & 1u) != 0u);
                return 0;
            }
            case Kind::S16: // 11: s16 xyz x 2^-15 (vmulx), w likewise
            {
                CURVE_COV(16);
                const uint32_t rec = ch + (((index << 1) + index) << 1);
                o[0] = cvt(*ram.p<const Half>(rec));
                o[1] = cvt(*ram.p<const Half>(rec + 2u));
                o[2] = cvt(*ram.p<const Half>(rec + 4u));
                scaleOut(fl(0x38000100u));
                const float f1 = squared();
                wSqrt(f1, (*ram.p<const Half>(rec) & 1) != 0);
                return 0;
            }
            case Kind::Bits11: // 14: 11 / 10 / 10-bit key (table +0x18) with offset / scale; w 0 when 1 - |xyz|^2 < 0
            {
                CURVE_COV(17);
                const Word *key = ram.p<const Word>(chan->off3 + (index << 2));
                const float sx0 = fl(chan->scale0);
                o[0] = addS(mulS(mulS(cvt(static_cast<int32_t>(*key) >> 21), sx0), fl(0x3A802008u)), fl(chan->off0));
                o[1] = addS(mulS(mulS(cvt(static_cast<int32_t>(*key << 11) >> 22), fl(chan->scale1)), fl(0x3B004020u)), fl(chan->off1));
                o[2] = addS(mulS(mulS(cvt(static_cast<int32_t>(*key << 21) >> 22), fl(chan->scale2)), fl(0x3B004020u)), fl(chan->off2));
                const float rest = subS(1.0f, squared());
                if (lt(rest, 0.0f))
                {
                    CURVE_COV(18);
                    o[3] = 0.0f;
                    return 0;
                }
                float w = sqrtF(rest);
                if ((*key & 1u) != 0u)
                {
                    CURVE_COV(19);
                    w = -w;
                }
                o[3] = w;
                return 0;
            }
            default: // 7-9: none
                CURVE_COV(7);
                *ram.quad(out) = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
                return 1;
            }
        }
    };

    // The key's decode: 1 for a format with no data (out = (0, 0, 0, 1)), 0 decoded, -1 for formats 2 / 13 or a table word
    // that names no case (iosGetSinCosf / the jr: the slot's guest call, evalCall). `kind` from the live table word.
    PS2_FORCE_INLINE int decode(uint8_t *rdram, uint32_t out, uint32_t ch, uint64_t fmt, uint32_t index, Kind kind)
    {
        const Ram ram{rdram};
        const Key k{ram, out, ram.p<Flt>(out), ch, ram.p<const Channel>(ch)};
        if (fmt >= 15u)
        {
            CURVE_COV(5);
            *ram.quad(out) = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
            return 1;
        }
        if (__builtin_expect(k.fast(kind, index), 1))
            return 0;
        if (kind == Kind::AxisSin || kind == Kind::HalfAngle || kind == Kind::Unknown)
            return -1;
        return k.other(kind, index);
    }
    // The table word of a format < 15 (module data in main RAM).
    PS2_FORCE_INLINE uint32_t tableWord(uint8_t *rdram, uint64_t fmt)
    {
        return *Ram{rdram}.p<const Word>(kTable + (static_cast<uint32_t>(fmt) << 2));
    }
    PS2_FORCE_INLINE int decode(uint8_t *rdram, uint32_t out, uint32_t ch, uint64_t fmt, uint32_t index)
    {
        return decode(rdram, out, ch, fmt, index, fmt < 15u ? kindOf(tableWord(rdram, fmt)) : Kind::None);
    }
} // namespace curve_core
