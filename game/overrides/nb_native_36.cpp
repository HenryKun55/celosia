// nb_native_36.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRFuncUnagiSetAttackParam0 (0x1406788)
uint32_t SCRFuncUnagiSetAttackParam0(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14067b4u);
    at<float>(p1 + 23228) = x4;
    at<float>(p1 + 23216) = x1;
    at<float>(p1 + 23220) = x2;
    at<float>(p1 + 23224) = x3;
    return p1;
}

// SCRFuncUnagiSetAttackParam1 (0x14067e0)
uint32_t SCRFuncUnagiSetAttackParam1(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406804u);
    at<float>(p1 + 23232) = x3;
    at<float>(p1 + 23236) = x1;
    at<float>(p1 + 23240) = x2;
    return p1;
}

// SCRConditionUnagiSelectAttackLine (0x1406828)
int32_t SCRConditionUnagiSelectAttackLine(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406844u);
    at<int32_t>(p1 + 23244) = at<int32_t>(p1 + 23244) + 1 & 0x1fu;
    float x1{};
    const int32_t n3 = slot::gamecore_sub_01405DB8(n1, 1, n2, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// SCRConditionUnagiDamageCheck (0x1406878)
int32_t SCRConditionUnagiDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140688cu);
    if (n2 == 1)
        return at<int32_t>(p1 + 23184);
    if (n2 >= 2)
    {
        if (n2 == 2)
            return at<int32_t>(p1 + 23188);
        return 0;
    }
    if (n2 == 0)
        return at<int32_t>(p1 + 23180);
    return 0;
}

// SCRFuncUnageSetAttackPos (0x1406988)
uint64_t SCRFuncUnageSetAttackPos(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14069a8u);
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14069b4u);
    const bool b1 = n2 < 5;
    int32_t n4{};
    if (!b1)
        n4 = (int32_t)(b1);
    else
    {
        uint64_t w1{};
        if ((uint32_t)n2 < 2u)
        {
            w1 = setAttainmentPosAndDir(n3, p1 + (n2 << 4) + 23248, p1 + 23328);
            return w1;
        }
        if (n2 == 2)
        {
            const float x1 = at<float>(p1 + 23284);
            const float x2 = at<float>(p1 + 23288);
            const float x3 = at<float>(p1 + 23292);
            const float x4 = at<float>(p1 + 23268);
            const float x5 = at<float>(p1 + 23272);
            const float x6 = at<float>(p1 + 23276);
            at<float>(fr) = fin(at<float>(p1 + 23280)) - fin(at<float>(p1 + 23264));
            at<float>(fr + 4) = fin(x1) - fin(x4);
            at<float>(fr + 8) = fin(x2) - fin(x5);
            at<float>(fr + 12) = fin(x3) - fin(x6);
            const float x7 = fin(at<float>(fr));
            const float x8 = fin(at<float>(fr + 4));
            const float x9 = fin(at<float>(fr + 8));
            const float x10 = at<float>(fr + 12);
            const float x11 = frsqrt(1.0f, 1.0f * (x7 * x7) + 1.0f * (x8 * x8) + 1.0f * (x9 * x9));
            at<float>(fr) = x7 * x11;
            at<float>(fr + 4) = x8 * x11;
            at<float>(fr + 8) = x9 * x11;
            at<float>(fr + 12) = x10;
            at<float>(fr + 12) = 1.0f;
            w1 = setAttainmentPosAndDirPosAndLock(n3, p1 + 23280, fr, fr, xd);
            return w1;
        }
        n4 = setAttainmentPos(n3, p1 + (n2 << 4) + 23248);
    }
    return sx64(n4);
}

// SCRFuncUnageIncTblIdx (0x1406a70)
uint32_t SCRFuncUnageIncTblIdx(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406a80u);
    at<int32_t>(p1 + 23244) = at<int32_t>(p1 + 23244) + 17 & 0x1fu;
    return p1;
}

// SCRFuncUnageInitBossNotParentTime (0x1406aa0)
uint32_t SCRFuncUnageInitBossNotParentTime(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406ab0u);
    at<int32_t>(p1 + 23344) = 0;
    return p1;
}

// SCRFuncUnageMainBossNotParentTime (0x1406ac0)
int32_t SCRFuncUnageMainBossNotParentTime(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406ad8u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1406ae4u);
    const int32_t n2 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1406aecu);
    const int32_t n3 = slot::ColCont2_IsColStatus(n2, 1ull, 1ull, xd, nd, 0x1406afcu);
    if (n3 == 0)
    {
        at<float>(p1 + 23344) = fin(at<float>(p1 + 23344)) + fin(g::f32_014657d0);
        return 21364736;
    }
    at<int32_t>(p1 + 23344) = 0;
    return 21364736;
}

// SCRConditionUnageBossNotParentTime (0x1406b38)
int32_t SCRConditionUnageBossNotParentTime(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1406b4cu);
    const float x2 = at<float>(p1 + 23344);
    int32_t n2{};
    if (fin(x1) < fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// nico_eelHigeTexEnd (0x1406b70)
int32_t nico_eelHigeTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1406b80u);
    return bootTexAlphaAnim(n1, g::a_01466e58, 0.0f, -0.049999997f, sp);
}

// SCRSetupWeaponPlayer (0x1406ec0)
int32_t SCRSetupWeaponPlayer(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n3 = n2 << 3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerNodePosState(fr, n1, 65536, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x1406f14u);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n1, 65536, 0, fr, xd, nd, 0x1406f2cu);
    const int32_t n4 = linked<0x1406f34u, 0x1406f38u>();
    const uint32_t n5 = at<int32_t>((g::i32_001e0ed4 == n4 ? 0 : n4) + 16);
    const uint32_t p1 = n2 * 28 + n5;
    const uint32_t n6 = at<int32_t>(p1 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n7));
    const int32_t n8 = g::i32_001e0ed4;
    int32_t n9{};
    if (p2 != 0 && p2 != n8)
        n9 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n9 = 0;
    int32_t n10{};
    if (n9 == 0)
        n10 = 0;
    else
    {
        at<int32_t>(fr + 100) = g::a_001e0fd0;
        const uint32_t p3 = (n3 - n2 << 2) + n5;
        at<int32_t>(fr + 104) = g::a_001e0f40;
        at<int32_t>(fr + 140) = 1;
        at<int32_t>(fr + 96) = 0;
        at<int32_t>(fr + 108) = 0;
        at<int32_t>(fr + 128) = fr;
        at<int32_t>(fr + 112) = 0;
        at<int32_t>(fr + 116) = 0;
        at<int32_t>(fr + 120) = 0;
        at<int32_t>(fr + 124) = 1;
        at<int32_t>(fr + 132) = 0;
        at<int32_t>(fr + 136) = 0;
        at<int32_t>(fr + 144) = 0;
        at<int32_t>(fr + 148) = 0;
        at<int32_t>(fr + 152) = 0;
        const uint32_t n11 = at<int32_t>(p3 + 16);
        const int32_t n12 = n11 & 0x3ffffu;
        const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n12));
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (p4 != 0 && p4 != n13)
            n14 = at<int32_t>(p4 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n14 = 0;
        tick(8);
        n10 = initScriptLayoutObj(g::a_001e0c88, n14, fr + 96, n2, 4, n1, 0, fr);
        if (n10 != 0)
        {
            slot::isysAddGroupWithLinkParam(n10, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140709cu);
            slot::FlushCollisionWork(n10, fr, xd, nd, 0x14070a4u);
        }
    }
    tick(8);
    player_setWeaponScriptSwitch(n1, n5 + (n3 - n2 << 2));
    return n10;
}

// setIsWeapon (0x14070e8)
int32_t setIsWeapon(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n8 = g::i32_001e0ed4;
    const uint32_t p1 = linked<0x14070ecu, 0x14070f8u>();
    const uint32_t n9 = at<int32_t>((n8 == p1 ? (uint32_t)0 : p1) + 16);
    if (n2 == 0)
    {
        const int32_t n10 = g::i32_01466e70;
        if (n1 != n10)
            return n10;
        int32_t n11 = n1 + 1;
        int32_t n12{};
        for (;;)
        {
            tick(32);
            n12 = n11 >= 10 ? 1 : n11;
            if (n12 == n1)
            {
                const int32_t n13 = g::i32_01466e74;
                g::i32_01466e70 = -1;
                tick(8);
                setWeaponSpriteStatus(-1, n13, fr);
                return g::i32_01466e70;
            }
            tick(8);
            const int32_t n14 = _omakeSelectFlagChk(at<int32_t>(n12 * 28 + n9 + 4));
            if (n14 != 0)
                break;
            n11 = n12 + 1;
        }
        tick(8);
        CancelSwordEffect(0, 0, 0, 0, 0, 0, fr);
        const int32_t n15 = g::i32_01466e70;
        g::i32_01466e70 = n12;
        g::i32_01466e74 = n15;
        tick(8);
        setWeaponSpriteStatus(n12, n15, fr);
        return g::i32_01466e70;
    }
    tick(8);
    CancelSwordEffect(n8 ^ p1, n3, n4, n5, n6, n7, fr);
    const int32_t n16 = g::i32_01466e70;
    g::i32_01466e70 = n1;
    g::i32_01466e74 = n16;
    tick(8);
    setWeaponSpriteStatus(n1, n16, fr);
    return g::i32_01466e70;
}

// initWeapon (0x14072f8)
void initWeapon()
{
    initWeaponSpriteStatus();
}

// setSelectWeapon (0x1407358)
float setSelectWeapon(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    CancelSwordEffect(n2, n3, n4, n5, n6, n7, fr);
    const int32_t n8 = g::i32_01466e70;
    g::i32_01466e70 = n1;
    g::i32_01466e74 = n8;
    return setWeaponSpriteStatus(n1, n8, sp);
}

// selectWeaponBefore (0x14073a0)
int32_t selectWeaponBefore(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = linked<0x14073a4u, 0x14073b0u>();
    const uint32_t n9 = at<int32_t>((g::i32_001e0ed4 == n8 ? 0 : n8) + 16);
    int32_t n10 = n1 - 1;
    int32_t n11{};
    for (;;)
    {
        tick(32);
        n11 = 0 >= n10 ? 9 : n10;
        if (n11 == n1)
            break;
        tick(8);
        const int32_t n12 = _omakeSelectFlagChk(at<int32_t>(n11 * 28 + n9 + 4));
        if (n12 != 0)
            break;
        n10 = n11 - 1;
    }
    tick(8);
    CancelSwordEffect(n2, n3, n4, n5, n6, n7, fr);
    const int32_t n13 = g::i32_01466e70;
    g::i32_01466e70 = n11;
    g::i32_01466e74 = n13;
    tick(8);
    setWeaponSpriteStatus(n11, n13, fr);
    return n11;
}

// selectWeaponNext (0x1407460)
int32_t selectWeaponNext(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = linked<0x1407464u, 0x1407470u>();
    const uint32_t n9 = at<int32_t>((g::i32_001e0ed4 == n8 ? 0 : n8) + 16);
    int32_t n10 = n1 + 1;
    int32_t n11{};
    for (;;)
    {
        tick(32);
        n11 = n10 >= 10 ? 1 : n10;
        if (n11 == n1)
            break;
        tick(8);
        const int32_t n12 = _omakeSelectFlagChk(at<int32_t>(n11 * 28 + n9 + 4));
        if (n12 != 0)
            break;
        n10 = n11 + 1;
    }
    tick(8);
    CancelSwordEffect(n2, n3, n4, n5, n6, n7, fr);
    const int32_t n13 = g::i32_01466e70;
    g::i32_01466e70 = n11;
    g::i32_01466e74 = n13;
    tick(8);
    setWeaponSpriteStatus(n11, n13, fr);
    return n11;
}

// chkPossessWeapon (0x1407520)
int32_t chkPossessWeapon(int32_t n1)
{
    const int32_t n2 = linked<0x1407524u, 0x1407534u>();
    const int32_t n3 = at<int32_t>(n1 * 28 + at<int32_t>((g::i32_001e0ed4 == n2 ? 0 : n2) + 16) + 4);
    return _omakeSelectFlagChk(n3);
}

// GetWeaponRange (0x14075b8)
float GetWeaponRange(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{};
    float x1{}, x2{};
    uint32_t nd{};
    n1 = g::i32_01466e70;
    if ((uint32_t)(n1 - 1) >= 7u)
        x1 = 0.0f;
    else
    {
        switch (n1 - 1)
        {
        case 0: case 1: case 2:
        {
            return 5e+02f;
        }
        case 3: case 5: case 6:
        {
            slot::getPlayerMaxGripRatio(fr, x2, nd, 0x1407608u);
            x1 = fin(x2) * fin(at<float>(at<int32_t>(linked<0x1407608u, 0x140760cu>()) + 4));
            goto L_1407634;
        }
        case 4:
        {
            x1 = at<float>(at<int32_t>(linked<0x1407620u, 0x1407624u>()) + 4);
            goto L_1407634;
        }
        default: __builtin_unreachable();
        }
    }
L_1407634:;
    return x1;
}

// gamecore_sub_01407E88 (0x1407e88)
void gamecore_sub_01407E88(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n8{}, p6{}, p7{}, nd{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{};
    tick(8);
    n1 = getWorldLayoutHead();
    if (n1 == 0)
        return;
    tick(8);
    n2 = stagemanager_getNbWorldLayoutDatas();
    at<int32_t>(fr + 48) = 0;
    if (n2 != 0)
    {
        p2 = n1;
        n3 = n2 - 1;
        for (;;)
        {
            tick(32);
            n4 = at<int32_t>(p2 + 28);
            n5 = n4 & 0x3ffffu;
            p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n5));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            n6 = n4 & 0x3ffffu;
            if (p4 != 0)
            {
                p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n6));
                if (p5 == 0)
                    n7 = 0;
                else
                    n7 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
                n8 = at<int32_t>(p4 + 8);
                n9 = n8 & 0x3ffffu;
                p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n9));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    p7 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                n10 = at<int32_t>(p7 + 12);
                tick(8);
                stagemanager_getCenterFromAreaId(fr, at<int32_t>(fr + 48));
                if (n7 - 1 == -1)
                {
                    n11 = at<int32_t>(fr + 48);
                    goto L_14081fc;
                }
                n12 = n7 - 1;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n13 = nico_checkTreeAllFruitsAlreadyTaken(at<uint16_t>(p4), 0);
                    if (n13 == 0)
                    {
                        x1 = fin(p1->f32_0040);
                        at<q128>(fr + 16) = at<q128>(fr);
                        n14 = at<int16_t>(p4 + 2);
                        n15 = at<int16_t>(p4 + 12);
                        x2 = at<float>(fr + 16);
                        at<int32_t>(fr + 20) = 0;
                        x3 = at<float>(fr + 24);
                        x4 = p1->f32_0018;
                        x5 = fin(x4);
                        n16 = p1->p_0058;
                        at<float>(fr + 16) = -(fin(x2) - (float)n14 - (float)n15);
                        at<float>(fr + 24) = -(fin(x3) - (float)at<int16_t>(p4 + 6) - (float)at<int16_t>(p4 + 14));
                        at<q128>(fr + 32) = at<q128>(fr + 16);
                        x6 = at<float>(fr + 40);
                        x7 = at<float>(fr + 32);
                        x8 = fin(at<float>(fr + 36)) * -0.066999994f;
                        at<float>(fr + 36) = x8;
                        at<float>(fr + 32) = fdiv(fin(x7), 6e+02f) * x1 * 0.099999994f * x5;
                        at<float>(fr + 40) = -(fdiv(fin(x6), 6e+02f) * x1 * 0.099999994f + x8) * x5 * 0.8571428f;
                        at<q128>(fr + 16) = at<q128>(fr + 32);
                        x9 = at<float>(fr + 16);
                        x10 = at<float>(fr + 24);
                        if (n10 != 0)
                        {
                            n17 = slot::spriteCreateObject(g::a_001e0c88, n10, 0, 0, 0, 0, 0, fr, xd, nd, 0x1408140u);
                            slot::spriteSetColor(n17, 128, 128, 128, 128, xd, nd, 0x140815cu);
                            slot::spriteSetScale(n17, x4, x4, xd, nd, 0x140816cu);
                            slot::spriteSetBlendMode(n17, 1ull, 0, 1, xd, nd, 0x1408180u);
                            slot::spriteSetPosition(n17, x9, x10, xd, nd, 0x1408190u);
                            slot::spriteSetRotation(n17, 0.0f, xd, nd, 0x140819cu);
                            slot::spriteDrawSprite(n17, 0xffffffull, n16 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x14081e0u);
                            tick(8);
                            spriteDeleteObject(n17, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                        }
                    }
                    if (n12 - 1 == -1)
                        break;
                    p4 += 16;
                    n12 -= 1;
                }
            }
            n11 = at<int32_t>(fr + 48);
L_14081fc:;
            at<int32_t>(fr + 48) = n11 + 1;
            if (n3 - 1 == -1)
                break;
            p2 += 156;
            n3 -= 1;
        }
    }
}

// gamecore_sub_01408258 (0x1408258)
uint64_t gamecore_sub_01408258(gptr<S8395> p1, gptr<S8396> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 20) = x3;
    at<float>(fr + 24) = -x1;
    at<float>(fr + 16) = -x2;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = w1;
    const float x4 = fin(p2->f32_0040);
    at<q128>(fr + 16) = at<q128>(fr);
    const float x5 = at<float>(fr + 24);
    const float x6 = at<float>(fr + 16);
    const float x7 = p2->f32_0018;
    const float x8 = fin(x7);
    const float x9 = fin(at<float>(fr + 20)) * -0.066999994f;
    const int32_t n6 = p2->i32_0058;
    const int32_t n7 = p2->p_0074;
    at<float>(fr + 20) = x9;
    at<float>(fr + 16) = fdiv(fin(x6), 6e+02f) * x4 * 0.099999994f * x8;
    float x10 = -(fdiv(fin(x5), 6e+02f) * x4 * 0.099999994f + x9) * x8 * 0.8571428f;
    at<float>(fr + 24) = x10;
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr) = q1;
    const float x11 = at<float>(fr);
    const float x12 = at<float>(fr + 8);
    if (n7 == 0)
    {
        r_f0 = x10;
        return q1.lo;
    }
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::spriteCreateObject(g::a_001e0c88, n7, n1, n2, n3, n4, n5, fr, xd, nd, 0x1408380u);
    slot::spriteSetColor(n8, 128, 128, 128, 128, xd, nd, 0x140839cu);
    slot::spriteSetScale(n8, x7, x7, xd, nd, 0x14083acu);
    slot::spriteSetBlendMode(n8, 1ull, 0, 1, xd, nd, 0x14083c0u);
    slot::spriteSetPosition(n8, x11, x12, xd, nd, 0x14083d0u);
    slot::spriteSetRotation(n8, 0.0f, xd, nd, 0x14083dcu);
    slot::spriteDrawSprite(n8, 0xffffffull, n6 - 24, -1, fin(p2->f32_0048) + fin(p2->f32_0050), fin(p2->f32_004c) + fin(p2->f32_0054), 1.0f, 1.0f, 0.0f, p2->f32_0014, fr, xd, nd, 0x140841cu);
    tick(8);
    const int32_t n9 = spriteDeleteObject(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x10);
    r_f0 = x10;
    return sx64(n9);
}

// gamecore_sub_014086A8 (0x14086a8)
void gamecore_sub_014086A8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const uint32_t p2 = getSeamlessStageEnv();
    if (p2 != 0)
    {
        if ((uint32_t)p1->p_0058 == 0xffffffffu)
            return;
        const int32_t n1 = at<int32_t>(p2 + 36);
        if (n1 == 0)
            return;
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x14086fcu);
        if (n2 != 0)
        {
            slot::GetCharacterClassControlFrontDirection(fr, n2, xd, nd, 0x140870cu);
            float x1{};
            slot::iosGetATan2fExact(-at<float>(fr), at<float>(fr + 8), fr, x1, nd, 0x140871cu);
            const float x2 = fin(x1) + 3.1415925f;
            const float x3 = fin(p1->f32_0018);
            int32_t n3 = p1->p_0058;
            const int32_t n4 = p1->p_006c;
            const float x4 = fin(p1->f32_0034) * x3;
            const float x5 = (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f) * x3;
            if (n4 != 0)
            {
                const int32_t n5 = slot::spriteCreateObject(g::a_001e0c88, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1408774u);
                slot::spriteSetColor(n5, 128, 128, 128, 128, xd, nd, 0x1408790u);
                slot::spriteSetScale(n5, 1.0f, 1.0f, xd, nd, 0x14087a4u);
                slot::spriteSetBlendMode(n5, 1ull, 0, 1, xd, nd, 0x14087b8u);
                slot::spriteSetPosition(n5, x4, x5, xd, nd, 0x14087c8u);
                slot::spriteSetRotation(n5, x2, xd, nd, 0x14087d4u);
                slot::spriteDrawSprite(n5, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x1408818u);
                tick(8);
                spriteDeleteObject(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                n3 = p1->p_0058;
            }
            const int32_t n6 = p1->p_0068;
            if (n6 != 0)
            {
                int32_t n11{}, n10{}, n7{}, n9{}, n8{};
                const int32_t n12 = slot::spriteCreateObject(g::a_001e0c88, n6, n7, n8, n9, n10, n11, fr, xd, nd, 0x140883cu);
                slot::spriteSetColor(n12, 128, 128, 128, 128, xd, nd, 0x1408858u);
                slot::spriteSetScale(n12, 1.0f, 1.0f, xd, nd, 0x140886cu);
                slot::spriteSetBlendMode(n12, 1ull, 0, 1, xd, nd, 0x1408880u);
                slot::spriteSetPosition(n12, x4, x5, xd, nd, 0x1408890u);
                slot::spriteSetRotation(n12, x2, xd, nd, 0x140889cu);
                slot::spriteDrawSprite(n12, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x14088e0u);
                tick(8);
                spriteDeleteObject(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
            }
        }
    }
}

// gamecore_sub_01408910 (0x1408910)
void gamecore_sub_01408910(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n2 = linked<0x140891cu, 0x140892cu>();
    at<int32_t>(fr + 80) = n1;
    const int32_t n3 = g::i32_001e0ed4;
    at<int32_t>(fr + 88) = fr;
    at<int32_t>(fr + 84) = 0;
    const uint32_t p2 = n3 == n2 ? 0 : n2;
    const int32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = bossStatGetActiveBoss();
    int32_t n6 = at<int32_t>(p2 + 12);
    if (n5 != 0)
    {
        const int32_t n7 = bossStatBootChk();
        at<int32_t>(fr + 84) = (int32_t)(0 < n7);
    }
    const int32_t n8 = fr - (((uint32_t)((n6 << 2) + 15) >> 4) << 4);
    at<int32_t>(fr + 92) = n8;
    uint32_t nd{};
    float xd{};
    if (n6 > 0)
    {
        int32_t n9 = n4;
        int32_t n10 = n6;
        int32_t n11 = n4 + 24;
        int32_t n12 = n8;
        for (;;)
        {
            int32_t n14{};
            if (at<int32_t>(fr + 84) == 0 || n5 != n9)
            {
                const uint32_t n13 = slot::_gameFlagChk(at<int32_t>(n11), xd, nd, 0x14089dcu);
                n14 = (int32_t)(n13 != 0);
            }
            else
                n14 = 0;
            at<int32_t>(n12) = n14;
            if (n10 - 1 == 0)
                break;
            n9 += 236;
            n10 -= 1;
            n11 += 236;
            n12 += 4;
        }
    }
    if (n6 <= 0)
        return;
    int32_t n15 = at<int32_t>(fr + 92);
    int32_t n16 = n4 + 20;
    for (;;)
    {
        const uint32_t p3 = at<int32_t>(fr + 80);
        if (at<int32_t>(n15) != 0)
        {
            const uint32_t p4 = at<int32_t>(p3 + 4) + at<int32_t>(n16) * 68;
            if (((uint32_t)at<int32_t>(p4 + 8) >> 4 & 0x3ffu) != 0)
            {
                int32_t n17 = 0;
                uint32_t n18 = 0;
                uint32_t n19 = at<int32_t>(p4 + 4);
                for (;;)
                {
                    const uint32_t p5 = n18 + n19;
                    const uint32_t p6 = at<int32_t>(p5);
                    slot::SpriteMenuSetSpriteObjectParam(fr, p5, n8, xd, nd, 0x1408a7cu);
                    const float x1 = p1->f32_0018;
                    const float x2 = fin(x1);
                    slot::spriteDrawSprite(fr, sx64(at<int32_t>(p4 + 36)), (uint32_t)p1->p_0058 - 24, at<int32_t>(p6 + 112), fdiv(fin(p1->f32_0050), x2) - fin(p1->f32_0034), fdiv(fin(p1->f32_0054), x2) - (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f), x1, x1, at<float>(p4 + 48), p1->f32_0014, n8, xd, nd, 0x1408ae4u);
                    if (!(n17 + 1 < (int32_t)((uint32_t)at<int32_t>(p4 + 8) >> 4 & 0x3ffu)))
                        break;
                    n17 += 1;
                    n18 += 28;
                    n19 = at<int32_t>(p4 + 4);
                }
            }
        }
        if (n6 - 1 == 0)
            break;
        n15 += 4;
        n16 += 236;
        n6 -= 1;
    }
}

// gamecore_sub_01408B48 (0x1408b48)
void gamecore_sub_01408B48(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = linked<0x1408b4cu, 0x1408b58u>();
    const uint32_t p2 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p2 + 12);
    const int32_t n3 = at<int32_t>(p2 + 16);
    if (n2 <= 0)
        return;
    uint32_t p3 = n3;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::_gameFlagChk(at<int32_t>(p3 + 24), xd, nd, 0x1408be0u);
        if (n4 == 0)
        {
            tick(8);
            lib::memset(fr + 16, 0, 16);
            const float x1 = fin(p1->f32_0040);
            at<float>(fr + 16) = at<float>(p3 + 68);
            const float x2 = fin(p1->f32_0018);
            at<float>(fr + 20) = at<float>(p3 + 72);
            const uint64_t w1 = at<uint64_t>(fr + 16);
            at<float>(fr + 24) = at<float>(p3 + 76);
            at<uint64_t>(fr) = w1;
            const int32_t n5 = p1->p_0058;
            at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
            const int32_t n6 = at<int32_t>(p3 + 20);
            const int32_t n7 = p1->p_0070;
            at<q128>(fr + 16) = at<q128>(fr);
            const float x3 = at<float>(fr + 24);
            const float x4 = at<float>(fr + 16);
            const int32_t n8 = (n6 - 1 < 0 ? n6 + 2 : n6 - 1) >> 2;
            const float x5 = fin(at<float>(fr + 20)) * -0.066999994f;
            at<float>(fr + 20) = x5;
            at<float>(fr + 16) = fdiv(fin(x4), 6e+02f) * x1 * 0.099999994f * x2;
            at<float>(fr + 24) = -(fdiv(fin(x3), 6e+02f) * x1 * 0.099999994f + x5) * x2 * 0.8571428f;
            at<q128>(fr) = at<q128>(fr + 16);
            const float x6 = at<float>(fr);
            const float x7 = at<float>(fr + 8);
            if (n7 != 0)
            {
                const int32_t n9 = slot::spriteCreateObject(g::a_001e0c88, n7, 0, 0, 0, 0, 0, fr, xd, nd, 0x1408d0cu);
                slot::spriteSetColor(n9, 128, 128, 128, 128, xd, nd, 0x1408d28u);
                const float x8 = x2 * 0.25f;
                slot::spriteSetScale(n9, x8, x8, xd, nd, 0x1408d38u);
                slot::spriteSetBlendMode(n9, 1ull, 0, 1, xd, nd, 0x1408d4cu);
                tick(8);
                spriteSetTextureCoordinateST(n9, (float)(n6 - 1 - (n8 << 2)) * 0.25f + 0.01f, (float)n8 * 0.25f + 0.01f, 0.22999999f, 0.22999999f);
                slot::spriteSetPosition(n9, x6, x7, xd, nd, 0x1408d84u);
                slot::spriteSetRotation(n9, 0.0f, xd, nd, 0x1408d90u);
                slot::spriteDrawSprite(n9, 0xffffffull, n5 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x1408dd4u);
                tick(8);
                spriteDeleteObject(n9, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
            }
        }
        if (n2 - 1 == 0)
            return;
        p3 += 236;
        n2 -= 1;
    }
}

// gamecore_sub_01408E30 (0x1408e30)
void gamecore_sub_01408E30(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    gamecore_sub_01408910(n1, p1, fr);
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_01408450(p1, fr, xd, nd, 0x1408e58u);
    tick(8);
    gamecore_sub_01408B48(p1, fr);
    const int32_t n2 = slot::getGameClearCnt(xd, nd, 0x1408e68u);
    if (n2 > 0)
    {
        tick(8);
        const int32_t n3 = _omakeSelectFlagChk(26);
        if (n3 != 0)
        {
            tick(8);
            gamecore_sub_01407E88(p1, fr);
        }
        tick(8);
        const int32_t n4 = _omakeSelectFlagChk(27);
        if (n4 != 0)
        {
            tick(8);
            getSmallAnimalSaveTypePos(g::a_01408258, p1, 0, 0, 0, 0, 0, 0, fr);
        }
    }
    int32_t n6{}, n7{}, n5{}, n8{};
    slot::gamecore_sub_01407640(p1, 1, n5, n6, n7, n8, fdiv(fin(g::f32_01466ec0), 255.0f), fdiv(fin(g::f32_01466ec4), 255.0f), fdiv(fin(g::f32_01466ec8), 255.0f), fin(p1->f32_0014) * fin(g::f32_01466ecc) * 0.0078125f, fr, xd, nd, 0x1408f08u);
    if (g::i32_01466ebc == 0)
    {
        tick(8);
        gamecore_sub_014086A8(p1, fr);
    }
    slot::texAnimationOne(p1->p_0064, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f38u);
    slot::texAnimationOne(p1->p_006c, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f48u);
    float x1{};
    slot::texAnimationOne(p1->p_0068, p1->f32_005c, g::f32_014657c0, fr, x1, nd, 0x1408f58u);
    p1->f32_005c = x1;
}

// gamecore_sub_01408F70 (0x1408f70)
void gamecore_sub_01408F70(gptr<S1105> p1, gptr<S8397> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::MakeStrHashValue(g::a_0146c000, p2, n1, n2, n3, n4, n5, fr, xd, nd, 0x1408fb4u);
    const uint32_t p3 = SpriteMenuGetLayerByHash(p1, n6);
    const int32_t n7 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    slot::SpriteMenuSetSpriteObjectParam(18855216, n7, fr, xd, nd, 0x1408fe8u);
    const int32_t n8 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c008, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::SpriteMenuSetSpriteObjectParam(18855296, n8, fr, xd, nd, 0x1409014u);
    const int32_t n9 = slot::getDrawScreenWidth(xd, nd, 0x140901cu);
    p2->f32_0040 = (float)n9;
    const int32_t n10 = slot::getDrawScreenHeight(xd, nd, 0x140902cu);
    const float x1 = (float)(n10 - 12);
    const float x2 = p2->f32_0030;
    const float x3 = p2->f32_0018;
    const float x4 = fin(x3);
    const float x5 = fin(p2->f32_0028) * fin(p2->f32_0040) * 0.099999994f;
    const float x6 = p2->f32_002c;
    const float x7 = x4 - 1.0f;
    p2->f32_0044 = x1;
    float x8 = p2->f32_0050;
    const float x9 = x7 * 2.5e+02f;
    const float x10 = at<float>(p3 + 12);
    p2->i32_0058 = 25;
    const float x11 = fin(-x2) * x1 * 0.099999994f;
    p2->f32_0014 = x10;
    const float x12 = -x5 * x4;
    p2->f32_0034 = x5;
    p2->f32_0038 = x6;
    p2->f32_003c = x11;
    p2->f32_0048 = x12;
    const float x13 = x9 - x12 + 4.0f;
    p2->f32_004c = -(x11 + fin(x6) * -0.066999994f) * x4;
    if (x13 < fin(x8))
    {
        p2->f32_0050 = x13;
        x8 = x13;
    }
    const float x14 = fin(-p2->f32_0048) - x9 - 4.0f;
    if (fin(x8) < x14)
        p2->f32_0050 = x14;
    const float x15 = p2->f32_004c;
    const float x16 = x7 * 216.0f;
    const float x17 = p2->f32_0054;
    float x18 = x16 - fin(x15) + 4.0f;
    float x19{};
    if (x18 >= fin(x17))
    {
        x19 = -x15;
        x18 = x17;
    }
    else
    {
        p2->f32_0054 = x18;
        x19 = -x15;
    }
    const float x20 = fin(x19) - x16 - 4.0f;
    if (fin(x18) < x20)
        p2->f32_0054 = x20;
    g::f32_011fb570 = x3;
    const uint64_t w1 = g::u64_011fb5c8;
    g::f32_011fb574 = fin(p2->f32_0018) * 0.8571428f;
    g::f32_011fb560 = fin(p2->f32_0048) + fin(p2->f32_0050);
    const float x21 = p2->f32_0054;
    const float x22 = p2->f32_004c;
    g::u64_011fb5c8 = w1 & 0xfff9ffffffffffffull & 0xffe7ffffffffffffull;
    g::f32_011fb564 = fin(x22) + fin(x21);
    spriteSetTextureCoordinateST(18855296, 0.0f, 0.0f, 16.0f, 16.0f);
    g::f32_011fb5c0 = fin(p2->f32_0018) * 16.0f;
    g::f32_011fb5c4 = fin(p2->f32_0018) * 16.0f * 0.8571428f;
    g::f32_011fb5b0 = fin(p2->f32_0048) + fin(p2->f32_0050);
    g::f32_011fb5b4 = fin(p2->f32_004c) + fin(p2->f32_0054);
    const int32_t n11 = slot::MakeStrHashValue(g::a_0146c000, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1409238u);
    const uint32_t p4 = SpriteMenuGetLayerByHash(p1, n11);
    const uint32_t p5 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c008, 0, 0, 0, 0, 0, fr);
    const int32_t n12 = SpriteMenuGetProgressiveOffset(p4);
    slot::spriteDrawSprite(18855296, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p5 + 112), at<float>(p4 + 28), fin(at<float>(p4 + 32)) + (float)n12, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr, xd, nd, 0x14092a4u);
    const uint32_t p6 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    const float x23 = at<float>(p4 + 28);
    const int32_t n13 = SpriteMenuGetProgressiveOffset(p4);
    slot::spriteDrawSprite(18855216, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p6 + 112), x23, fin(at<float>(p4 + 32)) + (float)n13, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr + 80, xd, nd, 0x0u);
}

// gamecore_sub_01409330 (0x1409330)
void gamecore_sub_01409330(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{};
    int32_t n6{}, n7{}, n8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    bool b1{};
    n6 = slot::SCRGetFirstObj(g::a_01465900, p1, n1, n2, n3, n4, n5, fr, xd, nd, 0x140935cu);
    x1 = at<float>(p1 + 24);
    x2 = fin(x1);
    if (n6 == 0)
        return;
    p2 = slot::GetLayoutClass(n6, fr, xd, nd, 0x140936cu);
    if (p2 == 0)
        return;
    tick(8);
    getPosOnMap(at<int32_t>(p2 + 308), p1 + 40, p1 + 48);
    n7 = at<int32_t>(p1 + 28);
    at<float>(p1 + 44) = at<float>(at<int32_t>(p2 + 308) + 4);
    if (n7 != 3)
    {
        if (n7 != 2)
        {
            if (n7 != 1)
            {
                n8 = at<int32_t>(p1);
                if ((uint32_t)(n8 - 3) >= 2u)
                {
                    at<float>(p1 + 24) = x1;
                    return;
                }
                x3 = fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
                x4 = fdiv((float)g::u8_0118d6d5, 127.5f) - 1.0f;
                x5 = x4 + x4;
                x6 = fdiv((float)g::u8_0118d6d4, 127.5f) - 1.0f;
                x7 = x6 + x6;
                if (x3 >= 0.0f)
                    x8 = 0.59999996f < x3 ? 0.0f - x3 : 0.0f;
                else
                    x8 = x3 < -0.59999996f ? 0.0f - x3 : 0.0f;
                if (x7 >= 0.0f)
                {
                    if (0.59999996f >= x7)
                        goto L_14095ec;
                    x9 = at<float>(p1 + 80);
                }
                else
                {
                    if (x7 >= -0.59999996f)
                        goto L_14095ec;
                    x9 = at<float>(p1 + 80);
                }
                at<float>(p1 + 80) = fin(x9) - x7;
L_14095ec:;
                if (x5 >= 0.0f)
                {
                    if (0.59999996f >= x5)
                        goto L_1409644;
                    x10 = at<float>(p1 + 84);
                }
                else
                {
                    if (x5 >= -0.59999996f)
                        goto L_1409644;
                    x10 = at<float>(p1 + 84);
                }
                at<float>(p1 + 84) = fin(x10) - x5;
L_1409644:;
                if (0.099999994f >= x8)
                {
                    if (x8 < -0.099999994f)
                    {
                        if (1.3f >= x2)
                            goto L_14096d4;
                        x1 = x2 - (1.3f - x2) * x8 * 0.099999994f;
                    }
                }
                else if (x2 < 2.25f)
                    x1 = x2 + (2.25f - x2) * x8 * 0.099999994f;
L_14096d4:;
                if (fin(x1) < 1.3f)
                    x1 = 1.3f;
                if (2.25f < fin(x1))
                {
                    x11 = 2.25f;
                    goto L_14096f4;
                }
                x11 = x1;
                goto L_14096f4;
            }
            if (x2 < 2.25f)
                x1 = x2 + (2.25f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.59999996f;
            b1 = 2.2489998f <= fin(x1);
            x11 = 2.25f;
        }
        else
        {
            if (1.3f < x2)
                x1 = x2 + (1.3f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.59999996f;
            b1 = fin(x1) <= 1.3009999f;
            x11 = 1.3f;
        }
    }
    else
    {
        if (1.3f < x2)
            x1 = x2 + (1.3f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.29999998f;
        b1 = fin(x1) <= 1.3009999f;
        x11 = 1.3f;
    }
    if (!b1)
    {
        at<float>(p1 + 24) = x1;
        return;
    }
    at<int32_t>(p1 + 28) = 0;
L_14096f4:;
    at<float>(p1 + 24) = x11;
}

// gamecore_sub_0140A2C0 (0x140a2c0)
void gamecore_sub_0140A2C0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146c000, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140a2f8u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n7);
    const int32_t n8 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    slot::SpriteMenuSetSpriteObjectParam(18855216, n8, fr, xd, nd, 0x140a324u);
    const int32_t n9 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c008, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::SpriteMenuSetSpriteObjectParam(18855296, n9, fr, xd, nd, 0x140a34cu);
    slot::spriteSetPosition(18855216, g::f32_01466ed8, g::f32_01466edc, xd, nd, 0x140a368u);
    slot::spriteSetPosition(18855296, 0.0f, 0.0f, xd, nd, 0x140a378u);
    at<float>(p2 + 28) = 0.0f;
    at<float>(p2 + 32) = fdiv(32.0f, fin(g::f32_01466ee8));
    at<float>(p2 + 40) = g::f32_01466ee8;
    at<float>(p2 + 44) = g::f32_01466ee8;
    g::u64_011fb5c8 = g::u64_011fb5c8 & 0xfff9ffffffffffffull & 0xffe7ffffffffffffull;
    spriteSetTextureCoordinateST(18855296, 0.0f, 0.0f, 16.0f, 16.0f);
}

// gamecore_sub_0140A428 (0x140a428)
void gamecore_sub_0140A428(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146c000, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140a474u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n7);
    const uint32_t p3 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c008, 0, 0, 0, 0, 0, fr);
    const int32_t n8 = SpriteMenuGetProgressiveOffset(p2);
    slot::spriteDrawSprite(18855296, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p3 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n8, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr, xd, nd, 0x140a4e8u);
    const uint32_t p4 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    const int32_t n9 = SpriteMenuGetProgressiveOffset(p2);
    slot::spriteDrawSprite(18855216, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p4 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n9, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr, xd, nd, 0x140a548u);
    int32_t n10 = g::a_01466ef0;
    int32_t n11 = 0;
    for (;;)
    {
        int32_t n16{}, n12{}, n13{}, n17{}, n14{}, n15{};
        const int32_t n18 = slot::MakeStrHashValue(at<int32_t>(n10), n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x140a564u);
        const uint32_t p5 = SpriteMenuGetLayerByHash(p1, n18);
        const uint32_t n19 = at<int32_t>(p5 + 8);
        at<float>(p5 + 28) = g::f32_01466ed8;
        at<float>(p5 + 32) = fin(g::f32_01466edc) + fdiv(32.0f, fin(at<float>(g::a_01466ee8)));
        at<float>(p5 + 40) = at<float>(g::a_01466ee8);
        at<float>(p5 + 44) = at<float>(g::a_01466ee8);
        if ((n19 >> 4 & 0x3ffu) != 0)
        {
            int32_t n20 = 0;
            uint32_t n21 = at<int32_t>(p5 + 4);
            uint32_t n22 = 0;
            for (;;)
            {
                const uint32_t p6 = n21 + n22;
                const uint32_t p7 = at<int32_t>(p6);
                slot::SpriteMenuSetSpriteObjectParam(fr, p6, fr, xd, nd, 0x140a5f0u);
                slot::spriteSetPosition(fr, at<float>(p7 + 28), fin(at<float>(p7 + 32)) * 1.1666666f, xd, nd, 0x140a604u);
                const int32_t n23 = SpriteMenuGetProgressiveOffset(p5);
                slot::spriteDrawSprite(fr, sx64(at<int32_t>(p5 + 36)), (uint32_t)at<int32_t>(p5 + 8) >> 14 & 0xfu, at<int32_t>(p7 + 112), at<float>(p5 + 28), fin(at<float>(p5 + 32)) + (float)n23, at<float>(p5 + 40), at<float>(p5 + 44), at<float>(p5 + 48), at<float>(p5 + 12), fr, xd, nd, 0x140a64cu);
                if (!(n20 + 1 < (int32_t)((uint32_t)at<int32_t>(p5 + 8) >> 4 & 0x3ffu)))
                    break;
                n20 += 1;
                n21 = at<int32_t>(p5 + 4);
                n22 += 28;
            }
        }
        if ((uint32_t)(n11 + 1) >= 16u)
            return;
        n10 += 4;
        n11 += 1;
    }
}

// mapLogReset (0x140aea8)
void mapLogReset(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140aebcu);
    if (n7 == 0)
        return;
    const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x140aeccu);
    if (p1 == 0)
        return;
    slot::gamecore_sub_01407CE0(at<int32_t>(p1 + 308), 1, sp, xd, nd, 0x0u);
}

// createPauseMenuMap (0x140aef8)
void createPauseMenuMap(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_01466ed4;
    g::i32_01466eb8 = 0;
    g::i32_01466eb0 = 0;
    g::i32_01466eb4 = 0;
    if (n1 != 0)
        return;
    tick(8);
    float xd{};
    const int32_t n2 = gcCreateScriptObj(g::a_0140b170, 0, g::a_001e0c88, 4096, 0, 8, fr, xd);
    g::i32_01466ed4 = n2;
}

// mapScript (0x140afd8)
int32_t mapScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x140aff0u);
    tick(8);
    ScrSpriteParamSetup(fr, n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    if (at<int32_t>(fr + 8) != 0)
        slot::gamecore_sub_0140AAF0(n2, fr, fr, xd, nd, 0x140b038u);
    else
    {
        tick(8);
        PauseSeamlessStageManager(1);
        slot::gamecore_sub_014098A0(n2, fr, xd, nd, 0x140b020u);
        tick(8);
        PauseSeamlessStageManager(0);
    }
    tick(8);
    const int32_t n3 = ScrSpriteParamEnd(fr, 1, fr);
    return n3;
}

// PauseMapStart (0x140b058)
int32_t PauseMapStart(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n4 = _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140b05cu, 0x140b068u>()), 0, 0, n1, 0, 0, n2, n3, sp, x1);
    r_f0 = x1;
    return n4;
}

// execPause (0x140b088)
float execPause(int32_t n1, int32_t n2, uint32_t sp)
{
    float x1{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140b08cu, 0x140b098u>()), 0, 0, g::a_01466f30, 0, 0, n1, n2, sp, x1);
    return x1;
}

// gamecore_sub_0140B428 (0x140b428)
int32_t gamecore_sub_0140B428(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140b448u);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140b454u);
    int32_t n2 = at<int32_t>(p2 + 4364);
    tick(8);
    const int32_t n3 = equipmentInvisibilityCloak();
    float x1{};
    int32_t n6{};
    if (n3 != 0)
    {
        const int32_t n4 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140b4b8u);
        tick(8);
        const int32_t n5 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), n4 + 16432, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n5 == 0)
        {
            tick(8);
            GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), n4 + 16432, fr);
            n6 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b508u, 0x140b50cu>()), fr, x1, nd, 0x140b51cu);
            r_f0 = x1;
            return n6;
        }
        n2 = n4 + 16432;
    }
    else
    {
        tick(8);
        const int32_t n7 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), n2, 0, 0, 0, 0, fr);
        if (n7 == 0)
        {
            tick(8);
            GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), n2, fr);
            n6 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b494u, 0x140b498u>()), fr, x1, nd, 0x140b4a8u);
            r_f0 = x1;
            return n6;
        }
    }
    n6 = slot::gamecore_sub_0140C268(n1, n2, at<int32_t>(linked<0x140b4e4u, 0x140b4ecu>()), fr, x1, nd, 0x140b4f8u);
    r_f0 = x1;
    return n6;
}

// SCRYamori2BeginStand (0x140c820)
int32_t SCRYamori2BeginStand(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dad8);
}

// SCRYamoriBReadyToBreeze (0x140c840)
int32_t SCRYamoriBReadyToBreeze(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140b428);
}

// SCRYamoriBReadyToBreeze2 (0x140c860)
int32_t SCRYamoriBReadyToBreeze2(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dae0);
}

// SCRFuncYamoriBDamageCheckInit (0x140c880)
int32_t SCRFuncYamoriBDamageCheckInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c890u);
    int32_t n3 = 3;
    int32_t n4 = n2 + 16828;
    for (;;)
    {
        at<float>(n4) = -1.0f;
        if (n3 - 1 < 0)
        {
            r_f0 = -1.0f;
            return n4 - 4;
        }
        n3 -= 1;
        n4 -= 4;
    }
}

// SCRFuncYamoriBDamageCheckMain (0x140c8c8)
int32_t SCRFuncYamoriBDamageCheckMain(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{}, xd{}, x3{}, x4{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w1{};
    x2 = fin(x1);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c8f0u);
    n2 = nico_GetCharacterAttackedFlag(n1, fr);
    if (n2 != 0)
    {
        w1 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x140c918u);
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x140c924u);
        if ((at<uint64_t>(p3 + 1680) & 0x1e00000ull) != 0ull)
            n3 = at<int32_t>(p2 + 96);
        else
        {
            n4 = 3;
            n5 = p1 + 16828;
            for (;;)
            {
                at<float>(n5) = -1.0f;
                if (n4 - 1 < 0)
                    break;
                n4 -= 1;
                n5 -= 4;
            }
            n3 = at<int32_t>(p2 + 96);
        }
        if (n3 != 3)
        {
            if (w1 == 0x130ull)
                at<int32_t>(p1 + 16820) = 0;
            else if (w1 >= 0x131ull)
            {
                if (w1 == 0x140ull)
                    at<int32_t>(p1 + 16824) = 0;
                else
                {
                    if (w1 != 0x150ull)
                        goto L_140c9d0;
                    at<int32_t>(p1 + 16828) = 0;
                }
            }
            else
            {
                if (w1 != 0x120ull)
                    goto L_140c9d0;
                at<int32_t>(p1 + 16816) = 0;
            }
        }
    }
L_140c9d0:;
    n6 = p1 + 16816;
    n7 = 3;
    for (;;)
    {
        x3 = fin(at<float>(n6));
        if (0.0f <= x3)
        {
            x4 = x3 + fin(g::f32_014657d0);
            at<float>(n6) = x4;
            if (x2 < x4)
                at<float>(n6) = -1.0f;
        }
        if (n7 - 1 < 0)
            return n6 + 4;
        n6 += 4;
        n7 -= 1;
    }
}

// SCRConditionYamoriBDamageCheckFrontR (0x140ca40)
int32_t SCRConditionYamoriBDamageCheckFrontR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca50u);
    if (0.0f <= fin(at<float>(p1 + 16816)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackR (0x140ca78)
int32_t SCRConditionYamoriBDamageCheckBackR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca88u);
    if (0.0f <= fin(at<float>(p1 + 16820)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckFrontL (0x140cab0)
int32_t SCRConditionYamoriBDamageCheckFrontL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cac0u);
    if (0.0f <= fin(at<float>(p1 + 16824)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackL (0x140cae8)
int32_t SCRConditionYamoriBDamageCheckBackL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140caf8u);
    if (0.0f <= fin(at<float>(p1 + 16828)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncYamoriBSetCalcPosOffset (0x140cd28)
uint32_t SCRFuncYamoriBSetCalcPosOffset(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd3cu);
    at<float>(p1 + 16836) = x1;
    return p1;
}

// SCRFuncYamoriBSetAttainPointForAttack (0x140cd50)
uint64_t SCRFuncYamoriBSetAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd74u);
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140cd80u);
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, xd, nd, 0x140cd98u);
    tick(8);
    setAttainmentPos(n3, fr);
    q128 q1 = at<q128>(fr);
    at<int32_t>(p1 + 16840) = 0;
    at<q128>(p1 + 16880) = q1;
    return q1.lo;
}

// SCRConditionYamoriBChangeAttainPointForAttack (0x140d048)
int32_t SCRConditionYamoriBChangeAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d068u);
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, xd, nd, 0x140d080u);
    tick(8);
    const uint32_t n4 = lib::memcmp(fr, n3 + 16880, 16);
    return (int32_t)(n4 != 0);
}

// SCRFuncYamoriBSetBreathVolume (0x140d0b0)
uint32_t SCRFuncYamoriBSetBreathVolume(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d0c4u);
    at<int32_t>(p1 + 16844) = n2;
    return p1;
}

// SCRFuncYamoriBGounrdAttackMain (0x140d0d8)
int32_t SCRFuncYamoriBGounrdAttackMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140d0ecu);
    if (at<int32_t>(p1 + 292) == 0)
        return p1;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140d100u);
    const uint64_t w1 = at<uint64_t>(p2 + 1680) & 0x1e00000ull;
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    if (w1 == 0xc00000ull || w1 == 0xa00000ull)
    {
        at<int32_t>(p3 + 56) = 0;
        return p3;
    }
    at<float>(p3 + 56) = 1.0f;
    return p3;
}

// SCRFuncYamoriBSetRandomRadius (0x140d150)
uint32_t SCRFuncYamoriBSetRandomRadius(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d16cu);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16848) = 1;
    at<int32_t>(p1 + 16852) = 0;
    return p1;
}

// SCRFuncYamoriBSetRandomRadius2 (0x140d198)
uint32_t SCRFuncYamoriBSetRandomRadius2(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1b4u);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16852) = 1;
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRFuncYamoriBUnsetRandom (0x140d1e0)
uint32_t SCRFuncYamoriBUnsetRandom(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1f0u);
    at<int32_t>(p1 + 16852) = 0;
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRFuncYamoriBSetAttackPosAndGazePosInit (0x140d208)
uint32_t SCRFuncYamoriBSetAttackPosAndGazePosInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d218u);
    at<int32_t>(p1 + 16832) = 0;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageParam (0x140d4b8)
uint32_t SCRFuncYamoriBSetBellyDamageParam(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4ccu);
    at<float>(p1 + 16872) = x1;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageInitWork (0x140d4e0)
uint32_t SCRFuncYamoriBSetBellyDamageInitWork(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4f0u);
    const float x1 = g::f32_0146c2b4;
    at<int32_t>(p1 + 16864) = 0;
    at<float>(p1 + 16868) = x1;
    r_f0 = x1;
    return p1;
}

// SCRConditionYamoriBLessBellyDamageProgress (0x140d510)
int32_t SCRConditionYamoriBLessBellyDamageProgress(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d524u);
    const float x2 = at<float>(p1 + 16868);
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

// SCRConditionYamoriBBellyDamageCheck (0x140d548)
int32_t SCRConditionYamoriBBellyDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d55cu);
    return (int32_t)(at<int32_t>(p1 + 16864) < n2) ^ 1;
}

// SCRFuncYamoriBSetAttainPosForGroundAttack (0x140d640)
uint64_t SCRFuncYamoriBSetAttainPosForGroundAttack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d658u);
    const uint64_t w1 = g::u64_0146c210;
    at<uint64_t>(fr + 8) = g::u64_0146c218;
    at<uint64_t>(fr) = w1;
    const float x1 = at<float>(p1 + 16436);
    const float x2 = at<float>(p1 + 16440);
    const float x3 = at<float>(p1 + 16444);
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    const float x6 = at<float>(fr + 12);
    at<float>(fr + 16) = fin(at<float>(p1 + 16432)) - fin(at<float>(fr));
    at<float>(fr + 20) = fin(x1) - fin(x4);
    at<float>(fr + 24) = fin(x2) - fin(x5);
    at<float>(fr + 28) = fin(x3) - fin(x6);
    at<int32_t>(fr + 20) = 0;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = at<float>(fr + 28);
    const float x11 = frsqrt(1.0f, 1.0f * (x7 * x7) + 1.0f * (x8 * x8) + 1.0f * (x9 * x9));
    at<float>(fr + 16) = x7 * x11;
    at<float>(fr + 20) = x8 * x11;
    at<float>(fr + 24) = x9 * x11;
    at<float>(fr + 28) = x10;
    at<float>(fr + 28) = 1.0f;
    setPosGazeCtrlWork(p1 + 15552, p1 + 16432);
    const uint64_t w2 = setAttainmentPosAndDirAndLock(p1, fr, fr + 16);
    return w2;
}

// SCRFuncYamoriBAimInit (0x140d6f0)
uint64_t SCRFuncYamoriBAimInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d70cu);
    const uint64_t w1 = g::u64_0146c220;
    at<uint64_t>(fr + 8) = g::u64_0146c228;
    at<uint64_t>(fr) = w1;
    const float x3 = at<float>(p1 + 16884);
    const float x4 = at<float>(p1 + 16888);
    const float x5 = at<float>(p1 + 16892);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    at<float>(fr + 16) = fin(at<float>(p1 + 16880)) - fin(at<float>(fr));
    at<float>(fr + 20) = fin(x3) - fin(x6);
    at<float>(fr + 24) = fin(x4) - fin(x7);
    at<float>(fr + 28) = x5;
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = frsqrt(1.0f, 1.0f * (x8 * x8) + 1.0f * (x9 * x9) + 1.0f * (x10 * x10));
    at<float>(fr + 16) = x8 * x12;
    at<float>(fr + 20) = x9 * x12;
    at<float>(fr + 24) = x10 * x12;
    at<float>(fr + 28) = x11;
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) * x2;
    at<float>(fr + 20) = fin(x13) * x2;
    at<float>(fr + 24) = fin(x14) * x2;
    at<float>(fr + 28) = x15;
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = at<float>(p1 + 16884);
    const float x20 = at<float>(p1 + 16888);
    at<float>(fr + 16) = fin(at<float>(fr + 16)) + fin(at<float>(p1 + 16880));
    at<float>(fr + 20) = fin(x16) + fin(x19);
    at<float>(fr + 24) = fin(x17) + fin(x20);
    at<float>(fr + 28) = x18;
    at<float>(fr + 28) = 1.0f;
    const uint64_t w2 = updateAimIKWork(n1, fr + 16);
    return w2;
}

// nico_yamoriArmRightTexEnd (0x140d7b0)
int32_t nico_yamoriArmRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7c0u);
    return bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmRightTexStart (0x140d7e8)
int32_t nico_yamoriArmRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7f8u);
    return bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, sp);
}

// nico_yamoriArmLeftTexEnd (0x140d828)
int32_t nico_yamoriArmLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d838u);
    return bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmLeftTexStart (0x140d860)
int32_t nico_yamoriArmLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d870u);
    return bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegRightTexEnd (0x140d8a0)
int32_t nico_yamoriLegRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8b0u);
    return bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegRightTexStart (0x140d8d8)
int32_t nico_yamoriLegRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8e8u);
    return bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegLeftTexEnd (0x140d918)
int32_t nico_yamoriLegLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d928u);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegLeftTexStart (0x140d950)
int32_t nico_yamoriLegLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d960u);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// nico_yamoriAllTexEnd (0x140d990)
int32_t nico_yamoriAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d9a8u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriAllTexStart (0x140da30)
int32_t nico_yamoriAllTexStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140da48u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// gamecore_sub_0140DAE0 (0x140dae0)
int32_t gamecore_sub_0140DAE0(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140dafcu);
    tick(8);
    const int32_t n2 = getAimIKWork(n1);
    at<q128>(fr + 96) = at<q128>(n2);
    tick(8);
    const int32_t n3 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), fr + 96, 0, 0, 0, 0, fr);
    float x1{};
    int32_t n4{};
    if (n3 == 0)
    {
        tick(8);
        GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), fr + 96, fr);
        n4 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db60u, 0x140db64u>()), fr, x1, nd, 0x140db74u);
        r_f0 = x1;
        return n4;
    }
    n4 = slot::gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db38u, 0x140db40u>()), fr, x1, nd, 0x140db4cu);
    r_f0 = x1;
    return n4;
}

// gamecore_sub_0140DB90 (0x140db90)
float gamecore_sub_0140DB90(gptr<S8412> p1, gptr<S3552> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n4 = (uint32_t)p1->p_0004 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n6 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    p2->i32_0000 = n5;
    float x1{};
    if (n5 == 0)
    {
        x1 = 0.0f;
        return x1 * 0.03333333f;
    }
    uint32_t p5 = n8;
    int32_t n9 = n5 - 1;
    const int32_t n10 = n6;
    const int32_t n11 = p2;
    x1 = 0.0f;
    for (;;)
    {
        const uint32_t n12 = at<int32_t>(p5 + 4);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n13));
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15{};
        if (p6 != 0 && p6 != n14)
            n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n15 = 0;
        const uint32_t p7 = z2c::getAnimObjResource(n15 + 4, n10, n11, n1, n2, n3, fr);
        x1 = x1 + (float)at<int16_t>(p7 + 4);
        if (n9 - 1 == -1)
            return x1 * 0.03333333f;
        p5 += 48;
        n9 -= 1;
    }
}

// demoManBootRequest (0x140e2f0)
void demoManBootRequest(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e304u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    SetDisplayModelNearClippingSwitch(0);
    at<int32_t>(p2 + 4) = 1;
}

// demoManBootChk (0x140e328)
int32_t demoManBootChk(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e338u);
    return at<int32_t>(at<int32_t>(p1 + 728) + 8);
}

// demoManStart (0x140e350)
void demoManStart(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e364u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    at<int32_t>(p2 + 72) = n2;
    at<int32_t>(p2 + 12) = 1;
    at<int32_t>(p2 + 52) = 0;
    at<int32_t>(p2 + 56) = 0;
    at<int32_t>(p2 + 60) = 0;
    at<int32_t>(p2 + 68) = 0;
}

// demoManChkStart (0x140e398)
int32_t demoManChkStart(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3a8u);
    return (int32_t)(at<int32_t>(at<int32_t>(p1 + 728) + 68) != 0);
}

// demoManChkLoadFinish (0x140e468)
int32_t demoManChkLoadFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e478u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    if (at<int32_t>(p2 + 76) < at<int32_t>(p2 + 80) - 1)
        return 1;
    return (int32_t)((at<int32_t>(p2) ^ 6) == 0);
}

// IsForwardTime__DemoMan (0x140e4e8)
int32_t IsForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4fcu);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    int32_t n2{};
    if (at<int32_t>(p2 + 44) <= 0)
        n2 = 1;
    else if (fin(at<float>(p2 + 52)) > x2)
        n2 = 0;
    else
    {
        if (x2 <= fin(at<float>(p2 + 64)))
            return 1;
        n2 = 0;
    }
    return n2;
}

// ForwardTime__DemoMan (0x140e540)
void ForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e554u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const float x3 = at<float>(p2 + 52);
    const float x4 = at<float>(p2 + 36);
    at<float>(p2 + 56) = x1;
    at<float>(p2 + 52) = x1;
    at<float>(p2 + 60) = x2 * 3e+01f;
    at<float>(p2 + 36) = fin(x4) + (x2 - fin(x3));
}

// gamecore_sub_0140E598 (0x140e598)
int32_t gamecore_sub_0140E598(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::sheetMgrUnloadSegmentIndex(linked<0x140e5a4u, 0x140e5a8u>(), n1, 0, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// player_collision_check_direct_water_surface_plus (0x140e5c0)
int32_t player_collision_check_direct_water_surface_plus(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 288;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 176, xd, nd, 0x140e608u);
    if (n2 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n2;
        at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
    }
    if (n3 == 1)
    {
        const int32_t n4 = slot::get_cur_camera_target(p3, xd, nd, 0x140e640u);
        if (n4 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n4;
            at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
        }
    }
    tick(8);
    const int32_t n5 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = fr + 176;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 16, p1, p2, n5, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140e6a4u);
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p3);
    tick(8);
    const int32_t n8 = GetWaterSurfacePositionY(fr + 208, p1, n7, 0, 0, 0, 0, p1->f32_0004, p2->f32_0004, fr, xd);
    if (n8 == 1)
    {
        tick(8);
        ConstructorCollisionPoint(fr + 96, fr);
        const float x1 = at<float>(fr + 208);
        at<q128>(fr + 160) = p1->q_0000;
        at<float>(fr + 164) = x1;
    }
    if (n6 != 1)
    {
        if (n8 == 1)
        {
            tick(8);
            CopyCollisionPoint(n1, fr + 96);
        }
    }
    else if (n8 != n6 || fin(at<float>(fr + 164)) <= fin(at<float>(fr + 84)))
    {
        tick(8);
        CopyCollisionPoint(n1, fr + 16);
    }
    else
    {
        tick(8);
        CopyCollisionPoint(n1, fr + 96);
    }
    if (n6 == 1)
        return 1;
    if (n8 != 1)
        return 0;
    return 1;
}

// player_collision_check_direct (0x140f0c8)
int32_t player_collision_check_direct(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f110u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(p1, xd, nd, 0x140f148u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n6;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p1);
    at<int32_t>(fr) = fr + 16;
    const int32_t n8 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n7, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140f1a8u);
    return n8;
}

// create_camera_collisionDB (0x140f2d8)
void create_camera_collisionDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f340u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n8 = slot::get_cur_camera_target(n2, xd, nd, 0x140f378u);
        if (n8 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n8;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const float x4 = z2c::get_camera_collision_data_base_filter_radius(x1, x2, x3);
    at<int32_t>(fr) = fr + 16;
    slot::GetCollisionDBCallBack(n1, n3, n6, n7, g::a_011288d0, 0, 0, g::a_01123850, x4, fr, xd, nd, 0x140f3e0u);
}

// camera_collision_check_with_keep (0x140f448)
int32_t camera_collision_check_with_keep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    at<int32_t>(fr + 64) = n6;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::get_camera_move_collision_group(n5, xd, nd, 0x140f4c4u);
    tick(8);
    const int32_t n8 = z2c::CAM_get_target_riding_obj(n2 + 572);
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 32, xd, nd, 0x140f4e0u);
    if (n8 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n8;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    const int32_t n9 = slot::get_cur_camera_target(n5, xd, nd, 0x140f50cu);
    if (n9 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n9;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    tick(8);
    const float x1 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, 0.099999994f, 0.39999998f);
    at<int32_t>(fr) = fr + 32;
    slot::GetCollisionDBCallBack(n2 + 6144, n7, n3, n4, g::a_011288d0, 0, 0, g::a_01123850, x1, fr, xd, nd, 0x140f578u);
    int32_t n10{};
    float x2{};
    if (at<int32_t>(fr + 64) != 1)
    {
        n10 = slot::ClipCollisionFinderWithVariableKeepCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5e0u);
        r_f0 = x2;
        return n10;
    }
    n10 = slot::ClipCollisionFinderWithVariableKeep4DCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5b0u);
    r_f0 = x2;
    return n10;
}

// check_camera_position_float_by_collision (0x140f618)
int32_t check_camera_position_float_by_collision(gptr<S8434> p1, gptr<S1105> p2, int32_t n1, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f678u);
    at<float>(fr + 64) = x1;
    at<float>(fr + 68) = x2;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 80, xd, nd, 0x140f690u);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n3;
        at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f6c8u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n6;
            at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
        }
    }
    tick(8);
    const float x3 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 80;
    slot::GetCollisionDBCallBack(n1, n5, p3, p3, g::a_011288d0, 0, 0, g::a_01123850, x3, fr, xd, nd, 0x140f73cu);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 16, p3, p3, n1, g::a_0140fad8, 0, 0, fr + 64, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f764u);
    if (n7 != 1)
    {
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        return 0;
    }
    p1->q_0000 = at<q128>(fr + 16);
    if (p2 != 0)
    {
        tick(8);
        CopyCollisionDynamics(p2, fr + 16);
    }
    return 1;
}

// gamecore_sub_0140FA58 (0x140fa58)
int32_t gamecore_sub_0140FA58(int32_t n1, int32_t n2)
{
    const int32_t n3 = GAMEUTIL_is_horse_obj(n1);
    if (n3 == 1)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::CollisionObjectJudgeCallbackExceptPluralObj(n1, n2, xd, nd, 0x140fa94u);
        if (n4 == n3)
            return n4;
    }
    return 0;
}

// gamecore_sub_0140FAD8 (0x140fad8)
int32_t gamecore_sub_0140FAD8(int32_t n1, gptr<S8443> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0000;
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1)
    {
        r_f0 = x1;
        return n2;
    }
    x1 = x2;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_01410240 (0x1410240)
void gamecore_sub_01410240(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, n5{};
    float xd{}, x2{}, x3{}, x4{};
    gptr<S1105> p4{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 0.0f;
    slot::gamecore_sub_01410B48(fr, p1, p2, fr, xd, nd, 0x14102a8u);
    slot::GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd, nd, 0x14102b8u);
    if ((uint32_t)p2->p_0000->i32_00a8 == 1)
        at<float>(fr + 20) = 0.0f;
    tick(8);
    gamecore_sub_01410C78(fr + 24, fr + 28, p1, p2, p3, fr);
    tick(8);
    z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), at<float>(fr + 24), x2);
    p1->f32_0030 = x2;
    p4 = p2->p_0000;
    tick(8);
    n3 = GAMEUTIL_increase_pitch_limit_clip(0, 0, at<float>(fr + 20), at<float>(fr + 28), fin(p4->f32_00ac) * 0.017453292f, fin(p4->f32_00b0) * 0.017453292f, fr, x3);
    p1->f32_0034 = x3;
    tick(8);
    z2c::get_upper_limit_clip_default_pitch_camera_target_approach(n3, (uint32_t)p2 + 1696, x3, x4);
    p1->f32_0034 = x4;
    tick(8);
    gamecore_sub_01410D58(p1, p2, n1, n2, p1->f32_0030, x4, x1, fr);
    n4 = p2->p_0000->i32_00d0;
    if (n4 != 1)
    {
        n5 = p1->i32_0378;
        n6 = (int32_t)((n5 ^ 1) != 0);
    }
    else
    {
        tick(8);
        n7 = z2c::get_yaw_pitch_camera_target_lost_angle((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p2 + 1632, p2, fr, p1->f32_0030, p1->f32_0034);
        if (n7 != n4)
        {
            n8 = p1->i32_0378;
            if (n8 == n4)
                n6 = 0;
            else
            {
                tick(8);
                n9 = is_must_reach_normal_default_angle(p2, fr);
                if (n9 == n4)
                {
                    tick(8);
                    n10 = begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p1 + 912, p2, 0, 0, 0, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, p1->f32_0030, p1->f32_0034, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    if (n10 == n9)
                    {
                        n6 = 3;
                        goto L_141040c;
                    }
                    n6 = 1;
                    goto L_141040c;
                }
                n6 = 1;
            }
        }
        else
            n6 = 2;
    }
L_141040c:;
    if (n6 != 3)
    {
        tick(8);
        z2c::end_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 912);
    }
    tick(8);
    GAMEUTIL_doit_status_manager(p1, n6, 0, 0.0f, x1);
}

// gamecore_sub_014108C8 (0x14108c8)
int32_t gamecore_sub_014108C8(gptr<S8459> p1, int32_t n1, int32_t n2, gptr<S4229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{};
    if (n1 != 105)
    {
        n3 = slot::GetSkeletonFocusNode(n2, fr, xd, nd, 0x1410930u);
        if ((uint32_t)(n1 - 100) >= 6u)
            n4 = 0;
        else
        {
            switch (n1 - 100)
            {
            case 0: case 5:
            {
                n4 = 0;
                goto L_14109cc;
            }
            case 1:
            {
                n4 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1410968u);
                goto L_14109cc;
            }
            case 2:
            {
                tick(8);
                n5 = z2c::get_place_status_camera_place_status((uint32_t)p2 + 4720);
                if (n5 != 2)
                {
                    n6 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14109a0u);
                    tick(8);
                    n4 = GAMEUTIL_get_parent_object(n6, fr);
                    goto L_14109cc;
                }
                tick(8);
                n4 = z2c::get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 3:
            {
                tick(8);
                n4 = z2c::get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 4:
            {
                tick(8);
                n4 = GAMEUTIL_get_boss_obj(0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                goto L_14109cc;
            }
            default: __builtin_unreachable();
            }
        }
L_14109cc:;
        return GAMEUTIL_get_node_posi_by_id(p1, n4, n3, fr + 48);
    }
    p1->q_0000 = p2->q_0070;
    return 1;
}

// is_must_reach_normal_default_angle (0x1410a38)
int32_t is_must_reach_normal_default_angle(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = z2c::CAM_get_ground_contact_obj((uint32_t)p1 + 572);
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1 || (uint32_t)p1->p_0000->p_0004 == 2)
        return 1;
    return 0;
}

// gamecore_sub_01410A90 (0x1410a90)
void gamecore_sub_01410A90(gptr<S1105> p1)
{
    p1->i32_0378 = 1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// gamecore_sub_01410AB8 (0x1410ab8)
float gamecore_sub_01410AB8(gptr<S8468> p1)
{
    float x1{};
    if (p1->i32_0060 != 1)
    {
        x1 = p1->f32_001c;
        const float x2 = p1->f32_002c;
        p1->f32_0040 = x1;
        p1->f32_0044 = x2;
        p1->f32_0038 = x1;
        p1->f32_003c = x2;
        return x1;
    }
    const float x3 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 96);
    const float x4 = GAMEUTIL_get_interp_yaw(p1->f32_0038, p1->f32_001c, x3);
    const float x5 = p1->f32_003c;
    p1->f32_0040 = x4;
    x1 = GAMEUTIL_get_interp_pitch(x5, p1->f32_002c, x3);
    p1->f32_0044 = x1;
    return x1;
}

// gamecore_sub_01410C78 (0x1410c78)
void gamecore_sub_01410C78(gptr<S8469> p1, gptr<S8470> p2, int32_t n1, gptr<S1105> p3, gptr<S1105> p4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p2->f32_0000 = 0.0f;
    p1->f32_0000 = 0.0f;
    const float x1 = z2c::CAM_get_interp_slope_pitch_ofst(n1 + 144);
    p2->f32_0000 = fin(p2->f32_0000) + fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CAM_is_need_obstacle_avoid_ofst(p4, fr, xd, nd, 0x1410cccu);
    gptr<S1105> p5{};
    if (n2 != 1)
        p5 = p3->p_0000;
    else
    {
        p2->f32_0000 = fin(p2->f32_0000) + fin(p3->f32_175c) * (fin(p4->p_2c44->f32_00b0) * 0.017453292f);
        p5 = p3->p_0000;
    }
    p1->f32_0000 = fin(p1->f32_0000) + fin(p5->f32_00c8) * 0.017453292f;
    p2->f32_0000 = fin(p2->f32_0000) + fin(p3->p_0000->f32_00cc) * 0.017453292f;
}

// gamecore_sub_01410D58 (0x1410d58)
void gamecore_sub_01410D58(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_01410EE8(p1, n2, x1, x2, x3, fr);
    tick(8);
    gamecore_sub_01410F68(p1, p2, n1, n2, x3, fr);
    if (n2 != 1)
    {
        doit_camera_target_visible_angle_manager((uint32_t)p1 + 912, p2, n1, x3, sp);
        return;
    }
    float xd{};
    z2c::reset_camera_target_visible_angle_manager((uint32_t)p1 + 912, xd);
}

// gamecore_sub_01410E20 (0x1410e20)
int32_t gamecore_sub_01410E20(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if ((uint32_t)(n1 - 100) >= 6u)
        return 0;
    uint32_t nd{};
    float xd{};
    int32_t n9{};
    switch (n1 - 100)
    {
    case 0: case 5:
    {
        return 0;
    }
    case 1:
    {
        n9 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x1410e68u);
        return n9;
    }
    case 2:
    {
        tick(8);
        const int32_t n10 = z2c::get_place_status_camera_place_status(n2 + 4720);
        if (n10 != 2)
        {
            const int32_t n11 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x1410ea0u);
            tick(8);
            n9 = GAMEUTIL_get_parent_object(n11, fr);
            return n9;
        }
        tick(8);
        n9 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 3:
    {
        tick(8);
        n9 = z2c::get_manage_obj_camera_place_status(n2 + 4720);
        return n9;
    }
    case 4:
    {
        tick(8);
        n9 = GAMEUTIL_get_boss_obj(n3, n4, n5, n6, n7, n8, fr, xd);
        return n9;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_01410EE8 (0x1410ee8)
void gamecore_sub_01410EE8(gptr<S1105> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->f32_0350 = x1;
    p1->f32_0354 = x2;
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 856, n1, x1, 0.0f, x3, fr);
    doit_aim_angle_interp_cntrl((uint32_t)p1 + 872, n1, x2, 0.0f, x3, sp);
}

// gamecore_sub_01410F68 (0x1410f68)
void gamecore_sub_01410F68(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    if (n2 != 1)
    {
        uint32_t nd{};
        float xd{};
        slot::GAMEUTIL_get_direction_by_yaw_pitch(fr, p1->f32_0364, p1->f32_0374, fr, xd, nd, 0x1410fecu);
        tick(8);
        z2c::CAM_get_camera_position_by_look_at((uint32_t)p1 + 2016, fr, (uint32_t)p2 + 112, p2->f32_0098);
        tick(8);
        const int32_t n3 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
        tick(8);
        const int32_t n4 = CAM_act_ray_check_for_camera(0, (uint32_t)p2 + 1312, (uint32_t)p1 + 2016, n1, 0, n3, fr);
        tick(8);
        GAMEUTIL_doit_status_manager((uint32_t)p1 + 892, n4, 0, 0.0f, x1);
        tick(8);
        const float x2 = GAMEUTIL_get_status_continue_time_status_manager((uint32_t)p1 + 892);
        if (1.0f <= fin(x2))
        {
            tick(8);
            const int32_t n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p1 + 892);
            p1->i32_0378 = n5;
        }
        return;
    }
    p1->i32_0378 = n2;
    tick(8);
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

// doit_camera_dist_to_look_at (0x14112e8)
void doit_camera_dist_to_look_at(gptr<S2874> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x2{}, xd{}, x3{}, x4{};
    int32_t n3{}, n4{}, n5{};
    gptr<S1105> p3{};
    p1->f32_001c = p2->f32_00d8;
    slot::gamecore_sub_01411728(p1, p2, n1, x1, fr, x2, nd, 0x1411334u);
    p1->f32_0020 = x2;
    slot::gamecore_sub_01411090((uint32_t)p1 + 48, p2, n1, n2, x1, fr, xd, nd, 0x1411350u);
    tick(8);
    n3 = z2c::is_leave_camera_dist_to_look_at(p2);
    if (n3 != 1)
    {
        if (p1->i32_0030 != 2)
        {
            p3 = p2->p_0000;
            goto L_1411398;
        }
        x3 = 0.099999994f;
    }
    else
        x3 = p2->f32_00d8;
    p1->f32_0020 = x3;
    p3 = p2->p_0000;
L_1411398:;
    tick(8);
    set_param_double_spring_interp_common(p1, p3->f32_0144, p3->f32_014c, p3->f32_0148, -1.0f);
    n4 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x14113b0u);
    tick(8);
    doit_double_spring_interp_cntrl(p1, n4, p1->f32_0020, x1, fr, xd);
    tick(8);
    n5 = GAMEUTIL_is_diff_nearly_equal_zero(at<float>((uint32_t)p2 + 160 + 56), p1->f32_001c, 0.0009999999f, xd);
    if (n5 != 0)
        return;
    x4 = p1->f32_001c;
    at<float>((uint32_t)p2 + 160 + 56) = x4;
    z2c::CAM_get_camera_position_by_look_at((uint32_t)p2 + 160, (uint32_t)p2 + 160 + 32, (uint32_t)p2 + 160 + 16, x4);
}

// gamecore_sub_014114D0 (0x14114d0)
int32_t gamecore_sub_014114D0(gptr<S8475> p1, int32_t n1, gptr<S1105> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    gptr<S8730> p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{}, x1{};
    if (p1->i32_0000 != 2)
    {
        if (p2->i32_1364 == 1)
            p3 = p2->p_2c44;
        else
        {
            if ((uint32_t)p2->p_1360 != 1)
                goto L_1411534;
            p3 = p2->p_2c44;
        }
        if (p3->i32_0004 != 1)
        {
            n3 = p2->p_1360;
            goto L_1411588;
        }
    }
L_1411534:;
    tick(8);
    n4 = z2c::CAM_is_return_cam_posi_target_visibility(n1 + 1312);
    if (n4 == 1)
        return n4;
    tick(8);
    n5 = z2c::CAM_is_visible_now_target_visibility(n1 + 1312);
    if (n5 != 0)
        n3 = p2->p_1360;
    else
    {
        n6 = slot::is_safety_camera_default_angle(n1 + 1840, fr, xd, nd, 0x1411560u);
        if (n6 == 0)
        {
            n4 = 2;
            goto L_14115e8;
        }
        tick(8);
        x1 = GAMEUTIL_get_status_continue_time_status_manager(n1 + 1312 + 52);
        if (3.0f <= fin(x1))
        {
            n4 = 2;
            goto L_14115e8;
        }
        n3 = p2->p_1360;
    }
L_1411588:;
    if (n3 != 1)
        n4 = 0;
    else
    {
        n7 = p2->p_2c44->i32_0008;
        if (n7 != n3)
            n4 = 0;
        else
        {
            tick(8);
            n8 = z2c::CAM_is_visible_now_target_visibility(n1 + 1312);
            if (n8 != n7)
                n4 = 0;
            else
            {
                tick(8);
                n9 = z2c::CAM_get_target_riding_obj(n1 + 572);
                n10 = slot::camera_invisible_collision_check_direct_by_exception_obj(fr, n1 + 1312, n1 + 96, n2, n9, 1, fr, xd, nd, 0x14115dcu);
                n4 = n10 != n8 ? 0 : 2;
            }
        }
    }
L_14115e8:;
    return n4;
}

// doit_camera_etc_condition (0x1411808)
void doit_camera_etc_condition(gptr<S8501> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x141184cu);
    if (n2 != 1)
    {
        n3 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x141187cu);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1411888u);
        tick(8);
        gamecore_sub_01411B18(p1, n3, n1 + 5548, p2, fr);
        n4 = slot::is_hit_cam_opt_leave_collision_attribute(fr, at<int32_t>(p3 + 312), at<int32_t>(p3 + 308), p2, fr, xd, nd, 0x14118b4u);
        if (n4 != 1)
        {
            n5 = p1->i32_0004;
            if (n5 != 1)
                p1->i32_0004 = 0;
            else
            {
                tick(8);
                p4 = GAMEUTIL_get_motion_kind(n3);
                at<uint64_t>(fr + 16) = 0ull;
                if (p4 == 0)
                    goto L_141194c;
                if (at<int32_t>(p4 + 144) == 4)
                    goto L_1411950;
                tick(8);
                n6 = GAMEUTIL_get_parent_collision_attribute(fr + 16, n3, fr);
                if (n6 != n5)
                    goto L_1411950;
                x2 = fin(p1->f32_0034) + fin(x1);
                p1->f32_0034 = x2;
                if (3e+01f > x2)
                    goto L_1411950;
                p1->i32_0004 = 0;
            }
            q1 = g::q_001e0fd0;
            p1->i32_0030 = 0;
            p1->q_0020 = q1;
        }
        else
        {
            q2 = at<q128>(fr);
            if (p1->i32_0004 != 1)
            {
                p1->i32_0004 = 1;
                p1->q_0020 = q2;
                p1->i32_0030 = 0;
            }
        }
        p1->i32_0034 = 0;
L_141194c:;
L_1411950:;
        tick(8);
        n7 = GAMEUTIL_is_horse_obj_contact_ground(0, n3);
        p1->i32_000c = n7;
        at<uint64_t>(fr + 24) = 0ull;
        tick(8);
        n8 = z2c::get_on_boss_camera_col_attr_camera_place_status(fr + 24, n1 + 4976 + 4720);
        if (n8 != 1)
            p1->i32_0010 = 0;
        else if ((at<uint64_t>(fr + 24) & 1ull) == 0ull)
            p1->i32_0010 = 0;
        else
            p1->i32_0010 = n8;
        return;
    }
    p1->i32_0000 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    tick(8);
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01411AD0 (0x1411ad0)
void gamecore_sub_01411AD0(gptr<S8502> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_000c = 0;
    gamecore_sub_01411AF8(p1);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SCRFuncUnagiSetAttackParam0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406788u); e.si(2, nb::SCRFuncUnagiSetAttackParam0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncUnagiSetAttackParam0_0x1406788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetAttackParam0(m, c, r); }
void lift_d1::SCRFuncUnagiSetAttackParam1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14067e0u); e.si(2, nb::SCRFuncUnagiSetAttackParam1(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncUnagiSetAttackParam1_0x14067e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnagiSetAttackParam1(m, c, r); }
void lift_d1::SCRConditionUnagiSelectAttackLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406828u); float r1; e.si(2, nb::SCRConditionUnagiSelectAttackLine(e.i(4), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionUnagiSelectAttackLine_0x1406828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiSelectAttackLine(m, c, r); }
void lift_d1::SCRConditionUnagiDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406878u); e.si(2, nb::SCRConditionUnagiDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionUnagiDamageCheck_0x1406878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionUnagiDamageCheck(m, c, r); }
void lift_d1::SCRFuncUnageSetAttackPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406988u); e.sl(2, nb::SCRFuncUnageSetAttackPos(e.i(4), e.i(5), e.i(29))); }
void SCRFuncUnageSetAttackPos_0x1406988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUnageSetAttackPos(m, c, r); }
void a7ad::SCRFuncUnageIncTblIdx(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406a70u); e.si(2, nb::SCRFuncUnageIncTblIdx(e.i(4), e.i(29))); }
void SCRFuncUnageIncTblIdx_0x1406a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageIncTblIdx(m, c, r); }
void a7ad::SCRFuncUnageInitBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406aa0u); e.si(2, nb::SCRFuncUnageInitBossNotParentTime(e.i(4), e.i(29))); }
void SCRFuncUnageInitBossNotParentTime_0x1406aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageInitBossNotParentTime(m, c, r); }
void a7ad::SCRFuncUnageMainBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406ac0u); e.si(2, nb::SCRFuncUnageMainBossNotParentTime(e.i(4), e.i(29))); }
void SCRFuncUnageMainBossNotParentTime_0x1406ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncUnageMainBossNotParentTime(m, c, r); }
void a7ad::SCRConditionUnageBossNotParentTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406b38u); float r1; e.si(2, nb::SCRConditionUnageBossNotParentTime(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionUnageBossNotParentTime_0x1406b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionUnageBossNotParentTime(m, c, r); }
void lift_d1::nico_eelHigeTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406b70u); e.si(2, nb::nico_eelHigeTexEnd(e.i(29))); }
void nico_eelHigeTexEnd_0x1406b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_eelHigeTexEnd(m, c, r); }
void lift_d1::SCRSetupWeaponPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1406ec0u); e.si(2, nb::SCRSetupWeaponPlayer(e.i(4), e.i(5), e.i(29))); }
void SCRSetupWeaponPlayer_0x1406ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetupWeaponPlayer(m, c, r); }
void lift_d1::setIsWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14070e8u); e.si(2, nb::setIsWeapon(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void setIsWeapon_0x14070e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setIsWeapon(m, c, r); }
void lift_d1::initWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14072f8u); nb::initWeapon(); }
void initWeapon_0x14072f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWeapon(m, c, r); }
void lift_d1::getSelectWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407310u); e.si(2, nb::getSelectWeapon()); }
void getSelectWeapon_0x1407310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSelectWeapon(m, c, r); }
void a6ad::getWeaponName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407320u); e.si(2, nb::getWeaponName(e.i(4))); }
void getWeaponName_0x1407320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWeaponName(m, c, r); }
void lift_d1::setSelectWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407358u); e.sf(0, nb::setSelectWeapon(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void setSelectWeapon_0x1407358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSelectWeapon(m, c, r); }
void lift_d1::selectWeaponBefore(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14073a0u); e.si(2, nb::selectWeaponBefore(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void selectWeaponBefore_0x14073a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::selectWeaponBefore(m, c, r); }
void lift_d1::selectWeaponNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407460u); e.si(2, nb::selectWeaponNext(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void selectWeaponNext_0x1407460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::selectWeaponNext(m, c, r); }
void lift_d1::chkPossessWeapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407520u); e.si(2, nb::chkPossessWeapon(e.i(4))); }
void chkPossessWeapon_0x1407520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chkPossessWeapon(m, c, r); }
void lift_d1::sprWeaponSetMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407568u); nb::sprWeaponSetMarker(e.i(4), e.i(5), e.i(6)); }
void sprWeaponSetMarker_0x1407568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sprWeaponSetMarker(m, c, r); }
void lift_d1::sprWeaponGetMarkerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075a0u); nb::sprWeaponGetMarkerPos(e.i(4)); }
void sprWeaponGetMarkerPos_0x14075a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sprWeaponGetMarkerPos(m, c, r); }
void lift_d1::GetWeaponRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075b8u); e.sf(0, nb::GetWeaponRange(e.i(29))); }
void GetWeaponRange_0x14075b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWeaponRange(m, c, r); }
void gamecore_sub_01407E88_0x1407e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407e88u); nb::gamecore_sub_01407E88(e.i(4), e.i(29)); }
void gamecore_sub_01408258_0x1408258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408258u); float r1; e.sl(2, nb::gamecore_sub_01408258(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_014086A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14086a8u); nb::gamecore_sub_014086A8(e.i(4), e.i(29)); }
void gamecore_sub_014086A8_0x14086a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014086A8(m, c, r); }
void lift_d1::gamecore_sub_01408910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408910u); nb::gamecore_sub_01408910(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01408910_0x1408910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408910(m, c, r); }
void lift_d1::gamecore_sub_01408B48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408b48u); nb::gamecore_sub_01408B48(e.i(4), e.i(29)); }
void gamecore_sub_01408B48_0x1408b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408B48(m, c, r); }
void lift_d1::gamecore_sub_01408E30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408e30u); nb::gamecore_sub_01408E30(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01408E30_0x1408e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408E30(m, c, r); }
void lift_d1::gamecore_sub_01408F70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408f70u); nb::gamecore_sub_01408F70(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01408F70_0x1408f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408F70(m, c, r); }
void lift_d1::gamecore_sub_01409330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409330u); nb::gamecore_sub_01409330(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01409330_0x1409330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409330(m, c, r); }
void lift_d1::gamecore_sub_0140A2C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a2c0u); nb::gamecore_sub_0140A2C0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140A2C0_0x140a2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A2C0(m, c, r); }
void lift_d1::gamecore_sub_0140A428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a428u); nb::gamecore_sub_0140A428(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140A428_0x140a428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A428(m, c, r); }
void a6ad::SetMapLogDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae28u); e.si(2, nb::SetMapLogDispMode(e.i(4))); }
void SetMapLogDispMode_0x140ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMapLogDispMode(m, c, r); }
void lift_d1::getSprLogWorkAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae40u); e.si(2, nb::getSprLogWorkAddress()); }
void getSprLogWorkAddress_0x140ae40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogWorkAddress(m, c, r); }
void lift_d1::getSprLogStatusAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae58u); e.si(2, nb::getSprLogStatusAddress()); }
void getSprLogStatusAddress_0x140ae58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogStatusAddress(m, c, r); }
void a6ad::getLogLineColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae68u); e.si(2, nb::getLogLineColorR()); }
void getLogLineColorR_0x140ae68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorR(m, c, r); }
void a6ad::getLogLineColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae78u); e.si(2, nb::getLogLineColorG()); }
void getLogLineColorG_0x140ae78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorG(m, c, r); }
void a6ad::getLogLineColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae88u); e.si(2, nb::getLogLineColorB()); }
void getLogLineColorB_0x140ae88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorB(m, c, r); }
void a6ad::getLogLineColorA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae98u); e.si(2, nb::getLogLineColorA()); }
void getLogLineColorA_0x140ae98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorA(m, c, r); }
void lift_d1::mapLogReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aea8u); nb::mapLogReset(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void mapLogReset_0x140aea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mapLogReset(m, c, r); }
void lift_d1::createPauseMenuMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aef8u); nb::createPauseMenuMap(e.i(29)); }
void createPauseMenuMap_0x140aef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createPauseMenuMap(m, c, r); }
void lift_d1::initPauseMenuMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140af68u); nb::initPauseMenuMap(); }
void initPauseMenuMap_0x140af68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPauseMenuMap(m, c, r); }
void lift_d1::setLoadMapOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afb0u); nb::setLoadMapOffset(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setLoadMapOffset_0x140afb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLoadMapOffset(m, c, r); }
void lift_d1::mapScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afd8u); e.si(2, nb::mapScript(e.i(4), e.i(29))); }
void mapScript_0x140afd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mapScript(m, c, r); }
void PauseMapStart_0x140b058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b058u); float r1; e.si(2, nb::PauseMapStart(e.i(4), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::execPause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b088u); e.sf(0, nb::execPause(e.i(10), e.i(11), e.i(29))); }
void execPause_0x140b088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::execPause(m, c, r); }
void lift_d1::isInLoadWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0c0u); e.si(2, nb::isInLoadWait()); }
void isInLoadWait_0x140b0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isInLoadWait(m, c, r); }
void lift_d1::LoadWaitCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0d0u); nb::LoadWaitCancel(e.i(4)); }
void LoadWaitCancel_0x140b0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoadWaitCancel(m, c, r); }
void gamecore_sub_0140B428_0x140b428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b428u); float r1; e.si(2, nb::gamecore_sub_0140B428(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SCRYamori2BeginStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c820u); e.si(2, nb::SCRYamori2BeginStand(e.i(4))); }
void SCRYamori2BeginStand_0x140c820(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamori2BeginStand(m, c, r); }
void a6ad::SCRYamoriBReadyToBreeze(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c840u); e.si(2, nb::SCRYamoriBReadyToBreeze(e.i(4))); }
void SCRYamoriBReadyToBreeze_0x140c840(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamoriBReadyToBreeze(m, c, r); }
void a6ad::SCRYamoriBReadyToBreeze2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c860u); e.si(2, nb::SCRYamoriBReadyToBreeze2(e.i(4))); }
void SCRYamoriBReadyToBreeze2_0x140c860(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamoriBReadyToBreeze2(m, c, r); }
void a7ad::SCRFuncYamoriBDamageCheckInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c880u); float r1; e.si(2, nb::SCRFuncYamoriBDamageCheckInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBDamageCheckInit_0x140c880(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBDamageCheckInit(m, c, r); }
void SCRFuncYamoriBDamageCheckMain_0x140c8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c8c8u); e.si(2, nb::SCRFuncYamoriBDamageCheckMain(e.i(4), e.f(12), e.i(29))); }
void a7ad::SCRConditionYamoriBDamageCheckFrontR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca40u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontR_0x140ca40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckFrontR(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckBackR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca78u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackR_0x140ca78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckBackR(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckFrontL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cab0u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontL_0x140cab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckFrontL(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckBackL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cae8u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackL_0x140cae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckBackL(m, c, r); }
void a7ad::SCRFuncYamoriBSetCalcPosOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd28u); e.si(2, nb::SCRFuncYamoriBSetCalcPosOffset(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetCalcPosOffset_0x140cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetCalcPosOffset(m, c, r); }
void SCRFuncYamoriBSetAttainPointForAttack_0x140cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd50u); e.sl(2, nb::SCRFuncYamoriBSetAttainPointForAttack(e.i(4), e.i(6), e.i(29))); }
void SCRConditionYamoriBChangeAttainPointForAttack_0x140d048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d048u); e.si(2, nb::SCRConditionYamoriBChangeAttainPointForAttack(e.i(4), e.i(6), e.i(29))); }
void a7ad::SCRFuncYamoriBSetBreathVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0b0u); e.si(2, nb::SCRFuncYamoriBSetBreathVolume(e.i(4), e.i(10), e.i(29))); }
void SCRFuncYamoriBSetBreathVolume_0x140d0b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBreathVolume(m, c, r); }
void a7ad::SCRFuncYamoriBGounrdAttackMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0d8u); e.si(2, nb::SCRFuncYamoriBGounrdAttackMain(e.i(4), e.i(29))); }
void SCRFuncYamoriBGounrdAttackMain_0x140d0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBGounrdAttackMain(m, c, r); }
void a7ad::SCRFuncYamoriBSetRandomRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d150u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius_0x140d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetRandomRadius(m, c, r); }
void a7ad::SCRFuncYamoriBSetRandomRadius2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d198u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius2(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius2_0x140d198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetRandomRadius2(m, c, r); }
void a7ad::SCRFuncYamoriBUnsetRandom(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d1e0u); e.si(2, nb::SCRFuncYamoriBUnsetRandom(e.i(4), e.i(29))); }
void SCRFuncYamoriBUnsetRandom_0x140d1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBUnsetRandom(m, c, r); }
void a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d208u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosInit(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttackPosAndGazePosInit_0x140d208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(m, c, r); }
void a7ad::SCRFuncYamoriBSetBellyDamageParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4b8u); e.si(2, nb::SCRFuncYamoriBSetBellyDamageParam(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetBellyDamageParam_0x140d4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageParam(m, c, r); }
void a7ad::SCRFuncYamoriBSetBellyDamageInitWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4e0u); float r1; e.si(2, nb::SCRFuncYamoriBSetBellyDamageInitWork(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSetBellyDamageInitWork_0x140d4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageInitWork(m, c, r); }
void a7ad::SCRConditionYamoriBLessBellyDamageProgress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d510u); float r1; e.si(2, nb::SCRConditionYamoriBLessBellyDamageProgress(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBLessBellyDamageProgress_0x140d510(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBLessBellyDamageProgress(m, c, r); }
void a7ad::SCRConditionYamoriBBellyDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d548u); e.si(2, nb::SCRConditionYamoriBBellyDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionYamoriBBellyDamageCheck_0x140d548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBBellyDamageCheck(m, c, r); }
void a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d640u); e.sl(2, nb::SCRFuncYamoriBSetAttainPosForGroundAttack(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttainPosForGroundAttack_0x140d640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(m, c, r); }
void a7ad::SCRFuncYamoriBAimInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d6f0u); e.sl(2, nb::SCRFuncYamoriBAimInit(e.i(4), e.f(13), e.i(29))); }
void SCRFuncYamoriBAimInit_0x140d6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBAimInit(m, c, r); }
void nico_yamoriArmRightTexEnd_0x140d7b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7b0u); e.si(2, nb::nico_yamoriArmRightTexEnd(e.i(29))); }
void nico_yamoriArmRightTexStart_0x140d7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7e8u); e.si(2, nb::nico_yamoriArmRightTexStart(e.i(29))); }
void nico_yamoriArmLeftTexEnd_0x140d828(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d828u); e.si(2, nb::nico_yamoriArmLeftTexEnd(e.i(29))); }
void nico_yamoriArmLeftTexStart_0x140d860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d860u); e.si(2, nb::nico_yamoriArmLeftTexStart(e.i(29))); }
void nico_yamoriLegRightTexEnd_0x140d8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8a0u); e.si(2, nb::nico_yamoriLegRightTexEnd(e.i(29))); }
void nico_yamoriLegRightTexStart_0x140d8d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8d8u); e.si(2, nb::nico_yamoriLegRightTexStart(e.i(29))); }
void nico_yamoriLegLeftTexEnd_0x140d918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d918u); e.si(2, nb::nico_yamoriLegLeftTexEnd(e.i(29))); }
void nico_yamoriLegLeftTexStart_0x140d950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d950u); e.si(2, nb::nico_yamoriLegLeftTexStart(e.i(29))); }
void nico_yamoriAllTexEnd_0x140d990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d990u); e.si(2, nb::nico_yamoriAllTexEnd(e.i(29))); }
void nico_yamoriAllTexStart_0x140da30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140da30u); e.si(2, nb::nico_yamoriAllTexStart(e.i(29))); }
void gamecore_sub_0140DAE0_0x140dae0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dae0u); float r1; e.si(2, nb::gamecore_sub_0140DAE0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_0140DB90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140db90u); e.sf(0, nb::gamecore_sub_0140DB90(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0140DB90_0x140db90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140DB90(m, c, r); }
void lift_d1::demoManBootRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e2f0u); nb::demoManBootRequest(e.i(4), e.i(29)); }
void demoManBootRequest_0x140e2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootRequest(m, c, r); }
void lift_d1::demoManBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e328u); e.si(2, nb::demoManBootChk(e.i(4), e.i(29))); }
void demoManBootChk_0x140e328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootChk(m, c, r); }
void lift_d1::demoManStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e350u); nb::demoManStart(e.i(4), e.i(5), e.i(29)); }
void demoManStart_0x140e350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManStart(m, c, r); }
void lift_d1::demoManChkStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e398u); e.si(2, nb::demoManChkStart(e.i(4), e.i(29))); }
void demoManChkStart_0x140e398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManChkStart(m, c, r); }
void a7ad::demoManChkLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e468u); e.si(2, nb::demoManChkLoadFinish(e.i(4), e.i(29))); }
void demoManChkLoadFinish_0x140e468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::demoManChkLoadFinish(m, c, r); }
void a7ad::IsForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4e8u); e.si(2, nb::IsForwardTime__DemoMan(e.i(4), e.f(12), e.i(29))); }
void IsForwardTime__DemoMan_0x140e4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsForwardTime__DemoMan(m, c, r); }
void a7ad::ForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e540u); nb::ForwardTime__DemoMan(e.i(4), e.f(12), e.i(29)); }
void ForwardTime__DemoMan_0x140e540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::ForwardTime__DemoMan(m, c, r); }
void lift_d1::gamecore_sub_0140E598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e598u); float r1; e.si(2, nb::gamecore_sub_0140E598(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140E598_0x140e598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140E598(m, c, r); }
void lift_d1::player_collision_check_direct_water_surface_plus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e5c0u); e.si(2, nb::player_collision_check_direct_water_surface_plus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_water_surface_plus_0x140e5c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct_water_surface_plus(m, c, r); }
void lift_d1::player_collision_check_direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f0c8u); e.si(2, nb::player_collision_check_direct(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_0x140f0c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct(m, c, r); }
void lift_d1::create_camera_collisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f2d8u); nb::create_camera_collisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.i(29)); }
void create_camera_collisionDB_0x140f2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_collisionDB(m, c, r); }
void lift_d1::camera_collision_check_with_keep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f448u); float r1; e.si(2, nb::camera_collision_check_with_keep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void camera_collision_check_with_keep_0x140f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::camera_collision_check_with_keep(m, c, r); }
void lift_d1::check_camera_position_float_by_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f618u); e.si(2, nb::check_camera_position_float_by_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29))); }
void check_camera_position_float_by_collision_0x140f618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_camera_position_float_by_collision(m, c, r); }
void lift_d1::gamecore_sub_0140FA58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa58u); e.si(2, nb::gamecore_sub_0140FA58(e.i(4), e.i(5))); }
void gamecore_sub_0140FA58_0x140fa58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FA58(m, c, r); }
void lift_d1::gamecore_sub_0140FAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fad8u); float r1; e.si(2, nb::gamecore_sub_0140FAD8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140FAD8_0x140fad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FAD8(m, c, r); }
void lift_d1::gamecore_sub_0140FE00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe00u); e.sf(0, nb::gamecore_sub_0140FE00(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE00_0x140fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE00(m, c, r); }
void lift_d1::gamecore_sub_0140FE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe20u); e.sf(0, nb::gamecore_sub_0140FE20(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_0140FE20_0x140fe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE20(m, c, r); }
void lift_d1::gamecore_sub_0140FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe50u); e.sf(0, nb::gamecore_sub_0140FE50(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE50_0x140fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE50(m, c, r); }
void lift_d1::gamecore_sub_0140FE70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe70u); e.si(2, nb::gamecore_sub_0140FE70(e.f(12))); }
void gamecore_sub_0140FE70_0x140fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE70(m, c, r); }
void lift_d1::gamecore_sub_01410240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410240u); nb::gamecore_sub_01410240(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01410240_0x1410240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410240(m, c, r); }
void lift_d1::gamecore_sub_014108C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14108c8u); e.si(2, nb::gamecore_sub_014108C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014108C8_0x14108c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014108C8(m, c, r); }
void lift_d1::is_must_reach_normal_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a38u); e.si(2, nb::is_must_reach_normal_default_angle(e.i(4), e.i(29))); }
void is_must_reach_normal_default_angle_0x1410a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_must_reach_normal_default_angle(m, c, r); }
void lift_d1::gamecore_sub_01410A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a90u); nb::gamecore_sub_01410A90(e.i(4)); }
void gamecore_sub_01410A90_0x1410a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410A90(m, c, r); }
void lift_d1::gamecore_sub_01410AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ab8u); e.sf(0, nb::gamecore_sub_01410AB8(e.i(4))); }
void gamecore_sub_01410AB8_0x1410ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410AB8(m, c, r); }
void lift_d1::gamecore_sub_01410C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410c78u); nb::gamecore_sub_01410C78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_01410C78_0x1410c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410C78(m, c, r); }
void lift_d1::gamecore_sub_01410D58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410d58u); nb::gamecore_sub_01410D58(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410D58_0x1410d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410D58(m, c, r); }
void lift_d1::gamecore_sub_01410E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410e20u); e.si(2, nb::gamecore_sub_01410E20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01410E20_0x1410e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410E20(m, c, r); }
void lift_d1::gamecore_sub_01410EE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ee8u); nb::gamecore_sub_01410EE8(e.i(4), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01410EE8_0x1410ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410EE8(m, c, r); }
void lift_d1::gamecore_sub_01410F68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410f68u); nb::gamecore_sub_01410F68(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01410F68_0x1410f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410F68(m, c, r); }
void lift_d1::doit_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14112e8u); nb::doit_camera_dist_to_look_at(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_dist_to_look_at_0x14112e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_dist_to_look_at(m, c, r); }
void lift_d1::gamecore_sub_014114D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114d0u); e.si(2, nb::gamecore_sub_014114D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014114D0_0x14114d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014114D0(m, c, r); }
void lift_d1::gamecore_sub_01411708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411708u); nb::gamecore_sub_01411708(e.i(4), e.i(5)); }
void gamecore_sub_01411708_0x1411708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411708(m, c, r); }
void lift_d1::doit_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411808u); nb::doit_camera_etc_condition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_etc_condition_0x1411808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_etc_condition(m, c, r); }
void lift_d1::gamecore_sub_01411AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ad0u); nb::gamecore_sub_01411AD0(e.i(4)); }
void gamecore_sub_01411AD0_0x1411ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AD0(m, c, r); }
void lift_d1::gamecore_sub_01411AF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411af8u); nb::gamecore_sub_01411AF8(e.i(4)); }
void gamecore_sub_01411AF8_0x1411af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AF8(m, c, r); }
#endif
