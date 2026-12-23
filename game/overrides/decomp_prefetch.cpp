// The display walk's per-object calls, with the next object's guest lines
// asked for while the current one runs (the Vita's Cortex-A9: no useful
// hardware prefetch, ~250 ns a DRAM miss).
//
// DispDispObjGroupModel calls ClipLayoutObjModel (0x10f4890, through the
// layout class's +0xdc) for every object of the display group, ~200 a frame
// in a heavy scene, then DispLayoutObjModel (0x10f5920, +0xd0) for every one
// it drew. Each reads its object, the layout class, the model instance, its
// header and LOD record, the matrix and the part table's root, one line
// after the other, each the first time that frame: on the console
// modelClipSolid took ~12 us a call (0.17 us on the Mac). The objects come in
// the same order every frame (the group, the sort list), so the lines the
// last frame's next call read (kept by address) are asked for (PLD) before
// the function runs. A prefetch never changes what is read: wrong guesses
// cost a line fill and nothing else.
//
// Since round 7 the two functions are native (decomp_walk.cpp), which asks
// for the lines here (aheadClip / aheadDisp) before its own reads;
// SOTC_OBJ_PREFETCH=0 leaves the prefetch out.
//
// Round PAR1 (docs/par1.md): the records' lines are made on a worker thread beside the display walk. The game thread
// keeps the windows (the PLDs, which must come from the core that reads the lines) and, per noted call, puts the object
// and the one word of its record that the walk itself changes (the instance's LOD bits, written by the clip after the
// note) in the record; the worker makes the lines with the same code from that word and the other words, which nothing
// in the walk writes. Joined before any reader of the records (the lists' turnover at a new frame) and at the walk's
// end. A record only ever reaches a PLD: nothing the game computes reads it. SOTC_PAR1=0: made on the game thread as
// before. PAR1_CHECK=1 (check builds only, tools/par1kit/mkcheck.sh): every record also made at its note on the game
// thread and compared with the worker's at the join; `[par1chk]` lines.
#include "sotc_decomp.h"
#include "lines67.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/ps2_stats.h"
#include "runtime/native_renderer.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <thread>
#include <vector>
#include "a9sweep.h"
#if defined(__vita__)
#include <psp2/kernel/threadmgr.h>
#endif

#ifndef PAR1_CHECK
#define PAR1_CHECK 0
#endif

namespace decomp_prefetch
{
    struct Ram
    {
        const uint8_t *rdram;
        uint32_t u32(uint32_t a) const
        {
            lines67::touch(a);
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK & ~3u), 4);
            return v;
        }
        uint64_t u64(uint32_t a) const
        {
            lines67::touch(a);
            uint64_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK & ~7u), 8);
            return v;
        }
    };

    // GetLayoutClass (decomp_layout.cpp) for the cases it answers natively; 0 otherwise.
    uint32_t layoutClass(const Ram m, uint32_t object)
    {
        lines67::touch(object + 8u);
        const uint32_t index = static_cast<uint32_t>(m.rdram[(object + 8u) & PS2_RAM_MASK]) - 9u;
        if (index >= 0xEu)
            return 0u;
        const uint32_t target = m.u32(0x01194070u + index * 4u);
        if (target == 0x010F1A58u)
            return object + 0x20u;
        if (target == 0x010F1A98u)
            return object + 0x90u;
        return 0u;
    }

    // The lines one call reads (as the last frame's call for that object read them).
    struct Record
    {
        uint32_t object = 0;
        uint32_t count = 0;
        uint32_t lines[28];
        // Round PAR1: a record noted while the walk's worker runs: how its lines are made (kPending67 / kPendingPlain,
        // the dedupe), and the LOD bits read at the note (kNoLod: none read, no instance).
        uint8_t pending = 0, pref69 = 0, lod = 0;
        void add(uint32_t addr)
        {
            if (count < 28u && addr)
                lines[count++] = addr & ~31u;
        }
    };
    constexpr uint8_t kPending67 = 1u, kPendingPlain = 2u, kNoLod = 0xFFu;

    // Round PAR1: the instance word and the LOD bits (bits 40-42 of +0x250), each read in one place.
    inline uint32_t instanceOf(const Ram m, uint32_t lc) { return m.u32(lc + 0x144u); }
    inline uint32_t lodOf(const Ram m, uint32_t instance) { return static_cast<uint32_t>((m.u64(instance + 0x250u) >> 40) & 7u); }

    // The common part: the object, its layout class, the instance, the
    // model header and its LOD record (+8), the matrix (+0x15c).
    // (Round PERF4: the layout class is returned, so objectLines67 does not look it up a second time.)
    // (Round PAR1: lodAt, when not kNoLod, is the LOD the game thread read at the note: the worker's records use it.)
    uint32_t objectLines(const Ram m, uint32_t object, Record &r, uint32_t lodAt = kNoLod)
    {
        r.object = object;
        r.count = 0;
        r.add(object);
        const uint32_t lc = layoutClass(m, object);
        if (!lc)
            return 0u;
        r.add(lc + 0x9Cu);
        r.add(lc + 0x140u);
        r.add(lc + 0x160u);
        r.add(lc + 0x180u);
        const uint32_t geo = m.u32(lc + 0x140u), instance = instanceOf(m, lc), matrix = m.u32(lc + 0x15Cu);
        r.add(geo + 0x20u);
        r.add(geo + 0xC0u);
        r.add(geo + 0xE0u);
        if (!instance)
            return lc;
        r.add(matrix);
        r.add(matrix + 0x20u);
        r.add(instance);
        r.add(instance + 0x220u);
        r.add(instance + 0x240u);
        r.add(instance + 0x260u);
        const uint32_t model = m.u32(instance);
        r.add(model + 0x20u);
        const uint32_t header = m.u32(model + 0x20u);
        if (!header)
            return lc;
        r.add(header);
        r.add(header + 0x20u);
        r.add(header + 0x40u);
        r.add(header + 0x60u);
        const uint32_t lodRecord = m.u32(header + 8u);
        r.add(lodRecord);
        r.add(lodRecord + 0x20u);
        // The part table's root for the instance's LOD (bits 40-42 of +0x250).
        const uint32_t lod = lodAt != kNoLod ? lodAt : lodOf(m, instance);
        const uint32_t table = m.u32(header + 0x30u + (lod & 3u) * 4u);
        r.add(table);
        r.add(table + 0x20u);
        return lc;
    }

    // Round PAR1: every record noted beside the walk's worker made (the worker's, or the game thread's own when the worker
    // has not taken them), before a reader of the records (the lists' turnover) and at the walk's end.
    void par1Join();

    // This frame's calls and the last frame's, in order.
    struct Sequence
    {
        std::vector<Record> now, last;
        size_t cursor = 0;
        size_t asked = 0; // round 67: last[] records before this one already asked for this frame
        uint64_t frame = ~0ull;
        uint64_t walkFrame = ~0ull; // round 67: the frame whose window the walk itself moves (aheadWalk)

        // The index in the last frame's calls of the record after
        // `object`'s, or npos when `object` is not found near the cursor.
        size_t locate(uint64_t f, uint32_t object)
        {
            if (f != frame)
            {
                par1Join(); // (round PAR1: the records about to become last[] are whole)
                frame = f;
                last.swap(now);
                now.clear();
                cursor = 0;
                asked = 0;
            }
            size_t at = cursor;
            if (at >= last.size() || last[at].object != object)
            {
                at = ~size_t(0);
                for (size_t i = cursor, end = std::min(last.size(), cursor + 8u); i < end; ++i)
                    if (last[i].object == object)
                    {
                        at = i;
                        break;
                    }
                if (at == ~size_t(0))
                    return ~size_t(0);
            }
            cursor = at + 1u;
            return cursor;
        }
        // The last frame's record after `object`'s, or nullptr.
        const Record *next(uint64_t f, uint32_t object)
        {
            const size_t at = locate(f, object);
            return at < last.size() ? &last[at] : nullptr;
        }
    };
    Sequence g_clip, g_disp;

    A9S_HOIST(bool, a9s_decomp_prefetch_on_174, [] {
            const char *v = std::getenv("SOTC_OBJ_PREFETCH");
            return !v || std::atoi(v) != 0;
        }()); // round A9 sweep (a9sweep.h)
    bool enabled()
    {
        return A9S_VAL(::a9sweep::on(), a9s_decomp_prefetch_on_174, bool, [] {
            const char *v = std::getenv("SOTC_OBJ_PREFETCH");
            return !v || std::atoi(v) != 0;
        }());
    }

    inline void ask(const uint8_t *rdram, const Record &r)
    {
        for (uint32_t i = 0; i < r.count; ++i)
        {
            lines67::pref(r.lines[i]);
            __builtin_prefetch(rdram + (r.lines[i] & PS2_RAM_MASK));
        }
    }

    // Round 67 (SOTC_WALK67): how many of the last frame's next calls are
    // asked for ahead (SOTC_WALK67_AHEAD, 3 by default): each call asks
    // only for the one that comes into the window (the first call of a
    // frame, or after a resync, for the whole window), so a call's lines
    // have ~ahead calls of time to arrive instead of one.
    A9S_HOIST(size_t, a9s_decomp_prefetch_n_197, [] {
            const char *v = std::getenv("SOTC_WALK67_AHEAD");
            const long a = v ? std::atol(v) : 3;
            return static_cast<size_t>(a < 1 ? 1 : a > 16 ? 16 : a);
        }()); // round A9 sweep (a9sweep.h)
    size_t ahead67()
    {
        return A9S_VAL(::a9sweep::on(), a9s_decomp_prefetch_n_197, size_t, [] {
            const char *v = std::getenv("SOTC_WALK67_AHEAD");
            const long a = v ? std::atol(v) : 3;
            return static_cast<size_t>(a < 1 ? 1 : a > 16 ? 16 : a);
        }());
    }

    // Round 67: the lines the walk itself reads around the call that
    // objectLines leaves out (DispDispObjGroupModel's pass flags at
    // +0x1b6..+0x1b8, the draw's +0x280 / +0x3c0, the sort node: the
    // geometry class's own first line, its +4 key and +8 link), the
    // record's duplicates dropped (each PLD of
    // a line already asked for costs an issue slot and a fill buffer).
    // SOTC_PREF69=0: round 67's pairwise dedupe (the same lines either way).
    // (A sotc_decomp switch: SOTC_AB_FLAG takes `pref69`.)
    bool dedupe69() { return sotc_decomp::pref69On(); }

    // (Round PAR1: lodAt as objectLines'; dedupe, when not -1, is dedupe69() as the game thread read it at the note.)
    void objectLines67(const Ram m, uint32_t object, Record &r, uint32_t lodAt = kNoLod, int dedupe = -1)
    {
        const uint32_t lc = objectLines(m, object, r, lodAt);
        if (r.count == 0u)
            return;
        r.add(object + 0x1B6u);
        // (DispLayoutObjModel's reads at +0x280 / +0x3c0, the lines the Mac's
        // proxy found most often missed in the draw pass.)
        r.add(object + 0x280u);
        r.add(object + 0x3C0u);
        if (lc)
            r.add(m.u32(lc + 0x140u));
        uint32_t n = 0;
        if (dedupe >= 0 ? dedupe != 0 : dedupe69())
        {
            // Round 69: the same first occurrences kept, in the same order,
            // through a 64-slot open hash (a bit mask says which slots are
            // taken: nothing to clear) instead of comparing each line with
            // every one kept before it (~330 compares a record, ~2 300
            // records a frame at the shrine's altar: 3.2% of the game thread
            // in Vita3K, more than the walk's own code).
            // (Round PERF4: the taken mask as two 32-bit words: a 64-bit shift by a variable count is ~6 instructions on the
            // Vita's 32-bit core, and the probe ran three of them a line. The same slots, so the same lines kept.)
            uint32_t used[2] = {0u, 0u};
            uint32_t keys[64];
            for (uint32_t i = 0; i < r.count; ++i)
            {
                const uint32_t line = r.lines[i];
                uint32_t slot = ((line >> 5) * 2654435761u) >> 26;
                bool dup = false;
                while ((used[slot >> 5] >> (slot & 31u)) & 1u)
                {
                    if (keys[slot] == line)
                    {
                        dup = true;
                        break;
                    }
                    slot = (slot + 1u) & 63u;
                }
                if (dup)
                    continue;
                used[slot >> 5] |= 1u << (slot & 31u);
                keys[slot] = line;
                r.lines[n++] = line;
            }
        }
        else
            for (uint32_t i = 0; i < r.count; ++i)
            {
                bool dup = false;
                for (uint32_t j = 0; j < n && !dup; ++j)
                    dup = r.lines[j] == r.lines[i];
                if (!dup)
                    r.lines[n++] = r.lines[i];
            }
        r.count = n;
    }

    // The window of the last frame's next calls after `object`'s, asked for
    // up to ahead67() calls on (those already asked for skipped).
    void window(Sequence &seq, uint64_t f, uint32_t object, const uint8_t *rdram)
    {
        const size_t at = seq.locate(f, object);
        if (at == ~size_t(0))
            return;
        const size_t end = std::min(seq.last.size(), at + ahead67());
        for (size_t i = std::max(at, seq.asked); i < end; ++i)
            ask(rdram, seq.last[i]);
        seq.asked = std::max(seq.asked, end);
    }

    // ---- Round PAR1: the records' lines made beside the walk ------------------------------------------------------------
    // One producer (the game thread, in note) and two makers (the worker, and the game thread at a join), each record
    // claimed once through g_claim. The counters only grow (no reset: no claim of an old walk can pass for a new one); the
    // queue holds the records' addresses, which do not move while the walk is open (every list keeps room for its 4 096
    // records, so emplace_back never reallocates; the turnover swaps the lists only after a join).
    namespace par1
    {
        constexpr uint32_t kQueue = 8192u; // (two lists of at most 4 096 records a walk, every one made by the walk's end)
        Record *g_queue[kQueue];
        std::atomic<uint32_t> g_pushed{0u}, g_claim{0u}, g_made{0u};
        std::atomic<int> g_walk{0}; // 1 while a walk is open (the worker looks for records)
        std::mutex g_lock;
        std::condition_variable g_wake;
        Ram g_ram{nullptr}; // (the guest RAM the notes read: one allocation for the run, set by the first push before its record is published)
        bool g_ramSet = false;
        bool g_open = false; // (the game thread's: a walk is open and the worker runs)
        int g_depth = 0;
        int g_on = -1;
        // Statistics (the [par1] line): records pushed, made by the game thread at a join, joins that waited and their us.
        uint64_t g_nPushed = 0, g_nHelped = 0, g_nWaits = 0, g_waitUs = 0, g_walks = 0;
#if PAR1_CHECK
        Record g_shadow[kQueue]; // each record as the game thread made it at its note (the serial path)
        Record g_shadowPlain[kQueue]; // and objectLines' plain record (no dedupe: a line's index names the word it came from)
        Record g_makerPlain[kQueue];  // the plain record as the maker (worker or join) saw the words
        uint64_t g_chkMaker[30] = {}; // a differing record: the first plain line the maker saw otherwise (29: only the count)
        uint64_t g_chkSame = 0, g_chkDiffer = 0, g_chkPending = 0;
        uint64_t g_chkFirst[29] = {}; // a differing record: the first plain line that moved between the note and the join
        uint64_t g_chkCount = 0;      // ... or the plain count
        uint64_t g_chkAgain = 0;      // ... or the plain record the same again at the join (the word moved and came back)
#endif

        void make(Record &r)
        {
            const Ram m = g_ram;
            if (r.pending == kPending67)
                objectLines67(m, r.object, r, r.lod, r.pref69);
            else
                objectLines(m, r.object, r, r.lod);
        }
        // Takes and makes the next record: 1 made, 2 taken by the other maker (look again), 0 none waiting.
        inline int takeOne()
        {
            uint32_t c = g_claim.load(std::memory_order_acquire);
            if (c >= g_pushed.load(std::memory_order_acquire))
                return 0;
            if (!g_claim.compare_exchange_strong(c, c + 1u, std::memory_order_acq_rel))
                return 2;
            make(*g_queue[c % kQueue]);
#if PAR1_CHECK
            // (the plain record as the maker saw the words, for the join's check)
            objectLines(g_ram, g_queue[c % kQueue]->object, g_makerPlain[c % kQueue], g_queue[c % kQueue]->lod);
#endif
            g_made.fetch_add(1u, std::memory_order_release);
            return 1;
        }
        void loop()
        {
            native_renderer::threads::place(native_renderer::threads::kOffload);
#if defined(__vita__)
            // Core 1 (the render thread has core 2; core 0 is the game thread's).
            const int rc = sceKernelChangeThreadCpuAffinityMask(sceKernelGetThreadId(), SCE_KERNEL_CPU_MASK_USER_1);
            std::fprintf(stderr, "[par1] worker on core 1 (rc %d)\n", rc);
#endif
            for (;;)
            {
                {
                    std::unique_lock<std::mutex> lock(g_lock);
                    g_wake.wait(lock, [] { return g_walk.load(std::memory_order_acquire) != 0; });
                }
                // (round HW1's rule: std::this_thread::yield() is empty in the Vita's libstdc++; the worker sleeps 50 us
                // between looks when nothing waits, as DT1's)
                for (uint32_t idle = 0;;)
                {
                    if (takeOne() != 0)
                    {
                        idle = 0;
                        continue;
                    }
                    if (g_walk.load(std::memory_order_acquire) == 0)
                        break;
                    if (++idle >= 16u)
#if defined(__vita__)
                        sceKernelDelayThread(50);
#else
                        std::this_thread::sleep_for(std::chrono::microseconds(50));
#endif
                }
            }
        }
        bool on()
        {
            if (g_on < 0)
            {
                const char *e = std::getenv("SOTC_PAR1"); // the kill switch
                g_on = e && std::atoi(e) == 0 ? 0 : 1;
                std::fprintf(stderr, "[par1] the prefetch records beside the walk: %s\n", g_on ? "on" : "off (SOTC_PAR1=0)");
            }
            return g_on == 1;
        }

        // note's half: the record's object and the words the walk may change after the note, then the worker's turn.
        void push(const Ram m, uint32_t object, Record &r, bool w67)
        {
            r.object = object;
            r.count = 0u;
            r.pending = w67 ? kPending67 : kPendingPlain;
            r.pref69 = w67 && dedupe69() ? 1u : 0u;
            r.lod = kNoLod;
            if (const uint32_t lc = layoutClass(m, object))
                if (const uint32_t instance = instanceOf(m, lc))
                    r.lod = static_cast<uint8_t>(lodOf(m, instance));
#if PAR1_CHECK
            {
                Record &s = g_shadow[g_pushed.load(std::memory_order_relaxed) % kQueue];
                objectLines(m, object, g_shadowPlain[g_pushed.load(std::memory_order_relaxed) % kQueue]);
                if (w67)
                    objectLines67(m, object, s);
                else
                    objectLines(m, object, s);
            }
#endif
            if (!g_ramSet) // (written once, before the first release of g_pushed: every maker reads it after)
            {
                g_ram = m;
                g_ramSet = true;
            }
            const uint32_t p = g_pushed.load(std::memory_order_relaxed);
            g_queue[p % kQueue] = &r;
            g_pushed.store(p + 1u, std::memory_order_release);
            ++g_nPushed;
        }
    }

    void par1Join()
    {
        using namespace par1;
        const uint32_t pushed = g_pushed.load(std::memory_order_relaxed);
#if !PAR1_CHECK
        if (g_made.load(std::memory_order_acquire) == pushed)
            return;
#endif
        // (check builds: no early return, so every record is compared before its list slot is used again)
        while (g_claim.load(std::memory_order_acquire) < pushed)
            if (takeOne() == 1)
                ++g_nHelped;
        if (g_made.load(std::memory_order_acquire) != pushed)
        {
            const auto t0 = std::chrono::steady_clock::now();
            for (uint32_t look = 0; g_made.load(std::memory_order_acquire) != pushed; ++look)
                if (look >= 256u)
#if defined(__vita__)
                    sceKernelDelayThread(50);
#else
                    std::this_thread::yield();
#endif
            ++g_nWaits;
            g_waitUs += static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now() - t0).count());
        }
#if PAR1_CHECK
        // (the records made since the last join against the game thread's own at their notes: object, count, every line)
        static uint32_t s_checked = 0u;
        for (; s_checked != pushed; ++s_checked)
        {
            const Record &w = *g_queue[s_checked % kQueue], &s = g_shadow[s_checked % kQueue];
            const bool same = w.object == s.object && w.count == s.count && std::memcmp(w.lines, s.lines, 4u * s.count) == 0;
            ++(same ? g_chkSame : g_chkDiffer);
            if (!same)
            {
                // which word moved: the plain record again now (the LOD as captured) against the note's
                const Record &sp = g_shadowPlain[s_checked % kQueue];
                {
                    const Record &mp = g_makerPlain[s_checked % kQueue];
                    uint32_t j = 0;
                    while (j < sp.count && j < mp.count && sp.lines[j] == mp.lines[j])
                        ++j;
                    ++g_chkMaker[j < sp.count && j < mp.count ? j : sp.count != mp.count ? 29u : 28u];
                    if (g_chkDiffer <= 12u)
                        std::fprintf(stderr, "[par1chk]   plain at the note %u lines, at the make %u: line %u %08x / %08x; 67 counts %u / %u\n",
                                     (unsigned)sp.count, (unsigned)mp.count, (unsigned)j, j < sp.count ? (unsigned)sp.lines[j] : 0u,
                                     j < mp.count ? (unsigned)mp.lines[j] : 0u, (unsigned)s.count, (unsigned)w.count);
                }
                Record now;
                objectLines(g_ram, sp.object, now, w.lod);
                uint32_t k = 0;
                while (k < sp.count && k < now.count && sp.lines[k] == now.lines[k])
                    ++k;
                if (k < sp.count && k < now.count)
                    ++g_chkFirst[k];
                else if (sp.count != now.count)
                    ++g_chkCount;
                else
                    ++g_chkAgain;
            }
            if (!same && g_chkDiffer <= 20u)
                std::fprintf(stderr, "[par1chk] record %u (object %08x): the worker's %u lines differ from the note's %u\n", s_checked,
                             (unsigned)s.object, (unsigned)w.count, (unsigned)s.count);
        }
#endif
    }

    // Round PAR1: the display walk's scope (decomp_walk.cpp's dispDispObjGroupModel): the worker looks for records from
    // walkBegin; walkEnd joins (every record made) and lets it sleep. A nested walk is part of the outer one.
    void walkBegin()
    {
        using namespace par1;
        if (g_depth++ != 0 || !enabled() || !on())
            return;
        static bool started = false;
        if (!started)
        {
            started = true;
            // every list with room for its 4 096 records: emplace_back never moves a record the worker may be making
            for (Sequence *s : {&g_clip, &g_disp})
            {
                s->now.reserve(4096u);
                s->last.reserve(4096u);
            }
            std::thread(loop).detach();
        }
        {
            std::lock_guard<std::mutex> lock(g_lock);
            g_walk.store(1, std::memory_order_release);
        }
        g_wake.notify_one();
        g_open = true;
    }
    void walkEnd()
    {
        using namespace par1;
        if (--g_depth != 0 || !g_open)
            return;
        par1Join();
        g_open = false;
        g_walk.store(0, std::memory_order_release);
        if (++g_walks % 600u == 0u)
        {
            std::fprintf(stderr, "[par1] walks %llu: records %llu beside the walk, %llu made by the game thread at a join, %llu joins waited (%llu us)\n",
                         (unsigned long long)g_walks, (unsigned long long)g_nPushed, (unsigned long long)g_nHelped,
                         (unsigned long long)g_nWaits, (unsigned long long)g_waitUs);
#if PAR1_CHECK
            std::fprintf(stderr, "[par1chk] walks %llu: %llu records the same as the note's, %llu differ\n", (unsigned long long)g_walks,
                         (unsigned long long)g_chkSame, (unsigned long long)g_chkDiffer);
            char b[400];
            int at = std::snprintf(b, sizeof b, "[par1chk] the first plain line moved (index: count):");
            for (int k = 0; k < 29 && at < 380; ++k)
                if (g_chkFirst[k])
                    at += std::snprintf(b + at, sizeof b - at, " %d: %llu", k, (unsigned long long)g_chkFirst[k]);
            std::fprintf(stderr, "%s; the plain count only %llu, the same again now %llu\n", b, (unsigned long long)g_chkCount, (unsigned long long)g_chkAgain);
            at = std::snprintf(b, sizeof b, "[par1chk] at the make, the first plain line otherwise (index: count; 28 none, 29 the count):");
            for (int k = 0; k < 30 && at < 380; ++k)
                if (g_chkMaker[k])
                    at += std::snprintf(b + at, sizeof b - at, " %d: %llu", k, (unsigned long long)g_chkMaker[k]);
            std::fprintf(stderr, "%s\n", b);
#endif
        }
    }

    // (Round PERF4: kept out of line, as mg8 built it: vita_hot_order.ld places it, and the changed objectLines made GCC inline it.)
    [[gnu::noinline]] void note(Sequence &seq, uint32_t object, const uint8_t *rdram)
    {
        if (!enabled())
            return;
        const Ram m{rdram};
        const uint64_t f = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        const bool w67 = sotc_decomp::walk67On();
        if (w67)
        {
            if (seq.walkFrame != f)
                window(seq, f, object, rdram);
            else if (f != seq.frame)
                seq.locate(f, object); // (a new frame: the lists turned over)
        }
        else if (const Record *next = seq.next(f, object))
            ask(rdram, *next);
        if (seq.now.size() < 4096u)
        {
            seq.now.emplace_back();
            if (par1::g_open)
                par1::push(m, object, seq.now.back(), w67);
            else if (w67)
                objectLines67(m, object, seq.now.back());
            else
                objectLines(m, object, seq.now.back());
        }
    }

    // Called by the native walk (decomp_walk.cpp) at the start of its
    // ClipLayoutObjModel / DispLayoutObjModel.
    void aheadClip(const uint8_t *rdram, uint32_t object) { note(g_clip, object, rdram); }
    void aheadDisp(const uint8_t *rdram, uint32_t object) { note(g_disp, object, rdram); }
    // Round 67: DispDispObjGroupModel's first pass moves the clip window at
    // the top of each object's turn (its own reads of the object come
    // before the clip callback's), and the draw pass the draw window; the
    // callbacks then only record their object.
    void aheadWalkClip(const uint8_t *rdram, uint32_t object)
    {
        if (!enabled() || !sotc_decomp::walk67On())
            return;
        const uint64_t f = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        window(g_clip, f, object, rdram);
        g_clip.walkFrame = f;
    }
    void aheadWalkDisp(const uint8_t *rdram, uint32_t object)
    {
        if (!enabled() || !sotc_decomp::walk67On())
            return;
        const uint64_t f = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        window(g_disp, f, object, rdram);
        g_disp.walkFrame = f;
    }
}
