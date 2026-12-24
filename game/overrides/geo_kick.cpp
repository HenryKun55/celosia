// Round NB37 (docs/decomp_nb37.md): manager_sub_01108960, the geometry pointer kick, as host C++ on the game's records. It
// replaces decomp_hot46j.cpp's kick (round 46 / 48: the generator's statements on the thread's context; deleted).
//
//   kick: a0 the manager (+0x338 the layout id table, +0x360 the effect owner), a1 the object's layout id, a2 an owner word,
//     a3 the parent layout id, t0 the parent's motion node (< 0 none, bit 16: ask the motion), t1 the geometry pointer record
//     (+0 its type 1..48, +0x10 the position, +0x20 the rotation quaternion, +0x30 the scale), t2 / t3 the kick's arguments
//     (t3: +4 an id, +8 a byte flag), the fifth argument on the stack; f12 = f13. The type picks a word of the jump table at
//     0x01195030 (read live, as the code does); each word names one case below: that type's update (updateObjectGeo,
//     updateParticleGeo, updateSEGeo, the fog and light updates ...), most after placing the geometry pointer on its parent
//     (the parent's node matrix: the layout's +0x15c node matrices / +0x154 node quaternions, or
//     GetMotionNodeQuaternionPosToolCoord into the frame turned into a matrix; the pointer's rotation composed with the
//     node's, normalized; its position through the node matrix; written to the object's layout: +0x134 position, +0x13c
//     quaternion, +0x158 matrix).
//
// Host data: the layout classes, the pointer record and the frame are C++ views; the VU0 blocks (quaternion product,
// normalize, quaternion -> matrix, matrix x vector) are host_kit's PS2 operations in the code's order on locals.
//
// What stays guest-shaped, and why (every callee is a guest function):
//   - the frame (0x480 bytes below sp): the callee-saved registers' saves (reloaded at the exit as the epilogue does), the
//     owner word, the stack arguments and the blocks handed to callees, as the MIPS writes them;
//   - at each call: the callee's argument registers as the code sets them, s0-s7 / fp as the code holds them (a callee
//     saves them into its frame; round 47 found a chain that reads such a stale slot), ra = the site + 8, sp; f12 where the
//     callee reads it (updateObjectGeo, set_npe_blend_ratio_particle_emitter, 01104BA0); VU0 vf7 / vf18 before 01104BA0
//     (its nb_abi IN: vf7.w, vf18.yzw);
//   - at the exit: the VU0 registers the callers read (nb_abi: vf5.yzw, vf6.w, vf7.w, vf8.w, vf10.yzw, vf18.yzw) where the
//     code leaves them; the jal / lui sites read live (relocated code).
// Not written (nb_abi: no callee reads them, no caller reads them after the kick): v0 / v1 / $at / t4 / t5 scratch values,
// f0 / f1 and fcr31 (the two compares), VU0 vf4 / vf11-vf17, ACC, Q and the VU0 status.
// Proof: tools/nb37_geokick_check.py (the old body against this, docs/decomp_nb37.md).
#include "host_kit.h"

#include <cstddef>

namespace geo_kick
{
    using namespace host_kit;

    constexpr uint32_t kJumpTable = 0x01195030u;   // lui 0x119 / lw 0x5030: constant in the code
    constexpr uint32_t kLightDefault = 0x01194FF0u; // the default colour qword pair
    // Same-module callees (constant jals).
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u, kUpdateObjectGeo = 0x01103FC8u, kUpdateDamageGeo = 0x01107420u, kUpdateParticleGeo = 0x01104368u;
    constexpr uint32_t kSetNodePosState = 0x01132C60u, kForceParent = 0x010F20C0u, kUpdateParentGeometry = 0x010F22B8u, kOutsideScriptCtrl = 0x010CC370u;
    constexpr uint32_t kUpdateVolumeShape = 0x01108658u, kSub01104868 = 0x01104868u, kUpdateWindGeo = 0x01104ED0u, kUpdateWindBoxGeo = 0x01105248u;
    constexpr uint32_t kMotionNodeQuatPos = 0x010B63F8u, kCameraVibration = 0x011694F8u, kUpdateSEGeo = 0x01105620u, kParticleResourceId = 0x01169778u;
    constexpr uint32_t kNpeBlendRatio = 0x0113F878u, kSub0110C530 = 0x0110C530u, kSub0110C660 = 0x0110C660u, kSub01104BA0 = 0x01104BA0u;
    constexpr uint32_t kKickLWS = 0x01106BF8u, kSetScaleElem = 0x010F2DB0u, kIsFogType = 0x010ED528u, kUpdateFogCol = 0x010ED440u, kUpdateFogAnim = 0x010ED3A8u;
    constexpr uint32_t kIsGlobalLightType = 0x010F8CB0u, kGlobalLightIn = 0x010F8D30u, kGlobalLightOut = 0x010F8D60u, kGlobalLightAmbient = 0x010F8E40u;
    constexpr uint32_t kIsDistantLightType = 0x010F8F90u, kGlobalLightDistant = 0x010F8EA8u, kIsGameLightType = 0x010F7678u, kUpdateGameLight = 0x010F7690u;
    constexpr uint32_t kUpdateClipGameLight = 0x010F69F0u;
    // Function pointers the code passes (same module).
    constexpr uint32_t kParticleCallback = 0x0110B500u, kParticleCallbackB = 0x0110B518u, kParticleCallbackC = 0x0110B530u, kVolumeCallback = 0x0110C918u;
    constexpr uint64_t kAskMotion = 0x10000u; // the node index's "ask the motion" bit

    // The layout class's fields.
    struct LayoutClass
    {
        uint8_t pad0[0x90];
        V colour; // +0x90
        uint8_t pad1[0x124 - 0xA0];
        uint32_t envelope; // +0x124
        uint8_t pad2[0x134 - 0x128];
        uint32_t position; // +0x134
        uint32_t pad3;
        uint32_t quat; // +0x13c
        uint8_t pad4[0x154 - 0x140];
        uint32_t nodeQuats;    // +0x154
        uint32_t matrix;       // +0x158
        uint32_t nodeMatrices; // +0x15c
        uint8_t pad5[0x17C - 0x160];
        uint32_t attached; // +0x17c
    };
    static_assert(offsetof(LayoutClass, envelope) == 0x124 && offsetof(LayoutClass, nodeMatrices) == 0x15C && offsetof(LayoutClass, attached) == 0x17C);

    // The frame's callee-saved registers (+0x430).
    struct Saves
    {
        uint64_t s0, s1, s2, s3, s4, s5, s6, s7, fp, ra;
    };

    // ---- the VU0 blocks ------------------------------------------------------------------------------------------------
    // A quaternion's rotation rows (w 0) and vf10 as the game's inline block leaves it (its xyz).
    struct Rot
    {
        V r0, r1, r2, v10;
    };
    inline Rot rotOf(V q)
    {
        const V k = unitW();
        const V one = vadd(k, bc<3>(k)); // vf12.xyz = 1
        V acc = vmul(yzx(q), zxy(one));
        const V v11 = sel<7>(q, vadd(acc, vmul(k, k)));
        const V v10 = vadd(acc, vmul(v11, one));
        const V v13 = vmul(v11, v10);
        acc = vmul(yzx(v11), zxy(v10));
        V v15 = vadd(acc, vmul(v10, bc<3>(v11)));
        V v16 = vsub(acc, vmul(v10, bc<3>(v11)));
        acc = vmul(yzx(v13), zxy(one));
        V v17 = vadd(acc, vmul(v13, one));
        acc = vmul(yzx(v15), zxy(one));
        v15 = vadd(acc, vmul(k, k));
        V v14 = vsub(one, v17);
        const V zero = _mm_setzero_ps();
        v14 = sel<8>(v14, zero);
        v15 = sel<8>(v15, zero);
        v16 = sel<8>(v16, zero);
        v17 = sel<6>(v17, v14);
        v14 = sel<2>(v14, v16);
        v16 = sel<2>(v16, v15);
        v15 = sel<2>(v15, v17);
        v14 = sel<4>(v14, v15);
        v15 = sel<4>(v15, v16);
        v16 = sel<4>(v16, v17);
        return {v14, v15, v16, v10};
    }
    // acc = r0 v.x + r1 v.y + r2 v.z, + r3 v.w
    inline V apply(V r0, V r1, V r2, V r3, V v)
    {
        V acc = vmul(r0, bc<0>(v));
        acc = vadd(acc, vmul(r1, bc<1>(v)));
        acc = vadd(acc, vmul(r2, bc<2>(v)));
        return vadd(acc, vmul(r3, bc<3>(v)));
    }

    struct Kick
    {
        Thread t;
        Block g;
        uint32_t sp;
        // The code's callee-saved registers (in the thread at every call: sync()).
        uint64_t s0, s1, s2, s3, s4, s5, s6, s7, fp;

        static uint32_t u(uint64_t v) { return static_cast<uint32_t>(v); }
        static uint64_t add(uint64_t a, uint32_t b) { return sx(static_cast<uint32_t>(a) + b); } // addiu / addu
        uint64_t lw(uint32_t a) const { return sx(g.word(a)); }
        uint64_t lb(uint32_t a) const { return static_cast<uint64_t>(static_cast<int64_t>(g.sbyte(a))); }
        const LayoutClass *lc(uint64_t a) const { return g.p<LayoutClass>(u(a)); }
        uint64_t v0() const { return t.get(2); }
        void arg(int r, uint64_t v) const { t.set64(r, v); }
        void argW(int r, uint32_t v) const { t.set(r, v); }
        void sync() const
        {
            t.set64(16, s0);
            t.set64(17, s1);
            t.set64(18, s2);
            t.set64(19, s3);
            t.set64(20, s4);
            t.set64(21, s5);
            t.set64(22, s6);
            t.set64(23, s7);
            t.set64(30, fp);
        }
        // jal `target` at `site`
        void call(uint32_t target, uint32_t site) const
        {
            sync();
            t.call(target, site + 8u, sp);
        }
        uint64_t relocHi(uint32_t hi) const { return sx(sotc_decomp::codeWord(g.base, hi) << 16); }
        uint32_t relocLo(uint32_t lo) const { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(sotc_decomp::codeWord(g.base, lo) & 0xFFFFu))); }
        uint64_t reloc(uint32_t hi, uint32_t lo) const { return add(relocHi(hi), relocLo(lo)); }

        // ---- the VU0 blocks on memory, the registers the callers read left as the code leaves them ----
        // quaternion -> the matrix at `mat` (rows, then the position with w 1); vf10.xyz
        void quatMatrix(uint32_t quat, uint32_t mat, uint32_t pos) const
        {
            const Rot m = rotOf(g.q(quat));
            g.q(mat, m.r0);
            g.q(mat + 16u, m.r1);
            g.q(mat + 32u, m.r2);
            g.q(mat + 48u, sel<8>(g.q(pos), unitW()));
            t.vf(10) = sel<7>(t.vf(10), m.v10);
        }
        // dst = a b
        void quatMul(uint32_t a, uint32_t b, uint32_t dst) const
        {
            const V qa = g.q(a), qb = g.q(b);
            g.q(dst, host_kit::quatMul(qa, qb));
        }
        void quatNormalize(uint32_t q) const
        {
            const V v = g.q(q);
            V s = vmul(v, v);
            s = sel<1>(s, vadd(s, bc<1>(s)));
            s = sel<1>(s, vadd(s, bc<2>(s)));
            s = sel<1>(s, vadd(s, bc<3>(s)));
            g.q(q, vmul(v, splat(vuRsqrt(1.0f, lx(s)))));
        }
        // dst = the matrix at `mat` x vec; vf8 / vf10
        void transform(uint32_t vec, uint32_t mat, uint32_t dst) const
        {
            const V v = g.q(vec);
            const V r = apply(g.q(mat), g.q(mat + 16u), g.q(mat + 32u), g.q(mat + 48u), v);
            g.q(dst, r);
            t.vf(8) = v;
            t.vf(10) = r;
        }
        // dst = the rotation of quat, with wRow (w 1) as its fourth row, x vec; vf8 / vf10 / vf18
        void quatTransformW(uint32_t vec, uint32_t wRow, uint32_t quat, uint32_t dst) const
        {
            const V v = g.q(vec);
            const V w = sel<8>(g.q(wRow), unitW());
            const Rot m = rotOf(g.q(quat));
            const V r = apply(m.r0, m.r1, m.r2, w, v);
            g.q(dst, r);
            t.vf(8) = v;
            t.vf(10) = r;
            t.vf(18) = w;
        }
        // a layout's own matrix from its quaternion and position
        void layoutMatrix(uint64_t lcAddr) const
        {
            const LayoutClass *l = lc(lcAddr);
            quatMatrix(l->quat, l->matrix, l->position);
        }

        // The parent's node frame (the code's shared shape at five cases), v0 the parent's layout class. s1 < 0, or the
        // ask bit set: GetMotionNodeQuaternionPosToolCoord(quatOut, posOut, s4, s1, 1) into the frame and the matrix
        // made from them; else the layout's node quaternion (+0x154 + 16 s1) and matrix (+0x15c + 64 s1). The matrix
        // goes to s1 in 01104BA0's case (`matInS1`).
        struct Node
        {
            uint64_t quat, mat;
        };
        Node parentNode(uint32_t motionSite, uint32_t quatOff, uint32_t posOff, uint32_t matOff, bool matInS1)
        {
            const LayoutClass *l = lc(v0());
            const int32_t node = static_cast<int32_t>(u(s1));
            const bool ask = node < 0 || (node > 0 && (s1 & kAskMotion) != 0u);
            if (!ask)
            {
                const uint64_t quat = add(sx(l->nodeQuats), u(s1) << 4), mat = add(sx(l->nodeMatrices), u(s1) << 6);
                if (matInS1)
                    s1 = mat;
                return {quat, mat};
            }
            const uint64_t quat = sx(sp + quatOff);
            s0 = quat;
            arg(7, s1);
            arg(4, quat);
            argW(5, sp + posOff);
            arg(6, s4);
            argW(8, 1u);
            if (matInS1)
                s1 = sx(sp + matOff);
            call(kMotionNodeQuatPos, motionSite);
            quatMatrix(u(quat), sp + matOff, sp + posOff);
            return {quat, sx(sp + matOff)};
        }
    };

    // ---- the cases (each returns to the epilogue) ------------------------------------------------------------------------

    // 0x11089e0 / 0x1108af0's first half: updateObjectGeo(s6, s4, s1, s2, fp, +4, 0).
    void caseObject(Kick &k, uint32_t site)
    {
        k.arg(9, k.lw(Kick::u(k.s0) + 4u));
        k.arg(4, k.s6);
        k.arg(5, k.s4);
        k.arg(6, k.s1);
        k.arg(7, k.s2);
        k.arg(8, k.fp);
        k.arg(10, 0u);
        k.call(kUpdateObjectGeo, site);
    }

    // 0x1108af0: a layout object's geometry, then (+4 < 0, the pointer's +0x40 above 0.5) its character attached to the
    // node: the node's position state, ForceParentLayoutObj, the parent geometry, the character's outside-script status.
    void caseObjectAttach(Kick &k)
    {
        caseObject(k, 0x01108B08u);
        if (static_cast<int32_t>(k.g.word(Kick::u(k.s0) + 4u)) >= 0)
            return;
        if (!lt(fromBits(0x3F000000u), k.g.flt(Kick::u(k.s2) + 0x40u)))
            return;
        k.arg(4, k.s6);
        k.call(kGetLayoutClass, 0x01108B34u);
        k.s1 = sx(k.lc(k.v0())->attached);
        k.s0 = k.relocHi(0x01108B44u);
        if (k.s1 == 0u)
            return;
        k.s0 = Kick::add(k.s0, k.relocLo(0x01108B4Cu));
        k.argW(4, k.sp + 0x20u);
        k.arg(7, k.reloc(0x01108B48u, 0x01108B54u));
        k.arg(8, k.s0);
        k.arg(6, 0u);
        k.arg(5, k.s6);
        k.call(kSetNodePosState, 0x01108B60u);
        k.arg(4, k.s1);
        k.argW(5, k.sp + 0x20u);
        k.call(kForceParent, 0x01108B6Cu);
        k.arg(4, k.s1);
        k.call(kGetLayoutClass, 0x01108B74u);
        k.arg(5, k.s0);
        k.arg(4, k.v0());
        k.arg(6, k.s0);
        k.call(kUpdateParentGeometry, 0x01108B84u);
        const uint64_t chara = k.lw(Kick::u(k.relocHi(0x01108B8Cu)) + k.relocLo(0x01108B90u));
        k.arg(4, k.s1);
        k.arg(5, k.lw(Kick::u(chara) + 4u));
        k.call(kOutsideScriptCtrl, 0x01108B98u);
    }

    // 0x1108a30: updateParticleGeo(+0x360, s6, a2, s4, s1, s2 + 0x10, fp, 0; stack +4, the +8 byte, 0110B500, 0). When the
    // flag word +8 has bit 16, a2 is the layout id at +0x338[(+8 >> 17) x 8] if its class's +0x90 is 1.0, else 0;
    // otherwise a2 is the frame's +0x400 word.
    void caseParticle(Kick &k)
    {
        const uint64_t flags = k.lw(Kick::u(k.s0) + 8u);
        if ((flags & kAskMotion) != 0u)
        {
            k.s5 = k.lw(((Kick::u(flags) >> 17) << 3) + k.g.word(Kick::u(k.s3) + 0x338u));
            k.arg(4, k.s5);
            k.call(kGetLayoutClass, 0x01108A54u);
            k.arg(6, eq(k.g.flt(Kick::u(k.v0()) + 0x90u), 1.0f) ? k.s5 : 0u);
        }
        else
            k.arg(6, k.lw(k.sp + 0x400u));
        k.arg(4, k.lw(Kick::u(k.s3) + 0x360u));
        k.arg(5, k.s6);
        k.arg(7, k.s4);
        k.arg(8, k.s1);
        k.arg(9, Kick::add(k.s2, 0x10u));
        k.arg(10, k.fp);
        k.arg(11, 0u);
        k.g.word(k.sp + 0x00u, k.g.word(Kick::u(k.s0) + 4u));
        k.g.word(k.sp + 0x08u, static_cast<uint32_t>(k.g.sbyte(Kick::u(k.s0) + 8u)));
        k.g.word(k.sp + 0x10u, kParticleCallback);
        k.g.word(k.sp + 0x18u, 0u);
        k.call(kUpdateParticleGeo, 0x01108ADCu);
    }

    // 0x1108c70: a camera vibration source on a node: the pointer's position through the parent node's matrix into the
    // object's layout position, the object's matrix, then (the +8 byte 0 and the pointer's +0x20 byte set)
    // SetGeometryPointerNodePosState and SequenceKickCameraVibration(+4, state).
    void caseCameraVibration(Kick &k)
    {
        const uint32_t sp = k.sp;
        k.arg(4, k.s6);
        k.fp = k.lw(Kick::u(k.s0) + 4u);
        k.s7 = k.lb(Kick::u(k.s0) + 8u);
        k.call(kGetLayoutClass, 0x01108C78u);
        k.s3 = k.v0();
        k.arg(4, k.s4);
        k.s5 = sx(k.lc(k.s3)->position);
        k.call(kGetLayoutClass, 0x01108C88u);
        k.s2 = Kick::add(k.s2, 0x10u);
        const int32_t node = static_cast<int32_t>(Kick::u(k.s1));
        if (node > 0 && (k.s1 & kAskMotion) == 0u)
            k.s0 = Kick::add(sx(k.lc(k.v0())->nodeMatrices), Kick::u(k.s1) << 6);
        else
        {
            k.argW(4, sp + 0xB0u);
            k.arg(6, k.s4);
            k.arg(7, k.s1);
            k.argW(5, sp + 0xA0u);
            k.argW(8, 1u);
            k.s0 = sx(sp + 0x60u);
            k.call(kMotionNodeQuatPos, 0x01108CD4u);
            k.quatMatrix(sp + 0xB0u, Kick::u(k.s0), sp + 0xA0u);
        }
        k.transform(Kick::u(k.s2), Kick::u(k.s0), Kick::u(k.s5));
        k.layoutMatrix(k.s3);
        if (k.s7 != 0u || k.g.byte(Kick::u(k.s2) + 0x20u) == 0u)
            return;
        k.arg(5, k.s6);
        k.argW(4, sp + 0xC0u);
        k.arg(7, k.reloc(0x01108E1Cu, 0x01108E2Cu));
        k.arg(8, k.reloc(0x01108E20u, 0x01108E30u));
        k.arg(6, 0u);
        k.call(kSetNodePosState, 0x01108E34u);
        k.arg(4, k.fp);
        k.argW(5, sp + 0xC0u);
        k.call(kCameraVibration, 0x01108E40u);
    }

    // 0x1108e80 / 0x1108ed8: updateParticleGeo(0, s6, +0x400, s4, s1, s2 + 0x10, fp, s5; stack +4, the +8 byte, 0110B518,
    // 0110B530); the second then (s5 not 0) the emitter's blend ratio: set_npe_blend_ratio_particle_emitter(+4,
    // KickParticleGetResourceId(s5), f12 the pointer's +0x50).
    void caseParticleKick(Kick &k, bool blend)
    {
        const uint32_t byte8 = static_cast<uint32_t>(k.g.sbyte(Kick::u(k.s0) + 8u));
        const uint64_t id = k.lw(Kick::u(k.s0) + 4u);
        const uint64_t pos = Kick::add(k.s2, 0x10u);
        if (blend)
        {
            k.s3 = pos;
            k.s2 = id;
        }
        k.arg(4, 0u);
        k.arg(5, k.s6);
        k.arg(6, k.lw(k.sp + 0x400u));
        k.arg(7, k.s4);
        k.arg(8, k.s1);
        k.arg(9, pos);
        k.arg(10, k.fp);
        k.arg(11, k.s5);
        k.g.word(k.sp + 0x00u, Kick::u(id));
        k.g.word(k.sp + 0x08u, byte8);
        k.g.word(k.sp + 0x10u, kParticleCallbackB);
        k.g.word(k.sp + 0x18u, kParticleCallbackC);
        k.call(kUpdateParticleGeo, blend ? 0x01108F20u : 0x01108EC4u);
        if (!blend || k.s5 == 0u)
            return;
        k.arg(4, k.s5);
        k.call(kParticleResourceId, 0x01108F30u);
        k.arg(4, k.s2);
        k.t.setF(12, k.g.flt(Kick::u(k.s3) + 0x40u));
        k.arg(5, k.v0());
        k.call(kNpeBlendRatio, 0x01108F40u);
    }

    // 0x1108f50 / 0x11091d8: an attached object's place (0110C530 / 0110C660(+0x360, +4, +0x400, s6, s4)): its rotation =
    // node quaternion x the pointer's (+0x20), normalized, into the layout's +0x13c; its position through the node matrix
    // into +0x134; then the layout's quaternion turned by SetQuaternionByAxisRotateVWithNoRegularize(-0x8000 about the
    // relocated axis) and its matrix made.
    struct AttachCase
    {
        uint32_t ownerOff, idOff;                            // the frame words of +0x360 / +4
        uint32_t siteLc1, siteLc2, siteMotion;               // jal sites
        uint32_t quatOff, posOff, matOff, turnOff;           // frame blocks
        uint32_t siteAxisHi, siteAxisLo, siteTurn, siteCall; // the relocated axis, the turn's jal, the final call
        uint32_t target;
    };
    constexpr AttachCase kAttachC530 = {0x404u, 0x408u, 0x01108F68u, 0x01108F7Cu, 0x01108FD4u, 0x140u, 0x150u, 0x100u, 0x160u,
                                        0x011090E0u, 0x011090E4u, 0x011090F0u, 0x011091C4u, kSub0110C530};
    constexpr AttachCase kAttachC660 = {0x40Cu, 0x410u, 0x011091F0u, 0x01109204u, 0x0110925Cu, 0x1B0u, 0x1C0u, 0x170u, 0x1D0u,
                                        0x01109368u, 0x0110936Cu, 0x01109378u, 0x0110944Cu, kSub0110C660};

    void caseAttach(Kick &k, const AttachCase &c)
    {
        const uint32_t sp = k.sp;
        k.s3 = k.lw(Kick::u(k.s3) + 0x360u);
        k.arg(4, k.s6);
        k.fp = Kick::add(k.s2, 0x20u);
        k.s2 = Kick::add(k.s2, 0x10u);
        k.g.word(sp + c.ownerOff, Kick::u(k.s3));
        k.s0 = k.lw(Kick::u(k.s0) + 4u);
        k.g.word(sp + c.idOff, Kick::u(k.s0));
        k.call(kGetLayoutClass, c.siteLc1);
        k.s5 = k.v0();
        k.arg(4, k.s4);
        k.s3 = sx(k.lc(k.s5)->quat);
        k.s7 = sx(k.lc(k.s5)->position);
        k.call(kGetLayoutClass, c.siteLc2);
        const Kick::Node node = k.parentNode(c.siteMotion, c.quatOff, c.posOff, c.matOff, false);
        k.s0 = node.quat;
        k.quatMul(Kick::u(k.s0), Kick::u(k.fp), Kick::u(k.s3));
        k.quatNormalize(Kick::u(k.s3));
        k.transform(Kick::u(k.s2), Kick::u(node.mat), Kick::u(k.s7));
        k.arg(6, k.reloc(c.siteAxisHi, c.siteAxisLo));
        k.argW(4, sp + c.turnOff);
        k.argW(5, 0xFFFF8000u);
        k.s0 = sx(k.lc(k.s5)->quat);
        k.call(k.t.jal(c.siteTurn), c.siteTurn);
        k.quatMul(Kick::u(k.s0), sp + c.turnOff, Kick::u(k.s0));
        k.layoutMatrix(k.s5);
        k.arg(4, k.lw(sp + c.ownerOff));
        k.arg(7, k.s6);
        k.arg(5, k.lw(sp + c.idOff));
        k.arg(8, k.s4);
        k.arg(6, k.lw(sp + 0x400u));
        k.call(c.target, c.siteCall);
    }

    // 0x1109460: 01104BA0(+0x360, +4, +0x400, s6, s4, the +0xa byte, frame +0x1e0 the world position, +0x200 the world
    // rotation (node x pointer, normalized); stack word: frame +0x1f0, the pointer's +0x30 vector through the world rotation
    // plus the world position; f12 that vector's squared length (vmul / vaddy / vaddz, x lane)).
    void caseWorldFrame(Kick &k)
    {
        const uint32_t sp = k.sp;
        const uint64_t id = k.lw(Kick::u(k.s0) + 4u);
        k.arg(4, k.s4);
        k.fp = k.lw(Kick::u(k.s3) + 0x360u);
        k.s3 = sx(sp + 0x200u);
        k.g.word(sp + 0x418u, Kick::u(id));
        k.s5 = sx(sp + 0x1E0u);
        k.s7 = Kick::add(k.s2, 0x20u);
        k.s2 = Kick::add(k.s2, 0x10u);
        k.s0 = k.lb(Kick::u(k.s0) + 0xAu);
        k.g.word(sp + 0x414u, Kick::u(k.s0));
        k.call(kGetLayoutClass, 0x01109484u);
        const Kick::Node node = k.parentNode(0x011094E0u, 0x250u, 0x260u, 0x210u, true);
        k.s0 = node.quat;
        k.quatMul(Kick::u(k.s0), Kick::u(k.s7), Kick::u(k.s3));
        k.quatNormalize(Kick::u(k.s3));
        k.transform(Kick::u(k.s2), Kick::u(k.s1), Kick::u(k.s5));
        const uint32_t scale = Kick::u(k.s2) + 0x20u;
        k.quatTransformW(scale, Kick::u(k.s5), Kick::u(k.s3), sp + 0x1F0u);
        // the scale's squared length (vmul.xyz / vaddy.x / vaddz.x) into f12; vf7 as the code leaves it
        V v7 = k.g.q(scale);
        v7 = sel<7>(v7, vmul(v7, v7));
        v7 = sel<1>(v7, vadd(v7, bc<1>(v7)));
        v7 = sel<1>(v7, vadd(v7, bc<2>(v7)));
        k.t.vf(7) = v7;
        k.t.setF(12, lx(v7));
        k.arg(5, k.lw(sp + 0x418u));
        k.arg(6, k.lw(sp + 0x400u));
        k.arg(4, k.fp);
        k.arg(9, k.lw(sp + 0x414u));
        k.arg(7, k.s6);
        k.arg(8, k.s4);
        k.argW(10, sp + 0x1E0u);
        k.argW(11, sp + 0x200u);
        k.g.word(sp + 0x00u, sp + 0x1F0u);
        k.call(kSub01104BA0, 0x011096B4u);
    }

    // 0x11096c8: a light wave source (kickLWS): the object placed on the node as caseAttach (without the turn), its matrix;
    // then, the pointer's +0x30 byte and +4 set, SetGeometryPointerNodePosState and kickLWS(+4, +0x400, s4, fp, +0x360,
    // state).
    void caseKickLWS(Kick &k)
    {
        const uint32_t sp = k.sp;
        k.s3 = k.lw(Kick::u(k.s3) + 0x360u);
        k.arg(4, k.s6);
        k.s7 = Kick::add(k.s2, 0x10u);
        k.g.word(sp + 0x41Cu, Kick::u(k.s3));
        k.s0 = k.lw(Kick::u(k.s0) + 4u);
        k.g.word(sp + 0x420u, Kick::u(k.s0));
        k.call(kGetLayoutClass, 0x011096DCu);
        k.s5 = k.v0();
        k.s3 = sx(k.lc(k.s5)->quat);
        k.arg(4, k.s4);
        k.g.word(sp + 0x428u, Kick::u(k.s2) + 0x20u);
        k.g.word(sp + 0x424u, k.lc(k.s5)->position);
        k.call(kGetLayoutClass, 0x011096FCu);
        const Kick::Node node = k.parentNode(0x01109754u, 0x2B0u, 0x2C0u, 0x270u, false);
        k.s0 = node.quat;
        k.quatMul(Kick::u(k.s0), k.g.word(sp + 0x428u), Kick::u(k.s3));
        k.quatNormalize(Kick::u(k.s3));
        k.transform(Kick::u(k.s7), Kick::u(node.mat), k.g.word(sp + 0x424u));
        k.layoutMatrix(k.s5);
        if (k.g.byte(Kick::u(k.s2) + 0x30u) == 0u || k.g.word(sp + 0x420u) == 0u)
            return;
        k.arg(5, k.s6);
        k.arg(7, k.reloc(0x011098FCu, 0x01109908u));
        k.arg(8, k.reloc(0x01109900u, 0x0110990Cu));
        k.argW(4, sp + 0x2D0u);
        k.arg(6, 0u);
        k.call(kSetNodePosState, 0x01109914u);
        k.arg(6, k.s4);
        k.arg(4, k.lw(sp + 0x420u));
        k.arg(7, k.fp);
        k.arg(5, k.lw(sp + 0x400u));
        k.argW(9, sp + 0x2D0u);
        k.arg(8, k.lw(sp + 0x41Cu));
        k.call(kKickLWS, 0x01109930u);
    }

    // 0x1109940: the object placed on the node (rotation and position), no call after.
    void casePlace(Kick &k)
    {
        k.arg(4, k.s6);
        k.s5 = Kick::add(k.s2, 0x10u);
        k.call(kGetLayoutClass, 0x01109944u);
        k.arg(4, k.s4);
        k.s6 = sx(k.lc(k.v0())->position);
        k.s2 = Kick::add(k.s2, 0x20u);
        k.s3 = sx(k.lc(k.v0())->quat);
        k.call(kGetLayoutClass, 0x01109958u);
        const Kick::Node node = k.parentNode(0x011099B4u, 0x350u, 0x360u, 0x310u, false);
        k.s0 = node.quat;
        k.quatMul(Kick::u(k.s0), Kick::u(k.s2), Kick::u(k.s3));
        k.quatNormalize(Kick::u(k.s3));
        k.transform(Kick::u(k.s5), Kick::u(node.mat), Kick::u(k.s6));
    }

    // 0x1109ac8: the object placed in its parent's frame (the parent's quaternion x the pointer's, its position through
    // the parent's matrix) and SetLayoutClassScaleElem(class, pointer + 0x30, 1).
    void caseScale(Kick &k)
    {
        k.arg(4, k.s4);
        k.s1 = Kick::add(k.s2, 0x10u);
        k.call(kGetLayoutClass, 0x01109ACCu);
        k.arg(4, k.s6);
        k.s0 = k.v0();
        k.call(kGetLayoutClass, 0x01109AD8u);
        const uint64_t own = k.v0();
        const LayoutClass *parent = k.lc(k.s0), *self = k.lc(own);
        k.quatMul(parent->quat, Kick::u(k.s2) + 0x20u, self->quat);
        k.transform(Kick::u(k.s1), parent->matrix, self->position);
        k.arg(4, own);
        k.arg(5, Kick::add(k.s2, 0x30u));
        k.argW(6, 1u);
        k.call(kSetScaleElem, 0x01109B58u);
    }

    // The fog / light cases. `plain`: is-type(s5[, s2]); when it says no, the parent class's +0x124 must be set; then
    // update(s5, arg). `placed`: is-type(s5); yes, or +0x124 set: the pointer's quaternion (+0x20) turned by the parent's
    // (+0x13c) and its position (+0x10) through the parent's matrix (+0x158), in place; update(s5, s2).
    struct EnvCase
    {
        uint32_t siteLc, siteIs, isTarget, siteUpdate, update;
        bool isTakesPointer; // IsEnvelopeDistantLightType(s5, s2)
        bool placed;
        bool needEnvelope; // UpdateFogAnim: is-type no is a plain return
    };

    void caseEnv(Kick &k, const EnvCase &c)
    {
        const bool fogCol = c.update == kUpdateFogCol;
        const uint64_t arg = fogCol ? Kick::add(k.s2, 0x10u) : k.s2;
        k.arg(4, k.s4);
        if (fogCol)
            k.s1 = arg;
        k.call(kGetLayoutClass, c.siteLc);
        k.s0 = k.v0();
        if (k.s5 == 0u)
            return;
        k.arg(4, k.s5);
        if (c.isTakesPointer)
            k.arg(5, k.s2);
        k.call(c.isTarget, c.siteIs);
        const bool yes = k.v0() != 0u;
        if (!c.placed)
        {
            k.arg(4, k.s5);
            if (!yes && k.lc(k.s0)->envelope == 0u)
                return;
            k.arg(5, arg);
            k.call(c.update, c.siteUpdate);
            return;
        }
        if (!yes && (c.needEnvelope || k.lc(k.s0)->envelope == 0u))
            return;
        const uint32_t rot = Kick::u(k.s2) + 0x20u, pos = Kick::u(k.s2) + 0x10u;
        k.quatMul(k.lc(k.s0)->quat, rot, rot);
        k.transform(pos, k.lc(k.s0)->matrix, pos);
        k.arg(4, k.s5);
        k.arg(5, k.s2);
        k.call(c.update, c.siteUpdate);
    }
    constexpr EnvCase kFogCol = {0x01109B6Cu, 0x01109B7Cu, kIsFogType, 0x01109B98u, kUpdateFogCol, false, false, false};
    constexpr EnvCase kFogAnim = {0x01109BA8u, 0x01109BB8u, kIsFogType, 0x01109C34u, kUpdateFogAnim, false, true, true};
    constexpr EnvCase kLightIn = {0x01109C48u, 0x01109C58u, kIsGlobalLightType, 0x01109C74u, kGlobalLightIn, false, false, false};
    constexpr EnvCase kLightOut = {0x01109C88u, 0x01109C98u, kIsGlobalLightType, 0x01109D20u, kGlobalLightOut, false, true, false};
    constexpr EnvCase kLightAmbient = {0x01109D30u, 0x01109D40u, kIsGlobalLightType, 0x01109D5Cu, kGlobalLightAmbient, false, false, false};
    constexpr EnvCase kLightDistant = {0x01109D70u, 0x01109D84u, kIsDistantLightType, 0x01109DA0u, kGlobalLightDistant, true, false, false};
    constexpr EnvCase kGameLight = {0x01109DB0u, 0x01109DC0u, kIsGameLightType, 0x01109E48u, kUpdateGameLight, false, true, false};
    constexpr EnvCase kClipGameLight = {0x01109E58u, 0x01109E68u, kIsGameLightType, 0x01109EF0u, kUpdateClipGameLight, false, true, false};

    // 0x1109f00 (types 39..42): the object placed on the node with the pointer's +0x30 scale x the colour (the parent
    // class's +0x90, or the default pair at 0x01194FF0) kept in the class's +0x90.
    void caseTinted(Kick &k)
    {
        const uint32_t sp = k.sp;
        k.g.p<uint64_t>(sp + 0x398u)[0] = k.g.p<uint64_t>(kLightDefault + 8u)[0];
        k.g.p<uint64_t>(sp + 0x390u)[0] = k.g.p<uint64_t>(kLightDefault)[0];
        k.arg(4, k.s6);
        k.call(kGetLayoutClass, 0x01109F18u);
        k.s0 = k.v0();
        if (k.s4 != 0u)
        {
            k.arg(4, k.s4);
            k.call(kGetLayoutClass, 0x01109F28u);
            if (k.v0() != 0u)
                k.g.q(sp + 0x390u, k.g.q(Kick::u(k.v0()) + 0x90u));
        }
        const int64_t type = static_cast<int64_t>(k.s7);
        if (!(type < 43) || type < 39)
            return;
        k.g.q(sp + 0x370u, k.g.q(Kick::u(k.s2) + 0x10u));
        const V scale = k.g.q(Kick::u(k.s2) + 0x30u), colour = k.g.q(sp + 0x390u);
        const V tint = sel<7>(scale, vmul(scale, colour));
        k.g.q(sp + 0x380u, tint);
        k.t.vf(5) = tint;
        k.t.vf(6) = colour;
        k.arg(4, k.s4);
        k.s5 = Kick::add(k.s2, 0x20u);
        k.s7 = sx(sp + 0x370u);
        k.s3 = sx(k.lc(k.s0)->position);
        k.s2 = sx(k.lc(k.s0)->quat);
        k.call(kGetLayoutClass, 0x01109F8Cu);
        k.s6 = Kick::add(k.s0, 0x90u);
        const Kick::Node node = k.parentNode(0x01109FECu, 0x3E0u, 0x3F0u, 0x3A0u, false);
        k.s0 = node.quat;
        k.quatMul(Kick::u(k.s0), Kick::u(k.s5), Kick::u(k.s2));
        k.quatNormalize(Kick::u(k.s2));
        k.transform(Kick::u(k.s7), Kick::u(node.mat), Kick::u(k.s3));
        k.g.q(Kick::u(k.s6), k.g.q(sp + 0x380u));
    }

    void kick(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t ra = t.get(31), entrySp = t.get(29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x480u;
        // the prologue
        t.setF(12, t.f(13));
        Saves *const sv = g.p<Saves>(sp + 0x430u);
        *sv = {t.get(16), t.get(17), t.get(18), t.get(19), t.get(20), t.get(21), t.get(22), t.get(23), t.get(30), ra};
        Kick k{t, g, sp, t.get(11), t.get(8), t.get(9), t.get(4), t.get(7), 0u, t.get(5), 0u, t.get(10)};
        k.s5 = k.lw(static_cast<uint32_t>(entrySp));
        k.s7 = k.lw(Kick::u(k.s2));
        g.word(sp + 0x400u, t.get32(6));
        const uint32_t type = Kick::u(k.s7) - 1u;
        if (sx(type) < 0x30u)
        {
            const uint32_t word = g.word(kJumpTable + 4u * type);
            switch (word)
            {
            case 0x011089E0u: caseObject(k, 0x011089F8u); break;
            case 0x01108A08u:
                // updateDamageGeo(s6, s4, s1, s2, +4, s7)
                k.arg(8, k.lw(Kick::u(k.s0) + 4u));
                k.arg(4, k.s6);
                k.arg(5, k.s4);
                k.arg(6, k.s1);
                k.arg(7, k.s2);
                k.arg(9, k.s7);
                k.call(kUpdateDamageGeo, 0x01108A1Cu);
                break;
            case 0x01108A30u: caseParticle(k); break;
            case 0x01108AF0u: caseObjectAttach(k); break;
            case 0x01108BA8u:
            case 0x01108C48u:
            {
                // updateVolumeShapePQSGeo(s6, s4, s1, s2, +4, the +8 byte, callback or 0)
                const bool withCallback = word == 0x01108BA8u;
                k.arg(9, k.lb(Kick::u(k.s0) + 8u));
                k.arg(8, k.lw(Kick::u(k.s0) + 4u));
                k.arg(4, k.s6);
                k.arg(5, k.s4);
                k.arg(6, k.s1);
                k.arg(7, k.s2);
                k.argW(10, withCallback ? kVolumeCallback : 0u);
                k.call(kUpdateVolumeShape, withCallback ? 0x01108BC4u : 0x01108C60u);
                break;
            }
            case 0x01108BD8u:
                k.arg(8, k.lw(Kick::u(k.s0) + 4u));
                k.arg(4, k.s6);
                k.arg(5, k.s4);
                k.arg(6, k.s1);
                k.arg(7, k.s2);
                k.call(kSub01104868, 0x01108BE8u);
                break;
            case 0x01108BF8u:
            case 0x01108C20u:
            {
                // updateWindGeo / updateWindBoxGeo(s6, s4, s1, s2, +4, the +8 byte)
                const bool box = word == 0x01108C20u;
                k.arg(9, k.lb(Kick::u(k.s0) + 8u));
                k.arg(4, k.s6);
                k.arg(8, k.lw(Kick::u(k.s0) + 4u));
                k.arg(5, k.s4);
                k.arg(6, k.s1);
                k.arg(7, k.s2);
                k.call(box ? kUpdateWindBoxGeo : kUpdateWindGeo, box ? 0x01108C34u : 0x01108C0Cu);
                break;
            }
            case 0x01108C70u: caseCameraVibration(k); break;
            case 0x01108E50u:
                // updateSEGeo(+0x360, s6, +0x400, s4, s1, s2 + 0x10, +4, the +8 byte)
                k.arg(4, k.lw(Kick::u(k.s3) + 0x360u));
                k.arg(5, k.s6);
                k.arg(11, k.lb(Kick::u(k.s0) + 8u));
                k.arg(7, k.s4);
                k.arg(6, k.lw(sp + 0x400u));
                k.arg(8, k.s1);
                k.arg(10, k.lw(Kick::u(k.s0) + 4u));
                k.arg(9, Kick::add(k.s2, 0x10u));
                k.call(kUpdateSEGeo, 0x01108E6Cu);
                break;
            case 0x01108E80u: caseParticleKick(k, false); break;
            case 0x01108ED8u: caseParticleKick(k, true); break;
            case 0x01108F50u: caseAttach(k, kAttachC530); break;
            case 0x011091D8u: caseAttach(k, kAttachC660); break;
            case 0x01109460u: caseWorldFrame(k); break;
            case 0x011096C8u: caseKickLWS(k); break;
            case 0x01109940u: casePlace(k); break;
            case 0x01109AC8u: caseScale(k); break;
            case 0x01109B68u: caseEnv(k, kFogCol); break;
            case 0x01109BA8u: caseEnv(k, kFogAnim); break;
            case 0x01109C48u: caseEnv(k, kLightIn); break;
            case 0x01109C88u: caseEnv(k, kLightOut); break;
            case 0x01109D30u: caseEnv(k, kLightAmbient); break;
            case 0x01109D70u: caseEnv(k, kLightDistant); break;
            case 0x01109DB0u: caseEnv(k, kGameLight); break;
            case 0x01109E58u: caseEnv(k, kClipGameLight); break;
            case 0x01109F00u: caseTinted(k); break;
            default: break; // 0x0110A100 (types with no update) and, never, a word the code does not have
            }
        }
        // the epilogue: the saved registers back
        t.set64(16, sv->s0);
        t.set64(17, sv->s1);
        t.set64(18, sv->s2);
        t.set64(19, sv->s3);
        t.set64(20, sv->s4);
        t.set64(21, sv->s5);
        t.set64(22, sv->s6);
        t.set64(23, sv->s7);
        t.set64(30, sv->fp);
        t.leave(ra, entrySp);
    }
} // namespace geo_kick

SOTC_DECOMP_FUNCTION(0x01108960u, manager_sub_01108960, geo_kick::kick);
