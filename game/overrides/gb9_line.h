// gb9_line.h (round GB9, docs/decomp_gb9.md; round NB48: on named records, every call through one place): lineObjectDispImmediate
// as host C++, the whole MIPS function at 0x1092f50 (0x1092f50 - 0x10934b8: one function, its own `jr ra`).
//
// The records:
//   LineObject    the display object isysCreateObj makes (0x1a0 bytes): +0x20 the GS packet (Packet), +0x140 the object's matrix,
//                 +0x180 the scale (f20 / f21 / f22), +0x190 the list word (low 32 bits: the table word, a list whose +4 is the
//                 entry k and +8 .. the words) with two flags above it (bit 32 set, bit 33 = which matrix path).
//   Packet        +0x00 .. +0x60 the header (a GIF tag and the GS registers, below), then two MatrixPackets.
//   MatrixPacket  0x60 bytes: +0 the tag 0x60000005, +8 0, +0xc 0x6c048000, +0x10 a matrix, +0x50 0x14000010 and three zeros.
//   Frame         s0 - s7 / fp / ra from sp + 0x40, f20 - f22 from sp + 0x90 (8 apart); the caller's stack word at sp0 + 0.
//
//   lineDisp    draws one line object at once: it makes a display object, writes its GS packet, sets its matrices and hands it
//               to the display list. Arguments: a0 the table index (the word at 0x1215b70 + 4 * a0 becomes the list word), a1 the
//               matrix the object's frame copies (fp), a2 / a3 / t0 / t1 four GS fields (s1 / s2 / s0 / s3), t2 the primitive kind
//               (s7), t3 a flag (s5), f12 / f13 / f14 the scale (f20 / f21 / f22), the stack word at sp+0 (bit 0: which matrix path).
//                 1. isysCreateObj (0x1c7488) with the class at the loader-linked pair 0x1092f58 / 0x1092f88, 0x1b, 0x1a0, 0x100,
//                    the callback 0x10965c8 and 0x10 -> s6, the object.
//                 2. The list word, then the packet's header (kHeader, the four fields packed into +0x30: a2 low word |
//                    0x3f80000000000000 | t0 << 16 | a3 << 8 | t1 << 24, each field its low word; +0x40 0x50000, 0x30000 when t3
//                    is 0; +0x50 by the kind: 2 -> 0x8000000048, 3 -> 0x8000000042, below 3 and its low word >= 0 ->
//                    0x8000000044, else nothing (a negative low word, or 4 and up).
//                 3. iosUnitMatrix (0x1b91a0) on the object's matrix; then each MatrixPacket: its tag words, the camera
//                    (0x108f518), its matrix (+0x1a0) times the object's matrix into it (matRows), its end words.
//                 4. The list word's bit 32 set, bit 33 cleared; isysAddGroupWithLinkParam (0x1c6550: s6, 0x1215bd8, 0, 0);
//                    iosCopyMatrix (the object's matrix <- fp); the scale; bit 33 = the stack word's bit 0; the camera again and
//                    iosCopyMatrix (sp <- its +0x1a0).
//                 5. With the list's entry k: bit 33 set -> the frame matrix times the object's matrix into the k-th packet's
//                    matrix, iosUnitRotation (0x1b91c8) on it, iosScaleMatrixV (0x1b92d0) of it by the scale; clear ->
//                    iosScaleMatrixV of the object's matrix by the scale into it, then the frame matrix times it, in place.
//                 6. transMicroCode (0x1114b50, 0xb), iosDlLockObj (0x1c00c8, s6), iosDlChainTailCurrent (0x1bfe88) on the
//                    packet, on the k-th MatrixPacket and on the list's word +8 + 4k, then isysRequestDeleteObj (0x1c7548, s6).
//               v0 is what the last call leaves.
//
// gb2_core.h's contract (GB6 / GB7, as gb9_mgr.h): values in locals; every guest call goes through call(), which writes the
// registers the callee reads (tools/nb_abi.py's IN: the argument registers given) and s0-s7 / fp with the code's values at
// that call (Saved); f20-f22 hold f12-f14 from the entry on; all of VU0 as the MIPS leaves it (each matrix block writes vf14-17,
// vf24-27 and ACC as the generated macros do); every store in place before each call, in the MIPS's order and width; the jal
// words and the loader-linked pair read at run time; at the return s0-s7 / fp / ra / f20-f22 read back from the frame.
// The argument registers the MIPS sets for nothing (the packet constants it keeps in a1 / a3 / t0-t3 at iosUnitMatrix, a2 at
// isysAddGroupWithLinkParam: no callee reads them, every later callee's are set again) are not written.
//
// Proven by tools/gb9_check.py (`line`, tools/gb9c_line.py) and tools/nb48_gb9_check.py (round NB48's proof run).
#pragma once

#include "gb9_call.h"

namespace gb9l
{
    using gb2::sx;
    using gb6p::bc;
    using gb6p::bits;
    using gb6p::Mem;

    struct LineObject
    {
        static constexpr uint32_t kPacket = 0x20u, kMatrix = 0x140u, kScale = 0x180u, kList = 0x190u, kSize = 0x1A0u;
        static constexpr uint64_t kFlag = 1ull << 32, kPath = 1ull << 33;
    };
    struct Packet
    {
        static constexpr uint32_t kFields = 0x30u, kMode = 0x40u, kKind = 0x50u, kMatrices = 0x60u;
    };
    struct MatrixPacket
    {
        static constexpr uint32_t kSize = 0x60u, kMatrix = 0x10u, kEnd = 0x50u;
        static constexpr uint32_t kTag = 0x60000005u, kGs = 0x6C048000u, kEndTag = 0x14000010u;
    };
    constexpr uint32_t kListTable = 0x01215B70u, kGroup = 0x01215BD8u, kCallback = 0x010965C8u, kCameraMatrix = 0x1A0u;

    // a row block: out = rows of b times the matrix a (vmulax / vmadday / vmaddaz / vmaddw.xyzw per row), VU0 as the MIPS leaves it
    PS2_FORCE_INLINE void matRows(const Mem &m, uint32_t a, uint32_t b, uint32_t out)
    {
        __m128 r[4], o[4], acc = m.ctx->vu0_acc;
        #pragma GCC unroll 4
        for (uint32_t j = 0; j < 4u; ++j)
            r[j] = m.q(a + 0x10u * j);
        #pragma GCC unroll 4
        for (uint32_t j = 0; j < 4u; ++j)
        {
            const __m128 v = m.q(b + 0x10u * j);
            acc = PS2_VMUL(r[0], bc<0>(v));
            acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r[1], bc<1>(v)));
            acc = PS2_VADD_K(1, 1, acc, PS2_VMUL(r[2], bc<2>(v)));
            o[j] = PS2_VADD_K(1, 1, acc, PS2_VMUL(r[3], bc<3>(v)));
        }
        #pragma GCC unroll 4
        for (int j = 0; j < 4; ++j)
        {
            m.ctx->vu0_vf[14 + j] = r[j];
            m.ctx->vu0_vf[24 + j] = o[j];
        }
        m.ctx->vu0_acc = acc;
        #pragma GCC unroll 4
        for (uint32_t j = 0; j < 4u; ++j)
            m.putq(out + 0x10u * j, o[j]);
    }

    inline void lineDisp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        using Frame = gb9::SaveFrame<0x40u, 0x90u, 3, 16, 17, 18, 19, 20, 21, 22, 23, 30, 31>;
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0xB0u;
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        uint64_t arg[8]; // a0 - a3, t0 - t3
        #pragma GCC unroll 8
        for (int i = 0; i < 8; ++i)
            arg[i] = GPR_U64(ctx, 4 + i);
        const uint64_t a0 = arg[0], a1 = arg[1], a2 = arg[2], a3 = arg[3], t0 = arg[4], t1 = arg[5], t2 = arg[6], t3 = arg[7];
        Frame::enter(m, ctx, sp);
        float scale[3]; // f12 - f14, kept in f20 - f22
        for (int i = 0; i < 3; ++i)
            ctx->f[20 + i] = scale[i] = ctx->f[12 + i];
        gb9::Saved sv(ctx);
        const uint64_t s1[9] = {t0 << 32, a2 << 32, a3 << 32, t1, a0, t3, sv.s[6], t2, a1};
        for (int i = 0; i < 9; ++i)
            sv.s[i] = s1[i];
        const gb9::Caller call{m, &sv, sp};
        // 1. the object
        const uint64_t s6 = call(0x01092FDCu, {x(m.hi(0x01092F58u) + m.lo(0x01092F88u)), 0x1Bu, LineObject::kSize, 0x100u, kCallback, 0x10u});
        const uint32_t o = static_cast<uint32_t>(s6), pk = o + LineObject::kPacket;
        const uint64_t pk64 = x(pk), mat = x(o + LineObject::kMatrix), scl = x(o + LineObject::kScale);
        // 2. the list word and the packet's header, in the MIPS's order (W: an sd)
        m.put32(o + LineObject::kList, m.u32(kListTable + (static_cast<uint32_t>(a0) << 2)));
        const uint64_t fields = (a2 & 0xFFFFFFFFull) | 0x3F80000000000000ull | ((t0 & 0xFFFFFFFFull) << 16) | ((a3 & 0xFFFFFFFFull) << 8) |
                                ((t1 & 0xFFFFFFFFull) << 24);
        struct Word { uint32_t at; bool w; uint64_t v; };
        const Word header[] = {{0x00u, true, 0x60000005u}, {0x08u, false, 0x10000000u}, {0x10u, false, 0x01000101u},
                               {0x14u, false, 0x03000000u}, {0x18u, false, 0x020001C0u}, {0x1Cu, false, 0x50000004u},
                               {0x20u, true, 0x1000000000008003ull}, {0x28u, true, 0xEu}, {Packet::kFields, true, fields},
                               {0x38u, true, 1u}, {Packet::kMode, true, t3 == 0u ? 0x30000u : 0x50000u}, {0x48u, true, 0x47u},
                               {0x0Cu, false, 0u}};
        #pragma GCC unroll 13
        for (const Word &w : header)
        {
            if (w.w)
                m.WRITEu64(pk + w.at, w.v);
            else
                m.put32(pk + w.at, static_cast<uint32_t>(w.v));
        }
        if (t2 == 2u || t2 == 3u || (static_cast<int64_t>(t2) < 3 && static_cast<int32_t>(t2) >= 0))
            m.WRITEu64(pk + Packet::kKind, t2 == 2u ? 0x8000000048ull : (t2 == 3u ? 0x8000000042ull : 0x8000000044ull));
        m.WRITEu64(pk + 0x58u, 0x42u);
        // 3. the unit matrix and the two packets' matrices
        const uint64_t s2[9] = {pk64, mat, pk64, 0x14000000u, 0x6C040000u, mat, s6, t2, a1};
        for (int i = 0; i < 9; ++i)
            sv.s[i] = s2[i];
        call(0x01093134u, {mat});
        sv.s[3] = MatrixPacket::kEndTag;
        sv.s[4] = MatrixPacket::kGs;
        sv.s[7] = MatrixPacket::kTag;
        for (uint32_t i = 0; i < 2u; ++i)
        {
            const uint32_t mp = pk + Packet::kMatrices + MatrixPacket::kSize * i;
            m.WRITEu64(mp, MatrixPacket::kTag);
            m.put32(mp + 8u, 0u);
            m.put32(mp + 0xCu, MatrixPacket::kGs);
            sv.s[0] = x(mp - Packet::kMatrices);
            sv.s[2] = 1u - i;
            const uint32_t cam = static_cast<uint32_t>(call(0x01093158u)) + kCameraMatrix;
            matRows(m, cam, o + LineObject::kMatrix, mp + MatrixPacket::kMatrix);
            m.put32(mp + MatrixPacket::kEnd, MatrixPacket::kEndTag);
            for (uint32_t k = 4u; k < 0x10u; k += 4u)
                m.put32(mp + MatrixPacket::kEnd + k, 0u);
        }
        // 4. the group, the frame
        constexpr uint64_t kMask = ~LineObject::kPath;
        m.WRITEu64(o + LineObject::kList, (m.READu64(o + LineObject::kList) | LineObject::kFlag) & kMask);
        sv.s[0] = kMask;
        sv.s[2] = mat;
        call(0x01093234u, {s6, kGroup, 0u, 0u});
        sv.s[1] = pk64;
        call(0x01093244u, {mat, a1});
        m.put32(o + LineObject::kScale, bits(scale[0]));
        {
            const uint64_t v1 = m.READu64(o + LineObject::kList) & kMask;
            m.put32(o + LineObject::kScale + 4u, bits(scale[1]));
            m.put32(o + LineObject::kScale + 8u, bits(scale[2]));
            m.WRITEu64(o + LineObject::kList, v1 | (static_cast<uint64_t>(m.u32(sp0) & 1u) << 33));
        }
        const uint32_t cam = static_cast<uint32_t>(call(0x01093270u)) + kCameraMatrix;
        call(0x0109327Cu, {x(sp), x(cam)});
        // 5. the k-th packet's matrix (the list word and its entry read again at each use: the calls may move them)
        auto kth = [&]() { return pk + Packet::kMatrices + m.u32(m.u32(o + LineObject::kList) + 4u) * MatrixPacket::kSize; };
        if (m.READu64(o + LineObject::kList) & LineObject::kPath)
        {
            matRows(m, sp, o + LineObject::kMatrix, kth() + MatrixPacket::kMatrix);
            call(0x01093338u, {x(kth() + MatrixPacket::kMatrix)});
            const uint64_t a = x(kth() + MatrixPacket::kMatrix);
            call(0x01093360u, {a, a, scl});
        }
        else
        {
            call(0x0109338Cu, {x(kth() + MatrixPacket::kMatrix), mat, scl});
            const uint32_t k = kth() + MatrixPacket::kMatrix;
            matRows(m, sp, k, k);
        }
        // 6. the display list
        call(0x01093420u, {0xBu});
        call(0x01093428u, {s6});
        call(0x01093430u, {pk64});
        call(0x01093450u, {x(kth())});
        {
            const uint32_t l = m.u32(o + LineObject::kList);
            call(0x01093468u, {x(m.u32(l + (m.u32(l + 4u) << 2) + 8u))});
        }
        call(0x01093470u, {s6});
        Frame::leave(m, ctx, sp0, sp);
    }
}
