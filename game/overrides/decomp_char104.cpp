// Round 104: the characters' geometry beside the game thread (decomp_char104.cpp).
//
// Every character's ExecCharaGeometry runs at its own sub-thread's frame end
// (script_tail.cpp charaGeometry), between the scripts of the objects woken
// before and after it. To run one on another core, nothing the game thread
// does between that point and the join may read what the geometry writes or
// write what it reads: the class accessors (GetCharacterClass,
// GetLayoutClass, GetAnimationClass, GetScriptClass, GetGeometryPointerObject
// (its answer), GetGeometryPointerPosition / Quaternion (the pointer's
// object)) naming a character of the batch join it (accessJoin, below).
// (Round NB53: round 104's research census, SOTC_CHAR104_LOG's [seq104] /
// [char104o] / [char104r] lines, is gone.)
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"
#include "sotc_worker.h"
#include "isys_core.h"

#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_memory.h"

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <atomic>
#include <condition_variable>
#include <map>
#include <mutex>
#include <unordered_map>
#include <new>
#include <vector>
#if defined(__ARM_NEON)
#include <arm_neon.h>
#endif

namespace decomp_collision
{
    extern uint64_t g_guestRuns, g_guestRunsW;
}
namespace ps2_worker
{
    extern uint64_t g_sprTouch; // round 111 (ps2_memory.cpp)
}

namespace char104
{
    namespace
    {
        // ---- The game's records this file reads (they still sit at the PS2's addresses) ----------------------------
        // A game object: its type (+0x8) and its place in the world (+0x170, chara_types.h's object offsets).
        struct GameObject
        {
            uint32_t word0, word4;
            uint8_t type;
            uint8_t _0[0x167];
            float place[3];
        };
        static_assert(offsetof(GameObject, type) == 0x8 && offsetof(GameObject, place) == 0x170, "GameObject");
        // A character class: the layout's area test's result (+0x539, the frame end's StageManagerCheckAreaExist).
        struct CharaClass
        {
            uint8_t _0[0x539];
            uint8_t inArea;
        };
        static_assert(offsetof(CharaClass, inArea) == 0x539, "CharaClass");
        // A layout class (an object's +0x20 or +0x90): its stage area (+0x134), its world position (+0x150).
        struct LayoutClass
        {
            uint8_t _0[0x134];
            uint32_t area;
            uint8_t _1[0x18];
            float position[3];
        };
        static_assert(offsetof(LayoutClass, area) == 0x134 && offsetof(LayoutClass, position) == 0x150, "LayoutClass");
        // GAMECORE's globals from the frame clock on (0x1465650): the player's isys handle (+0x2b0: the link's index in
        // its low half), the character geometry's work point (+0x370: ExecCharaGeometry's a1), the active colossus'
        // object (+0x484).
        struct CoreGlobals
        {
            uint8_t _0[0x2B0];
            uint32_t playerHandle;
            uint8_t _1[0xBC];
            uint8_t geoPoint[0x10];
            uint8_t _2[0x104];
            uint32_t activeBoss;
        };
        static_assert(offsetof(CoreGlobals, playerHandle) == 0x2B0 && offsetof(CoreGlobals, geoPoint) == 0x370 &&
                          offsetof(CoreGlobals, activeBoss) == 0x484,
                      "CoreGlobals");
        constexpr uint32_t kCoreGlobals = 0x01465650u;
        // The isys kernel's running sub-thread's object (the frame end's reader), the boot ELF's empty anime owner.
        constexpr uint32_t kRunningObject = 0x001E1550u, kEmptyOwner = 0x001E0ED4u;
        // The script system's work stack's top (its first word: charaGeometry's frame - 0x20 at the frame end).
        constexpr uint32_t kWorkStack = 0x011F7140u;
        // FlushCollisionWork's table of the layout-class getters by object type (types 9 .. 0x16).
        constexpr uint32_t kLayoutGetters = 0x01194130u;
        constexpr uint32_t kTypeFirst = 9u, kTypeCount = 0xEu;
        // ExecAnimeTableInfo's (0x1169020) table info: two lists (+0 / +8 not 0: on), each with its cursor (+4 / +0xc) on
        // 8-byte entries (the time, a handle: its low 18 bits back to the owner's pointer, bits 18-29 an index); an
        // owner's record base (+0x10) and its descriptor (+8: the record stride at +0xc).
        struct AnimeList
        {
            uint32_t on, cursor;
        };
        struct AnimeTableInfo
        {
            AnimeList list[2];
        };
        struct AnimeEntry
        {
            float time;
            uint32_t handle;
        };
        struct AnimeOwner
        {
            uint32_t _0[2];
            uint32_t desc;
            uint32_t _1;
            uint32_t base;
        };
        struct AnimeDesc
        {
            uint32_t _0[3];
            uint32_t stride;
        };
        static_assert(offsetof(AnimeTableInfo, list[1].cursor) == 0xC && offsetof(AnimeEntry, handle) == 4 && offsetof(AnimeOwner, desc) == 8 &&
                          offsetof(AnimeOwner, base) == 0x10 && offsetof(AnimeDesc, stride) == 0xC,
                      "the anime tables' records");
        // The tables' globals (written by each call; read only by the events' code): the object's words, the layout's quads.
        constexpr uint32_t kAnimeObjGlobals = 0x0118FE88u, kAnimeObjBytes = 0x14u, kAnimeLayoutGlobals = 0x0122B860u, kAnimeLayoutBytes = 0x30u;

        // The game's memory (as its pointers give the records).
        struct Mem
        {
            uint8_t *base = nullptr;
            template <class T>
            T &at(uint32_t a) const { return *reinterpret_cast<T *>(base + (a & PS2_RAM_MASK)); }
            uint32_t word(uint32_t a) const
            {
                uint32_t v;
                std::memcpy(&v, base + (a & PS2_RAM_MASK), 4);
                return v;
            }
            float flt(uint32_t a) const
            {
                float v;
                std::memcpy(&v, base + (a & PS2_RAM_MASK), 4);
                return v;
            }
            uint8_t byte(uint32_t a) const { return base[a & PS2_RAM_MASK]; }
            const GameObject &object(uint32_t a) const { return at<const GameObject>(a); }
            const CoreGlobals &core() const { return at<const CoreGlobals>(kCoreGlobals); }
        };
        Mem g_mem; // (set at the first eligible test: before any hand-over)
        inline bool plain(uint32_t a) { return a != 0u && a < 0x01FFFFF0u; }
        inline uint64_t nowUs() { return native_renderer::nowUs(); }
        uint32_t playerObj()
        {
            const uint32_t index = g_mem.core().playerHandle & 0xFFFFu;
            const uint32_t player = index ? g_mem.at<const isys_core::Link>(isys_core::kTable + index * sizeof(isys_core::Link)).object : 0u;
            return plain(player) ? player : 0u;
        }
        inline uint32_t reader() { return g_mem.word(kRunningObject); } // the running sub-thread's object

        int envInt(const char *name, int def)
        {
            const char *e = ps2_diag::env(name);
            return e ? std::atoi(e) : def;
        }
        // SOTC_CHAR104's default. Round 111: 0 (on main with round 110 the jobs lost 0.7 ms a frame on route 6 and 3.5
        // riding in the attract demo in Vita3K, the worker starting 0.14-0.19 ms after a hand-over instead of 0.02).
        // Round 114: that slow start was the host's load (other builds and emulators: the 1-minute load 30-47 on 18
        // cores), not round 110 (the pacing on / off at once: the same latency); in quiet runs, with net114 pausing the
        // jobs where their own account is negative: altar +0.74, route 6 +0.34, attract riding +0.45. 1.
        // Round 121: the console's in-run A/B (r117 err.txt, ab116.py --from 2500) has char104 losing 0.4-1.1 ms a frame
        // on the real Vita: 0 on the Vita build (SOTC_CHAR104=1 still turns the jobs on), 1 elsewhere.
#if defined(__vita__)
        constexpr int kChar104Default = 0;
#else
        constexpr int kChar104Default = 1;
#endif

        void accessJoin(uint32_t obj, uint32_t acc, uint32_t ra); // the job's part (below)
        void holdRead(uint32_t obj);                              // round 111 (below)
        bool readsSeen();                                         // a batch or a held character: a read can matter (below)
        void noteRead(uint32_t obj, uint32_t acc, uint32_t ra)
        {
            accessJoin(obj, acc, ra);
            holdRead(obj);
        }

        // The accessors wrapped.
        constexpr uint32_t kAcc[] = {0x010C0A70u /*GetCharacterClass*/, 0x010F1A20u /*GetLayoutClass*/, 0x010BA7A8u /*GetAnimationClass*/,
                                     0x01102438u /*GetScriptClass*/, 0x011329C0u /*GetGeometryPointerObject (v0)*/,
                                     0x01131D80u /*GetGeometryPointerPosition (a1)*/, 0x01132098u /*GetGeometryPointerQuaternion (a1)*/};
        constexpr int kAccCount = sizeof(kAcc) / sizeof(kAcc[0]);
        PS2Runtime::RecompiledFunction g_orig[kAccCount] = {};
        template <int I>
        void wrap(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if (ps2_worker::isShell(runtime) || !sotc_worker::busy())
                return g_orig[I](rdram, ctx, runtime);
            const uint32_t ra = GPR_U32(ctx, 31);
            if constexpr (I == 4)
            {
                g_orig[I](rdram, ctx, runtime);
                noteRead(GPR_U32(ctx, 2), kAcc[I], ra);
            }
            else if constexpr (I == 5 || I == 6)
            {
                // The pointer (a1): its object through GetGeometryPointerObject's own rule is
                // not known here; its +0 word is the object for the node kinds (read only when
                // a batch or a held character can make the read count).
                const uint32_t p = GPR_U32(ctx, 5);
                if (plain(p) && readsSeen())
                    noteRead(g_mem.word(p), kAcc[I], ra);
                g_orig[I](rdram, ctx, runtime);
            }
            else
            {
                noteRead(GPR_U32(ctx, 4), kAcc[I], ra);
                g_orig[I](rdram, ctx, runtime);
            }
        }
        template <int... I>
        void installAll(PS2Runtime &runtime, std::integer_sequence<int, I...>)
        {
            ((runtime.hasFunction(kAcc[I]) ? (g_orig[I] = runtime.lookupFunction(kAcc[I]), runtime.registerFunction(kAcc[I], wrap<I>), 0) : 0), ...);
        }
    }

    int mode(); // below
    namespace
    {
        // The game thread's joins before it enters what a job may also do
        // (a character job in flight: the job's own calls come first in the
        // original order, so the game thread waits for its end):
        constexpr uint32_t kGate[] = {
            // another character's geometry and post-process
            0x010BF8F0u, 0x010C0BE0u,
            // the random numbers (VU0's R: the cloth step, iosGetRandom*; the C library's rand)
            0x011370E8u, 0x001BE7C8u, 0x001BE7E8u, 0x001BE838u, 0x001BE858u, 0x001BE880u, 0x0116AD18u, 0x0116AD00u,
            // the heap
            0x001AFFD8u, 0x001B00F0u, 0x001B0328u, 0x001B0370u, 0x001B0170u, 0x001B03E0u, 0x001B0450u, 0x00127768u, 0x001277C0u,
            0x01082DB0u, 0x01082E20u, 0x01082E48u,
            // objects, groups, links between objects (the parent a character stands on, sub-links, geodisps)
            0x001C7488u, 0x001C7548u, 0x001C6550u, 0x001C67B0u, 0x001C7668u, 0x001C6BD0u, 0x01147A78u, 0x01147A88u, 0x01147AB0u,
            0x010C2C20u, 0x010C2C88u, 0x010C2BE8u, 0x010ED6A8u, 0x01114618u, 0x010F1EE0u, 0x010F1FC0u, 0x010F2178u, 0x010F22B8u, 0x010DF218u,
            // collision finders and work areas, the skinned surfaces' caches
            0x0112A250u, 0x0112A2F0u, 0x01129FA8u, 0x0112A350u, 0x010F1D60u, 0x01124410u, 0x01124500u, 0x011478B8u, 0x01147798u,
            // sound
            0x011583E8u, 0x011586F8u, 0x011585C0u, 0x01158750u, 0x001CAA10u, 0x001CAC80u, 0x001CAC98u, 0x001CACD8u,
            // the anime tables (their events: sounds, particles); round 109: ExecEff (its events read the tables' globals)
            0x01169020u, 0x01169800u, 0x011696A8u, 0x01169388u,
        };
        constexpr int kGateCount = sizeof(kGate) / sizeof(kGate[0]);
        PS2Runtime::RecompiledFunction g_gateOrig[kGateCount] = {};
        uint64_t g_gateJoins[kGateCount] = {}, g_gateWaitUs[kGateCount] = {}; // (round 111: the waits by gate)
        bool g_gatesOn = false;
        void gateJoin(int i);
        void gateArg(uint32_t gate, uint32_t a0); // round 108: is the gate's a0 a character of the batch (below)
        bool gateSkip(uint32_t gate, const R5900Context *ctx); // round 109: the gate needs no join (below)
        void animeAfter();                                     // round 109: the game thread's quiet anime table call made (below)
        void joinHook109();                                    // round 109's hooks (below)
        void resume109();
        bool admitCtx109(uint32_t target, const R5900Context *ctx);
        void spy109(uint32_t target, const R5900Context *ctx);
        void animeRecord(uint32_t info, uint32_t obj, float t); // round 109's predictor (below)
        uint64_t g_gateSkips[kGateCount] = {};
        int g_letGo = 0; // round 109: inside a gate's call let go (game thread)
        std::unordered_map<uint64_t, uint64_t> g_accessSites; // round 109: (accessor << 32 | ra) of each access join
        std::map<uint32_t, std::pair<uint64_t, float>> g_nearObjs; // round 109: objects kept near: count, the least distance
        std::unordered_map<uint64_t, uint64_t> g_gateSites; // round 108: (gate << 32 | ra) of each join
        template <int I>
        void gate(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            if constexpr (kGate[I] == 0x01169020u)
                if (!ps2_worker::isShell(runtime))
                    animeRecord(GPR_U32(ctx, 4), GPR_U32(ctx, 5), ctx->f[12]); // round 109: the predictor's history
            if (!ps2_worker::isShell(runtime) && sotc_worker::busy())
            {
                // Round 109: inside a FlushCollisionWork let go, its own work struct's flush (the object's
                // collision work, which the job cannot meet either) goes on too.
                if constexpr (kGate[I] == 0x01124410u || kGate[I] == 0x01147798u)
                    if (g_letGo > 0)
                    {
                        ++g_gateSkips[I];
                        return g_gateOrig[I](rdram, ctx, runtime);
                    }
                if (gateSkip(kGate[I], ctx))
                {
                    // Round 109 (obj109 / anime109): the job cannot meet this call's object, or the anime
                    // tables' call fires no event: the game thread goes on without the join.
                    ++g_gateSkips[I];
                    ++g_letGo;
                    g_gateOrig[I](rdram, ctx, runtime);
                    --g_letGo;
                    if constexpr (kGate[I] == 0x01169020u)
                        animeAfter();
                    return;
                }
                ++g_gateSites[(static_cast<uint64_t>(kGate[I]) << 32) | GPR_U32(ctx, 31)];
                gateArg(kGate[I], GPR_U32(ctx, 4));
                gateJoin(I);
            }
            g_gateOrig[I](rdram, ctx, runtime);
        }
        template <int... I>
        void installGates(PS2Runtime &runtime, std::integer_sequence<int, I...>)
        {
            ((runtime.hasFunction(kGate[I]) ? (g_gateOrig[I] = runtime.lookupFunction(kGate[I]), runtime.registerFunction(kGate[I], gate<I>), 0) : 0), ...);
        }
    }
    void install(PS2Runtime &runtime)
    {
        if (envInt("SOTC_CHAR104", kChar104Default) != 1)
            return;
        installAll(runtime, std::make_integer_sequence<int, kAccCount>{});
        installGates(runtime, std::make_integer_sequence<int, kGateCount>{});
        g_gatesOn = true;
        // Round 109: the open queue's end, the moment's sub-thread object, the anime tables' test, the collision spy.
        sotc_worker::setJoinHook(joinHook109);
        sotc_worker::setResumeHook(resume109);
        sotc_worker::setAdmitCtx(admitCtx109);
        sotc_worker::setCallSpy(0x010F1A20u, 0x0112A250u, 0x01169020u, spy109);
    }

    void jobTick(uint64_t frame);
    void frameTick(uint64_t frame) { jobTick(frame); }
}

// ---- The job: characters' geometry on the guest worker ---------------------
//
// SOTC_CHAR104=1: an eligible character's geometry (ExecCharaGeometry, the
// layout's area test into the class's +0x539, ExecCharaGeometryPostprocess:
// what its frame end does before the letters and the sleep) runs on the guest
// worker (sotc_worker) while the game thread goes on with the script pass.
// The next eligible characters reached while it runs are queued behind it
// (a batch: the worker runs them in the script pass's order). (Round NB53:
// round 104's check mode =2, handed over and joined at once, and its call
// census SOTC_CHAR104_CALLS are gone; any value but 1 is off.)
//
// What the worker gets for each character: the game thread's context at the
// first hand-over (the s-registers, VU0's registers and R: one random stream,
// see the joins), and the game's scratchpad, VU0 data, the bytes of the
// script system's work stack below its top (0x11f7140) and of the
// character's sub-thread stack below the frame end's sp, each at the same
// offsets in the worker's own copies (the two stacks in two areas of the
// worker's guest stack), as they were when the game thread reached that
// character: so a callee that reads a slot it did not write reads what the
// original would. For a character queued behind another one, a byte the game
// thread changed since the previous one's hand-over takes the game's value,
// any other keeps the worker's (the previous characters' results). At the
// join each area is merged back the same way (a byte the game thread changed
// since the last hand-over stays, any other takes the worker's), and a word
// that points into the worker's copy of a stack is moved to the stack it
// stands for (a saved frame pointer, the address of a local).
//
// The game thread joins: when it names a character of the batch (the class
// accessors, a geometry pointer whose object it is: the wrappers above),
// before it enters anything in kGate (another character's geometry, the
// random numbers, the heap, objects and links, collision finders and work
// areas, sound, the anime tables) or the particle / wind module
// (sotc_worker's gates), at the end of the script pass's group, at the frame's
// end. The worker parks (waits for that join) before what may not run beside
// the game thread (admitGeo). Beside the game thread it runs the recompiled
// code, not the natives (whose host caches the game thread uses meanwhile).
namespace char104
{
    namespace
    {
        constexpr uint32_t kStackCopy = 0x3000u; // the work stack's bytes below its top given to the worker
        constexpr uint32_t kPostCopy = 0x800u;   // the sub-thread stack's bytes below the frame end's sp (Postprocess)
        constexpr uint32_t kAreaExist = 0x01365450u;
        constexpr uint32_t kPoint = kCoreGlobals + offsetof(CoreGlobals, geoPoint);
        constexpr int kQueue = 24;

        int g_mode = -1; // SOTC_CHAR104 == 1 (1: on, 0: off)
        // Round 108: the worker's natives (SOTC_NAT108, sotc_worker's audited list) and the
        // isys group walks from a snapshot (SOTC_SNAP108); both 1 unless set (only with SOTC_CHAR104).
        int g_nat108 = 1, g_snap108 = 1;
        bool g_abNat = true, g_abSnap = true; // the A/B's windows (nat108 / snap108 / r108all off: false)
        // The groups wanted in the snapshot: each one a job walked outside it (missed), kept while jobs walk it
        // (dropped after 600 frames without a walk: the cloth strings' groups come and go with their characters).
        constexpr int kSnapMax = 64;
        uint32_t g_snapWanted[kSnapMax] = {};
        uint64_t g_snapLast[kSnapMax] = {};
        int g_snapWantedN = 0;
        uint64_t g_parUs = 0, g_gameBesideUs = 0, g_appendRefused = 0; // round 108's statistics
        float g_near = 12.0f;
        bool g_ab = true; // the A/B's window (char104 / r104all off: false)
        // Round 109 (each 1 unless set, only with SOTC_CHAR104=1; A/B anime109 / open109 / obj109 / r109all):
        //  anime109: the anime tables (ExecAnimeTableInfo) run beside the game thread when no event is due (the
        //            worker's and the game thread's calls; their globals put back at the join in the original order);
        //  open109:  the worker waits for the next character until the join instead of ending its batch;
        //  obj109:   FlushCollisionWork / UpdateLayoutClassParentGeometry of an object far from every character
        //            of the batch go on without the join (SOTC_OBJ109_R, the distance);
        //  cur109 (no A/B): the running sub-thread's object (0x1e1550) of each character's moment put in place
        //            while the worker runs exclusive (after a park).
        int g_anime109 = 1, g_open109 = 1, g_obj109 = 1, g_cur109 = 1;
        // Round 111 (hold111, 1 unless set; A/B hold111 / r111all): a character another object read while it was in a
        // batch (an access join: the reader waits for the job) stays on the game thread while such reads go on
        // (SOTC_HOLD111_FRAMES, 60, after the last foreign read seen); its own geometry is then done before the read.
        int g_hold111 = 1, g_holdFrames = 60;
        bool g_abHold111 = true;
        struct Held // object -> the frame of its last foreign read (game thread; a few at a time)
        {
            static constexpr int kMax = 16;
            uint32_t obj[kMax] = {};
            uint64_t frame[kMax] = {};
            int n = 0;
            int find(uint32_t o) const
            {
                for (int i = 0; i < n; ++i)
                    if (obj[i] == o)
                        return i;
                return -1;
            }
            void set(uint32_t o, uint64_t f)
            {
                const int i = find(o);
                if (i >= 0)
                    frame[i] = f;
                else if (n < kMax)
                {
                    obj[n] = o;
                    frame[n++] = f;
                }
            }
            void erase(int i)
            {
                obj[i] = obj[n - 1];
                frame[i] = frame[n - 1];
                --n;
            }
            bool empty() const { return n == 0; }
            unsigned size() const { return static_cast<unsigned>(n); }
        } g_held;
        uint64_t g_batchMask = 0; // round 111: a bit per batch character ((obj >> 4) & 63): the accessors' quick test
        uint64_t g_heldKept = 0, g_heldMarks = 0;
        // Round 111 (SOTC_CHAR111_MIN, 6): characters go to the worker only in frames after one with at least this many
        // eligible characters (the hand-overs' own cost is ~0.1 ms a character on the game thread: in Vita3K the jobs
        // gained 0.4 ms a frame at the altar with 14 a frame, ~0.1 on route 6's plain with 3.3 and lost 0.6 riding in the
        // attract demo with 2.9). 0: always.
        int g_minChars = 6;
        uint32_t g_eligibleNow = 0, g_eligibleLast = 0;
        uint64_t g_fewKept = 0;
        // Round 114 (net114, SOTC_NET114, 1 unless set; A/B net114): the jobs on / off by scene from their own account.
        // Per window of SOTC_NET114_WIN (300) frames with hand-overs: what ran beside the game thread (the characters'
        // runs before the join) less what the hand-overs cost it (the hand-over path, the joins' merges), a frame. Below
        // -SOTC_NET114_US (150 µs a frame) the jobs pause: characters stay on the game thread for 600 frames (1 200 after
        // a second window below in a row), then a window of hand-overs again. The account is conservative (in Vita3K the
        // A/B gain at the altar is +0.4-0.7 ms where it reads -0.05): it only has to tell the scenes where the jobs lose
        // (attract riding: -0.1 to -0.4, a part with one-character batches -3.2) from those where they gain (the altar
        // -0.04 / -0.07, route 6 -0.08 to +0.12). Capped at 1 200 frames so a new scene is tried within a minute.
        int g_net114 = 1, g_netWin = 300, g_netUs = 150;
        bool g_abNet114 = true;
        uint64_t g_netBefore = 0, g_netOwn = 0, g_netFrames = 0; // this window's (game thread)
        uint64_t g_netPauseUntil = 0, g_netPauseLen = 600;
        uint64_t g_netWins = 0, g_netWinsLow = 0, g_netPausedFrames = 0, g_netKept = 0;
        double g_netLast = 0.0, g_netSum = 0.0;
        std::atomic<uint64_t> g_appendUs{0}; // round 114: the last append's notify (the open queue's wake latency)
        uint64_t g_wakeN = 0, g_wakeUs = 0, g_wakeHist[5] = {};                                            // the worker's (read after the join)
        uint64_t g_bringUs = 0, g_runUs = 0;  // round 111: the worker's time bringing its areas / in the characters (read after the join)
        uint64_t g_snapUs = 0, g_mergeUs = 0; // round 111: the game thread's hand-over copies / join merges
        uint64_t g_kickPathUs = 0;            // round 111: the game thread in tryKick (waits out)
        uint64_t g_ovBefore = 0, g_ovRun = 0, g_ovItems = 0, g_ovGainless = 0; // round 111: the characters' runs before / after the join
        uint64_t g_tDelta = 0, g_tSnapG = 0, g_tKick = 0, g_tAnime = 0; // round 111: its parts
        struct AddTimer
        {
            uint64_t &to;
            uint64_t t0;
            explicit AddTimer(uint64_t &t) : to(t), t0(native_renderer::nowUs()) {}
            ~AddTimer() { to += native_renderer::nowUs() - t0; }
        };
        uint32_t g_depthMax = 0;              // round 111: the jobs' deepest call sp below the work stack's top (the report's)
        float g_obj109R = 40.0f;
        bool g_abAnime109 = true, g_abOpen109 = true, g_abObj109 = true;
        bool g_animeNow = false, g_openNow = false, g_objNow = false, g_curNow = false; // this batch's

        struct Item
        {
            uint32_t obj = 0, cls = 0, frameSp = 0;
            uint32_t cur = 0;   // round 109: the running sub-thread's object (0x1e1550) at this hand-over
            float pos[3] = {};  // round 109: the character's position at this hand-over
            alignas(16) uint8_t stack[kStackCopy + 0x40u]; // the game's work stack at this hand-over
            alignas(16) uint8_t post[kPostCopy];           // the game's sub-thread stack below frameSp at this hand-over
            alignas(16) uint8_t postOut[kPostCopy];        // the worker's result there
            alignas(16) uint8_t spr[PS2_SCRATCHPAD_SIZE];  // the game's scratchpad at this hand-over
            alignas(16) uint8_t vu0[PS2_VU0_DATA_SIZE];    // the game's VU0 data at this hand-over
            uint64_t runT0 = 0, runT1 = 0;                 // round 111: the worker's time on it (read after the join)
            int nDiff = 0;                                 // round 111 (delta111): the 16-byte chunks the game changed since the previous hand-over
            struct Chunk
            {
                alignas(16) uint8_t old[16];
                alignas(16) uint8_t now[16];
                uint16_t at; // the chunk's index in its area
                uint8_t area;
            } *diff = nullptr;
        };
        Item *g_items = nullptr;
        // Round 111 (delta111, 1 unless set; A/B delta111 / r111all): the areas (the work stack's copy, the scratchpad,
        // VU0 data) handed over as a delta. A copy of the game's areas as of the last hand-over / join (g_roll*) is kept;
        // a batch's first character brings the worker's areas (equal to that copy since the last join) to the game's
        // now by the chunks that changed, each appended character carries the chunks changed since the previous
        // hand-over (old and new: the worker applies round 104's byte rule to them), and the join's merge writes its
        // result to the game's area, the copy and the worker's area alike. The same bytes as round 104's copies (the
        // game changes ~25 of the stack's 772 chunks between hand-overs, the scratchpad and VU0 data none).
        constexpr int kDiffCap = 512;
        constexpr uint32_t kAreaN[3] = {kStackCopy + 0x40u, PS2_SCRATCHPAD_SIZE, PS2_VU0_DATA_SIZE};
        int g_delta111 = 1;
        bool g_abDelta111 = true, g_deltaNow = false;
        alignas(16) uint8_t g_rollStack[kStackCopy + 0x40u];
        alignas(16) uint8_t g_rollSpr[PS2_SCRATCHPAD_SIZE];
        alignas(16) uint8_t g_rollVu0[PS2_VU0_DATA_SIZE];
        uint8_t *const g_roll[3] = {g_rollStack, g_rollSpr, g_rollVu0};
        bool g_rollValid = false;
        uint64_t g_rollSerial = 0;
        // Round 111 (SOTC_SPR111, 1 unless set, with delta111): the scratchpad left out of the appended characters'
        // deltas (the game uses it in the display walk, not in the script pass: 0 chunks changed between hand-overs in
        // every run). The batch's first character still brings it whole; the join's merge sees whether the game changed it
        // in the batch's window (then an appended character's view of it was not the game's of its moment): when it did
        // and the worker read or wrote the scratchpad in the batch (ps2_worker::g_sprTouch), that is a violation (counted,
        // and spr111 is off from then on).
        int g_spr111 = 1;
        bool g_sprLazyNow = false;
        uint64_t g_sprTouch0 = 0, g_sprChanged = 0, g_sprTouched = 0, g_sprViolations = 0;
        uint64_t g_deltaChunks = 0, g_deltaFull = 0, g_deltaSync = 0, g_deltaRefused = 0, g_deltaItems = 0; // statistics (game thread)

        // The batch (g_qMutex: g_qN, g_qOpen).
        std::mutex g_qMutex;
        int g_qN = 0;          // items handed over
        bool g_qOpen = false;  // the worker still takes items
        bool g_batch = false;  // a batch handed over and not joined (the game thread's view)
        bool g_qClose = false;          // round 109 (open109): the game thread joins: the worker ends its batch
        std::condition_variable g_qCv;  // round 109: the worker waits for the next item
        uint64_t g_openWaits = 0, g_openWaitUs = 0, g_openServed = 0, g_lastWaited = 0; // the worker's (read after the join)
        // Round 109 (cur109): the worker's swap of 0x1e1550 in its exclusive part.
        bool g_inBatch = false, g_curSwapped = false;
        int g_curItem = 0;
        uint32_t g_gameCur = 0;
        uint64_t g_curSwaps = 0;
        uint8_t *g_rdram = nullptr;
        PS2Runtime *g_rt = nullptr;
        R5900Context *g_gameCtx = nullptr;
        __m128 g_kickR;
        uint32_t g_workTop = 0, g_postTop = 0; // the worker's stand-ins for the work stack's top and the frame end's sp
        uint64_t g_kickUs = 0, g_joinStartUs = 0;
        uint32_t g_postSkip = 0; // the object whose Postprocess the frame end leaves out

        // Statistics (the game thread's).
        uint64_t g_jobs = 0, g_batches = 0, g_batchUs = 0, g_waitUs = 0, g_rConflict = 0, g_rTaken = 0, g_workerUs = 0, g_parkedBatches = 0;
        uint64_t g_siteJoin[8] = {};
        uint64_t g_frames104 = 0;
        uint64_t g_itemUs = 0; // the worker's (read after the join)

        void readEnv()
        {
            if (g_mode >= 0)
                return;
            g_mode = envInt("SOTC_CHAR104", kChar104Default) == 1 ? 1 : 0;
            g_nat108 = envInt("SOTC_NAT108", 1);
            g_snap108 = envInt("SOTC_SNAP108", 1);
            g_anime109 = envInt("SOTC_ANIME109", 1);
            g_open109 = envInt("SOTC_OPEN109", 1);
            g_obj109 = envInt("SOTC_OBJ109", 1);
            g_cur109 = envInt("SOTC_CUR109", 1);
            g_hold111 = envInt("SOTC_HOLD111", 1);
            g_holdFrames = envInt("SOTC_HOLD111_FRAMES", 60);
            g_minChars = envInt("SOTC_CHAR111_MIN", 6);
            g_delta111 = envInt("SOTC_DELTA111", 1);
            g_spr111 = envInt("SOTC_SPR111", 1);
            g_net114 = envInt("SOTC_NET114", 1);
            g_netWin = envInt("SOTC_NET114_WIN", 300);
            g_netUs = envInt("SOTC_NET114_US", 150);
            if (const char *e = std::getenv("SOTC_OBJ109_R"))
                g_obj109R = static_cast<float>(std::atof(e));
            if (const char *e = std::getenv("SOTC_CHAR104_NEAR"))
                g_near = static_cast<float>(std::atof(e));
        }

        // Which characters go to the worker: not the player, not the active
        // colossus, farther than SOTC_CHAR104_NEAR (12) from the player.
        // An object's place (x, y, z: k 0..2).
        inline float placeOf(uint32_t obj, uint32_t k) { return g_mem.flt(obj + offsetof(GameObject, place) + 4u * k); }
        bool eligible(uint8_t *rdram, uint32_t obj)
        {
            g_mem.base = rdram;
            const uint32_t player = playerObj();
            if (obj == player || obj == g_mem.core().activeBoss)
                return false;
            if (!player)
                return false;
            const float x = placeOf(obj, 0) - placeOf(player, 0), y = placeOf(obj, 1) - placeOf(player, 1), z = placeOf(obj, 2) - placeOf(player, 2);
            return x * x + y * y + z * z > g_near * g_near;
        }

        // ---- the worker's side ---------------------------------------------
        // Beside the game thread (SOTC_CHAR104=1) the worker parks before:
        // libkernel and libc's heap (the semaphores, the thread id, malloc),
        // the heap, the isys kernel (objects, groups, letters, the sub-threads
        // and the running sub-thread's pointer, the sound driver's requests),
        // the partitions' malloc, the sound module, the anime tables (their
        // sub-threads and events) and rand.
        bool admitGeo(uint32_t target)
        {
            if (target < 0x00130000u) // libkernel, libc: only memcpy / memset / strcmp / strlen / the float library run beside
                return (target >= 0x0012821Cu && target < 0x001282CCu) || (target >= 0x001283D0u && target < 0x00128490u) ||
                       (target >= 0x00128E6Cu && target < 0x00128FB0u) || (target >= 0x001290C4u && target < 0x00129200u) ||
                       (target >= 0x00125000u && target < 0x00126000u);
            if (target >= 0x001AD000u && target < 0x001B0600u) // the heap, the kernel's threads
                return false;
            if (target >= 0x001BF000u && target < 0x001CB800u) // the isys kernel, the sound driver's requests
                return false;
            if (target >= 0x01082D80u && target < 0x01082E80u) // the partitions' malloc
                return false;
            if (target >= 0x01158000u && target < 0x01159200u) // the sound module (sePlay*)
                return false;
            if (target >= 0x01167000u && target < 0x01169B70u) // the letters' kinds, the anime tables, their sequences (sound, particles, wind)
                return false;
            if (target >= 0x0116AD00u && target < 0x0116AD80u) // srand, rand (round 108: the path data's getters, the segment / triangle
                return false;                                  // test at 0x0116A0D4, qsort and rintf between them run beside)
            return true;
        }

        // ---- Round 109: the anime tables' "no event due" test -----------------------
        // ExecAnimeTableInfo (0x1169020: a0 the table info, a1 the object, f12 the time) has two
        // lists (+0 / +8 non-zero: the list's cursor at +4 / +0xc, entries of 8 bytes: +0 the time,
        // +4 a handle: low 18 bits back to the owner's pointer, bits 18-29 an index). For each list it
        // writes the tables' globals (0x118fe88-0x118fe98: the object, its character class, 0, the object,
        // 0; 0x122b860-0x122b88f: three quads of the layout class), then from the cursor: an entry whose
        // handle has no owner (or the empty owner, the boot ELF's 0x1e0ed4) or resolves to 0 ends the list
        // (the cursor cleared); an entry whose time is above f12 stops it (the cursor kept); else its event
        // runs (manager_sub_011688A8: sounds, particles, sequences, rand) and the next entry follows.
        // Quiet: no event runs. Then the call writes only the globals, the cursors and its own frame;
        // the globals are read only by the events' code (under ExecAnimeTableInfo / ExecEff, which write
        // them first), so they are dead between calls: their last values are put back at the join in
        // the original order (the game thread's quiet calls come after the job's).
        constexpr uint32_t kAnimeTable = 0x01169020u;
        // (the records' fields read with the address wrapped as the game's pointers do: the tables' pointers are data)
        bool animePartQuiet(const Mem m, uint32_t info, int k, float t)
        {
            const uint32_t list = info + offsetof(AnimeTableInfo, list) + static_cast<uint32_t>(k) * sizeof(AnimeList);
            if (m.word(list + offsetof(AnimeList, on)) == 0u)
                return true;
            const uint32_t entry = m.word(list + offsetof(AnimeList, cursor));
            if (entry == 0u)
                return true;
            const uint32_t handleAt = entry + offsetof(AnimeEntry, handle);
            const uint32_t handle = m.word(handleAt), back = handle & 0x3FFFFu;
            if (back == 0u)
                return true;
            const uint32_t owner = m.word(handleAt - back);
            if (owner == 0u || owner == m.word(kEmptyOwner))
                return true;
            const uint32_t stride = m.word(m.word(owner + offsetof(AnimeOwner, desc)) + offsetof(AnimeDesc, stride));
            const uint32_t at = m.word(owner + offsetof(AnimeOwner, base)) + ((handle >> 18) & 0xFFFu) * stride;
            if (at == 0u)
                return true;
            return t < m.flt(entry + offsetof(AnimeEntry, time)); // (c.lt.s: a NaN fires)
        }
        bool animeTablesQuiet(const Mem m, uint32_t info, float t) { return animePartQuiet(m, info, 0, t) && animePartQuiet(m, info, 1, t); }
        bool animeQuiet(const Mem m, const R5900Context *ctx)
        {
            const uint32_t info = GPR_U32(ctx, 4);
            if (!plain(info))
                return false;
            return animeTablesQuiet(m, info, ctx->f[12]);
        }
        std::atomic<uint64_t> g_animeWorkerQuiet{0}, g_animeLoud{0}; // the worker's quiet calls run beside the game thread; its events beside
        bool admitCtx109(uint32_t target, const R5900Context *ctx)
        {
            if (target != kAnimeTable || !g_animeNow)
                return false;
            if (!animeQuiet(Mem{g_rdram}, ctx))
            {
                g_animeLoud.fetch_add(1, std::memory_order_relaxed); // an event on the worker beside the game thread: the predictor missed it
                return false;
            }
            g_animeWorkerQuiet.fetch_add(1, std::memory_order_relaxed);
            return true;
        }
        // ---- Round 109: the predictor. An event of a character's tables can only run exactly at its own
        // moment (its handlers read the game's state of then: the player, the camera, the effect pools), so a
        // character whose tables are due to fire must not go to the worker: it runs on the game thread. Each
        // table info's time (f12) of its last calls (the game thread's and the worker's) gives the next one
        // (last + step); a character with a list whose cursor entry is not above that time plus one more step
        // is kept on the game thread. A miss (an event the worker reaches beside the game thread) is counted
        // ("events on the worker"); it parks and runs at the join, as before this round.
        struct ARec
        {
            float last = 0.f, step = 0.f;
            uint64_t frame = 0;
        };
        std::unordered_map<uint32_t, ARec> g_animeRec;                  // table info -> its history (game thread)
        std::unordered_map<uint32_t, std::vector<uint32_t>> g_objTables; // object -> its table infos
        struct AW
        {
            uint32_t info, obj;
            float t;
        };
        std::vector<AW> g_animeRecW; // the worker's calls (merged at the join)
        uint64_t g_animeHeld = 0;
        void animeRecord(uint32_t info, uint32_t obj, float t)
        {
            const uint64_t frame = sotc_decomp::g_gameFrame;
            ARec &r = g_animeRec[info];
            if (r.frame == 0u)
            {
                auto &v = g_objTables[obj];
                if (v.size() < 8u && std::find(v.begin(), v.end(), info) == v.end())
                    v.push_back(info);
            }
            if (r.frame + 1u == frame)
                r.step = t - r.last;
            else if (r.frame != frame)
                r.step = 0.f;
            r.last = t;
            r.frame = frame;
            if (g_animeRec.size() > 4096u) // (objects come and go: start again)
            {
                g_animeRec.clear();
                g_objTables.clear();
            }
        }
        bool animeDue(const Mem m, uint32_t obj)
        {
            const auto it = g_objTables.find(obj);
            if (it == g_objTables.end())
                return false;
            const uint64_t frame = sotc_decomp::g_gameFrame;
            for (const uint32_t info : it->second)
            {
                const auto r = g_animeRec.find(info);
                if (r == g_animeRec.end() || r->second.frame + 2u < frame)
                    continue; // (not called lately: out of the tables' reach)
                const float step = std::fabs(r->second.step);
                const float t = r->second.last + 2.0f * step;
                if (!animeTablesQuiet(m, info, t))
                    return true;
            }
            return false;
        }
        // The tables' globals (dead between calls): the game thread's last quiet call's values, put back at the join.
        uint8_t g_animeGlobals[kAnimeObjBytes + kAnimeLayoutBytes];
        bool g_animeFix = false;
        uint64_t g_animeGameQuiet = 0, g_animeFixes = 0;

        // ---- Round 109: the objects the job's collision visits (GetLayoutClass a0) and enters
        // (EntryCollisionFinder a1), with the game thread's sequence number of the ungated calls at
        // that moment: a visit / entry of an object whose gate the game thread let go before is a
        // violation (obj109's distance was too short).
        std::atomic<uint32_t> g_ungateSeq{0};
        struct Touch
        {
            uint32_t obj, seq;
            bool enter;
        };
        std::vector<Touch> g_touch; // the worker's
        void spy109(uint32_t target, const R5900Context *ctx)
        {
            if (target == kAnimeTable)
            {
                if (g_animeRecW.size() < 1024u)
                    g_animeRecW.push_back({GPR_U32(ctx, 4), GPR_U32(ctx, 5), ctx->f[12]});
                return;
            }
            if (g_touch.size() < 4096u)
                g_touch.push_back({target == 0x0112A250u ? GPR_U32(ctx, 5) : GPR_U32(ctx, 4), g_ungateSeq.load(std::memory_order_acquire),
                                   target == 0x0112A250u});
        }
        struct Ungated
        {
            uint32_t obj, alt, seq, gate;
        };
        std::vector<Ungated> g_ungated; // the game thread's (this batch)
        uint64_t g_violVisit = 0, g_violEnter = 0;
        std::map<uint32_t, uint64_t> g_ungatedObjs; // statistics: objects let go, over the report

        // live: an area as the game thread has it, saved: at the last hand-over, mine: the worker's: each byte
        // the game thread has not changed (live == saved) takes the worker's. Round 111: 16 bytes at a time with
        // a select (NEON; the same rule byte by byte), n a multiple of 16 (round 104's loop called memcmp per 16
        // bytes: ~0.2 ms a character on the worker, ~3 ms a frame on the game thread at the altar).
        void merge(uint8_t *live, const uint8_t *saved, const uint8_t *mine, size_t n)
        {
#if defined(__ARM_NEON)
            for (size_t i = 0; i < n; i += 16u)
            {
                const uint8x16_t l = vld1q_u8(live + i);
                vst1q_u8(live + i, vbslq_u8(vceqq_u8(l, vld1q_u8(saved + i)), vld1q_u8(mine + i), l));
            }
#else
            for (size_t k = 0; k < n; ++k)
                if (live[k] == saved[k])
                    live[k] = mine[k];
#endif
        }
        // The worker's area (guest RAM at `at`) brought to a hand-over's view: bytes the game changed between
        // `prev` and `now` take `now`'s, the rest stay (prev null: all of `now`).
        void bring(uint8_t *area, const uint8_t *prev, const uint8_t *now, size_t n)
        {
            if (!prev)
            {
                std::memcpy(area, now, n);
                return;
            }
#if defined(__ARM_NEON)
            for (size_t i = 0; i < n; i += 16u)
            {
                const uint8x16_t w = vld1q_u8(now + i);
                vst1q_u8(area + i, vbslq_u8(vceqq_u8(vld1q_u8(prev + i), w), vld1q_u8(area + i), w));
            }
#else
            for (size_t k = 0; k < n; ++k)
                if (prev[k] != now[k])
                    area[k] = now[k];
#endif
        }
        // Words in [lo, lo + n) of guest RAM whose value points into the worker's copy [from, from + n): moved by `delta`
        // (n a multiple of 16, `at` 16-aligned).
        void relocate(uint8_t *ram, uint32_t at, uint32_t n, uint32_t from, uint32_t span, uint32_t delta)
        {
#if defined(__ARM_NEON)
            const uint32x4_t f = vdupq_n_u32(from), sp = vdupq_n_u32(span), d = vdupq_n_u32(delta);
            for (uint32_t a = at; a < at + n; a += 16u)
            {
                uint32_t *p = reinterpret_cast<uint32_t *>(ram + a);
                const uint32x4_t w = vld1q_u32(p);
                vst1q_u32(p, vaddq_u32(w, vandq_u32(vcltq_u32(vsubq_u32(w, f), sp), d)));
            }
#else
            for (uint32_t a = at; a < at + n; a += 4u)
            {
                uint32_t w;
                std::memcpy(&w, ram + a, 4);
                if (w - from < span)
                {
                    w += delta;
                    std::memcpy(ram + a, &w, 4);
                }
            }
#endif
        }

        // One character on the worker (the worker's areas already brought to its view).
        // ExecCharaGeometry, the layout's area test into the class and ExecCharaGeometryPostprocess, as the frame end
        // makes them (script_tail.cpp charaGeometry: the jal words at 0x13cfc50 / 0x13cfc58, 0x13cf3c4).
        void runItem(uint8_t *rdram, R5900Context *ctx, PS2Runtime *shell, Item &it)
        {
            PS2Runtime *const runtime = shell; // (the memory macros' name)
            SET_GPR_U32(ctx, 4, it.obj);
            SET_GPR_U32(ctx, 5, kPoint);
            sotc_decomp::callGuest(rdram, ctx, shell, sotc_decomp::jalTarget(rdram, 0x013CFC50u), 0x013CFC58u, g_workTop); // ExecCharaGeometry
            SET_GPR_U32(ctx, 4, it.obj);
            sotc_decomp::callGuest(rdram, ctx, shell, sotc_decomp::jalTarget(rdram, 0x013CFC58u), 0x013CFC60u, g_workTop); // GetLayoutClass
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(READ32(GPR_U32(ctx, 2) + offsetof(LayoutClass, area))));
            sotc_decomp::callGuest(rdram, ctx, shell, kAreaExist, 0x013CFC68u, g_workTop);
            WRITE8(it.cls + offsetof(CharaClass, inArea), static_cast<uint8_t>(GPR_U32(ctx, 2)));
            SET_GPR_U32(ctx, 4, it.obj);
            sotc_decomp::callGuest(rdram, ctx, shell, sotc_decomp::jalTarget(rdram, 0x013CF3C4u), 0x013CF3CCu, g_postTop); // ExecCharaGeometryPostprocess
        }

        void putCur(uint32_t v) { std::memcpy(g_rdram + kRunningObject, &v, 4); }
        // Round 109 (cur109): on the worker, when its job becomes exclusive.
        void resume109()
        {
            if (!g_inBatch || !g_curNow)
                return;
            if (!g_curSwapped)
            {
                g_gameCur = Mem{g_rdram}.word(kRunningObject);
                g_curSwapped = true;
                ++g_curSwaps;
            }
            putCur(g_items[g_curItem].cur);
        }
        // Round 109 (open109): on the game thread at every join of a running job.
        void joinHook109()
        {
            std::lock_guard<std::mutex> lock(g_qMutex);
            g_qClose = true;
            g_qCv.notify_one();
        }
        void applyDelta(const Item &it); // round 111 (below)
        void batchWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *shell, void *)
        {
            uint64_t t0 = nowUs(), waited = 0;
            g_inBatch = true;
            for (int i = 0;; ++i)
            {
                {
                    std::unique_lock<std::mutex> lock(g_qMutex);
                    if (i >= g_qN && g_openNow && !g_qClose && !sotc_worker::exclusiveNow())
                    {
                        // Round 109: wait for the next character (an append) or the join.
                        const uint64_t w0 = nowUs();
                        ++g_openWaits;
                        g_qCv.wait(lock, [i] { return i < g_qN || g_qClose; });
                        const uint64_t w1 = nowUs();
                        waited += w1 - w0;
                        if (i < g_qN)
                        {
                            ++g_openServed;
                            // Round 114: the append's notify to the worker running again.
                            const uint64_t a = g_appendUs.load(std::memory_order_relaxed);
                            const uint64_t lat = w1 > a ? w1 - a : 0u;
                            ++g_wakeN;
                            g_wakeUs += lat;
                            ++g_wakeHist[lat < 25u ? 0 : lat < 50u ? 1 : lat < 100u ? 2 : lat < 200u ? 3 : 4];
                        }
                    }
                    if (i >= g_qN)
                    {
                        g_qOpen = false;
                        break;
                    }
                }
                g_curItem = i;
                if (g_curSwapped)
                    putCur(g_items[i].cur);
                Item &it = g_items[i];
                const Item *prev = i ? &g_items[i - 1] : nullptr;
                const uint64_t b0 = nowUs();
                if (g_deltaNow)
                    applyDelta(it); // round 111 (the first character's: brought at the hand-over, deltaSync)
                else
                {
                    bring(rdram + g_workTop - kStackCopy, prev ? prev->stack : nullptr, it.stack, sizeof(it.stack));
                    bring(sotc_worker::ownScratchpad(), prev ? prev->spr : nullptr, it.spr, PS2_SCRATCHPAD_SIZE);
                    bring(sotc_worker::ownVu0Data(), prev ? prev->vu0 : nullptr, it.vu0, PS2_VU0_DATA_SIZE);
                }
                std::memcpy(rdram + g_postTop - kPostCopy, it.post, kPostCopy);
                const uint64_t b1 = nowUs();
                it.runT0 = b0;
                runItem(rdram, ctx, shell, it);
                std::memcpy(it.postOut, rdram + g_postTop - kPostCopy, kPostCopy);
                g_bringUs += b1 - b0;
                it.runT1 = nowUs();
                g_runUs += it.runT1 - b1;
            }
            g_inBatch = false;
            if (g_curSwapped)
            {
                putCur(g_gameCur); // the game thread's (it waits at the join meanwhile)
                g_curSwapped = false;
            }
            g_itemUs = nowUs() - t0 - waited;
            g_openWaitUs += waited;
            g_lastWaited = waited;
        }

        // The game thread's copies of its areas for a hand-over.
        void snapshot(Item &it, bool areas = true)
        {
            struct T
            {
                uint64_t t0 = nowUs();
                ~T() { g_snapUs += nowUs() - t0; }
            } timer;
            const Mem m{g_rdram};
            it.cur = m.word(kRunningObject);
            for (uint32_t k = 0; k < 3; ++k)
                it.pos[k] = m.flt(it.obj + offsetof(GameObject, place) + 4u * k);
            std::memcpy(it.post, g_rdram + it.frameSp - kPostCopy, kPostCopy);
            it.nDiff = 0;
            if (!areas)
                return;
            std::memcpy(it.stack, g_rdram + kWorkStack - kStackCopy, sizeof(it.stack));
            std::memcpy(it.spr, g_rt->memory().getScratchpad(), PS2_SCRATCHPAD_SIZE);
            std::memcpy(it.vu0, g_rt->memory().getVU0Data(), PS2_VU0_DATA_SIZE);
        }
        // Round 111 (delta111): the game's areas now (k: 0 the work stack's copy, 1 the scratchpad, 2 VU0 data).
        uint8_t *liveArea(int k)
        {
            return k == 0 ? g_rdram + kWorkStack - kStackCopy : k == 1 ? g_rt->memory().getScratchpad() : g_rt->memory().getVU0Data();
        }
        uint8_t *workerArea(int k)
        {
            return k == 0 ? g_rdram + g_workTop - kStackCopy : k == 1 ? sotc_worker::ownScratchpad() : sotc_worker::ownVu0Data();
        }
        inline bool chunkSame(const uint8_t *a, const uint8_t *b)
        {
#if defined(__ARM_NEON)
            const uint32x4_t x = vreinterpretq_u32_u8(veorq_u8(vld1q_u8(a), vld1q_u8(b)));
            const uint32x2_t o = vorr_u32(vget_low_u32(x), vget_high_u32(x));
            return (vget_lane_u32(o, 0) | vget_lane_u32(o, 1)) == 0u;
#else
            return std::memcmp(a, b, 16) == 0;
#endif
        }
        // 256 bytes the same (16 chunks: the NEON lanes or-ed together, one move to the core registers; the
        // chunk-by-chunk test's moves made the delta slower than round 104's copies).
        inline bool blockSame(const uint8_t *a, const uint8_t *b)
        {
#if defined(__ARM_NEON)
            uint8x16_t x0 = veorq_u8(vld1q_u8(a), vld1q_u8(b)), x1 = veorq_u8(vld1q_u8(a + 16), vld1q_u8(b + 16));
            for (int i = 32; i < 256; i += 32)
            {
                x0 = vorrq_u8(x0, veorq_u8(vld1q_u8(a + i), vld1q_u8(b + i)));
                x1 = vorrq_u8(x1, veorq_u8(vld1q_u8(a + i + 16), vld1q_u8(b + i + 16)));
            }
            const uint32x4_t x = vreinterpretq_u32_u8(vorrq_u8(x0, x1));
            const uint32x2_t o = vorr_u32(vget_low_u32(x), vget_high_u32(x));
            return (vget_lane_u32(o, 0) | vget_lane_u32(o, 1)) == 0u;
#else
            return std::memcmp(a, b, 256) == 0;
#endif
        }
        // An appended character's delta: the chunks of the game's areas that differ from the copy (the previous
        // hand-over's), the copy brought to now. False when there are more than kDiffCap (the copy is then no longer
        // the previous hand-over's: not valid, the next batch starts from a full copy).
        bool deltaItem(Item &it)
        {
            AddTimer timer(g_tDelta);
            if (!it.diff)
                it.diff = new Item::Chunk[kDiffCap];
            int n = 0;
            for (int k = 0; k < 3; ++k)
            {
                if (k == 1 && g_sprLazyNow)
                    continue; // (spr111)
                const uint8_t *live = liveArea(k);
                uint8_t *roll = g_roll[k];
                for (uint32_t i = 0; i < kAreaN[k]; i += 16u)
                    if ((i & 255u) == 0u && i + 256u <= kAreaN[k] && blockSame(live + i, roll + i))
                        i += 240u; // (the loop adds 16)
                    else if (!chunkSame(live + i, roll + i))
                    {
                        if (n == kDiffCap)
                        {
                            g_rollValid = false;
                            return false;
                        }
                        Item::Chunk &c = it.diff[n++];
                        c.area = static_cast<uint8_t>(k);
                        c.at = static_cast<uint16_t>(i / 16u);
                        std::memcpy(c.old, roll + i, 16);
                        std::memcpy(c.now, live + i, 16);
                        std::memcpy(roll + i, live + i, 16);
                    }
            }
            it.nDiff = n;
            g_deltaChunks += static_cast<uint64_t>(n);
            ++g_deltaItems;
            return true;
        }
        // The worker: an appended character's delta applied to its areas (round 104's bring, chunk by chunk).
        void applyDelta(const Item &it)
        {
            uint8_t *area[3] = {workerArea(0), workerArea(1), workerArea(2)};
            for (int j = 0; j < it.nDiff; ++j)
            {
                const Item::Chunk &c = it.diff[j];
                uint8_t *a = area[c.area] + static_cast<uint32_t>(c.at) * 16u;
#if defined(__ARM_NEON)
                const uint8x16_t w = vld1q_u8(c.now);
                vst1q_u8(a, vbslq_u8(vceqq_u8(vld1q_u8(c.old), w), vld1q_u8(a), w));
#else
                for (int b = 0; b < 16; ++b)
                    if (c.old[b] != c.now[b])
                        a[b] = c.now[b];
#endif
            }
        }
        // A batch's first character (the game thread, the worker idle): the worker's areas and the copy brought to
        // the game's now: by the chunks that changed when the copy is valid (the worker's areas equal it since the
        // last join and no other job ran since), else whole.
        void deltaSync()
        {
            AddTimer timer(g_tDelta);
            const uint64_t serial = sotc_worker::kickSerial();
            const bool valid = g_rollValid && serial == g_rollSerial + 1u;
            g_rollSerial = serial;
            for (int k = 0; k < 3; ++k)
            {
                const uint8_t *live = liveArea(k);
                uint8_t *roll = g_roll[k], *w = workerArea(k);
                if (!valid)
                {
                    std::memcpy(roll, live, kAreaN[k]);
                    std::memcpy(w, live, kAreaN[k]);
                    continue;
                }
                for (uint32_t i = 0; i < kAreaN[k]; i += 16u)
                    if ((i & 255u) == 0u && i + 256u <= kAreaN[k] && blockSame(live + i, roll + i))
                        i += 240u; // (the loop adds 16)
                    else if (!chunkSame(live + i, roll + i))
                    {
                        std::memcpy(roll + i, live + i, 16);
                        std::memcpy(w + i, live + i, 16);
                        ++g_deltaSync;
                    }
            }
            if (!valid)
                ++g_deltaFull;
            g_rollValid = true;
        }
        // The join (delta111): round 104's merge against the copy (the last hand-over's), its result written to the
        // game's area (below `len` only: above it the game's live frames stay), the copy and the worker's area.
        bool mergeSync(int k, uint32_t len)
        {
            uint8_t *live = liveArea(k), *roll = g_roll[k], *w = workerArea(k);
            const uint32_t n = kAreaN[k];
            bool changed = false; // (only below len; the scratchpad's len is its size)
#if defined(__ARM_NEON)
            uint32_t i = 0;
            uint8x16_t acc = vdupq_n_u8(0);
            for (; i < len; i += 16u)
            {
                const uint8x16_t l = vld1q_u8(live + i), o = vld1q_u8(roll + i);
                acc = vorrq_u8(acc, veorq_u8(l, o));
                const uint8x16_t r = vbslq_u8(vceqq_u8(l, o), vld1q_u8(w + i), l);
                vst1q_u8(live + i, r);
                vst1q_u8(roll + i, r);
                vst1q_u8(w + i, r);
            }
            {
                const uint32x4_t x = vreinterpretq_u32_u8(acc);
                const uint32x2_t o2 = vorr_u32(vget_low_u32(x), vget_high_u32(x));
                changed = (vget_lane_u32(o2, 0) | vget_lane_u32(o2, 1)) != 0u;
            }
            for (; i < n; i += 16u)
            {
                const uint8x16_t l = vld1q_u8(live + i);
                vst1q_u8(roll + i, l);
                vst1q_u8(w + i, l);
            }
#else
            for (uint32_t i = 0; i < n; ++i)
            {
                changed |= i < len && live[i] != roll[i];
                if (i < len && live[i] == roll[i])
                    live[i] = w[i];
                roll[i] = live[i];
                w[i] = live[i];
            }
#endif
            return changed;
        }

        void batchSetup(void *)
        {
            // Round 108: guest memory is the game thread's again for the worker's lane (its kept values: a new epoch).
            ++decomp_collision::g_guestRunsW;
            R5900Context *wc = sotc_worker::ownContext();
            g_workTop = sotc_worker::stackTop() - 0x40u;  // the work stack's top's stand-in: [top - 0x3040, top)
            g_postTop = sotc_worker::stackTop() - 0x5800u; // the frame end's sp's: [top - 0x6000, top - 0x5800), above the answers
            sotc_worker::spWindow(g_postTop, g_workTop); // round 111: the jobs' depth on the work stack
            if (g_deltaNow)
            {
                g_sprTouch0 = ps2_worker::g_sprTouch; // round 111 (spr111: the worker is idle)
                deltaSync(); // round 111
            }
            wc->vu0_r = g_kickR; // the game's random stream (one stream, in the original order: see the join)
        }

        bool sameQ(__m128 a, __m128 b) { return std::memcmp(&a, &b, 16) == 0; }

        void batchJoined(void *)
        {
            const uint64_t m0 = nowUs();
            const R5900Context *wc = sotc_worker::ownContext();
            const int n = g_qN;
            const Item &last = g_items[n - 1];
            const uint32_t wsDelta = kWorkStack - g_workTop;
            // The work stack: the worker's copy, its pointers moved to the work stack, then merged.
            relocate(g_rdram, g_workTop - kStackCopy, kStackCopy + 0x40u, g_workTop - kStackCopy, kStackCopy + 0x40u, wsDelta);
            {
                // Only below the game thread's sp when it is on the work stack now (above it: live frames).
                const uint32_t gsp = GPR_U32(g_gameCtx, 29);
                uint32_t len = kStackCopy + 0x40u;
                if (gsp > kWorkStack - kStackCopy && gsp <= kWorkStack + 0x40u)
                    len = (gsp - (kWorkStack - kStackCopy)) & ~0xFu;
                if (g_deltaNow)
                    mergeSync(0, len); // round 111 (delta111)
                else
                    merge(g_rdram + kWorkStack - kStackCopy, last.stack, g_rdram + g_workTop - kStackCopy, len);
            }
            if (g_deltaNow)
            {
                const bool sprChanged = mergeSync(1, PS2_SCRATCHPAD_SIZE);
                mergeSync(2, PS2_VU0_DATA_SIZE);
                if (g_sprLazyNow && g_qN > 1)
                {
                    // Round 111 (spr111): the appended characters' view of the scratchpad was the batch's first one's.
                    const bool touched = ps2_worker::g_sprTouch != g_sprTouch0;
                    g_sprChanged += sprChanged;
                    g_sprTouched += touched;
                    if (sprChanged && touched)
                    {
                        if (++g_sprViolations <= 4u)
                            std::fprintf(stderr, "[char111] spr111 violation: the game changed the scratchpad in a batch of %d whose jobs used it: spr111 off\n", g_qN);
                        g_spr111 = 0;
                    }
                }
            }
            else
            {
                merge(g_rt->memory().getScratchpad(), last.spr, sotc_worker::ownScratchpad(), PS2_SCRATCHPAD_SIZE);
                merge(g_rt->memory().getVU0Data(), last.vu0, sotc_worker::ownVu0Data(), PS2_VU0_DATA_SIZE);
                g_rollValid = false; // (round 111: a batch of full copies: the copy is not kept)
            }
            // The characters' sub-thread stacks below their frame end's sp (their
            // Postprocess's frames) are not merged back: by the join the frame
            // end has slept there (its saved registers), and a saved word equal
            // to the old one could not be told from an untouched one.
            // The random stream: the worker's draws come before anything the
            // game thread drew since the hand-over in the original order (the
            // game thread joins before any draw: kGate).
            const bool jobDrew = !sameQ(wc->vu0_r, g_kickR), gameDrew = !sameQ(g_gameCtx->vu0_r, g_kickR);
            if (jobDrew && gameDrew)
                ++g_rConflict;
            else if (jobDrew)
            {
                g_gameCtx->vu0_r = wc->vu0_r;
                ++g_rTaken;
            }
            // Round 109: the anime tables' globals as the game thread's last quiet call left them (it comes after the job's).
            if (g_animeFix)
            {
                std::memcpy(g_rdram + kAnimeObjGlobals, g_animeGlobals, kAnimeObjBytes);
                std::memcpy(g_rdram + kAnimeLayoutGlobals, g_animeGlobals + kAnimeObjBytes, kAnimeLayoutBytes);
                g_animeFix = false;
                ++g_animeFixes;
            }
            // Round 109: the job's visits / entries of objects whose gate the game thread let go before.
            for (const Touch &t : g_touch)
                for (const Ungated &u : g_ungated)
                    if ((t.obj == u.obj || t.obj == u.alt) && t.seq >= u.seq)
                    {
                        if (t.enter)
                            ++g_violEnter;
                        else
                            ++g_violVisit;
                        if (g_violEnter + g_violVisit <= 8u)
                            std::fprintf(stderr, "[obj109] the job %s %08x after the game thread let gate %08x go (seq %u >= %u)\n", t.enter ? "entered" : "visited", t.obj,
                                         u.gate, t.seq, u.seq);
                    }
            g_touch.clear();
            g_ungated.clear();
            for (const AW &w : g_animeRecW)
                animeRecord(w.info, w.obj, w.t);
            g_animeRecW.clear();
            g_animeNow = false;
            ++decomp_collision::g_guestRuns; // round 108: the job changed guest memory under the game thread's lane
            {
                // Round 108: groups the job walked outside the snapshot, wanted from the next hand-over on.
                const uint64_t frame = sotc_decomp::g_gameFrame;
                uint32_t miss[kSnapMax], hits[kSnapMax];
                int n = sotc_worker::snapGroupHits(miss, hits, kSnapMax);
                for (int i = 0; i < n; ++i)
                    if (hits[i])
                        for (int k = 0; k < g_snapWantedN; ++k)
                            if (g_snapWanted[k] == miss[i])
                                g_snapLast[k] = frame;
                for (int k = 0; k < g_snapWantedN;)
                    if (g_snapLast[k] + 600u < frame)
                    {
                        g_snapWanted[k] = g_snapWanted[g_snapWantedN - 1];
                        g_snapLast[k] = g_snapLast[g_snapWantedN - 1];
                        --g_snapWantedN;
                    }
                    else
                        ++k;
                n = sotc_worker::missedGroups(miss, kSnapMax);
                for (int i = 0; i < n; ++i)
                    if (g_snapWantedN < kSnapMax && std::find(g_snapWanted, g_snapWanted + g_snapWantedN, miss[i]) == g_snapWanted + g_snapWantedN)
                    {
                        g_snapLast[g_snapWantedN] = frame;
                        g_snapWanted[g_snapWantedN++] = miss[i];
                    }
                // how much of the batch ran beside the game thread: the worker's time before it parked
                // (all of it when it did not), within the game thread's time from the hand-over to the join
                uint64_t jobUs = 0, parkAt = 0;
                sotc_worker::lastJobTimes(jobUs, parkAt);
                const uint64_t joinStart = g_joinStartUs ? g_joinStartUs : nowUs(); // (a join from sotc_worker's own sites)
                const uint64_t besideGame = joinStart > g_kickUs ? joinStart - g_kickUs : 0u;
                // (round 109: less the worker's waits for the next item, all of them before any park)
                const uint64_t busyFor = parkAt ? parkAt : jobUs;
                const uint64_t workerFree = busyFor > g_lastWaited ? busyFor - g_lastWaited : 0u;
                g_parUs += std::min(workerFree, besideGame);
                g_gameBesideUs += besideGame;
            }
            g_mergeUs += nowUs() - m0;
            g_netOwn += nowUs() - m0; // round 114 (net114)
            {
                const uint32_t lo = sotc_worker::spMin();
                if (lo != ~0u && g_workTop - lo > g_depthMax)
                    g_depthMax = g_workTop - lo; // round 111
            }
            {
                // Round 111: how much of each character's run came before the game thread reached the join (the part
                // that ran beside it); a character with under a quarter of its run before the join gained nothing.
                const uint64_t js = g_joinStartUs ? g_joinStartUs : nowUs();
                for (int i = 0; i < n; ++i)
                {
                    const Item &it = g_items[i];
                    if (it.runT1 <= it.runT0)
                        continue;
                    const uint64_t dur = it.runT1 - it.runT0, before = js > it.runT0 ? std::min(js - it.runT0, dur) : 0u;
                    g_ovBefore += before;
                    g_ovRun += dur;
                    g_ovItems += 1u;
                    g_ovGainless += before * 4u < dur;
                    g_netBefore += before; // round 114 (net114)
                }
            }
            g_batchUs += nowUs() - g_kickUs;
            g_workerUs += g_itemUs;
            g_parkedBatches += sotc_worker::lastJobParked();
            g_batch = false;
        }
    }

    int mode()
    {
        readEnv();
        return g_ab ? g_mode : 0;
    }
    void setAb(bool on) { g_ab = on; }
    void setAb109(bool anime, bool open, bool obj)
    {
        g_abAnime109 = anime;
        g_abOpen109 = open;
        g_abObj109 = obj;
    }
    void setAb114(bool /*gain: round 114's gain114, deleted in round NB53*/, bool net)
    {
        g_abNet114 = net; // (the account goes on in its off windows: it is the hand-overs', whatever paused them)
    }
    void setAb111(bool hold, bool delta)
    {
        g_abHold111 = hold;
        g_abDelta111 = delta;
    }
    void setAb108(bool nat, bool snap, bool /*anime: round 108's anime108, deleted in round NB53*/)
    {
        g_abNat = nat;
        g_abSnap = snap;
    }

    namespace
    {
        void joinNow(int site, sotc_worker::Site s)
        {
            if (!g_batch || !sotc_worker::busy())
                return;
            ++g_siteJoin[site];
            const uint64_t t0 = nowUs();
            g_joinStartUs = t0;
            sotc_worker::join(s);
            g_waitUs += nowUs() - t0;
        }
        uint64_t g_argBatch = 0, g_argOther = 0, g_argGates = 0;
        void gateArg(uint32_t gate, uint32_t a0)
        {
            // FlushCollisionWork (a0 the object), UpdateLayoutClassParentGeometry (a0 a layout class):
            // the object / its class one of the batch's characters, or another one.
            if (gate != 0x010F1D60u && gate != 0x010F22B8u)
                return;
            ++g_argGates;
            for (int i = 0; i < g_qN; ++i)
                if (g_items[i].obj == a0 || g_items[i].obj + 0x20u == a0 || g_items[i].obj + 0x90u == a0 || g_items[i].cls == a0)
                {
                    ++g_argBatch;
                    return;
                }
            ++g_argOther;
        }
        // A layout class's world position (x, y, z: k 0..2).
        inline float layoutPos(uint32_t layout, uint32_t k) { return g_mem.flt(layout + offsetof(LayoutClass, position) + 4u * k); }
        // Round 109: an object's world position (its layout class's +0x150, the class by the object's type as
        // FlushCollisionWork's table finds it); false when it has none.
        bool objPos(uint32_t obj, float out[3], uint32_t &layout)
        {
            if (!plain(obj))
                return false;
            const uint32_t index = static_cast<uint32_t>(g_mem.byte(obj + offsetof(GameObject, type))) - kTypeFirst;
            if (index >= kTypeCount)
                return false;
            switch (g_mem.word(kLayoutGetters + index * 4u))
            {
            case 0x010F1D98u:
            case 0x010F1DB0u:
            case 0x010F1DC8u:
                layout = obj + 0x20u;
                break;
            case 0x010F1DA0u:
            case 0x010F1DD8u:
                layout = obj + 0x90u;
                break;
            default:
                return false;
            }
            for (uint32_t k = 0; k < 3; ++k)
                out[k] = layoutPos(layout, k);
            return std::isfinite(out[0]) && std::isfinite(out[1]) && std::isfinite(out[2]);
        }
        uint64_t g_objNear = 0, g_objNoPos = 0, g_objBatch = 0;
        bool gateSkip(uint32_t gate, const R5900Context *ctx)
        {
            if (!g_batch)
                return false;
            if (gate == kAnimeTable)
            {
                if (!g_animeNow || !animeQuiet(Mem{g_rdram}, ctx))
                    return false;
                ++g_animeGameQuiet;
                return true;
            }
            if ((gate != 0x010F1D60u && gate != 0x010F22B8u) || !g_objNow)
                return false;
            g_mem.base = g_rdram;
            const uint32_t a0 = GPR_U32(ctx, 4);
            float p[3];
            uint32_t obj = a0, layout = 0, alt = 0;
            if (gate == 0x010F1D60u)
            {
                if (!objPos(a0, p, layout))
                {
                    ++g_objNoPos;
                    return false;
                }
            }
            else
            {
                // UpdateLayoutClassParentGeometry: a0 a layout class (+0x20 or +0x90 of its object)
                layout = a0;
                if (!plain(a0))
                    return false;
                for (uint32_t k = 0; k < 3; ++k)
                    p[k] = layoutPos(a0, k);
                if (!(std::isfinite(p[0]) && std::isfinite(p[1]) && std::isfinite(p[2])))
                    return false;
                obj = a0 - 0x20u;
                alt = a0 - 0x90u;
            }
            const float r2 = g_obj109R * g_obj109R;
            for (int i = 0; i < g_qN; ++i)
            {
                const Item &it = g_items[i];
                if (it.obj == obj || it.obj == alt || it.obj == a0 || it.cls == a0 || it.obj + 0x20u == a0 || it.obj + 0x90u == a0)
                {
                    ++g_objBatch;
                    return false;
                }
                const float x = it.pos[0] - p[0], y = it.pos[1] - p[1], z = it.pos[2] - p[2];
                if (!(x * x + y * y + z * z > r2))
                {
                    ++g_objNear;
                    auto &n = g_nearObjs[obj];
                    const float d = std::sqrt(x * x + y * y + z * z);
                    if (n.first++ == 0u || d < n.second)
                        n.second = d;
                    return false;
                }
            }
            const uint32_t seq = g_ungateSeq.fetch_add(1, std::memory_order_acq_rel) + 1u;
            g_ungated.push_back({obj, alt, seq, gate});
            ++g_ungatedObjs[obj];
            return true;
        }
        void animeAfter()
        {
            if (!g_batch)
                return; // (the call joined the batch itself: it came after the job's work in any case)
            std::memcpy(g_animeGlobals, g_rdram + kAnimeObjGlobals, kAnimeObjBytes);
            std::memcpy(g_animeGlobals + kAnimeObjBytes, g_rdram + kAnimeLayoutGlobals, kAnimeLayoutBytes);
            g_animeFix = true;
        }
        void gateJoin(int i)
        {
            if (!g_batch)
                return;
            ++g_gateJoins[i];
            const uint64_t w0 = g_waitUs;
            joinNow(7, sotc_worker::kSiteChan);
            g_gateWaitUs[i] += g_waitUs - w0;
        }
        void accessJoin(uint32_t obj, uint32_t acc, uint32_t ra)
        {
            if (!g_batch || !(g_batchMask >> ((obj >> 4) & 63u) & 1u) || sotc_worker::onWorker())
                return;
            for (int i = 0; i < g_qN; ++i)
                if (g_items[i].obj == obj)
                {
                    ++g_accessSites[(static_cast<uint64_t>(acc) << 32) | ra];
                    if (g_hold111) // (a batch: the jobs are on, SOTC_CHAR104=1)
                    {
                        g_held.set(obj, sotc_decomp::g_gameFrame); // round 111: read by another object: kept on the game thread
                        ++g_heldMarks;
                    }
                    return joinNow(1, sotc_worker::kSiteAccess);
                }
        }
    }

    namespace
    {
        // Round 111: a held character's foreign reads (the accessors' wrappers while a job runs) keep it held.
        void holdRead(uint32_t obj)
        {
            if (g_held.empty() || sotc_worker::onWorker())
                return;
            const int i = g_held.find(obj);
            if (i >= 0 && reader() != obj)
                g_held.frame[i] = sotc_decomp::g_gameFrame;
        }
        bool readsSeen() { return g_batch || !g_held.empty(); }
        bool held(uint32_t obj)
        {
            if (!g_hold111 || !g_abHold111 || g_held.empty())
                return false;
            const int i = g_held.find(obj);
            if (i < 0)
                return false;
            if (g_held.frame[i] + static_cast<uint64_t>(g_holdFrames) < sotc_decomp::g_gameFrame)
            {
                g_held.erase(i);
                return false;
            }
            return true;
        }
    }

    // script_tail.cpp's charaGeometry, in place of ExecCharaGeometry and the
    // area test: true when the worker took them (and the Postprocess).
    bool tryKick(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t obj, uint32_t cls)
    {
        if (mode() <= 0 || sotc_worker::onWorker() || ps2_worker::isShell(runtime) || !g_gatesOn || !eligible(rdram, obj))
            return false;
        struct KickTimer // round 111: the hand-over path's own time (its join's wait taken out)
        {
            uint64_t t0 = nowUs(), w0 = g_waitUs;
            ~KickTimer()
            {
                const uint64_t us = nowUs() - t0 - (g_waitUs - w0);
                g_kickPathUs += us;
                g_netOwn += us; // round 114 (net114)
            }
        } kickTimer;
        if (!g_items)
            g_items = new Item[kQueue];
        ++g_eligibleNow; // round 111
        if (g_minChars > 0 && g_eligibleLast < static_cast<uint32_t>(g_minChars))
        {
            ++g_fewKept; // round 111: a frame with few characters to hand over: all on the game thread
            return false;
        }
        if (g_net114 && g_abNet114 && sotc_decomp::g_gameFrame < g_netPauseUntil)
        {
            ++g_netKept; // round 114 (net114): the jobs lose in this scene: paused
            return false;
        }
        if (held(obj))
        {
            ++g_heldKept; // round 111: another object reads it soon after its geometry: on the game thread
            return false;
        }
        bool due = false;
        if (g_anime109 && g_abAnime109)
        {
            AddTimer timer(g_tAnime);
            due = animeDue(g_mem, obj);
        }
        if (due)
        {
            ++g_animeHeld; // round 109: its tables fire this frame: on the game thread (the batch running is joined at its geometry's gate)
            return false;
        }
        const uint32_t frameSp = g_mem.word(kWorkStack) + 0x20u; // the frame end's sp (charaGeometry's frame + 0x20, saved at the work stack's top)
        // Queued behind the batch running.
        if (g_batch && g_qN < kQueue && sotc_worker::busy() && !sotc_worker::parked() &&
            !(g_snap108 && g_abSnap && !sotc_worker::snapValid(rdram) && (++g_appendRefused, true)))
        {
            Item &it = g_items[g_qN];
            it.obj = obj;
            it.cls = cls;
            it.frameSp = frameSp;
            snapshot(it, !g_deltaNow);
            if (g_deltaNow && !deltaItem(it))
            {
                ++g_deltaRefused; // round 111: too many chunks changed: a new batch from a full copy
                goto newBatch;
            }
            bool taken;
            {
                std::lock_guard<std::mutex> lock(g_qMutex);
                taken = g_qOpen;
                if (taken)
                {
                    g_appendUs.store(nowUs(), std::memory_order_relaxed);
                    ++g_qN;
                    g_batchMask |= 1ull << ((obj >> 4) & 63u); // round 111
                    g_qCv.notify_one(); // round 109: a worker waiting for the next item
                }
            }
            if (taken)
            {
                ++g_jobs;
                g_postSkip = obj;
                return true;
            }
        }
    newBatch:
        joinNow(2, sotc_worker::kSiteKick); // the previous batch first (its merge reads its items)
        g_rdram = rdram;
        g_rt = runtime;
        g_gameCtx = ctx;
        g_kickR = ctx->vu0_r;
        Item &it = g_items[0];
        it.obj = obj;
        it.cls = cls;
        it.frameSp = frameSp;
        {
            std::lock_guard<std::mutex> lock(g_qMutex);
            g_qN = 1;
            g_batchMask = 1ull << ((obj >> 4) & 63u); // round 111
            g_qOpen = true;
            g_qClose = false;
        }
        // Round 109: this batch's switches.
        g_animeNow = g_anime109 && g_abAnime109;
        g_openNow = g_open109 && g_abOpen109;
        g_objNow = g_obj109 && g_abObj109;
        g_curNow = g_cur109;
        g_deltaNow = g_delta111 && g_abDelta111; // round 111
        g_sprLazyNow = g_deltaNow && g_spr111;
        g_kickUs = nowUs();
        g_joinStartUs = 0;
        g_batch = true;
        sotc_worker::recompiledNext();
        // Round 108: the audited natives on the worker; the wanted groups' walks from a copy made now.
        sotc_worker::nativesNext(g_nat108 && g_abNat);
        if (g_snap108 && g_abSnap)
        {
            AddTimer timer(g_tSnapG);
            sotc_worker::snapGroups(rdram, g_snapWanted, g_snapWantedN);
        }
        snapshot(it, !g_deltaNow);
        bool kicked;
        {
            AddTimer timer(g_tKick);
            kicked = sotc_worker::kickAs(rdram, runtime, *ctx, batchWork, nullptr, admitGeo, batchSetup, batchJoined);
        }
        if (!kicked)
        {
            g_batch = false;
            g_qN = 0;
            return false;
        }
        ++g_jobs;
        ++g_batches;
        g_postSkip = obj;
        return true;
    }

    // script_frame.cpp's frame end: the Postprocess of `obj` was done by its job.
    bool postDone(uint32_t obj)
    {
        if (g_postSkip != obj || obj == 0u)
            return false;
        g_postSkip = 0;
        return true;
    }

    // The script pass: at the group's end.
    void groupEnd() { joinNow(5, sotc_worker::kSiteChar); }

    void jobTick(uint64_t frame)
    {
        {
            // Round 114 (net114): the window's account (after the frame's last join, below).
            joinNow(6, sotc_worker::kSiteFrame);
            const uint64_t now = sotc_decomp::g_gameFrame;
            if (now < g_netPauseUntil && g_net114 && g_abNet114)
                ++g_netPausedFrames;
            if (g_netBefore || g_netOwn)
                ++g_netFrames;
            if (g_netFrames >= static_cast<uint64_t>(g_netWin > 0 ? g_netWin : 300))
            {
                const double net = (static_cast<double>(g_netBefore) - static_cast<double>(g_netOwn)) / static_cast<double>(g_netFrames);
                g_netLast = net;
                g_netSum += net;
                ++g_netWins;
                if (net < -static_cast<double>(g_netUs))
                {
                    ++g_netWinsLow;
                    if (g_net114 && g_abNet114 && g_mode == 1)
                    {
                        g_netPauseUntil = now + g_netPauseLen;
                        g_netPauseLen = std::min<uint64_t>(g_netPauseLen * 2u, 1200u);
                    }
                }
                else
                    g_netPauseLen = 600;
                g_netBefore = g_netOwn = g_netFrames = 0;
            }
        }
        joinNow(6, sotc_worker::kSiteFrame);
        g_postSkip = 0;
        g_eligibleLast = g_eligibleNow; // round 111 (SOTC_CHAR111_MIN)
        g_eligibleNow = 0;
        if (++g_frames104 % 600u != 0u || (g_jobs == 0u && g_netPausedFrames == 0u)) // (round 114: net114's pauses reported too)
            return;
        const double f = 600.0, nb = g_batches ? static_cast<double>(g_batches) : 1.0;
        // [char104]: what ran on the worker (characters, batches, the worker's time on them) and how long the game
        // thread waited at the joins, a frame; the joins by site; the random stream handed back / in conflict.
        std::fprintf(stderr,
                     "[char104] frame %llu: %.2f characters in %.2f batches a frame on the worker, worker %.3f ms a frame (%.3f a batch, hand-over to join %.3f), "
                     "the game thread waited %.3f ms a frame, parked batches %llu; joins: access %llu kick %llu group %llu frame %llu chan %llu; "
                     "random taken %llu conflicts %llu\n",
                     (unsigned long long)frame, g_jobs / f, g_batches / f, g_workerUs / f / 1000.0, g_workerUs / nb / 1000.0, g_batchUs / nb / 1000.0, g_waitUs / f / 1000.0,
                     (unsigned long long)g_parkedBatches, (unsigned long long)g_siteJoin[1], (unsigned long long)g_siteJoin[2],
                     (unsigned long long)g_siteJoin[5], (unsigned long long)g_siteJoin[6], (unsigned long long)g_siteJoin[7],
                     (unsigned long long)g_rTaken, (unsigned long long)g_rConflict);
        {
            // [char108]: how much of the batches ran beside the game thread (the worker's time before
            // it parked, within the hand-over-to-join window), the game thread's time in those windows,
            // the snapshot's walks answered / missed, its links, the walk counts left at joins, the
            // groups wanted, appends refused (a snapshot group changed), natives / snapshot on.
            uint64_t ans = 0, miss = 0, links = 0, resid = 0;
            sotc_worker::snapStats(ans, miss, links, resid);
            std::fprintf(stderr,
                         "[char108] frame %llu: beside the game thread %.3f ms a frame of the worker's %.3f (game thread in the windows %.3f), waited %.3f; "
                         "snapshot answered %llu missed %llu, links %.1f a batch, left counts %llu, groups %d:",
                         (unsigned long long)frame, g_parUs / f / 1000.0, g_workerUs / f / 1000.0, g_gameBesideUs / f / 1000.0, g_waitUs / f / 1000.0,
                         (unsigned long long)ans, (unsigned long long)miss, links / nb, (unsigned long long)resid, g_snapWantedN);
            for (int i = 0; i < g_snapWantedN && i < 6; ++i)
                std::fprintf(stderr, " %08x", g_snapWanted[i]);
            std::fprintf(stderr, "; appends refused %llu; nat108 %d snap108 %d\n", (unsigned long long)g_appendRefused, g_nat108 && g_abNat ? 1 : 0,
                         g_snap108 && g_abSnap ? 1 : 0);
            g_parUs = g_gameBesideUs = g_appendRefused = 0;
        }
        {
            // [char109]: the round's parts: the anime tables run beside (the worker's quiet calls, the game thread's,
            // the globals put back), the open queue (the worker's waits, those an append ended, their time), the
            // gates let go by object (and why not: near, of the batch, no position), the violations, cur109's swaps.
            std::fprintf(stderr,
                         "[char109] frame %llu: anime quiet on the worker %llu, on the game thread %llu (globals put back %llu), characters held for an event %llu, events on the worker %llu; open queue waits %llu (appended %llu, %.3f ms a frame); "
                         "gates let go:",
                         (unsigned long long)frame, (unsigned long long)g_animeWorkerQuiet.exchange(0), (unsigned long long)g_animeGameQuiet, (unsigned long long)g_animeFixes,
                         (unsigned long long)g_animeHeld, (unsigned long long)g_animeLoud.exchange(0),
                         (unsigned long long)g_openWaits, (unsigned long long)g_openServed, g_openWaitUs / f / 1000.0);
            for (int i = 0; i < kGateCount; ++i)
                if (g_gateSkips[i])
                    std::fprintf(stderr, " %08x x%llu", kGate[i], (unsigned long long)g_gateSkips[i]);
            std::fprintf(stderr, " (kept: near %llu, the batch's %llu, no position %llu); violations: visited %llu entered %llu; sub-thread object swaps %llu; objects let go:",
                         (unsigned long long)g_objNear, (unsigned long long)g_objBatch, (unsigned long long)g_objNoPos, (unsigned long long)g_violVisit,
                         (unsigned long long)g_violEnter, (unsigned long long)g_curSwaps);
            int shown = 0;
            for (const auto &[o, c] : g_ungatedObjs)
                if (shown++ < 8)
                    std::fprintf(stderr, " %08x(type %u) x%llu", o, g_mem.base ? g_mem.byte(o + offsetof(GameObject, type)) : 0u, (unsigned long long)c);
            shown = 0;
            std::fprintf(stderr, "; kept near:");
            for (const auto &[o, n] : g_nearObjs)
                if (shown++ < 8)
                    std::fprintf(stderr, " %08x(type %u) x%llu at %.1f", o, g_mem.base ? g_mem.byte(o + offsetof(GameObject, type)) : 0u, (unsigned long long)n.first, n.second);
            g_nearObjs.clear();
            {
                std::vector<std::pair<uint64_t, uint64_t>> v;
                for (const auto &[k, c] : g_accessSites)
                    v.push_back({c, k});
                std::sort(v.rbegin(), v.rend());
                std::fprintf(stderr, "; access joins (accessor/ra)");
                for (size_t i = 0; i < v.size() && i < 8u; ++i)
                    std::fprintf(stderr, " %08x/%08x x%llu", static_cast<uint32_t>(v[i].second >> 32), static_cast<uint32_t>(v[i].second), (unsigned long long)v[i].first);
                g_accessSites.clear();
            }
            std::fprintf(stderr, " | anime109 %d open109 %d obj109 %d (R %.0f)\n", g_anime109 && g_abAnime109 ? 1 : 0, g_open109 && g_abOpen109 ? 1 : 0,
                         g_obj109 && g_abObj109 ? 1 : 0, g_obj109R);
            // [char111]: characters held on the game thread (another object reads them), marks (access joins that held one), held now.
            std::fprintf(stderr, "[char111] frame %llu: few-character frames' characters on the game thread %.2f a frame (min %d); held on the game thread %llu (%.2f a frame), marked %llu, held now %u; hold111 %d; worker a frame: areas brought %.3f ms, characters %.3f ms; game thread a frame: hand-over copies %.3f ms, joins' merges %.3f ms, hand-over path %.3f ms (deltas %.3f, group copies %.3f, kicks %.3f incl. the first deltas, anime predictor %.3f); characters' runs before the join %.3f of %.3f ms a frame, %llu of %llu with under a quarter before it; deepest call 0x%x below the work stack's top; delta111 %d: appends %llu with %.1f chunks each, first characters' chunks %.1f a frame, full copies %llu, refused %llu; spr111 %d: the game changed the scratchpad in %llu batches, the jobs used it in %llu, violations %llu\n", (unsigned long long)frame,
                         g_fewKept / f, g_minChars, (unsigned long long)g_heldKept, g_heldKept / f, (unsigned long long)g_heldMarks, g_held.size(), g_hold111 && g_abHold111 ? 1 : 0,
                         g_bringUs / f / 1000.0, g_runUs / f / 1000.0, g_snapUs / f / 1000.0, g_mergeUs / f / 1000.0, g_kickPathUs / f / 1000.0, g_tDelta / f / 1000.0, g_tSnapG / f / 1000.0, g_tKick / f / 1000.0, g_tAnime / f / 1000.0, g_ovBefore / f / 1000.0, g_ovRun / f / 1000.0, (unsigned long long)g_ovGainless, (unsigned long long)g_ovItems, g_depthMax, g_delta111 && g_abDelta111 ? 1 : 0,
                         (unsigned long long)g_deltaItems, g_deltaItems ? static_cast<double>(g_deltaChunks) / g_deltaItems : 0.0, g_deltaSync / f, (unsigned long long)g_deltaFull,
                         (unsigned long long)g_deltaRefused, g_spr111, (unsigned long long)g_sprChanged, (unsigned long long)g_sprTouched, (unsigned long long)g_sprViolations);
            g_deltaItems = g_deltaChunks = g_deltaSync = g_deltaFull = g_deltaRefused = 0;
            g_sprChanged = g_sprTouched = 0;
            g_ovBefore = g_ovRun = g_ovItems = g_ovGainless = 0;
            g_depthMax = 0;
            g_heldKept = g_heldMarks = g_fewKept = 0;
            {
                // [char114]: the open queue's wake (an append's notify to the worker running) and the hand-overs'
                // (sotc_worker's start) latency histograms (µs: <25 / <50 / <100 / <200 / more).
                uint64_t sh[5] = {}, shN = 0, shUs = 0;
                sotc_worker::startLatHist(sh, shN, shUs);
                std::fprintf(stderr,
                             "[char114] frame %llu: open-queue wakes %llu, %.3f ms mean [%llu %llu %llu %llu %llu] | hand-over starts %llu, %.3f ms mean [%llu %llu %llu %llu %llu]\n",
                             (unsigned long long)frame, (unsigned long long)g_wakeN, g_wakeN ? g_wakeUs / 1000.0 / g_wakeN : 0.0, (unsigned long long)g_wakeHist[0], (unsigned long long)g_wakeHist[1],
                             (unsigned long long)g_wakeHist[2], (unsigned long long)g_wakeHist[3], (unsigned long long)g_wakeHist[4], (unsigned long long)shN,
                             shN ? shUs / 1000.0 / shN : 0.0, (unsigned long long)sh[0], (unsigned long long)sh[1], (unsigned long long)sh[2], (unsigned long long)sh[3],
                             (unsigned long long)sh[4]);
                std::fprintf(stderr, "[char114] frame %llu: net114 %d (window %d frames, pause below -%d us a frame): windows %llu, below %llu, mean %.3f ms a frame (last %.3f); paused %llu frames, characters kept %.2f a frame; paused now %d (next pause %llu frames)\n",
                             (unsigned long long)frame, g_net114 && g_abNet114 ? 1 : 0, g_netWin, g_netUs, (unsigned long long)g_netWins, (unsigned long long)g_netWinsLow,
                             g_netWins ? g_netSum / g_netWins / 1000.0 : 0.0, g_netLast / 1000.0, (unsigned long long)g_netPausedFrames, g_netKept / f,
                             sotc_decomp::g_gameFrame < g_netPauseUntil ? 1 : 0, (unsigned long long)g_netPauseLen);
                g_netWins = g_netWinsLow = g_netPausedFrames = g_netKept = 0;
                g_netSum = 0.0;
                g_wakeN = g_wakeUs = 0;
                for (uint64_t &x : g_wakeHist)
                    x = 0;
            }
            g_bringUs = g_runUs = g_snapUs = g_mergeUs = g_kickPathUs = g_tDelta = g_tSnapG = g_tKick = g_tAnime = 0;
            g_animeHeld = 0;
            g_animeGameQuiet = g_animeFixes = g_openWaits = g_openServed = g_openWaitUs = g_objNear = g_objBatch = g_objNoPos = g_curSwaps = 0;
            for (uint64_t &x : g_gateSkips)
                x = 0;
            g_ungatedObjs.clear();
        }
        if (g_gatesOn)
        {
            std::fprintf(stderr, "[char104g] the game thread's joins by gate:");
            for (int i = 0; i < kGateCount; ++i)
                if (g_gateJoins[i])
                    std::fprintf(stderr, " %08x x%llu (%.3f ms a frame)", kGate[i], (unsigned long long)g_gateJoins[i], g_gateWaitUs[i] / 600.0 / 1000.0);
            std::vector<std::pair<uint64_t, uint64_t>> sites;
            for (const auto &[k, c] : g_gateSites)
                sites.push_back({c, k});
            std::sort(sites.rbegin(), sites.rend());
            std::fprintf(stderr, " | flush / parent gates %llu: a0 of the batch %llu, other %llu", (unsigned long long)g_argGates, (unsigned long long)g_argBatch, (unsigned long long)g_argOther);
            g_argGates = g_argBatch = g_argOther = 0;
            std::fprintf(stderr, " | by site (gate/ra)");
            for (size_t i = 0; i < sites.size() && i < 16u; ++i)
                std::fprintf(stderr, " %08x/%08x x%llu", static_cast<uint32_t>(sites[i].second >> 32), static_cast<uint32_t>(sites[i].second), (unsigned long long)sites[i].first);
            g_gateSites.clear();
            std::fprintf(stderr, "\n");
            for (uint64_t &x : g_gateWaitUs)
                x = 0;
            for (uint64_t &x : g_gateJoins)
                x = 0;
        }
        g_jobs = g_batches = g_batchUs = g_workerUs = g_waitUs = g_rConflict = g_rTaken = g_parkedBatches = 0;
        for (uint64_t &x : g_siteJoin)
            x = 0;
    }
}
