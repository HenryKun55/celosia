#include <cstring>
#include "world_shapes.h"
#include "runtime/ps2_diag.h"
// Shadow of the Colossus (SCUS-97472) runtime overrides.
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstddef>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "game_overrides.h"
#include "lean_hot.h"
#include "runtime/ee_scheduler.h"
#if !defined(PS2X_NATIVE_ONLY)
#include "ps2x/iop/iop_subsystem.h"
#endif
#include "runtime/ps2_stats.h"
#include "runtime/native_tuning.h"

#include <atomic>
#include <cstdlib>
#include <iostream>

void installSotcNative(PS2Runtime &runtime); // sotc_native.cpp
void installSotcNativeLate(PS2Runtime &runtime);
#include "sotc_decomp.h"
#include "a9sweep.h"
#include "sotc_prof.h"
#include "sotc_replay.h"
#include "t4b_hooks.h" // round T4b: the heap moves the host object records follow

#if defined(__vita__)
extern "C" void ps2x_vita_pace_release(uint32_t seq, uint32_t prevDtUs); // raylib_vita.cpp (round 110)
#endif
#include <chrono>
namespace
{
    bool g_gamecoreEntered = false;
}

namespace sotc_decomp
{
    bool gamecoreEntered() { return g_gamecoreEntered; }
}

namespace
{
    // ---- The game library's kernel records the hooks read (guest memory: the game's own code reads and writes them).
    // A message box (iosCreateMsgBox's record): the idle queue 0x1fc870 and the frame box 0x26d9a8.
    struct IosMsgBox
    {
        uint32_t buffer;    // +0x00 the message buffer (0: bufferless)
        uint32_t pad04[4];  // +0x04
        uint32_t receiving; // +0x14 a receive in progress
        uint32_t senders;   // +0x18 the waiting senders (thread records linked through +0x28)
    };
    static_assert(offsetof(IosMsgBox, receiving) == 0x14 && offsetof(IosMsgBox, senders) == 0x18, "IosMsgBox");
    // A thread record (iosCreateThread's): the kernel thread id and the sender list's link.
    struct IosThread
    {
        uint32_t pad00;
        int32_t id;          // +0x04 the kernel thread id
        uint32_t pad08[8];   // +0x08
        uint32_t nextSender; // +0x28 the next sender waiting on the same box
    };
    static_assert(offsetof(IosThread, id) == 0x04 && offsetof(IosThread, nextSender) == 0x28, "IosThread");
    template <class Record>
    Record load(const uint8_t *ram, uint32_t address) // a record at a word-aligned guest address
    {
        Record r;
        std::memcpy(&r, ram + (address & 0x1FFFFFCu), sizeof(Record));
        return r;
    }

    // Entry point of GAMECORE.XFF as laid out by the game's own loader.
    constexpr uint32_t kGamecoreEntry = 0x01344788u;

    PS2Runtime::RecompiledFunction g_gamecoreEntry = nullptr;

    // Module placement depends on the guest heap, which is only reproducible
    // while emulated time is driven purely by executed cycles. Once all code
    // modules are loaded, switch to real-time pacing.
    void gamecoreEntryHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        static bool enabled = false;
        if (!enabled)
        {
            enabled = true;
            g_gamecoreEntered = true;
            runtime->eeScheduler().enableHostClockSync();
            std::cerr << "[sotc] GAMECORE entered; host clock sync enabled" << std::endl;
            ps2_stats::bootMark("GAMECORE entered");
            // With SOTC_NATIVE the IOP runs no code from the start (the boot's
            // layout made deterministic by heapHook); PS2X_NATIVE_IOP_BOOT=0
            // keeps the IRXs for the boot, the emulated IOP stopping here.
#if !defined(PS2X_NATIVE_ONLY) // (round RT2: native-only builds have no IOP at all)
            if (ps2x::iop::IopSubsystem *iop = runtime->iopSubsystem())
                iop->enterNativeMode();
#endif
        }
        g_gamecoreEntry(rdram, ctx, runtime);
    }

    // KERNEL 0x1ad270 is SotC's idle thread: it loops iosRecvMsg(0x1fc870,
    // 0, 0) (a poll whose result it drops; iosWaitIdleThread's message) and
    // reads the CD clock every 1e6 turns (the queue has no buffer: the poll
    // returns 0 either way). After each poll, when no other thread can run
    // (a sender it woke is ready), wait on the host for an event instead of
    // spinning: on the Vita the spin took a core from VU1 and GS.
    constexpr uint32_t kIosRecvMsg = 0x001B1138u;
    constexpr uint32_t kIdleQueue = 0x001FC870u;
    PS2Runtime::RecompiledFunction g_iosRecvMsg = nullptr;

    uint64_t g_idlePolls = 0; // the idle thread's polls (the game thread's)
    void iosRecvMsgHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const bool idlePoll = GPR_U32(ctx, 4) == kIdleQueue && GPR_U32(ctx, 6) == 0u;
        g_idlePolls += idlePoll ? 1u : 0u;
        g_iosRecvMsg(rdram, ctx, runtime);
        if (idlePoll)
        {
            // Round N5b (n5sched): a ready thread of the idle thread's priority gets its turn first.
            if (runtime->eeScheduler().n5IdleYield())
                return;
            runtime->eeScheduler().idleWait();
        }
    }

    // SotC's frame loop: the main thread blocks sending to queue 0x26d9a8;
    // its GP thread, at each VBlank once the GS has finished the previous
    // frame, calls 0x1c8078, which receives that message and lets the next
    // frame start. Nothing caps the rate: a frame starts at the first VBlank
    // after the one before ended (round IN1 deleted round 107's "Steady 20"
    // (SOTC_CAP20), round 110's Auto floor (SOTC_PACE110_HYST) and the fixed
    // interval SOTC_FRAME_INTERVAL: no cap of any kind, as the user asked).
    constexpr uint32_t kGpReleaseFrame = 0x001C8078u;
    PS2Runtime::RecompiledFunction g_gpReleaseFrame = nullptr;
    namespace frame_release
    {
        constexpr uint32_t kFrameBox = 0x0026D9A8u;  // the game thread waits in its sender list (sotc_replay.cpp)
        constexpr uint32_t kGameDt = 0x014657D0u;    // the frame's step, s (the frame log's dt)
        constexpr double kVBlank = 0.016667;          // the guest's VBlank period (EeScheduler kVBlankPeriod)
        double wallNow()
        {
            return std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count();
        }
    }

    // Round H1: the lower-priority threads' turn at the frame's end (the Load Game hang). The game thread t9 (priority
    // 45) parks at its frame's end in the frame box's sender list and the GP thread t10 lets it go at its next VBlank
    // poll (here). On the PS2 the frame ends inside a VBlank period and the rest of it, until that poll, is the time
    // the threads below t9 run in: the memory-card manager t12 (0x11490f8, priority 47; mcLoadGameData's requests come
    // through the one-slot box 0x121af50) and the idle thread t5 (125). Here a frame longer than a VBlank (the Load
    // Game screen takes ~22 ms a frame in Vita3K at 222 MHz, more on the console) ends with its VBlank already due:
    // the EE clock catches up with the host's when t9 parks, the VBlank comes at once, t10 polls and t9 (above t12)
    // runs again. t12 stayed ready at every thread dump (PS2X_THREAD_DUMP), dispatched about once a frame for an
    // instant (the idle thread not once: no idle time at all), so the card's data came slowly or never and Load Game
    // sat on "Loading data" (the card load took 150 to 17 000 frames in Vita3K runs since round X1, and hung for good in
    // CF1's p1 and zm3's p2, depending on the layout and the host's timing).
    // Now, when a thread between t9's priority and the idle thread's is ready at the poll, the release waits for the
    // next VBlank poll (t9 stays parked, that thread runs until it parks or the VBlank comes), at most one VBlank
    // (wall clock: the polls of a burst of due VBlanks do not cut it short) a frame: the time the PS2's VBlank wait
    // gives it. The idle thread's own turn is idleTurn's (below, round 25). Frames without such a thread ready (every
    // frame outside the card's requests) are not touched. (Round NB52 fork B: always on; SOTC_H1TURN=0 deleted.)
    namespace h1turn
    {
        constexpr int kIdlePriority = 125;  // the idle thread t5 (KERNEL 0x1ad270): not waited for here
        bool g_holding = false;             // this frame's release held once already
        double g_holdStart = 0.0;
        uint64_t g_holds = 0, g_polls = 0;  // frames held, polls held (the [h1turn] line)
        bool hold(EeScheduler &scheduler)
        {
            // The sender: the game thread (endFrame records it each frame).
            const GuestThread *game = scheduler.gameThread() > 0 ? scheduler.thread(scheduler.gameThread()) : nullptr;
            const bool lower = game && scheduler.hasReadyBetween(game->currentPriority + 1, kIdlePriority - 1);
            const double now = frame_release::wallNow();
            if (!lower || (g_holding && now - g_holdStart >= frame_release::kVBlank))
            {
                g_holding = false;
                return false;
            }
            if (!g_holding)
            {
                g_holding = true;
                g_holdStart = now;
                if (++g_holds <= 4u || g_holds % 500u == 0u)
                    std::fprintf(stderr, "[h1turn] %llu: the frame's release held for a lower-priority thread (%llu polls held)\n",
                                 (unsigned long long)g_holds, (unsigned long long)g_polls + 1u);
            }
            ++g_polls;
            return true;
        }
    }

    void gpReleaseFrameHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using namespace frame_release;
        if (load<uint32_t>(rdram, kFrameBox + offsetof(IosMsgBox, senders)) == 0u) // the box's senders
            return g_gpReleaseFrame(rdram, ctx, runtime); // the frame still runs: the poll finds nobody (as without the hook)
        if (h1turn::hold(runtime->eeScheduler()))
            return; // a lower-priority thread's turn first (round H1): the GP thread polls again at the next VBlank
        {
            // Round 110: the release counted (native_renderer::g_paceSeq: the hand-over tags the
            // frame's picture with it); on the Vita its time and the step of the frame that ends
            // here (the game's dt, as the frame used it) go to the display's pacing.
            const uint32_t seq = native_renderer::g_paceSeq.load(std::memory_order_relaxed) + 1u;
#if defined(__vita__)
            const float dt = load<float>(rdram, kGameDt);
            ps2x_vita_pace_release(seq, dt > 0.0f && dt < 4.0f ? static_cast<uint32_t>(dt * 1e6f + 0.5f) : 0u);
#endif
            native_renderer::g_paceSeq.store(seq, std::memory_order_release);
        }
        g_gpReleaseFrame(rdram, ctx, runtime);
    }

    // The boot's heap order. GAMECORE's image follows the main thread's
    // letter post (0x14 bytes from init_letter_manager, ra 0x1c8828) or not
    // depending on when that thread first runs: boot timing moves the module
    // by 0x40. So the layout never depends on timing, the letter post waits
    // (a VBlank at a time, the call made again) until GAMECORE's image is
    // allocated: the order of a boot with the IOP's timing, which the
    // recompiled modules were captured with. Without it the boot needs no IOP
    // code at all. Only iosMallocAlign is wrapped (round NB52 fork B: the
    // ...NoCheck / iosFree wrappers only fed SOTC_LOG_MALLOC's log, deleted).
    // (heapHook<0>: the name the hot-order line gives it.)
    PS2Runtime::RecompiledFunction g_mallocAlign = nullptr;
    bool g_gamecoreImageAllocated = false;
    template <int>
    void heapHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t size = GPR_U32(ctx, 5), ra = GPR_U32(ctx, 31);
        while (!g_gamecoreEntered && ra == 0x001C8828u && !g_gamecoreImageAllocated)
            runtime->eeWaitVSyncTicks(1u); // the letter post: after GAMECORE's image
        g_mallocAlign(rdram, ctx, runtime);
        if (ra == 0x001B5558u && size == 0x0020AEA8u)
            g_gamecoreImageAllocated = true;
    }

    // ---- Native system (SOTC_NATIVE): the game library's hardware access
    // done on the host. The game no longer reads or writes a PS2 register
    // once GAMECORE runs (PS2X_MMIO_CENSUS=1 counts what is left):
    //  - T0 / T1: iosInitIntrSystem arms T0 (bus clock, overflow interrupt
    //    every 65536 ticks, ~2300 a second, only to extend the count) and T1
    //    (profiling, never read). Both are stopped after it; the 64-bit count
    //    iosGetTCountExtension / iosGetTCount return comes from the EE clock
    //    (bus = EE / 2, as the timer model counted it).
    //  - Scratchpad DMA (iosMemToSprDmaAdrCopy, iosSprToMemDmaAdrCopy and
    //    the chunked copy 0x1ad958): plain copies; the DMA was synchronous.
    //  - iosDmaSendSChainPath1 (the display list, VIF1 chain) and
    //    iosCopyFrameBuffer (a GIF packet): straight into the host DMA engine
    //    once the paths are idle (otherwise the game's own wait runs).
    //    Round RT2, the Vita: no DMA engine; the display list's kick is
    //    PS2Memory::displayKick (its FINISH, the frame clock), the frame-buffer
    //    copy has nothing to draw (no GS), the polls are never busy.
    //  - iosCheckDrawFinish: the host's "all paths idle" (round NB52 fork B: its
    //    poll counter 0x1e10ec is not kept: no code of the ELF or the modules
    //    reads that word).
    //  - libkernel's timer system on T2 (StartTimerSystemTime, the system
    //    time, its interrupt) and DelayThread, its one user: the EE clock
    //    and a timed wait on the host scheduler; T2 stays stopped.
    // Round NB52 fork B: the work is host C++ on the runtime and on the calls'
    // argument records; the guest ABI (a0-a2 in, v0 / f0 out, the return to ra)
    // is the adapters' alone (hostResult, hostArgs).
    namespace sysnative
    {
        PS2Runtime::RecompiledFunction g_initIntr = nullptr, g_dmaSendPath1 = nullptr, g_copyFrameBuffer = nullptr;

        // ---- the guest ABI edge
        // A call whose result is v0 (64 bits).
        template <uint64_t (*Fn)(PS2Runtime &)>
        void hostResult(uint8_t *, R5900Context *ctx, PS2Runtime *runtime)
        {
            SET_GPR_U64(ctx, 2, Fn(*runtime));
            ctx->pc = GPR_U32(ctx, 31);
        }
        // A call of (a0, a1, a2) with no result.
        template <void (*Fn)(PS2Runtime &, uint8_t *ram, uint32_t, uint32_t, uint32_t)>
        void hostArgs(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            Fn(*runtime, rdram, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6));
            ctx->pc = GPR_U32(ctx, 31);
        }

        uint64_t busTicks(PS2Runtime &runtime) { return runtime.eeScheduler().eeCycle() / 2u; }

        // ---- timers
        void initIntrSystem(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            g_initIntr(rdram, ctx, runtime);
            runtime->memory().hostStopEeTimer(0);
            runtime->memory().hostStopEeTimer(1);
        }
        uint64_t tcountOverflow(PS2Runtime &runtime)
        {
            // T0's overflow handler (0x1ad850): T0 is stopped, nothing to extend or re-arm.
            runtime.memory().hostStopEeTimer(0);
            return 0u;
        }
        void delayThread(uint8_t *, R5900Context *ctx, PS2Runtime *runtime)
        {
            // libkernel's DelayThread (an alarm on T2, then SleepThread): a timed wait on the host.
            runtime->eeScheduler().delayCurrent(GPR_U32(ctx, 4), [](R5900Context &resume)
            {
                R5900Context *r = &resume;
                SET_GPR_U64(r, 2, 0u);
                r->pc = GPR_U32(r, 31);
            });
        }
        uint64_t timerSystemTime(PS2Runtime &runtime) { return busTicks(runtime); } // (i)GetTimerSystemTime: bus clock ticks
        uint64_t startTimerSystemTime(PS2Runtime &runtime)
        {
            runtime.memory().hostStopEeTimer(2); // the system time comes from the EE clock
            return 0u;
        }
        uint64_t timerInterrupt(PS2Runtime &runtime)
        {
            runtime.memory().hostStopEeTimer(2); // T2's handler (0x1109d0): no alarms on T2 any more
            return 0u;
        }
        uint64_t getTCountExtension(PS2Runtime &runtime) { return busTicks(runtime); }
        uint64_t getTCount(PS2Runtime &runtime) { return busTicks(runtime) & ~0xFFFFull; }

        // T1, the "CPU rap counter" (profiling): counted from the EE clock
        // since its last reset, at the clock its mode selects, 16 bits. The
        // mode word (0x1e0bd4) and the scale table after it stay the game's.
        constexpr uint32_t kRapMode = 0x001E0BD4u, kRapScale = 0x001E0BD8u;
        uint64_t g_rapBase = 0;
        void resetCpuRapCounter(PS2Runtime &runtime, uint8_t *ram, uint32_t mode, uint32_t, uint32_t)
        {
            std::memcpy(ram + kRapMode, &mode, 4); // the mode its readers scale by
            g_rapBase = runtime.eeScheduler().eeCycle();
        }
        void getCpuRapCount(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            static constexpr double kClockHz[4] = {147456000.0, 9216000.0, 576000.0, 15734.0};
            const uint32_t mode = load<uint32_t>(rdram, kRapMode);
            const double seconds = static_cast<double>(runtime->eeScheduler().eeCycle() - g_rapBase) / 294912000.0;
            const uint32_t count = static_cast<uint32_t>(seconds * kClockHz[mode & 3u]) & 0xFFFFu;
            float scale;
            std::memcpy(&scale, getMemPtr(rdram, kRapScale + mode * 4u), 4);
            ctx->f[0] = static_cast<float>(count) * 60.0f / scale; // iosGetCpuRapCountPar1Int
            ctx->pc = GPR_U32(ctx, 31);
        }

        // ---- the draw paths' polls
        uint64_t chkGpDlTransExec(PS2Runtime &runtime)
        {
#if defined(PS2X_NATIVE_ONLY)
            // Round RT2: the display list's FINISH first if it waits (the poll's join), then: nothing in flight.
            runtime.memory().displayJoin(PS2Memory::kJoinPoll);
            return 0u;
#else
            return runtime.memory().hostChannelBusy(0x10009000u) || runtime.memory().hostChannelBusy(0x1000A000u) ? 1u : 0u;
#endif
        }
        uint64_t checkDrawFinish(PS2Runtime &runtime)
        {
#if defined(PS2X_NATIVE_ONLY)
            runtime.memory().displayJoin(PS2Memory::kJoinPoll); // round RT2: the FINISH first, then: all idle
            return 1u;
#else
            return runtime.memory().hostDrawPathsIdle() ? 1u : 0u;
#endif
        }

        // ---- scratchpad copies
        // iosMemToSprDmaAdrCopy / iosSprToMemDmaAdrCopy (madr, qwc, sadr): the DMA's own limits (16-bit qwc, the
        // scratchpad address in quadwords, the copy cut at the scratchpad's end).
        struct SprCopy
        {
            uint8_t *mem, *spr;
            uint32_t bytes;
            SprCopy(PS2Runtime &runtime, uint8_t *ram, uint32_t madr, uint32_t qwc, uint32_t sadr)
            {
                const uint32_t offset = sadr & 0x3FF0u;
                mem = getMemPtr(ram, madr);
                spr = runtime.memory().getScratchpad() + offset;
                bytes = std::min((qwc & 0xFFFFu) * 16u, 0x4000u - offset);
            }
        };
        [[gnu::always_inline]] inline void memToSpr(PS2Runtime &runtime, uint8_t *ram, uint32_t madr, uint32_t qwc, uint32_t sadr)
        {
            const SprCopy c(runtime, ram, madr, qwc, sadr);
            std::memcpy(c.spr, c.mem, c.bytes);
        }
        [[gnu::always_inline]] inline void sprToMem(PS2Runtime &runtime, uint8_t *ram, uint32_t madr, uint32_t qwc, uint32_t sadr)
        {
            const SprCopy c(runtime, ram, madr, qwc, sadr);
            std::memcpy(c.mem, c.spr, c.bytes);
        }
        // 0x1ad958 (dst, src, bytes): 16 KB at a time through the scratchpad.
        [[gnu::always_inline]] inline void copyViaSpr(PS2Runtime &runtime, uint8_t *ram, uint32_t dst, uint32_t src, uint32_t bytes)
        {
            uint32_t qwc = bytes >> 4;
            sotc_decomp::g_moveSrc = src, sotc_decomp::g_moveDst = dst, sotc_decomp::g_moveBytes = qwc * 16u; // round SP2: the move's spans
            if (sotc_decomp::g_beforeGuestMove)
                sotc_decomp::g_beforeGuestMove();
            ++sotc_decomp::g_guestMoveSerial; // the native hooks' memos sample again
            sotc_decomp::g_gcStats.bytes += qwc * 16u; // the garbage pass's budget counts these (decomp_gctick.cpp)
            uint8_t *spr = runtime.memory().getScratchpad();
            // The heap's garbage pass moves blocks down with it (several MB a
            // frame at an area change): one memmove when the chunks come to
            // the same (the destination below the source, or apart), the
            // scratchpad left as the chunks leave it (the last chunk, the one
            // before it past that). The source is read before any write: a
            // chunk's source is never one an earlier chunk's write reached
            // then. Otherwise (an overlap from below, or past the RAM's end):
            // the chunks.
            const uint32_t total = qwc * 16u, srcOff = src & PS2_RAM_MASK, dstOff = dst & PS2_RAM_MASK;
            if (qwc > 0u && qwc < (PS2_RAM_SIZE >> 4) && srcOff + total <= PS2_RAM_SIZE && dstOff + total <= PS2_RAM_SIZE &&
                (dstOff <= srcOff || dstOff >= srcOff + total))
            {
                const uint32_t chunks = (qwc + 0x3FFu) / 0x400u, last = (qwc - (chunks - 1u) * 0x400u) * 16u;
                const uint8_t *from = ram + srcOff;
                if (chunks > 1u)
                    std::memcpy(spr + last, from + (chunks - 2u) * 0x4000u + last, 0x4000u - last);
                std::memcpy(spr, from + (chunks - 1u) * 0x4000u, last);
                std::memmove(ram + dstOff, from, total);
                sotc_decomp::noteGuestMove(srcOff, dstOff, total);
                t4b_hooks::moved(&runtime, srcOff, total); // round T4b: the host object records with a handle in it dropped
                if (sotc_decomp::g_afterGuestMove) // round P3's check
                    sotc_decomp::g_afterGuestMove(srcOff, dstOff, total);
                return;
            }
            t4b_hooks::moved(&runtime, srcOff, total); // round T4b (the chunked copy)
            while (true)
            {
                const uint32_t n = std::min(qwc, 0x400u);
                std::memcpy(spr, getMemPtr(ram, src), n * 16u);
                std::memcpy(getMemPtr(ram, dst), spr, n * 16u);
                if (qwc <= 0x400u)
                    break;
                qwc -= 0x400u;
                src += 0x4000u;
                dst += 0x4000u;
            }
            if (sotc_decomp::g_afterGuestMove) // round P3's check
                sotc_decomp::g_afterGuestMove(srcOff, dstOff, total);
        }

        // ---- the display list's kick and the frame-buffer copy
        void dmaSendPath1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
#if defined(PS2X_NATIVE_ONLY)
            // Round RT2: the paths are always idle on native-only builds once the last FINISH is joined (the idle test's join), so
            // the game's own wait never runs; the kick is the frame clock and the FINISH (PS2Memory::displayKick).
            runtime->memory().displayJoin(PS2Memory::kJoinPoll);
            runtime->raiseGsInterrupt(rdram);
            runtime->memory().displayKick();
            runtime->raiseGsInterrupt(rdram);
#else
            if (!runtime->memory().hostDrawPathsIdle())
            {
                g_dmaSendPath1(rdram, ctx, runtime); // the game's own wait
                return;
            }
            // Completions already pending go to their handlers first, as the
            // game's stores before the kick would have delivered them.
            runtime->raiseGsInterrupt(rdram);
            runtime->memory().hostDmaStart(0x10009000u, 0x145u, 0u, 0u, GPR_U32(ctx, 4) & 0x7FFFFFFFu);
            runtime->raiseGsInterrupt(rdram);
#endif
            ctx->pc = GPR_U32(ctx, 31);
        }

#if !defined(PS2X_NATIVE_ONLY)
        // The draw environment (0x213810): the display and the draw buffers' sizes.
        constexpr uint32_t kDrawEnv = 0x00213810u;
        struct DrawEnv
        {
            int32_t dispW, dispH, drawW, drawH;
        };
        // The GIF packet iosCopyFrameBuffer (0x1c19c0) builds at 0x213710 (32 words, 0x100 bytes): the draw buffer copied
        // (stretched when the sizes differ) to the display one; the GIFtag, then 15 (value, register) pairs.
        constexpr uint32_t kCopyPacket = 0x00213710u;
        int64_t log2Up(int32_t v)
        {
            for (int64_t k = 0; k < 11; ++k)
                if (v <= (1 << k))
                    return k;
            return -1;
        }
        // The packet's words, built on the host and stored at once.
        void buildCopyFramePacket(const DrawEnv &e, uint64_t (&q)[32])
        {
            const int32_t dw = e.dispW, dh = e.dispH, sw = e.drawW, sh = e.drawH;
            const int64_t th = log2Up(sh), tw = log2Up(sw);
            const bool same = dw == sw && dh == sh;
            const int32_t hh = dh >> 1, hw = dw >> 1;
            uint64_t a, b;
            if (same)
            {
                a = static_cast<uint64_t>((0x800 - hw) * 0x10) | (static_cast<uint64_t>((0x800 - hh) * 0x10) << 16);
                b = static_cast<uint64_t>((hw + 0x800) * 0x10) | (static_cast<uint64_t>((hh + 0x800) * 0x10) << 16);
            }
            else
            {
                a = static_cast<uint64_t>((0x800 - hw) * 0x10 - 8) | (static_cast<uint64_t>((0x800 - hh) * 0x10 - 8) << 16);
                b = static_cast<uint64_t>(hw * 0x10 + 0x7FF8) | (static_cast<uint64_t>(hh * 0x10 + 0x7FF8) << 16);
            }
            const uint64_t words[32] = {
                0x100000000000800Full, 0xEu, // GIFtag: 15 A+D, EOP
                ((static_cast<uint64_t>(dw >> 6) & 0x3Fu) << 16) | 0x1000000u, 0x4Cu, // FRAME_1
                static_cast<uint64_t>(static_cast<int64_t>(dw * dh >> 11)) | 0x131000000ull, 0x4Eu, // ZBUF_1
                0x30000u, 0x47u, // TEST_1
                0u, 8u, // CLAMP_1
                (static_cast<uint64_t>(dw - 1) << 16) | (static_cast<uint64_t>(dh - 1) << 48), 0x40u, // SCISSOR_1
                static_cast<uint64_t>(static_cast<int64_t>((0x800 - dw / 2) * 0x10)) |
                    (static_cast<uint64_t>(static_cast<int64_t>((0x800 - dh / 2) * 0x10)) << 32), 0x18u, // XYOFFSET_1
                1u, 0x3Fu, // TEXFLUSH
                static_cast<uint64_t>(static_cast<int64_t>((dw * dh >> 6) + (sw * sh >> 6))) | (static_cast<uint64_t>(th) << 30) |
                    (static_cast<uint64_t>(sw >> 6) << 14) | 0x100000u | (static_cast<uint64_t>(tw) << 26), 6u, // TEX0_1
                same ? 0u : 0x60u, 0x14u, // TEX1_1
                0x3F80000080808080ull, 1u, // RGBAQ
                0x116u, 0u, // PRIM
                same ? 0u : 0x80008u, 3u, // UV
                a | 0xFFFFFFFF00000000ull, 4u, // XYZ2
                same ? static_cast<uint64_t>(dw << 4) | (static_cast<uint64_t>(dh << 4) << 16)
                     : static_cast<uint64_t>(sw * 0x10 - 0x18) | (static_cast<uint64_t>(sh * 0x10 - 0x18) << 16), 3u, // UV
                b | 0xFFFFFFFF00000000ull, 4u, // XYZ2
            };
            std::memcpy(q, words, sizeof(words));
        }
#endif
        void copyFrameBuffer(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
#if defined(PS2X_NATIVE_ONLY)
            // Round RT2: the draw buffer's copy to the display one is the GS's work (a packet the GS ran, nobody else reads
            // it); the native renderer presents its own picture. What stays is the game's order: the FINISH waiting joined
            // (the idle test), the GS interrupt raised before and after, as around the packet's kick.
            runtime->memory().displayJoin(PS2Memory::kJoinPoll);
            runtime->raiseGsInterrupt(rdram);
            runtime->raiseGsInterrupt(rdram);
#else
            if (!runtime->memory().hostDrawPathsIdle())
            {
                g_copyFrameBuffer(rdram, ctx, runtime);
                return;
            }
            uint64_t packet[32];
            buildCopyFramePacket(load<DrawEnv>(rdram, kDrawEnv), packet);
            std::memcpy(rdram + kCopyPacket, packet, sizeof(packet)); // the host DMA reads it from guest memory
            runtime->raiseGsInterrupt(rdram);
            runtime->memory().hostDmaStart(0x1000A000u, 0x141u, kCopyPacket, 0x10u, 0u);
            runtime->raiseGsInterrupt(rdram);
#endif
            ctx->pc = GPR_U32(ctx, 31);
        }

        void install(PS2Runtime &runtime)
        {
            a9sweep::init(); // round A9 sweep: the hoisted switches' values, before any native or hook is registered
            const char *native = std::getenv("SOTC_NATIVE");
            if (!native || std::atoi(native) == 0)
                return;
            struct Hook
            {
                uint32_t address;
                PS2Runtime::RecompiledFunction fn;
                PS2Runtime::RecompiledFunction *original;
            };
            const Hook hooks[] = {
                {0x001AD460u, initIntrSystem, &g_initIntr},
                {0x001AD850u, hostResult<tcountOverflow>, nullptr},
                {0x00107A08u, delayThread, nullptr},
                {0x00110670u, hostResult<startTimerSystemTime>, nullptr},
                {0x00110C78u, hostResult<timerSystemTime>, nullptr},
                {0x00110CC8u, hostResult<timerSystemTime>, nullptr},
                {0x001109D0u, hostResult<timerInterrupt>, nullptr},
                {0x001AD528u, hostResult<getTCountExtension>, nullptr},
                {0x001AD510u, hostResult<getTCount>, nullptr},
                {0x001AD628u, hostArgs<resetCpuRapCounter>, nullptr},
                {0x001AD658u, getCpuRapCount, nullptr},
                {0x001C35E8u, hostResult<chkGpDlTransExec>, nullptr},
                {0x001B2A18u, hostArgs<memToSpr>, nullptr},
                {0x001B2A80u, hostArgs<sprToMem>, nullptr},
                {0x001AD958u, hostArgs<copyViaSpr>, nullptr},
                {0x001C2570u, dmaSendPath1, &g_dmaSendPath1},
                {0x001C2A78u, hostResult<checkDrawFinish>, nullptr},
                {0x001C19C0u, copyFrameBuffer, &g_copyFrameBuffer},
            };
            for (const Hook &h : hooks)
            {
                if (!runtime.hasFunction(h.address))
                    continue;
                if (h.original)
                    *h.original = runtime.lookupFunction(h.address);
                runtime.registerFunction(h.address, h.fn);
            }
            std::cerr << "[sotc] system library on the host (timers, scratchpad DMA, display list kicks)" << std::endl;
        }
    }

    void applySotcOverrides(PS2Runtime &runtime)
    {
        // First: the hooks below wrap whatever is in the table, lean or not.
        ps2_lean::install(runtime);
        if (runtime.hasFunction(0x001AFFD8u) && runtime.hasFunction(0x001B00F0u) && runtime.hasFunction(0x001B0328u))
        {
            g_mallocAlign = runtime.lookupFunction(0x001AFFD8u);
            runtime.registerFunction(0x001AFFD8u, heapHook<0>);
        }
        // (Round 107: always, for the Frame rate menu item; Auto passes every
        // release through.)
        if (runtime.hasFunction(kGpReleaseFrame))
        {
            g_gpReleaseFrame = runtime.lookupFunction(kGpReleaseFrame);
            runtime.registerFunction(kGpReleaseFrame, gpReleaseFrameHook);
        }
        if (runtime.hasFunction(kIosRecvMsg))
        {
            g_iosRecvMsg = runtime.lookupFunction(kIosRecvMsg);
            runtime.registerFunction(kIosRecvMsg, iosRecvMsgHook);
        }
        installSotcNative(runtime);
        sysnative::install(runtime);
        sotc_decomp::install(runtime);
        world_shapes::watchFiles(runtime); // round WV1
        installSotcNativeLate(runtime);
        if (runtime.hasFunction(kGamecoreEntry))
        {
            g_gamecoreEntry = runtime.lookupFunction(kGamecoreEntry);
            runtime.registerFunction(kGamecoreEntry, gamecoreEntryHook);
        }
        // The input recorder / replay (SOTC_INPUT_RECORD, SOTC_INPUT_REPLAY).
        sotc_replay::install(runtime);
        // Last: it wraps whatever is in the table by now (SOTC_SUBSYS_PROF).
        sotc_prof::install(runtime);
    }
}

PS2_REGISTER_GAME_OVERRIDE("Shadow of the Colossus (USA)", "SCUS_974.72", 0u, 0u, applySotcOverrides)

// The idle thread's turn once a game frame (round 25: the console's loader
// stall). A thread that waits for the EE to be idle (the loader, t11, in a
// type 0 job) sends to the bufferless idle queue 0x1fc870 and sleeps on its
// sender list (box +0x18, linked through the threads' +0x28); only a
// receive on that queue wakes it, and the only receiver is the idle thread
// (KERNEL 0x1ad270, priority 125, the lowest), which runs only when every
// other thread waits. On the PS2 that is every frame: the game waits for
// the VBlank and the GS. On the console, where a fight or the frames after
// an area load take ~100 ms of EE time each, some thread is always ready:
// the idle thread polled 10 times in 5 s and the loader slept 16 s, and the
// sword's sound stream, queued behind its job, replayed old data
// (docs/decomp.md, round 24). So at a game frame's end, when a sender waits
// there and the idle thread has not polled once during that frame, its poll's
// effect is done here as iosRecvMsg on a bufferless box does it (0x1b1240:
// the sender list taken and cleared, each sender woken by iosWakeupThread,
// 0x1b1340, through the callback thread): the sender's iosSendMsg then sees
// the box's +0 still 0 and returns, as after a real poll. A frame in which the
// idle thread did poll is left alone, so a run with idle time (the Mac at
// 30 / 60 fps) is not changed. Only while the kernel semaphore at
// 0x1e0be8 is free (nothing is inside a message call). The [idle-turn] lines
// count it. (Round NB52 fork B: always on; SOTC_IDLE_TURN=0 deleted.)
void sotc_decomp::idleTurn(uint8_t *rdram, PS2Runtime *runtime)
{
    static uint64_t lastPolls = 0;
    const uint64_t polls = g_idlePolls;
    const bool polled = polls != lastPolls;
    lastPolls = polls;
    if (polled || !g_iosRecvMsg)
        return;
    const uint32_t senders = load<uint32_t>(rdram, kIdleQueue + offsetof(IosMsgBox, senders));
    if (load<uint32_t>(rdram, kIdleQueue + offsetof(IosMsgBox, buffer)) != 0u || senders == 0u ||
        load<uint32_t>(rdram, kIdleQueue + offsetof(IosMsgBox, receiving)) != 0u)
        return; // a buffer (not the idle queue's shape), no sender, or a receive in progress
    // The kernel's message semaphore (WaitSema'd by iosSendMsg / iosRecvMsg): free.
    constexpr uint32_t kMsgSema = 0x001E0BE8u;
    EeScheduler &scheduler = runtime->eeScheduler();
    const EeSemaphore *kernelSema = scheduler.semaphore(load<int32_t>(rdram, kMsgSema));
    if (!kernelSema || kernelSema->count <= 0)
        return;
    const uint32_t cleared = 0u;
    std::memcpy(rdram + kIdleQueue + offsetof(IosMsgBox, senders), &cleared, 4);
    static uint64_t turns = 0, woken = 0;
    ++turns;
    uint32_t sender = senders;
    for (int guard = 0; sender && sender < 0x2000000u - sizeof(IosThread) && guard < 64; ++guard)
    {
        const IosThread thread = load<IosThread>(rdram, sender);
        if (scheduler.wakeupThread(thread.id, false) >= 0)
            ++woken;
        sender = thread.nextSender;
    }
    if (turns <= 4u || turns % 100u == 0u)
        std::fprintf(stderr, "[idle-turn] %llu: the idle thread had no turn this frame; its poll woke %llu waiting senders so far\n",
                     (unsigned long long)turns, (unsigned long long)woken);
}
