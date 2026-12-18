// Round NB40 (docs/decomp_nb40.md): a small animal's script body (gamecore_sub_013E3840) and its motion sample
// (AI_OptFloatFrameSample's plain case) as host C++. It replaces decomp_scriptvm4.cpp (round 48's body) and decomp_x2.cpp
// (round X2's native body and sample, on by default since F1).
//
// The body runs on the script sub-thread's host stack (round CO1): its sleeps (scrRun / scrRunM) are plain calls that return
// a frame later, so its state is host locals. a0 the animal (its work, by guest offsets: +0 the kind, 6 = no collision
// handling; +0x14 the motion sample's record; +0x24 its layout object; +0x44 a flag; +0x90 its speed; +0x260 / +0x26c /
// +0x274 / +0x27c the action / state / sub-state / next state, each with the last frame's copy 4 bytes before; +0x330 / +0x350
// the layout's position / rotation copied each frame; +0x7bc a hit count; +0x7d0 / +0x890 two timer blocks). It never returns:
//   - until SCRGetFirstObj(0x1465900) gives the layout object (+0x24), one frame end (scrRun) a frame;
//   - when the layout's position (+0x134 -> +4) is under -1000 the layout's access switch is turned off and the body only ends
//     frames from then on;
//   - else it waits (scrRunM(1) a frame) while the frame step (0x1465650 + 0x190) is >= 1.0 or 0, then the frame: the AI steps
//     (013D89A8, 013E1520, 013E1738, 013E1E48, 013DC5F8, 013DCB80, 013DCD78(a, 0)); state 4 / 5 / 6 with action 0x1c: state 0,
//     next 2; 013E2A78, 013E30D0; the motion sample of this sub-thread's object; unless the kind is 6 the collision handling on
//     (the class's +0x53b byte 0) when (+0x44 set and the state < 0x12) or the state is 0x12 or (the state is not 0x13 and
//     +0x7bc > 0), else off and the byte (+0x90 > 80); the position / rotation copies; scrRunM(1); then the timers advance by
//     the frame step and the last frame's state words are kept.
// The getters (isysGetThisSubThread, GetLayoutClass, GetCharacterClass) are host reads while their jal sites name them (their
// plain cases), else the guest calls. AI_OptFloatFrameSample runs here while its slot holds its lifted function.
// The callee-saved registers and the frame's saves are not kept (the body never returns; no callee reads them: nb_abi's IN
// sets, tools/nb32kit/abi_q.py); every call's arguments, sp and ra are the original's.
// Proof: tools/nb40_animal_check.py (the old bodies against this).
#include "host_kit.h"
#include "d1_native.h"

namespace lift_d1
{
    void AI_OptFloatFrameSample(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

namespace animal_script
{
    using namespace host_kit;

    constexpr uint32_t kFrameStep = 0x014657E0u; // the script globals' (0x1465650) frame step
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kOptSample = 0x013D38C0u, kScrRunM = 0x013CF9C8u;

    struct Calls
    {
        const Thread &t;
        const Block &g;
        uint32_t sp;
        void call(uint32_t target, uint32_t ret) const { t.call(target, ret, sp); }
        uint32_t guest(uint32_t site, uint32_t a0) const
        {
            t.set(4, a0);
            call(t.jal(site), site + 8u);
            return t.get32(2);
        }
        // isysGetThisSubThread at a jal site: the running sub-thread's object while the site names it
        uint32_t thisSubThread(uint32_t site) const
        {
            const uint32_t target = t.jal(site);
            if (target == 0x001CA1B0u)
                return g.word(0x001E1550u);
            call(target, site + 8u);
            return t.get32(2);
        }
        // GetLayoutClass(obj): by the type byte (+8), 9 + index through the table at 0x1194070: obj + 0x20, + 0x90 or 0; a type
        // outside the table 0; another table word: the guest call
        uint32_t layoutClass(uint32_t site, uint32_t obj) const
        {
            if (t.jal(site) == kGetLayoutClass && sotc_decomp::guestFunction(t.rt, kGetLayoutClass))
            {
                const uint32_t index = g.byte(obj + 8u) - 9u;
                if (index >= 0xEu)
                    return 0u;
                const uint32_t kind = g.word(0x01194070u + index * 4u);
                if (kind == 0x010F1A58u)
                    return obj + 0x20u;
                if (kind == 0x010F1A98u)
                    return obj + 0x90u;
                if (kind == 0x010F1AA0u)
                    return 0u;
            }
            return guest(site, obj);
        }
        // GetCharacterClass(obj): type 9 or 0x16: obj + 0x90, else 0
        uint32_t characterClass(uint32_t site, uint32_t obj) const
        {
            if (t.jal(site) != 0x010C0A70u)
                return guest(site, obj);
            const uint32_t type = g.byte(obj + 8u);
            return type == 9u || type == 0x16u ? obj + 0x90u : 0u;
        }
    };

    // AI_OptFloatFrameSample(obj, rec): the motion of the object at its layout position (013D5600: 0 none) into rec + 0; with one,
    // the distance (0108F518, then 01160B00(it, position, f12 1.0): f0) into rec + 8. The character class's bytes: the distance
    // below the limit (rec + 4) or no motion: +0x52b 0, +0x53a 1; else +0x53a 0, +0x52b 1.
    void sample(const Thread &t, const Block &g, uint32_t obj, uint32_t rec, uint32_t callerSp)
    {
        const Calls k{t, g, callerSp - 0x30u};
        const uint32_t cls = k.characterClass(0x013D38D8u, obj);
        const uint32_t lay = k.layoutClass(0x013D38E4u, obj);
        t.set(4, k.sp);
        t.set(5, g.word(lay + 0x134u));
        k.call(0x013D5600u, 0x013D38FCu);
        const uint32_t motion = t.get32(2);
        g.word(rec, motion);
        bool far = false;
        if (motion != 0u)
        {
            k.call(0x0108F518u, 0x013D3910u);
            t.set64(4, t.get(2));
            t.set(5, g.word(lay + 0x134u));
            t.setF(12, 1.0f);
            k.call(0x01160B00u, 0x013D3924u);
            const float dist = t.f(0);
            g.flt(rec + 8u, dist);
            far = !lt(dist, g.flt(rec + 4u));
        }
        g.byte(cls + (far ? 0x53Au : 0x52Bu), 0u);
        g.byte(cls + (far ? 0x52Bu : 0x53Au), 1u);
    }

    // the collision handling's on / off: on when (+0x44 set and the state below 0x12), or the state is 0x12, or (the state is
    // not 0x13 and +0x7bc > 0)
    inline bool collisionOn(const Block &g, uint32_t a)
    {
        const int32_t state = static_cast<int32_t>(g.word(a + 0x26Cu));
        if ((g.word(a + 0x44u) != 0u && state < 0x12) || state == 0x12)
            return true;
        return state != 0x13 && static_cast<int32_t>(g.word(a + 0x7BCu)) > 0;
    }
    // the timers by the frame step (the original's store order), the last frame's state words
    inline void advance(const Block &g, uint32_t a)
    {
        const float step = g.flt(kFrameStep);
        for (uint32_t off : {0x290u, 0x298u, 0x2A0u, 0x2C0u, 0x2C4u, 0x2C8u, 0x2CCu})
            g.flt(a + off, d1::add(g.flt(a + off), step));
        const uint32_t state = g.word(a + 0x26Cu), sub = g.word(a + 0x274u), next = g.word(a + 0x27Cu), action = g.word(a + 0x260u);
        g.word(a + 0x268u, state);
        g.word(a + 0x270u, sub);
        g.word(a + 0x278u, next);
        g.word(a + 0x264u, action);
        g.flt(a + 0x7B4u, d1::add(g.flt(a + 0x7B4u), step));
        const uint32_t b = a + 0x7D0u, c = a + 0x890u;
        g.word(b + 4u, g.word(b));
        g.flt(b + 0xCu, d1::add(g.flt(b + 0xCu), step));
        g.flt(b + 0x18u, 1.0f);
        g.flt(b + 0x14u, d1::add(g.flt(b + 0x14u), step));
        g.flt(c + 0x28u, d1::add(g.flt(c + 0x28u), step));
        g.flt(c + 0x2Cu, d1::add(g.flt(c + 0x2Cu), step));
    }

    void body(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t a = t.get32(4);
        const Calls k{t, g, t.get32(29) - 0x60u};
        const auto frameEnd = [&](uint32_t ret)
        {
            t.set64(4, 1u);
            k.call(kScrRunM, ret);
        };
        for (;;)
        {
            const uint32_t self = k.thisSubThread(0x013E3898u);
            for (;;)
            {
                t.set(4, 0x01465900u);
                k.call(0x0137C348u, 0x013E38B8u); // SCRGetFirstObj
                const uint32_t obj = t.get32(2);
                g.word(a + 0x24u, obj);
                if (obj != 0u)
                    break;
                k.call(0x013CF9A8u, 0x013E38B0u); // scrRun
            }
            if (lt(g.flt(g.word(k.layoutClass(0x013E38C0u, self) + 0x134u) + 4u), -1000.0f))
            {
                // gone below the world: the layout's access off, frame ends for good
                t.set(4, self);
                t.set64(5, 0u);
                k.call(t.jal(0x013E38E8u), 0x013E38F0u);
                for (;;)
                    frameEnd(0x013E38F8u);
            }
            for (float step = g.flt(kFrameStep); le(1.0f, step) || eq(step, 0.0f); step = g.flt(kFrameStep))
                frameEnd(0x013E3908u);

            static constexpr uint32_t kSteps[][2] = {{0x013D89A8u, 0x013E3930u}, {0x013E1520u, 0x013E3938u}, {0x013E1738u, 0x013E3940u},
                                                     {0x013E1E48u, 0x013E3948u}, {0x013DC5F8u, 0x013E3950u}, {0x013DCB80u, 0x013E3958u}};
            for (const auto &s : kSteps)
            {
                t.set(4, a);
                k.call(s[0], s[1]);
            }
            t.set(4, a);
            t.set64(5, 0u);
            k.call(0x013DCD78u, 0x013E3964u);
            const int32_t state = static_cast<int32_t>(g.word(a + 0x26Cu));
            if ((state == 4 || state == 5 || state == 6) && g.word(a + 0x260u) == 0x1Cu)
            {
                g.word(a + 0x26Cu, 0u);
                g.word(a + 0x27Cu, 2u);
            }
            t.set(4, a);
            k.call(0x013E2A78u, 0x013E39A4u);
            t.set(4, a);
            k.call(0x013E30D0u, 0x013E39ACu);

            const uint32_t me = k.thisSubThread(0x013E39ACu);
            const uint32_t cls = k.characterClass(0x013E39B8u, me);
            t.set(4, me);
            t.set(5, a + 0x14u);
            if (sotc_decomp::guestFunction(rt, kOptSample) == &lift_d1::AI_OptFloatFrameSample)
                sample(t, g, me, a + 0x14u, k.sp);
            else
                k.call(kOptSample, 0x013E39D0u);

            if (g.word(a) != 6u)
            {
                const bool on = collisionOn(g, a);
                t.set(4, me);
                t.set64(5, on ? 1u : 0u);
                if (on)
                    k.call(t.jal(0x013E39F8u), 0x013E3A00u);
                else
                    k.call(t.jal(0x013E3A28u), 0x013E3A30u);
                g.byte(cls + 0x53Bu, !on && lt(80.0f, g.flt(a + 0x90u)) ? 1u : 0u);
            }
            const uint32_t lay = k.layoutClass(0x013E3A50u, g.word(a + 0x24u));
            g.q(a + 0x330u, g.q(g.word(lay + 0x134u)));
            g.q(a + 0x350u, g.q(g.word(lay + 0x13Cu)));
            (void)k.thisSubThread(0x013E3A6Cu);
            frameEnd(0x013E3A7Cu);
            advance(g, a);
        }
    }
} // namespace animal_script

SOTC_DECOMP_COROUTINE(0x013E3840u, gamecore_sub_013E3840, animal_script::body);
