// Round 91: recompiled guest code on a worker thread.
//
// What it is. One host thread (threads::kGuest: cores 1-2 on the Vita) that
// runs a job handed over by the game thread: host code (a native) that calls
// guest code, recompiled or native, as any native does (sotc_decomp::callGuest).
// The game thread goes on meanwhile and joins it before it needs the job's
// results. What the worker has of its own:
//  - a guest context (R5900Context): a copy of the game thread's at the
//    hand-over (gp, the VU0 state, fcr31...), sp on its own guest stack; VU0's
//    R register (iosGetRandom) is its own from the first job on, so its
//    random numbers are a stream of their own;
//  - a guest stack: 32 KB of the EE kernel area (reserveAsyncCallbackStack,
//    where the runtime's handler stacks live; the game never touches it);
//  - a scratchpad (16 KB) and VU0 data memory (the matrix stack: vi15 and
//    vf1-vf4 are context registers, the stack itself VU0 data), the latter
//    copied from the game thread's at each hand-over;
//  - a runtime shell (ps2_runtime.h, ps2_worker): what generated code reads
//    inline from its PS2Runtime (the EE clock, the host stack floor, the jump
//    serial) is the worker's own, so it never meets the EE scheduler, and
//    every call and jump it makes comes here (hookCall / hookJump).
//
// What it may run beside the game thread. The rule is ownership, checked at
// every call the worker makes (admit): the job's own rule (kickAs's admit,
// decomp_char104.cpp's admitGeo) says which functions run beside the game
// thread. The game thread, for its part, joins before it enters what the job
// may also touch (its gates), so that data is the worker's while the job runs.
// Anything else (the heap, the isys groups and objects, the letters, a kernel
// call) the worker may not run beside the game thread: it waits there
// (park) until the game thread joins; from then on the game thread waits for
// the job's end, so the worker runs the rest alone, as the game thread would.
// In that exclusive part the kernel calls the code makes are answered here
// (the semaphores as uncontended: nobody else runs; GetThreadId the game
// thread's EE thread; the cache flushes nothing); any other kernel call, a
// syscall instruction or a VU0 microprogram on the worker is a fault (logged,
// abort): the job's code does not make them. A host job (kickHost) makes no
// guest call at all.
//
// The game thread also joins at the heap's garbage moves, the module loader
// (RelocateElfInfoHeader, DecodeSection, isysMoveModuleObj), the next
// hand-over and the frame's end; the job's user joins where it needs the
// results (the display walk after its group pass: decomp_walk.cpp).
//
// Not as the PS2: the job's guest calls charge no EE cycles to the game's
// clock; its random numbers are its own stream.
#include "sotc_worker.h"
#include "runtime/ps2_diag.h"
#include "sotc_decomp.h"
#include "isys_core.h"

#include "ps2_runtime.h"
#include "runtime/sc1_gate.h"
#include "ps2_runtime_macros.h"
#include "runtime/ee_scheduler.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_memory.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <new>
#include <thread>
#include <unordered_map>
#include <vector>

#if defined(__vita__)
extern "C" unsigned int _pthread_stack_default_user; // ps2_vita_runtime.cpp
#endif

namespace sotc_worker
{
    uintptr_t g_stackLo = 0, g_stackSize = 0;
    namespace
    {
        // The kernel calls answered in the exclusive part.
        constexpr uint32_t kSignalSema = 0x00107000u, kISignalSema = 0x00107010u, kWaitSema = 0x00107020u, kPollSema = 0x00107030u,
                           kIPollSema = 0x00107040u, kGetThreadId = 0x00106ED0u, kFlushCache = 0x00107260u, kIFlushCache = 0x00107290u,
                           kSyncDCache = 0x001318C0u, kISyncDCache = 0x00131940u;
        // libkernel's and the loader's code: anything else here is a fault on the worker.
        constexpr uint32_t kKernelBegin = 0x00100000u, kKernelEnd = 0x00120000u;

        constexpr uint32_t kGuestStack = 0x8000u;
        // The calls kept for the job's end (deferCall), the worker's.
        struct Kept
        {
            uint32_t target, then, a[4], ra;
        };
        std::vector<Kept> g_kept;
        uint64_t g_keptCalls = 0;
        // A dead emitter's end callback from SequenceKickParticle: isysDeleteObj
        // of the small object that tracks the effect for its owner (nobody
        // reads its result): kept for the job's end.
        constexpr uint32_t kKickParticleEnd = 0x011697E8u;
        constexpr size_t kHostStack = 1024u * 1024u, kHostStackSlack = 128u * 1024u;

        struct alignas(64) Own
        {
            R5900Context ctx;
            alignas(64) uint8_t scratchpad[PS2_SCRATCHPAD_SIZE];
            alignas(64) uint8_t vu0Data[PS2_VU0_DATA_SIZE];
        };
        Own *g_own = nullptr;
        PS2Runtime *g_shell = nullptr, *g_runtime = nullptr;
        uint8_t *g_rdram = nullptr;
        uint32_t g_stackTop = 0;
        bool g_started = false, g_failed = false, g_rSeeded = false;
        uintptr_t g_hostFloor = 0;

        // The hand-over (g_mutex): kRunning from kick to the job's end (with
        // the calls after it), kDone until the join.
        enum Phase
        {
            kIdle,
            kRunning,
            kDone
        };
        std::mutex g_mutex;
        std::condition_variable g_cvWork, g_cvPark, g_cvDone;
        Phase g_phase = kIdle;
        bool g_exclusive = false; // the game thread waits for the job's end: the worker runs anything
        bool g_parked = false;
        Job g_job = nullptr;
        void *g_arg = nullptr;
        std::atomic<bool> g_busy{false}; // the game thread's view: kicked, not joined
        int g_eeThread = 0;
        thread_local bool t_onWorker = false, t_exclusive = false;

        // Statistics (the game thread's, but g_parkAt / g_parkUs / g_jobUs: the worker's, read at the join).
        uint64_t g_latHist[5] = {}, g_latN = 0, g_latUs = 0; // round 114 (startLatHist)
        uint64_t g_startLatUs = 0, g_jobs = 0, g_refused = 0, g_parks = 0, g_joinWaits = 0, g_joinWaitUs = 0, g_jobUsSum = 0, g_parkUsSum = 0;
        uint64_t g_siteJoins[kSiteCount] = {}, g_siteWaitUs[kSiteCount] = {};
        uint64_t g_kickUs = 0, g_jobStartUs = 0, g_parkStartUs = 0, g_jobUs = 0, g_parkAtUs = 0;
        bool g_jobParked = false;
        std::unordered_map<uint32_t, uint64_t> g_parkCauses;
        uint32_t g_parkTarget = 0, g_parkRa = 0;
        std::unordered_map<uint64_t, uint64_t> g_parkSites; // round 108: (target << 32 | ra) of each park
        uint64_t g_frames = 0;
        const char *const kSiteNames[kSiteCount] = {"walk", "module", "move", "frame", "kick", "char", "access", "chan", "pf7"};
        // Round 104: the job's own admit rule, its set-up and its after-join call.
        Admit g_admitFn = nullptr;
        void (*g_joinedFn)(void *) = nullptr;
        void *g_joinedArg = nullptr;
        // Round 109: the join hook (game thread), the resume hook (worker), the call spy (worker).
        void (*g_joinHook)() = nullptr;
        void (*g_resumeHook)() = nullptr;
        uint32_t g_spy[3] = {0u, 0u, 0u};
        void (*g_spyFn)(uint32_t, const R5900Context *) = nullptr;
        // Round 109: the heap's functions called in the exclusive part (target << 32 | ra), the worker's.
        std::unordered_map<uint64_t, uint64_t> g_exclHeap;
        bool g_nextRecomp = false; // the next kickAs's job runs the recompiled code beside the game thread
        uint64_t g_kickSerial = 0; // round 111: kickAs's count (monotonic)
        uint32_t g_spLo = 0, g_spHi = 0, g_spMin = ~0u; // round 111: the least sp the worker's calls had within (lo, hi]

        inline uint64_t nowUs() { return native_renderer::nowUs(); }

        [[noreturn]] void fault(const char *what, uint32_t at, const R5900Context *ctx)
        {
            std::fprintf(stderr, "[worker91] FAULT: %s at %08x (pc %08x ra %08x sp %08x, exclusive %d)\n", what, at, ctx ? ctx->pc : 0u,
                         ctx ? GPR_U32(ctx, 31) : 0u, ctx ? GPR_U32(ctx, 29) : 0u, t_exclusive ? 1 : 0);
            std::fflush(stderr);
            std::abort();
        }

        // (a guest job's rule is always set: kickAs's admit; a host job, kickHost's, makes no guest call)
        inline bool safe(uint32_t at) { return g_admitFn && g_admitFn(at); }

        // The worker reached code it may not run beside the game thread: it
        // waits for the join, then runs the rest alone.
        void park(uint32_t target, uint32_t ra = 0u)
        {
            std::unique_lock<std::mutex> lock(g_mutex);
            if (!g_exclusive)
            {
                g_parked = true;
                g_parkTarget = target;
                g_parkRa = ra;
                g_parkStartUs = nowUs();
                g_jobParked = true;
                g_cvPark.wait(lock, [] { return g_exclusive; });
                g_parked = false;
            }
            t_exclusive = true;
            if (g_resumeHook)
            {
                lock.unlock();
                g_resumeHook();
            }
        }
        bool (*g_admitCtx)(uint32_t, const R5900Context *) = nullptr; // round 109
        __attribute__((always_inline)) inline void admit(uint32_t target, const R5900Context *ctx)
        {
            if (!t_exclusive && !safe(target) && !(g_admitCtx && g_admitCtx(target, ctx)))
                park(target, GPR_U32(ctx, 31));
        }

        // A kernel call in the exclusive part: true when answered here.
        bool kernel(uint32_t target, R5900Context *ctx)
        {
            if (target < kKernelBegin || (target >= kKernelEnd && target != kSyncDCache && target != kISyncDCache))
                return false;
            switch (target)
            {
            case kWaitSema:
            case kSignalSema:
            case kISignalSema:
            case kPollSema:
            case kIPollSema:
                // Uncontended: nobody else runs while the game thread waits
                // for this job; a Wait / Signal pair leaves the count as it was.
                SET_GPR_S32(ctx, 2, GPR_S32(ctx, 4));
                return true;
            case kGetThreadId:
                SET_GPR_S32(ctx, 2, g_eeThread);
                return true;
            case kFlushCache:
            case kIFlushCache:
            case kSyncDCache:
            case kISyncDCache:
                return true;
            default:
                fault("kernel call", target, ctx);
            }
        }

        // The isys kernel's natives (decomp_isys.cpp, isys_objects.cpp: the
        // object locks, the groups' links) call the EE kernel straight
        // (ps2_syscalls::GetThreadId / PollSema, the scheduler): on the worker
        // their recompiled code runs instead, whose kernel calls come here.
        constexpr uint32_t kIsysBegin = 0x001BF000u, kIsysEnd = 0x001C9000u, kTexTransRequest = 0x010AAD48u;
        // The heap's and the partitions' malloc functions (the exclusive part's heap calls, counted for the [worker91] line).
        constexpr uint32_t kHeapBegin = 0x001AFF00u, kHeapEnd = 0x001B0600u, kPartitionBegin = 0x01082D80u, kPartitionEnd = 0x01082E80u;
        bool g_recompOnly = false; // round 104: beside the game thread, the recompiled code instead of the natives (no host state shared)
        // Round 108 (SOTC_NAT108): the natives that may run beside the game
        // thread all the same. Each was read for host state: none but
        // statistics and env switches, or one per lane (sotc_decomp::lane: the
        // collision natives' epochs and kept matrices / chains, decomp_hot47j's
        // and decomp_collision's memos and capture lane 0's only); their guest
        // calls go through hookCall (admit, park) as the recompiled code's do.
        // Sorted (binary search).
        constexpr uint32_t kNat108[] = {
            0x00125040u, // fptodp
            0x001253A0u, // dpmul
            0x001BA4D0u, // GetDifferencialQuaternionWithNoRegularize (round 111)
            0x001BBDA8u, // SetQuaternionByAxisRotateVWithNoRegularize (round 111)
            0x001BC2D0u, // CopyMultiQuaternion
            0x001BC308u, // GetQuaternionByAxisDirZY (round 111)
            0x001BC4B0u, // GetQuaternionByAxisDirZYExact
            0x001BDDB0u, // iosGetSinCosf
            0x001BE388u, // iosGetACosfExact (round 111)
            0x001BE458u, // iosGetATan2fExact (round 111)
            0x001BE898u, // iosAbsVector
            0x001BE8F0u, // iosGetArbitraryUpVectorElement
            0x001DD538u, // atanf (round 111)
            0x001DF480u, // __ieee754_sqrtf (round 111)
            0x010AC4A0u, // manager_sub_010AC4A0 (nodeQuatPos)
            0x010AC6C8u, // manager_sub_010AC6C8 (curveEval, round 111)
            0x010AD1B0u, // GetMotionFloatFrameNoCaribration
            0x010ADE08u, // manager_sub_010ADE08 (keyVec3)
            0x010AE128u, // manager_sub_010AE128 (optionNodeSample)
            0x010AEAF8u, // manager_sub_010AEAF8 (posKeyLerp)
            0x010B1D60u, // GetMotionMatrix
            0x010B3E98u, // GetMotionIntFrame
            0x010B4FD8u, // GetMotionFloatFrame
            0x010B6E80u, // GetMotionNodeBasePos
            0x010B6F60u, // GetMotionNodeBaseQuaternion
            0x010B81F8u, // manager_sub_010B81F8 (motionKeys, round 111)
            0x010BA7A8u, // GetAnimationClass
            0x010BB258u, // CalcNodeInterp
            0x010BBA60u, // CalcNodeQuaternionWithIK
            0x010BC2F8u, // manager_sub_010BC2F8 (rootNodes)
            0x010BC4F0u, // manager_sub_010BC4F0 (optionNodes)
            0x010BC718u, // manager_sub_010BC718 (childNodes)
            0x010BD3F8u, // GetCharacterClassOptionNodeGeo
            0x010BF8F0u, // ExecCharaGeometry
            0x010C0A70u, // GetCharacterClass
            0x010C1A98u, // regularizeMatAry
            0x010C4220u, // manager_sub_010C4220 (rootBlend)
            0x010C4CA8u, // AddCharacterClassSubGeometries
            0x010C6238u, // manager_sub_010C6238 (gaze)
            0x010CBD48u, // CheckControlDef
            0x010D9FC0u, // GetCharaRootDynamics
            0x010DAE30u, // GetCharaRootDynamicsAfter
            0x010DC808u, // charrootdyn_slideExceptionJudgeCB
            0x010E1068u, // manager_sub_010E1068 (aimIk)
            0x010ED688u, // GetGeoDispClass
            0x010F1A20u, // GetLayoutClass
            0x010F1D60u, // FlushCollisionWork
            0x010F26D0u, // UpdateLayoutClassGeometry
            0x01100BD8u, // GetSkeletonFocusNode
            0x0110CB28u, // GetScriptCharacterClass
            0x01114C70u, // manager_sub_01114C70 (coll_plane::verticesEntry)
            0x01117EA0u, // manager_sub_01117EA0 (waterProbe)
            0x01118B88u, // manager_sub_01118B88 (movedPoint)
            0x01119248u, // getLayoutClassCollisionIndepSurfBoundary
            0x011193C8u, // GetCollisionDBSurfBoundary
            0x0111B9F0u, // ClipCollisionDB
            0x01124410u, // FlushCollisionWorkByWorkStruct
            0x011257A0u, // GetCollisionDBPlane
            0x01125B30u, // GetCollisionDBAttributeAdr
            0x011292B0u, // manager_sub_011292B0 (the finder's filter entry)
            0x0112BE58u, // manager_sub_0112BE58 (the collision leaf)
            0x0112C498u, // manager_sub_0112C498 (the node's low side)
            0x0112C610u, // manager_sub_0112C610 (the node's high side)
            0x01131C80u, // manager_sub_01131C80 (the node visitor)
            0x01133548u, // GetArbitraryDirectionInverseMatrix
            0x011370E8u, // manager_sub_011370E8 (clothStep)
            0x01137640u, // manager_sub_01137640 (cloth velocity)
            0x01137858u, // manager_sub_01137858 (cloth constrain)
            0x011399E0u, // getClothDynamics
            0x01145F78u, // manager_sub_01145F78 (windZones, round 111)
            0x01146A50u, // GetWindVector
            0x01147798u, // FlushModifiedManager
            0x011478B8u, // EntryModifiedManager
            0x0116A0D4u, // manager_sub_0116A0D4 (segmentTriangle)
            0x01365450u, // StageManagerCheckAreaExist
            0x01372068u, // gamecore_sub_01372068 (footIk)
            0x01374498u, // nico_IK_legCalcAndSetUpper
            0x0137D790u, // _setNodeHPBIllegal
        };
        bool g_nat108 = false, g_nextNat108 = false;
        inline bool nat108(uint32_t target)
        {
            const uint32_t *e = std::end(kNat108);
            const uint32_t *it = std::lower_bound(std::begin(kNat108), e, target);
            return it != e && *it == target;
        }
        // ---- Round 108 (SOTC_SNAP108): isys group walks from a snapshot ----------
        // isysGroupForFirst (a0 the group; v0 the first link whose +0xc byte is 0
        // and whose object's +0xa bit 0 is clear, its object's walk count +9 up
        // by one; under the isys lock), isysGroupForNext (a0 a link; v0 the next
        // such link, the walk count moved from the old object to the new one;
        // the old one's stays when there is none), isysGroupForExit (a0 an
        // object: its walk count down by one, v0 the old count + 0xff). The
        // snapshot holds each wanted group's links as these would find them at
        // the hand-over (the job's own order is the original's: it comes
        // before anything the game thread does later); the worker answers from
        // it without the lock (taken and given back, nothing else) and without
        // the walk counts (up and down again over a whole walk: a walk that
        // stops early ends with ForExit, as in the original).
        constexpr uint32_t kForFirst = 0x001C7110u, kForNext = 0x001C76D0u, kForExit = 0x001C77B8u, kLinkBase = 0x0021B900u;
        struct SnapGroup
        {
            uint32_t group, begin, end; // [begin, end) in g_snapLinks
        };
        std::vector<SnapGroup> g_snapGroups;
        std::vector<uint32_t> g_snapLinks;
        std::vector<uint32_t> g_snapObjs;                     // each link's object
        std::vector<uint8_t> g_snapCounts;                    // its walk count at the snapshot
        std::vector<uint32_t> g_snapHits;                     // answers per group (the game thread reads them after the join)
        std::vector<uint32_t> g_snapMiss;                    // the worker's: groups walked that are not in it
        uint64_t g_snapAnswered = 0, g_snapMissed = 0, g_snapLinkCount = 0, g_snapResidual = 0;
        bool g_snapOn = false, g_snapNext = false; // the job's / the next kickAs's
        // The isys records the snapshot reads and the join writes (isys_core.h's Group / Link / Object at their guest
        // addresses: a group's first link index, a link's object, removing byte and next index in the group, an object's
        // flags: byte +9 the walk count, bit 16 the delete request).
        using isys_core::Group;
        using isys_core::Link;
        using isys_core::Object;
        static_assert(offsetof(Link, object) == 0x0 && offsetof(Link, removing) == 0xC && offsetof(Link, groupNext) == 0xE &&
                          offsetof(Object, flags) == 0x8 && offsetof(Group, first) == 0x0,
                      "the isys records the snapshot reads");
        constexpr uint32_t kRequestBit = 1u << 16; // (the half at +0xa's bit 0)
        struct IsysView
        {
            const uint8_t *base;
            template <class T>
            T &at(uint32_t a) const { return *reinterpret_cast<T *>(const_cast<uint8_t *>(base) + a); }
            const Group &group(uint32_t a) const { return at<const Group>(a); }
            const Link &link(uint32_t a) const { return at<const Link>(a); }
            Object &object(uint32_t a) const { return at<Object>(a); }
        };
        inline uint8_t &walkCount(Object &o) { return reinterpret_cast<uint8_t *>(&o.flags)[isys_core::kWalkCount - offsetof(Object, flags)]; }
        // The group's links as the walk functions would give them now (false: a broken list).
        bool liveLinks(const IsysView v, uint32_t group, std::vector<uint32_t> &out)
        {
            if (group == 0u || group >= PS2_RAM_SIZE - 4u)
                return false;
            uint32_t steps = 0;
            for (uint32_t link = isys_core::linkAt(v.group(group).first); link != 0u; link = isys_core::linkAt(v.link(link).groupNext))
            {
                if (link >= PS2_RAM_SIZE - 0x18u || ++steps > 0x4000u)
                    return false;
                const Link &l = v.link(link);
                if (l.removing != 0u)
                    continue;
                if (l.object == 0u || l.object >= PS2_RAM_SIZE - 0x10u)
                    return false;
                if ((v.object(l.object).flags & kRequestBit) != 0u)
                    continue;
                out.push_back(link);
            }
            return true;
        }
        // The walk counts the job's snapshot walks hold (object -> count): each
        // ForFirst / ForNext answered here raises its object's, each ForNext /
        // ForExit lowers it, as the original's +9 bytes; only an object (and a
        // link) of such a walk is answered here, so a walk of another group,
        // made by the recompiled code, keeps its own counts. What is left at
        // the job's end (a walk left open) goes into the +9 bytes at the join.
        std::vector<std::pair<uint32_t, int>> g_snapVirt; // (a few: the walks open at once)
        inline int *virtOf(uint32_t object, bool make)
        {
            for (auto &e : g_snapVirt)
                if (e.first == object)
                    return &e.second;
            if (!make)
                return nullptr;
            g_snapVirt.push_back({object, 0});
            return &g_snapVirt.back().second;
        }
        // On the worker (beside the game thread or not, the job's walk as one): true when answered (v0 set, pc at returnPc).
        bool snapAnswer(R5900Context *ctx, uint32_t target, uint32_t returnPc)
        {
            const uint32_t a0 = GPR_U32(ctx, 4);
            if (target == kForFirst)
            {
                for (size_t k = 0; k < g_snapGroups.size(); ++k)
                    if (const SnapGroup &gr = g_snapGroups[k]; gr.group == a0)
                    {
                        const uint32_t first = gr.begin < gr.end ? g_snapLinks[gr.begin] : 0u;
                        if (first != 0u)
                            ++*virtOf(g_snapObjs[gr.begin], true);
                        ++g_snapHits[k];
                        SET_GPR_U64(ctx, 2, first);
                        ctx->pc = returnPc;
                        ++g_snapAnswered;
                        return true;
                    }
                if (!t_exclusive)
                {
                    if (g_snapMiss.size() < 16u && std::find(g_snapMiss.begin(), g_snapMiss.end(), a0) == g_snapMiss.end())
                        g_snapMiss.push_back(a0);
                    ++g_snapMissed;
                }
                return false;
            }
            if (target == kForNext)
            {
                const auto it = std::find(g_snapLinks.begin(), g_snapLinks.end(), a0);
                if (it == g_snapLinks.end())
                    return false;
                const uint32_t i = static_cast<uint32_t>(it - g_snapLinks.begin());
                int *v = virtOf(g_snapObjs[i], false);
                if (!v || *v <= 0)
                    return false; // (not a walk of ours)
                uint32_t next = 0u;
                for (const SnapGroup &gr : g_snapGroups)
                    if (i >= gr.begin && i < gr.end)
                    {
                        next = i + 1u < gr.end ? g_snapLinks[i + 1u] : 0u;
                        break;
                    }
                if (next != 0u)
                {
                    --*v;
                    ++*virtOf(g_snapObjs[i + 1u], true);
                }
                SET_GPR_U64(ctx, 2, next);
                ctx->pc = returnPc;
                ++g_snapAnswered;
                return true;
            }
            // kForExit
            int *v = virtOf(a0, false);
            if (!v || *v <= 0)
                return false;
            const auto c = std::find(g_snapObjs.begin(), g_snapObjs.end(), a0);
            const uint32_t before = (c == g_snapObjs.end() ? 0u : g_snapCounts[c - g_snapObjs.begin()]) + static_cast<uint32_t>(*v);
            --*v;
            SET_GPR_U64(ctx, 2, static_cast<uint64_t>(before & 0xFFu) + 0xFFu); // lbu + 0xff
            ctx->pc = returnPc;
            ++g_snapAnswered;
            return true;
        }

        inline PS2Runtime::RecompiledFunction ownFunction(PS2Runtime *shell, uint32_t target)
        {
            PS2Runtime::RecompiledFunction fn = shell->guestFunctionAt(target);
            if (g_recompOnly && !t_exclusive && !(g_nat108 && nat108(target)))
                if (const PS2Runtime::RecompiledFunction r = sotc_decomp::recompiled(target))
                    return r;
            if ((target >= kIsysBegin && target < kIsysEnd) || target == kTexTransRequest)
                if (const PS2Runtime::RecompiledFunction r = sotc_decomp::recompiled(target))
                    fn = r;
            return fn;
        }

        inline void hostStackCheck(uint32_t target, const R5900Context *ctx)
        {
            if (__builtin_expect(reinterpret_cast<uintptr_t>(__builtin_frame_address(0)) < g_hostFloor, 0))
                fault("host stack", target, ctx);
        }

        // Runs on from ctx->pc until the code is back at ra with sp (a callee
        // that left by a jump, a continuation at a label).
        void runOn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *shell, uint32_t ra, uint32_t sp)
        {
            while (!(ctx->pc == ra && GPR_U32(ctx, 29) == sp))
            {
                const uint32_t pc = ctx->pc;
                admit(pc, ctx);
                if (kernel(pc, ctx)) // (t_exclusive here: the kernel is never safe)
                {
                    ctx->pc = GPR_U32(ctx, 31);
                    continue;
                }
                const PS2Runtime::RecompiledFunction fn = g_recompOnly ? ownFunction(shell, pc) : shell->guestFunctionAt(pc);
                if (!fn)
                    fault("no function", pc, ctx);
                fn(rdram, ctx, shell);
            }
        }

        bool hookCall(PS2Runtime *shell, uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t returnPc)
        {
            if (target == kKickParticleEnd && !t_exclusive &&
                deferCall(target, 0u, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 7), returnPc))
            {
                ctx->pc = returnPc;
                return true;
            }
            if (__builtin_expect(target == g_spy[0] || target == g_spy[1] || target == g_spy[2], 0) && g_spyFn)
                g_spyFn(target, ctx);
            if (t_exclusive && ((target >= kHeapBegin && target < kHeapEnd) || (target >= kPartitionBegin && target < kPartitionEnd)))
                ++g_exclHeap[(static_cast<uint64_t>(target) << 32) | returnPc];
            if (g_snapOn && (target == kForFirst || target == kForNext || target == kForExit) && snapAnswer(ctx, target, returnPc))
                return true;
            admit(target, ctx);
            ctx->pc = target;
            if (kernel(target, ctx))
            {
                ctx->pc = returnPc;
                return true;
            }
            const PS2Runtime::RecompiledFunction fn = ownFunction(shell, target);
            if (!fn)
                fault("no function", target, ctx);
            hostStackCheck(target, ctx);
            const uint32_t sp = GPR_U32(ctx, 29), serial = shell->m_guestJumpSerial;
            if (sp > g_spLo && sp <= g_spHi && sp < g_spMin)
                g_spMin = sp;
            fn(rdram, ctx, shell);
            // A callee that came back with its own entry and no jump inside returned (finishGuestCall's rule).
            if (ctx->pc == target && serial == shell->m_guestJumpSerial)
                ctx->pc = returnPc;
            runOn(rdram, ctx, shell, returnPc, sp);
            return true;
        }

        void hookJump(PS2Runtime *shell, uint8_t *rdram, R5900Context *ctx, PS2Runtime::RecompiledFunction fn, uint32_t target)
        {
            ctx->pc = target;
            ++shell->m_guestJumpSerial;
            if (__builtin_expect(target == g_spy[0] || target == g_spy[1] || target == g_spy[2], 0) && g_spyFn)
                g_spyFn(target, ctx);
            if (g_snapOn && (target == kForFirst || target == kForNext || target == kForExit) && snapAnswer(ctx, target, GPR_U32(ctx, 31)))
                return;
            admit(target, ctx);
            if (kernel(target, ctx))
            {
                ctx->pc = GPR_U32(ctx, 31);
                return;
            }
            if (!fn || (target >= kIsysBegin && target < kIsysEnd) || target == kTexTransRequest || g_recompOnly)
                fn = ownFunction(shell, target);
            if (!fn)
                fault("no function", target, ctx);
            hostStackCheck(target, ctx);
            fn(rdram, ctx, shell);
        }

        void hookFault(PS2Runtime *, uint8_t *, R5900Context *ctx, const char *what)
        {
            if (std::strcmp(what, "break") == 0)
            {
                static uint64_t breaks = 0;
                if (++breaks <= 4u)
                    std::fprintf(stderr, "[worker91] break at %08x (ignored)\n", ctx->pc);
                return;
            }
            fault(what, ctx->pc, ctx);
        }

        void loop()
        {
            t_onWorker = true;
            {
                char probe = 0;
                g_hostFloor = reinterpret_cast<uintptr_t>(&probe) - (kHostStack - kHostStackSlack);
                // (round NB3: the whole stack, generously: from below the floor to above this frame)
                g_stackLo = reinterpret_cast<uintptr_t>(&probe) - kHostStack;
                g_stackSize = kHostStack + 4096u;
                sc1rt::g_gate.stackLo = g_stackLo; // round SC1: written here only, before the first job (0 / 0: no worker yet)
                sc1rt::g_gate.stackSize = g_stackSize;
            }
            native_renderer::threads::place(native_renderer::threads::kGuest);
            ps2SetEeFloatingPointMode(); // the game thread's rounding (toward zero) and flush-to-zero
            for (;;)
            {
                Job job;
                void *arg;
                {
                    std::unique_lock<std::mutex> lock(g_mutex);
                    g_cvWork.wait(lock, [] { return g_phase == kRunning && g_job != nullptr; });
                    job = g_job;
                    arg = g_arg;
                    g_job = nullptr;
                }
                t_exclusive = false;
                g_jobStartUs = nowUs();
                g_shell->m_eeClock.reset();
                g_shell->m_eeClock.setGate(~0ull);
                R5900Context *const ctx = &g_own->ctx;
                job(g_rdram, ctx, g_shell, arg);
                // The kept calls, once the game thread has joined.
                if (!g_kept.empty())
                {
                    park(kKickParticleEnd);
                    for (const Kept &k : g_kept)
                    {
                        for (int i = 0; i < 4; ++i)
                            SET_GPR_S32(ctx, 4 + i, static_cast<int32_t>(k.a[i]));
                        sotc_decomp::callGuest(g_rdram, ctx, g_shell, k.target, k.ra, g_stackTop - 0x100u);
                        if (k.then != 0u && GPR_U32(ctx, 2) != 0u)
                        {
                            SET_GPR_S32(ctx, 4, static_cast<int32_t>(k.a[0]));
                            sotc_decomp::callGuest(g_rdram, ctx, g_shell, k.then, k.ra, g_stackTop - 0x100u);
                        }
                    }
                    g_keptCalls += g_kept.size();
                    g_kept.clear();
                }
                std::unique_lock<std::mutex> lock(g_mutex);
                g_jobUs = nowUs() - g_jobStartUs;
                g_parkAtUs = g_jobParked ? g_parkStartUs - g_jobStartUs : 0u;
                g_phase = kDone;
                g_cvDone.notify_all();
            }
        }

        bool start(uint8_t *rdram, PS2Runtime *runtime)
        {
            if (g_started)
                return !g_failed;
            g_started = true;
            g_stackTop = runtime->reserveAsyncCallbackStack(kGuestStack, 16u);
            if (g_stackTop == 0u)
            {
                std::fprintf(stderr, "[worker91] no guest stack: the worker is off\n");
                g_failed = true;
                return false;
            }
            g_own = new Own;
            std::memset(g_own->scratchpad, 0, sizeof(g_own->scratchpad));
            // The shell: zeroed storage; only what generated code reads inline is set.
            void *bytes = ::operator new(sizeof(PS2Runtime), std::align_val_t{64});
            std::memset(bytes, 0, sizeof(PS2Runtime));
            g_shell = static_cast<PS2Runtime *>(bytes);
            g_shell->m_eeClock.setGate(~0ull);
            g_shell->m_hostStackFloor = ~uintptr_t(0); // every call and jump to the hooks
            // Round A13: the NOCHK floor at the top of the address space (PS2Runtime's own default; the zeroed storage left it 0,
            // where every `sp >= m_noCheckFloor` test passes), so no typed adapter (A*_GO), N4 fast form or NOCHK direct call
            // runs on the shell: the plain recompiled forms only, as the A6-A12 notes always assumed.
            g_shell->m_noCheckFloor = UINTPTR_MAX;
            g_shell->m_directDispatch = true;
            g_shell->memory().bindWorkerShell(rdram, g_own->scratchpad, g_own->vu0Data);
            g_runtime = runtime;
            g_rdram = rdram;
            ps2_worker::g_hooks.call = hookCall;
            ps2_worker::g_hooks.jump = hookJump;
            ps2_worker::g_hooks.fault = hookFault;
            ps2_worker::g_real = runtime;
            ps2_worker::g_shell = g_shell;
#if defined(__vita__)
            const unsigned int stackDefault = _pthread_stack_default_user;
            _pthread_stack_default_user = kHostStack;
#endif
            std::thread(loop).detach();
#if defined(__vita__)
            _pthread_stack_default_user = stackDefault;
#endif
            std::fprintf(stderr, "[worker91] started: guest stack %08x-%08x, shell %u bytes\n", g_stackTop - kGuestStack, g_stackTop,
                         static_cast<unsigned>(sizeof(PS2Runtime)));
            return true;
        }

        bool g_walked = false;    // round 95: the display walk ran this frame (noteWalk; cleared at the frame's end)
        // The module loader (code and data move).
        constexpr uint32_t kLoaderSites[] = {0x001004B8u, 0x00100278u, 0x001B4C20u};
        PS2Runtime::RecompiledFunction g_loaderOrig[3] = {};
        template <int I>
        void loaderGate(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            join(kSiteMove);
            g_loaderOrig[I](rdram, ctx, runtime);
        }
        void (*g_prevBeforeMove)() = nullptr;
        void beforeMove()
        {
            join(kSiteMove);
            if (g_prevBeforeMove)
                g_prevBeforeMove();
        }
        bool wanted()
        {
            // Off with the tools that wrap the table or keep host state per
            // call (the profiler, the call statistics): the
            // worker would run their wrappers beside the game thread.
            static const int v = [] {
                const char *e = std::getenv("SOTC_WORKER91");
                if (ps2_diag::env("SOTC_SUBSYS_PROF") || ps2_diag::env("SOTC_CALLGUEST_STATS"))
                    return 0;
                return e ? std::atoi(e) : 1;
            }();
            return v != 0;
        }
    }

    bool onWorker() { return t_onWorker; }
    void noteWalk() { g_walked = true; }
    bool walked() { return g_walked; }
    bool busy() { return g_busy.load(std::memory_order_relaxed); }
    bool done()
    {
        if (!g_busy.load(std::memory_order_relaxed) || t_onWorker)
            return false;
        std::lock_guard<std::mutex> lock(g_mutex);
        return g_phase == kDone;
    }
    uint32_t stackTop() { return g_stackTop; }

    R5900Context *ownContext() { return g_own ? &g_own->ctx : nullptr; }
    uint8_t *ownScratchpad() { return g_own ? g_own->scratchpad : nullptr; }
    uint8_t *ownVu0Data() { return g_own ? g_own->vu0Data : nullptr; }
    bool parked()
    {
        if (!g_busy.load(std::memory_order_relaxed) || t_onWorker)
            return false;
        std::lock_guard<std::mutex> lock(g_mutex);
        return g_parked;
    }
    bool lastJobParked() { return g_jobParked; }
    uint64_t kickSerial() { return g_kickSerial; }
    void lastJobTimes(uint64_t &jobUs, uint64_t &parkAtUs)
    {
        jobUs = g_jobUs;
        parkAtUs = g_jobParked ? g_parkAtUs : 0u;
    }
    void spWindow(uint32_t lo, uint32_t hi)
    {
        g_spLo = lo;
        g_spHi = hi;
        g_spMin = ~0u;
    }
    uint32_t spMin() { return g_spMin; }
    void recompiledNext() { g_nextRecomp = true; }
    void nativesNext(bool on) { g_nextNat108 = on; }

    void snapGroups(uint8_t *rdram, const uint32_t *groups, int n)
    {
        const IsysView v{rdram};
        // (the game thread, the worker idle: kickAs comes next)
        g_snapGroups.clear();
        g_snapLinks.clear();
        g_snapObjs.clear();
        g_snapCounts.clear();
        g_snapHits.clear();
        g_snapMiss.clear();
        for (int k = 0; k < n; ++k)
        {
            const uint32_t begin = static_cast<uint32_t>(g_snapLinks.size());
            if (!liveLinks(v, groups[k], g_snapLinks))
            {
                g_snapLinks.resize(begin);
                continue;
            }
            g_snapGroups.push_back({groups[k], begin, static_cast<uint32_t>(g_snapLinks.size())});
        }
        for (const uint32_t link : g_snapLinks)
        {
            const uint32_t object = v.link(link).object;
            g_snapObjs.push_back(object);
            g_snapCounts.push_back(walkCount(v.object(object)));
        }
        g_snapHits.assign(g_snapGroups.size(), 0u);
        g_snapLinkCount += g_snapLinks.size();
        g_snapNext = true;
    }
    int snapGroupHits(uint32_t *groups, uint32_t *hits, int max)
    {
        int n = 0;
        for (size_t k = 0; k < g_snapGroups.size() && n < max; ++k, ++n)
        {
            groups[n] = g_snapGroups[k].group;
            hits[n] = g_snapHits[k];
        }
        return n;
    }
    bool snapValid(const uint8_t *rdram)
    {
        if (!g_snapOn)
            return true;
        static std::vector<uint32_t> live; // (the game thread's)
        for (const SnapGroup &gr : g_snapGroups)
        {
            live.clear();
            if (!liveLinks(IsysView{rdram}, gr.group, live) || live.size() != gr.end - gr.begin ||
                !std::equal(live.begin(), live.end(), g_snapLinks.begin() + gr.begin))
                return false;
        }
        return true;
    }
    int missedGroups(uint32_t *out, int max)
    {
        int n = 0;
        for (uint32_t gr : g_snapMiss)
            if (n < max)
                out[n++] = gr;
        return n;
    }
    void snapStats(uint64_t &answered, uint64_t &missed, uint64_t &links, uint64_t &residual)
    {
        answered = g_snapAnswered;
        missed = g_snapMissed;
        links = g_snapLinkCount;
        residual = g_snapResidual;
        g_snapAnswered = g_snapMissed = g_snapLinkCount = g_snapResidual = 0;
    }
    bool kickAs(uint8_t *rdram, PS2Runtime *runtime, const R5900Context &from, Job job, void *arg, Admit admitFn, void (*setup)(void *), void (*joined)(void *))
    {
        if (t_onWorker || !wanted() || ps2_worker::isShell(runtime) || !start(rdram, runtime))
        {
            ++g_refused;
            return false;
        }
        join(kSiteKick);
        g_admitFn = admitFn;
        g_recompOnly = g_nextRecomp;
        g_nextRecomp = false;
        g_nat108 = g_nextNat108;
        g_nextNat108 = false;
        g_snapOn = g_snapNext;
        g_snapNext = false;
        g_joinedFn = joined;
        g_joinedArg = arg;
        // Its context: the game thread's, sp on its own stack; VU0's R its own stream.
        const __m128 r = g_own->ctx.vu0_r;
        g_own->ctx = from;
        if (g_rSeeded)
            g_own->ctx.vu0_r = r;
        g_rSeeded = true;
        SET_GPR_U32(&g_own->ctx, 29, g_stackTop - 0x40u);
        SET_GPR_U32(&g_own->ctx, 31, 0u);
        std::memcpy(g_own->vu0Data, runtime->memory().getVU0Data(), PS2_VU0_DATA_SIZE);
        g_eeThread = runtime->eeScheduler().currentThreadId();
        ++g_kickSerial;
        if (setup)
            setup(arg);
        g_kickUs = nowUs();
        g_jobParked = false;
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            g_job = job;
            g_arg = arg;
            g_exclusive = false;
            g_phase = kRunning;
        }
        g_busy.store(true, std::memory_order_relaxed);
        g_cvWork.notify_one();
        ++g_jobs;
        return true;
    }

    // Round PF7: a host job when the worker is idle (no join of another job, no context or area copies).
    namespace
    {
        void (*g_hostFn)(void *) = nullptr;
        void hostJob(uint8_t *, R5900Context *, PS2Runtime *, void *arg) { g_hostFn(arg); }
    }
    bool kickHost(uint8_t *rdram, PS2Runtime *runtime, void (*fn)(void *), void *arg)
    {
        if (t_onWorker || !wanted() || ps2_worker::isShell(runtime) || g_busy.load(std::memory_order_relaxed) || !start(rdram, runtime))
        {
            ++g_refused;
            return false;
        }
        g_admitFn = nullptr;
        g_recompOnly = false;
        g_nat108 = false;
        g_snapOn = false; // (round MG2: g_moduleFree's reset gone: NB26 deleted the flag, dead since NB25)
        g_joinedFn = nullptr;
        g_joinedArg = nullptr;
        g_hostFn = fn;
        ++g_kickSerial; // (char104's deltas: another job ran on the worker)
        g_kickUs = nowUs();
        g_jobParked = false;
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            g_job = hostJob;
            g_arg = arg;
            g_exclusive = false;
            g_phase = kRunning;
        }
        g_busy.store(true, std::memory_order_relaxed);
        g_cvWork.notify_one();
        ++g_jobs;
        return true;
    }

    bool revokeHost()
    {
        if (t_onWorker)
            return false;
        std::lock_guard<std::mutex> lock(g_mutex);
        if (g_phase != kRunning || g_job != hostJob) // (the loop takes g_job, setting it to nullptr, when it starts the job)
            return false;
        g_job = nullptr;
        g_arg = nullptr;
        g_phase = kIdle;
        g_busy.store(false, std::memory_order_relaxed);
        return true;
    }

    void startLatHist(uint64_t out[5], uint64_t &n, uint64_t &sumUs)
    {
        for (int i = 0; i < 5; ++i)
            out[i] = g_latHist[i], g_latHist[i] = 0;
        n = g_latN;
        sumUs = g_latUs;
        g_latN = g_latUs = 0;
    }
    void setJoinHook(void (*fn)()) { g_joinHook = fn; }
    void setAdmitCtx(bool (*fn)(uint32_t, const R5900Context *)) { g_admitCtx = fn; }
    void setResumeHook(void (*fn)()) { g_resumeHook = fn; }
    bool exclusiveNow() { return t_onWorker && t_exclusive; }
    void setCallSpy(uint32_t t0, uint32_t t1, uint32_t t2, void (*fn)(uint32_t, const R5900Context *))
    {
        g_spy[0] = t0;
        g_spy[1] = t1;
        g_spy[2] = t2;
        g_spyFn = fn;
    }

    void join(Site site)
    {
        if (!g_busy.load(std::memory_order_relaxed) || t_onWorker)
            return;
        if (g_joinHook)
            g_joinHook();
        const uint64_t t0 = nowUs();
        bool waited = false;
        {
            std::unique_lock<std::mutex> lock(g_mutex);
            g_exclusive = true;
            if (g_parked)
                g_cvPark.notify_one();
            if (g_phase != kDone)
            {
                waited = true;
                g_cvDone.wait(lock, [] { return g_phase == kDone; });
            }
            g_phase = kIdle;
        }
        g_busy.store(false, std::memory_order_relaxed);
        if (g_snapOn)
        {
            // Round 108: the walk counts the job's snapshot walks left raised (a walk left open), as the original leaves them.
            const IsysView view{g_rdram};
            for (const auto &[object, v] : g_snapVirt)
                if (v != 0 && object < PS2_RAM_SIZE - 0x10u)
                {
                    uint8_t &count = walkCount(view.object(object));
                    count = static_cast<uint8_t>(count + v);
                    ++g_snapResidual;
                }
            g_snapVirt.clear();
            g_snapOn = false;
        }
        const uint64_t wait = nowUs() - t0;
        if (g_joinedFn)
        {
            void (*fn)(void *) = g_joinedFn;
            g_joinedFn = nullptr;
            fn(g_joinedArg);
        }
        ++g_siteJoins[site];
        g_siteWaitUs[site] += wait;
        g_joinWaits += waited;
        g_joinWaitUs += wait;
        g_jobUsSum += g_jobUs;
        {
            const uint64_t lat = g_jobStartUs > g_kickUs ? g_jobStartUs - g_kickUs : 0u;
            g_startLatUs += lat; // round 95: the hand-over's wake-up
            ++g_latHist[lat < 25u ? 0 : lat < 50u ? 1 : lat < 100u ? 2 : lat < 200u ? 3 : 4]; // round 114
            ++g_latN;
            g_latUs += lat;
        }
        if (g_jobParked)
        {
            ++g_parks;
            g_parkUsSum += g_parkAtUs;
            ++g_parkCauses[g_parkTarget];
            ++g_parkSites[(static_cast<uint64_t>(g_parkTarget) << 32) | g_parkRa];
        }
    }

    bool deferCall(uint32_t target, uint32_t then, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t ra)
    {
        if (!t_onWorker || t_exclusive)
            return false;
        g_kept.push_back({target, then, {a0, a1, a2, a3}, ra});
        return true;
    }

    void install(PS2Runtime &runtime)
    {
        if (!wanted())
            return;
        for (int i = 0; i < 3; ++i)
            if (runtime.hasFunction(kLoaderSites[i]))
            {
                g_loaderOrig[i] = runtime.lookupFunction(kLoaderSites[i]);
                runtime.registerFunction(kLoaderSites[i], i == 0 ? loaderGate<0> : i == 1 ? loaderGate<1> : loaderGate<2>);
            }
        g_prevBeforeMove = sotc_decomp::g_beforeGuestMove;
        sotc_decomp::g_beforeGuestMove = beforeMove;
    }

    void frameTick(uint64_t frame)
    {
        join(kSiteFrame);
        g_walked = false;
        if (++g_frames % 600u != 0u || g_jobs == 0u)
            return;
        const double n = static_cast<double>(g_jobs);
        std::fprintf(stderr, "[worker91] frame %llu: %llu jobs (%llu refused), start %.3f ms after the hand-over, job %.3f ms on the worker, parked in %.0f%% (after %.3f ms), "
                             "%llu calls kept for the end; joins waited %llu (%.3f ms a job):",
                     (unsigned long long)frame, (unsigned long long)g_jobs, (unsigned long long)g_refused, g_startLatUs / n / 1000.0, g_jobUsSum / n / 1000.0, 100.0 * g_parks / n,
                     g_parks ? g_parkUsSum / static_cast<double>(g_parks) / 1000.0 : 0.0, (unsigned long long)g_keptCalls,
                     (unsigned long long)g_joinWaits, g_joinWaitUs / n / 1000.0);
        for (int s = 0; s < kSiteCount; ++s)
            if (g_siteJoins[s])
                std::fprintf(stderr, " %s %llu (%.3f ms)", kSiteNames[s], (unsigned long long)g_siteJoins[s], g_siteWaitUs[s] / 1000.0 / g_siteJoins[s]);
        std::vector<std::pair<uint64_t, uint32_t>> causes;
        for (const auto &[at, c] : g_parkCauses)
            causes.push_back({c, at});
        std::sort(causes.rbegin(), causes.rend());
        std::fprintf(stderr, " | parked at");
        for (size_t i = 0; i < causes.size() && i < 6u; ++i)
            std::fprintf(stderr, " %08x x%llu", causes[i].second, (unsigned long long)causes[i].first);
        {
            std::vector<std::pair<uint64_t, uint64_t>> sites;
            for (const auto &[k, c] : g_parkSites)
                sites.push_back({c, k});
            std::sort(sites.rbegin(), sites.rend());
            std::fprintf(stderr, " | park sites (target/ra)");
            for (size_t i = 0; i < sites.size() && i < 12u; ++i)
                std::fprintf(stderr, " %08x/%08x x%llu", static_cast<uint32_t>(sites[i].second >> 32), static_cast<uint32_t>(sites[i].second), (unsigned long long)sites[i].first);
            g_parkSites.clear();
        }
        {
            // Round 109: the heap's functions the jobs called in their exclusive part (target/ra)
            std::vector<std::pair<uint64_t, uint64_t>> sites;
            for (const auto &[k, c] : g_exclHeap)
                sites.push_back({c, k});
            std::sort(sites.rbegin(), sites.rend());
            std::fprintf(stderr, " | exclusive heap calls (target/ra)");
            for (size_t i = 0; i < sites.size() && i < 8u; ++i)
                std::fprintf(stderr, " %08x/%08x x%llu", static_cast<uint32_t>(sites[i].second >> 32), static_cast<uint32_t>(sites[i].second), (unsigned long long)sites[i].first);
            g_exclHeap.clear();
        }
        std::fprintf(stderr, "\n");
        g_startLatUs = 0;
        g_jobs = g_refused = g_parks = g_joinWaits = g_joinWaitUs = g_jobUsSum = g_parkUsSum = g_keptCalls = 0;
        for (int s = 0; s < kSiteCount; ++s)
            g_siteJoins[s] = g_siteWaitUs[s] = 0;
        g_parkCauses.clear();
    }
}
