// Round NB44 (B4): the cloth's descriptors as C++ structs, and round D1's cloth cores on them (moved here from
// dc2_chara.cpp, which includes this file inside its namespace dc2's d1b block's place).
//
// The cloth step (manager_sub_011370E8) and the velocities (manager_sub_01137640) read small guest descriptors: the
// cloth object (a0: its grid, its rows), the grid (rows x cols, the step's
// constants, the pins), the rows (24 bytes: the two point buffers, the velocities, the current / previous buffer), the
// pin sets (36 bytes: two lists of bone x offset entries) and the owner's bone / wind words. Each is a host struct in
// place (one range check, then plain field loads where round D1 masked each field's guest address), its fields read
// where D1 read them (so a point array written over a descriptor reads the same). The point arrays and the bone
// matrices stay qword arrays (aligned-down lq / sq as the old cores, host pointers on the linear path). getClothDynamics'
// buffer flip (also here) stays as D1 wrote it: on the structs it measured ~4 % slower.
//
// Only a descriptor over the 32 MB end (which the game never has) is a copy made byte by byte, wrapped as the guest's
// masked reads; that copy differs from D1's per-field reads only if the step writes a point array over that same
// descriptor before reading it. tools/nb44_cloth_check.py compares every register, VU0 (R too), the regions and all
// 32 MB every 16th case, with descriptors and arrays over the end one case in 8.
#pragma once

#include "chara_types.h"
#include "d1_native.h"
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace dc2
{
    namespace d1b
    {
        using V4 = __m128;
        constexpr uint32_t kM16 = PS2_RAM_MASK & ~0xFu;

        // ---- the cloth's descriptors --------------------------------------------------------------------------------
        // The cloth object's head (getClothDynamics' a0, the step's / the velocities' a0).
        struct ClothHead
        {
            chara::u32 grid; // +0x00 the grid (ClothGrid)
            chara::u32 w04, w08;
            chara::u32 rows; // +0x0C the rows (ClothRow[grid.rows])
        };
        static_assert(sizeof(ClothHead) == 0x10 && offsetof(ClothHead, rows) == 0x0C, "ClothHead");

        // The grid (the cloth resource's descriptor).
        struct ClothGrid
        {
            chara::s16 type; // +0x00 1: a string of layout objects (guest callbacks)
            chara::u16 h02;
            chara::s32 rows, cols; // +0x04 / +0x08
            chara::f32 pinPull;    // +0x0C the pinned rows' first point pull
            chara::u32 w10;
            chara::f32 gravity;  // +0x14
            chara::f32 drag;     // +0x18 (1 - drag scales the velocities)
            chara::f32 pinDecay; // +0x1C the pull's decay along a pinned row
            chara::f32 wind;     // +0x20 the wind's scale
            chara::u32 w24;
            chara::u32 pins; // +0x28 the pin sets (ClothPinSet[rows])
        };
        static_assert(sizeof(ClothGrid) == 0x2C && offsetof(ClothGrid, pins) == 0x28 && offsetof(ClothGrid, wind) == 0x20, "ClothGrid");

        // A row: its two point buffers, the velocities, the current and the previous buffer (qword arrays, cols long).
        struct ClothRow
        {
            chara::u32 buf[2]; // +0x00 / +0x04
            chara::u32 vel;    // +0x08
            chara::u32 w0C;
            chara::u32 cur;  // +0x10
            chara::u32 prev; // +0x14
        };
        static_assert(sizeof(ClothRow) == 0x18 && offsetof(ClothRow, cur) == 0x10, "ClothRow");

        // A pin list: count entries of 32 bytes (the bone's index +0, the offset qword +16).
        struct ClothPinList
        {
            chara::s32 count;
            chara::u32 entries;
        };
        struct ClothPinSet
        {
            chara::u32 w00[3];
            ClothPinList fixed;  // +0x0C the pinned point
            ClothPinList moving; // +0x14 the point it pulls toward
            chara::u32 w1C[2];
        };
        static_assert(sizeof(ClothPinSet) == 0x24 && offsetof(ClothPinSet, moving) == 0x14, "ClothPinSet");

        // The owner (the step's a1): its bone matrices (+0x15C) and its wind (+0x19C).
        constexpr uint32_t kOwnerBones = 0x15Cu;
        struct ClothOwner
        {
            chara::u32 bones; // +0x15C
            chara::u32 w160[15];
            chara::u32 wind; // +0x19C (vector +0x70, strength +0x84)
        };
        static_assert(sizeof(ClothOwner) == 0x44 && offsetof(ClothOwner, wind) == 0x40, "ClothOwner");

        // A descriptor at guest a: the host struct in place (its fields read where round D1 read the guest words), or,
        // only over the 32 MB end, a copy in spill made byte by byte, wrapped as the guest's masked reads.
        [[gnu::noinline, gnu::cold]] inline void wrapCopy(void *d, const uint8_t *base, uint32_t a, size_t n)
        {
            auto *o = static_cast<uint8_t *>(d);
            for (size_t i = 0; i < n; ++i)
                o[i] = base[(a + i) & PS2_RAM_MASK];
        }
        template <class T>
        PS2_FORCE_INLINE const T *load(const d1::Mem m, uint32_t a, T &spill)
        {
            const uint32_t o = a & PS2_RAM_MASK;
            if (__builtin_expect(o <= PS2_RAM_SIZE - sizeof(T), 1))
                return reinterpret_cast<const T *>(m.base + o);
            wrapCopy(&spill, m.base, a, sizeof spill);
            return &spill;
        }

        // ---- helpers --------------------------------------------------------------------------------------------------
        // A qword as lq / lqc2 / sq / sqc2 address it (aligned down).
        PS2_FORCE_INLINE V4 d1q(const d1::Mem m, uint32_t a) { return m.q(a & ~0xFu); }
        PS2_FORCE_INLINE void d1putq(const d1::Mem m, uint32_t a, V4 v) { m.putq(a & ~0xFu, v); }
        PS2_FORCE_INLINE V4 d1ld(const uint8_t *p)
        {
            V4 v;
            std::memcpy(&v, p, 16);
            return v;
        }
        PS2_FORCE_INLINE void d1st(uint8_t *p, V4 v) { std::memcpy(p, &v, 16); }
        PS2_FORCE_INLINE uint32_t d1bits(float f)
        {
            uint32_t b;
            std::memcpy(&b, &f, 4);
            return b;
        }
        PS2_FORCE_INLINE float d1float(uint32_t b)
        {
            float f;
            std::memcpy(&f, &b, 4);
            return f;
        }
        // A VRNEXT step of VU0's R.
        PS2_FORCE_INLINE uint32_t d1rnext(uint32_t r) { return (((r << 1) ^ ((r >> 4) & 1u) ^ ((r >> 22) & 1u)) & 0x007FFFFFu) | 0x3F800000u; }
        // n qwords from a (masked as an aligned-down qword load) without wrapping the 32 MB mask.
        PS2_FORCE_INLINE bool d1linear(uint32_t a, int64_t n) { return n >= 0 && static_cast<int64_t>(a & kM16) + n * 16 <= static_cast<int64_t>(PS2_RAM_SIZE); }
        // fcr31's condition bit.
        PS2_FORCE_INLINE void d1cond(uint32_t &fcr31, bool c) { fcr31 = c ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u); }
        // A GPR after mfc1 + qmtc2 (SET_GPR_U32: the low word, its sign in the second, the upper 64 bits `hi`'s).
        PS2_FORCE_INLINE V4 d1gpr(V4 hi, uint32_t bits)
        {
            uint32x4_t v = vreinterpretq_u32_f32(hi);
            v = vsetq_lane_u32(bits, v, 0);
            v = vsetq_lane_u32(static_cast<uint32_t>(static_cast<int32_t>(bits) >> 31), v, 1);
            return vreinterpretq_f32_u32(v);
        }

        // ---- manager_sub_011370E8 (the cloth step; decomp_clothstep::clothStepT<true>) ------------------------------
        struct StepRegs
        {
            V4 vf2, vf10, vf11, vf12, vf13, vf18, vf20, vf21, vf22, acc;
            float f0, f1, f2, f3, f4, f12, f2a; // f2a: the first f2 (GPR t1 / vf6)
            uint32_t r, v0;
            bool rTouched;
        };
        // vmulax / vmadday / vmaddaz / vmaddw: the bone matrix at mtx applied to v (ACC after the third).
        PS2_FORCE_INLINE V4 d1apply(const d1::Mem m, uint32_t mtx, V4 v, V4 &acc)
        {
            V4 t = d1::vmul(d1q(m, mtx), d1::bc<0>(v));
            t = d1::vmadd(t, d1q(m, mtx + 0x10u), d1::bc<1>(v));
            t = d1::vmadd(t, d1q(m, mtx + 0x20u), d1::bc<2>(v));
            acc = t;
            return d1::vmadd(t, d1q(m, mtx + 0x30u), d1::bc<3>(v));
        }
        // A pin: the sum of bone matrix x offset over its list.
        PS2_FORCE_INLINE V4 d1pin(const d1::Mem m, const ClothPinList list, uint32_t bones, V4 &acc, V4 &vf13)
        {
            int32_t n = list.count;
            uint32_t e = list.entries;
            vf13 = d1q(m, e + 16u);
            V4 sum = d1apply(m, bones + m.u32(e) * 64u, vf13, acc);
            if (n == 1)
                return sum;
            n -= 2;
            e += 32u;
            if (n == -1)
                return sum;
            do
            {
                vf13 = d1apply(m, bones + m.u32(e) * 64u, d1q(m, e + 16u), acc);
                sum = d1::vadd(sum, vf13);
                --n;
                e += 32u;
            } while (n != -1);
            return sum;
        }
        inline void clothStepD1Core(const d1::Mem m, uint32_t a0, uint32_t owner, bool full, StepRegs &s)
        {
            const V4 xyz = d1::mask(1, 1, 1, 0), yOnly = d1::mask(0, 1, 0, 0);
            ClothHead hs;
            const ClothHead *head = load(m, a0, hs);
            ClothGrid gs;
            const ClothGrid *g = load(m, head->grid, gs);
            ClothOwner os;
            const ClothOwner *own = load(m, owner + kOwnerBones, os);
            const int32_t rows = g->rows, cols = g->cols;
            float f12 = s.f12;
            float f0 = g->drag;
            float f1 = d1::sub(1.0f, f0);
            const float f3 = full ? d1::mul(f1, f12) : d1::mul(d1::mul(f1, 0.5f), f12);
            const uint32_t wind = own->wind;
            float f2 = g->wind;
            f0 = d1::mul(m.f32(wind + 0x84u), f2);
            f1 = d1float(0x3E999999u);
            const float f4 = d1::mul(f0, f1);
            if (full)
            {
                f1 = g->gravity;
                f0 = d1::mul(d1::mul(f12, d1float(0xC16B3332u)), f1);
            }
            else
                f0 = 0.0f;
            s.f2a = f2;
            V4 vf2 = d1q(m, wind + 0x70u);
            vf2 = d1::vsel(vf2, d1::vmul(vf2, d1::splat(f2)), xyz);
            uint32_t r = s.r;
            bool rTouched = false;
            V4 vf10 = s.vf10, vf11 = s.vf11, vf12 = s.vf12, vf20 = s.vf20;
            uint32_t v0 = head->rows;
            if (rows != 0)
            {
                const V4 c3 = d1::splat(f0), c0w = d1::splat(1.0f), c5 = d1::splat(f4), c4 = d1::splat(f3);
                V4 s4 = vf11, mv = vf12;
                auto point = [&](uint8_t *pv, const uint8_t *pp, uint8_t *po)
                {
                    const V4 v = d1ld(pv), p = d1ld(pp);
                    const V4 u = d1::vadd(d1::vsel(v, d1::vadd(v, c3), yOnly), vf2);
                    const uint32_t r1 = d1rnext(r), r2 = d1rnext(r1);
                    r = d1rnext(r2);
                    const uint32x4_t rv = {r1, r2, r, r};
                    const V4 s2 = d1::vsub(vreinterpretq_f32_u32(rv), c0w);
                    s4 = d1::vmul(d1::vsub(d1::vadd(s2, s2), c0w), c5);
                    const V4 u2 = d1::vadd(u, s4);
                    mv = d1::vmul(u2, c4);
                    vf10 = d1::vsel(v, u2, xyz);
                    vf20 = d1::vsel(p, d1::vadd(p, mv), xyz);
                    d1st(pv, vf10);
                    d1st(po, vf20);
                };
                uint32_t ra = v0;
                for (int32_t i = rows - 1; i != -1; --i, ra += 24u)
                {
                    ClothRow rs;
                    const ClothRow *row = load(m, ra, rs);
                    uint32_t vel = row->vel, pos = row->prev, out = row->cur;
                    if (__builtin_expect(d1linear(vel, cols) && d1linear(pos, cols) && d1linear(out, cols), 1))
                    {
                        uint8_t *pv = m.base + (vel & kM16), *pp = m.base + (pos & kM16), *po = m.base + (out & kM16);
                        for (int32_t k = cols; k != 0; --k, pv += 16, pp += 16, po += 16)
                            point(pv, pp, po);
                        rTouched |= cols != 0;
                    }
                    else
                    {
                        for (int32_t k = cols - 1; k != -1; --k, vel += 16u, pos += 16u, out += 16u)
                        {
                            point(m.base + (vel & kM16), m.base + (pos & kM16), m.base + (out & kM16));
                            rTouched = true;
                        }
                    }
                }
                if (rTouched)
                {
                    vf11 = d1::vsel(vf11, s4, xyz);
                    vf12 = d1::vsel(vf12, mv, xyz);
                }
                v0 = head->rows;
            }

            // The pins.
            f0 = d1float(0x41D7FFFFu);
            f2 = g->pinPull;
            f12 = d1::mul(f12, f0);
            f0 = g->pinDecay;
            if (!full)
            {
                f1 = 0.5f;
                f0 = d1::mul(f0, f1);
            }
            f0 = d1::mul(f0, f12);
            V4 acc = s.acc, vf13 = s.vf13, vf18 = s.vf18, vf21 = s.vf21, vf22 = s.vf22;
            if (rows != 0)
            {
                const V4 c3 = d1::splat(f2), c4 = d1::splat(f0);
                uint32_t ra = v0, pins = g->pins;
                const uint32_t bones = own->bones;
                for (int32_t i = rows - 1; i != -1; --i, pins += 36u, ra += 24u)
                {
                    ClothPinSet ps;
                    const ClothPinSet *pin = load(m, pins, ps);
                    ClothRow rs;
                    const ClothRow *row = load(m, ra, rs);
                    const V4 a = d1pin(m, pin->moving, bones, acc, vf13);
                    const uint32_t out = row->cur;
                    const V4 b = d1pin(m, pin->fixed, own->bones, acc, vf13);
                    vf18 = b;
                    d1putq(m, out, b);
                    vf20 = a;
                    vf21 = b;
                    const V4 d = d1::vsub(a, b);
                    vf22 = d1::vsel(d, d1::vmul(d, c3), xyz);
                    v0 = row->cur + 16u;
                    const int32_t n = cols - 1;
                    if (__builtin_expect(d1linear(v0, n), 1))
                    {
                        uint8_t *pq = m.base + (v0 & kM16);
                        for (int32_t k = n; k != 0; --k, pq += 16)
                        {
                            vf22 = d1::vsel(vf22, d1::vmul(vf22, c4), xyz);
                            const V4 q = d1ld(pq);
                            vf20 = d1::vsel(q, d1::vadd(q, vf22), xyz);
                            d1st(pq, vf20);
                        }
                        v0 += static_cast<uint32_t>(n) * 16u;
                    }
                    else
                    {
                        for (int32_t k = cols - 2; k != -1; --k, v0 += 16u)
                        {
                            vf22 = d1::vsel(vf22, d1::vmul(vf22, c4), xyz);
                            const V4 q = d1q(m, v0);
                            vf20 = d1::vsel(q, d1::vadd(q, vf22), xyz);
                            d1putq(m, v0, vf20);
                        }
                    }
                }
            }
            s.vf2 = vf2;
            s.vf10 = vf10;
            s.vf11 = vf11;
            s.vf12 = vf12;
            s.vf13 = vf13;
            s.vf18 = vf18;
            s.vf20 = vf20;
            s.vf21 = vf21;
            s.vf22 = vf22;
            s.acc = acc;
            s.f0 = f0;
            s.f1 = f1;
            s.f2 = f2;
            s.f3 = f3;
            s.f4 = f4;
            s.f12 = f12;
            s.r = r;
            s.rTouched = rTouched;
            s.v0 = v0;
        }

        // ---- manager_sub_01137640 (the velocities; decomp_clothdyn::velocity, a type-0 cloth) -------------------------
        // vf5 / vf6 as the last point leaves them (true: any point).
        inline bool velocityD1Core(const d1::Mem m, uint32_t rowsAt, int32_t rows, int32_t cols, V4 scale, V4 &vf5, V4 &vf6)
        {
            const V4 xyz = d1::mask(1, 1, 1, 0);
            const V4 k = d1::bc<0>(scale);
            bool touched = false;
            uint32_t ra = rowsAt;
            for (int32_t r = rows - 1; r != -1; --r, ra += 0x18u)
            {
                ClothRow rs;
                const ClothRow *row = load(m, ra, rs);
                uint32_t pos = row->cur, before = row->prev, out = row->vel;
                for (int32_t c = cols - 1; c != -1; --c, pos += 0x10u, before += 0x10u, out += 0x10u)
                {
                    const V4 p = d1q(m, pos);
                    V4 v = d1::vsel(p, d1::vsub(p, d1q(m, before)), xyz);
                    v = d1::vsel(v, d1::vmul(v, k), xyz);
                    d1putq(m, out, v);
                    m.set<uint32_t>(out + 0xCu, 0u);
                    vf5 = v;
                    touched = true;
                }
            }
            if (touched)
                vf6 = scale;
            return touched;
        }

        // ---- getClothDynamics' flip: the points' current pair into the previous one (swapped on the odd frame); the
        // flip byte toggled.
        // (round NB44: kept as round D1 wrote it, per-field guest words: the struct version measured ~4 % slower.)
        inline void clothFlipD1Core(const d1::Mem m, uint32_t cloth)
        {
            const uint8_t toggle = static_cast<uint8_t>((m.get<uint8_t>(cloth + 0x80u) + 1u) & 1u);
            uint32_t points = m.u32(cloth + 0xCu);
            uint32_t n = m.u32(m.u32(cloth) + 4u);
            m.set<uint8_t>(cloth + 0x80u, toggle);
            for (n -= 1u; n != 0xFFFFFFFFu; n -= 1u, points += 0x18u)
            {
                const uint32_t a = m.u32(points), b = m.u32(points + 4u);
                m.set<uint32_t>(points + 0x10u, toggle != 0u ? b : a);
                m.set<uint32_t>(points + 0x14u, toggle != 0u ? a : b);
            }
        }

        // ---- the entries' bodies (ctx read at the entry, written at the exit; dc2_chara.cpp's entries count and return)
        // The cloth step: a0 the cloth, a1 the owner, a2 full; the registers the original leaves.
        inline void clothStepEntry(uint8_t *rdram, R5900Context *ctx)
        {
            const uint32_t a0 = GPR_U32(ctx, 4), owner = GPR_U32(ctx, 5);
            const bool full = GPR_U64(ctx, 6) != 0u;
            StepRegs s;
            s.vf10 = ctx->vu0_vf[10];
            s.vf11 = ctx->vu0_vf[11];
            s.vf12 = ctx->vu0_vf[12];
            s.vf13 = ctx->vu0_vf[13];
            s.vf18 = ctx->vu0_vf[18];
            s.vf20 = ctx->vu0_vf[20];
            s.vf21 = ctx->vu0_vf[21];
            s.vf22 = ctx->vu0_vf[22];
            s.acc = ctx->vu0_acc;
            s.f12 = ctx->f[12];
            std::memcpy(&s.r, &ctx->vu0_r, 4);
            clothStepD1Core(d1::Mem{rdram}, a0, owner, full, s);
            // The GPRs the original's mfc1 / qmtc2 pairs leave (t1 -> vf6, a3, t0 -> vf5, then v1 -> vf3 and a0 -> vf4 of the pins).
            SET_GPR_U32(ctx, 9, d1bits(s.f2a));
            ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
            SET_GPR_U32(ctx, 7, d1bits(s.f3));
            SET_GPR_U32(ctx, 8, d1bits(s.f4));
            ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
            SET_GPR_U32(ctx, 3, d1bits(s.f2));
            ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
            SET_GPR_U32(ctx, 4, d1bits(s.f0));
            ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
            ctx->f[0] = s.f0;
            ctx->f[1] = s.f1;
            ctx->f[2] = s.f2;
            ctx->f[3] = s.f3;
            ctx->f[4] = s.f4;
            ctx->f[12] = s.f12;
            ctx->vu0_vf[2] = s.vf2;
            ctx->vu0_vf[10] = s.vf10;
            ctx->vu0_vf[11] = s.vf11;
            ctx->vu0_vf[12] = s.vf12;
            ctx->vu0_vf[13] = s.vf13;
            ctx->vu0_vf[18] = s.vf18;
            ctx->vu0_vf[20] = s.vf20;
            ctx->vu0_vf[21] = s.vf21;
            ctx->vu0_vf[22] = s.vf22;
            ctx->vu0_acc = s.acc;
            if (s.rTouched)
                setR(ctx, s.r);
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(s.v0));
        }
        // The velocities: a0 the cloth, f13 the scale. false (ctx untouched): a type-1 cloth (the string's objects: guest
        // calls) or counts the loops cannot walk, for the old native.
        inline bool clothVelocityEntry(uint8_t *rdram, R5900Context *ctx)
        {
            const d1::Mem m{rdram};
            ClothHead hs;
            const ClothHead *head = load(m, GPR_U32(ctx, 4), hs);
            ClothGrid gs;
            const ClothGrid *g = load(m, head->grid, gs);
            const int32_t rows = g->rows, cols = g->cols;
            if (g->type == 1 || rows < 0 || rows > 4096 || cols < 0 || cols > 4096)
                return false;
            uint32_t t1;
            std::memcpy(&t1, &ctx->f[13], 4);
            SET_GPR_U32(ctx, 9, t1);
            const __m128 scale = _mm_castsi128_ps(GPR_VEC(ctx, 9)); // qmtc2 t1
            __m128 vf5, vf6;
            if (velocityD1Core(m, head->rows, rows, cols, scale, vf5, vf6))
            {
                ctx->vu0_vf[5] = vf5;
                ctx->vu0_vf[6] = vf6;
            }
            SET_GPR_U32(ctx, 2, 1u);
            return true;
        }
    } // namespace d1b
} // namespace dc2
