// Round NB38 (docs/decomp_nb38.md): the SCR data interpreter's conditions and functions that decode resource handles, as
// host C++ on the script records. They replace decomp_scriptvm2.cpp's round 48 bodies (deleted).
//
//   lastMotion (SCRConditionPlayerLastMotionShiftCheck): the player's (AI work +0x4078) character class: its current motion
//     (+0x1c0 +4) is the element of the handle at the caller's sp + 0 word, and its +0x360 byte is set.
//   controlMode (SCRConditionPlayerControlModeCheck): the player's control mode (class +0x750) is that handle's element.
//   parentCol (SCRConditionPlayerParentColAttr) / soundParentCol (SCRSoundConditionPlayerParentColAttr): t3 a handle to a
//     parent object (owner +0x10), t0 / t1 an attribute. With a parent (and, for the first, its +8 set) the player's collision
//     controller (getPlayerColCont2) must stand on it (ColCont2_IsParentObj); without one the handle must be empty; then
//     ColCont2_IsColStatus / ColCont2_IsEventColStatus(t0, t1). The player: the AI work's +0x4078 / getSScriptWork's +0.
//   rootAngle (SCRConditionRootAnglePlayerWorldXZ): the player's position (work +0x407c -> +0x134) in the object's frame
//     (the rigid inverse of its character class's +0x470 quaternion and its layout's +0x134 position), y dropped,
//     normalised; atan2(x, z) in [f12, f13] degrees (x pi / 180).
//   eventDemo (SCRFuncStartEventDemoGameModeCheck): first play only (no game clear, not hard mode, *0x1465d38 0, the flag
//     a1 unset): execCondition(a0, t3), then createScrEventDemoManager with the handles t1 (owner +0x10) / t2 (element),
//     a2 / a3, f13-f15 as words and f12.
//   volumeCheck (SCRFuncVolumeCheckByGameObjForSelfPos): the object's layout position (kept at sp + 0x60) inside the judge
//     volume (t3's owner +0x10, its +8) at the element of the handle at the caller's sp + 0 word.
//
// The vector math (rootAngle) is host_kit's: the PS2's VU0 operations with their clamps, in the code's order (the
// quaternion's rotation rows, the transpose, the inverse translation, the point through it, the rsqrt).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frames (0x10-0x90 bytes below sp): the s-registers', ra's and f20-f23's saves, and the locals the code keeps
//     there (rootAngle's inverse matrix and vector, volumeCheck's position, eventDemo's two stack arguments);
//   - at each call and at the exit: the general registers as the MIPS leaves them (the handle decodes' scratch, the
//     transpose's t0-t7, HI / LO of the mults), f0 / f12-f15 / f20-f23; the jal and lui / lw sites read live (relocated).
// Not written (nb_abi: the callers read v0 / f0 only, no callee here reads a VU0 register (CheckPositionInsideOfJudge-
// VolumeObject's vf18 is the caller's), tools/nb32kit/cfc1scan.py: nothing reads the FPU flags): rootAngle's VU0 registers,
// ACC, Q and the VU0 status; fcr31.
// Proof: tools/nb38_scr_check.py (the old bodies against these, docs/decomp_nb38.md).
#include "scr_handle.h"

#include "runtime/ps2_memory.h"

namespace scr_cond
{
    using namespace host_kit;
    using namespace scr;

    constexpr uint32_t kCtrlWork = 0x01455F80u;
    constexpr uint32_t kLast = 0x01457648u, kMode = kLast + 0xC0u, kAngle = kLast + 0x6B0u;      // 0x1457708 / 0x1457cf8
    constexpr uint32_t kParent = 0x01456A38u, kSound = 0x01464ED0u;
    constexpr uint32_t kDemo = 0x01451468u, kVolume = 0x014582D8u;
    constexpr uint32_t kColCont = 0x013B5390u, kIsParent = 0x0139AAA0u, kIsCol = kIsParent - 0xA0u, kIsEventCol = kIsParent - 0x50u;
    constexpr uint32_t kScriptWork = 0x01465308u;
    constexpr uint32_t kClearCount = 0x0134F278u, kHardMode = kClearCount + 0x30u, kFlag = kClearCount - 0x248u;
    constexpr uint32_t kCondition = 0x01455AA0u, kCreateDemo = 0x0145AF30u;
    constexpr uint32_t kFirstPlay = 0x01465D38u;
    constexpr uint32_t kDegToRad = 0x3C8EFA35u; // pi / 180

    inline void ret(const Thread &t) { t.c->pc = t.get32(31); }
    // getSCRDataCtrlWork(a0) (ra `back`)
    inline void ctrlWork(const Thread &t, uint32_t back, uint32_t sp) { t.call(kCtrlWork, &scr_exec::ctrlWork, back, sp); }
    // the owner of the handle at `at` (word h): 0 when its low 18 bits are 0
    inline uint32_t ownerOf(const Block &g, uint32_t at, uint32_t h)
    {
        const uint32_t low = h & kLowMask;
        return low != 0u ? g.word(at - low) : 0u;
    }

    // ---- SCRConditionPlayerLastMotionShiftCheck -------------------------------------------------------------------------
    void lastMotion(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x20u;
        t.set(29, sp);
        sd(g, sp, t.get(16));
        sd(g, sp + 8u, t.get(17));
        t.set(16, g.word(sp + 0x20u));
        sd(g, sp + 0x10u, t.get(31));
        ctrlWork(t, kLast + 0x1Cu, sp);
        t.set64(17, t.get(2));
        t.set(4, g.word(t.get32(17) + 0x4078u));
        t.call(t.jal(kLast + 0x20u), kLast + 0x28u, sp); // GetCharacterClass(player)
        t.set64(5, 0u);
        const uint32_t at = t.get32(16), h = g.word(at), owner = ownerOf(g, at, h);
        t.set(6, h);
        t.set64(3, h & kLowMask);
        const uint32_t motion = t.get32(2) + 0x1C0u;
        t.set(7, motion);
        t.set64(8, 0u);
        t.set(16, owner);
        const Null nul = nullOwner(t, g, kLast + 0x60u);
        t.set(2, nul.hi);
        if (owner != 0u)
        {
            t.set(3, nul.word);
            t.set(2, h >> 18);
            if (owner != nul.word)
            {
                const Element e = element(t, g, owner, h);
                t.set(4, e.desc);
                t.set(3, e.size);
                t.set(5, e.at);
            }
        }
        t.set(2, g.word(motion + 4u));
        const bool same = t.get(5) == t.get(2);
        t.set64(16, ld(g, sp));
        if (same)
        {
            t.set(4, g.word(t.get32(17) + 0x4078u));
            t.call(t.jal(kLast + 0x94u), kLast + 0x9Cu, sp); // GetCharacterClass(player)
            const int32_t shift = g.sbyte(t.get32(2) + 0x360u);
            t.set(3, static_cast<uint32_t>(shift));
            t.set64(8, shift != 0 ? 1u : 0u);
            t.set64(16, ld(g, sp));
        }
        t.set64(2, t.get(8));
        t.set64(17, ld(g, sp + 8u));
        t.set64(31, ld(g, sp + 0x10u));
        t.set(29, t.get32(29) + 0x20u);
        ret(t);
    }

    // ---- SCRConditionPlayerControlModeCheck -----------------------------------------------------------------------------
    void controlMode(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x10u;
        t.set(29, sp);
        sd(g, sp, t.get(16));
        t.set(16, g.word(sp + 0x10u));
        sd(g, sp + 8u, t.get(31));
        ctrlWork(t, kMode + 0x18u, sp);
        t.set64(7, t.get(2));
        const uint32_t at = t.get32(16), h = g.word(at), low = h & kLowMask;
        t.set(6, h);
        t.set64(2, low);
        t.set(16, at - low);
        const uint32_t owner = low != 0u ? g.word(at - low) : 0u;
        t.set(4, owner);
        const Null nul = nullOwner(t, g, kMode + 0x40u);
        t.set(2, nul.hi);
        uint32_t elem = 0u;
        if (owner != 0u)
        {
            t.set(3, nul.word);
            t.set(2, h >> 18);
            if (owner != nul.word)
            {
                const Element e = element(t, g, owner, h);
                t.set(5, e.desc);
                t.set(4, e.base);
                t.set(3, e.size);
                t.set(2, e.prod);
                elem = e.at;
            }
        }
        t.set(16, elem);
        t.set(4, g.word(t.get32(7) + 0x4078u));
        t.call(t.jal(kMode + 0x74u), kMode + 0x7Cu, sp); // GetCharacterClass(player)
        t.set(2, g.word(t.get32(2) + 0x750u));
        t.set64(31, ld(g, sp + 8u));
        const bool same = t.get(16) == t.get(2);
        t.set64(16, ld(g, sp));
        t.set64(2, same ? 1u : 0u);
        t.set(29, t.get32(29) + 0x10u);
        ret(t);
    }

    // ---- SCRConditionPlayerParentColAttr / SCRSoundConditionPlayerParentColAttr -----------------------------------------
    // Sound: the player is getSScriptWork's +0 (no player: v0 0), no +8 test of the parent, the event status.
    template <bool Sound>
    void parentCol(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        constexpr uint32_t base = Sound ? kSound : kParent;
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x30u;
        t.set(29, sp);
        sd(g, sp + 8u, t.get(17));
        t.set64(17, t.get(11));
        sd(g, sp + 0x10u, t.get(18));
        sd(g, sp + 0x18u, t.get(19));
        t.set64(19, t.get(8));
        sd(g, sp + 0x20u, t.get(20));
        sd(g, sp, t.get(16));
        sd(g, sp + 0x28u, t.get(31));
        t.set64(20, t.get(9));
        if (Sound)
            t.call(kScriptWork, base + 0x2Cu, sp);
        else
            ctrlWork(t, base + 0x2Cu, sp);
        t.set64(18, t.get(2));
        const uint32_t at = t.get32(17), h = g.word(at), low = h & kLowMask;
        const int handleReg = Sound ? 6 : 4;
        t.set(handleReg, h);
        t.set(2, at - low);
        const uint32_t owner = low != 0u ? g.word(at - low) : 0u;
        t.set(5, owner);
        const Null nul = nullOwner(t, g, base + 0x58u);
        t.set(2, nul.hi);
        uint32_t parent = 0u;
        if (owner != 0u)
        {
            t.set(3, nul.word);
            if (owner != nul.word)
                parent = g.word(owner + 0x10u);
        }
        t.set(16, parent);
        // the player's collision controller (its +0x4078 / +0 word in a0)
        auto colCont = [&](uint32_t back) {
            t.set(4, g.word(t.get32(18) + (Sound ? 0u : 0x4078u)));
            t.call(kColCont, back, sp);
        };
        bool test;
        if (Sound)
        {
            const uint32_t player = g.word(t.get32(18));
            t.set(4, player);
            t.set64(2, 0u);
            if (player == 0u)
            {
                t.set64(16, ld(g, sp));
                test = false;
                goto leave;
            }
        }
        {
            bool onParent = false, viaParent = false;
            if (parent != 0u)
            {
                bool flagged = true;
                if (!Sound)
                {
                    const uint32_t f = g.word(parent + 8u);
                    t.set(2, f);
                    flagged = f != 0u;
                }
                if (flagged)
                {
                    viaParent = true;
                    t.set64(17, 0u);
                    if (Sound)
                        t.call(kColCont, base + 0x90u, sp);
                    else
                        colCont(base + 0x94u);
                    t.set64(5, t.get(16));
                    t.set64(4, t.get(2));
                    t.call(kIsParent, base + (Sound ? 0x9Cu : 0xA0u), sp);
                    onParent = t.get(2) != 0u;
                    if (onParent)
                        t.set(17, 1u);
                }
            }
            if (!viaParent)
            {
                // the handle must be empty: its owner (read again) 0
                const uint32_t w = t.get32(handleReg), lw = w & kLowMask;
                t.set(2, t.get32(17) - lw);
                const uint32_t o = lw != 0u ? g.word(t.get32(17) - lw) : 0u;
                t.set64(17, o == 0u ? 1u : 0u);
            }
            t.set64(2, 0u);
            test = t.get(17) != 0u;
            t.set64(16, ld(g, sp));
        }
        if (test)
        {
            colCont(base + 0xE4u);
            t.set64(5, t.get(19));
            t.set64(4, t.get(2));
            t.set64(6, t.get(20));
            t.call(Sound ? kIsEventCol : kIsCol, base + 0xF4u, sp);
            t.set64(2, t.get(2) != 0u ? 1u : 0u);
            t.set64(16, ld(g, sp));
        }
    leave:
        t.set64(17, ld(g, sp + 8u));
        t.set64(18, ld(g, sp + 0x10u));
        t.set64(19, ld(g, sp + 0x18u));
        t.set64(20, ld(g, sp + 0x20u));
        t.set64(31, ld(g, sp + 0x28u));
        t.set(29, t.get32(29) + 0x30u);
        ret(t);
    }

    // ---- SCRConditionRootAnglePlayerWorldXZ -----------------------------------------------------------------------------
    void rootAngle(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x80u;
        t.set(29, sp);
        sd(g, sp + 0x58u, t.get(17));
        t.set64(17, t.get(4));
        sd(g, sp + 0x50u, t.get(16));
        sd(g, sp + 0x60u, t.get(18));
        g.flt(sp + 0x78u, t.f(21));
        t.setF(21, t.f(13));
        g.flt(sp + 0x70u, t.f(20));
        sd(g, sp + 0x68u, t.get(31));
        t.setF(20, t.f(12));
        ctrlWork(t, kAngle + 0x2Cu, sp);
        t.set64(4, t.get(17));
        t.set64(18, t.get(2));
        t.call(t.jal(kAngle + 0x30u), kAngle + 0x38u, sp); // GetLayoutClass(obj)
        t.set64(4, t.get(17));
        t.set64(16, t.get(2));
        t.call(t.jal(kAngle + 0x3Cu), kAngle + 0x44u, sp); // GetCharacterClass(obj)
        t.set64(3, t.get(29));
        const uint32_t quat = t.get32(2) + 0x470u, pos = g.word(t.get32(16) + 0x134u);
        t.set(2, quat);
        t.set(4, pos);
        // the object's matrix: the quaternion's rotation rows, the position (w 1)
        const Rows rows = quatRows(g.q(quat));
        g.q(sp, rows.r0);
        g.q(sp + 0x10u, rows.r1);
        g.q(sp + 0x20u, rows.r2);
        const V at = sel<8>(g.q(pos), unitW());
        // its rigid inverse: the rows transposed (the EE's pextlw / pextuw / pcpyld / pcpyud on t0-t7), -position through them
        const V minus = vmul(at, bc<0>(vsub(unitW(), bc<3>(unitW()))));
        const V z = _mm_setzero_ps(), m28 = sel<8>(minus, vsub(z, z));
        const __m128i i0 = _mm_castps_si128(rows.r0), i1 = _mm_castps_si128(rows.r1), i2 = _mm_castps_si128(rows.r2),
                      i3 = _mm_castps_si128(unitW());
        const __m128i t4 = _mm_unpacklo_epi32(i0, i1), t5 = _mm_unpackhi_epi32(i0, i1), t6 = _mm_unpacklo_epi32(i2, i3),
                      t7 = _mm_unpackhi_epi32(i2, i3);
        const __m128i c0 = _mm_unpacklo_epi64(t4, t6), c1 = _mm_unpackhi_epi64(t4, t6), c2 = _mm_unpacklo_epi64(t5, t7),
                      c3 = _mm_unpackhi_epi64(t5, t7);
        const __m128i tr[8] = {c0, c1, c2, c3, t4, t5, t6, t7};
        for (int k = 0; k < 8; ++k)
            t.setQ(8 + k, _mm_castsi128_ps(tr[k]));
        const V v24 = _mm_castsi128_ps(c0), v25 = _mm_castsi128_ps(c1), v26 = _mm_castsi128_ps(c2);
        V v29 = apply4<0, 0>(v24, v25, v26, unitW(), m28);
        v29 = sel<8>(v29, vadd(vsub(v29, v29), unitW()));
        g.q(sp, v24);
        g.q(sp + 0x10u, v25);
        g.q(sp + 0x20u, v26);
        g.q(sp + 0x30u, v29);
        // the player's position through it, y 0, normalised
        const uint32_t player = g.word(t.get32(18) + 0x407Cu), ppos = g.word(player + 0x134u);
        t.set(4, player);
        t.set(2, sp + 0x40u);
        t.set(3, ppos);
        V v = apply4<0, 0>(v24, v25, v26, v29, g.q(ppos));
        v = sel<2>(v, z);
        const V sq = vmul(v, v);
        const V n = vadd(vadd(vmul(unitW(), bc<0>(sq)), vmul(unitW(), bc<1>(sq))), vmul(unitW(), bc<2>(sq)));
        const float q = vuRsqrt(1.0f, _mm_cvtss_f32(bc<3>(n)));
        v = sel<7>(v, vmul(v, splat(q)));
        g.q(sp + 0x40u, v);
        t.setF(12, lx(v));
        t.setF(13, lx(bc<2>(v)));
        t.call(t.jal(kAngle + 0x19Cu), kAngle + 0x1A4u, sp); // iosGetATan2fExact(x, z)
        const float angle = t.f(0), k = fromBits(kDegToRad);
        t.setF(1, angle);
        t.set(1, kDegToRad);
        t.setF(0, k);
        const float lo = fmul(t.f(20), k);
        t.setF(20, lo);
        t.set64(2, 0u);
        if (le(lo, angle))
        {
            const float hi = fmul(t.f(21), k);
            t.setF(0, hi);
            if (le(angle, hi))
                t.set(2, 1u);
        }
        t.set64(16, ld(g, sp + 0x50u));
        t.set64(17, ld(g, sp + 0x58u));
        t.set64(18, ld(g, sp + 0x60u));
        t.set64(31, ld(g, sp + 0x68u));
        t.setF(21, g.flt(sp + 0x78u));
        t.setF(20, g.flt(sp + 0x70u));
        t.set(29, t.get32(29) + 0x80u);
        ret(t);
    }

    // ---- SCRFuncStartEventDemoGameModeCheck -----------------------------------------------------------------------------
    void eventDemo(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x80u;
        t.set(29, sp);
        // s0-s6 = t1, a1, t2, t3, a0, a3, a2 (their saves at sp + 0x20..0x50); f23 / f22 / f21 / f20 = f12 / f15 / f14 / f13
        static constexpr int kFrom[7] = {9, 5, 10, 11, 4, 7, 6};
        for (int k = 0; k < 7; ++k)
        {
            sd(g, sp + 0x20u + 8u * k, t.get(16 + k));
            t.set64(16 + k, t.get(kFrom[k]));
        }
        static constexpr int kF[4] = {13, 14, 15, 12}; // f20..f23 from
        for (int k = 3; k >= 0; --k)
        {
            g.flt(sp + 0x60u + 8u * k, t.f(20 + k));
            t.setF(20 + k, t.f(kF[k]));
        }
        sd(g, sp + 0x58u, t.get(31));
        bool go = false;
        t.call(kClearCount, kDemo + 0x64u, sp);
        if (static_cast<int32_t>(t.get32(2)) <= 0)
        {
            t.call(kHardMode, kDemo + 0x74u, sp);
            if (t.get(2) == 0u)
            {
                t.set(2, kFirstPlay & 0xFFFF0000u);
                const uint32_t played = g.word(kFirstPlay);
                t.set(3, played);
                if (played == 0u)
                {
                    go = true;
                    if (t.get(17) != 0u)
                    {
                        t.set64(4, t.get(17));
                        t.call(kFlag, kDemo + 0x9Cu, sp);
                        go = t.get(2) == 0u;
                    }
                }
            }
        }
        if (go)
        {
            t.set64(4, t.get(20));
            t.set64(5, t.get(19));
            t.call(kCondition, kDemo + 0xB0u, sp);
            const bool pass = t.get(2) != 0u;
            t.set(2, 0x30000u);
            if (pass)
            {
                // t1's handle: its owner's +0x10 (a2)
                const uint32_t at1 = t.get32(16), h1 = g.word(at1), low1 = h1 & kLowMask;
                t.set(3, h1);
                t.set(2, at1 - low1);
                const uint32_t owner1 = low1 != 0u ? g.word(at1 - low1) : 0u;
                t.set(5, owner1);
                const Null n1 = nullOwner(t, g, kDemo + 0xE0u);
                t.set(2, n1.hi);
                uint32_t a2 = 0u;
                if (owner1 != 0u)
                {
                    t.set(3, n1.word);
                    if (owner1 != n1.word)
                        a2 = g.word(owner1 + 0x10u);
                }
                t.set(6, a2);
                // t2's handle: its element (a3)
                const uint32_t at2 = t.get32(18), h2 = g.word(at2), low2 = h2 & kLowMask;
                t.set(4, h2);
                t.set(2, at2 - low2);
                const uint32_t owner2 = low2 != 0u ? g.word(at2 - low2) : 0u;
                t.set(10, owner2);
                const Null n2 = nullOwner(t, g, kDemo + 0x128u);
                t.set(2, n2.hi);
                uint32_t elem = 0u;
                if (owner2 != 0u)
                {
                    t.set(3, n2.word);
                    t.set(2, h2 >> 18);
                    if (owner2 != n2.word)
                    {
                        const Element e = element(t, g, owner2, h2);
                        t.set(5, e.desc);
                        t.set(4, e.base);
                        t.set(3, e.size);
                        t.set(2, e.prod);
                        elem = e.at;
                    }
                }
                t.set(7, elem);
                // createScrEventDemoManager(a0, a1 = t1's, a2, a3 = t2's, t0 = a1, t1 = (int)f13, t2 = t3, t3 = (int)f14, f12;
                //   stack: sp + 0 = a3, sp + 8 = (int)f15)
                const uint32_t w20 = static_cast<uint32_t>(toWord(t.f(20))), w21 = static_cast<uint32_t>(toWord(t.f(21))),
                               w22 = static_cast<uint32_t>(toWord(t.f(22)));
                t.set(9, w20);
                t.set(2, t.get32(21));
                t.set(11, w21);
                t.set64(5, t.get(6));
                t.set64(4, t.get(20));
                t.set64(8, t.get(17));
                t.set64(6, t.get(22));
                t.setF(12, t.f(23));
                t.set64(10, t.get(19));
                setBits(t, 0, w22);
                g.word(sp + 8u, w22);
                g.word(sp, t.get32(2));
                t.call(kCreateDemo, kDemo + 0x19Cu, sp);
            }
        }
        for (int k = 0; k < 7; ++k)
            t.set64(16 + k, ld(g, sp + 0x20u + 8u * k));
        t.set64(31, ld(g, sp + 0x58u));
        for (int k = 3; k >= 0; --k)
            t.setF(20 + k, g.flt(sp + 0x60u + 8u * k));
        t.set(29, t.get32(29) + 0x80u);
        ret(t);
    }

    // ---- SCRFuncVolumeCheckByGameObjForSelfPos --------------------------------------------------------------------------
    void volumeCheck(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp = t.get32(29) - 0x90u;
        t.set(29, sp);
        sd(g, sp + 0x78u, t.get(17));
        sd(g, sp + 0x70u, t.get(16));
        sd(g, sp + 0x80u, t.get(31));
        const uint32_t at = t.get32(11), h = g.word(at), low = h & kLowMask;
        t.set(3, h);
        t.set64(2, low);
        t.set(17, g.word(sp + 0x90u)); // the element handle (the caller's sp + 0 word)
        uint32_t owner = 0u;
        if (low != 0u)
        {
            t.set(2, at - low);
            owner = g.word(at - low);
        }
        t.set(11, owner);
        const Null n1 = nullOwner(t, g, kVolume + 0x40u);
        t.set(2, n1.hi);
        uint32_t volume = 0u;
        if (owner != 0u)
        {
            t.set(3, n1.word);
            if (owner != n1.word)
                volume = g.word(owner + 0x10u);
        }
        t.set(16, volume);
        t.call(t.jal(kVolume + 0x5Cu), kVolume + 0x64u, sp); // GetLayoutClass(obj)
        const uint32_t posAt = g.word(t.get32(2) + 0x134u);
        t.set(3, posAt);
        const V pos = g.q(posAt);
        t.setQ(2, pos);
        g.q(sp + 0x60u, pos);
        bool inside = false;
        if (volume != 0u)
        {
            const uint32_t judge = g.word(volume + 8u);
            t.set(11, judge);
            t.set(2, 0x30000u);
            if (judge != 0u)
            {
                const uint32_t at2 = t.get32(17), h2 = g.word(at2), low2 = h2 & kLowMask;
                t.set(6, h2);
                t.set(2, at2 - low2);
                const uint32_t owner2 = low2 != 0u ? g.word(at2 - low2) : 0u;
                t.set(4, owner2);
                const Null n2 = nullOwner(t, g, kVolume + 0xA8u);
                t.set(2, n2.hi);
                uint32_t elem = 0u;
                if (owner2 != 0u)
                {
                    t.set(3, n2.word);
                    t.set(2, h2 >> 18);
                    if (owner2 != n2.word)
                    {
                        const Element e = element(t, g, owner2, h2);
                        t.set(5, e.desc);
                        t.set(4, e.base);
                        t.set(3, e.size);
                        elem = e.at;
                    }
                }
                t.set(2, elem);
                t.set64(5, t.get(11));
                if (elem != 0u)
                {
                    t.set64(6, t.get(17));
                    t.set64(4, t.get(29));
                    t.set(7, sp + 0x60u);
                    t.call(t.jal(kVolume + 0xECu), kVolume + 0xF4u, sp); // CheckPositionInsideOfJudgeVolumeObject
                    inside = t.get(2) != 0u;
                }
            }
        }
        t.set64(2, inside ? 1u : 0u);
        t.set64(16, ld(g, sp + 0x70u));
        t.set64(17, ld(g, sp + 0x78u));
        t.set64(31, ld(g, sp + 0x80u));
        t.set(29, t.get32(29) + 0x90u);
        ret(t);
    }
} // namespace scr_cond

SOTC_DECOMP_FUNCTION(0x01457648u, SCRConditionPlayerLastMotionShiftCheck, scr_cond::lastMotion);
SOTC_DECOMP_FUNCTION(0x01457708u, SCRConditionPlayerControlModeCheck, scr_cond::controlMode);
SOTC_DECOMP_FUNCTION(0x01456A38u, SCRConditionPlayerParentColAttr, scr_cond::parentCol<false>);
SOTC_DECOMP_FUNCTION(0x01464ED0u, SCRSoundConditionPlayerParentColAttr, scr_cond::parentCol<true>);
SOTC_DECOMP_FUNCTION(0x01457CF8u, SCRConditionRootAnglePlayerWorldXZ, scr_cond::rootAngle);
SOTC_DECOMP_FUNCTION(0x01451468u, SCRFuncStartEventDemoGameModeCheck, scr_cond::eventDemo);
SOTC_DECOMP_FUNCTION(0x014582D8u, SCRFuncVolumeCheckByGameObjForSelfPos, scr_cond::volumeCheck);
