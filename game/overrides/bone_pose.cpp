// Round NB42 (docs/decomp_nb42.md): round 82's bone passes for the Vita's A9 (namespace pose82, the API other files call) as
// host C++ on the game's records. It replaces decomp_pose82.cpp (round 82, D11's two compare forms, the SOTC_POSE82_LOG
// measurement: deleted).
//
//   motionMatrix (GetMotionMatrix's pose, motion_matrix.cpp calls it): a0 the bone matrices out (0x40 a bone), a1 the bone
//     quaternions out (0x10 a bone; 0: not here), a2 the skeleton (+8 its bones), a3 the local rotations (normalised in
//     place), t0 the root's position, t1 the scale. Bone i's matrix is its parent's x translate(offset x scale) x
//     rotate(local), its quaternion the parent's turned by the local one (the root's parent: the unit matrix moved to t0,
//     the quaternion at the lui / lw pair 0x10b1d64 / 0x10b1d78). One loop over the bones with an explicit host stack,
//     plain NEON (pose82_math.h). Left as the original leaves them: the quaternion stack's top entry (the root quaternion),
//     vf1..vf4 (the unit matrix moved to t0), v0 -1 when the root has no sibling. False (the caller's own pose): pose82
//     off, the motion switch off, no quaternions, the quaternion stack's top outside 0..0x3f, a skeleton deeper than 96 or
//     wider than 512 bones, a range outside main RAM or unaligned.
//   boneProducts (ExecCharaGeometry's skinning matrices): out[i] = a[i] x b[i]. False: a range outside main RAM, a count
//     outside 1..1024, out overlapping a or b.
//   layout (UpdateLayoutClassGeometry, 0x10f26d0): the layout class's bone passes by its flags (LayoutClass below). False:
//     the object outside main RAM, a count outside 0..1024, a range outside main RAM or overlapping.
//   clothMesh (manager_sub_01137F78's two loops, cloth_mesh / decomp_cloth calls it): each grid point's normal (row step x
//     column step, w 0) into its row's normals, then the position and the unit normal into the mesh's vertices (+0xb0 /
//     +0xc0); vf7 and Q as the loop leaves them. False: fewer than 2 or more than 256 rows or columns, a range outside main
//     RAM, a mesh of another type than 0x23.
// The math is decomp_pose82.cpp's (the same intrinsics in the same order: the same bits). D11's integer compare of the
// normal's length (a9cmp::gtPosConst) gave the same mask as vcgt for every length, so only vcgt is left.
// Proof: tools/nb42_pose_check.py (decomp_pose82.cpp at nb41 against this).
#include "host_kit.h"
#include "sotc_pf141.h"
#include "pose82_math.h"

#include <arm_neon.h>
#include <cstddef>

namespace pose82
{
    using host_kit::Block;

    constexpr uint32_t kQuatTop = 0x001E0F60u, kQuatStack = 0x00202AC0u;
    constexpr uint32_t kRootQuatHi = 0x010B1D64u, kRootQuatLo = kRootQuatHi + 0x14u; // GetMotionMatrix's lui / lw pair
    constexpr uint32_t kMaxBones = 512u, kMaxDepth = 96u, kNone = 0xFFFFFFFFu;

    // A skeleton's bone (0x40 bytes).
    struct Bone
    {
        float unk0[4];
        float offset[4]; // +0x10: from the parent
        float unk20[4];
        uint32_t child, sibling; // +0x30 / +0x34: kNone for none
        uint32_t unk38[2];
    };
    static_assert(sizeof(Bone) == 0x40 && offsetof(Bone, offset) == 0x10 && offsetof(Bone, child) == 0x30);

    // A whole range inside main RAM and 16-byte aligned (the loops then use host pointers).
    inline bool inRam(uint32_t a, uint32_t bytes) { return (a & 0xFu) == 0u && a >= 0x1000u && a + bytes <= 0x02000000u && a + bytes > a; }
    inline float32x4_t ldq(const Block &g, uint32_t a) { return vld1q_f32(g.p<const float>(a & ~0xFu)); }
    inline void stq(const Block &g, uint32_t a, float32x4_t v) { vst1q_f32(g.p<float>(a & ~0xFu), v); }

    // The skeleton's depth-first order (child first, then the siblings), the bones' count and the largest index. False: a
    // skeleton the loop does not handle.
    bool topology(const Block &g, uint32_t bones, uint32_t &maxIndex, uint32_t &n)
    {
        maxIndex = 0;
        n = 0;
        uint32_t stack[kMaxDepth];
        uint32_t depth = 0, cur = 0;
        for (;;)
        {
            if (cur >= kMaxBones || ++n > kMaxBones)
                return false;
            maxIndex = cur > maxIndex ? cur : maxIndex;
            const uint32_t at = bones + cur * sizeof(Bone); // (the range is checked after the walk)
            const uint32_t child = g.word(at + offsetof(Bone, child)), sibling = g.word(at + offsetof(Bone, sibling));
            if (child != kNone)
            {
                if (depth >= kMaxDepth)
                    return false;
                stack[depth++] = sibling;
                cur = child;
                continue;
            }
            if (sibling != kNone)
            {
                cur = sibling;
                continue;
            }
            for (cur = kNone; depth > 0;)
                if ((cur = stack[--depth]) != kNone)
                    break;
            if (cur == kNone)
                return true;
        }
    }

    struct Frame
    {
        M4 m;
        float32x4_t q;
        uint32_t sibling;
    };

    // The pose into guest RAM. The bone count, or -1 (nothing written).
    int pose(const Block &g, uint32_t mats, uint32_t quats, uint32_t skel, uint32_t locals, uint32_t pos, uint32_t scaleAt, float32x4_t rootQ)
    {
        const uint32_t bonesAt = g.word(skel + 8u);
        if (!inRam(bonesAt, sizeof(Bone)) || !inRam(scaleAt & ~0xFu, 16u) || !inRam(pos & ~0xFu, 16u))
            return -1;
        uint32_t maxIndex = 0, n = 0;
        if (!topology(g, bonesAt, maxIndex, n))
            return -1;
        const uint32_t count = maxIndex + 1u;
        if (!inRam(bonesAt, count * 0x40u) || !inRam(mats, count * 0x40u) || !inRam(quats, count * 0x10u) || !inRam(locals, count * 0x10u))
            return -1;

        const Bone *const bones = g.p<const Bone>(bonesAt);
        const float32x4_t scale = vsetq_lane_f32(0.0f, ldq(g, scaleAt), 3);
        M4 p;
        p.c[0] = vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 0);
        p.c[1] = vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 1);
        p.c[2] = vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 2);
        p.c[3] = vsetq_lane_f32(1.0f, ldq(g, pos), 3);
        float32x4_t pq = rootQ;

        Frame stack[kMaxDepth];
        uint32_t depth = 0, cur = 0;
        float *const outM = g.p<float>(mats), *const outQ = g.p<float>(quats), *const local = g.p<float>(locals);
        for (;;)
        {
            const Bone &b = bones[cur];
            const float32x4_t off = vmulq_f32(vld1q_f32(b.offset), scale);
            const float32x4_t loc = normalize(vld1q_f32(local + cur * 4u));
            const M4 m = boneMatrix(p, loc, off);
            const float32x4_t q = qmul(pq, loc);
            const float32x4_t qn = normalize(q);
            float *const dm = outM + cur * 16u;
            vst1q_f32(dm, m.c[0]);
            vst1q_f32(dm + 4, m.c[1]);
            vst1q_f32(dm + 8, m.c[2]);
            vst1q_f32(dm + 12, m.c[3]);
            vst1q_f32(outQ + cur * 4u, qn);
            vst1q_f32(local + cur * 4u, loc);
            uint32_t link[2]; // (read after the stores: a bone may share its lines with the outputs)
            std::memcpy(link, &b.child, 8);
            if (link[0] != kNone)
            {
                stack[depth++] = Frame{p, pq, link[1]};
                p = m;
                pq = q;
                cur = link[0];
                continue;
            }
            if (link[1] != kNone)
            {
                cur = link[1];
                continue;
            }
            bool more = false;
            while (depth > 0)
            {
                const Frame &f = stack[--depth];
                if (f.sibling != kNone)
                {
                    p = f.m;
                    pq = f.q;
                    cur = f.sibling;
                    more = true;
                    break;
                }
            }
            if (!more)
                return static_cast<int>(n);
        }
    }

    bool motionMatrix(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const host_kit::Thread t{block, c, rt};
        const Block g{block};
        if (t.get(5) == 0u || !sotc_decomp::motionOn() || !sotc_decomp::switchOn(sotc_decomp::kPose82))
            return false;
        const int32_t top = static_cast<int32_t>(g.word(kQuatTop));
        if (top < 0 || top >= 0x40)
            return false;
        const uint32_t skel = t.get32(6), pos = t.get32(8);
        const float32x4_t rq = ldq(g, t.linked(kRootQuatHi, kRootQuatLo));
        if (pose(g, t.get32(4), t.get32(5), skel, t.get32(7), pos, t.get32(9), rq) < 0)
            return false;
        stq(g, kQuatStack + (static_cast<uint32_t>(top) << 4), rq);
        t.vf(1) = (__m128)vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 0);
        t.vf(2) = (__m128)vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 1);
        t.vf(3) = (__m128)vsetq_lane_f32(1.0f, vdupq_n_f32(0.0f), 2);
        t.vf(4) = (__m128)vsetq_lane_f32(1.0f, ldq(g, pos), 3);
        if (g.word(g.word(skel + 8u) + offsetof(Bone, sibling)) == kNone)
            t.set(2, kNone);
        sotc_decomp::returnTo(c);
        return true;
    }

    // a x b, the 4x4 column-major product, b's columns one at a time
    inline float32x4_t mulCol(const float32x4_t *a, float32x4_t c)
    {
        float32x4_t v = vmulq_lane_f32(a[0], vget_low_f32(c), 0);
        v = vmlaq_lane_f32(v, a[1], vget_low_f32(c), 1);
        v = vmlaq_lane_f32(v, a[2], vget_high_f32(c), 0);
        return vmlaq_lane_f32(v, a[3], vget_high_f32(c), 1);
    }

    bool boneProducts(uint8_t *block, uint32_t out, uint32_t a, uint32_t b, int count)
    {
        const Block g{block};
        const uint32_t bytes = static_cast<uint32_t>(count) * 0x40u;
        if (count <= 0 || count > 1024 || !inRam(out, bytes) || !inRam(a, bytes) || !inRam(b, bytes))
            return false;
        auto overlaps = [bytes](uint32_t x, uint32_t y) { return x < y + bytes && y < x + bytes; };
        if (overlaps(out, a) || overlaps(out, b))
            return false;
        const float *pa = g.p<const float>(a), *pb = g.p<const float>(b);
        float *po = g.p<float>(out);
        for (int i = 0; i < count; ++i, pa += 16, pb += 16, po += 16)
        {
            const float32x4_t r[4] = {vld1q_f32(pa), vld1q_f32(pa + 4), vld1q_f32(pa + 8), vld1q_f32(pa + 12)};
            for (int k = 0; k < 4; ++k)
                vst1q_f32(po + 4 * k, mulCol(r, vld1q_f32(pb + 4 * k)));
        }
        return true;
    }

    // ---- UpdateLayoutClassGeometry (0x10f26d0) ----
    // The layout class (the object + 0x90) as the pass reads it.
    struct LayoutClass
    {
        float scale[4];      // +0x90
        float unitScale[4];  // +0xa0
        float boneScale[4];  // +0xb0
        uint8_t unkC0[0x158 - 0xC0];
        uint32_t bones;      // +0x158: the posed bones (0x40 each)
        uint32_t scaled;     // +0x15c: out, rows x, y, z scaled by +0x90's x, y, z
        uint32_t unk160;
        uint32_t inverses;   // +0x164: out (0x10), the bones' rigid inverses
        uint32_t local;      // +0x168
        uint32_t toLocal;    // +0x16c: out (0x40), scaled x diag(+0xb0, 1) x local
        uint32_t fromLocal;  // +0x170: out (0x80), inverse(local) x diag(+0xa0 / +0xb0, 1) x inverses
        uint8_t unk174[0x1B4 - 0x174];
        int16_t count;       // +0x1b4: the bones
        uint8_t unk1B6[6];
        uint8_t flags;       // +0x1bc: 0x02 any, 0x10 the inverses, 0x04 the scaled rows, 0x40 / 0x80 (with 0x04) toLocal / fromLocal
    };
    static_assert(offsetof(LayoutClass, bones) == 0x158 - 0x90 && offsetof(LayoutClass, fromLocal) == 0x170 - 0x90 &&
                  offsetof(LayoutClass, count) == 0x1B4 - 0x90 && offsetof(LayoutClass, flags) == 0x1BC - 0x90);

    // The rigid inverse: the 3x3 transposed, -R^T t, w 1.
    inline void inverse(const float *m, float32x4_t *r)
    {
        const float32x4_t c0 = vld1q_f32(m), c1 = vld1q_f32(m + 4), c2 = vld1q_f32(m + 8), c3 = vld1q_f32(m + 12);
        const float32x4x2_t a = vzipq_f32(c0, c1);
        const float32x4x2_t b = vzipq_f32(c2, vdupq_n_f32(0.0f));
        r[0] = vcombine_f32(vget_low_f32(a.val[0]), vget_low_f32(b.val[0]));
        r[1] = vcombine_f32(vget_high_f32(a.val[0]), vget_high_f32(b.val[0]));
        r[2] = vcombine_f32(vget_low_f32(a.val[1]), vget_low_f32(b.val[1]));
        float32x4_t t = vmulq_lane_f32(r[0], vget_low_f32(c3), 0);
        t = vmlaq_lane_f32(t, r[1], vget_low_f32(c3), 1);
        t = vmlaq_lane_f32(t, r[2], vget_high_f32(c3), 0);
        r[3] = vsetq_lane_f32(1.0f, vnegq_f32(t), 3);
    }

    bool layout(uint8_t *block, R5900Context *c)
    {
        const host_kit::Thread t{block, c, nullptr};
        const Block g{block};
        const uint32_t o = t.get32(4);
        if (o < 0x1000u || o >= 0x01FFFE00u)
            return false;
        const LayoutClass &k = *g.p<const LayoutClass>(o + 0x90u);
        const int count = k.count;
        if (count < 0 || count > 1024)
            return false;
        const uint8_t f = k.flags;
        uint64_t v0 = 0;
        const uint32_t bytes = static_cast<uint32_t>(count) * 0x40u;
        const uint32_t bones = k.bones, inv = k.inverses, scaled = k.scaled, out40 = k.toLocal, local = k.local, out80 = k.fromLocal;
        auto ok = [&](uint32_t a) { return count == 0 || inRam(a, bytes); };
        auto apart = [&](uint32_t x, uint32_t y) { return count == 0 || x >= y + bytes || y >= x + bytes; };
        if (f & 0x02u)
        {
            const bool i10 = f & 0x10u, s04 = f & 0x04u, m40 = s04 && (f & 0x40u), m80 = s04 && (f & 0x80u);
            if (!ok(bones) || (i10 && (!ok(inv) || !apart(inv, bones))) || (s04 && (!ok(scaled) || !apart(scaled, bones))) ||
                (m40 && (!ok(out40) || !ok(local) || !apart(out40, scaled) || !apart(out40, local))) ||
                (m80 && (!ok(out80) || !ok(local) || !ok(inv) || !apart(out80, local) || !apart(out80, inv))))
                return false;
            const float *pb = g.p<const float>(bones);
            if (i10)
            {
                float *po = g.p<float>(inv);
                for (int i = 0; i < count; ++i)
                {
                    float32x4_t r[4];
                    inverse(pb + 16 * i, r);
                    for (int j = 0; j < 4; ++j)
                        vst1q_f32(po + 16 * i + 4 * j, r[j]);
                }
            }
            if (s04)
            {
                const float32x4_t s = ldq(g, o + 0x90u);
                float *po = g.p<float>(scaled);
                for (int i = 0; i < count; ++i)
                {
                    const float *m = pb + 16 * i;
                    float *d = po + 16 * i;
                    vst1q_f32(d, vmulq_lane_f32(vld1q_f32(m), vget_low_f32(s), 0));
                    vst1q_f32(d + 4, vmulq_lane_f32(vld1q_f32(m + 4), vget_low_f32(s), 1));
                    vst1q_f32(d + 8, vmulq_lane_f32(vld1q_f32(m + 8), vget_high_f32(s), 0));
                    vst1q_f32(d + 12, vld1q_f32(m + 12));
                }
                if (m40)
                {
                    const float32x4_t d = vsetq_lane_f32(1.0f, ldq(g, o + 0xB0u), 3);
                    const float *ps = g.p<const float>(scaled), *pl = g.p<const float>(local);
                    float *pd = g.p<float>(out40);
                    for (int i = 0; i < count; ++i)
                    {
                        const float32x4_t a[4] = {vld1q_f32(ps + 16 * i), vld1q_f32(ps + 16 * i + 4), vld1q_f32(ps + 16 * i + 8), vld1q_f32(ps + 16 * i + 12)};
                        for (int j = 0; j < 4; ++j)
                            vst1q_f32(pd + 16 * i + 4 * j, mulCol(a, vmulq_f32(d, vld1q_f32(pl + 16 * i + 4 * j))));
                    }
                }
                if (m80)
                {
                    const float32x4_t d = vsetq_lane_f32(1.0f, vmulq_f32(vdivq_f32_compat(ldq(g, o + 0xB0u)), ldq(g, o + 0xA0u)), 3);
                    const float *pl = g.p<const float>(local), *pv = g.p<const float>(inv);
                    float *pd = g.p<float>(out80);
                    for (int i = 0; i < count; ++i)
                    {
                        float32x4_t a[4];
                        inverse(pl + 16 * i, a);
                        for (int j = 0; j < 4; ++j)
                            vst1q_f32(pd + 16 * i + 4 * j, mulCol(a, vmulq_f32(d, vld1q_f32(pv + 16 * i + 4 * j))));
                    }
                    // v0: the original's last scale-matrix helper's frame address (sp - 0x170 + 0xe0), all ones with no bones
                    v0 = count == 0 ? ~0ull : host_kit::sx(t.get32(29) - 0x170u + 0xE0u);
                }
            }
        }
        t.set64(2, v0);
        sotc_decomp::returnTo(c);
        return true;
    }

    // ---- manager_sub_01137F78's two loops ----
    struct ClothRow // 0x18 bytes
    {
        uint32_t unk0[3];
        uint32_t normals;   // +0xc: float[4] a column
        uint32_t positions; // +0x10: float[4] a column
        uint32_t unk14;
    };
    static_assert(sizeof(ClothRow) == 0x18 && offsetof(ClothRow, normals) == 0xC);

    bool clothMesh(uint8_t *block, R5900Context *c, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows)
    {
        const Block g{block};
        const int32_t cols = static_cast<int32_t>(g.word(grid + 8u));
        if (rows < 2 || cols < 2 || rows > 256 || cols > 256 || !inRam(rows0 & ~0xFu, static_cast<uint32_t>(rows) * 0x18u + 0x20u))
            return false;
        const uint32_t mesh = g.word(o + 0x24u);
        if (mesh >= 0x01FFFF00u || g.byte(mesh + 8u) != 0x23u)
            return false;
        const uint32_t m = mesh + 0x20u;
        const uint32_t base = g.word(m + 4u * g.word(m + 0x10u)), stride = g.word(m + 0xCu) * 0x40u + 0x10u;
        const uint32_t span = static_cast<uint32_t>(rows - 1) * stride + static_cast<uint32_t>(cols) * 0x40u + 0xD0u;
        if (!inRam(base & ~0xFu, span) || (base & 0xFu) != 0u || (stride & 0xFu) != 0u)
            return false;
        pf141::note(g.p<uint8_t>(base), span);
        const float *pos[256];
        float *nrm[256];
        const uint32_t colBytes = static_cast<uint32_t>(cols) * 16u;
        for (int32_t r = 0; r < rows; ++r)
        {
            const ClothRow &row = *g.p<const ClothRow>(rows0 + static_cast<uint32_t>(r) * sizeof(ClothRow));
            if (!inRam(row.positions, colBytes) || !inRam(row.normals, colBytes))
                return false;
            pos[r] = g.p<const float>(row.positions);
            nrm[r] = g.p<float>(row.normals);
        }
        for (int32_t r = 0; r < rows; ++r)
            for (int32_t k = 0; k < cols; ++k)
            {
                const float32x4_t p = vld1q_f32(pos[r] + 4 * k);
                const float32x4_t a = r == 0 ? vsubq_f32(vld1q_f32(pos[1] + 4 * k), p) : vsubq_f32(p, vld1q_f32(pos[r - 1] + 4 * k));
                const float32x4_t b = k == 0 ? vsubq_f32(vld1q_f32(pos[r] + 4), p) : vsubq_f32(p, vld1q_f32(pos[r] + 4 * (k - 1)));
                const float32x4_t x = vmlsq_f32(vmulq_f32(yzx3(a), zxy3(b)), zxy3(a), yzx3(b));
                vst1q_f32(nrm[r] + 4 * k, withW(x, vdup_n_f32(0.0f)));
            }
        float32x4_t sq = vdupq_n_f32(0.0f);
        float32x2_t rq = vdup_n_f32(0.0f);
        for (int32_t r = 0; r < rows; ++r)
        {
            float *v = g.p<float>(base + static_cast<uint32_t>(r) * stride);
            for (int32_t k = 0; k < cols; ++k, v += 16)
            {
                vst1q_f32(v + 0x2C, vld1q_f32(pos[r] + 4 * k)); // +0xb0
                const float32x4_t n = vld1q_f32(nrm[r] + 4 * k);
                sq = vmulq_f32(n, n);
                const float32x2_t sl = vget_low_f32(sq);
                const float32x2_t len2 = vadd_f32(vpadd_f32(sl, sl), vdup_lane_f32(vget_high_f32(sq), 0));
                float32x2_t q = vrsqrte_f32(len2);
                q = vmul_f32(q, vrsqrts_f32(vmul_f32(len2, q), q));
                q = vmul_f32(q, vrsqrts_f32(vmul_f32(len2, q), q));
                q = vbsl_f32(vcgt_f32(len2, vdup_n_f32(1e-30f)), q, vdup_n_f32(0.0f));
                rq = q;
                sq = withW(sq, len2);
                vst1q_f32(v + 0x30, withW(vmulq_lane_f32(n, q, 0), vdup_n_f32(0.0f))); // +0xc0
            }
        }
        c->vu0_vf[7] = (__m128)sq;
        c->vu0_q = vget_lane_f32(rq, 0);
        return true;
    }
}
