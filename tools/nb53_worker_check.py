#!/usr/bin/env python3
"""nb53_worker_check.py (round NB53 fork C): game/overrides/sotc_worker.cpp (the guest worker: hand-over, admit, park, join,
the call / jump hooks, the isys walk snapshot) and game/overrides/decomp_char104.cpp (the characters' geometry jobs on it)
rewritten (research census and dead switch paths deleted, the guest records named), against the old text.

Old (--old, default the round's base 5c038dd9) and new (the work tree) sotc_worker.h / sotc_worker.cpp / decomp_char104.cpp
are cut from their files (the #include lines dropped; stderr routed to the side's own text; std::condition_variable a
harness one that tells when the worker thread is blocked) and compiled into one host program (clang -O2), each side inside
its own namespace with its own copies of the runtime's globals (ps2_worker's hooks, sotc_decomp's call / frame, the
collision epochs), each over its own 32 MB RAM, scratchpad, VU0 data, function table and real worker thread.

Lockstep: the game thread runs one event, then waits until the side's worker thread is blocked (idle, parked or waiting in
the open queue: a condition variable whose predicate is false). Time (native_renderer::nowUs) is a per-thread clock moved
only by the events and the guest functions' own costs, so both sides see the same times whatever number of clock reads
their code makes; the worker's start latency, the waits, the net114 windows are all deterministic.

Around the files: a function table of synthetic guest functions (one body; its identity is ctx->pc) that read and write
the RAM, their frames below sp, the scratchpad and VU0 data, VU0's R, the isys group walks (ForFirst / ForNext / ForExit as
the isys kernel does them), the anime tables (ExecAnimeTableInfo's lists, cursors, globals and events), make nested calls
and tail jumps (through ps2_worker's hooks on the worker, callGuest on the game thread), continuations (runOn), native-style
returns (pc left at the entry), kernel calls, heap / partition / isys / sound / particle calls; a recompiled variant of each
(sotc_decomp::recompiled: the worker's recompiled-only mode); jal words for charaGeometry's three calls.

A case (one fork per case, both sides in it): a random world (3-14 characters and 8 other objects with their types, places,
layout classes, scripts of 8 ops for ExecCharaGeometry, classes, the player's isys handle, the active colossus, 4 isys
groups with links (removing bytes, delete requests, walk counts), anime table infos (on / off lists, cursors, owners, the
empty owner, strides, times, handles), the layout getter table, the work stack's top word and bytes, sub-thread stacks, the
game's sp (on the work stack or not), scratchpad, VU0 data and R), random switches (SOTC_CHAR104 0 / 1 / unset, SOTC_NAT108,
SOTC_SNAP108, SOTC_ANIME109, SOTC_OPEN109, SOTC_OBJ109 (+_R), SOTC_CUR109, SOTC_HOLD111 (+_FRAMES), SOTC_CHAR111_MIN,
SOTC_DELTA111, SOTC_SPR111, SOTC_NET114 (+_WIN, _US), SOTC_CHAR104_NEAR, SOTC_WORKER91; the deleted switches never set),
then 150-500 events: charaGeometry (tryKick, else the game thread's own ExecCharaGeometry), the class accessors (a0 / a1 a
character of the batch, a held one, another object), the gates (another character's geometry, random numbers, heap,
objects, collision (far / near / of the batch objects, no position), sound, the anime tables (quiet or not)), postDone, the
group's end, frames (char104's and sotc_worker's frame ticks, runs of up to 700 frames with hand-overs for the 600-frame
reports, the hold / net114 windows), RAM changes (places, scripts, links, the work stack, scratchpad, VU0 data, the
running object, anime cursors), R draws, host jobs (kickHost), direct guest jobs (kickAs with another admit rule, setup and
joined calls), joins by site, the heap's move hook, the loader gates, the A/B windows (setAb / 108 / 109 / 111 / 114).

Compared, old against new: the game thread's trace (each event's result, the game context's registers and R, both files'
counters after each event), the worker thread's trace (each guest function it entered: address, a0, a1, sp, exclusive or
not, recompiled or not, its clock), the RAM's windows, the game's and the worker's scratchpad / VU0 data / context, the
side's stderr text (the old text with the deleted report fields taken out: the prepared answers / after-calls counts, the
joins at sites 3 and 4 (always 0), the deferred anime tables, the verify counts, gain114's fields).

usage: nb53_worker_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R] [--out DIR] [--keep]
"""
import argparse
import os
import re
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
FILES = ['game/overrides/sotc_worker.h', 'game/overrides/sotc_worker.cpp', 'game/overrides/decomp_char104.cpp']

# Mutants of the new text (each must be caught).
MUTANTS = {
    1: ('game/overrides/sotc_worker.cpp', 'if (l.removing != 0u)\n                    continue;', 'if (l.removing > 1u)\n                    continue;'),
    2: ('game/overrides/sotc_worker.cpp', '[isys_core::kWalkCount - offsetof(Object, flags)]', '[0]'),
    3: ('game/overrides/sotc_worker.cpp', 'count = static_cast<uint8_t>(count + v);', 'count = static_cast<uint8_t>(count - v);'),
    4: ('game/overrides/sotc_worker.cpp', 'inline bool safe(uint32_t at) { return g_admitFn && g_admitFn(at); }',
        'inline bool safe(uint32_t at) { return g_admitFn && g_admitFn(at) && at != 0x010BA7A8u; }'),
    5: ('game/overrides/decomp_char104.cpp', 'z = placeOf(obj, 2) - placeOf(player, 2);', 'z = placeOf(obj, 1) - placeOf(player, 2);'),
    6: ('game/overrides/decomp_char104.cpp', 'offsetof(GameObject, type))) - kTypeFirst;', 'offsetof(GameObject, type))) - 8u;'),
    7: ('game/overrides/decomp_char104.cpp', 'return g_mem.flt(layout + offsetof(LayoutClass, position) + 4u * k);',
        'return g_mem.flt(layout + offsetof(LayoutClass, area) + 4u * k);'),
    8: ('game/overrides/decomp_char104.cpp', 'if (owner == 0u || owner == m.word(kEmptyOwner))', 'if (owner == 0u || owner == kEmptyOwner)'),
    9: ('game/overrides/decomp_char104.cpp', 'bool readsSeen() { return g_batch || !g_held.empty(); }', 'bool readsSeen() { return g_batch; }'),
    10: ('game/overrides/decomp_char104.cpp', 'g_mem.word(kWorkStack) + 0x20u;', 'g_mem.word(kWorkStack) + 0x10u;'),
    11: ('game/overrides/decomp_char104.cpp', 'WRITE8(it.cls + offsetof(CharaClass, inArea),', 'WRITE8(it.cls + offsetof(CharaClass, inArea) + 1u,'),
    12: ('game/overrides/decomp_char104.cpp', 'it.pos[k] = m.flt(it.obj + offsetof(GameObject, place) + 4u * k);', 'it.pos[k] = m.flt(it.obj + offsetof(GameObject, place) + 4u);'),
    13: ('game/overrides/decomp_char104.cpp', 'isys_core::kTable + index * sizeof(isys_core::Link)', 'isys_core::kTable + index * 0x10u'),
    14: ('game/overrides/decomp_char104.cpp', 'std::memcpy(g_rdram + kAnimeLayoutGlobals, g_animeGlobals + kAnimeObjBytes, kAnimeLayoutBytes);',
         'std::memcpy(g_rdram + kAnimeLayoutGlobals, g_animeGlobals, kAnimeLayoutBytes);'),
    15: ('game/overrides/sotc_worker.cpp', '(target >= kPartitionBegin && target < kPartitionEnd)))', '(target >= kPartitionBegin && target < kPartitionBegin)))'),
    16: ('game/overrides/decomp_char104.cpp', 'if (g_hold111) // (a batch: the jobs are on, SOTC_CHAR104=1)', 'if (g_hold111 && g_mode == 2)'),
    17: ('game/overrides/decomp_char104.cpp', 'parkAtUs = g_jobParked ? g_parkAtUs : 0u;', 'parkAtUs = 0u;'),
}
# (round NB54: the park statistics are left out of the compare (they race the join's hook in the old text too), so 17 is a
# snapshot ForNext mutant now)
MUTANTS[17] = ('game/overrides/sotc_worker.cpp', 'if (!v || *v <= 0)\n                    return false; // (not a walk of ours)',
               'if (!v || *v < 0)\n                    return false; // (not a walk of ours)')

HEAD = r'''
#include <algorithm>
#include <arm_neon.h>
#include <atomic>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <map>
#include <mutex>
#include <new>
#include <random>
#include <regex>
#include <string>
#include <thread>
#include <unordered_map>
#include <utility>
#include <vector>
#include <signal.h>
#include <sys/wait.h>
#include <unistd.h>
#include <execinfo.h>
static void h_segv(int sig)
{
    void *b[48];
    const int n = backtrace(b, 48);
    std::printf("SIGNAL %d\n", sig);
    std::fflush(stdout);
    backtrace_symbols_fd(b, n, 1);
    _exit(9);
}

typedef float32x4_t __m128;
struct R5900Context
{
    uint64_t r[32][2];
    float f[32];
    uint32_t pc;
    __m128 vu0_r;
};
#define GPR_U32(c, n) ((n) == 0 ? 0u : (uint32_t)(c)->r[(n)][0])
#define GPR_S32(c, n) ((n) == 0 ? 0 : (int32_t)(uint32_t)(c)->r[(n)][0])
#define SET_GPR_U32(c, n, v) ((c)->r[(n)][0] = (uint64_t)(int64_t)(int32_t)(uint32_t)(v))
#define SET_GPR_S32(c, n, v) ((c)->r[(n)][0] = (uint64_t)(int64_t)(int32_t)(v))
#define SET_GPR_U64(c, n, v) ((c)->r[(n)][0] = (uint64_t)(v))
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u, PS2_RAM_MASK = PS2_RAM_SIZE - 1u, PS2_SCRATCHPAD_SIZE = 16u * 1024u, PS2_VU0_DATA_SIZE = 4u * 1024u;
static inline uint32_t h_read32(const uint8_t *rdram, uint32_t a) { uint32_t v; std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4); return v; }
static inline void h_write8(uint8_t *rdram, uint32_t a, uint8_t v) { rdram[a & PS2_RAM_MASK] = v; }
#define READ32(a) h_read32(rdram, (uint32_t)(a))
#define WRITE8(a, v) h_write8(rdram, (uint32_t)(a), (uint8_t)(v))

class PS2Runtime;
using HFn = void (*)(uint8_t *, R5900Context *, PS2Runtime *);
struct HTable { std::unordered_map<uint32_t, HFn> m; };
static HTable *g_htab = nullptr; // the side's
struct EeClock { uint64_t gate; void reset() {} void setGate(uint64_t g) { gate = g; } };
struct HMem
{
    uint8_t *spr, *vu0;
    // (the game thread's area reads cost it time: the hand-over path's own account, net114's, is not 0)
    uint8_t *getScratchpad();
    uint8_t *getVU0Data();
    void bindWorkerShell(uint8_t *, uint8_t *s, uint8_t *v) { spr = s; vu0 = v; }
};
struct HSched { int tid; int currentThreadId() const { return tid; } };
class PS2Runtime
{
public:
    typedef HFn RecompiledFunction;
    EeClock m_eeClock;
    uintptr_t m_hostStackFloor;
    uintptr_t m_noCheckFloor;
    bool m_directDispatch;
    uint32_t m_guestJumpSerial;
    HMem mem;
    HSched sched;
    HMem &memory() { return mem; }
    HSched &eeScheduler() { return sched; }
    uint32_t reserveAsyncCallbackStack(uint32_t, uint32_t) { return 0x01F80000u; }
    RecompiledFunction guestFunctionAt(uint32_t a) const { auto it = g_htab->m.find(a); return it == g_htab->m.end() ? nullptr : it->second; }
    bool hasFunction(uint32_t a) const { return g_htab->m.count(a) != 0; }
    RecompiledFunction lookupFunction(uint32_t a) const { return guestFunctionAt(a); }
    void registerFunction(uint32_t a, RecompiledFunction f) { g_htab->m[a] = f; }
};
inline void ps2SetEeFloatingPointMode() {}
static thread_local uint64_t t_clock = 0;
static std::thread::id g_mainId;
uint8_t *HMem::getScratchpad()
{
    if (std::this_thread::get_id() == g_mainId)
        t_clock += 40;
    return spr;
}
uint8_t *HMem::getVU0Data()
{
    if (std::this_thread::get_id() == g_mainId)
        t_clock += 15;
    return vu0;
}
namespace native_renderer
{
    inline uint64_t nowUs() { return t_clock; }
    namespace threads { enum { kGuest = 0 }; inline void place(int) {} }
}
namespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }
namespace isys_core
{
    struct Link { uint32_t object, group, param; uint8_t removing, pad; uint16_t groupNext, groupPrev, objectNext, objectPrev, removingNext; };
    static_assert(sizeof(Link) == 0x18, "Link");
    struct Object { uint32_t block, requester, flags; uint16_t firstLink, lastLink; uint32_t deleteNext, destructor, preDelete; };
    static_assert(sizeof(Object) == 0x1c, "Object");
    struct Group { uint16_t first, last; };
    constexpr uint32_t kTable = 0x0021B900u;
    constexpr uint32_t kWalkCount = offsetof(Object, flags) + 1u;
    inline uint32_t linkAt(uint32_t index) { return index == 0u ? 0u : kTable + index * 0x18u; }
}
[[noreturn]] static void hfail(const char *what, uint32_t a)
{
    std::fprintf(stdout, "HFAIL %s %08x\n", what, a);
    std::fflush(stdout);
    _exit(3);
}
// The side's entry points the guest functions use.
struct SideApi
{
    void (*callGuest)(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t);
    void (*jump)(PS2Runtime *, uint8_t *, R5900Context *, HFn, uint32_t);
    bool (*isShell)(PS2Runtime *);
    bool (*onWorker)();
    bool (*exclusiveNow)();
    uint64_t *sprTouch;
    int (*letGo)();  // char104's g_letGo (round NB54: the inner flush's coverage)
    bool (*busy)();
};
static SideApi *g_api = nullptr;
static bool g_traceOn = true, g_isNew = false;
static std::vector<uint64_t> g_wtrace, g_gtrace; // the worker's, the game thread's
static void wtr(uint64_t a, uint64_t b = 0, uint64_t c = 0) { if (g_traceOn) { g_wtrace.push_back(a); g_wtrace.push_back(b); g_wtrace.push_back(c); } }
static void gtr(uint64_t a, uint64_t b = 0, uint64_t c = 0) { if (g_traceOn) { g_gtrace.push_back(a); g_gtrace.push_back(b); g_gtrace.push_back(c); } }
// Coverage (the new side's run only).
enum Cov
{
    cKickTrue, cKickFalse, cBatchNew, cAppend, cAppendRefused, cDeltaRefused, cJoinWaited, cJoinIdle, cPark, cAdmitBeside, cExclusiveCall,
    cAnimeQuietW, cAnimeLoudW, cKept, cSpyVisit, cSpyEnter, cSpyAnime, cExclHeap, cSnapAnswered, cSnapMissed, cSnapResidual, cKernelW, cKernelJumpW,
    cNativeStyleW, cContinuationW, cRecompW, cTableFnW, cJumpNullW, cJumpFnW, cJumpSnapW, cHostJob, cHostRefused, cKickAs, cKickAsRefused,
    cAcc0, cAcc1, cAcc2, cAcc3, cAcc4, cAcc5Seen, cAcc5Unseen, cAcc6Seen, cAcc6Unseen, cAccIdle, cAccessJoin, cHeldMark, cHeldKept, cFewKept,
    cNetKept, cNetPause, cAnimeHeld, cGateJoin, cGateSkipFar, cGateNear, cGateBatch, cGateNoPos, cGateAnimeQuiet, cGateLetGoInner, cPostSkip,
    cPostRun, cDeltaFull, cDeltaSync, cDeltaItem, cCurSwap, cSprViolation, cRTaken, cRConflict, cAnimeFix, cViolation, cOpenServed, cOpenWait,
    cReport104, cReport91, cModeOn, cModeOff, cLoader, cMove, cWorkerOff, cSprChanged, cSprTouched, cHLetGoObj, cHViolation, cCount
};
static const char *const kCovNames[cCount] = {
    "tryKick taken", "tryKick refused", "new batch (kickAs)", "appended to the batch", "append refused (snapshot group changed)", "delta refused (too many chunks)",
    "join waited", "join, job already done", "worker parked (admit refused)", "worker guest calls admitted beside the game thread", "worker calls in the exclusive part",
    "anime tables quiet on the worker (admitCtx)", "anime event on the worker (admitCtx refused)", "particle end kept for the job's end", "spy: GetLayoutClass visit",
    "spy: EntryCollisionFinder enter", "spy: anime tables", "exclusive heap / partition calls", "snapshot walks answered", "snapshot walks missed", "walk counts left at the join",
    "kernel call answered (hookCall)", "kernel call answered (hookJump)", "native-style return (pc at the entry)", "continuation (runOn)", "recompiled variant on the worker",
    "table function on the worker", "hookJump fn null", "hookJump fn given", "hookJump into the isys walk", "kickHost taken", "kickHost refused (busy)", "kickAs (direct) taken",
    "kickAs (direct) refused", "accessor GetCharacterClass", "accessor GetLayoutClass", "accessor GetAnimationClass", "accessor GetScriptClass",
    "accessor GetGeometryPointerObject", "accessor GeometryPointerPosition (read)", "accessor GeometryPointerPosition (no read)",
    "accessor GeometryPointerQuaternion (read)", "accessor GeometryPointerQuaternion (no read)", "accessor with no job", "access join", "held mark",
    "held character kept", "few-character frame kept", "net114 pause kept", "net114 paused frames", "anime due kept", "gate join", "gate let go (any kind)",
    "gate kept (near)", "gate kept (of the batch)", "gate kept (no position)", "gate anime quiet let go", "flush inside a let-go gate", "postDone skip",
    "Postprocess on the game thread", "delta full copy", "delta sync chunks", "delta appended items", "cur109 swaps", "spr111 violations", "R taken from the job",
    "R conflicts", "anime globals put back", "obj109 violations", "open queue served", "open queue waits", "[char104] reports", "[worker91] reports",
    "cases SOTC_CHAR104 on", "cases SOTC_CHAR104 off", "loader gate", "beforeMove", "SOTC_WORKER91=0 cases",
    "spr111 batches (2+) the game changed the scratchpad in", "spr111 batches (2+) whose jobs touched it",
    "harness: objects a let-go gate called", "harness: the worker visits / enters a let-go object after"};
static uint64_t g_cov[cCount] = {};
static std::mutex g_letGoM;
static std::vector<uint32_t> g_letGoObjs; // (the harness's own view of obj109's let-go objects, this side's run)
static inline void cov(int k, uint64_t n = 1) { if (g_isNew) g_cov[k] += n; }
static HFn g_gbody = nullptr, g_gbodyR = nullptr;
'''

SIDE_STUBS = r'''
static std::atomic<int> h_wState{0};
static std::atomic<std::mutex *> h_wMutex{nullptr};
static std::function<bool()> *h_wPred = nullptr;
struct HCv
{
    std::condition_variable cv;
    void notify_one() { cv.notify_one(); }
    void notify_all() { cv.notify_all(); }
    template <class P>
    void wait(std::unique_lock<std::mutex> &l, P p)
    {
        if (std::this_thread::get_id() == g_mainId)
        {
            cv.wait(l, p);
            return;
        }
        while (!p())
        {
            std::function<bool()> f = [&p] { return p(); };
            h_wPred = &f;
            h_wMutex.store(l.mutex());
            h_wState.store(1, std::memory_order_release);
            cv.wait(l);
            h_wState.store(0, std::memory_order_release);
            h_wPred = nullptr;
        }
    }
};
static FILE *h_err = nullptr;
namespace ps2_worker
{
    struct Hooks
    {
        bool (*call)(PS2Runtime *shell, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t returnPc) = nullptr;
        void (*jump)(PS2Runtime *shell, uint8_t *rdram, R5900Context *ctx, PS2Runtime::RecompiledFunction fn, uint32_t target) = nullptr;
        void (*fault)(PS2Runtime *shell, uint8_t *rdram, R5900Context *ctx, const char *what) = nullptr;
    };
    PS2Runtime *g_shell = nullptr;
    PS2Runtime *g_real = nullptr;
    Hooks g_hooks;
    uint64_t g_sprTouch = 0;
    inline bool isShell(const PS2Runtime *runtime) noexcept { return runtime == g_shell; }
}
namespace decomp_collision
{
    uint64_t g_guestRuns = 0, g_guestRunsW = 0;
}
namespace sotc_decomp
{
    uint64_t g_gameFrame = 0;
    void (*g_beforeGuestMove)() = nullptr;
    inline uint32_t codeWord(const uint8_t *rdram, uint32_t at) { uint32_t v; std::memcpy(&v, rdram + (at & 0x01FFFFFFu), 4); return v; }
    inline uint32_t jalTarget(const uint8_t *rdram, uint32_t at) { return (codeWord(rdram, at) & 0x03FFFFFFu) << 2; }
    PS2Runtime::RecompiledFunction recompiled(uint32_t address);
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        if (ps2_worker::isShell(runtime))
        {
            ps2_worker::g_hooks.call(runtime, rdram, ctx, target, ra);
            return;
        }
        HFn fn = runtime->lookupFunction(target);
        if (!fn)
            hfail("no function (game)", target);
        const uint32_t serial = runtime->m_guestJumpSerial;
        fn(rdram, ctx, runtime);
        if (ctx->pc == target && serial == runtime->m_guestJumpSerial)
            ctx->pc = ra;
        for (int guard = 0; !(ctx->pc == ra && GPR_U32(ctx, 29) == sp); ++guard)
        {
            if (guard > 64)
                hfail("runaway (game)", ctx->pc);
            const uint32_t pc = ctx->pc;
            HFn f = runtime->lookupFunction(pc);
            if (!f)
                hfail("no function (game, on)", pc);
            f(rdram, ctx, runtime);
        }
    }
}
'''

SIDE_TAIL = r'''
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction recompiled(uint32_t address)
    {
        // (a recompiled form of each guest function but the generic block at 0x011000xx)
        if ((address & 0xFFFFFF00u) == 0x01100000u)
            return nullptr;
        return g_gbodyR;
    }
}
namespace sotc_worker
{
    bool h_started() { return g_started && !g_failed; }
    void h_probe(std::vector<uint64_t> &v)
    {
        // (the park statistics left out (g_parks in probe()): whether a job parks once more races the join's hook (it wakes a
        // worker waiting in char104's open queue before the join takes g_mutex and sets g_exclusive); the old text races the same
        // way (--self))
        v.push_back(g_jobs); v.push_back(g_refused); v.push_back(g_parks); v.push_back(g_joinWaits); v.push_back(g_keptCalls);
        for (int s = 0; s < kSiteCount; ++s) v.push_back(g_siteJoins[s]);
        v.push_back(g_snapAnswered); v.push_back(g_snapMissed); v.push_back(g_snapLinkCount); v.push_back(g_snapResidual);
        v.push_back(g_kickSerial); v.push_back(g_spMin); v.push_back(g_exclHeap.size()); v.push_back(0u /* g_parkCauses.size() */);
        v.push_back(0u /* g_parkSites.size() */); v.push_back(static_cast<uint64_t>(g_phase)); v.push_back(0u /* g_jobParked */); v.push_back(g_busy.load());
        v.push_back(g_snapGroups.size()); v.push_back(g_snapLinks.size()); v.push_back(g_snapVirt.size()); v.push_back(g_kept.size());
        v.push_back(g_jobUs); v.push_back(0u /* g_parkAtUs */); v.push_back(g_startLatUs); v.push_back(g_latN); v.push_back(g_joinWaitUs);
        uint64_t ex = 0;
        for (const auto &[k, c] : g_exclHeap) ex += c;
        v.push_back(ex);
    }
}
namespace char104
{
    int h_letGo() { return g_letGo; }
    void h_probe(std::vector<uint64_t> &v)
    {
        v.push_back(g_jobs); v.push_back(g_batches); for (uint64_t x : g_siteJoin) v.push_back(x);
        v.push_back(g_eligibleNow); v.push_back(g_eligibleLast); v.push_back(g_fewKept); v.push_back(g_netKept); v.push_back(g_heldKept);
        v.push_back(g_heldMarks); v.push_back(g_animeHeld); v.push_back(g_appendRefused); v.push_back(g_deltaRefused); v.push_back(g_deltaItems);
        v.push_back(g_deltaChunks); v.push_back(g_deltaFull); v.push_back(g_deltaSync);
        uint64_t gs = 0, gj = 0;
        for (int i = 0; i < kGateCount; ++i) gs += g_gateSkips[i], gj += g_gateJoins[i];
        v.push_back(gs); v.push_back(gj);
        v.push_back(g_objNear); v.push_back(g_objBatch); v.push_back(g_objNoPos); v.push_back(g_animeGameQuiet); v.push_back(g_animeFixes);
        v.push_back(g_openWaits); v.push_back(g_openServed); v.push_back(g_curSwaps); v.push_back(g_violVisit); v.push_back(g_violEnter);
        v.push_back(g_rConflict); v.push_back(g_rTaken); v.push_back(g_sprViolations); v.push_back(g_sprChanged); v.push_back(g_sprTouched);
        v.push_back(g_postSkip); v.push_back(static_cast<uint64_t>(g_qN)); v.push_back(g_batch); v.push_back(g_held.size());
        v.push_back(static_cast<uint64_t>(g_snapWantedN)); v.push_back(g_netPauseUntil); v.push_back(0u /* g_parkedBatches: the park race */);
        v.push_back(static_cast<uint64_t>(g_mode)); v.push_back(g_netPausedFrames); v.push_back(g_netWins); v.push_back(g_netWinsLow);
        v.push_back(g_argBatch); v.push_back(g_argOther); v.push_back(g_argGates); v.push_back(g_animeWorkerQuiet.load()); v.push_back(g_animeLoud.load());
        v.push_back(g_waitUs); v.push_back(g_workerUs); v.push_back(g_batchUs); v.push_back(0u /* g_parUs: the park race */); v.push_back(g_gameBesideUs);
        v.push_back(g_ovBefore); v.push_back(g_ovRun); v.push_back(g_ovItems); v.push_back(g_ovGainless); v.push_back(g_netBefore); v.push_back(g_netOwn);
        v.push_back(g_kickPathUs); v.push_back(g_mergeUs); v.push_back(g_snapUs); v.push_back(g_wakeN); v.push_back(g_wakeUs);
        v.push_back(g_spr111); v.push_back(g_rollValid); v.push_back(g_depthMax); v.push_back(g_frames104);
        for (int k = 0; k < g_snapWantedN; ++k) v.push_back(g_snapWanted[k]);
        for (int k = 0; k < static_cast<int>(g_held.size()); ++k) v.push_back(g_held.obj[k]), v.push_back(g_held.frame[k]);
    }
}
void h_settle()
{
    if (!sotc_worker::h_started())
        return;
    for (long spin = 0;; ++spin)
    {
        if (h_wState.load(std::memory_order_acquire) == 1)
        {
            std::mutex *m = h_wMutex.load();
            std::unique_lock<std::mutex> l(*m);
            if (h_wState.load() == 1 && h_wMutex.load() == m && h_wPred && !(*h_wPred)())
                return;
        }
        std::this_thread::yield();
    }
}
SideApi h_api;
void h_bind()
{
    h_api.callGuest = sotc_decomp::callGuest;
    h_api.jump = [](PS2Runtime *s, uint8_t *r, R5900Context *c, HFn f, uint32_t t) { ps2_worker::g_hooks.jump(s, r, c, f, t); };
    h_api.isShell = [](PS2Runtime *rt) { return ps2_worker::isShell(rt); };
    h_api.onWorker = sotc_worker::onWorker;
    h_api.exclusiveNow = sotc_worker::exclusiveNow;
    h_api.sprTouch = &ps2_worker::g_sprTouch;
    h_api.letGo = char104::h_letGo;
    h_api.busy = sotc_worker::busy;
    g_api = &h_api;
}
'''

MAIN = r'''
// ---------------------------------------------------------------------------------------------------------------------
// The world's addresses.
constexpr uint32_t kChar0 = 0x00800000u, kOther0 = 0x00810000u, kCls0 = 0x00900000u, kGroups = 0x00A00000u, kInfo0 = 0x00A10000u,
                   kEntries = 0x00A20000u, kOwners = 0x00A30000u, kDescs = 0x00A40000u, kPtrs = 0x00A50000u, kResults = 0x00B00000u,
                   kRandWord = 0x00B20000u, kHostOut = 0x00B30000u, kSubStacks = 0x01300000u, kGameSpOff = 0x01400000u;
constexpr uint32_t kCore = 0x01465650u, kRunning = 0x001E1550u, kEmptyOwnerAt = 0x001E0ED4u, kWorkStackTop = 0x011F7140u, kGetters = 0x01194130u;
constexpr uint32_t kExecGeo = 0x010BF8F0u, kPost = 0x010C0BE0u, kGetLayout = 0x010F1A20u, kAreaExistF = 0x01365450u, kAnime = 0x01169020u;
constexpr uint32_t kForFirstF = 0x001C7110u, kForNextF = 0x001C76D0u, kForExitF = 0x001C77B8u;
constexpr uint32_t kAccs[7] = {0x010C0A70u, 0x010F1A20u, 0x010BA7A8u, 0x01102438u, 0x011329C0u, 0x01131D80u, 0x01132098u};
// The gates the events call (char104's kGate list, a few of each kind).
constexpr uint32_t kGates[] = {0x010BF8F0u, 0x010C0BE0u, 0x011370E8u, 0x001BE7C8u, 0x0116AD18u, 0x001AFFD8u, 0x01082DB0u, 0x001C7488u, 0x001C6550u,
                               0x010C2C20u, 0x010F22B8u, 0x0112A250u, 0x010F1D60u, 0x01124410u, 0x01147798u, 0x011583E8u, 0x001CAA10u, 0x01169020u,
                               0x01169800u};
constexpr int kNGates = sizeof(kGates) / sizeof(kGates[0]);
// The ops of a character's ExecCharaGeometry script (a byte each, % kOps).
constexpr uint32_t kOpTarget[] = {0x010BA7A8u, 0x010C0A70u, 0x001AFFD8u, 0x00107020u, 0x0012821Cu, 0x01169020u, 0x011697E8u, kForFirstF,
                                  0x010F1D60u, 0x010F1A20u, 0x0112A250u, 0x001BE7C8u, 0x0116AD18u, 0x010C6238u, 0x01133548u, 0x010BB258u,
                                  0x01100BD8u, 0x010B1D60u, 0u,          0x001C6550u, 0x01082DB0u, 0x010AAD48u, 0x01131D80u, 0x011329C0u,
                                  kForFirstF, 0x00107000u, 0x01100040u, 0x01147798u};
constexpr int kOps = sizeof(kOpTarget) / sizeof(kOpTarget[0]);
static std::vector<uint32_t> catalog()
{
    std::vector<uint32_t> v = {kExecGeo, kPost, kGetLayout, kAreaExistF, kAnime, kForFirstF, kForNextF, kForExitF, 0x01133600u /*continuation*/,
                               0x010C4220u /*tail target*/, 0x001004B8u, 0x00100278u, 0x001B4C20u /*loader*/, 0x001B00F0u, 0x00106ED0u};
    for (uint32_t a : kAccs) v.push_back(a);
    for (uint32_t a : kGates) v.push_back(a);
    for (uint32_t a : kOpTarget) if (a) v.push_back(a);
    std::sort(v.begin(), v.end());
    v.erase(std::unique(v.begin(), v.end()), v.end());
    return v;
}

static inline uint8_t &rb(uint8_t *r, uint32_t a) { return r[a & PS2_RAM_MASK]; }
static inline uint8_t rb(const uint8_t *r, uint32_t a) { return r[a & PS2_RAM_MASK]; }
static inline uint32_t rd32(const uint8_t *r, uint32_t a) { uint32_t v; std::memcpy(&v, r + (a & PS2_RAM_MASK), 4); return v; }
static inline void wr32(uint8_t *r, uint32_t a, uint32_t v) { std::memcpy(r + (a & PS2_RAM_MASK), &v, 4); }
static inline uint16_t rd16(const uint8_t *r, uint32_t a) { uint16_t v; std::memcpy(&v, r + (a & PS2_RAM_MASK), 2); return v; }
static inline float rdf(const uint8_t *r, uint32_t a) { float v; std::memcpy(&v, r + (a & PS2_RAM_MASK), 4); return v; }
static inline void wrf(uint8_t *r, uint32_t a, float v) { std::memcpy(r + (a & PS2_RAM_MASK), &v, 4); }
static inline uint32_t mix(uint32_t a, uint32_t b) { uint32_t h = a * 0x9E3779B1u ^ (b + 0x7F4A7C15u + (a << 6) + (a >> 2)); return h ^ (h >> 15); }
static inline uint32_t fbits(float f) { uint32_t v; std::memcpy(&v, &f, 4); return v; }

// ---- the guest functions (one body: its identity is ctx->pc) ----------------------------------------------------------
static int g_nChars = 0;
static void gcall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ret)
{
    g_api->callGuest(rdram, ctx, rt, target, ret, GPR_U32(ctx, 29));
}
static void walkGroup(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t group, int stopAt, uint32_t ret, bool asJump)
{
    SET_GPR_U32(ctx, 4, group);
    if (asJump && g_api->isShell(rt))
    {
        // a tail jump into ForFirst (ra the caller's return)
        const uint32_t ra0 = GPR_U32(ctx, 31);
        SET_GPR_U32(ctx, 31, ret);
        g_api->jump(rt, rdram, ctx, nullptr, kForFirstF);
        if (ctx->pc != ret)
            hfail("jump walk", ctx->pc);
        SET_GPR_U32(ctx, 31, ra0);
        cov(cJumpSnapW);
    }
    else
        gcall(rdram, ctx, rt, kForFirstF, ret);
    uint32_t link = GPR_U32(ctx, 2), last = 0;
    for (int n = 0; link != 0u && n < 40; ++n)
    {
        last = rd32(rdram, link); // its object
        wr32(rdram, kResults + 0x8000u + (n & 63) * 4u, mix(link, last));
        if (n == stopAt)
        {
            SET_GPR_U32(ctx, 4, last);
            gcall(rdram, ctx, rt, kForExitF, ret + 8u);
            return;
        }
        SET_GPR_U32(ctx, 4, link);
        gcall(rdram, ctx, rt, kForNextF, ret + 16u);
        link = GPR_U32(ctx, 2);
    }
}
static bool liveLink(const uint8_t *rdram, uint32_t link)
{
    if (rb(rdram, link + 0xC) != 0u)
        return false;
    const uint32_t o = rd32(rdram, link);
    return o != 0u && (rd32(rdram, o + 8u) & 0x10000u) == 0u;
}
static void gbodyImpl(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, bool recomp)
{
    const uint32_t me = ctx->pc, ra = GPR_U32(ctx, 31), sp = GPR_U32(ctx, 29), a0 = GPR_U32(ctx, 4), a1 = GPR_U32(ctx, 5);
    const bool onW = g_api->onWorker(), excl = onW && g_api->exclusiveNow();
    t_clock += 2u + ((me >> 2) & 7u);
    if (onW)
    {
        wtr(me, (uint64_t)a0 << 32 | a1, (uint64_t)sp << 32 | (excl ? 2u : 0u) | (recomp ? 1u : 0u) | (t_clock << 2));
        cov(excl ? cExclusiveCall : cAdmitBeside);
        if (me == 0x010F1A20u)
            cov(cSpyVisit);
        else if (me == 0x0112A250u)
            cov(cSpyEnter);
        else if (me == 0x01169020u)
            cov(cSpyAnime);
        cov(recomp ? cRecompW : cTableFnW);
        if (me == 0x010F1A20u || me == 0x0112A250u)
        {
            const uint32_t o = me == 0x0112A250u ? a1 : a0;
            std::lock_guard<std::mutex> l(g_letGoM);
            if (std::find(g_letGoObjs.begin(), g_letGoObjs.end(), o) != g_letGoObjs.end())
                cov(cHViolation);
        }
    }
    else
    {
        gtr(0xC000000000ull | me, (uint64_t)a0 << 32 | a1, sp);
        // (the game thread inside a let-go FlushCollisionWork, the worker busy: its gate let the inner flush go too)
        if ((me == 0x01124410u || me == 0x01147798u) && g_api->letGo() > 0 && g_api->busy())
            cov(cGateLetGoInner);
        if ((me == 0x010F1D60u || me == 0x010F22B8u) && g_api->letGo() > 0)
        {
            std::lock_guard<std::mutex> l(g_letGoM);
            g_letGoObjs.push_back(me == 0x010F1D60u ? a0 : a0 - 0x20u);
            cov(cHLetGoObj);
        }
    }
    bool nativeStyle = false;
    // its frame below sp
    wr32(rdram, sp - 0x8u, ra);
    wr32(rdram, sp - 0xCu, mix(me, a0));
    uint32_t v0 = mix(mix(me, a0), a1);
    if (a0 > 0x00100000u && a0 < 0x01FFFF00u)
        v0 = mix(v0, rd32(rdram, a0));
    switch (me)
    {
    case kExecGeo:
    {
        const uint32_t obj = a0, point = a1;
        SET_GPR_U32(ctx, 29, sp - 0x40u);
        wr32(rdram, sp - 0x10u, obj);
        for (int i = 0; i < 8; ++i)
        {
            const uint8_t b = rb(rdram, obj + 0x10u + i);
            if (b == 0xFFu)
                break;
            const int op = b % kOps;
            const uint8_t arg = rb(rdram, obj + 0x18u + i);
            const uint32_t ret = kExecGeo + 0x100u + i * 0x20u, other = (arg & 1) ? kChar0 + (arg % 14u) * 0x400u : kOther0 + (arg % 8u) * 0x400u;
            const uint32_t cur = GPR_U32(ctx, 29);
            switch (op)
            {
            case 5: // the anime tables of this character (a0 the info, a1 the object, f12 the time)
                SET_GPR_U32(ctx, 4, kInfo0 + ((obj - kChar0) / 0x400u) * 0x20u);
                SET_GPR_U32(ctx, 5, obj);
                ctx->f[12] = rdf(rdram, obj + 0x30u);
                gcall(rdram, ctx, rt, kAnime, ret);
                break;
            case 7:
            case 24:
                walkGroup(rdram, ctx, rt, kGroups + (arg & 3u) * 0x10u, (arg >> 2) & 7, ret, op == 24);
                break;
            case 13: // tail jumper
            case 14: // continuation
            case 15: // native-style
            default:
                if (kOpTarget[op] == 0u)
                {
                    // a local's address kept in the frame (a pointer into the stack: relocate at the join)
                    wr32(rdram, cur - 0x24u, cur - 0x30u);
                    wr32(rdram, cur - 0x30u, mix(obj, i));
                    break;
                }
                SET_GPR_U32(ctx, 4, op == 2 || op == 20 ? 0x40u + arg : op == 3 || op == 25 ? (arg & 7u) : op == 8 || op == 9 ? other : obj);
                SET_GPR_U32(ctx, 5, op == 10 ? other : op == 22 || op == 23 ? kPtrs + (arg % 14u) * 0x10u : point);
                if (onW && op == 3)
                    cov(cKernelW);
                if (op == 25 && g_api->isShell(rt))
                {
                    cov(cKernelJumpW);
                    // a tail jump to the kernel (answered there in the exclusive part)
                    const uint32_t ra0 = GPR_U32(ctx, 31);
                    SET_GPR_U32(ctx, 31, ret);
                    g_api->jump(rt, rdram, ctx, rt->guestFunctionAt(kOpTarget[op]), kOpTarget[op]);
                    SET_GPR_U32(ctx, 31, ra0);
                    ctx->pc = ret;
                    break;
                }
                gcall(rdram, ctx, rt, kOpTarget[op], ret);
                break;
            }
            v0 = mix(v0, GPR_U32(ctx, 2));
            SET_GPR_U32(ctx, 29, cur);
        }
        SET_GPR_U32(ctx, 29, sp);
        wr32(rdram, obj + 0x200u, v0); // the geometry's result
        wr32(rdram, kResults + ((obj >> 4) & 0xFFFu) * 4u, v0);
        break;
    }
    case kPost:
        for (uint32_t k = 0; k < 8; ++k)
            wr32(rdram, sp - 0x20u - 4u * k, mix(rd32(rdram, a0 + 0x200u), k));
        wr32(rdram, a0 + 0x204u, mix(v0, 7));
        break;
    case kGetLayout:
        v0 = a0 + 0x20u;
        break;
    case 0x010F1D60u: // FlushCollisionWork: its work struct's flush inside it (the gate let go goes on into it)
        SET_GPR_U32(ctx, 29, sp - 0x20u);
        SET_GPR_U32(ctx, 4, a0 + 0x40u);
        gcall(rdram, ctx, rt, (a0 & 0x10u) ? 0x01147798u : 0x01124410u, me + 0x40u);
        SET_GPR_U32(ctx, 29, sp);
        v0 = mix(v0, GPR_U32(ctx, 2));
        break;
    case 0x011329C0u: // GetGeometryPointerObject: the pointer's object
        v0 = (a0 > 0x00100000u && a0 < 0x01FFFF00u) ? rd32(rdram, a0) : 0u;
        break;
    case kAreaExistF:
        v0 = (a0 * 2654435761u) >> 31;
        break;
    case kForFirstF:
    {
        uint32_t link = isys_core::linkAt(rd16(rdram, a0));
        for (; link && !liveLink(rdram, link); link = isys_core::linkAt(rd16(rdram, link + 0xE)))
            ;
        if (link)
            rb(rdram, rd32(rdram, link) + 9u) += 1u;
        v0 = link;
        break;
    }
    case kForNextF:
    {
        uint32_t link = isys_core::linkAt(rd16(rdram, a0 + 0xE));
        for (; link && !liveLink(rdram, link); link = isys_core::linkAt(rd16(rdram, link + 0xE)))
            ;
        if (link)
        {
            rb(rdram, rd32(rdram, a0) + 9u) -= 1u;
            rb(rdram, rd32(rdram, link) + 9u) += 1u;
        }
        v0 = link;
        break;
    }
    case kForExitF:
        v0 = rb(rdram, a0 + 9u) + 0xFFu;
        rb(rdram, a0 + 9u) -= 1u;
        break;
    case kAnime:
    {
        const uint32_t info = a0;
        const float t = ctx->f[12];
        wr32(rdram, 0x0118FE88u, a1);
        wr32(rdram, 0x0118FE8Cu, a1 + 0x100u);
        wr32(rdram, 0x0118FE94u, a1);
        for (uint32_t k = 0; k < 0x30u; k += 4u)
            wr32(rdram, 0x0122B860u + k, rd32(rdram, a1 + 0x20u + k));
        for (uint32_t l = 0; l < 2; ++l)
        {
            const uint32_t list = info + l * 8u;
            if (!rd32(rdram, list))
                continue;
            for (int guard = 0; guard < 4; ++guard)
            {
                const uint32_t entry = rd32(rdram, list + 4u);
                if (!entry)
                    break;
                const uint32_t handle = rd32(rdram, entry + 4u), back = handle & 0x3FFFFu;
                const uint32_t owner = back ? rd32(rdram, entry + 4u - back) : 0u;
                if (!owner || owner == rd32(rdram, kEmptyOwnerAt))
                {
                    wr32(rdram, list + 4u, 0u);
                    break;
                }
                const uint32_t at = rd32(rdram, owner + 0x10u) + ((handle >> 18) & 0xFFFu) * rd32(rdram, rd32(rdram, owner + 8u) + 0xCu);
                if (!at)
                {
                    wr32(rdram, list + 4u, 0u);
                    break;
                }
                if (t < rdf(rdram, entry))
                    break;
                // the event: its record, a draw of rand, the next entry
                wr32(rdram, kResults + 0xC000u + (info & 0xFFFu), mix(at, fbits(t)));
                wr32(rdram, kRandWord, mix(rd32(rdram, kRandWord), at));
                const uint32_t next = entry + 0x40u;
                wr32(rdram, list + 4u, (next & 0x1FFu) < 0x100u ? next : 0u);
            }
        }
        break;
    }
    case 0x001BE7C8u: // iosGetRandom: VU0's R
    {
        uint32x4_t r = vreinterpretq_u32_f32(ctx->vu0_r);
        r = vaddq_u32(vmulq_u32(r, vdupq_n_u32(1664525u)), vdupq_n_u32(1013904223u));
        ctx->vu0_r = vreinterpretq_f32_u32(r);
        v0 = vgetq_lane_u32(r, 0);
        break;
    }
    case 0x0116AD18u: // rand
        v0 = mix(rd32(rdram, kRandWord), 1u);
        wr32(rdram, kRandWord, v0);
        break;
    case 0x010C6238u: // a tail jump to 0x010C4220
        wr32(rdram, kResults + 0x9000u + (a0 & 0xFFCu), v0);
        SET_GPR_U32(ctx, 2, v0);
        if (g_api->isShell(rt))
        {
            const bool withFn = (a0 >> 4) & 1u;
            cov(withFn ? cJumpFnW : cJumpNullW);
            g_api->jump(rt, rdram, ctx, withFn ? rt->guestFunctionAt(0x010C4220u) : nullptr, 0x010C4220u);
        }
        else
        {
            ctx->pc = 0x010C4220u;
            ++rt->m_guestJumpSerial;
            rt->guestFunctionAt(0x010C4220u)(rdram, ctx, rt);
        }
        return; // (the jumped-to function returned to ra)
    case 0x01133548u: // a jump to a continuation label (pc left there; runOn / finishGuestCall go on)
        SET_GPR_U32(ctx, 2, v0);
        ctx->pc = 0x01133600u;
        if (onW)
            cov(cContinuationW);
        return;
    case 0x010BB258u: // native-style: returns with pc at its entry
        nativeStyle = true;
        if (onW)
            cov(cNativeStyleW);
        break;
    case 0x01100BD8u: // the scratchpad
    {
        uint8_t *spr = rt->memory().getScratchpad();
        const uint32_t at = (a0 * 16u) & (PS2_SCRATCHPAD_SIZE - 16u);
        for (int k = 0; k < 16; ++k)
            spr[at + k] = static_cast<uint8_t>(spr[at + k] + v0 + k);
        v0 = mix(v0, spr[at]);
        if (onW)
            ++*g_api->sprTouch;
        break;
    }
    case 0x010B1D60u: // VU0 data
    {
        uint8_t *vu = rt->memory().getVU0Data();
        const uint32_t at = (a0 * 16u) & (PS2_VU0_DATA_SIZE - 16u);
        wr32(vu, 0, 0); // (no-op: keeps the helper's form)
        for (int k = 0; k < 16; ++k)
            vu[at + k] ^= static_cast<uint8_t>(v0 >> (k & 7));
        break;
    }
    case 0x00106ED0u: // GetThreadId (the game thread's own)
        v0 = 1u;
        break;
    default:
        if (me >= 0x00100000u && me < 0x00120000u)
            v0 = a0; // the semaphores (the game thread's)
        break;
    }
    // the generic block's result
    wr32(rdram, kResults + 0x4000u + ((me * 31u + a0 * 7u) & 0x3FFCu), v0);
    SET_GPR_U32(ctx, 2, v0);
    if (!nativeStyle)
        ctx->pc = ra;
}
static void gbody(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { gbodyImpl(rdram, ctx, rt, false); }
static void gbodyR(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt) { gbodyImpl(rdram, ctx, rt, true); }

// ---- the world and the events -------------------------------------------------------------------------------------------
struct World
{
    std::vector<std::pair<uint32_t, std::vector<uint8_t>>> writes;
    std::vector<uint8_t> spr, vu0;
    R5900Context ctx;
    int nChars = 0;
    std::vector<std::pair<std::string, std::string>> env;
};
enum EvKind { eKick, eAcc, eGate, ePost, eGroupEnd, eFrame, eFrames, eRam, eR, eHost, eKickAs, eJoin, eMove, eLoader, eAb, eRevoke, eKinds };
struct Ev { int kind; uint32_t a, b, c, d; float f; };
static std::mt19937_64 g_rng;
static inline uint32_t rnd(uint32_t n) { return n ? static_cast<uint32_t>(g_rng() % n) : 0u; }
static inline float rndf(float lo, float hi) { return lo + (hi - lo) * static_cast<float>(g_rng() % 1000000u) / 1000000.0f; }

static void put32(World &w, uint32_t a, uint32_t v) { std::vector<uint8_t> b(4); std::memcpy(b.data(), &v, 4); w.writes.push_back({a, b}); }
static void putf(World &w, uint32_t a, float v) { uint32_t x; std::memcpy(&x, &v, 4); put32(w, a, x); }
static void put8(World &w, uint32_t a, uint8_t v) { w.writes.push_back({a, {v}}); }
static void put16(World &w, uint32_t a, uint16_t v) { std::vector<uint8_t> b(2); std::memcpy(b.data(), &v, 2); w.writes.push_back({a, b}); }

static uint32_t charObj(int i) { return kChar0 + static_cast<uint32_t>(i) * 0x400u; }
static uint32_t otherObj(int j) { return kOther0 + static_cast<uint32_t>(j) * 0x400u; }
static uint32_t clsOf(int i) { return kCls0 + static_cast<uint32_t>(i) * 0x600u; }

static void makeObject(World &w, uint32_t o, bool ch)
{
    const uint32_t type = rnd(10) < 8 ? 9u + rnd(14) : rnd(40);
    const uint32_t flags = type | (rnd(3) << 9 << 0) | (rnd(20) == 0 ? 0x10000u : 0u);
    put32(w, o + 8u, (flags & ~0xFF00u) | (rnd(3) << 8));
    const float r = rnd(4) == 0 ? rndf(0, 14) : rndf(0, 90);
    const float ang = rndf(0, 6.28f);
    putf(w, o + 0x170u, r * std::cos(ang));
    putf(w, o + 0x174u, rndf(-5, 5));
    putf(w, o + 0x178u, r * std::sin(ang));
    for (uint32_t L : {0x20u, 0x90u})
    {
        put32(w, o + L + 0x134u, rnd(6));
        for (uint32_t k = 0; k < 3; ++k)
            putf(w, o + L + 0x150u + 4u * k, rnd(30) == 0 ? NAN : rndf(-90, 90));
    }
    for (uint32_t i = 0; i < 8; ++i)
    {
        put8(w, o + 0x10u + i, rnd(9) == 0 ? 0xFFu : static_cast<uint8_t>(rnd(256)));
        put8(w, o + 0x18u + i, static_cast<uint8_t>(rnd(256)));
    }
    putf(w, o + 0x30u, rndf(0, 20));
    put32(w, o + 0x200u, static_cast<uint32_t>(g_rng()));
    (void)ch;
}
static World makeWorld(std::vector<Ev> &evs)
{
    World w;
    w.nChars = 3 + static_cast<int>(rnd(12));
    for (int i = 0; i < w.nChars; ++i)
        makeObject(w, charObj(i), true);
    for (int j = 0; j < 8; ++j)
        makeObject(w, otherObj(j), false);
    // the isys links: 1..60 (objects among all), 4 groups chained through groupNext
    std::vector<uint32_t> objs;
    for (int i = 0; i < w.nChars; ++i) objs.push_back(charObj(i));
    for (int j = 0; j < 8; ++j) objs.push_back(otherObj(j));
    for (uint32_t l = 1; l <= 60; ++l)
    {
        const uint32_t at = isys_core::kTable + l * 0x18u;
        put32(w, at, rnd(25) == 0 ? 0u : objs[rnd(static_cast<uint32_t>(objs.size()))]);
        put8(w, at + 0xCu, rnd(12) == 0 ? 1u : 0u);
    }
    uint32_t nextLink = 1;
    for (uint32_t g = 0; g < 4; ++g)
    {
        const uint32_t n = rnd(7);
        const uint32_t first = n ? nextLink : 0u;
        for (uint32_t k = 0; k < n; ++k, ++nextLink)
            put16(w, isys_core::kTable + nextLink * 0x18u + 0xEu, static_cast<uint16_t>(k + 1 < n ? nextLink + 1 : 0u));
        put16(w, kGroups + g * 0x10u, static_cast<uint16_t>(first));
    }
    // the player (a link to one of the characters or another object), the active colossus
    const uint32_t playerLink = 50u + rnd(8);
    const uint32_t player = rnd(6) == 0 ? charObj(static_cast<int>(rnd(static_cast<uint32_t>(w.nChars)))) : otherObj(0);
    put32(w, isys_core::kTable + playerLink * 0x18u, player);
    put32(w, kCore + 0x2B0u, rnd(20) == 0 ? 0u : (0x30000u | playerLink));
    putf(w, otherObj(0) + 0x170u, rndf(-3, 3));
    putf(w, otherObj(0) + 0x178u, rndf(-3, 3));
    put32(w, kCore + 0x484u, rnd(3) == 0 ? charObj(static_cast<int>(rnd(static_cast<uint32_t>(w.nChars)))) : 0u);
    put32(w, kRunning, charObj(static_cast<int>(rnd(static_cast<uint32_t>(w.nChars)))));
    // the anime tables: an info per character, 2 lists, entries 0x40 apart, owners
    put32(w, kEmptyOwnerAt, kOwners + 0xF00u);
    // (round NB54: the empty owner is a record with a desc and a base like the others: a test that took it for a live
    // owner would find an entry)
    put32(w, kOwners + 0xF08u, kDescs + 0x80u);
    put32(w, kDescs + 0x8Cu, 0x20u);
    put32(w, kOwners + 0xF10u, 0x00A60800u);
    for (uint32_t n = 0; n < 8; ++n)
    {
        const uint32_t ow = kOwners + n * 0x20u;
        put32(w, ow + 8u, kDescs + n * 0x10u);
        put32(w, kDescs + n * 0x10u + 0xCu, 0x10u + rnd(4) * 0x10u);
        put32(w, ow + 0x10u, rnd(6) == 0 ? 0u : 0x00A60000u + n * 0x100u);
    }
    for (int i = 0; i < w.nChars; ++i)
    {
        const uint32_t info = kInfo0 + static_cast<uint32_t>(i) * 0x20u;
        for (uint32_t l = 0; l < 2; ++l)
        {
            put32(w, info + l * 8u, rnd(3) == 0 ? 0u : 1u);
            const uint32_t base = kEntries + (static_cast<uint32_t>(i) * 2u + l) * 0x200u;
            put32(w, info + l * 8u + 4u, rnd(5) == 0 ? 0u : base);
            float t = rndf(0, 15);
            for (uint32_t m = 0; m < 4; ++m)
            {
                const uint32_t e = base + m * 0x40u;
                putf(w, e, t);
                t += rndf(0, 6);
                const uint32_t ownerSel = rnd(10);
                const uint32_t ownerWord = ownerSel == 0 ? 0u : ownerSel == 1 ? kOwners + 0xF00u : kOwners + rnd(8) * 0x20u;
                put32(w, e + 4u, (rnd(4) << 18) | (rnd(12) == 0 ? 0u : 0x20u));
                put32(w, e + 4u - 0x20u, ownerWord);
            }
        }
    }
    // the geometry pointers (+0: the object)
    for (uint32_t k = 0; k < 14; ++k)
        put32(w, kPtrs + k * 0x10u, rnd(5) == 0 ? 0u : (k < static_cast<uint32_t>(w.nChars) ? charObj(static_cast<int>(k)) : otherObj(static_cast<int>(k & 7))));
    // FlushCollisionWork's getters
    const uint32_t getters[] = {0x010F1D98u, 0x010F1DB0u, 0x010F1DC8u, 0x010F1DA0u, 0x010F1DD8u, 0x010F1E00u};
    for (uint32_t k = 0; k < 14; ++k)
        put32(w, kGetters + 4u * k, getters[rnd(6)]);
    // the jal words
    put32(w, 0x013CFC50u, 0x0C000000u | (kExecGeo >> 2));
    put32(w, 0x013CFC58u, 0x0C000000u | (kGetLayout >> 2));
    put32(w, 0x013CF3C4u, 0x0C000000u | (kPost >> 2));
    // the work stack: its top word (charaGeometry's frame - 0x20) and bytes
    const uint32_t frame = kSubStacks + 0x1000u + rnd(0x40) * 0x100u;
    put32(w, kWorkStackTop, frame - 0x20u);
    for (int k = 0; k < 64; ++k)
        put32(w, kWorkStackTop - 0x3000u + rnd(0x3000u / 4u) * 4u, static_cast<uint32_t>(g_rng()));
    for (int k = 0; k < 32; ++k)
        put32(w, kSubStacks + rnd(0x8000u / 4u) * 4u, static_cast<uint32_t>(g_rng()));
    put32(w, kRandWord, static_cast<uint32_t>(g_rng()));
    w.spr.assign(PS2_SCRATCHPAD_SIZE, 0);
    w.vu0.assign(PS2_VU0_DATA_SIZE, 0);
    for (int k = 0; k < 64; ++k)
        w.spr[rnd(PS2_SCRATCHPAD_SIZE)] = static_cast<uint8_t>(g_rng()), w.vu0[rnd(PS2_VU0_DATA_SIZE)] = static_cast<uint8_t>(g_rng());
    std::memset(&w.ctx, 0, sizeof(w.ctx));
    for (int r = 1; r < 32; ++r)
        w.ctx.r[r][0] = g_rng(), w.ctx.r[r][1] = g_rng();
    const uint32_t gsp = rnd(3) == 0 ? kGameSpOff : kWorkStackTop - 0x2000u + rnd(0x200u) * 0x10u;
    SET_GPR_U32(&w.ctx, 29, gsp);
    uint32_t rv[4] = {static_cast<uint32_t>(g_rng()), static_cast<uint32_t>(g_rng()), static_cast<uint32_t>(g_rng()), static_cast<uint32_t>(g_rng())};
    std::memcpy(&w.ctx.vu0_r, rv, 16);
    // the switches
    auto pick = [&](const char *n, std::initializer_list<const char *> vals) {
        const uint32_t k = rnd(static_cast<uint32_t>(vals.size()) + 1u);
        if (k < vals.size())
            w.env.push_back({n, *(vals.begin() + k)});
    };
    {
        const uint32_t m = rnd(10);
        if (m < 7) w.env.push_back({"SOTC_CHAR104", "1"});
        else if (m == 7) w.env.push_back({"SOTC_CHAR104", "0"});
    }
    pick("SOTC_NAT108", {"0", "1"});
    pick("SOTC_SNAP108", {"0", "1", "1"});
    pick("SOTC_ANIME109", {"0", "1"});
    pick("SOTC_OPEN109", {"0", "1"});
    pick("SOTC_OBJ109", {"0", "1"});
    pick("SOTC_OBJ109_R", {"5", "20", "200"});
    pick("SOTC_CUR109", {"0", "1"});
    pick("SOTC_HOLD111", {"0", "1"});
    pick("SOTC_HOLD111_FRAMES", {"0", "3", "60"});
    pick("SOTC_CHAR111_MIN", {"0", "0", "1", "3", "6"});
    pick("SOTC_DELTA111", {"0", "1"});
    pick("SOTC_SPR111", {"0", "1"});
    pick("SOTC_NET114", {"0", "1"});
    pick("SOTC_NET114_WIN", {"3", "20", "300"});
    pick("SOTC_NET114_US", {"0", "150", "100000"});
    pick("SOTC_CHAR104_NEAR", {"0", "12", "40"});
    if (rnd(40) == 0) w.env.push_back({"SOTC_WORKER91", "0"});
    // the events
    const int n = 150 + static_cast<int>(rnd(350));
    for (int k = 0; k < n; ++k)
    {
        // (the first event a charaGeometry: the old file's accessor wrappers read through a RAM base its first eligible
        // test sets; a geometry-pointer accessor under another job before that read a null base: see the report)
        const uint32_t r = rnd(100);
        Ev e{};
        e.a = static_cast<uint32_t>(g_rng());
        e.b = static_cast<uint32_t>(g_rng());
        e.c = static_cast<uint32_t>(g_rng());
        e.d = static_cast<uint32_t>(g_rng());
        e.f = rndf(0, 25);
        e.kind = k == 0 || r < 26 ? eKick : r < 38 ? eAcc : r < 52 ? eGate : r < 58 ? ePost : r < 64 ? eGroupEnd : r < 71 ? eFrame : r < 73 ? eFrames
               : r < 82 ? eRam : r < 84 ? eR : r < 87 ? eHost : r < 91 ? eKickAs : r < 93 ? eJoin : r < 94 ? eMove : r < 95 ? eLoader : r < 98 ? eAb : eRevoke;
        evs.push_back(e);
    }
    return w;
}

// ---- one side's run -------------------------------------------------------------------------------------------------------
struct Side
{
    void (*bind)();
    void (*settle)();
    void (*workerInstall)(PS2Runtime &);
    void (*charInstall)(PS2Runtime &);
    bool (*tryKick)(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t);
    bool (*postDone)(uint32_t);
    void (*groupEnd)();
    void (*charTick)(uint64_t);
    void (*workerTick)(uint64_t);
    bool (*kickHost)(uint8_t *, PS2Runtime *, void (*)(void *), void *);
    bool (*revokeHost)();
    bool (*kickAs)(uint8_t *, PS2Runtime *, const R5900Context &, void (*)(uint8_t *, R5900Context *, PS2Runtime *, void *), void *, bool (*)(uint32_t),
                   void (*)(void *), void (*)(void *));
    void (*join)(int);
    bool (*busy)();
    void (*setAb)(bool);
    void (*setAb108)(bool, bool, bool);
    void (*setAb109)(bool, bool, bool);
    void (*setAb111)(bool, bool);
    void (*setAb114)(bool, bool);
    void (*probeW)(std::vector<uint64_t> &);
    void (*probeC)(std::vector<uint64_t> &);
    uint64_t *gameFrame;
    void (**beforeMove)();
    uint64_t *guestRuns, *guestRunsW, *sprTouch;
    FILE **err;
    uint8_t *(*ownSpr)();
    uint8_t *(*ownVu0)();
    R5900Context *(*ownCtx)();
    int (*mode)();
};
struct Result
{
    std::vector<uint64_t> gtrace, wtrace;
    uint64_t ramHash = 0;
    std::string err;
    bool crashed = false;
};
static uint64_t hashBytes(const uint8_t *p, size_t n, uint64_t h = 1469598103934665603ull)
{
    for (size_t i = 0; i < n; ++i)
        h = (h ^ p[i]) * 1099511628211ull;
    return h;
}
static uint8_t *g_hostRam = nullptr;
static void hostFn(void *arg)
{
    // a host job (cw1_coll's kind): plain C++ over the RAM, no guest call
    const uint32_t seed = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg));
    t_clock += 5u + (seed & 15u);
    for (uint32_t k = 0; k < 8; ++k)
        wr32(g_hostRam, kHostOut + ((seed + k * 4u) & 0xFFCu), mix(seed, rd32(g_hostRam, kChar0 + 0x200u + k * 0x400u)));
    wtr(0xF0000000ull | (seed & 0xFFFFu), t_clock);
}
struct KickArg { uint32_t ops; uint32_t seed; };
static KickArg g_kickArg;
static void directJob(uint8_t *rdram, R5900Context *ctx, PS2Runtime *shell, void *arg)
{
    const KickArg *k = static_cast<const KickArg *>(arg);
    wtr(0xF1000000ull, k->ops, k->seed);
    const uint32_t sp = GPR_U32(ctx, 29);
    for (uint32_t i = 0; i < 4; ++i)
    {
        const uint32_t op = ((k->ops >> (i * 5)) & 31u) % kOps;
        if (!kOpTarget[op] || op == 5 || op == 7 || op == 24 || op == 25)
            continue;
        SET_GPR_U32(ctx, 4, k->seed + i);
        SET_GPR_U32(ctx, 5, kPtrs + (i % 14u) * 0x10u);
        g_api->callGuest(rdram, ctx, shell, kOpTarget[op], 0x01200000u + i * 8u, sp - 0x100u);
    }
}
static void benchJob(uint8_t *rdram, R5900Context *ctx, PS2Runtime *shell, void *arg)
{
    const KickArg *k = static_cast<const KickArg *>(arg);
    const uint32_t sp = GPR_U32(ctx, 29);
    for (uint32_t i = 0; i < k->ops; ++i)
    {
        SET_GPR_U32(ctx, 4, i);
        g_api->callGuest(rdram, ctx, shell, (i & 1u) ? 0x010BA7A8u : 0x01100BD8u, 0x01200000u, sp - 0x100u);
    }
}
static bool directAdmit(uint32_t target) { return ((target >> 3) & 3u) != 0u && !(target >= 0x001AF000u && target < 0x001CB800u) && target >= 0x00130000u; }
static void directSetup(void *arg) { wtr(0xF2000000ull, static_cast<KickArg *>(arg)->seed); }
static void directJoined(void *arg) { gtr(0xF3000000ull, static_cast<KickArg *>(arg)->seed); }

static std::string normalizeWaits(std::string s)
{
    static const std::regex w("joins waited [0-9]+ ");
    // (the park statistics: they race the join's hook, in the old text too; see h_probe)
    static const std::regex p1("parked in [0-9]+% \\(after [0-9.]+ ms\\)"), p2(" \\| parked at[^|\n]*"), p3(" \\| park sites \\(target/ra\\)[^|\n]*"),
        p4("parked batches [0-9]+"), p5("beside the game thread [0-9.]+ ms");
    s = std::regex_replace(s, p1, "parked in N");
    s = std::regex_replace(s, p3, " | park sites N");
    s = std::regex_replace(s, p2, " | parked at N");
    s = std::regex_replace(s, p4, "parked batches N");
    s = std::regex_replace(s, p5, "beside the game thread N");
    return std::regex_replace(s, w, "joins waited N ");
}
static std::string normalizeOld(std::string s)
{
    static const std::regex r1("[0-9]+ calls after the job, [0-9]+ prepared answers used, ");
    static const std::regex r3("; anime tables kept 0 \\(R drawn in 0\\); nat108");
    static const std::regex r3b(" snap108 ([01]) anime108 0\n");
    static const std::regex r4("; verify: characters 0, bytes off 0, copy off 0\n");
    static const std::regex r5("gain114 0 \\([^|]*\\| gainless [^|]*\\| open-queue");
    s = std::regex_replace(s, r1, "");
    size_t p;
    while ((p = s.find(" now 0 wake 0 group")) != std::string::npos)
        s.replace(p, 19, " group");
    s = std::regex_replace(s, r3, "; nat108");
    s = std::regex_replace(s, r3b, " snap108 $1\n");
    s = std::regex_replace(s, r4, "\n");
    s = std::regex_replace(s, r5, "open-queue");
    return s;
}

static void probe(const Side &S, R5900Context &ctx, const uint8_t *ram)
{
    std::vector<uint64_t> v;
    S.probeW(v);
    // (sotc_worker's g_joinWaits left out: a join of a worker waiting in char104's open queue races the worker's own end, woken
    // by the join hook, for g_mutex: either the job is done by then or not; nothing else depends on which: a statistic)
    v[3] = 0;
    v[2] = 0; // (round NB54: g_parks, the same race: h_probe)
    S.probeC(v);
    v.push_back(*S.guestRuns);
    v.push_back(*S.guestRunsW);
    v.push_back(*S.sprTouch);
    uint64_t h = hashBytes(reinterpret_cast<const uint8_t *>(ctx.r), sizeof(ctx.r));
    h = hashBytes(reinterpret_cast<const uint8_t *>(&ctx.vu0_r), 16, h);
    v.push_back(h);
    v.push_back(ctx.pc);
    // (round NB54: the anime tables' globals after every event: the join puts them back, a later call overwrites them)
    v.push_back(hashBytes(ram + 0x0118FE80u, 0x20u, hashBytes(ram + 0x0122B860u, 0x30u)));
    for (uint64_t x : v)
        gtr(0xD0, x);
}
static std::vector<uint64_t> g_lastW, g_lastC;
static void coverFromProbes(const Side &S)
{
    std::vector<uint64_t> w, c;
    S.probeW(w);
    S.probeC(c);
    if (g_lastW.size() == w.size() && g_lastC.size() == c.size())
    {
        auto d = [](const std::vector<uint64_t> &now, const std::vector<uint64_t> &was, size_t i) { return now[i] > was[i] ? now[i] - was[i] : 0u; };
        cov(cPark, d(w, g_lastW, 2));
        cov(cJoinWaited, d(w, g_lastW, 3));
        cov(cKept, d(w, g_lastW, 4));
        cov(cSnapAnswered, d(w, g_lastW, 14));
        cov(cSnapMissed, d(w, g_lastW, 15));
        cov(cSnapResidual, d(w, g_lastW, 17));
        cov(cExclHeap, d(w, g_lastW, w.size() - 1));
        cov(cFewKept, d(c, g_lastC, 12));
        cov(cNetKept, d(c, g_lastC, 13));
        cov(cHeldKept, d(c, g_lastC, 14));
        cov(cHeldMark, d(c, g_lastC, 15));
        cov(cAnimeHeld, d(c, g_lastC, 16));
        cov(cAppendRefused, d(c, g_lastC, 17));
        cov(cDeltaRefused, d(c, g_lastC, 18));
        cov(cDeltaItem, d(c, g_lastC, 19));
        cov(cDeltaFull, d(c, g_lastC, 21));
        cov(cDeltaSync, d(c, g_lastC, 22));
        cov(cGateNear, d(c, g_lastC, 25));
        cov(cGateBatch, d(c, g_lastC, 26));
        cov(cGateNoPos, d(c, g_lastC, 27));
        cov(cGateAnimeQuiet, d(c, g_lastC, 28));
        cov(cAnimeFix, d(c, g_lastC, 29));
        cov(cOpenWait, d(c, g_lastC, 30));
        cov(cOpenServed, d(c, g_lastC, 31));
        cov(cCurSwap, d(c, g_lastC, 32));
        cov(cViolation, d(c, g_lastC, 33) + d(c, g_lastC, 34));
        cov(cRConflict, d(c, g_lastC, 35));
        cov(cRTaken, d(c, g_lastC, 36));
        cov(cSprViolation, d(c, g_lastC, 37));
        cov(cSprChanged, d(c, g_lastC, 38));
        cov(cSprTouched, d(c, g_lastC, 39));
        cov(cNetPause, d(c, g_lastC, 48));
        cov(cAnimeQuietW, d(c, g_lastC, 54));
        cov(cAnimeLoudW, d(c, g_lastC, 55));
        cov(cGateJoin, d(c, g_lastC, 24));
        cov(cBatchNew, d(c, g_lastC, 1));
        cov(cAppend, d(c, g_lastC, 0) > d(c, g_lastC, 1) ? d(c, g_lastC, 0) - d(c, g_lastC, 1) : 0u);
        cov(cGateSkipFar, d(c, g_lastC, 23));
        cov(cAccessJoin, d(c, g_lastC, 3));
        uint64_t joins = 0;
        for (size_t i = 5; i < 14; ++i)
            joins += d(w, g_lastW, i);
        const uint64_t waited = d(w, g_lastW, 3);
        cov(cJoinIdle, joins > waited ? joins - waited : 0u);
    }
    g_lastW = w;
    g_lastC = c;
}

static Result runSide(const Side &S, const World &w, const std::vector<Ev> &evs, bool isNew)
{
    {
        std::lock_guard<std::mutex> l(g_letGoM);
        g_letGoObjs.clear();
    }
    Result res;
    g_isNew = isNew;
    g_wtrace.clear();
    g_gtrace.clear();
    g_lastW.clear();
    g_lastC.clear();
    HTable tab;
    g_htab = &tab;
    S.bind();
    t_clock = 1000;
    uint8_t *ram = static_cast<uint8_t *>(std::calloc(PS2_RAM_SIZE, 1));
    g_hostRam = ram;
    for (const auto &[a, b] : w.writes)
        std::memcpy(ram + a, b.data(), b.size());
    std::vector<uint8_t> spr = w.spr, vu0 = w.vu0;
    PS2Runtime *rt = static_cast<PS2Runtime *>(std::calloc(1, sizeof(PS2Runtime)));
    rt->mem.spr = spr.data();
    rt->mem.vu0 = vu0.data();
    rt->sched.tid = 1;
    rt->m_noCheckFloor = UINTPTR_MAX;
    for (uint32_t a : catalog())
        tab.m[a] = gbody;
    char *buf = nullptr;
    size_t len = 0;
    *S.err = open_memstream(&buf, &len);
    S.workerInstall(*rt);
    S.charInstall(*rt);
    g_nChars = w.nChars;
    R5900Context ctx = w.ctx;
    gtr(0xE0, S.mode());
    if (isNew)
        cov(S.mode() == 1 ? cModeOn : cModeOff);
    auto settle = [&] { S.settle(); };
    auto tick = [&] {
        ++*S.gameFrame;
        t_clock += 7;
        S.charTick(*S.gameFrame);
        S.workerTick(*S.gameFrame);
        settle();
    };
    std::vector<int> inBatch; // (the characters handed over since the worker was last idle: the booster below)
    auto charaGeometry = [&](int i) {
        const uint32_t obj = charObj(i), cls = clsOf(i);
        const bool taken = S.tryKick(ram, &ctx, rt, obj, cls);
        if (taken)
            inBatch.push_back(i);
        settle();
        gtr(0xA0, obj, taken);
        cov(taken ? cKickTrue : cKickFalse);
        if (!taken)
        {
            SET_GPR_U32(&ctx, 4, obj);
            SET_GPR_U32(&ctx, 5, kCore + 0x370u);
            g_api->callGuest(ram, &ctx, rt, kExecGeo, 0x013CFC58u, GPR_U32(&ctx, 29));
            settle();
        }
        return taken;
    };
    for (size_t k = 0; k < evs.size(); ++k)
    {
        const Ev &e = evs[k];
        if (!S.busy())
            inBatch.clear();
        t_clock += 3u + (e.d & 15u);
        gtr(0xB0, k, e.kind);
        const int ci = static_cast<int>(e.a % static_cast<uint32_t>(w.nChars));
        switch (e.kind)
        {
        case eKick:
        {
            const bool taken = charaGeometry(ci);
            // (round NB54: the game thread changes the scratchpad in a batch now and then: spr111's violation path)
            if (taken && S.busy() && (e.d % 5u) == 0u)
                spr[(e.c >> 4) % PS2_SCRATCHPAD_SIZE] ^= static_cast<uint8_t>(e.b | 1u);
            // (round NB54: now and then an object gate at once on an object this character's script visits or enters
            // (kExecGeo's ops 8 / 9 / 10 with an even arg): obj109's let-go, then the job meets it: the violation path)
            if (taken && S.busy() && (e.d % 3u) == 1u)
            {
                const uint32_t o = charObj(ci);
                uint32_t x = 0u;
                for (uint32_t q = 0; q < 8u && !x; ++q)
                {
                    const uint8_t op = ram[o + 0x10u + q], arg = ram[o + 0x18u + q];
                    if (op == 0xFFu)
                        break;
                    if ((op % kOps == 8 || op % kOps == 9 || op % kOps == 10) && !(arg & 1u))
                        x = kOther0 + (arg % 8u) * 0x400u;
                }
                if (x)
                {
                    const uint32_t gate = (e.b & 4u) ? 0x010F1D60u : 0x010F22B8u;
                    SET_GPR_U32(&ctx, 4, gate == 0x010F1D60u ? x : x + 0x90u);
                    SET_GPR_U32(&ctx, 5, charObj(ci));
                    g_api->callGuest(ram, &ctx, rt, gate, 0x01318000u + (e.b & 0xFFu) * 8u, GPR_U32(&ctx, 29));
                    settle();
                }
            }
            break;
        }
        case eAcc:
        {
            const int i = static_cast<int>(e.b % 7u);
            const uint32_t sel = e.c % 4u;
            const uint32_t a0 = sel == 0 ? otherObj(static_cast<int>(e.c % 8u)) : sel == 3 ? 0u : charObj(ci);
            SET_GPR_U32(&ctx, 4, i == 4 ? kPtrs : a0);
            SET_GPR_U32(&ctx, 5, kPtrs + (e.d % 14u) * 0x10u);
            if (isNew)
            {
                const bool busy = S.busy();
                if (!busy)
                    cov(cAccIdle);
                else if (i < 5)
                    cov(cAcc0 + i);
                else
                {
                    std::vector<uint64_t> c;
                    S.probeC(c);
                    const bool seen = c[42] != 0u || c[43] != 0u; // (a batch or a held character: the pointer's object read)
                    cov(i == 5 ? (seen ? cAcc5Seen : cAcc5Unseen) : (seen ? cAcc6Seen : cAcc6Unseen));
                }
            }
            g_api->callGuest(ram, &ctx, rt, kAccs[i], 0x01300000u + i * 8u, GPR_U32(&ctx, 29));
            settle();
            break;
        }
        case eGate:
        {
            // (round NB54: a quarter of them the two object gates on another object: obj109's let-go and violation paths)
            const bool objGate = (e.d % 4u) == 0u;
            const uint32_t gate = objGate ? ((e.b & 1u) ? 0x010F1D60u : 0x010F22B8u) : kGates[e.b % kNGates];
            const uint32_t sel = objGate ? ((e.b & 1u) ? 0u : 3u) : e.c % 5u;
            uint32_t a0 = sel == 0 ? otherObj(static_cast<int>(e.c % 8u)) : sel == 1 ? charObj(ci) : sel == 2 ? charObj(ci) + 0x20u : sel == 3 ? otherObj(static_cast<int>(e.c % 8u)) + 0x90u : e.c;
            if (objGate && (e.b & 2u))
            {
                // (an object the next charaGeometry's character's script visits or enters: kExecGeo's ops 8 / 9 / 10 with an
                // even arg; appended to the batch, it meets the object let go)
                size_t nk = k + 1;
                while (nk < evs.size() && evs[nk].kind != eKick)
                    ++nk;
                std::vector<int> cand = inBatch;
                cand.push_back(nk < evs.size() ? static_cast<int>(evs[nk].a % static_cast<uint32_t>(w.nChars)) : ci);
                for (size_t q = 0; q < cand.size(); ++q)
                {
                    const uint32_t o = charObj(cand[(e.c + q) % cand.size()]);
                    uint32_t x = 0u;
                    for (uint32_t k = 0; k < 8u && !x; ++k)
                    {
                        const uint8_t op = ram[o + 0x10u + k], arg = ram[o + 0x18u + k];
                        if (op == 0xFFu)
                            break;
                        if ((op % kOps == 8 || op % kOps == 9 || op % kOps == 10) && !(arg & 1u))
                            x = kOther0 + (arg % 8u) * 0x400u;
                    }
                    if (x)
                    {
                        a0 = sel == 0 ? x : x + 0x90u;
                        break;
                    }
                }
            }
            uint32_t a1 = charObj(ci);
            if (gate == kAnime)
            {
                a0 = kInfo0 + static_cast<uint32_t>(ci) * 0x20u;
                ctx.f[12] = rdf(ram, charObj(ci) + 0x30u) + e.f - 12.0f;
            }
            SET_GPR_U32(&ctx, 4, a0);
            SET_GPR_U32(&ctx, 5, a1);
            g_api->callGuest(ram, &ctx, rt, gate, 0x01310000u + (e.b & 0xFFu) * 8u, GPR_U32(&ctx, 29));
            settle();
            break;
        }
        case ePost:
        {
            const uint32_t obj = charObj(ci);
            const bool skip = S.postDone(obj);
            gtr(0xA1, obj, skip);
            cov(skip ? cPostSkip : cPostRun);
            if (!skip)
            {
                SET_GPR_U32(&ctx, 4, obj);
                g_api->callGuest(ram, &ctx, rt, kPost, 0x013CF3CCu, GPR_U32(&ctx, 29));
                settle();
            }
            break;
        }
        case eGroupEnd:
            S.groupEnd();
            settle();
            break;
        case eFrame:
            tick();
            break;
        case eFrames:
        {
            const uint32_t n = 1u + e.b % 700u;
            for (uint32_t f = 0; f < n; ++f)
            {
                const uint32_t m = (e.c >> (f & 15)) % 4u;
                for (uint32_t j = 0; j < m; ++j)
                    charaGeometry(static_cast<int>((e.a + f * 7u + j * 3u) % static_cast<uint32_t>(w.nChars)));
                if ((f + e.d) % 3u == 0u)
                {
                    SET_GPR_U32(&ctx, 4, charObj(static_cast<int>((e.a + f) % static_cast<uint32_t>(w.nChars))));
                    g_api->callGuest(ram, &ctx, rt, kAccs[(e.d + f) % 4u], 0x01300040u, GPR_U32(&ctx, 29));
                    settle();
                }
                S.groupEnd();
                settle();
                for (uint32_t j = 0; j < m; ++j)
                {
                    const uint32_t obj = charObj(static_cast<int>((e.a + f * 7u + j * 3u) % static_cast<uint32_t>(w.nChars)));
                    if (!S.postDone(obj))
                    {
                        SET_GPR_U32(&ctx, 4, obj);
                        g_api->callGuest(ram, &ctx, rt, kPost, 0x013CF3CCu, GPR_U32(&ctx, 29));
                    }
                }
                tick();
            }
            break;
        }
        case eRam:
        {
            // the game thread's changes (between joins: as its own code does)
            const uint32_t what = e.b % 10u;
            const uint32_t obj = (e.c & 1) ? charObj(ci) : otherObj(static_cast<int>(e.c % 8u));
            switch (what)
            {
            case 0: wrf(ram, obj + 0x170u + 4u * (e.d % 3u), rdf(ram, obj + 0x170u + 4u * (e.d % 3u)) + e.f - 12.0f); break;
            case 1: ram[obj + 0x10u + (e.d & 7u)] = static_cast<uint8_t>(e.c >> 8); break;
            case 2: ram[isys_core::kTable + (1u + e.d % ((e.d & 64u) ? 60u : 24u)) * 0x18u + 0xCu] ^= 1u; break;
            case 3: wr32(ram, obj + 8u, rd32(ram, obj + 8u) ^ 0x10000u); break;
            case 4: // (the work stack's bytes below its top word: that word, charaGeometry's frame, is the game's own sp)
                for (int q = 0; q < 1 + static_cast<int>(e.d % 40u); ++q) wr32(ram, kWorkStackTop - 0x3000u + ((e.c + q * 52u) % 0x3000u & ~3u), e.d + q); break;
            case 5: spr[e.d % PS2_SCRATCHPAD_SIZE] ^= static_cast<uint8_t>(e.c | 1u); break;
            case 6: vu0[e.d % PS2_VU0_DATA_SIZE] ^= static_cast<uint8_t>(e.c | 1u); break;
            case 7: wr32(ram, kRunning, charObj(static_cast<int>(e.d % static_cast<uint32_t>(w.nChars)))); break;
            case 9: // a large change of the work stack (more chunks than a delta carries)
                std::memset(ram + kWorkStackTop - 0x3000u + (e.d & 0x3F0u), static_cast<int>(e.c | 1u), 0x2400u);
                break;
            case 8: wr32(ram, kInfo0 + static_cast<uint32_t>(ci) * 0x20u + 4u + (e.d & 1u) * 8u, (e.d & 2u) ? 0u : kEntries + static_cast<uint32_t>(ci) * 0x400u + (e.d & 1u) * 0x200u); break;
            }
            break;
        }
        case eR:
        {
            uint32x4_t r = vreinterpretq_u32_f32(ctx.vu0_r);
            ctx.vu0_r = vreinterpretq_f32_u32(vaddq_u32(r, vdupq_n_u32(e.c | 1u)));
            break;
        }
        case eHost:
        {
            const bool ok = S.kickHost(ram, rt, hostFn, reinterpret_cast<void *>(static_cast<uintptr_t>(e.c)));
            settle();
            gtr(0xA2, ok);
            cov(ok ? cHostJob : cHostRefused);
            break;
        }
        case eRevoke:
            gtr(0xA5, S.revokeHost()); // (after the settle: the worker took any host job by now)
            break;
        case eKickAs:
        {
            g_kickArg = {e.c, e.d};
            const bool ok = S.kickAs(ram, rt, ctx, directJob, &g_kickArg, directAdmit, directSetup, directJoined);
            settle();
            gtr(0xA3, ok);
            cov(ok ? cKickAs : cKickAsRefused);
            break;
        }
        case eJoin:
            S.join(static_cast<int>(e.b % 9u));
            settle();
            break;
        case eMove:
            if (*S.beforeMove)
                (*S.beforeMove)();
            cov(cMove);
            settle();
            break;
        case eLoader:
        {
            const uint32_t sites[3] = {0x001004B8u, 0x00100278u, 0x001B4C20u};
            SET_GPR_U32(&ctx, 4, e.c);
            g_api->callGuest(ram, &ctx, rt, sites[e.b % 3u], 0x01320000u, GPR_U32(&ctx, 29));
            cov(cLoader);
            settle();
            break;
        }
        case eAb:
            switch (e.b % 5u)
            {
            case 0: S.setAb(e.c & 1); break;
            case 1: S.setAb108(e.c & 1, e.c & 2, e.c & 4); break;
            case 2: S.setAb109(e.c & 1, e.c & 2, e.c & 4); break;
            case 3: S.setAb111(e.c & 1, e.c & 2); break;
            case 4: S.setAb114(e.c & 1, e.c & 2); break;
            }
            break;
        }
        probe(S, ctx, ram);
        if (isNew)
            coverFromProbes(S);
    }
    // the frame's end: everything joined
    tick();
    S.join(3);
    settle();
    probe(S, ctx, ram);
    std::fflush(*S.err);
    res.err.assign(buf, len);
    std::fclose(*S.err);
    std::free(buf);
    // the RAM's windows, the areas
    const std::pair<uint32_t, uint32_t> win[] = {{0x001E0E00u, 0x001E1600u}, {0x0021B900u, 0x0021C200u}, {kChar0, kChar0 + 0x4000u}, {kOther0, kOther0 + 0x2000u},
                                                 {kCls0, kCls0 + 0x6000u}, {kGroups, kGroups + 0x100u}, {kInfo0, kInfo0 + 0x200u}, {kEntries, kEntries + 0x4000u},
                                                 {kResults, kResults + 0x10000u}, {kRandWord, kRandWord + 4u}, {kHostOut, kHostOut + 0x1000u},
                                                 {kSubStacks, kSubStacks + 0x8000u}, {kWorkStackTop - 0x3200u, kWorkStackTop + 0x100u},
                                                 {0x01F70000u, 0x01F80000u}, {0x0118FE80u, 0x0118FEA0u}, {0x0122B860u, 0x0122B890u}, {kGameSpOff - 0x1000u, kGameSpOff},
                                                 {0x01200000u - 0x200u, 0x01200000u}};
    uint64_t h = 1469598103934665603ull;
    for (const auto &[lo, hi] : win)
        h = hashBytes(ram + lo, hi - lo, h);
    h = hashBytes(spr.data(), spr.size(), h);
    h = hashBytes(vu0.data(), vu0.size(), h);
    if (S.ownSpr())
    {
        h = hashBytes(S.ownSpr(), PS2_SCRATCHPAD_SIZE, h);
        h = hashBytes(S.ownVu0(), PS2_VU0_DATA_SIZE, h);
        const R5900Context *wc = S.ownCtx();
        h = hashBytes(reinterpret_cast<const uint8_t *>(wc->r), sizeof(wc->r), h);
        h = hashBytes(reinterpret_cast<const uint8_t *>(&wc->vu0_r), 16, h);
    }
    res.ramHash = h;
    res.gtrace = g_gtrace;
    res.wtrace = g_wtrace;
    if (isNew)
    {
        if (res.err.find("[char104] frame") != std::string::npos)
            cov(cReport104);
        if (res.err.find("[worker91] frame") != std::string::npos)
            cov(cReport91);
    }
    return res;
}
'''

SIDE_DECL = r'''
namespace {ns}
{{
    void h_bind();
    void h_settle();
    namespace sotc_worker
    {{
        enum Site : int;
        void install(PS2Runtime &);
        void frameTick(uint64_t);
        bool kickHost(uint8_t *, PS2Runtime *, void (*)(void *), void *);
        bool revokeHost();
        using Job = void (*)(uint8_t *rdram, R5900Context *ctx, PS2Runtime *shell, void *arg);
        using Admit = bool (*)(uint32_t target);
        bool kickAs(uint8_t *, PS2Runtime *, const R5900Context &, Job, void *, Admit, void (*)(void *), void (*)(void *));
        bool busy();
        uint8_t *ownScratchpad();
        uint8_t *ownVu0Data();
        R5900Context *ownContext();
        void h_probe(std::vector<uint64_t> &);
        void h_setAdmit(Admit);
        bool h_hookCall(uint8_t *, R5900Context *, uint32_t, uint32_t);
        PS2Runtime *h_shell();
    }}
    namespace char104
    {{
        void install(PS2Runtime &);
        void frameTick(uint64_t);
        bool tryKick(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t);
        bool postDone(uint32_t);
        void groupEnd();
        int mode();
        void setAb(bool);
        void setAb108(bool, bool, bool);
        void setAb109(bool, bool, bool);
        void setAb111(bool, bool);
        void setAb114(bool, bool);
        void h_probe(std::vector<uint64_t> &);
    }}
}}
'''

SIDE_MAKE = r'''
static Side makeSide_{ns}()
{{
    Side s{{}};
    s.bind = {ns}::h_bind;
    s.settle = {ns}::h_settle;
    s.workerInstall = {ns}::sotc_worker::install;
    s.charInstall = {ns}::char104::install;
    s.tryKick = {ns}::char104::tryKick;
    s.postDone = {ns}::char104::postDone;
    s.groupEnd = {ns}::char104::groupEnd;
    s.charTick = {ns}::char104::frameTick;
    s.workerTick = {ns}::sotc_worker::frameTick;
    s.kickHost = {ns}::sotc_worker::kickHost;
    s.revokeHost = {ns}::sotc_worker::revokeHost;
    s.kickAs = {ns}::sotc_worker::kickAs;
    s.join = [](int site) {{ {ns}::sotc_worker::join(static_cast<{ns}::sotc_worker::Site>(site)); }};
    s.busy = {ns}::sotc_worker::busy;
    s.setAb = {ns}::char104::setAb;
    s.setAb108 = {ns}::char104::setAb108;
    s.setAb109 = {ns}::char104::setAb109;
    s.setAb111 = {ns}::char104::setAb111;
    s.setAb114 = {ns}::char104::setAb114;
    s.probeW = {ns}::sotc_worker::h_probe;
    s.probeC = {ns}::char104::h_probe;
    s.gameFrame = &{ns}::sotc_decomp::g_gameFrame;
    s.beforeMove = &{ns}::sotc_decomp::g_beforeGuestMove;
    s.guestRuns = &{ns}::decomp_collision::g_guestRuns;
    s.guestRunsW = &{ns}::decomp_collision::g_guestRunsW;
    s.sprTouch = &{ns}::ps2_worker::g_sprTouch;
    s.err = &{ns}::h_err;
    s.ownSpr = {ns}::sotc_worker::ownScratchpad;
    s.ownVu0 = {ns}::sotc_worker::ownVu0Data;
    s.ownCtx = {ns}::sotc_worker::ownContext;
    s.mode = {ns}::char104::mode;
    return s;
}}
'''

DRIVER = r'''
static Side g_old, g_new;
static int runCase(uint64_t seed, int verbose)
{
    g_rng.seed(seed);
    std::vector<Ev> evs;
    const World w = makeWorld(evs);
    for (const auto &[k, v] : w.env)
        setenv(k.c_str(), v.c_str(), 1);
    g_gbody = gbody;
    g_gbodyR = gbodyR;
    const Result a = runSide(g_old, w, evs, false);
    const Result b = runSide(g_new, w, evs, true);
    if (std::getenv("SOTC_WORKER91") && std::strcmp(std::getenv("SOTC_WORKER91"), "0") == 0)
        g_cov[cWorkerOff] += 1;
    const std::string ea = normalizeWaits(normalizeOld(a.err)), eb = normalizeWaits(std::getenv("NB53_SELF") ? normalizeOld(b.err) : b.err);
    std::string what;
    size_t at = 0;
    if (a.gtrace != b.gtrace)
    {
        what = "game trace";
        while (at < a.gtrace.size() && at < b.gtrace.size() && a.gtrace[at] == b.gtrace[at])
            ++at;
    }
    else if (a.wtrace != b.wtrace)
    {
        what = "worker trace";
        while (at < a.wtrace.size() && at < b.wtrace.size() && a.wtrace[at] == b.wtrace[at])
            ++at;
    }
    else if (a.ramHash != b.ramHash)
        what = "ram";
    else if (ea != eb)
    {
        what = "stderr";
        while (at < ea.size() && at < eb.size() && ea[at] == eb[at])
            ++at;
    }
    if (what.empty())
        return 0;
    std::printf("DIFF %s at %zu (sizes %zu / %zu)\n", what.c_str(), at, what == "worker trace" ? a.wtrace.size() : a.gtrace.size(),
                what == "worker trace" ? b.wtrace.size() : b.gtrace.size());
    if (verbose && what == "stderr")
        std::printf("--- old (normalized)\n%s\n--- new\n%s\n", ea.c_str(), eb.c_str());
    if (verbose && (what == "game trace" || what == "worker trace"))
    {
        const auto &x = what == "game trace" ? a.gtrace : a.wtrace, &y = what == "game trace" ? b.gtrace : b.wtrace;
        if (what == "game trace")
        {
            // the probe slot of the difference: D0 triples since the event's B0 marker
            size_t t = at - at % 3, slot = 0;
            while (t >= 3 && x[t - 3] == 0xD0)
                t -= 3, ++slot;
            std::printf("probe slot %zu (event marker at %zu: %llx %llx %llx)\n", slot, t >= 3 ? t - 3 : 0, t >= 3 ? (unsigned long long)x[t - 3] : 0ull,
                        t >= 2 ? (unsigned long long)x[t - 2] : 0ull, t >= 1 ? (unsigned long long)x[t - 1] : 0ull);
        }
        const size_t lo = at > 30 ? at - 30 : 0;
        for (size_t i = lo; i < at + 12 && (i < x.size() || i < y.size()); ++i)
            std::printf("%6zu %016llx %016llx%s\n", i, i < x.size() ? (unsigned long long)x[i] : 0ull, i < y.size() ? (unsigned long long)y[i] : 0ull,
                        i == at ? "  <==" : "");
    }
    return 1;
}

// ---- bench: the game thread's time in the hot paths (real threads, no lockstep) ------------------------------------------
static double benchSide(const Side &S, int reps, uint64_t seed, int which)
{
    g_traceOn = false;
    HTable tab;
    g_htab = &tab;
    S.bind();
    uint8_t *ram = static_cast<uint8_t *>(std::calloc(PS2_RAM_SIZE, 1));
    g_hostRam = ram;
    g_rng.seed(seed);
    std::vector<Ev> evs;
    World w = makeWorld(evs);
    for (const auto &[a, b] : w.writes)
        std::memcpy(ram + a, b.data(), b.size());
    // every character far, scripts of two admitted leaves, the player at the origin
    w.nChars = 12;
    for (int i = 0; i < 12; ++i)
    {
        const uint32_t o = charObj(i);
        wr32(ram, o + 8u, 9u + static_cast<uint32_t>(i % 5));
        wrf(ram, o + 0x170u, 30.0f + i);
        wrf(ram, o + 0x178u, 30.0f);
        ram[o + 0x10u] = 0;
        ram[o + 0x11u] = 4;
        ram[o + 0x12u] = 0xFFu;
    }
    wr32(ram, isys_core::kTable + 55u * 0x18u, otherObj(0));
    wr32(ram, kCore + 0x2B0u, 55u);
    wr32(ram, kCore + 0x484u, 0u);
    std::vector<uint8_t> spr = w.spr, vu0 = w.vu0;
    PS2Runtime *rt = static_cast<PS2Runtime *>(std::calloc(1, sizeof(PS2Runtime)));
    rt->mem.spr = spr.data();
    rt->mem.vu0 = vu0.data();
    rt->sched.tid = 1;
    for (uint32_t a : catalog())
        tab.m[a] = gbody;
    char *buf = nullptr;
    size_t len = 0;
    *S.err = open_memstream(&buf, &len);
    setenv("SOTC_CHAR104", "1", 1);
    setenv("SOTC_CHAR111_MIN", "0", 1);
    setenv("SOTC_NET114", "0", 1);
    setenv("SOTC_HOLD111", "0", 1);
    S.workerInstall(*rt);
    S.charInstall(*rt);
    R5900Context ctx = w.ctx;
    SET_GPR_U32(&ctx, 29, kGameSpOff);
    double best = 1e30;
    for (int round = 0; round < 5; ++round)
    {
        const auto t0 = std::chrono::steady_clock::now();
        if (which == 0)
        {
            // hand-over / append / access test / join: a frame of 12 characters
            for (int r = 0; r < reps; ++r)
            {
                for (int i = 0; i < 12; ++i)
                {
                    if (!S.tryKick(ram, &ctx, rt, charObj(i), clsOf(i)))
                    {
                        SET_GPR_U32(&ctx, 4, charObj(i));
                        g_api->callGuest(ram, &ctx, rt, kExecGeo, 0x013CFC58u, GPR_U32(&ctx, 29));
                    }
                    SET_GPR_U32(&ctx, 4, otherObj(i & 7));
                    g_api->callGuest(ram, &ctx, rt, kAccs[i & 3], 0x01300040u, GPR_U32(&ctx, 29));
                }
                S.groupEnd();
                for (int i = 0; i < 12; ++i)
                    S.postDone(charObj(i));
                ++*S.gameFrame;
                S.charTick(*S.gameFrame);
                S.workerTick(*S.gameFrame);
            }
        }
        else if (which == 1)
        {
            // the host job's hand-over and join
            for (int r = 0; r < reps * 12; ++r)
            {
                S.kickHost(ram, rt, hostFn, reinterpret_cast<void *>(static_cast<uintptr_t>(r)));
                S.join(8);
            }
        }
        else
        {
            // the admit path: a guest job of admitted leaves (hookCall, admit with the job's rule, the leaf, its return)
            g_kickArg = {static_cast<uint32_t>(reps) * 200u, 1u};
            S.kickAs(ram, rt, ctx, benchJob, &g_kickArg, directAdmit, nullptr, nullptr);
            S.join(4);
        }
        const double us = std::chrono::duration<double, std::micro>(std::chrono::steady_clock::now() - t0).count();
        best = std::min(best, us);
    }
    std::fclose(*S.err);
    std::free(buf);
    return best;
}

int main(int argc, char **argv)
{
    g_mainId = std::this_thread::get_id();
    g_old = makeSide_side_old();
    g_new = makeSide_side_new();
    g_gbody = gbody;
    g_gbodyR = gbodyR;
    if (argc > 1 && std::strcmp(argv[1], "--bench") == 0)
    {
        // bench <which> <old|new> <reps> <seed>: one side per process (each its own worker thread)
        const int which = std::atoi(argv[2]);
        const bool isNew = std::strcmp(argv[3], "new") == 0;
        const int reps = std::atoi(argv[4]);
        const uint64_t seed = std::strtoull(argv[5], nullptr, 10);
        const double us = benchSide(isNew ? g_new : g_old, reps, seed, which);
        std::printf("%.1f\n", us);
        return 0;
    }
    const uint64_t cases = std::strtoull(argv[1], nullptr, 10), seed = std::strtoull(argv[2], nullptr, 10);
    const int verbose = argc > 3 ? std::atoi(argv[3]) : 0;
    const long only = argc > 4 ? std::atol(argv[4]) : -1;
    const uint64_t first = argc > 5 ? std::strtoull(argv[5], nullptr, 10) : 0ull; // (a chunk of a longer run: cases first .. first + cases - 1)
    if (std::getenv("NB53_NOFORK") && only >= 0)
        return runCase(seed * 1000003ull + static_cast<uint64_t>(only), verbose);
    uint64_t differ = 0, crashed = 0;
    uint64_t cov[cCount] = {};
    for (uint64_t c = first; c < first + cases; ++c)
    {
        if (only >= 0 && static_cast<long>(c) != only)
            continue;
        std::fflush(stdout);
        int fd[2];
        if (pipe(fd) != 0)
            return 2;
        const pid_t pid = fork();
        if (pid == 0)
        {
            close(fd[0]);
            alarm(60);
            signal(SIGSEGV, h_segv);
            signal(SIGBUS, h_segv);
            signal(SIGABRT, h_segv);
            signal(SIGALRM, h_segv);
            dup2(fd[1], 1);
            const int r = runCase(seed * 1000003ull + c, verbose);
            std::fflush(stdout);
            std::printf("COV");
            for (int k = 0; k < cCount; ++k)
                std::printf(" %llu", (unsigned long long)g_cov[k]);
            std::printf("\n");
            std::fflush(stdout);
            _exit(r);
        }
        close(fd[1]);
        std::string out;
        char b[4096];
        ssize_t n;
        while ((n = read(fd[0], b, sizeof(b))) > 0)
            out.append(b, static_cast<size_t>(n));
        close(fd[0]);
        int st = 0;
        waitpid(pid, &st, 0);
        const size_t cp = out.rfind("COV");
        if (cp != std::string::npos)
        {
            const char *p = out.c_str() + cp + 3;
            for (int k = 0; k < cCount; ++k)
                cov[k] += std::strtoull(p, const_cast<char **>(&p), 10);
        }
        if (!WIFEXITED(st) || WEXITSTATUS(st) > 1)
        {
            ++crashed;
            std::printf("case %llu: crashed (status %d) %s\n", (unsigned long long)c, st, out.substr(0, cp == std::string::npos ? out.size() : cp).c_str());
        }
        else if (WEXITSTATUS(st) == 1)
        {
            ++differ;
            if (differ <= 5)
                std::printf("case %llu: %s", (unsigned long long)c, out.substr(0, cp).c_str());
        }
    }
    std::printf("cases %llu: differ %llu, crashed %llu\n", (unsigned long long)cases, (unsigned long long)differ, (unsigned long long)crashed);
    std::printf("coverage (the new side, summed over the cases):\n");
    for (int k = 0; k < cCount; ++k)
        std::printf("  %-62s %llu\n", kCovNames[k], (unsigned long long)cov[k]);
    return differ || crashed ? 1 : 0;
}
'''


def cut(text):
    out = []
    for line in text.split('\n'):
        if line.lstrip().startswith('#include') or line.strip() in ('struct R5900Context;', 'class PS2Runtime;'):
            continue
        out.append(line)
    text = '\n'.join(out)
    text = text.replace('std::condition_variable', 'HCv')
    text = re.sub(r'\bstderr\b', 'h_err', text)
    return text


def side(ns, texts):
    h, w, c = texts
    return 'namespace %s\n{\n%s\n%s\n%s\n%s\n%s\n}\n' % (ns, SIDE_STUBS, cut(h), cut(w), cut(c), SIDE_TAIL)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=200)
    ap.add_argument('--seed', type=int, default=53)
    ap.add_argument('--old', default='5c038dd9')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    ap.add_argument('--out', default=None)
    ap.add_argument('--keep', action='store_true')
    ap.add_argument('--verbose', type=int, default=0)
    ap.add_argument('--only', type=int, default=-1)
    ap.add_argument('--first', type=int, default=0, help='the first case (a chunk of a longer run; same cases as one run)')
    ap.add_argument('--self', action='store_true', help='both sides the old text (the harness\'s own determinism)')
    a = ap.parse_args()
    old = [subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (a.old, f)], check=True, capture_output=True, text=True).stdout for f in FILES]
    new = list(old) if a.self else [open(os.path.join(WT, f)).read() for f in FILES]
    if a.mutant:
        f, x, y = MUTANTS[a.mutant]
        i = FILES.index(f)
        if new[i].count(x) != 1:
            sys.exit('mutant %d: the text is not there once (%d)' % (a.mutant, new[i].count(x)))
        new[i] = new[i].replace(x, y)
    src = HEAD + side('side_old', old) + side('side_new', new) + MAIN + \
        SIDE_MAKE.format(ns='side_old') + SIDE_MAKE.format(ns='side_new') + DRIVER
    out = a.out or tempfile.mkdtemp(prefix='nb53w')
    os.makedirs(out, exist_ok=True)
    cpp = os.path.join(out, 'h.cpp')
    exe = os.path.join(out, 'h_m%d' % a.mutant)
    open(cpp, 'w').write(src)
    if os.environ.get('NB53_SYNTAX'):
        r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-fsyntax-only', '-w', cpp], capture_output=True, text=True)
        sys.stderr.write(r.stderr[:12000])
        sys.exit(r.returncode)
    r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-o', exe, cpp, '-lpthread'], capture_output=True, text=True)
    if r.returncode != 0:
        sys.stderr.write(r.stderr[:20000])
        sys.exit('compile failed')
    if a.bench:
        # 3 seeds, the order alternated (old first, new first, old first); each run one side in its own process
        res = {}
        for which, name in ((0, 'char104 hand-over / append / access test / join (a frame of 12 characters)'),
                            (1, 'kickHost hand-over + join'), (2, 'guest job of admitted leaves (hookCall + admit + return), x200 a rep')):
            tot = {'old': 0.0, 'new': 0.0}
            lines = []
            for s, seed in enumerate((53, 54, 55)):
                order = ('old', 'new') if s % 2 == 0 else ('new', 'old')
                got = {}
                for sd in order:
                    o = subprocess.run(['nice', '-n', '20', exe, '--bench', str(which), sd, str(a.bench), str(seed)], capture_output=True, text=True, check=True)
                    got[sd] = float(o.stdout.strip())
                    tot[sd] += got[sd]
                lines.append('  seed %d (%s first): old %.0f us, new %.0f us (new/old %.3f)' % (seed, order[0], got['old'], got['new'], got['new'] / got['old']))
            print('%s, %d reps, best of 5 rounds a run:' % (name, a.bench))
            print('\n'.join(lines))
            print('  total: old %.0f us, new %.0f us, new/old %.3f' % (tot['old'], tot['new'], tot['new'] / tot['old']))
        if not a.keep and not a.out:
            shutil.rmtree(out)
        return
    cmd = [exe, str(a.cases), str(a.seed), str(a.verbose), str(a.only), str(a.first)]
    env = dict(os.environ)
    if a.self:
        env['NB53_SELF'] = '1'
    r = subprocess.run(cmd, text=True, capture_output=True, env=env)
    sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr)
    if not a.keep and not a.out:
        shutil.rmtree(out)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
