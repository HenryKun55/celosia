// nb_native_14.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GetMotionNodeGeoToolCoord (0x10b64a8)
void GetMotionNodeGeoToolCoord(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_010AC4A0(n1, n2, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// GetMotionFloatFrameWithLimitCaribration (0x10b64f0)
void GetMotionFloatFrameWithLimitCaribration(int32_t n1, gptr<S3551> p1, gptr<S1409> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n3));
    const uint32_t p3 = n4 == 0 || n4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n4);
    if (at<int32_t>(p3 + 8) != linked<0x10b6554u, 0x10b655cu>())
        return;
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const uint32_t p6 = at<int32_t>(p5 + 12);
    uint32_t p7{}, nd{};
    float xd{};
    if (p6 != 0)
        p7 = at<int32_t>(p6 + 32);
    else
    {
        slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p5), p3, n2, 0, 0, 0, 0, fr, xd, nd, 0x10b65e0u);
        p7 = at<int32_t>(at<int32_t>(p5 + 12) + 32);
    }
    const int32_t n6 = at<int16_t>(p7 + 4);
    const int32_t n7 = p2->i32_0004;
    if ((float)n6 > fin(x1))
    {
        slot::GetMotionFloatFrameNoCaribration(n1, p7, n7, x1, fr, xd, nd, 0x10b6630u);
        return;
    }
    slot::manager_sub_010B81F8(n1, p7, n6, n7, fr + 48, xd, nd, 0x0u);
}

// GetMotionRootShiftInfo (0x10b68c8)
float GetMotionRootShiftInfo(gptr<S3371> p1, gptr<S3558> p2, int32_t n1, int32_t n2, gptr<S3488> p3, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 352;
    const float x6 = fin(x5);
    uint32_t nd{};
    float xd{};
    slot::GetMotionRootFloatFrame(p1, n1, x1, fr, xd, nd, 0x10b6928u);
    slot::GetMotionRootFloatFrame(fr + 32, n1, x2, fr, xd, nd, 0x10b6938u);
    float x7 = vu.get(31);
    float x20{}, x21{}, x22{}, x25{};
    if (fin(x2) > fin(x1))
    {
        slot::GetMotionRootIntFrame(fr + 48, n1, 0, fr, xd, nd, 0x10b6970u);
        const int32_t n3 = slot::GetMotionResourceFrames(n1, fr, xd, nd, 0x10b6978u);
        slot::GetMotionRootIntFrame(fr + 64, n1, n3, fr, xd, nd, 0x10b6988u);
        const float x8 = at<float>(fr + 68);
        const float x9 = at<float>(fr + 72);
        const float x10 = at<float>(fr + 76);
        const float x11 = at<float>(fr + 36);
        const float x12 = at<float>(fr + 40);
        const float x13 = at<float>(fr + 44);
        at<float>(fr + 80) = vusub(fin(at<float>(fr + 64)), fin(at<float>(fr + 32)));
        at<float>(fr + 84) = vusub(fin(x8), fin(x11));
        at<float>(fr + 88) = vusub(fin(x9), fin(x12));
        at<float>(fr + 92) = vusub(fin(x10), fin(x13));
        const float x14 = p1->f32_0004;
        const float x15 = p1->f32_0008;
        const float x16 = p1->f32_000c;
        const float x17 = at<float>(fr + 52);
        const float x18 = at<float>(fr + 56);
        const float x19 = at<float>(fr + 60);
        at<float>(fr + 96) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 48)));
        at<float>(fr + 100) = vusub(fin(x14), fin(x17));
        at<float>(fr + 104) = vusub(fin(x15), fin(x18));
        at<float>(fr + 108) = vusub(fin(x16), fin(x19));
        x20 = at<float>(fr + 84);
        x21 = at<float>(fr + 88);
        x22 = at<float>(fr + 92);
        const float x23 = at<float>(fr + 100);
        const float x24 = at<float>(fr + 104);
        x25 = at<float>(fr + 108);
        x7 = vuadd(fin(x22), fin(x25));
        p2->f32_0000 = vuadd(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
        p2->f32_0004 = vuadd(fin(x20), fin(x23));
        p2->f32_0008 = vuadd(fin(x21), fin(x24));
        p2->f32_000c = x7;
    }
    else
    {
        x22 = p1->f32_000c;
        x25 = at<float>(fr + 44);
        x20 = vusub(fin(p1->f32_0004), fin(at<float>(fr + 36)));
        x21 = vusub(fin(p1->f32_0008), fin(at<float>(fr + 40)));
        p2->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(fr + 32)));
        p2->f32_0004 = x20;
        p2->f32_0008 = x21;
        p2->f32_000c = x22;
    }
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x22);
    vu.set(27, x25);
    vu.set(31, x7);
    slot::GetMotionRootFloatFrame(fr, n2, x3, fr, xd, nd, 0x10b69dcu);
    slot::GetMotionRootFloatFrame(fr + 112, n2, x4, fr, xd, nd, 0x10b69f4u);
    float x26 = vu.get(31);
    uint64_t w1 = vu.hget(2);
    if (fin(x4) > fin(x3))
    {
        slot::GetMotionRootIntFrame(fr + 128, n2, 0, fr, xd, nd, 0x10b6a30u);
        const int32_t n4 = slot::GetMotionResourceFrames(n2, fr, xd, nd, 0x10b6a38u);
        slot::GetMotionRootIntFrame(fr + 144, n2, n4, fr, xd, nd, 0x10b6a48u);
        w1 = vu.hget(2);
        const float x27 = at<float>(fr + 148);
        const float x28 = at<float>(fr + 152);
        const float x29 = at<float>(fr + 156);
        const float x30 = at<float>(fr + 116);
        const float x31 = at<float>(fr + 120);
        const float x32 = at<float>(fr + 124);
        at<float>(fr + 160) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 112)));
        at<float>(fr + 164) = vusub(fin(x27), fin(x30));
        at<float>(fr + 168) = vusub(fin(x28), fin(x31));
        at<float>(fr + 172) = vusub(fin(x29), fin(x32));
        const uint32_t p4 = fr;
        const float x33 = at<float>(p4 + 4);
        const float x34 = at<float>(p4 + 8);
        const float x35 = at<float>(p4 + 12);
        const float x36 = at<float>(fr + 132);
        const float x37 = at<float>(fr + 136);
        const float x38 = at<float>(fr + 140);
        at<float>(fr + 176) = vusub(fin(at<float>(p4)), fin(at<float>(fr + 128)));
        at<float>(fr + 180) = vusub(fin(x33), fin(x36));
        at<float>(fr + 184) = vusub(fin(x34), fin(x37));
        at<float>(fr + 188) = vusub(fin(x35), fin(x38));
        const float x39 = at<float>(fr + 164);
        const float x40 = at<float>(fr + 168);
        const float x41 = at<float>(fr + 180);
        const float x42 = at<float>(fr + 184);
        x26 = vuadd(fin(at<float>(fr + 172)), fin(at<float>(fr + 188)));
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 176)));
        at<float>(fr + 20) = vuadd(fin(x39), fin(x41));
        at<float>(fr + 24) = vuadd(fin(x40), fin(x42));
        at<float>(fr + 28) = x26;
    }
    else
    {
        const uint32_t p5 = fr;
        const float x43 = at<float>(p5 + 4);
        const float x44 = at<float>(p5 + 8);
        const float x45 = at<float>(p5 + 12);
        const float x46 = at<float>(fr + 116);
        const float x47 = at<float>(fr + 120);
        at<float>(fr + 16) = vusub(fin(at<float>(p5)), fin(at<float>(fr + 112)));
        at<float>(fr + 20) = vusub(fin(x43), fin(x46));
        at<float>(fr + 24) = vusub(fin(x44), fin(x47));
        at<float>(fr + 28) = x45;
    }
    const float x48 = vuadd(0.0f, 1.0f);
    const float x49 = vuadd(0.0f, 1.0f);
    const float x50 = vuadd(0.0f, 1.0f);
    const float x51 = fin(p3->f32_000c);
    const float x52 = vumul(fin(p3->f32_0004), x50);
    const float x53 = vumul(fin(p3->f32_0008), x48);
    const float x54 = vumul(fin(p3->f32_0000), x49);
    const float x55 = vuadd(x52, vumul(0.0f, 0.0f));
    const float x56 = vuadd(x53, vumul(0.0f, 0.0f));
    const float x57 = vuadd(x54, vumul(0.0f, 0.0f));
    const float x58 = vuadd(x52, vumul(x55, x48));
    const float x59 = vuadd(x53, vumul(x56, x49));
    const float x60 = vuadd(x54, vumul(x57, x50));
    const float x61 = vumul(x55, x58);
    const float x62 = vumul(x56, x59);
    const float x63 = vumul(x57, x60);
    const float x64 = vumul(x56, x60);
    const float x65 = vumul(x57, x58);
    const float x66 = vumul(x55, x59);
    const uint32_t p6 = fr + 192;
    at<float>(p6) = vusub(x48, vuadd(vumul(x62, x50), vumul(x61, x48)));
    at<float>(p6 + 4) = vusub(x65, vumul(x59, x51));
    at<float>(p6 + 8) = vuadd(vumul(vuadd(x64, vumul(x58, x51)), x49), vumul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(fr + 192 + 16) = vuadd(vumul(vuadd(x65, vumul(x59, x51)), x50), vumul(0.0f, 0.0f));
    at<float>(fr + 192 + 20) = vusub(x49, vuadd(vumul(x63, x48), vumul(x62, x49)));
    at<float>(fr + 192 + 24) = vusub(x66, vumul(x60, x51));
    at<float>(fr + 192 + 28) = 0.0f;
    at<float>(fr + 192 + 32) = vusub(x64, vumul(x58, x51));
    at<float>(fr + 192 + 36) = vuadd(vumul(vuadd(x66, vumul(x60, x51)), x48), vumul(0.0f, 0.0f));
    at<float>(fr + 192 + 40) = vusub(x50, vuadd(vumul(x61, x49), vumul(x63, x50)));
    at<float>(fr + 192 + 44) = 0.0f;
    at<float>(fr + 240) = 0.0f;
    at<float>(fr + 244) = 0.0f;
    at<float>(fr + 248) = 0.0f;
    at<float>(fr + 252) = 1.0f;
    iosSetCurrentMatrix(fr + 192);
    vu.set(41, x59);
    vu.set(42, x60);
    iosApplyCurrentMatrix(fr, fr);
    iosApplyCurrentMatrix(fr + 16, fr + 16);
    at<int32_t>(fr + 28) = 0;
    at<float>(fr + 12) = 1.0f;
    const float x67 = p2->f32_0004;
    const float x68 = p2->f32_0008;
    const float x69 = p2->f32_000c;
    const uint32_t p7 = fr + 16;
    const float x70 = at<float>(p7 + 4);
    const float x71 = at<float>(p7 + 8);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p7)));
    p2->f32_0004 = vuadd(fin(x67), fin(x70));
    p2->f32_0008 = vuadd(fin(x68), fin(x71));
    p2->f32_000c = x69;
    const float x72 = p2->f32_000c;
    const float x73 = vumul(fin(p2->f32_0004), x6);
    const float x74 = vumul(fin(p2->f32_0008), x6);
    p2->f32_0000 = vumul(fin(p2->f32_0000), x6);
    p2->f32_0004 = x73;
    p2->f32_0008 = x74;
    p2->f32_000c = x72;
    p2->i32_000c = 0;
    vu.set(21, x73);
    vu.set(22, x74);
    vu.set(23, x72);
    vu.set(27, asfloat((uint32_t)(w1 >> 32)));
    vu.set(31, x26);
    return 1.0f;
}

// GetMotionFrameWithOutsideLimit (0x10b6c78)
int32_t GetMotionFrameWithOutsideLimit(gptr<S3566> p1, gptr<S3567> p2, int32_t n1, float x1, float x2, float &r_f0)
{
    const float x3 = xmul(x2, x1);
    const float x4 = (float)n1;
    p1->f32_0000 = xadd(p1->f32_0000, x3);
    p2->f32_0000 = xadd(p2->f32_0000, x3);
    float x5 = p1->f32_0000;
    const int32_t n2 = xle(x4, x5) ? 1 : 0;
    if (n2 == 0)
    {
        r_f0 = x5;
        return 0;
    }
    if (n1 == 0)
        p1->i32_0000 = 0;
    else if (n1 >= 0)
    {
        if (!xlt(x4, x5))
        {
            r_f0 = x5;
            return 1;
        }
        float x6{};
        for (;;)
        {
            x6 = xsub(x5, x4);
            if (!xlt(x4, x6))
                break;
            x5 = x6;
        }
        p1->f32_0000 = x6;
        x5 = x6;
    }
    else
        p1->i32_0000 = 0;
    r_f0 = x5;
    return 1;
}

// GetMotionBasePos (0x10b6d18)
int32_t GetMotionBasePos(gptr<S1408> p1, gptr<S1409> p2, gptr<S1409> p3, gptr<S1409> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    iosUnitCurrentMatrix();
    iosTransCurrentMatrix(p2);
    const gptr<S9601> p5 = p3->p_0008;
    const int32_t n1 = p5->i32_0034;
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b6d70u);
    const int32_t n2 = p5->i32_0030;
    iosTransCurrentMatrix((uint32_t)p5 + 16);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p4->f32_000c);
    const float x5 = vumul(fin(p4->f32_0004), x3);
    const float x6 = vumul(fin(p4->f32_0008), x1);
    const float x7 = vumul(fin(p4->f32_0000), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(fr);
    q128 q1 = at<q128>(fr + 48);
    p1->q_0000 = q1;
    uint64_t w1{};
    if (n2 == -1)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        manager_sub_010B8958(n2, p1, p3, p4, fr);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    int32_t n3 = slot::iosPopCurrentMatrix(xd, nd, 0x10b6e38u);
    if (n1 == -1)
    {
        vu.hset(2, w1);
        return n3;
    }
    n3 = manager_sub_010B8958(n1, p1, p3, p4, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n3;
}

// GetMotionNodeParentBaseQuaternion (0x10b6fd0)
void GetMotionNodeParentBaseQuaternion(gptr<S3585> p1, gptr<S1409> p2, uint32_t n1, int32_t n2)
{
    const uint32_t n3 = p2->p_0008;
    int32_t n4 = at<int32_t>((n2 << 6) + n3 + 56);
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    if (n4 == -1)
        return;
    uint32_t n5 = n4 << 4;
    for (;;)
    {
        const uint32_t p3 = n5 + n1;
        const float x1 = fin(p1->f32_0000);
        const float x2 = fin(p1->f32_0004);
        const float x3 = fin(p1->f32_0008);
        const float x4 = fin(p1->f32_000c);
        const float x5 = fin(at<float>(p3));
        const float x6 = fin(at<float>(p3 + 4));
        const float x7 = fin(at<float>(p3 + 8));
        const float x8 = fin(at<float>(p3 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
        p1->f32_0004 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
        p1->f32_0008 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
        p1->f32_000c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
        const int32_t n6 = at<int32_t>((n4 << 6) + n3 + 56);
        if (n6 == -1)
            return;
        n5 = n6 << 4;
        n4 = n6;
    }
}

// GetMotionNodeExistNodeAnimationData (0x10b7050)
int32_t GetMotionNodeExistNodeAnimationData(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 <= 0 || (n2 & 0x10000u) == 0)
        return 1;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10b707cu);
    const uint32_t n5 = GetCharacterClassMotionPhysicalNodeID(n4, n2 & 0xfffeffffu, fr);
    return ~n5 >> 31;
}

// getAnimObjResource (0x10b70b8)
int32_t getAnimObjResource(gptr<S3466> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->p_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t p4{};
    if (at<int32_t>(p3 + 12) != 0)
    {
        p4 = at<int32_t>(p3 + 12);
        return at<int32_t>(p4 + 32);
    }
    uint32_t nd{};
    float xd{};
    slot::iosJumpRecoverPoint(g::a_01193330, at<int32_t>(p3), n1, 0, 0, 0, 0, 0, fr, xd, nd, 0x10b7140u);
    p4 = at<int32_t>(p3 + 12);
    return at<int32_t>(p4 + 32);
}

// GetMotionNS_RootInfo (0x10b7240)
void GetMotionNS_RootInfo(gptr<S3508> p1, gptr<S3515> p2, gptr<S3509> p3, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x4 = fin(x3);
    const int32_t n2 = p3->i16_0004;
    const int32_t n3 = at<int32_t>(p3->i32_0010 + n1 * 12 + 8);
    manager_sub_010B53F8(p1, n3, x1, fr);
    manager_sub_010B5738(p2, p1, n3, n2, x1, x2, fr);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x4);
    p2->f32_0004 = vumul(fin(x5), x4);
    p2->f32_0008 = vumul(fin(x6), x4);
    p2->f32_000c = x7;
    p2->i32_000c = 0;
}

// GetMotionNS_RootShiftInfo (0x10b72f8)
void GetMotionNS_RootShiftInfo(gptr<S3508> p1, gptr<S3515> p2, gptr<S3509> p3, gptr<S3510> p4, int32_t n1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const float x6 = fin(x5);
    const uint32_t n2 = n1 * 12;
    const int32_t n3 = p3->i16_0004;
    const int32_t n4 = at<int32_t>(p3->i32_0010 + n2 + 8);
    const int32_t n5 = at<int32_t>(p4->i32_0010 + n2 + 8);
    const int32_t n6 = p4->i16_0004;
    manager_sub_010B53F8(p1, n4, x1, fr);
    manager_sub_010B5738(p2, p1, n4, n3, x1, x2, fr);
    manager_sub_010B53F8(fr, n5, x3, fr);
    manager_sub_010B5738(fr + 16, fr, n5, n6, x3, x4, fr);
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const float x10 = at<float>(fr + 20);
    const float x11 = at<float>(fr + 24);
    p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 16)));
    p2->f32_0004 = vuadd(fin(x7), fin(x10));
    p2->f32_0008 = vuadd(fin(x8), fin(x11));
    p2->f32_000c = x9;
    const float x12 = p2->f32_0004;
    const float x13 = p2->f32_0008;
    const float x14 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x6);
    p2->f32_0004 = vumul(fin(x12), x6);
    p2->f32_0008 = vumul(fin(x13), x6);
    p2->f32_000c = x14;
    p2->i32_000c = 0;
}

// GetMotionNS_RootDirInfo (0x10b7428)
void GetMotionNS_RootDirInfo(int32_t n1, gptr<S3588> p1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const int32_t n3 = p1->i16_0004;
    const uint32_t n4 = p1->i32_0010;
    const int32_t n5 = n3 == 1 ? int32_t(toint(x1)) : int32_t((n3 - 1) * toint(fdiv(x2, (float)(n3 - 1))));
    const float x3 = x2 - (float)n5;
    const int32_t n6 = toint(x3);
    manager_sub_010B5238(n1, at<int32_t>(n4 + n2 * 12 + 8), n6, n6 + 1, x3 - (float)n6, fr + 16);
}

// getPosPQSAnimIntFrame (0x10b74d8)
void getPosPQSAnimIntFrame(gptr<S3593> p1, gptr<S3594> p2, int32_t n1)
{
    const gptr<S9606> p3 = p2->p_0004;
    const int32_t n2 = p2->u8_0002;
    if (p3 == 0)
        return;
    p1->f32_000c = 1.0f;
    if (n2 == 0)
    {
        p1->f32_0000 = p3->f32_0000;
        p1->f32_0004 = p3->f32_0004;
        p1->f32_0008 = p3->f32_0008;
        return;
    }
    if (n2 == 2)
    {
        const uint32_t p4 = p3->i32_0018 + n1 * 6;
        p1->f32_0000 = (float)at<int16_t>(p4) * fin(p3->f32_0004) * 3.051851e-05f + fin(p3->f32_0000);
        p1->f32_0004 = (float)at<int16_t>(p4 + 2) * fin(p3->f32_000c) * 3.051851e-05f + fin(p3->f32_0008);
        p1->f32_0008 = (float)at<int16_t>(p4 + 4) * fin(p3->f32_0014) * 3.051851e-05f + fin(p3->f32_0010);
        return;
    }
    const uint32_t p5 = (uint32_t)p3 + n1 * 12;
    p1->f32_0000 = at<float>(p5);
    p1->f32_0004 = at<float>(p5 + 4);
    p1->f32_0008 = at<float>(p5 + 8);
}

// getQuatPQSAnimIntFrame (0x10b75e0)
int32_t getQuatPQSAnimIntFrame(int32_t n1, gptr<S3595> p1, int32_t n2, uint32_t sp)
{
    const int32_t n3 = p1->i32_0008;
    const int32_t n4 = p1->u8_0001;
    if (n3 == 0)
        return n3;
    uint32_t nd{};
    float xd{};
    return slot::manager_sub_010AC6C8(n1, n4, n3, n2, sp, xd, nd, 0x0u);
}

// GetMotionMatrixOfTargetFromRoot (0x10b77b0)
int32_t GetMotionMatrixOfTargetFromRoot(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t n3, gptr<S1409> p2, gptr<S1457> p3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 256;
    int32_t n5{};
    if (n4 > 0)
    {
        n5 = n4 & 0x10000u;
        if (n5 != 0)
        {
            vu.hset(3, w1);
            return n5;
        }
    }
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    at<float>(fr + 64) = 0.0f;
    at<float>(fr + 68) = 0.0f;
    at<float>(fr + 72) = 0.0f;
    at<float>(fr + 76) = 1.0f;
    iosUnitMatrix(fr);
    const uint32_t n6 = p1->p_0008;
    if (n4 != -1)
    {
        int32_t n7 = n4;
        uint32_t n8 = n4 << 6;
        for (;;)
        {
            const uint32_t p4 = n6 + n8;
            const uint32_t p5 = n3 + (n7 << 4);
            const float x1 = at<float>(p4 + 20);
            const float x2 = at<float>(p4 + 24);
            const float x3 = at<float>(p4 + 28);
            const float x4 = p3->f32_0004;
            const float x5 = p3->f32_0008;
            const uint32_t p6 = fr + 160;
            at<float>(p6) = vumul(fin(at<float>(p4 + 16)), fin(p3->f32_0000));
            at<float>(p6 + 4) = vumul(fin(x1), fin(x4));
            at<float>(p6 + 8) = vumul(fin(x2), fin(x5));
            at<float>(p6 + 12) = x3;
            at<float>(fr + 172) = 1.0f;
            const float x6 = vuadd(0.0f, 1.0f);
            const float x7 = vuadd(0.0f, 1.0f);
            const float x8 = vuadd(0.0f, 1.0f);
            const float x9 = fin(at<float>(p5 + 12));
            const float x10 = vumul(fin(at<float>(p5 + 4)), x8);
            const float x11 = vumul(fin(at<float>(p5 + 8)), x6);
            const float x12 = vumul(fin(at<float>(p5)), x7);
            const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
            const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
            const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
            const float x16 = vuadd(x10, vumul(x13, x6));
            const float x17 = vuadd(x11, vumul(x14, x7));
            const float x18 = vuadd(x12, vumul(x15, x8));
            const float x19 = vumul(x13, x16);
            const float x20 = vumul(x14, x17);
            const float x21 = vumul(x15, x18);
            const float x22 = vumul(x14, x18);
            const float x23 = vumul(x15, x16);
            const float x24 = vumul(x13, x17);
            const uint32_t p7 = fr + 96;
            at<float>(p7) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
            at<float>(p7 + 4) = vusub(x23, vumul(x17, x9));
            at<float>(p7 + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
            at<float>(p7 + 12) = 0.0f;
            at<float>(fr + 96 + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
            at<float>(fr + 96 + 20) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
            at<float>(fr + 96 + 24) = vusub(x24, vumul(x18, x9));
            at<float>(fr + 96 + 28) = 0.0f;
            at<float>(fr + 96 + 32) = vusub(x22, vumul(x16, x9));
            at<float>(fr + 96 + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
            at<float>(fr + 96 + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
            at<float>(fr + 96 + 44) = 0.0f;
            const uint32_t p8 = fr + 160;
            const float x25 = at<float>(p8 + 4);
            const float x26 = at<float>(p8 + 8);
            at<float>(fr + 96 + 48) = at<float>(p8);
            at<float>(fr + 96 + 52) = x25;
            at<float>(fr + 96 + 56) = x26;
            at<float>(fr + 96 + 60) = 1.0f;
            const uint32_t p9 = fr + 96;
            const float x27 = fin(at<float>(p9));
            const float x28 = fin(at<float>(p9 + 4));
            const float x29 = fin(at<float>(p9 + 8));
            const float x30 = fin(at<float>(p9 + 12));
            const float x31 = fin(at<float>(fr + 96 + 16));
            const float x32 = fin(at<float>(fr + 96 + 20));
            const float x33 = fin(at<float>(fr + 96 + 24));
            const float x34 = fin(at<float>(fr + 96 + 28));
            const float x35 = fin(at<float>(fr + 96 + 32));
            const float x36 = fin(at<float>(fr + 96 + 36));
            const float x37 = fin(at<float>(fr + 96 + 40));
            const float x38 = fin(at<float>(fr + 96 + 44));
            const float x39 = fin(at<float>(fr + 96 + 48));
            const float x40 = fin(at<float>(fr + 96 + 52));
            const float x41 = fin(at<float>(fr + 96 + 56));
            const float x42 = fin(at<float>(fr + 96 + 60));
            const uint32_t p10 = fr;
            const float x43 = fin(at<float>(p10));
            const float x44 = fin(at<float>(p10 + 4));
            const float x45 = fin(at<float>(p10 + 8));
            const float x46 = fin(at<float>(p10 + 12));
            const float x47 = fin(at<float>(fr + 16));
            const float x48 = fin(at<float>(fr + 20));
            const float x49 = fin(at<float>(fr + 24));
            const float x50 = fin(at<float>(fr + 28));
            const float x51 = fin(at<float>(fr + 32));
            const float x52 = fin(at<float>(fr + 36));
            const float x53 = fin(at<float>(fr + 40));
            const float x54 = fin(at<float>(fr + 44));
            const float x55 = fin(at<float>(fr + 48));
            const float x56 = fin(at<float>(fr + 52));
            const float x57 = fin(at<float>(fr + 56));
            const float x58 = fin(at<float>(fr + 60));
            const uint32_t p11 = fr;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(x27, x43), vumul(x31, x44)), vumul(x35, x45)), vumul(x39, x46));
            at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x32, x44)), vumul(x36, x45)), vumul(x40, x46));
            at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x33, x44)), vumul(x37, x45)), vumul(x41, x46));
            at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(x42, x46));
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x27, x47), vumul(x31, x48)), vumul(x35, x49)), vumul(x39, x50));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x28, x47), vumul(x32, x48)), vumul(x36, x49)), vumul(x40, x50));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x29, x47), vumul(x33, x48)), vumul(x37, x49)), vumul(x41, x50));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x30, x47), vumul(x34, x48)), vumul(x38, x49)), vumul(x42, x50));
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x27, x51), vumul(x31, x52)), vumul(x35, x53)), vumul(x39, x54));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x28, x51), vumul(x32, x52)), vumul(x36, x53)), vumul(x40, x54));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x29, x51), vumul(x33, x52)), vumul(x37, x53)), vumul(x41, x54));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x30, x51), vumul(x34, x52)), vumul(x38, x53)), vumul(x42, x54));
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x27, x55), vumul(x31, x56)), vumul(x35, x57)), vumul(x39, x58));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x28, x55), vumul(x32, x56)), vumul(x36, x57)), vumul(x40, x58));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x29, x55), vumul(x33, x56)), vumul(x37, x57)), vumul(x41, x58));
            at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x30, x55), vumul(x34, x56)), vumul(x38, x57)), vumul(x42, x58));
            const float x59 = fin(at<float>(p5));
            const float x60 = fin(at<float>(p5 + 4));
            const float x61 = fin(at<float>(p5 + 8));
            const float x62 = fin(at<float>(p5 + 12));
            const uint32_t p12 = fr + 64;
            const float x63 = fin(at<float>(p12));
            const float x64 = fin(at<float>(p12 + 4));
            const float x65 = fin(at<float>(p12 + 8));
            const float x66 = fin(at<float>(p12 + 12));
            const uint32_t p13 = fr + 64;
            at<float>(p13) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
            at<float>(p13 + 4) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
            at<float>(p13 + 8) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
            at<float>(p13 + 12) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
            const int32_t n9 = at<int32_t>(p4 + 56);
            if (n9 == -1)
                break;
            n7 = n9;
            n8 = n9 << 6;
        }
    }
    q128 q1 = p2->q_0000;
    g::q_0118c4c0 = q1;
    const float x67 = fin(g::f32_0118c490);
    const float x68 = fin(g::f32_0118c494);
    const float x69 = fin(g::f32_0118c498);
    const float x70 = fin(g::f32_0118c49c);
    const float x71 = fin(g::f32_0118c4a0);
    const float x72 = fin(g::f32_0118c4a4);
    const float x73 = fin(g::f32_0118c4a8);
    const float x74 = fin(g::f32_0118c4ac);
    const float x75 = fin(g::f32_0118c4b0);
    const float x76 = fin(g::f32_0118c4b4);
    const float x77 = fin(g::f32_0118c4b8);
    const float x78 = fin(g::f32_0118c4bc);
    const float x79 = fin(g::f32_0118c4c0);
    const float x80 = fin(g::f32_0118c4c4);
    const float x81 = fin(g::f32_0118c4c8);
    const float x82 = fin(g::f32_0118c4cc);
    const uint32_t p14 = fr;
    const float x83 = fin(at<float>(p14));
    const float x84 = fin(at<float>(p14 + 4));
    const float x85 = fin(at<float>(p14 + 8));
    const float x86 = fin(at<float>(p14 + 12));
    const float x87 = fin(at<float>(fr + 16));
    const float x88 = fin(at<float>(fr + 20));
    const float x89 = fin(at<float>(fr + 24));
    const float x90 = fin(at<float>(fr + 28));
    const float x91 = fin(at<float>(fr + 32));
    const float x92 = fin(at<float>(fr + 36));
    const float x93 = fin(at<float>(fr + 40));
    const float x94 = fin(at<float>(fr + 44));
    const float x95 = fin(at<float>(fr + 48));
    const float x96 = fin(at<float>(fr + 52));
    const float x97 = fin(at<float>(fr + 56));
    const float x98 = fin(at<float>(fr + 60));
    const uint32_t p15 = fr;
    at<float>(p15) = vuadd(vuadd(vuadd(vumul(x67, x83), vumul(x71, x84)), vumul(x75, x85)), vumul(x79, x86));
    at<float>(p15 + 4) = vuadd(vuadd(vuadd(vumul(x68, x83), vumul(x72, x84)), vumul(x76, x85)), vumul(x80, x86));
    at<float>(p15 + 8) = vuadd(vuadd(vuadd(vumul(x69, x83), vumul(x73, x84)), vumul(x77, x85)), vumul(x81, x86));
    at<float>(p15 + 12) = vuadd(vuadd(vuadd(vumul(x70, x83), vumul(x74, x84)), vumul(x78, x85)), vumul(x82, x86));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x67, x87), vumul(x71, x88)), vumul(x75, x89)), vumul(x79, x90));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x68, x87), vumul(x72, x88)), vumul(x76, x89)), vumul(x80, x90));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x69, x87), vumul(x73, x88)), vumul(x77, x89)), vumul(x81, x90));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x70, x87), vumul(x74, x88)), vumul(x78, x89)), vumul(x82, x90));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x67, x91), vumul(x71, x92)), vumul(x75, x93)), vumul(x79, x94));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x68, x91), vumul(x72, x92)), vumul(x76, x93)), vumul(x80, x94));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x69, x91), vumul(x73, x92)), vumul(x77, x93)), vumul(x81, x94));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x70, x91), vumul(x74, x92)), vumul(x78, x93)), vumul(x82, x94));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x67, x95), vumul(x71, x96)), vumul(x75, x97)), vumul(x79, x98));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x68, x95), vumul(x72, x96)), vumul(x76, x97)), vumul(x80, x98));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x69, x95), vumul(x73, x96)), vumul(x77, x97)), vumul(x81, x98));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x70, x95), vumul(x74, x96)), vumul(x78, x97)), vumul(x82, x98));
    const uint32_t p16 = fr + 64;
    const float x99 = fin(at<float>(p16));
    const float x100 = fin(at<float>(p16 + 4));
    const float x101 = fin(at<float>(p16 + 8));
    const float x102 = fin(at<float>(p16 + 12));
    const float x103 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x99, x99), vumul(x100, x100)), vumul(x101, x101)), vumul(x102, x102)));
    const uint32_t p17 = fr + 64;
    at<float>(p17) = vumul(x99, x103);
    at<float>(p17 + 4) = vumul(x100, x103);
    at<float>(p17 + 8) = vumul(x101, x103);
    at<float>(p17 + 12) = vumul(x102, x103);
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::iosCopyMatrix(n1 + (n4 << 6), fr, xd, nd, 0x10b7a60u);
    q128 q2 = at<q128>(fr + 64);
    const uint32_t p18 = (n4 << 4) + n2;
    at<q128>(p18) = q2;
    w1 = q2.hi;
    n5 = p18;
    vu.hset(3, w1);
    return n5;
}

// GetMotionMatrixOfTargetFromParent (0x10b7aa0)
float GetMotionMatrixOfTargetFromParent(uint32_t n1, uint32_t n2, gptr<S1409> p1, int32_t n3, gptr<S1409> p2, gptr<S3600> p3, int32_t n4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 80;
    const uint32_t n5 = n4 << 6;
    const int32_t n6 = n4 << 4;
    const uint32_t p4 = (uint32_t)p1->p_0008 + n5;
    const int32_t n7 = n3 + n6;
    const uint32_t p5 = n1 + n5;
    const int32_t n8 = n2 + n6;
    if (n4 <= 0 || (n4 & 0x10000u) == 0)
    {
        const uint32_t p6 = p4 + 16;
        const float x2 = at<float>(p6 + 4);
        const float x3 = at<float>(p6 + 8);
        const float x4 = at<float>(p6 + 12);
        const float x5 = p3->f32_0004;
        const float x6 = p3->f32_0008;
        at<float>(fr + 64) = vumul(fin(at<float>(p6)), fin(p3->f32_0000));
        at<float>(fr + 68) = vumul(fin(x2), fin(x5));
        at<float>(fr + 72) = vumul(fin(x3), fin(x6));
        at<float>(fr + 76) = x4;
        at<float>(fr + 76) = 1.0f;
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const uint32_t p7 = n7;
        const float x10 = fin(at<float>(p7 + 12));
        const float x11 = vumul(fin(at<float>(p7 + 4)), x9);
        const float x12 = vumul(fin(at<float>(p7 + 8)), x7);
        const float x13 = vumul(fin(at<float>(p7)), x8);
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vuadd(x13, vumul(x16, x9));
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x15, x19);
        const float x24 = vumul(x16, x17);
        const float x25 = vumul(x14, x18);
        const uint32_t p8 = fr;
        at<float>(p8) = vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7)));
        at<float>(p8 + 4) = vusub(x24, vumul(x18, x10));
        at<float>(p8 + 8) = vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f));
        at<float>(p8 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8)));
        at<float>(fr + 24) = vusub(x25, vumul(x19, x10));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x23, vumul(x17, x10));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9)));
        at<float>(fr + 44) = 0.0f;
        const float x26 = at<float>(fr + 68);
        const float x27 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x26;
        at<float>(fr + 56) = x27;
        at<float>(fr + 60) = 1.0f;
        const int32_t n9 = at<int32_t>(p4 + 56);
        const uint32_t p9 = (n9 << 6) + n1;
        if (n9 >= 0)
        {
            const float x28 = fin(at<float>(p9));
            const float x29 = fin(at<float>(p9 + 4));
            const float x30 = fin(at<float>(p9 + 8));
            const float x31 = fin(at<float>(p9 + 12));
            const float x32 = fin(at<float>(p9 + 16));
            const float x33 = fin(at<float>(p9 + 20));
            const float x34 = fin(at<float>(p9 + 24));
            const float x35 = fin(at<float>(p9 + 28));
            const float x36 = fin(at<float>(p9 + 32));
            const float x37 = fin(at<float>(p9 + 36));
            const float x38 = fin(at<float>(p9 + 40));
            const float x39 = fin(at<float>(p9 + 44));
            const float x40 = fin(at<float>(p9 + 48));
            const float x41 = fin(at<float>(p9 + 52));
            const float x42 = fin(at<float>(p9 + 56));
            const float x43 = fin(at<float>(p9 + 60));
            const uint32_t p10 = fr;
            const float x44 = fin(at<float>(p10));
            const float x45 = fin(at<float>(p10 + 4));
            const float x46 = fin(at<float>(p10 + 8));
            const float x47 = fin(at<float>(p10 + 12));
            const float x48 = fin(at<float>(fr + 16));
            const float x49 = fin(at<float>(fr + 20));
            const float x50 = fin(at<float>(fr + 24));
            const float x51 = fin(at<float>(fr + 28));
            const float x52 = fin(at<float>(fr + 32));
            const float x53 = fin(at<float>(fr + 36));
            const float x54 = fin(at<float>(fr + 40));
            const float x55 = fin(at<float>(fr + 44));
            const float x56 = fin(at<float>(fr + 48));
            const float x57 = fin(at<float>(fr + 52));
            const float x58 = fin(at<float>(fr + 56));
            const float x59 = fin(at<float>(fr + 60));
            const uint32_t p11 = p5;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(x28, x44), vumul(x32, x45)), vumul(x36, x46)), vumul(x40, x47));
            at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(x29, x44), vumul(x33, x45)), vumul(x37, x46)), vumul(x41, x47));
            at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(x30, x44), vumul(x34, x45)), vumul(x38, x46)), vumul(x42, x47));
            at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(x31, x44), vumul(x35, x45)), vumul(x39, x46)), vumul(x43, x47));
            at<float>(p5 + 16) = vuadd(vuadd(vuadd(vumul(x28, x48), vumul(x32, x49)), vumul(x36, x50)), vumul(x40, x51));
            at<float>(p5 + 20) = vuadd(vuadd(vuadd(vumul(x29, x48), vumul(x33, x49)), vumul(x37, x50)), vumul(x41, x51));
            at<float>(p5 + 24) = vuadd(vuadd(vuadd(vumul(x30, x48), vumul(x34, x49)), vumul(x38, x50)), vumul(x42, x51));
            at<float>(p5 + 28) = vuadd(vuadd(vuadd(vumul(x31, x48), vumul(x35, x49)), vumul(x39, x50)), vumul(x43, x51));
            at<float>(p5 + 32) = vuadd(vuadd(vuadd(vumul(x28, x52), vumul(x32, x53)), vumul(x36, x54)), vumul(x40, x55));
            at<float>(p5 + 36) = vuadd(vuadd(vuadd(vumul(x29, x52), vumul(x33, x53)), vumul(x37, x54)), vumul(x41, x55));
            at<float>(p5 + 40) = vuadd(vuadd(vuadd(vumul(x30, x52), vumul(x34, x53)), vumul(x38, x54)), vumul(x42, x55));
            at<float>(p5 + 44) = vuadd(vuadd(vuadd(vumul(x31, x52), vumul(x35, x53)), vumul(x39, x54)), vumul(x43, x55));
            at<float>(p5 + 48) = vuadd(vuadd(vuadd(vumul(x28, x56), vumul(x32, x57)), vumul(x36, x58)), vumul(x40, x59));
            at<float>(p5 + 52) = vuadd(vuadd(vuadd(vumul(x29, x56), vumul(x33, x57)), vumul(x37, x58)), vumul(x41, x59));
            at<float>(p5 + 56) = vuadd(vuadd(vuadd(vumul(x30, x56), vumul(x34, x57)), vumul(x38, x58)), vumul(x42, x59));
            at<float>(p5 + 60) = vuadd(vuadd(vuadd(vumul(x31, x56), vumul(x35, x57)), vumul(x39, x58)), vumul(x43, x59));
            const uint32_t p12 = (n9 << 4) + n2;
            const float x60 = fin(at<float>(p12));
            const float x61 = fin(at<float>(p12 + 4));
            const float x62 = fin(at<float>(p12 + 8));
            const float x63 = fin(at<float>(p12 + 12));
            const uint32_t p13 = n7;
            const float x64 = fin(at<float>(p13));
            const float x65 = fin(at<float>(p13 + 4));
            const float x66 = fin(at<float>(p13 + 8));
            const float x67 = fin(at<float>(p13 + 12));
            const uint32_t p14 = n8;
            at<float>(p14) = vuadd(vuadd(vumul(x64, x63), vumul(x60, x67)), vusub(vumul(x65, x62), vumul(x61, x66)));
            at<float>(p14 + 4) = vuadd(vuadd(vumul(x65, x63), vumul(x61, x67)), vusub(vumul(x66, x60), vumul(x62, x64)));
            at<float>(p14 + 8) = vuadd(vuadd(vumul(x66, x63), vumul(x62, x67)), vusub(vumul(x64, x61), vumul(x60, x65)));
            at<float>(p14 + 12) = vusub(vumul(x63, x67), vuadd(vuadd(vumul(x60, x64), vumul(x61, x65)), vumul(x62, x66)));
        }
        else
        {
            g::q_0118c4c0 = p2->q_0000;
            const float x68 = fin(g::f32_0118c490);
            const float x69 = fin(g::f32_0118c494);
            const float x70 = fin(g::f32_0118c498);
            const float x71 = fin(g::f32_0118c49c);
            const float x72 = fin(g::f32_0118c4a0);
            const float x73 = fin(g::f32_0118c4a4);
            const float x74 = fin(g::f32_0118c4a8);
            const float x75 = fin(g::f32_0118c4ac);
            const float x76 = fin(g::f32_0118c4b0);
            const float x77 = fin(g::f32_0118c4b4);
            const float x78 = fin(g::f32_0118c4b8);
            const float x79 = fin(g::f32_0118c4bc);
            const float x80 = fin(g::f32_0118c4c0);
            const float x81 = fin(g::f32_0118c4c4);
            const float x82 = fin(g::f32_0118c4c8);
            const float x83 = fin(g::f32_0118c4cc);
            const uint32_t p15 = fr;
            const float x84 = fin(at<float>(p15));
            const float x85 = fin(at<float>(p15 + 4));
            const float x86 = fin(at<float>(p15 + 8));
            const float x87 = fin(at<float>(p15 + 12));
            const float x88 = fin(at<float>(fr + 16));
            const float x89 = fin(at<float>(fr + 20));
            const float x90 = fin(at<float>(fr + 24));
            const float x91 = fin(at<float>(fr + 28));
            const float x92 = fin(at<float>(fr + 32));
            const float x93 = fin(at<float>(fr + 36));
            const float x94 = fin(at<float>(fr + 40));
            const float x95 = fin(at<float>(fr + 44));
            const float x96 = fin(at<float>(fr + 48));
            const float x97 = fin(at<float>(fr + 52));
            const float x98 = fin(at<float>(fr + 56));
            const float x99 = fin(at<float>(fr + 60));
            const uint32_t p16 = p5;
            at<float>(p16) = vuadd(vuadd(vuadd(vumul(x68, x84), vumul(x72, x85)), vumul(x76, x86)), vumul(x80, x87));
            at<float>(p16 + 4) = vuadd(vuadd(vuadd(vumul(x69, x84), vumul(x73, x85)), vumul(x77, x86)), vumul(x81, x87));
            at<float>(p16 + 8) = vuadd(vuadd(vuadd(vumul(x70, x84), vumul(x74, x85)), vumul(x78, x86)), vumul(x82, x87));
            at<float>(p16 + 12) = vuadd(vuadd(vuadd(vumul(x71, x84), vumul(x75, x85)), vumul(x79, x86)), vumul(x83, x87));
            at<float>(p5 + 16) = vuadd(vuadd(vuadd(vumul(x68, x88), vumul(x72, x89)), vumul(x76, x90)), vumul(x80, x91));
            at<float>(p5 + 20) = vuadd(vuadd(vuadd(vumul(x69, x88), vumul(x73, x89)), vumul(x77, x90)), vumul(x81, x91));
            at<float>(p5 + 24) = vuadd(vuadd(vuadd(vumul(x70, x88), vumul(x74, x89)), vumul(x78, x90)), vumul(x82, x91));
            at<float>(p5 + 28) = vuadd(vuadd(vuadd(vumul(x71, x88), vumul(x75, x89)), vumul(x79, x90)), vumul(x83, x91));
            at<float>(p5 + 32) = vuadd(vuadd(vuadd(vumul(x68, x92), vumul(x72, x93)), vumul(x76, x94)), vumul(x80, x95));
            at<float>(p5 + 36) = vuadd(vuadd(vuadd(vumul(x69, x92), vumul(x73, x93)), vumul(x77, x94)), vumul(x81, x95));
            at<float>(p5 + 40) = vuadd(vuadd(vuadd(vumul(x70, x92), vumul(x74, x93)), vumul(x78, x94)), vumul(x82, x95));
            at<float>(p5 + 44) = vuadd(vuadd(vuadd(vumul(x71, x92), vumul(x75, x93)), vumul(x79, x94)), vumul(x83, x95));
            at<float>(p5 + 48) = vuadd(vuadd(vuadd(vumul(x68, x96), vumul(x72, x97)), vumul(x76, x98)), vumul(x80, x99));
            at<float>(p5 + 52) = vuadd(vuadd(vuadd(vumul(x69, x96), vumul(x73, x97)), vumul(x77, x98)), vumul(x81, x99));
            at<float>(p5 + 56) = vuadd(vuadd(vuadd(vumul(x70, x96), vumul(x74, x97)), vumul(x78, x98)), vumul(x82, x99));
            at<float>(p5 + 60) = vuadd(vuadd(vuadd(vumul(x71, x96), vumul(x75, x97)), vumul(x79, x98)), vumul(x83, x99));
            q128 q1 = at<q128>(n7);
            at<q128>(n8) = q1;
            w1 = q1.hi;
        }
        const uint32_t p17 = n8;
        const float x100 = fin(at<float>(p17));
        const float x101 = fin(at<float>(p17 + 4));
        const float x102 = fin(at<float>(p17 + 8));
        const float x103 = fin(at<float>(p17 + 12));
        const float x104 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x100, x100), vumul(x101, x101)), vumul(x102, x102)), vumul(x103, x103)));
        const uint32_t p18 = n8;
        at<float>(p18) = vumul(x100, x104);
        at<float>(p18 + 4) = vumul(x101, x104);
        at<float>(p18 + 8) = vumul(x102, x104);
        at<float>(p18 + 12) = vumul(x103, x104);
        x1 = 1.0f;
        vu.hset(2, w1);
        return x1;
    }
    vu.hset(2, w1);
    return x1;
}

// GetMotionMatrixOfChildsFromTarget (0x10b7cf0)
int32_t GetMotionMatrixOfChildsFromTarget(uint32_t n1, uint32_t n2, gptr<S3602> p1, uint32_t n3, gptr<S3603> p2, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t n5 = p1->i32_0008;
    const uint32_t n6 = n4 << 6;
    const int32_t n7 = n2 + (n4 << 4);
    const uint32_t p3 = n1 + n6;
    if (n4 > 0)
    {
        const int32_t n8 = n4 & 0x10000u;
        if (n8 != 0)
            return n8;
    }
    int32_t n9 = at<int32_t>(n5 + n6 + 48);
    if (n9 == -1)
        return -1;
    uint32_t n10 = n9 << 6;
    for (;;)
    {
        const uint32_t p4 = n5 + n10;
        const uint32_t p5 = n3 + (n9 << 4);
        const float x1 = at<float>(p4 + 20);
        const float x2 = at<float>(p4 + 24);
        const float x3 = at<float>(p4 + 28);
        const float x4 = p2->f32_0004;
        const float x5 = p2->f32_0008;
        const uint32_t p6 = fr + 64;
        at<float>(p6) = vumul(fin(at<float>(p4 + 16)), fin(p2->f32_0000));
        at<float>(p6 + 4) = vumul(fin(x1), fin(x4));
        at<float>(p6 + 8) = vumul(fin(x2), fin(x5));
        at<float>(p6 + 12) = x3;
        at<float>(fr + 76) = 1.0f;
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = vuadd(0.0f, 1.0f);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = fin(at<float>(p5 + 12));
        const float x10 = vumul(fin(at<float>(p5 + 4)), x8);
        const float x11 = vumul(fin(at<float>(p5 + 8)), x6);
        const float x12 = vumul(fin(at<float>(p5)), x7);
        const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
        const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x10, vumul(x13, x6));
        const float x17 = vuadd(x11, vumul(x14, x7));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vumul(x13, x16);
        const float x20 = vumul(x14, x17);
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x14, x18);
        const float x23 = vumul(x15, x16);
        const float x24 = vumul(x13, x17);
        const uint32_t p7 = fr;
        at<float>(p7) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
        at<float>(p7 + 4) = vusub(x23, vumul(x17, x9));
        at<float>(p7 + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
        at<float>(p7 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
        at<float>(fr + 24) = vusub(x24, vumul(x18, x9));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
        at<float>(fr + 44) = 0.0f;
        const uint32_t p8 = fr + 64;
        const float x25 = at<float>(p8 + 4);
        const float x26 = at<float>(p8 + 8);
        at<float>(fr + 48) = at<float>(p8);
        at<float>(fr + 52) = x25;
        at<float>(fr + 56) = x26;
        at<float>(fr + 60) = 1.0f;
        const uint32_t p9 = (n9 << 6) + n1;
        const uint32_t p10 = p3;
        const float x27 = fin(at<float>(p10));
        const float x28 = fin(at<float>(p10 + 4));
        const float x29 = fin(at<float>(p10 + 8));
        const float x30 = fin(at<float>(p10 + 12));
        const float x31 = fin(at<float>(p3 + 16));
        const float x32 = fin(at<float>(p3 + 20));
        const float x33 = fin(at<float>(p3 + 24));
        const float x34 = fin(at<float>(p3 + 28));
        const float x35 = fin(at<float>(p3 + 32));
        const float x36 = fin(at<float>(p3 + 36));
        const float x37 = fin(at<float>(p3 + 40));
        const float x38 = fin(at<float>(p3 + 44));
        const float x39 = fin(at<float>(p3 + 48));
        const float x40 = fin(at<float>(p3 + 52));
        const float x41 = fin(at<float>(p3 + 56));
        const float x42 = fin(at<float>(p3 + 60));
        const uint32_t p11 = fr;
        const float x43 = fin(at<float>(p11));
        const float x44 = fin(at<float>(p11 + 4));
        const float x45 = fin(at<float>(p11 + 8));
        const float x46 = fin(at<float>(p11 + 12));
        const float x47 = fin(at<float>(fr + 16));
        const float x48 = fin(at<float>(fr + 20));
        const float x49 = fin(at<float>(fr + 24));
        const float x50 = fin(at<float>(fr + 28));
        const float x51 = fin(at<float>(fr + 32));
        const float x52 = fin(at<float>(fr + 36));
        const float x53 = fin(at<float>(fr + 40));
        const float x54 = fin(at<float>(fr + 44));
        const float x55 = fin(at<float>(fr + 48));
        const float x56 = fin(at<float>(fr + 52));
        const float x57 = fin(at<float>(fr + 56));
        const float x58 = fin(at<float>(fr + 60));
        at<float>(p9) = vuadd(vuadd(vuadd(vumul(x27, x43), vumul(x31, x44)), vumul(x35, x45)), vumul(x39, x46));
        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x32, x44)), vumul(x36, x45)), vumul(x40, x46));
        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x33, x44)), vumul(x37, x45)), vumul(x41, x46));
        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(x42, x46));
        at<float>(p9 + 16) = vuadd(vuadd(vuadd(vumul(x27, x47), vumul(x31, x48)), vumul(x35, x49)), vumul(x39, x50));
        at<float>(p9 + 20) = vuadd(vuadd(vuadd(vumul(x28, x47), vumul(x32, x48)), vumul(x36, x49)), vumul(x40, x50));
        at<float>(p9 + 24) = vuadd(vuadd(vuadd(vumul(x29, x47), vumul(x33, x48)), vumul(x37, x49)), vumul(x41, x50));
        at<float>(p9 + 28) = vuadd(vuadd(vuadd(vumul(x30, x47), vumul(x34, x48)), vumul(x38, x49)), vumul(x42, x50));
        at<float>(p9 + 32) = vuadd(vuadd(vuadd(vumul(x27, x51), vumul(x31, x52)), vumul(x35, x53)), vumul(x39, x54));
        at<float>(p9 + 36) = vuadd(vuadd(vuadd(vumul(x28, x51), vumul(x32, x52)), vumul(x36, x53)), vumul(x40, x54));
        at<float>(p9 + 40) = vuadd(vuadd(vuadd(vumul(x29, x51), vumul(x33, x52)), vumul(x37, x53)), vumul(x41, x54));
        at<float>(p9 + 44) = vuadd(vuadd(vuadd(vumul(x30, x51), vumul(x34, x52)), vumul(x38, x53)), vumul(x42, x54));
        at<float>(p9 + 48) = vuadd(vuadd(vuadd(vumul(x27, x55), vumul(x31, x56)), vumul(x35, x57)), vumul(x39, x58));
        at<float>(p9 + 52) = vuadd(vuadd(vuadd(vumul(x28, x55), vumul(x32, x56)), vumul(x36, x57)), vumul(x40, x58));
        at<float>(p9 + 56) = vuadd(vuadd(vuadd(vumul(x29, x55), vumul(x33, x56)), vumul(x37, x57)), vumul(x41, x58));
        at<float>(p9 + 60) = vuadd(vuadd(vuadd(vumul(x30, x55), vumul(x34, x56)), vumul(x38, x57)), vumul(x42, x58));
        const uint32_t p12 = (n9 << 4) + n2;
        const uint32_t p13 = n7;
        const float x59 = fin(at<float>(p13));
        const float x60 = fin(at<float>(p13 + 4));
        const float x61 = fin(at<float>(p13 + 8));
        const float x62 = fin(at<float>(p13 + 12));
        const float x63 = fin(at<float>(p5));
        const float x64 = fin(at<float>(p5 + 4));
        const float x65 = fin(at<float>(p5 + 8));
        const float x66 = fin(at<float>(p5 + 12));
        at<float>(p12) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
        at<float>(p12 + 4) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
        at<float>(p12 + 8) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
        at<float>(p12 + 12) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
        const int32_t n11 = at<int32_t>(p4 + 52);
        if (n11 == -1)
            return p9;
        n9 = n11;
        n10 = n11 << 6;
    }
}

// GetMotionRootDirInfoIntFrame (0x10b8348)
int32_t GetMotionRootDirInfoIntFrame(int32_t n1, gptr<S3607> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i16_0000 >= 4)
    {
        const int32_t n3 = p1->i32_0024;
        if (n3 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::manager_sub_010AC6C8(n1, p1->i32_0020, n3, n2, fr, xd, nd, 0x10b8374u);
            return 1;
        }
    }
    return 0;
}

// GetMotionGazeDirInfoIntFrame (0x10b8390)
int32_t GetMotionGazeDirInfoIntFrame(int32_t n1, gptr<S3608> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1->i16_0000 >= 9)
    {
        const int32_t n3 = p1->i32_003c;
        if (n3 != 0)
        {
            uint32_t nd{};
            float xd{};
            slot::manager_sub_010AC6C8(n1, p1->i32_0038, n3, n2, fr, xd, nd, 0x10b83bcu);
            return 1;
        }
    }
    return 0;
}

// GetBlendedMotion (0x10b83d8)
int32_t GetBlendedMotion(int32_t n1, int32_t n2, uint32_t n3, uint32_t n4, int32_t n5, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    const float x3 = fin(x2);
    if (n5 > 0)
    {
        uint32_t n6 = 0;
        int32_t n7 = 0;
        for (;;)
        {
            q128 q1 = at<q128>(n6 + n4);
            const uint32_t p1 = n6 + n3;
            at<q128>(fr) = q1;
            const uint32_t p2 = fr;
            const float x4 = vumul(fin(at<float>(p1 + 4)), fin(at<float>(p2 + 4)));
            const float x5 = vumul(fin(at<float>(p1 + 8)), fin(at<float>(p2 + 8)));
            const float x6 = vumul(fin(at<float>(p1 + 12)), fin(at<float>(p2 + 12)));
            x1 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p1)), fin(at<float>(p2))), x4), x5), x6)) | 0));
            at<float>(fr + 16) = x1;
            if (at<int32_t>(fr + 16) < 0)
            {
                const uint32_t p3 = fr;
                const float x7 = at<float>(p3 + 4);
                const float x8 = at<float>(p3 + 8);
                const float x9 = at<float>(p3 + 12);
                const float x10 = fin(asfloat((uint32_t)-1082130432));
                const uint32_t p4 = fr;
                at<float>(p4) = vumul(fin(at<float>(p3)), x10);
                at<float>(p4 + 4) = vumul(fin(x7), x10);
                at<float>(p4 + 8) = vumul(fin(x8), x10);
                at<float>(p4 + 12) = vumul(fin(x9), x10);
            }
            const uint32_t p5 = p1;
            const float x11 = at<float>(p5 + 4);
            const float x12 = at<float>(p5 + 8);
            const float x13 = at<float>(p5 + 12);
            const uint32_t p6 = fr;
            const float x14 = at<float>(p6 + 4);
            const float x15 = at<float>(p6 + 8);
            const float x16 = at<float>(p6 + 12);
            const float x17 = vusub(1.0f, x3);
            const uint32_t p7 = n6 + n2;
            at<float>(p7) = vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(p6)), x17));
            at<float>(p7 + 4) = vuadd(vumul(fin(x11), x3), vumul(fin(x14), x17));
            at<float>(p7 + 8) = vuadd(vumul(fin(x12), x3), vumul(fin(x15), x17));
            at<float>(p7 + 12) = vuadd(vumul(fin(x13), x3), vumul(fin(x16), x17));
            n1 = n7 + 1 << 4;
            if (n7 + 1 >= n5)
            {
                w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(x6)) << 32;
                w2 = q1.hi;
                break;
            }
            n6 = n1;
            n7 += 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n1;
}

// GetBlendedMotionRoot (0x10b8488)
void GetBlendedMotionRoot(gptr<S3609> p1, gptr<S3610> p2, gptr<S3611> p3, float x1)
{
    const float x2 = fin(x1);
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p2->f32_000c;
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    const float x8 = vusub(1.0f, x2);
    p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x2), vumul(fin(p3->f32_0000), x8));
    p1->f32_0004 = vuadd(vumul(fin(x3), x2), vumul(fin(x6), x8));
    p1->f32_0008 = vuadd(vumul(fin(x4), x2), vumul(fin(x7), x8));
    p1->f32_000c = x5;
}

// manager_sub_010B84B0 (0x10b84b0)
void manager_sub_010B84B0(int32_t n1, int32_t n2, gptr<S3503> p1, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const uint32_t p2 = (n3 << 6) + p1->i32_0008;
    const int32_t n6 = at<int32_t>(p2 + 52);
    const int32_t n7 = at<int32_t>(p2 + 48);
    if (n6 != -1)
        manager_sub_010B84B0(n1, n2, p1, n6, n4, n5, x1, fr);
    if (n7 != -1)
        manager_sub_010B84B0(n1, n2, p1, n7, n4, n5, x1, fr);
    manager_sub_010ADBD0(n1 + (n3 << 4), n2, n3, n4, n5, x1, fr + 80);
}

// manager_sub_010B8798 (0x10b8798)
int32_t manager_sub_010B8798(int32_t n1, int32_t n2, gptr<S1409> p1, uint32_t n3, gptr<S1409> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const uint32_t p3 = (n1 << 4) + n3;
    const uint32_t p4 = (uint32_t)p1->p_0008 + (n1 << 6);
    at<int32_t>(fr + 80) = at<int32_t>(p4 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b87fcu);
    const int32_t n4 = at<int32_t>(p4 + 48);
    slot::MultiCurrentQuaternion(p3, xd, nd, 0x10b8808u);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
    at<float>(p3) = vumul(x1, x5);
    at<float>(p3 + 4) = vumul(x2, x5);
    at<float>(p3 + 8) = vumul(x3, x5);
    at<float>(p3 + 12) = vumul(x4, x5);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = fin(at<float>(p3 + 12));
    const float x10 = vumul(fin(at<float>(p3 + 4)), x8);
    const float x11 = vumul(fin(at<float>(p3 + 8)), x6);
    const float x12 = vumul(fin(at<float>(p3)), x7);
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x10, vumul(x13, x6));
    float x17 = vuadd(x11, vumul(x14, x7));
    float x18 = vuadd(x12, vumul(x15, x8));
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x14, x18);
    const float x23 = vumul(x15, x16);
    const float x24 = vumul(x13, x17);
    const float x25 = vusub(x24, vumul(x18, x9));
    const float x26 = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
    const float x27 = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
    at<float>(fr) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
    at<float>(fr + 4) = vusub(x23, vumul(x17, x9));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x26;
    at<float>(fr + 20) = x27;
    at<float>(fr + 24) = x25;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    float x28 = at<float>(p4 + 28);
    float x29 = p2->f32_000c;
    float x30 = vumul(fin(at<float>(p4 + 20)), fin(p2->f32_0004));
    float x31 = vumul(fin(at<float>(p4 + 24)), fin(p2->f32_0008));
    at<float>(fr + 64) = vumul(fin(at<float>(p4 + 16)), fin(p2->f32_0000));
    at<float>(fr + 68) = x30;
    at<float>(fr + 72) = x31;
    at<float>(fr + 76) = x28;
    at<float>(fr + 76) = 1.0f;
    iosTransCurrentMatrix(fr + 64);
    vu.set(60, x26);
    vu.set(61, x27);
    vu.set(62, x25);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(n2 + (n1 << 6));
    if (n4 != -1)
    {
        vu.set(21, x30);
        vu.set(22, x31);
        vu.set(23, x28);
        vu.set(27, x29);
        vu.set(41, x17);
        vu.set(42, x18);
        manager_sub_010B8798(n4, n2, p1, n3, p2, fr, xd);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x28 = vu.get(23);
        x29 = vu.get(27);
        x17 = vu.get(41);
        x18 = vu.get(42);
    }
    float x32{};
    slot::iosPopCurrentMatrix(x32, nd, 0x10b8904u);
    int32_t n5 = at<int32_t>(fr + 80);
    if (n5 != -1)
    {
        vu.set(21, x30);
        vu.set(22, x31);
        vu.set(23, x28);
        vu.set(27, x29);
        vu.set(41, x17);
        vu.set(42, x18);
        const int32_t n6 = manager_sub_010B8798(n5, n2, p1, n3, p2, fr, x32);
        x30 = vu.get(21);
        x31 = vu.get(22);
        x28 = vu.get(23);
        x29 = vu.get(27);
        x17 = vu.get(41);
        x18 = vu.get(42);
        n5 = n6;
    }
    vu.set(21, x30);
    vu.set(22, x31);
    vu.set(23, x28);
    vu.set(27, x29);
    vu.set(41, x17);
    vu.set(42, x18);
    r_f0 = x32;
    return n5;
}

// manager_sub_010B8958 (0x10b8958)
int32_t manager_sub_010B8958(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const uint32_t p2 = (uint32_t)p1->p_0008 + (n1 << 6);
    const int32_t n4 = at<int32_t>(p2 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b89a0u);
    const int32_t n5 = at<int32_t>(p2 + 48);
    iosTransCurrentMatrix(p2 + 16);
    const uint32_t p3 = (n1 << 4) + n3;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vumul(fin(at<float>(p3 + 4)), x3);
    const float x6 = vumul(fin(at<float>(p3 + 8)), x1);
    const float x7 = vumul(fin(at<float>(p3)), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
    const float x20 = vusub(x19, vumul(x13, x4));
    const float x21 = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    const float x22 = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(fr + 4) = vusub(x18, vumul(x12, x4));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = x21;
    at<float>(fr + 20) = x22;
    at<float>(fr + 24) = x20;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    vu.set(60, x21);
    vu.set(61, x22);
    vu.set(62, x20);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr);
    iosGetCurrentMatrix(fr);
    q128 q1 = at<q128>(fr + 48);
    at<q128>((n1 << 4) + n2) = q1;
    uint64_t w1{};
    if (n5 == -1)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        manager_sub_010B8958(n5, n2, p1, n3, fr);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    int32_t n6 = slot::iosPopCurrentMatrix(xd, nd, 0x10b8a74u);
    if (n4 == -1)
    {
        vu.hset(2, w1);
        return n6;
    }
    n6 = manager_sub_010B8958(n4, n2, p1, n3, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n6;
}

// manager_sub_010B8AB8 (0x10b8ab8)
void manager_sub_010B8AB8(int32_t n1, uint32_t n2, gptr<S1409> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const uint32_t p2 = (uint32_t)p1->p_0008 + (n1 << 6);
    const int32_t n3 = at<int32_t>(p2 + 52);
    uint32_t nd{};
    float xd{};
    slot::iosPushCurrentMatrix(xd, nd, 0x10b8b0cu);
    const int32_t n4 = at<int32_t>(p2 + 48);
    slot::MultiCurrentQuaternion(p2 + 32, xd, nd, 0x10b8b1cu);
    const float x2 = at<float>(p2 + 32);
    const float x3 = at<float>(p2 + 36);
    const float x4 = at<float>(p2 + 40);
    const float x5 = at<float>(p2 + 44);
    const float x6 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x2, x2), vx::mul(x3, x3)), vx::mul(x4, x4)), vx::mul(x5, x5)));
    at<float>(p2 + 32) = vx::mul(x2, x6);
    at<float>(p2 + 36) = vx::mul(x3, x6);
    at<float>(p2 + 40) = vx::mul(x4, x6);
    at<float>(p2 + 44) = vx::mul(x5, x6);
    const float x7 = vx::add(0.0f, 1.0f);
    const float x8 = vx::add(0.0f, 1.0f);
    const float x9 = vx::add(0.0f, 1.0f);
    const float x10 = at<float>(p2 + 44);
    const float x11 = vx::mul(at<float>(p2 + 36), x9);
    const float x12 = vx::mul(at<float>(p2 + 40), x7);
    const float x13 = vx::mul(at<float>(p2 + 32), x8);
    const float x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
    const float x15 = vx::add(x12, vx::mul(0.0f, 0.0f));
    const float x16 = vx::add(x13, vx::mul(0.0f, 0.0f));
    const float x17 = vx::add(x11, vx::mul(x14, x7));
    const float x18 = vx::add(x12, vx::mul(x15, x8));
    const float x19 = vx::add(x13, vx::mul(x16, x9));
    const float x20 = vx::mul(x14, x17);
    const float x21 = vx::mul(x15, x18);
    const float x22 = vx::mul(x16, x19);
    const float x23 = vx::mul(x15, x19);
    const float x24 = vx::mul(x16, x17);
    const float x25 = vx::mul(x14, x18);
    const float x26 = vx::sub(x25, vx::mul(x19, x10));
    const float x27 = vx::add(vx::mul(vx::add(x24, vx::mul(x18, x10)), x9), vx::mul(0.0f, 0.0f));
    const float x28 = vx::sub(x8, vx::add(vx::mul(x22, x7), vx::mul(x21, x8)));
    at<float>(fr + 64) = vx::sub(x7, vx::add(vx::mul(x21, x9), vx::mul(x20, x7)));
    at<float>(fr + 68) = vx::sub(x24, vx::mul(x18, x10));
    at<float>(fr + 72) = vx::add(vx::mul(vx::add(x23, vx::mul(x17, x10)), x8), vx::mul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = x27;
    at<float>(fr + 84) = x28;
    at<float>(fr + 88) = x26;
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vx::sub(x23, vx::mul(x17, x10));
    at<float>(fr + 100) = vx::add(vx::mul(vx::add(x25, vx::mul(x19, x10)), x7), vx::mul(0.0f, 0.0f));
    at<float>(fr + 104) = vx::sub(x9, vx::add(vx::mul(x20, x8), vx::mul(x22, x9)));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = 0.0f;
    at<float>(fr + 116) = 0.0f;
    at<float>(fr + 120) = 0.0f;
    at<float>(fr + 124) = 1.0f;
    const float x29 = at<float>(p2 + 20);
    const float x30 = at<float>(p2 + 24);
    const float x31 = at<float>(p2 + 28);
    const float x32 = g::f32_001e0fe4;
    const float x33 = g::f32_001e0fe8;
    at<float>(fr + 128) = vx::mul(at<float>(p2 + 16), g::f32_001e0fe0);
    at<float>(fr + 132) = vx::mul(x29, x32);
    at<float>(fr + 136) = vx::mul(x30, x33);
    at<float>(fr + 140) = x31;
    const uint32_t p3 = (n1 << 6) + n2;
    at<float>(fr + 140) = 1.0f;
    iosTransCurrentMatrix(fr + 128);
    vu.set(60, x27);
    vu.set(61, x28);
    vu.set(62, x26);
    vu.set(63, 0.0f);
    iosMulCurrentMatrixR(fr + 64);
    iosGetCurrentMatrix(fr);
    const float x34 = vx::sub(0.0f, 1.0f);
    const float x35 = vx::mul(at<float>(fr + 48), x34);
    const float x36 = vx::mul(at<float>(fr + 52), x34);
    const float x37 = vx::mul(at<float>(fr + 56), x34);
    float x38 = vx::sub(x1, x1);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    uint64_t w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    uint64_t w8 = q3.lo >> 32 | w1 >> 32 << 32;
    uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    uint64_t w10 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x39 = asfloat((uint32_t)w3);
    const float x40 = asfloat((uint32_t)(w3 >> 32));
    const float x41 = asfloat((uint32_t)w7);
    float x42 = asfloat((uint32_t)(w7 >> 32));
    const float x43 = asfloat((uint32_t)w4);
    const float x44 = asfloat((uint32_t)(w4 >> 32));
    const float x45 = asfloat((uint32_t)w8);
    const float x46 = asfloat((uint32_t)(w8 >> 32));
    float x47 = asfloat((uint32_t)w5);
    const float x48 = asfloat((uint32_t)(w5 >> 32));
    const float x49 = asfloat((uint32_t)w9);
    const float x50 = asfloat((uint32_t)(w9 >> 32));
    const float x51 = vx::add(vx::add(vx::add(vx::mul(x42, x35), vx::mul(x46, x36)), vx::mul(x50, x37)), vx::mul(1.0f, x38));
    at<float>(p3) = x39;
    at<float>(p3 + 4) = x40;
    at<float>(p3 + 8) = x41;
    at<float>(p3 + 12) = x42;
    at<float>(p3 + 16) = x43;
    at<float>(p3 + 20) = x44;
    at<float>(p3 + 24) = x45;
    at<float>(p3 + 28) = x46;
    at<float>(p3 + 32) = x47;
    at<float>(p3 + 36) = x48;
    at<float>(p3 + 40) = x49;
    at<float>(p3 + 44) = x50;
    at<float>(p3 + 48) = vx::add(vx::add(vx::add(vx::mul(x39, x35), vx::mul(x43, x36)), vx::mul(x47, x37)), vx::mul(0.0f, x38));
    at<float>(p3 + 52) = vx::add(vx::add(vx::add(vx::mul(x40, x35), vx::mul(x44, x36)), vx::mul(x48, x37)), vx::mul(0.0f, x38));
    at<float>(p3 + 56) = vx::add(vx::add(vx::add(vx::mul(x41, x35), vx::mul(x45, x36)), vx::mul(x49, x37)), vx::mul(0.0f, x38));
    at<float>(p3 + 60) = vx::add(vx::sub(x51, x51), 1.0f);
    uint64_t w11{}, w12{};
    if (n4 == -1)
    {
        w11 = w8;
        w12 = w10;
    }
    else
    {
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w4);
        vu.hset(13, w6);
        vu.hset(14, w8);
        vu.hset(15, w10);
        vu.set(99, x42);
        vu.set(104, x47);
        vu.set(115, x38);
        manager_sub_010B8AB8(n4, n2, p1, fr);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
        x42 = vu.get(99);
        x47 = vu.get(104);
        x38 = vu.get(115);
    }
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
    slot::iosPopCurrentMatrix(xd, nd, 0x10b8c8cu);
    if (n3 != -1)
    {
        vu.set(99, x42);
        vu.set(104, x47);
        vu.set(115, x38);
        manager_sub_010B8AB8(n3, n2, p1, fr);
        x42 = vu.get(99);
        x47 = vu.get(104);
        x38 = vu.get(115);
        w7 = vu.hget(8);
        w8 = vu.hget(9);
        w9 = vu.hget(10);
        w10 = vu.hget(11);
        w4 = vu.hget(12);
        w6 = vu.hget(13);
        w11 = vu.hget(14);
        w12 = vu.hget(15);
    }
    vu.set(99, x42);
    vu.set(104, x47);
    vu.set(115, x38);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
}

// CopyMultiQuaternionFromMotionRotElem (0x10b8cd0)
int32_t CopyMultiQuaternionFromMotionRotElem(int32_t n1, uint32_t n2, uint32_t n3, int32_t n4)
{
    if (n4 <= 0)
        return n1;
    uint32_t n5 = 0;
    int32_t n6 = 0;
    for (;;)
    {
        const uint32_t p1 = n5 + n3;
        const uint32_t p2 = n5 + n2;
        const float x1 = fin(at<float>(p1));
        const float x2 = fin(at<float>(p1 + 4));
        const float x3 = fin(at<float>(p1 + 8));
        const float x4 = fin(at<float>(p1 + 12));
        const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
        at<float>(p2) = vumul(x1, x5);
        at<float>(p2 + 4) = vumul(x2, x5);
        at<float>(p2 + 8) = vumul(x3, x5);
        at<float>(p2 + 12) = vumul(x4, x5);
        n1 = n6 + 1 << 4;
        if (n6 + 1 >= n4)
            return n1;
        n5 = n1;
        n6 += 1;
    }
}

// manager_sub_010B8D28 (0x10b8d28)
int32_t manager_sub_010B8D28(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float x3 = manager_sub_010B2318(n1, n2, x1, x2, fr);
    if (1.0f < fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    uint32_t nd{};
    float xd{};
    slot::setv3f(xd, nd, 0x10b8d78u);
    slot::setv3f(x3, nd, 0x10b8d8cu);
    r_f0 = x3;
    return 1;
}

// manager_sub_010B8DB0 (0x10b8db0)
int32_t manager_sub_010B8DB0(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x3 = manager_sub_010B2318(n1, n2, x1, x2, fr);
    if (1.0f >= fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    slot::dyn(linkjal<0x10b8decu>(), at<int32_t>((n1 << 2) + 18964048), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x3, 0x10b8df4u);
    r_f0 = x3;
    return 1;
}

// manager_sub_010B8E10 (0x10b8e10)
float manager_sub_010B8E10(int32_t n1, gptr<S1408> p1, int32_t n2, int32_t n3, int32_t n4, gptr<S1409> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x3{}, xd{}, x4{};
    uint32_t n5{}, p3{}, nd{};
    int32_t n6{}, n7{}, n8{};
    x3 = fin(x2);
    for (;;)
    {
        tick(32);
        n5 = n1 << 6;
        p3 = (uint32_t)p1->p_0008 + n5;
        n6 = at<int32_t>(p3 + 52);
        slot::iosPushCurrentMatrix(xd, nd, 0x10b8e74u);
        n7 = at<int32_t>(p3 + 48);
        if (at<int32_t>(p3 + 56) != -1)
        {
            n8 = slot::dyn(n3, n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fin(at<float>(p3 + 24)) * x3, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10b8e9cu);
            if (n8 == 0)
                goto L_10b8eb0;
        }
        p2->i32_0000 = p2->i32_0000 + 1;
L_10b8eb0:;
        tick(8);
        iosSetCurrentMatrix(n2 + n5);
        if (n7 == -1)
            slot::dyn(n3, n4, 1, n2, n3, n4, p2, 0, 0, x1, fin(at<float>(p3 + 24)) * x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10b8f04u);
        else
        {
            tick(8);
            manager_sub_010B8E10(n7, p1, n2, n3, n4, p2, x1, x2, fr);
        }
        slot::iosPopCurrentMatrix(x4, nd, 0x10b8f0cu);
        if (n6 == -1)
            return x4;
        n1 = n6;
    }
}

// getBlendFirstMotion (0x10b8f58)
int32_t getBlendFirstMotion(gptr<S3618> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = at<int32_t>(n3) & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    int32_t n5{};
    if (p3 == 0)
    {
        n5 = 0;
        return n5 + 80;
    }
    if (p3 == g::i32_001e0ed4)
    {
        n5 = 0;
        return n5 + 80;
    }
    n5 = at<int32_t>(p3 + 16) + ((uint32_t)at<int32_t>(n3) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return n5 + 80;
}

// GetMotionOptionNodeBooleanInfoFloatFrameDirectResource (0x10b9020)
int32_t GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(gptr<S3619> p1, gptr<S3414> p2, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x3{};
    slot::manager_sub_010AEE18(fr, p2->i32_001c + (n1 << 4), p2->i16_0004, x1, x2, fr, x3, nd, 0x10b9048u);
    const int32_t n2 = at<int8_t>(fr + 32);
    const int32_t n3 = at<int8_t>(fr + 33);
    const int32_t n4 = at<int8_t>(fr + 34);
    p1->i8_0000 = n2;
    p1->i8_0001 = n3;
    p1->i8_0002 = n4;
    r_f0 = x3;
    return n2;
}

// get_temp_parameter_motion_ik_base (0x10b9070)
void get_temp_parameter_motion_ik_base(gptr<S3620> p1, gptr<S3621> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S2747> p3 = p2->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const uint32_t n1 = at<int32_t>(p4);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n3 = p3->i32_0014;
    uint32_t n4{}, n5{};
    if (at<int32_t>(p6 + 16) != 0)
    {
        p1->q_0000 = at<q128>((n3 << 4) + p3->i32_000c);
        n4 = n3 << 6;
        n5 = p3->i32_0008;
    }
    else
    {
        const uint32_t n6 = n3 << 4;
        const uint32_t p7 = n6 + p3->i32_0004;
        const float x1 = at<float>(p7 + 4);
        const float x2 = at<float>(p7 + 8);
        const float x3 = at<float>(p7 + 12);
        const float x4 = vusub(0.0f, 1.0f);
        const uint32_t p8 = fr;
        at<float>(p8) = vumul(fin(at<float>(p7)), x4);
        at<float>(p8 + 4) = vumul(fin(x1), x4);
        at<float>(p8 + 8) = vumul(fin(x2), x4);
        at<float>(p8 + 12) = x3;
        const uint32_t p9 = n6 + p3->i32_000c;
        const float x5 = fin(at<float>(p9));
        const float x6 = fin(at<float>(p9 + 4));
        const float x7 = fin(at<float>(p9 + 8));
        const float x8 = fin(at<float>(p9 + 12));
        const uint32_t p10 = fr;
        const float x9 = fin(at<float>(p10));
        const float x10 = fin(at<float>(p10 + 4));
        const float x11 = fin(at<float>(p10 + 8));
        const float x12 = fin(at<float>(p10 + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
        p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
        p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
        p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
        n4 = n3 << 6;
        const uint32_t p11 = n4 + at<int32_t>(p3->i32_0010 + 8);
        const float x13 = fin(p1->f32_0000);
        const float x14 = fin(p1->f32_0004);
        const float x15 = fin(p1->f32_0008);
        const float x16 = fin(p1->f32_000c);
        const float x17 = fin(at<float>(p11 + 32));
        const float x18 = fin(at<float>(p11 + 36));
        const float x19 = fin(at<float>(p11 + 40));
        const float x20 = fin(at<float>(p11 + 44));
        p1->f32_0000 = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
        p1->f32_0004 = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
        p1->f32_0008 = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
        p1->f32_000c = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
        n5 = p3->i32_0008;
    }
    q128 q1 = at<q128>(n4 + n5 + 48);
    p1->q_0010 = q1;
    p1->f32_0020 = at<float>(p6 + 24);
    p1->f32_0024 = at<float>(p6 + 28);
    const float x21 = at<float>(p6 + 32);
    p1->f32_002c = 1.0f;
    p1->f32_0028 = x21;
    p1->f32_0030 = at<float>(p6 + 36);
    p1->f32_0034 = at<float>(p6 + 40);
    const float x22 = at<float>(p6 + 44);
    p1->i32_003c = 0;
    p1->f32_0038 = x22;
    p1->f32_0040 = at<float>(p6 + 48);
    p1->f32_0044 = at<float>(p6 + 52);
    const float x23 = at<float>(p6 + 56);
    p1->i32_004c = 0;
    p1->f32_0048 = x23;
    vu.hset(2, q1.hi);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 32);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 48);
    GAMEUTIL_convert_from_lw_to_game_coord((uint32_t)p1 + 64);
    p1->f32_0050 = fin(at<float>(p6 + 96)) * 0.017453292f;
    p1->f32_0054 = fin(at<float>(p6 + 100)) * 0.017453292f;
    p1->f32_0058 = fin(at<float>(p6 + 104)) * 0.017453292f;
    p1->f32_005c = fin(at<float>(p6 + 108)) * 0.017453292f;
    p1->f32_0060 = fin(at<float>(p6 + 112)) * 0.017453292f;
    p1->f32_0064 = fin(at<float>(p6 + 116)) * 0.017453292f;
}

// get_type_parameter_segment_motion_ik_base (0x10b92c0)
int32_t get_type_parameter_segment_motion_ik_base(gptr<S3621> p1)
{
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n1 = at<int32_t>(p2);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
    {
        n3 = 0;
        return n3 + 12;
    }
    if (p3 == g::i32_001e0ed4)
    {
        n3 = 0;
        return n3 + 12;
    }
    n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return n3 + 12;
}

// update_node_by_quater_motion_ik_base (0x10b9328)
int32_t update_node_by_quater_motion_ik_base(gptr<S3638> p1, gptr<S3639> p2)
{
    const gptr<S9607> p3 = p1->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const uint32_t n1 = at<int32_t>(p4);
    const int32_t n2 = n1 & 0x3ffffu;
    const int32_t n3 = p3->i32_0014;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (at<int32_t>(p6 + 16) != 0)
    {
        const uint32_t n4 = p3->i32_0004;
        const uint32_t p7 = (n3 << 4) + n4;
        const float x1 = fin(at<float>(p7));
        const float x2 = fin(at<float>(p7 + 4));
        const float x3 = fin(at<float>(p7 + 8));
        const float x4 = fin(at<float>(p7 + 12));
        const float x5 = fin(p2->f32_0000);
        const float x6 = fin(p2->f32_0004);
        const float x7 = fin(p2->f32_0008);
        const float x8 = fin(p2->f32_000c);
        at<float>(p7) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
        at<float>(p7 + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
        at<float>(p7 + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
        at<float>(p7 + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
        return p7;
    }
    const uint32_t p8 = (n3 << 4) + p3->i32_0004;
    const uint32_t p9 = (n3 << 6) + at<int32_t>(p3->i32_0010 + 8);
    const float x9 = fin(at<float>(p9 + 32));
    const float x10 = fin(at<float>(p9 + 36));
    const float x11 = fin(at<float>(p9 + 40));
    const float x12 = fin(at<float>(p9 + 44));
    const float x13 = fin(p2->f32_0000);
    const float x14 = fin(p2->f32_0004);
    const float x15 = fin(p2->f32_0008);
    const float x16 = fin(p2->f32_000c);
    at<float>(p8) = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
    at<float>(p8 + 12) = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
    return p9 + 32;
}

// update_node_by_rotXYZ_motion_ik_base (0x10b9448)
int32_t update_node_by_rotXYZ_motion_ik_base(gptr<S3621> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const float x2 = convert_from_rotXYZ_to_quater_motion_ik_base(fr, n1, p1, x1, fr);
    const gptr<S2747> p2 = p1->p_0000;
    const uint32_t p3 = p2->i32_0018;
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = p2->i32_0014;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    int32_t n6{};
    if (at<int32_t>(p5 + 16) != 0)
    {
        const uint32_t n5 = p2->i32_0004;
        const uint32_t p6 = (n4 << 4) + n5;
        const float x3 = fin(at<float>(p6));
        const float x4 = fin(at<float>(p6 + 4));
        const float x5 = fin(at<float>(p6 + 8));
        const float x6 = fin(at<float>(p6 + 12));
        const uint32_t p7 = fr;
        const float x7 = fin(at<float>(p7));
        const float x8 = fin(at<float>(p7 + 4));
        const float x9 = fin(at<float>(p7 + 8));
        const float x10 = fin(at<float>(p7 + 12));
        at<float>(p6) = vuadd(vuadd(vumul(x7, x6), vumul(x3, x10)), vusub(vumul(x8, x5), vumul(x4, x9)));
        at<float>(p6 + 4) = vuadd(vuadd(vumul(x8, x6), vumul(x4, x10)), vusub(vumul(x9, x3), vumul(x5, x7)));
        at<float>(p6 + 8) = vuadd(vuadd(vumul(x9, x6), vumul(x5, x10)), vusub(vumul(x7, x4), vumul(x3, x8)));
        at<float>(p6 + 12) = vusub(vumul(x6, x10), vuadd(vuadd(vumul(x3, x7), vumul(x4, x8)), vumul(x5, x9)));
        n6 = p6;
        r_f0 = x2;
        return n6;
    }
    const uint32_t p8 = (n4 << 4) + p2->i32_0004;
    const uint32_t p9 = (n4 << 6) + at<int32_t>(p2->i32_0010 + 8);
    const float x11 = fin(at<float>(p9 + 32));
    const float x12 = fin(at<float>(p9 + 36));
    const float x13 = fin(at<float>(p9 + 40));
    const float x14 = fin(at<float>(p9 + 44));
    const uint32_t p10 = fr;
    const float x15 = fin(at<float>(p10));
    const float x16 = fin(at<float>(p10 + 4));
    const float x17 = fin(at<float>(p10 + 8));
    const float x18 = fin(at<float>(p10 + 12));
    at<float>(p8) = vuadd(vuadd(vumul(x15, x14), vumul(x11, x18)), vusub(vumul(x16, x13), vumul(x12, x17)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x16, x14), vumul(x12, x18)), vusub(vumul(x17, x11), vumul(x13, x15)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x17, x14), vumul(x13, x18)), vusub(vumul(x15, x12), vumul(x11, x16)));
    at<float>(p8 + 12) = vusub(vumul(x14, x18), vuadd(vuadd(vumul(x11, x15), vumul(x12, x16)), vumul(x13, x17)));
    n6 = p9 + 32;
    r_f0 = x2;
    return n6;
}

// get_animation_designer_node_quater_motion_ik_base (0x10b9590)
int32_t get_animation_designer_node_quater_motion_ik_base(gptr<S3646> p1, gptr<S3647> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const gptr<S9608> p3 = p2->p_0000;
    const uint32_t p4 = p3->i32_0018;
    const int32_t n1 = p3->i32_0014;
    const uint32_t n2 = at<int32_t>(p4);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n3));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    if (at<int32_t>(p6 + 16) != 0)
    {
        q128 q1 = g::q_001e0f40;
        p1->q_0000 = q1;
        vu.hset(3, q1.hi);
        return g::a_001e0f40;
    }
    const int32_t n4 = p3->i32_0004;
    const int32_t n5 = at<int32_t>(p3->i32_0010 + 8);
    uint32_t nd{};
    float xd{};
    return slot::DivQuaternion(p1, n4 + (n1 << 4), n5 + (n1 << 6) + 32, fr + 16, xd, nd, 0x0u);
}

// get_animation_designer_node_rotXYZ_motion_ik_base (0x10b9658)
void get_animation_designer_node_rotXYZ_motion_ik_base(int32_t n1, gptr<S3621> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    const gptr<S2747> p2 = p1->p_0000;
    const uint32_t p3 = p2->i32_0018;
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const int32_t n4 = p2->i32_0014;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (at<int32_t>(p5 + 16) != 0)
    {
        q128 q1 = g::q_001e0f40;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    else
    {
        uint32_t nd{};
        float xd{};
        slot::DivQuaternion(fr, p2->i32_0004 + (n4 << 4), at<int32_t>(p2->i32_0010 + 8) + (n4 << 6) + 32, fr, xd, nd, 0x10b9710u);
    }
    vu.hset(3, w1);
    convert_from_quater_to_rotXYZ_motion_ik_base(n1, fr, p1, fr);
}

// convert_from_quater_to_rotXYZ_motion_ik_base (0x10b9748)
void convert_from_quater_to_rotXYZ_motion_ik_base(int32_t n1, int32_t n2, gptr<S3621> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    convert_from_quater_to_rotXYZ_direct_motion_ik_base(n1, n2, at<int32_t>(p4 + 20), fr + 16);
}

// convert_from_quater_to_rotXYZ_direct_motion_ik_base (0x10b97c8)
void convert_from_quater_to_rotXYZ_direct_motion_ik_base(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    if (n3 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetEulerYXZFromQuaternion(n1, n2, sp, xd, nd, 0x0u);
        return;
    }
    if (n3 == 1)
    {
        GetEulerZXYFromQuaternion(n1, n2, sp);
        return;
    }
    trap(0x10b97e0u);
}

// convert_from_rotXYZ_to_quater_motion_ik_base (0x10b9808)
float convert_from_rotXYZ_to_quater_motion_ik_base(int32_t n1, int32_t n2, gptr<S3621> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->p_0000->i32_0018;
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n5 = at<int32_t>(p4 + 20);
    return convert_from_rotXYZ_to_quater_direct_motion_ik_base(n1, n2, n5, x1, fr + 16);
}

// convert_from_rotXYZ_to_quater_direct_motion_ik_base (0x10b9888)
float convert_from_rotXYZ_to_quater_direct_motion_ik_base(int32_t n1, gptr<S3656> p1, int32_t n2, float x1, uint32_t sp)
{
    if (n2 == 0)
    {
        uint32_t nd{};
        float x2{};
        slot::GetQuaternionByEulerYXZ(n1, p1->f32_0000, p1->f32_0004, p1->f32_0008, sp, x2, nd, 0x0u);
        return x2;
    }
    if (n2 == 1)
    {
        const float x3 = p1->f32_0008;
        const float x4 = p1->f32_0000;
        const float x5 = p1->f32_0004;
        return GetQuaternionByEulerZXY(n1, x1, x4, x5, x3, sp);
    }
    trap(0x10b98a0u);
    return x1;
}

// doit_motion_ik_interest (0x10b98e0)
int32_t doit_motion_ik_interest(gptr<S3621> p1, int32_t n1, gptr<S3622> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n8{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, xd{};
    n2 = p1->i32_0004;
    if (n2 != 1)
    {
        vu.hset(2, w1);
        return n2;
    }
    doit_motion_ik_base(p1, n1);
    n3 = get_type_parameter_segment_motion_ik_base(p1);
    n4 = at<int32_t>(n3) & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n4));
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    get_animation_designer_node_rotXYZ_motion_ik_base(fr + 16, p1, fr);
    manager_sub_010B9BA8(fr, p1, p1, p2, fr + 16, fr);
    w2 = vu.hget(2);
    if (p1->i32_000c == 1)
    {
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 16, fr + 16);
        p1->i32_000c = 0;
        q1 = at<q128>(fr + 16);
        p1->q_0070 = q1;
        p1->q_0050 = q1;
        w2 = q1.hi;
    }
    vu.hset(2, w2);
    manager_sub_010BA150(p1, fr, fr + 16, p4, fr);
    if (p1->i32_0008 != 1)
        x2 = at<float>(p4 + 20);
    else
    {
        p5 = (uint32_t)p1 + 48;
        n5 = 0;
        n6 = fr + 16;
        for (;;)
        {
            if (at<int32_t>(p5 + 80) == 1)
            {
                x3 = at<float>(n6);
                at<float>(p5) = x3;
                at<float>(p5 + 16) = x3;
            }
            if (n5 + 1 >= 3)
                break;
            p5 += 4;
            n5 += 1;
            n6 += 4;
        }
        x2 = at<float>(p4 + 20);
    }
    set_param_double_spring_interp_common((uint32_t)p1 + 16, at<float>(p4 + 12), fin(x2) * 0.017453292f, at<float>(p4 + 16), -1.0f);
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 16, (uint32_t)p1 + 80, 0, x1, fr, x4);
    if (p1->i32_0008 != 1)
    {
        p1->i32_0088 = 0;
        p1->i32_0084 = 0;
        p1->i32_0080 = 0;
    }
    else
    {
        q2 = p1->q_0070;
        x5 = fin(p1->f32_0020) * 5.0f;
        at<q128>(fr + 32) = q2;
        p6 = fr + 16;
        x6 = at<float>(p6 + 4);
        x7 = at<float>(p6 + 8);
        x8 = at<float>(p6 + 12);
        x9 = p1->f32_0074;
        x10 = p1->f32_0078;
        at<float>(fr + 64) = vusub(fin(at<float>(p6)), fin(p1->f32_0070));
        at<float>(fr + 68) = vusub(fin(x6), fin(x9));
        at<float>(fr + 72) = vusub(fin(x7), fin(x10));
        at<float>(fr + 76) = x8;
        p7 = fr + 16;
        x11 = at<float>(p7 + 4);
        x12 = at<float>(p7 + 8);
        x13 = at<float>(p7 + 12);
        x14 = at<float>(fr + 68);
        x15 = at<float>(fr + 72);
        at<float>(fr + 48) = vuadd(fin(at<float>(p7)), fin(at<float>(fr + 64)));
        at<float>(fr + 52) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 56) = vuadd(fin(x12), fin(x15));
        at<float>(fr + 60) = x13;
        p8 = (uint32_t)p1 + 64;
        n7 = 0;
        x4 = 5.0f;
        for (;;)
        {
            n8 = n7 << 2;
            if (at<int32_t>(p8 + 64) == 0)
            {
                x16 = at<float>(fr + 16 + n8);
                x17 = at<float>(p8);
                vu.hset(2, q2.hi);
                n9 = GAMEUTIL_is_diff_nearly_equal_zero(x17, x16, x5, x4);
                if (n9 != 1)
                {
                    n10 = GAMEUTIL_is_between_value(0, at<float>(p8), at<float>(fr + 32 + n8), at<float>(fr + 48 + n8));
                    if (n10 != 1)
                    {
                        n11 = (int32_t)(n7 + 1 < 3);
                        goto L_10b9b20;
                    }
                }
                at<int32_t>(p8 + 64) = 1;
            }
            n11 = (int32_t)(n7 + 1 < 3);
L_10b9b20:;
            if (n11 == 0)
                break;
            p8 += 4;
            n7 += 1;
        }
        q3 = at<q128>(fr + 16);
        if (p1->u64_0080 != 0x100000001ull)
        {
            w3 = q3.lo;
            w1 = q3.hi;
            goto L_10b9b64;
        }
        if (p1->i32_0088 != 1)
        {
            q4 = at<q128>(fr + 16);
            w3 = q4.lo;
            w1 = q4.hi;
            goto L_10b9b64;
        }
        p1->i32_0004 = 0;
    }
    q5 = at<q128>(fr + 16);
    w3 = q5.lo;
    w1 = q5.hi;
L_10b9b64:;
    p1->q_0070 = q128{w3, w1};
    vu.hset(2, w1);
    n2 = update_node_by_rotXYZ_motion_ik_base(p1, (uint32_t)p1 + 64, x4, fr, xd);
    vu.hset(2, w1);
    return n2;
}

// manager_sub_010B9BA8 (0x10b9ba8)
void manager_sub_010B9BA8(gptr<S3648> p1, gptr<S3621> p2, gptr<S3621> p3, gptr<S3622> p4, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 432;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{};
    q128 q1{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{};
    uint64_t w1{};
    at<int32_t>(fr + 320) = n1;
    get_temp_parameter_motion_ik_base(fr + 176, p3, fr);
    GetOffsetPositionQuaternion(fr + 16, fr + 192, fr + 208, fr + 176, fr);
    x1 = p4->f32_0004;
    x2 = p4->f32_0008;
    x3 = p4->f32_000c;
    x4 = at<float>(fr + 20);
    x5 = at<float>(fr + 24);
    at<float>(fr + 32) = vusub(fin(p4->f32_0000), fin(at<float>(fr + 16)));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = x3;
    x6 = fin(at<float>(fr + 32));
    x7 = fin(at<float>(fr + 36));
    x8 = fin(at<float>(fr + 40));
    x9 = at<float>(fr + 44);
    x10 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    x11 = vursqrt(1.0f, x10);
    at<float>(fr + 32) = vumul(x6, x11);
    at<float>(fr + 36) = vumul(x7, x11);
    at<float>(fr + 40) = vumul(x8, x11);
    at<float>(fr + 44) = x9;
    q1 = at<q128>(fr + 176);
    at<q128>(fr + 80) = q1;
    x12 = at<float>(fr + 84);
    x13 = at<float>(fr + 88);
    x14 = at<float>(fr + 92);
    x15 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 80)), x15);
    at<float>(fr + 68) = vumul(fin(x12), x15);
    at<float>(fr + 72) = vumul(fin(x13), x15);
    at<float>(fr + 76) = x14;
    vu.hset(2, q1.hi);
    vu.set(31, x10);
    slot::GetQuaternionByAxisDirZY(fr + 96, fr + 224, fr + 240, fr, xd, nd, 0x10b9c84u);
    x16 = fin(at<float>(fr + 80));
    x17 = fin(at<float>(fr + 84));
    x18 = fin(at<float>(fr + 88));
    x19 = fin(at<float>(fr + 92));
    x20 = fin(at<float>(fr + 96));
    x21 = fin(at<float>(fr + 100));
    x22 = fin(at<float>(fr + 104));
    x23 = fin(at<float>(fr + 108));
    at<float>(fr + 128) = vuadd(vuadd(vumul(x20, x19), vumul(x16, x23)), vusub(vumul(x21, x18), vumul(x17, x22)));
    at<float>(fr + 132) = vuadd(vuadd(vumul(x21, x19), vumul(x17, x23)), vusub(vumul(x22, x16), vumul(x18, x20)));
    at<float>(fr + 136) = vuadd(vuadd(vumul(x22, x19), vumul(x18, x23)), vusub(vumul(x20, x17), vumul(x16, x21)));
    at<float>(fr + 140) = vusub(vumul(x19, x23), vuadd(vuadd(vumul(x16, x20), vumul(x17, x21)), vumul(x18, x22)));
    x24 = fin(at<float>(fr + 128));
    x25 = fin(at<float>(fr + 132));
    x26 = fin(at<float>(fr + 136));
    x27 = fin(at<float>(fr + 140));
    x28 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x26, x24), vumul(x27, x25)), x28);
    at<float>(fr + 4) = vumul(vuadd(vumul(x26, x25), vumul(x24, x27)), x28);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x24, x24)), vumul(x25, x25)), x28), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 304, fr + 308, fr, fr, xd);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 312, fr + 316, fr + 32, fr, xd);
    x29 = at<float>(fr + 316);
    if (fin(x29) < 0.0f)
        x29 = -x29;
    x30 = GAMEUTIL_get_dist_ratio(x29, at<float>(fr + 256), 1.5533429f);
    x31 = GAMEUTIL_get_interp_yaw(at<float>(fr + 304), at<float>(fr + 312), 1.0f - fin(x30));
    x32 = at<float>(fr + 304);
    at<float>(fr + 312) = x31;
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x32, x31, x33);
    x34 = fin(x33);
    if (p2->i32_000c != 0)
        x35 = at<float>(fr + 260);
    else
    {
        x36 = fin(at<float>(fr + 268));
        if (x34 >= 0.0f)
        {
            if (x36 >= x34)
            {
                x35 = at<float>(fr + 260);
                goto L_10b9dd4;
            }
            x37 = p2->f32_0060;
        }
        else
        {
            if (x36 >= fin(-x33))
            {
                x35 = at<float>(fr + 260);
                goto L_10b9dd4;
            }
            x37 = p2->f32_0060;
        }
        x38 = fin(x37);
        if (x34 * x38 < 0.0f)
        {
            if (0.0f <= x38)
            {
                x33 = at<float>(fr + 260);
                goto L_10b9df0;
            }
            x33 = at<float>(fr + 264);
            goto L_10b9df0;
        }
        x35 = at<float>(fr + 260);
    }
L_10b9dd4:;
    if (fin(x35) < x34)
        x33 = x35;
    x39 = at<float>(fr + 264);
    if (fin(x33) < fin(x39))
        x33 = x39;
L_10b9df0:;
    x40 = GAMEUTIL_increase_yaw(0, at<float>(fr + 304), x33);
    x41 = at<float>(fr + 316);
    x42 = fin(x41);
    at<float>(fr + 312) = x40;
    x43 = at<float>(fr + 272);
    x44 = fin(x43);
    if (x42 >= 0.0f)
    {
        if (x44 >= x42)
        {
            x45 = at<float>(fr + 312);
            goto L_10b9e60;
        }
    }
    else
    {
        x45 = at<float>(fr + 312);
        if (x44 >= fin(-x41))
            goto L_10b9e60;
    }
    if (0.0f > x42)
        x43 = -x43;
    at<float>(fr + 316) = x43;
    x45 = at<float>(fr + 312);
    x41 = x43;
L_10b9e60:;
    GAMEUTIL_get_direction_by_yaw_pitch(fr + 32, x45, x41, fr);
    p2->f32_0060 = x33;
    slot::GetQuaternionByAxisDirZY(fr + 144, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x10b9e88u);
    p5 = fr + 64;
    x46 = fin(at<float>(p5));
    x47 = fin(at<float>(p5 + 4));
    x48 = fin(at<float>(p5 + 8));
    x49 = fin(at<float>(p5 + 12));
    x50 = fin(at<float>(fr + 144));
    x51 = fin(at<float>(fr + 148));
    x52 = fin(at<float>(fr + 152));
    x53 = fin(at<float>(fr + 156));
    at<float>(fr + 112) = vuadd(vuadd(vumul(x50, x49), vumul(x46, x53)), vusub(vumul(x51, x48), vumul(x47, x52)));
    at<float>(fr + 116) = vuadd(vuadd(vumul(x51, x49), vumul(x47, x53)), vusub(vumul(x52, x46), vumul(x48, x50)));
    at<float>(fr + 120) = vuadd(vuadd(vumul(x52, x49), vumul(x48, x53)), vusub(vumul(x50, x47), vumul(x46, x51)));
    at<float>(fr + 124) = vusub(vumul(x49, x53), vuadd(vuadd(vumul(x46, x50), vumul(x47, x51)), vumul(x48, x52)));
    p6 = fr + 96;
    x54 = at<float>(p6 + 4);
    x55 = at<float>(p6 + 8);
    x56 = at<float>(p6 + 12);
    x57 = vusub(0.0f, 1.0f);
    at<float>(fr + 160) = vumul(fin(at<float>(p6)), x57);
    at<float>(fr + 164) = vumul(fin(x54), x57);
    at<float>(fr + 168) = vumul(fin(x55), x57);
    at<float>(fr + 172) = x56;
    x58 = fin(at<float>(fr + 112));
    x59 = fin(at<float>(fr + 116));
    x60 = fin(at<float>(fr + 120));
    x61 = fin(at<float>(fr + 124));
    x62 = fin(at<float>(fr + 160));
    x63 = fin(at<float>(fr + 164));
    x64 = fin(at<float>(fr + 168));
    x65 = fin(at<float>(fr + 172));
    at<float>(fr + 48) = vuadd(vuadd(vumul(x62, x61), vumul(x58, x65)), vusub(vumul(x63, x60), vumul(x59, x64)));
    at<float>(fr + 52) = vuadd(vuadd(vumul(x63, x61), vumul(x59, x65)), vusub(vumul(x64, x58), vumul(x60, x62)));
    at<float>(fr + 56) = vuadd(vuadd(vumul(x64, x61), vumul(x60, x65)), vusub(vumul(x62, x59), vumul(x58, x63)));
    at<float>(fr + 60) = vusub(vumul(x61, x65), vuadd(vuadd(vumul(x58, x62), vumul(x59, x63)), vumul(x60, x64)));
    convert_from_quater_to_rotXYZ_motion_ik_base(p1, fr + 48, p3, fr);
    w1 = vu.hget(2);
    if (fin(at<float>(fr + 276)) >= 1.5533429f)
    {
        vu.hset(2, w1);
        return;
    }
    p7 = fr + 128;
    x66 = fin(at<float>(p7));
    x67 = fin(at<float>(p7 + 4));
    x68 = fin(at<float>(p7 + 8));
    x69 = fin(at<float>(p7 + 12));
    x70 = vuadd(1.0f, 1.0f);
    at<float>(fr + 288) = vumul(vuadd(vumul(x67, x66), vumul(x69, x68)), x70);
    at<float>(fr + 292) = vuadd(vumul(vusub(vusub(0.0f, vumul(x66, x66)), vumul(x68, x68)), x70), 1.0f);
    at<float>(fr + 296) = vumul(vusub(vuadd(0.0f, vumul(x68, x67)), vumul(x66, x69)), x70);
    at<float>(fr + 300) = vusub(1.0f, 1.0f);
    x71 = at<float>(fr + 288);
    x72 = g::f32_001e0fb0;
    x73 = vuadd(0.0f, 1.0f);
    x74 = vumul(fin(at<float>(fr + 292)), fin(g::f32_001e0fb4));
    x75 = vumul(fin(at<float>(fr + 296)), fin(g::f32_001e0fb8));
    w1 = (uint64_t)(uint32_t)asint(x75) | sx64(asint(g::f32_001e0fbc)) << 32;
    vu.hset(2, w1);
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x71), fin(x72))), vumul(x73, x74)), vumul(x73, x75))) | 0)), fr, x76, nd, 0x10b9f9cu);
    x77 = GAMEUTIL_get_dist_ratio(x76, at<float>(fr + 276), 1.5533429f);
    p8 = at<int32_t>(fr + 320);
    x78 = 1.0f - fin(x77);
    x79 = p1->f32_0004;
    x80 = p1->f32_0008;
    x81 = p1->f32_000c;
    x82 = at<float>(p8 + 4);
    x83 = at<float>(p8 + 8);
    x84 = vusub(1.0f, x78);
    p1->f32_0000 = vuadd(vumul(fin(p1->f32_0000), x78), vumul(fin(at<float>(p8)), x84));
    p1->f32_0004 = vuadd(vumul(fin(x79), x78), vumul(fin(x82), x84));
    p1->f32_0008 = vuadd(vumul(fin(x80), x78), vumul(fin(x83), x84));
    p1->f32_000c = x81;
    vu.hset(2, w1);
}

// constructor_motion_ik_interest (0x10ba018)
void constructor_motion_ik_interest(gptr<S3624> p1)
{
    const slot::Vu vu = slot::vufile();
    constructor_motion_ik_base(p1);
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 16, 0.0001f, 0.0f);
    q128 q1 = g::q_001e0f90;
    p1->f32_0060 = 0.0f;
    p1->q_0050 = q1;
    q128 q2 = g::q_001e0f90;
    p1->q_0070 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    manager_sub_010BA140(p1);
}

// begin_motion_ik_interest (0x10ba090)
void begin_motion_ik_interest(gptr<S3624> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    if (p1->i32_0004 != 0)
        p1->i32_0008 = 0;
    else
    {
        constructor_motion_ik_base(p1);
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
        p1->i32_000c = 0;
        constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 16, 0.0001f, 0.0f);
        q128 q1 = g::q_001e0f90;
        p1->i32_0060 = 0;
        p1->q_0050 = q1;
        q128 q2 = g::q_001e0f90;
        p1->q_0070 = q2;
        vu.hset(2, q2.hi);
        vu.hset(3, q1.hi);
        manager_sub_010BA140(p1);
        init_motion_ik_base(p1);
        p1->i32_000c = 1;
        p1->i32_0004 = 1;
        w1 = q2.hi;
        w2 = q1.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// manager_sub_010BA150 (0x10ba150)
void manager_sub_010BA150(gptr<S3621> p1, gptr<S3659> p2, gptr<S3660> p3, gptr<S3661> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    q128 q1{}, q2{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p5{};
    float x1{}, x2{}, x3{}, x4{};
    uint64_t w1{};
    if (p1->i32_0008 != 1)
    {
        q1 = p1->q_0050;
        at<q128>(fr) = q1;
        n1 = p2;
        p5 = p4;
        n2 = 0;
        n3 = (uint32_t)p1 + 80;
        for (;;)
        {
            x1 = at<float>(n1);
            x2 = fin(x1);
            x3 = fin(at<float>(p5 + 4)) * 0.017453292f;
            x4 = fin(at<float>(p5 + 8)) * 0.017453292f;
            if (0.0f > x2)
                x3 = x2 < x4 ? x4 : x1;
            else if (x3 >= x2)
                goto L_10ba1d8;
            x1 = x3;
L_10ba1d8:;
            at<float>(n3) = x1;
            if (n2 + 1 >= 3)
            {
                w1 = q1.hi;
                vu.hset(2, w1);
                return;
            }
            n1 += 4;
            p5 += 24;
            n2 += 1;
            n3 += 4;
        }
    }
    q2 = p3->q_0000;
    p1->q_0050 = q2;
    w1 = q2.hi;
    vu.hset(2, w1);
}

// manager_sub_010BA1F0 (0x10ba1f0)
float manager_sub_010BA1F0(gptr<S3662> p1, gptr<S3663> p2, gptr<S3664> p3, gptr<S3665> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{}, q3{};
    uint32_t p5{}, n7{}, p6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    bool b1{}, b2{};
    x2 = fin(x1);
    lib::memset(fr, 0, 16);
    lib::memset(fr + 16, 0, 12);
    w1 = vu.hget(4);
    q1 = p2->q_0020;
    p1->q_0000 = q1;
    p5 = p4;
    n1 = p3;
    n2 = fr;
    n3 = (uint32_t)p2 + 32;
    n4 = 0;
    for (;;)
    {
        x3 = at<float>(n1);
        x4 = fin(x3);
        x5 = fin(at<float>(p5 + 36)) * 0.017453292f;
        x6 = fin(at<float>(p5 + 4)) * 0.017453292f;
        x7 = fin(at<float>(p5 + 8)) * 0.017453292f;
        if (3.1415925f - x5 < x4 || x4 < x5 + -3.1415925f)
        {
            if (0.0f < fin(at<float>(n3)))
                at<float>(n2) = x7;
            else
                at<float>(n2) = x6;
        }
        else if (x7 >= x4)
        {
            if (x4 >= x6)
                at<float>(n2) = x3;
            else
                at<float>(n2) = x6;
        }
        else
            at<float>(n2) = x7;
        if (n4 + 1 >= 3)
            break;
        p5 += 40;
        n1 += 4;
        n2 += 4;
        n3 += 4;
        n4 += 1;
    }
    n5 = 0;
    n6 = (uint32_t)p2 + 32;
    for (;;)
    {
        n7 = n5 << 2;
        x8 = fin(at<float>(fr + n7)) - fin(at<float>(n6));
        if (x8 < 0.0f)
            x8 = -x8;
        at<float>(fr + 16 + n7) = x8;
        if (n5 + 1 >= 3)
            break;
        n5 += 1;
        n6 += 4;
    }
    n8 = p2->i32_0000;
    if (n8 != 0)
        w2 = q1.hi;
    else
    {
        x8 = fin(p4->f32_000c) * 0.017453292f;
        if (!(x8 <= fin(at<float>(fr + 16))))
        {
            n9 = 1;
            for (;;)
            {
                if (n9 >= 3)
                {
                    w2 = q1.hi;
                    goto L_10ba428;
                }
                x8 = fin(at<float>(n9 * 40 + (uint32_t)p4 + 12)) * 0.017453292f;
                if (x8 <= fin(at<float>(fr + 16 + (n9 << 2))))
                    break;
                n9 += 1;
            }
            q2 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q2;
            n8 = 1;
            w2 = q2.hi;
        }
        else
        {
            q3 = g::q_001e0f90;
            p2->i32_0000 = 1;
            p2->q_0010 = q3;
            n8 = 1;
            w2 = q1.hi;
            w1 = q3.hi;
        }
L_10ba428:;
    }
    if (n8 == 1)
    {
        p6 = (uint32_t)p2 + 16;
        n10 = p4;
        n11 = fr + 16;
        n12 = fr;
        n13 = p1;
        n14 = 0;
        n15 = 1;
        for (;;)
        {
            x9 = at<float>(p6);
            x10 = at<float>(n11);
            vu.hset(3, w2);
            vu.hset(4, w1);
            x11 = manager_sub_010BA688(n10, x9, x10, x1);
            x12 = fin(x11);
            x13 = at<float>(n12);
            x14 = fin(x13);
            x15 = fin(at<float>(p6 + 16));
            at<float>(p6) = x11;
            if (x15 >= x14)
            {
                if (x14 >= x15)
                {
                    at<float>(n13) = x13;
                    goto L_10ba4bc;
                }
                x16 = fin(at<float>(n13)) - x12 * x2;
                at<float>(n13) = x16;
                b1 = x16 < x14;
            }
            else
            {
                x17 = fin(at<float>(n13)) + x12 * x2;
                at<float>(n13) = x17;
                b1 = x14 < x17;
            }
            if (!b1)
            {
                x18 = at<float>(n13);
                goto L_10ba4c0;
            }
            at<float>(n13) = x13;
L_10ba4bc:;
            x18 = at<float>(n13);
L_10ba4c0:;
            x8 = at<float>(n12);
            x19 = fin(x18) - fin(x8);
            b2 = x19 < 0.0f;
            if (!b2)
            {
                if (0.0f >= x19)
                    goto L_10ba4fc;
            }
            else if (!b2)
                goto L_10ba4fc;
            n15 = 0;
L_10ba4fc:;
            if (n14 + 1 >= 3)
                break;
            p6 += 4;
            n10 += 40;
            n11 += 4;
            n12 += 4;
            n13 += 4;
            n14 += 1;
        }
        if (n15 != 0)
            p2->i32_0000 = 0;
    }
    vu.hset(3, w2);
    vu.hset(4, w1);
    return x8;
}

// constructor_neck_turn (0x10ba550)
uint64_t constructor_neck_turn(gptr<S3670> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0010 = q1;
    q128 q2 = g::q_001e0f90;
    p1->i32_0034 = 0;
    p1->q_0020 = q2;
    p1->i32_0030 = 0;
    vu.hset(2, q1.hi);
    vu.hset(5, q2.hi);
    return q1.lo;
}

// begin_neck_turn (0x10ba578)
uint64_t begin_neck_turn(gptr<S3671> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    const int32_t n1 = p1->i32_0030;
    uint64_t w3{};
    if (n1 != 0)
        w3 = sx64(n1);
    else
    {
        p1->i32_0000 = 0;
        q128 q1 = g::q_001e0f90;
        p1->q_0010 = q1;
        q128 q2 = g::q_001e0f90;
        p1->i32_0030 = 1;
        p1->q_0020 = q2;
        w1 = q1.hi;
        w2 = q2.hi;
        w3 = q1.lo;
    }
    p1->i32_0034 = 0;
    vu.hset(2, w1);
    vu.hset(4, w2);
    return w3;
}

// doit_neck_turn (0x10ba5d8)
uint64_t doit_neck_turn(gptr<S3674> p1, gptr<S3675> p2, gptr<S3676> p3, gptr<S3677> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0030;
    uint64_t w2{};
    if (n1 == 0)
    {
        w2 = sx64(n1);
        vu.hset(2, w1);
        return w2;
    }
    uint64_t w3{}, w4{};
    if (p1->i32_0034 == 0)
    {
        q128 q1 = p2->q_0000;
        w3 = q1.lo;
        w4 = q1.hi;
    }
    else
    {
        q128 q2 = p3->q_0000;
        w3 = q2.lo;
        w4 = q2.hi;
    }
    at<q128>(fr) = q128{w3, w4};
    const int32_t n2 = p4->i32_0000 & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n2));
    int32_t n3{};
    if (p5 == 0)
        n3 = 0;
    else
        n3 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    vu.hset(2, w4);
    manager_sub_010BA1F0(fr + 16, p1, fr, n3, x1, fr);
    const int32_t n4 = p1->i32_0034;
    q128 q3 = at<q128>(fr + 16);
    p1->q_0020 = q3;
    if (n4 == 0)
        w2 = q3.lo;
    else
    {
        const int32_t n5 = p1->i32_0000;
        if (n5 == 0)
        {
            p1->i32_0030 = 0;
            w2 = sx64(n5);
        }
        else
            w2 = sx64(n5);
    }
    w1 = q3.hi;
    vu.hset(2, w1);
    return w2;
}

// manager_sub_010BA688 (0x10ba688)
float manager_sub_010BA688(gptr<S3665> p1, float x1, float x2, float x3)
{
    const float x4 = fin(x2);
    const float x5 = fin(x1);
    const float x6 = p1->f32_0014;
    float x7 = fin(p1->f32_0010) * 0.017453292f;
    const float x8 = p1->f32_0020;
    float x9 = fin(p1->f32_001c) * 0.017453292f;
    const float x10 = fin(p1->f32_0018) * 0.017453292f;
    if (x5 >= x7)
        x7 = x5 + fin(x6) * 0.017453292f * fin(x3);
    if (x4 < x10)
    {
        const float x11 = fdiv(x4, x10);
        x9 = x11 * x9 + (1.0f - x11) * (fin(x8) * 0.017453292f);
    }
    if (x9 < x7)
        return x9;
    return x7;
}

// initGazeIKWork (0x10ba718)
int32_t initGazeIKWork(gptr<S3678> p1, float &r_f0)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 0.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 1.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 0.0f;
    p1->f32_002c = 1.0f;
    p1->i32_0030 = 0;
    p1->f32_0040 = 9e+01f;
    p1->f32_0038 = 1.0f;
    p1->f32_003c = 1.0f;
    p1->f32_0034 = 1.0f;
    p1->i32_0060 = 0;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->f32_0074 = 1.0f;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    p1->i32_006c = 0;
    p1->i32_0070 = 0;
    p1->f32_0080 = 0.0f;
    p1->f32_0084 = 0.0f;
    p1->f32_0088 = 0.0f;
    p1->f32_008c = 1.0f;
    p1->i32_0090 = 0;
    p1->i32_0094 = 0;
    p1->i32_00b0 = 0;
    p1->i32_0098 = 0;
    p1->f32_00a0 = 0.0f;
    p1->f32_00a4 = 0.0f;
    p1->f32_00a8 = 0.0f;
    p1->f32_00ac = 1.0f;
    p1->i32_00bc = 0;
    p1->i32_00b4 = 0;
    p1->i32_00b8 = 0;
    r_f0 = 1.0f;
    return (uint32_t)p1 + 160;
}

// InitAnimationClassWithFrame (0x10ba818)
void InitAnimationClassWithFrame(gptr<S3685> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->f32_000c = x1;
    p1->i32_0000 = n1;
    p1->i32_0004 = 0;
    p1->f32_0008 = x1;
    p1->i32_0018 = 0;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    float x2{};
    if (n1 == 0)
        x2 = 1.0f;
    else
        GetMotionStretchRatio(n1 + 80, n2, n3, fr, x2);
    p1->f32_0028 = x2;
    p1->f32_002c = fdiv(1.0f, fin(x2));
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
}

// InitAnimationClass (0x10ba8a0)
float InitAnimationClass(gptr<S3686> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0004 = 0;
    p1->i32_0000 = n1;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0018 = 0;
    p1->f32_001c = 1.0f;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    float x1{};
    if (n1 == 0)
        x1 = 1.0f;
    else
        GetMotionStretchRatio(n1 + 80, n2, n3, fr, x1);
    p1->f32_0028 = x1;
    const float x2 = fdiv(1.0f, fin(x1));
    p1->f32_002c = x2;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
    return x2;
}

// GetAnimationClassCurrentInfo (0x10ba928)
int32_t GetAnimationClassCurrentInfo(gptr<S3687> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetMotionFrame((uint32_t)p1 + 8, (uint32_t)p1 + 24, n1, fin(x1) * fin(p1->f32_001c) * fin(p1->f32_0028), x2, fr, xd, nd, 0x10ba958u);
    p1->i32_0020 = n2;
    return n2;
}

// GetAnimationClassCurrentInfoWithOutsideLimit (0x10ba970)
float GetAnimationClassCurrentInfoWithOutsideLimit(gptr<S3688> p1, int32_t n1, float x1, float x2)
{
    float x3{};
    const int32_t n2 = GetMotionFrameWithOutsideLimit((uint32_t)p1 + 8, (uint32_t)p1 + 24, n1, xmul(x1, p1->f32_001c), x2, x3);
    p1->i32_0020 = n2;
    return x3;
}

// GetAnimationClassObjectAnimation (0x10ba9b0)
void GetAnimationClassObjectAnimation(int32_t n1, gptr<S3689> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::GetObjectAnimationFloatFrame(n1, n2, n3, p1->f32_0008, p1->f32_000c, sp, xd, nd, 0x0u);
}

// GetAnimationClassCurrentInfoDirectResource (0x10ba9e8)
int32_t GetAnimationClassCurrentInfoDirectResource(gptr<S3691> p1, gptr<S3535> p2, float x1, float x2, float &r_f0)
{
    const int32_t n1 = (uint32_t)p2->i32_0004 >> 20;
    float x3{};
    if (n1 == 0)
        x3 = 1.0f;
    else
    {
        float x5{};
        if (n1 < 0)
        {
            const float x4 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
            x5 = xadd(x4, x4);
        }
        else
            x5 = (float)n1;
        x3 = xmul(x5, 0.00024414062f);
    }
    float x6{};
    const int32_t n2 = GetMotionFrameDirectResource((uint32_t)p1 + 8, (uint32_t)p1 + 24, p2, xmul(xmul(x1, p1->f32_001c), x3), x2, x6);
    p1->i32_0020 = n2;
    r_f0 = x6;
    return n2;
}

// SetAnimationClassLastInfoDirectResource (0x10baa80)
float SetAnimationClassLastInfoDirectResource(gptr<S3692> p1, gptr<S3535> p2)
{
    const int32_t n1 = p2->i16_0004;
    p1->f32_002c = 1.0f;
    p1->f32_001c = 1.0f;
    const float x1 = (float)(n1 - 1);
    p1->f32_0028 = 1.0f;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0018 = 0;
    p1->f32_000c = x1;
    p1->f32_0008 = x1;
    p1->i32_0020 = 0;
    p1->i32_0024 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 48, 0, 0);
    return 1.0f;
}

// manager_sub_010BAAF0 (0x10baaf0)
int32_t manager_sub_010BAAF0(gptr<S3698> p1, gptr<S3699> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n29{}, n26{}, n27{}, n25{}, n28{}, n32{}, n33{}, n34{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n45{};
    uint32_t p3{}, p4{}, nd{}, p6{}, p7{}, p8{}, n15{}, p9{}, p10{}, p12{}, p13{}, n30{}, n31{}, n35{}, p14{}, p15{}, p16{}, p17{}, n44{};
    float x2{}, xd{};
    gptr<S9610> p5{}, p11{};
    n6 = p2->u8_0008;
    p3 = p1->p_0000->i32_0020;
    at<int32_t>(fr + 4) = p3;
    p4 = n6 == 18 ? (uint32_t)p2 + 28 : (uint32_t)0;
    n7 = at<int32_t>(p3 + 20);
    at<int32_t>(fr + 8) = at<int32_t>(at<int32_t>(fr + 4) + 16);
    at<int32_t>(p4) = n7;
    n8 = p2->i32_0000;
    n9 = at<int32_t>(at<int32_t>(fr + 4) + 20);
    slot::sfreg(0, x1);
    n10 = slot::iosMallocAlign(n8, n9 * 12, 4, n1, n2, n3, n4, n5, fr, x2, nd, 0x10bab74u);
    at<int32_t>(p4 + 24) = n10;
    at<int16_t>(p4 + 4) = p1->p_0004->u16_001c;
    at<int16_t>(p4 + 6) = p1->p_0004->u16_0020;
    p5 = p1->p_0004;
    at<int32_t>(p4 + 20) = p5;
    n11 = p5->i32_0018 & 0x3ffffu;
    p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 + 24 - n11));
    if (p6 == 0)
        n12 = 0;
    else
        n12 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    p7 = at<int32_t>(p4 + 20);
    at<int32_t>(p4 + 8) = n12;
    n13 = at<int32_t>(p7 + 24) & 0x3ffffu;
    p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 24 - n13));
    if (p8 == 0)
        n14 = 0;
    else
        n14 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 16));
    at<int32_t>(p4 + 12) = n14;
    n15 = at<int32_t>(p7 + 24);
    n16 = n15 & 0x3ffffu;
    p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 24 - n16));
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n17 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n17 = 0;
    at<int32_t>(p4 + 16) = n17;
    n18 = at<int32_t>(p4 + 24);
    p10 = at<int32_t>(fr + 4);
    at<int32_t>(fr + 12) = at<int32_t>(fr + 8);
    n19 = at<int32_t>(p10 + 20);
    p11 = p1->p_0004;
    if (n19 - 1 == -1)
    {
        r_f0 = x2;
        return -1;
    }
    p12 = n18;
    n20 = n15;
    n21 = n19 - 1;
    for (;;)
    {
        tick(32);
        p13 = at<int32_t>(fr + 12);
        n22 = at<int32_t>(p13);
        n23 = at<int32_t>(p13 + 4);
        at<int32_t>(p12) = n22;
        at<int8_t>(p12 + 8) = 0;
        at<int8_t>(p12 + 9) = 0;
        at<int16_t>(p12 + 10) = 0;
        if ((uint32_t)(n22 - 1) >= 48u)
            n24 = 0;
        else
        {
            switch (n22 - 1)
            {
            case 0: case 4:
            {
                tick(8);
                n29 = SearchLayoutObjDefByName((uint32_t)p11 + 40, n23);
                if (n29 != 0)
                {
                    at<int32_t>(p12 + 4) = n29;
                    goto L_10bb000;
                }
                tick(8);
                n30 = SearchScriptLayoutObjDefByName((uint32_t)p11 + 44, n23);
                if (n30 == 0)
                {
                    tick(8);
                    n31 = SearchLwsOrientObjDefByName((uint32_t)p11 + 48, n23);
                    if (n31 == 0)
                    {
                        n24 = n31;
                        goto L_10baffc;
                    }
                    n24 = n31 | 0x80000000u;
                    goto L_10baffc;
                }
                n24 = n30 | 0x40000000u;
                goto L_10baffc;
            }
            case 1: case 44:
            {
                n24 = slot::get_particle_effect_id_by_name((uint32_t)p11 + 56, n23, n20, p13, n25, n26, n27, n28, fr, xd, nd, 0x10bad74u);
                if (n24 == 0)
                {
                    at<int32_t>(p12 + 4) = n24;
                    goto L_10bb000;
                }
                n32 = slot::is_loop_particle(n24, fr, xd, nd, 0x10bad88u);
                if (n32 == 1)
                {
                    at<int8_t>(p12 + 8) = n32;
                    goto L_10baffc;
                }
                at<int32_t>(p12 + 4) = n24;
                goto L_10bb000;
            }
            case 2: case 9: case 12: case 42:
            {
                tick(8);
                n24 = GetDamageDefByName((uint32_t)p11 + 60, n23);
                goto L_10baffc;
            }
            case 3: case 46: case 47:
            {
                n24 = slot::get_wind_effect_data((uint32_t)p11 + 64, n23, p13, n25, n26, n27, n28, fr, xd, nd, 0x10baddcu);
                if (n24 == 0)
                {
                    at<int32_t>(p12 + 4) = n24;
                    goto L_10bb000;
                }
                n33 = slot::is_eternal_wind(n24, x2, nd, 0x10badf0u);
                if (n33 == 0)
                    goto L_10baffc;
                at<int8_t>(p12 + 8) = 1;
                goto L_10baffc;
            }
            case 5:
            {
                n24 = 1;
                goto L_10baffc;
            }
            case 6:
            {
                tick(8);
                n24 = get_camera_lws_animation_parameter_by_name((uint32_t)p11 + 68, n23);
                if (n24 == 0)
                {
                    at<int32_t>(p12 + 4) = n24;
                    goto L_10bb000;
                }
                tick(8);
                n34 = is_loop_camera_lws_animation(n24);
                if (n34 == 0)
                    goto L_10baffc;
                at<int8_t>(p12 + 8) = 1;
                goto L_10baffc;
            }
            case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 31: case 32: case 33: case 34: case 35: case 36: case 37:
            {
                n24 = 0;
                goto L_10baffc;
            }
            case 8:
            {
                n35 = p11->i32_0024;
                n36 = n35 & 0x3ffffu;
                p14 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p11 + 36 - n36));
                if (p14 == 0)
                    n37 = 0;
                else
                    n37 = p14 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p14 + 12));
                n38 = n35 & 0x3ffffu;
                p15 = n38 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p11 + 36 - n38));
                if (p15 == 0)
                    n24 = 0;
                else
                    n24 = p15 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p15 + 16));
                if (n37 != 0)
                {
                    n39 = n37 - 1;
                    for (;;)
                    {
                        tick(32);
                        tick(8);
                        n40 = lib::strcmp(at<int32_t>(n24), n23);
                        if (n40 == 0)
                            break;
                        if (n39 - 1 == -1)
                            goto L_10baeec;
                        n24 += 116;
                        n39 -= 1;
                    }
                    goto L_10baffc;
                }
                n20 = (uint32_t)p11 + 36;
L_10baeec:;
                n24 = 0;
                goto L_10baffc;
            }
            case 10:
            {
                goto L_10baf20;
            }
            case 11:
            {
                tick(8);
                n24 = GetAnimationEffectDefByName((uint32_t)p11 + 88, n23);
                goto L_10baff0;
            }
            case 28:
            {
                tick(8);
                n24 = GetCollisionDetectEffectWaterOnlyDefByName((uint32_t)p11 + 80, n23);
                if (n24 == 0)
                    goto L_10baf20;
                at<int8_t>(p12 + 10) = 1;
                goto L_10baffc;
            }
            case 29: case 30:
            {
                goto L_10bafa8;
            }
            case 38: case 39: case 40: case 41:
            {
                tick(8);
                n24 = get_camera_region_resource_id_by_name((uint32_t)p11 + 72, n23);
                goto L_10baff0;
            }
            case 43: case 45:
            {
                tick(8);
                n41 = SearchJudgeVolumeByName((uint32_t)p11 + 92, n23);
                n24 = n41 + 1;
                goto L_10baffc;
            }
            default: __builtin_unreachable();
            }
L_10baff0:;
            if (n24 == 0)
                goto L_10baffc;
            at<int8_t>(p12 + 8) = 1;
            goto L_10baffc;
L_10baf20:;
            tick(8);
            n24 = GetAttributeRelationEffectDefByName(fr, (uint32_t)p11 + 84, n23);
            p16 = at<int32_t>(fr + 4);
            if (n24 != 0)
            {
                n42 = at<int32_t>(p16 + 20);
                p17 = at<int32_t>(fr + 8);
                n43 = 0;
                for (;;)
                {
                    tick(32);
                    if (n42 - 1 == -1)
                    {
                        n44 = at<int32_t>(p12 + 8);
                        break;
                    }
                    tick(8);
                    n45 = lib::strcmp(at<int32_t>(p17 + 4), at<int32_t>(fr));
                    if (n45 == 0)
                    {
                        at<int32_t>(p12 + 8) = at<int32_t>(p12 + 8) & 0x1ffffu | n43 << 17;
                        n44 = at<int32_t>(p12 + 8);
                        break;
                    }
                    n42 -= 1;
                    p17 += 12;
                    n43 += 1;
                }
                at<int32_t>(p12 + 8) = n44 | 0x10000u;
                goto L_10baffc;
            }
L_10bafa8:;
            tick(8);
            n24 = GetAnimationEffectDefByName((uint32_t)p11 + 76, n23);
        }
L_10baffc:;
        at<int32_t>(p12 + 4) = n24;
L_10bb000:;
        at<int32_t>(fr + 12) = at<int32_t>(fr + 12) + 12;
        if (n21 - 1 == -1)
        {
            r_f0 = x2;
            return -1;
        }
        p12 += 12;
        n21 -= 1;
    }
}

// getAnimationDefByName (0x10bb080)
int32_t getAnimationDefByName(gptr<S3702> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_10bb15c;
            n6 += 116;
            n7 -= 1;
        }
        return n6;
    }
L_10bb15c:;
    return 0;
}

// CreateAnimationDefObj (0x10bb180)
int32_t CreateAnimationDefObj(int32_t n1, int32_t n2, gptr<S3698> p1, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n5 = at<int32_t>((uint32_t)p1->p_0000->i32_0020 + 20);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n6 = slot::_isysCreateObj(n1, 18, 56, n5 * 12 + n2 + 67, g::a_010bb208, 16, n3, n4, fr, x2, nd, 0x10bb1d4u);
    tick(8);
    float x3{};
    manager_sub_010BAAF0(p1, n6, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, fr, x3);
    r_f0 = x3;
    return n6;
}

// InitAnimationDefObj (0x10bb210)
int32_t InitAnimationDefObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n8 = manager_sub_010BAAF0(n2, n1, n3, n4, n5, n6, n7, slot::freg(0), sp, x1);
    r_f0 = x1;
    return n8;
}

// SetCharacterClassMotionAddSyncMode (0x10bc1d0)
void SetCharacterClassMotionAddSyncMode(gptr<S3712> p1, gptr<S3713> p2)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint32_t nd{};
    float xd{};
    if (p1->i32_0d00 != 0)
    {
        slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10bc200u);
        p1->i8_0d90 = 0;
        p1->i32_0d00 = 0;
        p1->i8_0d91 = 0;
    }
    const int32_t n1 = p2->u8_0008;
    int32_t n2{};
    if (n1 == 9)
        n2 = (uint32_t)p2 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    slot::AddTwoWayLinkNext(n2 + 3332, (uint32_t)p1 + 3344, xd, nd, 0x10bc244u);
    p1->i8_0d90 = 2;
    p1->i32_0d00 = p2;
    if (p2 == 0)
        p1->i8_0d91 = 0;
    else
    {
        const int32_t n3 = p2->u8_0008;
        uint32_t p3{};
        if (n3 == 9)
            p3 = (uint32_t)p2 + 144;
        else
            p3 = n3 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
        p1->i8_0d91 = at<uint8_t>(p3 + 4208);
    }
    p1->i32_0738 = 0;
    int32_t n4 = p1->p_0358->i32_0004;
    const gptr<S9612> p4 = p1->p_0318;
    if (n4 > 0)
    {
        int32_t n5 = p4;
        for (;;)
        {
            q128 q1 = at<q128>(g::a_001e0f40);
            at<q128>(n5) = q1;
            if (n4 - 1 == 0)
            {
                w1 = q1.hi;
                break;
            }
            n4 -= 1;
            n5 += 16;
        }
    }
    q128 q2 = g::q_001e0f90;
    p1->q_0d60 = q2;
    q128 q3 = g::q_001e0f90;
    p1->q_0d70 = q3;
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    vu.hset(4, q3.hi);
}

// CharacterClassMalloc (0x10bcec8)
int32_t CharacterClassMalloc(int32_t n1, gptr<S3720> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if (n2 == 0)
        n8 = n3;
    else
    {
        const int32_t n9 = slot::iosMallocAlign(n1, n2 * 264, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x10bcf0cu);
        w1 = vu.hget(2);
        const int32_t n10 = n2 << 4;
        const int32_t n11 = n2 << 6;
        p1->i32_02e8 = n9;
        const int32_t n12 = n9 + n10;
        p1->i32_0310 = n12;
        const int32_t n13 = n12 + n11;
        p1->i32_0314 = n13;
        const int32_t n14 = n13 + n10;
        p1->i32_02d8 = n14;
        const int32_t n15 = n14 + n11;
        p1->i32_02d4 = n15;
        const int32_t n16 = n15 + n10;
        p1->i32_02dc = n16;
        const int32_t n17 = n16 + n10;
        p1->i32_02e0 = n17;
        const int32_t n18 = n17 + n10;
        p1->i32_0318 = n18;
        const int32_t n19 = n18 + n10;
        p1->p_02d0 = n19;
        const int32_t n20 = n19 + n10;
        const gptr<S9614> p2 = p1->p_02d0;
        if (n2 > 0)
        {
            int32_t n21 = p2;
            int32_t n22 = n2;
            for (;;)
            {
                tick(32);
                at<float>(n21) = 0.0f;
                at<float>(n21 + 4) = 0.0f;
                at<float>(n21 + 8) = 0.0f;
                at<float>(n21 + 12) = 1.0f;
                if (n22 - 1 == 0)
                    break;
                n21 += 16;
                n22 -= 1;
            }
        }
        p1->i32_0328 = n20;
        const int32_t n23 = n20 + n10;
        p1->i32_0320 = n23;
        p1->i32_0324 = n23 + (n2 << 2);
    }
    const int32_t n24 = p1->i32_0310;
    const int32_t n25 = p1->i32_0314;
    p1->i32_0340 = p1->i32_02e0;
    p1->i32_0344 = n24;
    p1->i32_0348 = n25;
    if (n3 == 0)
    {
        vu.hset(2, w1);
        return 1;
    }
    const int32_t n26 = (uint32_t)p1->p_1140->i32_0038 >> 6 & 1;
    const int32_t n27 = n3 << 1;
    const int32_t n28 = n26 == 0 ? int32_t(n3 * 37) : int32_t(n3 * 47);
    const int32_t n29 = slot::iosMallocAlign(n1, n28 << 3, 16, n8, n4, n5, n6, n7, fr, xd, nd, 0x10bd008u);
    w1 = vu.hget(2);
    const int32_t n30 = n3 << 4;
    p1->i32_031c = n29;
    const int32_t n31 = n29 + ((n27 + n3 << 2) + n3 << 4);
    p1->i32_02f4 = n31;
    const int32_t n32 = n31 + n30;
    p1->i32_02f8 = n32;
    int32_t n33 = n32 + n30;
    int32_t n34{};
    if (n26 == 0)
    {
        p1->i32_032c = 0;
        n34 = n3 << 2;
    }
    else
    {
        p1->i32_032c = n33;
        n33 = n33 + n3 * 80;
        n34 = n3 << 2;
    }
    p1->p_02f0 = n33;
    const int32_t n35 = n33 + n30;
    p1->p_02ec = n35;
    const int32_t n36 = n35 + n30;
    p1->i32_02e4 = n36;
    const int32_t n37 = n36 + n30;
    p1->i32_033c = n37;
    const int32_t n38 = n37 + n34;
    p1->i32_02fc = n38;
    const gptr<S9616> p3 = p1->p_02f0;
    p1->i32_0330 = n38 + (n27 + n3);
    const gptr<S9615> p4 = p1->p_02ec;
    if (n3 == 0)
    {
        vu.hset(2, w1);
        return 1;
    }
    int32_t n39 = p4;
    int32_t n40 = n3 - 1;
    int32_t n41 = p3;
    for (;;)
    {
        tick(32);
        at<float>(n39) = 0.0f;
        at<float>(n39 + 4) = 0.0f;
        at<float>(n39 + 8) = 0.0f;
        at<float>(n39 + 12) = 1.0f;
        q128 q1 = at<q128>(g::a_001e0fd0);
        at<q128>(n41) = q1;
        if (n40 - 1 == -1)
        {
            w1 = q1.hi;
            vu.hset(2, w1);
            return 1;
        }
        n39 += 16;
        n40 -= 1;
        n41 += 16;
    }
}

// GetCharacterObjWorkSize (0x10bd0f0)
int32_t GetCharacterObjWorkSize(gptr<S1114> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9618> p2 = p1->p_0084;
    const int32_t n3 = p2 == 0 ? int32_t(p1->i32_0004) : int32_t(at<int32_t>(p2->i32_0020 + 4));
    const int32_t n4 = p2 == 0 ? int32_t(-1) : int32_t(at<int32_t>(p2->i32_0020 + 32));
    p1->i32_0004 = n3;
    tick(8);
    const int32_t n5 = GetLayoutObjWorkSize(p1);
    const gptr<S4375> p3 = p1->p_0118;
    int32_t n6{};
    if ((p3->i32_0050 & 1) == 0)
        n6 = p1->i32_0094;
    else
    {
        const int32_t n7 = p1->i32_0094;
        n6 = n7 != 0 ? n7 << 2 : 0;
    }
    const uint32_t n8 = p3->i32_0038;
    const int32_t n9 = p1->i32_0098;
    int32_t n10 = n3 * 264 + 51;
    if (n9 != 0)
        n10 = n10 + (n9 << 3) + ((n3 << 4) + 128) * n9 + 102;
    if (n4 != 0)
    {
        const int32_t n11 = (n8 >> 6 & 1) == 0 ? int32_t(n4 * 298) : int32_t(n4 * 378);
        n10 = n10 + n11 + 51;
    }
    tick(8);
    const int32_t n12 = GetCollisionFinderWorkSize(n6);
    const gptr<S4375> p4 = p1->p_0118;
    const int32_t n13 = p4->i32_0134 & 0x3ffffu;
    const uint32_t p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 308 - n13));
    int32_t n14{};
    if (p5 == 0)
        n14 = 0;
    else
        n14 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    const int32_t n15 = p4->i32_0130 & 0x3ffffu;
    const uint32_t p6 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 304 - n15));
    int32_t n16{};
    if (p6 == 0)
        n16 = 0;
    else
        n16 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    uint32_t n17 = 0;
    uint32_t n18 = p4;
    int32_t n19 = (uint32_t)p4 + 304;
    const int32_t n20 = p4;
    int32_t n21 = n5 + (n10 + 819 + n12) + (n3 << 1) + 51 + (n14 << 4) + 51 + (n16 << 4) + 51;
    int32_t n22 = 0;
    int32_t n27{};
    for (;;)
    {
        tick(32);
        const uint32_t p7 = n17 + n18;
        const uint32_t n23 = at<int32_t>(p7 + 316);
        const int32_t n24 = n23 & 0x3ffffu;
        const uint32_t p8 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 316 - n24));
        const int32_t n25 = g::i32_001e0ed4;
        int32_t n26{};
        if (p8 != 0 && p8 != n25)
        {
            const uint32_t p9 = at<int32_t>(p8 + 8);
            n26 = at<int32_t>(p8 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(p9 + 12);
            n19 = p9;
        }
        else
            n26 = 0;
        if (n26 == 0)
            n27 = n18;
        else
        {
            const int32_t n30 = at<int32_t>(n26);
            if (n30 == 0)
                n27 = n18;
            else
            {
                slot::sreg(2, n30);
                int32_t n29{}, n28{};
                float xd{};
                const int32_t n31 = slot::dyn(n30, p1, n19, n18, n20, n28, n29, n1, n2, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10bd350u);
                n27 = p1->p_0118;
                n21 += n31;
            }
        }
        if (n22 + 1 >= 4)
            break;
        n17 = n22 + 1 << 2;
        n18 = n27;
        n22 += 1;
    }
    tick(8);
    const int32_t n32 = GetJudgeVolumeClassWorkSize(n27 + 344);
    const gptr<S4375> p10 = p1->p_0118;
    const int32_t n33 = p10->i32_0154;
    const int32_t n34 = n33 == 0 ? int32_t(0) : int32_t((n33 << 4) + 51);
    const int32_t n35 = p10->i32_0154;
    const int32_t n36 = n35 == 0 ? int32_t(0) : int32_t((n35 << 4) + 51);
    const int32_t n37 = n21 + n32 + n34 + n36;
    if ((p10->i32_0050 & 2) == 0)
        return n37;
    tick(8);
    const int32_t n38 = GetCollisionEdgeLinkDBWorkSize(p1->i32_0094);
    return n37 + n38;
}

// SetCharacterObjDemoMotionMode (0x10bd930)
void SetCharacterObjDemoMotionMode(gptr<S1105> p1, gptr<S3730> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->u8_0008;
    uint32_t p4{};
    if (n1 == 9)
        p4 = (uint32_t)p1 + 144;
    else
        p4 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (p4 == 0)
        return;
    tick(8);
    const gptr<S9689> p5 = SetDemoMotionOrientInfo(p4 + 4224, p2, p3);
    tick(8);
    ReleaseCharacterClassMotSyncAnim(p1, 0, 0, 0, 0, 0, 0, slot::freg(0), fr);
    uint64_t w1 = vu.hget(2);
    if (p5 == 0)
    {
        const int32_t n2 = at<int32_t>(p4 + 448);
        if (n2 != 0)
        {
            tick(8);
            character_motchange_adjustrootrot(p4, at<int32_t>(p4 + 684) + 80, n2, g::a_001e0f40, at<float>(p4 + 456), fr);
            w1 = vu.hget(2);
        }
        const int32_t n3 = p1->u8_0008;
        uint32_t p6{};
        if (n3 == 9)
            p6 = (uint32_t)p1 + 144;
        else
            p6 = n3 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        if (p6 != 0)
        {
            at<int32_t>(p6 + 4208) = 0;
            const uint32_t p7 = at<int32_t>(p6 + 856);
            q128 q1 = g::q_001e0fd0;
            at<q128>(p6 + 1744) = q1;
            if (p7 == 0)
                w1 = q1.hi;
            else
            {
                at<float>(p6 + 1748) = at<float>(p7 + 20);
                w1 = q1.hi;
            }
        }
        const int32_t n4 = at<int32_t>(p4 + 684);
        vu.hset(2, w1);
        tick(8);
        ResetCharacterClassMotionShiftInfo(p4, n4, x1, fr);
        tick(8);
        ForceAcceptMotionControlChange(p4, at<int32_t>(p4 + 688));
        at<int32_t>(p4 + 1400) = 0;
    }
    else
    {
        const uint32_t n5 = p5->i32_0000;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n6));
        int32_t n7{};
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n7 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            tick(8);
            entrySyncAnim(p4 + 3474, p1, n7, -1, 0.0f, fr);
            tick(8);
            callEntryFunc(p4, p1, n7, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        }
        tick(8);
        ResetCharacterClassMotionShiftInfo(p4, n7, x1, fr);
        uint64_t w2 = vu.hget(2);
        const uint32_t p9 = at<int32_t>(p4 + 4416);
        const uint32_t n8 = at<int32_t>(p9 + 308);
        const int32_t n9 = n8 & 0x3ffffu;
        int32_t n10 = at<int32_t>(p4 + 820);
        const uint32_t p10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 308 - n9));
        int32_t n11{};
        if (p10 == 0)
            n11 = 0;
        else
            n11 = p10 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p10 + 12));
        if (n11 != 0)
        {
            const int32_t n12 = n8 & 0x3ffffu;
            const uint32_t p11 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 308 - n12));
            int32_t n13{};
            if (p11 != 0 && p11 != g::i32_001e0ed4)
                n13 = at<int32_t>(p11 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
            else
                n13 = 0;
            if (n11 != 0)
            {
                int32_t n14 = n11 - 1;
                int32_t n15 = n10;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w2);
                    tick(8);
                    InitGazeAddChannelDef(n15, n13, fr);
                    const uint64_t w3 = vu.hget(2);
                    if (n14 - 1 == -1)
                        break;
                    n13 += 20;
                    n14 -= 1;
                    w2 = w3;
                    n15 = n10 + 16;
                    n10 += 16;
                }
            }
        }
        tick(8);
        FinishCharacterObjAllAdditionMotion(p1, fr);
        at<int32_t>(p4 + 4208) = 1;
        at<int8_t>(p4 + 864) = 0;
    }
}

// ReleaseCharacterClassMotSyncAnim (0x10bf4e0)
float ReleaseCharacterClassMotSyncAnim(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->u8_0008;
    int32_t n8{};
    if (n7 == 9)
        n8 = (uint32_t)p1 + 144;
    else
        n8 = n7 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    uint32_t nd{};
    float xd{};
    int32_t n9 = slot::isysGroupForFirst(n8 + 3474, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10bf534u);
    int32_t n10{};
    if (n9 == 0)
        n10 = 0;
    else
    {
        n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            slot::sfreg(0, x1);
            float x10{}, x4{}, x8{}, x6{}, x3{}, x9{}, x7{}, x2{}, x5{};
            slot::isysRequestDeleteObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x2, x3, x4, x5, x6, x7, x8, x9, fr, x10, nd, 0x10bf550u);
            const int32_t n11 = slot::isysGroupForNext(n9, xd, nd, 0x10bf55cu);
            if (n11 == 0)
            {
                x1 = x10;
                break;
            }
            n10 = at<int32_t>(n11);
            x1 = x10;
            n9 = n11;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf57cu);
    slot::isysDeleteGroupAllObj(n8 + 3474, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf584u);
    const int32_t n12 = p1->u8_0008;
    int32_t n13{};
    if (n12 == 9)
        n13 = (uint32_t)p1 + 144;
    else
        n13 = n12 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    int32_t n14 = slot::isysGroupForFirst(n13 + 3478, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf5b4u);
    int32_t n15{};
    if (n14 == 0)
        n15 = 0;
    else
    {
        n15 = at<int32_t>(n14);
        for (;;)
        {
            tick(32);
            slot::sfreg(0, x1);
            float x12{}, x19{}, x11{}, x16{}, x14{}, x15{}, x17{}, x18{}, x13{};
            slot::isysRequestDeleteObj(n15, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x11, x12, x13, x14, x15, x16, x17, x18, fr, x19, nd, 0x10bf5d0u);
            const int32_t n16 = slot::isysGroupForNext(n14, xd, nd, 0x10bf5dcu);
            if (n16 == 0)
            {
                x1 = x19;
                break;
            }
            n15 = at<int32_t>(n16);
            x1 = x19;
            n14 = n16;
        }
    }
    if (n15 != 0)
        slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf5f8u);
    slot::isysDeleteGroupAllObj(n13 + 3478, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, xd, nd, 0x0u);
    return x1;
}

// FlushCharacterObjImmediate (0x10bf618)
int32_t FlushCharacterObjImmediate(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 2384) != (uint32_t)p1)
    {
        uint32_t p3{};
        if (n1 == 9)
            p3 = (uint32_t)p1 + 144;
        else
            p3 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        uint32_t p4{};
        if (n1 == 9)
            p4 = (uint32_t)p1 + 144;
        else
            p4 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        const uint32_t p5 = at<int32_t>(p3 + 2384);
        const int32_t n2 = at<uint8_t>(p5 + 8);
        uint32_t p6{};
        if (n2 == 9)
            p6 = p5 + 144;
        else
            p6 = n2 != 22 ? (uint32_t)0 : p5 + 144;
        at<int32_t>(p6 + 2400) = p5;
        tick(8);
        ChangeCharacterObjControlTarget(p1, p1);
        at<int32_t>(p4 + 2400) = p1;
    }
    const uint32_t p7 = at<int32_t>(p2 + 2400);
    if (p7 != (uint32_t)p1)
    {
        int32_t n3 = at<uint8_t>(p7 + 8);
        uint32_t p8{};
        if (n3 == 9)
            p8 = p7 + 144;
        else
        {
            p8 = n3 == 22 ? p7 + 144 : (uint32_t)0;
            n3 = at<uint8_t>(p7 + 8);
        }
        uint32_t p9{};
        if (n3 == 9)
            p9 = p7 + 144;
        else
            p9 = n3 == 22 ? p7 + 144 : (uint32_t)0;
        const uint32_t p10 = at<int32_t>(p8 + 2384);
        const int32_t n4 = at<uint8_t>(p10 + 8);
        uint32_t p11{};
        if (n4 == 9)
            p11 = p10 + 144;
        else
            p11 = n4 != 22 ? (uint32_t)0 : p10 + 144;
        at<int32_t>(p11 + 2400) = p10;
        tick(8);
        ChangeCharacterObjControlTarget(p7, p7);
        at<int32_t>(p9 + 2400) = p7;
    }
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p2, fr);
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(p2 + 2828) != 0)
    {
        at<int32_t>(p2 + 2828) = 0;
        slot::DeleteTwoWayLink(p2 + 2816, xd, nd, 0x10bf788u);
    }
    const int32_t n5 = at<int32_t>(p2 + 712 + 4);
    int32_t n6{};
    if (n5 == 0)
        n6 = at<int32_t>(p2 + 3328);
    else
    {
        slot::iosFree(n5, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10bf7a0u);
        at<int32_t>(p2 + 712) = 0;
        at<int32_t>(p2 + 712 + 4) = 0;
        n6 = at<int32_t>(p2 + 3328);
    }
    if (n6 != 0)
    {
        slot::DeleteTwoWayLink(p2 + 3344, xd, nd, 0x10bf7bcu);
        at<int8_t>(p2 + 3472) = 0;
        at<int32_t>(p2 + 3328) = 0;
        at<int8_t>(p2 + 3473) = 0;
    }
    tick(8);
    int32_t n11{}, n12{}, n10{}, n7{}, n9{}, n8{};
    DeleteAllTwoWayLink(p2 + 3332, g::a_010c35f0, n7, n8, n9, n10, n11, n12, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    float x1{};
    slot::FlushCollisionFinder(p2 + 3616, fr, x1, nd, 0x10bf7e4u);
    tick(8);
    float x2 = ReleaseCharacterClassMotSyncAnim(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr);
    int32_t n13 = p1->u8_0008;
    uint32_t p12{};
    if (n13 == 9)
        p12 = (uint32_t)p1 + 144;
    else
        p12 = n13 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    float x10{}, x4{}, x8{}, x6{}, x3{}, x9{}, x7{}, x5{};
    if (at<int32_t>(p12 + 1020) > 0)
    {
        int32_t n14 = 0;
        int32_t n15 = at<int32_t>(p12 + 780);
        for (;;)
        {
            tick(32);
            const int32_t n16 = (n14 << 7) + n15;
            int32_t n21{}, n17{}, n19{}, n20{}, n18{}, n22{};
            int32_t n23 = slot::isysGroupForFirst(n16, 0, n17, n18, n19, n20, n21, n22, fr, xd, nd, 0x10bf838u);
            int32_t n24{};
            if (n23 == 0)
                n24 = 0;
            else
            {
                n24 = at<int32_t>(n23);
                for (;;)
                {
                    tick(32);
                    slot::sfreg(0, x2);
                    float x11{};
                    slot::isysRequestDeleteObj(n24, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x3, x4, x5, x6, x7, x8, x9, x10, fr, x11, nd, 0x10bf850u);
                    const int32_t n25 = slot::isysGroupForNext(n23, xd, nd, 0x10bf85cu);
                    if (n25 == 0)
                    {
                        x2 = x11;
                        break;
                    }
                    n24 = at<int32_t>(n25);
                    x2 = x11;
                    n23 = n25;
                }
            }
            if (n24 != 0)
                slot::isysGroupForExit(n24, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf878u);
            slot::isysDeleteGroupAllObj(n16, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf884u);
            if (!(n14 + 1 < at<int32_t>(p12 + 1020)))
                break;
            n14 += 1;
            n15 = at<int32_t>(p12 + 780);
        }
        n13 = p1->u8_0008;
    }
    int32_t n26{};
    if (n13 == 9)
        n26 = (uint32_t)p1 + 144;
    else
        n26 = n13 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n30{}, n27{}, n29{}, n31{}, n32{}, n28{};
    slot::isysDeleteGroupAllObj(n26 + 4324, n13, n27, n28, n29, n30, n31, n32, fr, xd, nd, 0x10bf8c0u);
    slot::sfreg(0, x2);
    float x12{};
    slot::FlushLayoutObjImmediate(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x3, x4, x5, x6, x7, x8, x9, x10, fr, x12, nd, 0x10bf8c8u);
    r_f0 = x12;
    return FlushJudgeVolumeObjImmediate(p1, fr + 64);
}

// getClothGeometry (0x10c0858)
void getClothGeometry(int32_t n1, gptr<S3742> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n6{}, p6{}, n13{};
    float xd{}, x3{}, x4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10c0898u);
    if (at<int32_t>(p2 + 384) == 0)
        return;
    n2 = p1->u8_0008;
    if (n2 == 9)
        p3 = (uint32_t)p1 + 144;
    else
        p3 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int8_t>(p3 + 1340) != 0)
        return;
    if (n1 == (uint32_t)p1)
    {
        if (at<int32_t>(p2 + 292) == 0)
        {
            n3 = at<int8_t>(p3 + 1322);
            goto L_10c0934;
        }
        p4 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10c08f0u);
        if (p4 != 0)
        {
            n4 = at<uint8_t>(p4 + 8);
            if (n4 == 9)
                p5 = p4 + 144;
            else
                p5 = n4 != 22 ? (uint32_t)0 : p4 + 144;
            if (p5 == 0)
                goto L_10c0930;
            n5 = at<uint8_t>(p5 + 1322) & 0x7fu;
            if (n5 != 0)
            {
                at<int8_t>(p3 + 1322) = n5;
                goto L_10c0930;
            }
        }
    }
L_10c0930:;
    n3 = at<int8_t>(p3 + 1322);
L_10c0934:;
    if (n3 == 0)
    {
        x3 = x1;
        x4 = x2;
    }
    else
    {
        at<q128>(p2 + 48) = q128{0, 0};
        slot::GetLayoutClassWindGeometry(p2, g::a_001e0f90, fr, xd, nd, 0x10c0950u);
        slot::GetClothDynamics(n1, 1, 0, x1, x2, fr, xd, nd, 0x10c0968u);
        slot::ResetClothDynamics(n1, fr, xd, nd, 0x10c0970u);
        n6 = at<uint8_t>(p3 + 1322);
        n7 = n6 & 0x7fu;
        if (n7 - 1 == -1)
            n8 = n6 | 0x80u;
        else
        {
            n9 = n7 - 2;
            for (;;)
            {
                tick(32);
                slot::GetClothDynamics(n1, 1, 0, x1, x2, fr, xd, nd, 0x10c09a8u);
                if (n9 == -1)
                    break;
                n9 -= 1;
            }
            n8 = at<uint8_t>(p3 + 1322) | 0x80u;
        }
        at<int8_t>(p3 + 1322) = n8;
    }
    p6 = at<int32_t>(p2 + 376);
    n10 = at<int32_t>(p3 + 3640) + (at<int16_t>(p3 + 880) << 2);
    if (at<int32_t>(p6 + 16) != 0)
        n11 = 2;
    else
    {
        n12 = at<int32_t>(p6 + 12);
        if (n12 == 0)
            n11 = (int32_t)(at<int8_t>(p3 + 866) == 0);
        else
        {
            slot::sreg(2, n12);
            n13 = slot::dyn(n12, p1, n10, slot::reg(6), p6, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x3, x4, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10c09f0u);
            n11 = (int32_t)(n13 != 0);
        }
    }
    slot::GetClothDynamics(n1, n11, n10, x1, x2, fr + 80, xd, nd, 0x0u);
}

// FlushCharacterObj (0x10c0aa0)
void FlushCharacterObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    int32_t n2{};
    if (n1 == 9)
        n2 = (uint32_t)p1 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    tick(8);
    charrootdyn_resetHColFindFlag(n2, fr);
    tick(8);
    charrootdyn_resetVColFindFlag(n2);
    tick(8);
    charrootdyn_resetVColEdgeFindFlag(n2);
    tick(8);
    charrootdyn_resetChainFindStatus(n2, fr);
    tick(8);
    charrootdyn_resetkeepcolhitstatus(n2);
    tick(8);
    const float x1 = ReleaseCollisionFinder(n2 + 3616, 0, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    ReleaseCollisionEdgeLinkDB(n2 + 3648, 0, 0, 0, 0, 0, 0, 0, x1, fr);
    uint32_t nd{};
    float xd{};
    slot::FlushLayoutObj(p1, fr, xd, nd, 0x10c0b18u);
    FlushJudgeVolumeObj(p1);
}

// ExecCharaGeometryPreprocess (0x10c0b30)
int32_t ExecCharaGeometryPreprocess(gptr<S1105> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (xeq(x2, 0.0f) || at<int32_t>(p2 + 484) != 0)
    {
        r_f0 = 0.0f;
        return 0;
    }
    slot::sfreg(0, 0.0f);
    uint32_t nd{};
    float x4{};
    const int32_t n2 = slot::manager_sub_010BC900(p1, x2, x3, fr, x4, nd, 0x10c0ba8u);
    if (n2 == 0)
    {
        r_f0 = x4;
        return n2;
    }
    at<float>(p2 + 3300) = x3;
    at<int8_t>(p2 + 3308) = 1;
    at<float>(p2 + 3304) = x1;
    at<float>(p2 + 3296) = x2;
    r_f0 = x4;
    return 1;
}

// GetCharacterClassBaseQ (0x10c0c98)
void GetCharacterClassBaseQ(gptr<S3764> p1, int32_t n1, gptr<S1623> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S1409> p3 = p2->p_0358;
    const int32_t n2 = p2->i32_0378;
    int32_t n3{};
    if (p3 == 0 || at<int32_t>((n2 << 6) + (uint32_t)p3->p_0008 + 56) == -1)
        n3 = n1 + (n2 << 4);
    else
    {
        uint32_t nd{};
        float xd{};
        slot::GetMotionNodeBaseQuaternion(fr, p3, n1, n2, xd, nd, 0x10c0cfcu);
        n3 = fr;
    }
    const float x1 = fin(at<float>(n3));
    const float x2 = fin(at<float>(n3 + 4));
    const float x3 = fin(at<float>(n3 + 8));
    const float x4 = fin(at<float>(n3 + 12));
    const float x5 = fin(p2->f32_0380);
    const float x6 = fin(p2->f32_0384);
    const float x7 = fin(p2->f32_0388);
    const float x8 = fin(p2->f32_038c);
    p1->f32_0000 = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_0004 = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    p1->f32_0008 = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    p1->f32_000c = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
}

// GetCharacterClassControlFrontDirection (0x10c0e48)
void GetCharacterClassControlFrontDirection(gptr<S1105> p1, gptr<S3766> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_0470;
    const float x2 = p2->f32_0474;
    const float x3 = p2->f32_0478;
    const float x4 = p2->f32_047c;
    const float x5 = vx::mul(x2, x2);
    const float x6 = vx::mul(x1, x4);
    const float x7 = vx::add(1.0f, 1.0f);
    p1->f32_0000 = vx::mul(vx::sub(vx::mul(x3, x1), vx::mul(x4, x2)), x7);
    p1->f32_0004 = vx::mul(vx::add(vx::mul(x3, x2), x6), x7);
    p1->f32_0008 = vx::add(vx::mul(vx::sub(vx::sub(0.0f, vx::mul(x1, x1)), x5), x7), 1.0f);
    p1->f32_000c = vx::sub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, vx::mul(x3, x3));
    vu.set(23, x7);
    vu.set(31, x6);
    vu.set(35, vx::mul(x2, x4));
}

// GetCharacterClassControlDirection (0x10c0f90)
gptr<S9622> GetCharacterClassControlDirection(gptr<S3768> p1, gptr<S3769> p2, gptr<S3770> p3)
{
    const gptr<S9622> p4 = p2->p_013c;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(p4->f32_000c);
    const float x9 = vumul(fin(p4->f32_0004), x7);
    const float x10 = vumul(fin(p4->f32_0008), x5);
    const float x11 = vumul(fin(p4->f32_0000), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    return p4;
}

// GetCharacterClassIKNodeBooleanInfo (0x10c1018)
int32_t GetCharacterClassIKNodeBooleanInfo(gptr<S3459> p1, gptr<S3771> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_01c0;
    const gptr<S3397> p3 = p2->p_0358;
    p1->i8_0002 = 0;
    const int32_t n3 = n2 != 0 ? n2 + 80 : 0;
    p1->i8_0001 = 0;
    p1->i8_0000 = 0;
    if (n3 == 0 || p3->i32_0000 <= 0)
        return -1;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetMotionVersion(n3, fr, xd, nd, 0x10c1078u);
    if (n5 >= 5)
    {
        const int32_t n6 = slot::GetMotionOptionNodePhysicalId(n3, n1, fr, xd, nd, 0x10c1098u);
        if (n6 < 0)
            return -1;
        GetMotionOptionNodeBooleanInfoFloatFrame(p1, n3, n6, p2->f32_01c8, p2->f32_01cc, fr);
        return 0;
    }
    return -1;
}

// ResetCharacterClassCtrlRelationInfos (0x10c1120)
int32_t ResetCharacterClassCtrlRelationInfos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n9 = slot::isysDeleteGroupAllObj(n1 + 4324, n2, n3, n4, n5, n6, n7, n8, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n9;
}

// ResetCharacterClassFallDownInfo (0x10c1138)
uint64_t ResetCharacterClassFallDownInfo(gptr<S3774> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i8_035d = 0;
    p1->i8_035c = 0;
    p1->i8_10a7 = 0;
    p1->i32_051c = 0;
    q128 q1 = p1->p_0134->q_0000;
    p1->q_10b0 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// ResetCharacterClassIKInfo (0x10c1158)
void ResetCharacterClassIKInfo(gptr<S3775> p1)
{
    const gptr<S9625> p2 = p1->p_0358;
    if (p2 == 0)
        return;
    const int32_t n1 = p2->i32_0020;
    const gptr<S9624> p3 = p1->p_031c;
    if (n1 - 1 == -1)
        return;
    int32_t n2 = n1 - 1;
    uint32_t p4 = p3;
    for (;;)
    {
        at<int8_t>(p4 + 196) = 0;
        at<int32_t>(p4 + 176) = 0;
        at<float>(p4 + 184) = 1.0f;
        at<int32_t>(p4 + 180) = 0;
        at<int8_t>(p4 + 197) = 0;
        at<float>(p4 + 188) = 1e+02f;
        at<int32_t>(p4 + 192) = 0;
        if (n2 - 1 == -1)
            return;
        n2 -= 1;
        p4 += 208;
    }
}

// ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange (0x10c11d0)
void ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = p1->u8_0008;
    int32_t n8{};
    if (n7 == 9)
        n8 = (uint32_t)p1 + 144;
    else
        n8 = n7 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    uint32_t nd{};
    float xd{};
    int32_t n9 = slot::isysGroupForFirst(n8 + 3478, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10c1214u);
    int32_t n10{};
    if (n9 == 0)
        n10 = 0;
    else
    {
        n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c1230u);
            const int32_t n11 = slot::isysGroupForNext(n9, xd, nd, 0x10c123cu);
            if (n11 == 0)
                break;
            n10 = at<int32_t>(n11);
            n9 = n11;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c1258u);
    slot::isysDeleteGroupAllObj(n8 + 3478, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// ReleaseCharacterClassAddMotSyncAnim (0x10c1278)
float ReleaseCharacterClassAddMotSyncAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10c129cu);
    int32_t n9{};
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n9, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c12b8u);
            const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x10c12c4u);
            if (n10 == 0)
                break;
            n9 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 != 0)
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c12e0u);
    float x1{};
    slot::isysDeleteGroupAllObj(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    return x1;
}

// DebugResetCharacterObjControlTarget (0x10c1300)
void DebugResetCharacterObjControlTarget(gptr<S1105> p1, gptr<S1105> p2)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p3{};
    if (n1 == 9)
        p3 = (uint32_t)p1 + 144;
    else
        p3 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = p2->u8_0008;
    uint32_t p4{};
    if (n2 == 9)
        p4 = (uint32_t)p2 + 144;
    else
        p4 = n2 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    const uint32_t p5 = at<int32_t>(p3 + 2384);
    const int32_t n3 = at<uint8_t>(p5 + 8);
    uint32_t p6{};
    if (n3 == 9)
        p6 = p5 + 144;
    else
        p6 = n3 == 22 ? p5 + 144 : (uint32_t)0;
    at<int32_t>(p6 + 2400) = p5;
    ChangeCharacterObjControlTarget(p1, p2);
    at<int32_t>(p4 + 2400) = p1;
    if ((uint32_t)p1 == (uint32_t)p2)
        return;
    at<int8_t>(p4 + 2501) = 1;
    float xd{};
    uint32_t nd{};
    slot::CopyGeometryPointer(p4 + 2416, p3 + 192, xd, nd, 0x0u);
}

// UpdateCharacterClassGeometry (0x10c13f0)
float UpdateCharacterClassGeometry(gptr<S3784> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::UpdateLayoutClassGeometry(p1, fr, x1, nd, 0x10c1404u);
    float x2 = vu.get(99);
    float x3 = vu.get(104);
    uint32_t n1 = p1->u8_01bc;
    int32_t n2{};
    if ((n1 & 8) == 0)
        n2 = n1 & 1;
    else
    {
        if (p1->i16_01b4 > 0)
        {
            int32_t n3 = 0;
            uint32_t n4 = p1->i32_0160;
            for (;;)
            {
                const uint32_t n5 = n3 << 6;
                const uint32_t p2 = n5 + n4;
                const uint32_t p3 = n5 + (uint32_t)p1->p_015c;
                const uint32_t p4 = n5 + p1->i32_02d8;
                const float x4 = fin(at<float>(p3));
                const float x5 = fin(at<float>(p3 + 4));
                const float x6 = fin(at<float>(p3 + 8));
                const float x7 = fin(at<float>(p3 + 12));
                const float x8 = fin(at<float>(p3 + 16));
                const float x9 = fin(at<float>(p3 + 20));
                const float x10 = fin(at<float>(p3 + 24));
                const float x11 = fin(at<float>(p3 + 28));
                const float x12 = fin(at<float>(p3 + 32));
                const float x13 = fin(at<float>(p3 + 36));
                const float x14 = fin(at<float>(p3 + 40));
                const float x15 = fin(at<float>(p3 + 44));
                const float x16 = fin(at<float>(p3 + 48));
                const float x17 = fin(at<float>(p3 + 52));
                const float x18 = fin(at<float>(p3 + 56));
                const float x19 = fin(at<float>(p3 + 60));
                const float x20 = fin(at<float>(p4));
                const float x21 = fin(at<float>(p4 + 4));
                const float x22 = fin(at<float>(p4 + 8));
                const float x23 = fin(at<float>(p4 + 12));
                const float x24 = fin(at<float>(p4 + 16));
                const float x25 = fin(at<float>(p4 + 20));
                const float x26 = fin(at<float>(p4 + 24));
                const float x27 = fin(at<float>(p4 + 28));
                const float x28 = fin(at<float>(p4 + 32));
                const float x29 = fin(at<float>(p4 + 36));
                const float x30 = fin(at<float>(p4 + 40));
                const float x31 = fin(at<float>(p4 + 44));
                const float x32 = fin(at<float>(p4 + 48));
                const float x33 = fin(at<float>(p4 + 52));
                const float x34 = fin(at<float>(p4 + 56));
                const float x35 = fin(at<float>(p4 + 60));
                x2 = vuadd(vuadd(vuadd(vumul(x7, x20), vumul(x11, x21)), vumul(x15, x22)), vumul(x19, x23));
                x3 = vuadd(vuadd(vuadd(vumul(x4, x28), vumul(x8, x29)), vumul(x12, x30)), vumul(x16, x31));
                at<float>(p2) = vuadd(vuadd(vuadd(vumul(x4, x20), vumul(x8, x21)), vumul(x12, x22)), vumul(x16, x23));
                at<float>(p2 + 4) = vuadd(vuadd(vuadd(vumul(x5, x20), vumul(x9, x21)), vumul(x13, x22)), vumul(x17, x23));
                at<float>(p2 + 8) = vuadd(vuadd(vuadd(vumul(x6, x20), vumul(x10, x21)), vumul(x14, x22)), vumul(x18, x23));
                at<float>(p2 + 12) = x2;
                at<float>(p2 + 16) = vuadd(vuadd(vuadd(vumul(x4, x24), vumul(x8, x25)), vumul(x12, x26)), vumul(x16, x27));
                at<float>(p2 + 20) = vuadd(vuadd(vuadd(vumul(x5, x24), vumul(x9, x25)), vumul(x13, x26)), vumul(x17, x27));
                at<float>(p2 + 24) = vuadd(vuadd(vuadd(vumul(x6, x24), vumul(x10, x25)), vumul(x14, x26)), vumul(x18, x27));
                at<float>(p2 + 28) = vuadd(vuadd(vuadd(vumul(x7, x24), vumul(x11, x25)), vumul(x15, x26)), vumul(x19, x27));
                at<float>(p2 + 32) = x3;
                at<float>(p2 + 36) = vuadd(vuadd(vuadd(vumul(x5, x28), vumul(x9, x29)), vumul(x13, x30)), vumul(x17, x31));
                at<float>(p2 + 40) = vuadd(vuadd(vuadd(vumul(x6, x28), vumul(x10, x29)), vumul(x14, x30)), vumul(x18, x31));
                at<float>(p2 + 44) = vuadd(vuadd(vuadd(vumul(x7, x28), vumul(x11, x29)), vumul(x15, x30)), vumul(x19, x31));
                at<float>(p2 + 48) = vuadd(vuadd(vuadd(vumul(x4, x32), vumul(x8, x33)), vumul(x12, x34)), vumul(x16, x35));
                at<float>(p2 + 52) = vuadd(vuadd(vuadd(vumul(x5, x32), vumul(x9, x33)), vumul(x13, x34)), vumul(x17, x35));
                at<float>(p2 + 56) = vuadd(vuadd(vuadd(vumul(x6, x32), vumul(x10, x33)), vumul(x14, x34)), vumul(x18, x35));
                at<float>(p2 + 60) = vuadd(vuadd(vuadd(vumul(x7, x32), vumul(x11, x33)), vumul(x15, x34)), vumul(x19, x35));
                if (!(n3 + 1 < p1->i16_01b4))
                    break;
                n3 += 1;
                n4 = p1->i32_0160;
            }
            n1 = p1->u8_01bc;
        }
        n2 = n1 & 1;
    }
    if ((uint8_t)n2 != 0)
    {
        q128 q1 = at<q128>(p1->i32_0154);
        p1->q_0450 = q1;
        w1 = q1.hi;
    }
    vu.set(99, x2);
    vu.set(104, x3);
    vu.hset(2, w1);
    return x1;
}

// UpdateCharacterClassPastGeometry (0x10c14f8)
void UpdateCharacterClassPastGeometry(gptr<S3791> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    q128 q1 = p1->p_0138->q_0000;
    p1->q_0500 = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::UpdateLayoutClassPastGeometry(p1, fr, xd, nd, 0x10c1518u);
    q128 q2 = p1->q_04c0;
    p1->q_04d0 = q2;
    vu.hset(2, q2.hi);
}

// RequestCharacterMotionShiftFunc (0x10c1530)
int32_t RequestCharacterMotionShiftFunc(gptr<S3799> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n3 = at<int8_t>(p2 + 1341);
    const int32_t n4 = at<uint8_t>(p2 + 1341);
    const bool b1 = n3 < 8;
    if (!b1)
        return (int32_t)(b1);
    const uint32_t p3 = (n3 << 2) + p2;
    at<int8_t>(p2 + 1341) = n4 + 1;
    at<int32_t>(p3 + 1360) = n1;
    return p3;
}

// CalcCharacterClassBaseGeo (0x10c1648)
int32_t CalcCharacterClassBaseGeo(gptr<S3803> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i8_0533;
    if (n1 != 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::GetMotionMatrix(p1->p_0344, p1->p_0348, p1->p_0358, p1->i32_0340, (uint32_t)p1 + 64, (uint32_t)p1 + 144, fr, xd, nd, 0x10c1680u);
    p1->i8_0533 = 1;
    return n1;
}

// ResetCharacterClassSyncMode (0x10c16a0)
void ResetCharacterClassSyncMode(gptr<S3804> p1)
{
    if (p1->i32_0d00 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10c16c4u);
    p1->i8_0d91 = 0;
    p1->i8_0d90 = 0;
    p1->i32_0d00 = 0;
}

// SetCharacterClassMotionNormalSyncMode (0x10c16e0)
void SetCharacterClassMotionNormalSyncMode(gptr<S3805> p1, gptr<S3806> p2)
{
    uint32_t nd{};
    float xd{};
    if (p1->i32_0d00 != 0)
    {
        slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10c1710u);
        p1->i8_0d90 = 0;
        p1->i32_0d00 = 0;
        p1->i8_0d91 = 0;
    }
    const int32_t n1 = p2->u8_0008;
    int32_t n2{};
    if (n1 == 9)
        n2 = (uint32_t)p2 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    slot::AddTwoWayLinkNext(n2 + 3332, (uint32_t)p1 + 3344, xd, nd, 0x10c1754u);
    p1->i8_0d90 = 1;
    p1->i32_0d00 = p2;
    if (p2 == 0)
    {
        p1->i8_0d91 = 0;
        return;
    }
    const int32_t n3 = p2->u8_0008;
    uint32_t p3{};
    if (n3 == 9)
        p3 = (uint32_t)p2 + 144;
    else
        p3 = n3 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
    p1->i8_0d91 = at<uint8_t>(p3 + 4208);
}

// ResetCharacterClassMotionInterpRootOfs (0x10c17f8)
void ResetCharacterClassMotionInterpRootOfs(gptr<S3809> p1)
{
    const slot::Vu vu = slot::vufile();
    const gptr<S9628> p2 = p1->p_0358;
    q128 q1 = g::q_001e0fd0;
    p1->q_06d0 = q1;
    if (p2 == 0)
    {
        vu.hset(2, q1.hi);
        return;
    }
    p1->f32_06d4 = p2->f32_0014;
    vu.hset(2, q1.hi);
}

// GetScalableTurnQuaternionArray (0x10c1820)
void GetScalableTurnQuaternionArray(gptr<S1748> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetMotionRootDirInfo(p1, n2, x1, fr, xd, nd, 0x10c1858u);
    if (n4 == 0)
    {
        p1->f32_0000 = 0.0f;
        p1->f32_0004 = 0.0f;
        p1->f32_0008 = 0.0f;
        p1->f32_000c = 1.0f;
        return;
    }
    if (x3 != 1.0f)
    {
        const float x4 = GetQuaternionAxisRotInfo(fr + 16, p1, fr);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x4) * (x3 - 1.0f) * 32768.0f, 3.1415925f)), fr + 16, fr, xd, nd, 0x10c18c8u);
        slot::MultiGlobalQuaternionToRootSkeleton(n1, fr, n3, xd, nd, 0x10c18d8u);
        const float x5 = fin(p1->f32_0000);
        const float x6 = fin(p1->f32_0004);
        const float x7 = fin(p1->f32_0008);
        const float x8 = fin(p1->f32_000c);
        const float x9 = fin(at<float>(fr));
        const float x10 = fin(at<float>(fr + 4));
        const float x11 = fin(at<float>(fr + 8));
        const float x12 = fin(at<float>(fr + 12));
        p1->f32_0000 = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
        p1->f32_0004 = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
        p1->f32_0008 = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
        p1->f32_000c = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    }
}

// GetCharacterClassCurrentAnimationPositionInfo (0x10c1940)
uint64_t GetCharacterClassCurrentAnimationPositionInfo(int32_t n1, gptr<S3810> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_01c0;
    uint32_t nd{};
    float xd{};
    if (n2 == 1)
    {
        const float x1 = p1->f32_01c8;
        return slot::GetMotionRootFloatFrame(n1, n3 + 80, x1, sp, xd, nd, 0x0u);
    }
    if (n2 >= 2)
    {
        if (n2 == 2)
        {
            const int32_t n4 = slot::GetMotionResourceFrames(n3 + 80, fr, xd, nd, 0x10c19d8u);
            return slot::GetMotionRootIntFrame(n1, n3 + 80, n4, sp, xd, nd, 0x0u);
        }
        return 2ull;
    }
    if (n2 == 0)
        return slot::GetMotionRootIntFrame(n1, n3 + 80, n2, sp, xd, nd, 0x0u);
    return 1ull;
}

// GetCharacterClassCurAnimationTotalFrame (0x10c1a20)
int32_t GetCharacterClassCurAnimationTotalFrame(gptr<S3812> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_01c0;
    if (n1 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetMotionResourceFrames(n1 + 80, fr, xd, nd, 0x10c1a44u);
    return toint((float)n3 * fin(p1->f32_01ec));
}

// acceptMotionShiftFunc (0x10c1af0)
void acceptMotionShiftFunc(gptr<S3815> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = p1->u8_0008;
    uint32_t p2{};
    if (n8 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n8 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n9 = at<int8_t>(p2 + 1341);
    if (n9 <= 0)
    {
        at<int8_t>(p2 + 1341) = 0;
        return;
    }
    int32_t n10 = p2 + 1360;
    for (;;)
    {
        tick(32);
        const int32_t n11 = at<int32_t>(n10);
        if (n11 != 0)
        {
            float xd{};
            slot::dyn(n11, p1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10c1b5cu);
            at<int32_t>(n10) = 0;
        }
        if (n9 - 1 == 0)
            break;
        n10 += 4;
        n9 -= 1;
    }
    at<int8_t>(p2 + 1341) = 0;
}

// GetCalcNumObjWorkSize (0x10c1b90)
int32_t GetCalcNumObjWorkSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5)
{
    int32_t n6 = n1 * 264 + 51;
    if (n3 != 0)
        n6 = n6 + (n3 << 3) + ((n1 << 4) + 128) * n3 + 102;
    if (n2 != 0)
    {
        const int32_t n7 = n5 == 0 ? int32_t(n2 * 298) : int32_t(n2 * 378);
        n6 = n6 + n7 + 51;
    }
    const int32_t n8 = GetCollisionFinderWorkSize(n4);
    return n6 + 819 + n8;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GetMotionNodeGeoToolCoord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64a8u); nb::GetMotionNodeGeoToolCoord(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void GetMotionNodeGeoToolCoord_0x10b64a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNodeGeoToolCoord(m, c, r); }
void lift_d1::GetMotionFloatFrameWithLimitCaribration(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b64f0u); nb::GetMotionFloatFrameWithLimitCaribration(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void GetMotionFloatFrameWithLimitCaribration_0x10b64f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionFloatFrameWithLimitCaribration(m, c, r); }
void lift_d1::GetObjectAnimationParentNodeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6788u); e.si(2, nb::GetObjectAnimationParentNodeId(e.i(4), e.i(5))); }
void GetObjectAnimationParentNodeId_0x10b6788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetObjectAnimationParentNodeId(m, c, r); }
void lift_d1::GetMotionRootShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b68c8u); e.sf(0, nb::GetMotionRootShiftInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29))); }
void GetMotionRootShiftInfo_0x10b68c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionRootShiftInfo(m, c, r); }
void a6ad::GetMotionFrameWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6c78u); float r1; e.si(2, nb::GetMotionFrameWithOutsideLimit(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetMotionFrameWithOutsideLimit_0x10b6c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionFrameWithOutsideLimit(m, c, r); }
void a11ad::GetMotionBasePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6d18u); e.si(2, nb::GetMotionBasePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetMotionBasePos_0x10b6d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::GetMotionBasePos(m, c, r); }
void a6ad::GetMotionNodeParentBaseQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b6fd0u); nb::GetMotionNodeParentBaseQuaternion(e.i(4), e.i(5), e.i(6), e.i(7)); }
void GetMotionNodeParentBaseQuaternion_0x10b6fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionNodeParentBaseQuaternion(m, c, r); }
void GetMotionNodeExistNodeAnimationData_0x10b7050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7050u); e.si(2, nb::GetMotionNodeExistNodeAnimationData(e.i(4), e.i(5), e.i(29))); }
void lift_d1::getAnimObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b70b8u); e.si(2, nb::getAnimObjResource(e.i(4), e.i(29))); }
void getAnimObjResource_0x10b70b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAnimObjResource(m, c, r); }
void lift_d1::GetMotionNS_RootInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7240u); nb::GetMotionNS_RootInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GetMotionNS_RootInfo_0x10b7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootInfo(m, c, r); }
void lift_d1::GetMotionNS_RootShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b72f8u); nb::GetMotionNS_RootShiftInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29)); }
void GetMotionNS_RootShiftInfo_0x10b72f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootShiftInfo(m, c, r); }
void lift_d1::GetMotionNS_RootDirInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7428u); nb::GetMotionNS_RootDirInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void GetMotionNS_RootDirInfo_0x10b7428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionNS_RootDirInfo(m, c, r); }
void a6ad::DebugDumpMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74b8u); nb::DebugDumpMotion(); }
void DebugDumpMotion_0x10b74b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugDumpMotion(m, c, r); }
void lift_d1::IsFullFixFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74c0u); e.si(2, nb::IsFullFixFormat(e.i(4))); }
void IsFullFixFormat_0x10b74c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsFullFixFormat(m, c, r); }
void a6ad::getPosPQSAnimIntFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b74d8u); nb::getPosPQSAnimIntFrame(e.i(4), e.i(5), e.i(6)); }
void getPosPQSAnimIntFrame_0x10b74d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPosPQSAnimIntFrame(m, c, r); }
void getQuatPQSAnimIntFrame_0x10b75e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b75e0u); e.si(2, nb::getQuatPQSAnimIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::InitMotionBoolInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7618u); nb::InitMotionBoolInfo(e.i(4)); }
void InitMotionBoolInfo_0x10b7618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitMotionBoolInfo(m, c, r); }
void a6ad::SetMotionDynamicCallFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7640u); nb::SetMotionDynamicCallFunc(e.i(4), e.i(5), e.i(6)); }
void SetMotionDynamicCallFunc_0x10b7640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMotionDynamicCallFunc(m, c, r); }
void lift_d1::GetMotionMatrixOfTargetFromRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b77b0u); e.si(2, nb::GetMotionMatrixOfTargetFromRoot(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GetMotionMatrixOfTargetFromRoot_0x10b77b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionMatrixOfTargetFromRoot(m, c, r); }
void lift_d1::GetMotionMatrixOfTargetFromParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7aa0u); e.sf(0, nb::GetMotionMatrixOfTargetFromParent(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(0), e.i(29))); }
void GetMotionMatrixOfTargetFromParent_0x10b7aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotionMatrixOfTargetFromParent(m, c, r); }
void a6ad::GetMotionMatrixOfChildsFromTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b7cf0u); e.si(2, nb::GetMotionMatrixOfChildsFromTarget(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(29))); }
void GetMotionMatrixOfChildsFromTarget_0x10b7cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionMatrixOfChildsFromTarget(m, c, r); }
void GetMotionRootDirInfoIntFrame_0x10b8348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8348u); e.si(2, nb::GetMotionRootDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetMotionGazeDirInfoIntFrame_0x10b8390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8390u); e.si(2, nb::GetMotionGazeDirInfoIntFrame(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a6ad::GetBlendedMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b83d8u); float r1; e.si(2, nb::GetBlendedMotion(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetBlendedMotion_0x10b83d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBlendedMotion(m, c, r); }
void a6ad::GetBlendedMotionRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8488u); nb::GetBlendedMotionRoot(e.i(4), e.i(5), e.i(6), e.f(12)); }
void GetBlendedMotionRoot_0x10b8488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetBlendedMotionRoot(m, c, r); }
void lift_d1::manager_sub_010B84B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b84b0u); nb::manager_sub_010B84B0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29)); }
void manager_sub_010B84B0_0x10b84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B84B0(m, c, r); }
void lift_d1::manager_sub_010B8798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8798u); float r1; e.si(2, nb::manager_sub_010B8798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8798_0x10b8798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B8798(m, c, r); }
void a11ad::manager_sub_010B8958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8958u); e.si(2, nb::manager_sub_010B8958(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_010B8958_0x10b8958(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::manager_sub_010B8958(m, c, r); }
void lift_d1::manager_sub_010B8AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8ab8u); nb::manager_sub_010B8AB8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010B8AB8_0x10b8ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B8AB8(m, c, r); }
void a6ad::CopyMultiQuaternionFromMotionRotElem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8cd0u); e.si(2, nb::CopyMultiQuaternionFromMotionRotElem(e.i(2), e.i(4), e.i(5), e.i(6))); }
void CopyMultiQuaternionFromMotionRotElem_0x10b8cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyMultiQuaternionFromMotionRotElem(m, c, r); }
void a8ad::manager_sub_010B8D28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8d28u); float r1; e.si(2, nb::manager_sub_010B8D28(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8D28_0x10b8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010B8D28(m, c, r); }
void manager_sub_010B8DB0_0x10b8db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8db0u); float r1; e.si(2, nb::manager_sub_010B8DB0(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010B8E10_0x10b8e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8e10u); e.sf(0, nb::manager_sub_010B8E10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29))); }
void a6ad::InitAnimationData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f50u); nb::InitAnimationData(); }
void InitAnimationData_0x10b8f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAnimationData(m, c, r); }
void a6ad::getBlendFirstMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b8f58u); e.si(2, nb::getBlendFirstMotion(e.i(4))); }
void getBlendFirstMotion_0x10b8f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBlendFirstMotion(m, c, r); }
void GetMotionOptionNodeBooleanInfoFloatFrameDirectResource_0x10b9020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9020u); float r1; e.si(2, nb::GetMotionOptionNodeBooleanInfoFloatFrameDirectResource(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::get_temp_parameter_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9070u); nb::get_temp_parameter_motion_ik_base(e.i(4), e.i(5), e.i(29)); }
void get_temp_parameter_motion_ik_base_0x10b9070(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_temp_parameter_motion_ik_base(m, c, r); }
void lift_d1::constructor_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92a8u); nb::constructor_motion_ik_base(e.i(4)); }
void constructor_motion_ik_base_0x10b92a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_base(m, c, r); }
void lift_d1::init_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b0u); nb::init_motion_ik_base(e.i(4)); }
void init_motion_ik_base_0x10b92b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92b8u); nb::doit_motion_ik_base(e.i(4), e.i(5)); }
void doit_motion_ik_base_0x10b92b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_base(m, c, r); }
void lift_d1::get_type_parameter_segment_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b92c0u); e.si(2, nb::get_type_parameter_segment_motion_ik_base(e.i(4))); }
void get_type_parameter_segment_motion_ik_base_0x10b92c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_type_parameter_segment_motion_ik_base(m, c, r); }
void a6ad::update_node_by_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9328u); e.si(2, nb::update_node_by_quater_motion_ik_base(e.i(4), e.i(5))); }
void update_node_by_quater_motion_ik_base_0x10b9328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::update_node_by_quater_motion_ik_base(m, c, r); }
void lift_d1::update_node_by_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9448u); float r1; e.si(2, nb::update_node_by_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void update_node_by_rotXYZ_motion_ik_base_0x10b9448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_node_by_rotXYZ_motion_ik_base(m, c, r); }
void a6ad::get_animation_designer_node_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9590u); e.si(2, nb::get_animation_designer_node_quater_motion_ik_base(e.i(4), e.i(5), e.i(29))); }
void get_animation_designer_node_quater_motion_ik_base_0x10b9590(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_animation_designer_node_quater_motion_ik_base(m, c, r); }
void lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9658u); nb::get_animation_designer_node_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(29)); }
void get_animation_designer_node_rotXYZ_motion_ik_base_0x10b9658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_animation_designer_node_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9748u); nb::convert_from_quater_to_rotXYZ_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_motion_ik_base_0x10b9748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_motion_ik_base(m, c, r); }
void lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b97c8u); nb::convert_from_quater_to_rotXYZ_direct_motion_ik_base(e.i(4), e.i(5), e.i(6), e.i(29)); }
void convert_from_quater_to_rotXYZ_direct_motion_ik_base_0x10b97c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_quater_to_rotXYZ_direct_motion_ik_base(m, c, r); }
void lift_d1::convert_from_rotXYZ_to_quater_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9808u); e.sf(0, nb::convert_from_rotXYZ_to_quater_motion_ik_base(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void convert_from_rotXYZ_to_quater_motion_ik_base_0x10b9808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_rotXYZ_to_quater_motion_ik_base(m, c, r); }
void lift_d1::convert_from_rotXYZ_to_quater_direct_motion_ik_base(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9888u); e.sf(0, nb::convert_from_rotXYZ_to_quater_direct_motion_ik_base(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void convert_from_rotXYZ_to_quater_direct_motion_ik_base_0x10b9888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::convert_from_rotXYZ_to_quater_direct_motion_ik_base(m, c, r); }
void lift_d1::doit_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b98e0u); e.si(2, nb::doit_motion_ik_interest(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void doit_motion_ik_interest_0x10b98e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_motion_ik_interest(m, c, r); }
void lift_d1::manager_sub_010B9BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10b9ba8u); nb::manager_sub_010B9BA8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void manager_sub_010B9BA8_0x10b9ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010B9BA8(m, c, r); }
void lift_d1::constructor_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba018u); nb::constructor_motion_ik_interest(e.i(4)); }
void constructor_motion_ik_interest_0x10ba018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_motion_ik_interest(m, c, r); }
void lift_d1::begin_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba090u); nb::begin_motion_ik_interest(e.i(4)); }
void begin_motion_ik_interest_0x10ba090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_motion_ik_interest(m, c, r); }
void lift_d1::request_end_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba120u); nb::request_end_motion_ik_interest(e.i(4)); }
void request_end_motion_ik_interest_0x10ba120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::request_end_motion_ik_interest(m, c, r); }
void a6ad::is_doing_motion_ik_interest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba138u); e.si(2, nb::is_doing_motion_ik_interest(e.i(4))); }
void is_doing_motion_ik_interest_0x10ba138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doing_motion_ik_interest(m, c, r); }
void lift_d1::manager_sub_010BA140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba140u); nb::manager_sub_010BA140(e.i(4)); }
void manager_sub_010BA140_0x10ba140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BA140(m, c, r); }
void lift_d1::manager_sub_010BA150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba150u); nb::manager_sub_010BA150(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void manager_sub_010BA150_0x10ba150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BA150(m, c, r); }
void a6ad::manager_sub_010BA1F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba1f0u); e.sf(0, nb::manager_sub_010BA1F0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void manager_sub_010BA1F0_0x10ba1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010BA1F0(m, c, r); }
void a6ad::constructor_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba550u); e.sl(2, nb::constructor_neck_turn(e.i(4))); }
void constructor_neck_turn_0x10ba550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::constructor_neck_turn(m, c, r); }
void a6ad::begin_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba578u); e.sl(2, nb::begin_neck_turn(e.i(4))); }
void begin_neck_turn_0x10ba578(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::begin_neck_turn(m, c, r); }
void a6ad::request_end_neck_turn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5b0u); e.si(2, nb::request_end_neck_turn(e.i(4))); }
void request_end_neck_turn_0x10ba5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::request_end_neck_turn(m, c, r); }
void a6ad::is_doit_neck_turn_need(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5d0u); e.si(2, nb::is_doit_neck_turn_need(e.i(4))); }
void is_doit_neck_turn_need_0x10ba5d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_doit_neck_turn_need(m, c, r); }
void doit_neck_turn_0x10ba5d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba5d8u); e.sl(2, nb::doit_neck_turn(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void a6ad::manager_sub_010BA688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba688u); e.sf(0, nb::manager_sub_010BA688(e.i(4), e.f(12), e.f(13), e.f(14))); }
void manager_sub_010BA688_0x10ba688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010BA688(m, c, r); }
void lift_d1::initGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba718u); float r1; e.si(2, nb::initGazeIKWork(e.i(6), r1)); e.sf(0, r1); }
void initGazeIKWork_0x10ba718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGazeIKWork(m, c, r); }
void lift_d1::getSizeGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba7a0u); e.si(2, nb::getSizeGazeIKWork()); }
void getSizeGazeIKWork_0x10ba7a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSizeGazeIKWork(m, c, r); }
void lift_d1::InitAnimationClassWithFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba818u); nb::InitAnimationClassWithFrame(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.i(29)); }
void InitAnimationClassWithFrame_0x10ba818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAnimationClassWithFrame(m, c, r); }
void lift_d1::InitAnimationClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba8a0u); e.sf(0, nb::InitAnimationClass(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void InitAnimationClass_0x10ba8a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAnimationClass(m, c, r); }
void lift_d1::GetAnimationClassCurrentInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba928u); e.si(2, nb::GetAnimationClassCurrentInfo(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void GetAnimationClassCurrentInfo_0x10ba928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassCurrentInfo(m, c, r); }
void a7ad::GetAnimationClassCurrentInfoWithOutsideLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba970u); e.sf(0, nb::GetAnimationClassCurrentInfoWithOutsideLimit(e.i(4), e.i(5), e.f(12), e.f(13))); }
void GetAnimationClassCurrentInfoWithOutsideLimit_0x10ba970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetAnimationClassCurrentInfoWithOutsideLimit(m, c, r); }
void lift_d1::GetAnimationClassObjectAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9b0u); nb::GetAnimationClassObjectAnimation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void GetAnimationClassObjectAnimation_0x10ba9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassObjectAnimation(m, c, r); }
void lift_d1::UpdateAnimationClassPastSimpleInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9d8u); e.sf(0, nb::UpdateAnimationClassPastSimpleInfo(e.i(4))); }
void UpdateAnimationClassPastSimpleInfo_0x10ba9d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateAnimationClassPastSimpleInfo(m, c, r); }
void lift_d1::GetAnimationClassCurrentInfoDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ba9e8u); float r1; e.si(2, nb::GetAnimationClassCurrentInfoDirectResource(e.i(4), e.i(5), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GetAnimationClassCurrentInfoDirectResource_0x10ba9e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationClassCurrentInfoDirectResource(m, c, r); }
void a7ad::SetAnimationClassLastInfoDirectResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10baa80u); e.sf(0, nb::SetAnimationClassLastInfoDirectResource(e.i(4), e.i(5))); }
void SetAnimationClassLastInfoDirectResource_0x10baa80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetAnimationClassLastInfoDirectResource(m, c, r); }
void lift_d1::manager_sub_010BAAF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10baaf0u); float r1; e.si(2, nb::manager_sub_010BAAF0(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010BAAF0_0x10baaf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BAAF0(m, c, r); }
void a6ad::GetAnimationDefObjLeaveType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb050u); e.si(2, nb::GetAnimationDefObjLeaveType(e.i(4))); }
void GetAnimationDefObjLeaveType_0x10bb050(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationDefObjLeaveType(m, c, r); }
void lift_d1::GetAnimationDefClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb060u); e.si(2, nb::GetAnimationDefClass(e.i(4))); }
void GetAnimationDefClass_0x10bb060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationDefClass(m, c, r); }
void lift_d1::getAnimationDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb080u); e.si(2, nb::getAnimationDefByName(e.i(4), e.i(5))); }
void getAnimationDefByName_0x10bb080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getAnimationDefByName(m, c, r); }
void lift_d1::CreateAnimationDefObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb180u); float r1; e.si(2, nb::CreateAnimationDefObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateAnimationDefObj_0x10bb180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAnimationDefObj(m, c, r); }
void lift_d1::manager_sub_010BB208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb208u); nb::manager_sub_010BB208(); }
void manager_sub_010BB208_0x10bb208(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010BB208(m, c, r); }
void InitAnimationDefObj_0x10bb210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb210u); float r1; e.si(2, nb::InitAnimationDefObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GetAnimationDefObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bb238u); e.si(2, nb::GetAnimationDefObjWorkSize(e.i(4))); }
void GetAnimationDefObjWorkSize_0x10bb238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationDefObjWorkSize(m, c, r); }
void a6ad::SetCharacterClassMotionAddSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bc1d0u); nb::SetCharacterClassMotionAddSyncMode(e.i(4), e.i(5)); }
void SetCharacterClassMotionAddSyncMode_0x10bc1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCharacterClassMotionAddSyncMode(m, c, r); }
void lift_d1::CharacterClassMalloc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bcec8u); e.si(2, nb::CharacterClassMalloc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CharacterClassMalloc_0x10bcec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharacterClassMalloc(m, c, r); }
void lift_d1::GetCharacterObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bd0f0u); e.si(2, nb::GetCharacterObjWorkSize(e.i(4), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetCharacterObjWorkSize_0x10bd0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterObjWorkSize(m, c, r); }
void lift_d1::SetCharacterObjDemoMotionMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bd930u); nb::SetCharacterObjDemoMotionMode(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void SetCharacterObjDemoMotionMode_0x10bd930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjDemoMotionMode(m, c, r); }
void lift_d1::ReleaseCharacterClassMotSyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bf4e0u); e.sf(0, nb::ReleaseCharacterClassMotSyncAnim(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCharacterClassMotSyncAnim_0x10bf4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassMotSyncAnim(m, c, r); }
void lift_d1::FlushCharacterObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bf618u); float r1; e.si(2, nb::FlushCharacterObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void FlushCharacterObjImmediate_0x10bf618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCharacterObjImmediate(m, c, r); }
void lift_d1::getClothGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0858u); nb::getClothGeometry(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void getClothGeometry_0x10c0858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getClothGeometry(m, c, r); }
void lift_d1::FlushCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0aa0u); nb::FlushCharacterObj(e.i(4), e.i(29)); }
void FlushCharacterObj_0x10c0aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCharacterObj(m, c, r); }
void lift_d1::ExecCharaGeometryPreprocess(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0b30u); float r1; e.si(2, nb::ExecCharaGeometryPreprocess(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void ExecCharaGeometryPreprocess_0x10c0b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExecCharaGeometryPreprocess(m, c, r); }
void a6ad::GetCharacterClassInitParamNbNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c58u); e.si(2, nb::GetCharacterClassInitParamNbNodes(e.i(4))); }
void GetCharacterClassInitParamNbNodes_0x10c0c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassInitParamNbNodes(m, c, r); }
void lift_d1::GetCharacterClassInitParamNbOptionNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c78u); e.si(2, nb::GetCharacterClassInitParamNbOptionNodes(e.i(4))); }
void GetCharacterClassInitParamNbOptionNodes_0x10c0c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassInitParamNbOptionNodes(m, c, r); }
void lift_d1::GetCharacterClassBaseQ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c98u); nb::GetCharacterClassBaseQ(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCharacterClassBaseQ_0x10c0c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassBaseQ(m, c, r); }
void lift_d1::GetCharacterClassControlFrontDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0e48u); nb::GetCharacterClassControlFrontDirection(e.i(4), e.i(5)); }
void GetCharacterClassControlFrontDirection_0x10c0e48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassControlFrontDirection(m, c, r); }
void a6ad::GetCharacterClassControlDirection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0f90u); e.si(2, nb::GetCharacterClassControlDirection(e.i(4), e.i(5), e.i(6))); }
void GetCharacterClassControlDirection_0x10c0f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassControlDirection(m, c, r); }
void GetCharacterClassIKNodeBooleanInfo_0x10c1018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1018u); e.si(2, nb::GetCharacterClassIKNodeBooleanInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ResetCharacterClassCtrlRelationInfos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1120u); float r1; e.si(2, nb::ResetCharacterClassCtrlRelationInfos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void ResetCharacterClassCtrlRelationInfos_0x10c1120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassCtrlRelationInfos(m, c, r); }
void lift_d1::ResetCharacterClassFallDownInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1138u); e.sl(2, nb::ResetCharacterClassFallDownInfo(e.i(4))); }
void ResetCharacterClassFallDownInfo_0x10c1138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassFallDownInfo(m, c, r); }
void lift_d1::ResetCharacterClassIKInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1158u); nb::ResetCharacterClassIKInfo(e.i(4)); }
void ResetCharacterClassIKInfo_0x10c1158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassIKInfo(m, c, r); }
void lift_d1::ResetCharacterClassWaterStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c11b8u); nb::ResetCharacterClassWaterStatus(e.i(4)); }
void ResetCharacterClassWaterStatus_0x10c11b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassWaterStatus(m, c, r); }
void lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c11d0u); nb::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange_0x10c11d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(m, c, r); }
void lift_d1::ReleaseCharacterClassAddMotSyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1278u); e.sf(0, nb::ReleaseCharacterClassAddMotSyncAnim(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCharacterClassAddMotSyncAnim_0x10c1278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassAddMotSyncAnim(m, c, r); }
void lift_d1::DebugResetCharacterObjControlTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1300u); nb::DebugResetCharacterObjControlTarget(e.i(4), e.i(5)); }
void DebugResetCharacterObjControlTarget_0x10c1300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugResetCharacterObjControlTarget(m, c, r); }
void lift_d1::UpdateCharacterClassGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c13f0u); e.sf(0, nb::UpdateCharacterClassGeometry(e.i(4), e.i(29))); }
void UpdateCharacterClassGeometry_0x10c13f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateCharacterClassGeometry(m, c, r); }
void lift_d1::UpdateCharacterClassPastGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c14f8u); nb::UpdateCharacterClassPastGeometry(e.i(4), e.i(29)); }
void UpdateCharacterClassPastGeometry_0x10c14f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateCharacterClassPastGeometry(m, c, r); }
void lift_d1::RequestCharacterMotionShiftFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1530u); e.si(2, nb::RequestCharacterMotionShiftFunc(e.i(4), e.i(5))); }
void RequestCharacterMotionShiftFunc_0x10c1530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterMotionShiftFunc(m, c, r); }
void CalcCharacterClassBaseGeo_0x10c1648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1648u); e.si(2, nb::CalcCharacterClassBaseGeo(e.i(4), e.i(29))); }
void lift_d1::ResetCharacterClassSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c16a0u); nb::ResetCharacterClassSyncMode(e.i(4)); }
void ResetCharacterClassSyncMode_0x10c16a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassSyncMode(m, c, r); }
void lift_d1::SetCharacterClassMotionNormalSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c16e0u); nb::SetCharacterClassMotionNormalSyncMode(e.i(4), e.i(5)); }
void SetCharacterClassMotionNormalSyncMode_0x10c16e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassMotionNormalSyncMode(m, c, r); }
void lift_d1::ResetCharacterClassMotInterpInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17b0u); nb::ResetCharacterClassMotInterpInfo(e.i(4)); }
void ResetCharacterClassMotInterpInfo_0x10c17b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotInterpInfo(m, c, r); }
void lift_d1::ResetCharacterClassSlideStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17e0u); nb::ResetCharacterClassSlideStatus(e.i(4)); }
void ResetCharacterClassSlideStatus_0x10c17e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassSlideStatus(m, c, r); }
void lift_d1::ResetCharacterClassMotionInterpRootOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17f8u); nb::ResetCharacterClassMotionInterpRootOfs(e.i(4)); }
void ResetCharacterClassMotionInterpRootOfs_0x10c17f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotionInterpRootOfs(m, c, r); }
void lift_d1::GetScalableTurnQuaternionArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1820u); nb::GetScalableTurnQuaternionArray(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29)); }
void GetScalableTurnQuaternionArray_0x10c1820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScalableTurnQuaternionArray(m, c, r); }
void GetCharacterClassCurrentAnimationPositionInfo_0x10c1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1940u); e.sl(2, nb::GetCharacterClassCurrentAnimationPositionInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::GetCharacterClassCurAnimationFrameRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a08u); e.si(2, nb::GetCharacterClassCurAnimationFrameRate(e.i(4))); }
void GetCharacterClassCurAnimationFrameRate_0x10c1a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassCurAnimationFrameRate(m, c, r); }
void a7ad::GetCharacterClassCurAnimationTotalFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a20u); e.si(2, nb::GetCharacterClassCurAnimationTotalFrame(e.i(4), e.i(29))); }
void GetCharacterClassCurAnimationTotalFrame_0x10c1a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCharacterClassCurAnimationTotalFrame(m, c, r); }
void lift_d1::GetCharacterClassCurAnimationCurFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a80u); e.sf(0, nb::GetCharacterClassCurAnimationCurFrame(e.i(4))); }
void GetCharacterClassCurAnimationCurFrame_0x10c1a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassCurAnimationCurFrame(m, c, r); }
void lift_d1::acceptMotionShiftFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1af0u); nb::acceptMotionShiftFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void acceptMotionShiftFunc_0x10c1af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::acceptMotionShiftFunc(m, c, r); }
void lift_d1::GetCalcNumObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1b90u); e.si(2, nb::GetCalcNumObjWorkSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void GetCalcNumObjWorkSize_0x10c1b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCalcNumObjWorkSize(m, c, r); }
#endif
