// water_exact.h: IsWaterSurfaceExistAround (0x11278f0), is there a water surface near a point, as host C++ (round NB51 fork
// C; round NB16's MIPS-shaped body before it; the namespace and run's name kept). decomp_probe84.cpp runs it (its memo's miss
// and every other caller).
//
// a0 the height out, a1 the point (a qword), a2 the water group, f12 / f13 the radii. The probe's record (ProbeRecord, on the
// guest stack: the probe writes into it): found 0, the default height (*0x1195514), the point, the radii. Every object of the
// group (isysGroupForFirst, isysGroupForNext: isys_core.h's nextLink inline while the slot holds it, else the call), its
// layout class (GetLayoutClass, once an object: it only reads the object's type and the class table) when the class's
// probe byte (+0x1b8) is set and its shape (+0x184 -> +0x20) has a kind >= 2 and a surface (+0x38): the point probe
// manager_sub_01117340(the hit out, point, point, object, 1, the surface filter 0x1118340, 0, the record). The first object
// it hits ends the walk; isysGroupForExit(the last object) unless none came. v0 the record's found word; 1: its height
// written to a0.
//
// At a hit the MIPS also inverts the object's matrix (class +0x158) as a rigid transform and takes the hit point into the
// object's frame, on its own stack (dead at the return); of that only the VU0 registers a caller reads are kept
// (tools/nb_abi.py: vf8 (the hit point), vf10 (the point in the object's frame), vf28.w), each by the same VU0 operations.
// Registers written: a0-t3 at the probe, a0 at the walk's calls (their nb_abi IN), v0 at the return (the only result a caller
// reads; the MIPS's f0 and v1 are not read). Proof: tools/nb51_water_check.py (the generated function against this).
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#include "isys_core.h"
#ifndef WATER_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace water_exact
{
#ifdef WATER_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif
    using V = __m128;
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    // VU0's add / sub / mul (the runtime's, with their clamps); lanes of M (bit 0 x .. bit 3 w) from b; lane L of v broadcast
    inline V vadd(V a, V b) { return ps2VuAdd(a, b); }
    inline V vsub(V a, V b) { return ps2VuSub(a, b); }
    inline V vmul(V a, V b) { return ps2VuMul(a, b); }
    template <int M> inline V sel(V a, V b)
    {
        return _mm_blendv_ps(a, b, _mm_castsi128_ps(_mm_set_epi32((M & 8) ? -1 : 0, (M & 4) ? -1 : 0, (M & 2) ? -1 : 0, (M & 1) ? -1 : 0)));
    }
    template <int L> inline V bc(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    // The game's memory (main RAM: the objects, their classes, the stack).
    struct Block
    {
        uint8_t *base;
        template <class T> T *p(uint32_t a) const { return reinterpret_cast<T *>(base + (a & 0x1FFFFFFu)); }
        uint32_t word(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, base + (a & 0x1FFFFFFu), 4);
            return v;
        }
        void word(uint32_t a, uint32_t v) const { std::memcpy(base + (a & 0x1FFFFFFu), &v, 4); }
        uint8_t byte(uint32_t a) const { return base[a & 0x1FFFFFFu]; }
        V q(uint32_t a) const { return _mm_load_ps(reinterpret_cast<const float *>(base + (a & 0x1FFFFF0u))); } // lq / lqc2
    };

    // The probe's record (0x40 bytes on the guest stack; manager_sub_01117340 gets it at t3 and the hit at a0).
    struct ProbeRecord
    {
        uint32_t found;  // +0x00 1: a surface hit
        uint32_t height; // +0x04 (float) the surface's height (the default until a hit)
        uint32_t pad08[2];
        uint32_t point[4];  // +0x10 the point
        uint32_t radius[2]; // +0x20 (floats) f12 / f13
        uint32_t pad28[2];
        uint32_t hit[4]; // +0x30 the probe's hit point
    };
    static_assert(sizeof(ProbeRecord) == 0x40 && offsetof(ProbeRecord, hit) == 0x30);
    // The layout class's words read here.
    constexpr uint32_t kMatrix = 0x158u, kShapeHolder = 0x184u, kProbed = 0x1B8u; // class
    constexpr uint32_t kShape = 0x20u;                                             // the holder's shape
    constexpr uint32_t kKind = 0x0u, kSurface = 0x38u;                             // the shape's

    constexpr uint32_t kEntry = 0x011278F0u; // a call's return address: kEntry + its jal's offset + 8
    constexpr uint32_t kDefaultHeight = 0x01195514u, kSurfaceFilter = 0x01118340u;
    constexpr uint32_t kProbe = 0x01117340u, kGetLayoutClass = 0x010F1A20u;
    constexpr uint32_t kForFirst = 0x001C7110u, kForNext = isys_core::kForNext, kForExit = 0x001C77B8u;

    inline void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Block g{rdram};
        const uint64_t ra = GPR_U64(ctx, 31), pointArg = GPR_U64(ctx, 5), group = GPR_U64(ctx, 6);
        const uint32_t out = GPR_U32(ctx, 4), entrySp = GPR_U32(ctx, 29), frame = entrySp - sizeof(ProbeRecord);
        auto call = [&](uint32_t target, uint32_t jal, uint64_t a0) -> uint64_t
        {
            SET_GPR_U64(ctx, 4, a0);
            callGuest(rdram, ctx, runtime, target, kEntry + jal + 8u, frame);
            return GPR_U64(ctx, 2);
        };

        ProbeRecord &rec = *g.p<ProbeRecord>(frame);
        rec.found = 0u;
        rec.height = g.word(kDefaultHeight);
        std::memcpy(rec.point, g.p<uint8_t>(static_cast<uint32_t>(pointArg) & ~0xFu), 16); // (lq)
        std::memcpy(rec.radius, &ctx->f[12], 8);

        uint64_t link = call(kForFirst, 0x68u, group);
        uint64_t object = 0u;
        if (link != 0u)
        {
            object = sx(g.word(static_cast<uint32_t>(link) + offsetof(isys_core::Link, object)));
            for (;;)
            {
                const uint32_t cls = static_cast<uint32_t>(call(kGetLayoutClass, 0x88u, object));
                bool hit = false;
                if (g.byte(cls + kProbed) != 0u)
                {
                    const uint32_t shape = g.word(g.word(cls + kShapeHolder) + kShape);
                    if (static_cast<int32_t>(g.word(shape + kKind)) >= 2 && g.word(shape + kSurface) != 0u)
                    {
                        SET_GPR_U64(ctx, 5, pointArg);
                        SET_GPR_U64(ctx, 6, pointArg);
                        SET_GPR_U64(ctx, 7, object);
                        SET_GPR_U64(ctx, 8, 1u);
                        SET_GPR_U64(ctx, 9, sx(kSurfaceFilter));
                        SET_GPR_U64(ctx, 10, 0u);
                        SET_GPR_U64(ctx, 11, sx(frame));
                        hit = call(kProbe, 0xE4u, sx(frame + offsetof(ProbeRecord, hit))) != 0u;
                    }
                }
                if (hit)
                {
                    // The VU0 registers the MIPS leaves: the object's matrix (rows m0-m2, translation t) inverted as a rigid
                    // transform: n = -t (vf28.xyz; its w x - x), the transposed rows T0-T2 (w 0) and the translation T x n
                    // (+ w 1); the hit point taken through it.
                    const uint32_t m = g.word(cls + kMatrix);
                    const V vf0 = ctx->vu0_vf[0], hp = g.q(frame + offsetof(ProbeRecord, hit));
                    const V minusOne = vsub(vf0, bc<3>(vf0));
                    V n = sel<7>(ctx->vu0_vf[28], vmul(g.q(m + 0x30u), bc<0>(minusOne)));
                    n = sel<8>(n, vsub(n, n));
                    V t0 = g.q(m), t1 = g.q(m + 0x10u), t2 = g.q(m + 0x20u), t3 = vf0;
                    _MM_TRANSPOSE4_PS(t0, t1, t2, t3);
                    V tr = vadd(vadd(vadd(vmul(t0, bc<0>(n)), vmul(t1, bc<1>(n))), vmul(t2, bc<2>(n))), vmul(vf0, bc<3>(n)));
                    tr = sel<8>(tr, vsub(tr, tr));
                    tr = sel<8>(tr, vadd(tr, vf0));
                    ctx->vu0_vf[8] = hp;
                    ctx->vu0_vf[10] = vadd(vadd(vadd(vmul(t0, bc<0>(hp)), vmul(t1, bc<1>(hp))), vmul(t2, bc<2>(hp))), vmul(tr, bc<3>(hp)));
                    ctx->vu0_vf[28] = sel<8>(ctx->vu0_vf[28], n);
                    break;
                }
                // the group's next object
                if (isys_core::slotHolds(runtime, kForNext, kForNext))
                {
                    const isys_core::Mem mem{rdram, ctx, runtime};
                    link = sx(isys_core::nextLink(mem, static_cast<uint32_t>(link)));
                }
                else
                    link = call(kForNext, 0x1CCu, link);
                if (link == 0u)
                    break;
                object = sx(g.word(static_cast<uint32_t>(link) + offsetof(isys_core::Link, object)));
            }
        }
        if (object != 0u)
            call(kForExit, 0x1E8u, object);
        const uint32_t found = rec.found;
        if (found == 1u)
            g.word(out, rec.height);
        SET_GPR_U64(ctx, 2, sx(found));
        SET_GPR_U64(ctx, 29, sx(entrySp));
        SET_GPR_U64(ctx, 31, ra);
        ctx->pc = static_cast<uint32_t>(ra);
    }
}
