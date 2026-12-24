#include "sound_staging.h"

#include <algorithm>
#include <cstdio>
#include <cstring>

namespace ps2x::iop::detail
{
    namespace
    {
        uint32_t alignUp(uint32_t value, uint32_t alignment) { return (value + alignment - 1u) & ~(alignment - 1u); }
        // The game hands the IOP's addresses in any of its segments (KUSEG / KSEG0 / KSEG1): the block's number is the
        // physical one, as IopMemory::physicalAddress took it.
        uint32_t physical(uint32_t address) { return address & 0x1FFFFFFFu; }
    }

    void SoundStaging::reset()
    {
        m_blocks.clear();
        m_outside = 0;
    }

    uint32_t SoundStaging::allocate(uint32_t size, uint32_t alignment)
    {
        // As the IOP heap did (IopMemory::allocate): the size in 16-byte steps, the first aligned place from the heap's
        // start that no live block overlaps.
        size = alignUp(std::max(size, 1u), 16u);
        alignment = std::max<uint32_t>(alignment, 4u);
        uint32_t candidate = alignUp(HeapBase, alignment);
        for (;;)
        {
            bool overlap = false;
            for (const Block &b : m_blocks)
                if (candidate < b.address + b.size && b.address < candidate + size)
                {
                    candidate = alignUp(b.address + b.size, alignment);
                    overlap = true;
                    break;
                }
            if (!overlap)
                break;
        }
        if (candidate > HeapLimit || size > HeapLimit - candidate)
            return 0u;
        Block b;
        b.address = candidate;
        b.size = size;
        b.bytes.reset(new uint8_t[size]());
        m_blocks.push_back(std::move(b));
        return candidate;
    }

    bool SoundStaging::freeAllocation(uint32_t address)
    {
        const auto it = std::find_if(m_blocks.begin(), m_blocks.end(), [&](const Block &b) { return b.address == address; });
        if (it == m_blocks.end())
            return false;
        m_blocks.erase(it);
        return true;
    }

    const SoundStaging::Block *SoundStaging::find(uint32_t address, size_t size) const
    {
        const uint32_t p = physical(address);
        for (const Block &b : m_blocks)
            if (p >= b.address && p - b.address <= b.size && size <= b.size - (p - b.address))
                return &b;
        return nullptr;
    }

    SoundStaging::Block *SoundStaging::find(uint32_t address, size_t size)
    {
        return const_cast<Block *>(static_cast<const SoundStaging *>(this)->find(address, size));
    }

    void SoundStaging::refused(const char *what, uint32_t address, size_t size) const
    {
        if (++m_outside <= 8u)
            std::fprintf(stderr, "[snd] %s %06x (%u bytes) outside the game's sound blocks: refused\n", what, address, static_cast<unsigned>(size));
    }

    bool SoundStaging::readRam(uint32_t address, void *destination, size_t size) const
    {
        if (size == 0u)
            return true;
        const Block *b = find(address, size);
        if (!b || !destination)
        {
            refused("read", address, size);
            return false;
        }
        std::memcpy(destination, b->bytes.get() + (physical(address) - b->address), size);
        return true;
    }

    bool SoundStaging::writeRam(uint32_t address, const void *source, size_t size)
    {
        if (size == 0u)
            return true;
        Block *b = find(address, size);
        if (!b || !source)
        {
            refused("write", address, size);
            return false;
        }
        std::memcpy(b->bytes.get() + (physical(address) - b->address), source, size);
        return true;
    }

    bool SoundStaging::zeroRam(uint32_t address, size_t size)
    {
        if (size == 0u)
            return true;
        Block *b = find(address, size);
        if (!b)
        {
            refused("zero", address, size);
            return false;
        }
        std::memset(b->bytes.get() + (physical(address) - b->address), 0, size);
        return true;
    }

    bool SoundStaging::inRange(uint32_t address, size_t size) const { return size == 0u || find(address, size) != nullptr; }

    const uint8_t *SoundStaging::span(uint32_t address, size_t &available) const
    {
        const Block *b = find(address, 1u);
        available = b ? b->size - (physical(address) - b->address) : 0u;
        return b ? b->bytes.get() + (physical(address) - b->address) : nullptr;
    }

    size_t SoundStaging::bytesHeld() const
    {
        size_t n = 0;
        for (const Block &b : m_blocks)
            n += b.size;
        return n;
    }
}
