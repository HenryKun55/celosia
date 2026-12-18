"""gb10c_printf.py (round GB10): tools/gb10_check.py's `printf`: printf's core sub_00107FF8 (0x107ff8) against gb10p::printfCore
(game/overrides/gb10_printf.h).

The state: a format built from random pieces (plain characters, bytes >= 0x80, `%` with any flags `-+0 #`, a width, a precision
(digits, `*` or none), `l` / `h`, a conversion of `diouxXpcsef%` or any other byte, a `%` or a cut specification at the end, an
empty format) and an argument list laid out for it (each slot 8 bytes: what the conversion reads, with edge values: 0, signs,
the low word negative under a positive 64-bit value, NULL / short strings, small `*` precisions, below -1 ...). The callees:
__moddi3 / __umoddi3 / fptodp / 0x107e20 / the callback any value, __divdi3 / __udivdi3 0 one time in three (the digit loops
end), dptofp's f0 +-0 one time in three. The format and the argument list are not in the callees' regions (a scribbled `*`
slot would loop for 2^31 calls); the frame's digits / prefix / +0x40, the callback / its arg (+0x44 / +0x48), the count / +0x5c
(+0x58 / +0x5c) and the strings are, so the callees scribble them and the function must read them again after each call.
"""
import gb3_check as C

FMT = 0x00600000   # the format (0x400)
ARG = 0x00610000   # the argument list (0x400: 128 slots)
STR = 0x00620000   # the strings %s points at (0x400)

PF_SETUP = r'''
static void setF0(R5900Context *ctx, uint32_t b) { std::memcpy(&ctx->f[0], &b, 4); }
static uint64_t dptofpRes(R5900Context *ctx)
{
    if (small(3) == 0) setF0(ctx, small(2) ? 0x80000000u : 0u);
    return nx();
}
static const uint8_t kTabDigits[] = {@DATA0@};
static const uint8_t kTabJump[] = {@DATA1@};
static uint32_t g_fp, g_ap; // the format's write position, the argument list's
static void pch(uint8_t c) { if (g_fp < 0x%(FMT)xu + 0x3F0u) w8(g_fp++, c); }
static void arg(uint64_t v) { if (g_ap < 0x%(ARG)xu + 0x400u) { w64(g_ap, v); g_ap += 8u; } }
// a byte that is no flag, digit, '*', '.', size or conversion of the core (its default case: printed, no argument read). Any byte
// (the first generator) made the argument list slip: a later `*` read an integer argument as a width / precision of up to 2^31
// and both sides padded for hours (the driver ran out of memory)
static uint8_t otherByte()
{
    for (;;)
    {
        const uint8_t b = (uint8_t)(1u + small(255));
        if (!std::strchr(" -.#+*0123456789cdefhilopsuxX%%", b)) return b;
    }
}
static uint64_t intArg()
{
    switch (small(12))
    {
    case 0: return 0u;
    case 1: return small(2) ? 0x80000000u + small(4) : 0xFFFFFFFF80000000ull;            // low word negative, 64-bit positive / negative
    case 2: return (nx() << 32) | small(100);                                              // junk high word, small low word
    case 3: return (uint64_t)-(int64_t)(1 + small(1000));
    case 4: return small(2) ? 0x8000000000000000ull : 0x7FFFFFFFFFFFFFFFull;
    case 5: return 1u + small(9);
    case 6: return small(2) ? 0xFFFFu : 0x8000u + small(0x8000u);
    case 7: return (uint64_t)(int64_t)(int32_t)nx();
    default: return small(3) ? small(100000) : nx();
    }
}
static uint64_t strArg()
{
    switch (small(8))
    {
    case 0: return 0u;
    case 1: return (nx() << 32);                                                           // NULL low word, junk high word
    case 2: return (nx() << 32) | (0x%(STR)xu + small(0x3E0u));
    default: return 0x%(STR)xu + small(0x3E0u);
    }
}
static void genFmt()
{
    g_fp = 0x%(FMT)xu;
    g_ap = 0x%(ARG)xu;
    const uint32_t n = small(10) == 0 ? 0u : 1u + small(8);
    for (uint32_t i = 0; i < n; ++i)
    {
        if (small(3) == 0)
        {
            pch(small(10) == 0 ? (uint8_t)(0x80u + small(0x80u)) : (uint8_t)(0x20u + small(0x5Fu))); // a plain byte (or a %%)
            continue;
        }
        pch('%%');
        const uint32_t nf = small(3) ? small(3) : small(6);
        for (uint32_t k = 0; k < nf; ++k) pch("-+0 #lh"[small(7)]);
        if (small(2))
        {
            if (small(8) == 0) { pch('1' + small(9)); pch('0' + small(10)); if (small(4) == 0) pch('0' + small(10)); }
            else pch('1' + small(9));
        }
        if (small(3) == 0)
        {
            pch('.');
            switch (small(5))
            {
            case 0: break;
            case 1:
                pch('*');
                switch (small(6))
                {
                case 0: arg((uint64_t)(int64_t)-(int32_t)(1 + small(4))); break;              // -1 .. -4 (below -1: -1)
                case 1: arg((nx() << 32) | small(12)); break;
                // (0x80000000 zero-extended, a positive 2^31 precision to a 64-bit read, made the generated code pad 2^31 zeros:
                // the driver ran out of memory; the sign-extended word keeps the negative low word)
                case 2: arg(small(2) ? 0xFFFFFFFF80000000ull : 0u); break;
                default: arg(small(25)); break;
                }
                break;
            case 2: pch('0'); break;
            default: pch('0' + small(10)); if (small(3) == 0) pch('0' + small(3)); break;
            }
        }
        if (small(4) == 0) pch("lhlh"[small(4)]);
        if (small(12) == 0) { pch(small(2) ? 0u : otherByte()); break; } // the specification cut, or a byte the core does not know
        const char conv = "diouxXpcsef%%diuxsc"[small(18)];
        if (small(15) == 0) { pch(otherByte()); continue; } // a byte the core does not know: printed as it is, no argument
        pch((uint8_t)conv);
        switch (conv)
        {
        case 's': arg(strArg()); break;
        case 'c': arg(small(4) ? (uint64_t)(0x20u + small(0x60u)) : nx()); break;
        case 'e': case 'f': arg(small(4) == 0 ? (small(2) ? 0u : 0x8000000000000000ull) : nx()); break;
        case 'p': arg(small(4) == 0 ? 0u : nx()); break;
        case '%%': break;
        default: arg(intArg()); break;
        }
    }
    pch(0u);
    while (g_ap < 0x%(ARG)xu + 0x400u) arg(intArg());
}
''' % dict(FMT=FMT, ARG=ARG, STR=STR)

PF_EXTRA = r'''
    for (uint32_t i = 0; i < sizeof(kTabDigits); ++i) w8(0x137D10u + i, kTabDigits[i]);
    for (uint32_t i = 0; i < sizeof(kTabJump); ++i) w8(0x137D40u + i, kTabJump[i]);
    wrand(0x%(FMT)xu, 0x400u);
    genFmt();
    // the strings: runs of printable bytes and 0s
    for (uint32_t a = 0x%(STR)xu; a < 0x%(STR)xu + 0x400u; ++a) w8(a, small(6) == 0 ? 0u : (uint8_t)(small(8) == 0 ? nx() : 0x20u + small(0x5Fu)));
    w8(0x%(STR)xu + 0x3FFu, 0u);
    setArg(c, 4, small(8) == 0 ? nx() : arg32(0x00100000u + 4u * small(0x1000u)));  // the callback
    setArg(c, 5, small(2) ? arg32((uint32_t)nx()) : nx());
    setArg(c, 6, small(2) ? arg32((uint32_t)nx()) : nx());
    {
        const uint32_t f = small(16) == 0 ? 0x%(FMT)xu + 0x3F8u : 0x%(FMT)xu;   // +0x3f8: an empty format (0 there)
        if (f != 0x%(FMT)xu) w8(f, 0u);
        setArg(c, 7, small(8) == 0 ? ((nx() << 32) | f) : sx64(f));
    }
    setArg(c, 8, small(8) == 0 ? ((nx() << 32) | 0x%(ARG)xu) : sx64(0x%(ARG)xu));
''' % dict(FMT=FMT, ARG=ARG, STR=STR)

DIV = 'small(3) == 0 ? 0u : (small(2) ? (uint64_t)small(1000) : nx())'
PF_RESULTS = {0x123A18: 'nx()', 0x123380: DIV, 0x124628: 'nx()', 0x1240A8: DIV, 0x1258A0: 'dptofpRes(ctx)', 0x125040: 'nx()',
              0x107E20: 'small(2) ? (uint64_t)small(20) : nx()'}
# the frame's parts the callees can read and scribble (bytes below the entry sp, size): the digits, prefix and +0x40; the
# callback / its arg; the count / +0x5c
pspec = C.spec(PF_RESULTS, {}, [(STR, 0x400)], PF_EXTRA, frame=[(0x120, 0x44), (0xDC, 0x8), (0xC8, 0x8)], kframe=0)
pspec = pspec.replace('static const int kResultsG[]', PF_SETUP + 'static const int kResultsG[]', 1)

MUT = {
    1: ("case '-': s5 |= 1u; continue;", "case '-': s5 |= 0u; continue;"),
    2: ("case '+': s5 |= 2u; continue;", "case '+': s5 |= 8u; continue;"),
    3: ("case '#': s5 |= 0x10u; continue;", "case '#': continue;"),
    4: ("case 'h': s5 |= 0x80u; continue;", "case 'h': continue;"),
    5: ('const uint32_t m = static_cast<uint32_t>(s0) * 10u;', 'const uint32_t m = static_cast<uint32_t>(s0) * 8u;'),
    6: ('WRITE32(sp + 0x50u, static_cast<uint32_t>(s0));', 'WRITE32(sp + 0x50u, static_cast<uint32_t>(s0) + 1u);'),
    7: ('set128(ctx, T0, s0, hi64(ctx, S0));\n                                    continue;', 'set128(ctx, T0, s0, 0u);\n                                    continue;'),
    8: ('> -2)\n                                    set128(ctx, T0, s0, hi64(ctx, S0));\n                            }', '> -1)\n                                    set128(ctx, T0, s0, hi64(ctx, S0));\n                            }'),
    9: ('table = 0x00137D28u;', 'table = 0x00137D10u;'),
    10: ('WRITE8(sp + 0x21u, 0x78u);\n                                        WRITE32(sp + 0x54u, 2u);', 'WRITE8(sp + 0x21u, 0x58u);\n                                        WRITE32(sp + 0x54u, 2u);'),
    11: ("if (a1 == 'p')\n                                s0 = READ32(", "if (a1 == 'p')\n                                s0 = READ64("),
    12: ('s0 = READ16(static_cast<uint32_t>(fp) - 8u);', 's0 = READ32(static_cast<uint32_t>(fp) - 8u);'),
    13: ("WRITE32(sp + 0x54u, 0u);\n                                bool digit", "bool digit"),
    14: ('const uint32_t v = (static_cast<uint32_t>(s0) & 7u) + 0x30u;', 'const uint32_t v = (static_cast<uint32_t>(s0) & 3u) + 0x30u;'),
    15: ('if (alt)', 'if (!alt)'),
    16: ('s0 >>= 4;', 's0 >>= 3;'),
    17: ('const uint64_t r = call(0x00124628u, 0x001084E8u);', 'const uint64_t r = call(0x00124628u, 0x001084ECu);'),
    18: ('WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(r + 0x30u));\n                                        const uint64_t q = call(0x001240A8u, 0x00108500u);',
         'const uint64_t q = call(0x001240A8u, 0x00108500u);\n                                        WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(r + 0x30u));'),
    19: ('                                        lqT0();\n', ''),
    20: ('if (static_cast<int32_t>(s0) < 0)\n', 'if (static_cast<int64_t>(s0) < 0)\n'),
    21: ('WRITE8(sp + 0x20u, 0x2Bu);', 'WRITE8(sp + 0x20u, 0x2Du);'),
    22: ('else if (s5 & 8u)', 'else if (s5 & 2u)'),
    23: ('const uint64_t r = call(0x00123A18u, 0x00108428u);', 'const uint64_t r = call(0x00123380u, 0x00108428u);'),
    24: ('sqT0();\n                                    const uint64_t r = call(0x00123A18u', 'const uint64_t r = call(0x00123A18u'),
    25: ('ctx->fcr31 = zero ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);', ''),
    26: ('SET_GPR_U64(ctx, A3, d);', ''),
    27: ('count(call(0x00107E20u, 0x00108580u));', 'call(0x00107E20u, 0x00108580u);'),
    28: ('out(kNull[i], 0x001085BCu + 0x14u * i);', 'count(out(kNull[i], 0x001085BCu + 0x14u * i));'),
    29: ('a0 = x32(static_cast<uint32_t>(a0) + 1u);', 'a0 = x32(static_cast<uint32_t>(a0) + 2u);'),
    30: ('if (!(static_cast<int64_t>(a0) < static_cast<int64_t>(t0())))', 'if (!(static_cast<int64_t>(a0) <= static_cast<int64_t>(t0())))'),
    31: ('if (static_cast<int32_t>(t0()) > 0)\n                                {\n                                    const uint64_t v = lb(s1);',
         'if (static_cast<int32_t>(t0()) >= 0)\n                                {\n                                    const uint64_t v = lb(s1);'),
    32: ('WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(a1));', 'WRITE8(static_cast<uint32_t>(s1), static_cast<uint8_t>(a1 + 1u));'),
    33: ('set128(ctx, T0, 0u, 0u);', 'set128(ctx, T0, 0u, hi64(ctx, T0));'),
    34: ('WRITE32(sp + 0x50u, w - static_cast<uint32_t>(a0) - pre - static_cast<uint32_t>(t0()));', 'WRITE32(sp + 0x50u, w - static_cast<uint32_t>(a0) - static_cast<uint32_t>(t0()));'),
    35: ('if (s4 != 0u ? (s5 & 4u) != 0u : (s5 & 0x24u) == 4u)', 'if ((s5 & 0x24u) == 4u)'),
    36: ('set128(ctx, A3, 0x30u, hi64(ctx, 3));', 'set128(ctx, A3, 0x30u, hi64(ctx, A3));'),
    37: ('const uint64_t v = out(ch, 0x00108898u);', 'const uint64_t v = out(ch, 0x0010889Cu);'),
    38: ('count(out(0x30u, 0x001088E8u));', 'count(out(0x20u, 0x001088E8u));'),
    39: ('count(out(0x20u, 0x00108950u));', 'out(0x20u, 0x00108950u);'),
    40: ('zeroPad = a3() == 0x30u;', 'zeroPad = a3() == 0x20u;'),
    41: ('sqA3();\n                                    sqT0();\n                                    const uint64_t v = out(ch, 0x001089B4u);',
         'sqT0();\n                                    const uint64_t v = out(ch, 0x001089B4u);'),
    42: ('more = static_cast<int64_t>(s0) < static_cast<int64_t>(w);', 'more = static_cast<int64_t>(s0) <= static_cast<int64_t>(w);'),
    43: ('const uint64_t v = out(ch, preSite);', 'const uint64_t v = out(ch + 1u, preSite);'),
    44: ('count(out(0x30u, zeroSite));', 'out(0x30u, zeroSite);'),
    45: ('count(out(ch, textSite));', 'out(ch, textSite);'),
    46: ('padSite = 0x00108B80u;', 'padSite = 0x00108A60u;'),
    47: ('if (a1 != 0u)\n                    s6 = s7;', 's6 = s7;'),
    48: ('SET_GPR_U64(ctx, 2, lw(0x58u));', 'SET_GPR_U64(ctx, 2, READ32(sp + 0x58u));'),
    49: ('WRITE32(sp + 0x58u, 0u);\n        if (c != 0u)', 'if (c != 0u)'),
    50: ('s7 = x32(static_cast<uint32_t>(s6) + 1u);\n                    count(out(ch, 0x108C88u));', 'count(out(ch, 0x108C88u));'),
    51: ('s0 = lb(static_cast<uint32_t>(fp) - 8u);', 's0 = READ8(static_cast<uint32_t>(fp) - 8u);'),
    52: ('set128(ctx, S0, 0u - s0, hi64(ctx, 3));', 'set128(ctx, S0, 0u - s0, hi64(ctx, S0));'),
}

FUNCS = {'printf': dict(gen='sub_00107FF8_0x107ff8', native='gb10p::printfCore', entry=0x107ff8, frame=0x120,
                        data=[(0x137D10, 0x30), (0x137D40, 0x164)], spec=pspec, core='gb10_printf.h', never={
    ('108c74', 'taken'): 'a2 is the format character sign-extended, and the loop only runs on a character that is not 0 '
                         '(0x108048 / 0x108cac)',
    ('1089ec', 'taken'): 'a3 is 0x30 only by the movz at 0x108860, which runs when the width left (+0x50) is >= 1; +0x50 is not '
                         'in the callees\' regions and nothing else writes it before it is read again here',
    ('108410', 'taken'): 's0 is not 0 here (0x1083d0) and its negation is not 0 either',
}, mutants=MUT)}
