// The game thread's time by subsystem (round CT1: SOTC_SUBSYS_PROF=1, off by default; Debug 'Subsystem timing log').
//
// Off (no SOTC_SUBSYS_PROF at start): nothing is wrapped, no dispatch probe is set; a hook scope is one load and a branch,
// and the release build compiles the scopes out. Nothing of it runs in a player's package.
//
// On, the game host thread's time is split three ways, every SOTC_SUBSYS_PROF_EVERY (300) game frames:
//  - per guest thread: each thread's turns (EeScheduler's dispatch: phase 0 to phase 2) and the rest of the host thread
//    ("outside": the dispatcher, its idle waits, what runs between turns);
//  - brackets: guest functions wrapped in the function table (calls through it: jal / jalr / callGuest, the lifted
//    code's known and direct calls, which go through the table while a slot holds another function), the script
//    sub-threads' wakes by task, and named scopes in host code (SOTC_PROF_SCOPE, sotc_prof::NamedScope);
//  - per subsystem: the brackets' self time summed by the prefix of their name ("display:", "characters:" ...), and per
//    thread the part of its turns no bracket covers.
// Each guest thread has its own bracket stack (a turn ends in the middle of a bracket: its clock stops until the
// thread's next turn), so self and inclusive times are the thread's own work. A bracket left open when its enclosing
// one closes (a script sub-thread's sleep, a guest unwind) is dropped and counted "early". A bracket called more than
// SOTC_SUBSYS_PROF_MAXCALLS (400) times a frame in a window is switched off for the rest of the run (its line says so).
// Lines (stderr, the log):
//   [sub] frames A-B (N): wall W ms/f, game G, wait X | threads tI T/n ... | outside O | brackets C calls/f, timer U us (~K ms/f)
//   [sub] groups: name S | ... | tI unbracketed R | ...
//   [sub] self: name S/I xC [!E] [<parent] | ...       (sorted by self, ms a frame; SOTC_SUBSYS_PROF_MIN: the cut, 0.05)
// tools/sub_report.py averages the windows of a log. SOTC_SUBSYS_PROF=2 wraps the second level of the target list too,
// SOTC_SUBSYS_PROF_EXTRA=0xaddr:group:name,... adds functions.
//
// The clock: sceKernelGetProcessTimeWide on the Vita (microseconds, a system call: its cost is on the first line),
// steady_clock elsewhere. While a table slot holds a wrapper, round N3's direct calls are off (every call reads the
// table): the frame is a little slower with the profiler on (compare the [frame] lines of a run without it).
// (Round CT1 replaced the round-55 profiler here: its one-shot machine probe called 151 "tiny" generated functions by
// address at install, some of which round X1 / Z3a left out of the build, and the run stopped at boot.)
#include "sotc_prof.h"
#include "sotc_p2.h"
#include "runtime/ps2_diag.h"

#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/native_tuning.h"
#include "runtime/native_renderer.h"
#include "runtime/ee_dispatch_probe.h"
#include "runtime/ee_scheduler.h"
#include "runtime/ps2_stats.h"
#include "runtime/ps2_thread_load.h"

#include <algorithm>
#include <array>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <thread>
#include <unordered_map>
#include <utility>
#include <vector>

#ifdef PLATFORM_VITA
#include <psp2/kernel/processmgr.h>
#endif
#if defined(__APPLE__) && defined(__aarch64__)
#include <dlfcn.h>
#include <mach-o/dyld.h>
#include <mach/mach.h>
#include <pthread.h>
#endif

namespace sotc_prof
{
    bool g_on = false;
    thread_local bool t_offGameThread = false;

#ifdef PLATFORM_VITA
    uint64_t ticks() { return sceKernelGetProcessTimeWide(); }
    constexpr double kTicksPerMs = 1000.0;
#else
    uint64_t ticks()
    {
        return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
    }
    constexpr double kTicksPerMs = 1e6;
#endif

    namespace detail
    {
        constexpr int kMaxBrackets = 192, kDepth = 48, kSlots = 33, kOutside = 32, kPar = 3;
        struct Acc
        {
            char name[48];
            uint64_t incl, self, calls, early;
            int par[kPar];
            uint32_t parN[kPar];
            bool off;
        };
        Acc g_acc[kMaxBrackets];
        int g_n = 0;

        struct Open
        {
            int id;
            uint32_t serial;
            uint64_t start, child, away0;
        };
        // One guest thread's bracket stack and turn clock (slot kOutside: the host thread outside any turn).
        struct Stack
        {
            Open open[kDepth];
            int depth;
            uint64_t away, pausedAt; // the time spent outside its turns, ever; when the last turn ended
            bool paused;
            uint64_t turnStart, turn, turns, covered; // this window: time in turns, turns, time inside its outer brackets
            const R5900Context *ctx;
            int tid;
        };
        Stack g_st[kSlots];
        Stack *g_cur = &g_st[kOutside];
        uint32_t g_serial = 0u;
        uint64_t g_overflow = 0u, g_foreign = 0u;
        bool g_installed = false;
        double g_timerUs = 0.0;
        PS2Runtime *g_runtime = nullptr;
        thread_local bool t_game = false; // the game host thread (set by the dispatch probe and frameTick)

        int newBracket(const char *name);
        // The hooks' scopes use their enum value as the bracket id: those names come first, whoever asks first.
        void ensureHooks()
        {
            static const char *const hookNames[kHookCount] = {"hooks:modelDisp", "hooks:state", "hooks:partTest", "hooks:palette", "hooks:packets",
                                                              "hooks:packetId", "hooks:build", "hooks:skin", "hooks:queue", "hooks:plan", "hooks:hash",
                                                              "hooks:moves", "hooks:sync", "hooks:ps2list"};
            for (int h = 0; h < kHookCount; ++h)
                newBracket(hookNames[h]);
        }
        int newBracket(const char *name)
        {
            static bool hooks = false;
            if (!hooks)
            {
                hooks = true;
                ensureHooks();
            }
            for (int i = 0; i < g_n; ++i)
                if (!std::strcmp(g_acc[i].name, name))
                    return i;
            if (g_n >= kMaxBrackets)
                return -1;
            Acc &a = g_acc[g_n];
            std::memset(&a, 0, sizeof(a));
            std::snprintf(a.name, sizeof(a.name), "%s", name);
            for (int j = 0; j < kPar; ++j)
                a.par[j] = -1;
            return g_n++;
        }

        inline uint32_t push(int id, uint64_t now)
        {
            Stack &s = *g_cur;
            if (id < 0 || g_acc[id].off)
                return 0u;
            if (s.depth >= kDepth)
            {
                ++g_overflow;
                return 0u;
            }
            Acc &a = g_acc[id];
            if (s.depth > 0) // the caller bracket (the most frequent of kPar kept)
            {
                const int p = s.open[s.depth - 1].id;
                int j = 0;
                while (j < kPar && a.par[j] != p)
                    ++j;
                if (j == kPar)
                {
                    j = 0;
                    for (int k = 1; k < kPar; ++k)
                        if (a.parN[k] < a.parN[j])
                            j = k;
                    a.par[j] = p;
                    a.parN[j] = 0u;
                }
                ++a.parN[j];
            }
            if ((++g_serial & 0xFFFFFu) == 0u)
                ++g_serial;
            s.open[s.depth] = Open{id, g_serial & 0xFFFFFu, now, 0u, s.away};
            ++s.depth;
            const uint32_t slot = static_cast<uint32_t>(&s - g_st);
            return ((g_serial & 0xFFFFFu) << 12) | (slot << 6) | static_cast<uint32_t>(s.depth);
        }

        inline void pop(uint32_t token, uint64_t now)
        {
            const uint32_t slot = (token >> 6) & 63u;
            const int depth = static_cast<int>(token & 63u);
            if (slot >= static_cast<uint32_t>(kSlots))
                return;
            Stack &s = g_st[slot];
            if (depth <= 0 || depth > s.depth || s.open[depth - 1].serial != (token >> 12))
                return; // dropped already (an enclosing bracket closed first)
            for (int d = s.depth - 1; d >= depth; --d) // left open above it: dropped
                ++g_acc[s.open[d].id].early;
            s.depth = depth - 1;
            const Open &o = s.open[s.depth];
            const uint64_t away = s.away - o.away0 + (s.paused ? now - s.pausedAt : 0u);
            const uint64_t span = now - o.start;
            const uint64_t elapsed = span > away ? span - away : 0u;
            Acc &a = g_acc[o.id];
            ++a.calls;
            a.self += elapsed > o.child ? elapsed - o.child : 0u;
            bool outer = true; // recursion: the inclusive time counted once
            for (int d = 0; d < s.depth; ++d)
                if (s.open[d].id == o.id)
                {
                    outer = false;
                    break;
                }
            if (outer)
                a.incl += elapsed;
            if (s.depth > 0)
                s.open[s.depth - 1].child += elapsed;
            else
                s.covered += elapsed;
        }

        // A guest thread's turn begins (phase 0) or ends (phase 2): its stack's clock runs only in its turns; the
        // outside slot's only between them.
        void dispatchProbe(R5900Context *ctx, int phase)
        {
            t_game = true;
            const uint64_t now = ticks();
            Stack &out = g_st[kOutside];
            if (phase == 0)
            {
                int slot = -1;
                for (int i = 0; i < kOutside; ++i)
                    if (g_st[i].ctx == ctx)
                    {
                        slot = i;
                        break;
                    }
                if (slot < 0)
                    for (int i = 0; i < kOutside; ++i)
                        if (!g_st[i].ctx)
                        {
                            slot = i;
                            g_st[i].ctx = ctx;
                            g_st[i].tid = g_runtime ? g_runtime->eeScheduler().currentThreadId() : i;
                            break;
                        }
                if (slot < 0)
                    return; // (more than 32 contexts: charged to the outside)
                Stack &s = g_st[slot];
                if (s.paused)
                {
                    s.away += now - s.pausedAt;
                    s.paused = false;
                }
                s.turnStart = now;
                ++s.turns;
                out.pausedAt = now;
                out.paused = true;
                g_cur = &s;
                return;
            }
            Stack &s = *g_cur;
            if (&s != &out)
            {
                s.turn += now - s.turnStart;
                s.pausedAt = now;
                s.paused = true;
            }
            if (out.paused)
            {
                out.away += now - out.pausedAt;
                out.paused = false;
            }
            g_cur = &out;
        }
    }

    using namespace detail;

    int named(const char *name) { return newBracket(name); }

    uint32_t enter(int id, uint64_t now)
    {
        if (!t_game)
            return 0u;
        return push(id, now);
    }

    void leave(uint32_t token, uint64_t now)
    {
        if (token)
            pop(token, now);
    }

    namespace detail
    {
        // ---- wrapped functions ---------------------------------------------
        struct Wrapped
        {
            uint32_t address;
            PS2Runtime::RecompiledFunction inner;
            int id;
        };
        constexpr int kMaxWrapped = 160;
        std::array<Wrapped, kMaxWrapped> g_wrapped;

        struct Timed
        {
            uint32_t token;
            explicit Timed(int id) : token(t_game ? push(id, ticks()) : 0u) {}
            ~Timed()
            {
                if (token)
                    pop(token, ticks()); // also when a guest unwind (host::Jump) passes through
            }
            Timed(const Timed &) = delete;
            Timed &operator=(const Timed &) = delete;
        };

        template <int Slot>
        void wrappedCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            const Wrapped &w = g_wrapped[Slot];
            if (!g_on)
                return w.inner(rdram, ctx, runtime);
            const Timed timed(w.id);
            w.inner(rdram, ctx, runtime);
        }

        template <int... Slots>
        constexpr std::array<PS2Runtime::RecompiledFunction, sizeof...(Slots)> makeWrappers(std::integer_sequence<int, Slots...>)
        {
            return {&wrappedCall<Slots>...};
        }

        struct Target
        {
            uint32_t address;
            const char *name;
            int level;
        };
        // The main loop's subsystems (level 1: the entry points of each, a few to a few hundred calls a frame; level 2:
        // one step down, where rounds P3 / X1 / W3 found the self time). Names carry the subsystem before the colon.
        constexpr Target kTargets[] = {
            // scripts: the pass and its walk
            {0x01102930u, "scripts:execScript", 1},
            {0x01102638u, "scripts:scriptPass", 1},
            {0x0110D0F8u, "scripts:ExecScriptLayoutObj", 1},
            {0x013CFBE0u, "scripts:frameEndCharaGeometry", 1},
            {0x0110A130u, "scripts:ExecObjectAnimation", 1},
            {0x01365450u, "scripts:StageManagerCheckAreaExist", 2},
            {0x01102438u, "scripts:GetScriptClass", 2},
            {0x001C7110u, "scripts:isysGroupForFirst", 2},
            {0x001C76D0u, "scripts:isysGroupForNext", 2},
            {0x001C77B8u, "scripts:isysGroupForExit", 2},
            {0x001C82D8u, "scripts:LetterObjDiscardAll", 2},
            {0x013CF4E0u, "scripts:charaTail", 2},
            {0x013F93D8u, "scripts:playerlifebar_script", 2},
            {0x013FA370u, "scripts:bosslifebar_script", 2},
            {0x001C85B8u, "scripts:doit_letter_manager", 1},
            // display: the walk, the model draws, frame begin / end
            {0x010F52C8u, "display:DispDispObjGroupModel", 1},
            {0x01097118u, "display:modelDisp", 1},
            {0x0109E0E8u, "display:shadowDisp", 1},
            {0x010F26D0u, "display:UpdateLayoutClassGeometry", 1},
            {0x010EED58u, "display:UpdateLayoutClassSimpleGeometry", 1},
            {0x001C0058u, "display:iosDlTrans", 1},
            {0x0108FBE8u, "display:graphFrameInit", 1},
            {0x0108F8D8u, "display:graphFrameFinish", 1},
            {0x0108A780u, "display:screenBlur", 1},
            {0x010AC0A8u, "display:zFog", 1},
            {0x010A9EA8u, "display:texAnim", 2},
            {0x010AAD48u, "display:texTransRequest", 1},
            {0x010F5920u, "display:DispLayoutObjModel", 2},
            {0x010F3A08u, "display:solidDisp", 2},
            {0x010F3CF0u, "display:skinned", 2},
            {0x010F4FB8u, "display:lightPass", 2},
            {0x010F4D48u, "display:CalcLightLayoutObj", 2},
            {0x010F64C0u, "display:SetGeoDispClassLightColMan", 2},
            {0x010F8728u, "display:ExecGlobalLightMan", 2},
            {0x010F5820u, "display:InitLayoutObjMatrix", 2},
            {0x010EC2E8u, "display:ExecFogColMan", 2},
            {0x013FDD68u, "display:DispWithSwordBlur", 2},
            {0x010998B8u, "display:modelSetEnviroment", 2},
            {0x0109AB80u, "display:meshDisp", 2},
            {0x01114858u, "display:ViewIntervalClip", 2},
            // characters: control, motion, geometry, cloth
            {0x010CBF78u, "characters:CharaCtrlAIControl", 1},
            {0x010CBF08u, "characters:CharaCtrlPlayableControl", 1},
            {0x010BF8F0u, "characters:ExecCharaGeometry", 1},
            {0x010C0B30u, "characters:ExecCharaGeometryPreprocess", 1},
            {0x010C0BE0u, "characters:ExecCharaGeometryPostprocess", 1},
            {0x013D0018u, "characters:simpleExecCharaGeometry", 1},
            {0x010B83D8u, "characters:GetBlendedMotion", 1},
            {0x010B1D60u, "characters:GetMotionMatrix", 1},
            {0x010CE558u, "characters:charaLinks", 1},
            {0x011370E8u, "characters:clothStep", 1},
            {0x010CABA0u, "characters:charaCtrl", 2},
            {0x010D37C8u, "characters:GetMainAnimation", 2},
            {0x010D38B0u, "characters:GetSubAnimation", 2},
            {0x010C71D8u, "characters:ctrlTurn", 2},
            {0x010CA230u, "characters:ctrlWalk", 2},
            {0x01391E30u, "characters:horseStep", 2},
            {0x013B0EB8u, "characters:playerStep", 2},
            {0x010D9FC0u, "characters:GetCharaRootDynamics", 2},
            {0x01137A68u, "characters:GetClothDynamics", 2},
            {0x013BA2D8u, "characters:nico_execPlayerFringe", 2},
            {0x010BBA60u, "characters:CalcNodeQuaternionWithIK", 2},
            {0x010C4CA8u, "characters:AddCharacterClassSubGeometries", 2},
            {0x010C6C80u, "characters:GazeAddMotions", 2},
            {0x01169020u, "characters:ExecAnimeTableInfo", 2},
            // collision
            {0x0111B9F0u, "collision:ClipCollisionDB", 1},
            {0x0112D590u, "collision:ClipCollisionDirectCallBack", 1},
            {0x0112ED58u, "collision:ClipCollisionDirect", 1},
            {0x01125DC8u, "collision:ClipCollisionFinder", 1},
            {0x01125F90u, "collision:ClipCollisionFinderWithKeep", 1},
            {0x01124C88u, "collision:GetCollisionDBCallBack", 2},
            {0x010D43E8u, "collision:charrootdyn_getCollisionDB", 2},
            {0x010DC020u, "collision:charrootdyn_slidecollision", 2},
            // camera
            {0x0141D280u, "camera:doit_cameraman_manager", 1},
            {0x01424D58u, "camera:doit_game_camera", 1},
            {0x01164710u, "camera:update_clip_screen", 2},
            {0x01160570u, "camera:update_camera_context", 2},
            {0x0141CC90u, "camera:doit_cameraman", 2},
            // effects: particles, wind, special effects
            {0x0113A340u, "effects:doit_particle_manager", 1},
            {0x011462A0u, "effects:doit_wind_manager", 1},
            {0x0135EF18u, "effects:updateSpecialEffectManager", 1},
            {0x011696A8u, "effects:SequenceKickParticle", 2},
            {0x011414E8u, "effects:ClipCollisionDirectForParticle", 2},
            // system: heap, display list hand-over
            {0x001AFEB0u, "system:iosMallocGarbageTickProc", 1},
            {0x001C3628u, "system:iosGPFrameInit", 1},
            {0x001C3340u, "system:iosSyncGP", 1},
            {0x001C2570u, "system:iosDmaSendSChainPath1", 1},
        };

        // ---- the script sub-threads' wakes, by task -------------------------
        constexpr uint32_t kWake = 0x001C9A40u, kStart = 0x001C98A0u;
        PS2Runtime::RecompiledFunction g_wake = nullptr, g_start = nullptr;
        std::unordered_map<uint32_t, uint32_t> g_entries; // object -> entry (isysStartSubThread)
        std::vector<std::pair<uint64_t, int>> g_tasks;     // (type << 32 | entry) -> bracket

        uint32_t ramWord(const uint8_t *rdram, uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & (PS2_RAM_MASK & ~3u)), 4);
            return v;
        }
        // The object's sub-thread record, as isysWakeupSubThread's jump table picks it (0: none).
        uint32_t record(const uint8_t *rdram, uint32_t object, uint8_t type)
        {
            const uint32_t index = static_cast<uint32_t>(type) - 6u;
            return index < 0x1Cu && ramWord(rdram, 0x001E42C0u + index * 4u) == 0x001C9A78u ? object + 0x20u : 0u;
        }
        int taskBracket(uint8_t type, uint32_t entry)
        {
            const uint64_t key = (static_cast<uint64_t>(type) << 32) | entry;
            for (const auto &t : g_tasks)
                if (t.first == key)
                    return t.second;
            char name[48];
            std::snprintf(name, sizeof(name), "tasks:t%02x@%08x", type, entry);
            const int id = newBracket(name);
            g_tasks.emplace_back(key, id);
            return id;
        }
        void startHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (g_on && t_game)
            {
                const uint32_t object = GPR_U32(ctx, 4);
                const uint8_t type = rdram[(object + 8u) & PS2_RAM_MASK];
                if (const uint32_t r = record(rdram, object, type))
                    g_entries[object] = ramWord(rdram, r + 4u); // the resume address: the entry, at a start
            }
            g_start(rdram, ctx, runtime);
        }
        void wakeHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (!g_on || !t_game)
                return g_wake(rdram, ctx, runtime);
            const uint32_t object = GPR_U32(ctx, 4);
            const uint8_t type = rdram[(object + 8u) & PS2_RAM_MASK];
            uint32_t entry = 0u;
            if (const auto it = g_entries.find(object); it != g_entries.end())
                entry = it->second;
            else if (const uint32_t r = record(rdram, object, type))
                entry = g_entries[object] = ramWord(rdram, r + 4u); // started before timing: where it is
            const Timed timed(taskBracket(type, entry));
            g_wake(rdram, ctx, runtime);
        }

        void wrapAll(PS2Runtime &runtime, int level)
        {
            static const auto wrappers = makeWrappers(std::make_integer_sequence<int, kMaxWrapped>{});
            int slot = 0, missing = 0;
            auto wrap = [&](uint32_t address, const char *name)
            {
                if (slot >= kMaxWrapped || !runtime.hasFunction(address))
                {
                    std::fprintf(stderr, "[sub] not wrapped: %s @%08x\n", name, address);
                    ++missing;
                    return;
                }
                for (int i = 0; i < slot; ++i)
                    if (g_wrapped[i].address == address)
                        return;
                g_wrapped[slot] = Wrapped{address, runtime.lookupFunction(address), newBracket(name)};
                runtime.registerFunction(address, wrappers[slot]);
                ++slot;
            };
            for (const Target &t : kTargets)
                if (t.level <= level)
                    wrap(t.address, t.name);
            static std::vector<std::string> extraNames;
            if (const char *extra = ps2_diag::env("SOTC_SUBSYS_PROF_EXTRA")) // 0xaddr:group:name,...
            {
                const std::string list(extra);
                size_t at = 0;
                extraNames.reserve(64);
                while (at < list.size() && extraNames.size() < 64u)
                {
                    const size_t end = std::min(list.find(',', at), list.size());
                    const std::string item = list.substr(at, end - at);
                    at = end + 1;
                    const size_t colon = item.find(':');
                    const uint32_t address = static_cast<uint32_t>(std::strtoul(item.substr(0, colon).c_str(), nullptr, 16));
                    extraNames.push_back(colon == std::string::npos ? "extra:" + item : item.substr(colon + 1));
                    if (address)
                        wrap(address, extraNames.back().c_str());
                }
            }
            if (runtime.hasFunction(kWake) && runtime.hasFunction(kStart))
            {
                g_wake = runtime.lookupFunction(kWake);
                runtime.registerFunction(kWake, wakeHook);
                g_start = runtime.lookupFunction(kStart);
                runtime.registerFunction(kStart, startHook);
            }
            std::fprintf(stderr, "[sub] %d functions wrapped (level %d, %d not in the table), sub-thread wakes by task%s\n", slot, level, missing,
                         g_wake ? "" : " (not found)");
        }

        // ---- the report ----------------------------------------------------
        uint64_t g_frame0 = 0u, g_tick0 = 0u, g_wait0 = 0u;
        int g_every = 300;
        double g_minMs = 0.05, g_maxCalls = 400.0;
        int g_leanWindow = -1, g_leanNow = -1, g_abWindow = -1, g_abNow = -1;

        void resetWindow()
        {
            for (int i = 0; i < g_n; ++i)
                g_acc[i].incl = g_acc[i].self = g_acc[i].calls = g_acc[i].early = 0u;
            for (Stack &s : g_st)
                s.turn = s.turns = s.covered = 0u;
        }

        const char *parentName(const Acc &a)
        {
            int best = -1;
            uint32_t n = 0u;
            for (int j = 0; j < kPar; ++j)
                if (a.par[j] >= 0 && a.parN[j] > n)
                    n = a.parN[j], best = a.par[j];
            return best >= 0 ? g_acc[best].name : nullptr;
        }

        // Lines of at most ~900 characters (the log's line buffer): "[sub] <tag>: item | item ...".
        struct LineOut
        {
            const char *tag;
            std::string line;
            explicit LineOut(const char *t) : tag(t) { start(); }
            void start() { line = std::string("[sub] ") + tag + ":"; }
            void add(const char *item)
            {
                if (line.size() + std::strlen(item) > 900u)
                {
                    flush();
                    start();
                }
                line += item;
            }
            void flush() { std::fprintf(stderr, "%s\n", line.c_str()); }
        };

        void report(uint64_t frame, uint64_t now)
        {
            const double frames = static_cast<double>(frame - g_frame0);
            const double pf = 1.0 / (frames * kTicksPerMs); // ticks -> ms a frame
            // a turn still running is counted up to now (the report runs inside the main thread's turn)
            Stack &cur = *g_cur;
            if (&cur != &g_st[kOutside])
            {
                cur.turn += now - cur.turnStart;
                cur.turnStart = now;
            }
            const double wall = (now - g_tick0) * pf;
            const uint64_t wait = ps2_load::waitUs[ps2_load::kGame].load(std::memory_order_relaxed);
            double calls = 0.0, turns = 0.0;
            for (int i = 0; i < g_n; ++i)
                calls += g_acc[i].calls / frames;
            char buf[200];
            {
                LineOut out("frames");
                out.line.pop_back(); // "[sub] frames"
                std::snprintf(buf, sizeof(buf), " %llu-%llu (%.0f): wall %.2f ms/f, wait %.2f |", static_cast<unsigned long long>(g_frame0),
                              static_cast<unsigned long long>(frame), frames, wall, (wait - g_wait0) / 1000.0 / frames);
                out.add(buf);
                for (int i = 0; i < kOutside; ++i)
                    if (g_st[i].turns)
                    {
                        turns += g_st[i].turn * pf;
                        std::snprintf(buf, sizeof(buf), " t%d %.2f/%.1f", g_st[i].tid, g_st[i].turn * pf, g_st[i].turns / frames);
                        out.add(buf);
                    }
                std::snprintf(buf, sizeof(buf), " | outside %.2f | brackets %.0f calls/f, timer %.2f us (~%.2f ms/f)%s", wall - turns, calls, g_timerUs,
                              2.0 * calls * g_timerUs / 1000.0, g_overflow ? " (stack overflowed)" : "");
                out.add(buf);
                if (g_leanWindow >= 0)
                {
                    static const char *const states[] = {"originals", "lean", "mixed"};
                    std::snprintf(buf, sizeof(buf), " | lean: %s", states[g_leanWindow]);
                    out.add(buf);
                }
                if (g_abWindow >= 0)
                {
                    static const char *const states[] = {"old", "new", "mixed"};
                    std::snprintf(buf, sizeof(buf), " | ab: %s", states[g_abWindow]);
                    out.add(buf);
                }
                out.flush();
            }
            g_leanWindow = g_leanNow;
            g_abWindow = g_abNow;
            // per subsystem: self summed by the name's prefix; per thread the time no bracket covers
            {
                std::vector<std::pair<std::string, double>> groups;
                for (int i = 0; i < g_n; ++i)
                {
                    const Acc &a = g_acc[i];
                    if (!a.calls)
                        continue;
                    const char *colon = std::strchr(a.name, ':');
                    const std::string g = colon ? std::string(a.name, colon) : std::string("hooks");
                    auto it = std::find_if(groups.begin(), groups.end(), [&](const auto &p) { return p.first == g; });
                    if (it == groups.end())
                        groups.emplace_back(g, a.self * pf);
                    else
                        it->second += a.self * pf;
                }
                for (int i = 0; i < kOutside; ++i)
                    if (g_st[i].turns)
                    {
                        const double rest = (g_st[i].turn > g_st[i].covered ? g_st[i].turn - g_st[i].covered : 0u) * pf;
                        char name[32];
                        std::snprintf(name, sizeof(name), "t%d unbracketed", g_st[i].tid);
                        groups.emplace_back(name, rest);
                    }
                std::sort(groups.begin(), groups.end(), [](const auto &a, const auto &b) { return a.second > b.second; });
                LineOut out("groups");
                for (const auto &g : groups)
                    if (g.second >= g_minMs)
                    {
                        std::snprintf(buf, sizeof(buf), " %s %.2f |", g.first.c_str(), g.second);
                        out.add(buf);
                    }
                out.flush();
            }
            // brackets by self
            {
                std::vector<int> order;
                for (int i = 0; i < g_n; ++i)
                    if (g_acc[i].calls)
                        order.push_back(i);
                std::sort(order.begin(), order.end(), [](int a, int b) { return g_acc[a].self > g_acc[b].self; });
                LineOut out("self");
                for (int i : order)
                {
                    Acc &a = g_acc[i];
                    const double perCall = a.calls / frames;
                    if (a.incl * pf >= g_minMs || a.self * pf >= g_minMs)
                    {
                        const char *par = parentName(a);
                        int at = std::snprintf(buf, sizeof(buf), " %s %.2f/%.2f x%.1f", a.name, a.self * pf, a.incl * pf, perCall);
                        if (a.early && at > 0 && at < static_cast<int>(sizeof(buf)))
                            at += std::snprintf(buf + at, sizeof(buf) - at, " !%.1f", a.early / frames);
                        if (par && at > 0 && at < static_cast<int>(sizeof(buf)))
                            at += std::snprintf(buf + at, sizeof(buf) - at, " <%s", par);
                        if (perCall > g_maxCalls && at > 0 && at < static_cast<int>(sizeof(buf)))
                            at += std::snprintf(buf + at, sizeof(buf) - at, " (off from here: too many calls)");
                        if (at > 0 && at < static_cast<int>(sizeof(buf)))
                            std::snprintf(buf + at, sizeof(buf) - at, " |");
                        out.add(buf);
                    }
                    if (perCall > g_maxCalls)
                        a.off = true;
                    for (int j = 0; j < kPar; ++j)
                        a.parN[j] >>= 1; // (the caller kept across windows, halved)
                }
                out.flush();
            }
        }
    }

    void noteAb(bool on)
    {
        const int now = on ? 1 : 0;
        g_abWindow = g_abWindow < 0 ? now : (g_abWindow == now ? now : 2);
        g_abNow = now;
    }

    void noteLean(bool lean)
    {
        const int now = lean ? 1 : 0;
        g_leanWindow = g_leanWindow < 0 ? now : (g_leanWindow == now ? now : 2);
        g_leanNow = now;
    }

    // ---- guest calls counted (SOTC_CALL_COUNT=1) ------------------------------
    // Every function in the table goes behind one thunk that finds the real
    // one by ctx->pc (the dispatch sets it to the target before the call: the
    // generated jal / jalr / j, the scheduler) in a compact hash, counts, and
    // tail-calls it. Per frame: calls, distinct functions, the distinct 32-byte
    // lines and 4 KB pages of the function table those lookups touched (a
    // line not in cache costs a DRAM miss, ~250 ns on the Vita), and the
    // scheduler's dispatches. SOTC_CALL_COUNT_DUMP=<file>: every count per
    // function (address count), rewritten at each report.
    namespace calls
    {
        struct Entry
        {
            uint32_t address = 0u;
            uint32_t stamp = 0u;
            uint64_t count = 0u;
            PS2Runtime::RecompiledFunction fn = nullptr;
        };
        constexpr uint32_t kBits = 17u, kSize = 1u << kBits;
        Entry *g_entries = nullptr;
        bool g_installed = false;
        uint32_t g_stamp = 1u;
        uint64_t g_calls = 0u, g_distinct = 0u, g_lines = 0u, g_pages = 0u, g_dispatches = 0u, g_misses = 0u;
        std::vector<uint32_t> g_lineStamp, g_pageStamp;
        void (*g_innerProbe)(R5900Context *, int) = nullptr;
        uint64_t g_frame0 = 0u, g_tick0 = 0u;
        const char *g_dump = nullptr;
        uint64_t g_firstFrom = ~0ull;

        inline uint32_t hash(uint32_t a) { return ((a >> 2) * 0x9E3779B1u) >> (32u - kBits); }

        Entry *find(uint32_t address)
        {
            for (uint32_t i = hash(address);; i = (i + 1u) & (kSize - 1u))
            {
                Entry &e = g_entries[i];
                if (e.address == address)
                    return &e;
                if (!e.address)
                    return nullptr;
            }
        }

        void thunk(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            Entry *e = find(ctx->pc);
            if (__builtin_expect(!e, 0))
            {
                ++g_misses;
                std::fprintf(stderr, "[calls] no function for pc %08x (called with another pc)\n", ctx->pc);
                std::abort();
            }
            ++g_calls;
            // Decomp D9: SOTC_CALL_COUNT_FIRST=<frame>: each function's first call from that game frame on, with the frame
            // (which input reached what).
            if (__builtin_expect(e->count++ == 0u && g_firstFrom != ~0ull, 0))
            {
                const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                if (frame >= g_firstFrom)
                    std::fprintf(stderr, "[first] frame %llu %08x\n", static_cast<unsigned long long>(frame), e->address);
            }
            if (e->stamp != g_stamp)
            {
                e->stamp = g_stamp;
                ++g_distinct;
                const uint32_t slot = (e->address - g_ps2RecompiledFunctionTableBase) >> 2;
                if (g_lineStamp[slot >> 3] != g_stamp) // 8 slots of 4 bytes: a 32-byte line
                {
                    g_lineStamp[slot >> 3] = g_stamp;
                    ++g_lines;
                }
                if (g_pageStamp[slot >> 10] != g_stamp)
                {
                    g_pageStamp[slot >> 10] = g_stamp;
                    ++g_pages;
                }
            }
            return e->fn(rdram, ctx, runtime);
        }

        void dispatchProbe(R5900Context *ctx, int phase)
        {
            if (phase == 0)
                ++g_dispatches;
            if (g_innerProbe)
                g_innerProbe(ctx, phase);
        }

        void install(PS2Runtime &runtime)
        {
            const char *env = ps2_diag::env("SOTC_CALL_COUNT");
            if (!(env && std::atoi(env) != 0))
                return;
            g_entries = new Entry[kSize];
            g_lineStamp.assign((g_ps2RecompiledFunctionTableSlotCount >> 3) + 1u, 0u);
            g_pageStamp.assign((g_ps2RecompiledFunctionTableSlotCount >> 10) + 1u, 0u);
            uint32_t n = 0u;
            for (uint32_t slot = 0; slot < g_ps2RecompiledFunctionTableSlotCount; ++slot)
            {
                PS2Runtime::RecompiledFunction fn = g_ps2RecompiledFunctionTable[slot];
                if (!fn)
                    continue;
                const uint32_t address = g_ps2RecompiledFunctionTableBase + (slot << 2);
                if (n + 1u >= kSize * 3u / 4u)
                {
                    std::fprintf(stderr, "[calls] more than %u functions: not all counted\n", n);
                    break;
                }
                uint32_t i = hash(address);
                while (g_entries[i].address)
                    i = (i + 1u) & (kSize - 1u);
                g_entries[i].address = address;
                g_entries[i].fn = fn;
                g_ps2RecompiledFunctionTable[slot] = &thunk;
                ++n;
            }
            ps2DirectSuspend(true); // round N3: every slot holds the counting thunk from here on
            g_innerProbe = g_eeDispatchProbe;
            g_eeDispatchProbe = dispatchProbe;
            g_dump = ps2_diag::env("SOTC_CALL_COUNT_DUMP");
            if (const char *f = ps2_diag::env("SOTC_CALL_COUNT_FIRST"))
                g_firstFrom = std::strtoull(f, nullptr, 10);
            g_installed = true;
#if !defined(__vita__)
            // Decomp D7: the Mac's GS path never reaches syncFrame (no per-frame report there): the dump every 30 s from
            // a helper thread too (the counts read as they are; a reached function has a count > 0 either way).
            if (g_dump)
                std::thread([]
                            {
                                for (;;)
                                {
                                    std::this_thread::sleep_for(std::chrono::seconds(30));
                                    if (FILE *out = std::fopen(g_dump, "w"))
                                    {
                                        std::fprintf(out, "# address calls (since start)\n");
                                        for (uint32_t i = 0; i < kSize; ++i)
                                            if (g_entries[i].count)
                                                std::fprintf(out, "%08x %llu\n", g_entries[i].address, static_cast<unsigned long long>(g_entries[i].count));
                                        std::fclose(out);
                                    }
                                }
                            })
                    .detach();
#endif
            std::fprintf(stderr, "[calls] %u functions counted behind one thunk\n", n);
        }

        void frameTick(uint64_t frame)
        {
            if (!g_installed)
                return;
            ++g_stamp; // distinct: per game frame
            if (!g_frame0)
            {
                g_frame0 = frame;
                g_tick0 = ticks();
                g_calls = g_distinct = g_lines = g_pages = g_dispatches = 0u;
                return;
            }
            if (frame < g_frame0 + 120u)
                return;
            const double frames = static_cast<double>(frame - g_frame0);
            const uint64_t now = ticks();
            std::fprintf(stderr,
                         "[calls] frame %llu: %.1f ms/frame wall, %.0f guest calls/frame, %.0f distinct functions, %.0f table lines (32 B), %.0f table pages (4 KB), %.0f "
                         "scheduler dispatches\n",
                         static_cast<unsigned long long>(frame), (now - g_tick0) / (frames * kTicksPerMs), g_calls / frames, g_distinct / frames, g_lines / frames,
                         g_pages / frames, g_dispatches / frames);
            if (g_dump)
                if (FILE *out = std::fopen(g_dump, "w"))
                {
                    std::fprintf(out, "# frame %llu: address calls (since start)\n", static_cast<unsigned long long>(frame));
                    for (uint32_t i = 0; i < kSize; ++i)
                        if (g_entries[i].count)
                            std::fprintf(out, "%08x %llu\n", g_entries[i].address, static_cast<unsigned long long>(g_entries[i].count));
                    std::fclose(out);
                }
            g_calls = g_distinct = g_lines = g_pages = g_dispatches = 0u;
            g_frame0 = frame;
            g_tick0 = now;
        }
    }

#if defined(__APPLE__) && defined(__aarch64__)
    // ---- the host sampler (Mac, SOTC_HOST_PROF=<file>) -----------------------
    // 1000 times a second each named thread of the process (the game thread,
    // the render thread, the build workers...) is stopped and its pc and
    // frame-pointer chain (24 deep) written with the game frame then: lines
    // "F thread pc pc ...", after a "slide" line (the main image's ASLR
    // slide). SOTC_HOST_PROF_FRAMES=lo-hi: only those game frames.
    // build/agent-scratch/r9/tools/hostprof.py names them (per frame, per
    // thread, inclusive). Debugging only: a loaded run's per-frame truth on
    // the host, waits included (the leaf is a kernel wait).
    namespace hostprof
    {
        PS2Runtime *g_runtime = nullptr;
        void start(const char *path)
        {
            uint64_t lo = 0, hi = ~0ull;
            if (const char *r = ps2_diag::env("SOTC_HOST_PROF_FRAMES"))
            {
                char *end = nullptr;
                lo = std::strtoull(r, &end, 10);
                if (end && *end == '-')
                    hi = std::strtoull(end + 1, nullptr, 10);
            }
            FILE *f = std::fopen(path, "w");
            if (!f)
                return;
            std::fprintf(f, "slide %llx\n", static_cast<unsigned long long>(_dyld_get_image_vmaddr_slide(0)));
            std::thread([f, lo, hi]()
                        {
                pthread_setname_np("HostSampler");
                const mach_port_t self = mach_thread_self();
                std::unordered_map<mach_port_t, std::string> names;
                std::unordered_map<uint64_t, std::string> libNames;
                uint64_t n = 0;
                while (true)
                {
                    std::this_thread::sleep_for(std::chrono::microseconds(1000));
                    const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
                    if (frame < lo || frame > hi)
                    {
                        if (frame > hi)
                        {
                            std::fflush(f);
                            std::this_thread::sleep_for(std::chrono::milliseconds(100));
                        }
                        continue;
                    }
                    thread_act_array_t threads = nullptr;
                    mach_msg_type_number_t count = 0;
                    if (task_threads(mach_task_self(), &threads, &count) != KERN_SUCCESS)
                        continue;
                    for (mach_msg_type_number_t i = 0; i < count; ++i)
                    {
                        const mach_port_t t = threads[i];
                        if (t == self)
                            continue;
                        auto it = names.find(t);
                        if (it == names.end() || (n & 1023u) == 0u)
                        {
                            char name[64] = {};
                            if (pthread_t p = pthread_from_mach_thread_np(t))
                                pthread_getname_np(p, name, sizeof(name));
                            it = names.insert_or_assign(t, std::string(name)).first;
                        }
                        if (it->second.empty())
                            continue;
                        pthread_t p = pthread_from_mach_thread_np(t);
                        if (!p)
                            continue;
                        const uintptr_t stackHi = reinterpret_cast<uintptr_t>(pthread_get_stackaddr_np(p));
                        const uintptr_t stackLo = stackHi - pthread_get_stacksize_np(p);
                        if (thread_suspend(t) != KERN_SUCCESS)
                            continue;
                        arm_thread_state64_t st;
                        mach_msg_type_number_t sc = ARM_THREAD_STATE64_COUNT;
                        uint64_t pcs[24];
                        int depth = 0;
                        if (thread_get_state(t, ARM_THREAD_STATE64, reinterpret_cast<thread_state_t>(&st), &sc) == KERN_SUCCESS)
                        {
                            pcs[depth++] = arm_thread_state64_get_pc(st);
                            pcs[depth++] = arm_thread_state64_get_lr(st);
                            uintptr_t fp = arm_thread_state64_get_fp(st);
                            while (depth < 24 && fp >= stackLo && fp + 16 <= stackHi && (fp & 7u) == 0u)
                            {
                                const uintptr_t *rec = reinterpret_cast<const uintptr_t *>(fp);
                                const uintptr_t next = rec[0], lr = rec[1];
                                if (!lr)
                                    break;
                                pcs[depth++] = lr;
                                if (next <= fp)
                                    break;
                                fp = next;
                            }
                        }
                        thread_resume(t);
                        // The leaf's symbol when it is outside the main image (libc, the kernel's waits).
                        const char *leaf = "";
                        if (depth)
                        {
                            const uint64_t pc0 = pcs[0] & 0x0000FFFFFFFFFFFFull;
                            auto lit = libNames.find(pc0);
                            if (lit == libNames.end())
                            {
                                Dl_info info{};
                                std::string nm;
                                if (dladdr(reinterpret_cast<void *>(pc0), &info) && info.dli_fname && !std::strstr(info.dli_fname, "ps2EntryRunner"))
                                    nm = info.dli_sname ? info.dli_sname : "?";
                                lit = libNames.emplace(pc0, nm).first;
                            }
                            leaf = lit->second.c_str();
                        }
                        // The game thread: the guest thread it runs then.
                        int guest = -1;
                        if (g_runtime && it->second == "GameThread")
                            guest = g_runtime->eeScheduler().currentThreadId();
                        if (guest >= 0)
                            std::fprintf(f, "%llu %s/t%d%s%s", static_cast<unsigned long long>(frame), it->second.c_str(), guest, *leaf ? " @" : "", leaf);
                        else
                            std::fprintf(f, "%llu %s%s%s", static_cast<unsigned long long>(frame), it->second.c_str(), *leaf ? " @" : "", leaf);
                        for (int d = 0; d < depth; ++d)
                            std::fprintf(f, " %llx", static_cast<unsigned long long>(pcs[d] & 0x0000FFFFFFFFFFFFull));
                        std::fputc('\n', f);
                    }
                    for (mach_msg_type_number_t i = 0; i < count; ++i)
                        mach_port_deallocate(mach_task_self(), threads[i]);
                    vm_deallocate(mach_task_self(), reinterpret_cast<vm_address_t>(threads), count * sizeof(thread_act_t));
                    if ((++n & 255u) == 0u)
                        std::fflush(f);
                } })
                .detach();
            std::fprintf(stderr, "[hostprof] sampling to %s, frames %llu-%llu\n", path, static_cast<unsigned long long>(lo), static_cast<unsigned long long>(hi));
        }
    }
#endif

    void frameTick(uint64_t frame)
    {
        calls::frameTick(frame);
        if (!g_installed)
            return;
        t_game = true;
        const uint64_t now = ticks();
        const bool on = native_renderer::tuning().subsysProf;
        static bool started = false;
        if (on != g_on || !started)
        {
            started = true;
            g_on = on;
            for (Stack &s : g_st)
                s.depth = 0; // (brackets opened before: their leave finds nothing)
            resetWindow();
            g_frame0 = frame;
            g_tick0 = now;
            g_wait0 = ps2_load::waitUs[ps2_load::kGame].load(std::memory_order_relaxed);
            return;
        }
        if (!on || frame < g_frame0 + static_cast<uint64_t>(g_every))
            return;
        report(frame, now);
        resetWindow();
        g_frame0 = frame;
        g_tick0 = ticks(); // (the report's own time left out)
        g_wait0 = ps2_load::waitUs[ps2_load::kGame].load(std::memory_order_relaxed);
    }

    void remapWrapped(GuestFn from, GuestFn to)
    {
        for (Wrapped &w : g_wrapped)
            if (w.inner == from)
                w.inner = to;
        for (PS2Runtime::RecompiledFunction *f : {&g_wake, &g_start})
            if (*f == from)
                *f = to;
    }

    void install(PS2Runtime &runtime)
    {
        prof129::install(runtime); // round 129 (SOTC_PROF129=1)
        sotc_p2::install(runtime); // round P2 (SOTC_P2BRACKET=1)
#if defined(__APPLE__) && defined(__aarch64__)
        if (const char *path = ps2_diag::env("SOTC_HOST_PROF"))
        {
            hostprof::g_runtime = &runtime;
            hostprof::start(path);
        }
#endif
        const char *env = ps2_diag::env("SOTC_SUBSYS_PROF");
        const int level = env ? std::atoi(env) : 0;
        if (level <= 0 && !native_renderer::tuning().subsysProf)
        {
            calls::install(runtime);
            return;
        }
        g_runtime = &runtime;
        if (const char *e = ps2_diag::env("SOTC_SUBSYS_PROF_EVERY"))
            g_every = std::max(30, std::atoi(e));
        if (const char *m = ps2_diag::env("SOTC_SUBSYS_PROF_MIN"))
            g_minMs = std::atof(m);
        if (const char *m = ps2_diag::env("SOTC_SUBSYS_PROF_MAXCALLS"))
            g_maxCalls = std::atof(m);
        {
            constexpr int n = 4096;
            uint64_t sink = 0u;
            const uint64_t t0 = ticks();
            for (int i = 0; i < n; ++i)
                sink += ticks();
            g_timerUs = (ticks() - t0) * 1000.0 / kTicksPerMs / n;
            asm volatile("" : : "r"(sink));
        }
        ensureHooks();
        wrapAll(runtime, level > 0 ? level : 1);
        g_eeDispatchProbe = dispatchProbe;
        g_installed = true;
        std::fprintf(stderr, "[sub] subsystem brackets on: a report every %d game frames, timer %.3f us a read\n", g_every, g_timerUs);
        calls::install(runtime);
    }
}
