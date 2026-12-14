// sym_exact.h (round NB20): the module system's symbol lookups as their MIPS does them. They replaced the recompiled functions
// behind round 120's fast natives; since round NB21 they hold their slots (decomp_sym120.cpp), isysSearchSymbol and 001B4760
// behind sym_core.h's proven cores (which decline here for a key with an odd high half).
//
//   SearchStrHashKey(table, key) (0x1cbe70): the bucket ((size - 1) & key) of the table (+0 size, +4 buckets), its chain
//     (entry +0 the key, +0xc the next) walked to the key (a 64-bit compare: a key with an odd high half is never found);
//     v0 the entry or 0, v1 / a0 as the walk leaves them.
//   isysSearchSymbol(out, key) (0x1b5f28): key 0: *out = 0, v0 = 1; else SearchStrHashKey(0x202658, key): found, *out =
//     the symbol's value (entry +8, +4); v0 = found.
//   MakeStrHashValue(s) (0x1cbdb8): 0 for a null string or one strcmp finds equal to 0x1e4608's; else hash = hash * 77 +
//     (c - 0x2d) over the even characters, then the odd ones (strlen called at every step), lo / hi as the last mult leaves.
//   kernel_sub_001B4760(module) (0x1b4760): every import (desc +0x20 the index list, +0x28 the records) whose record still
//     holds the undefined mark (*0x1e0ed4) looked up by its link's key: found, the link (module +0x28, 16 bytes) moved off its
//     reference list (+8 the previous, tagged 0x80000000: the symbol itself; +0xc the next) onto the symbol's (+4), the old
//     record reset, the record given the value; v0 the count of resolved records.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb20_symcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stubs): the compares at the
// generator's widths, 64-bit daddu copies, the frames' saves and loads, sq / lq of a2 (128 bits) and movn's 128-bit copy.
// Callees (boot ELF, not relocated) through callGuest with the jal's return address and the frame's sp. Not kept: the loops'
// checkpoints (natives run whole).
#pragma once

#include <cstdint>
#include "ps2_runtime_macros.h"
#ifndef SYM_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace sym_exact
{
#ifdef SYM_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

#define SYM_EXACT_REGS                                                                                                                      \
    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31 }; \
    auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };                                                                            \
    auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };                                                                            \
    auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };                                                                         \
    auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };                                                     \
    auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); }; \
    auto lw = [&](int d, int b, uint32_t off) { sx(d, READ32(w(b) + off)); };                                                               \
    auto sd = [&](int r, uint32_t off) { WRITE64(w(sp) + off, g(r)); };                                                                     \
    auto ld = [&](int d, uint32_t off) { set(d, READ64(w(sp) + off)); };                                                                    \
    (void)x; (void)lw; (void)sd; (void)ld

    inline void searchKey(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        SYM_EXACT_REGS;
        const uint32_t size = READ32(w(a0));
        lw(v1, a0, 4u);
        sx(v0, (static_cast<uint32_t>(g(a1) & x(size - 1u)) << 2) + w(v1));
        lw(a0, v0, 0u);
        set(v0, 0u);
        if (x(g(a0)) != 0u)
        {
            lw(v1, a0, 0u);
            for (;;)
            {
                set(v0, g(a0));
                if (g(a1) == g(v1))
                    break;
                lw(a0, a0, 0xCu);
                if (x(g(a0)) == 0u)
                {
                    set(v0, 0u);
                    break;
                }
                lw(v1, a0, 0u);
            }
        }
        ctx->pc = w(ra);
    }

    inline void searchSymbol(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        SYM_EXACT_REGS;
        sx(sp, w(sp) - 0x10u);
        sd(s0, 0u);
        set(s0, g(a0));
        sd(ra, 8u);
        if (g(a1) == 0u)
        {
            WRITE32(w(s0), 0u);
            sx(v0, 1u);
        }
        else
        {
            sx(ra, 0x001B5F54u);
            sx(a0, 0x00202658u);
            callGuest(rdram, ctx, runtime, 0x001CBE70u, 0x001B5F54u, w(sp)); // SearchStrHashKey
            set(a0, g(v0));
            if (g(a0) != 0u)
            {
                sx(v1, READ32(READ32(w(a0) + 8u) + 4u)); // the symbol's value
                WRITE32(w(s0), w(v1));
            }
            set(v0, g(a0) != 0u ? 1u : 0u);
        }
        ld(s0, 0u);
        ld(ra, 8u);
        sx(sp, w(sp) + 0x10u);
        ctx->pc = w(ra);
    }

    inline void makeHash(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        SYM_EXACT_REGS;
        sx(sp, w(sp) - 0x30u);
        sd(s1, 8u);
        set(s1, g(a0));
        sd(s3, 0x18u);
        set(s3, 0u);
        sd(s0, 0u);
        sd(s2, 0x10u);
        sd(s4, 0x20u);
        sd(ra, 0x28u);
        bool hashed = false;
        if (g(s1) != 0u)
        {
            set(a1, g(s1));
            sx(a0, 0x001E4608u);
            sx(ra, 0x001CBDF4u);
            set(s2, 0u);
            callGuest(rdram, ctx, runtime, 0x00128E6Cu, 0x001CBDF4u, w(sp)); // strcmp
            hashed = g(v0) != 0u;
            sx(s4, 0x4Du);
        }
        if (!hashed)
            set(v0, 0u);
        else
        {
            // s2 the pass (0, 1), s0 the index (from the pass, by 2), strlen(s) again at every step
            set(s0, g(s2));
            bool step = false;
            for (;;)
            {
                if (step)
                {
                    sx(v0, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(w(v1))))) - 0x2Du);
                    sx(s3, w(a0) + w(v0));
                }
                sx(ra, 0x001CBE24u);
                set(a0, g(s1));
                callGuest(rdram, ctx, runtime, 0x001290C4u, 0x001CBE24u, w(sp)); // strlen
                const int64_t p = static_cast<int64_t>(static_cast<int32_t>(w(s3))) * static_cast<int64_t>(static_cast<int32_t>(w(s4)));
                ctx->lo = x(static_cast<uint64_t>(p));
                ctx->hi = x(static_cast<uint64_t>(p >> 32));
                sx(a0, static_cast<uint32_t>(p));
                set(v0, g(s0) < g(v0) ? 1u : 0u);
                sx(v1, w(s1) + w(s0));
                const bool more = g(v0) != 0u;
                sx(s0, w(s0) + 2u);
                step = true;
                if (more)
                    continue;
                sx(s2, w(s2) + 1u);
                set(v0, static_cast<int64_t>(x(g(s2))) < 2 ? 1u : 0u);
                set(s0, x(g(s2)));
                if (g(v0) == 0u)
                    break;
                step = false;
            }
            set(v0, g(s3));
        }
        ld(s0, 0u);
        ld(s1, 8u);
        ld(s2, 0x10u);
        ld(s3, 0x18u);
        ld(s4, 0x20u);
        ld(ra, 0x28u);
        sx(sp, w(sp) + 0x30u);
        ctx->pc = w(ra);
    }

    inline void resolveImports(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        SYM_EXACT_REGS;
        sx(sp, w(sp) - 0x70u);
        sd(s4, 0x40u);
        sd(s0, 0x20u);
        sd(s1, 0x28u);
        sd(s2, 0x30u);
        sd(s3, 0x38u);
        sd(s5, 0x48u);
        sd(s6, 0x50u);
        sd(s7, 0x58u);
        sd(fp, 0x60u);
        sd(ra, 0x68u);
        lw(v1, a0, 0x1Cu); // the import descriptor
        lw(s2, v1, 0x1Cu); // the count
        set(s4, 0u);
        if (x(g(s2)) != 0u)
        {
            lw(a1, v1, 0x28u);
            sx(s2, w(s2) - 1u);
            sx(v0, 0xFFFFFFFFu);
            WRITE32(w(sp), w(a1)); // the records
            lw(s0, a0, 0x28u);     // the links
            const bool none = x(g(s2)) == x(g(v0));
            lw(s3, v1, 0x20u); // the index list
            if (!none)
            {
                sx(fp, 0x001E0000u);
                sx(s7, 0x80000000u);
                sx(s6, 1u);
                set(a2, 0x7FFFFFFFull);
                for (;;)
                {
                    // 0x1b47d0: the record, still undefined?
                    const uint32_t records = READ32(w(sp));
                    sx(v0, READ32(w(s3)) << 4);
                    lw(a0, fp, 0xED4u);
                    sx(s1, records + w(v0));
                    lw(v1, s1, 4u);
                    if (x(g(v1)) != x(g(a0)))
                        sx(s2, w(s2) - 1u);
                    else
                    {
                        lw(a1, s0, 0u);
                        sx(v0, 0x00200000u);
                        sx(a0, 0x00202658u);
                        sx(ra, 0x001B4804u);
                        WRITE128(w(sp) + 0x10u, GPR_VEC(ctx, a2));
                        callGuest(rdram, ctx, runtime, 0x001CBE70u, 0x001B4804u, w(sp)); // SearchStrHashKey
                        set(a1, g(v0));
                        ctx->r[a2] = READ128(w(sp) + 0x10u);
                        if (g(a1) == 0u)
                            set(v1, READ8(w(s1) + 0xDu));
                        else
                        {
                            lw(v0, a1, 8u);
                            lw(s5, v0, 4u); // the value
                            // off the reference list it is on
                            lw(a0, s0, 8u);
                            set(v0, x(g(a0)) & g(s7));
                            if (x(g(a0)) != 0u)
                            {
                                const bool tagged = g(v0) != 0u;
                                lw(v1, s0, 0xCu);
                                if (tagged)
                                {
                                    set(v0, x(g(a0)) & g(a2));
                                    WRITE32(w(v0) + 4u, w(v1));
                                }
                                else
                                    WRITE32(w(a0) + 0xCu, w(v1));
                                if (x(g(v1)) != 0u)
                                    WRITE32(w(v1) + 8u, w(a0));
                                lw(v1, s0, 4u);
                                WRITE32(w(s0) + 0xCu, 0u);
                                WRITE32(w(s0) + 8u, 0u);
                                WRITE8(w(v1) + 0xDu, static_cast<uint8_t>(w(s6)));
                                lw(v0, fp, 0xED4u);
                                WRITE32(w(v1) + 4u, w(v0));
                            }
                            // onto the symbol's list, first
                            lw(v1, a1, 4u);
                            set(v0, g(a1) | g(s7));
                            WRITE32(w(s0) + 8u, w(v0));
                            WRITE32(w(s0) + 0xCu, w(v1));
                            WRITE32(w(a1) + 4u, w(s0));
                            if (x(g(v1)) != 0u)
                                WRITE32(w(v1) + 8u, w(s0));
                            WRITE8(w(s1) + 0xDu, static_cast<uint8_t>(w(s6)));
                            WRITE32(w(s1) + 4u, w(s5));
                            set(v1, READ8(w(s1) + 0xDu));
                        }
                        // 0x1b488c: movn s4, s4 + 1, v1 (the whole 128-bit register)
                        sx(v0, w(s4) + 1u);
                        if (x(g(v1)) != 0u)
                            ctx->r[s4] = ctx->r[v0];
                        sx(s2, w(s2) - 1u);
                    }
                    // 0x1b4898
                    sx(v1, 0xFFFFFFFFu);
                    sx(s3, w(s3) + 4u);
                    const bool again = g(s2) != x(g(v1));
                    sx(s0, w(s0) + 0x10u);
                    if (!again)
                        break;
                }
            }
        }
        // 0x1b48a8
        set(v0, g(s4));
        ld(s0, 0x20u);
        ld(s1, 0x28u);
        ld(s2, 0x30u);
        ld(s3, 0x38u);
        ld(s4, 0x40u);
        ld(s5, 0x48u);
        ld(s6, 0x50u);
        ld(s7, 0x58u);
        ld(fp, 0x60u);
        ld(ra, 0x68u);
        sx(sp, w(sp) + 0x70u);
        ctx->pc = w(ra);
    }
#undef SYM_EXACT_REGS
}
