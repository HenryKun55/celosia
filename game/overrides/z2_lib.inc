// z2_lib.inc: round Z3b (docs/decomp_z3b.md section 3): the library calls of the natives, in place of the typed text's
// a6x:: (the LibC stubs' cores: memset, memcpy, strcpy, memcmp, strlen, strcmp; typed_a6_ext.h) and a9x:: (the quat122 /
// geo126 natives' cores; typed_a9_ext.h). Included in namespace z2 (kShadow false: exactly the typed text's calls, the
// same cores on the same RAM) and in namespace z2c of the check (kShadow true: the same bytes through the shadow arena,
// so the check's native leg writes nothing for real; the cores' handling of addresses outside RAM is not reproduced
// there, a difference the check would report).
namespace lib
{
    // a quadword at a 16-aligned guest address (the a9x helpers' ldq / stq; callers test inRam first)
    inline float32x4_t ldqf(uint32_t a)
    {
        const __m128i v = arena::ldq(a & ~0xFu);
        float32x4_t f;
        std::memcpy(&f, &v, 16);
        return f;
    }
    inline void stqf(uint32_t a, float32x4_t f)
    {
        __m128i v;
        std::memcpy(&v, &f, 16);
        arena::stq(a & ~0xFu, v);
    }
    inline bool inRam(uint32_t a, uint32_t bytes) { return a >= 0x1000u && a + bytes <= PS2_RAM_SIZE && a + bytes > a; }
    inline bool okAddr(uint32_t a) { return a >= 0x1000u && a < PS2_RAM_SIZE - 0x40u; }

    inline uint64_t memset(uint64_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2, uint64_t io_h4)
    {
        if constexpr (kShadow)
            for (uint32_t i = 0; i < a2; ++i)
                arena::sta<uint8_t>(static_cast<uint32_t>(a0) + i, static_cast<uint8_t>(a1));
        else
            ps2_stubs::memsetCore(g_ps2gmRdram, &z2arena::g_slowCtx, static_cast<uint32_t>(a0), static_cast<int>(a1 & 0xFFu), a2);
        io_h2 = io_h4;
        return a0;
    }
    inline uint64_t memcpy(uint64_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2, uint64_t io_h4)
    {
        if constexpr (kShadow)
            for (uint32_t i = 0; i < a2; ++i)
                arena::sta<uint8_t>(static_cast<uint32_t>(a0) + i, arena::lda<uint8_t>(a1 + i));
        else
            ps2_stubs::memcpyCore(g_ps2gmRdram, &z2arena::g_slowCtx, static_cast<uint32_t>(a0), a1, a2);
        io_h2 = io_h4;
        return a0;
    }
    inline uint64_t strcpy(uint64_t a0, uint32_t a1, uint64_t &io_h2, uint64_t io_h4)
    {
        if constexpr (kShadow)
        {
            for (uint32_t i = 0;; ++i)
            {
                const uint8_t c = arena::lda<uint8_t>(a1 + i);
                arena::sta<uint8_t>(static_cast<uint32_t>(a0) + i, c);
                if (c == 0u)
                    break;
            }
        }
        else
            ps2_stubs::strcpyCore(g_ps2gmRdram, &z2arena::g_slowCtx, static_cast<uint32_t>(a0), a1);
        io_h2 = io_h4;
        return a0;
    }
    inline uint32_t memcmp(uint32_t a0, uint32_t a1, uint32_t a2, uint64_t &io_h2)
    {
        io_h2 = 0u;
        if constexpr (kShadow)
        {
            for (uint32_t i = 0; i < a2; ++i)
            {
                const uint8_t x = arena::lda<uint8_t>(a0 + i), y = arena::lda<uint8_t>(a1 + i);
                if (x != y)
                    return static_cast<uint32_t>(static_cast<int>(x) - static_cast<int>(y));
            }
            return 0u;
        }
        else
            return static_cast<uint32_t>(ps2_stubs::memcmpCore(g_ps2gmRdram, a0, a1, a2));
    }
    inline uint32_t strlen(uint32_t a0, uint64_t &io_h2)
    {
        io_h2 = 0u;
        if constexpr (kShadow)
        {
            uint32_t n = 0;
            while (arena::lda<uint8_t>(a0 + n) != 0u)
                ++n;
            return n;
        }
        else
            return ps2_stubs::strlenCore(g_ps2gmRdram, a0);
    }
    // decomp_leaves::strCmp (switch leaves, on by default): the byte loop through the arena, as the typed text's A1_R8
    inline uint32_t strcmp(uint32_t a0, uint32_t a1, uint64_t &io_h2)
    {
        if (kShadow || sotc_decomp::leavesOn())
        {
            uint8_t ca, cb;
            for (;; ++a0, ++a1)
            {
                ca = arena::lda<uint8_t>(a0);
                cb = arena::lda<uint8_t>(a1);
                if (ca == 0u || ca != cb)
                    break;
            }
            return static_cast<uint32_t>(ca) - static_cast<uint32_t>(cb);
        }
        io_h2 = 0u;
        return static_cast<uint32_t>(ps2_stubs::strcmpCore(g_ps2gmRdram, a0, a1));
    }

    // the quat122 / geo126 cores (typed_a9_core.h), their address tests and loads / stores as typed_a9_ext.h's
    inline float axisRotate(uint32_t out, uint32_t angle, uint32_t axis)
    {
        if (!inRam(out, 16u) || !inRam(axis, 16u))
            return z2f::outside(0), 0.0f;
        const float32x4_t q = char122::quat::axisRotateCore(g_ps2gmRdram, angle, ldqf(axis));
        stqf(out, q);
        return vgetq_lane_f32(q, 3);
    }
    inline void diffQuat(uint32_t out, uint32_t from, uint32_t to, uint32_t axis)
    {
        if (!inRam(out, 16u) || !inRam(from, 16u) || !inRam(to, 16u) || !inRam(axis, 16u))
            return z2f::outside(1);
        stqf(out, char122::quat::diffCore(ldqf(from), ldqf(to), ldqf(axis)));
    }
    inline float axisDirZY(uint32_t q0, uint32_t dir, uint32_t v)
    {
        if (!inRam(q0, 16u) || !inRam(dir, 16u) || !inRam(v, 16u))
            return z2f::outside(2), 0.0f;
        float c;
        const float32x4_t q = char122::quat::axisDirZYCore(g_ps2gmRdram, ldqf(dir), ldqf(v), c);
        stqf(q0, q);
        return c;
    }
    inline void sinCos(uint32_t out, float x)
    {
        float r[4];
        if (!inRam(out, 16u) || !char122::quat::sinCosCore(g_ps2gmRdram, x, r))
            return z2f::outside(3);
        stqf(out, vld1q_f32(r));
    }
    inline float acosExact(float x) { return char122::quat::acosCore(x); }
    inline float atan2Exact(float y, float x) { return char122::quat::atan2ExactCore(y, x); }
    inline uint32_t matFromQuatPos(uint32_t out, uint32_t qp)
    {
        if (!okAddr(qp) || !okAddr(out))
            return z2f::outside(6), 0u;
        float m[16];
        geo_pointer::frameRows(ldqf(qp), ldqf(qp + 0x10u), m);
        for (uint32_t r = 0; r < 4u; ++r)
            stqf(out + r * 16u, vld1q_f32(m + 4u * r));
        return qp + 0x10u;
    }
}
