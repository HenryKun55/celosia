// pointsort_exact.h (round NB19): execPointListSort (0x142da48) as its MIPS does it. It replaced round 49's two natives
// (decomp_pointsort.cpp sort / sortFast: the same walk and sort, but f1 / fcr31 / v1 / t1 / a3 / t0 / the s registers and the
// frame's saves their own, the VU0 distance with its own clamping) and the recompiled function behind them.
//
// a0 the walker (+0x3c50 its area set, +0x3b8 the radius), a1 the list (+0 a count, then 8-byte entries: u16 point, u16 area id,
// float squared distance), a2 the position (a qword). The set's areas at 0x12010c8 + set x 0x98 (+0x90 their count; 0x24 bytes
// each: +0 the area (its id at +0x1c), +4 its point list (+0 the count)). Each point of each area: getPointDataByAreaIdx
// (0x1433450: a0 the walker, a1 the index, a2 the id) gives its qword, the VU0 its squared distance to the position; within the
// radius's square (c.le.s) it is appended. Then a selection sort, nearest first (c.lt.s), each swap through the frame's slot at
// sp and the list's count incremented once a swap.
//
// Each instruction's effect on the context and memory in order, as the generated code writes it (tools/nb19_sortcheck.py runs
// both, compiled for the host with the tree's ps2_runtime_macros.h, against the same callee stub): the compares at the
// generator's widths (a register it knows sign-extended by its low word, one read back from the context by all 64 bits), the
// 64-bit daddu copies (the high halves kept), lq / sq / qmfc2 128 bits, the FPU through the runtime's FPU_* macros, the VU0
// block as the generator's own statements, the unaligned ldl / ldr / sdl / sdr pairs as the generator does them, the frame's
// saves and loads. getPointDataByAreaIdx through callGuest with the jal's return address and the frame's sp (the module's jal
// is a constant in the generated code). Not kept: the loops' checkpoints (natives run whole).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#ifndef POINTSORT_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace pointsort_exact
{
#ifdef POINTSORT_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
#else
    using sotc_decomp::callGuest;
#endif

    inline void sort(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        enum : int { v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20,
                     s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31 };
        auto g = [&](int r) -> uint64_t { return GPR_U64(ctx, r); };
        auto w = [&](int r) -> uint32_t { return GPR_U32(ctx, r); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto sx = [&](int r, uint32_t v) { SET_GPR_S32(ctx, r, static_cast<int32_t>(v)); };
        auto x = [](uint64_t v) -> uint64_t { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(static_cast<uint32_t>(v)))); };
        auto lw = [&](int d, int b, uint32_t off) { sx(d, READ32(w(b) + off)); };
        auto ld = [&](int d, uint32_t off) { set(d, READ64(w(sp) + off)); };
        auto sd = [&](int r, uint32_t off) { WRITE64(w(sp) + off, g(r)); };
        auto fbits = [](float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; };
        auto ffrom = [](uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; };
        auto cc = [&](bool c) { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); };
        // ldl at a + 7 then ldr at a (the generator's two statements; r the register's value before)
        auto ldlr = [&](uint32_t a, uint64_t r) -> uint64_t
        {
            {
                const uint32_t addr = a + 7u, off = addr & 7u, shift = (7u - off) << 3;
                const uint64_t mem = READ64(addr & ~7u), keep = shift == 0 ? 0ull : ((1ull << shift) - 1ull);
                r = (r & keep) | (mem << shift);
            }
            {
                const uint32_t off = a & 7u, shift = off << 3;
                const uint64_t mem = READ64(a & ~7u), keep = off == 0 ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - off) << 3));
                r = (r & keep) | (mem >> shift);
            }
            return r;
        };
        // sdl at a + 7 then sdr at a
        auto sdlr = [&](uint32_t a, uint64_t v)
        {
            {
                const uint32_t addr = a + 7u, al = addr & ~7u, shift = (7u - (addr & 7u)) << 3;
                const uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift, old = READ64(al);
                WRITE64(al, (old & ~mask) | ((v >> shift) & mask));
            }
            {
                const uint32_t al = a & ~7u, shift = (a & 7u) << 3;
                const uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift, old = READ64(al);
                WRITE64(al, (old & ~mask) | ((v << shift) & mask));
            }
        };

        // 0x142da48: the frame and its saves, the arguments kept (a3 the walker, t0 the list, fp the position)
        sx(sp, w(sp) - 0xB0u);
        set(a3, g(a0));
        sd(s4, 0x70u);
        set(s4, 0u);
        sd(s5, 0x78u);
        set(t0, g(a1));
        sd(s7, 0x88u);
        sx(s5, w(t0) + 4u);
        sd(fp, 0x90u);
        set(fp, g(a2));
        WRITE32(w(sp) + 0xA0u, fbits(ctx->f[20]));
        set(t1, 0u);
        sd(s0, 0x50u);
        sd(s1, 0x58u);
        sd(s2, 0x60u);
        sd(s3, 0x68u);
        sd(s6, 0x80u);
        sd(ra, 0x98u);
        lw(v0, a3, 0x3C50u);
        const float radius = ffrom(READ32(w(a3) + 0x3B8u));
        ctx->f[0] = radius;
        WRITE32(w(t0), 0u);
        {
            const uint32_t set = w(v0); // v1 = set x 0x98, s7 the set's areas
            sx(v1, ((((set << 2) + set) << 2) - set) << 3);
            sx(s7, 0x012010C8u + w(v1));
        }
        lw(a1, s7, 0x90u);
        const bool none = static_cast<int32_t>(w(a1)) <= 0; // blez; its slot: f20 the radius's square
        ctx->f[20] = FPU_MUL_S(radius, radius);
        if (!none)
        {
            sx(v0, w(s7) + 4u);
            set(s6, 0u);
            WRITE32(w(sp) + 0x10u, w(v0));
            do
            {
                // 0x142dad8: an area (s6 its offset, t1 its number)
                sx(v0, READ32(w(sp) + 0x10u) + w(s6));
                sx(v1, w(s7) + w(s6));
                lw(a0, v1, 0u);
                lw(s1, v0, 0u);
                const bool noList = x(g(s1)) == 0u;
                lw(s3, a0, 0x1Cu); // the id (the beqz's slot)
                bool skip = noList;
                if (!skip)
                {
                    lw(v0, s1, 0u);
                    skip = x(g(v0)) == 0u;
                    set(s2, 0u);
                }
                if (!skip)
                {
                    sx(v0, w(s4) << 3);
                    sx(s0, w(v0) + w(s5));
                    set(a0, g(a3));
                    bool more;
                    do
                    {
                        // 0x142db10: getPointDataByAreaIdx(walker, s2, s3), a3 / t0 / t1 kept in the frame
                        set(a1, g(s2));
                        set(a2, g(s3));
                        WRITE128(w(sp) + 0x20u, GPR_VEC(ctx, a3));
                        WRITE128(w(sp) + 0x30u, GPR_VEC(ctx, t0));
                        {
                            const uint32_t site = 0x0142DB20u; // the jal
                            sx(ra, site + 8u);
                            WRITE128(w(sp) + 0x40u, GPR_VEC(ctx, t1));
                            callGuest(rdram, ctx, runtime, 0x01433450u, site + 8u, w(sp));
                        }
                        // the squared distance: vf7 = pos - point (through the frame), vf6.x = x2 + y2 + z2
                        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(w(fp)));
                        ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(w(v0)));
                        { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
                        WRITE128(w(sp), _mm_castps_si128(ctx->vu0_vf[7]));
                        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(w(sp)));
                        ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(w(sp)));
                        { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
                        { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
                        { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
                        { __m128 mul_res = PS2_VMUL_K(1, 1, ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
                        { __m128 mul_res = PS2_VMUL_K(1, 1, ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
                        ctx->r[v0] = _mm_castps_si128(ctx->vu0_vf[6]); // qmfc2
                        const float d = ffrom(w(v0));
                        ctx->f[0] = d;
                        cc(FPU_C_OLE_S(d, ctx->f[20]));
                        ctx->r[a3] = READ128(w(sp) + 0x20u);
                        ctx->r[t0] = READ128(w(sp) + 0x30u);
                        const bool out = !(ctx->fcr31 & 0x800000u); // bc1f; its slot: t1 back
                        ctx->r[t1] = READ128(w(sp) + 0x40u);
                        if (!out)
                        {
                            // 0x142db70: the entry (point, id, distance)
                            WRITE32(w(s0) + 4u, fbits(d));
                            sx(s4, w(s4) + 1u);
                            WRITE16(w(s0), static_cast<uint16_t>(w(s2)));
                            WRITE16(w(s0) + 2u, static_cast<uint16_t>(w(s3)));
                            sx(s0, w(s0) + 8u);
                        }
                        // 0x142db84: the next point while s2 < the count
                        const uint32_t n = READ32(w(s1));
                        sx(s2, w(s2) + 1u);
                        set(v0, x(g(s2)) < x(n) ? 1u : 0u);
                        more = x(g(v0)) != 0u;
                        set(a0, g(a3)); // the bnez's slot
                    } while (more);
                    lw(a1, s7, 0x90u);
                }
                // 0x142db9c: the next area while t1 < the areas' count (a1 by all 64 bits)
                sx(t1, w(t1) + 1u);
                set(v0, static_cast<int64_t>(x(g(t1))) < static_cast<int64_t>(g(a1)) ? 1u : 0u);
                sx(s6, w(s6) + 0x24u); // the bnez's slot
            } while (x(g(v0)) != 0u);
        }
        // 0x142dbac: the selection sort over the s4 entries (s5 the first)
        const bool empty = g(s4) == 0u;
        set(s2, 0u);
        if (!empty)
        {
            bool more;
            do
            {
                // 0x142dbb8: s2 the place, a1 the candidate, v1 the nearest's offset
                sx(a2, w(s2) + 1u);
                set(v0, x(g(a2)) < g(s4) ? 1u : 0u);
                const bool last = x(g(v0)) == 0u;
                set(a1, x(g(a2)));
                if (!last)
                {
                    const uint32_t cand = (w(a2) << 3) + w(s5);
                    sx(v1, w(s2) << 3);
                    sx(a0, cand + 4u);
                    sx(v0, w(v1) + w(s5));
                    for (;;)
                    {
                        // 0x142dbe0
                        const float f1 = ffrom(READ32(w(a0)));
                        ctx->f[1] = f1;
                        const float f0 = ffrom(READ32(w(v0) + 4u));
                        ctx->f[0] = f0;
                        cc(FPU_C_OLT_S(f1, f0));
                        const bool nearer = (ctx->fcr31 & 0x800000u) != 0u;
                        sx(a0, w(a0) + 8u); // the bc1f's slot
                        if (nearer)
                            sx(v1, w(a1) << 3);
                        // 0x142dbf8
                        sx(a1, w(a1) + 1u);
                        set(v0, x(g(a1)) < g(s4) ? 1u : 0u);
                        if (x(g(v0)) == 0u)
                            break;
                        sx(v0, w(v1) + w(s5)); // the bnel's slot
                    }
                    sx(v0, w(s2) << 3); // the b's slot
                }
                else
                {
                    // 0x142dc10
                    sx(v1, w(s2) << 3);
                    sx(v0, w(s2) << 3);
                }
                // 0x142dc18: swap the entries at v0 (the place) and v1 (the nearest) through the slot at sp
                set(s2, g(a2));
                const uint32_t at = w(v0) + w(s5);
                sx(v1, w(v1) + w(s5));
                sdlr(w(sp), ldlr(at, g(a0)));
                set(a0, g(s2) < g(s4) ? 1u : 0u);
                {
                    uint64_t r = ldlr(w(v1), g(t1));
                    sdlr(at, r);
                    r = ldlr(w(sp), r);
                    set(t1, r);
                }
                sdlr(w(v1), g(t1));
                sx(v0, READ32(w(t0)) + 1u);
                more = x(g(a0)) != 0u;
                WRITE32(w(t0), w(v0)); // the bnez's slot: the count
            } while (more);
        }
        // 0x142dc68: the saves back, the return
        ld(s0, 0x50u);
        ld(s1, 0x58u);
        ld(s2, 0x60u);
        ld(s3, 0x68u);
        ld(s4, 0x70u);
        ld(s5, 0x78u);
        ld(s6, 0x80u);
        ld(s7, 0x88u);
        ld(fp, 0x90u);
        ld(ra, 0x98u);
        ctx->f[20] = ffrom(READ32(w(sp) + 0xA0u));
        const uint32_t back = w(ra);
        sx(sp, w(sp) + 0xB0u);
        ctx->pc = back;
    }
}
