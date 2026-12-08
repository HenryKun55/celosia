// Round HX1 (docs/decomp_hx1.md): the IOP side of the Vita build. No IOP processor, kernel, module loader, IRX imports,
// emulated RPC servers or SPU2 core: on the Vita no IOP code ever runs (the IRXs are only recorded as loaded, since round
// N5's native boot), and the sound is round N2 / PS1's native SG2 driver and mixer. What is left is host data: the 2 MB the
// game's SIF transfers and allocations address (the sound driver stages its samples there), the module records, the native
// sound driver and its mixer, whose clock is the EE clock / 8 (the IOP's).
//
// The Mac build keeps iop_emulator.cpp (the IOP emulator, a reference for other games); this file implements the same
// IopEmulator interface for the Vita.

#include "emulator/iop_emulator.h"

#include "emulator/core/iop_memory.h"
#include "emulator/services/iop_sg2.h"

#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <map>
#include <string>
#include <vector>

namespace ps2x::iop::detail
{
    namespace
    {
        constexpr uint64_t kMaxImageSize = 64u * 1024u * 1024u; // (as the IOP loader read them)

        // The IRX's bytes up to its sections' and segments' ends, read from EE memory (sceSifLoadModuleBuffer with an EE
        // buffer): only to tell the SG2 driver's image from the others.
        bool readElfFromGuest(IopHost &host, uint32_t address, std::vector<uint8_t> &bytes)
        {
            uint8_t header[0x34];
            if (!host.readGuest(address, header, sizeof(header)) || std::memcmp(header, "\x7f" "ELF", 4) != 0 || header[4] != 1 || header[5] != 1)
                return false;
            auto u16 = [](const uint8_t *p)
            {
                uint16_t v;
                std::memcpy(&v, p, 2);
                return v;
            };
            auto u32 = [](const uint8_t *p)
            {
                uint32_t v;
                std::memcpy(&v, p, 4);
                return v;
            };
            const uint32_t phoff = u32(header + 0x1C), shoff = u32(header + 0x20);
            const uint16_t phentsize = u16(header + 0x2A), phnum = u16(header + 0x2C), shentsize = u16(header + 0x2E), shnum = u16(header + 0x30);
            uint64_t required = sizeof(header);
            required = std::max<uint64_t>(required, uint64_t{phoff} + uint64_t{phentsize} * phnum);
            required = std::max<uint64_t>(required, uint64_t{shoff} + uint64_t{shentsize} * shnum);
            if (required > kMaxImageSize)
                return false;
            bytes.resize(static_cast<size_t>(required));
            if (!host.readGuest(address, bytes.data(), bytes.size()))
                return false;
            if (shnum != 0u && shentsize >= 40u)
                for (uint16_t i = 0; i < shnum; ++i)
                {
                    const uint8_t *s = bytes.data() + shoff + size_t{i} * shentsize;
                    if (u32(s + 4) != 8u) // SHT_NOBITS
                        required = std::max<uint64_t>(required, uint64_t{u32(s + 16)} + u32(s + 20));
                }
            if (phnum != 0u && phentsize >= 32u)
                for (uint16_t i = 0; i < phnum; ++i)
                {
                    const uint8_t *p = bytes.data() + phoff + size_t{i} * phentsize;
                    required = std::max<uint64_t>(required, uint64_t{u32(p + 4)} + u32(p + 16));
                }
            if (required > kMaxImageSize)
                return false;
            bytes.resize(static_cast<size_t>(required));
            return host.readGuest(address, bytes.data(), bytes.size());
        }
    }

    class IopEmulator::Impl
    {
    public:
        explicit Impl(IopHost &hostRef) : host(hostRef) { reset(); }

        void reset()
        {
            memory.reset();
            sg2.reset();
            sg2Loaded = false;
            modules.clear();
            nextModuleId = 1;
            totalCycles = 0;
            eeCycleCarry = 0;
        }

        ModuleLoadResult record(std::string path)
        {
            const int id = static_cast<int>(nextModuleId++);
            modules[id] = std::move(path);
            return {true, id, 0};
        }

        IopHost &host;
        IopMemory memory;
        Sg2Driver sg2{host, memory};
        std::atomic<bool> sg2Loaded{false}; // the native driver stands in for SG2IOPM1.IRX
        std::map<int, std::string> modules;
        uint32_t nextModuleId = 1;
        uint64_t totalCycles = 0;
        uint64_t eeCycleCarry = 0;
    };

    IopEmulator::IopEmulator(IopHost &host) : m_impl(std::make_unique<Impl>(host)) {}
    IopEmulator::~IopEmulator() = default;

    void IopEmulator::reset() { m_impl->reset(); }

    ModuleLoadResult IopEmulator::loadModule(std::string_view path, const void *, uint32_t)
    {
        // As the IOP loader with no IOP code to run: a module whose file reads counts as loaded and resident.
        const std::string translated = m_impl->host.translateGuestPath(path);
        const uint64_t handle = m_impl->host.openHostFile(translated.empty() ? path : std::string_view(translated));
        if (handle == 0u)
        {
            m_impl->host.log(LogLevel::Warning, std::string("[IOP] failed to open IRX '") + std::string(path) + "'");
            return {true, -1, -1};
        }
        uint64_t size = 0u;
        const bool sized = m_impl->host.hostFileSize(handle, size) && size != 0u && size <= kMaxImageSize;
        m_impl->host.closeHostFile(handle);
        if (!sized)
            return {true, -1, -1};
        return m_impl->record(std::string(path));
    }

    ModuleLoadResult IopEmulator::loadModuleBuffer(uint32_t guestAddress, const void *, uint32_t)
    {
        // sceSifLoadModuleBuffer takes an IOP address (the IRX sent there first); else an EE buffer.
        std::vector<uint8_t> image;
        const uint32_t physical = IopMemory::physicalAddress(guestAddress);
        uint8_t magic[4]{};
        if (physical < IopMemory::RamSize && m_impl->memory.readRam(guestAddress, magic, sizeof(magic)) && std::memcmp(magic, "\x7f" "ELF", 4) == 0)
        {
            image.resize(IopMemory::RamSize - physical);
            if (!m_impl->memory.readRam(guestAddress, image.data(), image.size()))
                return {true, -1, -1};
        }
        else if (!readElfFromGuest(m_impl->host, guestAddress, image))
            return {true, -1, -1};
        if (Sg2Driver::isDriverImage(image))
        {
            m_impl->sg2.reset();
            m_impl->sg2Loaded = true;
            std::cerr << "[IOP] sg2iop_driver: the native driver" << std::endl;
            return {true, static_cast<int32_t>(m_impl->nextModuleId++), 0};
        }
        char tag[32];
        std::snprintf(tag, sizeof(tag), "buffer@0x%x", guestAddress);
        return m_impl->record(tag);
    }

    bool IopEmulator::stopModule(int32_t moduleId, int32_t *result)
    {
        if (m_impl->modules.erase(moduleId) == 0u)
            return false;
        if (result)
            *result = 0;
        return true;
    }

    void IopEmulator::runEeCycles(uint64_t eeCycles) noexcept
    {
        // The IOP's clock (EE / 8) drives the native mixer.
        const uint64_t total = m_impl->eeCycleCarry + eeCycles;
        m_impl->eeCycleCarry = total % 8u;
        m_impl->totalCycles += total / 8u;
        if (m_impl->sg2Loaded.load(std::memory_order_relaxed))
            m_impl->sg2.mixer().advanceTo(m_impl->totalCycles);
    }

    size_t IopEmulator::readAudio(int16_t *destination, size_t frames) noexcept
    {
        if (m_impl->sg2Loaded.load(std::memory_order_acquire))
            return m_impl->sg2.mixer().readOutput(destination, frames);
        return 0u;
    }

    RpcResult IopEmulator::handleRpc(const RpcRequest &request)
    {
        if (m_impl->sg2Loaded && request.sid == Sg2Driver::Sid)
            return m_impl->sg2.handleRpc(request);
        return RpcResult{};
    }

    bool IopEmulator::sg2Serve(const uint32_t *command, size_t words, uint8_t *reply)
    {
        if (!m_impl->sg2Loaded.load(std::memory_order_acquire))
            return false;
        if (!reply)
            return true; // (asked whether it is loaded)
        m_impl->sg2.serve(command, words, reply);
        return true;
    }

    void IopEmulator::haltCpu() noexcept {} // (there is no IOP processor)

    bool IopEmulator::servesNatively(uint32_t sid) const noexcept { return m_impl->sg2Loaded && sid == Sg2Driver::Sid; }
    bool IopEmulator::hasRpcServer(uint32_t sid) const noexcept { return m_impl->sg2Loaded && sid == Sg2Driver::Sid; }
    void IopEmulator::onSifTransfer(const SifTransfer &) {} // (the EE side's SIF transport moves the bytes)

    uint32_t IopEmulator::allocateMemory(uint32_t size, uint32_t alignment) { return m_impl->memory.allocate(size, alignment); }
    bool IopEmulator::freeMemory(uint32_t address) { return m_impl->memory.freeAllocation(address); }

    bool IopEmulator::readMemory(uint32_t address, void *destination, size_t size) const
    {
        return isMemoryRange(address, size) && m_impl->memory.readRam(address, destination, size);
    }
    bool IopEmulator::writeMemory(uint32_t address, const void *source, size_t size)
    {
        return isMemoryRange(address, size) && m_impl->memory.writeRam(address, source, size);
    }
    bool IopEmulator::zeroMemory(uint32_t address, size_t size)
    {
        return isMemoryRange(address, size) && m_impl->memory.zeroRam(address, size);
    }
    bool IopEmulator::isMemoryRange(uint32_t address, size_t size) const
    {
        const bool physicalSegment = address < IopMemory::RamSize;
        const bool cachedSegment = address >= 0x80000000u && address < 0x80200000u;
        const bool uncachedSegment = address >= 0xA0000000u && address < 0xA0200000u;
        if (!physicalSegment && !cachedSegment && !uncachedSegment)
            return false;
        const uint32_t physical = IopMemory::physicalAddress(address);
        return physical <= IopMemory::RamSize && size <= IopMemory::RamSize - physical;
    }

    uint64_t IopEmulator::cycles() const noexcept { return m_impl->totalCycles; }
    uint64_t IopEmulator::instructions() const noexcept { return 0u; }
    uint32_t IopEmulator::loadedModuleCount() const noexcept { return static_cast<uint32_t>(m_impl->modules.size()); }
    uint32_t IopEmulator::threadCount() const noexcept { return 0u; }
    uint32_t IopEmulator::rpcServerCount() const noexcept { return m_impl->sg2Loaded ? 1u : 0u; }
}
