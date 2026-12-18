// curve_core.h (round NB23, docs/decomp_nb23.md): manager_sub_010AC6C8 ("curveEval", the motion curves' key decoder) as its
// generated function leaves the machine, bit for bit: every register the MIPS writes (at, v0, v1, a0-a3, f0-f6, f12, fcr31,
// vf1 / vf5-vf7, Q, the VU status; v0 / a1's upper halves where lq / qmfc2 write 128 bits), the frame's three saves below the
// caller's sp, the out qword, the reloads of s0 / s1 / ra from the frame. It replaces round 48's evalKey, round 49's packed
// core and round D2's curveEvalD1 / curveD2 in the slot (none wrote the scratch registers or the frame; D2 also left out v0's
// upper half of formats 0 and 12 and the out / channel overlap of format 12) and the generated body (retired).
//
// The body runs on a register file and a memory view (template Rf / the Mem below), not on the context: Rf is LocalFile (the
// motion loops' registers on locals; round NB28: the slot's too, loaded from the context and stored back at its guest calls
// and its end, so the link holds one exact body) or, for the fast path alone, the context (CtxFile, the slot) or round D3's
// CurveFile; Mem reads / writes guest RAM by address (main RAM directly, the rest through the runtime's slow paths, as the
// generated loads / stores do).
//
// a0 out, a1 the format (sltiu on its 64 bits), a2 the channel, a3 the key's index; v0 1 for a format with no data. The jump
// table at 0x1193230 (module data) is read live, as the jr does. Formats (the table's targets):
//   0 (0x10ad028)   the channel's qword                      7-9, >= 15 (0x10ac700)  none: vf0, v0 = 1
//   1 (0x10ac710)   float xyz, w = sqrt(1 - min(1, |xyz|^2))  10 (0x10ac798)  float xyz, w by VU0 |xyz|^2
//   2 (0x10acf58)   axis x cos, sin (iosGetSinCosf)           11 (0x10ac800)  s16 xyz x 2^-15 (vmulx), w likewise
//   3-6             32-bit key: three 9-bit fields with        12 (0x10ac8a8)  s16 xyz with offset / scale, w by VU0
//                   offset / scale, the fourth from a 4-bit    13 (0x10acfa0)  s16 half angle: sin / cos (iosGetSinCosf)
//                   field + sqrt(1 - sum) (VU0 Q)               14 (0x10ace58)  11 / 10 / 10-bit key, w 0 past |xyz|^2 > 1
//
// Two paths, one body (template P):
//   exact (P = false): the generated statements' own operations (FPU mul / add / sub with their clamps and the adder's
//     operand alignment, VU0 mul / add with their clamps, ps2FpuSqrt / ps2VuSqrt) in the generated order of loads / stores.
//   fast (P = true; formats 3-6 and 12, the routes' keys): taken when the channel's eight words (+0 .. +0x1c, the only floats
//     the decode reads from memory) have exponents below 255; the path reads them in the generated order like the exact one,
//     and an out qword over them only puts back values the path made, finite too (induction). Proof (docs/decomp_nb23.md section 2): the game thread
//     runs the VFP in round-toward-zero with flush-to-zero (ps2SetEeFloatingPointMode, Vita and Mac), so a product or sum of
//     finite floats is finite (an overflow truncates to +-FLT_MAX) and never NaN (no Inf - Inf, no 0 x Inf): the result clamp
//     (exponent 255 -> +-FLT_MAX) is the identity on every value the path makes, and a multiply is the host multiply. An add
//     whose operands have the same sign is the host add (round 29: the PS2 adder's alignment changes nothing then); the
//     sign of a key product cvt(v) x scale x k (k > 0) is (v < 0) ^ the scale word's sign bit (IEEE products, flushed
//     zeros included), known from the integers, so the test needs no VFP -> core move (a Cortex-A9 stall); squares are
//     >= +0. Other adds keep the alignment (ps2FpuAddFinite). VU0 operations stay vector operations (on the Vita NEON rounds
//     to nearest where the VFP truncates); sqrt stays ps2FpuSqrt / ps2VuSqrt. Denormals are flushed by the mode in both.
//   Checked: tools/nb23_curvecheck.py (the generated function against this header in the game's float mode: 30 000 cases
//   x the two paths, edge words, overlaps, every format and branch way; mutants caught).
// Round NB43 (docs/decomp_nb43.md): re-spelt as host C++ (the memory view by name: word / flt / shalf / quad / setFlt ...; the
// FPU / VU0 macros as the functions they expand to; the code addresses as kCode plus offsets), the same machine code as before
// (tools/nb43_motion_same.py).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef CURVE_HOST_TEST
#include "sotc_decomp.h"
#endif

#if defined(__clang__)
#define CURVE_EXACT_ATTR __attribute__((noinline, cold))
#else
#define CURVE_EXACT_ATTR __attribute__((noinline, noclone, cold))
#endif

namespace curve_core
{
#ifdef CURVE_HOST_TEST
    void callGuest(uint8_t *block, R5900Context *c, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp); // the check's stub
    void jumpUnknown(uint8_t *block, R5900Context *c, PS2Runtime *rt, uint32_t target);
    extern unsigned g_cov[64];
#define CURVE_COV(n) (++::curve_core::g_cov[n])
#else
    using sotc_decomp::callGuest;
    // A table word that names no case (the module's data changed): the jr to it, as the generated code's PS2_JUMP_GUEST.
    inline void jumpUnknown(uint8_t *block, R5900Context *c, PS2Runtime *rt, uint32_t target)
    {
        c->pc = target;
        rt->jumpGuest(block, c, target);
    }
#define CURVE_COV(n) ((void)0)
#endif

    enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31 };
    // curveEval's code (0x10ac6c8) and its jump table (module data): the addresses below are offsets from these.
    constexpr uint32_t kCode = 0x010AC6C8u, kTable = 0x01193230u, kSinCosSite2 = kCode + 0x8A8u, kSinCosSite13 = kCode + 0x91Cu;

    // Round NB28: the jump table's words as the decoder's kinds, the one place the code addresses are named (the table is
    // still read live, as the jr reads it); every switch on a key's format is on its kind. Any other word: Unknown (the jr
    // to it). kTargets in Kind's order from Qword.
    enum class Kind : uint8_t { Unknown, Qword, Unit, AxisSin, Pack3, Pack4, Pack5, Pack6, None, Float, S16, S16Off, HalfAngle, Bits11 };
    constexpr uint32_t kTargets[] = {kCode + 0x960u, kCode + 0x48u, kCode + 0x890u, kCode + 0x2B0u, kCode + 0x3E8u, kCode + 0x520u, kCode + 0x658u,
                                     kCode + 0x38u,  kCode + 0xD0u, kCode + 0x138u, kCode + 0x1E0u, kCode + 0x8D8u, kCode + 0x790u};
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
    PS2_FORCE_INLINE __m128i withLow(__m128i v, uint64_t low)
    {
        std::memcpy(&v, &low, 8);
        return v;
    }

    // ---- the operations, as the generated statements make them -----------------------------------------------------------
    PS2_FORCE_INLINE float mulS(float a, float b) { return PS2X_FPU_OUT(a * b); } // mul.s (the result clamp)
    PS2_FORCE_INLINE float addS(float a, float b) { return ps2FpuAdd(a, b); }      // add.s (alignment, clamp)
    PS2_FORCE_INLINE float subS(float a, float b) { return ps2FpuSub(a, b); }
    PS2_FORCE_INLINE float mulF(float a, float b) { return a * b; } // operands known finite (no clamp)
    PS2_FORCE_INLINE float addF(float a, float b) { return ps2FpuAddFinite(a, b); }
    PS2_FORCE_INLINE float subF(float a, float b) { return ps2FpuSubFinite(a, b); }
    PS2_FORCE_INLINE float cvt(int32_t v) { return static_cast<float>(v); }
    PS2_FORCE_INLINE float neg(float a) { return -a; }
    PS2_FORCE_INLINE bool lt(float a, float b) { return ps2FpuCompareKey(a) < ps2FpuCompareKey(b); }
    PS2_FORCE_INLINE __m128 vmul(__m128 a, __m128 b) { return ps2VuMul(a, b); }
    PS2_FORCE_INLINE __m128 vaddK(__m128 a, __m128 b) { return ps2VuAddK<1, 1>(a, b); }
    PS2_FORCE_INLINE __m128 sel(__m128 a, __m128 b, int x, int y, int z, int w)
    {
        return _mm_blendv_ps(a, b, _mm_castsi128_ps(_mm_set_epi32(w ? -1 : 0, z ? -1 : 0, y ? -1 : 0, x ? -1 : 0)));
    }
    template <int L>
    PS2_FORCE_INLINE __m128 bc(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }

    // The fast path's multiply / key add (P = true) or the exact ones. keyAdd: p (a key product whose sign bit is `ps`) plus
    // the offset word `ob`.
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

    // The game's memory by address: the 32 MB block directly, anything else through the runtime's slow paths (as the
    // generated code's loads and stores do; the debug watches as theirs).
    struct Mem
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        template <class T, void (*Slow)(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, T)>
        PS2_FORCE_INLINE void store(uint32_t a, T v, const char *op) const
        {
            if (__builtin_expect(a < PS2_RAM_SIZE, 1))
            {
                ps2_guest_mem::trace<T>(block, a, v, op, c);
                ps2_guest_mem::store<T>(block, a, v);
            }
            else
                Slow(block, c, rt, a, v);
        }
        // a load (the block directly when in it, else the slow path): one lambda an accessor, as each expansion of the
        // generated code's load is one (the same inlining)
#define CURVE_LOAD(T, slow, x)                                                                                           \
    [&]() -> T {                                                                                                         \
        const uint32_t ea = (x);                                                                                         \
        if (__builtin_expect(ea < PS2_RAM_SIZE, 1))                                                                      \
        {                                                                                                                \
            ps2_guest_mem::readWatch<T>(ea);                                                                             \
            return ps2_guest_mem::load<T>(block, ea);                                                                    \
        }                                                                                                                \
        return ps2_guest_mem::slow(block, c, rt, ea);                                                                    \
    }()
        PS2_FORCE_INLINE uint32_t word(uint32_t a) const { return CURVE_LOAD(uint32_t, read32_slow, a); }
        PS2_FORCE_INLINE float flt(uint32_t a) const { return fl(CURVE_LOAD(uint32_t, read32_slow, a)); }
        PS2_FORCE_INLINE uint32_t half(uint32_t a) const { return CURVE_LOAD(uint16_t, read16_slow, a); }
        PS2_FORCE_INLINE int32_t shalf(uint32_t a) const { return static_cast<int16_t>(CURVE_LOAD(uint16_t, read16_slow, a)); }
        PS2_FORCE_INLINE uint32_t byte(uint32_t a) const { return CURVE_LOAD(uint8_t, read8_slow, a); }
        PS2_FORCE_INLINE int32_t sbyte(uint32_t a) const { return static_cast<int8_t>(CURVE_LOAD(uint8_t, read8_slow, a)); }
        PS2_FORCE_INLINE uint64_t dword(uint32_t a) const { return CURVE_LOAD(uint64_t, read64_slow, a); }
        PS2_FORCE_INLINE __m128i quad(uint32_t a) const { return CURVE_LOAD(__m128i, read128_slow, a & ~0xFu); }
#undef CURVE_LOAD
        PS2_FORCE_INLINE void setByte(uint32_t a, uint8_t v) const { store<uint8_t, ps2_guest_mem::write8_slow>(a, v, "WRITE8"); }
        PS2_FORCE_INLINE void setFlt(uint32_t a, float f) const { store<uint32_t, ps2_guest_mem::write32_slow>(a, bi(f), "WRITE32"); }
        PS2_FORCE_INLINE void setDword(uint32_t a, uint64_t v) const { store<uint64_t, ps2_guest_mem::write64_slow>(a, v, "WRITE64"); }
        PS2_FORCE_INLINE void setQuad(uint32_t a, __m128i v) const { store<__m128i, ps2_guest_mem::write128_slow>(a & ~0xFu, v, "WRITE128"); }
        PS2_FORCE_INLINE const uint8_t *host(uint32_t a) const { return block + a; } // (a tested in main RAM)
    };

    // The context as the register file (the slot's prologue, fast path and epilogue).
    struct CtxFile
    {
        R5900Context *c;
        PS2_FORCE_INLINE uint64_t g(int r) const { return Ps2GprU64(c, r); }
        PS2_FORCE_INLINE uint32_t w(int r) const { return static_cast<uint32_t>(Ps2GprU64(c, r)); }
        PS2_FORCE_INLINE void s(int r, uint64_t v) const { Ps2SetGpr64(c, r, v); }
        PS2_FORCE_INLINE __m128i q(int r) const { return c->r[r]; }
        PS2_FORCE_INLINE void sq(int r, __m128i v) const { c->r[r] = v; }
        PS2_FORCE_INLINE float &f(int i) const { return c->f[i]; }
        PS2_FORCE_INLINE uint32_t &fcr() const { return c->fcr31; }
        PS2_FORCE_INLINE __m128 &vf(int i) const { return c->vu0_vf[i]; }
        PS2_FORCE_INLINE float &vq() const { return c->vu0_q; }
        PS2_FORCE_INLINE uint16_t &st() const { return c->vu0_status; }
        PS2_FORCE_INLINE void setPc(uint32_t pc) const { c->pc = pc; }
    };

    // A register file on locals (round NB24's motion loops; round NB28 moved it here from motion_core.h): nothing escapes
    // but what an out-of-line exact body reads. hi: the upper halves of r0-r7 (q / sq name only v0, a1, a2; s keeps them,
    // as the context's 64-bit store does).
    // sync (round NB28, the slot): the context's file this one stands for. Every register the exact body reads or writes is
    // in the file: at, v0-a3 (128 bits), s0 / s1 / sp / ra (64 bits), f0-f15, fcr31, vf0-vf7, Q, the VU status. load / store
    // copy all of them from / to sync, so at a guest call (flush, then reload) and at the end the context holds what the
    // generated code leaves there. Null in the motion loops: they send the formats that call out to the slot.
    struct LocalFile
    {
        mutable uint64_t gr[32] = {};
        mutable uint64_t hi[8] = {};
        mutable float fr[32] = {};
        mutable uint32_t fc = 0u;
        mutable __m128 v[8] = {_mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f)}; // vf0
        mutable float qv = 0.0f;
        mutable uint16_t stv = 0u;
        const CtxFile *sync = nullptr;
        PS2_FORCE_INLINE uint64_t g(int r) const { return gr[r]; }
        PS2_FORCE_INLINE uint32_t w(int r) const { return static_cast<uint32_t>(gr[r]); }
        PS2_FORCE_INLINE void s(int r, uint64_t x) const { gr[r] = x; }
        PS2_FORCE_INLINE __m128i q(int r) const { return _mm_set_epi64x(static_cast<int64_t>(hi[r]), static_cast<int64_t>(gr[r])); }
        PS2_FORCE_INLINE void sq(int r, __m128i x) const
        {
            uint64_t h[2];
            std::memcpy(h, &x, 16);
            gr[r] = h[0];
            hi[r] = h[1];
        }
        PS2_FORCE_INLINE float &f(int i) const { return fr[i]; }
        PS2_FORCE_INLINE uint32_t &fcr() const { return fc; }
        PS2_FORCE_INLINE __m128 &vf(int i) const { return v[i]; }
        PS2_FORCE_INLINE float &vq() const { return qv; }
        PS2_FORCE_INLINE uint16_t &st() const { return stv; }
        PS2_FORCE_INLINE void setPc(uint32_t) const {}
        PS2_FORCE_INLINE void flush() const
        {
            if (sync)
                store();
        }
        PS2_FORCE_INLINE void reload() const
        {
            if (sync)
                load();
        }
        [[gnu::noinline]] void load() const
        {
            for (int r = at; r <= a3; ++r)
                sq(r, sync->q(r));
            for (int r : {s0, s1, sp, ra})
                gr[r] = sync->g(r);
            for (int i = 0; i < 16; ++i)
                fr[i] = sync->f(i);
            fc = sync->fcr();
            for (int i = 0; i < 8; ++i)
                v[i] = sync->vf(i);
            qv = sync->vq();
            stv = sync->st();
        }
        [[gnu::noinline]] void store() const
        {
            for (int r = at; r <= a3; ++r)
                sync->sq(r, q(r));
            for (int r : {s0, s1, sp, ra})
                sync->s(r, gr[r]);
            for (int i = 0; i < 16; ++i)
                sync->f(i) = fr[i];
            sync->fcr() = fc;
            for (int i = 0; i < 8; ++i)
                sync->vf(i) = v[i];
            sync->vq() = qv;
            sync->st() = stv;
        }
    };

    // Exponent 255 in any of the eight words at p.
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
    PS2_FORCE_INLINE bool inRam(uint32_t a, uint32_t n) { return a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a; }

    template <class Rf>
    struct Eval
    {
        const Mem &m;
        const Rf &R;
        uint32_t fsp; // the frame's sp (the caller's - 0x40)
        uint32_t out; // s1
        uint32_t ch;  // s0

        PS2_FORCE_INLINE void setC(bool c) const { R.fcr() = c ? (R.fcr() | 0x800000u) : (R.fcr() & ~0x800000u); }

        // lqc2 vf7, out; vmul.xyz vf7, vf7, vf7; vaddy.x; vaddz.x; qmfc2 v0, vf7 (128 bits); mtc1 v0, f1; lui at, 1.0.
        PS2_FORCE_INLINE float squared() const
        {
            __m128 v = _mm_castsi128_ps(m.quad(out));
            v = sel(v, vmul(v, v), 1, 1, 1, 0);
            v = sel(v, vaddK(v, bc<1>(v)), 1, 0, 0, 0);
            v = sel(v, vaddK(v, bc<2>(v)), 1, 0, 0, 0);
            R.vf(7) = v;
            R.sq(v0, _mm_castps_si128(v));
            const float f1 = _mm_cvtss_f32(v);
            R.f(1) = f1;
            R.s(at, 0x3F800000u);
            return f1;
        }
        // lqc2 vf5, out; qmtc2 v0, vf6 (v0 = v6 here); vmulx.xyz vf5, vf5, vf6x; sqc2 vf5, out.
        PS2_FORCE_INLINE void scaleOut(__m128i v6i) const
        {
            __m128 v5 = _mm_castsi128_ps(m.quad(out));
            const __m128 v6 = _mm_castsi128_ps(v6i);
            v5 = sel(v5, vmul(v5, bc<0>(v6)), 1, 1, 1, 0);
            R.vf(5) = v5;
            R.vf(6) = v6;
            m.setQuad(out, _mm_castps_si128(v5));
        }
        // The w of formats 10 / 11 / 12: f0 = sqrt(1 - f1), v0 = the flag, negated by it; stored at +0xc.
        PS2_FORCE_INLINE void wSqrt(float f1, uint64_t flag) const
        {
            float f0 = subS(1.0f, f1);
            f0 = ps2FpuSqrt(R.fcr(), f0);
            R.s(v0, flag);
            if (flag != 0u)
            {
                CURVE_COV(1);
                f0 = neg(f0);
            }
            R.f(0) = f0;
            m.setFlt(out + 0xCu, f0);
        }

        // ---- formats 3-6 (0x10ac978 / 0x10acab0 / 0x10acbe8 / 0x10acd20): field shifts S0-S2 into lanes L0-L2, the
        // 4-bit field (shift S3) into lane L3, its sign from the key's bit SB (31: bltzl on the word)
        template <bool P, int S0, int S1, int S2, int S3, int L0, int L1, int L2, int L3, int SB>
        PS2_FORCE_INLINE void packed(uint32_t index) const
        {
            const uint32_t key = m.word(ch + 0x20u) + (index << 2);
            uint32_t sc = m.word(ch + 4u);
            const float f6 = fl(0x3B808080u);
            uint32_t w = m.word(key);
            uint32_t of = m.word(ch);
            int32_t v = static_cast<int32_t>(w << S0) >> 23;
            float f2 = keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(sc)), f6), static_cast<uint32_t>(v) ^ sc, of);
            m.setFlt(out + L0 * 4, f2);
            f2 = mulF(f2, f2);
            w = m.word(key);
            sc = m.word(ch + 0xCu);
            of = m.word(ch + 8u);
            v = static_cast<int32_t>(w << S1) >> 23;
            float f1 = keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(sc)), f6), static_cast<uint32_t>(v) ^ sc, of);
            m.setFlt(out + L1 * 4, f1);
            f1 = mulF(f1, f1);
            w = m.word(key);
            sc = m.word(ch + 0x14u);
            of = m.word(ch + 0x10u);
            f2 = P ? f2 + f1 : addF(f2, f1); // (squares: both >= +0)
            v = static_cast<int32_t>(w << S2) >> 23;
            float f0 = keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(sc)), f6), static_cast<uint32_t>(v) ^ sc, of);
            f1 = mulF(f0, f0);
            m.setFlt(out + L2 * 4, f0);
            f2 = P ? f2 + f1 : addF(f2, f1);
            const float f5 = subF(1.0f, f2);
            R.f(5) = f5;
            R.f(6) = f6;
            R.s(a2, sx(bi(f5)));                 // mfc1 a2, f5
            R.vf(1) = _mm_castsi128_ps(R.q(a2)); // qmtc2 a2, vf1
            R.vq() = ps2VuSqrt(R.st(), f5);      // vsqrt Q, vf1x
            const uint32_t k1 = m.word(key);
            R.s(v1, sx(k1));
            sc = m.word(ch + 0x1Cu);
            const float f3 = fl(sc);
            R.f(3) = f3;
            R.s(at, 0x3E124924u);
            f2 = fl(0x3E124924u);
            R.f(2) = f2;
            const int32_t v4 = static_cast<int32_t>(k1 << S3) >> 28;
            R.s(v0, sx(static_cast<uint32_t>(v4)));
            const float f4 = 0.0f;
            R.f(4) = f4;
            of = m.word(ch + 0x18u);
            const bool c = lt(f5, f4);
            setC(c);
            f0 = mul<P>(mul<P>(cvt(v4), f3), f2);
            R.f(0) = f0;
            // f1 = f0 + the offset; its sign when the operands' signs agree (else not known: -1)
            const uint32_t ps = static_cast<uint32_t>(v4) ^ sc;
            f1 = keyAdd<P>(f0, ps, of);
            const int f1sign = static_cast<int32_t>(ps ^ of) >= 0 ? static_cast<int>(ps >> 31) : -1;
            R.f(1) = f1;
            if (c)
            {
                CURVE_COV(2);
                f0 = P ? f1 + f4 : addS(f1, f4); // (+0: the alignment leaves both as they are)
            }
            else
            {
                CURVE_COV(3);
                const uint32_t qb = bi(R.vq());
                R.s(a3, sx(qb)); // vwaitq; cfc2 a3, vi22
                f0 = fl(qb);
                bool minus;
                if constexpr (SB == 31)
                    minus = static_cast<int32_t>(k1) < 0;
                else
                {
                    minus = ((k1 >> SB) & 1u) != 0u;
                    R.s(v0, minus ? 1u : 0u);
                }
                if (minus)
                {
                    CURVE_COV(4);
                    f0 = neg(f0);
                }
                // Q >= +0, so f0's sign is `minus`
                if (P && f1sign >= 0 && static_cast<int>(minus) == f1sign)
                    f0 = f0 + f1;
                else
                    f0 = P ? ps2FpuAddFinite(f0, f1) : addS(f0, f1);
            }
            R.f(0) = f0;
            m.setFlt(out + L3 * 4, f0);
        }
        // The fast path's test (formats 3, 4, 5, 6 and 12): the channel's eight words finite. The path reads them again in
        // the generated order, so an out qword over them is no matter: every value it stores is finite too (induction).
        PS2_FORCE_INLINE bool fastTest() const { return inRam(ch, 0x20u) && !anyNonFinite8(m.host(ch)); }

        // ---- format 12 (0x10ac8a8): s16 xyz (table +0x18, 6-byte records) with offset / scale
        template <bool P>
        PS2_FORCE_INLINE void s16Key(uint32_t index) const
        {
            uint32_t rec = m.word(ch + 0x18u);
            uint32_t sc = m.word(ch + 4u);
            const float f3 = fl(0x38000100u);
            R.f(3) = f3;
            rec += ((index << 1) + index) << 1;
            R.s(v1, sx(rec));
            uint32_t of = m.word(ch);
            int32_t v = m.shalf(rec);
            float f0 = keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(sc)), f3), static_cast<uint32_t>(v) ^ sc, of);
            m.setFlt(out, f0);
            v = m.shalf(rec + 2u);
            sc = m.word(ch + 0xCu);
            of = m.word(ch + 8u);
            f0 = keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(sc)), f3), static_cast<uint32_t>(v) ^ sc, of);
            m.setFlt(out + 4u, f0);
            v = m.shalf(rec + 4u);
            sc = m.word(ch + 0x14u);
            of = m.word(ch + 0x10u);
            R.f(2) = fl(of);
            f0 = keyAdd<P>(mul<P>(mul<P>(cvt(v), fl(sc)), f3), static_cast<uint32_t>(v) ^ sc, of);
            m.setFlt(out + 8u, f0);
            const float f1 = squared();
            wSqrt(f1, m.half(rec) & 1u);
        }

        // iosGetSinCosf(a0, f12) at the jal `site` (its word read live), ra the next pc; the file flushed around it.
        PS2_FORCE_INLINE void sinCos(uint32_t site) const
        {
            const uint32_t fn = (m.word(site) & 0x03FFFFFFu) << 2;
            R.s(ra, sx(site + 8u));
            R.setPc(fn);
            R.flush();
            callGuest(m.block, m.c, m.rt, fn, site + 8u, fsp);
            R.reload();
        }

        // ---- the fast path alone (round NB26): formats 3-6 and 12 whose channel passes the test; false (nothing read past
        // the table word, nothing written) for every other key. D3's callers (decomp_curve's d2c::curveCore, gone since NB35) ran it on their
        // own register file and the rest on LocalFile's exact body, so their file has no exact body of its own.
        PS2_FORCE_INLINE bool fast(uint64_t fmt, uint32_t index) const
        {
            return fmt < 15u && fastAt(fmt, index, m.word(kTable + (static_cast<uint32_t>(fmt) << 2)));
        }
        // Round NB27: the same with the table word already read (fmt < 15; motion_core's keys read it once a key).
        PS2_FORCE_INLINE bool fastAt(uint64_t fmt, uint32_t index, uint32_t target) const
        {
            // the channel's test, then v0 / v1 as the jr leaves them, the format's decode, v0 = 0 (the epilogue)
            auto take = [&](auto decode) {
                if (!fastTest())
                    return false;
                R.s(v0, sx(static_cast<uint32_t>(fmt) << 2));
                R.s(v1, sx(target));
                decode();
                R.s(v0, 0u);
                return true;
            };
            switch (kindOf(target))
            {
            case Kind::Pack3:
                return take([&] { packed<true, 5, 14, 23, 1, 1, 2, 3, 0, 31>(index); CURVE_COV(8); });
            case Kind::Pack4:
                return take([&] { packed<true, 0, 14, 23, 10, 0, 2, 3, 1, 22>(index); CURVE_COV(8); });
            case Kind::Pack5:
                return take([&] { packed<true, 0, 9, 23, 19, 0, 1, 3, 2, 13>(index); CURVE_COV(8); });
            case Kind::Pack6:
                return take([&] { packed<true, 0, 9, 18, 28, 0, 1, 2, 3, 4>(index); CURVE_COV(8); });
            case Kind::S16Off:
                return take([&] { CURVE_COV(10); s16Key<true>(index); });
            default:
                return false;
            }
        }

        // Round NB25: noclone. Without it GCC's IPA-SRA made a local clone (exactBody.isra.0, internal linkage) of
        // Eval<LocalFile>'s instance in each unity object that runs a motion loop (dc2_chara's keys<false>, decomp_curve's
        // keys<true>): two 17 KB copies. A plain weak instance is one copy in the link.
        CURVE_EXACT_ATTR bool exactBody(uint64_t fmt, uint32_t index)
        {
            if (fmt >= 15u)
            {
                CURVE_COV(5);
                m.setQuad(out, _mm_castps_si128(R.vf(0)));
                R.s(v0, 1u);
                return true;
            }
            R.s(v0, sx(static_cast<uint32_t>(fmt) << 2));
            const uint32_t target = m.word(kTable + (static_cast<uint32_t>(fmt) << 2));
            R.s(v1, sx(target));
            switch (kindOf(target))
            {
            case Kind::Qword: // 0: the channel's qword (v0 its 128 bits)
            {
                CURVE_COV(6);
                const __m128i q = m.quad(ch);
                R.sq(v0, q);
                m.setQuad(out, q);
                break;
            }
            case Kind::None: // 7-9: none
                CURVE_COV(7);
                m.setQuad(out, _mm_castps_si128(R.vf(0)));
                R.s(v0, 1u);
                return true;
            case Kind::Pack3: // 3-6: the packed keys
                CURVE_COV(9);
                packed<false, 5, 14, 23, 1, 1, 2, 3, 0, 31>(index);
                break;
            case Kind::Pack4:
                CURVE_COV(9);
                packed<false, 0, 14, 23, 10, 0, 2, 3, 1, 22>(index);
                break;
            case Kind::Pack5:
                CURVE_COV(9);
                packed<false, 0, 9, 23, 19, 0, 1, 3, 2, 13>(index);
                break;
            case Kind::Pack6:
                CURVE_COV(9);
                packed<false, 0, 9, 18, 28, 0, 1, 2, 3, 4>(index);
                break;
            case Kind::S16Off: // 12
                CURVE_COV(11);
                s16Key<false>(index);
                break;
            case Kind::Unit: // 1: float xyz (16-byte records), w = sqrt(1 - min(1, |xyz|^2)), negative by +1's byte
            {
                CURVE_COV(12);
                const uint32_t rec = ch + (index << 4);
                R.s(at, 0x3F800000u);
                R.s(v0, sx(rec));
                float f3 = 1.0f;
                float f2 = m.flt(rec + 4u), f1 = m.flt(rec + 8u);
                f2 = mulS(f2, f2);
                float f0 = m.flt(rec + 0xCu);
                f1 = mulS(f1, f1);
                f0 = mulS(f0, f0);
                f2 = addF(f2, f1);
                f2 = addF(f2, f0);
                const bool c = lt(f3, f2);
                setC(c);
                if (!c)
                {
                    CURVE_COV(13);
                    f3 = f2;
                }
                R.f(3) = f3;
                f0 = subF(1.0f, f3);
                f2 = ps2FpuSqrt(R.fcr(), f0);
                R.f(2) = f2;
                m.setFlt(out + 0xCu, f2);
                f0 = m.flt(rec + 4u);
                m.setFlt(out, f0);
                f1 = m.flt(rec + 8u);
                R.f(1) = f1;
                m.setFlt(out + 4u, f1);
                f0 = m.flt(rec + 0xCu);
                R.f(0) = f0;
                m.setFlt(out + 8u, f0);
                const int32_t b = m.sbyte(rec + 1u);
                R.s(v0, 0u);
                if (b >= 0)
                {
                    CURVE_COV(14);
                    return true; // (the epilogue: v0 already 0)
                }
                f0 = neg(f2);
                R.f(0) = f0;
                m.setFlt(out + 0xCu, f0);
                break;
            }
            case Kind::Float: // 10: float xyz (12-byte records), w from VU0 |xyz|^2, negative by x's low bit
            {
                CURVE_COV(15);
                const uint32_t rec = ch + (((index << 1) + index) << 2);
                R.s(v1, sx(rec));
                m.setFlt(out, m.flt(rec));
                m.setFlt(out + 4u, m.flt(rec + 4u));
                m.setFlt(out + 8u, m.flt(rec + 8u));
                const float f1 = squared();
                wSqrt(f1, m.word(rec) & 1u);
                break;
            }
            case Kind::S16: // 11: s16 xyz x 2^-15 (vmulx), w likewise
            {
                CURVE_COV(16);
                const uint32_t rec = ch + (((index << 1) + index) << 1);
                const float f2 = fl(0x38000100u);
                R.f(2) = f2;
                R.s(v1, sx(rec));
                m.setFlt(out, cvt(m.shalf(rec)));
                m.setFlt(out + 4u, cvt(m.shalf(rec + 2u)));
                const float f0 = cvt(m.shalf(rec + 4u));
                const __m128i v6 = withLow(R.q(v0), sx(bi(f2))); // mfc1 v0, f2 (not written back before the qmtc2)
                m.setFlt(out + 8u, f0);
                scaleOut(v6);
                const float f1 = squared();
                wSqrt(f1, m.half(rec) & 1u);
                break;
            }
            case Kind::Bits11: // 14: 11 / 10 / 10-bit key (table +0x18) with offset / scale; w 0 when 1 - |xyz|^2 < 0
            {
                CURVE_COV(17);
                uint32_t key = m.word(ch + 0x18u);
                const float f3 = m.flt(ch + 4u);
                R.f(3) = f3;
                key += index << 2;
                R.s(v1, sx(key));
                float f2 = fl(0x3A802008u);
                uint32_t w = m.word(key);
                float f1 = m.flt(ch);
                const float f4 = fl(0x3B004020u);
                R.f(4) = f4;
                float f0 = addS(mulS(mulS(cvt(static_cast<int32_t>(w) >> 21), f3), f2), f1);
                m.setFlt(out, f0);
                w = m.word(key);
                f1 = m.flt(ch + 0xCu);
                f2 = m.flt(ch + 8u);
                f0 = addS(mulS(mulS(cvt(static_cast<int32_t>(w << 11) >> 22), f1), f4), f2);
                m.setFlt(out + 4u, f0);
                w = m.word(key);
                f1 = m.flt(ch + 0x14u);
                f2 = m.flt(ch + 0x10u);
                f0 = addS(mulS(mulS(cvt(static_cast<int32_t>(w << 21) >> 22), f1), f4), f2);
                m.setFlt(out + 8u, f0);
                f1 = squared();
                f2 = 0.0f;
                R.f(2) = f2;
                f0 = subS(1.0f, f1);
                R.f(0) = f0;
                const bool c = lt(f0, f2);
                setC(c);
                if (c)
                {
                    CURVE_COV(18);
                    m.setFlt(out + 0xCu, f2);
                    break;
                }
                f0 = ps2FpuSqrt(R.fcr(), f0);
                const uint64_t flag = m.word(key) & 1u;
                R.s(v0, flag);
                if (flag != 0u)
                {
                    CURVE_COV(19);
                    f0 = neg(f0);
                }
                R.f(0) = f0;
                m.setFlt(out + 0xCu, f0);
                break;
            }
            case Kind::AxisSin: // 2: the channel's qword, its xyz x cos and w = sin of a float angle (table +0xc)
            {
                CURVE_COV(20);
                const __m128i q = m.quad(ch);
                R.sq(a1, q); // lq a1
                R.s(a0, R.g(sp));
                m.setQuad(out, q);
                const uint32_t tab = m.word(ch + 0xCu);
                R.s(v0, sx(tab));
                const uint32_t ang = (index << 2) + tab;
                R.s(v1, sx(ang));
                R.f(12) = m.flt(ang);
                sinCos(kSinCosSite2);
                const uint32_t s = R.w(sp);
                out = R.w(s1);
                const float f0 = m.flt(s + 4u);
                R.f(0) = f0;
                R.s(v0, sx(bi(f0)));
                scaleOut(R.q(v0));
                const float f1 = m.flt(s);
                R.f(1) = f1;
                m.setFlt(out + 0xCu, f1);
                break;
            }
            case Kind::HalfAngle: // 13: an s16 angle (table +0x14) with offset / scale, halved: sin / cos, the channel's axis x cos
            {
                CURVE_COV(21);
                const uint32_t tab = m.word(ch + 0x14u);
                const float f3 = m.flt(ch + 4u);
                R.f(3) = f3;
                R.s(a0, sx(fsp + 0x10u));
                const uint32_t ang = (index << 1) + tab;
                R.s(v0, sx(ang));
                const float f2 = fl(0x38000100u);
                R.f(2) = f2;
                const int32_t h = m.shalf(ang);
                R.s(v1, sx(static_cast<uint32_t>(h)));
                const float f1 = m.flt(ch);
                R.f(1) = f1;
                R.s(at, 0x3F000000u);
                R.f(0) = 0.5f;
                float f12 = addS(mulS(mulS(cvt(h), f3), f2), f1);
                f12 = mulS(f12, 0.5f);
                R.f(12) = f12;
                sinCos(kSinCosSite13);
                const uint32_t c0 = R.w(s0), s = R.w(sp);
                out = R.w(s1);
                float g1 = m.flt(c0 + 8u);
                const float g2 = m.flt(s + 0x14u);
                R.f(2) = g2;
                m.setFlt(out, g1);
                R.s(v0, sx(bi(g2)));
                const float g0 = m.flt(c0 + 0xCu);
                m.setFlt(out + 4u, g0);
                g1 = m.flt(c0 + 0x10u);
                R.f(1) = g1;
                m.setFlt(out + 8u, g1);
                scaleOut(R.q(v0));
                const float h0 = m.flt(s + 0x10u);
                R.f(0) = h0;
                m.setFlt(out + 0xCu, h0);
                break;
            }
            default:
                CURVE_COV(22);
                R.flush();
                jumpUnknown(m.block, m.c, m.rt, target);
                return false;
            }
            R.s(v0, 0u); // 0x10ad030
            return true;
        }
    };

    // Every key the fast path does not take (P = false: every key), on LocalFile's exact body (the motion loops' instance:
    // the one exact body in the link), the file loaded from the context and written back at the guest calls and the end.
    // False: the jr went to an unknown word (the file flushed, the jump made).
    [[gnu::noinline]] inline bool exactOn(const Mem &m, const CtxFile &C, uint32_t fsp, uint32_t out, uint32_t ch, uint64_t fmt, uint32_t index)
    {
        LocalFile L;
        L.sync = &C;
        L.load();
        Eval<LocalFile> e{m, L, fsp, out, ch};
        if (!e.exactBody(fmt, index))
            return false;
        L.store();
        return true;
    }

    // The slot's function on the context, from its entry (ra / sp as the caller's jal leaves them): the prologue, the fast
    // path (P: formats 3-6 / 12 whose channel passes the test) and the epilogue on the context, every other key on
    // exactOn (round NB28: the context's own exact body, 17 KB, is gone).
    template <bool P>
    PS2_FORCE_INLINE void eval(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Mem m{block, c, rt};
        const CtxFile R{c};
        const uint32_t fsp = R.w(sp) - 0x40u;
        R.s(sp, sx(fsp));
        const uint64_t fmt = R.g(a1);
        R.s(v0, fmt < 15u ? 1u : 0u);
        m.setDword(fsp + 0x20u, R.g(s0));
        const uint64_t chan = R.g(a2), out = R.g(a0);
        R.s(s0, chan);
        m.setDword(fsp + 0x28u, R.g(s1));
        R.s(s1, out);
        m.setDword(fsp + 0x30u, R.g(ra));
        const uint32_t index = R.w(a3);
        bool done = false;
        if constexpr (P)
        {
            const Eval<CtxFile> e{m, R, fsp, static_cast<uint32_t>(out), static_cast<uint32_t>(chan)};
            done = e.fast(fmt, index);
        }
        if (!done && !exactOn(m, R, fsp, static_cast<uint32_t>(out), static_cast<uint32_t>(chan), fmt, index))
            return;
        // 0x10ad034: the frame's reloads, jr ra
        const uint32_t s = R.w(sp);
        R.s(s0, m.dword(s + 0x20u));
        R.s(s1, m.dword(s + 0x28u));
        const uint64_t r = m.dword(s + 0x30u);
        R.s(ra, r);
        R.s(sp, sx(s + 0x40u));
        R.setPc(static_cast<uint32_t>(r));
    }
} // namespace curve_core
