// nodeinterp_exact.h (round NB15): CalcNodeInterp (0x10bb258, 0x10bb258..0x10bba5c) as its MIPS does it, every instruction's effect
// on the registers and memory, in order (docs/decomp_nb15.md). decomp_nodeinterp.cpp runs it where T2d's native core declines (or
// T2b is off); it replaced the recompiled function.
//
// Exact by construction: every operation is the rt's own (PS2_VMUL / PS2_VADD / PS2_VSUB on the VU0 lanes, FPU_MUL_S /
// FPU_ADD_S / FPU_SUB_S / ps2FpuDivide / FPU_CVT_W_S / FPU_C_OLE_S / ps2VuRsqrt, the guest memory macros), the ones the generated
// code used (the generator's K forms are the plain forms: ps2VuOperand is idempotent), applied to the context's registers as the
// instruction does: 64-bit writes keep a GPR's high half, lq / sq / qmfc2 / qmtc2 / movz move all 128 bits (the rt's movz),
// mult writes hi / lo, the condition bit of fcr31, the VU0 status and Q. The relocation sites (the lui / imm pairs at 0x10bb380 /
// 384, the axes' 3f0 / 3fc, 4c8 / 4f0, 550 / 558, 5a8 / 5b0, 648 / 650: constant in the ELF; the motion objects' 3b4 / 3b8,
// 3c0 / 530, 538 / 53c: written by the game's loader, docs/nb1_linked.txt) and the nine jal words are read from the live code
// words, as the recompiled code read them. The two callees (0x1283d0, memset; 0x1bbda8,
// SetQuaternionByAxisRotateVWithNoRegularize: in the ELF, none linker-written) are called with their jal's return address and the
// frame's sp; everything after a call is read back from the context. Not kept: the recompiled loop's dispatch checkpoint
// (0x10bb798), a preemption point (natives run whole), and c->pc inside (the caller's returnTo sets it).
//
// tools/nb15_nodecheck.py interprets the function's own instructions from the ELF and runs this header compiled for the host
// (-DNODEINTERP_HOST_TEST, the real ps2_runtime_macros.h, the game thread's floating-point mode) on the same inputs: every call's
// registers and memory, the registers and memory at the end, compared bit for bit.
// Round NB43 (docs/decomp_nb43.md): re-spelt as host C++ by tools/nb43_respell.py (block_access.h's loads / stores, Ps2Gpr*, the FPU /
// VU0 macros as their expansions, the code addresses as kNi plus offsets): the same machine code (tools/nb43_nodeinterp_same.py).
#pragma once

#include <cstdint>
#include <cstring>
#include <initializer_list>
#include "ps2_runtime_macros.h"
#include "block_access.h"
#ifndef NODEINTERP_HOST_TEST
#include "sotc_decomp.h"
#endif

namespace nodeinterp_exact
{
    constexpr uint32_t kNi = 0x010BB258u; // CalcNodeInterp: the code addresses below are offsets from it
#ifdef NODEINTERP_HOST_TEST
    void callGuest(uint8_t *block, R5900Context *c, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp); // the check's stubs
    inline uint32_t codeWord(const uint8_t *block, uint32_t at)
    {
        uint32_t v;
        std::memcpy(&v, block + (at & 0x01FFFFFFu), 4);
        return v;
    }
#else
    using sotc_decomp::callGuest;
    using sotc_decomp::codeWord;
#endif
    using V = __m128;
    // A lane-masked write (the instruction's xyzw field).
    template <int X, int Y, int Z, int W>
    inline V put(V d, V r) { return _mm_blendv_ps(d, r, _mm_castsi128_ps(_mm_set_epi32(W ? -1 : 0, Z ? -1 : 0, Y ? -1 : 0, X ? -1 : 0))); }
    template <int L>
    inline V bc(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(L, L, L, L)); }
    inline V yzx(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    inline V zxy(V v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    // The quaternion product the function inlines eight times (vf[d] = vf[a] x vf[b]): vmul.xyzw d, a, b; vaddy.x / vaddz.x d;
    // vsubx.w d; vmulw.xyz t1, b, aw; vmulw.xyz t2, a, bw; vopmula.xyz ACC, b, a; vopmsub.xyz t3, a, b; vadd.xyz d, t1, t2;
    // vadd.xyz d, d, t3.
    inline void qmul(V *f, V &acc, int d, int a, int b, int t1, int t2, int t3)
    {
        f[d] = ps2VuMul(f[a], f[b]);
        f[d] = put<1, 0, 0, 0>(f[d], ps2VuAdd(f[d], bc<1>(f[d])));
        f[d] = put<1, 0, 0, 0>(f[d], ps2VuAdd(f[d], bc<2>(f[d])));
        f[d] = put<0, 0, 0, 1>(f[d], ps2VuSub(f[d], bc<0>(f[d])));
        f[t1] = put<1, 1, 1, 0>(f[t1], ps2VuMul(f[b], bc<3>(f[a])));
        f[t2] = put<1, 1, 1, 0>(f[t2], ps2VuMul(f[a], bc<3>(f[b])));
        acc = put<1, 1, 1, 0>(acc, ps2VuMul(yzx(f[b]), zxy(f[a])));
        f[t3] = put<1, 1, 1, 0>(f[t3], ps2VuSub(acc, ps2VuMul(yzx(f[a]), zxy(f[b]))));
        f[d] = put<1, 1, 1, 0>(f[d], ps2VuAdd(f[t1], f[t2]));
        f[d] = put<1, 1, 1, 0>(f[d], ps2VuAdd(f[d], f[t3]));
    }
    // vf15.x = the 4-lane dot of vf14 and vf15 (vmul.xyzw vf15, vf14, vf15|vf14; vaddy.x / vaddz.x / vaddw.x vf15).
    inline void dot15(V *f, V with)
    {
        f[15] = ps2VuMul(f[14], with);
        f[15] = put<1, 0, 0, 0>(f[15], ps2VuAdd(f[15], bc<1>(f[15])));
        f[15] = put<1, 0, 0, 0>(f[15], ps2VuAdd(f[15], bc<2>(f[15])));
        f[15] = put<1, 0, 0, 0>(f[15], ps2VuAdd(f[15], bc<3>(f[15])));
    }

    inline void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
#define NI_U(n) ((n == 0) ? 0U : Ps2GprU32(c, n))
#define NI_S(n, v) Ps2SetGpr64(c, n, block_access::sext32((v)))
#define NI_D(n, v) Ps2SetGpr64(c, n, static_cast<uint64_t>((v)))
#define NI_Q(n) ((n == 0) ? 0ULL : Ps2GprU64(c, n))
        V *vf = c->vu0_vf;
        V &acc = c->vu0_acc;
        __m128i *gr = c->r;
        float *f = c->f;
        uint32_t &fcr = c->fcr31;
        auto fbits = [&](int n) { uint32_t b; std::memcpy(&b, &f[n], 4); return b; };
        auto setf = [&](int n, uint32_t b) { std::memcpy(&f[n], &b, 4); };
        auto lw = [&](uint32_t a) { return BLOCK_LOAD(uint32_t, read32, a, block, c, rt); };
        auto ld = [&](uint32_t a) { return BLOCK_LOAD(uint64_t, read64, a, block, c, rt); };
        auto sd = [&](uint32_t a, uint64_t v) { BLOCK_STORE(uint64_t, write64, "WRITE64", a, v, block, c, rt); };
        auto lwc1 = [&](int n, uint32_t a) { setf(n, lw(a)); };
        auto swc1 = [&](int n, uint32_t a) { BLOCK_STORE(uint32_t, write32, "WRITE32", a, fbits(n), block, c, rt); };
        auto lq = [&](int n, uint32_t a) { gr[n] = BLOCK_LOAD(__m128i, read128, (uint32_t)(a) & ~0xFu, block, c, rt); };
        auto sq = [&](int n, uint32_t a) { BLOCK_STORE(__m128i, write128, "WRITE128", (uint32_t)(a) & ~0xFu, gr[n], block, c, rt); };
        auto lqc2 = [&](int n, uint32_t a) { vf[n] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(a) & ~0xFu, block, c, rt)); };
        auto sqc2 = [&](int n, uint32_t a) { BLOCK_STORE(__m128i, write128, "WRITE128", (uint32_t)(a) & ~0xFu, _mm_castps_si128(vf[n]), block, c, rt); };
        auto lui = [&](int n, uint32_t site) { NI_S(n, (codeWord(block, site) & 0xFFFFu) << 16); };
        auto imm = [&](uint32_t site) { return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(codeWord(block, site) & 0xFFFFu))); };
        auto cvtw = [&](int d, int s) { const int32_t t = ps2FpuConvertToWord(static_cast<float>(f[s])); std::memcpy(&f[d], &t, 4); };
        auto sra16 = [&](int d, int s) { NI_S(d, static_cast<uint32_t>(static_cast<int32_t>(NI_U(s)) >> 16)); };
        auto jal = [&](uint32_t site) { callGuest(block, c, rt, (codeWord(block, site) & 0x03FFFFFFu) << 2, site + 8u, NI_U(29)); };
        auto clt = [&](bool c) { fcr = c ? (fcr | 0x800000u) : (fcr & ~0x800000u); };
        auto fconst = [&](int n, uint32_t bits) { NI_S(1, bits); setf(n, bits); }; // lui at (ori); mtc1 at, f[n]
        auto shl16 = [&](int d, uint32_t v) { NI_S(d, v << 16); };
        // lqc2 vf11, (ra); lqc2 vf12, (rb); the product into vf13; sqc2 vf13, (rd)
        auto qstep = [&](int ra, int rb, int rd) { lqc2(11, NI_U(ra)); lqc2(12, NI_U(rb)); qmul(vf, acc, 13, 11, 12, 14, 15, 16); sqc2(13, NI_U(rd)); };
        // prologue: the frame, the saves; s3 = a0 + 0x90 for a character (type 9 or 0x16), else 0
        const uint32_t sp = NI_U(29) - 0xE0u;
        NI_S(29, sp);
        NI_S(2, 9u);
        sd(sp + 0x70u, NI_Q(16)), NI_D(16, NI_Q(5));         // s0 = a1
        sd(sp + 0x88u, NI_Q(19)), NI_S(19, NI_U(4) + 0x90u); // s3 = a0 + 0x90
        sd(sp + 0x98u, NI_Q(21)), NI_D(21, 0u);              // s5 = 0
        swc1(22, sp + 0xD0u);
        for (int r : {17, 18, 20, 22, 23, 30, 31})
            sd(sp + (r == 30 ? 0xB0u : r == 31 ? 0xB8u : 0x78u + 8u * static_cast<uint32_t>(r - 17)), NI_Q(r));
        swc1(21, sp + 0xC8u), swc1(20, sp + 0xC0u);
        NI_S(6, BLOCK_LOAD(uint8_t, read8, NI_U(4) + 8u, block, c, rt));
        f[22] = static_cast<float>(f[12]);
        if (NI_Q(6) != NI_Q(2))
        {
            NI_S(2, 0x16u);
            NI_D(3, NI_Q(19));
            NI_D(2, NI_Q(6) ^ NI_Q(2));
            NI_D(19, 0u);
            if (NI_Q(2) == 0u)
                gr[19] = gr[3]; // movz: the rt moves the whole register
        }
        uint32_t s3 = NI_U(19);
        setf(3, 0x47000000u);
        NI_D(4, NI_Q(29));
        lwc1(1, s3 + 0x728u);
        NI_D(5, 0u);
        fconst(2, 0x40490FDAu);
        NI_S(6, 0x10u);
        f[1] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[3]));
        lwc1(0, s3 + 0x440u);
        f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[3]));
        f[1] = ps2FpuDivide(fcr, f[1], f[2]);
        f[0] = ps2FpuDivide(fcr, f[0], f[2]);
        cvtw(2, 1);
        shl16(2, fbits(2));
        sra16(20, 2);
        cvtw(1, 0);
        shl16(3, fbits(1));
        sra16(17, 3);
        jal(kNi + 0xCCu); // memset(sp, 0, 16)
        // 0x10bb32c: the identity at sp, the root's position / rotation, the class's motion object
        fconst(0, 0x3F800000u);
        NI_S(5, NI_U(16) + 8u);
        s3 = NI_U(19);
        swc1(0, NI_U(29) + 0xCu);
        NI_S(4, 0x3FFFFu);
        NI_S(3, lw(s3 + 0x134u));
        NI_S(6, lw(s3 + 0x13Cu));
        lq(2, NI_U(3));
        sq(2, s3 + 0x40u);
        lq(3, NI_U(6));
        sq(3, s3 + 0x80u);
        NI_S(7, lw(NI_U(5)));
        NI_D(2, NI_Q(7) & NI_Q(4));
        const bool unowned = NI_Q(2) == 0u;
        NI_S(2, NI_U(5) - NI_U(2)); // (the delay slot)
        if (unowned)
            NI_D(4, 0u);
        else
            NI_S(4, lw(NI_U(2)));
        bool none = NI_Q(4) == 0u;
        lui(2, kNi + 0x128u);
        if (!none)
        {
            NI_S(3, lw(NI_U(2) + imm(kNi + 0x12Cu)));
            none = NI_Q(4) == NI_Q(3);
            NI_S(2, NI_U(7) >> 18);
            if (!none)
            {
                NI_S(5, lw(NI_U(4) + 8u));
                NI_D(2, NI_Q(2) & 0xFFFu);
                NI_S(4, lw(NI_U(4) + 0x10u));
                NI_S(3, lw(NI_U(5) + 0xCu));
                const int64_t p = static_cast<int64_t>(static_cast<int32_t>(NI_U(2))) * static_cast<int32_t>(NI_U(3));
                c->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p)));
                c->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));
                NI_S(2, static_cast<uint32_t>(p));
                NI_S(4, NI_U(4) + NI_U(2));
            }
        }
        if (none)
            NI_D(4, 0u);
        lui(2, kNi + 0x15Cu);
        NI_S(3, lw(NI_U(2) + imm(kNi + 0x160u)));
        if (NI_Q(4) == NI_Q(3))
        {
            // kind A: the y offset turned into the position, the rotation turned
            NI_S(18, NI_U(29) + 0x30u), NI_D(5, 0u), NI_D(4, NI_Q(18)), NI_S(6, 0x10u);
            jal(kNi + 0x178u); // memset(sp + 0x30, 0, 16)
            s3 = NI_U(19);
            uint32_t fsp = NI_U(29);
            lwc1(0, s3 + 0x6D4u);
            NI_D(2, ld(fsp + 0x38u));
            NI_S(5, 0u - NI_U(20));
            swc1(0, fsp + 0x34u);
            shl16(5, NI_U(5));
            sd(fsp + 0x28u, NI_Q(2));
            lui(6, kNi + 0x198u);
            NI_D(2, ld(fsp + 0x30u));
            sra16(5, 5);
            NI_S(6, NI_U(6) + imm(kNi + 0x1A4u));
            NI_D(4, NI_Q(18));
            sd(fsp + 0x20u, NI_Q(2));
            NI_S(16, s3 + 0x80u);
            NI_S(17, lw(s3 + 0x13Cu));
            jal(kNi + 0x1B4u); // the frame quaternion at sp + 0x30
            s3 = NI_U(19);
            qstep(17, 18, 16);
            fsp = NI_U(29);
            NI_S(3, fsp + 0x10u);
            NI_S(2, fsp + 0x20u);
            lqc2(8, NI_U(2));
            vf[12] = put<1, 1, 1, 0>(vf[12], ps2VuAdd(vf[0], bc<3>(vf[0])));
            lqc2(11, NI_U(16));
            for (int r : {14, 15, 16})
                vf[r] = put<0, 0, 0, 1>(vf[r], _mm_shuffle_ps(vf[0], vf[0], _MM_SHUFFLE(0, 3, 2, 1)));
            acc = put<1, 1, 1, 0>(acc, ps2VuMul(yzx(vf[11]), zxy(vf[12])));
            vf[11] = put<1, 1, 1, 0>(vf[11], ps2VuAdd(acc, ps2VuMul(vf[0], vf[0])));
            vf[10] = put<1, 1, 1, 0>(vf[10], ps2VuAdd(acc, ps2VuMul(vf[11], vf[12])));
            vf[13] = put<1, 1, 1, 0>(vf[13], ps2VuMul(vf[11], vf[10]));
            acc = put<1, 1, 1, 0>(acc, ps2VuMul(yzx(vf[11]), zxy(vf[10])));
            vf[15] = put<1, 1, 1, 0>(vf[15], ps2VuAdd(acc, ps2VuMul(vf[10], bc<3>(vf[11]))));
            vf[16] = put<1, 1, 1, 0>(vf[16], ps2VuSub(acc, ps2VuMul(vf[10], bc<3>(vf[11]))));
            acc = put<1, 1, 1, 0>(acc, ps2VuMul(yzx(vf[13]), zxy(vf[12])));
            vf[17] = put<1, 1, 1, 0>(vf[17], ps2VuAdd(acc, ps2VuMul(vf[13], vf[12])));
            acc = put<1, 1, 1, 0>(acc, ps2VuMul(yzx(vf[15]), zxy(vf[12])));
            vf[15] = put<1, 1, 1, 0>(vf[15], ps2VuAdd(acc, ps2VuMul(vf[0], vf[0])));
            vf[14] = put<1, 1, 1, 0>(vf[14], ps2VuSub(vf[12], vf[17]));
            vf[17] = put<0, 1, 1, 0>(vf[17], vf[14]);
            vf[14] = put<0, 1, 0, 0>(vf[14], vf[16]);
            vf[16] = put<0, 1, 0, 0>(vf[16], vf[15]);
            vf[15] = put<0, 1, 0, 0>(vf[15], vf[17]);
            vf[14] = put<0, 0, 1, 0>(vf[14], vf[15]);
            vf[15] = put<0, 0, 1, 0>(vf[15], vf[16]);
            vf[16] = put<0, 0, 1, 0>(vf[16], vf[17]);
            acc = ps2VuMul(vf[14], bc<0>(vf[8]));
            acc = ps2VuAdd(acc, ps2VuMul(vf[15], bc<1>(vf[8])));
            acc = ps2VuAdd(acc, ps2VuMul(vf[16], bc<2>(vf[8])));
            vf[10] = ps2VuAdd(acc, ps2VuMul(vf[0], bc<3>(vf[8])));
            sqc2(10, NI_U(3));
            // the offset added to the position (+0x40 / +0x48; +0x44 less the turned y offset's), the q(-angle) at sp
            lui(6, kNi + 0x270u);
            lwc1(0, fsp + 0x10u);
            NI_S(5, 0u - NI_U(20));
            lwc1(1, s3 + 0x40u);
            shl16(5, NI_U(5));
            lwc1(2, s3 + 0x48u);
            sra16(5, 5);
            f[1] = ps2FpuAdd(f[1], f[0]);
            lwc1(3, s3 + 0x6D4u);
            lwc1(4, s3 + 0x44u);
            NI_S(6, NI_U(6) + imm(kNi + 0x298u));
            NI_S(4, fsp + 0x40u);
            NI_D(17, NI_Q(29)), NI_D(16, NI_Q(29));
            swc1(1, s3 + 0x40u);
            lwc1(0, fsp + 0x18u);
            f[2] = ps2FpuAdd(f[2], f[0]);
            swc1(2, s3 + 0x48u);
            lwc1(0, fsp + 0x14u);
            f[3] = ps2FpuSub(f[3], f[0]);
            f[4] = ps2FpuSub(f[4], f[3]);
            swc1(4, s3 + 0x44u);
            jal(kNi + 0x2C4u);
            NI_S(2, NI_U(29) + 0x40u);
            qstep(16, 2, 17);
            NI_S(6, lw(NI_U(19) + 0x13Cu));
        }
        else
        {
            lui(2, kNi + 0x168u); // (bnel's delay slot)
            NI_S(3, lw(NI_U(2) + imm(kNi + 0x2D8u)));
            const bool kindB = NI_Q(4) == NI_Q(3);
            lui(2, kNi + 0x2E0u);
            if (!kindB)
            {
                NI_S(3, lw(NI_U(2) + imm(kNi + 0x2E4u)));
                const bool kindC = NI_Q(4) == NI_Q(3);
                NI_S(5, 0u - NI_U(20));
                uint32_t ax = kNi + 0x3F0u, site = kNi + 0x408u;
                if (kindC)
                {
                    // C: q(-angle(+0x440), the first axis) at sp + 0x10, into sp; then the D step; then +0x80 = root x sp
                    NI_S(5, 0u - NI_U(17));
                    NI_D(17, NI_Q(29));
                    lui(6, kNi + 0x2F8u);
                    shl16(5, NI_U(5));
                    NI_S(6, NI_U(6) + imm(kNi + 0x300u));
                    sra16(5, 5);
                    NI_S(4, NI_U(29) + 0x10u);
                    NI_D(16, NI_Q(29));
                    jal(kNi + 0x30Cu);
                    NI_S(2, NI_U(29) + 0x10u);
                    qstep(16, 2, 17);
                    NI_S(5, 0u - NI_U(20));
                    ax = kNi + 0x350u;
                    site = kNi + 0x368u;
                }
                lui(6, ax);
                shl16(5, NI_U(5));
                NI_S(6, NI_U(6) + imm(ax + 8u));
                sra16(5, 5);
                NI_S(4, NI_U(29) + (kindC ? 0x20u : 0x10u));
                NI_D(17, NI_Q(29)), NI_D(16, NI_Q(29));
                jal(site);
                NI_S(2, NI_U(29) + (kindC ? 0x20u : 0x10u));
                qstep(16, 2, 17);
                if (kindC)
                {
                    s3 = NI_U(19);
                    NI_S(3, s3 + 0x80u);
                    NI_S(2, lw(s3 + 0x13Cu));
                    qstep(2, 29, 3);
                }
                NI_S(6, lw(NI_U(19) + 0x13Cu));
            }
        }
        // 0x10bb6a4: the nodes
        s3 = NI_U(19);
        lwc1(21, s3 + 0x724u);
        NI_D(23, NI_Q(6));
        fconst(0, 0x3F800000u);
        NI_S(2, lw(s3 + 0x358u));
        clt((ps2FpuCompareKey(static_cast<float>(f[0])) <= ps2FpuCompareKey(static_cast<float>(f[21]))));
        NI_S(18, lw(s3 + 0x2D0u));
        NI_S(30, lw(NI_U(2) + 4u));
        NI_S(16, lw(s3 + 0x2DCu));
        NI_S(22, lw(NI_U(2) + 8u));
        auto rootTimesQ = [&](int dst) { // vf31 = (root x q(sp)) x the node's motion rotation, stored at dst
            lqc2(29, NI_U(23));
            lqc2(30, NI_U(29));
            qmul(vf, acc, 31, 29, 30, 5, 6, 7);
            lqc2(30, NI_U(18));
            vf[29] = vf[31];
            qmul(vf, acc, 31, 29, 30, 5, 6, 7);
            sqc2(31, NI_U(dst));
        };
        if (fcr & 0x800000u)
        {
            // weight >= 1: out = the motion's rotation (a root's turned); v0 0
            BLOCK_STORE(uint32_t, write32, "WRITE32", s3 + 0x340u, NI_U(16), block, c, rt);
            NI_D(7, 0u);
            for (bool more = static_cast<int32_t>(NI_U(30)) > 0; more;)
            {
                NI_S(2, lw(NI_U(22) + 0x38u));
                if (static_cast<int32_t>(NI_U(2)) >= 0)
                {
                    lq(2, NI_U(18));
                    sq(2, NI_U(16));
                }
                else
                    rootTimesQ(16);
                NI_S(7, NI_U(7) + 1u), NI_S(18, NI_U(18) + 0x10u);
                NI_D(2, static_cast<int64_t>(NI_Q(7)) < static_cast<int64_t>(NI_Q(30)) ? 1u : 0u);
                NI_S(16, NI_U(16) + 0x10u), NI_S(22, NI_U(22) + 0x40u);
                more = NI_Q(2) != 0u;
            }
            NI_D(2, NI_Q(21));
        }
        else
        {
            // the blend: the motion's rotation (a root's turned, and twisted) into the previous pose, out = normalise(prev x w + out x
            // (1 - w)), the shorter way; v0 1
            NI_S(2, lw(s3 + 0x2E0u));
            NI_D(7, 0u);
            BLOCK_STORE(uint8_t, write8, "WRITE8", s3 + 0x533u, 0u, block, c, rt);
            BLOCK_STORE(uint32_t, write32, "WRITE32", s3 + 0x340u, NI_U(2), block, c, rt);
            NI_D(17, NI_Q(2));
            for (;;)
            {
                NI_D(2, static_cast<int64_t>(NI_Q(7)) < static_cast<int64_t>(NI_Q(30)) ? 1u : 0u);
                if (NI_Q(2) == 0u)
                    break;
                NI_S(2, lw(NI_U(22) + 0x38u));
                uint32_t fsp = NI_U(29);
                const bool root = static_cast<int32_t>(NI_U(2)) < 0;
                if (!root)
                {
                    lq(2, NI_U(18));
                    NI_S(4, fsp + 0x20u);
                    sq(2, NI_U(17));
                }
                else
                {
                    rootTimesQ(17);
                    s3 = NI_U(19);
                    NI_S(2, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(BLOCK_LOAD(uint8_t, read8, s3 + 0xA29u, block, c, rt)))));
                    NI_S(20, fsp + 0x10u);
                    if (NI_Q(2) != 0u)
                    {
                        // the twist about +0xa50: by f(+0xa60) x f12 into out, by (1 - weight) x 49152 (its sign f20's) into prev
                        lwc1(20, s3 + 0xA60u);
                        fconst(2, 0x47000000u);
                        NI_S(21, s3 + 0xA50u);
                        f[0] = PS2X_FPU_OUT(static_cast<float>(f[20]) * static_cast<float>(f[22]));
                        fconst(1, 0x40490FDAu);
                        NI_D(4, NI_Q(20)), NI_D(6, NI_Q(21));
                        sq(7, fsp + 0x60u);
                        f[0] = (static_cast<float>(f[0]) * static_cast<float>(f[2]));
                        f[0] = ps2FpuDivide(fcr, f[0], f[1]);
                        cvtw(1, 0);
                        shl16(5, fbits(1));
                        sra16(5, 5);
                        jal(kNi + 0x600u);
                        qstep(20, 16, 16);
                        fconst(0, 0x3F800000u);
                        setf(1, 0u);
                        f[0] = ps2FpuSub(f[0], f[21]);
                        fconst(2, 0x47400000u);
                        clt((ps2FpuCompareKey(static_cast<float>(f[20])) < ps2FpuCompareKey(static_cast<float>(f[1]))));
                        lq(7, NI_U(29) + 0x60u);
                        f[0] = (-static_cast<float>(f[0]));
                        const bool neg = (fcr & 0x800000u) != 0u;
                        f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[2]));
                        if (neg)
                            f[0] = (-static_cast<float>(f[0]));
                        cvtw(1, 0);
                        shl16(2, fbits(1));
                        sra16(5, 2);
                        NI_D(6, NI_Q(21)), NI_D(4, NI_Q(20));
                        sq(7, NI_U(29) + 0x60u);
                        jal(kNi + 0x684u);
                        qstep(20, 17, 17);
                        lq(7, NI_U(29) + 0x60u);
                    }
                    fsp = NI_U(29);
                    NI_S(4, fsp + 0x20u);
                }
                // 0x10bb91c / 0x10bb960: the dot of prev and out (a copy at sp + 0x20); negative: the copy negated
                lq(3, NI_U(16));
                sq(3, fsp + 0x20u);
                lqc2(14, NI_U(17));
                lqc2(15, NI_U(4));
                dot15(vf, vf[15]);
                gr[2] = _mm_castps_si128(vf[15]); // qmfc2
                setf(root ? 2 : 0, NI_U(2));
                swc1(root ? 2 : 0, fsp + (root ? 0x50u : 0x54u));
                NI_S(2, lw(fsp + (root ? 0x50u : 0x54u)));
                if (static_cast<int32_t>(NI_U(2)) < 0)
                {
                    fconst(0, 0xBF800000u);
                    NI_S(3, fbits(0));
                    lqc2(5, NI_U(4));
                    vf[6] = _mm_castsi128_ps(gr[3]); // qmtc2
                    vf[5] = ps2VuMul(vf[5], bc<0>(vf[6]));
                    sqc2(5, NI_U(4));
                }
                NI_S(8, fbits(21));
                vf[7] = _mm_castsi128_ps(gr[8]);
                lqc2(5, NI_U(17));
                lqc2(6, NI_U(4));
                vf[8] = put<0, 0, 0, 1>(vf[8], ps2VuSub(vf[0], bc<0>(vf[7])));
                acc = ps2VuMul(vf[5], bc<0>(vf[7]));
                vf[9] = ps2VuAdd(acc, ps2VuMul(vf[6], bc<3>(vf[8])));
                sqc2(9, NI_U(16));
                lqc2(14, NI_U(16));
                dot15(vf, vf[14]);
                c->vu0_q = ps2VuRsqrt(c->vu0_status, _mm_cvtss_f32(bc<3>(vf[0])), _mm_cvtss_f32(vf[15]));
                vf[15] = ps2VuMul(vf[14], _mm_set1_ps(c->vu0_q));
                sqc2(15, NI_U(16));
                NI_S(7, NI_U(7) + 1u), NI_S(17, NI_U(17) + 0x10u), NI_S(18, NI_U(18) + 0x10u);
                NI_S(16, NI_U(16) + 0x10u), NI_S(22, NI_U(22) + 0x40u);
            }
            NI_S(21, 1u);
            NI_D(2, NI_Q(21));
        }
        // 0x10bba20: the saves back
        const uint32_t esp = NI_U(29);
        for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 30, 31})
            NI_D(r, ld(esp + (r == 30 ? 0xB0u : r == 31 ? 0xB8u : 0x70u + 8u * static_cast<uint32_t>(r - 16))));
        lwc1(22, esp + 0xD0u), lwc1(21, esp + 0xC8u), lwc1(20, esp + 0xC0u);
        NI_S(29, esp + 0xE0u);
#undef NI_U
#undef NI_S
#undef NI_D
#undef NI_Q
    }
} // namespace nodeinterp_exact
