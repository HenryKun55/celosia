#pragma once

#include "ps2_runtime.h"
#include "runtime/host_co.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <deque>
#include <exception>
#include <functional>
#include <memory>
#include <mutex>
#include <optional>
#include <thread>
#include <unordered_map>
#include <variant>
#include <vector>

// Round CO1 (docs/decomp_co1.md): every guest thread runs on a host coroutine of its own (EeHostCo), so a guest function
// that blocks is a plain C++ call: the switch to another thread happens inside it and it returns when the thread runs again.

// A guest thread's end (ExitThread) takes its frames off its coroutine's stack. It is not an error; only the coroutine's
// first function catches it.
struct EeThreadExit final
{
};

class EeScheduler;

// A guest thread's host stack. Kept for the next thread when its thread ends.
struct EeHostCo
{
    EeScheduler *owner = nullptr;
    host_co::Stack stack;
    uintptr_t sp = 0;         // where it switched away (or its entry)
    uintptr_t floor = 0;      // PS2Runtime::m_hostStackFloor while it runs (the script sub-threads' stack moves it)
    uint32_t jumpSerial = 0;  // PS2Runtime::m_guestJumpSerial where it switched away
    int threadId = 0;
    int depth = 0, deepest = 0; // leaveThread on this stack now / at most (coReport)
    bool insideInterrupt = false;
};

enum class EeThreadStatus : uint8_t
{
    Running,
    Ready,
    Waiting,
    WaitingSuspended,
    Suspended,
    Dormant,
};

enum class EeWaitReason : uint8_t
{
    None,
    Sleep,
    Semaphore,
    EventFlag,
    VSync,
    External,
    Mpeg,
};

struct EeSemaphoreWait
{
    int id = 0;
};

struct EeEventFlagWait
{
    int id = 0;
    uint32_t bits = 0;
    uint32_t mode = 0;
    uint32_t resultAddress = 0;
};

struct EeVSyncWait
{
    uint64_t afterTick = 0;
    int fixedResult = -1;
};

struct EeExternalWait
{
    uint32_t type = 0;
    uint64_t token = 0;
};

using EeWaitPayload = std::variant<std::monostate,
                                   EeSemaphoreWait,
                                   EeEventFlagWait,
                                   EeVSyncWait,
                                   EeExternalWait>;

struct EeWaitState
{
    EeWaitReason reason = EeWaitReason::None;
    EeWaitPayload payload{};
    std::function<void(R5900Context &)> completion;
};

enum class GuestInvocationKind : uint8_t
{
    Interrupt,
    Alarm,
    GsCallback,
    RpcCallback,
    SyscallOverride,
    ExitHandler,
    HleCall,
    SifCommand,
};

struct GuestInvocation
{
    GuestInvocationKind kind = GuestInvocationKind::Interrupt;
    uint64_t sequence = 0;
    uint64_t tag = 0;
    R5900Context context{};
    std::function<void(const R5900Context &, R5900Context &)> onComplete;
};

struct GuestThread
{
    int id = 0;
    R5900Context context{};
    uint32_t entry = 0;
    uint32_t stack = 0;
    uint32_t stackSize = 0;
    uint32_t gp = 0;
    uint32_t attr = 0;
    uint32_t option = 0;
    uint32_t arg = 0;
    int initialPriority = 0;
    int currentPriority = 0;
    EeThreadStatus status = EeThreadStatus::Dormant;
    int suspendCount = 0;
    uint32_t wakeupCount = 0;
    bool ownsStack = false;
    uint32_t tlsBase = 0;
    EeWaitState wait{};
    std::function<void(R5900Context &)> resumeCompletion;
    // Handlers and callbacks run on top of the thread. Never grows past its first capacity (a running one's context stays put).
    std::vector<GuestInvocation> invocations;
    static constexpr size_t kMaxInvocations = 8;
    EeHostCo *co = nullptr; // its coroutine, from its first turn to its end

    [[nodiscard]] R5900Context &activeContext()
    {
        return invocations.empty() ? context : invocations.back().context;
    }

    [[nodiscard]] const R5900Context &activeContext() const
    {
        return invocations.empty() ? context : invocations.back().context;
    }
};

struct EeSemaphore
{
    int id = 0;
    int count = 0;
    int maxCount = 0;
    int initCount = 0;
    uint32_t attr = 0;
    uint32_t option = 0;
    std::deque<int> waiters;
};

struct EeEventFlag
{
    int id = 0;
    uint32_t attr = 0;
    uint32_t option = 0;
    uint32_t initBits = 0;
    uint32_t bits = 0;
    std::deque<int> waiters;
};

struct EeAlarm
{
    int id = 0;
    uint16_t ticks = 0;
    uint32_t handler = 0;
    uint32_t argument = 0;
    uint32_t gp = 0;
    uint32_t sp = 0;
};

struct EeIrqHandler
{
    int id = 0;
    uint32_t cause = 0;
    uint32_t handler = 0;
    uint32_t argument = 0;
    uint32_t gp = 0;
    uint32_t sp = 0;
    bool enabled = true;
    int order = 0;
};

struct EeThreadSnapshot
{
    int id = 0;
    uint32_t pc = 0;
    uint32_t ra = 0;
    uint32_t sp = 0;
    uint32_t contextGp = 0;
    uint32_t entry = 0;
    uint32_t stack = 0;
    uint32_t stackSize = 0;
    uint32_t gp = 0;
    int initialPriority = 0;
    int currentPriority = 0;
    EeThreadStatus status = EeThreadStatus::Dormant;
    EeWaitReason waitReason = EeWaitReason::None;
    int waitId = 0;
    int suspendCount = 0;
    uint32_t wakeupCount = 0;
    uint32_t invocationDepth = 0;
};

struct EeSemaphoreSnapshot
{
    int id = 0;
    int count = 0;
    int maxCount = 0;
    uint32_t waiters = 0;
};

struct EeEventFlagSnapshot
{
    int id = 0;
    uint32_t bits = 0;
    uint32_t initBits = 0;
    uint32_t attr = 0;
    uint32_t waiters = 0;
};

struct EeKernelSnapshot
{
    uint64_t sequence = 0;
    uint64_t eeCycle = 0;
    uint64_t sliceEndCycle = 0;
    uint64_t nextEventCycle = 0;
    int runningThreadId = 0;
    std::vector<EeThreadSnapshot> threads;
    std::vector<EeSemaphoreSnapshot> semaphores;
    std::vector<EeEventFlagSnapshot> eventFlags;
};

enum class EeEventType : uint8_t
{
    Stop,
    VBlankStart,
    VBlankEnd,
    Dmac,
    ExternalWake,
    Alarm,
};

struct EeEvent
{
    EeEventType type = EeEventType::ExternalWake;
    uint32_t id = 0;
    uint64_t value = 0;
};

struct EeThreadCreateParams
{
    uint32_t attr = 0;
    uint32_t entry = 0;
    uint32_t stack = 0;
    uint32_t stackSize = 0;
    uint32_t gp = 0;
    int priority = 0;
    uint32_t option = 0;
};

// Round S11 (the [s11] log, game/overrides/s11rt.h): what the game thread's slow checkpoints were for, counted on the
// executor only (plain increments on the slow path). gate*: which term set the gate when updateGate set it.
struct EeS11Stats
{
    uint64_t slow = 0, pending = 0, deadline = 0, cont = 0, preempt = 0, renew = 0;
    uint64_t gateTimer = 0, gateIop = 0, gateDeadline = 0, gateSlice = 0;
    uint64_t iopRuns = 0;
    uint64_t runs[16] = {}; // threads made running, by id (15: ids >= 15)
    uint64_t flags[12] = {}; // flagCheckpoint by call site (EeScheduler.cpp: the site numbers there)
    uint64_t stretch = 0, sliceCuts = 0, sliceCutsEqual = 0; // round S13: slices renewed stretched, stretched slices cut back (a thread became ready)
};
extern EeS11Stats g_eeS11;
// Round S11: the EE cycles the IOP collects before it runs (PS2Runtime::advanceIopEeCycles; 2048 before S11, the game
// sets it per frame: s11rt kIop). Read on the executor only.
extern uint64_t g_ps2xIopBatchEeCycles;
// Round S13 (s13mot kSlice): the time slice renewed this many slices long (1: off) when the slice ends with no ready thread
// at or above the running one's priority (EeScheduler::checkpointSlow's renew: then the end of a slice only renews it, so
// the stretch drops ~10 slow checkpoints a frame riding). A thread made ready at or above that priority during a stretch
// cuts it back to the next plain slice boundary (EeScheduler::sliceStretchCut), so the round robin among equal priorities
// keeps its turns. Read on the executor only; the game sets it per frame.
extern uint32_t g_ps2xSliceStretch;
// Round B3: true on the host thread that runs guest code for the EE scheduler (the executor): the "game thread" for the
// runtime's owner checks (PS2Memory::vif1AsyncJoin applies the asynchronous VIF1 walk only on the thread that started it).
extern thread_local bool t_ps2xEeGuestRunner;
// Round CO1: counts since the start (the "[co1]" line, EeScheduler::coReport).
struct EeCoStats
{
    uint64_t switches = 0;     // turns given to a thread's coroutine
    uint64_t checkpoints = 0;  // checkpoints that did the scheduler's work in place
    uint64_t handlers = 0;     // handlers / callbacks run on top of a thread
    uint64_t labels = 0;       // dispatches at a label inside a function (a guest jump out of a call: thread ends, jumps)
    uint64_t floors = 0;       // calls / jumps below the host stack's floor
    uint64_t dropped = 0;      // terminated threads whose frames were given up
    uint64_t early = 0;        // external wakes that came before their waiter parked
};
extern EeCoStats g_eeCo;

class EeScheduler
{
public:
    static constexpr int kMainThreadId = 1;
    static constexpr int kFirstThreadId = 2;
    static constexpr int kLastThreadId = 255;
    static constexpr int kPriorityCount = 128;
    static constexpr uint64_t kEeClockHz = 294912000ull;
    static constexpr uint32_t kGeneratedCheckpointCycles = 32u;
    static constexpr uint32_t kGuestDispatchCycles = 8u;
    static constexpr uint64_t kDefaultTimeSliceCycles = 65536ull;

    explicit EeScheduler(PS2Runtime &runtime);
    ~EeScheduler();

    EeScheduler(const EeScheduler &) = delete;
    EeScheduler &operator=(const EeScheduler &) = delete;

    void reset(uint8_t *rdram, const R5900Context &mainContext);
    void run();
    void requestStop();
    void postEvent(EeEvent event);
    // The part of a checkpoint past the clock's gate (see EeClock): the events, the handlers, a higher-priority thread's
    // turn, right there.
    void checkpointSlow() noexcept;
    void flagCheckpoint(int site = 0) noexcept;
    void accountCycles(uint32_t cycles) noexcept;
    // Hand the cycles run since the last checkpoint that reached the
    // scheduler to the EE timers and the IOP (on the executor thread only:
    // from elsewhere it does nothing).
    void syncAccounting() noexcept;
    [[nodiscard]] bool isExecutingGuest() const noexcept;
    // Round 62: the kernel snapshot made only when a reader asked (default);
    // periodic: every 10 ms of EE time as before (PS2X_SNAPSHOT_EVERY_10MS=1,
    // SOTC_AB_FLAG `lazysnap`).
    [[nodiscard]] bool snapshotPeriodic() const noexcept { return m_snapshotPeriodic; }
    void setSnapshotPeriodic(bool on) noexcept { m_snapshotPeriodic = on; }
    // Kernel object API. All calls except postEvent/requestStop execute on the
    // EE executor and therefore need no host synchronization.
    void setupCurrentThread(uint32_t stack, uint32_t stackSize, uint32_t gp);
    int createThread(const EeThreadCreateParams &params);
    int deleteThread(int id, uint32_t &ownedStack);
    int startThread(int id, uint32_t arg, const R5900Context &caller, bool interruptSafe);
    [[noreturn]] void exitCurrent(bool deleteThread);
    int terminateThread(int id, uint32_t &ownedStack, bool interruptSafe);
    int suspendThread(int id, bool interruptSafe);
    int resumeThread(int id, bool interruptSafe);
    bool sleepCurrent(); // true: it slept (the waker set v0), false: a wake-up was counted
    int wakeupThread(int id, bool interruptSafe);
    int cancelWakeup(int id);
    int changePriority(int id, int priority, bool interruptSafe, int &oldPriority);
    int rotateReadyQueue(int priority, bool interruptSafe);
    int releaseWait(int id, bool interruptSafe);
    void transferIfRequested(bool interruptSafe);
    // Round N5b (n5sched): the game's idle thread after one of its polls: when a thread of its priority is ready, its
    // turn goes to it (RotateThreadReadyQueue's effect; returns true, a transfer is pending). Nothing under the time slice.
    bool n5IdleYield();
    // Round H1: a thread ready with a priority in [first, last] (lower numbers are higher priorities): the game's
    // frame release asks it for the threads below the game thread (game/overrides/sotc_overrides.cpp, h1turn).
    [[nodiscard]] bool hasReadyBetween(int first, int last) const noexcept
    {
        for (int p = std::max(first, 0); p <= last && p < kPriorityCount; ++p)
            if (!m_readyQueues[static_cast<size_t>(p)].empty())
                return true;
        return false;
    }

    int createSemaphore(int initCount, int maxCount, uint32_t attr, uint32_t option);
    int deleteSemaphore(int id, bool interruptSafe);
    int signalSemaphore(int id, bool interruptSafe);
    // Round 43: SignalSema's common case without the syscall's set-up (the
    // stub, bindMainContextForSyscall, the out-of-line calls): a thread is
    // running (the syscall's bind would change nothing), no reschedule is
    // pending (its transferIfRequested would return), the semaphore exists,
    // no thread waits on it and its count is below the maximum. Then the count
    // goes up as signalSemaphore's own path does and the result is the id
    // (true). False: nothing changed, take the full path. The kernel snapshot
    // (the debug UI's) is left to the next full syscall.
    // Round 139: the semaphores by id through a 16-entry direct-mapped cache (the isys locks, the pad
    // history, the RPC completions and the kernel's message semaphore alternate: one entry thrashed).
    // unordered_map nodes stay put until erased; deleteSemaphore / reset clear the cache.
    EeSemaphore *semaphoreLookup139(int id) noexcept
    {
        const unsigned k = static_cast<unsigned>(id) & 15u;
        if (m_semIds139[k] == id && m_semPtrs139[k])
            return m_semPtrs139[k];
        const auto it = m_semaphores.find(id);
        if (it == m_semaphores.end())
            return nullptr;
        m_semIds139[k] = id;
        m_semPtrs139[k] = &it->second;
        return &it->second;
    }
    void semaphoreCacheClear139() noexcept
    {
        for (EeSemaphore *&p : m_semPtrs139)
            p = nullptr;
    }
    bool signalSemaphoreUncontended(int id, const uint8_t *rdram) noexcept
    {
        if (m_currentThreadId == 0 || m_rescheduleRequested || m_insideInterrupt || m_rdram != rdram)
            return false;
        EeSemaphore *object = semaphoreLookup139(id);
        if (!object)
            return false;
        if (!object->waiters.empty() || object->count == object->maxCount)
            return false;
        ++object->count;
        return true;
    }
    // Round 139 (sem139): PollSema with a thread running in this rdram: the count taken when above 0
    // (v0 = the id) or KE_SEMA_ZERO (-419), as pollSemaphore does, without the syscall's binding call or
    // the snapshot publish (made at the next one); false: the full syscall (no such semaphore, no thread).
    bool pollSemaphoreFast(int id, const uint8_t *rdram, int &result) noexcept
    {
        if (m_currentThreadId == 0 || m_rdram != rdram)
            return false;
        EeSemaphore *object = semaphoreLookup139(id);
        if (!object)
            return false;
        if (object->count == 0)
        {
            result = -419;
            return true;
        }
        --object->count;
        result = id;
        return true;
    }
    // Round SP1 (docs/sp1.md): WaitSema with a thread running in this rdram, `ctx` its active context and the count above 0:
    // the count taken (v0 = the id, set by the caller), as waitSemaphore does then, without the syscall's binding call (nothing
    // to do while a thread runs) or the debug snapshot's publish (made at the next one); false: the full syscall (no such
    // semaphore, a count of 0: the thread blocks, no thread, another context).
    bool waitSemaphoreFast(int id, const uint8_t *rdram, const R5900Context *ctx) noexcept
    {
        if (m_currentThreadId == 0 || m_rdram != rdram)
            return false;
        EeSemaphore *object = semaphoreLookup139(id);
        if (!object || object->count == 0)
            return false;
        if (currentContextFast() != ctx)
            return false;
        --object->count;
        return true;
    }
    // Round SC1 (sc1.cpp): WaitSema then SignalSema on this semaphore by the running thread would take and give back its count and do
    // nothing else: a thread runs in this rdram, no reschedule is pending, no interrupt handler runs, the count is above 0 and
    // nobody waits.
    bool semaphoreFree(int id, const uint8_t *rdram) noexcept
    {
        if (m_currentThreadId == 0 || m_rescheduleRequested || m_insideInterrupt || m_rdram != rdram)
            return false;
        const EeSemaphore *object = semaphoreLookup139(id);
        return object && object->count > 0 && object->waiters.empty();
    }
    // GetThreadId with a thread running in this rdram (the syscall's binding does nothing then); -1: the full call.
    int currentThreadIdFast(const uint8_t *rdram) const noexcept { return (m_currentThreadId != 0 && m_rdram == rdram) ? m_currentThreadId : -1; }
    int pollSemaphore(int id);
    void waitSemaphore(int id);

    int createEventFlag(uint32_t initialBits, uint32_t attr, uint32_t option);
    int deleteEventFlag(int id, bool interruptSafe);
    int setEventFlag(int id, uint32_t bits, bool interruptSafe);
    int clearEventFlag(int id, uint32_t mask);
    int pollEventFlag(int id, uint32_t bits, uint32_t mode, uint32_t &observedBits);
    void waitEventFlag(int id, uint32_t bits, uint32_t mode, uint32_t resultAddress);

    int setAlarm(uint16_t ticks, uint32_t handler, uint32_t argument, uint32_t gp, uint32_t sp);
    int cancelAlarm(int id);
    void queueInvocation(GuestInvocation invocation);
    // Runs a guest function (a callback, a handler) on top of the running thread, to its end.
    void invokeCurrent(GuestInvocation invocation);
    [[nodiscard]] bool hasInvocation(GuestInvocationKind kind, uint64_t tag) const;
    [[nodiscard]] uint32_t invocationStackTop();

    int addIrqHandler(bool dmac,
                      uint32_t cause,
                      uint32_t handler,
                      bool append,
                      uint32_t argument,
                      uint32_t gp,
                      uint32_t sp);
    int removeIrqHandler(bool dmac, uint32_t cause, int id);
    int setIrqHandlerEnabled(bool dmac, int id, bool enabled);
    int setIrqCauseEnabled(bool dmac, uint32_t cause, bool enabled);
    void dispatchIrq(bool dmac, uint32_t cause);
    void setVSyncFlag(uint32_t flagAddress, uint32_t tickAddress);
    [[nodiscard]] uint64_t currentVSyncTick() const noexcept;
    uint32_t setGsVSyncCallback(uint32_t callback, uint32_t gp, uint32_t sp);

    void waitVSync(uint64_t afterTick, int fixedResult = -1, std::function<void(R5900Context &)> completion = {});
    void completeVSync(uint64_t tick);
    void completeExternalWait(uint32_t type, uint64_t token, int result);
    void waitExternal(EeWaitReason reason, uint32_t type, uint64_t token, std::function<void(R5900Context &)> completion = {});
    // Block the current thread for a span of time (libkernel's DelayThread on
    // the host): woken by a deadline on the EE clock / host clock.
    void delayCurrent(uint32_t microseconds, std::function<void(R5900Context &)> completion = {});

    // The game thread (the game tells it each frame); 0 before.
    void setGameThread(int id) noexcept { m_gameThread = id; }
    [[nodiscard]] int gameThread() const noexcept { return m_gameThread; }
    // The coroutines' stacks: each thread's deepest use, "OVERFLOW" for one whose lowest words were written, the counts.
    int coReport(char *out, size_t size) const;

    [[nodiscard]] GuestThread *thread(int id);
    [[nodiscard]] const GuestThread *thread(int id) const;
    [[nodiscard]] EeSemaphore *semaphore(int id);
    [[nodiscard]] const EeSemaphore *semaphore(int id) const;
    [[nodiscard]] EeEventFlag *eventFlag(int id);
    [[nodiscard]] const EeEventFlag *eventFlag(int id) const;
    [[nodiscard]] GuestThread *currentThread();
    [[nodiscard]] const GuestThread *currentThread() const;
    [[nodiscard]] int currentThreadId() const noexcept;
    [[nodiscard]] R5900Context *currentContext();
    // Round PF2 (c): the running thread's active context from thread()'s way cache (the entry the dispatch keeps for the
    // running thread), inline: no call. Falls back to currentContext() when the way does not hold it (the ways are forgotten
    // at every erase / clear, so a pointer found there is live).
    [[nodiscard]] __attribute__((always_inline)) R5900Context *currentContextFast()
    {
        const int id = m_currentThreadId;
        const unsigned way = static_cast<unsigned>(id) & 7u;
        GuestThread *const t = id == m_threadWayId[way] ? m_threadWay[way] : nullptr;
        if (__builtin_expect(t == nullptr, 0))
            return currentContext();
        return &t->activeContext();
    }
    [[nodiscard]] uint8_t *rdram() const noexcept;
    [[nodiscard]] uint64_t eeCycle() const noexcept { return m_clock.now(); } // the EE clock (cycles)
    // The guest context being executed, null while the executor waits (for
    // a sampling profiler on another thread: its pc / ra are read racily).
    [[nodiscard]] const R5900Context *profileContext() const noexcept { return m_profileContext.load(std::memory_order_relaxed); }

    // Direct syscall tests use the same main-thread record without starting a
    // second executor. Production execution calls reset() before run().
    void bindMainContextForSyscall(R5900Context &ctx, uint8_t *rdram);

    // Let real time pull the EE cycle counter forward (see syncCyclesToHostClock).
    // Off by default: it makes thread interleaving, and so guest heap layout,
    // depend on host speed.
    void enableHostClockSync();
    void syncCyclesToHostClock();
    // For a game's busy idle loop (a guest thread that polls while nothing
    // else can run): with host clock sync on and no other thread ready, wait
    // on the host until an event or the next deadline (at most 1 ms), then
    // let real time move the cycle counter. The guest sees the same polling,
    // only without burning a host core.
    void idleWait();
    [[nodiscard]] EeKernelSnapshot snapshot() const;
    void publishSnapshot();

private:
    struct ScheduledEvent
    {
        uint64_t deadlineCycle = 0;
        std::chrono::steady_clock::time_point hostDeadline{};
        EeEvent event{};
        uint64_t sequence = 0;
    };

    void assertExecutor() const;
    uint64_t gateNow(int &by) noexcept;
    [[nodiscard]] int allocateThreadId();
    GuestThread &acquireInvocationThread();
    void enqueueReady(GuestThread &thread, bool front = false);
    void removeReady(GuestThread &thread);
    [[nodiscard]] GuestThread *selectReady();
    void makeRunning(GuestThread &thread);
    void makeDormant(GuestThread &thread);
    void removeFromWaitObject(GuestThread &thread);
    void parkCurrent(EeWaitState wait);
    void blockCurrent(EeWaitState wait); // parkCurrent, then the others run until the wait ends
    // The thread switch: the running thread's state is set already (waiting, ready, suspended); returns at its next turn.
    void leaveThread();
    bool afterTurn();      // a thread's turn begins (again): its VU0 registers, its completion, the handlers queued
    bool serviceCurrent(); // true: the turn is another thread's now
    void n5Threads() const;
    void notePoller(bool shared) const;
    void reschedule();     // the checkpoint's work in place
    void runInvocation(GuestThread &self); // the topmost one, to its end
    void pushPending(GuestThread &self);
    void vu0Acquire(GuestThread &self);
    void runGuest(R5900Context &context); // until pc is 0
    EeHostCo &coFor(GuestThread &thread);
    void freeCo(EeHostCo *co);
    static void coEntry(void *co);
    [[noreturn]] void coMain(EeHostCo &co);
    void makeReady(GuestThread &thread, int result, bool interruptSafe);
    void requestPreemptionIfHigher(const GuestThread &readyThread, bool interruptSafe);
    void applyPendingPreemption();
    void processPendingEvents();
    void processDueDeadlines();
    void processEvent(const EeEvent &event);
    void finishEventWaiters(EeEventFlag &flag, bool interruptSafe);
    [[nodiscard]] static bool eventCondition(uint32_t current, uint32_t requested, uint32_t mode);
    static int waitObjectId(const EeWaitState &wait);
    void writeGuestU32(uint32_t address, uint32_t value);
    void waitForEvent();
    void scheduleEvent(uint64_t deadlineCycle, std::chrono::steady_clock::time_point hostDeadline, EeEvent event);
    void updateNextDeadline();
    [[nodiscard]] bool hasReadyAtOrAbovePriority(int priority) const;
    void renewTimeSlice();
    void sliceStretchCut(const GuestThread &readied);
    void updateGate() noexcept;
    void copyMainContextToRuntime();
    void publishDebugContext(const R5900Context &context);
    void publishIdleDebugContext();

    PS2Runtime &m_runtime;
    uint8_t *m_rdram = nullptr;
    std::array<std::deque<int>, kPriorityCount> m_readyQueues{};
    std::unordered_map<int, GuestThread> m_threads;
    int m_threadCacheId = -1;                // thread(): the last one found
    GuestThread *m_threadCache = nullptr;
    // Round A9 sweep (ps2_a9::on()): thread() keeps the last 8 found, by id & 7 (wakeupThread of another thread no
    // longer evicts the running one); every erase / clear forgets them all, as the single entry.
    std::array<int, 8> m_threadWayId{-1, -1, -1, -1, -1, -1, -1, -1};
    std::array<GuestThread *, 8> m_threadWay{};
    void forgetThreadCache()
    {
        m_threadCacheId = -1;
        m_threadCache = nullptr;
        m_threadWayId.fill(-1);
        m_threadWay.fill(nullptr);
    }
    // Shared VU0 register state (see EeScheduler::run()).
    struct Vu0OwnerKey
    {
        int threadId = 0;
        size_t depth = 0;
        uint64_t sequence = 0;
        bool operator==(const Vu0OwnerKey &o) const
        {
            return threadId == o.threadId && depth == o.depth && sequence == o.sequence;
        }
    };
    std::vector<uint8_t> m_vu0Global;
    Vu0OwnerKey m_vu0Owner{};
    bool m_vu0OwnerValid = false;
    void saveGlobalVu0(R5900Context &ctx);
    void loadGlobalVu0(R5900Context &ctx);
    void flushVu0Owner();
    std::unordered_map<int, EeSemaphore> m_semaphores;
    // semaphore(): the last one found (round 22: the map's prime-modulo
    // hash is a software division on the Vita, ~0.2% of the game thread).
    // Node pointers are stable; cleared where an entry is erased.
    mutable int m_semaphoreCacheId = -1;
    mutable EeSemaphore *m_semaphoreCache = nullptr;
    int m_semIds139[16]{};
    EeSemaphore *m_semPtrs139[16]{};
    std::unordered_map<int, EeEventFlag> m_eventFlags;
    std::unordered_map<int, EeAlarm> m_alarms;
    std::unordered_map<int, EeIrqHandler> m_intcHandlers;
    std::unordered_map<int, EeIrqHandler> m_dmacHandlers;
    int m_nextThreadId = kFirstThreadId;
    int m_nextInvocationThreadId = -1;
    int m_nextSemaphoreId = 1;
    int m_nextEventFlagId = 1;
    int m_nextAlarmId = 1;
    uint64_t m_nextDelayToken = 1;
    std::atomic<const R5900Context *> m_profileContext{nullptr};
    int m_nextIntcHandlerId = 1;
    int m_nextDmacHandlerId = 1;
    int m_intcHeadOrder = 0;
    int m_intcTailOrder = 1000;
    int m_dmacHeadOrder = 0;
    int m_dmacTailOrder = 1000;
    uint32_t m_enabledIntcMask = 0xFFFFFFFFu;
    uint32_t m_enabledDmacMask = 0xFFFFFFFFu;
    int m_currentThreadId = 0;
    bool m_rescheduleRequested = false;
    bool m_timeSliceExpired = false;
    bool m_insideInterrupt = false;
    // Round CO1: the coroutines.
    std::vector<std::unique_ptr<EeHostCo>> m_co; // all made
    std::vector<EeHostCo *> m_coFree;
    EeHostCo *m_coRunning = nullptr; // null: the dispatcher's own stack
    uintptr_t m_dispatcherSp = 0;
    std::exception_ptr m_coError;    // an exception out of guest code: run() throws it on
    int m_gameThread = 0;
    std::vector<EeExternalWait> m_earlyWakes; // external wakes whose waiter had not parked yet
    uint32_t m_pendingEeTimerInterrupts = 0;
    // The clock lives in the runtime, where generated code reads it inline (EeClock: the cycle count, the gate).
    EeClock &m_clock;
    [[nodiscard]] uint64_t eeNow() const noexcept { return m_clock.now(); }
    uint64_t m_accountedCycle = 0; // the EE timers and the IOP have seen the cycles up to here
    bool m_gateEnabled = true;     // PS2X_EE_GATE=0: every checkpoint goes through the scheduler
    std::chrono::steady_clock::time_point m_hostClockBase{};
    bool m_hostClockSync = false;
    std::chrono::steady_clock::duration m_lastHostElapsed{}; // round LD1: syncCyclesToHostClock's last (a pause shows as a gap)
    uint64_t m_sliceEndCycle = kDefaultTimeSliceCycles;
    uint64_t m_sliceBase = 0;      // round S13: the cycle the stretched slice was renewed at
    bool m_sliceStretched = false; // round S13: the slice ends g_ps2xSliceStretch plain slices after m_sliceBase
    std::thread::id m_executorThread{};
    std::atomic<bool> m_running{false};
    std::atomic<bool> m_guestExecuting{false};
    std::atomic<bool> m_stopRequested{false};
    std::atomic<bool> &m_checkpointPending;
    uint32_t m_debugPublishCountdown = 0u;

    mutable std::mutex m_eventMutex;
    std::condition_variable m_eventCv;
    std::deque<EeEvent> m_events;
    std::vector<ScheduledEvent> m_deadlines;
    std::deque<GuestInvocation> m_pendingInvocations;
    uint64_t m_eventSequence = 0;
    uint64_t m_invocationSequence = 0;
    uint64_t m_vsyncTick = 0;
    uint32_t m_vsyncFlagAddress = 0;
    uint32_t m_vsyncTickAddress = 0;
    uint32_t m_gsVSyncCallback = 0;
    uint32_t m_gsVSyncCallbackGp = 0;
    uint32_t m_gsVSyncCallbackSp = 0;
    std::unordered_map<uint64_t, uint32_t> m_invocationStackTops;
    // Round A9 sweep: invocationStackTop's answers by key, direct-mapped (16): the map never forgets or changes an
    // entry, so a kept one stays right; its key (thread id << 32 | depth) hashes to the depth alone on the 32-bit
    // size_t, every thread's same depth in one bucket, each node's bucket a software division.
    struct StackTopWay
    {
        uint64_t key = ~0ull;
        uint32_t top = 0u;
    };
    std::array<StackTopWay, 16> m_stackTopWay{};
    // Round A9 sweep: syncCyclesToHostClock's lag cap (PS2X_HOST_CLOCK_MAX_LAG), read at its first call (0: not yet).
    uint64_t m_maxLagA9 = 0u;
    // Round A9 sweep: wakeupThread's PS2X_SELF_WAKE, read at its first call (-1: not yet).
    int8_t m_selfWakeA9 = -1;
    std::atomic<uint64_t> m_nextDeadlineCycle{0};

    mutable std::mutex m_snapshotMutex;
    // Snapshots only feed debugging views: rebuild them when one was asked
    // for, or every few EE milliseconds, instead of on every scheduler event.
    mutable std::atomic<bool> m_snapshotWanted{true};
    bool m_snapshotPeriodic = false;
    uint64_t m_snapshotCycle = 0;
    EeKernelSnapshot m_snapshot;
    uint64_t m_snapshotSequence = 0;
};
