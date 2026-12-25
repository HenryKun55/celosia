#pragma once
// Round CR3 (docs/cr3_flight.md): the flight recorder. The m7 build stopped on the console at an area load and left nothing to
// say where: err.txt just stopped, the core dump was a 7 680-byte .tmp. This keeps the last coarse events of the session in two
// fixed rings in host memory (no lock: one atomic add per event, then plain stores; nothing allocated) and gets them out:
//   - ux0:data/celosia/flight.txt, a file of fixed size whose lines sit at fixed places (one line per ring slot), written by the
//     log ring's writer thread every 50 ms with the events that came since (the watchdog's thread does it when that writer is
//     quiet for a second). What the process wrote is the kernel's from then on: whatever ends the process (a crash, a kill, a
//     hang the player leaves), the file holds the events up to ~50 ms before it. The two files of the sessions before are kept
//     as flight.1.txt / flight.2.txt.
//   - On the console with kubridge loaded (the plugin many Vita ports need), a data / prefetch abort first runs a handler of ours
//     (ps2_vita_flight.cpp) that writes the registers, the code addresses on the stack and the last events to
//     ux0:data/celosia/crash.txt, then lets the system's own crash path (core dump, error) go on.
// Events are coarse: area (ground) loads, stage loads, disc reader calls / parks / jumps, heap passes and the merge's memmove arm,
// GPU targets made, vitaGL pool high-water marks and spills, out-of-memory, the frame count every 60 frames.
// SOTC_CR3=0 (env.txt): no file and no handler (the rings are still written; nothing reads them).
#include <atomic>
#include <cstdint>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#else
#include <chrono>
#include <functional>
#include <thread>
#endif

namespace flight
{
    enum Ev : uint16_t
    {
        kNone = 0,
        kStart,       // a: flight version
        kFrame,       // every 60 frames: a frame, b ms over the last 60 frames
        kGroundStart, // a ground piece started loading: a pieces loading, b variation
        kGroundEnd,   // no ground piece loading any more: a frames, b ms it took, c variation
        kStageLoad,   // the object manager loads a stage: a stage number
        kHeapPassStart, // a heap pass's first merge: a the first block it moves into
        kHeapPass,    // a heap pass that moved blocks, at its end: a blocks walked, b moved, c memmove-arm merges
        kHeapMemmove, // the merge's memmove arm (a block not 16-aligned moved): a to block, b from block, c bytes
        kGpuTarget,   // a render target made: a width, b height, c depth (1) | GXM render targets alive << 8
        kGpuHalf,     // the particles' half-size target's depth texture (gp2): a width, b height
        kVglHigh,     // vitaGL's main-RAM pool above its high-water mark: a used KB, b total KB, c CDRAM used KB
        kVglSpill,    // vitaGL put GPU objects in the newlib heap: a objects, b KB now, c KB in all
        kMem,         // every 5 s: a heap used KB, b heap arena KB, c system free user KB
        kOom,         // operator new found no room: a size, b caller
        kGuestAllocFail, // the game's main heap refused an allocation: a fails so far, b size, c heap
        kTerminate,   // std::terminate
        kAbort,       // abort()
        kException,   // the exception handler ran: a pc, b far, c type
        kCrashTest,   // SOTC_CR3_CRASH: a kind
        kHang,        // the watchdog's report: a seconds without a frame
        kResume,      // back from a suspend
        kDiscOpen,    // a size KB
        kDiscStart,   // the stream starts at a piece: a piece
        kDiscRead,    // a reader call ended: a first piece, b pieces, c microseconds
        kDiscPark,    // a guest thread parked: a piece, b state before (0 none 1 asked 2 being read), c guest thread
        kDiscWake,    // it went on: a piece, b microseconds parked
        kDiscJump,    // the stream jumped: a piece, b read-ahead before
        kNbLost,      // round M10: a native's slot call did not come back (nb_rt.cpp nb::slotcall::lost): a target, b ra, c pc
        kNbBadEntry,  // round M10: a native entered inside its function (nb_rt.cpp nb::badEntry): a address, b ra, c pc
        kPlaceBad,    // round FX1: a watched place became non-finite or |v| > 1e20 (stage_manager.cpp watchPlaces): a what, b object, c x's bits
        kPlaceGood,   // round FX1: it is a place again: a what, b object, c x's bits
        kSubThreadStop, // round M2: a sub-thread stop (decomp_subthread.cpp host::stop, then the abort): a, b its numbers, c the running object
        kEvents
    };
    // One event: 32 bytes. seq is the event's number + 1, stored last (0 while it is being written).
    struct Event
    {
        std::atomic<uint32_t> seq;
        uint32_t ms;    // since the process started
        uint32_t tid;   // the host thread
        uint32_t frame; // the game frame then
        uint16_t type, spare;
        uint32_t a, b, c;
    };
    static_assert(sizeof(Event) == 32, "flight event size");
    template <unsigned N>
    struct Ring
    {
        static constexpr unsigned kSlots = N, kMask = N - 1u;
        static_assert((N & (N - 1u)) == 0u, "slots: a power of two");
        std::atomic<uint32_t> next{0}; // events so far
        uint32_t pad[15];
        Event ev[N];
    };
    // What is true now (single stores by their owners, read by the file's writer).
    struct State
    {
        std::atomic<uint32_t> frame{0}, groundLoading{0}, groundSinceFrame{0}, variation{0}, stage{0};
        std::atomic<uint32_t> heapUsedKb{0}, heapArenaKb{0}, sysFreeKb{0}, ooms{0}, guestAllocFails{0};
        std::atomic<uint32_t> vglRamKb{0}, vglRamTotalKb{0}, vglRamHighKb{0}, vglVramKb{0}, vglVramTotalKb{0}, vglSpills{0}, vglSpillKb{0};
        std::atomic<uint32_t> targets{0}, lastTargetW{0}, lastTargetH{0}, rtAlive{0};
        std::atomic<uint32_t> heapPasses{0}, mergesAligned{0}, mergesMemmove{0};
        std::atomic<uint32_t> discCalls{0}, discParks{0}, discWaiters{0}, discParkedNow{0};
    };
    struct Block
    {
        char magic[32];
        State state;
        Ring<512> main;
        Ring<256> disc;
    };
    // In .bss / .data under one recognisable name (a reader of a memory dump finds it by its magic).
    inline Block g_block{{'C', 'E', 'L', 'O', 'S', 'I', 'A', ' ', 'F', 'L', 'I', 'G', 'H', 'T', ' ', 'R', 'E', 'C', 'O', 'R', 'D', 'E', 'R', ' ', 'v', '1'}, {}, {}, {}};
    inline State &state() { return g_block.state; }

    // Microseconds since the process started (the Vita's process clock; on the Mac since the first call).
    inline uint64_t nowUs()
    {
#if defined(__vita__)
        return sceKernelGetProcessTimeWide();
#else
        static const auto t0 = std::chrono::steady_clock::now();
        return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now() - t0).count());
#endif
    }
    inline uint32_t threadTag()
    {
#if defined(__vita__)
        return static_cast<uint32_t>(sceKernelGetThreadId());
#else
        return static_cast<uint32_t>(std::hash<std::thread::id>{}(std::this_thread::get_id()));
#endif
    }
    template <unsigned N>
    inline void put(Ring<N> &r, Ev e, uint32_t a, uint32_t b, uint32_t c)
    {
        const uint32_t i = r.next.fetch_add(1u, std::memory_order_relaxed);
        Event &x = r.ev[i & Ring<N>::kMask];
        x.seq.store(0u, std::memory_order_relaxed);
        std::atomic_thread_fence(std::memory_order_release);
        x.ms = static_cast<uint32_t>(nowUs() / 1000u);
        x.tid = threadTag();
        x.frame = g_block.state.frame.load(std::memory_order_relaxed);
        x.type = static_cast<uint16_t>(e);
        x.spare = 0;
        x.a = a;
        x.b = b;
        x.c = c;
        x.seq.store(i + 1u, std::memory_order_release);
    }
    inline void rec(Ev e, uint32_t a = 0, uint32_t b = 0, uint32_t c = 0) { put(g_block.main, e, a, b, c); }
    inline void disc(Ev e, uint32_t a = 0, uint32_t b = 0, uint32_t c = 0) { put(g_block.disc, e, a, b, c); }

    // The game thread, once a frame (sotc_native.cpp endFrame).
    inline void frame(uint64_t f)
    {
        State &s = g_block.state;
        s.frame.store(static_cast<uint32_t>(f), std::memory_order_relaxed);
        static uint64_t lastUs = 0;
        if (f % 60u == 0u)
        {
            const uint64_t now = nowUs();
            rec(kFrame, static_cast<uint32_t>(f), lastUs ? static_cast<uint32_t>((now - lastUs) / 1000u) : 0u);
            lastUs = now;
        }
    }
    // The ground's loading state, from the frame hook (stage_manager.cpp): pieces loading now, the stage variation.
    inline void ground(uint32_t loading, uint32_t variation)
    {
        State &s = g_block.state;
        static uint64_t sinceUs = 0;
        const uint32_t was = s.groundLoading.load(std::memory_order_relaxed);
        if (loading && !was)
        {
            sinceUs = nowUs();
            s.groundSinceFrame.store(s.frame.load(std::memory_order_relaxed), std::memory_order_relaxed);
            rec(kGroundStart, loading, variation);
        }
        else if (!loading && was)
            rec(kGroundEnd, s.frame.load(std::memory_order_relaxed) - s.groundSinceFrame.load(std::memory_order_relaxed),
                static_cast<uint32_t>((nowUs() - sinceUs) / 1000u), variation);
        s.groundLoading.store(loading, std::memory_order_relaxed);
        s.variation.store(variation, std::memory_order_relaxed);
    }
    // vitaGL's pools (raylib_vita.cpp, once a second): a high-water event when the main-RAM pool grows 256 KB past its mark.
    inline void vglPools(uint32_t ramKb, uint32_t ramTotalKb, uint32_t vramKb, uint32_t vramTotalKb, uint32_t spills, uint32_t spillKb, uint32_t spillAllKb)
    {
        State &s = g_block.state;
        s.vglRamKb.store(ramKb, std::memory_order_relaxed);
        s.vglRamTotalKb.store(ramTotalKb, std::memory_order_relaxed);
        s.vglVramKb.store(vramKb, std::memory_order_relaxed);
        s.vglVramTotalKb.store(vramTotalKb, std::memory_order_relaxed);
        if (ramKb >= s.vglRamHighKb.load(std::memory_order_relaxed) + 256u)
        {
            s.vglRamHighKb.store(ramKb, std::memory_order_relaxed);
            rec(kVglHigh, ramKb, ramTotalKb, vramKb);
        }
        if (spills != s.vglSpills.load(std::memory_order_relaxed))
        {
            s.vglSpills.store(spills, std::memory_order_relaxed);
            s.vglSpillKb.store(spillKb, std::memory_order_relaxed);
            rec(kVglSpill, spills, spillKb, spillAllKb);
        }
    }

#if defined(__vita__)
    void start();                                                 // main(): the files, the handlers (ps2_vita_flight.cpp)
    void flush();                                                 // the log ring's writer, every 50 ms: the new events to the file
    void flushIfQuiet();                                          // the watchdog, 4 times a second: the same when nobody did for 1 s
    void fatal(Ev e, uint32_t a = 0, uint32_t b = 0, uint32_t c = 0); // the event, then the whole file written at once
    void crashTest(uint64_t frame);                               // SOTC_CR3_CRASH (debug): from frame()'s caller
#else
    inline void start() {}
    inline void flush() {}
    inline void flushIfQuiet() {}
    inline void fatal(Ev e, uint32_t a = 0, uint32_t b = 0, uint32_t c = 0) { rec(e, a, b, c); }
    inline void crashTest(uint64_t) {}
#endif
}
