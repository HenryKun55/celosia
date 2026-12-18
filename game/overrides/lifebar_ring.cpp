// Round NB42 (docs/decomp_nb42.md): the player's grip ring (round 11's natives, round NB13's shown ring; decomp_lifebar.cpp,
// deleted) as host C++: gamecore_sub_013F8958 (the two flash fades, 0x11f8604 / 0x11f861c) and gamecore_sub_013F8668 (the ring
// itself), called every frame by playerlifebar_script's sub-thread, also while the ring is not shown.
//
// 013F8668 reads the grip ratio (getPlayerMaxGripRatio), derives the ring's two scales (0x1466b3c / 0x1466b40) and its pulse
// phase (0x11f8620), then draws: four rings of 44 points (013F6B20, 013F7178, 013F78A8, 013F75D0) on display list layer 0x19
// with texSearchMopByName / texTransRequest for its texture, and the two flashes (013F7F38, 013F8380) when their fades are
// above 0. 013F78A8 also keeps the ring's shrink history (0x11f8530, 16 pairs; 0x1466b68 / b6c) and its scale 0x1466b44.
//
// Game-specific shortcut: with the ring's alpha (*0x11f85b4) at 0 and neither flash up, every primitive it draws has alpha 0
// (nothing shows). Then only the state is made: b30 / b3c / b40, the pulse phase, 013F78A8's history and b44, in the original's
// operations and order; the draws, the texture request and the layer push / pop are left out. Otherwise the shown ring as the
// code is: its float operations (the recompiler's finite forms where it has them), the condition bit at each compare, the
// registers each call reads set as the code sets them, s0-s2 and f20-f22 holding the code's values over the calls and their
// entry values at the end, the calls with their own return addresses (the gsReg hook tells the ring's writes by them) on the
// code's frame (sp - 0x5c0; a0 = the frame, a1 = frame + 0x2c0: the point arrays). SOTC_LIFEBAR_SHORTCUT=0: always shown.
//
// 013F8958 tail-jumps (j) into 013F8668: its own part, then 8668 here, or 8668 through the table when it does not hold it.
// Proof: tools/nb42_lifebar_check.py (the old bodies against these).
#include "host_kit.h"

#include <cstdlib>

namespace lifebar_ring
{
    using namespace host_kit;

    constexpr uint32_t kFade = 0x013F8958u, kRing = kFade - 0x2F0u; // 0x13f8668
    constexpr uint32_t kGripRatio = kRing - 0x9FF98u, kFlashSound = kRing - 0x1EB0u;
    constexpr uint32_t kVars = 0x01466B30u, kB30 = kVars, kB3C = kVars + 0xCu, kB40 = kVars + 0x10u, kB44 = kVars + 0x14u,
                       kB50 = kVars + 0x20u, kB60 = kVars + 0x30u, kB68 = kVars + 0x38u, kB6C = kVars + 0x3Cu;
    constexpr uint32_t kHistory = 0x011F8530u, kAlpha = kHistory + 0x84u, kPhase = kHistory + 0xF0u, kFlash1 = kHistory + 0xD4u,
                       kFlash2 = kHistory + 0xECu, kFlashEntry1 = kHistory + 0xC0u, kFlashEntry2 = kHistory + 0xD8u;
    constexpr uint32_t kNow = kVars - 0x1368u; // 0x14657c8
    constexpr uint32_t kPi = 0x40490FDAu;      // the code's 3.1415925 (lui 0x4049 / ori 0xfda)
    // the shown ring's callees
    constexpr uint32_t kSinf = 0x001BDF00u, kPushLayer = 0x001C0210u, kSearchMop = kRing - 0x34D2C0u, kTexTrans = kRing - 0x34D920u,
                       kGsBegin = 0x001C39E8u, kGsReg = 0x001C5B00u, kGsEnd = 0x001C3AD0u, kPopLayer = 0x001BF8C0u, kRingA = kRing - 0x1B48u,
                       kRingB = kRing - 0x14F0u, kRingGlow = kRing - 0xDC0u, kRingC = kRing - 0x1098u, kFlashNormal = kRing - 0x730u,
                       kFlashAdd = kRing - 0x2E8u, kRingMop = kVars + 0x4B30u;

    bool shortcutOn()
    {
        static const bool on = !(std::getenv("SOTC_LIFEBAR_SHORTCUT") && std::atoi(std::getenv("SOTC_LIFEBAR_SHORTCUT")) == 0);
        return on;
    }

    // -(x - 1) / 6 + 1 between 1 and 7 (0 at 7 and over, 1 at 1 and under), as the code has it three times
    float scale(const Thread &t, float x)
    {
        const float seven = fromBits(0x40E00000u), one = fromBits(0x3F800000u);
        if (le(seven, x))
            return fromBits(0u);
        if (le(x, one))
            return one;
        const float d = -fsub(x, one);
        return fadd(ps2FpuDivide(t.c->fcr31, d, fromBits(0x40C00000u)), one);
    }

    // 8668's state with the draws left out (see the top); ratio: what getPlayerMaxGripRatio returned
    void ringState(const Thread &t, const Block &g, float dt, float ratio)
    {
        const float zero = fromBits(0u), one = fromBits(0x3F800000u);
        g.flt(kB30, ratio);
        g.flt(kB3C, scale(t, ratio));
        g.flt(kB40, scale(t, fmul(g.flt(kB50), g.flt(kB30))));
        // the pulse: (0.5 - b50) x 2 above 0 advances the phase
        const float half = fsub(fromBits(0x3F000000u), g.flt(kB50));
        const float p = fadd(half, half);
        if (!le(p, zero))
        {
            float f1 = fsub(one, p);
            float f3 = fmul(dt, fromBits(kPi));
            const float f2 = fmul(p, fromBits(0x40400000u));
            const float phase = g.flt(kPhase);
            f1 = fmul(f1, fromBits(0x41200000u));
            f3 = fmul(f3, fromBits(0x41F00000u));
            f1 = fadd(f1, f2);
            g.flt(kPhase, fadd(phase, ps2FpuDivide(t.c->fcr31, f3, f1)));
        }
        // 013F78A8: the shrink history
        const float sixteenth = fromBits(0x3D800000u);
        bool scaled = true;
        const auto clearHistory = [&] {
            for (uint32_t k = 0; k < 16u; ++k)
            {
                g.word(kHistory + k * 8u, 0u);
                g.word(kHistory + k * 8u + 4u, 0u);
            }
        };
        if (lt(zero, g.flt(kB60)))
        {
            if (g.word(kB6C) != 0u)
            {
                g.word(kB6C, 0u);
                g.word(kB68, 0u);
            }
            for (uint32_t v = kHistory + 0x78u, n = 0; n < 15u; ++n, v -= 8u)
            {
                const float a = fsub(g.flt(v - 4u), sixteenth);
                g.word(v, g.word(v - 8u));
                g.flt(v + 4u, a);
            }
            const int32_t count = static_cast<int32_t>(g.word(kB68)) + 1;
            g.word(kHistory, g.word(kB60));
            g.flt(kHistory + 4u, one);
            g.word(kB68, static_cast<uint32_t>(count));
            if (!(count < 17))
                g.word(kB68, 16u);
        }
        else
        {
            const int32_t count = static_cast<int32_t>(g.word(kB68));
            if (count <= 0)
            {
                g.word(kB6C, 0u);
                clearHistory();
                scaled = false; // returns before the points
            }
            else
            {
                g.word(kB68, static_cast<uint32_t>(count - 1));
                g.word(kB6C, 1u);
                if (count - 1 == 0)
                {
                    clearHistory();
                    g.word(kB6C, 0u);
                }
                else
                    for (uint32_t k = 0; k < 16u; ++k)
                        g.flt(kHistory + 4u + k * 8u, fsub(g.flt(kHistory + 4u + k * 8u), sixteenth));
            }
        }
        if (scaled)
            g.flt(kB44, scale(t, g.flt(kHistory)));
    }

    bool ringHidden(const Block &g)
    {
        const float zero = fromBits(0u);
        return eq(g.flt(kAlpha), zero) && !lt(zero, g.flt(kFlash1)) && !lt(zero, g.flt(kFlash2));
    }

    // 013F8668 with the ring shown (its own 188 instructions; what it draws stays in the guest functions it calls)
    void ringShown(const Thread &t, const Block &g)
    {
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp = sp0 - 0x5C0u;
        const uint64_t s0In = t.get(16), s1In = t.get(17), s2In = t.get(18);
        const float f20In = t.f(20), f21In = t.f(21), f22In = t.f(22);
        float *f = t.c->f;
        auto cond = [&](bool b) { t.c->fcr31 = b ? (t.c->fcr31 | 0x800000u) : (t.c->fcr31 & ~0x800000u); return b; };
        auto call = [&](uint32_t target, uint32_t after) { t.call(target, kRing + after, sp); };
        auto div = [&](float a, float b) { return ps2FpuDivide(t.c->fcr31, a, b); };

        f[22] = f[12];
        call(kGripRatio, 0x28u);
        f[1] = f[0];
        f[0] = fromBits(0x40E00000u);
        f[20] = fromBits(0x3F800000u);
        const bool seven = cond(le(f[0], f[1]));
        g.flt(kB30, f[1]);
        // b3c: 0 at 7 and over, 1 at 1 and under, else -(x - 1) / 6 + 1
        if (seven)
            g.flt(kB3C, fromBits(0u));
        else if (cond(le(f[1], f[20])))
            g.flt(kB3C, f[20]);
        else
        {
            f[0] = fsub(f[1], f[20]);
            f[1] = fromBits(0x40C00000u);
            f[0] = -f[0];
            f[0] = div(f[0], f[1]);
            f[0] = fadd(f[0], f[20]);
            g.flt(kB3C, f[0]);
        }
        // b40 the same of b50 x b30
        f[2] = g.flt(kB30);
        f[1] = fromBits(0x40E00000u);
        f[0] = g.flt(kB50);
        f[0] = fmul(f[0], f[2]);
        if (cond(le(f[1], f[0])))
            g.flt(kB40, fromBits(0u));
        else
        {
            f[2] = fromBits(0x3F800000u);
            if (cond(le(f[0], f[2])))
                g.flt(kB40, f[2]);
            else
            {
                f[0] = fsub(f[0], f[2]);
                f[1] = fromBits(0x40C00000u);
                f[0] = -f[0];
                f[0] = div(f[0], f[1]);
                f[0] = fadd(f[0], f[2]);
                g.flt(kB40, f[0]);
            }
        }
        // the pulse: f20 = 1, or with (0.5 - b50) x 2 above 0 the phase advanced and 1 + (sin(phase) + 1) x 0.5 x 1.5
        f[21] = fromBits(0x3F000000u);
        f[0] = g.flt(kB50);
        f[1] = fromBits(0u);
        f[0] = fsub(f[21], f[0]);
        f[20] = fromBits(0x3F800000u);
        f[12] = ps2FpuAddFinite(f[0], f[0]);
        if (!cond(le(f[12], f[1])))
        {
            f[5] = fromBits(0x41200000u);
            f[1] = ps2FpuSubFinite(f[20], f[12]);
            f[3] = fromBits(kPi);
            f[2] = fromBits(0x40400000u);
            f[3] = fmul(f[22], f[3]);
            f[4] = fromBits(0x41F00000u);
            f[2] = f[12] * f[2];
            f[0] = g.flt(kPhase);
            f[1] = f[1] * f[5];
            f[3] = f[3] * f[4];
            f[1] = ps2FpuAddFinite(f[1], f[2]);
            f[12] = div(f[3], f[1]);
            f[0] = fadd(f[0], f[12]);
            g.flt(kPhase, f[0]);
            f[12] = f[0];
            call(kSinf, 0x19Cu);
            f[1] = fromBits(0x3FC00000u);
            f[0] = fadd(f[0], f[20]);
            f[0] = fmul(f[0], f[21]);
            f[0] = f[0] * f[1];
            f[20] = fadd(f[0], f[20]);
        }
        f[21] = fromBits(0u);
        // the rings on layer 0x19 with the ring's texture
        t.set(4, 0x19u);
        call(kPushLayer, 0x1C0u);
        t.set(4, kRingMop);
        call(kSearchMop, 0x1CCu);
        t.set64(4, t.get(2));
        t.set64(5, 0u);
        t.set64(6, 0u);
        call(kTexTrans, 0x1DCu);
        call(kGsBegin, 0x1E4u);
        t.set(4, 0x47u);
        t.set(5, 0x00031001u);
        call(kGsReg, 0x1F4u);
        t.set(4, 0x42u);
        t.set64(5, (0x80ull << 32) | 0x44u);
        call(kGsReg, 0x208u);
        const uint32_t points = sp + 0x2C0u; // s1
        t.set(17, points);
        f[12] = f[20];
        t.set(4, sp);
        t.set(5, points);
        call(kRingA, 0x21Cu);
        t.set(4, sp);
        call(kRingB, 0x224u);
        t.set(5, points);
        t.set(4, sp);
        call(kRingGlow, 0x230u);
        t.set(4, sp);
        call(kRingC, 0x238u);
        call(kGsEnd, 0x240u);
        // the two flashes (+0x14 their level) while either is above 0
        t.set(16, kFlashEntry1);
        f[0] = g.flt(kFlashEntry1 + 0x14u);
        bool any = cond(lt(f[21], f[0]));
        t.set(18, kHistory + 0x7AD0u); // 0x1200000
        if (!any)
        {
            f[0] = g.flt(kFlashEntry2 + 0x14u);
            any = cond(lt(f[21], f[0]));
        }
        if (any)
        {
            call(kGsBegin, 0x274u);
            t.set(4, 8u);
            t.set64(5, 0u);
            call(kGsReg, 0x280u);
            f[0] = g.flt(kFlashEntry1 + 0x14u);
            if (cond(lt(f[21], f[0])))
            {
                t.set(4, kFlashEntry1);
                t.set(6, points);
                t.set(5, sp);
                call(kFlashNormal, 0x2A0u);
            }
            t.set(4, kFlashEntry2);
            f[0] = g.flt(kFlashEntry2 + 0x14u);
            if (cond(lt(f[21], f[0])))
            {
                t.set(5, sp);
                call(kFlashAdd, 0x2BCu);
            }
            call(kGsEnd, 0x2C4u);
        }
        call(kPopLayer, 0x2CCu);
        // the epilogue
        t.set64(16, s0In);
        t.set64(17, s1In);
        t.set64(18, s2In);
        f[20] = f20In;
        f[21] = f21In;
        f[22] = f22In;
        t.set(29, sp0);
        t.set(31, ra0);
        t.c->pc = t.get32(31);
    }

    void ring(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        c->pc = kRing;
        if (!shortcutOn() || !ringHidden(g))
            return ringShown(t, g);
        const float dt = t.f(12);
        const uint32_t sp = t.get32(29), ra = t.get32(31);
        t.call(kGripRatio, kRing + 0x28u, sp - 0x5C0u);
        ringState(t, g, dt, t.f(0));
        t.set(29, sp);
        t.set(31, ra);
        c->pc = t.get32(31);
    }

    // 013F8958: the two flash fades (a sound and a sine pulse while each runs), then 8668
    void fade(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29), frame = sp - 0x30u, ra = t.get32(31);
        const float dt = t.f(12), zero = fromBits(0u);
        auto flash = [&](uint32_t entry, uint32_t soundSite, uint32_t sinSite)
        {
            if (g.word(entry) == 0u)
                return zero;
            const float time = fsub(g.flt(kNow), g.flt(entry + 0x10u));
            if (le(g.flt(entry + 4u), time))
            {
                g.word(entry, 0u);
                return zero;
            }
            t.set(4, 4u);
            t.call(kFlashSound, soundSite + 8u, frame);
            const float a = ps2FpuDivide(c->fcr31, fmul(time, fromBits(kPi)), g.flt(entry + 4u));
            t.setF(12, a);
            t.call(t.jal(sinSite), sinSite + 8u, frame);
            return fmul(g.flt(entry + 8u), t.f(0));
        };
        const float first = flash(kFlashEntry1, kFade + 0x60u, kFade + 0x88u);
        g.flt(kFlash1, first);
        const float second = flash(kFlashEntry2, kFade + 0xE0u, kFade + 0x108u);
        g.flt(kFlash2, second);
        // as the original leaves them at its j: the scratch registers it set
        t.set(2, kFlashEntry2);
        t.set(3, kFlashEntry1);
        t.setF(3, second);
        t.setF(4, first);
        t.setF(12, dt);
        t.set(29, sp);
        t.set(31, ra);
        c->pc = kRing;
        if (rt->guestFunctionAt(kRing) == &ring)
            return ring(block, c, rt);
        // through the table (SOTC_DECOMP_SKIP): ra / sp as the j leaves them
        t.call(kRing, ra, sp);
    }
} // namespace lifebar_ring

// Round MG5: SOTC_REMADE, not SOTC_DECOMP_FUNCTION. GB11 also remade 0x13f8958 (gb11s::shake) and left its generated body out
// (docs/gb11_removed.txt, game/runner_dead.txt): NB42's fade holds the slot (it runs the ring above in place, no table round
// trip), so it must also answer the dead stub, and SOTC_DECOMP=0 / SOTC_DECOMP_SKIP must not hand the slot back to it.
SOTC_REMADE(0x013F8958u, gamecore_sub_013F8958, lifebar_ring::fade);
SOTC_DECOMP_FUNCTION(0x013F8668u, gamecore_sub_013F8668, lifebar_ring::ring);
