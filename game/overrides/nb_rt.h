// nb_rt.h: round NB1 (docs/decomp_nb1.md): what the natives of tools/nb_decomp.py (nb_native_*.cpp) are written against.
//
// The game's data is still one memory block at the PS2's addresses (docs/zero_ps2_plan.md section 2, data model (a)): a pointer
// is a 32-bit address in that block. gptr<T> is such a pointer, gvar<T> a global, at<T>(a) a word at an address. Each costs one
// mask and one add: every access lands inside the block (the PS2's uncached mirrors are the same bytes), there is no range test and
// no slow path. Functions that work on the scratchpad or on hardware registers are not converted to this form (nb_decomp.py refuses
// them, docs/decomp_nb1.md).
//
// Float: plain C. The game's threads run round toward zero with denormals flushed, as the PS2 rounds; what is left of its rules are a
// division by zero and the square root of a negative number, which have a defined result there (fdiv, fsqrt, frsqrt) and the
// saturating float to int conversion (toint).
#pragma once
#if defined(__arm__) && (defined(__ARM_NEON) || defined(__ARM_NEON__))
#include <arm_neon.h> // (round NB8: vuadd)
#endif
#include <cstdint>
#include <cstring>

extern "C" uint8_t *g_ps2gmRdram; // the game's memory block (ps2_memory.cpp; set before any game code runs)

namespace nb
{
    constexpr uint32_t kBlockMask = 0x1FFFFFFu; // 32 MB

    template <class T>
    __attribute__((always_inline)) inline T &at(uint32_t a)
    {
        return *reinterpret_cast<T *>(g_ps2gmRdram + (a & kBlockMask));
    }
    template <class T>
    struct fptr // a pointer member of a struct (plain data: it may sit in a union)
    {
        uint32_t a;
        operator uint32_t() const { return a; }
        void operator=(uint32_t v) { a = v; }
        __attribute__((always_inline)) T *operator->() const { return &at<T>(a); }
    };
    template <class T>
    struct gptr
    {
        uint32_t a;
        gptr() = default;
        constexpr gptr(uint32_t v) : a(v) {}
        template <class U>
        constexpr gptr(gptr<U> o) : a(o.a) {}
        template <class U>
        constexpr gptr(fptr<U> o) : a(o.a) {}
        constexpr operator uint32_t() const { return a; }
        __attribute__((always_inline)) T *operator->() const { return &at<T>(a); }
    };
    template <class T>
    struct gvar
    {
        uint32_t a;
        __attribute__((always_inline)) operator T &() const { return at<T>(a); }
        __attribute__((always_inline)) T operator=(T v) const { return at<T>(a) = v; }
    };
    struct __attribute__((packed, aligned(8))) q128 // 16 bytes copied as they are
    {
        uint64_t lo, hi;
    };
    struct __attribute__((packed)) un32 // an unaligned word
    {
        uint32_t v;
        operator uint32_t() const { return v; }
        void operator=(uint32_t x) { v = x; }
    };
    struct __attribute__((packed)) un64
    {
        uint64_t v;
        operator uint64_t() const { return v; }
        void operator=(uint64_t x) { v = x; }
    };

    inline float asfloat(uint32_t v) { float f; std::memcpy(&f, &v, 4); return f; }
    inline int32_t asint(float f) { int32_t v; std::memcpy(&v, &f, 4); return v; }
    inline uint64_t sx64(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }
    inline double asdouble(uint64_t v) { double f; std::memcpy(&f, &v, 8); return f; }
    inline uint64_t asbits(double f) { uint64_t v; std::memcpy(&v, &f, 8); return v; }
    inline int32_t cmp(double a, double b) { return a < b ? -1 : a > b ? 1 : 0; }
    constexpr float kFltMax = 3.40282347e+38f;
    // The bit patterns with an exponent of 255 are numbers on the PS2, its largest (0x7fffffff: the game's "no limit"), not NaN or infinity:
    // the largest host float, for arithmetic and comparisons.
    inline float fin(float a)
    {
        const uint32_t b = (uint32_t)asint(a);
        return __builtin_expect((b & 0x7F800000u) == 0x7F800000u, 0) ? asfloat((b & 0x80000000u) | 0x7F7FFFFFu) : a;
    }
    // The game thread truncates, but the game's divide and square root round to nearest: half a float step added to the (truncated) double
    // result's bits, then truncated. Exact: a quotient or a root of floats is never half way between two floats.
    inline float nearest(double q) { return (float)asdouble(asbits(q) + 0x10000000u); }
    inline float fdiv(float a, float b)
    {
        if (__builtin_expect(((uint32_t)asint(b) & 0x7F800000u) == 0u, 0)) // (round ZL2: a denormal divisor is a zero too, as ps2FpuDivide's ps2FloatIsZero; b == 0.0f missed it)
            return (asint(a) ^ asint(b)) < 0 ? -kFltMax : kFltMax;
        return nearest((double)a / (double)b);
    }
    // Round ZL2 (docs/decomp_zl2.md): the FPU's add / sub as the recompiled code makes them (ps2_runtime_macros.h ps2FpuAdd / Sub):
    // when the magnitudes subtract (an add of opposite signs, a sub of equal signs) the PS2's adder keeps of the smaller operand only
    // the bits down to half a unit of the larger one's last place (ps2FpuAlignOperandsRef), then the sum truncates; when they add,
    // the alignment changes nothing in round toward zero (round 29's proof), so the plain operation. The operands are fin()'s: finite,
    // so the result's clamp is the identity (a finite sum truncates to at most FLT_MAX). Written by nb_decomp.py for the functions
    // ZL2_EXACT names (plain + / - elsewhere, NB1's choice).
    __attribute__((always_inline)) inline void palign(float &a, float &b)
    {
        uint32_t ua = (uint32_t)asint(a), ub = (uint32_t)asint(b);
        const int32_t d = (int32_t)((ua >> 23) & 0xFFu) - (int32_t)((ub >> 23) & 0xFFu);
        if (d >= 25)
            ub &= 0x80000000u;
        else if (d > 0)
            ub &= 0xFFFFFFFFu << (d - 1);
        else if (d <= -25)
            ua &= 0x80000000u;
        else if (d < 0)
            ua &= 0xFFFFFFFFu << (-d - 1);
        a = asfloat(ua);
        b = asfloat(ub);
    }
    __attribute__((always_inline)) inline float padd(float a, float b)
    {
        if ((asint(a) ^ asint(b)) < 0)
            palign(a, b);
        return a + b;
    }
    __attribute__((always_inline)) inline float psub(float a, float b)
    {
        if ((asint(a) ^ asint(b)) >= 0)
            palign(a, b);
        return a - b;
    }
    // Round ZL9 (docs/decomp_zl9.md section 2, nb_decomp.py ZL9_RAWF): the FPU's add / sub / mul / compares of the functions ZL9_RAWF names,
    // written as the recompiled macros are (ps2_runtime_macros.h FPU_ADD_S / FPU_SUB_S / FPU_MUL_S, FPU_C_EQ_S / OLT_S / OLE_S): the operands
    // taken as they are (a word with an exponent of 255 too, no fin), the host's operation, then the clamp of an exponent of 255 to the largest
    // float of its sign (ps2FpuClamp); the compares on ps2FpuCompareKeyRef's order (an exponent of 0 reads as +0). For finite operands xadd /
    // xsub are padd / psub and xmul is a * b (the clamp is the identity in round toward zero).
    __attribute__((always_inline)) inline float fclamp(float v)
    {
        const uint32_t b = (uint32_t)asint(v);
        return __builtin_expect((b & 0x7F800000u) == 0x7F800000u, 0) ? asfloat((b & 0x80000000u) | 0x7F7FFFFFu) : v;
    }
    __attribute__((always_inline)) inline float xadd(float a, float b)
    {
        if ((asint(a) ^ asint(b)) < 0)
            palign(a, b);
        return fclamp(a + b);
    }
    __attribute__((always_inline)) inline float xsub(float a, float b)
    {
        if ((asint(a) ^ asint(b)) >= 0)
            palign(a, b);
        return fclamp(a - b);
    }
    __attribute__((always_inline)) inline float xmul(float a, float b) { return fclamp(a * b); }
    __attribute__((always_inline)) inline uint32_t fkey(float v)
    {
        uint32_t b = (uint32_t)asint(v);
        if ((b & 0x7F800000u) == 0u)
            b = 0u;
        return (b & 0x80000000u) != 0u ? ~b : b ^ 0x80000000u;
    }
    __attribute__((always_inline)) inline bool xeq(float a, float b) { return fkey(a) == fkey(b); }
    __attribute__((always_inline)) inline bool xlt(float a, float b) { return fkey(a) < fkey(b); }
    __attribute__((always_inline)) inline bool xle(float a, float b) { return fkey(a) <= fkey(b); }
    inline float fabs_(float a) { return __builtin_fabsf(a); }
    inline float fsqrt(float a) // (round NB8: an exponent of 255, which the recompiled sqrt.s takes as infinity: the largest float)
    {
        if (__builtin_expect(((uint32_t)asint(a) & 0x7F800000u) == 0x7F800000u, 0))
            return kFltMax;
        return nearest(__builtin_sqrt((double)__builtin_fabsf(a)));
    }
    inline float frsqrt(float a, float b) { return fdiv(a, fsqrt(b)); }
    // Round NB8 (docs/decomp_nb8.md): VU0's Q in macro mode (vdiv, vsqrt, vrsqrt) as the recompiled code makes it (ps2_runtime_macros.h
    // ps2VuDivide / ps2VuSqrt / ps2VuRsqrt): float arithmetic in the thread's rounding (it truncates; the FPU's helpers above round to
    // nearest), the operands as they are, a divisor with a zero exponent gives the largest float of the quotient's sign, a result with an
    // exponent of 255 the largest float of its sign
    // VU0's add / sub / mul / int-to-float in macro mode as the recompiled code makes them (ps2_runtime_macros.h ps2VuAdd ...): vector
    // arithmetic. On the Vita (ARMv7 NEON) that rounds to nearest and flushes denormals whatever the FPSCR says, while the natives' plain
    // float follows the game thread's FPSCR (it truncates): one lane of the same NEON operation there; elsewhere (AArch64, x86) vector and
    // scalar arithmetic follow the same mode, so the plain operation
#if defined(__arm__) && (defined(__ARM_NEON) || defined(__ARM_NEON__))
    inline float vuadd(float a, float b) { return vget_lane_f32(vadd_f32(vdup_n_f32(a), vdup_n_f32(b)), 0); }
    inline float vusub(float a, float b) { return vget_lane_f32(vsub_f32(vdup_n_f32(a), vdup_n_f32(b)), 0); }
    inline float vumul(float a, float b) { return vget_lane_f32(vmul_f32(vdup_n_f32(a), vdup_n_f32(b)), 0); }
    inline float vuitof(int32_t a) { return vget_lane_f32(vcvt_f32_s32(vdup_n_s32(a)), 0); }
#else
    inline float vuadd(float a, float b) { return a + b; }
    inline float vusub(float a, float b) { return a - b; }
    inline float vumul(float a, float b) { return a * b; }
    inline float vuitof(int32_t a) { return (float)a; }
#endif
    inline float vuclamp(float a)
    {
        const uint32_t b = (uint32_t)asint(a);
        return __builtin_expect((b & 0x7F800000u) == 0x7F800000u, 0) ? asfloat((b & 0x80000000u) | 0x7F7FFFFFu) : a;
    }
    inline float vudiv(float a, float b)
    {
        if (__builtin_expect(((uint32_t)asint(b) & 0x7F800000u) == 0u, 0))
            return asfloat((((uint32_t)asint(a) ^ (uint32_t)asint(b)) & 0x80000000u) | 0x7F7FFFFFu);
        return vuclamp(a / b);
    }
    inline float vusqrt(float a) { return vuclamp(__builtin_sqrtf(__builtin_fabsf(a))); }
    inline float vursqrt(float a, float b)
    {
        if (__builtin_expect(((uint32_t)asint(b) & 0x7F800000u) == 0u, 0))
            return asfloat((((uint32_t)asint(a) ^ (uint32_t)asint(b)) & 0x80000000u) | 0x7F7FFFFFu);
        return vuclamp(a / __builtin_sqrtf(__builtin_fabsf(b)));
    }
    inline float fmax_(float a, float b) { return a < b ? b : a; }
    inline float fmin_(float a, float b) { return b < a ? b : a; }
    inline int32_t toint(float a)
    {
        if (__builtin_expect(__builtin_fabsf(a) < 2147483648.0f, 1))
            return (int32_t)a;
        return asint(a) < 0 ? INT32_MIN : INT32_MAX;
    }
    inline int32_t toint(double a) { return a >= 2147483647.0 ? INT32_MAX : a <= -2147483648.0 ? INT32_MIN : (int32_t)a; }
    inline int32_t idiv(int32_t a, int32_t b) { return b == 0 ? (a < 0 ? 1 : -1) : b == -1 ? (int32_t)(0u - (uint32_t)a) : a / b; }
    inline int32_t irem(int32_t a, int32_t b) { return b == 0 ? a : b == -1 ? 0 : a % b; }
    inline uint32_t udiv(uint32_t a, uint32_t b) { return b == 0 ? 0xFFFFFFFFu : a / b; }
    inline uint32_t urem(uint32_t a, uint32_t b) { return b == 0 ? a : a % b; }
    inline int32_t mulhi(int32_t a, int32_t b) { return (int32_t)(((int64_t)a * b) >> 32); }
    inline uint32_t umulhi(uint32_t a, uint32_t b) { return (uint32_t)(((uint64_t)a * b) >> 32); }
    void trapped(uint32_t site); // nb_rt.cpp: a `break` the compiler put before a division by zero: counted, the run goes on
    void tick(uint32_t cycles); // nb_rt.cpp, round NB3: a BLOCK native charges the EE clock as its recompiled body did (the game thread only)
    inline void trap(uint32_t site) { trapped(site); }

    // The address of something the game's loader puts in memory it allocates (not the same in every boot): the game's own linker writes it
    // into the two halves of the instructions at HI and LO (docs/nb1_linked.txt), read from there.
    template <uint32_t HI> inline uint32_t linkhi() { return (uint32_t)at<uint16_t>(HI) << 16; }
    template <uint32_t LO> inline uint32_t linklo() { return (uint32_t)(int32_t)at<int16_t>(LO); }
    template <uint32_t HI, uint32_t LO> inline uint32_t linked() { return linkhi<HI>() + linklo<LO>(); }
    // Round NB6: the target of a jal the game's linker writes (the recompiler's ELF holds the placeholder 0x1b7b60 there), read from the
    // instruction in RAM at every call, as the recompiled code reads it (an IndirectCall through the function table: slot::dyn)
    template <uint32_t PC> inline uint32_t linkjal() { return (PC & 0xF0000000u) | ((at<uint32_t>(PC) & 0x3FFFFFFu) << 2); }

    // Round NB6: the VU0 lanes a native reads at its entry and after a call, and writes before a call and at its returns (the ones that cross
    // them; the rest are its own floats): the running thread's register file, found once per call of the native (nb_rt.cpp vufile). Lane i:
    // 4 * register + x y z w, ACC 128-131, Q 132.
    namespace slot
    {
        struct Vu
        {
            float *vf, *acc, *q;
            char *gpr; // round NB8 (docs/decomp_nb8.md): the GPRs, 16 bytes each: a GPR's upper 64 bits stay in the register file, as the recompiled
                       // code keeps them. A native reads one it did not compute (at its entry, after a call that may change it) and writes one it
                       // computed (an lq, a qmfc2, an MMI word) before a call and at a return where code reads it (tools/nb_ssa.py hflush)
            __attribute__((always_inline)) float get(int i) const { return i < 128 ? vf[i] : i < 132 ? acc[i - 128] : *q; }
            __attribute__((always_inline)) void set(int i, float v) const { (i < 128 ? vf[i] : i < 132 ? acc[i - 128] : *q) = v; }
            __attribute__((always_inline)) uint64_t hget(int r) const { uint64_t v; __builtin_memcpy(&v, gpr + 16 * r + 8, 8); return v; }
            __attribute__((always_inline)) void hset(int r, uint64_t v) const { __builtin_memcpy(gpr + 16 * r + 8, &v, 8); }
        };
        Vu vufile();
    }

    // The C library on game strings / buffers
    namespace lib
    {
        inline uint8_t *host(uint32_t a) { return g_ps2gmRdram + (a & kBlockMask); }
        inline uint32_t memset(uint32_t d, int v, uint32_t n) { if (n) std::memset(host(d), v, n); return d; }
        inline uint32_t memcpy(uint32_t d, uint32_t s, uint32_t n) { if (n) std::memmove(host(d), host(s), n); return d; }
        inline uint32_t memmove(uint32_t d, uint32_t s, uint32_t n) { if (n) std::memmove(host(d), host(s), n); return d; }
        inline int32_t memcmp(uint32_t a, uint32_t b, uint32_t n)
        {
            const uint8_t *p = host(a), *q = host(b);
            for (uint32_t i = 0; i < n; ++i)
                if (p[i] != q[i])
                    return (int32_t)p[i] - (int32_t)q[i];
            return 0;
        }
        inline uint32_t strlen(uint32_t a) { return (uint32_t)std::strlen((const char *)host(a)); }
        inline int32_t strcmp(uint32_t a, uint32_t b)
        {
            const uint8_t *p = host(a), *q = host(b);
            while (*p && *p == *q)
                ++p, ++q;
            return (int32_t)*p - (int32_t)*q;
        }
        inline int32_t strncmp(uint32_t a, uint32_t b, uint32_t n)
        {
            const uint8_t *p = host(a), *q = host(b);
            for (; n; --n, ++p, ++q)
                if (*p != *q || !*p)
                    return (int32_t)*p - (int32_t)*q;
            return 0;
        }
        inline uint32_t strcpy(uint32_t d, uint32_t s) { std::memmove(host(d), host(s), std::strlen((const char *)host(s)) + 1); return d; }
        inline uint32_t strncpy(uint32_t d, uint32_t s, uint32_t n)
        {
            uint8_t *p = host(d);
            const uint8_t *q = host(s);
            uint32_t i = 0;
            for (; i < n && q[i]; ++i)
                p[i] = q[i];
            for (; i < n; ++i)
                p[i] = 0;
            return d;
        }
        inline uint32_t strcat(uint32_t d, uint32_t s) { strcpy(d + strlen(d), s); return d; }
        inline uint32_t strchr(uint32_t a, int c)
        {
            for (const uint8_t *p = host(a);; ++p, ++a)
            {
                if (*p == (uint8_t)c)
                    return a;
                if (!*p)
                    return 0;
            }
        }
        inline uint32_t strrchr(uint32_t a, int c)
        {
            uint32_t r = 0;
            for (const uint8_t *p = host(a);; ++p, ++a)
            {
                if (*p == (uint8_t)c)
                    r = a;
                if (!*p)
                    return r;
            }
        }
        inline uint32_t strstr(uint32_t a, uint32_t b)
        {
            const char *p = std::strstr((const char *)host(a), (const char *)host(b));
            return p ? a + (uint32_t)(p - (const char *)host(a)) : 0u;
        }
        inline int32_t DIntr() { return 1; }
        inline int32_t EIntr() { return 0; }
        inline int32_t SyncDCache() { return 0; }
    }

    // round ZL5 (tools/nb_ssa.py ZL5_MMI): the EE's lane-wise MMI ops on one 64-bit half of a 128-bit register (two words, four
    // halfwords, eight bytes), as the recompiler's PS2_* / ps2_* macros (ps2_runtime_macros.h) compute them.
    template <class F>
    inline uint64_t mmi_w2(uint64_t a, uint64_t b, F f)
    {
        return (uint64_t)f((uint32_t)a, (uint32_t)b) | (uint64_t)f((uint32_t)(a >> 32), (uint32_t)(b >> 32)) << 32;
    }
    inline uint64_t mmi_paddw(uint64_t a, uint64_t b) { return mmi_w2(a, b, [](uint32_t x, uint32_t y) { return x + y; }); }
    inline uint64_t mmi_psubw(uint64_t a, uint64_t b) { return mmi_w2(a, b, [](uint32_t x, uint32_t y) { return x - y; }); }
    inline uint64_t mmi_pceqw(uint64_t a, uint64_t b) { return mmi_w2(a, b, [](uint32_t x, uint32_t y) { return x == y ? 0xFFFFFFFFu : 0u; }); }
    inline uint64_t mmi_paddsw(uint64_t a, uint64_t b)
    {
        return mmi_w2(a, b, [](uint32_t x, uint32_t y) {
            int64_t r = (int64_t)(int32_t)x + (int32_t)y;
            return (uint32_t)(r > 0x7FFFFFFF ? 0x7FFFFFFF : r < -0x7FFFFFFF - 1 ? -0x7FFFFFFF - 1 : r);
        });
    }
    inline uint64_t mmi_psubsw(uint64_t a, uint64_t b)
    {
        return mmi_w2(a, b, [](uint32_t x, uint32_t y) {
            int64_t r = (int64_t)(int32_t)x - (int32_t)y;
            return (uint32_t)(r > 0x7FFFFFFF ? 0x7FFFFFFF : r < -0x7FFFFFFF - 1 ? -0x7FFFFFFF - 1 : r);
        });
    }
    inline uint64_t mmi_padduw(uint64_t a, uint64_t b)
    {
        return mmi_w2(a, b, [](uint32_t x, uint32_t y) { uint32_t r = x + y; return r < x ? 0xFFFFFFFFu : r; });
    }
    inline uint64_t mmi_psllw(uint64_t a, uint32_t n) { return mmi_w2(a, 0, [n](uint32_t x, uint32_t) { return x << n; }); }
    inline uint64_t mmi_psrlw(uint64_t a, uint32_t n) { return mmi_w2(a, 0, [n](uint32_t x, uint32_t) { return x >> n; }); }
    inline uint64_t mmi_paddub(uint64_t a, uint64_t b)
    {
        uint64_t r = 0;
        for (int i = 0; i < 64; i += 8)
        {
            uint32_t s = (uint32_t)(a >> i & 0xFF) + (uint32_t)(b >> i & 0xFF);
            r |= (uint64_t)(s > 0xFF ? 0xFFu : s) << i;
        }
        return r;
    }
    // pextlh / pextlb: the low words of rs (s) and rt (t) interleaved, rt's element first
    inline uint64_t mmi_ilvh(uint64_t s, uint64_t t)
    {
        return (t & 0xFFFF) | (s & 0xFFFF) << 16 | (t >> 16 & 0xFFFF) << 32 | (s >> 16 & 0xFFFF) << 48;
    }
    inline uint64_t mmi_ilvb(uint64_t s, uint64_t t)
    {
        uint64_t r = 0;
        for (int i = 0; i < 4; ++i)
            r |= (t >> 8 * i & 0xFF) << 16 * i | (s >> 8 * i & 0xFF) << (16 * i + 8);
        return r;
    }
    // ppach / ppacb: the even elements of a 128-bit register (lo, hi halves) packed in one half
    inline uint64_t mmi_pach(uint64_t lo, uint64_t hi)
    {
        return (lo & 0xFFFF) | (lo >> 32 & 0xFFFF) << 16 | (hi & 0xFFFF) << 32 | (hi >> 32 & 0xFFFF) << 48;
    }
    inline uint64_t mmi_pacb(uint64_t lo, uint64_t hi)
    {
        uint64_t r = 0;
        for (int i = 0; i < 4; ++i)
            r |= (lo >> 16 * i & 0xFF) << 8 * i | (hi >> 16 * i & 0xFF) << (8 * i + 32);
        return r;
    }
}
