// Round NB38 (docs/decomp_nb38.md): gamecore_sub_01427AD8 (0x1427ad8), a camera parameter record (0x654 bytes, a0) filled
// from a camera parameter set (a1), as host C++. It replaces round 43's body and round D2's recordFillCore in
// decomp_hot43a.cpp (deleted).
//
//   +0 = the set; then eight blocks back to back (struct_copy.h's table: +0x004 0x48 bytes from the set itself, then seven
//   from the data of the motion handles at the set's +0x14 / 0x1c / 0x24 / 0x2c / 0x34 / 0x3c / 0x44). A handle h: w = *h,
//   its low 18 bits the distance back to the owner slot (0: none), the owner o = *(h - that); no owner, or the empty owner
//   (the word the code's relocated lui / lw pair at each block names), gives address 0; else *(o + 0x10) +
//   ((w >> 18) & 0xfff) x *(*(o + 8) + 0xc). struct_copy::recordFill does the copies in the code's order (each 32-byte run
//   read whole before it is written, each handle resolved after the blocks before it are written): a record overlapping
//   its sources gives the PS2's bytes (tools/nb13_copycheck.py, against the ELF's instructions).
//
// What stays guest-shaped, and why: v0 = the last block's source + 0x80, as the code leaves it (nb_abi: in the function's
// OUT set; v1 / a0, MUST / MAY only, read by no caller, are not written). The empty owners are read from the code's
// relocated lui / lw pairs (the ELF's relocations, as everywhere).
// The usual layout (nothing read lies in the record, all of it in RAM) is one pass of whole-block copies (fillApart);
// the rest goes through struct_copy's order.
// The record and the set are in main RAM (the 32 MB block's addressing; an access past its end wraps, a byte at a time).
// Proof: tools/nb38_hot43a_check.py (the old body against this, docs/decomp_nb38.md).
#include "host_kit.h"
#include "struct_copy.h"

#include "runtime/ps2_memory.h"

namespace cam_params
{
    using namespace host_kit;

    // struct_copy's memory: the block, a byte at a time where an access runs past its end
    struct Mem
    {
        uint8_t *base;
        void read(uint32_t a, void *dst, uint32_t n) const
        {
            if ((a & kMask) <= kMask + 1u - n)
                std::memcpy(dst, base + (a & kMask), n);
            else
                for (uint32_t i = 0; i < n; ++i)
                    static_cast<uint8_t *>(dst)[i] = base[(a + i) & kMask];
        }
        void write(uint32_t a, const void *src, uint32_t n) const
        {
            if ((a & kMask) <= kMask + 1u - n)
                std::memcpy(base + (a & kMask), src, n);
            else
                for (uint32_t i = 0; i < n; ++i)
                    base[(a + i) & kMask] = static_cast<const uint8_t *>(src)[i];
        }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            read(a, &v, 4u);
            return v;
        }
    };

    // the empty owner's lui / lw sites, blocks 1..7
    constexpr uint32_t kEmptySites[8][2] = {{0u, 0u},
                                            {0x01427BD0u, 0x01427BD4u},
                                            {0x01427D00u, 0x01427D04u},
                                            {0x01427E20u, 0x01427E24u},
                                            {0x01427F30u, 0x01427F34u},
                                            {0x01428058u, 0x0142805Cu},
                                            {0x01428168u, 0x0142816Cu},
                                            {0x01428278u, 0x0142827Cu}};

    // The common layout in one pass: every word the handles need read first, then the eight blocks copied whole. Exact
    // (the same bytes as struct_copy's order) when none of those words and no source lies in the record and all of it is
    // inside main RAM: then no store changes a later read. Else false, nothing written.
    inline bool fillApart(uint8_t *block, uint32_t record, uint32_t set, const uint32_t (&empty)[8], uint32_t &last)
    {
        using struct_copy::kBlocks;
        using struct_copy::kRecordBytes;
        constexpr uint32_t kRam = kMask + 1u;
        if (record > kRam - kRecordBytes)
            return false;
        bool ok = true;
        auto word = [&](uint32_t a) {
            if (a > kRam - 4u || (a + 4u > record && a < record + kRecordBytes))
            {
                ok = false;
                return 0u;
            }
            uint32_t v;
            std::memcpy(&v, block + a, 4);
            return v;
        };
        uint32_t from[8];
        from[0] = set;
        for (int b = 1; b < 8 && ok; ++b)
        {
            const uint32_t h = word(set + kBlocks[b].handle), w = word(h), back = w & 0x3FFFFu;
            const uint32_t owner = back ? word(h - back) : 0u;
            from[b] = 0u;
            if (owner != 0u && owner != word(empty[b]))
                from[b] = word(owner + 0x10u) + ((w >> 18) & 0xFFFu) * word(word(owner + 8u) + 0xCu);
        }
        for (int b = 0; b < 8 && ok; ++b)
        {
            const uint32_t n = kBlocks[b].bytes;
            if (from[b] > kRam - n || (from[b] < record + kRecordBytes && record < from[b] + n))
                ok = false;
        }
        if (!ok)
            return false;
        std::memcpy(block + record, &set, 4);
        for (int b = 0; b < 8; ++b)
            std::memcpy(block + record + kBlocks[b].to, block + from[b], kBlocks[b].bytes);
        last = from[7];
        return true;
    }

    void fill(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        uint32_t empty[8] = {};
        for (int b = 1; b < 8; ++b)
            empty[b] = t.linked(kEmptySites[b][0], kEmptySites[b][1]);
        const uint32_t record = t.get32(4), set = t.get32(5);
        uint32_t from;
        if (!fillApart(block, record, set, empty, from))
            from = struct_copy::recordFill(Mem{block}, record, set, empty);
        t.set(2, from + 0x80u);
        c->pc = t.get32(31);
    }
} // namespace cam_params

SOTC_DECOMP_FUNCTION(0x01427AD8u, gamecore_sub_01427AD8, cam_params::fill);
