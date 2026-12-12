// The player's grip ring (round 11): gamecore_sub_013F8958 (the two
// flash fades, 0x11f8604 / 0x11f861c) and gamecore_sub_013F8668 (the ring
// itself), called every frame by playerlifebar_script's sub-thread, also
// while the ring is not shown.
//
// 013F8668 reads the grip ratio (getPlayerMaxGripRatio), derives the ring's
// two scales (0x1466b3c / 0x1466b40) and its pulse phase (0x11f8620), then
// draws: four rings of 44 points (013F6B20, 013F7178, 013F78A8, 013F75D0:
// each point a guest iosGetCosf + iosGetSinf + getDrawScreenHeight +
// iosFTOI4Vector, ~200 gsReg calls in all) on display list layer 0x19,
// with texSearchMopByName / texTransRequest for its texture, and the two
// flashes (013F7F38, 013F8380) when their fades are above 0. 013F78A8 also
// keeps the ring's shrink history (0x11f8530, 16 pairs; 0x1466b68 / b6c)
// and its scale 0x1466b44. The point arrays are in 8668's own frame.
//
// Game-specific shortcut: with the ring's alpha (*0x11f85b4, the ring's
// fade entry) at 0 and neither flash up, every primitive it draws has
// alpha 0 (ABE on, ALPHA (Cs - Cd) As + Cd / Cs As + Cd, so nothing
// shows; the GS's frame-buffer alpha of those pixels is the one thing a
// GS picture could keep of them). Then only the state is made, natively:
// b30 / b3c / b40, the pulse phase, 013F78A8's history and b44, in the
// original's operations and order; the draws, the texture request and the
// layer push / pop are left out (the display list's packets for that
// frame differ, nothing else). Otherwise (round NB13) 013F8668 natively as
// its code is (ringShown). SOTC_LIFEBAR_SHORTCUT=0: always ringShown.
//
// 013F8958 tail-jumps (j) into 013F8668: the recompiler makes that a
// direct C++ call past the function table, so 8958 is here too (its own
// part natively, then 8668's native, or 8668 through the table when it does
// not hold the native: SOTC_DECOMP_SKIP).
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include "a9sweep.h"

namespace decomp_lifebar
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kFade = 0x013F8958u, kRing = 0x013F8668u;
    constexpr uint32_t kGripRatio = 0x013586D0u, kFlashSound = 0x013F67B8u;
    constexpr uint32_t kB30 = 0x01466B30u, kB3C = 0x01466B3Cu, kB40 = 0x01466B40u, kB44 = 0x01466B44u, kB50 = 0x01466B50u, kB60 = 0x01466B60u,
                       kB68 = 0x01466B68u, kB6C = 0x01466B6Cu;
    constexpr uint32_t kHistory = 0x011F8530u, kAlpha = 0x011F85B4u, kPhase = 0x011F8620u, kFlash1 = 0x011F8604u, kFlash2 = 0x011F861Cu;
    constexpr uint32_t kPi = 0x40490FDAu; // the code's 3.1415925 (lui 0x4049 / ori 0xfda)

    inline float bitsF(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t fBits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    inline uint32_t ramWord(const uint8_t *rdram, uint32_t a)
    {
        uint32_t v;
        std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
        return v;
    }

    A9S_HOIST(bool, a9s_decomp_lifebar_on_80, !(std::getenv("SOTC_LIFEBAR_SHORTCUT") && std::atoi(std::getenv("SOTC_LIFEBAR_SHORTCUT")) == 0)); // round A9 sweep (a9sweep.h)
    bool shortcutOn()
    {
        return A9S_VAL(::a9sweep::on(), a9s_decomp_lifebar_on_80, bool, !(std::getenv("SOTC_LIFEBAR_SHORTCUT") && std::atoi(std::getenv("SOTC_LIFEBAR_SHORTCUT")) == 0));
    }

    // The shortcut's memory: words written straight.
    struct Mem
    {
        uint8_t *rdram;
        uint32_t w(uint32_t a) const { return ramWord(rdram, a); }
        float f(uint32_t a) const { return bitsF(w(a)); }
        void put(uint32_t a, uint32_t v) { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, 4); }
        void putF(uint32_t a, float v) { put(a, fBits(v)); }
    };

    // -(x - 1) / 6 + 1 between 1 and 7 (0 at 7 and over, 1 at 1 and under),
    // as the code has it three times.
    float scale(R5900Context *ctx, float x)
    {
        const float seven = bitsF(0x40E00000u), one = bitsF(0x3F800000u);
        if (FPU_C_OLE_S(seven, x))
            return bitsF(0u);
        if (FPU_C_OLE_S(x, one))
            return one;
        float t = FPU_SUB_S(x, one);
        t = FPU_NEG_S(t);
        t = ps2FpuDivide(ctx->fcr31, t, bitsF(0x40C00000u));
        return FPU_ADD_S(t, one);
    }

    // 8668's state with the draws left out (see the header); ratio: what
    // getPlayerMaxGripRatio returned.
    void ringState(R5900Context *ctx, Mem &m, float dt, float ratio)
    {
        const float zero = bitsF(0u), one = bitsF(0x3F800000u);
        m.putF(kB30, ratio);
        m.putF(kB3C, scale(ctx, ratio));
        m.putF(kB40, scale(ctx, FPU_MUL_S(m.f(kB50), m.f(kB30))));
        // The pulse: (0.5 - b50) * 2 above 0 advances the phase.
        float half = FPU_SUB_S(bitsF(0x3F000000u), m.f(kB50));
        const float p = FPU_ADD_S(half, half);
        if (!FPU_C_OLE_S(p, zero))
        {
            float f1 = FPU_SUB_S(one, p);
            float f3 = FPU_MUL_S(dt, bitsF(kPi));
            const float f2 = FPU_MUL_S(p, bitsF(0x40400000u));
            const float phase = m.f(kPhase);
            f1 = FPU_MUL_S(f1, bitsF(0x41200000u));
            f3 = FPU_MUL_S(f3, bitsF(0x41F00000u));
            f1 = FPU_ADD_S(f1, f2);
            const float step = ps2FpuDivide(ctx->fcr31, f3, f1);
            m.putF(kPhase, FPU_ADD_S(phase, step));
        }
        // 013F78A8: the shrink history.
        const float sixteenth = bitsF(0x3D800000u);
        bool scaled = true;
        if (FPU_C_OLT_S(zero, m.f(kB60)))
        {
            if (m.w(kB6C) != 0u)
            {
                m.put(kB6C, 0u);
                m.put(kB68, 0u);
            }
            for (uint32_t v = kHistory + 0x78u, n = 0; n < 15u; ++n, v -= 8u)
            {
                const float a = FPU_SUB_S(m.f(v - 4u), sixteenth);
                m.put(v, m.w(v - 8u));
                m.putF(v + 4u, a);
            }
            const int32_t count = static_cast<int32_t>(m.w(kB68)) + 1;
            m.put(kHistory, m.w(kB60));
            m.putF(kHistory + 4u, one);
            m.put(kB68, static_cast<uint32_t>(count));
            if (!(count < 17))
                m.put(kB68, 16u);
        }
        else
        {
            const int32_t count = static_cast<int32_t>(m.w(kB68));
            if (count <= 0)
            {
                m.put(kB6C, 0u);
                for (uint32_t k = 0; k < 16u; ++k)
                {
                    m.put(kHistory + k * 8u, 0u);
                    m.put(kHistory + k * 8u + 4u, 0u);
                }
                scaled = false; // returns before the points
            }
            else
            {
                m.put(kB68, static_cast<uint32_t>(count - 1));
                m.put(kB6C, 1u);
                if (count - 1 == 0)
                {
                    for (uint32_t k = 0; k < 16u; ++k)
                    {
                        m.put(kHistory + k * 8u, 0u);
                        m.put(kHistory + k * 8u + 4u, 0u);
                    }
                    m.put(kB6C, 0u);
                }
                else
                    for (uint32_t k = 0; k < 16u; ++k)
                        m.putF(kHistory + 4u + k * 8u, FPU_SUB_S(m.f(kHistory + 4u + k * 8u), sixteenth));
            }
        }
        if (scaled)
            m.putF(kB44, scale(ctx, m.f(kHistory)));
    }

    bool ringHidden(const uint8_t *rdram)
    {
        const float zero = bitsF(0u);
        return FPU_C_EQ_S(bitsF(ramWord(rdram, kAlpha)), zero) && !FPU_C_OLT_S(zero, bitsF(ramWord(rdram, kFlash1))) &&
               !FPU_C_OLT_S(zero, bitsF(ramWord(rdram, kFlash2)));
    }

    // Round NB13: 013F8668 with the ring shown, natively (its own 188 instructions; what it draws stays in the guest functions
    // it calls). Its float operations as the code's (the recompiler's _SF forms where it has them), the condition bit at each
    // compare, the registers each call reads set as the code sets them (a1 / f12 left as the call before left them where
    // the code does not set them), s0-s2 and f20-f22 holding the code's values over the calls and their entry values at the
    // end (its epilogue), the calls with their own return addresses (the gsReg hook tells the ring's writes by them) on the
    // code's frame (sp - 0x5c0; a0 = the frame, a1 = frame + 0x2c0: the point arrays).
    constexpr uint32_t kSinf = 0x001BDF00u, kPushLayer = 0x001C0210u, kSearchMop = 0x010AB3A8u, kTexTrans = 0x010AAD48u,
                       kGsBegin = 0x001C39E8u, kGsReg = 0x001C5B00u, kGsEnd = 0x001C3AD0u, kPopLayer = 0x001BF8C0u, kRingA = 0x013F6B20u,
                       kRingB = 0x013F7178u, kRingGlow = 0x013F78A8u, kRingC = 0x013F75D0u, kFlashNormal = 0x013F7F38u,
                       kFlashAdd = 0x013F8380u, kRingMop = 0x0146B660u;
    void ringShown(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), sp = sp0 - 0x5C0u;
        const uint64_t s0In = GPR_U64(ctx, 16), s1In = GPR_U64(ctx, 17), s2In = GPR_U64(ctx, 18);
        const float f20In = ctx->f[20], f21In = ctx->f[21], f22In = ctx->f[22];
        float *f = ctx->f;
        auto cond = [&](bool c) { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); return c; };
        auto call = [&](uint32_t target, uint32_t raAfter) { sotc_decomp::callGuest(rdram, ctx, runtime, target, raAfter, sp); };
        auto putF = [&](uint32_t a, float v) { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, 4); };
        auto getF = [&](uint32_t a) { return bitsF(ramWord(rdram, a)); };

        f[22] = FPU_MOV_S(f[12]);
        call(kGripRatio, 0x013F8690u);
        f[1] = FPU_MOV_S(f[0]);
        f[0] = bitsF(0x40E00000u);
        f[20] = bitsF(0x3F800000u);
        const bool seven = cond(FPU_C_OLE_S(f[0], f[1]));
        putF(kB30, f[1]);
        // b3c: 0 at 7 and over, 1 at 1 and under, else -(x - 1) / 6 + 1.
        if (seven)
            putF(kB3C, bitsF(0u));
        else if (cond(FPU_C_OLE_S(f[1], f[20])))
            putF(kB3C, f[20]);
        else
        {
            f[0] = FPU_SUB_S(f[1], f[20]);
            f[1] = bitsF(0x40C00000u);
            f[0] = FPU_NEG_S(f[0]);
            f[0] = ps2FpuDivide(ctx->fcr31, f[0], f[1]);
            f[0] = FPU_ADD_S(f[0], f[20]);
            putF(kB3C, f[0]);
        }
        // b40 the same of b50 x b30.
        f[2] = getF(kB30);
        f[1] = bitsF(0x40E00000u);
        f[0] = getF(kB50);
        f[0] = FPU_MUL_S(f[0], f[2]);
        if (cond(FPU_C_OLE_S(f[1], f[0])))
            putF(kB40, bitsF(0u));
        else
        {
            f[2] = bitsF(0x3F800000u);
            if (cond(FPU_C_OLE_S(f[0], f[2])))
                putF(kB40, f[2]);
            else
            {
                f[0] = FPU_SUB_S(f[0], f[2]);
                f[1] = bitsF(0x40C00000u);
                f[0] = FPU_NEG_S(f[0]);
                f[0] = ps2FpuDivide(ctx->fcr31, f[0], f[1]);
                f[0] = FPU_ADD_S(f[0], f[2]);
                putF(kB40, f[0]);
            }
        }
        // The pulse: f20 = 1, or with (0.5 - b50) x 2 above 0 the phase advanced and 1 + (sin(phase) + 1) x 0.5 x 1.5.
        f[21] = bitsF(0x3F000000u);
        f[0] = getF(kB50);
        f[1] = bitsF(0u);
        f[0] = FPU_SUB_S(f[21], f[0]);
        f[20] = bitsF(0x3F800000u);
        f[12] = FPU_ADD_SF(f[0], f[0]);
        if (!cond(FPU_C_OLE_S(f[12], f[1])))
        {
            f[5] = bitsF(0x41200000u);
            f[1] = FPU_SUB_SF(f[20], f[12]);
            f[3] = bitsF(kPi);
            f[2] = bitsF(0x40400000u);
            f[3] = FPU_MUL_S(f[22], f[3]);
            f[4] = bitsF(0x41F00000u);
            f[2] = FPU_MUL_SF(f[12], f[2]);
            f[0] = getF(kPhase);
            f[1] = FPU_MUL_SF(f[1], f[5]);
            f[3] = FPU_MUL_SF(f[3], f[4]);
            f[1] = FPU_ADD_SF(f[1], f[2]);
            f[12] = ps2FpuDivide(ctx->fcr31, f[3], f[1]);
            f[0] = FPU_ADD_S(f[0], f[12]);
            putF(kPhase, f[0]);
            f[12] = FPU_MOV_S(f[0]);
            call(kSinf, 0x013F8804u);
            f[1] = bitsF(0x3FC00000u);
            f[0] = FPU_ADD_S(f[0], f[20]);
            f[0] = FPU_MUL_S(f[0], f[21]);
            f[0] = FPU_MUL_SF(f[0], f[1]);
            f[20] = FPU_ADD_S(f[0], f[20]);
        }
        f[21] = bitsF(0u);
        // The rings on layer 0x19 with the ring's texture.
        SET_GPR_S32(ctx, 4, 0x19);
        call(kPushLayer, 0x013F8828u);
        SET_GPR_U32(ctx, 4, kRingMop);
        call(kSearchMop, 0x013F8834u);
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2));
        SET_GPR_U64(ctx, 5, 0u);
        SET_GPR_U64(ctx, 6, 0u);
        call(kTexTrans, 0x013F8844u);
        call(kGsBegin, 0x013F884Cu);
        SET_GPR_S32(ctx, 4, 0x47);
        SET_GPR_S32(ctx, 5, 0x00031001);
        call(kGsReg, 0x013F885Cu);
        SET_GPR_S32(ctx, 4, 0x42);
        SET_GPR_U64(ctx, 5, (0x80ull << 32) | 0x44u);
        call(kGsReg, 0x013F8870u);
        const uint32_t points = sp + 0x2C0u; // s1
        SET_GPR_U32(ctx, 17, points);
        f[12] = FPU_MOV_S(f[20]);
        SET_GPR_U32(ctx, 4, sp);
        SET_GPR_U32(ctx, 5, points);
        call(kRingA, 0x013F8884u);
        SET_GPR_U32(ctx, 4, sp);
        call(kRingB, 0x013F888Cu);
        SET_GPR_U32(ctx, 5, points);
        SET_GPR_U32(ctx, 4, sp);
        call(kRingGlow, 0x013F8898u);
        SET_GPR_U32(ctx, 4, sp);
        call(kRingC, 0x013F88A0u);
        call(kGsEnd, 0x013F88A8u);
        // The two flashes (entries 0x11f85f0 / 0x11f8608: +0x14 their level) while either is above 0.
        constexpr uint32_t kFlashEntry1 = 0x011F85F0u, kFlashEntry2 = 0x011F8608u;
        SET_GPR_U32(ctx, 16, kFlashEntry1);
        f[0] = getF(kFlashEntry1 + 0x14u);
        bool any = cond(FPU_C_OLT_S(f[21], f[0]));
        SET_GPR_U32(ctx, 18, 0x01200000u);
        if (!any)
        {
            f[0] = getF(kFlashEntry2 + 0x14u);
            any = cond(FPU_C_OLT_S(f[21], f[0]));
        }
        if (any)
        {
            call(kGsBegin, 0x013F88DCu);
            SET_GPR_S32(ctx, 4, 8);
            SET_GPR_U64(ctx, 5, 0u);
            call(kGsReg, 0x013F88E8u);
            f[0] = getF(kFlashEntry1 + 0x14u);
            if (cond(FPU_C_OLT_S(f[21], f[0])))
            {
                SET_GPR_U32(ctx, 4, kFlashEntry1);
                SET_GPR_U32(ctx, 6, points);
                SET_GPR_U32(ctx, 5, sp);
                call(kFlashNormal, 0x013F8908u);
            }
            SET_GPR_U32(ctx, 4, kFlashEntry2);
            f[0] = getF(kFlashEntry2 + 0x14u);
            if (cond(FPU_C_OLT_S(f[21], f[0])))
            {
                SET_GPR_U32(ctx, 5, sp);
                call(kFlashAdd, 0x013F8924u);
            }
            call(kGsEnd, 0x013F892Cu);
        }
        call(kPopLayer, 0x013F8934u);
        // The epilogue.
        SET_GPR_U64(ctx, 16, s0In);
        SET_GPR_U64(ctx, 17, s1In);
        SET_GPR_U64(ctx, 18, s2In);
        f[20] = f20In;
        f[21] = f21In;
        f[22] = f22In;
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }

    void ring(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->pc = kRing;
        if (!shortcutOn() || !ringHidden(rdram))
            return ringShown(rdram, ctx, runtime);
        const float dt = ctx->f[12];
        const uint32_t sp = GPR_U32(ctx, 29), ra = GPR_U32(ctx, 31);
        sotc_decomp::callGuest(rdram, ctx, runtime, kGripRatio, 0x013F8690u, sp - 0x5C0u);
        Mem m{rdram};
        ringState(ctx, m, dt, ctx->f[0]);
        SET_GPR_U32(ctx, 29, sp);
        SET_GPR_U32(ctx, 31, ra);
        returnTo(ctx);
    }

    // 013F8958: the two flash fades (a sound and a sine pulse while each
    // runs), then 8668.
    void fade(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp = GPR_U32(ctx, 29), frame = sp - 0x30u, ra = GPR_U32(ctx, 31);
        const float dt = ctx->f[12], zero = bitsF(0u);
        const uint32_t now = 0x014657C8u;
        auto flash = [&](uint32_t entry, uint32_t soundSite, uint32_t sinSite)
        {
            float out = zero;
            if (ramWord(rdram, entry) == 0u)
                return out;
            const float t = FPU_SUB_S(bitsF(ramWord(rdram, now)), bitsF(ramWord(rdram, entry + 0x10u)));
            if (FPU_C_OLE_S(bitsF(ramWord(rdram, entry + 4u)), t))
            {
                const uint32_t z = 0u;
                std::memcpy(rdram + entry, &z, 4);
                return out;
            }
            SET_GPR_S32(ctx, 4, 4);
            sotc_decomp::callGuest(rdram, ctx, runtime, kFlashSound, soundSite + 8u, frame);
            float a = FPU_MUL_S(t, bitsF(kPi));
            a = ps2FpuDivide(ctx->fcr31, a, bitsF(ramWord(rdram, entry + 4u)));
            ctx->f[12] = a;
            sotc_decomp::callGuest(rdram, ctx, runtime, sotc_decomp::jalTarget(rdram, sinSite), sinSite + 8u, frame);
            out = FPU_MUL_S(bitsF(ramWord(rdram, entry + 8u)), ctx->f[0]);
            return out;
        };
        const float first = flash(0x011F85F0u, 0x013F89B8u, 0x013F89E0u);
        {
            const uint32_t b = fBits(first);
            std::memcpy(rdram + kFlash1, &b, 4);
        }
        const float second = flash(0x011F8608u, 0x013F8A38u, 0x013F8A60u);
        {
            const uint32_t b = fBits(second);
            std::memcpy(rdram + kFlash2, &b, 4);
        }
        // As the original leaves them at its j: the scratch registers it set.
        SET_GPR_S32(ctx, 2, 0x011F8608);
        SET_GPR_S32(ctx, 3, 0x011F85F0);
        ctx->f[3] = second;
        ctx->f[4] = first;
        ctx->f[12] = dt;
        SET_GPR_U32(ctx, 29, sp);
        SET_GPR_U32(ctx, 31, ra);
        ctx->pc = kRing;
        if (runtime->guestFunctionAt(kRing) == &ring)
            return ring(rdram, ctx, runtime);
        // Through the table (SOTC_DECOMP_SKIP): ra / sp as the j leaves them.
        sotc_decomp::callGuest(rdram, ctx, runtime, kRing, ra, sp);
    }

    SOTC_DECOMP_FUNCTION(kFade, gamecore_sub_013F8958, fade);
    SOTC_DECOMP_FUNCTION(kRing, gamecore_sub_013F8668, ring);
}
