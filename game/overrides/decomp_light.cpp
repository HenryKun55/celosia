// The display's light pass (manager_sub_010F4FB8 in DispDispObjGroupModel:
// CalcLightLayoutObj -> SetGeoDispClassLightColMan for every lit object):
// ~2.75 ms of the Vita's frame in the attract demo, ~25 objects a frame.
// Its work area is the scratchpad (LoopExecPreLightColMan copies it in for
// the frame), which the recompiled code reaches through the runtime's slow
// path on every access; the light objects are in main RAM.
//
//  - (Round NB39: SetWorkFromGlobalLight, GetInverseMatrixFromQuaternionPos
//    and GetRateInOutCubeVolumeWithInverseMatrix are host C++ in
//    light_leaves.cpp; invQuatPos / rateCube below stay for
//    ExecGlobalLightMan's inline copies.)
//
// The recompiled code's operations in its order (FPU_* / PS2_V* macros);
// the callee's own frame on the stack below sp is dead after the return and
// is not written; v0, f0 and the VU0 registers as the original leaves them.
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h" // round F1: debug / player switches through ps2_diag::env
#include "d1_native.h"
#include "c2scene.h"
#include "t3_ps2view.h" // round T3: the walk's second sort list as a host list
#include "t4b_objects.h" // round T4b
#include "t4c_check.h" // round T4c: the checks (SOTC_T4B_CHECK)
#include "lightpass_exact.h" // round NB19: the light pass exact (the fast core's declines)

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace decomp_light
{
    using sotc_decomp::returnTo;

    // Main RAM or the scratchpad, as the guest address says.
    struct Mem
    {
        uint8_t *rdram, *spr;
        PS2Runtime *rt;
        Mem(uint8_t *r, PS2Runtime *runtime) : rdram(r), spr(runtime->memory().getScratchpad()), rt(runtime) {}
        uint8_t *p(uint32_t a) const
        {
            const uint32_t o = a - PS2_SCRATCHPAD_BASE;
            return o < PS2_SCRATCHPAD_SIZE ? spr + o : rdram + (a & PS2_RAM_MASK);
        }
        // Where the native code may go: main RAM (below 32 MB) or the scratchpad.
        static bool ok(uint32_t a, uint32_t bytes)
        {
            return (a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE) || (a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE && a - PS2_SCRATCHPAD_BASE + bytes <= PS2_SCRATCHPAD_SIZE);
        }
        // Round NB12: an I/O (special) address through the runtime's slow paths, as the recompiled code's loads and stores go; every
        // other address as p() (main RAM and its mirrors masked, the scratchpad: what the runtime's fast paths do). So the natives of
        // this file that refused a pointer outside ok() (and ran the recompiled function) take any pointer now.
        static bool io(uint32_t a) { return PS2_EXPECT(a >= PS2_RAM_SIZE, 0) && a - PS2_SCRATCHPAD_BASE >= PS2_SCRATCHPAD_SIZE && Ps2IsSpecialAddress(a); }
        __attribute__((noinline)) uint32_t ioU32(uint32_t a) const { return ps2_guest_mem::read32(rdram, nullptr, rt, a); }
        __attribute__((noinline)) __m128 ioQ(uint32_t a) const { return _mm_castsi128_ps(ps2_guest_mem::read128(rdram, nullptr, rt, a)); }
        __attribute__((noinline)) void ioPut32(uint32_t a, uint32_t v) const { ps2_guest_mem::write32(rdram, nullptr, rt, a, v); }
        __attribute__((noinline)) void ioPutQ(uint32_t a, __m128 v) const { ps2_guest_mem::write128(rdram, nullptr, rt, a, _mm_castps_si128(v)); }
        uint32_t u32(uint32_t a) const
        {
            if (io(a & ~3u))
                return ioU32(a & ~3u);
            uint32_t v;
            std::memcpy(&v, p(a & ~3u), 4);
            return v;
        }
        float f32(uint32_t a) const
        {
            const uint32_t b = u32(a);
            float v;
            std::memcpy(&v, &b, 4);
            return v;
        }
        __m128 q(uint32_t a) const
        {
            if (io(a & ~0xFu))
                return ioQ(a & ~0xFu);
            __m128 v;
            std::memcpy(&v, p(a & ~0xFu), 16);
            return v;
        }
        void put32(uint32_t a, uint32_t v) const
        {
            if (io(a & ~3u))
                return ioPut32(a & ~3u, v);
            std::memcpy(p(a & ~3u), &v, 4);
        }
        void putf(uint32_t a, float v) const
        {
            uint32_t b;
            std::memcpy(&b, &v, 4);
            put32(a, b);
        }
        void putq(uint32_t a, __m128 v) const
        {
            if (io(a & ~0xFu))
                return ioPutQ(a & ~0xFu, v);
            std::memcpy(p(a & ~0xFu), &v, 16);
        }
    };

    const __m128 kXyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)),
                 kX = _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1)), kY = _mm_castsi128_ps(_mm_set_epi32(0, 0, -1, 0)),
                 kZ = _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, 0)), kW = _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0)),
                 kYz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, 0));
    template <int L>
    __m128 lane(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    __m128 sel(__m128 old, __m128 v, __m128 mask) { return _mm_blendv_ps(old, v, mask); }
    // vmr32: x <- y, y <- z, z <- w, w <- x.
    __m128 mr32(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); }
    // vopmula / vopmsub operands: fs.yzx, ft.zxy.
    __m128 yzx(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    __m128 zxy(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    float bitsf(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    uint32_t fbits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    void cond(R5900Context *ctx, bool c) { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); }

    // ---- GetInverseMatrixFromQuaternionPos (a0 out, a1 quaternion, a2 position)
    // iosInverseMatrix (0x1b9238) of m (rows m[0..3]) into out: the 3x3
    // transposed (pextlw / pextuw / pcpyld, the 128-bit GPRs t0-t7), the
    // translation -(R^T t).
    void inverseMatrix(const Mem &mem, R5900Context *ctx, uint32_t out, const __m128 m[4])
    {
        const __m128i t0 = _mm_castps_si128(m[0]), t1 = _mm_castps_si128(m[1]), t2 = _mm_castps_si128(m[2]);
        __m128 vf1 = m[3];
        const __m128 vf2 = vf1;
        vf1 = sel(vf1, PS2_VSUB(vf1, vf1), kXyz);
        const __m128 vf9 = vf1;
        const __m128i t3 = _mm_castps_si128(vf1);
        const __m128i t4 = PS2_PEXTLW(t1, t0), t5 = PS2_PEXTUW(t1, t0), t6 = PS2_PEXTLW(t3, t2), t7 = PS2_PEXTUW(t3, t2);
        const __m128i r0 = PS2_PCPYLD(t6, t4), r1 = _mm_unpackhi_epi64(t4, t6), r2 = PS2_PCPYLD(t7, t5);
        const __m128 vf3 = _mm_castsi128_ps(r0), vf4 = _mm_castsi128_ps(r1), vf8 = _mm_castsi128_ps(r2);
        __m128 acc = ctx->vu0_acc;
        acc = sel(acc, PS2_VMUL(vf3, lane<0>(vf2)), kXyz);
        acc = sel(acc, PS2_VADD(acc, PS2_VMUL(vf4, lane<1>(vf2))), kXyz);
        vf1 = sel(vf1, PS2_VADD(acc, PS2_VMUL(vf8, lane<2>(vf2))), kXyz);
        vf1 = sel(vf1, PS2_VSUB(vf9, vf1), kXyz);
        mem.putq(out, vf3);
        mem.putq(out + 0x10u, vf4);
        mem.putq(out + 0x20u, vf8);
        mem.putq(out + 0x30u, vf1);
        ctx->vu0_vf[1] = vf1;
        ctx->vu0_vf[2] = vf2;
        ctx->vu0_vf[3] = vf3;
        ctx->vu0_vf[4] = vf4;
        ctx->vu0_vf[8] = vf8;
        ctx->vu0_vf[9] = vf9;
        ctx->vu0_acc = acc;
        ctx->r[8] = r0;
        ctx->r[9] = r1;
        ctx->r[10] = r2;
        ctx->r[11] = t3;
        ctx->r[12] = t4;
        ctx->r[13] = t5;
        ctx->r[14] = t6;
        ctx->r[15] = t7;
    }

    // The native body (no checks); sp the caller's. Leaves v0 / a1 as the original.
    void invQuatPos(const Mem &mem, R5900Context *ctx, uint32_t out, uint32_t quat, uint32_t pos, uint32_t sp)
    {
        const uint32_t frame = sp - 0x50u;
        const __m128 vf0 = ctx->vu0_vf[0];
        __m128 vf12 = ctx->vu0_vf[12], vf14 = ctx->vu0_vf[14], vf15 = ctx->vu0_vf[15], vf16 = ctx->vu0_vf[16], vf17;
        __m128 acc;
        vf12 = sel(vf12, PS2_VADD(vf0, lane<3>(vf0)), kXyz);
        __m128 vf11 = mem.q(quat);
        vf14 = sel(vf14, mr32(vf0), kW);
        vf15 = sel(vf15, mr32(vf0), kW);
        vf16 = sel(vf16, mr32(vf0), kW);
        acc = sel(ctx->vu0_acc, PS2_VMUL(yzx(vf11), zxy(vf12)), kXyz);
        vf11 = sel(vf11, PS2_VADD(acc, PS2_VMUL(vf0, vf0)), kXyz);
        __m128 vf10 = sel(ctx->vu0_vf[10], PS2_VADD(acc, PS2_VMUL(vf11, vf12)), kXyz);
        const __m128 vf13 = sel(ctx->vu0_vf[13], PS2_VMUL(vf11, vf10), kXyz);
        acc = sel(acc, PS2_VMUL(yzx(vf11), zxy(vf10)), kXyz);
        vf15 = sel(vf15, PS2_VADD(acc, PS2_VMUL(vf10, lane<3>(vf11))), kXyz);
        vf16 = sel(vf16, PS2_VSUB(acc, PS2_VMUL(vf10, lane<3>(vf11))), kXyz);
        acc = sel(acc, PS2_VMUL(yzx(vf13), zxy(vf12)), kXyz);
        vf17 = sel(ctx->vu0_vf[17], PS2_VADD(acc, PS2_VMUL(vf13, vf12)), kXyz);
        acc = sel(acc, PS2_VMUL(yzx(vf15), zxy(vf12)), kXyz);
        vf15 = sel(vf15, PS2_VADD(acc, PS2_VMUL(vf0, vf0)), kXyz);
        vf14 = sel(vf14, PS2_VSUB(vf12, vf17), kXyz);
        vf17 = sel(vf17, vf14, kYz);
        vf14 = sel(vf14, vf16, kY);
        vf16 = sel(vf16, vf15, kY);
        vf15 = sel(vf15, vf17, kY);
        vf14 = sel(vf14, vf15, kZ);
        vf15 = sel(vf15, vf16, kZ);
        vf16 = sel(vf16, vf17, kZ);
        __m128 vf4 = mem.q(pos);
        vf4 = sel(vf4, vf0, kW);
        ctx->vu0_vf[10] = vf10;
        ctx->vu0_vf[11] = vf11;
        ctx->vu0_vf[12] = vf12;
        ctx->vu0_vf[13] = vf13;
        ctx->vu0_vf[14] = vf14;
        ctx->vu0_vf[15] = vf15;
        ctx->vu0_vf[16] = vf16;
        ctx->vu0_vf[17] = vf17;
        ctx->vu0_acc = acc;
        const __m128 rows[4] = {vf14, vf15, vf16, vf4};
        inverseMatrix(mem, ctx, out, rows);
        SET_GPR_U32(ctx, 2, frame);
        SET_GPR_U32(ctx, 5, frame);
    }

    // ---- GetRateInOutCubeVolumeWithInverseMatrix ---------------------------
    // (a0 matrix, a1 point, a2 inner box, a3 outer box) -> f0.
    float rateCube(const Mem &mem, R5900Context *ctx, uint32_t matrix, uint32_t point, uint32_t inner, uint32_t outer, uint32_t sp)
    {
        const uint32_t frame = sp - 0x50u;
        const __m128 vf8 = mem.q(point);
        const __m128 vf14 = mem.q(matrix), vf15 = mem.q(matrix + 0x10u), vf16 = mem.q(matrix + 0x20u), vf17 = mem.q(matrix + 0x30u);
        __m128 acc = PS2_VMUL(vf14, lane<0>(vf8));
        acc = PS2_VADD(acc, PS2_VMUL(vf15, lane<1>(vf8)));
        acc = PS2_VADD(acc, PS2_VMUL(vf16, lane<2>(vf8)));
        const __m128 vf10 = PS2_VADD(acc, PS2_VMUL(vf17, lane<3>(vf8)));
        // iosAbsVector: |v| with denormals as +0.
        __m128 vf5 = vf10;
        const __m128i bits = _mm_castps_si128(vf5);
        const __m128i denormal = _mm_cmpeq_epi32(_mm_and_si128(bits, _mm_set1_epi32(0x7F800000)), _mm_setzero_si128());
        __m128 vf6 = _mm_castsi128_ps(_mm_andnot_si128(denormal, _mm_and_si128(bits, _mm_set1_epi32(0x7FFFFFFF))));
        const __m128 absP = vf6;
        alignas(16) float a[4], in[4], out[4];
        _mm_store_ps(a, absP);
        for (int i = 0; i < 3; ++i)
        {
            in[i] = mem.f32(inner + i * 4u);
            out[i] = mem.f32(outer + i * 4u);
        }
        ctx->vu0_vf[8] = vf8;
        ctx->vu0_vf[10] = vf10;
        ctx->vu0_vf[14] = vf14;
        ctx->vu0_vf[15] = vf15;
        ctx->vu0_vf[16] = vf16;
        ctx->vu0_vf[17] = vf17;
        ctx->vu0_acc = acc;
        SET_GPR_U32(ctx, 4, frame);
        SET_GPR_U32(ctx, 5, frame);
        const float minusOne = bitsf(0xBF800000u);
        float f20 = minusOne, f0, f1 = a[0], f2, f3;
        auto finish = [&](float r)
        {
            ctx->vu0_vf[5] = vf5;
            ctx->vu0_vf[6] = vf6;
            ctx->f[1] = f1;
            return r;
        };
        // Outside the outer box: -1.
        bool c = FPU_C_OLE_S(a[0], out[0]);
        cond(ctx, c);
        if (!c)
            return finish(f20);
        f2 = a[1];
        c = FPU_C_OLE_S(f2, out[1]);
        cond(ctx, c);
        ctx->f[2] = f2;
        if (!c)
            return finish(f20);
        f3 = a[2];
        c = FPU_C_OLE_S(f3, out[2]);
        cond(ctx, c);
        ctx->f[3] = f3;
        if (!c)
            return finish(f20);
        // Inside the inner box: 1.
        bool inside = FPU_C_OLE_S(f1, in[0]);
        cond(ctx, inside);
        if (inside)
        {
            inside = FPU_C_OLE_S(f2, in[1]);
            cond(ctx, inside);
            if (inside)
            {
                f20 = 1.0f;
                inside = FPU_C_OLE_S(f3, in[2]);
                cond(ctx, inside);
                if (inside)
                    return finish(f20);
            }
        }
        f20 = 1.0f;
        // (outer - inner) at frame + 0x10, (|p| - inner) then their difference at + 0x20.
        vf5 = mem.q(outer);
        vf6 = mem.q(inner);
        vf5 = sel(vf5, PS2_VSUB(vf5, vf6), kXyz);
        const __m128 span = vf5;
        vf5 = absP;
        vf6 = mem.q(inner);
        vf5 = sel(vf5, PS2_VSUB(vf5, vf6), kXyz);
        const __m128 past = vf5;
        vf5 = span;
        vf6 = past;
        vf5 = sel(vf5, PS2_VSUB(vf5, vf6), kXyz);
        alignas(16) float s[4], d[4];
        _mm_store_ps(s, span);
        _mm_store_ps(d, vf5);
        SET_GPR_U32(ctx, 3, frame + 0x10u);
        SET_GPR_U32(ctx, 2, frame + 0x20u);
        f1 = a[0];
        f0 = in[0];
        c = FPU_C_OLT_S(f0, f1);
        cond(ctx, c);
        f1 = a[1];
        if (c)
        {
            f1 = d[0];
            f0 = s[0];
            f20 = ps2FpuDivide(ctx->fcr31, f1, f0);
            f1 = a[1];
        }
        f0 = in[1];
        c = FPU_C_OLT_S(f0, f1);
        cond(ctx, c);
        if (!c)
            f1 = in[2];
        else
        {
            f1 = d[1];
            f0 = s[1];
            f1 = ps2FpuDivide(ctx->fcr31, f1, f0);
            c = FPU_C_OLE_S(f1, f20);
            cond(ctx, c);
            if (c)
                f20 = f1;
            f1 = in[2];
        }
        f0 = a[2];
        c = FPU_C_OLT_S(f1, f0);
        cond(ctx, c);
        if (!c)
            return finish(f20);
        f1 = d[2];
        f0 = s[2];
        f1 = ps2FpuDivide(ctx->fcr31, f1, f0);
        c = FPU_C_OLE_S(f1, f20);
        cond(ctx, c);
        if (c)
            f20 = f1;
        return finish(f20);
    }

    constexpr uint32_t kBlend = 0x010F8360u; // manager_sub_010F8360 (light_blend.cpp), called through its slot

    // ---- ExecGlobalLightMan (a0 the object's light query, a1 the work area) -> v0
    // The global lights that reach the object: each one (the work area's
    // +0x5c4 list, +0x510 of them) within its range (+0x118, squared
    // distance from the query's position) is tested against its volume (the
    // light's quaternion / position matrix inverted, then its cube or
    // ellipsoid: a weight at +0x11c), kept in the +0x540 list (at most 32),
    // sorted by +0x134 and blended (010F8360). Before that the three records
    // are kept aside (+0x3a0) and scaled by the ambient colour
    // (getAmbientColorC, a guest call), put back after; no light: the
    // ambient record (+0xf0) copied over them. Called with a0 == a1 (the
    // work area) by SetGeoDispClassLightColMan.
    constexpr uint32_t kAmbientColorC = 0x01091E30u, kBrightness = 0x001BEB88u;
    constexpr uint32_t kRateElliptical = 0x01136D88u;

    // ---- Round S21 (SOTC_S21LIGHT, A/B s21light): the global lights as host records --------------------------------
    // The query's loop over the global lights read each light through Mem::p (a scratchpad test per word) and built
    // every in-range light's inverse matrix (GetInverseMatrixFromQuaternionPos) again for every object, though the
    // matrix depends only on the light's quaternion and position: the same for every object of the frame (the lights
    // are set up once a frame). S21 keeps one host record per light slot of the list: the light's address, its
    // quaternion / position bytes (and vf0) the record was made from, the matrix and every register
    // GetInverseMatrixFromQuaternionPos leaves (the w lanes of vf10 / vf12 / vf13 / vf17 / ACC pass through from the
    // caller's: taken from the live registers, as the original leaves them). A record is used when its light and its
    // 32 input bytes are the ones the slot holds now (exact by construction), else made again by the native routine.
    // The range test reads the light through one host pointer. Everything else (the ambient colour, the volumes'
    // rates, the blend) as before. SOTC_S21LIGHT_LOG=<frames>: [s21light] counts.
    struct S21Inv
    {
        __m128 key[3]; // quaternion, position, vf0
        __m128 out[4];
        __m128 vf[18]; // vf1..vf17 as the routine left them (index = register)
        __m128 acc;
        __m128i r[8]; // r8..r15
        uint32_t light;
        bool valid;
    };
    static S21Inv g_s21Inv[32];
    struct S21Stats
    {
        uint64_t calls = 0, host = 0, lights = 0, inRange = 0, invHit = 0, invMade = 0;
    };
    static S21Stats g_s21;
    static bool g_s21Ready = false;
    static uint32_t g_s21Log = 0;
    static uint64_t g_s21LogFrame = 0;
    static void s21Init()
    {
        if (g_s21Ready)
            return;
        g_s21Ready = true;
        const char *v = ps2_diag::env("SOTC_S21LIGHT_LOG");
        g_s21Log = v ? static_cast<uint32_t>(std::atoi(v)) : 0u;
    }
    static void s21Report()
    {
        const uint64_t frame = sotc_decomp::g_gameFrame;
        if (g_s21Log == 0u || frame < g_s21LogFrame + g_s21Log)
            return;
        g_s21LogFrame = frame;
        const S21Stats &t = g_s21;
        std::fprintf(stderr, "[s21light] frame %llu: calls %llu host %llu lights %llu in range %llu matrices kept %llu made %llu\n",
                     (unsigned long long)frame, (unsigned long long)t.calls, (unsigned long long)t.host, (unsigned long long)t.lights,
                     (unsigned long long)t.inRange, (unsigned long long)t.invHit, (unsigned long long)t.invMade);
    }
    // GetInverseMatrixFromQuaternionPos(out, light + 0xd0, light + 0xc0) with sp, through slot i's record.
    static void s21InvQuatPos(const Mem &m, R5900Context *ctx, uint32_t out, uint32_t light, const uint8_t *L, uint32_t sp, int32_t i)
    {
        __m128 quat, pos;
        std::memcpy(&quat, L + 208u, 16);
        std::memcpy(&pos, L + 192u, 16);
        const __m128 vf0 = ctx->vu0_vf[0];
        S21Inv *e = i >= 0 && i < 32 ? &g_s21Inv[i] : nullptr;
        if (e && e->valid && e->light == light && std::memcmp(&e->key[0], &quat, 16) == 0 && std::memcmp(&e->key[1], &pos, 16) == 0 &&
            std::memcmp(&e->key[2], &vf0, 16) == 0)
        {
            ++g_s21.invHit;
            for (uint32_t k = 0; k < 4u; ++k)
                m.putq(out + k * 16u, e->out[k]);
            for (int v : {1, 2, 3, 4, 8, 9, 11, 14, 15, 16})
                ctx->vu0_vf[v] = e->vf[v];
            for (int v : {10, 12, 13, 17})
                ctx->vu0_vf[v] = sel(ctx->vu0_vf[v], e->vf[v], kXyz);
            ctx->vu0_acc = sel(ctx->vu0_acc, e->acc, kXyz);
            for (int k = 0; k < 8; ++k)
                ctx->r[8 + k] = e->r[k];
            SET_GPR_U32(ctx, 2, sp - 0x50u);
            SET_GPR_U32(ctx, 5, sp - 0x50u);
            return;
        }
        ++g_s21.invMade;
        invQuatPos(m, ctx, out, light + 208u, light + 192u, sp);
        if (!e)
            return;
        e->key[0] = quat;
        e->key[1] = pos;
        e->key[2] = vf0;
        for (uint32_t k = 0; k < 4u; ++k)
            e->out[k] = m.q(out + k * 16u);
        for (int v = 1; v < 18; ++v)
            e->vf[v] = ctx->vu0_vf[v];
        e->acc = ctx->vu0_acc;
        for (int k = 0; k < 8; ++k)
            e->r[k] = ctx->r[8 + k];
        e->light = light;
        e->valid = true;
    }

    static void execImpl(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, bool s21)
    {
        const Mem m(rdram, runtime);
        const uint32_t query = GPR_U32(ctx, 4), work = GPR_U32(ctx, 5);
        const uint32_t sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), frame = sp0 - 0xA0u;
        const int32_t globals = static_cast<int32_t>(m.u32(work + 0x510u));
        // (round NB12: the query, the work area, the frame and every light through Mem (an I/O address by the slow paths), any count
        // of globals (the loop re-reads it as the code does); the jals at 0x10f882c / 0x10f88dc / 0x10f89dc call the brightness,
        // GetInverseMatrixFromQuaternionPos and memset: the ELF's words, verified once. The recompiled fallback is gone.)
        (void)globals;

        const __m128 vf0 = ctx->vu0_vf[0];
        int32_t count = 0; // s8
        float f0 = ctx->f[0], f1 = ctx->f[1], f2 = ctx->f[2];
        bool c = (ctx->fcr31 & 0x800000u) != 0u;
        const bool keep = m.u32(query + 24u) == 0u;
        if (keep)
        {
            const __m128 pos = m.q(query);
            m.putq(frame, pos);
            for (uint32_t r = 0; r < 3u; ++r)
            {
                const uint32_t rec = work + r * 64u;
                m.putq(rec + 928u, m.q(rec + 256u));
                f0 = m.f32(rec + 272u);
                f1 = m.f32(rec + 276u);
                f2 = m.f32(rec + 280u);
                m.putf(rec + 944u, f0);
                m.putf(rec + 948u, f1);
                m.putf(rec + 952u, f2);
            }
            // getAmbientColorC(frame + 16, frame): the colour there, v0 0 for none.
            SET_GPR_U32(ctx, 4, frame + 16u);
            SET_GPR_U32(ctx, 5, frame);
            sotc_decomp::callGuest(rdram, ctx, runtime, kAmbientColorC, 0x010F87B8u, frame);
            __m128 ambient = m.q(frame + 16u);
            if (GPR_U64(ctx, 2) != 0u)
            {
                f2 = m.f32(frame + 28u);
                f0 = bitsf(0x3C000000u); // 1 / 128
                f2 = FPU_MUL_S(f2, f0);
                __m128 vf5 = ctx->vu0_vf[5], vf6 = ctx->vu0_vf[6];
                for (uint32_t r = 0; r < 3u; ++r)
                {
                    const uint32_t rec = work + r * 64u;
                    SET_GPR_U32(ctx, 4, fbits(f2));
                    vf5 = m.q(rec + 256u);
                    vf6 = _mm_castsi128_ps(GPR_VEC(ctx, 4));
                    vf5 = sel(vf5, PS2_VMUL(vf5, lane<0>(vf6)), kXyz);
                    m.putq(rec + 256u, vf5);
                    f1 = m.f32(rec + 272u);
                    f0 = m.f32(rec + 280u);
                    f1 = FPU_MUL_S(f1, f2);
                    f0 = FPU_MUL_S(f0, f2);
                    m.putf(rec + 272u, f1);
                    m.putf(rec + 280u, f0);
                }
                ctx->vu0_vf[5] = vf5;
                ctx->vu0_vf[6] = vf6;
                ambient = m.q(frame + 16u);
            }
            // 0x10f8818: the ambient colour into +0x1f0 (w 1), its brightness (iosCalcFColorToBrightness).
            const uint32_t amb = work + 240u;
            m.putq(work + 496u, ambient);
            m.putf(work + 540u, 1.0f);
            {
                const __m128 vf5 = PS2_VMUL(m.q(work + 496u), m.q(0x001E2BD0u));
                alignas(16) float b[4];
                _mm_store_ps(b, vf5);
                f0 = FPU_ADD_S(FPU_ADD_S(b[0], b[1]), b[2]);
                f1 = b[1];
                f2 = b[2];
                ctx->vu0_vf[5] = vf5;
                ctx->vu0_vf[6] = m.q(0x001E2BD0u);
            }
            f1 = m.f32(amb + 300u);
            f2 = f0;
            f0 = 0.0f;
            c = FPU_C_OLT_S(f1, f0);
            m.putf(amb + 320u, f2);
            f0 = c ? FPU_MUL_S(FPU_NEG_S(f1), f2) : FPU_MUL_S(f1, f2);
            m.putf(amb + 304u, f0);

            // 0x10f885c: the global lights.
            int32_t total = globals;
            const float f20 = 0.0f;
            __m128 vf5 = ctx->vu0_vf[5], vf6 = ctx->vu0_vf[6], vf7 = ctx->vu0_vf[7];
            for (int32_t i = 0; i < total; ++i)
            {
                const uint32_t light = m.u32(work + 0x5C4u + static_cast<uint32_t>(i) * 4u);
                // S21: the light through one host pointer (16-aligned, all of it readable: the same bytes Mem::p gives).
                uint8_t *const L = s21 && (light & 0xFu) == 0u && Mem::ok(light, 0x148u) ? m.p(light) : nullptr;
                auto lu32 = [&](uint32_t o) -> uint32_t
                {
                    if (!L)
                        return m.u32(light + o);
                    uint32_t v;
                    std::memcpy(&v, L + o, 4);
                    return v;
                };
                auto lf32 = [&](uint32_t o) -> float
                {
                    if (!L)
                        return m.f32(light + o);
                    float v;
                    std::memcpy(&v, L + o, 4);
                    return v;
                };
                auto lq = [&](uint32_t o) -> __m128
                {
                    if (!L)
                        return m.q(light + o);
                    __m128 v;
                    std::memcpy(&v, L + o, 16);
                    return v;
                };
                auto lputf = [&](uint32_t o, float v)
                {
                    if (!L)
                        return m.putf(light + o, v);
                    std::memcpy(L + o, &v, 4);
                };
                if (lu32(324u) == 0u)
                    continue;
                g_s21.lights += s21;
                vf5 = lq(192u);
                vf6 = m.q(frame);
                vf7 = PS2_VSUB(vf5, vf6);
                vf7 = sel(vf7, PS2_VMUL(vf7, vf7), kXyz);
                vf7 = sel(vf7, PS2_VADD(vf7, lane<1>(vf7)), kX);
                vf7 = sel(vf7, PS2_VADD(vf7, lane<2>(vf7)), kX);
                ctx->r[2] = _mm_castps_si128(vf7);
                f0 = _mm_cvtss_f32(vf7);
                f1 = lf32(280u);
                c = FPU_C_OLT_S(f0, f1);
                lputf(296u, f0);
                if (!c)
                {
                    total = static_cast<int32_t>(m.u32(work + 1296u));
                    continue;
                }
                g_s21.inRange += s21;
                const __m128 inner = lq(224u), outer = lq(240u);
                m.putq(frame + 32u, inner);
                m.putq(frame + 48u, outer);
                bool hit = false;
                ctx->vu0_vf[5] = vf5;
                ctx->vu0_vf[6] = vf6;
                ctx->vu0_vf[7] = vf7;
                if (L)
                    s21InvQuatPos(m, ctx, work + 176u, light, L, frame, i);
                else
                    invQuatPos(m, ctx, work + 176u, light + 208u, light + 192u, frame);
                const uint32_t kind = lu32(272u);
                bool tested = false;
                if (kind & 1u)
                {
                    SET_GPR_U32(ctx, 4, work + 176u);
                    SET_GPR_U32(ctx, 5, query);
                    SET_GPR_U32(ctx, 6, frame + 32u);
                    SET_GPR_U32(ctx, 7, frame + 48u);
                    sotc_decomp::callGuest(rdram, ctx, runtime, kRateElliptical, 0x010F8904u, frame);
                    f0 = ctx->f[0];
                    tested = true;
                }
                else if (kind & 2u)
                {
                    f0 = rateCube(m, ctx, work + 176u, query, frame + 32u, frame + 48u, frame);
                    tested = true;
                }
                if (tested)
                {
                    c = FPU_C_OLE_S(f20, f0);
                    lputf(284u, f0);
                    hit = c;
                }
                f0 = lf32(284u);
                f1 = lf32(316u);
                f0 = FPU_MUL_S(f0, f1);
                lputf(284u, f0);
                if (hit && count < 32)
                {
                    m.put32(work + 1344u + static_cast<uint32_t>(count) * 4u, light);
                    ++count;
                }
                total = static_cast<int32_t>(m.u32(work + 1296u));
            }
            vf5 = ctx->vu0_vf[5];
            vf6 = ctx->vu0_vf[6];
            ctx->f[1] = f1;
            ctx->f[2] = f2;
            (void)vf7;
        }
        // 0x10f8978.
        if (count == 0)
        {
            // No light: the ambient record over the three (0x150 bytes).
            std::memmove(m.p(work + 576u), m.p(work + 240u), 0x150u);
        }
        else
        {
            std::memset(m.p(work + 576u), 0, 336u);
            // Insertion sort of the list by +0x134.
            for (int32_t t1 = 1; t1 < count; ++t1)
            {
                const uint32_t a3 = m.u32(work + 1344u + static_cast<uint32_t>(t1) * 4u);
                int32_t j = t1 - 1;
                while (j >= 0)
                {
                    const uint32_t other = m.u32(work + 1344u + static_cast<uint32_t>(j) * 4u);
                    f1 = m.f32(a3 + 308u);
                    f0 = m.f32(other + 308u);
                    c = FPU_C_OLT_S(f1, f0);
                    if (!c)
                        break;
                    m.put32(work + 1348u + static_cast<uint32_t>(j) * 4u, other);
                    --j;
                }
                m.put32(work + 1348u + static_cast<uint32_t>(j) * 4u, a3);
            }
            ctx->f[1] = f1;
            ctx->f[0] = f0;
            cond(ctx, c);
            SET_GPR_U32(ctx, 4, work);
            SET_GPR_S32(ctx, 5, count);
            SET_GPR_U32(ctx, 6, frame);
            // Through the table: native (blendLights) or, when it leaves a
            // case to the recompiled code, run to its return.
            sotc_decomp::callGuest(rdram, ctx, runtime, kBlend, 0x010F8AA4u, frame);
            f0 = ctx->f[0];
            c = (ctx->fcr31 & 0x800000u) != 0u;
        }
        if (keep)
        {
            for (uint32_t r = 0; r < 3u; ++r)
            {
                const uint32_t rec = work + r * 64u;
                m.putq(rec + 256u, m.q(rec + 928u));
                f0 = m.f32(rec + 944u);
                f1 = m.f32(rec + 948u);
                f2 = m.f32(rec + 952u);
                m.putf(rec + 272u, f0);
                m.putf(rec + 276u, f1);
                m.putf(rec + 280u, f2);
            }
            ctx->f[1] = f1;
            ctx->f[2] = f2;
        }
        ctx->f[0] = f0;
        cond(ctx, c);
        SET_GPR_S32(ctx, 2, count);
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }

    void execGlobalLightMan(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::switchOn(sotc_decomp::kS21Light))
            return execImpl(rdram, ctx, runtime, false);
        s21Init();
        ++g_s21.calls;
        s21Report();
        ++g_s21.host;
        execImpl(rdram, ctx, runtime, true);
    }

    // ---- manager_sub_010F4FB8 (a0 the sort list): the light pass ------------
    // Called by DispDispObjGroupModel with the frame's sorted objects:
    // LoopExecPreLightColMan; then three walks of the list: each object's
    // light callback (its geodisp class's +0xe0: CalcLightLayoutObj for
    // layout objects with flag 2), each layout object's 010F4A18 (when it
    // has no light parent at +0x198) and its scale (+0x2c of its model's
    // header) on its matrices' +0x80, and the objects with a light parent
    // taking that one's lights; LoopExecAfterLightColMan (a tail jump).
    // GetFirstSortObj / GetNextSortObj / GetLayoutClass / GetGeoDispClass /
    // iosCopyMatrix inline; the rest guest calls from the original's frame.
    constexpr uint32_t kPreLight = 0x010F5CF8u, kAfterLight = 0x010F63C8u, kCameraContext = 0x0108F518u;
    constexpr uint32_t kReverb = 0x010F6420u, kObjLight = 0x010F4A18u, kCopyMatrix = 0x001B9148u;

    // Round 49 (SOTC_FASTNATIVE): the sort list's bucket array as one host
    // range, so the scans for the next non-empty bucket (most of the light
    // pass's instructions: ~1000 empty buckets a walk, three walks) read it
    // directly instead of through Mem::p's scratchpad test per word. The
    // whole range [buckets, buckets + count * 4) must lie in main RAM or in
    // the scratchpad (Mem::p maps it the same way word by word), and the
    // list's index word (list + 16, stored by the scan) outside it.
    typedef uint32_t __attribute__((may_alias)) AliasU32;
    inline const AliasU32 *bucketWords(const Mem &m, uint32_t list, uint32_t buckets, int32_t count)
    {
        const uint32_t a = buckets & ~3u, bytes = static_cast<uint32_t>(count) * 4u;
        if (count <= 0 || count > 0x01000000)
            return nullptr;
        const uint8_t *base;
        if (a < PS2_RAM_SIZE && bytes <= PS2_RAM_SIZE - a)
        {
            base = m.rdram + a;
            const uint32_t idx = list + 16u; // Mem::ok(list, 0x14) holds
            if (idx < PS2_RAM_SIZE && idx + 4u > a && idx < a + bytes)
                return nullptr;
        }
        else if (a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE && bytes <= PS2_SCRATCHPAD_SIZE - (a - PS2_SCRATCHPAD_BASE))
        {
            base = m.spr + (a - PS2_SCRATCHPAD_BASE);
            const uint32_t idx = list + 16u - PS2_SCRATCHPAD_BASE, o = a - PS2_SCRATCHPAD_BASE;
            if (idx < PS2_SCRATCHPAD_SIZE && idx + 4u > o && idx < o + bytes)
                return nullptr;
        }
        else
            return nullptr;
        return reinterpret_cast<const AliasU32 *>(base);
    }
    // The first i in [from, count) whose word is nonzero (count when none).
    inline int32_t scanBuckets(const AliasU32 *w, int32_t from, int32_t count)
    {
        int32_t i = from;
        for (; i + 4 <= count; i += 4)
            if ((w[i] | w[i + 1] | w[i + 2] | w[i + 3]) != 0u)
                break;
        for (; i < count; ++i)
            if (w[i] != 0u)
                return i;
        return count;
    }

    struct SortList
    {
        const Mem &m;
        uint32_t list;
        bool fast = false;
        // Round T3: the walk's second list read from the host list when it is the only one.
        uint32_t first() const
        {
            if (t3view::list2Host(list))
                return t3view::list2First();
            return firstPs2();
        }
        uint32_t next(uint32_t current) const
        {
            if (t3view::list2Host(list))
                return t3view::list2Next(current);
            return nextPs2(current);
        }
        // GetFirstSortObj (0x110ddd8).
        uint32_t firstPs2() const
        {
            const int32_t count = static_cast<int32_t>(m.u32(list + 4u));
            if (count <= 0)
                return 0u;
            m.put32(list + 16u, 0u);
            const uint32_t buckets = m.u32(list);
            if (fast)
            {
                if (const AliasU32 *w = bucketWords(m, list, buckets, count))
                {
                    // The original stores each index it moves to; the last
                    // one stays: the bucket found, or count - 1.
                    const int32_t i = scanBuckets(w, 0, count);
                    if (i != 0)
                        m.put32(list + 16u, static_cast<uint32_t>(i < count ? i : count - 1));
                    return i < count ? w[i] : 0u;
                }
            }
            uint32_t v = m.u32(buckets);
            int32_t i = 0;
            while (v == 0u)
            {
                ++i;
                if (!(i < count))
                    return 0u;
                m.put32(list + 16u, static_cast<uint32_t>(i));
                v = m.u32(buckets + static_cast<uint32_t>(i) * 4u);
            }
            return v;
        }
        // GetNextSortObj (0x110dd28), current != 0.
        uint32_t nextPs2(uint32_t current) const
        {
            uint32_t v = m.u32(current + 8u);
            if (v != 0u)
                return v;
            const int32_t count = static_cast<int32_t>(m.u32(list + 4u));
            const uint32_t buckets = m.u32(list);
            int32_t index = static_cast<int32_t>(m.u32(list + 16u));
            if (fast && index >= -1 && index < count)
            {
                if (const AliasU32 *w = bucketWords(m, list, buckets, count))
                {
                    index = scanBuckets(w, index + 1, count);
                    v = index < count ? w[index] : 0u;
                    m.put32(list + 16u, static_cast<uint32_t>(index));
                    return v;
                }
            }
            for (;;)
            {
                ++index;
                if (index == count)
                {
                    v = 0u;
                    break;
                }
                v = m.u32(buckets + static_cast<uint32_t>(index) * 4u);
                if (v != 0u)
                    break;
            }
            m.put32(list + 16u, static_cast<uint32_t>(index));
            return v;
        }
    };

    // (Round F1: round S23's host list for the light pass's second and third walks, s23light / SOTC_S23LIGHT, deleted: exact but even.)

    // Round T4b / T4c (t4b_objects.h): the light pass's nodes are layout records (their object, class, record and
    // geometry from the host record their writers keep) or geodisp nodes the display walk registered (their object; the
    // node is their GetGeoDispClass). Native only when called from a native display walk that registered every node it
    // put in the list (t4b::Nodes known); otherwise (SOTC_T4=0 / SOTC_T4B=0, the recompiled walk, the records off) the
    // exact light pass for the whole call (nullptr; lightpass_exact.h).
    t4b::Table *t4cLight(PS2Runtime *runtime)
    {
        if (!t4b::nodes().known() || sotc_decomp::onWorkerLane(runtime))
            return nullptr;
        t4b::Table &t = t4b::table();
        if (t.poisoned())
            return nullptr;
        t.flushMoves();
        return &t;
    }
    // A node's record (nullptr: a geodisp node of the walk, or a node whose record went since the walk put it in the
    // list: counted as lostNode, its light work skipped).
    inline const t4b::Obj *t4cRecord(t4b::Table &t, uint32_t node)
    {
        const t4b::Obj *o = t.byRec(node);
        uint32_t object;
        if (!o && !t4b::nodes().find(node, object))
            ++t4b::stats().lostNode;
        return o;
    }
    // The first walk's node: its record, or its object when it is a geodisp node (false: neither, counted).
    inline bool t4cNode(t4b::Table &t, uint32_t node, const t4b::Obj *&o, uint32_t &object)
    {
        o = t.byRec(node);
        if (o)
        {
            object = o->object;
            ++t4b::stats().hostLight;
            return true;
        }
        if (t4b::nodes().find(node, object))
        {
            ++t4b::stats().geoLight;
            return true;
        }
        ++t4b::stats().lostNode;
        return false;
    }
    // The light parent's record (nullptr: none, counted; the takeover skipped).
    inline const t4b::Obj *t4cParent(t4b::Table &t, uint32_t parent, const uint8_t *rdram, bool chk)
    {
        const t4b::Obj *p = t.byObject(parent);
        if (!p)
        {
            ++t4b::stats().lostParent;
            return nullptr;
        }
        ++t4b::stats().hostParent;
        if (chk)
            t4c_check::object(rdram, parent, *p);
        return p;
    }

    // The slot's body (round NB19: the only one; decomp_walk.cpp's T3 slot test names lightPassSw). Round D1's lightPassD1 (it ran
    // only with SOTC_W1=0) and the dispatcher are gone; every call this core declines runs lightpass_exact.h.
    void lightPassSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        static sotc_decomp::NativeCount count("lightPass_010F4FB8");
        count.hit();
        const bool fast = sotc_decomp::fastNativeOn();
        const Mem m(rdram, runtime);
        const uint32_t list = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), frame = sp0 - 0x30u;
        // Round T4c: the nodes' objects, classes, records and geometries from host data (t4cLight), else the exact
        // light pass for the whole call (round NB19, lightpass_exact.h; nothing below has run: the caller's state).
        t4b::Table *const t4bt = t4cLight(runtime);
        if (!t4bt || !Mem::ok(list, 0x14u) || frame >= PS2_RAM_SIZE || sotc_decomp::jalTarget(rdram, 0x010F523Cu) != kCopyMatrix ||
            sotc_decomp::jalTarget(rdram, 0x010F5258u) != kCopyMatrix)
        {
            t4b::stats().fbLight += t4bt ? 0u : 1u;
            t3view::list2Publish(rdram); // round T3: the exact light pass reads the PS2 list
            return lightpass_exact::lightPass(rdram, ctx, runtime);
        }
        const SortList sorted{m, list, fast};
        const bool t4bchk = t4b::checkOn();
        auto call = [&](uint32_t target, uint32_t site) { sotc_decomp::callGuest(rdram, ctx, runtime, target, site + 8u, frame); };
        auto flags64 = [&](uint32_t a)
        {
            uint64_t v;
            std::memcpy(&v, m.p(a & ~7u), 8);
            return v;
        };
        auto put64 = [&](uint32_t a, uint64_t v) { std::memcpy(m.p(a & ~7u), &v, 8); };

        call(kPreLight, 0x010F4FD4u);
        call(kCameraContext, 0x010F4FDCu);
        SET_GPR_U32(ctx, 4, GPR_U32(ctx, 2) + 320u);
        call(kReverb, 0x010F4FE4u);
        sotc_decomp::walk83LightBegin(rdram, runtime); // round 83: the lights' signature for this pass
        // Round C2 (c2scene, SOTC_C2SCENE_PF=2): the list's nodes and their scene records, for the first walk's prefetches (nothing else).
        const bool c2 = c2scene::on() && c2scene::prefetchLevel() >= 2 && !t3view::list2Host(list); // (T3: no PS2 list to prefetch)
        if (c2)
            c2scene::lightBegin(rdram, list);

        // The objects' light callbacks.
        for (uint32_t obj = sorted.first(); obj != 0u; obj = sorted.next(obj))
        {
            if (c2)
                c2scene::lightAhead(rdram, 1, obj);
            // Round T4b / T4c: a layout record's object, record and geometry from its host record; a geodisp node's
            // object from the walk's registration.
            const t4b::Obj *ob;
            uint32_t id;
            if (!t4cNode(*t4bt, obj, ob, id))
                continue;
            if (t4bchk)
                t4c_check::node(rdram, obj, ob, id);
            uint32_t callback = 0u;
            if (ob)
            {
                const uint32_t geo = ob->rec;
                if ((flags64(ob->geo + 608u) & 2u) != 0u && geo != 0u)
                    callback = m.u32(geo + 224u);
                if (callback != 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, obj);
                    call(callback, 0x010F5044u);
                }
            }
            else
            {
                const uint32_t geo = obj; // (GetGeoDispClass of the node's object: the node, as the walk registered it)
                if ((callback = m.u32(geo + 224u)) != 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, obj);
                    // Round 83: a particle system's light through the colours' cache.
                    call(callback, 0x010F5074u);
                }
            }
        }

        // Round 95 (join95): the display walk's particle geodisps, held back
        // while the guest worker steps them, joined and put in the list here,
        // after the layout objects' light callbacks; then their own callbacks
        // (the same branch as above, in the order the walk returns them).
        if (const sotc_decomp::LightMid95 mid = sotc_decomp::g_lightMid95)
        {
            sotc_decomp::g_lightMid95 = nullptr;
            static std::vector<uint32_t> nodes;
            nodes.clear();
            const float fs0 = ctx->f[0], fs1 = ctx->f[1], fs2 = ctx->f[2];
            const uint32_t fcr = ctx->fcr31;
            mid(rdram, ctx, runtime, frame, nodes);
            ctx->f[0] = fs0;
            ctx->f[1] = fs1;
            ctx->f[2] = fs2;
            ctx->fcr31 = fcr;
            for (const uint32_t obj : nodes)
            {
                const uint32_t id = m.u32(obj);
                const uint32_t geo = rdram[(id + 8u) & PS2_RAM_MASK] == 0x24u ? id + 32u : 0u; // GetGeoDispClass
                uint32_t callback;
                if (geo != 0u && (callback = m.u32(geo + 224u)) != 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    SET_GPR_U32(ctx, 5, obj);
                    call(callback, 0x010F5074u);
                }
            }
        }

        sotc_decomp::walk83LightEnd();


        // The layout objects' own lights (010F4A18) and their scale.
        float f0 = ctx->f[0];
        const float f20 = 1.0f;
        bool c = (ctx->fcr31 & 0x800000u) != 0u;
        auto walk2 = [&](uint32_t obj) __attribute__((always_inline))
        {
            const t4b::Obj *ob = t4cRecord(*t4bt, obj); // round T4b / T4c
            if (!ob)
                return; // (a geodisp: GetLayoutClass 0)
            const uint32_t id = ob->object;
            const uint32_t lc = ob->lc;
            uint32_t r = ob->geo;
            if ((flags64(r + 608u) & 2u) != 0u)
            {
                const uint32_t geo = ob->rec;
                if (geo != 0u && m.u32(geo + 224u) != 0u && m.u32(lc + 408u) == 0u)
                {
                    SET_GPR_U32(ctx, 4, id);
                    call(kObjLight, 0x010F5100u);
                    if (t4b::Table::still(ob, id)) // (after the object's light: the record, else the handle taken before)
                        r = ob->geo;
                    else
                        ++t4b::stats().lost;
                }
            }
            const uint32_t header = m.u32(r);
            f0 = m.f32(m.u32(m.u32(header + 32u) + 8u) + 44u);
            // Round T3fix: the compare in the game's float order on the host, the scale as plain float (the VU0
            // multiply it replaces is the same NEON product; no VU0 / v1 register left).
            c = t3::feq(f0, f20);
            if (!c)
            {
                const uint32_t at = m.u32(r + 12u) + 128u;
                float v[4];
                std::memcpy(v, m.p(at & ~0xFu), 16);
                for (float &x : v)
                    x *= f0;
                std::memcpy(m.p(at & ~0xFu), v, 16);
            }
        };
        for (uint32_t obj = sorted.first(); obj != 0u; obj = sorted.next(obj))
            walk2(obj);

        // The objects with a light parent (+0x198): its lights taken over.
        auto walk3 = [&](uint32_t obj) __attribute__((always_inline))
        {
            // Round T4b: both objects' records and geometries from their host records (no guest call in this body).
            const t4b::Obj *ob = t4cRecord(*t4bt, obj);
            if (!ob)
                return; // (a geodisp: GetLayoutClass 0)
            const uint32_t lc = ob->lc;
            const uint32_t geo1 = ob->geo;
            if ((flags64(geo1 + 608u) & 2u) == 0u)
                return;
            const uint32_t geo = ob->rec;
            if (geo == 0u || m.u32(geo + 224u) == 0u)
                return;
            const uint32_t parent = m.u32(lc + 408u);
            if (parent == 0u)
                return;
            const t4b::Obj *pb = t4cParent(*t4bt, parent, rdram, t4bchk);
            if (!pb)
                return;
            const uint32_t rec1 = geo, rec2 = pb->rec;
            const uint32_t geo2 = pb->geo;
            m.putq(rec1 + 16u, m.q(rec2 + 16u));
            {
                const uint32_t a1 = rec1, a0 = rec2;
                const uint64_t v = (flags64(a1 + 192u) & ~1ull) | (static_cast<uint64_t>(rdram[(a0 + 192u) & PS2_RAM_MASK]) & 1u);
                put64(a1 + 192u, v);
            }
            {
                const uint32_t a0 = geo2, a1 = geo1;
                const uint64_t v = (flags64(a1 + 608u) & ~8ull) | (((flags64(a0 + 608u) >> 3) & 0xFFFFu & 1u) << 3);
                put64(a1 + 608u, v);
            }
            auto copyMatrix = [&](uint32_t dst, uint32_t src)
            {
                for (int k = 3; k >= 0; --k)
                    m.putq(dst + static_cast<uint32_t>(k) * 16u, m.q(src + static_cast<uint32_t>(k) * 16u));
            };
            copyMatrix(m.u32(geo1 + 12u) + 80u, m.u32(geo2 + 12u) + 80u);
            copyMatrix(m.u32(geo1 + 12u) + 16u, m.u32(geo2 + 12u) + 16u);
            f0 = m.f32(m.u32(geo2 + 12u) + 212u);
            m.putf(m.u32(geo1 + 12u) + 212u, f0);
            f0 = m.f32(m.u32(geo2 + 12u) + 216u);
            m.putf(m.u32(geo1 + 12u) + 216u, f0);
        };
        for (uint32_t obj = sorted.first(); obj != 0u; obj = sorted.next(obj))
            walk3(obj);
        if (c2)
            c2scene::lightEnd();
        ctx->f[0] = f0;
        cond(ctx, c);
        // The tail jump: LoopExecAfterLightColMan, returning to our caller.
        sotc_decomp::callGuest(rdram, ctx, runtime, kAfterLight, ra0, sp0);
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }

    // ---- manager_sub_010F4A18 (a0 a layout object): its light matrices ------
    // The object's own lights in camera space (no light parent): the
    // specular strength (getSpecularity x the brightness of its geodisp
    // class's +0xb0) at its matrices' +0xd4, +0xd8 from the facing (the
    // camera's +0x150 . the object's +0x40/+0x50/+0x60 x, y, z), the light
    // matrix (+0x10..+0x4c) through the camera's transposed rotation
    // (+0x1a0), its +0x1c / +0x2c / +0x3c scaled by -(+0x288) x (+0x28c);
    // a character of kind 4 has those three set first (0, 1, 0). Flag 4 of
    // +0x260: the lights off (flag 8 clear) or the light position through the
    // inverse of its +0x158 matrix. GetLayoutClass, getSpecularity,
    // GetCharacterClass, iosCalcFColorToBrightness, iosCopyMatrix,
    // iosTransposeMatrix and iosInverseMatrix inline; the camera context
    // (iosgluGetCameraContext) a guest call.
    constexpr uint32_t kInverse = 0x001B9238u, kTranspose = 0x001B91F0u;

    void objectLight(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m(rdram, runtime);
        const uint32_t id = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), frame = sp0 - 0x90u;
        // GetLayoutClass(id) (0x10f1a20) as round NB11 made it host code (decomp_collision.cpp's layoutClassOf, its jump table 0x1194070
        // and the pure getters its call cases reach): kinds 10 / 17 / 19 the object + 0x20, kinds 9 / 11 / 13 / 22 + 0x90, any other 0;
        // the code goes on with that class whatever it is. (Round NB12: the kinds by a getter call and a class of 0 ran the recompiled
        // function before, with an object or a frame outside main RAM; every pointer goes through Mem now, and the jals at 0x10f4a60 /
        // 0x10f4a6c / 0x10f4b60 / 0x10f4c24 / 0x10f4c38 call copyMatrix / the inverse / the brightness / copyMatrix / the transpose:
        // the ELF's words, verified once.)
        static constexpr uint8_t kLayoutOffset[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};
        const uint32_t index = ((m.u32((id + 8u) & ~3u) >> (((id + 8u) & 3u) * 8u)) & 0xFFu) - 9u;
        const uint32_t lc = index < 14u && kLayoutOffset[index] != 0u ? id + kLayoutOffset[index] : 0u;
        const __m128 vf0 = ctx->vu0_vf[0];
        auto matrices = [&] { return m.u32(m.u32(lc + 324u) + 12u); };
        uint64_t flags;
        std::memcpy(&flags, m.p((m.u32(lc + 324u) + 608u) & ~7u), 8);
        float f0 = ctx->f[0], f1 = ctx->f[1], f2 = ctx->f[2];
        auto transform = [&](const __m128 rows[4], __m128 v, __m128 &acc)
        {
            acc = PS2_VMUL(rows[0], lane<0>(v));
            acc = PS2_VADD(acc, PS2_VMUL(rows[1], lane<1>(v)));
            acc = PS2_VADD(acc, PS2_VMUL(rows[2], lane<2>(v)));
            return PS2_VADD(acc, PS2_VMUL(rows[3], lane<3>(v)));
        };
        if (flags & 4u)
        {
            if (!(flags & 8u))
            {
                m.putq(matrices() + 80u, vf0);
                m.put32(matrices() + 28u, 0u);
            }
            else
            {
                // The light position through the inverse of +0x158.
                const uint32_t src = m.u32(lc + 344u);
                __m128 rows[4];
                for (int k = 3; k >= 0; --k)
                    rows[k] = m.q(src + static_cast<uint32_t>(k) * 16u);
                inverseMatrix(m, ctx, frame, rows); // iosInverseMatrix(frame, frame)
                const __m128 inv[4] = {m.q(frame), m.q(frame + 16u), m.q(frame + 32u), m.q(frame + 48u)};
                alignas(16) float pl[4];
                _mm_store_ps(pl, m.q(matrices() + 16u));
                pl[3] = 1.0f;
                f0 = 1.0f;
                const __m128 vf8 = _mm_load_ps(pl);
                __m128 acc;
                const __m128 vf10 = transform(inv, vf8, acc);
                alignas(16) float r[4];
                _mm_store_ps(r, vf10);
                m.putf(matrices() + 16u, r[0]);
                m.putf(matrices() + 20u, r[1]);
                f0 = r[2];
                m.putf(matrices() + 24u, r[2]);
                ctx->vu0_vf[8] = vf8;
                ctx->vu0_vf[10] = vf10;
                ctx->vu0_vf[14] = inv[0];
                ctx->vu0_vf[15] = inv[1];
                ctx->vu0_vf[16] = inv[2];
                ctx->vu0_vf[17] = inv[3];
                ctx->vu0_acc = acc;
            }
            SET_GPR_U32(ctx, 2, matrices());
        }
        else
        {
            const float f20 = 1.0f;
            const uint32_t geo = m.u32(lc + 320u);
            alignas(16) float facing[4] = {m.f32(geo + 64u), m.f32(geo + 80u), m.f32(geo + 96u), f20};
            f0 = facing[2];
            SET_GPR_U32(ctx, 4, id);
            sotc_decomp::callGuest(rdram, ctx, runtime, kCameraContext, 0x010F4B4Cu, frame);
            const uint32_t camera = GPR_U32(ctx, 2);
            const uint32_t specularity = 0x0118BA60u; // getSpecularity (lui 0x119, addiu -0x45a0)
            // iosCalcFColorToBrightness(geo + 0xb0).
            {
                const __m128 b = PS2_VMUL(m.q(m.u32(lc + 320u) + 176u), m.q(0x001E2BD0u));
                alignas(16) float l[4];
                _mm_store_ps(l, b);
                f0 = FPU_ADD_S(FPU_ADD_S(l[0], l[1]), l[2]);
                ctx->vu0_vf[5] = b;
                ctx->vu0_vf[6] = m.q(0x001E2BD0u);
            }
            f2 = FPU_MUL_S(m.f32(specularity), f0);
            m.putf(matrices() + 212u, f2);
            __m128 vf5 = m.q(camera + 336u), vf6 = _mm_load_ps(facing);
            const __m128 vf7 = sel(ctx->vu0_vf[7], PS2_VADD(vf0, lane<3>(vf0)), kX);
            vf6 = sel(vf6, PS2_VMUL(vf5, vf6), kXyz);
            __m128 acc = sel(ctx->vu0_acc, PS2_VADD(vf0, lane<0>(vf6)), kX);
            acc = sel(acc, PS2_VADD(acc, PS2_VMUL(vf7, lane<1>(vf6))), kX);
            vf6 = sel(vf6, PS2_VADD(acc, PS2_VMUL(vf7, lane<2>(vf6))), kX);
            ctx->r[2] = _mm_castps_si128(vf6);
            f1 = _mm_cvtss_f32(vf6);
            f1 = FPU_ADD_S(f1, f20);
            const float f3 = 0.25f;
            f2 = 0.5f;
            f1 = FPU_MUL_S(f1, f3);
            f0 = m.f32(matrices() + 212u);
            f1 = FPU_ADD_S(f1, f2);
            f0 = FPU_MUL_S(f0, f1);
            m.putf(matrices() + 216u, f0);
            ctx->vu0_vf[5] = vf5;
            ctx->vu0_vf[6] = vf6;
            ctx->vu0_vf[7] = vf7;
            ctx->f[3] = f3;
            // GetCharacterClass(id): kind 4 has its light matrix's +0x1c / +0x2c / +0x3c set first.
            const uint8_t type = rdram[(id + 8u) & PS2_RAM_MASK];
            const uint32_t character = (type == 9u || type == 22u) ? id + 144u : 0u;
            if (character != 0u)
            {
                int16_t kind;
                std::memcpy(&kind, m.p((character + 880u) & ~1u), 2);
                if (kind == 4)
                {
                    m.put32(matrices() + 28u, 0u);
                    m.putf(matrices() + 44u, f20);
                    m.put32(matrices() + 60u, 0u);
                }
            }
            sotc_decomp::callGuest(rdram, ctx, runtime, kCameraContext, 0x010F4C20u, frame);
            const uint32_t camera2 = GPR_U32(ctx, 2);
            // iosCopyMatrix(frame, camera + 0x1a0), w row 0 0 0 1, iosTransposeMatrix(frame, frame).
            __m128 rot[4];
            for (int k = 3; k >= 0; --k)
                rot[k] = m.q(camera2 + 416u + static_cast<uint32_t>(k) * 16u);
            rot[3] = vf0;
            const __m128i t8 = _mm_castps_si128(rot[0]), t9 = _mm_castps_si128(rot[1]), t10 = _mm_castps_si128(rot[2]), t11 = _mm_castps_si128(rot[3]);
            const __m128i t12 = PS2_PEXTLW(t9, t8), t13 = PS2_PEXTUW(t9, t8), t14 = PS2_PEXTLW(t11, t10), t15 = PS2_PEXTUW(t11, t10);
            const __m128i r8 = PS2_PCPYLD(t14, t12), r9 = _mm_unpackhi_epi64(t12, t14), r10 = PS2_PCPYLD(t15, t13), r11 = _mm_unpackhi_epi64(t13, t15);
            ctx->r[8] = r8;
            ctx->r[9] = r9;
            ctx->r[10] = r10;
            ctx->r[11] = r11;
            ctx->r[12] = t12;
            ctx->r[13] = t13;
            ctx->r[14] = t14;
            ctx->r[15] = t15;
            const __m128 cols[4] = {_mm_castsi128_ps(r8), _mm_castsi128_ps(r9), _mm_castsi128_ps(r10), _mm_castsi128_ps(r11)};
            // The light matrix (+0x10..) times the transposed rotation.
            const uint32_t lm = matrices() + 16u;
            const __m128 rows[4] = {m.q(lm), m.q(lm + 16u), m.q(lm + 32u), m.q(lm + 48u)};
            __m128 out[4];
            for (int k = 0; k < 4; ++k)
                out[k] = transform(rows, cols[k], acc);
            for (int k = 0; k < 4; ++k)
                m.putq(lm + static_cast<uint32_t>(k) * 16u, out[k]);
            ctx->vu0_vf[14] = rows[0];
            ctx->vu0_vf[15] = rows[1];
            ctx->vu0_vf[16] = rows[2];
            ctx->vu0_vf[17] = rows[3];
            ctx->vu0_vf[24] = out[0];
            ctx->vu0_vf[25] = out[1];
            ctx->vu0_vf[26] = out[2];
            ctx->vu0_vf[27] = out[3];
            ctx->vu0_acc = acc;
            for (uint32_t at : {28u, 44u, 60u})
            {
                const uint32_t r = m.u32(lc + 324u);
                f1 = m.f32(r + 648u);
                f2 = m.f32(r + 652u);
                f1 = FPU_NEG_S(f1);
                const uint32_t mat = m.u32(r + 12u);
                f0 = m.f32(mat + at);
                f1 = FPU_MUL_S(f1, f2);
                f0 = FPU_MUL_S(f0, f1);
                m.putf(mat + at, f0);
            }
            SET_GPR_U32(ctx, 2, m.u32(lc + 324u));
        }
        ctx->f[0] = f0;
        ctx->f[1] = f1;
        ctx->f[2] = f2;
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }
}

namespace decomp_light
{
    void objectLightSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void execGlobalLightManSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
SOTC_DECOMP_FUNCTION(0x010F4A18u, objectLight_010F4A18, decomp_light::objectLightSw);
D1_ALIAS(0x010F4A18u, objectLight_010F4A18, decomp_light::objectLightSw, decomp_light::objectLight);
SOTC_DECOMP_FUNCTION(0x010F4FB8u, lightPass_010F4FB8, decomp_light::lightPassSw);
SOTC_DECOMP_FUNCTION(0x010F8728u, ExecGlobalLightMan, decomp_light::execGlobalLightManSw);
D1_ALIAS(0x010F8728u, ExecGlobalLightMan, decomp_light::execGlobalLightManSw, decomp_light::execGlobalLightMan);
// ---- Round D1 (d1native, SOTC_D1NATIVE=1): the light natives' D1 bodies ------------------------------------------------
// The work area lives in the scratchpad, the objects in main RAM: the cores reach both through D1Spr (the same mapping
// and alignment masks as Mem), named apart from Mem's accessors. VU0 lane math as d1 vec4 ops (operand clamps left
// out: finite data; the result clamps inside d1::v*), the FPU's as d1 scalar ops, VU0 RSQRT through the same
// ps2VuRsqrt (its status kept); registers as locals of a state struct the adapter loads at the entry and stores at the
// exit (the guest calls that remain see the old body's register state).
namespace decomp_light
{
    D1_COUNTER(c_d1ExecGlobal, "ExecGlobalLightMan");
    D1_COUNTER(c_d1ObjectLight, "objectLight_010F4A18");

    // Main RAM or the scratchpad, as the guest address says (Mem's mapping and masks).
    struct D1Spr
    {
        uint8_t *ram, *spr;
        uint8_t *d1ptr(uint32_t a) const
        {
            const uint32_t o = a - PS2_SCRATCHPAD_BASE;
            return o < PS2_SCRATCHPAD_SIZE ? spr + o : ram + (a & PS2_RAM_MASK);
        }
        uint32_t d1u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, d1ptr(a & ~3u), 4);
            return v;
        }
        float d1f32(uint32_t a) const
        {
            float v;
            std::memcpy(&v, d1ptr(a & ~3u), 4);
            return v;
        }
        __m128 d1q(uint32_t a) const
        {
            __m128 v;
            std::memcpy(&v, d1ptr(a & ~0xFu), 16);
            return v;
        }
        void d1put32(uint32_t a, uint32_t v) const { std::memcpy(d1ptr(a & ~3u), &v, 4); }
        void d1putf(uint32_t a, float v) const { std::memcpy(d1ptr(a & ~3u), &v, 4); }
        void d1putq(uint32_t a, __m128 v) const { std::memcpy(d1ptr(a & ~0xFu), &v, 16); }
    };
    inline D1Spr d1Spr(uint8_t *ram, PS2Runtime *runtime) { return D1Spr{ram, runtime->memory().getScratchpad()}; }

    // A 128-bit GPR as a VU0 operand after `SET_GPR_U32(r, lo)`: lo sign-extended in the low doubleword, the upper
    // doubleword the register's (old).
    inline __m128 d1GprVec(uint32_t lo, __m128 old)
    {
        uint32_t w[4];
        std::memcpy(w, &old, 16);
        w[0] = lo;
        w[1] = static_cast<uint32_t>(static_cast<int32_t>(lo) >> 31);
        __m128 v;
        std::memcpy(&v, w, 16);
        return v;
    }
    inline float d1LightBitsF(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t d1LightFBits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }

    // Lane i of a vector (d1::lane's value; named apart from this file's lane<> broadcast).
    template <int i>
    inline float d1Lane(__m128 v) { return vgetq_lane_f32(v, i); }

    // vmulax / vmadday / vmaddaz / vmaddw: rows weighted by v's lanes, ACC the first three.
    inline __m128 d1Xform(const __m128 rows[4], __m128 v, __m128 &acc)
    {
        acc = d1::vmul(rows[0], d1::bc<0>(v));
        acc = d1::vadd(acc, d1::vmul(rows[1], d1::bc<1>(v)));
        acc = d1::vadd(acc, d1::vmul(rows[2], d1::bc<2>(v)));
        return d1::vadd(acc, d1::vmul(rows[3], d1::bc<3>(v)));
    }

    // iosInverseMatrix's result and the registers it leaves (inverseMatrix's, without the context).
    struct D1Inverse
    {
        __m128 vf1, vf2, vf3, vf4, vf8, vf9, acc;
        __m128 t[8]; // the GPRs t0..t7 (r8..r15) as 128-bit lanes
    };
    // m's 3x3 transposed (pextlw / pextuw / pcpyld / pcpyud of the rows with (0, 0, 0, m3.w)), the translation
    // -(R^T t); acc the ACC before (its w lane stays).
    inline void d1InverseMatrix(const __m128 m[4], __m128 accIn, D1Inverse &r)
    {
        const __m128 xyz = d1::mask(1, 1, 1, 0);
        __m128 vf1 = m[3];
        const __m128 vf2 = vf1;
        vf1 = d1::vsel(vf1, d1::vsub(vf1, vf1), xyz);
        const __m128 vf9 = vf1;
        const float32x4x2_t a = vzipq_f32(m[0], m[1]); // t4, t5
        const float32x4x2_t b = vzipq_f32(m[2], vf1);  // t6, t7
        const __m128 vf3 = vcombine_f32(vget_low_f32(a.val[0]), vget_low_f32(b.val[0]));
        const __m128 vf4 = vcombine_f32(vget_high_f32(a.val[0]), vget_high_f32(b.val[0]));
        const __m128 vf8 = vcombine_f32(vget_low_f32(a.val[1]), vget_low_f32(b.val[1]));
        __m128 acc = d1::vsel(accIn, d1::vmul(vf3, d1::bc<0>(vf2)), xyz);
        acc = d1::vsel(acc, d1::vadd(acc, d1::vmul(vf4, d1::bc<1>(vf2))), xyz);
        vf1 = d1::vsel(vf1, d1::vadd(acc, d1::vmul(vf8, d1::bc<2>(vf2))), xyz);
        vf1 = d1::vsel(vf1, d1::vsub(vf9, vf1), xyz);
        r.vf1 = vf1;
        r.vf2 = vf2;
        r.vf3 = vf3;
        r.vf4 = vf4;
        r.vf8 = vf8;
        r.vf9 = vf9;
        r.acc = acc;
        r.t[0] = vf3;
        r.t[1] = vf4;
        r.t[2] = vf8;
        r.t[3] = vf9;
        r.t[4] = a.val[0];
        r.t[5] = a.val[1];
        r.t[6] = b.val[0];
        r.t[7] = b.val[1];
    }

    // ---- manager_sub_010F4A18 (objectLight) -----------------------------------------------------------------------------
    // Flag 4 of the geometry's +0x260: the light position through the inverse of +0x158 (or the lights off), no call: a
    // core (objectLightD3's flag-4 branch). (Round NB21: round D1's objectLightD1, never called since D3, deleted.)
    struct D1ObjLightOwn
    {
        D1Inverse inv;
        __m128 vf8, vf10, acc;
        float f0;
        uint32_t v0;
        bool moved; // the +8 branch ran (its registers are set)
    };
    void objectLightOwnCore(const D1Spr m, uint32_t lc, uint64_t flags, __m128 vf0, __m128 accIn, D1ObjLightOwn &r)
    {
        const uint32_t matrices = m.d1u32(m.d1u32(lc + 324u) + 12u);
        r.moved = false;
        if (!(flags & 8u))
        {
            m.d1putq(matrices + 80u, vf0);
            m.d1put32(matrices + 28u, 0u);
            r.v0 = m.d1u32(m.d1u32(lc + 324u) + 12u);
            return;
        }
        // The light position through the inverse of +0x158 (iosInverseMatrix(frame, frame): the frame below sp is dead
        // after the return, the inverse stays in registers).
        const uint32_t src = m.d1u32(lc + 344u);
        __m128 rows[4];
        for (int k = 3; k >= 0; --k)
            rows[k] = m.d1q(src + static_cast<uint32_t>(k) * 16u);
        d1InverseMatrix(rows, accIn, r.inv);
        const __m128 inv[4] = {r.inv.vf3, r.inv.vf4, r.inv.vf8, r.inv.vf1};
        const __m128 vf8 = d1::vsel(m.d1q(matrices + 16u), d1::splat(1.0f), d1::mask(0, 0, 0, 1));
        __m128 acc;
        const __m128 vf10 = d1Xform(inv, vf8, acc);
        m.d1putf(matrices + 16u, d1Lane<0>(vf10));
        m.d1putf(matrices + 20u, d1Lane<1>(vf10));
        r.f0 = d1Lane<2>(vf10);
        m.d1putf(matrices + 24u, r.f0);
        r.vf8 = vf8;
        r.vf10 = vf10;
        r.acc = acc;
        r.moved = true;
        r.v0 = m.d1u32(m.d1u32(lc + 324u) + 12u);
    }

    void objectLightD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round D3 (end of file)
    void objectLightSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            objectLightD3(rdram, ctx, runtime);
        else
            objectLight(rdram, ctx, runtime);
    }

    // ---- ExecGlobalLightMan (s21light on: execImpl's S21 path) ----------------------------------------------
    // The guest calls (getAmbientColorC, the elliptical volume's rate, the blend) and the S21 inverse-matrix cache keep the
    // old body's register state; the ambient scale, the brightness, each light's distance test, the rates' products and
    // the sort's compares as d1 math on D1Spr; f0 / f1 / f2 / the condition bit locals as before.
    void execGlobalLightManD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++c_d1ExecGlobal.n;
        if (!sotc_decomp::switchOn(sotc_decomp::kS21Light))
            return execGlobalLightMan(rdram, ctx, runtime);
        s21Init();
        ++g_s21.calls;
        s21Report();
        ++g_s21.host;
        const Mem mo(rdram, runtime);
        const D1Spr m{mo.rdram, mo.spr};
        const uint32_t query = GPR_U32(ctx, 4), work = GPR_U32(ctx, 5);
        const uint32_t sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), frame = sp0 - 0xA0u;
        const int32_t globals = static_cast<int32_t>(m.d1u32(work + 0x510u));
        // (round NB12: a pointer outside main RAM / the scratchpad, or more than 32 globals: the Mem-based body, execImpl, which takes
        // any; the recompiled fallback is gone)
        bool sane = Mem::ok(query, 0x20u) && Mem::ok(work, 0x5C4u + 0x80u) && frame < PS2_RAM_SIZE && sp0 <= PS2_RAM_SIZE && globals <= 32;
        for (int32_t i = 0; sane && i < globals; ++i)
            sane = Mem::ok(m.d1u32(work + 0x5C4u + static_cast<uint32_t>(i) * 4u), 0x148u);
        if (!sane)
            return execImpl(rdram, ctx, runtime, false);

        const __m128 xyz = d1::mask(1, 1, 1, 0), mx = d1::mask(1, 0, 0, 0);
        int32_t count = 0; // s8
        float f0 = ctx->f[0], f1 = ctx->f[1], f2 = ctx->f[2];
        bool c = (ctx->fcr31 & 0x800000u) != 0u;
        const bool keep = m.d1u32(query + 24u) == 0u;
        if (keep)
        {
            m.d1putq(frame, m.d1q(query));
            for (uint32_t r = 0; r < 3u; ++r)
            {
                const uint32_t rec = work + r * 64u;
                m.d1putq(rec + 928u, m.d1q(rec + 256u));
                f0 = m.d1f32(rec + 272u);
                f1 = m.d1f32(rec + 276u);
                f2 = m.d1f32(rec + 280u);
                m.d1putf(rec + 944u, f0);
                m.d1putf(rec + 948u, f1);
                m.d1putf(rec + 952u, f2);
            }
            // getAmbientColorC(frame + 16, frame): the colour there, v0 0 for none.
            SET_GPR_U32(ctx, 4, frame + 16u);
            SET_GPR_U32(ctx, 5, frame);
            sotc_decomp::callGuest(rdram, ctx, runtime, kAmbientColorC, 0x010F87B8u, frame);
            __m128 ambient = m.d1q(frame + 16u);
            if (GPR_U64(ctx, 2) != 0u)
            {
                f2 = m.d1f32(frame + 28u);
                f0 = d1LightBitsF(0x3C000000u); // 1 / 128
                f2 = d1::mul(f2, f0);
                __m128 vf5 = ctx->vu0_vf[5], vf6 = ctx->vu0_vf[6];
                for (uint32_t r = 0; r < 3u; ++r)
                {
                    const uint32_t rec = work + r * 64u;
                    SET_GPR_U32(ctx, 4, d1LightFBits(f2));
                    vf5 = m.d1q(rec + 256u);
                    vf6 = _mm_castsi128_ps(GPR_VEC(ctx, 4));
                    vf5 = d1::vsel(vf5, d1::vmul(vf5, d1::bc<0>(vf6)), xyz);
                    m.d1putq(rec + 256u, vf5);
                    f1 = m.d1f32(rec + 272u);
                    f0 = m.d1f32(rec + 280u);
                    f1 = d1::mul(f1, f2);
                    f0 = d1::mul(f0, f2);
                    m.d1putf(rec + 272u, f1);
                    m.d1putf(rec + 280u, f0);
                }
                ctx->vu0_vf[5] = vf5;
                ctx->vu0_vf[6] = vf6;
                ambient = m.d1q(frame + 16u);
            }
            // 0x10f8818: the ambient colour into +0x1f0 (w 1), its brightness (iosCalcFColorToBrightness).
            const uint32_t amb = work + 240u;
            m.d1putq(work + 496u, ambient);
            m.d1putf(work + 540u, 1.0f);
            {
                const __m128 white = m.d1q(0x001E2BD0u);
                const __m128 vf5 = d1::vmul(m.d1q(work + 496u), white);
                f0 = d1::add(d1::add(d1Lane<0>(vf5), d1Lane<1>(vf5)), d1Lane<2>(vf5));
                ctx->vu0_vf[5] = vf5;
                ctx->vu0_vf[6] = white;
            }
            f1 = m.d1f32(amb + 300u);
            f2 = f0;
            f0 = 0.0f;
            c = d1::lt(f1, f0);
            m.d1putf(amb + 320u, f2);
            f0 = c ? d1::mul(-f1, f2) : d1::mul(f1, f2);
            m.d1putf(amb + 304u, f0);

            // 0x10f885c: the global lights (S21: each through one host pointer when 16-aligned and whole).
            int32_t total = globals;
            const float f20 = 0.0f;
            __m128 vf5 = ctx->vu0_vf[5], vf6 = ctx->vu0_vf[6], vf7 = ctx->vu0_vf[7];
            for (int32_t i = 0; i < total; ++i)
            {
                const uint32_t light = m.d1u32(work + 0x5C4u + static_cast<uint32_t>(i) * 4u);
                uint8_t *const L = (light & 0xFu) == 0u && Mem::ok(light, 0x148u) ? m.d1ptr(light) : nullptr;
                auto lu32 = [&](uint32_t o) -> uint32_t
                {
                    if (!L)
                        return m.d1u32(light + o);
                    uint32_t v;
                    std::memcpy(&v, L + o, 4);
                    return v;
                };
                auto lf32 = [&](uint32_t o) -> float
                {
                    if (!L)
                        return m.d1f32(light + o);
                    float v;
                    std::memcpy(&v, L + o, 4);
                    return v;
                };
                auto lq = [&](uint32_t o) -> __m128
                {
                    if (!L)
                        return m.d1q(light + o);
                    __m128 v;
                    std::memcpy(&v, L + o, 16);
                    return v;
                };
                auto lputf = [&](uint32_t o, float v)
                {
                    if (!L)
                        return m.d1putf(light + o, v);
                    std::memcpy(L + o, &v, 4);
                };
                if (lu32(324u) == 0u)
                    continue;
                ++g_s21.lights;
                vf5 = lq(192u);
                vf6 = m.d1q(frame);
                // |light - query|^2 in lane x.
                vf7 = d1::vsub(vf5, vf6);
                vf7 = d1::vsel(vf7, d1::vmul(vf7, vf7), xyz);
                vf7 = d1::vsel(vf7, d1::vadd(vf7, d1::bc<1>(vf7)), mx);
                vf7 = d1::vsel(vf7, d1::vadd(vf7, d1::bc<2>(vf7)), mx);
                ctx->r[2] = _mm_castps_si128(vf7);
                f0 = d1Lane<0>(vf7);
                f1 = lf32(280u);
                c = d1::lt(f0, f1);
                lputf(296u, f0);
                if (!c)
                {
                    total = static_cast<int32_t>(m.d1u32(work + 1296u));
                    continue;
                }
                ++g_s21.inRange;
                m.d1putq(frame + 32u, lq(224u));
                m.d1putq(frame + 48u, lq(240u));
                bool hit = false;
                ctx->vu0_vf[5] = vf5;
                ctx->vu0_vf[6] = vf6;
                ctx->vu0_vf[7] = vf7;
                if (L)
                    s21InvQuatPos(mo, ctx, work + 176u, light, L, frame, i);
                else
                    invQuatPos(mo, ctx, work + 176u, light + 208u, light + 192u, frame);
                const uint32_t kind = lu32(272u);
                bool tested = false;
                if (kind & 1u)
                {
                    SET_GPR_U32(ctx, 4, work + 176u);
                    SET_GPR_U32(ctx, 5, query);
                    SET_GPR_U32(ctx, 6, frame + 32u);
                    SET_GPR_U32(ctx, 7, frame + 48u);
                    sotc_decomp::callGuest(rdram, ctx, runtime, kRateElliptical, 0x010F8904u, frame);
                    f0 = ctx->f[0];
                    tested = true;
                }
                else if (kind & 2u)
                {
                    f0 = rateCube(mo, ctx, work + 176u, query, frame + 32u, frame + 48u, frame);
                    tested = true;
                }
                if (tested)
                {
                    c = d1::le(f20, f0);
                    lputf(284u, f0);
                    hit = c;
                }
                f0 = lf32(284u);
                f1 = lf32(316u);
                f0 = d1::mul(f0, f1);
                lputf(284u, f0);
                if (hit && count < 32)
                {
                    m.d1put32(work + 1344u + static_cast<uint32_t>(count) * 4u, light);
                    ++count;
                }
                total = static_cast<int32_t>(m.d1u32(work + 1296u));
            }
            ctx->f[1] = f1;
            ctx->f[2] = f2;
        }
        // 0x10f8978.
        if (count == 0)
        {
            // No light: the ambient record over the three (0x150 bytes).
            std::memmove(m.d1ptr(work + 576u), m.d1ptr(work + 240u), 0x150u);
        }
        else
        {
            std::memset(m.d1ptr(work + 576u), 0, 336u);
            // Insertion sort of the list by +0x134.
            for (int32_t t1 = 1; t1 < count; ++t1)
            {
                const uint32_t a3 = m.d1u32(work + 1344u + static_cast<uint32_t>(t1) * 4u);
                int32_t j = t1 - 1;
                while (j >= 0)
                {
                    const uint32_t other = m.d1u32(work + 1344u + static_cast<uint32_t>(j) * 4u);
                    f1 = m.d1f32(a3 + 308u);
                    f0 = m.d1f32(other + 308u);
                    c = d1::lt(f1, f0);
                    if (!c)
                        break;
                    m.d1put32(work + 1348u + static_cast<uint32_t>(j) * 4u, other);
                    --j;
                }
                m.d1put32(work + 1348u + static_cast<uint32_t>(j) * 4u, a3);
            }
            ctx->f[1] = f1;
            ctx->f[0] = f0;
            cond(ctx, c);
            SET_GPR_U32(ctx, 4, work);
            SET_GPR_S32(ctx, 5, count);
            SET_GPR_U32(ctx, 6, frame);
            // Through the table: native (blendLights) or, when it leaves a case to the recompiled code, run to its return.
            sotc_decomp::callGuest(rdram, ctx, runtime, kBlend, 0x010F8AA4u, frame);
            f0 = ctx->f[0];
            c = (ctx->fcr31 & 0x800000u) != 0u;
        }
        if (keep)
        {
            for (uint32_t r = 0; r < 3u; ++r)
            {
                const uint32_t rec = work + r * 64u;
                m.d1putq(rec + 256u, m.d1q(rec + 928u));
                f0 = m.d1f32(rec + 944u);
                f1 = m.d1f32(rec + 948u);
                f2 = m.d1f32(rec + 952u);
                m.d1putf(rec + 272u, f0);
                m.d1putf(rec + 276u, f1);
                m.d1putf(rec + 280u, f2);
            }
            ctx->f[1] = f1;
            ctx->f[2] = f2;
        }
        ctx->f[0] = f0;
        cond(ctx, c);
        SET_GPR_S32(ctx, 2, count);
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }

    void execGlobalLightManSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            execGlobalLightManD1(rdram, ctx, runtime);
        else
            execGlobalLightMan(rdram, ctx, runtime);
    }
}

// ---- Round D3 (d1native): objectLight (manager_sub_010F4A18) partial -> full -------------------------
// The VU0 lane math as d1 vec4 ops, the FPU's as d1 scalar ops (the EE divide kept: ps2FpuDivide with a local fcr31 and
// its flags), registers in state structs the adapters load at the entry and store at the exit. Operand clamps
// (ps2VuOperand) kept where a lane can be stale: the query point's lanes in the cube rate, the full-width products of
// RAM vectors in the blend (their w lanes reach the registers left). objectLight: the two iosgluGetCameraContext guest
// calls as the camera context's core (the table index at 0x118fe4c, the context at 0x122a8f0 + 4 x index, the callee's
// frame word ra, the hook's note s4NoteCamera when sotc_native's hook holds the slot over decomp_leaves'
// gluCameraContext): calls direct 2.
namespace sotc_native
{
    void getCameraContextHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    bool a10CamHookHolds();
    void s4NoteCamera(uint32_t context);
}
namespace decomp_leaves
{
    void gluCameraContext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
namespace decomp_light
{
    // ---- manager_sub_010F4A18 (objectLight) partial -> full --------------------------------------------------------------
    struct D3ObjLightRegs
    {
        __m128 vf[28]; // vf0 .. vf27 (vf0 read only)
        __m128 acc;
        __m128 r2, t[8]; // r2 and r8..r15 as 128 bits
        uint64_t r3, r4;
        float f0, f1, f2, f3;
    };
    // iosgluGetCameraContext as a jal at `ra` with sp = frame leaves it (decomp_leaves::gluCameraContext: its frame's ra
    // word, v1 the index x 4, v0 the context) and the hook's note.
    PS2_FORCE_INLINE uint32_t d3LCamera(const D1Spr m, uint32_t frame, uint32_t ra, bool note, D3ObjLightRegs &s)
    {
        const uint64_t raw = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(ra)));
        std::memcpy(m.ram + ((frame - 0x10u) & PS2_RAM_MASK), &raw, 8);
        const uint32_t v1 = m.d1u32(0x0118FE4Cu) << 2;
        const uint32_t v0 = m.d1u32(0x0122A8F0u + v1);
        s.r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v1)));
        s.r2 = d1GprVec(v0, s.r2);
        if (note)
            sotc_native::s4NoteCamera(v0);
        return v0;
    }
    // id the object, lc its layout class, frame the old body's frame (sp - 0x90).
    void d3ObjectLightCore(const D1Spr m, uint32_t id, uint32_t lc, uint32_t frame, bool note, D3ObjLightRegs &s)
    {
        const __m128 vf0 = s.vf[0];
        auto matrices = [&] { return m.d1u32(m.d1u32(lc + 324u) + 12u); };
        uint64_t flags;
        std::memcpy(&flags, m.d1ptr((m.d1u32(lc + 324u) + 608u) & ~7u), 8);
        if (flags & 4u)
        {
            D1ObjLightOwn r;
            objectLightOwnCore(m, lc, flags, vf0, s.acc, r);
            if (r.moved)
            {
                const D1Inverse &v = r.inv;
                s.vf[1] = v.vf1;
                s.vf[2] = v.vf2;
                s.vf[3] = v.vf3;
                s.vf[4] = v.vf4;
                s.vf[9] = v.vf9;
                for (int k = 0; k < 8; ++k)
                    s.t[k] = v.t[k];
                s.vf[8] = r.vf8;
                s.vf[10] = r.vf10;
                s.vf[14] = v.vf3;
                s.vf[15] = v.vf4;
                s.vf[16] = v.vf8;
                s.vf[17] = v.vf1;
                s.acc = r.acc;
                s.f0 = r.f0;
            }
            s.r2 = d1GprVec(r.v0, s.r2);
            return;
        }
        const float f20 = 1.0f;
        const uint32_t geo = m.d1u32(lc + 320u);
        const __m128 facing = d1::make(m.d1f32(geo + 64u), m.d1f32(geo + 80u), m.d1f32(geo + 96u), f20);
        s.f0 = m.d1f32(geo + 96u);
        s.r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(id)));
        const uint32_t camera = d3LCamera(m, frame, 0x010F4B4Cu, note, s);
        const uint32_t specularity = 0x0118BA60u; // getSpecularity (lui 0x119, addiu -0x45a0)
        const __m128 white = m.d1q(0x001E2BD0u);
        // iosCalcFColorToBrightness(geo + 0xb0).
        const __m128 b = d1::vmul(m.d1q(m.d1u32(lc + 320u) + 176u), white);
        s.f0 = d1::add(d1::add(d1Lane<0>(b), d1Lane<1>(b)), d1Lane<2>(b));
        s.f2 = d1::mul(m.d1f32(specularity), s.f0);
        m.d1putf(matrices() + 212u, s.f2);
        const __m128 vf5 = m.d1q(camera + 336u);
        const __m128 mx = d1::mask(1, 0, 0, 0);
        const __m128 vf7 = d1::vsel(s.vf[7], d1::vadd(vf0, d1::bc<3>(vf0)), mx);
        __m128 vf6 = d1::vsel(facing, d1::vmul(vf5, facing), d1::mask(1, 1, 1, 0));
        __m128 acc = d1::vsel(s.acc, d1::vadd(vf0, d1::bc<0>(vf6)), mx);
        acc = d1::vsel(acc, d1::vadd(acc, d1::vmul(vf7, d1::bc<1>(vf6))), mx);
        vf6 = d1::vsel(vf6, d1::vadd(acc, d1::vmul(vf7, d1::bc<2>(vf6))), mx);
        s.r2 = vf6;
        s.f1 = d1::add(d1Lane<0>(vf6), f20);
        const float f3 = 0.25f;
        s.f2 = 0.5f;
        s.f1 = d1::mul(s.f1, f3);
        s.f0 = m.d1f32(matrices() + 212u);
        s.f1 = d1::add(s.f1, s.f2);
        s.f0 = d1::mul(s.f0, s.f1);
        m.d1putf(matrices() + 216u, s.f0);
        s.vf[5] = vf5;
        s.vf[6] = vf6;
        s.vf[7] = vf7;
        s.f3 = f3;
        // GetCharacterClass(id): kind 4 has its light matrix's +0x1c / +0x2c / +0x3c set first.
        const uint8_t type = m.ram[(id + 8u) & PS2_RAM_MASK];
        const uint32_t character = (type == 9u || type == 22u) ? id + 144u : 0u;
        if (character != 0u)
        {
            int16_t kind;
            std::memcpy(&kind, m.d1ptr((character + 880u) & ~1u), 2);
            if (kind == 4)
            {
                m.d1put32(matrices() + 28u, 0u);
                m.d1putf(matrices() + 44u, f20);
                m.d1put32(matrices() + 60u, 0u);
            }
        }
        const uint32_t camera2 = d3LCamera(m, frame, 0x010F4C20u, note, s);
        // iosCopyMatrix(frame, camera + 0x1a0), w row 0 0 0 1, iosTransposeMatrix(frame, frame).
        __m128 rot[4];
        for (int k = 3; k >= 0; --k)
            rot[k] = m.d1q(camera2 + 416u + static_cast<uint32_t>(k) * 16u);
        rot[3] = vf0;
        const float32x4x2_t z01 = vzipq_f32(rot[0], rot[1]); // t12, t13
        const float32x4x2_t z23 = vzipq_f32(rot[2], rot[3]); // t14, t15
        const __m128 cols[4] = {vcombine_f32(vget_low_f32(z01.val[0]), vget_low_f32(z23.val[0])), vcombine_f32(vget_high_f32(z01.val[0]), vget_high_f32(z23.val[0])),
                                vcombine_f32(vget_low_f32(z01.val[1]), vget_low_f32(z23.val[1])), vcombine_f32(vget_high_f32(z01.val[1]), vget_high_f32(z23.val[1]))};
        for (int k = 0; k < 4; ++k)
            s.t[k] = cols[k];
        s.t[4] = z01.val[0];
        s.t[5] = z01.val[1];
        s.t[6] = z23.val[0];
        s.t[7] = z23.val[1];
        // The light matrix (+0x10..) times the transposed rotation.
        const uint32_t lm = matrices() + 16u;
        const __m128 rows[4] = {m.d1q(lm), m.d1q(lm + 16u), m.d1q(lm + 32u), m.d1q(lm + 48u)};
        __m128 out[4];
        for (int k = 0; k < 4; ++k)
            out[k] = d1Xform(rows, cols[k], acc);
        for (int k = 0; k < 4; ++k)
            m.d1putq(lm + static_cast<uint32_t>(k) * 16u, out[k]);
        for (int k = 0; k < 4; ++k)
        {
            s.vf[14 + k] = rows[k];
            s.vf[24 + k] = out[k];
        }
        s.acc = acc;
        for (uint32_t at : {28u, 44u, 60u})
        {
            const uint32_t r = m.d1u32(lc + 324u);
            s.f1 = m.d1f32(r + 648u);
            s.f2 = m.d1f32(r + 652u);
            s.f1 = -s.f1;
            const uint32_t mat = m.d1u32(r + 12u);
            s.f0 = m.d1f32(mat + at);
            s.f1 = d1::mul(s.f1, s.f2);
            s.f0 = d1::mul(s.f0, s.f1);
            m.d1putf(mat + at, s.f0);
        }
        s.r2 = d1GprVec(m.d1u32(lc + 324u), s.r2);
    }

    void objectLightD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem mo(rdram, runtime);
        const D1Spr m{mo.rdram, mo.spr};
        const uint32_t id = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), frame = sp0 - 0x90u;
        const uint32_t index = static_cast<uint32_t>(rdram[(id + 8u) & PS2_RAM_MASK]) - 9u;
        const uint32_t target = index < 0xEu ? m.d1u32(0x01194070u + index * 4u) : 0u;
        const uint32_t lc = target == 0x010F1A58u ? id + 0x20u : (target == 0x010F1A98u ? id + 0x90u : 0u);
        const PS2Runtime::RecompiledFunction camSlot = sotc_decomp::guestFunction(runtime, kCameraContext);
        const bool hook = camSlot == &sotc_native::getCameraContextHook && sotc_native::a10CamHookHolds();
        const bool plain = camSlot == &decomp_leaves::gluCameraContext;
        if (lc == 0u || !Mem::ok(id, 0x10u) || frame >= PS2_RAM_SIZE || frame < 0x10u || sotc_decomp::jalTarget(rdram, 0x010F4A60u) != kCopyMatrix ||
            sotc_decomp::jalTarget(rdram, 0x010F4A6Cu) != kInverse || sotc_decomp::jalTarget(rdram, 0x010F4B60u) != kBrightness ||
            sotc_decomp::jalTarget(rdram, 0x010F4C24u) != kCopyMatrix || sotc_decomp::jalTarget(rdram, 0x010F4C38u) != kTranspose ||
            !(hook || plain) || !sotc_decomp::leavesOn() || sotc_decomp::onWorkerLane(runtime))
            return objectLight(rdram, ctx, runtime);
        ++c_d1ObjectLight.n;
        D3ObjLightRegs s;
        for (int k = 0; k < 28; ++k)
            s.vf[k] = ctx->vu0_vf[k];
        s.acc = ctx->vu0_acc;
        s.r2 = _mm_castsi128_ps(ctx->r[2]);
        for (int k = 0; k < 8; ++k)
            s.t[k] = _mm_castsi128_ps(ctx->r[8 + k]);
        s.r3 = GPR_U64(ctx, 3);
        s.r4 = GPR_U64(ctx, 4);
        s.f0 = ctx->f[0];
        s.f1 = ctx->f[1];
        s.f2 = ctx->f[2];
        s.f3 = ctx->f[3];
        d3ObjectLightCore(m, id, lc, frame, hook, s);
        for (int k = 1; k < 28; ++k)
            ctx->vu0_vf[k] = s.vf[k];
        ctx->vu0_acc = s.acc;
        ctx->r[2] = _mm_castps_si128(s.r2);
        for (int k = 0; k < 8; ++k)
            ctx->r[8 + k] = _mm_castps_si128(s.t[k]);
        SET_GPR_U64(ctx, 3, s.r3);
        SET_GPR_U64(ctx, 4, s.r4);
        ctx->f[0] = s.f0;
        ctx->f[1] = s.f1;
        ctx->f[2] = s.f2;
        ctx->f[3] = s.f3;
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }
}
