// isys_link_exact.h (round NB20): kernel_sub_001C6180 (0x1c6180, a link put into its group's list) and kernel_sub_001C6408
// (0x1c6408, a link taken out of its lists, back on the free list) as their MIPS does them. They replaced the recompiled
// functions behind decomp_isys.cpp's insert / remove (and their non-exact cores, which ran only on sane tables).
//
// Links: 0x18-byte records at 0x21b900, named by u16 indices (((address - 0x21b900) >> 3) * 0xaaaaaaab: a mult, hi / lo
// kept); +0 the object, +4 the group, +0xc a byte, +0xe / +0x10 the group list's next / previous, +0x12 / +0x14 the object's
// list next / previous. A group: +0 / +2 its first / last link. An object: +0xc / +0xe its first / last link.
//
// insert(a0 the neighbour or 0, a1 the link, a2 the mode). a0 0: the link alone in its group (+4) (first = last = it, its
// next / previous 0). Else mode 0: before a0, 1: after a0 (the group's first / last updated at the ends), any other mode:
// iosJumpRecoverPoint(0x1e3f80) (the error path). A one-word frame (ra).
// remove(a0 the link): unlinked from both lists (the group's / object's ends updated), +0 zeroed, +0xc cleared, pushed on
// the free list (*0x26d980, its +0xe the old head's index). No frame, no call.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb20_inscheck.py
// runs both, compiled for the host with the tree's ps2_runtime_macros.h): the compares at the generator's widths (a0 / a1 /
// a2 by all 64 bits), the 64-bit daddu copies, a register the generator keeps in a local and never writes back left alone,
// memory read again where the code reads it again (a write in between can alias it).
#pragma once

#include <cstdint>
#include <initializer_list>
#include "ps2_runtime_macros.h"
#ifndef ISYS_LINK_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace isys_link_exact
{
#ifdef ISYS_LINK_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    enum : int { at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, ra = 31 };
    constexpr uint64_t kMagic = 0xFFFFFFFFAAAAAAABull; // lui 0xaaaa / ori 0xaaab
    constexpr uint32_t kTable = 0x0021B900u;

    // ((x - base) >> 3) * m: lo / hi set, the low word sign-extended (v0's value).
    inline uint32_t mult(R5900Context *ctx, uint32_t x, uint32_t base, uint32_t m)
    {
        const int64_t p = static_cast<int64_t>(static_cast<int32_t>(x - base) >> 3) * static_cast<int64_t>(static_cast<int32_t>(m));
        ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p)));
        ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));
        return static_cast<uint32_t>(p);
    }

    inline void insert(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto h = [&](uint32_t a) -> uint32_t { return READ16(a) & 0xFFFFu; };
        // v1 = the magic, v0 = index(x) (lui 0x22 / addiu, subu, sra, mult)
        auto index = [&](uint32_t x) { set(v1, kMagic); sx(v0, mult(ctx, x, kTable, 0xAAAAAAABu)); };

        // 0x1c6180: the frame
        sx(sp, w(sp) - 0x10u);
        WRITE64(w(sp), g(ra));
        if (g(a0) == 0u)
        {
            // 0x1c618c: alone in its group: the group's first and last (the group read again for the last)
            for (uint32_t off : {0u, 2u})
            {
                sx(a0, READ32(w(a1) + 4u));
                if (g(a1) != 0u)
                {
                    index(w(a1));
                    WRITE16(w(a0) + off, static_cast<uint16_t>(w(v0)));
                }
                else
                    WRITE16(w(a0) + off, 0u);
            }
            WRITE16(w(a1) + 0x10u, 0u);
            WRITE16(w(a1) + 0xEu, 0u);
        }
        else
        {
            const uint64_t mode = g(a2);
            sx(v0, 1u);
            if (mode == 0u)
            {
                // 0x1c6210: before a0
                sx(v0, h(w(a0) + 0x10u));
                set(v1, g(v0));
                WRITE16(w(a1) + 0x10u, static_cast<uint16_t>(w(v0)));
                if (g(v1) == 0u)
                {
                    // 0x1c6288: a0 was the first: the group's first
                    sx(a2, READ32(w(a0) + 4u));
                    if (g(a1) != 0u)
                    {
                        index(w(a1));
                        WRITE16(w(a2), static_cast<uint16_t>(w(v0)));
                    }
                    else
                        WRITE16(w(a2), 0u);
                }
                else
                {
                    // 0x1c6220: the previous link's next (a0's +0x10 read again)
                    sx(v0, h(w(a0) + 0x10u));
                    set(v1, g(v0));
                    if (g(v0) == 0u)
                        set(a2, 0u);
                    else
                    {
                        sx(v0, ((w(v1) << 1) + w(v1)) << 3);
                        sx(a2, kTable + w(v0));
                    }
                    sx(v0, 0x00220000u);
                    if (g(a1) != 0u)
                    {
                        index(w(a1));
                        WRITE16(w(a2) + 0xEu, static_cast<uint16_t>(w(v0)));
                    }
                    else
                        WRITE16(w(a2) + 0xEu, 0u);
                }
                // 0x1c62bc: the link's next a0, a0's previous the link
                sx(v0, 0x00220000u);
                if (g(a0) != 0u)
                {
                    index(w(a0));
                    WRITE16(w(a1) + 0xEu, static_cast<uint16_t>(w(v0)));
                }
                else
                    WRITE16(w(a1) + 0xEu, 0u);
                sx(v0, 0x00220000u);
                if (g(a1) != 0u)
                {
                    index(w(a1));
                    WRITE16(w(a0) + 0x10u, static_cast<uint16_t>(w(v0)));
                }
                else
                    WRITE16(w(a0) + 0x10u, 0u);
            }
            else if (mode == 1u)
            {
                // 0x1c6320: after a0 (t0 0x220000, a2 the magic, a3 the table)
                sx(t0, 0x00220000u);
                set(a2, kMagic);
                sx(a3, w(t0) - 0x4700u);
                WRITE16(w(a1) + 0x10u, static_cast<uint16_t>(mult(ctx, w(a0), w(a3), w(a2)))); // v0 kept in a local
                sx(v1, h(w(a0) + 0xEu));
                set(v0, g(v1));
                WRITE16(w(a1) + 0xEu, static_cast<uint16_t>(w(v1)));
                if (g(v0) == 0u)
                {
                    // 0x1c63a0: a0 was the last: the group's last
                    sx(v1, READ32(w(a0) + 4u));
                    if (g(a1) != 0u)
                    {
                        sx(v0, mult(ctx, w(a1), w(a3), w(a2)));
                        WRITE16(w(v1) + 2u, static_cast<uint16_t>(w(v0)));
                    }
                    else
                        WRITE16(w(v1) + 2u, 0u);
                }
                else
                {
                    // 0x1c634c: the next link's previous (a0's +0xe read again)
                    sx(v0, h(w(a0) + 0xEu));
                    set(v1, g(v0));
                    if (g(v0) == 0u)
                        set(a2, 0u);
                    else
                    {
                        sx(v0, ((w(v1) << 1) + w(v1)) << 3);
                        sx(a2, w(v0) + w(a3));
                    }
                    sx(v0, w(t0) - 0x4700u);
                    if (g(a1) != 0u)
                    {
                        set(v1, kMagic);
                        sx(v0, mult(ctx, w(a1), w(v0), w(v1)));
                        WRITE16(w(a2) + 0x10u, static_cast<uint16_t>(w(v0)));
                    }
                    else
                        WRITE16(w(a2) + 0x10u, 0u);
                }
                // 0x1c63c4: a0's next the link
                sx(v0, w(t0) - 0x4700u);
                if (g(a1) != 0u)
                {
                    set(v1, kMagic);
                    sx(v0, mult(ctx, w(a1), w(v0), w(v1)));
                    WRITE16(w(a0) + 0xEu, static_cast<uint16_t>(w(v0)));
                }
                else
                    WRITE16(w(a0) + 0xEu, 0u);
            }
            else
            {
                // 0x1c6208: any other mode: iosJumpRecoverPoint(0x1e3f80)
                sx(t0, 0x00220000u);
                sx(a0, 0x001E0000u);
                sx(ra, 0x001C63F8u);
                sx(a0, w(a0) + 0x3F80u);
                callGuest(rdram, ctx, runtime, 0x001B3410u, 0x001C63F8u, w(sp));
            }
        }
        // 0x1c63f8: ra back, the frame popped, the return
        set(ra, READ64(w(sp)));
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0x10u);
        ctx->pc = back;
    }

    inline void remove(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto h = [&](uint32_t off) -> uint32_t { return READ16(w(a1) + off) & 0xFFFFu; }; // the link's halfwords
        // v1 = 24 x v0, at = 0x220000 + v1, the link of index v0's field: a0 = the link's halfword `from`, stored at `field`
        auto relink = [&](uint32_t from, uint32_t field)
        {
            sx(v1, ((w(v0) << 1) + w(v0)) << 3);
            sx(a0, h(from));
            sx(at, 0x00220000u + w(v1));
            WRITE16(w(at) + field - 0x4700u, static_cast<uint16_t>(w(a0)));
        };

        // 0x1c6408
        set(a1, g(a0));
        sx(v0, h(0xEu));
        sx(a2, READ32(w(a1) + 4u)); // the group
        sx(a3, READ32(w(a1)));      // the object
        // the group list: the next's previous (or the group's last), the previous's next (or the group's first)
        if (g(v0) != 0u)
            relink(0x10u, 0x10u);
        else if (g(a2) != 0u)
            WRITE16(w(a2) + 2u, static_cast<uint16_t>(h(0x10u)));
        sx(v0, h(0x10u));
        sx(v1, w(v0) << 1);
        if (g(v0) != 0u)
        {
            relink(0xEu, 0xEu);
            sx(v0, h(0x12u));
        }
        else
        {
            if (g(a2) != 0u)
                WRITE16(w(a2), static_cast<uint16_t>(h(0xEu)));
            sx(v0, h(0x12u));
        }
        // the object list: the next's previous (or the object's last), the previous's next (or the object's first)
        sx(v1, w(v0) << 1);
        if (g(v0) != 0u)
            relink(0x14u, 0x14u);
        else
            WRITE16(w(a3) + 0xEu, static_cast<uint16_t>(h(0x14u)));
        sx(v0, h(0x14u));
        sx(v1, w(v0) << 1);
        if (g(v0) != 0u)
            relink(0x12u, 0x12u);
        else
        {
            sx(v0, h(0x12u));
            WRITE16(w(a3) + 0xCu, static_cast<uint16_t>(w(v0)));
        }
        WRITE32(w(a1), 0u);

        // 0x1c6504: +0xc cleared, pushed on the free list (+0xe the old head's index)
        sx(a2, 0x00270000u);
        WRITE8(w(a1) + 0xCu, 0u);
        sx(a0, READ32(w(a2) - 0x2680u));
        sx(v0, 0x00220000u);
        if (g(a0) != 0u)
        {
            set(v1, kMagic);
            mult(ctx, w(a0), kTable, 0xAAAAAAABu);
            set(v0, ctx->lo); // mult $zero / mflo
        }
        else
            set(v0, 0u);
        WRITE16(w(a1) + 0xEu, static_cast<uint16_t>(w(v0)));
        WRITE32(w(a2) - 0x2680u, w(a1));
        ctx->pc = w(ra);
    }
}
