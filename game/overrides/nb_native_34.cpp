// nb_native_34.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// _compPassagePos (0x1437b40)
int32_t _compPassagePos(gptr<S9152> p1)
{
    const int32_t n1 = p1->i32_000c;
    if (n1 != 0)
    {
        const int32_t n2 = lib::memcmp(p1->i32_0000 + 16, n1, 12);
        if (n2 != 0)
            return 1;
    }
    return 0;
}

// _initBaseMoveTmpWork (0x1437b90)
void _initBaseMoveTmpWork(int32_t n1, gptr<S9154> p1, gptr<S8240> p2, gptr<S1105> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0008 = n1;
    p1->i32_0000 = p2;
    p1->i32_0004 = p3;
    const int32_t n2 = getPassageWork(p3, 0);
    p1->i32_000c = n2;
    const int32_t n3 = getPassageWork(p3, 1);
    p1->i32_0010 = n3;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x1437becu);
    p1->p_0014 = n4;
    const int32_t n5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1437bf8u);
    const gptr<S10068> p4 = p1->p_0014;
    p1->i32_0018 = n5;
    p1->i32_001c = (uint32_t)p4 + 448;
    const float x1 = g::f32_0146c9d8;
    p1->f32_00a4 = (float)asint(at<float>(p4->i32_01c0 + 116)) * 0.017453292f;
    p1->f32_00a8 = fin(p4->f32_072c) * 0.017453292f;
    p1->f32_00ac = p4->f32_01dc;
    p1->f32_00b0 = fdiv(1.0f, fin(p4->f32_0374) * fin(p4->f32_01dc) * fin(p4->f32_0524));
    p1->f32_00b4 = p4->f32_0574;
    p1->f32_00b8 = p4->f32_0570;
    const float x2 = g::f32_014657e0;
    p1->f32_00a0 = x2;
    if (fin(x1) >= fin(x2))
    {
        p2->i32_0000 = 0;
        return;
    }
    p1->f32_00a0 = x1;
    p2->i32_0000 = 0;
}

// analyzeMotionPropertyFromKey2 (0x1437cb8)
int32_t analyzeMotionPropertyFromKey2(gptr<S3962> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n5 = PredictMotionOrientByScriptCtrl(p1->i32_0008, n1, fr);
    if (n5 != 0)
    {
        const int32_t n6 = p1->i32_0008;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 4) = 0;
        at<int32_t>(fr + 20) = 0;
        at<int32_t>(fr + 24) = 0;
        PredictMotionChangeState(fr, n6, n5, fr);
        const int32_t n7 = at<int32_t>(fr + 20);
        if (n7 != 0)
        {
            uint32_t nd;
            float xd;
            slot::analyzeMotionProperty(p1->i32_0008, n7, n2, n3, n4, p1->f32_00b0, 0.0f, fr, xd, nd, 0x1437d34u);
            return at<int32_t>(fr + 20);
        }
    }
    return 0;
}

// calcTurnTime2 (0x1437df8)
float calcTurnTime2(gptr<S9157> p1, float x1, uint32_t sp)
{
    const float x2 = p1->f32_00a4;
    const float x3 = p1->f32_00a8;
    const float x4 = at<float>((uint32_t)p1->p_001c->i32_0000 + 120);
    return calcAngleTime(x1, x3, x2, x4, sp);
}

// calcMoveTurnAngle2 (0x1437e20)
float calcMoveTurnAngle2(gptr<S9158> p1, float x1)
{
    const float x2 = g::f32_0146c808;
    const float x3 = p1->f32_00a8;
    const float x4 = at<float>((uint32_t)p1->p_001c->i32_0000 + 120);
    return calcMoveAngle(0, x1, x3, x4, x2);
}

// calcProgRotRatioForMove2 (0x1437e58)
float calcProgRotRatioForMove2(gptr<S9159> p1, float x1)
{
    const float x2 = g::f32_014657e0;
    const float x3 = p1->f32_00a8;
    const float x4 = p1->f32_00a4;
    const float x5 = at<float>((uint32_t)p1->p_001c->i32_0000 + 120);
    return calcProgRotRatio(x1, x4, x2, x3, x5);
}

// _initMovePathWork (0x14382f0)
void _initMovePathWork(gptr<S9164> p1, gptr<S9082> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1;
    gptr<S10075> p3;
    uint32_t nd, p4, p6;
    float xd, x2, x3;
    gptr<S10076> p5;
    n1 = p1->p_0004;
    p2->f32_0000 = x1;
    p2->i32_0004 = 0;
    p2->i32_0008 = 0;
    p3 = p1->p_000c;
    if (p3 != 0)
    {
        p4 = slot::getLineDataByAreaIdx(n1, p3->i16_0016, p3->i32_001c, fr, xd, nd, 0x1438334u);
        if (p4 == 0)
        {
            p5 = p1->p_0010;
            goto L_1438378;
        }
        if ((uint32_t)at<uint16_t>(p4 + 14) < 129u)
        {
            p5 = p1->p_0010;
            goto L_1438378;
        }
        p2->i32_0004 = 1;
        x2 = at<float>(p4 + 20);
        p2->f32_0000 = x2;
        if (fin(x2) < 1.0f)
            p2->f32_0000 = 1.0f;
    }
    p5 = p1->p_0010;
L_1438378:;
    if (p5 != 0)
    {
        p6 = slot::getLineDataByAreaIdx(n1, p5->i16_0016, p5->i32_001c, fr, xd, nd, 0x143838cu);
        if (p6 == 0 || (uint32_t)at<uint16_t>(p6 + 14) < 129u)
            return;
        x3 = at<float>(p6 + 20);
        p2->i32_0008 = 1;
        if (fin(x3) < 1.0f)
            x3 = 1.0f;
        if (fin(x3) < fin(p2->f32_0000))
            p2->f32_0000 = x3;
    }
}

// setParamBirdCtrlWork (0x143d568)
void setParamBirdCtrlWork(gptr<S9190> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = at<float>(sp);
    p1->f32_00a8 = at<float>(sp + 8);
    p1->f32_0080 = x1;
    p1->f32_0084 = x2;
    p1->f32_0088 = x3;
    p1->f32_0090 = x4;
    p1->f32_0094 = x5;
    p1->f32_008c = x6;
    p1->f32_009c = fabs_(fin(x8) * 0.017453292f);
    p1->f32_0098 = fabs_(fin(x7) * 0.017453292f);
    p1->f32_00a0 = x9;
}

// gamecore_sub_0143D5F0 (0x143d5f0)
void gamecore_sub_0143D5F0(int32_t n1, gptr<S8240> p1)
{
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x143d60cu);
    q128 q1 = at<q128>(at<int32_t>(p2 + 316));
    p1->i32_0038 = 1;
    p1->q_0250 = q1;
    p1->i32_0034 = 1;
    p1->i32_003c = 0;
    p1->i32_0030 = 0;
    p1->i32_0154 = 0;
    _resetBaseMoveWork(p1);
    z2c::gamecore_sub_0143D718(p1);
    gamecore_sub_0143D660(p1);
}

// createFastLegCtrlWork (0x143d748)
void createFastLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9198> p2, gptr<S9048> p3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    const uint32_t n3 = at<int32_t>(p5 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n4));
    uint32_t p7;
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    const uint32_t n5 = at<int32_t>(p5 + 12);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 12 - n6));
    uint32_t p9;
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        p9 = 0;
    setAttainRadPathWork(p3, 0.08726645f);
    float xd;
    z2c::gamecore_sub_01440F60(p1, xd);
    p1->f32_007c = at<float>(p7);
    p1->f32_0080 = at<float>(p9 + 12);
    p1->f32_0084 = at<float>(p7 + 8);
    p1->f32_0074 = fin(at<float>(p5)) * 0.017453292f;
    p1->f32_0078 = fin(at<float>(p5 + 4)) * 0.017453292f;
    p1->f32_0088 = at<float>(p5 + 16);
    p1->f32_009c = fin(at<float>(p5 + 40)) * 0.017453292f;
    const uint32_t n7 = at<int32_t>(p5 + 44);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p10 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 44 - n8));
    int32_t n9;
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n9 = at<int32_t>(p10 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n9 = 0;
    p1->i32_00a0 = n9;
    const uint32_t n10 = at<int32_t>(p5 + 48);
    const int32_t n11 = n10 & 0x3ffffu;
    const uint32_t p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 48 - n11));
    int32_t n12;
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n12 = at<int32_t>(p11 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n12 = 0;
    p1->i32_00a4 = n12;
    const uint32_t n13 = at<int32_t>(p5 + 52);
    const int32_t n14 = n13 & 0x3ffffu;
    const uint32_t p12 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 52 - n14));
    int32_t n15;
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n15 = at<int32_t>(p12 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n15 = 0;
    p1->p_00ac = n15;
    const uint32_t n16 = at<int32_t>(p5 + 56);
    const int32_t n17 = n16 & 0x3ffffu;
    const uint32_t p13 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 56 - n17));
    int32_t n18;
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n18 = at<int32_t>(p13 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n18 = 0;
    p1->i32_00b0 = n18;
    const uint32_t n19 = at<int32_t>(p5 + 60);
    const int32_t n20 = n19 & 0x3ffffu;
    const uint32_t p14 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n20));
    int32_t n21;
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n21 = at<int32_t>(p14 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n21 = 0;
    p1->i32_00b4 = n21;
    const uint32_t n22 = at<int32_t>(p5 + 64);
    const int32_t n23 = n22 & 0x3ffffu;
    const uint32_t p15 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 64 - n23));
    int32_t n24;
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n24 = at<int32_t>(p15 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n24 = 0;
    p1->i32_00b8 = n24;
    const uint32_t n25 = at<int32_t>(p5 + 100);
    const int32_t n26 = n25 & 0x3ffffu;
    const uint32_t p16 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 100 - n26));
    int32_t n27;
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n27 = at<int32_t>(p16 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n27 = 0;
    p1->i32_00bc = n27;
    const int32_t n28 = p1->p_00ac;
    p1->f32_00c0 = at<float>(p5 + 104);
    uint32_t nd;
    if (n28 == 0)
        p1->i32_00a8 = 0;
    else
        slot::analyzeMotionProperty(n1, n28, 0, 0, (uint32_t)p1 + 168, 1.0f, 0.0f, fr, xd, nd, 0x143dbe8u);
    const uint32_t n29 = at<int32_t>(p5 + 20);
    const int32_t n30 = n29 & 0x3ffffu;
    const uint32_t p17 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n30));
    int32_t n31;
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n31 = at<int32_t>(p17 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n31 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n31);
    const uint32_t n32 = at<int32_t>(p5 + 24);
    const int32_t n33 = n32 & 0x3ffffu;
    const uint32_t p18 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n33));
    int32_t n34;
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n34 = at<int32_t>(p18 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n34 = 0;
    p1->i32_008c = n34;
    const uint32_t n35 = at<int32_t>(p5 + 28);
    const int32_t n36 = n35 & 0x3ffffu;
    const uint32_t p19 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 28 - n36));
    int32_t n37;
    if (p19 != 0 && p19 != g::i32_001e0ed4)
        n37 = at<int32_t>(p19 + 16) + (n35 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
    else
        n37 = 0;
    p1->i32_0090 = n37;
    const uint32_t n38 = at<int32_t>(p5 + 36);
    const int32_t n39 = n38 & 0x3ffffu;
    const uint32_t p20 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n39));
    int32_t n40;
    if (p20 != 0 && p20 != g::i32_001e0ed4)
        n40 = at<int32_t>(p20 + 16) + (n38 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
    else
        n40 = 0;
    p1->i32_0094 = n40;
    const uint32_t n41 = at<int32_t>(p5 + 32);
    const int32_t n42 = n41 & 0x3ffffu;
    const uint32_t p21 = n42 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n42));
    int32_t n43;
    if (p21 != 0 && p21 != g::i32_001e0ed4)
        n43 = at<int32_t>(p21 + 16) + (n41 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
    else
        n43 = 0;
    p1->i32_0098 = n43;
    const uint32_t n44 = at<int32_t>(p5 + 68);
    const int32_t n45 = n44 & 0x3ffffu;
    const uint32_t p22 = n45 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n45));
    int32_t n46;
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n46 = at<int32_t>(p22 + 16) + (n44 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n46 = 0;
    if (n46 != 0)
    {
        const uint32_t n47 = at<int32_t>(p5 + 68);
        const int32_t n48 = n47 & 0x3ffffu;
        const uint32_t p23 = n48 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 68 - n48));
        int32_t n49;
        if (p23 != 0 && p23 != g::i32_001e0ed4)
            n49 = at<int32_t>(p23 + 16) + (n47 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
        else
            n49 = 0;
        slot::analyzeMotionProperty(n1, n49, fr, fr + 4, 0, 1.0f, 0.0f, fr, xd, nd, 0x143dedcu);
        p1->f32_00c4 = fdiv(fin(at<float>(fr)), fin(at<float>(fr + 4)));
    }
    const uint32_t n50 = at<int32_t>(p5 + 72);
    const int32_t n51 = n50 & 0x3ffffu;
    const uint32_t p24 = n51 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n51));
    int32_t n52;
    if (p24 != 0 && p24 != g::i32_001e0ed4)
        n52 = at<int32_t>(p24 + 16) + (n50 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
    else
        n52 = 0;
    if (n52 != 0)
    {
        const uint32_t n53 = at<int32_t>(p5 + 72);
        const int32_t n54 = n53 & 0x3ffffu;
        const uint32_t p25 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 72 - n54));
        int32_t n55;
        if (p25 != 0 && p25 != g::i32_001e0ed4)
            n55 = at<int32_t>(p25 + 16) + (n53 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
        else
            n55 = 0;
        slot::analyzeMotionProperty(n1, n55, fr + 8, fr + 12, 0, 1.0f, 0.0f, fr, xd, nd, 0x143dfd4u);
        p1->f32_00c8 = fdiv(fin(at<float>(fr + 8)), fin(at<float>(fr + 12)));
    }
    p1->f32_00cc = at<float>(p5 + 76);
    p1->f32_00d0 = fin(at<float>(p5 + 80)) * 0.017453292f;
    p1->f32_00d4 = at<float>(p5 + 84);
    p1->f32_00d8 = fin(at<float>(p5 + 88)) * 0.017453292f;
    const uint32_t n56 = at<int32_t>(p5 + 92);
    const int32_t n57 = n56 & 0x3ffffu;
    const uint32_t p26 = n57 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 92 - n57));
    int32_t n58;
    if (p26 != 0 && p26 != g::i32_001e0ed4)
        n58 = at<int32_t>(p26 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
    else
        n58 = 0;
    const uint32_t n59 = at<int32_t>(p5 + 96);
    const int32_t n60 = n59 & 0x3ffffu;
    const uint32_t p27 = n60 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 96 - n60));
    int32_t n61;
    if (p27 != 0 && p27 != g::i32_001e0ed4)
        n61 = at<int32_t>(p27 + 16) + (n59 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
    else
        n61 = 0;
    if (n58 == 0)
        p1->i32_00dc = 0;
    else
        slot::analyzeMotionProperty(n1, n58, (uint32_t)p1 + 220, 0, 0, 1.0f, 0.0f, fr, xd, nd, 0x143e10cu);
    if (n61 == 0)
    {
        p1->i32_00e0 = 0;
        return;
    }
    slot::analyzeMotionProperty(n1, n61, (uint32_t)p1 + 224, 0, 0, 1.0f, 0.0f, fr, xd, nd, 0x143e144u);
}

// gamecore_sub_01440998 (0x1440998)
void gamecore_sub_01440998(gptr<S9206> p1, uint32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    if (n1 >= 6u)
        return;
    uint32_t nd;
    float xd;
    switch (n1)
    {
    case 0:
    {
        if (1.5707961f < fin(fabs_(x1)))
        {
            if (0.0f <= x2)
            {
                slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a14u, 0x1440a3cu>()) + 4), sp, xd, nd, 0x0u);
                return;
            }
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a18u, 0x1440a20u>()) + 4), sp, xd, nd, 0x0u);
            return;
        }
        gamecore_sub_01440AB0(p1, 1, sp);
        return;
    }
    case 1: case 4:
    {
        return;
    }
    case 2:
    {
        gamecore_sub_01440AB0(p1, 1, sp);
        return;
    }
    case 3:
    {
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x14409c0u, 0x14409c8u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    case 5:
    {
        if (0.0f > x2)
        {
            slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a6cu, 0x1440a94u>()) + 4), fr, xd, nd, 0x1440aa0u);
            return;
        }
        slot::CharaCtrlSetScriptCtrlStatus(p1->p_0008, at<int32_t>(at<int32_t>(linked<0x1440a70u, 0x1440a78u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01440AB0 (0x1440ab0)
void gamecore_sub_01440AB0(gptr<S9207> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S10095> p2, p3;
    uint32_t nd;
    float xd;
    int32_t n2, n3;
    p2 = p1->p_00cc;
    if (p1->i32_0148 != 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440c20u, 0x1440c28u>()) + 4), sp, xd, nd, 0x0u);
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440ad8u, 0x1440ae0u>()) + 4), fr, xd, nd, 0x1440aecu);
    p3 = p1->p_00cc;
    if (p3->i32_0034 == 0)
        n2 = 0;
    else
    {
        if (p1->i32_00c4 == 0)
            n3 = p1->i32_00c8;
        else
        {
            if (fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0130)))
            {
                n2 = 0;
                goto L_1440bd0;
            }
            n3 = p1->i32_00c8;
        }
        if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) >= 1.0f || !(fin(p3->f32_0078) * 0.5f < fin(fabs_(p1->f32_0134))))
            n2 = n1 == 0 || p3->i32_0030 == 0 || fdiv(fin(fabs_(p1->f32_0130)), fin(p3->f32_0078)) < fdiv(fin(p1->f32_013c), fin(p3->f32_00c4)) ? 1 : 0;
        else
            n2 = 0;
    }
L_1440bd0:;
    if (n2 == 0)
    {
        if (!(fin(p2->f32_0050) < fin(p1->f32_00ac)))
            return;
        at<int32_t>(p1->i32_0014 + 1508) = 0;
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1440bd4u, 0x1440bdcu>()) + 4), fr + 32, xd, nd, 0x0u);
}

// gamecore_sub_01440FE0 (0x1440fe0)
void gamecore_sub_01440FE0(gptr<S8240> p1)
{
    const float x1 = g::f32_0146c8e0;
    const float x2 = g::f32_0146c8e4;
    p1->q_0060 = p1->q_0010;
    p1->f32_00e8 = x2;
    p1->f32_00ec = x1;
    p1->f32_0070 = x1;
    p1->i32_00e4 = 0;
    p1->i32_00f4 = 0;
    p1->q_0100 = g::q_0146c7d0;
}

// gamecore_sub_01441210 (0x1441210)
int32_t gamecore_sub_01441210(gptr<S9222> p1, int32_t n1)
{
    const gptr<S10098> p2 = p1->p_00cc;
    if (p2->i32_0034 == 0)
        return 0;
    int32_t n3;
    if (p1->i32_00c4 == 0)
        n3 = p1->i32_00c8;
    else
    {
        if (fin(p2->f32_0078) * 0.5f < fin(fabs_(p1->f32_0130)))
            return 0;
        n3 = p1->i32_00c8;
    }
    if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p2->f32_00c4)) >= 1.0f || !(fin(p2->f32_0078) * 0.5f < fin(fabs_(p1->f32_0134))))
    {
        if (n1 == 0 || p2->i32_0030 == 0 || fdiv(fin(fabs_(p1->f32_0130)), fin(p2->f32_0078)) < fdiv(fin(p1->f32_013c), fin(p2->f32_00c4)))
            return 1;
        return 0;
    }
    return 0;
}

// gamecore_sub_01441350 (0x1441350)
int32_t gamecore_sub_01441350(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1441360u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x34000000ull));
}

// initGazeCtrlWork (0x1441810)
float initGazeCtrlWork(gptr<S9225> p1)
{
    uint32_t nd;
    float xd;
    slot::InitTwoWayLink((uint32_t)p1 + 52, (uint32_t)p1 + 64, xd, nd, 0x144183cu);
    p1->i32_0040 = 0;
    p1->i32_0004 = 1;
    p1->i32_0000 = 0;
    p1->i32_0008 = 0;
    p1->i32_0014 = 0;
    if (0 != 0)
        slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x1441868u);
    p1->i32_0030 = 0;
    p1->i32_000c = 0;
    p1->f32_0010 = 1.0f;
    return 1.0f;
}

// deleteGazeCtrlWork (0x1441898)
int32_t deleteGazeCtrlWork(gptr<S9226> p1)
{
    const int32_t n1 = p1->i32_0040;
    if (n1 == 0)
        return n1;
    p1->i32_0040 = 0;
    uint32_t nd;
    float xd;
    return slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x0u);
}

// setObjGazeCtrlWork (0x1441900)
int32_t setObjGazeCtrlWork(gptr<S9233> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = p1->i32_0040;
    uint32_t nd;
    float xd;
    if (n2 != 0)
    {
        p1->i32_0040 = 0;
        n2 = slot::DeleteTwoWayLink((uint32_t)p1 + 52, xd, nd, 0x144192cu);
    }
    p1->i32_0030 = n1;
    if (n1 == 0)
        return n2;
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144193cu);
    n2 = slot::AddTwoWayLinkNext(n3 + 280, (uint32_t)p1 + 52, xd, nd, 0x1441948u);
    p1->i32_0040 = 1;
    return n2;
}

// gamecore_sub_01441A90 (0x1441a90)
int32_t gamecore_sub_01441A90(uint32_t sp)
{
    const int32_t n1 = z2c::DEBUG_is_locking_debug_camera();
    if (n1 == 0)
        return n1;
    uint32_t nd;
    float xd;
    return slot::DebugGlobalMoveWith2ndController(18879280, 18879280, sp, xd, nd, 0x0u);
}

// gamecore_sub_01444370 (0x1444370)
int32_t gamecore_sub_01444370(gptr<S9243> p1, int32_t n1)
{
    const gptr<S10109> p2 = p1->p_00cc;
    if (p2->i32_0034 == 0)
        return 0;
    int32_t n3;
    if (p1->i32_00c4 == 0)
        n3 = p1->i32_00c8;
    else
    {
        if (fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0130)))
            return 0;
        n3 = p1->i32_00c8;
    }
    if (n3 == 0 || fdiv(fin(p1->f32_013c), fin(p2->f32_0088)) >= 1.0f || !(fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0134))))
    {
        if (n1 != 0)
        {
            const int32_t n4 = p2->i32_0030;
            if (n4 == 0)
                return 1;
            const float x1 = fin(p1->f32_013c);
            const float x2 = p2->f32_0088;
            if (9.0f >= x1 || fdiv(fin(fabs_(p1->f32_0130)), fin(p2->f32_0064)) >= fdiv(x1, fin(x2)))
                return 0;
            return 1;
        }
        if (fdiv(fin(p1->f32_013c), fin(p2->f32_0088)) >= 1.0f || !(fin(p2->f32_0064) * 0.5f < fin(fabs_(p1->f32_0134))))
            return 1;
        return 0;
    }
    return 0;
}

// gamecore_sub_01444518 (0x1444518)
void gamecore_sub_01444518(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    const float x1 = g::f32_0146c9b8;
    p1->i32_0030 = 1;
    p1->f32_0040 = x1;
    p1->i32_00f0 = 0;
    p1->i32_0034 = 0;
    p1->i32_0038 = 1;
    p1->p_00ac = 0;
    p1->i32_003c = 0;
    gamecore_sub_01444568(p1);
}

// gamecore_sub_01444568 (0x1444568)
void gamecore_sub_01444568(gptr<S8240> p1)
{
    const float x1 = g::f32_0146c9bc;
    const float x2 = g::f32_0146c9c0;
    p1->q_0050 = p1->q_0010;
    p1->f32_00a4 = x2;
    p1->f32_00a8 = x1;
    p1->f32_0060 = x1;
    p1->i32_00a0 = 0;
    p1->i32_00d4 = 0;
    p1->q_00e0 = g::q_0146c7d0;
}

// gamecore_sub_01444760 (0x1444760)
void gamecore_sub_01444760(gptr<S9243> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S10109> p2 = p1->p_00cc;
    uint32_t nd;
    float xd;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1444764u, 0x1444780u>()) + 4), fr, xd, nd, 0x1444794u);
    const int32_t n2 = gamecore_sub_01444370(p1, n1);
    if (n2 == 0)
    {
        if (!(fin(p2->f32_0040) < fin(p1->f32_00ac)))
            return;
        at<int32_t>(p1->i32_0014 + 1508) = 0;
        return;
    }
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14447a4u, 0x14447acu>()) + 4), sp, xd, nd, 0x0u);
}

// createHumanCtrlWork (0x1445388)
float createHumanCtrlWork(gptr<S8240> p1, gptr<S9255> p2, gptr<S9048> p3)
{
    const int32_t n1 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAttainRadPathWork(p3, 3.1415925f);
    gamecore_sub_014454B0(p1);
    const int32_t n2 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p6 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n2));
    int32_t n3;
    if (p6 == 0)
        n3 = 0;
    else if (p6 == g::i32_001e0ed4)
        n3 = 0;
    else
        n3 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(p5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    _setStopCtrlModeBaseMoveWork(p1, n3);
    const float x1 = at<float>(p5 + 4);
    p1->f32_0034 = x1;
    return x1;
}

// gamecore_sub_014454B0 (0x14454b0)
void gamecore_sub_014454B0(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    p1->i32_0030 = 0;
    gamecore_sub_014454E0();
}

// gamecore_sub_014454E8 (0x14454e8)
void gamecore_sub_014454E8(gptr<S9159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x14454ecu, 0x14454f8u>()) + 4), fr, xd, nd, 0x144550cu);
    if (p1->p_00cc->i32_0030 == 0)
        return;
    slot::CharaCtrlSetScriptCtrlStatus(p1->i32_0008, at<int32_t>(at<int32_t>(linked<0x1445518u, 0x1445520u>()) + 4), sp, xd, nd, 0x0u);
}

// calcMoveAngle (0x1445c90)
float calcMoveAngle(gptr<S1105> p1, float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x4);
    const float x6 = fin(x2);
    const float x7 = fin(x1);
    const float x8 = fin(getRatioFromInterp(x3, 0.03333333f));
    float x9, x10;
    if (0.03333333f > fin(x3) || 0.017453292f >= fabs_(x7 - x6))
    {
        x9 = 0.0f;
        x10 = 0.0f;
    }
    else
    {
        x10 = x6 * 0.03333333f + 0.0f;
        if (fabs_(x10 + x5) <= 0.017453292f)
            x9 = 0.03333333f;
        else
        {
            const float x11 = x7 * x8;
            x9 = 0.03333333f;
            for (;;)
            {
                const float x12 = x11 + fin(x2) * (1.0f - x8);
                if (0.017453292f >= fabs_(x7 - x12))
                    break;
                x9 += 0.03333333f;
                x10 = x10 + x12 * 0.03333333f;
                if (fabs_(x10 + x5) <= 0.017453292f)
                    break;
                x2 = x12;
            }
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x9;
        return x10;
    }
    return x10;
}

// calcAngleTime (0x1445dd0)
float calcAngleTime(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x5, x6, x7, x8, x9, x10;
    int32_t n1;
    x5 = fin(x1);
    if (0.0f > x5)
        x6 = calcMoveAngle(fr, -x3, x2, x4, x1);
    else
        x6 = calcMoveAngle(fr, x3, x2, x4, x1);
    x7 = fin(x6);
    x8 = x7 + x5;
    if (fabs_(x8) <= 0.017453292f)
        n1 = 1;
    else
    {
        if (0.0f > x5 || 0.0f > x7)
        {
            if (x5 > 0.0f || x7 > 0.0f)
            {
                n1 = 0;
                goto L_1445e90;
            }
            x9 = fabs_(x6);
        }
        else
            x9 = fabs_(x6);
        n1 = fin(fabs_(x1)) <= fin(x9) ? 1 : 0;
    }
L_1445e90:;
    x10 = at<float>(fr);
    if (n1 != 0)
        return x10;
    x10 = fin(x10) + fdiv(fabs_(x8), fin(x3));
    at<float>(fr) = x10;
    return x10;
}

// calcProgRotRatio (0x1445ec8)
float calcProgRotRatio(float x1, float x2, float x3, float x4, float x5)
{
    float x6, x7, x8, x9, x10, x11, x12, x13, x14, x15;
    int32_t n1;
    x6 = fin(x1);
    x7 = fin(x2);
    x8 = fin(x4);
    x9 = fin(g::f32_0146c9e0);
    x10 = fin(getRatioFromInterp(x5, 0.03333333f));
    if (0.03333333f > fin(x5) || 0.017453292f >= fabs_(0.0f - x8))
        x11 = 0.0f;
    else
    {
        x11 = x8 * 0.03333333f + 0.0f;
        if (fabs_(x11 + x9) > 0.017453292f)
        {
            x12 = x10 * 0.0f;
            for (;;)
            {
                x13 = x12 + fin(x4) * (1.0f - x10);
                if (0.017453292f >= fabs_(0.0f - x13))
                    break;
                x11 = x11 + x13 * 0.03333333f;
                if (fabs_(x11 + x9) <= 0.017453292f)
                    break;
                x4 = x13;
            }
        }
    }
    if (0.0f >= x7)
        x14 = 0.0f;
    else
    {
        x15 = x11 + x6;
        n1 = fabs_(x15) <= 0.017453292f ? 1 : 0;
        if (n1 != 0)
        {
            x14 = 0.0f;
            goto L_1446084;
        }
        x14 = fdiv(fabs_(x15), x7 * fin(x3)) * 0.9f;
        if (1.0f < x14)
            x14 = 1.0f;
        if (0.0f >= x6 || x15 >= 0.0f)
        {
            if (x6 >= 0.0f)
                goto L_1446084;
            if (0.0f >= x15)
                return x14;
            x14 = -x14;
        }
        else
            x14 = -x14;
    }
L_1446084:;
    return x14;
}

// chkMoveAngle (0x14460a8)
int32_t chkMoveAngle(float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    if (fabs_(x4 + x3) <= 0.017453292f)
        return 1;
    float x5;
    if (0.0f > x3 || 0.0f > x4)
    {
        if (x3 > 0.0f || x4 > 0.0f)
            return 0;
        x5 = fabs_(x1);
    }
    else
        x5 = fabs_(x1);
    if (fin(fabs_(x2)) <= fin(x5))
        return 1;
    return 0;
}

// adjustAnglePI (0x1446f80)
float adjustAnglePI(float x1)
{
    const float x2 = fin(x1);
    if (6.283185f >= x2)
    {
        if (x2 < -6.283185f)
            x1 = x2 + 6.283185f;
    }
    else
        x1 = x2 - 6.283185f;
    const float x3 = fin(x1);
    if (3.1415925f >= x3)
    {
        if (x3 >= -3.1415925f)
            return x1;
        return x3 + 6.283185f;
    }
    return x3 + -6.283185f;
}

// getValueInterp (0x1447178)
float getValueInterp(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(getRatioFromInterp(x3, x4));
    return fin(x2) * x5 + fin(x1) * (1.0f - x5);
}

// createSlowLegCtrlWork (0x14471c8)
void createSlowLegCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9291> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p4;
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    gamecore_sub_01449848(n1, p1);
    const uint32_t n3 = at<int32_t>(p4 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n4));
    int32_t n5;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n5 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n5 = 0;
    uint32_t nd;
    float xd;
    slot::analyzeMotionProperty(n1, n5, (uint32_t)p1 + 68, (uint32_t)p1 + 72, 0, 1.0f, 0.0f, fr, xd, nd, 0x14472c4u);
    const uint32_t n6 = at<int32_t>(p4 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n7));
    int32_t n8;
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n8 = 0;
    float x1;
    if (n8 == 0)
    {
        p1->i32_0050 = 0;
        p1->i32_0054 = 0;
        x1 = at<float>(p4);
    }
    else
    {
        const uint32_t n9 = at<int32_t>(p4 + 16);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n10));
        int32_t n11;
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n11 = at<int32_t>(p7 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n11 = 0;
        slot::analyzeMotionProperty(n1, n11, (uint32_t)p1 + 80, (uint32_t)p1 + 84, 0, 1.0f, 0.0f, fr, xd, nd, 0x14473a4u);
        x1 = at<float>(p4);
    }
    p1->f32_004c = fin(x1) * 0.017453292f;
    const float x2 = at<float>(p4 + 24);
    p1->f32_0038 = 1.0f;
    p1->f32_0058 = x2;
    p1->f32_005c = at<float>(p4 + 28);
    p1->f32_0060 = at<float>(p4 + 32);
    const uint32_t n12 = at<int32_t>(p4 + 4);
    const int32_t n13 = n12 & 0x3ffffu;
    const uint32_t p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n13));
    int32_t n14;
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n14 = at<int32_t>(p8 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n14 = 0;
    slot::analyzeMotionProperty(n1, n14, 0, 0, (uint32_t)p1 + 136, 1.0f, 0.0f, fr, xd, nd, 0x1447478u);
    p1->f32_0088 = fabs_(p1->f32_0088);
    const uint32_t n15 = at<int32_t>(p4 + 36);
    const int32_t n16 = n15 & 0x3ffffu;
    const uint32_t p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n16));
    int32_t n17;
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n17 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n17 = 0;
    _setStopCtrlModeBaseMoveWork(p1, n17);
    const uint32_t n18 = at<int32_t>(p4 + 44);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p10 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 44 - n19));
    int32_t n20;
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n20 = at<int32_t>(p10 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n20 = 0;
    p1->i32_0064 = n20;
    const uint32_t n21 = at<int32_t>(p4 + 40);
    const int32_t n22 = n21 & 0x3ffffu;
    const uint32_t p11 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 40 - n22));
    int32_t n23;
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n23 = at<int32_t>(p11 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n23 = 0;
    p1->i32_006c = n23;
    const uint32_t n24 = at<int32_t>(p4 + 52);
    const int32_t n25 = n24 & 0x3ffffu;
    const uint32_t p12 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 52 - n25));
    int32_t n26;
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n26 = at<int32_t>(p12 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n26 = 0;
    p1->i32_0070 = n26;
    const uint32_t n27 = at<int32_t>(p4 + 12);
    const int32_t n28 = n27 & 0x3ffffu;
    const uint32_t p13 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n28));
    int32_t n29;
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n29 = at<int32_t>(p13 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n29 = 0;
    if (n29 == 0)
    {
        p1->i32_007c = 0;
        p1->p_0080 = 0;
        p1->i32_0084 = 0;
    }
    else
    {
        p1->i32_007c = 1;
        const uint32_t n30 = at<int32_t>(p4 + 12);
        const int32_t n31 = n30 & 0x3ffffu;
        const uint32_t p14 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 12 - n31));
        int32_t n32;
        if (p14 != 0 && p14 != g::i32_001e0ed4)
            n32 = at<int32_t>(p14 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
        else
            n32 = 0;
        slot::analyzeMotionProperty(n1, n32, (uint32_t)p1 + 128, 0, (uint32_t)p1 + 132, 1.0f, 0.0f, fr, xd, nd, 0x1447714u);
        p1->f32_0080 = fabs_(p1->f32_0080);
        p1->f32_0084 = fabs_(p1->f32_0084);
    }
    const uint32_t n33 = at<int32_t>(p4 + 20);
    const int32_t n34 = n33 & 0x3ffffu;
    const uint32_t p15 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n34));
    int32_t n35;
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n35 = at<int32_t>(p15 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n35 = 0;
    if (n35 == 0)
    {
        p1->i32_008c = 0;
        p1->i32_0090 = 0;
    }
    else
    {
        const uint32_t n36 = at<int32_t>(p4 + 20);
        const int32_t n37 = n36 & 0x3ffffu;
        const uint32_t p16 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n37));
        int32_t n38;
        if (p16 != 0 && p16 != g::i32_001e0ed4)
            n38 = at<int32_t>(p16 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
        else
            n38 = 0;
        slot::analyzeMotionProperty(n1, n38, (uint32_t)p1 + 140, 0, (uint32_t)p1 + 144, 1.0f, 0.0f, fr, xd, nd, 0x1447820u);
        p1->f32_0090 = fabs_(p1->f32_0090);
    }
    const uint32_t n39 = at<int32_t>(p4 + 48);
    const int32_t n40 = n39 & 0x3ffffu;
    const uint32_t p17 = n40 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 48 - n40));
    int32_t n41;
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n41 = at<int32_t>(p17 + 16) + (n39 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n41 = 0;
    float x3;
    if (n41 == 0)
    {
        p1->i32_0068 = 0;
        x3 = at<float>(p4 + 60);
    }
    else
    {
        const uint32_t n42 = at<int32_t>(p4 + 48);
        const int32_t n43 = n42 & 0x3ffffu;
        const uint32_t p18 = n43 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 48 - n43));
        int32_t n44;
        if (p18 != 0 && p18 != g::i32_001e0ed4)
            n44 = at<int32_t>(p18 + 16) + (n42 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
        else
            n44 = 0;
        slot::analyzeMotionProperty(n1, n44, (uint32_t)p1 + 104, 0, 0, 1.0f, 0.0f, fr, xd, nd, 0x144791cu);
        x3 = at<float>(p4 + 60);
    }
    p1->f32_00a0 = x3;
    const uint32_t n45 = at<int32_t>(p4 + 56);
    const int32_t n46 = n45 & 0x3ffffu;
    const uint32_t p19 = n46 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 56 - n46));
    int32_t n47;
    if (p19 != 0 && p19 != g::i32_001e0ed4)
    {
        n47 = at<int32_t>(p19 + 16) + (n45 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
        p1->i32_00a4 = n47;
        return;
    }
    n47 = 0;
    p1->i32_00a4 = n47;
}

// gamecore_sub_01449168 (0x1449168)
void gamecore_sub_01449168(gptr<S9296> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S10127> p2;
    float x1, x2, xd, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20, x21, x22, x23, x24, x25, x26, x27, x28, x29, x30, x31;
    uint32_t nd;
    gptr<S10125> p3;
    gptr<S10126> p4, p5;
    int32_t n1;
    p2 = p1->p_00cc;
    x1 = p1->p_0014->f32_0570;
    x2 = fin(x1);
    slot::analyzeMotionProperty(p1->p_0008, p1->p_001c->i32_0000, 0, 0, fr, 1.0f, 0.0f, fr, xd, nd, 0x14491c4u);
    if (((uint32_t)at<int32_t>((uint32_t)p1->p_001c->i32_0000 + 104) >> 4 & 1) != 0)
    {
        p3 = p1->p_0014;
        if (p3->i8_0360 != 0)
            x3 = p1->f32_0160;
        else
        {
            x4 = at<float>(fr);
            if (p3->i8_0363 == 0)
                x3 = p1->f32_0160;
            else
            {
                x3 = p1->f32_0160;
                x5 = fin(x3);
                if (fin(x4) != 0.0f)
                {
                    x6 = p2->f32_0078;
                    x7 = fin(x6);
                    if (x7 == x5)
                    {
                        p2->f32_0078 = x3;
                        goto L_1449258;
                    }
                    if (fabs_(x7 - x5) > 0.02f)
                    {
                        p2->f32_0078 = x3;
                        goto L_1449258;
                    }
                    p1->f32_0160 = x6;
                    x3 = x6;
                }
            }
        }
    }
    else
    {
        p1->f32_0160 = 1.0f;
        x3 = 1.0f;
    }
    p2->f32_0078 = x3;
L_1449258:;
    x8 = p1->f32_0160;
    x9 = fin(x8);
    if (x9 != x2)
    {
        x10 = fin(g::f32_014657e0);
        x11 = fin(p2->f32_005c) * x10;
        if (x2 >= x9)
        {
            if (x9 >= x2)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            if (x9 - x2 >= -x11)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            x8 = x2 - x11;
        }
        else
        {
            if ((uint32_t)p1->p_0014->i32_0750 != p2->i32_006c)
                x13 = x9 - x2;
            else if (!(0.052359875f < fin(fabs_(p1->f32_0148))))
                x13 = x9 - x2;
            else
            {
                x14 = fin(p1->f32_0144);
                if (0.01f >= x14)
                    x13 = x9 - x2;
                else
                {
                    x15 = fdiv(fabs_(x9 - x2), x14) * x10;
                    if (x15 < x11)
                        x11 = x15;
                    x13 = x9 - x2;
                }
            }
            if (x11 >= x13)
            {
                x12 = p2->f32_0038;
                goto L_1449348;
            }
            x8 = x2 + x11;
        }
        p1->f32_0160 = x8;
    }
    x12 = p2->f32_0038;
L_1449348:;
    x16 = fin(x8);
    if (fin(x12) < x16)
        p1->f32_0160 = x12;
    else
    {
        x12 = p2->f32_0058;
        if (x16 >= fin(x12))
        {
            x17 = x16 - x2;
            goto L_1449370;
        }
        p1->f32_0160 = x12;
    }
    x17 = fin(x12) - x2;
L_1449370:;
    x18 = getValueInterp(p2->f32_0074, x17, p2->f32_0060, g::f32_014657e0);
    x19 = fin(x18) + x2;
    p1->f32_0160 = x19;
    x20 = p2->f32_0038;
    if (fin(x20) < x19)
        p1->f32_0160 = x20;
    else
    {
        x21 = p2->f32_0058;
        if (x19 >= fin(x21))
        {
            x22 = p1->f32_0160;
            goto L_14493b4;
        }
        p1->f32_0160 = x21;
    }
    x22 = p1->f32_0160;
L_14493b4:;
    x23 = fin(x22) - x2;
    if (x23 >= 0.0f)
        p2->f32_0074 = x23;
    else
    {
        if (p2->i32_0098 != 0)
            p4 = p1->p_001c;
        else
        {
            if (p1->p_0014->i8_0363 == 0)
            {
                p2->f32_0074 = x23;
                goto L_14494f8;
            }
            p4 = p1->p_001c;
        }
        x24 = p4->f32_000c;
        x25 = at<float>(fr);
        if (fin(x24) == 0.0f)
        {
            p1->f32_0160 = x1;
            x22 = x1;
        }
        else if (fin(x25) != 0.0f)
        {
            slot::analyzeMotionProperty2(p1->p_0008, p4->i32_0000, 0, 0, fr + 4, 1.0f, 0.0f, x24, fr, xd, nd, 0x1449428u);
            p5 = p1->p_001c;
            n1 = p1->p_0008;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) * x2;
            slot::analyzeMotionProperty2(n1, p5->i32_0000, 0, 0, fr + 8, 1.0f, 0.0f, p5->f32_0008, fr, xd, nd, 0x144945cu);
            x26 = p1->f32_0160;
            x27 = fin(at<float>(fr + 4));
            x28 = fin(at<float>(fr + 8));
            x29 = x28 * fin(x26);
            if (0.0f >= x27 || x29 >= x27)
            {
                if (x27 >= 0.0f)
                {
                    x22 = p2->f32_0038;
                    x1 = x26;
                    goto L_14494d0;
                }
                if (x27 >= x29)
                {
                    x22 = p2->f32_0038;
                    x1 = x26;
                    goto L_14494d0;
                }
            }
            if (x28 == 0.0f)
                p1->f32_0160 = x1;
            else
            {
                x1 = fabs_(fdiv(x27, x28));
                p1->f32_0160 = x1;
            }
            x22 = p2->f32_0038;
L_14494d0:;
            x30 = fin(x1);
            if (fin(x22) >= x30)
            {
                x31 = x30 - x2;
                goto L_14494f4;
            }
            p1->f32_0160 = x22;
        }
        x31 = fin(x22) - x2;
L_14494f4:;
        p2->f32_0074 = x31;
    }
L_14494f8:;
    p2->i32_0098 = p1->p_0014->i8_0363;
    SCRSetRootScaleRatio(p1->p_0008, p1->f32_0160);
    SCRSetCharaRootTurnScaleRatio(p1->p_0008, p1->f32_0160);
}

// gamecore_sub_01449848 (0x1449848)
void gamecore_sub_01449848(int32_t n1, gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    p1->i32_0030 = 0;
    p1->f32_0040 = 1.0f;
    p1->i32_009c = 0;
    p1->i32_0034 = 0;
    p1->i32_0074 = 0;
    p1->i32_0078 = 0;
    p1->i32_003c = 0;
    gamecore_sub_014498B8(p1);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1449898u);
    p1->i32_0098 = at<int8_t>(p2 + 867);
}

// gamecore_sub_014499A0 (0x14499a0)
float gamecore_sub_014499A0(gptr<S9293> p1, float x1, uint32_t sp)
{
    const float x2 = p1->f32_00a4;
    const float x3 = p1->f32_00a8;
    const float x4 = p1->p_001c->p_0000->f32_0078;
    return calcAngleTime(x1, x3, x2, x4, sp);
}

// gamecore_sub_014499C8 (0x14499c8)
void gamecore_sub_014499C8(gptr<S9293> p1, gptr<S9306> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    gptr<S9257> p3;
    gptr<S10122> p4;
    uint32_t nd;
    float xd, x2, x3, x4;
    p3 = p1->p_001c;
    p4 = p1->p_00cc;
    slot::PredictMotionGeometryPotentialWithScaleElem(fr + 16, fr, p1->p_0008, p3->p_0000, p3->f32_000c, -1.0f, fr, xd, nd, 0x1449a14u);
    x2 = fin(at<float>(fr));
    if (0.0f > x2 || !(0.0f <= fin(p2->f32_0000)))
    {
        if (x2 > 0.0f)
            x3 = p4->f32_0058;
        else
        {
            if (fin(p2->f32_0000) <= 0.0f)
            {
                x4 = p1->f32_0154;
                goto L_1449a58;
            }
            x3 = p4->f32_0058;
        }
        p1->f32_0160 = x3;
        return;
    }
    x4 = p1->f32_0154;
L_1449a58:;
    p1->f32_0160 = fdiv(fin(x4), fin(x1));
}

// createWormCtrlWork (0x1449a90)
void createWormCtrlWork(int32_t n1, gptr<S8240> p1, gptr<S9308> p2, gptr<S9048> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    uint32_t nd;
    float xd;
    const uint32_t p6 = slot::GetCharacterClass(n1, xd, nd, 0x1449b04u);
    at<int8_t>(p6 + 2597) = 2;
    const uint32_t p7 = slot::GetCharacterClass(n1, xd, nd, 0x1449b14u);
    at<int8_t>(p7 + 2848) = 1;
    setAttainRadPathWork(p3, 3.1415925f);
    p1->f32_0058 = at<float>(p5 + 8);
    p1->f32_005c = at<float>(p5 + 12);
    p1->f32_0060 = at<float>(p5 + 16);
    p1->f32_0064 = at<float>(p5 + 20);
    p1->f32_0068 = at<float>(p5 + 24);
    const int32_t n3 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p8 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n3));
    int32_t n4;
    if (p8 == 0)
        n4 = 0;
    else if (p8 == g::i32_001e0ed4)
        n4 = 0;
    else
        n4 = at<int32_t>(p8 + 16) + ((uint32_t)at<int32_t>(p5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    _setStopCtrlModeBaseMoveWork(p1, n4);
    p1->i32_006c = 0;
    p1->f32_0070 = 1.5707963f;
    p1->f32_0054 = at<float>(p5 + 4);
    const float x1 = at<float>(p5 + 28);
    p1->i32_00ec = 0;
    p1->f32_007c = x1;
    p1->i32_00f0 = 0;
    const uint32_t n5 = at<int32_t>(p5 + 32);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p9 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n6));
    int32_t n7;
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n7 = at<int32_t>(p9 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n7 = 0;
    p1->p_0080 = n7;
    const uint32_t n8 = at<int32_t>(p5 + 36);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n9));
    int32_t n10;
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n10 = at<int32_t>(p10 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n10 = 0;
    const int32_t n11 = p1->i32_00bc;
    p1->i32_0084 = n10;
    p1->i32_00b8 = 0;
    p1->i32_00d4 = 0;
    p1->i32_00e8 = 0;
    if (n11 != 4)
    {
        const uint32_t p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1449ce0u);
        p1->f32_00cc = at<float>(at<int32_t>(p11 + 308) + 4);
    }
    p1->i32_00c8 = 0;
    p1->i32_00bc = 0;
    p1->p_00c0 = 0;
    p1->i32_00c4 = 0;
    gamecore_sub_0144CDF8(p1);
}

// setAttainSpeedWormCtrlWork (0x144cc60)
int32_t setAttainSpeedWormCtrlWork(gptr<S9324> p1, float x1, float &r_f0)
{
    const float x2 = fin(x1);
    if (0.0f > x2)
    {
        r_f0 = 0.0f;
        return 0;
    }
    const float x3 = p1->f32_0058;
    if (x2 > fin(x3))
    {
        r_f0 = x3;
        return 0;
    }
    p1->f32_00b0 = x1;
    r_f0 = x3;
    return 1;
}

// setOffsetParamWormCtrlWork (0x144cca0)
int32_t setOffsetParamWormCtrlWork(int32_t n1, gptr<S9326> p1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = p1->i32_00bc;
    if (n3 != 4)
    {
        uint32_t nd;
        float xd;
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ccdcu);
        p1->f32_00cc = at<float>(at<int32_t>(p2 + 308) + 4);
        n3 = p2;
    }
    p1->f32_00c4 = x2;
    p1->i32_00bc = n2;
    p1->f32_00c0 = x1;
    p1->i32_00c8 = 0;
    return n3;
}

// gamecore_sub_0144CDF8 (0x144cdf8)
void gamecore_sub_0144CDF8(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    z2c::resetVelocityWormCtrlWork(p1);
    p1->f32_00b0 = p1->f32_0058;
    p1->f32_0074 = -3.1415925f;
    p1->f32_0078 = 3.1415925f;
    p1->i32_00dc = 1;
    p1->f32_0088 = -5.0f;
    p1->f32_008c = 1e+01f;
    p1->f32_0090 = -0.5f;
    p1->f32_0094 = -2.0f;
    p1->p_00d0 = 0;
    p1->i32_00d8 = 0;
    p1->i32_00e0 = 0;
    p1->i32_00e4 = 0;
    gamecore_sub_0144CEA8(p1);
}

// createAngryWork (0x144d020)
void createAngryWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d034u);
    const int32_t n4 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p1 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5;
    if (p1 == 0)
        n5 = 0;
    else
        n5 = p1 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    at<int32_t>(n3 + 16628) = n5;
    at<int32_t>(n3 + 16628 + 4) = 0;
}

// updateAngryWork (0x144d098)
void updateAngryWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3;
    float xd, x1, x2, x3;
    int32_t n2, n3;
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d0b0u);
    if (at<int32_t>(p1 + 16628) != 0)
    {
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x144d0c8u);
        n2 = at<int32_t>(p2);
        n3 = at<int32_t>(p2 + 96);
        if (n2 != 3)
            at<float>(p1 + 16632) = fin(at<float>(p1 + 16632)) - fin(at<float>(at<int32_t>(p1 + 16628))) * fin(g::f32_014657e0);
        else
        {
            if (n3 == 0 || n3 == 5)
            {
                x1 = at<float>(p1 + 16628 + 4);
                x2 = at<float>(at<int32_t>(p1 + 16628) + 8);
            }
            else
            {
                if (n3 == 1 || n3 == 4)
                    p3 = at<int32_t>(p1 + 16628);
                else
                {
                    p3 = at<int32_t>(p1 + 16628);
                    if (n3 != 2)
                    {
                        if (at<int32_t>(p3 + 12) == 0 || n3 != n2)
                            goto L_144d168;
                        x2 = at<float>(p3 + 4);
                        goto L_144d138;
                    }
                }
                x2 = at<float>(p3 + 4);
L_144d138:;
                x1 = at<float>(p1 + 16628 + 4);
            }
            at<float>(p1 + 16628 + 4) = fin(x1) + fin(x2);
        }
    }
L_144d168:;
    x3 = at<float>(p1 + 16628 + 4);
    if (1e+02f <= fin(x3))
        x3 = 1e+02f;
    at<float>(p1 + 16628 + 4) = x3;
    if (fin(x3) <= 0.0f)
    {
        x3 = 0.0f;
        at<float>(p1 + 16628 + 4) = x3;
        return;
    }
    at<float>(p1 + 16628 + 4) = x3;
}

// SCRConditionOverAngryValue (0x144d1b0)
int32_t SCRConditionOverAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1c4u);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2;
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionLessAngryValue (0x144d1e8)
int32_t SCRConditionLessAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1fcu);
    const float x2 = at<float>(p1 + 16632);
    int32_t n2;
    if (fin(x2) <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// updateArrowThrustWork (0x144d220)
void updateArrowThrustWork(int32_t n1, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S10139> p2;
    int32_t n2, n3, n4, n5, n7, n8, n9;
    uint32_t p3, nd, p4, p5, n6, p6;
    float xd, x1, x2, x3, x4, x5;
    p2 = p1->p_0000;
    if (p2 == 0)
        return;
    n2 = p2->i32_000c;
    n3 = p2->i32_0010;
    p3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x144d25cu);
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x144d268u);
    if (n2 <= 0)
        return;
    n4 = at<int32_t>(p3);
    p5 = n3;
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(p5);
        n7 = n6 & 0x3ffffu;
        p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n7));
        n8 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n8)
            n9 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n9 = 0;
        if (n4 == n9)
            break;
        if (n5 + 1 >= n2)
            return;
        p5 += 20;
        n5 += 1;
    }
    x1 = fin(at<float>(p3 + 8)) * fin(at<float>(p3 + 44));
    if (at<int8_t>(p4 + 864) != 0)
        p1->i32_0004 = 0;
    if (fin(at<float>(p5 + 12)) > x1)
        x2 = p1->f32_0004;
    else
    {
        x3 = fin(at<float>(p5 + 16));
        x2 = p1->f32_0004;
        if (x3 <= 0.0f || x1 <= x3)
        {
            if (fin(x2) > 0.0f)
            {
                x4 = g::f32_014657e0;
                goto L_144d360;
            }
            arrowObjThrustParent(n1, fr);
            slot::iosGetRandom(x5, nd, 0x144d348u);
            x2 = fin(at<float>(p5 + 4)) + fin(at<float>(p5 + 8)) * fin(x5);
            p1->f32_0004 = x2;
        }
    }
    x4 = g::f32_014657e0;
L_144d360:;
    p1->f32_0004 = fin(x2) - fin(x4);
}

// gamecore_sub_0144E2B0 (0x144e2b0)
int32_t gamecore_sub_0144E2B0(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x144e2c4u);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 1;
    const int32_t n7 = n3 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8;
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n8 > 0)
    {
        const int32_t n9 = at<int32_t>(p1 + 1872);
        uint32_t n10 = at<int32_t>(n5);
        int32_t n11 = 0;
        for (;;)
        {
            const int32_t n12 = n10 & 0x3ffffu;
            const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n12));
            int32_t n13;
            if (p4 == 0)
                n13 = 0;
            else if (p4 == at<int32_t>(g::a_001e0ed4))
                n13 = 0;
            else
                n13 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            if (n9 == n13)
                return 1;
            if (n11 + 1 >= n8)
                break;
            n10 = at<int32_t>(n5 + 4);
            n5 += 4;
            n11 += 1;
        }
    }
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::_compPassagePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b40u); e.si(2, nb::_compPassagePos(e.i(4))); }
void _compPassagePos_0x1437b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_compPassagePos(m, c, r); }
void a6ad::_getExecBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b80u); e.si(2, nb::_getExecBaseMoveWork(e.i(4))); }
void _getExecBaseMoveWork_0x1437b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::_getExecBaseMoveWork(m, c, r); }
void lift_d1::_setAttainFlagBaseMoveWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b88u); nb::_setAttainFlagBaseMoveWork(e.i(4), e.i(5)); }
void _setAttainFlagBaseMoveWork_0x1437b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_setAttainFlagBaseMoveWork(m, c, r); }
void lift_d1::_initBaseMoveTmpWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437b90u); nb::_initBaseMoveTmpWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void _initBaseMoveTmpWork_0x1437b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_initBaseMoveTmpWork(m, c, r); }
void lift_d1::analyzeMotionPropertyFromKey2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437cb8u); e.si(2, nb::analyzeMotionPropertyFromKey2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void analyzeMotionPropertyFromKey2_0x1437cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::analyzeMotionPropertyFromKey2(m, c, r); }
void lift_d1::calcTurnTime2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437df8u); e.sf(0, nb::calcTurnTime2(e.i(4), e.f(12), e.i(29))); }
void calcTurnTime2_0x1437df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcTurnTime2(m, c, r); }
void a6ad::calcMoveTurnAngle2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437e20u); e.sf(0, nb::calcMoveTurnAngle2(e.i(4), e.f(12))); }
void calcMoveTurnAngle2_0x1437e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::calcMoveTurnAngle2(m, c, r); }
void lift_d1::calcProgRotRatioForMove2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437e58u); e.sf(0, nb::calcProgRotRatioForMove2(e.i(4), e.f(12))); }
void calcProgRotRatioForMove2_0x1437e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcProgRotRatioForMove2(m, c, r); }
void lift_d1::calcDownSpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1437f28u); e.sf(0, nb::calcDownSpeedRatio(e.f(12), e.f(13), e.f(14))); }
void calcDownSpeedRatio_0x1437f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcDownSpeedRatio(m, c, r); }
void _initMovePathWork_0x14382f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14382f0u); nb::_initMovePathWork(e.i(4), e.i(5), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_01438448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1438448u); nb::gamecore_sub_01438448(e.i(4)); }
void gamecore_sub_01438448_0x1438448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01438448(m, c, r); }
void a6ad::deleteBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d550u); nb::deleteBirdCtrlWork(); }
void deleteBirdCtrlWork_0x143d550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteBirdCtrlWork(m, c, r); }
void a6ad::getLandMotionOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d558u); e.sl(2, nb::getLandMotionOffset(e.i(4), e.i(5))); }
void getLandMotionOffset_0x143d558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLandMotionOffset(m, c, r); }
void lift_d1::setParamBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d568u); nb::setParamBirdCtrlWork(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void setParamBirdCtrlWork_0x143d568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setParamBirdCtrlWork(m, c, r); }
void a6ad::setRouteAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5b8u); nb::setRouteAttackBirdCtrlWork(e.i(4)); }
void setRouteAttackBirdCtrlWork_0x143d5b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setRouteAttackBirdCtrlWork(m, c, r); }
void lift_d1::resetRouteAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5c8u); nb::resetRouteAttackBirdCtrlWork(e.i(4)); }
void resetRouteAttackBirdCtrlWork_0x143d5c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetRouteAttackBirdCtrlWork(m, c, r); }
void lift_d1::setFlapWingBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5d8u); nb::setFlapWingBirdCtrlWork(e.i(4), e.i(5)); }
void setFlapWingBirdCtrlWork_0x143d5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFlapWingBirdCtrlWork(m, c, r); }
void lift_d1::setHoveringBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5e0u); nb::setHoveringBirdCtrlWork(e.i(4), e.i(5)); }
void setHoveringBirdCtrlWork_0x143d5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHoveringBirdCtrlWork(m, c, r); }
void lift_d1::setHoverAttackBirdCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5e8u); nb::setHoverAttackBirdCtrlWork(e.i(4), e.i(5)); }
void setHoverAttackBirdCtrlWork_0x143d5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHoverAttackBirdCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0143D5F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d5f0u); nb::gamecore_sub_0143D5F0(e.i(4), e.i(5)); }
void gamecore_sub_0143D5F0_0x143d5f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D5F0(m, c, r); }
void lift_d1::gamecore_sub_0143D660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d660u); nb::gamecore_sub_0143D660(e.i(4)); }
void gamecore_sub_0143D660_0x143d660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D660(m, c, r); }
void lift_d1::gamecore_sub_0143D6F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d6f8u); e.si(2, nb::gamecore_sub_0143D6F8(e.i(4))); }
void gamecore_sub_0143D6F8_0x143d6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0143D6F8(m, c, r); }
void lift_d1::createFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x143d748u); nb::createFastLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void createFastLegCtrlWork_0x143d748(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createFastLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01440998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440998u); nb::gamecore_sub_01440998(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01440998_0x1440998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440998(m, c, r); }
void lift_d1::gamecore_sub_01440AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ab0u); nb::gamecore_sub_01440AB0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01440AB0_0x1440ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440AB0(m, c, r); }
void a6ad::deleteFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ee8u); nb::deleteFastLegCtrlWork(); }
void deleteFastLegCtrlWork_0x1440ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteFastLegCtrlWork(m, c, r); }
void lift_d1::setDashFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ef0u); nb::setDashFastLegCtrlWork(e.i(4), e.i(5)); }
void setDashFastLegCtrlWork_0x1440ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashFastLegCtrlWork(m, c, r); }
void lift_d1::setFinalAttainWalkFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440ef8u); nb::setFinalAttainWalkFastLegCtrlWork(e.i(4), e.i(5)); }
void setFinalAttainWalkFastLegCtrlWork_0x1440ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFinalAttainWalkFastLegCtrlWork(m, c, r); }
void lift_d1::setAllowMaxSpeedFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f00u); nb::setAllowMaxSpeedFastLegCtrlWork(e.i(4), e.f(12)); }
void setAllowMaxSpeedFastLegCtrlWork_0x1440f00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAllowMaxSpeedFastLegCtrlWork(m, c, r); }
void lift_d1::setBackFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f18u); nb::setBackFastLegCtrlWork(e.i(4), e.i(5)); }
void setBackFastLegCtrlWork_0x1440f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBackFastLegCtrlWork(m, c, r); }
void lift_d1::setNotFastTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f20u); nb::setNotFastTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setNotFastTurnFastLegCtrlWork_0x1440f20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNotFastTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setRunStopTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f28u); nb::setRunStopTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setRunStopTurnFastLegCtrlWork_0x1440f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRunStopTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setWalkStopTurnFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f30u); nb::setWalkStopTurnFastLegCtrlWork(e.i(4), e.i(5)); }
void setWalkStopTurnFastLegCtrlWork_0x1440f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWalkStopTurnFastLegCtrlWork(m, c, r); }
void lift_d1::setCurveCollisionFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f38u); nb::setCurveCollisionFastLegCtrlWork(e.i(4), e.i(5)); }
void setCurveCollisionFastLegCtrlWork_0x1440f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setCurveCollisionFastLegCtrlWork(m, c, r); }
void a6ad::getChkColWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f40u); e.sf(0, nb::getChkColWidth(e.i(4))); }
void getChkColWidth_0x1440f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getChkColWidth(m, c, r); }
void lift_d1::setRunStopTurnAngleFastLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440f48u); nb::setRunStopTurnAngleFastLegCtrlWork(e.i(4), e.f(12)); }
void setRunStopTurnAngleFastLegCtrlWork_0x1440f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRunStopTurnAngleFastLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01440FE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1440fe0u); nb::gamecore_sub_01440FE0(e.i(4)); }
void gamecore_sub_01440FE0_0x1440fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01440FE0(m, c, r); }
void lift_d1::gamecore_sub_01441020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441020u); e.si(2, nb::gamecore_sub_01441020(e.i(4))); }
void gamecore_sub_01441020_0x1441020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441020(m, c, r); }
void lift_d1::gamecore_sub_01441210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441210u); e.si(2, nb::gamecore_sub_01441210(e.i(4), e.i(5))); }
void gamecore_sub_01441210_0x1441210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441210(m, c, r); }
void lift_d1::gamecore_sub_01441350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441350u); e.si(2, nb::gamecore_sub_01441350(e.i(4), e.i(29))); }
void gamecore_sub_01441350_0x1441350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01441350(m, c, r); }
void lift_d1::initGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441810u); e.sf(0, nb::initGazeCtrlWork(e.i(4))); }
void initGazeCtrlWork_0x1441810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initGazeCtrlWork(m, c, r); }
void lift_d1::deleteGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441898u); e.si(2, nb::deleteGazeCtrlWork(e.i(4))); }
void deleteGazeCtrlWork_0x1441898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteGazeCtrlWork(m, c, r); }
void lift_d1::setExecGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418d0u); nb::setExecGazeCtrlWork(e.i(4), e.i(5)); }
void setExecGazeCtrlWork_0x14418d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecGazeCtrlWork(m, c, r); }
void lift_d1::setViewJudgeGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418d8u); nb::setViewJudgeGazeCtrlWork(e.i(4), e.i(5)); }
void setViewJudgeGazeCtrlWork_0x14418d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setViewJudgeGazeCtrlWork(m, c, r); }
void lift_d1::setNextDistGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418e0u); nb::setNextDistGazeCtrlWork(e.i(4), e.f(12)); }
void setNextDistGazeCtrlWork_0x14418e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setNextDistGazeCtrlWork(m, c, r); }
void lift_d1::setValidPosGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418e8u); nb::setValidPosGazeCtrlWork(e.i(4), e.i(5)); }
void setValidPosGazeCtrlWork_0x14418e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setValidPosGazeCtrlWork(m, c, r); }
void lift_d1::setPosGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14418f0u); nb::setPosGazeCtrlWork(e.i(4), e.i(5)); }
void setPosGazeCtrlWork_0x14418f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPosGazeCtrlWork(m, c, r); }
void lift_d1::setObjGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441900u); e.si(2, nb::setObjGazeCtrlWork(e.i(4), e.i(5), e.i(29))); }
void setObjGazeCtrlWork_0x1441900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setObjGazeCtrlWork(m, c, r); }
void lift_d1::setBirdModeGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441968u); nb::setBirdModeGazeCtrlWork(e.i(4), e.i(5)); }
void setBirdModeGazeCtrlWork_0x1441968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setBirdModeGazeCtrlWork(m, c, r); }
void lift_d1::setGazeCoffGazeCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441970u); nb::setGazeCoffGazeCtrlWork(e.i(4), e.f(12)); }
void setGazeCoffGazeCtrlWork_0x1441970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGazeCoffGazeCtrlWork(m, c, r); }
void a6ad::chkGazeTool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a68u); e.si(2, nb::chkGazeTool()); }
void chkGazeTool_0x1441a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkGazeTool(m, c, r); }
void a6ad::getGazeToolPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a78u); e.si(2, nb::getGazeToolPos(e.i(4))); }
void getGazeToolPos_0x1441a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGazeToolPos(m, c, r); }
void gamecore_sub_01441A90_0x1441a90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1441a90u); e.si(2, nb::gamecore_sub_01441A90(e.i(29))); }
void lift_d1::gamecore_sub_01444370(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444370u); e.si(2, nb::gamecore_sub_01444370(e.i(4), e.i(5))); }
void gamecore_sub_01444370_0x1444370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444370(m, c, r); }
void a6ad::deleteHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444c8u); nb::deleteHorseCtrlWork(); }
void deleteHorseCtrlWork_0x14444c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteHorseCtrlWork(m, c, r); }
void lift_d1::setDashHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444d0u); nb::setDashHorseCtrlWork(e.i(4), e.i(5)); }
void setDashHorseCtrlWork_0x14444d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashHorseCtrlWork(m, c, r); }
void lift_d1::setWallStopHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444d8u); nb::setWallStopHorseCtrlWork(e.i(4), e.i(5)); }
void setWallStopHorseCtrlWork_0x14444d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWallStopHorseCtrlWork(m, c, r); }
void lift_d1::setLimitModeHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444e0u); nb::setLimitModeHorseCtrlWork(e.i(4), e.i(5)); }
void setLimitModeHorseCtrlWork_0x14444e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLimitModeHorseCtrlWork(m, c, r); }
void lift_d1::setFinalAttainWalkHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444e8u); nb::setFinalAttainWalkHorseCtrlWork(e.i(4), e.i(5)); }
void setFinalAttainWalkHorseCtrlWork_0x14444e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFinalAttainWalkHorseCtrlWork(m, c, r); }
void lift_d1::setAllowMaxSpeedHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14444f0u); nb::setAllowMaxSpeedHorseCtrlWork(e.i(4), e.f(12)); }
void setAllowMaxSpeedHorseCtrlWork_0x14444f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAllowMaxSpeedHorseCtrlWork(m, c, r); }
void lift_d1::setFreezeHorseCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444510u); nb::setFreezeHorseCtrlWork(e.i(4), e.i(5)); }
void setFreezeHorseCtrlWork_0x1444510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFreezeHorseCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01444518(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444518u); nb::gamecore_sub_01444518(e.i(5)); }
void gamecore_sub_01444518_0x1444518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444518(m, c, r); }
void lift_d1::gamecore_sub_01444568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444568u); nb::gamecore_sub_01444568(e.i(4)); }
void gamecore_sub_01444568_0x1444568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444568(m, c, r); }
void lift_d1::gamecore_sub_01444760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1444760u); nb::gamecore_sub_01444760(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01444760_0x1444760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01444760(m, c, r); }
void a6ad::createHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445388u); e.sf(0, nb::createHumanCtrlWork(e.i(5), e.i(6), e.i(7))); }
void createHumanCtrlWork_0x1445388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::createHumanCtrlWork(m, c, r); }
void a6ad::deleteHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454a0u); nb::deleteHumanCtrlWork(); }
void deleteHumanCtrlWork_0x14454a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteHumanCtrlWork(m, c, r); }
void a6ad::setDashHumanCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454a8u); nb::setDashHumanCtrlWork(e.i(4), e.i(5)); }
void setDashHumanCtrlWork_0x14454a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setDashHumanCtrlWork(m, c, r); }
void a6ad::gamecore_sub_014454B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454b0u); nb::gamecore_sub_014454B0(e.i(5)); }
void gamecore_sub_014454B0_0x14454b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_014454B0(m, c, r); }
void a6ad::gamecore_sub_014454E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454e0u); nb::gamecore_sub_014454E0(); }
void gamecore_sub_014454E0_0x14454e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_014454E0(m, c, r); }
void a7ad::gamecore_sub_014454E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14454e8u); nb::gamecore_sub_014454E8(e.i(4), e.i(29)); }
void gamecore_sub_014454E8_0x14454e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_014454E8(m, c, r); }
void lift_d1::calcMoveAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445c90u); e.sf(0, nb::calcMoveAngle(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void calcMoveAngle_0x1445c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcMoveAngle(m, c, r); }
void lift_d1::calcAngleTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445dd0u); e.sf(0, nb::calcAngleTime(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void calcAngleTime_0x1445dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcAngleTime(m, c, r); }
void lift_d1::calcProgRotRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1445ec8u); e.sf(0, nb::calcProgRotRatio(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void calcProgRotRatio_0x1445ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::calcProgRotRatio(m, c, r); }
void lift_d1::chkMoveAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14460a8u); e.si(2, nb::chkMoveAngle(e.f(12), e.f(13))); }
void chkMoveAngle_0x14460a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkMoveAngle(m, c, r); }
void a6ad::chkMoveAngle2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446120u); float r1; e.si(2, nb::chkMoveAngle2(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void chkMoveAngle2_0x1446120(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::chkMoveAngle2(m, c, r); }
void lift_d1::adjustAngleForLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446868u); e.sf(0, nb::adjustAngleForLimit(e.f(12), e.f(13))); }
void adjustAngleForLimit_0x1446868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustAngleForLimit(m, c, r); }
void lift_d1::adjustAnglePI(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1446f80u); e.sf(0, nb::adjustAnglePI(e.f(12))); }
void adjustAnglePI_0x1446f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::adjustAnglePI(m, c, r); }
void lift_d1::getValueInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1447178u); e.sf(0, nb::getValueInterp(e.f(12), e.f(13), e.f(14), e.f(15))); }
void getValueInterp_0x1447178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getValueInterp(m, c, r); }
void lift_d1::createSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14471c8u); nb::createSlowLegCtrlWork(e.i(4), e.i(5), e.i(6), e.i(29)); }
void createSlowLegCtrlWork_0x14471c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createSlowLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01449168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449168u); nb::gamecore_sub_01449168(e.i(4), e.i(29)); }
void gamecore_sub_01449168_0x1449168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01449168(m, c, r); }
void lift_d1::setDashSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449810u); nb::setDashSlowLegCtrlWork(e.i(4), e.i(5)); }
void setDashSlowLegCtrlWork_0x1449810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDashSlowLegCtrlWork(m, c, r); }
void lift_d1::setStabilizeYSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449818u); nb::setStabilizeYSlowLegCtrlWork(e.i(4), e.i(5)); }
void setStabilizeYSlowLegCtrlWork_0x1449818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setStabilizeYSlowLegCtrlWork(m, c, r); }
void lift_d1::setMoveModeSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449820u); nb::setMoveModeSlowLegCtrlWork(e.i(4), e.i(5)); }
void setMoveModeSlowLegCtrlWork_0x1449820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMoveModeSlowLegCtrlWork(m, c, r); }
void lift_d1::setMotScaleMaxSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449828u); nb::setMotScaleMaxSlowLegCtrlWork(e.i(4), e.f(12)); }
void setMotScaleMaxSlowLegCtrlWork_0x1449828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMotScaleMaxSlowLegCtrlWork(m, c, r); }
void a6ad::setAttainMotScaleSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449830u); nb::setAttainMotScaleSlowLegCtrlWork(e.i(4), e.f(12)); }
void setAttainMotScaleSlowLegCtrlWork_0x1449830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setAttainMotScaleSlowLegCtrlWork(m, c, r); }
void lift_d1::setGuardModeSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449838u); nb::setGuardModeSlowLegCtrlWork(e.i(4), e.i(5)); }
void setGuardModeSlowLegCtrlWork_0x1449838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGuardModeSlowLegCtrlWork(m, c, r); }
void a6ad::deleteSlowLegCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449840u); nb::deleteSlowLegCtrlWork(); }
void deleteSlowLegCtrlWork_0x1449840(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteSlowLegCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_01449848(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449848u); nb::gamecore_sub_01449848(e.i(4), e.i(5)); }
void gamecore_sub_01449848_0x1449848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01449848(m, c, r); }
void lift_d1::gamecore_sub_014498B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14498b8u); nb::gamecore_sub_014498B8(e.i(4)); }
void gamecore_sub_014498B8_0x14498b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014498B8(m, c, r); }
void lift_d1::gamecore_sub_014499A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14499a0u); e.sf(0, nb::gamecore_sub_014499A0(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_014499A0_0x14499a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014499A0(m, c, r); }
void gamecore_sub_014499C8_0x14499c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14499c8u); nb::gamecore_sub_014499C8(e.i(4), e.i(5), e.f(12), e.i(29)); }
void lift_d1::createWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1449a90u); nb::createWormCtrlWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void createWormCtrlWork_0x1449a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createWormCtrlWork(m, c, r); }
void a6ad::deleteWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc58u); nb::deleteWormCtrlWork(); }
void deleteWormCtrlWork_0x144cc58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteWormCtrlWork(m, c, r); }
void lift_d1::setAttainSpeedWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc60u); float r1; e.si(2, nb::setAttainSpeedWormCtrlWork(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void setAttainSpeedWormCtrlWork_0x144cc60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttainSpeedWormCtrlWork(m, c, r); }
void lift_d1::setAttackParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cc98u); nb::setAttackParamWormCtrlWork(e.i(4), e.f(12)); }
void setAttackParamWormCtrlWork_0x144cc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackParamWormCtrlWork(m, c, r); }
void lift_d1::setOffsetParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cca0u); e.si(2, nb::setOffsetParamWormCtrlWork(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void setOffsetParamWormCtrlWork_0x144cca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setOffsetParamWormCtrlWork(m, c, r); }
void lift_d1::setRotParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd18u); nb::setRotParamWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setRotParamWormCtrlWork_0x144cd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRotParamWormCtrlWork(m, c, r); }
void lift_d1::setChkKeepHitWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd38u); nb::setChkKeepHitWormCtrlWork(e.i(4), e.i(5)); }
void setChkKeepHitWormCtrlWork_0x144cd38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setChkKeepHitWormCtrlWork(m, c, r); }
void lift_d1::setRotColCheckWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd40u); nb::setRotColCheckWormCtrlWork(e.i(4), e.i(5)); }
void setRotColCheckWormCtrlWork_0x144cd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setRotColCheckWormCtrlWork(m, c, r); }
void a6ad::setMiddleTargetWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd48u); nb::setMiddleTargetWormCtrlWork(e.i(4), e.i(5)); }
void setMiddleTargetWormCtrlWork_0x144cd48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setMiddleTargetWormCtrlWork(m, c, r); }
void lift_d1::setObstacleWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd50u); nb::setObstacleWormCtrlWork(e.i(4), e.i(5)); }
void setObstacleWormCtrlWork_0x144cd50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setObstacleWormCtrlWork(m, c, r); }
void lift_d1::setSelfEvasionUpWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd58u); nb::setSelfEvasionUpWormCtrlWork(e.i(4), e.i(5)); }
void setSelfEvasionUpWormCtrlWork_0x144cd58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSelfEvasionUpWormCtrlWork(m, c, r); }
void lift_d1::setTypeWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd60u); nb::setTypeWormCtrlWork(e.i(4), e.i(5)); }
void setTypeWormCtrlWork_0x144cd60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setTypeWormCtrlWork(m, c, r); }
void lift_d1::setFallGravCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd68u); nb::setFallGravCoffWormCtrlWork(e.i(4), e.f(12)); }
void setFallGravCoffWormCtrlWork_0x144cd68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setFallGravCoffWormCtrlWork(m, c, r); }
void lift_d1::setMaxFallSpeedWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd70u); nb::setMaxFallSpeedWormCtrlWork(e.i(4), e.f(12)); }
void setMaxFallSpeedWormCtrlWork_0x144cd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setMaxFallSpeedWormCtrlWork(m, c, r); }
void lift_d1::setGroundFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd78u); nb::setGroundFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setGroundFrictionCoffWormCtrlWork_0x144cd78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGroundFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setUnderFrictionCoffWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd80u); nb::setUnderFrictionCoffWormCtrlWork(e.i(4), e.f(12)); }
void setUnderFrictionCoffWormCtrlWork_0x144cd80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setUnderFrictionCoffWormCtrlWork(m, c, r); }
void lift_d1::setWorldPitchLimitWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cd88u); nb::setWorldPitchLimitWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setWorldPitchLimitWormCtrlWork_0x144cd88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWorldPitchLimitWormCtrlWork(m, c, r); }
void a6ad::setAcceleParamWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdd8u); nb::setAcceleParamWormCtrlWork(e.i(4), e.f(12), e.f(13)); }
void setAcceleParamWormCtrlWork_0x144cdd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setAcceleParamWormCtrlWork(m, c, r); }
void lift_d1::setColOffsetJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cde8u); nb::setColOffsetJudgeFunc(e.i(4), e.i(5)); }
void setColOffsetJudgeFunc_0x144cde8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setColOffsetJudgeFunc(m, c, r); }
void a6ad::getBuryingWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf0u); e.si(2, nb::getBuryingWormCtrlWork(e.i(4))); }
void getBuryingWormCtrlWork_0x144cdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBuryingWormCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0144CDF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf8u); nb::gamecore_sub_0144CDF8(e.i(5)); }
void gamecore_sub_0144CDF8_0x144cdf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CDF8(m, c, r); }
void lift_d1::gamecore_sub_0144CEA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cea8u); nb::gamecore_sub_0144CEA8(e.i(4)); }
void gamecore_sub_0144CEA8_0x144cea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CEA8(m, c, r); }
void lift_d1::createAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d020u); nb::createAngryWork(e.i(4), e.i(5), e.i(29)); }
void createAngryWork_0x144d020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createAngryWork(m, c, r); }
void lift_d1::updateAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d098u); nb::updateAngryWork(e.i(4), e.i(29)); }
void updateAngryWork_0x144d098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAngryWork(m, c, r); }
void lift_d1::SCRConditionOverAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1b0u); float r1; e.si(2, nb::SCRConditionOverAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverAngryValue_0x144d1b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverAngryValue(m, c, r); }
void a7ad::SCRConditionLessAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1e8u); float r1; e.si(2, nb::SCRConditionLessAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessAngryValue_0x144d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessAngryValue(m, c, r); }
void lift_d1::updateArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d220u); nb::updateArrowThrustWork(e.i(4), e.i(5), e.i(29)); }
void updateArrowThrustWork_0x144d220(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateArrowThrustWork(m, c, r); }
void lift_d1::createArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d3a0u); nb::createArrowThrustWork(e.i(5), e.i(6)); }
void createArrowThrustWork_0x144d3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createArrowThrustWork(m, c, r); }
void lift_d1::gamecore_sub_0144E2B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e2b0u); e.si(2, nb::gamecore_sub_0144E2B0(e.i(4), e.i(5))); }
void gamecore_sub_0144E2B0_0x144e2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E2B0(m, c, r); }
#endif
