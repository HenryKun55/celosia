// manager_sub_01118B88 (0x1118b88, "movedPoint"): where a point fixed to a surface is after the surface moved (the
// nearest vertex's motion). Round 44 took it from the game thread's profile; rounds D2 / D3 / PF10 made its core native;
// round NB45 made the layers (the recompiled-shaped body, the D1 body, the D3 adapter and core, PF10's direct call) one
// body on named data (docs/nb45.md).
//
// Arguments: out (the point out, a qword), id (a surface id: +0 the object, +4 the word: bits 0-23 the vertex record's
// index, bits 24-30 the part, bit 31 "not skinned"), point (a qword), which (0: the class's +0x170 matrices, else +0x16C).
// Not skinned: out = the point through the part's matrix, v0 -1. Skinned: the surface's three vertices (the vertex
// fetcher 01116108 writes their pointers to the frame's +0x20..+0x28), the nearest of them to the point (v0 0 / 1 / 2;
// f0 / f1 the last squared distances as the code leaves them, fcr31's C the last compare), that vertex's motion (the
// vertex record names a part: the vertex through that part's matrix; else the sum of its influences, each a node's cached
// position through the node's matrix, cached first with EntryModifiedManager when not cached yet); out = point + (moved -
// vertex).
//
// One body, two ways to make its three steps (the layout class, the vertex fetch, EntryModifiedManager):
//  - native: GetLayoutClass's table case, decomp_skinfinder::cornersD3Core and the list update here; taken when the
//    callees' slots hold their dispatchers (the release) and every argument is in the plain block. A step it cannot do (a
//    class by a call, the cache update outside the plain block, a list without its D3 path) restarts the function the
//    guest way (after the fetch's VU0 state is put back: the guest fetch then finds the vertices made);
//  - guest: the three steps are calls through the table with the registers and frame sp the original has at each jal
//    (s0-s7 / fp / ra are the entry's: the callees save and restore them).
// The VU0 / FPU registers the function leaves (vf5-vf8, vf10, vf14-vf17, ACC, f0 / f1, v0's 128 bits, the C bit) are what
// the original leaves: callers read some of them (0111DDC0 reads ACC's w). The frame's scratch words below the entry sp
// are not written (dead at the return; no callee reads its caller's frame but the fetcher's three out words).
#include "sotc_decomp.h"
#include "d1_native.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace decomp_skinfinder
{
    int cornersD3Core(const d1::Mem m, const uint32_t args[8], uint32_t spCall, const uint64_t saved[10], __m128 vu[11]);
    void cornersSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace decomp_layoutclass
{
    void getLayoutClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace coll_plane // coll_plane.cpp (round NB39)
{
    void modifiedEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace decomp_hot44a
{
    constexpr uint32_t kSelf = 0x01118B88u, kLayoutClass = 0x010F1A20u, kVertices = 0x01116108u, kEntryModified = 0x011478B8u;
    constexpr uint32_t kRaClass = 0x01118BE4u, kRaVertices = 0x01118CACu, kRaModified = 0x01118E9Cu;
    constexpr uint32_t kFrame = 0xC0u;
    constexpr uint32_t kNone = 0xFFFFFFFFu;

    D1_COUNTER(c_guest, "manager_sub_01118B88");
    D1_COUNTER(c_native, "manager_sub_01118B88.d3");

    // The registers the function leaves (the one boundary with the guest context).
    struct Leaves
    {
        __m128 vf5, vf6, vf7, vf8, vf10, row[4], acc;
        float f0, f1;
        __m128i v0;
        uint32_t fcr31;
        void load(const R5900Context *c)
        {
            vf5 = c->vu0_vf[5];
            vf6 = c->vu0_vf[6];
            vf7 = c->vu0_vf[7];
            vf8 = c->vu0_vf[8];
            vf10 = c->vu0_vf[10];
            for (int i = 0; i < 4; ++i)
                row[i] = c->vu0_vf[14 + i];
            acc = c->vu0_acc;
            f0 = c->f[0];
            f1 = c->f[1];
            v0 = c->r[2];
            fcr31 = c->fcr31;
        }
        void store(R5900Context *c) const
        {
            c->vu0_vf[5] = vf5;
            c->vu0_vf[6] = vf6;
            c->vu0_vf[7] = vf7;
            c->vu0_vf[8] = vf8;
            c->vu0_vf[10] = vf10;
            for (int i = 0; i < 4; ++i)
                c->vu0_vf[14 + i] = row[i];
            c->vu0_acc = acc;
            c->f[0] = f0;
            c->f[1] = f1;
            c->r[2] = v0;
            c->fcr31 = fcr31;
        }
    };

    // ---- the math (VU0's: the operand clamps on raw loads kept, the results clamped as VU0 does) --------------------
    PS2_FORCE_INLINE __m128 in(__m128 v) { return ps2VuOperand(v); }
    // p through the matrix m (rows as loaded): ACC the first three products' sum, vf10 the result; vf8 / vf14-17 its inputs.
    PS2_FORCE_INLINE __m128 transform(Leaves &r, __m128 p, const __m128 m[4])
    {
        r.vf8 = p;
        for (int i = 0; i < 4; ++i)
            r.row[i] = m[i];
        const __m128 c = in(p);
        __m128 acc = d1::vmul(in(m[0]), d1::bc<0>(c));
        acc = d1::vadd(acc, d1::vmul(in(m[1]), d1::bc<1>(c)));
        acc = d1::vadd(acc, d1::vmul(in(m[2]), d1::bc<2>(c)));
        r.acc = acc;
        r.vf10 = d1::vadd(acc, d1::vmul(in(m[3]), d1::bc<3>(c)));
        return r.vf10;
    }
    // |a - b|^2 over xyz (vf5 / vf6 the points, vf7 the squares with x their sum; v0's 128 bits vf7, as qmfc2 leaves them).
    PS2_FORCE_INLINE float squaredDistance(Leaves &r, __m128 a, __m128 b)
    {
        r.vf5 = a;
        r.vf6 = b;
        __m128 v = d1::vsub(in(a), in(b));
        v = d1::vsel(v, d1::vmul(v, v), d1::mask(1, 1, 1, 0));
        v = d1::vsel(v, d1::vadd(v, d1::bc<1>(v)), d1::mask(1, 0, 0, 0));
        v = d1::vsel(v, d1::vadd(v, d1::bc<2>(v)), d1::mask(1, 0, 0, 0));
        r.vf7 = v;
        std::memcpy(&r.v0, &v, 16);
        return d1::lane<0>(v);
    }
    // a + b / a - b over xyz, w a's.
    PS2_FORCE_INLINE __m128 add3(__m128 a, __m128 b) { return d1::vsel(a, d1::vadd(in(a), in(b)), d1::mask(1, 1, 1, 0)); }
    PS2_FORCE_INLINE __m128 sub3(__m128 a, __m128 b) { return d1::vsel(a, d1::vsub(in(a), in(b)), d1::mask(1, 1, 1, 0)); }

    PS2_FORCE_INLINE bool plain(uint32_t a, uint32_t size) { return a < 0x02000000u - size; }

    // ---- guest memory -------------------------------------------------------------------------------------------------
    // Native: main RAM only (the arguments tested in the plain block; the pointers read from the game's data, as the D3 core
    // read them). Guest: main RAM, anything else through the runtime's slow path. Qwords align down (lq / sq).
    struct NativeRam
    {
        d1::Mem m;
        uint32_t u32(uint32_t a) const { return m.u32(a); }
        uint32_t u8(uint32_t a) const { return m.get<uint8_t>(a); }
        __m128 q(uint32_t a) const { return m.q(a & ~0xFu); }
        void putq(uint32_t a, __m128 v) const { m.putq(a & ~0xFu, v); }
    };
    struct GuestRam
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        d1::Mem m;
        uint32_t u32(uint32_t a) const { return plain(a, 4u) ? m.u32(a) : READ32(a); }
        uint32_t u8(uint32_t a) const { return plain(a, 1u) ? m.get<uint8_t>(a) : READ8(a); }
        __m128 q(uint32_t a) const
        {
            a &= ~0xFu;
            return plain(a, 16u) ? m.q(a) : _mm_castsi128_ps(READ128(a));
        }
        void putq(uint32_t a, __m128 v) const
        {
            a &= ~0xFu;
            if (plain(a, 16u))
                m.putq(a, v);
            else
                WRITE128(a, _mm_castps_si128(v));
        }
    };

    // ---- the game's records -------------------------------------------------------------------------------------------
    struct SurfaceId // the id's two words
    {
        uint32_t object, word;
        uint32_t vertex() const { return word & 0x00FFFFFFu; }
        uint32_t part() const { return (word >> 24) & 0x7Fu; }
    };
    // The layout class's skin (the class + 0x154 block: +8 the nodes' matrices, +0x20 the node table's owner) and its
    // deformer (class + 0x184 -> +0x20: +8 the parts (144 bytes each: +4 the position table, +0x54 the vertex index
    // table), +0x14 the influence lists, +0x18 the vertex records (64 bytes: per corner {part, influence list}).
    struct Skin
    {
        uint32_t block, deformer;
    };
    struct Influence // 8 bytes: the node, the node's vertex
    {
        uint32_t node, vertex;
    };

    // What one run leaves besides memory and Leaves (the native steps' registers).
    struct Run
    {
        uint32_t out, id, point, which, sp; // sp: the frame (entry sp - 0xC0)
        bool modOk;                         // EntryModifiedManager's native path (camColl on, its slot the native)
        uint64_t saved[10];                 // s0-s7, fp, ra at the entry ([9]: the vertex fetch's ra on the native path)
        uint32_t k = kNone;                 // v0
        uint32_t v1 = 0u, a0 = 0u, a1 = 0u;
        bool corners = false, modified = false;
        int cornerFlags = 0;
        uint32_t args[8] = {};
        __m128 cvu[11]; // the fetch's VU0 state (vf8, vf14-17, vf10, ACC; vf29-31 at 8-10)
    };

    // EntryModifiedManager on the plain block: false (nothing written) outside it.
    bool entryModified(const d1::Mem &m, uint32_t cache, uint32_t idx)
    {
        if (!plain(cache, 0x14u))
            return false;
        const uint32_t n = m.u32(cache), flags = m.u32(cache + 8u), list = m.u32(cache + 0x10u);
        const int32_t size = m.s32(cache + 0xCu);
        const uint32_t width = size == 1 || size == 2 || size == 4 ? static_cast<uint32_t>(size) : 0u;
        const uint32_t at = list + n * width;
        if ((width != 0u && !plain(at, width)) || !plain(flags + idx, 1u))
            return false;
        m.set<uint32_t>(cache, n + 1u);
        if (width == 1u)
            m.set<uint8_t>(at, static_cast<uint8_t>(idx));
        else if (width == 2u)
            m.set<uint16_t>(at, static_cast<uint16_t>(idx));
        else if (width == 4u)
            m.set<uint32_t>(at, idx);
        m.set<uint8_t>(flags + idx, 1u);
        return true;
    }

    // The body. 0 done; -1 (native only) a step it cannot make: the caller restarts the guest way.
    template <bool Native, class Ram>
    PS2_FORCE_INLINE int body(const Ram &m, Run &u, Leaves &r)
    {
        auto matrix = [&](uint32_t a, __m128 rows[4]) {
            for (int i = 0; i < 4; ++i)
                rows[i] = m.q(a + 16u * i);
        };
        auto through = [&](__m128 p, uint32_t mt) {
            __m128 rows[4];
            matrix(mt, rows);
            return transform(r, p, rows);
        };
        auto callGuest = [&](uint32_t target, uint32_t ra) {
            if constexpr (!Native)
            {
                r.store(m.ctx);
                sotc_decomp::callGuest(m.rdram, m.ctx, m.runtime, target, ra, u.sp);
                r.load(m.ctx);
            }
        };
        const uint32_t word = m.u32(u.id + 4u);
        const SurfaceId sid{m.u32(u.id), word};
        const uint32_t object = sid.object, part = sid.part(), vertexIndex = sid.vertex();

        // 1. the layout class
        uint32_t cls = 0u;
        if constexpr (Native)
        {
            u.a0 = object;
            const uint32_t index = m.u8(object + 8u) - 9u;
            if (index < 0xEu)
            {
                const uint32_t target = m.u32(0x01194070u + index * 4u);
                u.v1 = target;
                if (target == 0x010F1A58u)
                    cls = object + 0x20u;
                else if (target == 0x010F1A98u)
                    cls = object + 0x90u;
                else if (target != 0x010F1AA0u)
                    return -1;
            }
        }
        else
        {
            SET_GPR_U32(m.ctx, 4, object);
            callGuest(kLayoutClass, kRaClass);
            cls = static_cast<uint32_t>(_mm_cvtsi128_si32(r.v0));
        }
        const uint32_t matrices = m.u32(cls + (u.which == 0u ? 0x170u : 0x16Cu));
        if (static_cast<int32_t>(m.u32(u.id + 4u)) < 0)
        {
            m.putq(u.out, through(m.q(u.point), (part << 6) + matrices));
            return 0;
        }

        // 2. the three vertices
        const Skin skin{cls + 0x154u, m.u32(m.u32(cls + 0x184u) + 0x20u)};
        const uint32_t owner = m.u32(skin.block + 0x20u);
        const uint32_t parts = m.u32(skin.deformer + 8u);
        u.k = 0u;
        const uint32_t indexTable = m.u32(part * 144u + parts + 0x54u);
        const uint32_t records = m.u32(skin.deformer + 0x18u);
        const uint32_t record = records + (m.u32((vertexIndex << 2) + indexTable) << 6);
        const uint32_t args[8] = {u.sp + 0x20u, 0u, owner + 0x28u, m.u32(owner + 0x24u), m.u32(skin.block + 8u), parts, m.u32(skin.deformer + 0x14u), record};
        if constexpr (Native)
        {
            const int flags = decomp_skinfinder::cornersD3Core(m.m, args, u.sp, u.saved, u.cvu);
            if (flags < 0)
                return -1;
            u.corners = true;
            u.cornerFlags = flags;
            for (int i = 0; i < 8; ++i)
                u.args[i] = args[i];
            u.v1 = kNone;
            u.a0 = args[0];
            u.a1 = args[1];
            if (flags & 1)
            {
                r.vf8 = u.cvu[0];
                for (int i = 0; i < 4; ++i)
                    r.row[i] = u.cvu[1 + i];
                r.vf10 = u.cvu[5];
                r.acc = u.cvu[6];
            }
        }
        else
        {
            for (int i = 0; i < 8; ++i)
                SET_GPR_U32(m.ctx, 4 + i, args[i]);
            callGuest(kVertices, kRaVertices);
        }

        // 3. the nearest of them
        const uint32_t vert[3] = {m.u32(u.sp + 0x20u), m.u32(u.sp + 0x24u), m.u32(u.sp + 0x28u)};
        float best = squaredDistance(r, m.q(u.point), m.q(vert[0]));
        r.f1 = best;
        float d = squaredDistance(r, m.q(u.point), m.q(vert[1]));
        r.f0 = d;
        if (d1::lt(d, best))
        {
            best = d;
            r.f1 = best;
            u.k = 1u;
        }
        d = squaredDistance(r, m.q(u.point), m.q(vert[2]));
        r.f0 = d;
        const bool c = d1::lt(d, best);
        if (c)
            u.k = 2u;
        r.fcr31 = c ? (r.fcr31 | 0x800000u) : (r.fcr31 & ~0x800000u);

        // 4. its motion
        const uint32_t corner = record + (u.k << 3); // {part, influence list}
        const uint32_t cornerPart = m.u32(corner);
        const __m128 vertex = m.q(vert[u.k]);
        __m128 moved;
        if (cornerPart != kNone)
            moved = through(vertex, (cornerPart << 6) + matrices);
        else
        {
            const uint32_t nodes = m.u32(skin.block + 0x20u);
            const uint32_t nodeMatrices = m.u32(skin.block + 8u);
            const uint32_t lists = m.u32(skin.deformer + 0x14u);
            const uint32_t listIndex = m.u32(corner + 4u);
            const uint32_t caches = m.u32(nodes + 0x24u); // 96 bytes a node: +8 the cached flags, +0x14 the cached positions
            const uint32_t nodeParts = m.u32(skin.deformer + 8u);
            const uint32_t list = m.u32((listIndex << 2) + lists);
            uint32_t at = list + 4u;
            moved = d1::vf0();
            for (int32_t n = static_cast<int32_t>(m.u32(list)) - 1; n != -1; --n, at += 8u)
            {
                const Influence inf{m.u32(at), m.u32(at + 4u)};
                const uint32_t cache = inf.node * 96u + caches;
                const uint32_t flag = m.u32(cache + 8u) + inf.vertex;
                const uint32_t positions = m.u32(inf.node * 144u + nodeParts + 4u);
                const uint32_t nodeMatrix = inf.node << 6;
                const uint32_t cached = m.u32(cache + 0x14u) + (inf.vertex << 4);
                if (m.u8(flag) == 0u)
                {
                    if constexpr (Native)
                        if (!u.modOk)
                            return -1;
                    m.putq(cached, through(m.q((inf.vertex << 4) + positions), nodeMatrix + nodeMatrices));
                    if constexpr (Native)
                    {
                        if (!entryModified(m.m, cache, inf.vertex))
                            return -1;
                        u.modified = true;
                        u.a0 = cache;
                        u.a1 = inf.vertex;
                    }
                    else
                    {
                        SET_GPR_U32(m.ctx, 4, cache);
                        SET_GPR_U32(m.ctx, 5, inf.vertex);
                        callGuest(kEntryModified, kRaModified);
                    }
                }
                const __m128 pos = through(m.q(cached), nodeMatrix + matrices);
                r.vf5 = moved;
                r.vf6 = pos;
                moved = add3(moved, pos);
                r.vf5 = moved;
            }
        }
        // out = point + (moved - vertex)
        r.vf6 = vertex;
        const __m128 diff = sub3(moved, vertex);
        r.vf6 = diff;
        r.vf5 = add3(m.q(u.point), diff); // (the point read again, as the original)
        m.putq(u.out, r.vf5);
        return 0;
    }

    // The guest way, on the context (the slot's old function: d1native off, the switches off, a callee's slot not its
    // native, an argument outside the plain block, a native step declined).
    void movedPointGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++c_guest.n;
        const uint32_t sp0 = GPR_U32(ctx, 29);
        Run u{GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 7), sp0 - kFrame, false, {}};
        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        for (int i = 0; i < 10; ++i)
            u.saved[i] = GPR_U64(ctx, kSaved[i]);
        SET_GPR_U32(ctx, 29, u.sp);
        Leaves r;
        r.load(ctx);
        body<false>(GuestRam{rdram, ctx, runtime, d1::Mem{rdram}}, u, r);
        r.store(ctx);
        SET_GPR_U32(ctx, 2, u.k);
        for (int i = 0; i < 10; ++i)
            SET_GPR_U64(ctx, kSaved[i], u.saved[i]);
        SET_GPR_U32(ctx, 29, sp0);
        sotc_decomp::returnTo(ctx);
    }

    // The native way's gates: the callees' slots hold their natives, every argument and the frame in the plain block.
    bool nativeOk(PS2Runtime *runtime, uint32_t out, uint32_t id, uint32_t point, uint32_t sp0)
    {
        return sotc_decomp::hotList44On() && sotc_decomp::fastNativeOn() &&
               sotc_decomp::guestFunction(runtime, kLayoutClass) == &decomp_layoutclass::getLayoutClassSw &&
               sotc_decomp::guestFunction(runtime, kVertices) == &decomp_skinfinder::cornersSw && plain(out & ~0xFu, 0x10u) &&
               plain(id, 8u) && plain(point & ~0xFu, 0x10u) && plain(sp0 - 0x130u, 0x130u);
    }
    // The native way on the context: 0 done (the registers as the original leaves them), -1 the guest way must run (the
    // fetch's VU0 state already put back).
    int native(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t out, uint32_t id, uint32_t point, uint32_t which, uint32_t sp0,
               bool &made)
    {
        Run u{out, id, point, which, sp0 - kFrame,
              sotc_decomp::camCollOn() && sotc_decomp::guestFunction(runtime, kEntryModified) == &coll_plane::modifiedEntry, {}};
        static constexpr int kSaved[9] = {16, 17, 18, 19, 20, 21, 22, 23, 30};
        for (int i = 0; i < 9; ++i)
            u.saved[i] = GPR_U64(ctx, kSaved[i]);
        u.saved[9] = kRaVertices;
        for (int i = 0; i < 3; ++i)
            u.cvu[8 + i] = ctx->vu0_vf[29 + i];
        Leaves r;
        r.load(ctx);
        const int res = body<true>(NativeRam{d1::Mem{rdram}}, u, r);
        made = res < 0 || u.modified || u.cornerFlags != 0;
        if (u.cornerFlags & 1)
        {
            ctx->vu0_vf[8] = u.cvu[0];
            for (int i = 0; i < 4; ++i)
                ctx->vu0_vf[14 + i] = u.cvu[1 + i];
            ctx->vu0_vf[10] = u.cvu[5];
            ctx->vu0_acc = u.cvu[6];
        }
        if (u.cornerFlags & 2)
            for (int i = 0; i < 3; ++i)
                ctx->vu0_vf[29 + i] = u.cvu[8 + i];
        if (res < 0)
            return -1;
        ++c_native.n;
        r.store(ctx);
        // the calls' argument / result registers as the last of them leaves each
        if (u.corners)
            for (int i = 0; i < 8; ++i)
                SET_GPR_U32(ctx, 4 + i, u.args[i]);
        SET_GPR_U32(ctx, 4, u.a0);
        if (u.corners)
            SET_GPR_U32(ctx, 5, u.a1);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(u.v1));
        SET_GPR_U32(ctx, 2, u.k);
        return 0;
    }

    // The slot.
    void movedPointSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp0 = GPR_U32(ctx, 29);
        bool made;
        if (d1::on() && nativeOk(runtime, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), sp0) &&
            native(rdram, ctx, runtime, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 7), sp0, made) == 0)
        {
            SET_GPR_U32(ctx, 29, sp0);
            return sotc_decomp::returnTo(ctx);
        }
        movedPointGuest(rdram, ctx, runtime);
    }

    // Round PF10 (SOTC_PF10_MOVED, pf10.h): the walkers' stop (cw1_entries.cpp) asks movedPoint once a skinned contact and once
    // a wall record a frame, as a C++ call of what the slot runs (sp0 the callee's entry sp as the call would set it; sp / ra:
    // the caller puts them back as the call does). v0 in k. False: not this path (the slot holds another function, d1native
    // off, the native's gates closed, the worker's shell): the caller asks as before. made: the call filled a cache entry the
    // next call would find (a vertex's position, a corner): that call leaves other registers (the check compares the
    // registers only when it is false).
    bool movedPointDirect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t out, uint32_t id, uint32_t point, uint32_t which, uint32_t sp0,
                          uint32_t ra, uint32_t &k, bool &made)
    {
        made = true;
        if (ps2_worker::isShell(runtime) || !d1::on() || sotc_decomp::guestFunction(runtime, kSelf) != &movedPointSw ||
            !nativeOk(runtime, out, id, point, sp0))
            return false;
        SET_GPR_U32(ctx, 4, out);
        SET_GPR_U32(ctx, 5, id);
        SET_GPR_U32(ctx, 6, point);
        SET_GPR_U32(ctx, 7, which);
        if (native(rdram, ctx, runtime, out, id, point, which, sp0, made) < 0)
        {
            SET_GPR_U32(ctx, 31, ra);
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = kSelf;
            movedPointGuest(rdram, ctx, runtime);
        }
        k = GPR_U32(ctx, 2);
        return true;
    }
}
SOTC_DECOMP_FUNCTION(0x01118B88u, manager_sub_01118B88, decomp_hot44a::movedPointSw);
D1_ALIAS(0x01118B88u, manager_sub_01118B88, decomp_hot44a::movedPointSw, decomp_hot44a::movedPointGuest);

// 0x111c078 is registered by decomp_collision.cpp (clipCollisionKeep: the
// plane and the first test natively, the rest the recompiled code from the
// start); clipKeepTest is for that rest() to call (declared there,
// declaration), not a table entry of its own.
