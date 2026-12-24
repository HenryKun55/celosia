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
// Round NB51 (fork D): the cloth's slots hold their bodies in every build (the step, the velocities and the tension move
// round D1's, getClothDynamics T2c's entry); their dispatchers, D1_ALIAS pairs and kill-switch paths are gone (the
// forwarders that stay are the bodies' fallbacks for the cases they decline). doubleTensionMove's body and D1's cloth
// driver no longer write the registers and frame words no caller reads (tools/nb_abi.py; tools/nb51_dc2_check.py).
// GetMotionIntFrame's slot is motion_core::intFrame itself.
#include "sotc_decomp.h"
#include "sotc_pf141.h"
#include "d1_native.h"
#include "y2_cloth.h"
#include "sotc_worker.h"
#include "motion_core.h"
#include "leaves_core.h" // GetCharacterClass's core (round NB22)

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

// The old paths. Round T2d: the older C++ copies of the step, the constraint, the velocities, doubleTensionMove
// (decomp_clothstep.cpp / decomp_clothdyn.cpp / decomp_clothtension.cpp) and getClothDynamics (decomp_hot47j.cpp's)
// deleted: the recompiled function runs.
namespace dc2old
{
    template <uint32_t kFn>
    void original(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        sotc_decomp::recompiled(kFn)(rdram, ctx, runtime);
    }
    constexpr auto constrain = &original<0x01137858u>; // manager_sub_01137858
    constexpr auto velocity = &original<0x01137640u>;  // manager_sub_01137640 (a type-1 cloth: D1's body declines it)
    constexpr auto dynamics = &original<0x011399E0u>;  // getClothDynamics (a frame or a cloth outside RAM: D1's driver declines it)
}
namespace decomp_characlass { void getCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace chara_links // chara_links.cpp
{
    void animationClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void findRecord(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace dc2
{
    // VU0's R register (VRNEXT's state) as a word.
    inline uint32_t rOf(const R5900Context *ctx)
    {
        uint32_t v;
        std::memcpy(&v, &ctx->vu0_r, 4);
        return v;
    }
    inline void setR(R5900Context *ctx, uint32_t v) { ctx->vu0_r = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(v))); }

    // =================================================================================================================
    // The guest entries that forward: the D1 bodies' fallbacks (the cases they decline) and the slots of the entries
    // other files test the table against (GetCharacterClass, GetAnimationClass, findRecord)
    // =================================================================================================================
    using sotc_decomp::returnTo;

    void entryConstrain(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dc2old::constrain(rdram, ctx, runtime); }
    void entryVelocity(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dc2old::velocity(rdram, ctx, runtime); }
    void entryDynamics(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dc2old::dynamics(rdram, ctx, runtime); }
    void entryCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { decomp_characlass::getCharacterClass(rdram, ctx, runtime); }
    void entryAnimationClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { chara_links::animationClass(rdram, ctx, runtime); }
    void entryFindRecord(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { chara_links::findRecord(rdram, ctx, runtime); }
}

// The slots' bodies (defined below). Round NB51 (fork D): the cloth entries hold their D1 bodies in every build (the
// dispatchers `<entry>Sw` and their D1_ALIAS pairs deleted: SOTC_D1NATIVE / SOTC_Y2 / SOTC_MOTION / SOTC_HOTLIST47 /
// SOTC_FASTNATIVE no longer select the cloth's old paths). GetCharacterClass and findRecord keep their dispatchers (other
// files test the slots against them; chara_links.cpp holds findRecord's old body).
namespace dc2
{
    void entryStepD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryVelocityD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryTensionD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryDynamicsT2c(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round T2c (y2_dynamics.inc)
    void entryCharacterClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryFindRecordSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
SOTC_DECOMP_FUNCTION(0x011370E8u, clothStep, dc2::entryStepD1);
SOTC_DECOMP_FUNCTION(0x01137858u, clothConstrain, dc2::entryConstrain);
SOTC_DECOMP_FUNCTION(0x01137640u, clothVelocity, dc2::entryVelocityD1);
SOTC_DECOMP_FUNCTION(0x01139B30u, clothmath_doubleTensionMove, dc2::entryTensionD1);
SOTC_DECOMP_FUNCTION(0x011399E0u, getClothDynamics, dc2::entryDynamicsT2c);
SOTC_DECOMP_FUNCTION(0x010C0A70u, GetCharacterClass, dc2::entryCharacterClassSw);
D1_ALIAS(0x010C0A70u, GetCharacterClass, dc2::entryCharacterClassSw, dc2::entryCharacterClass);
SOTC_DECOMP_FUNCTION(0x010BA7A8u, GetAnimationClass, dc2::entryAnimationClass);
SOTC_DECOMP_FUNCTION(0x010CDD10u, findRecord, dc2::entryFindRecordSw);
D1_ALIAS(0x010CDD10u, findRecord, dc2::entryFindRecordSw, dc2::entryFindRecord);
SOTC_DECOMP_FUNCTION(0x010B3E98u, GetMotionIntFrame, motion_core::intFrame); // (round NB21: round D1's core gone, not bit-exact)

// =====================================================================================================================
// Round D1 (switch d1native, docs/decomp_d1.md): new bodies of the entries above for the default configuration (each
// entry runs its old native, so each D1 body is that old native rewritten as native C++: typed guest memory through
// d1::Mem, the VU0 lanes as d1:: NEON ops without the operand clamps, the FPU's add / sub / mul as d1::add / sub / mul;
// the VU0 rsqrt and the FPU's nearest-rounding sqrt / divide through the old bodies' own helpers). ctx is read at the
// adapters' entry and written at their exit only.
// =====================================================================================================================
#include "dc2_cloth.h" // (round NB44: the cloth's descriptors as structs, the step / velocity / flip cores)
namespace dc2
{
    namespace d1b
    {
        D1_COUNTER(c_d1Step, "dc2.clothStep");
        D1_COUNTER(c_d1Velocity, "dc2.clothVelocity");
        D1_COUNTER(c_d1Tension, "dc2.tensionMove");
        D1_COUNTER(c_d1FindRecord, "dc2.findRecord");

        // ---- clothmath_doubleTensionMove (0x1139b30) -----------------------------------------------------------------
        // The point at a0 kept within the sphere of 1 / f14 around a2 (pulled onto its f13 sphere when 1 / |p - a2| < f14),
        // then pulled towards a1 by 1 - (1 - (|e| - f13) / |e|)^2 of e = a1 - p when |e|^2 > f12, and kept within a2's
        // sphere again. What leaves it: the point (stored back, and v0), and the VU0 / FPU registers its callers read
        // after the call (tools/nb_abi.py: f0, vf5.yzw, vf7.w, vf8.w; the four registers are kept whole, as the MIPS
        // leaves them). Round NB51 (fork D): the rest (f1 / f2, a1 / t0, vf6, Q, the VU0 status, the FPU condition and
        // flags) is read by no caller and no longer written.
        struct Tension
        {
            V4 p, v5, v7, v8;
            float f0;
        };
        Tension tensionMove(const d1::Mem m, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14)
        {
            const V4 xyz = d1::mask(1, 1, 1, 0), xOnly = d1::mask(1, 0, 0, 0);
            Tension t;
            V4 v7 = d1::splat(0.0f); // (its w at the entry reaches no output: step 2 sets the whole register)
            float f0;
            uint16_t status = 0;
            uint32_t fcr31 = 0;
            // |d|^2 in v7.x (d = p - a2 in v8), Q = 1 / |d|; Q < f14: p = a2 + d.xyz x (f13 x Q) (w: a2's).
            auto keepNear = [&](V4 &p)
            {
                t.v5 = p;
                t.v8 = d1::vsub(p, d1q(m, a2));
                v7 = d1::vsel(v7, d1::vmul(t.v8, t.v8), xyz);
                v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<1>(v7)), xOnly);
                v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<2>(v7)), xOnly);
                f0 = ps2VuRsqrt(status, 1.0f, d1::lane<0>(v7)); // vrsqrt Q, vf0w, vf7x
                if (!d1::lt(f0, f14))
                    return;
                f0 = d1::mul(f13, f0);
                const V4 c = d1q(m, a2);
                t.v5 = d1::vsel(t.v8, d1::vmul(t.v8, d1::splat(f0)), xyz);
                v7 = d1::vsel(c, d1::vadd(c, t.v5), xyz);
                p = v7;
            };
            V4 p = d1q(m, a0);
            keepNear(p);
            // e = a1 - p (xyz; w a1's).
            const V4 b = d1q(m, a1);
            const V4 e = d1::vsel(b, d1::vsub(b, p), xyz);
            t.v5 = e;
            v7 = d1::vsel(e, d1::vmul(e, e), xyz);
            v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<1>(v7)), xOnly);
            v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<2>(v7)), xOnly);
            f0 = d1::lane<0>(v7);
            if (d1::lt(f12, f0))
            {
                const float len = ps2FpuSqrt(fcr31, f0);
                const float r = d1::sub(1.0f, ps2FpuDivide(fcr31, d1::sub(len, f13), len));
                const float k = d1::sub(1.0f, d1::mul(r, r));
                p = d1::vsel(p, d1::vadd(p, d1::vmul(e, d1::splat(k))), xyz);
                keepNear(p);
            }
            d1putq(m, a0, p);
            t.p = p;
            t.v7 = v7;
            t.f0 = f0;
            return t;
        }

        // ---- manager_sub_010CDD10 (chara_links::findRecord) --------------------------------------------------------
        // lui at hi + the signed immediate at lo (the module's relocated pairs, read from the code).
        PS2_FORCE_INLINE uint32_t d1reloc(const d1::Mem m, uint32_t hi, uint32_t lo)
        {
            return (m.u32(hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.u32(lo) & 0xFFFFu)));
        }
        // The table a handle at h belongs to (0: none).
        PS2_FORCE_INLINE uint32_t d1table(const d1::Mem m, uint32_t h)
        {
            const uint32_t off = m.u32(h) & 0x3FFFFu;
            return off ? m.u32(h - off) : 0u;
        }
        PS2_FORCE_INLINE uint32_t d1resolve(const d1::Mem m, uint32_t h, uint32_t noTableWord)
        {
            const uint32_t v = m.u32(h), t = d1table(m, h);
            if (t == 0u || t == noTableWord)
                return 0u;
            return m.u32(t + 0x10u) + ((v >> 18) & 0xFFFu) * m.u32(m.u32(t + 8u) + 0xCu);
        }
        uint32_t findRecordD1Core(const d1::Mem m, uint32_t h, uint32_t key, uint32_t index)
        {
            const uint32_t t = d1table(m, h);
            const uint32_t base = t != 0u && t != m.u32(d1reloc(m, 0x010CDD40u, 0x010CDD44u)) ? m.u32(t + 0x10u) : 0u;
            if (base == 0u)
                return 0u;
            const uint32_t count = t != 0u && t != m.u32(d1reloc(m, 0x010CDD90u, 0x010CDD94u)) ? m.u32(t + 0xCu) : 0u;
            if (key == 0u)
            {
                const uint32_t last = base + count * 76u - 0x4Cu;
                if (d1resolve(m, last, m.u32(d1reloc(m, 0x010CDEB0u, 0x010CDEB4u))) == m.u32(d1reloc(m, 0x010CDEE4u, 0x010CDEE8u)))
                    return last + index * 8u + 4u;
                return 0u;
            }
            if (count == 0u)
                return 0u;
            const uint32_t noTableWord = m.u32(d1reloc(m, 0x010CDDC8u, 0x010CDDD0u)), selfWord = m.u32(d1reloc(m, 0x010CDDCCu, 0x010CDDD4u));
            uint32_t e = base, slot = base + index * 8u + 4u;
            for (int32_t n = static_cast<int32_t>(count) - 1;; --n, e += 0x4Cu, slot += 0x4Cu)
            {
                const uint32_t r = d1resolve(m, e, noTableWord);
                if (r == selfWord || r == key)
                    return slot;
                if (n - 1 == -1)
                    return 0u;
            }
        }
    } // namespace d1b

    // ---- the adapters (ctx at the entry and the exit) ------------------------------------------------------------------
    void entryStepD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++d1b::c_d1Step.n; // (NB11: fastnative's read and the recompiled code gone)
        d1b::clothStepEntry(rdram, ctx);
        returnTo(ctx);
    }

    void entryVelocityD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!d1b::clothVelocityEntry(rdram, ctx)) // (a type-1 cloth or counts the loops cannot walk: the old native)
            return entryVelocity(rdram, ctx, runtime);
        ++d1b::c_d1Velocity.n;
        returnTo(ctx);
    }

    void entryTensionD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++d1b::c_d1Tension.n;
        const d1b::Tension t = d1b::tensionMove(d1::Mem{rdram}, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), ctx->f[12], ctx->f[13], ctx->f[14]);
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(t.p));
        ctx->f[0] = t.f0;
        ctx->vu0_vf[5] = t.v5;
        ctx->vu0_vf[7] = t.v7;
        ctx->vu0_vf[8] = t.v8;
        returnTo(ctx);
    }

    // Round NB22: both ways the proven core (leaves_core.h: v0 / v1 / a0 / a1 as the MIPS leaves them; the v0-only D1
    // core is gone). The slot keeps this dispatcher (chara_links.cpp's entry tests the slot against it).
    void entryCharacterClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { leaves_core::characterClass(rdram, ctx, runtime); }

    void entryFindRecordD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++d1b::c_d1FindRecord.n;
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(d1b::findRecordD1Core(d1::Mem{rdram}, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6))));
        returnTo(ctx);
    }
    void entryFindRecordSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            entryFindRecordD1(rdram, ctx, runtime);
        else
            entryFindRecord(rdram, ctx, runtime);
    }
} // namespace dc2

// Round D1: getClothDynamics (0x11399e0), the driver for what the native driver (y2_dynamics.inc) declines: the buffers'
// flip, then the step, the constraint (or the guest callback) and the velocities as guest calls with the MIPS's arguments.
// Round NB51 (fork D): the frame (s0-s3, ra, f20 / f21 saved and reloaded) and the s-registers / f20 / f21 the MIPS holds
// across the calls are gone (the callees read none of them: tools/nb_abi.py's IN sets; the indirect callback its
// arguments), as are the FPU condition (read by no caller), SOTC_HOTLIST47's old path and round PF12's probe.
namespace dc2
{
    namespace d1b
    {
        D1_COUNTER(c_d1Dynamics, "dc2.clothDynamics");
    } // namespace d1b

    void entryDynamicsD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x40u, cloth = GPR_U32(ctx, 4);
        if (sp >= PS2_RAM_SIZE - 0x40u || cloth >= PS2_RAM_SIZE - 0x100u)
            return entryDynamics(rdram, ctx, runtime);
        ++d1b::c_d1Dynamics.n;
        uint64_t steps; // f12 / f13 (dt, 1 / dt), set again before the velocities
        std::memcpy(&steps, &ctx->f[12], 8);
        const float dt = ctx->f[12];
        const uint64_t cloth64 = GPR_U64(ctx, 4), user = GPR_U64(ctx, 5), callback = GPR_U64(ctx, 7), word = GPR_U64(ctx, 8);
        ctx->f[0] = 0.0f;
        if (!d1::eq(dt, 0.0f))
        {
            if (!ps2_worker::isShell(runtime)) // (round S8: not from the guest worker: the notes are the game thread's)
                pf141::noteCloth(rdram, cloth); // round 141 (prefetch only)
            d1b::clothFlipD1Core(d1::Mem{rdram}, cloth); // (a0 / a1 / f12 / f13 still the entry's: the step's arguments)
            sotc_decomp::callGuest(rdram, ctx, runtime, 0x011370E8u, 0x01139AC0u, sp);
            SET_GPR_U64(ctx, 4, cloth64);
            SET_GPR_U64(ctx, 5, user);
            SET_GPR_U64(ctx, 6, callback != 0u ? word : 0u);
            if (callback != 0u)
                sotc_decomp::callGuest(rdram, ctx, runtime, static_cast<uint32_t>(callback), 0x01139AD4u, sp); // jalr s2 (cloth, user, word)
            else
                sotc_decomp::callGuest(rdram, ctx, runtime, 0x01137858u, 0x01139AF0u, sp); // (cloth, user, 0)
            SET_GPR_U64(ctx, 4, cloth64);
            SET_GPR_U64(ctx, 5, user);
            std::memcpy(&ctx->f[12], &steps, 8);
            sotc_decomp::callGuest(rdram, ctx, runtime, 0x01137640u, 0x01139B04u, sp);
        }
        SET_GPR_U64(ctx, 2, 1u);
        SET_GPR_U64(ctx, 31, ra);
        SET_GPR_U64(ctx, 29, entrySp);
        ctx->pc = static_cast<uint32_t>(ra);
    }
} // namespace dc2

// Round T2b (SOTC_T2B, on): the boundary of the native cloth / strand cores (used by y2_dynamics.inc, decomp_cloth.cpp).
#include "z2_cloth.h" // (the callbacks' addresses)
#include "t2b_cloth.inc"
// Round T2c: getClothDynamics' entry (the native driver, else D1's driver).
#include "y2_dynamics.inc"
