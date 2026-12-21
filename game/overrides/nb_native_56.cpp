// nb_native_56.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// setSCRGazeStatus (0x14555e0)
int32_t setSCRGazeStatus(int32_t n1, uint32_t p1, gptr<S9365> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n2{}, p3{}, n5{}, p4{}, nd{}, n9{}, p5{}, n13{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{};
    float x2{}, xd{};
    bool b1{};
    n2 = p2->i32_0000;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p3 == 0)
        n4 = 1966080;
    else
    {
        n5 = n2 >> 18;
        if (p3 != g::i32_001e0ed4)
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
            goto L_145565c;
        }
        n4 = n5;
    }
    p4 = 0;
L_145565c:;
    if (p4 != 0)
    {
        n6 = slot::GetCharacterClass(n1, x2, nd, 0x145566cu);
        setRatioGazeIKWork(n6, x2, at<float>(p4 + 32), at<float>(p4 + 24), at<float>(p4 + 28));
        n7 = slot::GetCharacterClass(n1, xd, nd, 0x1455688u);
        setGoingAngleGazeIKWork(n7, at<float>(p4 + 4));
        n8 = slot::GetCharacterClass(n1, xd, nd, 0x145569cu);
        n9 = at<int32_t>(p4 + 40);
        n10 = n9 & 0x3ffffu;
        p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 40 - n10));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n11 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n11 = 0;
        setSubParamGazeIKWork(n8, n11);
        n12 = slot::GetCharacterClass(n1, xd, nd, 0x1455714u);
        setExecRootQuatGazeIKWork(n12, at<int32_t>(p4 + 20));
        setExecGazeCtrlWork(p1 + 15552, at<int32_t>(p4));
        setNextDistGazeCtrlWork(p1 + 15552, at<float>(p4 + 8));
        setViewJudgeGazeCtrlWork(p1 + 15552, at<int32_t>(p4 + 16));
        setGazeCoffGazeCtrlWork(p1 + 15552, at<float>(p4 + 36));
        n13 = at<int32_t>(p4 + 12);
        b1 = n13 < 5u;
        if (!b1)
        {
            r_f0 = 0.0f;
            return (int32_t)(b1);
        }
        switch (n13)
        {
        case 0:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 0);
            setObjGazeCtrlWork(p1 + 15552, 0, fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 0);
            r_f0 = 0.0f;
            return 0;
        }
        case 1:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 1);
            setObjGazeCtrlWork(p1 + 15552, at<int32_t>(p1 + 16504), fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 0);
            r_f0 = 0.0f;
            return 0;
        }
        case 2:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 0);
            setObjGazeCtrlWork(p1 + 15552, 0, fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 1);
            r_f0 = 0.0f;
            return 0;
        }
        case 3: case 4:
        {
            setValidPosGazeCtrlWork(p1 + 15552, 1);
            setObjGazeCtrlWork(p1 + 15552, 0, fr);
            setBirdModeGazeCtrlWork(p1 + 15552, 0);
            goto L_145585c;
        }
        default: __builtin_unreachable();
        }
    }
L_145585c:;
    r_f0 = x1;
    return n4;
}

// getDPGroupID (0x1455878)
int32_t getDPGroupID(int32_t n1, gptr<S9366> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, n3{}, p2{}, p3{}, p4{}, p5{}, n9{}, p6{}, n14{}, n16{};
    float x1{}, xd{}, x5{}, x4{}, x6{}, x3{}, x2{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n15{}, n17{}, n18{}, n19{}, n20{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x14558b0u);
    n3 = p1->i32_0000;
    n4 = n3 & 0x3ffffu;
    p2 = n2 + 19 & 0xfffffff0u;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n5 != 0)
    {
        n6 = n3 & 0x3ffffu;
        p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
        if (p4 == 0)
            n7 = 0;
        else
            n7 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
        if (n7 > 0)
        {
            p5 = n5;
            n8 = 0;
            for (;;)
            {
                tick(32);
                n9 = at<int32_t>(p5 + 24);
                n10 = n9 & 0x3ffffu;
                p6 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n10));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    n11 = at<int32_t>(p6 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n11 = 0;
                if (at<uint64_t>(p5 + 8) == 0xffffffffffffffffull)
                    n12 = 1;
                else
                {
                    n13 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x14559d4u);
                    tick(8);
                    n12 = ColCont2_IsColStatus(n13, at<uint64_t>(p5 + 8), at<uint64_t>(p5 + 16));
                }
                if (n11 == 0)
                {
                    n14 = at<int32_t>(p5 + 24);
                    n15 = n14 & 0x3ffffu;
                    n16 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n15));
                    n17 = (int32_t)(n16 == 0);
                }
                else
                {
                    n18 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x14559fcu);
                    n19 = slot::ColCont2_IsParentObj(n18, n11, fr, x1, nd, 0x1455a08u);
                    n17 = n19 != 0 ? 1 : 0;
                }
                if (n12 != 0 && n17 != 0)
                {
                    n20 = slot::execCondition(n1, p5 + 28, x2, x3, x4, x5, x6, fr, x1, nd, 0x1455a50u);
                    if (n20 != 0)
                        break;
                }
                if (n8 + 1 >= n7)
                    goto L_1455a68;
                p5 += 32;
                n8 += 1;
            }
            r_f0 = x1;
            return at<int32_t>(p5);
        }
    }
L_1455a68:;
    r_f0 = x1;
    return -1;
}

// gamecore_sub_01455C28 (0x1455c28)
int32_t gamecore_sub_01455C28(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1455c44u);
    const uint32_t p1 = n2 + 19 & 0xfffffff0u;
    const uint32_t p2 = at<int32_t>(p1 + 16756);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    int32_t n6{};
    if (n5 == 0)
        n6 = at<int32_t>(p1 + 16764);
    else
    {
        int32_t n7 = at<int32_t>(n5);
        if (n7 != 0)
        {
            uint32_t p4 = n5;
            for (;;)
            {
                tick(32);
                const int32_t n8 = at<int32_t>(p4 + 4);
                const int32_t n9 = at<int32_t>(p4 + 8);
                const float x1 = at<float>(p4 + 12);
                const float x2 = at<float>(p4 + 16);
                const float x3 = at<float>(p4 + 20);
                const float x4 = at<float>(p4 + 24);
                const int32_t n10 = (uint32_t)at<uint64_t>(p4 + 32);
                const int32_t n11 = (uint32_t)at<uint64_t>(p4 + 40);
                at<int32_t>(fr) = p4 + 60;
                slot::dyn(n7, n1, n8, n9, n10, n11, p4 + 48, p4 + 52, p4 + 56, x1, x2, x3, x4, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1455d10u);
                n7 = at<int32_t>(p4 + 64);
                if (n7 == 0)
                    break;
                p4 += 64;
            }
        }
        n6 = at<int32_t>(p1 + 16764);
    }
    const uint32_t n12 = at<int32_t>(n6);
    const int32_t n13 = n12 & 0x3ffffu;
    const uint32_t p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n13));
    int32_t n14{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n14 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n14 = 0;
    if (n14 != 0)
    {
        const int32_t n15 = at<int32_t>(n14) & 0x3ffffu;
        const int32_t n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>(n14 - n15));
        if (n16 != 0)
        {
            for (;;)
            {
                tick(32);
                const int32_t n17 = at<int32_t>(n14) & 0x3ffffu;
                const int32_t n18 = n17 == 0 ? int32_t(0) : int32_t(at<int32_t>(n14 - n17));
                if (n18 == 0)
                    break;
                tick(8);
                const int32_t n19 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(n14);
                if (n19 != 0)
                {
                    tick(8);
                    stagemanager_unloadstageByStrptr(n14, fr, xd);
                }
                n14 += 4;
            }
        }
    }
    tick(8);
    deleteUserPathWork(p1);
    return deleteGazeCtrlWork(p1 + 15552);
}

// checkDeadMotionLoadByScriptDataSystem (0x1455e28)
float checkDeadMotionLoadByScriptDataSystem(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{};
    float xd{}, x2{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1455e44u);
    p1 = n2 + 19 & 0xfffffff0u;
    p2 = at<int32_t>(p1 + 16768);
    n3 = at<int32_t>(p2);
    n4 = n3 & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        n6 = 1;
    else
    {
        n7 = at<int32_t>(n5) & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n7));
        if (n8 == 0)
            n6 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n9 = at<int32_t>(n5) & 0x3ffffu;
                n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(n5 - n9));
                if (n10 == 0)
                    break;
                tick(8);
                n11 = stagemanager_checkstageAlreadyLoadedByStrptr(n5);
                if (n11 == 0)
                {
                    n6 = 0;
                    goto L_1455f38;
                }
                n5 += 4;
            }
            n6 = 1;
        }
    }
L_1455f38:;
    if (n6 != 0)
        return x1;
    tick(8);
    setLoadingCheckFunc(g::a_01456280, at<int32_t>(p1 + 16768));
    slot::sfreg(0, x1);
    slot::scrRun(fr + 32, x2, nd, 0x0u);
    return x2;
}

// setSCRAttainRange (0x1456098)
uint64_t setSCRAttainRange(gptr<S9031> p1, gptr<S9369> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    if (p4 == 0)
        return sx64(p4);
    at<float>(fr) = at<float>(p4);
    at<float>(fr + 4) = at<float>(p4 + 4);
    const float x1 = at<float>(p4 + 8);
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = x1;
    at<float>(fr + 16) = at<float>(p4 + 12);
    at<float>(fr + 20) = at<float>(p4 + 16);
    at<float>(fr + 24) = fin(at<float>(p4 + 20)) * 0.017453292f;
    at<float>(fr + 28) = at<float>(p4 + 24);
    const uint64_t w1 = setAttainRangeStruct(p1, fr);
    return w1;
}

// loadRequestMotList (0x1456168)
void loadRequestMotList(int32_t n1, gptr<S9370> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 == 0)
        return;
    const int32_t n5 = at<int32_t>(n4) & 0x3ffffu;
    const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n5));
    if (n6 == 0)
        return;
    for (;;)
    {
        tick(32);
        const int32_t n7 = at<int32_t>(n4) & 0x3ffffu;
        const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n4 - n7));
        if (n8 == 0)
            return;
        tick(8);
        const int32_t n9 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(n4);
        if (n9 == 0)
        {
            uint32_t nd{};
            float xd{};
            slot::stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(n4, n1, fr, xd, nd, 0x145623cu);
        }
        n4 += 4;
    }
}

// finishLoadMotList (0x1456280)
int32_t finishLoadMotList(gptr<S9371> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    if (n3 == 0)
        return 1;
    const int32_t n5 = at<int32_t>(n3) & 0x3ffffu;
    const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>(n3 - n5));
    if (n6 == 0)
        return 0;
    for (;;)
    {
        const int32_t n7 = at<int32_t>(n3) & 0x3ffffu;
        const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n3 - n7));
        if (n8 == 0)
            return 1;
        const int32_t n4 = stagemanager_checkstageAlreadyLoadedByStrptr(n3);
        if (n4 == 0)
            return n4;
        n3 += 4;
    }
}

// SCRConditionSubFunc (0x14563c0)
int32_t SCRConditionSubFunc(int32_t n1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    return slot::execCondition(n1, n2, x1, x2, x3, x4, x5, sp, xd, nd, 0x0u);
}

// SCRConditionAttacked (0x14563d8)
int32_t SCRConditionAttacked(int32_t n1, uint32_t sp)
{
    return nico_GetCharacterAttackedFlag(n1, sp);
}

// SCRConditionDamagedType (0x14563f0)
int32_t SCRConditionDamagedType(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetDamageClass(n1, fr, xd, nd, 0x1456404u);
    if (at<int32_t>(n3) != 1)
        return 0;
    const int32_t n5 = slot::GetDamagerClassDamageSheetType(n3, xd, nd, 0x1456420u);
    if (n2 != n5)
        return 0;
    return 1;
}

// SCRConditionDamagedWeaponType (0x1456440)
int32_t SCRConditionDamagedWeaponType(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p1{}, n5{};
    float xd{};
    int32_t n4{}, n6{}, n7{};
    p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x1456454u);
    if (p1 == 0)
        return 0;
    n4 = at<int32_t>(p1);
    if (n4 != 3)
        return 0;
    if (n2 != 1)
    {
        if (n2 != 0)
        {
            n5 = at<int32_t>(p1 + 96);
            return (int32_t)((n2 ^ n5) == 0);
        }
        n6 = at<int32_t>(p1 + 96);
        if (n6 != 5)
        {
            if (n6 == 0 || n6 == 2)
                goto L_14564d4;
            if (n6 != 4)
                return 0;
        }
L_14564d4:;
        return 1;
    }
    n7 = at<int32_t>(p1 + 96);
    if (n7 == n2 || n7 == n4)
        return 1;
    return 0;
}

// SCRConditionDamagedColType (0x1456508)
int32_t SCRConditionDamagedColType(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x145652cu);
    if (at<int32_t>(n2) == 0)
        return 0;
    const uint64_t w3 = nico_GetCharacterAttackedGPAttr(n1, w1, fr);
    if (w2 == 0xffffffffffffffffull)
        return (int32_t)(0ull < w3);
    return (int32_t)((w3 ^ w2) < 1ull);
}

// SCRConditionDamagedPosRight (0x1456578)
int32_t SCRConditionDamagedPosRight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x145658cu);
    if (at<int32_t>(n2) == 0)
        return 0;
    slot::GetGeometryPointerPosition(fr, n2 + 16, fr, xd, nd, 0x14565a8u);
    SCRGetTargetPosXZDirOnMyCtrlGeo(fr, n1, fr, fr, xd);
    if (!(0.0f <= fin(at<float>(fr))))
        return 0;
    return 1;
}

// SCRConditionLastPassagePointEventID (0x14565e0)
int32_t SCRConditionLastPassagePointEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14565fcu);
    const int32_t n4 = getLastPassagePointIdx(n3);
    const int32_t n5 = getLastPassageAreaIdx(n3);
    const uint32_t p1 = slot::getPointDataByAreaIdx(n3, n4, n5, fr, xd, nd, 0x1456624u);
    if (p1 == 0 || !(n2 == at<int16_t>(p1 + 28)))
        return 0;
    return 1;
}

// SCRConditionNextPointEventID (0x1456658)
int32_t SCRConditionNextPointEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456670u);
    const uint32_t p1 = slot::getPassageWork(n3, 0, xd, nd, 0x1456680u);
    if (p1 != 0)
    {
        const uint32_t p2 = slot::getPointDataByAreaIdx(n3, at<int16_t>(p1 + 20), at<int32_t>(p1 + 28), fr, xd, nd, 0x1456694u);
        if (p2 != 0 && n2 == at<int16_t>(p2 + 28))
            return 1;
    }
    return 0;
}

// SCRConditionNowPassagePointEventID (0x14566c8)
int32_t SCRConditionNowPassagePointEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14566e4u);
    const int32_t n4 = getNowPassagePointIdx(n3);
    const int32_t n5 = getNowPassageAreaIdx(n3);
    const uint32_t p1 = slot::getPointDataByAreaIdx(n3, n4, n5, fr, xd, nd, 0x145670cu);
    if (p1 == 0 || !(n2 == at<int16_t>(p1 + 28)))
        return 0;
    return 1;
}

// SCRConditionNowPassagePointEventIDRange (0x1456740)
int32_t SCRConditionNowPassagePointEventIDRange(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456764u);
    const int32_t n5 = getNowPassagePointIdx(n4);
    const int32_t n6 = getNowPassageAreaIdx(n4);
    const uint32_t p1 = slot::getPointDataByAreaIdx(n4, n5, n6, fr, xd, nd, 0x145678cu);
    if (p1 != 0)
    {
        if (n3 < n2)
            return 0;
        const int32_t n8 = at<int16_t>(p1 + 28);
        for (;;)
        {
            if (n2 == n8)
                return 1;
            if (n3 < n2 + 1)
                break;
            n2 += 1;
        }
    }
    return 0;
}

// SCRConditionCheckWayOrientAttainPlayer (0x14567f0)
int32_t SCRConditionCheckWayOrientAttainPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456808u);
    slot::execPointListSort(p1, p1 + 8248, at<int32_t>(at<int32_t>(p1 + 16508) + 308), fr, xd, nd, 0x1456824u);
    tick(8);
    const int32_t n2 = getNearPoint(p1, 0, fr, fr + 4, p1 + 8248, at<int32_t>(at<int32_t>(p1 + 16508) + 308), 1, 1, fr);
    return n2;
}

// SCRConditionCheckAngleToNextPoint (0x1456860)
int32_t SCRConditionCheckAngleToNextPoint(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(115);
    const uint32_t fr = sp - 112;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456880u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145688cu);
    int32_t n3 = slot::getPassageWork(n2, 0, xd, nd, 0x145689cu);
    if (n3 != 0)
    {
        const uint32_t p2 = at<int32_t>(p1 + 308);
        const uint32_t p3 = at<int32_t>(p1 + 316);
        const float x4 = vuadd(0.0f, 1.0f);
        const float x5 = vuadd(0.0f, 1.0f);
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = fin(at<float>(p3 + 12));
        const float x8 = vumul(fin(at<float>(p3 + 4)), x6);
        const float x9 = vumul(fin(at<float>(p3 + 8)), x4);
        const float x10 = vumul(fin(at<float>(p3)), x5);
        const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
        const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
        const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
        const float x14 = vuadd(x8, vumul(x11, x4));
        const float x15 = vuadd(x9, vumul(x12, x5));
        const float x16 = vuadd(x10, vumul(x13, x6));
        const float x17 = vumul(x11, x14);
        const float x18 = vumul(x12, x15);
        const float x19 = vumul(x13, x16);
        const float x20 = vumul(x12, x16);
        const float x21 = vumul(x13, x14);
        const float x22 = vumul(x11, x15);
        at<float>(fr) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
        at<float>(fr + 4) = vusub(x21, vumul(x15, x7));
        at<float>(fr + 8) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
        at<float>(fr + 24) = vusub(x22, vumul(x16, x7));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x20, vumul(x14, x7));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
        at<float>(fr + 44) = 0.0f;
        const float x23 = at<float>(p2 + 4);
        const float x24 = at<float>(p2 + 8);
        at<float>(fr + 48) = at<float>(p2);
        at<float>(fr + 52) = x23;
        at<float>(fr + 56) = x24;
        at<float>(fr + 60) = 1.0f;
        const float x25 = vusub(0.0f, 1.0f);
        const float x26 = vumul(fin(at<float>(fr + 48)), x25);
        const float x27 = vumul(fin(at<float>(fr + 52)), x25);
        const float x28 = vumul(fin(at<float>(fr + 56)), x25);
        const float x29 = vusub(x3, x3);
        q128 q1 = at<q128>(fr);
        q128 q2 = at<q128>(fr + 16);
        q128 q3 = at<q128>(fr + 32);
        const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
        w2 = q3.lo >> 32 | w9 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
        w4 = q3.hi >> 32 | w10 >> 32 << 32;
        const float x30 = asfloat((uint32_t)w11);
        const float x31 = asfloat((uint32_t)(w11 >> 32));
        const float x32 = asfloat((uint32_t)w1);
        const float x33 = asfloat((uint32_t)(w1 >> 32));
        const float x34 = asfloat((uint32_t)w5);
        const float x35 = asfloat((uint32_t)(w5 >> 32));
        const float x36 = asfloat((uint32_t)w2);
        const float x37 = asfloat((uint32_t)(w2 >> 32));
        const float x38 = asfloat((uint32_t)w12);
        const float x39 = asfloat((uint32_t)(w12 >> 32));
        const float x40 = asfloat((uint32_t)w3);
        const float x41 = asfloat((uint32_t)(w3 >> 32));
        const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x26), vumul(fin(x37), x27)), vumul(fin(x41), x28)), vumul(1.0f, x29));
        at<float>(fr) = x30;
        at<float>(fr + 4) = x31;
        at<float>(fr + 8) = x32;
        at<float>(fr + 12) = x33;
        at<float>(fr + 16) = x34;
        at<float>(fr + 20) = x35;
        at<float>(fr + 24) = x36;
        at<float>(fr + 28) = x37;
        at<float>(fr + 32) = x38;
        at<float>(fr + 36) = x39;
        at<float>(fr + 40) = x40;
        at<float>(fr + 44) = x41;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x34), x27)), vumul(fin(x38), x28)), vumul(0.0f, x29));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x35), x27)), vumul(fin(x39), x28)), vumul(0.0f, x29));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x36), x27)), vumul(fin(x40), x28)), vumul(0.0f, x29));
        at<float>(fr + 60) = vuadd(vusub(x42, x42), 1.0f);
        const float x43 = fin(at<float>(n3));
        const float x44 = fin(at<float>(n3 + 4));
        const float x45 = fin(at<float>(n3 + 8));
        const float x46 = fin(at<float>(n3 + 12));
        const float x47 = at<float>(fr + 4);
        const float x48 = at<float>(fr + 8);
        const float x49 = at<float>(fr + 12);
        const float x50 = at<float>(fr + 20);
        const float x51 = at<float>(fr + 24);
        const float x52 = at<float>(fr + 28);
        const float x53 = at<float>(fr + 36);
        const float x54 = at<float>(fr + 40);
        const float x55 = at<float>(fr + 44);
        const float x56 = at<float>(fr + 52);
        const float x57 = at<float>(fr + 56);
        const float x58 = at<float>(fr + 60);
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x43), vumul(fin(at<float>(fr + 16)), x44)), vumul(fin(at<float>(fr + 32)), x45)), vumul(fin(at<float>(fr + 48)), x46));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x50), x44)), vumul(fin(x53), x45)), vumul(fin(x56), x46));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x51), x44)), vumul(fin(x54), x45)), vumul(fin(x57), x46));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x52), x44)), vumul(fin(x55), x45)), vumul(fin(x58), x46));
        at<int32_t>(fr + 68) = 0;
        const float x59 = fin(at<float>(fr + 64));
        const float x60 = fin(at<float>(fr + 68));
        const float x61 = fin(at<float>(fr + 72));
        const float x62 = at<float>(fr + 76);
        const float x63 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
        at<float>(fr + 64) = vumul(x59, x63);
        at<float>(fr + 68) = vumul(x60, x63);
        at<float>(fr + 72) = vumul(x61, x63);
        at<float>(fr + 76) = x62;
        const float x64 = at<float>(fr + 64);
        const float x65 = at<float>(fr + 72);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w2);
        vu.hset(15, w4);
        float x66{};
        slot::iosGetATan2fExact(x64, x65, fr, x66, nd, 0x14569fcu);
        if (fin(fabs_(x66)) <= fin(x1) * 0.017453292f)
        {
            w7 = w2;
            w8 = w4;
            n3 = 1;
        }
        else
        {
            w7 = w2;
            w8 = w4;
            n3 = 0;
        }
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    return n3;
}

// SCRConditionPlayerParentRangeColAttr (0x1456b50)
int32_t SCRConditionPlayerParentRangeColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    uint64_t w4{}, w5{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456b80u);
    if (w1 == 0x1e00000ull)
    {
        n2 = (int32_t)((int64_t)w3 < (int64_t)w2);
        w4 = 0x200000ull;
    }
    else
    {
        if (w1 != 0x3f800000000000ull)
            return 0;
        n2 = (int32_t)((int64_t)w3 < (int64_t)w2);
        w4 = 0x800000000000ull;
    }
    if (n2 != 0)
        n3 = 0;
    else
    {
        for (;;)
        {
            n4 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456bd0u);
            w5 = w2 + w4;
            n5 = ColCont2_IsColStatus(n4, w1, w2);
            if (n5 != 0)
                break;
            if ((int64_t)w3 < (int64_t)w5)
            {
                n3 = 0;
                goto L_1456bf4;
            }
            w2 = w5;
        }
        n3 = 1;
    }
L_1456bf4:;
    return n3;
}

// SCRConditionPlayerParentColAttrAndEquipmentCheck (0x1456c18)
int32_t SCRConditionPlayerParentColAttrAndEquipmentCheck(int32_t n1, uint64_t w1, uint64_t w2, gptr<S9378> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{};
    uint32_t nd{}, p2{}, n4{}, p3{}, p4{}, n10{}, n12{};
    float xd{};
    n2 = equipmentInvisibilityCloak();
    if (n2 != 0)
        n3 = 0;
    else
    {
        p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456c58u);
        n4 = p1->i32_0000;
        n5 = n4 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            p4 = 0;
        else
            p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        if (p4 != 0 && at<int32_t>(p4 + 8) != 0)
        {
            n6 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456cc4u);
            n7 = slot::ColCont2_IsParentObj(n6, p4, fr, xd, nd, 0x1456cd0u);
            if (n7 != 0)
            {
                n8 = 1;
                goto L_1456d00;
            }
            n8 = 0;
            goto L_1456d04;
        }
        n9 = n4 & 0x3ffffu;
        n10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n9));
        n8 = (int32_t)(n10 == 0);
L_1456d00:;
L_1456d04:;
        if (n8 == 0)
            return 0;
        n11 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456d14u);
        n12 = ColCont2_IsColStatus(n11, w1, w2);
        n3 = (int32_t)(n12 != 0);
    }
    return n3;
}

// SCRConditionPlayerParentRangeColAttrAndEquipmentCheck (0x1456d48)
int32_t SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p1{};
    float xd{};
    uint64_t w4{}, w5{};
    n2 = equipmentInvisibilityCloak();
    if (n2 != 0)
        n3 = 0;
    else
    {
        p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456d90u);
        if (w1 == 0x1e00000ull)
            w4 = 0x200000ull;
        else
        {
            if (w1 != 0x3f800000000000ull)
                return 0;
            w4 = 0x800000000000ull;
        }
        if ((int64_t)w3 < (int64_t)w2)
            n3 = 0;
        else
        {
            for (;;)
            {
                n4 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456de0u);
                w5 = w2 + w4;
                n5 = ColCont2_IsColStatus(n4, w1, w2);
                if (n5 != 0)
                    break;
                if ((int64_t)w3 < (int64_t)w5)
                {
                    n3 = 0;
                    goto L_1456e04;
                }
                w2 = w5;
            }
            n3 = 1;
        }
    }
L_1456e04:;
    return n3;
}

// SCRConditionPlayerRidingHorse (0x1456e28)
int32_t SCRConditionPlayerRidingHorse(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456e38u);
    const uint32_t n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRConditionPlayerWaterIn (0x1456e50)
int32_t SCRConditionPlayerWaterIn(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456e64u);
    int32_t n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p1 + 16504));
    if (n2 == 0)
        n2 = at<int32_t>(p1 + 16504);
    const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x1456e84u);
    return at<int8_t>(p2 + 866);
}

// SCRConditionDamagedPlayer (0x1456e98)
int32_t SCRConditionDamagedPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456ea8u);
    const int32_t n2 = slot::GetDamageClass(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1456eb0u);
    return (int32_t)(at<int32_t>(n2) != 0);
}

// SCRConditionPlayerDamagedType (0x1456ec8)
int32_t SCRConditionPlayerDamagedType(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1456edcu);
    const uint32_t p3 = slot::GetDamageClass(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1456ee4u);
    if (at<int32_t>(p3) != 1)
        return 0;
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    if (n5 == at<int32_t>(p3 + 80))
        return 1;
    return 0;
}

// SCRConditionMyselfParentColAttr (0x1456f78)
int32_t SCRConditionMyselfParentColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1456f9cu);
    if (at<int32_t>(p1 + 292) == 0)
        return 0;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1456fb4u);
    const uint64_t w3 = at<uint64_t>(p2 + 1680);
    if (w2 == 0xffffffffffffffffull)
        return (int32_t)(0ull < (w3 & w1));
    return (int32_t)((w2 ^ w3 & w1) < 1ull);
}

// SCRConditionGameObjParentColAttr (0x1456ff8)
int32_t SCRConditionGameObjParentColAttr(uint64_t w1, uint64_t w2, gptr<S9379> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n2{};
    if (p3 == 0)
        n2 = 0;
    else
    {
        const int32_t n3 = at<int32_t>(p3 + 8);
        if (n3 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint32_t p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1457078u);
        if (at<int32_t>(p4 + 292) == 0)
            n2 = 0;
        else
        {
            const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x145708cu);
            const uint64_t w3 = at<uint64_t>(p5 + 1680);
            n2 = w2 == 0xffffffffffffffffull ? int32_t((int32_t)(0ull < (w3 & w1))) : int32_t((int32_t)((w2 ^ w3 & w1) < 1ull));
        }
    }
    return n2;
}

// SCRConditionHorseParentColAttr (0x14570d0)
int32_t SCRConditionHorseParentColAttr(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, (uint32_t)w1, (uint32_t)w2, n3, n4, fr, x1, nd, 0x14570f8u);
    if (n5 != 0)
    {
        const uint32_t p1 = slot::GetLayoutClass(n5, fr, x1, nd, 0x145710cu);
        if (at<int32_t>(p1 + 292) != 0)
        {
            const uint32_t p2 = slot::GetCharacterClass(n5, x1, nd, 0x1457120u);
            const uint64_t w3 = at<uint64_t>(p2 + 1680);
            if (w2 == 0xffffffffffffffffull)
            {
                r_f0 = x1;
                return (int32_t)(0ull < (w3 & w1));
            }
            r_f0 = x1;
            return (int32_t)((w2 ^ w3 & w1) < 1ull);
        }
    }
    r_f0 = x1;
    return 0;
}

// SCRConditionMyselfMotionCheck (0x1457170)
int32_t SCRConditionMyselfMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457188u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5{};
    if (p2 == 0)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    if (p2 == g::i32_001e0ed4)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
}

// SCRConditionMyselfMotionShiftCheck (0x14571f8)
int32_t SCRConditionMyselfMotionShiftCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1457214u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 != at<int32_t>(n2 + 448))
        return 0;
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1457290u);
    return (int32_t)(at<int8_t>(p3 + 864) != 0);
}

// SCRConditionMyselfLastMotionShiftCheck (0x14572b0)
int32_t SCRConditionMyselfLastMotionShiftCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x14572ccu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 != at<int32_t>(n2 + 448 + 4))
        return 0;
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1457348u);
    return (int32_t)(at<int8_t>(p3 + 864) != 0);
}

// SCRConditionMyselfAddMotionCheck (0x1457368)
int32_t SCRConditionMyselfAddMotionCheck(int32_t n1, uint32_t sp)
{
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x14573acu);
    int32_t n3 = 0;
    uint32_t p2 = at<int32_t>(p1 + 780);
    for (;;)
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1457428u);
        if (!(n3 < at<int32_t>(p3 + 1020)))
            break;
        const int32_t n4 = at<int32_t>(p2 + 68);
        if (n4 != -2)
        {
            const uint32_t n5 = at<int32_t>(n2);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
            const int32_t n7 = g::i32_001e0ed4;
            int32_t n8{};
            if (p4 != 0 && p4 != n7)
                n8 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n8 = 0;
            if (n8 == at<int32_t>(p2 + 4))
                return 1;
        }
        n3 += 1;
        p2 += 128;
    }
    return 0;
}

// SCRConditionMyselfControlModeCheck (0x1457468)
int32_t SCRConditionMyselfControlModeCheck(int32_t n1, uint32_t sp)
{
    const uint32_t p1 = at<int32_t>(sp);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x14574d4u);
    return (int32_t)((n4 ^ at<int32_t>(p3 + 1872)) == 0);
}

// SCRConditionPlayerMotionCheck (0x14574f0)
int32_t SCRConditionPlayerMotionCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457504u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x145750cu);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t n5{};
    if (p3 == 0)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    if (p3 == g::i32_001e0ed4)
    {
        n5 = 0;
        return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
    }
    n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return (int32_t)((n5 ^ at<int32_t>(n2 + 448)) == 0);
}

// SCRConditionPlayerMotionShiftCheck (0x1457588)
int32_t SCRConditionPlayerMotionShiftCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14575a4u);
    const int32_t n2 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x14575b0u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else if (p3 == g::i32_001e0ed4)
        n5 = 0;
    else
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    if (n5 != at<int32_t>(n2 + 448))
        return 0;
    const uint32_t p4 = slot::GetCharacterClass(at<int32_t>(p2 + 16504), xd, nd, 0x1457624u);
    return (int32_t)(at<int8_t>(p4 + 864) != 0);
}

// SCRConditionMyselfOverGlobalY (0x14577a0)
int32_t SCRConditionMyselfOverGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577b4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
    int32_t n2{};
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

// SCRConditionMyselfLessGlobalY (0x14577e0)
int32_t SCRConditionMyselfLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14577f4u);
    const float x2 = at<float>(at<int32_t>(p1 + 308) + 4);
    int32_t n2{};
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

// SCRConditionPlayerLessGlobalY (0x1457820)
int32_t SCRConditionPlayerLessGlobalY(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457834u);
    const float x2 = at<float>(at<int32_t>(at<int32_t>(p1 + 16508) + 308) + 4);
    int32_t n2{};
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

// SCRConditionMyselfKeepHit (0x1457868)
int32_t SCRConditionMyselfKeepHit(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1457878u);
    return at<int32_t>(p1 + 4080);
}

// SCRConditionPlayerTorch (0x1457888)
int32_t SCRConditionPlayerTorch(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457898u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return getTorchInfo(n2, sp);
}

// SCRConditionAPFinish (0x14578a8)
int32_t SCRConditionAPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578b8u);
    return getPathExFinish(n2, 2);
}

// SCRConditionGPFinish (0x14578d0)
int32_t SCRConditionGPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14578e0u);
    return getPathExFinish(n2, 5);
}

// SCRConditionPPFinish (0x14578f8)
int32_t SCRConditionPPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457908u);
    return getPathExFinish(n2, 9);
}

// SCRConditionPPPassageNum (0x1457920)
int32_t SCRConditionPPPassageNum(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457934u);
    const uint32_t n4 = getPPointPasasgeNum(n3);
    return (int32_t)((n2 ^ n4) == 0);
}

// SCRConditionGPChanged (0x1457958)
int32_t SCRConditionGPChanged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145796cu);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return changedGPIndex(n1, p1, n2, sp);
}

// SCRConditionAPChanged (0x1457988)
int32_t SCRConditionAPChanged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145799cu);
    return changedAPIndex(n1, n2, sp);
}

// SCRConditionDPGroupIDChanged (0x14579b8)
int32_t SCRConditionDPGroupIDChanged(int32_t n1, gptr<S9366> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14579d8u);
    tick(8);
    const int32_t n3 = getDPGroupID(n1, p1, fr, xd);
    return changedDPGroupID(n2, n3, -1);
}

// SCRConditionGPOrDPGroupIDChanged (0x1457a10)
int32_t SCRConditionGPOrDPGroupIDChanged(int32_t n1, gptr<S9366> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457a38u);
    tick(8);
    const int32_t n2 = getDPGroupID(n1, p1, fr, xd);
    tick(8);
    const int32_t n3 = changedGPIndex(n1, p2, at<int32_t>(p2 + 16504), fr);
    if (n3 == 0)
    {
        tick(8);
        const int32_t n4 = changedDPGroupID(p2, n2, -1);
        if (n4 == 0)
            return 0;
    }
    return 1;
}

// SCRConditionWayFinish (0x1457aa8)
int32_t SCRConditionWayFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457ab8u);
    return getWayFinish(n2);
}

// SCRConditionPathStatus (0x1457ac8)
int32_t SCRConditionPathStatus(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457ad8u);
    return getPathStatus(n2);
}

// SCRConditionPathPassageNum (0x1457ae8)
int32_t SCRConditionPathPassageNum(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457afcu);
    const uint32_t n4 = getPassageNum(n3);
    return (int32_t)((n2 ^ n4) == 0);
}

// SCRConditionPathPassageNumOver (0x1457b20)
int32_t SCRConditionPathPassageNumOver(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b34u);
    const int32_t n4 = getPassageNum(n3);
    return (int32_t)(n4 < n2) ^ 1;
}

// SCRConditionPlayerInSight (0x1457b58)
int32_t SCRConditionPlayerInSight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b68u);
    return at<int32_t>(p1 + 16476);
}

// SCRConditionPlayerInLost (0x1457b78)
int32_t SCRConditionPlayerInLost(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457b88u);
    return (int32_t)(at<int32_t>(p1 + 16476) == 0);
}

// SCRConditionInstantaneousPlayerInSight (0x1457ba0)
int32_t SCRConditionInstantaneousPlayerInSight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457bb0u);
    return (int32_t)(0ull < at<uint64_t>(p1 + 16480));
}

// SCRConditionOverDistanceToPlayerWorldXZ (0x1457bc8)
int32_t SCRConditionOverDistanceToPlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457bdcu);
    const float x2 = at<float>(p1 + 16512);
    int32_t n2{};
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

// SCRConditionLessDistanceToPlayerWorldXZ (0x1457c00)
int32_t SCRConditionLessDistanceToPlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c14u);
    const float x2 = at<float>(p1 + 16512);
    int32_t n2{};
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

// SCRConditionOverDistanceToPlayerWorld (0x1457c38)
int32_t SCRConditionOverDistanceToPlayerWorld(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c4cu);
    const float x2 = at<float>(p1 + 16516);
    int32_t n2{};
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

// SCRConditionLessDistanceToPlayerWorld (0x1457c70)
int32_t SCRConditionLessDistanceToPlayerWorld(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457c84u);
    const float x2 = at<float>(p1 + 16516);
    int32_t n2{};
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

// SCRConditionAnglePlayerWorldXZ (0x1457ca8)
int32_t SCRConditionAnglePlayerWorldXZ(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1457cbcu);
    const float x2 = fabs_(at<float>(p1 + 16488));
    int32_t n2{};
    if (fin(x2) <= fin(x1) * 0.017453292f)
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionLessDistanceToBossWorldXZ (0x1457ef0)
int32_t SCRConditionLessDistanceToBossWorldXZ(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x2, nd, 0x1457f18u);
    if (n8 == 0)
    {
        r_f0 = x2;
        return n8;
    }
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1457f2cu);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1457f38u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p1 + 308);
    const float x3 = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    const float x4 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p3 + 8)));
    x2 = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
    if (x2 <= fin(x1))
    {
        r_f0 = x2;
        return 1;
    }
    r_f0 = x2;
    return 0;
}

// SCRConditionOverDistanceToBossWorldXZ (0x1457f90)
int32_t SCRConditionOverDistanceToBossWorldXZ(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, x2, nd, 0x1457fb8u);
    if (n8 == 0)
    {
        r_f0 = x2;
        return n8;
    }
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1457fccu);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1457fd8u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p1 + 308);
    const float x3 = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    const float x4 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p3 + 8)));
    x2 = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
    if (fin(x1) <= x2)
    {
        r_f0 = x2;
        return 1;
    }
    r_f0 = x2;
    return 0;
}

// SCRConditionModeLapsedTime (0x1458030)
int32_t SCRConditionModeLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458044u);
    const float x2 = at<float>(p1 + 16548);
    int32_t n2{};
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

// SCRConditionOrientLapsedTime (0x1458068)
int32_t SCRConditionOrientLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145807cu);
    const float x2 = at<float>(p1 + 16552);
    int32_t n2{};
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

// SCRConditionVolumeTime0 (0x14580a0)
int32_t SCRConditionVolumeTime0(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14580b4u);
    const float x2 = at<float>(p1 + 16556);
    int32_t n2{};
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

// SCRConditionVolumeCheckForPlayerPos (0x14580d8)
int32_t SCRConditionVolumeCheckForPlayerPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14580f8u);
    const uint32_t p2 = at<int32_t>(p1 + 16508);
    tick(8);
    const int32_t n3 = equipmentInvisibilityCloak();
    if (n3 == 0)
    {
        const int32_t n4 = at<int32_t>(p2 + 308);
        return CheckPositionInsideOfJudgeVolumeObject(fr, n1, n2, n4, fr);
    }
    return 0;
}

// SCRConditionVolumeCheckForPointPos (0x1458138)
int32_t SCRConditionVolumeCheckForPointPos(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x145815cu);
    tick(8);
    const int32_t n4 = getPointDataFromEvent(n3, n1, fr + 96);
    if (n4 == 0)
        return n4;
    return CheckPositionInsideOfJudgeVolumeObject(fr, p1, n2, n4, fr);
}

// SCRFuncVolumeCheckByGameObj (0x14581a8)
int32_t SCRFuncVolumeCheckByGameObj(int32_t n1, gptr<S9380> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 144;
    const int32_t n2 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14581c8u);
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    tick(8);
    const int32_t n4 = equipmentInvisibilityCloak();
    int32_t n5{};
    if (n4 != 0)
    {
        n5 = 0;
        vu.hset(3, w1);
        return n5;
    }
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    at<q128>(fr + 96) = q1;
    if (p4 == 0)
        w1 = q1.hi;
    else
    {
        const int32_t n6 = at<int32_t>(p4 + 8);
        if (n6 == 0)
            w1 = q1.hi;
        else
        {
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n9 = 0;
            if (n9 == 0)
                w1 = q1.hi;
            else
            {
                vu.hset(3, q1.hi);
                tick(8);
                const int32_t n10 = CheckPositionInsideOfJudgeVolumeObject(fr, n6, n2, fr + 96, fr);
                w1 = vu.hget(3);
                if (n10 != 0)
                {
                    n5 = 1;
                    vu.hset(3, w1);
                    return n5;
                }
            }
        }
    }
    n5 = 0;
    vu.hset(3, w1);
    return n5;
}

// SCRConditionHorseMotionCheck (0x14583f0)
int32_t SCRConditionHorseMotionCheck(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x145840cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const int32_t n8 = slot::GetAnimationClass(n7, fr, x1, nd, 0x1458420u);
    const uint32_t n9 = at<int32_t>(p1);
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p2 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n10));
    uint32_t n11{};
    if (p2 == 0)
        n11 = 0;
    else if (p2 == g::i32_001e0ed4)
        n11 = 0;
    else
        n11 = at<int32_t>(p2 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    r_f0 = x1;
    return (int32_t)((n11 ^ at<int32_t>(n8)) == 0);
}

// SCRConditionMotionCheck (0x1458490)
int32_t SCRConditionMotionCheck(gptr<S9382> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458508u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458518u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            uint32_t n9{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n9 = 0;
            n3 = (int32_t)((n9 ^ at<int32_t>(n6 + 448)) == 0);
        }
    }
    return n3;
}

// SCRConditionGameObjMotionShiftCheck (0x14585a0)
int32_t SCRConditionGameObjMotionShiftCheck(gptr<S9383> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458618u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458628u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n9 = 0;
            if (n9 != at<int32_t>(n6 + 448))
                n3 = 0;
            else
            {
                const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x14586a0u);
                n3 = (int32_t)(at<int8_t>(p5 + 864) != 0);
            }
        }
    }
    return n3;
}

// SCRConditionGameObjLastMotionShiftCheck (0x14586c0)
int32_t SCRConditionGameObjLastMotionShiftCheck(gptr<S9384> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458738u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const int32_t n6 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458748u);
            const uint32_t n7 = at<int32_t>(n2);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n8));
            int32_t n9{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n9 = 0;
            if (n9 != at<int32_t>(n6 + 448 + 4))
                n3 = 0;
            else
            {
                const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x14587c0u);
                n3 = (int32_t)(at<int8_t>(p5 + 864) != 0);
            }
        }
    }
    return n3;
}

// SCRConditionGameObjAddMotionCheck (0x14587e0)
int32_t SCRConditionGameObjAddMotionCheck(int32_t n1, gptr<S9385> p1, uint32_t sp)
{
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{};
    uint32_t p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, n10{}, p7{};
    float xd{};
    n2 = p1->i32_0000 & 0x3ffffu;
    n3 = at<int32_t>(sp);
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        n4 = 0;
    else
    {
        n5 = at<int32_t>(p3 + 8);
        if (n5 == 0)
            return 0;
        n6 = slot::GetCharacterClass(n5, xd, nd, 0x1458870u);
        if (n6 != 0)
        {
            n7 = at<int32_t>(p3 + 8);
            p4 = slot::GetCharacterClass(n7, xd, nd, 0x1458898u);
            n8 = 0;
            p5 = at<int32_t>(p4 + 780);
            for (;;)
            {
                p6 = slot::GetCharacterClass(n1, xd, nd, 0x1458914u);
                if (!(n8 < at<int32_t>(p6 + 1020)))
                {
                    n4 = 0;
                    goto L_1458928;
                }
                n9 = at<int32_t>(p5 + 68);
                if (n9 != -2)
                {
                    n10 = at<int32_t>(n3);
                    n11 = n10 & 0x3ffffu;
                    p7 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n11));
                    n12 = g::i32_001e0ed4;
                    if (p7 != 0 && p7 != n12)
                        n13 = at<int32_t>(p7 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                    else
                        n13 = 0;
                    if (n13 == at<int32_t>(p5 + 4))
                        break;
                }
                n8 += 1;
                p5 += 128;
            }
            n4 = 1;
        }
        else
            n4 = 0;
    }
L_1458928:;
    return n4;
}

// SCRConditionHorseControlModeCheck (0x1458950)
int32_t SCRConditionHorseControlModeCheck(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x145896cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t n8 = at<int32_t>(p1);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p2 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n9));
    uint32_t n10{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n10 = at<int32_t>(p2 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n10 = 0;
    const uint32_t p3 = slot::GetCharacterClass(n7, x1, nd, 0x14589d4u);
    r_f0 = x1;
    return (int32_t)((n10 ^ at<int32_t>(p3 + 1872)) == 0);
}

// SCRConditionControlModeCheck (0x14589f0)
int32_t SCRConditionControlModeCheck(gptr<S9386> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x1458a68u);
        if (n5 != 0)
        {
            const uint32_t n6 = at<int32_t>(n2);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
            uint32_t n8{};
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n8 = 0;
            const uint32_t p5 = slot::GetCharacterClass(at<int32_t>(p3 + 8), xd, nd, 0x1458adcu);
            n3 = (int32_t)((n8 ^ at<int32_t>(p5 + 1872)) == 0);
        }
        else
            n3 = 0;
    }
    return n3;
}

// SCRConditionGameFlagCheckByGameObj (0x1458b00)
int32_t SCRConditionGameFlagCheckByGameObj(gptr<S9387> p1)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0 || at<int32_t>(p3 + 8) == 0)
        return 0;
    const uint32_t n2 = at<int32_t>(p3 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        const uint32_t n5 = at<int32_t>(p3 + 16);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n6));
        int32_t n7{};
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n7 = 0;
        return gStatGobjDispGflagChk(n7);
    }
    return 0;
}

// SCRConditionGameFlagCheck (0x1458c40)
int32_t SCRConditionGameFlagCheck(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    return slot::_gameFlagChk(n1, xd, nd, 0x0u);
}

// SCRConditionAttackPassageTime (0x1458c58)
int32_t SCRConditionAttackPassageTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458c6cu);
    const float x2 = at<float>(p1 + 16592);
    int32_t n2{};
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

// SCRConditionOverMyselfLife (0x1458c90)
int32_t SCRConditionOverMyselfLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = SCRGetBossWork(n1, fr);
    const float x2 = fdiv(fin(at<float>(p1 + 68)), fin(at<float>(p1 + 64))) * 1e+02f;
    int32_t n2{};
    if (fin(x1) <= x2)
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionLessMyselfLife (0x1458ce8)
int32_t SCRConditionLessMyselfLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = SCRGetBossWork(n1, fr);
    const float x2 = fdiv(fin(at<float>(p1 + 68)), fin(at<float>(p1 + 64))) * 1e+02f;
    int32_t n2{};
    if (x2 <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionOverMyselfPartsLife (0x1458d40)
int32_t SCRConditionOverMyselfPartsLife(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossPartsLifeRatio(n1, n2, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n3{};
    if (fin(x1) <= x3)
    {
        n3 = 1;
        r_f0 = x3;
        return n3;
    }
    n3 = 0;
    r_f0 = x3;
    return n3;
}

// SCRConditionLessMyselfPartsLife (0x1458d88)
int32_t SCRConditionLessMyselfPartsLife(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossPartsLifeRatio(n1, n2, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n3{};
    if (x3 <= fin(x1))
    {
        n3 = 1;
        r_f0 = x3;
        return n3;
    }
    n3 = 0;
    r_f0 = x3;
    return n3;
}

// SCRConditionOverMyselfWeakLife (0x1458dd0)
int32_t SCRConditionOverMyselfWeakLife(int32_t n1, uint64_t w1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossWeakLifeRatio(n1, w1, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n2{};
    if (fin(x1) <= x3)
    {
        n2 = 1;
        r_f0 = x3;
        return n2;
    }
    n2 = 0;
    r_f0 = x3;
    return n2;
}

// SCRConditionLessMyselfWeakLife (0x1458e18)
int32_t SCRConditionLessMyselfWeakLife(int32_t n1, uint64_t w1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getBossWeakLifeRatio(n1, w1, fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n2{};
    if (x3 <= fin(x1))
    {
        n2 = 1;
        r_f0 = x3;
        return n2;
    }
    n2 = 0;
    r_f0 = x3;
    return n2;
}

// SCRConditionMyselfPartsDamaged (0x1458e60)
int32_t SCRConditionMyselfPartsDamaged(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x1 = getBossPartsCurDamage(n1, n2, fr);
    int32_t n3{};
    if (fin(x1) != 0.0f)
    {
        n3 = 1;
        r_f0 = x1;
        return n3;
    }
    n3 = 0;
    r_f0 = x1;
    return n3;
}

// SCRConditionMyselfWeakDamaged (0x1458e90)
int32_t SCRConditionMyselfWeakDamaged(int32_t n1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x1 = getBossWeakCurDamage(n1, w1, fr);
    int32_t n2{};
    if (fin(x1) != 0.0f)
    {
        n2 = 1;
        r_f0 = x1;
        return n2;
    }
    n2 = 0;
    r_f0 = x1;
    return n2;
}

// SCRConditionExecGazeToPlayer (0x1458ec0)
int32_t SCRConditionExecGazeToPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1458edcu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1458eecu);
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    int32_t n4{}, n5{};
    if (at<int32_t>(p1 + 15572) == 0)
    {
        const int32_t n2 = getPassageNum(p1);
        if (n2 >= 2 || at<int32_t>(p1 + 928) != 0)
            return 0;
        n4 = at<int32_t>(p1 + 148);
        n5 = at<int32_t>(p1 + 16504);
    }
    else
    {
        n4 = at<int32_t>(p1 + 16504);
        n5 = at<int32_t>(p1 + 15600);
    }
    if (n4 != n5)
        return 0;
    return at<int32_t>(p3 + 104);
}

// SCRConditionOverPlayerLife (0x1458f58)
int32_t SCRConditionOverPlayerLife(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getPlayerHpRatio(fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n1{};
    if (fin(x1) <= x3)
    {
        n1 = 1;
        r_f0 = x3;
        return n1;
    }
    n1 = 0;
    r_f0 = x3;
    return n1;
}

// SCRConditionLessPlayerLife (0x1458f98)
int32_t SCRConditionLessPlayerLife(float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x2 = getPlayerHpRatio(fr);
    const float x3 = fin(x2) * 1e+02f;
    int32_t n1{};
    if (x3 <= fin(x1))
    {
        n1 = 1;
        r_f0 = x3;
        return n1;
    }
    n1 = 0;
    r_f0 = x3;
    return n1;
}

// SCRConditionOverPlayerGrip (0x1458fd8)
int32_t SCRConditionOverPlayerGrip(float x1, float &r_f0)
{
    const float x2 = getPlayerGrip();
    int32_t n1{};
    if (fin(x1) <= fin(x2))
    {
        n1 = 1;
        r_f0 = x2;
        return n1;
    }
    n1 = 0;
    r_f0 = x2;
    return n1;
}

// SCRConditionLessPlayerGrip (0x1459010)
int32_t SCRConditionLessPlayerGrip(float x1, float &r_f0)
{
    const float x2 = getPlayerGrip();
    int32_t n1{};
    if (fin(x2) <= fin(x1))
    {
        n1 = 1;
        r_f0 = x2;
        return n1;
    }
    n1 = 0;
    r_f0 = x2;
    return n1;
}

// SCRConditionBossCheck (0x1459048)
int32_t SCRConditionBossCheck(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1459064u);
    const int32_t n8 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p1 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
    uint32_t p2{};
    if (p1 == 0)
        p2 = 0;
    else
        p2 = p1 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16));
    int32_t n9{};
    if (n7 == 0)
    {
        n9 = 0;
        r_f0 = x1;
        return n9;
    }
    if (p2 != 0)
    {
        const uint32_t n10 = at<int32_t>(p2 + 8);
        n9 = (int32_t)((n10 ^ n7) == 0);
        r_f0 = x1;
        return n9;
    }
    n9 = 0;
    r_f0 = x1;
    return n9;
}

// SCRConditionOverRandomVal (0x14590e0)
int32_t SCRConditionOverRandomVal(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14590f4u);
    const float x2 = at<float>(p1 + 16564);
    int32_t n2{};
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

// SCRConditionLessRandomVal (0x1459118)
int32_t SCRConditionLessRandomVal(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145912cu);
    const float x2 = at<float>(p1 + 16564);
    int32_t n2{};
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

// SCRConditionLessHorseSpeed (0x1459150)
int32_t SCRConditionLessHorseSpeed(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x2{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, x2, nd, 0x145916cu);
    if (n7 == 0)
    {
        r_f0 = x2;
        return n7;
    }
    tick(8);
    x2 = getHorseInterpSpeed(n7, fr);
    if (fin(x2) <= fin(x1))
    {
        r_f0 = x2;
        return 1;
    }
    r_f0 = x2;
    return 0;
}

// SCRConditionCheckGameObjLwsPlayMode (0x14591a0)
int32_t SCRConditionCheckGameObjLwsPlayMode(uint32_t n1, gptr<S9388> p1)
{
    const int32_t n2 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 0;
    const int32_t n4 = at<int32_t>(p3 + 8);
    if (n4 == 0)
        return 0;
    const uint32_t p4 = GetScriptAnimationClass(n4);
    return (int32_t)((n1 ^ at<int8_t>(p4 + 868)) == 0);
}

// SCRConditionOverLengthXZPlayerFromGp (0x1459230)
int32_t SCRConditionOverLengthXZPlayerFromGp(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459250u);
    const int32_t n2 = getGoalPointDataByAreaIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    if (n2 == 0)
        return n2;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1459274u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x2 = vusub(fin(at<float>(p3)), fin(at<float>(n2)));
    const float x3 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(n2 + 8)));
    if (fin(x1) <= vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))))
        return 1;
    return 0;
}

// SCRConditionLessLengthXZPlayerFromGp (0x14592c8)
int32_t SCRConditionLessLengthXZPlayerFromGp(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14592e8u);
    const int32_t n2 = getGoalPointDataByAreaIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    if (n2 == 0)
        return n2;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x145930cu);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x2 = vusub(fin(at<float>(p3)), fin(at<float>(n2)));
    const float x3 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(n2 + 8)));
    if (vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) <= fin(x1))
        return 1;
    return 0;
}

// SCRConditionSwordFlareHitColAttr (0x1459360)
int32_t SCRConditionSwordFlareHitColAttr(uint64_t w1, uint64_t w2)
{
    if (w2 == 0xffffffffffffffffull)
    {
        const uint64_t w3 = GetSwordFlareHitPlaneAttribute();
        return (int32_t)(0ull < (w3 & w1));
    }
    const uint64_t w4 = GetSwordFlareHitPlaneAttribute();
    return (int32_t)((w2 ^ w4 & w1) < 1ull);
}

// SCRConditionUnderWaterByBone (0x14593c0)
int32_t SCRConditionUnderWaterByBone(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint32_t p1 = at<int32_t>(sp);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 48, fr, n1, at<int32_t>(p3 + 8), 1, fr, xd, nd, 0x145944cu);
    const float x5 = g::f32_001e0fb4;
    const float x6 = g::f32_001e0fb8;
    const float x7 = g::f32_001e0fbc;
    at<float>(fr + 16) = vumul(fin(g::f32_001e0fb0), x4);
    at<float>(fr + 20) = vumul(fin(x5), x4);
    at<float>(fr + 24) = vumul(fin(x6), x4);
    at<float>(fr + 28) = vumul(fin(x7), x4);
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    const float x10 = at<float>(fr + 28);
    const uint32_t p4 = fr;
    const float x11 = at<float>(p4 + 4);
    const float x12 = at<float>(p4 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 20) = vuadd(fin(x8), fin(x11));
    at<float>(fr + 24) = vuadd(fin(x9), fin(x12));
    at<float>(fr + 28) = x10;
    at<float>(fr + 28) = 1.0f;
    const float x13 = g::f32_001e0fb4;
    const float x14 = g::f32_001e0fb8;
    const float x15 = g::f32_001e0fbc;
    at<float>(fr + 32) = vumul(fin(g::f32_001e0fb0), x3);
    at<float>(fr + 36) = vumul(fin(x13), x3);
    at<float>(fr + 40) = vumul(fin(x14), x3);
    at<float>(fr + 44) = vumul(fin(x15), x3);
    const float x16 = at<float>(fr + 36);
    const float x17 = at<float>(fr + 40);
    const float x18 = at<float>(fr + 44);
    const uint32_t p5 = fr;
    const float x19 = at<float>(p5 + 4);
    const float x20 = at<float>(p5 + 8);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(p5)));
    at<float>(fr + 36) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 40) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 44) = x18;
    at<float>(fr + 44) = 1.0f;
    tick(8);
    const uint32_t n4 = CheckUnderVariableXZSurface(0, fr + 16, fr + 32, g::a_01465888, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    return (int32_t)(n4 != 0);
}

// SCRConditionUnderWaterByBoneForHorse (0x14594e0)
int32_t SCRConditionUnderWaterByBoneForHorse(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p1 = at<int32_t>(sp);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 48, fr, n1, at<int32_t>(p3 + 8), 1, fr, xd, nd, 0x145956cu);
    const float x3 = g::f32_001e0fb4;
    const float x4 = g::f32_001e0fb8;
    const float x5 = g::f32_001e0fbc;
    at<float>(fr + 16) = vx::mul(g::f32_001e0fb0, x1);
    at<float>(fr + 20) = vx::mul(x3, x1);
    at<float>(fr + 24) = vx::mul(x4, x1);
    at<float>(fr + 28) = vx::mul(x5, x1);
    const float x6 = at<float>(fr + 20);
    const float x7 = at<float>(fr + 24);
    const float x8 = at<float>(fr + 28);
    const uint32_t p4 = fr;
    const float x9 = at<float>(p4 + 4);
    const float x10 = at<float>(p4 + 8);
    at<float>(fr + 16) = vx::add(at<float>(fr + 16), at<float>(p4));
    at<float>(fr + 20) = vx::add(x6, x9);
    at<float>(fr + 24) = vx::add(x7, x10);
    at<float>(fr + 28) = x8;
    at<float>(fr + 28) = 1.0f;
    const float x11 = g::f32_001e0fb4;
    const float x12 = g::f32_001e0fb8;
    const float x13 = g::f32_001e0fbc;
    at<float>(fr + 32) = vx::mul(g::f32_001e0fb0, x2);
    at<float>(fr + 36) = vx::mul(x11, x2);
    at<float>(fr + 40) = vx::mul(x12, x2);
    at<float>(fr + 44) = vx::mul(x13, x2);
    const float x14 = at<float>(fr + 36);
    const float x15 = at<float>(fr + 40);
    const float x16 = at<float>(fr + 44);
    const uint32_t p5 = fr;
    const float x17 = at<float>(p5 + 4);
    const float x18 = at<float>(p5 + 8);
    at<float>(fr + 32) = vx::add(at<float>(fr + 32), at<float>(p5));
    at<float>(fr + 36) = vx::add(x14, x17);
    at<float>(fr + 40) = vx::add(x15, x18);
    at<float>(fr + 44) = x16;
    at<float>(fr + 44) = 1.0f;
    tick(8);
    const uint32_t n4 = CheckUnderVariableXZSurface(0, fr + 16, fr + 32, g::a_01465884, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    return (int32_t)(n4 != 0);
}

// SCRConditionPPCheck (0x1459600)
int32_t SCRConditionPPCheck(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459610u);
    const int32_t n2 = getConnectPPointIdx(p1, at<int32_t>(p1 + 15504), at<int32_t>(p1 + 15500));
    return (int32_t)(n2 < 2) ^ 1;
}

// SCRConditionSegmentLoad (0x1459638)
int32_t SCRConditionSegmentLoad(uint32_t sp)
{
    const int32_t n1 = at<int32_t>(sp);
    return stagemanager_checkstageAlreadyLoadedByStrptr(n1);
}

// SCRConditionLWSCameraPlay (0x1459650)
int32_t SCRConditionLWSCameraPlay()
{
    const int32_t n1 = get_main_cameraman();
    return is_playing_lws_movie_now_game_camera(n1);
}

// SCRConditionEyeModeLapsedTime (0x1459670)
int32_t SCRConditionEyeModeLapsedTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459684u);
    const float x2 = at<float>(p1 + 16648);
    int32_t n2{};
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

// SCRConditionModeStatusByGameObj (0x14596a8)
int32_t SCRConditionModeStatusByGameObj(gptr<S9389> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = at<int32_t>(p3 + 8);
        if (n4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::CheckSCRCharaAIWorkPtr(n4, fr, xd, nd, 0x1459720u);
        if (n5 == 0)
            n3 = 0;
        else
        {
            const uint32_t p4 = slot::getSCRDataCtrlWork(at<int32_t>(p3 + 8), fr, xd, nd, 0x1459730u);
            const uint32_t n6 = at<int32_t>(n2);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
            uint32_t n8{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n8 = 0;
            n3 = (int32_t)((n8 ^ at<int32_t>(p4 + 16540)) == 0);
        }
    }
    return n3;
}

// SCRConditionExistSoundBow (0x14597b8)
int32_t SCRConditionExistSoundBow()
{
    return existSoundBow();
}

// SCRConditionModeStatusByMySelf (0x14597d0)
int32_t SCRConditionModeStatusByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14597e8u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4{};
    if (p3 == 0)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16540)) == 0);
    }
    if (p3 == g::i32_001e0ed4)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16540)) == 0);
    }
    n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return (int32_t)((n4 ^ at<int32_t>(p2 + 16540)) == 0);
}

// SCRConditionOldModeStatusByMySelf (0x1459858)
int32_t SCRConditionOldModeStatusByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459870u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t n4{};
    if (p3 == 0)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16536)) == 0);
    }
    if (p3 == g::i32_001e0ed4)
    {
        n4 = 0;
        return (int32_t)((n4 ^ at<int32_t>(p2 + 16536)) == 0);
    }
    n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    return (int32_t)((n4 ^ at<int32_t>(p2 + 16536)) == 0);
}

// SCRConditionSpecifiedModeByMySelf (0x14598e0)
int32_t SCRConditionSpecifiedModeByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14598f4u);
    if (at<int32_t>(p2 + 16532) != 0)
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        int32_t n4{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n4 = 0;
        if (n4 == at<int32_t>(p2 + 16536))
            return 1;
    }
    return 0;
}

// SCRConditionModeShiftByMySelf (0x1459980)
int32_t SCRConditionModeShiftByMySelf(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1459994u);
    if (at<int32_t>(p2 + 16532) != 0)
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        int32_t n4{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n4 = 0;
        if (n4 == at<int32_t>(p2 + 16540))
            return 1;
    }
    return 0;
}

// SCRConditionInvisibilityCloak (0x1459a20)
int32_t SCRConditionInvisibilityCloak()
{
    return _omakeSelectFlagChk(7);
}

// SCRConditionGetOmakeFlag (0x1459a38)
int32_t SCRConditionGetOmakeFlag(int32_t n1)
{
    return _omakeGetFlagChk(n1);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::setSCRGazeStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14555e0u); float r1; e.si(2, nb::setSCRGazeStatus(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void setSCRGazeStatus_0x14555e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRGazeStatus(m, c, r); }
void lift_d1::getDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455878u); float r1; e.si(2, nb::getDPGroupID(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void getDPGroupID_0x1455878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDPGroupID(m, c, r); }
void lift_d1::gamecore_sub_01455C28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455c28u); e.si(2, nb::gamecore_sub_01455C28(e.i(4), e.i(29))); }
void gamecore_sub_01455C28_0x1455c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01455C28(m, c, r); }
void lift_d1::checkDeadMotionLoadByScriptDataSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455e28u); e.sf(0, nb::checkDeadMotionLoadByScriptDataSystem(e.i(4), e.f(0), e.i(29))); }
void checkDeadMotionLoadByScriptDataSystem_0x1455e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkDeadMotionLoadByScriptDataSystem(m, c, r); }
void lift_d1::setSCRAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456098u); e.sl(2, nb::setSCRAttainRange(e.i(4), e.i(5), e.i(29))); }
void setSCRAttainRange_0x1456098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRAttainRange(m, c, r); }
void lift_d1::loadRequestMotList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456168u); nb::loadRequestMotList(e.i(4), e.i(5), e.i(29)); }
void loadRequestMotList_0x1456168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadRequestMotList(m, c, r); }
void lift_d1::finishLoadMotList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456280u); e.si(2, nb::finishLoadMotList(e.i(4))); }
void finishLoadMotList_0x1456280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::finishLoadMotList(m, c, r); }
void a6ad::setConditionResultBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456378u); e.si(2, nb::setConditionResultBoss(e.i(4))); }
void setConditionResultBoss_0x1456378(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setConditionResultBoss(m, c, r); }
void a6ad::setConditionResultHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456388u); e.si(2, nb::setConditionResultHorse(e.i(4))); }
void setConditionResultHorse_0x1456388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setConditionResultHorse(m, c, r); }
void a6ad::SCRConditionResultBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456398u); e.si(2, nb::SCRConditionResultBoss()); }
void SCRConditionResultBoss_0x1456398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionResultBoss(m, c, r); }
void a6ad::SCRConditionResultHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563a8u); e.si(2, nb::SCRConditionResultHorse()); }
void SCRConditionResultHorse_0x14563a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionResultHorse(m, c, r); }
void lift_d1::SCRConditionTrue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563b8u); e.si(2, nb::SCRConditionTrue()); }
void SCRConditionTrue_0x14563b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTrue(m, c, r); }
void lift_d1::SCRConditionSubFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563c0u); e.si(2, nb::SCRConditionSubFunc(e.i(4), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRConditionSubFunc_0x14563c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionSubFunc(m, c, r); }
void lift_d1::SCRConditionAttacked(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563d8u); e.si(2, nb::SCRConditionAttacked(e.i(4), e.i(29))); }
void SCRConditionAttacked_0x14563d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAttacked(m, c, r); }
void a7ad::SCRConditionDamagedType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14563f0u); e.si(2, nb::SCRConditionDamagedType(e.i(4), e.i(8), e.i(29))); }
void SCRConditionDamagedType_0x14563f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionDamagedType(m, c, r); }
void a7ad::SCRConditionDamagedWeaponType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456440u); e.si(2, nb::SCRConditionDamagedWeaponType(e.i(4), e.i(5), e.i(29))); }
void SCRConditionDamagedWeaponType_0x1456440(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionDamagedWeaponType(m, c, r); }
void lift_d1::SCRConditionDamagedColType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456508u); e.si(2, nb::SCRConditionDamagedColType(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionDamagedColType_0x1456508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionDamagedColType(m, c, r); }
void SCRConditionDamagedPosRight_0x1456578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456578u); e.si(2, nb::SCRConditionDamagedPosRight(e.i(4), e.i(29))); }
void lift_d1::SCRConditionLastPassagePointEventID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14565e0u); e.si(2, nb::SCRConditionLastPassagePointEventID(e.i(4), e.i(5), e.i(29))); }
void SCRConditionLastPassagePointEventID_0x14565e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLastPassagePointEventID(m, c, r); }
void SCRConditionNextPointEventID_0x1456658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456658u); e.si(2, nb::SCRConditionNextPointEventID(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRConditionNowPassagePointEventID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14566c8u); e.si(2, nb::SCRConditionNowPassagePointEventID(e.i(4), e.i(5), e.i(29))); }
void SCRConditionNowPassagePointEventID_0x14566c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNowPassagePointEventID(m, c, r); }
void SCRConditionNowPassagePointEventIDRange_0x1456740(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456740u); e.si(2, nb::SCRConditionNowPassagePointEventIDRange(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::SCRConditionCheckWayOrientAttainPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14567f0u); e.si(2, nb::SCRConditionCheckWayOrientAttainPlayer(e.i(4), e.i(29))); }
void SCRConditionCheckWayOrientAttainPlayer_0x14567f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionCheckWayOrientAttainPlayer(m, c, r); }
void lift_d1::SCRConditionCheckAngleToNextPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456860u); e.si(2, nb::SCRConditionCheckAngleToNextPoint(e.i(4), e.f(12), e.i(29))); }
void SCRConditionCheckAngleToNextPoint_0x1456860(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionCheckAngleToNextPoint(m, c, r); }
void lift_d1::SCRConditionPlayerParentRangeColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456b50u); e.si(2, nb::SCRConditionPlayerParentRangeColAttr(e.i(4), e.l(8), e.l(9), e.l(10), e.i(29))); }
void SCRConditionPlayerParentRangeColAttr_0x1456b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerParentRangeColAttr(m, c, r); }
void lift_d1::SCRConditionPlayerParentColAttrAndEquipmentCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456c18u); e.si(2, nb::SCRConditionPlayerParentColAttrAndEquipmentCheck(e.i(4), e.l(8), e.l(9), e.i(11), e.i(29))); }
void SCRConditionPlayerParentColAttrAndEquipmentCheck_0x1456c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerParentColAttrAndEquipmentCheck(m, c, r); }
void a7ad::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456d48u); e.si(2, nb::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(e.i(4), e.l(8), e.l(9), e.l(10), e.i(29))); }
void SCRConditionPlayerParentRangeColAttrAndEquipmentCheck_0x1456d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPlayerParentRangeColAttrAndEquipmentCheck(m, c, r); }
void lift_d1::SCRConditionPlayerRidingHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456e28u); e.si(2, nb::SCRConditionPlayerRidingHorse(e.i(4), e.i(29))); }
void SCRConditionPlayerRidingHorse_0x1456e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerRidingHorse(m, c, r); }
void lift_d1::SCRConditionPlayerWaterIn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456e50u); e.si(2, nb::SCRConditionPlayerWaterIn(e.i(4), e.i(29))); }
void SCRConditionPlayerWaterIn_0x1456e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerWaterIn(m, c, r); }
void lift_d1::SCRConditionDamagedPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456e98u); e.si(2, nb::SCRConditionDamagedPlayer(e.i(4), e.i(29))); }
void SCRConditionDamagedPlayer_0x1456e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionDamagedPlayer(m, c, r); }
void lift_d1::SCRConditionPlayerDamagedType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456ec8u); e.si(2, nb::SCRConditionPlayerDamagedType(e.i(4), e.i(29))); }
void SCRConditionPlayerDamagedType_0x1456ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerDamagedType(m, c, r); }
void lift_d1::SCRConditionMyselfParentColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456f78u); e.si(2, nb::SCRConditionMyselfParentColAttr(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionMyselfParentColAttr_0x1456f78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfParentColAttr(m, c, r); }
void SCRConditionGameObjParentColAttr_0x1456ff8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456ff8u); e.si(2, nb::SCRConditionGameObjParentColAttr(e.l(8), e.l(9), e.i(11), e.i(29))); }
void lift_d1::SCRConditionHorseParentColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14570d0u); float r1; e.si(2, nb::SCRConditionHorseParentColAttr(e.i(6), e.i(7), e.l(8), e.l(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseParentColAttr_0x14570d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseParentColAttr(m, c, r); }
void lift_d1::SCRConditionMyselfMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457170u); e.si(2, nb::SCRConditionMyselfMotionCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfMotionCheck_0x1457170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfMotionCheck(m, c, r); }
void lift_d1::SCRConditionMyselfMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14571f8u); e.si(2, nb::SCRConditionMyselfMotionShiftCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfMotionShiftCheck_0x14571f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfMotionShiftCheck(m, c, r); }
void lift_d1::SCRConditionMyselfLastMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14572b0u); e.si(2, nb::SCRConditionMyselfLastMotionShiftCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfLastMotionShiftCheck_0x14572b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfLastMotionShiftCheck(m, c, r); }
void lift_d1::SCRConditionMyselfAddMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457368u); e.si(2, nb::SCRConditionMyselfAddMotionCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfAddMotionCheck_0x1457368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfAddMotionCheck(m, c, r); }
void lift_d1::SCRConditionMyselfControlModeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457468u); e.si(2, nb::SCRConditionMyselfControlModeCheck(e.i(4), e.i(29))); }
void SCRConditionMyselfControlModeCheck_0x1457468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfControlModeCheck(m, c, r); }
void lift_d1::SCRConditionPlayerMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14574f0u); e.si(2, nb::SCRConditionPlayerMotionCheck(e.i(4), e.i(29))); }
void SCRConditionPlayerMotionCheck_0x14574f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerMotionCheck(m, c, r); }
void lift_d1::SCRConditionPlayerMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457588u); e.si(2, nb::SCRConditionPlayerMotionShiftCheck(e.i(4), e.i(29))); }
void SCRConditionPlayerMotionShiftCheck_0x1457588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerMotionShiftCheck(m, c, r); }
void a7ad::SCRConditionMyselfOverGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14577a0u); float r1; e.si(2, nb::SCRConditionMyselfOverGlobalY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfOverGlobalY_0x14577a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfOverGlobalY(m, c, r); }
void a7ad::SCRConditionMyselfLessGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14577e0u); float r1; e.si(2, nb::SCRConditionMyselfLessGlobalY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfLessGlobalY_0x14577e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfLessGlobalY(m, c, r); }
void a7ad::SCRConditionPlayerLessGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457820u); float r1; e.si(2, nb::SCRConditionPlayerLessGlobalY(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionPlayerLessGlobalY_0x1457820(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPlayerLessGlobalY(m, c, r); }
void a7ad::SCRConditionMyselfKeepHit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457868u); e.si(2, nb::SCRConditionMyselfKeepHit(e.i(4))); }
void SCRConditionMyselfKeepHit_0x1457868(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfKeepHit(m, c, r); }
void lift_d1::SCRConditionPlayerTorch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457888u); e.si(2, nb::SCRConditionPlayerTorch(e.i(4), e.i(29))); }
void SCRConditionPlayerTorch_0x1457888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerTorch(m, c, r); }
void lift_d1::SCRConditionAPFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14578a8u); e.si(2, nb::SCRConditionAPFinish(e.i(4), e.i(29))); }
void SCRConditionAPFinish_0x14578a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAPFinish(m, c, r); }
void lift_d1::SCRConditionGPFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14578d0u); e.si(2, nb::SCRConditionGPFinish(e.i(4), e.i(29))); }
void SCRConditionGPFinish_0x14578d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGPFinish(m, c, r); }
void a7ad::SCRConditionPPFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14578f8u); e.si(2, nb::SCRConditionPPFinish(e.i(4), e.i(29))); }
void SCRConditionPPFinish_0x14578f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPPFinish(m, c, r); }
void a7ad::SCRConditionPPPassageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457920u); e.si(2, nb::SCRConditionPPPassageNum(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPPPassageNum_0x1457920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPPPassageNum(m, c, r); }
void SCRConditionGPChanged_0x1457958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457958u); e.si(2, nb::SCRConditionGPChanged(e.i(4), e.i(29))); }
void SCRConditionAPChanged_0x1457988(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457988u); e.si(2, nb::SCRConditionAPChanged(e.i(4), e.i(29))); }
void SCRConditionDPGroupIDChanged_0x14579b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14579b8u); e.si(2, nb::SCRConditionDPGroupIDChanged(e.i(4), e.i(11), e.i(29))); }
void SCRConditionGPOrDPGroupIDChanged_0x1457a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457a10u); e.si(2, nb::SCRConditionGPOrDPGroupIDChanged(e.i(4), e.i(11), e.i(29))); }
void lift_d1::SCRConditionWayFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457aa8u); e.si(2, nb::SCRConditionWayFinish(e.i(4), e.i(29))); }
void SCRConditionWayFinish_0x1457aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionWayFinish(m, c, r); }
void lift_d1::SCRConditionPathStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ac8u); e.si(2, nb::SCRConditionPathStatus(e.i(4), e.i(29))); }
void SCRConditionPathStatus_0x1457ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPathStatus(m, c, r); }
void a7ad::SCRConditionPathPassageNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ae8u); e.si(2, nb::SCRConditionPathPassageNum(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPathPassageNum_0x1457ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPathPassageNum(m, c, r); }
void a7ad::SCRConditionPathPassageNumOver(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457b20u); e.si(2, nb::SCRConditionPathPassageNumOver(e.i(4), e.i(5), e.i(29))); }
void SCRConditionPathPassageNumOver_0x1457b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionPathPassageNumOver(m, c, r); }
void lift_d1::SCRConditionPlayerInSight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457b58u); e.si(2, nb::SCRConditionPlayerInSight(e.i(4), e.i(29))); }
void SCRConditionPlayerInSight_0x1457b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerInSight(m, c, r); }
void lift_d1::SCRConditionPlayerInLost(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457b78u); e.si(2, nb::SCRConditionPlayerInLost(e.i(4), e.i(29))); }
void SCRConditionPlayerInLost_0x1457b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerInLost(m, c, r); }
void lift_d1::SCRConditionInstantaneousPlayerInSight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ba0u); e.si(2, nb::SCRConditionInstantaneousPlayerInSight(e.i(4), e.i(29))); }
void SCRConditionInstantaneousPlayerInSight_0x1457ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionInstantaneousPlayerInSight(m, c, r); }
void lift_d1::SCRConditionOverDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457bc8u); float r1; e.si(2, nb::SCRConditionOverDistanceToPlayerWorldXZ(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverDistanceToPlayerWorldXZ_0x1457bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCRConditionLessDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457c00u); float r1; e.si(2, nb::SCRConditionLessDistanceToPlayerWorldXZ(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessDistanceToPlayerWorldXZ_0x1457c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCRConditionOverDistanceToPlayerWorld(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457c38u); float r1; e.si(2, nb::SCRConditionOverDistanceToPlayerWorld(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverDistanceToPlayerWorld_0x1457c38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverDistanceToPlayerWorld(m, c, r); }
void lift_d1::SCRConditionLessDistanceToPlayerWorld(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457c70u); float r1; e.si(2, nb::SCRConditionLessDistanceToPlayerWorld(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessDistanceToPlayerWorld_0x1457c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessDistanceToPlayerWorld(m, c, r); }
void lift_d1::SCRConditionAnglePlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ca8u); float r1; e.si(2, nb::SCRConditionAnglePlayerWorldXZ(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionAnglePlayerWorldXZ_0x1457ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAnglePlayerWorldXZ(m, c, r); }
void SCRConditionLessDistanceToBossWorldXZ_0x1457ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457ef0u); float r1; e.si(2, nb::SCRConditionLessDistanceToBossWorldXZ(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRConditionOverDistanceToBossWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1457f90u); float r1; e.si(2, nb::SCRConditionOverDistanceToBossWorldXZ(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverDistanceToBossWorldXZ_0x1457f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverDistanceToBossWorldXZ(m, c, r); }
void lift_d1::SCRConditionModeLapsedTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458030u); float r1; e.si(2, nb::SCRConditionModeLapsedTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionModeLapsedTime_0x1458030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeLapsedTime(m, c, r); }
void lift_d1::SCRConditionOrientLapsedTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458068u); float r1; e.si(2, nb::SCRConditionOrientLapsedTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOrientLapsedTime_0x1458068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOrientLapsedTime(m, c, r); }
void a7ad::SCRConditionVolumeTime0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14580a0u); float r1; e.si(2, nb::SCRConditionVolumeTime0(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionVolumeTime0_0x14580a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionVolumeTime0(m, c, r); }
void lift_d1::SCRConditionVolumeCheckForPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14580d8u); e.si(2, nb::SCRConditionVolumeCheckForPlayerPos(e.i(4), e.i(29))); }
void SCRConditionVolumeCheckForPlayerPos_0x14580d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionVolumeCheckForPlayerPos(m, c, r); }
void SCRConditionVolumeCheckForPointPos_0x1458138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458138u); e.si(2, nb::SCRConditionVolumeCheckForPointPos(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncVolumeCheckByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14581a8u); e.si(2, nb::SCRFuncVolumeCheckByGameObj(e.i(4), e.i(11), e.i(29))); }
void SCRFuncVolumeCheckByGameObj_0x14581a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncVolumeCheckByGameObj(m, c, r); }
void lift_d1::SCRConditionHorseMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14583f0u); float r1; e.si(2, nb::SCRConditionHorseMotionCheck(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseMotionCheck_0x14583f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseMotionCheck(m, c, r); }
void lift_d1::SCRConditionMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458490u); e.si(2, nb::SCRConditionMotionCheck(e.i(11), e.i(29))); }
void SCRConditionMotionCheck_0x1458490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMotionCheck(m, c, r); }
void lift_d1::SCRConditionGameObjMotionShiftCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14585a0u); e.si(2, nb::SCRConditionGameObjMotionShiftCheck(e.i(11), e.i(29))); }
void SCRConditionGameObjMotionShiftCheck_0x14585a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGameObjMotionShiftCheck(m, c, r); }
void SCRConditionGameObjLastMotionShiftCheck_0x14586c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14586c0u); e.si(2, nb::SCRConditionGameObjLastMotionShiftCheck(e.i(11), e.i(29))); }
void SCRConditionGameObjAddMotionCheck_0x14587e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14587e0u); e.si(2, nb::SCRConditionGameObjAddMotionCheck(e.i(4), e.i(11), e.i(29))); }
void lift_d1::SCRConditionHorseControlModeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458950u); float r1; e.si(2, nb::SCRConditionHorseControlModeCheck(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseControlModeCheck_0x1458950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseControlModeCheck(m, c, r); }
void lift_d1::SCRConditionControlModeCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14589f0u); e.si(2, nb::SCRConditionControlModeCheck(e.i(11), e.i(29))); }
void SCRConditionControlModeCheck_0x14589f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionControlModeCheck(m, c, r); }
void lift_d1::SCRConditionGameFlagCheckByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458b00u); e.si(2, nb::SCRConditionGameFlagCheckByGameObj(e.i(11))); }
void SCRConditionGameFlagCheckByGameObj_0x1458b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGameFlagCheckByGameObj(m, c, r); }
void lift_d1::SCRConditionGameFlagCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458c40u); e.si(2, nb::SCRConditionGameFlagCheck(e.i(5))); }
void SCRConditionGameFlagCheck_0x1458c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGameFlagCheck(m, c, r); }
void lift_d1::SCRConditionAttackPassageTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458c58u); float r1; e.si(2, nb::SCRConditionAttackPassageTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionAttackPassageTime_0x1458c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionAttackPassageTime(m, c, r); }
void lift_d1::SCRConditionOverMyselfLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458c90u); float r1; e.si(2, nb::SCRConditionOverMyselfLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverMyselfLife_0x1458c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverMyselfLife(m, c, r); }
void lift_d1::SCRConditionLessMyselfLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458ce8u); float r1; e.si(2, nb::SCRConditionLessMyselfLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessMyselfLife_0x1458ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessMyselfLife(m, c, r); }
void a7ad::SCRConditionOverMyselfPartsLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458d40u); float r1; e.si(2, nb::SCRConditionOverMyselfPartsLife(e.i(4), e.i(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverMyselfPartsLife_0x1458d40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverMyselfPartsLife(m, c, r); }
void lift_d1::SCRConditionLessMyselfPartsLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458d88u); float r1; e.si(2, nb::SCRConditionLessMyselfPartsLife(e.i(4), e.i(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessMyselfPartsLife_0x1458d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessMyselfPartsLife(m, c, r); }
void a7ad::SCRConditionOverMyselfWeakLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458dd0u); float r1; e.si(2, nb::SCRConditionOverMyselfWeakLife(e.i(4), e.l(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverMyselfWeakLife_0x1458dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverMyselfWeakLife(m, c, r); }
void lift_d1::SCRConditionLessMyselfWeakLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458e18u); float r1; e.si(2, nb::SCRConditionLessMyselfWeakLife(e.i(4), e.l(9), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessMyselfWeakLife_0x1458e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLessMyselfWeakLife(m, c, r); }
void a7ad::SCRConditionMyselfPartsDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458e60u); float r1; e.si(2, nb::SCRConditionMyselfPartsDamaged(e.i(4), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfPartsDamaged_0x1458e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMyselfPartsDamaged(m, c, r); }
void lift_d1::SCRConditionMyselfWeakDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458e90u); float r1; e.si(2, nb::SCRConditionMyselfWeakDamaged(e.i(4), e.l(9), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionMyselfWeakDamaged_0x1458e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMyselfWeakDamaged(m, c, r); }
void a7ad::SCRConditionExecGazeToPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458ec0u); e.si(2, nb::SCRConditionExecGazeToPlayer(e.i(4), e.i(29))); }
void SCRConditionExecGazeToPlayer_0x1458ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionExecGazeToPlayer(m, c, r); }
void lift_d1::SCRConditionOverPlayerLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458f58u); float r1; e.si(2, nb::SCRConditionOverPlayerLife(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverPlayerLife_0x1458f58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverPlayerLife(m, c, r); }
void a7ad::SCRConditionLessPlayerLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458f98u); float r1; e.si(2, nb::SCRConditionLessPlayerLife(e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessPlayerLife_0x1458f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessPlayerLife(m, c, r); }
void a6ad::SCRConditionOverPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1458fd8u); float r1; e.si(2, nb::SCRConditionOverPlayerGrip(e.f(12), r1)); e.sf(0, r1); }
void SCRConditionOverPlayerGrip_0x1458fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionOverPlayerGrip(m, c, r); }
void a6ad::SCRConditionLessPlayerGrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459010u); float r1; e.si(2, nb::SCRConditionLessPlayerGrip(e.f(12), r1)); e.sf(0, r1); }
void SCRConditionLessPlayerGrip_0x1459010(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionLessPlayerGrip(m, c, r); }
void lift_d1::SCRConditionBossCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459048u); float r1; e.si(2, nb::SCRConditionBossCheck(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionBossCheck_0x1459048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionBossCheck(m, c, r); }
void a7ad::SCRConditionOverRandomVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14590e0u); float r1; e.si(2, nb::SCRConditionOverRandomVal(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverRandomVal_0x14590e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverRandomVal(m, c, r); }
void a7ad::SCRConditionLessRandomVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459118u); float r1; e.si(2, nb::SCRConditionLessRandomVal(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessRandomVal_0x1459118(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessRandomVal(m, c, r); }
void SCRConditionLessHorseSpeed_0x1459150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459150u); float r1; e.si(2, nb::SCRConditionLessHorseSpeed(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRConditionCheckGameObjLwsPlayMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14591a0u); e.si(2, nb::SCRConditionCheckGameObjLwsPlayMode(e.i(5), e.i(11))); }
void SCRConditionCheckGameObjLwsPlayMode_0x14591a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionCheckGameObjLwsPlayMode(m, c, r); }
void a7ad::SCRConditionOverLengthXZPlayerFromGp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459230u); e.si(2, nb::SCRConditionOverLengthXZPlayerFromGp(e.i(4), e.f(12), e.i(29))); }
void SCRConditionOverLengthXZPlayerFromGp_0x1459230(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOverLengthXZPlayerFromGp(m, c, r); }
void a7ad::SCRConditionLessLengthXZPlayerFromGp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14592c8u); e.si(2, nb::SCRConditionLessLengthXZPlayerFromGp(e.i(4), e.f(12), e.i(29))); }
void SCRConditionLessLengthXZPlayerFromGp_0x14592c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessLengthXZPlayerFromGp(m, c, r); }
void lift_d1::SCRConditionSwordFlareHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459360u); e.si(2, nb::SCRConditionSwordFlareHitColAttr(e.l(8), e.l(9))); }
void SCRConditionSwordFlareHitColAttr_0x1459360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionSwordFlareHitColAttr(m, c, r); }
void SCRConditionUnderWaterByBone_0x14593c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14593c0u); e.si(2, nb::SCRConditionUnderWaterByBone(e.i(4), e.f(12), e.f(13), e.i(29))); }
void lift_d1::SCRConditionUnderWaterByBoneForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14594e0u); e.si(2, nb::SCRConditionUnderWaterByBoneForHorse(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRConditionUnderWaterByBoneForHorse_0x14594e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnderWaterByBoneForHorse(m, c, r); }
void SCRConditionPPCheck_0x1459600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459600u); e.si(2, nb::SCRConditionPPCheck(e.i(4), e.i(29))); }
void a7ad::SCRConditionSegmentLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459638u); e.si(2, nb::SCRConditionSegmentLoad(e.i(29))); }
void SCRConditionSegmentLoad_0x1459638(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionSegmentLoad(m, c, r); }
void lift_d1::SCRConditionLWSCameraPlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459650u); e.si(2, nb::SCRConditionLWSCameraPlay()); }
void SCRConditionLWSCameraPlay_0x1459650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionLWSCameraPlay(m, c, r); }
void a7ad::SCRConditionEyeModeLapsedTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459670u); float r1; e.si(2, nb::SCRConditionEyeModeLapsedTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionEyeModeLapsedTime_0x1459670(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionEyeModeLapsedTime(m, c, r); }
void lift_d1::SCRConditionModeStatusByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14596a8u); e.si(2, nb::SCRConditionModeStatusByGameObj(e.i(11), e.i(29))); }
void SCRConditionModeStatusByGameObj_0x14596a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeStatusByGameObj(m, c, r); }
void lift_d1::SCRConditionExistSoundBow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14597b8u); e.si(2, nb::SCRConditionExistSoundBow()); }
void SCRConditionExistSoundBow_0x14597b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionExistSoundBow(m, c, r); }
void lift_d1::SCRConditionModeStatusByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14597d0u); e.si(2, nb::SCRConditionModeStatusByMySelf(e.i(4), e.i(29))); }
void SCRConditionModeStatusByMySelf_0x14597d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeStatusByMySelf(m, c, r); }
void a7ad::SCRConditionOldModeStatusByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459858u); e.si(2, nb::SCRConditionOldModeStatusByMySelf(e.i(4), e.i(29))); }
void SCRConditionOldModeStatusByMySelf_0x1459858(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionOldModeStatusByMySelf(m, c, r); }
void a7ad::SCRConditionSpecifiedModeByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14598e0u); e.si(2, nb::SCRConditionSpecifiedModeByMySelf(e.i(4), e.i(29))); }
void SCRConditionSpecifiedModeByMySelf_0x14598e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionSpecifiedModeByMySelf(m, c, r); }
void lift_d1::SCRConditionModeShiftByMySelf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459980u); e.si(2, nb::SCRConditionModeShiftByMySelf(e.i(4), e.i(29))); }
void SCRConditionModeShiftByMySelf_0x1459980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionModeShiftByMySelf(m, c, r); }
void lift_d1::SCRConditionInvisibilityCloak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459a20u); e.si(2, nb::SCRConditionInvisibilityCloak()); }
void SCRConditionInvisibilityCloak_0x1459a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionInvisibilityCloak(m, c, r); }
void lift_d1::SCRConditionGetOmakeFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459a38u); e.si(2, nb::SCRConditionGetOmakeFlag(e.i(5))); }
void SCRConditionGetOmakeFlag_0x1459a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionGetOmakeFlag(m, c, r); }
void lift_d1::SCRConditionChkDisplayOmakeCompleteAlert(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1459a50u); e.si(2, nb::SCRConditionChkDisplayOmakeCompleteAlert(e.i(5))); }
void SCRConditionChkDisplayOmakeCompleteAlert_0x1459a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionChkDisplayOmakeCompleteAlert(m, c, r); }
#endif
