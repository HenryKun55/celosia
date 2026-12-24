// gamecore_sub_013EF378 (0x13ef378, round 43; round NB52 fork E: C++ on the manager's records): the stage's small-object
// manager's frame (updateSmallManager 0x13eefa0 / gamecore_sub_013EF210 call it). a0 the manager (Manager), a1 the player
// record (+0x134: a pointer to its position).
//
// The records (views on guest memory, may_alias members, pinned by static_asserts):
//   Manager      +0 last frame's NearList, +0x11c this frame's, +0x238 the free objects, +0x244 the spare objects, +0x9d0 the
//                object budget, +0x9d4 the current stage, +0x9d8 "the heap ran low".
//   NearList     a count and 10 NearRecords of 0x1c bytes: the layout object's id, the point index, the squared distance, the
//                point's LayoutPoint, the record's objects (an ObjList: count, head, tail, linked through SmallObject::next).
//   TypeEntry    the type table *0x1b7b70 (boot ELF, relocated), 0x34 bytes a type: +4 / +8 the stage name handles, +0xc a
//                flag table in use, +0x10 the stage the type belongs to, +0x18 / +0x1c a placement callback and "needs its
//                result", +0x20 a dead-boss limit, +0x30 the stage's load count.
//   LayoutPoint  0x30 bytes: the position, +0x14 the type, +0x16 the most objects, +0x18 / +0x1a the flag bits (count, first),
//                +0x24 the radius.
//   SmallObject  +0 / +4 the loaded models, +8 "stage asked for", +0xc its flag bit, +0x10 the tails flag, +0x20 its copy of
//                the point, +0x50 / +0x52 the record's id / point index, +0x54 busy, +0x58 next.
//   ModelPart    0x4c bytes of the model's part table; LoadDesc loadObj's description at sp + 0x60.
//   1. The new list is cleared (ids -1, distances *0x146b4c4) and refilled from every layout object of group 0x1465944
//      (isysGroupForFirst / Next / Exit): each point (getLayoutPointData) of the current stage nearer than its radius
//      (squared, else 150^2) goes in, sorted by distance, the farthest dropped at 10.
//   2. Each of last frame's records found again (same id and point) keeps its objects; one gone gives its idle objects back
//      to the free list and, holding any still, takes a free slot (a new one, or the first with no busy object).
//   3. Two passes with the budget (the busy objects of the list): pass 0 trims each record to its share (the flag table's
//      cleared bits, the dead-boss count, the manager's budget), pass 1 spawns one object a frame for the nearest record
//      short of it (from the free list by flag or by record, else the spare list), copies the point into it, notes its
//      flag bit and asks for its stage (0x11f8510: one spawn a frame). After pass 1 with 0x11f8518 clear and free objects
//      left: 013F0888 frees them.
//   4. Unless 0x11f8520: each record's first object with no model whose stage is loaded and with more than ~1.2 MB of
//      heap left (iosGetMallocRootPtnRemainSize, else +0x9d8 = 1) gets its model parts loaded (loadObj per part, at most
//      2; the placement callback or getStageLayoutGeometryPointer, GetQuaternionByDegEulerYXZ for the rotation); one load
//      a frame (0x11f8514).
//   5. The new list is copied over last frame's.
//
// Round NB52 fork E: the GAMECORE leaves the code called are C++ here (busyCount 013F1330, the budget 013F1370, flagTaken
// 013F12F0, freeByFlag 013F13E0, freeFor 013F1430, stageHandle 013F1290, gexsFlagChk 0x134f938, tailsFlagChk 0x134f820:
// list walks and a bit test, no calls, no stores). Only the registers a callee or a caller reads are written
// (tools/nb_abi.py): each callee's arguments, vf5 / vf7 as the distance leaves them (the placement callbacks read
// vf5.yzw, loadObj and the callers vf7.w), sp / ra / pc at the exit. Gone: the s0-s7 / fp / f20 holds and their frame
// saves (round 47: they only moved a dead f0 at the exit), f0-f3, the FPU condition, hi / lo, v0 / v1, vf6, the spill
// slots, t1 / t2 at the placement callback (none of its 7 targets reads them, docs/nb18_icalls.txt).
//
// SOTC_HOTLIST=0 or SOTC_DECOMP_SKIP=gamecore_sub_013EF378: the recompiled code.
#include "sotc_decomp.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/flight.h"

#include <cstddef>
#include <cstring>

namespace decomp_hot43e
{
    using sotc_decomp::jalTarget;
    using sotc_decomp::relocated;

    using f32 = float __attribute__((may_alias));
    using u32 = uint32_t __attribute__((may_alias));
    using s32 = int32_t __attribute__((may_alias));
    using u16 = uint16_t __attribute__((may_alias));
    using s16 = int16_t __attribute__((may_alias));

    struct ObjList // linked through SmallObject::next
    {
        s32 count;
        u32 head, tail;
    };
    struct NearRecord
    {
        u32 id;    // the layout object's id (-1: none)
        s32 index; // the point index
        f32 dist2; // the squared distance to the player
        u32 point; // -> LayoutPoint
        ObjList objects;
    };
    static_assert(sizeof(NearRecord) == 0x1C && offsetof(NearRecord, objects) == 0x10, "NearRecord");
    struct NearList
    {
        s32 count;
        NearRecord rec[10];
    };
    static_assert(sizeof(NearList) == 0x11C, "NearList");
    struct Manager
    {
        NearList last, now;
        ObjList free, spare;
        uint8_t _250[0x9D0 - 0x250];
        s32 total;    // +0x9d0 the objects the stage may hold
        u32 stage;    // +0x9d4
        u32 lowHeap;  // +0x9d8
    };
    static_assert(offsetof(Manager, now) == 0x11C && offsetof(Manager, free) == 0x238 && offsetof(Manager, spare) == 0x244 &&
                      offsetof(Manager, total) == 0x9D0 && offsetof(Manager, lowHeap) == 0x9D8,
                  "Manager");
    struct TypeEntry
    {
        u32 w00;
        u32 name4, name8; // the stage name handles (013F1290 hands out their addresses)
        u32 flags;        // +0xc a flag table in use
        u32 stage;        // +0x10
        u32 w14;
        u32 place;        // +0x18 the placement callback
        u32 needsPlace;   // +0x1c
        u32 deadLimit;    // +0x20
        u32 w24, w28, w2c;
        u32 loads;        // +0x30
    };
    static_assert(sizeof(TypeEntry) == 0x34 && offsetof(TypeEntry, place) == 0x18 && offsetof(TypeEntry, loads) == 0x30, "TypeEntry");
    struct LayoutPoint
    {
        u32 pos[4];
        u32 w10;
        s16 type;     // +0x14
        s16 most;     // +0x16
        s16 bits;     // +0x18
        s16 firstBit; // +0x1a
        u32 w1c, w20;
        f32 radius;   // +0x24
        u32 w28, w2c;
    };
    static_assert(sizeof(LayoutPoint) == 0x30 && offsetof(LayoutPoint, type) == 0x14 && offsetof(LayoutPoint, radius) == 0x24, "LayoutPoint");
    struct SmallObject
    {
        u32 model, model2; // the loaded parts
        u32 asked;         // +8 its stage asked for
        s32 flag;          // +0xc
        u32 tails;         // +0x10
        u32 w14, w18, w1c;
        LayoutPoint point; // +0x20
        s16 id, index;     // +0x50 / +0x52
        u32 busy;          // +0x54
        u32 next;          // +0x58
    };
    static_assert(offsetof(SmallObject, point) == 0x20 && offsetof(SmallObject, id) == 0x50 && offsetof(SmallObject, busy) == 0x54 &&
                      offsetof(SmallObject, next) == 0x58,
                  "SmallObject");
    struct ModelPart
    {
        u32 w00;
        u32 mesh;       // +4 a handle
        u32 w08;
        u32 w0c;
        u32 geometry[1]; // +0x10 (getStageLayoutGeometryPointer's a2)
        u32 w14;
        f32 rot[3];     // +0x18
        f32 angle[3];   // +0x24
        f32 pos[3];     // +0x30
        u32 handle3c;   // +0x3c
        f32 f40;
        u32 w44, w48;
    };
    static_assert(sizeof(ModelPart) == 0x4C && offsetof(ModelPart, rot) == 0x18 && offsetof(ModelPart, pos) == 0x30, "ModelPart");
    struct LoadDesc // loadObj's a1 (sp + 0x60)
    {
        u32 callback, rot, quat, pos, w08, mesh3c;
        f32 f40;
        u32 w44, geometry, z24, z28, one, w14, z34, z38;
    };
    static_assert(sizeof(LoadDesc) == 0x3C && offsetof(LoadDesc, geometry) == 0x20, "LoadDesc");
    struct Vec4
    {
        f32 x, y, z, w;
    };

    // GAMECORE's own globals and functions (fixed: the module is not relocated).
    constexpr uint32_t kNoLoads = 0x011F8520u, kSpawned = 0x011F8510u, kLoaded = 0x011F8514u, kFreed = 0x011F8518u;
    constexpr uint32_t kLayoutGroup = 0x01465944u, kFarDistance = 0x0146B4C4u, kLoadName = 0x014658D0u;
    constexpr uint32_t kGexsFlags = 0x011DFD38u, kTailsFlags = 0x011DFA18u;
    constexpr uint32_t kDeadBosses = 0x0134A388u, kStageNumber = 0x013663D0u, kLoadStage = 0x01366BF0u, kStageLoaded = 0x013668F0u;
    constexpr uint32_t kFreeAll = 0x013F0888u, kGeometry = 0x01356630u, kLoadObj = 0x01354B78u;
    constexpr uint32_t kMask18 = 0x3FFFFu;
    constexpr float kFar150 = 22500.0f; // 0x46afc800

    struct G
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        uint32_t sp = 0;  // the frame (the callees' sp; the structs they get pointers to)
        uint32_t m = 0;   // a0: the manager
        uint32_t tbl = 0; // the type table (read at the entry)

        template <class T> T &ram(uint32_t a) const { return *reinterpret_cast<T *>(rdram + (a & PS2_RAM_MASK)); }
        Manager &mgr() const { return ram<Manager>(m); }
        SmallObject &obj(uint32_t a) const { return ram<SmallObject>(a); }
        TypeEntry &type(int32_t index) const { return ram<TypeEntry>(tbl + static_cast<uint32_t>(index) * 0x34u); }
        uint32_t word(uint32_t a) const { return ram<u32>(a); }

        // ---- guest calls: each sets the registers its callee reads (tools/nb_abi.py IN) ----------------------------
        uint32_t call(uint32_t target, uint32_t ra) const
        {
            sotc_decomp::callGuest(rdram, ctx, runtime, target, ra, sp);
            return GPR_U32(ctx, 2);
        }
        uint32_t call1(uint32_t target, uint32_t ra, uint32_t a0) const
        {
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(a0));
            return call(target, ra);
        }
        uint32_t call2(uint32_t target, uint32_t ra, uint32_t a0, uint32_t a1) const
        {
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(a0));
            SET_GPR_S32(ctx, 5, static_cast<int32_t>(a1));
            return call(target, ra);
        }

        // The squared distance of two points (xyz) as the code's vsub / vmul / vaddy / vaddz: vf5 the first point and vf7
        // as the code leaves them (the placement callbacks read vf5.yzw, loadObj and the callers vf7.w).
        float distance2(uint32_t p, uint32_t q) const
        {
            __m128 a, b;
            std::memcpy(&a, rdram + (p & PS2_RAM_MASK & ~0xFu), 16);
            std::memcpy(&b, rdram + (q & PS2_RAM_MASK & ~0xFu), 16);
            ctx->vu0_vf[5] = a;
            __m128 v = PS2_VSUB(a, b);
            v = PS2_VBLEND(v, PS2_VMUL_K(1, 1, v, v), _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)));
            const __m128 x = _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1));
            v = _mm_blendv_ps(v, PS2_VADD_K(1, 1, v, _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1))), x);
            v = _mm_blendv_ps(v, PS2_VADD_K(1, 1, v, _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2))), x);
            ctx->vu0_vf[7] = v;
            return _mm_cvtss_f32(v);
        }
        // a point's radius squared, else 150^2
        static float limitOf(const LayoutPoint &p)
        {
            const float r = p.radius;
            return FPU_C_OLT_S(0.0f, r) ? FPU_MUL_S(r, r) : kFar150;
        }

        // ---- object lists ---------------------------------------------------------------------------------------
        // Takes node out of the list; false when it is not in it.
        bool unlink(ObjList &list, uint32_t node) const
        {
            uint32_t prev = 0, cur = list.head;
            if (!cur)
                return false;
            while (cur != node)
            {
                prev = cur;
                cur = obj(cur).next;
                if (!cur)
                    return false;
            }
            if (prev)
                obj(prev).next = obj(node).next;
            if (list.head == node)
                list.head = obj(node).next;
            if (list.tail == node)
                list.tail = prev;
            list.count = list.count - 1;
            return true;
        }
        void append(ObjList &list, uint32_t node) const
        {
            const uint32_t tail = list.tail;
            if (tail == 0)
                list.head = node;
            else
                obj(tail).next = node;
            obj(node).next = 0;
            list.tail = node;
            list.count = list.count + 1;
        }
        void toFree(ObjList &list, uint32_t node) const
        {
            if (unlink(list, node))
                append(mgr().free, node);
        }

        // ---- the GAMECORE leaves, as C++ -------------------------------------------------------------------------
        // 013F1330: the busy objects among the record's (its count of them walked, whatever the links).
        int32_t busyCount(const NearRecord &r) const
        {
            int32_t n = 0;
            uint32_t o = r.objects.head;
            for (int32_t left = r.objects.count; left > 0; --left)
            {
                const SmallObject &x = obj(o);
                n += x.busy != 0 ? 1 : 0;
                o = x.next;
            }
            return n;
        }
        // 013F1370: the busy objects of the whole list.
        int32_t budgetOf(const NearList &l) const
        {
            int32_t n = 0;
            for (int32_t i = 0, c = l.count; i < c; ++i)
                n += busyCount(l.rec[i]);
            return n;
        }
        // 013F12F0: an object of the record has this flag bit.
        bool flagTaken(const NearRecord &r, int32_t bit) const
        {
            for (uint32_t o = r.objects.head; o; o = obj(o).next)
                if (obj(o).flag == bit)
                    return true;
            return false;
        }
        // 013F13E0: the free object with this flag bit.
        uint32_t freeByFlag(int32_t bit) const
        {
            if (bit == -1)
                return 0;
            for (uint32_t o = mgr().free.head; o; o = obj(o).next)
                if (obj(o).flag == bit)
                    return o;
            return 0;
        }
        // 013F1430: the free object of this record (id, point index): one with a model first.
        uint32_t freeFor(int32_t index, int32_t id) const
        {
            if (index == -1 || id == -1)
                return 0;
            const uint32_t first = mgr().free.head;
            for (uint32_t o = first; o; o = obj(o).next)
                if (obj(o).model != 0 && obj(o).index == index && obj(o).id == id)
                    return o;
            for (uint32_t o = first; o; o = obj(o).next)
                if (obj(o).index == index && obj(o).id == id)
                    return o;
            return 0;
        }
        // 013F1290: the address of the object's type's stage name handle (+8 with the tails flag, else +4); the type table
        // read through the leaf's own relocation, as it does.
        uint32_t stageHandle(uint32_t o) const
        {
            const uint32_t table = word(relocated(rdram, 0x013F1294u, 0x013F129Cu));
            return table + static_cast<uint32_t>(obj(o).point.type) * 0x34u + (obj(o).tails == 0 ? 4u : 8u);
        }
        // gexsFlagChk 0x134f938 / tailsFlagChk 0x134f820: bit (a0 x 64 + a1) of a flag table, a0 < 100, a1 < 64.
        bool flagBit(uint32_t table, int32_t a0, int32_t a1) const
        {
            if (!(a0 < 100) || !(a1 < 0x40))
                return false;
            const int32_t v = static_cast<int32_t>((static_cast<uint32_t>(a0) << 6) + static_cast<uint32_t>(a1));
            const uint32_t at = static_cast<uint32_t>(v >> 3) + table;
            return at != 0 && ((ram<uint8_t>(at) >> (v & 7)) & 1u) != 0;
        }

        // ---- handles: a word whose low 18 bits go back to the owner record (0: none) --------------------------------
        uint32_t owner(uint32_t at, uint32_t w) const
        {
            const uint32_t back = w & kMask18;
            return back ? word(at - back) : 0u;
        }
        // The element it names: the owner's +0x10 plus (bits 18..29) x the owner's element size (+8 -> +0xc); 0 for no
        // owner or the null record (*nullAt).
        uint32_t element(uint32_t at, uint32_t nullAt) const
        {
            const uint32_t w = word(at);
            const uint32_t rec = owner(at, w);
            if (rec == 0 || rec == word(nullAt))
                return 0;
            return word(rec + 0x10u) + ((w >> 18) & 0xFFFu) * word(word(rec + 8u) + 0xCu);
        }
        // The owner record's field at +off (0 for none or the null record).
        uint32_t ownerField(uint32_t at, uint32_t w, uint32_t nullAt, uint32_t off) const
        {
            const uint32_t rec = owner(at, w);
            if (rec == 0 || rec == word(nullAt))
                return 0;
            return word(rec + off);
        }

        void nearList(uint32_t player);
        void merge(uint32_t player);
        void passes();
        void loadParts(uint32_t o, uint32_t pointAt, uint32_t models, bool &stop);
        void loads();
    };

    // ---- 1. the near list ------------------------------------------------------------------------------------------
    void G::nearList(uint32_t player)
    {
        NearList &list = mgr().now;
        uint32_t layout = 0;
        uint32_t node = call2(jalTarget(rdram, 0x013EF438u), 0x013EF440u, kLayoutGroup, 0);
        while (node)
        {
            layout = word(node);
            if (const uint32_t points = word(layout + 0x58u); points && word(points) != 0)
                for (uint32_t index = 0; index < word(word(layout + 0x58u)); ++index)
                {
                    const uint32_t pointAt = call2(jalTarget(rdram, 0x013EF470u), 0x013EF478u, word(layout + 0x58u), index);
                    const LayoutPoint &point = ram<LayoutPoint>(pointAt);
                    const float d = distance2(pointAt, word(player + 0x134u));
                    if (type(point.type).stage != mgr().stage || !FPU_C_OLT_S(d, limitOf(point)))
                        continue;
                    int32_t count = list.count;
                    if (count == 10)
                    {
                        if (FPU_C_OLT_S(list.rec[9].dist2, d))
                            continue;
                        list.count = count = 9;
                    }
                    // the first record farther than d (or the end); the ones from there one down
                    int32_t pos = 0;
                    while (pos < count && !FPU_C_OLT_S(d, list.rec[pos].dist2))
                        ++pos;
                    for (int32_t k = count - 1; k >= pos; --k)
                        list.rec[k + 1] = list.rec[k];
                    NearRecord &r = list.rec[pos];
                    r.id = word(word(layout + 0x38u) + 0x1Cu);
                    r.index = static_cast<int32_t>(index);
                    r.dist2 = d;
                    r.point = pointAt;
                    list.count = list.count + 1;
                }
            node = call2(jalTarget(rdram, 0x013EF640u), 0x013EF648u, node, 0);
        }
        if (layout)
            call2(jalTarget(rdram, 0x013EF65Cu), 0x013EF664u, layout, 0);
    }

    // ---- 2. last frame's records into the new list -----------------------------------------------------------------
    void G::merge(uint32_t player)
    {
        Manager &M = mgr();
        NearList &list = M.now;
        for (int32_t i = 0; i < M.last.count; ++i)
        {
            NearRecord &old = M.last.rec[i];
            bool found = false;
            for (int32_t k = 0, count = list.count; k < count; ++k)
                if (list.rec[k].id == old.id && static_cast<uint32_t>(list.rec[k].index) == static_cast<uint32_t>(old.index))
                {
                    list.rec[k].objects = old.objects;
                    found = true;
                    break;
                }
            if (found)
                continue;
            // Gone: its idle objects back to the free list.
            uint32_t o = old.objects.head;
            for (int32_t left = old.objects.count; left > 0; --left)
            {
                const uint32_t busy = obj(o).busy, next = obj(o).next;
                if (busy == 0 && o != 0)
                    toFree(old.objects, o);
                o = next;
            }
            if (old.objects.count <= 0)
                continue;
            // Still holding some: a slot in the new list (a new one, or the first with no busy object).
            NearRecord *slot = nullptr;
            const int32_t n = list.count;
            if (n < 10)
            {
                list.count = n + 1;
                slot = &list.rec[n];
            }
            else
                for (int32_t j = 0; j < list.count; ++j)
                    if (busyCount(list.rec[j]) == 0)
                    {
                        slot = &list.rec[j];
                        break;
                    }
            if (slot)
            {
                *slot = old;
                const uint32_t p = slot->objects.head + 0x20u; // the head object's copy of the point
                slot->point = p;
                slot->dist2 = distance2(p, word(player + 0x134u));
            }
        }
    }

    // ---- 3. trim (pass 0) and spawn (pass 1) -----------------------------------------------------------------------
    void G::passes()
    {
        Manager &M = mgr();
        NearList &list = M.now;
        const int32_t busy0 = budgetOf(list);
        for (int32_t pass = 0; pass < 2; ++pass)
        {
            uint32_t budget = static_cast<uint32_t>(busy0);
            for (int32_t index = 0; index < list.count; ++index)
            {
                NearRecord &rec = list.rec[index];
                const LayoutPoint &point = ram<LayoutPoint>(rec.point);
                const float limit = limitOf(point);
                // the record's share: the flag table's bits still clear (or not taken by one of its objects), else +0x16
                int32_t want = 0;
                if (type(point.type).flags == 0)
                    want = point.most;
                else
                    for (int32_t b = 0; b < point.bits; ++b)
                    {
                        const int32_t bit = point.firstBit + b;
                        if (bit < 0x40 && !(flagBit(kGexsFlags, static_cast<int32_t>(rec.id), bit) && !flagTaken(rec, bit)))
                            want += want < point.most ? 1 : 0;
                    }
                if (type(point.type).deadLimit != 0 && static_cast<int32_t>(call(kDeadBosses, 0x013EFA44u)) < want)
                    want = static_cast<int32_t>(call(kDeadBosses, 0x013EFA58u));
                if (M.total < static_cast<int32_t>(static_cast<uint32_t>(want) + budget))
                    want = static_cast<int32_t>(static_cast<uint32_t>(M.total) - budget);
                if (pass == 0)
                {
                    // Objects past `want` back to the free list (after the head; the head last).
                    int32_t count = rec.objects.count;
                    const int32_t first = count;
                    if (want < count)
                    {
                        bool stopped = false;
                        if (uint32_t o = rec.objects.head)
                        {
                            o = obj(o).next;
                            for (int32_t k = 1; k < first; ++k)
                            {
                                const uint32_t busy = obj(o).busy, next = obj(o).next;
                                if (busy == 0 && o != 0)
                                {
                                    toFree(rec.objects, o);
                                    count = rec.objects.count;
                                }
                                if (!(want < count))
                                {
                                    stopped = true;
                                    break;
                                }
                                o = next;
                            }
                        }
                        const bool more = !stopped && want < count;
                        want = count;
                        if (more)
                        {
                            const uint32_t head = rec.objects.head;
                            if (head != 0 && obj(head).busy == 0)
                            {
                                toFree(rec.objects, head);
                                want = rec.objects.count;
                            }
                        }
                    }
                }
                else if (word(kNoLoads) == 0 && rec.objects.count < want && word(kSpawned) == 0 && FPU_C_OLT_S(rec.dist2, limit))
                {
                    // One object for the nearest record short of its share.
                    int32_t flag = -1;
                    uint32_t o = 0;
                    bool none = false;
                    if (type(point.type).flags != 0)
                    {
                        for (int32_t b = 0; b < point.bits; ++b)
                        {
                            const int32_t bit = point.firstBit + b;
                            if (bit < 0x40 && !flagBit(kGexsFlags, static_cast<int32_t>(rec.id), bit) && !flagTaken(rec, bit))
                            {
                                flag = bit;
                                break;
                            }
                        }
                        none = flag == -1;
                        if (!none)
                            o = freeByFlag(flag);
                    }
                    else
                        o = freeFor(rec.index, static_cast<int32_t>(rec.id));
                    if (none)
                        ;
                    else if (o)
                    {
                        unlink(M.free, o); // (appended to the record's list either way)
                        append(rec.objects, o);
                    }
                    else if (const uint32_t spare = M.spare.head; spare && unlink(M.spare, spare))
                    {
                        append(rec.objects, spare);
                        o = spare;
                    }
                    if (o)
                    {
                        SmallObject &x = obj(o);
                        x.point = point;
                        x.id = static_cast<int16_t>(rec.id);
                        x.flag = flag;
                        x.index = static_cast<int16_t>(rec.index);
                        if (type(x.point.type).flags != 0 && flagBit(kTailsFlags, x.id, flag))
                            x.tails = 1;
                        if (x.asked == 0)
                        {
                            x.asked = 1;
                            if (type(x.point.type).loads == 0)
                            {
                                const uint32_t number = call1(kStageNumber, 0x013F0030u, stageHandle(o));
                                flight::state().stage.store(number, std::memory_order_relaxed); // round CR3
                                flight::rec(flight::kStageLoad, number);
                                call1(kLoadStage, 0x013F0038u, number);
                            }
                            TypeEntry &t = type(x.point.type);
                            t.loads = t.loads + 1;
                        }
                        ram<u32>(kSpawned) = 1;
                    }
                }
                budget += static_cast<uint32_t>(want);
                budget -= static_cast<uint32_t>(busyCount(rec));
            }
            if (pass == 1 && word(kFreed) == 0 && M.free.head != 0)
            {
                SET_GPR_S32(ctx, 4, static_cast<int32_t>(m));
                SET_GPR_S32(ctx, 5, static_cast<int32_t>(m + offsetof(Manager, free)));
                SET_GPR_S32(ctx, 6, 0);
                SET_GPR_S32(ctx, 7, 1);
                ram<u32>(kFreed) = call(kFreeAll, 0x013F00ECu);
            }
        }
    }

    // ---- 4. one model load a frame ---------------------------------------------------------------------------------
    // The object's model (its stage name handle -> the model record -> its parts), each part placed (the layout's
    // geometry, else the placement callback) and loaded; stop: the callback gave no place and the type needs one.
    void G::loadParts(uint32_t o, uint32_t pointAt, uint32_t models, bool &stop)
    {
        // The boot ELF's null handle record (lui at 0x13f0170 + each lw's offset).
        auto nullAt = [&](uint32_t site) { return relocated(rdram, 0x013F0170u, site); };
        const uint32_t modelAt = element(stageHandle(o), nullAt(0x013F0230u));
        const uint32_t partsAt = modelAt + 4u;
        const uint32_t parts = ownerField(partsAt, word(partsAt), nullAt(0x013F0280u), 0x10u);
        if (parts == 0)
            return;
        const uint32_t w = word(parts);
        if (ownerField(parts, w, nullAt(0x013F02C8u), 0x10u) == 0)
            return;
        uint32_t part = ownerField(parts, w, nullAt(0x013F0308u), 0x10u);
        int32_t partCount = static_cast<int32_t>(ownerField(parts, w, nullAt(0x013F0348u), 0xCu));
        if (!(partCount < 3))
            partCount = 2;
        // every part's mesh there
        {
            const uint32_t nullRec = relocated(rdram, 0x013F0384u, 0x013F0388u);
            for (int32_t k = 0; k < partCount; ++k, part += 0x4Cu)
                if (element(part + 4u, nullRec) == 0)
                    return;
        }
        part = ownerField(parts, w, nullAt(0x013F0430u), 0x10u);
        const uint32_t fp = sp + 0x50u;
        LoadDesc &desc = ram<LoadDesc>(sp + 0x60u);
        Vec4 &rot = ram<Vec4>(sp + 0xA0u), &pos = ram<Vec4>(sp + 0xC0u);
        for (int32_t k = 0; k < partCount; ++k, part += 0x4Cu)
        {
            const ModelPart &P = ram<ModelPart>(part);
            const uint32_t mesh = element(part + 4u, relocated(rdram, 0x013F04A0u, 0x013F04A4u));
            uint32_t geometry = 0;
            const uint32_t layoutObj = obj(o).model;
            // sp + 0x40 the point's position qword, sp + 0x50 vf0 (the identity quaternion)
            std::memcpy(&ram<Vec4>(sp + 0x40u), &ram<Vec4>(pointAt & ~0xFu), 16);
            std::memcpy(&ram<Vec4>(fp), &ctx->vu0_vf[0], 16);
            if (layoutObj != 0)
            {
                // getStageLayoutGeometryPointer(sp, the layout object, the part + 0x10)
                SET_GPR_S32(ctx, 4, static_cast<int32_t>(sp));
                SET_GPR_S32(ctx, 5, static_cast<int32_t>(layoutObj));
                SET_GPR_S32(ctx, 6, static_cast<int32_t>(part + offsetof(ModelPart, geometry)));
                call(kGeometry, 0x013F0500u);
                geometry = sp;
            }
            else if (const uint32_t placement = type(ram<LayoutPoint>(pointAt).type).place)
            {
                // the placement callback (one of the 7 *InitFunc: a0-a3, t0 read)
                SET_GPR_S32(ctx, 4, static_cast<int32_t>(sp + 0x40u));
                SET_GPR_S32(ctx, 5, static_cast<int32_t>(fp));
                SET_GPR_S32(ctx, 6, static_cast<int32_t>(sp));
                SET_GPR_S32(ctx, 7, static_cast<int32_t>(pointAt));
                SET_GPR_S32(ctx, 8, static_cast<int32_t>(models));
                geometry = call(placement, 0x013F0548u);
                if (type(ram<LayoutPoint>(pointAt).type).needsPlace != 0 && geometry == 0)
                {
                    stop = true;
                    return;
                }
            }
            // the part's position (x, y, z, 1) and rotation (-x, y, -z, 1), its quaternion
            pos = {P.pos[0], P.pos[1], P.pos[2], 1.0f};
            rot = {-P.rot[0], P.rot[1], -P.rot[2], 1.0f};
            // GetQuaternionByDegEulerYXZ(sp + 0xb0, f12 / f13 / f14 the part's angles), through the code's jal
            ctx->f[12] = P.angle[0];
            ctx->f[13] = -P.angle[1];
            ctx->f[14] = P.angle[2];
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(sp + 0xB0u));
            call(jalTarget(rdram, 0x013F05E8u), 0x013F05F0u);
            // loadObj(the mesh, the description, the callback struct, the load name, 0, 4); part 0 at the point's position
            // with the identity rotation and the part's callback
            desc.callback = k == 0 ? relocated(rdram, 0x013F06ACu, 0x013F06B4u) : 0u;
            desc.rot = k == 0 ? sp + 0x40u : sp + 0xA0u;
            desc.quat = k == 0 ? fp : sp + 0xB0u;
            desc.pos = sp + 0xC0u;
            desc.w08 = P.w08;
            desc.mesh3c = element(part + offsetof(ModelPart, handle3c), relocated(rdram, 0x013F0640u, 0x013F0644u));
            desc.f40 = P.f40;
            desc.w44 = P.w44;
            desc.geometry = geometry;
            desc.z24 = 0;
            desc.z28 = 0;
            desc.one = 1;
            desc.w14 = P.w14;
            desc.z34 = 0;
            desc.z38 = 0;
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(mesh));
            SET_GPR_S32(ctx, 5, static_cast<int32_t>(sp + 0x60u));
            SET_GPR_S32(ctx, 6, static_cast<int32_t>(relocated(rdram, 0x013F06C4u, 0x013F06D4u)));
            SET_GPR_S32(ctx, 7, static_cast<int32_t>(kLoadName));
            SET_GPR_S32(ctx, 8, 0);
            SET_GPR_S32(ctx, 9, 4);
            const uint32_t loaded = call(kLoadObj, 0x013F06E8u);
            if (k != 0)
                obj(o).model2 = loaded;
            else if ((obj(o).model = loaded) == 0)
                return;
        }
    }

    void G::loads()
    {
        Manager &M = mgr();
        for (int32_t index = 0; index < M.now.count; ++index)
        {
            const NearRecord &rec = M.now.rec[index];
            const uint32_t pointAt = rec.point;
            uint32_t models = 0;
            for (uint32_t o = rec.objects.head; o; o = obj(o).next)
                models += obj(o).model != 0 ? 1u : 0u;
            for (uint32_t o = rec.objects.head; o; o = obj(o).next)
            {
                if (word(kLoaded) != 0 || obj(o).model != 0 || call1(kStageLoaded, 0x013F01ACu, stageHandle(o)) == 0)
                    continue;
                const uint32_t left = call(jalTarget(rdram, 0x013F01B4u), 0x013F01BCu);
                const float heap = static_cast<int32_t>(left) >= 0 ? static_cast<float>(static_cast<int32_t>(left))
                                                                   : FPU_ADD_S(static_cast<float>(static_cast<int32_t>((left & 1u) | (left >> 1))),
                                                                               static_cast<float>(static_cast<int32_t>((left & 1u) | (left >> 1))));
                bool stop = false;
                if (!FPU_C_OLT_S(1258291.125f, heap)) // 0x49999999
                    M.lowHeap = 1;
                else
                    loadParts(o, pointAt, models, stop);
                if (!stop)
                    ram<u32>(kLoaded) = 1;
                break;
            }
        }
    }

    void smallManager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        G g{rdram, ctx, runtime};
        const uint32_t entrySp = GPR_U32(ctx, 29);
        const uint64_t entryRa = GPR_U64(ctx, 31);
        g.sp = entrySp - 0x170u;
        g.m = GPR_U32(ctx, 4);
        const uint32_t player = GPR_U32(ctx, 5);
        g.tbl = g.word(relocated(rdram, 0x013EF37Cu, 0x013EF388u));
        // The new list cleared.
        Manager &M = g.mgr();
        const float far = g.ram<f32>(kFarDistance);
        M.lowHeap = 0;
        M.now.count = 0;
        for (NearRecord &r : M.now.rec)
            r = {0xFFFFFFFFu, -1, far, 0u, {0, 0u, 0u}};
        g.nearList(player);
        g.merge(player);
        g.passes();
        if (g.word(kNoLoads) == 0)
            g.loads();
        M.last = M.now;
        SET_GPR_S32(ctx, 29, static_cast<int32_t>(entrySp));
        SET_GPR_U64(ctx, 31, entryRa);
        ctx->pc = static_cast<uint32_t>(entryRa);
    }
}

SOTC_DECOMP_FUNCTION(0x013EF378u, gamecore_sub_013EF378, decomp_hot43e::smallManager);
