// Round NB38 (docs/decomp_nb38.md): manager_sub_0116A0D4 (0x116a0d4), a segment against a triangle, as host C++ on the
// points it is given. It replaces round 43's body and round D2's segmentTriangleCore in decomp_hot43a.cpp (deleted).
//
//   a2 = P, a3 = Q (the segment's ends), t0 = R (a corner), t2 = A, t3 = B (its edges), t1 = S (a point of a second plane,
//   used when P is under the triangle's plane); a0 / a1 where the crossing and the normal go. N = B x A, the plane through
//   R: d(X) = N.X + w, w = -N.R. d(Q) >= 0: 0. d(P) >= 0: |d(Q) - d(P)| < 0.0005 gives 0, else the crossing
//   X = P t + Q (1 - t), t = d(Q) / (d(Q) - d(P)), kind 1. d(P) < 0: the plane through S, d'(P) < 0 gives 0, else X = P minus
//   N d(P) / N.N, kind 2. Then X - R in the triangle (the two edge ratios by (A x B) x B and (A x B) x A, each >= -2e-5,
//   their sum <= 1.00002): *a0 = X (w 1), *a1 = N (w as above), v0 the kind; else v0 0.
//
// The math is VU0's (NEON lanes, rounded to nearest, each result clamped as ps2VuClampNF does) and the FPU's divide /
// subtract / add (ps2FpuDivide, the PS2 adder's alignment), in the PS2's order, on locals: round D2's body as it ran (its
// operand clamps only where it kept them: the incoming w lanes of vf8 / vf9).
//
// What stays guest-shaped, and why (nb_abi, tools/nb32kit/abi_q.py: what the callers read after the call):
//   v0; f0 (0, or -2e-5 once the inside test runs); vf24 (N, its w -N.R) and vf26 / vf28 (P / R as loaded: the callers read
//   vf24.w, vf26.x, vf28.w); vf1.w (the incoming vf6.w once kind 1's ratio is taken: the code's qmfc2 / mfc1 pair), vf8.w /
//   vf9.w (x - x of their incoming w lanes once the inside test runs).
// Not written (in the function's MUST / MAY sets, read by no caller): at, v1, t0, f1-f5, fcr31, the other VU0 lanes, ACC.
// The points are in main RAM (the game's records; the 32 MB block's addressing, as lq / sq see it).
// Proof: tools/nb38_hot43a_check.py (the old body against this, docs/decomp_nb38.md).
#include "host_kit.h"

#include "runtime/ps2_memory.h"

#include <cmath>

namespace seg_tri
{
    using namespace host_kit;

    // VU0's macro ops as round D2 ran them: the NEON op, the result clamped (no operand clamp)
    inline V add4(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    inline V sub4(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    inline V mul4(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    inline V cross(V a, V b) { return sub4(mul4(yzx(a), zxy(b)), mul4(yzx(b), zxy(a))); } // the xyz lanes
    inline float lane0(V v) { return _mm_cvtss_f32(v); }
    // x - x of an incoming register (its lanes operand-clamped first)
    inline V selfSub(V v)
    {
        const V c = ps2VuOperand(v);
        return sub4(c, c);
    }
    // n.p (the xyz lanes) as the code sums them: vmul, then x + y, then + z
    inline float dot3(V n, V p)
    {
        const V m = mul4(n, p);
        return lane0(add4(add4(m, bc<1>(m)), bc<2>(m)));
    }
    // the plane test: acc = 0 + m.x, + 1 m.y, + 1 m.z, then + n.w
    inline float side(V n, V p, bool withW)
    {
        const V one = splat(1.0f), m = mul4(n, p);
        V a = add4(_mm_setzero_ps(), bc<0>(m));
        a = add4(a, mul4(one, bc<1>(m)));
        a = add4(a, mul4(one, bc<2>(m)));
        return withW ? lane0(add4(a, bc<3>(n))) : lane0(a);
    }
    inline float div(float a, float b)
    {
        uint32_t flags = 0u;
        return ps2FpuDivide(flags, a, b);
    }
    inline float faddAligned(float a, float b) // the PS2 adder's add (d1::add)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }

    struct Out
    {
        int32_t kind = 0;    // v0
        bool ratioLane = false; // vf1.w <- vf6.w
        bool inside = false; // the inside test ran: f0 -2e-5, vf8.w / vf9.w x - x
    };

    Out test(const Block &g, uint32_t outX, uint32_t outN, uint32_t pP, uint32_t pQ, uint32_t pR, uint32_t pS, uint32_t pA,
             uint32_t pB, V &n)
    {
        Out o;
        const V P = g.q(pP), Q = g.q(pQ), R = g.q(pR), A = g.q(pA), B = g.q(pB);
        n = cross(B, A);
        n = sel<8>(n, sub4(_mm_setzero_ps(), _mm_set1_ps(dot3(n, R))));
        const float dQ = side(n, Q, true);
        if (0.0f <= dQ)
            return o;
        const float dP = side(n, P, true);
        int32_t kind;
        V X;
        if (dP < 0.0f)
        {
            // P under the plane: the plane through S, then P onto the triangle's plane
            const V S = g.q(pS);
            const V n2 = sel<8>(n, sub4(_mm_setzero_ps(), _mm_set1_ps(dot3(n, S))));
            if (side(n2, P, true) < 0.0f)
                return o;
            const float t = div(dP, dot3(n, n));
            X = sub4(P, mul4(n, splat(t)));
            kind = 2;
        }
        else
        {
            // d1::sub aligns the operands when their signs agree; here dQ < 0 <= dP, and dP is never -0 (n.w = 0 - N.R is
            // +0 at worst in both rounding modes the game runs, and N.P + n.w gives +0 then), nor NaN (the VU add clamps): the
            // signs always differ, so the plain subtract
            const float d = dQ - dP;
            if (std::fabs(d) < fromBits(0x3A03126Fu)) // 0.0005
                return o;
            const float t = div(dQ, d);
            o.ratioLane = true;
            X = add4(mul4(P, splat(t)), mul4(Q, splat(lane0(sub4(splat(1.0f), splat(t))))));
            kind = 1;
        }
        // X - R inside the triangle
        o.inside = true;
        const float lo = fromBits(0xB7A7C5ACu); // -2e-5
        const V D = sub4(X, R), M = cross(A, B);
        V e = cross(M, B);
        const float u = div(side(e, D, false), side(e, A, false));
        if (u < lo)
            return o;
        e = cross(M, A);
        const float v = div(side(e, D, false), side(e, B, false));
        if (v < lo || fromBits(0x3F8000A8u) < faddAligned(v, u)) // 1.00002
            return o;
        g.q(outX, sel<8>(X, splat(1.0f)));
        g.q(outN, n);
        o.kind = kind;
        return o;
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        V n;
        const V P = g.q(t.get32(6)), R = g.q(t.get32(8)); // as loaded (the outputs may overwrite them)
        const Out o = test(g, t.get32(4), t.get32(5), t.get32(6), t.get32(7), t.get32(8), t.get32(9), t.get32(10), t.get32(11), n);
        if (o.ratioLane)
            t.vf(1) = sel<8>(t.vf(1), t.vf(6));
        if (o.inside)
        {
            t.vf(8) = sel<8>(t.vf(8), selfSub(t.vf(8)));
            // (the code takes x - x of vf9.w again once the second ratio runs: x - x of that +0 is +0, so once is enough)
            t.vf(9) = sel<8>(t.vf(9), selfSub(t.vf(9)));
        }
        t.vf(24) = n;
        t.vf(26) = P;
        t.vf(28) = R;
        t.setF(0, o.inside ? fromBits(0xB7A7C5ACu) : 0.0f);
        t.set(2, static_cast<uint32_t>(o.kind));
        c->pc = t.get32(31);
    }
} // namespace seg_tri

SOTC_DECOMP_FUNCTION(0x0116A0D4u, manager_sub_0116A0D4, seg_tri::run);
