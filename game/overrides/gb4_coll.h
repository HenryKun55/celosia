// gb4_coll.h (round GB4, docs/decomp_gb4.md): the collision tree walk (the 0112* family) as host C++, for the generated bodies
// that ran as PS2-generated C with no holder (tools/gb1_reach.py: reached, no lifted copy, no native):
//
//   walk<Wide>    manager_sub_0112ACD0 (0x112acd0): a segment (a1 -> a2) down a k-d tree of 16-byte nodes (a3 +8 the nodes;
//                 node +0 the axis, +4 the split, +8 / +0xc the two children, a negative child a leaf)
//   walk<Narrow>  manager_sub_0112B890 (0x112b890): the same walk over 8-byte nodes (+0 the split, +4 one word: the axis in bits 0-1,
//                 child A in bits 2-15 with its leaf flag in bit 16, child B in bits 17-30 with its leaf flag in bit 31)
//   leaf<Wide>    manager_sub_0112A690 (0x112a690): the leaf's triangles (a3 +4 the leaves, 8 bytes each: +0 the count, +4 the first
//                 index into the index list at a3 +0, 4-byte indices) against the segment: each triangle's bounding sphere
//                 (IndepSurfBoundary 0x1119248) in the query's space, the query's two filters, then ClipCollisionDB (0x111b9f0)
//                 forward (mode != 1, 2), both ways (mode 1) or backward (mode 2); a hit shortens the segment to it
//   leaf<Narrow>  manager_sub_0112B250 (0x112b250): the same over 4-byte leaves (u16 count, u16 first) and 2-byte indices
//   cubeVolume    CheckCubeVolumeWithInverseMatrix (0x1136240): a point inside a box volume (its inverse matrix, its half extents)
// The query (t1): +0 its id, +4 IndepSurfBoundary's object, +8 the reach, +0xc the segment's matrix, +0x10 the spheres' matrix,
// +0x14 the split scale, +0x18 the mode, +0x1c / +0x20 the two filters, +0x24 their argument. The result (a0): +0 the query id,
// +4 the triangle index | 0x80000000, +0x40 the hit point (ClipCollisionDB writes it).
//
// Written the GB2 way (gb2_core.h's Guest helper and its contract hold here word for word): host ints and floats, the guest
// context touched only at the entry, at a guest call and at the return, with two more parts of the contract this family needs:
//   - the VU0 registers. The four functions compute with VU0 macro code, and the game reads what they leave (tools/nb_abi.py: the
//     callers read vf5 / vf7 / vf8 / vf10 lanes after the walk; ClipCollisionDB reads vf8.w and vf10.yzw the leaf left): each
//     native leaves vf5-vf8, vf10, vf14-vf17 and ACC as the MIPS does, written where the MIPS writes them (before the next guest
//     call). vf0 is the constant (0, 0, 0, 1).
//   - qmtc2 of t0 puts t0's upper 64 bits into vf7.zw: read from the context at that point, as the MIPS has them.
// The floats go through the runtime's FPU_* / PS2_V* macros (the generated code's, bit for bit) in the MIPS's order; the division's
// flags go to fcr31 as there. The stack frame keeps the MIPS's layout where a callee reads it (the transformed segment at sp +0 /
// +0x10, the sphere at +0x20 / +0x30, the hit key at +0x40; the walk's clipped points at sp +0 ... +0x70).
// Proven by tools/gb4_check.py (gb2_check.py's driver with the VU0 registers, the 128-bit argument registers and fcr31 in every
// record and in the end state): >= 20 000 random cases each against the generated bodies of build/agent-scratch/x1/runner, every
// branch way walked or proven impossible, the mutants caught.
#pragma once

#include "gb2_core.h"

namespace gb4c
{
    using gb2::Guest;
    using gb2::sx;
    enum : int { v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9 };

    PS2_FORCE_INLINE uint64_t sxa(uint32_t v) { return static_cast<uint64_t>(sx(v)); }
    PS2_FORCE_INLINE float fl(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
    PS2_FORCE_INLINE uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    PS2_FORCE_INLINE float lf(const Guest &g, uint32_t a) { return fl(g.u32(a)); }
    PS2_FORCE_INLINE uint32_t u16(const Guest &g, uint32_t a) { uint8_t *rdram = g.rdram; R5900Context *ctx = g.ctx; PS2Runtime *runtime = g.runtime; (void)ctx; (void)runtime; return READ16(a); }
    PS2_FORCE_INLINE __m128 lq(const Guest &g, uint32_t a) { return _mm_castsi128_ps(g.q(a)); }
    PS2_FORCE_INLINE void sq(const Guest &g, uint32_t a, __m128 v) { g.putq(a, _mm_castps_si128(v)); }
    template <int L> PS2_FORCE_INLINE __m128 bc(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    PS2_FORCE_INLINE float lane(__m128 v, int l) { alignas(16) float f[4]; _mm_store_ps(f, v); return f[l]; }

    // ------------------------------------------------------------------------------------------------------------ the leaf
    // The point at v through the 4x4 matrix at m (rows +0 ... +0x30: x * row0 + y * row1 + z * row2 + w * row3), as the VU0's
    // vmulax / vmadday / vmaddaz / vmaddw: vf8 = the point, vf14-vf17 = the rows, ACC and vf10 left as the MIPS leaves them.
    PS2_FORCE_INLINE __m128 xform(const Guest &g, uint32_t v, uint32_t m)
    {
        const __m128 p = lq(g, v), r0 = lq(g, m), r1 = lq(g, m + 0x10u), r2 = lq(g, m + 0x20u), r3 = lq(g, m + 0x30u);
        __m128 acc = PS2_VMUL(r0, bc<0>(p));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r1, bc<1>(p)));
        acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r2, bc<2>(p)));
        const __m128 out = PS2_VADD_K(1, 1, acc, PS2_VMUL(r3, bc<3>(p)));
        R5900Context *ctx = g.ctx;
        ctx->vu0_vf[8] = p;
        ctx->vu0_vf[14] = r0;
        ctx->vu0_vf[15] = r1;
        ctx->vu0_vf[16] = r2;
        ctx->vu0_vf[17] = r3;
        ctx->vu0_acc = acc;
        ctx->vu0_vf[10] = out;
        return out;
    }

    // The leaf's layout and the return addresses of its three loops' calls (sphere, filter 1, filter 2, ClipCollisionDB, the
    // second ClipCollisionDB of mode 1): the Narrow body is the Wide one 0xbc0 bytes on.
    template <bool Narrow> struct LeafK
    {
        static constexpr uint32_t kOff = Narrow ? 0xBC0u : 0u;
        static constexpr uint32_t kStride = Narrow ? 2u : 4u;
        static constexpr uint32_t kRa[3][5] = {{0x0112A790u + kOff, 0x0112A840u + kOff, 0x0112A88Cu + kOff, 0x0112A8A4u + kOff, 0u},
                                               {0x0112A968u + kOff, 0x0112AA18u + kOff, 0x0112AA64u + kOff, 0x0112AA7Cu + kOff, 0x0112AA98u + kOff},
                                               {0x0112AB58u + kOff, 0x0112AC08u + kOff, 0x0112AC54u + kOff, 0x0112AC6Cu + kOff, 0u}};
        static PS2_FORCE_INLINE uint32_t index(const Guest &g, uint32_t at) { return Narrow ? u16(g, at) : g.u32(at); }
    };

    // manager_sub_0112A690 / manager_sub_0112B250: v0 = 1 when a triangle of the leaf hit the segment (the result and the
    // segment's far end updated to the nearest hit so far), else 0.
    template <bool Narrow>
    inline void leaf(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using K = LeafK<Narrow>;
        const Guest g{rdram, ctx, runtime};
        const uint32_t sp = g.sp0 - 0xD0u;
        const uint64_t res64 = g.reg64(a0);
        const uint32_t res = static_cast<uint32_t>(res64), pa = g.reg(a1), pb = g.reg(a2), tree = g.reg(a3), q = g.reg(t1);
        const uint32_t ent = g.u32(tree + 4u) + (g.reg(t0) << (Narrow ? 2 : 3));
        const uint32_t ibase = g.u32(tree);
        const int32_t mode = static_cast<int32_t>(g.u32(q + 0x18u));
        uint32_t list = ibase + (Narrow ? u16(g, ent + 2u) << 1 : g.u32(ent + 4u) << 2);
        const int32_t count = static_cast<int32_t>(K::index(g, ent));
        const int kind = mode == 1 ? 1 : (mode == 2 ? 2 : 0); // 0 forward, 1 both ways, 2 backward
        const uint32_t *ra = K::kRa[kind];
        uint64_t hit = 0u;
        if (count != 0)
        {
            sq(g, sp, xform(g, pa, g.u32(q + 0xCu)));
            sq(g, sp + 0x10u, xform(g, pb, g.u32(q + 0xCu)));
            // (count > 0: blez; a Narrow count is a u16, never negative)
            for (int32_t n = count; n > 0; --n, list += K::kStride)
            {
                g.set64(a0, sxa(g.u32(q + 4u)));
                g.set64(a1, 0u);
                g.set64(a2, Narrow ? static_cast<uint64_t>(u16(g, list)) : sxa(g.u32(list)));
                const uint32_t sph = static_cast<uint32_t>(g.call(0x01119248u, ra[0], sp));
                const __m128i c = g.q(sph);
                const uint32_t m2 = g.u32(q + 0x10u);
                g.putq(sp + 0x20u, c);
                g.put32(sp + 0x2Cu, 0x3F800000u);
                const float reach = lf(g, q + 8u), r = lf(g, sph + 0xCu);
                const __m128 t = xform(g, sp + 0x20u, m2);
                sq(g, sp + 0x30u, t);
                const float r2 = FPU_MUL_S(r, r);
                const float x = lane(t, 0), y = lane(t, 1), z = lane(t, 2);
                const float d2 = FPU_ADD_SF(FPU_MUL_S(x, x), FPU_MUL_S(y, y));
                // the sphere against the segment's cylinder: x^2 + y^2 < r^2 and -r < z < reach + r
                if (!(FPU_C_OLT_S(d2, r2) && FPU_C_OLT_S(FPU_NEG_S(r), z) && FPU_C_OLT_S(z, FPU_ADD_S(reach, r))))
                    continue;
                const uint32_t f1 = g.u32(q + 0x1Cu);
                g.set64(a0, sxa(sp + 0x20u));
                if (f1 != 0u)
                {
                    g.set64(a1, sxa(g.u32(q + 0x10u)));
                    g.set64(a2, sxa(g.u32(q + 0x24u)));
                    if (g.call(f1, ra[1], sp) == 0u)
                        continue;
                }
                // the hit key: the query id and the triangle's index with the top bit (8 bytes at sp +0x40, through a temporary
                // at sp +0x50 / +0x60 / +0x70 as the MIPS has it)
                const uint32_t qid = g.u32(q);
                const uint32_t f2 = g.u32(q + 0x20u);
                const uint32_t tmp = sp + 0x50u + 0x10u * static_cast<uint32_t>(kind);
                g.put32(tmp, qid);
                g.put32(tmp + 4u, K::index(g, list) | 0x80000000u);
                g.put64(sp + 0x40u, g.u64(tmp));
                if (kind != 1) // (mode 1 sets a3 only at ClipCollisionDB: filter 2 sees the a3 the last callee left)
                    g.set64(a3, sxa(sp + 0x40u));
                if (f2 != 0u)
                {
                    g.set64(a2, sxa(f2));
                    g.set64(a1, sxa(g.u32(q + 0x24u)));
                    g.set64(a0, sxa(sp + 0x40u));
                    if (g.call(f2, ra[2], sp) == 0u)
                        continue;
                }
                g.set64(a0, res64);
                g.set64(a1, sxa(kind == 2 ? sp + 0x10u : sp));
                g.set64(a2, sxa(kind == 2 ? sp : sp + 0x10u));
                g.set64(a3, sxa(sp + 0x40u));
                uint64_t got = g.call(0x0111B9F0u, ra[3], sp);
                if (kind == 1 && got == 0u)
                {
                    g.set64(a3, sxa(sp + 0x40u));
                    g.set64(a0, res64);
                    g.set64(a1, sxa(sp + 0x10u));
                    g.set64(a2, sxa(sp));
                    got = g.call(0x0111B9F0u, ra[4], sp);
                }
                if (got == 0u)
                    continue;
                hit = 1u;
                const uint32_t key0 = g.u32(sp + 0x40u), key1 = g.u32(sp + 0x44u);
                const __m128i at = g.q(res + 0x40u);
                g.put32(res, key0);
                g.put32(res + 4u, key1);
                g.putq(sp + 0x10u, at);
            }
        }
        g.set64(v0, hit);
        g.ret();
    }

    // CheckCubeVolumeWithInverseMatrix (0x1136240): v0 = 1 when the point a1, through the matrix a0 (a volume's inverse matrix)
    // and made absolute (iosAbsVector 0x1be898, in place in the frame), is inside the half extents a2 (x, y, z: <=), else 0.
    inline void cubeVolume(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest g{rdram, ctx, runtime};
        const uint32_t sp = g.sp0 - 0x20u, half = g.reg(a2);
        sq(g, sp, xform(g, g.reg(a1), g.reg(a0)));
        g.set64(a0, sxa(sp));
        g.set64(a1, sxa(sp));
        g.call(0x001BE898u, 0x01136284u, sp);
        uint64_t in = 0u;
        if (FPU_C_OLE_S(lf(g, sp), lf(g, half)) && FPU_C_OLE_S(lf(g, sp + 4u), lf(g, half + 4u)) &&
            FPU_C_OLE_S(lf(g, sp + 8u), lf(g, half + 8u)))
            in = 1u;
        g.set64(v0, in);
        g.ret();
    }

    // ------------------------------------------------------------------------------------------------------------ the walk
    // The point where the segment crosses the split: t = (split - base) / d (+ or - 0, as the MIPS rounds it), then
    // first * t + second * (1 - t) on the VU0 (vf7 = t, vf8.w = 1 - t, ACC.xyz = first * t, vf5.xyz = ACC + second * (1 - t),
    // vf5.w = first's w), stored at `to`.
    template <bool Add>
    PS2_FORCE_INLINE void cross(const Guest &g, float split, float base, float d, uint32_t first, uint32_t second, uint32_t to)
    {
        R5900Context *ctx = g.ctx;
        float t = ps2FpuDivide(ctx->fcr31, FPU_SUB_S(split, base), d);
        t = Add ? FPU_ADD_SF(t, 0.0f) : FPU_SUB_SF(t, 0.0f);
        const __m128 v7 = _mm_castsi128_ps(Ps2GprVecWithLow(ctx->r[t0], sxa(bits(t))));
        const __m128 v5 = lq(g, first), v6 = lq(g, second);
        const __m128 one = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
        const __m128 wmask = _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0)), xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
        const __m128 v8 = _mm_blendv_ps(ctx->vu0_vf[8], PS2_VSUB_K(1, 0, one, bc<0>(v7)), wmask);
        const __m128 acc = _mm_blendv_ps(ctx->vu0_acc, PS2_VMUL(v5, bc<0>(v7)), xyz);
        const __m128 out = _mm_blendv_ps(v5, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, v6, bc<3>(v8))), xyz);
        ctx->vu0_vf[7] = v7;
        ctx->vu0_vf[6] = v6;
        ctx->vu0_vf[8] = v8;
        ctx->vu0_acc = acc;
        ctx->vu0_vf[5] = out;
        sq(g, to, out);
    }

    // The node layouts and the walk's return addresses: leaf calls (part 1 down, part 1 up, part 2), recursions (part 1 down,
    // part 1 up, part 2 whole or clipped at b, part 2 clipped at a).
    struct Child
    {
        bool leaf;
        uint32_t index; // a leaf's index (t0 of the leaf) or the node's offset in the node array
    };
    template <bool Narrow> struct WalkK
    {
        static constexpr uint32_t kLeaf = Narrow ? 0x0112B250u : 0x0112A690u, kSelf = Narrow ? 0x0112B890u : 0x0112ACD0u;
        static constexpr uint32_t kRaLeafD = Narrow ? 0x0112B948u : 0x0112AD88u, kRaLeafU = Narrow ? 0x0112BBB8u : 0x0112AFD4u,
                                  kRaLeaf2 = Narrow ? 0x0112BD0Cu : 0x0112B11Cu;
        static constexpr uint32_t kRaD = Narrow ? 0x0112B9C4u : 0x0112ADFCu, kRaU = Narrow ? 0x0112BC28u : 0x0112B040u,
                                  kRa2 = Narrow ? 0x0112BDB0u : 0x0112B1B0u, kRa2a = Narrow ? 0x0112BE1Cu : 0x0112B214u;
        static PS2_FORCE_INLINE uint32_t axisOff(uint32_t w) { return (Narrow ? (w & 3u) : w) << 2; }
        static PS2_FORCE_INLINE uint32_t word(const Guest &g, uint32_t node) { return g.u32(node + (Narrow ? 4u : 0u)); }
        static PS2_FORCE_INLINE float split(const Guest &g, uint32_t node) { return lf(g, node + (Narrow ? 0u : 4u)); }
        // child A (wide +8; narrow bits 2-15, leaf flag bit 16) and child B (wide +0xc; narrow bits 17-30, leaf flag bit 31)
        static PS2_FORCE_INLINE Child child(const Guest &g, uint32_t node, uint32_t w, bool b)
        {
            if (Narrow)
            {
                const uint32_t i = (b ? w >> 17 : w >> 2) & 0x3FFFu;
                const bool leaf = b ? static_cast<int32_t>(w) < 0 : ((w >> 16) & 1u) != 0u;
                return {leaf, leaf ? i : i << 3};
            }
            const uint32_t c = g.u32(node + (b ? 0xCu : 8u));
            if (static_cast<int32_t>(c) < 0)
                return {true, static_cast<uint32_t>(static_cast<int32_t>(c << 1) >> 1)};
            return {false, c << 4};
        }
    };

    // manager_sub_0112ACD0 / manager_sub_0112B890: v0 = 1 when the segment a1 -> a2 hit a triangle of the subtree at t0 (the
    // leaves' results), else 0. The near child first; a child the segment only partly reaches gets the clipped segment.
    template <bool Narrow>
    inline void walk(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using K = WalkK<Narrow>;
        const Guest g{rdram, ctx, runtime};
        const uint32_t sp = g.sp0 - 0xC0u;
        const uint64_t e0 = g.reg64(a0), e1 = g.reg64(a1), e2 = g.reg64(a2), e3 = g.reg64(a3), e9 = g.reg64(t1);
        const uint32_t pa = static_cast<uint32_t>(e1), pb = static_cast<uint32_t>(e2), tree = static_cast<uint32_t>(e3),
                       q = static_cast<uint32_t>(e9), node = g.reg(t0);
        // a call of the leaf or of the walk: the arguments a0-a3 / t1 as given (the entry's or the frame's), t0 the child
        auto go = [&](uint32_t target, uint32_t ret, uint64_t x0, uint64_t x1, uint64_t x2, uint64_t x3, uint64_t x9, uint32_t c) {
            g.set64(a0, x0);
            g.set64(a1, x1);
            g.set64(a2, x2);
            g.set64(a3, x3);
            g.set64(t1, x9);
            g.set64(t0, sxa(c));
            return g.call(target, ret, sp);
        };
        auto inner = [&](const Child &c) { return g.u32(tree + 8u) + c.index; };
        // ---- part 1: the child on the near side of the split
        const uint32_t w = K::word(g, node);
        const uint32_t off = K::axisOff(w);
        const float fa = lf(g, pa + off), fb = lf(g, pb + off);
        const bool down = FPU_C_OLE_S(fb, fa);
        {
            const float s = FPU_MUL_S(K::split(g, node), lf(g, q + 0x14u));
            const bool na = down ? FPU_C_OLE_S(s, fa) : FPU_C_OLE_S(fa, s);
            const bool nb = down ? FPU_C_OLE_S(s, fb) : FPU_C_OLE_S(fb, s);
            // (b near without a cannot happen: FPU_C_OLE_S's key is a function of the float, its order transitive, and down / up
            // ordered fa and fb already: s <= fb <= fa, or fa < fb <= s. The MIPS's way for it is never taken: tools/gb4_check.py.)
            uint64_t r = 0u;
            if (na)
            {
                const Child c = K::child(g, node, w, down);
                if (c.leaf)
                    r = go(K::kLeaf, down ? K::kRaLeafD : K::kRaLeafU, e0, e1, e2, e3, e9, c.index);
                else
                {
                    uint64_t x2 = e2;
                    if (!nb) // b is beyond the split: the segment from a to the crossing
                    {
                        const uint32_t at = sp + (down ? 0u : 0x40u);
                        if (down)
                            cross<false>(g, s, fb, FPU_SUB_S(fa, fb), pa, pb, at);
                        else
                            cross<true>(g, s, fa, FPU_SUB_S(fb, fa), pb, pa, at);
                        x2 = sxa(at);
                    }
                    r = go(K::kSelf, down ? K::kRaD : K::kRaU, e0, e1, x2, e3, e9, inner(c));
                }
            }
            if (r != 0u)
            {
                g.set64(v0, 1u);
                g.ret();
                return;
            }
        }
        // ---- part 2: the child on the far side (the node read again: the first child's walk may have changed memory)
        {
            const float s = FPU_MUL_S(K::split(g, node), lf(g, q + 0x14u));
            const uint32_t w2 = K::word(g, node);
            const uint32_t off2 = K::axisOff(w2);
            const float fa2 = lf(g, pa + off2), fb2 = lf(g, pb + off2);
            const bool na = down ? FPU_C_OLE_S(fa2, s) : FPU_C_OLE_S(s, fa2);
            const bool nb = down ? FPU_C_OLE_S(fb2, s) : FPU_C_OLE_S(s, fb2);
            uint64_t r = 0u;
            if (na || nb)
            {
                const Child c = K::child(g, node, w2, !down);
                if (c.leaf)
                    r = go(K::kLeaf, K::kRaLeaf2, e0, e1, e2, e3, e9, c.index);
                else if (!na)
                {
                    const uint32_t at = sp + (down ? 0x30u : 0x70u);
                    if (down)
                        cross<true>(g, s, fb2, FPU_SUB_S(fa2, fb2), pa, pb, at);
                    else
                        cross<false>(g, s, fa2, FPU_SUB_S(fb2, fa2), pb, pa, at);
                    r = go(K::kSelf, K::kRa2a, e0, sxa(at), e2, e3, e9, inner(c));
                }
                else
                {
                    uint64_t x2 = e2;
                    if (!nb)
                    {
                        const uint32_t at = sp + (down ? 0x20u : 0x60u);
                        if (down)
                            cross<true>(g, s, fa2, FPU_SUB_S(fb2, fa2), pb, pa, at);
                        else
                            cross<false>(g, s, fb2, FPU_SUB_S(fa2, fb2), pa, pb, at);
                        x2 = sxa(at);
                    }
                    r = go(K::kSelf, K::kRa2, e0, e1, x2, e3, e9, inner(c));
                }
            }
            g.set64(v0, r != 0u ? 1u : 0u);
            g.ret();
        }
    }
}
