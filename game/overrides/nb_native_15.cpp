// nb_native_15.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SetColorParamAmbientLight (0x10f8cc8)
int32_t SetColorParamAmbientLight(gptr<S4582> p1, gptr<S1843> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    p1->q_0100 = p2->q_0000;
    p1->f32_012c = p2->f32_0024;
    uint32_t nd;
    float x1;
    const int32_t n1 = slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x1, nd, 0x10f8cf0u);
    const float x2 = fin(x1);
    const float x3 = p1->f32_012c;
    const float x4 = fin(x3);
    p1->f32_0140 = x1;
    float x5;
    if (x4 >= 0.0f)
    {
        x5 = x4 * x2;
        p1->f32_0130 = x5;
        r_f0 = x5;
        return n1;
    }
    x5 = fin(-x3) * x2;
    p1->f32_0130 = x5;
    r_f0 = x5;
    return n1;
}

// UpdateGlobalLightAmbient (0x10f8e40)
int32_t UpdateGlobalLightAmbient(gptr<S4587> p1, gptr<S4588> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    p1->q_0100 = p2->q_0010;
    p1->f32_012c = p2->f32_0034;
    uint32_t nd;
    float x1;
    const int32_t n1 = slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x1, nd, 0x10f8e6cu);
    const float x2 = fin(x1);
    const float x3 = p1->f32_012c;
    const float x4 = fin(x3);
    p1->f32_0140 = x1;
    float x5;
    if (x4 >= 0.0f)
    {
        x5 = x4 * x2;
        p1->f32_0130 = x5;
        r_f0 = x5;
        return n1;
    }
    x5 = fin(-x3) * x2;
    p1->f32_0130 = x5;
    r_f0 = x5;
    return n1;
}

// UpdateGlobalLightDistant (0x10f8ea8)
int32_t UpdateGlobalLightDistant(gptr<S4589> p1, gptr<S4590> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1, n2;
    uint32_t n3, p3, nd;
    float x1, x2;
    n1 = p2->i32_0024;
    if (p1->i8_0030 != n1)
    {
        n2 = 1;
        for (;;)
        {
            n3 = n2 << 6;
            if (n2 >= 3)
            {
                p3 = 0;
                goto L_10f8f0c;
            }
            if (at<int8_t>(n3 + (uint32_t)p1 + 48) == n1)
                break;
            n2 += 1;
        }
        p3 = (uint32_t)p1 + n3;
    }
    else
        p3 = p1;
L_10f8f0c:;
    at<q128>(p3) = at<q128>((uint32_t)p2 + 16);
    at<float>(p3 + 36) = 1.0f;
    at<float>(p3 + 16) = fin(at<float>((uint32_t)p2 + 16 + 24)) * fin(at<float>((uint32_t)p2 + 16 + 16));
    at<float>(p3 + 20) = fin(at<float>((uint32_t)p2 + 16 + 28)) * fin(at<float>((uint32_t)p2 + 16 + 16));
    at<float>(p3 + 24) = fin(at<float>((uint32_t)p2 + 16 + 32)) * fin(at<float>((uint32_t)p2 + 16 + 16));
    slot::iosCalcFColorToBrightness(p3 + 16, fr, x1, nd, 0x10f8f58u);
    x2 = fin(x1) * fin(at<float>(p3 + 36));
    at<float>(p3 + 32) = x1;
    if (x2 < 0.0f)
        x2 = -x2;
    at<float>(p3 + 40) = x2;
    return manager_sub_010F8088(p1, fr + 32);
}

// globalLightCalcLightNum (0x10f8ff0)
void globalLightCalcLightNum(gptr<S4593> p1, int32_t n1)
{
    int32_t n2, n3, n4, n6, n7, n9;
    uint32_t n5, n8;
    if (n1 == 25)
    {
        n2 = p1->i32_0120;
        p1->i32_0110 = p1->i32_0110 | 4;
        n3 = n2 + 1;
    }
    else
    {
        if (n1 != 26)
            return;
        n4 = p1->i32_0120;
        if (n4 == 1)
        {
            n5 = p1->i32_0110;
            n6 = n5 | 0x10u;
            n7 = 1;
        }
        else if (n4 >= 2)
        {
            if (n4 != 2)
            {
                n7 = 4;
                goto L_10f90a4;
            }
            n6 = p1->i32_0110 | 0x20u;
            n7 = 2;
        }
        else
        {
            if (n4 != 0)
            {
                n7 = 4;
                goto L_10f90a4;
            }
            n8 = p1->i32_0110;
            n6 = n8 | 8;
            n7 = 0;
        }
        p1->i32_0110 = n6;
L_10f90a4:;
        if (n7 == 4)
            goto L_10f90bc;
        n9 = p1->i32_0124;
        p1->i32_0120 = n4 + 1;
        n3 = n9 + 1;
    }
    p1->i32_0124 = n3;
L_10f90bc:;
}

// CalcColorParamDistantLight (0x10f90c8)
void CalcColorParamDistantLight(gptr<S4594> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1;
    uint32_t nd;
    slot::iosCalcFColorToBrightness((uint32_t)p1 + 16, fr, x1, nd, 0x10f90e0u);
    float x2 = fin(x1) * fin(p1->f32_0024);
    p1->f32_0020 = x1;
    if (x2 >= 0.0f)
    {
        p1->f32_0028 = x2;
        return;
    }
    x2 = -x2;
    p1->f32_0028 = x2;
}

// CalcColorParamAmbientLight (0x10f9110)
float CalcColorParamAmbientLight(gptr<S4595> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1;
    uint32_t nd;
    slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x1, nd, 0x10f9128u);
    const float x2 = fin(x1);
    const float x3 = p1->f32_012c;
    const float x4 = fin(x3);
    p1->f32_0140 = x1;
    float x5;
    if (x4 >= 0.0f)
    {
        x5 = x4 * x2;
        p1->f32_0130 = x5;
        return x5;
    }
    x5 = fin(-x3) * x2;
    p1->f32_0130 = x5;
    return x5;
}

// GetImpactWorstWorkLightClass (0x10f92b0)
int32_t GetImpactWorstWorkLightClass(gptr<S4554> p1)
{
    const int32_t n1 = p1->i32_0530;
    const gptr<S9726> p2 = p1->p_0534;
    if (1 >= n1)
        return p2;
    uint32_t p3 = p2;
    uint32_t p4 = p1->p_0538;
    int32_t n3 = (uint32_t)p1 + 1336;
    int32_t n4 = n1 - 1;
    for (;;)
    {
        const int32_t n2 = !(fin(at<float>(p4 + 56)) < fin(at<float>(p3 + 56))) ? int32_t(p3) : int32_t(p4);
        if (n4 - 1 == 0)
            return n2;
        p3 = n2;
        p4 = at<int32_t>(n3 + 4);
        n3 += 4;
        n4 -= 1;
    }
}

// CreateLightObj (0x10f9338)
uint32_t CreateLightObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    tick(8);
    float x1;
    const uint32_t p2 = _isysCreateObj(n1, 19, 544, n2 + n3, g::a_010f9480, 16, 0, fr, x1);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    InitLayoutObj(p2, p1, fr);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 19 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 448) = p1->p_007c;
    at<q128>(p3 + 464) = p1->q_0080;
    at<q128>(p3 + 480) = p1->q_0090;
    x1 = p1->f32_00a0;
    at<float>(p3 + 496) = x1;
    at<float>(p3 + 500) = p1->f32_00a4;
    r_f0 = x1;
    return p2;
}

// CreateAmbientLightObj (0x10f9410)
uint32_t CreateAmbientLightObj(int32_t n1, int32_t n2, gptr<S4606> p1, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1;
    const uint32_t p2 = _isysCreateObj(n1, 20, 40, n2, g::a_010f9528, 16, n3, fr, x1);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 20 ? (uint32_t)0 : p2 + 28;
    at<int32_t>(p3) = p1->i32_0000;
    at<int32_t>(p3 + 4) = p1->i32_0004;
    at<int32_t>(p3 + 8) = p1->i32_0008;
    r_f0 = x1;
    return p2;
}

// manager_sub_010F9480 (0x10f9480)
int32_t manager_sub_010F9480(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
}

// InitLightObj (0x10f9498)
int32_t InitLightObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLayoutObj(p1, p2, fr);
    const uint32_t p3 = p1->u8_0008 != 19 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 448) = p2->p_007c;
    at<q128>(p3 + 464) = p2->q_0080;
    at<q128>(p3 + 480) = p2->q_0090;
    const float x1 = p2->f32_00a0;
    at<float>(p3 + 496) = x1;
    at<float>(p3 + 500) = p2->f32_00a4;
    r_f0 = x1;
    return 1;
}

// manager_sub_010F9560 (0x10f9560)
float manager_sub_010F9560(int32_t n1, gptr<S4615> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    const uint32_t n7 = p1->i32_0000;
    at<int32_t>(fr + 112) = n1;
    const int32_t n8 = n7 & 0x3ffffu;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 120) = n3;
    at<int32_t>(fr + 124) = n4;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n8));
    int32_t n9;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n9 = 0;
    if (n9 == 0)
        return x1;
    uint32_t p3 = n9;
    const int32_t n10 = n7;
    int32_t n11 = 8;
    for (;;)
    {
        tick(32);
        const uint32_t n12 = at<int32_t>(p3);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p4 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n13));
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15;
        if (p4 != 0 && p4 != n14)
            n15 = at<int32_t>(p4 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n15 = 0;
        const int32_t n16 = n12 & 0x3ffffu;
        if (n15 != 0)
        {
            const uint32_t p5 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n16));
            const int32_t n17 = g::i32_001e0ed4;
            int32_t n18;
            if (p5 != 0 && p5 != n17)
                n18 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n18 = 0;
            const uint32_t n19 = at<int32_t>(p3 + 4);
            const int32_t n20 = n19 & 0x3ffffu;
            const uint32_t p6 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n20));
            const int32_t n21 = g::i32_001e0ed4;
            uint32_t p7;
            if (p6 != 0 && p6 != n21)
                p7 = at<int32_t>(p6 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                p7 = 0;
            const uint32_t n22 = at<int32_t>(p3 + 8);
            const int32_t n23 = n22 & 0x3ffffu;
            const uint32_t p8 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n23));
            const int32_t n24 = g::i32_001e0ed4;
            uint32_t p9;
            if (p8 != 0 && p8 != n24)
                p9 = at<int32_t>(p8 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            int32_t n25;
            uint32_t nd;
            if (n18 == 0)
                n25 = 0;
            else
            {
                float xd;
                if (p7 != 0)
                    slot::SetGeometryPointerNodePosState(fr + 48, at<int32_t>(p7 + 8), at<int32_t>(p9 + 8), g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10f9784u);
                const int32_t n26 = at<int32_t>(fr + 116);
                at<int32_t>(fr + 8) = p7 == 0 ? (uint32_t)0 : fr + 48;
                at<int32_t>(fr + 4) = g::a_001e0c88;
                const int32_t n27 = at<int32_t>(fr + 120);
                at<int32_t>(fr) = n18;
                at<int32_t>(fr + 12) = p7 != 0 ? 0 : n26;
                at<int32_t>(fr + 16) = p7 != 0 ? (uint32_t)0 : g::a_001e0f40;
                at<int32_t>(fr + 36) = 1;
                at<int32_t>(fr + 20) = 0;
                at<int32_t>(fr + 24) = n27;
                at<int32_t>(fr + 28) = 0;
                at<int32_t>(fr + 32) = 0;
                at<int32_t>(fr + 40) = -1;
                tick(8);
                n25 = CreateScriptAnimationSequence(fr, fr, xd);
                if (n25 != 0)
                    slot::PlayScriptAnimationSequence(n25, 0, -1, at<int32_t>(fr + 124), fr, xd, nd, 0x10f97fcu);
            }
            slot::isysAddGroupWithLinkParam(n25, at<int32_t>(fr + 112), 0, 0, n4, n10, n5, n6, fr, x1, nd, 0x10f9810u);
        }
        if (n11 - 1 == -1)
            return x1;
        p3 += 12;
        n11 -= 1;
    }
}

// InitLwsDemoOrientManagerObj (0x10f99f8)
void InitLwsDemoOrientManagerObj(gptr<S1105> p1, gptr<S4617> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    slot::initScriptObj(p1, p2, p1->p_0000, fr, xd, nd, 0x10f9a34u);
    tick(8);
    const gptr<S9689> p3 = SetDemoMotionOrientInfo((uint32_t)p1 + 144, p2->p_0024, p2->p_0028);
    p1->i32_00b0 = 0;
    p1->q_0090 = p2->p_0028->q_0000;
    p1->i32_00b4 = 0;
    tick(8);
    isysInitGroup((uint32_t)p1 + 184);
    const float x1 = p1->p_00a4->f32_0004;
    const int32_t n1 = fin(x1) < -2.0f ? 5 : 4;
    manager_sub_010F9560((uint32_t)p1 + 184, p3, (uint32_t)p1 + 144, p1, n1, 0, 0, x1, fr + 64);
}

// CreateLwsDemoOrientManagerObj (0x10f9ac0)
int32_t CreateLwsDemoOrientManagerObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetScriptObjWorkSize(p1);
    tick(8);
    float xd;
    const int32_t n4 = _isysCreateObj(n1, 29, 192, n2 + n3 + 51, g::a_010f9c08, 16, 0, fr, xd);
    if (n4 == 0)
        return n4;
    tick(8);
    isysInitISYSLetterObj(n4, 0, 0, 0, 0, 0, fr);
    tick(8);
    InitLwsDemoOrientManagerObj(n4, p1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n4, g::a_010f9b78);
    return n4;
}

// FlushLwsDemoOrientManagerObj (0x10f9b60)
int32_t FlushLwsDemoOrientManagerObj(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::flushScriptObj(n1, sp, xd, nd, 0x0u);
}

// manager_sub_010F9B78 (0x10f9b78)
int32_t manager_sub_010F9B78(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd;
    flushScriptObjImmediate(n1, fr, xd);
    uint32_t nd;
    int32_t n2 = slot::isysGroupForFirst(n1 + 184, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f9ba8u);
    int32_t n3;
    if (n2 == 0)
        n3 = 0;
    else
    {
        n3 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10f9bc0u);
            const int32_t n4 = slot::isysGroupForNext(n2, xd, nd, 0x10f9bccu);
            if (n4 == 0)
                break;
            n3 = at<int32_t>(n4);
            n2 = n4;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f9be8u);
    float x1;
    const int32_t n5 = slot::isysDeleteGroupAllObj(n1 + 184, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// GetLwsDemoOrientManagerObjWorkSize (0x10f9c30)
int32_t GetLwsDemoOrientManagerObjWorkSize(int32_t n1)
{
    return GetScriptObjWorkSize(n1);
}

// manager_sub_010FA190 (0x10fa190)
void manager_sub_010FA190(int32_t n1, int32_t n2, int32_t n3, gptr<S4629> p1, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    gptr<S9729> p2;
    int32_t n7, n8, n9, n10, n11, n13, n14, n15, n17, n18, n19, n20, n21, n22;
    uint32_t p3, p4, p5, n12, p6, n16, p7, p8, nd;
    float x2, x3, xd;
    at<int32_t>(fr + 32) = n1;
    p2 = p1->p_030c;
    at<int32_t>(fr + 36) = n2;
    n7 = p1->i32_03fc;
    if (n7 <= 0)
        n8 = 0;
    else
    {
        p3 = p2;
        n9 = 0;
        n10 = n7;
        for (;;)
        {
            n8 = at<int32_t>(p3 + 68) != -2 ? n9 + 1 : n9;
            if (n10 - 1 == 0)
                break;
            p3 += 128;
            n9 = n8;
            n10 -= 1;
        }
    }
    if (n8 == 0)
        return;
    x2 = p1->i32_0418 == 0 ? 1.0f : fdiv(1.0f, (float)n8);
    if (n7 > 0)
    {
        p4 = p2;
        n11 = 0;
        for (;;)
        {
            if (at<int32_t>(p4 + 68) >= 0)
            {
                p5 = at<int32_t>(p4 + 4);
                n12 = at<int32_t>(p5 + 8);
                n13 = n12 & 0x3ffffu;
                p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n13));
                n14 = g::i32_001e0ed4;
                if (p6 != 0 && p6 != n14)
                    n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                if (n15 != n4)
                    goto L_10fa380;
                n16 = at<int32_t>(p5 + 40);
                p7 = (n11 << 7) + (uint32_t)p1->p_030c;
                n17 = n16 & 0x3ffffu;
                n18 = at<int32_t>((n11 << 2) + p1->i32_0304);
                x3 = at<float>(p7 + 84);
                p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 40 - n17));
                n19 = g::i32_001e0ed4;
                if (p8 != 0 && p8 != n19)
                    n20 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n20 = 0;
                n21 = at<int32_t>(fr + 32);
                if (p5 != 0xffffffb0u)
                {
                    n22 = at<int32_t>(fr + 36);
                    at<int32_t>(fr) = n18;
                    at<int32_t>(fr + 8) = n5;
                    at<int32_t>(fr + 16) = n6;
                    slot::manager_sub_010F9C48(n21, n22, n3, p4 + 4, p5, n20, p7 + 96, p7 + 112, x1, x2, x3, fr, xd, nd, 0x10fa378u);
                    n7 = p1->i32_03fc;
                }
            }
L_10fa380:;
            if (n11 + 1 >= n7)
                break;
            p4 += 128;
            n11 += 1;
        }
    }
}

// manager_sub_010FA830 (0x10fa830)
void manager_sub_010FA830(int32_t n1, int32_t n2, gptr<S4633> p1, int32_t n3, gptr<S4634> p2, gptr<S4635> p3, int32_t n4, gptr<S4636> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n5, n6, n7, n8, n9, n10, n11, n12, n13;
    uint32_t nd;
    float xd;
    n5 = p1->i32_0000;
    if ((uint32_t)(n5 - 1) < 48u)
    {
        switch (n5 - 1)
        {
        case 0: case 4:
        {
            slot::updateObjectGeo(n1, n2, 0, p1, (uint32_t)p4->i32_0014 >> 1 & 1, x1, sp, xd, nd, 0x0u);
            return;
        }
        case 1:
        {
            n6 = p3->i32_0004;
            n7 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n7;
            at<int32_t>(fr + 16) = g::a_0110b518;
            at<int32_t>(fr + 24) = g::a_0110b530;
            slot::updateParticleGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n6, fr, xd, nd, 0x10faa2cu);
            return;
        }
        case 2: case 9: case 12:
        {
            slot::updateDamageGeo(n1, n2, 0, p1, p2->i32_0008, n5, sp, xd, nd, 0x0u);
            return;
        }
        case 3:
        {
            slot::updateWindGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp, xd, nd, 0x0u);
            return;
        }
        case 5:
        {
            slot::updateLightGeo(n1, n2, 0, p1, sp, xd, nd, 0x0u);
            return;
        }
        case 6:
        {
            slot::updateCamVibGeo(n1, n2, 0, (uint32_t)p1 + 16, p2->i32_0008, p2->i32_0000, sp, xd, nd, 0x0u);
            return;
        }
        case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 28: case 29: case 30: case 31: case 35: case 36: case 42: case 43: case 45:
        {
            goto L_10fac58;
        }
        case 8:
        {
            slot::updateLWSTriggerGeo(0, n1, n2, n2, 0, p1, p2->i32_0008, n3, sp, xd, nd, 0x0u);
            return;
        }
        case 10:
        {
            n8 = p3->i32_0004;
            n9 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n9;
            at<int32_t>(fr + 16) = g::a_0110b500;
            at<int32_t>(fr + 24) = 0;
            slot::updateParticleGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n8, fr, xd, nd, 0x10faad4u);
            return;
        }
        case 11:
        {
            goto L_10fa9a0;
        }
        case 26: case 27:
        {
            n10 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10faba0u);
            slot::updateGameLightGeo(n10, p1, p3->i32_0004, sp, xd, nd, 0x0u);
            return;
        }
        case 32: case 33: case 34:
        {
            n11 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10fabd8u);
            slot::updateClipGameLightGeo(n11, p1, p3->i32_0004, sp, xd, nd, 0x0u);
            return;
        }
        case 37:
        {
            slot::updateLWSTriggerGeo(0, n1, n2, n2, 0, p1, n4, n3, sp, xd, nd, 0x0u);
            return;
        }
        case 38: case 39: case 40: case 41:
        {
            slot::update_camera_region_geometry(n1, n2, 0, p1, n5, fr, xd, nd, 0x10fac58u);
            goto L_10fac58;
        }
        case 44:
        {
            n12 = p3->i32_0004;
            n13 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n13;
            at<int32_t>(fr + 16) = g::a_0110b518;
            at<int32_t>(fr + 24) = g::a_0110b530;
            tick(8);
            updateParticleDissolveGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n12, fr);
            return;
        }
        case 46:
        {
            slot::updateVolumeShapePQSGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, 0, fr, xd, nd, 0x10fa9a0u);
            goto L_10fa9a0;
        }
        case 47:
        {
            slot::updateWindBoxGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp, xd, nd, 0x0u);
            return;
        }
        default: __builtin_unreachable();
        }
L_10fa9a0:;
        slot::updateSEGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, p2->i32_0008, p2->i32_0000, fr + 80, xd, nd, 0x0u);
        return;
    }
L_10fac58:;
}

// GetLwsOrientWorkSize (0x10fb9c8)
int32_t GetLwsOrientWorkSize(gptr<S1114> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2, p3;
    int32_t n6, n7, n8, n9, n10, n11, n12, n13;
    gptr<S4375> p4;
    p2 = z2c::getAnimObjResource((uint32_t)p1->p_007c + 80, n1, n2, n3, n4, n5, fr);
    p1->i32_0130 = 0;
    n6 = at<int32_t>(p2 + 20);
    if (n6 > 0)
    {
        p3 = at<int32_t>(p2 + 16);
        if (at<int32_t>(p3) != 14)
        {
            n7 = 1;
            for (;;)
            {
                if (n7 >= n6)
                    goto L_10fba48;
                if (at<int32_t>(p3 + n7 * 12) == 14)
                    break;
                n7 += 1;
            }
        }
        p1->i32_0130 = 1;
    }
L_10fba48:;
    n8 = p1->i32_0130;
    p1->i32_0128 = n6;
    if (n8 != 0)
        p1->i32_0128 = n6 - 1;
    if (p1->i32_0098 != 0)
        p1->i32_0004 = n6;
    n9 = GetLayoutObjWorkSize(p1);
    p4 = p1->p_0118;
    n10 = p1->i32_0098;
    if ((p4->i32_0050 & 1) == 0)
        n11 = p1->i32_0094;
    else
    {
        n12 = p1->i32_0094;
        n11 = n12 != 0 ? n12 << 2 : 0;
    }
    n13 = GetCalcNumObjWorkSize(n6, 0, n10, n11, (uint32_t)p4->i32_0038 >> 6 & 1);
    return n9 + 51 + n13 + p1->i32_0128 * 80 + 51;
}

// IsLwsOrientRootNode (0x10fc190)
int32_t IsLwsOrientRootNode(gptr<S4642> p1)
{
    const int32_t n1 = p1->i32_0014;
    if (n1 <= 0)
        return 0;
    const gptr<S9733> p2 = p1->p_0010;
    if (p2->i32_0000 == 14)
        return 1;
    int32_t n3 = 1;
    for (;;)
    {
        if (n3 >= n1)
            return 0;
        if (at<int32_t>((uint32_t)p2 + n3 * 12) == 14)
            break;
        n3 += 1;
    }
    return 1;
}

// GetLwsOrientNodeNum (0x10fc1f0)
int32_t GetLwsOrientNodeNum(gptr<S4643> p1)
{
    const int32_t n1 = p1->i32_0014;
    int32_t n2;
    if (n1 <= 0)
    {
        n2 = 0;
        return n1 - n2;
    }
    const gptr<S9734> p2 = p1->p_0010;
    if (p2->i32_0000 == 14)
    {
        n2 = 1;
        return n1 - n2;
    }
    int32_t n3 = 1;
    for (;;)
    {
        if (n3 >= n1)
        {
            n2 = 0;
            return n1 - n2;
        }
        if (at<int32_t>((uint32_t)p2 + n3 * 12) == 14)
            break;
        n3 += 1;
    }
    n2 = 1;
    return n1 - n2;
}

// GetLwsOrientInitMotionPtr (0x10fc250)
int32_t GetLwsOrientInitMotionPtr(gptr<S4651> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const int32_t n6 = p1->i32_007c;
    return z2c::getAnimObjResource(n6 + 80, n1, n2, n3, n4, n5, sp);
}

// GetMotKToMotP (0x10fc270)
int32_t GetMotKToMotP(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    if (n1 == 0 || n1 == -80)
        return 0;
    return z2c::getAnimObjResource(n1 + 80, n2, n3, n4, n5, n6, sp);
}

// manager_sub_010FC428 (0x10fc428)
float manager_sub_010FC428(gptr<S4652> p1, gptr<S4653> p2, float x1)
{
    uint32_t n1, p3, p4, p5, p7, n16;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n17, n18;
    gptr<S9735> p6;
    gptr<S9736> p8;
    n1 = p2->i32_0000;
    n2 = n1 & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    n4 = n1 & 0x3ffffu;
    p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n4));
    if (p4 == 0)
        n5 = 0;
    else
        n5 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    if (n3 <= 0)
        return x1;
    p5 = n5;
    for (;;)
    {
        n6 = p1->i32_0000;
        if (n6 > 0)
            n7 = p1->i32_0004;
        else
        {
            n8 = at<int32_t>(p5 + 8);
            if (n8 <= 0)
                n7 = p1->i32_0004;
            else
            {
                if ((n8 & 0x10000u) != 0)
                    goto L_10fc5dc;
                n7 = p1->i32_0004;
            }
        }
        n9 = at<int32_t>(p5);
        p6 = p1->p_0008;
        if (n7 > 0)
        {
            p7 = p6;
            n10 = p6->i32_0000;
            n11 = 0;
            for (;;)
            {
                n12 = lib::strcmp(n10, n9);
                if (n12 == 0)
                    goto L_10fc5d4;
                if (n11 + 1 >= n7)
                    break;
                n10 = at<int32_t>(p7 + 64);
                p7 += 64;
                n11 += 1;
            }
            n6 = p1->i32_0000;
        }
        if (n6 <= 0)
            n11 = -256;
        else
        {
            n13 = p1->i32_0020;
            p8 = p1->p_0024;
            n14 = p1->i32_0028;
            if (n13 <= 0)
                n11 = -256;
            else
            {
                n15 = p8;
                n16 = 0;
                for (;;)
                {
                    n17 = lib::strcmp(g::a_011949a0, n9);
                    if (n17 == 0)
                        break;
                    n18 = lib::strcmp(n14 + at<int32_t>(n15), n9);
                    if (n18 == 0)
                    {
                        n11 = n16 | 0x10000u;
                        goto L_10fc5d4;
                    }
                    if ((int32_t)(n16 + 1) >= n13)
                    {
                        n11 = -256;
                        goto L_10fc5d4;
                    }
                    n15 += 64;
                    n16 += 1;
                }
                n11 = -2;
            }
        }
L_10fc5d4:;
        at<int32_t>(p5 + 8) = n11;
L_10fc5dc:;
        if (n3 - 1 == 0)
            break;
        p5 += 12;
        n3 -= 1;
    }
    return x1;
}

// manager_sub_010FC618 (0x10fc618)
int32_t manager_sub_010FC618(gptr<S4660> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 == 0)
        n3 = 0;
    else
        n3 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n3 == 0)
        return 196608;
    const int32_t n5 = n1 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    if (n3 == 0)
        return n4;
    uint32_t p4 = n4;
    int32_t n6 = n3 - 1;
    for (;;)
    {
        const uint32_t n7 = at<int32_t>(p4 + 4);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n8));
        uint32_t p6;
        if (p5 == 0)
            p6 = 0;
        else if (p5 == at<int32_t>(g::a_001e0ed4))
            p6 = 0;
        else
            p6 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        at<int16_t>(p4 + 8) = at<uint16_t>(p6 + 8);
        const uint32_t n9 = at<int32_t>(p4 + 28);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 28 - n10));
        uint32_t p8;
        if (p7 == 0)
            p8 = 0;
        else if (p7 == at<int32_t>(g::a_001e0ed4))
            p8 = 0;
        else
            p8 = at<int32_t>(p7 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        if (p8 == 0)
        {
            at<int16_t>(p4 + 32) = -1;
            n4 = p8;
        }
        else
        {
            n4 = at<uint16_t>(p8 + 8);
            at<int16_t>(p4 + 32) = n4;
        }
        if (n6 - 1 == -1)
            return n4;
        p4 += 52;
        n6 -= 1;
    }
}

// loadCdNtoFile (0x10fcb68)
uint32_t loadCdNtoFile(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n1 = sheetFileGetDataAdrs(p1);
    uint32_t nd;
    float xd;
    int32_t n2, n3;
    if (1 == 0)
    {
        n2 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcc10u);
        n3 = n2;
    }
    else
    {
        for (;;)
        {
            tick(32);
            tick(8);
            int32_t n4;
            n2 = iosMallocInGarbagePtn((uint32_t)w1, 16, n4, fr, xd);
            if (n2 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            slot::sheetWait(0, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcbe0u);
        }
        n3 = n2;
    }
    int32_t n6, n7, n5, n9, n8;
    slot::sheetFileRead(p1, n2, w1, n5, n6, n7, n8, n9, fr, xd, nd, 0x10fcc24u);
    int32_t n10;
    if (g::a_010ab098 == 0)
        n10 = 0;
    else
    {
        const int32_t n11 = slot::isysGetXffEntryPointPreRelocation(n3, fr, xd, nd, 0x10fcc34u);
        tick(8);
        n10 = texGetWorkSize(n11);
    }
    int32_t n12;
    float x1;
    const uint32_t p2 = slot::isysCreateModuleObjExisted(n3, n10, g::a_001e0c88, 1, 0, 1, 1 == 0 ? g::a_001e0c88 : (uint32_t)0, n12, fr, x1, nd, 0x10fcc64u);
    if (p2 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10fcc84u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    g::i32_01216d1c = g::i32_01216d1c + (uint32_t)w1;
    tick(8);
    texInitialize(p2, n1, fr);
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), g::a_01101ad0, p2, fr, x1);
    r_f0 = x1;
    return p2;
}

// loadCdColResFile (0x10fccf0)
uint32_t loadCdColResFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    int32_t n7, n8;
    float xd;
    if (1 == 0)
    {
        n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fcd78u);
        n8 = n7;
    }
    else
    {
        for (;;)
        {
            tick(32);
            tick(8);
            n7 = iosMallocInGarbagePtn((uint32_t)w1, 16, n6, fr, xd);
            if (n7 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            slot::sheetWait(0, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcd48u);
        }
        n8 = n7;
    }
    int32_t n11, n12, n10, n13, n9;
    slot::sheetFileRead(p1, n7, w1, n9, n10, n11, n12, n13, fr, xd, nd, 0x10fcd8cu);
    const uint32_t p2 = slot::isysCreateModuleObjExisted(n8, 0, g::a_001e0c88, 1, 0, 1, 1 == 0 ? g::a_001e0c88 : (uint32_t)0, slot::reg(11), fr, xd, nd, 0x10fcdb0u);
    if (p2 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fcdd0u);
    tick(8);
    sheetFileGetDataAdrs(p1);
    if (p2 == 0)
        return p2;
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), g::a_01101ea0, p2, fr, xd);
    tick(8);
    const int32_t n14 = IsClusterCollision(at<int32_t>(p2 + 32));
    if (n14 == 0)
    {
        g::i32_01216d0c = g::i32_01216d0c + (uint32_t)w1;
        return p2;
    }
    g::i32_01216d04 = g::i32_01216d04 + (uint32_t)w1;
    return p2;
}

// initAnimDefSegOneElement (0x10fce48)
int32_t initAnimDefSegOneElement(gptr<S3703> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2, n4, n5, n6, n7, n8, n9, n10;
    uint32_t n3, p2, p3, nd;
    float xd;
    n2 = p1->i32_006c;
    if (n2 != 0)
        return n2;
    n3 = p1->i32_0004;
    n4 = n3 & 0x3ffffu;
    n5 = n4 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    if (n5 != 0)
    {
        n6 = n3 & 0x3ffffu;
        n7 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
        if (n7 != g::i32_001e0ed4)
        {
            n8 = n3 & 0x3ffffu;
            p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n8));
            n9 = g::i32_001e0ed4;
            if (p2 != 0 && p2 != n9)
                p3 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            else
                p3 = 0;
            n10 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 8));
            if (n10 != 0)
            {
                at<int32_t>(fr) = n10;
                at<int32_t>(fr + 4) = p1;
                tick(8);
                n2 = CreateAnimationDefObj(g::a_001e0c88, 0, fr, n1, fr);
                p1->i32_006c = n2;
                if (n2 != 0)
                {
                    slot::isysAddGroupWithLinkParam(n2, g::i32_0118cb20 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcf70u);
                    goto L_10fcf80;
                }
            }
        }
    }
    p1->i32_006c = 0;
    n2 = 0;
L_10fcf80:;
    return n2;
}

// manager_sub_010FCF98 (0x10fcf98)
int32_t manager_sub_010FCF98(gptr<S4668> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1, n2, n3, n4, n6, n7, n9, n11, n12, n13, n15, n17, n18;
    uint32_t p2, p3, n5, p4, n8, p5, n10, p6, n14, p7, n16, p8, p9, p10, nd;
    float xd;
    if ((p1->i32_0010 & 0x3ffffu) == 0)
    {
        n1 = 0;
        n2 = 0;
    }
    else
    {
        n3 = p1->i32_0010 & 0x3ffffu;
        p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n3));
        if (p2 == 0)
            n2 = 0;
        else
            n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        n4 = at<int32_t>((uint32_t)p1 + 16) & 0x3ffffu;
        p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n4));
        if (p3 == 0)
            n1 = 0;
        else
            n1 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    }
    n5 = p1->i32_0004;
    n6 = n5 & 0x3ffffu;
    p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
    if (p4 == 0)
        n7 = 1966080;
    else
    {
        n8 = n5 >> 18;
        if (p4 != g::i32_001e0ed4)
        {
            n7 = (n8 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            p5 = at<int32_t>(p4 + 16) + n7;
            goto L_10fd0d4;
        }
        n7 = n8;
    }
    p5 = 0;
L_10fd0d4:;
    if (p5 == 0)
        n9 = 0;
    else
    {
        n10 = p1->i32_0008;
        n11 = n10 & 0x3ffffu;
        p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n11));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n12 = at<int32_t>(p6 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n12 = 0;
        if (n12 != 0)
            n13 = n12 + 80;
        else
        {
            n14 = at<int32_t>(p5 + 220);
            n15 = n14 & 0x3ffffu;
            p7 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 220 - n15));
            if (p7 != 0 && p7 != g::i32_001e0ed4)
                n7 = at<int32_t>(p7 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            else
                n7 = 0;
            if (n7 == 0)
            {
                n9 = 0;
                goto L_10fd218;
            }
            n13 = n7 + 80;
        }
        n16 = at<int32_t>(n13);
        n17 = n16 & 0x3ffffu;
        p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n13 - n17));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            p9 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            p9 = 0;
        if (p9 == 0)
        {
            n9 = 0;
            n7 = p9;
        }
        else
        {
            n9 = at<int32_t>(p9 + 8);
            n7 = p9;
        }
    }
L_10fd218:;
    if (n9 != 0)
    {
        if (n1 <= 0)
            return n7;
        p10 = n2;
        for (;;)
        {
            tick(32);
            at<int32_t>(fr) = n9;
            at<int32_t>(fr + 4) = p10;
            at<int32_t>(fr + 8) = p1;
            n7 = at<int32_t>(p10 + 40);
            if (n7 == 0)
            {
                tick(8);
                n7 = CreateScriptLwsOrientDefObj(g::a_001e0c88, 0, fr, fr, xd);
                if (n7 != 0)
                {
                    n18 = slot::isysAddGroupWithLinkParam(n7, g::i32_0118cb20 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd280u);
                    at<int32_t>(p10 + 40) = n7;
                    n7 = n18;
                }
            }
            if (n1 - 1 == 0)
                break;
            p10 += 44;
            n1 -= 1;
        }
    }
    return n7;
}

// setLayoutClassInitParam (0x10fd2b8)
void setLayoutClassInitParam(gptr<S4673> p1, int32_t n1, gptr<S1105> p2, gptr<S3729> p3, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    int32_t n2, n3, n4, n6, n8, n10, n11, n13, n14, n16, n17, n18, n19, n20, n21, n22, n23, n25, n26, n27, n28, n29, n30, n31, n32, n33;
    uint32_t n5, p4, p5, n7, p6, p7, n9, p8, n12, p9, n15, p10, n24, p11, p12, p13, p14, p15, p16, p17, p18;
    float x1;
    uint64_t w1, w2, w3, w4, w5, w6, w7, w8, w9, w10, w11, w12, w13;
    if (p2 == 0)
    {
        n2 = 0;
        n3 = 0;
        n4 = 0;
    }
    else
    {
        n5 = p2->p_0004;
        n6 = n5 & 0x3ffffu;
        n1 = p2->p_0000;
        p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 4 - n6));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        n3 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 8));
        n7 = p2->p_000c;
        n8 = n7 & 0x3ffffu;
        p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 12 - n8));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        n2 = p7 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 + 8));
        n9 = p2->p_0008;
        n10 = n9 & 0x3ffffu;
        p8 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n10));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n4 = at<int32_t>(p8 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n4 = 0;
    }
    if (p2 == 0)
        n11 = 0;
    else
    {
        n12 = p2->p_0010;
        n13 = n12 & 0x3ffffu;
        p9 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n13));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            n11 = at<int32_t>(p9 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            n11 = 0;
    }
    at<int32_t>(fr + 128) = n1;
    at<int32_t>(fr + 144) = n2;
    at<int32_t>(fr + 132) = 1;
    at<int32_t>(fr + 136) = n3;
    at<int32_t>(fr + 140) = n4;
    at<int32_t>(fr + 148) = n11;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 0;
    if (p2 == 0)
        n14 = 0;
    else
    {
        n15 = p2->p_0014;
        n16 = n15 & 0x3ffffu;
        p10 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 20 - n16));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n14 = at<int32_t>(p10 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n14 = 0;
    }
    n17 = p3->i32_0020;
    n18 = p3->p_0000;
    n19 = p3->p_0004;
    n20 = p3->i32_0008;
    n21 = p3->i32_000c;
    n22 = p3->i32_002c;
    at<int32_t>(fr + 160) = n14;
    at<int32_t>(fr + 164) = n17;
    at<int32_t>(fr + 168) = n18;
    at<int32_t>(fr + 172) = n19;
    at<int32_t>(fr + 176) = n20;
    at<int32_t>(fr + 180) = n21;
    at<int32_t>(fr + 184) = n22;
    if (n11 != 0)
        n23 = -1;
    else
    {
        n24 = p3->i32_0034;
        if (n3 == 0 && n4 == 0)
        {
            n23 = n24;
            n25 = p3->i32_0028;
            goto L_10fd590;
        }
        n23 = n24 | 6;
    }
    n25 = p3->i32_0028;
L_10fd590:;
    x1 = p3->f32_0018;
    n26 = p3->i32_0024;
    n27 = p3->p_0010;
    n28 = p3->i32_0014;
    at<int32_t>(fr + 188) = n23;
    at<float>(fr + 208) = x1;
    at<int32_t>(fr + 212) = n26;
    at<int32_t>(fr + 224) = g::a_010f5920;
    at<int32_t>(fr + 232) = g::a_010f4890;
    at<int32_t>(fr + 236) = g::a_010f4d48;
    at<int32_t>(fr + 244) = n25;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 216) = 0;
    at<int32_t>(fr + 220) = 0;
    at<int32_t>(fr + 228) = 0;
    at<int32_t>(fr + 240) = 0;
    at<int32_t>(fr + 248) = 0;
    at<int32_t>(fr + 192) = n27;
    at<int32_t>(fr + 204) = n28;
    n29 = fr + 224;
    p11 = fr + 128;
    p12 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p11 + 8);
        w2 = at<uint64_t>(p11 + 16);
        w3 = at<uint64_t>(p11 + 24);
        at<uint64_t>(p12) = at<uint64_t>(p11);
        at<uint64_t>(p12 + 8) = w1;
        at<uint64_t>(p12 + 16) = w2;
        at<uint64_t>(p12 + 24) = w3;
        if (p11 + 32 == n29)
            break;
        p11 += 32;
        p12 += 32;
    }
    w4 = at<un64>(p11 + 40);
    w5 = at<un64>(p11 + 48);
    n30 = at<int32_t>(p11 + 56);
    at<un64>(p12 + 32) = at<un64>(p11 + 32);
    at<un64>(p12 + 40) = w4;
    at<un64>(p12 + 48) = w5;
    at<int32_t>(p12 + 56) = n30;
    if (((uint32_t)p1 & 7) == 0)
    {
        n31 = fr + 96;
        p13 = fr;
        p14 = p1;
        for (;;)
        {
            w6 = at<uint64_t>(p13 + 8);
            w7 = at<uint64_t>(p13 + 16);
            w8 = at<uint64_t>(p13 + 24);
            at<uint64_t>(p14) = at<uint64_t>(p13);
            at<uint64_t>(p14 + 8) = w6;
            at<uint64_t>(p14 + 16) = w7;
            at<uint64_t>(p14 + 24) = w8;
            if (p13 + 32 == n31)
            {
                p15 = p13 + 32;
                p16 = p14 + 32;
                break;
            }
            p13 += 32;
            p14 += 32;
        }
    }
    else
    {
        n32 = fr + 96;
        p17 = fr;
        p18 = p1;
        for (;;)
        {
            w9 = at<un64>(p17 + 8);
            w10 = at<un64>(p17 + 16);
            w11 = at<un64>(p17 + 24);
            at<un64>(p18) = at<un64>(p17);
            at<un64>(p18 + 8) = w9;
            at<un64>(p18 + 16) = w10;
            at<un64>(p18 + 24) = w11;
            if (p17 + 32 == n32)
                break;
            p17 += 32;
            p18 += 32;
        }
        p15 = p17 + 32;
        p16 = p18 + 32;
    }
    w12 = at<un64>(p15 + 8);
    w13 = at<un64>(p15 + 16);
    n33 = at<int32_t>(p15 + 24);
    at<un64>(p16) = at<un64>(p15);
    at<un64>(p16 + 8) = w12;
    at<un64>(p16 + 16) = w13;
    at<int32_t>(p16 + 24) = n33;
}

// initLayoutObj (0x10fd758)
int32_t initLayoutObj(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    tick(8);
    setLayoutClassInitParam(fr, n1, p1, p2, fr);
    tick(8);
    const int32_t n3 = CreateLayoutObj(n2, 0, fr, fr);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
        return n3;
    uint32_t nd;
    float xd;
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd7dcu);
    }
    if (p1 == 0)
        return n3;
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        return n3;
    const uint32_t n9 = at<int32_t>((uint32_t)p1 + 20);
    const int32_t n10 = g::i32_0118cb20;
    const int32_t n11 = n9 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    int32_t n12;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    int32_t n13 = n12 + 52;
    int32_t n14 = n10 + 28 + 4;
    const int32_t n15 = n10 + 28;
    int32_t n19 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n16, n17, n18;
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10fd8e0u);
        }
        if (n19 - 1 < 0)
            return n3;
        n13 += 4;
        n14 += 4;
        n19 -= 1;
    }
}

// initLayoutObjVU0Secure (0x10fd910)
int32_t initLayoutObjVU0Secure(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    tick(8);
    setLayoutClassInitParam(fr, n1, p1, p2, fr);
    tick(8);
    const int32_t n3 = CreateLayoutObjVU0Secure(n2, 0, fr, fr);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
        return n3;
    uint32_t nd;
    float xd;
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd994u);
    }
    if (p1 == 0)
        return n3;
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        return n3;
    const uint32_t n9 = at<int32_t>((uint32_t)p1 + 20);
    const int32_t n10 = g::i32_0118cb20;
    const int32_t n11 = n9 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    int32_t n12;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    int32_t n13 = n12 + 52;
    int32_t n14 = n10 + 28 + 4;
    const int32_t n15 = n10 + 28;
    int32_t n19 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n16, n17, n18;
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10fda98u);
        }
        if (n19 - 1 < 0)
            return n3;
        n13 += 4;
        n14 += 4;
        n19 -= 1;
    }
}

// manager_sub_010FDAC8 (0x10fdac8)
void manager_sub_010FDAC8(gptr<S4678> p1, int32_t n1, int32_t n2, gptr<S4679> p2, gptr<S3729> p3, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 352;
    int32_t n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28, n29, n30, n31, n32, n33;
    gptr<S9737> p4;
    uint32_t p5, n18, p6, p7, p8, p9, p10, p11;
    float x1;
    uint64_t w1, w2, w3, w4, w5, w6, w7, w8, w9;
    n5 = p2->i32_0004;
    n6 = p2->i32_0008;
    n7 = p2->i32_000c;
    p4 = p2->p_0010;
    at<int32_t>(fr + 176) = p2->i32_0000;
    at<int32_t>(fr + 180) = n5;
    at<int32_t>(fr + 192) = n2;
    at<int32_t>(fr + 184) = n1;
    at<int32_t>(fr + 188) = n6;
    at<int32_t>(fr + 196) = n7;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = 0;
    if (p4 == 0)
        n8 = 0;
    else
    {
        n9 = p4->i32_0000 & 0x3ffffu;
        p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n9));
        if (p5 == 0)
            n8 = 0;
        else if (p5 == g::i32_001e0ed4)
            n8 = 0;
        else
            n8 = at<int32_t>(p5 + 16) + ((uint32_t)p4->i32_0000 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    }
    n10 = p3->i32_0020;
    n11 = p3->p_0000;
    n12 = p3->p_0004;
    n13 = p3->i32_0008;
    n14 = p3->i32_000c;
    n15 = p3->i32_002c;
    at<int32_t>(fr + 208) = n8;
    at<int32_t>(fr + 212) = n10;
    at<int32_t>(fr + 216) = n11;
    at<int32_t>(fr + 220) = n12;
    at<int32_t>(fr + 224) = n13;
    at<int32_t>(fr + 228) = n14;
    at<int32_t>(fr + 232) = n15;
    if (n7 != 0)
    {
        n16 = p2->i32_0024;
        n17 = -1;
    }
    else
    {
        n18 = p3->i32_0034;
        if (n1 != 0)
            n16 = p2->i32_0024;
        else
        {
            n16 = p2->i32_0024;
            if (n6 == 0)
            {
                n17 = n18;
                goto L_10fdbf8;
            }
        }
        n17 = n16 == 0 ? n18 | 6 : (uint32_t)-1;
    }
L_10fdbf8:;
    n19 = p3->p_0010;
    n20 = p3->i32_0014;
    x1 = p3->f32_0018;
    n21 = p3->i32_0024;
    at<int32_t>(fr + 236) = n17;
    at<int32_t>(fr + 240) = n19;
    at<int32_t>(fr + 252) = n20;
    at<float>(fr + 256) = x1;
    at<int32_t>(fr + 260) = n21;
    at<int32_t>(fr + 244) = 0;
    at<int32_t>(fr + 248) = 0;
    at<int32_t>(fr + 264) = 0;
    at<int32_t>(fr + 268) = 0;
    if (n16 == 0)
        n16 = g::a_010f5920;
    n22 = p3->i32_0028;
    n23 = fr + 336;
    n24 = p2->i32_0014;
    n25 = p2->i32_0020;
    n26 = p2->i32_0018;
    n27 = p2->i32_001c;
    at<int32_t>(fr + 280) = g::a_010f4890;
    at<int32_t>(fr + 284) = g::a_010f4d48;
    n28 = at<int32_t>(sp);
    n29 = at<int32_t>(sp + 8);
    at<int32_t>(fr + 272) = n16;
    at<int32_t>(fr + 288) = n24;
    at<int32_t>(fr + 292) = n22;
    at<int32_t>(fr + 276) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = n26;
    at<int32_t>(fr + 304) = n3;
    at<int32_t>(fr + 308) = n27;
    at<int32_t>(fr + 312) = n4;
    at<int32_t>(fr + 316) = n28;
    at<int32_t>(fr + 320) = n29;
    at<int32_t>(fr + 336) = n25;
    at<int32_t>(fr + 324) = 0;
    at<int32_t>(fr + 328) = 0;
    at<int32_t>(fr + 332) = 0;
    p6 = fr + 176;
    p7 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p6 + 8);
        w2 = at<uint64_t>(p6 + 16);
        w3 = at<uint64_t>(p6 + 24);
        at<uint64_t>(p7) = at<uint64_t>(p6);
        at<uint64_t>(p7 + 8) = w1;
        at<uint64_t>(p7 + 16) = w2;
        at<uint64_t>(p7 + 24) = w3;
        if (p6 + 32 == n23)
            break;
        p6 += 32;
        p7 += 32;
    }
    at<int32_t>(p7 + 32) = at<int32_t>(p6 + 32);
    if (((uint32_t)p1 & 7) == 0)
    {
        n30 = fr + 160;
        p8 = fr;
        p9 = p1;
        for (;;)
        {
            w4 = at<uint64_t>(p8 + 8);
            w5 = at<uint64_t>(p8 + 16);
            w6 = at<uint64_t>(p8 + 24);
            at<uint64_t>(p9) = at<uint64_t>(p8);
            at<uint64_t>(p9 + 8) = w4;
            at<uint64_t>(p9 + 16) = w5;
            at<uint64_t>(p9 + 24) = w6;
            if (p8 + 32 == n30)
            {
                n31 = p8 + 32;
                n32 = p9 + 32;
                at<int32_t>(n32) = at<int32_t>(n31);
                return;
            }
            p8 += 32;
            p9 += 32;
        }
    }
    n33 = fr + 160;
    p10 = fr;
    p11 = p1;
    for (;;)
    {
        w7 = at<un64>(p10 + 8);
        w8 = at<un64>(p10 + 16);
        w9 = at<un64>(p10 + 24);
        at<un64>(p11) = at<un64>(p10);
        at<un64>(p11 + 8) = w7;
        at<un64>(p11 + 16) = w8;
        at<un64>(p11 + 24) = w9;
        if (p10 + 32 == n33)
            break;
        p10 += 32;
        p11 += 32;
    }
    n31 = p10 + 32;
    n32 = p11 + 32;
    at<int32_t>(n32) = at<int32_t>(n31);
}

// initScriptLayoutObj (0x10fddb0)
int32_t initScriptLayoutObj(int32_t n1, gptr<S4681> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 336;
    const uint32_t n6 = p1->i32_0008;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n7));
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n8 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8));
    const uint32_t n9 = p1->i32_0010;
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n10));
    uint32_t p6;
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    const uint32_t n12 = p1->i32_000c;
    const int32_t n13 = p1->i32_0000;
    const int32_t n14 = n12 & 0x3ffffu;
    at<int32_t>(fr + 68) = 1;
    at<int32_t>(fr + 64) = n13;
    const uint32_t p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n14));
    int32_t n15;
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n15 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n15 = 0;
    const uint32_t n16 = p1->i32_0014;
    const int32_t n17 = n16 & 0x3ffffu;
    at<int32_t>(fr + 72) = n15;
    const uint32_t p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n17));
    int32_t n18;
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n18 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n18 = 0;
    const uint32_t n19 = p1->i32_002c;
    const int32_t n20 = n19 & 0x3ffffu;
    at<int32_t>(fr + 76) = n18;
    const uint32_t p9 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n20));
    int32_t n21;
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n21 = at<int32_t>(p9 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n21 = 0;
    const int32_t n22 = p1->i32_0018;
    const int32_t n23 = p1->i32_0020;
    const int32_t n24 = p1->i32_0028;
    const int32_t n25 = fr + 112;
    at<int32_t>(fr + 88) = p1->i32_001c;
    at<int32_t>(fr + 92) = n23;
    at<int32_t>(fr + 96) = (uint32_t)p1 + 48;
    at<int32_t>(fr + 100) = n22;
    at<int32_t>(fr + 80) = n21 != 0 ? (uint32_t)p1 + 44 : (uint32_t)0;
    at<int32_t>(fr + 84) = n24;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr + 16) = at<un64>(fr + 64);
    at<un64>(fr + 24) = w1;
    at<un64>(fr + 32) = w2;
    at<un64>(fr + 40) = w3;
    at<un64>(fr + 48) = at<un64>(fr + 96);
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = n5;
    tick(8);
    manager_sub_010FDAC8(n25, n8, n11, fr + 16, p2, n2, n3, fr);
    tick(8);
    const int32_t n26 = CreateScriptLayoutObj(n1, 0, n25, fr);
    const int32_t n27 = at<int32_t>(fr + 24);
    if (n26 == 0)
        return n26;
    uint32_t n28, nd;
    float xd;
    if (n27 == 0)
        n28 = at<int32_t>((uint32_t)p1 + 44);
    else
    {
        tick(8);
        const int32_t n29 = CheckLayoutObjChainExist(n26, fr);
        if (n29 != 0)
            slot::isysAddGroupWithLinkParam(n26, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fe108u);
        n28 = at<int32_t>((uint32_t)p1 + 44);
    }
    const int32_t n34 = n28 & 0x3ffffu;
    const uint32_t p10 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n34));
    int32_t n35;
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n35 = at<int32_t>(p10 + 16) + (n28 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n35 = 0;
    if (n35 == 0)
        return n26;
    const uint32_t n36 = at<int32_t>((uint32_t)p1 + 44);
    const int32_t n37 = g::i32_0118cb20;
    const int32_t n38 = n36 & 0x3ffffu;
    const uint32_t p11 = n38 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n38));
    int32_t n39;
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n39 = at<int32_t>(p11 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n39 = 0;
    int32_t n40 = n39 + 52;
    int32_t n41 = n37 + 28 + 4;
    int32_t n42 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n40) != 0)
        {
            int32_t n30, n31, n32, n33;
            slot::isysAddGroupWithLinkParam(n26, n41, 0, 0, n30, n31, n32, n33, fr, xd, nd, 0x10fe200u);
        }
        if (n42 - 1 < 0)
            return n26;
        n40 += 4;
        n41 += 4;
        n42 -= 1;
    }
}

// initAliasLayoutObj (0x10fe230)
int32_t initAliasLayoutObj(int32_t n1, gptr<S4683> p1, gptr<S3729> p2, int32_t n2, gptr<S1105> p3, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    const uint32_t n5 = p1->i32_0004;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
    uint32_t p5;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const int32_t n7 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 8));
    const uint32_t n8 = p1->i32_000c;
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n9));
    uint32_t p7;
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    const int32_t n10 = p7 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 + 8));
    uint32_t nd;
    float xd;
    const uint32_t p8 = slot::GetLayoutClass(p3, fr, xd, nd, 0x10fe360u);
    const uint32_t n11 = p1->i32_0008;
    at<int32_t>(fr + 64) = p1->i32_0000;
    const int32_t n12 = n11 & 0x3ffffu;
    at<int32_t>(fr + 68) = at<int16_t>(p8 + 436);
    const uint32_t p9 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n12));
    int32_t n13;
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n13 = at<int32_t>(p9 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n13 = 0;
    const uint32_t n14 = p1->i32_0010;
    const int32_t n15 = n14 & 0x3ffffu;
    at<int32_t>(fr + 72) = n13;
    const uint32_t p10 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n15));
    int32_t n16;
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n16 = at<int32_t>(p10 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n16 = 0;
    at<int32_t>(fr + 76) = n16;
    at<int32_t>(fr + 88) = n2;
    at<int32_t>(fr + 92) = 4096;
    const int32_t n17 = fr + 112;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr + 16) = at<un64>(fr + 64);
    at<un64>(fr + 24) = w1;
    at<un64>(fr + 32) = w2;
    at<un64>(fr + 40) = w3;
    at<un64>(fr + 48) = at<un64>(fr + 96);
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr) = 0;
    tick(8);
    manager_sub_010FDAC8(n17, n7, n10, fr + 16, p2, 0, n3, fr);
    tick(8);
    const int32_t n18 = CreateAliasScriptLayoutObj(n1, 0, n17, p3, fr);
    const int32_t n19 = at<int32_t>(fr + 24);
    if (n18 != 0)
    {
        if (n19 == 0)
            return n18;
        tick(8);
        const int32_t n20 = CheckLayoutObjChainExist(n18, fr);
        if (n20 != 0)
            slot::isysAddGroupWithLinkParam(n18, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fe530u);
    }
    return n18;
}

// initScriptCharObj (0x10fe568)
int32_t initScriptCharObj(int32_t n1, gptr<S4684> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 784;
    int32_t n7, n9, n11, n12, n14, n15, n17, n18, n21, n22, n24, n25, n27, n28, n30, n31, n33, n34, n35, n37, n38, n39, n40, n41, n42, n43, n44, n45, n47, n48, n50, n51, n52, n53, n54, n55, n57, n58, n59, n60, n61, n62, n64, n65, n66, n67, n68, n70, n71, n72, n73, n75, n76, n77, n78, n79, n80, n81, n82, n84, n85, n86, n87, n88, n89, n90, n19, n92, n97, n98, n100, n101, n102, n103, n104, n105, n93, n94, n95, n96, n106, n107, n108, n109, n111, n112, n113, n114, n115, n116, n117, n118, n119, n120, n121, n122;
    uint32_t n8, p3, p4, n10, p5, p6, n13, p7, p8, n16, p9, n20, p10, n23, p11, n26, p12, n29, p13, n32, p14, n36, p15, n46, p16, n49, p17, n56, p18, n63, p19, n69, p20, n74, p21, n83, p22, p23, p24, nd, n91, p25, n99, p26, n110, p27, p28, p29;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, xd;
    uint64_t w1, w2, w3, w4, w5, w6, w7, w8;
    at<int32_t>(fr + 672) = n1;
    at<int32_t>(fr + 676) = n2;
    at<int32_t>(fr + 680) = n3;
    at<int32_t>(fr + 684) = n4;
    at<int32_t>(fr + 688) = n6;
    if ((uint32_t)p1 + 12 == 0)
        n7 = 0;
    else
    {
        n8 = p1->i32_000c;
        n9 = n8 & 0x3ffffu;
        p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n9));
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        n7 = at<int32_t>(p4 + 8);
    }
    n10 = p1->i32_0014;
    n11 = n10 & 0x3ffffu;
    p5 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n12 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    n13 = p1->i32_001c;
    n14 = n13 & 0x3ffffu;
    p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n14));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    n15 = p8 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 8));
    if (n7 == 0)
    {
        n16 = at<int32_t>((uint32_t)p1 + 12);
        n17 = n16 & 0x3ffffu;
        p9 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n17));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            n18 = at<int32_t>(p9 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            n18 = 0;
        if (n18 != 0)
            return 0;
    }
    if (n12 == 0)
    {
        n20 = at<int32_t>((uint32_t)p1 + 20);
        n21 = n20 & 0x3ffffu;
        p10 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n21));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n22 = at<int32_t>(p10 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n22 = 0;
        if (n22 != 0)
            return 0;
    }
    if (n15 == 0)
    {
        n23 = at<int32_t>((uint32_t)p1 + 28);
        n24 = n23 & 0x3ffffu;
        p11 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n24));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n25 = at<int32_t>(p11 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n25 = 0;
        if (n25 != 0)
            return 0;
    }
    n26 = at<int32_t>((uint32_t)p1 + 32);
    n27 = n26 & 0x3ffffu;
    p12 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 32 - n27));
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n28 = at<int32_t>(p12 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n28 = 0;
    n29 = p1->i32_0018;
    n30 = n29 & 0x3ffffu;
    p13 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 24 - n30));
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n31 = at<int32_t>(p13 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n31 = 0;
    n32 = p1->i32_0128;
    n33 = p1->i32_0000;
    n34 = n32 & 0x3ffffu;
    at<int32_t>(fr + 344) = n12;
    at<int32_t>(fr + 336) = n33;
    at<int32_t>(fr + 352) = n15;
    at<int32_t>(fr + 356) = n28;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 348) = n31;
    at<int32_t>(fr + 360) = 0;
    at<int32_t>(fr + 364) = 0;
    p14 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n34));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n35 = at<int32_t>(p14 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n35 = 0;
    n36 = p1->i32_0110;
    n37 = p2->i32_0020;
    n38 = p2->p_0000;
    n39 = n36 & 0x3ffffu;
    n40 = p2->p_0004;
    n41 = p2->i32_0008;
    n42 = p2->i32_000c;
    n43 = p2->i32_002c;
    n44 = p2->p_0010;
    at<int32_t>(fr + 368) = n35;
    at<int32_t>(fr + 372) = n37;
    at<int32_t>(fr + 376) = n38;
    at<int32_t>(fr + 380) = n40;
    at<int32_t>(fr + 384) = n41;
    at<int32_t>(fr + 388) = n42;
    at<int32_t>(fr + 392) = n43;
    at<int32_t>(fr + 396) = -1;
    at<int32_t>(fr + 400) = n44;
    p15 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 272 - n39));
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n45 = at<int32_t>(p15 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n45 = 0;
    n46 = p1->i32_0114;
    n47 = n46 & 0x3ffffu;
    at<int32_t>(fr + 404) = n45;
    p16 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 276 - n47));
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n48 = at<int32_t>(p16 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n48 = 0;
    n49 = p1->i32_00dc;
    n50 = p2->i32_0014;
    x1 = p2->f32_0018;
    n51 = p2->i32_0024;
    n52 = p1->i32_0108;
    n53 = p2->i32_0028;
    n54 = n49 & 0x3ffffu;
    at<int32_t>(fr + 408) = n48;
    at<int32_t>(fr + 412) = n50;
    at<float>(fr + 416) = x1;
    at<int32_t>(fr + 420) = n51;
    at<int32_t>(fr + 432) = g::a_010f5920;
    at<int32_t>(fr + 440) = g::a_010f4890;
    at<int32_t>(fr + 444) = g::a_010f4d48;
    at<int32_t>(fr + 448) = n52;
    at<int32_t>(fr + 452) = n53;
    at<int32_t>(fr + 424) = 0;
    at<int32_t>(fr + 428) = 0;
    at<int32_t>(fr + 436) = 0;
    at<int32_t>(fr + 456) = 0;
    p17 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 220 - n54));
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n55 = at<int32_t>(p17 + 16) + (n49 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n55 = 0;
    n56 = p1->i32_00e4;
    n57 = p1->i16_0008;
    n58 = n56 & 0x3ffffu;
    at<int32_t>(fr + 460) = n55;
    at<int32_t>(fr + 464) = n57;
    at<int32_t>(fr + 468) = n7;
    p18 = n58 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 228 - n58));
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n59 = at<int32_t>(p18 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n59 = 0;
    n60 = g::i32_0118cb20;
    n61 = p1->i32_004c;
    n62 = p1->i32_0048;
    x2 = p1->f32_00ac;
    x3 = p1->f32_00b4;
    x4 = p1->f32_00b8;
    x5 = p1->f32_0054;
    x6 = p1->f32_0044;
    x7 = p1->f32_0074;
    x8 = p1->f32_0088;
    x9 = p1->f32_0098;
    x10 = p1->f32_0094;
    x11 = p1->f32_008c;
    x12 = p1->f32_0090;
    x13 = p1->f32_005c;
    x14 = p1->f32_00bc;
    at<int32_t>(fr + 476) = p1->i32_00d4;
    at<int32_t>(fr + 480) = n60 + 96;
    at<int32_t>(fr + 484) = n61;
    at<int32_t>(fr + 488) = n62;
    at<float>(fr + 524) = x2;
    at<float>(fr + 528) = x3;
    at<float>(fr + 532) = x4;
    at<int32_t>(fr + 472) = n59;
    at<float>(fr + 492) = x6;
    at<float>(fr + 496) = x7;
    at<float>(fr + 500) = x8;
    at<float>(fr + 504) = x9;
    at<float>(fr + 508) = x10;
    at<float>(fr + 512) = x11;
    at<float>(fr + 516) = x12;
    at<float>(fr + 520) = x13;
    at<float>(fr + 536) = x14;
    at<float>(fr + 540) = x5;
    n63 = p1->i32_00e8;
    n64 = p1->i32_0040;
    n65 = n63 & 0x3ffffu;
    x15 = p1->f32_00c0;
    n66 = p2->i32_0030;
    x16 = p1->f32_00cc;
    n67 = p1->i32_0058;
    at<float>(fr + 544) = p1->f32_0060;
    at<int32_t>(fr + 548) = n64;
    at<int32_t>(fr + 552) = (uint32_t)p1 + 208;
    at<float>(fr + 556) = x15;
    at<float>(fr + 560) = x16;
    at<int32_t>(fr + 564) = (uint32_t)p1 + 260;
    at<int32_t>(fr + 568) = n67;
    at<int32_t>(fr + 572) = n66;
    at<int32_t>(fr + 580) = (uint32_t)p1 + 240;
    at<int32_t>(fr + 584) = (uint32_t)p1 + 244;
    at<int32_t>(fr + 588) = (uint32_t)p1 + 248;
    at<int32_t>(fr + 596) = (uint32_t)p1 + 216;
    at<int32_t>(fr + 600) = n60 + 24;
    at<int32_t>(fr + 604) = n5;
    at<int32_t>(fr + 576) = 0;
    at<int32_t>(fr + 592) = (uint32_t)p1 + 220;
    p19 = n65 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 232 - n65));
    if (p19 != 0 && p19 != g::i32_001e0ed4)
        n68 = at<int32_t>(p19 + 16) + (n63 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
    else
        n68 = 0;
    if (n68 == 0)
    {
        n69 = at<int32_t>((uint32_t)p1 + 220);
        n70 = n69 & 0x3ffffu;
        if (n70 != 0)
        {
            p20 = at<int32_t>((uint32_t)p1 + 220 - n70);
            goto L_10fed7c;
        }
        n71 = n69;
    }
    else
    {
        n69 = at<int32_t>((uint32_t)p1 + 232);
        n72 = n69 & 0x3ffffu;
        if (n72 != 0)
        {
            p20 = at<int32_t>((uint32_t)p1 + 232 - n72);
            goto L_10fed7c;
        }
        n71 = n69;
    }
    p20 = 0;
    n69 = n71;
L_10fed7c:;
    if (p20 != 0 && p20 != g::i32_001e0ed4)
        n73 = at<int32_t>(p20 + 16) + (n69 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
    else
        n73 = 0;
    n74 = p1->i32_010c;
    n75 = p1->i32_00fc;
    n76 = n74 & 0x3ffffu;
    n77 = p1->i32_0100;
    n78 = p1->i32_0124;
    at<int32_t>(fr + 612) = (uint32_t)p1 + 176;
    at<int32_t>(fr + 652) = (uint32_t)p1 + 336;
    n79 = at<int32_t>(fr + 688);
    n80 = at<int32_t>(fr + 676);
    at<int32_t>(fr + 608) = n73;
    at<int32_t>(fr + 616) = p1;
    at<int32_t>(fr + 620) = n75;
    at<int32_t>(fr + 628) = n77;
    at<int32_t>(fr + 644) = n78;
    at<int32_t>(fr + 648) = (uint32_t)p1 + 332;
    at<int32_t>(fr + 624) = 0;
    at<int32_t>(fr + 632) = n80;
    at<int32_t>(fr + 636) = 0;
    at<int32_t>(fr + 640) = n79;
    p21 = n76 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 268 - n76));
    if (p21 != 0 && p21 != g::i32_001e0ed4)
        n81 = at<int32_t>(p21 + 16) + (n74 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
    else
        n81 = 0;
    tick(8);
    n82 = GetSkeletonFocusNodeDirect(n81);
    n83 = p1->i32_0118;
    at<int32_t>(fr + 656) = n82;
    n84 = n83 & 0x3ffffu;
    p22 = n84 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 280 - n84));
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n85 = at<int32_t>(p22 + 16) + (n83 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n85 = 0;
    n86 = p1->i32_015c;
    n87 = fr + 336;
    at<int32_t>(fr + 660) = n85;
    n88 = fr + 656;
    at<int32_t>(fr + 664) = n86;
    p23 = n87;
    p24 = fr;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p23 + 8);
        w2 = at<uint64_t>(p23 + 16);
        w3 = at<uint64_t>(p23 + 24);
        at<uint64_t>(p24) = at<uint64_t>(p23);
        at<uint64_t>(p24 + 8) = w1;
        at<uint64_t>(p24 + 16) = w2;
        at<uint64_t>(p24 + 24) = w3;
        if (p23 + 32 == n88)
            break;
        p23 += 32;
        p24 += 32;
    }
    n89 = at<int32_t>(fr + 672);
    n90 = at<int32_t>(p23 + 40);
    at<un64>(p24 + 32) = at<un64>(p23 + 32);
    at<int32_t>(p24 + 40) = n90;
    n19 = slot::CreateScriptCharObj(n89, 0, fr, fr, xd, nd, 0x10fef54u);
    if (n19 == 0)
        return n19;
    if (n31 == 0)
        n91 = at<int32_t>((uint32_t)p1 + 296);
    else
    {
        tick(8);
        n92 = CheckLayoutObjChainExist(n19, fr);
        if (n92 != 0)
            slot::isysAddGroupWithLinkParam(n19, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fef8cu);
        n91 = at<int32_t>((uint32_t)p1 + 296);
    }
    n97 = n91 & 0x3ffffu;
    p25 = n97 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n97));
    if (p25 != 0 && p25 != g::i32_001e0ed4)
        n98 = at<int32_t>(p25 + 16) + (n91 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
    else
        n98 = 0;
    if (n98 != 0)
    {
        n99 = at<int32_t>((uint32_t)p1 + 296);
        n100 = g::i32_0118cb20;
        n101 = n99 & 0x3ffffu;
        p26 = n101 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n101));
        if (p26 != 0 && p26 != g::i32_001e0ed4)
            n102 = at<int32_t>(p26 + 16) + (n99 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
        else
            n102 = 0;
        n103 = n102 + 52;
        n104 = n100 + 28 + 4;
        n105 = 15;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n103) != 0)
                slot::isysAddGroupWithLinkParam(n19, n104, 0, 0, n93, n94, n95, n96, fr, xd, nd, 0x10ff080u);
            if (n105 - 1 < 0)
                break;
            n103 += 4;
            n104 += 4;
            n105 -= 1;
        }
    }
    n106 = slot::GetCharacterClass(n19, xd, nd, 0x10ff098u);
    n107 = (uint32_t)p1 + 36;
    n108 = n106 + 1456;
    n109 = 3;
    for (;;)
    {
        tick(32);
        n110 = at<int32_t>(n107);
        n111 = n110 & 0x3ffffu;
        p27 = n111 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n107 - n111));
        n112 = g::i32_001e0ed4;
        if (p27 != 0 && p27 != n112)
            n113 = at<int32_t>(p27 + 16) + (n110 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
        else
            n113 = 0;
        if (n113 != 0)
        {
            tick(8);
            lib::memset(fr + 336, 0, 164);
            n114 = at<int32_t>(fr + 688);
            n115 = at<int32_t>(fr + 684);
            n116 = at<int32_t>(fr + 676);
            at<int32_t>(fr + 476) = n19;
            at<int32_t>(fr + 480) = n114;
            at<int32_t>(fr + 468) = 4096;
            at<int32_t>(fr + 460) = n115;
            at<int32_t>(fr + 472) = n116;
            n117 = fr + 96;
            p28 = fr;
            p29 = n87;
            for (;;)
            {
                tick(32);
                w4 = at<uint64_t>(p28 + 8);
                w5 = at<uint64_t>(p28 + 16);
                w6 = at<uint64_t>(p28 + 24);
                at<uint64_t>(p29) = at<uint64_t>(p28);
                at<uint64_t>(p29 + 8) = w4;
                at<uint64_t>(p29 + 16) = w5;
                at<uint64_t>(p29 + 24) = w6;
                if (p28 + 32 == n117)
                    break;
                p28 += 32;
                p29 += 32;
            }
            w7 = at<un64>(p28 + 40);
            w8 = at<un64>(p28 + 48);
            n118 = at<int32_t>(p28 + 56);
            at<un64>(p29 + 32) = at<un64>(p28 + 32);
            at<un64>(p29 + 40) = w7;
            at<un64>(p29 + 48) = w8;
            at<int32_t>(p29 + 56) = n118;
            slot::SetGeometryPointerNodePosState(fr + 512, n19, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10ff1ccu);
            n119 = at<int32_t>(fr + 672);
            at<int32_t>(fr + 356) = n113;
            at<int32_t>(fr + 372) = fr + 512;
            at<int32_t>(fr + 432) = g::a_010f5920;
            at<int32_t>(fr + 440) = g::a_010f4890;
            at<int32_t>(fr + 336) = g::a_011949d8;
            at<int32_t>(fr + 344) = 0;
            at<int32_t>(fr + 348) = 0;
            at<int32_t>(fr + 352) = 0;
            at<int32_t>(fr + 420) = 0;
            at<int32_t>(fr + 452) = 0;
            tick(8);
            n120 = CreateAliasScriptLayoutObj(n119, 0, fr + 336, n19, fr);
            if (n120 != 0)
            {
                tick(8);
                n121 = GetLayoutObjCollisionEnableFlag(n19, fr);
                tick(8);
                SetLayoutObjCollisionEnableFlag(n120, n121, fr);
                n122 = at<int32_t>(fr + 680);
                if (n120 != 0)
                {
                    if (n122 != 0)
                        slot::isysAddGroupWithLinkParam(n120, n122, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10ff264u);
                    at<int32_t>(n108) = n120;
                }
            }
        }
        if (n109 - 1 == -1)
            break;
        n107 += 4;
        n108 += 4;
        n109 -= 1;
    }
    return n19;
}

// initScriptLwsorientObj (0x10ff2b0)
int32_t initScriptLwsorientObj(int32_t n1, int32_t n2, gptr<S4686> p1, gptr<S3729> p2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 768;
    uint32_t n7, p3, p4, n9, p5, p6, n12, p7, p8, n15, p9, p10, n18, p11, n22, p12, n26, p13, n29, p14, n32, n42, p15, n46, p16, n54, p17, n57, p18, p19, p20;
    int32_t n8, n10, n11, n13, n14, n16, n17, n19, n20, n23, n24, n25, n27, n28, n30, n31, n33, n34, n35, n36, n37, n38, n39, n40, n41, n43, n44, n45, n47, n48, n49, n50, n51, n52, n53, n55, n56, n58, n59, n60, n61, n62, n63, n64;
    float x1, x2, x3, xd;
    uint64_t w1, w2, w3, w4, w5, w6;
    n7 = p1->i32_0004;
    n8 = n7 & 0x3ffffu;
    p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n8));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    n9 = at<int32_t>(p4 + 20);
    n10 = n9 & 0x3ffffu;
    p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n10));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    n12 = at<int32_t>(p4 + 24);
    n13 = n12 & 0x3ffffu;
    p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n13));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    n14 = p8 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 8));
    n15 = at<int32_t>(p4 + 32);
    n16 = n15 & 0x3ffffu;
    p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 32 - n16));
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        p10 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        p10 = 0;
    n17 = p10 == 0 ? int32_t(0) : int32_t(at<int32_t>(p10 + 8));
    if (n11 == 0)
    {
        n18 = at<int32_t>(p4 + 20);
        n19 = n18 & 0x3ffffu;
        p11 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n19));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n20 = at<int32_t>(p11 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n20 = 0;
        if (n20 != 0)
            return 0;
    }
    if (n17 == 0)
    {
        n22 = at<int32_t>(p4 + 32);
        n23 = n22 & 0x3ffffu;
        p12 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 32 - n23));
        if (p12 != 0 && p12 != g::i32_001e0ed4)
            n24 = at<int32_t>(p12 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
        else
            n24 = 0;
        if (n24 != 0)
            return 0;
    }
    if (n14 != 0)
        n25 = at<int32_t>(p4);
    else
    {
        n26 = at<int32_t>(p4 + 24);
        n27 = n26 & 0x3ffffu;
        p13 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n27));
        if (p13 != 0 && p13 != g::i32_001e0ed4)
            n28 = at<int32_t>(p13 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
        else
            n28 = 0;
        if (n28 != 0)
            return 0;
        n25 = at<int32_t>(p4);
    }
    at<int32_t>(fr + 356) = 1;
    at<int32_t>(fr + 352) = n25;
    at<int32_t>(fr + 360) = 0;
    at<int32_t>(fr + 364) = 0;
    at<int32_t>(fr + 368) = 0;
    at<int32_t>(fr + 372) = 0;
    at<int32_t>(fr + 376) = 0;
    at<int32_t>(fr + 380) = 0;
    n29 = at<int32_t>(p4 + 296);
    n30 = n29 & 0x3ffffu;
    p14 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 296 - n30));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n31 = at<int32_t>(p14 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n31 = 0;
    n32 = p2->i32_0034;
    n33 = p2->i32_0020;
    n34 = p2->p_0000;
    n35 = p2->p_0004;
    n36 = p2->i32_0008;
    n37 = p2->i32_000c;
    n38 = p2->p_0010;
    n39 = p2->i32_0014;
    x1 = p2->f32_0018;
    n40 = p2->i32_0024;
    n41 = p2->i32_0028;
    at<int32_t>(fr + 408) = p2->i32_002c;
    at<int32_t>(fr + 412) = n32 | 7;
    at<int32_t>(fr + 384) = n31;
    at<int32_t>(fr + 388) = n33;
    at<int32_t>(fr + 392) = n34;
    at<int32_t>(fr + 396) = n35;
    at<int32_t>(fr + 400) = n36;
    at<int32_t>(fr + 404) = n37;
    at<int32_t>(fr + 416) = n38;
    at<int32_t>(fr + 428) = n39;
    at<float>(fr + 432) = x1;
    at<int32_t>(fr + 436) = n40;
    at<int32_t>(fr + 420) = 0;
    at<int32_t>(fr + 424) = 0;
    at<int32_t>(fr + 440) = 0;
    at<int32_t>(fr + 444) = 0;
    at<int32_t>(fr + 448) = 0;
    at<int32_t>(fr + 452) = 0;
    at<int32_t>(fr + 456) = 0;
    at<int32_t>(fr + 460) = 0;
    at<int32_t>(fr + 464) = 0;
    at<int32_t>(fr + 468) = n41;
    at<int32_t>(fr + 472) = 0;
    n42 = at<int32_t>(p4 + 220);
    n43 = n42 & 0x3ffffu;
    p15 = n43 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 220 - n43));
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n44 = at<int32_t>(p15 + 16) + (n42 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n44 = 0;
    at<int32_t>(fr + 476) = n44;
    n45 = at<int16_t>(p4 + 8);
    at<int32_t>(fr + 484) = 0;
    at<int32_t>(fr + 480) = n45;
    n46 = at<int32_t>(p4 + 228);
    n47 = n46 & 0x3ffffu;
    p16 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 228 - n47));
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n48 = at<int32_t>(p16 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n48 = 0;
    at<int32_t>(fr + 488) = n48;
    n49 = g::i32_0118cb20;
    n50 = at<int32_t>(p4 + 212);
    at<int32_t>(fr + 496) = n49 + 96;
    at<int32_t>(fr + 492) = n50;
    at<int32_t>(fr + 500) = at<int32_t>(p4 + 76);
    at<int32_t>(fr + 504) = at<int32_t>(p4 + 72);
    at<float>(fr + 508) = at<float>(p4 + 68);
    at<float>(fr + 512) = at<float>(p4 + 116);
    at<float>(fr + 516) = at<float>(p4 + 136);
    at<float>(fr + 520) = at<float>(p4 + 152);
    at<float>(fr + 524) = at<float>(p4 + 148);
    at<float>(fr + 528) = at<float>(p4 + 140);
    at<float>(fr + 532) = at<float>(p4 + 144);
    at<float>(fr + 536) = at<float>(p4 + 92);
    at<float>(fr + 540) = at<float>(p4 + 172);
    at<float>(fr + 544) = at<float>(p4 + 180);
    at<float>(fr + 548) = at<float>(p4 + 184);
    at<float>(fr + 552) = at<float>(p4 + 188);
    at<float>(fr + 556) = at<float>(p4 + 84);
    n51 = p2->i32_0030;
    at<float>(fr + 560) = at<float>(p4 + 96);
    n52 = at<int32_t>(p4 + 64);
    at<int32_t>(fr + 568) = p4 + 208;
    at<int32_t>(fr + 564) = n52;
    at<float>(fr + 572) = at<float>(p4 + 192);
    x2 = at<float>(p4 + 204);
    at<int32_t>(fr + 580) = p4 + 260;
    at<float>(fr + 576) = x2;
    n53 = at<int32_t>(p4 + 88);
    at<int32_t>(fr + 588) = n51;
    at<int32_t>(fr + 584) = n53;
    at<int32_t>(fr + 596) = p4 + 240;
    at<int32_t>(fr + 600) = p4 + 244;
    at<int32_t>(fr + 604) = p4 + 248;
    at<int32_t>(fr + 612) = p4 + 216;
    at<int32_t>(fr + 616) = n49 + 24;
    at<int32_t>(fr + 592) = 0;
    at<int32_t>(fr + 608) = p4 + 220;
    at<int32_t>(fr + 620) = 0;
    n54 = at<int32_t>(p4 + 232);
    n55 = n54 & 0x3ffffu;
    p17 = n55 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 232 - n55));
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n56 = at<int32_t>(p17 + 16) + (n54 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n56 = 0;
    if (n56 == 0)
    {
        n57 = at<int32_t>(p4 + 220);
        n58 = n57 & 0x3ffffu;
        if (n58 != 0)
        {
            p18 = at<int32_t>(p4 + 220 - n58);
            goto L_10ff97c;
        }
        n59 = n57;
    }
    else
    {
        n57 = at<int32_t>(p4 + 232);
        n60 = n57 & 0x3ffffu;
        if (n60 != 0)
        {
            p18 = at<int32_t>(p4 + 232 - n60);
            goto L_10ff97c;
        }
        n59 = n57;
    }
    p18 = 0;
    n57 = n59;
L_10ff97c:;
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n61 = at<int32_t>(p18 + 16) + (n57 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n61 = 0;
    x3 = p1->f32_000c;
    at<int32_t>(fr + 624) = n61;
    n62 = fr + 672;
    at<int32_t>(fr + 628) = p4 + 176;
    at<int32_t>(fr + 640) = n1;
    at<int32_t>(fr + 644) = n4;
    at<int32_t>(fr + 632) = p4;
    at<float>(fr + 652) = fin(x3) * 0.5f;
    at<int32_t>(fr + 636) = p1;
    at<int32_t>(fr + 648) = 0;
    at<int32_t>(fr + 656) = 0;
    at<int32_t>(fr + 660) = n5;
    at<int32_t>(fr + 664) = 0;
    n63 = at<int32_t>(p4 + 256);
    at<int32_t>(fr + 672) = n3;
    at<int32_t>(fr + 668) = n63;
    n64 = at<int32_t>(sp);
    at<int32_t>(fr + 676) = n6;
    at<int32_t>(fr + 680) = n64;
    at<int32_t>(fr + 692) = p4 + 336;
    at<int32_t>(fr + 684) = 0;
    at<int32_t>(fr + 688) = 0;
    p19 = fr + 352;
    p20 = fr;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p19 + 8);
        w2 = at<uint64_t>(p19 + 16);
        w3 = at<uint64_t>(p19 + 24);
        at<uint64_t>(p20) = at<uint64_t>(p19);
        at<uint64_t>(p20 + 8) = w1;
        at<uint64_t>(p20 + 16) = w2;
        at<uint64_t>(p20 + 24) = w3;
        if (p19 + 32 == n62)
            break;
        p19 += 32;
        p20 += 32;
    }
    w4 = at<un64>(p19 + 32);
    w5 = at<un64>(p19 + 40);
    w6 = at<un64>(p19 + 48);
    at<un64>(p20 + 32) = w4;
    at<un64>(p20 + 40) = w5;
    at<un64>(p20 + 48) = w6;
    return CreateScriptLwsOri(n2, 0, fr, p19 + 32, p20 + 32, (uint32_t)w4, (uint32_t)w5, p4 + 240, fr, xd);
}

// manager_sub_010FFAC8 (0x10ffac8)
int32_t manager_sub_010FFAC8(gptr<S1157> p1, gptr<S1158> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = 0;
    p2->i32_0000 = 0;
    tick(8);
    iosWaitMalloc(fr);
    uint32_t p3 = (g::i32_001e0c90 & 0xffffffu) << 2;
    int32_t n1;
    if (p3 == 0)
        n1 = 0;
    else
    {
        uint32_t n2 = at<uint8_t>(p3 + 15);
        n1 = 0;
        for (;;)
        {
            tick(32);
            uint32_t n3;
            if ((n2 & 1) == 0)
                n3 = at<int32_t>(p3 + 8);
            else if (p3 == at<int32_t>(at<int32_t>(g::a_001e0bf4) - 4))
                n3 = at<int32_t>(p3 + 8);
            else
            {
                n3 = at<int32_t>(p3 + 8);
                n1 = n1 + ((at<int32_t>(p3) & 0xffffffu) << 2) + 32;
            }
            p3 = (n3 & 0xffffffu) << 2;
            if (p3 == 0)
                break;
            n2 = at<uint8_t>(p3 + 15);
        }
    }
    int32_t n4 = n1 + g::i32_001e0c94;
    p2->i32_0000 = n4;
    uint32_t p4 = (at<int32_t>(g::i32_001e0bf4 + 8) & 0xffffffu) << 2;
    int32_t n5;
    if (p4 == 0)
        n5 = p2->i32_0000;
    else
    {
        uint32_t n6 = at<uint8_t>(p4 + 15);
        for (;;)
        {
            tick(32);
            uint32_t n7;
            if ((n6 & 1) == 0)
                n7 = at<int32_t>(p4 + 8);
            else
            {
                n7 = at<int32_t>(p4 + 8);
                n4 = n4 + ((at<int32_t>(p4) & 0xffffffu) << 2) + 32;
            }
            p4 = (n7 & 0xffffffu) << 2;
            if (p4 == 0)
                break;
            n6 = at<uint8_t>(p4 + 15);
        }
        n5 = p2->i32_0000;
    }
    p1->i32_0000 = n4 - n5;
    tick(8);
    iosSignalMalloc(fr);
    int32_t n8 = 0;
    int32_t n9 = 18967856;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        if (n8 < 11)
            n10 = n10 + at<int32_t>(n9);
        if (n8 + 1 >= 14)
            return n4 - n10;
        n8 += 1;
        n9 += 4;
    }
}

// manager_sub_010FFC50 (0x10ffc50)
int32_t manager_sub_010FFC50(gptr<S4688> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t p2, p3, n14;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n15, n16, n17, n18;
    uint64_t w1, w2;
    q128 q1;
    float x1;
    tick(8);
    p2 = windowGetMouseStatus();
    n1 = 13;
    n2 = 18967908;
    for (;;)
    {
        tick(32);
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 4;
    }
    n3 = 1;
    n4 = 0;
    for (;;)
    {
        tick(32);
        if (n3 != 0)
        {
            p3 = n4 << 2;
            switch (n4)
            {
            case 0:
            {
                g::i32_01216d30 = g::i32_01216d30 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 1:
            {
                g::i32_01216d34 = g::i32_01216d34 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 2:
            {
                g::i32_01216d38 = g::i32_01216d38 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 3:
            {
                g::i32_01216d3c = g::i32_01216d3c + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 4:
            {
                g::i32_01216d40 = g::i32_01216d40 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 5: case 6: case 10:
            {
                g::i32_01216d48 = g::i32_01216d48 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 7:
            {
                g::i32_01216d50 = g::i32_01216d50 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 8:
            {
                g::i32_01216d44 = g::i32_01216d44 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 9:
            {
                g::i32_01216d54 = g::i32_01216d54 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 11:
            {
                g::i32_01216d4c = g::i32_01216d4c + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            default: __builtin_unreachable();
            }
L_10ffe24:;
        }
        if (n4 + 1 >= 12)
            break;
        n3 = (int32_t)((uint32_t)(n4 + 1) < 12u);
        n4 += 1;
    }
    tick(8);
    n5 = GetExecModuleSize();
    g::i32_01216d58 = n5;
    tick(8);
    n6 = manager_sub_010FFAC8(18967904, 18967908, fr);
    g::i32_01216d5c = n6;
    n7 = (at<int32_t>(at<int32_t>(g::i32_001e0bf4 - 4)) & 0xffffffu) << 2;
    g::i32_0118cbc8 = n7;
    g::i32_0118cbcc = 33554432 - n7;
    if (((uint64_t)((int64_t)(p1->u64_01b8 << 29) >> 32) & 1ull) != 0ull)
    {
        if (at<int32_t>(p2 + 36) != 0)
        {
            n8 = g::i32_0118cbd0;
            g::i32_0118cbd0 = n8 + 1;
            if ((uint32_t)(n8 + 1) >= 4u)
                g::i32_0118cbd0 = 0;
            tick(8);
            createBinaryMemoryInfoWindow();
        }
        if (at<int32_t>(p2 + 32) != 0)
            g::i32_0118cbd4 = g::i32_0118cbd4 ^ 1;
    }
    n9 = 0;
    w1 = 0x1190000ull;
    n10 = 0;
    n11 = 0;
    n12 = 0;
    for (;;)
    {
        tick(32);
        n13 = at<int32_t>(n9 + 18967856);
        n14 = at<int32_t>(n9 + g::a_0118cb98);
        if (n14 == 0)
            trap(0x10fff40u);
        if (!(udiv((uint32_t)((n13 * 3 << 3) + n13 << 2), n14) < (uint32_t)at<int32_t>((g::i32_0118cbd0 << 2) + g::a_01194ba0)))
        {
            n15 = at<int32_t>((uint32_t)w1 - 13356) != 0 ? int32_t(n9 + g::a_0118cb60) : int32_t(n9 + g::a_0118cb28);
            n16 = at<int32_t>(n15);
            at<q128>(fr) = q128{w1, w2};
            tick(8);
            n17 = lib::strlen(n16);
            q1 = at<q128>(fr);
            w1 = q1.lo;
            w2 = q1.hi;
            n10 = n10 < n17 ? n17 : n10;
            n11 += 1;
        }
        if (n12 + 1 >= 14)
            break;
        n9 = n12 + 1 << 2;
        n12 += 1;
    }
    p1->u64_01b8 = p1->u64_01b8 & 0xffffffffffffffdfull | sx64((int32_t)(0 < n11)) << 5;
    if (at<int32_t>((uint32_t)w1 - 13356) == 0)
        p1->f32_01b0 = (float)toint((float)n10 * 7.5f + 152.0f);
    else
        p1->f32_01b0 = (float)n10 * 7.5f + 4e+01f;
    n18 = (n11 << 4) + 2;
    x1 = fin(p1->f32_01b0) + 64.0f;
    p1->f32_01b4 = (float)n18;
    p1->f32_01b0 = x1;
    r_f0 = x1;
    return n18;
}

// InitObjectManagerResourceInfo (0x11008c0)
void InitObjectManagerResourceInfo(int32_t n1)
{
    g::i32_0118cb20 = n1;
    isysInitGroup(n1 + 4);
    isysInitGroup(uint32_t(g::i32_0118cb20));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 8));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 12));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 16));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 20));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 24));
}

// initSkelObjResource (0x1100938)
int32_t initSkelObjResource(gptr<S4700> p1)
{
    if (p1 == 0)
        return 0;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else if (p2 == g::i32_001e0ed4)
        p3 = 0;
    else
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return at<int32_t>(p3 + 8);
}

// initDispObjResource (0x11009a8)
int32_t initDispObjResource(gptr<S4701> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initShadowObjResource (0x1100a18)
int32_t initShadowObjResource(gptr<S4702> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initColObjResource (0x1100a88)
int32_t initColObjResource(gptr<S4703> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initAnimationObjResource (0x1100af8)
int32_t initAnimationObjResource(gptr<S4704> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initClothObjResource (0x1100b68)
int32_t initClothObjResource(gptr<S4705> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// SearchLayoutObjDefByName (0x1100c60)
int32_t SearchLayoutObjDefByName(gptr<S4710> p1, int32_t n1)
{
    uint32_t n2, p2, p3;
    int32_t n3, n4, n5, n6, n7, n8;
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
                goto L_1100d3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100d3c:;
    return 0;
}

// SearchScriptLayoutObjDefByName (0x1100d60)
int32_t SearchScriptLayoutObjDefByName(gptr<S4711> p1, int32_t n1)
{
    uint32_t n2, p2, p3;
    int32_t n3, n4, n5, n6, n7, n8;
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
                goto L_1100e3c;
            n6 += 52;
            n7 -= 1;
        }
        return n6;
    }
L_1100e3c:;
    return 0;
}

// SearchLwsOrientObjDefByName (0x1100e60)
int32_t SearchLwsOrientObjDefByName(gptr<S4712> p1, int32_t n1)
{
    uint32_t n2, p2, p3;
    int32_t n3, n4, n5, n6, n7, n8;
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
                goto L_1100f3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100f3c:;
    return 0;
}

// initScriptAnimationObj (0x1100f60)
int32_t initScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S3727> p1, int32_t n5, gptr<S3729> p2, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 448;
    const int32_t n7 = p1->i32_0000;
    const uint32_t n8 = p2->i32_0034;
    const int32_t n9 = p2->i32_002c;
    const int32_t n10 = p2->i32_0014;
    const int32_t n11 = p2->i32_0020;
    const int32_t n12 = p2->p_0004;
    const int32_t n13 = p2->i32_0008;
    const int32_t n14 = p2->p_0010;
    const int32_t n15 = p2->p_0000;
    at<int32_t>(fr + 244) = p2->i32_000c;
    at<int32_t>(fr + 248) = n9;
    at<int32_t>(fr + 252) = n8 | 7;
    const int32_t n16 = at<int32_t>(sp);
    at<int32_t>(fr + 192) = n7;
    at<int32_t>(fr + 228) = n11;
    at<int32_t>(fr + 232) = n15;
    at<int32_t>(fr + 236) = n12;
    at<int32_t>(fr + 240) = n13;
    at<int32_t>(fr + 256) = n14;
    at<int32_t>(fr + 196) = 1;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = 0;
    at<int32_t>(fr + 208) = 0;
    at<int32_t>(fr + 212) = 0;
    at<int32_t>(fr + 216) = 0;
    at<int32_t>(fr + 220) = 0;
    at<int32_t>(fr + 224) = 0;
    at<int32_t>(fr + 260) = 0;
    at<int32_t>(fr + 264) = 0;
    at<int32_t>(fr + 268) = n10;
    const int32_t n17 = p2->i32_0028;
    const int32_t n18 = p2->i32_0024;
    at<float>(fr + 272) = p2->f32_0018;
    at<int32_t>(fr + 276) = n18;
    at<int32_t>(fr + 308) = n17;
    at<int32_t>(fr + 280) = 0;
    at<int32_t>(fr + 284) = 0;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 292) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = 0;
    at<int32_t>(fr + 304) = 0;
    at<int32_t>(fr + 312) = 0;
    at<int32_t>(fr + 316) = n3;
    at<int32_t>(fr + 324) = 4096;
    at<int32_t>(fr + 328) = n6;
    at<int32_t>(fr + 336) = n16;
    at<int32_t>(fr + 356) = n1;
    at<int32_t>(fr + 360) = n2;
    at<int32_t>(fr + 364) = p1;
    at<int32_t>(fr + 376) = n5;
    at<int32_t>(fr + 380) = 1;
    at<int32_t>(fr + 320) = 0;
    at<int32_t>(fr + 332) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 344) = 0;
    at<int32_t>(fr + 348) = 0;
    at<int32_t>(fr + 352) = 0;
    at<int32_t>(fr + 368) = 1;
    at<int32_t>(fr + 372) = 0;
    uint32_t p3 = fr + 192;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 384)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x1;
    const int32_t n19 = CreateScriptAnimationObj(n4, 0, fr, fr, x1);
    r_f0 = x1;
    return n19;
}

// initLightObj (0x1101108)
int32_t initLightObj(int32_t n1, gptr<S4713> p1, gptr<S3729> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    tick(8);
    lib::memset(fr + 176, 0, 124);
    const int32_t n2 = p2->i32_0024;
    const int32_t n3 = p2->i32_0014;
    const float x1 = p2->f32_0018;
    const int32_t n4 = p1->i32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = p1->f32_0010;
    const float x5 = p1->f32_0024;
    const float x6 = p1->f32_0014;
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0020;
    at<int32_t>(fr + 176) = g::a_011949f0;
    at<int32_t>(fr + 180) = 1;
    at<int32_t>(fr + 252) = n3;
    at<float>(fr + 256) = x1;
    at<int32_t>(fr + 260) = n2;
    at<int32_t>(fr + 300) = n4;
    at<float>(fr + 304) = x2;
    at<float>(fr + 308) = x3;
    at<float>(fr + 312) = x4;
    at<int32_t>(fr + 316) = 0;
    at<float>(fr + 320) = x6;
    at<float>(fr + 324) = x7;
    at<float>(fr + 328) = x8;
    at<float>(fr + 336) = x9;
    at<float>(fr + 340) = x5;
    at<int32_t>(fr + 332) = 0;
    uint32_t p3 = fr + 176;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 336)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    tick(8);
    float x10;
    const int32_t n5 = CreateLightObj(n1, 16, fr, fr, x10);
    r_f0 = x10;
    return n5;
}

// initScriptSpriteObj (0x1101238)
int32_t initScriptSpriteObj(int32_t n1, gptr<S4626> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    const int32_t n6 = p1->i32_0000;
    const int32_t n7 = p1->i32_0004 & 0x3ffffu;
    at<int32_t>(fr + 100) = (uint32_t)p1 + 4;
    at<int32_t>(fr + 96) = n6;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8;
    if (p2 == 0)
        n8 = 0;
    else
        n8 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const int32_t n9 = fr + 192;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    const int32_t n10 = p1->i32_002c;
    const float x6 = p1->f32_0030;
    const float x7 = p1->f32_0034;
    const float x8 = p1->f32_0038;
    const float x9 = p1->f32_003c;
    const int32_t n11 = p1->i32_0040;
    const int32_t n12 = p1->i32_0014;
    const int32_t n13 = p1->i32_0008;
    const int32_t n14 = p1->i32_000c;
    at<int32_t>(fr + 104) = n8;
    at<float>(fr + 108) = x1;
    at<float>(fr + 112) = x2;
    at<float>(fr + 116) = x3;
    at<float>(fr + 120) = x4;
    at<float>(fr + 124) = x5;
    at<int32_t>(fr + 128) = n10;
    at<float>(fr + 132) = x6;
    at<float>(fr + 136) = x7;
    at<float>(fr + 140) = x8;
    at<float>(fr + 144) = x9;
    at<int32_t>(fr + 148) = n11;
    at<int32_t>(fr + 152) = n12;
    at<int32_t>(fr + 156) = n13;
    at<int32_t>(fr + 160) = n2;
    at<int32_t>(fr + 164) = n14;
    at<int32_t>(fr + 168) = n4;
    at<int32_t>(fr + 172) = n3;
    at<int32_t>(fr + 176) = n5;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 188) = 0;
    uint32_t p3 = fr + 96;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == n9)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x10;
    const int32_t n15 = CreateScriptSpriteObj(n1, p1->i32_0010, fr, fr, x10);
    r_f0 = x10;
    return n15;
}

// initScriptSpriteMenuObj (0x1101390)
int32_t initScriptSpriteMenuObj(int32_t n1, gptr<S4714> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const uint32_t p2 = (g::i32_0118fe10 << 2) + (uint32_t)p1;
    const uint32_t n6 = at<int32_t>(p2);
    at<int32_t>(fr + 80) = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n7));
    int32_t n8;
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const int32_t n9 = g::i32_0118fe10;
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const float x4 = p1->f32_0024;
    const int32_t n10 = fr + 144;
    const float x5 = p1->f32_0028;
    const float x6 = p1->f32_002c;
    const int32_t n11 = p1->i32_0030;
    const int32_t n12 = p1->i32_0014;
    const int32_t n13 = p1->i32_0008;
    const int32_t n14 = p1->i32_000c;
    at<int32_t>(fr + 84) = n8;
    at<int32_t>(fr + 88) = (uint32_t)p1 + (n9 << 2);
    at<float>(fr + 92) = x1;
    at<float>(fr + 96) = x2;
    at<float>(fr + 100) = x3;
    at<float>(fr + 104) = x4;
    at<float>(fr + 108) = x5;
    at<float>(fr + 112) = x6;
    at<int32_t>(fr + 116) = n11;
    at<int32_t>(fr + 120) = n12;
    at<int32_t>(fr + 124) = n13;
    at<int32_t>(fr + 128) = n2;
    at<int32_t>(fr + 132) = n14;
    at<int32_t>(fr + 136) = n4;
    at<int32_t>(fr + 140) = n3;
    at<int32_t>(fr + 144) = n5;
    at<int32_t>(fr + 148) = 0;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 0;
    uint32_t p4 = fr + 80;
    uint32_t p5 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p4 + 8);
        const uint64_t w2 = at<uint64_t>(p4 + 16);
        const uint64_t w3 = at<uint64_t>(p4 + 24);
        at<uint64_t>(p5) = at<uint64_t>(p4);
        at<uint64_t>(p5 + 8) = w1;
        at<uint64_t>(p5 + 16) = w2;
        at<uint64_t>(p5 + 24) = w3;
        if (p4 + 32 == n10)
            break;
        p4 += 32;
        p5 += 32;
    }
    const int32_t n15 = p1->i32_0010;
    const uint64_t w4 = at<un64>(p4 + 40);
    at<un64>(p5 + 32) = at<un64>(p4 + 32);
    at<un64>(p5 + 40) = w4;
    tick(8);
    float x7;
    const int32_t n16 = CreateScriptSpriteMenuObj(n1, n15, fr, fr, x7);
    r_f0 = x7;
    return n16;
}

// initParticleObject (0x1101500)
uint32_t initParticleObject(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint64_t w1 = at<un64>(g::a_01194a10);
    const uint64_t w2 = at<un64>(g::a_01194a18);
    at<un64>(fr) = at<un64>(g::a_01194a08);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    tick(8);
    const int32_t n4 = CreateGeoDispObj(n1, n2, fr, n3, fr);
    uint32_t p1;
    if (n4 != 0)
    {
        p1 = n4;
        at<int32_t>(p1 + 264) = 0;
        return p1;
    }
    p1 = CreateGeoDispObj(g::a_001e0c88, n2, fr, 0, fr);
    at<int32_t>(p1 + 264) = 0;
    return p1;
}

// initAmbientLightObj (0x1101580)
int32_t initAmbientLightObj(int32_t n1, gptr<S4608> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n3));
    uint32_t p3;
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const int32_t n4 = at<int32_t>(p3 + 12);
    const int32_t n5 = p1->i32_0008;
    at<int32_t>(fr + 24) = p1->i32_000c;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 20) = n5;
    const int32_t n6 = at<int32_t>(fr + 24);
    at<un64>(fr) = at<un64>(fr + 16);
    at<int32_t>(fr + 8) = n6;
    tick(8);
    float x1;
    const int32_t n7 = CreateAmbientLightObj(n1, 16, fr, n2, fr, x1);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    uint32_t nd;
    slot::isysAddGroupWithLinkParam(n7, g::i32_0118cb20 + 20, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1101638u);
    r_f0 = x1;
    return n7;
}

// InitBinarySize (0x1101650)
void InitBinarySize()
{
    int32_t n1 = 11;
    int32_t n2 = 18967852;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// skelSegInit (0x1101738)
int32_t skelSegInit(gptr<S4716> p1, float x1)
{
    const int32_t n1 = p1->i32_000c;
    const gptr<S9738> p2 = p1->p_0010;
    if (n1 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    uint32_t p4 = p2->i32_0008;
    int32_t n3 = n1 - 1;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(p4 + 32);
        int32_t n5 = p3 + 24;
        int32_t n6 = 1;
        int32_t n7 = p3 + 24;
        for (;;)
        {
            const float x2 = manager_sub_010FC428(n4, n7, x1);
            if (n6 - 1 == -1)
                break;
            n6 -= 1;
            n7 = n5 + 4;
            n5 += 4;
            x1 = x2;
        }
        const int32_t n2 = manager_sub_010FC618(p3 + 32);
        if (n3 - 1 == -1)
            return n2;
        p4 = at<int32_t>(p3 + 44);
        p3 += 36;
        n3 -= 1;
    }
}

// unloadCdMotionFile (0x1101920)
int32_t unloadCdMotionFile(gptr<S1139> p1, int32_t n1, uint32_t sp)
{
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    const int32_t n2 = at<int32_t>(p2 + 12);
    if (n2 == 0)
        return n2;
    at<int32_t>(p2 + 12) = 0;
    tick(8);
    const int32_t n3 = sheetFileGetSize(p1);
    g::i32_01216d00 = g::i32_01216d00 - n3;
    uint32_t nd;
    float xd;
    return slot::isysRequestDeleteObj(n1, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// garbageNmoCallBack (0x1101998)
int32_t garbageNmoCallBack(gptr<S1120> p1, gptr<S0003> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd;
    isysMoveModuleObj(p1, p2, fr, xd);
    uint32_t nd;
    slot::isysResolveOneModuleObj(p1, fr, xd, nd, 0x11019b4u);
    const gptr<S9881> p3 = p1->p_0020;
    return modelReInitialize(p3, sp);
}

// unloadCdNmoFile (0x11019d0)
int32_t unloadCdNmoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d14 = g::i32_01216d14 - n2;
    tick(8);
    float xd;
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    uint32_t nd;
    float x2;
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// garbageNsoCallBack (0x1101a38)
uint64_t garbageNsoCallBack(gptr<S1120> p1, gptr<S0003> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd;
    isysMoveModuleObj(p1, p2, fr, xd);
    uint32_t nd;
    slot::isysResolveOneModuleObj(p1, fr, xd, nd, 0x1101a54u);
    const gptr<S9881> p3 = p1->p_0020;
    return shadowModelReInit(p3);
}

// unloadCdNsoFile (0x1101a68)
int32_t unloadCdNsoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d18 = g::i32_01216d18 - n2;
    tick(8);
    float xd;
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    uint32_t nd;
    float x2;
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// garbageNtoCallBack (0x1101ad0)
gptr<S9881> garbageNtoCallBack(gptr<S1120> p1, gptr<S0003> p2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float xd;
    isysMoveModuleObj(p1, p2, fr, xd);
    const gptr<S9881> p3 = p1->p_0020;
    at<int32_t>(p3->i32_000c + 40) = p1;
    return p3;
}

// unloadCdNtoFile (0x1101b00)
int32_t unloadCdNtoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d1c = g::i32_01216d1c - n2;
    tick(8);
    texDelete(p2);
    tick(8);
    float xd;
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    uint32_t nd;
    float x2;
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// loadCdWinTexFile (0x1101b70)
int32_t loadCdWinTexFile(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1101bb0u);
    if (n7 == 0)
        return 0;
    slot::sheetFileRead(n1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1101bccu);
    const int32_t n9 = slot::isysGetXffEntryPointPreRelocation(n7, fr, xd, nd, 0x1101bd4u);
    tick(8);
    const int32_t n10 = texGetWorkSize(n9);
    const int32_t n8 = slot::isysCreateModuleObjExisted(n7, n10, g::a_001e0c88, 1, 0, 1, g::a_001e0c88, 0, fr, xd, nd, 0x1101bfcu);
    if (n8 == 0)
        return n8;
    g::i32_01216d1c = g::i32_01216d1c + (uint32_t)w1;
    tick(8);
    texInitialize(n8, 0, fr);
    tick(8);
    windowSetTex(n8);
    return n8;
}

// unloadCdWinTexFile (0x1101c50)
int32_t unloadCdWinTexFile(int32_t n1, gptr<S1139> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n3 = sheetFileGetSize(p1);
    g::i32_01216d1c = g::i32_01216d1c - n3;
    uint32_t nd;
    float x2;
    const int32_t n4 = slot::isysRequestDeleteObj(n2, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n4;
}

// loadCdNfbFile (0x1101ca8)
int32_t loadCdNfbFile(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1101cd8u);
    if (n7 == 0)
        return n7;
    slot::sheetFileRead(n1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1101cf4u);
    tick(8);
    kSetTex(n7);
    return n7;
}

// unloadCdNfbFile (0x1101d18)
int32_t unloadCdNfbFile(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp, float &r_f0)
{
    if (n3 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd;
    float x2;
    const int32_t n9 = slot::iosFree(n3, n2, n3, n4, n5, n6, n7, n8, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n9;
}

// unloadCdXffFile (0x1101e50)
int32_t unloadCdXffFile(gptr<S1139> p1, int32_t n1, uint32_t sp)
{
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d28 = g::i32_01216d28 - n2;
    if (n1 == 0)
        return n2;
    uint32_t nd;
    float xd;
    return slot::isysRequestDeleteObj(n1, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// garbageColResCallBack (0x1101ea0)
int32_t garbageColResCallBack(int32_t n1, int32_t n2, uint32_t sp)
{
    float xd;
    return isysMoveModuleObj(n1, n2, sp, xd);
}

// unloadCdColResFile (0x1101eb8)
int32_t unloadCdColResFile(gptr<S1139> p1, gptr<S4724> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = IsClusterCollision(p2->i32_0020);
    if (n1 == 0)
    {
        tick(8);
        const int32_t n2 = sheetFileGetSize(p1);
        g::i32_01216d0c = g::i32_01216d0c - n2;
    }
    else
    {
        tick(8);
        const int32_t n3 = sheetFileGetSize(p1);
        g::i32_01216d04 = g::i32_01216d04 - n3;
    }
    uint32_t nd;
    float x1;
    const int32_t n4 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// initAnimDefSeg (0x1101f38)
int32_t initAnimDefSeg(gptr<S4730> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = p1->i32_000c;
    const gptr<S3703> p2 = p1->p_0010;
    if (n2 - 1 == -1)
        return -1;
    int32_t n4 = p2;
    int32_t n5 = n2 - 1;
    int32_t n6 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n3 = initAnimDefSegOneElement(n6, n1, fr);
        if (n5 - 1 == -1)
            return n3;
        n5 -= 1;
        n6 = n4 + 116;
        n4 += 116;
    }
}

// deleteAnimDefSeg (0x1101f98)
int32_t deleteAnimDefSeg(gptr<S4731> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n8 = p1->i32_000c;
    const gptr<S9739> p2 = p1->p_0010;
    if (n8 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    int32_t n10 = n8 - 1;
    int32_t n9 = -1;
    for (;;)
    {
        tick(32);
        const int32_t n11 = at<int32_t>(p3 + 108);
        if (n11 != 0)
        {
            float xd;
            uint32_t nd;
            n9 = slot::isysRequestDeleteObj(n11, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1101fdcu);
            at<int32_t>(p3 + 108) = 0;
        }
        if (n10 - 1 == -1)
            return n9;
        p3 += 116;
        n10 -= 1;
    }
}

// initLwsOriDefSeg (0x1102000)
int32_t initLwsOriDefSeg(gptr<S4732> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_000c;
    const gptr<S4668> p2 = p1->p_0010;
    if (n1 - 1 == -1)
        return -1;
    int32_t n3 = p2;
    int32_t n4 = n1 - 1;
    int32_t n5 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n2 = manager_sub_010FCF98(n5, fr);
        if (n4 - 1 == -1)
            return n2;
        n4 -= 1;
        n5 = n3 + 24;
        n3 += 24;
    }
}

// deleteLwsOriDefSeg (0x1102060)
int32_t deleteLwsOriDefSeg(gptr<S4733> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n8 = p1->i32_000c;
    const int32_t n9 = p1->i32_0010;
    if (n8 - 1 == -1)
        return -1;
    uint32_t p2 = n9;
    int32_t n11 = n8 - 1;
    for (;;)
    {
        tick(32);
        const int32_t n12 = at<int32_t>(p2 + 16) & 0x3ffffu;
        const uint32_t p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n12));
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14;
        if (p3 == 0)
            n14 = 0;
        else
            n14 = p3 == n13 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        const int32_t n15 = at<int32_t>(p2 + 16) & 0x3ffffu;
        const uint32_t p4 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n15));
        const int32_t n16 = g::i32_001e0ed4;
        int32_t n10;
        if (p4 == 0)
            n10 = 0;
        else
            n10 = p4 == n16 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
        if (n10 - 1 != -1)
        {
            uint32_t p5 = n14;
            int32_t n17 = n10 - 1;
            for (;;)
            {
                tick(32);
                const int32_t n18 = at<int32_t>(p5 + 40);
                if (n18 != 0)
                {
                    float xd;
                    uint32_t nd;
                    n10 = slot::isysRequestDeleteObj(n18, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110215cu);
                    at<int32_t>(p5 + 40) = 0;
                }
                if (n17 - 1 == -1)
                    break;
                p5 += 44;
                n17 -= 1;
            }
        }
        if (n11 - 1 == -1)
            return n10;
        p2 += 24;
        n11 -= 1;
    }
}

// EntryObjectManagerCollisionGroup (0x11021a0)
int32_t EntryObjectManagerCollisionGroup(int32_t n1, gptr<S4734> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    int32_t n2, n3, n4, n5, n11, n12, n6, n10, n7, n9, n8, n13, n14, n15;
    uint32_t nd, p2, p3;
    float x1, xd;
    bool b1;
    n2 = g::i32_0118cb20;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x11021f0u);
    at<int32_t>(at<int32_t>(p2 + 372) + 32) = p1->i16_000c;
    n3 = (uint32_t)p1 + 16;
    n4 = n2 + 96;
    n5 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n3) != 0)
        {
            n12 = slot::isysGroupForFirst(n4 + 4, 0, n6, n7, n8, n9, n10, n11, fr, x1, nd, 0x110221cu);
            n13 = 0;
            for (;;)
            {
                tick(32);
                if (n12 == 0)
                {
                    n14 = 0;
                    break;
                }
                n13 = at<int32_t>(n12);
                p3 = slot::GetLayoutClass(n13, fr, xd, nd, 0x1102248u);
                if (!(at<int32_t>(at<int32_t>(p3 + 372) + 32) < p1->i16_000c))
                {
                    slot::isysAddGroupRelativeWithLinkParam(n1, n4 + 4, n12, 0, 0, 0, slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102280u);
                    n14 = 1;
                    break;
                }
                n15 = slot::isysGroupForNext(n12, x1, nd, 0x1102230u);
                n12 = n15;
            }
            if (n13 != 0)
                slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102294u);
            if (n14 != 0)
                goto L_11022b4;
            slot::isysAddGroupWithLinkParam(n1, n4 + 4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x11022b0u);
        }
L_11022b4:;
        b1 = n5 + 1 < 16;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n3 += 4;
        n4 += 4;
        n5 += 1;
    }
}

// EntryInterestGroup (0x11022f8)
int32_t EntryInterestGroup(int32_t n1, int32_t n2, gptr<S4735> p1, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    int32_t n8;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n8 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n8 = 0;
    int32_t n9 = n8 + 52;
    int32_t n10 = n1 + 4;
    int32_t n11 = 15;
    for (;;)
    {
        tick(32);
        int32_t n12 = at<int32_t>(n9);
        if (n12 != 0)
        {
            uint32_t nd;
            float xd;
            n12 = slot::isysAddGroupWithLinkParam(n2, n10, 0, 0, n1, n3, n4, n5, fr, xd, nd, 0x11023a0u);
        }
        if (n11 - 1 < 0)
            return n12;
        n9 += 4;
        n10 += 4;
        n11 -= 1;
    }
}

// objectmanager_mallocerrorfunc (0x11023f0)
int32_t objectmanager_mallocerrorfunc()
{
    if (g::i32_0118cbd0 == 0)
        return 18415616;
    int32_t n2 = g::a_0118cb98;
    int32_t n3 = 13;
    int32_t n1 = g::i32_0118cb98;
    for (;;)
    {
        if (n1 == 0)
            trap(0x110241cu);
        if (n3 - 1 < 0)
            return n1;
        n3 -= 1;
        n1 = at<int32_t>(n2 + 4);
        n2 += 4;
    }
}

// initScriptSystem (0x1102788)
void initScriptSystem()
{
    int32_t n1 = g::a_0118cc70;
    int32_t n2 = 15;
    int32_t n3 = g::a_0118cc70;
    for (;;)
    {
        isysInitGroup(n3);
        if (n2 - 1 < 0)
            return;
        n2 -= 1;
        n3 = n1 + 4;
        n1 += 4;
    }
}

// createScriptObj (0x11027d0)
int32_t createScriptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n9 = isysGetSubThreadWorkSize(n4);
    tick(8);
    float xd;
    const int32_t n10 = _isysCreateObj(n3, 6, 144, n5 + n9 + 51, g::a_01102b40, 4, 0, fr, xd);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_01102bb0);
    tick(8);
    isysInitISYSLetterObj(n10, 0, 0, 0, 0, 0, fr);
    tick(8);
    lib::memset(fr, 0, 36);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n6;
    at<int32_t>(fr + 16) = n7;
    at<int32_t>(fr + 20) = n8;
    uint32_t nd;
    float x1;
    slot::initScriptObj(n10, fr, at<int32_t>(n10), fr, x1, nd, 0x1102898u);
    r_f0 = x1;
    return n10;
}

// execScript (0x1102930)
int32_t execScript(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    int32_t n7 = g::a_0118cc70;
    int32_t n8 = 15;
    int32_t n9 = g::a_0118cc70;
    for (;;)
    {
        tick(32);
        uint32_t nd;
        float x1;
        const int32_t n10 = slot::manager_sub_01102638(n9, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x110295cu);
        if (n8 - 1 < 0)
        {
            r_f0 = x1;
            return n10;
        }
        n8 -= 1;
        n9 = n7 + 4;
        n7 += 4;
    }
}

// flushScriptObjImmediate (0x1102978)
int32_t flushScriptObjImmediate(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102994u);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3;
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029b0u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029c8u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11029dcu);
    int32_t n5;
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11029f8u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102a04u);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102a20u);
    float x1;
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// GetScriptObjWorkSize (0x1102a40)
int32_t GetScriptObjWorkSize(gptr<S4617> p1)
{
    const int32_t n1 = p1->i32_0008;
    return isysGetSubThreadWorkSize(n1);
}

// SetScriptObjDeleteCallBackFunc (0x1102a58)
uint32_t SetScriptObjDeleteCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102a74u);
    at<int32_t>(p1 + 88) = n3;
    at<int32_t>(p1 + 84) = n2;
    return p1;
}

// SetScriptObjDeleteCallBackFunc2 (0x1102a90)
void SetScriptObjDeleteCallBackFunc2(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102aacu);
    at<int32_t>(p1 + 96) = n3;
    at<int32_t>(p1 + 92) = n2;
}

// SetScriptObjFinishCallBackFunc (0x1102ac8)
uint32_t SetScriptObjFinishCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102ae4u);
    at<int32_t>(p1 + 80) = n3;
    at<int32_t>(p1 + 76) = n2;
    return p1;
}

// setScriptObjArgument (0x1102b18)
void setScriptObjArgument(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102b2cu);
    at<int32_t>(p1 + 36) = n2;
}

// manager_sub_01102BB0 (0x1102bb0)
int32_t manager_sub_01102BB0(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102bccu);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3;
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102be8u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102c00u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c14u);
    int32_t n5;
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1102c30u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102c3cu);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c58u);
    float x1;
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// scriptIntrSignal (0x1102c88)
uint64_t scriptIntrSignal(gptr<S4751> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint64_t w1 = p1->u64_0000;
    uint32_t nd;
    float xd;
    if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
    {
        const int32_t n7 = slot::isysGroupForFirst((uint32_t)p1 + 8, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102cc0u);
        int32_t n8;
        if (n7 == 0)
            n8 = 0;
        else
        {
            n8 = at<int32_t>(n7);
            uint32_t p2 = n7;
            for (;;)
            {
                tick(32);
                const uint32_t p3 = slot::GetScriptClass(n8, fr, xd, nd, 0x1102cd8u);
                const uint32_t p4 = at<int32_t>(p3 + 56);
                if (p4 == 0 || at<int32_t>(p4) < p1->i32_0000)
                {
                    at<int32_t>(p3 + 56) = p1;
                    at<int32_t>(p3 + 60) = at<int32_t>(p2 + 8);
                }
                const int32_t n9 = slot::isysGroupForNext(p2, xd, nd, 0x1102d14u);
                if (n9 == 0)
                    break;
                n8 = at<int32_t>(n9);
                p2 = n9;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102d30u);
        w1 = p1->u64_0000;
    }
    const uint64_t w2 = w1 >> 33 & 1ull;
    if (w2 == 0ull)
        return w2;
    const uint32_t p5 = slot::isysGroupForFirst((uint32_t)p1 + 16, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102d4cu);
    int32_t n10, n11;
    if (p5 == 0)
    {
        n10 = 0;
        n11 = p5;
    }
    else
    {
        int32_t n12 = p5;
        uint32_t p6 = at<int32_t>(p5 + 8);
        for (;;)
        {
            tick(32);
            n10 = at<int32_t>(n12);
            const uint32_t p7 = slot::GetScriptClass(at<int32_t>(p6 + 16), fr, xd, nd, 0x1102d6cu);
            tick(8);
            createScriptObj(at<int32_t>(p6 + 4), at<int32_t>(p6 + 8), g::a_001e0c88, 4096, 0, at<int32_t>(p7 + 32), at<int32_t>(p6 + 16), 0, fr, xd);
            const uint32_t p8 = slot::isysGroupForNext(n12, xd, nd, 0x1102d9cu);
            if (p8 == 0)
            {
                n11 = p8;
                break;
            }
            n12 = p8;
            p6 = at<int32_t>(p8 + 8);
        }
    }
    if (n10 == 0)
        return sx64(n11);
    return sx64(slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, xd, nd, 0x0u));
}

// scriptIntrEntryJump (0x1102df0)
void scriptIntrEntryJump(gptr<S4757> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->u32_0004 & 1) == 0)
    {
        tick(8);
        isysInitGroup((uint32_t)p1 + 8);
        p1->u64_0000 = p1->u64_0000 | 0x100000000ull;
    }
    uint32_t nd;
    float xd;
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 8, 0, n2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteJump (0x1102e78)
int32_t scriptIntrDeleteJump(gptr<S4758> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const int32_t n7 = p1->i32_0004 & 1;
    if (n7 == 0)
        return n7;
    uint32_t nd;
    float xd;
    return slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 8, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// scriptIntrAllDeleteJump (0x1102eb8)
float scriptIntrAllDeleteJump(int32_t n1, uint32_t sp)
{
    float x1;
    isysDeleteAllGroup(n1, g::a_01103080, sp, x1);
    return x1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::SetColorParamAmbientLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8cc8u); float r1; e.si(2, nb::SetColorParamAmbientLight(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SetColorParamAmbientLight_0x10f8cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColorParamAmbientLight(m, c, r); }
void lift_d1::UpdateGlobalLightAmbient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8e40u); float r1; e.si(2, nb::UpdateGlobalLightAmbient(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void UpdateGlobalLightAmbient_0x10f8e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateGlobalLightAmbient(m, c, r); }
void lift_d1::UpdateGlobalLightDistant(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8ea8u); e.si(2, nb::UpdateGlobalLightDistant(e.i(4), e.i(5), e.i(29))); }
void UpdateGlobalLightDistant_0x10f8ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateGlobalLightDistant(m, c, r); }
void lift_d1::globalLightCalcLightNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8ff0u); nb::globalLightCalcLightNum(e.i(4), e.i(5)); }
void globalLightCalcLightNum_0x10f8ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::globalLightCalcLightNum(m, c, r); }
void lift_d1::CalcColorParamDistantLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f90c8u); nb::CalcColorParamDistantLight(e.i(4), e.i(29)); }
void CalcColorParamDistantLight_0x10f90c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcColorParamDistantLight(m, c, r); }
void lift_d1::CalcColorParamAmbientLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9110u); e.sf(0, nb::CalcColorParamAmbientLight(e.i(4), e.i(29))); }
void CalcColorParamAmbientLight_0x10f9110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcColorParamAmbientLight(m, c, r); }
void a6ad::GetNextWorkLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9270u); e.si(2, nb::GetNextWorkLightClass(e.i(4))); }
void GetNextWorkLightClass_0x10f9270(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetNextWorkLightClass(m, c, r); }
void lift_d1::GetImpactWorstWorkLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f92b0u); e.si(2, nb::GetImpactWorstWorkLightClass(e.i(4))); }
void GetImpactWorstWorkLightClass_0x10f92b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetImpactWorstWorkLightClass(m, c, r); }
void CreateLightObj_0x10f9338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9338u); float r1; e.si(2, nb::CreateLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GetLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f93f0u); e.si(2, nb::GetLightClass(e.i(4))); }
void GetLightClass_0x10f93f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLightClass(m, c, r); }
void lift_d1::CreateAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9410u); float r1; e.si(2, nb::CreateAmbientLightObj(e.i(4), e.i(5), e.i(6), e.i(31), e.i(29), r1)); e.sf(0, r1); }
void CreateAmbientLightObj_0x10f9410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAmbientLightObj(m, c, r); }
void manager_sub_010F9480_0x10f9480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9480u); e.si(2, nb::manager_sub_010F9480(e.i(4), e.i(29))); }
void InitLightObj_0x10f9498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9498u); float r1; e.si(2, nb::InitLightObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetAmbientLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9508u); e.si(2, nb::GetAmbientLightClass(e.i(4))); }
void GetAmbientLightClass_0x10f9508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAmbientLightClass(m, c, r); }
void lift_d1::manager_sub_010F9528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9528u); nb::manager_sub_010F9528(); }
void manager_sub_010F9528_0x10f9528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9528(m, c, r); }
void a6ad::InitAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9530u); e.si(2, nb::InitAmbientLightObj(e.i(4), e.i(5))); }
void InitAmbientLightObj_0x10f9530(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAmbientLightObj(m, c, r); }
void lift_d1::manager_sub_010F9560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9560u); e.sf(0, nb::manager_sub_010F9560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_010F9560_0x10f9560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9560(m, c, r); }
void lift_d1::InitLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f99f8u); nb::InitLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(29)); }
void InitLwsDemoOrientManagerObj_0x10f99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::CreateLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9ac0u); e.si(2, nb::CreateLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLwsDemoOrientManagerObj_0x10f9ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b58u); nb::SetLwoDemoOrientManagerObjCutFinishFlag(e.i(4), e.i(5)); }
void SetLwoDemoOrientManagerObjCutFinishFlag_0x10f9b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(m, c, r); }
void FlushLwsDemoOrientManagerObj_0x10f9b60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b60u); e.si(2, nb::FlushLwsDemoOrientManagerObj(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010F9B78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b78u); float r1; e.si(2, nb::manager_sub_010F9B78(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F9B78_0x10f9b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9B78(m, c, r); }
void a6ad::GetLwsDemoOrientManagerObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c30u); e.si(2, nb::GetLwsDemoOrientManagerObjWorkSize(e.i(4))); }
void GetLwsDemoOrientManagerObjWorkSize_0x10f9c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLwsDemoOrientManagerObjWorkSize(m, c, r); }
void manager_sub_010FA190_0x10fa190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa190u); nb::manager_sub_010FA190(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29)); }
void lift_d1::manager_sub_010FA830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa830u); nb::manager_sub_010FA830(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29)); }
void manager_sub_010FA830_0x10fa830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FA830(m, c, r); }
void lift_d1::GetLwsOrientWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fb9c8u); e.si(2, nb::GetLwsOrientWorkSize(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetLwsOrientWorkSize_0x10fb9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLwsOrientWorkSize(m, c, r); }
void a6ad::IsLwsOrientRootNode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc190u); e.si(2, nb::IsLwsOrientRootNode(e.i(4))); }
void IsLwsOrientRootNode_0x10fc190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::IsLwsOrientRootNode(m, c, r); }
void lift_d1::GetLwsOrientNodeNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc1f0u); e.si(2, nb::GetLwsOrientNodeNum(e.i(4))); }
void GetLwsOrientNodeNum_0x10fc1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLwsOrientNodeNum(m, c, r); }
void a7ad::GetLwsOrientInitMotionPtr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc250u); e.si(2, nb::GetLwsOrientInitMotionPtr(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetLwsOrientInitMotionPtr_0x10fc250(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetLwsOrientInitMotionPtr(m, c, r); }
void lift_d1::GetMotKToMotP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc270u); e.si(2, nb::GetMotKToMotP(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetMotKToMotP_0x10fc270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotKToMotP(m, c, r); }
void lift_d1::manager_sub_010FC428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc428u); e.sf(0, nb::manager_sub_010FC428(e.i(4), e.i(5), e.f(0))); }
void manager_sub_010FC428_0x10fc428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FC428(m, c, r); }
void lift_d1::manager_sub_010FC618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc618u); e.si(2, nb::manager_sub_010FC618(e.i(4))); }
void manager_sub_010FC618_0x10fc618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FC618(m, c, r); }
void lift_d1::loadCdNtoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcb68u); float r1; e.si(2, nb::loadCdNtoFile(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void loadCdNtoFile_0x10fcb68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNtoFile(m, c, r); }
void lift_d1::loadCdColResFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fccf0u); e.si(2, nb::loadCdColResFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(31), e.i(29))); }
void loadCdColResFile_0x10fccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdColResFile(m, c, r); }
void lift_d1::initAnimDefSegOneElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fce48u); e.si(2, nb::initAnimDefSegOneElement(e.i(4), e.i(31), e.i(29))); }
void initAnimDefSegOneElement_0x10fce48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimDefSegOneElement(m, c, r); }
void lift_d1::manager_sub_010FCF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcf98u); e.si(2, nb::manager_sub_010FCF98(e.i(4), e.i(29))); }
void manager_sub_010FCF98_0x10fcf98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FCF98(m, c, r); }
void lift_d1::setLayoutClassInitParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd2b8u); nb::setLayoutClassInitParam(e.i(4), e.i(5), e.i(7), e.i(8), e.i(29)); }
void setLayoutClassInitParam_0x10fd2b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLayoutClassInitParam(m, c, r); }
void lift_d1::initLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd758u); e.si(2, nb::initLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void initLayoutObj_0x10fd758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLayoutObj(m, c, r); }
void lift_d1::initLayoutObjVU0Secure(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd910u); e.si(2, nb::initLayoutObjVU0Secure(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void initLayoutObjVU0Secure_0x10fd910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLayoutObjVU0Secure(m, c, r); }
void lift_d1::manager_sub_010FDAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fdac8u); nb::manager_sub_010FDAC8(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010FDAC8_0x10fdac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FDAC8(m, c, r); }
void lift_d1::initScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fddb0u); e.si(2, nb::initScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void initScriptLayoutObj_0x10fddb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptLayoutObj(m, c, r); }
void lift_d1::initAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe230u); e.si(2, nb::initAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void initAliasLayoutObj_0x10fe230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAliasLayoutObj(m, c, r); }
void lift_d1::initScriptCharObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe568u); e.si(2, nb::initScriptCharObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initScriptCharObj_0x10fe568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptCharObj(m, c, r); }
void lift_d1::initScriptLwsorientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ff2b0u); e.si(2, nb::initScriptLwsorientObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initScriptLwsorientObj_0x10ff2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptLwsorientObj(m, c, r); }
void manager_sub_010FFAC8_0x10ffac8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffac8u); e.si(2, nb::manager_sub_010FFAC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010FFC50_0x10ffc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffc50u); float r1; e.si(2, nb::manager_sub_010FFC50(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLayoutObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008a0u); e.si(2, nb::GetLayoutObjGroup()); }
void GetLayoutObjGroup_0x11008a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjGroup(m, c, r); }
void lift_d1::InitObjectManagerResourceInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008c0u); nb::InitObjectManagerResourceInfo(e.i(4)); }
void InitObjectManagerResourceInfo_0x11008c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitObjectManagerResourceInfo(m, c, r); }
void a6ad::initSkelObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100938u); e.si(2, nb::initSkelObjResource(e.i(4))); }
void initSkelObjResource_0x1100938(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initSkelObjResource(m, c, r); }
void a6ad::initDispObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11009a8u); e.si(2, nb::initDispObjResource(e.i(4))); }
void initDispObjResource_0x11009a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initDispObjResource(m, c, r); }
void a6ad::initShadowObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a18u); e.si(2, nb::initShadowObjResource(e.i(4))); }
void initShadowObjResource_0x1100a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initShadowObjResource(m, c, r); }
void a6ad::initColObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a88u); e.si(2, nb::initColObjResource(e.i(4))); }
void initColObjResource_0x1100a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initColObjResource(m, c, r); }
void lift_d1::initAnimationObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100af8u); e.si(2, nb::initAnimationObjResource(e.i(4))); }
void initAnimationObjResource_0x1100af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimationObjResource(m, c, r); }
void a6ad::initClothObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100b68u); e.si(2, nb::initClothObjResource(e.i(4))); }
void initClothObjResource_0x1100b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initClothObjResource(m, c, r); }
void lift_d1::GetSkeletonFocusNodeDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c48u); e.si(2, nb::GetSkeletonFocusNodeDirect(e.i(4))); }
void GetSkeletonFocusNodeDirect_0x1100c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSkeletonFocusNodeDirect(m, c, r); }
void lift_d1::SearchLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c60u); e.si(2, nb::SearchLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchLayoutObjDefByName_0x1100c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLayoutObjDefByName(m, c, r); }
void lift_d1::SearchScriptLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100d60u); e.si(2, nb::SearchScriptLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchScriptLayoutObjDefByName_0x1100d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchScriptLayoutObjDefByName(m, c, r); }
void lift_d1::SearchLwsOrientObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100e60u); e.si(2, nb::SearchLwsOrientObjDefByName(e.i(4), e.i(5))); }
void SearchLwsOrientObjDefByName_0x1100e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLwsOrientObjDefByName(m, c, r); }
void lift_d1::initScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100f60u); float r1; e.si(2, nb::initScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initScriptAnimationObj_0x1100f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptAnimationObj(m, c, r); }
void initLightObj_0x1101108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101108u); float r1; e.si(2, nb::initLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::initScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101238u); float r1; e.si(2, nb::initScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteObj_0x1101238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteObj(m, c, r); }
void lift_d1::initScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101390u); float r1; e.si(2, nb::initScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteMenuObj_0x1101390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteMenuObj(m, c, r); }
void lift_d1::initParticleObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101500u); e.si(2, nb::initParticleObject(e.i(4), e.i(5), e.i(31), e.i(29))); }
void initParticleObject_0x1101500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initParticleObject(m, c, r); }
void lift_d1::initAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101580u); float r1; e.si(2, nb::initAmbientLightObj(e.i(4), e.i(5), e.i(31), e.i(29), r1)); e.sf(0, r1); }
void initAmbientLightObj_0x1101580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAmbientLightObj(m, c, r); }
void lift_d1::InitBinarySize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101650u); nb::InitBinarySize(); }
void InitBinarySize_0x1101650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitBinarySize(m, c, r); }
void lift_d1::createBinaryMemoryInfoWindow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101688u); nb::createBinaryMemoryInfoWindow(); }
void createBinaryMemoryInfoWindow_0x1101688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createBinaryMemoryInfoWindow(m, c, r); }
void a6ad::AddObjectManagerCollisionWorkSizeBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101690u); e.si(2, nb::AddObjectManagerCollisionWorkSizeBoss(e.i(4))); }
void AddObjectManagerCollisionWorkSizeBoss_0x1101690(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerCollisionWorkSizeBoss(m, c, r); }
void a6ad::AddObjectManagerCollisionWorkSizeStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016a8u); e.si(2, nb::AddObjectManagerCollisionWorkSizeStage(e.i(4))); }
void AddObjectManagerCollisionWorkSizeStage_0x11016a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerCollisionWorkSizeStage(m, c, r); }
void lift_d1::AddObjectManagerSheetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016c0u); nb::AddObjectManagerSheetWorkSize(e.i(4)); }
void AddObjectManagerSheetWorkSize_0x11016c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddObjectManagerSheetWorkSize(m, c, r); }
void a6ad::AddObjectManagerGameObjectSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016d8u); e.si(2, nb::AddObjectManagerGameObjectSize(e.i(4))); }
void AddObjectManagerGameObjectSize_0x11016d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerGameObjectSize(m, c, r); }
void a6ad::AddObjectManagerSeamlessWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016f0u); e.si(2, nb::AddObjectManagerSeamlessWorkSize(e.i(4))); }
void AddObjectManagerSeamlessWorkSize_0x11016f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerSeamlessWorkSize(m, c, r); }
void a6ad::getObjInitMessageDebugSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101708u); e.si(2, nb::getObjInitMessageDebugSw()); }
void getObjInitMessageDebugSw_0x1101708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getObjInitMessageDebugSw(m, c, r); }
void lift_d1::GetAmbientLightObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101718u); e.si(2, nb::GetAmbientLightObjGroup()); }
void GetAmbientLightObjGroup_0x1101718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAmbientLightObjGroup(m, c, r); }
void a6ad::GetModelObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101728u); e.si(2, nb::GetModelObjGroup()); }
void GetModelObjGroup_0x1101728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetModelObjGroup(m, c, r); }
void lift_d1::skelSegInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101738u); e.si(2, nb::skelSegInit(e.i(4), e.f(0))); }
void skelSegInit_0x1101738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::skelSegInit(m, c, r); }
void lift_d1::skelSegDel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017e0u); nb::skelSegDel(); }
void skelSegDel_0x11017e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::skelSegDel(m, c, r); }
void lift_d1::debugCreateAnimObjSegmentDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017e8u); nb::debugCreateAnimObjSegmentDisp(); }
void debugCreateAnimObjSegmentDisp_0x11017e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugCreateAnimObjSegmentDisp(m, c, r); }
void lift_d1::debugDeleteAnimObjSegmentDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017f0u); nb::debugDeleteAnimObjSegmentDisp(); }
void debugDeleteAnimObjSegmentDisp_0x11017f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugDeleteAnimObjSegmentDisp(m, c, r); }
void lift_d1::debugCreateAnimObjSegmentDefDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017f8u); nb::debugCreateAnimObjSegmentDefDisp(); }
void debugCreateAnimObjSegmentDefDisp_0x11017f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugCreateAnimObjSegmentDefDisp(m, c, r); }
void lift_d1::debugDeleteAnimObjSegmentDefDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101800u); nb::debugDeleteAnimObjSegmentDefDisp(); }
void debugDeleteAnimObjSegmentDefDisp_0x1101800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugDeleteAnimObjSegmentDefDisp(m, c, r); }
void lift_d1::unloadCdMotionFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101920u); e.si(2, nb::unloadCdMotionFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdMotionFile_0x1101920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdMotionFile(m, c, r); }
void lift_d1::garbageNmoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101998u); e.si(2, nb::garbageNmoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNmoCallBack_0x1101998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNmoCallBack(m, c, r); }
void lift_d1::unloadCdNmoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11019d0u); float r1; e.si(2, nb::unloadCdNmoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNmoFile_0x11019d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNmoFile(m, c, r); }
void lift_d1::garbageNsoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101a38u); e.sl(2, nb::garbageNsoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNsoCallBack_0x1101a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNsoCallBack(m, c, r); }
void lift_d1::unloadCdNsoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101a68u); float r1; e.si(2, nb::unloadCdNsoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNsoFile_0x1101a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNsoFile(m, c, r); }
void lift_d1::garbageNtoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ad0u); e.si(2, nb::garbageNtoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNtoCallBack_0x1101ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNtoCallBack(m, c, r); }
void lift_d1::unloadCdNtoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b00u); float r1; e.si(2, nb::unloadCdNtoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNtoFile_0x1101b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNtoFile(m, c, r); }
void lift_d1::loadCdWinTexFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b70u); e.si(2, nb::loadCdWinTexFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdWinTexFile_0x1101b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdWinTexFile(m, c, r); }
void unloadCdWinTexFile_0x1101c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101c50u); float r1; e.si(2, nb::unloadCdWinTexFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::loadCdNfbFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ca8u); e.si(2, nb::loadCdNfbFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdNfbFile_0x1101ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNfbFile(m, c, r); }
void unloadCdNfbFile_0x1101d18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101d18u); float r1; e.si(2, nb::unloadCdNfbFile(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::unloadCdXffFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101e50u); e.si(2, nb::unloadCdXffFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdXffFile_0x1101e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdXffFile(m, c, r); }
void lift_d1::garbageColResCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ea0u); e.si(2, nb::garbageColResCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageColResCallBack_0x1101ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageColResCallBack(m, c, r); }
void lift_d1::unloadCdColResFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101eb8u); float r1; e.si(2, nb::unloadCdColResFile(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void unloadCdColResFile_0x1101eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdColResFile(m, c, r); }
void lift_d1::initAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f38u); e.si(2, nb::initAnimDefSeg(e.i(4), e.i(31), e.i(29))); }
void initAnimDefSeg_0x1101f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimDefSeg(m, c, r); }
void lift_d1::deleteAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f98u); e.si(2, nb::deleteAnimDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteAnimDefSeg_0x1101f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAnimDefSeg(m, c, r); }
void lift_d1::initLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102000u); e.si(2, nb::initLwsOriDefSeg(e.i(4), e.i(29))); }
void initLwsOriDefSeg_0x1102000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLwsOriDefSeg(m, c, r); }
void lift_d1::deleteLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102060u); e.si(2, nb::deleteLwsOriDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteLwsOriDefSeg_0x1102060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteLwsOriDefSeg(m, c, r); }
void lift_d1::EntryObjectManagerCollisionGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11021a0u); float r1; e.si(2, nb::EntryObjectManagerCollisionGroup(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void EntryObjectManagerCollisionGroup_0x11021a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryObjectManagerCollisionGroup(m, c, r); }
void EntryInterestGroup_0x11022f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11022f8u); e.si(2, nb::EntryInterestGroup(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::deleteAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023c8u); nb::deleteAmbientLightObj(); }
void deleteAmbientLightObj_0x11023c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteAmbientLightObj(m, c, r); }
void a6ad::getMemoryInfoMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023d0u); e.si(2, nb::getMemoryInfoMode()); }
void getMemoryInfoMode_0x11023d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoMode(m, c, r); }
void a6ad::getMemoryInfoLightSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023e0u); e.si(2, nb::getMemoryInfoLightSw()); }
void getMemoryInfoLightSw_0x11023e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoLightSw(m, c, r); }
void objectmanager_mallocerrorfunc_0x11023f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023f0u); e.si(2, nb::objectmanager_mallocerrorfunc()); }
void lift_d1::initScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102788u); nb::initScriptSystem(); }
void initScriptSystem_0x1102788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSystem(m, c, r); }
void lift_d1::createScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11027d0u); float r1; e.si(2, nb::createScriptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void createScriptObj_0x11027d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createScriptObj(m, c, r); }
void lift_d1::execScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102930u); float r1; e.si(2, nb::execScript(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void execScript_0x1102930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::execScript(m, c, r); }
void lift_d1::flushScriptObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102978u); float r1; e.si(2, nb::flushScriptObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void flushScriptObjImmediate_0x1102978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::flushScriptObjImmediate(m, c, r); }
void lift_d1::GetScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a40u); e.si(2, nb::GetScriptObjWorkSize(e.i(4))); }
void GetScriptObjWorkSize_0x1102a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptObjWorkSize(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a58u); e.si(2, nb::SetScriptObjDeleteCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjDeleteCallBackFunc_0x1102a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a90u); nb::SetScriptObjDeleteCallBackFunc2(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetScriptObjDeleteCallBackFunc2_0x1102a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc2(m, c, r); }
void a7ad::SetScriptObjFinishCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ac8u); e.si(2, nb::SetScriptObjFinishCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjFinishCallBackFunc_0x1102ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetScriptObjFinishCallBackFunc(m, c, r); }
void lift_d1::GetScriptPriorityGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b00u); e.si(2, nb::GetScriptPriorityGroup(e.i(4))); }
void GetScriptPriorityGroup_0x1102b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptPriorityGroup(m, c, r); }
void lift_d1::setScriptObjArgument(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b18u); nb::setScriptObjArgument(e.i(4), e.i(5), e.i(29)); }
void setScriptObjArgument_0x1102b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScriptObjArgument(m, c, r); }
void lift_d1::manager_sub_01102BB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102bb0u); float r1; e.si(2, nb::manager_sub_01102BB0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01102BB0_0x1102bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01102BB0(m, c, r); }
void a6ad::getStackViewFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c78u); e.si(2, nb::getStackViewFlag()); }
void getStackViewFlag_0x1102c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStackViewFlag(m, c, r); }
void lift_d1::scriptIntrSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c88u); e.sl(2, nb::scriptIntrSignal(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrSignal_0x1102c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrSignal(m, c, r); }
void lift_d1::scriptIntrEntryJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102df0u); nb::scriptIntrEntryJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryJump_0x1102df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryJump(m, c, r); }
void scriptIntrDeleteJump_0x1102e78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102e78u); e.si(2, nb::scriptIntrDeleteJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::scriptIntrAllDeleteJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102eb8u); e.sf(0, nb::scriptIntrAllDeleteJump(e.i(4), e.i(29))); }
void scriptIntrAllDeleteJump_0x1102eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrAllDeleteJump(m, c, r); }
#endif
