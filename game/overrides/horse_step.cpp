// Round NB40 (docs/decomp_nb40.md): Agro's body step (gamecore_sub_01391E30, right after nico_horseBodyExpression) as host
// C++ on the game's records. It replaces decomp_hot46b.cpp (round 46's transcription of the generator's code).
//
// gamecore_sub_01391E30 (a0 the horse's object, a1 its control work s7: s7 + 0x1c0 the 64-bit control flags, s7 + 0x80
// the steering record). The horse's AI work (GetSCRCharaAIWorkPtr) keeps its state at +0x41c0.. (HorseState below), its
// tuning block at +0x41c4. The phases, in the code's order:
//   1. the rider (character +0x960 another object): the flags keep only three control bits; the steer input is cleared
//      when the rider's definition (+0x750) is in the table at a relocated global.
//   2. the ride timer (counts while +0x530 for the five "riding" definitions), the layout position copied.
//   3. the latches, the three cool-downs, the stop timer (a control bit when it starts), the pad's hold time.
//   4. the pending flags merged into the control flags; sp + 0x240 = 1 while bits outside eleven definitions' are set.
//   5. the steer input for two definitions: the input's dead zones (soft-float doubles: fptodp / dpcmp / dpsub / dpadd /
//      dptofp guest calls), getValueInterp to last frame's, clamped to [-1, 1]; the speed check against tuning +0xa8.
//   6. the character's control definition table (+0x750, handle words): CheckControlDef / checkScriptControlDef per
//      16-byte entry; sp + 0x250 the last entry whose action is none of 22 globals.
//   7. the two definition latches (+0x41fc / +0x41f8).
//   8. the passage line under the horse (getPassageWork / getLineDataByAreaIdx): the lane kind (1 or 2).
//   9. the ground's geometry attribute: kinds 0x08 / 0x0c / 0x10 run gamecore_sub_01393E58 with tuning +0x80 / +0x84 /
//      +0x88 and clear their bits.
//  10. unless sp + 0x240 or the horse rides itself, the probes: the body's heading from the node quaternion, its side
//      vector, three rays forward; the obstacle group's objects inside the boundary (at most 32), the rays against them,
//      the ground wall test, the centre ray, the edge links.
//  11. the stop decisions by definition (gamecore_sub_01394580 / 01395960, the slope / cliff test 01395BC8).
//  12. the turn toward the target angle (iosGetATan2fExact, adjustAnglePI, gamecore_sub_01394150), the stop latch, the
//      steer input written back.
//
// What stays guest-shaped, and why: the frame (the callees read the clip results, the rays and the stack arguments in it;
// the saves are the MIPS's), the argument registers at each guest call (a0 - t3, f12 - f16, set as the code sets them),
// the relocated globals and jal targets read from the function's own code words at their sites (the module is relocated
// at load; the sites are written as offsets from the function's entry), v0 / hi / lo at the return as the code leaves
// them, f20 - f22 back from the frame.
// Host values, not the context's: the FPU's scratch and callee-saved working registers (f0 - f11 and f20 - f22 are no
// callee's input and no caller reads them after the return: the callees save f20 - f22 before using them, the caller's
// code reloads them), the VU0 blocks' registers (every VU0 block of the game loads its operands from memory first: no
// caller or callee reads vf / ACC / Q across a call, tools/nb_abi.py's IN sets, except vf7 / vf8's w for two of the probes'
// callees: those two are written back where the probes' blocks end) and the FP condition bit (no reader:
// tools/nb32kit/cfc1scan.py).
// Proof: tools/nb40_horse_check.py (the old body against this, docs/decomp_nb40.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>
#include <cstring>

namespace horse_step
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x01391E30u; // the function's entry: every code site below is an offset from it
    // Same module: constant jals.
    constexpr uint32_t kAiWork = 0x013CFAE8u, kPad = 0x01394F18u, kValueInterp = 0x01447178u, kPassageWork = 0x01431CE0u;
    constexpr uint32_t kLineData = 0x014333B0u, kGeomAttr = 0x0134C400u, kGroundKind = 0x01393E58u, kStopFront = 0x01394580u;
    constexpr uint32_t kStopCheck = 0x01395960u, kSlope = 0x01395BC8u, kAdjustPi = 0x01446F80u, kTurn = 0x01394150u;
    // The module's data (not relocated).
    constexpr uint32_t kTimeBase = 0x01465650u;    // + 0x190: the frame's time step
    constexpr uint32_t kFrameTime = kTimeBase + 0x190u;
    constexpr uint32_t kObstacles = kTimeBase + 0x234u; // the obstacle group
    constexpr uint32_t kConsts = 0x014688C8u;      // the step's constants
    constexpr uint32_t kCoolDone = kConsts, kNoTarget = kConsts + 4u;                   // floats
    constexpr uint32_t kDeadLo = kConsts + 8u, kDeadHi = kConsts + 0x10u, kDead2Lo = kConsts + 0x18u, kDead2Hi = kConsts + 0x20u;
    constexpr uint32_t kRoundUp = kConsts + 0x28u, kRoundDown = kConsts + 0x30u, kStopEps = kConsts + 0x38u; // doubles
    constexpr uint32_t kClipObjCb = kGroundKind + 0x1A60u, kClipCentreCb = kGroundKind + 0x19D8u; // the clip callbacks
    constexpr uint32_t kRadToDeg = 0x42652EE0u;                                                 // 57.29578

    // ---- the records ----------------------------------------------------------------------------------------------------
    // The horse's state in its AI work (+0x41c0..).
    struct HorseState
    {
        uint32_t pad41c0;
        uint32_t tuning;   // +0x41c4: the tuning block
        float rideTime;    // +0x41c8
        uint32_t pad41cc;
        float pos[4];      // +0x41d0: the layout position
        uint32_t latch[3]; // +0x41e0 / +0x41e4 / +0x41e8
        float lastInput;   // +0x41ec: last frame's steer input
        float padHold;     // +0x41f0
        uint32_t selfRide; // +0x41f4
        uint32_t defLatch[2]; // +0x41f8 / +0x41fc
        uint32_t stop;     // +0x4200
        uint32_t passage;  // +0x4204
        uint64_t pending;  // +0x4208: control flags to merge
        float cool[3];     // +0x4210..: the cool-downs
        float stopTimer;   // +0x421c
        uint32_t pad4220;
        float target;      // +0x4224: the target angle
    };
    static_assert(offsetof(HorseState, pos) == 0x10u && offsetof(HorseState, lastInput) == 0x2Cu &&
                      offsetof(HorseState, pending) == 0x48u && offsetof(HorseState, cool) == 0x50u &&
                      offsetof(HorseState, target) == 0x64u,
                  "horse state");
    constexpr uint32_t kStateAt = 0x41C0u;
    // The steering record (s7 + 0x80).
    struct Steer
    {
        uint32_t w0;
        uint32_t mode;  // +4
        float input;    // +8: the steer input
        uint32_t pad[10];
        uint32_t st[5]; // +0x34..+0x44
    };
    static_assert(offsetof(Steer, input) == 8u && offsetof(Steer, st) == 0x34u, "steer");
    // The character class's fields read here.
    enum : uint32_t
    {
        kCharaDef = 0x750u, kCharaRider = 0x960u, kCharaRiding = 0x530u, kCharaBlock = 0x1C0u, kCharaNode = 0x378u,
        kCharaSlope = 0x400u, kCharaQuat = 0x470u, kCharaSpeed = 0x5C4u, kCharaEdges = 0xE20u, kCharaEdgeDb = 0xE40u,
    };

    // ---- the VU0 blocks' shuffles ---------------------------------------------------------------------------------------
    inline V rot(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); } // (y, z, w, x)

    struct Step
    {
        Thread t;
        Block g;
        uint32_t sp;     // the frame (entry sp - 0x2e0)
        uint64_t s7;     // a1: the control work
        uint32_t fp;     // s7 + 0x80: the steering record
        uint32_t obj;    // a0 (sp + 0x230)
        uint32_t s4;     // the AI work
        uint32_t layout; // sp + 0x234
        uint32_t chara;  // sp + 0x238
        uint64_t v0 = 0; // v0 as the code leaves it at the return
        float f20 = 0.0f, f21 = 0.0f, f22 = 0.0f; // the code's working values in f20 - f22
        V v5, v6, v7, v8, acc;                    // the VU0 blocks' registers, as the blocks leave them

        // ---- memory, code sites -------------------------------------------------------------------------------------
        uint32_t u32(uint32_t a) const { return g.word(a); }
        void put32(uint32_t a, uint32_t v) const { g.word(a, v); }
        uint64_t get64(uint32_t a) const
        {
            uint64_t v;
            std::memcpy(&v, g.base + (a & kMask), 8);
            return v;
        }
        void put64(uint32_t a, uint64_t v) const { std::memcpy(g.base + (a & kMask), &v, 8); }
        float flt(uint32_t a) const { return g.flt(a); }
        void flt(uint32_t a, float f) const { g.flt(a, f); }
        HorseState *st() const { return g.p<HorseState>(s4 + kStateAt); }
        Steer *steer() const { return g.p<Steer>(fp); }
        uint32_t reloc(uint32_t hi, uint32_t lo) const { return t.linked(kSelf + hi, kSelf + lo); }
        // The word at a relocated global (lui hi; lw lo).
        uint32_t global(uint32_t hi, uint32_t lo) const { return u32(reloc(hi, lo)); }
        // A relocated lui's own value (lui hi), as the register holds it.
        uint64_t luiValue(uint32_t hi) const { return sx((u32(kSelf + hi) & 0xFFFFu) << 16); }
        void arg(int r, uint64_t v) const { t.set64(r, v); }
        void call(uint32_t target, uint32_t ra) const { t.call(target, kSelf + ra, sp); }
        // A jal whose target the game patched at link time.
        void callAt(uint32_t site) const { t.call(t.jal(kSelf + site), kSelf + site + 8u, sp); }
        uint64_t rv() const { return t.get(2); }
        uint32_t rvw() const { return t.get32(2); }

        // A handle word at p: the low 18 bits back to the owner record, the next 12 an index into the owner's array (+0x10
        // base, +8 -> +0xc stride); 0 for none or the null record (the word at nullAt). hi / lo as the mult leaves them.
        uint32_t handle(uint32_t p, uint32_t nullAt) const
        {
            const uint32_t w = u32(p), back = w & 0x3FFFFu;
            if (!back)
                return 0u;
            const uint32_t owner = u32(p - back);
            if (!owner || owner == u32(nullAt))
                return 0u;
            const int64_t prod = static_cast<int64_t>(static_cast<int32_t>((w >> 18) & 0xFFFu)) *
                                 static_cast<int64_t>(static_cast<int32_t>(u32(u32(owner + 8u) + 0xCu)));
            t.hiLo(sx(static_cast<uint32_t>(static_cast<uint64_t>(prod) >> 32)), sx(static_cast<uint32_t>(prod)));
            return u32(owner + 0x10u) + static_cast<uint32_t>(prod);
        }

        // The control flags (s7 + 0x1c0) and a definition's bit (its record's +4).
        uint32_t flagsAt() const { return static_cast<uint32_t>(s7) + 0x1C0u; }
        uint64_t bitOf(uint32_t record) const { return 1ull << (u32(record + 4u) & 0x3Fu); }
        uint64_t bitAt(uint32_t hi, uint32_t lo) const { return bitOf(global(hi, lo)); }
        void setBit(uint32_t hi, uint32_t lo) const
        {
            const uint64_t flags = get64(flagsAt());
            put64(flagsAt(), flags | bitAt(hi, lo));
        }
        void clearBit(uint32_t hi, uint32_t lo) const
        {
            const uint64_t flags = get64(flagsAt());
            put64(flagsAt(), flags & ~bitAt(hi, lo));
        }
        uint32_t definition() const { return u32(chara + kCharaDef); }
        uint32_t tuning() const { return st()->tuning; }
        void clearSteerState(bool withInput) const
        {
            Steer *s = steer();
            for (uint32_t &w : s->st)
                w = 0u;
            if (withInput)
                s->mode = 0u;
        }

        // ---- the VU0 blocks -----------------------------------------------------------------------------------------
        // The quaternion at src's z axis (2(xz + yw), 2(yz - xw), 1 - 2(x^2 + y^2), 0) to dst.
        void quatAxis(uint32_t src, uint32_t dst)
        {
            const V k = unitW();
            const V v4 = g.q(src);
            v5 = vmul(v4, v4);
            v6 = rot(v4);
            v7 = vmul(v6, v4);
            v6 = rot(v6);
            v8 = vmul(v6, v4);
            v6 = sel<4>(v6, vsubK<1, 1>(k, bc<0>(v5)));
            v6 = sel<4>(v6, vsubK<1, 1>(v6, bc<1>(v5)));
            v6 = sel<2>(v6, vaddK<1, 1>(v7, bc<3>(v7)));
            v6 = sel<1>(v6, vsubK<1, 1>(v8, bc<1>(v8)));
            v6 = sel<8>(v6, vsubK<1, 1>(k, k));
            v5 = sel<8>(v5, vaddK<1, 1>(k, k));
            v6 = sel<7>(v6, vmulK<1, 1>(v6, bc<3>(v5)));
            v6 = sel<4>(v6, vaddK<1, 1>(v6, bc<3>(k)));
            g.q(dst, v6);
        }
        // xyz at a scaled to length 1 (vrsqrt), in place.
        void normalize(uint32_t a)
        {
            const V k = unitW();
            v5 = g.q(a);
            v7 = sel<7>(v7, vmul(v5, v5));
            acc = sel<8>(acc, vmulK<1, 1>(k, bc<0>(v7)));
            acc = sel<8>(acc, vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<1>(v7))));
            v7 = sel<8>(v7, vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<2>(v7))));
            const float q = vuRsqrt(lx(bc<3>(k)), lx(bc<3>(v7)));
            v5 = sel<7>(v5, vmul(v5, splat(q)));
            g.q(a, v5);
        }
        // dst.xyz = src.xyz * f (mfc1 f's bits to the GPR gpr, as the code does; vmulx.xyz).
        void scale(uint32_t src, uint32_t dst, int gpr, float f)
        {
            v5 = g.q(src);
            t.set(gpr, bits(f));
            v6 = t.vec(gpr);
            v5 = sel<7>(v5, vmul(v5, bc<0>(v6)));
            g.q(dst, v5);
        }
        // a.xyz += b.xyz (vadd.xyz vf5, vf5, vf6).
        void addXyz(uint32_t a, uint32_t b)
        {
            v5 = g.q(a);
            v6 = g.q(b);
            v5 = sel<7>(v5, vadd(v5, v6));
            g.q(a, v5);
        }
        // a = a +- b, all four lanes (vadd / vsub.xyzw vf7, vf5, vf6).
        void addAll(uint32_t a, uint32_t b, bool sub)
        {
            v5 = g.q(a);
            v6 = g.q(b);
            v7 = sub ? vsub(v5, v6) : vadd(v5, v6);
            g.q(a, v7);
        }

        void prologue(uint64_t a0, uint64_t ra);
        void rider();
        void rideTimerAndPosition();
        void latchesAndTimers(bool &stopping);
        void pendingFlags();
        void steerInput(bool stopping);
        void steerSpeedCheck(bool stopping);
        uint32_t controlDefinitions(bool &none);
        void definitionLatches();
        uint32_t passageLane();
        void groundKind(uint32_t lane);
        uint64_t probes(uint32_t defHi);
        bool wallFacing(uint32_t result, uint32_t siteAttr, uint32_t siteQuat, uint32_t siteTurn, uint32_t heading);
        void stopCheck(uint32_t off, uint32_t off16, uint64_t centre, uint32_t ra);
        bool entryActionIs(uint32_t nullHi, uint32_t nullLo, uint32_t actHi, uint32_t actLo);
        void stopSteering(uint32_t hi1, uint32_t lo1, uint32_t hi2, uint32_t lo2, uint32_t hi3, uint32_t lo3);
        bool stopLimits(float f1, bool g);
        uint32_t stopByDefinition(uint32_t slope, uint64_t centre);
        bool slopeAhead(uint32_t plane);
        uint32_t turn();
        void stopLatch();
        void finish(uint64_t ra, uint64_t entrySp);
        void run(uint64_t a0, uint64_t ra, uint64_t entrySp);
        // a soft-float double call: (fptodp f12 at site, then dpcmp of it against the double at k) <= 0 / > 0 etc.
        uint64_t toDouble(float f, uint32_t site)
        {
            t.setF(12, f);
            callAt(site);
            return rv();
        }
        int32_t dcmp(uint64_t a, uint64_t b, uint32_t site)
        {
            arg(5, b);
            arg(4, a);
            callAt(site);
            return static_cast<int32_t>(rvw());
        }
        // dpsub / dpadd (a, b) at site, then dptofp at site2: f0.
        float dop(uint64_t a, uint64_t b, uint32_t site, uint32_t site2)
        {
            arg(5, b);
            arg(4, a);
            callAt(site);
            arg(4, rv());
            callAt(site2);
            return t.f(0);
        }
    };

    void Step::prologue(uint64_t a0, uint64_t ra)
    {
        put64(sp + 0x288u, t.get(19));
        put64(sp + 0x290u, t.get(20));
        put64(sp + 0x2A8u, t.get(23));
        put64(sp + 0x2B0u, t.get(30));
        put32(sp + 0x230u, static_cast<uint32_t>(a0));
        put64(sp + 0x270u, t.get(16));
        put64(sp + 0x278u, t.get(17));
        put64(sp + 0x280u, t.get(18));
        put64(sp + 0x298u, t.get(21));
        put64(sp + 0x2A0u, t.get(22));
        put64(sp + 0x2B8u, ra);
        flt(sp + 0x2D0u, t.f(22));
        flt(sp + 0x2C8u, t.f(21));
        flt(sp + 0x2C0u, t.f(20));
    }

    // ---- 1. the rider -----------------------------------------------------------------------------------------------
    void Step::rider()
    {
        // Only three control bits kept while someone else rides.
        const uint32_t g1 = global(0x084u, 0x08Cu), g2 = global(0x088u, 0x094u), g3 = global(0x090u, 0x09Cu);
        const uint32_t table = reloc(0x0A8u, 0x0B0u); // +0xc count, +0x10 handle words
        const uint64_t keep = bitOf(g1) | bitOf(g2) | bitOf(g3);
        put64(flagsAt(), get64(flagsAt()) & keep);
        const int32_t count = static_cast<int32_t>(u32(table + 0xCu));
        uint32_t words = u32(table + 0x10u);
        arg(4, sx(u32(chara + kCharaRider)));
        callAt(0x0E4u); // GetCharacterClass(rider)
        if (count <= 0)
            return;
        const uint32_t riderDef = u32(rvw() + kCharaDef);
        const uint32_t nullAt = reloc(0x0F8u, 0x100u);
        for (int32_t i = 0; i < count; ++i, words += 4u)
            if (riderDef == handle(words, nullAt))
            {
                steer()->input = 0.0f; // (the word 0)
                return;
            }
    }

    // ---- 2. the ride timer, the position ----------------------------------------------------------------------------
    void Step::rideTimerAndPosition()
    {
        f21 = steer()->input; // the steer input (f21 from here on)
        HorseState *h = st();
        uint32_t pos;
        if (obj == u32(chara + kCharaRider))
        {
            put32(s4 + kStateAt + offsetof(HorseState, rideTime), 0u);
            pos = u32(layout + 0x134u);
        }
        else
        {
            const uint32_t def = definition();
            const bool riding = global(0x1C4u, 0x1C8u) == def || global(0x1D4u, 0x1D8u) == def ||
                                global(0x1E0u, 0x1E4u) == def || global(0x1ECu, 0x1F0u) == def ||
                                global(0x1F8u, 0x1FCu) == def;
            if (riding && g.sbyte(chara + kCharaRiding) != 0)
            {
                h->rideTime = fadd(h->rideTime, flt(kFrameTime));
                return;
            }
            put32(s4 + kStateAt + offsetof(HorseState, rideTime), 0u);
            arg(4, sx(obj));
            callAt(0x234u); // GetLayoutClass
            pos = u32(rvw() + 0x134u);
        }
        g.q(s4 + kStateAt + offsetof(HorseState, pos), g.q(pos)); // the layout position
    }

    // ---- 3. the latches and timers ----------------------------------------------------------------------------------
    void Step::latchesAndTimers(bool &stopping)
    {
        HorseState *h = st();
        const uint32_t was = h->latch[1];
        h->latch[1] = 0u;
        h->latch[0] = was;
        {
            const uint32_t def = definition();
            if (global(0x24Cu, 0x25Cu) != def && global(0x268u, 0x26Cu) != def)
            {
                h->latch[0] = 0u;
                h->latch[2] = 0u;
            }
        }
        // The three cool-downs: counting while >= 0, "done" past tuning +0xa4.
        const uint32_t done = u32(kCoolDone);
        for (uint32_t i = 0; i < 3u; ++i)
        {
            const float c = h->cool[i];
            if (!le(0.0f, c))
                continue;
            const float n = fadd(c, flt(kFrameTime));
            h->cool[i] = n;
            if (lt(flt(tuning() + 0xA4u), n))
                put32(s4 + kStateAt + offsetof(HorseState, cool) + 4u * i, done);
        }
        if (steer()->st[0] != 0u)
        {
            put32(s4 + 0x4218u, u32(s4 + 0x4214u));
            put32(s4 + 0x4214u, u32(s4 + 0x4210u));
            h->cool[0] = 0.0f; // (the word 0)
        }
        // The stop timer.
        const float c2 = h->cool[2];
        if (!eq(c2, flt(kCoolDone)))
        {
            const uint32_t tn = tuning();
            if (le(c2, flt(tn + 0xA4u)))
            {
                put32(s4 + 0x421Cu, u32(tn + 0xACu));
                setBit(0x32Cu, 0x338u);
            }
        }
        const float left = h->stopTimer;
        if (!lt(0.0f, left))
            put32(s4 + 0x421Cu, 0u);
        else
        {
            stopping = true; // s3
            h->stopTimer = fsub(left, flt(kFrameTime));
        }
        // The pad's hold time.
        if (obj == u32(chara + kCharaRider))
        {
            put32(s4 + 0x41F0u, 0u);
            return;
        }
        arg(4, sx(obj));
        call(kPad, 0x394u);
        if (rv() == 0u)
        {
            put32(s4 + 0x41F0u, 0u);
            return;
        }
        const uint32_t tn = tuning();
        const float hold = fadd(h->padHold, flt(kFrameTime));
        h->padHold = hold;
        if (!lt(flt(tn + 0x14u), hold))
            return;
        if (global(0x3C4u, 0x3C8u) != definition())
            setBit(0x3D4u, 0x3DCu);
    }

    // ---- 4. the pending flags ---------------------------------------------------------------------------------------
    void Step::pendingFlags()
    {
        HorseState *h = st();
        const uint64_t pending = h->pending;
        if (pending == 0u)
            return;
        put32(sp + 0x240u, 1u);
        // Eleven definitions' bits (the code's order of loads).
        const uint32_t r0 = global(0x404u, 0x40Cu), r1 = global(0x408u, 0x434u), r2 = global(0x414u, 0x43Cu);
        const uint32_t r3 = global(0x418u, 0x444u), r4 = global(0x41Cu, 0x44Cu), r5 = global(0x424u, 0x450u);
        const uint32_t r6 = global(0x420u, 0x454u), r7 = global(0x428u, 0x458u);
        uint64_t mask = bitOf(r1) | bitOf(r0) | bitOf(r2) | bitOf(r3) | bitOf(r4) | bitOf(r6) | bitOf(r5) | bitOf(r7);
        const uint32_t r8 = global(0x430u, 0x494u), r9 = global(0x440u, 0x4A4u), r10 = global(0x448u, 0x4B0u);
        const uint64_t b8 = bitOf(r8), b9 = bitOf(r9), b10 = bitOf(r10);
        put64(flagsAt(), get64(flagsAt()) | pending);
        h->pending = 0u;
        mask |= b8 | b9;
        if ((get64(flagsAt()) & ~(mask | b10)) == 0u)
            put32(sp + 0x240u, 0u);
    }

    // ---- 5. the steer input -----------------------------------------------------------------------------------------
    void Step::steerInput(bool stopping)
    {
        if (obj == u32(chara + kCharaRider))
            return;
        const uint32_t def = definition();
        if (!(global(0x51Cu, 0x524u) == def || global(0x52Cu, 0x530u) == def))
        {
            // The code goes on to the speed check's definition test with v0 the first global again (its second global
            // differs: none of the two match).
            const uint32_t g1 = global(0x51Cu, 0x538u);
            if (g1 == def || global(0x740u, 0x744u) == def)
                steerSpeedCheck(stopping);
            return;
        }
        HorseState *h = st();
        // Dead zones on |input| (soft-float doubles).
        f20 = steer()->input;
        uint64_t s1 = get64(kDeadLo);
        if (dcmp(toDouble(__builtin_fabsf(f20), 0x548u), s1, 0x558u) <= 0)
        {
            // Inside: eased toward 0 from last frame's.
            const uint32_t tn = tuning();
            t.setF(15, flt(kFrameTime));
            t.setF(14, flt(tn + 0x10u));
            t.setF(13, 0.0f);
            t.setF(12, h->lastInput);
            call(kValueInterp, 0x6F8u);
            f21 = t.f(0);
        }
        else
        {
            const float input = f20;
            f20 = 0.0f;
            f21 = 0.0f;
            uint64_t s0 = toDouble(input, 0x570u);
            f22 = fromBits(0x3FB6DB6Du); // 1.4285715
            bool outside = dcmp(s0, s1, 0x590u) > 0;
            if (!outside)
            {
                s1 = get64(kDeadHi);
                outside = dcmp(s0, s1, 0x5B0u) < 0;
            }
            if (outside)
                f20 = dop(s0, s1, 0x5C8u, 0x5D4u);
            s1 = get64(kDead2Lo);
            f20 = fmul(f20, f22);
            s0 = toDouble(h->lastInput, 0x5ECu);
            outside = dcmp(s0, s1, 0x600u) > 0;
            if (!outside)
            {
                s1 = get64(kDead2Hi);
                outside = dcmp(s0, s1, 0x620u) < 0;
            }
            if (outside)
                f21 = dop(s0, s1, 0x638u, 0x644u);
            const uint32_t tn = tuning();
            t.setF(12, fmul(f21, f22));
            t.setF(13, f20);
            t.setF(14, flt(tn + 0x10u));
            t.setF(15, flt(kFrameTime));
            call(kValueInterp, 0x66Cu);
            f20 = fdiv(t.f(0), f22);
            uint32_t round = 0u, site = 0u;
            if (lt(0.0f, f20))
                round = kRoundUp, site = 0x688u;
            else if (lt(f20, 0.0f))
                round = kRoundDown, site = 0x6ACu;
            if (round)
            {
                const uint64_t d = toDouble(f20, site);
                f20 = dop(d, get64(round), 0x6C0u, 0x6CCu); // (the constant read after fptodp, as the code reads it)
            }
            f21 = f20;
        }
        // Clamped to [-1, 1].
        float c = le(f21, -1.0f) ? -1.0f : f21;
        f21 = le(1.0f, c) ? 1.0f : c;
        const uint32_t def2 = definition();
        if (global(0x51Cu, 0x738u) == def2 || global(0x740u, 0x744u) == def2)
            steerSpeedCheck(stopping);
    }

    // The speed against tuning +0xa8 (sp + 0x23c: the character's +0x1c0 block).
    void Step::steerSpeedCheck(bool stopping)
    {
        if (stopping)
            return;
        const uint32_t tn = tuning();
        const float speed = fmul(flt(chara + kCharaSpeed), flt(tn + 0xA8u));
        const float limit = flt(u32(sp + 0x23Cu) + 0x1Cu);
        if (lt(speed, limit))
        {
            setBit(0x77Cu, 0x784u);
            return;
        }
        if (steer()->st[1] == 0u)
            return;
        if (!lt(fsub(speed, fromBits(0x3C23D70Au) /* 0.01 */), limit))
            return;
        clearSteerState(true);
    }

    // ---- 6. the control definition table ----------------------------------------------------------------------------
    // Returns sp + 0x250's entry; none: the character has no table (+0x750 0).
    uint32_t Step::controlDefinitions(bool &none)
    {
        arg(4, sx(obj));
        callAt(0x7DCu); // GetCharacterClass
        const uint64_t s6 = rv();
        const uint32_t tableWord = u32(static_cast<uint32_t>(s6) + kCharaDef);
        if (tableWord == 0u)
        {
            none = true;
            return 0u;
        }
        // The entry count (the owner's +0xc), the entries (16 bytes each).
        int32_t count = 0;
        {
            const uint32_t back = u32(tableWord) & 0x3FFFFu;
            const uint32_t owner = back ? u32(tableWord - back) : 0u;
            if (owner && owner != u32(reloc(0x818u, 0x81Cu)))
                count = static_cast<int32_t>(u32(owner + 0xCu));
        }
        uint32_t entry = handle(tableWord, reloc(0x858u, 0x85Cu)); // s1
        const uint64_t flags = get64(flagsAt()) | get64(static_cast<uint32_t>(s7) + 0x1C8u);
        put32(sp + 0x250u, 0u);
        put64(sp + 0x248u, flags);
        if (count <= 0)
            return 0u;
        // The 21 actions that do not count (lui / lw site pairs, offsets).
        static const uint16_t kNoAction[][2] = {
            {0x9D4u, 0x9D8u}, {0x9E0u, 0x9E4u}, {0x9ECu, 0x9F0u}, {0x9F8u, 0x9FCu},
            {0xA04u, 0xA08u}, {0xA10u, 0xA14u}, {0xA1Cu, 0xA20u}, {0xA28u, 0xA2Cu},
            {0xA34u, 0xA38u}, {0xA40u, 0xA44u}, {0xA4Cu, 0xA50u}, {0xA58u, 0xA5Cu},
            {0xA64u, 0xA68u}, {0xA70u, 0xA74u}, {0xA7Cu, 0xA80u}, {0xA88u, 0xA8Cu},
            {0xA94u, 0xA98u}, {0xAA0u, 0xAA4u}, {0xAB4u, 0xAB8u}, {0xAC0u, 0xAC4u},
            {0xACCu, 0xAD0u},
        };
        for (int32_t left = count; left != 0; --left, entry += 0x10u)
        {
            arg(4, sx(obj));
            arg(6, s7);
            arg(5, s6);
            arg(7, sx(entry));
            callAt(0x8C4u); // CheckControlDef(obj, chara, work, entry)
            const uint64_t checked = rv();
            const uint32_t condition = handle(entry + 4u, reloc(0x8B4u, 0x8F8u));
            const uint32_t action = handle(entry + 8u, reloc(0x8B4u, 0x948u));
            arg(4, get64(sp + 0x248u));
            arg(5, sx(condition));
            arg(6, checked);
            arg(7, sx(action));
            callAt(0x978u); // checkScriptControlDef(flags, condition, checked, action)
            if (static_cast<int32_t>(rvw()) <= 0)
                continue;
            const uint32_t a = handle(entry + 8u, reloc(0x8B4u, 0x9A8u));
            bool listed = false;
            for (const auto &n : kNoAction)
                if (a == global(n[0], n[1]))
                {
                    listed = true;
                    break;
                }
            if (!listed && a != global(0xAD8u, 0xADCu))
                put32(sp + 0x250u, entry);
        }
        return u32(sp + 0x250u);
    }

    // ---- 7. +0x41fc / +0x41f8 ---------------------------------------------------------------------------------------
    void Step::definitionLatches()
    {
        struct Latch
        {
            uint16_t index, defHi1, defLo1, defHi2, defLo2, nullHi, nullLo, actHi, actLo, bitHi, bitLo;
        };
        static const Latch kLatches[2] = {
            {1u, 0xB00u, 0xB04u, 0xB10u, 0xB14u, 0xB58u, 0xB5Cu, 0xB8Cu, 0xB90u, 0xBB8u, 0xBC0u},
            {0u, 0xBF0u, 0xBF4u, 0xBFCu, 0xC00u, 0xC40u, 0xC44u, 0xC74u, 0xC78u, 0xC98u, 0xCA0u},
        };
        for (const Latch &l : kLatches)
        {
            uint32_t &latch = st()->defLatch[l.index];
            const uint32_t def = definition();
            if (!(global(l.defHi1, l.defLo1) == def || global(l.defHi2, l.defLo2) == def))
            {
                latch = 0u;
                continue;
            }
            const uint32_t entry = u32(sp + 0x250u);
            if (entry != 0u && handle(entry + 4u, reloc(l.nullHi, l.nullLo)) == global(l.actHi, l.actLo))
            {
                latch = 1u;
                continue;
            }
            if (latch != 0u)
                setBit(l.bitHi, l.bitLo);
        }
    }

    // ---- 8. the passage line's lane kind ----------------------------------------------------------------------------
    uint32_t Step::passageLane()
    {
        if (st()->passage == 0u)
            return 0u;
        const uint32_t area = s4 + 0x10u;
        arg(4, sx(area));
        arg(5, 0u);
        call(kPassageWork, 0xCD4u);
        const uint32_t work = rvw();
        if (!work)
            return 0u;
        arg(4, sx(area));
        arg(6, sx(u32(work + 0x1Cu)));
        arg(5, sx(static_cast<uint32_t>(g.shalf(work + 0x16u))));
        call(kLineData, 0xCE8u);
        const uint32_t line = rvw();
        if (!line)
            return 0u;
        const int32_t a = g.shalf(line + 0x10u);
        if (a == 1)
            return 1u;
        const int32_t b = g.shalf(line + 0x12u);
        if (b == 1)
            return 1u;
        return a == 2 || b == 2 ? 2u : 0u;
    }

    // ---- 9. the ground's geometry attribute -------------------------------------------------------------------------
    // v0 as the code leaves it at 0x1392ef4 (the early return's).
    void Step::groundKind(uint32_t lane)
    {
        const uint32_t geometry = layout + 0xC0u; // s2
        if (u32(layout + 0x124u) == 0u)
        {
            v0 = 0u;
            return;
        }
        constexpr uint64_t kKindMask = 0x7C000000u;
        auto attr = [&](uint32_t ra)
        {
            arg(4, sx(geometry));
            call(kGeomAttr, ra);
            return rv() & kKindMask;
        };
        // gamecore_sub_01393E58(sp + 0x23c's block, fp, entry, work, f12 = tuning + off).
        auto groundCall = [&](uint32_t off, uint32_t ra)
        {
            const uint32_t tn = tuning();
            arg(5, sx(fp));
            arg(4, sx(u32(sp + 0x23Cu)));
            arg(7, s7);
            arg(6, sx(u32(sp + 0x250u)));
            t.setF(12, flt(tn + off));
            call(kGroundKind, ra);
        };
        if (attr(0xD40u) == 0x08000000u || lane == 1u)
        {
            const uint32_t def = definition();
            if (global(0xD5Cu, 0xD60u) != def && global(0xD6Cu, 0xD70u) != def)
            {
                groundCall(0x80u, 0xD94u);
                steer()->st[0] = 0u;
                st()->defLatch[1] = 0u;
                clearBit(0xD9Cu, 0xDA8u);
                clearBit(0xDA4u, 0xDC4u);
            }
            clearBit(0xDDCu, 0xDE4u);
            const uint32_t entry = u32(sp + 0x250u);
            if (entry != 0u && handle(entry + 4u, reloc(0xE38u, 0xE3Cu)) == global(0xE6Cu, 0xE70u))
                setBit(0xE7Cu, 0xE84u);
        }
        else if (attr(0xEA8u) == 0x0C000000u || lane == 2u)
        {
            const uint32_t def = definition();
            if (global(0xEC4u, 0xEC8u) != def && global(0xED4u, 0xED8u) != def)
            {
                groundCall(0x84u, 0xEFCu);
                const uint32_t def2 = definition();
                if (global(0xEFCu, 0xF04u) == def2 || global(0xF10u, 0xF14u) == def2 ||
                    global(0xF1Cu, 0xF20u) == def2 || global(0xF28u, 0xF2Cu) == def2)
                {
                    steer()->st[0] = 0u;
                    st()->defLatch[0] = 0u;
                    clearBit(0xF3Cu, 0xF50u);
                    clearBit(0xF48u, 0xF6Cu);
                    clearBit(0xF4Cu, 0xF84u);
                }
            }
        }
        else if (attr(0xFA8u) == 0x10000000u)
        {
            const uint32_t def = definition();
            if (global(0xFBCu, 0xFC4u) != def && global(0xFCCu, 0xFD0u) != def)
                groundCall(0x88u, 0xFF4u);
        }
        // The kinds 0x08 / 0x0c: the entry's action bit cleared.
        uint64_t k = attr(0x1000u);
        if (k != 0x08000000u)
        {
            k = attr(0x1018u);
            if (k != 0x0C000000u)
            {
                v0 = k;
                return;
            }
        }
        v0 = k;
        const uint32_t entry = u32(sp + 0x250u);
        if (entry == 0u)
            return;
        const uint32_t action = handle(entry + 4u, reloc(0x1060u, 0x1064u));
        v0 = luiValue(0x1094u);
        if (action != global(0x1094u, 0x1098u))
            return;
        const uint32_t bit = u32(action + 4u);
        v0 = sx(bit);
        put64(flagsAt(), get64(flagsAt()) & ~(1ull << (bit & 0x3Fu)));
    }

    // ---- 10. the probes ---------------------------------------------------------------------------------------------
    // The frame: +0x20 / +0x70 / +0xc0 the clip results, +0xe0.. the three rays' starts, +0x110.. their ends, +0x140 the
    // heading, +0x150 the side vector, +0x160 the node's quaternion, +0x170 the objects inside the boundary, +0x1f0 the
    // boundary's centre, +0x200 the wall's plane quaternion, +0x210 a plane / the body's heading, +0x220 / +0x224 / +0x228
    // / +0x22c the stop tests' outputs, +0x254 the ray that hit an object (+1), +0x258 the edge link ray (+1), +0x25c the
    // result, +0x260 the definition's wall test.
    // A ground wall hit (attribute 0x04) facing the heading within tuning +0xc.
    bool Step::wallFacing(uint32_t result, uint32_t siteAttr, uint32_t siteQuat, uint32_t siteTurn, uint32_t heading)
    {
        arg(4, sx(result));
        callAt(siteAttr); // GetGeometryPointerCharColAttr
        if ((rv() & 0x7C000000u) != 0x04000000u)
            return false;
        arg(5, sx(result));
        arg(4, sx(sp + 0x200u));
        callAt(siteQuat); // GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion
        const uint32_t tn = tuning();
        arg(5, sx(heading));
        arg(4, sx(sp + 0x200u));
        callAt(siteTurn); // GetTurnYAngleFromGlobalDir
        return lt(__builtin_fabsf(t.f(0)), flt(tn + 0xCu));
    }
    // defHi: the lui of the first definition test (0x1392f18 or 0x1392f38 by the path). Returns the centre ray's result.
    uint64_t Step::probes(uint32_t defHi)
    {
        {
            const uint32_t g1 = global(defHi, 0x110Cu);
            const uint32_t def = definition();
            put32(sp + 0x254u, 0u);
            put32(sp + 0x258u, 0u);
            put32(sp + 0x25Cu, 0u);
            put32(sp + 0x260u, 0u);
            if (g1 == def || global(0x1128u, 0x112Cu) == def)
                put32(sp + 0x260u, 1u);
        }
        const uint32_t heading = sp + 0x140u, side = sp + 0x150u, quat = sp + 0x160u;
        // GetMotionNodeQuaternionPos(quat, heading, obj, chara + 0x378, 1).
        arg(6, sx(obj));
        arg(7, sx(u32(chara + kCharaNode)));
        arg(5, sx(heading));
        arg(4, sx(quat));
        arg(8, 1u);
        callAt(0x115Cu);
        quatAxis(quat, heading);
        // Level unless the definition at 0x1392fe8 is the character's +0x1c0.
        uint32_t upHi = 0x11F4u;
        if (lt(flt(heading + 4u), 0.0f) || global(0x11B8u, 0x11C0u) == u32(chara + kCharaBlock))
        {
            put32(heading + 4u, 0u);
            normalize(heading);
        }
        else
            upHi = 0x11C8u;
        // The side vector: heading x up, length tuning +8.
        {
            v5 = g.q(heading);
            v6 = g.q(reloc(upHi, 0x11FCu));
            const V yzx5 = _mm_shuffle_ps(v5, v5, _MM_SHUFFLE(3, 0, 2, 1)), zxy6 = _mm_shuffle_ps(v6, v6, _MM_SHUFFLE(3, 1, 0, 2));
            const V yzx6 = _mm_shuffle_ps(v6, v6, _MM_SHUFFLE(3, 0, 2, 1)), zxy5 = _mm_shuffle_ps(v5, v5, _MM_SHUFFLE(3, 1, 0, 2));
            acc = sel<7>(acc, vmul(yzx5, zxy6));
            v7 = sel<7>(v7, vsubK<1, 1>(acc, vmul(yzx6, zxy5)));
            v7 = sel<8>(v7, vsub(v7, v7));
            g.q(side, v7);
        }
        normalize(side);
        scale(side, side, 5, flt(tuning() + 8u));
        put32(sp + 0x15Cu, 0u);
        // The rays: from the layout position (+0xe0) and +-side, to heading x tuning +0x18 ahead (+0x110) and +-side.
        g.q(sp + 0xE0u, g.q(u32(layout + 0x134u)));
        scale(heading, sp + 0x110u, 5, flt(tuning() + 0x18u));
        addXyz(sp + 0x110u, u32(layout + 0x134u));
        const V start = g.q(sp + 0xE0u);
        put32(sp + 0x11Cu, 0x3F800000u);
        g.q(sp + 0x100u, start);
        const V end = g.q(sp + 0x110u);
        g.q(sp + 0xF0u, start);
        g.q(sp + 0x130u, end);
        g.q(sp + 0x120u, end);
        addAll(sp + 0xF0u, side, false);
        addAll(sp + 0x120u, side, false);
        addAll(sp + 0x100u, side, true);
        addAll(sp + 0x130u, side, true);
        // The boundary: centre heading x tuning +0x18 / 2 ahead, radius 1.05 x |(tuning +8, tuning +0x18 / 2)|.
        float half, radius;
        {
            const uint32_t tn = tuning();
            half = fmul(flt(tn + 0x18u), 0.5f);
            const float w = flt(tn + 8u);
            uint32_t flags = 0u; // (the FPU's flags: no code reads them)
            radius = ps2FpuSqrt(flags, fadd(fmul(w, w), fmul(half, half)));
        }
        scale(heading, sp + 0x1F0u, 3, half);
        addXyz(sp + 0x1F0u, sp + 0xE0u);
        f20 = fmul(radius, fromBits(0x3F866666u)); // 1.05
        put32(sp + 0x1FCu, 0x3F800000u);
        // vf7 / vf8 as the blocks leave them: two callees below read their w lanes (the wall's plane quaternion getter and
        // ClipEdgeLinkDBFinder: tools/nb_abi.py's IN sets) when the calls before them leave the registers as they are.
        t.vf(7) = v7;
        t.vf(8) = v8;

        // The obstacle group's objects inside the boundary (at most 32).
        arg(4, sx(kObstacles));
        arg(5, 0u);
        callAt(0x138Cu); // isysGroupForFirst
        int32_t count = 0; // s3
        uint32_t slot = sp + 0x170u, last = 0u;
        put32(sp + 0x264u, 0u);
        for (uint32_t it = rvw();;)
        {
            t.setF(12, f20);
            if (!it)
                break;
            last = u32(it);
            arg(5, sx(sp + 0x1F0u));
            arg(4, sx(last));
            callAt(0x13D4u); // CheckCollisionInsideOfObjectBoundary(obj, centre, f12)
            arg(4, sx(it));
            arg(5, 0u);
            if (rv() != 0u)
            {
                if (count >= 0x20)
                {
                    put32(sp + 0x264u, 1u);
                    break;
                }
                put32(slot, last);
                slot += 4u;
                ++count;
            }
            callAt(0x13B8u); // isysGroupForNext
            it = rvw();
        }
        if (last != 0u)
        {
            arg(4, sx(last));
            arg(5, 0u);
            callAt(0x1404u); // isysGroupForExit
        }

        // The three rays: against the objects (or the whole group when there were too many); a ground wall hit facing
        // the heading does not count.
        const int32_t objects = u32(sp + 0x264u) == 0u ? count : -1; // s5
        for (uint32_t ray = 0u, off = 0u; ray < 3u; off += 0x10u)
        {
            uint64_t hit = 0u; // s1
            if (objects > 0)
            {
                arg(5, sx(sp + 0xE0u + off));
                arg(6, sx(sp + 0x110u + off));
                arg(4, sx(sp + 0x20u));
                arg(7, sx(sp + 0x170u));
                arg(8, sx(static_cast<uint32_t>(objects)));
                arg(9, 0u);
                arg(10, 0u);
                arg(11, 0u);
                put32(sp + 0u, kClipObjCb);
                put32(sp + 8u, 0u);
                callAt(0x1460u); // ClipCollisionDirectCallBackObjAry
                hit = rv();
            }
            else if (objects < 0)
            {
                arg(5, sx(sp + 0xE0u + off));
                arg(4, sx(sp + 0x20u));
                arg(6, sx(sp + 0x110u + off));
                arg(7, sx(kObstacles));
                arg(8, 0u);
                arg(9, 0u);
                arg(10, 0u);
                arg(11, sx(kClipObjCb));
                put32(sp + 0u, 0u);
                callAt(0x14A8u); // ClipCollisionDirectCallBack
                hit = rv();
            }
            ++ray;
            if (hit == 0u)
                continue;
            if (u32(sp + 0x260u) != 0u && wallFacing(sp + 0x20u, 0x14C8u, 0x14E8u, 0x14FCu, heading))
                continue;
            put32(sp + 0x254u, ray);
            break;
        }

        // The centre ray against the group.
        arg(7, sx(kObstacles));
        arg(4, sx(sp + 0x70u));
        arg(11, sx(kClipCentreCb));
        arg(5, sx(sp + 0xE0u));
        arg(6, sx(sp + 0x110u));
        arg(8, 0u);
        arg(9, 0u);
        arg(10, 0u);
        put32(sp + 0u, 0u);
        callAt(0x1560u); // ClipCollisionDirectCallBack
        uint64_t centre = rv(); // s3
        if (u32(sp + 0x260u) != 0u && centre != 0u && wallFacing(sp + 0x70u, 0x157Cu, 0x15A0u, 0x15B0u, heading))
            centre = 0u;

        // The edge links (the cliffs' edges) against the three rays.
        arg(4, sx(u32(chara + kCharaEdgeDb)));
        arg(5, sx(chara + kCharaEdges));
        callAt(0x15D8u); // ReconstructCollisionEdgeLinkDBVWallFinder
        for (uint32_t ray = 0u; ray < 3u;)
        {
            const uint32_t off = ray << 4;
            t.setF(12, 3.0f);
            arg(7, sx(u32(chara + kCharaEdgeDb)));
            arg(6, sx(sp + 0x110u + off));
            arg(5, sx(sp + 0xE0u + off));
            arg(4, sx(sp + 0xC0u));
            callAt(0x1618u); // ClipEdgeLinkDBFinder
            ++ray;
            if (rv() != 0u)
            {
                put32(sp + 0x258u, ray);
                break;
            }
        }
        return centre;
    }

    // ---- 11. the stop decisions -------------------------------------------------------------------------------------
    // gamecore_sub_01395960(obj, +0x20, +0xc0, +0x70, +0x254, +0x258, centre, fp; work, +0x220, +0x224 on the stack;
    // f12-f15 tuning off.., f16 tuning off16): sp + 0x25c its result.
    void Step::stopCheck(uint32_t off, uint32_t off16, uint64_t centre, uint32_t ra)
    {
        const uint32_t tn = tuning();
        arg(8, sx(u32(sp + 0x254u)));
        arg(7, sx(sp + 0x70u));
        t.setF(16, flt(tn + off16));
        arg(10, centre);
        t.setF(12, flt(tn + off));
        arg(5, sx(sp + 0x20u));
        t.setF(13, flt(tn + off + 4u));
        arg(6, sx(sp + 0xC0u));
        t.setF(14, flt(tn + off + 8u));
        arg(11, sx(fp));
        t.setF(15, flt(tn + off + 12u));
        arg(9, sx(u32(sp + 0x258u)));
        arg(4, sx(obj));
        put32(sp + 8u, sp + 0x220u);
        put32(sp + 0x10u, sp + 0x224u);
        put32(sp + 0u, static_cast<uint32_t>(s7));
        call(kStopCheck, ra);
        put32(sp + 0x25Cu, rvw());
    }

    // The entry's action (sp + 0x250 + 4) is one of the globals at the sites.
    bool Step::entryActionIs(uint32_t nullHi, uint32_t nullLo, uint32_t actHi, uint32_t actLo)
    {
        return handle(u32(sp + 0x250u) + 4u, reloc(nullHi, nullLo)) == global(actHi, actLo);
    }

    // The steering record's mode cleared and three bits (0x1393900).
    void Step::stopSteering(uint32_t hi1, uint32_t lo1, uint32_t hi2, uint32_t lo2, uint32_t hi3, uint32_t lo3)
    {
        steer()->mode = 0u;
        clearBit(hi1, lo1);
        clearBit(hi2, lo2);
        clearBit(hi3, lo3);
    }

    // The speed and turn limits after a stop test: f1 (sp + 0x220) below tuning +0x9c and |sp + 0x224| (degrees) above
    // tuning +0xa0. (g: the slope stop's: the same test.)
    bool Step::stopLimits(float f1, bool)
    {
        const uint32_t tn = tuning();
        if (!lt(f1, flt(tn + 0x9Cu)))
            return false;
        const float deg = __builtin_fabsf(fmul(flt(sp + 0x224u), fromBits(kRadToDeg)));
        return lt(flt(tn + 0xA0u), deg);
    }

    // The definitions' stop tests. Returns the result (sp + 0x25c, the code's a1 / a0 at 0x1393c1c / 0x1393b84).
    uint32_t Step::stopByDefinition(uint32_t slope, uint64_t centre)
    {
        const uint32_t def = definition();
        if (global(0x169Cu, 0x16A4u) == def || global(0x16ACu, 0x16B0u) == def)
        {
            // The front stop (gamecore_sub_01394580), for the entry's three actions.
            if (u32(sp + 0x250u) == 0u)
                return u32(sp + 0x25Cu);
            if (!entryActionIs(0x16F0u, 0x16F4u, 0x1724u, 0x1728u) &&
                !entryActionIs(0x1758u, 0x175Cu, 0x178Cu, 0x1790u) &&
                !entryActionIs(0x17C0u, 0x17C4u, 0x17F4u, 0x17F8u))
                return u32(sp + 0x25Cu);
            const uint32_t tn = tuning();
            arg(7, sx(u32(sp + 0x254u)));
            arg(5, sx(sp + 0x20u));
            t.setF(12, flt(tn + 0x8Cu));
            arg(8, sx(u32(sp + 0x258u)));
            arg(6, sx(sp + 0xC0u));
            arg(11, sx(u32(sp + 0x250u)));
            arg(9, sx(fp));
            arg(4, sx(obj));
            arg(10, s7);
            put32(sp + 0u, sp + 0x220u);
            put32(sp + 8u, sp + 0x224u);
            call(kStopFront, 0x1840u);
            if (rv() != 0u)
            {
                clearSteerState(false);
                put32(sp + 0x25Cu, 1u);
                stopSteering(0x1850u, 0x1AD4u, 0x1860u, 0x1AF0u, 0x1868u, 0x1B08u);
            }
            else if (stopLimits(flt(sp + 0x220u), false))
                clearBit(0x18B4u, 0x18BCu);
            return u32(sp + 0x25Cu);
        }
        if (global(0x16B8u, 0x18E0u) == def || global(0x18E8u, 0x18ECu) == def)
        {
            // The slope stop (thresholds +0x6c / +0x38), then the speed limits for result 1.
            if (slope != 0u)
                stopCheck(0x6Cu, 0x7Cu, centre, 0x1984u);
            else
                stopCheck(0x38u, 0x48u, centre, 0x1984u);
            if (u32(sp + 0x250u) == 0u)
                return u32(sp + 0x25Cu);
            if (entryActionIs(0x19C0u, 0x19C4u, 0x19F4u, 0x19F8u))
                return u32(sp + 0x25Cu);
            const bool listed = entryActionIs(0x1A28u, 0x1A2Cu, 0x1A5Cu, 0x1A60u);
            const uint32_t result = u32(sp + 0x25Cu);
            if (listed || result != 1u || !stopLimits(flt(sp + 0x220u), true))
                return result;
            clearSteerState(false);
            stopSteering(0x1AACu, 0x1AD4u, 0x1AC0u, 0x1AF0u, 0x1AC8u, 0x1B08u);
            return u32(sp + 0x25Cu);
        }
        if (global(0x18F4u, 0x1B28u) == def || global(0x1B30u, 0x1B34u) == def)
        {
            if (slope != 0u)
                stopCheck(0x5Cu, 0x7Cu, centre, 0x1DE4u);
            else
                stopCheck(0x28u, 0x48u, centre, 0x1DE4u);
            return u32(sp + 0x25Cu);
        }
        if (!(global(0x1B3Cu, 0x1BB8u) == def || global(0x1BC0u, 0x1BC4u) == def ||
              global(0x1BCCu, 0x1BD0u) == def || global(0x1BD8u, 0x1BDCu) == def))
            return u32(sp + 0x25Cu);
        // The cliff / slope test of the plane ahead (when the definition at 0x1393a1c is the character's +0x1c0), then the
        // stop test.
        if (global(0x1BECu, 0x1BF4u) == u32(chara + kCharaBlock))
        {
            uint32_t plane = 0u; // s0
            if (u32(sp + 0x258u) != 0u)
            {
                g.q(sp + 0x210u, g.q(sp + 0xC0u));
                plane = sp + 0xD0u;
            }
            else if (u32(sp + 0x254u) != 0u)
            {
                g.q(sp + 0x210u, g.q(sp + 0x60u));
                arg(4, sx(sp + 0x20u));
                callAt(0x1C30u); // GetGeometryPointerSurfacePlane
                plane = rvw();
            }
            if (plane != 0u && slopeAhead(plane))
                return 1u; // 0x1393e10
        }
        if (u32(sp + 0x25Cu) != 0u)
            return u32(sp + 0x25Cu);
        if (slope != 0u)
            stopCheck(0x4Cu, 0x7Cu, centre, 0x1DE4u);
        else
            stopCheck(0x18u, 0x48u, centre, 0x1DE4u);
        return u32(sp + 0x25Cu);
    }

    // The plane's slope (GetPlaneSlopeDegree) at least the character's +0x400 (radians to degrees), gamecore_sub_01395BC8's
    // height below tuning +0x90 and its angle outside +-(pi - tuning +0x94 degrees), the steer input within tuning +0: a
    // control bit (which by the angle's side), result 1.
    bool Step::slopeAhead(uint32_t plane)
    {
        arg(4, sx(plane));
        f20 = fmul(flt(chara + kCharaSlope), fromBits(kRadToDeg));
        callAt(0x1C58u); // GetPlaneSlopeDegree
        if (!le(f20, __builtin_fabsf(t.f(0))))
            return false;
        arg(4, sx(obj));
        arg(8, sx(plane));
        arg(5, sx(sp + 0x228u));
        arg(6, sx(sp + 0x22Cu));
        arg(7, sx(sp + 0x210u));
        call(kSlope, 0x1C88u);
        const uint32_t tn = tuning();
        if (!lt(flt(sp + 0x228u), flt(tn + 0x90u)))
            return false;
        const float a = fmul(flt(tn + 0x94u), fromBits(0x3C8EFA35u)); // x pi / 180
        const float lo = fadd(a, fromBits(0xC0490FDAu));               // - pi
        const float angle = flt(sp + 0x22Cu);
        if (!le(angle, lo) && !le(fsub(fromBits(0x40490FDAu), a), angle)) // pi - a
            return false;
        if (!le(__builtin_fabsf(steer()->input), flt(tn)))
            return false; // 0x1393b80: the caller reads sp + 0x25c
        const bool downhill = le(lo, angle);
        const uint64_t flags = get64(flagsAt());
        const uint32_t record = downhill ? global(0x1D18u, 0x1D24u) : global(0x1D28u, 0x1D30u);
        put32(sp + 0x25Cu, 1u);
        put64(flagsAt(), flags | bitOf(record));
        return true;
    }

    // ---- 12. the turn, the stop latch -------------------------------------------------------------------------------
    // Returns the result (sp + 0x25c) for 0x1393d98.
    uint32_t Step::turn()
    {
        HorseState *h = st();
        const float noTarget = flt(kNoTarget);
        if (eq(h->target, noTarget))
            return u32(sp + 0x25Cu);
        // The target dropped while the input is past tuning +0 or two bits are set.
        const uint32_t tn = tuning();
        bool drop = le(flt(tn), __builtin_fabsf(steer()->input));
        if (!drop)
        {
            const uint32_t r1 = global(0x1E2Cu, 0x1E30u), r2 = global(0x1E28u, 0x1E38u);
            drop = (get64(flagsAt()) & (bitOf(r2) | bitOf(r1))) != 0u;
        }
        if (drop)
        {
            put32(s4 + 0x4224u, bits(noTarget));
            return u32(sp + 0x25Cu); // (the target now equals the "no target" value)
        }
        // The body's heading (the character's quaternion), level.
        quatAxis(chara + kCharaQuat, sp + 0x210u);
        put32(sp + 0x214u, 0u);
        normalize(sp + 0x210u);
        t.setF(12, flt(sp + 0x210u));
        t.setF(13, flt(sp + 0x218u));
        callAt(0x1EE8u); // iosGetATan2fExact
        t.setF(12, fsub(h->target, t.f(0)));
        call(kAdjustPi, 0x1EFCu);
        arg(5, sx(fp));
        arg(4, sx(obj));
        t.setF(12, t.f(0));
        arg(6, s7);
        call(kTurn, 0x1F10u);
        if (rv() != 0u)
        {
            put32(sp + 0x25Cu, 3u);
            return 3u;
        }
        if (global(0x1F1Cu, 0x1F20u) != definition())
            return u32(sp + 0x25Cu);
        put32(sp + 0x25Cu, 3u);
        setBit(0x1F30u, 0x1F38u);
        return u32(sp + 0x25Cu);
    }

    // 0x1393da0..: the stop latch (kept while |last frame's input| is past kStopEps and the input within tuning +0), the
    // steer input written back. v0 as the code leaves it.
    void Step::stopLatch()
    {
        HorseState *h = st();
        v0 = 1u;
        if (h->stop == 0u)
        {
            steer()->input = f21;
            h->lastInput = f21;
            return;
        }
        const uint64_t d = toDouble(__builtin_fabsf(h->lastInput), 0x1F80u);
        const int32_t c = dcmp(d, get64(kStopEps), 0x1F94u); // (the constant read after fptodp, as the code reads it)
        bool keep = true;
        if (c < 0)
        {
            v0 = rv();
            keep = false;
        }
        else
        {
            const uint32_t tn = tuning();
            v0 = sx(tn);
            keep = !lt(flt(tn), __builtin_fabsf(steer()->input));
        }
        if (!keep)
        {
            h->stop = 0u;
            steer()->input = f21;
        }
        put32(s4 + kStateAt + offsetof(HorseState, lastInput), u32(fp + 8u));
    }

    void Step::finish(uint64_t ra, uint64_t entrySp)
    {
        t.setF(22, flt(sp + 0x2D0u));
        t.setF(21, flt(sp + 0x2C8u));
        t.setF(20, flt(sp + 0x2C0u));
        t.set64(2, v0);
        t.leave(ra, entrySp);
    }

    void Step::run(uint64_t a0, uint64_t ra, uint64_t entrySp)
    {
        sp = static_cast<uint32_t>(entrySp) - 0x2E0u;
        obj = static_cast<uint32_t>(a0);
        s7 = t.get(5);
        fp = static_cast<uint32_t>(s7) + 0x80u;
        prologue(a0, ra);

        // ---- the classes ----
        call(kAiWork, 0x04Cu); // GetSCRCharaAIWorkPtr
        s4 = rvw();
        arg(4, sx(obj));
        callAt(0x050u); // GetLayoutClass
        layout = rvw();
        put32(sp + 0x234u, layout);
        arg(4, sx(obj));
        callAt(0x05Cu); // GetCharacterClass
        chara = rvw();
        put32(sp + 0x238u, chara);
        put32(sp + 0x240u, 0u);
        put32(sp + 0x23Cu, chara + kCharaBlock);

        if (u32(chara + kCharaRider) != obj)
            rider();
        rideTimerAndPosition();
        bool stopping = false; // s3
        latchesAndTimers(stopping);
        pendingFlags();
        steerInput(stopping);
        bool none = false;
        controlDefinitions(none);
        if (none)
        {
            v0 = 0x30000u; // lui v0, 3 in the branch's delay slot
            put32(s4 + kStateAt + offsetof(HorseState, lastInput), u32(fp + 8u));
            return finish(ra, entrySp);
        }
        definitionLatches();
        groundKind(passageLane());

        // 0x1392ef4: no probes while sp + 0x240, or when the horse is its own rider without +0x41f4.
        auto keepInput = [&]()
        {
            steer()->input = f21;
            st()->lastInput = f21;
            st()->stop = 0u;
            finish(ra, entrySp);
        };
        if (u32(sp + 0x240u) != 0u)
            return keepInput();
        uint32_t defHi = 0x1108u;
        if (obj == u32(chara + kCharaRider))
        {
            v0 = sx(st()->selfRide);
            if (v0 == 0u)
                return keepInput();
            defHi = 0x10E8u;
        }
        const uint64_t centre = probes(defHi);

        // 0x1393460: no hit, no edge, no centre hit: straight to the turn.
        uint32_t result;
        const uint32_t hitRay = u32(sp + 0x254u);
        if (hitRay == 0u && u32(sp + 0x258u) == 0u && centre == 0u)
            result = u32(sp + 0x25Cu);
        else
        {
            // The hit ray's ground kind (bits 32-35 of the attribute: 2 / 0xb8 >> 3).
            uint32_t slope = 0u; // s1
            if (hitRay != 0u)
            {
                constexpr uint64_t kSlopeMask = 0xF80000000ull;
                arg(4, sx(sp + 0x20u));
                call(kGeomAttr, 0x1664u);
                if ((rv() & kSlopeMask) == 0x200000000ull)
                    slope = 1u;
                else
                {
                    arg(4, sx(sp + 0x20u));
                    call(kGeomAttr, 0x1680u);
                    if ((rv() & kSlopeMask) == 0xB80000000ull)
                        slope = 1u;
                }
            }
            result = stopByDefinition(slope, centre);
        }
        if (result == 0u)
            result = turn();
        if (result != 0u)
        {
            v0 = 1u;
            st()->stop = 1u;
            put32(s4 + kStateAt + offsetof(HorseState, lastInput), u32(fp + 8u));
            return finish(ra, entrySp);
        }
        stopLatch();
        finish(ra, entrySp);
    }

    void step(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        Step s{{block, c, rt}, {block}};
        s.acc = s.v5 = s.v6 = s.v7 = s.v8 = _mm_setzero_ps();
        s.run(s.t.get(4), s.t.get(31), s.t.get(29));
    }
}

SOTC_DECOMP_FUNCTION(0x01391E30u, gamecore_sub_01391E30, horse_step::step);
