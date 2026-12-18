// Round NB40 (docs/decomp_nb40.md): a small animal's AI step (gamecore_sub_013E1E48, animalStep) as host C++. It replaces
// decomp_hot43d.cpp (round 43's body with round Y1's host getters / leaves, Y1 on with no env since F1).
//
// a0 the animal (its work, by guest offsets: +0 the kind, 6 = no ground; +0x20 its parameters (+0x14 the speed, +0xf4 the
// lift, +0xf8 the probe depth, +0xfc the climb limit, +0x10c / +0x110 the vertical rates); +0x24 its layout object; +0x274
// the state; +0x230 / +0x240 / +0x250 the thread's facing axis, the same flat and normalised, the thread's inverse rotation;
// +0x324 / +0x340 the speed and velocity from the layout's move; +0x590 / +0x5a0 / +0x5b0 the three targets, +0x5d0 the
// heading, +0x600 / +0x640 / +0x680 the targets' bases, +0x7a0.. the ground heights). Each call, in order:
//   1. the layout class of +0x24, the running sub-thread's layout class and character class (the getters: host reads while
//      their jal sites name them, else the guest calls); +0x260 = 0x1c..0x21, which of six relocated words equals the
//      character class's +0x750 (0x1c when none);
//   2. +0x230 = the thread's rotation quaternion (layout +0x13c) applied to the relocated axis (host_kit::quatRows), +0x240
//      it with y = 0 normalised, +0x250 the quaternion's xyz negated; +0x340 = (layout position - +0x330) / frame step when
//      the step is > 0 (else vf0), its length at +0x324, both cleared when the length is over 50; 013E1190(a0);
//   3. by the state: 7 the velocity (AI_UpdateVelocity +0x7ec to +0x324 at 5) and 013DA6B8 / 013DA970 / 013DAEB0, targets
//      from +0x840..; 9 (+0x38 == 0, +0x3c != 0x24) AI_CheckPathPoint and, when it says so, a new random heading
//      (iosGetRandom x 5), 013DB8F0, +0x5b0, +0x2a0 = 0, +0x29c = 3; 0 / 10 the targets and, beyond (+0x790 / 2) of the
//      thread, 013E1AC0; 12 the targets and with a lift the ground below (ClipCollisionDirectCallBack straight down, the
//      plane's normal against cos 45), the thread's ground plane (+0x7a4 / +0x79c) and the targets' heights; 13 the targets,
//      the perpendicular hit and its ratio, the lowest height (+0x7ac), AI_UpdateVelocity(+0x7a8) and the heights moved;
//      14 nothing; others the targets;
//   4. sp+0x40 = +0x600 + +0x5d0; the ground words; with +0x580 and +0x614 >= 0 the perpendicular hit of the thread's
//      position (+0x5c0); the five AI_GetSmallAnimalAIParam calls on decomp_aiparam's typed core (+0x50, +0x1d0, +0xb0,
//      +0x110, +0x170); +0x58c = dy / |d|, +0x588 = sqrt(1 - (dy / |d|)^2) of +0x590 - +0x5a0.
// AI_UpdateVelocity and AI_GetInterRatio are y1_leaves.h's host forms. The buffers the callees get (sp+0x0..0xe8 of the
// original's frame, sp - 0x150) are written as the original writes them, at the same points between the calls; the frame's
// register saves are not (nothing reads them: the saved registers are never changed). Every guest call's arguments, ra and
// sp are the original's (nb_abi's IN sets, tools/nb32kit/abi_q.py); the exit leaves v0, f0, vf5 and vf7 as the original
// (OUT: what a caller can read), ra / sp the entry's.
// Proof: tools/nb40_step_check.py (decomp_hot43d.cpp at 46a3c8fe against this); round NB41: tools/nb41_step_check.py (the five AI
// parameter calls straight to ai_param::run, against this file and ai_param.cpp at 4a6223c1).
#include "host_kit.h"
#include "d1_native.h"
#include "y1_leaves.h"

namespace ai_param // ai_param.cpp: AI_GetSmallAnimalAIParam's record (vf5 / vf7 as the original leaves them)
{
    void run(const host_kit::Block &g, uint32_t rec, uint32_t pos, uint32_t target, uint32_t quat, uint32_t facing0, uint32_t facing1, host_kit::V &vf5, host_kit::V &vf7);
}

namespace animal_step
{
    using namespace host_kit;

    constexpr uint32_t kFrameStep = 0x014657E0u, kGroundDefault = 0x0146B10Cu, kSubThread = 0x001E1550u;
    constexpr uint32_t kThisSubThread = 0x001CA1B0u, kGetLayoutClass = 0x010F1A20u, kGetCharacterClass = 0x010C0A70u;
    constexpr uint32_t kHitPerp = 0x013D4AB8u;

    // ---- the VU0 sequences ----------------------------------------------------------------------------------------------
    inline V addXYZ(V a, V b) { return sel<7>(a, vadd(a, b)); }
    inline V subXYZ(V a, V b) { return sel<7>(a, vsub(a, b)); }
    // the sum of squares in w (vmulax.w / vmadday.w / vmaddz.w by vf0's w)
    inline float sumW(V s) { return lx(vaddK<1, 1>(vaddK<1, 1>(bc<0>(s), bc<1>(s)), bc<2>(s))); }
    inline V normalize(V v)
    {
        uint16_t flags = 0u; // (VU0's flags: no code reads them)
        const float q = ps2VuRsqrt(flags, 1.0f, sumW(vmul(v, v)));
        return sel<7>(v, vmul(v, splat(q)));
    }
    inline float length(V v)
    {
        uint16_t flags = 0u;
        return ps2VuSqrt(flags, sumW(vmul(v, v)));
    }
    // |a - b|, and vf7 as the block leaves it (the squares, w their sum)
    inline float distance(V a, V b, V &vf7)
    {
        const V s = vmulK<1, 1>(vsub(a, b), vsub(a, b));
        const float n = sumW(s);
        vf7 = sel<8>(s, splat(n));
        uint16_t flags = 0u;
        return ps2VuSqrt(flags, n);
    }
    inline float distanceSq(V a, V b)
    {
        const V s = vmulK<1, 1>(vsub(a, b), vsub(a, b));
        return lx(vaddK<1, 1>(vaddK<1, 1>(s, bc<1>(s)), bc<2>(s)));
    }

    struct Step
    {
        const Thread &t;
        const Block &g;
        uint32_t sp;
        void call(uint32_t target, uint32_t ret) const { t.call(target, ret, sp); }
        // a getter's jal site: the target's plain case on the host, else the guest call; v0's 64 bits
        uint64_t guest(uint32_t target, uint32_t ret) const
        {
            call(target, ret);
            return t.get(2);
        }
        uint64_t thisSubThread(uint32_t site) const
        {
            const uint32_t target = t.jal(site);
            if (target == kThisSubThread)
                return sx(g.word(kSubThread));
            return guest(target, site + 8u);
        }
        uint64_t layoutClass(uint32_t site, uint64_t a0) const
        {
            t.set64(4, a0);
            const uint32_t target = t.jal(site), obj = static_cast<uint32_t>(a0);
            if (target == kGetLayoutClass && y1ai::inRam(obj + 8u, 1u) && sotc_decomp::guestFunction(t.rt, kGetLayoutClass))
            {
                const uint32_t index = g.byte(obj + 8u) - 9u;
                if (index >= 0xEu)
                    return 0u;
                const uint32_t kind = g.word(0x01194070u + index * 4u);
                if (kind == 0x010F1A58u)
                    return sx(obj + 0x20u);
                if (kind == 0x010F1A98u)
                    return sx(obj + 0x90u);
                if (kind == 0x010F1AA0u)
                    return 0u;
            }
            return guest(target, site + 8u);
        }
        uint64_t characterClass(uint32_t site, uint64_t a0) const
        {
            t.set64(4, a0);
            const uint32_t target = t.jal(site), obj = static_cast<uint32_t>(a0);
            if (target == kGetCharacterClass && y1ai::inRam(obj + 8u, 1u))
            {
                const uint32_t type = g.byte(obj + 8u);
                return type == 9u || type == 0x16u ? sx(obj + 0x90u) : 0u;
            }
            return guest(target, site + 8u);
        }
        // AI_GetHitPosPerpendicular(out, p, a, b, 1)
        void hitPerp(uint32_t out, uint32_t p, uint32_t a, uint32_t b, uint32_t ret) const
        {
            t.set(4, sp + out);
            t.set(5, sp + p);
            t.set(6, sp + a);
            t.set(7, sp + b);
            t.set64(8, 1u);
            call(kHitPerp, ret);
        }
        // the three targets from their bases and the heading
        void targets(uint32_t o) const
        {
            g.q(o + 0x590u, addXYZ(g.q(o + 0x600u), g.q(o + 0x5D0u)));
            g.q(o + 0x5A0u, addXYZ(g.q(o + 0x680u), g.q(o + 0x5E0u)));
            g.q(o + 0x5B0u, addXYZ(g.q(o + 0x640u), g.q(o + 0x5D0u)));
        }
    };

    void animalStep(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Thread t{rdram, ctx, runtime};
        const Block g{rdram};
        const d1::Mem m{rdram};
        const uint64_t a0 = t.get(4), ra = t.get(31), entrySp = t.get(29);
        const uint32_t o = static_cast<uint32_t>(a0), sp = static_cast<uint32_t>(entrySp) - 0x150u;
        const Step k{t, g, sp};
        uint32_t fcr = 0u; // (the condition bit / flags of the leaves: no code reads them after)

        // ---- 1. the classes, +0x260 -----------------------------------------------------------------------------------
        const uint64_t self = k.thisSubThread(0x013E1E7Cu);
        g.word(sp + 0xE0u, static_cast<uint32_t>(k.layoutClass(0x013E1E88u, sx(g.word(o + 0x24u)))));
        const uint32_t thread = static_cast<uint32_t>(k.layoutClass(0x013E1E94u, self)); // its +0x134 position, +0x13c rotation
        const uint32_t chara = static_cast<uint32_t>(k.characterClass(0x013E1EA4u, k.thisSubThread(0x013E1E9Cu)));
        {
            static const uint32_t kKeys[6][2] = {{0x013E1EACu, 0x013E1EB4u}, {0x013E1EC0u, 0x013E1EC4u}, {0x013E1ED0u, 0x013E1ED4u},
                                                 {0x013E1EE0u, 0x013E1EE4u}, {0x013E1EF0u, 0x013E1EF4u}, {0x013E1F00u, 0x013E1F08u}};
            const uint32_t key = g.word(chara + 0x750u);
            uint32_t which = 0x1Cu;
            for (uint32_t i = 0; i < 6u; ++i)
                if (key == g.word(t.linked(kKeys[i][0], kKeys[i][1])))
                {
                    which = 0x1Cu + i;
                    break;
                }
            g.word(o + 0x260u, which);
        }

        // ---- 2. the thread's frame, the layout's move -----------------------------------------------------------------
        g.word(sp + 0xE4u, o + 0x230u);
        {
            const Rows r = quatRows(g.q(g.word(thread + 0x13Cu)));
            g.q(g.word(sp + 0xE4u), apply4<1, 1>(r.r0, r.r1, r.r2, unitW(), g.q(t.linked(0x013E1F24u, 0x013E1F28u))));
        }
        g.q(o + 0x240u, g.q(o + 0x230u));
        g.word(o + 0x244u, 0u);
        g.q(o + 0x240u, normalize(g.q(o + 0x240u)));
        g.word(sp + 0xE8u, o + 0x250u);
        {
            const V q = g.q(g.word(thread + 0x13Cu));
            g.q(o + 0x250u, sel<7>(q, vmulK<0, 1>(q, splat(-1.0f))));
        }
        g.q(o + 0x340u, subXYZ(g.q(g.word(g.word(sp + 0xE0u) + 0x134u)), g.q(o + 0x330u)));
        {
            const float step = g.flt(kFrameStep);
            g.q(o + 0x340u, lt(0.0f, step) ? vmul(g.q(o + 0x340u), splat(fdiv(1.0f, step))) : unitW());
        }
        {
            const float len = length(g.q(o + 0x340u));
            g.flt(o + 0x324u, len);
            if (lt(50.0f, len))
            {
                g.q(o + 0x340u, unitW());
                g.word(o + 0x324u, 0u);
            }
        }
        t.set64(4, a0);
        k.call(0x013E1190u, 0x013E20B4u);

        // ---- 3. the state ---------------------------------------------------------------------------------------------
        const uint32_t state = g.word(o + 0x274u);
        if (state == 7u)
        {
            y1ai::updateVelocity(m, fcr, o + 0x7ECu, g.flt(o + 0x324u), 5.0f);
            static const uint32_t kCalls[3][2] = {{0x013DA6B8u, 0x013E20F4u}, {0x013DA970u, 0x013E2104u}, {0x013DAEB0u, 0x013E2114u}};
            for (const auto &c : kCalls)
            {
                t.set64(4, a0);
                t.set(5, o + 0x7D0u);
                k.call(c[0], c[1]);
            }
            g.q(o + 0x590u, g.q(o + 0x840u));
            g.q(o + 0x5A0u, g.q(o + 0x850u));
            g.q(o + 0x5B0u, g.q(o + 0x860u));
        }
        else if (state == 9u && g.word(o + 0x38u) == 0u && static_cast<int32_t>(g.word(o + 0x3Cu)) != 0x24)
        {
            const uint64_t me = k.thisSubThread(0x013E2150u);
            t.setF(12, 5.0f);
            t.setF(13, 100.0f);
            t.set64(4, me);
            t.set(5, o + 0x590u);
            k.call(0x013E7918u, 0x013E2180u); // AI_CheckPathPoint
            if (t.get(2) != 0u)
            {
                // a new heading
                k.call(t.jal(0x013E2188u), 0x013E2190u); // iosGetRandom
                const V old = g.q(o + 0x5D0u);
                const float wait = fadd(fmul(t.f(0), 10.0f), 10.0f);
                g.q(o + 0x5E0u, old);
                for (uint32_t i = 0; i < 3u; ++i)
                {
                    const uint32_t site = 0x013E21A4u + 8u * i;
                    k.call(t.jal(site), site + 8u);
                    g.flt(o + 0x5D0u + 4u * i, t.f(0));
                }
                const uint32_t h = o + 0x5D0u;
                g.q(h, vmul(g.q(h), splat(2.0f)));
                g.q(h, subXYZ(g.q(h), g.q(t.linked(0x013E21DCu, 0x013E21E0u))));
                g.q(h, normalize(g.q(h)));
                g.q(h, vmul(g.q(h), splat(g.flt(g.word(o + 0x20u) + 0x14u))));
                k.call(t.jal(0x013E2234u), 0x013E223Cu); // iosGetRandom
                g.flt(o + 0x5DCu, t.f(0));
                const uint32_t pos = g.word(static_cast<uint32_t>(k.layoutClass(0x013E2240u, me)) + 0x134u);
                t.set64(4, a0);
                t.setF(12, wait);
                t.set(5, o + 0x590u);
                t.set(6, o + 0x5D0u);
                g.q(o + 0x5A0u, g.q(pos));
                k.call(0x013DB8F0u, 0x013E2268u);
                g.q(o + 0x5B0u, addXYZ(g.q(o + 0x640u), g.q(o + 0x5D0u)));
                g.word(o + 0x2A0u, 0u);
                g.flt(o + 0x29Cu, 3.0f);
            }
        }
        else if (state == 0u || state == 0xAu)
        {
            k.targets(o);
            const uint64_t me = k.thisSubThread(0x013E22F8u);
            const float half = fmul(g.flt(o + 0x790u), 0.5f);
            const uint32_t pos = g.word(static_cast<uint32_t>(k.layoutClass(0x013E2310u, me)) + 0x134u);
            if (!le(distanceSq(g.q(o + 0x590u), g.q(pos)), fmul(half, half)))
            {
                t.set(8, o + 0x5B0u);
                t.set(4, o + 0x590u);
                t.set(5, o + 0x5A0u);
                t.set(6, o + 0x780u);
                t.set(7, o + 0x590u);
                k.call(0x013E1AC0u, 0x013E2364u);
            }
        }
        else if (state == 0xCu)
        {
            const float cos45 = fromBits(0x3F3504F1u);
            k.targets(o);
            if (lt(0.0f, g.flt(g.word(o + 0x20u) + 0xF4u)))
            {
                // the ground straight below the layout's position
                const uint32_t lay = static_cast<uint32_t>(k.layoutClass(0x013E23F4u, k.thisSubThread(0x013E23ECu)));
                t.set64(5, 0u);
                t.set(4, sp + 0x80u);
                t.set64(6, 0x10u);
                k.call(t.jal(0x013E2408u), 0x013E2410u); // memset(sp+0x80, 0, 16)
                {
                    const float hit = g.flt(o + 0x7A0u);
                    uint64_t w;
                    std::memcpy(&w, g.p<uint8_t>(sp + 0x88u), 8);
                    g.flt(sp + 0x84u, hit);
                    std::memcpy(g.p<uint8_t>(sp + 0x78u), &w, 8);
                    std::memcpy(&w, g.p<uint8_t>(sp + 0x80u), 8);
                    const uint32_t params = g.word(o + 0x20u);
                    std::memcpy(g.p<uint8_t>(sp + 0x70u), &w, 8);
                    const V p = g.q(g.word(lay + 0x134u));
                    g.q(sp + 0x60u, p);
                    g.q(sp + 0x50u, p);
                    const float down = fsub(g.flt(sp + 0x64u), g.flt(params + 0xF8u));
                    g.word(sp + 0x0u, 0u);
                    g.flt(sp + 0x64u, down);
                    t.set(4, sp + 0x90u);
                    t.set(5, sp + 0x50u);
                    t.set(6, sp + 0x60u);
                    t.set(7, 0x01465880u);
                    t.set(8, 0x013D54F0u);
                    t.set64(9, 0u);
                    t.set64(10, 0u);
                    t.set(11, 0x013D5510u);
                    t.set(12, params);
                }
                k.call(t.jal(0x013E2478u), 0x013E2480u); // ClipCollisionDirectCallBack
                bool ground = false;
                if (t.get(2) != 0u)
                {
                    t.set(4, sp + 0x90u);
                    k.call(t.jal(0x013E2488u), 0x013E2490u); // GetGeometryPointerCollisionDB
                    t.set64(4, t.get(2));
                    k.call(t.jal(0x013E2490u), 0x013E2498u); // GetCollisionDBPlane
                    if (lt(cos45, g.flt(t.get32(2) + 4u)))
                    {
                        g.q(sp + 0x70u, g.q(sp + 0xD0u));
                        ground = true;
                    }
                }
                const float height = g.flt(sp + 0x74u);
                if (ground)
                    g.flt(o + 0x7A0u, height);
                // the thread's ground plane
                const uint64_t me = k.thisSubThread(0x013E24C0u);
                const uint32_t cc = static_cast<uint32_t>(k.characterClass(0x013E24CCu, me));
                const uint32_t ml = static_cast<uint32_t>(k.layoutClass(0x013E24D8u, me));
                bool level = false;
                if (g.word(cc + 0xFF0u) != 0u)
                {
                    t.set(4, cc + 0xFF8u);
                    k.call(t.jal(0x013E24F0u), 0x013E24F8u); // GetCollisionDBPlane
                    level = lt(g.flt(t.get32(2) + 4u), cos45);
                }
                if (level)
                {
                    const uint32_t seen = g.word(o + 0x7A4u);
                    g.word(o + 0x2E4u, 0u);
                    if (seen == 0u)
                        g.flt(o + 0x79Cu, g.flt(g.word(ml + 0x134u) + 4u));
                    g.word(o + 0x7A4u, 1u);
                }
                else
                {
                    g.word(o + 0x7A4u, 0u);
                    g.flt(o + 0x79Cu, g.flt(kGroundDefault));
                }
                // the targets' heights: the ground + the lift, at most the climb limit (x 0.7) below the thread
                const uint32_t params = g.word(o + 0x20u);
                const float y = g.flt(g.word(thread + 0x134u) + 4u);
                float target = fadd(height, g.flt(params + 0xF4u));
                const float limit = fmul(g.flt(params + 0xFCu), fromBits(0x3F333333u));
                if (lt(limit, fsub(y, target)))
                    target = fsub(y, limit);
                g.flt(o + 0x5B4u, target);
                g.flt(o + 0x5A4u, target);
                g.flt(o + 0x594u, target);
            }
        }
        else if (state == 0xDu)
        {
            k.targets(o);
            {
                const uint32_t pos = g.word(thread + 0x134u);
                const V base = g.q(o + 0x680u);
                g.q(sp + 0x60u, g.q(pos));
                const V target = g.q(o + 0x600u);
                g.word(sp + 0x64u, 0u);
                g.q(sp + 0x70u, target);
                g.q(sp + 0x80u, base);
                g.word(sp + 0x74u, 0u);
                g.word(sp + 0x84u, 0u);
            }
            k.hitPerp(0x90u, 0x60u, 0x70u, 0x80u, 0x013E2624u);
            V vf7;
            const float f14 = distance(g.q(sp + 0x70u), g.q(sp + 0x80u), vf7);
            const float f12 = distance(g.q(sp + 0x90u), g.q(sp + 0x80u), vf7);
            const float ratio = y1ai::interRatio(fcr, f12, 0.0f, f14, g.flt(o + 0x684u), g.flt(o + 0x604u));
            const float lowest = g.flt(o + 0x7ACu);
            g.flt(sp + 0x94u, ratio);
            g.q(sp + 0x50u, g.q(sp + 0x90u));
            const float y = g.flt(sp + 0x54u);
            if (lt(y, lowest))
                g.flt(o + 0x7ACu, y);
            const uint32_t params = g.word(o + 0x20u);
            if (lt(0.0f, g.flt(params + 0xF4u)))
            {
                const float h = g.flt(o + 0x7ACu);
                g.flt(o + 0x5B4u, h);
                g.flt(o + 0x5A4u, h);
                g.flt(o + 0x594u, h);
            }
            const float up = g.flt(params + 0x10Cu), down = g.flt(params + 0x110u);
            y1ai::updateVelocity(m, fcr, o + 0x7A8u, -down, lt(up, 0.0f) ? -up : up);
            const float moved = fadd(g.flt(o + 0x7B0u), fmul(g.flt(o + 0x7A8u), g.flt(kFrameStep)));
            const float h0 = g.flt(o + 0x5B4u), h1 = g.flt(o + 0x5A4u), h2 = g.flt(o + 0x594u);
            g.flt(o + 0x7B0u, moved);
            g.flt(o + 0x5B4u, fadd(h0, moved));
            g.flt(o + 0x5A4u, fadd(h1, moved));
            g.flt(o + 0x594u, fadd(h2, moved));
        }
        else if (state != 0xEu)
            k.targets(o);

        // ---- 4. the common tail ---------------------------------------------------------------------------------------
        g.q(sp + 0x40u, addXYZ(g.q(o + 0x600u), g.q(o + 0x5D0u)));
        if (!(g.word(o + 0x40u) != 0u && lt(0.0f, g.flt(g.word(o + 0x20u) + 0xF4u))))
        {
            if (g.word(o) != 6u)
                g.word(o + 0x7A4u, 0u);
            g.flt(o + 0x79Cu, g.flt(kGroundDefault));
        }
        g.q(sp + 0x10u, g.q(o + 0x590u));
        if (g.word(o + 0x580u) != 0u && static_cast<int32_t>(g.word(o + 0x614u)) >= 0)
        {
            const V p = g.q(g.word(thread + 0x134u));
            g.q(sp + 0x70u, p);
            g.q(sp + 0x80u, g.q(o + 0x590u));
            const V b = g.q(o + 0x5A0u);
            g.word(sp + 0x74u, 0u);
            g.q(sp + 0x90u, b);
            g.word(sp + 0x84u, 0u);
            g.word(sp + 0x94u, 0u);
            k.hitPerp(0xA0u, 0x70u, 0x80u, 0x90u, 0x013E2870u);
            V vf7;
            const float f14 = distance(g.q(sp + 0x80u), g.q(sp + 0x90u), vf7);
            const float f12 = distance(g.q(sp + 0xA0u), g.q(sp + 0x90u), vf7);
            g.flt(sp + 0xA4u, y1ai::interRatio(fcr, f12, 0.0f, f14, g.flt(o + 0x5A4u), g.flt(o + 0x594u)));
            const V hit = g.q(sp + 0xA0u);
            g.q(sp + 0x30u, hit);
            g.q(sp + 0x60u, hit);
            g.q(o + 0x5C0u, hit);
        }
        g.q(sp + 0x20u, g.q(g.word(o + 0x764u) == 0u ? o + 0x590u : o + 0x770u));
        {
            // AI_GetSmallAnimalAIParam into +0x50, +0x1d0, +0xb0, +0x110, +0x170 (ai_param.cpp)
            const uint32_t here = g.word(thread + 0x134u), inv = g.word(sp + 0xE8u), axis = g.word(sp + 0xE4u);
            const uint32_t args[5][6] = {{o + 0x50u, g.word(g.word(sp + 0xE0u) + 0x134u), here, inv, axis, o + 0x240u},
                                         {o + 0x1D0u, sp + 0x30u, here, inv, axis, o + 0x240u},
                                         {o + 0xB0u, sp + 0x20u, here, inv, axis, o + 0x240u},
                                         {o + 0x110u, sp + 0x10u, here, inv, axis, o + 0x240u},
                                         {o + 0x170u, sp + 0x40u, here, inv, axis, o + 0x240u}};
            for (const auto &a : args)
                ai_param::run(g, a[0], a[1], a[2], a[3], a[4], a[5], t.vf(5), t.vf(7));
        }
        {
            const uint32_t a = o + 0x590u, b = o + 0x5A0u;
            V vf7;
            g.flt(o + 0x58Cu, fdiv(fsub(g.flt(a + 4u), g.flt(b + 4u)), distance(g.q(a), g.q(b), vf7)));
            const V vf5 = g.q(a);
            const float d = distance(vf5, g.q(b), vf7);
            float r = fdiv(fsub(g.flt(a + 4u), g.flt(b + 4u)), d);
            r = r * r;
            uint32_t flags = 0u;
            g.flt(o + 0x588u, ps2FpuSqrt(flags, ps2FpuSubFinite(1.0f, r)));
            // what a caller can read (OUT): v0 (the last vsqrt's bits), f0, vf5, vf7
            t.set(2, bits(d));
            t.setF(0, r);
            t.vf(5) = vf5;
            t.vf(7) = vf7;
        }
        t.leave(ra, entrySp);
    }
}

SOTC_DECOMP_FUNCTION(0x013E1E48u, gamecore_sub_013E1E48, animal_step::animalStep);
