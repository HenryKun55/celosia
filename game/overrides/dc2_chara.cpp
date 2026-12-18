// Round DC2's function-table entries for the character chain's cloth and getter functions, and their D1 bodies.
//
// Round DC2 (2026-11-22) wrote nine of the chain's functions as real C++ on typed views behind the switch dc2chara
// (SOTC_DC2CHARA, off by default; docs/decomp_dc2.md). Round Z3a deleted that path (it never ran by default) and kept
// what a default run executes:
//
//   - the entries DC2 registered in the function table (the older natives' registrations moved here), each now a thin
//     forwarder to what it called with dc2chara off: the recompiled cloth functions (dc2old), decomp_characlass /
//     chara_links.cpp's natives, GetMotionIntFrame's native loop (motion_core.h, round NB24). The entries keep their symbols and their
//     registrations: other code tests the table's slots against them (chara_links.cpp's entry,
//     decomp_hot44d.cpp, t1_core.cpp, typed_a6_rt.h);
//   - round D1's bodies of those entries (the default with d1native on) and their dispatchers (`<entry>Sw`);
//   - round T2b / T2c's native cloth boundary and getClothDynamics' entry (t2b_cloth.inc, y2_dynamics.inc).
// Round NB43 (docs/decomp_nb43.md): re-spelt as host C++ by tools/nb43_respell.py (block_access.h, Ps2Gpr*, the code addresses as
// kCh plus offsets; t2b_cloth.inc / y2_dynamics.inc too) and onto neon4.h (n4::View for d1::Mem, n4's lane / scalar ops for
// d1's, the same bodies): the same machine code on the real headers (tools/nb43_dc2_same.py).
#include "sotc_decomp.h"
#include "sotc_pf141.h"
#include "d1_native.h"
#include "neon4.h"
#include "block_access.h"
#include "y2_cloth.h"
#include "sotc_worker.h"
#include "motion_core.h"
#include "leaves_core.h" // GetCharacterClass's core (round NB22)
#include "pf12.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace dc2
{
    constexpr uint32_t kCh = 0x010B0000u; // the character code: the addresses below are offsets from it
}

// The old paths. Round T2d: the older C++ copies of the step, the constraint, the velocities, doubleTensionMove
// (decomp_clothstep.cpp / decomp_clothdyn.cpp / decomp_clothtension.cpp) and getClothDynamics (decomp_hot47j.cpp's)
// deleted: the recompiled function runs.
namespace dc2old
{
    using dc2::kCh;
    template <uint32_t kFn>
    void original(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        sotc_decomp::recompiled(kFn)(block, cx, rt);
    }
    constexpr auto constrain = &original<kCh + 0x87858u>; // manager_sub_01137858
    constexpr auto velocity = &original<kCh + 0x87640u>;  // manager_sub_01137640
    constexpr auto tension = &original<kCh + 0x89B30u>;   // clothmath_doubleTensionMove
    constexpr auto dynamics = &original<kCh + 0x899E0u>;  // getClothDynamics
}
namespace decomp_characlass { void getCharacterClass(uint8_t *block, R5900Context *cx, PS2Runtime *rt); }
namespace chara_links // chara_links.cpp
{
    void animationClass(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
    void findRecord(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
}

namespace dc2
{
    // VU0's R register (VRNEXT's state) as a word.
    inline uint32_t rOf(const R5900Context *cx)
    {
        uint32_t v;
        std::memcpy(&v, &cx->vu0_r, 4);
        return v;
    }
    inline void setR(R5900Context *cx, uint32_t v) { cx->vu0_r = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(v))); }

    // =================================================================================================================
    // The guest entries (the slots' holders with d1native off; the D1 bodies' fallbacks): forwarders to the old paths
    // =================================================================================================================
    using sotc_decomp::returnTo;

    void entryConstrain(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { dc2old::constrain(block, cx, rt); }
    void entryVelocity(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { dc2old::velocity(block, cx, rt); }
    void entryTension(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { dc2old::tension(block, cx, rt); }
    void entryDynamics(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { dc2old::dynamics(block, cx, rt); }
    void entryCharacterClass(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { decomp_characlass::getCharacterClass(block, cx, rt); }
    void entryAnimationClass(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { chara_links::animationClass(block, cx, rt); }
    void entryFindRecord(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { chara_links::findRecord(block, cx, rt); }
    void entryIntFrame(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { motion_core::intFrame(block, cx, rt); }
}

// Round D1 (switch d1native): the dispatchers (defined at the end of the file).
namespace dc2
{
    void entryStepSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
    void entryVelocitySw(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
    void entryTensionSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
    void entryCharacterClassSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
    void entryFindRecordSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
    void entryDynamicsSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
}
// The function table's entries (the old natives' registrations moved here: they call the old natives).
SOTC_DECOMP_FUNCTION(0x011370E8u, clothStep, dc2::entryStepSw);
namespace dc2 { void entryStepD1(uint8_t *block, R5900Context *cx, PS2Runtime *rt); }
D1_ALIAS(0x011370E8u, clothStep, dc2::entryStepSw, dc2::entryStepD1); // (NB11: the old path, the recompiled code, is gone)
SOTC_DECOMP_FUNCTION(0x01137858u, clothConstrain, dc2::entryConstrain);
SOTC_DECOMP_FUNCTION(0x01137640u, clothVelocity, dc2::entryVelocitySw);
D1_ALIAS(0x01137640u, clothVelocity, dc2::entryVelocitySw, dc2::entryVelocity);
SOTC_DECOMP_FUNCTION(0x01139B30u, clothmath_doubleTensionMove, dc2::entryTensionSw);
D1_ALIAS(0x01139B30u, clothmath_doubleTensionMove, dc2::entryTensionSw, dc2::entryTension);
SOTC_DECOMP_FUNCTION(0x011399E0u, getClothDynamics, dc2::entryDynamicsSw);
D1_ALIAS(0x011399E0u, getClothDynamics, dc2::entryDynamicsSw, dc2::entryDynamics);
SOTC_DECOMP_FUNCTION(0x010C0A70u, GetCharacterClass, dc2::entryCharacterClassSw);
D1_ALIAS(0x010C0A70u, GetCharacterClass, dc2::entryCharacterClassSw, dc2::entryCharacterClass);
SOTC_DECOMP_FUNCTION(0x010BA7A8u, GetAnimationClass, dc2::entryAnimationClass);
SOTC_DECOMP_FUNCTION(0x010CDD10u, findRecord, dc2::entryFindRecordSw);
D1_ALIAS(0x010CDD10u, findRecord, dc2::entryFindRecordSw, dc2::entryFindRecord);
SOTC_DECOMP_FUNCTION(0x010B3E98u, GetMotionIntFrame, dc2::entryIntFrame); // (round NB21: round D1's core gone, not bit-exact)

// =====================================================================================================================
// Round D1 (switch d1native, docs/decomp_d1.md): new bodies of the entries above for the default configuration (each
// entry runs its old native, so each D1 body is that old native rewritten as native C++: typed guest memory through
// d1::Mem, the VU0 lanes as d1:: NEON ops without the operand clamps, the FPU's add / sub / mul as d1::add / sub / mul;
// the VU0 rsqrt and the FPU's nearest-rounding sqrt / divide through the old bodies' own helpers). cx is read at the
// adapters' entry and written at their exit only.
// =====================================================================================================================
namespace dc2
{
    namespace d1b
    {
        D1_COUNTER(c_d1Step, "dc2.clothStep");
        D1_COUNTER(c_d1Velocity, "dc2.clothVelocity");
        D1_COUNTER(c_d1Tension, "dc2.tensionMove");
        D1_COUNTER(c_d1FindRecord, "dc2.findRecord");

        using V4 = __m128;
        constexpr uint32_t kM16 = block_access::kBlockMask & ~0xFu;
        // A qword as lq / lqc2 / sq / sqc2 address it (aligned down).
        PS2_FORCE_INLINE V4 d1q(const n4::View mem, uint32_t a) { return mem.q(a & ~0xFu); }
        PS2_FORCE_INLINE void d1putq(const n4::View mem, uint32_t a, V4 v) { mem.putq(a & ~0xFu, v); }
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
        PS2_FORCE_INLINE V4 d1apply(const n4::View mem, uint32_t mtx, V4 v, V4 &acc)
        {
            V4 t = n4::vmul(d1q(mem, mtx), n4::bc<0>(v));
            t = n4::vmadd(t, d1q(mem, mtx + 0x10u), n4::bc<1>(v));
            t = n4::vmadd(t, d1q(mem, mtx + 0x20u), n4::bc<2>(v));
            acc = t;
            return n4::vmadd(t, d1q(mem, mtx + 0x30u), n4::bc<3>(v));
        }
        // A pin: the sum of bone matrix x offset over its list (count +0, entries +4: bone, offset +16, 32 bytes each).
        PS2_FORCE_INLINE V4 d1pin(const n4::View mem, uint32_t list, uint32_t bones, V4 &acc, V4 &vf13)
        {
            int32_t n = mem.s32(list);
            uint32_t e = mem.u32(list + 4u);
            vf13 = d1q(mem, e + 16u);
            V4 sum = d1apply(mem, bones + mem.u32(e) * 64u, vf13, acc);
            if (n == 1)
                return sum;
            n -= 2;
            e += 32u;
            if (n == -1)
                return sum;
            do
            {
                vf13 = d1apply(mem, bones + mem.u32(e) * 64u, d1q(mem, e + 16u), acc);
                sum = n4::vadd(sum, vf13);
                --n;
                e += 32u;
            } while (n != -1);
            return sum;
        }
        void clothStepD1Core(const n4::View mem, uint32_t a0, uint32_t owner, bool full, StepRegs &s)
        {
            const V4 xyz = n4::mask(1, 1, 1, 0), yOnly = n4::mask(0, 1, 0, 0);
            const uint32_t cloth = mem.u32(a0);
            const int32_t rows = mem.s32(cloth + 4u), cols = mem.s32(cloth + 8u);
            float f12 = s.f12;
            float f0 = mem.f32(cloth + 0x18u);
            float f1 = n4::sub(1.0f, f0);
            const float f3 = full ? n4::mul(f1, f12) : n4::mul(n4::mul(f1, 0.5f), f12);
            const uint32_t wind = mem.u32(owner + 0x19Cu);
            float f2 = mem.f32(cloth + 0x20u);
            f0 = n4::mul(mem.f32(wind + 0x84u), f2);
            f1 = d1float(0x3E999999u);
            const float f4 = n4::mul(f0, f1);
            if (full)
            {
                f1 = mem.f32(cloth + 0x14u);
                f0 = n4::mul(n4::mul(f12, d1float(0xC16B3332u)), f1);
            }
            else
                f0 = 0.0f;
            s.f2a = f2;
            V4 vf2 = d1q(mem, wind + 0x70u);
            vf2 = n4::vsel(vf2, n4::vmul(vf2, n4::splat(f2)), xyz);
            uint32_t r = s.r;
            bool rTouched = false;
            V4 vf10 = s.vf10, vf11 = s.vf11, vf12 = s.vf12, vf20 = s.vf20;
            uint32_t v0 = mem.u32(a0 + 12u);
            const uint32_t rows0 = v0;
            if (rows != 0)
            {
                const V4 c3 = n4::splat(f0), c0w = n4::splat(1.0f), c5 = n4::splat(f4), c4 = n4::splat(f3);
                V4 s4 = vf11, mv = vf12;
                auto point = [&](uint8_t *pv, const uint8_t *pp, uint8_t *po)
                {
                    const V4 v = d1ld(pv), p = d1ld(pp);
                    const V4 u = n4::vadd(n4::vsel(v, n4::vadd(v, c3), yOnly), vf2);
                    const uint32_t r1 = d1rnext(r), r2 = d1rnext(r1);
                    r = d1rnext(r2);
                    const uint32x4_t rv = {r1, r2, r, r};
                    const V4 s2 = n4::vsub(vreinterpretq_f32_u32(rv), c0w);
                    s4 = n4::vmul(n4::vsub(n4::vadd(s2, s2), c0w), c5);
                    const V4 u2 = n4::vadd(u, s4);
                    mv = n4::vmul(u2, c4);
                    vf10 = n4::vsel(v, u2, xyz);
                    vf20 = n4::vsel(p, n4::vadd(p, mv), xyz);
                    d1st(pv, vf10);
                    d1st(po, vf20);
                };
                uint32_t row = rows0;
                for (int32_t i = rows - 1; i != -1; --i, row += 24u)
                {
                    uint32_t vel = mem.u32(row + 8u), pos = mem.u32(row + 20u), out = mem.u32(row + 16u);
                    if (__builtin_expect(d1linear(vel, cols) && d1linear(pos, cols) && d1linear(out, cols), 1))
                    {
                        uint8_t *pv = mem.base + (vel & kM16), *pp = mem.base + (pos & kM16), *po = mem.base + (out & kM16);
                        for (int32_t k = cols; k != 0; --k, pv += 16, pp += 16, po += 16)
                            point(pv, pp, po);
                        rTouched |= cols != 0;
                    }
                    else
                    {
                        for (int32_t k = cols - 1; k != -1; --k, vel += 16u, pos += 16u, out += 16u)
                        {
                            point(mem.base + (vel & kM16), mem.base + (pos & kM16), mem.base + (out & kM16));
                            rTouched = true;
                        }
                    }
                }
                if (rTouched)
                {
                    vf11 = n4::vsel(vf11, s4, xyz);
                    vf12 = n4::vsel(vf12, mv, xyz);
                }
                v0 = mem.u32(a0 + 12u);
            }

            // The pins.
            f0 = d1float(0x41D7FFFFu);
            f2 = mem.f32(cloth + 12u);
            f12 = n4::mul(f12, f0);
            f0 = mem.f32(cloth + 28u);
            if (!full)
            {
                f1 = 0.5f;
                f0 = n4::mul(f0, f1);
            }
            f0 = n4::mul(f0, f12);
            V4 acc = s.acc, vf13 = s.vf13, vf18 = s.vf18, vf21 = s.vf21, vf22 = s.vf22;
            if (rows != 0)
            {
                const V4 c3 = n4::splat(f2), c4 = n4::splat(f0);
                uint32_t row = v0, pins = mem.u32(cloth + 40u);
                const uint32_t bones = mem.u32(owner + 348u);
                for (int32_t i = rows - 1; i != -1; --i, pins += 36u, row += 24u)
                {
                    const V4 a = d1pin(mem, pins + 20u, bones, acc, vf13);
                    const uint32_t out = mem.u32(row + 16u);
                    const V4 b = d1pin(mem, pins + 12u, mem.u32(owner + 348u), acc, vf13);
                    vf18 = b;
                    d1putq(mem, out, b);
                    vf20 = a;
                    vf21 = b;
                    const V4 d = n4::vsub(a, b);
                    vf22 = n4::vsel(d, n4::vmul(d, c3), xyz);
                    v0 = mem.u32(row + 16u) + 16u;
                    const int32_t n = cols - 1;
                    if (__builtin_expect(d1linear(v0, n), 1))
                    {
                        uint8_t *pq = mem.base + (v0 & kM16);
                        for (int32_t k = n; k != 0; --k, pq += 16)
                        {
                            vf22 = n4::vsel(vf22, n4::vmul(vf22, c4), xyz);
                            const V4 q = d1ld(pq);
                            vf20 = n4::vsel(q, n4::vadd(q, vf22), xyz);
                            d1st(pq, vf20);
                        }
                        v0 += static_cast<uint32_t>(n) * 16u;
                    }
                    else
                    {
                        for (int32_t k = cols - 2; k != -1; --k, v0 += 16u)
                        {
                            vf22 = n4::vsel(vf22, n4::vmul(vf22, c4), xyz);
                            const V4 q = d1q(mem, v0);
                            vf20 = n4::vsel(q, n4::vadd(q, vf22), xyz);
                            d1putq(mem, v0, vf20);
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
        bool velocityD1Core(const n4::View mem, uint32_t t3, int32_t rows, int32_t cols, V4 scale, V4 &vf5, V4 &vf6)
        {
            const V4 xyz = n4::mask(1, 1, 1, 0);
            const V4 k = n4::bc<0>(scale);
            bool touched = false;
            uint32_t row = mem.u32(t3 + 0xCu);
            for (int32_t r = rows - 1; r != -1; --r, row += 0x18u)
            {
                uint32_t pos = mem.u32(row + 0x10u), before = mem.u32(row + 0x14u), out = mem.u32(row + 8u);
                for (int32_t c = cols - 1; c != -1; --c, pos += 0x10u, before += 0x10u, out += 0x10u)
                {
                    const V4 p = d1q(mem, pos);
                    V4 v = n4::vsel(p, n4::vsub(p, d1q(mem, before)), xyz);
                    v = n4::vsel(v, n4::vmul(v, k), xyz);
                    d1putq(mem, out, v);
                    mem.set<uint32_t>(out + 0xCu, 0u);
                    vf5 = v;
                    touched = true;
                }
            }
            if (touched)
                vf6 = scale;
            return touched;
        }

        // ---- clothmath_doubleTensionMove (decomp_clothtension::tensionMove) -------------------------------------------
        struct TensionRegs
        {
            V4 v5, v6, v7, v8, p;
            V4 hi8, hi5; // GPR t0 / a1 at the entry (the upper words of the qmtc2 sources)
            float f0, f1, f2, q;
            uint32_t fcr31, g8, g5;
            uint16_t status;
            bool set8, set5;
        };
        void tensionD1Core(const n4::View mem, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, TensionRegs &s)
        {
            const V4 xyz = n4::mask(1, 1, 1, 0), xOnly = n4::mask(1, 0, 0, 0);
            V4 v5 = s.v5, v6 = s.v6, v7 = s.v7, v8 = s.v8;
            float f0 = s.f0, f1 = s.f1, f2 = s.f2;
            uint32_t fcr31 = s.fcr31;
            // Step 1 against a2: d = p - a2, Q = 1 / |d|; true when Q < f14.
            auto clampTo = [&](V4 p, V4 &d) -> bool
            {
                v5 = p;
                v6 = d1q(mem, a2);
                v8 = n4::vsub(v5, v6);
                v7 = n4::vsel(v7, n4::vmul(v8, v8), xyz);
                v7 = n4::vsel(v7, n4::vadd(v7, n4::bc<1>(v7)), xOnly);
                v7 = n4::vsel(v7, n4::vadd(v7, n4::bc<2>(v7)), xOnly);
                s.q = ps2VuRsqrt(s.status, 1.0f, n4::lane<0>(v7)); // vrsqrt Q, vf0w, vf7x
                d = v8;
                f0 = s.q;
                const bool c = n4::lt(f0, f14);
                d1cond(fcr31, c);
                return c;
            };
            // p = a2 + d.xyz x (f13 x Q) (w: a2's).
            auto onSphere = [&](V4 d) -> V4
            {
                f0 = n4::mul(f13, f0);
                v7 = d1q(mem, a2);
                v5 = d;
                s.g8 = d1bits(f0);
                s.set8 = true;
                v6 = d1gpr(s.hi8, s.g8);
                v5 = n4::vsel(v5, n4::vmul(v5, n4::splat(f0)), xyz);
                v7 = n4::vsel(v7, n4::vadd(v7, v5), xyz);
                return v7;
            };
            V4 d;
            V4 p = d1q(mem, a0);
            if (clampTo(p, d))
                p = onSphere(d);
            // Step 2: e = a1 - p (xyz; w a1's).
            v5 = d1q(mem, a1);
            v6 = p;
            v5 = n4::vsel(v5, n4::vsub(v5, v6), xyz);
            const V4 e = v5;
            v7 = n4::vsel(e, n4::vmul(e, e), xyz);
            v7 = n4::vsel(v7, n4::vadd(v7, n4::bc<1>(v7)), xOnly);
            v7 = n4::vsel(v7, n4::vadd(v7, n4::bc<2>(v7)), xOnly);
            f0 = n4::lane<0>(v7);
            const bool c = n4::lt(f12, f0);
            d1cond(fcr31, c);
            if (c)
            {
                f2 = ps2FpuSqrt(fcr31, f0);
                f1 = 1.0f;
                f0 = n4::sub(f2, f13);
                f0 = ps2FpuDivide(fcr31, f0, f2);
                f0 = n4::sub(f1, f0);
                f0 = n4::mul(f0, f0);
                f1 = n4::sub(f1, f0);
                s.g5 = d1bits(f1);
                s.set5 = true;
                v6 = d1gpr(s.hi5, s.g5);
                v5 = n4::vmul(e, n4::splat(f1));
                v6 = v5;
                v5 = n4::vsel(p, n4::vadd(p, v6), xyz);
                p = v5;
                if (clampTo(p, d))
                    p = onSphere(d);
            }
            d1putq(mem, a0, p);
            s.p = p;
            s.v5 = v5;
            s.v6 = v6;
            s.v7 = v7;
            s.v8 = v8;
            s.f0 = f0;
            s.f1 = f1;
            s.f2 = f2;
            s.fcr31 = fcr31;
        }

        // ---- manager_sub_010CDD10 (chara_links::findRecord) --------------------------------------------------------
        // lui at hi + the signed immediate at lo (the module's relocated pairs, read from the code).
        PS2_FORCE_INLINE uint32_t d1reloc(const n4::View mem, uint32_t hi, uint32_t lo)
        {
            return (mem.u32(hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(mem.u32(lo) & 0xFFFFu)));
        }
        // The table a handle at h belongs to (0: none).
        PS2_FORCE_INLINE uint32_t d1table(const n4::View mem, uint32_t h)
        {
            const uint32_t off = mem.u32(h) & 0x3FFFFu;
            return off ? mem.u32(h - off) : 0u;
        }
        PS2_FORCE_INLINE uint32_t d1resolve(const n4::View mem, uint32_t h, uint32_t noTableWord)
        {
            const uint32_t v = mem.u32(h), t = d1table(mem, h);
            if (t == 0u || t == noTableWord)
                return 0u;
            return mem.u32(t + 0x10u) + ((v >> 18) & 0xFFFu) * mem.u32(mem.u32(t + 8u) + 0xCu);
        }
        uint32_t findRecordD1Core(const n4::View mem, uint32_t h, uint32_t key, uint32_t index)
        {
            const uint32_t t = d1table(mem, h);
            const uint32_t base = t != 0u && t != mem.u32(d1reloc(mem, kCh + 0x1DD40u, kCh + 0x1DD44u)) ? mem.u32(t + 0x10u) : 0u;
            if (base == 0u)
                return 0u;
            const uint32_t count = t != 0u && t != mem.u32(d1reloc(mem, kCh + 0x1DD90u, kCh + 0x1DD94u)) ? mem.u32(t + 0xCu) : 0u;
            if (key == 0u)
            {
                const uint32_t last = base + count * 76u - 0x4Cu;
                if (d1resolve(mem, last, mem.u32(d1reloc(mem, kCh + 0x1DEB0u, kCh + 0x1DEB4u))) == mem.u32(d1reloc(mem, kCh + 0x1DEE4u, kCh + 0x1DEE8u)))
                    return last + index * 8u + 4u;
                return 0u;
            }
            if (count == 0u)
                return 0u;
            const uint32_t noTableWord = mem.u32(d1reloc(mem, kCh + 0x1DDC8u, kCh + 0x1DDD0u)), selfWord = mem.u32(d1reloc(mem, kCh + 0x1DDCCu, kCh + 0x1DDD4u));
            uint32_t e = base, slot = base + index * 8u + 4u;
            for (int32_t n = static_cast<int32_t>(count) - 1;; --n, e += 0x4Cu, slot += 0x4Cu)
            {
                const uint32_t r = d1resolve(mem, e, noTableWord);
                if (r == selfWord || r == key)
                    return slot;
                if (n - 1 == -1)
                    return 0u;
            }
        }
    } // namespace d1b

    // ---- the adapters (cx at the entry and the exit) and the dispatchers ---------------------------------------------
    void entryStepD1(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        ++d1b::c_d1Step.n; // (NB11: fastnative's read and the recompiled code gone)
        const uint32_t a0 = Ps2GprU32(cx, 4), owner = Ps2GprU32(cx, 5);
        const bool full = Ps2GprU64(cx, 6) != 0u;
        d1b::StepRegs s;
        s.vf10 = cx->vu0_vf[10];
        s.vf11 = cx->vu0_vf[11];
        s.vf12 = cx->vu0_vf[12];
        s.vf13 = cx->vu0_vf[13];
        s.vf18 = cx->vu0_vf[18];
        s.vf20 = cx->vu0_vf[20];
        s.vf21 = cx->vu0_vf[21];
        s.vf22 = cx->vu0_vf[22];
        s.acc = cx->vu0_acc;
        s.f12 = cx->f[12];
        std::memcpy(&s.r, &cx->vu0_r, 4);
        d1b::clothStepD1Core(n4::View{block}, a0, owner, full, s);
        // The GPRs the original's mfc1 / qmtc2 pairs leave (t1 -> vf6, a3, t0 -> vf5, then v1 -> vf3 and a0 -> vf4 of the pins).
        Ps2SetGpr64(cx, 9, block_access::sext32(d1b::d1bits(s.f2a)));
        cx->vu0_vf[6] = _mm_castsi128_ps(cx->r[9]);
        Ps2SetGpr64(cx, 7, block_access::sext32(d1b::d1bits(s.f3)));
        Ps2SetGpr64(cx, 8, block_access::sext32(d1b::d1bits(s.f4)));
        cx->vu0_vf[5] = _mm_castsi128_ps(cx->r[8]);
        Ps2SetGpr64(cx, 3, block_access::sext32(d1b::d1bits(s.f2)));
        cx->vu0_vf[3] = _mm_castsi128_ps(cx->r[3]);
        Ps2SetGpr64(cx, 4, block_access::sext32(d1b::d1bits(s.f0)));
        cx->vu0_vf[4] = _mm_castsi128_ps(cx->r[4]);
        cx->f[0] = s.f0;
        cx->f[1] = s.f1;
        cx->f[2] = s.f2;
        cx->f[3] = s.f3;
        cx->f[4] = s.f4;
        cx->f[12] = s.f12;
        cx->vu0_vf[2] = s.vf2;
        cx->vu0_vf[10] = s.vf10;
        cx->vu0_vf[11] = s.vf11;
        cx->vu0_vf[12] = s.vf12;
        cx->vu0_vf[13] = s.vf13;
        cx->vu0_vf[18] = s.vf18;
        cx->vu0_vf[20] = s.vf20;
        cx->vu0_vf[21] = s.vf21;
        cx->vu0_vf[22] = s.vf22;
        cx->vu0_acc = s.acc;
        if (s.rTouched)
            setR(cx, s.r);
        Ps2SetGpr64(cx, 2, block_access::sext32(static_cast<int32_t>(s.v0)));
        returnTo(cx);
    }
    void entryStepSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { entryStepD1(block, cx, rt); } // (NB11: d1native's read gone)

    void entryVelocityD1(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        const n4::View mem{block};
        const uint32_t t3 = Ps2GprU32(cx, 4);
        const uint32_t grid = mem.u32(t3);
        const int32_t rows = mem.s32(grid + 4u), cols = mem.s32(grid + 8u);
        // A type-1 cloth (the string's objects: guest calls) or counts the loops cannot walk: the old native.
        if (mem.get<int16_t>(grid) == 1 || rows < 0 || rows > 4096 || cols < 0 || cols > 4096)
            return entryVelocity(block, cx, rt);
        ++d1b::c_d1Velocity.n;
        uint32_t t1;
        std::memcpy(&t1, &cx->f[13], 4);
        Ps2SetGpr64(cx, 9, block_access::sext32(t1));
        const __m128 scale = _mm_castsi128_ps(cx->r[9]); // qmtc2 t1
        __m128 vf5, vf6;
        if (d1b::velocityD1Core(mem, t3, rows, cols, scale, vf5, vf6))
        {
            cx->vu0_vf[5] = vf5;
            cx->vu0_vf[6] = vf6;
        }
        Ps2SetGpr64(cx, 2, block_access::sext32(1u));
        returnTo(cx);
    }
    void entryVelocitySw(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        if (sotc_decomp::switchOn(sotc_decomp::kD1Native))
            entryVelocityD1(block, cx, rt);
        else
            entryVelocity(block, cx, rt);
    }

    void entryTensionD1(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        if (!sotc_decomp::motionOn())
            return entryTension(block, cx, rt);
        ++d1b::c_d1Tension.n;
        d1b::TensionRegs s;
        s.v5 = cx->vu0_vf[5];
        s.v6 = cx->vu0_vf[6];
        s.v7 = cx->vu0_vf[7];
        s.v8 = cx->vu0_vf[8];
        s.hi8 = _mm_castsi128_ps(cx->r[8]);
        s.hi5 = _mm_castsi128_ps(cx->r[5]);
        s.f0 = cx->f[0];
        s.f1 = cx->f[1];
        s.f2 = cx->f[2];
        s.q = cx->vu0_q;
        s.status = cx->vu0_status;
        s.fcr31 = cx->fcr31;
        s.set8 = s.set5 = false;
        s.g8 = s.g5 = 0u;
        d1b::tensionD1Core(n4::View{block}, Ps2GprU32(cx, 4), Ps2GprU32(cx, 5), Ps2GprU32(cx, 6), cx->f[12], cx->f[13], cx->f[14], s);
        if (s.set8)
            Ps2SetGpr64(cx, 8, block_access::sext32(s.g8));
        if (s.set5)
            Ps2SetGpr64(cx, 5, block_access::sext32(s.g5));
        SET_GPR_VEC(cx, 2, _mm_castps_si128(s.p));
        cx->f[0] = s.f0;
        cx->f[1] = s.f1;
        cx->f[2] = s.f2;
        cx->fcr31 = s.fcr31;
        cx->vu0_q = s.q;
        cx->vu0_status = s.status;
        cx->vu0_vf[5] = s.v5;
        cx->vu0_vf[6] = s.v6;
        cx->vu0_vf[7] = s.v7;
        cx->vu0_vf[8] = s.v8;
        returnTo(cx);
    }
    void entryTensionSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        if (sotc_decomp::switchOn(sotc_decomp::kD1Native))
            entryTensionD1(block, cx, rt);
        else
            entryTension(block, cx, rt);
    }

    // Round NB22: both ways the proven core (leaves_core.h: v0 / v1 / a0 / a1 as the MIPS leaves them; the v0-only D1
    // core is gone). The slot keeps this dispatcher (chara_links.cpp's entry tests the slot against it).
    void entryCharacterClassSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt) { leaves_core::characterClass(block, cx, rt); }

    void entryFindRecordD1(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        ++d1b::c_d1FindRecord.n;
        Ps2SetGpr64(cx, 2, block_access::sext32(static_cast<int32_t>(d1b::findRecordD1Core(n4::View{block}, Ps2GprU32(cx, 4), Ps2GprU32(cx, 5), Ps2GprU32(cx, 6)))));
        returnTo(cx);
    }
    void entryFindRecordSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        if (sotc_decomp::switchOn(sotc_decomp::kD1Native))
            entryFindRecordD1(block, cx, rt);
        else
            entryFindRecord(block, cx, rt);
    }
} // namespace dc2

// Round D1: getClothDynamics (0x11399e0; the default path of the old decomp_hot47j copy), partial: the arguments read once,
// the frame's saves and the buffers' flip through typed guest memory (no READ / WRITE macros), the zero test as a host
// compare; the step / constraint (or the guest callback) / velocity stay guest calls with the old body's registers.
namespace dc2
{
    namespace d1b
    {
        D1_COUNTER(c_d1Dynamics, "dc2.clothDynamics");

        // The points' current pair into the previous one (swapped on the odd frame); the flip byte toggled.
        void clothFlipD1Core(const n4::View mem, uint32_t cloth)
        {
            const uint8_t toggle = static_cast<uint8_t>((mem.get<uint8_t>(cloth + 0x80u) + 1u) & 1u);
            uint32_t points = mem.u32(cloth + 0xCu);
            uint32_t n = mem.u32(mem.u32(cloth) + 4u);
            mem.set<uint8_t>(cloth + 0x80u, toggle);
            for (n -= 1u; n != 0xFFFFFFFFu; n -= 1u, points += 0x18u)
            {
                const uint32_t a = mem.u32(points), b = mem.u32(points + 4u);
                mem.set<uint32_t>(points + 0x10u, toggle != 0u ? b : a);
                mem.set<uint32_t>(points + 0x14u, toggle != 0u ? a : b);
            }
        }
    } // namespace d1b

    void entryDynamicsD1(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        const uint64_t ra = Ps2GprU64(cx, 31), entrySp = Ps2GprU64(cx, 29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x40u, cloth = Ps2GprU32(cx, 4);
        if (!sotc_decomp::hotList47On() || sp >= PS2_RAM_SIZE - 0x40u || cloth >= PS2_RAM_SIZE - 0x100u)
            return entryDynamics(block, cx, rt);
        ++d1b::c_d1Dynamics.n;
        const n4::View mem{block};
        float *f = cx->f;
        const float dt = f[12], invDt = f[13];
        const uint64_t cloth64 = Ps2GprU64(cx, 4), user = Ps2GprU64(cx, 5), callback = Ps2GprU64(cx, 7), word = Ps2GprU64(cx, 8);
        // The prologue: s0-s3, ra, f20 / f21 into the frame; f20 / f21 = dt / 1/dt; s0-s3 the cloth, user, callback, word.
        mem.set<uint32_t>(sp + 0x28u, d1b::d1bits(f[20]));
        mem.set<uint32_t>(sp + 0x30u, d1b::d1bits(f[21]));
        mem.set<uint64_t>(sp + 0u, Ps2GprU64(cx, 16));
        mem.set<uint64_t>(sp + 8u, Ps2GprU64(cx, 17));
        mem.set<uint64_t>(sp + 0x10u, Ps2GprU64(cx, 18));
        mem.set<uint64_t>(sp + 0x18u, Ps2GprU64(cx, 19));
        mem.set<uint64_t>(sp + 0x20u, ra);
        f[0] = 0.0f;
        f[20] = dt;
        f[21] = invDt;
        const bool zero = n4::eq(dt, 0.0f);
        cx->fcr31 = zero ? (cx->fcr31 | 0x800000u) : (cx->fcr31 & ~0x800000u);
        Ps2SetGpr64(cx, 16, static_cast<uint64_t>(cloth64));
        Ps2SetGpr64(cx, 17, static_cast<uint64_t>(user));
        Ps2SetGpr64(cx, 18, static_cast<uint64_t>(callback));
        Ps2SetGpr64(cx, 19, static_cast<uint64_t>(word));
        if (!zero)
        {
            if (!ps2_worker::isShell(rt)) // (round S8: not from the guest worker: the notes are the game thread's)
                pf141::noteCloth(block, cloth); // round 141 (prefetch only)
            // (round PF12's probe: the old driver's three calls timed, a type-1 cloth without a callback apart: keys 0x1x)
            const bool prb = pf12::probe::on();
            uint32_t pk = 0u;
            if (prb)
            {
                const uint32_t grid = mem.u32(cloth);
                int16_t type = 0;
                if (grid >= 0x1000u && grid + 2u <= PS2_RAM_SIZE)
                    std::memcpy(&type, block + grid, 2);
                pk = type == 1 && callback == 0u ? 0x10u : type == 1 ? 0x20u : 0u;
            }
            uint64_t t0 = prb ? pf12::probe::now() : 0u;
            d1b::clothFlipD1Core(mem, cloth);
            Ps2SetGpr64(cx, 4, static_cast<uint64_t>(cloth64));
            Ps2SetGpr64(cx, 5, static_cast<uint64_t>(user));
            f[12] = f[20];
            f[13] = f[21];
            sotc_decomp::callGuest(block, cx, rt, kCh + 0x870E8u, kCh + 0x89AC0u, sp);
            if (prb)
            {
                const uint64_t t1 = pf12::probe::now();
                pf12::probe::addUs(2u, pk | 1u, t1 - t0);
                t0 = t1;
            }
            Ps2SetGpr64(cx, 6, static_cast<uint64_t>(word));
            Ps2SetGpr64(cx, 4, static_cast<uint64_t>(cloth64));
            Ps2SetGpr64(cx, 5, static_cast<uint64_t>(user));
            if (callback != 0u)
                sotc_decomp::callGuest(block, cx, rt, static_cast<uint32_t>(callback), kCh + 0x89AD4u, sp); // jalr s2 (cloth, user, word)
            else
            {
                Ps2SetGpr64(cx, 6, static_cast<uint64_t>(0u));
                sotc_decomp::callGuest(block, cx, rt, kCh + 0x87858u, kCh + 0x89AF0u, sp);
            }
            if (prb)
            {
                const uint64_t t1 = pf12::probe::now();
                pf12::probe::addUs(2u, pk | 2u, t1 - t0);
                t0 = t1;
            }
            Ps2SetGpr64(cx, 4, static_cast<uint64_t>(cloth64));
            Ps2SetGpr64(cx, 5, static_cast<uint64_t>(user));
            f[12] = f[20];
            f[13] = f[21];
            sotc_decomp::callGuest(block, cx, rt, kCh + 0x87640u, kCh + 0x89B04u, sp);
            if (prb)
                pf12::probe::addUs(2u, pk | 3u, pf12::probe::now() - t0);
        }
        // The epilogue: s0-s3, ra, f20 / f21 from the frame, v0 1.
        Ps2SetGpr64(cx, 16, static_cast<uint64_t>(mem.get<uint64_t>(sp + 0u)));
        Ps2SetGpr64(cx, 2, static_cast<uint64_t>(1u));
        Ps2SetGpr64(cx, 17, static_cast<uint64_t>(mem.get<uint64_t>(sp + 8u)));
        Ps2SetGpr64(cx, 18, static_cast<uint64_t>(mem.get<uint64_t>(sp + 0x10u)));
        Ps2SetGpr64(cx, 19, static_cast<uint64_t>(mem.get<uint64_t>(sp + 0x18u)));
        const uint64_t back = mem.get<uint64_t>(sp + 0x20u);
        f[21] = d1b::d1float(mem.u32(sp + 0x30u));
        f[20] = d1b::d1float(mem.u32(sp + 0x28u));
        Ps2SetGpr64(cx, 31, static_cast<uint64_t>(back));
        Ps2SetGpr64(cx, 29, static_cast<uint64_t>(entrySp));
        cx->pc = static_cast<uint32_t>(back);
    }
    void entryDynamicsT2c(uint8_t *block, R5900Context *cx, PS2Runtime *rt); // round T2c (y2_dynamics.inc)
    void entryDynamicsSw(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        if (y2::on())
            entryDynamicsT2c(block, cx, rt);
        else if (sotc_decomp::switchOn(sotc_decomp::kD1Native))
            entryDynamicsD1(block, cx, rt);
        else
            entryDynamics(block, cx, rt);
    }
} // namespace dc2

// Round T2b (SOTC_T2B, on): the boundary of the native cloth / strand cores (used by y2_dynamics.inc, decomp_cloth.cpp).
#include "z2_cloth.h" // (the callbacks' addresses)
#include "t2b_cloth.inc"
// Round T2c: getClothDynamics' entry (the native driver, else D1's driver).
#include "y2_dynamics.inc"
