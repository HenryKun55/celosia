// Round NB43 (docs/decomp_nb43.md): UpdateLayoutClassGeometry (0x10f26d0) and GetLayoutClass (0x10f1a20) as host C++. It
// replaces decomp_layout.cpp (round 48's body, round 49's fast variant of it, round D1's cores and the dispatchers /
// counters around them): one entry and one body each.
//
// UpdateLayoutClassGeometry: a layout object's bone matrices, every frame for every object that moves. o = a0 (the
// character class, chara_types.h cls::), n = its s16 bone count (+0x1b4), flags its +0x1bc:
//   nothing without bit 0x02; bit 0x10 the bones' (*+0x158) rigid inverses into *+0x164; bit 0x04 the bones scaled by
//   +0x90 into *+0x15c (iosScaleMatrixV), then bit 0x40 *+0x15c x (scale(+0xb0) x *+0x168) into *+0x16c and bit 0x80
//   inverse(*+0x168) x (scale(1 / +0xb0 x +0xa0) x *+0x164) into *+0x170. v0: 0, or (bit 0x80) the frame's sp + 0xe0
//   (-1 for no bones).
// The ways it runs, in order (the first that takes it):
//   1. the character's host arrays (t2b::layout, round T2; not with the D1 kill switch SOTC_D1NATIVE=0);
//   2. core(): the passes on host pointers into main RAM in round 82's pose arithmetic (plain NEON), every range checked
//      first (nothing written when one fails);
//   3. general(): the code's own arithmetic (layout_math's Vu form: the VU0 clamps), any address (the object through
//      the runtime's slow paths outside main RAM), a negative count as the code's 32-bit loops run it, the boot ELF's
//      matrix helpers as guest calls at their jal sites' targets on the original's frame (iosScaleMatrixV inline while
//      its site names it: vf8 / vf14..vf17, a0 / a1 / a2 as it leaves them).
// Round NB49: pose82::layout (bone_pose.cpp, the old way 3) deleted: the same tests and passes as core(), which runs before
// it, so it only ran when core() had declined (and declined too); with SOTC_D1NATIVE=0 it was the first way, now core()
// is. The pose82 switch (class A, docs/switches.json) is no longer read here: its =0 path (general() only) is gone.
// Proof: tools/nb43_layout_check.py (decomp_layout.cpp at nb42 against this file).
#include "sotc_decomp.h"
#include "d1_native.h"
#include "pose82_math.h"
#include "layout_math.h"
#include "chara_types.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace t2b
{
    bool layout(uint8_t *ram, uint32_t o, uint32_t sp1, uint64_t &v0);
}

namespace layout_geometry
{
    using namespace layout_math;
    namespace cls = chara::cls;

    constexpr uint32_t kScaleMatrixV = 0x001B92D0u; // iosScaleMatrixV
    // the jal sites (GAMECORE): iosScaleMatrixV, iosGetScaleMatrixV, iosGetScaleInverseVector, iosGetScaleMatrixV
    constexpr uint32_t kSiteScale = 0x010F2800u, kSiteScaleM1 = 0x010F282Cu, kSiteInverse = 0x010F2968u, kSiteScaleM2 = 0x010F2990u;
    constexpr uint32_t kFrame = 0x170u;
    constexpr uint32_t kLocalMats = 0x168u;          // -> Mat4[n]: the bones' local matrices
    constexpr uint32_t kScaleB0 = 0xB0u, kScaleA0 = 0xA0u;

    // ---- 2. the passes on host pointers (round 82's arithmetic) -------------------------------------------------------
    // A whole range inside main RAM, 16-aligned.
    inline bool inRam(uint32_t a, uint32_t bytes) { return (a & 0xFu) == 0u && a >= 0x1000u && a + bytes <= 0x02000000u && a + bytes > a; }
    inline float32x4_t ld(const d1::Mem &m, uint32_t a) { return vld1q_f32(m.at<const float>(a & ~0xFu)); }
    // a x c (the rows weighted by c's lanes)
    inline float32x4_t weigh(const float32x4_t *a, float32x4_t c)
    {
        float32x4_t v = vmulq_lane_f32(a[0], vget_low_f32(c), 0);
        v = vmlaq_lane_f32(v, a[1], vget_low_f32(c), 1);
        v = vmlaq_lane_f32(v, a[2], vget_high_f32(c), 0);
        return vmlaq_lane_f32(v, a[3], vget_high_f32(c), 1);
    }
    // the rigid inverse: the 3x3 transposed, -R^T t, w 1
    inline void rigid(const float *mm, float32x4_t *r)
    {
        const float32x4_t c0 = vld1q_f32(mm), c1 = vld1q_f32(mm + 4), c2 = vld1q_f32(mm + 8), c3 = vld1q_f32(mm + 12);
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
    inline void store4(float *p, const float32x4_t *v)
    {
        vst1q_f32(p, v[0]);
        vst1q_f32(p + 4, v[1]);
        vst1q_f32(p + 8, v[2]);
        vst1q_f32(p + 12, v[3]);
    }
    inline float32x4_t w1(float32x4_t s) { return vsetq_lane_f32(1.0f, s, 3); }

    // False: the object or a range outside main RAM, ranges overlapping, a bad count (nothing written).
    bool core(const d1::Mem m, uint32_t o, uint32_t sp1, uint64_t &v0)
    {
        if (o < 0x1000u || o >= 0x01FFFE00u)
            return false;
        const int count = m.get<int16_t>(o + cls::kBoneCount);
        if (count < 0 || count > 1024)
            return false;
        const uint8_t f = m.get<uint8_t>(o + cls::kLayoutFlags);
        v0 = 0;
        const uint32_t bytes = static_cast<uint32_t>(count) * 0x40u;
        const uint32_t bones = m.get<uint32_t>(o + cls::kPoseMats), inv = m.get<uint32_t>(o + cls::kLayout164);
        const uint32_t scaled = m.get<uint32_t>(o + cls::kScaledMats), out40 = m.get<uint32_t>(o + cls::kLayout16C);
        const uint32_t local = m.get<uint32_t>(o + kLocalMats), out80 = m.get<uint32_t>(o + cls::kLayout170);
        auto ok = [&](uint32_t a) { return count == 0 || inRam(a, bytes); };
        auto apart = [&](uint32_t x, uint32_t y) { return count == 0 || x >= y + bytes || y >= x + bytes; };
        if (!(f & 0x02u))
            return true;
        const bool i10 = f & 0x10u, s04 = f & 0x04u, m40 = s04 && (f & 0x40u), m80 = s04 && (f & 0x80u);
        if (!ok(bones) || (i10 && (!ok(inv) || !apart(inv, bones))) || (s04 && (!ok(scaled) || !apart(scaled, bones))) ||
            (m40 && (!ok(out40) || !ok(local) || !apart(out40, scaled) || !apart(out40, local))) ||
            (m80 && (!ok(out80) || !ok(local) || !ok(inv) || !apart(out80, local) || !apart(out80, inv))))
            return false;
        const float *pb = m.at<const float>(bones);
        if (i10)
        {
            float *po = m.at<float>(inv);
            for (int i = 0; i < count; ++i)
            {
                float32x4_t r[4];
                rigid(pb + 16 * i, r);
                store4(po + 16 * i, r);
            }
        }
        if (!s04)
            return true;
        {
            const float32x4_t s = ld(m, o + cls::kScale);
            float *po = m.at<float>(scaled);
            for (int i = 0; i < count; ++i)
            {
                const float *mm = pb + 16 * i;
                float *d = po + 16 * i;
                vst1q_f32(d, vmulq_lane_f32(vld1q_f32(mm), vget_low_f32(s), 0));
                vst1q_f32(d + 4, vmulq_lane_f32(vld1q_f32(mm + 4), vget_low_f32(s), 1));
                vst1q_f32(d + 8, vmulq_lane_f32(vld1q_f32(mm + 8), vget_high_f32(s), 0));
                vst1q_f32(d + 12, vld1q_f32(mm + 12));
            }
        }
        if (m40)
        {
            // scaled x diag(+0xb0's x, y, z, 1) x local
            const float32x4_t d = w1(ld(m, o + kScaleB0));
            const float *ps = m.at<const float>(scaled), *pl = m.at<const float>(local);
            float *pd = m.at<float>(out40);
            for (int i = 0; i < count; ++i)
            {
                const float32x4_t a[4] = {vld1q_f32(ps + 16 * i), vld1q_f32(ps + 16 * i + 4), vld1q_f32(ps + 16 * i + 8), vld1q_f32(ps + 16 * i + 12)};
                for (int k = 0; k < 4; ++k)
                    vst1q_f32(pd + 16 * i + 4 * k, weigh(a, vmulq_f32(d, vld1q_f32(pl + 16 * i + 4 * k))));
            }
        }
        if (m80)
        {
            // inverse(local) x diag(1 / +0xb0 x +0xa0 (x, y, z), 1) x inverses
            const float32x4_t b = ld(m, o + kScaleB0), a0 = ld(m, o + kScaleA0);
            const float32x4_t d = w1(vmulq_f32(pose82::vdivq_f32_compat(b), a0));
            const float *pl = m.at<const float>(local), *pv = m.at<const float>(inv);
            float *pd = m.at<float>(out80);
            for (int i = 0; i < count; ++i)
            {
                float32x4_t a[4];
                rigid(pl + 16 * i, a);
                for (int k = 0; k < 4; ++k)
                    vst1q_f32(pd + 16 * i + 4 * k, weigh(a, vmulq_f32(d, vld1q_f32(pv + 16 * i + 4 * k))));
            }
            v0 = count == 0 ? ~0ull : static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp1 + 0xE0u)));
        }
        return true;
    }

    // ---- 4. the code's own arithmetic, any address ------------------------------------------------------------------------
    // the matrices as the code's lq / sq reach them (main RAM, the mirrors folded)
    struct Ram
    {
        uint8_t *b;
        V q(uint32_t a) const
        {
            V v;
            std::memcpy(&v, b + (a & PS2_RAM_MASK), 16);
            return v;
        }
        void q(uint32_t a, V v) const { std::memcpy(b + (a & PS2_RAM_MASK), &v, 16); }
        Mat4 m(uint32_t a) const { return {{q(a), q(a + 0x10u), q(a + 0x20u), q(a + 0x30u)}}; }
        void m(uint32_t a, const Mat4 &x) const
        {
            for (uint32_t i = 0; i < 4; ++i)
                q(a + 0x10u * i, x.r[i]);
        }
    };
    // the object's fields: main RAM directly when the object is in it, else the runtime's slow paths (o 0 reads low RAM)
    struct Obj
    {
        uint8_t *b;
        R5900Context *c;
        PS2Runtime *rt;
        uint32_t o;
        bool plain;
        uint8_t flags() const { return PS2_EXPECT(plain, 1) ? b[o + cls::kLayoutFlags] : ps2_guest_mem::read8(b, c, rt, o + cls::kLayoutFlags); }
        uint32_t word(uint32_t off) const
        {
            uint32_t v;
            if (PS2_EXPECT(plain, 1))
                std::memcpy(&v, b + o + off, 4);
            else
                v = ps2_guest_mem::read32(b, c, rt, o + off);
            return v;
        }
        int32_t count() const
        {
            int16_t v;
            if (PS2_EXPECT(plain, 1))
                std::memcpy(&v, b + o + cls::kBoneCount, 2);
            else
                v = static_cast<int16_t>(ps2_guest_mem::read16(b, c, rt, o + cls::kBoneCount));
            return v;
        }
    };

    // v0 as the code leaves it
    uint64_t general(uint8_t *block, R5900Context *c, PS2Runtime *rt, uint32_t sp1)
    {
        const Ram ram{block};
        const uint32_t o = GPR_U32(c, 4);
        const Obj obj{block, c, rt, o, o <= PS2_RAM_SIZE - 0x200u};
        const int32_t count = obj.count();
        const uint32_t n = static_cast<uint32_t>(count); // a negative count: (uint32)count times, as the code's loops
        const V vf0 = c->vu0_vf[0];
        auto call = [&](uint32_t site, uint32_t a0, uint32_t a1)
        {
            SET_GPR_U32(c, 4, a0);
            SET_GPR_U32(c, 5, a1);
            sotc_decomp::callGuest(block, c, rt, sotc_decomp::jalTarget(block, site), site + 8u, sp1);
        };

        if (!(obj.flags() & 0x02u))
            return 0u;
        const uint32_t bones = obj.word(cls::kPoseMats);
        if (obj.flags() & 0x10u)
        {
            const uint32_t out = obj.word(cls::kLayout164);
            for (uint32_t i = 0; i != n; ++i)
                ram.m(out + i * 0x40u, inverseRigid<Vu>(ram.m(bones + i * 0x40u), vf0));
        }
        if (!(obj.flags() & 0x04u))
            return 0u;
        // iosScaleMatrixV(out, in, +0x90) per bone: rows x, y, z times the scale's x, y, z
        const uint32_t scaled = obj.word(cls::kScaledMats);
        if (sotc_decomp::jalTarget(block, kSiteScale) == kScaleMatrixV)
        {
            Mat4 b{};
            V k{};
            for (uint32_t i = 0; i != n; ++i)
            {
                const uint32_t out = (scaled + i * 0x40u) & ~0xFu, in = (bones + i * 0x40u) & ~0xFu;
                b = ram.m(in);
                k = ram.q((o + cls::kScale) & ~0xFu);
                b.r[0] = Vu::mul<0, 0>(b.r[0], bc<0>(k));
                b.r[1] = Vu::mul<0, 0>(b.r[1], bc<1>(k));
                b.r[2] = Vu::mul<0, 0>(b.r[2], bc<2>(k));
                ram.m(out, b);
            }
            if (n != 0)
            {
                // what the last one leaves: a0 / a1 / a2, vf14..vf17, vf8
                SET_GPR_U32(c, 6, o + cls::kScale);
                SET_GPR_U32(c, 4, scaled + (n - 1u) * 0x40u);
                SET_GPR_U32(c, 5, bones + (n - 1u) * 0x40u);
                for (int r = 0; r < 4; ++r)
                    c->vu0_vf[14 + r] = b.r[r];
                c->vu0_vf[8] = k;
            }
        }
        else
            for (uint32_t i = 0; i != n; ++i)
            {
                SET_GPR_U32(c, 6, o + cls::kScale);
                call(kSiteScale, scaled + i * 0x40u, bones + i * 0x40u);
            }
        if (obj.flags() & 0x40u)
        {
            const uint32_t out = obj.word(cls::kLayout16C), local = obj.word(kLocalMats);
            call(kSiteScaleM1, sp1, o + kScaleB0); // iosGetScaleMatrixV(frame, +0xb0)
            const Mat4 s = ram.m(sp1);
            for (uint32_t i = 0; i != n; ++i)
                ram.m(out + i * 0x40u, mul<Vu>(ram.m(scaled + i * 0x40u), mul<Vu>(s, ram.m(local + i * 0x40u))));
        }
        if (!(obj.flags() & 0x80u))
            return 0u;
        const uint32_t out = obj.word(cls::kLayout170), local = obj.word(kLocalMats), inverses = obj.word(cls::kLayout164);
        call(kSiteInverse, sp1 + 0x90u, o + kScaleB0); // iosGetScaleInverseVector(frame + 0x90, +0xb0)
        const V v = ram.q(sp1 + 0x90u);
        ram.q(sp1 + 0x80u, sel<7>(v, Vu::mul<0, 0>(v, ram.q(o + kScaleA0))));
        call(kSiteScaleM2, sp1 + 0x40u, sp1 + 0x80u); // iosGetScaleMatrixV(frame + 0x40, frame + 0x80)
        if (count == 0)
            return ~0ull;
        const Mat4 s = ram.m(sp1 + 0x40u);
        for (uint32_t i = 0; i != n; ++i)
            ram.m(out + i * 0x40u, mul<Vu>(inverseRigid<Vu>(ram.m(local + i * 0x40u), vf0), mul<Vu>(s, ram.m(inverses + i * 0x40u))));
        return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(sp1 + 0xE0u)));
    }

    void update(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const uint32_t o = GPR_U32(c, 4), sp0 = GPR_U32(c, 29), ra0 = GPR_U32(c, 31), sp1 = sp0 - kFrame;
        uint64_t v0;
        if ((d1::on() && t2b::layout(block, o, sp1, v0)) || core(d1::Mem{block}, o, sp1, v0))
        {
            SET_GPR_U64(c, 2, v0);
            sotc_decomp::returnTo(c);
            return;
        }
        v0 = general(block, c, rt, sp1);
        SET_GPR_U64(c, 2, v0);
        SET_GPR_U32(c, 29, sp0);
        SET_GPR_U32(c, 31, ra0);
        sotc_decomp::returnTo(c);
    }
}
SOTC_DECOMP_FUNCTION(0x010F26D0u, UpdateLayoutClassGeometry, layout_geometry::update);

// GetLayoutClass (0x10f1a20): an object's layout class by its type (byte +8, 9..22, through the table at 0x1194070):
// +0x20, +0x90 or none (~1 700 calls a frame); the three cases that call out (0x10f1a60 / a70 / a88: the script, camera
// and light objects) answered here too while their callees are the known ones (SOTC_LEAVES=0, another callee or another
// table word: the recompiled code from its start, nothing written). v0 the class, v1 as the code leaves it (the case's
// address, or the callee's), a0 / a1 where a callee sets them. The namespace and the two entry names stay: other files
// test the slot against them (decomp_hot44a.cpp, typed_a6_rt.h, t1_core.cpp, pf13_bodies.h, t3_ps2view.cpp).
namespace decomp_layoutclass
{
    // the call-out cases' callees, as the code names them (relocated module code: read once from the live words)
    bool callsOk(const uint8_t *rdram)
    {
        static const bool ok = sotc_decomp::jalTarget(rdram, 0x010F1A60u) == 0x0110D058u && sotc_decomp::jalTarget(rdram, 0x010F1A70u) == 0x01162E08u &&
                               sotc_decomp::jalTarget(rdram, 0x010F1A80u) == 0x01162F08u && sotc_decomp::jalTarget(rdram, 0x010F1A8Cu) == 0x010F93F0u;
        return ok;
    }
    static signed char g_callsOk = -1; // callsOk's answer (a plain byte: no thread-safe static guard a call)

    PS2_FORCE_INLINE void classOf(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const uint32_t a0 = GPR_U32(c, 4);
        const uint32_t index = static_cast<uint32_t>(block[(a0 + 8u) & PS2_RAM_MASK]) - 9u;
        if (__builtin_expect(index >= 0xEu, 0))
        {
            SET_GPR_U64(c, 3, 0u);
            SET_GPR_U64(c, 2, 0u);
            return sotc_decomp::returnTo(c);
        }
        uint32_t target;
        std::memcpy(&target, block + ((0x01194070u + index * 4u) & PS2_RAM_MASK), 4);
        // the case table's targets are 8-byte steps from 0x10f1a58: the rotate makes any other word a large index
        const uint32_t d = target - 0x010F1A58u;
        uint32_t v0, v1 = target;
        switch ((d >> 3) | (d << 29))
        {
        case 0: // 0x10f1a58
            v0 = a0 + 0x20u;
            break;
        case 8: // 0x10f1a98
            v0 = a0 + 0x90u;
            break;
        case 9: // 0x10f1aa0
            v0 = 0u;
            break;
        case 1: // 0x10f1a60: GetScriptLayoutClass (type 11: obj + 0x20), + 0x70
        case 3: // 0x10f1a70: dynamic_cast_to_camera_obj (type 17: obj), get_camera_obj_layout_class (+ 0x20)
        case 6: // 0x10f1a88: GetLightClass (type 19: obj + 0x20)
            if (!sotc_decomp::leavesOn())
                return sotc_decomp::recompiled(0x010F1A20u)(block, c, rt);
            if (__builtin_expect(g_callsOk < 0, 0))
                g_callsOk = callsOk(block) ? 1 : 0;
            if (!g_callsOk)
                return sotc_decomp::recompiled(0x010F1A20u)(block, c, rt);
            if (d == 0x08u)
            {
                v0 = a0 + 0x90u;
                v1 = 0xBu;
                SET_GPR_U64(c, 5, 0xBu);
            }
            else if (d == 0x18u)
            {
                v0 = a0 + 0x20u;
                v1 = 0x11u;
            }
            else
            {
                v0 = a0 + 0x20u;
                v1 = 0u;
                SET_GPR_U64(c, 4, 0x13u);
            }
            break;
        default:
            return sotc_decomp::recompiled(0x010F1A20u)(block, c, rt);
        }
        SET_GPR_S32(c, 3, static_cast<int32_t>(v1));
        SET_GPR_S32(c, 2, static_cast<int32_t>(v0));
        sotc_decomp::returnTo(c);
    }
    void getLayoutClass(uint8_t *block, R5900Context *c, PS2Runtime *rt) { classOf(block, c, rt); }
    void getLayoutClassSw(uint8_t *block, R5900Context *c, PS2Runtime *rt) { classOf(block, c, rt); }
}
SOTC_DECOMP_FUNCTION(0x010F1A20u, GetLayoutClass, decomp_layoutclass::getLayoutClassSw);
