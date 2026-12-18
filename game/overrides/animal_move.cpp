// Round NB36 (docs/decomp_nb36.md): gamecore_sub_013E30D0, a small animal's movement step, as host C++ on the game's records.
// It replaces decomp_hot44c.cpp's animalMove (round 44: the generator's statements on the thread's context; deleted).
//
//   move: a0 the animal's AI record; its sub-thread's object from isysGetThisSubThread. Only while the state (+0x26c) is below
//     18 (else v0 0). In order:
//     1. the motion speed (+0x30c - 1) x params[0] + 1, at least 0.1, to SCRSetCharaMotionPlaySpeedRatioDirect;
//     2. q = |+0x2e0| (vsqrt); the turn rate: from +0x760 (-aim x q / params +0x28, limited to +-1.2566) when the kind
//        (+0x274) is 0 or 10, else 0; plus -(+0x2f4) x pi x q / params +0x28 (limited to +-1.0995); the sum limited to
//        +-1.0995; AI_UpdateVelocity(+0x308, that, params +0xb8 x (1 +- (+0x308 - that)));
//     3. the heading +0x308 + +0x8d0 x (1.0995 -+ +0x308) / 1.0995 (type 6: +0x8d4 eased towards it by 3 x the speed scale)
//        to gamecore_sub_013D8B38(+0x2f4, +0x2fc, that);
//     4. the layout class of the object; sp + 0 = the character's +0x9e0 / the speed (at least 0.1); states 14 / 15: the
//        tuning vector (relocated) x the speed scale, sp + 0 rotated by the layout's quaternion (+0x13c); states other than
//        20: the same with AI_GetYRotQuaternion's rotation of +0x2e0; their sum added to the layout's position (+0x134), its
//        y no higher than +0x79c; last the position += +0x8e0.
//
// Host data: the animal, its parameters, the layout class, the character and the frame are C++ views; the vector and float
// math is host_kit's (the PS2's operations in the PS2's order: the bits are the PS2's; the rotation is host_kit's quatRows /
// apply4, the game's inline block).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frame (0xb0 bytes below sp): the saves and every vector slot written as the MIPS writes them (sp + 0x20 is
//     AI_GetYRotQuaternion's out);
//   - at each call: the arguments (a0 / a1, f12-f14, f20 as the code holds it) and at / v0 / v1 as the old body had them in
//     the thread; the callee-saved registers are never changed in the thread;
//   - at the exit: v0 (the last callee's, 0 on the early exit), v1 / a0 as the code leaves them, f20 reloaded from the frame,
//     VU0 vf7 as |+0x2e0|'s block leaves it (nb_abi: the callers read vf7.w).
// Not written (read by nothing: nb_abi's IN sets of every callee and the callers' reads; tools/nb32kit/cfc1scan.py: no code
// reads the FPU / VU0 flags): f1-f5, fcr31, vf5 / vf6 / vf8 / vf10-vf17, ACC, Q, the VU0 status.
// Proof: tools/nb36_hot44c_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"
#include "y1_ai.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace animal_move
{
    using namespace host_kit;

    // Same module: constant jals.
    constexpr uint32_t kSetSpeedRatio = 0x0137CA60u, kUpdateVelocity = 0x013D3DA0u, kHeading = 0x013D8B38u, kYRotQuaternion = 0x013D3C68u;
    // The relocated jal sites (isysGetThisSubThread twice, GetLayoutClass twice, GetCharacterClass).
    constexpr uint32_t kSiteThread1 = 0x013E30F0u, kSiteLayout3 = 0x013E33DCu, kSiteThread2 = 0x013E33E8u, kSiteChara = 0x013E3428u;
    constexpr uint32_t kSiteLayout4 = 0x013E37FCu;
    constexpr uint32_t kSpeedScale = 0x014657E0u; // the AI tuning block's +0x190 (a constant lui in the code)

    // the code's constants by their bits
    constexpr uint32_t kOne = 0x3F800000u, kTenth = 0x3DCCCCCCu, kAimLimit = 0x3FA0D97Au, kPi = 0x40490FDAu, kTurnLimit = 0x3F8CBE4Bu;
    constexpr uint32_t kTurnLimitNeg = 0xBF8CBE4Bu, kThree = 0x40400000u;

    struct Animal
    {
        int32_t type; // +0
        uint8_t pad004[0x1C];
        uint32_t params; // +0x20
        uint8_t pad024[0x248];
        int32_t state; // +0x26c
        uint32_t pad270;
        int32_t kind; // +0x274
        uint8_t pad278[0x68];
        float vel[4]; // +0x2e0
        uint8_t pad2f0[4];
        float turn; // +0x2f4
        float pad2f8;
        float pitchVel; // +0x2fc
        uint8_t pad300[8];
        float heading; // +0x308
        float total;   // +0x30c
        uint8_t pad310[0x450];
        float aim; // +0x760
        uint8_t pad764[0x38];
        float yMax; // +0x79c
        uint8_t pad7a0[0x130];
        float headK;  // +0x8d0
        float eased;  // +0x8d4
        uint8_t pad8d8[8];
        float drift[4]; // +0x8e0
    };
    static_assert(offsetof(Animal, state) == 0x26C && offsetof(Animal, vel) == 0x2E0 && offsetof(Animal, heading) == 0x308 &&
                      offsetof(Animal, aim) == 0x760 && offsetof(Animal, yMax) == 0x79C && offsetof(Animal, eased) == 0x8D4 &&
                      offsetof(Animal, drift) == 0x8E0,
                  "animal");
    struct Params
    {
        float speed; // +0
        uint8_t pad04[0x24];
        float div; // +0x28
        uint8_t pad2c[0x8C];
        float accel; // +0xb8
    };
    static_assert(offsetof(Params, div) == 0x28 && offsetof(Params, accel) == 0xB8, "params");
    struct Layout
    {
        uint8_t pad[0x134];
        uint32_t pos; // +0x134
        uint32_t pad138;
        uint32_t quat; // +0x13c
    };
    struct Frame
    {
        V a, b, c, d, e, f, g; // +0 .. +0x60
        uint64_t s0, s1, s2, s3, s4; // +0x70 .. +0x90
        uint64_t ra;                 // +0x98
        uint32_t f20;                // +0xa0
    };
    static_assert(offsetof(Frame, s0) == 0x70 && offsetof(Frame, ra) == 0x98 && offsetof(Frame, f20) == 0xA0, "frame");

    // a vector through a quaternion's rotation (the code's five identical VU0 blocks: the rows, then vmulax / vmadday /
    // vmaddaz / vmaddw by vf0)
    inline V rotate(V v, V q)
    {
        const Rows r = quatRows(q);
        return apply4<1, 1>(r.r0, r.r1, r.r2, unitW(), v);
    }
    inline V addXyz(V a, V b) { return sel<7>(a, vadd(a, b)); }
    inline V scaled(V v, float x) { return vmul(v, splat(x)); }
    inline uint64_t fx(uint32_t b) { return sx(b); }

    void move(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        // Round Y1 (SOTC_Y1=1): the typed body (y1_move.cpp) when its entry test passes.
        if (__builtin_expect(y1ai::on(), 0) && y1ai::partOn(y1ai::kMove) && y1ai::animalMove(block, c, rt))
            return;

        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0xB0u;
        const uint32_t s1 = t.get32(4);
        Frame *const fr = g.p<Frame>(sp);
        Animal *const an = g.p<Animal>(s1);
        auto callAt = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };
        auto finish = [&]() {
            t.setF(20, fromBits(fr->f20));
            t.leave(ra, entrySp);
        };

        // the prologue's saves
        fr->s1 = t.get(17);
        fr->s4 = t.get(20);
        fr->s0 = t.get(16);
        fr->s2 = t.get(18);
        fr->s3 = t.get(19);
        fr->ra = ra;
        fr->f20 = bits(t.f(20));

        callAt(kSiteThread1);
        const uint64_t s4 = t.get(2); // this sub-thread's object
        if (!(an->state < 18))
        {
            t.set64(2, 0u);
            return finish();
        }

        // 1. the motion speed: (+0x30c - 1) x params[0] + 1, at least 0.1
        const float one = fromBits(kOne), tenth = fromBits(kTenth);
        const uint32_t params = an->params;
        float speed = ps2FpuAddFinite(fmul(fsub(an->total, one), g.p<Params>(params)->speed), one);
        if (lt(speed, tenth))
            speed = tenth;
        t.set(2, params);
        t.set64(1, fx(kTenth));
        t.set64(4, s4);
        t.setF(12, speed);
        t.setF(20, speed);
        t.call(kSetSpeedRatio, 0x013E3150u, sp);

        // 2. q = |+0x2e0| (vf7's xyz squared, summed into w, vsqrt)
        V v7 = g.q(s1 + 0x2E0u);
        v7 = sel<7>(v7, vmul(v7, v7));
        {
            V w = vmulK<1, 1>(unitW(), bc<0>(v7));
            w = vaddK<1, 1>(w, vmulK<1, 1>(unitW(), bc<1>(v7)));
            v7 = sel<8>(v7, vaddK<1, 1>(w, vmulK<1, 1>(unitW(), bc<2>(v7))));
        }
        t.vf(7) = v7;
        uint16_t status = 0u; // (VU0's flags: no code reads them)
        const float q = ps2VuSqrt(status, lx(bc<3>(v7)));
        const uint32_t a1 = an->params;
        const Params *const pp = g.p<Params>(a1);
        const int32_t kind = an->kind;
        const float accel = pp->accel, turnIn = an->turn;
        uint64_t v0 = fx(bits(q));

        // the turn: from +0x760 for the kinds 0 / 10, limited to +-1.2566
        float f12 = 0.0f;
        bool turn = kind == 0;
        if (!turn)
        {
            v0 = 10u;
            turn = kind == 10;
        }
        if (turn)
        {
            const float lim = fromBits(kAimLimit);
            f12 = fdiv(fmul(-an->aim, q), pp->div);
            if (lt(f12, 0.0f) ? lt(lim, -f12) : lt(lim, f12))
                f12 = lt(f12, 0.0f) ? -lim : lim;
        }
        // plus -(+0x2f4) x pi x q / params +0x28, limited to +-1.0995; the sum limited the same
        const float tl = fromBits(kTurnLimit), tln = fromBits(kTurnLimitNeg);
        float d = fdiv(fmul(fmul(-turnIn, fromBits(kPi)), q), pp->div);
        if (lt(tl, d))
            d = tl;
        else if (lt(d, tln))
            d = tln;
        f12 = fadd(f12, d);
        if (lt(f12, 0.0f) ? lt(f12, tln) : lt(tl, f12))
            f12 = lt(f12, 0.0f) ? tln : tl;
        // f13 x (1 -+ (+0x308 - f12)) for the velocity
        const float diff = fsub(an->heading, f12);
        const float k = lt(diff, 0.0f) ? fsub(one, diff) : fadd(diff, one);
        t.set64(1, fx(kOne));
        t.set64(2, v0);
        t.set(3, static_cast<uint32_t>(kind));
        t.set(4, s1 + 0x308u);
        t.set(5, a1);
        t.setF(12, f12);
        t.setF(13, fmul(accel, k));
        t.call(kUpdateVelocity, 0x013E333Cu, sp);

        // 3. the heading towards +0x308 by its distance from 1.0995
        const float h = an->heading;
        const float hd = fdiv(lt(h, 0.0f) ? fadd(h, tl) : fsub(tl, h), tl);
        const float head = fadd(h, fmul(an->headK, hd));
        const int32_t type = an->type;
        t.set(3, 6u);
        t.set(4, s1);
        if (type == 6)
        {
            const float e = an->eased;
            const float step = fmul(fsub(head, e) * fromBits(kThree), g.flt(kSpeedScale));
            t.set64(1, fx(kThree));
            t.set64(2, fx(0x01460000u));
            t.setF(12, an->turn);
            t.setF(13, an->pitchVel);
            const float eased = fadd(e, step);
            an->eased = eased;
            t.setF(14, eased);
            t.call(kHeading, 0x013E33BCu, sp);
        }
        else
        {
            t.set64(1, fx(kTurnLimit));
            t.set(2, static_cast<uint32_t>(type));
            t.setF(12, an->turn);
            t.setF(14, head);
            t.setF(13, an->pitchVel);
            t.call(kHeading, 0x013E33DCu, sp);
        }

        // 4. the layout class; the speed's inverse (the code limits the speed to 0.1 again here: it already is, f20 is kept
        // by every callee)
        t.set64(4, s4);
        callAt(kSiteLayout3);
        const uint32_t s2 = t.get32(2);
        callAt(kSiteThread2);
        const float f20 = fdiv(one, ps2FpuAddFinite(fsub(speed, one), one));
        t.set64(1, fx(kOne));
        t.setF(12, one);
        t.setF(20, f20);
        t.set64(4, t.get(2));
        callAt(kSiteChara);
        // sp + 0 = the character's +0x9e0 x f20
        fr->a = scaled(g.q(t.get32(2) + 0x9E0u), f20);
        const int32_t state = an->state;
        t.set(3, static_cast<uint32_t>(state));
        t.set64(2, 20u);
        const Layout *const lay = g.p<Layout>(s2);
        uint32_t sum = 0u, add = 0u; // the vectors summed (v1, a0)
        float yMax = 0.0f;
        if (static_cast<uint32_t>(state) - 14u < 2u)
        {
            const uint32_t vec = t.linked(0x013E3460u, 0x013E3468u);
            const float s0 = g.flt(kSpeedScale);
            t.set(6, sp);
            yMax = an->yMax;
            t.set(7, bits(s0));
            fr->c = scaled(g.q(vec), s0);
            const float s1v = g.flt(kSpeedScale);
            t.set(5, bits(s1v));
            fr->b = scaled(g.q(vec), s1v);
            fr->c = rotate(fr->c, g.q(lay->quat));
            fr->d = rotate(fr->a, g.q(lay->quat));
            fr->c = addXyz(fr->c, fr->d);
            sum = sp + 0x20u;
            add = sp + 0x10u;
        }
        else if (state != 20)
        {
            t.set(5, lay->quat);
            t.set(4, sp + 0x20u);
            t.call(kYRotQuaternion, 0x013E35DCu, sp);
            fr->b = rotate(g.q(s1 + 0x2E0u), fr->c);
            const uint32_t vec = t.linked(0x013E365Cu, 0x013E3664u);
            const float s0 = g.flt(kSpeedScale);
            t.set(5, sp + 0x10u);
            t.set(6, sp);
            yMax = an->yMax;
            t.set(7, bits(s0));
            fr->f = scaled(g.q(vec), s0);
            fr->e = scaled(fr->b, g.flt(kSpeedScale));
            fr->f = rotate(fr->f, g.q(lay->quat));
            fr->g = rotate(fr->a, g.q(lay->quat));
            fr->f = addXyz(fr->f, fr->g);
            sum = sp + 0x50u;
            add = sp + 0x40u;
        }
        if (sum != 0u)
        {
            t.set(3, sum);
            t.set(4, add);
            g.q(sum, addXyz(g.q(sum), g.q(add)));
            // the layout's position (+0x134) moved by it; its y no higher than +0x79c
            const uint32_t at = lay->pos;
            g.q(at, addXyz(g.q(at), g.q(sum)));
            const uint32_t pos = lay->pos;
            t.set(2, pos);
            if (le(yMax, g.flt(pos + 4u)))
                g.flt(pos + 4u, yMax);
        }
        t.set64(4, s4);
        callAt(kSiteLayout4);
        // the layout's position += +0x8e0
        const uint32_t pos = g.p<Layout>(t.get32(2))->pos;
        t.set(4, s1 + 0x8E0u);
        t.set(3, pos);
        g.q(pos, addXyz(g.q(pos), g.q(s1 + 0x8E0u)));
        finish();
    }
} // namespace animal_move

SOTC_DECOMP_FUNCTION(0x013E30D0u, gamecore_sub_013E30D0, animal_move::move);
