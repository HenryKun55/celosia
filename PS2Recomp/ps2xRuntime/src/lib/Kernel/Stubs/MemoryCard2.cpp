// libmc2 memory card core (_sceMcCore*).
//
// libmc2 keeps its whole file system (FAT, directory entries, caches) on the
// EE. Only _sceMcCore* reaches the hardware: each call ships one page-level
// command to the IOP through libdbc and waits for the answer. Implementing
// that layer here lets the original libmc2 code run unchanged on top of a raw
// card image.
//
// Cards are 8 MB PS2 cards stored in PCSX2's raw format (16384 pages of
// 512 data bytes + 16 spare bytes holding the page ECC), so saves can be
// moved between the two. Images live in $PS2X_MEMCARD_DIR (default
// ./memcards) as Mcd001.ps2 / Mcd002.ps2. Slot 1 always holds a card (a blank,
// unformatted one is created on first use); slot 2 only if its image exists.
#include "Common.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_mc.h"
#include "runtime/ps2_resume.h"
#include <chrono>
#include <condition_variable>
#include <deque>
#include <thread>

namespace ps2_stubs
{
    namespace
    {
        constexpr uint32_t kPageSize = 512;
        constexpr uint32_t kSpareSize = 16;
        constexpr uint32_t kRawPageSize = kPageSize + kSpareSize;
        constexpr uint32_t kPagesPerBlock = 16;
        constexpr uint32_t kCardPages = 0x4000;
        constexpr uint32_t kCardBytes = kCardPages * kRawPageSize;
        constexpr int kSockets = 2;
        constexpr int32_t kDbcSocketBase = 0x4D43; // arbitrary, never 0 or negative

        std::array<uint8_t, 256> makeParityTable()
        {
            std::array<uint8_t, 256> table{};
            for (int b = 0; b < 256; ++b)
                table[b] = static_cast<uint8_t>(__builtin_popcount(b) & 1);
            return table;
        }

        std::array<uint8_t, 256> makeColumnParityTable(const std::array<uint8_t, 256> &parity)
        {
            static constexpr uint8_t kMasks[7] = {0x55, 0x33, 0x0F, 0x00, 0xAA, 0xCC, 0xF0};
            std::array<uint8_t, 256> table{};
            for (int b = 0; b < 256; ++b)
            {
                uint8_t mask = 0;
                for (int i = 0; i < 7; ++i)
                    mask |= static_cast<uint8_t>(parity[b & kMasks[i]] << i);
                table[b] = mask;
            }
            return table;
        }

        // Hamming code over one 128-byte chunk, as computed by MCMAN.
        void computeChunkEcc(const uint8_t *chunk, uint8_t *ecc)
        {
            static const std::array<uint8_t, 256> parity = makeParityTable();
            static const std::array<uint8_t, 256> column = makeColumnParityTable(parity);
            uint8_t columnParity = 0x77, line0 = 0x7F, line1 = 0x7F;
            for (int i = 0; i < 128; ++i)
            {
                const uint8_t b = chunk[i];
                columnParity ^= column[b];
                if (parity[b])
                {
                    line0 ^= static_cast<uint8_t>(~i);
                    line1 ^= static_cast<uint8_t>(i);
                }
            }
            ecc[0] = columnParity;
            ecc[1] = line0 & 0x7F;
            ecc[2] = line1;
        }

        // Round LD2: the card's file belongs to one thread, "card". It reads the whole image when the program starts, and
        // writes what the game saves, in the game's order. The game's side only copies to and from the image in memory:
        // no file work on the game thread (the console: 0.71 to 0.81 s of standing picture at the first card check).
        struct Card
        {
            std::filesystem::path path;
            std::vector<uint8_t> image; // empty: no card
            bool newCard = true; // reported once by CheckNewCard after insertion
        };

        struct Socket
        {
            bool open = false;
            int port = 0;
        };

        std::mutex g_mutex;
        std::array<Card, 2> g_cards;
        std::array<Socket, kSockets> g_sockets;
        std::vector<uint8_t> g_lastWrite;
        // The "card" thread's side. g_read: both slots' images are there (or there is no card).
        struct Write
        {
            int port;
            std::streamoff at;
            std::vector<uint8_t> bytes;
        };
        std::mutex g_fileMutex;
        std::condition_variable g_fileWork, g_readDone;
        std::deque<Write> g_writes;
        bool g_started = false, g_read = false;
        bool writeRun(int port, std::streamoff at, const uint8_t *p, std::streamsize n);

        std::filesystem::path cardDirectory()
        {
            if (const char *dir = std::getenv("PS2X_MEMCARD_DIR"); dir && *dir)
                return dir;
#if defined(PLATFORM_VITA)
            return "ux0:data/celosia/memcards";
#else
            return "memcards";
#endif
        }

        // One slot's file, used by the "card" thread only (and by SOTC_TEST_SUSPEND's check, which takes g_openMutex too).
        struct File
        {
            std::filesystem::path path;
            std::fstream stream;
            uint32_t resumeGen = 0, testGen = 0; // round V2: ps2_resume's counts when the handle was opened
        };
        std::mutex g_openMutex;
        std::array<File, 2> g_files;

        bool openFile(File &f)
        {
            f.stream.close();
            f.stream.clear();
            f.stream.open(f.path, std::ios::binary | std::ios::in | std::ios::out);
            f.resumeGen = ps2_resume::gen();
            f.testGen = ps2_resume::g_testCardGen.load(std::memory_order_relaxed);
            return f.stream.is_open();
        }
        // A slot's image read from its file (slot 1: a blank card is made when there is none). Empty: no card.
        std::vector<uint8_t> readImage(int port)
        {
            std::lock_guard<std::mutex> lock(g_openMutex);
            File &f = g_files[port];
            f.path = cardDirectory() / (port == 0 ? "Mcd001.ps2" : "Mcd002.ps2");
            std::error_code ec;
            if (!std::filesystem::exists(f.path, ec))
            {
                if (port != 0)
                    return {};
                std::filesystem::create_directories(f.path.parent_path(), ec);
                std::ofstream blank(f.path, std::ios::binary);
                const std::vector<uint8_t> erased(kCardBytes, 0xFF);
                blank.write(reinterpret_cast<const char *>(erased.data()), erased.size());
                if (!blank)
                {
                    std::cerr << "[mc2] cannot create " << f.path << std::endl;
                    return {};
                }
                std::cerr << "[mc2] created blank card " << f.path << std::endl;
            }
            if (!openFile(f))
            {
                std::cerr << "[mc2] cannot open " << f.path << std::endl;
                return {};
            }
            if (std::filesystem::file_size(f.path, ec) < kCardBytes)
                std::cerr << "[mc2] warning: " << f.path << " is not an 8 MB card image" << std::endl;
            std::vector<uint8_t> image(kCardBytes, 0xFF);
            f.stream.seekg(0);
            f.stream.read(reinterpret_cast<char *>(image.data()), kCardBytes);
            f.stream.clear(); // a short image: the rest reads as erased
            return image;
        }
        void cardLoop()
        {
            const auto t0 = std::chrono::steady_clock::now();
            std::vector<uint8_t> images[2] = {readImage(0), readImage(1)};
            const double ms = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count();
            {
                std::lock_guard<std::mutex> lock(g_mutex);
                for (int port = 0; port < 2; ++port)
                    g_cards[port].image = std::move(images[port]);
            }
            if (ps2_resume::testArmed())
                ps2_resume::g_testCardWrite = [] // SOTC_TEST_SUSPEND: slot 1's first page written back as it is
                {
                    std::vector<uint8_t> page;
                    {
                        std::lock_guard<std::mutex> lock(g_mutex);
                        if (g_cards[0].image.size() < kRawPageSize)
                            return false;
                        page.assign(g_cards[0].image.begin(), g_cards[0].image.begin() + kRawPageSize);
                    }
                    return writeRun(0, 0, page.data(), kRawPageSize);
                };
            std::fprintf(stderr, "[mc2] cards read in %.1f ms on their own thread (slot 1: %s, slot 2: %s)\n", ms, g_cards[0].image.empty() ? "none" : "a card",
                         g_cards[1].image.empty() ? "none" : "a card");
            native_renderer::threads::place(native_renderer::threads::kLoader);
            std::unique_lock<std::mutex> lock(g_fileMutex);
            g_read = true;
            g_readDone.notify_all();
            for (;;)
            {
                g_fileWork.wait(lock, [] { return !g_writes.empty(); });
                Write w = std::move(g_writes.front());
                g_writes.pop_front();
                // Neighbouring writes that wait become one.
                while (!g_writes.empty() && g_writes.front().port == w.port && g_writes.front().at == w.at + static_cast<std::streamoff>(w.bytes.size()) &&
                       w.bytes.size() < 256u * 1024u)
                {
                    w.bytes.insert(w.bytes.end(), g_writes.front().bytes.begin(), g_writes.front().bytes.end());
                    g_writes.pop_front();
                }
                lock.unlock();
                const auto start = std::chrono::steady_clock::now();
                while (!writeRun(w.port, w.at, w.bytes.data(), static_cast<std::streamsize>(w.bytes.size())))
                    std::cerr << "[mc2] slot " << w.port + 1 << ": a write failed for 5 s, tried again" << std::endl;
                const double took = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - start).count();
                lock.lock();
                static unsigned n = 0;
                static double total = 0.0, longest = 0.0;
                ++n, total += took, longest = std::max(longest, took);
                if (g_writes.empty())
                    std::fprintf(stderr, "[mc2] card written: %u writes so far, %.1f ms in all on their own thread, longest %.1f\n", n, total, longest);
            }
        }
        // The card behind a port, or none. Only a game that asks before the start-up read is done waits (logged).
        Card *cardForPort(int port)
        {
            if (port < 0 || port > 1)
                return nullptr;
            Card &card = g_cards[port];
            return card.image.empty() ? nullptr : &card;
        }
        // Taken by every call below: the images, read.
        std::unique_lock<std::mutex> cards()
        {
            ps2mc::start();
            {
                std::unique_lock<std::mutex> lock(g_fileMutex);
                if (!g_read)
                {
                    const auto t0 = std::chrono::steady_clock::now();
                    g_readDone.wait(lock, [] { return g_read; });
                    std::fprintf(stderr, "[mc2] the game waited %.1f ms for the cards\n",
                                 std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count());
                }
            }
            return std::unique_lock<std::mutex>(g_mutex);
        }
        void queueWrite(int port, std::streamoff at, const uint8_t *p, size_t n)
        {
            std::lock_guard<std::mutex> lock(g_fileMutex);
            g_writes.push_back(Write{port, at, std::vector<uint8_t>(p, p + n)});
            g_fileWork.notify_one();
        }

        Card *cardForSocket(int socket)
        {
            if (socket < 0 || socket >= kSockets || !g_sockets[socket].open)
                return nullptr;
            return cardForPort(g_sockets[socket].port);
        }

        bool readPages(Card &card, uint32_t page, uint32_t count, uint8_t *out)
        {
            if (page >= kCardPages || count > kCardPages - page)
                return false;
            if (card.image.size() < kCardBytes)
                return false;
            for (uint32_t i = 0; i < count; ++i)
                std::memcpy(out + i * kPageSize, card.image.data() + static_cast<size_t>(page + i) * kRawPageSize, kPageSize);
            return true;
        }

        // A run of the image written to the file. Back from standby / LiveArea the Vita has closed the handle the image was
        // opened with (round V2): after a resume the file is opened again first, and a write that fails is retried on a
        // new handle (every 100 ms, up to 5 s).
        bool writeRun(int port, std::streamoff at, const uint8_t *p, std::streamsize n)
        {
            std::lock_guard<std::mutex> lock(g_openMutex);
            File &f = g_files[port];
            if (__builtin_expect(f.testGen != ps2_resume::g_testCardGen.load(std::memory_order_relaxed), 0))
            {
                f.stream.close(); // (SOTC_TEST_SUSPEND: the handle lost behind the card's back)
                f.testGen = ps2_resume::g_testCardGen.load(std::memory_order_relaxed);
            }
            if (__builtin_expect(f.resumeGen != ps2_resume::gen(), 0))
            {
                const bool ok = openFile(f);
                std::cerr << "[resume] memory card image " << f.path << " opened again after a resume: " << (ok ? "ok" : "failed") << std::endl;
            }
            for (int attempt = 0; attempt < 50; ++attempt)
            {
                if (attempt)
                {
                    if (attempt > 1)
                        std::this_thread::sleep_for(std::chrono::milliseconds(100));
                    const bool ok = openFile(f);
                    if (attempt == 1 || ok)
                        std::cerr << "[resume] memory card write failed: image " << f.path << " opened again (try " << attempt << "): " << (ok ? "ok" : "failed") << std::endl;
                }
                f.stream.seekp(at);
                f.stream.write(reinterpret_cast<const char *>(p), n);
                f.stream.flush();
                if (f.stream)
                {
                    if (attempt)
                        std::cerr << "[resume] memory card write went through (try " << attempt + 1 << ")" << std::endl;
                    return true;
                }
                f.stream.clear();
            }
            return false;
        }

        bool writePages(Card &card, uint32_t page, uint32_t count, const uint8_t *data)
        {
            if (page >= kCardPages || count > kCardPages - page)
                return false;
            if (card.image.size() < kCardBytes)
                return false;
            uint8_t *const first = card.image.data() + static_cast<size_t>(page) * kRawPageSize;
            for (uint32_t i = 0; i < count; ++i)
            {
                uint8_t *raw = first + static_cast<size_t>(i) * kRawPageSize;
                std::memcpy(raw, data + i * kPageSize, kPageSize);
                std::memset(raw + kPageSize, 0, kSpareSize);
                for (uint32_t c = 0; c < kPageSize / 128; ++c)
                    computeChunkEcc(raw + c * 128, raw + kPageSize + c * 3);
            }
            // The pages are one run in the image: one write, by the "card" thread.
            queueWrite(static_cast<int>(&card - g_cards.data()), static_cast<std::streamoff>(page) * kRawPageSize, first, static_cast<size_t>(count) * kRawPageSize);
            return true;
        }

        uint8_t *guestRange(uint8_t *rdram, uint32_t addr, uint32_t size)
        {
            const uint32_t offset = addr & PS2_RAM_MASK;
            if (static_cast<uint64_t>(offset) + size > PS2_RAM_SIZE)
                return nullptr;
            return getMemPtr(rdram, addr);
        }

        uint8_t toBcd(int value)
        {
            return static_cast<uint8_t>(((value / 10) % 10) << 4 | (value % 10));
        }

        bool traceMc2()
        {
            static const bool enabled = std::getenv("PS2X_TRACE_MC2") != nullptr;
            return enabled;
        }
    }

    namespace
    {
        void traceCall(const char *name, R5900Context *ctx)
        {
            if (traceMc2())
                std::cerr << "[mc2] " << name << "(" << getRegU32(ctx, 4) << ", 0x" << std::hex << getRegU32(ctx, 5)
                          << ") -> " << std::dec << static_cast<int32_t>(getRegU32(ctx, 2)) << std::endl;
        }
    }

    void _sceMcCoreInit(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        g_sockets = {};
        setReturnS32(ctx, 1);
    }

    void _sceMcCoreEnd(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        g_sockets = {};
        for (Card &card : g_cards)
            card.newCard = true;
        setReturnS32(ctx, 1);
    }

    // (const param *): param[1] is the libdbc port, 2 or 3 for the card slots.
    void _sceMcCoreCreateSocket(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        const uint8_t *param = guestRange(rdram, getRegU32(ctx, 4), 16);
        std::lock_guard<std::mutex> lock(g_mutex);
        int socket = -1;
        for (int i = 0; i < kSockets && param; ++i)
        {
            if (!g_sockets[i].open)
            {
                uint32_t dbcPort = 0;
                std::memcpy(&dbcPort, param + 4, 4);
                g_sockets[i] = {true, static_cast<int>(dbcPort) - 2};
                socket = i;
                break;
            }
        }
        if (traceMc2())
            std::cerr << "[mc2] CreateSocket -> " << socket << std::endl;
        setReturnS32(ctx, socket);
    }

    void _sceMcCoreCheckSocket(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4));
        std::lock_guard<std::mutex> lock(g_mutex);
        setReturnS32(ctx, socket >= 0 && socket < kSockets && g_sockets[socket].open ? 1 : 0);
        traceCall("CheckSocket", ctx);
    }

    void _sceMcCoreDeleteSocket(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4));
        std::lock_guard<std::mutex> lock(g_mutex);
        if (socket < 0 || socket >= kSockets || !g_sockets[socket].open)
        {
            setReturnS32(ctx, 0);
            return;
        }
        g_sockets[socket] = {};
        setReturnS32(ctx, 1);
    }

    // libmc2 hands libdbc socket ids to the game and converts at its API edge.
    void _sceMcCoreChangeSocketTypeMc2Dbc(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4));
        std::lock_guard<std::mutex> lock(g_mutex);
        const bool valid = socket >= 0 && socket < kSockets && g_sockets[socket].open;
        setReturnS32(ctx, valid ? kDbcSocketBase + socket : -1);
        traceCall("ChangeSocketTypeMc2Dbc", ctx);
    }

    void _sceMcCoreChangeSocketTypeDbc2Mc(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4)) - kDbcSocketBase;
        std::lock_guard<std::mutex> lock(g_mutex);
        const bool valid = socket >= 0 && socket < kSockets && g_sockets[socket].open;
        setReturnS32(ctx, valid ? socket : -1);
        traceCall("ChangeSocketTypeDbc2Mc", ctx);
    }

    void _sceMcCoreGetConnection(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const std::unique_lock<std::mutex> lock = cards();
        setReturnS32(ctx, cardForSocket(static_cast<int>(getRegU32(ctx, 4))) ? 1 : 0);
        traceCall("GetConnection", ctx);
    }

    // (socket, spec *): {page size, pages per block, pages per card, flags}.
    void _sceMcCoreGetCardSpec(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        uint8_t *spec = guestRange(rdram, getRegU32(ctx, 5), 16);
        const std::unique_lock<std::mutex> lock = cards();
        if (!spec || !cardForSocket(static_cast<int>(getRegU32(ctx, 4))))
        {
            setReturnS32(ctx, 0);
            return;
        }
        const uint32_t values[4] = {kPageSize, kPagesPerBlock, kCardPages, 1u};
        std::memcpy(spec, values, sizeof(values));
        setReturnS32(ctx, 1);
        traceCall("GetCardSpec", ctx);
    }

    void _sceMcCoreSetCardSpec(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        setReturnS32(ctx, 1);
    }

    // 0: no card, 1: same card as before, 2: a card was (re)inserted.
    void _sceMcCoreCheckNewCard(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const std::unique_lock<std::mutex> lock = cards();
        Card *card = cardForSocket(static_cast<int>(getRegU32(ctx, 4)));
        setReturnS32(ctx, !card ? 0 : (card->newCard ? 2 : 1));
        traceCall("CheckNewCard", ctx);
    }

    void _sceMcCoreClearNewCardFlag(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const std::unique_lock<std::mutex> lock = cards();
        Card *card = cardForSocket(static_cast<int>(getRegU32(ctx, 4)));
        if (card)
            card->newCard = false;
        setReturnS32(ctx, card ? 1 : 0);
        traceCall("ClearNewCardFlag", ctx);
    }

    void _sceMcCoreAuthentication(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const std::unique_lock<std::mutex> lock = cards();
        setReturnS32(ctx, cardForSocket(static_cast<int>(getRegU32(ctx, 4))) ? 1 : 0);
        traceCall("Authentication", ctx);
    }

    // Write-back restores a block interrupted mid-write; writes here are atomic.
    void _sceMcCoreSetWriteBackHole(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        setReturnS32(ctx, 1);
    }

    void _sceMcCoreWriteBack(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const std::unique_lock<std::mutex> lock = cards();
        setReturnS32(ctx, cardForSocket(static_cast<int>(getRegU32(ctx, 4))) ? 1 : 0);
        traceCall("WriteBack", ctx);
    }

    // (socket, u8 out[8]): BCD {stat, sec, min, hour, pad, day, month, year}, JST.
    void _sceMcCoreReadClock(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        uint8_t *out = guestRange(rdram, getRegU32(ctx, 5), 8);
        if (!out)
        {
            setReturnS32(ctx, 0);
            return;
        }
        const std::time_t now = std::time(nullptr) + 9 * 3600;
        std::tm t{};
        gmtime_r(&now, &t);
        out[0] = 0;
        out[1] = toBcd(t.tm_sec);
        out[2] = toBcd(t.tm_min);
        out[3] = toBcd(t.tm_hour);
        out[4] = 0;
        out[5] = toBcd(t.tm_mday);
        out[6] = toBcd(t.tm_mon + 1);
        out[7] = toBcd(t.tm_year % 100);
        setReturnS32(ctx, 1);
        traceCall("ReadClock", ctx);
    }

    // (socket, buffer, page, count[, flags]) -> pages read, 0 on error.
    void _sceMcCoreReadPage2(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4));
        const uint32_t page = getRegU32(ctx, 6);
        const uint32_t count = getRegU32(ctx, 7);
        uint8_t *out = guestRange(rdram, getRegU32(ctx, 5), count * kPageSize);
        const std::unique_lock<std::mutex> lock = cards();
        Card *card = cardForSocket(socket);
        const bool ok = card && out && readPages(*card, page, count, out);
        if (traceMc2())
            std::cerr << "[mc2] ReadPage socket=" << socket << " page=" << page << " count=" << count
                      << (ok ? "" : " FAILED") << std::endl;
        setReturnS32(ctx, ok ? static_cast<int32_t>(count) : 0);
    }

    void _sceMcCoreReadPage(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        _sceMcCoreReadPage2(rdram, ctx, runtime);
    }

    // (socket, data, page, count) -> pages written, 0 on error.
    void _sceMcCoreWritePage(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4));
        const uint32_t page = getRegU32(ctx, 6);
        const uint32_t count = getRegU32(ctx, 7);
        const uint8_t *data = guestRange(rdram, getRegU32(ctx, 5), count * kPageSize);
        const std::unique_lock<std::mutex> lock = cards();
        Card *card = cardForSocket(socket);
        bool ok = card && data && count * kPageSize <= 0x2000 && writePages(*card, page, count, data);
        if (ok)
            g_lastWrite.assign(data, data + kPageSize);
        if (traceMc2())
            std::cerr << "[mc2] WritePage socket=" << socket << " page=" << page << " count=" << count
                      << (ok ? "" : " FAILED") << std::endl;
        setReturnS32(ctx, ok ? static_cast<int32_t>(count) : 0);
    }

    // (socket, page, count): repeats the last written page over a range.
    void _sceMcCoreWriteSameData(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4));
        const uint32_t page = getRegU32(ctx, 5);
        const uint32_t count = getRegU32(ctx, 6);
        const std::unique_lock<std::mutex> lock = cards();
        Card *card = cardForSocket(socket);
        bool ok = card && !g_lastWrite.empty();
        for (uint32_t i = 0; ok && i < count; ++i)
            ok = writePages(*card, page + i, 1, g_lastWrite.data());
        setReturnS32(ctx, ok ? static_cast<int32_t>(count) : 0);
    }

    // (socket, block): erased flash reads back as all ones.
    void _sceMcCoreBlockErase(uint8_t *, R5900Context *ctx, PS2Runtime *)
    {
        const int socket = static_cast<int>(getRegU32(ctx, 4));
        const uint32_t block = getRegU32(ctx, 5);
        const std::unique_lock<std::mutex> lock = cards();
        Card *card = cardForSocket(socket);
        bool ok = card && block < kCardPages / kPagesPerBlock;
        if (ok)
        {
            const size_t at = static_cast<size_t>(block) * kPagesPerBlock * kRawPageSize, bytes = kPagesPerBlock * kRawPageSize;
            std::memset(card->image.data() + at, 0xFF, bytes);
            queueWrite(static_cast<int>(card - g_cards.data()), static_cast<std::streamoff>(at), card->image.data() + at, bytes);
        }
        setReturnS32(ctx, ok ? 1 : 0);
        traceCall("BlockErase", ctx);
    }
}

// The scene recorder (native_recorder.cpp): the card image as it is now
// (the in-memory copy), saved with a recording.
bool ps2McSnapshot(int port, std::vector<uint8_t> &out)
{
    const std::unique_lock<std::mutex> lock = ps2_stubs::cards();
    ps2_stubs::Card *card = ps2_stubs::cardForPort(port);
    if (!card || card->image.empty())
        return false;
    out = card->image;
    return true;
}

void ps2mc::start()
{
    using namespace ps2_stubs;
    std::lock_guard<std::mutex> lock(g_fileMutex);
    if (!g_started)
    {
        g_started = true;
        std::thread(cardLoop).detach();
    }
}
