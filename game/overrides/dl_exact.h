// dl_exact.h (round NB21): AddSortObj (0x110dc20), iosDlChainTailCurrent (0x1bfe88) and iosDlGetLayer (0x1c0198) as their
// MIPS does them. They replaced the recompiled functions behind decomp_dl.cpp's natives (the D2 cores' declines: an address
// outside main RAM or misaligned, a store that could reach a word read after it).
//
// AddSortObj (a0 the sort list, a1 the object): the object's key (+4) x the list's scale (+8), truncated, clamped to
// 0..count-1 (+4), reversed when the list's mode (+0xc) is 1, is the bucket (+0: the buckets). An empty bucket takes the object;
// else the walk from the bucket's head: mode 0 follows +8 while the node's key is below the object's, mode 1 while it is above,
// any other mode stops at once. At a +8 end the object goes first in that direction; else between the node and its +0xc
// neighbour, or the bucket's new head when the node has none.
// iosDlChainTailCurrent (a0 the DMA tag's upper word): a 32-byte packet from the display list's work buffer (0x2132d8 +0x10)
// made a tag and linked behind the current layer's tail (+0x24 of the layer's record), which becomes the tail.
// iosDlGetLayer: v1 0x2132d8, v0 its +0x1c (the current layer).
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb21_dlcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h): compares at the generator's widths, 64-bit daddu copies,
// movz's 128-bit move, the FPU through FPU_MUL_S / FPU_CVT_W_S / FPU_C_OLT_S, the condition bit in fcr31. No callees. Not kept:
// the walk's loop checkpoints (natives run whole).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"

namespace dl_exact
{
    enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, ra = 31 };

    struct Regs
    {
        R5900Context *ctx;
        uint64_t g(int r) const { return GPR_U64(ctx, r); }
        uint32_t w(int r) const { return GPR_U32(ctx, r); }
        void set(int r, uint64_t v) const { SET_GPR_U64(ctx, r, v); }
        void sx(int r, uint32_t v) const { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); }
        static uint64_t x(uint64_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); }
        void cond(bool c) const { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); }
    };

    inline float readFloat(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t a)
    {
        (void)rdram, (void)ctx, (void)runtime;
        const uint32_t bits = READ32(a);
        float f;
        std::memcpy(&f, &bits, 4);
        return f;
    }

    inline void addSortObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Regs R{ctx};
        auto g = [&](int r) { return R.g(r); };
        auto w = [&](int r) { return R.w(r); };
        auto set = [&](int r, uint64_t v) { R.set(r, v); };
        auto sx = [&](int r, uint32_t v) { R.sx(r, v); };
        auto x = Regs::x;
        float f0;

        // 0x110dc20: f1 the key, f0 key x scale, f2 its word (v1), a2 the count
        const float f1 = readFloat(rdram, ctx, runtime, w(a1) + 4u);
        ctx->f[1] = f1;
        f0 = readFloat(rdram, ctx, runtime, w(a0) + 8u);
        sx(a2, READ32(w(a0) + 4u));
        f0 = FPU_MUL_S(f1, f0);
        ctx->f[0] = f0;
        {
            const int32_t word = FPU_CVT_W_S(f0);
            std::memcpy(&ctx->f[2], &word, 4);
            sx(v1, static_cast<uint32_t>(word));
        }
        // the index: count - 1 past the end, else 0 below it, else the word (movz: all 128 bits of v1)
        set(v0, static_cast<int64_t>(x(g(v1))) < static_cast<int64_t>(x(g(a2))) ? 1u : 0u);
        sx(a3, w(a2) - 1u);
        if (x(g(v0)) != 0u)
        {
            set(v0, static_cast<int64_t>(x(g(v1))) < 0 ? 1u : 0u);
            set(a3, 0u);
            if (x(g(v0)) == 0u)
                ctx->r[a3] = ctx->r[v1];
        }
        // 0x110dc50: t0 the mode; mode 1 reverses the index
        sx(t0, READ32(w(a0) + 0xCu));
        sx(v0, 1u);
        set(v1, g(a3));
        if (x(g(t0)) == x(g(v0)))
        {
            sx(v0, w(a2) - w(v1));
            sx(v1, w(v0) - 1u);
        }
        // 0x110dc68: a0 the buckets, a2 the bucket, v1 its head
        sx(a0, READ32(w(a0)));
        sx(v0, w(v1) << 2);
        sx(a2, w(v0) + w(a0));
        sx(v1, READ32(w(a2)));
        if (x(g(v1)) == 0u)
        {
            // empty: the object is the bucket
            WRITE32(w(a2), w(a1));
            WRITE32(w(a1) + 8u, 0u);
            WRITE32(w(a1) + 0xCu, 0u);
            ctx->pc = w(ra);
            return;
        }
        set(a2, x(g(v1)));
        // 0x110dca8: a3 the mode, t1 1; the walk (a2 the node)
        set(a3, g(t0));
        sx(t1, 1u);
        for (;;)
        {
            // 0x110dcd8: mode 0: on along +8 while the node's key < the object's
            if (g(a3) == 0u)
            {
                f0 = readFloat(rdram, ctx, runtime, w(a2) + 4u);
                ctx->f[0] = f0;
                R.cond(FPU_C_OLT_S(f0, ctx->f[1]));
                if (ctx->fcr31 & 0x800000u)
                {
                    sx(v1, READ32(w(a2) + 8u));
                    goto along; // 0x110dd0c
                }
            }
            // 0x110dcf0: not mode 1: stop here
            if (g(t0) != g(t1))
            {
                sx(v1, READ32(w(a2) + 0xCu));
                goto stop;
            }
            // mode 1: on along +8 while the object's key < the node's
            f0 = readFloat(rdram, ctx, runtime, w(a2) + 4u);
            ctx->f[0] = f0;
            R.cond(FPU_C_OLT_S(ctx->f[1], f0));
            if (!(ctx->fcr31 & 0x800000u))
            {
                sx(v1, READ32(w(a2) + 0xCu));
                goto stop;
            }
            sx(v1, READ32(w(a2) + 8u));
        along:
            if (g(v1) == 0u)
                break;
            set(a2, g(v1));
        }
        // 0x110dd14: the end of +8: the object first that way
        WRITE32(w(a1) + 8u, 0u);
        WRITE32(w(a1) + 0xCu, w(a2));
        WRITE32(w(a2) + 8u, w(a1));
        ctx->pc = w(ra);
        return;

    stop:
        // 0x110dcb8: v1 the node's +0xc neighbour; none: the object is the bucket's head (0x110dc90)
        sx(v0, w(v0) + w(a0));
        if (g(v1) == 0u)
        {
            WRITE32(w(v0), w(a1));
            WRITE32(w(a1) + 0xCu, 0u);
            WRITE32(w(a1) + 8u, w(a2));
            WRITE32(w(a2) + 0xCu, w(a1));
            ctx->pc = w(ra);
            return;
        }
        // between the node and its neighbour (the node's +0xc read again after the first store)
        WRITE32(w(v1) + 8u, w(a1));
        sx(v0, READ32(w(a2) + 0xCu));
        WRITE32(w(a1) + 8u, w(a2));
        WRITE32(w(a1) + 0xCu, w(v0));
        WRITE32(w(a2) + 0xCu, w(a1));
        ctx->pc = w(ra);
    }

    inline void chainTailCurrent(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        (void)rdram, (void)runtime;
        const Regs R{ctx};
        auto g = [&](int r) { return R.g(r); };
        auto w = [&](int r) { return R.w(r); };
        auto set = [&](int r, uint64_t v) { R.set(r, v); };
        auto sx = [&](int r, uint32_t v) { R.sx(r, v); };
        auto x = Regs::x;

        // 0x1bfe88: a3 the layer's record (the buffer's records + layer x 48), a2 the packet, the work pointer + 0x20
        sx(v1, 0x002132D8u);
        sx(a2, READ32(w(v1) + 0x1Cu));
        sx(a3, w(v1) + 8u);
        sx(v0, READ32(w(v1) + 0x18u));
        sx(a1, w(a2) << 1);
        sx(v0, w(v0) << 2);
        sx(a1, w(a1) + w(a2));
        sx(v0, w(v0) + w(a3));
        sx(a1, w(a1) << 4);
        sx(a3, READ32(w(v0)));
        sx(a2, READ32(w(v1) + 0x10u));
        sx(v0, READ32(w(v1) + 0x10u));
        sx(a3, w(a3) + w(a1));
        sx(v0, w(v0) + 0x20u);
        WRITE32(w(v1) + 0x10u, w(v0));
        // 0x1bfecc: the packet's tag (a0 << 32 | 0x50000000) and zeros
        set(a0, g(a0) << 32);
        sx(v0, 0x50000000u);
        set(a0, g(a0) | x(g(v0)));
        WRITE32(w(a2) + 0x1Cu, 0u);
        WRITE64(w(a2), g(a0));
        sx(a1, 0x7FFF0000u);
        set(a1, x(g(a1)) | 0xFFFFu);
        WRITE32(w(a2) + 0x18u, 0u);
        sx(t0, 0x20000000u);
        WRITE32(w(a2) + 0xCu, 0u);
        set(a0, x(g(a2)) & x(g(a1)));
        WRITE32(w(a2) + 8u, 0u);
        sx(t1, 0x80000000u);
        set(t1, x(g(t1)) << 16);
        set(t1, g(t1) | 0xFFFFu);
        set(t1, g(t1) << 16);
        set(t1, g(t1) | 0xFFFFu);
        set(a0, x(g(a0)) << 32);
        // 0x1bff14: the packet's second qword: the tail's +0x14 address, 0x20000000
        sx(v1, READ32(w(a3) + 0x24u));
        set(v0, static_cast<uint64_t>(READ32(w(v1) + 0x14u)));
        set(v0, g(v0) & x(g(a1)));
        set(v0, g(v0) << 32);
        set(v0, static_cast<uint64_t>(static_cast<int64_t>(g(v0)) >> 32));
        set(v0, g(v0) << 32);
        set(v0, g(v0) | x(g(t0)));
        WRITE64(w(a2) + 0x10u, g(v0));
        // 0x1bff34: the tail (read again) links to the packet, which becomes the tail
        sx(v1, READ32(w(a3) + 0x24u));
        set(v0, READ64(w(v1) + 0x10u));
        set(v0, g(v0) & g(t1));
        set(v0, g(v0) | g(a0));
        WRITE64(w(v1) + 0x10u, g(v0));
        WRITE32(w(a3) + 0x24u, w(a2));
        ctx->pc = w(ra);
    }

    inline void getLayer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        (void)rdram, (void)runtime;
        SET_GPR_S32(ctx, v1, 0x002132D8);
        SET_GPR_S32(ctx, v0, static_cast<int32_t>(READ32(GPR_U32(ctx, v1) + 0x1Cu)));
        ctx->pc = GPR_U32(ctx, ra);
    }
}
