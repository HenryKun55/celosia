// CalcNodeInterp (0x10bb258, round 41): a character's local node rotations
// for this frame, blended from the motion's (ExecCharaGeometry; a0 the
// object, a1 the character class, f12 the frame's weight scale).
//
// s3 = a0 + 0x90 (a character: type byte +8 is 9 or 0x16; any other type:
// the recompiled code). The root: +0x40 / +0x80 (position / rotation) from
// the motion's (+0x134 / +0x13c's qwords), then by the motion object the
// class's handle (+8) leads to (compared with three boot-ELF words, relocated):
//   A  the y offset (+0x6d4) turned by -angle(+0x728) about the axis at
//      0x1e0fc0 into the position, the rotation turned by it too
//      (+0x80 = root x q); the frame quaternion q = q(-angle)
//   B  nothing (q the identity)
//   C  q = identity x q(-angle(+0x440), 0x1e0fa0) x q(-angle(+0x728), 0x1e0fc0),
//      +0x80 = root x q
//   D  q = identity x q(-angle(+0x728), 0x1e0fc0)
// (angle(x) = (short)(x 32768 / pi)). Then every node i (fp of them, the
// skeleton's 0x40-byte nodes: +0x38 the parent, -1 for a root):
//   weight +0x724 >= 1: out (+0x2dc) = the motion's rotation (+0x2d0), a root's
//      as root x q x it; v0 0
//   else: +0x533 = 0, +0x340 = +0x2e0; the motion's rotation (a root's as
//      root x q x it, and with +0xa29 set twisted about +0xa50 by
//      f(+0xa60) x f12 and by (1 - weight) x 49152 into out and the
//      previous pose) into the previous pose (+0x2e0), then out = the
//      normalised blend prev x w + out x (1 - w), the shorter way (dot < 0:
//      out negated); v0 1.
//
// The paths (round T2d): SOTC_T2D on, t2::nodeInterp (t2_cloth.cpp: native C++ on host pointers, plain IEEE, the
// deviation measured by SOTC_T2_CHECK=1) through the boundary below; declined / SOTC_T2D=0: round D3's core (the
// recompiled code's statements on d1 vec4 ops, the VU0 registers on locals, the frame at the original's addresses); D3
// declined or d1native off: the recompiled code. Round 41's copy and D1's body (older C++ copies) were deleted in T2d.
#include "sotc_decomp.h"
#include "d1_native.h"
#include "t2_chara.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>
#include <vector>

namespace t2
{
    extern bool g_check;
}
namespace t2cloth // t2b_cloth.inc: the check's counts and deviation (item 2: CalcNodeInterp)
{
    void stepCounted(int item, bool declined);
    void stepDev(int item, const float *mine, const float *ref, int quats);
    void stepExact(int item, bool same);
}

namespace decomp_nodeinterp
{
    using sotc_decomp::jalTarget;
    using sotc_decomp::relocated;
    using sotc_decomp::returnTo;

    constexpr uint32_t kCalcNodeInterp = 0x010BB258u, kMemset = 0x001283D0u, kAxisRotate = 0x001BBDA8u;

    // The VU0 registers the function writes, on locals.
    struct Vu
    {
        __m128 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v29, v30, v31, acc;
        float q;
        uint16_t status;
        void load(const R5900Context *c)
        {
            v0 = c->vu0_vf[0];
            v5 = c->vu0_vf[5]; v6 = c->vu0_vf[6]; v7 = c->vu0_vf[7]; v8 = c->vu0_vf[8]; v9 = c->vu0_vf[9];
            v10 = c->vu0_vf[10]; v11 = c->vu0_vf[11]; v12 = c->vu0_vf[12]; v13 = c->vu0_vf[13]; v14 = c->vu0_vf[14];
            v15 = c->vu0_vf[15]; v16 = c->vu0_vf[16]; v17 = c->vu0_vf[17];
            v29 = c->vu0_vf[29]; v30 = c->vu0_vf[30]; v31 = c->vu0_vf[31];
            acc = c->vu0_acc;
            q = c->vu0_q;
            status = c->vu0_status;
        }
        void store(R5900Context *c) const
        {
            c->vu0_vf[5] = v5; c->vu0_vf[6] = v6; c->vu0_vf[7] = v7; c->vu0_vf[8] = v8; c->vu0_vf[9] = v9;
            c->vu0_vf[10] = v10; c->vu0_vf[11] = v11; c->vu0_vf[12] = v12; c->vu0_vf[13] = v13; c->vu0_vf[14] = v14;
            c->vu0_vf[15] = v15; c->vu0_vf[16] = v16; c->vu0_vf[17] = v17;
            c->vu0_vf[29] = v29; c->vu0_vf[30] = v30; c->vu0_vf[31] = v31;
            c->vu0_acc = acc;
            c->vu0_q = q;
            c->vu0_status = status;
        }
    };

    inline float bitsF(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t fBits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }

}

namespace decomp_nodeinterp
{
    void calcNodeInterpSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round D1 (below)
}

SOTC_DECOMP_FUNCTION(0x010BB258u, CalcNodeInterp, decomp_nodeinterp::calcNodeInterpSw);

// ---- Round D1 (d1native, d1_native.h): the VU0 blocks (quaternion product, the rotation matrix applied to a point, dot,
// blend, normalisation) as d1 vec4 ops on a local register set: D3's core uses them (D1's body: deleted in round T2d).
namespace decomp_nodeinterp
{
    template <int A, int B, int C, int D>
    PS2_FORCE_INLINE __m128 d1perm(__m128 v)
    {
#if defined(__clang__)
        return __builtin_shufflevector(v, v, A, B, C, D);
#else
        typedef int d1v4i __attribute__((vector_size(16)));
        return __builtin_shuffle(v, d1v4i{A, B, C, D});
#endif
    }
    PS2_FORCE_INLINE __m128 d1yzx(__m128 v) { return d1perm<1, 2, 0, 3>(v); }
    PS2_FORCE_INLINE __m128 d1zxy(__m128 v) { return d1perm<2, 0, 1, 3>(v); }

    // v13 = v11 x v12 (qmul's ops in its order; v14..v16 and acc its temporaries).
    PS2_FORCE_INLINE void d1Qmul(__m128 v11, __m128 v12, __m128 &v13, __m128 &v14, __m128 &v15, __m128 &v16, __m128 &acc)
    {
        const __m128 mX = d1::mask(1, 0, 0, 0), mW = d1::mask(0, 0, 0, 1), mXyz = d1::mask(1, 1, 1, 0);
        v13 = d1::vmul(v11, v12);
        v13 = d1::vsel(v13, d1::vadd(v13, d1::bc<1>(v13)), mX);
        v13 = d1::vsel(v13, d1::vadd(v13, d1::bc<2>(v13)), mX);
        v13 = d1::vsel(v13, d1::vsub(v13, d1::bc<0>(v13)), mW);
        v14 = d1::vsel(v14, d1::vmul(v12, d1::bc<3>(v11)), mXyz);
        v15 = d1::vsel(v15, d1::vmul(v11, d1::bc<3>(v12)), mXyz);
        acc = d1::vsel(acc, d1::vmul(d1yzx(v12), d1zxy(v11)), mXyz);
        v16 = d1::vsel(v16, d1::vsub(acc, d1::vmul(d1yzx(v11), d1zxy(v12))), mXyz);
        v13 = d1::vsel(v13, d1::vadd(v14, v15), mXyz);
        v13 = d1::vsel(v13, d1::vadd(v13, v16), mXyz);
    }
    // The quaternion v11's rotation matrix applied to v8: v10 (rotate's ops in its order).
    PS2_FORCE_INLINE void d1Rotate(Vu &u)
    {
        const __m128 v0 = u.v0;
        const __m128 mXyz = d1::mask(1, 1, 1, 0), mW = d1::mask(0, 0, 0, 1), mY = d1::mask(0, 1, 0, 0), mZ = d1::mask(0, 0, 1, 0);
        __m128 &v8 = u.v8, &v10 = u.v10, &v11 = u.v11, &v12 = u.v12, &v13 = u.v13, &v14 = u.v14, &v15 = u.v15, &v16 = u.v16,
               &v17 = u.v17, &acc = u.acc;
        v12 = d1::vsel(v12, d1::vadd(v0, d1::bc<3>(v0)), mXyz);
        const __m128 mr = d1perm<1, 2, 3, 0>(v0);
        v14 = d1::vsel(v14, mr, mW);
        v15 = d1::vsel(v15, mr, mW);
        v16 = d1::vsel(v16, mr, mW);
        acc = d1::vsel(acc, d1::vmul(d1yzx(v11), d1zxy(v12)), mXyz);
        v11 = d1::vsel(v11, d1::vadd(acc, d1::vmul(v0, v0)), mXyz);
        v10 = d1::vsel(v10, d1::vadd(acc, d1::vmul(v11, v12)), mXyz);
        v13 = d1::vsel(v13, d1::vmul(v11, v10), mXyz);
        acc = d1::vsel(acc, d1::vmul(d1yzx(v11), d1zxy(v10)), mXyz);
        v15 = d1::vsel(v15, d1::vadd(acc, d1::vmul(v10, d1::bc<3>(v11))), mXyz);
        v16 = d1::vsel(v16, d1::vsub(acc, d1::vmul(v10, d1::bc<3>(v11))), mXyz);
        acc = d1::vsel(acc, d1::vmul(d1yzx(v13), d1zxy(v12)), mXyz);
        v17 = d1::vsel(v17, d1::vadd(acc, d1::vmul(v13, v12)), mXyz);
        acc = d1::vsel(acc, d1::vmul(d1yzx(v15), d1zxy(v12)), mXyz);
        v15 = d1::vsel(v15, d1::vadd(acc, d1::vmul(v0, v0)), mXyz);
        v14 = d1::vsel(v14, d1::vsub(v12, v17), mXyz);
        v17 = d1::vsel(v17, v14, d1::mask(0, 1, 1, 0));
        v14 = d1::vsel(v14, v16, mY);
        v16 = d1::vsel(v16, v15, mY);
        v15 = d1::vsel(v15, v17, mY);
        v14 = d1::vsel(v14, v15, mZ);
        v15 = d1::vsel(v15, v16, mZ);
        v16 = d1::vsel(v16, v17, mZ);
        acc = d1::vmul(v14, d1::bc<0>(v8));
        acc = d1::vadd(acc, d1::vmul(v15, d1::bc<1>(v8)));
        acc = d1::vadd(acc, d1::vmul(v16, d1::bc<2>(v8)));
        v10 = d1::vadd(acc, d1::vmul(v0, d1::bc<3>(v8)));
    }
    // v15.x = v14 . v15.
    PS2_FORCE_INLINE void d1Dot(Vu &u)
    {
        const __m128 mX = d1::mask(1, 0, 0, 0);
        u.v15 = d1::vmul(u.v14, u.v15);
        u.v15 = d1::vsel(u.v15, d1::vadd(u.v15, d1::bc<1>(u.v15)), mX);
        u.v15 = d1::vsel(u.v15, d1::vadd(u.v15, d1::bc<2>(u.v15)), mX);
        u.v15 = d1::vsel(u.v15, d1::vadd(u.v15, d1::bc<3>(u.v15)), mX);
    }
    PS2_FORCE_INLINE int32_t d1Angle(float f) { return static_cast<int16_t>(static_cast<uint32_t>(ps2FpuConvertToWord(f))); }

    // The node loop's blend of one node: out (s0) = normalised(prev (s1) x w' + a0b x w), the old body's block.
    PS2_FORCE_INLINE void d1BlendNode(const d1::Mem m, Vu &u, uint32_t s0, uint32_t s1, uint32_t a0b, float f21)
    {
        u.v7 = d1::make(f21, 0.0f, 0.0f, 0.0f);
        u.v5 = m.q(s1 & ~0xFu);
        u.v6 = m.q(a0b & ~0xFu);
        u.v8 = d1::vsel(u.v8, d1::vsub(u.v0, d1::bc<0>(u.v7)), d1::mask(0, 0, 0, 1));
        u.acc = d1::vmul(u.v5, d1::bc<0>(u.v7));
        u.v9 = d1::vmadd(u.acc, u.v6, d1::bc<3>(u.v8));
        m.putq(s0 & ~0xFu, u.v9);
        u.v14 = m.q(s0 & ~0xFu);
        const __m128 mX = d1::mask(1, 0, 0, 0);
        u.v15 = d1::vmul(u.v14, u.v14);
        u.v15 = d1::vsel(u.v15, d1::vadd(u.v15, d1::bc<1>(u.v15)), mX);
        u.v15 = d1::vsel(u.v15, d1::vadd(u.v15, d1::bc<2>(u.v15)), mX);
        u.v15 = d1::vsel(u.v15, d1::vadd(u.v15, d1::bc<3>(u.v15)), mX);
        u.q = ps2VuRsqrt(u.status, d1::lane<3>(u.v0), d1::lane<0>(u.v15));
        u.v15 = d1::vmul(u.v14, d1::splat(u.q));
        m.putq(s0 & ~0xFu, u.v15);
    }

    void calcNodeInterpD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round D3 (end of file)
    // Round T2d: where D3 declines, the recompiled function (round 41's copy and D1's body, older C++ copies of it, deleted).
    void original(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { sotc_decomp::recompiled(kCalcNodeInterp)(rdram, ctx, runtime); }

    // ---- Round T2d (SOTC_T2D=0 the kill switch; docs/decomp_t2.md section 8): CalcNodeInterp by t2::nodeInterp ----------
    // The boundary (PS2 by construction): the character's words gathered (the root's position / quaternion pointers, the
    // angles, the weight, the twist, the node table's parents, the three quaternion arrays), the motion object's kind by
    // the class's handle against the three boot-ELF words, the axes; the native core on host pointers; then the two words
    // the old body writes for the rest of ExecCharaGeometry (+0x340: the array the blend wrote, +0x533 = 0 when blending)
    // and v0. Not left as the old body leaves them: the VU0 registers, f0, fcr31 and a0-a2 (dead after the call: the caller
    // writes them before its next call). The check (SOTC_T2_CHECK=1): the native result kept, D3's on the same input,
    // compared (`interp`: the floats; v0 / +0x340 / +0x533 exactly), the native result put back.
    namespace t2d
    {
        inline bool ok(uint32_t a, uint64_t n) { return a >= 0x1000u && static_cast<uint64_t>(a) + n <= PS2_RAM_SIZE; }
        inline float *fp(uint8_t *ram, uint32_t a) { return reinterpret_cast<float *>(ram + (a & ~0xFu)); }
        inline uint32_t w32(const uint8_t *ram, uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, ram + a, 4);
            return v;
        }
        inline float f32(const uint8_t *ram, uint32_t a)
        {
            float v;
            std::memcpy(&v, ram + a, 4);
            return v;
        }
        // The class handle's motion object (the old body's lookup; 0: none).
        inline uint32_t motionOf(const uint8_t *ram, uint32_t h, uint32_t emptyAt)
        {
            const uint32_t v = w32(ram, h), off = v & 0x3FFFFu;
            const uint32_t t = off && ok(h - off, 4u) ? w32(ram, h - off) : 0u;
            if (t == 0u || !ok(t, 0x14u) || t == w32(ram, emptyAt) || !ok(w32(ram, t + 8u), 0x10u))
                return 0u;
            return w32(ram, t + 0x10u) + ((v >> 18) & 0xFFFu) * w32(ram, w32(ram, t + 8u) + 0xCu);
        }
        struct Plan
        {
            t2::NodeInterpIn in;
            uint32_t s3, out, prev;
            uint8_t isRoot[512];
        };
        bool plan(uint8_t *ram, uint32_t a0, uint32_t cls, float scale, Plan &p)
        {
            if (!ok(a0, 0xC00u) || !ok(cls, 0x10u) || (ram[a0 + 8u] != 9u && ram[a0 + 8u] != 0x16u))
                return false;
            const uint32_t s3 = a0 + 0x90u;
            const uint32_t emptyAt = relocated(ram, 0x010BB380u, 0x010BB384u), motA = relocated(ram, 0x010BB3B4u, 0x010BB3B8u),
                           motB = relocated(ram, 0x010BB3C0u, 0x010BB530u), motC = relocated(ram, 0x010BB538u, 0x010BB53Cu);
            const uint32_t axA1 = relocated(ram, 0x010BB3F0u, 0x010BB3FCu), axA2 = relocated(ram, 0x010BB4C8u, 0x010BB4F0u),
                           axD = relocated(ram, 0x010BB648u, 0x010BB650u), axC1 = relocated(ram, 0x010BB550u, 0x010BB558u),
                           axC2 = relocated(ram, 0x010BB5A8u, 0x010BB5B0u);
            const uint32_t pos = w32(ram, s3 + 0x134u) & ~0xFu, root = w32(ram, s3 + 0x13Cu) & ~0xFu, nodes = w32(ram, s3 + 0x358u);
            if (!ok(emptyAt, 4u) || !ok(motA, 4u) || !ok(motB, 4u) || !ok(motC, 4u) || !ok(axA1, 16u) || !ok(axA2, 16u) || !ok(axD, 16u) ||
                !ok(axC1, 16u) || !ok(axC2, 16u) || !ok(pos, 16u) || !ok(root, 16u) || !ok(nodes, 12u) || !ok(cls + 8u, 4u))
                return false;
            const int32_t n = static_cast<int32_t>(w32(ram, nodes + 4u));
            const uint32_t recs = w32(ram, nodes + 8u), motion = w32(ram, s3 + 0x2D0u) & ~0xFu, out = w32(ram, s3 + 0x2DCu) & ~0xFu,
                           prev = w32(ram, s3 + 0x2E0u) & ~0xFu;
            const uint64_t bytes = static_cast<uint64_t>(n < 0 ? 0 : n) * 16u;
            if (n < 0 || n > 512 || !ok(recs, static_cast<uint64_t>(n) * 0x40u) || !ok(motion, bytes) || !ok(out, bytes) || !ok(prev, bytes))
                return false;
            t2::NodeInterpIn &in = p.in;
            const uint32_t mo = motionOf(ram, cls + 8u, emptyAt);
            in.kind = mo == w32(ram, motA) ? t2::InterpKind::kA : (mo == w32(ram, motB) ? t2::InterpKind::kB : (mo != w32(ram, motC) ? t2::InterpKind::kD : t2::InterpKind::kC));
            in.a728 = f32(ram, s3 + 0x728u);
            in.a440 = f32(ram, s3 + 0x440u);
            in.y6D4 = f32(ram, s3 + 0x6D4u);
            in.weight = f32(ram, s3 + 0x724u);
            in.twist = ram[s3 + 0xA29u] != 0u;
            in.rate = f32(ram, s3 + 0xA60u);
            in.scale = scale;
            std::memcpy(in.axA1, ram + (axA1 & ~0xFu), 16);
            std::memcpy(in.axA2, ram + (axA2 & ~0xFu), 16);
            std::memcpy(in.axD, ram + (axD & ~0xFu), 16);
            std::memcpy(in.axC1, ram + (axC1 & ~0xFu), 16);
            std::memcpy(in.axC2, ram + (axC2 & ~0xFu), 16);
            std::memcpy(in.twistAxis, ram + ((s3 + 0xA50u) & ~0xFu), 16);
            in.pos = fp(ram, pos);
            in.root = fp(ram, root);
            in.pos40 = fp(ram, s3 + 0x40u);
            in.rot80 = fp(ram, s3 + 0x80u);
            in.n = n;
            for (int32_t i = 0; i < n; ++i)
                p.isRoot[i] = static_cast<int32_t>(w32(ram, recs + static_cast<uint32_t>(i) * 0x40u + 0x38u)) < 0 ? 1u : 0u;
            in.isRoot = p.isRoot;
            in.motion = fp(ram, motion);
            in.out = fp(ram, out);
            in.prev = fp(ram, prev);
            in.sinTable = reinterpret_cast<const float *>(ram + 0x00202EC0u); // the quarter wave (boot-ELF data)
            p.s3 = s3;
            p.out = w32(ram, s3 + 0x2DCu);
            p.prev = w32(ram, s3 + 0x2E0u);
            return true;
        }
        // The run: the core, then the two words and v0.
        uint32_t run(uint8_t *ram, const Plan &p)
        {
            const int v0 = t2::nodeInterp(p.in);
            std::memcpy(ram + p.s3 + 0x340u, v0 ? &p.prev : &p.out, 4);
            if (v0)
                ram[p.s3 + 0x533u] = 0u;
            return static_cast<uint32_t>(v0);
        }
        __attribute__((noinline)) uint32_t check(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime, const Plan &p)
        {
            // the regions: +0x40, +0x80, out, prev (floats); +0x340, +0x533 (exact)
            const uint32_t bytes = static_cast<uint32_t>(p.in.n) * 16u;
            const uint32_t at[4] = {p.s3 + 0x40u, p.s3 + 0x80u, p.out & ~0xFu, p.prev & ~0xFu}, len[4] = {16u, 16u, bytes, bytes};
            std::vector<uint8_t> was, mine;
            for (int k = 0; k < 4; ++k)
                was.insert(was.end(), ram + at[k], ram + at[k] + len[k]);
            uint8_t w340[4], w533 = ram[p.s3 + 0x533u];
            std::memcpy(w340, ram + p.s3 + 0x340u, 4);
            const uint32_t v0 = run(ram, p);
            for (int k = 0; k < 4; ++k)
                mine.insert(mine.end(), ram + at[k], ram + at[k] + len[k]);
            uint8_t m340[4], m533 = ram[p.s3 + 0x533u];
            std::memcpy(m340, ram + p.s3 + 0x340u, 4);
            size_t o = 0;
            for (int k = 0; k < 4; ++k)
                std::memcpy(ram + at[k], was.data() + o, len[k]), o += len[k];
            std::memcpy(ram + p.s3 + 0x340u, w340, 4);
            ram[p.s3 + 0x533u] = w533;
            const uint32_t ra = GPR_U32(ctx, 31);
            calcNodeInterpD3(ram, ctx, runtime); // the old path (it returns to ra)
            const bool same = GPR_U32(ctx, 2) == v0 && std::memcmp(ram + p.s3 + 0x340u, m340, 4) == 0 && ram[p.s3 + 0x533u] == m533;
            t2cloth::stepExact(2, same);
            o = 0;
            for (int k = 0; k < 4; ++k)
            {
                if (k < 3 || v0)
                    t2cloth::stepDev(2, reinterpret_cast<const float *>(mine.data() + o), reinterpret_cast<const float *>(ram + at[k]), static_cast<int>(len[k] / 16u));
                std::memcpy(ram + at[k], mine.data() + o, len[k]);
                o += len[k];
            }
            std::memcpy(ram + p.s3 + 0x340u, m340, 4);
            ram[p.s3 + 0x533u] = m533;
            ctx->pc = ra;
            return v0;
        }
        bool entry(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime)
        {
            static Plan s_plan[4]; // a lane's (static: no 16-aligned struct on the Vita's stack)
            const int lane = sotc_decomp::lane(runtime);
            if (lane < 0 || lane > 3)
                return false;
            Plan &p = s_plan[lane];
            const bool took = plan(ram, GPR_U32(ctx, 4), GPR_U32(ctx, 5), ctx->f[12], p);
            if (lane == 0)
                t2cloth::stepCounted(2, !took);
            if (!took)
                return false;
            const uint32_t v0 = (lane == 0 && t2::g_check) ? check(ram, ctx, runtime, p) : run(ram, p);
            SET_GPR_U64(ctx, 2, v0);
            returnTo(ctx);
            return true;
        }
    }

    void calcNodeInterpSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (t2::t2dOn() && t2d::entry(rdram, ctx, runtime))
            return;
        if (d1::on())
            calcNodeInterpD3(rdram, ctx, runtime);
        else
            original(rdram, ctx, runtime);
    }
} // namespace decomp_nodeinterp

// ---- Round D3 (d1native): CalcNodeInterp partial -> full -------------------------------------------------------------------
// calcNodeInterpD1Body's statements with SetQuaternionByAxisRotateVWithNoRegularize as decomp_quat's D1 core
// (axisRotateD1Core: round 122's core, the quaternion stored, its w the f0 the callee leaves; nothing else changed), the
// relocated words read from the code through d1::Mem, fcr31 (ps2FpuDivide's flags and the condition bit) as a local the
// adapter writes back. The adapter checks the axis-rotation slot (decomp_quat's native or dispatcher), quat122 on and its
// check mode off, and every axis / output qword the calls take in round 122's RAM range (the callee's own condition);
// otherwise the recompiled code. Exit: f0, fcr31, the VU0 registers / Q / status, v0, and a0-a2 as the last call set them.
namespace decomp_quat
{
    void axisRotate(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void axisRotateSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    namespace d1q
    {
        float axisRotateD1Core(const d1::Mem m, uint32_t out, uint32_t angle, uint32_t axis);
    }
}
namespace char122
{
    int checkEvery(); // decomp_char122.cpp: SOTC_CHAR122_CHECK's period (0: off)
    namespace quat
    {
        bool on();
    }
}

namespace decomp_nodeinterp
{
    D1_COUNTER(c_d3NodeInterp, "CalcNodeInterp.d3");

    // The relocated words (lui / addiu pairs read from the code) the body uses.
    struct NiD3Reloc
    {
        uint32_t emptyAt, motA, motB, motC, axA1, axA2, axD, axC1, axC2;
    };
    struct NiD3Out
    {
        float f0;
        uint32_t v0, a0, a2;
        int32_t a1;
        bool called;
    };
    PS2_FORCE_INLINE bool d3in122(uint32_t a, uint32_t bytes) { return a >= 0x1000u && a + bytes <= PS2_RAM_SIZE && a + bytes > a; }

    void calcNodeInterpD3Core(const d1::Mem &m, uint32_t a0, uint32_t cls, uint32_t sp, float f22, const NiD3Reloc &rl, Vu &u, uint32_t &fcr31, NiD3Out &o)
    {
        const uint32_t s3 = a0 + 0x90u;
        float f0;
        o.called = false;
        auto d3rot = [&](uint32_t out, int32_t ang, uint32_t axis)
        {
            f0 = decomp_quat::d1q::axisRotateD1Core(m, out, static_cast<uint32_t>(ang), axis);
            o.a0 = out;
            o.a1 = ang;
            o.a2 = axis;
            o.called = true;
        };
        auto d3empty = [&](uint32_t h, uint32_t emptyAt)
        {
            const uint32_t v = m.u32(h), off = v & 0x3FFFFu;
            const uint32_t t = off ? m.u32(h - off) : 0u;
            if (t == 0u || t == m.u32(emptyAt))
                return 0u;
            return m.u32(t + 0x10u) + ((v >> 18) & 0xFFFu) * m.u32(m.u32(t + 8u) + 0xCu);
        };

        const float k32768 = bitsF(0x47000000u), kPi = bitsF(0x40490FDAu);
        float f1 = d1::mul(m.f32(s3 + 0x728u), k32768);
        f0 = d1::mul(m.f32(s3 + 0x440u), k32768);
        f1 = ps2FpuDivide(fcr31, f1, kPi);
        f0 = ps2FpuDivide(fcr31, f0, kPi);
        const int32_t s4 = d1Angle(f1), s1a = d1Angle(f0);
        m.set<uint64_t>(sp, 0u);
        m.set<uint64_t>(sp + 8u, 0u);
        f0 = bitsF(0x3F800000u);
        m.set<float>(sp + 0xCu, f0);
        m.putq((s3 + 0x40u) & ~0xFu, m.q(m.u32(s3 + 0x134u) & ~0xFu));
        uint32_t a2 = m.u32(s3 + 0x13Cu);
        m.putq((s3 + 0x80u) & ~0xFu, m.q(a2 & ~0xFu));
        const uint32_t motion = d3empty(cls + 8u, rl.emptyAt);
        const int32_t negS4 = static_cast<int16_t>(static_cast<uint32_t>(-s4));
        if (motion == m.u32(rl.motA))
        {
            // A
            m.set<uint64_t>(sp + 0x30u, 0u);
            m.set<uint64_t>(sp + 0x38u, 0u);
            f0 = m.f32(s3 + 0x6D4u);
            m.set<uint64_t>(sp + 0x28u, m.get<uint64_t>(sp + 0x38u));
            m.set<float>(sp + 0x34u, f0);
            m.set<uint64_t>(sp + 0x20u, m.get<uint64_t>(sp + 0x30u));
            const uint32_t rootQ = m.u32(s3 + 0x13Cu);
            d3rot(sp + 0x30u, negS4, rl.axA1);
            u.v11 = m.q(rootQ & ~0xFu);
            u.v12 = m.q((sp + 0x30u) & ~0xFu);
            d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
            m.putq((s3 + 0x80u) & ~0xFu, u.v13);
            u.v8 = m.q((sp + 0x20u) & ~0xFu);
            u.v11 = m.q((s3 + 0x80u) & ~0xFu);
            d1Rotate(u);
            m.putq((sp + 0x10u) & ~0xFu, u.v10);
            f0 = m.f32(sp + 0x10u);
            float f2 = m.f32(s3 + 0x48u);
            f1 = d1::add(m.f32(s3 + 0x40u), f0);
            float f3 = m.f32(s3 + 0x6D4u), f4 = m.f32(s3 + 0x44u);
            m.set<float>(s3 + 0x40u, f1);
            f0 = m.f32(sp + 0x18u);
            f2 = d1::add(f2, f0);
            m.set<float>(s3 + 0x48u, f2);
            f0 = m.f32(sp + 0x14u);
            f3 = d1::sub(f3, f0);
            f4 = d1::sub(f4, f3);
            m.set<float>(s3 + 0x44u, f4);
            d3rot(sp + 0x40u, negS4, rl.axA2);
            u.v11 = m.q(sp & ~0xFu);
            u.v12 = m.q((sp + 0x40u) & ~0xFu);
            d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
            m.putq(sp & ~0xFu, u.v13);
            a2 = m.u32(s3 + 0x13Cu);
        }
        else if (motion == m.u32(rl.motB))
        {
            // B: nothing
        }
        else if (motion != m.u32(rl.motC))
        {
            // D
            d3rot(sp + 0x10u, negS4, rl.axD);
            u.v11 = m.q(sp & ~0xFu);
            u.v12 = m.q((sp + 0x10u) & ~0xFu);
            d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
            m.putq(sp & ~0xFu, u.v13);
            a2 = m.u32(s3 + 0x13Cu);
        }
        else
        {
            // C
            d3rot(sp + 0x10u, static_cast<int16_t>(static_cast<uint32_t>(-s1a)), rl.axC1);
            u.v11 = m.q(sp & ~0xFu);
            u.v12 = m.q((sp + 0x10u) & ~0xFu);
            d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
            m.putq(sp & ~0xFu, u.v13);
            d3rot(sp + 0x20u, negS4, rl.axC2);
            u.v11 = m.q(sp & ~0xFu);
            u.v12 = m.q((sp + 0x20u) & ~0xFu);
            d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
            m.putq(sp & ~0xFu, u.v13);
            u.v11 = m.q(m.u32(s3 + 0x13Cu) & ~0xFu);
            u.v12 = m.q(sp & ~0xFu);
            d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
            m.putq((s3 + 0x80u) & ~0xFu, u.v13);
            a2 = m.u32(s3 + 0x13Cu);
        }

        // The nodes.
        const float f21 = m.f32(s3 + 0x724u);
        const uint32_t s7 = a2;
        f0 = bitsF(0x3F800000u);
        const uint32_t nodes = m.u32(s3 + 0x358u);
        const bool full = d1::le(f0, f21);
        fcr31 = full ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u);
        uint32_t s2 = m.u32(s3 + 0x2D0u);
        const int32_t n = m.s32(nodes + 4u);
        uint32_t s0 = m.u32(s3 + 0x2DCu);
        uint32_t s6 = m.u32(nodes + 8u);
        auto d3root = [&]()
        {
            u.v29 = m.q(s7 & ~0xFu);
            u.v30 = m.q(sp & ~0xFu);
            d1Qmul(u.v29, u.v30, u.v31, u.v5, u.v6, u.v7, u.acc);
            u.v30 = m.q(s2 & ~0xFu);
            u.v29 = u.v31;
            d1Qmul(u.v29, u.v30, u.v31, u.v5, u.v6, u.v7, u.acc);
            return u.v31;
        };
        if (full)
        {
            m.set<uint32_t>(s3 + 0x340u, s0);
            for (int32_t i = 0; i < n; ++i, s2 += 0x10u, s0 += 0x10u, s6 += 0x40u)
            {
                if (m.s32(s6 + 0x38u) >= 0)
                    m.putq(s0 & ~0xFu, m.q(s2 & ~0xFu));
                else
                    m.putq(s0 & ~0xFu, d3root());
            }
            o.v0 = 0u;
        }
        else
        {
            uint32_t s1 = m.u32(s3 + 0x2E0u);
            m.set<uint8_t>(s3 + 0x533u, 0u);
            m.set<uint32_t>(s3 + 0x340u, s1);
            const uint32_t a0b = sp + 0x20u;
            for (int32_t i = 0; i < n; ++i, s1 += 0x10u, s2 += 0x10u, s0 += 0x10u, s6 += 0x40u)
            {
                uint32_t dotBits;
                if (m.s32(s6 + 0x38u) >= 0)
                {
                    m.putq(s1 & ~0xFu, m.q(s2 & ~0xFu));
                    m.putq(a0b & ~0xFu, m.q(s0 & ~0xFu));
                    u.v14 = m.q(s1 & ~0xFu);
                    u.v15 = m.q(a0b & ~0xFu);
                    d1Dot(u);
                    f0 = d1::lane<0>(u.v15);
                    m.set<float>(sp + 0x54u, f0);
                    dotBits = fBits(f0);
                }
                else
                {
                    m.putq(s1 & ~0xFu, d3root());
                    if (m.get<uint8_t>(s3 + 0xA29u) != 0u)
                    {
                        const uint32_t s4b = sp + 0x10u, s5 = s3 + 0xA50u;
                        const float f20 = m.f32(s3 + 0xA60u);
                        f0 = d1::mul(f20, f22);
                        f0 = d1::mul(f0, k32768);
                        f0 = ps2FpuDivide(fcr31, f0, kPi);
                        d3rot(s4b, d1Angle(f0), s5);
                        u.v11 = m.q(s4b & ~0xFu);
                        u.v12 = m.q(s0 & ~0xFu);
                        d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
                        m.putq(s0 & ~0xFu, u.v13);
                        f0 = d1::sub(bitsF(0x3F800000u), f21);
                        const bool negative = d1::lt(f20, bitsF(0u));
                        fcr31 = negative ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u);
                        f0 = -f0;
                        f0 = d1::mul(f0, bitsF(0x47400000u));
                        if (negative)
                            f0 = -f0;
                        d3rot(s4b, d1Angle(f0), s5);
                        u.v11 = m.q(s4b & ~0xFu);
                        u.v12 = m.q(s1 & ~0xFu);
                        d1Qmul(u.v11, u.v12, u.v13, u.v14, u.v15, u.v16, u.acc);
                        m.putq(s1 & ~0xFu, u.v13);
                    }
                    m.putq(a0b & ~0xFu, m.q(s0 & ~0xFu));
                    u.v14 = m.q(s1 & ~0xFu);
                    u.v15 = m.q(a0b & ~0xFu);
                    d1Dot(u);
                    const float f2 = d1::lane<0>(u.v15);
                    m.set<float>(sp + 0x50u, f2);
                    dotBits = fBits(f2);
                }
                if (static_cast<int32_t>(dotBits) < 0)
                {
                    f0 = bitsF(0xBF800000u);
                    u.v5 = m.q(a0b & ~0xFu);
                    u.v6 = d1::make(bitsF(0xBF800000u), 0.0f, 0.0f, 0.0f);
                    u.v5 = d1::vmul(u.v5, d1::bc<0>(u.v6));
                    m.putq(a0b & ~0xFu, u.v5);
                }
                d1BlendNode(m, u, s0, s1, a0b, f21);
            }
            o.v0 = 1u;
        }
        o.f0 = f0;
    }

    void calcNodeInterpD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        static constexpr uint32_t kRotateSites[] = {0x010BB40Cu, 0x010BB51Cu, 0x010BB564u, 0x010BB5C0u, 0x010BB660u, 0x010BB858u, 0x010BB8DCu};
        const uint32_t a0 = GPR_U32(ctx, 4), cls = GPR_U32(ctx, 5), sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xE0u;
        const uint8_t type = *d1::Mem{rdram}.at<uint8_t>(a0 + 8u);
        bool sites = sotc_decomp::motionOn() && jalTarget(rdram, 0x010BB324u) == kMemset && jalTarget(rdram, 0x010BB3D0u) == kMemset;
        for (uint32_t s : kRotateSites)
            sites = sites && jalTarget(rdram, s) == kAxisRotate;
        if (__builtin_expect(!sites || (type != 9u && type != 0x16u), 0))
            return original(rdram, ctx, runtime);
        const PS2Runtime::RecompiledFunction rot = sotc_decomp::guestFunction(runtime, kAxisRotate);
        NiD3Reloc rl;
        rl.emptyAt = relocated(rdram, 0x010BB380u, 0x010BB384u);
        rl.motA = relocated(rdram, 0x010BB3B4u, 0x010BB3B8u);
        rl.motB = relocated(rdram, 0x010BB3C0u, 0x010BB530u);
        rl.motC = relocated(rdram, 0x010BB538u, 0x010BB53Cu);
        rl.axA1 = relocated(rdram, 0x010BB3F0u, 0x010BB3FCu);
        rl.axA2 = relocated(rdram, 0x010BB4C8u, 0x010BB4F0u);
        rl.axD = relocated(rdram, 0x010BB648u, 0x010BB650u);
        rl.axC1 = relocated(rdram, 0x010BB550u, 0x010BB558u);
        rl.axC2 = relocated(rdram, 0x010BB5A8u, 0x010BB5B0u);
        // (the axis-rotation core's own condition, round 122's RAM range, on every out / axis qword the calls can take)
        if (sotc_decomp::onWorkerLane(runtime) || !char122::quat::on() || char122::checkEvery() > 0 ||
            !(rot == &decomp_quat::axisRotateSw || rot == &decomp_quat::axisRotate) || sp < 0x1000u || !d3in122(sp, 0x60u) || !d3in122(rl.axA1, 16u) ||
            !d3in122(rl.axA2, 16u) || !d3in122(rl.axD, 16u) || !d3in122(rl.axC1, 16u) || !d3in122(rl.axC2, 16u) || !d3in122(a0 + 0x90u + 0xA50u, 16u))
            return original(rdram, ctx, runtime);
        ++c_d3NodeInterp.n;
        Vu u;
        u.load(ctx);
        uint32_t fcr31 = ctx->fcr31;
        NiD3Out o;
        calcNodeInterpD3Core(d1::Mem{rdram}, a0, cls, sp, ctx->f[12], rl, u, fcr31, o);
        ctx->fcr31 = fcr31;
        ctx->f[0] = o.f0;
        u.store(ctx);
        SET_GPR_U64(ctx, 2, o.v0);
        if (o.called)
        {
            SET_GPR_U32(ctx, 4, o.a0);
            SET_GPR_S32(ctx, 5, o.a1);
            SET_GPR_U32(ctx, 6, o.a2);
        }
        returnTo(ctx);
    }
} // namespace decomp_nodeinterp
