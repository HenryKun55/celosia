// Round NB36 (docs/decomp_nb36.md): DispWithSwordBlur, the sword's blur trail, as host C++ on the game's records. With
// leg_aim_ik.cpp it replaces decomp_hot46e.cpp (round 46's body on the thread's context; deleted).
//
//   swordBlur (0x13fdd68): a0 / a1 two layout objects (a1's layout class B the sword, a0's class A the hand).
//     DispLayoutObjModel(a0, a1), the two classes, nothing more while GetResetCameraFlagForDisplay is set. Else the GL state
//     (glEnable 0 / 0x14 / 2 / 3 / 8), the camera matrix (relocated 0x1e0f00) loaded, sp+0 = B's +0x168 matrix inverted
//     (the rotation transposed, the position rotated back, w 1) times A's +0x16c matrix, scaled by B + 0x90; layer 0x17
//     pushed, gamecore_sub_013FDB28 (the blur's GS set-up), glZOffset(1.05). The blade's ends (0, 0, 0.05, 1) and (0, 0,
//     -0.55, 1) through B's +0x15c matrix (now) and through sp+0 (last frame); their directions, the sweep angle (acos of
//     the dot) and axis (the cross product); the midpoints, the plane through the near ends' sweep (CompletePlaneD), the
//     pivot where the far line meets it (GetPointDistanceFromPlane; nothing drawn when the dot of the plane's normal with
//     the sweep is within +-0.001). The step rotation (a tenth of the angle about the axis, SetQuaternionByAxisRotateV),
//     the ends relative to the pivot, their texture coordinates (iosgluGetViewCoordPosition, the draw screen's size). Ten
//     steps: the ends rotated about the pivot, the rotation advanced, and from the second step a quad (glBegin(5), four
//     glColor4f / glTexCoord2f / glVertex3fv, glEnd) back to the last step's ends, alpha (9 - i) x 0.1 x 1.6 (at most 1)
//     x 0.8, x 0.3 at the inner end. glZOffset(1), the GL state back (glDisable), the layer popped.
//
// Host data: the classes, the matrices and the frame's vectors are host values; the vector math is host_kit's (the PS2's
// operations in the PS2's order). Two VU0 steps are written as their result: vf28.w = vf28.w - vf28.w and vf29.w = (vf29.w
// - vf29.w) + 1 (and vf7.w = vf7.w - vf7.w of the cross products): a VU0 subtract clamps its operands to finite values,
// and x - x of a finite x is +0 in both rounding modes, so the lanes are +0 / 1.0 whatever the register held.
//
// What stays guest-shaped, and why (the callees are guest functions, many of them the display list's):
//   - the frame (0x250 bytes): the callees get pointers into it (the matrix, the ends, the plane, the quaternions, the
//     screen positions), what they wrote is read back from memory; the register saves are written as the MIPS writes them;
//   - at each call (sotc_native's display-list hooks see the same calls with the same ra) every general register at 128
//     bits as the old body had it: a0-a2 / v0 / v1 as set, t0-t7 from the matrix transpose (iosDlPushLayer reads t0-t3),
//     t0 = the blend factor; f12-f15 (glZOffset, glColor4f, glTexCoord2f, the layer stack read f12-f19);
//   - at the exit: the general registers as the old body left them, f12-f15, f20-f27 reloaded from the frame.
// Not written (read by nothing: nb_abi's IN sets of the callees, the callers read nothing back; tools/nb32kit/cfc1scan.py:
// no code reads the FPU / VU0 flags): f0-f2, the working values of f20-f27 between the calls (callee-saved, read by no
// callee), fcr31, every VU0 register, ACC, Q, the VU0 status.
// Proof: tools/nb36_hot46e_check.py (the old body against this, docs/decomp_nb36.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace sotc_native
{
    bool hazeSwordLeftOut(uint8_t *rdram); // round DX1 (docs/dx1.md): the renderer would leave the trail out (Heat haze off)
}

namespace sword_blur
{
    using namespace host_kit;

    inline void put64(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.base + (a & kMask), &v, 8); }

    struct LayoutClass
    {
        uint8_t pad0[0x15C];
        uint32_t blade;    // +0x15c: the blade's matrix
        uint8_t pad1[0x168 - 0x160];
        uint32_t inverse;  // +0x168 (B): last frame's matrix
        uint32_t world;    // +0x16c (A)
    };

    constexpr uint32_t kGlCaps[5] = {0u, 0x14u, 2u, 3u, 8u};
    constexpr uint32_t kGlOn[5] = {0x013FDDF0u, 0x013FDDF8u, 0x013FDE00u, 0x013FDE08u, 0x013FDE10u};
    constexpr uint32_t kGlOff[5] = {0x013FE6BCu, 0x013FE6C4u, 0x013FE6CCu, 0x013FE6D4u, 0x013FE6DCu};
    // the quad's corners: glColor4f, glTexCoord2f, glVertex3fv jal sites
    constexpr uint32_t kCorners[4][3] = {
        {0x013FE5E8u, 0x013FE5F4u, 0x013FE5FCu},
        {0x013FE614u, 0x013FE620u, 0x013FE628u},
        {0x013FE640u, 0x013FE64Cu, 0x013FE654u},
        {0x013FE66Cu, 0x013FE678u, 0x013FE680u},
    };

    // (a - b).xyz, a's w
    inline V diff3(V a, V b) { return sel<7>(a, vsub(a, b)); }
    // v.xyz normalised (the squares' sum by vf0.w, vrsqrt, vmulq)
    inline V normalise3(V v)
    {
        const V k = unitW();
        const V sq = vmul(v, v);
        V acc = vmulK<1, 1>(k, bc<0>(sq));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<1>(sq)));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(k, bc<2>(sq)));
        return sel<7>(v, vmul(v, splat(vuRsqrt(1.0f, _mm_cvtss_f32(bc<3>(acc))))));
    }
    // (a x b).x = ((0 + ax bx) + 1 ay by) + 1 az bz; y / z the products, w b's (as vf6 is left)
    inline V dot3(V a, V b)
    {
        const V k = unitW();
        const V one = vaddK<1, 1>(k, bc<3>(k));
        V p = sel<7>(b, vmul(a, b));
        V acc = vaddK<1, 1>(k, bc<0>(p));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(one, bc<1>(p)));
        return sel<1>(p, vaddK<1, 1>(acc, vmulK<1, 1>(one, bc<2>(p))));
    }
    // a x b (xyz), w +0
    inline V cross3(V a, V b)
    {
        const V acc = vmul(yzx(a), zxy(b));
        return sel<7>(_mm_setzero_ps(), vsubK<1, 1>(acc, vmul(yzx(b), zxy(a))));
    }
    // a x t + b x (1 - t), a's w
    inline V lerp(V a, V b, float tf)
    {
        const V tv = splat(tf);
        const V w = vsubK<1, 0>(unitW(), tv);
        return sel<7>(a, vaddK<1, 1>(vmul(a, tv), vmulK<0, 1>(b, bc<3>(w))));
    }
    inline float screen(float v, float add, float scale, int32_t size, bool plainMul)
    {
        const float s = fadd(v, add);
        return fdiv(plainMul ? s * scale : fmul(s, scale), toFloat(size));
    }

    void swordBlur(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x250u;
        const uint64_t objA = t.get(4), objB = t.get(5);
        auto call = [&](uint32_t site) { t.call(t.jal(site), site + 8u, sp); };
        auto finish = [&]() {
            for (int k = 27; k >= 20; --k)
                t.setF(k, g.flt(sp + 0x210u + 8u * static_cast<uint32_t>(k - 20)));
            t.leave(ra, entrySp);
        };

        for (int r = 16; r <= 23; ++r)
            put64(g, sp + 0x1C0u + 8u * static_cast<uint32_t>(r - 16), t.get(r));
        put64(g, sp + 0x200u, t.get(30));
        put64(g, sp + 0x208u, ra);
        for (int k = 27; k >= 20; --k)
            g.word(sp + 0x210u + 8u * static_cast<uint32_t>(k - 20), bits(t.f(k)));
        call(0x013FDDB8u); // DispLayoutObjModel(a0, a1) as entered
        t.set64(4, objB);
        call(0x013FDDC0u); // GetLayoutClass
        const uint32_t clsB = t.get32(2);
        t.set64(4, objA);
        call(0x013FDDCCu);
        const uint32_t clsA = t.get32(2);
        call(0x013FDDD4u); // GetResetCameraFlagForDisplay
        if (t.get(2) != 0u)
            return finish();
        const LayoutClass *const B = g.p<LayoutClass>(clsB);
        const LayoutClass *const A = g.p<LayoutClass>(clsA);

        for (int k = 0; k < 5; ++k)
        {
            t.set64(4, kGlCaps[k]);
            call(kGlOn[k]);
        }
        t.set(4, t.linked(0x013FDE18u, 0x013FDE2Cu)); // the camera matrix
        call(0x013FDE28u);                           // glLoadMatrixf
        // Round DX1: a trail nobody would see is not made: only the gl state it leaves (the Z offset, the caps).
        if (sotc_native::hazeSwordLeftOut(block))
        {
            t.setF(12, 1.0f);
            call(0x013FE6B4u); // glZOffset(1)
            for (int k = 0; k < 5; ++k)
            {
                t.set64(4, kGlCaps[k]);
                call(kGlOff[k]);
            }
            return finish();
        }

        // sp+0: B's +0x168 matrix inverted: the rotation transposed through t0-t7 as the code moves it, the position
        // rotated back (w 1) ...
        {
            const uint32_t m = B->inverse;
            const V p = g.q(m + 0x30u);
            const V negPos = sel<7>(_mm_setzero_ps(), vmulK<0, 1>(p, splat(-1.0f))); // (w: vf28.w - vf28.w)
            const __m128i r0 = _mm_castps_si128(g.q(m)), r1 = _mm_castps_si128(g.q(m + 0x10u)), r2 = _mm_castps_si128(g.q(m + 0x20u));
            const __m128i r3 = _mm_castps_si128(unitW());
            const __m128i t4 = PS2_PEXTLW(r1, r0), t5 = PS2_PEXTUW(r1, r0), t6 = PS2_PEXTLW(r3, r2), t7 = PS2_PEXTUW(r3, r2);
            const __m128i c0 = PS2_PCPYLD(t6, t4), c1 = _mm_unpackhi_epi64(t4, t6), c2 = PS2_PCPYLD(t7, t5), c3 = _mm_unpackhi_epi64(t5, t7);
            t.setQ(12, _mm_castsi128_ps(t4));
            t.setQ(13, _mm_castsi128_ps(t5));
            t.setQ(14, _mm_castsi128_ps(t6));
            t.setQ(15, _mm_castsi128_ps(t7));
            t.setQ(8, _mm_castsi128_ps(c0));
            t.setQ(9, _mm_castsi128_ps(c1));
            t.setQ(10, _mm_castsi128_ps(c2));
            t.setQ(11, _mm_castsi128_ps(c3));
            const V x0 = _mm_castsi128_ps(c0), x1 = _mm_castsi128_ps(c1), x2 = _mm_castsi128_ps(c2);
            const V pos = apply4<0, 1>(x0, x1, x2, unitW(), negPos);
            // ... times A's +0x16c matrix (each row through it)
            const uint32_t a = A->world;
            const V a0 = g.q(a), a1 = g.q(a + 0x10u), a2 = g.q(a + 0x20u), a3 = g.q(a + 0x30u);
            g.q(sp, apply4<0, 0>(a0, a1, a2, a3, x0));
            g.q(sp + 0x10u, apply4<0, 0>(a0, a1, a2, a3, x1));
            g.q(sp + 0x20u, apply4<0, 0>(a0, a1, a2, a3, x2));
            g.q(sp + 0x30u, apply4<0, 0>(a0, a1, a2, a3, sel<8>(pos, unitW()))); // (w: (vf29.w - vf29.w) + 1)
        }
        t.set(4, sp);
        t.set(5, sp);
        t.set(6, clsB + 0x90u);
        call(0x013FDF24u); // iosScaleMatrixV(sp, sp, B + 0x90)
        t.set64(4, 0x17u);
        call(0x013FDF2Cu); // iosDlPushLayer
        // the blade's ends in its own space: (0, 0, 0.05, 1), (0, 0, -0.55, 1)
        const uint32_t kNear = sp + 0x80u, kFar = sp + 0x90u;
        g.word(sp + 0x88u, 0x3D4CCCCCu);
        g.word(sp + 0x80u, 0u);
        g.word(sp + 0x84u, 0u);
        g.word(sp + 0x8Cu, 0x3F800000u);
        g.word(sp + 0x98u, 0xBF0CCCCCu);
        g.word(sp + 0x9Cu, 0x3F800000u);
        g.word(sp + 0x90u, 0u);
        g.word(sp + 0x94u, 0u);
        t.call(0x013FDB28u, 0x013FDF60u, sp); // gamecore_sub_013FDB28
        t.setF(12, fromBits(0x3F866666u));     // 1.05
        call(0x013FDF6Cu);                     // glZOffset

        // the ends through the four rows at `rows`
        auto through = [&](uint32_t rows, uint32_t vec) {
            return apply4<0, 0>(g.q(rows), g.q(rows + 0x10u), g.q(rows + 0x20u), g.q(rows + 0x30u), g.q(vec));
        };
        const uint32_t nearNow = sp + 0x60u, farNow = sp + 0x70u, nearOld = sp + 0x40u, farOld = sp + 0x50u;
        const V nN = through(B->blade, kNear);
        g.q(nearNow, nN);
        const V fN = through(B->blade, kFar);
        g.q(farNow, fN);
        const V nO = through(sp, kNear);
        g.q(nearOld, nO);
        const V fO = through(sp, kFar);
        g.q(farOld, fO);
        const V dNow = normalise3(diff3(fN, nN));
        g.q(sp + 0xB0u, dNow);
        const V dOld = normalise3(diff3(fO, nO));
        g.q(sp + 0xC0u, dOld);
        // the sweep angle (acos of the dot)
        {
            const V d = dot3(dNow, dOld);
            t.setQ(2, d);
            t.setF(12, lx(d));
        }
        call(0x013FE0C8u); // iosGetACosfExact
        const float angle = t.f(0);
        // the sweep axis (sp+0xa0)
        const V axis = cross3(g.q(sp + 0xB0u), g.q(sp + 0xC0u));
        g.q(sp + 0xA0u, axis);
        // the midpoints (sp+0xd0 / 0xe0) and the plane through the near ends' sweep (sp+0xf0)
        t.set(8, 0x3F000000u);
        g.q(sp + 0xD0u, lerp(g.q(nearOld), g.q(nearNow), 0.5f));
        t.set(8, 0x3F000000u);
        g.q(sp + 0xE0u, lerp(g.q(farOld), g.q(farNow), 0.5f));
        g.q(sp + 0xF0u, normalise3(diff3(g.q(nearNow), g.q(nearOld))));
        t.set(4, sp + 0xF0u);
        t.set(5, sp + 0xD0u);
        call(0x013FE178u); // CompletePlaneD(plane, point)
        const V far = normalise3(diff3(g.q(farNow), g.q(farOld)));
        g.q(sp + 0x100u, far);
        const V sweepDir = cross3(far, g.q(sp + 0xA0u));
        g.q(sp + 0x100u, sweepDir);
        const V dd = dot3(g.q(sp + 0xF0u), sweepDir);
        t.setQ(2, dd);
        const float facing = lx(dd);
        const bool sweep = lt(facing, 0.0f) ? lt(facing, fromBits(0xBA83126Eu)) : lt(fromBits(0x3A83126Eu), facing);
        if (sweep)
        {
            // the pivot: the far line's point on the plane (sp+0x110)
            t.set(4, sp + 0xF0u);
            t.set(5, sp + 0xE0u);
            call(0x013FE240u); // GetPointDistanceFromPlane
            const float k = fdiv(-t.f(0), facing);
            t.set(2, bits(k));
            const V s = vmul(g.q(sp + 0x100u), bc<0>(t.vec(2)));
            g.q(sp + 0x100u, s);
            const V e = g.q(sp + 0xE0u);
            const V pivotV = sel<7>(e, vadd(e, s));
            const uint32_t pivot = sp + 0x110u;
            g.q(pivot, pivotV);
            // the step rotation (sp+0x130): a tenth of the sweep about the axis, from the identity (sp+0x120)
            t.set(4, sp + 0x120u);
            t.set64(5, 0u);
            t.set64(6, 0x10u);
            call(0x013FE294u); // memset
            g.word(sp + 0x12Cu, 0x3F800000u);
            const float turn = fdiv(fmul(angle, fromBits(0x3DCCCCCCu)) * 32768.0f, fromBits(0x40490FDAu));
            const uint32_t word = static_cast<uint32_t>(toWord(turn));
            t.set(5, static_cast<uint32_t>(static_cast<int32_t>((0u - word) << 16) >> 16));
            t.set(4, sp + 0x130u);
            t.set(6, sp + 0xA0u);
            call(0x013FE2E8u); // SetQuaternionByAxisRotateV(sp+0x130, angle, axis)
            g.q(sp + 0x180u, diff3(g.q(nearNow), g.q(pivot)));
            const uint32_t farRel = sp + 0x190u;
            g.q(farRel, diff3(g.q(farNow), g.q(pivot)));
            // the texture coordinates: the ends on the screen (sp+0x160 / 0x170)
            t.set(4, sp + 0x160u);
            t.set(5, nearNow);
            call(0x013FE31Cu); // iosgluGetViewCoordPosition
            call(0x013FE324u); // getDrawScreenWidth
            g.flt(sp + 0x160u, screen(g.flt(sp + 0x160u), 256.0f, 256.0f, static_cast<int32_t>(t.get32(2)), true));
            call(0x013FE38Cu); // getDrawScreenHeight
            {
                const float y = g.flt(sp + 0x164u);
                const int32_t h = static_cast<int32_t>(t.get32(2));
                t.set(5, farNow);
                t.set(4, sp + 0x170u);
                g.flt(sp + 0x164u, screen(y, 224.0f, 256.0f, h, false));
            }
            call(0x013FE3BCu);
            call(0x013FE3C4u);
            g.flt(sp + 0x170u, screen(g.flt(sp + 0x170u), 256.0f, 256.0f, static_cast<int32_t>(t.get32(2)), false));
            call(0x013FE3ECu);
            g.flt(sp + 0x174u, screen(g.flt(sp + 0x174u), 224.0f, 256.0f, static_cast<int32_t>(t.get32(2)), false));

            // ten steps: this step's ends (sp+0x1a0 near, 0x1b0 far), the rotation advanced, and from the second step the
            // quad back to the last step's ends (sp+0x140 / 0x150)
            const uint32_t step = sp + 0x120u;
            const float tenth = fromBits(0x3DCCCCCCu), gain = fromBits(0x3FCCCCCCu), inner = fromBits(0x3E999999u), fade = fromBits(0x3F4CCCCCu);
            for (int32_t i = 0; i < 10; ++i)
            {
                {
                    const Rows r = quatRows(g.q(step));
                    const V pv = sel<8>(g.q(pivot), unitW());
                    g.q(sp + 0x1A0u, apply4<1, 0>(r.r0, r.r1, r.r2, pv, g.q(sp + 0x180u)));
                    const V pv2 = sel<8>(g.q(pivot), unitW());
                    g.q(sp + 0x1B0u, apply4<1, 0>(r.r0, r.r1, r.r2, pv2, g.q(farRel)));
                }
                g.q(step, quatMul(g.q(sp + 0x130u), g.q(step)));
                if (i > 0)
                {
                    // the fade: (9 - i) and (10 - i) x 0.1 x 1.6, at most 1, x 0.8
                    float a0 = fmul(fmul(toFloat(9 - i), tenth), gain);
                    float a1 = fmul(fmul(toFloat(10 - i), tenth), gain);
                    if (!le(a0, 1.0f))
                        a0 = 1.0f;
                    if (!le(a1, 1.0f))
                        a1 = 1.0f;
                    const float alpha0 = fmul(a0, fade), alpha1 = fmul(a1, fade);
                    t.set64(4, 5u);
                    call(0x013FE5D0u); // glBegin(5)
                    // the corners: colour (0.5, 0.5, 0.5, alpha), the near / far end's texture coordinate, the position
                    const float alpha[4] = {fmul(alpha0, inner), alpha0, fmul(alpha1, inner), alpha1};
                    const uint32_t uv[4] = {sp + 0x170u, sp + 0x160u, sp + 0x170u, sp + 0x160u};
                    const uint32_t at[4] = {sp + 0x1B0u, sp + 0x1A0u, sp + 0x150u, sp + 0x140u};
                    for (int k = 0; k < 4; ++k)
                    {
                        t.setF(12, 0.5f);
                        t.setF(15, alpha[k]);
                        t.setF(14, 0.5f);
                        t.setF(13, 0.5f);
                        call(kCorners[k][0]); // glColor4f
                        t.setF(12, g.flt(uv[k]));
                        t.setF(13, g.flt(uv[k] + 4u));
                        call(kCorners[k][1]); // glTexCoord2f
                        t.set(4, at[k]);
                        call(kCorners[k][2]); // glVertex3fv
                    }
                    call(0x013FE688u); // glEnd
                }
                const V nearEnd = g.q(sp + 0x1A0u);
                t.setQ(2, nearEnd);
                const V farEnd = g.q(sp + 0x1B0u);
                t.setQ(3, farEnd);
                g.q(sp + 0x140u, nearEnd);
                g.q(sp + 0x150u, farEnd);
            }
        }
        t.setF(12, 1.0f);
        call(0x013FE6B4u); // glZOffset(1)
        for (int k = 0; k < 5; ++k)
        {
            t.set64(4, kGlCaps[k]);
            call(kGlOff[k]);
        }
        call(0x013FE6E4u); // iosDlPopLayer
        finish();
    }
} // namespace sword_blur

SOTC_DECOMP_FUNCTION(0x013FDD68u, DispWithSwordBlur, sword_blur::swordBlur);
