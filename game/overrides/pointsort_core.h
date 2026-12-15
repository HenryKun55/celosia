// pointsort_core.h (round NB22): the fast core in front of pointsort_exact.h's execPointListSort (0x142da48), bit-exact
// (tools/nb22_sortcheck.py: the slot as release runs it against the generated function with the generated callees, records /
// end state at 128 bits / all 32 MB).
//
// The same walk and selection sort as the MIPS, its registers in C++ locals (written back once at the end), with
// getPointDataByAreaIdx (0x1433450) and the getPointData (0x1169d48) it jumps to inline as their MIPS does them: the callee's
// ra save below the frame, its scratch registers (at, v0, v1, a0, t2; its a3 / t0 / t1 are the ones the caller reloads from
// its frame, so they never show), every load in its order. The VU0 distance through the generated code's own statements
// (PS2_VSUB / PS2_VMUL / PS2_VADD_K / PS2_VMUL_K: the same clamps), the compares through FPU_C_OLE_S / FPU_C_OLT_S, the swaps'
// ldl / ldr / sdl / sdr pairs as the exact body does them. Every frame store and every list write in the original's order (the
// list may alias the frame: the restores read memory back).
//
// Declined (to the exact body, before anything is written): a frame outside main RAM (sp below 0xc0 or above 32 MB).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#include "pointsort_exact.h"

namespace pointsort_core
{
    __attribute__((always_inline)) inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    __attribute__((always_inline)) inline uint32_t fbits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    __attribute__((always_inline)) inline float ffrom(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    __attribute__((always_inline)) inline uint64_t hiOf(const R5900Context *ctx, int r) { uint64_t h; std::memcpy(&h, reinterpret_cast<const uint8_t *>(&ctx->r[r]) + 8, 8); return h; }
    __attribute__((always_inline)) inline __m128i q(uint64_t lo, uint64_t hi) { return _mm_set_epi64x(static_cast<long long>(hi), static_cast<long long>(lo)); }

    inline void sort(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp0 = GPR_U32(ctx, 29);
        if (PS2_EXPECT(sp0 < 0xC0u || sp0 > PS2_RAM_SIZE, 0))
            return pointsort_exact::sort(rdram, ctx, runtime);

        // ldl at a + 7 then ldr at a; sdl at a + 7 then sdr at a (the exact body's statements)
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

        // the registers the function writes (low 64 bits; the high halves stay in ctx)
        uint64_t at = GPR_U64(ctx, 1), v0 = GPR_U64(ctx, 2), v1 = GPR_U64(ctx, 3), a0 = GPR_U64(ctx, 4), a1 = GPR_U64(ctx, 5),
                 a2 = GPR_U64(ctx, 6), t2 = GPR_U64(ctx, 10);
        uint64_t s0 = GPR_U64(ctx, 16), s1, s2, s3, s4, s5, s6, s7, fp;
        float f0 = ctx->f[0], f1 = ctx->f[1];
        bool cc = (ctx->fcr31 & 0x800000u) != 0u, compared = false, moved = false; // moved: a qmfc2 ran (v0's high half)
        __m128 vf5 = ctx->vu0_vf[5], vf6 = ctx->vu0_vf[6], vf7 = ctx->vu0_vf[7], acc = ctx->vu0_acc;
        const __m128 vf0 = ctx->vu0_vf[0];

        // 0x142da48: the frame and its saves, the arguments kept (a3 the walker, t0 the list, fp the position)
        const uint32_t sp = sp0 - 0xB0u;
        const uint64_t a3 = a0, t0 = a1;
        WRITE64(sp + 0x70u, GPR_U64(ctx, 20));
        s4 = 0u;
        WRITE64(sp + 0x78u, GPR_U64(ctx, 21));
        WRITE64(sp + 0x88u, GPR_U64(ctx, 23));
        s5 = sx(static_cast<uint32_t>(t0) + 4u);
        WRITE64(sp + 0x90u, GPR_U64(ctx, 30));
        fp = a2;
        WRITE32(sp + 0xA0u, fbits(ctx->f[20]));
        uint64_t t1 = 0u;
        WRITE64(sp + 0x50u, s0);
        WRITE64(sp + 0x58u, GPR_U64(ctx, 17));
        WRITE64(sp + 0x60u, GPR_U64(ctx, 18));
        WRITE64(sp + 0x68u, GPR_U64(ctx, 19));
        WRITE64(sp + 0x80u, GPR_U64(ctx, 22));
        WRITE64(sp + 0x98u, GPR_U64(ctx, 31));
        const uint32_t walker = static_cast<uint32_t>(a3), list = static_cast<uint32_t>(t0);
        v0 = sx(READ32(walker + 0x3C50u));
        const float radius = ffrom(READ32(walker + 0x3B8u));
        f0 = radius;
        WRITE32(list, 0u);
        {
            const uint32_t set = static_cast<uint32_t>(v0);
            v1 = sx(((((set << 2) + set) << 2) - set) << 3);
            s7 = sx(0x012010C8u + static_cast<uint32_t>(v1));
        }
        a1 = sx(READ32(static_cast<uint32_t>(s7) + 0x90u));
        const float f20 = FPU_MUL_S(radius, radius);
        // a3 / t0 as the frame keeps them (128 bits), t1's high half
        const __m128i a3q = q(a3, hiOf(ctx, 7)), t0q = q(t0, hiOf(ctx, 8));
        const uint64_t t1hi = hiOf(ctx, 9);
        const uint32_t pos = static_cast<uint32_t>(fp);
        s1 = GPR_U64(ctx, 17);
        s2 = GPR_U64(ctx, 18);
        s3 = GPR_U64(ctx, 19);
        s6 = GPR_U64(ctx, 22);
        if (static_cast<int32_t>(static_cast<uint32_t>(a1)) > 0)
        {
            v0 = sx(static_cast<uint32_t>(s7) + 4u);
            s6 = 0u;
            WRITE32(sp + 0x10u, static_cast<uint32_t>(v0));
            do
            {
                // 0x142dad8: an area (s6 its offset, t1 its number)
                v0 = sx(READ32(sp + 0x10u) + static_cast<uint32_t>(s6));
                v1 = sx(static_cast<uint32_t>(s7) + static_cast<uint32_t>(s6));
                a0 = sx(READ32(static_cast<uint32_t>(v1)));
                s1 = sx(READ32(static_cast<uint32_t>(v0)));
                s3 = sx(READ32(static_cast<uint32_t>(a0) + 0x1Cu)); // the id
                bool skip = s1 == 0u;
                if (!skip)
                {
                    v0 = sx(READ32(static_cast<uint32_t>(s1)));
                    skip = v0 == 0u;
                    s2 = 0u;
                }
                if (!skip)
                {
                    v0 = sx(static_cast<uint32_t>(s4) << 3);
                    s0 = sx(static_cast<uint32_t>(v0) + static_cast<uint32_t>(s5));
                    a0 = a3;
                    const __m128i t1q = q(t1, t1hi);
                    bool more;
                    do
                    {
                        // 0x142db10: a3 / t0 / t1 into the frame, getPointDataByAreaIdx(walker, s2, s3) inline
                        a1 = s2;
                        a2 = s3;
                        WRITE128(sp + 0x20u, a3q);
                        WRITE128(sp + 0x30u, t0q);
                        WRITE128(sp + 0x40u, t1q);
                        {
                            // 0x1433450: its frame (ra = 0x142db28), the set's areas searched for the id
                            WRITE64(sp - 0x10u, sx(0x0142DB28u));
                            const uint32_t set = READ32(static_cast<uint32_t>(a0) + 0x3C50u);
                            at = sx(0x012010C8u);
                            const uint32_t areas = 0x012010C8u + (((((set << 2) + set) << 2) - set) << 3);
                            v0 = sx(areas);
                            v1 = sx(READ32(areas + 0x90u));
                            uint64_t found = 0u;
                            if (static_cast<int32_t>(static_cast<uint32_t>(v1)) > 0)
                            {
                                uint64_t e = v0, c1 = 0u; // t0, t1 of the callee (the caller reloads its own)
                                t2 = v1;
                                for (;;)
                                {
                                    v1 = sx(READ32(static_cast<uint32_t>(e)));
                                    v0 = sx(READ32(static_cast<uint32_t>(v1) + 0x1Cu));
                                    a0 = e;
                                    if (a2 == v0)
                                    {
                                        found = e;
                                        break;
                                    }
                                    c1 = sx(static_cast<uint32_t>(c1) + 1u);
                                    v0 = static_cast<int64_t>(c1) < static_cast<int64_t>(t2) ? 1u : 0u;
                                    e = sx(static_cast<uint32_t>(a0) + 0x24u);
                                    if (v0 == 0u)
                                        break;
                                }
                            }
                            v0 = 0u;
                            if (found != 0u)
                            {
                                // 0x14334c8: a0 the point table, then getPointData (0x1169d48): point a1 or 0
                                a0 = sx(READ32(static_cast<uint32_t>(found) + 4u));
                                if (a0 != 0u && static_cast<int32_t>(static_cast<uint32_t>(a1)) >= 0)
                                {
                                    v1 = a1 < sx(READ32(static_cast<uint32_t>(a0))) ? 1u : 0u;
                                    const uint32_t i = static_cast<uint32_t>(a1);
                                    v0 = v1 != 0u ? sx(static_cast<uint32_t>(a0) + (((i << 1) + i) << 4) + 0x10u) : 0u;
                                }
                            }
                        }
                        // 0x142db28: the squared distance: vf7 = pos - point (through the frame), vf6.x = x2 + y2 + z2
                        vf5 = _mm_castsi128_ps(READ128(pos));
                        vf6 = _mm_castsi128_ps(READ128(static_cast<uint32_t>(v0)));
                        { __m128 res = PS2_VSUB(vf5, vf6); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); vf7 = PS2_VBLEND(vf7, res, _mm_castsi128_ps(mask)); }
                        WRITE128(sp, _mm_castps_si128(vf7));
                        vf5 = _mm_castsi128_ps(READ128(sp));
                        vf6 = vf5;
                        { __m128 res = PS2_VADD_K(1, 1, vf0, _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); vf7 = _mm_blendv_ps(vf7, res, _mm_castsi128_ps(mask)); }
                        { __m128 res = PS2_VMUL(vf5, vf6); __m128i mask = _mm_set_epi32(0, -1, -1, -1); vf6 = PS2_VBLEND(vf6, res, _mm_castsi128_ps(mask)); }
                        { __m128 res = PS2_VADD_K(1, 1, vf0, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(0,0,0,0))); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
                        { __m128 mul_res = PS2_VMUL_K(1, 1, vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
                        { __m128 mul_res = PS2_VMUL_K(1, 1, vf7, _mm_shuffle_ps(vf6, vf6, _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD_K(1, 1, acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); vf6 = _mm_blendv_ps(vf6, res, _mm_castsi128_ps(mask)); }
                        moved = true; // qmfc2 v0, vf6
                        {
                            const __m128i bits = _mm_castps_si128(vf6);
                            std::memcpy(&v0, &bits, 8);
                        }
                        const float d = ffrom(static_cast<uint32_t>(v0));
                        f0 = d;
                        cc = FPU_C_OLE_S(d, f20);
                        compared = true;
                        if (cc)
                        {
                            // 0x142db70: the entry (point, id, distance)
                            const uint32_t e = static_cast<uint32_t>(s0);
                            WRITE32(e + 4u, fbits(d));
                            s4 = sx(static_cast<uint32_t>(s4) + 1u);
                            WRITE16(e, static_cast<uint16_t>(s2));
                            WRITE16(e + 2u, static_cast<uint16_t>(s3));
                            s0 = sx(e + 8u);
                        }
                        // 0x142db84: the next point while s2 < the count
                        const uint32_t n = READ32(static_cast<uint32_t>(s1));
                        s2 = sx(static_cast<uint32_t>(s2) + 1u);
                        v0 = s2 < sx(n) ? 1u : 0u;
                        more = v0 != 0u;
                        a0 = a3;
                    } while (more);
                    a1 = sx(READ32(static_cast<uint32_t>(s7) + 0x90u));
                }
                // 0x142db9c: the next area while t1 < the areas' count (a1 by all 64 bits)
                t1 = sx(static_cast<uint32_t>(t1) + 1u);
                v0 = static_cast<int64_t>(t1) < static_cast<int64_t>(a1) ? 1u : 0u;
                s6 = sx(static_cast<uint32_t>(s6) + 0x24u);
            } while (v0 != 0u);
        }
        // 0x142dbac: the selection sort over the s4 entries (s5 the first)
        s2 = 0u;
        if (s4 != 0u)
        {
            const uint32_t first = static_cast<uint32_t>(s5);
            bool more;
            do
            {
                // 0x142dbb8: s2 the place, a1 the candidate, v1 the nearest's offset
                a2 = sx(static_cast<uint32_t>(s2) + 1u);
                v0 = a2 < s4 ? 1u : 0u;
                a1 = a2;
                if (v0 != 0u)
                {
                    v1 = sx(static_cast<uint32_t>(s2) << 3);
                    uint32_t cand = (static_cast<uint32_t>(a2) << 3) + first + 4u, near = static_cast<uint32_t>(v1) + first;
                    uint32_t idx = static_cast<uint32_t>(a1);
                    for (;;)
                    {
                        // 0x142dbe0
                        f1 = ffrom(READ32(cand));
                        f0 = ffrom(READ32(near + 4u));
                        cc = FPU_C_OLT_S(f1, f0);
                        cand += 8u;
                        if (cc)
                            v1 = sx(idx << 3);
                        // 0x142dbf8
                        ++idx;
                        if (!(sx(idx) < s4))
                            break;
                        near = static_cast<uint32_t>(v1) + first;
                    }
                    compared = true;
                    a0 = sx(cand);
                    a1 = sx(idx);
                    v0 = sx(static_cast<uint32_t>(s2) << 3);
                }
                else
                {
                    // 0x142dc10
                    v1 = sx(static_cast<uint32_t>(s2) << 3);
                    v0 = v1;
                }
                // 0x142dc18: swap the entries at v0 (the place) and v1 (the nearest) through the slot at sp
                s2 = a2;
                const uint32_t place = static_cast<uint32_t>(v0) + first;
                v1 = sx(static_cast<uint32_t>(v1) + first);
                sdlr(sp, ldlr(place, a0));
                a0 = s2 < s4 ? 1u : 0u;
                {
                    uint64_t r = ldlr(static_cast<uint32_t>(v1), t1);
                    sdlr(place, r);
                    t1 = ldlr(sp, r);
                }
                sdlr(static_cast<uint32_t>(v1), t1);
                v0 = sx(READ32(list) + 1u);
                more = a0 != 0u;
                WRITE32(list, static_cast<uint32_t>(v0)); // the count
            } while (more);
        }

        // 0x142dc68: the registers out, the saves back (memory: the list may have reached them), the return
        if (moved)
            ctx->r[2] = _mm_castps_si128(vf6);
        SET_GPR_U64(ctx, 1, at);
        SET_GPR_U64(ctx, 2, v0);
        SET_GPR_U64(ctx, 3, v1);
        SET_GPR_U64(ctx, 4, a0);
        SET_GPR_U64(ctx, 5, a1);
        SET_GPR_U64(ctx, 6, a2);
        SET_GPR_U64(ctx, 7, a3);
        SET_GPR_U64(ctx, 8, t0);
        SET_GPR_U64(ctx, 9, t1);
        SET_GPR_U64(ctx, 10, t2);
        ctx->f[0] = f0;
        ctx->f[1] = f1;
        if (compared)
            ctx->fcr31 = cc ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
        ctx->vu0_vf[5] = vf5;
        ctx->vu0_vf[6] = vf6;
        ctx->vu0_vf[7] = vf7;
        ctx->vu0_acc = acc;
        SET_GPR_U64(ctx, 16, READ64(sp + 0x50u));
        SET_GPR_U64(ctx, 17, READ64(sp + 0x58u));
        SET_GPR_U64(ctx, 18, READ64(sp + 0x60u));
        SET_GPR_U64(ctx, 19, READ64(sp + 0x68u));
        SET_GPR_U64(ctx, 20, READ64(sp + 0x70u));
        SET_GPR_U64(ctx, 21, READ64(sp + 0x78u));
        SET_GPR_U64(ctx, 22, READ64(sp + 0x80u));
        SET_GPR_U64(ctx, 23, READ64(sp + 0x88u));
        SET_GPR_U64(ctx, 30, READ64(sp + 0x90u));
        SET_GPR_U64(ctx, 31, READ64(sp + 0x98u));
        ctx->f[20] = ffrom(READ32(sp + 0xA0u));
        SET_GPR_U64(ctx, 29, sx(sp0));
        ctx->pc = GPR_U32(ctx, 31);
    }
}
