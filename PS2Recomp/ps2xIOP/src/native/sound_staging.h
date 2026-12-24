#pragma once

// Round RT2 (docs/rt2_runtime.md): where the game's sound data waits for the sound processor (the Vita).
//
// On the PS2 the samples and the music streams went to the IOP's 2 MB first (the EE allocated there and sent the bytes over
// SIF), and the sound driver copied them into the SPU's memory from there. The Vita has no IOP: each block the game asks for
// is a host buffer of its own, found by the number the game was given for it. The numbers are the ones the IOP's heap gave
// (first fit from 0x80000, the same alignment), so the game, the commands it sends the driver and the driver's reads see the
// same values as before; nothing else of the 2 MB exists.
//
// A read or write that is not inside one live block is refused and counted (outside()): the game never does one (RT2's
// census over the routes), and the driver never reads a block the game has freed.

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

namespace ps2x::iop::detail
{
    class SoundStaging
    {
    public:
        static constexpr uint32_t HeapBase = 0x00080000u;  // (the IOP heap's: IopMemory::HeapBase)
        static constexpr uint32_t HeapLimit = 0x001F0000u; // (IopMemory::HeapLimit)

        void reset();
        [[nodiscard]] uint32_t allocate(uint32_t size, uint32_t alignment = 16u);
        [[nodiscard]] bool freeAllocation(uint32_t address);
        [[nodiscard]] bool readRam(uint32_t address, void *destination, size_t size) const;
        [[nodiscard]] bool writeRam(uint32_t address, const void *source, size_t size);
        [[nodiscard]] bool zeroRam(uint32_t address, size_t size);
        [[nodiscard]] bool inRange(uint32_t address, size_t size) const;
        // The bytes from address to the end of the live block that holds it (their count in available), or null.
        [[nodiscard]] const uint8_t *span(uint32_t address, size_t &available) const;
        [[nodiscard]] uint64_t outside() const { return m_outside; }
        [[nodiscard]] size_t bytesHeld() const;

    private:
        struct Block
        {
            uint32_t address = 0, size = 0;
            std::unique_ptr<uint8_t[]> bytes;
        };
        Block *find(uint32_t address, size_t size);
        const Block *find(uint32_t address, size_t size) const;
        void refused(const char *what, uint32_t address, size_t size) const;

        std::vector<Block> m_blocks; // in allocation order (the first fit walks them as the IOP heap's list did)
        mutable uint64_t m_outside = 0;
    };
}
