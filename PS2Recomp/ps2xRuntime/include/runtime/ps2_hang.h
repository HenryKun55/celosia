#pragma once
// Round HW1 (docs/decomp_hw1.md): the Vita's hang watchdog (src/lib/ps2_vita_hang.cpp). The game froze twice on the console with
// every log line stopped and no core dump: a thread of its own (priority 64, static buffers, no malloc, no stdio, no lock shared
// with the game) looks 4 times a second whether game frames still come and, after 6 / 12 / 30 s without one, writes what every
// thread of the process is doing to ur0:data/celosia_hang.txt and ux0:data/celosia/hang.txt, and a few lines over the picture.
//
// Here: the marks the threads leave on their way (two relaxed stores each, no clock read: the watchdog's own polls date them).
// SOTC_HW1=0 turns the watchdog off (the marks stay: nothing reads them).
#include <atomic>
#include <cstdint>
#include <mutex>

namespace ps2_hang
{
    enum Who : int
    {
        kGame = 0,
        kRender,
        kHook,  // the hook worker
        kDt1,   // the model records' worker
        kLane,  // the model state lane
        kBuild, // the mesh / texture builds
        kTex,   // the texture offload
        kAhead,   // the disc read-ahead for the IOP side
        kEeAhead, // the one for the EE side
        kReader,  // the streamed reads' own reader
        kDma,
        kLog,      // the log ring's writer
        kFrameLog, // the frame log's formatter
        kMain,
        kAudio,
        kDisplay, // vitaGL's display callback (the display queue's thread)
        kParticles, // round PS1's thread beside the game's
        kWhos
    };
#if defined(__vita__)
    struct Mark
    {
        std::atomic<const char *> site{nullptr};
        std::atomic<uint32_t> n{0u};   // marks so far (the watchdog sees a thread pass, or not)
        std::atomic<int> tid{0};       // iam()
        std::atomic<uint32_t> self{0}; // the thread's pthread_t (a std::recursive_mutex's owner)
        uint8_t pad[48];               // a cache line each: the threads run on different cores
    };
    static_assert(sizeof(Mark) == 64);
    inline Mark g_marks[kWhos];
    inline void mark(Who who, const char *site)
    {
        Mark &m = g_marks[who];
        m.site.store(site, std::memory_order_relaxed);
        m.n.store(m.n.load(std::memory_order_relaxed) + 1u, std::memory_order_relaxed);
    }
    void iam(Who who);                                   // the calling thread is `who` (once, at its start)
    void noteMutex(const char *name, std::mutex *mutex); // a lock the report names (state, who waits on it); kept for good
    void noteMutex(const char *name, std::recursive_mutex *mutex);
    // The log ring's state for the report, read without its lock (native_renderer.cpp).
    struct LogView
    {
        const char *data;
        size_t used;
        unsigned long long dropped;
    };
    void noteLogRing(LogView (*view)());
    void start(); // the watchdog's threads (main thread, at boot)
    // SOTC_HW1_TEST=<what>:<frame> (debug): the calling thread stops here for good when its turn has come.
    extern std::atomic<int> g_test;
    void testStop(Who who);
    inline void test(Who who)
    {
        if (__builtin_expect(g_test.load(std::memory_order_relaxed) != 0, 0))
            testStop(who);
    }
#else
    inline void mark(Who, const char *) {}
    inline void iam(Who) {}
    inline void noteMutex(const char *, std::mutex *) {}
    inline void noteMutex(const char *, std::recursive_mutex *) {}
    inline void test(Who) {}
#endif
}
