// Round NB37 (docs/decomp_nb37.md): GetMotionMatrix (0x10b1d60, a whole pose from its root) as host C++. It replaces
// decomp_skeleton.cpp (round 26 / 41 / 49 / NB14 bodies and the round D3 dispatcher; deleted with its dead manager_sub_010B8590
// table entry: that function's only caller is GetMotionMatrix's generated body, itself dead).
//
//   getMotionMatrix: a0 the bone matrices out (0x40 each), a1 the bone quaternions out (16 each, 0: none), a2 the skeleton (+8
//     its bones, 0x40 each: +0x10 the offset, +0x30 the first child, +0x34 the next sibling, -1 none), a3 the local
//     rotations (16 each), t0 the root's position, t1 the scale. The poses, in the order the old dispatcher tried them:
//     - with quaternions, S3 on (not timed) and the motion switch on, the quaternion stack's top in 0..0x3f, and no S3 jobs on
//       lane 0: the host rig's pose (t2b, else s3chara's / W2's); it leaves the root quaternion on the stack's top, the
//       current matrix the unit one moved to t0, v0 -1 when the root has no sibling. Refused: pose82's, else pose() here.
//     - otherwise s3chara::motionMatrix (it times itself), then pose82's, else pose() here (a1 0: noQuats()).
//   pose: the bones depth first (child, then sibling) as the MIPS walks them: the quaternion stack pushed (PushQuaternion), the
//     current matrix pushed into VU0's data memory (vi15), the bone's rotation multiplied in (MultiCurrentQuaternion), its
//     local quaternion normalised in place, its rotation matrix and offset x scale (the frame at sp, as the MIPS stores them),
//     the current matrix moved and turned (iosTransCurrentMatrix / iosMulCurrentMatrixR) into a0 + 0x40 i, the stack's top
//     normalised into a1 + 0x10 i; then the children, the pops, the sibling. The VU0 operations are the PS2's (host_kit's
//     clamped forms) in the old body's order, on locals; VU0's vf0 is the constant (0, 0, 0, 1) the hardware wires.
//   noQuats (a1 0): the MIPS's own path with its helper calls (the jal sites read from the code) and the child walk
//     0x10b8798, the root's VU0 block on locals.
//
// What stays guest-shaped, and why:
//   - noQuats calls the matrix / quaternion stack helpers and 0x10b8798 as guest functions: its frame (0x100 bytes: the root's
//     rotation at +0x50, vf0 at +0x80, the offset x scale at +0x90, the sibling at +0xa8, the saves of s0-s7 / fp / ra), every
//     general register as the MIPS sets it at each call (s0-s7 / fp the code's values), vf15 / f0 as it leaves them;
//   - pose's PushQuaternion with a negative top (its reset) is the guest function (nb_abi IN: sp only);
//   - the root quaternion's address: the relocated lui / addiu pair, read from the live code words.
// Written at the exit (nb_abi: callers read v0, f0, vi15, vf1.w, vf5.yzw, vf6.w, vf8.w, vf10.yz): v0, f0 1.0, vf1-vf4 the
// current matrix, vf5 / vf6 / vf8 / vf10 as the last bone leaves them. Not written (read by nothing): at, v1, a0-t1, vf11-vf17,
// ACC, Q, the VU0 status; vi15 ends where it started (the pushes and pops pair).
// Gone with the old file: the round 26 / 35 pose (Fast: taken only with vf0 not (0, 0, 0, 1) or sp not 16-aligned, neither
// possible), the D1 kill switch's other path, the call counters, the Vita's clamp-free retry (the clamped forms are the proven ones).
// Proof: tools/nb37_skel_check.py (the old body against this, docs/decomp_nb37.md).
#include "host_kit.h"
#include "leaves_core.h"

#include "runtime/ps2_memory.h"

#include <cmath>
#include <cstddef>
#include <vector>

namespace pose82
{
    bool motionMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void after(uint8_t *block);
}
namespace s3chara
{
    bool motionMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    bool on();
    bool timing();
    bool jobsOn();
    uint64_t nowUs();
    void offTime(uint64_t us);
    int pose(uint8_t *block, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ);
    int poseW2(uint8_t *block, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ);
}
namespace t2b
{
    int pose(uint8_t *block, int lane, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ);
}

namespace motion_matrix
{
    using namespace host_kit;

    constexpr uint32_t kTop = 0x001E0F60u, kStack = 0x00202AC0u; // the quaternion stack: its top index, its 64 entries
    constexpr uint32_t kFn = 0x010B1D60u;                         // GetMotionMatrix: its code words (sites below as offsets)
    constexpr uint32_t kRootHi = kFn + 0x4u, kRootLo = kFn + 0x18u; // the root quaternion's relocated lui / addiu
    constexpr uint32_t kPushQuat = 0x001BBB48u, kPushQuatRa = 0x010B85F8u; // PushQuaternion, the walk's site's return
    constexpr uint32_t kWalk = 0x010B8798u;                       // the child walk of the path without quaternions
    constexpr uint32_t kNone = 0xFFFFFFFFu;

    PS2_FORCE_INLINE V nrm(V v) { return ps2VuNormalize(v); } // a VU0 operand's clamp (lq'd values)
    PS2_FORCE_INLINE V mul(V a, V b) { return vmulK<1, 1>(a, b); }
    PS2_FORCE_INLINE V add(V a, V b) { return vaddK<1, 1>(a, b); }
    PS2_FORCE_INLINE V sub(V a, V b) { return vsubK<1, 1>(a, b); }

    // the normalised quaternion: c x rsqrt(c . c) (vmul, vaddy / z / w .x, vrsqrt with vf0w = 1, vmulq), c a clamped value
    PS2_FORCE_INLINE V unit(V c)
    {
        const V s = mul(c, c);
        const V t = add(add(add(s, bc<1>(s)), bc<2>(s)), bc<3>(s));
        const float d = 1.0f / std::sqrt(std::fabs(lx(t)));
        return mul(c, ps2VuClampNF(splat(d)));
    }

    struct Frame
    {
        uint32_t sibling, sp, phase;
    };
    thread_local std::vector<Frame> t_deep; // the frame stack past the local array (deep or long sibling chains)

    // The pose with quaternions (a1 != 0).
    void pose(const Thread &tIn, const Block &gIn, uint8_t *vu0)
    {
        const Thread t = tIn; // (local copies, as in noQuats)
        const Block g = gIn;
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        const uint32_t matrices = t.get32(4), quats = t.get32(5), skel = t.get32(6), locals = t.get32(7), pos = t.get32(8), scale = t.get32(9);
        const V vf0 = unitW(), vf0sq = mul(vf0, vf0), vf12 = add(vf0, bc<3>(vf0)), z12 = zxy(vf12), one = splat(1.0f);
        auto slot = [vu0](uint32_t vi) { return reinterpret_cast<float *>(vu0 + ((vi & 0xFFu) << 4)); };

        // SetCurrentQuaternion(the root quaternion)
        g.q(kStack + (g.word(kTop) << 4), g.q(t.linked(kRootHi, kRootLo)));
        // iosUnitCurrentMatrix, iosTransCurrentMatrix(t0)
        V r1 = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f), r2 = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f), r3 = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f), r4 = vf0;
        {
            const V c = nrm(g.q(pos));
            r4 = add(add(add(mul(r1, bc<0>(c)), mul(r2, bc<1>(c))), mul(r3, bc<2>(c))), mul(r4, bc<3>(vf0)));
        }
        const uint32_t rootSibling = g.word(g.word(skel + 8u) + 0x34u);

        uint32_t vi = t.c->vi[15];
        V vf5 = vf0, vf6 = vf0, P = vf0, v10 = vf0;
        constexpr uint32_t kCap = 96u;
        Frame buf[kCap];
        Frame *stk = buf;
        uint32_t cap = kCap, depth = 0u;
        uint32_t cur = 0u, curSp0 = sp0 - 0x100u + 0xB0u;
        for (;;)
        {
            const uint32_t sp = curSp0 - 0xB0u, i = cur;
            const uint32_t b = g.word(skel + 8u) + i * 0x40u;
            const uint32_t local = locals + i * 16u;
            const uint32_t sibling = g.word(b + 0x34u);
            // PushQuaternion: v0q the new top, x what it holds
            uint32_t v0q;
            V x;
            const int32_t n0 = static_cast<int32_t>(g.word(kTop));
            if (n0 < 0)
            {
                t.call(kPushQuat, kPushQuatRa, sp); // the reset case
                v0q = kStack + (g.word(kTop) << 4);
                x = g.q(v0q);
            }
            else
            {
                int32_t n = static_cast<int32_t>(static_cast<uint32_t>(n0) + 1u);
                if (!(n < 0x40))
                    n = 0x3F;
                g.word(kTop, static_cast<uint32_t>(n));
                v0q = (static_cast<uint32_t>(n) << 4) + kStack;
                x = g.q(v0q - 0x10u);
                g.q(v0q, x);
            }
            // iosPushCurrentMatrix
            _mm_storeu_ps(slot(vi), r1);
            _mm_storeu_ps(slot(vi + 1u), r2);
            _mm_storeu_ps(slot(vi + 2u), r3);
            _mm_storeu_ps(slot(vi + 3u), r4);
            vi += 4u;
            const uint32_t child = g.word(b + 0x30u);
            // MultiCurrentQuaternion(local): the stack's top (x) times the bone's rotation
            {
                const V c11 = nrm(x), c12 = nrm(g.q(local));
                const V t0 = mul(c11, c12);
                const V tw = sub(t0, bc<0>(add(add(t0, bc<1>(t0)), bc<2>(t0))));
                const V cross = sub(mul(yzx(c12), zxy(c11)), mul(yzx(c11), zxy(c12)));
                const V s13 = add(add(mul(c12, bc<3>(c11)), mul(c11, bc<3>(c12))), cross);
                g.q(v0q, sel<8>(s13, tw));
            }
            const V quat = unit(nrm(g.q(local)));
            g.q(local, quat);
            // the rotation matrix of quat (its rows A, B, C before the lane swaps; vf12 = (1, 1, 1))
            V acc = mul(yzx(quat), z12);
            const V v11 = add(acc, vf0sq);
            v10 = add(acc, mul(v11, vf12));
            const V v13 = mul(v11, v10);
            acc = mul(yzx(v11), zxy(v10));
            const V byW = mul(v10, bc<3>(quat));
            const V B0 = add(acc, byW), C = sub(acc, byW);
            const V D = add(mul(yzx(v13), z12), mul(v13, vf12));
            const V B = add(mul(yzx(B0), z12), vf0sq);
            const V A = sub(vf12, D);
            // the frame: the rows (w vf0's x), vf0, the offset x scale with w 1.0
            g.q(sp, sel<8>(sel<4>(sel<2>(A, C), B), _mm_setzero_ps())); // (A.x, C.y, B.z, 0)
            g.q(sp + 0x10u, sel<8>(sel<4>(sel<2>(B, A), C), _mm_setzero_ps()));
            g.q(sp + 0x20u, sel<8>(sel<4>(sel<2>(C, B), A), _mm_setzero_ps()));
            g.q(sp + 0x30u, vf0);
            vf5 = g.q(b + 0x10u);
            vf6 = g.q(scale);
            P = vmul(vf5, vf6);
            g.q(sp + 0x40u, sel<8>(P, one));
            // iosTransCurrentMatrix(sp + 0x40), iosMulCurrentMatrixR(sp): the rows' five sums, each in its own order
            V s5 = mul(r1, bc<0>(P)), s1 = mul(r1, bc<0>(A)), s2 = mul(r1, bc<0>(B)), s3 = mul(r1, bc<0>(C)), s4 = mul(r1, bc<0>(vf0));
            s5 = add(s5, mul(r2, bc<1>(P)));
            s1 = add(s1, mul(r2, bc<1>(C)));
            s2 = add(s2, mul(r2, bc<1>(A)));
            s3 = add(s3, mul(r2, bc<1>(B)));
            s4 = add(s4, mul(r2, bc<1>(vf0)));
            s5 = add(s5, mul(r3, bc<2>(P)));
            s1 = add(s1, mul(r3, bc<2>(B)));
            s2 = add(s2, mul(r3, bc<2>(C)));
            s3 = add(s3, mul(r3, bc<2>(A)));
            s4 = add(s4, mul(r3, bc<2>(vf0)));
            const V n4 = add(s5, mul(r4, bc<3>(vf0)));
            const V p3 = mul(n4, bc<0>(vf0));
            r1 = add(s1, p3);
            r2 = add(s2, p3);
            r3 = add(s3, p3);
            r4 = add(s4, mul(n4, bc<3>(vf0)));
            // iosGetCurrentMatrix
            {
                const uint32_t mo = matrices + i * 0x40u;
                g.q(mo, r1);
                g.q(mo + 0x10u, r2);
                g.q(mo + 0x20u, r3);
                g.q(mo + 0x30u, r4);
            }
            // GetCurrentQuaternion, normalised into the results
            g.q(quats + i * 16u, unit(g.q(kStack + (g.word(kTop) << 4)))); // (the top MultiCurrentQuaternion wrote: VU results, finite, no clamp needed)

            if (depth == cap)
            {
                std::vector<Frame> &v = t_deep;
                if (stk == v.data())
                    v.resize(2u * cap); // (the frames so far kept)
                else
                {
                    if (v.size() < 2u * cap)
                        v.resize(2u * cap);
                    std::memcpy(v.data(), stk, depth * sizeof(Frame));
                }
                stk = v.data();
                cap *= 2u;
            }
            stk[depth++] = {sibling, sp, 0u};
            if (child != kNone)
            {
                cur = child;
                curSp0 = sp;
                continue;
            }
            // back up to a frame with a sibling still to do: iosPopCurrentMatrix, PopQuaternion
            bool next = false;
            while (depth > 0u)
            {
                Frame &f = stk[depth - 1u];
                if (f.phase == 0u)
                {
                    r4 = _mm_loadu_ps(slot(vi - 1u));
                    r3 = _mm_loadu_ps(slot(vi - 2u));
                    r2 = _mm_loadu_ps(slot(vi - 3u));
                    r1 = _mm_loadu_ps(slot(vi - 4u));
                    vi -= 4u;
                    const int32_t n = static_cast<int32_t>(g.word(kTop) - 1u);
                    g.word(kTop, n < 0 ? 0u : static_cast<uint32_t>(n));
                    if (f.sibling != kNone)
                    {
                        f.phase = 1u;
                        cur = f.sibling;
                        curSp0 = f.sp;
                        next = true;
                        break;
                    }
                }
                --depth;
            }
            if (!next)
                break;
        }
        t.set(2, rootSibling == kNone ? kNone : kTop);
        t.setF(0, 1.0f);
        t.vf(1) = r1;
        t.vf(2) = r2;
        t.vf(3) = r3;
        t.vf(4) = r4;
        t.vf(5) = sel<8>(P, vf5);
        t.vf(6) = vf6;
        t.vf(8) = sel<8>(P, one);
        t.vf(10) = sel<7>(t.vf(10), v10);
        t.leave(sx(ra0), sx(sp0));
    }

    // The path without quaternions (a1 0), the MIPS's: its frame, the helpers called through the guest.
    struct NqFrame
    {
        uint8_t pad0[0x50];
        V rows[3];              // +0x50 the root's rotation (iosMulCurrentMatrixR's argument)
        V unit;                 // +0x80 vf0
        V offset;               // +0x90 the offset x scale (iosTransCurrentMatrix's argument), w 1.0
        uint32_t pad1[2];
        uint32_t sibling, pad2; // +0xa8 the root's sibling
        uint64_t s[8];          // +0xb0 s0 .. +0xe8 s7
        uint64_t fp, ra;        // +0xf0 / +0xf8
    };
    static_assert(offsetof(NqFrame, sibling) == 0xA8 && offsetof(NqFrame, s) == 0xB0 && offsetof(NqFrame, ra) == 0xF8, "frame");

    void noQuats(const Thread &tIn, const Block &gIn)
    {
        // (local copies: the compiler keeps them in registers; through the references every store into the block reloads them)
        const Thread t = tIn;
        const Block g = gIn;
        // a jal site of GetMotionMatrix called, returning to the next site (offsets from the function's start)
        auto call = [&](uint32_t site, uint32_t ret, uint32_t sp) { t.call(t.jal(kFn + site), kFn + ret, sp); };
        const uint32_t sp = t.get32(29) - 0x100u;
        NqFrame *const fr = g.p<NqFrame>(sp);
        t.set(29, sp);
        t.set(2, (g.word(kRootHi) & 0xFFFFu) << 16); // lui v0, (relocated)
        for (int i = 0; i < 8; ++i)
            fr->s[i] = t.get(16 + i);
        fr->fp = t.get(30);
        fr->ra = t.get(31);
        t.set64(16, t.get(8)); // s0 = t0
        t.set64(22, t.get(4)); // s6 = a0
        t.set(4, t.get32(2) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(g.word(kRootLo) & 0xFFFFu))));
        t.set64(21, t.get(7)); // s5 = a3
        t.set64(23, t.get(6)); // s7 = a2
        t.set64(30, t.get(9)); // fp = t1
        t.set64(20, t.get(5)); // s4 = a1
        call(0x48u, 0x50u, sp); // SetCurrentQuaternion(the root quaternion)
        call(0x50u, 0x58u, sp); // iosUnitCurrentMatrix
        t.set64(4, t.get(16));
        call(0x58u, 0x60u, sp); // iosTransCurrentMatrix(t0)
        t.set(16, g.word(t.get32(23) + 8u)); // s0 = the root bone
        t.set64(17, 0u);
        t.set64(20, t.get(22));
        t.set(3, g.word(t.get32(16) + 0x34u));
        t.set(18, t.get32(16) + 0x10u);
        fr->sibling = t.get32(3);
        call(0x21Cu, 0x224u, sp); // iosPushCurrentMatrix
        t.set64(4, t.get(21));
        t.set(16, g.word(t.get32(16) + 0x30u)); // s0 = the child
        call(0x228u, 0x230u, sp); // MultiCurrentQuaternion(a3)
        t.set64(3, t.get(30));
        const uint32_t scale = t.get32(3), quat = t.get32(21);

        // a3's quaternion normalised in place, its rotation matrix (the rows, w 0) into the frame
        const V vf0 = unitW(), zero = _mm_setzero_ps();
        const V q = g.q(quat);
        V s = vmul(q, q);
        s = sel<1>(s, vaddK<1, 1>(s, bc<1>(s)));
        s = sel<1>(s, vaddK<1, 1>(s, bc<2>(s)));
        s = sel<1>(s, vaddK<1, 1>(s, bc<3>(s)));
        V v11 = vmul(q, splat(vuRsqrt(1.0f, lx(s)))); // (the MIPS reads it back from a3: the same bits)
        g.q(quat, v11);
        const V v12 = vaddK<1, 1>(vf0, bc<3>(vf0));
        V acc = vmulK<0, 1>(yzx(v11), zxy(v12));
        v11 = sel<7>(v11, vaddK<1, 1>(acc, vmulK<1, 1>(vf0, vf0)));
        const V v10 = vaddK<1, 1>(acc, vmulK<1, 1>(v11, v12));
        const V v13 = vmulK<1, 1>(v11, v10);
        acc = vmulK<1, 1>(yzx(v11), zxy(v10));
        V v15 = vaddK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11)));
        V v16 = vsubK<1, 1>(acc, vmulK<1, 0>(v10, bc<3>(v11)));
        acc = vmulK<1, 1>(yzx(v13), zxy(v12));
        V v17 = vaddK<1, 1>(acc, vmulK<1, 1>(v13, v12));
        acc = vmulK<1, 1>(yzx(v15), zxy(v12));
        v15 = vaddK<1, 1>(acc, vmulK<1, 1>(vf0, vf0));
        V v14 = vsubK<1, 1>(v12, v17);
        v17 = sel<6>(v17, v14);
        v14 = sel<2>(v14, v16);
        v16 = sel<2>(v16, v15);
        v15 = sel<2>(v15, v17);
        v14 = sel<4>(v14, v15);
        v15 = sel<4>(v15, v16);
        v16 = sel<4>(v16, v17);
        const uint32_t fsp = t.get32(29);
        fr->rows[0] = sel<8>(v14, zero);
        fr->rows[1] = sel<8>(v15, zero);
        fr->rows[2] = sel<8>(v16, zero);
        t.set(2, fsp + 0x80u);
        fr->unit = vf0;
        t.set(4, fsp + 0x90u);
        const V off = g.q(t.get32(18)), sc = g.q(scale);
        const V v5 = sel<7>(off, vmul(off, sc));
        fr->offset = v5;
        t.set(1, 0x3F800000u); // lui at, 0x3f80
        t.setF(0, 1.0f);
        // (sll s1, s1, 6: s1 is 0 here, the line drops out)
        t.set(18, kNone);
        g.flt(fsp + 0x9Cu, 1.0f);
        t.vf(5) = v5;
        t.vf(6) = sc;
        t.vf(10) = sel<7>(t.vf(10), v10);
        t.vf(15) = sel<8>(v15, zero);

        call(0x2F8u, 0x300u, sp); // iosTransCurrentMatrix(sp + 0x90)
        t.set(4, t.get32(29) + 0x50u);
        call(0x300u, 0x308u, sp); // iosMulCurrentMatrixR(sp + 0x50)
        t.set(4, t.get32(20) + t.get32(17));
        call(0x308u, 0x310u, sp); // iosGetCurrentMatrix(a0)
        // the walk from the child, then (after the pop) from the root's sibling
        auto walk = [&](uint64_t from, uint32_t ret)
        {
            t.set64(4, from);
            if (from == t.get(18))
                return;
            t.set64(5, t.get(22));
            t.set64(6, t.get(23));
            t.set64(7, t.get(21));
            t.set64(8, t.get(30));
            t.call(kWalk, kFn + ret, sp);
        };
        walk(t.get(16), 0x32Cu);
        call(0x32Cu, 0x334u, sp); // iosPopCurrentMatrix
        t.set(3, g.p<NqFrame>(t.get32(29))->sibling);
        walk(t.get(3), 0x354u);
        const NqFrame *const e = g.p<NqFrame>(t.get32(29));
        for (int i = 0; i < 8; ++i)
            t.set64(16 + i, e->s[i]);
        t.set64(30, e->fp);
        t.set64(31, e->ra);
        t.set(29, t.get32(29) + 0x100u);
        t.c->pc = t.get32(31);
    }

    // pose82's pose, else this file's (no quaternions: the MIPS's path)
    void fallback(const Thread &t, const Block &g)
    {
        if (pose82::motionMatrix(t.block, t.c, t.rt))
            return;
        if (t.get(5) == 0u)
            noQuats(t, g);
        else
            pose(t, g, t.rt->memory().getVU0Data());
        pose82::after(t.block);
    }

    void getMotionMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        if (s3chara::on() && !s3chara::timing() && t.get(5) != 0u && sotc_decomp::motionOn())
        {
            const int32_t top = static_cast<int32_t>(g.word(kTop));
            const int lane = sotc_decomp::lane(rt);
            if (top >= 0 && top < 0x40 && !(lane == 0 && s3chara::jobsOn()))
            {
                // the host rig's pose (t2b; refused: S3's or W2's)
                const uint32_t mats = t.get32(4), quats = t.get32(5), skel = t.get32(6), locals = t.get32(7), pos = t.get32(8), scale = t.get32(9);
                const V rq = g.q(t.linked(kRootHi, kRootLo));
                int n = t2b::pose(block, lane, mats, quats, skel, locals, pos, scale, rq);
                if (n < 0)
                    n = sotc_decomp::w2On() ? s3chara::poseW2(block, lane, mats, quats, skel, locals, pos, scale, rq)
                                            : s3chara::pose(block, lane, mats, quats, skel, locals, pos, scale, rq);
                if (n < 0)
                    return fallback(t, g);
                g.q(kStack + (static_cast<uint32_t>(top) << 4), rq);
                t.vf(1) = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
                t.vf(2) = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f);
                t.vf(3) = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
                t.vf(4) = sel<8>(g.q(pos), unitW());
                if (g.word(g.word(skel + 8u) + 0x34u) == kNone)
                    t.set(2, kNone);
                t.c->pc = t.get32(31);
                return;
            }
        }
        if (s3chara::motionMatrix(block, c, rt))
            return;
        const uint64_t t0 = s3chara::timing() && !s3chara::on() ? s3chara::nowUs() : 0u;
        fallback(t, g);
        if (t0 != 0u)
            s3chara::offTime(s3chara::nowUs() - t0);
    }
} // namespace motion_matrix

SOTC_DECOMP_FUNCTION(0x010B1D60u, GetMotionMatrix, motion_matrix::getMotionMatrix);
// regularizeMatAry (0x10c1a98): leaves_core's proven body (round NB22) holds the slot itself (the old file's wrapper only forwarded).
SOTC_DECOMP_FUNCTION(0x010C1A98u, regularizeMatAry, leaves_core::regularizeMatAry);
