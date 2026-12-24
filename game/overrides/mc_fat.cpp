// Round NB42 (docs/decomp_nb42.md): libmc2's free-cluster count (0x11c7d8, called by _sceMcFatGetInfo, _sceMcFatCreateFile and
// _sceMcFatWriteFile) as host C++. It replaces decomp_mcfat.cpp (round 19).
//
// For every cluster from the card's first allocatable one (FatCaches::firstCluster of the port's block at 0x15df48) to its
// count (McCard::clusters of the port's block at 0x135638) it counts the FAT entries without bit 31 (free). An entry comes
// from the two caches: the indirect FAT cluster that holds entry i (its index i >> 16 in indirectIndex, the FAT cluster
// number at indirect[(i >> 8) & 0xff]), then that FAT cluster (its number in fatCluster, the entry at fat[i & 0xff]).
// An entry whose caches hold other clusters (a card read), a negative indirect entry (an error) or a negative or
// out-of-range index goes to 0x11c3b0 (the guest's entry read, a1 the index, a2 the error word) from the original's frame
// and return address; the walk goes on from the caches it filled, and stops with 0 when the error word is set. The error
// word is cleared first, as the original does. v0 the count; ra / sp as the original's epilogue leaves them.
// Proof: tools/nb42_mcfat_check.py (decomp_mcfat.cpp at nb41 against this).
#include "host_kit.h"

#include <cstddef>

namespace mc_fat
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x0011C7D8u, kGetEntry = kSelf - 0x428u, kGetEntryRet = kSelf + 0x80u;
    constexpr uint32_t kCaches = 0x0015DF48u, kCards = 0x00135638u;

    // A port's FAT caches (0x898 bytes).
    struct FatCaches
    {
        int32_t indirect[256]; // the cached indirect FAT cluster: FAT cluster numbers
        uint32_t fat[256];     // +0x400: the cached FAT cluster: entries (bit 31 set: in use)
        int32_t fatCluster;    // +0x800: the FAT cluster cached at +0x400
        int32_t indirectIndex; // +0x804: the indirect cluster cached at +0
        uint8_t unk808[0x890 - 0x808];
        int32_t firstCluster;  // +0x890: the first allocatable cluster
        uint32_t unk894;
    };
    static_assert(sizeof(FatCaches) == 0x898 && offsetof(FatCaches, fatCluster) == 0x800 && offsetof(FatCaches, firstCluster) == 0x890);
    // A port's card (0x184 bytes; the count only).
    struct McCard
    {
        uint8_t unk0[0x170];
        int32_t clusters; // +0x170
        uint8_t unk174[0x10];
    };
    static_assert(sizeof(McCard) == 0x184 && offsetof(McCard, clusters) == 0x170);

    void countFree(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t port = t.get(4), ra = t.get(31), spIn = t.get(29);
        const uint32_t error = t.get32(5);
        const uint32_t cachesAt = kCaches + static_cast<uint32_t>(port) * sizeof(FatCaches);
        const uint32_t cardAt = kCards + static_cast<uint32_t>(port) * sizeof(McCard);
        const uint32_t sp = static_cast<uint32_t>(spIn) - 0x70u; // the original's frame
        // (the caches are read again after each guest read: it fills them)
        const auto word = [&](uint32_t base, size_t off) { return static_cast<int32_t>(g.word(base + static_cast<uint32_t>(off))); };
        g.word(error, 0u);
        int32_t i = word(cachesAt, offsetof(FatCaches, firstCluster));
        uint32_t count = 0u;
        bool failed = false;
        for (; i < word(cardAt, offsetof(McCard, clusters)); ++i)
        {
            uint32_t entry = 0u;
            bool cached = false;
            if (i >= 0 && i < 0x1000000 && word(cachesAt, offsetof(FatCaches, indirectIndex)) == (i >> 16))
            {
                const int32_t fat = word(cachesAt, offsetof(FatCaches, indirect) + 4u * static_cast<uint32_t>((i >> 8) & 0xFF));
                if (fat >= 0 && word(cachesAt, offsetof(FatCaches, fatCluster)) == fat)
                {
                    entry = static_cast<uint32_t>(word(cachesAt, offsetof(FatCaches, fat) + 4u * static_cast<uint32_t>(i & 0xFF)));
                    cached = true;
                }
            }
            if (!cached)
            {
                t.set64(4, port);
                t.set(5, static_cast<uint32_t>(i));
                t.set(6, error);
                t.call(kGetEntry, kGetEntryRet, sp);
                entry = t.get32(2);
                if (g.word(error) != 0u)
                {
                    failed = true; // v0 0
                    break;
                }
            }
            if ((entry & 0x80000000u) == 0u)
                ++count;
        }
        t.set64(31, ra);
        t.set64(29, spIn);
        t.set(2, failed ? 0u : count);
        sotc_decomp::returnTo(c);
    }
}

SOTC_DECOMP_FUNCTION(0x0011C7D8u, mcFatCountFree, mc_fat::countFree);
