// gb10_sfvw.h (round GB10, docs/decomp_gb10.md): newlib's __sfvwrite (ps2___sfvwrite, 0x12e018 - 0x12e3f8) as host C++, the whole
// MIPS function.
//
//   sfvwrite    writes a uio's vectors into a FILE. a0 the FILE (+0 _p, +8 _w, +0xc the flags (16 bits), +0x10 the buffer's base,
//               +0x14 its size, +0x1c the cookie, +0x24 the write function), a1 the uio (+0 the iovec list: base, length pairs,
//               +8 the bytes left). v0 = 0, or -1 with the flags' error bit (0x40) set.
//                 1. Nothing left: 0. Not writable (flag 8 clear or no buffer): __swsetup (0x12c0f8); not 0 -> -1 (flags as they are).
//                 2. Unbuffered (flag 2): each vector straight to the write function, at most 0x400 bytes a call.
//                 3. Fully buffered (flag 1 clear): a string FILE (0x200) copies what fits (memmove 0x1282cc) and counts the
//                    whole vector as written; else a full buffer that is not empty is filled up and flushed (fflush 0x12d6d8), a
//                    vector at least the buffer's size is written straight (the size's multiple: the write function), the rest
//                    copied in.
//                 4. Line buffered: memchr (0x12e704) finds the line's end; what fits goes into the buffer (a full one flushed),
//                    a write of at least the buffer straight out; the line's end flushes.
//               A write function's result <= 0 or an fflush that fails: the flags get 0x40, v0 = -1.
//
// Written the GB6 .. GB9 way (gb2_core.h's contract): values in locals; every load and store of the FILE and the uio where the
// MIPS makes it; s0-s7 with the code's values at every call; a0-a3 / t0 as the MIPS leaves them at every call (the movn / movz
// copies of whole registers: a2 <- s2 and a1 <- s5 with their upper halves); the compares as the generated code makes them
// (blez / bgtz on the low word); at the return s0-s7 / ra read back from the frame.
//
// Proven by tools/gb10_check.py (`sfvw`, tools/gb10c_sfvw.py).
#pragma once

#include "gb2_core.h"

namespace gb10v
{
    PS2_FORCE_INLINE uint64_t x32(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    PS2_FORCE_INLINE uint64_t hi64(const R5900Context *ctx, int r)
    {
        uint64_t h;
        std::memcpy(&h, reinterpret_cast<const uint8_t *>(&ctx->r[r]) + 8, 8);
        return h;
    }
    PS2_FORCE_INLINE void set128(R5900Context *ctx, int r, uint64_t lo, uint64_t hi)
    {
        uint8_t *p = reinterpret_cast<uint8_t *>(&ctx->r[r]);
        std::memcpy(p, &lo, 8);
        std::memcpy(p + 8, &hi, 8);
    }

    inline void sfvwrite(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { A0 = 4, A1 = 5, A2 = 6, A3 = 7, T0 = 8 };
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x50u;
        uint64_t s0 = GPR_U64(ctx, 16), s1 = GPR_U64(ctx, 17), s2 = GPR_U64(ctx, 18), s3 = GPR_U64(ctx, 19);
        uint64_t s4 = GPR_U64(ctx, 20), s5 = GPR_U64(ctx, 21), s6 = GPR_U64(ctx, 22), s7 = GPR_U64(ctx, 23);
        auto call = [&](uint32_t target, uint32_t site)
        {
            SET_GPR_U64(ctx, 16, s0);
            SET_GPR_U64(ctx, 17, s1);
            SET_GPR_U64(ctx, 18, s2);
            SET_GPR_U64(ctx, 19, s3);
            SET_GPR_U64(ctx, 20, s4);
            SET_GPR_U64(ctx, 21, s5);
            SET_GPR_U64(ctx, 22, s6);
            SET_GPR_U64(ctx, 23, s7);
            gb2::callGuest(rdram, ctx, runtime, target, site + 8u, sp);
            return GPR_U64(ctx, 2);
        };
        auto f32 = [&](uint32_t off) { return x32(READ32(static_cast<uint32_t>(s1) + off)); };
        auto u32 = [&](uint32_t off) { return x32(READ32(static_cast<uint32_t>(s6) + off)); };
        auto flags = [&]() { return static_cast<uint32_t>(READ16(static_cast<uint32_t>(s1) + 0xCu)); };
        // the next vector with something in it (s2 its length, s3 its base)
        auto nextIov = [&]()
        {
            do
            {
                s2 = x32(READ32(static_cast<uint32_t>(s4) + 4u));
                s3 = x32(READ32(static_cast<uint32_t>(s4)));
                s4 = x32(static_cast<uint32_t>(s4) + 8u);
            } while (s2 == 0u);
        };
        // the bytes left in the uio less s0: not 0 -> go on
        auto more = [&]()
        {
            const uint32_t left = READ32(static_cast<uint32_t>(s6) + 8u);
            s3 = x32(static_cast<uint32_t>(s3) + static_cast<uint32_t>(s0));
            s2 = x32(static_cast<uint32_t>(s2) - static_cast<uint32_t>(s0));
            WRITE32(static_cast<uint32_t>(s6) + 8u, left - static_cast<uint32_t>(s0));
            return left != static_cast<uint32_t>(s0);
        };
        // _w -= s0, _p += s0 (both loaded first)
        auto advance = [&]()
        {
            const uint32_t w = READ32(static_cast<uint32_t>(s1) + 8u), p = READ32(static_cast<uint32_t>(s1));
            WRITE32(static_cast<uint32_t>(s1) + 8u, w - static_cast<uint32_t>(s0));
            WRITE32(static_cast<uint32_t>(s1), p + static_cast<uint32_t>(s0));
        };

        WRITE64(sp + 0x8u, s1);
        WRITE64(sp + 0x30u, s6);
        s6 = GPR_U64(ctx, A1);
        WRITE64(sp + 0x0u, s0);
        WRITE64(sp + 0x10u, s2);
        WRITE64(sp + 0x18u, s3);
        WRITE64(sp + 0x20u, s4);
        WRITE64(sp + 0x28u, s5);
        WRITE64(sp + 0x38u, s7);
        WRITE64(sp + 0x40u, GPR_U64(ctx, 31));
        uint64_t v0 = 0u;
        s2 = u32(8u);
        s1 = GPR_U64(ctx, A0);
        if (s2 != 0u)
        {
            uint32_t v1 = flags();
            if ((v1 & 8u) == 0u || READ32(static_cast<uint32_t>(s1) + 0x10u) == 0u)
            {
                if (call(0x0012C0F8u, 0x0012E070u) != 0u)
                {
                    v0 = ~0ull;
                    goto done;
                }
                v1 = flags();
            }
            s4 = u32(0u);
            s2 = 0u;
            if (v1 & 2u)
            {
                // unbuffered
                s5 = 0x400u;
                for (;;)
                {
                    if (s2 == 0u)
                        nextIov();
                    const uint32_t fn = READ32(static_cast<uint32_t>(s1) + 0x24u);
                    SET_GPR_U64(ctx, A0, f32(0x1Cu));
                    if (s2 < 0x401u)
                        set128(ctx, A2, s2, hi64(ctx, 18));
                    else
                        SET_GPR_U64(ctx, A2, s5);
                    SET_GPR_U64(ctx, A1, s3);
                    s0 = call(fn, 0x0012E0D0u);
                    if (static_cast<int32_t>(s0) <= 0)
                        goto fail;
                    if (!more())
                        break;
                }
            }
            else if ((v1 & 1u) == 0u)
            {
                // fully buffered
                s7 = 0u;
                for (;;)
                {
                    if (s2 == 0u)
                        nextIov();
                    s0 = f32(8u);
                    if (v1 & 0x200u)
                    {
                        // a string FILE
                        SET_GPR_U64(ctx, A0, f32(0u));
                        if (s2 < x32(static_cast<uint32_t>(s0)))
                            s0 = s2;
                        SET_GPR_U64(ctx, A1, s3);
                        SET_GPR_U64(ctx, A2, s0);
                        call(0x001282CCu, 0x0012E168u);
                        advance();
                        s0 = s2;
                    }
                    else
                    {
                        const uint64_t p = f32(0u);
                        SET_GPR_U64(ctx, A0, p);
                        if (x32(READ32(static_cast<uint32_t>(s1) + 0x10u)) < p && s0 < s2)
                        {
                            // fill the buffer up and flush it
                            SET_GPR_U64(ctx, A1, s3);
                            SET_GPR_U64(ctx, A2, s0);
                            call(0x001282CCu, 0x0012E1ACu);
                            const uint32_t np = READ32(static_cast<uint32_t>(s1)) + static_cast<uint32_t>(s0);
                            SET_GPR_U64(ctx, A0, s1);
                            WRITE32(static_cast<uint32_t>(s1), np);
                            if (call(0x0012D6D8u, 0x0012E1C0u) != 0u)
                                goto fail;
                        }
                        else
                        {
                            s0 = f32(0x14u);
                            if (s2 < s0)
                            {
                                s0 = s2;
                                SET_GPR_U64(ctx, A1, s3);
                                SET_GPR_U64(ctx, A2, s0);
                                call(0x001282CCu, 0x0012E214u);
                                advance();
                            }
                            else
                            {
                                const uint32_t fn = READ32(static_cast<uint32_t>(s1) + 0x24u);
                                SET_GPR_U64(ctx, A2, s0);
                                SET_GPR_U64(ctx, A0, f32(0x1Cu));
                                SET_GPR_U64(ctx, A1, s3);
                                s0 = call(fn, 0x0012E1F0u);
                                if (!(static_cast<int32_t>(s0) > 0))
                                    goto fail;
                            }
                        }
                    }
                    if (!more())
                        break;
                    v1 = flags();
                }
            }
            else
            {
                // line buffered
                s7 = 0u;
                for (;;)
                {
                    if (s2 == 0u)
                    {
                        s7 = 0u;
                        nextIov();
                    }
                    uint64_t t0;
                    if (s7 == 0u)
                    {
                        SET_GPR_U64(ctx, A0, s3);
                        SET_GPR_U64(ctx, A1, 10u);
                        SET_GPR_U64(ctx, A2, s2);
                        const uint64_t nl = call(0x0012E704u, 0x0012E294u);
                        if (nl != 0u)
                            s5 = x32(static_cast<uint32_t>(nl) - static_cast<uint32_t>(s3) + 1u);
                        else
                            s5 = x32(static_cast<uint32_t>(s2) + 1u);
                        s7 = 1u;
                    }
                    t0 = f32(0u);
                    SET_GPR_U64(ctx, T0, t0);
                    {
                        const bool lt = s2 < s5;
                        const uint64_t base = f32(0x10u);
                        SET_GPR_U64(ctx, A1, s2);
                        const uint64_t w = f32(8u);
                        SET_GPR_U64(ctx, A0, w);
                        if (!lt)
                            set128(ctx, A1, s5, hi64(ctx, 21));
                        const uint64_t a1 = GPR_U64(ctx, A1);
                        const uint64_t size = f32(0x14u);
                        SET_GPR_U64(ctx, A3, size);
                        s0 = x32(static_cast<uint32_t>(w) + static_cast<uint32_t>(size));
                        bool viaFn = true;
                        if (x32(static_cast<uint32_t>(base)) < t0)
                        {
                            if (static_cast<int64_t>(x32(static_cast<uint32_t>(s0))) < static_cast<int64_t>(a1))
                            {
                                // fill the buffer up and flush it
                                SET_GPR_U64(ctx, A0, t0);
                                SET_GPR_U64(ctx, A1, s3);
                                SET_GPR_U64(ctx, A2, x32(static_cast<uint32_t>(s0)));
                                call(0x001282CCu, 0x0012E2F4u);
                                const uint32_t np = READ32(static_cast<uint32_t>(s1)) + static_cast<uint32_t>(s0);
                                SET_GPR_U64(ctx, A0, s1);
                                WRITE32(static_cast<uint32_t>(s1), np);
                                const uint64_t r = call(0x0012D6D8u, 0x0012E308u);
                                s5 = x32(static_cast<uint32_t>(s5) - static_cast<uint32_t>(s0));
                                if (r != 0u)
                                    goto fail;
                                goto lineEnd;
                            }
                            s0 = x32(static_cast<uint32_t>(size));
                        }
                        else
                            s0 = size;
                        if (static_cast<int64_t>(a1) < static_cast<int64_t>(s0))
                        {
                            s0 = a1;
                            viaFn = false;
                        }
                        if (viaFn)
                        {
                            const uint32_t fn = READ32(static_cast<uint32_t>(s1) + 0x24u);
                            SET_GPR_U64(ctx, A2, s0);
                            SET_GPR_U64(ctx, A0, f32(0x1Cu));
                            SET_GPR_U64(ctx, A1, s3);
                            s0 = call(fn, 0x0012E33Cu);
                            s5 = x32(static_cast<uint32_t>(s5) - static_cast<uint32_t>(s0));
                            if (!(static_cast<int32_t>(s0) > 0))
                                goto fail;
                        }
                        else
                        {
                            SET_GPR_U64(ctx, A1, s3);
                            SET_GPR_U64(ctx, A0, t0);
                            SET_GPR_U64(ctx, A2, s0);
                            call(0x001282CCu, 0x0012E360u);
                            advance();
                            s5 = x32(static_cast<uint32_t>(s5) - static_cast<uint32_t>(s0));
                        }
                    }
                lineEnd:
                    if (s5 == 0u)
                    {
                        SET_GPR_U64(ctx, A0, s1);
                        if (call(0x0012D6D8u, 0x0012E38Cu) != 0u)
                            goto fail;
                        s7 = 0u;
                    }
                    if (!more())
                        break;
                }
            }
            v0 = 0u;
            goto done;
        fail:
            v0 = ~0ull;
            WRITE16(static_cast<uint32_t>(s1) + 0xCu, static_cast<uint16_t>(flags() | 0x40u));
        }
    done:
        SET_GPR_U64(ctx, 2, v0);
        static constexpr int kSaved[9] = {16, 17, 18, 19, 20, 21, 22, 23, 31};
        for (int i = 0; i < 9; ++i)
            SET_GPR_U64(ctx, kSaved[i], READ64(sp + 8u * static_cast<uint32_t>(i)));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
