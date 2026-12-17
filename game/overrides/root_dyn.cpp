// Round NB34 (docs/decomp_nb34.md): a character's root after the dynamics step and the landing surface filter as host C++
// on the game's records. They replace decomp_hot47c.cpp (round 47: the generator's statements on the thread's context;
// rounds D2 / D3: partial and full bodies on local register sets in front of them; deleted).
//
//   slideExceptionJudge (charrootdyn_slideExceptionJudgeCB): the surface filter charrootdyn_getLandingSurface hands the
//     collision finder. a0 the surface, a1 the user record (0: none; +0 / +4 two words). The surface's attribute (a 64-bit
//     word): its kind (bits 35..39) and bits 26..30. Without a user record: kind 0x480000000 never passes, else 1 unless
//     bits 26..30 are 0x14000000. With one: +4 clear and that kind: 0; else +0 set: 1; else the same bits test.
//   rootDynamicsAfter (GetCharaRootDynamicsAfter): a0 the character, a1 the mode (three relocated words: A, B, else C), f12
//     the step, f13 a rate. A: the root's angle turned into a rotation about the root's axis, scaled by the animation
//     record's factor, the rotation and every bone of the chain turned by it. B: the root's direction change as a
//     difference quaternion, its angle and axis into the root record, the rotation blended toward a constant. C: the first
//     bone's change since the last frame, its angle / axis into +0xa30 and the root record, the rotation blended, every bone
//     turned. Then the geometry's position / quaternion and the +0x10a1.. flags.
//
// Host data: the character and its records are C++ views (struct fields, host pointers into the game's memory block); the
// float and vector math is host code with the PS2's operations in the PS2's order (host_kit.h), so the bits are the PS2's.
//
// What stays guest-shaped, and why (the callees are guest functions: the relocated jal targets into the boot ELF,
// GetGeometryPointerPosition / Quaternion, GetCollisionDBAttributeAdr):
//   - the frames (0x10 / 0xb0 bytes below sp): the callees get pointers into them and a later function can read a stale
//     slot (rounds 47 / 48), so every slot is written as the MIPS writes it;
//   - every general register, hi / lo, f12 / f13 / f20 / f21 as the old body set them, and VU0's vf5-vf9 where it left them
//     (nb_abi: the callers read vf7.w / vf8.w / vf9.w; GetDifferencialQuaternionWithNoRegularize reads vf7.w). Not written
//     (read by nothing: nb_abi's IN sets of every callee and the callers' reads; tools/nb32kit/cfc1scan.py: no code reads
//     the FPU / VU0 flags): the FPU temporaries f0-f2, fcr31, vf11-vf16, ACC, Q, the VU0 status.
// Proof: tools/nb34_rootdyn_check.py (the old bodies against these, docs/decomp_nb34.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace decomp_collision
{
    bool attributeAdrDirect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t id);
}

namespace root_dyn
{
    using namespace host_kit;

    constexpr uint32_t kGetAttr = 0x01125B30u; // GetCollisionDBAttributeAdr
    constexpr uint32_t kGeoPos = 0x01131D80u;  // GetGeometryPointerPosition
    constexpr uint32_t kGeoQuat = 0x01132098u; // GetGeometryPointerQuaternion
    // jal sites into the boot ELF (targets read from the code words)
    constexpr uint32_t kSiteAxisRot = 0x010DAEE0u; // SetQuaternionByAxisRotateVWithNoRegularize
    constexpr uint32_t kSiteDiffQ = 0x010DB11Cu;   // GetDifferencialQuaternionWithNoRegularize
    constexpr uint32_t kSiteAcosB = 0x010DB130u;   // iosGetACosfExact (B)
    constexpr uint32_t kSiteAcosC1 = 0x010DB2E0u;  // iosGetACosfExact (C, three times)
    constexpr uint32_t kSiteAcosC2 = 0x010DB36Cu;
    constexpr uint32_t kSiteAcosC3 = 0x010DB3F0u;

    inline uint64_t dword(const Block &g, uint32_t a)
    {
        uint64_t v;
        std::memcpy(&v, g.p<uint8_t>(a), 8);
        return v;
    }

    // ==== charrootdyn_slideExceptionJudgeCB ===========================================================================
    struct JudgeFrame // 0x10 below the caller's sp
    {
        uint64_t s0, ra;
    };

    void slideExceptionJudge(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0x10u;
        JudgeFrame *const fr = g.p<JudgeFrame>(sp);
        fr->s0 = t.get(16);
        fr->ra = t.get(31);
        // s0 = a1 (the user record); a0 the surface, as the caller left it
        const uint64_t user = t.get(5);
        t.set64(16, user);
        // round 71: the native lookup straight, no table round trip
        if (!decomp_collision::attributeAdrDirect(block, c, rt, t.get32(4)))
            t.call(kGetAttr, 0x010DC81Cu, sp);
        const uint64_t attr = dword(g, t.get32(2));
        const uint64_t kind = attr & (0xF800ull << 20), bits26 = attr & 0x7C000000ull;
        constexpr uint64_t kNoSlide = 0x9000ull << 19, kBits = 0x14000000ull;
        uint64_t v0;
        if (user == 0u)
            v0 = kind == kNoSlide ? 0u : (bits26 != kBits ? 1u : 0u);
        else
        {
            const uint32_t u = static_cast<uint32_t>(user);
            if (g.word(u + 4u) == 0u && kind == kNoSlide)
                v0 = 0u;
            else if (g.word(u) != 0u)
                v0 = 1u;
            else
                v0 = bits26 != kBits ? 1u : 0u;
        }
        t.set64(2, v0);
        t.set64(16, fr->s0);
        t.leave(fr->ra, sx(entrySp));
    }

    // ==== GetCharaRootDynamicsAfter ===================================================================================
    struct RootFrame // 0xb0 below the caller's sp
    {
        V q0;          // +0x00 A's step / B's root position / C's product
        V q1;          // +0x10 B's direction / C's conjugate
        V q2;          // +0x20 B's direction / C's blend copy
        V diff;        // +0x30 B's difference quaternion
        V copyB;       // +0x40 B's blend copy
        uint32_t dotB; // +0x50
        uint32_t dotC; // +0x54
        uint32_t pad58[2];
        uint64_t s[6]; // +0x60 s0-s5
        uint64_t ra;   // +0x90
        uint32_t f20, pad0; // +0x98
        uint32_t f21, pad1; // +0xa0
        uint32_t pad2[2];
    };
    static_assert(sizeof(RootFrame) == 0xB0 && offsetof(RootFrame, s) == 0x60 && offsetof(RootFrame, f21) == 0xA0, "frame");
    // The character: the fields this step uses.
    struct Chara
    {
        uint8_t pad000[0xC0];
        uint8_t geo[0x64];      // +0xc0 its geometry pointer
        uint32_t live;          // +0x124 (its byte: +0x10c0's copy)
        uint8_t pad128[0x74];
        uint32_t root;          // +0x19c the root record
        uint8_t pad1a0[0x20];
        uint32_t animRecord;    // +0x1c0
        uint8_t pad1c4[0x124];
        uint32_t bones;         // +0x2e8 the bones' quaternions (16 bytes each)
        uint8_t pad2ec[0x6C];
        uint32_t skeleton;      // +0x358 (+8 the bones, 0x40 each, +0x34 the next bone)
        uint8_t pad35c[0x154];
        float rotation[4];      // +0x4b0
        uint8_t pad4c0[0x69];
        int8_t rootOn;          // +0x529
        uint8_t pad52a[0x1FA];
        float blend;            // +0x724
    };
    static_assert(offsetof(Chara, live) == 0x124 && offsetof(Chara, root) == 0x19C && offsetof(Chara, animRecord) == 0x1C0 &&
                      offsetof(Chara, bones) == 0x2E8 && offsetof(Chara, skeleton) == 0x358 && offsetof(Chara, rotation) == 0x4B0 &&
                      offsetof(Chara, rootOn) == 0x529 && offsetof(Chara, blend) == 0x724,
                  "chara");

    // *dst = *a x *b
    inline void quatMulAt(const Block &g, uint32_t a, uint32_t b, uint32_t dst) { g.q(dst, quatMul(g.q(a), g.q(b))); }
    // *q normalised as a 4-vector
    inline void normalize4(const Block &g, uint32_t q)
    {
        const V v = g.q(q);
        V n = vmul(v, v);
        n = sel<1>(n, vaddK<1, 1>(n, bc<1>(n)));
        n = sel<1>(n, vaddK<1, 1>(n, bc<2>(n)));
        n = sel<1>(n, vaddK<1, 1>(n, bc<3>(n)));
        g.q(q, vmul(v, splat(vuRsqrt(1.0f, lx(n)))));
    }
    // *dst = *src's xyz normalised (vf5 the vector, vf7.w the squares' sum: vmulax.w / vmadday.w / vmaddz.w)
    inline void normalize3(const Thread &t, const Block &g, uint32_t src, uint32_t dst)
    {
        V v5 = g.q(src);
        V v7 = sel<7>(t.vf(7), vmul(v5, v5));
        const V k = unitW();
        V acc = vmul(k, bc<0>(v7));
        acc = vadd(acc, vmul(k, bc<1>(v7)));
        v7 = sel<8>(v7, vadd(acc, vmul(k, bc<2>(v7))));
        v5 = sel<7>(v5, vmul(v5, splat(vuRsqrt(1.0f, lx(bc<3>(v7))))));
        t.vf(5) = v5;
        t.vf(7) = v7;
        g.q(dst, v5);
    }
    // *dst = (*a - *b)'s xyz (vf5 / vf6)
    inline void subXyz(const Thread &t, const Block &g, uint32_t a, uint32_t b, uint32_t dst)
    {
        V v5 = g.q(a);
        const V v6 = g.q(b);
        v5 = sel<7>(v5, vsub(v5, v6));
        t.vf(5) = v5;
        t.vf(6) = v6;
        g.q(dst, v5);
    }
    // After iosGetACosfExact (f0 = acos of q's w): the angle 2 acos x f20 into f[fx] and out + 0x10; q's xyz squared
    // length (vf7.x, through v0); the flag byte 0 when the length or the angle is 0, else q's axis normalised into out,
    // out + 0xc = 0, the flag 1.
    inline void angleAxis(const Thread &t, const Block &g, int fx, uint32_t q, uint32_t out, uint32_t flag)
    {
        const float a = fmul(fadd(t.f(0), t.f(0)), t.f(20));
        t.setF(fx, a);
        g.flt(out + 0x10u, a);
        V v7 = g.q(q);
        v7 = sel<7>(v7, vmul(v7, v7));
        v7 = sel<1>(v7, vadd(v7, bc<1>(v7)));
        v7 = sel<1>(v7, vadd(v7, bc<2>(v7)));
        t.vf(7) = v7;
        t.setQ(2, v7); // qmfc2.ni v0, vf7
        t.set64(2, 0u);
        if (!eq(lx(v7), 0.0f) && !eq(a, 0.0f))
        {
            normalize3(t, g, q, out);
            t.set64(2, 1u);
            g.word(out + 0xCu, 0u);
        }
        g.byte(flag, static_cast<uint8_t>(t.get32(2)));
    }
    // *s2 blended toward *target by f21, the shorter way (a negative 4-dot flips the copy at tmp), normalised; the dot
    // through v0 and the word at dotAt; t0 = f21 (qmtc2 t0, vf7).
    inline void blendToward(const Thread &t, const Block &g, uint32_t target, uint32_t tmp, uint32_t dotAt, uint32_t s2)
    {
        const V cur = g.q(s2);
        t.setQ(3, cur);
        g.q(tmp, cur);
        V d = vmul(g.q(target), g.q(tmp));
        d = sel<1>(d, vadd(d, bc<1>(d)));
        d = sel<1>(d, vadd(d, bc<2>(d)));
        d = sel<1>(d, vadd(d, bc<3>(d)));
        t.setQ(2, d); // qmfc2.ni v0, vf15
        g.word(dotAt, static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(d))));
        t.set(2, g.word(dotAt));
        if (static_cast<int32_t>(t.get32(2)) < 0)
        {
            t.set(1, 0xBF800000u); // lui at, 0xbf80
            t.set(2, 0xBF800000u);
            const V v6 = t.vec(2);
            const V v5 = vmul(g.q(tmp), bc<0>(v6));
            t.vf(5) = v5;
            t.vf(6) = v6;
            g.q(tmp, v5);
        }
        t.set(8, bits(t.f(21))); // mfc1 t0, f21
        const V v7 = t.vec(8);
        const V v5 = g.q(target), v6 = g.q(tmp);
        const V v8 = sel<8>(t.vf(8), vsub(unitW(), bc<0>(v7)));
        const V acc = vmul(v5, bc<0>(v7));
        const V v9 = vadd(acc, vmul(v6, bc<3>(v8)));
        t.vf(5) = v5;
        t.vf(6) = v6;
        t.vf(7) = v7;
        t.vf(8) = v8;
        t.vf(9) = v9;
        g.q(s2, v9);
        normalize4(g, s2);
    }

    void rootDynamicsAfter(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t entrySp = t.get32(29), sp = entrySp - 0xB0u;
        const uint64_t mode = t.get(5);
        RootFrame *const fr = g.p<RootFrame>(sp);

        // the prologue (its order)
        fr->s[1] = t.get(17);
        const uint64_t s1x = t.get(4);
        const uint32_t s1 = static_cast<uint32_t>(s1x);
        t.set64(17, s1x);
        fr->s[2] = t.get(18);
        const uint32_t s2 = s1 + 0x4B0u; // the rotation quaternion
        t.set64(18, sx(s2));
        fr->f20 = bits(t.f(20));
        t.setF(20, t.f(13));
        fr->s[0] = t.get(16);
        fr->s[3] = t.get(19);
        fr->s[4] = t.get(20);
        fr->s[5] = t.get(21);
        fr->ra = t.get(31);
        fr->f21 = bits(t.f(21));
        Chara *const ch = g.p<Chara>(s1);
        const uint8_t b124 = g.byte(s1 + 0x124u);
        const uint32_t s4 = ch->bones;
        t.set64(20, sx(s4));
        g.byte(s1 + 0x10C0u, b124);
        const uint64_t modeA = sx(g.word(t.linked(0x010DAE34u, 0x010DAE74u)));
        t.setF(21, ch->blend);

        int path; // 0 A, 1 B, 2 C
        if (mode == modeA)
            path = 0;
        else if (mode != sx(g.word(t.linked(0x010DAE80u, 0x010DAE84u))))
            path = mode != sx(g.word(t.linked(0x010DAE8Cu, 0x010DB078u))) ? 2 : 1;
        else
            path = 0;

        if (path == 0)
        {
            // ---- A ----
            const int32_t on = ch->rootOn;
            g.byte(s1 + 0x10C0u, 0u);
            if (on != 0)
            {
                const uint32_t root = ch->root;
                // the angle x f12 x 32768 / pi as a 16-bit angle
                t.set(1, 0x40490FDAu); // (at: lui 0x4700, then lui 0x4049 / ori)
                const float turns = fdiv(fmul(fmul(g.flt(root + 0x50u), t.f(12)), fromBits(0x47000000u)), fromBits(0x40490FDAu));
                const uint32_t w = static_cast<uint32_t>(toWord(turns));
                t.set64(4, sx(sp));
                t.set(5, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w))));
                t.set(6, root + 0x40u);
                t.call(t.jal(kSiteAxisRot), 0x010DAEE8u, sp);

                // the animation record's factor (+0x1c0 + 0x24's handle)
                const uint32_t rec = ch->animRecord + 0x24u;
                const uint32_t packed = g.word(rec);
                const uint32_t low = packed & 0x3FFFFu;
                const uint64_t tbl = low == 0u ? 0u : sx(g.word(rec - low));
                uint32_t entry = 0u;
                if (tbl != 0u && tbl != sx(g.word(t.linked(0x010DAF18u, 0x010DAF1Cu))))
                {
                    const uint32_t tb = static_cast<uint32_t>(tbl);
                    const uint32_t hdr = g.word(tb + 8u);
                    const uint32_t idx = (packed >> 18) & 0xFFFu;
                    const uint32_t base = g.word(tb + 0x10u);
                    const uint32_t stride = g.word(hdr + 0xCu);
                    const int64_t product = static_cast<int64_t>(static_cast<int32_t>(idx)) * static_cast<int32_t>(stride);
                    t.hiLo(sx(static_cast<uint32_t>(product >> 32)), sx(static_cast<uint32_t>(product)));
                    entry = base + static_cast<uint32_t>(product);
                }
                if (entry != 0u)
                {
                    const uint32_t r = ch->root;
                    const float f = g.flt(entry + 0x10u);
                    g.flt(r + 0x50u, fmul(g.flt(r + 0x50u), f));
                }

                // s2 = step x s2, normalised; the bones times s2
                quatMulAt(g, sp, s2, s2);
                normalize4(g, s2);
                const uint32_t skel = ch->skeleton;
                if (skel == 0u)
                    quatMulAt(g, s2, s4, s4);
                else if (s4 != 0u)
                {
                    const uint32_t bones = g.word(skel + 8u);
                    uint32_t at = s4, idx = 0u;
                    for (;;)
                    {
                        quatMulAt(g, s2, at, at);
                        idx = g.word((idx << 6) + bones + 0x34u);
                        if (static_cast<int32_t>(idx) < 0)
                            break;
                        at = s4 + (idx << 4);
                        if (at == 0u)
                            break;
                    }
                }
            }
        }
        else if (path == 1)
        {
            // ---- B ----
            t.set64(4, sx(sp));
            t.set(5, s1 + 0xC0u);
            t.call(kGeoPos, 0x010DB090u, sp);
            const uint32_t rootPos = ch->root + 0x20u;
            subXyz(t, g, s1 + 0xB30u, rootPos, sp + 0x20u);
            normalize3(t, g, sp + 0x20u, sp + 0x20u);
            subXyz(t, g, s1 + 0xB40u, sp, sp + 0x10u);
            normalize3(t, g, sp + 0x10u, sp + 0x10u);
            const uint32_t diff = sp + 0x30u;
            t.set(16, diff);
            t.set64(4, sx(diff));
            t.set(5, sp + 0x10u);
            t.set(6, sp + 0x20u);
            t.set(7, t.linked(0x010DB114u, 0x010DB120u));
            t.call(t.jal(kSiteDiffQ), 0x010DB124u, sp);

            const uint32_t rootRot = ch->root + 0x40u;
            t.setF(12, fromBits(g.word(sp + 0x3Cu)));
            t.set64(19, t.get(16)); // s3 = s0
            t.set(16, rootRot);
            t.call(t.jal(kSiteAcosB), 0x010DB138u, sp);
            angleAxis(t, g, 13, diff, rootRot, s1 + 0x529u);

            blendToward(t, g, t.linked(0x010DB1A8u, 0x010DB1ACu), sp + 0x40u, sp + 0x50u, s2);
        }
        else
        {
            // ---- C ----
            // sp + 0x10 = +0xa70 with its xyz negated (vf5.x = 0 - 1)
            const V v5 = sel<1>(t.vf(5), vsub(unitW(), bc<3>(unitW())));
            t.vf(5) = v5;
            const V last = g.q(s1 + 0xA70u);
            fr->q1 = sel<7>(last, vmul(last, bc<0>(v5)));
            quatMulAt(g, s4, sp + 0x10u, sp);
            const uint32_t s3 = s1 + 0xA10u;
            t.set(19, s3);
            quatMulAt(g, s3, sp, sp);

            // its angle and axis into +0xa30 (+0xa26)
            t.setF(12, fromBits(g.word(sp + 0xCu)));
            t.set64(21, sx(sp)); // s5 = sp
            t.set(16, s1 + 0xA30u);
            t.call(t.jal(kSiteAcosC1), 0x010DB2E8u, sp);
            angleAxis(t, g, 2, sp, s1 + 0xA30u, s1 + 0xA26u);

            // the same into the root record; the first bone kept in +0xa70
            t.set64(21, sx(sp));
            const uint32_t rootRot = ch->root + 0x40u;
            t.setQ(2, g.q(s4)); // lq v0, 0(s4)
            t.setF(12, fromBits(g.word(sp + 0xCu)));
            t.set(16, rootRot);
            g.q(s1 + 0xA70u, t.vec(2));
            t.call(t.jal(kSiteAcosC2), 0x010DB374u, sp);
            angleAxis(t, g, 2, sp, rootRot, s1 + 0x529u);

            // +0xa10's angle and axis into the root record
            t.set64(16, t.get(19)); // s0 = s3
            const uint32_t rootRot2 = ch->root + 0x40u;
            t.setF(12, fromBits(g.word(s3 + 0xCu)));
            t.set(19, rootRot2);
            t.call(t.jal(kSiteAcosC3), 0x010DB3F8u, sp);
            angleAxis(t, g, 13, s3, rootRot2, s1 + 0x529u);

            blendToward(t, g, t.linked(0x010DB468u, 0x010DB46Cu), sp + 0x20u, sp + 0x54u, s2);

            // every bone along the chain times s2 (the first only without a skeleton)
            uint32_t idx = 0u;
            for (;;)
            {
                const uint32_t at = (idx << 4) + s4;
                quatMulAt(g, s2, at, at);
                const uint32_t skel = ch->skeleton;
                if (skel == 0u)
                    break;
                idx = g.word((idx << 6) + g.word(skel + 8u) + 0x34u);
                if (static_cast<int32_t>(idx) < 0)
                    break;
            }
        }

        // the geometry's position and quaternion
        if (ch->live != 0u)
        {
            const uint32_t geo = s1 + 0xC0u;
            t.set(16, geo);
            t.set(4, ch->root + 0x20u);
            t.set(5, geo);
            t.call(kGeoPos, 0x010DB59Cu, sp);
            t.set(4, s1 + 0xA00u);
            t.set(5, geo);
            t.call(kGeoQuat, 0x010DB5A8u, sp);
        }

        // the +0x10a1.. flags (+0x10a2 the last frame's +0x10a1, +0x10a3 started, +0x10a4 ended)
        const uint8_t now = g.byte(s1 + 0x10A1u);
        const int32_t before = g.sbyte(s1 + 0x10A2u);
        uint64_t v0 = 1u;
        if (now != 0u)
        {
            if (before != 0)
                v0 = sx(static_cast<uint32_t>(before));
            else
                g.byte(s1 + 0x10A3u, 1u);
        }
        else if (before != 0)
            g.byte(s1 + 0x10A4u, 1u);
        g.byte(s1 + 0x10A2u, now);

        t.set64(2, v0);
        for (int i = 0; i < 6; ++i)
            t.set64(16 + i, fr->s[i]);
        t.setF(21, fromBits(fr->f21));
        t.setF(20, fromBits(fr->f20));
        t.leave(fr->ra, sx(entrySp));
    }
} // namespace root_dyn

SOTC_DECOMP_FUNCTION(0x010DC808u, charrootdyn_slideExceptionJudgeCB, root_dyn::slideExceptionJudge);
SOTC_DECOMP_FUNCTION(0x010DAE30u, GetCharaRootDynamicsAfter, root_dyn::rootDynamicsAfter);
