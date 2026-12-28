// Round CR3 (docs/cr3_flight.md): the flight recorder's way out on the Vita (runtime/flight.h says what it records).
//
// flight.txt: a fixed-size file, made at start (the two before kept as flight.1.txt / flight.2.txt): a 4 KB head (what is
// true now: frame, ground loading, heaps, vitaGL's pools, targets, heap passes, disc) and one 100-byte line per ring slot,
// at the slot's place (main ring 512, disc ring 256). flush() writes the head and the lines of the events that came since its
// last call (two pwrites at most per ring); the log ring's writer calls it every 50 ms, the watchdog's thread when nobody did
// for a second. Lines are complete in the file at any moment (old or new); sort them by their number.
//
// crash.txt (appended): written by the exception handler when kubridge is loaded on the console (the eboot cannot import a
// library of a kernel module, so the bridge celosia_cr3u.suprx, loaded now, hands over kubridge's two calls; without kubridge
// its load fails and nothing else happens). A data or prefetch abort in a thread of the game then runs cr3Exception on that
// thread's own stack (kubridge's rule: the context below sp, 1 KB more checked free); it writes the registers, the code
// addresses on the stack (as ELF addresses), the last events and the head, writes flight.txt whole, gives the handlers back
// and returns: the faulting instruction runs again, faults again, and the system's own crash path (core dump, error) goes on.
// Undefined-instruction exceptions are not taken (left to the system as before).
//
// No malloc, no stdio, no lock shared with the game: static buffers, sceClibSnprintf, sceIo directly.
#if defined(__vita__)
#include "runtime/flight.h"

#include "runtime/ps2_diag.h"
#include "runtime/port_version.h"

#include <atomic>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <exception>
#include <new>
#include <type_traits>
#include <kubridge.h>
#include <psp2/io/devctl.h>
#include <psp2/io/dirent.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/clib.h>
#include <psp2/kernel/modulemgr.h>
#include <psp2/kernel/threadmgr.h>

#include "../../vita/cr3/celosia_cr3.h"

namespace flight
{
    namespace
    {
        constexpr const char *kPath = "ux0:data/celosia/flight.txt";
        constexpr const char *kPath1 = "ux0:data/celosia/flight.1.txt";
        constexpr const char *kPath2 = "ux0:data/celosia/flight.2.txt";
        constexpr const char *kCrash = "ux0:data/celosia/crash.txt";
        constexpr int kLine = 112; // bytes, the '\n' included
        constexpr int kHead = 4096;
        constexpr int kMainAt = kHead;
        constexpr int kDiscAt = kMainAt + static_cast<int>(decltype(Block::main)::kSlots) * kLine;
        constexpr int kFileBytes = kDiscAt + static_cast<int>(decltype(Block::disc)::kSlots) * kLine;
        constexpr uint32_t kElfText = 0x81000000u; // the eboot's link address (readelf -l: the R E segment)

        bool g_on = false;
        SceUID g_fd = -1;
        uint64_t g_lastFlushUs = 0, g_lastHeadUs = 0, g_lastReopenUs = 0;
        uint32_t g_doneMain = 0, g_doneDisc = 0, g_flushes = 0, g_writeFails = 0;
        std::atomic<int> g_busy{0};
        uint32_t g_textBase = 0, g_textSize = 0, g_dataBase = 0, g_dataSize = 0;
        // ux0 at start: free space, the system's core dumps in ux0:data (CR3's question: why they end as .tmp)
        uint32_t g_ux0FreeMb = 0xFFFFFFFFu, g_dumps = 0, g_dumpsTmp = 0, g_dumpsKb = 0, g_dumpSmallKb = 0xFFFFFFFFu;
        // the exception handler
        Cr3KuBridge g_ku{};
        int g_kuLoad = 1, g_kuStatus = -1, g_kuDabt = 1, g_kuPabt = 1;
        bool g_kuOn = false;
        std::atomic<int> g_excState{0}; // 0 none, 1 writing, 2 written
        std::atomic<uint32_t> g_excThread{0};
        uint32_t g_crashes = 0;
        // SOTC_CR3_CRASH (debug)
        uint64_t g_testFrame = 0;
        int g_testKind = 0;
        bool g_testDone = false;
        // static buffers: the writer's, the fatal path's, the handler's text
        char g_buf[kHead + 512 * kLine];
        char g_fatalBuf[kFileBytes];
        char g_crashText[16384];
        char g_crashHead[kHead];

        struct Name
        {
            const char *name;
            const char *a, *b, *c; // nullptr: not printed; a leading '#': hex
        };
        const Name kNames[kEvents] = {
            {"-", nullptr, nullptr, nullptr},
            {"recorder start", "version", nullptr, nullptr},
            {"frame", "frame", "ms/60", nullptr},
            {"ground load start", "pieces", "variation", nullptr},
            {"ground load end", "frames", "ms", "variation"},
            {"stage load", "stage", nullptr, nullptr},
            {"heap pass start", "#block", nullptr, nullptr},
            {"heap pass end", "walked", "moved", "memmove"},
            {"HEAP MERGE MEMMOVE ARM", "#to", "#from", "bytes"},
            {"gpu target made", "w", "h", "depth|rts<<8"},
            {"gpu half target depth", "w", "h", nullptr},
            {"vgl ram high-water", "usedKB", "totalKB", "cdramKB"},
            {"VGL SPILL to heap", "objects", "KB", "allKB"},
            {"memory", "heapKB", "arenaKB", "sysfreeKB"},
            {"OUT OF MEMORY (new)", "size", "#caller", nullptr},
            {"GUEST HEAP REFUSED", "fails", "size", "#heap"},
            {"TERMINATE", nullptr, nullptr, nullptr},
            {"ABORT", "#caller", nullptr, nullptr},
            {"EXCEPTION", "#pc", "#far", "type"},
            {"crash test", "kind", nullptr, nullptr},
            {"HANG report", "s", nullptr, nullptr},
            {"resume", nullptr, nullptr, nullptr},
            {"disc open", "KB", nullptr, nullptr},
            {"disc stream start", "piece", nullptr, nullptr},
            {"disc read", "piece", "pieces", "us"},
            {"disc park", "piece", "before", "thread"},
            {"disc wake", "piece", "us", nullptr},
            {"disc jump", "piece", "window", nullptr},
            {"NATIVE CALL LOST", "#target", "#ra", "#pc"},
            {"NATIVE BAD ENTRY", "#address", "#ra", "#pc"},
            {"PLACE NOT FINITE", "what", "#object", "#x"},
            {"place finite again", "what", "#object", "#x"},
            {"SUB-THREAD STOP", "#a", "#b", "#running"},
        };
        static_assert(sizeof(kNames) / sizeof(kNames[0]) == kEvents, "a name per event");

        uint32_t elf(uint32_t a) { return a - g_textBase + kElfText; }
        bool inText(uint32_t a) { return g_textSize && a - g_textBase < g_textSize; }

        // One event as its fixed-width line (kLine - 1 characters and '\n').
        void line(char *out, char ring, uint32_t number, const Event &e)
        {
            const Name &n = e.type < kEvents ? kNames[e.type] : kNames[0];
            out[0] = 0;
            sceClibSnprintf(out, kLine, "%c%08u %6u.%03u %6u %08x %-20s", ring, static_cast<unsigned>(number), static_cast<unsigned>(e.ms / 1000u),
                                    static_cast<unsigned>(e.ms % 1000u), static_cast<unsigned>(e.frame), static_cast<unsigned>(e.tid), n.name);
            int k = static_cast<int>(strnlen(out, kLine - 1));
            const char *labels[3] = {n.a, n.b, n.c};
            const uint32_t values[3] = {e.a, e.b, e.c};
            for (int i = 0; i < 3 && k > 0 && k < kLine - 1; ++i)
                if (labels[i])
                {
                    const bool hex = labels[i][0] == '#';
                    sceClibSnprintf(out + k, static_cast<SceSize>(kLine - k), hex ? " %s=%08x" : " %s=%u", labels[i] + (hex ? 1 : 0),
                                    static_cast<unsigned>(values[i]));
                    k += static_cast<int>(strnlen(out + k, static_cast<size_t>(kLine - 1 - k)));
                }
            if (k < 0)
                k = 0;
            if (k > kLine - 1)
                k = kLine - 1;
            std::memset(out + k, ' ', static_cast<size_t>(kLine - 1 - k));
            out[kLine - 1] = '\n';
        }
        void blankLine(char *out, char ring, uint32_t slot)
        {
            out[0] = 0;
            sceClibSnprintf(out, kLine, "%c -------- (slot %u: no event yet)", ring, static_cast<unsigned>(slot));
            const int k = static_cast<int>(strnlen(out, kLine - 1));
            std::memset(out + k, ' ', static_cast<size_t>(kLine - 1 - k));
            out[kLine - 1] = '\n';
        }
        // A consistent copy of slot i's event (false: not written yet, or being written / overwritten now).
        template <unsigned N>
        bool copy(const Ring<N> &r, uint32_t i, Event &out)
        {
            const Event &e = r.ev[i & Ring<N>::kMask];
            const uint32_t s1 = e.seq.load(std::memory_order_acquire);
            if (s1 != i + 1u)
                return false;
            out.ms = e.ms;
            out.tid = e.tid;
            out.frame = e.frame;
            out.type = e.type;
            out.a = e.a;
            out.b = e.b;
            out.c = e.c;
            std::atomic_thread_fence(std::memory_order_acquire);
            return e.seq.load(std::memory_order_relaxed) == s1;
        }
        // The head: kHead - 1 characters and '\n'.
        int head(char *out, const char *why)
        {
            const State &s = g_block.state;
            const auto L = [](const std::atomic<uint32_t> &v) { return static_cast<unsigned>(v.load(std::memory_order_relaxed)); };
            const uint64_t now = nowUs();
            out[0] = 0;
            sceClibSnprintf(
                out, kHead,
                "CELOSIA FLIGHT RECORDER v1 (round CR3, docs/cr3_flight.md) | port %s\n"
                "written at t=%u.%03u s (%s, write %u), frame %u; events so far: main %u, disc %u\n"
                "now: ground pieces loading %u (since frame %u, variation %u) | last stage load %u\n"
                "  heap used %u KB of arena %u KB, system free user %u KB, out-of-memory %u, guest heap refusals %u\n"
                "  vitaGL main-RAM pool %u / %u KB (high-water %u), CDRAM %u / %u KB, spilled to heap %u objects %u KB\n"
                "  render targets made %u (last %ux%u), GXM render targets alive %u\n"
                "  heap passes that moved %u, merges aligned arm %u, memmove arm %u\n"
                "  disc reader calls %u, parks %u, parked now %u\n"
                "exception handler: %s (bridge 0x%08x/%d, data abort 0x%08x, prefetch abort 0x%08x); crashes caught %u\n"
                "ux0 at start: %d MB free; system core dumps in ux0:data: %u (%u named .tmp), %u KB, smallest %u KB\n"
                "code at 0x%08x (+0x%x; ELF 0x%08x: ELF address = address - 0x%08x + 0x%08x), data at 0x%08x (+0x%x)\n"
                "lines below: M = main ring (%u slots), D = disc ring (%u); a line sits at its slot: sort by the 8-digit number.\n"
                "columns: ring + number, seconds since start, game frame, host thread, event, values\n",
                ps2xPortVersionFull(), static_cast<unsigned>(now / 1000000u), static_cast<unsigned>(now / 1000u % 1000u), why, static_cast<unsigned>(g_flushes),
                L(s.frame), static_cast<unsigned>(g_block.main.next.load(std::memory_order_relaxed)),
                static_cast<unsigned>(g_block.disc.next.load(std::memory_order_relaxed)), L(s.groundLoading), L(s.groundSinceFrame), L(s.variation),
                L(s.stage), L(s.heapUsedKb), L(s.heapArenaKb), L(s.sysFreeKb), L(s.ooms), L(s.guestAllocFails), L(s.vglRamKb), L(s.vglRamTotalKb),
                L(s.vglRamHighKb), L(s.vglVramKb), L(s.vglVramTotalKb), L(s.vglSpills), L(s.vglSpillKb), L(s.targets), L(s.lastTargetW),
                L(s.lastTargetH), L(s.rtAlive), L(s.heapPasses), L(s.mergesAligned), L(s.mergesMemmove), L(s.discCalls), L(s.discParks),
                L(s.discParkedNow),
                g_kuOn ? "kubridge, data / prefetch aborts -> crash.txt" : (g_kuLoad == 1 ? "not tried" : "none (kubridge not loaded on this console)"),
                static_cast<unsigned>(g_kuLoad), g_kuStatus, static_cast<unsigned>(g_kuDabt), static_cast<unsigned>(g_kuPabt), static_cast<unsigned>(g_crashes),
                static_cast<int>(g_ux0FreeMb), static_cast<unsigned>(g_dumps), static_cast<unsigned>(g_dumpsTmp), static_cast<unsigned>(g_dumpsKb),
                static_cast<unsigned>(g_dumps ? g_dumpSmallKb : 0u),
                static_cast<unsigned>(g_textBase), static_cast<unsigned>(g_textSize), static_cast<unsigned>(kElfText), static_cast<unsigned>(g_textBase),
                static_cast<unsigned>(kElfText), static_cast<unsigned>(g_dataBase), static_cast<unsigned>(g_dataSize),
                static_cast<unsigned>(decltype(Block::main)::kSlots), static_cast<unsigned>(decltype(Block::disc)::kSlots));
            int k = static_cast<int>(strnlen(out, kHead - 1));
            if (k < 0)
                k = 0;
            if (k > kHead - 1)
                k = kHead - 1;
            std::memset(out + k, ' ', static_cast<size_t>(kHead - 1 - k));
            out[kHead - 1] = '\n';
            return kHead;
        }
        bool pwrite(SceUID fd, const char *p, int n, int at)
        {
            return sceIoPwrite(fd, p, static_cast<SceSize>(n), static_cast<SceOff>(at)) == n;
        }
        // The new events of one ring (g_busy held): their lines into g_buf, one pwrite per run of slots.
        template <unsigned N>
        bool flushRing(const Ring<N> &r, uint32_t &done, char tag, int base)
        {
            const uint32_t next = r.next.load(std::memory_order_acquire);
            uint32_t i = next - done > N ? next - N : done;
            bool ok = true;
            while (i != next)
            {
                const uint32_t first = i, firstSlot = i & Ring<N>::kMask;
                uint32_t count = 0;
                bool stop = false;
                while (i != next && (count == 0 || (i & Ring<N>::kMask) != 0u))
                {
                    Event e;
                    if (!copy(r, i, e))
                    {
                        // Overwritten by a newer lap: written with that one. Else being written, or published between the two
                        // reads (CR3's first build skipped such an event for good: one missing number in a Load Game boot): the
                        // next flush takes it.
                        if (r.ev[i & Ring<N>::kMask].seq.load(std::memory_order_acquire) > i + 1u)
                        {
                            ++i;
                            break;
                        }
                        stop = true;
                        break;
                    }
                    line(g_buf + count * kLine, tag, i, e);
                    ++count;
                    ++i;
                }
                if (count)
                    ok = pwrite(g_fd, g_buf, static_cast<int>(count) * kLine, base + static_cast<int>(firstSlot) * kLine) && ok;
                (void)first;
                if (stop)
                    break;
            }
            done = i;
            return ok;
        }
        bool reopen()
        {
            const uint64_t now = nowUs();
            if (g_lastReopenUs && now - g_lastReopenUs < 1000000u)
                return false;
            g_lastReopenUs = now;
            if (g_fd >= 0)
                sceIoClose(g_fd);
            g_fd = sceIoOpen(kPath, SCE_O_WRONLY | SCE_O_CREAT, 0666);
            return g_fd >= 0;
        }
        void flushLocked(const char *why)
        {
            if (g_fd < 0 && !reopen())
                return;
            const uint32_t m = g_block.main.next.load(std::memory_order_relaxed), d = g_block.disc.next.load(std::memory_order_relaxed);
            const uint64_t now = nowUs();
            const bool news = m != g_doneMain || d != g_doneDisc;
            if (!news && now - g_lastHeadUs < 1000000u)
                return;
            ++g_flushes;
            bool ok = flushRing(g_block.main, g_doneMain, 'M', kMainAt);
            ok = flushRing(g_block.disc, g_doneDisc, 'D', kDiscAt) && ok;
            if (now - g_lastHeadUs >= 250000u) // the head (what is true now) 4 times a second at most
            {
                head(g_buf, why);
                ok = pwrite(g_fd, g_buf, kHead, 0) && ok;
                g_lastHeadUs = now;
            }
            g_lastFlushUs = now;
            if (!ok)
            {
                ++g_writeFails;
                g_doneMain = m > decltype(Block::main)::kSlots ? m - decltype(Block::main)::kSlots : 0u; // written again after the reopen
                g_doneDisc = d > decltype(Block::disc)::kSlots ? d - decltype(Block::disc)::kSlots : 0u;
                reopen();
            }
        }
        // The whole file into `buf` (the fatal path: every slot, the blank ones too).
        int image(char *buf, const char *why)
        {
            head(buf, why);
            const auto ring = [&](const auto &r, char tag, int base)
            {
                using R = std::remove_cv_t<std::remove_reference_t<decltype(r)>>;
                const uint32_t next = r.next.load(std::memory_order_acquire);
                for (uint32_t slot = 0; slot < R::kSlots; ++slot)
                {
                    // the newest event of this slot
                    const uint32_t lap = next > slot ? (next - 1u - slot) / R::kSlots : 0u;
                    const uint32_t i = slot + lap * R::kSlots;
                    Event e;
                    if (i < next && copy(r, i, e))
                        line(buf + base + static_cast<int>(slot) * kLine, tag, i, e);
                    else
                        blankLine(buf + base + static_cast<int>(slot) * kLine, tag, slot);
                }
            };
            ring(g_block.main, 'M', kMainAt);
            ring(g_block.disc, 'D', kDiscAt);
            return kFileBytes;
        }
        void writeWhole(const char *why)
        {
            const int n = image(g_fatalBuf, why);
            const SceUID fd = sceIoOpen(kPath, SCE_O_WRONLY | SCE_O_CREAT, 0666);
            if (fd < 0)
                return;
            sceIoPwrite(fd, g_fatalBuf, static_cast<SceSize>(n), 0);
            sceIoClose(fd);
        }

        // ---- the exception handler (kubridge) --------------------------------------------------------------------------------
        struct Text
        {
            char *p;
            int room, n = 0;
            void add(const char *fmt, ...) __attribute__((format(printf, 2, 3)))
            {
                if (n >= room - 1)
                    return;
                va_list ap;
                va_start(ap, fmt);
                p[n] = 0;
                sceClibVsnprintf(p + n, static_cast<SceSize>(room - n), fmt, ap);
                va_end(ap);
                // (the length from the text: Vita3K's sceClibVsnprintf answers 0, HW1 found)
                n += static_cast<int>(strnlen(p + n, static_cast<size_t>(room - n - 1)));
            }
        };
        const char *excName(uint32_t t) { return t == 0 ? "data abort" : t == 1 ? "prefetch abort" : t == 2 ? "undefined instruction" : "?"; }
        void codeNote(Text &t, const char *what, uint32_t v)
        {
            if (inText(v))
                t.add(" %s 0x%08x (ELF 0x%08x)", what, static_cast<unsigned>(v), static_cast<unsigned>(elf(v)));
            else
                t.add(" %s 0x%08x", what, static_cast<unsigned>(v));
        }
        template <unsigned N>
        void lastEvents(Text &t, const Ring<N> &r, char tag, unsigned want)
        {
            const uint32_t next = r.next.load(std::memory_order_acquire);
            const uint32_t from = next > want ? next - want : 0u;
            for (uint32_t i = from; i < next; ++i)
            {
                Event e;
                if (!copy(r, i, e))
                    continue;
                char l[kLine + 1];
                line(l, tag, i, e);
                int end = kLine - 1;
                while (end > 0 && l[end - 1] == ' ')
                    --end;
                l[end] = 0;
                t.add("  %s\n", l);
            }
        }
        // test: SOTC_CR3_CRASH=...:handler (the handlers stay; the game goes on).
        void writeCrash(const KuKernelExceptionContext *c, bool test)
        {
            ++g_crashes;
            Text t{g_crashText, static_cast<int>(sizeof(g_crashText))};
            const uint64_t now = nowUs();
            const uint32_t self = static_cast<uint32_t>(sceKernelGetThreadId());
            SceKernelThreadInfo info{};
            info.size = sizeof(info);
            const bool haveInfo = sceKernelGetThreadInfo(sceKernelGetThreadId(), &info) >= 0;
            const uint32_t lo = haveInfo ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(info.stack)) : 0u;
            const uint32_t hi = haveInfo ? lo + static_cast<uint32_t>(info.stackSize) : 0u;
            t.add("=== %s t=%u.%03u s, frame %u | port %s\n", test ? "CRASH TEST (SOTC_CR3_CRASH=handler: a made-up context, the game goes on)" : "CRASH",
                  static_cast<unsigned>(now / 1000000u), static_cast<unsigned>(now / 1000u % 1000u),
                  static_cast<unsigned>(g_block.state.frame.load(std::memory_order_relaxed)), ps2xPortVersionFull());
            t.add("%s in thread 0x%08x \"%s\" (stack 0x%08x-0x%08x, sp 0x%08x)\n", excName(c->exceptionType), static_cast<unsigned>(self),
                  haveInfo ? info.name : "?", static_cast<unsigned>(lo), static_cast<unsigned>(hi), static_cast<unsigned>(c->sp));
            codeNote(t, "pc", c->pc);
            codeNote(t, "lr", c->lr);
            t.add(" sp 0x%08x far 0x%08x fsr 0x%08x (%s%s) spsr 0x%08x (%s)\n", static_cast<unsigned>(c->sp), static_cast<unsigned>(c->FAR),
                  static_cast<unsigned>(c->FSR), (c->FSR & 0x800u) ? "write" : "read",
                  (c->FSR & 0x40Fu) == 0x5u || (c->FSR & 0x40Fu) == 0x7u ? ", translation fault" : (c->FSR & 0x40Fu) == 0x1u ? ", alignment fault" : (c->FSR & 0x40Fu) == 0xDu || (c->FSR & 0x40Fu) == 0xFu ? ", permission fault" : "",
                  static_cast<unsigned>(c->SPSR), (c->SPSR & 0x20u) ? "thumb" : "arm");
            const uint32_t *r = &c->r0;
            for (int i = 0; i < 13; ++i)
                t.add("%sr%d 0x%08x%s", i % 7 == 0 ? " " : "", i, static_cast<unsigned>(r[i]), i % 7 == 6 || i == 12 ? "\n" : " ");
            t.add("code addresses on the stack, sp up (ELF):");
            int found = 0;
            if (haveInfo && c->sp >= lo && c->sp < hi)
            {
                const uint32_t *w = reinterpret_cast<const uint32_t *>(static_cast<uintptr_t>(c->sp & ~3u));
                for (uint32_t off = 0; off < 16384u && (c->sp & ~3u) + off + 4u <= hi && found < 48; off += 4u)
                {
                    const uint32_t v = w[off / 4u];
                    if (inText(v))
                    {
                        t.add("%s+%x:%08x", found % 6 == 0 ? "\n " : " ", static_cast<unsigned>(off), static_cast<unsigned>(elf(v)));
                        ++found;
                    }
                }
                t.add("\nwords at sp:");
                for (uint32_t off = 0; off < 64u && (c->sp & ~3u) + off + 4u <= hi; off += 4u)
                    t.add("%s%08x", off % 32u == 0u ? "\n " : " ", static_cast<unsigned>(w[off / 4u]));
                t.add("\n");
            }
            else
                t.add(" (sp outside the thread's stack: not read)\n");
            t.add("last events, main ring:\n");
            lastEvents(t, g_block.main, 'M', 40u);
            t.add("last events, disc ring:\n");
            lastEvents(t, g_block.disc, 'D', 16u);
            const SceUID fd = sceIoOpen(kCrash, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0666);
            if (fd >= 0)
            {
                sceIoWrite(fd, g_crashText, static_cast<SceSize>(t.n));
                sceIoWrite(fd, "head of flight.txt then:\n", 25);
                head(g_crashHead, test ? "crash test" : "exception");
                sceIoWrite(fd, g_crashHead, kHead);
                sceIoClose(fd);
            }
        }
        void giveBack()
        {
            if (g_ku.release)
            {
                g_ku.release(KU_KERNEL_EXCEPTION_TYPE_DATA_ABORT);
                g_ku.release(KU_KERNEL_EXCEPTION_TYPE_PREFETCH_ABORT);
            }
        }
        // kubridge calls it on the faulting thread (user mode, its own stack).
        void cr3Exception(KuKernelExceptionContext *c)
        {
            const uint32_t self = static_cast<uint32_t>(sceKernelGetThreadId());
            int was = 0;
            if (!g_excState.compare_exchange_strong(was, 1))
            {
                // Another thread writes (wait for it, at most 2 s), or this one faulted inside the handler: the system's turn.
                if (g_excThread.load(std::memory_order_relaxed) != self)
                    for (int k = 0; k < 2000 && g_excState.load(std::memory_order_acquire) == 1; ++k)
                        sceKernelDelayThread(1000);
                giveBack();
                return;
            }
            g_excThread.store(self, std::memory_order_relaxed);
            rec(kException, c->pc, c->FAR, c->exceptionType);
            // At least 8 KB of the thread's stack left below the handler's frame, or only the handlers given back.
            SceKernelThreadInfo info{};
            info.size = sizeof(info);
            const uint32_t sp = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(__builtin_frame_address(0)));
            const bool room = sceKernelGetThreadInfo(sceKernelGetThreadId(), &info) >= 0 &&
                              sp - static_cast<uint32_t>(reinterpret_cast<uintptr_t>(info.stack)) > 8192u;
            if (room)
            {
                writeCrash(c, false);
                writeWhole("exception");
            }
            g_excState.store(2, std::memory_order_release);
            giveBack(); // the faulting instruction runs again and faults again: the system's crash path
        }
        // Off unless SOTC_CR3_KU=1. With an old kubridge on the console (0.3.1 is good) the bridge loads, but the call jumps to 0:
        // the game died half a second after its start (a player's dump, 2026-12-27; 0.4.0 to 0.6.2). A diagnostic must not do that.
        void bridge()
        {
            const char *e = std::getenv("SOTC_CR3_KU");
            if (!e || std::atoi(e) == 0)
                return;
            std::memset(&g_ku, 0, sizeof(g_ku));
            Cr3KuBridge *bp = &g_ku;
            g_kuLoad = sceKernelLoadStartModule("app0:module/celosia_cr3u.suprx", sizeof(bp), &bp, 0, nullptr, &g_kuStatus);
            if (g_kuLoad < 0 || g_ku.magic != CR3_BRIDGE_MAGIC || g_ku.version != CR3_VERSION || !g_ku.reg || !g_ku.release)
                return;
            g_kuDabt = g_ku.reg(KU_KERNEL_EXCEPTION_TYPE_DATA_ABORT, cr3Exception, nullptr, nullptr);
            g_kuPabt = g_ku.reg(KU_KERNEL_EXCEPTION_TYPE_PREFETCH_ABORT, cr3Exception, nullptr, nullptr);
            g_kuOn = g_kuDabt == 0 && g_kuPabt == 0;
            if (!g_kuOn)
                giveBack();
        }
    }

    void start()
    {
        if (const char *e = std::getenv("SOTC_CR3"))
            if (std::atoi(e) == 0)
            {
                std::fprintf(stderr, "[cr3] flight recorder: no file, no handler (SOTC_CR3=0)\n");
                return;
            }
        {
            SceKernelModuleInfo info{};
            info.size = sizeof(info);
            const SceUID mod = sceKernelGetModuleIdByAddr(reinterpret_cast<void *>(&start));
            if (mod >= 0 && sceKernelGetModuleInfo(mod, &info) >= 0)
            {
                g_textBase = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(info.segments[0].vaddr));
                g_textSize = info.segments[0].memsz;
                g_dataBase = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(info.segments[1].vaddr));
                g_dataSize = info.segments[1].memsz;
            }
        }
        // ux0's free space and the system's core dumps there (psp2core-*.psp2dmp[.tmp]), named in err.txt.
        {
            SceIoDevInfo dev;
            std::memset(&dev, 0, sizeof(dev));
            if (sceIoDevctl("ux0:", 0x3001, nullptr, 0, &dev, sizeof(dev)) >= 0)
                g_ux0FreeMb = static_cast<uint32_t>(dev.free_size >> 20);
            const SceUID d = sceIoDopen("ux0:data");
            if (d >= 0)
            {
                SceIoDirent ent;
                for (;;)
                {
                    std::memset(&ent, 0, sizeof(ent));
                    if (sceIoDread(d, &ent) <= 0)
                        break;
                    if (std::strncmp(ent.d_name, "psp2core-", 9) != 0)
                        continue;
                    const uint32_t kb = static_cast<uint32_t>(ent.d_stat.st_size >> 10);
                    const size_t len = std::strlen(ent.d_name);
                    const bool tmp = len > 4 && std::strcmp(ent.d_name + len - 4, ".tmp") == 0;
                    ++g_dumps;
                    g_dumpsTmp += tmp ? 1u : 0u;
                    g_dumpsKb += kb;
                    if (kb < g_dumpSmallKb)
                        g_dumpSmallKb = kb;
                    if (g_dumps <= 12u)
                        std::fprintf(stderr, "[cr3] ux0:data/%s: %u KB\n", ent.d_name, static_cast<unsigned>(kb));
                }
                sceIoDclose(d);
            }
        }
        // The files of the two sessions before stay (a crash's file is not lost to the next start).
        sceIoRemove(kPath2);
        sceIoRename(kPath1, kPath2);
        sceIoRename(kPath, kPath1);
        g_fd = sceIoOpen(kPath, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666);
        g_on = g_fd >= 0;
        rec(kStart, 1u);
        bridge();
        if (g_on)
        {
            const int n = image(g_fatalBuf, "start");
            sceIoPwrite(g_fd, g_fatalBuf, static_cast<SceSize>(n), 0);
        }
        if (const char *e = ps2_diag::env("SOTC_CR3_CRASH"))
        {
            static const char *const kKinds[] = {"", "null", "jump", "abort", "throw", "handler"};
            const char *colon = std::strchr(e, ':');
            g_testFrame = std::strtoull(e, nullptr, 10);
            for (int k = 1; colon && k < 6; ++k)
                if (std::strcmp(colon + 1, kKinds[k]) == 0)
                    g_testKind = k;
            std::fprintf(stderr, "[cr3] SOTC_CR3_CRASH: %s at frame %llu (debug)\n", g_testKind ? kKinds[g_testKind] : "(unknown kind: off)",
                         static_cast<unsigned long long>(g_testFrame));
        }
        std::fprintf(stderr,
                     "[cr3] flight recorder: %s (%d bytes; the two before kept as flight.1.txt / flight.2.txt) | exception handler: %s "
                     "(bridge 0x%08x status %d, data abort 0x%08x, prefetch abort 0x%08x) | code at 0x%08x (ELF 0x%08x) | ux0 %d MB free, "
                     "%u system core dumps in ux0:data (%u .tmp, %u KB)\n",
                     g_on ? kPath : "FILE NOT MADE", kFileBytes, g_kuOn ? "kubridge (data / prefetch aborts -> crash.txt, then the system's crash path)" : "none",
                     static_cast<unsigned>(g_kuLoad), g_kuStatus, static_cast<unsigned>(g_kuDabt), static_cast<unsigned>(g_kuPabt),
                     static_cast<unsigned>(g_textBase), static_cast<unsigned>(kElfText), static_cast<int>(g_ux0FreeMb), static_cast<unsigned>(g_dumps),
                     static_cast<unsigned>(g_dumpsTmp), static_cast<unsigned>(g_dumpsKb));
    }
    void flush()
    {
        if (!g_on)
            return;
        int was = 0;
        if (!g_busy.compare_exchange_strong(was, 1, std::memory_order_acquire))
            return;
        flushLocked("every 50 ms");
        g_busy.store(0, std::memory_order_release);
    }
    void flushIfQuiet()
    {
        if (!g_on || nowUs() - g_lastFlushUs < 1000000u)
            return;
        int was = 0;
        if (!g_busy.compare_exchange_strong(was, 1, std::memory_order_acquire))
            return;
        flushLocked("by the watchdog (the log writer quiet)");
        g_busy.store(0, std::memory_order_release);
    }
    void fatal(Ev e, uint32_t a, uint32_t b, uint32_t c)
    {
        rec(e, a, b, c);
        if (!g_on)
            return;
        for (int k = 0; k < 200 && g_busy.load(std::memory_order_acquire); ++k)
            sceKernelDelayThread(1000); // (a flush in progress: its lines are older)
        writeWhole(kNames[e < kEvents ? e : 0].name);
    }
    void crashTest(uint64_t frame)
    {
        if (!g_testKind || g_testDone || frame < g_testFrame)
            return;
        g_testDone = true;
        rec(kCrashTest, static_cast<uint32_t>(g_testKind));
        std::fprintf(stderr, "[cr3] crash test %d at frame %llu\n", g_testKind, static_cast<unsigned long long>(frame));
        switch (g_testKind)
        {
        case 1: // a write at address 0x10 (never mapped): data abort
        {
            volatile uintptr_t where = 0x10u;
            *reinterpret_cast<volatile uint32_t *>(where) = 0xDEADu;
            break;
        }
        case 2: // a call to address 0x10: prefetch abort
        {
            void (*volatile fn)() = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(0x10u));
            fn();
            break;
        }
        case 3:
            std::abort();
        case 4: // an exception out of a noexcept function: std::terminate
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wterminate"
            []() noexcept { throw std::bad_alloc(); }();
#pragma GCC diagnostic pop
            break;
        case 5:
        {
            KuKernelExceptionContext c;
            std::memset(&c, 0, sizeof(c));
            c.pc = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&crashTest));
            c.lr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(__builtin_return_address(0)));
            c.sp = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(__builtin_frame_address(0)));
            c.FAR = 0x10u;
            c.FSR = 0x805u;
            c.SPSR = 0x60000030u;
            c.r0 = 0x11111111u;
            c.r12 = 0xCCCCCCCCu;
            writeCrash(&c, true);
            writeWhole("crash test (handler)");
            std::fprintf(stderr, "[cr3] crash test: crash.txt written from a made-up context; the game goes on\n");
            break;
        }
        default:
            break;
        }
    }
}

// abort() (std::abort, libstdc++'s, newlib's): the event and the whole file first (CMakeLists.txt: --wrap=abort).
extern "C" void __real_abort(void) __attribute__((noreturn));
extern "C" void __wrap_abort(void)
{
    flight::fatal(flight::kAbort, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(__builtin_return_address(0))));
    __real_abort();
}
#endif
