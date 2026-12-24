// gb3_math.h (round GB3, docs/decomp_gb3.md): host natives of libm / kernel math bodies that ran as PS2-generated C with no holder
// (tools/gb1_reach.py's "none" class), written the way gb2_core.h's are (its Guest helper and its contract, the MIPS ABI, hold here
// word for word). Floats: the EE FPU operations through the runtime's FPU_* macros (the generated code's, bit for bit) in the MIPS's
// order. Proven by tools/gb3m_check.py (gb2_check.py's driver against the generated bodies of build/agent-scratch/x1/runner).
//
//   kernelRemPio2f  ps2___kernel_rem_pio2f (0x1df6a0): fdlibm's __kernel_rem_pio2f (x / (pi / 2) for a huge |x|, 8-bit chunks)
//   matInverse      kernel_sub_001B7D98 (0x1b7d98): an n x n inverse by Gauss elimination without pivoting, one column a solve
//                   (iosInverseMatrixPerfect's body: n = 4)
#pragma once

#include "gb2_core.h"

namespace gb3m
{
    using gb2::Guest;
    using gb2::sx;
    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, sp = 29, ra = 31 };

    PS2_FORCE_INLINE uint64_t sxa(uint32_t v) { return static_cast<uint64_t>(sx(v)); }
    PS2_FORCE_INLINE float fl(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    PS2_FORCE_INLINE uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    PS2_FORCE_INLINE uint32_t freg(const Guest &g, int f) { uint32_t b; std::memcpy(&b, &g.ctx->f[f], 4); return b; }
    PS2_FORCE_INLINE float cvtsw(uint32_t v) { return FPU_CVT_S_W(static_cast<int32_t>(v)); }          // cvt.s.w of a word
    PS2_FORCE_INLINE uint32_t cvtws(float f) { return static_cast<uint32_t>(FPU_CVT_W_S(f)); }       // cvt.w.s to a word
    PS2_FORCE_INLINE float callF0(const Guest &g, uint32_t target, uint32_t ret, uint32_t frame)
    {
        g.call(target, ret, frame);
        return fl(freg(g, 0));
    }

    // ------------------------------------------------------------------------------------------------- __kernel_rem_pio2f
    // The MIPS keeps its arrays in its frame (0x1b0 bytes below the entry sp): iq at +0, f at +0x50, fq at +0xa0, q at +0xf0
    // (20 words each), then x / prec / ipio2 (+0x140, +0x144, +0x148, reloaded from there), the saved s0 .. s7, fp, ra (+0x150 ..)
    // and f20 (+0x1a0). The native keeps the whole frame in a host copy (the words the MIPS does not write read from the guest at the
    // entry), indexed the way the MIPS indexes it: an index past one array is the next one's word, and past q[19] (a recompute that
    // pulls in more terms than the table's 20) the saved words, which the MIPS then reloads / restores as written. A word outside
    // the frame (iq[-k], read when every chunk is 0, or one past it) is the guest's.
    constexpr uint32_t kRemFrame = 0x1B0u;
    struct RemFrame
    {
        const Guest &g;
        uint32_t base;
        uint32_t w[kRemFrame / 4u];
        PS2_FORCE_INLINE uint32_t get(uint32_t off) const { return off < kRemFrame ? w[off >> 2] : g.u32(base + off); }
        PS2_FORCE_INLINE uint64_t get64(uint32_t off) const { return w[off >> 2] | (static_cast<uint64_t>(w[(off >> 2) + 1u]) << 32); }
        PS2_FORCE_INLINE void set(uint32_t off, uint32_t v)
        {
            if (off < kRemFrame)
                w[off >> 2] = v;
            else
                g.put32(base + off, v);
        }
    };
    constexpr uint32_t kIq = 0x00u, kF = 0x50u, kFq = 0xA0u, kQ = 0xF0u;
    constexpr uint32_t kInitJk = 0x001E4FE0u, kPio2 = 0x001E4FF0u;
    constexpr uint32_t kScalbnf = 0x001E00E8u, kFloorf = 0x001E0010u;

    // ps2___kernel_rem_pio2f(float *x (a0), float *y (a1), int e0 (a2), int nx (a3), int prec (t0), const int *ipio2 (t1)):
    // y[0 .. ] = x * 2^e0 mod pi / 2 in pieces (prec 0: one, 1 / 2: two, 3: three), v0 = the quadrant (n & 7). jk = init_jk[prec]
    // terms of 2 / pi (ipio2[], 8 bits a word) are multiplied in (q[]), cut into 8-bit chunks (iq[]), the integer part n taken
    // (scalbnf / floorf), and, when the fraction cancels to 0, more terms are pulled in (recompute) until it does not.
    inline void kernelRemPio2f(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t frame = g.sp0 - kRemFrame;
        const uint32_t y = g.reg(a1);
        const int32_t e0 = static_cast<int32_t>(g.reg(a2)), nx = static_cast<int32_t>(g.reg(a3));
        RemFrame F{g, frame, {}};
        for (uint32_t i = 0; i < kRemFrame / 4u; ++i)
            F.w[i] = g.u32(frame + 4u * i);
        F.w[0x140u / 4u] = g.reg(a0);
        F.w[0x144u / 4u] = g.reg(t0);
        F.w[0x148u / 4u] = g.reg(t1);
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, ra};
        for (int i = 0; i < 10; ++i)
        {
            const uint64_t r = g.reg64(kSaved[i]);
            F.w[(0x150u >> 2) + 2u * i] = static_cast<uint32_t>(r);
            F.w[(0x150u >> 2) + 2u * i + 1u] = static_cast<uint32_t>(r >> 32);
        }
        F.w[0x1A0u / 4u] = freg(g, 20);
        const uint32_t ipio2 = F.get(0x148u);
        const int32_t prec = static_cast<int32_t>(F.get(0x144u));
        const float twon8 = fl(0x3B800000u), two8 = fl(0x43800000u);

        int32_t jv = static_cast<int32_t>(static_cast<uint32_t>(e0) - 3u);
        if (jv < 0)
            jv = static_cast<int32_t>(static_cast<uint32_t>(e0) + 4u);
        jv >>= 3;
        if (jv < 0)
            jv = 0;
        const int32_t jk = static_cast<int32_t>(g.u32(0x001E0000u + (static_cast<uint32_t>(prec) << 2) + 0x4FE0u));
        const int32_t jx = static_cast<int32_t>(static_cast<uint32_t>(nx) - 1u);
        int32_t q0 = static_cast<int32_t>(static_cast<uint32_t>(e0) - (static_cast<uint32_t>(jv) << 3) - 8u);
        const int32_t m = static_cast<int32_t>(static_cast<uint32_t>(jx) + static_cast<uint32_t>(jk));

        // f[i] = ipio2[jv - jx + i] (0 below the table), i = 0 .. m
        if (m >= 0)
        {
            int32_t j = static_cast<int32_t>(static_cast<uint32_t>(jv) - static_cast<uint32_t>(jx));
            uint32_t src = ipio2 + (static_cast<uint32_t>(j) << 2), dst = kF;
            int32_t n = static_cast<int32_t>(static_cast<uint32_t>(m) + 1u);
            do
            {
                F.set(dst, j < 0 ? 0u : bits(cvtsw(g.u32(src))));
                --n;
                dst += 4u;
                src += 4u;
                ++j;
            } while (n != 0);
        }
        // fw = sum x[j] * f[jx + i - j], j = 0 .. jx, into q[i]
        auto dot = [&](uint32_t fTop) {
            float fw = 0.0f;
            if (jx >= 0)
            {
                uint32_t xp = F.get(0x140u), fp = fTop;
                int32_t n = static_cast<int32_t>(static_cast<uint32_t>(jx) + 1u);
                do
                {
                    const float p = FPU_MUL_S(fl(g.u32(xp)), fl(F.get(fp)));
                    xp += 4u;
                    fp -= 4u;
                    --n;
                    fw = FPU_ADD_S(fw, p);
                } while (n != 0);
            }
            return fw;
        };
        if (jk >= 0)
        {
            int32_t i = 0;
            uint32_t top = static_cast<uint32_t>(jx);
            do
            {
                const float fw = dot(kF + (top << 2));
                ++i;
                F.set(kQ + (static_cast<uint32_t>(i - 1) << 2), bits(fw));
                ++top;
            } while (!(jk < i));
        }

        int32_t jz = jk, n = 0, ih = 0;
        float z;
        for (;;) // recompute
        {
            const uint32_t s3 = static_cast<uint32_t>(jz) << 2;
            z = fl(F.get(kQ + s3));
            if (jz > 0)
            {
                int32_t j = jz;
                uint32_t qp = kQ + s3 - 4u, ip = kIq;
                do
                {
                    const float t = FPU_MUL_S(z, twon8);
                    const float qv = fl(F.get(qp));
                    --j;
                    qp -= 4u;
                    const float fw = cvtsw(cvtws(t));
                    const float r = FPU_SUB_S(z, FPU_MUL_S(fw, two8));
                    z = FPU_ADD_S(qv, fw);
                    F.set(ip, cvtws(r));
                    ip += 4u;
                } while (j > 0);
            }
            g.set64(a0, sxa(static_cast<uint32_t>(q0)));
            g.setf(12, bits(z));
            z = callF0(g, kScalbnf, 0x001DF850u, frame); // scalbnf(z, q0)
            g.setf(12, bits(FPU_MUL_S(z, fl(0x3E000000u))));
            ih = 0;
            const float fz = callF0(g, kFloorf, 0x001DF868u, frame); // floorf(z * 0.125)
            z = FPU_SUB_S(z, FPU_MUL_S(fz, fl(0x41000000u)));
            n = static_cast<int32_t>(cvtws(z));
            z = FPU_SUB_S(z, cvtsw(static_cast<uint32_t>(n)));
            if (q0 > 0)
            {
                const uint32_t at = s3 - 4u, sh = (8u - static_cast<uint32_t>(q0)) & 31u;
                const uint32_t v = F.get(at);
                const int32_t i = static_cast<int32_t>(v) >> sh;
                n = static_cast<int32_t>(static_cast<uint32_t>(n) + static_cast<uint32_t>(i));
                const uint32_t r = v - (static_cast<uint32_t>(i) << sh);
                F.set(at, r);
                ih = static_cast<int32_t>(r) >> ((7u - static_cast<uint32_t>(q0)) & 31u);
            }
            else if (q0 == 0)
                ih = static_cast<int32_t>(F.get(s3 - 4u)) >> 8;
            else if (FPU_C_OLE_S(fl(0x3F000000u), z))
                ih = 2;
            if (ih > 0)
            {
                n = static_cast<int32_t>(static_cast<uint32_t>(n) + 1u);
                bool carry = false;
                if (jz > 0)
                {
                    uint32_t p = kIq;
                    int32_t c = jz;
                    do
                    {
                        const uint32_t j = F.get(p);
                        if (carry)
                            F.set(p, 0xFFu - j);
                        else if (j != 0u)
                        {
                            carry = true;
                            F.set(p, 0x100u - j);
                        }
                        --c;
                        p += 4u;
                    } while (c != 0);
                }
                if (q0 > 0)
                {
                    if (q0 == 1)
                        F.set(s3 - 4u, F.get(s3 - 4u) & 0x7Fu);
                    else if (q0 == 2)
                        F.set(s3 - 4u, F.get(s3 - 4u) & 0x3Fu);
                }
                if (ih == 2)
                {
                    z = FPU_SUB_S(fl(0x3F800000u), z);
                    if (carry)
                    {
                        g.setf(12, 0x3F800000u);
                        g.set64(a0, sxa(static_cast<uint32_t>(q0)));
                        z = FPU_SUB_S(z, callF0(g, kScalbnf, 0x001DF9BCu, frame)); // scalbnf(1, q0)
                    }
                }
            }
            if (!FPU_C_EQ_S(z, 0.0f))
                break;
            // z == 0: the chunks iq[jk .. jz - 1] all 0 -> k more terms, recompute
            uint32_t any = 0u;
            for (int32_t i = jz - 1; !(i < jk); --i)
                any |= F.get(static_cast<uint32_t>(i) << 2);
            if (any != 0u)
                break;
            int32_t k = 1;
            if (F.get((static_cast<uint32_t>(jk) << 2) - 4u) == 0u)
            {
                uint32_t p = (static_cast<uint32_t>(jk) << 2) - 4u, v;
                do
                {
                    p -= 4u;
                    v = F.get(p);
                    ++k;
                } while (v == 0u);
            }
            const int32_t top = static_cast<int32_t>(static_cast<uint32_t>(jz) + static_cast<uint32_t>(k));
            int32_t i = jz + 1;
            if (!(top < i))
            {
                uint32_t src = F.get(0x148u) + ((static_cast<uint32_t>(jv) + static_cast<uint32_t>(i)) << 2);
                uint32_t fd = kF + ((static_cast<uint32_t>(jx) + static_cast<uint32_t>(i)) << 2);
                uint32_t qd = kQ + (static_cast<uint32_t>(i) << 2);
                do
                {
                    F.set(fd, bits(cvtsw(g.u32(src))));
                    const float fw = dot(kF + ((static_cast<uint32_t>(jx) + static_cast<uint32_t>(i)) << 2));
                    ++i;
                    F.set(qd, bits(fw));
                    fd += 4u;
                    qd += 4u;
                    src += 4u;
                } while (!(top < i));
            }
            jz = top;
        }

        if (FPU_C_EQ_S(z, 0.0f))
        {
            // the trailing zero chunks dropped
            int32_t j = jz - 1;
            uint32_t p = static_cast<uint32_t>(j) << 2;
            q0 -= 8;
            if (F.get(p) == 0u)
            {
                uint32_t v;
                do
                {
                    p -= 4u;
                    --j;
                    v = F.get(p);
                    q0 -= 8;
                } while (v == 0u);
            }
            jz = j;
        }
        else
        {
            const uint32_t s3 = static_cast<uint32_t>(jz) << 2;
            g.setf(12, bits(z));
            g.set64(a0, sxa(0u - static_cast<uint32_t>(q0)));
            z = callF0(g, kScalbnf, 0x001DFB68u, frame); // scalbnf(z, -q0)
            if (FPU_C_OLE_S(two8, z))
            {
                ++jz;
                const float fw = cvtsw(cvtws(FPU_MUL_S(z, twon8)));
                F.set(s3, cvtws(FPU_SUB_S(z, FPU_MUL_S(fw, two8))));
                F.set(static_cast<uint32_t>(jz) << 2, cvtws(fw));
                q0 += 8;
            }
            else
                F.set(s3, cvtws(z));
        }
        // q[i] = 2^q0 * iq[i] / 256^(jz - i)
        g.setf(12, 0x3F800000u);
        g.set64(a0, sxa(static_cast<uint32_t>(q0)));
        float fw = callF0(g, kScalbnf, 0x001DFBE8u, frame); // scalbnf(1, q0)
        if (jz >= 0)
        {
            int32_t i = jz;
            do
            {
                const uint32_t at = static_cast<uint32_t>(i) << 2;
                --i;
                const float v = FPU_MUL_S(fw, cvtsw(F.get(at)));
                fw = FPU_MUL_S(fw, twon8);
                F.set(kQ + at, bits(v));
            } while (i >= 0);
        }
        // fq[jz - i] = sum PIo2[k] * q[i + k], k = 0 .. min(jp, jz - i)
        if (jz >= 0)
        {
            int32_t i = jz;
            do
            {
                float s = 0.0f;
                const int32_t d = jz - i;
                if (jk >= 0 && d >= 0)
                {
                    int32_t k = 0;
                    uint32_t pp = kPio2, qp = kQ + (static_cast<uint32_t>(i) << 2);
                    for (;;)
                    {
                        const float p = FPU_MUL_S(fl(g.u32(pp)), fl(F.get(qp)));
                        pp += 4u;
                        qp += 4u;
                        ++k;
                        s = FPU_ADD_S(s, p);
                        if (jk < k || d < k)
                            break;
                    }
                }
                F.set(kFq + (static_cast<uint32_t>(d) << 2), bits(s));
                --i;
            } while (i >= 0);
        }
        const int32_t prec2 = static_cast<int32_t>(F.get(0x144u));
        auto fq = [&](int32_t i) { return fl(F.get(kFq + (static_cast<uint32_t>(i) << 2))); };
        auto sign = [&](float v) { return ih == 0 ? v : FPU_NEG_S(v); };
        if (prec2 < 3)
        {
            if (prec2 >= 0)
            {
                float s = 0.0f;
                for (int32_t i = jz; i >= 0; --i)
                    s = FPU_ADD_S(s, fq(i));
                g.put32(y, bits(sign(s)));
                if (prec2 > 0)
                {
                    float r = FPU_SUB_S(fq(0), s);
                    for (int32_t i = 1; i <= jz; ++i)
                        r = FPU_ADD_S(r, fq(i));
                    g.put32(y + 4u, bits(sign(r)));
                }
            }
        }
        else if (prec2 == 3)
        {
            for (int32_t i = jz; i > 0; --i)
            {
                const float a = fq(i - 1), b = fq(i);
                const float s = FPU_ADD_S(a, b);
                F.set(kFq + (static_cast<uint32_t>(i - 1) << 2), bits(s));
                F.set(kFq + (static_cast<uint32_t>(i) << 2), bits(FPU_ADD_S(b, FPU_SUB_S(a, s))));
            }
            for (int32_t i = jz; i > 1; --i)
            {
                const float a = fq(i - 1), b = fq(i);
                const float s = FPU_ADD_S(a, b);
                F.set(kFq + (static_cast<uint32_t>(i - 1) << 2), bits(s));
                F.set(kFq + (static_cast<uint32_t>(i) << 2), bits(FPU_ADD_S(b, FPU_SUB_S(a, s))));
            }
            float s = 0.0f;
            for (int32_t i = jz; i >= 2; --i)
                s = FPU_ADD_S(s, fq(i));
            g.put32(y + 8u, bits(sign(s)));
            g.put32(y, bits(sign(fq(0))));
            g.put32(y + 4u, bits(sign(fq(1))));
        }
        // the saved registers as the frame has them now
        g.set64(v0, static_cast<uint32_t>(n) & 7u);
        for (int i = 0; i < 10; ++i)
            g.set64(kSaved[i], F.get64(0x150u + 8u * i));
        g.setf(20, F.get(0x1A0u));
        SET_GPR_U32(ctx, sp, g.sp0);
        ctx->pc = static_cast<uint32_t>(GPR_U64(ctx, ra));
    }

    // ------------------------------------------------------------------------------------------------- the n x n inverse
    // kernel_sub_001B7D98(int n (a0), float *out (a1), const float *in (a2)), rows 16 bytes apart (sceVu0FMATRIX for n = 4):
    // out = the identity, then for each column j: the system in * x = out[.][j] as an n x (n + 1) augmented matrix, eliminated
    // forward (row k divided by its pivot, k * row k taken from the rows below), then backward on the rows rotated right by one
    // (the right-hand side first), rotated back, x written to out[.][j]. Every step goes through its own scratch array as the
    // MIPS's (stack arrays sized by n) does, in the MIPS's order, so the floats and the order of out's reads / writes (out may be
    // in) are the MIPS's. The scratch arrays are host memory: the MIPS writes every element before reading it, and its stack
    // below the entry sp is no one else's.
    inline void matInverse(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const int32_t n = static_cast<int32_t>(g.reg(a0));
        const uint32_t out = g.reg(a1), in = g.reg(a2);
        auto at = [](uint32_t m, int32_t r, int32_t c) { return m + 16u * static_cast<uint32_t>(r) + 4u * static_cast<uint32_t>(c); };
        if (n > 0)
            for (int32_t r = 0; r < n; ++r)
                for (int32_t c = 0; c < n; ++c)
                    g.put32(at(out, r, c), r == c ? 0x3F800000u : 0u);
        if (n > 0)
        {
            const size_t w = static_cast<size_t>(n) + 1u, sz = static_cast<size_t>(n) * w;
            float *buf = static_cast<float *>(__builtin_alloca(sizeof(float) * (7u * sz + 2u * static_cast<size_t>(n) + 16u)));
            float *M = buf, *A1 = M + sz, *A2 = A1 + sz, *A3 = A2 + sz, *A5 = A3 + sz, *A6 = A5 + sz, *A7 = A6 + sz;
            float *A4 = A7 + sz, *A9 = A4 + n;
            float *A8 = A3, *A10 = A6; // a step's array the later steps no longer read (the values are the same either way)
            auto e = [w](float *m, int32_t r, int32_t c) -> float & { return m[static_cast<size_t>(r) * w + static_cast<size_t>(c)]; };
            uint32_t &fcr31 = ctx->fcr31;
            for (int32_t j = 0; j < n; ++j)
            {
                for (int32_t r = 0; r < n; ++r)
                    e(M, r, n) = fl(g.u32(at(out, r, j)));
                for (int32_t r = 0; r < n; ++r)
                    for (int32_t c = 0; c < n; ++c)
                        e(M, r, c) = fl(g.u32(at(in, r, c)));
                // forward: row k / pivot, then the rows below less M[r][k] * row k
                for (int32_t k = 0; k < n - 1; ++k)
                {
                    for (int32_t c = k; c <= n; ++c)
                        e(A1, k, c) = ps2FpuDivide(fcr31, e(M, k, c), e(M, k, k));
                    for (int32_t c = k; c <= n; ++c)
                        e(M, k, c) = e(A1, k, c);
                    for (int32_t r = k + 1; r < n; ++r)
                    {
                        const float m = e(M, r, k);
                        for (int32_t c = k; c <= n; ++c)
                            e(A2, r, c) = FPU_MUL_S(m, e(A1, k, c));
                    }
                    for (int32_t r = k + 1; r < n; ++r)
                        for (int32_t c = k; c <= n; ++c)
                            e(M, r, c) = FPU_SUB_S(e(M, r, c), e(A2, r, c));
                }
                // rotated right: A5[r] = (M[r][n], M[r][0 .. n - 1])
                for (int32_t r = 0; r < n; ++r)
                    for (int32_t c = 0; c <= n; ++c)
                        e(A3, r, c) = e(M, r, c);
                for (int32_t r = 0; r < n; ++r)
                {
                    A4[r] = e(A3, r, n);
                    for (int32_t c = n - 1; c >= 0; --c)
                        e(A5, r, c + 1) = e(A3, r, c);
                    e(A5, r, 0) = A4[r];
                }
                // backward: row k / its pivot (column k + 1), then the rows above less A5[r][k + 1] * row k
                for (int32_t k = n - 1; k > 0; --k)
                {
                    for (int32_t c = k + 1; c >= 0; --c)
                        e(A6, k, c) = ps2FpuDivide(fcr31, e(A5, k, c), e(A5, k, k + 1));
                    for (int32_t c = k + 1; c >= 0; --c)
                        e(A5, k, c) = e(A6, k, c);
                    for (int32_t r = k - 1; r >= 0; --r)
                    {
                        const float m = e(A5, r, k + 1);
                        for (int32_t c = k + 1; c >= 0; --c)
                            e(A7, r, c) = FPU_MUL_S(m, e(A6, k, c));
                    }
                    for (int32_t r = k - 1; r >= 0; --r)
                        for (int32_t c = k + 1; c >= 0; --c)
                            e(A5, r, c) = FPU_SUB_S(e(A5, r, c), e(A7, r, c));
                }
                // rotated back: A10[r] = (A8[r][1 .. n], A8[r][0])
                for (int32_t r = 0; r < n; ++r)
                    for (int32_t c = 0; c <= n; ++c)
                        e(A8, r, c) = e(A5, r, c);
                for (int32_t r = 0; r < n; ++r)
                {
                    A9[r] = e(A8, r, 0);
                    for (int32_t c = 0; c < n; ++c)
                        e(A10, r, c) = e(A8, r, c + 1);
                    e(A10, r, n) = A9[r];
                }
                for (int32_t r = 0; r < n; ++r)
                    g.put32(at(out, r, j), bits(e(A10, r, n)));
            }
        }
        g.ret();
    }
} // namespace gb3m
