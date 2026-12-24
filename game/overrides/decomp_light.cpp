// The display's light pass (manager_sub_010F4FB8 in DispDispObjGroupModel:
// CalcLightLayoutObj -> SetGeoDispClassLightColMan for every lit object):
// ~2.75 ms of the Vita's frame in the attract demo, ~25 objects a frame.
// Its work area is the scratchpad (LoopExecPreLightColMan copies it in for
// the frame), which the recompiled code reaches through the runtime's slow
// path on every access; the light objects are in main RAM.
//
//  - (Round NB39: SetWorkFromGlobalLight, GetInverseMatrixFromQuaternionPos
//    and GetRateInOutCubeVolumeWithInverseMatrix are host C++ in
//    light_leaves.cpp, the blend (manager_sub_010F8360) and the light
//    matrices (manager_sub_010F5F60) in light_blend.cpp, ExecGlobalLightMan
//    in light_global.cpp, the object's own light matrices
//    (manager_sub_010F4A18) in light_object.cpp: what is left here is the
//    light pass.)
//
// The recompiled code's operations in its order (FPU_* / PS2_V* macros);
// the callee's own frame on the stack below sp is dead after the return and
// is not written; v0, f0 and the VU0 registers as the original leaves them.
#include "sotc_decomp.h"
#include "c2scene.h"
#include "t3_ps2view.h" // round T3: the walk's second sort list as a host list
#include "t4b_objects.h" // round T4b
#include "t4c_check.h" // round T4c: the checks (SOTC_T4B_CHECK)
#include "lightpass_exact.h" // round NB19: the light pass exact (the fast core's declines)
#include "sp7_light.h" // round SP7: walk 1 with the colour managers on the helper
#include "sotc_prof.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>
#include <vector>

namespace decomp_light
{
    using sotc_decomp::returnTo;

    // Main RAM or the scratchpad, as the guest address says.
    struct Mem
    {
        uint8_t *rdram, *spr;
        PS2Runtime *rt;
        Mem(uint8_t *r, PS2Runtime *runtime) : rdram(r), spr(runtime->memory().getScratchpad()), rt(runtime) {}
        uint8_t *p(uint32_t a) const
        {
            const uint32_t o = a - PS2_SCRATCHPAD_BASE;
            return o < PS2_SCRATCHPAD_SIZE ? spr + o : rdram + (a & PS2_RAM_MASK);
        }
        // Where the native code may go: main RAM (below 32 MB) or the scratchpad.
        static bool ok(uint32_t a, uint32_t bytes)
        {
            return (a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE) || (a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE && a - PS2_SCRATCHPAD_BASE + bytes <= PS2_SCRATCHPAD_SIZE);
        }
        // Round NB12: an I/O (special) address through the runtime's slow paths, as the recompiled code's loads and stores go; every
        // other address as p() (main RAM and its mirrors masked, the scratchpad: what the runtime's fast paths do). So the natives of
        // this file that refused a pointer outside ok() (and ran the recompiled function) take any pointer now.
        static bool io(uint32_t a) { return PS2_EXPECT(a >= PS2_RAM_SIZE, 0) && a - PS2_SCRATCHPAD_BASE >= PS2_SCRATCHPAD_SIZE && Ps2IsSpecialAddress(a); }
        __attribute__((noinline)) uint32_t ioU32(uint32_t a) const { return ps2_guest_mem::read32(rdram, nullptr, rt, a); }
        __attribute__((noinline)) __m128 ioQ(uint32_t a) const { return _mm_castsi128_ps(ps2_guest_mem::read128(rdram, nullptr, rt, a)); }
        __attribute__((noinline)) void ioPut32(uint32_t a, uint32_t v) const { ps2_guest_mem::write32(rdram, nullptr, rt, a, v); }
        __attribute__((noinline)) void ioPutQ(uint32_t a, __m128 v) const { ps2_guest_mem::write128(rdram, nullptr, rt, a, _mm_castps_si128(v)); }
        uint32_t u32(uint32_t a) const
        {
            if (io(a & ~3u))
                return ioU32(a & ~3u);
            uint32_t v;
            std::memcpy(&v, p(a & ~3u), 4);
            return v;
        }
        float f32(uint32_t a) const
        {
            const uint32_t b = u32(a);
            float v;
            std::memcpy(&v, &b, 4);
            return v;
        }
        __m128 q(uint32_t a) const
        {
            if (io(a & ~0xFu))
                return ioQ(a & ~0xFu);
            __m128 v;
            std::memcpy(&v, p(a & ~0xFu), 16);
            return v;
        }
        void put32(uint32_t a, uint32_t v) const
        {
            if (io(a & ~3u))
                return ioPut32(a & ~3u, v);
            std::memcpy(p(a & ~3u), &v, 4);
        }
        void putf(uint32_t a, float v) const
        {
            uint32_t b;
            std::memcpy(&b, &v, 4);
            put32(a, b);
        }
        void putq(uint32_t a, __m128 v) const
        {
            if (io(a & ~0xFu))
                return ioPutQ(a & ~0xFu, v);
            std::memcpy(p(a & ~0xFu), &v, 16);
        }
    };

    void cond(R5900Context *ctx, bool c) { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); }

    // ---- manager_sub_010F4FB8 (a0 the sort list): the light pass ------------
    // Called by DispDispObjGroupModel with the frame's sorted objects:
    // LoopExecPreLightColMan; then three walks of the list: each object's
    // light callback (its geodisp class's +0xe0: CalcLightLayoutObj for
    // layout objects with flag 2), each layout object's 010F4A18 (when it
    // has no light parent at +0x198) and its scale (+0x2c of its model's
    // header) on its matrices' +0x80, and the objects with a light parent
    // taking that one's lights; LoopExecAfterLightColMan (a tail jump).
    // GetFirstSortObj / GetNextSortObj / GetLayoutClass / GetGeoDispClass /
    // iosCopyMatrix inline; the rest guest calls from the original's frame.
    constexpr uint32_t kPreLight = 0x010F5CF8u, kAfterLight = 0x010F63C8u, kCameraContext = 0x0108F518u;
    constexpr uint32_t kReverb = 0x010F6420u, kObjLight = 0x010F4A18u, kCopyMatrix = 0x001B9148u;

    // Round 49 (SOTC_FASTNATIVE): the sort list's bucket array as one host
    // range, so the scans for the next non-empty bucket (most of the light
    // pass's instructions: ~1000 empty buckets a walk, three walks) read it
    // directly instead of through Mem::p's scratchpad test per word. The
    // whole range [buckets, buckets + count * 4) must lie in main RAM or in
    // the scratchpad (Mem::p maps it the same way word by word), and the
    // list's index word (list + 16, stored by the scan) outside it.
    typedef uint32_t __attribute__((may_alias)) AliasU32;
    inline const AliasU32 *bucketWords(const Mem &m, uint32_t list, uint32_t buckets, int32_t count)
    {
        const uint32_t a = buckets & ~3u, bytes = static_cast<uint32_t>(count) * 4u;
        if (count <= 0 || count > 0x01000000)
            return nullptr;
        const uint8_t *base;
        if (a < PS2_RAM_SIZE && bytes <= PS2_RAM_SIZE - a)
        {
            base = m.rdram + a;
            const uint32_t idx = list + 16u; // Mem::ok(list, 0x14) holds
            if (idx < PS2_RAM_SIZE && idx + 4u > a && idx < a + bytes)
                return nullptr;
        }
        else if (a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE && bytes <= PS2_SCRATCHPAD_SIZE - (a - PS2_SCRATCHPAD_BASE))
        {
            base = m.spr + (a - PS2_SCRATCHPAD_BASE);
            const uint32_t idx = list + 16u - PS2_SCRATCHPAD_BASE, o = a - PS2_SCRATCHPAD_BASE;
            if (idx < PS2_SCRATCHPAD_SIZE && idx + 4u > o && idx < o + bytes)
                return nullptr;
        }
        else
            return nullptr;
        return reinterpret_cast<const AliasU32 *>(base);
    }
    // The first i in [from, count) whose word is nonzero (count when none).
    inline int32_t scanBuckets(const AliasU32 *w, int32_t from, int32_t count)
    {
        int32_t i = from;
        for (; i + 4 <= count; i += 4)
            if ((w[i] | w[i + 1] | w[i + 2] | w[i + 3]) != 0u)
                break;
        for (; i < count; ++i)
            if (w[i] != 0u)
                return i;
        return count;
    }

    struct SortList
    {
        const Mem &m;
        uint32_t list;
        bool fast = false;
        // Round T3: the walk's second list read from the host list when it is the only one.
        uint32_t first() const
        {
            if (t3view::list2Host(list))
                return t3view::list2First();
            return firstPs2();
        }
        uint32_t next(uint32_t current) const
        {
            if (t3view::list2Host(list))
                return t3view::list2Next(current);
            return nextPs2(current);
        }
        // GetFirstSortObj (0x110ddd8).
        uint32_t firstPs2() const
        {
            const int32_t count = static_cast<int32_t>(m.u32(list + 4u));
            if (count <= 0)
                return 0u;
            m.put32(list + 16u, 0u);
            const uint32_t buckets = m.u32(list);
            if (fast)
            {
                if (const AliasU32 *w = bucketWords(m, list, buckets, count))
                {
                    // The original stores each index it moves to; the last
                    // one stays: the bucket found, or count - 1.
                    const int32_t i = scanBuckets(w, 0, count);
                    if (i != 0)
                        m.put32(list + 16u, static_cast<uint32_t>(i < count ? i : count - 1));
                    return i < count ? w[i] : 0u;
                }
            }
            uint32_t v = m.u32(buckets);
            int32_t i = 0;
            while (v == 0u)
            {
                ++i;
                if (!(i < count))
                    return 0u;
                m.put32(list + 16u, static_cast<uint32_t>(i));
                v = m.u32(buckets + static_cast<uint32_t>(i) * 4u);
            }
            return v;
        }
        // GetNextSortObj (0x110dd28), current != 0.
        uint32_t nextPs2(uint32_t current) const
        {
            uint32_t v = m.u32(current + 8u);
            if (v != 0u)
                return v;
            const int32_t count = static_cast<int32_t>(m.u32(list + 4u));
            const uint32_t buckets = m.u32(list);
            int32_t index = static_cast<int32_t>(m.u32(list + 16u));
            if (fast && index >= -1 && index < count)
            {
                if (const AliasU32 *w = bucketWords(m, list, buckets, count))
                {
                    index = scanBuckets(w, index + 1, count);
                    v = index < count ? w[index] : 0u;
                    m.put32(list + 16u, static_cast<uint32_t>(index));
                    return v;
                }
            }
            for (;;)
            {
                ++index;
                if (index == count)
                {
                    v = 0u;
                    break;
                }
                v = m.u32(buckets + static_cast<uint32_t>(index) * 4u);
                if (v != 0u)
                    break;
            }
            m.put32(list + 16u, static_cast<uint32_t>(index));
            return v;
        }
    };

    // (Round F1: round S23's host list for the light pass's second and third walks, s23light / SOTC_S23LIGHT, deleted: exact but even.)

    // Round T4b / T4c (t4b_objects.h): the light pass's nodes are layout records (their object, class, record and
    // geometry from the host record their writers keep) or geodisp nodes the display walk registered (their object; the
    // node is their GetGeoDispClass). Native only when called from a native display walk that registered every node it
    // put in the list (t4b::Nodes known); otherwise (SOTC_T4=0 / SOTC_T4B=0, the recompiled walk, the records off) the
    // exact light pass for the whole call (nullptr; lightpass_exact.h).
    t4b::Table *t4cLight(PS2Runtime *runtime)
    {
        if (!t4b::nodes().known() || sotc_decomp::onWorkerLane(runtime))
            return nullptr;
        t4b::Table &t = t4b::table();
        if (t.poisoned())
            return nullptr;
        t.flushMoves();
        return &t;
    }
    // A node's record (nullptr: a geodisp node of the walk, or a node whose record went since the walk put it in the
    // list: counted as lostNode, its light work skipped).
    inline const t4b::Obj *t4cRecord(t4b::Table &t, uint32_t node)
    {
        const t4b::Obj *o = t.byRec(node);
        uint32_t object;
        if (!o && !t4b::nodes().find(node, object))
            ++t4b::stats().lostNode;
        return o;
    }
    // The first walk's node: its record, or its object when it is a geodisp node (false: neither, counted).
    inline bool t4cNode(t4b::Table &t, uint32_t node, const t4b::Obj *&o, uint32_t &object)
    {
        o = t.byRec(node);
        if (o)
        {
            object = o->object;
            ++t4b::stats().hostLight;
            return true;
        }
        if (t4b::nodes().find(node, object))
        {
            ++t4b::stats().geoLight;
            return true;
        }
        ++t4b::stats().lostNode;
        return false;
    }
    // The light parent's record (nullptr: none, counted; the takeover skipped).
    inline const t4b::Obj *t4cParent(t4b::Table &t, uint32_t parent, const uint8_t *rdram, bool chk)
    {
        const t4b::Obj *p = t.byObject(parent);
        if (!p)
        {
            ++t4b::stats().lostParent;
            return nullptr;
        }
        ++t4b::stats().hostParent;
        if (chk)
            t4c_check::object(rdram, parent, *p);
        return p;
    }

    // The slot's body (round NB19: the only one; decomp_walk.cpp's T3 slot test names lightPassSw). Round D1's lightPassD1 (it ran
    // only with SOTC_W1=0) and the dispatcher are gone; every call this core declines runs lightpass_exact.h.
    void lightPassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        static sotc_decomp::NativeCount count("lightPass_010F4FB8");
        count.hit();
        const bool fast = sotc_decomp::fastNativeOn();
        const Mem m(rdram, runtime);
        const uint32_t list = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), frame = sp0 - 0x30u;
        // Round T4c: the nodes' objects, classes, records and geometries from host data (t4cLight), else the exact
        // light pass for the whole call (round NB19, lightpass_exact.h; nothing below has run: the caller's state).
        t4b::Table *const t4bt = t4cLight(runtime);
        if (!t4bt || !Mem::ok(list, 0x14u) || frame >= PS2_RAM_SIZE || sotc_decomp::jalTarget(rdram, 0x010F523Cu) != kCopyMatrix ||
            sotc_decomp::jalTarget(rdram, 0x010F5258u) != kCopyMatrix)
        {
            t4b::stats().fbLight += t4bt ? 0u : 1u;
            t3view::list2Publish(rdram); // round T3: the exact light pass reads the PS2 list
            return lightpass_exact::lightPass(rdram, ctx, runtime);
        }
        const SortList sorted{m, list, fast};
        const bool t4bchk = t4b::checkOn();
        auto call = [&](uint32_t target, uint32_t site) { sotc_decomp::callGuest(rdram, ctx, runtime, target, site + 8u, frame); };
        auto flags64 = [&](uint32_t a)
        {
            uint64_t v;
            std::memcpy(&v, m.p(a & ~7u), 8);
            return v;
        };
        auto put64 = [&](uint32_t a, uint64_t v) { std::memcpy(m.p(a & ~7u), &v, 8); };

        call(kPreLight, 0x010F4FD4u);
        call(kCameraContext, 0x010F4FDCu);
        SET_GPR_U32(ctx, 4, GPR_U32(ctx, 2) + 320u);
        call(kReverb, 0x010F4FE4u);
        sotc_decomp::walk83LightBegin(rdram, runtime); // round 83: the lights' signature for this pass
        // Round C2 (c2scene, SOTC_C2SCENE_PF=2): the list's nodes and their scene records, for the first walk's prefetches (nothing else).
        const bool c2 = c2scene::on() && c2scene::prefetchLevel() >= 2 && !t3view::list2Host(list); // (T3: no PS2 list to prefetch)
        if (c2)
            c2scene::lightBegin(rdram, list);

        // The objects' light callbacks. Round SP7 (SOTC_SP7_LIGHT, sp7_light.h): the layout objects' first halves, their colour
        // managers on the helper (pass A), then every callback in order (pass B).
        const uint64_t walk1T0 = sotc_prof::ticks();
        auto walkSp7 = [&]()
        {
            struct Item
            {
                uint32_t obj, id, callback, site;
                int kind; // 0 the callback, 1 a layout object's second half, 2 nothing left
                int job;
                light_layout::Pending p;
                uint32_t word0; // (kind 2: the stack word sp + 0 its first half left)
            };
            static std::vector<Item> items;
            static R5900Context lastCtx; // (the registers the last early-leaving first half left)
            items.clear();
            const host_kit::Thread th{rdram, ctx, runtime};
            for (uint32_t obj = sorted.first(); obj != 0u; obj = sorted.next(obj))
            {
                if (c2)
                    c2scene::lightAhead(rdram, 1, obj);
                const t4b::Obj *ob;
                uint32_t id;
                if (!t4cNode(*t4bt, obj, ob, id))
                    continue;
                if (t4bchk)
                    t4c_check::node(rdram, obj, ob, id);
                uint32_t callback = 0u, site = 0u;
                if (ob)
                {
                    const uint32_t geo = ob->rec;
                    if ((flags64(ob->geo + 608u) & 2u) != 0u && geo != 0u)
                        callback = m.u32(geo + 224u);
                    site = 0x010F5044u;
                }
                else
                {
                    callback = m.u32(obj + 224u);
                    site = 0x010F5074u;
                }
                if (callback == 0u)
                    continue;
                Item it{obj, id, callback, site, 0, -1, {}};
                if (callback == sp7light::kCalcLightLayoutObj)
                {
                    // CalcLightLayoutObj's first half, entered as call() enters it
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, obj);
                    SET_GPR_U32(ctx, 31, site + 8u);
                    SET_GPR_U32(ctx, 29, frame);
                    ctx->pc = callback;
                    if (light_layout::calcLightPrefix(th, it.p))
                    {
                        it.kind = 1;
                        it.job = sp7light::submit(th, it.p.frame0, it.p.sp);
                    }
                    else
                    {
                        // (left early: its stack word sp + 0 put back in pass B, and when it is the walk's last object
                        // its registers too, as the serial walk leaves them)
                        it.kind = 2;
                        it.word0 = host_kit::Block{rdram}.word(frame - 0x60u);
                        lastCtx = *ctx;
                    }
                }
                items.push_back(it);
            }
            for (size_t i = 0; i < items.size(); ++i)
            {
                const Item &it = items[i];
                if (it.kind == 2)
                {
                    host_kit::Block{rdram}.word(frame - 0x60u, it.word0);
                    if (i + 1 == items.size())
                        *ctx = lastCtx;
                    continue;
                }
                if (it.kind == 1)
                {
                    // The manager leaves its scratch in the work area (the query, the work list and count, the out record,
                    // the records' weights): the next callback and the passes after walk 1 read it. The helper's answer
                    // writes only the block, so the last manager before a callback, a manager made here or the walk's end
                    // is made here (its scratch then exactly the serial one's).
                    int job = it.job;
                    if (job >= 0)
                    {
                        size_t k = i + 1;
                        while (k < items.size() && items[k].kind == 2)
                            ++k;
                        if (k == items.size() || items[k].kind == 0 || items[k].job < 0)
                        {
                            job = -1;
                            sp7light::lastHere();
                        }
                    }
                    light_layout::calcLightRest(th, it.p, job);
                    continue;
                }
                sp7light::settle(th);
                SET_GPR_U32(ctx, 4, it.id);
                SET_GPR_U32(ctx, 5, it.obj);
                call(it.callback, it.site);
                sp7light::ranCallback(); // (a callback may make its own lights in the work area: the scratch is then its own)
            }
            sp7light::settle(th);
        };
        auto walkSerial = [&]()
        {
        for (uint32_t obj = sorted.first(); obj != 0u; obj = sorted.next(obj))
        {
            if (c2)
                c2scene::lightAhead(rdram, 1, obj);
            // Round T4b / T4c: a layout record's object, record and geometry from its host record; a geodisp node's
            // object from the walk's registration.
            const t4b::Obj *ob;
            uint32_t id;
            if (!t4cNode(*t4bt, obj, ob, id))
                continue;
            if (t4bchk)
                t4c_check::node(rdram, obj, ob, id);
            uint32_t callback = 0u;
            if (ob)
            {
                const uint32_t geo = ob->rec;
                if ((flags64(ob->geo + 608u) & 2u) != 0u && geo != 0u)
                    callback = m.u32(geo + 224u);
                if (callback != 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, obj);
                    call(callback, 0x010F5044u);
                }
            }
            else
            {
                const uint32_t geo = obj; // (GetGeoDispClass of the node's object: the node, as the walk registered it)
                if ((callback = m.u32(geo + 224u)) != 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, obj);
                    // Round 83: a particle system's light through the colours' cache.
                    call(callback, 0x010F5074u);
                }
            }
        }
        };
        // SOTC_SP7_LIGHT_DIFF=<n> (dev): every n-th pass walk 1 runs serial, its end state kept, then from the same start the SP7
        // way; the main RAM / scratchpad / register bytes that differ are printed ([sp7diff]).
        bool sp7;
        if (sp7light::diffPass() && sp7light::diffSave(rdram, ctx, runtime))
        {
            walkSerial();
            sp7light::diffMid(rdram, ctx, runtime);
            sp7 = sp7light::begin(rdram, runtime);
            if (sp7)
                walkSp7();
            else
                walkSerial();
            sp7light::diffEnd(rdram, ctx, runtime, sp7);
        }
        else
        {
            sp7 = sp7light::begin(rdram, runtime);
            if (sp7)
                walkSp7();
            else
                walkSerial();
        }

        // Round 95 (join95): the display walk's particle geodisps, held back
        // while the guest worker steps them, joined and put in the list here,
        // after the layout objects' light callbacks; then their own callbacks
        // (the same branch as above, in the order the walk returns them).
        if (const sotc_decomp::LightMid95 mid = sotc_decomp::g_lightMid95)
        {
            sotc_decomp::g_lightMid95 = nullptr;
            static std::vector<uint32_t> nodes;
            nodes.clear();
            const float fs0 = ctx->f[0], fs1 = ctx->f[1], fs2 = ctx->f[2];
            const uint32_t fcr = ctx->fcr31;
            mid(rdram, ctx, runtime, frame, nodes);
            ctx->f[0] = fs0;
            ctx->f[1] = fs1;
            ctx->f[2] = fs2;
            ctx->fcr31 = fcr;
            for (const uint32_t obj : nodes)
            {
                const uint32_t id = m.u32(obj);
                const uint32_t geo = rdram[(id + 8u) & PS2_RAM_MASK] == 0x24u ? id + 32u : 0u; // GetGeoDispClass
                uint32_t callback;
                if (geo != 0u && (callback = m.u32(geo + 224u)) != 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, obj);
                    call(callback, 0x010F5074u);
                }
            }
        }

        sotc_decomp::walk83LightEnd();
        sp7light::end(sotc_prof::ticks() - walk1T0, sp7);


        // The layout objects' own lights (010F4A18) and their scale.
        float f0 = ctx->f[0];
        const float f20 = 1.0f;
        bool c = (ctx->fcr31 & 0x800000u) != 0u;
        auto walk2 = [&](uint32_t obj) __attribute__((always_inline))
        {
            const t4b::Obj *ob = t4cRecord(*t4bt, obj); // round T4b / T4c
            if (!ob)
                return; // (a geodisp: GetLayoutClass 0)
            const uint32_t id = ob->object;
            const uint32_t lc = ob->lc;
            uint32_t r = ob->geo;
            if ((flags64(r + 608u) & 2u) != 0u)
            {
                const uint32_t geo = ob->rec;
                if (geo != 0u && m.u32(geo + 224u) != 0u && m.u32(lc + 408u) == 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    call(kObjLight, 0x010F5100u);
                    if (t4b::Table::still(ob, id)) // (after the object's light: the record, else the handle taken before)
                        r = ob->geo;
                    else
                        ++t4b::stats().lost;
                }
            }
            const uint32_t header = m.u32(r);
            f0 = m.f32(m.u32(m.u32(header + 32u) + 8u) + 44u);
            // Round T3fix: the compare in the game's float order on the host, the scale as plain float (the VU0
            // multiply it replaces is the same NEON product; no VU0 / v1 register left).
            c = t3::feq(f0, f20);
            if (!c)
            {
                const uint32_t at = m.u32(r + 12u) + 128u;
                float v[4];
                std::memcpy(v, m.p(at & ~0xFu), 16);
                for (float &x : v)
                    x *= f0;
                std::memcpy(m.p(at & ~0xFu), v, 16);
            }
        };
        for (uint32_t obj = sorted.first(); obj != 0u; obj = sorted.next(obj))
            walk2(obj);

        // The objects with a light parent (+0x198): its lights taken over.
        auto walk3 = [&](uint32_t obj) __attribute__((always_inline))
        {
            // Round T4b: both objects' records and geometries from their host records (no guest call in this body).
            const t4b::Obj *ob = t4cRecord(*t4bt, obj);
            if (!ob)
                return; // (a geodisp: GetLayoutClass 0)
            const uint32_t lc = ob->lc;
            const uint32_t geo1 = ob->geo;
            if ((flags64(geo1 + 608u) & 2u) == 0u)
                return;
            const uint32_t geo = ob->rec;
            if (geo == 0u || m.u32(geo + 224u) == 0u)
                return;
            const uint32_t parent = m.u32(lc + 408u);
            if (parent == 0u)
                return;
            const t4b::Obj *pb = t4cParent(*t4bt, parent, rdram, t4bchk);
            if (!pb)
                return;
            const uint32_t rec1 = geo, rec2 = pb->rec;
            const uint32_t geo2 = pb->geo;
            m.putq(rec1 + 16u, m.q(rec2 + 16u));
            {
                const uint32_t a1 = rec1, a0 = rec2;
                const uint64_t v = (flags64(a1 + 192u) & ~1ull) | (static_cast<uint64_t>(rdram[(a0 + 192u) & PS2_RAM_MASK]) & 1u);
                put64(a1 + 192u, v);
            }
            {
                const uint32_t a0 = geo2, a1 = geo1;
                const uint64_t v = (flags64(a1 + 608u) & ~8ull) | (((flags64(a0 + 608u) >> 3) & 0xFFFFu & 1u) << 3);
                put64(a1 + 608u, v);
            }
            auto copyMatrix = [&](uint32_t dst, uint32_t src)
            {
                for (int k = 3; k >= 0; --k)
                    m.putq(dst + static_cast<uint32_t>(k) * 16u, m.q(src + static_cast<uint32_t>(k) * 16u));
            };
            copyMatrix(m.u32(geo1 + 12u) + 80u, m.u32(geo2 + 12u) + 80u);
            copyMatrix(m.u32(geo1 + 12u) + 16u, m.u32(geo2 + 12u) + 16u);
            f0 = m.f32(m.u32(geo2 + 12u) + 212u);
            m.putf(m.u32(geo1 + 12u) + 212u, f0);
            f0 = m.f32(m.u32(geo2 + 12u) + 216u);
            m.putf(m.u32(geo1 + 12u) + 216u, f0);
        };
        for (uint32_t obj = sorted.first(); obj != 0u; obj = sorted.next(obj))
            walk3(obj);
        if (c2)
            c2scene::lightEnd();
        ctx->f[0] = f0;
        cond(ctx, c);
        // The tail jump: LoopExecAfterLightColMan, returning to our caller.
        sotc_decomp::callGuest(rdram, ctx, runtime, kAfterLight, ra0, sp0);
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }
}

SOTC_DECOMP_FUNCTION(0x010F4FB8u, lightPass_010F4FB8, decomp_light::lightPassSw);
