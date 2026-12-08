#pragma once

// Round HX1 (docs/decomp_hx1.md): the census of the emulated PS2 hardware and OS layers that still run at run time.
// SOTC_HX1_CENSUS=1 (debug, off by default): every [stats] window (5 s) prints one [hx1] line with the counts and host
// time of each layer per game frame. Off, each site pays one test of a plain bool.

#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdlib>

namespace hx1
{
    inline const bool g_on = []
    {
        const char *e = std::getenv("SOTC_HX1_CENSUS");
        return e && std::atoi(e) != 0;
    }();

    inline uint64_t us()
    {
        return static_cast<uint64_t>(
            std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
    }

    enum Layer : int
    {
        kSyscall = 0, // EE kernel syscalls (numeric dispatch)
        kIntc,        // interrupt handlers / callbacks run (guest code included)
        kRpc,         // SIF RPC calls
        kMmioRead,    // hardware register reads (0x1000xxxx, 0x1200xxxx)
        kMmioWrite,   // hardware register writes
        kDmaKick,     // a DMA channel started (synchronous part of the write)
        kGifPacket,   // GIF packets through the GS frontend
        kGsImage,     // GS image transfers (host -> local memory)
        kGsRead,      // GS local memory -> host transfers
        kVu0Micro,    // VU0 microprograms (VCALLMS) interpreted
        kCdRead,      // disc reads asked by the game
        kGuestHeap,   // the game's heap (guest malloc / free)
        kPresent,     // GS presentation requests queued (per VBlank)
        kLayers
    };
    inline const char *const kNames[kLayers] = {"sys", "intc", "rpc", "mmioR", "mmioW", "dma", "gif", "gsimg", "gsread", "vu0", "cd", "heap", "present"};
    inline std::atomic<uint64_t> g_n[kLayers]{}, g_us[kLayers]{};
    inline std::atomic<uint64_t> g_bytes[kLayers]{};
    inline std::atomic<uint64_t> g_sys[512]{};    // by syscall id (negative ids at 256 + -id)
    inline std::atomic<uint64_t> g_intc[2][16]{}; // INTC / DMAC causes dispatched
    inline std::atomic<uint64_t> g_kind[8]{};     // invocations run, by GuestInvocationKind
    inline std::atomic<uint64_t> g_mmio[2][32]{}; // by block: 0x1000x000 (x = 0..15), 0x12000000 + y (16 + y)
    inline std::atomic<uint64_t> g_gsEvent[4]{};  // GS events reaching the GS from the DMA walks: SIGNAL, FINISH, LABEL, other
    inline std::atomic<uint64_t> g_dma[64]{};     // channel kicks by (address >> 10) & 63: 0x1000x000 / x400 / x800

    inline void add(Layer l, uint64_t t0, uint64_t bytes = 0)
    {
        g_n[l].fetch_add(1, std::memory_order_relaxed);
        g_us[l].fetch_add(us() - t0, std::memory_order_relaxed);
        if (bytes)
            g_bytes[l].fetch_add(bytes, std::memory_order_relaxed);
    }
    inline void count(Layer l, uint64_t bytes = 0)
    {
        g_n[l].fetch_add(1, std::memory_order_relaxed);
        if (bytes)
            g_bytes[l].fetch_add(bytes, std::memory_order_relaxed);
    }
    inline int sysIndex(uint32_t id)
    {
        const int32_t s = static_cast<int32_t>(id);
        return s < 0 ? 256 + ((-s) & 0xFF) : (s & 0xFF);
    }
    inline void mmio(uint32_t address, bool write)
    {
        int b = -1;
        if ((address & 0xFFFF0000u) == 0x10000000u)
            b = static_cast<int>((address >> 12) & 0xFu);
        else if ((address & 0xFFFF0000u) == 0x12000000u)
            b = 16 + static_cast<int>((address >> 12) & 0xFu);
        if (b >= 0)
        {
            g_mmio[write ? 1 : 0][b].fetch_add(1, std::memory_order_relaxed);
            g_n[write ? kMmioWrite : kMmioRead].fetch_add(1, std::memory_order_relaxed);
        }
    }

    // Brackets a site: no clock read unless the census is on. With `switches` (EeCoStats::switches): a call during which
    // the guest thread gave its turn away (a wait) is counted in g_blocked, not timed (the time was other threads').
    inline std::atomic<uint64_t> g_blocked[kLayers]{};
    struct Time
    {
        Layer l;
        uint64_t t0;
        uint64_t bytes = 0;
        const uint64_t *switches = nullptr;
        uint64_t s0 = 0;
        explicit Time(Layer layer, const uint64_t *sw = nullptr) : l(layer), t0(g_on ? us() : 0), switches(sw), s0(sw && g_on ? *sw : 0) {}
        ~Time()
        {
            if (!g_on || l >= kLayers)
                return;
            if (switches && *switches != s0)
            {
                g_n[l].fetch_add(1, std::memory_order_relaxed);
                g_blocked[l].fetch_add(1, std::memory_order_relaxed);
                return;
            }
            add(l, t0, bytes);
        }
        Time(const Time &) = delete;
        Time &operator=(const Time &) = delete;
    };

    // Host threads of the emulated hardware: busy microseconds (wall time minus waits) by name.
    enum HostThread : int
    {
        kThGsRaster = 0,
        kThGif,
        kThDmaWalk,
        kThVu1,
        kThSpu2,
        kThDisc,
        kThCard,
        kThreads
    };
    inline const char *const kThreadNames[kThreads] = {"gsraster", "gif", "dmawalk", "vu1", "spu2", "disc", "card"};
    inline std::atomic<uint64_t> g_threadUs[kThreads]{};
    inline std::atomic<uint64_t> g_renderGlWaitUs{0}, g_renderGlWaits{0}, g_renderGlWaitMaxUs{0}; // the render thread waiting for the GL lock
    inline void busy(HostThread t, uint64_t t0)
    {
        if (g_on)
            g_threadUs[t].fetch_add(us() - t0, std::memory_order_relaxed);
    }

    struct Busy
    {
        HostThread t;
        uint64_t t0;
        explicit Busy(HostThread th) : t(th), t0(g_on ? us() : 0) {}
        ~Busy() { busy(t, t0); }
        Busy(const Busy &) = delete;
        Busy &operator=(const Busy &) = delete;
    };

    // One [hx1] line: the window's counts per game frame (frames = game frames in the window). ps2_runtime.cpp.
    void report(uint64_t frames, double seconds);
}
