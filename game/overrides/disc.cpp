// Round LD1: the disc layer of the game as a host file reader (disc.h; docs/decomp_ld1.md). It replaces iosCdSt* / iosIopRead
// and, under them, sceCdRead / sceCdReadIOPm / sceCdSync, the CD emulation's two worker threads and their read-aheads.
//
// A read that is not there yet parks the guest thread that asked (the game's loader thread); every other guest thread goes
// on. Nothing here waits for the game, and the game's frame never waits for this.
#include "disc.h"
#include "lift_decls.h"
#include "sotc_decomp.h"

#include "ps2_runtime.h"
#include "runtime/ee_scheduler.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_diag.h"
#include "runtime/flight.h"
#include "runtime/ps2_hang.h"
#include "runtime/ps2_resume.h"
#include "runtime/ps2_stats.h"

#include <algorithm>
#include <array>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <string>
#include <thread>
#include <vector>
#if defined(__vita__)
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/threadmgr.h>
#else
#include <fstream>
#endif

namespace disc
{
    namespace
    {
        // Round LD4: two pools of 64 KB pieces in one block, read straight into (no copy):
        // - the stream's ring (iosCdSt*: the game's loader thread): piece n lives in slot n % kStreamSlots, so pieces that follow
        //   each other in the file follow each other in memory and are read in one call (up to kRun);
        // - the other reads' (readAt: the sound streams), least recently used.
        // The stream's read-ahead grows while the game reads straight on (1, 2, 4 pieces) and drops back to one piece after a
        // jump (startAt, a place past the window, a park for a piece not asked before); the queued pieces the jump left behind
        // are taken out of the queue unread. (l3 grew it to 16 pieces, 1 MB: Vita3K New Game read 96 MB, 39 MB of it never
        // used, 65 jumps, against the 74 MB of LD1's fixed 4 pieces: the game's straight runs are short, ~14 pieces a jump.)
        constexpr size_t kPiece = 64u * 1024u;
        constexpr unsigned kStreamSlots = 24;  // 1.5 MB (more than kAheadMax + 1: the window never meets itself in the ring)
        constexpr unsigned kOtherSlots = 8;    // 512 KB
        constexpr unsigned kSlots = kStreamSlots + kOtherSlots;
        constexpr unsigned kAheadMax = 4;      // 256 KB past the stream's place, while it reads straight on (LD1's fixed read-ahead)
        constexpr unsigned kRun = 8;           // pieces read in one call at most (512 KB)
        constexpr uint64_t kPerTick = 256u * 1024u; // bytes given to the game in one screen refresh: its loader thread goes before the game thread, which must get its turn
        constexpr uint32_t kWake = 0x4C445231u; // 'LDR1' (EeScheduler::waitExternal)
        constexpr uint64_t kNone = ~0ull;

        enum State : uint8_t
        {
            kEmpty,
            kAsked,   // in the queue
            kReading, // the loader has it
            kReady
        };
        struct Piece
        {
            uint64_t at = kNone; // the piece's number in the file
            uint64_t used = 0;
            uint32_t bytes = 0;  // valid ones (the file's end)
            State state = kEmpty;
            bool taken = false;  // the game took bytes from it
        };
        struct Waiter
        {
            uint64_t at, token; // a parked guest thread: the piece it waits for, its wake-up's token
        };
        std::mutex g_mutex;
        std::condition_variable g_work;
        std::array<Piece, kSlots> g_pieces;
        std::vector<uint8_t> g_arena;  // kSlots pieces
        std::vector<unsigned> g_queue; // slots, first first
        std::vector<Waiter> g_waiters;
        uint64_t g_clock = 0, g_size = 0, g_place = 0, g_token = 0;
        uint64_t g_streamAt = kNone; // the stream's piece last taken
        unsigned g_window = 1;       // its read-ahead, in pieces
        PS2Runtime *g_runtime = nullptr;
        std::string g_path;
        bool g_started = false;
        // [disc] lines
        uint64_t g_reads = 0, g_readBytes = 0, g_asked = 0, g_waits = 0, g_waitUs = 0, g_waitMax = 0, g_logAt = 0, g_calls = 0;
        uint64_t g_parkNew = 0, g_parkQueued = 0, g_parkReading = 0, g_parkGame = 0, g_parkLoader = 0, g_parkOther = 0;
        uint64_t g_unusedBytes = 0, g_dropped = 0, g_jumps = 0, g_waitersMax = 0, g_logged = 0;

        uint64_t nowUs()
        {
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
        }
        // The loader's own handle. A failed read (the console back from a pause) opens the file again, for as long as it takes:
        // only the thread that asked is waiting.
        size_t readFile(uint64_t offset, uint8_t *to, size_t bytes)
        {
#if defined(__vita__)
            static SceUID fd = -1;
            for (;;)
            {
                if (fd < 0 && (fd = sceIoOpen(g_path.c_str(), SCE_O_RDONLY, 0)) >= 0)
                    ps2_resume::addFd(fd);
                if (fd >= 0)
                {
                    const int n = ps2_resume::preadReopen(fd, g_path.c_str(), to, static_cast<SceSize>(bytes), static_cast<SceOff>(offset));
                    if (n >= 0)
                        return static_cast<size_t>(n);
                }
                sceKernelDelayThread(100000);
            }
#else
            std::ifstream f(g_path, std::ios::binary);
            f.seekg(static_cast<std::streamoff>(offset));
            f.read(reinterpret_cast<char *>(to), static_cast<std::streamsize>(bytes));
            return static_cast<size_t>(std::max<std::streamsize>(0, f.gcount()));
#endif
        }
        uint8_t *dataOf(unsigned slot) { return g_arena.data() + static_cast<size_t>(slot) * kPiece; }
        // Wakes every guest thread parked on piece `at` (g_mutex held).
        void wake(uint64_t at)
        {
            for (size_t w = 0; w < g_waiters.size();)
                if (g_waiters[w].at == at)
                {
                    if (g_runtime)
                        g_runtime->postEeEvent(EeEvent{EeEventType::ExternalWake, kWake, g_waiters[w].token});
                    g_waiters.erase(g_waiters.begin() + static_cast<std::ptrdiff_t>(w));
                }
                else
                    ++w;
        }
        // The [disc] line (g_mutex held): every 10 s while reading, and once 2 s after the reads stop (the totals).
        void logLine(uint64_t now)
        {
            g_logAt = now + 10000000u;
            g_logged = g_reads + g_waits;
            std::fprintf(stderr, "[disc] %llu pieces read (%llu KB) in %llu calls, %llu asked by the game, %llu parks (%.1f ms in all, longest %.1f; for a piece not asked before %llu, queued %llu, being read %llu; by the game thread %llu, the loader %llu, others %llu); read and never used %llu KB, %llu queued pieces dropped, %llu jumps, window %u, waiters at once %llu\n",
                         (unsigned long long)g_reads, (unsigned long long)(g_readBytes / 1024u), (unsigned long long)g_calls, (unsigned long long)g_asked,
                         (unsigned long long)g_waits, g_waitUs / 1000.0, g_waitMax / 1000.0, (unsigned long long)g_parkNew, (unsigned long long)g_parkQueued,
                         (unsigned long long)g_parkReading, (unsigned long long)g_parkGame, (unsigned long long)g_parkLoader, (unsigned long long)g_parkOther,
                         (unsigned long long)(g_unusedBytes / 1024u), (unsigned long long)g_dropped, (unsigned long long)g_jumps, g_window,
                         (unsigned long long)g_waitersMax);
        }
        void loop()
        {
            native_renderer::threads::place(native_renderer::threads::kLoader);
            ps2_hang::iam(ps2_hang::kReader); // round HW1's watchdog
            std::unique_lock lock(g_mutex);
            for (;;)
            {
                if (!g_work.wait_for(lock, std::chrono::seconds(2), [] { return !g_queue.empty(); }))
                {
                    if (g_reads + g_waits != g_logged)
                        logLine(nowUs()); // the reads stopped: their totals now, not at the next read
                    continue;
                }
                // The front piece and the queued ones right after it, in the file and in the pool: one call for all.
                const unsigned first = g_queue.front();
                g_queue.erase(g_queue.begin());
                const uint64_t at = g_pieces[first].at;
                const unsigned end = first < kStreamSlots ? kStreamSlots : kSlots;
                unsigned count = 1;
                while (count < kRun && first + count < end)
                {
                    const Piece &q = g_pieces[first + count];
                    if (q.state != kAsked || q.at != at + count)
                        break;
                    g_queue.erase(std::find(g_queue.begin(), g_queue.end(), first + count));
                    ++count;
                }
                for (unsigned k = 0; k < count; ++k)
                    g_pieces[first + k].state = kReading;
                uint8_t *const to = dataOf(first);
                lock.unlock();
                ps2_resume::testWait(); // (SOTC_TEST_SUSPEND)
                const uint64_t t0 = nowUs();
                const size_t got = readFile(at * kPiece, to, kPiece * count);
                static const int delayMs = ps2_diag::env("SOTC_LD1_CDDELAY") ? std::atoi(ps2_diag::env("SOTC_LD1_CDDELAY")) : 0; // (debug: slow reads)
                if (delayMs > 0)
                    std::this_thread::sleep_for(std::chrono::milliseconds(delayMs));
                const uint64_t t1 = nowUs();
                ps2_stats::cdReads.fetch_add(1u, std::memory_order_relaxed);
                ps2_stats::cdReadBytes.fetch_add(got, std::memory_order_relaxed);
                ps2_stats::cdReadUs.fetch_add(t1 - t0, std::memory_order_relaxed);
                flight::disc(flight::kDiscRead, static_cast<uint32_t>(at), count, static_cast<uint32_t>(t1 - t0)); // round CR3
                flight::state().discCalls.fetch_add(1u, std::memory_order_relaxed);
                lock.lock();
                ++g_calls;
                g_readBytes += got;
                for (unsigned k = 0; k < count; ++k)
                {
                    Piece &q = g_pieces[first + k];
                    const size_t from = static_cast<size_t>(k) * kPiece;
                    q.bytes = static_cast<uint32_t>(got > from ? std::min<size_t>(kPiece, got - from) : 0u);
                    q.state = kReady;
                    q.taken = false;
                    ++g_reads;
                    wake(q.at);
                }
                if (t1 >= g_logAt)
                    logLine(t1);
            }
        }
        Piece *find(uint64_t at)
        {
            for (Piece &p : g_pieces)
                if (p.state != kEmpty && p.at == at)
                    return &p;
            return nullptr;
        }
        // Empties a slot that is not being read (g_mutex held): out of the queue, or counted as read and never used.
        void drop(unsigned slot)
        {
            Piece &p = g_pieces[slot];
            if (p.state == kAsked)
            {
                g_queue.erase(std::find(g_queue.begin(), g_queue.end(), slot));
                ++g_dropped;
            }
            else if (p.state == kReady && !p.taken)
                g_unusedBytes += p.bytes;
            if (p.state == kAsked)
                wake(p.at); // a reader parked on it asks again (spurious wake-ups are fine: take() looks again)
            p.state = kEmpty;
            p.at = kNone;
        }
        Piece *claim(unsigned slot, uint64_t at, bool first)
        {
            drop(slot);
            Piece &p = g_pieces[slot];
            p.at = at;
            p.state = kAsked;
            p.used = ++g_clock;
            p.taken = false;
            if (first)
                g_queue.insert(g_queue.begin(), slot);
            else
                g_queue.push_back(slot);
            g_work.notify_one();
            return &p;
        }
        // Asks for a piece (g_mutex held; `at` inside the file). first: before the ones asked for ahead. nullptr: its slot is
        // being read for another piece (*busy: that piece).
        Piece *ask(uint64_t at, bool first, bool stream, uint64_t *busy)
        {
            if (Piece *p = find(at))
            {
                p->used = ++g_clock;
                if (first && p->state == kAsked)
                {
                    const unsigned slot = static_cast<unsigned>(p - g_pieces.data());
                    g_queue.erase(std::find(g_queue.begin(), g_queue.end(), slot));
                    g_queue.insert(g_queue.begin(), slot);
                }
                return p;
            }
            if (stream)
            {
                const unsigned slot = static_cast<unsigned>(at % kStreamSlots);
                if (g_pieces[slot].state == kReading)
                {
                    *busy = g_pieces[slot].at;
                    return nullptr;
                }
                return claim(slot, at, first);
            }
            unsigned oldest = kSlots; // the least recently used one that is not being read
            for (unsigned s = kStreamSlots; s < kSlots; ++s)
                if (g_pieces[s].state != kReading && (oldest == kSlots || g_pieces[s].used < g_pieces[oldest].used))
                    oldest = s;
            if (oldest == kSlots)
            {
                *busy = g_pieces[kStreamSlots].at;
                return nullptr;
            }
            return claim(oldest, at, first);
        }
        bool inFile(uint64_t at) { return at * kPiece < g_size; }
        // The stream jumped to piece `at` (g_mutex held): its read-ahead back to one piece, the queued pieces outside it dropped.
        void jump(uint64_t at)
        {
            flight::disc(flight::kDiscJump, static_cast<uint32_t>(at), g_window); // round CR3
            ++g_jumps;
            g_window = 1;
            for (unsigned s = 0; s < kStreamSlots; ++s)
                if (g_pieces[s].state == kAsked && (g_pieces[s].at < at || g_pieces[s].at > at + g_window))
                    drop(s);
        }
        // The stream's read-ahead past piece `at` (g_mutex held).
        void askAhead(uint64_t at)
        {
            uint64_t busy = 0;
            for (unsigned k = 1; k <= g_window && inFile(at + k); ++k)
                ask(at + k, false, true, &busy);
        }
        // The bytes [offset, offset + bytes) of the file, parking while a piece is not there. stream: the game's stream (its
        // read-ahead follows it), else another reader's.
        void take(PS2Runtime *runtime, uint64_t offset, uint8_t *to, size_t bytes, bool stream)
        {
            while (bytes > 0)
            {
                const uint64_t at = offset / kPiece;
                const size_t in = static_cast<size_t>(offset % kPiece);
                const size_t n = std::min(bytes, kPiece - in);
                uint64_t token = 0, t0 = 0;
                {
                    std::unique_lock lock(g_mutex);
                    ++g_asked;
                    if (!inFile(at))
                    {
                        std::memset(to, 0, n); // past the file's end
                        offset += n, to += n, bytes -= n;
                        continue;
                    }
                    Piece *const had = find(at);
                    const State before = had ? had->state : kEmpty;
                    if (stream && at != g_streamAt)
                    {
                        // Straight on (the next piece, or a skip inside what was asked for ahead): the read-ahead grows.
                        // Anywhere else, or a piece nobody asked for: a jump.
                        if (g_streamAt != kNone && at > g_streamAt && at <= g_streamAt + g_window && before != kEmpty)
                            g_window = std::min(kAheadMax, g_window * 2u);
                        else
                            jump(at);
                        g_streamAt = at;
                    }
                    uint64_t busy = kNone;
                    Piece *p = ask(at, true, stream, &busy);
                    if (p && p->state == kReady)
                    {
                        const size_t have = in < p->bytes ? std::min<size_t>(n, p->bytes - in) : 0u;
                        std::memcpy(to, dataOf(static_cast<unsigned>(p - g_pieces.data())) + in, have);
                        std::memset(to + have, 0, n - have);
                        p->taken = true;
                    }
                    else
                    {
                        ++(before == kReading ? g_parkReading : before == kAsked ? g_parkQueued : g_parkNew);
                        const int thread = runtime->eeScheduler().currentThreadId();
                        ++(thread == 9 ? g_parkGame : thread == 11 ? g_parkLoader : g_parkOther);
                        g_runtime = runtime;
                        token = ++g_token;
                        g_waiters.push_back(Waiter{p ? at : busy, token});
                        g_waitersMax = std::max<uint64_t>(g_waitersMax, g_waiters.size());
                        t0 = nowUs();
                        // Round CR3: the flight recorder (b: 0 not asked before, 1 queued, 2 being read; +4 another reader's)
                        flight::disc(flight::kDiscPark, static_cast<uint32_t>(at), (before == kReading ? 2u : before == kAsked ? 1u : 0u) | (stream ? 0u : 4u),
                                     static_cast<uint32_t>(thread));
                        flight::state().discParks.fetch_add(1u, std::memory_order_relaxed);
                        flight::state().discParkedNow.fetch_add(1u, std::memory_order_relaxed);
                    }
                    if (stream)
                        askAhead(at);
                }
                if (token)
                {
                    // Parks this guest thread; the loader's event readies it (kept when it comes first).
                    runtime->eeScheduler().waitExternal(EeWaitReason::External, kWake, token);
                    const uint64_t us = nowUs() - t0;
                    flight::disc(flight::kDiscWake, static_cast<uint32_t>(at), static_cast<uint32_t>(us)); // round CR3
                    flight::state().discParkedNow.fetch_sub(1u, std::memory_order_relaxed);
                    std::lock_guard lock(g_mutex);
                    ++g_waits;
                    g_waitUs += us;
                    g_waitMax = std::max(g_waitMax, us);
                    continue; // looked for again
                }
                offset += n;
                to += n;
                bytes -= n;
            }
        }
    }

    bool open(const char *name)
    {
        std::lock_guard lock(g_mutex);
        const auto &paths = PS2Runtime::getIoPaths();
        std::string file = name;
        while (!file.empty() && (file[0] == '\\' || file[0] == '/'))
            file.erase(0, 1);
        if (const size_t v = file.find(';'); v != std::string::npos)
            file.erase(v);
        g_path = (paths.cdRoot.empty() ? paths.elfDirectory : paths.cdRoot).string() + "/" + file;
#if defined(__vita__)
        SceIoStat st{};
        g_size = sceIoGetstat(g_path.c_str(), &st) >= 0 ? static_cast<uint64_t>(st.st_size) : 0u;
#else
        std::ifstream f(g_path, std::ios::binary | std::ios::ate);
        g_size = f.is_open() ? static_cast<uint64_t>(f.tellg()) : 0u;
#endif
        std::fprintf(stderr, "[disc] %s: %llu bytes\n", g_path.c_str(), (unsigned long long)g_size);
        flight::disc(flight::kDiscOpen, static_cast<uint32_t>(g_size >> 10)); // round CR3
        if (g_size && !g_started)
        {
            g_started = true;
            g_arena.resize(static_cast<size_t>(kSlots) * kPiece);
            std::thread(loop).detach();
        }
        return g_size != 0u;
    }
    void startAt(uint64_t byteOffset)
    {
        g_place = byteOffset;
        std::lock_guard lock(g_mutex);
        if (!g_started)
            return;
        const uint64_t at = byteOffset / kPiece;
        flight::disc(flight::kDiscStart, static_cast<uint32_t>(at)); // round CR3
        if (at != g_streamAt)
            jump(at);
        g_streamAt = at;
        uint64_t busy = 0;
        if (inFile(at))
            ask(at, false, true, &busy);
        askAhead(at);
    }
    void skip(uint64_t bytes) { g_place += bytes; }
    void skipToSector() { g_place = (g_place + 2047u) & ~2047ull; }
    void read(PS2Runtime *runtime, uint8_t *to, size_t bytes)
    {
        static uint64_t tick = 0, given = 0;
        if (const uint64_t now = runtime->eeScheduler().currentVSyncTick(); now != tick)
            tick = now, given = 0;
        if (given >= kPerTick)
        {
            runtime->eeWaitVSyncTicks(1u);
            tick = runtime->eeScheduler().currentVSyncTick();
            given = 0;
        }
        given += bytes;
        const uint64_t at = g_place;
        g_place += bytes;
        take(runtime, at, to, bytes, true);
    }
    bool readAt(PS2Runtime *runtime, uint64_t byteOffset, uint8_t *to, size_t bytes)
    {
        take(runtime, byteOffset, to, bytes, false);
        std::lock_guard lock(g_mutex);
        uint64_t busy = 0;
        for (uint64_t k = (byteOffset + bytes) / kPiece; k <= (byteOffset + 2u * bytes) / kPiece && inFile(k); ++k)
            ask(k, false, false, &busy); // the stream's next piece
        return byteOffset + bytes <= g_size;
    }
}


// The game's own entries whose callers are still lifted MIPS: the arguments come from its registers. (iosCdStStart, Skip,
// SectorAlignSkip, Stop: z2_native.inc calls disc:: directly.)
namespace lift_d1
{
    // iosCdStInit(name): the sheet file system's file (never the development machine's "host0:").
    void iosCdStInit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        disc::open(reinterpret_cast<const char *>(rdram + (GPR_U32(ctx, 4) & 0x1FFFFFFu)));
        ctx->pc = GPR_U32(ctx, 31);
    }
    void iosCdStRead(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) // (to, bytes)
    {
        const uint32_t to = GPR_U32(ctx, 4), ra = GPR_U32(ctx, 31);
        const int32_t bytes = GPR_S32(ctx, 5);
        if (bytes > 0)
        {
            // Through a host buffer: the heap may move the target while this thread is parked only if nobody holds it, and the
            // loader's callers do hold theirs; the bytes are put there at once, after the park.
            uint8_t *p = (to & 0x70000000u) == 0x70000000u ? runtime->memory().getScratchpad() + (to & 0x3FFFu) : rdram + (to & 0x1FFFFFFu);
            disc::read(runtime, p, static_cast<size_t>(bytes));
        }
        ctx->pc = ra;
    }
    void iosIopRead(uint8_t *, R5900Context *ctx, PS2Runtime *runtime) // (sector, sectors, IOP address): a sound stream's piece
    {
        const uint32_t sector = GPR_U32(ctx, 4), sectors = GPR_U32(ctx, 5), to = GPR_U32(ctx, 6), ra = GPR_U32(ctx, 31);
        std::vector<uint8_t> data(static_cast<size_t>(sectors) * 2048u);
        disc::readAt(runtime, static_cast<uint64_t>(sector) * 2048u, data.data(), data.size());
        runtime->writeIopMemory(to, data.data(), data.size());
        ctx->pc = ra;
    }
}
