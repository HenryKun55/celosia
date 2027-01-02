#include <cstdio>
#include "GuestKernelMemory.h"
#include "runtime/ee_scheduler.h"
#include "runtime/ee_dispatch_probe.h"

#include "ps2_log.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_stats.h"
#include "runtime/ps2_hx1.h"
#include "runtime/ps2_thread_load.h"
#include "runtime/ps2_a9.h"
#include "runtime/pf12_ctxcache.h"
#include "ps2x/iop/audio_stats.h"

#include <algorithm>
#include <array>
#include <cassert>
#include <cstring>
#include <limits>
#include <map>
#include <tuple>
#include <chrono>
#include <type_traits>
#include <iostream>
#include <stdexcept>

void (*g_eeDispatchProbe)(R5900Context *, int) = nullptr;

// Round N5 (sotc switch n5sched, SOTC_N5SCHED; set per frame by the game): the EE kernel's own rule for threads of
// equal priority. The PS2 kernel never time-slices: a thread runs until it blocks, yields (RotateThreadReadyQueue) or a
// higher-priority thread becomes ready (that preempts at once: requestPreemptionIfHigher). The runtime's 65 536-cycle
// slice ending with an equal-priority thread ready was a switch the game never asked for (the service threads taking
// turns with the game thread at its checkpoints). On: the slice never ends (a slice end only renews it) and only a
// strictly higher-priority ready thread preempts there; so only explicit blocking / yielding / waking points switch
// threads. g_ps2xN5Log (SOTC_N5_LOG=<frames>, read by the game): "[n5]" lines, each guest thread's host time a frame.
uint32_t g_ps2xN5Sched = 0u;
uint32_t g_ps2xN5Log = 0u;
// Round N5b: n5sched's fallback for a thread that runs long without blocking: after g_ps2xN5Spin slices (65 536 EE
// cycles each) since its dispatch, an equal-priority ready thread takes over at the next checkpoint (the time slice's
// rule, at 1 / g_ps2xN5Spin of its rate); 0: never (the kernel's rule only). Set by the game (SOTC_N5_SPIN).
uint32_t g_ps2xN5Spin = 0u;

// Round B3 (ee_scheduler.h): true on the host thread that runs guest code for the EE scheduler (PS2Memory's owner checks).
thread_local bool t_ps2xEeGuestRunner = false;

namespace n5stat
{
    static uint64_t us[32], runs[32], nestedUs = 0, lastFrame = 0;
    static uint64_t idleYields = 0, idleNone = 0, spinPreempts = 0, spinRenews = 0; // counts since the start
    static uint64_t idleRet[6] = {}; // idleWait returned at once: no host sync, invocation, timer IRQ, ready thread, event, deadline due
    static uint32_t lateTag = 0;     // the type of the last deadline found due there
    static bool line(uint64_t frame)
    {
        if (frame / g_ps2xN5Log == lastFrame / g_ps2xN5Log || frame <= lastFrame)
            return false;
        const double f = static_cast<double>(frame - lastFrame);
        lastFrame = frame;
        char buf[1200];
        int n = std::snprintf(buf, sizeof(buf), "[n5] frame %llu (sched %u spin %u; idle yields %llu none %llu, spin preempts %llu renews %llu): a frame, host us by guest thread (exclusive of nested runs) / runs:",
                              (unsigned long long)frame, g_ps2xN5Sched, g_ps2xN5Spin, (unsigned long long)idleYields, (unsigned long long)idleNone,
                              (unsigned long long)spinPreempts, (unsigned long long)spinRenews);
        for (uint32_t t = 0; t < 32u && n > 0 && n < 1100; ++t)
            if (runs[t])
                n += std::snprintf(buf + n, sizeof(buf) - n, " t%u %.0f/%.2f", t, us[t] / f, runs[t] / f);
        if (n > 0 && n < 1100)
            n += std::snprintf(buf + n, sizeof(buf) - n, " | idle wait at once: sync %llu inv %llu timer %llu ready %llu event %llu deadline %llu (type %u)",
                               (unsigned long long)idleRet[0], (unsigned long long)idleRet[1], (unsigned long long)idleRet[2], (unsigned long long)idleRet[3],
                               (unsigned long long)idleRet[4], (unsigned long long)idleRet[5], lateTag);
        std::fprintf(stderr, "%s\n", buf);
        for (uint32_t t = 0; t < 32u; ++t)
            us[t] = runs[t] = 0;
        return true;
    }
}

namespace
{
    constexpr int KE_OK = 0;
    constexpr int KE_ERROR = -1;
    constexpr int KE_ILLEGAL_PRIORITY = -403;
    constexpr int KE_ILLEGAL_THID = -406;
    constexpr int KE_UNKNOWN_THID = -407;
    constexpr int KE_UNKNOWN_SEMID = -408;
    constexpr int KE_UNKNOWN_EVFID = -409;
    constexpr int KE_DORMANT = -413;
    constexpr int KE_NOT_DORMANT = -414;
    constexpr int KE_NOT_SUSPEND = -415;
    constexpr int KE_NOT_WAIT = -416;
    constexpr int KE_RELEASE_WAIT = -418;
    constexpr int KE_SEMA_ZERO = -419;
    constexpr int KE_SEMA_OVF = -420;
    constexpr int KE_EVF_COND = -421;
    constexpr int KE_WAIT_DELETE = -425;

    constexpr uint32_t WEF_OR = 0x01u;
    constexpr uint32_t WEF_CLEAR = 0x10u;
    constexpr uint32_t WEF_CLEAR_ALL = 0x20u;
    constexpr auto kVBlankPeriod = std::chrono::microseconds(16667);
    constexpr auto kVBlankDuration = std::chrono::microseconds(500);
    constexpr uint64_t kAlarmTickMicroseconds = 64u;
    constexpr uint32_t kDebugPublishDispatchInterval = 4096u;

    constexpr uint64_t microsecondsToEeCycles(uint64_t microseconds)
    {
        return (microseconds * EeScheduler::kEeClockHz + 999999ull) / 1000000ull;
    }

    std::chrono::nanoseconds eeCyclesToHostDuration(uint64_t cycles)
    {
        constexpr uint64_t kNanosecondsPerSecond = 1000000000ull;
        const uint64_t wholeSeconds = cycles / EeScheduler::kEeClockHz;
        const uint64_t remainingCycles = cycles % EeScheduler::kEeClockHz;
        const uint64_t remainingNanoseconds = (remainingCycles * kNanosecondsPerSecond + EeScheduler::kEeClockHz - 1u) / EeScheduler::kEeClockHz;
        return std::chrono::seconds(wholeSeconds) + std::chrono::nanoseconds(remainingNanoseconds);
    }

    constexpr uint64_t kVBlankPeriodCycles = microsecondsToEeCycles(16667u);
    constexpr uint64_t kVBlankDurationCycles = microsecondsToEeCycles(500u);
    constexpr uint64_t kAlarmTickCycles = microsecondsToEeCycles(kAlarmTickMicroseconds);

    template <typename Map>
    int allocatePositiveId(int &nextId, const Map &objects)
    {
        const int first = std::max(1, nextId);
        int candidate = first;
        do
        {
            if (!objects.contains(candidate))
            {
                nextId = (candidate == std::numeric_limits<int>::max()) ? 1 : candidate + 1;
                return candidate;
            }
            candidate = (candidate == std::numeric_limits<int>::max()) ? 1 : candidate + 1;
        } while (candidate != first);
        return 0;
    }
}

namespace pf12rt
{
    R5900Context *g_ctx[2] = {nullptr, nullptr}; // (PF12: runtime/pf12_ctxcache.h)
}

EeScheduler::EeScheduler(PS2Runtime &runtime)
    : m_runtime(runtime),
      m_clock(runtime.m_eeClock),
      m_checkpointPending(runtime.m_eeClock.pending)
{
}

EeScheduler::~EeScheduler()
{
    requestStop();
}

void EeScheduler::reset(uint8_t *rdram, const R5900Context &mainContext)
{
    m_executorThread = std::this_thread::get_id();
    m_rdram = rdram;
    m_readyQueues = {};
    m_threads.clear(); pf12rt::inval(); // (PF12)
    forgetThreadCache();
    m_coFree.clear();
    for (const auto &co : m_co)
        m_coFree.push_back(co.get());
    m_coRunning = nullptr;
    m_coError = nullptr;
    m_earlyWakes.clear();
    m_semaphores.clear();
    m_semaphoreCacheId = -1;
    m_semaphoreCache = nullptr;
    semaphoreCacheClear139();
    m_eventFlags.clear();
    m_alarms.clear();
    m_intcHandlers.clear();
    m_dmacHandlers.clear();
    m_nextThreadId = kFirstThreadId;
    m_nextInvocationThreadId = -1;
    m_nextSemaphoreId = 1;
    m_nextEventFlagId = 1;
    m_nextAlarmId = 1;
    m_nextIntcHandlerId = 1;
    m_nextDmacHandlerId = 1;
    m_intcHeadOrder = 0;
    m_intcTailOrder = 1000;
    m_dmacHeadOrder = 0;
    m_dmacTailOrder = 1000;
    m_enabledIntcMask = 0xFFFFFFFFu;
    m_enabledDmacMask = 0xFFFFFFFFu;
    m_currentThreadId = 0; pf12rt::inval(); // (PF12)
    m_rescheduleRequested = false;
    m_timeSliceExpired = false;
    m_insideInterrupt = false;
    m_pendingEeTimerInterrupts = 0u;
    m_clock.reset();
    m_accountedCycle = 0u;
    // A/B switches for the dispatch fast paths (read here: on the Vita the
    // environment comes from env.txt, loaded after the runtime is built).
    {
        const char *gate = std::getenv("PS2X_EE_GATE");
        m_gateEnabled = !(gate && gate[0] == '0');
        const char *direct = std::getenv("PS2X_DIRECT_DISPATCH");
        m_runtime.m_directDispatch = !(direct && direct[0] == '0');
    }
    m_runtime.memory().setEeClockSync([](void *self)
                                      { static_cast<EeScheduler *>(self)->syncAccounting(); },
                                      this, &m_runtime.m_eeClock);
    m_hostClockBase = std::chrono::steady_clock::now();
    m_sliceEndCycle = kDefaultTimeSliceCycles;
    m_stopRequested.store(false, std::memory_order_release);
    m_checkpointPending.store(false, std::memory_order_release);
    m_debugPublishCountdown = 0u;
    {
        std::lock_guard lock(m_eventMutex);
        m_events.clear();
        m_deadlines.clear();
        m_pendingInvocations.clear();
    }
    m_eventSequence = 0;
    m_invocationSequence = 0;
    m_vsyncTick = 0;
    m_vsyncFlagAddress = 0;
    m_vsyncTickAddress = 0;
    m_gsVSyncCallback = 0;
    m_gsVSyncCallbackGp = 0;
    m_gsVSyncCallbackSp = 0;
    m_runtime.memory().gs().vsyncTick.store(0u, std::memory_order_release);
    m_runtime.memory().resetEeTimers();

    GuestThread main{};
    main.id = kMainThreadId;
    main.context = mainContext;
    main.entry = mainContext.pc;
    // $sp is live execution state, not the stable initial stack descriptor
    // returned by ReferThreadStatus. SetupThread records that metadata.
    main.stack = 0u;
    main.gp = getRegU32(&mainContext, 28);
    main.initialPriority = 0;
    main.currentPriority = 0;
    main.status = EeThreadStatus::Ready;
    m_threads.emplace(main.id, std::move(main));
    m_readyQueues[0].push_back(kMainThreadId);
    scheduleEvent(eeNow() + kVBlankPeriodCycles,
                  std::chrono::steady_clock::now() + kVBlankPeriod,
                  EeEvent{EeEventType::VBlankStart, 0, 0});
    publishSnapshot();
}

// The last turns, for a stop: t: a turn given to that thread, e: it ended, f: its stack given back while it waited, x: an exception.
static struct
{
    char op[32];
    int8_t thread[32];
    uint32_t n;
} g_coTrail;
static inline void coTrail(char op, int thread) noexcept
{
    const uint32_t i = g_coTrail.n++ & 31u;
    g_coTrail.op[i] = op;
    g_coTrail.thread[i] = static_cast<int8_t>(thread);
}
[[noreturn]] static void coStop(const char *what, int thread)
{
    std::fprintf(stderr, "[co1] %s (thread %d): stop. The last turns:", what, thread);
    for (uint32_t k = g_coTrail.n > 32u ? g_coTrail.n - 32u : 0u; k < g_coTrail.n; ++k)
        std::fprintf(stderr, " %c%d", g_coTrail.op[k & 31u], g_coTrail.thread[k & 31u]);
    std::fputc('\n', stderr);
    std::fflush(stderr);
    std::abort();
}

// Round N5b: each guest thread's priority, state (R running, r ready, W waiting + reason, w waiting suspended, S suspended,
// D dormant) and pc / ra with the [n5] line.
void EeScheduler::n5Threads() const
{
    char buf[1600];
    int n = std::snprintf(buf, sizeof(buf), "[n5t] running %d:", m_currentThreadId);
    static const char st[] = "RrWwSD";
    for (const auto &[id, t] : m_threads)
    {
        if (n <= 0 || n > 1500)
            break;
        const unsigned state = static_cast<unsigned>(t.status);
        n += std::snprintf(buf + n, sizeof(buf) - n, " t%d(e%x) p%d %c%u %x/%x a0 %x s0 %x", id, t.entry, t.currentPriority, state < 6u ? st[state] : '?',
                           static_cast<unsigned>(t.wait.reason), t.activeContext().pc, getRegU32(&t.activeContext(), 31),
                           getRegU32(&t.activeContext(), 4), getRegU32(&t.activeContext(), 16));
    }
    std::fprintf(stderr, "%s\n", buf);
}

// Round 139 (SOTC_STAT139): the [stat139] line every 600 frames.
static void stat139Line()
{
    static uint64_t lastFrame = 0;
    ++stat139::disp;
    const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
    if (frame / 600u == lastFrame / 600u)
        return;
    const double f = static_cast<double>(frame - lastFrame);
    lastFrame = frame;
    char line[1600];
    int n = std::snprintf(line, sizeof(line), "[stat139] frame %llu: a frame: thread turns %.1f leaves %.1f rpc sg2 %.2f (%.1f us) other %.2f (%.1f us) | turns by thread",
                          (unsigned long long)frame, stat139::disp / f, stat139::leaves / f, stat139::rpcN[0] / f, stat139::rpcUs[0] / f, stat139::rpcN[1] / f,
                          stat139::rpcUs[1] / f);
    for (uint32_t t = 0; t < 32u && n > 0 && n < 1400; ++t)
        if (stat139::threadRuns[t])
            n += std::snprintf(line + n, sizeof(line) - n, " t%u %.2f", t, stat139::threadRuns[t] / f);
    n += std::snprintf(line + n, sizeof(line) - n, " | leaves at");
    for (stat139::Pc &e : stat139::leavePc)
        if (e.n && n < 1400)
            n += std::snprintf(line + n, sizeof(line) - n, " %x %.2f", e.pc, e.n / f);
    {
        namespace as = ps2x::iop::audio_stats;
        static uint64_t r0 = 0, d0 = 0, k0 = 0;
        const uint64_t r = as::sg2Requests.load(std::memory_order_relaxed), d = as::sg2Deferred.load(std::memory_order_relaxed),
                       k = as::sg2Drains.load(std::memory_order_relaxed);
        n += std::snprintf(line + n, sizeof(line) - n, " | sg2q139 requests %llu deferred %llu drains %llu", (unsigned long long)(r - r0),
                           (unsigned long long)(d - d0), (unsigned long long)(k - k0));
        r0 = r, d0 = d, k0 = k;
    }
    if (stat139::extra && n < 1400)
        n += stat139::extra(line + n, sizeof(line) - n);
    std::fprintf(stderr, "%s\n", line);
    stat139::disp = stat139::runs = stat139::leaves = 0;
    for (int i = 0; i < 4; ++i)
        stat139::rpcN[i] = stat139::rpcUs[i] = 0;
    for (auto &t : stat139::threadRuns)
        t = 0;
    for (auto &e : stat139::leavePc)
        e = {};
}

void EeScheduler::run()
{
    assertExecutor();
    t_ps2xEeGuestRunner = true; // round B3: the game thread's role (PS2Memory's owner checks)
    m_running.store(true, std::memory_order_release);
    while (!m_stopRequested.load(std::memory_order_relaxed))
    {
        processPendingEvents();
        if (m_stopRequested.load(std::memory_order_relaxed))
        {
            break;
        }

        if (m_currentThreadId == 0)
        {
            GuestThread *next = selectReady();
            if (!next && m_pendingInvocations.empty())
            {
                copyMainContextToRuntime();
                publishIdleDebugContext();
                publishSnapshot();
                waitForEvent();
                continue;
            }
            if (next)
            {
                makeRunning(*next);
                if (__builtin_expect(stat139::on(), 0))
                {
                    ++stat139::runs;
                    ++stat139::threadRuns[static_cast<uint32_t>(next->id) & 31u];
                }
            }
            else
            {
                GuestThread *owner = &acquireInvocationThread();
                owner->status = EeThreadStatus::Running;
                m_currentThreadId = owner->id; pf12rt::inval(); // (PF12)
                renewTimeSlice();
            }
        }

        GuestThread *running = currentThread();
        assert(running != nullptr);
        R5900Context &context = running->activeContext();
        if (m_debugPublishCountdown == 0u)
        {
            copyMainContextToRuntime();
            publishSnapshot();
            m_debugPublishCountdown = kDebugPublishDispatchInterval - 1u;
        }
        else
        {
            --m_debugPublishCountdown;
        }

        publishDebugContext(context);
        m_profileContext.store(&context, std::memory_order_relaxed);

        // The thread's turn, on its own stack, until it parks, is preempted or ends.
        EeHostCo &co = coFor(*running);
        ++g_eeCo.switches;
        coTrail('t', running->id);
        if (g_eeDispatchProbe)
            g_eeDispatchProbe(&context, 0);
        if (ps2_load::zonesWanted() && ps2_load::t_slot == ps2_load::kGame) // round 134: prof129's zone 0x2040 (the dispatcher)
            ps2_load::gameZone.store(0u, std::memory_order_relaxed);
        m_guestExecuting.store(true, std::memory_order_relaxed);
        const uint64_t t0 = g_ps2xN5Log != 0u ? ps2_stats::nowUs() : 0u;
        const uint32_t tid = static_cast<uint32_t>(running->id) & 31u;
        host_co::ps2HostCoSwitch(&m_dispatcherSp, co.sp);
        m_guestExecuting.store(false, std::memory_order_relaxed);
        if (__builtin_expect(g_ps2xN5Log != 0u, 0))
        {
            n5stat::us[tid] += ps2_stats::nowUs() - t0;
            ++n5stat::runs[tid];
            if (n5stat::line(ps2_stats::vif1Chains.load(std::memory_order_relaxed)))
                n5Threads();
        }
        if (ps2_load::zonesWanted() && ps2_load::t_slot == ps2_load::kGame)
            ps2_load::gameZone.store(0x2040u, std::memory_order_relaxed);
        if (g_eeDispatchProbe)
            g_eeDispatchProbe(&context, 2);
        if (__builtin_expect(stat139::on(), 0))
            stat139Line();
        if (m_coError)
        {
            m_running.store(false, std::memory_order_release);
            publishSnapshot();
            std::rethrow_exception(std::exchange(m_coError, nullptr));
        }
    }

    m_guestExecuting.store(false, std::memory_order_release);
    m_running.store(false, std::memory_order_release);
    copyMainContextToRuntime();
    publishSnapshot();
}

void EeScheduler::requestStop()
{
    m_stopRequested.store(true, std::memory_order_release);
    flagCheckpoint(1);
    m_eventCv.notify_all();
}

void EeScheduler::postEvent(EeEvent event)
{
    if (event.type == EeEventType::Stop)
    {
        requestStop();
        return;
    }

    {
        std::lock_guard lock(m_eventMutex);
        m_events.push_back(event);
        flagCheckpoint(2);
    }
    m_eventCv.notify_one();
}

EeS11Stats g_eeS11;

EeCoStats g_eeCo;

// PS2X_POLL_LOG=1: the guest threads that run through a whole time slice (65 536 EE cycles) without waiting, by thread and
// return address, once each ("[poll]"): what they call in a loop is a poll of another thread's (or the hardware's) work, or
// plain long work. shared: a thread of the same or a higher priority was ready and took the turn.
void EeScheduler::notePoller(bool shared) const
{
    static const bool on = std::getenv("PS2X_POLL_LOG") != nullptr;
    const GuestThread *self = on ? currentThread() : nullptr;
    if (!self)
        return;
    struct Seen
    {
        uint32_t key, ra;
        uint64_t n;
    };
    static Seen seen[256];
    const R5900Context &c = self->activeContext();
    const uint32_t key = static_cast<uint32_t>(self->id) << 1 | (shared ? 1u : 0u), ra = getRegU32(&c, 31);
    for (Seen &e : seen)
    {
        if (e.n != 0u && (e.key != key || e.ra != ra))
            continue;
        e.key = key;
        e.ra = ra;
        ++e.n;
        if ((e.n & (e.n - 1u)) == 0u && (e.n == 1u || e.n >= 64u))
            std::fprintf(stderr, "[poll] t%d p%d (entry %08x) pc %08x ra %08x n %llu%s vblank %llu\n", self->id, self->currentPriority, self->entry, c.pc, ra,
                         static_cast<unsigned long long>(e.n), shared ? " shared" : "", static_cast<unsigned long long>(m_vsyncTick));
        return;
    }
}

void EeScheduler::checkpointSlow() noexcept
{
    ++g_eeS11.slow;
    syncAccounting();
    if (__builtin_expect(m_coRunning == nullptr || m_insideInterrupt, 0))
    {
        // An interrupt handler runs to its end first (serviceCurrent takes what is due right after it).
        m_clock.fold();
        m_clock.setGate(eeNow() + 4096u);
        return;
    }

    // Relaxed: these run every few guest instructions, and on ARM an acquire
    // load is a barrier each. What they flag is taken under m_eventMutex
    // (processPendingEvents), which orders the rest.
    if (m_checkpointPending.load(std::memory_order_relaxed) ||
        m_stopRequested.load(std::memory_order_relaxed))
    {
        ++g_eeS11.pending;
        return reschedule();
    }

    const uint64_t nextEventCycle = m_nextDeadlineCycle.load(std::memory_order_relaxed);
    if (nextEventCycle != 0u && eeNow() >= nextEventCycle)
    {
        ++g_eeS11.deadline;
        flagCheckpoint(3);
        return reschedule();
    }

    // Round N5: switched off with a slice of n5sched's length running: back to the plain slice from now.
    if (__builtin_expect(g_ps2xN5Sched == 0u && m_sliceEndCycle > eeNow() + kDefaultTimeSliceCycles * g_ps2xSliceStretch, 0))
        m_sliceEndCycle = eeNow() + kDefaultTimeSliceCycles;
    if (eeNow() < m_sliceEndCycle)
    {
        ++g_eeS11.cont;
        updateGate();
        return;
    }

    const GuestThread *running = currentThread();
    // (n5sched: an equal-priority ready thread waits until the running one blocks or yields, as on the PS2; round N5b:
    // with g_ps2xN5Spin, this slice end is the spin limit, and an equal-priority thread takes over here)
    if (running != nullptr && hasReadyAtOrAbovePriority(running->currentPriority - (g_ps2xN5Sched != 0u && g_ps2xN5Spin == 0u ? 1 : 0)))
    {
        ++g_eeS11.preempt;
        notePoller(true);
        if (g_ps2xN5Sched != 0u)
            ++n5stat::spinPreempts;
        m_rescheduleRequested = true;
        m_timeSliceExpired = true;
        return reschedule();
    }

    ++g_eeS11.renew;
    notePoller(false);
    if (g_ps2xN5Sched != 0u)
        ++n5stat::spinRenews;
    renewTimeSlice();
    // Round S13 (g_ps2xSliceStretch): no thread at or above this one's priority is ready, so the next slice ends would
    // only renew the slice again: one stretched slice instead (cut back if a thread becomes ready: sliceStretchCut).
    if (g_ps2xSliceStretch > 1u && running != nullptr && g_ps2xN5Sched == 0u)
    {
        m_sliceBase = eeNow();
        m_sliceEndCycle = m_sliceBase + kDefaultTimeSliceCycles * g_ps2xSliceStretch;
        m_sliceStretched = true;
        ++g_eeS11.stretch;
        updateGate();
    }
}

uint32_t g_ps2xSliceStretch = 1u;


// Round S13: a thread became ready (or the running one's priority changed) while the slice is stretched. If a ready
// thread could take the running one's place at a slice end (at or above its priority), the slice ends where the plain
// slices would have ended next: the first boundary m_sliceBase + k slices at or after now (the plain renewals land at
// the first checkpoint past each boundary, a few cycles later; counted: sliceCuts, 0 riding). A thread above the
// running one's priority preempts at once anyway (requestPreemptionIfHigher).
void EeScheduler::sliceStretchCut(const GuestThread &readied)
{
    if (!m_sliceStretched || readied.id == m_currentThreadId || g_ps2xN5Sched != 0u)
        return;
    const GuestThread *running = currentThread();
    if (running == nullptr || !hasReadyAtOrAbovePriority(running->currentPriority))
        return;
    const uint64_t now = eeNow();
    uint64_t k = now > m_sliceBase ? (now - m_sliceBase + kDefaultTimeSliceCycles - 1u) / kDefaultTimeSliceCycles : 1u;
    if (k == 0u)
        k = 1u;
    const uint64_t end = m_sliceBase + k * kDefaultTimeSliceCycles;
    m_sliceStretched = false;
    ++g_eeS11.sliceCuts;
    // (a thread above the running one preempts at once anyway: only an equal one waits for the slice's end)
    if (readied.currentPriority == running->currentPriority)
        ++g_eeS11.sliceCutsEqual;
    if (end < m_sliceEndCycle)
    {
        m_sliceEndCycle = end;
        if (std::this_thread::get_id() == m_executorThread)
            updateGate();
        else
            flagCheckpoint(11);
    }
}

void EeScheduler::accountCycles(uint32_t cycles) noexcept
{
    m_clock.cycle += std::max<uint64_t>(1u, cycles); // the base: the clock moves the same
    syncAccounting();
    updateGate();
}

void EeScheduler::syncAccounting() noexcept
{
    const uint64_t elapsed = eeNow() - m_accountedCycle;
    if (elapsed == 0u || std::this_thread::get_id() != m_executorThread)
    {
        return;
    }
    m_accountedCycle = eeNow();
    m_pendingEeTimerInterrupts |= m_runtime.memory().advanceEeTimers(elapsed);
    m_runtime.advanceIopEeCycles(elapsed);
    if (m_pendingEeTimerInterrupts != 0u)
    {
        flagCheckpoint(4);
    }
}

// Something for the scheduler at the next checkpoint (from any thread): the
// flag, and the gate down to 0 so generated code's checkpoint (one compare
// of the cycle against the gate, PS2Runtime::eeCheckpointDue) takes the slow
// path, where the flag is read. Round 16: the checkpoint read the flag
// itself before. A gate set by the executor at the same time is fixed by
// updateGate (seq_cst fences on both sides: either it sees the flag, or
// this 0 comes after its gate).
void EeScheduler::flagCheckpoint(int site) noexcept
{
    ++g_eeS11.flags[site < 12 ? site : 11]; // (other threads too: a racy count, for the log only)
    m_checkpointPending.store(true, std::memory_order_release);
    std::atomic_thread_fence(std::memory_order_seq_cst);
    m_clock.closeGate();
}

void EeScheduler::updateGate() noexcept
{
    m_clock.fold();
    if (!m_gateEnabled)
    {
        m_clock.closeGate();
        return;
    }
    int by = 0;
    const uint64_t gate = gateNow(by);
    m_clock.setGate(gate);
    ++(by == 0 ? g_eeS11.gateTimer : by == 1 ? g_eeS11.gateIop : by == 2 ? g_eeS11.gateDeadline : g_eeS11.gateSlice);
    // The pending flag lives in the gate (flagCheckpoint): one posted while
    // the gate was being set is seen here (the fences order the two sides).
    std::atomic_thread_fence(std::memory_order_seq_cst);
    if (m_checkpointPending.load(std::memory_order_relaxed))
        m_clock.closeGate();
}

// The gate updateGate sets (an absolute EE cycle) and its nearest term (by: 0 timer 1 IOP 2 deadline 3 slice).
uint64_t EeScheduler::gateNow(int &byOut) noexcept
{
    // The nearest of: the next EE timer flush or IOP batch (counted from the
    // cycles they have seen), the next deadline, the end of the time slice.
    const uint64_t timerSlack = m_runtime.memory().eeTimerSlack(), iopSlack = PS2Runtime::iopBatchSlack();
    uint64_t gate = m_accountedCycle + std::min(timerSlack, iopSlack);
    int by = timerSlack < iopSlack ? 0 : 1;
    const uint64_t nextEventCycle = m_nextDeadlineCycle.load(std::memory_order_relaxed);
    if (nextEventCycle != 0u && nextEventCycle < gate)
    {
        gate = nextEventCycle;
        by = 2;
    }
    if (m_sliceEndCycle < gate)
    {
        gate = m_sliceEndCycle;
        by = 3;
    }
    byOut = by;
    return gate;
}

bool EeScheduler::isExecutingGuest() const noexcept
{
    return m_guestExecuting.load(std::memory_order_acquire);
}

void EeScheduler::setupCurrentThread(uint32_t stack, uint32_t stackSize, uint32_t gp)
{
    assertExecutor();
    GuestThread *target = currentThread();
    if (!target)
    {
        return;
    }

    target->stack = stack;
    target->stackSize = stackSize;
    target->gp = gp;
    publishSnapshot();
}

int EeScheduler::createThread(const EeThreadCreateParams &params)
{
    assertExecutor();
    if (params.priority < 1 || params.priority >= kPriorityCount)
    {
        return KE_ILLEGAL_PRIORITY;
    }

    const int id = allocateThreadId();
    if (id == 0)
    {
        return KE_ERROR;
    }

    GuestThread thread{};
    thread.id = id;
    thread.entry = params.entry;
    thread.stack = params.stack;
    thread.stackSize = params.stackSize;
    thread.gp = params.gp;
    thread.attr = params.attr;
    thread.option = params.option;
    thread.initialPriority = params.priority;
    thread.currentPriority = params.priority;
    thread.status = EeThreadStatus::Dormant;
    m_threads.emplace(id, std::move(thread));
    publishSnapshot();
    return id;
}

int EeScheduler::deleteThread(int id, uint32_t &ownedStack)
{
    assertExecutor();
    ownedStack = 0;
    if (id <= kMainThreadId)
    {
        return KE_ILLEGAL_THID;
    }
    auto it = m_threads.find(id);
    if (it == m_threads.end())
    {
        return KE_UNKNOWN_THID;
    }
    if (it->second.status != EeThreadStatus::Dormant)
    {
        return KE_NOT_DORMANT;
    }
    if (it->second.ownsStack)
    {
        ownedStack = it->second.stack;
    }
    m_threads.erase(it); pf12rt::inval(); // (PF12)
    forgetThreadCache();
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::startThread(int id, uint32_t arg, const R5900Context &caller, bool interruptSafe)
{
    assertExecutor();
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    if (target->status != EeThreadStatus::Dormant)
    {
        return KE_NOT_DORMANT;
    }

    target->context = R5900Context{};
    target->context.pc = target->entry;
    target->arg = arg;
    target->suspendCount = 0;
    target->wakeupCount = 0;
    target->wait = {};
    SET_GPR_U32(&target->context, 4, arg);
    SET_GPR_U32(&target->context, 28, target->gp != 0u ? target->gp : getRegU32(&caller, 28));
    const uint32_t stackTop = target->stack != 0u
                                  ? (target->stack + target->stackSize) & ~0xFu
                                  : getRegU32(&caller, 29);
    SET_GPR_U32(&target->context, 29, stackTop);
    SET_GPR_U32(&target->context, 31, 0u);
    enqueueReady(*target);
    requestPreemptionIfHigher(*target, interruptSafe);
    publishSnapshot();
    return KE_OK;
}

[[noreturn]] void EeScheduler::exitCurrent(bool deleteThreadRecord)
{
    assertExecutor();
    GuestThread *exiting = currentThread();
    assert(exiting != nullptr);
    const int id = exiting->id;
    const uint32_t ownedStack = deleteThreadRecord && exiting->ownsStack ? exiting->stack : 0u;
    makeDormant(*exiting);
    m_currentThreadId = 0; pf12rt::inval(); // (PF12)
    if (deleteThreadRecord && id != kMainThreadId)
    {
        m_threads.erase(id); pf12rt::inval(); // (PF12)
        forgetThreadCache();
    }
    if (ownedStack != 0u)
    {
        m_runtime.guestFree(ownedStack);
    }
    publishSnapshot();
    throw EeThreadExit{};
}

int EeScheduler::terminateThread(int id, uint32_t &ownedStack, bool interruptSafe)
{
    assertExecutor();
    ownedStack = 0;
    if (id == 0 || id == m_currentThreadId)
    {
        return KE_ILLEGAL_THID;
    }
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    if (target->status == EeThreadStatus::Dormant)
    {
        return KE_DORMANT;
    }
    if (target->ownsStack)
    {
        ownedStack = target->stack;
        target->ownsStack = false;
    }
    makeDormant(*target);
    (void)interruptSafe;
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::suspendThread(int id, bool interruptSafe)
{
    assertExecutor();
    if (id == 0)
    {
        id = m_currentThreadId;
    }
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    if (target->status == EeThreadStatus::Dormant)
    {
        return KE_DORMANT;
    }

    ++target->suspendCount;
    switch (target->status)
    {
    case EeThreadStatus::Running:
        target->status = EeThreadStatus::Suspended;
        m_currentThreadId = 0; pf12rt::inval(); // (PF12)
        m_rescheduleRequested = true;
        break;
    case EeThreadStatus::Ready:
        removeReady(*target);
        target->status = EeThreadStatus::Suspended;
        break;
    case EeThreadStatus::Waiting:
        target->status = EeThreadStatus::WaitingSuspended;
        break;
    case EeThreadStatus::WaitingSuspended:
    case EeThreadStatus::Suspended:
        break;
    case EeThreadStatus::Dormant:
        break;
    }
    if (interruptSafe && m_insideInterrupt)
    {
        m_rescheduleRequested = true;
    }
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::resumeThread(int id, bool interruptSafe)
{
    assertExecutor();
    if (id == 0)
    {
        return KE_ILLEGAL_THID;
    }
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    if (target->suspendCount == 0)
    {
        return KE_NOT_SUSPEND;
    }
    --target->suspendCount;
    if (target->suspendCount != 0)
    {
        return KE_OK;
    }
    if (target->status == EeThreadStatus::WaitingSuspended)
    {
        target->status = EeThreadStatus::Waiting;
    }
    else if (target->status == EeThreadStatus::Suspended)
    {
        enqueueReady(*target);
        requestPreemptionIfHigher(*target, interruptSafe);
    }
    publishSnapshot();
    return KE_OK;
}

bool EeScheduler::sleepCurrent()
{
    assertExecutor();
    GuestThread *self = currentThread();
    assert(self != nullptr);
    if (self->wakeupCount != 0u)
    {
        --self->wakeupCount;
        return false;
    }
    blockCurrent(EeWaitState{EeWaitReason::Sleep, std::monostate{}});
    return true;
}

int EeScheduler::wakeupThread(int id, bool interruptSafe)
{
    assertExecutor();
    // iWakeupThread of the thread an interrupt stopped counts a wakeup, as
    // on the console (only WakeupThread of oneself is illegal). SotC's
    // VBlank thread (0x1c80a0: SleepThread, then the sound tick, the pads
    // and the VBlank count) is woken by the VBlank handler: when a slow
    // frame's catch-up delivers several VBlanks while that thread is running
    // its tick, all but one were lost, so it ticked once a game frame instead
    // of once a VBlank (round 12: 55 ticks for 300 VBlanks at ~90 ms frames).
    // Its tick count paces the sound streams' disc reads (the stream manager
    // issues them every 360 sound ticks) and the sequencer: the streams ran
    // dry and replayed old data. PS2X_SELF_WAKE=0: the old behaviour.
    const auto readSelfWake = []
    {
        const char *env = std::getenv("PS2X_SELF_WAKE");
        return !(env && std::atoi(env) == 0);
    };
    bool selfWake;
    if (ps2_a9::on(ps2_a9::kHoist))
    {
        // Round A9 sweep: a member read at the first call (-1: not yet), not a guarded function-local static.
        if (__builtin_expect(m_selfWakeA9 < 0, 0))
            m_selfWakeA9 = readSelfWake() ? 1 : 0;
        selfWake = m_selfWakeA9 != 0;
    }
    else
    {
        static const bool selfWakeStatic = readSelfWake();
        selfWake = selfWakeStatic;
    }
    if (id != 0 && id == m_currentThreadId && interruptSafe && selfWake)
    {
        if (GuestThread *self = thread(id))
        {
            ++self->wakeupCount;
            static const bool log = std::getenv("PS2X_SELF_WAKE_LOG") != nullptr;
            if (log)
            {
                static std::map<uint32_t, uint64_t> counts;
                const uint64_t n = ++counts[self->entry];
                if (n == 1 || n % 300 == 0)
                    std::cerr << "[self-wake] thread " << id << " entry 0x" << std::hex << self->entry << std::dec << " count " << n << std::endl;
            }
            publishSnapshot();
            return KE_OK;
        }
    }
    if (id == 0 || id == m_currentThreadId)
    {
        return KE_ILLEGAL_THID;
    }
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    if (target->status == EeThreadStatus::Dormant)
    {
        return KE_DORMANT;
    }
    if ((target->status == EeThreadStatus::Waiting || target->status == EeThreadStatus::WaitingSuspended) &&
        target->wait.reason == EeWaitReason::Sleep)
    {
        makeReady(*target, KE_OK, interruptSafe);
    }
    else
    {
        ++target->wakeupCount;
    }
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::cancelWakeup(int id)
{
    assertExecutor();
    if (id == 0)
    {
        id = m_currentThreadId;
    }
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    const int old = static_cast<int>(target->wakeupCount);
    target->wakeupCount = 0;
    publishSnapshot();
    return old;
}

int EeScheduler::changePriority(int id, int priority, bool interruptSafe, int &oldPriority)
{
    assertExecutor();
    if (priority < 1 || priority >= kPriorityCount)
    {
        return KE_ILLEGAL_PRIORITY;
    }
    if (id == 0)
    {
        id = m_currentThreadId;
    }
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    oldPriority = target->currentPriority;
    if (target->status == EeThreadStatus::Ready)
    {
        removeReady(*target);
        target->currentPriority = priority;
        enqueueReady(*target);
        requestPreemptionIfHigher(*target, interruptSafe);
    }
    else
    {
        target->currentPriority = priority;
        if (target->status == EeThreadStatus::Running)
        {
            // Round S13: the running thread's priority moved; a ready thread may now be at or above it.
            if (m_sliceStretched)
                for (int p = 0; p <= priority && p < kPriorityCount; ++p)
                    if (!m_readyQueues[static_cast<size_t>(p)].empty())
                    {
                        if (GuestThread *other = thread(m_readyQueues[static_cast<size_t>(p)].front()))
                            sliceStretchCut(*other);
                        break;
                    }
            for (int p = 0; p < target->currentPriority; ++p)
            {
                if (!m_readyQueues[p].empty())
                {
                    m_rescheduleRequested = true;
                    break;
                }
            }
        }
    }
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::rotateReadyQueue(int priority, bool interruptSafe)
{
    assertExecutor();
    if (priority == 0)
    {
        const GuestThread *self = currentThread();
        priority = self ? self->currentPriority : 0;
    }
    if (priority < 0 || priority >= kPriorityCount)
    {
        return KE_ILLEGAL_PRIORITY;
    }

    GuestThread *self = currentThread();
    if (self && self->currentPriority == priority && m_insideInterrupt)
    {
        m_rescheduleRequested = true; // at the handler's end, to the back of its queue
        m_timeSliceExpired = true;
    }
    else if (self && self->currentPriority == priority)
    {
        enqueueReady(*self);
        m_currentThreadId = 0; pf12rt::inval(); // (PF12)
        m_rescheduleRequested = true;
    }
    else
    {
        auto &queue = m_readyQueues[priority];
        if (queue.size() > 1u)
        {
            const int head = queue.front();
            queue.pop_front();
            queue.push_back(head);
        }
    }
    (void)interruptSafe;
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::releaseWait(int id, bool interruptSafe)
{
    assertExecutor();
    if (id == 0)
    {
        return KE_ILLEGAL_THID;
    }
    GuestThread *target = thread(id);
    if (!target)
    {
        return KE_UNKNOWN_THID;
    }
    if (target->status != EeThreadStatus::Waiting && target->status != EeThreadStatus::WaitingSuspended)
    {
        return KE_NOT_WAIT;
    }
    removeFromWaitObject(*target);
    makeReady(*target, KE_RELEASE_WAIT, interruptSafe);
    publishSnapshot();
    return KE_OK;
}

void EeScheduler::transferIfRequested(bool interruptSafe)
{
    assertExecutor();
    if (interruptSafe || m_insideInterrupt || !m_rescheduleRequested)
    {
        return;
    }
    if (m_currentThreadId != 0)
    {
        GuestThread *self = currentThread();
        assert(self != nullptr);
        enqueueReady(*self, true);
        m_currentThreadId = 0; pf12rt::inval(); // (PF12)
    }
    m_rescheduleRequested = false;
    m_timeSliceExpired = false;
    publishSnapshot();
    leaveThread();
}

int EeScheduler::createSemaphore(int initCount, int maxCount, uint32_t attr, uint32_t option)
{
    assertExecutor();
    if (maxCount <= 0 || initCount < 0 || initCount > maxCount)
    {
        return KE_ERROR;
    }
    const int id = allocatePositiveId(m_nextSemaphoreId, m_semaphores);
    if (id == 0)
    {
        return KE_ERROR;
    }
    EeSemaphore semaphore{};
    semaphore.id = id;
    semaphore.count = initCount;
    semaphore.maxCount = maxCount;
    semaphore.initCount = initCount;
    semaphore.attr = attr;
    semaphore.option = option;
    m_semaphores.emplace(id, std::move(semaphore));
    publishSnapshot();
    return id;
}

int EeScheduler::deleteSemaphore(int id, bool interruptSafe)
{
    assertExecutor();
    auto it = m_semaphores.find(id);
    if (it == m_semaphores.end())
    {
        return KE_UNKNOWN_SEMID;
    }
    std::deque<int> waiters = std::move(it->second.waiters);
    m_semaphores.erase(it);
    m_semaphoreCacheId = -1;
    m_semaphoreCache = nullptr;
    semaphoreCacheClear139();
    for (const int threadId : waiters)
    {
        if (GuestThread *waiter = thread(threadId))
        {
            makeReady(*waiter, KE_WAIT_DELETE, interruptSafe);
        }
    }
    publishSnapshot();
    return id;
}

int EeScheduler::signalSemaphore(int id, bool interruptSafe)
{
    assertExecutor();
    EeSemaphore *object = semaphore(id);
    if (!object)
    {
        return KE_UNKNOWN_SEMID;
    }
    if (!object->waiters.empty())
    {
        const int waiterId = object->waiters.front();
        object->waiters.pop_front();
        GuestThread *waiter = thread(waiterId);
        assert(waiter != nullptr);
        makeReady(*waiter, id, interruptSafe);
        publishSnapshot();
        return id;
    }
    if (object->count == object->maxCount)
    {
        return KE_SEMA_OVF;
    }
    ++object->count;
    publishSnapshot();
    return id;
}

int EeScheduler::pollSemaphore(int id)
{
    assertExecutor();
    EeSemaphore *object = semaphore(id);
    if (!object)
    {
        return KE_UNKNOWN_SEMID;
    }
    if (object->count == 0)
    {
        return KE_SEMA_ZERO;
    }
    --object->count;
    publishSnapshot();
    return id;
}

void EeScheduler::waitSemaphore(int id)
{
    assertExecutor();
    EeSemaphore *object = semaphore(id);
    if (!object)
    {
        GuestThread *self = currentThread();
        assert(self != nullptr);
        setReturnS32(&self->activeContext(), KE_UNKNOWN_SEMID);
        return;
    }
    if (object->count != 0)
    {
        --object->count;
        GuestThread *self = currentThread();
        assert(self != nullptr);
        setReturnS32(&self->activeContext(), id);
        publishSnapshot();
        return;
    }
    GuestThread *self = currentThread();
    assert(self != nullptr);
    object->waiters.push_back(self->id);
    blockCurrent(EeWaitState{EeWaitReason::Semaphore, EeSemaphoreWait{id}});
}

int EeScheduler::createEventFlag(uint32_t initialBits, uint32_t attr, uint32_t option)
{
    assertExecutor();
    const int id = allocatePositiveId(m_nextEventFlagId, m_eventFlags);
    if (id == 0)
    {
        return KE_ERROR;
    }
    EeEventFlag flag{};
    flag.id = id;
    flag.attr = attr;
    flag.option = option;
    flag.initBits = initialBits;
    flag.bits = initialBits;
    m_eventFlags.emplace(id, std::move(flag));
    publishSnapshot();
    return id;
}

int EeScheduler::deleteEventFlag(int id, bool interruptSafe)
{
    assertExecutor();
    auto it = m_eventFlags.find(id);
    if (it == m_eventFlags.end())
    {
        return KE_UNKNOWN_EVFID;
    }
    std::deque<int> waiters = std::move(it->second.waiters);
    m_eventFlags.erase(it);
    for (const int threadId : waiters)
    {
        if (GuestThread *waiter = thread(threadId))
        {
            makeReady(*waiter, KE_WAIT_DELETE, interruptSafe);
        }
    }
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::setEventFlag(int id, uint32_t bits, bool interruptSafe)
{
    assertExecutor();
    EeEventFlag *flag = eventFlag(id);
    if (!flag)
    {
        return KE_UNKNOWN_EVFID;
    }
    flag->bits |= bits;
    finishEventWaiters(*flag, interruptSafe);
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::clearEventFlag(int id, uint32_t mask)
{
    assertExecutor();
    EeEventFlag *flag = eventFlag(id);
    if (!flag)
    {
        return KE_UNKNOWN_EVFID;
    }
    flag->bits &= mask;
    publishSnapshot();
    return KE_OK;
}

int EeScheduler::pollEventFlag(int id, uint32_t bits, uint32_t mode, uint32_t &observedBits)
{
    assertExecutor();
    EeEventFlag *flag = eventFlag(id);
    if (!flag)
    {
        return KE_UNKNOWN_EVFID;
    }
    if (!eventCondition(flag->bits, bits, mode))
    {
        return KE_EVF_COND;
    }
    observedBits = flag->bits;
    if ((mode & WEF_CLEAR_ALL) != 0u)
    {
        flag->bits = 0;
    }
    else if ((mode & WEF_CLEAR) != 0u)
    {
        flag->bits &= ~bits;
    }
    publishSnapshot();
    return KE_OK;
}

void EeScheduler::waitEventFlag(int id, uint32_t bits, uint32_t mode, uint32_t resultAddress)
{
    assertExecutor();
    EeEventFlag *flag = eventFlag(id);
    GuestThread *self = currentThread();
    assert(self != nullptr);
    if (!flag)
    {
        setReturnS32(&self->activeContext(), KE_UNKNOWN_EVFID);
        return;
    }
    if (eventCondition(flag->bits, bits, mode))
    {
        const uint32_t observed = flag->bits;
        writeGuestU32(resultAddress, observed);
        if ((mode & WEF_CLEAR_ALL) != 0u)
        {
            flag->bits = 0;
        }
        else if ((mode & WEF_CLEAR) != 0u)
        {
            flag->bits &= ~bits;
        }
        setReturnS32(&self->activeContext(), KE_OK);
        publishSnapshot();
        return;
    }
    flag->waiters.push_back(self->id);
    blockCurrent(EeWaitState{EeWaitReason::EventFlag,
                             EeEventFlagWait{id, bits, mode, resultAddress}});
}

int EeScheduler::setAlarm(uint16_t ticks,
                          uint32_t handler,
                          uint32_t argument,
                          uint32_t gp,
                          uint32_t sp)
{
    assertExecutor();
    if (handler == 0u || !m_runtime.hasFunction(handler))
    {
        return KE_ERROR;
    }
    const int id = allocatePositiveId(m_nextAlarmId, m_alarms);
    if (id == 0)
    {
        return KE_ERROR;
    }
    m_alarms.emplace(id, EeAlarm{id, ticks, handler, argument, gp, sp});
    const uint64_t tickCount = ticks == 0u ? 1u : static_cast<uint64_t>(ticks);
    scheduleEvent(eeNow() + tickCount * kAlarmTickCycles,
                  std::chrono::steady_clock::now() + std::chrono::microseconds(tickCount * kAlarmTickMicroseconds),
                  EeEvent{EeEventType::Alarm, static_cast<uint32_t>(id), 0});
    return id;
}

int EeScheduler::cancelAlarm(int id)
{
    assertExecutor();
    if (m_alarms.erase(id) == 0u)
    {
        return KE_ERROR;
    }
    {
        std::lock_guard lock(m_eventMutex);
        std::erase_if(m_deadlines, [id](const ScheduledEvent &scheduled)
                      { return scheduled.event.type == EeEventType::Alarm &&
                               scheduled.event.id == static_cast<uint32_t>(id); });
        updateNextDeadline();
    }
    return KE_OK;
}

void EeScheduler::queueInvocation(GuestInvocation invocation)
{
    assertExecutor();
    invocation.sequence = ++m_invocationSequence;
    m_pendingInvocations.push_back(std::move(invocation));
    flagCheckpoint(5);
}

void EeScheduler::invokeCurrent(GuestInvocation invocation)
{
    assertExecutor();
    GuestThread *owner = currentThread();
    assert(owner != nullptr);
    if (getRegU32(&invocation.context, 29) == 0u)
    {
        SET_GPR_U32(&invocation.context, 29, invocationStackTop());
    }
    invocation.sequence = ++m_invocationSequence;
    if (owner->invocations.size() >= GuestThread::kMaxInvocations)
        throw std::runtime_error("EE: too many nested guest callbacks");
    owner->invocations.push_back(std::move(invocation)); pf12rt::inval(); // (PF12)
    publishSnapshot();
    runInvocation(*owner);
}

bool EeScheduler::hasInvocation(GuestInvocationKind kind, uint64_t tag) const
{
    const GuestThread *owner = currentThread();
    if (!owner)
    {
        return false;
    }
    return std::any_of(owner->invocations.begin(), owner->invocations.end(),
                       [kind, tag](const GuestInvocation &invocation)
                       {
                           return invocation.kind == kind && invocation.tag == tag;
                       });
}

uint32_t EeScheduler::invocationStackTop()
{
    assertExecutor();
    const GuestThread *owner = currentThread();
    if (!owner)
    {
        throw std::logic_error("EE invocation stack requested without a current guest context");
    }
    const size_t depth = owner ? owner->invocations.size() : 0u;
    const uint64_t key = (static_cast<uint64_t>(static_cast<uint32_t>(owner->id)) << 32u) |
                         static_cast<uint32_t>(depth);
    const bool a9 = ps2_a9::on(ps2_a9::kCache);
    StackTopWay &way = m_stackTopWay[(static_cast<uint32_t>(owner->id) * 5u + static_cast<uint32_t>(depth)) & 15u];
    if (a9 && way.key == key)
        return way.top;
    const auto existing = m_invocationStackTops.find(key);
    if (existing != m_invocationStackTops.end())
    {
        if (a9)
            way = StackTopWay{key, existing->second};
        return existing->second;
    }
    const uint32_t top = m_runtime.reserveAsyncCallbackStack(ps2x::kernel_memory::kCallbackStackSize, 16u);
    if (top == 0u)
    {
        throw std::runtime_error("EE invocation stack space exhausted");
    }
    m_invocationStackTops.emplace(key, top);
    if (a9)
        way = StackTopWay{key, top};
    return top;
}

int EeScheduler::addIrqHandler(bool dmac,
                               uint32_t cause,
                               uint32_t handler,
                               bool append,
                               uint32_t argument,
                               uint32_t gp,
                               uint32_t sp)
{
    assertExecutor();
    auto &handlers = dmac ? m_dmacHandlers : m_intcHandlers;
    int &nextId = dmac ? m_nextDmacHandlerId : m_nextIntcHandlerId;
    const int id = allocatePositiveId(nextId, handlers);
    if (id == 0)
    {
        return KE_ERROR;
    }
    int &head = dmac ? m_dmacHeadOrder : m_intcHeadOrder;
    int &tail = dmac ? m_dmacTailOrder : m_intcTailOrder;
    handlers.emplace(id,
                     EeIrqHandler{id,
                                  cause,
                                  handler,
                                  argument,
                                  gp,
                                  sp,
                                  true,
                                  append ? ++tail : --head});
    std::cerr << "[irq] add " << (dmac ? "dmac" : "intc") << " cause=" << cause << std::hex
              << " handler=0x" << handler << " arg=0x" << argument << std::dec << " id=" << id
              << (m_runtime.hasFunction(handler) ? "" : " (NO RECOMPILED FUNCTION: will never run)") << std::endl;
    return id;
}

int EeScheduler::removeIrqHandler(bool dmac, uint32_t cause, int id)
{
    assertExecutor();
    auto &handlers = dmac ? m_dmacHandlers : m_intcHandlers;
    auto it = handlers.find(id);
    if (it != handlers.end() && it->second.cause == cause)
    {
        handlers.erase(it);
    }
    return KE_OK;
}

int EeScheduler::setIrqHandlerEnabled(bool dmac, int id, bool enabled)
{
    assertExecutor();
    auto &handlers = dmac ? m_dmacHandlers : m_intcHandlers;
    auto it = handlers.find(id);
    if (it != handlers.end())
    {
        it->second.enabled = enabled;
    }
    return KE_OK;
}

int EeScheduler::setIrqCauseEnabled(bool dmac, uint32_t cause, bool enabled)
{
    assertExecutor();
    if (cause < 32u)
    {
        uint32_t &mask = dmac ? m_enabledDmacMask : m_enabledIntcMask;
        if (enabled)
        {
            mask |= 1u << cause;
        }
        else
        {
            mask &= ~(1u << cause);
        }
    }
    return KE_OK;
}

void EeScheduler::dispatchIrq(bool dmac, uint32_t cause)
{
    assertExecutor();
    const uint32_t mask = dmac ? m_enabledDmacMask : m_enabledIntcMask;
    if (cause < 32u && (mask & (1u << cause)) == 0u)
    {
        return;
    }
    if (hx1::g_on)
        hx1::g_intc[dmac ? 1 : 0][cause & 15u].fetch_add(1, std::memory_order_relaxed);
    {
        static uint64_t counts[2][64] = {};
        const uint64_t n = ++counts[dmac ? 1 : 0][cause & 63u];
        if (n == 1 || n % 600 == 0)
        {
            // Round 34: one write, not seven (each std::cerr piece was a
            // card write on the Vita's unbuffered err.txt, on the game thread).
            std::fprintf(stderr, "[irq] dispatch %s cause=%u count=%llu\n", dmac ? "dmac" : "intc", cause, static_cast<unsigned long long>(n));
        }
    }
    const auto &handlers = dmac ? m_dmacHandlers : m_intcHandlers;
    // No allocation per interrupt (SotC's TIM0 fires thousands of times a
    // second; malloc is a TLS lookup and a lock on the Vita).
    std::array<EeIrqHandler, 16> matching;
    size_t matchCount = 0;
    for (const auto &[id, handler] : handlers)
    {
        (void)id;
        if (handler.enabled && handler.cause == cause && handler.handler != 0u &&
            m_runtime.hasFunction(handler.handler) && matchCount < matching.size())
        {
            matching[matchCount++] = handler;
        }
    }
    std::sort(matching.begin(), matching.begin() + matchCount, [](const EeIrqHandler &left, const EeIrqHandler &right)
              { return left.order < right.order; });
    for (size_t m = 0; m < matchCount; ++m)
    {
        const EeIrqHandler &handler = matching[m];
        // Built in place: an invocation carries a whole guest context, and
        // timer interrupts come in thousands per second (SotC's TIM0).
        GuestInvocation &invocation = m_pendingInvocations.emplace_back();
        invocation.kind = GuestInvocationKind::Interrupt;
        invocation.sequence = ++m_invocationSequence;
        invocation.context.pc = handler.handler;
        SET_GPR_U32(&invocation.context, 4, cause);
        SET_GPR_U32(&invocation.context, 5, handler.argument);
        SET_GPR_U32(&invocation.context, 28, handler.gp);
        SET_GPR_U32(&invocation.context, 29, 0u);
        SET_GPR_U32(&invocation.context, 31, 0u);
        flagCheckpoint(6);
    }
}

void EeScheduler::setVSyncFlag(uint32_t flagAddress, uint32_t tickAddress)
{
    assertExecutor();
    m_vsyncFlagAddress = flagAddress;
    m_vsyncTickAddress = tickAddress;
    writeGuestU32(flagAddress, 0u);
    if (tickAddress != 0u)
    {
        const uint32_t physical = tickAddress & 0x1FFFFFFFu;
        if (m_rdram && physical <= PS2_RAM_SIZE - sizeof(uint64_t))
        {
            const uint64_t zero = 0u;
            std::memcpy(m_rdram + physical, &zero, sizeof(zero));
        }
    }
}

uint64_t EeScheduler::currentVSyncTick() const noexcept
{
    return m_vsyncTick;
}

uint32_t EeScheduler::setGsVSyncCallback(uint32_t callback, uint32_t gp, uint32_t sp)
{
    assertExecutor();
    (void)sp;
    const uint32_t previous = m_gsVSyncCallback;
    m_gsVSyncCallback = callback;
    m_gsVSyncCallbackGp = gp;
    m_gsVSyncCallbackSp = 0u;
    return previous;
}

void EeScheduler::waitVSync(uint64_t afterTick, int fixedResult, std::function<void(R5900Context &)> completion)
{
    EeWaitState wait{EeWaitReason::VSync, EeVSyncWait{afterTick, fixedResult}, std::move(completion)};
    blockCurrent(std::move(wait));
}

void EeScheduler::completeVSync(uint64_t tick)
{
    assertExecutor();
    std::vector<int> completed;
    for (const auto &[id, candidate] : m_threads)
    {
        if ((candidate.status == EeThreadStatus::Waiting || candidate.status == EeThreadStatus::WaitingSuspended) &&
            candidate.wait.reason == EeWaitReason::VSync &&
            std::get<EeVSyncWait>(candidate.wait.payload).afterTick < tick)
        {
            completed.push_back(id);
        }
    }
    std::sort(completed.begin(), completed.end());
    for (const int id : completed)
    {
        GuestThread *waiter = thread(id);
        assert(waiter != nullptr);
        const EeVSyncWait wait = std::get<EeVSyncWait>(waiter->wait.payload);
        const int result = wait.fixedResult >= 0
                               ? wait.fixedResult
                               : static_cast<int>((tick - 1u) & 1u);
        makeReady(*waiter, result, false);
    }
    publishSnapshot();
}

void EeScheduler::completeExternalWait(uint32_t type, uint64_t token, int result)
{
    assertExecutor();
    std::vector<int> completed;
    for (const auto &[id, candidate] : m_threads)
    {
        if ((candidate.status != EeThreadStatus::Waiting && candidate.status != EeThreadStatus::WaitingSuspended) ||
            (candidate.wait.reason != EeWaitReason::External &&
             candidate.wait.reason != EeWaitReason::Mpeg))
        {
            continue;
        }
        const auto &external = std::get<EeExternalWait>(candidate.wait.payload);
        if (external.type == type && external.token == token)
        {
            completed.push_back(id);
        }
    }
    std::sort(completed.begin(), completed.end());
    if (completed.empty())
    {
        // The reply came before its waiter parked: kept, so that the wait ends at once (waitExternal). Nobody may come for
        // it (a request only polled): the oldest goes.
        ++g_eeCo.early;
        if (m_earlyWakes.size() >= 16u)
            m_earlyWakes.erase(m_earlyWakes.begin());
        m_earlyWakes.push_back(EeExternalWait{type, token});
    }
    for (const int id : completed)
    {
        GuestThread *waiter = thread(id);
        assert(waiter != nullptr);
        makeReady(*waiter, result, false);
    }
    publishSnapshot();
}

void EeScheduler::waitExternal(EeWaitReason reason,
                               uint32_t type,
                               uint64_t token,
                               std::function<void(R5900Context &)> completion)
{
    for (auto it = m_earlyWakes.begin(); it != m_earlyWakes.end(); ++it)
        if (it->type == type && it->token == token)
        {
            m_earlyWakes.erase(it);
            R5900Context &context = currentThread()->activeContext();
            setReturnS32(&context, KE_OK);
            if (completion)
                completion(context);
            return;
        }
    EeWaitState wait{reason, EeExternalWait{type, token}, std::move(completion)};
    blockCurrent(std::move(wait));
}

void EeScheduler::delayCurrent(uint32_t microseconds, std::function<void(R5900Context &)> completion)
{
    constexpr uint32_t kDelayWaitType = 0x44454C59u; // 'DELY'
    const uint64_t token = m_nextDelayToken++;
    const uint64_t cycles = std::max<uint64_t>(1u, static_cast<uint64_t>(microseconds) * kEeClockHz / 1000000u);
    scheduleEvent(eeNow() + cycles, std::chrono::steady_clock::now() + std::chrono::microseconds(microseconds),
                  EeEvent{EeEventType::ExternalWake, kDelayWaitType, token});
    waitExternal(EeWaitReason::External, kDelayWaitType, token, std::move(completion));
}

GuestThread *EeScheduler::thread(int id)
{
    // The last one found (the running thread, asked for at every dispatch):
    // an unordered_map lookup divides, which the Vita's CPU does in software.
    // Map nodes stay put; erase and clear forget the entry.
    if (ps2_a9::on(ps2_a9::kCache))
    {
        const unsigned way = static_cast<unsigned>(id) & 7u;
        if (id == m_threadWayId[way] && m_threadWay[way])
            return m_threadWay[way];
        auto it = m_threads.find(id);
        if (it == m_threads.end())
            return nullptr;
        m_threadWayId[way] = id;
        m_threadWay[way] = &it->second;
        return m_threadWay[way];
    }
    if (id == m_threadCacheId && m_threadCache)
        return m_threadCache;
    auto it = m_threads.find(id);
    if (it == m_threads.end())
        return nullptr;
    m_threadCacheId = id;
    m_threadCache = &it->second;
    return m_threadCache;
}

const GuestThread *EeScheduler::thread(int id) const
{
    return const_cast<EeScheduler *>(this)->thread(id);
}

EeSemaphore *EeScheduler::semaphore(int id)
{
    return semaphoreLookup139(id); // round 139: the 16-entry cache (was one entry)
}

const EeSemaphore *EeScheduler::semaphore(int id) const
{
    return const_cast<EeScheduler *>(this)->semaphore(id);
}

EeEventFlag *EeScheduler::eventFlag(int id)
{
    auto it = m_eventFlags.find(id);
    return it == m_eventFlags.end() ? nullptr : &it->second;
}

const EeEventFlag *EeScheduler::eventFlag(int id) const
{
    auto it = m_eventFlags.find(id);
    return it == m_eventFlags.end() ? nullptr : &it->second;
}

GuestThread *EeScheduler::currentThread()
{
    return thread(m_currentThreadId);
}

const GuestThread *EeScheduler::currentThread() const
{
    return thread(m_currentThreadId);
}

int EeScheduler::currentThreadId() const noexcept
{
    return m_currentThreadId;
}

namespace
{
    // VU0 register block inside R5900Context: vu0_vf .. vu0_cf.
    inline uint8_t *vu0Block(R5900Context &ctx) { return reinterpret_cast<uint8_t *>(&ctx.vu0_vf[0]); }
    inline size_t vu0BlockSize(R5900Context &ctx)
    {
        return static_cast<size_t>(reinterpret_cast<uint8_t *>(&ctx.vu0_cf[4]) - vu0Block(ctx));
    }
}

void EeScheduler::saveGlobalVu0(R5900Context &ctx)
{
    const size_t size = vu0BlockSize(ctx);
    m_vu0Global.resize(size);
    std::memcpy(m_vu0Global.data(), vu0Block(ctx), size);
}

void EeScheduler::loadGlobalVu0(R5900Context &ctx)
{
    const size_t size = vu0BlockSize(ctx);
    if (m_vu0Global.size() == size)
        std::memcpy(vu0Block(ctx), m_vu0Global.data(), size);
}

// The owner context holds the live VU0 registers; copy them back to the
// shared store before another context takes over or the owner goes away.
void EeScheduler::flushVu0Owner()
{
    if (!m_vu0OwnerValid)
        return;
    m_vu0OwnerValid = false;
    GuestThread *owner = thread(m_vu0Owner.threadId);
    if (!owner)
        return;
    if (m_vu0Owner.depth == 0u)
    {
        saveGlobalVu0(owner->context);
        return;
    }
    if (owner->invocations.size() >= m_vu0Owner.depth &&
        owner->invocations[m_vu0Owner.depth - 1u].sequence == m_vu0Owner.sequence)
        saveGlobalVu0(owner->invocations[m_vu0Owner.depth - 1u].context);
}

R5900Context *EeScheduler::currentContext()
{
    GuestThread *self = currentThread();
    return self ? &self->activeContext() : nullptr;
}

uint8_t *EeScheduler::rdram() const noexcept
{
    return m_rdram;
}

void EeScheduler::bindMainContextForSyscall(R5900Context &ctx, uint8_t *rdram)
{
    if (m_executorThread == std::thread::id{})
    {
        reset(rdram, ctx);
        GuestThread *main = selectReady();
        assert(main != nullptr);
        makeRunning(*main);
        return;
    }
    assertExecutor();
    m_rdram = rdram;
    if (m_currentThreadId == 0)
    {
        GuestThread *main = thread(kMainThreadId);
        assert(main != nullptr);
        assert(main->status == EeThreadStatus::Ready);
        removeReady(*main);
        makeRunning(*main);
    }
}

EeKernelSnapshot EeScheduler::snapshot() const
{
    m_snapshotWanted.store(true, std::memory_order_relaxed);
    std::lock_guard lock(m_snapshotMutex);
    return m_snapshot;
}

void EeScheduler::publishSnapshot()
{
    // Round 62: made only when a reader asked since the last one (the debug
    // panel, the logs: snapshot() asks); the reader gets it at its next
    // look. Before, one every 10 ms of EE time on the game thread whoever
    // read it: ~1% of the Vita's game thread (the thread, semaphore and
    // event flag copies, sorts and allocations) with nobody reading.
    // PS2X_SNAPSHOT_EVERY_10MS=1: every 10 ms as before.
    static const bool envRead = [this]
    {
        if (const char *env = std::getenv("PS2X_SNAPSHOT_EVERY_10MS"))
            m_snapshotPeriodic = std::atoi(env) != 0;
        return true;
    }();
    (void)envRead;
    constexpr uint64_t kSnapshotIntervalCycles = 294912000ull / 100ull; // 10 ms of EE time
    if (!m_snapshotWanted.exchange(false, std::memory_order_relaxed) &&
        (!m_snapshotPeriodic || eeNow() - m_snapshotCycle < kSnapshotIntervalCycles))
        return;
    m_snapshotCycle = eeNow();
    EeKernelSnapshot next{};
    next.sequence = ++m_snapshotSequence;
    next.eeCycle = eeNow();
    next.sliceEndCycle = m_sliceEndCycle;
    next.nextEventCycle = m_nextDeadlineCycle.load(std::memory_order_acquire);
    next.runningThreadId = m_currentThreadId;
    next.threads.reserve(m_threads.size());
    for (const auto &[id, item] : m_threads)
    {
        if (id < 0)
        {
            continue;
        }
        EeThreadSnapshot snapshot{};
        snapshot.id = id;
        const R5900Context &context = item.activeContext();
        snapshot.pc = context.pc;
        snapshot.ra = getRegU32(&context, 31);
        snapshot.sp = getRegU32(&context, 29);
        snapshot.contextGp = getRegU32(&context, 28);
        snapshot.entry = item.entry;
        snapshot.stack = item.stack;
        snapshot.stackSize = item.stackSize;
        snapshot.gp = item.gp;
        snapshot.initialPriority = item.initialPriority;
        snapshot.currentPriority = item.currentPriority;
        snapshot.status = item.status;
        snapshot.waitReason = item.wait.reason;
        snapshot.waitId = waitObjectId(item.wait);
        snapshot.suspendCount = item.suspendCount;
        snapshot.wakeupCount = item.wakeupCount;
        snapshot.invocationDepth = static_cast<uint32_t>(item.invocations.size());
        next.threads.push_back(snapshot);
    }
    std::sort(next.threads.begin(), next.threads.end(), [](const auto &left, const auto &right)
              { return left.id < right.id; });
    next.semaphores.reserve(m_semaphores.size());
    for (const auto &[id, item] : m_semaphores)
    {
        next.semaphores.push_back(EeSemaphoreSnapshot{id,
                                                      item.count,
                                                      item.maxCount,
                                                      static_cast<uint32_t>(item.waiters.size())});
    }
    std::sort(next.semaphores.begin(), next.semaphores.end(), [](const auto &left, const auto &right)
              { return left.id < right.id; });
    next.eventFlags.reserve(m_eventFlags.size());
    for (const auto &[id, item] : m_eventFlags)
    {
        next.eventFlags.push_back(EeEventFlagSnapshot{id,
                                                      item.bits,
                                                      item.initBits,
                                                      item.attr,
                                                      static_cast<uint32_t>(item.waiters.size())});
    }
    std::sort(next.eventFlags.begin(), next.eventFlags.end(), [](const auto &left, const auto &right)
              { return left.id < right.id; });
    {
        std::lock_guard lock(m_snapshotMutex);
        m_snapshot = std::move(next);
    }
}

void EeScheduler::assertExecutor() const
{
    assert(m_executorThread == std::this_thread::get_id());
}

int EeScheduler::allocateThreadId()
{
    for (int attempts = 0; attempts <= kLastThreadId - kFirstThreadId; ++attempts)
    {
        const int candidate = m_nextThreadId;
        m_nextThreadId = candidate == kLastThreadId ? kFirstThreadId : candidate + 1;
        if (!m_threads.contains(candidate))
        {
            return candidate;
        }
    }
    return 0;
}

GuestThread &EeScheduler::acquireInvocationThread()
{
    for (auto &[id, candidate] : m_threads)
    {
        if (id < 0 && candidate.status == EeThreadStatus::Dormant && candidate.invocations.empty())
        {
            return candidate;
        }
    }

    GuestThread dispatcher{};
    dispatcher.id = m_nextInvocationThreadId--;
    dispatcher.initialPriority = 0;
    dispatcher.currentPriority = 0;
    dispatcher.status = EeThreadStatus::Dormant;
    return m_threads.emplace(dispatcher.id, std::move(dispatcher)).first->second;
}

void EeScheduler::enqueueReady(GuestThread &item, bool front)
{
    assert(item.currentPriority >= 0 && item.currentPriority < kPriorityCount);
    item.status = EeThreadStatus::Ready;
    auto &queue = m_readyQueues[item.currentPriority];
    if (front)
    {
        queue.push_front(item.id);
    }
    else
    {
        queue.push_back(item.id);
    }
    if (m_sliceStretched)
        sliceStretchCut(item);
}

void EeScheduler::removeReady(GuestThread &item)
{
    if (item.status != EeThreadStatus::Ready)
    {
        return;
    }
    auto &queue = m_readyQueues[item.currentPriority];
    auto it = std::find(queue.begin(), queue.end(), item.id);
    assert(it != queue.end());
    queue.erase(it);
}

GuestThread *EeScheduler::selectReady()
{
    for (auto &queue : m_readyQueues)
    {
        if (queue.empty())
        {
            continue;
        }
        const int id = queue.front();
        queue.pop_front();
        GuestThread *selected = thread(id);
        assert(selected != nullptr);
        assert(selected->status == EeThreadStatus::Ready);
        return selected;
    }
    return nullptr;
}

void EeScheduler::makeRunning(GuestThread &item)
{
    assert(m_currentThreadId == 0);
    assert(item.status == EeThreadStatus::Ready);
    item.status = EeThreadStatus::Running;
    m_currentThreadId = item.id; pf12rt::inval(); // (PF12)
    ++g_eeS11.runs[item.id >= 0 && item.id < 15 ? item.id : 15];
    renewTimeSlice();
}

void EeScheduler::makeDormant(GuestThread &item)
{
    if (m_vu0OwnerValid && m_vu0Owner.threadId == item.id)
        flushVu0Owner();
    removeReady(item);
    removeFromWaitObject(item);
    item.status = EeThreadStatus::Dormant;
    item.wait = {};
    item.resumeCompletion = {};
    item.suspendCount = 0;
    item.wakeupCount = 0;
    item.invocations.clear(); pf12rt::inval(); // (PF12)
    if (item.co && item.co != m_coRunning)
    {
        // Another thread ended it (TerminateThread): its frames are given up where they are.
        ++g_eeCo.dropped;
        coTrail('f', item.id);
        freeCo(item.co);
    }
    item.co = nullptr;
}

void EeScheduler::removeFromWaitObject(GuestThread &item)
{
    const int id = item.id;
    if (item.wait.reason == EeWaitReason::Semaphore)
    {
        const int objectId = std::get<EeSemaphoreWait>(item.wait.payload).id;
        if (EeSemaphore *object = semaphore(objectId))
        {
            auto it = std::find(object->waiters.begin(), object->waiters.end(), id);
            if (it != object->waiters.end())
            {
                object->waiters.erase(it);
            }
        }
    }
    else if (item.wait.reason == EeWaitReason::EventFlag)
    {
        const int objectId = std::get<EeEventFlagWait>(item.wait.payload).id;
        if (EeEventFlag *object = eventFlag(objectId))
        {
            auto it = std::find(object->waiters.begin(), object->waiters.end(), id);
            if (it != object->waiters.end())
            {
                object->waiters.erase(it);
            }
        }
    }
    item.wait = {};
}

static bool traceScheduler()
{
    static const bool enabled = std::getenv("PS2X_TRACE_SCHED") != nullptr;
    return enabled;
}

void EeScheduler::blockCurrent(EeWaitState wait)
{
    parkCurrent(std::move(wait));
    leaveThread();
}

// ---------------------------------------------------------------------------------------------------------------------
// Round CO1 (docs/decomp_co1.md): the guest threads as host coroutines.
//
// run() is the dispatcher, on the game host thread's own stack: it takes the events, picks the ready thread of the highest
// priority and switches to that thread's stack (EeHostCo). The thread runs until it waits (a semaphore, a sleep, an event
// flag, an external reply), a checkpoint finds a higher-priority thread ready, or it ends; then it switches back
// (leaveThread) and goes on from there at its next turn: the wait was a call that returned. Nothing is unwound and nothing
// is entered again at a label.
//
// Interrupt handlers and callbacks (the VBlank's, the GS's, the timers', the SIF's) run on top of the thread whose turn it
// is, with contexts of their own, before it goes on (serviceCurrent). A handler is not preempted; the threads it woke get
// their turn when it ends. When no thread is ready, a thread made for it (id < 0) runs them.
static constexpr size_t kCoStack = 512u * 1024u;  // PS2X_HOST_STACK_KB
static constexpr size_t kCoReserve = 96u * 1024u; // below the floor: the host code under the deepest guest call

EeHostCo &EeScheduler::coFor(GuestThread &item)
{
    if (item.co)
        return *item.co;
    if (m_coFree.empty())
    {
        static const size_t bytes = []
        {
            const char *kb = std::getenv("PS2X_HOST_STACK_KB");
            return kb ? std::max<size_t>(std::strtoul(kb, nullptr, 0) * 1024u, 2u * kCoReserve) : kCoStack;
        }();
        auto co = std::make_unique<EeHostCo>();
        co->owner = this;
        if (!co->stack.allocate(bytes))
            throw std::runtime_error("EE: no memory for a guest thread's host stack");
        host_co::know(co->stack, &co->sp, &co->threadId); // (the watchdog's list: an EeHostCo lives as long as the scheduler)
        std::fprintf(stderr, "[co1] coroutine %u: %u KB at %p for thread %d (entry %08x)\n", static_cast<unsigned>(m_co.size()),
                     static_cast<unsigned>(bytes / 1024u), static_cast<void *>(co->stack.base), item.id, item.entry);
        m_coFree.push_back(co.get());
        m_co.push_back(std::move(co));
    }
    EeHostCo *co = m_coFree.back();
    m_coFree.pop_back();
    co->threadId = item.id;
    co->depth = 0;
    co->sp = host_co::make(co->stack.top(), &EeScheduler::coEntry, co);
    item.co = co;
    item.invocations.reserve(GuestThread::kMaxInvocations); pf12rt::inval(); // (PF12)
    return *co;
}

void EeScheduler::freeCo(EeHostCo *co)
{
    co->threadId = 0;
    m_coFree.push_back(co);
}

void EeScheduler::coEntry(void *co)
{
    auto *self = static_cast<EeHostCo *>(co);
    self->owner->coMain(*self);
}

[[noreturn]] void EeScheduler::coMain(EeHostCo &co)
{
    const int id = co.threadId;
    m_coRunning = &co;
    // PS2X_DIRECT_DISPATCH=0: every call / jump past the floor test to their slow paths.
    m_runtime.setHostStackFloor(m_runtime.m_directDispatch ? reinterpret_cast<uintptr_t>(co.stack.base) + kCoReserve : UINTPTR_MAX);
    m_insideInterrupt = false;
    try
    {
        if (afterTurn())
            leaveThread();
        if (id > 0)
            runGuest(thread(id)->context);
    }
    catch (const EeThreadExit &)
    {
    }
    catch (...)
    {
        m_coError = std::current_exception();
        coTrail('x', id);
    }
    if (GuestThread *self = thread(id); self && self->co == &co) // (not after ExitThread: exitCurrent ended it)
    {
        makeDormant(*self);
        m_currentThreadId = 0; pf12rt::inval(); // (PF12)
    }
    freeCo(&co); // (its stack is used again only from the dispatcher)
    m_coRunning = nullptr;
    coTrail('e', id);
    host_co::ps2HostCoSwitch(&co.sp, m_dispatcherSp);
    coStop("an ended thread's stack was switched to", id); // (a new thread enters it at its top)
}

// Guest code from pc until it returns out of its first function (pc 0). One turn of the loop in every run so far: a
// function that returns elsewhere (a jump out of a call: a recover point, the host stack's floor) goes on here.
void EeScheduler::runGuest(R5900Context &context)
{
    while (context.pc != 0u)
    {
        if (!m_runtime.hasFunction(context.pc))
        {
            m_runtime.reportMissingFunction(m_rdram, &context, context.pc, context.pc, PS2Runtime::GuestBranchKind::DirectJump, "EE scheduler");
            return;
        }
        m_profileContext.store(&context, std::memory_order_relaxed);
        m_runtime.eeCheckpointDue(kGuestDispatchCycles);
        const uint32_t pc = context.pc;
        m_runtime.lookupFunction(pc)(m_rdram, &context, &m_runtime);
        if (context.pc != 0u)
        {
            const uint64_t n = ++g_eeCo.labels;
            if ((n & (n - 1u)) == 0u)
                std::fprintf(stderr, "[co1] %llu guest jumps out of a call (thread %d: %08x went on at %08x)\n", static_cast<unsigned long long>(n),
                             m_currentThreadId, pc, context.pc);
        }
    }
}

void EeScheduler::leaveThread()
{
    EeHostCo *co = m_coRunning;
    if (__builtin_expect(co == nullptr, 0))
        throw std::logic_error("EE: a guest wait outside a guest thread");
    if (__builtin_expect(!co->stack.intact(), 0))
        coStop("a host stack overflowed", co->threadId);
    // (a loop, not a call from afterTurn: the idle thread, interrupted at every turn's start, went one frame deeper each time)
    // A leave inside a leave on one stack: only through a completion or a callback that waits itself (counted; never deep).
    ++co->depth;
    co->deepest = std::max(co->deepest, co->depth);
    if (__builtin_expect(co->depth > 8, 0))
        coStop("leaveThread nests", co->threadId);
    do
    {
        co->floor = m_runtime.m_hostStackFloor;
        co->jumpSerial = m_runtime.m_guestJumpSerial;
        co->insideInterrupt = m_insideInterrupt;
        m_coRunning = nullptr;
        host_co::ps2HostCoSwitch(&co->sp, m_dispatcherSp);
        m_coRunning = co;
        m_runtime.setHostStackFloor(co->floor);
        m_runtime.m_guestJumpSerial = co->jumpSerial;
        m_insideInterrupt = co->insideInterrupt;
    } while (afterTurn());
    --co->depth;
}

// True: what it ran gave the turn to a higher-priority thread (the caller leaves).
bool EeScheduler::afterTurn()
{
    GuestThread &self = *currentThread();
    vu0Acquire(self);
    m_profileContext.store(&self.activeContext(), std::memory_order_relaxed);
    if (serviceCurrent())
        return true;
    updateGate();
    return false;
}

// The running thread's completion and the handlers queued; true: a thread they woke takes the turn (the rest at the next one's
// start).
bool EeScheduler::serviceCurrent()
{
    GuestThread &self = *currentThread();
    for (;;)
    {
        if (self.resumeCompletion)
        {
            auto completion = std::move(self.resumeCompletion);
            self.resumeCompletion = {};
            completion(self.activeContext()); // (it may wait again)
            continue;
        }
        if (m_pendingInvocations.empty() || !self.invocations.empty())
            return false;
        pushPending(self);
        runInvocation(self);
        processPendingEvents(); // what the handler woke
        if (m_currentThreadId != self.id)
            return true;
    }
}

void EeScheduler::reschedule()
{
    ++g_eeCo.checkpoints;
    if (m_stopRequested.load(std::memory_order_relaxed))
        return leaveThread(); // run() ends: no next turn
    const int id = m_currentThreadId;
    processPendingEvents();
    if (m_currentThreadId != id)
        return leaveThread();
    if (serviceCurrent())
        return leaveThread();
    updateGate();
}

void EeScheduler::pushPending(GuestThread &self)
{
    const bool needsStack = getRegU32(&m_pendingInvocations.front().context, 29) == 0u;
    const uint32_t stackTop = needsStack ? invocationStackTop() : 0u;
    GuestInvocation &invocation = self.invocations.emplace_back(std::move(m_pendingInvocations.front())); pf12rt::inval(); // (PF12)
    m_pendingInvocations.pop_front();
    if (needsStack)
        SET_GPR_U32(&invocation.context, 29, stackTop);
}

void EeScheduler::runInvocation(GuestThread &self)
{
    ++g_eeCo.handlers;
    const bool wasInside = m_insideInterrupt;
    const hx1::Time hx1Time(hx1::kIntc, &g_eeCo.switches);
    {
        GuestInvocation &invocation = self.invocations.back();
        if (hx1::g_on)
            hx1::g_kind[static_cast<int>(invocation.kind) & 7].fetch_add(1, std::memory_order_relaxed);
        m_insideInterrupt = invocation.kind == GuestInvocationKind::Interrupt;
        vu0Acquire(self);
        runGuest(invocation.context);
    }
    if (m_vu0OwnerValid && m_vu0Owner.threadId == self.id && m_vu0Owner.depth == self.invocations.size())
        flushVu0Owner();
    GuestInvocation completed = std::move(self.invocations.back());
    self.invocations.pop_back(); pf12rt::inval(); // (PF12)
    m_insideInterrupt = wasInside;
    vu0Acquire(self);
    m_profileContext.store(&self.activeContext(), std::memory_order_relaxed);
    if (completed.onComplete)
        completed.onComplete(completed.context, self.activeContext());
}

// The VU0 registers are one hardware unit shared by every thread and handler, but each guest context carries its own copy:
// the live ones move into whichever context runs next.
void EeScheduler::vu0Acquire(GuestThread &self)
{
    static const bool shared = std::getenv("PS2X_VU0_PER_THREAD") == nullptr;
    if (!shared)
        return;
    const Vu0OwnerKey key{self.id, self.invocations.size(), self.invocations.empty() ? 0u : self.invocations.back().sequence};
    if (m_vu0OwnerValid && key == m_vu0Owner)
        return;
    flushVu0Owner();
    loadGlobalVu0(self.activeContext());
    m_vu0Owner = key;
    m_vu0OwnerValid = true;
}

void PS2Runtime::noteStackFloor(uint32_t target) noexcept
{
    const uint64_t n = ++g_eeCo.floors;
    if ((n & (n - 1u)) == 0u)
        std::fprintf(stderr, "[co1] %llu calls / jumps below the host stack's floor (last to %08x)\n", static_cast<unsigned long long>(n), target);
}

int EeScheduler::coReport(char *out, size_t size) const
{
    int n = std::snprintf(out, size, "[co1] turns %llu checkpoints %llu handlers %llu | jumps out of calls %llu floor %llu dropped %llu early wakes %llu | stacks (bytes used of KB, n the deepest nesting of leaveThread)",
                          (unsigned long long)g_eeCo.switches, (unsigned long long)g_eeCo.checkpoints, (unsigned long long)g_eeCo.handlers,
                          (unsigned long long)g_eeCo.labels, (unsigned long long)g_eeCo.floors, (unsigned long long)g_eeCo.dropped, (unsigned long long)g_eeCo.early);
    for (const auto &co : m_co)
    {
        if (n <= 0 || static_cast<size_t>(n) + 60u >= size)
            break;
        const GuestThread *t = co->threadId != 0 ? thread(co->threadId) : nullptr;
        n += std::snprintf(out + n, size - n, " t%d(%x) %uB/%uK n%d%s", co->threadId, t ? t->entry : 0u, static_cast<unsigned>(co->stack.deepest()),
                           static_cast<unsigned>(co->stack.size / 1024u), co->deepest, co->stack.intact() ? "" : " OVERFLOW");
    }
    return n;
}

void EeScheduler::parkCurrent(EeWaitState wait)
{
    GuestThread *self = currentThread();
    assert(self != nullptr);
    if (traceScheduler())
    {
        R5900Context *selfCtx = &self->activeContext();
        std::cerr << "[sched] block thread=" << self->id
                  << " reason=" << static_cast<int>(wait.reason)
                  << std::hex << " ra=0x" << GPR_U32(selfCtx, 31)
                  << " a0=0x" << GPR_U32(selfCtx, 4) << std::dec << std::endl;
    }
    syncCyclesToHostClock();
    if (__builtin_expect(stat139::on(), 0))
    {
        ++stat139::leaves;
        stat139::noteLeave(GPR_U32(&self->activeContext(), 31) | (static_cast<uint32_t>(wait.reason) << 28));
    }
    self->wait = std::move(wait);
    self->status = self->suspendCount == 0 ? EeThreadStatus::Waiting : EeThreadStatus::WaitingSuspended;
    m_currentThreadId = 0; pf12rt::inval(); // (PF12)
    publishSnapshot();
}

void EeScheduler::makeReady(GuestThread &item, int result, bool interruptSafe)
{
    if (traceScheduler())
    {
        std::cerr << "[sched] ready thread=" << item.id << " by=" << m_currentThreadId
                  << " irq=" << (m_insideInterrupt ? 1 : 0);
        if (GuestThread *waker = currentThread())
        {
            R5900Context *wakerCtx = &waker->activeContext();
            std::cerr << std::hex << " waker_ra=0x" << GPR_U32(wakerCtx, 31) << " waker_pc=0x" << wakerCtx->pc << std::dec;
        }
        std::cerr << std::endl;
    }
    auto completion = std::move(item.wait.completion);
    item.wait = {};
    setReturnS32(&item.activeContext(), result);
    item.resumeCompletion = std::move(completion);
    if (item.suspendCount != 0)
    {
        item.status = EeThreadStatus::Suspended;
        return;
    }
    enqueueReady(item);
    requestPreemptionIfHigher(item, interruptSafe);
}

void EeScheduler::requestPreemptionIfHigher(const GuestThread &readyThread, bool interruptSafe)
{
    const GuestThread *running = currentThread();
    if (!running || readyThread.currentPriority >= running->currentPriority)
    {
        return;
    }
    m_rescheduleRequested = true;
    // Applied by the scheduler: return to it at the next checkpoint (guest
    // code no longer comes back to it at every call return).
    (void)interruptSafe;
    flagCheckpoint(7);
}

void EeScheduler::applyPendingPreemption()
{
    if (!m_rescheduleRequested)
    {
        return;
    }
    if (m_currentThreadId == 0)
    {
        m_rescheduleRequested = false;
        m_timeSliceExpired = false;
        return;
    }
    GuestThread *self = currentThread();
    assert(self != nullptr);
    enqueueReady(*self, !m_timeSliceExpired);
    m_currentThreadId = 0; pf12rt::inval(); // (PF12)
    m_rescheduleRequested = false;
    m_timeSliceExpired = false;
}

void EeScheduler::processPendingEvents()
{
    assertExecutor();
    // Runs at every dispatch: skip the locks when nothing is posted or due.
    // Posting an event sets m_checkpointPending. Relaxed (no barrier on ARM):
    // the work is taken under m_eventMutex below.
    const uint64_t nextEventCycle = m_nextDeadlineCycle.load(std::memory_order_relaxed);
    if (!m_checkpointPending.load(std::memory_order_relaxed) && m_pendingEeTimerInterrupts == 0u &&
        (nextEventCycle == 0u || eeNow() < nextEventCycle))
    {
        applyPendingPreemption();
        return;
    }
    processDueDeadlines();
    const uint32_t timerInterrupts = m_pendingEeTimerInterrupts;
    m_pendingEeTimerInterrupts = 0u;
    for (uint32_t timer = 0u; timer < 4u; ++timer)
    {
        if ((timerInterrupts & (1u << timer)) != 0u)
        {
            dispatchIrq(false, 9u + timer);
        }
    }
    // Round M1 (SOTC_M1ALLOC=1, read once, off by default): a std::deque allocates its map and a first node when it is
    // constructed, empty or not: the swap below cost two mallocs and two frees at every checkpoint that got this far
    // (~6 a frame on the ride, SOTC_HEAP_PROF). With m1alloc the local queue is made only when there are events; the
    // same events are processed in the same order.
    static const bool m1alloc = []
    {
        const char *e = std::getenv("SOTC_M1ALLOC");
        return e && std::atoi(e) != 0;
    }();
    if (m1alloc)
    {
        std::unique_lock lock(m_eventMutex);
        if (!m_events.empty())
        {
            std::deque<EeEvent> pending;
            pending.swap(m_events);
            lock.unlock();
            for (const EeEvent &event : pending)
                processEvent(event);
        }
    }
    else
    {
        std::deque<EeEvent> pending;
        {
            std::lock_guard lock(m_eventMutex);
            pending.swap(m_events);
        }
        for (const EeEvent &event : pending)
        {
            processEvent(event);
        }
    }

    {
        std::lock_guard lock(m_eventMutex);
        const uint64_t nextEventCycle = m_nextDeadlineCycle.load(std::memory_order_acquire);
        const bool cycleEventDue = nextEventCycle != 0u && eeNow() >= nextEventCycle;
        const bool pendingWork = !m_events.empty() || cycleEventDue || m_stopRequested.load(std::memory_order_acquire);
        if (pendingWork)
            flagCheckpoint(8);
        else
            m_checkpointPending.store(false, std::memory_order_release);
    }
    applyPendingPreemption();
}

void EeScheduler::processDueDeadlines()
{
    for (;;)
    {
        std::vector<ScheduledEvent> due;
        std::chrono::steady_clock::time_point pacingDeadline{};
        {
            std::unique_lock lock(m_eventMutex);
            for (const ScheduledEvent &item : m_deadlines)
            {
                if (item.deadlineCycle <= eeNow() &&
                    (pacingDeadline == std::chrono::steady_clock::time_point{} ||
                     item.hostDeadline < pacingDeadline))
                {
                    pacingDeadline = item.hostDeadline;
                }
            }

            if (pacingDeadline == std::chrono::steady_clock::time_point{})
            {
                updateNextDeadline();
                return;
            }

            // Read the host clock only once a deadline is due by cycles: this
            // runs at every scheduler checkpoint.
            const auto now = std::chrono::steady_clock::now();
            if (now < pacingDeadline)
            {
                ps2_load::Wait pacing(ps2_load::kSitePacing);
                m_eventCv.wait_until(lock, pacingDeadline, [this]()
                                     { return !m_events.empty() ||
                                              m_stopRequested.load(std::memory_order_acquire); });
                if (!m_events.empty() || m_stopRequested.load(std::memory_order_acquire))
                {
                    updateNextDeadline();
                    return;
                }
            }

            const auto pacedNow = std::chrono::steady_clock::now();
            auto firstFuture = std::partition(m_deadlines.begin(), m_deadlines.end(),
                                              [this, pacedNow](const ScheduledEvent &item)
                                              { return item.deadlineCycle <= eeNow() &&
                                                       item.hostDeadline <= pacedNow; });
            due.insert(due.end(),
                       std::make_move_iterator(m_deadlines.begin()),
                       std::make_move_iterator(firstFuture));
            m_deadlines.erase(m_deadlines.begin(), firstFuture);
            updateNextDeadline();
        }

        std::sort(due.begin(), due.end(), [](const ScheduledEvent &left, const ScheduledEvent &right)
                  {
                      if (left.deadlineCycle != right.deadlineCycle)
                      {
                          return left.deadlineCycle < right.deadlineCycle;
                      }
                      if (left.event.type != right.event.type)
                      {
                          return left.event.type < right.event.type;
                      }
                      if (left.event.id != right.event.id)
                      {
                          return left.event.id < right.event.id;
                      }
                      return left.sequence < right.sequence; });

        if (due.empty())
        {
            return;
        }

        for (ScheduledEvent &scheduled : due)
        {
            if (scheduled.event.type == EeEventType::VBlankStart)
            {
                scheduleEvent(scheduled.deadlineCycle + kVBlankDurationCycles,
                              scheduled.hostDeadline + kVBlankDuration,
                              EeEvent{EeEventType::VBlankEnd, 0, m_vsyncTick + 1u});
                scheduleEvent(scheduled.deadlineCycle + kVBlankPeriodCycles,
                              scheduled.hostDeadline + kVBlankPeriod,
                              EeEvent{EeEventType::VBlankStart, 0, 0});
            }
            processEvent(scheduled.event);
        }
    }
}

void EeScheduler::processEvent(const EeEvent &event)
{
    switch (event.type)
    {
    case EeEventType::Stop:
        requestStop();
        break;
    case EeEventType::VBlankStart:
        // Round 60: a display list still walked on the DMA worker is applied
        // (its GS interrupt queued) before the VBlank's own work: the GS
        // finished it long before on the PS2, and the GP thread this VBlank
        // wakes polls for it.
#if defined(PS2X_NATIVE_ONLY)
        m_runtime.memory().displayJoin(PS2Memory::kJoinVblank); // round RT2
#else
        m_runtime.memory().vif1AsyncJoin(PS2Memory::kJoinVblank);
#endif
        ++m_vsyncTick;
        m_runtime.memory().gs().vsyncTick.store(m_vsyncTick, std::memory_order_release);
        ps2_stats::vblanks.store(m_vsyncTick, std::memory_order_relaxed);
#if !defined(PS2X_NATIVE_ONLY)
        // The frame the game shows now: queue its capture after every GS
        // packet the VU1 thread still holds for it, without waiting for them.
        // (Round HX1: native-only builds have no GS picture to capture.)
        m_runtime.memory().runInVu1Order([gs = &m_runtime.gs()]
                                         { gs->runInGifOrder([gs]
                                                             { gs->queuePresentation(); }); });
#endif
        if ((m_vsyncTick & 1u) != 0u)
        {
            m_runtime.memory().gs().csr.fetch_or(0x2000ull, std::memory_order_acq_rel);
        }
        else
        {
            m_runtime.memory().gs().csr.fetch_and(~0x2000ull, std::memory_order_acq_rel);
        }
        writeGuestU32(m_vsyncFlagAddress, 1u);
        if (m_vsyncTickAddress != 0u)
        {
            const uint32_t physical = m_vsyncTickAddress & 0x1FFFFFFFu;
            if (m_rdram && physical <= PS2_RAM_SIZE - sizeof(uint64_t))
            {
                std::memcpy(m_rdram + physical, &m_vsyncTick, sizeof(m_vsyncTick));
            }
        }
        m_vsyncFlagAddress = 0u;
        m_vsyncTickAddress = 0u;
        completeVSync(m_vsyncTick);
        if (m_gsVSyncCallback != 0u && m_runtime.hasFunction(m_gsVSyncCallback))
        {
            GuestInvocation invocation{};
            invocation.kind = GuestInvocationKind::GsCallback;
            invocation.context.pc = m_gsVSyncCallback;
            SET_GPR_U32(&invocation.context, 4, static_cast<uint32_t>(m_vsyncTick));
            SET_GPR_U32(&invocation.context, 28, m_gsVSyncCallbackGp);
            SET_GPR_U32(&invocation.context, 29, m_gsVSyncCallbackSp);
            SET_GPR_U32(&invocation.context, 31, 0u);
            queueInvocation(std::move(invocation));
        }
        dispatchIrq(false, 2u);
        break;
    case EeEventType::ExternalWake:
        completeExternalWait(event.id, event.value, KE_OK);
        break;
    case EeEventType::VBlankEnd:
        dispatchIrq(false, 3u);
        break;
    case EeEventType::Dmac:
        break;
    case EeEventType::Alarm:
    {
        auto it = m_alarms.find(static_cast<int>(event.id));
        if (it == m_alarms.end())
        {
            break;
        }
        const EeAlarm alarm = it->second;
        m_alarms.erase(it);
        GuestInvocation invocation{};
        invocation.kind = GuestInvocationKind::Alarm;
        invocation.context.pc = alarm.handler;
        SET_GPR_U32(&invocation.context, 4, static_cast<uint32_t>(alarm.id));
        SET_GPR_U32(&invocation.context, 5, static_cast<uint32_t>(alarm.ticks));
        SET_GPR_U32(&invocation.context, 6, alarm.argument);
        SET_GPR_U32(&invocation.context, 28, alarm.gp);
        SET_GPR_U32(&invocation.context, 29, 0u);
        SET_GPR_U32(&invocation.context, 31, 0u);
        queueInvocation(std::move(invocation));
        break;
    }
    }
}

void EeScheduler::finishEventWaiters(EeEventFlag &flag, bool interruptSafe)
{
    for (auto it = flag.waiters.begin(); it != flag.waiters.end();)
    {
        GuestThread *waiter = thread(*it);
        assert(waiter != nullptr);
        const EeEventFlagWait wait = std::get<EeEventFlagWait>(waiter->wait.payload);
        if (!eventCondition(flag.bits, wait.bits, wait.mode))
        {
            ++it;
            continue;
        }
        const uint32_t observed = flag.bits;
        writeGuestU32(wait.resultAddress, observed);
        if ((wait.mode & WEF_CLEAR_ALL) != 0u)
        {
            flag.bits = 0;
        }
        else if ((wait.mode & WEF_CLEAR) != 0u)
        {
            flag.bits &= ~wait.bits;
        }
        it = flag.waiters.erase(it);
        makeReady(*waiter, KE_OK, interruptSafe);
    }
}

bool EeScheduler::eventCondition(uint32_t current, uint32_t requested, uint32_t mode)
{
    return (mode & WEF_OR) != 0u ? (current & requested) != 0u
                                 : (current & requested) == requested;
}

int EeScheduler::waitObjectId(const EeWaitState &wait)
{
    switch (wait.reason)
    {
    case EeWaitReason::Semaphore:
        return std::get<EeSemaphoreWait>(wait.payload).id;
    case EeWaitReason::EventFlag:
        return std::get<EeEventFlagWait>(wait.payload).id;
    default:
        return 0;
    }
}

void EeScheduler::writeGuestU32(uint32_t address, uint32_t value)
{
    if (address == 0u)
    {
        return;
    }
    const uint32_t physical = address & 0x1FFFFFFFu;
    if (!m_rdram || physical > PS2_RAM_SIZE - sizeof(value))
    {
        return;
    }
    std::memcpy(m_rdram + physical, &value, sizeof(value));
}

void EeScheduler::waitForEvent()
{
    m_profileContext.store(nullptr, std::memory_order_relaxed);
    std::unique_lock lock(m_eventMutex);
    if (!m_events.empty() || m_stopRequested.load(std::memory_order_acquire))
    {
        return;
    }
    const uint64_t timerCycles = m_runtime.memory().cyclesUntilNextEeTimerInterrupt();
    const bool hasTimerDeadline = timerCycles != std::numeric_limits<uint64_t>::max();
    if (m_deadlines.empty() && !hasTimerDeadline)
    {
        ps2_load::Wait idle(ps2_load::kSiteEvent);
        m_eventCv.wait(lock, [this]()
                       { return !m_events.empty() || m_stopRequested.load(std::memory_order_acquire); });
        return;
    }

    uint64_t deadlineCycle = 0u;
    auto hostDeadline = std::chrono::steady_clock::time_point::max();
    if (!m_deadlines.empty())
    {
        const auto next = std::min_element(m_deadlines.begin(), m_deadlines.end(),
                                           [](const ScheduledEvent &left, const ScheduledEvent &right)
                                           {
                                               if (left.deadlineCycle != right.deadlineCycle)
                                               {
                                                   return left.deadlineCycle < right.deadlineCycle;
                                               }
                                               return left.sequence < right.sequence;
                                           });
        deadlineCycle = next->deadlineCycle;
        hostDeadline = next->hostDeadline;
    }
    if (hasTimerDeadline)
    {
        const auto timerHostDeadline = std::chrono::steady_clock::now() + eeCyclesToHostDuration(timerCycles);
        if (timerHostDeadline < hostDeadline)
        {
            deadlineCycle = eeNow() + timerCycles;
            hostDeadline = timerHostDeadline;
        }
    }

    const bool signaled = [&]
    {
        ps2_load::Wait idle(ps2_load::kSiteDeadline);
        return m_eventCv.wait_until(lock, hostDeadline, [this]()
                                    { return !m_events.empty() ||
                                             m_stopRequested.load(std::memory_order_acquire); });
    }();
    if (!signaled)
    {
        const uint64_t elapsed = deadlineCycle > eeNow() ? deadlineCycle - eeNow() : 0u;
        lock.unlock();
        uint64_t remaining = elapsed;
        while (remaining > 0u)
        {
            const uint32_t step = static_cast<uint32_t>(std::min<uint64_t>(remaining, std::numeric_limits<uint32_t>::max()));
            accountCycles(step);
            remaining -= step;
        }
        flagCheckpoint(9);
    }
}

void EeScheduler::scheduleEvent(uint64_t deadlineCycle,
                                std::chrono::steady_clock::time_point hostDeadline,
                                EeEvent event)
{
    {
        std::lock_guard lock(m_eventMutex);
        m_deadlines.push_back(ScheduledEvent{deadlineCycle, hostDeadline, event, ++m_eventSequence});
        updateNextDeadline();
    }
    m_eventCv.notify_one();
}

void EeScheduler::updateNextDeadline()
{
    if (m_deadlines.empty())
    {
        m_nextDeadlineCycle.store(0u, std::memory_order_release);
        updateGate();
        return;
    }
    const auto it = std::min_element(m_deadlines.begin(), m_deadlines.end(),
                                     [](const ScheduledEvent &left, const ScheduledEvent &right)
                                     {
                                         if (left.deadlineCycle != right.deadlineCycle)
                                         {
                                             return left.deadlineCycle < right.deadlineCycle;
                                         }
                                         return left.sequence < right.sequence;
                                     });
    m_nextDeadlineCycle.store(it->deadlineCycle, std::memory_order_release);
    updateGate();
}

bool EeScheduler::hasReadyAtOrAbovePriority(int priority) const
{
    const int last = std::clamp(priority, 0, kPriorityCount - 1);
    for (int p = 0; p <= last; ++p)
    {
        if (!m_readyQueues[static_cast<size_t>(p)].empty())
        {
            return true;
        }
    }
    return false;
}

// Recompiled code charges far fewer EE cycles than the host time it takes to
// switch threads, so wait-heavy guest code would drag emulated time (VBlank,
// timers, IOP) below real time. Let real time pull the cycle counter forward.
void EeScheduler::syncCyclesToHostClock()
{
    if (!m_hostClockSync)
    {
        return;
    }
    auto elapsed = std::chrono::steady_clock::now() - m_hostClockBase;
    // Round LD1: the process did not run for 2 s or more (the console paused it): that time is not the game's.
    if (__builtin_expect(elapsed - m_lastHostElapsed > std::chrono::seconds(2), 0))
    {
        const auto gap = elapsed - m_lastHostElapsed - std::chrono::milliseconds(50);
        m_hostClockBase += gap;
        elapsed -= gap;
    }
    m_lastHostElapsed = elapsed;
    // Round A9 sweep: the two 64-bit divisions (nanoseconds -> microseconds, then microsecondsToEeCycles' / 10^6) without
    // __aeabi_ldivmod / __aeabi_uldivmod (the A9 has no divide instruction; ps2_a9.h: the same quotients for every input,
    // the product's and the sum's 64-bit wrap kept).
    const bool a9 = ps2_a9::on(ps2_a9::kDiv);
    uint64_t hostCycles;
    if (a9)
    {
        static_assert(std::is_same_v<std::remove_const_t<decltype(elapsed)>, std::chrono::nanoseconds>, "syncCyclesToHostClock: steady_clock in ns");
        const uint64_t us = static_cast<uint64_t>(ps2_a9::sdiv1000(static_cast<int64_t>(elapsed.count())));
        // (whole seconds apart: us * the clock passed 64 bits after 17 hours)
        const uint64_t seconds = ps2_a9::udiv1e6(us);
        hostCycles = seconds * EeScheduler::kEeClockHz + ps2_a9::udiv1e6((us - seconds * 1000000ull) * EeScheduler::kEeClockHz + 999999ull);
    }
    else
        hostCycles = microsecondsToEeCycles(static_cast<uint64_t>(
            std::chrono::duration_cast<std::chrono::microseconds>(elapsed).count()));
    if (hostCycles > eeNow())
    {
        uint64_t lag = hostCycles - eeNow();
        // Never replay more than kDefaultMaxLagVBlanks frames at once; forget
        // older lag instead (a stop in a debugger, a long load frame).
        // The cap was 2 VBlanks until round 10: on slow frames (the Vita's
        // 50-100 ms) the lag past it was lost and the guest's clock fell to
        // 0.4-0.7x real time, while the streamed audio plays in real time and
        // ran ahead of the picture. 8 (133 ms) keeps game time = real time
        // for any frame up to that: SotC steps its world by the EE timer's
        // elapsed time (GAMECORE 0x1465650 +0x180, from T0), as the console
        // does when it drops frames, and its movement, physics and scripts
        // follow that step (docs/decomp.md, "Round 10").
        // PS2X_HOST_CLOCK_MAX_LAG=<VBlanks>: another cap (2: the old one).
        const auto readMaxLag = []
        {
            constexpr uint64_t kDefaultMaxLagVBlanks = 8u;
            const char *env = std::getenv("PS2X_HOST_CLOCK_MAX_LAG");
            const uint64_t vblanks = env ? std::strtoull(env, nullptr, 10) : kDefaultMaxLagVBlanks;
            return std::max<uint64_t>(1u, vblanks) * kVBlankPeriodCycles;
        };
        uint64_t maxLag;
        if (a9)
        {
            // (a member read at the first call, not a function-local static: no guard load + dmb ish per call; never 0)
            if (__builtin_expect(m_maxLagA9 == 0u, 0))
                m_maxLagA9 = readMaxLag();
            maxLag = m_maxLagA9;
        }
        else
        {
            static const uint64_t maxLagStatic = readMaxLag();
            maxLag = maxLagStatic;
        }
        if (lag > maxLag)
        {
            m_hostClockBase += std::chrono::microseconds((lag - maxLag) * 1000000ull / kEeClockHz);
            lag = maxLag;
        }
        while (lag != 0u)
        {
            const uint64_t step = std::min<uint64_t>(lag, kVBlankPeriodCycles);
            accountCycles(static_cast<uint32_t>(step));
            lag -= step;
        }
    }
}

void EeScheduler::idleWait()
{
    assertExecutor();
    if (!m_hostClockSync || !m_pendingInvocations.empty() || m_pendingEeTimerInterrupts != 0u)
    {
        ++n5stat::idleRet[!m_hostClockSync ? 0 : !m_pendingInvocations.empty() ? 1 : 2];
        return;
    }
    for (const auto &queue : m_readyQueues)
        if (!queue.empty())
        {
            ++n5stat::idleRet[3];
            return;
        }
    {
        std::unique_lock lock(m_eventMutex);
        if (!m_events.empty() || m_stopRequested.load(std::memory_order_acquire))
        {
            ++n5stat::idleRet[4];
            return;
        }
        // A deadline due by cycles is processed first. Host deadlines can lag
        // real time after a slow stretch (each VBlank is scheduled from the
        // previous one): those only pace, so they do not shorten the wait.
        const auto now = std::chrono::steady_clock::now();
        auto until = now + std::chrono::milliseconds(1);
        for (const ScheduledEvent &item : m_deadlines)
        {
            if (item.deadlineCycle <= eeNow())
            {
                ++n5stat::idleRet[5];
                n5stat::lateTag = static_cast<uint32_t>(item.event.type);
                return;
            }
            if (item.hostDeadline > now)
                until = std::min(until, item.hostDeadline);
        }
        ps2_load::Wait idle(ps2_load::kSiteBlocked);
        const R5900Context *running = m_profileContext.exchange(nullptr, std::memory_order_relaxed);
        m_eventCv.wait_until(lock, until, [this]()
                             { return !m_events.empty() || m_stopRequested.load(std::memory_order_acquire); });
        m_profileContext.store(running, std::memory_order_relaxed);
    }
    syncCyclesToHostClock();
    flagCheckpoint(10);
}

void EeScheduler::enableHostClockSync()
{
    if (std::getenv("PS2X_NO_HOST_SYNC")) // diagnostics: time from executed cycles only
        return;
    // Start counting real time from the current emulated time.
    m_hostClockBase = std::chrono::steady_clock::now() -
                      std::chrono::microseconds(eeNow() * 1000000ull / kEeClockHz);
    m_lastHostElapsed = std::chrono::steady_clock::now() - m_hostClockBase;
    m_hostClockSync = true;
}

// Round N5b (n5sched): the idle thread (SotC's KERNEL 0x1ad270, priority 125, a poll loop that never blocks) gives its
// turn to a ready thread of its priority after each poll, as the time slice's end did. A guard, not the boot's fix: no
// other thread has priority 125 in the runs (the [n5] line counts 0 yields); the boot's stall was the module layout
// (sotc_native.cpp: n5sched only after GAMECORE's entry). A higher-priority thread preempts it anyway; with none
// ready the caller does its idle wait.
bool EeScheduler::n5IdleYield()
{
    assertExecutor();
    if (g_ps2xN5Sched == 0u || m_insideInterrupt)
        return false;
    GuestThread *self = currentThread();
    if (self == nullptr || !self->invocations.empty() || !hasReadyAtOrAbovePriority(self->currentPriority))
    {
        ++n5stat::idleNone;
        return false;
    }
    ++n5stat::idleYields;
    enqueueReady(*self);
    m_currentThreadId = 0; pf12rt::inval(); // (PF12)
    m_rescheduleRequested = true;
    transferIfRequested(false);
    return true;
}

void EeScheduler::renewTimeSlice()
{
    m_sliceStretched = false;
    // Round N5 (n5sched): a slice that does not end (2^40 cycles: ~37 minutes of EE time; renewed at every dispatch).
    // Round N5b: or the spin limit, g_ps2xN5Spin slices.
    m_sliceEndCycle = eeNow() + (g_ps2xN5Sched == 0u ? uint64_t{kDefaultTimeSliceCycles}
                                 : g_ps2xN5Spin != 0u ? uint64_t{kDefaultTimeSliceCycles} * g_ps2xN5Spin
                                                      : (uint64_t{1} << 40));
    m_timeSliceExpired = false;
    updateGate();
}

void EeScheduler::copyMainContextToRuntime()
{
    const GuestThread *main = thread(kMainThreadId);
    if (main)
    {
        m_runtime.m_cpuContext = main->context;
    }
}

void EeScheduler::publishDebugContext(const R5900Context &context)
{
    m_runtime.m_debugPc.store(context.pc, std::memory_order_relaxed);
    m_runtime.m_debugRa.store(getRegU32(&context, 31), std::memory_order_relaxed);
    m_runtime.m_debugSp.store(getRegU32(&context, 29), std::memory_order_relaxed);
    m_runtime.m_debugGp.store(getRegU32(&context, 28), std::memory_order_relaxed);
}

void EeScheduler::publishIdleDebugContext()
{
    // Temporary IRQ/RPC/alarm invocations deliberately return to PC=0. Once
    // the scheduler is idle, show a real EE thread context instead of leaving
    // the debugger pinned to that completed dispatcher frame.
    const GuestThread *selected = thread(kMainThreadId);
    if (!selected)
    {
        for (const auto &[id, candidate] : m_threads)
        {
            if (id > 0 && candidate.status != EeThreadStatus::Dormant)
            {
                selected = &candidate;
                break;
            }
        }
    }

    if (selected)
    {
        publishDebugContext(selected->activeContext());
    }
}

