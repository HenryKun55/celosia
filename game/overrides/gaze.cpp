// Round NB35 (docs/decomp_nb35.md): manager_sub_010C6238, a character's gaze added to its pose node by node (called by
// GetCharacterClassGazeAddMotions), as host C++ on the game's records. It replaces decomp_gaze.cpp (round 41's body on the
// thread's context and its round D1 / D3 bodies in front of it; all deleted).
//
//   gaze: a0 the pose's quaternions (16 bytes a node), a1 the gaze record (+4 the node count), a2 the gaze (+0 x, +4 y, each
//     clamped to [-1, 1], +8 the gaze motion's resource). The direction's angle (iosGetATan2fExact(x, y), + 2 pi when
//     negative) picks two of the motion's eight direction keys (k = angle x 8 / 2 pi: keys (k & 7) + 1 and (k + 1 & 7) + 1,
//     the fraction between them), the length sqrt(x^2 + y^2) how much of each. For every node from the last down to 0: the
//     motion's key 0 (base), key A and key B (GetMotionNodeIntFrameDirectResource's loads here, curveEval called as its
//     tail jump would), A and B relative to the base (conjugate x key), each blended from the identity quaternion (the
//     relocated 0x1e0f40, negated when its dot with the key is negative) by the length and normalised; then B towards A by
//     the fraction, normalised twice; the node's quaternion = node x that.
//
// Host data: the gaze and its resource are C++ views; the vector math is host_kit's (the PS2's operations in the PS2's
// order: the bits are the PS2's).
//
// What stays guest-shaped, and why (the callees are guest functions):
//   - the frame (0x110 bytes below sp): curveEval writes the keys at sp / sp + 0x10 / sp + 0x20, read back from there;
//   - at each call: the arguments (f12 / f13 for the arc tangent; a0-a3 for curveEval) and v0 / v1 / t0 as the old body had
//     them in the thread (curveEval reads v0's / t0's upper halves: nb_abi);
//   - at the exit: v0 (the last dot's qword, its low word sign-extended), v1 -1, f0 the last dot, t0 and VU0 vf7 / vf9 as
//     the old body left them (nb_abi: the callers read vf7.w / vf9.w).
// Not written (read by nothing: nb_abi's IN sets of the callees and the callers' reads; tools/nb32kit/cfc1scan.py: no code
// reads the FPU / VU0 flags): f1-f3, fcr31, vf5 / vf6 / vf8 / vf11-vf16, ACC, Q, the VU0 status.
// Proof: tools/nb35_gaze_check.py (the old body against this, docs/decomp_nb35.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

namespace gaze_host
{
    using namespace host_kit;

    constexpr uint32_t kCurveEval = 0x010AC6C8u;
    constexpr uint32_t kTwoPiBits = 0x40C90FDAu;

    struct Gaze
    {
        float x, y;        // +0 / +4
        uint32_t resource; // +8
    };
    struct Resource
    {
        uint32_t pad0[2];
        uint32_t formats; // +8: a byte a node
        uint32_t pad1;
        uint32_t channels; // +0x10: a word a node
    };

    // v15 = a b, its x the sum of the four products (vmul / vaddy.x / vaddz.x / vaddw.x).
    inline V dot4(V a, V b)
    {
        V v = vmul(a, b);
        v = sel<1>(v, vadd(v, bc<1>(v)));
        v = sel<1>(v, vadd(v, bc<2>(v)));
        return sel<1>(v, vadd(v, bc<3>(v)));
    }
    // v normalised (the squares' sum, vrsqrt with vf0.w, vmulq).
    inline V normalise(V v)
    {
        const float q = vuRsqrt(1.0f, lx(dot4(v, v)));
        return vmul(v, splat(q));
    }
    // a x t + b x (1 - t) (vsubx.w vf8, vf0, vf7x; vmulax; vmaddw), t the x of v7.
    inline V blend(V a, V b, V v7)
    {
        const V w = vsub(unitW(), bc<0>(v7));
        return vadd(vmul(a, bc<0>(v7)), vmul(b, bc<3>(w)));
    }
    inline bool negative(V d) { return static_cast<int32_t>(bits(lx(d))) < 0; }
    inline V negate(V v) { return vmul(v, splat(-1.0f)); } // vmulx by s5's -1.0

    void gaze(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp = sp0 - 0x110u;
        const uint32_t pose = t.get32(4), rec = t.get32(5);
        const Gaze *const gz = g.p<Gaze>(t.get32(6));

        // the direction, each component clamped to [-1, 1]
        const float gy = gz->y, gx = gz->x;
        int32_t node = static_cast<int32_t>(g.word(rec + 4u));
        const uint32_t res = gz->resource;
        uint32_t at = pose + (static_cast<uint32_t>(node) << 4) - 0x10u;
        const float y = lt(gy, -1.0f) ? -1.0f : lt(1.0f, gy) ? 1.0f : gy;
        const float x = lt(gx, -1.0f) ? -1.0f : lt(1.0f, gx) ? 1.0f : gx;
        t.setF(12, x);
        t.setF(13, y);
        t.call(t.jal(0x010C62F0u), 0x010C62F8u, sp); // iosGetATan2fExact

        const float twoPi = fromBits(kTwoPiBits);
        const float angle = t.f(0);
        const float a = lt(angle, 0.0f) ? fadd(angle, twoPi) : fadd(angle, 0.0f);
        uint32_t flags = 0u; // (the FPU's flags: no code reads them)
        const float len = ps2FpuSqrt(flags, fadd(fmul(y, y), fmul(x, x)));
        const float fk = fdiv(fmul(a, 8.0f), twoPi);
        const int32_t k = toWord(fk);
        const float kf = toFloat(k);
        const float frac = fsub(fk, kf);
        node -= 1;
        if (node == -1)
        {
            t.set(2, static_cast<uint32_t>(k));
            t.setF(0, kf);
            t.leave(sx(ra0), sx(sp0));
            return;
        }
        const uint32_t keyA = (static_cast<uint32_t>(k) & 7u) + 1u, keyB = ((static_cast<uint32_t>(k) + 1u) & 7u) + 1u;
        const uint32_t identity = t.linked(0x010C646Cu, 0x010C6470u), identity2 = t.linked(0x010C6508u, 0x010C650Cu);

        // GetMotionNodeIntFrameDirectResource(out, res, node, key): curveEval(out, byte res[+8][node], word
        // res[+0x10][node], key), sp this frame's
        auto key = [&](uint32_t out, uint32_t site, uint32_t index) -> V {
            const Resource *const r = g.p<Resource>(res);
            const uint32_t n = static_cast<uint32_t>(node);
            const uint32_t chans = r->channels, fmt = r->formats + n, chan = (n << 2) + chans;
            t.set(8, chans);
            t.set(2, chan);
            t.set(3, fmt);
            t.set(4, out);
            t.set64(5, g.byte(fmt));
            t.set(6, g.word(chan));
            t.set(7, index);
            t.call(kCurveEval, site + 8u, sp);
            return g.q(out);
        };
        // t0 = the weight's bits (mfc1), vf7 its 128 bits (qmtc2: the upper half as t0 held it)
        auto weight = [&](float w) {
            t.set(8, bits(w));
            return t.vec(8);
        };

        V last = _mm_setzero_ps(), v7 = _mm_setzero_ps(), v9 = _mm_setzero_ps();
        do
        {
            const V k0 = key(sp, 0x010C63C4u, 0u);
            const V kA = key(sp + 0x10u, 0x010C63D8u, keyA);
            const V kB = key(sp + 0x20u, 0x010C63ECu, keyB);
            // the base's conjugate (x, y, z by vf0x - vf0w)
            const V conj = sel<7>(k0, vmul(k0, bc<0>(vsub(unitW(), bc<3>(unitW())))));
            const V relA = quatMul(conj, kA), relB = quatMul(conj, kB);

            // A from the identity by the length
            V id = g.q(identity);
            if (negative(dot4(relA, id)))
                id = negate(id);
            v7 = weight(len);
            const V nA = normalise(blend(relA, id, v7));

            // B from the identity by the length
            V id2 = g.q(identity2);
            if (negative(dot4(relB, id2)))
                id2 = negate(id2);
            v7 = weight(len);
            const V nB = normalise(blend(relB, id2, v7));

            // B towards A by the fraction, normalised twice
            V to = nA;
            last = dot4(nB, to);
            if (negative(last))
                to = negate(to);
            v7 = weight(frac);
            v9 = blend(nB, to, v7);
            const V n = normalise(normalise(v9));

            // the node's quaternion x the gaze
            g.q(at, quatMul(g.q(at), n));
            node -= 1;
            at -= 0x10u;
        } while (node != -1);

        // v0: the last dot's qword (qmfc2), its low word reloaded (lw); f0 its bits
        t.setQ(2, last);
        t.set(2, bits(lx(last)));
        t.set(3, ~0u);
        t.setF(0, lx(last));
        t.vf(7) = v7; // (t0's qword: its x the last weight)
        t.vf(9) = v9;
        t.leave(sx(ra0), sx(sp0));
    }
} // namespace gaze_host

SOTC_DECOMP_FUNCTION(0x010C6238u, manager_sub_010C6238, gaze_host::gaze);
