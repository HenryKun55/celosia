// gb10_printf.h (round GB10, docs/decomp_gb10.md): printf's core sub_00107FF8 as host C++, the whole MIPS function at 0x107ff8
// (0x107ff8 - 0x108d10: one function, its own `jr ra`).
//
//   printfCore  the game's own small printf engine: every character goes out through a callback. Arguments: a0 the callback
//               (fn(a0 = arg, a1 = &frame+0x40, a2 = the character), its v0 added to the count), a1 its arg, a2 a word kept at
//               frame+0x40 (the callback's a1 points at it), a3 the format, t0 the argument list (8 bytes a slot). v0 = the count.
//               The frame (0x120): +0x00 .. +0x1f the digits (written backwards from +0x1f), +0x20 / +0x21 the prefix ("-", "+",
//               " ", "0x" / "0X"), +0x40 a2, +0x44 the callback, +0x48 its arg, +0x4c the digits' end (+0x1f), +0x50 the width
//               (then what is left of it), +0x54 the prefix's length, +0x58 the count, +0x5c = frame+0x40, +0x60 / +0x70 a3 / t0
//               kept over a call (sq / lq: all 128 bits), +0x80 .. the saves (s0-s7, fp, ra as 64-bit words).
//               A plain character goes straight out. A `%` takes the flags `-` (1, left), `+` (2), `0` (4), ` ` (8), `#` (0x10),
//               `l` (0x40, a 64-bit slot), `h` (0x80, 16 bits), a width (decimal digits), a precision (`.` then digits or `*`: an
//               int slot, below -1 taken as -1); then one of:
//                 d i     signed (ld / lh / lw); the sign is the low word's (the generated code's bltz), the digits through
//                         __moddi3 / __divdi3 (0x123a18 / 0x123380) by 10;
//                 u       unsigned (ld / lhu / lwu), __umoddi3 / __udivdi3 (0x124628 / 0x1240a8);
//                 o x X   unsigned, by shifts (x / X through the digit tables at 0x137d10 / 0x137d28), `#` adds "0" / "0x";
//                 p       a 32-bit word, "0x" and lowercase digits;
//                 c       one character (flag 0x100: no zero padding by `.`);
//                 s       a string (NULL: "(null)" straight out, not counted), the precision cuts it;
//                 e f     a double: dptofp (0x1258a0) to a float; 0.0 -> "0"; else fptodp (0x125040) and 0x107e20 prints it;
//                 other   the character itself (`%%`); a `%` at the format's end prints nothing.
//               A number with value 0 and a precision of 0 prints no digit. Then the padding: the width less the digits, the
//               precision's zeros and the prefix; `-`: prefix, zeros, digits, spaces; else with `0` (and no `.` unless flag 0x100)
//               and a width left: prefix, '0' padding, zeros, digits; else the padding (space or the a3 the MIPS keeps), prefix,
//               zeros, digits. Finally the callback gets a 0 and v0 = the count.
//               The conversion characters are dispatched by the jump table at 0x137d40 (the ELF's read-only data: `-` .. `x`).
//
// Written the GB6 .. GB9 way (gb2_core.h's contract): values in locals; every frame load and store where the MIPS makes it (a
// callee may change the frame's words: they are read again after each call); s0-s7 / fp with the code's values at every call;
// a2 / a3 / t0 as the MIPS leaves them at every call (a3 and t0 all 128 bits: their sq / lq, the movz / movn copies of whole
// registers); the compares as the generated code makes them (its 32-bit forms: bltz / blez on the low word, slt on a
// sign-extended low word where it uses one); fcr31's condition bit from c.eq.s; at the return s0-s7 / fp / ra read back from the
// frame.
//
// Proven by tools/gb10_check.py (`printf`, tools/gb10c_printf.py).
#pragma once

#include "gb2_core.h"

namespace gb10p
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

    inline void printfCore(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { A0 = 4, A1 = 5, A2 = 6, A3 = 7, T0 = 8, S0 = 16 };
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x120u;
        uint64_t s0 = GPR_U64(ctx, 16), s1 = GPR_U64(ctx, 17), s2 = GPR_U64(ctx, 18), s3 = GPR_U64(ctx, 19);
        uint64_t s4 = GPR_U64(ctx, 20), s5 = GPR_U64(ctx, 21), s6 = GPR_U64(ctx, 22), s7 = GPR_U64(ctx, 23);
        uint64_t fp = GPR_U64(ctx, 30);
        auto lw = [&](uint32_t off) { return x32(READ32(sp + off)); };
        auto lb = [&](uint64_t a) { return x32(static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(static_cast<uint32_t>(a)))))); };
        auto t0 = [&]() { return GPR_U64(ctx, T0); };
        auto a3 = [&]() { return GPR_U64(ctx, A3); };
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
            SET_GPR_U64(ctx, 30, fp);
            gb2::callGuest(rdram, ctx, runtime, target, site + 8u, sp);
            return GPR_U64(ctx, 2);
        };
        // the callback with one character: a0 = its arg, a1 = *(+0x5c), a2
        auto out = [&](uint64_t ch, uint32_t site)
        {
            SET_GPR_U64(ctx, A0, lw(0x48u));
            SET_GPR_U64(ctx, A2, ch);
            SET_GPR_U64(ctx, A1, lw(0x5Cu));
            return call(READ32(sp + 0x44u), site);
        };
        auto count = [&](uint64_t v) { WRITE32(sp + 0x58u, READ32(sp + 0x58u) + static_cast<uint32_t>(v)); };
        auto sqT0 = [&]() { WRITE128(sp + 0x70u, ctx->r[T0]); };
        auto lqT0 = [&]() { ctx->r[T0] = READ128(sp + 0x70u); };
        auto sqA3 = [&]() { WRITE128(sp + 0x60u, ctx->r[A3]); };
        auto lqA3 = [&]() { ctx->r[A3] = READ128(sp + 0x60u); };
        auto sltu = [&]() { return s2 < x32(static_cast<uint32_t>(s1)) ? 1u : 0u; }; // sltu s4, s2, s1 (the generated code's)

        // the frame
        WRITE64(sp + 0x100u, fp);
        WRITE64(sp + 0xE0u, s6);
        fp = GPR_U64(ctx, T0);
        WRITE64(sp + 0x110u, GPR_U64(ctx, 31));
        s6 = GPR_U64(ctx, A3);
        WRITE64(sp + 0xF0u, s7);
        WRITE64(sp + 0xD0u, s5);
        WRITE64(sp + 0xC0u, s4);
        WRITE64(sp + 0xB0u, s3);
        WRITE64(sp + 0xA0u, s2);
        WRITE64(sp + 0x90u, s1);
        WRITE64(sp + 0x80u, s0);
        WRITE32(sp + 0x40u, GPR_U32(ctx, A2));
        WRITE32(sp + 0x44u, GPR_U32(ctx, A0));
        WRITE32(sp + 0x48u, GPR_U32(ctx, A1));
        uint32_t c = READ8(static_cast<uint32_t>(s6));
        WRITE32(sp + 0x4Cu, sp + 0x1Fu);
        WRITE32(sp + 0x58u, 0u);
        if (c != 0u)
        {
            WRITE32(sp + 0x5Cu, sp + 0x40u);
            for (;;) // 0x108058: c the format's character (not 0)
            {
                s5 = 0u;
                const uint64_t ch = x32(static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c))));
                WRITE32(sp + 0x50u, 0u);
                SET_GPR_U64(ctx, T0, 0u);
                WRITE32(sp + 0x54u, 0u);
                uint64_t a1; // the MIPS's a1 at 0x108ca4 (not 0: s6 moves on to s7)
                if (ch != 0x25u)
                {
                    // a plain character (ch is never 0 here)
                    s7 = x32(static_cast<uint32_t>(s6) + 1u);
                    count(out(ch, 0x108C88u));
                    a1 = READ8(static_cast<uint32_t>(s6));
                }
                else
                {
                    uint64_t a0 = 0u;  // the length of the text from s2 (0x1087f8's a0)
                    for (;;)           // 0x108078: the next character of the specification
                    {
                        s6 = x32(static_cast<uint32_t>(s6) + 1u);
                        a1 = READ8(static_cast<uint32_t>(s6));
                        SET_GPR_U64(ctx, A2, a1);
                        bool width = false;
                        switch (a1 >= 0x20u && a1 <= 0x78u ? a1 : 0u)
                        {
                        case '-': s5 |= 1u; continue;
                        case '+': s5 |= 2u; continue;
                        case '0': s5 |= 4u; continue;
                        case ' ': s5 |= 8u; continue;
                        case '#': s5 |= 0x10u; continue;
                        case 'l': s5 |= 0x40u; continue;
                        case 'h': s5 |= 0x80u; continue;
                        case '1': case '2': case '3': case '4': case '5': case '6': case '7': case '8': case '9':
                            width = true;
                            [[fallthrough]];
                        case '.':
                        {
                            if (!width)
                            {
                                s6 = x32(static_cast<uint32_t>(s6) + 1u);
                                s5 |= 0x20u;
                                a1 = READ8(static_cast<uint32_t>(s6));
                                if (a1 == 0x2Au)
                                {
                                    fp = x32(static_cast<uint32_t>(fp) + 8u);
                                    s0 = x32(READ32(static_cast<uint32_t>(fp) - 8u));
                                    SET_GPR_U64(ctx, T0, ~0ull);
                                    if (static_cast<int64_t>(s0) > -2)
                                        set128(ctx, T0, s0, hi64(ctx, S0));
                                    continue;
                                }
                            }
                            s0 = 0u;
                            if (width || a1 - 0x30u < 10u)
                            {
                                do
                                {
                                    const uint32_t m = static_cast<uint32_t>(s0) * 10u;
                                    const uint32_t v1 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(a1)));
                                    s6 = x32(static_cast<uint32_t>(s6) + 1u);
                                    a1 = READ8(static_cast<uint32_t>(s6));
                                    s0 = x32(m - 0x30u + v1);
                                } while (a1 - 0x30u < 10u);
                            }
                            if (width)
                                WRITE32(sp + 0x50u, static_cast<uint32_t>(s0));
                            else
                            {
                                SET_GPR_U64(ctx, T0, ~0ull);
                                if (static_cast<int64_t>(s0) > -2)
                                    set128(ctx, T0, s0, hi64(ctx, S0));
                            }
                            s7 = x32(static_cast<uint32_t>(s6) + 1u);
                            if (a1 == 0u)
                                goto next;
                            s6 = x32(static_cast<uint32_t>(s6) - 1u);
                            continue;
                        }
                        case 'o': case 'x': case 'X': case 'u': case 'p':
                        {
                            uint32_t table = 0x00137D10u;
                            if (a1 == 'x' || a1 == 'X')
                            {
                                if (a1 == 'X')
                                    table = 0x00137D28u;
                                if (s5 & 0x10u)
                                {
                                    WRITE8(sp + 0x20u, 0x30u);
                                    if (a1 == 'x')
                                    {
                                        WRITE8(sp + 0x21u, 0x78u);
                                        WRITE32(sp + 0x54u, 2u);
                                    }
                                    else
                                    {
                                        WRITE32(sp + 0x54u, 2u);
                                        WRITE8(sp + 0x21u, 0x58u);
                                    }
                                }
                            }
                            fp = x32(static_cast<uint32_t>(fp) + 8u);
                            if (a1 == 'p')
                                s0 = READ32(static_cast<uint32_t>(fp) - 8u);
                            else if (s5 & 0x40u)
                                s0 = READ64(static_cast<uint32_t>(fp) - 8u);
                            else if (s5 & 0x80u)
                                s0 = READ16(static_cast<uint32_t>(fp) - 8u);
                            else
                                s0 = READ32(static_cast<uint32_t>(fp) - 8u);
                            s1 = lw(0x4Cu);
                            if (s0 == 0u)
                            {
                                if (a1 == 'x' || a1 == 'X')
                                    WRITE32(sp + 0x54u, 0u);
                                bool digit = true;
                                if (s5 & 0x20u)
                                {
                                    s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                    digit = t0() != 0u;
                                }
                                if (digit)
                                {
                                    s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                    WRITE8(static_cast<uint32_t>(s1), 0x30u);
                                    s4 = s5 & 0x100u;
                                    s1 = x32(static_cast<uint32_t>(s1) - 1u);
                                }
                                else
                                    s4 = s5 & 0x100u;
                                s3 = s5 & 1u;
                            }
                            else
                            {
                                s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                const bool alt = (s5 & 0x10u) != 0u;
                                s4 = s5 & 0x100u;
                                s3 = s5 & 1u;
                                if (a1 == 'o')
                                {
                                    do
                                    {
                                        const uint32_t v = (static_cast<uint32_t>(s0) & 7u) + 0x30u;
                                        s0 >>= 3;
                                        WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(v));
                                        s1 = x32(static_cast<uint32_t>(s1) - 1u);
                                    } while (s0 != 0u);
                                    if (alt)
                                    {
                                        WRITE8(static_cast<uint32_t>(s1), 0x30u);
                                        s1 = x32(static_cast<uint32_t>(s1) - 1u);
                                    }
                                }
                                else if (a1 == 'u')
                                {
                                    do
                                    {
                                        SET_GPR_U64(ctx, A0, s0);
                                        SET_GPR_U64(ctx, A1, 10u);
                                        sqT0();
                                        const uint64_t r = call(0x00124628u, 0x001084E8u);
                                        SET_GPR_U64(ctx, A0, s0);
                                        SET_GPR_U64(ctx, A1, 10u);
                                        WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(r + 0x30u));
                                        const uint64_t q = call(0x001240A8u, 0x00108500u);
                                        s1 = x32(static_cast<uint32_t>(s1) - 1u);
                                        s0 = q;
                                        lqT0();
                                    } while (s0 != 0u);
                                }
                                else
                                {
                                    do
                                    {
                                        const uint32_t v = static_cast<uint32_t>(s0) & 0xFu;
                                        s0 >>= 4;
                                        WRITE8(static_cast<uint32_t>(s1), READ8(table + v));
                                        s1 = x32(static_cast<uint32_t>(s1) - 1u);
                                    } while (s0 != 0u);
                                }
                            }
                            if (a1 == 'p')
                            {
                                WRITE8(sp + 0x20u, 0x30u);
                                s2 = x32(static_cast<uint32_t>(s1) + 1u);
                                const uint32_t end = READ32(sp + 0x4Cu);
                                WRITE8(sp + 0x21u, 0x78u);
                                a0 = x32(end - static_cast<uint32_t>(s1));
                                WRITE32(sp + 0x54u, 2u);
                            }
                            else
                            {
                                const uint32_t end = READ32(sp + 0x4Cu);
                                s2 = x32(static_cast<uint32_t>(s1) + 1u);
                                a0 = x32(end - static_cast<uint32_t>(s1));
                            }
                            break;
                        }
                        case 'd': case 'i':
                        {
                            fp = x32(static_cast<uint32_t>(fp) + 8u);
                            if (s5 & 0x40u)
                                s0 = READ64(static_cast<uint32_t>(fp) - 8u);
                            else if (s5 & 0x80u)
                                s0 = x32(static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(READ16(static_cast<uint32_t>(fp) - 8u)))));
                            else
                                s0 = x32(READ32(static_cast<uint32_t>(fp) - 8u));
                            s1 = lw(0x4Cu);
                            if (static_cast<int32_t>(s0) < 0)
                            {
                                WRITE32(sp + 0x54u, 1u);
                                WRITE8(sp + 0x20u, 0x2Du);
                            }
                            else if (s5 & 2u)
                            {
                                WRITE32(sp + 0x54u, 1u);
                                WRITE8(sp + 0x20u, 0x2Bu);
                            }
                            else if (s5 & 8u)
                            {
                                WRITE32(sp + 0x54u, 1u);
                                WRITE8(sp + 0x20u, 0x20u);
                            }
                            if (s0 == 0u)
                            {
                                const uint64_t end = lw(0x4Cu);
                                bool digit = true;
                                if (s5 & 0x20u)
                                {
                                    s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                    digit = t0() != 0u;
                                }
                                if (digit)
                                {
                                    s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                    s4 = s5 & 0x100u;
                                    s1 = x32(static_cast<uint32_t>(end) - 1u);
                                    WRITE8(static_cast<uint32_t>(end), 0x30u);
                                }
                                else
                                    s4 = s5 & 0x100u;
                                s3 = s5 & 1u;
                            }
                            else
                            {
                                if (static_cast<int64_t>(s0) < 0)
                                    set128(ctx, S0, 0u - s0, hi64(ctx, 3)); // movz s0, v1: v1's 128 bits
                                s0 = static_cast<int64_t>(s0) < 0 ? 0u - s0 : s0;
                                s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                // (s0 == 0 here is impossible: 0x108410)
                                s4 = s5 & 0x100u;
                                s3 = s5 & 1u;
                                do
                                {
                                    SET_GPR_U64(ctx, A0, s0);
                                    SET_GPR_U64(ctx, A1, 10u);
                                    sqT0();
                                    const uint64_t r = call(0x00123A18u, 0x00108428u);
                                    SET_GPR_U64(ctx, A0, s0);
                                    SET_GPR_U64(ctx, A1, 10u);
                                    WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(r + 0x30u));
                                    const uint64_t q = call(0x00123380u, 0x00108440u);
                                    s1 = x32(static_cast<uint32_t>(s1) - 1u);
                                    s0 = q;
                                    lqT0();
                                } while (s0 != 0u);
                            }
                            const uint32_t end = READ32(sp + 0x4Cu);
                            s2 = x32(static_cast<uint32_t>(s1) + 1u);
                            a0 = x32(end - static_cast<uint32_t>(s1));
                            break;
                        }
                        case 'e': case 'f':
                        {
                            fp = x32(static_cast<uint32_t>(fp) + 8u);
                            SET_GPR_U64(ctx, A0, READ64(static_cast<uint32_t>(fp) - 8u));
                            call(0x001258A0u, 0x0010853Cu);
                            const float f12 = FPU_MOV_S(ctx->f[0]);
                            ctx->f[12] = f12;
                            {
                                const uint32_t z = 0u;
                                std::memcpy(&ctx->f[0], &z, 4);
                            }
                            const bool zero = FPU_C_EQ_S(f12, ctx->f[0]);
                            ctx->fcr31 = zero ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
                            SET_GPR_U64(ctx, A0, lw(0x48u));
                            s7 = x32(static_cast<uint32_t>(s6) + 1u);
                            if (zero)
                                count(out(0x30u, 0x108C88u));
                            else
                            {
                                const uint64_t d = call(0x00125040u, 0x0010856Cu);
                                SET_GPR_U64(ctx, A0, lw(0x44u));
                                SET_GPR_U64(ctx, A3, d);
                                SET_GPR_U64(ctx, A1, lw(0x48u));
                                SET_GPR_U64(ctx, A2, lw(0x5Cu));
                                count(call(0x00107E20u, 0x00108580u));
                            }
                            a1 = READ8(static_cast<uint32_t>(s6));
                            goto next;
                        }
                        case 's':
                        {
                            fp = x32(static_cast<uint32_t>(fp) + 8u);
                            const uint64_t str = x32(READ32(static_cast<uint32_t>(fp) - 8u));
                            if (str == 0u)
                            {
                                s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                static constexpr uint8_t kNull[6] = {'(', 'n', 'u', 'l', 'l', ')'};
                                for (uint32_t i = 0; i < 6u; ++i)
                                    out(kNull[i], 0x001085BCu + 0x14u * i);
                                a1 = READ8(static_cast<uint32_t>(s6));
                                goto next;
                            }
                            s1 = str;
                            s2 = str;
                            if (!(s5 & 0x20u))
                            {
                                a0 = 0u;
                                if (lb(s1) != 0u)
                                {
                                    do
                                    {
                                        s1 = x32(static_cast<uint32_t>(s1) + 1u);
                                        a0 = x32(static_cast<uint32_t>(a0) + 1u);
                                    } while (lb(s1) != 0u);
                                }
                            }
                            else
                            {
                                s0 = 0u;
                                a0 = 0u;
                                if (static_cast<int32_t>(t0()) > 0)
                                {
                                    const uint64_t v = lb(s1);
                                    s1 = x32(static_cast<uint32_t>(s1) + 1u);
                                    if (v != 0u)
                                    {
                                        for (;;)
                                        {
                                            s0 = x32(static_cast<uint32_t>(s0) + 1u);
                                            a0 = x32(static_cast<uint32_t>(s0));
                                            if (!(static_cast<int64_t>(a0) < static_cast<int64_t>(t0())))
                                                break;
                                            const uint64_t w = lb(s1);
                                            s1 = x32(static_cast<uint32_t>(s1) + 1u);
                                            if (w == 0u)
                                                break;
                                        }
                                    }
                                }
                            }
                            s7 = x32(static_cast<uint32_t>(s6) + 1u);
                            s4 = s5 & 0x100u;
                            s3 = s5 & 1u;
                            break;
                        }
                        case 'c':
                        {
                            fp = x32(static_cast<uint32_t>(fp) + 8u);
                            s1 = lw(0x4Cu);
                            s0 = lb(static_cast<uint32_t>(fp) - 8u);
                            s5 |= 0x100u;
                            SET_GPR_U64(ctx, T0, 1u);
                            s7 = x32(static_cast<uint32_t>(s6) + 1u);
                            s4 = s5 & 0x100u;
                            WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(s0));
                            s3 = s5 & 1u;
                            s1 = x32(static_cast<uint32_t>(s1) - 1u);
                            const uint32_t end = READ32(sp + 0x4Cu);
                            s2 = x32(static_cast<uint32_t>(s1) + 1u);
                            a0 = x32(end - static_cast<uint32_t>(s1));
                            break;
                        }
                        default:
                        {
                            s1 = lw(0x4Cu);
                            if (a1 == 0u)
                            {
                                s7 = x32(static_cast<uint32_t>(s6) + 1u);
                                goto next;
                            }
                            s5 |= 0x100u;
                            SET_GPR_U64(ctx, T0, 1u);
                            s7 = x32(static_cast<uint32_t>(s6) + 1u);
                            WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(a1));
                            s4 = s5 & 0x100u;
                            const uint32_t end = READ32(sp + 0x4Cu);
                            s1 = x32(static_cast<uint32_t>(s1) - 1u);
                            s2 = x32(static_cast<uint32_t>(s1) + 1u);
                            s3 = s5 & 1u;
                            a0 = x32(end - static_cast<uint32_t>(s1));
                            break;
                        }
                        }
                        break;
                    }

                    // 0x1087f8: the padding and the text (a0 characters from s2)
                    {
                        const uint64_t prec = t0();
                        const uint32_t w = READ32(sp + 0x50u);
                        SET_GPR_U64(ctx, T0, x32(static_cast<uint32_t>(prec) - static_cast<uint32_t>(a0)));
                        if (!(static_cast<int64_t>(a0) < static_cast<int64_t>(prec)))
                            set128(ctx, T0, 0u, 0u);
                        const uint32_t pre = READ32(sp + 0x54u);
                        s1 = x32(static_cast<uint32_t>(s2) + static_cast<uint32_t>(a0));
                        WRITE32(sp + 0x50u, w - static_cast<uint32_t>(a0) - pre - static_cast<uint32_t>(t0()));
                        SET_GPR_U64(ctx, A3, 0x20u);
                        if (s4 != 0u ? (s5 & 4u) != 0u : (s5 & 0x24u) == 4u)
                        {
                            if (!(static_cast<int32_t>(READ32(sp + 0x50u)) < 1))
                                set128(ctx, A3, 0x30u, hi64(ctx, 3)); // movz a3, v1: v1's 128 bits
                        }
                    }
                    if (s3 != 0u)
                    {
                        // left: prefix, zeros, text, spaces
                        const uint32_t pre = READ32(sp + 0x54u);
                        s0 = 0u;
                        if (pre != 0u)
                        {
                            s3 = x32(sp + 0x20u);
                            s4 = sltu();
                            bool more;
                            do
                            {
                                const uint64_t ch = lb(static_cast<uint32_t>(s3) + static_cast<uint32_t>(s0));
                                s0 = x32(static_cast<uint32_t>(s0) + 1u);
                                sqT0();
                                const uint64_t v = out(ch, 0x00108898u);
                                const uint32_t n = READ32(sp + 0x58u);
                                const uint64_t len = lw(0x54u);
                                lqT0();
                                more = static_cast<int64_t>(s0) < static_cast<int64_t>(len);
                                WRITE32(sp + 0x58u, n + static_cast<uint32_t>(v));
                            } while (more);
                        }
                        else
                            s4 = sltu();
                        if (static_cast<int32_t>(t0()) > 0)
                        {
                            s0 = t0();
                            do
                            {
                                s0 = x32(static_cast<uint32_t>(s0) - 1u);
                                count(out(0x30u, 0x001088E8u));
                            } while (s0 != 0u);
                        }
                        uint64_t pad = lw(0x50u);
                        if (s4 != 0u)
                        {
                            do
                            {
                                const uint64_t ch = lb(s2);
                                s2 = x32(static_cast<uint32_t>(s2) + 1u);
                                count(out(ch, 0x00108918u));
                            } while (s2 < s1);
                            pad = lw(0x50u);
                        }
                        s0 = pad;
                        if (static_cast<int32_t>(pad) > 0)
                        {
                            do
                            {
                                s0 = x32(static_cast<uint32_t>(s0) - 1u);
                                count(out(0x20u, 0x00108950u));
                            } while (s0 != 0u);
                        }
                    }
                    else
                    {
                        // right: the call sites of the three copies (0x108970 with '0' padding, 0x108a38, 0x108b54)
                        uint32_t padSite, preSite, zeroSite, textSite;
                        bool zeroPad = false;
                        if ((s5 & 4u) != 0u)
                        {
                            zeroPad = a3() == 0x30u;
                            padSite = 0x00108A60u;
                            preSite = 0x00108AC0u;
                            zeroSite = 0x00108B00u;
                            textSite = 0x00108B30u;
                        }
                        else
                        {
                            padSite = 0x00108B80u;
                            preSite = 0x00108BE0u;
                            zeroSite = 0x00108C20u;
                            textSite = 0x00108C50u;
                        }
                        if (zeroPad)
                        {
                            // prefix, '0' padding
                            const uint32_t pre = READ32(sp + 0x54u);
                            s0 = 0u;
                            if (pre != 0u)
                            {
                                s3 = x32(sp + 0x20u);
                                s4 = sltu();
                                bool more;
                                do
                                {
                                    const uint64_t ch = lb(static_cast<uint32_t>(s3) + static_cast<uint32_t>(s0));
                                    s0 = x32(static_cast<uint32_t>(s0) + 1u);
                                    sqA3();
                                    sqT0();
                                    const uint64_t v = out(ch, 0x001089B4u);
                                    const uint32_t n = READ32(sp + 0x58u);
                                    const uint64_t len = lw(0x54u);
                                    lqA3();
                                    WRITE32(sp + 0x58u, n + static_cast<uint32_t>(v));
                                    more = static_cast<int64_t>(s0) < static_cast<int64_t>(len);
                                    lqT0();
                                } while (more);
                            }
                            else
                                s4 = sltu();
                            const uint64_t pad = lw(0x50u);
                            if (static_cast<int32_t>(pad) > 0)
                            {
                                s0 = pad;
                                do
                                {
                                    const uint64_t ch = a3();
                                    s0 = x32(static_cast<uint32_t>(s0) - 1u);
                                    sqA3();
                                    sqT0();
                                    const uint64_t v = out(ch, 0x00108A10u);
                                    const uint32_t n = READ32(sp + 0x58u);
                                    lqA3();
                                    lqT0();
                                    WRITE32(sp + 0x58u, n + static_cast<uint32_t>(v));
                                } while (s0 != 0u);
                            }
                        }
                        else
                        {
                            // padding, prefix
                            const uint64_t pad = lw(0x50u);
                            s0 = 0u;
                            if (static_cast<int32_t>(pad) > 0)
                            {
                                s4 = sltu();
                                bool more;
                                do
                                {
                                    const uint64_t ch = a3();
                                    s0 = x32(static_cast<uint32_t>(s0) + 1u);
                                    sqA3();
                                    sqT0();
                                    const uint64_t v = out(ch, padSite);
                                    const uint32_t n = READ32(sp + 0x58u);
                                    const uint64_t w = lw(0x50u);
                                    lqA3();
                                    WRITE32(sp + 0x58u, n + static_cast<uint32_t>(v));
                                    more = static_cast<int64_t>(s0) < static_cast<int64_t>(w);
                                    lqT0();
                                } while (more);
                            }
                            else
                                s4 = sltu();
                            s0 = 0u;
                            if (READ32(sp + 0x54u) != 0u)
                            {
                                s3 = x32(sp + 0x20u);
                                bool more;
                                do
                                {
                                    const uint64_t ch = lb(static_cast<uint32_t>(s3) + static_cast<uint32_t>(s0));
                                    s0 = x32(static_cast<uint32_t>(s0) + 1u);
                                    sqT0();
                                    const uint64_t v = out(ch, preSite);
                                    const uint32_t n = READ32(sp + 0x58u);
                                    const uint64_t len = lw(0x54u);
                                    lqT0();
                                    more = static_cast<int64_t>(s0) < static_cast<int64_t>(len);
                                    WRITE32(sp + 0x58u, n + static_cast<uint32_t>(v));
                                } while (more);
                            }
                        }
                        // zeros, text
                        if (static_cast<int32_t>(t0()) > 0)
                        {
                            s0 = t0();
                            do
                            {
                                s0 = x32(static_cast<uint32_t>(s0) - 1u);
                                count(out(0x30u, zeroSite));
                            } while (s0 != 0u);
                        }
                        if (s4 != 0u)
                        {
                            do
                            {
                                const uint64_t ch = lb(s2);
                                s2 = x32(static_cast<uint32_t>(s2) + 1u);
                                count(out(ch, textSite));
                            } while (s2 < s1);
                        }
                    }
                    a1 = READ8(static_cast<uint32_t>(s6));
                }
            next: // 0x108ca4
                if (a1 != 0u)
                    s6 = s7;
                c = READ8(static_cast<uint32_t>(s6));
                if (c == 0u)
                    break;
            }
        }
        else
            WRITE32(sp + 0x5Cu, sp + 0x40u);
        // 0x108cc8: the callback's 0, then the count
        SET_GPR_U64(ctx, A0, lw(0x48u));
        SET_GPR_U64(ctx, A2, 0u);
        SET_GPR_U64(ctx, A1, lw(0x5Cu));
        call(READ32(sp + 0x44u), 0x00108CD0u);
        SET_GPR_U64(ctx, 2, lw(0x58u));
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            SET_GPR_U64(ctx, kSaved[i], READ64(sp + 0x80u + 0x10u * static_cast<uint32_t>(i)));
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
