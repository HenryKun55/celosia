// isysWakeupSubThread (0x1c9a40) and isysSleepSubThread (0x1c9e4c): the
// game's sub-threads, coroutines on stacks of their own (1.85% of the
// Vita's game thread recompiled, throttled attract demo: ~0x2c0 bytes of
// registers saved and loaded one instruction at a time, twice a round trip).
//
// Wake (a0 = the object; its type at +8 picks the record, +0x20 or none,
// through the table at 0x1e42c0): unless the record's +0x1c says the
// sub-thread has ended, the caller's registers go into a 0x2c0 frame on its
// stack (f0-f31 words, the GPRs' 128 bits but at / k0 / k1 / gp / sp / ra,
// hi / lo / sa / hi1 / lo1), its sp to 0x270bb8; the record's stack (+0x10)
// and resume address (+4) to 0x270bbc / 0x270bc8; the sub-thread's
// registers come back from its frame and it goes on at its resume address.
// When the sub-thread sleeps, the sleep saves its registers the same way,
// loads the caller's, records the resume address and the stack in the record
// and the wake returns to its caller. A sub-thread that returns instead has
// ended (0x1c9e28): marked, then the same switch back.
//
// Round CO1 (docs/decomp_co1.md): the sub-threads are host coroutines too. One
// host stack for all of them (only one runs at a time: the game keeps one
// waker, 0x270bb8): a sleep switches back to the waker's stack and the
// sleeping frames (the script body, the frame end: 1-2 KB) are copied out; the
// next wake puts them back at the same addresses and the sleep returns. So a
// script function that ends its frame is a plain call that returns a frame
// later; nothing is entered at a label. The guest frames above are still
// written: the game reads them (a new sub-thread's first frame, its ra).
//
// Natively: the same bytes in the same frames, the same registers as the
// recompiled code leaves them (the save uses v0 as its scratch; both loads
// give f5..f8 the word saved for f4, as the game's code does).
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"
#include "runtime/host_co.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/ps2_stats.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unordered_map>
#include <vector>
#if defined(__ARM_NEON) || defined(__ARM_NEON__)
#include <arm_neon.h>
#endif

namespace decomp_subthread
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kWake = 0x001C9A40u, kSleep = 0x001C9E4Cu;
    constexpr uint32_t kMainSp = 0x00270BB8u, kSubSp = 0x00270BBCu, kEnded = 0x00270BC0u, kResume = 0x00270BC8u;
    constexpr uint32_t kFrame = 0x2C0u;
    constexpr uint32_t kEnd = 0x001C9E28u;  // the return address of a sub-thread's first function
    constexpr uint32_t kJump = 0x001C9E0Cu; // isysJumpSubThread's target: start again at *0x270bc8 on the stack it set

    __attribute__((always_inline)) inline bool plain(uint32_t a, uint32_t size)
    {
        return !Ps2IsSpecialAddress(a) && !Ps2IsSpecialAddress(a + size - 1u) && (a & PS2_RAM_MASK) + size <= PS2_RAM_SIZE;
    }

    struct Ram
    {
        uint8_t *rdram;
        uint8_t *p(uint32_t a) const { return rdram + (a & PS2_RAM_MASK); }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, p(a), 4);
            return v;
        }
        void put32(uint32_t a, uint32_t v) const { std::memcpy(p(a), &v, 4); }
        uint64_t u64(uint32_t a) const
        {
            uint64_t v;
            std::memcpy(&v, p(a), 8);
            return v;
        }
        void put64(uint32_t a, uint64_t v) const { std::memcpy(p(a), &v, 8); }
    };

    // Round 102 (SOTC_SW102, A/B `sw102`, `r102all`): the frames' copies as
    // inline 16-byte moves (NEON on the A9) instead of memcpy calls (~90
    // sub-thread round trips a frame at the altar, ten copies of 16-384
    // bytes each). The same bytes.
    template <unsigned Bytes>
    __attribute__((always_inline)) inline void copy16(void *dst, const void *src)
    {
        static_assert(Bytes % 16u == 0u, "16-byte blocks");
        auto *d = static_cast<uint8_t *>(dst);
        const auto *s = static_cast<const uint8_t *>(src);
#if defined(__ARM_NEON) || defined(__ARM_NEON__)
        unsigned i = 0;
        for (; i + 64u <= Bytes; i += 64u)
        {
            const uint8x16_t a = vld1q_u8(s + i), b = vld1q_u8(s + i + 16u), c = vld1q_u8(s + i + 32u), e = vld1q_u8(s + i + 48u);
            vst1q_u8(d + i, a);
            vst1q_u8(d + i + 16u, b);
            vst1q_u8(d + i + 32u, c);
            vst1q_u8(d + i + 48u, e);
        }
        for (; i < Bytes; i += 16u)
            vst1q_u8(d + i, vld1q_u8(s + i));
#else
        for (unsigned i = 0; i < Bytes; i += 16u)
        {
            uint64_t a, b;
            __builtin_memcpy(&a, s + i, 8);
            __builtin_memcpy(&b, s + i + 8u, 8);
            __builtin_memcpy(d + i, &a, 8);
            __builtin_memcpy(d + i + 8u, &b, 8);
        }
#endif
    }

    // Round PERF1 (docs/perf1.md): a sleeping sub-thread's host frames (~0.6-1.6 KB, ~80 copies in and 80 out a game frame
    // in the world) copied with NEON here: the runtime's memcpy hands anything over 512 bytes to sceClibMemcpy and
    // vector::assign called sceClibMemmove (0.7% of the game thread in Vita3K), each a call into another module (an HLE trap
    // in Vita3K). The same bytes.
    __attribute__((always_inline)) inline void copyFrames(uint8_t *d, const uint8_t *s, size_t n)
    {
#if defined(__ARM_NEON) || defined(__ARM_NEON__)
        for (; n >= 64u; n -= 64u, d += 64u, s += 64u)
        {
            __builtin_prefetch(s + 256);
            const uint8x16_t a = vld1q_u8(s), b = vld1q_u8(s + 16), c = vld1q_u8(s + 32), e = vld1q_u8(s + 48);
            vst1q_u8(d, a);
            vst1q_u8(d + 16, b);
            vst1q_u8(d + 32, c);
            vst1q_u8(d + 48, e);
        }
        for (; n >= 16u; n -= 16u, d += 16u, s += 16u)
            vst1q_u8(d, vld1q_u8(s));
        for (; n; --n)
            *d++ = *s++;
#else
        std::memcpy(d, s, n);
#endif
    }

    // The 0x2c0 frame at f (16-byte aligned): f0-f31 at 0, the GPRs at 0x80 +
    // 16 r (v0..t9 and fp), hi / lo / sa / hi1 / lo1 from 0x280. v0 is the
    // recompiled code's scratch: its value in the frame is f31's word, it
    // ends with lo1.
    void save(const Ram &ram, R5900Context *ctx, uint32_t f)
    {
        const bool fast = sotc_decomp::sw102On();
        if (fast)
            copy16<32u * 4u>(ram.p(f), ctx->f);
        else
            std::memcpy(ram.p(f), ctx->f, 32u * 4u);
        uint32_t f31;
        std::memcpy(&f31, &ctx->f[31], 4);
        SET_GPR_U32(ctx, 2, f31); // mfc1 $v0, $f31
        if (fast)
        {
            copy16<24u * 16u>(ram.p(f + 0xA0u), &ctx->r[2]);
            copy16<16u>(ram.p(f + 0x260u), &ctx->r[30]);
        }
        else
        {
            std::memcpy(ram.p(f + 0xA0u), &ctx->r[2], 24u * 16u);
            std::memcpy(ram.p(f + 0x260u), &ctx->r[30], 16u);
        }
        ram.put64(f + 0x280u, ctx->hi);
        ram.put64(f + 0x288u, ctx->lo);
        ram.put64(f + 0x290u, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(ctx->sa))));
        ram.put64(f + 0x298u, ctx->hi1);
        ram.put64(f + 0x2A0u, ctx->lo1);
        SET_GPR_U64(ctx, 2, ctx->lo1);
    }

    void load(const Ram &ram, R5900Context *ctx, uint32_t f)
    {
        // The game's own code has no lw for f5..f8: they get f4's word.
        if (sotc_decomp::sw102On())
        {
            copy16<32u * 4u>(ctx->f, ram.p(f));
            uint32_t w4;
            std::memcpy(&w4, &ctx->f[4], 4);
            for (int k = 5; k <= 8; ++k)
                std::memcpy(&ctx->f[k], &w4, 4);
            copy16<24u * 16u>(&ctx->r[2], ram.p(f + 0xA0u)); // lq (v0 too: the lw's before are lost)
            copy16<16u>(&ctx->r[30], ram.p(f + 0x260u));
        }
        else
        {
            uint32_t words[32];
            std::memcpy(words, ram.p(f), sizeof(words));
            words[5] = words[6] = words[7] = words[8] = words[4];
            std::memcpy(ctx->f, words, sizeof(words));
            std::memcpy(&ctx->r[2], ram.p(f + 0xA0u), 24u * 16u); // lq (v0 too: the lw's before are lost)
            std::memcpy(&ctx->r[30], ram.p(f + 0x260u), 16u);
        }
        ctx->hi = ram.u64(f + 0x280u);
        ctx->lo = ram.u64(f + 0x288u);
        ctx->sa = static_cast<uint32_t>(ram.u64(f + 0x290u)) & 0x7Fu;
        ctx->hi1 = ram.u64(f + 0x298u);
        ctx->lo1 = ram.u64(f + 0x2A0u);
        SET_GPR_U64(ctx, 2, ctx->lo1);
    }

    // Round 134 (pf134): a register frame's lines asked for (PLD on the A9; nothing read changes).
    __attribute__((always_inline)) inline void prefetchFrame(const uint8_t *f)
    {
        for (uint32_t at = 0; at < kFrame; at += 32u)
            __builtin_prefetch(f + at);
    }

    // Round 139 (SOTC_SUB139, A/B `sub139`): the frames keep only what can live across the switch.
    // The switch is a call on both sides (the waker's jal isysWakeupSubThread, the sub-thread's jal
    // isysSleepSubThread), so by the R5900 ABI the code after it reads only the callee-saved registers:
    // s0-s7, fp (gp / sp / ra are not in the frame), f20-f31; plus what the switch itself hands over:
    // v0 (the frame's lo1, so hi / lo / sa / hi1 / lo1 stay) and, in the waker's frame, a0-a3 (the sleep
    // reads a1 / a2 / a3 back: kSubSp, kEnded, the record; a sub-thread's first wake hands the script its a0
    // from the frame isysStartSubThread built). The caller-saved slots (at, v1, t0-t9, f0-f19)
    // are neither written nor read: 9 of the frame's 22 cache lines (the waker's 11) instead of all of
    // them, on the console one cold sub-thread frame a wake. Other paths (the recompiled start, the end
    // at 0x1c9e28, the fallbacks) still copy whole frames; a whole frame loaded where only the lean
    // slots were saved gives the caller-saved registers stale words, which nothing reads.
    // SOTC_SUB139_POISON=1 (checking): after each lean load the caller-saved registers are set to
    // poison (0xBAD1BAD1 words, NaN floats): code that read one would fault or go wrong at once.
    int g_poison = -1;
    __attribute__((noinline, cold)) void poison(R5900Context *ctx, bool args)
    {
        if (g_poison < 0)
        {
            const char *e = ps2_diag::env("SOTC_SUB139_POISON");
            g_poison = e && std::atoi(e) != 0;
        }
        if (!g_poison)
            return;
        static uint64_t n = 0;
        if (++n == 1u || n % 200000u == 0u)
            std::fprintf(stderr, "[sub139] poison: %llu lean loads poisoned\n", (unsigned long long)n);
        const uint32_t bad = 0xBAD1BAD1u;
        for (int r : {1, 3, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        {
            const uint32_t w[4] = {bad, bad, bad, bad};
            std::memcpy(&ctx->r[r], w, 16);
        }
        if (!args)
            for (int r = 5; r <= 7; ++r)
            {
                const uint32_t w[4] = {bad, bad, bad, bad};
                std::memcpy(&ctx->r[r], w, 16);
            }
        const uint32_t nan = 0x7FBADBADu;
        for (int k = 0; k < 20; ++k)
            std::memcpy(&ctx->f[k], &nan, 4);
    }
    // args: the waker's frame (a0-a3 too).
    __attribute__((always_inline)) inline void saveLean(const Ram &ram, R5900Context *ctx, uint32_t f, bool args)
    {
        copy16<12u * 4u>(ram.p(f + 0x50u), &ctx->f[20]);
        if (args)
            copy16<4u * 16u>(ram.p(f + 0xC0u), &ctx->r[4]);
        copy16<8u * 16u>(ram.p(f + 0x180u), &ctx->r[16]);
        copy16<16u>(ram.p(f + 0x260u), &ctx->r[30]);
        ram.put64(f + 0x280u, ctx->hi);
        ram.put64(f + 0x288u, ctx->lo);
        ram.put64(f + 0x290u, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(ctx->sa))));
        ram.put64(f + 0x298u, ctx->hi1);
        ram.put64(f + 0x2A0u, ctx->lo1);
        SET_GPR_U64(ctx, 2, ctx->lo1);
    }
    __attribute__((always_inline)) inline void loadLean(const Ram &ram, R5900Context *ctx, uint32_t f, bool args)
    {
        copy16<12u * 4u>(&ctx->f[20], ram.p(f + 0x50u));
        if (args)
            copy16<4u * 16u>(&ctx->r[4], ram.p(f + 0xC0u));
        copy16<8u * 16u>(&ctx->r[16], ram.p(f + 0x180u));
        copy16<16u>(&ctx->r[30], ram.p(f + 0x260u));
        ctx->hi = ram.u64(f + 0x280u);
        ctx->lo = ram.u64(f + 0x288u);
        ctx->sa = static_cast<uint32_t>(ram.u64(f + 0x290u)) & 0x7Fu;
        ctx->hi1 = ram.u64(f + 0x298u);
        ctx->lo1 = ram.u64(f + 0x2A0u);
        SET_GPR_U64(ctx, 2, ctx->lo1);
        if (__builtin_expect(g_poison != 0, 0))
            poison(ctx, args);
        // The sub-thread's frame: a0 as well. isysStartSubThread (0x1c98a0) builds a new sub-thread's first
        // frame with the script's argument in its a0 slot (sq at the stack top - 0x200) and jumps to the
        // wake, so the first wake hands it to the script's entry; later wakes load the stale slot, unread.
        if (!args)
            copy16<16u>(&ctx->r[4], ram.p(f + 0xC0u));
    }
    // The lean slots' lines (32-byte lines; the frame is 16-byte aligned).
    __attribute__((always_inline)) inline void prefetchLean(const uint8_t *f, bool args)
    {
        __builtin_prefetch(f + 0x50u);
        __builtin_prefetch(f + 0x7Fu);
        __builtin_prefetch(f + 0xC0u);
        if (args)
        {
            __builtin_prefetch(f + 0xC0u);
            __builtin_prefetch(f + 0xE0u);
            __builtin_prefetch(f + 0xFFu);
        }
        for (uint32_t at = 0x180u; at < 0x200u; at += 32u)
            __builtin_prefetch(f + at);
        __builtin_prefetch(f + 0x1FFu);
        __builtin_prefetch(f + 0x260u);
        __builtin_prefetch(f + 0x270u);
        __builtin_prefetch(f + 0x27Fu);
        __builtin_prefetch(f + 0x280u);
        __builtin_prefetch(f + 0x2A7u);
    }

    // Round 139 (SOTC_STAT139=1): wakes / sleeps a frame on the [stat139] line.
    uint64_t g_wakes = 0, g_sleeps = 0;
    int stat139Extra(char *out, size_t size)
    {
        const int n = std::snprintf(out, size, " | subthread wakes %llu sleeps %llu", (unsigned long long)g_wakes, (unsigned long long)g_sleeps);
        g_wakes = g_sleeps = 0;
        return n;
    }

    // ---- the host side ---------------------------------------------------------------------------------------------
    namespace host
    {
        constexpr size_t kStack = 256u * 1024u, kReserve = 64u * 1024u; // the stack; below the floor, the host code under the deepest guest call
        // isysJumpSubThread: the sub-thread's frames come off its stack, then it starts again at pc (the resume address).
        // Round NB5: the pc travels with the exception. A native on the way (nb_entry.h Entry, the table's entry of a natively
        // converted function) sets ctx->pc to its return address when its frame is left, also when an exception leaves it: that
        // would write ra (0x1c9e28, the end) over the jump's pc and end the sub-thread instead of starting it again. With
        // GAMECORE's BLOCK functions native a script body can be such an entry; the report line counts the jumps it repaired
        // ("pc kept"; 0 in the round's runs, docs/decomp_nb5.md).
        struct Jump final
        {
            uint32_t pc;
        };
        // A sleeping sub-thread: its host frames, and the resume address and stack its record has.
        struct Frames
        {
            uint32_t pc = 0, sp = 0;
            uintptr_t hostSp = 0;
            std::vector<uint8_t> bytes;
        };
        host_co::Stack g_stack;
        std::unordered_map<uint32_t, Frames> g_sleeping; // by record
        uintptr_t g_waker = 0, g_sub = 0;                // the two stack pointers of the switch
        bool g_running = false, g_ended = false;
        uint32_t g_record = 0;
        uint8_t *g_rdram = nullptr;
        R5900Context *g_ctx = nullptr;
        PS2Runtime *g_runtime = nullptr;
        uint64_t g_starts = 0, g_wakes = 0, g_jumps = 0, g_labels = 0, g_jumpsLost = 0;
        size_t g_bytesMax = 0;

        [[noreturn]] void stop(const char *what, uint32_t a, uint32_t b)
        {
            std::fprintf(stderr, "[co1] sub-thread: %s (%08x %08x): stop\n", what, a, b);
            std::fflush(stderr);
            std::abort();
        }

        void toWaker(uint8_t *rdram, R5900Context *ctx);

        // The sub-thread's first frame: its body from pc until it returns to 0x1c9e28.
        void entry(void *)
        {
            for (;;)
            {
                try
                {
                    while (g_ctx->pc != kEnd)
                    {
                        const uint32_t pc = g_ctx->pc;
                        const PS2Runtime::RecompiledFunction fn = g_runtime->guestFunctionAt(pc);
                        (fn ? fn : g_runtime->lookupFunction(pc))(g_rdram, g_ctx, g_runtime);
                        if (g_ctx->pc != kEnd && ((++g_labels & (g_labels - 1u)) == 0u))
                            std::fprintf(stderr, "[co1] %llu guest jumps out of a call in a sub-thread (%08x went on at %08x)\n", (unsigned long long)g_labels, pc,
                                         g_ctx->pc);
                    }
                    break;
                }
                catch (const Jump &j)
                {
                    ++g_jumps;
                    if (g_ctx->pc != j.pc) // (written over while a native's frame was left; the count is on the report line)
                        ++g_jumpsLost;
                    g_ctx->pc = j.pc;
                    SET_GPR_U32(g_ctx, 31, kEnd);
                }
                catch (const std::exception &e)
                {
                    std::fprintf(stderr, "[co1] sub-thread: %s\n", e.what());
                    stop("an exception", g_ctx->pc, g_record);
                }
            }
            Ram{g_rdram}.put32(kEnded, 1u);
            toWaker(g_rdram, g_ctx);
            g_ended = true;
            host_co::ps2HostCoSwitch(&g_sub, g_waker);
            std::abort();
        }

        // Sub-threads whose objects are gone leave their frames behind: the ones whose record no longer names them go.
        void sweep(const Ram &ram)
        {
            for (auto it = g_sleeping.begin(); it != g_sleeping.end();)
            {
                const uint32_t r = it->first;
                const bool same = ram.u32(r + 4u) == it->second.pc && ram.u32(r + 0x10u) == it->second.sp && ram.u32(r + 0x1Cu) == 0u;
                it = same ? std::next(it) : g_sleeping.erase(it);
            }
        }

        // On the waker's stack, the sub-thread's registers in ctx: run it (from where it slept, or from pc) until it sleeps or ends.
        void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t record, uint32_t sp)
        {
            if (g_running)
                stop("woken by another sub-thread", record, g_record);
            if (!g_stack.base)
            {
                if (!g_stack.allocate(kStack))
                    stop("no memory for the host stack", 0u, 0u);
                host_co::know(g_stack, &g_sub, nullptr); // (the hang watchdog's list)
            }
            g_rdram = rdram;
            g_ctx = ctx;
            g_runtime = runtime;
            g_record = record;
            g_running = true;
            g_ended = false;
            ++g_wakes;
            uint8_t *const top = g_stack.top();
            Frames *f = nullptr;
            if (const auto it = g_sleeping.find(record); it != g_sleeping.end())
                f = &it->second;
            if (f && f->pc == ctx->pc && f->sp == sp)
            {
                copyFrames(reinterpret_cast<uint8_t *>(f->hostSp), f->bytes.data(), f->bytes.size());
                g_sub = f->hostSp;
            }
            else
            {
                ++g_starts;
                g_sub = host_co::make(top, &entry, nullptr);
            }
            const uintptr_t floor = runtime->m_hostStackFloor;
            runtime->setHostStackFloor(floor != UINTPTR_MAX ? reinterpret_cast<uintptr_t>(g_stack.base) + kReserve : UINTPTR_MAX);
            host_co::ps2HostCoSwitch(&g_waker, g_sub);
            runtime->setHostStackFloor(floor);
            g_running = false;
            if (!g_stack.intact())
                stop("the host stack overflowed", record, ctx->pc);
            if (g_ended)
            {
                g_sleeping.erase(record);
                return;
            }
            if (!f)
            {
                if (g_sleeping.size() >= 512u && (g_sleeping.size() & 63u) == 0u)
                    sweep(Ram{rdram});
                f = &g_sleeping[record];
            }
            const Ram ram{rdram};
            f->pc = ram.u32(record + 4u);
            f->sp = ram.u32(record + 0x10u);
            f->hostSp = g_sub;
            const size_t bytes = reinterpret_cast<uintptr_t>(top) - g_sub;
            if (bytes > g_bytesMax)
                g_bytesMax = bytes;
            if (f->bytes.size() != bytes)
                f->bytes.resize(bytes);
            copyFrames(f->bytes.data(), reinterpret_cast<const uint8_t *>(g_sub), bytes);
        }
    }

    int report(char *out, size_t size)
    {
        return std::snprintf(out, size, " | sub-threads: asleep %u (largest %u bytes) starts %llu wakes %llu jumps %llu (pc kept %llu) labels %llu, stack %u/%u KB",
                             (unsigned)host::g_sleeping.size(), (unsigned)host::g_bytesMax, (unsigned long long)host::g_starts, (unsigned long long)host::g_wakes,
                             (unsigned long long)host::g_jumps, (unsigned long long)host::g_jumpsLost,
                             (unsigned long long)host::g_labels, host::g_stack.base ? (unsigned)((host::g_stack.deepest() + 1023u) / 1024u) : 0u,
                             (unsigned)(host::g_stack.size / 1024u));
    }

    void wake(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(stat139::on(), 0))
        {
            ++g_wakes;
            stat139::extra = stat139Extra;
        }
        const Ram ram{rdram};
        const uint32_t a0 = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), sp1 = sp0 - 0x10u;
        // The record (a3) by the object's type, as the jump table picks it.
        const uint8_t type = plain(a0 + 8u, 1u) ? ram.p(a0 + 8u)[0] : 0u;
        const uint32_t index = static_cast<uint32_t>(type) - 6u;
        uint32_t record = 0u;
        bool known = plain(a0 + 8u, 1u);
        if (index < 0x1Cu)
        {
            const uint32_t target = ram.u32(0x001E42C0u + index * 4u);
            if (target == 0x001C9A78u)
                record = a0 + 0x20u;
            else if (target != 0x001C9A80u)
                known = false;
        }
        const uint32_t sub = known && plain(record, 0x20u) ? ram.u32(record + 0x10u) : 0u;
        if (!known || !plain(record, 0x20u) || (sp1 & 0xFu) != 0u || !plain(sp1 - kFrame, kFrame + 0x10u) || (sub & 0xFu) != 0u ||
            !plain(sub, kFrame))
            host::stop("a record or stack outside RAM", a0, record);

        // Round 134 (pf134): the sub-thread's frame (22 lines of 32 bytes, its ra at +0x270 among them) asked
        // for before the caller's registers are saved: on the console each sub-thread's frame is cold (one
        // wake a frame), and the load below would wait for its lines one after another.
        const bool lean = sotc_decomp::sub139On();
        if (lean && sotc_decomp::pf134On())
            prefetchLean(ram.p(sub), false);
        else if (sotc_decomp::pf134On())
            prefetchFrame(ram.p(sub));
        SET_GPR_U32(ctx, 29, sp1);
        ram.put64(sp1, GPR_U64(ctx, 31)); // sd $ra, 0($sp)
        if (index < 0x1Cu)
        {
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(index << 2));
            SET_GPR_S32(ctx, 3, static_cast<int32_t>(ram.u32(0x001E42C0u + index * 4u)));
        }
        else
        {
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(index));
            SET_GPR_U64(ctx, 3, 0u);
        }
        SET_GPR_U64(ctx, 7, record);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(ram.u32(record + 0x1Cu)));
        SET_GPR_U64(ctx, 2, 1u);
        if (ram.u32(record + 0x1Cu) != 0u)
        {
            // Ended: v0 = 1, back to the caller.
            SET_GPR_U64(ctx, 31, ram.u64(sp1));
            SET_GPR_U32(ctx, 29, sp0);
            return returnTo(ctx);
        }
        ram.put32(0x001E1550u, a0);
        ram.put32(kMainSp, 0u);
        ram.put32(kEnded, 0u);
        SET_GPR_S32(ctx, 6, static_cast<int32_t>(kEnded));
        SET_GPR_S32(ctx, 4, 0x00270000);
        SET_GPR_S32(ctx, 5, static_cast<int32_t>(kSubSp));
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(ram.u32(record + 0x10u)));
        ram.put32(kSubSp, GPR_U32(ctx, 2));
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(ram.u32(record + 4u)));
        ram.put32(kResume, GPR_U32(ctx, 3));

        const uint32_t frame = sp1 - kFrame;
        SET_GPR_U32(ctx, 29, frame);
        if (lean)
            saveLean(ram, ctx, frame, true);
        else
            save(ram, ctx, frame);
        ram.put32(kMainSp, frame);
        const uint32_t subSp = ram.u32(kSubSp);
        SET_GPR_S32(ctx, 29, static_cast<int32_t>(subSp));
        std::memcpy(&ctx->r[31], ram.p((subSp + 0x270u) & ~0xFu), 16); // lq $ra, 0x270($sp)
        if (lean)
            loadLean(ram, ctx, subSp, false);
        else
            load(ram, ctx, subSp);
        SET_GPR_S32(ctx, 29, static_cast<int32_t>(subSp + kFrame));

        // jalr *0x270bc8, ra = 0x1c9e28
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(ram.u32(kResume)));
        ctx->pc = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, kEnd);
        host::run(rdram, ctx, runtime, record, subSp); // back with the caller's registers, pc on its return address
    }

    // The switch back: the waker's registers from its frame (0x270bb8), the record's resume address (ra), stack and end flag.
    void host::toWaker(uint8_t *rdram, R5900Context *ctx)
    {
        const Ram ram{rdram};
        const uint32_t m = ram.u32(kMainSp);
        if ((m & 0xFu) != 0u || !plain(m, kFrame + 0x10u))
            stop("the waker's stack is outside RAM", m, g_record);
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(kMainSp));
        SET_GPR_S32(ctx, 29, static_cast<int32_t>(m));
        if (sotc_decomp::sub139On())
            loadLean(ram, ctx, m, true);
        else
            load(ram, ctx, m);
        const uint32_t sp1 = m + kFrame;
        SET_GPR_U32(ctx, 29, sp1);
        // The caller's a1 / a2 / a3 as it saved them: 0x270bbc, 0x270bc0, the record.
        const uint32_t a3 = GPR_U32(ctx, 7), a1 = GPR_U32(ctx, 5), a2 = GPR_U32(ctx, 6);
        ram.put32(a3 + 4u, GPR_U32(ctx, 31));
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(ram.u32(a1)));
        ram.put32(a3 + 0x10u, GPR_U32(ctx, 2));
        ram.put32(GPR_U32(ctx, 2) + 0x270u, GPR_U32(ctx, 31));
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(ram.u32(a2)));
        ram.put32(a3 + 0x1Cu, GPR_U32(ctx, 2));
        SET_GPR_U64(ctx, 31, ram.u64(sp1));
        SET_GPR_U32(ctx, 29, sp1 + 0x10u);
        returnTo(ctx);
    }

    void sleep(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        if (__builtin_expect(stat139::on(), 0))
            ++g_sleeps;
        if (!host::g_running)
            host::stop("a sleep outside a sub-thread", GPR_U32(ctx, 31), GPR_U32(ctx, 29));
        const Ram ram{rdram};
        const uint32_t frame = GPR_U32(ctx, 29) - kFrame;
        if ((frame & 0xFu) != 0u || !plain(frame, kFrame))
            host::stop("its stack is outside RAM", frame, host::g_record);
        // Round 134 (pf134): the waker's frame (loaded below) asked for before the save.
        const bool lean = sotc_decomp::sub139On();
        if (const uint32_t main = ram.u32(kMainSp); plain(main, kFrame))
        {
            if (lean && sotc_decomp::pf134On())
                prefetchLean(ram.p(main), true);
            else if (sotc_decomp::pf134On())
                prefetchFrame(ram.p(main));
        }
        SET_GPR_U32(ctx, 29, frame);
        if (lean)
            saveLean(ram, ctx, frame, false);
        else
            save(ram, ctx, frame);
        ram.put32(kSubSp, frame);
        host::toWaker(rdram, ctx);
        host_co::ps2HostCoSwitch(&host::g_sub, host::g_waker);
        // Awake again: the wake loaded the registers; pc is on this call's return address.
    }

    // isysJumpSubThread (0x1ca3c8) jumps here with the sub-thread's stack and a0 set: its body starts again at *0x270bc8.
    void jump(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        if (!host::g_running)
            host::stop("a jump outside a sub-thread", GPR_U32(ctx, 31), GPR_U32(ctx, 29));
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(Ram{rdram}.u32(kResume)));
        ctx->pc = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, kEnd);
        throw host::Jump{ctx->pc};
    }
}

SOTC_DECOMP_SWITCH_FUNCTION(0x001C9A40u, isysWakeupSubThread, decomp_subthread::wake);
SOTC_DECOMP_SWITCH_ONCE_FUNCTION(0x001C9E4Cu, isysSleepSubThread, decomp_subthread::sleep);
SOTC_DECOMP_RESUME(0x001C9E0Cu, isysWakeupSubThread, re0c, decomp_subthread::jump);
