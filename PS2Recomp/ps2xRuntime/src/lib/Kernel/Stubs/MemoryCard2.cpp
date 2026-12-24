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
#include "runtime/card_file.h"
#include "runtime/ee_scheduler.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_mc.h"
#include "runtime/ps2_resume.h"
#include <chrono>
#include <condition_variable>
#include <thread>
#if defined(__vita__)
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#else
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#endif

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

        // Round LD2: the card's file belongs to one thread, "card". It reads the whole image when the program starts. The
        // game reads and writes the image in memory. When the game's card manager has finished a request (a save, say) it
        // waits, alone, until the changed pages are safe on the disk (card_file.h), and only then says "done".
        struct Card
        {
            std::vector<uint8_t> image;  // empty: no card
            std::vector<bool> changed;   // pages that are not on the disk yet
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
        constexpr uint32_t kWake = 0x4D434431u; // 'MCD1' (EeScheduler::waitExternal)
        std::mutex g_fileMutex;
        std::condition_variable g_fileWork, g_fileDone;
        bool g_started = false, g_read = false;
        uint64_t g_asked = 0, g_answered = 0; // "changes on the disk, please": the newest asked for and the newest answered
        bool g_saved = true;                  // that answer
        PS2Runtime *g_runtime = nullptr;      // whose card manager waits (nullptr: a check waits on g_fileDone)
        double msSince(std::chrono::steady_clock::time_point t0) { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - t0).count(); }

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

        // The real disk (card_file.h). Every call opens and closes the file itself.
        struct RealDisk final : card_file::Disk
        {
#if defined(__vita__)
            static bool writeAll(int fd, const uint8_t *p, size_t n, uint64_t at)
            {
                while (n > 0)
                {
                    const int w = sceIoPwrite(fd, p, static_cast<SceSize>(std::min<size_t>(n, 256u * 1024u)), static_cast<SceOff>(at));
                    if (w <= 0)
                        return false;
                    p += w, at += static_cast<uint64_t>(w), n -= static_cast<size_t>(w);
                }
                return true;
            }
            static bool flush(int fd)
            {
                const int r = sceIoSyncByFd(fd, 0);
                static bool said = false;
                if (r < 0 && !said)
                {
                    said = true;
                    std::fprintf(stderr, "[mc2] flush answered 0x%08x\n", static_cast<unsigned>(r));
                }
                return r >= 0;
            }
            bool exists(const std::string &name) override
            {
                SceIoStat st{};
                return sceIoGetstat(name.c_str(), &st) >= 0;
            }
            bool read(const std::string &name, std::vector<uint8_t> &out) override
            {
                SceIoStat st{};
                const int fd = sceIoOpen(name.c_str(), SCE_O_RDONLY, 0);
                if (fd < 0)
                    return false;
                bool ok = sceIoGetstatByFd(fd, &st) >= 0;
                out.resize(ok ? static_cast<size_t>(st.st_size) : 0u);
                for (size_t at = 0; ok && at < out.size();)
                {
                    const int r = sceIoRead(fd, out.data() + at, static_cast<SceSize>(out.size() - at));
                    ok = r > 0;
                    at += ok ? static_cast<size_t>(r) : 0u;
                }
                sceIoClose(fd);
                return ok;
            }
            bool write(const std::string &name, int flags, const std::vector<Piece> &pieces)
            {
                const int fd = sceIoOpen(name.c_str(), flags, 0666);
                if (fd < 0)
                    return false;
                bool ok = true;
                for (const Piece &p : pieces)
                    ok = ok && writeAll(fd, p.data, p.bytes, p.at);
                ok = ok && flush(fd);
                ok = sceIoClose(fd) >= 0 && ok;
                return ok;
            }
            bool create(const std::string &name, const uint8_t *data, size_t bytes) override
            {
                return write(name, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, {Piece{0, data, bytes}});
            }
            bool change(const std::string &name, const std::vector<Piece> &pieces) override { return write(name, SCE_O_WRONLY, pieces); }
            bool remove(const std::string &name) override
            {
                if (!exists(name))
                    return true;
                if (sceIoRemove(name.c_str()) < 0)
                    return false;
                sceIoSync("ux0:", 0);
                return true;
            }
#else
            bool exists(const std::string &name) override
            {
                struct stat st;
                return ::stat(name.c_str(), &st) == 0;
            }
            bool read(const std::string &name, std::vector<uint8_t> &out) override
            {
                std::ifstream f(name, std::ios::binary);
                if (!f)
                    return false;
                out.assign(std::istreambuf_iterator<char>(f), {});
                return true;
            }
            bool write(const std::string &name, int flags, const std::vector<Piece> &pieces)
            {
                const int fd = ::open(name.c_str(), flags, 0666);
                if (fd < 0)
                    return false;
                bool ok = true;
                for (const Piece &p : pieces)
                    ok = ok && ::pwrite(fd, p.data, p.bytes, static_cast<off_t>(p.at)) == static_cast<ssize_t>(p.bytes);
                ok = ok && ::fsync(fd) == 0;
                return ::close(fd) == 0 && ok;
            }
            bool create(const std::string &name, const uint8_t *data, size_t bytes) override
            {
                return write(name, O_WRONLY | O_CREAT | O_TRUNC, {Piece{0, data, bytes}});
            }
            bool change(const std::string &name, const std::vector<Piece> &pieces) override { return write(name, O_WRONLY, pieces); }
            bool remove(const std::string &name) override { return !exists(name) || ::unlink(name.c_str()) == 0; }
#endif
        };
        // SOTC_TEST_SUSPEND: the first disk call after the test's pause fails once, as on files the pause has closed.
        struct TestDisk final : card_file::Disk
        {
            RealDisk real;
            uint32_t seen = ps2_resume::g_testCardGen.load(std::memory_order_relaxed);
            bool dead()
            {
                const uint32_t g = ps2_resume::g_testCardGen.load(std::memory_order_relaxed);
                if (__builtin_expect(g == seen, 1))
                    return false;
                seen = g;
                std::fprintf(stderr, "[resume-test] a card file was closed under its write\n");
                return true;
            }
            bool exists(const std::string &n) override { return real.exists(n); }
            bool read(const std::string &n, std::vector<uint8_t> &out) override { return !dead() && real.read(n, out); }
            bool create(const std::string &n, const uint8_t *d, size_t b) override
            {
                if (dead())
                {
                    real.create(n, d, b / 2u);
                    return false;
                }
                return real.create(n, d, b);
            }
            bool change(const std::string &n, const std::vector<Piece> &p) override { return !dead() && real.change(n, p); }
            bool remove(const std::string &n) override { return !dead() && real.remove(n); }
        };
        TestDisk g_disk; // the "card" thread's only

        std::string cardFile(int port) { return (cardDirectory() / (port == 0 ? "Mcd001.ps2" : "Mcd002.ps2")).string(); }

        // A slot's image read from its file (slot 1: a blank card is made when there is none). Empty: no card.
        std::vector<uint8_t> readImage(int port)
        {
            const std::string name = cardFile(port);
            card_file::Recovered r = card_file::Recovered::kNothing;
            for (int i = 0; i < 50 && (r = card_file::recover(g_disk, name)) == card_file::Recovered::kFailed; ++i)
                std::this_thread::sleep_for(std::chrono::milliseconds(100));
            static const char *const what[] = {"", "an interrupted save was finished", "an unfinished save was thrown away (the card is as before it)",
                                               "an interrupted save could not be finished: the card is not used, nothing is written to it"};
            if (r != card_file::Recovered::kNothing)
                std::fprintf(stderr, "[mc2] slot %d: %s\n", port + 1, what[static_cast<int>(r)]);
            if (r == card_file::Recovered::kFailed)
                return {};
            if (!g_disk.exists(name))
            {
                if (port != 0)
                    return {};
                std::error_code ec;
                std::filesystem::create_directories(cardDirectory(), ec);
                const std::vector<uint8_t> erased(kCardBytes, 0xFF);
                if (!g_disk.create(name, erased.data(), erased.size()))
                {
                    std::cerr << "[mc2] cannot create " << name << std::endl;
                    return {};
                }
                std::cerr << "[mc2] created blank card " << name << std::endl;
            }
            std::vector<uint8_t> image;
            bool ok = false;
            for (int i = 0; i < 50 && !(ok = g_disk.read(name, image)); ++i)
                std::this_thread::sleep_for(std::chrono::milliseconds(100));
            if (!ok)
            {
                std::cerr << "[mc2] cannot read " << name << std::endl;
                return {};
            }
            if (image.size() < kCardBytes)
                std::cerr << "[mc2] warning: " << name << " is not an 8 MB card image" << std::endl;
            image.resize(kCardBytes, 0xFF); // a short image: the rest reads as erased
            return image;
        }
        // SOTC_MC_STOP=half|kept|applied (debug): the program ends in the middle of the next save: half of the side file
        // written; the side file whole; the card file changed and the side file still there.
        void testStop(const char *where)
        {
            static const char *const env = ps2_diag::env("SOTC_MC_STOP");
            if (!env || std::strcmp(env, where) != 0)
                return;
            std::fprintf(stderr, "[mc2] SOTC_MC_STOP: the program ends here (%s)\n", where);
            std::fflush(nullptr);
            std::this_thread::sleep_for(std::chrono::milliseconds(500)); // (the log ring)
            std::_Exit(0);
        }
        // The changed pages of both slots to the disk. True when they are safe there.
        bool save()
        {
            bool all = true;
            for (int port = 0; port < 2; ++port)
            {
                std::vector<uint8_t> bytes;
                std::vector<card_file::Piece> pieces;
                std::vector<std::pair<uint32_t, uint32_t>> runs; // first page, pages
                {
                    std::lock_guard<std::mutex> lock(g_mutex);
                    Card &card = g_cards[port];
                    for (uint32_t page = 0; page < card.changed.size(); ++page)
                        if (card.changed[page])
                        {
                            if (!runs.empty() && runs.back().first + runs.back().second == page)
                                ++runs.back().second;
                            else
                                runs.emplace_back(page, 1u);
                            const uint8_t *raw = card.image.data() + static_cast<size_t>(page) * kRawPageSize;
                            bytes.insert(bytes.end(), raw, raw + kRawPageSize);
                        }
                    card.changed.assign(card.changed.size(), false);
                }
                if (runs.empty())
                    continue;
                size_t at = 0;
                for (const auto &[page, count] : runs)
                {
                    pieces.push_back({static_cast<uint64_t>(page) * kRawPageSize, bytes.data() + at, static_cast<size_t>(count) * kRawPageSize});
                    at += static_cast<size_t>(count) * kRawPageSize;
                }
                const std::string name = cardFile(port);
                static const bool half = ps2_diag::env("SOTC_MC_STOP") && std::strcmp(ps2_diag::env("SOTC_MC_STOP"), "half") == 0;
                if (half)
                {
                    const std::vector<uint8_t> side = card_file::pack(pieces);
                    g_disk.create(card_file::sideName(name), side.data(), side.size() / 2u);
                    testStop("half");
                }
                const auto t0 = std::chrono::steady_clock::now();
                bool kept = false;
                for (int i = 0; i < 50 && !(kept = card_file::keep(g_disk, name, pieces)); ++i)
                    std::this_thread::sleep_for(std::chrono::milliseconds(100));
                const double keepMs = msSince(t0);
                if (!kept)
                {
                    std::lock_guard<std::mutex> lock(g_mutex);
                    for (const auto &[page, count] : runs)
                        for (uint32_t k = 0; k < count; ++k)
                            g_cards[port].changed[page + k] = true;
                    std::fprintf(stderr, "[mc2] slot %d: the save could not be written for 5 s; the game is told that it failed\n", port + 1);
                    all = false;
                    continue;
                }
                testStop("kept");
                // Safe from here. The next save must not begin before this one is in the card file.
                const auto t1 = std::chrono::steady_clock::now();
                bool changed = false;
                while (!changed)
                {
                    changed = g_disk.change(name, pieces);
                    if (changed)
                        testStop("applied");
                    changed = changed && g_disk.remove(card_file::sideName(name));
                    if (!changed)
                        std::this_thread::sleep_for(std::chrono::milliseconds(100));
                }
                std::fprintf(stderr, "[mc2] slot %d: saved at %.2f s: %u pages in %u pieces; safe on the disk after %.1f ms, in the card file after %.1f ms more\n", port + 1,
                             ps2_stats::sinceStart(), static_cast<unsigned>(bytes.size() / kRawPageSize), static_cast<unsigned>(runs.size()), keepMs, msSince(t1));
            }
            return all;
        }
        void cardLoop()
        {
            const double from = ps2_stats::sinceStart();
            std::vector<uint8_t> images[2] = {readImage(0), readImage(1)};
            std::fprintf(stderr, "[mc2] cards read from %.2f to %.2f s on their own thread (slot 1: %s, slot 2: %s)\n", from, ps2_stats::sinceStart(), images[0].empty() ? "none" : "a card",
                         images[1].empty() ? "none" : "a card");
            {
                std::lock_guard<std::mutex> lock(g_mutex);
                for (int port = 0; port < 2; ++port)
                {
                    g_cards[port].image = std::move(images[port]);
                    g_cards[port].changed.assign(g_cards[port].image.empty() ? 0u : kCardPages, false);
                }
            }
            if (ps2_resume::testArmed())
                ps2_resume::g_testCardWrite = [] // SOTC_TEST_SUSPEND: slot 1's first page written back as it is
                {
                    {
                        std::lock_guard<std::mutex> lock(g_mutex);
                        if (g_cards[0].changed.empty())
                            return false;
                        g_cards[0].changed[0] = true;
                    }
                    return ps2mc::finish(nullptr);
                };
            native_renderer::threads::place(native_renderer::threads::kLoader);
            std::unique_lock<std::mutex> lock(g_fileMutex);
            g_read = true;
            g_fileDone.notify_all();
            for (;;)
            {
                // (round TX1: timed, the predicate looked at again: a lost notify costs 100 ms, never the save)
                while (!g_fileWork.wait_for(lock, std::chrono::milliseconds(100), [] { return g_asked != g_answered; }))
                {
                }
                const uint64_t asked = g_asked;
                lock.unlock();
                const bool ok = save();
                lock.lock();
                g_saved = ok;
                g_answered = asked;
                if (PS2Runtime *rt = std::exchange(g_runtime, nullptr))
                    rt->postEeEvent(EeEvent{EeEventType::ExternalWake, kWake, asked});
                g_fileDone.notify_all();
            }
        }
        // The card behind a port, or none.
        Card *cardForPort(int port)
        {
            if (port < 0 || port > 1)
                return nullptr;
            Card &card = g_cards[port];
            return card.image.empty() ? nullptr : &card;
        }
        // Taken by every call below. The images are there long before the game asks; if not, it waits (logged).
        std::unique_lock<std::mutex> cards()
        {
            ps2mc::start();
            {
                std::unique_lock<std::mutex> lock(g_fileMutex);
                static bool first = true;
                if (first)
                {
                    first = false;
                    const auto t0 = std::chrono::steady_clock::now();
                    const bool ready = g_read;
                    while (!g_fileDone.wait_for(lock, std::chrono::milliseconds(100), [] { return g_read; })) // (TX1: timed)
                    {
                    }
                    std::fprintf(stderr, "[mc2] the game's first card call at %.2f s: the image was %s, it waited %.1f ms\n", ps2_stats::sinceStart(), ready ? "there" : "NOT there", msSince(t0));
                }
            }
            return std::unique_lock<std::mutex>(g_mutex);
        }
        void noteChanged(Card &card, uint32_t page, uint32_t count)
        {
            for (uint32_t k = 0; k < count && page + k < card.changed.size(); ++k)
                card.changed[page + k] = true;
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
            noteChanged(card, page, count);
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
noteChanged(*card, block * kPagesPerBlock, kPagesPerBlock);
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

// The card manager has done a request: true when everything it changed is safe on the disk. Only the calling guest thread
// waits (runtime nullptr, a check: the calling host thread).
bool ps2mc::finish(PS2Runtime *runtime)
{
    using namespace ps2_stubs;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        bool any = false;
        for (const Card &card : g_cards)
            any = any || std::find(card.changed.begin(), card.changed.end(), true) != card.changed.end();
        if (!any)
            return true;
    }
    uint64_t token = 0;
    {
        std::unique_lock<std::mutex> lock(g_fileMutex);
        token = ++g_asked;
        g_runtime = runtime;
        g_fileWork.notify_one();
        if (!runtime)
        {
            while (!g_fileDone.wait_for(lock, std::chrono::milliseconds(100), [token] { return g_answered >= token; })) // (TX1: timed)
            {
            }
            return g_saved;
        }
    }
    runtime->eeScheduler().waitExternal(EeWaitReason::External, kWake, token);
    std::lock_guard<std::mutex> lock(g_fileMutex);
    return g_saved;
}
