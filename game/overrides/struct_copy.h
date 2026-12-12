// struct_copy.h (round NB13): the game compiler's copy of the 0x654-byte camera parameter record, as its two users do it:
// gamecore_sub_01427AD8 (the record filled from a parameter set's eight handles, decomp_hot43a.cpp) and gamecore_sub_014274A8
// (one record copied to another, decomp_leaves.cpp).
//
// The MIPS of both (read from the ELF): the first word (lw / sw, or the set's address), then eight blocks at the record's
// +4 / +0x4c / +0x1e0 / +0x2ac / +0x330 / +0x400 / +0x4e4 / +0x5c8 (0x48 / 0x194 / 0xcc / 0x84 / 0xd0 / 0xe4 / 0xe4 / 0x8c
// bytes), one after the other; a block is runs of 32 bytes, each run read whole (four doublewords: ld when the source and the
// destination are both 8-aligned, else ldl / ldr pairs) before it is written (sd, or sdl / sdr), then the rest (< 32 bytes:
// doublewords and a word) read whole before it is written. So when the source and the destination overlap, the result
// depends on that order, and these functions keep it exactly: a run is read into a buffer, then written. (Which of the
// two instruction forms runs does not change the bytes.) The handles of gamecore_sub_01427AD8 are resolved block by block,
// each after the previous block's stores, as the code reads them.
//
// M: the memory, with read(a, dst, n) / write(a, src, n) / u32(a) (the game: main RAM directly, any other address through
// the runtime's slow paths; tools/nb13_copycheck: a host array).
// tools/nb13_copycheck.py proves the bytes and the registers equal to the ELF's own instructions (interpreted) on random,
// aligned, unaligned and overlapping layouts.
#pragma once

#include <cstdint>
#include <cstring>
#ifndef STRUCT_COPY_HOST_TEST
#include "ps2_runtime_macros.h"
#endif

namespace struct_copy
{
    struct Block
    {
        uint32_t handle; // the set's word holding the block's handle (block 0: the set itself)
        uint32_t to, bytes;
    };
    constexpr Block kBlocks[8] = {
        {0x00u, 0x004u, 0x048u}, {0x14u, 0x04Cu, 0x194u}, {0x1Cu, 0x1E0u, 0x0CCu}, {0x24u, 0x2ACu, 0x084u},
        {0x2Cu, 0x330u, 0x0D0u}, {0x34u, 0x400u, 0x0E4u}, {0x3Cu, 0x4E4u, 0x0E4u}, {0x44u, 0x5C8u, 0x08Cu},
    };
    constexpr uint32_t kRecordBytes = 0x654u;

    // One block: its 32-byte runs, then the rest; `rest` gets the rest's bytes as read (before they are written).
    template <class M>
    inline void block(const M &m, uint32_t dst, uint32_t src, uint32_t n, uint8_t (&rest)[32])
    {
        uint8_t run[32];
        uint32_t done = 0u;
        for (; n - done >= 32u; done += 32u)
        {
            m.read(src + done, run, 32u);
            m.write(dst + done, run, 32u);
        }
        m.read(src + done, rest, n - done);
        m.write(dst + done, rest, n - done);
    }

    // gamecore_sub_01427AD8(record, set): record[0] = set; block 0 from the set; block b (1..7) from the data its handle
    // (*(set + handle)) names: the owner the packed word's low 18 bits point back to (none: 0), unless it is the empty owner
    // (the word at empty[b], the code's lui / lw), its +0x10 plus the index (bits 18..29) times *(*(owner + 8) + 0xc); no
    // owner: 0. Returns the last block's source (a0 / v0 end at it + 0x80, v1 at record + 0x648).
    template <class M>
    inline uint32_t recordFill(const M &m, uint32_t record, uint32_t set, const uint32_t (&empty)[8])
    {
        uint8_t rest[32];
        m.write(record, &set, 4u);
        block(m, record + kBlocks[0].to, set, kBlocks[0].bytes, rest);
        uint32_t from = set;
        for (int b = 1; b < 8; ++b)
        {
            const uint32_t h = m.u32(set + kBlocks[b].handle), w = m.u32(h), back = w & 0x3FFFFu;
            const uint32_t owner = back ? m.u32(h - back) : 0u;
            from = 0u;
            if (owner != 0u && owner != m.u32(empty[b]))
                from = m.u32(owner + 0x10u) + ((w >> 18) & 0xFFFu) * m.u32(m.u32(owner + 8u) + 0xCu);
            block(m, record + kBlocks[b].to, from, kBlocks[b].bytes, rest);
        }
        return from;
    }

    // gamecore_sub_014274A8(to, from): the word, then the eight blocks from `from`'s same places. Returns v0: the last word
    // as the last block's rest read it (from + 0x650, before that rest was written).
    template <class M>
    inline uint32_t paramCopy(const M &m, uint32_t to, uint32_t from)
    {
        uint8_t rest[32];
        uint32_t w;
        m.read(from, &w, 4u);
        m.write(to, &w, 4u);
        for (int b = 0; b < 8; ++b)
            block(m, to + kBlocks[b].to, from + kBlocks[b].to, kBlocks[b].bytes, rest);
        uint32_t last;
        std::memcpy(&last, rest + 8, 4); // the last block's rest: 8 bytes, then the word at +0x650
        return last;
    }

#ifndef STRUCT_COPY_HOST_TEST
    // The game's memory: main RAM directly, any other address through the runtime's slow paths (bytes; a word through
    // read32), as the code's loads and stores go.
    struct GuestMem
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *rt;
        void read(uint32_t a, void *dst, uint32_t n) const
        {
            if (PS2_EXPECT(a <= PS2_RAM_SIZE - n, 1))
                std::memcpy(dst, rdram + a, n);
            else
                for (uint32_t i = 0; i < n; ++i)
                    static_cast<uint8_t *>(dst)[i] = ps2_guest_mem::read8(rdram, ctx, rt, a + i);
        }
        void write(uint32_t a, const void *src, uint32_t n) const
        {
            if (PS2_EXPECT(a <= PS2_RAM_SIZE - n, 1))
                std::memcpy(rdram + a, src, n);
            else
                for (uint32_t i = 0; i < n; ++i)
                    ps2_guest_mem::write8(rdram, ctx, rt, a + i, static_cast<const uint8_t *>(src)[i]);
        }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            if (PS2_EXPECT(a <= PS2_RAM_SIZE - 4u, 1))
                std::memcpy(&v, rdram + a, 4);
            else
                v = ps2_guest_mem::read32(rdram, ctx, rt, a);
            return v;
        }
    };
#endif
} // namespace struct_copy
