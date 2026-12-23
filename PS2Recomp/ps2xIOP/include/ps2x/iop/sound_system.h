#pragma once

// Round RT2 (docs/rt2_runtime.md): the Vita's sound with no IOP in front of it.
//
// The game's sound engine is host code since round PS1 (game/overrides/sound_*.cpp) and calls the sound driver directly
// (round N2: no SIF RPC for its commands). What still went through the IOP's shape was the driver's home: the IOP library's
// subsystem (module records, RPC routes and services, the 2 MB of IOP RAM) held it and clocked it. Here the driver, its mixer
// and the blocks where the game's sound data waits (SoundStaging) are one host object the runtime calls directly:
//  - the driver starts when the game hands over SG2IOPM1.IRX's image (as the IOP loader did: no IOP code runs, the image
//    only says which driver it is);
//  - serve: one sound tick's commands, the 400-byte answer;
//  - advance: the mixer's clock (the EE's cycles / 8, the IOP's clock the game's timing was made for);
//  - readAudio: the audio thread's samples;
//  - allocate / free / read / write: the game's sound blocks (sample banks on their way to the sound memory, the music
//    streams' rings), numbered as the IOP's heap numbered them.
// The Mac build keeps the IOP library (iop_subsystem.h) and its emulator.

#include <cstddef>
#include <cstdint>
#include <memory>

namespace ps2x::iop
{
    class SoundSystem
    {
    public:
        SoundSystem();
        ~SoundSystem();
        SoundSystem(const SoundSystem &) = delete;
        SoundSystem &operator=(const SoundSystem &) = delete;

        void reset();

        // The game handed a module's image over (sceSifLoadModuleBuffer): true if it is the sound driver's
        // ("sg2iop_driver"), which then starts.
        bool driverImage(const uint8_t *image, size_t bytes);
        [[nodiscard]] bool driverStarted() const noexcept;
        // One sound tick: the commands (4 words each) applied in order, the 400-byte answer in reply. False before the
        // driver started (the caller's commands wait).
        bool serve(const uint32_t *command, size_t words, uint8_t *reply);
        void advance(uint64_t eeCycles) noexcept;
        size_t readAudio(int16_t *destination, size_t frames) noexcept;
        [[nodiscard]] uint64_t clock() const noexcept; // the mixer's clock (IOP cycles)

        [[nodiscard]] uint32_t allocate(uint32_t size, uint32_t alignment);
        bool free(uint32_t address);
        bool read(uint32_t address, void *destination, size_t size) const;
        bool write(uint32_t address, const void *source, size_t size);
        bool zero(uint32_t address, size_t size);
        [[nodiscard]] bool inRange(uint32_t address, size_t size) const;
        // The bytes from address to the end of the block that holds it (an image handed over; their count in available).
        [[nodiscard]] const uint8_t *span(uint32_t address, size_t &available) const;

    private:
        struct Impl;
        std::unique_ptr<Impl> m_impl;
    };
}
