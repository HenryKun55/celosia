// Round SC1 (sc1.h, docs/sc1.md): the gate of each game frame, the isys lists' lock when it is free, the check.
#include "sc1_fast.h"

#include "d1_native.h"
#include "decomp_group.h"
#include "isys_core.h"
#include "lift_decls.h"
#include "pf13.h"
#include "s11rt.h"
#include "sotc_decomp.h"
#include "sotc_worker.h"

#include "runtime/ee_scheduler.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_thread_load.h"

#include <chrono>
#include <cstdio>
#include <cstdlib>

namespace decomp_layoutclass
{
    lift_d1::LiftFn getLayoutClassSw; // decomp_layout.cpp
}
namespace dc2
{
    lift_d1::LiftFn entryCharacterClassSw; // dc2_chara.cpp
}
namespace script_class
{
    lift_d1::LiftFn thisSubThread; // script_class.cpp
}
namespace isys_objects
{
    lift_d1::LiftFn objDeleteUnLock; // isys_objects.cpp
}

namespace sc1
{
#if PS2X_EE_CLOCK64
#error "sc1: the 32-bit clock only"
#endif
    using d::get;
    using d::put;
    using d::ram;
    using d::set;
    using sc1rt::g_gate;

    namespace
    {
        int g_on = -1, g_ab = 0, g_check = 0;
        uint64_t g_until = 0u;
        void read()
        {
            const char *e = std::getenv("SOTC_SC1");
            g_on = e && e[0] == '0' ? 0 : 1;
            e = ps2_diag::env("SOTC_SC1_AB");
            g_ab = e ? std::atoi(e) : 0;
            e = ps2_diag::env("SOTC_SC1_CHECK");
            g_check = e ? std::atoi(e) : 0;
            e = ps2_diag::env("SOTC_SC1_UNTIL");
            g_until = e ? std::strtoull(e, nullptr, 10) : 0u;
            std::fprintf(stderr, "[sc1] SOTC_SC1 %d ab %d check %d\n", g_on, g_ab, g_check);
        }

        // the check's counts, by Bit, and its record
        uint64_t g_same[8], g_differ[8], g_none[8], g_event[8];
        bool g_busy = false;
        R5900Context *g_ctx;
        R5900Context g_before, g_after;
        Window g_win[4];
        uint8_t g_winBefore[4][64], g_winAfter[4][64];
        int g_winN = 0, g_what = 0;
        uint32_t g_run0, g_run1, g_serial0, g_serial1;
        uint64_t g_base;
        const char *const kName[8] = {"layoutclass", "charclass", "thissub", "next", "nextforce", "unlock", "lock", "initlayout"};

        // SOTC_SC1_AB=1: the game thread's busy time (the wall time less its waits) of each frame, by side: "[sc1ab] <first frame>:"
        // and 32 frames' microseconds, + on, - off (tools/sc1kit/ab.py).
        void busy(uint64_t frame)
        {
            static uint64_t lastUs = 0u, lastWait = 0u;
            static int32_t kept[32];
            const uint64_t now = static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
            const uint64_t wait = ps2_load::waitUs[ps2_load::kGame].load(std::memory_order_relaxed);
            const int32_t us = static_cast<int32_t>((now - lastUs) - (wait - lastWait)); // of the frame before
            lastUs = now;
            lastWait = wait;
            kept[(frame - 1u) & 31u] = g_gate.on != 0u ? us : -us;
            if ((frame & 31u) != 0u)
                return;
            char line[400];
            int o = 0;
            for (const int32_t v : kept)
                o += std::snprintf(line + o, sizeof line - static_cast<size_t>(o), " %+d", v < -9999999 || v > 9999999 ? 0 : static_cast<int>(v));
            std::fprintf(stderr, "[sc1ab] %llu:%s\n", (unsigned long long)(frame - 32u), line);
        }

        void report(uint64_t frame)
        {
            char line[600];
            int o = 0;
            uint64_t differ = 0;
            for (int i = 0; i < 8; ++i)
            {
                differ += g_differ[i];
                o += std::snprintf(line + o, sizeof line - static_cast<size_t>(o), " %s %llu/%llu/%llu/%llu", kName[i], (unsigned long long)g_same[i],
                                   (unsigned long long)g_differ[i], (unsigned long long)g_none[i], (unsigned long long)g_event[i]);
            }
            std::fprintf(stderr, "[sc1chk] frame %llu (same/differ/declined/event between):%s | %llu differ\n", (unsigned long long)frame, line, (unsigned long long)differ);
        }
    }

    void frame(uint64_t frame)
    {
        if (__builtin_expect(g_on < 0, 0))
            read();
        if (__builtin_expect(g_ab != 0, 0))
            busy(frame); // (g_gate.on: still the frame before's)
        if (__builtin_expect(g_until != 0u && frame >= g_until, 0)) // the dev modes end: the fast paths alone from here on
        {
            if (g_check != 0)
                report(frame);
            std::fprintf(stderr, "[sc1] frame %llu: plain from here on\n", (unsigned long long)frame);
            g_ab = g_check = 0;
            g_until = 0u;
        }
        g_gate.on = 0u;
        g_gate.check = 0u;
        if (g_on == 0 || s11rt::g_main == nullptr)
            return;
        if (g_check != 0 && frame % 600u == 0u)
            report(frame);
        g_gate.rt = const_cast<PS2Runtime *>(s11rt::g_main);
        g_gate.ram = g_ps2gmRdram;
        const bool check = g_check == 1 || (g_check == 2 && ((frame >> 8) & 3u) == 3u);
        if (!check && g_ab != 0 && ((frame ^ (frame >> 9)) & 1u) != 0u)
            return;
        const auto holds = [](uint32_t at, PS2Runtime::RecompiledFunction fn) { return g_gate.rt->guestFunctionAt(at) == fn; };
        uint32_t on = 0u;
        // (SOTC_PF13=0 or one of its own switches: the calls as before PF13)
        if (d1::on() && sotc_decomp::fastNativeOn() && holds(0x010F1A20u, &decomp_layoutclass::getLayoutClassSw))
            on |= (pf13::enabled(pf13::kLayoutClass) ? static_cast<uint32_t>(kLayoutClass) : 0u) | kInitLayout;
        if (pf13::enabled(pf13::kCharClass) && holds(0x010C0A70u, &dc2::entryCharacterClassSw))
            on |= kCharClass;
        if (pf13::enabled(pf13::kThisSub) && d1::on() && sotc_decomp::scriptVmOn() && holds(0x001CA1B0u, &script_class::thisSubThread))
            on |= kThisSub;
        if (pf13::enabled(pf13::kGroupNext) && d1::on() && holds(0x001C76D0u, &decomp_group::groupForNextSw))
            on |= kNext;
        if (holds(0x001C7758u, &isys_core::forNextForce))
            on |= kNextForce;
        if (holds(0x001C76A8u, &isys_objects::objDeleteUnLock))
            on |= kUnLock;
        if (holds(0x001C7110u, &isys_core::forFirst) && holds(0x001C77B8u, &isys_core::forExit))
            on |= kLock;
        (check ? g_gate.check : g_gate.on) = on;
    }

    // ---- the lists' lock, free (owner -1, its semaphore's count above 0, nobody waiting) --------------------------------------
    // isysGroupForFirst and isysGroupForExit take the lock, do a few reads and let it go. When it is free nothing can come between:
    // the kernel's count goes down and up again, the owner is the thread and none again. So neither is written; what stays is
    // what the two functions leave: their frame's saves, the depth 0, the walk count, a0 (the semaphore), v0, sp and pc.
    namespace
    {
        constexpr uint32_t kFrame = 0x30u;
        // the semaphore's id, or 0: not this case. `sp`: the caller's.
        PS2_FORCE_INLINE uint32_t lockFree(const uint8_t *rdram, R5900Context *ctx, const PS2Runtime *runtime, uint32_t sp)
        {
            if (runtime != g_gate.rt || ctx != pf12rt::g_ctx[0] || rdram != g_gate.ram || !ram(sp, 0x10u) || sp < kFrame)
                return 0u;
            const uint32_t sema = get<uint32_t>(isys_core::kSema);
            if (get<uint32_t>(isys_core::kOwner) != 0xFFFFFFFFu || !s11rt::g_sched->semaphoreFree(static_cast<int>(sema), rdram))
                return 0u;
            return sema;
        }
        PS2_FORCE_INLINE void leave(R5900Context *ctx, uint32_t sp, uint32_t sema)
        {
            const uint32_t frame = sp - kFrame;
            put<uint64_t>(frame, Ps2GprU64(ctx, 16));
            put<uint64_t>(frame + 8u, Ps2GprU64(ctx, 17));
            put<uint64_t>(frame + 0x10u, Ps2GprU64(ctx, 18));
            put<uint64_t>(frame + 0x18u, Ps2GprU64(ctx, 19));
            put<uint64_t>(frame + 0x20u, Ps2GprU64(ctx, 31));
            put<uint32_t>(isys_core::kDepth, 0u);
            std::memset(reinterpret_cast<uint8_t *>(&ctx->r[2]) + 8, 0, 8); // (the kernel calls' answers clear v0's upper half)
            set(ctx, 4, sema);
            set(ctx, 29, sp);
            ctx->pc = Ps2GprU32(ctx, 31);
        }
        PS2_FORCE_INLINE bool fastFirst(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t group = Ps2GprU32(ctx, 4), sp = Ps2GprU32(ctx, 29), sema = lockFree(rdram, ctx, runtime, sp);
            if (__builtin_expect(sema == 0u || !ram(group, 0x10u), 0))
                return false;
            uint32_t link = 0u;
            for (uint32_t index = get<uint16_t>(group); index != 0u; index = get<uint16_t>(link + 0xEu))
            {
                link = d::kLinks + index * 24u;
                if (get<uint8_t>(link + 0xCu) != 0u)
                    continue;
                const uint32_t object = get<uint32_t>(link);
                if (__builtin_expect(!ram(object, 0x10u), 0))
                    return false;
                if ((get<uint16_t>(object + 0xAu) & 1u) == 0u)
                {
                    leave(ctx, sp, sema);
                    put<uint8_t>(object + 9u, static_cast<uint8_t>(get<uint8_t>(object + 9u) + 1u));
                    set(ctx, 2, link);
                    return true;
                }
            }
            leave(ctx, sp, sema);
            set(ctx, 2, 0u);
            return true;
        }
        PS2_FORCE_INLINE bool fastExit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const uint32_t object = Ps2GprU32(ctx, 4), sp = Ps2GprU32(ctx, 29), sema = lockFree(rdram, ctx, runtime, sp);
            if (__builtin_expect(sema == 0u || !ram(object, 0x10u), 0))
                return false;
            EeClock &clock = runtime->m_eeClock;
            const uint32_t run = clock.run + PS2Runtime::kEeDispatchCycles; // (its tail jump to SignalSema: a checkpoint)
            if (__builtin_expect(run >= clock.limit, 0))
                return false;
            leave(ctx, sp, sema);
            put<uint8_t>(object + 9u, static_cast<uint8_t>(get<uint8_t>(object + 9u) - 1u));
            set(ctx, 2, sema); // SignalSema's answer
            clock.run = run;
            ++runtime->m_guestJumpSerial;
            return true;
        }
        template <class Fast> bool lockCheck(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t object, Fast fast, PS2Runtime::RecompiledFunction old)
        {
            if (Check::busy() || runtime != g_gate.rt || d::onWorker())
                return false;
            const uint32_t sp = Ps2GprU32(ctx, 29);
            const Window w[3] = {{sp - kFrame, kFrame}, {isys_core::kOwner, 8u}, {object + 9u, 1u}};
            Check k(kLock, ctx, w, 3);
            if (!fast(rdram, ctx, runtime))
            {
                k.none();
                return false;
            }
            k.fastDone();
            old(rdram, ctx, runtime); // (busy: its own way)
            k.oldDone(s11rt::g_sched->semaphoreFree(static_cast<int>(get<uint32_t>(isys_core::kSema)), rdram));
            return true;
        }
    }
    __attribute__((noinline, hot)) bool first(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect((g_gate.on & kLock) != 0u, 1) && !d::onWorker())
            return fastFirst(rdram, ctx, runtime);
        if (__builtin_expect((g_gate.check & kLock) != 0u, 0))
        {
            // the object whose count goes up: the first one not being removed
            const uint32_t group = Ps2GprU32(ctx, 4);
            uint32_t object = 0u;
            for (uint32_t index = ram(group, 0x10u) ? get<uint16_t>(group) : 0u, link; index != 0u; index = get<uint16_t>(link + 0xEu))
            {
                link = d::kLinks + index * 24u;
                if (const uint32_t o = get<uint32_t>(link); get<uint8_t>(link + 0xCu) == 0u && ram(o, 0x10u) && (get<uint16_t>(o + 0xAu) & 1u) == 0u)
                {
                    object = o;
                    break;
                }
            }
            return lockCheck(rdram, ctx, runtime, object, [](uint8_t *m, R5900Context *c, PS2Runtime *r) { return fastFirst(m, c, r); }, &isys_core::forFirst);
        }
        return false;
    }
    __attribute__((noinline, hot)) bool exit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect((g_gate.on & kLock) != 0u, 1) && !d::onWorker())
            return fastExit(rdram, ctx, runtime);
        if (__builtin_expect((g_gate.check & kLock) != 0u, 0))
            return lockCheck(rdram, ctx, runtime, Ps2GprU32(ctx, 4), [](uint8_t *m, R5900Context *c, PS2Runtime *r) { return fastExit(m, c, r); },
                             &isys_core::forExit);
        return false;
    }

    // ---- the check --------------------------------------------------------------------------------------------------------------
    void initLayoutChecked(bool same) { ++(same ? g_same : g_differ)[7]; }
    bool Check::busy() { return g_busy; }
    Check::Check(Bit what, R5900Context *c, const Window *w, int n)
    {
        g_busy = true;
        g_what = __builtin_ctz(what);
        g_ctx = c;
        std::memcpy(&g_before, c, sizeof g_before);
        g_winN = 0;
        for (int i = 0; i < n; ++i)
            if (ram(w[i].at, w[i].bytes) && w[i].bytes <= 64u)
            {
                g_win[g_winN] = w[i];
                std::memcpy(g_winBefore[g_winN], g_gate.ram + w[i].at, w[i].bytes);
                ++g_winN;
            }
        g_run0 = g_gate.rt->m_eeClock.run;
        g_base = g_gate.rt->m_eeClock.cycle;
        g_serial0 = g_gate.rt->m_guestJumpSerial;
    }
    void Check::none()
    {
        ++g_none[g_what];
        g_busy = false;
    }
    void Check::fastDone()
    {
        std::memcpy(&g_after, g_ctx, sizeof g_after);
        std::memcpy(g_ctx, &g_before, sizeof g_before);
        for (int i = 0; i < g_winN; ++i)
        {
            std::memcpy(g_winAfter[i], g_gate.ram + g_win[i].at, g_win[i].bytes);
            std::memcpy(g_gate.ram + g_win[i].at, g_winBefore[i], g_win[i].bytes);
        }
        PS2Runtime &rt = *g_gate.rt;
        g_run1 = rt.m_eeClock.run;
        g_serial1 = rt.m_guestJumpSerial;
        rt.m_eeClock.run = g_run0;
        rt.m_guestJumpSerial = g_serial0;
    }
    void Check::oldDone(bool same)
    {
        const char *why = same ? nullptr : "result";
        size_t at = 0;
        if (std::memcmp(g_ctx, &g_after, sizeof g_after) != 0)
        {
            why = "registers, byte";
            const auto *a = reinterpret_cast<const uint8_t *>(g_ctx), *b = reinterpret_cast<const uint8_t *>(&g_after);
            while (a[at] == b[at])
                ++at;
        }
        for (int i = 0; i < g_winN; ++i)
            if (std::memcmp(g_winAfter[i], g_gate.ram + g_win[i].at, g_win[i].bytes) != 0)
                why = "memory, address", at = g_win[i].at;
        const PS2Runtime &rt = *g_gate.rt;
        if (rt.m_eeClock.cycle != g_base) // another thread closed the gate after the fast way read it: the old way went to the
        {                                 // scheduler (which moves the base), the fast one's next checkpoint would have
            ++g_event[g_what];
            g_busy = false;
            return;
        }
        if (rt.m_eeClock.run != g_run1 || rt.m_guestJumpSerial != g_serial1)
            why = "clock";
        ++(why == nullptr ? g_same : g_differ)[g_what];
        if (why != nullptr && g_differ[g_what] <= 20u)
            std::fprintf(stderr, "[sc1chk] %s differs: %s 0x%x\n", kName[g_what], why, static_cast<unsigned>(at));
        g_busy = false;
    }
}
