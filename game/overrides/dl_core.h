// dl_core.h (round NB22): the fast cores of AddSortObj (0x110dc20) and iosDlChainTailCurrent (0x1bfe88), bit-exact with the
// generated functions (tools/nb22_dlcheck.py: the slot as release runs it against the generated function; every GPR at 128
// bits, FPRs, fcr31, hi / lo, VU0, pc and all 32 MB compared).
//
// What makes them fast: the guest registers live in C++ locals and are written to the context once, at the return (the
// exact bodies of dl_exact.h read and write the context at every instruction, which the compiler cannot keep in registers
// across a guest store). Every memory access is the original's, in its order, through READ32 / WRITE32 / READ64 / WRITE64
// (main RAM: the runtime's fast path; anything else: its slow path, as the generated code), so no input is declined: the
// aliasing cases (a store reaching a word read after it) read what the original reads.
//
//   addSortObj: the bucket of key x scale (FPU_MUL_S, FPU_CVT_W_S: the same helpers, so the clamp and the conversion's
//     saturation are the original's), the walk with FPU_C_OLT_S (the PS2 compare key: denormals as zero, NaN ordered by bits),
//     the condition bit written per compare. The register state at the return as the original leaves it: v0 v1 a0 a2 a3 t0 t1,
//     f0 f1 f2; a3's high half is v1's when the index came from movz (0 <= word < count: movz copies all 128 bits).
//     Not kept: the walk's loop checkpoints (as dl_exact.h).
//   chainTailCurrent: straight-line; v0 v1 a0 a1 a2 a3 t0 t1 at the return.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"

namespace dl_core
{
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    inline float asFloat(uint32_t bits)
    {
        float f;
        std::memcpy(&f, &bits, 4);
        return f;
    }

    inline void addSortObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t list = GPR_U32(ctx, 4), obj = GPR_U32(ctx, 5);
        // 0x110dc20: f1 the key, f0 key x scale, f2 (v1) its word, a2 the count
        const float f1 = asFloat(READ32(obj + 4u));
        float f0 = asFloat(READ32(list + 8u));
        const uint32_t count = READ32(list + 4u);
        f0 = FPU_MUL_S(f1, f0);
        const int32_t word = FPU_CVT_W_S(f0);
        ctx->f[1] = f1;
        std::memcpy(&ctx->f[2], &word, 4);
        // the index (a3): count - 1 past the end, 0 below 0, else the word (movz: a3's 128 bits are v1's)
        uint32_t idx;
        bool movz = false;
        if (word < static_cast<int32_t>(count))
        {
            if (word < 0)
                idx = 0u;
            else
            {
                idx = static_cast<uint32_t>(word);
                movz = true;
            }
        }
        else
            idx = count - 1u;
        // 0x110dc50: t0 the mode; mode 1 reverses the index (v1)
        const uint32_t mode = READ32(list + 0xCu);
        uint32_t v1 = idx;
        uint32_t v0 = 1u;
        if (mode == 1u)
        {
            v0 = count - idx;
            v1 = v0 - 1u;
        }
        // 0x110dc68: a0 the buckets, a2 the bucket, v1 its head
        const uint32_t buckets = READ32(list);
        const uint32_t offset = v1 << 2;
        const uint32_t slot = offset + buckets;
        const uint32_t head = READ32(slot);
        uint32_t a2 = slot, v0out = offset, v1out = head;
        uint64_t a3lo = sx(idx);
        bool walked = false;
        if (head == 0u)
        {
            WRITE32(slot, obj);
            WRITE32(obj + 8u, 0u);
            WRITE32(obj + 0xCu, 0u);
        }
        else
        {
            walked = true;
            a3lo = sx(mode);
            uint32_t fcr = ctx->fcr31;
            uint32_t node = head, next;
            bool prevEnd = false; // the walk left at a +8 end
            for (;;)
            {
                // 0x110dcd8: mode 0 on along +8 while the node's key < the object's; mode 1 while it is above
                if (mode == 0u)
                {
                    f0 = asFloat(READ32(node + 4u));
                    const bool c = FPU_C_OLT_S(f0, f1);
                    fcr = c ? (fcr | 0x800000u) : (fcr & ~0x800000u);
                    if (c)
                    {
                        next = READ32(node + 8u);
                        if (next == 0u)
                        {
                            prevEnd = true;
                            break;
                        }
                        node = next;
                        continue;
                    }
                }
                if (mode != 1u)
                {
                    next = READ32(node + 0xCu);
                    break;
                }
                f0 = asFloat(READ32(node + 4u));
                const bool c = FPU_C_OLT_S(f1, f0);
                fcr = c ? (fcr | 0x800000u) : (fcr & ~0x800000u);
                if (!c)
                {
                    next = READ32(node + 0xCu);
                    break;
                }
                next = READ32(node + 8u);
                if (next == 0u)
                {
                    prevEnd = true;
                    break;
                }
                node = next;
            }
            ctx->fcr31 = fcr;
            a2 = node;
            v1out = next;
            if (prevEnd)
            {
                // 0x110dd14: the object first that way
                WRITE32(obj + 8u, 0u);
                WRITE32(obj + 0xCu, node);
                WRITE32(node + 8u, obj);
            }
            else
            {
                v0out = offset + buckets; // 0x110dcb8: v0 + a0
                if (next == 0u)
                {
                    // 0x110dc90: the bucket's new head
                    WRITE32(v0out, obj);
                    WRITE32(obj + 0xCu, 0u);
                    WRITE32(obj + 8u, node);
                    WRITE32(node + 0xCu, obj);
                }
                else
                {
                    // between the node and its +0xc neighbour (the node's +0xc read again after the first store)
                    WRITE32(next + 8u, obj);
                    v0out = READ32(node + 0xCu);
                    WRITE32(obj + 8u, node);
                    WRITE32(obj + 0xCu, v0out);
                    WRITE32(node + 0xCu, obj);
                }
            }
        }
        ctx->f[0] = f0;
        if (movz)
            ctx->r[7] = ctx->r[3]; // the high half (the low half below)
        SET_GPR_U64(ctx, 2, sx(v0out));
        SET_GPR_U64(ctx, 3, sx(v1out));
        SET_GPR_U64(ctx, 4, sx(buckets));
        SET_GPR_U64(ctx, 6, sx(a2));
        SET_GPR_U64(ctx, 7, a3lo);
        SET_GPR_U64(ctx, 8, sx(mode));
        if (walked)
            SET_GPR_U64(ctx, 9, 1u);
        ctx->pc = GPR_U32(ctx, 31);
    }

    inline void chainTailCurrent(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        constexpr uint32_t kDl = 0x002132D8u;
        // 0x1bfe88: a3 the layer's record (the buffer's records + layer x 48), a2 the packet, the work pointer + 0x20
        const uint32_t layer = READ32(kDl + 0x1Cu);
        const uint32_t buf = READ32(kDl + 0x18u);
        const uint32_t records = READ32((buf << 2) + kDl + 8u);
        const uint32_t packet = READ32(kDl + 0x10u);
        const uint32_t work = READ32(kDl + 0x10u);
        const uint32_t record = records + (((layer << 1) + layer) << 4);
        WRITE32(kDl + 0x10u, work + 0x20u);
        // 0x1bfecc: the packet's tag (a0 << 32 | 0x50000000) and zeros
        const uint64_t tag = (GPR_U64(ctx, 4) << 32) | 0x50000000u;
        WRITE32(packet + 0x1Cu, 0u);
        WRITE64(packet, tag);
        WRITE32(packet + 0x18u, 0u);
        WRITE32(packet + 0xCu, 0u);
        WRITE32(packet + 8u, 0u);
        const uint64_t addr = (sx(packet) & 0x7FFFFFFFull) << 32;
        // 0x1bff14: the packet's second qword: the tail's +0x14 address, 0x20000000
        const uint32_t first = READ32(record + 0x24u);
        const uint64_t link = (static_cast<uint64_t>(READ32(first + 0x14u) & 0x7FFFFFFFu) << 32) | 0x20000000u;
        WRITE64(packet + 0x10u, link);
        // 0x1bff34: the tail (read again) links to the packet, which becomes the tail
        const uint32_t tail = READ32(record + 0x24u);
        const uint64_t v0 = (READ64(tail + 0x10u) & 0x80000000FFFFFFFFull) | addr;
        WRITE64(tail + 0x10u, v0);
        WRITE32(record + 0x24u, packet);
        SET_GPR_U64(ctx, 2, v0);
        SET_GPR_U64(ctx, 3, sx(tail));
        SET_GPR_U64(ctx, 4, addr);
        SET_GPR_U64(ctx, 5, 0x7FFFFFFFu);
        SET_GPR_U64(ctx, 6, sx(packet));
        SET_GPR_U64(ctx, 7, sx(record));
        SET_GPR_U64(ctx, 8, 0x20000000u);
        SET_GPR_U64(ctx, 9, 0x80000000FFFFFFFFull);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
