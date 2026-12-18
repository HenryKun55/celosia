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
#include "sotc_decomp.h"
#include "sotc_pf141.h"
#include "d1_native.h"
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
    constexpr auto velocity = &original<0x01137640u>;  // manager_sub_01137640
    constexpr auto tension = &original<0x01139B30u>;   // clothmath_doubleTensionMove
    constexpr auto dynamics = &original<0x011399E0u>;  // getClothDynamics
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
    // The guest entries (the slots' holders with d1native off; the D1 bodies' fallbacks): forwarders to the old paths
    // =================================================================================================================
    using sotc_decomp::returnTo;

    void entryConstrain(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dc2old::constrain(rdram, ctx, runtime); }
    void entryVelocity(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dc2old::velocity(rdram, ctx, runtime); }
    void entryTension(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dc2old::tension(rdram, ctx, runtime); }
    void entryDynamics(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dc2old::dynamics(rdram, ctx, runtime); }
    void entryCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { decomp_characlass::getCharacterClass(rdram, ctx, runtime); }
    void entryAnimationClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { chara_links::animationClass(rdram, ctx, runtime); }
    void entryFindRecord(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { chara_links::findRecord(rdram, ctx, runtime); }
    void entryIntFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { motion_core::intFrame(rdram, ctx, runtime); }
}

// Round D1 (switch d1native): the dispatchers (defined at the end of the file).
namespace dc2
{
    void entryStepSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryVelocitySw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryTensionSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryCharacterClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryFindRecordSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void entryDynamicsSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
// The function table's entries (the old natives' registrations moved here: they call the old natives).
SOTC_DECOMP_FUNCTION(0x011370E8u, clothStep, dc2::entryStepSw);
namespace dc2 { void entryStepD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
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
        void tensionD1Core(const d1::Mem m, uint32_t a0, uint32_t a1, uint32_t a2, float f12, float f13, float f14, TensionRegs &s)
        {
            const V4 xyz = d1::mask(1, 1, 1, 0), xOnly = d1::mask(1, 0, 0, 0);
            V4 v5 = s.v5, v6 = s.v6, v7 = s.v7, v8 = s.v8;
            float f0 = s.f0, f1 = s.f1, f2 = s.f2;
            uint32_t fcr31 = s.fcr31;
            // Step 1 against a2: d = p - a2, Q = 1 / |d|; true when Q < f14.
            auto clampTo = [&](V4 p, V4 &d) -> bool
            {
                v5 = p;
                v6 = d1q(m, a2);
                v8 = d1::vsub(v5, v6);
                v7 = d1::vsel(v7, d1::vmul(v8, v8), xyz);
                v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<1>(v7)), xOnly);
                v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<2>(v7)), xOnly);
                s.q = ps2VuRsqrt(s.status, 1.0f, d1::lane<0>(v7)); // vrsqrt Q, vf0w, vf7x
                d = v8;
                f0 = s.q;
                const bool c = d1::lt(f0, f14);
                d1cond(fcr31, c);
                return c;
            };
            // p = a2 + d.xyz x (f13 x Q) (w: a2's).
            auto onSphere = [&](V4 d) -> V4
            {
                f0 = d1::mul(f13, f0);
                v7 = d1q(m, a2);
                v5 = d;
                s.g8 = d1bits(f0);
                s.set8 = true;
                v6 = d1gpr(s.hi8, s.g8);
                v5 = d1::vsel(v5, d1::vmul(v5, d1::splat(f0)), xyz);
                v7 = d1::vsel(v7, d1::vadd(v7, v5), xyz);
                return v7;
            };
            V4 d;
            V4 p = d1q(m, a0);
            if (clampTo(p, d))
                p = onSphere(d);
            // Step 2: e = a1 - p (xyz; w a1's).
            v5 = d1q(m, a1);
            v6 = p;
            v5 = d1::vsel(v5, d1::vsub(v5, v6), xyz);
            const V4 e = v5;
            v7 = d1::vsel(e, d1::vmul(e, e), xyz);
            v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<1>(v7)), xOnly);
            v7 = d1::vsel(v7, d1::vadd(v7, d1::bc<2>(v7)), xOnly);
            f0 = d1::lane<0>(v7);
            const bool c = d1::lt(f12, f0);
            d1cond(fcr31, c);
            if (c)
            {
                f2 = ps2FpuSqrt(fcr31, f0);
                f1 = 1.0f;
                f0 = d1::sub(f2, f13);
                f0 = ps2FpuDivide(fcr31, f0, f2);
                f0 = d1::sub(f1, f0);
                f0 = d1::mul(f0, f0);
                f1 = d1::sub(f1, f0);
                s.g5 = d1bits(f1);
                s.set5 = true;
                v6 = d1gpr(s.hi5, s.g5);
                v5 = d1::vmul(e, d1::splat(f1));
                v6 = v5;
                v5 = d1::vsel(p, d1::vadd(p, v6), xyz);
                p = v5;
                if (clampTo(p, d))
                    p = onSphere(d);
            }
            d1putq(m, a0, p);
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

    // ---- the adapters (ctx at the entry and the exit) and the dispatchers ---------------------------------------------
    void entryStepD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++d1b::c_d1Step.n; // (NB11: fastnative's read and the recompiled code gone)
        d1b::clothStepEntry(rdram, ctx);
        returnTo(ctx);
    }
    void entryStepSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { entryStepD1(rdram, ctx, runtime); } // (NB11: d1native's read gone)

    void entryVelocityD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!d1b::clothVelocityEntry(rdram, ctx)) // (a type-1 cloth or counts the loops cannot walk: the old native)
            return entryVelocity(rdram, ctx, runtime);
        ++d1b::c_d1Velocity.n;
        returnTo(ctx);
    }
    void entryVelocitySw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            entryVelocityD1(rdram, ctx, runtime);
        else
            entryVelocity(rdram, ctx, runtime);
    }

    void entryTensionD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::motionOn())
            return entryTension(rdram, ctx, runtime);
        ++d1b::c_d1Tension.n;
        d1b::TensionRegs s;
        s.v5 = ctx->vu0_vf[5];
        s.v6 = ctx->vu0_vf[6];
        s.v7 = ctx->vu0_vf[7];
        s.v8 = ctx->vu0_vf[8];
        s.hi8 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        s.hi5 = _mm_castsi128_ps(GPR_VEC(ctx, 5));
        s.f0 = ctx->f[0];
        s.f1 = ctx->f[1];
        s.f2 = ctx->f[2];
        s.q = ctx->vu0_q;
        s.status = ctx->vu0_status;
        s.fcr31 = ctx->fcr31;
        s.set8 = s.set5 = false;
        s.g8 = s.g5 = 0u;
        d1b::tensionD1Core(d1::Mem{rdram}, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), ctx->f[12], ctx->f[13], ctx->f[14], s);
        if (s.set8)
            SET_GPR_U32(ctx, 8, s.g8);
        if (s.set5)
            SET_GPR_U32(ctx, 5, s.g5);
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(s.p));
        ctx->f[0] = s.f0;
        ctx->f[1] = s.f1;
        ctx->f[2] = s.f2;
        ctx->fcr31 = s.fcr31;
        ctx->vu0_q = s.q;
        ctx->vu0_status = s.status;
        ctx->vu0_vf[5] = s.v5;
        ctx->vu0_vf[6] = s.v6;
        ctx->vu0_vf[7] = s.v7;
        ctx->vu0_vf[8] = s.v8;
        returnTo(ctx);
    }
    void entryTensionSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            entryTensionD1(rdram, ctx, runtime);
        else
            entryTension(rdram, ctx, runtime);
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

// Round D1: getClothDynamics (0x11399e0; the default path of the old decomp_hot47j copy), partial: the arguments read once,
// the frame's saves and the buffers' flip through typed guest memory (no READ / WRITE macros), the zero test as a host
// compare; the step / constraint (or the guest callback) / velocity stay guest calls with the old body's registers.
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
        if (!sotc_decomp::hotList47On() || sp >= PS2_RAM_SIZE - 0x40u || cloth >= PS2_RAM_SIZE - 0x100u)
            return entryDynamics(rdram, ctx, runtime);
        ++d1b::c_d1Dynamics.n;
        const d1::Mem m{rdram};
        float *f = ctx->f;
        const float dt = f[12], invDt = f[13];
        const uint64_t cloth64 = GPR_U64(ctx, 4), user = GPR_U64(ctx, 5), callback = GPR_U64(ctx, 7), word = GPR_U64(ctx, 8);
        // The prologue: s0-s3, ra, f20 / f21 into the frame; f20 / f21 = dt / 1/dt; s0-s3 the cloth, user, callback, word.
        m.set<uint32_t>(sp + 0x28u, d1b::d1bits(f[20]));
        m.set<uint32_t>(sp + 0x30u, d1b::d1bits(f[21]));
        m.set<uint64_t>(sp + 0u, GPR_U64(ctx, 16));
        m.set<uint64_t>(sp + 8u, GPR_U64(ctx, 17));
        m.set<uint64_t>(sp + 0x10u, GPR_U64(ctx, 18));
        m.set<uint64_t>(sp + 0x18u, GPR_U64(ctx, 19));
        m.set<uint64_t>(sp + 0x20u, ra);
        f[0] = 0.0f;
        f[20] = dt;
        f[21] = invDt;
        const bool zero = d1::eq(dt, 0.0f);
        ctx->fcr31 = zero ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
        SET_GPR_U64(ctx, 16, cloth64);
        SET_GPR_U64(ctx, 17, user);
        SET_GPR_U64(ctx, 18, callback);
        SET_GPR_U64(ctx, 19, word);
        if (!zero)
        {
            if (!ps2_worker::isShell(runtime)) // (round S8: not from the guest worker: the notes are the game thread's)
                pf141::noteCloth(rdram, cloth); // round 141 (prefetch only)
            // (round PF12's probe: the old driver's three calls timed, a type-1 cloth without a callback apart: keys 0x1x)
            const bool prb = pf12::probe::on();
            uint32_t pk = 0u;
            if (prb)
            {
                const uint32_t grid = m.u32(cloth);
                int16_t type = 0;
                if (grid >= 0x1000u && grid + 2u <= PS2_RAM_SIZE)
                    std::memcpy(&type, rdram + grid, 2);
                pk = type == 1 && callback == 0u ? 0x10u : type == 1 ? 0x20u : 0u;
            }
            uint64_t t0 = prb ? pf12::probe::now() : 0u;
            d1b::clothFlipD1Core(m, cloth);
            SET_GPR_U64(ctx, 4, cloth64);
            SET_GPR_U64(ctx, 5, user);
            f[12] = f[20];
            f[13] = f[21];
            sotc_decomp::callGuest(rdram, ctx, runtime, 0x011370E8u, 0x01139AC0u, sp);
            if (prb)
            {
                const uint64_t t1 = pf12::probe::now();
                pf12::probe::addUs(2u, pk | 1u, t1 - t0);
                t0 = t1;
            }
            SET_GPR_U64(ctx, 6, word);
            SET_GPR_U64(ctx, 4, cloth64);
            SET_GPR_U64(ctx, 5, user);
            if (callback != 0u)
                sotc_decomp::callGuest(rdram, ctx, runtime, static_cast<uint32_t>(callback), 0x01139AD4u, sp); // jalr s2 (cloth, user, word)
            else
            {
                SET_GPR_U64(ctx, 6, 0u);
                sotc_decomp::callGuest(rdram, ctx, runtime, 0x01137858u, 0x01139AF0u, sp);
            }
            if (prb)
            {
                const uint64_t t1 = pf12::probe::now();
                pf12::probe::addUs(2u, pk | 2u, t1 - t0);
                t0 = t1;
            }
            SET_GPR_U64(ctx, 4, cloth64);
            SET_GPR_U64(ctx, 5, user);
            f[12] = f[20];
            f[13] = f[21];
            sotc_decomp::callGuest(rdram, ctx, runtime, 0x01137640u, 0x01139B04u, sp);
            if (prb)
                pf12::probe::addUs(2u, pk | 3u, pf12::probe::now() - t0);
        }
        // The epilogue: s0-s3, ra, f20 / f21 from the frame, v0 1.
        SET_GPR_U64(ctx, 16, m.get<uint64_t>(sp + 0u));
        SET_GPR_U64(ctx, 2, 1u);
        SET_GPR_U64(ctx, 17, m.get<uint64_t>(sp + 8u));
        SET_GPR_U64(ctx, 18, m.get<uint64_t>(sp + 0x10u));
        SET_GPR_U64(ctx, 19, m.get<uint64_t>(sp + 0x18u));
        const uint64_t back = m.get<uint64_t>(sp + 0x20u);
        f[21] = d1b::d1float(m.u32(sp + 0x30u));
        f[20] = d1b::d1float(m.u32(sp + 0x28u));
        SET_GPR_U64(ctx, 31, back);
        SET_GPR_U64(ctx, 29, entrySp);
        ctx->pc = static_cast<uint32_t>(back);
    }
    void entryDynamicsT2c(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round T2c (y2_dynamics.inc)
    void entryDynamicsSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (y2::on())
            entryDynamicsT2c(rdram, ctx, runtime);
        else if (d1::on())
            entryDynamicsD1(rdram, ctx, runtime);
        else
            entryDynamics(rdram, ctx, runtime);
    }
} // namespace dc2

// Round T2b (SOTC_T2B, on): the boundary of the native cloth / strand cores (used by y2_dynamics.inc, decomp_cloth.cpp).
#include "z2_cloth.h" // (the callbacks' addresses)
#include "t2b_cloth.inc"
// Round T2c: getClothDynamics' entry (the native driver, else D1's driver).
#include "y2_dynamics.inc"
