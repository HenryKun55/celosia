// Round NB36 (docs/decomp_nb36.md): updatePowerWork, the hero's grip / attack power charge, as host C++ on the game's
// records. It replaces decomp_hot46d.cpp's powerWork (round 46's body on the thread's context; deleted with the file).
//
//   charge: a0 the character, f12 / f13 / f14 the three charge rates. Its animation class (GetAnimationClass) +0 / +4 are
//     the current animation's two motion values; each is looked for in the relocated motion lists (+0xc a count, +0x10
//     packed words: low 18 bits back to a motion object, bits 18-29 an index into its frames; the object at the relocated
//     null word never matches). Which list matches picks the rate (f14, f12 or f13: 100 / rate x the class's +0x1c x the
//     constant at 0x14657d0); then GetCharacterClass's +0x360 flag gates the charge: the power at 0x11e3ee8 grows by it
//     (clamped to 100 when the second motion matched), resetAttackPower when only one of the two current motions is in
//     the first list, startAttackEffect(ratio) or resetAttackPower for the second rate. The power is clamped to 100 at
//     the end. v0 1 when the first motion was in the first list.
//
// Host data: the motion lists, their objects and the animation / character classes are C++ views; the float math is
// host_kit's (the PS2's operations in the PS2's order).
//
// What stays guest-shaped, and why (the callees are guest functions; the lists sit at relocated addresses):
//   - the frame (0x60 bytes below sp: the register saves and f20-f23), as the MIPS writes it;
//   - the lists' and null words' addresses, read from their relocated lui / addiu pairs; the jal sites of the callees;
//   - at each call: a0, v1 / at as the old body left them, f12 (startAttackEffect's ratio) and f20-f23 as the MIPS holds
//     them;
//   - at the exit: v0 (1 / 0), v1 / at as the old body left them, hi / lo as the last frame index's mult left them.
// Not written (read by nothing: nb_abi's IN sets of the callees and the callers' reads, v0 only; tools/nb32kit/cfc1scan.py:
// no code reads the FPU flags): f0-f2 (temporaries), fcr31.
// Proof: tools/nb36_hot46d_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace power_charge
{
    using namespace host_kit;

    // The relocated jal sites: GetAnimationClass x4, GetCharacterClass x2.
    constexpr uint32_t kSiteAnim1 = 0x013578E4u, kSiteAnim2 = 0x01357A38u, kSiteAnim3 = 0x01357D1Cu, kSiteAnim4 = 0x01357F9Cu;
    constexpr uint32_t kSiteChara1 = 0x01357FD0u, kSiteChara2 = 0x01358038u;
    // Same module: constant jals.
    constexpr uint32_t kResetAttackPower = 0x01358788u, kGetAttackPowerRatio = 0x01358798u, kStartAttackEffect = 0x013FA628u;
    constexpr uint32_t kPower = 0x011E3EE8u;     // the charged power (float, 0..100)
    constexpr uint32_t kRateScale = 0x014657D0u; // the charge rate's constant factor
    constexpr uint32_t kHundredBits = 0x42C80000u;
    constexpr uint32_t kLui146 = 0x01460000u;    // (v1 as the rate's lui leaves it)

    struct List
    {
        uint32_t pad[3];
        int32_t count; // +0xc
        uint32_t words; // +0x10
    };
    struct Motion
    {
        uint32_t pad[2];
        uint32_t frames; // +8: its +0xc the frame size
        uint32_t pad1;
        uint32_t base; // +0x10
    };

    inline void put64(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.base + (a & kMask), &v, 8); }

    struct Charge
    {
        Thread t;
        Block g;
        // One of the motion list searches (`list`, the never-matching object at `nullAt`): true at the first value equal to
        // `target`. v1 as the loop leaves it (the word, its index or the product; `alt`: the back pointer when there is no
        // object), hi / lo by each mult.
        bool search(uint32_t list, uint32_t nullAt, uint32_t target, bool alt) const
        {
            const List *const l = g.p<List>(list);
            const int32_t count = l->count;
            uint32_t p = l->words, v1 = 0u;
            bool found = false;
            for (int32_t i = 0; i < count; ++i)
            {
                const uint32_t w = g.word(p);
                const uint32_t off = w & 0x3FFFFu, back = p - off;
                p += 4u;
                const uint32_t obj = off != 0u ? g.word(back) : 0u;
                uint32_t value = 0u;
                if (obj == 0u)
                    v1 = alt ? back : w;
                else
                {
                    v1 = w >> 18;
                    if (obj != g.word(nullAt))
                    {
                        const Motion *const m = g.p<Motion>(obj);
                        const int64_t prod = static_cast<int64_t>(static_cast<int32_t>(v1 & 0xFFFu)) * static_cast<int32_t>(g.word(m->frames + 0xCu));
                        t.hiLo(sx(static_cast<uint32_t>(prod >> 32)), sx(static_cast<uint32_t>(prod)));
                        v1 = static_cast<uint32_t>(prod);
                        value = m->base + v1;
                    }
                }
                if (value == target)
                {
                    found = true;
                    break;
                }
            }
            if (count > 0)
                t.set(3, v1);
            return found;
        }
    };

    void charge(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const Charge ch{t, g};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x60u;
        const uint64_t chara = t.get(4);
        const float f20in = t.f(20), f21in = t.f(21), f22in = t.f(22), f23in = t.f(23);
        const float rate12 = t.f(12), rate13 = t.f(13), rate14 = t.f(14);
        put64(g, sp + 0x00u, t.get(16));
        put64(g, sp + 0x08u, t.get(17));
        put64(g, sp + 0x10u, t.get(18));
        put64(g, sp + 0x18u, t.get(19));
        put64(g, sp + 0x30u, t.get(22));
        g.flt(sp + 0x58u, f23in);
        g.flt(sp + 0x50u, f22in);
        g.flt(sp + 0x48u, f21in);
        g.flt(sp + 0x40u, f20in);
        put64(g, sp + 0x20u, t.get(20));
        put64(g, sp + 0x28u, t.get(21));
        put64(g, sp + 0x38u, ra);
        t.setF(23, rate13);
        t.setF(22, rate12);
        t.setF(21, rate14);
        auto call = [&](uint32_t site) {
            t.set64(4, chara);
            t.call(t.jal(site), site + 8u, sp);
        };
        auto rel = [&](uint32_t hi, uint32_t lo) { return t.linked(hi, lo); };

        t.call(t.jal(kSiteAnim1), kSiteAnim1 + 8u, sp); // a0 as given
        const uint32_t anim = t.get32(2);
        float rate = 0.0f;
        t.setF(20, rate);
        const uint32_t motion0 = g.word(anim);
        // the first motion in the first list (s4), the second one in it (s5)
        const bool first0 = ch.search(rel(0x013578ECu, 0x013578F4u), rel(0x01357914u, 0x01357918u), motion0, false);
        const uint32_t motion1 = g.word(anim + 4u);
        const bool first1 = ch.search(rel(0x013578ECu, 0x01357994u), rel(0x013579B0u, 0x013579B4u), motion1, false);
        bool charging = false, second = false; // s6, s1
        bool rate12Picked = false;             // (s2 == 2)

        // 100 / rate x the animation class's +0x1c x the constant (v0 the class)
        auto rateOf = [&](uint32_t site, float r) {
            call(site);
            t.set(3, kLui146);
            const float k = g.flt(t.get32(2) + 0x1Cu);
            const float inv = fdiv(fromBits(kHundredBits), r);
            const float s = g.flt(kRateScale);
            rate = fmul(fmul(k, s), inv);
            t.setF(20, rate);
        };
        if (first0)
        {
            charging = true;
            second = first1;
            rateOf(kSiteAnim2, rate14);
        }
        else
        {
            // the second list pair
            uint32_t list9 = 0u;
            bool go9 = ch.search(rel(0x01357A88u, 0x01357A90u), rel(0x01357AA8u, 0x01357AACu), motion0, false);
            if (go9)
                list9 = rel(0x01357A88u, 0x01357B28u);
            else if (ch.search(rel(0x01357A88u, 0x01357B28u), rel(0x01357B40u, 0x01357B44u), motion1, false))
            {
                go9 = true;
                list9 = rel(0x01357A88u, 0x01357BC4u);
            }
            if (go9)
            {
                charging = ch.search(list9, rel(0x01357BFCu, 0x01357C00u), motion0, false);
                second = ch.search(rel(0x01357A88u, 0x01357C7Cu), rel(0x01357C98u, 0x01357C9Cu), motion1, false);
                rate12Picked = true;
                rateOf(kSiteAnim3, rate12);
            }
            else
            {
                // the third list pair
                uint32_t list7 = 0u;
                bool go7 = ch.search(rel(0x01357BC8u, 0x01357BD0u), rel(0x01357D78u, 0x01357D7Cu), motion0, true);
                if (go7)
                    list7 = rel(0x01357BC8u, 0x01357DC8u);
                else if (ch.search(rel(0x01357BC8u, 0x01357DC8u), rel(0x01357DE0u, 0x01357DE4u), motion1, false))
                {
                    go7 = true;
                    list7 = rel(0x01357BC8u, 0x01357E64u);
                }
                if (go7)
                {
                    charging = ch.search(list7, rel(0x01357E7Cu, 0x01357E80u), motion0, false);
                    t.set(3, charging ? 1u : 0u);
                    second = ch.search(rel(0x01357BC8u, 0x01357EFCu), rel(0x01357F18u, 0x01357F1Cu), motion1, false);
                    rateOf(kSiteAnim4, rate13);
                }
            }
        }

        // the charge, gated by the character's +0x360 flag
        const float hundred = fromBits(kHundredBits);
        call(kSiteChara1);
        int32_t flag = g.sbyte(t.get32(2) + 0x360u);
        t.set(3, static_cast<uint32_t>(flag));
        if (flag != 0 && first0 != first1)
            t.call(kResetAttackPower, 0x01358010u, sp);
        if (charging)
            g.flt(kPower, fadd(g.flt(kPower), rate));
        else if (second)
        {
            call(kSiteChara2);
            flag = g.sbyte(t.get32(2) + 0x360u);
            t.set(3, static_cast<uint32_t>(flag));
            if (flag != 0)
            {
                const float p = fadd(g.flt(kPower), rate);
                g.flt(kPower, lt(hundred, p) ? hundred : p);
                if (rate12Picked)
                {
                    if (ch.search(rel(0x0135807Cu, 0x01358084u), rel(0x0135809Cu, 0x013580A0u), g.word(anim), false))
                    {
                        t.call(kGetAttackPowerRatio, 0x01358130u, sp);
                        t.setF(12, t.f(0));
                        t.call(kStartAttackEffect, 0x01358138u, sp);
                    }
                    else
                        t.call(kResetAttackPower, 0x01358148u, sp);
                }
            }
        }
        // at most 100
        t.set(1, kHundredBits);
        if (lt(hundred, g.flt(kPower)))
            g.flt(kPower, hundred);

        t.set64(2, first0 ? 1u : 0u);
        t.setF(23, f23in);
        t.setF(22, f22in);
        t.setF(21, f21in);
        t.setF(20, f20in);
        t.leave(ra, entrySp);
    }
} // namespace power_charge

SOTC_DECOMP_FUNCTION(0x01357898u, updatePowerWork, power_charge::charge);
