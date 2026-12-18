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

    // Round PERF2: the plain sort (after plainAreas): the entries are in RAM and away from the frame and from everything read (the
    // plan's checks), so the selection sort runs on them in place; the registers, the swap slot at sp and the count as the
    // generated loop leaves them.
    struct SortOut
    {
        uint64_t &a0, &a1, &a2, &v0, &v1, &s2, &t1;
        float &f0, &f1;
        bool &cc, &compared;
    };
    __attribute__((always_inline)) inline void plainSort(uint8_t *mem, uint32_t first, uint32_t cnt, uint32_t sp, uint32_t list, SortOut o)
    {
        uint64_t &a0 = o.a0, &a1 = o.a1, &a2 = o.a2, &v0 = o.v0, &v1 = o.v1, &s2 = o.s2, &t1 = o.t1;
        float &f0 = o.f0, &f1 = o.f1;
        bool &cc = o.cc, &compared = o.compared;
        uint8_t *const base = mem + first;
        auto dist = [base](uint32_t k) { uint32_t b; std::memcpy(&b, base + (k << 3) + 4u, 4); return b; };
        uint64_t old = 0u;
        for (uint32_t p = 0u;;)
        {
            a2 = sx(p + 1u);
            a1 = a2;
            uint32_t best = p;
            if (p + 1u < cnt)
            {
                uint32_t idx = p + 1u, b1, b0;
                for (;;)
                {
                    b1 = dist(idx);
                    b0 = dist(best);
                    cc = ps2FpuCompareKeyFast(ffrom(b1)) < ps2FpuCompareKeyFast(ffrom(b0));
                    if (cc)
                        best = idx;
                    if (++idx >= cnt)
                        break;
                }
                f1 = ffrom(b1);
                f0 = ffrom(b0);
                compared = true;
                a0 = sx(first + 4u + (cnt << 3));
                a1 = sx(idx);
            }
            v0 = sx(p << 3);
            uint64_t nv;
            std::memcpy(&old, base + (p << 3), 8);
            std::memcpy(&nv, base + (best << 3), 8);
            std::memcpy(base + (p << 3), &nv, 8);
            std::memcpy(base + (best << 3), &old, 8);
            v1 = sx(first + (best << 3));
            ++p;
            a0 = p < cnt ? 1u : 0u;
            v0 = sx(p);
            s2 = a2;
            if (p >= cnt)
                break;
        }
        t1 = old;
        std::memcpy(mem + sp, &old, 8);
        std::memcpy(mem + list, &cnt, 4);
    }

    // Round PERF2: the plain path of the area walk. When nothing the walk writes (the output list, the frame's per-point stores)
    // can reach anything it reads (the walker's set word, the area set, the area records' ids, the point-count words, the points,
    // the position) and every address is in main RAM, each area's getPointDataByAreaIdx search gives the same answer for every
    // point and the frame stores are the same every point: the search runs once an area (from a plan read up front), the
    // distances four points at a time with the same lane-wise VU0 operations (ps2VuSub / ps2VuMul / ps2VuAddK / ps2VuMulK, the
    // generated statements' clamps: bit-equal lanes), the kept entries written as one 8-byte store each, and the registers / the
    // frame left as the last point leaves them (its statements run as before). Anything else: 0, nothing written (the exact walk).
    // Returns 1 (no point ran) or 2 (points ran: v0's high half, f0 / cc set). tools/nb22_sortcheck.py checks it.
    struct PlainIn
    {
        uint32_t walker, list, pos, sp, s7, cnt, s5;
        float f20;
        uint64_t a3lo, a3hi, t0lo, t0hi, t1hi, a3;
        const __m128 *vf0;
    };
    struct PlainOut
    {
        uint64_t &at, &v0, &v1, &a0, &a1, &a2, &t1, &t2, &s0, &s1, &s2, &s3, &s4, &s6;
        float &f0, &f1;
        bool &cc, &compared;
        __m128 &vf5, &vf6, &vf7, &acc;
    };
    constexpr uint32_t kAreaSets = 0x012010C8u; // the area sets (0x98 bytes each: 4 areas of 0x24, the count at +0x90)
    constexpr uint32_t kPlainAreas = 8u, kPlainPoints = 0x10000u;
    __attribute__((always_inline)) inline int plainAreas(uint8_t *mem, const PlainIn &in, PlainOut &o)
    {
#if PS2X_GUEST_READ_WATCH
        if (g_ps2ReadWatchMap != nullptr)
            return 0;
#endif
#if PS2X_GUEST_WRITE_TRACE
        if (g_ps2WatchWriteEnabled)
            return 0;
#endif
        const uint32_t cnt = in.cnt;
        if (cnt > kPlainAreas)
            return 0;
        auto fits = [](uint32_t a, uint32_t len) { return len <= PS2_RAM_SIZE && a <= PS2_RAM_SIZE - len; };
        auto r32 = [mem](uint32_t a) { uint32_t v; std::memcpy(&v, mem + a, 4); return v; };
        // the ranges read ([lo, hi)), at most 2 + 4 an area + 1
        uint32_t lo[2u + 4u * kPlainAreas + 1u], hi[2u + 4u * kPlainAreas + 1u];
        unsigned nr = 0u;
        auto add = [&](uint32_t a, uint32_t len) { lo[nr] = a; hi[nr] = a + len; ++nr; };
        if (!fits(in.walker + 0x3C50u, 4u) || in.walker + 0x3C50u < in.walker)
            return 0;
        add(in.walker + 0x3C50u, 4u);
        const uint32_t setLen = 0x24u * (cnt - 1u) + 8u;
        if (!fits(in.s7, setLen) || !fits(in.s7 + 0x90u, 4u) || in.s7 + 0x90u < in.s7)
            return 0;
        add(in.s7, setLen);
        add(in.s7 + 0x90u, 4u);
        uint32_t rec[kPlainAreas], hdr[kPlainAreas], id[kPlainAreas], n[kPlainAreas];
        for (uint32_t k = 0u; k < cnt; ++k)
        {
            const uint32_t e = in.s7 + 0x24u * k;
            rec[k] = r32(e);
            hdr[k] = r32(e + 4u);
            const uint32_t ia = rec[k] + 0x1Cu;
            if (ia < rec[k] || !fits(ia, 4u))
                return 0;
            id[k] = r32(ia);
            add(ia, 4u);
            n[k] = 0u;
            if (hdr[k] != 0u)
            {
                if (!fits(hdr[k], 4u))
                    return 0;
                n[k] = r32(hdr[k]);
                if (n[k] > kPlainPoints)
                    return 0;
                add(hdr[k], 4u);
            }
        }
        // each walked area's search: the first area of the same id (its own at the latest), its point table and count
        uint32_t tbl[kPlainAreas], m[kPlainAreas], fnd[kPlainAreas];
        uint32_t total = 0u;
        bool zero = false;
        for (uint32_t k = 0u; k < cnt; ++k)
        {
            if (n[k] == 0u)
                continue;
            uint32_t f = 0u;
            while (id[f] != id[k])
                ++f;
            fnd[k] = f;
            tbl[k] = hdr[f];
            m[k] = tbl[k] != 0u ? (n[k] < n[f] ? n[k] : n[f]) : 0u;
            if (m[k] != 0u)
            {
                const uint32_t p0 = (tbl[k] + 0x10u) & ~0xFu, p1 = ((tbl[k] + 0x10u + 0x30u * (m[k] - 1u)) & ~0xFu) + 16u;
                if (tbl[k] > PS2_RAM_SIZE || p1 <= p0 || p1 > PS2_RAM_SIZE)
                    return 0;
                add(p0, p1 - p0);
            }
            zero |= m[k] < n[k];
            total += n[k];
        }
        if (zero)
            add(0u, 16u);
        const uint32_t posA = in.pos & ~0xFu;
        if (!fits(posA, 16u))
            return 0;
        add(posA, 16u);
        // the list (its count and every entry it can get) and the frame's per-point stores away from all of it
        if (total > (PS2_RAM_SIZE - 4u) / 8u || !fits(in.list, 4u + 8u * total))
            return 0;
        const uint32_t l0 = in.list, l1 = in.list + 4u + 8u * total, f0 = in.sp - 0x10u, f1 = in.sp + 0x50u, fEnd = in.sp + 0xB0u;
        if (l0 < fEnd && f0 < l1)
            return 0;
        for (unsigned r = 0u; r < nr; ++r)
            if ((l0 < hi[r] && lo[r] < l1) || (f0 < hi[r] && lo[r] < f1))
                return 0;

        // the walk
        const __m128 vf0 = *in.vf0;
        const __m128 posv = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i *>(mem + posA)));
        const __m128 px = _mm_shuffle_ps(posv, posv, _MM_SHUFFLE(0, 0, 0, 0)), py = _mm_shuffle_ps(posv, posv, _MM_SHUFFLE(1, 1, 1, 1)),
                     pz = _mm_shuffle_ps(posv, posv, _MM_SHUFFLE(2, 2, 2, 2));
        const __m128 v0x = _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(0, 0, 0, 0));
        const __m128 one = ps2VuAddK<1, 1>(v0x, _mm_shuffle_ps(vf0, vf0, _MM_SHUFFLE(3, 3, 3, 3))); // vf7.x: vf0.x + vf0.w
        const uint32_t keyR = ps2FpuCompareKeyFast(in.f20);
        uint32_t e = in.s5 + (static_cast<uint32_t>(o.s4) << 3), kept = static_cast<uint32_t>(o.s4), lastT1 = 0u;
        int ran = 1;
        for (uint32_t k = 0u; k < cnt; ++k)
        {
            o.v1 = sx(in.s7 + 0x24u * k);
            o.a0 = sx(rec[k]);
            o.s1 = sx(hdr[k]);
            o.s3 = sx(id[k]);
            if (hdr[k] != 0u)
                o.s2 = 0u;
            if (n[k] == 0u)
                continue;
            const uint32_t nk = n[k], mk = m[k], t = tbl[k] + 0x10u, idw = (id[k] & 0xFFFFu) << 16;
            auto block = [&](uint32_t i) { return i < mk ? (t + 0x30u * i) & ~0xFu : 0u; };
            for (uint32_t i = 0u; i < nk; i += 4u)
            {
                __m128 X = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i *>(mem + block(i))));
                __m128 Y = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i *>(mem + block(i + 1u))));
                __m128 Z = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i *>(mem + block(i + 2u))));
                __m128 W = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i *>(mem + block(i + 3u))));
                _MM_TRANSPOSE4_PS(X, Y, Z, W);
                const __m128 dx = ps2VuSub(px, X), dy = ps2VuSub(py, Y), dz = ps2VuSub(pz, Z);
                __m128 d = ps2VuAddK<1, 1>(v0x, ps2VuMul(dx, dx));
                d = ps2VuAddK<1, 1>(d, ps2VuMulK<1, 1>(one, ps2VuMul(dy, dy)));
                d = ps2VuAddK<1, 1>(d, ps2VuMulK<1, 1>(one, ps2VuMul(dz, dz)));
                uint32_t db[4];
                std::memcpy(db, &d, 16);
                const uint32_t lanes = nk - i < 4u ? nk - i : 4u;
                for (uint32_t j = 0u; j < lanes; ++j)
                {
                    uint32_t kb = db[j];
                    kb &= 0u - static_cast<uint32_t>((kb & 0x7F800000u) != 0u);
                    kb ^= static_cast<uint32_t>(static_cast<int32_t>(kb) >> 31) | 0x80000000u;
                    if (kb <= keyR)
                    {
                        const uint32_t w[2] = {((i + j) & 0xFFFFu) | idw, db[j]};
                        std::memcpy(mem + e, w, 8);
                        e += 8u;
                        ++kept;
                    }
                }
            }
            // the last point's registers as the generated statements leave them (the frame round trip of vf7 is the identity here)
            {
                const uint32_t last = nk - 1u;
                const __m128 diff = ps2VuSub(posv, _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i *>(mem + block(last))))),
                             sq = ps2VuMul(diff, diff);
                const __m128 s1 = ps2VuAddK<1, 1>(ps2VuAddK<1, 1>(v0x, sq), ps2VuMulK<1, 1>(one, _mm_shuffle_ps(sq, sq, _MM_SHUFFLE(1, 1, 1, 1))));
                const __m128 dd = ps2VuAddK<1, 1>(s1, ps2VuMulK<1, 1>(one, _mm_shuffle_ps(sq, sq, _MM_SHUFFLE(2, 2, 2, 2))));
                o.vf5 = diff;                                  // (x, y, z, w of position - point)
                o.vf7 = _mm_move_ss(diff, one);                // x: vf0.x + vf0.w
                o.acc = _mm_move_ss(o.acc, s1);                // x: dx2 + dy2
                o.vf6 = _mm_blendv_ps(_mm_move_ss(sq, dd), diff, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); // (d, dy2, dz2, dw)
                const float d = _mm_cvtss_f32(dd);
                o.f0 = d;
                o.cc = ps2FpuCompareKey(d) <= ps2FpuCompareKey(in.f20);
                o.v1 = tbl[k] != 0u ? (static_cast<uint64_t>(last) < sx(n[fnd[k]]) ? 1u : 0u) : sx(rec[fnd[k]]);
            }
            o.at = sx(kAreaSets);
            o.t2 = sx(cnt);
            o.a1 = sx(cnt);
            o.a2 = o.s3;
            o.a0 = in.a3;
            o.s2 = sx(nk);
            o.s0 = sx(e);
            o.s4 = sx(kept);
            lastT1 = k;
            ran = 2;
        }
        o.v0 = 0u;
        o.t1 = sx(cnt);
        o.s6 = sx(0x24u * cnt);
        if (ran == 2)
        {
            // the frame as the last point leaves it: a3 / t0 / t1 (128 bits), the callee's ra save, the difference
            const uint64_t q2[2] = {in.a3lo, in.a3hi}, q3[2] = {in.t0lo, in.t0hi}, q4[2] = {static_cast<uint64_t>(lastT1), in.t1hi};
            std::memcpy(mem + ((in.sp + 0x20u) & ~0xFu), q2, 16);
            std::memcpy(mem + ((in.sp + 0x30u) & ~0xFu), q3, 16);
            std::memcpy(mem + ((in.sp + 0x40u) & ~0xFu), q4, 16);
            const uint64_t ra = sx(0x0142DB28u);
            std::memcpy(mem + in.sp - 0x10u, &ra, 8);
            std::memcpy(mem + (in.sp & ~0xFu), &o.vf5, 16);
        }
        // the selection sort (0x142dbac) on the plain path too
        o.s2 = 0u;
        if (ran == 2)
            o.compared = true;
        if (kept != 0u)
            plainSort(mem, in.s5, kept, in.sp, in.list, SortOut{o.a0, o.a1, o.a2, o.v0, o.v1, o.s2, o.t1, o.f0, o.f1, o.cc, o.compared});
        return ran;
    }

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
            s7 = sx(kAreaSets + static_cast<uint32_t>(v1));
        }
        a1 = sx(READ32(static_cast<uint32_t>(s7) + 0x90u));
        const float f20 = FPU_MUL_S(radius, radius);
        // a3 / t0 as the frame keeps them (128 bits), t1's high half
        const uint64_t a3hi = hiOf(ctx, 7), t0hi = hiOf(ctx, 8);
        const __m128i a3q = q(a3, a3hi), t0q = q(t0, t0hi);
        const uint64_t t1hi = hiOf(ctx, 9);
        const uint32_t pos = static_cast<uint32_t>(fp);
        s1 = GPR_U64(ctx, 17);
        s2 = GPR_U64(ctx, 18);
        s3 = GPR_U64(ctx, 19);
        s6 = GPR_U64(ctx, 22);
        bool plain = false; // (PERF2) the areas ran on the plain path: the sort below may too
        if (static_cast<int32_t>(static_cast<uint32_t>(a1)) > 0)
        {
            v0 = sx(static_cast<uint32_t>(s7) + 4u);
            s6 = 0u;
            WRITE32(sp + 0x10u, static_cast<uint32_t>(v0));
            PlainOut po{at, v0, v1, a0, a1, a2, t1, t2, s0, s1, s2, s3, s4, s6, f0, f1, cc, compared, vf5, vf6, vf7, acc};
            const int pr = plainAreas(rdram, PlainIn{walker, list, pos, sp, static_cast<uint32_t>(s7), static_cast<uint32_t>(a1),
                                                      static_cast<uint32_t>(s5), f20, a3, a3hi, t0, t0hi, t1hi, a3, &vf0}, po);
            plain = pr != 0;
            if (pr == 2)
                moved = true;
            if (!plain)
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
                            at = sx(kAreaSets);
                            const uint32_t areas = kAreaSets + (((((set << 2) + set) << 2) - set) << 3);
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
        // (PERF2: on the plain path plainAreas ran it)
        if (!plain)
            s2 = 0u;
        if (!plain && s4 != 0u)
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
