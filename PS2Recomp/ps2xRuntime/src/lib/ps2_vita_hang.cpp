// Round HW1 (docs/decomp_hw1.md): the hang watchdog of the Vita build (runtime/ps2_hang.h says why).
//
// Three threads made at boot, idle until the game stops:
//  - celosia_hang (priority 64, any core): 4 looks a second at the game's frame count; 6, 12 and 30 s without a new frame it
//    makes a report and writes it to ur0:data/celosia_hang.txt (the internal storage), in parts, each before anything that could
//    stop it: first what it knows without a question to anyone (the marks, the calls in flight), then the threads, the locks, the
//    GPU's counters, the log lines not written yet. A few lines over the shown picture say it, in case no storage answers.
//  - celosia_hangux (64): the same text to ux0:data/celosia/hang.txt. Its own thread: when ux0: does not answer, only it stops,
//    and the first one says so in ur0:'s file.
//  - celosia_hangreg (64): the registers of every thread (suspended for the read, ...ForVM) and the code addresses on its stack.
//    The guest threads run on coroutine stacks of their own (round CO1): the running one's is read where the game thread's sp is,
//    the parked ones' where they switched away (host_co::g_known).
//    Last and apart, because no port of ours has used these calls on a console yet.
// No malloc, no stdio, no lock of the game's: static buffers, sceClibVsnprintf, sceIo directly.
//
// The calls in flight: sceIo* and the GXM calls that can wait go through --wrap (CMakeLists.txt), so newlib's, SDL's and vitaGL's
// are seen too: a slot with the thread, the call, its arguments and its start, free again at its return.
#if defined(__vita__)
#include "runtime/ps2_hang.h"
#include "runtime/flight.h"

#include <cstdarg>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <pthread.h>
#include <psp2/display.h>
#include <psp2/gxm.h>
#include <psp2/io/dirent.h>
#include <psp2/io/fcntl.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/modulemgr.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/rtc.h>

#include "runtime/host_co.h"
#include "runtime/ps2_diag.h"
#include <mutex>
#include "runtime/ps2_stats.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_thread_load.h"

extern "C"
{
    // Not in the SDK's user headers (the user library exports them).
    struct HangLwMutexInfo
    {
        SceSize size;
        SceUID id;
        char name[32];
        SceUInt32 attr;
        void *work;
        SceInt32 initCount, currentCount;
        SceUID owner;
        SceUInt32 waiters;
    };
    int sceKernelGetLwMutexInfo(SceKernelLwMutexWork *work, HangLwMutexInfo *info);
    int sceKernelGetLwMutexInfoById(SceUID id, HangLwMutexInfo *info);
    struct HangCpuRegs
    {
        SceSize size;
        SceUInt32 cpsr;
        SceUInt32 reg[16];
        SceUInt32 tpidrurw, teehbr, sb, st;
    };
    int sceKernelSuspendThreadForVM(SceUID thread);
    int sceKernelResumeThreadForVM(SceUID thread);
    int sceKernelGetThreadContextForVM(SceUID thread, HangCpuRegs *cpu, void *vfp);

    int vglCeloHangInfo(uint32_t *out, int max); // celosia.patch (HW1)
    void vglCeloHangTest(void);
    int ps2x_vita_display_pending(void);                  // raylib_vita.cpp
    void ps2x_vita_hang_display(uint32_t *out, int max);  // raylib_vita.cpp: swaps, shown, in the swap, the game waits
    int ps2x_hang_guest(uint32_t *pc, uint32_t *ra, uint32_t *sp); // ps2_runtime.cpp: the guest thread running now
}

namespace ps2_hang
{
    std::atomic<int> g_test{0}; // 0 none, else the Test below
}

namespace
{
    using namespace ps2_hang;

    const char *const kNames[kWhos] = {"game", "render", "hook", "dt1", "lane", "build", "tex", "ahead", "eeahead", "reader", "dma", "log", "framelog", "main", "audio", "display", "particles"};

    uint32_t nowMs() { return static_cast<uint32_t>(sceKernelGetProcessTimeWide() / 1000u); }

    // ---- what the report is made of ----------------------------------------------------------------------------------------
    // The threads made by this program's own code (the system modules' are known by their marks only).
    constexpr int kThreads = 96;
    std::atomic<int> g_threads[kThreads]; // UIDs (0 free)
    void addThread(int id)
    {
        for (auto &t : g_threads)
        {
            if (t.load(std::memory_order_relaxed) == id)
                return;
            int zero = 0;
            if (t.compare_exchange_strong(zero, id, std::memory_order_relaxed))
                return;
        }
    }
    // The kernel's light mutexes (newlib's malloc / fd / sbrk, vitaGL's, SDL's).
    constexpr int kLw = 48;
    std::atomic<SceKernelLwMutexWork *> g_lw[kLw];
    // The std::mutexes worth a name.
    struct Known
    {
        const char *name;
        std::atomic<pthread_mutex_t *> m;
    };
    constexpr int kKnown = 32;
    Known g_known[kKnown];
    std::atomic<int> g_knownCount{0};
    std::atomic<LogView (*)()> g_logView{nullptr};

    // ---- the calls in flight -----------------------------------------------------------------------------------------------
    struct Call
    {
        std::atomic<int> tid{0}; // 0 free
        const char *op = nullptr;
        uint32_t ms = 0, a = 0, b = 0;
        char path[44] = {};
    };
    constexpr int kCalls = 48;
    Call g_calls[kCalls];
    std::atomic<uint32_t> g_callCount{0}, g_callsLost{0};
    // The last finished calls of 150 ms and more.
    struct Slow
    {
        const char *op;
        int tid;
        uint32_t ms, took, a, b;
    };
    constexpr uint32_t kSlow = 16;
    Slow g_slow[kSlow];
    std::atomic<uint32_t> g_slowN{0};

    enum Test : int
    {
        kTestNone = 0,
        kTestGame,   // the game thread sleeps for good
        kTestSpin,   // the game thread runs for good
        kTestRender, // the render thread sleeps for good, the GL lock held
        kTestLog,    // the log's next write does not come back (whoever writes it)
        kTestIo,     // the next disc read does not come back
        kTestUx0,    // no call on storage comes back (the ux0: report's neither)
        kTestCelo,   // the render thread takes vitaGL's bookkeeping lock for good
        kTestShort,  // the game thread sleeps 9 s, then goes on
        kTests
    };
    const char *const kTestNames[kTests] = {"", "game", "spin", "render", "log", "io", "ux0", "celo", "short"};
    uint64_t g_testFrame = 0;
    bool testDue() { return ps2_stats::vif1Chains.load(std::memory_order_relaxed) >= g_testFrame; }
    void sleepForGood()
    {
        for (;;)
            sceKernelDelayThread(1000000);
    }

    struct InCall
    {
        Call *c = nullptr;
        InCall(const char *op, uint32_t a, uint32_t b, const char *path = nullptr)
        {
            const int tid = sceKernelGetThreadId();
            g_callCount.fetch_add(1u, std::memory_order_relaxed);
            const uint32_t from = static_cast<uint32_t>(tid) >> 1;
            for (uint32_t i = 0; i < kCalls; ++i)
            {
                Call &s = g_calls[(from + i) % kCalls];
                int zero = 0;
                if (s.tid.load(std::memory_order_relaxed) == 0 && s.tid.compare_exchange_strong(zero, tid, std::memory_order_acquire))
                {
                    c = &s;
                    break;
                }
            }
            if (!c)
            {
                g_callsLost.fetch_add(1u, std::memory_order_relaxed);
                return;
            }
            c->a = a;
            c->b = b;
            c->ms = nowMs();
            c->path[0] = 0;
            if (path)
            {
                size_t i = 0;
                for (; path[i] && i + 1u < sizeof(c->path); ++i)
                    c->path[i] = path[i];
                c->path[i] = 0;
            }
            c->op = op;
        }
        ~InCall()
        {
            if (!c)
                return;
            const uint32_t took = nowMs() - c->ms;
            if (__builtin_expect(took >= 150u, 0))
                g_slow[g_slowN.fetch_add(1u, std::memory_order_relaxed) % kSlow] = Slow{c->op, c->tid.load(std::memory_order_relaxed), c->ms, took, c->a, c->b};
            c->op = nullptr;
            c->tid.store(0, std::memory_order_release);
        }
    };
    // The storage calls of the tests (after the slot is taken: the report shows them).
    void ioTest(int kind) // 0 read, 1 write, 2 other
    {
        const int t = g_test.load(std::memory_order_relaxed);
        if (__builtin_expect(t == kTestNone, 1) || !testDue())
            return;
        if (t == kTestUx0 || (t == kTestIo && kind == 0) || (t == kTestLog && kind == 1))
        {
            if (t != kTestUx0)
                g_test.store(kTestNone, std::memory_order_relaxed); // one call
            sleepForGood();
        }
    }

    // ---- the report's text -------------------------------------------------------------------------------------------------
    // The formatter (what the lines here use: %s %-Ns %.Ns, %d %u %x with a width and zeros, %%): no library (Vita3K's
    // sceClibVsnprintf answers 0, not the length: its first report was empty).
    size_t formatTo(char *out, size_t room, const char *f, va_list args)
    {
        size_t n = 0;
        auto put = [&](char c)
        {
            if (n + 1u < room)
                out[n++] = c;
        };
        for (; *f; ++f)
        {
            if (*f != '%')
            {
                put(*f);
                continue;
            }
            ++f;
            bool left = false, zero = false;
            for (;; ++f)
                if (*f == '-')
                    left = true;
                else if (*f == '0')
                    zero = true;
                else
                    break;
            int width = 0, prec = -1;
            for (; *f >= '0' && *f <= '9'; ++f)
                width = width * 10 + (*f - '0');
            if (*f == '.')
                for (prec = 0, ++f; *f >= '0' && *f <= '9'; ++f)
                    prec = prec * 10 + (*f - '0');
            char digits[12];
            const char *text = digits;
            int len = 0;
            bool minus = false;
            if (*f == 's')
            {
                text = va_arg(args, const char *);
                if (!text)
                    text = "(null)";
                while (text[len] && (prec < 0 || len < prec))
                    ++len;
            }
            else if (*f == 'd' || *f == 'u' || *f == 'x')
            {
                uint32_t v = va_arg(args, uint32_t);
                const uint32_t base = *f == 'x' ? 16u : 10u;
                if (*f == 'd' && static_cast<int32_t>(v) < 0)
                {
                    minus = true;
                    v = 0u - v;
                }
                char back[12];
                do
                    back[len++] = "0123456789abcdef"[v % base];
                while (v /= base);
                for (int i = 0; i < len; ++i)
                    digits[i] = back[len - 1 - i];
            }
            else
            {
                put('%');
                if (!*f)
                    break;
                if (*f != '%')
                    put(*f);
                continue;
            }
            const int pad = width - len - (minus ? 1 : 0);
            if (minus && zero)
                put('-');
            if (!left)
                for (int i = 0; i < pad; ++i)
                    put(zero && *f != 's' ? '0' : ' ');
            if (minus && !zero)
                put('-');
            for (int i = 0; i < len; ++i)
                put(text[i]);
            if (left)
                for (int i = 0; i < pad; ++i)
                    put(' ');
        }
        if (room)
            out[n] = 0;
        return n;
    }
    struct Text
    {
        char *p;
        size_t room, n = 0;
        void f(const char *format, ...) __attribute__((format(printf, 2, 3)))
        {
            if (n + 2u >= room)
                return;
            va_list args;
            va_start(args, format);
            n += formatTo(p + n, room - n, format, args);
            va_end(args);
        }
    };
    char g_text[40 * 1024], g_uxText[40 * 1024], g_regText[24 * 1024];

    const char *roleOf(int tid)
    {
        for (int w = 0; w < kWhos && tid; ++w)
            if (g_marks[w].tid.load(std::memory_order_relaxed) == tid)
                return kNames[w];
        return "";
    }
    const char *statusName(uint32_t s)
    {
        switch (s)
        {
        case SCE_THREAD_RUNNING: return "RUN";
        case SCE_THREAD_READY: return "READY";
        case SCE_THREAD_STANDBY: return "STANDBY";
        case SCE_THREAD_WAITING: return "WAIT";
        case SCE_THREAD_DORMANT: return "DORMANT";
        case SCE_THREAD_DELETED: return "DELETED";
        case SCE_THREAD_DEAD: return "DEAD";
        case SCE_THREAD_STAGNANT: return "STAGNANT";
        case SCE_THREAD_SUSPENDED: return "SUSPENDED";
        default: return "?";
        }
    }
    // pthread-embedded's mutex (its layout; PTHREAD_MUTEX_INITIALIZER values are not pointers).
    struct PteMutex
    {
        int sem, state, count, kind; // state: 0 free, 1 taken, -1 taken and waited for
        uint32_t owner;              // recursive ones: its pthread_t
    };
    const PteMutex *pte(const Known &k)
    {
        if (!k.m.load(std::memory_order_acquire))
            return nullptr;
        const uintptr_t v = *reinterpret_cast<volatile uintptr_t *>(k.m.load(std::memory_order_acquire));
        return v > 0x1000u && v < 0xFFFF0000u ? reinterpret_cast<const PteMutex *>(v) : nullptr;
    }
    const char *knownBySema(int id)
    {
        const int n = g_knownCount.load(std::memory_order_acquire);
        for (int i = 0; i < n; ++i)
            if (const PteMutex *m = pte(g_known[i]))
                if (m->sem == id)
                    return g_known[i].name;
        return nullptr;
    }

    uint32_t g_idle[kWhos] = {}, g_seen[kWhos] = {}; // polls since a thread's last mark (the watchdog's)
    SceKernelThreadInfo g_infoA[kThreads + kWhos], g_infoB[kThreads + kWhos];
    int g_ids[kThreads + kWhos], g_idCount = 0;
    bool g_okA[kThreads + kWhos];

    void listThreads()
    {
        g_idCount = 0;
        auto add = [](int id)
        {
            if (id == 0)
                return;
            for (int i = 0; i < g_idCount; ++i)
                if (g_ids[i] == id)
                    return;
            g_ids[g_idCount++] = id;
        };
        for (int w = 0; w < kWhos; ++w)
            add(g_marks[w].tid.load(std::memory_order_relaxed));
        for (auto &t : g_threads)
            add(t.load(std::memory_order_relaxed));
    }

    uint32_t g_textBase = 0, g_textSize = 0;

    // Part 1: what this process' memory says, no kernel question but the time.
    void partMarks(Text &t, const char *what, double still)
    {
        t.f("\n==== CELOSIA HANG REPORT: %s ====\n", what);
        t.f("process %u ms, no game frame for %d ms, frames %u, VBlanks %u\n", static_cast<unsigned>(nowMs()), static_cast<int>(still * 1000.0), static_cast<unsigned>(ps2_stats::vif1Chains.load(std::memory_order_relaxed)),
            static_cast<unsigned>(ps2_stats::vblanks.load(std::memory_order_relaxed)));
        t.f("code at %08x + %x (ELF 81000000), built " __DATE__ " " __TIME__ "\n", static_cast<unsigned>(g_textBase), static_cast<unsigned>(g_textSize));
        t.f("[marks] the last point each thread passed; 'still' = since it last passed one (looks every 250 ms)\n");
        for (int w = 0; w < kWhos; ++w)
        {
            const char *site = g_marks[w].site.load(std::memory_order_relaxed);
            if (!site)
                continue;
            t.f("  %-8s %08x marks %-8u still %5u ms  %s\n", kNames[w], static_cast<unsigned>(g_marks[w].tid.load(std::memory_order_relaxed)),
                static_cast<unsigned>(g_marks[w].n.load(std::memory_order_relaxed)), static_cast<unsigned>(g_idle[w] * 250u), site);
        }
        {
            const int site = ps2_load::gameSiteNow.load(std::memory_order_relaxed);
            uint32_t pc = 0, ra = 0, sp = 0;
            const int guest = ps2x_hang_guest(&pc, &ra, &sp);
            t.f("  game thread's wait: %s; guest thread running %s pc %08x ra %08x sp %08x\n", site >= 0 && site < ps2_load::kSites ? ps2_load::kSiteNames[site] : "none",
                guest ? "yes" : "no", static_cast<unsigned>(pc), static_cast<unsigned>(ra), static_cast<unsigned>(sp));
        }
        t.f("[calls] in flight now (storage and GPU calls that have not returned); %u made, %u not followed\n", static_cast<unsigned>(g_callCount.load()),
            static_cast<unsigned>(g_callsLost.load()));
        const uint32_t now = nowMs();
        for (const Call &c : g_calls)
        {
            const int tid = c.tid.load(std::memory_order_acquire);
            const char *op = c.op;
            if (tid && op)
                t.f("  %-26s thread %08x %-8s for %6u ms  a %08x b %08x %s\n", op, static_cast<unsigned>(tid), roleOf(tid), static_cast<unsigned>(now - c.ms),
                    static_cast<unsigned>(c.a), static_cast<unsigned>(c.b), c.path);
        }
        const uint32_t sn = g_slowN.load(std::memory_order_relaxed);
        t.f("[slow calls] 150 ms and more, finished: %u so far, the last ones:\n", static_cast<unsigned>(sn));
        for (uint32_t i = sn > kSlow ? sn - kSlow : 0u; i < sn; ++i)
        {
            const Slow &s = g_slow[i % kSlow];
            t.f("  %-26s thread %08x %-8s at %7u ms took %5u ms  a %08x b %08x\n", s.op ? s.op : "?", static_cast<unsigned>(s.tid), roleOf(s.tid), static_cast<unsigned>(s.ms),
                static_cast<unsigned>(s.took), static_cast<unsigned>(s.a), static_cast<unsigned>(s.b));
        }
        uint32_t gl[12] = {}, dsp[4] = {};
        vglCeloHangInfo(gl, 12);
        ps2x_vita_hang_display(dsp, 4);
        t.f("[gpu] scenes given to the GPU %u, finished by it %u (behind %d); swaps %u, pictures the display took %u, in the swap %u, the game waits for the render thread %u; "
            "vitaGL swaps %u front %u back %u\n",
            static_cast<unsigned>(gl[0]), static_cast<unsigned>(gl[1]), static_cast<int>(gl[0] - gl[1]), static_cast<unsigned>(dsp[0]), static_cast<unsigned>(dsp[1]),
            static_cast<unsigned>(dsp[2]), static_cast<unsigned>(dsp[3]), static_cast<unsigned>(gl[7]), static_cast<unsigned>(gl[5]), static_cast<unsigned>(gl[6]));
        t.f("[vitaGL] bookkeeping lock %s owner %08x %s, waiters slept %u times; purge list %u holds %u; collector semaphores %08x %08x\n", gl[2] ? "TAKEN" : "free",
            static_cast<unsigned>(gl[3]), roleOf(static_cast<int>(gl[3])), static_cast<unsigned>(gl[4]), static_cast<unsigned>(gl[8]), static_cast<unsigned>(gl[9]),
            static_cast<unsigned>(gl[10]), static_cast<unsigned>(gl[11]));
        t.f("[locks] the program's own (state 0 free, 1 taken, -1 taken and waited for)\n");
        const int n = g_knownCount.load(std::memory_order_acquire);
        for (int i = 0; i < n; ++i)
            if (const PteMutex *m = pte(g_known[i]))
            {
                const char *owner = "";
                if (m->owner)
                    for (int w = 0; w < kWhos; ++w)
                        if (g_marks[w].self.load(std::memory_order_relaxed) == m->owner)
                            owner = kNames[w];
                t.f("  %-12s state %2d sema %08x%s%s\n", g_known[i].name, m->state, static_cast<unsigned>(m->sem), owner[0] ? " owner " : "", owner);
            }
        if (LogView (*view)() = g_logView.load(std::memory_order_relaxed))
        {
            const LogView v = view();
            t.f("[log ring] %u bytes not written yet, %u lines dropped\n", static_cast<unsigned>(v.used), static_cast<unsigned>(v.dropped));
        }
    }
    // Part 2: the kernel's list of the threads, twice 200 ms apart.
    void partThreads(Text &t)
    {
        listThreads();
        for (int i = 0; i < g_idCount; ++i)
        {
            g_infoA[i] = SceKernelThreadInfo{};
            g_infoA[i].size = sizeof(SceKernelThreadInfo);
            g_okA[i] = sceKernelGetThreadInfo(g_ids[i], &g_infoA[i]) >= 0;
        }
        const uint64_t a = sceKernelGetProcessTimeWide();
        sceKernelDelayThread(200000);
        const uint64_t b = sceKernelGetProcessTimeWide();
        t.f("[threads] run = CPU time in the last %u ms\n", static_cast<unsigned>((b - a) / 1000u));
        for (int i = 0; i < g_idCount; ++i)
        {
            SceKernelThreadInfo &y = g_infoB[i], &x = g_infoA[i];
            y = SceKernelThreadInfo{};
            y.size = sizeof(y);
            const int rc = sceKernelGetThreadInfo(g_ids[i], &y);
            if (rc < 0 || !g_okA[i])
                continue; // (ended)
            y.name[31] = 0;
            t.f("  %08x %-8s %-18s prio %3d cores %05x cpu %d/%d %-8s run %6u us total %7u ms preempted %u moved %u entry %08x stack %08x+%x wait type %x id %08x\n",
                static_cast<unsigned>(g_ids[i]), roleOf(g_ids[i]), y.name, y.currentPriority, static_cast<unsigned>(y.currentCpuAffinityMask), y.currentCpuId, y.lastExecutedCpuId,
                statusName(y.status), static_cast<unsigned>(y.runClocks - x.runClocks), static_cast<unsigned>(y.runClocks / 1000u), static_cast<unsigned>(y.threadPreemptCount),
                static_cast<unsigned>(y.changeCpuCount), static_cast<unsigned>(reinterpret_cast<uintptr_t>(y.entry)), static_cast<unsigned>(reinterpret_cast<uintptr_t>(y.stack)),
                static_cast<unsigned>(y.stackSize), static_cast<unsigned>(y.waitType), static_cast<unsigned>(y.waitId));
        }
    }
    // Part 3: what the waiting threads wait for, and the kernel's light mutexes.
    void partWaits(Text &t)
    {
        t.f("[waits] the objects the threads wait for\n");
        for (int i = 0; i < g_idCount; ++i)
        {
            const SceKernelThreadInfo &y = g_infoB[i];
            if (!g_okA[i] || y.waitId == 0)
                continue;
            const char *known = knownBySema(y.waitId);
            SceKernelSemaInfo s{};
            s.size = sizeof(s);
            HangLwMutexInfo l{};
            l.size = sizeof(l);
            SceKernelMutexInfo m{};
            m.size = sizeof(m);
            t.f("  %08x %-8s waits for %08x: ", static_cast<unsigned>(g_ids[i]), roleOf(g_ids[i]), static_cast<unsigned>(y.waitId));
            if (sceKernelGetSemaInfo(y.waitId, &s) >= 0)
                t.f("semaphore '%.31s' count %d of %d, %d waiting%s%s\n", s.name, s.currentCount, s.maxCount, s.numWaitThreads, known ? " = lock " : "", known ? known : "");
            else if (sceKernelGetLwMutexInfoById(y.waitId, &l) >= 0)
                t.f("light mutex '%.31s' count %d OWNER %08x %s, %u waiting\n", l.name, static_cast<int>(l.currentCount), static_cast<unsigned>(l.owner), roleOf(l.owner),
                    static_cast<unsigned>(l.waiters));
            else if (sceKernelGetMutexInfo(y.waitId, &m) >= 0)
                t.f("mutex '%.31s' count %d OWNER %08x %s, %d waiting\n", m.name, m.currentCount, static_cast<unsigned>(m.currentOwnerId), roleOf(m.currentOwnerId), m.numWaitThreads);
            else
                t.f("(no semaphore / mutex: an event, a condition, a thread's end)\n");
        }
        t.f("[light mutexes] taken now\n");
        for (auto &w : g_lw)
        {
            SceKernelLwMutexWork *work = w.load(std::memory_order_relaxed);
            if (!work)
                continue;
            HangLwMutexInfo l{};
            l.size = sizeof(l);
            if (sceKernelGetLwMutexInfo(work, &l) >= 0 && (l.currentCount != 0 || l.waiters != 0u))
                t.f("  '%.31s' %08x count %d owner %08x %s, %u waiting\n", l.name, static_cast<unsigned>(l.id), static_cast<int>(l.currentCount), static_cast<unsigned>(l.owner),
                    roleOf(l.owner), static_cast<unsigned>(l.waiters));
        }
    }
    // Part 4: the log lines the ring still holds (its last 6 KB).
    void partLog(Text &t)
    {
        LogView (*view)() = g_logView.load(std::memory_order_relaxed);
        if (!view)
            return;
        const LogView v = view();
        if (!v.data || !v.used)
            return;
        const size_t n = v.used < 6144u ? v.used : 6144u;
        t.f("[log] the last %u bytes the log file does not have yet:\n", static_cast<unsigned>(n));
        if (t.n + n + 2u < t.room)
        {
            std::memcpy(t.p + t.n, v.data + v.used - n, n);
            t.n += n;
            t.p[t.n++] = '\n';
            t.p[t.n] = 0;
        }
    }

    // ---- over the picture --------------------------------------------------------------------------------------------------
#include "../../platform/vita/raylib/default_font.inc"
    struct Glyph
    {
        uint8_t x, y, w;
    };
    Glyph g_glyph[224];
    void fontInit() // laid out as raylib's LoadFontDefault does
    {
        int line = 0, posX = 1, testX = 1;
        for (int i = 0; i < 224; ++i)
        {
            const int w = kDefaultFontWidths[i];
            g_glyph[i] = Glyph{static_cast<uint8_t>(posX), static_cast<uint8_t>(1 + line * 11), static_cast<uint8_t>(w)};
            testX += w + 1;
            if (testX >= 128)
            {
                ++line;
                posX = 2 + w;
                testX = posX;
                g_glyph[i].x = 1;
                g_glyph[i].y = static_cast<uint8_t>(1 + line * 11);
            }
            else
                posX = testX;
        }
    }
    void screenLine(int row, const char *text) // the shown buffer itself, written by the CPU (never read)
    {
        SceDisplayFrameBuf fb{};
        fb.size = sizeof(fb);
        if (sceDisplayGetFrameBuf(&fb, SCE_DISPLAY_SETBUF_NEXTFRAME) < 0 || !fb.base || fb.width < 640u || fb.height < 360u)
            return;
        uint32_t *base = static_cast<uint32_t *>(fb.base);
        const int y0 = 4 + row * 24;
        if (y0 + 24 > static_cast<int>(fb.height))
            return;
        for (int y = y0; y < y0 + 24; ++y)
            for (uint32_t x = 0; x < fb.width; ++x)
                base[static_cast<uint32_t>(y) * fb.pitch + x] = 0xFF400000u; // dark blue
        int x0 = 8;
        for (const char *c = text; *c; ++c)
        {
            const int g = static_cast<uint8_t>(*c) >= 32 && static_cast<uint8_t>(*c) < 127 ? *c - 32 : '?' - 32;
            const Glyph &k = g_glyph[g];
            if (x0 + (k.w + 2) * 2 > static_cast<int>(fb.width))
                break;
            for (int y = 0; y < 20; ++y)
                for (int x = 0; x < k.w * 2; ++x)
                {
                    const uint32_t bit = static_cast<uint32_t>(k.y + y / 2) * 128u + static_cast<uint32_t>(k.x + x / 2);
                    if (kDefaultFontBits[bit / 32u] >> (bit % 32u) & 1u)
                        base[static_cast<uint32_t>(y0 + 2 + y) * fb.pitch + static_cast<uint32_t>(x0 + x)] = 0xFFFFFFFFu;
                }
            x0 += (k.w + 1) * 2;
        }
    }
    // The lines are drawn by a thread of their own, again and again (the window may be drawn over them): the display calls
    // can wait, the report may not.
    char g_screen[10][160] = {};
    std::atomic<int> g_screenOn{0};
    void screenF(int row, const char *format, ...) __attribute__((format(printf, 2, 3)));
    void screenF(int row, const char *format, ...)
    {
        va_list args;
        va_start(args, format);
        formatTo(g_screen[row], sizeof(g_screen[row]), format, args);
        va_end(args);
        g_screenOn.store(1, std::memory_order_release);
    }
    int screenLoop(SceSize, void *)
    {
        for (;;)
        {
            sceKernelDelayThread(200000);
            if (g_screenOn.load(std::memory_order_acquire))
                for (int row = 0; row < 10; ++row)
                    if (g_screen[row][0])
                        screenLine(row, g_screen[row]);
        }
        return 0;
    }

    // ---- the files ---------------------------------------------------------------------------------------------------------
    extern "C"
    {
        SceUID __real_sceIoOpen(const char *file, int flags, SceMode mode);
        int __real_sceIoClose(SceUID fd);
        int __real_sceIoRead(SceUID fd, void *buf, SceSize n);
        int __real_sceIoWrite(SceUID fd, const void *buf, SceSize n);
        int __real_sceIoPread(SceUID fd, void *data, SceSize size, SceOff offset);
        int __real_sceIoPwrite(SceUID fd, const void *data, SceSize size, SceOff offset);
        int __real_sceIoGetstat(const char *file, SceIoStat *stat);
        SceUID __real_sceIoDopen(const char *dirname);
        int __real_sceIoMkdir(const char *dir, SceMode mode);
        int __real_sceIoRemove(const char *file);
        int __real_sceIoSyncByFd(SceUID fd, int flag);
    }
    constexpr const char *kUr0 = "ur0:data/celosia_hang.txt", *kUx0 = "ux0:data/celosia/hang.txt";
    SceUID g_ur0 = -1;
    int g_ur0Rc = 0; // the last write's
    void ur0(const char *p, size_t n)
    {
        for (int tries = 0; tries < 2 && n; ++tries)
        {
            if (g_ur0 < 0)
                g_ur0 = __real_sceIoOpen(kUr0, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777);
            if (g_ur0 < 0)
            {
                g_ur0Rc = g_ur0;
                return;
            }
            g_ur0Rc = __real_sceIoWrite(g_ur0, p, n);
            if (g_ur0Rc == static_cast<int>(n))
            {
                __real_sceIoSyncByFd(g_ur0, 0);
                return;
            }
            __real_sceIoClose(g_ur0); // (a handle from before a suspend: once more)
            g_ur0 = -1;
        }
    }
    std::atomic<uint32_t> g_uxLen{0}, g_uxStart{0};
    std::atomic<int> g_uxState{0}; // 0 idle, 1 asked for, 2 opening, 3 writing, 4 closing; < 0 its error
    std::atomic<uint32_t> g_uxTook{0};
    SceUID g_uxSema = -1, g_regSema = -1;
    int uxLoop(SceSize, void *)
    {
        for (;;)
        {
            sceKernelWaitSema(g_uxSema, 1, nullptr);
            const uint32_t n = g_uxLen.load(std::memory_order_acquire);
            const uint32_t from = nowMs();
            g_uxState.store(2, std::memory_order_relaxed);
            ioTest(2); // (SOTC_HW1_TEST=ux0 stops this one too)
            const SceUID fd = __real_sceIoOpen(kUx0, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_APPEND, 0777);
            int rc = fd;
            if (fd >= 0)
            {
                g_uxState.store(3, std::memory_order_relaxed);
                rc = __real_sceIoWrite(fd, g_uxText, n);
                g_uxState.store(4, std::memory_order_relaxed);
                __real_sceIoClose(fd);
            }
            g_uxTook.store(nowMs() - from, std::memory_order_relaxed);
            g_uxState.store(rc < 0 ? rc : 0, std::memory_order_release);
        }
        return 0;
    }
    bool uxBusy() { return g_uxState.load(std::memory_order_acquire) > 0; }
    void uxSend(const Text &t)
    {
        if (uxBusy())
            return; // (still in the report before: ux0: does not answer)
        std::memcpy(g_uxText, t.p, t.n);
        g_uxLen.store(static_cast<uint32_t>(t.n), std::memory_order_relaxed);
        g_uxState.store(1, std::memory_order_release);
        sceKernelSignalSema(g_uxSema, 1);
    }

    // ---- the registers -----------------------------------------------------------------------------------------------------
    std::atomic<int> g_regBusy{0}; // the thread in hand (its index + 1)
    bool isCode(uint32_t v) { return (v & 1u) != 0u && v - g_textBase < g_textSize; }
    // The code addresses on a stack from `sp` up to `hi`, 20 at most.
    int codeOn(uint32_t sp, uint32_t hi, uint32_t *from)
    {
        int n = 0;
        for (uint32_t a = sp & ~3u; a + 4u <= hi && n < 20 && a < sp + 16384u; a += 4u)
            if (isCode(*reinterpret_cast<const volatile uint32_t *>(a)))
                from[n++] = *reinterpret_cast<const volatile uint32_t *>(a);
        return n;
    }
    // The coroutine stack `sp` lies on (null: none).
    const host_co::Known *coOf(uint32_t sp)
    {
        for (const host_co::Known &k : host_co::g_known)
            if (const uint8_t *base = k.base.load(std::memory_order_acquire))
                if (sp - static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base)) < k.size)
                    return &k;
        return nullptr;
    }
    int regLoop(SceSize, void *)
    {
        for (;;)
        {
            sceKernelWaitSema(g_regSema, 1, nullptr);
            Text t{g_regText, sizeof(g_regText)};
            t.f("[registers] subtract %08x and add 81000000 for the ELF's address; stack: the return addresses (or old ones) above sp\n", static_cast<unsigned>(g_textBase));
            const int self = sceKernelGetThreadId();
            for (int i = 0; i < g_idCount; ++i)
            {
                const int id = g_ids[i];
                SceKernelThreadInfo &y = g_infoB[i];
                y = SceKernelThreadInfo{};
                y.size = sizeof(y);
                if (id == self || sceKernelGetThreadInfo(id, &y) < 0 || std::strncmp(y.name, "celosia_hang", 12) == 0)
                    continue;
                g_regBusy.store(i + 1, std::memory_order_relaxed);
                HangCpuRegs r{};
                r.size = sizeof(r);
                const int s = sceKernelSuspendThreadForVM(id);
                const int g = s >= 0 ? sceKernelGetThreadContextForVM(id, &r, nullptr) : -1;
                uint32_t from[20];
                int n = 0;
                uint32_t lo = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(y.stack)), hi = lo + static_cast<uint32_t>(y.stackSize);
                if (g >= 0 && r.reg[13] < lo && r.reg[13] >= lo - static_cast<uint32_t>(y.stackSize))
                    hi = lo, lo -= static_cast<uint32_t>(y.stackSize); // (the kernel's `stack` may be its top)
                const host_co::Known *const co = g >= 0 ? coOf(r.reg[13]) : nullptr;
                if (co)
                    lo = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(co->base.load(std::memory_order_acquire))), hi = lo + static_cast<uint32_t>(co->size);
                if (g >= 0 && r.reg[13] >= lo && r.reg[13] < hi)
                    n = codeOn(r.reg[13], hi, from);
                if (s >= 0)
                    sceKernelResumeThreadForVM(id);
                if (g < 0)
                {
                    t.f("  %08x %-8s %-18s not read (suspend %08x, context %08x)\n", static_cast<unsigned>(id), roleOf(id), y.name, static_cast<unsigned>(s), static_cast<unsigned>(g));
                    continue;
                }
                t.f("  %08x %-8s %-18s pc %08x lr %08x sp %08x r0-3 %08x %08x %08x %08x cpsr %08x stack", static_cast<unsigned>(id), roleOf(id), y.name,
                    static_cast<unsigned>(r.reg[15]), static_cast<unsigned>(r.reg[14]), static_cast<unsigned>(r.reg[13]), static_cast<unsigned>(r.reg[0]),
                    static_cast<unsigned>(r.reg[1]), static_cast<unsigned>(r.reg[2]), static_cast<unsigned>(r.reg[3]), static_cast<unsigned>(r.cpsr));
                for (int k = 0; k < n; ++k)
                    t.f(" %08x", static_cast<unsigned>(from[k]));
                if (co)
                    t.f(" (the stack of guest thread %d's coroutine)", co->thread ? *co->thread : -1);
                t.f("\n");
            }
            t.f("[coroutines] the guest threads' stacks: where each last switched away (the running one: its line above), the code addresses there; -1: the scripts'\n");
            for (const host_co::Known &k : host_co::g_known)
                if (const uint8_t *base = k.base.load(std::memory_order_acquire))
                {
                    const uint32_t lo = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base)), hi = lo + static_cast<uint32_t>(k.size), sp = static_cast<uint32_t>(*k.sp);
                    if (k.thread && *k.thread == 0)
                        continue; // (its thread ended)
                    uint32_t from[20];
                    const int n = sp >= lo && sp < hi ? codeOn(sp, hi, from) : 0;
                    t.f("  guest thread %d: stack %08x+%x sp %08x stack", k.thread ? *k.thread : -1, static_cast<unsigned>(lo), static_cast<unsigned>(k.size),
                        static_cast<unsigned>(sp));
                    for (int j = 0; j < n; ++j)
                        t.f(" %08x", static_cast<unsigned>(from[j]));
                    t.f("\n");
                }
            t.f("[registers] end\n");
            g_regBusy.store(0, std::memory_order_release);
            ur0(t.p, t.n);
            uxSend(t);
        }
        return 0;
    }

    // ---- the watchdog ------------------------------------------------------------------------------------------------------
    void report(int k, double still)
    {
        flight::rec(flight::kHang, static_cast<uint32_t>(still)); // round CR3
        // k 3: the game goes on, but a storage call has not returned for 10 s (nothing over the picture).
        static const char *const kWhat[4] = {"1 of 3 (6 s)", "2 of 3 (12 s)", "3 of 3 (30 s)", "A STORAGE CALL DOES NOT RETURN (10 s), the game goes on"};
        const uint32_t t0 = nowMs();
        if (k < 3)
            screenF(0, "CELOSIA: the game has stopped (%d s). Please wait for DONE, then close it.", static_cast<int>(still)); // (drawn by its own thread)
        Text t{g_text, sizeof(g_text)};
        partMarks(t, kWhat[k], still);
        size_t done = t.n;
        ur0(t.p, t.n);
        if (k < 3)
            screenF(1, "report %d: part 1 ur0 %s (%08x)", k + 1, g_ur0Rc > 0 ? "written" : "NOT written", static_cast<unsigned>(g_ur0Rc));
        partThreads(t);
        ur0(t.p + done, t.n - done);
        done = t.n;
        partWaits(t);
        partLog(t);
        ur0(t.p + done, t.n - done);
        done = t.n;
        const bool stuck = uxBusy();
        const uint32_t ux0 = nowMs();
        uxSend(t);
        for (int i = 0; i < 20 && uxBusy(); ++i)
            sceKernelDelayThread(100000);
        const int ux = g_uxState.load(std::memory_order_acquire);
        Text s{g_text, sizeof(g_text)};
        SceDateTime d{};
        sceRtcGetCurrentClockLocalTime(&d); // (here: the parts before are on ur0:)
        s.f("[ux0] %s (state %d, %u ms); ur0 took %u ms for this report; process %u ms; clock %04d-%02d-%02d %02d:%02d:%02d\n",
            ux > 0 ? (stuck ? "STILL DOES NOT ANSWER (the report before is not written)" : "DOES NOT ANSWER: the same text is not written after 2 s")
                   : (ux < 0 ? "refused the text" : "the same text written"),
            ux, static_cast<unsigned>(ux > 0 ? nowMs() - ux0 : g_uxTook.load(std::memory_order_relaxed)), static_cast<unsigned>(ux0 - t0), static_cast<unsigned>(nowMs()), d.year, d.month, d.day, d.hour, d.minute, d.second);
        ur0(s.p, s.n);
        if (k < 3)
            screenF(2, "report %d: threads ur0 %s, ux0 %s", k + 1, g_ur0Rc > 0 ? "written" : "NOT written", ux > 0 ? "DOES NOT ANSWER" : ux < 0 ? "refused" : "written");
        if (k < 3)
        {
            uint32_t gl[12] = {};
            vglCeloHangInfo(gl, 12);
            const char *game = g_marks[kGame].site.load(std::memory_order_relaxed), *render = g_marks[kRender].site.load(std::memory_order_relaxed);
            screenF(3, "game: %s | render: %s | GPU %d behind | vitaGL lock %s", game ? game : "-", render ? render : "-", static_cast<int>(gl[0] - gl[1]), gl[2] ? roleOf(static_cast<int>(gl[3])) : "free");
            int row = 4;
            for (const Call &c : g_calls)
                if (row < 8 && c.tid.load(std::memory_order_acquire) && c.op)
                    screenF(row++, "%s by %s for %u ms", c.op, roleOf(c.tid.load(std::memory_order_relaxed)), static_cast<unsigned>(nowMs() - c.ms));
        }
        // Only after 30 s: suspending a thread to read it kept a game that would have gone on from going on (the 9 s test).
        // Round TX1 (docs/tx1_tex64_hang.md): never in Vita3K. Its sceKernelResumeThreadForVM ends a thread's kernel wait
        // without a count (and can leave it parked): a 30 s frame (the host's load) became a freeze at the next hand-over
        // (CT2's pn_c7_3, the texture offload). SOTC_HW1_REGS=1 reads them there anyway (to see it again).
        if (k == 2 && native_renderer::inEmulator() && !ps2_diag::env("SOTC_HW1_REGS"))
        {
            static bool said = false;
            if (!said)
            {
                said = true;
                Text r{g_text, sizeof(g_text)};
                r.f("[registers] not read: Vita3K (suspending a waiting thread there ends its wait; SOTC_HW1_REGS=1 reads them)\n");
                ur0(r.p, r.n);
            }
        }
        else if (k == 2 && g_regBusy.load(std::memory_order_acquire) == 0)
        {
            sceKernelSignalSema(g_regSema, 1);
            for (int i = 0; i < 20; ++i)
                sceKernelDelayThread(100000);
            if (const int at = g_regBusy.load(std::memory_order_acquire))
            {
                Text r{g_text, sizeof(g_text)};
                r.f("[registers] DID NOT FINISH: in thread %08x for 2 s\n", static_cast<unsigned>(g_ids[at - 1]));
                ur0(r.p, r.n);
            }
        }
        if (k == 2)
            screenF(8, "DONE: you can close the game now (files: ur0:data/celosia_hang.txt, ux0:data/celosia/hang.txt).");
    }
    bool storageStuck()
    {
        const uint32_t now = nowMs();
        for (const Call &c : g_calls)
        {
            const int tid = c.tid.load(std::memory_order_acquire);
            const char *op = c.op;
            if (tid && op && op[3] == 'I' && static_cast<int32_t>(now - c.ms) > 10000 && c.tid.load(std::memory_order_acquire) == tid && c.op == op)
                return true; // "sceIo..."
        }
        return false;
    }
    int loop(SceSize, void *)
    {
        // A file that grew over many sessions starts over (kept otherwise: the last session's report is what is wanted).
        SceIoStat st{};
        if (__real_sceIoGetstat(kUr0, &st) >= 0 && st.st_size > 1024 * 1024)
            __real_sceIoRemove(kUr0);
        uint64_t last = 0;
        uint32_t polls = 0;
        int made = 0, stops = 0;
        bool ioTold = false;
        for (;;)
        {
            sceKernelDelayThread(250000);
            flight::flushIfQuiet(); // round CR3: the flight recorder's file when the log writer has not written it for 1 s
            for (int w = 0; w < kWhos; ++w)
            {
                const uint32_t n = g_marks[w].n.load(std::memory_order_relaxed);
                g_idle[w] = n == g_seen[w] ? g_idle[w] + 1u : 0u;
                g_seen[w] = n;
            }
            const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
            if (!ioTold && polls < 20u && storageStuck())
            {
                ioTold = true; // (once a session)
                report(3, polls * 0.25);
            }
            if (frame != last)
            {
                if (made)
                {
                    Text t{g_text, sizeof(g_text)};
                    t.f("==== the game moves again: frame %u after %u ms (process %u ms) ====\n", static_cast<unsigned>(frame), static_cast<unsigned>(polls * 250u), static_cast<unsigned>(nowMs()));
                    ur0(t.p, t.n);
                    uxSend(t);
                    g_screenOn.store(0, std::memory_order_relaxed);
                    ++stops;
                }
                last = frame;
                polls = 0;
                made = 0;
                continue;
            }
            // Looks, not a clock: nothing runs while the system has the process suspended. The boot (shaders made, GAMECORE
            // loaded) has no frames for up to 30 s: 90 s there.
            ++polls;
            if (stops >= 6)
                continue;
            static const uint32_t kAt[3] = {24u, 48u, 120u}; // 6, 12, 30 s
            const uint32_t extra = frame < 2u ? 336u : 0u;   // (the boot: + 84 s)
            if (made < 3 && polls >= kAt[made] + extra)
            {
                report(made, polls * 0.25);
                ++made;
            }
        }
        return 0;
    }
}

namespace ps2_hang
{
    void iam(Who who)
    {
        Mark &m = g_marks[who];
        const int id = sceKernelGetThreadId();
        m.self.store((uint32_t)(uintptr_t)pthread_self(), std::memory_order_relaxed);
        m.tid.store(id, std::memory_order_relaxed);
        addThread(id);
    }
    static void note(const char *name, pthread_mutex_t *m)
    {
        for (int at = g_knownCount.load(std::memory_order_relaxed); at < kKnown;)
            if (g_knownCount.compare_exchange_weak(at, at + 1, std::memory_order_acq_rel))
            {
                g_known[at].name = name;
                g_known[at].m.store(m, std::memory_order_release);
                return;
            }
    }
    void noteMutex(const char *name, std::mutex *mutex) { note(name, mutex->native_handle()); }
    void noteMutex(const char *name, std::recursive_mutex *mutex) { note(name, mutex->native_handle()); }
    void noteLogRing(LogView (*view)()) { g_logView.store(view, std::memory_order_relaxed); }

    void testStop(Who who)
    {
        const int t = g_test.load(std::memory_order_relaxed);
        if (!testDue())
            return;
        if (who == kGame && (t == kTestGame || t == kTestSpin || t == kTestShort))
        {
            g_test.store(kTestNone, std::memory_order_relaxed);
            mark(kGame, t == kTestSpin ? "SOTC_HW1_TEST=spin: runs for good" : "SOTC_HW1_TEST: sleeps");
            if (t == kTestSpin)
                for (volatile uint32_t n = 0;;)
                    n = n + 1u;
            if (t == kTestShort)
                sceKernelDelayThread(9000000);
            else
                sleepForGood();
        }
        else if (who == kRender && t == kTestRender)
        {
            g_test.store(kTestNone, std::memory_order_relaxed);
            mark(kRender, "SOTC_HW1_TEST=render: sleeps, the GL lock held");
            sleepForGood();
        }
        else if (who == kRender && t == kTestCelo)
        {
            g_test.store(kTestNone, std::memory_order_relaxed);
            vglCeloHangTest();
        }
    }

    void start()
    {
        if (const char *e = std::getenv("SOTC_HW1"))
            if (std::atoi(e) == 0)
                return;
        iam(kMain);
        if (const char *e = ps2_diag::env("SOTC_HW1_TEST"))
            for (int k = 1; k < kTests; ++k)
            {
                const size_t n = std::strlen(kTestNames[k]);
                if (std::strncmp(e, kTestNames[k], n) == 0 && (e[n] == ':' || !e[n]))
                {
                    g_testFrame = e[n] ? std::strtoull(e + n + 1, nullptr, 10) : 0u;
                    g_test.store(k, std::memory_order_relaxed);
                    std::fprintf(stderr, "[hang] SOTC_HW1_TEST: %s at frame %llu\n", kTestNames[k], static_cast<unsigned long long>(g_testFrame));
                }
            }
        {
            SceKernelModuleInfo info{};
            info.size = sizeof(info);
            const SceUID mod = sceKernelGetModuleIdByAddr(reinterpret_cast<void *>(&fontInit));
            if (mod >= 0 && sceKernelGetModuleInfo(mod, &info) >= 0)
            {
                g_textBase = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(info.segments[0].vaddr));
                g_textSize = info.segments[0].memsz;
            }
        }
        fontInit();
        g_uxSema = sceKernelCreateSema("HangUx0", 0, 0, 1, nullptr);
        g_regSema = sceKernelCreateSema("HangReg", 0, 0, 1, nullptr);
        struct
        {
            const char *name;
            SceKernelThreadEntry entry;
        } const kMake[4] = {{"celosia_hangux", uxLoop}, {"celosia_hangreg", regLoop}, {"celosia_hangscr", screenLoop}, {"celosia_hang", loop}};
        int made = 0;
        for (const auto &m : kMake)
        {
            const SceUID id = sceKernelCreateThread(m.name, m.entry, 64, 0x4000, 0, 0, nullptr);
            made += id >= 0 && sceKernelStartThread(id, 0, nullptr) >= 0 ? 1 : 0;
        }
        std::fprintf(stderr, "[hang] watchdog up (%d of 4 threads, code at %08x): after 6 / 12 / 30 s without a game frame a report in %s and %s\n", made,
                     static_cast<unsigned>(g_textBase), kUr0, kUx0);
    }
}

// ---- --wrap ----------------------------------------------------------------------------------------------------------------
// Round CR1 (docs/decomp_cr1.md): the console's SceGxm makes 48 render targets at most; the 49th fails with
// SCE_GXM_ERROR_OUT_OF_RENDER_TARGETS, vitaGL goes on without one and the thread stops in SceGxm (cr1a's second start). A GXM
// render target is the tiling of a size (width, height, scenes a frame, multisampling); the colour and depth surfaces come
// with each scene. So when the driver has none left, a framebuffer of a size that has one gets that one (counted), and the
// driver's is destroyed with its last user. Only then: below the limit every framebuffer keeps its own, as before.
namespace rtshare
{
    struct Entry
    {
        SceGxmRenderTarget *rt = nullptr;
        uint32_t width = 0, height = 0, scenes = 0, msaa = 0;
        int users = 0;
    };
    constexpr int kEntries = 128;
    Entry g_entries[kEntries];
    std::mutex g_lock; // (vitaGL makes them under the GL lock; its garbage collector thread destroys them)
    uint32_t g_shared = 0;
    // Debugging (Vita3K has no limit): SOTC_CR1_RT_LIMIT=<n> refuses a new one past n alive, as the console does past 48.
    int limit()
    {
        static const int n = ps2_diag::env("SOTC_CR1_RT_LIMIT") ? std::atoi(ps2_diag::env("SOTC_CR1_RT_LIMIT")) : 0;
        return n;
    }
    int alive()
    {
        int n = 0;
        for (const Entry &e : g_entries)
            n += e.rt != nullptr;
        return n;
    }
}

extern "C"
{
    SceUID __wrap_sceIoOpen(const char *file, int flags, SceMode mode)
    {
        InCall c("sceIoOpen", static_cast<uint32_t>(flags), 0u, file);
        ioTest(2);
        return __real_sceIoOpen(file, flags, mode);
    }
    int __wrap_sceIoClose(SceUID fd)
    {
        InCall c("sceIoClose", static_cast<uint32_t>(fd), 0u);
        ioTest(2);
        return __real_sceIoClose(fd);
    }
    int __wrap_sceIoRead(SceUID fd, void *buf, SceSize n)
    {
        InCall c("sceIoRead", static_cast<uint32_t>(fd), n);
        ioTest(0);
        return __real_sceIoRead(fd, buf, n);
    }
    int __wrap_sceIoWrite(SceUID fd, const void *buf, SceSize n)
    {
        InCall c("sceIoWrite", static_cast<uint32_t>(fd), n);
        ioTest(1);
        return __real_sceIoWrite(fd, buf, n);
    }
    int __wrap_sceIoPread(SceUID fd, void *data, SceSize size, SceOff offset)
    {
        InCall c("sceIoPread", static_cast<uint32_t>(fd), size);
        ioTest(0);
        return __real_sceIoPread(fd, data, size, offset);
    }
    int __wrap_sceIoPwrite(SceUID fd, const void *data, SceSize size, SceOff offset)
    {
        InCall c("sceIoPwrite", static_cast<uint32_t>(fd), size);
        ioTest(1);
        return __real_sceIoPwrite(fd, data, size, offset);
    }
    int __wrap_sceIoGetstat(const char *file, SceIoStat *stat)
    {
        InCall c("sceIoGetstat", 0u, 0u, file);
        ioTest(2);
        return __real_sceIoGetstat(file, stat);
    }
    SceUID __wrap_sceIoDopen(const char *dirname)
    {
        InCall c("sceIoDopen", 0u, 0u, dirname);
        ioTest(2);
        return __real_sceIoDopen(dirname);
    }
    int __wrap_sceIoMkdir(const char *dir, SceMode mode)
    {
        InCall c("sceIoMkdir", 0u, 0u, dir);
        ioTest(2);
        return __real_sceIoMkdir(dir, mode);
    }
    int __wrap_sceIoRemove(const char *file)
    {
        InCall c("sceIoRemove", 0u, 0u, file);
        ioTest(2);
        return __real_sceIoRemove(file);
    }
    int __wrap_sceIoSyncByFd(SceUID fd, int flag)
    {
        InCall c("sceIoSyncByFd", static_cast<uint32_t>(fd), 0u);
        ioTest(2);
        return __real_sceIoSyncByFd(fd, flag);
    }

    int __real_sceGxmFinish(SceGxmContext *context);
    int __wrap_sceGxmFinish(SceGxmContext *context)
    {
        InCall c("sceGxmFinish", 0u, 0u);
        return __real_sceGxmFinish(context);
    }
    int __real_sceGxmNotificationWait(const SceGxmNotification *notification);
    int __wrap_sceGxmNotificationWait(const SceGxmNotification *notification)
    {
        InCall c("sceGxmNotificationWait", notification ? notification->value : 0u, 0u);
        return __real_sceGxmNotificationWait(notification);
    }
    int __real_sceGxmDisplayQueueAddEntry(SceGxmSyncObject *oldBuffer, SceGxmSyncObject *newBuffer, const void *callbackData);
    int __wrap_sceGxmDisplayQueueAddEntry(SceGxmSyncObject *oldBuffer, SceGxmSyncObject *newBuffer, const void *callbackData)
    {
        InCall c("sceGxmDisplayQueueAddEntry", 0u, 0u);
        return __real_sceGxmDisplayQueueAddEntry(oldBuffer, newBuffer, callbackData);
    }
    int __real_sceGxmDisplayQueueFinish(void);
    int __wrap_sceGxmDisplayQueueFinish(void)
    {
        InCall c("sceGxmDisplayQueueFinish", 0u, 0u);
        return __real_sceGxmDisplayQueueFinish();
    }
    int __real_sceGxmCreateRenderTarget(const SceGxmRenderTargetParams *params, SceGxmRenderTarget **renderTarget);
    int __wrap_sceGxmCreateRenderTarget(const SceGxmRenderTargetParams *params, SceGxmRenderTarget **renderTarget)
    {
        InCall c("sceGxmCreateRenderTarget", params ? params->width : 0u, params ? params->height : 0u);
        std::lock_guard<std::mutex> guard(rtshare::g_lock);
        constexpr int kOutOfTargets = static_cast<int>(0x805B0027); // SCE_GXM_ERROR_OUT_OF_RENDER_TARGETS
        int r = rtshare::limit() > 0 && rtshare::alive() >= rtshare::limit() ? kOutOfTargets : __real_sceGxmCreateRenderTarget(params, renderTarget);
        if (r == 0 && params)
        {
            for (rtshare::Entry &e : rtshare::g_entries)
                if (!e.rt)
                {
                    e = {*renderTarget, params->width, params->height, params->scenesPerFrame, static_cast<uint32_t>(params->multisampleMode), 1};
                    break;
                }
            return r;
        }
        if (r == kOutOfTargets && params && renderTarget) // round CR1 (rtshare above)
            for (rtshare::Entry &e : rtshare::g_entries)
                if (e.rt && e.width == params->width && e.height == params->height && e.scenes == params->scenesPerFrame &&
                    e.msaa == static_cast<uint32_t>(params->multisampleMode))
                {
                    ++e.users;
                    *renderTarget = e.rt;
                    if (rtshare::g_shared++ < 16)
                        std::fprintf(stderr, "[cr1] out of GXM render targets (%d alive): a %ux%u framebuffer shares one (%d users)\n", rtshare::alive(),
                                     params->width, params->height, e.users);
                    return 0;
                }
        static int told = 0;
        if (told++ < 8)
            std::fprintf(stderr, "[cr1] sceGxmCreateRenderTarget %ux%u failed: %08x (%d render targets alive, none of that size to share)\n",
                         params ? params->width : 0u, params ? params->height : 0u, static_cast<unsigned>(r), rtshare::alive());
        return r;
    }
    int __real_sceGxmDestroyRenderTarget(SceGxmRenderTarget *renderTarget);
    int __wrap_sceGxmDestroyRenderTarget(SceGxmRenderTarget *renderTarget)
    {
        InCall c("sceGxmDestroyRenderTarget", 0u, 0u);
        std::lock_guard<std::mutex> guard(rtshare::g_lock);
        for (rtshare::Entry &e : rtshare::g_entries)
            if (e.rt && e.rt == renderTarget)
            {
                if (--e.users > 0)
                    return 0; // (round CR1: another framebuffer still uses it)
                e = rtshare::Entry{};
                break;
            }
        return __real_sceGxmDestroyRenderTarget(renderTarget);
    }
    int __real_sceGxmEndScene(SceGxmContext *context, const SceGxmNotification *vertex, const SceGxmNotification *fragment);
    int __wrap_sceGxmEndScene(SceGxmContext *context, const SceGxmNotification *vertex, const SceGxmNotification *fragment)
    {
        InCall c("sceGxmEndScene", fragment ? fragment->value : 0u, 0u);
        return __real_sceGxmEndScene(context, vertex, fragment);
    }

    SceUID __real_sceKernelCreateThread(const char *name, SceKernelThreadEntry entry, int prio, SceSize stack, SceUInt attr, int mask, const SceKernelThreadOptParam *option);
    SceUID __wrap_sceKernelCreateThread(const char *name, SceKernelThreadEntry entry, int prio, SceSize stack, SceUInt attr, int mask, const SceKernelThreadOptParam *option)
    {
        const SceUID id = __real_sceKernelCreateThread(name, entry, prio, stack, attr, mask, option);
        if (id >= 0)
        {
            // (the slots of threads that ended are used again when the list is full)
            bool room = false;
            for (auto &t : g_threads)
                room |= t.load(std::memory_order_relaxed) == 0;
            if (!room)
                for (auto &t : g_threads)
                {
                    SceKernelThreadInfo info{};
                    info.size = sizeof(info);
                    if (sceKernelGetThreadInfo(t.load(std::memory_order_relaxed), &info) < 0)
                        t.store(0, std::memory_order_relaxed);
                }
            addThread(id);
        }
        return id;
    }
    int __real_sceKernelCreateLwMutex(SceKernelLwMutexWork *work, const char *name, unsigned int attr, int count, const SceKernelLwMutexOptParam *option);
    int __wrap_sceKernelCreateLwMutex(SceKernelLwMutexWork *work, const char *name, unsigned int attr, int count, const SceKernelLwMutexOptParam *option)
    {
        const int rc = __real_sceKernelCreateLwMutex(work, name, attr, count, option);
        if (rc >= 0)
            for (auto &w : g_lw)
            {
                SceKernelLwMutexWork *none = nullptr;
                if (w.compare_exchange_strong(none, work, std::memory_order_relaxed))
                    break;
            }
        return rc;
    }
    int __real_sceKernelDeleteLwMutex(SceKernelLwMutexWork *work);
    int __wrap_sceKernelDeleteLwMutex(SceKernelLwMutexWork *work)
    {
        for (auto &w : g_lw)
            if (w.load(std::memory_order_relaxed) == work)
                w.store(nullptr, std::memory_order_relaxed);
        return __real_sceKernelDeleteLwMutex(work);
    }
}
#endif
