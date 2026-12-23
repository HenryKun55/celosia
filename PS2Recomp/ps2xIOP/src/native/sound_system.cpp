// Round RT2 (docs/rt2_runtime.md, ps2x/iop/sound_system.h): the Vita's sound driver, mixer and sound blocks, called by the
// runtime directly. What src/emulator/iop_vita.cpp and iop_subsystem.cpp did for it, without the IOP's shape around it (module
// records, RPC routes and services, the 2 MB of IOP RAM).

#include "ps2x/iop/sound_system.h"

#include "emulator/services/iop_sg2.h"
#include "native/sound_staging.h"

#include <atomic>
#include <cstdio>
#include <span>

namespace ps2x::iop
{
    struct SoundSystem::Impl
    {
        detail::SoundStaging staging;
        detail::Sg2Driver sg2{staging};
        std::atomic<bool> started{false}; // the driver's image was handed over
        uint64_t cycles = 0;              // IOP cycles (the EE's / 8)
        uint64_t carry = 0;
    };

    SoundSystem::SoundSystem() : m_impl(std::make_unique<Impl>()) {}
    SoundSystem::~SoundSystem() = default;

    void SoundSystem::reset()
    {
        m_impl->staging.reset();
        m_impl->sg2.reset();
        m_impl->started = false;
        m_impl->cycles = m_impl->carry = 0;
    }

    bool SoundSystem::driverImage(const uint8_t *image, size_t bytes)
    {
        if (!image || !detail::Sg2Driver::isDriverImage(std::span<const uint8_t>(image, bytes)))
            return false;
        m_impl->sg2.reset();
        m_impl->started = true;
        std::fprintf(stderr, "[snd] sg2iop_driver: the native driver\n");
        return true;
    }

    bool SoundSystem::driverStarted() const noexcept { return m_impl->started.load(std::memory_order_acquire); }

    bool SoundSystem::serve(const uint32_t *command, size_t words, uint8_t *reply)
    {
        if (!m_impl->started.load(std::memory_order_acquire))
            return false;
        if (reply)
            m_impl->sg2.serve(command, words, reply);
        return true;
    }

    void SoundSystem::advance(uint64_t eeCycles) noexcept
    {
        const uint64_t total = m_impl->carry + eeCycles;
        m_impl->carry = total % 8u;
        m_impl->cycles += total / 8u;
        if (m_impl->started.load(std::memory_order_relaxed))
            m_impl->sg2.mixer().advanceTo(m_impl->cycles);
    }

    size_t SoundSystem::readAudio(int16_t *destination, size_t frames) noexcept
    {
        return m_impl->started.load(std::memory_order_acquire) ? m_impl->sg2.mixer().readOutput(destination, frames) : 0u;
    }

    uint64_t SoundSystem::clock() const noexcept { return m_impl->cycles; }

    uint32_t SoundSystem::allocate(uint32_t size, uint32_t alignment) { return m_impl->staging.allocate(size, alignment); }
    bool SoundSystem::free(uint32_t address) { return m_impl->staging.freeAllocation(address); }
    bool SoundSystem::read(uint32_t address, void *destination, size_t size) const { return m_impl->staging.readRam(address, destination, size); }
    bool SoundSystem::write(uint32_t address, const void *source, size_t size) { return m_impl->staging.writeRam(address, source, size); }
    bool SoundSystem::zero(uint32_t address, size_t size) { return m_impl->staging.zeroRam(address, size); }
    bool SoundSystem::inRange(uint32_t address, size_t size) const { return m_impl->staging.inRange(address, size); }
    const uint8_t *SoundSystem::span(uint32_t address, size_t &available) const { return m_impl->staging.span(address, available); }
}
