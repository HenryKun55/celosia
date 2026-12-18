// Round 44 (SOTC_HOTLIST44=0 puts every one back to the recompiled code; each
// table entry alone with SOTC_DECOMP_SKIP=<name>): one collision function
// from the game thread's profile.
//
// - manager_sub_01118B88 (0x1118b88): a probe point moved with a surface
//   (the nearest vertex's motion). a0 the point out, a1 the surface's id (as
//   above), a2 the point, a3 0 / not 0 (which of the part matrices: class
//   +0x170 / +0x16c). Bit 31 of the id's +4 set: the point through the part's
//   matrix, v0 -1. Else the surface's three vertices (01116108 into
//   sp + 0x20..0x28), the nearest of them to the point (v0 0 / 1 / 2, f0 / f1
//   the last squared distances as the code leaves them), and that vertex's
//   motion: when the vertex record names a part (not -1) the vertex through
//   that part's matrix, else the weighted sum over the vertex's influences
//   (each influence's position through its node's matrix, cached in the
//   node's vertex cache with EntryModifiedManager when not cached yet, then
//   through the selected matrix); the point out = point + (moved - vertex).
//
// The recompiled code's statements in its order: the VU0 operations as the
// generator writes them (the same PS2_V* / _K forms), on the context's VU0
// registers; f0 - f4 / f12 / f20 and the condition bit as the code leaves
// them; every store the original makes (its frame included); the saved
// registers come back from the frame as the original reloads them. Guest
// calls (GetLayoutClass, the vertex fetchers, EntryModifiedManager, the
// boundary) go through the table with the original's ra and frame sp; the
// jal targets are the generated code's (fixed after the modules' link, as
// PS2_CALL_GUEST_KNOWN has them). Not as the original: the scratch GPRs
// (only the call arguments are set; v0 as it is at the return, its upper
// half not kept), and the s-registers in the context during the calls
// (the callees save and restore them).
#include "sotc_decomp.h"
#include "d1_native.h" // round D2: movedPoint's D1 body

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace decomp_hot44a
{
    using sotc_decomp::callGuest;
    using sotc_decomp::returnTo;


    constexpr uint32_t kLayoutClass = 0x010F1A20u, kVertices = 0x01116108u;
    constexpr uint32_t kEntryModified = 0x011478B8u;

    inline float fb(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t bf(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    struct F
    {
        uint8_t *rdram;
        R5900Context *ctx;
        PS2Runtime *runtime;
        uint32_t sp;

        uint32_t w(uint32_t a) const { return READ32(a); }
        __m128 vq(uint32_t a) const { return _mm_castsi128_ps(READ128(a)); }
        void vput(uint32_t a, __m128 v) const { WRITE128(a, _mm_castps_si128(v)); }
        void setC(bool c) const { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); }
        bool c() const { return (ctx->fcr31 & 0x800000u) != 0u; }
        void call(uint32_t target, uint32_t ra) const { callGuest(rdram, ctx, runtime, target, ra, sp); }
        // qmfc2 v0, vfN; mtc1 v0, f: the register's 128 bits into v0, its x into f.
        float toFpr(__m128 v) const
        {
            ctx->r[2] = _mm_castps_si128(v);
            return fb(GPR_U32(ctx, 2));
        }
        // mfc1 t0, f; qmtc2.ni t0, vfN: t0's low doubleword the sign-extended
        // bits, its upper half as it was.
        __m128 viaT0(float f) const
        {
            SET_GPR_U64(ctx, 8, sx(bf(f)));
            return _mm_castsi128_ps(GPR_VEC(ctx, 8));
        }



        // |a - b|^2 (vf5 = *a, vf6 = *b, vf7 = the difference squared, x summed).
        float squaredDistance(uint32_t a, uint32_t b) const
        {
            ctx->vu0_vf[5] = vq(a);
            ctx->vu0_vf[6] = vq(b);
            { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VMUL_K(1, 1, ctx->vu0_vf[7], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD_K(1, 1, ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            return toFpr(ctx->vu0_vf[7]);
        }

        // vf8 = *point through the matrix at `m` (vf14-vf17) into vf10, ACC.
        void transform(uint32_t point, uint32_t m) const
        {
            ctx->vu0_vf[8] = vq(point);
            ctx->vu0_vf[14] = vq(m);
            ctx->vu0_vf[15] = vq(m + 16u);
            ctx->vu0_vf[16] = vq(m + 32u);
            ctx->vu0_vf[17] = vq(m + 48u);
            { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[16], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[17], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD_K(1, 1, ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
        }

        // The saved registers back from the frame, f20 too (both epilogues).
        void restore(uint32_t sp0, bool f20) const
        {
            SET_GPR_U64(ctx, 16, READ64(sp + 0x70u));
            SET_GPR_U64(ctx, 17, READ64(sp + 0x78u));
            SET_GPR_U64(ctx, 18, READ64(sp + 0x80u));
            SET_GPR_U64(ctx, 19, READ64(sp + 0x88u));
            SET_GPR_U64(ctx, 20, READ64(sp + 0x90u));
            SET_GPR_U64(ctx, 21, READ64(sp + 0x98u));
            SET_GPR_U64(ctx, 22, READ64(sp + 0xA0u));
            SET_GPR_U64(ctx, 23, READ64(sp + 0xA8u));
            SET_GPR_U64(ctx, 30, READ64(sp + 0xB0u));
            SET_GPR_U64(ctx, 31, READ64(sp + 0xB8u));
            if (f20)
                ctx->f[20] = fb(READ32(sp + 0xC0u));
            SET_GPR_U32(ctx, 29, sp0);
            returnTo(ctx);
        }
    };

    // ---- manager_sub_01118B88 --------------------------------------------------
    void movedPoint(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xC0u;
        const F f{rdram, ctx, runtime, sp};
        __m128 *vf = ctx->vu0_vf;
        const uint32_t out = GPR_U32(ctx, 4), id = GPR_U32(ctx, 5), point = GPR_U32(ctx, 6), which = GPR_U32(ctx, 7);
        WRITE64(sp + 0x70u, GPR_U64(ctx, 16));
        WRITE64(sp + 0x78u, GPR_U64(ctx, 17));
        WRITE64(sp + 0x80u, GPR_U64(ctx, 18));
        WRITE64(sp + 0x88u, GPR_U64(ctx, 19));
        WRITE64(sp + 0xA0u, GPR_U64(ctx, 22));
        WRITE64(sp + 0x90u, GPR_U64(ctx, 20));
        WRITE64(sp + 0x98u, GPR_U64(ctx, 21));
        WRITE64(sp + 0xA8u, GPR_U64(ctx, 23));
        WRITE64(sp + 0xB0u, GPR_U64(ctx, 30));
        WRITE64(sp + 0xB8u, GPR_U64(ctx, 31));
        WRITE32(sp + 0x50u, out);
        SET_GPR_U32(ctx, 29, sp);

        const uint32_t a1 = f.w(id + 4u);
        const uint32_t s3 = a1 & 0x00FFFFFFu;
        uint32_t s1 = (a1 >> 24) & 0x7Fu;
        SET_GPR_U32(ctx, 4, f.w(id));
        f.call(kLayoutClass, 0x01118BE4u);
        const uint32_t cls = GPR_U32(ctx, 2);
        WRITE32(sp + 0x54u, 0xFFFFFFFFu);
        const uint32_t fp = f.w(cls + (which == 0u ? 0x170u : 0x16Cu));
        if (static_cast<int32_t>(f.w(id + 4u)) < 0)
        {
            // Not skinned: the point through the part's matrix, v0 -1.
            const uint32_t dst = f.w(sp + 0x50u);
            f.transform(point, (s1 << 6) + fp);
            f.vput(dst, vf[10]);
        }
        else
        {
            const uint32_t s2 = cls + 0x154u;
            const uint32_t s1r = f.w(f.w(cls + 0x184u) + 0x20u);
            const uint32_t a2 = f.w(s2 + 0x20u);
            const uint32_t t1 = f.w(s1r + 8u);
            WRITE32(sp + 0x54u, 0u);
            const uint32_t v1 = f.w(s1 * 144u + t1 + 0x54u);
            const uint32_t t3 = f.w(s1r + 0x18u);
            const uint32_t s0 = t3 + (f.w((s3 << 2) + v1) << 6);
            SET_GPR_U32(ctx, 4, sp + 0x20u);
            SET_GPR_U32(ctx, 5, 0u);
            SET_GPR_U32(ctx, 6, a2 + 0x28u);
            SET_GPR_U32(ctx, 7, f.w(a2 + 0x24u));
            SET_GPR_U32(ctx, 8, f.w(s2 + 8u));
            SET_GPR_U32(ctx, 9, t1);
            SET_GPR_U32(ctx, 10, f.w(s1r + 0x14u));
            SET_GPR_U32(ctx, 11, s0);
            f.call(kVertices, 0x01118CACu);
            // The nearest of the three vertices.
            float f1 = f.squaredDistance(point, f.w(sp + 0x20u));
            ctx->f[1] = f1;
            float f0 = f.squaredDistance(point, f.w(sp + 0x24u));
            ctx->f[0] = f0;
            f.setC(FPU_C_OLT_S(f0, f1));
            if (f.c())
            {
                f1 = FPU_MOV_S(f0);
                ctx->f[1] = f1;
                WRITE32(sp + 0x54u, 1u);
            }
            f0 = f.squaredDistance(point, f.w(sp + 0x28u));
            ctx->f[0] = f0;
            f.setC(FPU_C_OLT_S(f0, f1));
            if (f.c())
                WRITE32(sp + 0x54u, 2u);
            const uint32_t k = f.w(sp + 0x54u);
            const uint32_t t2 = k << 3;
            const uint32_t vertex = f.w(sp + (k << 2) + 0x20u);
            const uint32_t part = f.w(s0 + t2);
            WRITE128(sp, READ128(vertex)); // lq v0 / sq v0, sp
            const uint32_t s7 = sp + 0x10u;
            if (part != 0xFFFFFFFFu)
            {
                f.transform(sp, (part << 6) + fp);
                f.vput(s7, vf[10]);
            }
            else
            {
                // The weighted sum over the vertex's influences.
                const uint32_t nodes = f.w(s2 + 0x20u);
                const uint32_t s2b = f.w(s2 + 8u);
                const uint32_t a1b = f.w(s1r + 0x14u);
                const uint32_t idx = f.w(s0 + t2 + 4u);
                WRITE32(sp + 0x60u, s2b);
                const uint32_t a0b = f.w(nodes + 0x24u);
                WRITE32(sp + 0x5Cu, a0b);
                const uint32_t s1c = f.w(s1r + 8u);
                WRITE32(sp + 0x58u, s1c);
                const uint32_t list = f.w((idx << 2) + a1b);
                uint32_t inf = list + 4u;
                int32_t n = static_cast<int32_t>(f.w(list)) - 1;
                f.vput(s7, vf[0]);
                const uint32_t s5 = sp + 0x30u, s4 = s7;
                while (n != -1)
                {
                    const uint32_t node = f.w(inf);
                    const uint32_t t1b = f.w(inf + 4u);
                    const uint32_t t0 = node * 96u + f.w(sp + 0x5Cu);
                    const uint32_t flags = f.w(t0 + 8u) + t1b;
                    const uint32_t posTable = f.w(node * 144u + f.w(sp + 0x58u) + 4u);
                    const uint32_t s3b = node << 6;
                    const uint32_t cacheAt = f.w(t0 + 0x14u) + (t1b << 4);
                    const uint32_t src = (t1b << 4) + posTable;
                    if (READ8(flags) == 0u)
                    {
                        f.transform(src, s3b + f.w(sp + 0x60u));
                        f.vput(cacheAt, vf[10]);
                        SET_GPR_U32(ctx, 4, t0);
                        SET_GPR_U32(ctx, 5, t1b);
                        f.call(kEntryModified, 0x01118E9Cu);
                    }
                    f.transform(cacheAt, s3b + fp);
                    f.vput(s5, vf[10]);
                    vf[5] = f.vq(s4);
                    vf[6] = f.vq(s5);
                    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
                    f.vput(s4, vf[5]);
                    --n;
                    inf += 8u;
                }
            }
            // out = point + (moved - vertex).
            const uint32_t diff = sp + 0x40u;
            vf[5] = f.vq(s7);
            vf[6] = f.vq(sp);
            { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
            f.vput(diff, vf[5]);
            const uint32_t dst = f.w(sp + 0x50u);
            vf[5] = f.vq(point);
            vf[6] = f.vq(diff);
            { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
            f.vput(dst, vf[5]);
        }
        SET_GPR_U32(ctx, 2, f.w(sp + 0x54u));
        f.restore(sp0, false);
    }
}

// 0x111c078 is registered by decomp_collision.cpp (clipCollisionKeep: the
// plane and the first test natively, the rest the recompiled code from the
// start); clipKeepTest is for that rest() to call (declared there,
// declaration), not a table entry of its own.
namespace decomp_hot44a
{
    void movedPointSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
SOTC_DECOMP_FUNCTION(0x01118B88u, manager_sub_01118B88, decomp_hot44a::movedPointSw);
D1_ALIAS(0x01118B88u, manager_sub_01118B88, decomp_hot44a::movedPointSw, decomp_hot44a::movedPoint);

// =====================================================================================================================
// Round D2 (switch d1native, docs/decomp_d1.md's framework): manager_sub_01118B88 (movedPoint) with its math as d1 vec4
// on locals. Partial: GetLayoutClass, the vertex fetcher (01116108) and EntryModifiedManager stay guest calls with the
// register state the old body gives them (the VU0 / FPU locals stored into the context before each call and read back
// after it); the frame's scratch qwords / words (sp + 0 .. 0x60) and the register saves (below the entry sp: dead at
// the return; the callees' frames are below sp) are locals; the VU0 registers, ACC, f0 / f1, the condition bit and
// v0's 128 bits written back at the exit as the old body leaves them. The operand clamps on raw loads (the point's,
// the vertices' and the matrices' lanes: a caller's w may be unset) are kept (ps2VuOperand, PS2_V*'s own); the ones on
// VU0 results (already clamped) are left out.
namespace decomp_hot44a
{
    D1_COUNTER(c_d2MovedPoint, "manager_sub_01118B88");

    // The VU0 / FPU registers the old body writes.
    struct D2MvRegs
    {
        __m128 vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, acc;
        float f0, f1;
        __m128i r2;
        uint32_t fcr31;
    };
    PS2_FORCE_INLINE __m128 d2Op(__m128 v) { return ps2VuOperand(v); }
    // transform(): vf8 the point, vf14 - vf17 the rows (raw, as loaded), ACC the first three products' sum, vf10.
    PS2_FORCE_INLINE void d2MvXform(D2MvRegs &r, __m128 point, __m128 r0, __m128 r1, __m128 r2, __m128 r3)
    {
        r.vf8 = point;
        r.vf14 = r0;
        r.vf15 = r1;
        r.vf16 = r2;
        r.vf17 = r3;
        const __m128 c = d2Op(point);
        __m128 acc = d1::vmul(d2Op(r0), d1::bc<0>(c));
        acc = d1::vadd(acc, d1::vmul(d2Op(r1), d1::bc<1>(c)));
        acc = d1::vadd(acc, d1::vmul(d2Op(r2), d1::bc<2>(c)));
        r.acc = acc;
        r.vf10 = d1::vadd(acc, d1::vmul(d2Op(r3), d1::bc<3>(c)));
    }
    // squaredDistance(): vf5 / vf6 the two points (raw), vf7 the difference, its xyz squared, x summed; v0's 128 bits vf7.
    PS2_FORCE_INLINE float d2MvSqDist(D2MvRegs &r, __m128 a, __m128 b)
    {
        r.vf5 = a;
        r.vf6 = b;
        __m128 v = d1::vsub(d2Op(a), d2Op(b));
        v = d1::vsel(v, d1::vmul(v, v), d1::mask(1, 1, 1, 0));
        v = d1::vsel(v, d1::vadd(v, d1::bc<1>(v)), d1::mask(1, 0, 0, 0));
        v = d1::vsel(v, d1::vadd(v, d1::bc<2>(v)), d1::mask(1, 0, 0, 0));
        r.vf7 = v;
        std::memcpy(&r.r2, &v, 16);
        return d1::lane<0>(v);
    }

    void movedPointD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList44On())
            return movedPoint(rdram, ctx, runtime);
        ++c_d2MovedPoint.n;
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xC0u;
        const uint32_t out = GPR_U32(ctx, 4), id = GPR_U32(ctx, 5), point = GPR_U32(ctx, 6), which = GPR_U32(ctx, 7);
        const d1::Mem mem{rdram};
        // guest memory: main RAM through d1::Mem, anything else (never on the routes) through the runtime as before
        auto w = [&](uint32_t a) -> uint32_t { return a < 0x02000000u - 4u ? mem.u32(a) : READ32(a); };
        auto q = [&](uint32_t a) -> __m128 {
            a &= ~0xFu;
            return a < 0x02000000u - 16u ? mem.q(a) : _mm_castsi128_ps(READ128(a));
        };
        auto put = [&](uint32_t a, __m128 v)
        {
            a &= ~0xFu;
            if (a < 0x02000000u - 16u)
                mem.putq(a, v);
            else
                WRITE128(a, _mm_castps_si128(v));
        };
        auto u8 = [&](uint32_t a) -> uint32_t { return a < 0x02000000u - 1u ? mem.get<uint8_t>(a) : READ8(a); };
        auto call = [&](uint32_t target, uint32_t ra) { callGuest(rdram, ctx, runtime, target, ra, sp); };
        D2MvRegs r;
        auto load = [&]()
        {
            r.vf5 = ctx->vu0_vf[5];
            r.vf6 = ctx->vu0_vf[6];
            r.vf7 = ctx->vu0_vf[7];
            r.vf8 = ctx->vu0_vf[8];
            r.vf10 = ctx->vu0_vf[10];
            r.vf14 = ctx->vu0_vf[14];
            r.vf15 = ctx->vu0_vf[15];
            r.vf16 = ctx->vu0_vf[16];
            r.vf17 = ctx->vu0_vf[17];
            r.acc = ctx->vu0_acc;
            r.f0 = ctx->f[0];
            r.f1 = ctx->f[1];
            r.r2 = ctx->r[2];
            r.fcr31 = ctx->fcr31;
        };
        auto store = [&]()
        {
            ctx->vu0_vf[5] = r.vf5;
            ctx->vu0_vf[6] = r.vf6;
            ctx->vu0_vf[7] = r.vf7;
            ctx->vu0_vf[8] = r.vf8;
            ctx->vu0_vf[10] = r.vf10;
            ctx->vu0_vf[14] = r.vf14;
            ctx->vu0_vf[15] = r.vf15;
            ctx->vu0_vf[16] = r.vf16;
            ctx->vu0_vf[17] = r.vf17;
            ctx->vu0_acc = r.acc;
            ctx->f[0] = r.f0;
            ctx->f[1] = r.f1;
            ctx->r[2] = r.r2;
            ctx->fcr31 = r.fcr31;
        };
        auto xform = [&](__m128 p, uint32_t m) { d2MvXform(r, p, q(m), q(m + 16u), q(m + 32u), q(m + 48u)); };
        const uint64_t saved[10] = {GPR_U64(ctx, 16), GPR_U64(ctx, 17), GPR_U64(ctx, 18), GPR_U64(ctx, 19), GPR_U64(ctx, 20),
                                    GPR_U64(ctx, 21), GPR_U64(ctx, 22), GPR_U64(ctx, 23), GPR_U64(ctx, 30), GPR_U64(ctx, 31)};
        SET_GPR_U32(ctx, 29, sp);

        const uint32_t a1 = w(id + 4u);
        const uint32_t s3 = a1 & 0x00FFFFFFu;
        const uint32_t s1 = (a1 >> 24) & 0x7Fu;
        SET_GPR_U32(ctx, 4, w(id));
        call(kLayoutClass, 0x01118BE4u);
        const uint32_t cls = GPR_U32(ctx, 2);
        uint32_t k = 0xFFFFFFFFu; // the frame's +0x54 word: v0
        const uint32_t fp = w(cls + (which == 0u ? 0x170u : 0x16Cu));
        if (static_cast<int32_t>(w(id + 4u)) < 0)
        {
            // Not skinned: the point through the part's matrix, v0 -1.
            load();
            xform(q(point), (s1 << 6) + fp);
            put(out, r.vf10);
        }
        else
        {
            const uint32_t s2 = cls + 0x154u;
            const uint32_t s1r = w(w(cls + 0x184u) + 0x20u);
            const uint32_t a2 = w(s2 + 0x20u);
            const uint32_t t1 = w(s1r + 8u);
            k = 0u;
            const uint32_t v1 = w(s1 * 144u + t1 + 0x54u);
            const uint32_t t3 = w(s1r + 0x18u);
            const uint32_t s0 = t3 + (w((s3 << 2) + v1) << 6);
            SET_GPR_U32(ctx, 4, sp + 0x20u);
            SET_GPR_U32(ctx, 5, 0u);
            SET_GPR_U32(ctx, 6, a2 + 0x28u);
            SET_GPR_U32(ctx, 7, w(a2 + 0x24u));
            SET_GPR_U32(ctx, 8, w(s2 + 8u));
            SET_GPR_U32(ctx, 9, t1);
            SET_GPR_U32(ctx, 10, w(s1r + 0x14u));
            SET_GPR_U32(ctx, 11, s0);
            call(kVertices, 0x01118CACu);
            load();
            // The nearest of the three vertices (the fetcher's three pointers at sp + 0x20 / 0x24 / 0x28).
            const uint32_t vert[3] = {w(sp + 0x20u), w(sp + 0x24u), w(sp + 0x28u)};
            float f1 = d2MvSqDist(r, q(point), q(vert[0]));
            r.f1 = f1;
            float f0 = d2MvSqDist(r, q(point), q(vert[1]));
            r.f0 = f0;
            bool c = d1::lt(f0, f1);
            if (c)
            {
                f1 = f0;
                r.f1 = f1;
                k = 1u;
            }
            f0 = d2MvSqDist(r, q(point), q(vert[2]));
            r.f0 = f0;
            c = d1::lt(f0, f1);
            if (c)
                k = 2u;
            r.fcr31 = c ? (r.fcr31 | 0x800000u) : (r.fcr31 & ~0x800000u);
            const uint32_t t2 = k << 3;
            const uint32_t part = w(s0 + t2);
            const __m128 vertex = q(vert[k]); // (the frame's sp + 0 copy)
            __m128 moved;                     // (the frame's sp + 0x10)
            if (part != 0xFFFFFFFFu)
            {
                xform(vertex, (part << 6) + fp);
                moved = r.vf10;
            }
            else
            {
                // The weighted sum over the vertex's influences.
                const uint32_t nodes = w(s2 + 0x20u);
                const uint32_t s2b = w(s2 + 8u);
                const uint32_t a1b = w(s1r + 0x14u);
                const uint32_t idx = w(s0 + t2 + 4u);
                const uint32_t a0b = w(nodes + 0x24u);
                const uint32_t s1c = w(s1r + 8u);
                const uint32_t list = w((idx << 2) + a1b);
                uint32_t inf = list + 4u;
                int32_t n = static_cast<int32_t>(w(list)) - 1;
                moved = d1::vf0();
                while (n != -1)
                {
                    const uint32_t node = w(inf);
                    const uint32_t t1b = w(inf + 4u);
                    const uint32_t t0 = node * 96u + a0b;
                    const uint32_t flags = w(t0 + 8u) + t1b;
                    const uint32_t posTable = w(node * 144u + s1c + 4u);
                    const uint32_t s3b = node << 6;
                    const uint32_t cacheAt = w(t0 + 0x14u) + (t1b << 4);
                    const uint32_t src = (t1b << 4) + posTable;
                    if (u8(flags) == 0u)
                    {
                        xform(q(src), s3b + s2b);
                        put(cacheAt, r.vf10);
                        SET_GPR_U32(ctx, 4, t0);
                        SET_GPR_U32(ctx, 5, t1b);
                        store();
                        call(kEntryModified, 0x01118E9Cu);
                        load();
                    }
                    xform(q(cacheAt), s3b + fp);
                    const __m128 pos = r.vf10; // (the frame's sp + 0x30)
                    r.vf5 = moved;
                    r.vf6 = pos;
                    // vadd.xyz (PS2_VADD's operand clamps: the identity on these VU0 results on the Vita, kept)
                    moved = d1::vsel(moved, d1::vadd(d2Op(moved), d2Op(pos)), d1::mask(1, 1, 1, 0));
                    r.vf5 = moved;
                    --n;
                    inf += 8u;
                }
            }
            // out = point + (moved - vertex).
            r.vf6 = vertex;
            const __m128 diff = d1::vsel(moved, d1::vsub(d2Op(moved), d2Op(vertex)), d1::mask(1, 1, 1, 0));
            r.vf6 = diff;
            const __m128 pEnd = q(point); // (read again, as the old body does)
            r.vf5 = d1::vsel(pEnd, d1::vadd(d2Op(pEnd), d2Op(diff)), d1::mask(1, 1, 1, 0));
            put(out, r.vf5);
        }
        store();
        SET_GPR_U32(ctx, 2, k);
        SET_GPR_U64(ctx, 16, saved[0]);
        SET_GPR_U64(ctx, 17, saved[1]);
        SET_GPR_U64(ctx, 18, saved[2]);
        SET_GPR_U64(ctx, 19, saved[3]);
        SET_GPR_U64(ctx, 20, saved[4]);
        SET_GPR_U64(ctx, 21, saved[5]);
        SET_GPR_U64(ctx, 22, saved[6]);
        SET_GPR_U64(ctx, 23, saved[7]);
        SET_GPR_U64(ctx, 30, saved[8]);
        SET_GPR_U64(ctx, 31, saved[9]);
        SET_GPR_U32(ctx, 29, sp0);
        returnTo(ctx);
    }
    void movedPointD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round D3 (the full core)
    void movedPointSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            movedPointD3(rdram, ctx, runtime);
        else
            movedPoint(rdram, ctx, runtime);
    }
}

// =====================================================================================================================
// Round D3 (switch d1native): manager_sub_01118B88 (movedPoint), partial -> full. D2's body with its three guest calls
// made C++ calls of their D-bodies' cores: GetLayoutClass's table case (D1 full: v0 the class, v1 the table's target),
// the vertex fetcher 01116108 (decomp_skinfinder::cornersD3Core, D1's core with the frame and VU0 state its adapter
// leaves) and EntryModifiedManager (its D3 core's list update, the plain-block tests first). The adapter gates on the
// callees' slots holding their dispatchers (d1native on: the D-bodies the old calls would reach) and their switches; the
// registers each call leaves (v0 / v1 / a0 - t3, the corners' VU0 state) are written back as the old body leaves them.
// A step the core leaves to the guest code (a layout class by a call, a list outside the plain block, a blend list
// without entries) sends the call to the old body (after the corners' VU0 state is put back: the old body's fetch then
// finds the vertices made and leaves those registers as they are).
namespace decomp_skinfinder
{
    int cornersD3Core(const d1::Mem m, const uint32_t args[8], uint32_t spCall, const uint64_t saved[10], __m128 vu[11]);
    void cornersSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace decomp_layoutclass
{
    void getLayoutClassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace coll_plane // coll_plane.cpp (round NB39)
{
    void modifiedEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace decomp_hot44a
{
    D1_COUNTER(c_d3MovedPoint, "manager_sub_01118B88.d3");

    struct D3MvIn
    {
        uint32_t out, id, point, which, sp; // sp: the old body's frame (entry sp - 0xC0)
        bool modOk;                         // EntryModifiedManager's D3 path (camColl on, its slot the dispatcher)
        uint64_t saved[10];                 // s0-s7, fp as the calls get them; [9] the corners call's ra
    };
    struct D3MvOut
    {
        uint32_t k = 0xFFFFFFFFu, v1 = 0u, a0 = 0u, a1 = 0u;
        bool corners = false, modified = false;
        int cornerFlags = 0;
        uint32_t args[8];
        __m128 cvu[11]; // the corners' VU0 state (vf8, vf14-17, vf10, ACC; vf29-31 at 8-10)
    };
    PS2_FORCE_INLINE bool d3MvPlain(uint32_t a, uint32_t size) { return a < 0x02000000u - size; }
    PS2_FORCE_INLINE __m128 d3MvQ(const d1::Mem &m, uint32_t a) { return m.q(a & ~0xFu); }
    PS2_FORCE_INLINE void d3MvPut(const d1::Mem &m, uint32_t a, __m128 v) { m.putq(a & ~0xFu, v); }
    // EntryModifiedManager's D3 core (decomp_collision's d3EntryModified): false: outside the plain block (nothing written).
    bool d3MvEntryModified(const d1::Mem &m, uint32_t cache, uint32_t idx)
    {
        if (!d3MvPlain(cache, 0x14u))
            return false;
        const uint32_t n = m.u32(cache), flags = m.u32(cache + 8u), list = m.u32(cache + 0x10u);
        const int32_t size = m.s32(cache + 0xCu);
        const uint32_t width = size == 1 || size == 2 || size == 4 ? static_cast<uint32_t>(size) : 0u;
        const uint32_t at = list + n * width;
        if ((width != 0u && !d3MvPlain(at, width)) || !d3MvPlain(flags + idx, 1u))
            return false;
        m.set<uint32_t>(cache, n + 1u);
        if (width == 1u)
            m.set<uint8_t>(at, static_cast<uint8_t>(idx));
        else if (width == 2u)
            m.set<uint16_t>(at, static_cast<uint16_t>(idx));
        else if (width == 4u)
            m.set<uint32_t>(at, idx);
        m.set<uint8_t>(flags + idx, 1u);
        return true;
    }
    // movedPointD1's values; 0 done, -1 the old body.
    int mvD3Core(const d1::Mem &m, const D3MvIn &in, D2MvRegs &r, D3MvOut &o)
    {
        const uint32_t sp = in.sp, point = in.point, id = in.id;
        auto xform = [&](__m128 p, uint32_t mt) { d2MvXform(r, p, d3MvQ(m, mt), d3MvQ(m, mt + 16u), d3MvQ(m, mt + 32u), d3MvQ(m, mt + 48u)); };
        const uint32_t a1 = m.u32(id + 4u);
        const uint32_t s3 = a1 & 0x00FFFFFFu;
        const uint32_t s1 = (a1 >> 24) & 0x7Fu;
        // GetLayoutClass's table case (v0 the class, v1 the target; none: 0 / 0)
        const uint32_t obj = m.u32(id);
        o.a0 = obj;
        uint32_t cls = 0u;
        const uint32_t index = static_cast<uint32_t>(m.get<uint8_t>(obj + 8u)) - 9u;
        if (index < 0xEu)
        {
            const uint32_t target = m.u32(0x01194070u + index * 4u);
            o.v1 = target;
            if (target == 0x010F1A58u)
                cls = obj + 0x20u;
            else if (target == 0x010F1A98u)
                cls = obj + 0x90u;
            else if (target != 0x010F1AA0u)
                return -1;
        }
        const uint32_t fp = m.u32(cls + (in.which == 0u ? 0x170u : 0x16Cu));
        if (static_cast<int32_t>(m.u32(id + 4u)) < 0)
        {
            // not skinned: the point through the part's matrix, v0 -1
            xform(d3MvQ(m, point), (s1 << 6) + fp);
            d3MvPut(m, in.out, r.vf10);
            return 0;
        }
        const uint32_t s2 = cls + 0x154u;
        const uint32_t s1r = m.u32(m.u32(cls + 0x184u) + 0x20u);
        const uint32_t a2 = m.u32(s2 + 0x20u);
        const uint32_t t1 = m.u32(s1r + 8u);
        o.k = 0u;
        const uint32_t v1 = m.u32(s1 * 144u + t1 + 0x54u);
        const uint32_t t3 = m.u32(s1r + 0x18u);
        const uint32_t s0 = t3 + (m.u32((s3 << 2) + v1) << 6);
        const uint32_t args[8] = {sp + 0x20u, 0u, a2 + 0x28u, m.u32(a2 + 0x24u), m.u32(s2 + 8u), t1, m.u32(s1r + 0x14u), s0};
        const int flags = decomp_skinfinder::cornersD3Core(m, args, sp, in.saved, o.cvu);
        if (flags < 0)
            return -1;
        o.corners = true;
        o.cornerFlags = flags;
        for (int i = 0; i < 8; ++i)
            o.args[i] = args[i];
        o.v1 = 0xFFFFFFFFu;
        o.a0 = args[0];
        o.a1 = args[1];
        if (flags & 1)
        {
            r.vf8 = o.cvu[0];
            r.vf14 = o.cvu[1];
            r.vf15 = o.cvu[2];
            r.vf16 = o.cvu[3];
            r.vf17 = o.cvu[4];
            r.vf10 = o.cvu[5];
            r.acc = o.cvu[6];
        }
        // the nearest of the three vertices (the fetcher's three pointers at sp + 0x20 / 0x24 / 0x28)
        const uint32_t vert[3] = {m.u32(sp + 0x20u), m.u32(sp + 0x24u), m.u32(sp + 0x28u)};
        float f1 = d2MvSqDist(r, d3MvQ(m, point), d3MvQ(m, vert[0]));
        r.f1 = f1;
        float f0 = d2MvSqDist(r, d3MvQ(m, point), d3MvQ(m, vert[1]));
        r.f0 = f0;
        bool c = d1::lt(f0, f1);
        if (c)
        {
            f1 = f0;
            r.f1 = f1;
            o.k = 1u;
        }
        f0 = d2MvSqDist(r, d3MvQ(m, point), d3MvQ(m, vert[2]));
        r.f0 = f0;
        c = d1::lt(f0, f1);
        if (c)
            o.k = 2u;
        r.fcr31 = c ? (r.fcr31 | 0x800000u) : (r.fcr31 & ~0x800000u);
        const uint32_t t2 = o.k << 3;
        const uint32_t part = m.u32(s0 + t2);
        const __m128 vertex = d3MvQ(m, vert[o.k]);
        __m128 moved;
        if (part != 0xFFFFFFFFu)
        {
            xform(vertex, (part << 6) + fp);
            moved = r.vf10;
        }
        else
        {
            // the weighted sum over the vertex's influences
            const uint32_t nodes = m.u32(s2 + 0x20u);
            const uint32_t s2b = m.u32(s2 + 8u);
            const uint32_t a1b = m.u32(s1r + 0x14u);
            const uint32_t idx = m.u32(s0 + t2 + 4u);
            const uint32_t a0b = m.u32(nodes + 0x24u);
            const uint32_t s1c = m.u32(s1r + 8u);
            const uint32_t list = m.u32((idx << 2) + a1b);
            uint32_t inf = list + 4u;
            int32_t n = m.s32(list) - 1;
            moved = d1::vf0();
            while (n != -1)
            {
                const uint32_t node = m.u32(inf);
                const uint32_t t1b = m.u32(inf + 4u);
                const uint32_t t0 = node * 96u + a0b;
                const uint32_t flagAt = m.u32(t0 + 8u) + t1b;
                const uint32_t posTable = m.u32(node * 144u + s1c + 4u);
                const uint32_t s3b = node << 6;
                const uint32_t cacheAt = m.u32(t0 + 0x14u) + (t1b << 4);
                const uint32_t src = (t1b << 4) + posTable;
                if (m.get<uint8_t>(flagAt) == 0u)
                {
                    if (!in.modOk)
                        return -1;
                    xform(d3MvQ(m, src), s3b + s2b);
                    d3MvPut(m, cacheAt, r.vf10);
                    if (!d3MvEntryModified(m, t0, t1b))
                        return -1;
                    o.modified = true;
                    o.a0 = t0;
                    o.a1 = t1b;
                }
                xform(d3MvQ(m, cacheAt), s3b + fp);
                const __m128 pos = r.vf10;
                r.vf5 = moved;
                r.vf6 = pos;
                moved = d1::vsel(moved, d1::vadd(d2Op(moved), d2Op(pos)), d1::mask(1, 1, 1, 0));
                r.vf5 = moved;
                --n;
                inf += 8u;
            }
        }
        // out = point + (moved - vertex)
        r.vf6 = vertex;
        const __m128 diff = d1::vsel(moved, d1::vsub(d2Op(moved), d2Op(vertex)), d1::mask(1, 1, 1, 0));
        r.vf6 = diff;
        const __m128 pEnd = d3MvQ(m, point);
        r.vf5 = d1::vsel(pEnd, d1::vadd(d2Op(pEnd), d2Op(diff)), d1::mask(1, 1, 1, 0));
        d3MvPut(m, in.out, r.vf5);
        return 0;
    }
    void movedPointD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList44On() || !sotc_decomp::fastNativeOn() ||
            sotc_decomp::guestFunction(runtime, kLayoutClass) != &decomp_layoutclass::getLayoutClassSw ||
            sotc_decomp::guestFunction(runtime, kVertices) != &decomp_skinfinder::cornersSw)
            return movedPointD1(rdram, ctx, runtime);
        const uint32_t sp0 = GPR_U32(ctx, 29);
        D3MvIn in{GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 7), sp0 - 0xC0u,
                  sotc_decomp::camCollOn() && sotc_decomp::guestFunction(runtime, kEntryModified) == &coll_plane::modifiedEntry, {}};
        if (!d3MvPlain(in.out & ~0xFu, 0x10u) || !d3MvPlain(in.id, 8u) || !d3MvPlain(in.point & ~0xFu, 0x10u) || !d3MvPlain(sp0 - 0x130u, 0x130u))
            return movedPointD1(rdram, ctx, runtime);
        static constexpr int kSavedMv[9] = {16, 17, 18, 19, 20, 21, 22, 23, 30};
        for (int i = 0; i < 9; ++i)
            in.saved[i] = GPR_U64(ctx, kSavedMv[i]);
        in.saved[9] = 0x01118CACu; // the vertex fetch's ra
        D2MvRegs r;
        r.vf5 = ctx->vu0_vf[5];
        r.vf6 = ctx->vu0_vf[6];
        r.vf7 = ctx->vu0_vf[7];
        r.vf8 = ctx->vu0_vf[8];
        r.vf10 = ctx->vu0_vf[10];
        r.vf14 = ctx->vu0_vf[14];
        r.vf15 = ctx->vu0_vf[15];
        r.vf16 = ctx->vu0_vf[16];
        r.vf17 = ctx->vu0_vf[17];
        r.acc = ctx->vu0_acc;
        r.f0 = ctx->f[0];
        r.f1 = ctx->f[1];
        r.r2 = ctx->r[2];
        r.fcr31 = ctx->fcr31;
        D3MvOut o;
        for (int k = 0; k < 3; ++k)
            o.cvu[8 + k] = ctx->vu0_vf[29 + k];
        const int res = mvD3Core(d1::Mem{rdram}, in, r, o);
        auto cornersBack = [&]()
        {
            if (o.cornerFlags & 1)
            {
                ctx->vu0_vf[8] = o.cvu[0];
                for (int k = 0; k < 4; ++k)
                    ctx->vu0_vf[14 + k] = o.cvu[1 + k];
                ctx->vu0_vf[10] = o.cvu[5];
                ctx->vu0_acc = o.cvu[6];
            }
            if (o.cornerFlags & 2)
                for (int k = 0; k < 3; ++k)
                    ctx->vu0_vf[29 + k] = o.cvu[8 + k];
        };
        if (res < 0)
        {
            cornersBack(); // (the old body's fetch finds those vertices made: their registers stay as left here)
            return movedPoint(rdram, ctx, runtime);
        }
        ++c_d3MovedPoint.n;
        cornersBack();
        ctx->vu0_vf[5] = r.vf5;
        ctx->vu0_vf[6] = r.vf6;
        ctx->vu0_vf[7] = r.vf7;
        ctx->vu0_vf[8] = r.vf8;
        ctx->vu0_vf[10] = r.vf10;
        ctx->vu0_vf[14] = r.vf14;
        ctx->vu0_vf[15] = r.vf15;
        ctx->vu0_vf[16] = r.vf16;
        ctx->vu0_vf[17] = r.vf17;
        ctx->vu0_acc = r.acc;
        ctx->f[0] = r.f0;
        ctx->f[1] = r.f1;
        ctx->r[2] = r.r2;
        ctx->fcr31 = r.fcr31;
        // the calls' argument / result registers as the last of them leaves each
        if (o.corners)
            for (int k = 0; k < 8; ++k)
                SET_GPR_U32(ctx, 4 + k, o.args[k]);
        SET_GPR_U32(ctx, 4, o.a0);
        if (o.corners)
            SET_GPR_U32(ctx, 5, o.a1);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(o.v1));
        SET_GPR_U32(ctx, 2, o.k);
        SET_GPR_U32(ctx, 29, sp0);
        returnTo(ctx);
    }

    // Round PF10 (SOTC_PF10_MOVED, pf10.h): the walkers' stop (cw1_entries.cpp) asks movedPoint once a skinned contact and once
    // a wall record a frame. Here the call is made as a C++ call of the core the table's entry reaches (movedPointD3 with
    // d1native: the same core on the same frame, sp0 the callee's entry sp as the call would set it), without the function
    // table and the dispatchers: what it writes to memory and the registers it leaves (VU0, ACC, f0 / f1, fcr31, v0 / v1,
    // a0 - t3) are what that call's movedPointD3 writes and leaves (sp / ra: the caller puts them back as the call does). A step
    // the core leaves to the old body: as movedPointD3 does (the corners' VU0 state back, the old body on the context). v0 in k.
    // False: not this path (the entry's slot holds another function, d1native off, an address outside the plain block, the
    // worker's shell): the caller asks as before.
    // made: the call filled a cache entry the next call would find (a vertex's position, a corner): that call leaves other
    // registers (the check compares the registers only when it is false).
    bool movedPointDirect(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t out, uint32_t id, uint32_t point, uint32_t which, uint32_t sp0,
                          uint32_t ra, uint32_t &k, bool &made)
    {
        made = true;
        if (ps2_worker::isShell(runtime) || !d1::on() || sotc_decomp::guestFunction(runtime, 0x01118B88u) != &movedPointSw || !sotc_decomp::hotList44On() ||
            !sotc_decomp::fastNativeOn() || sotc_decomp::guestFunction(runtime, kLayoutClass) != &decomp_layoutclass::getLayoutClassSw ||
            sotc_decomp::guestFunction(runtime, kVertices) != &decomp_skinfinder::cornersSw)
            return false;
        D3MvIn in{out, id, point, which, sp0 - 0xC0u,
                  sotc_decomp::camCollOn() && sotc_decomp::guestFunction(runtime, kEntryModified) == &coll_plane::modifiedEntry, {}};
        if (!d3MvPlain(in.out & ~0xFu, 0x10u) || !d3MvPlain(in.id, 8u) || !d3MvPlain(in.point & ~0xFu, 0x10u) || !d3MvPlain(sp0 - 0x130u, 0x130u))
            return false;
        static constexpr int kSavedMv[9] = {16, 17, 18, 19, 20, 21, 22, 23, 30};
        for (int i = 0; i < 9; ++i)
            in.saved[i] = GPR_U64(ctx, kSavedMv[i]);
        in.saved[9] = 0x01118CACu;
        D2MvRegs r;
        r.vf5 = ctx->vu0_vf[5];
        r.vf6 = ctx->vu0_vf[6];
        r.vf7 = ctx->vu0_vf[7];
        r.vf8 = ctx->vu0_vf[8];
        r.vf10 = ctx->vu0_vf[10];
        r.vf14 = ctx->vu0_vf[14];
        r.vf15 = ctx->vu0_vf[15];
        r.vf16 = ctx->vu0_vf[16];
        r.vf17 = ctx->vu0_vf[17];
        r.acc = ctx->vu0_acc;
        r.f0 = ctx->f[0];
        r.f1 = ctx->f[1];
        r.r2 = ctx->r[2];
        r.fcr31 = ctx->fcr31;
        D3MvOut o;
        for (int j = 0; j < 3; ++j)
            o.cvu[8 + j] = ctx->vu0_vf[29 + j];
        const int res = mvD3Core(d1::Mem{rdram}, in, r, o);
        made = res < 0 || o.modified || o.cornerFlags != 0;
        if (o.cornerFlags & 1)
        {
            ctx->vu0_vf[8] = o.cvu[0];
            for (int j = 0; j < 4; ++j)
                ctx->vu0_vf[14 + j] = o.cvu[1 + j];
            ctx->vu0_vf[10] = o.cvu[5];
            ctx->vu0_acc = o.cvu[6];
        }
        if (o.cornerFlags & 2)
            for (int j = 0; j < 3; ++j)
                ctx->vu0_vf[29 + j] = o.cvu[8 + j];
        if (res >= 0)
        {
            // the registers as the call and movedPointD3 leave them (the next guest call may read VU0's: 0111DDC0 reads ACC's
            // w): the arguments first, as the call sets them
            ++c_d3MovedPoint.n;
            SET_GPR_U32(ctx, 4, out);
            SET_GPR_U32(ctx, 5, id);
            SET_GPR_U32(ctx, 6, point);
            SET_GPR_U32(ctx, 7, which);
            ctx->vu0_vf[5] = r.vf5;
            ctx->vu0_vf[6] = r.vf6;
            ctx->vu0_vf[7] = r.vf7;
            ctx->vu0_vf[8] = r.vf8;
            ctx->vu0_vf[10] = r.vf10;
            ctx->vu0_vf[14] = r.vf14;
            ctx->vu0_vf[15] = r.vf15;
            ctx->vu0_vf[16] = r.vf16;
            ctx->vu0_vf[17] = r.vf17;
            ctx->vu0_acc = r.acc;
            ctx->f[0] = r.f0;
            ctx->f[1] = r.f1;
            ctx->r[2] = r.r2;
            ctx->fcr31 = r.fcr31;
            if (o.corners)
                for (int j = 0; j < 8; ++j)
                    SET_GPR_U32(ctx, 4 + j, o.args[j]);
            SET_GPR_U32(ctx, 4, o.a0);
            if (o.corners)
                SET_GPR_U32(ctx, 5, o.a1);
            SET_GPR_S32(ctx, 3, static_cast<int32_t>(o.v1));
            SET_GPR_U32(ctx, 2, o.k);
            k = o.k;
            return true;
        }
        // the old body, as movedPointD3 sends it there
        SET_GPR_U32(ctx, 4, out);
        SET_GPR_U32(ctx, 5, id);
        SET_GPR_U32(ctx, 6, point);
        SET_GPR_U32(ctx, 7, which);
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp0);
        ctx->pc = 0x01118B88u;
        movedPoint(rdram, ctx, runtime);
        k = GPR_U32(ctx, 2);
        return true;
    }
}
