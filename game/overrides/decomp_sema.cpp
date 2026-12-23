// SignalSema (0x107000, round 43): the kernel call without the syscall's
// set-up when nothing but the count changes.
//
// The natives call SignalSema ~250 times a frame (the isys object locks'
// release, the pad history, the texture resolve), nearly always with nobody
// waiting. The table's SignalSema is the runtime's stub: ctx->pc = ra, then
// ps2_syscalls::SignalSema: the scheduler bound to the calling context
// (bindMainContextForSyscall), signalSemaphore (the lookup, the waiter queue,
// the count, the debug snapshot's publish), v0, transferIfRequested; each an
// out-of-line call into the runtime (through veneers on the Vita).
//
// Here, when a thread is running, no reschedule is pending, the semaphore
// exists, no thread waits on it and its count is below the maximum
// (EeScheduler::signalSemaphoreUncontended): the count goes up, v0 = the id,
// back to ra: what the kernel does in that case (no thread becomes ready, so
// no transfer follows). Anything else: the stub, as before.
//
// Not a registry native (a difftest leg would signal twice: the kernel's
// count is host state the check does not put back); installed at the end of
// sotc_decomp::install. SOTC_SEMA_FAST=0 (or SOTC_DECOMP=0,
// SOTC_DECOMP_SKIP=SignalSema) leaves the stub in the table.
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"
#include "sp1_stats.h"

#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"
#include "runtime/ps2_stats.h"
#include "ps2_syscalls.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iostream>

namespace decomp_sema
{
    constexpr uint32_t kSignalSema = 0x00107000u;
    PS2Runtime::RecompiledFunction g_stub = nullptr;
#if !defined(__vita__)
    // SOTC_SEMA_STATS=1 (Mac, measuring): the fast and full calls, every 2^16 calls.
    bool g_stats = false;
    uint64_t g_fast = 0, g_full = 0;
    void note(bool fast)
    {
        ++(fast ? g_fast : g_full);
        if (((g_fast + g_full) & 0xFFFFu) == 0u)
            std::fprintf(stderr, "[sema] SignalSema: %llu uncontended, %llu through the stub\n", (unsigned long long)g_fast, (unsigned long long)g_full);
    }
#endif

    void signalSema(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const int32_t id = GPR_S32(ctx, 4);
        if (__builtin_expect(runtime->eeScheduler().signalSemaphoreUncontended(id, rdram), 1))
        {
            ctx->pc = GPR_U32(ctx, 31);
            setReturnS32(ctx, id);
#if !defined(__vita__)
            if (__builtin_expect(g_stats, 0))
                note(true);
#endif
            return;
        }
#if !defined(__vita__)
        if (g_stats)
            note(false);
#endif
        g_stub(rdram, ctx, runtime);
    }

    // Round 139 (SOTC_SEM139, A/B `sem139`): GetThreadId (0x106ed0) and PollSema (0x107030), called
    // by the isys group / object locks' recompiled callers (and the natives through getThreadId139 /
    // pollSema139) a few hundred times a frame. The table's entries are the runtime's stubs: ctx->pc =
    // ra, the syscall bound to the calling context (bindMainContextForSyscall: nothing to do while a
    // thread runs), the scheduler's lookups, the snapshot publish. With a thread running in this rdram:
    // GetThreadId's v0 = the running thread, PollSema's the count taken or KE_SEMA_ZERO (exact: what the
    // syscalls answer then; the debug snapshot is made at the next publish). Otherwise the stub.
    constexpr uint32_t kGetThreadId = 0x00106ED0u, kPollSema = 0x00107030u;
    PS2Runtime::RecompiledFunction g_tidStub = nullptr, g_pollStub = nullptr;
    void getThreadIdNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(stat139::sem139(), 1))
        {
            const int tid = runtime->eeScheduler().currentThreadIdFast(rdram);
            if (__builtin_expect(tid >= 0, 1))
            {
                ctx->pc = GPR_U32(ctx, 31);
                setReturnS32(ctx, tid);
                return;
            }
        }
        g_tidStub(rdram, ctx, runtime);
    }
    void pollSemaNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(stat139::sem139(), 1))
        {
            int result;
            if (__builtin_expect(runtime->eeScheduler().pollSemaphoreFast(GPR_S32(ctx, 4), rdram, result), 1))
            {
                ctx->pc = GPR_U32(ctx, 31);
                setReturnS32(ctx, result);
                return;
            }
        }
        g_pollStub(rdram, ctx, runtime);
    }

    // Round SP1 (docs/sp1.md; SOTC_SP1=0 leaves the stub): WaitSema (0x107020), called by the isys group / object locks
    // (isysGroupForFirst / ForExit's lock, ~130 a world frame) through the table. Its stub: ctx->pc = ra, the binding call, the
    // scheduler's map lookup, the snapshot publish. With a thread running in this rdram, ctx its active context and the count
    // above 0 (the lock free: always, the game thread being its only taker in a frame): the count taken, v0 = the id, back to
    // ra (what waitSemaphore does then; the full path writes v0 into the running thread's active context: ctx, checked).
    constexpr uint32_t kWaitSema = 0x00107020u;
    PS2Runtime::RecompiledFunction g_waitStub = nullptr;
    void waitSemaNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const int32_t id = GPR_S32(ctx, 4);
        if (__builtin_expect(runtime->eeScheduler().waitSemaphoreFast(id, rdram, ctx), 1))
        {
            ctx->pc = GPR_U32(ctx, 31);
            setReturnS32(ctx, id);
            SP1_COUNT(kWaitFast);
            return;
        }
        SP1_COUNT(kWaitFull);
        g_waitStub(rdram, ctx, runtime);
    }

    // Round A6 (typed_a6_ext.h, a6x::getThreadId): getThreadIdNative's v0 without a guest context, for a typed caller that
    // calls it while the slot holds getThreadIdNative. The fast path as the native takes it; else the table's stub
    // (ctx->pc = ra, ps2_syscalls::GetThreadId): the syscall reads no register and writes only v0; the context it binds is
    // used only by the scheduler's first-call reset (bindMainContextForSyscall before the executor exists: the boot), which
    // a typed call never meets (A6_GO: after GAMECORE's entry, NOCHK on). A scratch context stands in for it.
    int32_t getThreadIdTyped(uint8_t *rdram, PS2Runtime *runtime)
    {
        if (__builtin_expect(stat139::sem139(), 1))
        {
            const int tid = runtime->eeScheduler().currentThreadIdFast(rdram);
            if (__builtin_expect(tid >= 0, 1))
                return tid;
        }
        static R5900Context scratch;
        g_tidStub(rdram, &scratch, runtime);
        return GPR_S32(&scratch, 2);
    }
}

namespace sotc_decomp
{
    void installSemaFast(PS2Runtime &runtime)
    {
        const char *on = std::getenv("SOTC_SEMA_FAST");
        if (on && on[0] == '0')
            return;
        if (!runtime.hasFunction(decomp_sema::kSignalSema))
            return;
#if !defined(__vita__)
        decomp_sema::g_stats = ps2_diag::env("SOTC_SEMA_STATS") != nullptr;
#endif
        decomp_sema::g_stub = runtime.lookupFunction(decomp_sema::kSignalSema);
        runtime.registerFunction(decomp_sema::kSignalSema, decomp_sema::signalSema);
        // Round 139 (sem139; SOTC_SEM139=0 leaves the natives in, on their stub paths).
        if (runtime.hasFunction(decomp_sema::kGetThreadId) && runtime.hasFunction(decomp_sema::kPollSema))
        {
            decomp_sema::g_tidStub = runtime.lookupFunction(decomp_sema::kGetThreadId);
            runtime.registerFunction(decomp_sema::kGetThreadId, decomp_sema::getThreadIdNative);
            decomp_sema::g_pollStub = runtime.lookupFunction(decomp_sema::kPollSema);
            runtime.registerFunction(decomp_sema::kPollSema, decomp_sema::pollSemaNative);
        }
        // Round SP1 (SOTC_SP1=0: the stub, with the map of sleeping sub-threads in decomp_subthread.cpp).
        const char *sp1 = std::getenv("SOTC_SP1");
        if (!(sp1 && sp1[0] == '0') && runtime.hasFunction(decomp_sema::kWaitSema))
        {
            decomp_sema::g_waitStub = runtime.lookupFunction(decomp_sema::kWaitSema);
            runtime.registerFunction(decomp_sema::kWaitSema, decomp_sema::waitSemaNative);
        }
    }

    void getThreadId139(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(stat139::sem139(), 1))
        {
            const int tid = runtime->eeScheduler().currentThreadIdFast(rdram);
            if (__builtin_expect(tid >= 0, 1))
            {
                setReturnS32(ctx, tid);
                return;
            }
        }
        ps2_syscalls::GetThreadId(rdram, ctx, runtime);
    }
    void pollSema139(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(stat139::sem139(), 1))
        {
            int result;
            if (__builtin_expect(runtime->eeScheduler().pollSemaphoreFast(GPR_S32(ctx, 4), rdram, result), 1))
            {
                setReturnS32(ctx, result);
                return;
            }
        }
        ps2_syscalls::PollSema(rdram, ctx, runtime);
    }
}
