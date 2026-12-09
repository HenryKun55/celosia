// nb_native_23.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRFuncBuddhaMissileInit (0x1379598)
uint32_t SCRFuncBuddhaMissileInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795a8u);
    const float x1 = g::f32_0146854c;
    at<float>(p1 + 16820) = x1;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileInit2 (0x1379738)
uint32_t SCRFuncBuddhaMissileInit2(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379748u);
    const float x1 = g::f32_01468550;
    at<int32_t>(p1 + 16828) = 1;
    at<int32_t>(p1 + 16832) = 0;
    at<float>(p1 + 16820) = x1;
    at<int32_t>(p1 + 16824) = 0;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain2 (0x1379770)
int32_t SCRFuncBuddhaMissileMain2(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13797b8u);
    float x5;
    if (at<int32_t>(p2 + 16828) == 0)
    {
        const float x4 = fin(at<float>(p2 + 16820));
        if (fin(x3) <= x4)
            at<int32_t>(p2 + 16828) = 1;
        x5 = x4 + fin(g::f32_014657d0);
        at<float>(p2 + 16820) = x5;
        r_f0 = x5;
        return 21364736;
    }
    float x6 = at<float>(p2 + 16824);
    if (fin(x6) <= 0.0f)
    {
        const uint32_t n4 = at<int32_t>(p1);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n5));
        uint32_t p4;
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        if (p4 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x1379850u);
        int32_t n6;
        if (n2 != 0)
        {
            at<float>(p2 + 16840) = x2;
            n6 = 3;
        }
        else
            n6 = 2;
        at<int32_t>(p2 + 16836) = n6;
        const int32_t n7 = at<int32_t>(p2 + 16832);
        at<float>(p2 + 16824) = x1;
        at<int32_t>(p2 + 16832) = n7 + 1;
        if (n7 + 1 >= n3)
        {
            at<int32_t>(p2 + 16820) = 0;
            at<int32_t>(p2 + 16828) = 0;
            at<int32_t>(p2 + 16824) = 0;
            at<int32_t>(p2 + 16832) = 0;
            x1 = at<float>(p2 + 16820);
        }
        x6 = x1;
    }
    x5 = fin(x6) - fin(g::f32_014657d0);
    at<float>(p2 + 16824) = x5;
    r_f0 = x5;
    return 21364736;
}

// nico_leoBodyExpression (0x137b1c0)
int32_t nico_leoBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137b1fcu);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(g::i32_001b7b60 + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x3 = x1 + x2;
    const float x4 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const float x5 = x3 * 12.0f;
    const uint32_t n8 = at<int32_t>(g::i32_001b7b60 + 4);
    const float x6 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x7 = x2 + x6;
    const float x8 = x3 - x4 - x6;
    const float x9 = x7 - x1 - x4;
    slot::_setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x9 * -0.099999994f, (x7 + x1 + x4) * 0.19999999f, x8 * 0.39999998f, 0.0f, x8 * 12.0f, x9 * -3.0f, fr, xd, nd, 0x137b318u);
    slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b340u);
    slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b368u);
    const float x10 = x3 * 5.0f;
    slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, fr, xd, nd, 0x137b39cu);
    float x11;
    const int32_t n9 = slot::_setNodeHPBIllegal(at<int32_t>(g::i32_001b7b60 + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n9;
}

// gamecore_sub_0137B400 (0x137b400)
int32_t gamecore_sub_0137B400(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w1 = charrootdyn_getCollisionAttribute(n1, fr);
    return (int32_t)((w1 & 2ull) < 1ull);
}

// SCRCerberusEventLineCut (0x137b488)
int32_t SCRCerberusEventLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b49cu);
    return setEventLineAttr(n3 + 16, n2, 4);
}

// SCRCerberusPollFalldown (0x137b558)
int32_t SCRCerberusPollFalldown(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137b790);
}

// SCRFuncCerberusSetPlayerParentObj (0x137b748)
uint32_t SCRFuncCerberusSetPlayerParentObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b760u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137b76cu);
    const uint32_t p3 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x137b774u);
    at<int32_t>(p1 + 16840) = at<int32_t>(p3 + 16);
    return p3;
}

// SCRGetXZAngle (0x137c6e8)
float SCRGetXZAngle(gptr<S7519> p1, uint32_t sp)
{
    float x1;
    uint32_t nd;
    slot::iosGetATan2fExact(p1->f32_0000, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRGetYZAngle (0x137c708)
float SCRGetYZAngle(gptr<S7520> p1, uint32_t sp)
{
    float x1;
    uint32_t nd;
    slot::iosGetATan2fExact(p1->f32_0004, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRCharaTurn (0x137c728)
uint32_t SCRCharaTurn(int32_t n1, float x1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c748u);
    const float x2 = at<float>(p1 + 2024);
    float x3;
    const uint32_t p2 = slot::GetCharacterClass(n1, x3, nd, 0x137c774u);
    at<float>(p2 + 2024) = fin(x2) * 0.9f + fin(x1) * 0.099999994f;
    r_f0 = x3;
    return p2;
}

// SCRPlayableCharaTurnDirectInput (0x137c7c0)
uint32_t SCRPlayableCharaTurnDirectInput(int32_t n1, float x1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c7d4u);
    const uint64_t w1 = at<uint64_t>(p1 + 2008);
    at<float>(p1 + 1896) = x1;
    at<uint64_t>(p1 + 2008) = w1 | 0x40000ull;
    return p1;
}

// SCRCharaAccel (0x137c7f8)
int32_t SCRCharaAccel(int32_t n1, int32_t n2, float x1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c814u);
    const float x2 = (float)n2;
    int32_t n3 = at<int32_t>(p1 + 2072);
    float x3;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 2068) = 1;
        at<int32_t>(p1 + 2076) = 0;
        at<int32_t>(p1 + 2072) = 1;
        x3 = x2;
    }
    else
    {
        n3 = at<int32_t>(p1 + 2068);
        x3 = fin(at<float>(p1 + 2076)) + fin(x1);
        at<float>(p1 + 2076) = x3;
        if (n3 != 0)
            at<int32_t>(p1 + 2068) = 0;
    }
    at<int32_t>(p1 + 2028) = n2;
    if (x2 != 0.0f)
    {
        r_f0 = x3;
        return n3;
    }
    at<float>(p1 + 2020) = -1.0f;
    x3 = -1.0f;
    r_f0 = x3;
    return n3;
}

// SCRCharaDead (0x137c888)
uint32_t SCRCharaDead(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c898u);
    at<uint64_t>(p1 + 2136) = at<uint64_t>(p1 + 2136) | 0x200ull;
    return p1;
}

// SCRCharaStand (0x137c8b8)
uint32_t SCRCharaStand(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c8c8u);
    at<int32_t>(p1 + 2068) = 0;
    at<int32_t>(p1 + 2020) = 0;
    at<int32_t>(p1 + 2028) = 0;
    at<int32_t>(p1 + 2076) = 0;
    at<int32_t>(p1 + 2072) = 0;
    return p1;
}

// SCRGetCharNodePos (0x137c8e8)
int32_t SCRGetCharNodePos(int32_t n1, int32_t n2, gptr<S7521> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetMotionNodeQuaternionPos(fr, n1, n2, p1->i32_0008, 1, fr, x1, nd, 0x137c908u);
    r_f0 = x1;
    return n3;
}

// SCRGetRoot (0x137c918)
uint64_t SCRGetRoot(gptr<S7527> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137c930u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0000 = q1;
    return q1.lo;
}

// SCRGetLocalDirZ (0x137ca88)
uint64_t SCRGetLocalDirZ(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::GAMEUTIL_get_local_directionZ(n1, n2, sp, xd, nd, 0x0u);
}

// SCRRequestMotionDirect (0x137caa0)
uint64_t SCRRequestMotionDirect(int32_t n1, int32_t n2, gptr<S7533> p1, uint32_t sp)
{
    if (p1 == 0)
        return sx64(n1);
    const int32_t n3 = p1->i32_0004;
    uint32_t nd;
    float xd;
    return slot::CharaCtrlSetScriptCtrlStatus(n2, n3, sp, xd, nd, 0x0u);
}

// SCRSetRootScaleRatio (0x137cad0)
int32_t SCRSetRootScaleRatio(int32_t n1, float x1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cae4u);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1392) = x1;
    return 1;
}

// SCRSetCharaRootTurnScaleRatio (0x137cb08)
int32_t SCRSetCharaRootTurnScaleRatio(int32_t n1, float x1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cb1cu);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1396) = x1;
    return 1;
}

// SCRSetLWSGeometryWithNoParentChange (0x137cf40)
int32_t SCRSetLWSGeometryWithNoParentChange(int32_t n1, int32_t n2, gptr<S7539> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cf60u);
    at<q128>(at<int32_t>(p2 + 308)) = at<q128>(n2);
    at<q128>(at<int32_t>(p2 + 316)) = p1->q_0000;
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = p1->q_0000;
        at<q128>(p2 + 112) = at<q128>(n2);
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137cf9cu);
    }
    float x1;
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137cfa8u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometry (0x137cfc8)
int32_t SCRSetLWSGeometry(int32_t n1, int32_t n2, gptr<S4446> p1, gptr<S4447> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137cff4u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cffcu);
    at<q128>(at<int32_t>(p3 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p3 + 316)) = p2->q_0000;
    if (at<int32_t>(p3 + 292) != 0)
    {
        at<q128>(p3 + 96) = p2->q_0000;
        at<q128>(p3 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p3, fr, xd, nd, 0x137d038u);
    }
    float x1;
    slot::UpdateLayoutClassSimpleGeometry(p3, 0.0f, fr, x1, nd, 0x137d044u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometryWithZY (0x137d060)
float SCRSetLWSGeometryWithZY(int32_t n1, int32_t n2, gptr<S7540> p1, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::GetQuaternionByAxisDirZY(fr, n3, n4, fr, xd, nd, 0x137d090u);
    if (n2 != 0)
        slot::ForceParentLayoutObj(n1, n2, fr, xd, nd, 0x137d0a4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137d0acu);
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    at<q128>(at<int32_t>(p2 + 316)) = at<q128>(fr);
    if (at<int32_t>(p2 + 292) != 0)
    {
        at<q128>(p2 + 96) = at<q128>(fr);
        at<q128>(p2 + 112) = p1->q_0000;
        slot::UpdateLayoutClassParentSimpleGeometry(p2, fr, xd, nd, 0x137d0e8u);
    }
    float x1;
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137d0f4u);
    return x1;
}

// setGameFlagForGameObj (0x137df08)
int32_t setGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df1cu);
    uint32_t p1;
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df2cu);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n7 = at<int32_t>(p1 + 16);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n8));
    int32_t n9;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n9 = 0;
    gStatGobjDispGflagSet(n9);
    return 1;
}

// chkGameFlagForGameObj (0x137e020)
int32_t chkGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e034u);
    uint32_t p1;
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e044u);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n6 = at<int32_t>(p1 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n7));
    int32_t n8;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagChk(n8);
}

// SCRSetScriptKeyToWallObject (0x137e2b8)
uint64_t SCRSetScriptKeyToWallObject(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e2ccu);
    const int32_t n3 = at<int32_t>(p1 + 3900);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x137e2e4u);
    if (n4 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(n2);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n7 = at<int32_t>(p3 + 4);
    return slot::CharaCtrlSetOutsideScriptCtrlStatus(n4, n7, fr + 16, xd, nd, 0x0u);
}

// SCRSetMyOwnGameFlag (0x137e4d0)
int32_t SCRSetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e4e0u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4;
    int32_t n4;
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return slot::_gameFlagSet(n6, xd, nd, 0x0u);
}

// SCRResetMyOwnGameFlag (0x137e558)
int32_t SCRResetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e568u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4;
    int32_t n4;
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagCls(n6);
}

// SCRResetCharacterObj4DDynamicsInfo (0x137e5e0)
int32_t SCRResetCharacterObj4DDynamicsInfo(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137e6b8);
}

// gamecore_sub_0137E6B8 (0x137e6b8)
int32_t gamecore_sub_0137E6B8(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::ResetCharacterObj4DDynamicsInfo(n1, sp, xd, nd, 0x0u);
}

// controllerAlertDisable (0x137e828)
int32_t controllerAlertDisable(int32_t n1)
{
    const int32_t n2 = n1 != 1 ? int32_t(g::i32_014664e8 - 1) : int32_t(g::i32_014664e8 + 1);
    at<int32_t>(g::a_014664e8) = n2;
    const int32_t n3 = at<int32_t>(g::a_014664e8);
    if (n3 < 0)
    {
        at<int32_t>(g::a_014664e8) = 0;
        return n3;
    }
    return n3;
}

// NICO_is_quake_attack_hit (0x137e868)
int32_t NICO_is_quake_attack_hit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const uint32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    return (int32_t)((n2 ^ 1) == 0);
}

// NICO_is_quake_attack_hit_except_boss (0x137e898)
int32_t NICO_is_quake_attack_hit_except_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) == 0ull)
        return n2;
    return 0;
}

// NICO_is_quake_attack_hit_only_boss (0x137e8e0)
int32_t NICO_is_quake_attack_hit_only_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    uint32_t n3;
    if (n2 != 1 || (at<uint64_t>(fr) & 1ull) != 0ull)
    {
        n3 = 0;
        return n3 ^ 1;
    }
    n3 = 1;
    return n3 ^ 1;
}

// NICO_is_hit_except_underwater_or_boss (0x137e978)
int32_t NICO_is_hit_except_underwater_or_boss(int32_t n1)
{
    int32_t n2, n3;
    uint32_t nd, p1;
    float xd;
    uint64_t w1;
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e9a0u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e9a0u, 0x137e9a8u>()))
        {
            n3 = 0;
            goto L_137e9b8;
        }
    }
    n3 = 1;
L_137e9b8:;
    w1 = getPlayerLastAttrStatus();
    return n3 != 0 ? (int32_t)(((w1 & 1ull) == 0ull ? 0 : 1) == 0) : 0;
}

// gamecore_sub_01381AA8 (0x1381aa8)
void gamecore_sub_01381AA8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const float x1 = p1->f32_01a4;
    const float x2 = p1->f32_01a0;
    float xd;
    uint32_t nd;
    if (fin(x1) > fin(x2))
    {
        z2c::AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x2, xd);
        slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a0, fr, xd, nd, 0x1381b84u);
        return;
    }
    z2c::AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x1, xd);
    slot::AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a4, fr, xd, nd, 0x1381b40u);
}

// gamecore_sub_01384200 (0x1384200)
void gamecore_sub_01384200(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint64_t w1 = g::u64_01468630;
    at<uint64_t>(fr + 8) = g::u64_01468638;
    at<int32_t>(fr + 16) = 0;
    at<uint64_t>(fr) = w1;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetMeshClass(n1, xd, nd, 0x1384264u);
    int32_t n3 = at<int32_t>(p1 + 8);
    uint32_t n4 = 0;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = at<int32_t>(p1 + 12);
            int32_t n6 = 0;
            for (;;)
            {
                if (n5 > 0)
                {
                    const float x1 = (float)n6;
                    int32_t n7 = 0;
                    int32_t n8 = 0;
                    for (;;)
                    {
                        int32_t n14;
                        uint32_t n15;
                        if (n7 != 0 || n2 != 0)
                        {
                            const uint32_t n9 = slot::GetMeshClass(n1, xd, nd, 0x1384380u);
                            const uint32_t p2 = slot::GetMeshClass(n1, xd, nd, 0x138438cu);
                            at<float>(n8 + at<int32_t>(n9 + n4) + n6 * ((at<int32_t>(p2 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n10 = slot::GetMeshClass(n1, xd, nd, 0x13843b8u);
                            const uint32_t p3 = slot::GetMeshClass(n1, xd, nd, 0x13843c4u);
                            const uint32_t n11 = n7 + n2;
                            at<float>(n8 + at<int32_t>(n10 + n4) + n6 * ((at<int32_t>(p3 + 12) << 6) + 16) + 212) = 0.98999995f - (float)(int32_t)(n11 - (((int32_t)(n11 + (n11 >> 31)) >> 1) << 1)) * 0.5f;
                            const uint32_t n12 = slot::GetMeshClass(n1, xd, nd, 0x138442cu);
                            const uint32_t p4 = slot::GetMeshClass(n1, xd, nd, 0x1384438u);
                            at<float>(n8 + at<int32_t>(n12 + n4) + n6 * ((at<int32_t>(p4 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n13 = slot::GetMeshClass(n1, xd, nd, 0x1384464u);
                            const uint32_t p5 = slot::GetMeshClass(n1, xd, nd, 0x1384470u);
                            n14 = (at<int32_t>(p5 + 12) << 6) + 16;
                            n15 = n8 + at<int32_t>(n13 + n4);
                        }
                        else
                        {
                            const uint32_t n16 = slot::GetMeshClass(n1, xd, nd, 0x13842b8u);
                            const uint32_t p6 = slot::GetMeshClass(n1, xd, nd, 0x13842c4u);
                            at<float>(at<int32_t>(n16 + n4) + n6 * ((at<int32_t>(p6 + 12) << 6) + 16) + 208) = x1;
                            const uint32_t n17 = slot::GetMeshClass(n1, xd, nd, 0x13842ecu);
                            const uint32_t p7 = slot::GetMeshClass(n1, xd, nd, 0x13842f8u);
                            at<int32_t>(at<int32_t>(n17 + n4) + n6 * ((at<int32_t>(p7 + 12) << 6) + 16) + 212) = 0;
                            const uint32_t n18 = slot::GetMeshClass(n1, xd, nd, 0x1384320u);
                            const uint32_t p8 = slot::GetMeshClass(n1, xd, nd, 0x138432cu);
                            at<float>(at<int32_t>(n18 + n4) + n6 * ((at<int32_t>(p8 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n19 = slot::GetMeshClass(n1, xd, nd, 0x1384354u);
                            const uint32_t p9 = slot::GetMeshClass(n1, xd, nd, 0x1384360u);
                            n14 = (at<int32_t>(p9 + 12) << 6) + 16;
                            n15 = at<int32_t>(n19 + n4);
                        }
                        at<int32_t>(n15 + n6 * n14 + 220) = 0;
                        const uint32_t n20 = slot::GetMeshClass(n1, xd, nd, 0x13844a0u);
                        const uint32_t p10 = slot::GetMeshClass(n1, xd, nd, 0x13844acu);
                        at<q128>(n8 + at<int32_t>(n20 + n4) + n6 * ((at<int32_t>(p10 + 12) << 6) + 16) + 224) = at<q128>(fr);
                        const uint32_t n21 = slot::GetMeshClass(n1, xd, nd, 0x13844dcu);
                        const uint32_t p11 = slot::GetMeshClass(n1, xd, nd, 0x13844e8u);
                        at<q128>(n8 + at<int32_t>(n21 + n4) + n6 * ((at<int32_t>(p11 + 12) << 6) + 16) + 192) = g::q_001e0fc0;
                        n5 = at<int32_t>(p1 + 12);
                        if (n7 + 1 >= n5)
                            break;
                        n7 += 1;
                        n8 += 64;
                    }
                    n3 = at<int32_t>(p1 + 8);
                }
                if (n6 + 1 >= n3)
                    break;
                n6 += 1;
            }
        }
        const int32_t n22 = at<int32_t>(fr + 16);
        at<int32_t>(fr + 16) = n22 + 1;
        if (n22 + 1 >= 2)
            return;
        n4 += 4;
    }
}

// gamecore_sub_01384EE0 (0x1384ee0)
int32_t gamecore_sub_01384EE0()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// GetMeshObjInfo (0x1384ef8)
int32_t GetMeshObjInfo(gptr<S7637> p1, int32_t n1, int32_t n2)
{
    const bool b1 = n1 < n2;
    int32_t n3, n4;
    if (!b1)
    {
        n3 = 1;
        n4 = (int32_t)(b1);
    }
    else
    {
        int32_t n5 = 1;
        for (;;)
        {
            const int32_t n6 = n2 - n1 + 2;
            const bool b2 = n1 < n6;
            if (!b2)
            {
                n3 = n5 + 1;
                n4 = (int32_t)(b2);
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    p1->i32_0004 = n3;
    p1->i32_0000 = 0;
    return n4;
}

// setDischargeParam (0x1385578)
void setDischargeParam(gptr<S7257> p1, gptr<S7258> p2, float x1, float x2)
{
    const uint32_t p3 = z2c::getSpecialEffectObjWork(p1);
    at<float>(p3 + 4) = x2;
    at<float>(p3) = x1;
    p1->q_0020 = p2->q_0000;
}

// getDischargeSize (0x13855d0)
int32_t getDischargeSize(gptr<S6394> p1, float &r_f0)
{
    const uint32_t p2 = getEditWorkInitData(p1->i32_0008);
    const int32_t n1 = toint(fin(at<float>(p2 + 16)) * 112.0f + 32.0f);
    r_f0 = asfloat((uint32_t)n1);
    return n1;
}

// gamecore_sub_01386308 (0x1386308)
int32_t gamecore_sub_01386308(uint32_t p1, gptr<S7645> p2, gptr<S7646> p3, gptr<S7647> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5;
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399120) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6;
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468650) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 8) = n6 + 4;
    const uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8;
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10;
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468650) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468650) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468650) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 12) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468650) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468650) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// gamecore_sub_01386B98 (0x1386b98)
void gamecore_sub_01386B98()
{
    int32_t n1 = 0;
    uint32_t p1 = 18768528;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t p2 = (n1 << 3) + 18768556;
        int32_t n3 = 3;
        for (;;)
        {
            if (at<int32_t>(p2) == 0)
                at<int32_t>(p1 + 108) = 0;
            else
            {
                at<int32_t>(p2) = 0;
                at<int32_t>(p2 + 4) = 0;
                at<int32_t>(p2 + 8) = 0;
                at<int32_t>(p1 + 108) = 0;
            }
            int32_t n4 = at<int32_t>(p1 + 28);
            uint32_t p3 = p1 + 28;
            int32_t n5 = 0;
            while (n4 == 0)
            {
                if (n5 + 1 >= 4)
                {
                    const float x1 = g::f32_014657c8;
                    at<int32_t>(p1 + 4) = 0;
                    at<float>(p1 + 24) = x1;
                    at<int32_t>(p1 + 8) = n2;
                    at<int32_t>(p1 + 12) = 0;
                    at<int32_t>(p1 + 16) = 0;
                    at<int32_t>(p1 + 20) = 0;
                    break;
                }
                n4 = at<int32_t>(p3 + 16);
                p3 += 16;
                n5 += 1;
            }
            if (n3 - 1 < 0)
                break;
            p2 += 16;
            n3 -= 1;
        }
        if (n2 + 1 >= 8)
            return;
        n1 += 15;
        p1 += 120;
        n2 += 1;
    }
}

// gamecore_sub_01387270 (0x1387270)
int32_t gamecore_sub_01387270(uint32_t p1, gptr<S7677> p2, gptr<S7678> p3, gptr<S7679> p4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>(fr) = p1;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 8) = 0;
    at<int32_t>(p1 + 4) = 0;
    uint32_t n1 = p3->i32_0000;
    uint32_t p5;
    if ((n1 >> 24 & 0x60u) == 96)
        p5 = p3;
    else
    {
        int32_t n2 = (uint32_t)p3 + 4;
        for (;;)
        {
            n1 = at<int32_t>(n2);
            if ((n1 >> 24 & 0x60u) == 96)
            {
                p5 = n2;
                break;
            }
            n2 += 4;
        }
    }
    const uint32_t n3 = n1 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n3 & 3) << 2) + 21399296) * (((n3 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n1 >> 16);
    const int32_t n4 = at<int32_t>(fr + 4);
    p2->i32_0000 = at<int32_t>(p5 + 4) & 0x7fffu;
    const uint32_t p6 = p5 + 4 + (n4 << 2);
    uint32_t n5 = at<int32_t>(p6);
    int32_t n6;
    if ((n5 >> 24 & 0x60u) == 96)
        n6 = p6;
    else
    {
        n6 = p6 + 4;
        for (;;)
        {
            n5 = at<int32_t>(n6);
            if ((n5 >> 24 & 0x60u) == 96)
                break;
            n6 += 4;
        }
    }
    const uint32_t n7 = n5 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n7 & 3) << 2) + g::a_01468700) * (((n7 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n5 >> 16);
    at<int32_t>(p1 + 12) = n6 + 4;
    uint64_t w1 = p4->u64_0018;
    const uint32_t p7 = n6 + 4 + (at<int32_t>(fr + 4) << 2);
    int32_t n8;
    if ((w1 & 0x30ull) == 0ull)
        n8 = p7;
    else
    {
        uint32_t n9 = at<int32_t>(p7);
        int32_t n10;
        if ((n9 >> 24 & 0x60u) == 96)
            n10 = p7;
        else
        {
            n10 = p7 + 4;
            for (;;)
            {
                n9 = at<int32_t>(n10);
                if ((n9 >> 24 & 0x60u) == 96)
                    break;
                n10 += 4;
            }
        }
        const uint32_t n11 = n9 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n11 & 3) << 2) + g::a_01468700) * (((n11 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n9 >> 16);
        n8 = n10 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (p4->i32_001c != 0)
    {
        uint32_t n12 = at<int32_t>(n8);
        if ((n12 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n12 = at<int32_t>(n8);
                if ((n12 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n13 = n12 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n13 & 3) << 2) + g::a_01468700) * (((n13 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n12 >> 16);
        at<int32_t>(p1 + 8) = n8 + 4;
        w1 = p4->u64_0018;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if (((uint64_t)((int64_t)(w1 << 30) >> 32) & 1ull) != 0ull)
    {
        uint32_t n14 = at<int32_t>(n8);
        if ((n14 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n14 = at<int32_t>(n8);
                if ((n14 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n15 = n14 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n15 & 3) << 2) + g::a_01468700) * (((n15 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n14 >> 16);
        at<int32_t>(p1 + 4) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((at<int32_t>(at<int32_t>(p1 + 16) + 24) & 1) != 0)
    {
        uint32_t n16 = at<int32_t>(n8);
        if ((n16 >> 24 & 0x60u) != 96)
        {
            n8 += 4;
            for (;;)
            {
                n16 = at<int32_t>(n8);
                if ((n16 >> 24 & 0x60u) == 96)
                    break;
                n8 += 4;
            }
        }
        const uint32_t n17 = n16 >> 24;
        at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n17 & 3) << 2) + g::a_01468700) * (((n17 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n16 >> 16);
        at<int32_t>(p1) = n8 + 4;
        n8 = n8 + 4 + (at<int32_t>(fr + 4) << 2);
    }
    if ((uint32_t)p4->i32_001c < 2u && ((uint64_t)((int64_t)(p4->u64_0018 << 27) >> 32) & 1ull) == 0ull)
        return n8;
    uint32_t n18 = at<int32_t>(n8);
    if ((n18 >> 24 & 0x60u) != 96)
    {
        n8 += 4;
        for (;;)
        {
            n18 = at<int32_t>(n8);
            if ((n18 >> 24 & 0x60u) == 96)
                break;
            n8 += 4;
        }
    }
    const uint32_t n19 = n18 >> 24;
    at<int32_t>(fr + 4) = ((int32_t)(at<int32_t>(((n19 & 3) << 2) + g::a_01468700) * (((n19 & 0xfu) >> 2) + 1)) >> 5) * (uint8_t)(n18 >> 16);
    return n8 + 4 + (at<int32_t>(fr + 4) << 2);
}

// demo_end_setHorseBridle (0x1389830)
int32_t demo_end_setHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd;
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), g::a_01468730, at<int32_t>(g::i32_001b7b60 + 8), g::a_01468740, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), g::a_01468750, at<int32_t>(g::i32_001b7b60 + 8), g::a_01468760, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), g::a_01468770, at<int32_t>(g::i32_001b7b60 + 8), g::a_01468780, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), g::a_01468790, at<int32_t>(g::i32_001b7b60 + 8), g::a_014687a0, fr, xd);
    nico_setHorseRidingStatusForHorseIndep(at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), at<int32_t>(g::i32_001b7b60 + 8), g::a_014687b0, at<int32_t>(g::i32_001b7b60 + 8), g::a_014687c0, fr, xd);
    const int32_t n1 = at<int32_t>(g::i32_001b7b60 + 8);
    const int32_t n2 = at<int32_t>(g::i32_001b7b60 + 8);
    const int32_t n3 = at<int32_t>(g::i32_001b7b60 + 8);
    const int32_t n4 = at<int32_t>(g::i32_001b7b60 + 8);
    return nico_setHorseRidingStatusForHorseIndep(n1, n2, n3, g::a_014687d0, n4, g::a_014687e0, sp, xd);
}

// init_expression (0x138b960)
void init_expression(gptr<S7713> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 4, 0);
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 20, fr);
    p1->i32_0034 = 0;
    p1->i32_0040 = 0;
    p1->i32_003c = 0;
    const float x1 = p1->f32_0040;
    p1->i32_0038 = 0;
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 68, x1);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 80, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 92, 0.0f);
    p1->i32_0068 = 0;
    p1->i32_0074 = 0;
    p1->i32_0070 = 0;
    const float x2 = p1->f32_0074;
    p1->i32_006c = 0;
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 120, x2);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 132, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl((uint32_t)p1 + 144, 0.0f);
    p1->i32_009c = 0;
    uint32_t p2 = p1;
    int32_t n2 = 29;
    for (;;)
    {
        at<int32_t>(p2 + 172) = 0;
        at<int32_t>(p2 + 160) = 0;
        const float x3 = at<float>(p2 + 172);
        at<int32_t>(p2 + 168) = 0;
        at<int32_t>(p2 + 164) = 0;
        GAMEUTIL_reset_interp_value_cntrl(p2 + 176, x3);
        GAMEUTIL_reset_interp_value_cntrl(p2 + 188, 0.0f);
        GAMEUTIL_reset_interp_value_cntrl(p2 + 200, 0.0f);
        at<int32_t>(p2 + 212) = 0;
        if (n2 - 1 < 0)
            return;
        p2 += 56;
        n2 -= 1;
    }
}

// add_node_expression (0x138bd40)
void add_node_expression(gptr<S7715> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_009c;
    if (n2 >= 30)
        return;
    const uint32_t p2 = n2 * 56 + (uint32_t)p1;
    at<int32_t>(p2 + 172) = 0;
    at<int32_t>(p2 + 160) = 0;
    const float x1 = at<float>(p2 + 172);
    at<int32_t>(p2 + 168) = 0;
    at<int32_t>(p2 + 164) = 0;
    GAMEUTIL_reset_interp_value_cntrl(p2 + 176, x1);
    GAMEUTIL_reset_interp_value_cntrl(p2 + 188, 0.0f);
    GAMEUTIL_reset_interp_value_cntrl(p2 + 200, 0.0f);
    at<int32_t>(p2 + 212) = 0;
    at<int32_t>(p2 + 160) = n1;
    p1->i32_009c = p1->i32_009c + 1;
}

// update_type_expression (0x138bde8)
void update_type_expression(int32_t n1, int32_t n2, float x1, float x2)
{
    GAMEUTIL_doit_status_manager(n1 + 4, n2, 0, x1, x2);
}

// set_node_data_expression (0x138be30)
void set_node_data_expression(gptr<S0552> p1, int32_t n1, int32_t n2, float x1, float x2, float x3)
{
    if (n1 == 0)
        return;
    const int32_t n3 = p1->i32_009c;
    if (n3 <= 0)
        return;
    uint32_t p2 = (uint32_t)p1 + 160;
    int32_t n4 = 0;
    while (at<int32_t>(p2) != n1)
    {
        if (n4 + 1 >= n3)
            return;
        p2 += 56;
        n4 += 1;
    }
    at<int32_t>(p2 + 52) = n2;
    at<float>(p2 + 4) = x1;
    at<float>(p2 + 8) = x2;
    at<float>(p2 + 12) = x3;
}

// get_cur_type_expression (0x138be80)
int32_t get_cur_type_expression(int32_t n1)
{
    return GAMEUTIL_get_cur_status_status_manager(n1 + 4);
}

// get_pre_type_expression (0x138be98)
int32_t get_pre_type_expression(int32_t n1)
{
    return GAMEUTIL_get_pre_changed_status_status_manager(n1 + 4);
}

// GAMEUTIL_get_cur_interp_ratio_expression (0x138beb0)
float GAMEUTIL_get_cur_interp_ratio_expression(int32_t n1)
{
    return GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(n1 + 20);
}

// constructor_expression_change (0x138bec8)
void constructor_expression_change(gptr<S7721> p1)
{
    p1->i32_0000 = 0;
    int32_t n1 = 4;
    uint32_t p2 = (uint32_t)p1 + 4;
    for (;;)
    {
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 8) = 0;
        at<int32_t>(p2 + 20) = 0;
        at<int32_t>(p2 + 12) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        p2 += 24;
    }
}

// add_element_expression_change (0x138bf08)
void add_element_expression_change(gptr<S7722> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3)
{
    const int32_t n4 = p1->i32_0000;
    const uint32_t p2 = n4 * 24 + (uint32_t)p1;
    if (n4 >= 5)
        return;
    at<int32_t>(p2 + 24) = n3;
    at<int32_t>(p2 + 4) = n1;
    at<float>(p2 + 8) = x1;
    at<float>(p2 + 12) = x2;
    at<int32_t>(p2 + 16) = n2;
    at<float>(p2 + 20) = x3;
    p1->i32_0000 = p1->i32_0000 + 1;
}

// doit_expression_change (0x138bf58)
int32_t doit_expression_change(gptr<S2788> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    if (p1->i32_0000 > 0)
    {
        int32_t n3 = p1->i32_0004;
        uint32_t p2 = (uint32_t)p1 + 4;
        int32_t n4 = 0;
        for (;;)
        {
            int32_t n5;
            if (n3 != n1)
                n5 = 0;
            else
            {
                float x2;
                const int32_t n6 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(p2 + 4), x1, x2);
                const float x3 = fin(x2);
                if (0.0f > x3)
                {
                    const float x4 = at<float>(p2 + 16);
                    if (x3 > fin(x4))
                        n5 = 1;
                    else
                    {
                        SCRRequestMotionDirect(n6, n2, at<int32_t>(p2 + 20), fr);
                        n5 = 1;
                    }
                }
                else if (fin(at<float>(p2 + 8)) > x3)
                    n5 = 1;
                else
                {
                    SCRRequestMotionDirect(n6, n2, at<int32_t>(p2 + 12), fr);
                    n5 = 1;
                }
            }
            if (n5 == 1)
                return p2;
            if (!(n4 + 1 < p1->i32_0000))
                break;
            n3 = at<int32_t>(p2 + 24);
            p2 += 24;
            n4 += 1;
        }
    }
    return 0;
}

// SCRRockFall (0x138c188)
int32_t SCRRockFall(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138c1c8);
}

// SCRRockReset (0x138c1a8)
int32_t SCRRockReset(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138c1f0);
}

// gamecore_sub_0138C1C8 (0x138c1c8)
uint32_t gamecore_sub_0138C1C8(gptr<S1105> p1)
{
    const uint32_t p2 = GetScrLwsOriClass(p1);
    at<int32_t>(at<int32_t>(p2 + 4616) + 16) = 1;
    return p2;
}

// gamecore_sub_0138C1F0 (0x138c1f0)
uint32_t gamecore_sub_0138C1F0(gptr<S1105> p1)
{
    const uint32_t p2 = GetScrLwsOriClass(p1);
    at<int32_t>(at<int32_t>(p2 + 4616) + 16) = 0;
    return p2;
}

// gamecore_sub_0138D910 (0x138d910)
float gamecore_sub_0138D910(gptr<S7257> p1, gptr<S7749> p2, gptr<S1894> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    int32_t n1 = p2->i32_0120;
    int32_t n2;
    if (n1 <= 0)
        n2 = 0;
    else
    {
        uint32_t p4 = p3;
        n2 = 0;
        int32_t n3 = n1;
        for (;;)
        {
            if (at<int32_t>(p4 + 32) != 0)
            {
                const uint32_t p5 = at<int32_t>(p4 + 52);
                if (p5 != 0)
                {
                    x1 = at<float>(p5 + 16);
                    if (0.0f <= fin(x1))
                        n2 += 1;
                }
            }
            if (n3 - 1 == 0)
                break;
            p4 += 64;
            n3 -= 1;
        }
    }
    if (n2 <= 0)
        return x1;
    uint32_t nd;
    const int32_t n4 = slot::ptclDisplayListGet(n2, fr, x1, nd, 0x138d9a4u);
    if (n4 != 0)
    {
        const gptr<S1469> p6 = p1->p_001c;
        const uint32_t n5 = p6->i32_001c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 + 28 - n6));
        uint32_t p8;
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        const int32_t n7 = at<int32_t>(p8 + 4) & 0x3ffffu;
        const uint32_t p9 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n7));
        uint32_t p10;
        if (p9 == 0)
            p10 = 0;
        else
            p10 = p9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 16));
        q128 q1 = g::q_001e0fe0;
        const int32_t n8 = fr + 32;
        const uint64_t w1 = g::u64_01468808;
        const int32_t n9 = at<int32_t>(p10 + 12);
        at<uint64_t>(fr + 16) = g::u64_01468800;
        at<uint64_t>(fr + 24) = w1;
        at<q128>(fr) = q1;
        float xd;
        slot::iosUnitMatrix(n8, xd, nd, 0x138da94u);
        iosRotMatrixX(n8, 1.5707963f, fr, xd);
        if (n1 > 0)
        {
            uint32_t p11 = p3;
            uint32_t p12 = n4;
            for (;;)
            {
                int32_t n10;
                if (at<int32_t>(p11 + 32) == 0)
                    n10 = p12;
                else
                {
                    const uint32_t p13 = at<int32_t>(p11 + 52);
                    if (p13 == 0 || !(0.0f <= fin(at<float>(p13 + 16))))
                        n10 = p12;
                    else
                    {
                        at<q128>(p12) = at<q128>(p11);
                        at<q128>(p12 + 32) = at<q128>(p11 + 16);
                        at<float>(p12 + 12) = at<float>(p11 + 40);
                        at<float>(fr + 12) = at<float>(p11 + 36);
                        at<q128>(p12 + 16) = at<q128>(fr);
                        n10 = p12 + 48;
                    }
                }
                if (n1 - 1 == 0)
                    break;
                p11 += 64;
                n1 -= 1;
                p12 = n10;
            }
        }
        const int32_t n11 = getFogUnderWater();
        if (at<int32_t>(n11) == 0)
        {
            slot::iosDlPushLayer(0x12ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x138db40u);
            slot::modelResetSurface(18, xd, nd, 0x138db48u);
        }
        else
            slot::iosDlPushLayer(0xbull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x138db30u);
        slot::ptclDisplayListPut(n2, fr, xd, nd, 0x138db58u);
        slot::texTransRequest(n9, 0, 0, fr, xd, nd, 0x138db68u);
        const int32_t n12 = slot::transMicroCode(7, fr, xd, nd, 0x138db70u);
        z2c::ptclmanBegin(n12);
        slot::ptclmanBuildMatPacket(0, 1.0f, 1.0f, xd, nd, 0x138db88u);
        slot::ptclmanBuildEnvPacket(fr + 16, 2, n8, 0, 0, fr, xd, nd, 0x138dba4u);
        slot::ptclmanBuildVtxPacket(n4, n2, fr, xd, nd, 0x138dbb0u);
        slot::ptclmanEnd(fr, xd, nd, 0x138dbb8u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x138dbc0u);
        p2->i32_011c = n2;
    }
    return x1;
}

// getFallenLeafSize (0x138ea10)
int32_t getFallenLeafSize(gptr<S7751> p1)
{
    const uint32_t n1 = p1->i32_001c;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n2));
    uint32_t p3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    int32_t n3;
    if (p1->i32_0030 == 0)
    {
        n3 = p1->i32_0028 * p1->i32_002c;
        return (n3 << 7) + 368 + (at<int32_t>(p3 + 8) << 6);
    }
    n3 = p1->i32_003c;
    return (n3 << 7) + 368 + (at<int32_t>(p3 + 8) << 6);
}

// gamecore_sub_0138F138 (0x138f138)
int32_t gamecore_sub_0138F138(int32_t n1, uint32_t n2, int32_t n3)
{
    if ((n2 & 1) == 0)
        return n1;
    if (n3 == 0)
    {
        g::i32_014666f8 = 1;
        return 1;
    }
    if (n3 == 1)
    {
        g::i32_014666f8 = 2;
        return 2;
    }
    return 1;
}

// gamecore_sub_0138F180 (0x138f180)
int32_t gamecore_sub_0138F180(int32_t n1, uint32_t n2, int32_t n3)
{
    if ((n2 & 1) == 0)
        return n1;
    if (n3 == 0)
    {
        g::i32_014666f8 = 7;
        return 7;
    }
    if (n3 != 1)
        return 1;
    g::i32_014666f8 = 6;
    return 6;
}

// gamecore_sub_0138F5B0 (0x138f5b0)
void gamecore_sub_0138F5B0(gptr<S7756> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138f5d8u);
    createUserPathWork(n1, (uint32_t)p1 + 16, 0, 5.0f, 1e+01f, fr);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    setAttainRangeData((uint32_t)p1 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    setCreateTempAttain((uint32_t)p1 + 16, 0);
    const uint32_t p2 = slot::GetLayoutClass(at<int32_t>(g::i32_001b7b60 + 8), fr, xd, nd, 0x138f660u);
    setAttainmentPos((uint32_t)p1 + 16, at<int32_t>(p2 + 308));
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x138f674u);
    createHumanCtrlWork((uint32_t)p1 + 15472, at<int32_t>(p3 + 68), (uint32_t)p1 + 16);
    setAttainModePathWork((uint32_t)p1 + 16, 0);
    _setExecBaseMoveWork((uint32_t)p1 + 15472, 1);
    setDashHumanCtrlWork((uint32_t)p1 + 15472, 1);
    setUserPathMode((uint32_t)p1 + 16, 0);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x138f6c0u);
    setExecGazeIKWork(n2, 1);
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x138f6d4u);
    setGoingAngleGazeIKWork(n3, 8e+01f);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0138f730, 0, fr);
    g::i32_014666fc = 0;
    g::i32_01466700 = 0;
    p1->i32_3cb8 = 0;
}

// gamecore_sub_0138F730 (0x138f730)
int32_t gamecore_sub_0138F730(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x138f740u);
    return deleteUserPathWork(n2 + 16);
}

// SCRGuardSwordPickup (0x138f8d0)
int32_t SCRGuardSwordPickup(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138f910);
}

// SCRGuardSwordPickupEnd (0x138f8f0)
int32_t SCRGuardSwordPickupEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138f978);
}

// gamecore_sub_0138F910 (0x138f910)
int32_t gamecore_sub_0138F910(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p1 = g::i32_001b7b60;
    const uint64_t w1 = g::u64_014688a0;
    at<uint64_t>(fr + 72) = g::u64_014688a8;
    at<uint64_t>(fr + 64) = w1;
    uint32_t nd;
    float xd;
    slot::SetGeometryPointerNodePosState(fr, n1, at<int32_t>(p1 + 8), g::a_001e0f40, fr + 64, xd, nd, 0x138f954u);
    const int32_t n2 = slot::ParentLayoutObj(at<int32_t>(g::i32_001b7b60 + 8), fr, fr, xd, nd, 0x138f968u);
    return n2;
}

// gamecore_sub_01390218 (0x1390218)
int32_t gamecore_sub_01390218(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1390228u);
    return deleteUserPathWork(n2 + 16);
}

// gamecore_sub_01390238 (0x1390238)
void gamecore_sub_01390238(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1390260u);
    createUserPathWork(n2, n1 + 16, 0, 5.0f, 1e+01f, fr);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    setAttainRangeData(n1 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    setCreateTempAttain(n1 + 16, 0);
    const uint32_t p1 = slot::GetScriptClass(n2, fr, xd, nd, 0x13902dcu);
    createHumanCtrlWork(n1 + 15472, at<int32_t>(p1 + 68), n1 + 16);
    setAttainModePathWork(n1 + 16, 0);
    setFollowModePathWork(n1 + 16, 1);
    _setExecBaseMoveWork(n1 + 15472, 1);
    setUserPathMode(n1 + 16, 0);
    const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x1390328u);
    setExecGazeIKWork(n3, 1);
    const int32_t n4 = slot::GetCharacterClass(n2, xd, nd, 0x139033cu);
    setGoingAngleGazeIKWork(n4, 8e+01f);
    SetScriptObjDeleteCallBackFunc(n2, g::a_01390380, 0, fr);
}

// gamecore_sub_01390380 (0x1390380)
int32_t gamecore_sub_01390380(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1390390u);
    return deleteUserPathWork(n2 + 16);
}

// SCRGuardArrowShoot (0x1390550)
int32_t SCRGuardArrowShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01390690);
}

// nico_horseBodyExpression (0x13917d8)
int32_t nico_horseBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1391828u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const int32_t n3 = at<int32_t>(p1 + 856);
    const int32_t n4 = at<int32_t>(p1 + 744);
    const float x1 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139182cu, 0x1391830u>()) + 4) >> 18 & 0xfffu);
    const float x2 = fin(x1);
    float x3 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391854u, 0x1391858u>()) + 4) >> 18 & 0xfffu);
    const float x4 = fin(x3);
    float x5 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391874u, 0x1391878u>()) + 4) >> 18 & 0xfffu);
    const float x6 = fin(x5);
    const float x7 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391894u, 0x1391898u>()) + 4) >> 18 & 0xfffu);
    const float x8 = fin(x7);
    const float x9 = x4 <= x2 ? x3 : x1;
    const float x10 = x4 <= x2 ? x3 : x1;
    const float x11 = x6 <= x8 ? x5 : x7;
    const float x12 = x2 <= x4 ? x3 : x1;
    const float x13 = x8 <= x6 ? x5 : x7;
    const float x14 = x2 + x4;
    const float x15 = x6 + x8;
    slot::_setRootXYZHPB(n3, n4, p1 + 1136, p1 + 64, p1 + 144, fdiv(x2 + x6 - (x4 + x8), 1e+01f), fdiv(fin(x9) * 4.0f + x6 + x8, 6.0f), (fin(x10) - fin(x11)) * 0.25f + fdiv(fin(x12) * 0.5f - fin(x13), 12.0f), (x4 + x6 - (x2 + x8)) * 1e+01f, (x14 - x15) * 11.0f, 0.0f, fr, xd, nd, 0x13919d0u);
    const float x16 = x6 <= x8 ? x5 : x7;
    const float x17 = x2 <= x4 ? x1 : x3;
    const uint32_t p2 = at<int32_t>(linked<0x1391a10u, 0x1391a14u>());
    at<float>(fr) = x4 - x2;
    const float x18 = at<float>(fr);
    const int32_t n5 = at<int32_t>(p2 + 8);
    slot::_setNodeHPBIllegal(n5, n3, n4, p1 + 1136, 0.0f, fin(x16) * -4e+01f + fin(x17) * 4e+01f, (float)((double)((x8 - x6) * 2e+01f - fin(x18) * 5.0f) * 0.5), fr, xd, nd, 0x1391a8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391a8cu, 0x1391a9cu>()) + 8), n3, n4, p1 + 1136, x6 * -5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391abcu);
    const float x19 = x4 <= x2 ? x3 : x1;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ad4u, 0x1391af4u>()) + 8), n3, n4, p1 + 1136, 0.0f, x6 * 3e+01f - x8 * 4e+01f + x2 * 15.0f + fin(x19) * 3e+01f, 0.0f, fr, xd, nd, 0x1391b28u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b28u, 0x1391b38u>()) + 8), n3, n4, p1 + 1136, x8 * 5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391b58u);
    if (x4 > x2)
        x3 = x1;
    const float x20 = x2 - x4;
    const float x21 = x6 - x8;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b70u, 0x1391b90u>()) + 8), n3, n4, p1 + 1136, 0.0f, x8 * 3e+01f - x6 * 4e+01f + x4 * 15.0f + fin(x3) * 3e+01f, 0.0f, fr, xd, nd, 0x1391bc8u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391bc8u, 0x1391bf4u>()) + 8), n3, n4, p1 + 1136, x20 * -2.0f, (x14 - x15) * 1e+01f, x20 * 1e+01f - x21 * 5.0f, fr, xd, nd, 0x1391c14u);
    const float x22 = x6 <= x8 ? x5 : x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c2cu, 0x1391c54u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x4 - x2 * 0.5f) * 2e+01f + fin(x22) * 1e+01f, 0.0f, fr, xd, nd, 0x1391c80u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c80u, 0x1391ca0u>()) + 8), n3, n4, p1 + 1136, 0.0f, (x2 - x4 * 3.0f) * 1e+01f + x6 * 1e+01f + x8 * 7.0f, 0.0f, fr, xd, nd, 0x1391cd0u);
    if (x6 > x8)
        x5 = x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ce8u, 0x1391d14u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x2 - x4 * 0.5f) * 2e+01f + fin(x5) * 1e+01f, 0.0f, fr, xd, nd, 0x1391d3cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d3cu, 0x1391d5cu>()) + 8), n3, n4, p1 + 1136, 0.0f, (x4 - x2 * 3.0f) * 1e+01f + x8 * 1e+01f + x6 * 7.0f, 0.0f, fr, xd, nd, 0x1391d8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d8cu, 0x1391d94u>()) + 8), n3, n4, p1 + 1136, x21 * 2e+01f, (x15 - x14) * 2e+01f, 0.0f, fr, xd, nd, 0x1391db8u);
    float x23;
    const int32_t n6 = slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391db8u, 0x1391dc4u>()) + 8), n3, n4, p1 + 1136, fin(at<float>(fr)) * 2e+01f, x21 * 5.0f, 0.0f, fr + 160, x23, nd, 0x0u);
    r_f0 = x23;
    return n6;
}

// gamecore_sub_01395EF0 (0x1395ef0)
int32_t gamecore_sub_01395EF0(gptr<S7772> p1, gptr<S7773> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = p2->i32_0004;
    const int32_t n2 = p2->i32_0000;
    const gptr<S5281> p3 = p1->p_0024;
    at<int32_t>(fr + 32) = p1->i16_0010;
    int32_t n3 = (n1 < n2 ? n1 : n2) - 1;
    const gptr<S5100> p4 = p2->p_000c;
    if (n3 == -1)
        return 0;
    int32_t n5 = p4;
    int32_t n6 = p3;
    int32_t n4 = 0;
    for (;;)
    {
        if (at<int32_t>(n5) != 0)
        {
            uint32_t nd;
            float xd;
            const int32_t n7 = slot::GetCollisionDBAttributeAdr(n5, fr, xd, nd, 0x1395f64u);
            if ((at<uint64_t>(n7) & 0xf80000000ull) == 0x780000000ull)
            {
                GetCollisionDBNext3Direct(fr, n5, fr);
                int32_t n8 = fr;
                int32_t n9 = 0;
                int32_t n10 = 2;
                for (;;)
                {
                    if (at<int32_t>(n8) != 0)
                    {
                        const int32_t n11 = slot::GetCollisionDBAttributeAdr(n8, fr, xd, nd, 0x1395fbcu);
                        if ((at<uint64_t>(n11) & 0xf80000000ull) != 0x780000000ull)
                        {
                            MakeCollisionEdgePointer(n6, n5, n9);
                            if (!(n4 + 1 < at<int32_t>(fr + 32)))
                                return n4 + 1;
                            n6 += 20;
                            n4 += 1;
                        }
                    }
                    if (n10 - 1 == -1)
                        break;
                    n8 += 8;
                    n9 += 1;
                    n10 -= 1;
                }
            }
        }
        if (n3 - 1 == -1)
            return n4;
        n5 += 8;
        n3 -= 1;
    }
}

// SCRConditionHorseRiddenOn (0x1396118)
int32_t SCRConditionHorseRiddenOn(uint32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x139612cu);
    return (int32_t)((n1 ^ at<int32_t>(p1 + 2400)) != 0);
}

// SCRFuncHorseInterestInit (0x1396148)
int32_t SCRFuncHorseInterestInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139615cu);
    return initInterestWork(n2 + 16816);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SCRFuncBuddhaMissileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379598u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit_0x1379598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBuddhaMissileInit(m, c, r); }
void a7ad::SCRFuncBuddhaMissileInit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379738u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit2(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit2_0x1379738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileInit2(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379770u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain2(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain2_0x1379770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain2(m, c, r); }
void lift_d1::nico_leoBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b1c0u); float r1; e.si(2, nb::nico_leoBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_leoBodyExpression_0x137b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_leoBodyExpression(m, c, r); }
void a11ad::gamecore_sub_0137B400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b400u); e.si(2, nb::gamecore_sub_0137B400(e.i(4), e.i(29))); }
void gamecore_sub_0137B400_0x137b400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_0137B400(m, c, r); }
void SCRCerberusEventLineCut_0x137b488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b488u); e.si(2, nb::SCRCerberusEventLineCut(e.i(4), e.i(5), e.i(29))); }
void a6ad::SCRCerberusPollFalldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b558u); e.si(2, nb::SCRCerberusPollFalldown(e.i(4))); }
void SCRCerberusPollFalldown_0x137b558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCerberusPollFalldown(m, c, r); }
void lift_d1::gamecore_sub_0137B738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b738u); e.si(2, nb::gamecore_sub_0137B738(e.i(4), e.i(5))); }
void gamecore_sub_0137B738_0x137b738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B738(m, c, r); }
void a7ad::SCRFuncCerberusSetPlayerParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b748u); e.si(2, nb::SCRFuncCerberusSetPlayerParentObj(e.i(4), e.i(29))); }
void SCRFuncCerberusSetPlayerParentObj_0x137b748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncCerberusSetPlayerParentObj(m, c, r); }
void lift_d1::menuSelected(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b800u); e.si(2, nb::menuSelected()); }
void menuSelected_0x137b800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::menuSelected(m, c, r); }
void a6ad::getDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c0u); e.si(2, nb::getDebugDispType()); }
void getDebugDispType_0x137c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugDispType(m, c, r); }
void a6ad::getDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c8u); e.si(2, nb::getDebugMotionStop()); }
void getDebugMotionStop_0x137c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugMotionStop(m, c, r); }
void a6ad::getDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d0u); e.si(2, nb::getDebugScrDataPrintf()); }
void getDebugScrDataPrintf_0x137c2d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugScrDataPrintf(m, c, r); }
void a6ad::getDebugHorseRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d8u); e.si(2, nb::getDebugHorseRoute()); }
void getDebugHorseRoute_0x137c2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseRoute(m, c, r); }
void a6ad::getDebugHorseBikko(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e0u); e.si(2, nb::getDebugHorseBikko()); }
void getDebugHorseBikko_0x137c2e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseBikko(m, c, r); }
void a6ad::getDebugParentAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e8u); e.si(2, nb::getDebugParentAttrReset()); }
void getDebugParentAttrReset_0x137c2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugParentAttrReset(m, c, r); }
void a6ad::getDebugTrigerPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f0u); e.si(2, nb::getDebugTrigerPrintf()); }
void getDebugTrigerPrintf_0x137c2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugTrigerPrintf(m, c, r); }
void a6ad::getDebugHorseInsurance(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f8u); e.si(2, nb::getDebugHorseInsurance()); }
void getDebugHorseInsurance_0x137c2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseInsurance(m, c, r); }
void a6ad::getDebugHorsePathVirtual(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c300u); e.si(2, nb::getDebugHorsePathVirtual()); }
void getDebugHorsePathVirtual_0x137c300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorsePathVirtual(m, c, r); }
void a6ad::getDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c308u); e.si(2, nb::getDebugViewDisp()); }
void getDebugViewDisp_0x137c308(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugViewDisp(m, c, r); }
void lift_d1::GetDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c310u); e.si(2, nb::GetDebugDispType()); }
void GetDebugDispType_0x137c310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDebugDispType(m, c, r); }
void a6ad::GetDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c318u); e.si(2, nb::GetDebugMotionStop()); }
void GetDebugMotionStop_0x137c318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugMotionStop(m, c, r); }
void a6ad::GetDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c320u); e.si(2, nb::GetDebugScrDataPrintf()); }
void GetDebugScrDataPrintf_0x137c320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugScrDataPrintf(m, c, r); }
void a6ad::GetDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c328u); e.si(2, nb::GetDebugViewDisp()); }
void GetDebugViewDisp_0x137c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugViewDisp(m, c, r); }
void a9ad::SCRGetXZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c6e8u); e.sf(0, nb::SCRGetXZAngle(e.i(4), e.i(29))); }
void SCRGetXZAngle_0x137c6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetXZAngle(m, c, r); }
void a9ad::SCRGetYZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c708u); e.sf(0, nb::SCRGetYZAngle(e.i(4), e.i(29))); }
void SCRGetYZAngle_0x137c708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetYZAngle(m, c, r); }
void a7ad::SCRCharaTurn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c728u); float r1; e.si(2, nb::SCRCharaTurn(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaTurn_0x137c728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaTurn(m, c, r); }
void a7ad::SCRPlayableCharaTurnDirectInput(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7c0u); e.si(2, nb::SCRPlayableCharaTurnDirectInput(e.i(4), e.f(12))); }
void SCRPlayableCharaTurnDirectInput_0x137c7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRPlayableCharaTurnDirectInput(m, c, r); }
void a7ad::SCRCharaAccel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7f8u); float r1; e.si(2, nb::SCRCharaAccel(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaAccel_0x137c7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaAccel(m, c, r); }
void lift_d1::SCRCharaDead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c888u); e.si(2, nb::SCRCharaDead(e.i(4))); }
void SCRCharaDead_0x137c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRCharaDead(m, c, r); }
void a7ad::SCRCharaStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8b8u); e.si(2, nb::SCRCharaStand(e.i(4))); }
void SCRCharaStand_0x137c8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaStand(m, c, r); }
void lift_d1::SCRGetCharNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8e8u); float r1; e.si(2, nb::SCRGetCharNodePos(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRGetCharNodePos_0x137c8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetCharNodePos(m, c, r); }
void lift_d1::SCRGetRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c918u); e.sl(2, nb::SCRGetRoot(e.i(4), e.i(5), e.i(29))); }
void SCRGetRoot_0x137c918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetRoot(m, c, r); }
void lift_d1::SCRGetLocalDirZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ca88u); e.sl(2, nb::SCRGetLocalDirZ(e.i(4), e.i(5), e.i(29))); }
void SCRGetLocalDirZ_0x137ca88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetLocalDirZ(m, c, r); }
void SCRRequestMotionDirect_0x137caa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137caa0u); e.sl(2, nb::SCRRequestMotionDirect(e.i(2), e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRSetRootScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cad0u); e.si(2, nb::SCRSetRootScaleRatio(e.i(4), e.f(12))); }
void SCRSetRootScaleRatio_0x137cad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetRootScaleRatio(m, c, r); }
void lift_d1::SCRSetCharaRootTurnScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb08u); e.si(2, nb::SCRSetCharaRootTurnScaleRatio(e.i(4), e.f(12))); }
void SCRSetCharaRootTurnScaleRatio_0x137cb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharaRootTurnScaleRatio(m, c, r); }
void SCRSetLWSGeometryWithNoParentChange_0x137cf40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cf40u); float r1; e.si(2, nb::SCRSetLWSGeometryWithNoParentChange(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRSetLWSGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cfc8u); float r1; e.si(2, nb::SCRSetLWSGeometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SCRSetLWSGeometry_0x137cfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetLWSGeometry(m, c, r); }
void SCRSetLWSGeometryWithZY_0x137d060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d060u); e.sf(0, nb::SCRSetLWSGeometryWithZY(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::getexpressiondatapoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137def8u); e.sf(0, nb::getexpressiondatapoint(e.i(4), e.i(5))); }
void getexpressiondatapoint_0x137def8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getexpressiondatapoint(m, c, r); }
void a7ad::setGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137df08u); e.si(2, nb::setGameFlagForGameObj(e.i(4), e.i(29))); }
void setGameFlagForGameObj_0x137df08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setGameFlagForGameObj(m, c, r); }
void a7ad::chkGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e020u); e.si(2, nb::chkGameFlagForGameObj(e.i(4), e.i(29))); }
void chkGameFlagForGameObj_0x137e020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::chkGameFlagForGameObj(m, c, r); }
void a6ad::getBosstatusDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e238u); e.si(2, nb::getBosstatusDispMode()); }
void getBosstatusDispMode_0x137e238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBosstatusDispMode(m, c, r); }
void a6ad::getBoneCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2a8u); e.si(2, nb::getBoneCollisionDebugMode()); }
void getBoneCollisionDebugMode_0x137e2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBoneCollisionDebugMode(m, c, r); }
void SCRSetScriptKeyToWallObject_0x137e2b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2b8u); e.sl(2, nb::SCRSetScriptKeyToWallObject(e.i(4), e.i(5), e.i(29))); }
void a7ad::SCRSetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e4d0u); e.si(2, nb::SCRSetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRSetMyOwnGameFlag_0x137e4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRSetMyOwnGameFlag(m, c, r); }
void a7ad::SCRResetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e558u); e.si(2, nb::SCRResetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRResetMyOwnGameFlag_0x137e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRResetMyOwnGameFlag(m, c, r); }
void a6ad::SCRResetCharacterObj4DDynamicsInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e5e0u); e.si(2, nb::SCRResetCharacterObj4DDynamicsInfo(e.i(4))); }
void SCRResetCharacterObj4DDynamicsInfo_0x137e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRResetCharacterObj4DDynamicsInfo(m, c, r); }
void gamecore_sub_0137E6B8_0x137e6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6b8u); e.si(2, nb::gamecore_sub_0137E6B8(e.i(4), e.i(29))); }
void lift_d1::controllerAlertDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e828u); e.si(2, nb::controllerAlertDisable(e.i(4))); }
void controllerAlertDisable_0x137e828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertDisable(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e868u); e.si(2, nb::NICO_is_quake_attack_hit(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_0x137e868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit_except_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e898u); e.si(2, nb::NICO_is_quake_attack_hit_except_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_except_boss_0x137e898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit_except_boss(m, c, r); }
void a7ad::NICO_is_quake_attack_hit_only_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e8e0u); e.si(2, nb::NICO_is_quake_attack_hit_only_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_only_boss_0x137e8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_quake_attack_hit_only_boss(m, c, r); }
void a7ad::NICO_is_hit_except_underwater_or_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e978u); e.si(2, nb::NICO_is_hit_except_underwater_or_boss(e.i(4))); }
void NICO_is_hit_except_underwater_or_boss_0x137e978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater_or_boss(m, c, r); }
void lift_d1::is_LwsOrientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e9f0u); e.si(2, nb::is_LwsOrientObj(e.i(4))); }
void is_LwsOrientObj_0x137e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_LwsOrientObj(m, c, r); }
void lift_d1::gamecore_sub_01381AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381aa8u); nb::gamecore_sub_01381AA8(e.i(4), e.i(29)); }
void gamecore_sub_01381AA8_0x1381aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381AA8(m, c, r); }
void lift_d1::gamecore_sub_01384200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384200u); nb::gamecore_sub_01384200(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01384200_0x1384200(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384200(m, c, r); }
void lift_d1::CheckDeathTentacle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384de0u); e.si(2, nb::CheckDeathTentacle()); }
void CheckDeathTentacle_0x1384de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckDeathTentacle(m, c, r); }
void a6ad::AI_GetDeathTentWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384e98u); e.si(2, nb::AI_GetDeathTentWorkSize(e.i(4), e.i(5))); }
void AI_GetDeathTentWorkSize_0x1384e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetDeathTentWorkSize(m, c, r); }
void lift_d1::gamecore_sub_01384EE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ee0u); e.si(2, nb::gamecore_sub_01384EE0()); }
void gamecore_sub_01384EE0_0x1384ee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01384EE0(m, c, r); }
void a6ad::GetMeshObjInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384ef8u); e.si(2, nb::GetMeshObjInfo(e.i(4), e.i(5), e.i(6))); }
void GetMeshObjInfo_0x1384ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMeshObjInfo(m, c, r); }
void a6ad::AI_GetBaseWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1384f30u); e.si(2, nb::AI_GetBaseWorkSize(e.i(4), e.i(5))); }
void AI_GetBaseWorkSize_0x1384f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetBaseWorkSize(m, c, r); }
void lift_d1::setDischargeParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1385578u); nb::setDischargeParam(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setDischargeParam_0x1385578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setDischargeParam(m, c, r); }
void lift_d1::getDischargeSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13855d0u); float r1; e.si(2, nb::getDischargeSize(e.i(4), r1)); e.sf(0, r1); }
void getDischargeSize_0x13855d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDischargeSize(m, c, r); }
void a6ad::getDynamicsTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862c0u); e.si(2, nb::getDynamicsTestType()); }
void getDynamicsTestType_0x13862c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDynamicsTestType(m, c, r); }
void a6ad::getPendulumGravityRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862d0u); e.si(2, nb::getPendulumGravityRatio()); }
void getPendulumGravityRatio_0x13862d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumGravityRatio(m, c, r); }
void a6ad::getPendulumAirResistRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862e0u); e.si(2, nb::getPendulumAirResistRatio()); }
void getPendulumAirResistRatio_0x13862e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumAirResistRatio(m, c, r); }
void a6ad::getPendulumSideFriction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13862f0u); e.si(2, nb::getPendulumSideFriction()); }
void getPendulumSideFriction_0x13862f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPendulumSideFriction(m, c, r); }
void lift_d1::gamecore_sub_01386308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386308u); e.si(2, nb::gamecore_sub_01386308(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01386308_0x1386308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386308(m, c, r); }
void lift_d1::gamecore_sub_01386B98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1386b98u); nb::gamecore_sub_01386B98(); }
void gamecore_sub_01386B98_0x1386b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01386B98(m, c, r); }
void lift_d1::gamecore_sub_01387270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1387270u); e.si(2, nb::gamecore_sub_01387270(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01387270_0x1387270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01387270(m, c, r); }
void a6ad::gamecore_sub_01388628(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388628u); e.si(2, nb::gamecore_sub_01388628()); }
void gamecore_sub_01388628_0x1388628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388628(m, c, r); }
void a6ad::gamecore_sub_01388638(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388638u); e.si(2, nb::gamecore_sub_01388638()); }
void gamecore_sub_01388638_0x1388638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388638(m, c, r); }
void a6ad::gamecore_sub_01388648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388648u); e.si(2, nb::gamecore_sub_01388648()); }
void gamecore_sub_01388648_0x1388648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388648(m, c, r); }
void a6ad::gamecore_sub_01388658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388658u); e.si(2, nb::gamecore_sub_01388658()); }
void gamecore_sub_01388658_0x1388658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388658(m, c, r); }
void a6ad::gamecore_sub_01388668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388668u); e.si(2, nb::gamecore_sub_01388668()); }
void gamecore_sub_01388668_0x1388668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388668(m, c, r); }
void a6ad::gamecore_sub_01388678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388678u); e.si(2, nb::gamecore_sub_01388678()); }
void gamecore_sub_01388678_0x1388678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01388678(m, c, r); }
void a6ad::getWeakGlowSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388688u); e.si(2, nb::getWeakGlowSpeed()); }
void getWeakGlowSpeed_0x1388688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeakGlowSpeed(m, c, r); }
void a6ad::getWeakGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1388698u); e.si(2, nb::getWeakGlowTime()); }
void getWeakGlowTime_0x1388698(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeakGlowTime(m, c, r); }
void a6ad::getTrigGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886a8u); e.si(2, nb::getTrigGlowTime()); }
void getTrigGlowTime_0x13886a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTrigGlowTime(m, c, r); }
void lift_d1::gamecore_sub_013886B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13886b8u); float r1; e.si(2, nb::gamecore_sub_013886B8(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013886B8_0x13886b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013886B8(m, c, r); }
void a6ad::gamecore_sub_013888E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13888e0u); e.si(2, nb::gamecore_sub_013888E0(e.i(4))); }
void gamecore_sub_013888E0_0x13888e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013888E0(m, c, r); }
void demo_end_setHorseBridle_0x1389830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1389830u); e.si(2, nb::demo_end_setHorseBridle(e.i(29))); }
void a6ad::gamecore_sub_0138B8E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b8e8u); nb::gamecore_sub_0138B8E8(e.i(5), e.i(6)); }
void gamecore_sub_0138B8E8_0x138b8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138B8E8(m, c, r); }
void lift_d1::init_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138b960u); nb::init_expression(e.i(4), e.i(5), e.i(29)); }
void init_expression_0x138b960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_expression(m, c, r); }
void lift_d1::add_node_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bd40u); nb::add_node_expression(e.i(4), e.i(5)); }
void add_node_expression_0x138bd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::add_node_expression(m, c, r); }
void lift_d1::update_type_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bde8u); nb::update_type_expression(e.i(4), e.i(5), e.f(0), e.f(12)); }
void update_type_expression_0x138bde8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_type_expression(m, c, r); }
void a6ad::set_root_node_data_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be08u); nb::set_root_node_data_expression(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void set_root_node_data_expression_0x138be08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::set_root_node_data_expression(m, c, r); }
void lift_d1::set_node_data_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be30u); nb::set_node_data_expression(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14)); }
void set_node_data_expression_0x138be30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_node_data_expression(m, c, r); }
void a6ad::get_cur_type_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be80u); e.si(2, nb::get_cur_type_expression(e.i(4))); }
void get_cur_type_expression_0x138be80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_cur_type_expression(m, c, r); }
void lift_d1::get_pre_type_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138be98u); e.si(2, nb::get_pre_type_expression(e.i(4))); }
void get_pre_type_expression_0x138be98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_pre_type_expression(m, c, r); }
void lift_d1::GAMEUTIL_get_cur_interp_ratio_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138beb0u); e.sf(0, nb::GAMEUTIL_get_cur_interp_ratio_expression(e.i(4))); }
void GAMEUTIL_get_cur_interp_ratio_expression_0x138beb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cur_interp_ratio_expression(m, c, r); }
void lift_d1::constructor_expression_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bec8u); nb::constructor_expression_change(e.i(4)); }
void constructor_expression_change_0x138bec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_expression_change(m, c, r); }
void a6ad::add_element_expression_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bf08u); nb::add_element_expression_change(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14)); }
void add_element_expression_change_0x138bf08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::add_element_expression_change(m, c, r); }
void lift_d1::doit_expression_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138bf58u); e.si(2, nb::doit_expression_change(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void doit_expression_change_0x138bf58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_expression_change(m, c, r); }
void a6ad::SCRRockFall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c188u); e.si(2, nb::SCRRockFall(e.i(4))); }
void SCRRockFall_0x138c188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRRockFall(m, c, r); }
void a6ad::SCRRockReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c1a8u); e.si(2, nb::SCRRockReset(e.i(4))); }
void SCRRockReset_0x138c1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRRockReset(m, c, r); }
void a7ad::gamecore_sub_0138C1C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c1c8u); e.si(2, nb::gamecore_sub_0138C1C8(e.i(4))); }
void gamecore_sub_0138C1C8_0x138c1c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138C1C8(m, c, r); }
void a7ad::gamecore_sub_0138C1F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c1f0u); e.si(2, nb::gamecore_sub_0138C1F0(e.i(4))); }
void gamecore_sub_0138C1F0_0x138c1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138C1F0(m, c, r); }
void lift_d1::gamecore_sub_0138D910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138d910u); e.sf(0, nb::gamecore_sub_0138D910(e.i(4), e.i(5), e.i(8), e.f(0), e.i(29))); }
void gamecore_sub_0138D910_0x138d910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138D910(m, c, r); }
void lift_d1::getFallenLeafSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ea10u); e.si(2, nb::getFallenLeafSize(e.i(4))); }
void getFallenLeafSize_0x138ea10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFallenLeafSize(m, c, r); }
void lift_d1::gamecore_sub_0138F138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f138u); e.si(2, nb::gamecore_sub_0138F138(e.i(2), e.i(6), e.i(7))); }
void gamecore_sub_0138F138_0x138f138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138F138(m, c, r); }
void a6ad::gamecore_sub_0138F180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f180u); e.si(2, nb::gamecore_sub_0138F180(e.i(2), e.i(6), e.i(7))); }
void gamecore_sub_0138F180_0x138f180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138F180(m, c, r); }
void gamecore_sub_0138F5B0_0x138f5b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f5b0u); nb::gamecore_sub_0138F5B0(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_0138F730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f730u); e.si(2, nb::gamecore_sub_0138F730(e.i(4), e.i(29))); }
void gamecore_sub_0138F730_0x138f730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138F730(m, c, r); }
void a6ad::SCRGuardSwordPickup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f8d0u); e.si(2, nb::SCRGuardSwordPickup(e.i(4))); }
void SCRGuardSwordPickup_0x138f8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardSwordPickup(m, c, r); }
void a6ad::SCRGuardSwordPickupEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f8f0u); e.si(2, nb::SCRGuardSwordPickupEnd(e.i(4))); }
void SCRGuardSwordPickupEnd_0x138f8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardSwordPickupEnd(m, c, r); }
void gamecore_sub_0138F910_0x138f910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f910u); e.si(2, nb::gamecore_sub_0138F910(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_0138F978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f978u); e.si(2, nb::gamecore_sub_0138F978()); }
void gamecore_sub_0138F978_0x138f978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138F978(m, c, r); }
void a7ad::gamecore_sub_01390218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390218u); e.si(2, nb::gamecore_sub_01390218(e.i(4), e.i(29))); }
void gamecore_sub_01390218_0x1390218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01390218(m, c, r); }
void gamecore_sub_01390238_0x1390238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390238u); nb::gamecore_sub_01390238(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_01390380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390380u); e.si(2, nb::gamecore_sub_01390380(e.i(4), e.i(29))); }
void gamecore_sub_01390380_0x1390380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01390380(m, c, r); }
void a6ad::SCRGuardArrowShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390550u); e.si(2, nb::SCRGuardArrowShoot(e.i(4))); }
void SCRGuardArrowShoot_0x1390550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardArrowShoot(m, c, r); }
void lift_d1::nico_horseBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13917d8u); float r1; e.si(2, nb::nico_horseBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_horseBodyExpression_0x13917d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_horseBodyExpression(m, c, r); }
void lift_d1::setHorseAIStopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e00u); nb::setHorseAIStopFlag(e.i(4)); }
void setHorseAIStopFlag_0x1395e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseAIStopFlag(m, c, r); }
void lift_d1::getHorseStandByMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e10u); e.si(2, nb::getHorseStandByMode()); }
void getHorseStandByMode_0x1395e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseStandByMode(m, c, r); }
void gamecore_sub_01395EF0_0x1395ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395ef0u); e.si(2, nb::gamecore_sub_01395EF0(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRConditionHorseRiddenOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396118u); e.si(2, nb::SCRConditionHorseRiddenOn(e.i(4))); }
void SCRConditionHorseRiddenOn_0x1396118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseRiddenOn(m, c, r); }
void lift_d1::SCRFuncHorseInterestInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396148u); e.si(2, nb::SCRFuncHorseInterestInit(e.i(4), e.i(29))); }
void SCRFuncHorseInterestInit_0x1396148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseInterestInit(m, c, r); }
#endif
