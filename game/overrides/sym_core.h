// sym_core.h (round NB21): the two fast cores kept in front of sym_exact.h's bodies, now bit-exact (tools/nb21_symcheck.py:
// the slot function as release runs it against the generated function, records / end state at 128 bits / all 32 MB).
//
//   isysSearchSymbol (0x1b5f28): the lookup with SearchStrHashKey's walk inline (no guest call), the frame's two saves written
//     and read back, v0 / v1 / a0 / sp as the original leaves them. A key with an odd high half (the 64-bit compares): exact.
//   kernel_sub_001B4760 (0x1b4760): the import loop with the walk inline, the frame (ten saves, the records word, a2's 128-bit
//     sq at +0x10 per lookup and its lq), movn's 128-bit copy into s4 (s4's high half becomes v0's), the scratch registers
//     (v0 v1 a0 a1 a2) and every memory access in the original's order.
//
// SearchStrHashKey inline is what its slot runs (sym_exact::searchKey: it writes v0 / v1 / a0 only, no memory, at 64 bits).
//
// Round NB22 (tools/nb22_symcheck.py, the same kind of check):
//   MakeStrHashValue (0x1cbdb8): makeHash, strcmp (0x128e6c) and strlen (0x1290c4) inline as the runtime stubs the
//     original's calls reach (ps2_stubs: v0 = the result, its 128 bits {value, 0}); strlen's answer is the same at every
//     step (nothing writes memory between the calls), so the hash is one pass over the even characters, one over the odd
//     ones; the frame's six saves written and read back, v0 / v1 / a0 / a1 / lo / hi as the last mult leaves them.
//     Declines (before writing) to sym_exact::makeHash: a string pointer with an odd high half or outside main RAM, no NUL
//     before RAM's end, the string or strcmp's reference (0x1e4608) under the frame the saves write, a frame outside RAM.
//   SearchStrHashKey keeps sym_exact::searchKey: a core on locals was proven too but --bench measured it no faster (0.9x).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#include "sym_exact.h"

namespace sym_core
{
    constexpr uint32_t kTable = 0x00202658u, kUndef = 0x001E0ED4u;
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    // SearchStrHashKey(kTable, key) for a key whose high half is its sign: the entry or 0; v1 as the walk leaves it (its a0
    // ends as the entry or 0, the caller's copy of v0).
    __attribute__((always_inline)) inline uint32_t search(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t key, uint32_t &v1)
    {
        const uint32_t size = READ32(kTable);
        v1 = READ32(kTable + 4u);
        uint32_t e = READ32(((key & (size - 1u)) << 2) + v1);
        while (e != 0u)
        {
            v1 = READ32(e);
            if (v1 == key)
                return e;
            e = READ32(e + 0xCu);
        }
        return 0u;
    }

    inline void searchSymbol(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t key = GPR_U32(ctx, 5);
        if (GPR_U64(ctx, 5) != sx(key))
            return sym_exact::searchSymbol(rdram, ctx, runtime);
        const uint32_t sp = GPR_U32(ctx, 29) - 0x10u;
        WRITE64(sp, GPR_U64(ctx, 16));
        WRITE64(sp + 8u, GPR_U64(ctx, 31));
        const uint32_t out = GPR_U32(ctx, 4);
        if (key == 0u)
        {
            WRITE32(out, 0u);
            SET_GPR_U64(ctx, 2, 1u);
        }
        else
        {
            uint32_t v1;
            const uint32_t e = search(rdram, ctx, runtime, key, v1);
            if (e != 0u)
            {
                v1 = READ32(READ32(e + 8u) + 4u); // the symbol's value
                WRITE32(out, v1);
            }
            SET_GPR_U64(ctx, 3, sx(v1));
            SET_GPR_U64(ctx, 4, sx(e));
            SET_GPR_U64(ctx, 2, e != 0u ? 1u : 0u);
        }
        SET_GPR_U64(ctx, 16, READ64(sp));
        SET_GPR_U64(ctx, 31, READ64(sp + 8u));
        SET_GPR_U32(ctx, 29, sp + 0x10u);
        ctx->pc = GPR_U32(ctx, 31);
    }

    inline void resolveImports(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp = GPR_U32(ctx, 29) - 0x70u;
        static constexpr uint8_t kSaveOrder[10] = {20, 16, 17, 18, 19, 21, 22, 23, 30, 31}; // s4 s0 s1 s2 s3 s5 s6 s7 fp ra
        static constexpr uint8_t kSaveAt[32] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x20, 0x28, 0x30, 0x38, 0x40, 0x48, 0x50, 0x58,
                                                0, 0, 0, 0, 0, 0, 0x60, 0x68};
        for (const uint8_t r : kSaveOrder)
            WRITE64(sp + kSaveAt[r], GPR_U64(ctx, r));
        const uint32_t module = GPR_U32(ctx, 4);
        const uint32_t desc = READ32(module + 0x1Cu);
        const uint32_t count = READ32(desc + 0x1Cu);
        uint32_t resolved = 0u;
        bool moved = false; // a movn ran: s4 holds v0's 128 bits
        if (count == 0u)
            SET_GPR_U64(ctx, 3, sx(desc));
        else
        {
            uint64_t a0 = 0u, a1 = sx(READ32(desc + 0x28u));
            WRITE32(sp, static_cast<uint32_t>(a1)); // the records
            uint32_t link = READ32(module + 0x28u), index = READ32(desc + 0x20u);
            SET_GPR_U64(ctx, 6, 0x7FFFFFFFull);
            uint32_t n = count;
            do
            {
                const uint32_t rec = READ32(sp) + (READ32(index) << 4);
                const uint32_t undef = READ32(kUndef);
                a0 = sx(undef);
                if (READ32(rec + 4u) == undef)
                {
                    const uint32_t key = READ32(link);
                    WRITE128(sp + 0x10u, GPR_VEC(ctx, 6));
                    uint32_t v1;
                    const uint32_t e = search(rdram, ctx, runtime, key, v1);
                    a1 = sx(e);
                    ctx->r[6] = READ128(sp + 0x10u);
                    uint32_t flag;
                    if (e == 0u)
                    {
                        a0 = 0u;
                        flag = READ8(rec + 0xDu);
                    }
                    else
                    {
                        const uint32_t value = READ32(READ32(e + 8u) + 4u);
                        // off the reference list it is on (+8 the previous: tagged, the symbol itself)
                        const uint32_t prev = READ32(link + 8u);
                        a0 = sx(prev);
                        if (prev != 0u)
                        {
                            const uint32_t next = READ32(link + 0xCu);
                            if ((prev & 0x80000000u) != 0u)
                                WRITE32((prev & GPR_U32(ctx, 6)) + 4u, next);
                            else
                                WRITE32(prev + 0xCu, next);
                            if (next != 0u)
                                WRITE32(next + 8u, prev);
                            const uint32_t old = READ32(link + 4u);
                            WRITE32(link + 0xCu, 0u);
                            WRITE32(link + 8u, 0u);
                            WRITE8(old + 0xDu, 1u);
                            WRITE32(old + 4u, READ32(kUndef));
                        }
                        // onto the symbol's list, first
                        const uint32_t head = READ32(e + 4u);
                        WRITE32(link + 8u, e | 0x80000000u);
                        WRITE32(link + 0xCu, head);
                        WRITE32(e + 4u, link);
                        if (head != 0u)
                            WRITE32(head + 8u, link);
                        WRITE8(rec + 0xDu, 1u);
                        WRITE32(rec + 4u, value);
                        flag = READ8(rec + 0xDu);
                    }
                    if (flag != 0u) // movn s4, s4 + 1, v1
                    {
                        ++resolved;
                        moved = true;
                    }
                }
                index += 4u;
                link += 0x10u;
            } while (--n != 0u);
            SET_GPR_U64(ctx, 3, ~0ull);
            SET_GPR_U64(ctx, 4, a0);
            SET_GPR_U64(ctx, 5, a1);
        }
        SET_GPR_U64(ctx, 2, sx(resolved));
        if (moved) // s4's high half from v0 (the ld below writes its low half)
            ctx->r[20] = ctx->r[2];
        for (const uint8_t r : kSaveOrder)
            SET_GPR_U64(ctx, r, READ64(sp + kSaveAt[r]));
        SET_GPR_U32(ctx, 29, sp + 0x70u);
        ctx->pc = GPR_U32(ctx, 31);
    }

    inline void makeHash(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        constexpr uint32_t kRef = 0x001E4608u; // strcmp's other string: a name that hashes to 0
        const uint64_t s = GPR_U64(ctx, 4);
        const uint32_t top = GPR_U32(ctx, 29), f = top - 0x30u;
        const uint32_t p = static_cast<uint32_t>(s);
        const uint8_t *q = rdram + (p & PS2_RAM_MASK);
        uint32_t len = 0u;
        if (s != 0u)
        {
            if (s != sx(p) || p >= PS2_RAM_SIZE || f >= PS2_RAM_SIZE - 0x30u)
                return sym_exact::makeHash(rdram, ctx, runtime);
            const void *z = std::memchr(q, 0, PS2_RAM_SIZE - p);
            if (z == nullptr)
                return sym_exact::makeHash(rdram, ctx, runtime);
            len = static_cast<uint32_t>(static_cast<const uint8_t *>(z) - q);
            // strcmp reads at most len + 1 bytes of each string: the saves must not change them
            if ((p < top && p + len + 1u > f) || (kRef < top && kRef + len + 1u > f))
                return sym_exact::makeHash(rdram, ctx, runtime);
        }
        // the frame, in the original's order
        WRITE64(f + 8u, GPR_U64(ctx, 17));
        WRITE64(f + 0x18u, GPR_U64(ctx, 19));
        WRITE64(f, GPR_U64(ctx, 16));
        WRITE64(f + 0x10u, GPR_U64(ctx, 18));
        WRITE64(f + 0x20u, GPR_U64(ctx, 20));
        WRITE64(f + 0x28u, GPR_U64(ctx, 31));
        if (s == 0u)
            SET_GPR_U64(ctx, 2, 0u);
        else
        {
            SET_GPR_U64(ctx, 5, s);
            const uint8_t *r = rdram + kRef;
            uint32_t i = 0u;
            while (q[i] != 0u && q[i] == r[i])
                ++i;
            if (q[i] == r[i]) // the reference name: 0 (strcmp's v0 {0, 0}, then v0 = 0)
            {
                SET_GPR_U64(ctx, 4, sx(kRef));
                ctx->r[2] = _mm_set_epi64x(0, 0);
            }
            else
            {
                // hash = hash * 77 + (c - 0x2d) over the even characters, then the odd ones (32-bit wrap)
                uint32_t h = 0u;
                for (uint32_t k = 0u; k < len; k += 2u)
                    h = h * 77u + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(q[k])) - 0x2D);
                for (uint32_t k = 1u; k < len; k += 2u)
                    h = h * 77u + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(q[k])) - 0x2D);
                // the last step's mult (the final hash * 77); v1 = s + the odd index that ended the second pass
                const int64_t m = static_cast<int64_t>(static_cast<int32_t>(h)) * 77;
                ctx->lo = sx(static_cast<uint32_t>(m));
                ctx->hi = sx(static_cast<uint32_t>(static_cast<uint64_t>(m) >> 32));
                SET_GPR_U64(ctx, 4, sx(static_cast<uint32_t>(m)));
                SET_GPR_U64(ctx, 3, sx(p + (len | 1u)));
                ctx->r[2] = _mm_set_epi64x(0, static_cast<int64_t>(sx(h))); // strlen's v0 {len, 0}, then v0 = the hash
            }
        }
        SET_GPR_U64(ctx, 16, READ64(f));
        SET_GPR_U64(ctx, 17, READ64(f + 8u));
        SET_GPR_U64(ctx, 18, READ64(f + 0x10u));
        SET_GPR_U64(ctx, 19, READ64(f + 0x18u));
        SET_GPR_U64(ctx, 20, READ64(f + 0x20u));
        SET_GPR_U64(ctx, 31, READ64(f + 0x28u));
        SET_GPR_U32(ctx, 29, top);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
