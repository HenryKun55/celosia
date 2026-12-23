// The display walk natively from its top (round 7): DispDispObjGroupModel
// (0x10f52c8, the gamecore display task's call each frame) with the layout
// objects' clip and draw callbacks it calls for the common class.
//
// DispDispObjGroupModel walks the layout display group: for each object its
// layout class (GetLayoutClass) or, without one, its geometry display class
// (GetGeoDispClass); a billboard turn (+0x1b6: the camera's quaternion made
// into two axes, GetQuaternionByAxisDirZY, times the object's own) and a
// link to the camera object (+0x1b7: a point through the camera's matrix,
// the quaternions multiplied), UpdateLayoutClassSimpleGeometry after either;
// then the class's +0xd8 (update) and +0xdc (clip) callbacks, the visible
// flag (+0x260 bit 8 of the geometry, the character's +0xcc0 told when it
// changes) and the object into the sort list (AddSortObj, its distance key
// at +4). The sort list is copied into the second list without the objects
// with bit 4 of +0x260, the light pass runs (decomp_light.cpp) and each
// object is drawn: iosDlLockObj, the class's +0xd4 (lights) and +0xd0
// (draw) callbacks.
//
// The callbacks of the common layout class natively, called straight from
// here (no function table, no guest frame):
//  - ClipLayoutObjModel (0x10f4890, +0xdc): the instance's fade (+0x244),
//    the LOD scale (+0x250: the class's +0x9c over the camera's lens factor
//    +0xc / 500 when the model's LOD record asks), modelClipSolid (or
//    modelClipSkin, a guest call, for skinned models), the LOD level it
//    returns into bits 40-42 of +0x250, the geometry class's sort keys.
//  - modelClipSolid (0x1098840): a model's far cull (+0x30 of its LOD
//    record against the camera distance), the bounding sphere through
//    modelClipPoint (decomp_modelclip.cpp, a guest call), the LOD level by
//    the record's mode (distance to the camera in 3D or on the ground, or
//    the instance's +0x230..0x238) with its hysteresis (+0x24), 01097F88
//    for a model that picks its own (a guest call), the LOD's root box
//    through camera x model against the frustum (clipByMinMaxCube's VU0
//    CLIP test inline).
//  - DispLayoutObjModel (0x10f5920, +0xd0): 010F3A08 for a solid model,
//    the skin palette (010F3CF0, decomp_skinpal.cpp) and the heat haze
//    strips (010F3EB8) for a skinned one as guest calls, DispCloth inline
//    (clothMesh, decomp_cloth.cpp, a guest call per cloth).
//  - 010F3A08: solid_disp.cpp (round NB39).
//  - 010F3EB8 / 010F3FB0 (the heat haze behind the bird, DispLayoutObjModel's
//    skinned path): haze_strips.cpp (round NB39); 0108D730 (glVertex's kick):
//    gl_kick.cpp; glVertex3fv: gl_leaves.cpp.
//
// The display walk's draws reach the native renderer only through
// sotc_native.cpp's hooks, all called through the function table here (the
// hooks are never replaced; glEnd's tells the haze by its return address).
//
// Every other callee is a guest call through the function table from the
// original's frame (ra its jal site + 8, the frame at sp, the prologue's
// saves in it), with its argument registers. Round NB50: the callee-saved
// registers are not kept in the context during the walk (no callee reads
// them; a guest wait is a coroutine switch since round CO1, nothing unwinds
// into the recompiled code at a call's return); they are written only when
// the walk goes on in the recompiled code from a loop head, those it reads
// there (tools/nb50kit/walk_live.py). The relocated jals into the boot ELF read their
// targets from the code (sotc_decomp::jalTarget). Round NB52: the walk's own
// isys calls (isysObjWaitSema / SignalSema, isysGroupForFirst / ForExit) are
// isys_core.h's bodies on the lock / Link / Object records while its thread
// owns the lock (WalkIsys below), the guest call otherwise; the frame the
// recompiled code reads is written only when it goes on there; the records the
// walk reads by name (LayoutClass, SortRecord, Geometry, CharaClass, isys_core's
// Link / Object, r1sort.h's SortNode); round 67's sort-list prefetch (only on
// the PS2-list fallbacks) deleted. Proof: tools/nb52_walk_check.py
// (the whole namespace against the old text). GetLayoutClass's plain
// cases, GetCharacterClass, GetGeoDispClass, GetLayoutDispObjGroup and the
// sort lists' ClearSortList / GetFirstSortObj / GetNextSortObj inline.
//
// The recompiled code's operations in its order (FPU_* / PS2_V* macros),
// v0 and f0 as the original leaves them (the callers read v0 of the clip
// callback). An object or pointer outside main RAM goes to the recompiled
// code: DispDispObjGroupModel from its loop head (0x10f5348 / 0x10f5710)
// with the registers it has there, the callbacks from their entry before
// anything is written.
#include "sotc_decomp.h"
#include "d1_native.h"
#include "runtime/ps2_diag.h"
#include "sotc_worker.h"
#include "lines67.h"
#include "r1sort.h"
#include "c2scene.h"
#include "w1_disp.h"
#include "x3_draw.h"
#include "sotc_p2.h"
#include "t3_display.h"
#include "t3_ps2view.h"
#include "t4_objects.h"
#include "t4b_objects.h"
#include "t4b_hooks.h" // (the writers' slot test)
#include "pf6_split.h" // round PF6: the split walk, the draw half's lock journal
#include "pf9_draw.h" // round PF9: the draw half's steps (the sampler), the round's switches
#include "typed_a9_core.h" // round NB50: GetQuaternionByAxisDirZY's host core (quat_core.cpp)
#include "isys_delete.h" // round NB52: the isys lock's records and natives (isys_core.h), called on the records
#include "s11rt.h"       // round NB52: GetThreadId's answer on the host (s11rt::threadId)


namespace decomp_light
{
    void lightPassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round T3: the light pass's native body (its table slot)
}

namespace decomp_isys
{
    // Round W1 (decomp_isys.cpp): iosDlLockObj as host code while the walk holds the isys lock; false: make the guest call.
    bool w1LockHost(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t object, uint32_t site, uint32_t spIn);
}

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/native_tuning.h"
#include "runtime/native_renderer.h"
#include "runtime/ps2_thread_load.h"

#include <atomic>
#include <chrono>
#include <condition_variable>
#include <mutex>
#include <thread>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <vector>
#include <algorithm>


namespace layout_clip
{
    void clip(uint8_t *block, R5900Context *c, PS2Runtime *rt); // (layout_clip.cpp: ClipLayoutObjModel)
}
namespace layout_disp
{
    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt); // (layout_disp.cpp: DispLayoutObjModel)
}

namespace decomp_prefetch
{
    void aheadWalkClip(const uint8_t *rdram, uint32_t object);
    void aheadWalkDisp(const uint8_t *rdram, uint32_t object);
    // Round PAR1 (docs/par1.md): the records' lines made on a worker while the walk runs, joined at its end.
    void walkBegin();
    void walkEnd();
    struct WalkScope
    {
        WalkScope() { walkBegin(); }
        ~WalkScope() { walkEnd(); }
        WalkScope(const WalkScope &) = delete;
        WalkScope &operator=(const WalkScope &) = delete;
    };
}

namespace sotc_native
{
    void x3WakeFlush(); // round X3 (x3_draw.h kWakePart)
}

namespace s8cloth
{
    void displayJoin(); // round S8 (s8_cloth.cpp): the cloth jobs joined before the display walk
}

namespace decomp_walk
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kWalk = 0x010F52C8u, kClip = 0x010F4890u, kDisp = 0x010F5920u;
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kUpdateSimple = 0x010EED58u, kAddSortObj = 0x0110DC20u;
    constexpr uint32_t kGraphFsEffectReset = 0x0108FCC8u, kSetEnviroment = 0x010998B8u, kLightPass = 0x010F4FB8u;
    constexpr uint32_t kClassTable = 0x01194070u;
    // The display's globals (lui 0x119 - ...).
    constexpr uint32_t kGroupBase = 0x0118CB20u, kWalkOn = 0x0118CB00u, kSortList = 0x0118CB08u, kSortList2 = 0x0118CB0Cu;
    constexpr uint32_t kStripsOff = 0x0118CAF8u;

    struct Ram
    {
        uint8_t *rdram;
        static bool ok(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && bytes <= PS2_RAM_SIZE - a; }
        uint8_t *p(uint32_t a) const
        {
            lines67::touch(a);
            return rdram + (a & PS2_RAM_MASK);
        }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, p(a), 4);
            return v;
        }
        int32_t s32(uint32_t a) const { return static_cast<int32_t>(u32(a)); }
        uint16_t u16(uint32_t a) const
        {
            uint16_t v;
            std::memcpy(&v, p(a), 2);
            return v;
        }
        uint8_t u8(uint32_t a) const { return *p(a); }
        float f32(uint32_t a) const
        {
            float v;
            std::memcpy(&v, p(a), 4);
            return v;
        }
        // Round NB46: a whole record (its fields read together; word by word, each address masked as the field reads
        // were, when it would run past the end of main RAM).
        template <class T>
        T at(uint32_t a) const
        {
            static_assert(sizeof(T) % 4u == 0u, "records are whole words");
            T v;
            if (__builtin_expect(a <= PS2_RAM_SIZE - sizeof(T), 1))
            {
                std::memcpy(&v, p(a), sizeof(T));
                return v;
            }
            uint8_t b[sizeof(T)];
            for (uint32_t i = 0; i < sizeof(T); i += 4u)
                std::memcpy(b + i, p(a + i), 4);
            std::memcpy(&v, b, sizeof(T));
            return v;
        }
        uint64_t READu64(uint32_t a) const
        {
            uint64_t v;
            std::memcpy(&v, p(a), 8);
            return v;
        }
        void put32(uint32_t a, uint32_t v) const { std::memcpy(p(a), &v, 4); }
        void WRITEu8(uint32_t a, uint8_t v) const { *p(a) = v; }
        void WRITEu64(uint32_t a, uint64_t v) const { std::memcpy(p(a), &v, 8); }
        void WRITEf32(uint32_t a, float v) const { std::memcpy(p(a), &v, 4); }
        // Round NB50 (were t3q / t3putq, uncounted names): a quadword as the VU0 loads / stores take it (its address
        // aligned down to 16), the record read whole.
        t3::Vec4 q(uint32_t a) const { return at<t3::Vec4>(a & ~0xFu); }
        void putq(uint32_t a, const t3::Vec4 &v) const { std::memcpy(p(a & ~0xFu), &v, 16); }
    };

    // Round NB46: the records the walk's helpers read whole.
    // The display's sort list (decomp_sortlist.cpp; r1sort.h's decomp_dl::SortList and the scan's index): +0 the bucket array,
    // +4 its count, +8 the key scale, +0xc the order (1: reversed), +0x10 the scan's bucket index.
    struct SortList
    {
        uint32_t buckets;
        int32_t count;
        float scale;
        int32_t order;
        int32_t index;
    };
    static_assert(offsetof(SortList, index) == 0x10u, "sort list");
    // Round NB52: the walk's other records by name (raw offsets before). The isys group's links and objects are isys_core.h's
    // Link (24 bytes at kEntries + index x 24: +0 the object, +0xc nonzero while the link is being removed, +0xe the next
    // link's index, 0 the chain's end) and Object (+9 the walk count, +0xa bit 0 the delete request); a sort node is r1sort.h's
    // decomp_dl::SortNode (+0 its object, +4 its key, +8 the next node).
    using isys_core::Link;
    using isys_core::Object;
    using decomp_dl::SortNode;
    // A layout object's class (the object + 0x20 / + 0x90; layout_clip.cpp's LayoutClass): the fields the walk reads.
    struct LayoutClass
    {
        uint8_t pad0[0x40];
        t3::Vec4 point;       // +0x40: its point (a camera-linked object's, moved through the camera's matrix)
        uint8_t pad1[0x80 - 0x50];
        t3::Vec4 turn;        // +0x80: its own quaternion
        uint8_t pad2[0x134 - 0x90];
        uint32_t position;    // +0x134: the moved point's quadword
        uint32_t pad138;
        uint32_t rotation;    // +0x13c: the quaternion's quadword (the camera object's: the camera's)
        uint32_t sortRecord;  // +0x140 (SortRecord)
        uint32_t geometry;    // +0x144 (Geometry)
        uint8_t pad3[0x158 - 0x148];
        uint32_t matrix;      // +0x158: its matrix's four rows (the camera object's: the link's)
    };
    static_assert(offsetof(LayoutClass, position) == 0x134u && offsetof(LayoutClass, matrix) == 0x158u, "layout class");
    // A sort record (a layout class's +0x140; a geodisp's class, the object + 0x20): a sort node, the clip's results and the
    // callbacks.
    struct SortRecord
    {
        uint32_t object;     // +0: the node's object (a geodisp's class: its object)
        float key;           // +4: the sort key (the walk writes it)
        uint32_t next, back; // +8 / +0xc: the sort list's links
        uint8_t pad0[0x10];
        float keyNear;       // +0x20: the clip's key (drawn when above 0)
        uint8_t pad1[0xC];
        float level;         // +0x30: the clip's level (drawn when not below 0)
        uint8_t pad2[0xD0 - 0x34];
        uint32_t draw;       // +0xd0: the draw callback
        uint32_t lights;     // +0xd4: the lights callback (a layout record's)
        uint32_t update;     // +0xd8: the update callback (the layout classes: ClipLayoutObjModel)
        uint32_t clip;       // +0xdc: the clip callback
        uint32_t light;      // +0xe0: the light pass's callback (a geodisp's)
        uint32_t lightsArg;  // +0xe4: the lights callback's a2
    };
    static_assert(offsetof(SortRecord, keyNear) == 0x20u && offsetof(SortRecord, level) == 0x30u && offsetof(SortRecord, lightsArg) == 0xE4u,
                  "sort record");
    // A layout class's geometry (+0x144): its flags (bit 4 not drawn, bit 8 shown).
    struct Geometry
    {
        uint8_t pad[0x260];
        uint64_t flags; // +0x260
    };
    constexpr uint64_t kGeoHidden = 0x10u, kGeoShown = 0x100u;
    // A character's class (the object + 0x90): the callback told when the object's shown bit changes.
    struct CharaClass
    {
        uint8_t pad[0xCC0];
        uint32_t told; // +0xcc0
    };

    struct G
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        Ram m;
        G(uint8_t *r, R5900Context *c, PS2Runtime *rt) : rdram(r), ctx(c), runtime(rt), m{r} {}

        uint32_t v0() const { return GPR_U32(ctx, 2); }
        // A jal / jalr at `site`: the callee from the frame at sp, run to its return.
        void call(uint32_t target, uint32_t site, uint32_t sp) const
        {
            sotc_decomp::callGuest(rdram, ctx, runtime, target, site + 8u, sp);
        }
        // A jal into the boot ELF (relocated: its target read from the code).
        void callRel(uint32_t site, uint32_t sp) const { call(sotc_decomp::jalTarget(rdram, site), site, sp); }
        // A call to one of this file's natives: straight to it when the table
        // holds it (not under a difftest check, SOTC_DECOMP_SKIP, SOTC_AB's old
        // half or a profiler probe), else through the table.
        void callNative(PS2Runtime::RecompiledFunction fn, uint32_t target, uint32_t site, uint32_t sp) const
        {
            if (runtime->guestFunctionAt(target) != fn)
                return call(target, site, sp);
            SET_GPR_U32(ctx, 31, site + 8u);
            SET_GPR_U32(ctx, 29, sp);
            ctx->pc = target;
            fn(rdram, ctx, runtime);
        }
    };

    // A geodisp's update callback (a0 the object) from the jal at 0x10f55e0 (the walk's geodisp branch and round 95's held ones).
    inline void geoUpdate(const G &g, uint32_t object, uint32_t update, uint32_t sp)
    {
        SET_GPR_U32(g.ctx, 4, object);
        g.call(update, 0x010F55E0u, sp);
    }
    // AddSortObj(list, node) through the table at its jal site (an address decomp_dl::addSortHost declines).
    inline void addSortGuest(const G &g, uint32_t list, uint32_t node, uint32_t site, uint32_t sp)
    {
        SET_GPR_U32(g.ctx, 5, node);
        SET_GPR_U32(g.ctx, 4, list);
        g.call(kAddSortObj, site, sp);
    }


    // GetLayoutClass (decomp_layout.cpp) for its plain cases; a guest call for the others.
    // Round 49: the plain cases inline at the callers (it was a call with G
    // copied through the stack, ~25 instructions, ~700 times a frame), the
    // guest call out of line. Same reads, same result: no switch.
    __attribute__((noinline)) uint32_t layoutClassCall(const G &g, uint32_t object, uint32_t site, uint32_t sp)
    {
        // Round T3fix: the script / camera / light objects' class with no guest call (SOTC_T3=0: the guest call).
        uint32_t cls;
        if (t3view::on() && t3view::layoutClass(g.rdram, object, cls))
            return cls;
        static sotc_decomp::NativeCount count("layoutClassCall");
        count.hit();
        SET_GPR_U32(g.ctx, 4, object);
        g.call(kGetLayoutClass, site, sp);
        return g.v0();
    }
    inline __attribute__((always_inline)) uint32_t layoutClass(const G &g, uint32_t object, uint32_t site, uint32_t sp)
    {
        const uint32_t index = static_cast<uint32_t>(g.m.u8(object + 8u)) - 9u;
        if (index >= 0xEu)
            return 0u;
        const uint32_t target = g.m.u32(kClassTable + index * 4u);
        if (__builtin_expect(target == 0x010F1A58u, 1))
            return object + 0x20u;
        if (target == 0x010F1A98u)
            return object + 0x90u;
        if (target == 0x010F1AA0u)
            return 0u;
        return layoutClassCall(g, object, site, sp);
    }
    // Round R1 (r1sort; docs/native_r1.md): AddSortObj from the display walk as host code (decomp_dl::addSortHost: the
    // typed sort list / nodes, no context, no table call). `guest` is the old call (the arguments into a0 / a1 and
    // callGuest at the site), used when the host version declines an address. Round NB49: SOTC_R1SORT=0 gone (class A).
    namespace r1sort
    {
        template <class Guest>
        inline void add(uint8_t *rdram, uint32_t list, uint32_t obj, Guest &&guest)
        {
            if (__builtin_expect(decomp_dl::addSortHost(rdram, list, obj), 1))
                return;
            guest();
        }
    }
    // GetCharacterClass (0x10c0a70): types 9 and 0x16.
    inline uint32_t characterClass(const Ram m, uint32_t object)
    {
        const uint8_t type = m.u8(object + 8u);
        return (type == 9u || type == 0x16u) ? object + 0x90u : 0u;
    }
    // GetGeoDispClass (0x10ed688): type 0x24.
    inline uint32_t geoDispClass(const Ram m, uint32_t object) { return m.u8(object + 8u) == 0x24u ? object + 0x20u : 0u; }

    // The sort lists (decomp_sortlist.cpp's GetNextSortObj / ClearSortList, GetFirstSortObj).
    // Round 140 (sort140; round NB49: SOTC_SORT140=0 gone, class A): the sort lists' bucket arrays (~1000 buckets,
    // a few dozen used) as host words. The clears, the order copies and the scans for the next non-empty
    // bucket did ~8-15 host instructions a bucket with the list's count and array read again each one (two
    // clears, two order copies and two scans a walk: Vita3K's sampler 1.2% of the game thread in sortOrder
    // and clearSortList alone). The same words are read and written, the same values left: the array in
    // plain RAM and away from the list's own words (+0 .. +0x14) or the per-bucket code as before.
    namespace sort140
    {
        typedef uint32_t __attribute__((may_alias)) AliasU32;
        inline AliasU32 *words(const Ram m, uint32_t list, uint32_t buckets, int32_t count)
        {
            if (count <= 0 || count > 0x10000 || (buckets & 3u))
                return nullptr;
            const uint32_t bytes = static_cast<uint32_t>(count) * 4u;
            if (!Ram::ok(buckets, bytes) || !Ram::ok(list, 0x14u) || (list < buckets + bytes && buckets < list + 0x14u))
                return nullptr;
            return reinterpret_cast<AliasU32 *>(m.rdram + buckets);
        }
        // The first i in [from, count) whose word is nonzero (count when none).
        inline int32_t scanFast(const AliasU32 *w, int32_t from, int32_t count)
        {
            int32_t i = from;
            for (; i + 8 <= count; i += 8)
                if ((w[i] | w[i + 1] | w[i + 2] | w[i + 3] | w[i + 4] | w[i + 5] | w[i + 6] | w[i + 7]) != 0u)
                    break;
            for (; i < count; ++i)
                if (w[i] != 0u)
                    return i;
            return count;
        }
        inline int32_t scan(const AliasU32 *w, int32_t from, int32_t count) { return scanFast(w, from, count); }
    }
    void clearSortList(const Ram m, uint32_t list)
    {
        const SortList h = m.at<SortList>(list);
        if (sort140::AliasU32 *w = sort140::words(m, list, h.buckets, h.count))
        {
            // (stores in the loop, not memset: Vita3K's sceClibMemset is an HLE call)
            int32_t i = 0;
            uint8_t *b = reinterpret_cast<uint8_t *>(const_cast<uint32_t *>(w));
            const __m128i zero = _mm_setzero_si128();
            for (; i + 8 <= h.count; i += 8)
            {
                _mm_storeu_si128(reinterpret_cast<__m128i *>(b + i * 4), zero);
                _mm_storeu_si128(reinterpret_cast<__m128i *>(b + i * 4 + 16), zero);
            }
            for (; i < h.count; ++i)
                w[i] = 0u;
            m.put32(list + offsetof(SortList, index), 0u);
            return;
        }
        // (the array may hold the list's own words: the count and the array read again after each store, as the original)
        if (0 < h.count)
            for (int32_t i = 0; i < m.s32(list + offsetof(SortList, count)); ++i)
                m.put32(m.u32(list + offsetof(SortList, buckets)) + static_cast<uint32_t>(i) * 4u, 0u);
        m.put32(list + offsetof(SortList, index), 0u);
    }
    uint32_t firstSortObj(const Ram m, uint32_t list)
    {
        const SortList h = m.at<SortList>(list);
        if (h.count <= 0)
            return 0u;
        m.put32(list + offsetof(SortList, index), 0u);
        if (const sort140::AliasU32 *w = sort140::words(m, list, h.buckets, h.count))
        {
            // The original stores each index it moves to: the bucket found, or count - 1 (none past 0).
            const int32_t i = sort140::scan(w, 0, h.count);
            if (i != 0)
                m.put32(list + offsetof(SortList, index), static_cast<uint32_t>(i < h.count ? i : h.count - 1));
            return i < h.count ? w[i] : 0u;
        }
        uint32_t result = m.u32(h.buckets);
        for (int32_t index = 1; result == 0u; ++index)
        {
            if (!(index < h.count))
                return 0u;
            m.put32(list + offsetof(SortList, index), static_cast<uint32_t>(index));
            result = m.u32(h.buckets + static_cast<uint32_t>(index) * 4u);
        }
        return result;
    }
    uint32_t nextSortObj(const Ram m, uint32_t list, uint32_t current)
    {
        if (current == 0u)
            return firstSortObj(m, list);
        uint32_t result = m.u32(current + offsetof(SortNode, toward));
        if (result != 0u)
            return result;
        const SortList h = m.at<SortList>(list);
        int32_t index = h.index;
        if (index >= -1 && index < h.count)
            if (const sort140::AliasU32 *w = sort140::words(m, list, h.buckets, h.count))
            {
                index = sort140::scan(w, index + 1, h.count);
                result = index < h.count ? w[index] : 0u;
                m.put32(list + offsetof(SortList, index), static_cast<uint32_t>(index));
                return result;
            }
        for (;;)
        {
            ++index;
            if (index == h.count)
                break;
            result = m.u32(h.buckets + static_cast<uint32_t>(index) * 4u);
            if (result != 0u)
                break;
        }
        m.put32(list + offsetof(SortList, index), static_cast<uint32_t>(index));
        return result;
    }

    // isysGroupForNext (isys_core.h's nextLink) on the Link / Object records: the next link of a group chain not being
    // removed whose object is not requested for delete, the walk counts moved on; false when something is outside main RAM
    // (nothing written: the caller makes the guest call).
    constexpr uint32_t kEntries = isys_core::kTable;
    bool groupNext(const Ram m, uint32_t entry, uint32_t &result)
    {
        if (!Ram::ok(entry, 0x10u))
            return false;
        const uint32_t current = m.u32(entry + offsetof(Link, object));
        uint32_t index = m.u16(entry + offsetof(Link, groupNext));
        for (uint32_t steps = 0;; ++steps)
        {
            if (index == 0u)
            {
                result = 0u;
                return true;
            }
            const uint32_t e = isys_core::linkAt(index);
            if (!Ram::ok(e, 0x10u) || steps > 0x10000u)
                return false;
            const uint32_t object = m.u32(e + offsetof(Link, object));
            index = m.u16(e + offsetof(Link, groupNext));
            if (m.u8(e + offsetof(Link, removing)) != 0u)
                continue;
            if (!Ram::ok(object, 0xCu) || !Ram::ok(current, 0xAu))
                return false;
            if ((m.u8(object + isys_core::kRequestHalf) & 1u) != 0u)
                continue;
            // (one object can be both: the second count read after the first store)
            m.WRITEu8(current + isys_core::kWalkCount, static_cast<uint8_t>(m.u8(current + isys_core::kWalkCount) - 1u));
            m.WRITEu8(object + isys_core::kWalkCount, static_cast<uint8_t>(m.u8(object + isys_core::kWalkCount) + 1u));
            result = e;
            return true;
        }
    }

    // ---- Round 67 (SOTC_WALK67): the walk's own lines asked for ahead ----
    // Only reads and PLDs: nothing here is written or called, and every
    // decision the walk makes reads the same words as before.
    inline void ask(const Ram m, uint32_t a)
    {
        lines67::pref(a);
        __builtin_prefetch(m.rdram + (a & PS2_RAM_MASK));
    }
    // The group chain kAhead entries on (isysGroupForNext's entries: +0xc's
    // high half the next index, +0 the object).
    struct GroupRunner
    {
        uint32_t entry = 0u;
        void step(const Ram m)
        {
            if (!entry)
                return;
            entry = isys_core::linkAt(m.u16(entry + offsetof(Link, groupNext)));
            if (!entry || !Ram::ok(entry, 0x18u))
            {
                entry = 0u;
                return;
            }
            ask(m, entry);
            ask(m, entry + 0x17u);
        }
    };


    // ---- Round C2 (c2scene; c2scene.h; on with W1 since round F1 deleted SOTC_C2SCENE): the display group as a host scene list ----
    // The group pass records what it read anyway (entry, object, layout class, geometry record, geometry, whether
    // round 140's helper may clip it) in the walk's order; at the pass's end the record becomes `last` (a walk that
    // goes to the recompiled code midway keeps the previous one). Used only for round 140's helper list and for
    // prefetches (c2scene.h): no guest read, write or decision depends on it.
    namespace c2
    {
        using c2scene::Obj;
        std::vector<Obj> g_last, g_build;
        bool g_walkOn = false;   // this walk runs with the switch on (latched at its start)
        inline void askLine(const uint8_t *rdram, uint32_t a)
        {
            lines67::pref(a);
            __builtin_prefetch(rdram + (a & PS2_RAM_MASK));
        }
        // The prefetch level (round F1: a constant, SOTC_C2SCENE_PF is gone): 2 with W1's scene (the console has no hardware
        // prefetcher), else 0. Levels: 0 the helper list only, 1 + the group pass's prefetch, 2 + InitLayoutObjMatrix's and
        // the light pass's first walk's (p1 had all three: ~0.4 ms a frame slower in Vita3K, the PLDs' bookkeeping; p2 with
        // level 1: -0.09 +- 0.09 ms pooled. Vita3K models no cache, so 1 / 2 are left for a console A/B of their own).
        signed char g_pf = -1;
        int pfLevel()
        {
            if (__builtin_expect(g_pf < 0, 0))
            {
                g_pf = static_cast<signed char>(w1::part(w1::kScene) ? 2 : 0);
            }
            return g_pf;
        }
        void begin()
        {
            g_walkOn = true;
            g_build.clear();
        }
        inline void note(uint32_t entry, uint32_t object, uint32_t lc, uint32_t rec, uint32_t geo, uint32_t flags)
        {
            if (g_build.size() < 4096u)
                g_build.push_back({entry, object, lc, rec, geo, flags});
        }
        // The light pass's lookup: a sort node (a layout object's geometry record, a geodisp's class) -> its record.
        constexpr uint32_t kHash = 2048u;
        uint32_t g_hashKey[kHash];
        uint16_t g_hashIdx[kHash];
        std::vector<uint32_t> g_hashUsed;
        inline uint32_t slotOf(uint32_t node) { return ((node >> 4) * 2654435761u) >> 21; }
        void hashBuild()
        {
            for (const uint32_t s : g_hashUsed)
                g_hashIdx[s] = 0;
            g_hashUsed.clear();
            for (size_t i = 0; i < g_last.size(); ++i)
            {
                const uint32_t node = g_last[i].rec;
                if (!node)
                    continue;
                uint32_t s = slotOf(node);
                for (uint32_t probe = 0; probe < 16u; ++probe, s = (s + 1u) & (kHash - 1u))
                {
                    if (g_hashIdx[s] == 0)
                    {
                        g_hashKey[s] = node;
                        g_hashIdx[s] = static_cast<uint16_t>(i + 1u);
                        g_hashUsed.push_back(s);
                        break;
                    }
                    if (g_hashKey[s] == node)
                        break;
                }
            }
        }
        inline int hashFind(uint32_t node)
        {
            uint32_t s = slotOf(node);
            for (uint32_t probe = 0; probe < 16u; ++probe, s = (s + 1u) & (kHash - 1u))
            {
                if (g_hashIdx[s] == 0)
                    return -1;
                if (g_hashKey[s] == node)
                    return static_cast<int>(g_hashIdx[s]) - 1;
            }
            return -1;
        }
        bool g_hashOk = false; // the hash indexes this walk's scene (the light pass runs inside the walk)
        // The group pass ended normally: this walk's record is the scene.
        void complete()
        {
            g_last.swap(g_build);
            g_build.clear();
            if (pfLevel() >= 2)
            {
                hashBuild();
                g_hashOk = true;
            }
        }
        void end()
        {
            g_walkOn = false;
            g_hashOk = false;
        }

        // A walk over the group (the pass, InitLayoutObjMatrix): its turn at `object` moves the cursor into the
        // scene (searched up to 8 records on), and the records 1..4 on are asked for (the first turn or after a
        // resync the whole window, then the one entering it).
        constexpr size_t kAhead = 4u;
        template <class Lines>
        inline bool ahead(c2scene::Ahead &a, uint32_t object, Lines &&lines)
        {
            const std::vector<Obj> &s = g_last;
            size_t at = a.cursor;
            if (at >= s.size() || s[at].object != object)
            {
                at = ~size_t(0);
                for (size_t i = a.cursor, e = std::min(s.size(), a.cursor + 8u); i < e; ++i)
                    if (s[i].object == object)
                    {
                        at = i;
                        break;
                    }
                if (at == ~size_t(0))
                {
                    a.synced = false;
                    return false;
                }
            }
            a.cursor = at + 1u;
            const size_t from = a.synced ? std::max(a.asked, at + 1u) : at + 1u;
            const size_t to = std::min(s.size(), at + 1u + kAhead);
            for (size_t i = from; i < to; ++i)
                lines(s[i]);
            a.asked = std::max(from, to);
            a.synced = true;
            return true;
        }
        // The group pass: the entry (24 bytes), the object's type line, the class's +0x140 / +0x1b6 lines, the
        // geometry record's keys (+0x20) and callbacks (+0xd8), the geometry's flags (+0x260).
        bool groupAhead(const uint8_t *rdram, c2scene::Ahead &a, uint32_t object)
        {
            return ahead(a, object, [&](const Obj &o)
                                  {
                                      askLine(rdram, o.entry);
                                      askLine(rdram, o.object + 8u);
                                      askLine(rdram, o.rec + 0xD8u);
                                      if (o.lc)
                                      {
                                          askLine(rdram, o.lc + 0x140u);
                                          askLine(rdram, o.lc + 0x1B6u);
                                          askLine(rdram, o.geo + 0x260u);
                                      }
                                  });
        }
        // InitLayoutObjMatrix: the entry, the object's type line, the class's +0x144 line, the geometry's +0xc and
        // +0x260 words.
        void initAhead(const uint8_t *rdram, c2scene::Ahead &a, uint32_t object)
        {
            ahead(a, object, [&](const Obj &o)
                                  {
                                      askLine(rdram, o.entry);
                                      askLine(rdram, o.object + 8u);
                                      if (o.lc)
                                      {
                                          askLine(rdram, o.lc + 0x144u);
                                          askLine(rdram, o.geo + 0x260u);
                                      }
                                  });
        }
        // The light pass: the sort list's nodes in order (read without the list's index writes) with their scene
        // records; each walk's turn asks for the nodes 4 on (node, object type, class +0x140 and +0x198 lines,
        // geometry +0 / +0x260, the record's light callback +0xe0; a geodisp's class callback).
        std::vector<uint32_t> g_order;
        std::vector<int> g_orderRec;
        size_t g_lCursor[4] = {}, g_lAsked[4] = {};
        bool g_lSynced[4] = {}, g_lightOn = false;
        void lightLines(const uint8_t *rdram, size_t k)
        {
            const int r = g_orderRec[k];
            if (r < 0)
                return;
            const Obj &o = g_last[static_cast<size_t>(r)];
            askLine(rdram, o.object + 8u);
            askLine(rdram, g_order[k] + 0xE0u);
            if (o.lc)
            {
                askLine(rdram, o.lc + 0x140u);
                askLine(rdram, o.geo + 0x260u);
            }
        }
        void lightBegin(const uint8_t *rdram, uint32_t list)
        {
            g_lightOn = false;
            if (!g_walkOn || !g_hashOk || pfLevel() < 2 || !Ram::ok(list, 0x14u))
                return;
            const Ram m{const_cast<uint8_t *>(rdram)};
            g_order.clear();
            g_orderRec.clear();
            // The bucket heads first (their node lines asked for together), then the chains.
            const int32_t count = m.s32(list + offsetof(SortList, count));
            const uint32_t buckets = m.u32(list + offsetof(SortList, buckets));
            const sort140::AliasU32 *w = sort140::words(m, list, buckets, count);
            if (!w)
                return;
            static std::vector<uint32_t> heads;
            heads.clear();
            for (int32_t i = sort140::scanFast(w, 0, count); i < count && heads.size() < 4096u; i = sort140::scanFast(w, i + 1, count))
            {
                heads.push_back(w[i]);
                if (Ram::ok(w[i], 0x10u))
                    __builtin_prefetch(rdram + w[i]);
            }
            for (const uint32_t h : heads)
                for (uint32_t node = h; node != 0u && g_order.size() < 4096u; node = m.u32(node + offsetof(SortNode, toward)))
                {
                    if (!Ram::ok(node, 0x100u))
                        break;
                    g_order.push_back(node);
                    g_orderRec.push_back(hashFind(node));
                }
            for (int i = 0; i < 4; ++i)
                g_lCursor[i] = g_lAsked[i] = 0, g_lSynced[i] = false;
            g_lightOn = true;
        }
        void lightAhead(const uint8_t *rdram, int walk, uint32_t node)
        {
            if (!g_lightOn)
                return;
            size_t &cur = g_lCursor[walk & 3];
            size_t at = cur;
            // (walks 2 and 3 over round S23's host list skip the nodes that are not layout objects: up to 64 on)
            if (at >= g_order.size() || g_order[at] != node)
            {
                at = ~size_t(0);
                for (size_t i = cur, e = std::min(g_order.size(), cur + 64u); i < e; ++i)
                    if (g_order[i] == node)
                    {
                        at = i;
                        break;
                    }
                if (at == ~size_t(0))
                {
                    g_lSynced[walk & 3] = false;
                    return;
                }
            }
            cur = at + 1u;
            size_t &asked = g_lAsked[walk & 3];
            const size_t from = g_lSynced[walk & 3] ? std::max(asked, at + 1u) : at + 1u;
            const size_t to = std::min(g_order.size(), at + 1u + kAhead);
            for (size_t i = from; i < to; ++i)
                lightLines(rdram, i);
            asked = std::max(from, to);
            g_lSynced[walk & 3] = true;
        }
        void lightEnd() { g_lightOn = false; }
    }

    // (Round F1: round 140's clip helper, clip140 / SOTC_CLIP140, deleted: it declined whenever D1NATIVE was on, the default.)

    // ---- The heat haze strips (010F3EB8) with rounds 117 / 128's quads: haze_strips.cpp (round NB39).

    // ---- DispLayoutObjModel (0x10f5920): layout_disp.cpp (round NB39).

    // ---- Round 95 (join95): the particle geodisps held back by the group pass
    // while the guest worker steps them, joined inside the light pass (after
    // the layout objects' light callbacks: decomp_light calls late95 there
    // through sotc_decomp::g_lightMid95), or here when the light pass is not
    // reached. Each one as the group pass's geodisp branch would have done it
    // (its clip, unless the job ran it; the shown test; the key), then
    // straight into the second list, where the copy loop puts every geodisp
    // (no layout class); the first list is left without them (its chains
    // already relinked into the second: nothing reads it after the copy).
    // `nodes` gets the sort nodes added, for their light callbacks. Their
    // order among equal keys can differ (added last).
    namespace late95
    {
        std::vector<uint32_t> g_deferred;
        uint64_t g_walks = 0, g_inLight = 0, g_objects = 0, g_waitUs = 0, g_early = 0, g_atEnd = 0, g_inDraw = 0;
        void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, std::vector<uint32_t> &nodes)
        {
            const G g(rdram, ctx, runtime);
            const Ram m = g.m;
            const auto t0 = std::chrono::steady_clock::now();
            sotc_worker::join(sotc_worker::kSiteWalk);
            g_waitUs += static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now() - t0).count());
            for (const uint32_t obj : g_deferred)
            {
                ++g_objects;
                const uint32_t gdc = geoDispClass(m, obj);
                if (gdc == 0u)
                    continue;
                if (const uint32_t update = m.u32(gdc + offsetof(SortRecord, update)))
                    geoUpdate(g, obj, update, sp);
                // (round NB50: the game's float order as the walk's geodisp branch has it, t3::flt / fle; f0 left in no
                // register: no reader, the walk's outputs are v0 and VU0 lanes)
                const float f1 = m.f32(gdc + offsetof(SortRecord, keyNear));
                if (!t3::flt(0.0f, f1))
                    continue;
                if (!t3::fle(0.0f, m.f32(gdc + offsetof(SortRecord, level))))
                    continue;
                m.WRITEf32(gdc + offsetof(SortRecord, key), f1);
                // Straight into the second list: the first one's chains were
                // relinked into the second by its copy loop (adding to it now
                // would walk the second list's links and could link the node
                // twice: a cycle, the hang p1 met).
                // Round T3: the host second list when it is the only one (the PS2 list otherwise).
                if (!(t3view::list2Host(m.u32(kSortList2)) && t3view::list2Add(rdram, gdc, f1)))
                {
                    r1sort::add(rdram, m.u32(kSortList2), gdc, [&]() { addSortGuest(g, m.u32(kSortList2), gdc, 0x010F56B0u, sp); });
                }
                nodes.push_back(gdc);
                t4b::nodes().add(gdc, obj); // round T4c: a geodisp node of this walk (its object)
            }
            g_deferred.clear();
        }
        void inLight(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, std::vector<uint32_t> &nodes)
        {
            ++g_inLight;
            run(rdram, ctx, runtime, sp, nodes);
        }
        void report()
        {
            if (++g_walks % 600u != 0u)
                return;
            // (round NB49: the [early95] line and the "at its turn" share gone: early95 deleted in F1, nothing counted them)
            std::fprintf(stderr, "[join95] %llu walks: joined in the light pass %.0f%%, in the draw loop %.0f%% (at the loop's end %.0f%%), "
                                 "%.1f particle geodisps a walk, %.2f drawn out of turn, join wait %.3f ms a walk\n",
                         (unsigned long long)g_walks, 100.0 * g_inLight / 600.0, 100.0 * g_inDraw / 600.0, 100.0 * g_atEnd / 600.0,
                         g_objects / 600.0, g_early / 600.0, g_waitUs / 600.0 / 1000.0);
            g_inLight = g_objects = g_waitUs = g_early = g_atEnd = g_inDraw = 0;
        }
    }

    // ---- Round T3 (t3_display.h / t3_ps2view.h, SOTC_T3; docs/decomp_t3.md) ----------------------------------------
    // The walk's host lists (allocated once: no allocation in a frame).
    struct T3Lists
    {
        t3::DrawList list1, list2;
        uint32_t order1[t3::DrawList::kMax], other[t3::DrawList::kMax], buf[t3::DrawList::kMax];
        float key1[t3::DrawList::kMax]; // round T4: list 1's keys in its order (host)
        uint32_t geo1[t3::DrawList::kMax]; // round T4c: list 1's layout entries' geometry handles in its order (host)
    };
    T3Lists &t3Lists()
    {
        static T3Lists *const lists = new T3Lists();
        return *lists;
    }
    // The clip callback's old path is layout_clip.cpp's (round NB39): ClipLayoutObjModel's table slot holds it.
    bool t3ClipOldIsD1(PS2Runtime *runtime) { return runtime->guestFunctionAt(kClip) == layout_clip::clip; }
    // Round T4b / T4c: the host object records for this walk (nullptr: the walk runs in the recompiled code for the whole
    // call, docs/decomp_t4c.md section 2): T4 and T4b on, the game thread, the writers' slots and hooked files, the
    // records not poisoned; the heap's moves since the last walk handled, tombstones cleared out (no record is held
    // across this).
    t4b::Table *t4bBegin(PS2Runtime *runtime)
    {
        t4::announce();
        if (!t4::on() || !t4b::on() || sotc_decomp::onWorkerLane(runtime))
            return nullptr;
        const uint32_t miss = t4b_hooks::writersMissing(runtime);
        static uint32_t lastMiss = 0xFFFFFFFFu;
        if (miss != lastMiss)
        {
            lastMiss = miss;
            std::fprintf(stderr, "[t4b] writers' slots missing 0x%02x (records %s)\n", miss, miss ? "not used: the recompiled walk" : "used");
        }
        t4b::Table &t = t4b::table();
        t4b::announce(miss == 0u && !t.poisoned());
        if (miss != 0u || t.poisoned())
            return nullptr;
        ++t4b::stats().walks;
        t.flushMoves();
        t.maintain();
        return &t;
    }
    // Round T4c: an object's record fields after a guest call that may store them: the record while it is still the
    // object's, else the values as taken before the call (no guest read; counted as lost).
    inline void t4bRetake(const t4b::Obj *ob, uint32_t object, t4b::Obj &cur)
    {
        if (__builtin_expect(t4b::Table::still(ob, object), 1))
            cur = *ob;
        else
            ++t4b::stats().lost;
    }
    // ClipLayoutObjModel through T3's native core (the PS2 view gathers and writes back). The walk's call site is the
    // class's update slot (+0xd8, 0x10f5504), where the layout classes keep ClipLayoutObjModel (the old path: the
    // function table, D1's dispatcher); their clip slot (+0xdc) holds 0 (T3's p1 hook there met none in 9 runs).
    // Round T4: `res` gets the native result as the walk's cull test reads it (record +0x20 / +0x30) when the native
    // core decided.
    __attribute__((noinline)) void t3Clip(const G &g, uint32_t object, uint32_t sp, t4::ClipResult &res)
    {
        res.valid = false;
        t3view::ClipPlan p;
        if (!t3view::clipPlan(g.rdram, object, p))
        {
            ++t3view::g_st.clipsDeclined;
            g.call(kClip, 0x010F5504u, sp);
            return;
        }
        ++t3view::g_st.clips;
        t3view::clipPublish(g.rdram, p);
        res.valid = true;
        res.level = (p.noGeo || p.out.fadedOut) ? -1.0f : p.out.levelF; // (writeBack: +0x30 -1 unless it goes on)
        res.key = p.out.recKeys[0];                                       // (+0x20; read only when level >= 0)
        // (round T4: the callback's v0 / f0 no longer written: the walk's only call site reads neither; the next
        // guest call or the loop's next-object step writes v0 first)
    }
    // The second list's live reads: the host list when it is the only one; the PS2 list otherwise.
    inline uint32_t t3First(const Ram m, uint32_t list)
    {
        if (t3view::list2Host(list))
            return t3view::list2First();
        return firstSortObj(m, list);
    }
    inline uint32_t t3Next(const Ram m, uint32_t list, uint32_t cur)
    {
        if (t3view::list2Host(list))
            return t3view::list2Next(cur);
        return nextSortObj(m, list, cur);
    }

    // ---- Round PF6 (pf6_split.h, docs/pf6_walk.md): the walk split, the same frame ----
    // The update half (the group pass, the second list, SetEnviroment, the light pass with the particle geodisps' join
    // and light callbacks: draw95's join inside the draw loop is not made) ends with the draw half's plan: every node of
    // the second list in its order with its object and host record, read before any draw callback runs. The draw half
    // runs the plan (each object's lock, lights and draw callbacks) with the lock journal on: it writes no lock and no
    // object's delete lock; the journal is applied after it. SOTC_PF6_SPLIT=0: the loop as before (draw95's join, the
    // locks at once). (Round NB46: the measuring switches SOTC_PF6_LOG / SOTC_PF6_AB / SOTC_PF6_DRAWCHECK deleted.)
    namespace pf6s
    {
        struct Entry
        {
            uint32_t node, obj;
            const t4b::Obj *ob;
        };
        std::vector<Entry> g_plan;
        uint64_t g_walks = 0, g_planned = 0, g_declined = 0, g_entries = 0;
        // While split, draw95's join (the particle geodisps put in the list inside the draw loop when the particle job ends)
        // is made in the light pass (join95), so the whole list is planned at once. (Round NB49: SOTC_PF6_SPLIT=0 and
        // SOTC_PF6_JOIN95=0 gone: read through ps2_diag::env, never set in a release build; with them the replan at
        // draw95's join inside a split loop.)
        // The journal on for the draw half.
        void begin()
        {
            pf6j::g_ops.clear();
            pf6j::g_counts.clear();
            pf6j::g_on = true;
        }
        // The journal applied.
        void end(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp)
        {
            if (!pf6j::g_on)
                return;
            pf6j::g_on = false;
            decomp_isys::pf6Apply(rdram, ctx, runtime, sp);
        }
        void report()
        {
            if (++g_walks % 600u)
                return;
            std::fprintf(stderr, "[pf6] walks %llu: planned %llu declined %llu entries %.1f/walk | locks journalled %llu applied %llu v0 differ %llu\n",
                         (unsigned long long)g_walks, (unsigned long long)g_planned, (unsigned long long)g_declined,
                         g_planned ? static_cast<double>(g_entries) / static_cast<double>(g_planned) : 0.0, (unsigned long long)pf6j::g_recorded,
                         (unsigned long long)pf6j::g_applied, (unsigned long long)pf6j::g_v0Differ);
        }
    }

    // ---- Round NB52: the walk's isys calls on the records (isys_core.h, isys_delete.h) ------------------------------------
    // isysObjWaitSema (the jal at 0x10f5310), isysGroupForFirst (0x10f532c), isysGroupForExit (0x10f5640) and
    // isysObjSignalSema (0x10f57ac) while the table holds their natives (isys_delete::objWaitSema, isys_core::forFirst /
    // forExit, isys_delete::objSignalSema) and the walk's thread already owns the isys lock (from its own isysObjWaitSema to
    // its isysObjSignalSema it does): those natives' bodies in the lock's nested case, as host C++ on the lock / Link / Object
    // records, no guest call (GetThreadId's answer from s11rt::threadId): the depth up and back down (net: as it was), the
    // group's first walkable link with its walk count up, the object's walk count down; the frame's saves each native writes
    // below the walk's sp. Any other case (the thread unknown or not the owner, the depth 0, a slot holding something else, a
    // jal word relocated elsewhere, the walk's first take and last release of the lock) is the guest call as before.
    struct WalkIsys
    {
        // a jal site, the function it reaches and the native the table holds there
        struct Site
        {
            uint32_t at, target;
            PS2Runtime::RecompiledFunction fn;
        };
        static constexpr Site kWait{0x010F5310u, 0x001C7A18u, &isys_delete::objWaitSema}, kFirst{0x010F532Cu, 0x001C7110u, &isys_core::forFirst},
                              kExit{0x010F5640u, 0x001C77B8u, &isys_core::forExit}, kSignal{0x010F57ACu, 0x001C7A90u, &isys_delete::objSignalSema};
        const G &g;
        const isys_core::Mem m;
        const uint32_t sp;
        const uint64_t saved[4]; // s0..s3 as the walk's caller left them (no callee changes them: the ABI)
        int32_t thread = -2;     // GetThreadId's answer (-1 unknown), taken at the first need
        WalkIsys(const G &g_, uint32_t sp_, const uint64_t (&in)[32])
            : g(g_), m{g_.rdram, g_.ctx, g_.runtime}, sp(sp_), saved{in[16], in[17], in[18], in[19]} {}
        // the jal reaches its function and the table holds the native
        bool native(const Site &s) const { return sotc_decomp::jalTarget(m.rdram, s.at) == s.target && sotc_decomp::guestFunction(m.runtime, s.target) == s.fn; }
        int32_t me()
        {
            if (thread == -2)
                thread = s11rt::threadId(m.rdram, m.runtime);
            return thread;
        }
        // isysGroupForFirst / ForNext / ForExit's arguments as the original sets them (a0, a1 0: the first callback after the
        // call reads them as the call left them)
        void args(uint32_t a0) const
        {
            SET_GPR_U32(m.ctx, 4, a0);
            SET_GPR_U64(m.ctx, 5, 0u);
        }
        // isysObjWaitSema: the owner's take is the depth up (its frame: s0 / s1, ra)
        void wait()
        {
            if (native(kWait) && isys_core::owns(m, me()))
            {
                isys_core::savesAt(m, sp - 0x20u, {saved[0], saved[1]}, 0x10u, kWait.at + 8u);
                m.put32(isys_core::kDepth, m.u32(isys_core::kDepth) + 1u);
                return;
            }
            g.callRel(kWait.at, sp);
        }
        // isysGroupForFirst(group, 0): the group's first walkable link (its frame: s0..s3, ra)
        uint32_t first(uint32_t group)
        {
            args(group);
            if (native(kFirst) && isys_core::ownsNested(m, me()))
            {
                isys_core::savesAt(m, sp - 0x30u, saved, 0x20u, kFirst.at + 8u);
                return isys_core::firstLink(m, group);
            }
            g.callRel(kFirst.at, sp);
            return g.v0();
        }
        // isysGroupForExit(object, 0): its walk count down (the same frame)
        void exit(uint32_t object)
        {
            args(object);
            if (native(kExit) && isys_core::ownsNested(m, me()))
            {
                isys_core::savesAt(m, sp - 0x30u, saved, 0x20u, kExit.at + 8u);
                isys_core::exitCount(m, object);
                return;
            }
            g.callRel(kExit.at, sp);
        }
        // isysObjSignalSema: a release that leaves the depth above 0 is the depth down (its frame word: ra; its v0 the
        // depth, which the walk's return overwrites)
        void signal()
        {
            if (native(kSignal))
                if (const uint32_t depth = m.u32(isys_core::kDepth) - 1u; depth != 0u)
                {
                    m.WRITEu64(sp - 0x10u, kSignal.at + 8u);
                    m.put32(isys_core::kDepth, depth);
                    return;
                }
            g.callRel(kSignal.at, sp);
        }
    };

    // ---- DispDispObjGroupModel (0x10f52c8; a0 the camera object) -------------
    // dispDispObjGroupModel's scratch vectors (cleared before use each call) at namespace scope: a function-local static
    // with a destructor is guarded (load + dmb ish) on every call (round A9's sweep; round NB46: always).
    std::vector<uint32_t> g_deferred91, g_reach, g_all;
    void dispDispObjGroupModel(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        // Round PF9 (SOTC_PF9_AB): the old side's frames: odd frames (1), or every other block of 60 frames (2: deferred work
        // crosses fewer frame boundaries between the sides)
        pf9::g_oddFrame = pf9::ab() == 2 ? ((sotc_decomp::g_gameFrame / 60u) & 1u) != 0u : (sotc_decomp::g_gameFrame & 1u) != 0u;
        pf9::g_m4Old = sotc_decomp::m4Old(); // round M4 (SOTC_M4_AB)
        const pf9::StepScope pf9Walk(pf9::kUpdate);              // round PF9: the sampler's step labels
        const decomp_prefetch::WalkScope par1Walk; // round PAR1: the prefetch records' lines beside the walk, joined at its end
        s8cloth::displayJoin(); // round S8: the cloths and the strings' layout objects drawn below are the jobs'
        // The entry's registers read once: a0 (the camera object, s6), sp, ra and the callee-saved ones (the prologue's
        // saves below: the recompiled code's epilogue reads them when it goes on from a label).
        uint64_t in[32];
        for (int r : {4, 16, 17, 18, 19, 20, 21, 22, 23, 29, 30, 31})
            in[r] = GPR_U64(ctx, r);
        const uint32_t sp0 = static_cast<uint32_t>(in[29]), ra0 = static_cast<uint32_t>(in[31]), sp = sp0 - 0x80u;
        const lines67::Scope l67(lines67::kGroup, false, sp0);
        G g(rdram, ctx, runtime);
        const Ram m = g.m;
        if (!Ram::ok(sp, 0x80u))
            return sotc_decomp::recompiled(kWalk)(rdram, ctx, runtime);
        // Round T4b / T4c: the layout objects' class, record, geometry and flag bytes from their host records (written
        // by their writers); when they cannot be used (SOTC_T4=0, SOTC_T4B=0, a writer's slot or hooked file missing,
        // the records off) the recompiled walk for the whole call (no per-read guest branch below).
        t4b::Table *const t4bt = t4bBegin(runtime);
        if (!t4bt)
        {
            if (t4b::stats().fbWalk++ % 600u == 0u)
                std::fprintf(stderr, "[t4c] fallback walk %llu (the recompiled walk for the whole call)\n", (unsigned long long)t4b::stats().fbWalk);
            return sotc_decomp::recompiled(kWalk)(rdram, ctx, runtime);
        }
        // Round T4c: the walk's geodisp nodes registered for the light pass and the draw loop (t4b::Nodes), valid until
        // the walk ends or goes on in the recompiled code.
        t4b::Nodes &t4cNodes = t4b::nodes();
        t4cNodes.begin();
        struct EndNodes
        {
            t4b::Nodes &n;
            ~EndNodes() { n.end(); }
        } endNodes{t4cNodes};
        // Round NB50: the callee-saved registers are written only where the recompiled walk goes on (resume below): no guest
        // callee reads them (the ABI: a callee saves and restores them, its frame dead after its return; since round CO1 a
        // guest wait is a coroutine switch, no unwinding into the recompiled code at a call's return). a0's 64 bits for s6.
        const uint64_t a0in = in[4];
        const uint32_t s6 = static_cast<uint32_t>(a0in);
        auto finish = [&]()
        {
            SET_GPR_U64(ctx, 2, 0x01190000u);
            for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 30, 31})
                SET_GPR_U64(ctx, r, in[r]);
            SET_GPR_U32(ctx, 29, sp0);
            returnTo(ctx);
        };
        // Round T3 (t3_display.h, SOTC_T3): the first sort list as a host DrawList (the PS2 list is neither cleared
        // nor linked: only the walk's copy loop reads it). Any way out of the walk before the copy loop has taken it
        // (a resume into the recompiled code below, a guest callee's thread switch unwinding this frame) writes it
        // into the PS2 list first, as the old code would have left it: cleared, then every entry added in its order.
        struct T3Walk
        {
            uint8_t *rdram = nullptr;
            uint32_t list = 0u;
            bool hostOnly = false; // the host list is the only one (the PS2 list not written)
            bool consumed = false; // the copy loop took it
            void publish()
            {
                if (!hostOnly || consumed)
                    return;
                hostOnly = false;
                ++t3view::g_st.listPublished;
                clearSortList(Ram{rdram}, list);
                for (int i = 0, n = t3Lists().list1.size(); i < n; ++i)
                    decomp_dl::addSortHost(rdram, list, t3Lists().list1.handleAt(i)); // (nodes taken only when the PS2 list takes them)
                t3Lists().list1.end();
            }
            ~T3Walk()
            {
                publish();
                if (rdram)
                    t3view::list2Publish(rdram); // (nothing when the host list is not the only one or is done)
            }
        } t3w;
        const uint32_t group = m.u32(kGroupBase) + 0x10u; // GetLayoutDispObjGroup
        // The recompiled code from one of its loop heads with the registers it reads there (tools/nb50kit/walk_live.py on the
        // MIPS code: 0x10f5348 s3 s4 s6 fp, 0x10f5710 s0 s2 s3 s6; a1-a3 as the last guest call left them). `sa` / `sb` / `sc`:
        // s3 / s4 / fp at the group loop's head, s0 / s2 / s3 at the draw loop's.
        // Round NB52: the frame the recompiled code reads from there is written here, and only here: the prologue's saves (its
        // epilogue's reloads: s0..s5 at +0x30..+0x58, s6 +0x60, s7 +0x68, fp +0x70, ra +0x78; s6 stored first, as the
        // original's prologue does) and the group at +0x20 (the light pass's a2, 0x10f56e4). No other reader of the frame: the
        // walk's callees get sp itself (their frames are below it) and none is handed a pointer into it (round NB50).
        auto resume = [&](uint32_t label, uint32_t sa, uint32_t sb, uint32_t sc)
        {
            t4cNodes.end(); // (round T4c: the recompiled walk registers no node: its light pass runs in the recompiled code)
            t3w.publish();
            if (t3w.rdram)
                t3view::list2Publish(rdram);
            static constexpr struct
            {
                uint8_t reg, off;
            } kSaves[] = {{22, 0x60u}, {16, 0x30u}, {17, 0x38u}, {18, 0x40u}, {19, 0x48u}, {20, 0x50u}, {21, 0x58u}, {23, 0x68u}, {30, 0x70u}, {31, 0x78u}};
            for (const auto &s : kSaves)
                m.WRITEu64(sp + s.off, in[s.reg]);
            m.put32(sp + 0x20u, group);
            SET_GPR_U64(ctx, 22, a0in);
            const bool atGroup = label == 0x010F5348u;
            const uint32_t live[3][2] = {{atGroup ? 19u : 16u, sa}, {atGroup ? 20u : 18u, sb}, {atGroup ? 30u : 19u, sc}};
            for (const auto &r : live)
                SET_GPR_U32(ctx, r[0], r[1]);
            SET_GPR_U32(ctx, 29, sp);
            ctx->pc = label;
            sotc_decomp::recompiled(kWalk)(rdram, ctx, runtime);
            sotc_decomp::finishGuestCall(rdram, ctx, runtime, ra0, sp0); // (run on to the walk's return: sotc_decomp.cpp's loop)
        };
        if (m.u32(kWalkOn) == 0u)
            return finish();
        // Round T3: on for this walk (the game thread only; the clip's native core with D1's clip as the old path).
        t3view::announce();
        const bool t3on = t3view::on() && !sotc_decomp::onWorkerLane(runtime) && d1::on();
        const bool t3clip = t3on && t3ClipOldIsD1(runtime);
        // Round T4 (t4_objects.h): the clip's result handed to the cull test in host memory (t4bt above: on).
        ++t4::stats().walks;
        if (t3on)
        {
            t3view::walkBegin(rdram);
            t3w.rdram = rdram;
            t3w.list = m.u32(kSortList);
            if (t3view::listBegin(rdram, t3w.list, t3Lists().list1))
            {
                ++t3view::g_st.listWalks;
                t3w.hostOnly = true;
            }
            else
                ++t3view::g_st.listDeclined;
        }
        // A node into the first sort list (`guest` the old add).
        auto addList1 = [&](uint32_t node, float key, auto &&guest)
        {
            if (t3w.hostOnly)
            {
                if (t3view::nodeOk(node) && t3Lists().list1.add(node, key))
                    return;
                t3w.publish(); // the PS2 list from here on
            }
            guest();
        };
        constexpr uint32_t kFp = 0x01190000u; // (the original's fp from here: lui 0x119)
        WalkIsys isys(g, sp, in);
        isys.wait(); // isysObjWaitSema
        g.call(kGraphFsEffectReset, 0x010F5318u, sp);
        if (!t3w.hostOnly)
            clearSortList(m, m.u32(kSortList));
        uint32_t s4 = isys.first(group), s3 = 0u; // isysGroupForFirst
        sotc_p2::DirectScope bracketGroup(sotc_p2::kW1GroupPass); // round W1: the group pass's counters (both halves)
        // Round SP4: the pass's clips made ahead on a helper core from this link (t3_ps2view.cpp ahead; T3's clip only, the game
        // thread's outermost walk: a nested walk or the worker lane's opens none), the helper's pass closed at the group pass's
        // end or at any way out of the walk.
        // (SOTC_SP4_CLIP_AB=1, dev: the outermost walks alternate helper / no helper, both arms timed: abWalkBegin's arm, -1 none)
        const int abArm = t3clip && !sotc_decomp::onWorkerLane(runtime) ? t3view::abWalkBegin() : -1;
        struct AheadScope
        {
            bool on;
            int ab;
            uint32_t links = 0u;
            ~AheadScope()
            {
                if (on)
                    t3view::aheadEnd();
                if (ab >= 0)
                    t3view::abWalkEnd();
            }
        } ahead{t3clip && !sotc_decomp::onWorkerLane(runtime) && abArm != 0 && t3view::aheadBegin(rdram, s4), abArm};
        // Round C2 (c2scene): the switch latched for this walk (its scene record, the helper list, the prefetches);
        // the walk's every way out ends it (the record kept only when the group pass ends normally).
        const bool c2on = c2scene::on() && !sotc_decomp::onWorkerLane(runtime); // (round W1: on with SOTC_W1 too)
        struct EndC2
        {
            bool on;
            ~EndC2()
            {
                if (on)
                    c2::end();
            }
        } endC2{c2on};
        if (c2on)
            c2::begin(); // (round NB52: the group's frame word no longer read for it: begin dropped it since round NB25)
        c2scene::Ahead c2ahead;
        const bool c2pf = c2on && c2::pfLevel() >= 1;
        bool s6Known = false;
        uint32_t s6Class = 0u;
        GroupRunner runner;
        if (Ram::ok(s4, 0x18u))
        {
            runner.entry = s4;
            for (int i = 0; i < 4; ++i)
                runner.step(m);
        }
        // A geodisp object of the group (the walk's else branch: its class's
        // update callback, the visible test, the sort list).
        auto geodispObject = [&](const uint32_t s3)
        {
            const uint32_t gdc = geoDispClass(m, s3);
            if (const uint32_t update = m.u32(gdc + offsetof(SortRecord, update)); update != 0u)
                geoUpdate(g, s3, update, sp);
            const float f1 = m.f32(gdc + offsetof(SortRecord, keyNear));
            if (t3::flt(0.0f, f1)) // (round T3fix: the game's float order on the host; f0 left in no register)
            {
                const float f0 = m.f32(gdc + offsetof(SortRecord, level));
                if (t3::fle(0.0f, f0))
                {
                    m.WRITEf32(gdc + offsetof(SortRecord, key), f1);
                    t4cNodes.add(gdc, s3); // round T4c: a geodisp node of this walk (its object)
                    addList1(gdc, f1, [&]()
                             { r1sort::add(rdram, m.u32(kSortList), gdc, [&]() { addSortGuest(g, m.u32(kSortList), gdc, 0x010F5614u, sp); }); });
                }
            }
        };
        // Round 91 (ptcl91, sotc_worker.cpp): while the particle step runs on
        // the guest worker, the particle geodisps (their class's update in the
        // particle module: the clip from their particles) wait for the join
        // after the group pass, then go through the same branch in the group's
        // order; one the job's auto-end check freed is left out (the original
        // freed it before the walk). Their sort keys put them where they would
        // have gone (AddSortObj sorts by key; only equal keys can differ).
        const bool defer91 = sotc_worker::busy();
        std::vector<uint32_t> &deferred91 = g_deferred91;
        deferred91.clear();
        auto flush91 = [&]()
        {
            if (!defer91)
                return;
            sotc_worker::join(sotc_worker::kSiteWalk);
            for (const uint32_t obj : deferred91)
                geodispObject(obj);
            deferred91.clear();
        };
        while (s4 != 0u)
        {
            if (!Ram::ok(s4, 0x10u) || !Ram::ok(m.u32(s4 + offsetof(Link, object)), 0x10u))
            {
                flush91();
                return resume(0x010F5348u, Ram::ok(s4, 4u) ? m.u32(s4 + offsetof(Link, object)) : s3, s4, kFp);
            }
            s3 = m.u32(s4 + offsetof(Link, object));
            // Round C2: the scene's next objects asked for (independent addresses) in place of the chain runner's
            // entries while the scene follows the walk; the runner when it does not.
            if (c2pf && c2::groupAhead(rdram, c2ahead, s3))
                runner.entry = 0u; // (re-seeded below if the scene stops following)
            else if (runner.entry != 0u || !c2pf)
                runner.step(m);
            else if (Ram::ok(s4, 0x18u))
            {
                runner.entry = s4;
                for (int i = 0; i < 4; ++i)
                    runner.step(m);
            }
            decomp_prefetch::aheadWalkClip(rdram, s3);
            // Round T4b: the object's host record (its class, record, geometry and flag bytes from their writers). Round
            // T4c: an object without one is a geodisp (its class by the type table: 0) or the walk goes on in the
            // recompiled code from this object (a layout object whose set-up the records did not see).
            const t4b::Obj *ob = t4bt->byObject(s3);
            t4b::Obj cur; // (the record's fields, re-taken after each guest call that may store them)
            uint32_t s0 = 0u;
            if (ob)
            {
                cur = *ob;
                s0 = cur.lc;
            }
            else if (layoutClass(g, s3, 0x010F5348u, sp) != 0u)
            {
                ++t4b::stats().fbObject;
                flush91();
                return resume(0x010F5348u, s3, s4, kFp);
            }
            if (s0 != 0u)
            {
                // Round 83: the walk's own object's layout class (GetLayoutClass(a0), a lookup) once a walk, not once an
                // object (round NB49: SOTC_WALK83=0 no longer changes the walk).
                if (!s6Known)
                {
                    s6Class = layoutClass(g, s6, 0x010F5360u, sp);
                    s6Known = true;
                }
                const uint32_t s1 = s6Class;
                // Round T4b: the record handle from the host record (its writer tested the bounds the old code tested on
                // the class, the record and the geometry).
                ++t4b::stats().hostWalk;
                const uint32_t s2 = cur.rec;
                if (!Ram::ok(s1, 0x160u))
                {
                    flush91();
                    return resume(0x010F5348u, s3, s4, kFp);
                }
                uint64_t s5 = 1u, s7 = 1u;
                bool simple = false;
                // Round T4b: the three flag bytes from the host record (written by manager_sub_010EFD08,
                // updateObjectGeo and the access switch setters); re-taken after each guest call that may store one.
                if (cur.billboard != 0u)
                {
                    // The billboard: the camera's quaternion as its z and y axes
                    // (into the frame at +0x10 and +0), the turn between them,
                    // times the object's own quaternion (+0x80) into its +0x13c.
                    // Round T3fix: plain float (t3::billboardAxes / quatMul), no VU0 register written. Round NB50:
                    // GetQuaternionByAxisDirZY (0x1bc308, the jal at 0x10f540c) as its host core on the two axes
                    // (quat_core.cpp, the core the table's native decomp_quat::axisDirZY runs; its f0 read by no one
                    // here), not a guest call with the axes through the frame at sp / sp + 0x10.
                    const t3::Vec4 cq = m.q(m.u32(s1 + offsetof(LayoutClass, rotation)));
                    t3::Vec4 ax[2];
                    t3::billboardAxes(cq, ax[0], ax[1]);
                    float turnCos;
                    const float32x4_t turn = char122::quat::axisDirZYCore(rdram, vld1q_f32(&ax[0].x), vld1q_f32(&ax[1].x), turnCos);
                    t3::Vec4 tq;
                    vst1q_f32(&tq.x, turn);
                    m.putq(m.u32(s0 + offsetof(LayoutClass, rotation)), tq); // (its a0: the quaternion's record)
                    const uint32_t q = m.u32(s0 + offsetof(LayoutClass, rotation)); // (read again after the store, as the original does)
                    const t3::Vec4 qin[2] = {m.q(q), m.q(s0 + offsetof(LayoutClass, turn))};
                    const t3::Vec4 qo = t3::quatMul(qin[0], qin[1]);
                    m.putq(q, qo);
                    simple = true;
                }
                if (simple)
                    t4bRetake(ob, s3, cur); // (after GetQuaternionByAxisDirZY)
                if (cur.camLinked != 0u)
                {
                    // Linked to the camera object: its matrix x our point (+0x40)
                    // into +0x134, its quaternion x ours (+0x80) into +0x13c.
                    // Round T3fix: plain float (t3::transform / quatMul), no VU0 register written.
                    const uint32_t out = m.u32(s0 + offsetof(LayoutClass, position)), mat = m.u32(s1 + offsetof(LayoutClass, matrix));
                    const t3::Mat4 c = m.at<t3::Mat4>(mat & ~0xFu); // (its four rows: the quadwords at mat, + 0x10, + 0x20, + 0x30)
                    const t3::Vec4 p = t3::transform(c, m.q(s0 + offsetof(LayoutClass, point)));
                    m.putq(out, p);
                    const uint32_t q = m.u32(s0 + offsetof(LayoutClass, rotation));
                    const t3::Vec4 qin[2] = {m.q(m.u32(s1 + offsetof(LayoutClass, rotation))), m.q(s0 + offsetof(LayoutClass, turn))};
                    const t3::Vec4 qo = t3::quatMul(qin[0], qin[1]);
                    m.putq(q, qo);
                    simple = true;
                }
                if (simple)
                {
                    ctx->f[12] = 0.0f;
                    SET_GPR_U32(ctx, 4, s0);
                    g.call(kUpdateSimple, 0x010F54E4u, sp);
                }
                uint32_t c2flags = c2scene::kLayout;
                t4::ClipResult t4res; // round T4: the native clip's result (valid only when nothing ran after it)
                if (simple)
                    t4bRetake(ob, s3, cur); // (after the simple geometry's update)
                if (cur.access != 0u)
                {
                    if (const uint32_t update = m.u32(s2 + offsetof(SortRecord, update)))
                    {
                        SET_GPR_U32(ctx, 4, s3);
                        {
                            // Round T3: the layout classes keep ClipLayoutObjModel in this slot (+0xd8), not in the
                            // clip slot (+0xdc, 0 for them): the native cull / LOD core here.
                            if (update == kClip && t3clip)
                                t3Clip(g, s3, sp, t4res);
                            else
                                g.call(update, 0x010F5504u, sp);
                        }
                    }
                    const uint32_t clip = m.u32(s2 + offsetof(SortRecord, clip));
                    if (c2on && !simple && clip == 0u && m.u32(s2 + offsetof(SortRecord, update)) == kClip)
                        c2flags |= c2scene::kClipOk;
                    if (clip)
                    {
                        t4res.valid = false; // (a callback after the clip may write the record)
                        SET_GPR_U32(ctx, 4, s3);
                        if (clip == kClip)
                            g.callNative(layout_clip::clip, kClip, 0x010F5518u, sp);
                        else
                            g.call(clip, 0x010F5518u, sp);
                        s7 = GPR_U64(ctx, 2);
                    }
                    // (round T3fix: the game's float order on the host; f0 left in no register)
                    // Round T4: the native clip's result from host memory; the record (+0x20 / +0x30) when the old
                    // clip ran (T3's core declined, another callback: they write the guest record).
                    if (t4res.valid)
                    {
                        ++t4::stats().hostClips;
                    }
                    else
                    {
                        t4res.key = m.f32(s2 + offsetof(SortRecord, keyNear));
                        t4res.level = m.f32(s2 + offsetof(SortRecord, level));
                        ++t4::stats().guestClips;
                    }
                    if (t3::flt(0.0f, t4res.key))
                    {
                        if (t3::fle(0.0f, t4res.level))
                            s5 = s7 < 1u ? 1u : 0u;
                    }
                }
                // Round T4b: the geometry handle from the host record (after the update / clip callbacks).
                t4bRetake(ob, s3, cur);
                const uint64_t shown = (m.READu64(cur.geo + offsetof(Geometry, flags)) & kGeoShown) >> 8; // (round T4c: T4's host shown table deleted)
                if (s5 != shown)
                {
                    t4res.valid = false; // (the character class's callback may write the record)
                    const uint32_t cc = characterClass(m, s3);
                    if (cc != 0u)
                        if (const uint32_t told = m.u32(cc + offsetof(CharaClass, told)))
                        {
                            SET_GPR_U32(ctx, 4, s3);
                            SET_GPR_U64(ctx, 5, s5);
                            g.call(told, 0x010F5580u, sp);
                        }
                }
                if (s5 == 0u)
                {
                    const float key = t4res.valid ? t4res.key : m.f32(s2 + offsetof(SortRecord, keyNear));
                    m.WRITEf32(s2 + offsetof(SortRecord, key), key);
                    addList1(s2, key, [&]()
                             { r1sort::add(rdram, m.u32(kSortList), s2, [&]() { addSortGuest(g, m.u32(kSortList), s2, 0x010F559Cu, sp); }); });
                }
                // The guest bit: still read by PS2 code (decomp_group's / light_layout's whole-word updates, the
                // recompiled readers; docs/decomp_t4.md section 2). The geometry read again, as the old code did (the
                // character class's callback or the add may have changed it).
                t4bRetake(ob, s3, cur); // (round T4b: after the told callback)
                const uint32_t geoNow = cur.geo;
                m.WRITEu64(geoNow + offsetof(Geometry, flags), (m.READu64(geoNow + offsetof(Geometry, flags)) & ~kGeoShown) | (s5 << 8));
                if (c2on)
                    c2::note(s4, s3, s0, s2, geoNow, c2flags);
            }
            else
            {
                ++t4b::stats().geoWalk;
                const uint32_t gdc91 = geoDispClass(m, s3);
                if (c2on)
                    c2::note(s4, s3, 0u, gdc91, 0u, 0u);
                const uint32_t update91 = m.u32(gdc91 + offsetof(SortRecord, update));
                if (defer91 && update91 >= 0x01139CA0u && update91 < 0x01147530u)
                    deferred91.push_back(s3);
                else
                    geodispObject(s3);
            }
            uint32_t next;
            if (!groupNext(m, s4, next))
            {
                isys.args(s4);
                g.callRel(0x010F5620u, sp); // isysGroupForNext (a link outside main RAM)
                next = g.v0();
            }
            s4 = next;
            if (ahead.on)
                t3view::aheadSeen(++ahead.links);
        }
        if (ahead.on)
        {
            ahead.on = false;
            t3view::aheadEnd();
        }
        if (ahead.ab >= 0)
            t3view::abPassEnd();
        if (c2on)
            c2::complete();
        bracketGroup.close();
        if (s3 != 0u)
            isys.exit(s3); // isysGroupForExit
        // Round 91: the particle step's join, the particle geodisps; round 95
        // (join95): held until the light pass (late95 above). (Round NB49: SOTC_JOIN95=0 gone, class A.)
        const bool late95 = defer91 && !deferred91.empty();
        sotc_worker::noteWalk(); // round 95: a camera manager call after this in the frame makes no early hand-over
        if (late95)
        {
            late95::g_deferred.assign(deferred91.begin(), deferred91.end());
            deferred91.clear();
        }
        else
            flush91();
        if (defer91)
            late95::report();
        // The second list: the first one without the objects with bit 4 of +0x260.
        sotc_p2::DirectScope bracketCopy(sotc_p2::kW1CopyList); // round W1
        clearSortList(m, m.u32(kSortList2));
        // Round T3: the copy from the host list's order (no guest call: every entry's layout class must be one of
        // GetLayoutClass's plain cases, else the PS2 list is written and the old loop runs).
        bool t3copied = false;
        if (t3w.hostOnly)
        {
            T3Lists &L = t3Lists();
            const int n = L.list1.order(L.order1, L.key1, t3::DrawList::kMax);
            const uint32_t list2 = m.u32(kSortList2);
            // Round T4c: every entry's layout class and geometry from its host record, or a geodisp node of this walk
            // (class 0); an entry that is neither: the PS2 list and the old loop below.
            bool plain = t3view::list2Begin(rdram, list2);
            for (int i = 0; i < n && plain; ++i)
            {
                const uint32_t node = L.order1[i];
                uint32_t object = 0u;
                const t4b::Obj *o = t4bt->byRec(node);
                if (o)
                {
                    L.buf[i] = o->lc;
                    L.geo1[i] = o->geo;
                }
                else if (t4cNodes.find(node, object))
                    L.buf[i] = 0u;
                else
                    plain = false;
            }
            if (plain)
            {
                t3w.consumed = true;
                for (int i = 0; i < n; ++i)
                {
                    const uint32_t s0 = L.order1[i];
                    const uint32_t lc = L.buf[i];
                    if (lc != 0u && (m.READu64(L.geo1[i] + offsetof(Geometry, flags)) & kGeoHidden) != 0u)
                        continue;
                    // Round T4: the key from the host list. The node's +4 read deleted: the walk writes +4 and adds
                    // the entry with the same float in one statement (geodispObject / the layout branch), so the two
                    // are one value by construction (not under SOTC_T4; SOTC_T4_CHECK still compares).
                    const float key = L.key1[i];
                    if (t3view::list2Host(list2) && t3view::list2Add(rdram, s0, key))
                        continue;
                    if (!decomp_dl::addSortHost(rdram, list2, s0))
                        addSortGuest(g, list2, s0, lc == 0u ? 0x010F56B0u : 0x010F56A0u, sp);
                }
                t3copied = true;
            }
            else
            {
                ++t3view::g_st.copyFallback;
                t3w.publish(); // the old loop below reads the PS2 list
                t3view::list2End();
            }
            L.list1.end();
        }
        uint32_t s0 = t3copied ? 0u : firstSortObj(m, m.u32(kSortList));
        while (s0 != 0u)
        {
            const uint32_t s1 = nextSortObj(m, m.u32(kSortList), s0);
            const uint32_t lc = layoutClass(g, m.u32(s0 + offsetof(SortNode, word0)), 0x010F567Cu, sp);
            if (lc == 0u || (m.READu64(m.u32(lc + offsetof(LayoutClass, geometry)) + offsetof(Geometry, flags)) & kGeoHidden) == 0u)
            {
                const uint32_t site = lc == 0u ? 0x010F56B0u : 0x010F56A0u;
                r1sort::add(rdram, m.u32(kSortList2), s0, [&]() { addSortGuest(g, m.u32(kSortList2), s0, site, sp); });
            }
            s0 = s1;
        }
        bracketCopy.close();
        // Round 95: no light pass ahead (nothing in the second list): the held
        // particle geodisps now, so the light pass below sees them as before.
        std::vector<uint32_t> nodes95;
        if (late95 && t3First(m, m.u32(kSortList2)) == 0u)
            late95::run(rdram, ctx, runtime, sp, nodes95);
        if (t3First(m, m.u32(kSortList2)) != 0u)
        {
            g.call(kSetEnviroment, 0x010F56D8u, sp);
            SET_GPR_U32(ctx, 4, m.u32(kSortList2));
            SET_GPR_U32(ctx, 6, group);
            SET_GPR_U32(ctx, 5, s6);
            // Round 95 (draw95): the held particle geodisps wait for the draw
            // loop (below); otherwise (join95) the light pass joins them.
            // Round PF6: split (the plan needs the whole list before the draw half): the join in the light pass (join95).
            // (Round NB49: SOTC_DRAW95=0 gone, class A; SOTC_M4_AB no longer turns the split off.) Split, draw95's join never
            // comes inside the draw loop: pending95 and usePlan below are never both true.
            const bool split = t4bt != nullptr && !sotc_decomp::onWorkerLane(runtime) && decomp_isys::pf6JournalReady(runtime);
            bool pending95 = !late95::g_deferred.empty() && !split;
            if (!late95::g_deferred.empty() && !pending95)
                sotc_decomp::g_lightMid95 = late95::inLight;
            {
                const sotc_p2::DirectScope bracketLight(sotc_p2::kW1LightPass); // round W1
                // Round T3: the light pass reads the host list (decomp_light's SortList) only as its native body; any
                // other body in the slot gets the PS2 list.
                if (t3view::list2Host(m.u32(kSortList2)) && sotc_decomp::guestFunction(runtime, kLightPass) != &decomp_light::lightPassSw)
                    t3view::list2Publish(rdram);
                g.call(kLightPass, 0x010F56E8u, sp);
            }
            // A particle geodisp's light callback (the light pass's geodisp branch).
            auto light95 = [&](uint32_t node)
            {
                const uint32_t id = m.u32(node + offsetof(SortNode, word0)), cls = geoDispClass(m, id);
                if (const uint32_t light = cls ? m.u32(cls + offsetof(SortRecord, light)) : 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, node);
                    g.call(light, 0x010F5074u, sp);
                }
            };
            if (!pending95 && (sotc_decomp::g_lightMid95 != nullptr || !late95::g_deferred.empty()))
            {
                // The light pass went to the recompiled code: the held ones
                // after it, their light callbacks then.
                sotc_decomp::g_lightMid95 = nullptr;
                nodes95.clear();
                late95::run(rdram, ctx, runtime, sp, nodes95);
                for (const uint32_t node : nodes95)
                    light95(node);
            }
            const uint32_t list = m.u32(kSortList2);
            sotc_p2::DirectScope bracketDraw(sotc_p2::kW1DrawLoop); // round W1
            // Round X3 (kWakePart): the hand-overs' wake-ups batched while the loop runs (not on the guest worker's lane).
            struct X3Wakes
            {
                bool on;
                X3Wakes(bool o) : on(o) { x3::g_batchWakes = o; }
                ~X3Wakes()
                {
                    if (on)
                    {
                        x3::g_batchWakes = false;
                        sotc_native::x3WakeFlush();
                    }
                }
            } x3Wakes(x3::part(x3::kWakePart) && !sotc_decomp::onWorkerLane(runtime));
            // Round W1: iosDlLockObj as host code while this walk holds the isys lock (w1lock below).
            const bool w1Lock = w1::part(w1::kLock) && !sotc_decomp::onWorkerLane(runtime);
            auto lockObj = [&](uint32_t obj, uint32_t site)
            {
                SET_GPR_U32(ctx, 4, obj);
                if (pf6j::g_on)
                {
                    // Round PF6: through the table's iosDlLockObj, which records it (pf6_split.h)
                    g.callRel(site, sp);
                    return;
                }
                if (w1Lock && sotc_decomp::jalTarget(rdram, site) == 0x001C00C8u && decomp_isys::w1LockHost(rdram, ctx, runtime, obj, site, sp))
                {
                    ++w1::g_st.lockHost;
                    return;
                }
                w1::g_st.lockGuest += w1Lock;
                g.callRel(site, sp); // iosDlLockObj
            };
            // A draw (or lights) callback's arguments: a0 the walk's object (s6), a1 the drawn object.
            auto drawArgs = [&](uint32_t obj)
            {
                SET_GPR_U32(ctx, 5, obj);
                SET_GPR_U32(ctx, 4, s6);
            };
            // Round 95 (draw95): a held particle geodisp's draw (the draw loop's geodisp branch).
            auto drawGeo95 = [&](uint32_t node)
            {
                const uint32_t obj = m.u32(node + offsetof(SortNode, word0)), cls = geoDispClass(m, obj);
                if (obj != 0u)
                    lockObj(obj, 0x010F577Cu); // iosDlLockObj (round W1: host while the walk holds the lock)
                drawArgs(obj);
                g.call(m.u32(cls + offsetof(SortRecord, draw)), 0x010F578Cu, sp);
            };
            // The join, before the draw of `next` (0: the loop's end): the held
            // ones into both lists (late95::run) and their light callbacks; those
            // the loop will not reach from `next` any more (their bucket passed)
            // drawn now, in the list's order; the rest in their turn.
            // No wait in the loop (p3 measured the turn coming early: most of the wait stayed): those whose turn has
            // passed are drawn when the job is done or at the loop's end (round NB46: SOTC_DRAW95_ORDER's wait deleted).
            auto insert95 = [&](uint32_t next)
            {
                pending95 = false;
                ++late95::g_inDraw;
                nodes95.clear();
                late95::run(rdram, ctx, runtime, sp, nodes95);
                for (const uint32_t node : nodes95)
                    light95(node);
                if (nodes95.empty())
                    return;
                const bool host95 = t3view::list2Host(list);
                const uint32_t index = host95 ? static_cast<uint32_t>(t3view::list2Index()) : m.u32(list + offsetof(SortList, index));
                std::vector<uint32_t> &reach = g_reach;
                std::vector<uint32_t> &all = g_all;
                reach.clear();
                all.clear();
                for (uint32_t x = next; x != 0u && reach.size() < 4096u; x = t3Next(m, list, x))
                    reach.push_back(x);
                for (uint32_t x = t3First(m, list); x != 0u && all.size() < 4096u; x = t3Next(m, list, x))
                    all.push_back(x);
                if (t3view::list2Host(list))
                    t3view::list2SetIndex(index); // (the host cursor)
                if (!host95)
                    m.put32(list + offsetof(SortList, index), index);
                for (const uint32_t x : all)
                    if (std::find(nodes95.begin(), nodes95.end(), x) != nodes95.end() && std::find(reach.begin(), reach.end(), x) == reach.end())
                    {
                        drawGeo95(x);
                        ++late95::g_early;
                    }
            };
            uint32_t s2 = t3First(m, list);
            // The recompiled draw loop from node s2 (the held particle geodisps joined first): s0 its object (the
            // original's lw s0, 0(s2) before the loop head), s2, s3 the list.
            auto drawResume = [&]()
            {
                if (pending95)
                {
                    pending95 = false;
                    nodes95.clear();
                    late95::run(rdram, ctx, runtime, sp, nodes95);
                    for (const uint32_t node : nodes95)
                        light95(node);
                }
                resume(0x010F5710u, Ram::ok(s2, 4u) ? m.u32(s2 + offsetof(SortNode, word0)) : 0u, s2, list);
            };
            // Round PF6: the draw half's plan (the list's nodes, their objects and host records), the cursor left as the
            // first read left it; then the journal on.
            std::vector<pf6s::Entry> &plan = pf6s::g_plan;
            plan.clear();
            size_t planAt = 0;
            bool usePlan = false;
            // The plan's entries from node x to the list's end (the reading cursor put back); false: a node it cannot take.
            auto planFrom = [&](uint32_t from) -> bool
            {
                const bool host = t3view::list2Host(list);
                const uint32_t index = host ? static_cast<uint32_t>(t3view::list2Index()) : m.u32(list + offsetof(SortList, index));
                bool ok = true;
                for (uint32_t x = from; x != 0u; x = t3Next(m, list, x))
                {
                    uint32_t obj = 0u;
                    const t4b::Obj *ob = Ram::ok(x, 0x10u) ? t4bt->byRec(x) : nullptr;
                    if (ob)
                        obj = ob->object;
                    else if (!Ram::ok(x, 0x10u) || !t4cNodes.find(x, obj) || plan.size() >= 8192u)
                    {
                        ok = false;
                        break;
                    }
                    plan.push_back({x, obj, ob});
                }
                if (host)
                    t3view::list2SetIndex(index);
                else
                    m.put32(list + offsetof(SortList, index), index);
                return ok;
            };
            if (split && s2 != 0u)
            {
                const bool ok = planFrom(s2);
                usePlan = ok;
                ++(ok ? pf6s::g_planned : pf6s::g_declined);
                if (ok)
                {
                    pf6s::g_entries += plan.size();
                    pf6s::begin();
                    pf9Walk.set(pf9::kLoop);
                }
            }
            struct Pf6Journal
            {
                uint8_t *rdram;
                R5900Context *ctx;
                PS2Runtime *runtime;
                uint32_t sp;
                ~Pf6Journal() { pf6s::end(rdram, ctx, runtime, sp); }
            } pf6Journal{rdram, ctx, runtime, sp};
            while (s2 != 0u)
            {
                if (!Ram::ok(s2, 0x10u))
                    return drawResume();
                if (pending95 && sotc_worker::done())
                    insert95(s2); // (not split: no plan)
                decomp_prefetch::aheadWalkDisp(rdram, m.u32(s2 + offsetof(SortNode, word0)));
                // Round T4b / T4c: a layout record's object, class and record from its host record; a geodisp node's
                // object from the walk's registration (its class is the node); a node that is neither: the recompiled
                // draw loop from it.
                const t4b::Obj *ob;
                uint32_t obj = 0u;
                if (usePlan)
                {
                    // Round PF6: the plan's entry
                    const pf6s::Entry e = planAt < plan.size() ? plan[planAt] : pf6s::Entry{0u, 0u, nullptr};
                    ++planAt;
                    ob = e.ob;
                    obj = e.obj;
                    ++(ob ? t4b::stats().hostDraw : t4b::stats().geoDraw);
                }
                else
                {
                    ob = t4bt->byRec(s2);
                    if (ob)
                    {
                        obj = ob->object;
                        ++t4b::stats().hostDraw;
                    }
                    else if (t4cNodes.find(s2, obj))
                        ++t4b::stats().geoDraw;
                    else
                    {
                        ++t4b::stats().fbDraw;
                        return drawResume();
                    }
                }
                x3::Scope brLock(x3::bLockLayout); // round X3 (SOTC_X3_BRACKET)
                uint32_t cls;
                if (ob)
                {
                    cls = ob->rec;
                    if (obj != 0u)
                    {
                        pf9::step(pf9::kLock);
                        lockObj(obj, 0x010F5728u); // iosDlLockObj (round W1: host while the walk holds the lock)
                    }
                    brLock.close();
                    if (const uint32_t lights = m.u32(cls + offsetof(SortRecord, lights)))
                    {
                        SET_GPR_U32(ctx, 6, m.u32(cls + offsetof(SortRecord, lightsArg)));
                        drawArgs(obj);
                        {
                            const x3::Scope brLights(x3::bLights);
                            ++x3::g_st.lights;
                            pf9::step(pf9::kLights);
                            g.call(lights, 0x010F5744u, sp);
                        }
                    }
                    const uint32_t draw = m.u32(cls + offsetof(SortRecord, draw));
                    drawArgs(obj);
                    if (draw == kDisp)
                    {
                        const x3::Scope brDisp(x3::bDispLayout);
                        pf9::step(pf9::kDispHead);
                        g.callNative(layout_disp::run, kDisp, 0x010F5754u, sp);
                    }
                    else
                    {
                        const x3::Scope brOther(x3::bOtherDraw);
                        ++x3::g_st.otherDraw;
                        pf9::step(pf9::kOtherDraw);
                        g.call(draw, 0x010F5754u, sp);
                    }
                    pf9::step(pf9::kLoop);
                }
                else
                {
                    cls = s2; // (GetGeoDispClass of the node's object: the node, as the walk registered it)
                    if (obj != 0u)
                    {
                        pf9::step(pf9::kLock);
                        lockObj(obj, 0x010F577Cu); // iosDlLockObj (round W1: host while the walk holds the lock)
                    }
                    brLock.close();
                    const uint32_t draw = m.u32(cls + offsetof(SortRecord, draw));
                    drawArgs(obj);
                    {
                        const x3::Scope brGeo(x3::bGeoDraw);
                        ++x3::g_st.geoDraw;
                        pf9::step(pf9::kGeoDraw);
                        g.call(draw, 0x010F578Cu, sp);
                        pf9::step(pf9::kLoop);
                    }
                }
                s2 = t3Next(m, list, s2);
            }
            pf9Walk.set(pf9::kJournal);
            pf6s::end(rdram, ctx, runtime, sp); // round PF6: the journal applied (the update side's writes of the draw half)
            pf9Walk.set(pf9::kWalkOther);
            if (pending95)
            {
                ++late95::g_atEnd;
                insert95(0u);
            }
        }
        if (w1::on())
        {
            ++w1::g_st.walks;
            w1::report();
        }
        pf6s::report();
        x3::report(); // round X3
        if (t3on)
        {
            t3view::list2End(); // round T3: the draw loop is done with the second list
            t3view::report();
        }
        t4::report(); // round T4
        t4b::report(); // round T4b
        isys.signal(); // isysObjSignalSema
        m.put32(kStripsOff, 0u);
        finish();
    }
}

#if defined(__vita__)
// Round W1: the W1 build's text ended 0x690 bytes below a 64 KB boundary (vita-elf-create: "Cannot allocate 4828 bytes for
// SCE data at end of segment 0; segment 1 overlaps") with sotc_vita_elf_room at 122 880. These 4 KB of read-only data move
// the text end past that boundary (sotc_native.cpp's room left at 122 880, as the round rules ask); drop or resize them
// when a merge moves the text end again (the same rule as sotc_vita_elf_room's). Round Y3: 4 KB -> 8 KB (Y3's text ended
// 0x88c bytes below the next 64 KB boundary: the same vita-elf-create message). Round Z4: 8 -> 12 KB. Round A2-lod: 12 ->
// 8 KB (main c6fbbf5 + A2-lod: text ended 0x119c bytes below the boundary with 12 KB, 0x19c with 16 KB; 8 KB leaves 0x219c).
// Round T2d: 8 -> 4 KB (T2d's text ended 0xa70 bytes below the boundary with 8 KB; 4 KB leaves 0x1a70).
extern "C" __attribute__((used)) const unsigned char sotc_w1_elf_pad[4096] = {1};
#endif

// Round W1 (w1_disp.h): the [w1] counts every 600 walks with SOTC_W1_LOG=1 (round F1: off by default, a debug log).
namespace w1
{
    void report()
    {
        static const bool log = ps2_diag::env("SOTC_W1_LOG") && ps2_diag::env("SOTC_W1_LOG")[0] == '1';
        if (!log || g_st.walks % 600u != 0u)
            return;
        const double k = 1.0 / 600.0;
        std::fprintf(stderr,
                     "[w1] %llu walks: lock host %.1f guest %.1f | palette blocks host %.1f (%.0f B) | light getters host %.1f guest %.1f a walk\n",
                     (unsigned long long)g_st.walks, g_st.lockHost * k, g_st.lockGuest * k, g_st.palHost * k, g_st.palBytes * k, g_st.lightGetters * k,
                     g_st.lightGuest * k);
        g_st.lockHost = g_st.lockGuest = g_st.palHost = g_st.palBytes = g_st.lightGetters = g_st.lightGuest = 0;
    }
}

SOTC_DECOMP_AB_FUNCTION(0x010F52C8u, DispDispObjGroupModel, decomp_walk::dispDispObjGroupModel);

// Round C2 (c2scene.h): the scene's public face.
namespace c2scene
{
    bool on() { return w1::part(w1::kScene); } // round W1: the scene is part of W1 (round F1 deleted C2's own switch, SOTC_C2SCENE)
    int prefetchLevel() { return decomp_walk::c2::pfLevel(); }
    const std::vector<Obj> &last() { return decomp_walk::c2::g_last; }
    void initAhead(const uint8_t *rdram, Ahead &a, uint32_t object) { decomp_walk::c2::initAhead(rdram, a, object); }
    void lightBegin(const uint8_t *rdram, uint32_t list) { decomp_walk::c2::lightBegin(rdram, list); }
    void lightAhead(const uint8_t *rdram, int walk, uint32_t node) { decomp_walk::c2::lightAhead(rdram, walk, node); }
    void lightEnd() { decomp_walk::c2::lightEnd(); }
}
