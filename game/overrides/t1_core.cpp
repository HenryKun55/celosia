// Round T1 (SOTC_T1, t1_core.h, docs/decomp_t1.md): the frozen function table and the heap compaction's policy.
#include "t1_core.h"

#include "sotc_decomp.h"
#include "typed_a12_rt.h" // a6Is / a12Is / a12HolderBit, d1::aliasOf
#include "runtime/ps2_diag.h"
#include "runtime/ps2_stats.h"
#include "runtime/ee_scheduler.h" // round T1b: g_ps2xT1Co, g_eeT1Co

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

bool g_t1Frozen = false;

#if defined(__vita__)
// Round T1: the folded tests grew the text by ~90 KB and its end fell 0x1188 bytes below a 64 KB boundary (vita-elf-create:
// "segment 1 overlaps"; sotc_native.cpp's sotc_vita_elf_room, kept at 0x1e000, explains the rule). This pad puts the end
// about half a window (~28 KB) away from both boundaries, so the no-fold list (which shrinks the text) can change.
extern "C" __attribute__((used)) const unsigned char sotc_t1_elf_pad[0x9200] = {1};
#endif

namespace t1
{
    uint32_t g_allocFails = 0u;

    namespace
    {
        constexpr bool kDefaultOn = true; // T1 default: on (proven in Vita3K: docs/decomp_t1.md section 2); SOTC_T1=0 turns it off

        // Read lazily (env.txt is in the environment only once the runtime started): the first call is endFrame's.
        bool g_on = false, g_check = false;
        // Round T1b: part 2 (no per-frame heap compaction) apart from the frozen table, off by default: in a T1 ride an
        // allocation returned 0 once (a behaviour change), so the garbage pass runs every frame as on main until a native
        // arena exists. SOTC_T1GC=1 opts in (independent of SOTC_T1).
        constexpr bool kGcDefaultOn = false;
        bool g_gcOn = false;
        uint64_t g_logEvery = 600u;
        bool g_read = false;
        void readEnv()
        {
            if (g_read)
                return;
            g_read = true;
            const char *e = std::getenv("SOTC_T1");
            g_on = e && *e ? std::atoi(e) != 0 : kDefaultOn;
            g_check = ps2_diag::env("SOTC_T1_CHECK") != nullptr;
            const char *gc = std::getenv("SOTC_T1GC");
            g_gcOn = gc && *gc ? std::atoi(gc) != 0 : kGcDefaultOn;
            if (const char *l = ps2_diag::env("SOTC_T1_LOG"))
                g_logEvery = std::strtoull(l, nullptr, 10);
            std::fprintf(stderr, "[t1] SOTC_T1 %s%s, SOTC_T1GC %s\n", g_on ? "on" : "off", g_check ? ", check on" : "", g_gcOn ? "on" : "off");
        }
        uint64_t g_curFrame = 0u;

        // The foldable listed addresses (slot addresses and code-test sites), sorted: the write hook's lookup.
        std::vector<uint32_t> &watched()
        {
            static std::vector<uint32_t> v;
            return v;
        }
        bool isWatched(uint32_t a)
        {
            const std::vector<uint32_t> &v = watched();
            return std::binary_search(v.begin(), v.end(), a);
        }

        struct Stats
        {
            uint64_t frozenFrames = 0, thawedFrames = 0, freezes = 0, thawWrites = 0, thawBulk = 0, verifies = 0, verifyFails = 0;
            uint64_t checks = 0, checkBad = 0;
            uint64_t gcRun = 0, gcSkip = 0;
        } g_stats;

        uint64_t g_retryAt = 0u;
        bool g_armed = false;
        int g_nofoldLogged = 0;

        PS2Runtime::RecompiledFunction slotOf(uint32_t addr)
        {
            const uint32_t slot = (addr - g_ps2RecompiledFunctionTableBase) >> 2;
            return ((addr & 3u) == 0u && slot < g_ps2RecompiledFunctionTableSlotCount) ? g_ps2RecompiledFunctionTable[slot] : nullptr;
        }

        // The pair's test as the release macro computes it AND with no flag-dependent rule: a slot that holds `known`
        // itself, its D1 dispatcher, or one of a6IsBase's two fixed entries (characlass / layoutclass). a12Is's
        // holder-bit functions (their answer follows g_a12HoldMask / g_a12MotionOk) and a10Holds' hook holders are left
        // to the table.
        bool strictHolds(const HoldPair &p)
        {
            PS2Runtime::RecompiledFunction got = slotOf(p.addr);
            if (!got)
                return false;
            bool old = false;
            switch (p.kind)
            {
            case 0:
                return got == p.fn;
            case 6:
                old = a6Is(got, p.fn);
                break;
            default:
                old = a12Is(got, p.fn) && a12HolderBit(p.fn) == 0u;
                break;
            }
            if (!old)
                return false;
            if (got == p.fn)
                return true;
            if (const PS2Runtime::RecompiledFunction alias = d1::aliasOf(got); alias == p.fn)
                return true;
            // a6IsBase's fixed pairs (no flag): the slot (or its D1 dispatcher's old function) is the entry that stands for
            // `known` unconditionally.
            for (PS2Runtime::RecompiledFunction g2 : {got, d1::aliasOf(got)})
                if ((p.fn == &::decomp_characlass::getCharacterClass && g2 == &::dc2::entryCharacterClass) ||
                    (p.fn == &::lift_d1::GetLayoutClass && g2 == &::decomp_layoutclass::getLayoutClass))
                    return true;
            return false;
        }

        bool jalHolds(uint8_t *rdram, const JalPair &j)
        {
            uint32_t w = 0;
            std::memcpy(&w, rdram + (j.site & PS2_RAM_MASK), 4);
            return ((w & 0x3FFFFFFu) << 2) == j.target;
        }

        // Every foldable listed test: how many do not hold (logged with `[t1nofold]` the first times when asked).
        uint32_t verify(uint8_t *rdram, bool log)
        {
            uint32_t bad = 0u;
            for (uint32_t i = 0; i < kHoldPairCount; ++i)
            {
                const HoldPair &p = kHoldPairs[i];
                if (!isWatched(p.addr))
                    continue;
                if (!strictHolds(p))
                {
                    ++bad;
                    if (log)
                        std::fprintf(stderr, "[t1nofold] %08x slot kind %u\n", p.addr, p.kind);
                }
            }
            for (uint32_t i = 0; i < kJalPairCount; ++i)
            {
                const JalPair &j = kJalPairs[i];
                if (!isWatched(j.site))
                    continue;
                if (!jalHolds(rdram, j))
                {
                    ++bad;
                    if (log)
                        std::fprintf(stderr, "[t1nofold] %08x code target %08x\n", j.site, j.target);
                }
            }
            return bad;
        }

        void thaw(bool bulk)
        {
            if (!g_t1Frozen)
                return;
            g_t1Frozen = false;
            ++(bulk ? g_stats.thawBulk : g_stats.thawWrites);
            g_retryAt = 0u; // verify again at the next frame's end
        }

        void onWrite(uint32_t address)
        {
            if (g_t1Frozen && isWatched(address))
                thaw(false);
        }
        void onBulk() { thaw(true); }

        void arm()
        {
            std::vector<uint32_t> &v = watched();
            v.reserve(kHoldPairCount + kJalPairCount);
            for (uint32_t i = 0; i < kHoldPairCount; ++i)
                if (::t1fold::ok(kHoldPairs[i].addr))
                    v.push_back(kHoldPairs[i].addr);
            for (uint32_t i = 0; i < kJalPairCount; ++i)
                if (::t1fold::ok(kJalPairs[i].site))
                    v.push_back(kJalPairs[i].site);
            std::sort(v.begin(), v.end());
            v.erase(std::unique(v.begin(), v.end()), v.end());
            g_ps2TableWriteHook = &onWrite;
            g_ps2TableBulkHook = &onBulk;
            g_armed = true;
            std::fprintf(stderr, "[t1] on: %u slot tests (%u sites) and %u code tests (%u sites) listed, %u foldable addresses\n",
                         kHoldPairCount, kHoldSites, kJalPairCount, kJalSites, static_cast<unsigned>(v.size()));
        }

        // Heap compaction (part 2): the frames the disc was last read on and an allocation last failed.
        uint64_t g_lastCdReads = 0u, g_cdFrame = 0u, g_failFrame = 0u;
        uint32_t g_lastFails = 0u;
        constexpr uint64_t kGcWindow = 30u;
    }

    bool on()
    {
        readEnv();
        return g_on;
    }

    namespace
    {
        // Round T1b: SOTC_T1LOOP (off by default until its Vita3K checks say otherwise; docs/decomp_t1.md section 6).
        constexpr bool kLoopDefaultOn = false;
        bool g_loopOn = false;
        EeT1CoStats g_lastCo;
    }

    void installLoop()
    {
        const char *e = std::getenv("SOTC_T1LOOP");
        g_loopOn = e && *e ? std::atoi(e) != 0 : kLoopDefaultOn;
#if !defined(__vita__)
        g_loopOn = false; // the coroutine switch is the Vita's (ARM) only: elsewhere the carriers stay host threads
#endif
        if (g_loopOn)
        {
            static const char *const kCarrierSwitches[] = {"SOTC_B1SOUND", "SOTC_B2LOAD", "SOTC_B3THREADS", "SOTC_B4FAST", "SOTC_B6SYNC",
                                                           "SOTC_B7IRQ", "SOTC_B8SCHED", "SOTC_B9LOOP", "SOTC_B10SWITCH"};
            for (const char *name : kCarrierSwitches)
                setenv(name, "1", 0); // (0: an explicit value in env.txt is kept)
            // (read again at their first use after this, should anything have asked before)
            for (const int w : {sotc_decomp::kB1Sound, sotc_decomp::kB2Load, sotc_decomp::kB3Threads, sotc_decomp::kB4Fast, sotc_decomp::kB6Sync,
                                sotc_decomp::kB7Irq, sotc_decomp::kB8Sched, sotc_decomp::kB9Loop, sotc_decomp::kB10Switch})
                sotc_decomp::g_switch[w] = -1;
            g_ps2xT1Co = 1u;
        }
        std::fprintf(stderr, "[t1loop] on %d (carriers as coroutines on the game thread%s)\n", g_loopOn ? 1 : 0,
                     g_loopOn ? "; B1-B10 carrier switches default on" : ": off, the EE scheduler as on main");
    }

    bool loopOn() { return g_loopOn; }

    bool gcSkip(uint8_t *rdram)
    {
        readEnv();
        const uint64_t frame = g_curFrame;
        if (!g_gcOn || !sotc_decomp::gamecoreEntered())
            return false;
        uint32_t forced = 0u;
        std::memcpy(&forced, rdram + 0x001E131Cu, 4);
        const uint64_t reads = ps2_stats::cdReads.load(std::memory_order_relaxed);
        if (reads != g_lastCdReads)
        {
            g_lastCdReads = reads;
            g_cdFrame = frame;
        }
        if (g_allocFails != g_lastFails)
        {
            g_lastFails = g_allocFails;
            g_failFrame = frame;
        }
        const bool run = forced != 0u || frame < g_cdFrame + kGcWindow || frame < g_failFrame + kGcWindow;
        ++(run ? g_stats.gcRun : g_stats.gcSkip);
        return !run;
    }

    void frame(uint64_t frame, uint8_t *rdram)
    {
        readEnv();
        g_curFrame = frame;
        if (g_loopOn && g_logEvery && frame % g_logEvery == 0u)
        {
            const EeT1CoStats c = g_eeT1Co;
            const double f = static_cast<double>(g_logEvery);
            std::fprintf(stderr,
                         "[t1loop] frame %llu: coroutines %llu (%u KB of stacks) | a frame: to carrier %.2f, back %.2f, direct %.2f, bodies ended %.3f | idle resumes %llu\n",
                         (unsigned long long)frame, (unsigned long long)c.creates, c.stackBytes / 1024u, (c.toCarrier - g_lastCo.toCarrier) / f,
                         (c.toExec - g_lastCo.toExec) / f, (c.direct - g_lastCo.direct) / f, (c.ends - g_lastCo.ends) / f,
                         (unsigned long long)c.idleResumes);
            g_lastCo = c;
            char st[512];
            if (ps2xT1CoStackReport(st, static_cast<int>(sizeof(st))) > 0)
                std::fprintf(stderr, "[t1loop] frame %llu: coroutine stacks, deepest use:%s\n", (unsigned long long)frame, st); // round T1c
        }
        if (!rdram || !sotc_decomp::gamecoreEntered())
            return;
        if (!g_on)
        {
            // T1 off: only the heap pass's counts (SOTC_T1GC, and the failed allocations, counted in every build).
            if (g_logEvery && frame % g_logEvery == 0u)
                std::fprintf(stderr, "[t1] frame %llu: table not frozen (SOTC_T1=0) | gc %s: passes run %llu skipped %llu, alloc fails %u\n",
                             (unsigned long long)frame, g_gcOn ? "on" : "off", (unsigned long long)g_stats.gcRun,
                             (unsigned long long)g_stats.gcSkip, g_allocFails);
            return;
        }
        if (!g_armed)
            arm();
        ++(g_t1Frozen ? g_stats.frozenFrames : g_stats.thawedFrames);
        if (g_t1Frozen)
        {
            if (g_check && frame % 30u == 0u)
            {
                ++g_stats.checks;
                const uint32_t bad = verify(rdram, g_stats.checkBad < 64u);
                g_stats.checkBad += bad;
                if (bad)
                {
                    std::fprintf(stderr, "[t1] check frame %llu: %u frozen answers wrong: unfrozen\n", (unsigned long long)frame, bad);
                    thaw(true);
                }
            }
        }
        else if (frame >= g_retryAt)
        {
            ++g_stats.verifies;
            const uint32_t bad = verify(rdram, g_nofoldLogged < 2);
            if (bad == 0u)
            {
                g_t1Frozen = true;
                ++g_stats.freezes;
                if (g_stats.freezes <= 8u)
                    std::fprintf(stderr, "[t1] frame %llu: table frozen\n", (unsigned long long)frame);
            }
            else
            {
                ++g_stats.verifyFails;
                if (g_nofoldLogged++ < 8)
                    std::fprintf(stderr, "[t1] frame %llu: %u listed tests do not hold: not frozen (retry in 60 frames)\n", (unsigned long long)frame, bad);
                g_retryAt = frame + 60u;
            }
        }
        if (g_logEvery && frame % g_logEvery == 0u)
            std::fprintf(stderr,
                         "[t1] frame %llu: frozen %llu / thawed %llu frames, freezes %llu, thaws %llu by slot writes %llu bulk, verifies %llu (%llu failed), "
                         "checks %llu bad %llu | gc %s: passes run %llu skipped %llu, alloc fails %u\n",
                         (unsigned long long)frame, (unsigned long long)g_stats.frozenFrames, (unsigned long long)g_stats.thawedFrames,
                         (unsigned long long)g_stats.freezes, (unsigned long long)g_stats.thawWrites, (unsigned long long)g_stats.thawBulk,
                         (unsigned long long)g_stats.verifies, (unsigned long long)g_stats.verifyFails, (unsigned long long)g_stats.checks,
                         (unsigned long long)g_stats.checkBad, g_gcOn ? "on" : "off", (unsigned long long)g_stats.gcRun, (unsigned long long)g_stats.gcSkip, g_allocFails);
    }
}
