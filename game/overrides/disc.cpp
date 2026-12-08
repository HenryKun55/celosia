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
        constexpr size_t kPiece = 64u * 1024u;
        constexpr unsigned kPieces = 40;     // 2.5 MB (round LD3: 24)
        constexpr unsigned kAhead = 16;      // pieces asked for past the stream's place, 1 MB (round LD3: 4, 256 KB: the console's
                                             // card could not keep up: 306 parks, 4.4 s, by the New Game opening)
        constexpr unsigned kRun = 8;         // round LD3: queued pieces that follow each other are read in one call (512 KB)
        constexpr uint64_t kPerTick = 256u * 1024u; // bytes given to the game in one screen refresh: its loader thread goes before the game thread, which must get its turn
        constexpr uint32_t kWake = 0x4C445231u; // 'LDR1' (EeScheduler::waitExternal)

        enum State : uint8_t
        {
            kEmpty,
            kAsked,   // in the queue
            kReading, // the loader has it
            kReady
        };
        struct Piece
        {
            uint64_t at = ~0ull; // the piece's number in the file
            uint64_t used = 0;
            State state = kEmpty;
            uint32_t bytes = 0; // valid ones (the file's end)
            std::vector<uint8_t> data;
        };
        std::mutex g_mutex;
        std::condition_variable g_work;
        std::array<Piece, kPieces> g_pieces;
        std::vector<unsigned> g_queue; // piece slots, first first
        uint64_t g_clock = 0, g_size = 0, g_place = 0, g_token = 0;
        uint64_t g_waitToken = 0, g_waitPiece = ~0ull; // the parked reader's
        PS2Runtime *g_runtime = nullptr;
        std::string g_path;
        bool g_started = false;
        // [disc] lines
        uint64_t g_reads = 0, g_readBytes = 0, g_asked = 0, g_waits = 0, g_waitUs = 0, g_waitMax = 0, g_logAt = 0;
        // Round LD3: what a park waited for (the piece not asked before / queued / being read) and who parked (game t9, loader
        // t11, other); the calls to the file.
        uint64_t g_parkNew = 0, g_parkQueued = 0, g_parkReading = 0, g_parkGame = 0, g_parkLoader = 0, g_parkOther = 0, g_calls = 0;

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
        void loop()
        {
            native_renderer::threads::place(native_renderer::threads::kLoader);
            ps2_hang::iam(ps2_hang::kReader); // round HW1's watchdog
            std::unique_lock lock(g_mutex);
            for (;;)
            {
                g_work.wait(lock, [] { return !g_queue.empty(); });
                // The front piece and the queued ones right after it in the file, up to kRun: one call for all.
                unsigned run[kRun];
                unsigned count = 0;
                run[count++] = g_queue.front();
                g_queue.erase(g_queue.begin());
                for (bool more = true; more && count < kRun;)
                {
                    more = false;
                    for (size_t q = 0; q < g_queue.size(); ++q)
                        if (g_pieces[g_queue[q]].at == g_pieces[run[count - 1]].at + 1u)
                        {
                            run[count++] = g_queue[q];
                            g_queue.erase(g_queue.begin() + static_cast<std::ptrdiff_t>(q));
                            more = true;
                            break;
                        }
                }
                for (unsigned k = 0; k < count; ++k)
                    g_pieces[run[k]].state = kReading;
                const unsigned slot = run[0];
                Piece &p = g_pieces[slot];
                const uint64_t offset = p.at * kPiece;
                static std::vector<uint8_t> s_run(kPiece * kRun);
                uint8_t *to = s_run.data();
                lock.unlock();
                ps2_resume::testWait(); // (SOTC_TEST_SUSPEND)
                const uint64_t t0 = nowUs();
                const size_t gotAll = readFile(offset, to, kPiece * count), got = gotAll;
                static const int delayMs = ps2_diag::env("SOTC_LD1_CDDELAY") ? std::atoi(ps2_diag::env("SOTC_LD1_CDDELAY")) : 0; // (debug: slow reads)
                if (delayMs > 0)
                    std::this_thread::sleep_for(std::chrono::milliseconds(delayMs));
                const uint64_t t1 = nowUs();
                ps2_stats::cdReads.fetch_add(1u, std::memory_order_relaxed);
                ps2_stats::cdReadBytes.fetch_add(got, std::memory_order_relaxed);
                ps2_stats::cdReadUs.fetch_add(t1 - t0, std::memory_order_relaxed);
                lock.lock();
                ++g_calls;
                for (unsigned k = 0; k < count; ++k)
                {
                    Piece &q = g_pieces[run[k]];
                    const size_t from = static_cast<size_t>(k) * kPiece;
                    const size_t have = gotAll > from ? std::min<size_t>(kPiece, gotAll - from) : 0u;
                    if (q.data.size() != kPiece)
                        q.data.resize(kPiece);
                    std::memcpy(q.data.data(), to + from, have);
                    q.bytes = static_cast<uint32_t>(have);
                    q.state = kReady;
                    ++g_reads;
                    if (q.at == g_waitPiece && g_runtime)
                    {
                        g_waitPiece = ~0ull;
                        g_runtime->postEeEvent(EeEvent{EeEventType::ExternalWake, kWake, g_waitToken});
                    }
                }
                g_readBytes += got;
                if (t1 >= g_logAt)
                {
                    g_logAt = t1 + 10000000u;
                    std::fprintf(stderr, "[disc] %llu pieces read (%llu KB) in %llu calls, %llu asked by the game, %llu parks (%.1f ms in all, longest %.1f; for a piece not asked before %llu, queued %llu, being read %llu; by the game thread %llu, the loader %llu, others %llu)\n",
                                 (unsigned long long)g_reads, (unsigned long long)(g_readBytes / 1024u), (unsigned long long)g_calls, (unsigned long long)g_asked,
                                 (unsigned long long)g_waits, g_waitUs / 1000.0, g_waitMax / 1000.0, (unsigned long long)g_parkNew, (unsigned long long)g_parkQueued,
                                 (unsigned long long)g_parkReading, (unsigned long long)g_parkGame, (unsigned long long)g_parkLoader, (unsigned long long)g_parkOther);
                }
            }
        }
        Piece *find(uint64_t at)
        {
            for (Piece &p : g_pieces)
                if (p.state != kEmpty && p.at == at)
                    return &p;
            return nullptr;
        }
        // Asks for a piece (g_mutex held). first: before the ones asked for ahead.
        Piece *ask(uint64_t at, bool first)
        {
            if (at * kPiece >= g_size)
                return nullptr;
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
            Piece *oldest = nullptr; // an empty one, else the longest unused (one asked for ahead and not wanted any more counts)
            for (Piece &p : g_pieces)
                if (p.state != kReading && (!oldest || p.used < oldest->used))
                    oldest = &p;
            if (!oldest)
                return nullptr;
            const unsigned slot = static_cast<unsigned>(oldest - g_pieces.data());
            if (oldest->state == kAsked)
                g_queue.erase(std::find(g_queue.begin(), g_queue.end(), slot));
            oldest->at = at;
            oldest->state = kAsked;
            oldest->used = ++g_clock;
            if (first)
                g_queue.insert(g_queue.begin(), slot);
            else
                g_queue.push_back(slot);
            g_work.notify_one();
            return oldest;
        }
        // The bytes [offset, offset + bytes) of the file, parking while a piece is not there.
        void take(PS2Runtime *runtime, uint64_t offset, uint8_t *to, size_t bytes, bool ahead)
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
                    Piece *const had = find(at);
                    const State before = had ? had->state : kEmpty;
                    Piece *p = ask(at, true);
                    if (!p)
                    {
                        std::memset(to, 0, n); // past the file's end
                    }
                    else if (p->state == kReady)
                    {
                        const size_t have = in < p->bytes ? std::min<size_t>(n, p->bytes - in) : 0u;
                        std::memcpy(to, p->data.data() + in, have);
                        std::memset(to + have, 0, n - have);
                    }
                    else
                    {
                        ++(before == kReading ? g_parkReading : before == kAsked ? g_parkQueued : g_parkNew);
                        const int thread = runtime->eeScheduler().currentThreadId();
                        ++(thread == 9 ? g_parkGame : thread == 11 ? g_parkLoader : g_parkOther);
                        g_runtime = runtime;
                        token = ++g_token;
                        g_waitToken = token;
                        g_waitPiece = at;
                        t0 = nowUs();
                    }
                    if (ahead)
                        for (unsigned k = 1; k <= kAhead; ++k)
                            ask(at + k, false);
                }
                if (token)
                {
                    // Parks this guest thread; the loader's event readies it (kept when it comes first).
                    runtime->eeScheduler().waitExternal(EeWaitReason::External, kWake, token);
                    const uint64_t us = nowUs() - t0;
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
        if (g_size && !g_started)
        {
            g_started = true;
            std::thread(loop).detach();
        }
        return g_size != 0u;
    }
    void startAt(uint64_t byteOffset)
    {
        g_place = byteOffset;
        std::lock_guard lock(g_mutex);
        for (unsigned k = 0; k <= kAhead; ++k)
            ask(byteOffset / kPiece + k, false);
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
        for (uint64_t k = (byteOffset + bytes) / kPiece; k <= (byteOffset + 2u * bytes) / kPiece; ++k)
            ask(k, false); // the stream's next piece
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
