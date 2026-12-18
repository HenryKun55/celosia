// nodeinterp_core.h (round NB22): the fast core of CalcNodeInterp (0x10bb258), in front of nodeinterp_exact.h's body, bit-exact
// (tools/nb22_nodecheck.py: the slot as release runs it against the generated function, every register at 128 bits, FPU, fcr31,
// hi / lo, VU0 vf / ACC / Q / status, all 32 MB).
//
// The same instructions as nodeinterp_exact::run, in the same order, with the same operations (PS2_VMUL / PS2_VADD / PS2_VSUB
// with the generated code's K forms where it uses them: ps2VuOperand is idempotent, so a known operand's clamp left out gives the
// same bits; FPU_* / ps2FpuDivide / ps2VuRsqrt), but:
//   - the guest registers live in locals (GPRs as low / high 64-bit halves, FPRs, vf, ACC, Q, status, fcr31, hi / lo), loaded
//     once and written back once at the end (no ctx traffic per instruction, no reload after every guest store);
//   - the callees are inline: memset (0x1283d0, the runtime's stub: 16 zero bytes at a0, v0 = a0's 128 bits) and
//     SetQuaternionByAxisRotateVWithNoRegularize (0x1bbda8) with iosGetTableSin / Cos (0x1be520 / 0x1be570): their frame (s0 s1 s2
//     ra at sp - 0x20 and their reads back), v0 v1 a0 at f0 vf5 vf6 as they leave them, the qword and the w word at a0.
// Declined to the exact body (before anything is written): a jal word of the nine call sites that is not the ELF's (another
// callee would run there).
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#include "nodeinterp_exact.h"

namespace nodeinterp_core
{
    using V = __m128;
    using nodeinterp_exact::bc;
    using nodeinterp_exact::codeWord;
    using nodeinterp_exact::put;
    using nodeinterp_exact::yzx;
    using nodeinterp_exact::zxy;

    constexpr uint32_t kJalMemset = 0x0C04A0F4u, kJalQuat = 0x0C06EF6Au; // jal 0x1283d0 / jal 0x1bbda8
    constexpr uint32_t kMemsetSites[2] = {0x010BB324u, 0x010BB3D0u};
    constexpr uint32_t kQuatSites[7] = {0x010BB40Cu, 0x010BB51Cu, 0x010BB564u, 0x010BB5C0u, 0x010BB660u, 0x010BB858u, 0x010BB8DCu};

    __attribute__((always_inline)) inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
    __attribute__((always_inline)) inline uint32_t fb(float v) { uint32_t b; std::memcpy(&b, &v, 4); return b; }
    __attribute__((always_inline)) inline float bf(uint32_t b) { float v; std::memcpy(&v, &b, 4); return v; }

    // The quaternion product vf[d] = vf[a] x vf[b] (nodeinterp_exact::qmul), the generated code's K forms (the adds of results).
    __attribute__((always_inline)) inline void qmul(V *f, V &acc, int d, int a, int b, int t1, int t2, int t3)
    {
        f[d] = PS2_VMUL(f[a], f[b]);
        f[d] = put<1, 0, 0, 0>(f[d], PS2_VADD_K(1, 1, f[d], bc<1>(f[d])));
        f[d] = put<1, 0, 0, 0>(f[d], PS2_VADD_K(1, 1, f[d], bc<2>(f[d])));
        f[d] = put<0, 0, 0, 1>(f[d], PS2_VSUB_K(1, 1, f[d], bc<0>(f[d])));
        f[t1] = put<1, 1, 1, 0>(f[t1], PS2_VMUL(f[b], bc<3>(f[a])));
        f[t2] = put<1, 1, 1, 0>(f[t2], PS2_VMUL(f[a], bc<3>(f[b])));
        acc = put<1, 1, 1, 0>(acc, PS2_VMUL(yzx(f[b]), zxy(f[a])));
        f[t3] = put<1, 1, 1, 0>(f[t3], PS2_VSUB_K(1, 1, acc, PS2_VMUL(yzx(f[a]), zxy(f[b]))));
        f[d] = put<1, 1, 1, 0>(f[d], PS2_VADD_K(1, 1, f[t1], f[t2]));
        f[d] = put<1, 1, 1, 0>(f[d], PS2_VADD_K(1, 1, f[d], f[t3]));
    }
    // vf15.x = the 4-lane dot of vf14 and `with` (vmul.xyzw; vaddy.x / vaddz.x / vaddw.x).
    __attribute__((always_inline)) inline void dot15(V *f, V with)
    {
        f[15] = PS2_VMUL(f[14], with);
        f[15] = put<1, 0, 0, 0>(f[15], PS2_VADD_K(1, 1, f[15], bc<1>(f[15])));
        f[15] = put<1, 0, 0, 0>(f[15], PS2_VADD_K(1, 1, f[15], bc<2>(f[15])));
        f[15] = put<1, 0, 0, 0>(f[15], PS2_VADD_K(1, 1, f[15], bc<3>(f[15])));
    }

#ifdef NODEINTERP_HOST_TEST
    inline unsigned g_fastNodes, g_slowNodes; // the check's counts of the non-root blend nodes the fast / faithful way ran
#define NC_FAST_NODE() ++g_fastNodes
#define NC_SLOW_NODE() ++g_slowNodes
#else
#define NC_FAST_NODE() ((void)0)
#define NC_SLOW_NODE() ((void)0)
#endif

    // The core runs: the nine call sites jump to the callees inlined here.
    inline bool takes(const uint8_t *rdram)
    {
        for (uint32_t s : kMemsetSites)
            if (codeWord(rdram, s) != kJalMemset)
                return false;
        for (uint32_t s : kQuatSites)
            if (codeWord(rdram, s) != kJalQuat)
                return false;
        return true;
    }

    inline void run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!takes(rdram))
            return nodeinterp_exact::run(rdram, ctx, runtime);

        // the registers in locals
        uint64_t L[32], H[32];
        for (int i = 0; i < 32; ++i)
        {
            std::memcpy(&L[i], reinterpret_cast<const uint8_t *>(&ctx->r[i]), 8);
            std::memcpy(&H[i], reinterpret_cast<const uint8_t *>(&ctx->r[i]) + 8, 8);
        }
        float f[32];
        for (int i : {0, 1, 2, 3, 4, 12, 20, 21, 22})
            f[i] = ctx->f[i];
        V vf[32];
        for (int i : {0, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 29, 30, 31})
            vf[i] = ctx->vu0_vf[i];
        V acc = ctx->vu0_acc;
        float vq = ctx->vu0_q;
        uint16_t status = ctx->vu0_status;
        uint32_t fcr = ctx->fcr31;
        uint64_t rhi = ctx->hi, rlo = ctx->lo;

#define NC_U(n) static_cast<uint32_t>(L[n])
#define NC_S(n, v) (L[n] = sx(static_cast<uint32_t>(v)))
#define NC_D(n, v) (L[n] = static_cast<uint64_t>(v))
#define NC_Q(n) L[n]
#define NC_INL __attribute__((always_inline))
        auto vec = [&](int n) NC_INL { __m128i v; std::memcpy(reinterpret_cast<uint8_t *>(&v), &L[n], 8); std::memcpy(reinterpret_cast<uint8_t *>(&v) + 8, &H[n], 8); return v; };
        auto setvec = [&](int n, __m128i v) NC_INL { std::memcpy(&L[n], reinterpret_cast<const uint8_t *>(&v), 8); std::memcpy(&H[n], reinterpret_cast<const uint8_t *>(&v) + 8, 8); };
        auto fbits = [&](int n) NC_INL { return fb(f[n]); };
        auto setf = [&](int n, uint32_t b) NC_INL { f[n] = bf(b); };
        auto lw = [&](uint32_t a) NC_INL { return READ32(a); };
        auto ld = [&](uint32_t a) NC_INL { return READ64(a); };
        auto sd = [&](uint32_t a, uint64_t v) NC_INL { WRITE64(a, v); };
        auto lwc1 = [&](int n, uint32_t a) NC_INL { setf(n, lw(a)); };
        auto swc1 = [&](int n, uint32_t a) NC_INL { WRITE32(a, fbits(n)); };
        auto lq = [&](int n, uint32_t a) NC_INL { setvec(n, READ128(a)); };
        auto sq = [&](int n, uint32_t a) NC_INL { WRITE128(a, vec(n)); };
        auto lqc2 = [&](int n, uint32_t a) NC_INL { vf[n] = _mm_castsi128_ps(READ128(a)); };
        auto sqc2 = [&](int n, uint32_t a) NC_INL { WRITE128(a, _mm_castps_si128(vf[n])); };
        auto lui = [&](int n, uint32_t site) NC_INL { NC_S(n, (codeWord(rdram, site) & 0xFFFFu) << 16); };
        auto imm = [&](uint32_t site) NC_INL { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(rdram, site) & 0xFFFFu))); };
        auto cvtw = [&](int d, int s) NC_INL { const int32_t t = FPU_CVT_W_S(f[s]); std::memcpy(&f[d], &t, 4); };
        auto sra16 = [&](int d, int s) NC_INL { NC_S(d, static_cast<uint32_t>(static_cast<int32_t>(NC_U(s)) >> 16)); };
        auto clt = [&](bool c) NC_INL { fcr = c ? (fcr | 0x800000u) : (fcr & ~0x800000u); };
        auto fconst = [&](int n, uint32_t bits) NC_INL { NC_S(1, bits); setf(n, bits); }; // lui at (ori); mtc1 at, f[n]
        auto shl16 = [&](int d, uint32_t v) NC_INL { NC_S(d, v << 16); };
        // A jal word the function's own stores changed after the entry's test (its arrays over its code): the call as the exact
        // body makes it, the registers through the context.
        auto spill = [&]() NC_INL {
            for (int i = 1; i < 32; ++i)
            {
                std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[i]), &L[i], 8);
                std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[i]) + 8, &H[i], 8);
            }
            for (int i : {0, 1, 2, 3, 4, 12, 20, 21, 22})
                ctx->f[i] = f[i];
            for (int i : {0, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 29, 30, 31})
                ctx->vu0_vf[i] = vf[i];
            ctx->vu0_acc = acc, ctx->vu0_q = vq, ctx->vu0_status = status, ctx->fcr31 = fcr, ctx->hi = rhi, ctx->lo = rlo;
        };
        auto fill = [&]() NC_INL {
            for (int i = 1; i < 32; ++i)
            {
                std::memcpy(&L[i], reinterpret_cast<const uint8_t *>(&ctx->r[i]), 8);
                std::memcpy(&H[i], reinterpret_cast<const uint8_t *>(&ctx->r[i]) + 8, 8);
            }
            for (int i : {0, 1, 2, 3, 4, 12, 20, 21, 22})
                f[i] = ctx->f[i];
            for (int i : {0, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 29, 30, 31})
                vf[i] = ctx->vu0_vf[i];
            acc = ctx->vu0_acc, vq = ctx->vu0_q, status = ctx->vu0_status, fcr = ctx->fcr31, rhi = ctx->hi, rlo = ctx->lo;
        };
        auto otherCall = [&](uint32_t site) NC_INL {
            spill();
            nodeinterp_exact::callGuest(rdram, ctx, runtime, (codeWord(rdram, site) & 0x03FFFFFFu) << 2, site + 8u, NC_U(29));
            fill();
        };
        // memset(a0, 0, 16) at the jal `site` (the runtime's stub: a1 & 0xff bytes, a2 of them; v0 = a0, 128 bits)
        auto memset16 = [&](uint32_t site) NC_INL {
            if (__builtin_expect(codeWord(rdram, site) != kJalMemset, 0))
                return otherCall(site);
            NC_S(31, site + 8u);
            const uint32_t a = NC_U(4);
            WRITE64(a, 0u);
            WRITE64(a + 8u, 0u);
            L[2] = L[4], H[2] = H[4];
        };
        // iosGetTableSin (sin = true) / Cos of a0: f0 = the quarter-wave table's value, v0 v1 a0 at as the callee leaves them
        auto sinCos = [&](bool sin) NC_INL {
            uint32_t a0 = NC_U(4) << 16;
            if (sin)
                a0 += 0xC0000000u;
            a0 = static_cast<uint32_t>(static_cast<int32_t>(a0) >> 16);
            if (static_cast<int32_t>(a0) < 0)
                a0 = 0u - a0;
            uint64_t v1 = 0u;
            if (!(static_cast<int32_t>(a0) < 0x4000))
            {
                v1 = 1u;
                a0 = 0x8000u - a0;
            }
            NC_S(4, a0);
            NC_D(3, v1);
            NC_S(2, a0 << 2);
            NC_S(1, 0x200000u + (a0 << 2));
            f[0] = bf(READ32(NC_U(1) + 0x2EC0u));
            if (v1 != 0u)
                f[0] = FPU_NEG_S(f[0]);
        };
        // SetQuaternionByAxisRotateVWithNoRegularize(a0 out, a1 angle, a2 axis) at the jal `site`: (axis x sin, cos) of half the
        // angle at a0; its frame below sp
        auto axisQuat = [&](uint32_t site) NC_INL {
            if (__builtin_expect(codeWord(rdram, site) != kJalQuat, 0))
                return otherCall(site);
            NC_S(31, site + 8u);
            const uint32_t csp = NC_U(29) - 0x20u;
            sd(csp, L[16]);
            NC_S(16, static_cast<uint32_t>(static_cast<int32_t>(NC_U(5) << 16) >> 17));
            sd(csp + 8u, L[17]);
            L[17] = L[4];
            L[4] = L[16];
            sd(csp + 0x10u, L[18]);
            sd(csp + 0x18u, L[31]);
            NC_S(31, 0x1BBDD4u);
            L[18] = L[6];
            sinCos(true);
            NC_S(2, fbits(0));                                    // mfc1 v0, f0
            vf[5] = _mm_castsi128_ps(READ128(NC_U(18)));          // lqc2 vf5, (s2)
            vf[6] = _mm_castsi128_ps(vec(2));                     // qmtc2 v0, vf6
            vf[5] = PS2_VMUL(vf[5], bc<0>(vf[6]));                // vmulx.xyzw vf5, vf5, vf6x
            WRITE128(NC_U(17), _mm_castps_si128(vf[5]));
            NC_S(31, 0x1BBDF0u);
            L[4] = L[16];
            sinCos(false);
            WRITE32(NC_U(17) + 0xCu, fbits(0));
            L[16] = ld(csp);
            L[17] = ld(csp + 8u);
            L[18] = ld(csp + 0x10u);
            L[31] = ld(csp + 0x18u);
        };
        // lqc2 vf11, (ra); lqc2 vf12, (rb); the product into vf13; sqc2 vf13, (rd)
        auto qstep = [&](int ra, int rb, int rd) NC_INL { lqc2(11, NC_U(ra)); lqc2(12, NC_U(rb)); qmul(vf, acc, 13, 11, 12, 14, 15, 16); sqc2(13, NC_U(rd)); };

        // prologue: the frame, the saves; s3 = a0 + 0x90 for a character (type 9 or 0x16), else 0
        const uint32_t sp = NC_U(29) - 0xE0u;
        NC_S(29, sp);
        NC_S(2, 9u);
        sd(sp + 0x70u, NC_Q(16)), NC_D(16, NC_Q(5));
        sd(sp + 0x88u, NC_Q(19)), NC_S(19, NC_U(4) + 0x90u);
        sd(sp + 0x98u, NC_Q(21)), NC_D(21, 0u);
        swc1(22, sp + 0xD0u);
        sd(sp + 0x78u, NC_Q(17));
        sd(sp + 0x80u, NC_Q(18));
        sd(sp + 0x90u, NC_Q(20));
        sd(sp + 0xA0u, NC_Q(22));
        sd(sp + 0xA8u, NC_Q(23));
        sd(sp + 0xB0u, NC_Q(30));
        sd(sp + 0xB8u, NC_Q(31));
        swc1(21, sp + 0xC8u), swc1(20, sp + 0xC0u);
        NC_S(6, READ8(NC_U(4) + 8u));
        f[22] = FPU_MOV_S(f[12]);
        if (NC_Q(6) != NC_Q(2))
        {
            NC_S(2, 0x16u);
            NC_D(3, NC_Q(19));
            NC_D(2, NC_Q(6) ^ NC_Q(2));
            NC_D(19, 0u);
            if (NC_Q(2) == 0u)
                L[19] = L[3], H[19] = H[3]; // movz: the whole register
        }
        uint32_t s3 = NC_U(19);
        setf(3, 0x47000000u);
        NC_D(4, NC_Q(29));
        lwc1(1, s3 + 0x728u);
        NC_D(5, 0u);
        fconst(2, 0x40490FDAu);
        NC_S(6, 0x10u);
        f[1] = FPU_MUL_S(f[1], f[3]);
        lwc1(0, s3 + 0x440u);
        f[0] = FPU_MUL_S(f[0], f[3]);
        f[1] = ps2FpuDivide(fcr, f[1], f[2]);
        f[0] = ps2FpuDivide(fcr, f[0], f[2]);
        cvtw(2, 1);
        shl16(2, fbits(2));
        sra16(20, 2);
        cvtw(1, 0);
        shl16(3, fbits(1));
        sra16(17, 3);
        memset16(0x010BB324u); // memset(sp, 0, 16)
        // 0x10bb32c: the identity at sp, the root's position / rotation, the class's motion object
        fconst(0, 0x3F800000u);
        NC_S(5, NC_U(16) + 8u);
        s3 = NC_U(19);
        swc1(0, NC_U(29) + 0xCu);
        NC_S(4, 0x3FFFFu);
        NC_S(3, lw(s3 + 0x134u));
        NC_S(6, lw(s3 + 0x13Cu));
        lq(2, NC_U(3));
        sq(2, s3 + 0x40u);
        lq(3, NC_U(6));
        sq(3, s3 + 0x80u);
        NC_S(7, lw(NC_U(5)));
        NC_D(2, NC_Q(7) & NC_Q(4));
        const bool unowned = NC_Q(2) == 0u;
        NC_S(2, NC_U(5) - NC_U(2));
        if (unowned)
            NC_D(4, 0u);
        else
            NC_S(4, lw(NC_U(2)));
        bool none = NC_Q(4) == 0u;
        lui(2, 0x010BB380u);
        if (!none)
        {
            NC_S(3, lw(NC_U(2) + imm(0x010BB384u)));
            none = NC_Q(4) == NC_Q(3);
            NC_S(2, NC_U(7) >> 18);
            if (!none)
            {
                NC_S(5, lw(NC_U(4) + 8u));
                NC_D(2, NC_Q(2) & 0xFFFu);
                NC_S(4, lw(NC_U(4) + 0x10u));
                NC_S(3, lw(NC_U(5) + 0xCu));
                const int64_t p = static_cast<int64_t>(static_cast<int32_t>(NC_U(2))) * static_cast<int32_t>(NC_U(3));
                rlo = sx(static_cast<uint32_t>(p));
                rhi = sx(static_cast<uint32_t>(p >> 32));
                NC_S(2, static_cast<uint32_t>(p));
                NC_S(4, NC_U(4) + NC_U(2));
            }
        }
        if (none)
            NC_D(4, 0u);
        lui(2, 0x010BB3B4u);
        NC_S(3, lw(NC_U(2) + imm(0x010BB3B8u)));
        if (NC_Q(4) == NC_Q(3))
        {
            // kind A: the y offset turned into the position, the rotation turned
            NC_S(18, NC_U(29) + 0x30u), NC_D(5, 0u), NC_D(4, NC_Q(18)), NC_S(6, 0x10u);
            memset16(0x010BB3D0u); // memset(sp + 0x30, 0, 16)
            s3 = NC_U(19);
            uint32_t fsp = NC_U(29);
            lwc1(0, s3 + 0x6D4u);
            NC_D(2, ld(fsp + 0x38u));
            NC_S(5, 0u - NC_U(20));
            swc1(0, fsp + 0x34u);
            shl16(5, NC_U(5));
            sd(fsp + 0x28u, NC_Q(2));
            lui(6, 0x010BB3F0u);
            NC_D(2, ld(fsp + 0x30u));
            sra16(5, 5);
            NC_S(6, NC_U(6) + imm(0x010BB3FCu));
            NC_D(4, NC_Q(18));
            sd(fsp + 0x20u, NC_Q(2));
            NC_S(16, s3 + 0x80u);
            NC_S(17, lw(s3 + 0x13Cu));
            axisQuat(0x010BB40Cu); // the frame quaternion at sp + 0x30
            s3 = NC_U(19);
            qstep(17, 18, 16);
            fsp = NC_U(29);
            NC_S(3, fsp + 0x10u);
            NC_S(2, fsp + 0x20u);
            lqc2(8, NC_U(2));
            vf[12] = put<1, 1, 1, 0>(vf[12], PS2_VADD(vf[0], bc<3>(vf[0])));
            lqc2(11, NC_U(16));
            for (int r : {14, 15, 16})
                vf[r] = put<0, 0, 0, 1>(vf[r], _mm_shuffle_ps(vf[0], vf[0], _MM_SHUFFLE(0, 3, 2, 1)));
            acc = put<1, 1, 1, 0>(acc, PS2_VMUL(yzx(vf[11]), zxy(vf[12])));
            vf[11] = put<1, 1, 1, 0>(vf[11], PS2_VADD(acc, PS2_VMUL(vf[0], vf[0])));
            vf[10] = put<1, 1, 1, 0>(vf[10], PS2_VADD(acc, PS2_VMUL(vf[11], vf[12])));
            vf[13] = put<1, 1, 1, 0>(vf[13], PS2_VMUL(vf[11], vf[10]));
            acc = put<1, 1, 1, 0>(acc, PS2_VMUL(yzx(vf[11]), zxy(vf[10])));
            vf[15] = put<1, 1, 1, 0>(vf[15], PS2_VADD(acc, PS2_VMUL(vf[10], bc<3>(vf[11]))));
            vf[16] = put<1, 1, 1, 0>(vf[16], PS2_VSUB(acc, PS2_VMUL(vf[10], bc<3>(vf[11]))));
            acc = put<1, 1, 1, 0>(acc, PS2_VMUL(yzx(vf[13]), zxy(vf[12])));
            vf[17] = put<1, 1, 1, 0>(vf[17], PS2_VADD(acc, PS2_VMUL(vf[13], vf[12])));
            acc = put<1, 1, 1, 0>(acc, PS2_VMUL(yzx(vf[15]), zxy(vf[12])));
            vf[15] = put<1, 1, 1, 0>(vf[15], PS2_VADD(acc, PS2_VMUL(vf[0], vf[0])));
            vf[14] = put<1, 1, 1, 0>(vf[14], PS2_VSUB(vf[12], vf[17]));
            vf[17] = put<0, 1, 1, 0>(vf[17], vf[14]);
            vf[14] = put<0, 1, 0, 0>(vf[14], vf[16]);
            vf[16] = put<0, 1, 0, 0>(vf[16], vf[15]);
            vf[15] = put<0, 1, 0, 0>(vf[15], vf[17]);
            vf[14] = put<0, 0, 1, 0>(vf[14], vf[15]);
            vf[15] = put<0, 0, 1, 0>(vf[15], vf[16]);
            vf[16] = put<0, 0, 1, 0>(vf[16], vf[17]);
            acc = PS2_VMUL(vf[14], bc<0>(vf[8]));
            acc = PS2_VADD(acc, PS2_VMUL(vf[15], bc<1>(vf[8])));
            acc = PS2_VADD(acc, PS2_VMUL(vf[16], bc<2>(vf[8])));
            vf[10] = PS2_VADD(acc, PS2_VMUL(vf[0], bc<3>(vf[8])));
            sqc2(10, NC_U(3));
            // the offset added to the position (+0x40 / +0x48; +0x44 less the turned y offset's), the q(-angle) at sp
            lui(6, 0x010BB4C8u);
            lwc1(0, fsp + 0x10u);
            NC_S(5, 0u - NC_U(20));
            lwc1(1, s3 + 0x40u);
            shl16(5, NC_U(5));
            lwc1(2, s3 + 0x48u);
            sra16(5, 5);
            f[1] = FPU_ADD_S(f[1], f[0]);
            lwc1(3, s3 + 0x6D4u);
            lwc1(4, s3 + 0x44u);
            NC_S(6, NC_U(6) + imm(0x010BB4F0u));
            NC_S(4, fsp + 0x40u);
            NC_D(17, NC_Q(29)), NC_D(16, NC_Q(29));
            swc1(1, s3 + 0x40u);
            lwc1(0, fsp + 0x18u);
            f[2] = FPU_ADD_S(f[2], f[0]);
            swc1(2, s3 + 0x48u);
            lwc1(0, fsp + 0x14u);
            f[3] = FPU_SUB_S(f[3], f[0]);
            f[4] = FPU_SUB_S(f[4], f[3]);
            swc1(4, s3 + 0x44u);
            axisQuat(0x010BB51Cu);
            NC_S(2, NC_U(29) + 0x40u);
            qstep(16, 2, 17);
            NC_S(6, lw(NC_U(19) + 0x13Cu));
        }
        else
        {
            lui(2, 0x010BB3C0u);
            NC_S(3, lw(NC_U(2) + imm(0x010BB530u)));
            const bool kindB = NC_Q(4) == NC_Q(3);
            lui(2, 0x010BB538u);
            if (!kindB)
            {
                NC_S(3, lw(NC_U(2) + imm(0x010BB53Cu)));
                const bool kindC = NC_Q(4) == NC_Q(3);
                NC_S(5, 0u - NC_U(20));
                uint32_t ax = 0x010BB648u, site = 0x010BB660u;
                if (kindC)
                {
                    NC_S(5, 0u - NC_U(17));
                    NC_D(17, NC_Q(29));
                    lui(6, 0x010BB550u);
                    shl16(5, NC_U(5));
                    NC_S(6, NC_U(6) + imm(0x010BB558u));
                    sra16(5, 5);
                    NC_S(4, NC_U(29) + 0x10u);
                    NC_D(16, NC_Q(29));
                    axisQuat(0x010BB564u);
                    NC_S(2, NC_U(29) + 0x10u);
                    qstep(16, 2, 17);
                    NC_S(5, 0u - NC_U(20));
                    ax = 0x010BB5A8u;
                    site = 0x010BB5C0u;
                }
                lui(6, ax);
                shl16(5, NC_U(5));
                NC_S(6, NC_U(6) + imm(ax + 8u));
                sra16(5, 5);
                NC_S(4, NC_U(29) + (kindC ? 0x20u : 0x10u));
                NC_D(17, NC_Q(29)), NC_D(16, NC_Q(29));
                axisQuat(site);
                NC_S(2, NC_U(29) + (kindC ? 0x20u : 0x10u));
                qstep(16, 2, 17);
                if (kindC)
                {
                    s3 = NC_U(19);
                    NC_S(3, s3 + 0x80u);
                    NC_S(2, lw(s3 + 0x13Cu));
                    qstep(2, 29, 3);
                }
                NC_S(6, lw(NC_U(19) + 0x13Cu));
            }
        }
        // 0x10bb6a4: the nodes
        s3 = NC_U(19);
        lwc1(21, s3 + 0x724u);
        NC_D(23, NC_Q(6));
        fconst(0, 0x3F800000u);
        NC_S(2, lw(s3 + 0x358u));
        clt(FPU_C_OLE_S(f[0], f[21]));
        NC_S(18, lw(s3 + 0x2D0u));
        NC_S(30, lw(NC_U(2) + 4u));
        NC_S(16, lw(s3 + 0x2DCu));
        NC_S(22, lw(NC_U(2) + 8u));
        // vf31 = (root x q(sp)) x the node's motion rotation, stored at dst
        auto rootTimesQ = [&](int dst) NC_INL {
            lqc2(29, NC_U(23));
            lqc2(30, NC_U(29));
            qmul(vf, acc, 31, 29, 30, 5, 6, 7);
            lqc2(30, NC_U(18));
            vf[29] = vf[31];
            qmul(vf, acc, 31, 29, 30, 5, 6, 7);
            sqc2(31, NC_U(dst));
        };
        if (fcr & 0x800000u)
        {
            // weight >= 1: out = the motion's rotation (a root's turned); v0 0
            WRITE32(s3 + 0x340u, NC_U(16));
            uint32_t i = 0u, src = NC_U(18), out = NC_U(16), node = NC_U(22);
            const int32_t n = static_cast<int32_t>(NC_U(30));
            bool more = n > 0, copied = false;
            __m128i q = _mm_setzero_si128(); // v0's last qword (its high half stays: v0's low half is s5's at the end)
            while (more)
            {
                const uint32_t parent = lw(node + 0x38u);
                if (static_cast<int32_t>(parent) >= 0)
                {
                    q = READ128(src); // lq v0, (s2); sq v0, (s0)
                    copied = true;
                    WRITE128(out, q);
                }
                else
                {
                    NC_S(18, src), NC_S(16, out);
                    rootTimesQ(16);
                }
                ++i, src += 0x10u, out += 0x10u, node += 0x40u;
                more = static_cast<int32_t>(i) < n;
            }
            if (copied)
                setvec(2, q);
            NC_S(7, i), NC_S(18, src), NC_S(16, out), NC_S(22, node);
            NC_D(2, NC_Q(21));
        }
        else
        {
            // the blend: the motion's rotation (a root's turned, and twisted) into the previous pose, out = normalise(prev x w + out x
            // (1 - w)), the shorter way; v0 1
            NC_S(2, lw(s3 + 0x2E0u));
            NC_D(7, 0u);
            WRITE8(s3 + 0x533u, 0u);
            WRITE32(s3 + 0x340u, NC_U(2));
            NC_D(17, NC_Q(2));
            const V minus1 = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(0xBF800000u)));
            for (;;)
            {
                const int64_t n = static_cast<int64_t>(NC_Q(30));
                uint32_t parent;
                // The non-root nodes' fast way (the faithful iteration below with what it reads back known): the frame in RAM, the
                // out and prev arrays' rest in RAM, the prev array's rest off the two frame qwords the iteration writes and reads
                // back (the copy at sp + 0x20, the dot at sp + 0x54). Every load and store it keeps is the original's, in its order;
                // left out: the read backs of what was just stored and the out store the next one overwrites. Its constants are
                // taken at each run's start (a root's guest call, otherCall, could change any register).
                const int64_t i0 = static_cast<int64_t>(NC_Q(7));
                const uint32_t bsp = NC_U(29), qF = (bsp + 0x20u) & ~0xFu, qG = (bsp + 0x54u) & ~0xFu;
                const uint64_t span = n > i0 ? static_cast<uint64_t>(n - i0) * 16u : 0u;
                const uint64_t pB = NC_U(17) & ~0xFu, oB = NC_U(16) & ~0xFu;
                const bool fastOk = n > i0 && n - i0 < 0x200000 && bsp < PS2_RAM_SIZE - 0x100u && pB + span <= PS2_RAM_SIZE &&
                                    oB + span <= PS2_RAM_SIZE && !(qF >= pB && qF < pB + span) && !(qG >= pB && qG < pB + span);
                if (fastOk)
                {
                    // the run's constants: vf7 = (weight, t0's other bits), vf8.w = 1 - weight
                    const uint32_t wbits = fbits(21);
                    const V c7 = _mm_castsi128_ps(_mm_set_epi64x(static_cast<int64_t>(H[8]), static_cast<int64_t>(sx(wbits))));
                    const V c8 = put<0, 0, 0, 1>(vf[8], PS2_VSUB_K(1, 0, vf[0], bc<0>(c7)));
                    const V w7 = bc<0>(c7), w8 = bc<3>(c8), q1 = bc<3>(vf[0]);
                    int64_t i = i0;
                    uint32_t out = NC_U(16), prev = NC_U(17), src = NC_U(18), node = NC_U(22);
                    bool ran = false, anyNeg = false, lastNeg = false;
                    bool root = false;
                    V S, O, d, fv, acc_, b, e, r;
                    while (i < n)
                    {
                        parent = lw(node + 0x38u);
                        if (static_cast<int32_t>(parent) < 0)
                        {
                            root = true;
                            break;
                        }
                        const __m128i s = READ128(src);              // lq v0, (s2)
                        WRITE128(prev, s);                            // sq v0, (s1)
                        const __m128i o = READ128(out);              // lq v1, (s0)
                        S = _mm_castsi128_ps(s), O = _mm_castsi128_ps(o);
                        d = PS2_VMUL(S, O);                           // the dot of prev and out
                        d = put<1, 0, 0, 0>(d, PS2_VADD_K(1, 1, d, bc<1>(d)));
                        d = put<1, 0, 0, 0>(d, PS2_VADD_K(1, 1, d, bc<2>(d)));
                        d = put<1, 0, 0, 0>(d, PS2_VADD_K(1, 1, d, bc<3>(d)));
                        lastNeg = static_cast<int32_t>(fb(_mm_cvtss_f32(d))) < 0;
                        fv = lastNeg ? PS2_VMUL(O, minus1) : O;       // the copy at sp + 0x20 (negated: the shorter way)
                        anyNeg |= lastNeg;
                        WRITE128(qF, _mm_castps_si128(fv));
                        WRITE32(bsp + 0x54u, fb(_mm_cvtss_f32(d)));
                        acc_ = PS2_VMUL(S, w7);                        // prev x w + copy x (1 - w)
                        b = PS2_VADD_K(1, 1, acc_, PS2_VMUL_K(0, 1, fv, w8));
                        e = PS2_VMUL(b, b);                           // normalised
                        e = put<1, 0, 0, 0>(e, PS2_VADD_K(1, 1, e, bc<1>(e)));
                        e = put<1, 0, 0, 0>(e, PS2_VADD_K(1, 1, e, bc<2>(e)));
                        e = put<1, 0, 0, 0>(e, PS2_VADD_K(1, 1, e, bc<3>(e)));
                        vq = ps2VuRsqrt(status, _mm_cvtss_f32(q1), _mm_cvtss_f32(e));
                        r = PS2_VMUL(b, _mm_set1_ps(vq));
                        WRITE128(out, _mm_castps_si128(r));
                        ran = true;
                        NC_FAST_NODE();
                        i = static_cast<int64_t>(sx(static_cast<uint32_t>(i) + 1u));
                        out += 0x10u, prev += 0x10u, src += 0x10u, node += 0x40u;
                    }
                    if (ran) // the registers as the last iteration leaves them
                    {
                        if (anyNeg)
                            NC_S(1, 0xBF800000u);
                        f[0] = lastNeg ? bf(0xBF800000u) : _mm_cvtss_f32(d);
                        setvec(2, _mm_castps_si128(d));
                        NC_S(2, fb(_mm_cvtss_f32(d)));
                        setvec(3, _mm_castps_si128(O));
                        if (lastNeg)
                            NC_S(3, 0xBF800000u);
                        NC_S(4, bsp + 0x20u);
                        NC_S(8, wbits);
                        vf[5] = S, vf[6] = fv, vf[7] = c7, vf[8] = c8, vf[9] = b, vf[14] = b, vf[15] = r, acc = acc_;
                        NC_D(7, static_cast<uint64_t>(i));
                        NC_S(16, out), NC_S(17, prev), NC_S(18, src), NC_S(22, node);
                    }
                    if (!root)
                        break;
                }
                else
                {
                    if (!(static_cast<int64_t>(NC_Q(7)) < n))
                        break;
                    parent = lw(NC_U(22) + 0x38u);
                }
                NC_S(2, parent);
                uint32_t fsp = NC_U(29);
                const bool root = static_cast<int32_t>(NC_U(2)) < 0;
                if (!root)
                {
                    NC_SLOW_NODE();
                    lq(2, NC_U(18));
                    NC_S(4, fsp + 0x20u);
                    sq(2, NC_U(17));
                }
                else
                {
                    rootTimesQ(17);
                    s3 = NC_U(19);
                    NC_S(2, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(READ8(s3 + 0xA29u)))));
                    NC_S(20, fsp + 0x10u);
                    if (NC_Q(2) != 0u)
                    {
                        // the twist about +0xa50: by f(+0xa60) x f12 into out, by (1 - weight) x 49152 (its sign f20's) into prev
                        lwc1(20, s3 + 0xA60u);
                        fconst(2, 0x47000000u);
                        NC_S(21, s3 + 0xA50u);
                        f[0] = FPU_MUL_S(f[20], f[22]);
                        fconst(1, 0x40490FDAu);
                        NC_D(4, NC_Q(20)), NC_D(6, NC_Q(21));
                        sq(7, fsp + 0x60u);
                        f[0] = FPU_MUL_SF(f[0], f[2]);
                        f[0] = ps2FpuDivide(fcr, f[0], f[1]);
                        cvtw(1, 0);
                        shl16(5, fbits(1));
                        sra16(5, 5);
                        axisQuat(0x010BB858u);
                        qstep(20, 16, 16);
                        fconst(0, 0x3F800000u);
                        setf(1, 0u);
                        f[0] = FPU_SUB_S(f[0], f[21]);
                        fconst(2, 0x47400000u);
                        clt(FPU_C_OLT_S(f[20], f[1]));
                        lq(7, NC_U(29) + 0x60u);
                        f[0] = FPU_NEG_S(f[0]);
                        const bool neg = (fcr & 0x800000u) != 0u;
                        f[0] = FPU_MUL_S(f[0], f[2]);
                        if (neg)
                            f[0] = FPU_NEG_S(f[0]);
                        cvtw(1, 0);
                        shl16(2, fbits(1));
                        sra16(5, 2);
                        NC_D(6, NC_Q(21)), NC_D(4, NC_Q(20));
                        sq(7, NC_U(29) + 0x60u);
                        axisQuat(0x010BB8DCu);
                        qstep(20, 17, 17);
                        lq(7, NC_U(29) + 0x60u);
                    }
                    fsp = NC_U(29);
                    NC_S(4, fsp + 0x20u);
                }
                // 0x10bb91c / 0x10bb960: the dot of prev and out (a copy at sp + 0x20); negative: the copy negated
                lq(3, NC_U(16));
                sq(3, fsp + 0x20u);
                lqc2(14, NC_U(17));
                lqc2(15, NC_U(4));
                dot15(vf, vf[15]);
                setvec(2, _mm_castps_si128(vf[15])); // qmfc2
                const uint32_t slot = fsp + (root ? 0x50u : 0x54u);
                if (root) // mtc1 v0, f2 / f0; swc1; lw v0 back
                    setf(2, NC_U(2));
                else
                    setf(0, NC_U(2));
                WRITE32(slot, NC_U(2));
                NC_S(2, lw(slot));
                if (static_cast<int32_t>(NC_U(2)) < 0)
                {
                    fconst(0, 0xBF800000u);
                    NC_S(3, fbits(0));
                    lqc2(5, NC_U(4));
                    vf[6] = _mm_castsi128_ps(vec(3)); // qmtc2
                    vf[5] = PS2_VMUL(vf[5], bc<0>(vf[6]));
                    sqc2(5, NC_U(4));
                }
                NC_S(8, fbits(21));
                vf[7] = _mm_castsi128_ps(vec(8));
                lqc2(5, NC_U(17));
                lqc2(6, NC_U(4));
                vf[8] = put<0, 0, 0, 1>(vf[8], PS2_VSUB_K(1, 0, vf[0], bc<0>(vf[7])));
                acc = PS2_VMUL(vf[5], bc<0>(vf[7]));
                vf[9] = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, vf[6], bc<3>(vf[8])));
                sqc2(9, NC_U(16));
                lqc2(14, NC_U(16));
                dot15(vf, vf[14]);
                vq = ps2VuRsqrt(status, _mm_cvtss_f32(bc<3>(vf[0])), _mm_cvtss_f32(vf[15]));
                vf[15] = PS2_VMUL(vf[14], _mm_set1_ps(vq));
                sqc2(15, NC_U(16));
                NC_S(7, NC_U(7) + 1u), NC_S(17, NC_U(17) + 0x10u), NC_S(18, NC_U(18) + 0x10u);
                NC_S(16, NC_U(16) + 0x10u), NC_S(22, NC_U(22) + 0x40u);
            }
            NC_S(21, 1u);
            NC_D(2, NC_Q(21));
        }
        // 0x10bba20: the saves back
        const uint32_t esp = NC_U(29);
        L[16] = ld(esp + 0x70u);
        L[17] = ld(esp + 0x78u);
        L[18] = ld(esp + 0x80u);
        L[19] = ld(esp + 0x88u);
        L[20] = ld(esp + 0x90u);
        L[21] = ld(esp + 0x98u);
        L[22] = ld(esp + 0xA0u);
        L[23] = ld(esp + 0xA8u);
        L[30] = ld(esp + 0xB0u);
        L[31] = ld(esp + 0xB8u);
        lwc1(22, esp + 0xD0u), lwc1(21, esp + 0xC8u), lwc1(20, esp + 0xC0u);
        NC_S(29, esp + 0xE0u);
#undef NC_U
#undef NC_S
#undef NC_D
#undef NC_Q
#undef NC_FAST_NODE
#undef NC_SLOW_NODE
#undef NC_INL
        // the registers back
        for (int i = 1; i < 32; ++i)
        {
            std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[i]), &L[i], 8);
            std::memcpy(reinterpret_cast<uint8_t *>(&ctx->r[i]) + 8, &H[i], 8);
        }
        for (int i : {0, 1, 2, 3, 4, 20, 21, 22})
            ctx->f[i] = f[i];
        for (int i : {5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 29, 30, 31})
            ctx->vu0_vf[i] = vf[i];
        ctx->vu0_acc = acc;
        ctx->vu0_q = vq;
        ctx->vu0_status = status;
        ctx->fcr31 = fcr;
        ctx->hi = rhi;
        ctx->lo = rlo;
    }
} // namespace nodeinterp_core
