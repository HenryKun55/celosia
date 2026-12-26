// isysWakeupSubThread (0x1c9a40) and isysSleepSubThread (0x1c9e4c): the
// game's sub-threads, coroutines on stacks of their own.
//
// Wake (a0 = the object; its type at +8 picks the record, +0x20 or none,
// through the table at 0x1e42c0): unless the record says the sub-thread has
// ended, the sub-thread's registers come back from the register frame its
// record's stack points to and it goes on at its resume address. When it
// sleeps, its registers go into a register frame on its stack, the record
// keeps the resume address and that stack, and the wake returns to its
// caller. A sub-thread that returns instead has ended (0x1c9e28): marked,
// then the same switch back.
//
// Round CO1 (docs/decomp_co1.md): the sub-threads are host coroutines. One
// host stack for all of them (only one runs at a time): a sleep switches back
// to the waker's stack and the sleeping frames (the script body, the frame
// end: 1-2 KB) are copied out; the next wake puts them back at the same
// addresses and the sleep returns. So a script function that ends its frame
// is a plain call that returns a frame later; nothing is entered at a label.
//
// Round NB53: on named records (the record, the switch's globals at 0x270bb8,
// the 0x2c0 register frame). What the guest reads stays in guest memory: a
// sub-thread's register frame (isysStartSubThread builds a new one's first
// frame: its a0 and ra), the record, 0x270bbc / 0x270bc8 (isysJumpSubThread)
// and 0x1e1550 (the running object). The waker's side is host state: the
// game's code kept the caller's registers in a frame on its stack, its sp in
// 0x270bb8 and the end flag in 0x270bc0, which only the switch reads; here
// the registers a caller of the wake reads after it (tools/nb_abi.py: s0-s7
// and fp whole, f20-f31, ra, sp; v0 the result) wait in wake()'s own host
// frame, the end flag in host::g_ended. The rest of the caller's registers
// (a0-a3, v1, hi / lo / sa / hi1 / lo1) are left as the sub-thread left them:
// no caller reads them before writing them.
//
// A sub-thread's frame keeps what lives across its sleep (a call: the ABI's
// callee-saved s0-s7, fp, f20-f31) and hi / lo / sa / hi1 / lo1, a0 too (a new
// sub-thread's argument); the other slots are neither written nor read
// (round 139). The game's own code gives f5..f8 f4's word on a load and
// copies every register; nothing reads those.
#include "sotc_decomp.h"
#include "runtime/host_co.h"
#include "sp1_stats.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/flight.h"

#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unordered_map>
#include <vector>
#if defined(__ARM_NEON) || defined(__ARM_NEON__)
#include <arm_neon.h>
#endif
#if SOTC_SP1_STATS
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#else
#include <chrono>
#endif
namespace sp1_stats
{
    uint64_t nowUs()
    {
#if defined(__vita__)
        return sceKernelGetProcessTimeWide();
#else
        return (uint64_t)std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
#endif
    }
    uint64_t g_tIn = 0, g_tS = 0; // this wake's switch in, the sleep's (or the end's) entry
    // The script VM's state as the frame leaves it, hashed in order (FNV-1a 64): each wake's object, its record, and what the
    // sub-thread leaves at its sleep or end (its register frame's live slots, the switch's words, the running object).
    uint64_t g_hash = 1469598103934665603ull, g_hashed = 0;
    inline void mix(const void *p, size_t n)
    {
        const uint8_t *b = static_cast<const uint8_t *>(p);
        for (size_t i = 0; i < n; ++i)
            g_hash = (g_hash ^ b[i]) * 1099511628211ull;
    }
    inline void mixWord(uint64_t v) { mix(&v, 8); }
}
#endif

namespace decomp_subthread
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kEnd = 0x001C9E28u; // the return address of a sub-thread's first function
    constexpr uint32_t kFrame = 0x2C0u;    // a register frame's size
    constexpr uint32_t kTypes = 0x001E42C0u, kTypeCount = 0x1Cu, kFirstType = 6u; // the wake's jump table, by object type - 6
    constexpr uint32_t kHasRecord = 0x001C9A78u, kNoRecord = 0x001C9A80u;         // its two targets: the record at +0x20, none (0)
    constexpr uint32_t kRunning = 0x001E1550u;                                    // the running sub-thread's object
    constexpr uint32_t kSwitchAt = 0x00270BB8u;

    // The object's sub-thread record (isysInitSubThreadExecEnv, isysStartSubThread, isysJumpSubThread).
    struct Record
    {
        uint32_t entry;  // +0x00
        uint32_t resume; // +0x04: where it goes on (its entry at a start)
        uint32_t w08;
        uint32_t base;  // +0x0c: its stack's base
        uint32_t stack; // +0x10: its sp, the register frame of its sleep
        uint32_t size;  // +0x14: its stack's size
        uint32_t w18;
        uint32_t ended; // +0x1c: nonzero once its first function returned
    };
    static_assert(offsetof(Record, resume) == 0x04 && offsetof(Record, stack) == 0x10 && offsetof(Record, ended) == 0x1C && sizeof(Record) == 0x20);

    // The switch's globals (0x270bb8).
    struct Switch
    {
        uint32_t wakerSp; // 0x270bb8: the waker's frame (not written: the waker's registers are host state)
        uint32_t subSp;   // 0x270bbc: the sub-thread's stack (isysJumpSubThread sets it too)
        uint32_t ended;   // 0x270bc0: the end flag (not written: host::g_ended)
        uint32_t arg;     // 0x270bc4: isysJumpSubThread's a0
        uint32_t resume;  // 0x270bc8: where the sub-thread goes on (isysJumpSubThread sets it too)
    };
    static_assert(offsetof(Switch, subSp) == 0x04 && offsetof(Switch, resume) == 0x10);

    // A 128-bit register as the frame holds it.
    struct alignas(16) Gpr
    {
        uint64_t lo, hi;
    };
    // The register frame (0x2c0 bytes, 16-byte aligned): f0-f31, then GPR n at 0x80 + 16 n, then hi / lo / sa / hi1 / lo1.
    struct alignas(16) RegFrame
    {
        uint32_t f[32]; // 0x000
        Gpr r[32];      // 0x080: s0-s7 at 0x180, a0 at 0xc0, fp at 0x260, ra at 0x270
        uint64_t hi, lo, sa, hi1, lo1;
        uint8_t pad[0x18];
    };
    static_assert(offsetof(RegFrame, r) == 0x80 && offsetof(RegFrame, r[4]) == 0xC0 && offsetof(RegFrame, r[16]) == 0x180 && offsetof(RegFrame, r[30]) == 0x260 &&
                  offsetof(RegFrame, r[31]) == 0x270 && offsetof(RegFrame, hi) == 0x280 && offsetof(RegFrame, lo1) == 0x2A0 && sizeof(RegFrame) == kFrame);

    __attribute__((always_inline)) inline bool plain(uint32_t a, uint32_t size)
    {
        return !Ps2IsSpecialAddress(a) && !Ps2IsSpecialAddress(a + size - 1u) && (a & PS2_RAM_MASK) + size <= PS2_RAM_SIZE;
    }
    template <class T>
    __attribute__((always_inline)) inline T &in(uint8_t *mem, uint32_t a)
    {
        return *reinterpret_cast<T *>(mem + (a & PS2_RAM_MASK));
    }
    __attribute__((always_inline)) inline void putWord(uint8_t *mem, uint32_t a, uint32_t v) { std::memcpy(mem + (a & PS2_RAM_MASK), &v, 4); }

    // Round 102: 16-byte blocks copied inline (NEON on the A9).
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

    // Round PERF1 (docs/perf1.md): a sleeping sub-thread's host frames copied with NEON (the runtime's memcpy hands anything
    // over 512 bytes to sceClibMemcpy, a call into another module).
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

    // A sleeping sub-thread's registers into its frame.
    __attribute__((always_inline)) inline void saveSub(RegFrame &fr, const R5900Context *ctx)
    {
        copy16<12u * 4u>(&fr.f[20], &ctx->f[20]);
        copy16<8u * 16u>(&fr.r[16], &ctx->r[16]);
        copy16<16u>(&fr.r[30], &ctx->r[30]);
        fr.hi = ctx->hi;
        fr.lo = ctx->lo;
        fr.sa = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(ctx->sa)));
        fr.hi1 = ctx->hi1;
        fr.lo1 = ctx->lo1;
    }
    // ... and back (ra too, whole: its low half is the switch's).
    __attribute__((always_inline)) inline void loadSub(const RegFrame &fr, R5900Context *ctx)
    {
        copy16<16u>(&ctx->r[31], &fr.r[31]);
        copy16<12u * 4u>(&ctx->f[20], &fr.f[20]);
        copy16<8u * 16u>(&ctx->r[16], &fr.r[16]);
        copy16<16u>(&ctx->r[30], &fr.r[30]);
        ctx->hi = fr.hi;
        ctx->lo = fr.lo;
        ctx->sa = static_cast<uint32_t>(fr.sa) & 0x7Fu;
        ctx->hi1 = fr.hi1;
        ctx->lo1 = fr.lo1;
        copy16<16u>(&ctx->r[4], &fr.r[4]); // a0: a new sub-thread's argument (isysStartSubThread's frame); later wakes, the stale slot
    }
    // Round 134: the frame's lines that load reads, asked for first (32-byte lines; on the console each sub-thread's frame is cold).
    __attribute__((always_inline)) inline void prefetchSub(const uint8_t *f)
    {
        __builtin_prefetch(f + 0x50u);
        __builtin_prefetch(f + 0x7Fu);
        __builtin_prefetch(f + 0xC0u);
        for (uint32_t at = 0x180u; at < 0x200u; at += 32u)
            __builtin_prefetch(f + at);
        __builtin_prefetch(f + 0x1FFu);
        __builtin_prefetch(f + 0x260u);
        __builtin_prefetch(f + 0x270u);
        __builtin_prefetch(f + 0x27Fu);
        __builtin_prefetch(f + 0x280u);
        __builtin_prefetch(f + 0x2A7u);
    }

    // The waker's registers a caller of the wake reads after it, kept on the host while the sub-thread runs.
    struct Waker
    {
        Gpr s[8], fp;
        uint32_t f[12]; // f20-f31
        uint64_t ra;
        uint32_t sp;
    };

    // ---- the host side ---------------------------------------------------------------------------------------------
    namespace host
    {
        constexpr size_t kStack = 256u * 1024u, kReserve = 64u * 1024u; // the stack; below the floor, the host code under the deepest guest call
        // isysJumpSubThread: the sub-thread's frames come off its stack, then it starts again at pc (the resume address).
        // Round NB5: the pc travels with the exception (a native on the way sets ctx->pc to its return address when its frame
        // is left; the report line counts the jumps it repaired, "pc kept").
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
        std::unordered_map<uint32_t, Frames> g_sleeping; // by record (SOTC_SP1=0)

        // Round SP1 (docs/sp1.md): the sleeping sub-threads in one flat table instead of the unordered_map (on unless
        // SOTC_SP1=0, read at the first wake): open addressing by record (linear probing, a power-of-two size, at most half
        // full, deletion by backward shift), each entry holding its host frames inline up to kInline bytes (a heap block of its
        // own past that). A wake finds its entry with one hashed probe and copies the frames back from the entry's own lines:
        // no bucket array, node or vector header on the way (on the console each was a cold line a wake). The entries are the
        // map's: made, found, dropped (a sub-thread's end, the sweep's rule at the same size trigger) at the same moments, so
        // the counts and every resume / fresh start are the map's.
        constexpr uint32_t kInline = 640u; // the frames' bytes inline (a world frame's mean ~430, the largest seen 1 576)
        struct Sleeper
        {
            uint32_t record, pc, sp, size;
            uintptr_t hostSp;
            uint8_t *heap;
            uint32_t heapCap, used;
            uint8_t inl[kInline];
            uint8_t *data() { return size <= kInline ? inl : heap; }
            void resize(uint32_t n)
            {
                if (n > kInline && n > heapCap)
                {
                    uint8_t *const h = static_cast<uint8_t *>(std::realloc(heap, n));
                    if (!h)
                        std::abort();
                    heap = h;
                    heapCap = n;
                }
                size = n;
            }
        };
        struct Sleepers
        {
            Sleeper *slot = nullptr;
            uint32_t bits = 0, count = 0;
            static uint32_t hash(uint32_t record, uint32_t bits) { return (record * 2654435761u) >> (32u - bits); }
            uint32_t mask() const { return (1u << bits) - 1u; }
            Sleeper *find(uint32_t record) const
            {
                if (!slot)
                    return nullptr;
                for (uint32_t i = hash(record, bits);; i = (i + 1u) & mask())
                {
                    Sleeper &e = slot[i];
                    if (!e.used)
                        return nullptr;
                    if (e.record == record)
                        return &e;
                }
            }
            void place(Sleeper &from)
            {
                for (uint32_t i = hash(from.record, bits);; i = (i + 1u) & mask())
                    if (!slot[i].used)
                    {
                        std::memcpy(static_cast<void *>(&slot[i]), &from, sizeof(Sleeper));
                        return;
                    }
            }
            void grow()
            {
                Sleeper *const old = slot;
                const uint32_t oldSize = slot ? 1u << bits : 0u;
                bits = bits ? bits + 1u : 8u;
                slot = static_cast<Sleeper *>(std::calloc(1u << bits, sizeof(Sleeper)));
                if (!slot)
                    std::abort();
                for (uint32_t i = 0; i < oldSize; ++i)
                    if (old[i].used)
                        place(old[i]);
                std::free(old);
            }
            // a new entry (the record has none): zeroed, as the map's operator[] makes it
            Sleeper *add(uint32_t record)
            {
                if (!slot || (count + 1u) * 2u > (1u << bits))
                    grow();
                for (uint32_t i = hash(record, bits);; i = (i + 1u) & mask())
                {
                    Sleeper &e = slot[i];
                    if (!e.used)
                    {
                        std::memset(static_cast<void *>(&e), 0, offsetof(Sleeper, inl));
                        e.used = 1u;
                        e.record = record;
                        ++count;
                        return &e;
                    }
                }
            }
            void erase(uint32_t record)
            {
                Sleeper *const e = find(record);
                if (!e)
                    return;
                std::free(e->heap);
                uint32_t i = static_cast<uint32_t>(e - slot);
                e->used = 0u;
                --count;
                // backward shift: the entries after it in its run move up when their home is not between
                for (uint32_t j = (i + 1u) & mask(); slot[j].used; j = (j + 1u) & mask())
                {
                    const uint32_t h = hash(slot[j].record, bits);
                    if (((j - h) & mask()) >= ((j - i) & mask()))
                    {
                        std::memcpy(static_cast<void *>(&slot[i]), &slot[j], sizeof(Sleeper));
                        slot[j].used = 0u;
                        i = j;
                    }
                }
            }
        };
        Sleepers g_flat;
        int g_sp1 = -1; // SOTC_SP1 (the flat table; read at the first wake)
        inline bool sp1On()
        {
            if (__builtin_expect(g_sp1 < 0, 0))
            {
                const char *e = std::getenv("SOTC_SP1");
                g_sp1 = (e && e[0] == '0') ? 0 : 1;
            }
            return g_sp1 != 0;
        }
        uintptr_t g_waker = 0, g_sub = 0;                // the two stack pointers of the switch
        bool g_running = false, g_ended = false;
        uint32_t g_record = 0;
        uint8_t *g_rdram = nullptr;
        R5900Context *g_ctx = nullptr;
        PS2Runtime *g_runtime = nullptr;
        uint64_t g_starts = 0, g_wakes = 0, g_jumps = 0, g_labels = 0, g_jumpsLost = 0;
        size_t g_bytesMax = 0;

        // Round M2 (the p6 crash, docs/m2.md): stderr's last lines do not reach err.txt before the abort, so the stop also goes
        // to the flight recorder (flight.txt names it: what, a, b, the running object; the abort writes the file) and, on the Vita,
        // to ux0:data/celosia/nb_stop.txt with the guest stack's first words at b when b is a stack pointer (a sleep / a jump
        // outside a sub-thread: a = the guest ra, the function that slept; b = its sp).
        [[noreturn]] void stop(const char *what, uint32_t a, uint32_t b)
        {
            std::fprintf(stderr, "[co1] sub-thread: %s (%08x %08x): stop\n", what, a, b);
            std::fflush(stderr);
            const uint32_t running = g_rdram ? in<uint32_t>(g_rdram, kRunning) : 0u;
            flight::rec(flight::kSubThreadStop, a, b, running);
#if defined(__vita__)
            if (FILE *f = std::fopen("ux0:data/celosia/nb_stop.txt", "a"))
            {
                std::fprintf(f, "[co1] sub-thread: %s (%08x %08x): stop | running object %08x record %08x running %d | stack at b", what, (unsigned)a,
                             (unsigned)b, (unsigned)running, (unsigned)g_record, g_running ? 1 : 0);
                for (uint32_t i = 0; i < 32u; ++i)
                    std::fprintf(f, " %08x", (g_rdram && b >= 0x1000u && b + 128u <= 0x2000000u) ? (unsigned)in<uint32_t>(g_rdram, b + 4u * i) : 0u);
                std::fprintf(f, "\n");
                std::fclose(f);
            }
#endif
            std::abort();
        }

        // The switch back's record keeping: the record's resume address (the sub-thread's ra), its stack, the frame's ra word
        // and the end flag.
        void leave(uint8_t *mem, const R5900Context *ctx, uint32_t ended)
        {
            Record &rec = in<Record>(mem, g_record);
            const uint32_t ra = GPR_U32(ctx, 31);
            rec.resume = ra;
            const uint32_t stack = in<Switch>(mem, kSwitchAt).subSp;
            rec.stack = stack;
            putWord(mem, stack + 0x270u, ra);
            rec.ended = ended;
        }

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
            leave(g_rdram, g_ctx, 1u);
            g_ended = true;
#if SOTC_SP1_STATS
            sp1_stats::g_tS = sp1_stats::nowUs();
#endif
            host_co::ps2HostCoSwitch(&g_sub, g_waker);
            std::abort();
        }

        // Sub-threads whose objects are gone leave their frames behind: the ones whose record no longer names them go.
        void sweep(uint8_t *mem)
        {
            for (auto it = g_sleeping.begin(); it != g_sleeping.end();)
            {
                const Record &rec = in<Record>(mem, it->first);
                const bool same = rec.resume == it->second.pc && rec.stack == it->second.sp && rec.ended == 0u;
                it = same ? std::next(it) : g_sleeping.erase(it);
            }
        }
        // The same rule over the flat table (the records to drop first: a backward shift moves entries under the walk).
        void sweepFlat(uint8_t *mem)
        {
            static std::vector<uint32_t> drop;
            drop.clear();
            const uint32_t n = g_flat.slot ? 1u << g_flat.bits : 0u;
            for (uint32_t i = 0; i < n; ++i)
            {
                const Sleeper &e = g_flat.slot[i];
                if (!e.used)
                    continue;
                const Record &rec = in<Record>(mem, e.record);
                if (!(rec.resume == e.pc && rec.stack == e.sp && rec.ended == 0u))
                    drop.push_back(e.record);
            }
            for (const uint32_t r : drop)
                g_flat.erase(r);
        }
        size_t asleep() { return g_sp1 > 0 ? g_flat.count : g_sleeping.size(); }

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
            const bool flat = sp1On();
            Frames *f = nullptr;
            Sleeper *e = nullptr;
            if (flat)
                e = g_flat.find(record);
            else if (const auto it = g_sleeping.find(record); it != g_sleeping.end())
                f = &it->second;
#if SOTC_SP1_STATS
            // Round SP1's shadow (the census build): the map kept too, beside the flat table, and the entry each finds compared.
            Frames *sf = nullptr;
            if (flat)
            {
                if (const auto it = g_sleeping.find(record); it != g_sleeping.end())
                    sf = &it->second;
                SP1_COUNT(kShadowChecks);
                const bool same = (e == nullptr) == (sf == nullptr) &&
                                  (!e || (e->pc == sf->pc && e->sp == sf->sp && e->hostSp == sf->hostSp && e->size == sf->bytes.size() &&
                                          std::memcmp(e->data(), sf->bytes.data(), e->size) == 0)) &&
                                  g_flat.count == g_sleeping.size();
                if (!same)
                    SP1_COUNT(kShadowDiffs);
            }
#endif
            if (e && e->pc == ctx->pc && e->sp == sp)
            {
                copyFrames(reinterpret_cast<uint8_t *>(e->hostSp), e->data(), e->size);
                g_sub = e->hostSp;
                SP1_COUNT(kWakeResume);
                SP1_ADD(kCopyIn, e->size);
            }
            else if (f && f->pc == ctx->pc && f->sp == sp)
            {
                copyFrames(reinterpret_cast<uint8_t *>(f->hostSp), f->bytes.data(), f->bytes.size());
                g_sub = f->hostSp;
                SP1_COUNT(kWakeResume);
                SP1_ADD(kCopyIn, f->bytes.size());
            }
            else
            {
                ++g_starts;
                g_sub = host_co::make(top, &entry, nullptr);
                SP1_COUNT(kWakeFresh);
            }
            const uintptr_t floor = runtime->m_hostStackFloor;
            runtime->setHostStackFloor(floor != UINTPTR_MAX ? reinterpret_cast<uintptr_t>(g_stack.base) + kReserve : UINTPTR_MAX);
#if SOTC_SP1_STATS
            sp1_stats::g_tIn = sp1_stats::nowUs();
#endif
            host_co::ps2HostCoSwitch(&g_waker, g_sub);
            runtime->setHostStackFloor(floor);
            g_running = false;
            if (!g_stack.intact())
                stop("the host stack overflowed", record, ctx->pc);
            if (flat)
            {
#if SOTC_SP1_STATS
                if (g_ended)
                    g_sleeping.erase(record);
                else
                {
                    if (!sf)
                    {
                        if (g_sleeping.size() >= 512u && (g_sleeping.size() & 63u) == 0u)
                            sweep(rdram);
                        sf = &g_sleeping[record];
                    }
                    const Record &r2 = in<Record>(rdram, record);
                    sf->pc = r2.resume;
                    sf->sp = r2.stack;
                    sf->hostSp = g_sub;
                    const size_t n2 = reinterpret_cast<uintptr_t>(top) - g_sub;
                    sf->bytes.resize(n2);
                    copyFrames(sf->bytes.data(), reinterpret_cast<const uint8_t *>(g_sub), n2);
                }
#endif
                if (g_ended)
                {
                    g_flat.erase(record);
                    return;
                }
                if (!e)
                {
                    if (g_flat.count >= 512u && (g_flat.count & 63u) == 0u)
                        sweepFlat(rdram);
                    e = g_flat.add(record);
                }
                const Record &rec = in<Record>(rdram, record);
                e->pc = rec.resume;
                e->sp = rec.stack;
                e->hostSp = g_sub;
                const size_t bytes = reinterpret_cast<uintptr_t>(top) - g_sub;
                if (bytes > g_bytesMax)
                    g_bytesMax = bytes;
                e->resize(static_cast<uint32_t>(bytes));
                copyFrames(e->data(), reinterpret_cast<const uint8_t *>(g_sub), bytes);
                SP1_ADD(kCopyOut, bytes);
                return;
            }
            if (g_ended)
            {
                g_sleeping.erase(record);
                return;
            }
            if (!f)
            {
                if (g_sleeping.size() >= 512u && (g_sleeping.size() & 63u) == 0u)
                    sweep(rdram);
                f = &g_sleeping[record];
            }
            const Record &rec = in<Record>(rdram, record);
            f->pc = rec.resume;
            f->sp = rec.stack;
            f->hostSp = g_sub;
            const size_t bytes = reinterpret_cast<uintptr_t>(top) - g_sub;
            if (bytes > g_bytesMax)
                g_bytesMax = bytes;
            if (f->bytes.size() != bytes)
                f->bytes.resize(bytes);
            copyFrames(f->bytes.data(), reinterpret_cast<const uint8_t *>(g_sub), bytes);
            SP1_ADD(kCopyOut, bytes);
        }
    }

    int report(char *out, size_t size)
    {
#if SOTC_SP1_STATS
        int n0 = std::snprintf(out, size, " | sp1h %016llx %llu | sp1", (unsigned long long)sp1_stats::g_hash, (unsigned long long)sp1_stats::g_hashed);
        sp1_stats::g_hash = 1469598103934665603ull;
        sp1_stats::g_hashed = 0;
        for (int i = 0; i < sp1_stats::kCount && n0 > 0 && (size_t)n0 < size; ++i)
            n0 += std::snprintf(out + n0, size - (size_t)n0, " %llu", (unsigned long long)sp1_stats::g[i]);
        out += n0;
        size -= (size_t)n0;
#endif
        return std::snprintf(out, size, " | sub-threads: asleep %u (largest %u bytes) starts %llu wakes %llu jumps %llu (pc kept %llu) labels %llu, stack %u/%u KB",
                             (unsigned)host::asleep(), (unsigned)host::g_bytesMax, (unsigned long long)host::g_starts, (unsigned long long)host::g_wakes,
                             (unsigned long long)host::g_jumps, (unsigned long long)host::g_jumpsLost,
                             (unsigned long long)host::g_labels, host::g_stack.base ? (unsigned)((host::g_stack.deepest() + 1023u) / 1024u) : 0u,
                             (unsigned)(host::g_stack.size / 1024u));
    }

#if SOTC_SP1_STATS
    void wakeCore(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void wake(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using namespace sp1_stats;
        const uint64_t t0 = nowUs();
        g_tIn = g_tS = 0;
        wakeCore(rdram, ctx, runtime);
        const uint64_t tE = nowUs();
        add(kWakeUs, tE - t0);
        if (g_tIn == 0 || g_tS < g_tIn)
            add(kMachUs, tE - t0);
        else
            add(kMachUs, (g_tIn - t0) + (tE - g_tS));
    }
    void wakeCore(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
#else
    void wake(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
#endif
    {
        const uint32_t object = GPR_U32(ctx, 4), sp = GPR_U32(ctx, 29);
        // The record by the object's type, as the jump table picks it.
        const bool typed = plain(object + 8u, 1u);
        const uint32_t index = static_cast<uint32_t>(typed ? in<uint8_t>(rdram, object + 8u) : 0u) - kFirstType;
        uint32_t record = 0u;
        bool known = typed;
        if (index < kTypeCount)
        {
            const uint32_t target = in<uint32_t>(rdram, kTypes + index * 4u);
            if (target == kHasRecord)
                record = object + 0x20u;
            else if (target != kNoRecord)
                known = false;
        }
        const bool recordOk = known && plain(record, sizeof(Record));
        const uint32_t sub = recordOk ? in<Record>(rdram, record).stack : 0u;
        if (!recordOk || (sub & 0xFu) != 0u || !plain(sub, kFrame))
            host::stop("a record or stack outside RAM", object, record);
        Record &rec = in<Record>(rdram, record);
        if (rec.ended != 0u)
        {
            // Ended: v0 = 1, back to the caller.
            SP1_COUNT(kWakeEnded);
            SET_GPR_U64(ctx, 2, 1u);
            SET_GPR_U32(ctx, 29, sp);
            return returnTo(ctx);
        }
        const RegFrame &fr = in<RegFrame>(rdram, sub);
        prefetchSub(reinterpret_cast<const uint8_t *>(&fr));
        const uint32_t resume = rec.resume;
        putWord(rdram, kRunning, object);
        Switch &sw = in<Switch>(rdram, kSwitchAt);
        sw.subSp = sub;
        sw.resume = resume;

        Waker w;
        copy16<8u * 16u>(w.s, &ctx->r[16]);
        copy16<16u>(&w.fp, &ctx->r[30]);
        copy16<12u * 4u>(w.f, &ctx->f[20]);
        w.ra = GPR_U64(ctx, 31);
        w.sp = sp;

        // The sub-thread's registers: its frame's, and what the game's switch leaves in the others (a1 / a2 the switch's
        // globals, a3 the record, v0 / v1 the resume address).
        loadSub(fr, ctx);
        SET_GPR_S32(ctx, 5, static_cast<int32_t>(kSwitchAt + 4u));
        SET_GPR_S32(ctx, 6, static_cast<int32_t>(kSwitchAt + 8u));
        SET_GPR_U64(ctx, 7, record);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(resume));
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(resume));
        SET_GPR_S32(ctx, 29, static_cast<int32_t>(sub + kFrame));
        SET_GPR_U32(ctx, 31, kEnd); // jalr *0x270bc8, ra = 0x1c9e28
        ctx->pc = resume;
        host::run(rdram, ctx, runtime, record, sub); // back when it sleeps or ends
#if SOTC_SP1_STATS
        {
            using namespace sp1_stats;
            ++g_hashed;
            mixWord(object);
            mix(&rec, sizeof(Record));
            const Switch &s2 = in<Switch>(rdram, kSwitchAt);
            mixWord(s2.subSp);
            mixWord(s2.resume);
            mixWord(in<uint32_t>(rdram, kRunning));
            mixWord(host::g_ended);
            if (!host::g_ended && plain(rec.stack, kFrame))
            {
                const RegFrame &sf = in<RegFrame>(rdram, rec.stack);
                mix(&sf.f[20], 12u * 4u);
                mix(&sf.r[16], 8u * 16u);
                mix(&sf.r[30], 2u * 16u);
                mixWord(sf.hi);
                mixWord(sf.lo);
                mixWord(sf.sa);
                mixWord(sf.hi1);
                mixWord(sf.lo1);
            }
        }
#endif

        copy16<8u * 16u>(&ctx->r[16], w.s);
        copy16<16u>(&ctx->r[30], &w.fp);
        copy16<12u * 4u>(&ctx->f[20], w.f);
        SET_GPR_U64(ctx, 31, w.ra);
        SET_GPR_U32(ctx, 29, w.sp);
        SET_GPR_U64(ctx, 2, host::g_ended ? 1u : 0u);
        returnTo(ctx);
    }

    void sleep(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        if (!host::g_running)
            host::stop("a sleep outside a sub-thread", GPR_U32(ctx, 31), GPR_U32(ctx, 29));
#if SOTC_SP1_STATS
        sp1_stats::g_tS = sp1_stats::nowUs();
        SP1_COUNT(kSleeps);
#endif
        const uint32_t frame = GPR_U32(ctx, 29) - kFrame;
        if ((frame & 0xFu) != 0u || !plain(frame, kFrame))
            host::stop("its stack is outside RAM", frame, host::g_record);
        saveSub(in<RegFrame>(rdram, frame), ctx);
        in<Switch>(rdram, kSwitchAt).subSp = frame;
        host::leave(rdram, ctx, 0u);
        host_co::ps2HostCoSwitch(&host::g_sub, host::g_waker);
        // Awake again: the wake loaded the registers; pc is on this call's return address.
    }

    // isysJumpSubThread (0x1ca3c8) jumps here with the sub-thread's stack and a0 set: its body starts again at *0x270bc8.
    void jump(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        if (!host::g_running)
            host::stop("a jump outside a sub-thread", GPR_U32(ctx, 31), GPR_U32(ctx, 29));
        const uint32_t resume = in<Switch>(rdram, kSwitchAt).resume;
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(resume));
        ctx->pc = resume;
        SET_GPR_U32(ctx, 31, kEnd);
        throw host::Jump{resume};
    }

    // Round U3 (docs/u3.md): the running sub-thread's first function (its record's entry), 0 when none runs: which script draws.
    uint32_t runningEntry(const uint8_t *rdram)
    {
        return host::g_running && rdram ? in<const Record>(const_cast<uint8_t *>(rdram), host::g_record).entry : 0u;
    }
}

SOTC_DECOMP_SWITCH_FUNCTION(0x001C9A40u, isysWakeupSubThread, decomp_subthread::wake);
SOTC_DECOMP_SWITCH_ONCE_FUNCTION(0x001C9E4Cu, isysSleepSubThread, decomp_subthread::sleep);
SOTC_DECOMP_RESUME(0x001C9E0Cu, isysWakeupSubThread, re0c, decomp_subthread::jump);
