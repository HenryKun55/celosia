// The decompiled functions' registry (see sotc_decomp.h).
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_fast_paths.h"
#include "sotc_prof.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <string>
#include <unordered_map>
#if !defined(__vita__)
#include <chrono>
#include <mutex>
#include <thread>
#include "a9sweep.h"
#endif

uint32_t a6InstallAdapters(PS2Runtime &runtime); // typed_a6_adapters.cpp (round A6)
uint32_t a7InstallAdapters(PS2Runtime &runtime); // typed_a7_adapters.cpp (round A7)
uint32_t a8InstallAdapters(PS2Runtime &runtime); // typed_a8_adapters.cpp (round A8)
uint32_t a9InstallAdapters(PS2Runtime &runtime); // typed_a9_adapters.cpp (round A9)
uint32_t a10InstallAdapters(PS2Runtime &runtime); // typed_a10_adapters.cpp (round A10)
uint32_t a11InstallAdapters(PS2Runtime &runtime); // typed_a11_adapters.cpp (round A11)
uint32_t a12InstallAdapters(PS2Runtime &runtime); // typed_a12_adapters.cpp (round A12)
uint32_t a13InstallAdapters(PS2Runtime &runtime); // typed_a13_adapters.cpp (round A13)
uint32_t a14InstallAdapters(PS2Runtime &runtime); // typed_a14_adapters.cpp (round A14)
#include "typed_a12_rt.h"
#include "typed_a11_rt.h"

namespace sotc_decomp
{
    std::vector<Function> &registry()
    {
        static std::vector<Function> functions;
        return functions;
    }

    std::vector<std::pair<uint32_t, PS2Runtime::RecompiledFunction>> &liftAlts()
    {
        static std::vector<std::pair<uint32_t, PS2Runtime::RecompiledFunction>> alts;
        return alts;
    }

    namespace
    {
        bool listed(const char *list, const char *name)
        {
            if (!list)
                return false;
            if (std::strcmp(list, "all") == 0)
                return true;
            const std::string needle = std::string(",") + name + ",";
            return (std::string(",") + list + ",").find(needle) != std::string::npos;
        }

        // Natives a hook calls (behindHook): install() leaves their table entry to the hook.
        std::vector<uint32_t> g_behindHook;
        std::unordered_map<uint32_t, PS2Runtime::RecompiledFunction> g_recompiled;
        // recompiled()'s lookups, read-only once install() has run: open
        // addressing on a power-of-two table (the map's prime modulo is a
        // software division on the Vita: ~0.4% of the game thread, round 22).
        struct RecompiledSlot
        {
            uint32_t address = 0;
            PS2Runtime::RecompiledFunction fn = nullptr;
        };
        std::vector<RecompiledSlot> g_recompiledTable;
        uint32_t g_recompiledMask = 0;
        inline uint32_t recompiledHash(uint32_t a) { return (a >> 2) * 2654435761u; }
        // Decomp D5: lifted copies of functions whose slots hold a native or a hook (SOTC_DECOMP_LIFT_FALLBACK, or any
        // lifted function left to a hook): recompiled() gives the copy while its switch is on, the generated function
        // otherwise (patched in place when the switch changes: helper threads may be reading the table).
        struct LiftFallback
        {
            uint32_t address;
            PS2Runtime::RecompiledFunction lifted, generated;
            int liftSwitch;
        };
        std::vector<LiftFallback> g_liftFallback;
        void applyLiftFallbacks(int which)
        {
            if (g_recompiledMask == 0u)
                return;
            for (const LiftFallback &fb : g_liftFallback)
            {
                if (which >= 0 && fb.liftSwitch != which)
                    continue;
                const PS2Runtime::RecompiledFunction fn = switchOn(fb.liftSwitch) ? fb.lifted : fb.generated;
                for (uint32_t i = recompiledHash(fb.address) & g_recompiledMask;; i = (i + 1u) & g_recompiledMask)
                {
                    if (g_recompiledTable[i].address == fb.address)
                    {
                        g_recompiledTable[i].fn = fn;
                        break;
                    }
                    if (g_recompiledTable[i].address == 0u)
                        break;
                }
            }
        }
        void buildRecompiledTable()
        {
            uint32_t size = 64;
            while (size < g_recompiled.size() * 4u)
                size <<= 1;
            g_recompiledTable.assign(size, RecompiledSlot{});
            g_recompiledMask = size - 1u;
            for (const auto &[address, fn] : g_recompiled)
            {
                uint32_t i = recompiledHash(address) & g_recompiledMask;
                while (g_recompiledTable[i].address != 0u)
                    i = (i + 1u) & g_recompiledMask;
                g_recompiledTable[i] = {address, fn};
            }
            applyLiftFallbacks(-1);
        }

        // Runs recompiled code until it returns to its caller: a generated
        // function can leave with pc on a continuation in another one (a
        // branch past its end, a checkpoint), which the dispatcher would run.
        void runToReturn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, PS2Runtime::RecompiledFunction fn)
        {
            const uint32_t ra = GPR_U32(ctx, 31), sp = GPR_U32(ctx, 29);
            fn(rdram, ctx, runtime);
            runtime->checkTransfer(); // round 52: a thread switch below takes this frame off as before
            while (!(ctx->pc == ra && GPR_U32(ctx, 29) == sp))
            {
                PS2Runtime::RecompiledFunction next = runtime->guestFunctionAt(ctx->pc);
                if (!next)
                    break;
                next(rdram, ctx, runtime);
                runtime->checkTransfer();
            }
        }
    }

#if !defined(__vita__)
    namespace
    {
        // SOTC_CALLGUEST_STATS=<frames> (Mac, round 42): the natives' guest
        // calls by target and by call site, every that many game frames:
        // calls a frame, and whether the table holds a native there.
        struct CallStats
        {
            std::unordered_map<uint32_t, uint64_t> byTarget, bySite;
            uint64_t calls = 0, from = 0;
        };
        A9S_HOIST(uint64_t, a9s_sotc_decomp_p_1361, ps2_diag::env("SOTC_CALLGUEST_STATS") ? std::strtoull(ps2_diag::env("SOTC_CALLGUEST_STATS"), nullptr, 0) : 0u); // round A9 sweep (a9sweep.h)
        uint64_t callStatsPeriod()
        {
            return A9S_VAL(::a9sweep::on(), a9s_sotc_decomp_p_1361, uint64_t, ps2_diag::env("SOTC_CALLGUEST_STATS") ? std::strtoull(ps2_diag::env("SOTC_CALLGUEST_STATS"), nullptr, 0) : 0u);
        }
        bool isNative(PS2Runtime::RecompiledFunction fn)
        {
            for (const Function &f : registry())
                if (f.native == fn)
                    return true;
            return false;
        }
        void noteCall(PS2Runtime *runtime, uint32_t target, uint32_t ra)
        {
            static CallStats s;
            const uint64_t period = callStatsPeriod();
            if (!s.calls)
                s.from = g_gameFrame;
            ++s.calls;
            ++s.byTarget[target];
            ++s.bySite[ra - 8u];
            if (g_gameFrame - s.from < period)
                return;
            const double frames = static_cast<double>(g_gameFrame - s.from);
            std::vector<std::pair<uint64_t, uint32_t>> t, c;
            for (const auto &[a, n] : s.byTarget)
                t.emplace_back(n, a);
            for (const auto &[a, n] : s.bySite)
                c.emplace_back(n, a);
            std::sort(t.rbegin(), t.rend());
            std::sort(c.rbegin(), c.rend());
            uint64_t nativeCalls = 0;
            for (const auto &[n, a] : t)
                if (isNative(runtime->guestFunctionAt(a)))
                    nativeCalls += n;
            std::fprintf(stderr, "[callguest] frames %llu-%llu: %.1f calls a frame, %.1f to natives\n", (unsigned long long)s.from,
                         (unsigned long long)g_gameFrame, s.calls / frames, nativeCalls / frames);
            for (size_t i = 0; i < t.size() && i < 60; ++i)
                std::fprintf(stderr, "[callguest] target %08x %8.1f %s\n", t[i].second, t[i].first / frames,
                             isNative(runtime->guestFunctionAt(t[i].second)) ? "native" : "");
            for (size_t i = 0; i < c.size() && i < 60; ++i)
                std::fprintf(stderr, "[callguest] site %08x %8.1f\n", c[i].second, c[i].first / frames);
            s = CallStats{};
        }
    }
#endif

    bool callMaySleepRest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ra, uint32_t sp)
    {
        // finishGuestCall's loop, stopping when the sub-thread slept.
        while (!(ctx->pc == ra && GPR_U32(ctx, 29) == sp))
        {
            if (onWakerContext(rdram, ctx))
                return false;
            PS2Runtime::RecompiledFunction next = runtime->guestFunctionAt(ctx->pc);
            if (!next)
                return false;
            next(rdram, ctx, runtime);
            runtime->checkTransfer();
        }
        return true;
    }

    void finishGuestCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ra, uint32_t sp)
    {
        // runToReturn's loop, after the callee's first return.
        while (!(ctx->pc == ra && GPR_U32(ctx, 29) == sp))
        {
            PS2Runtime::RecompiledFunction next = runtime->guestFunctionAt(ctx->pc);
            if (!next)
                break;
            next(rdram, ctx, runtime);
            runtime->checkTransfer();
        }
    }

    void callGuestSlow(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp)
    {
#if !defined(__vita__)
        if (g_callGuestStats && callStatsPeriod() != 0u)
            noteCall(runtime, target, ra);
#endif
        PS2Runtime::RecompiledFunction fn = runtime->guestFunctionAt(target);
        runToReturn(rdram, ctx, runtime, fn ? fn : runtime->lookupFunction(target));
    }

    void callRecompiled(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t address, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = address;
        runToReturn(rdram, ctx, runtime, recompiled(address));
    }

#if !defined(__vita__)
    // Decomp D9 (Mac only): SOTC_FALLBACK_COUNT=<file> counts every recompiled() lookup by address (a native's fallback to
    // the original code, or a native calling a callee's recompiled body past the table) and writes them to <file> every
    // 30 s ("address count"; the few lookups at install show up as small counts).
    namespace
    {
        std::mutex g_fbCountLock;
        std::unordered_map<uint32_t, uint64_t> *g_fbCounts = nullptr;
        const bool g_fbCountOn = []
        {
            const char *path = ps2_diag::env("SOTC_FALLBACK_COUNT");
            if (!path || !path[0])
                return false;
            g_fbCounts = new std::unordered_map<uint32_t, uint64_t>();
            const std::string file = path;
            std::thread([file]
                        {
                            for (;;)
                            {
                                std::this_thread::sleep_for(std::chrono::seconds(30));
                                std::vector<std::pair<uint32_t, uint64_t>> rows;
                                {
                                    std::lock_guard<std::mutex> lock(g_fbCountLock);
                                    rows.assign(g_fbCounts->begin(), g_fbCounts->end());
                                }
                                std::sort(rows.begin(), rows.end());
                                if (FILE *out = std::fopen(file.c_str(), "w"))
                                {
                                    for (const auto &r : rows)
                                        std::fprintf(out, "%08x %llu\n", r.first, static_cast<unsigned long long>(r.second));
                                    std::fclose(out);
                                }
                            }
                        })
                .detach();
            return true;
        }();
    }
#endif

    PS2Runtime::RecompiledFunction recompiled(uint32_t address)
    {
#if !defined(__vita__)
        if (__builtin_expect(g_fbCountOn, 0))
        {
            std::lock_guard<std::mutex> lock(g_fbCountLock);
            ++(*g_fbCounts)[address];
        }
#endif
        if (g_recompiledMask != 0u && address != 0u)
        {
            for (uint32_t i = recompiledHash(address) & g_recompiledMask;; i = (i + 1u) & g_recompiledMask)
            {
                const RecompiledSlot &slot = g_recompiledTable[i];
                if (slot.address == address)
                    return slot.fn;
                if (slot.address == 0u)
                    return nullptr;
            }
        }
        const auto it = g_recompiled.find(address);
        return it == g_recompiled.end() ? nullptr : it->second;
    }

    namespace
    {
        struct AbEntry
        {
            uint32_t address;
            PS2Runtime::RecompiledFunction native, recompiled;
        };
        std::vector<AbEntry> g_ab;
        uint64_t g_abPeriod = 0;
        bool g_abNew = true, g_abSpr = true, g_abPrefetch = true, g_abFastPaths = false;
        PS2Runtime *g_abRuntime = nullptr;
    }

    bool abNew() { return g_abNew; }

    // Decomp D1's lifted functions (tools/lift_d1.py): their table entries swapped when SOTC_LIFTD1 changes at run
    // time (an A/B window, SOTC_AB_FLAG=liftd1), as abTick swaps SOTC_AB's set.
    // Decomp D2: the same for D2's batch (SOTC_LIFTD2, SOTC_AB_FLAG=liftd2), its own list; D3 likewise (SOTC_LIFTD3,
    // liftd3), D4 likewise (SOTC_LIFTD4, liftd4), D5 likewise (SOTC_LIFTD5, liftd5), D6 likewise (SOTC_LIFTD6, liftd6), D7 likewise (SOTC_LIFTD7, liftd7), D8 likewise (SOTC_LIFTD8, liftd8), D9 likewise (SOTC_LIFTD9, liftd9), D10 likewise (SOTC_LIFTD10, liftd10), D11 likewise (SOTC_LIFTD11, liftd11), D12 likewise (SOTC_LIFTD12, liftd12), D13 likewise (SOTC_LIFTD13, liftd13), D14 likewise (SOTC_LIFTD14, liftd14), D15 likewise (SOTC_LIFTD15, liftd15), D16 likewise (SOTC_LIFTD16, liftd16), D17 likewise (SOTC_LIFTD17, liftd17), D18 likewise (SOTC_LIFTD18, liftd18), D20 likewise (SOTC_LIFTD20, liftd20).
    // Decomp D4 (test): liftalt off puts each lifted function's alternative copy (SOTC_DECOMP_LIFT_ALT) where the lifted
    // function is, on puts the lifted function back: two lifter versions of the same functions A/B'd in one run.
    namespace
    {
        std::vector<AbEntry> g_lift, g_lift2, g_lift3, g_lift4, g_lift5, g_lift6, g_lift7, g_lift8, g_lift9, g_lift10, g_lift11, g_lift12, g_lift13, g_lift14, g_lift15, g_lift16, g_lift17, g_lift18, g_lift19;
        int g_liftHooked = 0;
        PS2Runtime *g_liftRuntime = nullptr;
        void liftAltChanged(bool on)
        {
            // Round N1: the (address, lifted, alternative) pairs found once. The old loop matched every alternative
            // against every lift table (~3 000 x ~3 000 compares a flip); under SOTC_AB_MIX it flips most frames and
            // took ~64% of the game thread, which swamped the A/B.
            struct AltPair
            {
                uint32_t address;
                PS2Runtime::RecompiledFunction native, alt;
            };
            static std::vector<AltPair> pairs;
            static bool built = false;
            if (!built)
            {
                built = true;
                std::unordered_map<uint32_t, PS2Runtime::RecompiledFunction> alts;
                for (const auto &[address, alt] : liftAlts())
                    alts.emplace(address, alt);
                for (const std::vector<AbEntry> *v : {&g_lift, &g_lift2, &g_lift3, &g_lift4, &g_lift5, &g_lift6, &g_lift7, &g_lift8, &g_lift9, &g_lift10, &g_lift11, &g_lift12, &g_lift13, &g_lift14, &g_lift15, &g_lift16, &g_lift17, &g_lift18, &g_lift19})
                    for (const AbEntry &e : *v)
                        if (e.native)
                            if (auto it = alts.find(e.address); it != alts.end())
                                pairs.push_back({e.address, e.native, it->second});
            }
            int swapped = 0, remapped = 0;
            for (const AltPair &p : pairs)
            {
                const PS2Runtime::RecompiledFunction from = on ? p.alt : p.native, to = on ? p.native : p.alt;
                if (g_liftRuntime->lookupFunction(p.address) == from)
                {
                    g_liftRuntime->registerFunction(p.address, to);
                    ++swapped;
                }
                else
                {
                    sotc_prof::remapWrapped(from, to);
                    ++remapped;
                }
            }
            static const bool mixQuiet = ps2_diag::env("SOTC_AB_MIX") != nullptr;
            static uint64_t changes = 0;
            if (!mixQuiet || (changes++ % 1000u) == 0u)
            std::fprintf(stderr, "[liftalt] frame %llu: %s (%d swapped, %d of %u elsewhere)\n", static_cast<unsigned long long>(g_gameFrame),
                         on ? "on (the lifted functions)" : "off (their alternative copies)", swapped, remapped, static_cast<unsigned>(liftAlts().size()));
        }
        void liftSwitchChanged(int which, bool on)
        {
            if (which == kN3Direct)
                return ps2DirectEnable(on);
            if (which == kLiftAlt && g_liftRuntime)
                return liftAltChanged(on);
            applyLiftFallbacks(which);
            if ((which != kLiftD1 && which != kLiftD2 && which != kLiftD3 && which != kLiftD4 && which != kLiftD5 && which != kLiftD6 && which != kLiftD7 && which != kLiftD8 && which != kLiftD9 && which != kLiftD10 && which != kLiftD11 && which != kLiftD12 && which != kLiftD13 && which != kLiftD14 && which != kLiftD15 && which != kLiftD16 && which != kLiftD17 && which != kLiftD18 && which != kLiftD20) || !g_liftRuntime)
                return;
            int swapped = 0;
            for (const AbEntry &e : which == kLiftD1 ? g_lift : which == kLiftD2 ? g_lift2 : which == kLiftD3 ? g_lift3 : which == kLiftD4 ? g_lift4 : which == kLiftD5 ? g_lift5 : which == kLiftD6 ? g_lift6 : which == kLiftD7 ? g_lift7 : which == kLiftD8 ? g_lift8 : which == kLiftD9 ? g_lift9 : which == kLiftD10 ? g_lift10 : which == kLiftD11 ? g_lift11 : which == kLiftD12 ? g_lift12 : which == kLiftD13 ? g_lift13 : which == kLiftD14 ? g_lift14 : which == kLiftD15 ? g_lift15 : which == kLiftD16 ? g_lift16 : which == kLiftD17 ? g_lift17 : which == kLiftD18 ? g_lift18 : g_lift19)
            {
                if (!e.recompiled || !e.native)
                    continue;
                const PS2Runtime::RecompiledFunction from = on ? e.recompiled : e.native, to = on ? e.native : e.recompiled;
                if (g_liftRuntime->lookupFunction(e.address) == from)
                {
                    g_liftRuntime->registerFunction(e.address, to);
                    ++swapped;
                }
                else
                    sotc_prof::remapWrapped(from, to);
            }
            // Decomp D7: under SOTC_AB_MIX (a switch on or off at random each frame) one line in 1 000.
            static const bool mixQuiet = ps2_diag::env("SOTC_AB_MIX") != nullptr;
            static uint64_t changes = 0;
            if (!mixQuiet || (changes++ % 1000u) == 0u)
            std::fprintf(stderr, "[%s] frame %llu: %s (%d swapped)\n", which == kLiftD1 ? "liftd1" : which == kLiftD2 ? "liftd2" : which == kLiftD3 ? "liftd3" : which == kLiftD4 ? "liftd4" : which == kLiftD5 ? "liftd5" : which == kLiftD6 ? "liftd6" : which == kLiftD7 ? "liftd7" : which == kLiftD8 ? "liftd8" : which == kLiftD9 ? "liftd9" : which == kLiftD10 ? "liftd10" : which == kLiftD11 ? "liftd11" : which == kLiftD12 ? "liftd12" : which == kLiftD13 ? "liftd13" : which == kLiftD14 ? "liftd14" : which == kLiftD15 ? "liftd15" : which == kLiftD16 ? "liftd16" : which == kLiftD17 ? "liftd17" : which == kLiftD18 ? "liftd18" : "liftd20",
                         static_cast<unsigned long long>(g_gameFrame), on ? "on" : "off", swapped);
        }
    }

    void abTick(uint64_t frame)
    {
        // Round N3: a PS2X_EE_TRUST_CHECK build's counts (0 and 0: level 1 gave the clamped code's bits so far).
        static const bool trustLog = ps2_diag::env("SOTC_N3_TRUST_LOG") != nullptr;
        if (trustLog && frame % 600u == 0u)
            std::fprintf(stderr, "[n3trust] frame %llu: vu %u fpu %u\n", static_cast<unsigned long long>(frame), static_cast<unsigned>(g_ps2TrustHits[0]),
                         static_cast<unsigned>(g_ps2TrustHits[1]));
        if (!g_abPeriod)
            return;
        const bool on = (frame / g_abPeriod) % 2u == 0u;
        if (on == g_abNew)
            return;
        g_abNew = on;
        for (const AbEntry &e : g_ab)
        {
            if (!e.recompiled)
                continue;
            const PS2Runtime::RecompiledFunction from = on ? e.recompiled : e.native, to = on ? e.native : e.recompiled;
            // In the table, or behind a SOTC_SUBSYS_PROF wrapper.
            if (g_abRuntime->lookupFunction(e.address) == from)
                g_abRuntime->registerFunction(e.address, to);
            else
                sotc_prof::remapWrapped(from, to);
        }
        // The scratchpad and DMA fast paths (2026-10-22's round) stay on:
        // SOTC_AB_FASTPATHS=1 alternates them too.
        if (g_abFastPaths)
        {
            ps2_fast_paths::g_sprFast = on && g_abSpr;
            ps2_fast_paths::g_dmaPrefetch = on && g_abPrefetch;
        }
        sotc_prof::noteAb(on);
        std::fprintf(stderr, "[ab] frame %llu: %s\n", static_cast<unsigned long long>(frame), on ? "new" : "old");
    }

    PS2Runtime::RecompiledFunction behindHook(PS2Runtime &runtime, uint32_t address)
    {
        const PS2Runtime::RecompiledFunction original = runtime.lookupFunction(address);
        if (const char *on = std::getenv("SOTC_DECOMP"); on && std::atoi(on) == 0)
            return original;
        const Function *f = nullptr;
        for (const Function &g : registry())
            if (g.address == address)
                f = &g;
        if (!f || !runtime.hasFunction(address))
            return original;
        g_recompiled.emplace(address, original);
        g_behindHook.push_back(address);
        if (listed(ps2_diag::env("SOTC_DECOMP_SKIP"), f->name))
            return original;
        return f->native;
    }

    void install(PS2Runtime &runtime)
    {
        if (const char *on = std::getenv("SOTC_DECOMP"); on && std::atoi(on) == 0)
            return;
#if !defined(__vita__)
        g_callGuestStats = callStatsPeriod() != 0u;
#endif
        const char *skip = ps2_diag::env("SOTC_DECOMP_SKIP");
        int replaced = 0;
        for (const Function &f : registry())
        {
            if (!runtime.hasFunction(f.address))
                continue;
            // A hook calls it (behindHook): its table entry stays the hook's.
            if (std::find(g_behindHook.begin(), g_behindHook.end(), f.address) != g_behindHook.end())
            {
                ++replaced;
                continue;
            }
            // Kept for a skipped one too: other natives reach the recompiled
            // code through recompiled() (a skipped boundary crashed them).
            g_recompiled.emplace(f.address, runtime.lookupFunction(f.address));
            if (listed(skip, f.name))
                continue;
            // Round 48: a coroutine's entries (a resume entry is not counted).
            if (f.coroutine)
            {
                runtime.registerFunction(f.address, f.native);
                if (!f.resume)
                    ++replaced;
                continue;
            }
            if (f.lift && runtime.lookupFunction(f.address) != f.original)
            {
                ++g_liftHooked; // a hook or a runtime override holds the slot: it stays
                continue;
            }
            if (f.lift)
            {
                // Decomp D1: in the table while SOTC_LIFTD1 is on (read here, after the env file); kept for the
                // A/B's swaps either way.
                const int sw = f.liftSwitch < 0 ? kLiftD1 : f.liftSwitch;
                // Decomp D2 (test knob): SOTC_LIFTD2_RANGE=<lo>:<hi> (hex guest addresses) installs only D2's
                // functions in [lo, hi), for bisecting on the Vita (the env file's lines are 4 KB at most).
                static const std::pair<uint32_t, uint32_t> d2Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD2_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD2 && (f.address < d2Range.first || f.address >= d2Range.second))
                    continue;
                // Decomp D3: SOTC_LIFTD3_RANGE, the same for D3's functions.
                static const std::pair<uint32_t, uint32_t> d3Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD3_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD3 && (f.address < d3Range.first || f.address >= d3Range.second))
                    continue;
                // Decomp D4: SOTC_LIFTD4_RANGE, the same for D4's functions.
                static const std::pair<uint32_t, uint32_t> d4Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD4_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD4 && (f.address < d4Range.first || f.address >= d4Range.second))
                    continue;
                // Decomp D5: SOTC_LIFTD5_RANGE, the same for D5's functions.
                static const std::pair<uint32_t, uint32_t> d5Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD5_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD5 && (f.address < d5Range.first || f.address >= d5Range.second))
                    continue;
                // Decomp D6: SOTC_LIFTD6_RANGE, the same for D6's functions.
                static const std::pair<uint32_t, uint32_t> d6Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD6_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD6 && (f.address < d6Range.first || f.address >= d6Range.second))
                    continue;
                // Decomp D7: SOTC_LIFTD7_RANGE, the same for D7's functions.
                static const std::pair<uint32_t, uint32_t> d7Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD7_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD7 && (f.address < d7Range.first || f.address >= d7Range.second))
                    continue;
                // Decomp D8: SOTC_LIFTD8_RANGE, the same for D8's functions.
                static const std::pair<uint32_t, uint32_t> d8Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD8_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD8 && (f.address < d8Range.first || f.address >= d8Range.second))
                    continue;
                // Decomp D9: SOTC_LIFTD9_RANGE, the same for D9's functions.
                static const std::pair<uint32_t, uint32_t> d9Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD9_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD9 && (f.address < d9Range.first || f.address >= d9Range.second))
                    continue;
                // Decomp D10: SOTC_LIFTD10_RANGE, the same for D10's functions.
                static const std::pair<uint32_t, uint32_t> d10Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD10_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD10 && (f.address < d10Range.first || f.address >= d10Range.second))
                    continue;
                // Decomp D11: SOTC_LIFTD11_RANGE, the same for D11's functions.
                static const std::pair<uint32_t, uint32_t> d11Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD11_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD11 && (f.address < d11Range.first || f.address >= d11Range.second))
                    continue;
                // Decomp D12: SOTC_LIFTD12_RANGE, the same for D12's functions.
                static const std::pair<uint32_t, uint32_t> d12Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD12_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD12 && (f.address < d12Range.first || f.address >= d12Range.second))
                    continue;
                // Decomp D13: SOTC_LIFTD13_RANGE, the same for D13's functions.
                static const std::pair<uint32_t, uint32_t> d13Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD13_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD13 && (f.address < d13Range.first || f.address >= d13Range.second))
                    continue;
                // Decomp D14: SOTC_LIFTD14_RANGE, the same for D14's functions.
                static const std::pair<uint32_t, uint32_t> d14Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD14_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD14 && (f.address < d14Range.first || f.address >= d14Range.second))
                    continue;
                // Decomp D15: SOTC_LIFTD15_RANGE, the same for D15's functions.
                static const std::pair<uint32_t, uint32_t> d15Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD15_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD15 && (f.address < d15Range.first || f.address >= d15Range.second))
                    continue;
                // Decomp D16: SOTC_LIFTD16_RANGE, the same for D16's functions.
                static const std::pair<uint32_t, uint32_t> d16Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD16_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD16 && (f.address < d16Range.first || f.address >= d16Range.second))
                    continue;
                // Decomp D17: SOTC_LIFTD17_RANGE, the same for D17's functions.
                static const std::pair<uint32_t, uint32_t> d17Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD17_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD17 && (f.address < d17Range.first || f.address >= d17Range.second))
                    continue;
                // Decomp D18: SOTC_LIFTD18_RANGE, the same for D18's functions.
                static const std::pair<uint32_t, uint32_t> d18Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD18_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD18 && (f.address < d18Range.first || f.address >= d18Range.second))
                    continue;
                // Decomp D20: SOTC_LIFTD20_RANGE, the same for D20's functions.
                static const std::pair<uint32_t, uint32_t> d20Range = []
                {
                    const char *r = ps2_diag::env("SOTC_LIFTD20_RANGE");
                    if (!r || !std::strchr(r, ':'))
                        return std::pair<uint32_t, uint32_t>{0u, 0xFFFFFFFFu};
                    return std::pair<uint32_t, uint32_t>{static_cast<uint32_t>(std::strtoul(r, nullptr, 16)),
                                                         static_cast<uint32_t>(std::strtoul(std::strchr(r, ':') + 1, nullptr, 16))};
                }();
                if (sw == kLiftD20 && (f.address < d20Range.first || f.address >= d20Range.second))
                    continue;
                (sw == kLiftD1 ? g_lift : sw == kLiftD2 ? g_lift2 : sw == kLiftD3 ? g_lift3 : sw == kLiftD4 ? g_lift4 : sw == kLiftD5 ? g_lift5 : sw == kLiftD6 ? g_lift6 : sw == kLiftD7 ? g_lift7 : sw == kLiftD8 ? g_lift8 : sw == kLiftD9 ? g_lift9 : sw == kLiftD10 ? g_lift10 : sw == kLiftD11 ? g_lift11 : sw == kLiftD12 ? g_lift12 : sw == kLiftD13 ? g_lift13 : sw == kLiftD14 ? g_lift14 : sw == kLiftD15 ? g_lift15 : sw == kLiftD16 ? g_lift16 : sw == kLiftD17 ? g_lift17 : sw == kLiftD18 ? g_lift18 : g_lift19).push_back({f.address, f.native, runtime.lookupFunction(f.address)});
                if (!switchOn(sw))
                    continue;
            }
            runtime.registerFunction(f.address, f.native);
            if (f.ab)
                g_ab.push_back({f.address, f.native, runtime.lookupFunction(f.address) == f.native ? g_recompiled[f.address] : nullptr});
            ++replaced;
        }
        if (const char *ab = ps2_diag::env("SOTC_AB"))
        {
            g_abPeriod = std::max<uint64_t>(2u, std::strtoull(ab, nullptr, 10));
            g_abRuntime = &runtime;
            g_abSpr = ps2_fast_paths::g_sprFast;
            g_abPrefetch = ps2_fast_paths::g_dmaPrefetch;
            g_abFastPaths = ps2_diag::env("SOTC_AB_FASTPATHS") && std::atoi(ps2_diag::env("SOTC_AB_FASTPATHS")) != 0;
            sotc_prof::noteAb(true);
            std::cerr << "[ab] SOTC_AB: " << g_ab.size() << " functions" << (g_abFastPaths ? " and the runtime's fast paths" : "") << " alternate every " << g_abPeriod << " frames" << std::endl;
        }
        // Round 43: SignalSema's uncontended case (decomp_sema.cpp; not a
        // registry native).
        if (!listed(skip, "SignalSema"))
            installSemaFast(runtime);
        // Round A6: the never-lifted functions stage 6 typed take their slots (typed_a6_adapters.cpp; each only while the slot
        // still holds its recompiled function; the recompiled function stays the adapter's fallback). SOTC_A6AD=0: left out.
        {
            const char *e = std::getenv("SOTC_A6AD");
            if (!(e && e[0] == '0'))
            {
                std::cerr << "[a6] adapters installed over " << ::a6InstallAdapters(runtime) << " never-lifted functions" << std::endl;
            }
        }
        // Round A7: likewise the never-lifted functions stage 7 typed (typed_a7_adapters.cpp). SOTC_A7AD=0: left out.
        {
            const char *e = std::getenv("SOTC_A7AD");
            if (!(e && e[0] == '0'))
            {
                std::cerr << "[a7] adapters installed over " << ::a7InstallAdapters(runtime) << " never-lifted functions" << std::endl;
            }
        }
        // Round A8: likewise the never-lifted functions stage 8 typed (typed_a8_adapters.cpp). SOTC_A8AD=0: left out.
        {
            const char *e = std::getenv("SOTC_A8AD");
            if (!(e && e[0] == '0'))
            {
                std::cerr << "[a8] adapters installed over " << ::a8InstallAdapters(runtime) << " never-lifted functions" << std::endl;
            }
        }
        // Round A9: likewise the never-lifted functions stage 9 typed (typed_a9_adapters.cpp). SOTC_A9AD=0: left out.
        {
            const char *e = std::getenv("SOTC_A9AD");
            if (!(e && e[0] == '0'))
            {
                std::cerr << "[a9] adapters installed over " << ::a9InstallAdapters(runtime) << " never-lifted functions" << std::endl;
            }
        }
        // Round A10: likewise the never-lifted functions stage 10 typed (typed_a10_adapters.cpp). SOTC_A10AD=0: left out.
        {
            const char *e = std::getenv("SOTC_A10AD");
            if (!(e && e[0] == '0'))
            {
                std::cerr << "[a10] adapters installed over " << ::a10InstallAdapters(runtime) << " never-lifted functions" << std::endl;
            }
        }
        // Round A11: likewise the never-lifted functions stage 11 typed (typed_a11_adapters.cpp). SOTC_A11AD=0: left out. A check
        // build also wraps the matrix stack's two slots (A11_NCHK: the cores against the recompiled functions, every call).
        {
            const char *e = std::getenv("SOTC_A11AD");
            if (!(e && e[0] == '0'))
            {
                std::cerr << "[a11] adapters installed over " << ::a11InstallAdapters(runtime) << " never-lifted functions" << std::endl;
            }
        }
        // Round A12: likewise the never-lifted functions stage 12 typed (typed_a12_adapters.cpp). SOTC_A12AD=0: left out. A check
        // build also wraps the twelve motion natives' slots (A12_NCHK: the lifted reference against the native, every register and byte).
        {
            const char *e = std::getenv("SOTC_A12AD");
            if (!(e && e[0] == '0'))
            {
                std::cerr << "[a12] adapters installed over " << ::a12InstallAdapters(runtime) << " never-lifted functions" << std::endl;
            }
        }
        // Round A13: likewise the never-lifted functions stage 13 typed (typed_a13_adapters.cpp). SOTC_A13AD=0: left out.
        {
            const char *e = std::getenv("SOTC_A13AD");
            if (!(e && e[0] == '0'))
                std::cerr << "[a13] adapters installed over " << ::a13InstallAdapters(runtime) << " never-lifted functions" << std::endl;
        }
        // Round A14: likewise the never-lifted functions stage 14 typed (typed_a14_adapters.cpp). SOTC_A14AD=0: left out.
        {
            const char *e = std::getenv("SOTC_A14AD");
            if (!(e && e[0] == '0'))
                std::cerr << "[a14] adapters installed over " << ::a14InstallAdapters(runtime) << " never-lifted functions" << std::endl;
        }
        if (!g_lift.empty() || !g_lift2.empty() || !g_lift3.empty() || !g_lift4.empty() || !g_lift5.empty() || !g_lift6.empty() || !g_lift7.empty() || !g_lift8.empty() || !g_lift9.empty() || !g_lift10.empty() || !g_lift11.empty() || !g_lift12.empty() || !g_lift13.empty() || !g_lift14.empty() || !g_lift15.empty() || !g_lift16.empty() || !g_lift17.empty() || !g_lift18.empty() || !g_lift19.empty())
        {
            g_liftRuntime = &runtime;
            g_switchChanged = liftSwitchChanged;
            std::cerr << "[liftd1] " << g_lift.size() << " lifted functions, D2 " << g_lift2.size() << ", D3 " << g_lift3.size() << ", D4 " << g_lift4.size() << ", D5 " << g_lift5.size() << ", D6 " << g_lift6.size() << ", D7 " << g_lift7.size() << ", D8 " << g_lift8.size() << ", D9 " << g_lift9.size() << ", D10 " << g_lift10.size() << ", D11 " << g_lift11.size() << ", D12 " << g_lift12.size() << ", D13 " << g_lift13.size() << ", D14 " << g_lift14.size() << ", D15 " << g_lift15.size() << ", D16 " << g_lift16.size() << ", D17 " << g_lift17.size() << ", D18 " << g_lift18.size() << ", D20 " << g_lift19.size()
                      << " (" << g_liftHooked << " left to a hook), d1 "
                      << (switchOn(kLiftD1) ? "on" : "off (SOTC_LIFTD1=0)") << ", d2 " << (switchOn(kLiftD2) ? "on" : "off (SOTC_LIFTD2=0)")
                      << ", d3 " << (switchOn(kLiftD3) ? "on" : "off (SOTC_LIFTD3=0)") << ", d4 " << (switchOn(kLiftD4) ? "on" : "off (SOTC_LIFTD4=0)") << ", d5 " << (switchOn(kLiftD5) ? "on" : "off (SOTC_LIFTD5=0)") << ", d6 " << (switchOn(kLiftD6) ? "on" : "off (SOTC_LIFTD6=0)") << ", d7 " << (switchOn(kLiftD7) ? "on" : "off (SOTC_LIFTD7=0)") << ", d8 " << (switchOn(kLiftD8) ? "on" : "off (SOTC_LIFTD8=0)") << ", d9 " << (switchOn(kLiftD9) ? "on" : "off (SOTC_LIFTD9=0)") << ", d10 " << (switchOn(kLiftD10) ? "on" : "off (SOTC_LIFTD10=0)") << ", d11 " << (switchOn(kLiftD11) ? "on" : "off (SOTC_LIFTD11=0)") << ", d12 " << (switchOn(kLiftD12) ? "on" : "off (SOTC_LIFTD12=0)") << ", d13 " << (switchOn(kLiftD13) ? "on" : "off (SOTC_LIFTD13=0)") << ", d14 " << (switchOn(kLiftD14) ? "on" : "off (SOTC_LIFTD14=0)") << ", d15 " << (switchOn(kLiftD15) ? "on" : "off (SOTC_LIFTD15=0)") << ", d16 " << (switchOn(kLiftD16) ? "on" : "off (SOTC_LIFTD16=0)") << ", d17 " << (switchOn(kLiftD17) ? "on" : "off (SOTC_LIFTD17=0)") << ", d18 " << (switchOn(kLiftD18) ? "on" : "off (SOTC_LIFTD18=0)") << ", d20 " << (switchOn(kLiftD20) ? "on" : "off (SOTC_LIFTD20=0)")
                      << (liftAlts().empty() ? "" : ", alternative copies ") << (liftAlts().empty() ? "" : std::to_string(liftAlts().size())) << std::endl;
            // Decomp D4 (test): SOTC_LIFTALT=0 starts with the alternative copies in place.
            if (!liftAlts().empty() && !switchOn(kLiftAlt))
                liftAltChanged(false);
        }
        // Decomp D5: lifted functions whose slot a native or a hook holds: their copies serve recompiled()
        // Decomp D9: and lifted functions in their own slot too (SOTC_LIFT_SERVE, default on): a native that reaches a lifted
        // callee through recompiled() (GetLayoutClass: ~5 million lookups in a lake run) ran its generated body.
        static const bool liftServe = [] { const char *e = ps2_diag::env("SOTC_LIFT_SERVE"); return !(e && e[0] == '0'); }();
        for (const Function &f : registry())
        {
            if (!f.lift || !f.original || !runtime.hasFunction(f.address))
                continue;
            const bool inTable = runtime.lookupFunction(f.address) == f.native;
            if (inTable && !liftServe)
                continue;
            const auto it = g_recompiled.find(f.address);
            if (it == g_recompiled.end() || it->second != f.original || listed(skip, f.name))
                continue;
            g_liftFallback.push_back({f.address, f.native, f.original, f.liftSwitch < 0 ? kLiftD1 : f.liftSwitch});
        }
        if (!g_liftFallback.empty())
        {
            g_liftRuntime = &runtime;
            g_switchChanged = liftSwitchChanged;
            std::cerr << "[liftd5] " << g_liftFallback.size() << " lifted copies serve recompiled() (natives' fallbacks)" << std::endl;
        }
        buildRecompiledTable();
        // Round N3: the direct calls (PS2_CALL_GUEST_DIRECT) on while every target's slot holds its lifted function.
        g_switchChanged = liftSwitchChanged;
        ps2DirectEnable(switchOn(kN3Direct));
        ps2DirectArm();
        std::cerr << "[sotc:decomp] " << replaced << " decompiled functions in place" << std::endl;
    }
}

// Round Z1 (sotc_decomp.h z1fb): the whole-call fallbacks of the typed lifted functions, counted per lane.
namespace z1fb
{
    uint32_t g_calls[2] = {0u, 0u};
    void noteSlow(uint32_t n, int lane)
    {
        std::fprintf(stderr, "[z1fb] %u whole-call fallbacks to generated bodies on the %s\n", (unsigned)n, lane ? "worker shell" : "game threads");
    }
}

// Round X1 (docs/decomp_x1_delete.md section 5): the generated bodies game/runner_dead.txt lists are not in the build;
// CMake defines each of their symbols as a call here. Each is held by a lifted function that never gives the slot back
// by default, so nothing reaches this in a default run; what can (a lift switch turned off, SOTC_DECOMP_SKIP, an A/B
// window, recompiled() of the address) runs the lifted copy of the same function: the same MIPS,
// lifted exactly. No lifted copy (a lift deleted since the list was written): the run stops here, loudly.
// Round Z3b: round Z2's retired generated bodies run their natives (z2_stubs.cpp) first.
bool z2RunStub(uint32_t address, R5900Context *c);
void ps2xDeadGenerated(uint32_t address, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    if (z2RunStub(address, ctx))
        return;
    static const std::unordered_map<uint32_t, PS2Runtime::RecompiledFunction> lifted = []
    {
        std::unordered_map<uint32_t, PS2Runtime::RecompiledFunction> m;
        for (const sotc_decomp::Function &f : sotc_decomp::registry())
            if (f.lift && f.native && !m.count(f.address))
                m.emplace(f.address, f.native);
        return m;
    }();
    const auto it = lifted.find(address);
    if (__builtin_expect(it != lifted.end(), 1))
    {
        // (a count, printed at powers of two: the proof a switched-off lift reached its stub and ran the copy)
        static uint64_t s_calls = 0;
        const uint64_t n = ++s_calls;
        if ((n & (n - 1u)) == 0u)
            std::fprintf(stderr, "[x1dead] %llu calls of left-out generated bodies ran their lifted copies (last 0x%08x)\n", (unsigned long long)n,
                         (unsigned)address);
        return it->second(rdram, ctx, runtime);
    }
    std::fprintf(stderr, "[x1dead] the generated body of 0x%08x is not built (game/runner_dead.txt) and has no lifted copy (pc %08x): stop\n",
                 (unsigned)address, (unsigned)ctx->pc);
    std::fflush(stderr);
    std::abort();
}
