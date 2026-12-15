// nb_native_42.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// nico_setPlayerGripPoint (0x13b70f0)
int32_t nico_setPlayerGripPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7104u);
    float x1{};
    const int32_t n3 = player_setGripHangPointGeometry(n1, n2 + 6848, sp, x1);
    r_f0 = x1;
    return n3;
}

// SetPlayerDangerEdgePoint (0x13b7120)
uint64_t SetPlayerDangerEdgePoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7134u);
    float x1{};
    const uint64_t w1 = player_setDangerEdgePoint(n1, n2 + 7088, sp, x1);
    r_f0 = x1;
    return w1;
}

// SetPlayerDangerEdgeOtherSidePlanePoint (0x13b7150)
uint64_t SetPlayerDangerEdgeOtherSidePlanePoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7164u);
    float x1{};
    const uint64_t w1 = player_setDangerEdgeOtherSidePlanePoint(n1, n2 + 7088, sp, x1);
    r_f0 = x1;
    return w1;
}

// SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot (0x13b7180)
uint64_t SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7194u);
    player_setDangerEdgeOtherSidePlanePoint(n1, n2 + 7088, fr, xd);
    return SetInertiaRotInterpMode(n1);
}

// SetPlayerHellDangerPoint (0x13b71b8)
int32_t SetPlayerHellDangerPoint(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b71ccu);
    return player_setHellDangerPoint(n1, n2 + 7088, sp, xd);
}

// nico_playerClothOverSurfDetectFunc (0x13b71e8)
int32_t nico_playerClothOverSurfDetectFunc(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b71f8u);
    int32_t n2{};
    if (at<int8_t>(p1 + 866) == 0)
        n2 = 1;
    else
    {
        if (!(0.79999995f < fin(at<float>(p1 + 4292))))
            return 1;
        n2 = 0;
    }
    return n2;
}

// nico_playerRootReverseByZRot (0x13b7240)
int32_t nico_playerRootReverseByZRot(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b7268u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fc0, fr, xd, nd, 0x13b7284u);
    const float x1 = fin(g::f32_001e0f40);
    const float x2 = fin(g::f32_001e0f44);
    const float x3 = fin(g::f32_001e0f48);
    const float x4 = fin(g::f32_001e0f4c);
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const float x9 = fin(at<float>(fr + 12));
    const float x10 = vusub(0.0f, 1.0f);
    const float x11 = fin(at<float>(p1 + 1744));
    const float x12 = fin(at<float>(p1 + 1748));
    const float x13 = fin(at<float>(p1 + 1752));
    const float x14 = fin(at<float>(p1 + 1756));
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = vumul(vumul(fin(at<float>(fr + 4)), x10), x17);
    const float x19 = vumul(vumul(fin(at<float>(fr + 8)), x10), x15);
    const float x20 = vumul(vumul(fin(at<float>(fr)), x10), x16);
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x18, vumul(x21, x15));
    const float x25 = vuadd(x19, vumul(x22, x16));
    const float x26 = vuadd(x20, vumul(x23, x17));
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x22, x26);
    const float x31 = vumul(x23, x24);
    const float x32 = vumul(x21, x25);
    at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(vusub(x15, vuadd(vumul(x28, x17), vumul(x27, x15))), x11), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x9)), x17), vumul(0.0f, 0.0f)), x12)), vumul(vusub(x30, vumul(x24, x9)), x13)), vumul(0.0f, x14));
    at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x9)), x11), vumul(vusub(x16, vuadd(vumul(x29, x15), vumul(x28, x16))), x12)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x9)), x15), vumul(0.0f, 0.0f)), x13)), vumul(0.0f, x14));
    at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x9)), x16), vumul(0.0f, 0.0f)), x11), vumul(vusub(x32, vumul(x26, x9)), x12)), vumul(vusub(x17, vuadd(vumul(x27, x16), vumul(x29, x17))), x13)), vumul(0.0f, x14));
    at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(0.0f, x11), vumul(0.0f, x12)), vumul(0.0f, x13)), vumul(1.0f, x14));
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b7354u);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x33 = fin(at<float>(p3));
    const float x34 = fin(at<float>(p3 + 4));
    const float x35 = fin(at<float>(p3 + 8));
    const float x36 = fin(at<float>(p3 + 12));
    const float x37 = fin(at<float>(fr));
    const float x38 = fin(at<float>(fr + 4));
    const float x39 = fin(at<float>(fr + 8));
    const float x40 = fin(at<float>(fr + 12));
    at<float>(fr) = vuadd(vuadd(vumul(x37, x36), vumul(x33, x40)), vusub(vumul(x38, x35), vumul(x34, x39)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x38, x36), vumul(x34, x40)), vusub(vumul(x39, x33), vumul(x35, x37)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x39, x36), vumul(x35, x40)), vusub(vumul(x37, x34), vumul(x33, x38)));
    at<float>(fr + 12) = vusub(vumul(x36, x40), vuadd(vuadd(vumul(x33, x37), vumul(x34, x38)), vumul(x35, x39)));
    const int32_t n2 = SetCharacterClassRootQuaternion(p1, fr, fr);
    return n2;
}

// gamecore_sub_013B73B8 (0x13b73b8)
uint32_t gamecore_sub_013B73B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b73c8u);
    const int32_t n2 = at<int32_t>(p1 + 328);
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 332) = n2;
    return p1;
}

// gamecore_sub_013B73E0 (0x13b73e0)
int32_t gamecore_sub_013B73E0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b73f4u);
    const int32_t n2 = at<int32_t>(p1 + 328);
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 332) = n2;
    return nico_setOmakeItemFlag(n2, sp);
}

// gamecore_sub_013B7418 (0x13b7418)
int32_t gamecore_sub_013B7418(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7430u);
    tick(8);
    float x1{};
    const int32_t n2 = nico_getOmakeItem(at<int32_t>(p1 + 332), n1, fr, x1);
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 332) = 0;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_013B7460 (0x13b7460)
int32_t gamecore_sub_013B7460(uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n1 = nico_delOmakeItem(sp, x1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013B7478 (0x13b7478)
int32_t gamecore_sub_013B7478(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7490u);
    tick(8);
    gamecore_sub_013B3050(n1, n2, fr);
    tick(8);
    const float x1 = GetWeaponRange();
    tick(8);
    begin_nico_sight_on(n2 + 400, n1, g::a_014658b0, x1, fr);
    return gamecore_sub_013B3310(n1, sp);
}

// gamecore_sub_013B74D8 (0x13b74d8)
int32_t gamecore_sub_013B74D8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b74f0u);
    tick(8);
    gamecore_sub_013B3050(n1, n2, fr);
    tick(8);
    const float x1 = GetWeaponRange();
    tick(8);
    begin_nico_sight_on(n2 + 400, n1, g::a_014658b0, x1, fr);
    return gamecore_sub_013B37A8(n1, sp);
}

// gamecore_sub_013B7538 (0x13b7538)
int32_t gamecore_sub_013B7538(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7558u);
    const float x1 = at<float>(p1 + 52);
    const float x2 = at<float>(p1 + 56);
    const float x3 = at<float>(p1 + 60);
    const float x4 = at<float>(p1 + 1188);
    const float x5 = at<float>(p1 + 1192);
    const float x6 = at<float>(p1 + 1196);
    at<float>(fr) = vusub(fin(at<float>(p1 + 48)), fin(at<float>(p1 + 1184)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    const float x7 = fin(at<float>(fr));
    const float x8 = fin(at<float>(fr + 4));
    const float x9 = fin(at<float>(fr + 8));
    const float x10 = at<float>(fr + 12);
    float x11 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
    const float x12 = vursqrt(1.0f, x11);
    at<float>(fr) = vumul(x7, x12);
    at<float>(fr + 4) = vumul(x8, x12);
    at<float>(fr + 8) = vumul(x9, x12);
    at<float>(fr + 12) = x10;
    const int32_t n2 = at<int32_t>(p1 + 100);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 96);
    else
    {
        if (at<uint8_t>(p1 + 117) != 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b75e0u);
            x11 = vu.get(31);
        }
        else if (at<int32_t>(p1 + 108) == 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b75ccu);
            x11 = vu.get(31);
        }
        at<int32_t>(p1 + 96 + 4) = 0;
        at<int32_t>(p1 + 96 + 12) = 1;
        at<int8_t>(p1 + 96 + 21) = 0;
        n3 = at<int32_t>(p1 + 96);
    }
    if (n3 != 0)
    {
        if (at<uint8_t>(p1 + 96 + 20) != 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b7630u);
            x11 = vu.get(31);
        }
        else if (at<int32_t>(p1 + 96 + 8) == 0)
        {
            vu.set(31, x11);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b761cu);
            x11 = vu.get(31);
        }
        at<int8_t>(p1 + 96 + 20) = 0;
        at<int32_t>(p1 + 96 + 8) = 1;
        at<int32_t>(p1 + 96) = 0;
    }
    tick(8);
    gamecore_sub_013B04C8(p1, fr);
    const int32_t n4 = at<int32_t>(p1 + 112);
    vu.set(31, x11);
    tick(8);
    const int32_t n5 = SCRSetupArrow1ByPlayer2(n4, fr, p1 + 1184, fr);
    return n5;
}

// gamecore_sub_013B7678 (0x13b7678)
uint32_t gamecore_sub_013B7678(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7688u);
    at<int32_t>(p1 + 224) = 1;
    return p1;
}

// gamecore_sub_013B76A0 (0x13b76a0)
uint32_t gamecore_sub_013B76A0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b76b0u);
    at<int32_t>(p1 + 224) = 0;
    return p1;
}

// gamecore_sub_013B76C0 (0x13b76c0)
int32_t gamecore_sub_013B76C0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b76dcu);
    at<int32_t>(p1 + 224) = 1;
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 160, xd, nd, 0x13b76f0u);
    tick(8);
    const int32_t n3 = getSelectWeapon();
    tick(8);
    const int32_t n4 = SendCharaAttackMsg(n1, n2, p1 + 160, 0, (float)n3, fr);
    at<int32_t>(p1 + 224) = 0;
    return n4;
}

// gamecore_sub_013B7730 (0x13b7730)
int32_t gamecore_sub_013B7730(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b774cu);
    slot::CopyGeometryPointer(p1 + 160, p1 + 240, xd, nd, 0x13b7764u);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 240, xd, nd, 0x13b776cu);
    tick(8);
    setBossAbsoluteDeath(n2, fr);
    at<int32_t>(p1 + 224) = 1;
    const int32_t n3 = slot::GetGeometryPointerObject(p1 + 160, xd, nd, 0x13b7784u);
    tick(8);
    const int32_t n4 = getSelectWeapon();
    tick(8);
    const int32_t n5 = SendCharaAttackMsg(n1, n3, p1 + 160, 0, (float)n4, fr);
    at<int32_t>(p1 + 224) = 0;
    return n5;
}

// gamecore_sub_013B77C8 (0x13b77c8)
int32_t gamecore_sub_013B77C8(float &r_f0)
{
    float x1{};
    const int32_t n1 = setFullPower(x1);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013B77E0 (0x13b77e0)
float gamecore_sub_013B77E0(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    setFullPower(xd);
    uint32_t nd{};
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x13b77f8u);
    return setPlayerHp(x1, sp);
}

// gamecore_sub_013B7808 (0x13b7808)
int32_t gamecore_sub_013B7808(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b781cu);
    int32_t n2 = at<int32_t>(p1 + 120);
    if (n2 != 0)
        return n2;
    tick(8);
    n2 = SCRSetupWeaponPlayer(n1, at<int32_t>(p1 + 112), fr);
    at<int32_t>(p1 + 120) = n2;
    return n2;
}

// gamecore_sub_013B7850 (0x13b7850)
int32_t gamecore_sub_013B7850(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7868u);
    int32_t n2 = at<int32_t>(p1 + 120);
    if (n2 == 0)
        return n2;
    const int32_t n3 = at<int32_t>(p1 + 120);
    uint32_t n4{};
    if (n3 == 0)
        n4 = linkhi<0x13b7880u>();
    else
    {
        slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13b788cu);
        at<int32_t>(p1 + 120) = 0;
        n4 = linkhi<0x13b7890u>();
    }
    const uint32_t p2 = at<int32_t>(n4 + linklo<0x13b789cu>());
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13b78a0u);
    const uint32_t n5 = at<int32_t>(p2 + 20);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 20 - n6));
    int32_t n7{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(p3 + 4380) = n7;
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13b7910u);
    const uint32_t n8 = at<int32_t>(p2 + 24);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n9));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n2 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n2 = 0;
    at<int32_t>(p5 + 4384) = n2;
    return n2;
}

// gamecore_sub_013B7990 (0x13b7990)
int32_t gamecore_sub_013B7990()
{
    gameflowSetPauseEnable(0);
    return gameflowSetCaptionPause(1);
}

// gamecore_sub_013B79B0 (0x13b79b0)
int32_t gamecore_sub_013B79B0()
{
    gameflowSetPauseEnable(1);
    return gameflowSetCaptionPause(0);
}

// gamecore_sub_013B79D0 (0x13b79d0)
int32_t gamecore_sub_013B79D0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b79e8u);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<int32_t>(p1 + 124) = 1;
    at<int32_t>(p1 + 112) = 1;
    tick(8);
    setSelectWeapon(1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    return gamecore_sub_013B4720(n1, n2, sp);
}

// gamecore_sub_013B7A20 (0x13b7a20)
int32_t gamecore_sub_013B7A20(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13b7a38u);
    const int32_t n2 = at<int32_t>(p1 + 112);
    at<int32_t>(p1 + 124) = 8;
    at<int32_t>(p1 + 112) = 8;
    tick(8);
    setSelectWeapon(8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    return gamecore_sub_013B4720(n1, n2, sp);
}

// gamecore_sub_013B7A70 (0x13b7a70)
uint64_t gamecore_sub_013B7A70(int32_t n1, uint32_t sp)
{
    const int32_t n2 = nico_GetPlayerCharacterRidingHorseObject(n1);
    if (n2 == 0)
        return sx64(n2);
    const int32_t n3 = at<int32_t>(linked<0x13b7a88u, 0x13b7a90u>());
    return setHorseForceScriptKey(n2, n3, sp);
}

// gamecore_sub_013B7AB0 (0x13b7ab0)
int32_t gamecore_sub_013B7AB0(int32_t n1)
{
    const uint32_t p1 = GAMEUTIL_get_motion_kind(n1);
    if (p1 == 0)
        return p1;
    return (uint32_t)at<int32_t>(p1 + 108) >> 15 & 7;
}

// gamecore_sub_013B7AE8 (0x13b7ae8)
int32_t gamecore_sub_013B7AE8(int32_t n1, gptr<S5477> p1, gptr<S1105> p2, int32_t n2, gptr<S5100> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 288;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{};
    at<int32_t>(fr + 152) = n1;
    at<int32_t>(fr + 160) = p3;
    at<int32_t>(fr + 156) = n2;
    n3 = GetCollisionDBNext3Direct(fr, p3, fr);
    if (n3 != 0)
    {
        n4 = fr;
        n5 = 0;
        for (;;)
        {
            x4 = fin(x3);
            if (at<int32_t>(n4) != 0)
            {
                vu.hset(2, w1);
                n6 = slot::GetCollisionDBAttributeAdr(n4, fr, xd, nd, 0x13b7b7cu);
                if ((at<uint64_t>(n6) & 0xf80000000ull) != 0xa80000000ull)
                {
                    vu.set(31, x1);
                    vu.set(35, x2);
                    p4 = slot::GetCollisionDBPlane(n4, fr, xd, nd, 0x13b7ba8u);
                    x1 = vu.get(31);
                    x5 = fin(x1);
                    x2 = vu.get(35);
                    if (0.0f <= fin(at<float>(p4 + 4)))
                    {
                        GetCollisionDBEdgeVertexPoint(fr + 32, at<int32_t>(fr + 160), n5, fr);
                        x2 = vu.get(35);
                        x6 = vu.get(41);
                        p5 = at<int32_t>(fr + 36);
                        q1 = at<q128>(at<int32_t>(fr + 32));
                        at<q128>(fr + 48) = q1;
                        x7 = at<float>(p5 + 4);
                        x8 = at<float>(p5 + 8);
                        x9 = at<float>(p5 + 12);
                        x10 = at<float>(fr + 52);
                        x11 = at<float>(fr + 56);
                        at<float>(fr + 64) = vusub(fin(at<float>(p5)), fin(at<float>(fr + 48)));
                        at<float>(fr + 68) = vusub(fin(x7), fin(x10));
                        at<float>(fr + 72) = vusub(fin(x8), fin(x11));
                        at<float>(fr + 76) = x9;
                        x12 = fin(at<float>(fr + 64));
                        x13 = fin(at<float>(fr + 68));
                        x14 = fin(at<float>(fr + 72));
                        x15 = fin(g::f32_001e0fb0);
                        x16 = fin(g::f32_001e0fb4);
                        x17 = fin(g::f32_001e0fb8);
                        x1 = vusub(x5, x5);
                        at<float>(fr + 96) = vusub(vumul(x13, x17), vumul(x16, x14));
                        at<float>(fr + 100) = vusub(vumul(x14, x15), vumul(x17, x12));
                        at<float>(fr + 104) = vusub(vumul(x12, x16), vumul(x15, x13));
                        at<float>(fr + 108) = x1;
                        x18 = at<float>(fr + 68);
                        x19 = at<float>(fr + 72);
                        x20 = at<float>(fr + 76);
                        p6 = g::a_01469680;
                        x21 = at<float>(p6 + 4);
                        x22 = at<float>(p6 + 8);
                        at<float>(fr + 80) = vuadd(fin(at<float>(fr + 64)), fin(at<float>(p6)));
                        at<float>(fr + 84) = vuadd(fin(x18), fin(x21));
                        at<float>(fr + 88) = vuadd(fin(x19), fin(x22));
                        at<float>(fr + 92) = x20;
                        vu.hset(2, q1.hi);
                        CompletePlaneD(fr + 96, fr + 48);
                        x23 = GetPointDistanceFromPlane(fr + 96, p2);
                        w1 = vu.hget(2);
                        if (0.0f >= fin(x23))
                            n7 = 0;
                        else
                        {
                            n8 = at<int32_t>(fr + 156);
                            vu.set(31, x1);
                            n9 = GetPlaneCrossPos(fr + 112, fr + 96, p2, n8, fr, xd);
                            x1 = vu.get(31);
                            x2 = vu.get(35);
                            x24 = fin(x2);
                            w1 = vu.hget(2);
                            if (n9 != 0)
                            {
                                x25 = at<float>(fr + 116);
                                x26 = at<float>(fr + 120);
                                x27 = at<float>(fr + 124);
                                x28 = at<float>(fr + 52);
                                x29 = at<float>(fr + 56);
                                at<float>(fr + 128) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 48)));
                                at<float>(fr + 132) = vusub(fin(x25), fin(x28));
                                at<float>(fr + 136) = vusub(fin(x26), fin(x29));
                                at<float>(fr + 140) = x27;
                                x30 = fin(at<float>(fr + 64));
                                x31 = fin(at<float>(fr + 68));
                                x32 = fin(at<float>(fr + 72));
                                x33 = fin(at<float>(fr + 80));
                                x34 = fin(at<float>(fr + 84));
                                x35 = fin(at<float>(fr + 88));
                                x36 = fin(at<float>(fr + 128));
                                x37 = fin(at<float>(fr + 132));
                                x38 = fin(at<float>(fr + 136));
                                x1 = at<float>(fr + 140);
                                x39 = vusub(vumul(x31, x35), vumul(x34, x32));
                                x40 = vusub(vumul(x32, x33), vumul(x35, x30));
                                x41 = vusub(vumul(x30, x34), vumul(x33, x31));
                                x2 = vusub(x24, x24);
                                x42 = vusub(vumul(x40, x35), vumul(x34, x41));
                                x43 = vusub(vumul(x41, x33), vumul(x35, x39));
                                x44 = vusub(vumul(x39, x34), vumul(x33, x40));
                                x45 = vusub(x4, x4);
                                x46 = vuadd(0.0f, 1.0f);
                                x47 = vuadd(0.0f, 1.0f);
                                x48 = vusub(vumul(x40, x32), vumul(x31, x41));
                                x49 = vusub(vumul(x41, x30), vumul(x32, x39));
                                x50 = vusub(vumul(x39, x31), vumul(x30, x40));
                                x3 = vusub(x45, x45);
                                x51 = vuadd(0.0f, 1.0f);
                                x52 = vuadd(0.0f, 1.0f);
                                at<float>(fr + 144) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x42, x36)), vumul(x46, vumul(x43, x37))), vumul(x46, vumul(x44, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x42, x30)), vumul(x47, vumul(x43, x31))), vumul(x47, vumul(x44, x32)))) | 0))));
                                at<float>(fr + 148) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x48, x36)), vumul(x51, vumul(x49, x37))), vumul(x51, vumul(x50, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x48, x33)), vumul(x52, vumul(x49, x34))), vumul(x52, vumul(x50, x35)))) | 0))));
                                x53 = fin(at<float>(fr + 144));
                                if (-2e-05f >= x53)
                                    n10 = 0;
                                else
                                {
                                    x54 = fin(at<float>(fr + 148));
                                    n10 = -2e-05f >= x54 || x53 + x54 - 1.0f >= 2e-05f ? 0 : 1;
                                }
                                q2 = at<q128>(fr + 112);
                                if (n10 != 0)
                                {
                                    w2 = q2.lo;
                                    w1 = q2.hi;
                                }
                                else
                                {
                                    p7 = fr + 80;
                                    x55 = fin(at<float>(p7));
                                    x56 = fin(at<float>(p7 + 4));
                                    x57 = fin(at<float>(p7 + 8));
                                    p8 = g::a_01469680;
                                    x58 = fin(at<float>(p8));
                                    x59 = fin(at<float>(p8 + 4));
                                    x60 = fin(at<float>(p8 + 8));
                                    p9 = fr + 128;
                                    x61 = fin(at<float>(p9));
                                    x62 = fin(at<float>(p9 + 4));
                                    x63 = fin(at<float>(p9 + 8));
                                    x1 = at<float>(p9 + 12);
                                    x64 = vusub(vumul(x56, x60), vumul(x59, x57));
                                    x65 = vusub(vumul(x57, x58), vumul(x60, x55));
                                    x66 = vusub(vumul(x55, x59), vumul(x58, x56));
                                    x2 = vusub(x2, x2);
                                    x67 = vusub(vumul(x65, x60), vumul(x59, x66));
                                    x68 = vusub(vumul(x66, x58), vumul(x60, x64));
                                    x69 = vusub(vumul(x64, x59), vumul(x58, x65));
                                    x70 = vusub(x3, x3);
                                    x71 = vuadd(0.0f, 1.0f);
                                    x72 = vuadd(0.0f, 1.0f);
                                    x73 = vusub(vumul(x65, x57), vumul(x56, x66));
                                    x74 = vusub(vumul(x66, x55), vumul(x57, x64));
                                    x75 = vusub(vumul(x64, x56), vumul(x55, x65));
                                    x3 = vusub(x70, x70);
                                    x76 = vuadd(0.0f, 1.0f);
                                    x77 = vuadd(0.0f, 1.0f);
                                    at<float>(fr + 144) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x61)), vumul(x71, vumul(x68, x62))), vumul(x71, vumul(x69, x63)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x55)), vumul(x72, vumul(x68, x56))), vumul(x72, vumul(x69, x57)))) | 0))));
                                    at<float>(fr + 148) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x73, x61)), vumul(x76, vumul(x74, x62))), vumul(x76, vumul(x75, x63)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x73, x58)), vumul(x77, vumul(x74, x59))), vumul(x77, vumul(x75, x60)))) | 0))));
                                    x78 = fin(at<float>(fr + 144));
                                    if (-2e-05f >= x78)
                                        n11 = 0;
                                    else
                                    {
                                        x79 = fin(at<float>(fr + 148));
                                        n11 = -2e-05f >= x79 || x78 + x79 - 1.0f >= 2e-05f ? 0 : 1;
                                    }
                                    q3 = at<q128>(fr + 112);
                                    if (n11 == 0)
                                    {
                                        w1 = q3.hi;
                                        goto L_13b7e98;
                                    }
                                    w2 = q3.lo;
                                    w1 = q3.hi;
                                }
                                at<q128>(at<int32_t>(fr + 152)) = q128{w2, w1};
                                if (p1 != 0)
                                {
                                    vu.hset(2, w1);
                                    vu.set(31, x1);
                                    GetNormalPlane(p1, fr + 96);
                                    x1 = vu.get(31);
                                }
                                n7 = 1;
                                goto L_13b7e9c;
                            }
L_13b7e98:;
                            n7 = 0;
                        }
L_13b7e9c:;
                        if (n7 != 0)
                        {
                            n12 = 1;
                            goto L_13b7eb8;
                        }
                    }
                }
            }
            if (n5 + 1 >= 3)
                break;
            n4 += 8;
            n5 += 1;
        }
    }
    n12 = 0;
L_13b7eb8:;
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(39, x3);
    vu.hset(2, w1);
    return n12;
}

// player_HellDangerDetect (0x13b7ef8)
void player_HellDangerDetect(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 304;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    at<int32_t>(fr + 212) = n2;
    at<int32_t>(fr + 208) = n1;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b7f34u);
    slot::CharaCtrlResetScriptCtrlStatus(at<int32_t>(fr + 208), at<int32_t>(at<int32_t>(linked<0x13b7f34u, 0x13b7f3cu>()) + 4), fr, xd, nd, 0x13b7f4cu);
    n3 = at<int32_t>(p1 + 448);
    x2 = n3 == 0 || (!(n3 == at<int32_t>(linked<0x13b7f54u, 0x13b7f58u>())) && n3 != at<int32_t>(linked<0x13b7f64u, 0x13b7f68u>())) ? 0.25f : 0.85499996f;
    g::f32_014669d8 = x2;
    p2 = at<int32_t>(p1 + 316);
    p3 = at<int32_t>(p1 + 308);
    x3 = fin(g::f32_014669d0);
    x4 = fin(g::f32_014669d4);
    x5 = fin(g::f32_014669d8);
    x6 = g::f32_014669dc;
    x7 = fin(x6);
    x8 = at<float>(p3 + 4);
    x9 = at<float>(p3 + 8);
    x10 = vuadd(0.0f, 1.0f);
    x11 = vuadd(0.0f, 1.0f);
    x12 = vuadd(0.0f, 1.0f);
    x13 = fin(at<float>(p2 + 12));
    x14 = vumul(fin(at<float>(p2 + 4)), x12);
    x15 = vumul(fin(at<float>(p2 + 8)), x10);
    x16 = vumul(fin(at<float>(p2)), x11);
    x17 = vuadd(x14, vumul(0.0f, 0.0f));
    x18 = vuadd(x15, vumul(0.0f, 0.0f));
    x19 = vuadd(x16, vumul(0.0f, 0.0f));
    x20 = vuadd(x14, vumul(x17, x10));
    x21 = vuadd(x15, vumul(x18, x11));
    x22 = vuadd(x16, vumul(x19, x12));
    x23 = vumul(x17, x20);
    x24 = vumul(x18, x21);
    x25 = vumul(x19, x22);
    x26 = vumul(x18, x22);
    x27 = vumul(x19, x20);
    x28 = vumul(x17, x21);
    x29 = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x3), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x4)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x5)), vumul(fin(x8), x7));
    x30 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x3), vumul(vusub(x28, vumul(x22, x13)), x4)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x5)), vumul(fin(x9), x7));
    x31 = vuadd(vuadd(vuadd(vumul(0.0f, x3), vumul(0.0f, x4)), vumul(0.0f, x5)), vumul(1.0f, x7));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x3), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x4)), vumul(vusub(x26, vumul(x20, x13)), x5)), vumul(fin(at<float>(p3)), x7));
    at<float>(fr + 36) = x29;
    at<float>(fr + 40) = x30;
    at<float>(fr + 44) = x31;
    n4 = at<int32_t>(fr + 212);
    n5 = at<int32_t>(p1 + 3616);
    n6 = at<int32_t>(p1 + 3620);
    n7 = n6 < n5 ? n6 : n5;
    if (n7 == 0)
        x32 = 1.0f;
    else
    {
        n8 = n7 - 1;
        n9 = at<int32_t>(p1 + 3628);
        if (n8 == -1)
            x32 = 1.0f;
        else
        {
            x32 = 1.0f;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n9) != 0)
                {
                    vu.hset(2, w1);
                    n10 = slot::GetCollisionDBAttributeAdr(n9, fr, xd, nd, 0x13b8084u);
                    if ((at<uint64_t>(n10) & 0xf80000000ull) == 0xa80000000ull)
                    {
                        vu.set(31, x1);
                        vu.set(35, x6);
                        vu.set(41, x29);
                        vu.set(42, x30);
                        vu.set(43, x31);
                        vu.set(73, x8);
                        vu.set(74, x9);
                        vu.set(75, x32);
                        tick(8);
                        n11 = gamecore_sub_013B7AE8(fr, fr + 16, n4 + 80, fr + 32, n9, fr);
                        x1 = vu.get(31);
                        x6 = vu.get(35);
                        x29 = vu.get(41);
                        x30 = vu.get(42);
                        x31 = vu.get(43);
                        x8 = vu.get(73);
                        x9 = vu.get(74);
                        x32 = vu.get(75);
                        w1 = vu.hget(2);
                        if (n11 != 0)
                        {
                            n12 = 1;
                            goto L_13b80c8;
                        }
                    }
                }
                if (n8 - 1 == -1)
                    break;
                n9 += 8;
                n8 -= 1;
            }
        }
    }
    n12 = 0;
L_13b80c8:;
    if (n12 != 0)
        n13 = 1;
    else
    {
        n14 = at<int32_t>(p1 + 3616);
        n15 = at<int32_t>(p1 + 3616 + 4);
        n16 = n15 < n14 ? n15 : n14;
        n17 = at<int32_t>(p1 + 308);
        if (n16 != 0)
        {
            n18 = n16 - 1;
            n19 = at<int32_t>(p1 + 3616 + 12);
            if (n18 != -1)
            {
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(n19) != 0)
                    {
                        vu.hset(2, w1);
                        n20 = slot::GetCollisionDBAttributeAdr(n19, fr, xd, nd, 0x13b8124u);
                        if ((at<uint64_t>(n20) & 0xf80000000ull) == 0xa80000000ull)
                        {
                            vu.set(31, x1);
                            vu.set(35, x6);
                            vu.set(41, x29);
                            vu.set(42, x30);
                            vu.set(43, x31);
                            vu.set(73, x8);
                            vu.set(74, x9);
                            vu.set(75, x32);
                            tick(8);
                            n21 = gamecore_sub_013B7AE8(fr, fr + 16, n4 + 80, n17, n19, fr);
                            x1 = vu.get(31);
                            x6 = vu.get(35);
                            x29 = vu.get(41);
                            x30 = vu.get(42);
                            x31 = vu.get(43);
                            x8 = vu.get(73);
                            x9 = vu.get(74);
                            x32 = vu.get(75);
                            w1 = vu.hget(2);
                            if (n21 != 0)
                            {
                                n22 = 1;
                                goto L_13b8168;
                            }
                        }
                    }
                    if (n18 - 1 == -1)
                        break;
                    n19 += 8;
                    n18 -= 1;
                }
            }
        }
        n22 = 0;
L_13b8168:;
        n13 = n22 << 1;
    }
    if (n13 != 0)
    {
        x33 = at<float>(fr + 20);
        x34 = at<float>(fr + 24);
        x35 = at<float>(fr + 28);
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 16)), -1.0f);
        at<float>(fr + 52) = vumul(fin(x33), -1.0f);
        at<float>(fr + 56) = vumul(fin(x34), -1.0f);
        at<float>(fr + 60) = x35;
        if (n13 != 2)
        {
            p4 = at<int32_t>(p1 + 316);
            x36 = fin(at<float>(p4));
            x37 = fin(at<float>(p4 + 4));
            x38 = fin(at<float>(p4 + 8));
            x39 = fin(at<float>(p4 + 12));
            x40 = vuadd(1.0f, 1.0f);
            at<float>(fr + 80) = vumul(vusub(vumul(x38, x36), vumul(x39, x37)), x40);
            at<float>(fr + 84) = vumul(vuadd(vumul(x38, x37), vumul(x36, x39)), x40);
            at<float>(fr + 88) = vuadd(vumul(vusub(vusub(0.0f, vumul(x36, x36)), vumul(x37, x37)), x40), 1.0f);
            at<float>(fr + 92) = vusub(1.0f, 1.0f);
            x41 = vuadd(0.0f, 1.0f);
            x42 = vumul(fin(at<float>(fr + 52)), fin(at<float>(fr + 84)));
            x43 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(at<float>(fr + 80)))), vumul(x41, x42)), vumul(x41, vumul(fin(at<float>(fr + 56)), fin(at<float>(fr + 88)))))) | 0)));
            if (x43 >= 0.0f)
            {
                if (x43 >= 0.39999998f)
                    goto L_13b8378;
            }
            else if (-0.39999998f >= x43)
                goto L_13b8378;
            p5 = fr + 16;
            x44 = at<float>(p5 + 4);
            x45 = at<float>(p5 + 8);
            x46 = at<float>(p5 + 12);
            at<float>(fr + 96) = vumul(fin(at<float>(p5)), 0.099999994f);
            at<float>(fr + 100) = vumul(fin(x44), 0.099999994f);
            at<float>(fr + 104) = vumul(fin(x45), 0.099999994f);
            at<float>(fr + 108) = x46;
            p6 = fr;
            x47 = at<float>(p6 + 4);
            x48 = at<float>(p6 + 8);
            x49 = at<float>(p6 + 12);
            x50 = at<float>(fr + 100);
            x51 = at<float>(fr + 104);
            p7 = fr;
            at<float>(p7) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 96)));
            at<float>(p7 + 4) = vuadd(fin(x47), fin(x50));
            at<float>(p7 + 8) = vuadd(fin(x48), fin(x51));
            at<float>(p7 + 12) = x49;
            n23 = at<int32_t>(p1 + 308);
            goto L_13b837c;
L_13b8378:;
            n23 = at<int32_t>(p1 + 308);
L_13b837c:;
            x52 = at<float>(fr + 36);
            x53 = at<float>(fr + 40);
            x54 = at<float>(n23 + 4);
            x55 = at<float>(n23 + 8);
            x56 = vusub(fin(at<float>(fr + 44)), fin(at<float>(n23 + 12)));
            p8 = fr + 96;
            at<float>(p8) = vusub(fin(at<float>(fr + 32)), fin(at<float>(n23)));
            at<float>(p8 + 4) = vusub(fin(x52), fin(x54));
            at<float>(p8 + 8) = vusub(fin(x53), fin(x55));
            at<float>(p8 + 12) = x56;
            p9 = fr;
            x57 = at<float>(p9 + 4);
            x58 = at<float>(p9 + 8);
            x59 = at<float>(p9 + 12);
            p10 = fr + 96;
            x60 = at<float>(p10 + 4);
            x61 = at<float>(p10 + 8);
            p11 = fr;
            at<float>(p11) = vusub(fin(at<float>(p9)), fin(at<float>(p10)));
            at<float>(p11 + 4) = vusub(fin(x57), fin(x60));
            at<float>(p11 + 8) = vusub(fin(x58), fin(x61));
            at<float>(p11 + 12) = x59;
            q1 = at<q128>(fr);
            w2 = q1.lo;
            w3 = q1.hi;
            x62 = vumul(x37, x39);
        }
        else
        {
            n24 = at<int32_t>(p1 + 316);
            vu.set(35, x6);
            vu.set(41, x29);
            vu.set(42, x30);
            vu.set(43, x31);
            tick(8);
            GetTurnYAngleFromGlobalDir(n24, fr + 48, fr, x63);
            p12 = at<int32_t>(p1 + 316);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, 0 - (toint(fdiv(fin(x63) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x13b81f4u);
            x64 = fin(at<float>(p12));
            x65 = fin(at<float>(p12 + 4));
            x66 = fin(at<float>(p12 + 8));
            x67 = fin(at<float>(p12 + 12));
            x68 = fin(at<float>(fr + 80));
            x69 = fin(at<float>(fr + 84));
            x70 = fin(at<float>(fr + 88));
            x71 = fin(at<float>(fr + 92));
            at<float>(fr + 64) = vuadd(vuadd(vumul(x68, x67), vumul(x64, x71)), vusub(vumul(x69, x66), vumul(x65, x70)));
            at<float>(fr + 68) = vuadd(vuadd(vumul(x69, x67), vumul(x65, x71)), vusub(vumul(x70, x64), vumul(x66, x68)));
            at<float>(fr + 72) = vuadd(vuadd(vumul(x70, x67), vumul(x66, x71)), vusub(vumul(x68, x65), vumul(x64, x69)));
            at<float>(fr + 76) = vusub(vumul(x67, x71), vuadd(vuadd(vumul(x64, x68), vumul(x65, x69)), vumul(x66, x70)));
            vu.set(73, x8);
            vu.set(74, x9);
            vu.set(75, x32);
            tick(8);
            SetLayoutClassRootQuaternion(p1, fr + 64, fr);
            x56 = vu.get(31);
            x62 = vu.get(35);
            x29 = vu.get(41);
            x30 = vu.get(42);
            x31 = vu.get(43);
            x8 = vu.get(73);
            x9 = vu.get(74);
            x32 = vu.get(75);
            tick(8);
            GetPlaneFittingPoint(fr, fr + 16, at<int32_t>(p1 + 308));
            x72 = fin(g::f32_014669d8);
            x73 = at<float>(fr + 20);
            x74 = at<float>(fr + 24);
            x75 = at<float>(fr + 28);
            at<float>(fr + 96) = vumul(fin(at<float>(fr + 16)), x72);
            at<float>(fr + 100) = vumul(fin(x73), x72);
            at<float>(fr + 104) = vumul(fin(x74), x72);
            at<float>(fr + 108) = x75;
            p13 = fr;
            x76 = at<float>(p13 + 4);
            x77 = at<float>(p13 + 8);
            x78 = at<float>(p13 + 12);
            x79 = at<float>(fr + 100);
            x80 = at<float>(fr + 104);
            p14 = fr;
            at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 96)));
            at<float>(p14 + 4) = vuadd(fin(x76), fin(x79));
            at<float>(p14 + 8) = vuadd(fin(x77), fin(x80));
            at<float>(p14 + 12) = x78;
            q2 = at<q128>(fr);
            w2 = q2.lo;
            w3 = q2.hi;
        }
        at<q128>(fr + 112) = q128{w2, w3};
        at<q128>(fr + 96) = q128{w2, w3};
        at<float>(fr + 116) = fin(at<float>(fr + 116)) - 1.0f;
        vu.hset(2, w3);
        vu.set(31, x56);
        vu.set(35, x62);
        vu.set(41, x29);
        vu.set(42, x30);
        vu.set(43, x31);
        vu.set(73, x8);
        vu.set(74, x9);
        vu.set(75, x32);
        n25 = slot::ClipCollisionFinder(fr + 128, fr + 96, fr + 112, p1 + 3616, fr, xd, nd, 0x13b83d4u);
        x6 = vu.get(35);
        x81 = vu.get(41);
        x82 = vu.get(42);
        x83 = vu.get(43);
        x84 = vu.get(73);
        x85 = vu.get(74);
        x86 = vu.get(75);
        w1 = vu.hget(2);
        p15 = at<int32_t>(fr + 212);
        if (n25 == 0)
        {
            x29 = x81;
            x30 = x82;
            x31 = x83;
            x8 = x84;
            x9 = x85;
            x32 = x86;
        }
        else
        {
            q3 = at<q128>(fr + 48);
            at<q128>(p15 + 96) = q3;
            vu.hset(2, q3.hi);
            slot::CopyGeometryPointer(p15 + 112, fr + 128, xd, nd, 0x13b83f0u);
            slot::CharaCtrlSetScriptCtrlStatus(at<int32_t>(fr + 208), at<int32_t>(at<int32_t>(linked<0x13b83f0u, 0x13b83f4u>()) + 4), fr, xd, nd, 0x13b8404u);
            x29 = x81;
            x30 = x82;
            x31 = x83;
            x8 = x84;
            x9 = x85;
            x32 = x86;
            w1 = q3.hi;
        }
    }
    vu.set(35, x6);
    vu.set(41, x29);
    vu.set(42, x30);
    vu.set(43, x31);
    vu.set(73, x8);
    vu.set(74, x9);
    vu.set(75, x32);
    vu.hset(2, w1);
}

// gamecore_sub_013B8438 (0x13b8438)
int32_t gamecore_sub_013B8438(int32_t n1, gptr<S7940> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    const uint32_t fr = sp - 496;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{};
    gptr<S1105> p2{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{};
    uint64_t w2{}, w3{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 364) = p1;
    at<int32_t>(fr + 360) = n1;
    n4 = p1->i32_0000;
    at<int32_t>(fr + 368) = n2;
    n5 = p1->i32_0004;
    n6 = n5 < n4 ? n5 : n4;
    at<int32_t>(fr + 372) = n3;
    if (n6 != 0)
    {
        n7 = n6 - 1;
        p2 = p1->p_000c;
        if (n7 != -1)
        {
            n8 = p2;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n8) != 0)
                {
                    vu.hset(2, w1);
                    n9 = slot::GetCollisionDBAttributeAdr(n8, fr, xd, nd, 0x13b84bcu);
                    w2 = at<uint64_t>(n9);
                    if ((w2 & 0xf80000000ull) == 0xa00000000ull || (w2 & 0x3f800000000000ull) == 0x23000000000000ull)
                    {
                        n10 = at<int32_t>(fr + 368);
                        vu.set(31, x1);
                        vu.set(35, x2);
                        tick(8);
                        GetCollisionDBLastPointOnCurrentPlane(fr + 48, n8, n10, fr, xd);
                        x1 = vu.get(31);
                        x2 = vu.get(35);
                        w1 = vu.hget(2);
                        tick(8);
                        GetCollisionDBEdgeInfo(fr, n8, fr);
                        at<int32_t>(fr + 376) = 0;
                        p3 = fr;
                        for (;;)
                        {
                            tick(32);
                            x4 = fin(x3);
                            x5 = fin(x1);
                            n11 = at<int32_t>(fr + 376);
                            if (at<int32_t>(p3 + 12) != 0)
                            {
                                vu.hset(2, w1);
                                vu.set(35, x2);
                                tick(8);
                                GetCollisionDBEdgeVertexPoint(fr + 80, n8, n11, fr);
                                x2 = vu.get(35);
                                x6 = vu.get(41);
                                p4 = at<int32_t>(fr + 84);
                                q1 = at<q128>(at<int32_t>(fr + 80));
                                at<q128>(fr + 96) = q1;
                                x7 = at<float>(p4 + 4);
                                x8 = at<float>(p4 + 8);
                                x9 = at<float>(p4 + 12);
                                x10 = at<float>(fr + 100);
                                x11 = at<float>(fr + 104);
                                at<float>(fr + 112) = vusub(fin(at<float>(p4)), fin(at<float>(fr + 96)));
                                at<float>(fr + 116) = vusub(fin(x7), fin(x10));
                                at<float>(fr + 120) = vusub(fin(x8), fin(x11));
                                at<float>(fr + 124) = x9;
                                x12 = fin(at<float>(fr + 112));
                                x13 = fin(at<float>(fr + 116));
                                x14 = fin(at<float>(fr + 120));
                                x15 = fin(g::f32_001e0fb0);
                                x16 = fin(g::f32_001e0fb4);
                                x17 = fin(g::f32_001e0fb8);
                                x1 = vusub(x5, x5);
                                at<float>(fr + 144) = vusub(vumul(x13, x17), vumul(x16, x14));
                                at<float>(fr + 148) = vusub(vumul(x14, x15), vumul(x17, x12));
                                at<float>(fr + 152) = vusub(vumul(x12, x16), vumul(x15, x13));
                                at<float>(fr + 156) = x1;
                                x18 = at<float>(fr + 116);
                                x19 = at<float>(fr + 120);
                                x20 = at<float>(fr + 124);
                                x21 = g::f32_01469684;
                                x22 = g::f32_01469688;
                                at<float>(fr + 128) = vuadd(fin(at<float>(fr + 112)), fin(g::f32_01469680));
                                at<float>(fr + 132) = vuadd(fin(x18), fin(x21));
                                at<float>(fr + 136) = vuadd(fin(x19), fin(x22));
                                at<float>(fr + 140) = x20;
                                vu.hset(2, q1.hi);
                                tick(8);
                                CompletePlaneD(fr + 144, fr + 96);
                                tick(8);
                                x23 = GetPointDistanceFromPlane(fr + 144, at<int32_t>(fr + 372));
                                w1 = vu.hget(2);
                                if (0.0f >= fin(x23))
                                    n12 = 0;
                                else
                                {
                                    n13 = at<int32_t>(fr + 372);
                                    vu.set(31, x1);
                                    tick(8);
                                    n14 = GetPlaneCrossPos(fr + 160, fr + 144, n13, fr + 48, fr, xd);
                                    x1 = vu.get(31);
                                    x2 = vu.get(35);
                                    w1 = vu.hget(2);
                                    if (n14 == 0)
                                    {
                                        n15 = at<int32_t>(fr + 368);
                                        n16 = at<int32_t>(fr + 372);
                                        if (n15 == 0)
                                            goto L_13b8838;
                                        tick(8);
                                        n17 = GetPlaneCrossPos(fr + 160, fr + 144, n16, n15, fr, xd);
                                        x1 = vu.get(31);
                                        x2 = vu.get(35);
                                        w1 = vu.hget(2);
                                        if (n17 == 0)
                                            goto L_13b8838;
                                    }
                                    x24 = fin(x2);
                                    x25 = at<float>(fr + 164);
                                    x26 = at<float>(fr + 168);
                                    x27 = at<float>(fr + 172);
                                    p5 = fr + 96;
                                    x28 = at<float>(p5 + 4);
                                    x29 = at<float>(p5 + 8);
                                    p6 = fr + 176;
                                    at<float>(p6) = vusub(fin(at<float>(fr + 160)), fin(at<float>(p5)));
                                    at<float>(p6 + 4) = vusub(fin(x25), fin(x28));
                                    at<float>(p6 + 8) = vusub(fin(x26), fin(x29));
                                    at<float>(p6 + 12) = x27;
                                    p7 = fr + 112;
                                    x30 = fin(at<float>(p7));
                                    x31 = fin(at<float>(p7 + 4));
                                    x32 = fin(at<float>(p7 + 8));
                                    p8 = fr + 128;
                                    x33 = fin(at<float>(p8));
                                    x34 = fin(at<float>(p8 + 4));
                                    x35 = fin(at<float>(p8 + 8));
                                    p9 = fr + 176;
                                    x36 = fin(at<float>(p9));
                                    x37 = fin(at<float>(p9 + 4));
                                    x38 = fin(at<float>(p9 + 8));
                                    x1 = at<float>(p9 + 12);
                                    x39 = vusub(vumul(x31, x35), vumul(x34, x32));
                                    x40 = vusub(vumul(x32, x33), vumul(x35, x30));
                                    x41 = vusub(vumul(x30, x34), vumul(x33, x31));
                                    x42 = vusub(x24, x24);
                                    x43 = vusub(vumul(x40, x35), vumul(x34, x41));
                                    x44 = vusub(vumul(x41, x33), vumul(x35, x39));
                                    x45 = vusub(vumul(x39, x34), vumul(x33, x40));
                                    x46 = vusub(x4, x4);
                                    x47 = vuadd(0.0f, 1.0f);
                                    x48 = vuadd(0.0f, 1.0f);
                                    x49 = vusub(vumul(x40, x32), vumul(x31, x41));
                                    x50 = vusub(vumul(x41, x30), vumul(x32, x39));
                                    x51 = vusub(vumul(x39, x31), vumul(x30, x40));
                                    x3 = vusub(x46, x46);
                                    x52 = vuadd(0.0f, 1.0f);
                                    x53 = vuadd(0.0f, 1.0f);
                                    at<float>(fr + 352) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x43, x36)), vumul(x47, vumul(x44, x37))), vumul(x47, vumul(x45, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x43, x30)), vumul(x48, vumul(x44, x31))), vumul(x48, vumul(x45, x32)))) | 0))));
                                    at<float>(fr + 356) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x49, x36)), vumul(x52, vumul(x50, x37))), vumul(x52, vumul(x51, x38)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x49, x33)), vumul(x53, vumul(x50, x34))), vumul(x53, vumul(x51, x35)))) | 0))));
                                    x54 = fin(at<float>(fr + 352));
                                    if (-2e-05f >= x54)
                                        n18 = 0;
                                    else
                                    {
                                        x55 = fin(at<float>(fr + 356));
                                        n18 = -2e-05f >= x55 || x54 + x55 - 1.0f >= 2e-05f ? 0 : 1;
                                    }
                                    if (n18 != 0)
                                    {
                                        q2 = at<q128>(fr + 160);
                                        w3 = q2.lo;
                                        w1 = q2.hi;
                                        x2 = x42;
                                    }
                                    else
                                    {
                                        p10 = fr + 128;
                                        x56 = fin(at<float>(p10));
                                        x57 = fin(at<float>(p10 + 4));
                                        x58 = fin(at<float>(p10 + 8));
                                        x59 = fin(g::f32_01469680);
                                        x60 = fin(g::f32_01469684);
                                        x61 = fin(g::f32_01469688);
                                        p11 = fr + 176;
                                        x62 = fin(at<float>(p11));
                                        x63 = fin(at<float>(p11 + 4));
                                        x64 = fin(at<float>(p11 + 8));
                                        x1 = at<float>(p11 + 12);
                                        x65 = vusub(vumul(x57, x61), vumul(x60, x58));
                                        x66 = vusub(vumul(x58, x59), vumul(x61, x56));
                                        x67 = vusub(vumul(x56, x60), vumul(x59, x57));
                                        x2 = vusub(x42, x42);
                                        x68 = vusub(vumul(x66, x61), vumul(x60, x67));
                                        x69 = vusub(vumul(x67, x59), vumul(x61, x65));
                                        x70 = vusub(vumul(x65, x60), vumul(x59, x66));
                                        x71 = vusub(x3, x3);
                                        x72 = vuadd(0.0f, 1.0f);
                                        x73 = vuadd(0.0f, 1.0f);
                                        x74 = vusub(vumul(x66, x58), vumul(x57, x67));
                                        x75 = vusub(vumul(x67, x56), vumul(x58, x65));
                                        x76 = vusub(vumul(x65, x57), vumul(x56, x66));
                                        x3 = vusub(x71, x71);
                                        x77 = vuadd(0.0f, 1.0f);
                                        x78 = vuadd(0.0f, 1.0f);
                                        at<float>(fr + 352) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x68, x62)), vumul(x72, vumul(x69, x63))), vumul(x72, vumul(x70, x64)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x68, x56)), vumul(x73, vumul(x69, x57))), vumul(x73, vumul(x70, x58)))) | 0))));
                                        at<float>(fr + 356) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x74, x62)), vumul(x77, vumul(x75, x63))), vumul(x77, vumul(x76, x64)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x74, x59)), vumul(x78, vumul(x75, x60))), vumul(x78, vumul(x76, x61)))) | 0))));
                                        x79 = fin(at<float>(fr + 352));
                                        if (-2e-05f >= x79)
                                            n19 = 0;
                                        else
                                        {
                                            x80 = fin(at<float>(fr + 356));
                                            n19 = -2e-05f >= x80 || x79 + x80 - 1.0f >= 2e-05f ? 0 : 1;
                                        }
                                        q3 = at<q128>(fr + 160);
                                        if (n19 == 0)
                                        {
                                            w1 = q3.hi;
                                            goto L_13b8838;
                                        }
                                        w3 = q3.lo;
                                        w1 = q3.hi;
                                    }
                                    at<q128>(fr + 64) = q128{w3, w1};
                                    n12 = 1;
                                    goto L_13b883c;
L_13b8838:;
                                    n12 = 0;
                                }
L_13b883c:;
                                p12 = at<int32_t>(fr + 80);
                                if (n12 != 0)
                                {
                                    p13 = at<int32_t>(fr + 84);
                                    x81 = vusub(fin(at<float>(fr + 64)), fin(at<float>(p12)));
                                    x82 = vusub(fin(at<float>(fr + 72)), fin(at<float>(p12 + 8)));
                                    x83 = vusub(fin(at<float>(p13)), fin(at<float>(p12)));
                                    x84 = vusub(fin(at<float>(p13 + 8)), fin(at<float>(p12 + 8)));
                                    x85 = vumul(x84, x84);
                                    w1 = (uint64_t)(uint32_t)asint(x85) | sx64(asint(vusub(fin(at<float>(p13 + 12)), fin(at<float>(p12 + 12))))) << 32;
                                    x86 = 1.0f - fsqrt(fdiv(fin(asfloat((uint32_t)(asint(vuadd(vumul(x81, x81), vumul(x82, x82))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vumul(x83, x83), x85)) | 0)))));
                                    vu.hset(2, w1);
                                    tick(8);
                                    n20 = GetCollisionEdgePointerOtherSideCollisionEdge(fr + 192, p3, fr);
                                    if (n20 == 0)
                                        goto L_13b88ad;
                                    vu.set(35, x2);
                                    n21 = slot::GetCollisionDBPlane(n8, fr, xd, nd, 0x13b88b8u);
                                    n22 = slot::GetCollisionDBPlane(fr + 192, fr, xd, nd, 0x13b88c4u);
                                    x87 = at<float>(p13 + 4);
                                    x88 = at<float>(p13 + 8);
                                    x89 = at<float>(p13 + 12);
                                    x90 = at<float>(p12 + 4);
                                    x91 = at<float>(p12 + 8);
                                    p14 = fr + 208;
                                    at<float>(p14) = vusub(fin(at<float>(p13)), fin(at<float>(p12)));
                                    at<float>(p14 + 4) = vusub(fin(x87), fin(x90));
                                    at<float>(p14 + 8) = vusub(fin(x88), fin(x91));
                                    at<float>(p14 + 12) = x89;
                                    p15 = fr + 208;
                                    x92 = fin(at<float>(p15));
                                    x93 = fin(at<float>(p15 + 4));
                                    x94 = fin(at<float>(p15 + 8));
                                    x95 = at<float>(p15 + 12);
                                    x96 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x92, x92)), vumul(1.0f, vumul(x93, x93))), vumul(1.0f, vumul(x94, x94))));
                                    p16 = fr + 208;
                                    at<float>(p16) = vumul(x92, x96);
                                    at<float>(p16 + 4) = vumul(x93, x96);
                                    at<float>(p16 + 8) = vumul(x94, x96);
                                    at<float>(p16 + 12) = x95;
                                    x97 = at<float>(p12 + 4);
                                    x98 = at<float>(p12 + 8);
                                    x99 = at<float>(p12 + 12);
                                    x100 = at<float>(p13 + 4);
                                    x101 = at<float>(p13 + 8);
                                    x102 = vusub(1.0f, x86);
                                    at<float>(fr + 64) = vuadd(vumul(fin(at<float>(p12)), x86), vumul(fin(at<float>(p13)), x102));
                                    at<float>(fr + 68) = vuadd(vumul(fin(x97), x86), vumul(fin(x100), x102));
                                    at<float>(fr + 72) = vuadd(vumul(fin(x98), x86), vumul(fin(x101), x102));
                                    at<float>(fr + 76) = x99;
                                    tick(8);
                                    charrootdyn_getEdgeEffectivityCheckRayPosition(fr + 224, fr + 240, fr + 256, n21, n22, fr + 64, fr + 208, 0.099999994f);
                                    n23 = at<int32_t>(fr + 364);
                                    vu.set(35, x102);
                                    vu.set(39, x3);
                                    n24 = slot::ClipCollisionFinder(fr + 272, fr + 240, fr + 224, n23, fr, xd, nd, 0x13b896cu);
                                    x1 = vu.get(31);
                                    x2 = vu.get(35);
                                    x3 = vu.get(39);
                                    w1 = vu.hget(2);
                                    if (n24 != 0)
                                    {
                                        n25 = at<int32_t>(fr + 376);
                                        goto L_13b89b4;
                                    }
                                    n26 = slot::ClipCollisionFinder(fr + 272, fr + 224, fr + 256, at<int32_t>(fr + 364), fr, xd, nd, 0x13b8988u);
                                    x1 = vu.get(31);
                                    x2 = vu.get(35);
                                    x3 = vu.get(39);
                                    w1 = vu.hget(2);
                                    if (n26 != 0)
                                    {
                                        n25 = at<int32_t>(fr + 376);
                                        goto L_13b89b4;
                                    }
                                    n27 = at<int32_t>(fr + 360);
L_13b8994:;
                                    vu.hset(2, w1);
                                    tick(8);
                                    MakeGeometryPointerCollisionEdgeInfo(n27, p3, 0, x86);
                                    n28 = 1;
                                    goto L_13b89dc;
                                }
                            }
                            n25 = at<int32_t>(fr + 376);
L_13b89b4:;
                            at<int32_t>(fr + 376) = n25 + 1;
                            if (n25 + 1 >= 3)
                                break;
                            p3 += 16;
                        }
                    }
                }
                if (n7 - 1 == -1)
                    goto L_13b89d8;
                n8 += 8;
                n7 -= 1;
            }
L_13b88ad:;
            n27 = at<int32_t>(fr + 360);
            goto L_13b8994;
        }
    }
L_13b89d8:;
    n28 = 0;
L_13b89dc:;
    vu.set(35, x2);
    vu.set(39, x3);
    vu.hset(2, w1);
    return n28;
}

// player_initAvoidDangerCliffWork (0x13b8a18)
void player_initAvoidDangerCliffWork(int32_t n1, gptr<S7941> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 16, g::a_0118cf90, xd, nd, 0x13b8a4cu);
    slot::CopyGeometryPointer((uint32_t)p1 + 112, g::a_0118cf90, xd, nd, 0x13b8a58u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8a60u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0050 = q1;
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x13b8a60u, 0x13b8a74u>()) + 4);
    vu.hset(2, q1.hi);
    slot::CharaCtrlResetScriptCtrlStatus(n1, n2, fr, xd, nd, 0x13b8a80u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8a80u, 0x13b8a84u>()) + 4), sp, xd, nd, 0x0u);
}

// player_resetAvoidDangerCliffWork (0x13b8aa8)
void player_resetAvoidDangerCliffWork(int32_t n1, gptr<S7942> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 16, g::a_0118cf90, xd, nd, 0x13b8adcu);
    slot::CopyGeometryPointer((uint32_t)p1 + 112, g::a_0118cf90, xd, nd, 0x13b8ae8u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8af0u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0050 = q1;
    const int32_t n2 = at<int32_t>(at<int32_t>(linked<0x13b8af0u, 0x13b8b04u>()) + 4);
    vu.hset(2, q1.hi);
    slot::CharaCtrlResetScriptCtrlStatus(n1, n2, fr, xd, nd, 0x13b8b10u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13b8b10u, 0x13b8b14u>()) + 4), sp, xd, nd, 0x0u);
}

// player_CliffDetect (0x13b8b38)
uint64_t player_CliffDetect(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8b5cu);
    const uint32_t p2 = linked<0x13b8b60u, 0x13b8b64u>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13b8b78u);
    tick(8);
    const int32_t n3 = gamecore_sub_013B8438(n2 + 16, p1 + 3616, at<int32_t>(p1 + 312), at<int32_t>(p1 + 308), fr);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = at<int32_t>(at<int32_t>(p2) + 4);
    return slot::CharaCtrlSetScriptCtrlStatus(n1, n4, sp, xd, nd, 0x0u);
}

// player_setDangerEdgePoint (0x13b8bd8)
uint64_t player_setDangerEdgePoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8bf0u);
    charrootdyn_setVColFindFlag(p1, n2 + 16, 0.0f, fr);
    charrootdyn_resetVColEdgeFindFlag(p1);
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x13b8c14u);
    const int32_t n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13b8c1cu);
    slot::AddTwoWayLinkNext(n4 + 280, p1 + 3936, xd, nd, 0x13b8c28u);
    at<int32_t>(p1 + 3696) = 1;
    float x1{};
    const uint64_t w1 = slot::CopyGeometryPointer(p1 + 3728, n2 + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// player_setDangerEdgeOtherSidePlanePoint (0x13b8c50)
uint64_t player_setDangerEdgeOtherSidePlanePoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    ExchangeGeometryPointerCollisionEdgeOtherSideInfo(n2 + 16, n2 + 16, fr);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13b8c7cu);
    charrootdyn_setVColFindFlag(p1, n2 + 16, 0.0f, fr);
    charrootdyn_resetVColEdgeFindFlag(p1);
    const int32_t n3 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x13b8ca0u);
    const int32_t n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13b8ca8u);
    slot::AddTwoWayLinkNext(n4 + 280, p1 + 3936, xd, nd, 0x13b8cb4u);
    at<int32_t>(p1 + 3696) = 1;
    float x1{};
    const uint64_t w1 = slot::CopyGeometryPointer(p1 + 3728, n2 + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// player_setHellDangerPoint (0x13b8cd8)
int32_t player_setHellDangerPoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::ParentLayoutObj(n1, n2 + 112, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// player_AvoidDangerCliff (0x13b8cf0)
float player_AvoidDangerCliff(int32_t n1, uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    tick(8);
    player_HellDangerDetect(n1, p1, fr);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13b8d1cu);
    const uint32_t p3 = linked<0x13b8d24u, 0x13b8d28u>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13b8d38u);
    tick(8);
    const int32_t n2 = gamecore_sub_013B8438(p1 + 16, p2 + 3616, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), fr);
    if (n2 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13b8d60u);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13b8d68u);
    const uint32_t p5 = at<int32_t>(p4 + 308);
    const float x1 = vusub(fin(at<float>(p1 + 80)), fin(at<float>(p5)));
    const float x2 = vusub(fin(at<float>(p1 + 84)), fin(at<float>(p5 + 4)));
    const float x3 = vusub(fin(at<float>(p1 + 88)), fin(at<float>(p5 + 8)));
    const float x4 = vumul(x2, x2);
    const float x5 = vumul(x3, x3);
    uint64_t w1{};
    if (!(0.009999998f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, x1), x4), x5)) | 0)))))
    {
        w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(vusub(fin(at<float>(p1 + 92)), fin(at<float>(p5 + 12))))) << 32;
        vu.hset(2, w1);
        return 0.009999998f;
    }
    q128 q1 = at<q128>(p5);
    at<q128>(p1 + 80) = q1;
    w1 = q1.hi;
    vu.hset(2, w1);
    return 0.009999998f;
}

// nico_execPlayerMantle (0x13ba0e0)
int32_t nico_execPlayerMantle(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ba13cu);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n3 = at<int32_t>(p1 + 404);
    const int32_t n4 = at<int16_t>(p2 + 4);
    int32_t n5 = at<int32_t>(p2);
    int32_t n6{};
    if (n3 == 0)
        n6 = p2;
    else
    {
        const uint32_t p3 = slot::GetCharacterClass(n3, xd, nd, 0x13ba15cu);
        if (p3 == 0)
            n6 = p3;
        else if (at<int32_t>(p3 + 4208) == 1)
            n6 = 1;
        else
        {
            g::i32_014669e8 = 0;
            g::i32_014669e0 = 0;
            n6 = 21364736;
        }
    }
    if (n4 <= 0)
        return n6;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        if (n7 != 0)
        {
            if (n7 == 1)
            {
                at<int32_t>(fr + 32) = 0;
                at<int16_t>(fr + 48) = n7;
                at<float>(fr + 36) = -0.049999997f;
                at<float>(fr + 40) = 0.13999999f;
                at<float>(fr + 44) = 0.12f;
                at<int16_t>(fr + 50) = -2048;
                at<int16_t>(fr + 52) = 3072;
                slot::getClothDynamics(n5, p1, n2, g::a_013b8dc8, fr + 32, x1, x2, fr, xd, nd, 0x13ba274u);
            }
        }
        else
        {
            at<int16_t>(fr + 16) = -1;
            at<float>(fr) = -0.03f;
            at<float>(fr + 4) = -0.049999997f;
            at<float>(fr + 8) = -0.08f;
            at<float>(fr + 12) = -0.099999994f;
            at<int16_t>(fr + 18) = 0;
            at<int16_t>(fr + 20) = -4096;
            slot::getClothDynamics(n5, p1, n2, g::a_013b8dc8, fr, x1, x2, fr, xd, nd, 0x13ba228u);
        }
        const bool b1 = n7 + 1 < n4;
        if (!b1)
            return (int32_t)(b1);
        n7 += 1;
        n5 += 144;
    }
}

// nico_execPlayerFringe (0x13ba2d8)
int32_t nico_execPlayerFringe(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ba314u);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n3 = at<int16_t>(p2 + 4);
    int32_t n4 = at<int32_t>(p2);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13ba32cu);
    if (p3 != 0 && at<int32_t>(p3 + 4208) != 1)
    {
        g::i32_01466a04 = 0;
        g::i32_01466a00 = 0;
    }
    int32_t n5 = g::i32_01466a00;
    if (n5 == 0)
    {
        if (n3 <= 0)
            return n5;
        int32_t n6 = n4;
        for (;;)
        {
            tick(32);
            n5 = slot::getClothDynamics(n6, p1, n2, g::a_013ba790, 0, x1, x2, fr, xd, nd, 0x13ba3e4u);
            if (n3 - 1 == 0)
                break;
            n3 -= 1;
            n6 = n4 + 144;
            n4 += 144;
        }
    }
    else if (n3 > 0)
    {
        int32_t n7 = 0;
        int32_t n8 = n4;
        for (;;)
        {
            tick(32);
            n5 = slot::getClothDynamics(n8, p1, n2, g::a_013b9ee8, 0, x1, x2, fr, xd, nd, 0x13ba394u);
            if (n7 + 1 >= n3)
                break;
            n7 += 1;
            n8 = n4 + 144;
            n4 += 144;
        }
        return n5;
    }
    return n5;
}

// nico_setPlayerDemoAdditionClothCollisionRightArm (0x13ba458)
int32_t nico_setPlayerDemoAdditionClothCollisionRightArm(int32_t n1, float &r_f0)
{
    g::i32_014669e0 = g::a_013baac8;
    g::i32_014669e4 = 18772000;
    g::i32_011e7020 = n1;
    g::f32_011e7024 = 0.099999994f;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    r_f0 = 0.099999994f;
    return g::a_013baac8;
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep (0x13ba4b0)
int32_t nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(int32_t n1, float &r_f0)
{
    g::i32_014669e0 = g::a_013bac98;
    g::i32_014669e4 = 18772000;
    g::i32_011e7020 = n1;
    g::f32_011e7024 = 0.06999999f;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    r_f0 = 0.06999999f;
    return g::a_013bac98;
}

// nico_setPlayerDemoAdditionClothCollisionRightHandAndSword (0x13ba508)
int32_t nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(int32_t n1, float &r_f0)
{
    g::i32_014669e0 = g::a_013bac98;
    g::i32_014669e4 = 18772000;
    g::i32_011e7020 = n1;
    g::f32_011e7024 = 0.03f;
    g::i32_014669e8 = 0;
    g::i32_014669ec = 0;
    g::i32_01466a00 = 0;
    g::i32_01466a04 = 0;
    r_f0 = 0.03f;
    return g::a_013bac98;
}

// gamecore_sub_013BA928 (0x13ba928)
int32_t gamecore_sub_013BA928(gptr<S7948> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    float xd{};
    iosTransMatrixF(fr + 64, g::a_001e0f00, -3e+02f, 11.299999f, -277.25f, fr, xd);
    iosMulRotMatrixYInt16(fr + 64, fr + 64, 16384, fr);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n1{};
    float x43{};
    if (fin(x42) >= 0.08999999f)
    {
        n1 = 0;
        x43 = 0.08999999f;
    }
    else
    {
        x43 = fdiv(0.29999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n1 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n1;
}

// gamecore_sub_013BAAC8 (0x13baac8)
int32_t gamecore_sub_013BAAC8(gptr<S7949> p1, gptr<S7950> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 192;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x13bab04u);
    iosMulRotMatrixZInt16(fr + 64, at<int32_t>(p3 + 344) + 1472, -8192, fr);
    iosMulRotMatrixXInt16(fr + 64, fr + 64, 3640, fr);
    iosTransMatrixF(fr + 64, fr + 64, 0.0f, 0.29999998f, 0.0f, fr, xd);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    const uint64_t w8 = q3.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    const uint64_t w10 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w4);
    const float x9 = asfloat((uint32_t)(w4 >> 32));
    const float x10 = asfloat((uint32_t)w7);
    const float x11 = asfloat((uint32_t)(w7 >> 32));
    const float x12 = asfloat((uint32_t)w5);
    const float x13 = asfloat((uint32_t)(w5 >> 32));
    const float x14 = asfloat((uint32_t)w8);
    const float x15 = asfloat((uint32_t)(w8 >> 32));
    const float x16 = asfloat((uint32_t)w6);
    const float x17 = asfloat((uint32_t)(w6 >> 32));
    const float x18 = asfloat((uint32_t)w9);
    const float x19 = asfloat((uint32_t)(w9 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    float x37 = at<float>(fr + 136);
    int32_t n1{};
    if (fin(x37) >= 0.29999998f)
        n1 = 0;
    else
    {
        const float x38 = fin(at<float>(fr + 128));
        const float x39 = fin(at<float>(fr + 132));
        const float x40 = vumul(x39, x39);
        w1 = (uint64_t)(uint32_t)asint(at<float>(fr + 136)) | sx64(asint(at<float>(fr + 140))) << 32;
        const float x41 = asfloat((uint32_t)(asint(vuadd(vumul(x38, x38), x40)) | 0));
        x37 = p2->f32_0004;
        const float x42 = fin(x37) + 0.29999998f;
        if (fin(x41) >= x42 * x42)
            n1 = 0;
        else
        {
            x37 = fdiv(x42, fsqrt(x41));
            const float x43 = at<float>(fr + 132);
            const float x44 = at<float>(fr + 136);
            const float x45 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x37);
            at<float>(fr + 132) = vumul(fin(x43), x37);
            at<float>(fr + 136) = x44;
            at<float>(fr + 140) = x45;
            const float x46 = fin(at<float>(fr + 128));
            const float x47 = fin(at<float>(fr + 132));
            const float x48 = fin(at<float>(fr + 136));
            const float x49 = fin(at<float>(fr + 140));
            const float x50 = at<float>(fr + 68);
            const float x51 = at<float>(fr + 72);
            const float x52 = at<float>(fr + 76);
            const float x53 = at<float>(fr + 84);
            const float x54 = at<float>(fr + 88);
            const float x55 = at<float>(fr + 92);
            const float x56 = at<float>(fr + 100);
            const float x57 = at<float>(fr + 104);
            const float x58 = at<float>(fr + 108);
            const float x59 = at<float>(fr + 116);
            const float x60 = at<float>(fr + 120);
            const float x61 = at<float>(fr + 124);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x46), vumul(fin(at<float>(fr + 80)), x47)), vumul(fin(at<float>(fr + 96)), x48)), vumul(fin(at<float>(fr + 112)), x49));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(fin(x59), x49));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(fin(x60), x49));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(fin(x61), x49));
            n1 = 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w5);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w8);
    vu.hset(15, w10);
    r_f0 = x37;
    return n1;
}

// gamecore_sub_013BAC98 (0x13bac98)
int32_t gamecore_sub_013BAC98(gptr<S7951> p1, gptr<S7952> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(115);
    const uint32_t fr = sp - 368;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x13bacd8u);
    iosMulRotMatrixZInt16(fr + 64, at<int32_t>(p3 + 344) + 1472, -8192, fr);
    iosMulRotMatrixXInt16(fr + 64, fr + 64, 3640, fr);
    iosTransMatrixF(fr + 64, fr + 64, 0.0f, 0.29999998f, 0.0f, fr, xd);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    const uint64_t w8 = q3.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    const uint64_t w10 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w4);
    const float x9 = asfloat((uint32_t)(w4 >> 32));
    const float x10 = asfloat((uint32_t)w7);
    const float x11 = asfloat((uint32_t)(w7 >> 32));
    const float x12 = asfloat((uint32_t)w5);
    const float x13 = asfloat((uint32_t)(w5 >> 32));
    const float x14 = asfloat((uint32_t)w8);
    const float x15 = asfloat((uint32_t)(w8 >> 32));
    const float x16 = asfloat((uint32_t)w6);
    const float x17 = asfloat((uint32_t)(w6 >> 32));
    const float x18 = asfloat((uint32_t)w9);
    const float x19 = asfloat((uint32_t)(w9 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    uint32_t n1{};
    if (fin(at<float>(fr + 136)) >= 0.29999998f)
        n1 = 0;
    else
    {
        const float x37 = fin(at<float>(fr + 128));
        const float x38 = fin(at<float>(fr + 132));
        const float x39 = vumul(x38, x38);
        w1 = (uint64_t)(uint32_t)asint(at<float>(fr + 136)) | sx64(asint(at<float>(fr + 140))) << 32;
        const float x40 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x39)) | 0));
        const float x41 = fin(p2->f32_0004) + 0.29999998f;
        if (fin(x40) >= x41 * x41)
            n1 = 0;
        else
        {
            const float x42 = fdiv(x41, fsqrt(x40));
            const float x43 = at<float>(fr + 132);
            const float x44 = at<float>(fr + 136);
            const float x45 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x42);
            at<float>(fr + 132) = vumul(fin(x43), x42);
            at<float>(fr + 136) = x44;
            at<float>(fr + 140) = x45;
            const float x46 = fin(at<float>(fr + 128));
            const float x47 = fin(at<float>(fr + 132));
            const float x48 = fin(at<float>(fr + 136));
            const float x49 = fin(at<float>(fr + 140));
            const float x50 = at<float>(fr + 68);
            const float x51 = at<float>(fr + 72);
            const float x52 = at<float>(fr + 76);
            const float x53 = at<float>(fr + 84);
            const float x54 = at<float>(fr + 88);
            const float x55 = at<float>(fr + 92);
            const float x56 = at<float>(fr + 100);
            const float x57 = at<float>(fr + 104);
            const float x58 = at<float>(fr + 108);
            const float x59 = at<float>(fr + 116);
            const float x60 = at<float>(fr + 120);
            const float x61 = at<float>(fr + 124);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x46), vumul(fin(at<float>(fr + 80)), x47)), vumul(fin(at<float>(fr + 96)), x48)), vumul(fin(at<float>(fr + 112)), x49));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(fin(x59), x49));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(fin(x60), x49));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(fin(x61), x49));
            n1 = 1;
        }
    }
    const int32_t n2 = p2->i32_0000;
    vu.hset(2, w1);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w5);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w8);
    vu.hset(15, w10);
    slot::GetMotionNodeQuaternionPos(fr + 128, fr + 272, n2, 65536, 1, fr, xd, nd, 0x13bae60u);
    uint64_t w11 = vu.hget(2);
    const float x62 = vuadd(0.0f, 1.0f);
    const float x63 = vuadd(0.0f, 1.0f);
    const float x64 = vuadd(0.0f, 1.0f);
    const uint32_t p4 = fr + 128;
    const float x65 = fin(at<float>(p4 + 12));
    const float x66 = vumul(fin(at<float>(p4 + 4)), x64);
    const float x67 = vumul(fin(at<float>(p4 + 8)), x62);
    const float x68 = vumul(fin(at<float>(p4)), x63);
    const float x69 = vuadd(x66, vumul(0.0f, 0.0f));
    const float x70 = vuadd(x67, vumul(0.0f, 0.0f));
    const float x71 = vuadd(x68, vumul(0.0f, 0.0f));
    const float x72 = vuadd(x66, vumul(x69, x62));
    const float x73 = vuadd(x67, vumul(x70, x63));
    const float x74 = vuadd(x68, vumul(x71, x64));
    const float x75 = vumul(x69, x72);
    const float x76 = vumul(x70, x73);
    const float x77 = vumul(x71, x74);
    const float x78 = vumul(x70, x74);
    const float x79 = vumul(x71, x72);
    const float x80 = vumul(x69, x73);
    at<float>(fr + 208) = vusub(x62, vuadd(vumul(x76, x64), vumul(x75, x62)));
    at<float>(fr + 212) = vusub(x79, vumul(x73, x65));
    at<float>(fr + 216) = vuadd(vumul(vuadd(x78, vumul(x72, x65)), x63), vumul(0.0f, 0.0f));
    at<float>(fr + 220) = 0.0f;
    at<float>(fr + 224) = vuadd(vumul(vuadd(x79, vumul(x73, x65)), x64), vumul(0.0f, 0.0f));
    at<float>(fr + 228) = vusub(x63, vuadd(vumul(x77, x62), vumul(x76, x63)));
    at<float>(fr + 232) = vusub(x80, vumul(x74, x65));
    at<float>(fr + 236) = 0.0f;
    at<float>(fr + 240) = vusub(x78, vumul(x72, x65));
    at<float>(fr + 244) = vuadd(vumul(vuadd(x80, vumul(x74, x65)), x62), vumul(0.0f, 0.0f));
    at<float>(fr + 248) = vusub(x64, vuadd(vumul(x75, x63), vumul(x77, x64)));
    at<float>(fr + 252) = 0.0f;
    const uint32_t p5 = fr + 272;
    const float x81 = at<float>(p5 + 4);
    const float x82 = at<float>(p5 + 8);
    at<float>(fr + 256) = at<float>(p5);
    at<float>(fr + 260) = x81;
    at<float>(fr + 264) = x82;
    at<float>(fr + 268) = 1.0f;
    iosMulRotMatrixZInt16(fr + 208, fr + 208, 9102, fr);
    iosTransMatrixF(fr + 208, fr + 208, 0.0f, 0.29999998f, 0.0f, fr, xd);
    const float x83 = vusub(0.0f, 1.0f);
    const float x84 = vumul(fin(at<float>(fr + 256)), x83);
    const float x85 = vumul(fin(at<float>(fr + 260)), x83);
    const float x86 = vumul(fin(at<float>(fr + 264)), x83);
    const float x87 = vusub(x7, x7);
    q128 q4 = at<q128>(fr + 208);
    q128 q5 = at<q128>(fr + 224);
    q128 q6 = at<q128>(fr + 240);
    const uint64_t w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w15 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w16 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.lo | w12 << 32;
    const uint64_t w18 = q6.lo >> 32 | w12 >> 32 << 32;
    const uint64_t w19 = (uint64_t)(uint32_t)q6.hi | w13 << 32;
    const uint64_t w20 = q6.hi >> 32 | w13 >> 32 << 32;
    const float x88 = asfloat((uint32_t)w14);
    const float x89 = asfloat((uint32_t)(w14 >> 32));
    const float x90 = asfloat((uint32_t)w17);
    const float x91 = asfloat((uint32_t)(w17 >> 32));
    const float x92 = asfloat((uint32_t)w15);
    const float x93 = asfloat((uint32_t)(w15 >> 32));
    const float x94 = asfloat((uint32_t)w18);
    const float x95 = asfloat((uint32_t)(w18 >> 32));
    const float x96 = asfloat((uint32_t)w16);
    const float x97 = asfloat((uint32_t)(w16 >> 32));
    const float x98 = asfloat((uint32_t)w19);
    const float x99 = asfloat((uint32_t)(w19 >> 32));
    const float x100 = vuadd(vuadd(vuadd(vumul(fin(x91), x84), vumul(fin(x95), x85)), vumul(fin(x99), x86)), vumul(1.0f, x87));
    at<float>(fr + 144) = x88;
    at<float>(fr + 148) = x89;
    at<float>(fr + 152) = x90;
    at<float>(fr + 156) = x91;
    at<float>(fr + 160) = x92;
    at<float>(fr + 164) = x93;
    at<float>(fr + 168) = x94;
    at<float>(fr + 172) = x95;
    at<float>(fr + 176) = x96;
    at<float>(fr + 180) = x97;
    at<float>(fr + 184) = x98;
    at<float>(fr + 188) = x99;
    at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x92), x85)), vumul(fin(x96), x86)), vumul(0.0f, x87));
    at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x93), x85)), vumul(fin(x97), x86)), vumul(0.0f, x87));
    at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x94), x85)), vumul(fin(x98), x86)), vumul(0.0f, x87));
    at<float>(fr + 204) = vuadd(vusub(x100, x100), 1.0f);
    const float x101 = fin(p1->f32_0000);
    const float x102 = fin(p1->f32_0004);
    const float x103 = fin(p1->f32_0008);
    const float x104 = fin(p1->f32_000c);
    const float x105 = at<float>(fr + 148);
    const float x106 = at<float>(fr + 152);
    const float x107 = at<float>(fr + 156);
    const float x108 = at<float>(fr + 164);
    const float x109 = at<float>(fr + 168);
    const float x110 = at<float>(fr + 172);
    const float x111 = at<float>(fr + 180);
    const float x112 = at<float>(fr + 184);
    const float x113 = at<float>(fr + 188);
    const float x114 = at<float>(fr + 196);
    const float x115 = at<float>(fr + 200);
    const float x116 = at<float>(fr + 204);
    at<float>(fr + 288) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x101), vumul(fin(at<float>(fr + 160)), x102)), vumul(fin(at<float>(fr + 176)), x103)), vumul(fin(at<float>(fr + 192)), x104));
    at<float>(fr + 292) = vuadd(vuadd(vuadd(vumul(fin(x105), x101), vumul(fin(x108), x102)), vumul(fin(x111), x103)), vumul(fin(x114), x104));
    at<float>(fr + 296) = vuadd(vuadd(vuadd(vumul(fin(x106), x101), vumul(fin(x109), x102)), vumul(fin(x112), x103)), vumul(fin(x115), x104));
    at<float>(fr + 300) = vuadd(vuadd(vuadd(vumul(fin(x107), x101), vumul(fin(x110), x102)), vumul(fin(x113), x103)), vumul(fin(x116), x104));
    float x117 = at<float>(fr + 296);
    int32_t n3{};
    if (0.0f >= fin(x117))
        n3 = n1;
    else
    {
        const float x118 = fin(at<float>(fr + 288));
        const float x119 = fin(at<float>(fr + 292));
        const float x120 = vumul(x119, x119);
        w11 = (uint64_t)(uint32_t)asint(at<float>(fr + 296)) | sx64(asint(at<float>(fr + 300))) << 32;
        const float x121 = asfloat((uint32_t)(asint(vuadd(vumul(x118, x118), x120)) | 0));
        if (fin(x121) >= 0.09609998f)
        {
            n3 = n1;
            x117 = 0.09609998f;
        }
        else
        {
            x117 = fdiv(0.30999997f, fsqrt(x121));
            const float x122 = at<float>(fr + 292);
            const float x123 = at<float>(fr + 296);
            const float x124 = at<float>(fr + 300);
            at<float>(fr + 288) = vumul(fin(at<float>(fr + 288)), x117);
            at<float>(fr + 292) = vumul(fin(x122), x117);
            at<float>(fr + 296) = x123;
            at<float>(fr + 300) = x124;
            const float x125 = fin(at<float>(fr + 288));
            const float x126 = fin(at<float>(fr + 292));
            const float x127 = fin(at<float>(fr + 296));
            const float x128 = fin(at<float>(fr + 300));
            const float x129 = at<float>(fr + 212);
            const float x130 = at<float>(fr + 216);
            const float x131 = at<float>(fr + 220);
            const float x132 = at<float>(fr + 228);
            const float x133 = at<float>(fr + 232);
            const float x134 = at<float>(fr + 236);
            const float x135 = at<float>(fr + 244);
            const float x136 = at<float>(fr + 248);
            const float x137 = at<float>(fr + 252);
            const float x138 = at<float>(fr + 260);
            const float x139 = at<float>(fr + 264);
            const float x140 = at<float>(fr + 268);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 208)), x125), vumul(fin(at<float>(fr + 224)), x126)), vumul(fin(at<float>(fr + 240)), x127)), vumul(fin(at<float>(fr + 256)), x128));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x129), x125), vumul(fin(x132), x126)), vumul(fin(x135), x127)), vumul(fin(x138), x128));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x130), x125), vumul(fin(x133), x126)), vumul(fin(x136), x127)), vumul(fin(x139), x128));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x131), x125), vumul(fin(x134), x126)), vumul(fin(x137), x127)), vumul(fin(x140), x128));
            n3 = n1 | 1;
        }
    }
    vu.hset(2, w11);
    vu.hset(8, w17);
    vu.hset(9, w18);
    vu.hset(10, w19);
    vu.hset(11, w20);
    vu.hset(12, w15);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w18);
    vu.hset(15, w20);
    r_f0 = x117;
    return n3;
}

// gamecore_sub_013BB078 (0x13bb078)
int32_t gamecore_sub_013BB078(gptr<S7953> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    float xd{};
    iosTransMatrixF(fr + 64, g::a_001e0f00, -3e+02f, 11.2f, -277.37f, fr, xd);
    iosMulRotMatrixYInt16(fr + 64, fr + 64, 16384, fr);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n1{};
    float x43{};
    if (fin(x42) >= 0.03999999f)
    {
        n1 = 0;
        x43 = 0.03999999f;
    }
    else
    {
        x43 = fdiv(0.19999999f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n1 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n1;
}

// gamecore_sub_013BB218 (0x13bb218)
int32_t gamecore_sub_013BB218(gptr<S0552> p1)
{
    const float x1 = p1->f32_0004;
    const uint64_t w1 = g::u64_01469690;
    if (cmp((double)x1, asdouble(w1)) >= 0)
        return 0;
    p1->f32_0004 = 9.009999f;
    return 1;
}

// gamecore_sub_013BB280 (0x13bb280)
int32_t gamecore_sub_013BB280(gptr<S7954> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb2a4u);
    const uint32_t p3 = at<int32_t>(p2 + 356);
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = at<float>(p3 + 388);
    const float x6 = at<float>(p3 + 392);
    const float x7 = at<float>(p3 + 396);
    const float x8 = at<float>(p3 + 404);
    const float x9 = at<float>(p3 + 408);
    const float x10 = at<float>(p3 + 412);
    const float x11 = at<float>(p3 + 420);
    const float x12 = at<float>(p3 + 424);
    const float x13 = at<float>(p3 + 428);
    const float x14 = at<float>(p3 + 436);
    const float x15 = at<float>(p3 + 440);
    const float x16 = at<float>(p3 + 444);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 384)), x1), vumul(fin(at<float>(p3 + 400)), x2)), vumul(fin(at<float>(p3 + 416)), x3)), vumul(fin(at<float>(p3 + 432)), x4));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    uint32_t p4{}, n2{};
    if (fin(at<float>(fr + 8)) >= 0.0f)
    {
        p4 = at<int32_t>(p2 + 356);
        n2 = 0;
    }
    else if (!(-0.06999999f < fin(at<float>(fr))))
    {
        p4 = at<int32_t>(p2 + 356);
        n2 = 0;
    }
    else
    {
        at<float>(fr) = -0.06999999f;
        const uint32_t p5 = at<int32_t>(p2 + 344);
        const float x17 = fin(at<float>(fr));
        const float x18 = fin(at<float>(fr + 4));
        const float x19 = fin(at<float>(fr + 8));
        const float x20 = fin(at<float>(fr + 12));
        const float x21 = at<float>(p5 + 388);
        const float x22 = at<float>(p5 + 392);
        const float x23 = at<float>(p5 + 396);
        const float x24 = at<float>(p5 + 404);
        const float x25 = at<float>(p5 + 408);
        const float x26 = at<float>(p5 + 412);
        const float x27 = at<float>(p5 + 420);
        const float x28 = at<float>(p5 + 424);
        const float x29 = at<float>(p5 + 428);
        const float x30 = at<float>(p5 + 436);
        const float x31 = at<float>(p5 + 440);
        const float x32 = at<float>(p5 + 444);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 384)), x17), vumul(fin(at<float>(p5 + 400)), x18)), vumul(fin(at<float>(p5 + 416)), x19)), vumul(fin(at<float>(p5 + 432)), x20));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x21), x17), vumul(fin(x24), x18)), vumul(fin(x27), x19)), vumul(fin(x30), x20));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x22), x17), vumul(fin(x25), x18)), vumul(fin(x28), x19)), vumul(fin(x31), x20));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x23), x17), vumul(fin(x26), x18)), vumul(fin(x29), x19)), vumul(fin(x32), x20));
        p4 = at<int32_t>(p2 + 356);
        n2 = 1;
    }
    const float x33 = fin(p1->f32_0000);
    const float x34 = fin(p1->f32_0004);
    const float x35 = fin(p1->f32_0008);
    const float x36 = fin(p1->f32_000c);
    const float x37 = at<float>(p4 + 324);
    const float x38 = at<float>(p4 + 328);
    const float x39 = at<float>(p4 + 332);
    const float x40 = at<float>(p4 + 340);
    const float x41 = at<float>(p4 + 344);
    const float x42 = at<float>(p4 + 348);
    const float x43 = at<float>(p4 + 356);
    const float x44 = at<float>(p4 + 360);
    const float x45 = at<float>(p4 + 364);
    const float x46 = at<float>(p4 + 372);
    const float x47 = at<float>(p4 + 376);
    const float x48 = at<float>(p4 + 380);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 320)), x33), vumul(fin(at<float>(p4 + 336)), x34)), vumul(fin(at<float>(p4 + 352)), x35)), vumul(fin(at<float>(p4 + 368)), x36));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x37), x33), vumul(fin(x40), x34)), vumul(fin(x43), x35)), vumul(fin(x46), x36));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x38), x33), vumul(fin(x41), x34)), vumul(fin(x44), x35)), vumul(fin(x47), x36));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x39), x33), vumul(fin(x42), x34)), vumul(fin(x45), x35)), vumul(fin(x48), x36));
    float x49{};
    if (fin(at<float>(fr + 24)) >= 0.0f)
        x49 = p1->f32_0004;
    else
    {
        const float x50 = fin(at<float>(fr + 16));
        const float x51 = fin(at<float>(fr + 20));
        const float x52 = vumul(x51, x51);
        w1 = (uint64_t)(uint32_t)asint(at<float>(fr + 24)) | sx64(asint(at<float>(fr + 28))) << 32;
        const float x53 = asfloat((uint32_t)(asint(vuadd(vumul(x50, x50), x52)) | 0));
        if (fin(x53) >= 0.0048999987f)
            x49 = p1->f32_0004;
        else
        {
            const float x54 = fdiv(0.06999999f, fsqrt(x53));
            const float x55 = at<float>(fr + 20);
            const float x56 = at<float>(fr + 24);
            const float x57 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x54);
            at<float>(fr + 20) = vumul(fin(x55), x54);
            at<float>(fr + 24) = x56;
            at<float>(fr + 28) = x57;
            const uint32_t p6 = at<int32_t>(p2 + 344);
            const float x58 = fin(at<float>(fr + 16));
            const float x59 = fin(at<float>(fr + 20));
            const float x60 = fin(at<float>(fr + 24));
            const float x61 = fin(at<float>(fr + 28));
            const float x62 = at<float>(p6 + 324);
            const float x63 = at<float>(p6 + 328);
            const float x64 = at<float>(p6 + 332);
            const float x65 = at<float>(p6 + 340);
            const float x66 = at<float>(p6 + 344);
            const float x67 = at<float>(p6 + 348);
            const float x68 = at<float>(p6 + 356);
            const float x69 = at<float>(p6 + 360);
            const float x70 = at<float>(p6 + 364);
            const float x71 = at<float>(p6 + 372);
            const float x72 = at<float>(p6 + 376);
            const float x73 = at<float>(p6 + 380);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6 + 320)), x58), vumul(fin(at<float>(p6 + 336)), x59)), vumul(fin(at<float>(p6 + 352)), x60)), vumul(fin(at<float>(p6 + 368)), x61));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x62), x58), vumul(fin(x65), x59)), vumul(fin(x68), x60)), vumul(fin(x71), x61));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x63), x58), vumul(fin(x66), x59)), vumul(fin(x69), x60)), vumul(fin(x72), x61));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x64), x58), vumul(fin(x67), x59)), vumul(fin(x70), x60)), vumul(fin(x73), x61));
            x49 = p1->f32_0004;
            n2 = n2 | 1;
        }
    }
    const uint64_t w2 = g::u64_01469698;
    int32_t n3{};
    if (cmp((double)x49, asdouble(w2)) >= 0)
    {
        n3 = n2;
        vu.hset(2, w1);
        return n3;
    }
    p1->f32_0004 = 9.009999f;
    n3 = n2 | 1;
    vu.hset(2, w1);
    return n3;
}

// gamecore_sub_013BB470 (0x13bb470)
int32_t gamecore_sub_013BB470(gptr<S7955> p1, float &r_f0)
{
    const float x1 = p1->f32_0004;
    int32_t n1{};
    if (fin(x1) >= -10.82f)
    {
        n1 = 0;
        r_f0 = x1;
        return n1;
    }
    p1->f32_0004 = -10.82f;
    n1 = 1;
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013BB4A0 (0x13bb4a0)
int32_t gamecore_sub_013BB4A0(gptr<S7956> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb4c4u);
    iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.14999999f, 0.0f, 0.0f, fr, xd);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    float x43{};
    if (fin(x42) >= 0.03239999f)
    {
        n2 = 0;
        x43 = 0.03239999f;
    }
    else
    {
        x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n2;
}

// gamecore_sub_013BB630 (0x13bb630)
int32_t gamecore_sub_013BB630(gptr<S7957> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb660u);
    iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.0f, 0.14999999f, 0.0f, fr, xd);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = vumul(x38, x38);
    uint64_t w10 = (uint64_t)(uint32_t)asint(at<float>(fr + 136)) | sx64(asint(at<float>(fr + 140))) << 32;
    const float x40 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x39)) | 0));
    uint32_t n2{};
    if (fin(x40) >= 0.03239999f)
        n2 = 0;
    else
    {
        const float x41 = fdiv(0.17999998f, fsqrt(x40));
        const float x42 = at<float>(fr + 132);
        const float x43 = at<float>(fr + 136);
        const float x44 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x41);
        at<float>(fr + 132) = vumul(fin(x42), x41);
        at<float>(fr + 136) = x43;
        at<float>(fr + 140) = x44;
        const float x45 = fin(at<float>(fr + 128));
        const float x46 = fin(at<float>(fr + 132));
        const float x47 = fin(at<float>(fr + 136));
        const float x48 = fin(at<float>(fr + 140));
        const float x49 = at<float>(fr + 68);
        const float x50 = at<float>(fr + 72);
        const float x51 = at<float>(fr + 76);
        const float x52 = at<float>(fr + 84);
        const float x53 = at<float>(fr + 88);
        const float x54 = at<float>(fr + 92);
        const float x55 = at<float>(fr + 100);
        const float x56 = at<float>(fr + 104);
        const float x57 = at<float>(fr + 108);
        const float x58 = at<float>(fr + 116);
        const float x59 = at<float>(fr + 120);
        const float x60 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x45), vumul(fin(at<float>(fr + 80)), x46)), vumul(fin(at<float>(fr + 96)), x47)), vumul(fin(at<float>(fr + 112)), x48));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x49), x45), vumul(fin(x52), x46)), vumul(fin(x55), x47)), vumul(fin(x58), x48));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x50), x45), vumul(fin(x53), x46)), vumul(fin(x56), x47)), vumul(fin(x59), x48));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x51), x45), vumul(fin(x54), x46)), vumul(fin(x57), x47)), vumul(fin(x60), x48));
        n2 = 1;
    }
    vu.hset(2, w10);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb7c0u);
    const uint32_t p4 = at<int32_t>(p3 + 356);
    const float x61 = fin(p1->f32_0000);
    const float x62 = fin(p1->f32_0004);
    const float x63 = fin(p1->f32_0008);
    const float x64 = fin(p1->f32_000c);
    const float x65 = at<float>(p4 + 388);
    const float x66 = at<float>(p4 + 392);
    const float x67 = at<float>(p4 + 396);
    const float x68 = at<float>(p4 + 404);
    const float x69 = at<float>(p4 + 408);
    const float x70 = at<float>(p4 + 412);
    const float x71 = at<float>(p4 + 420);
    const float x72 = at<float>(p4 + 424);
    const float x73 = at<float>(p4 + 428);
    const float x74 = at<float>(p4 + 436);
    const float x75 = at<float>(p4 + 440);
    const float x76 = at<float>(p4 + 444);
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 384)), x61), vumul(fin(at<float>(p4 + 400)), x62)), vumul(fin(at<float>(p4 + 416)), x63)), vumul(fin(at<float>(p4 + 432)), x64));
    at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x65), x61), vumul(fin(x68), x62)), vumul(fin(x71), x63)), vumul(fin(x74), x64));
    at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x66), x61), vumul(fin(x69), x62)), vumul(fin(x72), x63)), vumul(fin(x75), x64));
    at<float>(fr + 156) = vuadd(vuadd(vuadd(vumul(fin(x67), x61), vumul(fin(x70), x62)), vumul(fin(x73), x63)), vumul(fin(x76), x64));
    uint32_t p5{}, n3{};
    if (fin(at<float>(fr + 152)) >= 0.0f)
    {
        p5 = at<int32_t>(p3 + 356);
        n3 = 0;
    }
    else if (!(-0.06999999f < fin(at<float>(fr + 144))))
    {
        p5 = at<int32_t>(p3 + 356);
        n3 = 0;
    }
    else
    {
        at<float>(fr + 144) = -0.06999999f;
        const uint32_t p6 = at<int32_t>(p3 + 344);
        const float x77 = fin(at<float>(fr + 144));
        const float x78 = fin(at<float>(fr + 148));
        const float x79 = fin(at<float>(fr + 152));
        const float x80 = fin(at<float>(fr + 156));
        const float x81 = at<float>(p6 + 388);
        const float x82 = at<float>(p6 + 392);
        const float x83 = at<float>(p6 + 396);
        const float x84 = at<float>(p6 + 404);
        const float x85 = at<float>(p6 + 408);
        const float x86 = at<float>(p6 + 412);
        const float x87 = at<float>(p6 + 420);
        const float x88 = at<float>(p6 + 424);
        const float x89 = at<float>(p6 + 428);
        const float x90 = at<float>(p6 + 436);
        const float x91 = at<float>(p6 + 440);
        const float x92 = at<float>(p6 + 444);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6 + 384)), x77), vumul(fin(at<float>(p6 + 400)), x78)), vumul(fin(at<float>(p6 + 416)), x79)), vumul(fin(at<float>(p6 + 432)), x80));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x81), x77), vumul(fin(x84), x78)), vumul(fin(x87), x79)), vumul(fin(x90), x80));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x82), x77), vumul(fin(x85), x78)), vumul(fin(x88), x79)), vumul(fin(x91), x80));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x83), x77), vumul(fin(x86), x78)), vumul(fin(x89), x79)), vumul(fin(x92), x80));
        p5 = at<int32_t>(p3 + 356);
        n3 = 1;
    }
    const float x93 = fin(p1->f32_0000);
    const float x94 = fin(p1->f32_0004);
    const float x95 = fin(p1->f32_0008);
    const float x96 = fin(p1->f32_000c);
    const float x97 = at<float>(p5 + 324);
    const float x98 = at<float>(p5 + 328);
    const float x99 = at<float>(p5 + 332);
    const float x100 = at<float>(p5 + 340);
    const float x101 = at<float>(p5 + 344);
    const float x102 = at<float>(p5 + 348);
    const float x103 = at<float>(p5 + 356);
    const float x104 = at<float>(p5 + 360);
    const float x105 = at<float>(p5 + 364);
    const float x106 = at<float>(p5 + 372);
    const float x107 = at<float>(p5 + 376);
    const float x108 = at<float>(p5 + 380);
    at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 320)), x93), vumul(fin(at<float>(p5 + 336)), x94)), vumul(fin(at<float>(p5 + 352)), x95)), vumul(fin(at<float>(p5 + 368)), x96));
    at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x97), x93), vumul(fin(x100), x94)), vumul(fin(x103), x95)), vumul(fin(x106), x96));
    at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x98), x93), vumul(fin(x101), x94)), vumul(fin(x104), x95)), vumul(fin(x107), x96));
    at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x99), x93), vumul(fin(x102), x94)), vumul(fin(x105), x95)), vumul(fin(x108), x96));
    float x109{};
    if (fin(at<float>(fr + 168)) >= 0.0f)
        x109 = p1->f32_0004;
    else
    {
        const float x110 = fin(at<float>(fr + 160));
        const float x111 = fin(at<float>(fr + 164));
        const float x112 = vumul(x111, x111);
        w10 = (uint64_t)(uint32_t)asint(at<float>(fr + 168)) | sx64(asint(at<float>(fr + 172))) << 32;
        const float x113 = asfloat((uint32_t)(asint(vuadd(vumul(x110, x110), x112)) | 0));
        if (fin(x113) >= 0.0048999987f)
            x109 = p1->f32_0004;
        else
        {
            const float x114 = fdiv(0.06999999f, fsqrt(x113));
            const float x115 = at<float>(fr + 164);
            const float x116 = at<float>(fr + 168);
            const float x117 = at<float>(fr + 172);
            at<float>(fr + 160) = vumul(fin(at<float>(fr + 160)), x114);
            at<float>(fr + 164) = vumul(fin(x115), x114);
            at<float>(fr + 168) = x116;
            at<float>(fr + 172) = x117;
            const uint32_t p7 = at<int32_t>(p3 + 344);
            const float x118 = fin(at<float>(fr + 160));
            const float x119 = fin(at<float>(fr + 164));
            const float x120 = fin(at<float>(fr + 168));
            const float x121 = fin(at<float>(fr + 172));
            const float x122 = at<float>(p7 + 324);
            const float x123 = at<float>(p7 + 328);
            const float x124 = at<float>(p7 + 332);
            const float x125 = at<float>(p7 + 340);
            const float x126 = at<float>(p7 + 344);
            const float x127 = at<float>(p7 + 348);
            const float x128 = at<float>(p7 + 356);
            const float x129 = at<float>(p7 + 360);
            const float x130 = at<float>(p7 + 364);
            const float x131 = at<float>(p7 + 372);
            const float x132 = at<float>(p7 + 376);
            const float x133 = at<float>(p7 + 380);
            p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 320)), x118), vumul(fin(at<float>(p7 + 336)), x119)), vumul(fin(at<float>(p7 + 352)), x120)), vumul(fin(at<float>(p7 + 368)), x121));
            p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x122), x118), vumul(fin(x125), x119)), vumul(fin(x128), x120)), vumul(fin(x131), x121));
            p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x123), x118), vumul(fin(x126), x119)), vumul(fin(x129), x120)), vumul(fin(x132), x121));
            p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x124), x118), vumul(fin(x127), x119)), vumul(fin(x130), x120)), vumul(fin(x133), x121));
            x109 = p1->f32_0004;
            n3 = n3 | 1;
        }
    }
    const uint64_t w11 = g::u64_014696a0;
    if (cmp((double)x109, asdouble(w11)) >= 0)
    {
        vu.hset(2, w10);
        return n2 | n3;
    }
    p1->f32_0004 = 9.009999f;
    n3 = n3 | 1;
    vu.hset(2, w10);
    return n2 | n3;
}

// gamecore_sub_013BB998 (0x13bb998)
int32_t gamecore_sub_013BB998(gptr<S7958> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bb9ccu);
    iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1536, 0.14999999f, 0.0f, 0.0f, fr, xd);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    uint32_t n3{};
    if (fin(x42) >= 0.03239999f)
    {
        n2 = at<int32_t>(p2 + 344);
        n3 = 0;
    }
    else
    {
        const float x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = at<int32_t>(p2 + 344);
        n3 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    iosTransMatrixF(fr + 64, n2 + 1024, -0.14999999f, 0.0f, 0.0f, fr, xd);
    const float x63 = vusub(0.0f, 1.0f);
    const float x64 = vumul(fin(at<float>(fr + 112)), x63);
    const float x65 = vumul(fin(at<float>(fr + 116)), x63);
    const float x66 = vumul(fin(at<float>(fr + 120)), x63);
    const float x67 = vusub(x7, x7);
    q128 q4 = at<q128>(fr + 64);
    q128 q5 = at<q128>(fr + 80);
    q128 q6 = at<q128>(fr + 96);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w15 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w16 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w18 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x68 = asfloat((uint32_t)w12);
    const float x69 = asfloat((uint32_t)(w12 >> 32));
    const float x70 = asfloat((uint32_t)w15);
    const float x71 = asfloat((uint32_t)(w15 >> 32));
    const float x72 = asfloat((uint32_t)w13);
    const float x73 = asfloat((uint32_t)(w13 >> 32));
    const float x74 = asfloat((uint32_t)w16);
    const float x75 = asfloat((uint32_t)(w16 >> 32));
    const float x76 = asfloat((uint32_t)w14);
    const float x77 = asfloat((uint32_t)(w14 >> 32));
    const float x78 = asfloat((uint32_t)w17);
    const float x79 = asfloat((uint32_t)(w17 >> 32));
    const float x80 = vuadd(vuadd(vuadd(vumul(fin(x71), x64), vumul(fin(x75), x65)), vumul(fin(x79), x66)), vumul(1.0f, x67));
    const uint32_t p3 = fr;
    at<float>(p3) = x68;
    at<float>(p3 + 4) = x69;
    at<float>(p3 + 8) = x70;
    at<float>(p3 + 12) = x71;
    at<float>(fr + 16) = x72;
    at<float>(fr + 20) = x73;
    at<float>(fr + 24) = x74;
    at<float>(fr + 28) = x75;
    at<float>(fr + 32) = x76;
    at<float>(fr + 36) = x77;
    at<float>(fr + 40) = x78;
    at<float>(fr + 44) = x79;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x68), x64), vumul(fin(x72), x65)), vumul(fin(x76), x66)), vumul(0.0f, x67));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x69), x64), vumul(fin(x73), x65)), vumul(fin(x77), x66)), vumul(0.0f, x67));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x70), x64), vumul(fin(x74), x65)), vumul(fin(x78), x66)), vumul(0.0f, x67));
    at<float>(fr + 60) = vuadd(vusub(x80, x80), 1.0f);
    const float x81 = fin(p1->f32_0000);
    const float x82 = fin(p1->f32_0004);
    const float x83 = fin(p1->f32_0008);
    const float x84 = fin(p1->f32_000c);
    const uint32_t p4 = fr;
    const float x85 = at<float>(p4 + 4);
    const float x86 = at<float>(p4 + 8);
    const float x87 = at<float>(p4 + 12);
    const float x88 = at<float>(fr + 20);
    const float x89 = at<float>(fr + 24);
    const float x90 = at<float>(fr + 28);
    const float x91 = at<float>(fr + 36);
    const float x92 = at<float>(fr + 40);
    const float x93 = at<float>(fr + 44);
    const float x94 = at<float>(fr + 52);
    const float x95 = at<float>(fr + 56);
    const float x96 = at<float>(fr + 60);
    const uint32_t p5 = fr + 128;
    at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x81), vumul(fin(at<float>(fr + 16)), x82)), vumul(fin(at<float>(fr + 32)), x83)), vumul(fin(at<float>(fr + 48)), x84));
    at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x85), x81), vumul(fin(x88), x82)), vumul(fin(x91), x83)), vumul(fin(x94), x84));
    at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x86), x81), vumul(fin(x89), x82)), vumul(fin(x92), x83)), vumul(fin(x95), x84));
    at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x87), x81), vumul(fin(x90), x82)), vumul(fin(x93), x83)), vumul(fin(x96), x84));
    const uint32_t p6 = fr + 128;
    const float x97 = fin(at<float>(p6));
    const float x98 = fin(at<float>(p6 + 4));
    const float x99 = at<float>(p6 + 8);
    const float x100 = at<float>(p6 + 12);
    const float x101 = vumul(x98, x98);
    float x102 = asfloat((uint32_t)(asint(vuadd(vumul(x97, x97), x101)) | 0));
    int32_t n4{};
    if (fin(x102) >= 0.03239999f)
        n4 = n3;
    else
    {
        x102 = fdiv(0.17999998f, fsqrt(x102));
        const uint32_t p7 = fr + 128;
        const float x103 = at<float>(p7 + 4);
        const float x104 = at<float>(p7 + 8);
        const float x105 = at<float>(p7 + 12);
        const uint32_t p8 = fr + 128;
        at<float>(p8) = vumul(fin(at<float>(p7)), x102);
        at<float>(p8 + 4) = vumul(fin(x103), x102);
        at<float>(p8 + 8) = x104;
        at<float>(p8 + 12) = x105;
        const uint32_t p9 = fr + 128;
        const float x106 = fin(at<float>(p9));
        const float x107 = fin(at<float>(p9 + 4));
        const float x108 = fin(at<float>(p9 + 8));
        const float x109 = fin(at<float>(p9 + 12));
        const uint32_t p10 = fr + 64;
        const float x110 = at<float>(p10 + 4);
        const float x111 = at<float>(p10 + 8);
        const float x112 = at<float>(p10 + 12);
        const float x113 = at<float>(fr + 84);
        const float x114 = at<float>(fr + 88);
        const float x115 = at<float>(fr + 92);
        const float x116 = at<float>(fr + 100);
        const float x117 = at<float>(fr + 104);
        const float x118 = at<float>(fr + 108);
        const float x119 = at<float>(fr + 116);
        const float x120 = at<float>(fr + 120);
        const float x121 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x106), vumul(fin(at<float>(fr + 80)), x107)), vumul(fin(at<float>(fr + 96)), x108)), vumul(fin(at<float>(fr + 112)), x109));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x110), x106), vumul(fin(x113), x107)), vumul(fin(x116), x108)), vumul(fin(x119), x109));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x111), x106), vumul(fin(x114), x107)), vumul(fin(x117), x108)), vumul(fin(x120), x109));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x112), x106), vumul(fin(x115), x107)), vumul(fin(x118), x108)), vumul(fin(x121), x109));
        n4 = n3 | 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x99) | sx64(asint(x100)) << 32);
    vu.hset(8, w15);
    vu.hset(9, w16);
    vu.hset(10, w17);
    vu.hset(11, w18);
    vu.hset(12, w13);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w16);
    vu.hset(15, w18);
    r_f0 = x102;
    return n4;
}

// gamecore_sub_013BBC90 (0x13bbc90)
int32_t gamecore_sub_013BBC90(gptr<S7959> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13bbcb4u);
    iosTransMatrixF(fr + 64, at<int32_t>(p2 + 344) + 1024, -0.14999999f, 0.0f, 0.0f, fr, xd);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(fr + 112)), x3);
    const float x5 = vumul(fin(at<float>(fr + 116)), x3);
    const float x6 = vumul(fin(at<float>(fr + 120)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 64);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = asfloat((uint32_t)w3);
    const float x9 = asfloat((uint32_t)(w3 >> 32));
    const float x10 = asfloat((uint32_t)w6);
    const float x11 = asfloat((uint32_t)(w6 >> 32));
    const float x12 = asfloat((uint32_t)w4);
    const float x13 = asfloat((uint32_t)(w4 >> 32));
    const float x14 = asfloat((uint32_t)w7);
    const float x15 = asfloat((uint32_t)(w7 >> 32));
    const float x16 = asfloat((uint32_t)w5);
    const float x17 = asfloat((uint32_t)(w5 >> 32));
    const float x18 = asfloat((uint32_t)w8);
    const float x19 = asfloat((uint32_t)(w8 >> 32));
    const float x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr) = x8;
    at<float>(fr + 4) = x9;
    at<float>(fr + 8) = x10;
    at<float>(fr + 12) = x11;
    at<float>(fr + 16) = x12;
    at<float>(fr + 20) = x13;
    at<float>(fr + 24) = x14;
    at<float>(fr + 28) = x15;
    at<float>(fr + 32) = x16;
    at<float>(fr + 36) = x17;
    at<float>(fr + 40) = x18;
    at<float>(fr + 44) = x19;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 60) = vuadd(vusub(x20, x20), 1.0f);
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    const float x27 = at<float>(fr + 12);
    const float x28 = at<float>(fr + 20);
    const float x29 = at<float>(fr + 24);
    const float x30 = at<float>(fr + 28);
    const float x31 = at<float>(fr + 36);
    const float x32 = at<float>(fr + 40);
    const float x33 = at<float>(fr + 44);
    const float x34 = at<float>(fr + 52);
    const float x35 = at<float>(fr + 56);
    const float x36 = at<float>(fr + 60);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x21), vumul(fin(at<float>(fr + 16)), x22)), vumul(fin(at<float>(fr + 32)), x23)), vumul(fin(at<float>(fr + 48)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = fin(at<float>(fr + 128));
    const float x38 = fin(at<float>(fr + 132));
    const float x39 = at<float>(fr + 136);
    const float x40 = at<float>(fr + 140);
    const float x41 = vumul(x38, x38);
    const float x42 = asfloat((uint32_t)(asint(vuadd(vumul(x37, x37), x41)) | 0));
    int32_t n2{};
    float x43{};
    if (fin(x42) >= 0.03999999f)
    {
        n2 = 0;
        x43 = 0.03999999f;
    }
    else
    {
        x43 = fdiv(0.17999998f, fsqrt(x42));
        const float x44 = at<float>(fr + 132);
        const float x45 = at<float>(fr + 136);
        const float x46 = at<float>(fr + 140);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x43);
        at<float>(fr + 132) = vumul(fin(x44), x43);
        at<float>(fr + 136) = x45;
        at<float>(fr + 140) = x46;
        const float x47 = fin(at<float>(fr + 128));
        const float x48 = fin(at<float>(fr + 132));
        const float x49 = fin(at<float>(fr + 136));
        const float x50 = fin(at<float>(fr + 140));
        const float x51 = at<float>(fr + 68);
        const float x52 = at<float>(fr + 72);
        const float x53 = at<float>(fr + 76);
        const float x54 = at<float>(fr + 84);
        const float x55 = at<float>(fr + 88);
        const float x56 = at<float>(fr + 92);
        const float x57 = at<float>(fr + 100);
        const float x58 = at<float>(fr + 104);
        const float x59 = at<float>(fr + 108);
        const float x60 = at<float>(fr + 116);
        const float x61 = at<float>(fr + 120);
        const float x62 = at<float>(fr + 124);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x47), vumul(fin(at<float>(fr + 80)), x48)), vumul(fin(at<float>(fr + 96)), x49)), vumul(fin(at<float>(fr + 112)), x50));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        n2 = 1;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x43;
    return n2;
}

// gamecore_sub_013BBE20 (0x13bbe20)
void gamecore_sub_013BBE20(gptr<S7960> p1, int32_t n1)
{
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t n2{}, n3{}, n5{}, n6{};
    int32_t n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    p1->f32_0018 = 0.63661975f;
    p1->f32_0000 = 5.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_000c = 0;
    p1->i32_0010 = 0;
    p1->i32_0014 = 0;
    p1->f32_0024 = 0.63661975f;
    p1->f32_0020 = 0.63661975f;
    p1->f32_001c = 0.63661975f;
    if ((uint32_t)(n1 - 1) < 26u)
    {
        switch (n1 - 1)
        {
        case 0: case 3: case 5: case 7: case 9: case 11: case 14: case 16: case 18: case 20: case 22:
        {
            p1->f32_0000 = 0.29999998f;
            goto L_13bbebc;
        }
        case 1: case 2: case 4: case 6: case 8: case 10: case 13: case 15: case 17: case 19: case 21:
        {
            p1->f32_0000 = 1.0f;
            goto L_13bbebc;
        }
        case 12: case 23: case 24: case 25:
        {
            p1->f32_0000 = 0.5f;
            goto L_13bbebc;
        }
        default: __builtin_unreachable();
        }
    }
L_13bbebc:;
    if ((uint32_t)(n1 - 2) >= 25u)
        x1 = p1->f32_0008;
    else
    {
        switch (n1 - 2)
        {
        case 0: case 22:
        {
            p1->f32_0018 = 1.9098594f;
            x2 = 1.9098594f;
            goto L_13bc098;
        }
        case 1: case 2:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbef0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbef8u>();
            goto L_13bc000;
        }
        case 3: case 4:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbf24u>();
            goto L_13bbfec;
        }
        case 5: case 6: case 16: case 17:
        {
            x4 = -72.0f;
            x5 = 4e+01f;
            n4 = linkhi<0x13bbfe0u>();
            goto L_13bbfec;
        }
        case 7: case 8:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf30u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf38u>();
            goto L_13bc070;
        }
        case 9: case 10:
        {
            p1->f32_0004 = 1.8e+02f;
            p1->f32_0008 = 1e+02f;
            n5 = linkhi<0x13bbf58u>();
            x6 = -1e+02f;
            n6 = linkhi<0x13bbf64u>();
            goto L_13bc070;
        }
        case 11:
        {
            p1->f32_0018 = 0.63661975f;
            x2 = 0.63661975f;
            goto L_13bc098;
        }
        case 12: case 13:
        {
            p1->i32_0004 = 0;
            p1->f32_0008 = 8e+01f;
            n2 = linkhi<0x13bbfa0u>();
            x3 = -7e+01f;
            n3 = linkhi<0x13bbfa8u>();
            goto L_13bc000;
        }
        case 14: case 15:
        {
            x4 = 144.0f;
            x5 = 8e+01f;
            n4 = linkhi<0x13bbfd4u>();
            goto L_13bbfec;
        }
        case 18: case 19:
        {
            p1->i32_0004 = 0;
            n7 = linkhi<0x13bc038u>();
            n8 = linkhi<0x13bc044u>();
            goto L_13bc064;
        }
        case 20: case 21:
        {
            p1->f32_0004 = 1.8e+02f;
            n7 = linkhi<0x13bc050u>();
            n8 = linkhi<0x13bc05cu>();
            goto L_13bc064;
        }
        case 23: case 24:
        {
            p1->f32_0008 = 85.0f;
            p1->f32_0010 = -85.0f;
            goto L_13bc0b8;
        }
        default: __builtin_unreachable();
        }
L_13bc064:;
        p1->f32_0008 = 65.0f;
        n5 = n7;
        x6 = -125.0f;
        n6 = n8;
L_13bc070:;
        n9 = at<int32_t>(n5 + linklo<0x13bc070u>());
        p1->f32_0010 = x6;
        p1->i32_000c = n9;
        p1->i32_0014 = at<int32_t>(n6 + linklo<0x13bc07cu>());
        goto L_13bc0b8;
L_13bbfec:;
        p1->f32_0004 = x4;
        p1->f32_0008 = x5;
        n2 = n4;
        x3 = -8e+01f;
        n3 = linkhi<0x13bbfecu>();
L_13bc000:;
        n10 = at<int32_t>(n2 + linklo<0x13bc000u>());
        p1->f32_0010 = x3;
        p1->i32_000c = n10;
        n11 = at<int32_t>(n3 + linklo<0x13bc018u>());
        p1->f32_0018 = 0.79577476f;
        p1->i32_0014 = n11;
        p1->f32_001c = 0.79577476f;
        goto L_13bc0b8;
L_13bc098:;
        p1->f32_001c = x2;
L_13bc0b8:;
        x1 = p1->f32_0008;
    }
    x7 = p1->f32_0010;
    n12 = p1->i32_000c;
    n13 = p1->i32_0014;
    x8 = p1->f32_0018;
    x9 = p1->f32_001c;
    p1->f32_0004 = -p1->f32_0004;
    p1->f32_001c = x8;
    p1->f32_0008 = -x7;
    p1->f32_0010 = -x1;
    p1->i32_000c = n13;
    p1->i32_0014 = n12;
    p1->f32_0018 = x9;
}

// init_player_expression (0x13bc100)
void init_player_expression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = nico_playerGetExpression(n1, fr);
    init_expression(n2, n1, fr);
    add_node_expression(n2, at<int32_t>(linked<0x13bc128u, 0x13bc12cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc138u, 0x13bc13cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc148u, 0x13bc14cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc158u, 0x13bc15cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc168u, 0x13bc16cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc178u, 0x13bc17cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc188u, 0x13bc18cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc198u, 0x13bc19cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1a8u, 0x13bc1acu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1b8u, 0x13bc1bcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1c8u, 0x13bc1ccu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1d8u, 0x13bc1dcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1e8u, 0x13bc1ecu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc1f8u, 0x13bc1fcu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc208u, 0x13bc20cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc218u, 0x13bc21cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc228u, 0x13bc22cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc238u, 0x13bc23cu>()));
    add_node_expression(n2, at<int32_t>(linked<0x13bc248u, 0x13bc24cu>()));
    const int32_t n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
}

// nico_playerExpression (0x13bc278)
int32_t nico_playerExpression(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return n2;
    n3 = nico_playerGetSightOn(n1, fr);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13bc2ccu);
    p2 = at<int32_t>(p1 + 1400);
    n4 = p2 == 0 ? int32_t(1) : int32_t((uint32_t)at<int32_t>(p2 + 108) >> 10 & 0x1fu);
    n5 = nico_playerGetExpression(n1, fr);
    update_type_expression(n5, n4, 0.0f, g::f32_014657d0);
    gamecore_sub_013BBE20(fr, n4);
    n6 = is_doing_nico_sight_on(n3);
    if (n6 != 1)
    {
        x1 = 0.0f;
        x2 = 0.0f;
    }
    else
    {
        x1 = get_object_local_merge_yaw_nico_sight_on(n3, fr);
        x2 = get_merge_pitch_nico_sight_on(n3);
    }
    x3 = fin(x2);
    x4 = gamecore_sub_013C9050(n1, n4, n3, fr);
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, x1, x5);
    x6 = fin(x5);
    x7 = 0.0f > x6 ? at<float>(fr + 28) : at<float>(fr + 24);
    x8 = 0.0f > x3 ? at<float>(fr + 36) : at<float>(fr + 32);
    n7 = gamecore_sub_013C9158(n4);
    if (n7 != 1)
    {
        x9 = x6 * fin(-x7);
        x10 = x3 * fin(x8);
    }
    else
    {
        x11 = GAMEUTIL_get_cur_interp_ratio_expression(n5);
        if (fin(x11) >= 1.0f)
        {
            x9 = 0.0f;
            x10 = 0.0f;
        }
        else
        {
            n4 = get_pre_type_expression(n5);
            x9 = 0.0f;
            x10 = 0.0f;
        }
    }
    n8 = gamecore_sub_013C9158(n4);
    if (n8 == 0 && (uint32_t)(n4 - 2) < 25u)
    {
        switch (n4 - 2)
        {
        case 0:
        {
            gamecore_sub_013BC5F8(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 1:
        {
            gamecore_sub_013BDFF0(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 2: case 4: case 6: case 8: case 10: case 13: case 15: case 17: case 19: case 21:
        {
            goto L_13bc5b0;
        }
        case 3:
        {
            gamecore_sub_013BFED0(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 5:
        {
            gamecore_sub_013C2500(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 7: case 9:
        {
            gamecore_sub_013C5240(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 11:
        {
            gamecore_sub_013C91A8(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 12:
        {
            gamecore_sub_013C9390(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 14:
        {
            gamecore_sub_013C9578(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 16:
        {
            gamecore_sub_013C9760(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 18: case 20:
        {
            gamecore_sub_013C9948(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 22:
        {
            gamecore_sub_013C6E38(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 23:
        {
            gamecore_sub_013C7D98(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b4;
        }
        case 24:
        {
            gamecore_sub_013C9190(n5, x9, x10, x7, x8, fr);
            goto L_13bc5b0;
        }
        default: __builtin_unreachable();
        }
L_13bc5b0:;
    }
L_13bc5b4:;
    n2 = slot::doit_expression(n5, at<float>(fr), g::f32_014657d0, fr, xd, nd, 0x13bc5c4u);
    return n2;
}

// gamecore_sub_013BC5F8 (0x13bc5f8)
void gamecore_sub_013BC5F8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.04363323f;
    const float x8 = fin(x3) * 0.04363323f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469800;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_014697f8;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w5{};
    if (0.0f > x23)
    {
        const uint64_t w4 = g::u64_01469810;
        w5 = asbits(0.0 - (asdouble(w2) - (double)x22 * asdouble(w4)));
    }
    else
    {
        const uint64_t w6 = g::u64_01469808;
        w5 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w6)));
    }
    uint64_t w8{};
    if (0.0f > x5)
    {
        const uint64_t w7 = g::u64_01469820;
        w8 = asbits(0.0 - (double)x2 * asdouble(w7));
    }
    else
    {
        const uint64_t w9 = g::u64_01469818;
        w8 = asbits((double)x2 * asdouble(w9));
    }
    uint64_t w11{};
    if (0.0f > x23)
    {
        const uint64_t w10 = g::u64_01469830;
        w11 = asbits(asdouble(w8) - (double)x22 * asdouble(w10));
    }
    else
    {
        const uint64_t w12 = g::u64_01469828;
        w11 = asbits(asdouble(w8) + (double)x22 * asdouble(w12));
    }
    uint64_t w14{};
    if (0.0f > x5)
    {
        const uint64_t w13 = g::u64_01469840;
        w14 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    else
    {
        const uint64_t w15 = g::u64_01469838;
        w14 = asbits((double)x2 * asdouble(w15));
    }
    uint64_t w17{};
    if (0.0f > x23)
    {
        const uint64_t w16 = g::u64_01469850;
        w17 = asbits(asdouble(w14) - (double)x22 * asdouble(w16));
    }
    else
    {
        const uint64_t w18 = g::u64_01469848;
        w17 = asbits(asdouble(w14) + (double)x22 * asdouble(w18));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bca60u, 0x13bca64u>()), 1, (float)asdouble(w17), (float)asdouble(w11), (float)asdouble(w5));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w20{};
    if (0.0f > x25)
    {
        const uint64_t w19 = g::u64_01469860;
        w20 = asbits(0.0 - (double)x24 * asdouble(w19));
    }
    else
    {
        const uint64_t w21 = g::u64_01469858;
        w20 = asbits((double)x24 * asdouble(w21));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w23{};
    if (0.0f > x27)
    {
        const uint64_t w22 = g::u64_01469870;
        w23 = asbits(0.0 - (asdouble(w20) - (double)x26 * asdouble(w22)));
    }
    else
    {
        const uint64_t w24 = g::u64_01469868;
        w23 = asbits(0.0 - (asdouble(w20) + (double)x26 * asdouble(w24)));
    }
    uint64_t w26{};
    if (0.0f > x25)
    {
        const uint64_t w25 = g::u64_01469880;
        w26 = asbits(0.0 - (double)x24 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_01469878;
        w26 = asbits((double)x24 * asdouble(w27));
    }
    uint64_t w29{};
    if (0.0f > x27)
    {
        const uint64_t w28 = g::u64_01469890;
        w29 = asbits(asdouble(w26) - (double)x26 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_01469888;
        w29 = asbits(asdouble(w26) + (double)x26 * asdouble(w30));
    }
    uint64_t w32{};
    if (0.0f > x25)
    {
        const uint64_t w31 = g::u64_014698a0;
        w32 = asbits(0.0 - (double)x24 * asdouble(w31));
    }
    else
    {
        const uint64_t w33 = g::u64_01469898;
        w32 = asbits((double)x24 * asdouble(w33));
    }
    uint64_t w35{};
    if (0.0f > x27)
    {
        const uint64_t w34 = g::u64_014698b0;
        w35 = asbits(asdouble(w32) - (double)x26 * asdouble(w34));
    }
    else
    {
        const uint64_t w36 = g::u64_014698a8;
        w35 = asbits(asdouble(w32) + (double)x26 * asdouble(w36));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bcd58u, 0x13bcd5cu>()), 0, (float)asdouble(w35), (float)asdouble(w29), (float)asdouble(w23));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    const int32_t n1 = at<int32_t>(linked<0x13bcd78u, 0x13bcd84u>());
    uint64_t w38{};
    if (0.0f > x29)
    {
        const uint64_t w37 = g::u64_014698c0;
        w38 = asbits(0.0 - (double)x28 * asdouble(w37));
    }
    else
    {
        const uint64_t w39 = g::u64_014698b8;
        w38 = asbits((double)x28 * asdouble(w39));
    }
    uint64_t w41{};
    if (0.0f > x29)
    {
        const uint64_t w40 = g::u64_014698d0;
        w41 = asbits(0.0 - (double)x28 * asdouble(w40));
    }
    else
    {
        const uint64_t w42 = g::u64_014698c8;
        w41 = asbits((double)x28 * asdouble(w42));
    }
    float x30{};
    if (0.0f > x29)
    {
        const uint64_t w43 = g::u64_014698d8;
        x30 = (float)((double)x28 * asdouble(w43));
    }
    else
        x30 = g::f32_014697f4;
    set_node_data_expression(p1, n1, 0, (float)asdouble(w38), (float)asdouble(w41), x30);
    const float x31 = at<float>(fr + 4);
    const float x32 = fin(x31);
    uint64_t w45{};
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_014698e8;
        w45 = asbits(0.0 - (double)x31 * asdouble(w44));
    }
    else
    {
        const uint64_t w46 = g::u64_014698e0;
        w45 = asbits((double)x31 * asdouble(w46));
    }
    const float x33 = at<float>(fr);
    const float x34 = fin(x33);
    uint64_t w48{};
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_014698f8;
        w48 = asbits(0.0 - (asdouble(w45) - (double)x33 * asdouble(w47)));
    }
    else
    {
        const uint64_t w49 = g::u64_014698f0;
        w48 = asbits(0.0 - (asdouble(w45) + (double)x33 * asdouble(w49)));
    }
    uint64_t w51{};
    if (0.0f > x32)
    {
        const uint64_t w50 = g::u64_01469908;
        w51 = asbits(0.0 - (double)x31 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_01469900;
        w51 = asbits((double)x31 * asdouble(w52));
    }
    uint64_t w54{};
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469910;
        w54 = asbits(asdouble(w51) - (double)x33 * asdouble(w53));
    }
    else
        w54 = asbits(asdouble(w51) + (double)x33 * 6.5);
    uint64_t w56{};
    if (0.0f > x32)
    {
        const uint64_t w55 = g::u64_01469918;
        w56 = asbits(0.0 - (double)x31 * asdouble(w55));
    }
    else
        w56 = asbits((double)(x32 * -24.0f));
    uint64_t w58{};
    if (0.0f > x34)
    {
        const uint64_t w57 = g::u64_01469928;
        w58 = asbits(asdouble(w56) - (double)x33 * asdouble(w57));
    }
    else
    {
        const uint64_t w59 = g::u64_01469920;
        w58 = asbits(asdouble(w56) + (double)x33 * asdouble(w59));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd198u, 0x13bd19cu>()), 0, (float)asdouble(w58), (float)asdouble(w54), (float)asdouble(w48));
    const float x35 = at<float>(fr + 4);
    const float x36 = fin(x35);
    const int32_t n2 = at<int32_t>(linked<0x13bd1b8u, 0x13bd1c4u>());
    uint64_t w61{};
    if (0.0f > x36)
    {
        const uint64_t w60 = g::u64_01469938;
        w61 = asbits(0.0 - (double)x35 * asdouble(w60));
    }
    else
    {
        const uint64_t w62 = g::u64_01469930;
        w61 = asbits((double)x35 * asdouble(w62));
    }
    uint64_t w64{};
    if (0.0f > x36)
    {
        const uint64_t w63 = g::u64_01469948;
        w64 = asbits(0.0 - (double)x35 * asdouble(w63));
    }
    else
    {
        const uint64_t w65 = g::u64_01469940;
        w64 = asbits((double)x35 * asdouble(w65));
    }
    float x37{};
    if (0.0f > x36)
    {
        const uint64_t w66 = g::u64_01469950;
        x37 = (float)((double)x35 * asdouble(w66));
    }
    else
        x37 = g::f32_014697f4;
    set_node_data_expression(p1, n2, 0, (float)asdouble(w61), (float)asdouble(w64), x37);
    const float x38 = at<float>(fr + 4);
    const float x39 = fin(x38);
    uint64_t w67{};
    if (0.0f <= x39)
        w67 = 0ull;
    else
    {
        const uint64_t w68 = g::u64_01469958;
        w67 = asbits(0.0 - (double)x38 * asdouble(w68));
    }
    const float x40 = at<float>(fr);
    const float x41 = fin(x40);
    uint64_t w70{};
    if (0.0f > x41)
    {
        const uint64_t w69 = g::u64_01469968;
        w70 = asbits(0.0 - (asdouble(w67) - (double)x40 * asdouble(w69)));
    }
    else
    {
        const uint64_t w71 = g::u64_01469960;
        w70 = asbits(0.0 - (asdouble(w67) + (double)x40 * asdouble(w71)));
    }
    uint64_t w73{};
    if (0.0f > x39)
    {
        const uint64_t w72 = g::u64_01469978;
        w73 = asbits(0.0 - (double)x38 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469970;
        w73 = asbits((double)x38 * asdouble(w74));
    }
    uint64_t w76{};
    if (0.0f > x41)
    {
        const uint64_t w75 = g::u64_01469988;
        w76 = asbits(asdouble(w73) - (double)x40 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469980;
        w76 = asbits(asdouble(w73) + (double)x40 * asdouble(w77));
    }
    uint64_t w79{};
    if (0.0f > x39)
    {
        const uint64_t w78 = g::u64_01469998;
        w79 = asbits(0.0 - (double)x38 * asdouble(w78));
    }
    else
    {
        const uint64_t w80 = g::u64_01469990;
        w79 = asbits((double)x38 * asdouble(w80));
    }
    uint64_t w82{};
    if (0.0f > x41)
    {
        const uint64_t w81 = g::u64_014699a8;
        w82 = asbits(asdouble(w79) - (double)x40 * asdouble(w81));
    }
    else
    {
        const uint64_t w83 = g::u64_014699a0;
        w82 = asbits(asdouble(w79) + (double)x40 * asdouble(w83));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd5c0u, 0x13bd5c4u>()), 0, (float)asdouble(w82), (float)asdouble(w76), (float)asdouble(w70));
    const float x42 = at<float>(fr + 4);
    const float x43 = fin(x42);
    const int32_t n3 = at<int32_t>(linked<0x13bd5e0u, 0x13bd5f0u>());
    float x44{};
    if (0.0f <= x43)
        x44 = 0.0f;
    else
    {
        const uint64_t w84 = g::u64_014699b0;
        x44 = (float)(0.0 - (double)x42 * asdouble(w84));
    }
    float x45{};
    if (0.0f <= x43)
        x45 = 0.0f;
    else
    {
        const uint64_t w85 = g::u64_014699b8;
        x45 = (float)(0.0 - (double)x42 * asdouble(w85));
    }
    set_node_data_expression(p1, n3, 0, x44, x45, 0.0f);
    const float x46 = at<float>(fr + 4);
    const float x47 = fin(x46);
    uint64_t w87{};
    if (0.0f > x47)
    {
        const uint64_t w86 = g::u64_014699c8;
        w87 = asbits(0.0 - (double)x46 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_014699c0;
        w87 = asbits((double)x46 * asdouble(w88));
    }
    const float x48 = at<float>(fr);
    const float x49 = fin(x48);
    uint64_t w89{};
    if (0.0f > x49)
        w89 = asbits(0.0 - (asdouble(w87) + 0.0));
    else
    {
        const uint64_t w90 = g::u64_014699d0;
        w89 = asbits(0.0 - (asdouble(w87) + (double)x48 * asdouble(w90)));
    }
    uint64_t w92{};
    if (0.0f > x47)
    {
        const uint64_t w91 = g::u64_014699e0;
        w92 = asbits(0.0 - (double)x46 * asdouble(w91));
    }
    else
    {
        const uint64_t w93 = g::u64_014699d8;
        w92 = asbits((double)x46 * asdouble(w93));
    }
    uint64_t w94{};
    if (0.0f > x49)
        w94 = asbits(asdouble(w92) + 0.0);
    else
    {
        const uint64_t w95 = g::u64_014699e8;
        w94 = asbits(asdouble(w92) + (double)x48 * asdouble(w95));
    }
    uint64_t w97{};
    if (0.0f > x47)
    {
        const uint64_t w96 = g::u64_014699f8;
        w97 = asbits(0.0 - (double)x46 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_014699f0;
        w97 = asbits((double)x46 * asdouble(w98));
    }
    uint64_t w99{};
    if (0.0f > x49)
        w99 = asbits(asdouble(w97) + 0.0);
    else
    {
        const uint64_t w100 = g::u64_01469a00;
        w99 = asbits(asdouble(w97) + (double)x48 * asdouble(w100));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bd92cu, 0x13bd930u>()), 0, (float)asdouble(w99), (float)asdouble(w94), (float)asdouble(w89));
    const float x50 = at<float>(fr + 4);
    const float x51 = fin(x50);
    const int32_t n4 = at<int32_t>(linked<0x13bd94cu, 0x13bd958u>());
    uint64_t w102{};
    if (0.0f > x51)
    {
        const uint64_t w101 = g::u64_01469a10;
        w102 = asbits(0.0 - (double)x50 * asdouble(w101));
    }
    else
    {
        const uint64_t w103 = g::u64_01469a08;
        w102 = asbits((double)x50 * asdouble(w103));
    }
    uint64_t w105{};
    if (0.0f > x51)
    {
        const uint64_t w104 = g::u64_01469a20;
        w105 = asbits(0.0 - (double)x50 * asdouble(w104));
    }
    else
    {
        const uint64_t w106 = g::u64_01469a18;
        w105 = asbits((double)x50 * asdouble(w106));
    }
    float x52{};
    if (0.0f > x51)
    {
        const uint64_t w107 = g::u64_01469a28;
        x52 = (float)((double)x50 * asdouble(w107));
    }
    else
        x52 = g::f32_014697f4;
    set_node_data_expression(p1, n4, 0, (float)asdouble(w102), (float)asdouble(w105), x52);
    const float x53 = at<float>(fr + 4);
    const float x54 = fin(x53);
    const int32_t n5 = at<int32_t>(linked<0x13bda9cu, 0x13bdaa8u>());
    uint64_t w109{};
    if (0.0f > x54)
    {
        const uint64_t w108 = g::u64_01469a38;
        w109 = asbits(0.0 - (double)x53 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469a30;
        w109 = asbits((double)x53 * asdouble(w110));
    }
    uint64_t w112{};
    if (0.0f > x54)
    {
        const uint64_t w111 = g::u64_01469a48;
        w112 = asbits(0.0 - (double)x53 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469a40;
        w112 = asbits((double)x53 * asdouble(w113));
    }
    float x55{};
    if (0.0f > x54)
    {
        const uint64_t w114 = g::u64_01469a50;
        x55 = (float)((double)x53 * asdouble(w114));
    }
    else
        x55 = g::f32_014697f4;
    set_node_data_expression(p1, n5, 0, (float)asdouble(w109), (float)asdouble(w112), x55);
    const float x56 = at<float>(fr + 4);
    const float x57 = fin(x56);
    const int32_t n6 = at<int32_t>(linked<0x13bdbecu, 0x13bdbf8u>());
    float x58{};
    if (0.0f > x57)
        x58 = 0.0f;
    else
    {
        const uint64_t w115 = g::u64_01469a58;
        x58 = (float)((double)x56 * asdouble(w115));
    }
    uint64_t w117{};
    if (0.0f > x57)
    {
        const uint64_t w116 = g::u64_01469a68;
        w117 = asbits(0.0 - (double)x56 * asdouble(w116));
    }
    else
    {
        const uint64_t w118 = g::u64_01469a60;
        w117 = asbits((double)x56 * asdouble(w118));
    }
    set_node_data_expression(p1, n6, 1, x58, (float)asdouble(w117), 0.0f);
    const float x59 = at<float>(fr + 4);
    const float x60 = fin(x59);
    uint64_t w120{};
    if (0.0f > x60)
    {
        const uint64_t w119 = g::u64_01469a78;
        w120 = asbits(0.0 - (double)x59 * asdouble(w119));
    }
    else
    {
        const uint64_t w121 = g::u64_01469a70;
        w120 = asbits((double)x59 * asdouble(w121));
    }
    const float x61 = at<float>(fr);
    const float x62 = fin(x61);
    uint64_t w123{};
    if (0.0f > x62)
    {
        const uint64_t w122 = g::u64_01469a88;
        w123 = asbits(0.0 - (asdouble(w120) - (double)x61 * asdouble(w122)));
    }
    else
    {
        const uint64_t w124 = g::u64_01469a80;
        w123 = asbits(0.0 - (asdouble(w120) + (double)x61 * asdouble(w124)));
    }
    uint64_t w126{};
    if (0.0f > x60)
    {
        const uint64_t w125 = g::u64_01469a98;
        w126 = asbits(0.0 - (double)x59 * asdouble(w125));
    }
    else
    {
        const uint64_t w127 = g::u64_01469a90;
        w126 = asbits((double)x59 * asdouble(w127));
    }
    uint64_t w129{};
    if (0.0f > x62)
    {
        const uint64_t w128 = g::u64_01469aa8;
        w129 = asbits(asdouble(w126) - (double)x61 * asdouble(w128));
    }
    else
    {
        const uint64_t w130 = g::u64_01469aa0;
        w129 = asbits(asdouble(w126) + (double)x61 * asdouble(w130));
    }
    uint64_t w132{};
    if (0.0f > x60)
    {
        const uint64_t w131 = g::u64_01469ab8;
        w132 = asbits(0.0 - (double)x59 * asdouble(w131));
    }
    else
    {
        const uint64_t w133 = g::u64_01469ab0;
        w132 = asbits((double)x59 * asdouble(w133));
    }
    uint64_t w135{};
    if (0.0f > x62)
    {
        const uint64_t w134 = g::u64_01469ac8;
        w135 = asbits(asdouble(w132) - (double)x61 * asdouble(w134));
    }
    else
    {
        const uint64_t w136 = g::u64_01469ac0;
        w135 = asbits(asdouble(w132) + (double)x61 * asdouble(w136));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bdf98u, 0x13bdf9cu>()), 0, (float)asdouble(w135), (float)asdouble(w129), (float)asdouble(w123));
}

// gamecore_sub_013BDFF0 (0x13bdff0)
void gamecore_sub_013BDFF0(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_01469ad8;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_01469ad0;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w4{};
    if (0.0f > x23)
        w4 = asbits(0.0 - (asdouble(w2) + 0.0));
    else
    {
        const uint64_t w5 = g::u64_01469ae0;
        w4 = asbits(0.0 - (asdouble(w2) + (double)x22 * asdouble(w5)));
    }
    uint64_t w7{};
    if (0.0f > x5)
    {
        const uint64_t w6 = g::u64_01469af0;
        w7 = asbits(0.0 - (double)x2 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_01469ae8;
        w7 = asbits((double)x2 * asdouble(w8));
    }
    uint64_t w9{};
    if (0.0f > x23)
        w9 = asbits(asdouble(w7) + 0.0);
    else
    {
        const uint64_t w10 = g::u64_01469af8;
        w9 = asbits(asdouble(w7) + (double)x22 * asdouble(w10));
    }
    uint64_t w12{};
    if (0.0f > x5)
    {
        const uint64_t w11 = g::u64_01469b08;
        w12 = asbits(0.0 - (double)x2 * asdouble(w11));
    }
    else
    {
        const uint64_t w13 = g::u64_01469b00;
        w12 = asbits((double)x2 * asdouble(w13));
    }
    uint64_t w15{};
    if (0.0f > x23)
    {
        const uint64_t w14 = g::u64_01469b18;
        w15 = asbits(asdouble(w12) - (double)x22 * asdouble(w14));
    }
    else
    {
        const uint64_t w16 = g::u64_01469b10;
        w15 = asbits(asdouble(w12) + (double)x22 * asdouble(w16));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be428u, 0x13be42cu>()), 1, (float)asdouble(w15), (float)asdouble(w9), (float)asdouble(w4));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w18{};
    if (0.0f > x25)
    {
        const uint64_t w17 = g::u64_01469b28;
        w18 = asbits(0.0 - (double)x24 * asdouble(w17));
    }
    else
    {
        const uint64_t w19 = g::u64_01469b20;
        w18 = asbits((double)x24 * asdouble(w19));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w21{};
    if (0.0f > x27)
    {
        const uint64_t w20 = g::u64_01469b38;
        w21 = asbits(0.0 - (asdouble(w18) - (double)x26 * asdouble(w20)));
    }
    else
    {
        const uint64_t w22 = g::u64_01469b30;
        w21 = asbits(0.0 - (asdouble(w18) + (double)x26 * asdouble(w22)));
    }
    uint64_t w24{};
    if (0.0f > x25)
    {
        const uint64_t w23 = g::u64_01469b48;
        w24 = asbits(0.0 - (double)x24 * asdouble(w23));
    }
    else
    {
        const uint64_t w25 = g::u64_01469b40;
        w24 = asbits((double)x24 * asdouble(w25));
    }
    uint64_t w27{};
    if (0.0f > x27)
    {
        const uint64_t w26 = g::u64_01469b58;
        w27 = asbits(asdouble(w24) - (double)x26 * asdouble(w26));
    }
    else
    {
        const uint64_t w28 = g::u64_01469b50;
        w27 = asbits(asdouble(w24) + (double)x26 * asdouble(w28));
    }
    uint64_t w30{};
    if (0.0f > x25)
    {
        const uint64_t w29 = g::u64_01469b68;
        w30 = asbits(0.0 - (double)x24 * asdouble(w29));
    }
    else
    {
        const uint64_t w31 = g::u64_01469b60;
        w30 = asbits((double)x24 * asdouble(w31));
    }
    uint64_t w33{};
    if (0.0f > x27)
    {
        const uint64_t w32 = g::u64_01469b78;
        w33 = asbits(asdouble(w30) - (double)x26 * asdouble(w32));
    }
    else
    {
        const uint64_t w34 = g::u64_01469b70;
        w33 = asbits(asdouble(w30) + (double)x26 * asdouble(w34));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13be720u, 0x13be724u>()), 0, (float)asdouble(w33), (float)asdouble(w27), (float)asdouble(w21));
    const float x28 = at<float>(fr + 4);
    const float x29 = fin(x28);
    uint64_t w36{};
    if (0.0f > x29)
    {
        const uint64_t w35 = g::u64_01469b88;
        w36 = asbits(0.0 - (double)x28 * asdouble(w35));
    }
    else
    {
        const uint64_t w37 = g::u64_01469b80;
        w36 = asbits((double)x28 * asdouble(w37));
    }
    const float x30 = at<float>(fr);
    const float x31 = fin(x30);
    uint64_t w39{};
    if (0.0f > x31)
    {
        const uint64_t w38 = g::u64_01469b98;
        w39 = asbits(asdouble(w36) - (double)x30 * asdouble(w38));
    }
    else
    {
        const uint64_t w40 = g::u64_01469b90;
        w39 = asbits(asdouble(w36) + (double)x30 * asdouble(w40));
    }
    uint64_t w42{};
    if (0.0f > x29)
    {
        const uint64_t w41 = g::u64_01469ba8;
        w42 = asbits(0.0 - (double)x28 * asdouble(w41));
    }
    else
    {
        const uint64_t w43 = g::u64_01469ba0;
        w42 = asbits((double)x28 * asdouble(w43));
    }
    uint64_t w44{};
    if (0.0f > x31)
        w44 = asbits(asdouble(w42) + 0.0);
    else
    {
        const uint64_t w45 = g::u64_01469bb0;
        w44 = asbits(asdouble(w42) + (double)x30 * asdouble(w45));
    }
    const float x32 = at<float>(fr + 4);
    const int32_t n1 = at<int32_t>(linked<0x13be8f8u, 0x13be908u>());
    const double d1 = (double)x32 * asdouble(g::u64_01469bb8);
    const uint64_t w46 = 0.0f > x29 ? asbits(d1) : asbits(0.0 - d1);
    set_node_data_expression(p1, n1, 0, (float)asdouble(w44), (float)asdouble(w39), (float)asdouble(w46));
    const float x33 = at<float>(fr + 4);
    const float x34 = fin(x33);
    uint64_t w48{};
    if (0.0f > x34)
    {
        const uint64_t w47 = g::u64_01469bc8;
        w48 = asbits(0.0 - (double)x33 * asdouble(w47));
    }
    else
    {
        const uint64_t w49 = g::u64_01469bc0;
        w48 = asbits((double)x33 * asdouble(w49));
    }
    const float x35 = at<float>(fr);
    const float x36 = fin(x35);
    uint64_t w51{};
    if (0.0f > x36)
    {
        const uint64_t w50 = g::u64_01469bd8;
        w51 = asbits(0.0 - (asdouble(w48) - (double)x35 * asdouble(w50)));
    }
    else
    {
        const uint64_t w52 = g::u64_01469bd0;
        w51 = asbits(0.0 - (asdouble(w48) + (double)x35 * asdouble(w52)));
    }
    uint64_t w54{};
    if (0.0f > x34)
    {
        const uint64_t w53 = g::u64_01469be8;
        w54 = asbits(0.0 - (double)x33 * asdouble(w53));
    }
    else
    {
        const uint64_t w55 = g::u64_01469be0;
        w54 = asbits((double)x33 * asdouble(w55));
    }
    uint64_t w57{};
    if (0.0f > x36)
    {
        const uint64_t w56 = g::u64_01469bf8;
        w57 = asbits(asdouble(w54) - (double)x35 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_01469bf0;
        w57 = asbits(asdouble(w54) + (double)x35 * asdouble(w58));
    }
    uint64_t w60{};
    if (0.0f > x34)
    {
        const uint64_t w59 = g::u64_01469c08;
        w60 = asbits(0.0 - (double)x33 * asdouble(w59));
    }
    else
    {
        const uint64_t w61 = g::u64_01469c00;
        w60 = asbits((double)x33 * asdouble(w61));
    }
    uint64_t w63{};
    if (0.0f > x36)
    {
        const uint64_t w62 = g::u64_01469c18;
        w63 = asbits(asdouble(w60) - (double)x35 * asdouble(w62));
    }
    else
    {
        const uint64_t w64 = g::u64_01469c10;
        w63 = asbits(asdouble(w60) + (double)x35 * asdouble(w64));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bec38u, 0x13bec3cu>()), 0, (float)asdouble(w63), (float)asdouble(w57), (float)asdouble(w51));
    const float x37 = at<float>(fr + 4);
    const float x38 = fin(x37);
    uint64_t w65{};
    if (0.0f > x38)
        w65 = asbits((double)x37 * asdouble(g::u64_01469c28));
    else
    {
        const uint64_t w66 = g::u64_01469c20;
        w65 = asbits(0.0 - (double)x37 * asdouble(w66));
    }
    const float x39 = at<float>(fr);
    const float x40 = fin(x39);
    uint64_t w67{};
    if (0.0f > x40)
        w67 = asbits(asdouble(w65) + 0.0);
    else
    {
        const uint64_t w68 = g::u64_01469c30;
        w67 = asbits(asdouble(w65) + (double)x39 * asdouble(w68));
    }
    uint64_t w70{};
    if (0.0f > x38)
    {
        const uint64_t w69 = g::u64_01469c40;
        w70 = asbits(0.0 - (double)x37 * asdouble(w69));
    }
    else
    {
        const uint64_t w71 = g::u64_01469c38;
        w70 = asbits((double)x37 * asdouble(w71));
    }
    uint64_t w73{};
    if (0.0f > x40)
    {
        const uint64_t w72 = g::u64_01469c50;
        w73 = asbits(asdouble(w70) - (double)x39 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_01469c48;
        w73 = asbits(asdouble(w70) + (double)x39 * asdouble(w74));
    }
    uint64_t w76{};
    if (0.0f > x38)
    {
        const uint64_t w75 = g::u64_01469c60;
        w76 = asbits(0.0 - (double)x37 * asdouble(w75));
    }
    else
    {
        const uint64_t w77 = g::u64_01469c58;
        w76 = asbits((double)x37 * asdouble(w77));
    }
    uint64_t w78{};
    if (0.0f > x40)
        w78 = asbits(asdouble(w76) + 0.0);
    else
    {
        const uint64_t w79 = g::u64_01469c68;
        w78 = asbits(asdouble(w76) + (double)x39 * asdouble(w79));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13beedcu, 0x13beee0u>()), 0, (float)asdouble(w78), (float)asdouble(w73), (float)asdouble(w67));
    const float x41 = at<float>(fr + 4);
    const float x42 = fin(x41);
    uint64_t w81{};
    if (0.0f > x42)
    {
        const uint64_t w80 = g::u64_01469c78;
        w81 = asbits(0.0 - (double)x41 * asdouble(w80));
    }
    else
    {
        const uint64_t w82 = g::u64_01469c70;
        w81 = asbits((double)x41 * asdouble(w82));
    }
    const float x43 = at<float>(fr);
    const float x44 = fin(x43);
    uint64_t w84{};
    if (0.0f > x44)
    {
        const uint64_t w83 = g::u64_01469c88;
        w84 = asbits(asdouble(w81) - (double)x43 * asdouble(w83));
    }
    else
    {
        const uint64_t w85 = g::u64_01469c80;
        w84 = asbits(asdouble(w81) + (double)x43 * asdouble(w85));
    }
    uint64_t w87{};
    if (0.0f > x42)
    {
        const uint64_t w86 = g::u64_01469c98;
        w87 = asbits(0.0 - (double)x41 * asdouble(w86));
    }
    else
    {
        const uint64_t w88 = g::u64_01469c90;
        w87 = asbits((double)x41 * asdouble(w88));
    }
    uint64_t w90{};
    if (0.0f > x44)
    {
        const uint64_t w89 = g::u64_01469ca8;
        w90 = asbits(asdouble(w87) - (double)x43 * asdouble(w89));
    }
    else
    {
        const uint64_t w91 = g::u64_01469ca0;
        w90 = asbits(asdouble(w87) + (double)x43 * asdouble(w91));
    }
    const int32_t n2 = at<int32_t>(linked<0x13bf0d0u, 0x13bf0e4u>());
    uint64_t w92{};
    if (0.0f > x42)
        w92 = asbits((double)x41 * asdouble(g::u64_01469cb8));
    else
    {
        const uint64_t w93 = g::u64_01469cb0;
        w92 = asbits(0.0 - (double)x41 * asdouble(w93));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w90), (float)asdouble(w84), (float)asdouble(w92));
    const float x45 = at<float>(fr + 4);
    const float x46 = fin(x45);
    const int32_t n3 = at<int32_t>(linked<0x13bf164u, 0x13bf174u>());
    float x47{};
    if (0.0f <= x46)
        x47 = 0.0f;
    else
    {
        const uint64_t w94 = g::u64_01469cc0;
        x47 = (float)(0.0 - (double)x45 * asdouble(w94));
    }
    float x48{};
    if (0.0f <= x46)
        x48 = 0.0f;
    else
    {
        const uint64_t w95 = g::u64_01469cc8;
        x48 = (float)(0.0 - (double)x45 * asdouble(w95));
    }
    set_node_data_expression(p1, n3, 0, x47, x48, 0.0f);
    const float x49 = at<float>(fr + 4);
    const float x50 = fin(x49);
    uint64_t w97{};
    if (0.0f > x50)
    {
        const uint64_t w96 = g::u64_01469cd8;
        w97 = asbits(0.0 - (double)x49 * asdouble(w96));
    }
    else
    {
        const uint64_t w98 = g::u64_01469cd0;
        w97 = asbits((double)x49 * asdouble(w98));
    }
    const float x51 = at<float>(fr);
    const float x52 = fin(x51);
    uint64_t w100{};
    if (0.0f > x52)
    {
        const uint64_t w99 = g::u64_01469ce8;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w99)));
    }
    else
    {
        const uint64_t w101 = g::u64_01469ce0;
        w100 = asbits(0.0 - (asdouble(w97) + (double)x51 * asdouble(w101)));
    }
    uint64_t w103{};
    if (0.0f > x50)
    {
        const uint64_t w102 = g::u64_01469cf8;
        w103 = asbits(0.0 - (double)x49 * asdouble(w102));
    }
    else
    {
        const uint64_t w104 = g::u64_01469cf0;
        w103 = asbits((double)x49 * asdouble(w104));
    }
    uint64_t w106{};
    if (0.0f > x52)
    {
        const uint64_t w105 = g::u64_01469d08;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_01469d00;
        w106 = asbits(asdouble(w103) + (double)x51 * asdouble(w107));
    }
    uint64_t w109{};
    if (0.0f > x50)
    {
        const uint64_t w108 = g::u64_01469d18;
        w109 = asbits(0.0 - (double)x49 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_01469d10;
        w109 = asbits((double)x49 * asdouble(w110));
    }
    uint64_t w112{};
    if (0.0f > x52)
    {
        const uint64_t w111 = g::u64_01469d28;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_01469d20;
        w112 = asbits(asdouble(w109) + (double)x51 * asdouble(w113));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf504u, 0x13bf508u>()), 0, (float)asdouble(w112), (float)asdouble(w106), (float)asdouble(w100));
    const float x53 = at<float>(fr + 4);
    const double d2 = (double)x53 * asdouble(g::u64_01469d30);
    const float x54 = at<float>(fr + 4);
    const float x55 = fin(x54);
    float x56{};
    uint64_t w114{};
    if (0.0f <= x55)
    {
        x56 = at<float>(fr);
        w114 = asbits(d2);
    }
    else
    {
        x56 = at<float>(fr);
        w114 = asbits(0.0 - d2);
    }
    const float x57 = fin(x56);
    uint64_t w115{};
    if (0.0f > x57)
        w115 = asbits(0.0 - (asdouble(w114) + 0.0));
    else
    {
        const uint64_t w116 = g::u64_01469d38;
        w115 = asbits(0.0 - (asdouble(w114) + (double)x56 * asdouble(w116)));
    }
    uint64_t w118{};
    if (0.0f > x55)
    {
        const uint64_t w117 = g::u64_01469d48;
        w118 = asbits(0.0 - (double)x54 * asdouble(w117));
    }
    else
    {
        const uint64_t w119 = g::u64_01469d40;
        w118 = asbits((double)x54 * asdouble(w119));
    }
    uint64_t w121{};
    if (0.0f > x57)
    {
        const uint64_t w120 = g::u64_01469d50;
        w121 = asbits(asdouble(w118) - (double)x56 * asdouble(w120));
    }
    else
        w121 = asbits(asdouble(w118) + 0.0);
    uint64_t w123{};
    if (0.0f > x55)
    {
        const uint64_t w122 = g::u64_01469d60;
        w123 = asbits(0.0 - (double)x54 * asdouble(w122));
    }
    else
    {
        const uint64_t w124 = g::u64_01469d58;
        w123 = asbits((double)x54 * asdouble(w124));
    }
    uint64_t w125{};
    if (0.0f > x57)
        w125 = asbits(asdouble(w123) + 0.0);
    else
    {
        const uint64_t w126 = g::u64_01469d68;
        w125 = asbits(asdouble(w123) + (double)x56 * asdouble(w126));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bf784u, 0x13bf788u>()), 0, (float)asdouble(w125), (float)asdouble(w121), (float)asdouble(w115));
    const float x58 = at<float>(fr + 4);
    const float x59 = fin(x58);
    uint64_t w128{};
    if (0.0f > x59)
    {
        const uint64_t w127 = g::u64_01469d78;
        w128 = asbits(0.0 - (double)x58 * asdouble(w127));
    }
    else
    {
        const uint64_t w129 = g::u64_01469d70;
        w128 = asbits((double)x58 * asdouble(w129));
    }
    const float x60 = at<float>(fr);
    const float x61 = fin(x60);
    uint64_t w130{};
    if (0.0f > x61)
        w130 = asbits(0.0 - (asdouble(w128) + 0.0));
    else
    {
        const uint64_t w131 = g::u64_01469d80;
        w130 = asbits(0.0 - (asdouble(w128) + (double)x60 * asdouble(w131)));
    }
    uint64_t w133{};
    if (0.0f > x59)
    {
        const uint64_t w132 = g::u64_01469d90;
        w133 = asbits(0.0 - (double)x58 * asdouble(w132));
    }
    else
    {
        const uint64_t w134 = g::u64_01469d88;
        w133 = asbits((double)x58 * asdouble(w134));
    }
    uint64_t w135{};
    if (0.0f > x61)
        w135 = asbits(asdouble(w133) + 0.0);
    else
    {
        const uint64_t w136 = g::u64_01469d98;
        w135 = asbits(asdouble(w133) + (double)x60 * asdouble(w136));
    }
    uint64_t w138{};
    if (0.0f > x59)
    {
        const uint64_t w137 = g::u64_01469da8;
        w138 = asbits(0.0 - (double)x58 * asdouble(w137));
    }
    else
    {
        const uint64_t w139 = g::u64_01469da0;
        w138 = asbits((double)x58 * asdouble(w139));
    }
    uint64_t w141{};
    if (0.0f > x61)
    {
        const uint64_t w140 = g::u64_01469db8;
        w141 = asbits(asdouble(w138) - (double)x60 * asdouble(w140));
    }
    else
    {
        const uint64_t w142 = g::u64_01469db0;
        w141 = asbits(asdouble(w138) + (double)x60 * asdouble(w142));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfa50u, 0x13bfa54u>()), 0, (float)asdouble(w141), (float)asdouble(w135), (float)asdouble(w130));
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w144{};
    if (0.0f > x63)
    {
        const uint64_t w143 = g::u64_01469dc8;
        w144 = asbits(0.0 - (double)x62 * asdouble(w143));
    }
    else
    {
        const uint64_t w145 = g::u64_01469dc0;
        w144 = asbits((double)x62 * asdouble(w145));
    }
    const float x64 = at<float>(fr);
    uint64_t w147{};
    if (0.0f > fin(x64))
    {
        const uint64_t w146 = g::u64_01469dd8;
        w147 = asbits(asdouble(w144) - (double)x64 * asdouble(w146));
    }
    else
    {
        const uint64_t w148 = g::u64_01469dd0;
        w147 = asbits(asdouble(w144) + (double)x64 * asdouble(w148));
    }
    const int32_t n4 = at<int32_t>(linked<0x13bfb58u, 0x13bfb6cu>());
    float x65{};
    if (0.0f > x63)
        x65 = 0.0f;
    else
    {
        const uint64_t w149 = g::u64_01469de0;
        x65 = (float)((double)x62 * asdouble(w149));
    }
    set_node_data_expression(p1, n4, 1, x65, (float)asdouble(w147), 0.0f);
    const float x66 = at<float>(fr + 4);
    const float x67 = fin(x66);
    uint64_t w151{};
    if (0.0f > x67)
    {
        const uint64_t w150 = g::u64_01469df0;
        w151 = asbits(0.0 - (double)x66 * asdouble(w150));
    }
    else
    {
        const uint64_t w152 = g::u64_01469de8;
        w151 = asbits((double)x66 * asdouble(w152));
    }
    const float x68 = at<float>(fr);
    const float x69 = fin(x68);
    uint64_t w153{};
    if (0.0f > x69)
        w153 = asbits(0.0 - (asdouble(w151) + 0.0));
    else
    {
        const uint64_t w154 = g::u64_01469df8;
        w153 = asbits(0.0 - (asdouble(w151) + (double)x68 * asdouble(w154)));
    }
    uint64_t w156{};
    if (0.0f > x67)
    {
        const uint64_t w155 = g::u64_01469e08;
        w156 = asbits(0.0 - (double)x66 * asdouble(w155));
    }
    else
    {
        const uint64_t w157 = g::u64_01469e00;
        w156 = asbits((double)x66 * asdouble(w157));
    }
    uint64_t w159{};
    if (0.0f > x69)
    {
        const uint64_t w158 = g::u64_01469e18;
        w159 = asbits(asdouble(w156) - (double)x68 * asdouble(w158));
    }
    else
    {
        const uint64_t w160 = g::u64_01469e10;
        w159 = asbits(asdouble(w156) + (double)x68 * asdouble(w160));
    }
    uint64_t w162{};
    if (0.0f > x67)
    {
        const uint64_t w161 = g::u64_01469e28;
        w162 = asbits(0.0 - (double)x66 * asdouble(w161));
    }
    else
    {
        const uint64_t w163 = g::u64_01469e20;
        w162 = asbits((double)x66 * asdouble(w163));
    }
    uint64_t w165{};
    if (0.0f > x69)
    {
        const uint64_t w164 = g::u64_01469e38;
        w165 = asbits(asdouble(w162) - (double)x68 * asdouble(w164));
    }
    else
    {
        const uint64_t w166 = g::u64_01469e30;
        w165 = asbits(asdouble(w162) + (double)x68 * asdouble(w166));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13bfe78u, 0x13bfe7cu>()), 0, (float)asdouble(w165), (float)asdouble(w159), (float)asdouble(w153));
}

// gamecore_sub_013BFED0 (0x13bfed0)
void gamecore_sub_013BFED0(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    float x22{};
    uint64_t w1{};
    if (0.0f > x5)
    {
        x22 = at<float>(fr);
        w1 = 0ull;
    }
    else
    {
        const uint64_t w2 = g::u64_01469e48;
        x22 = at<float>(fr);
        w1 = asbits((double)x2 * asdouble(w2));
    }
    const float x23 = fin(x22);
    uint64_t w4{};
    if (0.0f > x23)
    {
        const uint64_t w3 = g::u64_01469e58;
        w4 = asbits(asdouble(w1) - (double)x22 * asdouble(w3));
    }
    else
    {
        const uint64_t w5 = g::u64_01469e50;
        w4 = asbits(asdouble(w1) + (double)x22 * asdouble(w5));
    }
    uint64_t w7{};
    if (0.0f > x23)
    {
        const uint64_t w6 = g::u64_01469e68;
        w7 = asbits(0.0 - (double)x22 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_01469e60;
        w7 = asbits((double)x22 * asdouble(w8));
    }
    uint64_t w10{};
    if (0.0f > x23)
    {
        const uint64_t w9 = g::u64_01469e78;
        w10 = asbits(0.0 - (double)x22 * asdouble(w9));
    }
    else
    {
        const uint64_t w11 = g::u64_01469e70;
        w10 = asbits((double)x22 * asdouble(w11));
    }
    float x24{};
    if (0.0f > x5)
        x24 = 0.0f;
    else
    {
        const uint64_t w12 = g::u64_01469e80;
        x24 = (float)((double)x2 * asdouble(w12));
    }
    set_root_node_data_expression(p1, (float)asdouble(w7), 0.0f, 0.0f, (float)asdouble(w10), x24, (float)asdouble(w4));
    const float x25 = at<float>(fr + 4);
    const double d1 = (double)x25 * asdouble(g::u64_01469e88);
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w14{};
    if (0.0f > x27)
    {
        const uint64_t w13 = g::u64_01469e90;
        w14 = asbits(0.0 - (d1 - (double)x26 * asdouble(w13)));
    }
    else
        w14 = asbits(0.0 - (d1 + 0.0));
    const float x28 = at<float>(fr + 4);
    uint64_t w16{};
    if (0.0f > fin(x28))
    {
        const uint64_t w15 = g::u64_01469ea0;
        w16 = asbits(0.0 - (double)x28 * asdouble(w15));
    }
    else
    {
        const uint64_t w17 = g::u64_01469e98;
        w16 = asbits((double)x28 * asdouble(w17));
    }
    uint64_t w19{};
    if (0.0f > x27)
    {
        const uint64_t w18 = g::u64_01469eb0;
        w19 = asbits(asdouble(w16) - (double)x26 * asdouble(w18));
    }
    else
    {
        const uint64_t w20 = g::u64_01469ea8;
        w19 = asbits(asdouble(w16) + (double)x26 * asdouble(w20));
    }
    const float x29 = at<float>(fr + 4);
    const double d2 = (double)x29 * asdouble(g::u64_01469eb8);
    uint64_t w22{};
    if (0.0f > x27)
    {
        const uint64_t w21 = g::u64_01469ec8;
        w22 = asbits(d2 - (double)x26 * asdouble(w21));
    }
    else
    {
        const uint64_t w23 = g::u64_01469ec0;
        w22 = asbits(d2 + (double)x26 * asdouble(w23));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0498u, 0x13c049cu>()), 1, (float)asdouble(w22), (float)asdouble(w19), (float)asdouble(w14));
    const float x30 = at<float>(fr + 4);
    const float x31 = fin(x30);
    uint64_t w25{};
    if (0.0f > x31)
    {
        const uint64_t w24 = g::u64_01469ed8;
        w25 = asbits(0.0 - (double)x30 * asdouble(w24));
    }
    else
    {
        const uint64_t w26 = g::u64_01469ed0;
        w25 = asbits((double)x30 * asdouble(w26));
    }
    const float x32 = at<float>(fr);
    const float x33 = fin(x32);
    uint64_t w28{};
    if (0.0f > x33)
    {
        const uint64_t w27 = g::u64_01469ee8;
        w28 = asbits(0.0 - (asdouble(w25) - (double)x32 * asdouble(w27)));
    }
    else
    {
        const uint64_t w29 = g::u64_01469ee0;
        w28 = asbits(0.0 - (asdouble(w25) + (double)x32 * asdouble(w29)));
    }
    uint64_t w31{};
    if (0.0f > x31)
    {
        const uint64_t w30 = g::u64_01469ef8;
        w31 = asbits(0.0 - (double)x30 * asdouble(w30));
    }
    else
    {
        const uint64_t w32 = g::u64_01469ef0;
        w31 = asbits((double)x30 * asdouble(w32));
    }
    uint64_t w34{};
    if (0.0f > x33)
    {
        const uint64_t w33 = g::u64_01469f08;
        w34 = asbits(asdouble(w31) - (double)x32 * asdouble(w33));
    }
    else
    {
        const uint64_t w35 = g::u64_01469f00;
        w34 = asbits(asdouble(w31) + (double)x32 * asdouble(w35));
    }
    uint64_t w37{};
    if (0.0f > x31)
    {
        const uint64_t w36 = g::u64_01469f18;
        w37 = asbits(0.0 - (double)x30 * asdouble(w36));
    }
    else
    {
        const uint64_t w38 = g::u64_01469f10;
        w37 = asbits((double)x30 * asdouble(w38));
    }
    uint64_t w40{};
    if (0.0f > x33)
    {
        const uint64_t w39 = g::u64_01469f28;
        w40 = asbits(asdouble(w37) - (double)x32 * asdouble(w39));
    }
    else
    {
        const uint64_t w41 = g::u64_01469f20;
        w40 = asbits(asdouble(w37) + (double)x32 * asdouble(w41));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0790u, 0x13c0794u>()), 0, (float)asdouble(w40), (float)asdouble(w34), (float)asdouble(w28));
    const float x34 = at<float>(fr + 4);
    const float x35 = fin(x34);
    const int32_t n1 = at<int32_t>(linked<0x13c07b0u, 0x13c07bcu>());
    float x36{};
    if (0.0f > x35)
        x36 = 0.0f;
    else
    {
        const uint64_t w42 = g::u64_01469f30;
        x36 = (float)((double)x34 * asdouble(w42));
    }
    bool b1 = 0.0f <= x35;
    float x37{};
    if (!b1)
        x37 = 0.0f;
    else
    {
        const uint64_t w43 = g::u64_01469f38;
        b1 = 0.0f <= x35;
        x37 = (float)((double)x34 * asdouble(w43));
    }
    float x38{};
    if (!b1)
        x38 = g::f32_01469e40;
    else
    {
        const uint64_t w44 = g::u64_01469f40;
        x38 = (float)(0.0 - (double)x34 * asdouble(w44));
    }
    set_node_data_expression(p1, n1, 0, x36, x37, x38);
    const float x39 = at<float>(fr + 4);
    const float x40 = fin(x39);
    float x41{};
    uint64_t w45{};
    if (0.0f > x40)
    {
        x41 = at<float>(fr);
        w45 = 0ull;
    }
    else
    {
        const uint64_t w46 = g::u64_01469f48;
        x41 = at<float>(fr);
        w45 = asbits((double)x39 * asdouble(w46));
    }
    const float x42 = fin(x41);
    uint64_t w48{};
    if (0.0f > x42)
    {
        const uint64_t w47 = g::u64_01469f58;
        w48 = asbits(0.0 - (asdouble(w45) - (double)x41 * asdouble(w47)));
    }
    else
    {
        const uint64_t w49 = g::u64_01469f50;
        w48 = asbits(0.0 - (asdouble(w45) + (double)x41 * asdouble(w49)));
    }
    uint64_t w50{};
    if (0.0f > x40)
        w50 = 0ull;
    else
    {
        const uint64_t w51 = g::u64_01469f60;
        w50 = asbits((double)x39 * asdouble(w51));
    }
    uint64_t w53{};
    if (0.0f > x42)
    {
        const uint64_t w52 = g::u64_01469f68;
        w53 = asbits(asdouble(w50) - (double)x41 * asdouble(w52));
    }
    else
        w53 = asbits(asdouble(w50) + (double)x41 * -11.5);
    uint64_t w54{};
    if (0.0f > x40)
        w54 = 0ull;
    else
    {
        const uint64_t w55 = g::u64_01469f70;
        w54 = asbits((double)x39 * asdouble(w55));
    }
    uint64_t w57{};
    if (0.0f > x42)
    {
        const uint64_t w56 = g::u64_01469f80;
        w57 = asbits(asdouble(w54) - (double)x41 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_01469f78;
        w57 = asbits(asdouble(w54) + (double)x41 * asdouble(w58));
    }
    const uint64_t w59 = g::u64_01469f88;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0b18u, 0x13c0b1cu>()), 0, (float)asdouble(w57), (float)asdouble(w53), (float)asdouble(w48));
    const float x43 = at<float>(fr + 4);
    const double d3 = (double)x43 * asdouble(w59);
    const float x44 = at<float>(fr);
    const float x45 = fin(x44);
    uint64_t w60{};
    if (0.0f > x45)
        w60 = asbits(0.0 - (d3 - (double)x44 * asdouble(w59)));
    else
        w60 = asbits(0.0 - (d3 + 0.0));
    const float x46 = at<float>(fr + 4);
    const float x47 = fin(x46);
    uint64_t w62{};
    if (0.0f > x47)
    {
        const uint64_t w61 = g::u64_01469f98;
        w62 = asbits(0.0 - (double)x46 * asdouble(w61));
    }
    else
    {
        const uint64_t w63 = g::u64_01469f90;
        w62 = asbits((double)x46 * asdouble(w63));
    }
    uint64_t w65{};
    if (0.0f > x45)
    {
        const uint64_t w64 = g::u64_01469fa0;
        w65 = asbits(asdouble(w62) - (double)x44 * asdouble(w64));
    }
    else
        w65 = asbits(asdouble(w62) + 0.0);
    uint64_t w67{};
    if (0.0f > x47)
    {
        const uint64_t w66 = g::u64_01469fb0;
        w67 = asbits(0.0 - (double)x46 * asdouble(w66));
    }
    else
    {
        const uint64_t w68 = g::u64_01469fa8;
        w67 = asbits((double)x46 * asdouble(w68));
    }
    uint64_t w70{};
    if (0.0f > x45)
    {
        const uint64_t w69 = g::u64_01469fb8;
        w70 = asbits(asdouble(w67) - (double)x44 * asdouble(w69));
    }
    else
        w70 = asbits(asdouble(w67) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c0d70u, 0x13c0d74u>()), 0, (float)asdouble(w70), (float)asdouble(w65), (float)asdouble(w60));
    const float x48 = at<float>(fr + 4);
    const float x49 = fin(x48);
    uint64_t w72{};
    if (0.0f > x49)
    {
        const uint64_t w71 = g::u64_01469fc8;
        w72 = asbits(0.0 - (double)x48 * asdouble(w71));
    }
    else
    {
        const uint64_t w73 = g::u64_01469fc0;
        w72 = asbits((double)x48 * asdouble(w73));
    }
    const float x50 = at<float>(fr);
    const float x51 = fin(x50);
    uint64_t w75{};
    if (0.0f > x51)
    {
        const uint64_t w74 = g::u64_01469fd0;
        w75 = asbits(0.0 - (asdouble(w72) - (double)x50 * asdouble(w74)));
    }
    else
        w75 = asbits(0.0 - (asdouble(w72) + 0.0));
    uint64_t w77{};
    if (0.0f > x49)
    {
        const uint64_t w76 = g::u64_01469fe0;
        w77 = asbits(0.0 - (double)x48 * asdouble(w76));
    }
    else
    {
        const uint64_t w78 = g::u64_01469fd8;
        w77 = asbits((double)x48 * asdouble(w78));
    }
    uint64_t w80{};
    if (0.0f > x51)
    {
        const uint64_t w79 = g::u64_01469ff0;
        w80 = asbits(asdouble(w77) - (double)x50 * asdouble(w79));
    }
    else
    {
        const uint64_t w81 = g::u64_01469fe8;
        w80 = asbits(asdouble(w77) + (double)x50 * asdouble(w81));
    }
    uint64_t w83{};
    if (0.0f > x49)
    {
        const uint64_t w82 = g::u64_0146a000;
        w83 = asbits(0.0 - (double)x48 * asdouble(w82));
    }
    else
    {
        const uint64_t w84 = g::u64_01469ff8;
        w83 = asbits((double)x48 * asdouble(w84));
    }
    uint64_t w86{};
    if (0.0f > x51)
    {
        const uint64_t w85 = g::u64_0146a010;
        w86 = asbits(asdouble(w83) - (double)x50 * asdouble(w85));
    }
    else
    {
        const uint64_t w87 = g::u64_0146a008;
        w86 = asbits(asdouble(w83) + (double)x50 * asdouble(w87));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1050u, 0x13c1054u>()), 0, (float)asdouble(w86), (float)asdouble(w80), (float)asdouble(w75));
    const float x52 = at<float>(fr + 4);
    const float x53 = fin(x52);
    uint64_t w89{};
    if (0.0f > x53)
    {
        const uint64_t w88 = g::u64_0146a020;
        w89 = asbits(0.0 - (double)x52 * asdouble(w88));
    }
    else
    {
        const uint64_t w90 = g::u64_0146a018;
        w89 = asbits((double)x52 * asdouble(w90));
    }
    const float x54 = at<float>(fr);
    const float x55 = fin(x54);
    uint64_t w92{};
    if (0.0f > x55)
    {
        const uint64_t w91 = g::u64_0146a028;
        w92 = asbits(0.0 - (asdouble(w89) - (double)x54 * asdouble(w91)));
    }
    else
        w92 = asbits(0.0 - (asdouble(w89) + 0.0));
    uint64_t w94{};
    if (0.0f > x53)
    {
        const uint64_t w93 = g::u64_0146a038;
        w94 = asbits(0.0 - (double)x52 * asdouble(w93));
    }
    else
    {
        const uint64_t w95 = g::u64_0146a030;
        w94 = asbits((double)x52 * asdouble(w95));
    }
    uint64_t w97{};
    if (0.0f > x55)
    {
        const uint64_t w96 = g::u64_0146a040;
        w97 = asbits(asdouble(w94) - (double)x54 * asdouble(w96));
    }
    else
        w97 = asbits(asdouble(w94) + 0.0);
    uint64_t w99{};
    if (0.0f > x53)
    {
        const uint64_t w98 = g::u64_0146a050;
        w99 = asbits(0.0 - (double)x52 * asdouble(w98));
    }
    else
    {
        const uint64_t w100 = g::u64_0146a048;
        w99 = asbits((double)x52 * asdouble(w100));
    }
    uint64_t w102{};
    if (0.0f > x55)
    {
        const uint64_t w101 = g::u64_0146a058;
        w102 = asbits(asdouble(w99) - (double)x54 * asdouble(w101));
    }
    else
        w102 = asbits(asdouble(w99) + 0.0);
    const uint64_t w103 = g::u64_0146a060;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c12f8u, 0x13c12fcu>()), 0, (float)asdouble(w102), (float)asdouble(w97), (float)asdouble(w92));
    const float x56 = at<float>(fr + 4);
    const double d4 = (double)x56 * asdouble(w103);
    const float x57 = at<float>(fr);
    const float x58 = fin(x57);
    uint64_t w104{};
    if (0.0f > x58)
        w104 = asbits(0.0 - (d4 - (double)x57 * asdouble(w103)));
    else
        w104 = asbits(0.0 - (d4 + 0.0));
    const float x59 = at<float>(fr + 4);
    const float x60 = fin(x59);
    uint64_t w106{};
    if (0.0f > x60)
    {
        const uint64_t w105 = g::u64_0146a070;
        w106 = asbits(0.0 - (double)x59 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_0146a068;
        w106 = asbits((double)x59 * asdouble(w107));
    }
    uint64_t w109{};
    if (0.0f > x58)
    {
        const uint64_t w108 = g::u64_0146a078;
        w109 = asbits(asdouble(w106) - (double)x57 * asdouble(w108));
    }
    else
        w109 = asbits(asdouble(w106) + (double)x57 * -7.5);
    uint64_t w111{};
    if (0.0f > x60)
    {
        const uint64_t w110 = g::u64_0146a088;
        w111 = asbits(0.0 - (double)x59 * asdouble(w110));
    }
    else
    {
        const uint64_t w112 = g::u64_0146a080;
        w111 = asbits((double)x59 * asdouble(w112));
    }
    uint64_t w114{};
    if (0.0f > x58)
    {
        const uint64_t w113 = g::u64_0146a090;
        w114 = asbits(asdouble(w111) - (double)x57 * asdouble(w113));
    }
    else
        w114 = asbits(asdouble(w111) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1570u, 0x13c1574u>()), 0, (float)asdouble(w114), (float)asdouble(w109), (float)asdouble(w104));
    const float x61 = at<float>(fr + 4);
    const float x62 = fin(x61);
    uint64_t w116{};
    if (0.0f > x62)
    {
        const uint64_t w115 = g::u64_0146a0a0;
        w116 = asbits(0.0 - (double)x61 * asdouble(w115));
    }
    else
    {
        const uint64_t w117 = g::u64_0146a098;
        w116 = asbits((double)x61 * asdouble(w117));
    }
    const float x63 = at<float>(fr);
    const float x64 = fin(x63);
    uint64_t w119{};
    if (0.0f > x64)
    {
        const uint64_t w118 = g::u64_0146a0a8;
        w119 = asbits(0.0 - (asdouble(w116) - (double)x63 * asdouble(w118)));
    }
    else
        w119 = asbits(0.0 - (asdouble(w116) + 0.0));
    uint64_t w121{};
    if (0.0f > x62)
    {
        const uint64_t w120 = g::u64_0146a0b8;
        w121 = asbits(0.0 - (double)x61 * asdouble(w120));
    }
    else
    {
        const uint64_t w122 = g::u64_0146a0b0;
        w121 = asbits((double)x61 * asdouble(w122));
    }
    uint64_t w124{};
    if (0.0f > x64)
    {
        const uint64_t w123 = g::u64_0146a0c0;
        w124 = asbits(asdouble(w121) - (double)x63 * asdouble(w123));
    }
    else
        w124 = asbits(asdouble(w121) + 0.0);
    uint64_t w126{};
    if (0.0f > x62)
    {
        const uint64_t w125 = g::u64_0146a0d0;
        w126 = asbits(0.0 - (double)x61 * asdouble(w125));
    }
    else
    {
        const uint64_t w127 = g::u64_0146a0c8;
        w126 = asbits((double)x61 * asdouble(w127));
    }
    uint64_t w129{};
    if (0.0f > x64)
    {
        const uint64_t w128 = g::u64_0146a0d8;
        w129 = asbits(asdouble(w126) - (double)x63 * asdouble(w128));
    }
    else
        w129 = asbits(asdouble(w126) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1810u, 0x13c1814u>()), 0, (float)asdouble(w129), (float)asdouble(w124), (float)asdouble(w119));
    const float x65 = at<float>(fr + 4);
    uint64_t w131{};
    if (0.0f > fin(x65))
    {
        const uint64_t w130 = g::u64_0146a0e8;
        w131 = asbits(0.0 - (double)x65 * asdouble(w130));
    }
    else
    {
        const uint64_t w132 = g::u64_0146a0e0;
        w131 = asbits((double)x65 * asdouble(w132));
    }
    const float x66 = at<float>(fr);
    uint64_t w134{};
    if (0.0f > fin(x66))
    {
        const uint64_t w133 = g::u64_0146a0f0;
        w134 = asbits(asdouble(w131) - (double)x66 * asdouble(w133));
    }
    else
        w134 = asbits(asdouble(w131) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1904u, 0x13c1908u>()), 1, 0.0f, (float)asdouble(w134), 0.0f);
    const float x67 = at<float>(fr + 4);
    const float x68 = fin(x67);
    uint64_t w136{};
    if (0.0f > x68)
    {
        const uint64_t w135 = g::u64_0146a100;
        w136 = asbits(0.0 - (double)x67 * asdouble(w135));
    }
    else
    {
        const uint64_t w137 = g::u64_0146a0f8;
        w136 = asbits((double)x67 * asdouble(w137));
    }
    const float x69 = at<float>(fr);
    const float x70 = fin(x69);
    uint64_t w139{};
    if (0.0f > x70)
    {
        const uint64_t w138 = g::u64_0146a108;
        w139 = asbits(0.0 - (asdouble(w136) - (double)x69 * asdouble(w138)));
    }
    else
        w139 = asbits(0.0 - (asdouble(w136) + 0.0));
    uint64_t w141{};
    if (0.0f > x68)
    {
        const uint64_t w140 = g::u64_0146a118;
        w141 = asbits(0.0 - (double)x67 * asdouble(w140));
    }
    else
    {
        const uint64_t w142 = g::u64_0146a110;
        w141 = asbits((double)x67 * asdouble(w142));
    }
    uint64_t w144{};
    if (0.0f > x70)
    {
        const uint64_t w143 = g::u64_0146a128;
        w144 = asbits(asdouble(w141) - (double)x69 * asdouble(w143));
    }
    else
    {
        const uint64_t w145 = g::u64_0146a120;
        w144 = asbits(asdouble(w141) + (double)x69 * asdouble(w145));
    }
    uint64_t w147{};
    if (0.0f > x68)
    {
        const uint64_t w146 = g::u64_0146a138;
        w147 = asbits(0.0 - (double)x67 * asdouble(w146));
    }
    else
    {
        const uint64_t w148 = g::u64_0146a130;
        w147 = asbits((double)x67 * asdouble(w148));
    }
    uint64_t w150{};
    if (0.0f > x70)
    {
        const uint64_t w149 = g::u64_0146a148;
        w150 = asbits(asdouble(w147) - (double)x69 * asdouble(w149));
    }
    else
    {
        const uint64_t w151 = g::u64_0146a140;
        w150 = asbits(asdouble(w147) + (double)x69 * asdouble(w151));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1be0u, 0x13c1be4u>()), 0, (float)asdouble(w150), (float)asdouble(w144), (float)asdouble(w139));
    const float x71 = at<float>(fr + 4);
    const double d5 = (double)x71 * asdouble(g::u64_0146a150);
    const float x72 = at<float>(fr);
    const float x73 = fin(x72);
    uint64_t w153{};
    if (0.0f > x73)
    {
        const uint64_t w152 = g::u64_0146a158;
        w153 = asbits(0.0 - (d5 - (double)x72 * asdouble(w152)));
    }
    else
        w153 = asbits(0.0 - (d5 + 0.0));
    const float x74 = at<float>(fr + 4);
    uint64_t w155{};
    if (0.0f > fin(x74))
    {
        const uint64_t w154 = g::u64_0146a168;
        w155 = asbits(0.0 - (double)x74 * asdouble(w154));
    }
    else
    {
        const uint64_t w156 = g::u64_0146a160;
        w155 = asbits((double)x74 * asdouble(w156));
    }
    uint64_t w158{};
    if (0.0f > x73)
    {
        const uint64_t w157 = g::u64_0146a170;
        w158 = asbits(asdouble(w155) - (double)x72 * asdouble(w157));
    }
    else
        w158 = asbits(asdouble(w155) + 0.0);
    const uint64_t w159 = g::u64_0146a178;
    const float x75 = at<float>(fr + 4);
    const double d6 = (double)x75 * asdouble(w159);
    uint64_t w160{};
    if (0.0f > x73)
        w160 = asbits(d6 - (double)x72 * asdouble(w159));
    else
    {
        const uint64_t w161 = g::u64_0146a180;
        w160 = asbits(d6 + (double)x72 * asdouble(w161));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c1e1cu, 0x13c1e20u>()), 0, (float)asdouble(w160), (float)asdouble(w158), (float)asdouble(w153));
    const float x76 = at<float>(fr + 4);
    const float x77 = fin(x76);
    uint64_t w163{};
    if (0.0f > x77)
    {
        const uint64_t w162 = g::u64_0146a190;
        w163 = asbits(0.0 - (double)x76 * asdouble(w162));
    }
    else
    {
        const uint64_t w164 = g::u64_0146a188;
        w163 = asbits((double)x76 * asdouble(w164));
    }
    const float x78 = at<float>(fr);
    const float x79 = fin(x78);
    uint64_t w166{};
    if (0.0f > x79)
    {
        const uint64_t w165 = g::u64_0146a198;
        w166 = asbits(0.0 - (asdouble(w163) - (double)x78 * asdouble(w165)));
    }
    else
        w166 = asbits(0.0 - (asdouble(w163) + 0.0));
    uint64_t w168{};
    if (0.0f > x77)
    {
        const uint64_t w167 = g::u64_0146a1a8;
        w168 = asbits(0.0 - (double)x76 * asdouble(w167));
    }
    else
    {
        const uint64_t w169 = g::u64_0146a1a0;
        w168 = asbits((double)x76 * asdouble(w169));
    }
    uint64_t w171{};
    if (0.0f > x79)
    {
        const uint64_t w170 = g::u64_0146a1b8;
        w171 = asbits(asdouble(w168) - (double)x78 * asdouble(w170));
    }
    else
    {
        const uint64_t w172 = g::u64_0146a1b0;
        w171 = asbits(asdouble(w168) + (double)x78 * asdouble(w172));
    }
    const float x80 = at<float>(fr + 4);
    const double d7 = (double)x80 * asdouble(g::u64_0146a1c0);
    uint64_t w173{};
    if (0.0f > x79)
        w173 = asbits(d7 + 0.0);
    else
    {
        const uint64_t w174 = g::u64_0146a1c8;
        w173 = asbits(d7 + (double)x78 * asdouble(w174));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c209cu, 0x13c20a0u>()), 0, (float)asdouble(w173), (float)asdouble(w171), (float)asdouble(w166));
    const float x81 = at<float>(fr + 4);
    const float x82 = fin(x81);
    uint64_t w176{};
    if (0.0f > x82)
    {
        const uint64_t w175 = g::u64_0146a1d8;
        w176 = asbits(0.0 - (double)x81 * asdouble(w175));
    }
    else
    {
        const uint64_t w177 = g::u64_0146a1d0;
        w176 = asbits((double)x81 * asdouble(w177));
    }
    const float x83 = at<float>(fr);
    const float x84 = fin(x83);
    uint64_t w179{};
    if (0.0f > x84)
    {
        const uint64_t w178 = g::u64_0146a1e8;
        w179 = asbits(0.0 - (asdouble(w176) - (double)x83 * asdouble(w178)));
    }
    else
    {
        const uint64_t w180 = g::u64_0146a1e0;
        w179 = asbits(0.0 - (asdouble(w176) + (double)x83 * asdouble(w180)));
    }
    const float x85 = at<float>(fr + 4);
    const double d8 = (double)x85 * asdouble(g::u64_0146a1f0);
    uint64_t w182{};
    if (0.0f > x84)
    {
        const uint64_t w181 = g::u64_0146a200;
        w182 = asbits(d8 - (double)x83 * asdouble(w181));
    }
    else
    {
        const uint64_t w183 = g::u64_0146a1f8;
        w182 = asbits(d8 + (double)x83 * asdouble(w183));
    }
    uint64_t w185{};
    if (0.0f > x82)
    {
        const uint64_t w184 = g::u64_0146a210;
        w185 = asbits(0.0 - (double)x81 * asdouble(w184));
    }
    else
    {
        const uint64_t w186 = g::u64_0146a208;
        w185 = asbits((double)x81 * asdouble(w186));
    }
    uint64_t w188{};
    if (0.0f > x84)
    {
        const uint64_t w187 = g::u64_0146a220;
        w188 = asbits(asdouble(w185) - (double)x83 * asdouble(w187));
    }
    else
    {
        const uint64_t w189 = g::u64_0146a218;
        w188 = asbits(asdouble(w185) + (double)x83 * asdouble(w189));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c2354u, 0x13c2358u>()), 0, (float)asdouble(w188), (float)asdouble(w182), (float)asdouble(w179));
    const float x86 = at<float>(fr + 4);
    float x87{};
    uint64_t w190{};
    if (0.0f <= fin(x86))
    {
        x87 = at<float>(fr);
        w190 = 0ull;
    }
    else
    {
        const uint64_t w191 = g::u64_0146a228;
        x87 = at<float>(fr);
        w190 = asbits(0.0 - (double)x86 * asdouble(w191));
    }
    const float x88 = fin(x87);
    uint64_t w193{};
    if (0.0f > x88)
    {
        const uint64_t w192 = g::u64_0146a238;
        w193 = asbits(asdouble(w190) - (double)x87 * asdouble(w192));
    }
    else
    {
        const uint64_t w194 = g::u64_0146a230;
        w193 = asbits(asdouble(w190) + (double)x87 * asdouble(w194));
    }
    const int32_t n2 = at<int32_t>(linked<0x13c2438u, 0x13c244cu>());
    uint64_t w196{};
    if (0.0f > x88)
    {
        const uint64_t w195 = g::u64_0146a248;
        w196 = asbits(0.0 - (double)x87 * asdouble(w195));
    }
    else
    {
        const uint64_t w197 = g::u64_0146a240;
        w196 = asbits((double)x87 * asdouble(w197));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w196), (float)asdouble(w193), 0.0f);
}

// gamecore_sub_013C2500 (0x13c2500)
void gamecore_sub_013C2500(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_0146a260;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_0146a258;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w5{};
    if (0.0f > x23)
    {
        const uint64_t w4 = g::u64_0146a270;
        w5 = asbits(asdouble(w2) - (double)x22 * asdouble(w4));
    }
    else
    {
        const uint64_t w6 = g::u64_0146a268;
        w5 = asbits(asdouble(w2) + (double)x22 * asdouble(w6));
    }
    uint64_t w8{};
    if (0.0f > x5)
    {
        const uint64_t w7 = g::u64_0146a280;
        w8 = asbits(0.0 - (double)x2 * asdouble(w7));
    }
    else
    {
        const uint64_t w9 = g::u64_0146a278;
        w8 = asbits((double)x2 * asdouble(w9));
    }
    uint64_t w11{};
    if (0.0f > x23)
    {
        const uint64_t w10 = g::u64_0146a290;
        w11 = asbits(asdouble(w8) - (double)x22 * asdouble(w10));
    }
    else
    {
        const uint64_t w12 = g::u64_0146a288;
        w11 = asbits(asdouble(w8) + (double)x22 * asdouble(w12));
    }
    uint64_t w14{};
    if (0.0f > x5)
    {
        const uint64_t w13 = g::u64_0146a2a0;
        w14 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    else
    {
        const uint64_t w15 = g::u64_0146a298;
        w14 = asbits((double)x2 * asdouble(w15));
    }
    uint64_t w17{};
    if (0.0f > x23)
    {
        const uint64_t w16 = g::u64_0146a2a8;
        w17 = asbits(asdouble(w14) - (double)x22 * asdouble(w16));
    }
    else
        w17 = asbits(asdouble(w14) + 0.0);
    uint64_t w19{};
    if (0.0f > x5)
    {
        const uint64_t w18 = g::u64_0146a2b8;
        w19 = asbits(0.0 - (double)x2 * asdouble(w18));
    }
    else
    {
        const uint64_t w20 = g::u64_0146a2b0;
        w19 = asbits((double)x2 * asdouble(w20));
    }
    uint64_t w22{};
    if (0.0f > x23)
    {
        const uint64_t w21 = g::u64_0146a2c0;
        w22 = asbits(asdouble(w19) - (double)x22 * asdouble(w21));
    }
    else
        w22 = asbits(asdouble(w19) + 0.0);
    uint64_t w23{};
    if (0.0f <= x5)
        w23 = 0ull;
    else
    {
        const uint64_t w24 = g::u64_0146a2c8;
        w23 = asbits(0.0 - (double)x2 * asdouble(w24));
    }
    uint64_t w26{};
    if (0.0f > x23)
    {
        const uint64_t w25 = g::u64_0146a2d8;
        w26 = asbits(asdouble(w23) - (double)x22 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_0146a2d0;
        w26 = asbits(asdouble(w23) + (double)x22 * asdouble(w27));
    }
    set_root_node_data_expression(p1, (float)asdouble(w26), (float)asdouble(w22), (float)asdouble(w17), (float)asdouble(w11), 0.0f, (float)asdouble(w5));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w29{};
    if (0.0f > x25)
    {
        const uint64_t w28 = g::u64_0146a2e8;
        w29 = asbits(0.0 - (double)x24 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_0146a2e0;
        w29 = asbits((double)x24 * asdouble(w30));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w32{};
    if (0.0f > x27)
    {
        const uint64_t w31 = g::u64_0146a2f8;
        w32 = asbits(0.0 - (asdouble(w29) - (double)x26 * asdouble(w31)));
    }
    else
    {
        const uint64_t w33 = g::u64_0146a2f0;
        w32 = asbits(0.0 - (asdouble(w29) + asdouble(w33)));
    }
    const float x28 = at<float>(fr);
    const double d1 = (double)x28 * asdouble(g::u64_0146a300);
    uint64_t w35{};
    if (0.0f > x25)
    {
        const uint64_t w34 = g::u64_0146a310;
        w35 = asbits(d1 - (double)x24 * asdouble(w34));
    }
    else
    {
        const uint64_t w36 = g::u64_0146a308;
        w35 = asbits((double)x24 * asdouble(w36) + d1);
    }
    uint64_t w37{};
    if (0.0f <= x25)
        w37 = 0ull;
    else
    {
        const uint64_t w38 = g::u64_0146a318;
        w37 = asbits(0.0 - (double)x24 * asdouble(w38));
    }
    uint64_t w39{};
    if (0.0f > x27)
        w39 = asbits(asdouble(w37) + 0.0);
    else
    {
        const uint64_t w40 = g::u64_0146a320;
        w39 = asbits(asdouble(w37) + (double)x26 * asdouble(w40));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c2d14u, 0x13c2d18u>()), 1, (float)asdouble(w39), (float)asdouble(w35), (float)asdouble(w32));
    const float x29 = at<float>(fr + 4);
    const float x30 = fin(x29);
    uint64_t w42{};
    if (0.0f > x30)
    {
        const uint64_t w41 = g::u64_0146a330;
        w42 = asbits(0.0 - (double)x29 * asdouble(w41));
    }
    else
    {
        const uint64_t w43 = g::u64_0146a328;
        w42 = asbits((double)x29 * asdouble(w43));
    }
    const float x31 = at<float>(fr);
    const float x32 = fin(x31);
    uint64_t w45{};
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_0146a340;
        w45 = asbits(0.0 - (asdouble(w42) - (double)x31 * asdouble(w44)));
    }
    else
    {
        const uint64_t w46 = g::u64_0146a338;
        w45 = asbits(0.0 - (asdouble(w42) + (double)x31 * asdouble(w46)));
    }
    uint64_t w48{};
    if (0.0f > x30)
    {
        const uint64_t w47 = g::u64_0146a350;
        w48 = asbits(0.0 - (double)x29 * asdouble(w47));
    }
    else
    {
        const uint64_t w49 = g::u64_0146a348;
        w48 = asbits((double)x29 * asdouble(w49));
    }
    uint64_t w51{};
    if (0.0f > x32)
    {
        const uint64_t w50 = g::u64_0146a360;
        w51 = asbits(asdouble(w48) - (double)x31 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_0146a358;
        w51 = asbits(asdouble(w48) + (double)x31 * asdouble(w52));
    }
    uint64_t w54{};
    if (0.0f > x30)
    {
        const uint64_t w53 = g::u64_0146a370;
        w54 = asbits(0.0 - (double)x29 * asdouble(w53));
    }
    else
    {
        const uint64_t w55 = g::u64_0146a368;
        w54 = asbits((double)x29 * asdouble(w55));
    }
    uint64_t w57{};
    if (0.0f > x32)
    {
        const uint64_t w56 = g::u64_0146a380;
        w57 = asbits(asdouble(w54) - (double)x31 * asdouble(w56));
    }
    else
    {
        const uint64_t w58 = g::u64_0146a378;
        w57 = asbits(asdouble(w54) + (double)x31 * asdouble(w58));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3010u, 0x13c3014u>()), 0, (float)asdouble(w57), (float)asdouble(w51), (float)asdouble(w45));
    const float x33 = at<float>(fr + 4);
    const float x34 = fin(x33);
    float x35{};
    uint64_t w59{};
    if (0.0f > x34)
    {
        x35 = at<float>(fr);
        w59 = 0ull;
    }
    else
    {
        const uint64_t w60 = g::u64_0146a388;
        x35 = at<float>(fr);
        w59 = asbits((double)x33 * asdouble(w60));
    }
    const float x36 = fin(x35);
    uint64_t w61{};
    if (0.0f > x36)
        w61 = asbits(asdouble(w59) + 0.0);
    else
    {
        const uint64_t w62 = g::u64_0146a390;
        w61 = asbits(asdouble(w59) + (double)x35 * asdouble(w62));
    }
    uint64_t w63{};
    if (0.0f > x34)
        w63 = 0ull;
    else
    {
        const uint64_t w64 = g::u64_0146a398;
        w63 = asbits((double)x33 * asdouble(w64));
    }
    uint64_t w65{};
    if (0.0f > x36)
        w65 = asbits(asdouble(w63) + 0.0);
    else
    {
        const uint64_t w66 = g::u64_0146a3a0;
        w65 = asbits(asdouble(w63) + (double)x35 * asdouble(w66));
    }
    const int32_t n1 = at<int32_t>(linked<0x13c317cu, 0x13c3190u>());
    float x37{};
    if (0.0f > x36)
        x37 = g::f32_0146a250;
    else
    {
        const uint64_t w67 = g::u64_0146a3a8;
        x37 = (float)(0.0 - (double)x35 * asdouble(w67));
    }
    set_node_data_expression(p1, n1, 0, (float)asdouble(w65), (float)asdouble(w61), x37);
    const float x38 = at<float>(fr + 4);
    const float x39 = fin(x38);
    uint64_t w69{};
    if (0.0f > x39)
    {
        const uint64_t w68 = g::u64_0146a3b8;
        w69 = asbits(0.0 - (double)x38 * asdouble(w68));
    }
    else
    {
        const uint64_t w70 = g::u64_0146a3b0;
        w69 = asbits((double)x38 * asdouble(w70));
    }
    const float x40 = at<float>(fr);
    const float x41 = fin(x40);
    uint64_t w72{};
    if (0.0f > x41)
    {
        const uint64_t w71 = g::u64_0146a3c8;
        w72 = asbits(0.0 - (asdouble(w69) - (double)x40 * asdouble(w71)));
    }
    else
    {
        const uint64_t w73 = g::u64_0146a3c0;
        w72 = asbits(0.0 - (asdouble(w69) + (double)x40 * asdouble(w73)));
    }
    uint64_t w75{};
    if (0.0f > x39)
    {
        const uint64_t w74 = g::u64_0146a3d8;
        w75 = asbits(0.0 - (double)x38 * asdouble(w74));
    }
    else
    {
        const uint64_t w76 = g::u64_0146a3d0;
        w75 = asbits((double)x38 * asdouble(w76));
    }
    uint64_t w78{};
    if (0.0f > x41)
    {
        const uint64_t w77 = g::u64_0146a3e8;
        w78 = asbits(asdouble(w75) - (double)x40 * asdouble(w77));
    }
    else
    {
        const uint64_t w79 = g::u64_0146a3e0;
        w78 = asbits(asdouble(w75) + (double)x40 * asdouble(w79));
    }
    const uint64_t w80 = g::u64_0146a3f0;
    const float x42 = at<float>(fr);
    const double d2 = (double)x42 * asdouble(w80);
    uint64_t w81{};
    if (0.0f > x39)
        w81 = asbits(d2 - (double)x38 * asdouble(w80));
    else
    {
        const uint64_t w82 = g::u64_0146a3f8;
        w81 = asbits((double)x38 * asdouble(w82) + d2);
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3498u, 0x13c349cu>()), 0, (float)asdouble(w81), (float)asdouble(w78), (float)asdouble(w72));
    const float x43 = at<float>(fr + 4);
    const float x44 = fin(x43);
    uint64_t w83{};
    if (0.0f <= x44)
        w83 = 0ull;
    else
    {
        const uint64_t w84 = g::u64_0146a400;
        w83 = asbits(0.0 - (double)x43 * asdouble(w84));
    }
    const float x45 = at<float>(fr);
    const float x46 = fin(x45);
    uint64_t w86{};
    if (0.0f > x46)
    {
        const uint64_t w85 = g::u64_0146a408;
        w86 = asbits(0.0 - (asdouble(w83) - (double)x45 * asdouble(w85)));
    }
    else
        w86 = asbits(0.0 - (asdouble(w83) + 0.0));
    uint64_t w88{};
    if (0.0f > x44)
    {
        const uint64_t w87 = g::u64_0146a418;
        w88 = asbits(0.0 - (double)x43 * asdouble(w87));
    }
    else
    {
        const uint64_t w89 = g::u64_0146a410;
        w88 = asbits((double)x43 * asdouble(w89));
    }
    uint64_t w91{};
    if (0.0f > x46)
    {
        const uint64_t w90 = g::u64_0146a420;
        w91 = asbits(asdouble(w88) - (double)x45 * asdouble(w90));
    }
    else
        w91 = asbits(asdouble(w88) + 0.0);
    uint64_t w93{};
    if (0.0f > x44)
    {
        const uint64_t w92 = g::u64_0146a430;
        w93 = asbits(0.0 - (double)x43 * asdouble(w92));
    }
    else
    {
        const uint64_t w94 = g::u64_0146a428;
        w93 = asbits((double)x43 * asdouble(w94));
    }
    uint64_t w96{};
    if (0.0f > x46)
    {
        const uint64_t w95 = g::u64_0146a438;
        w96 = asbits(asdouble(w93) - (double)x45 * asdouble(w95));
    }
    else
        w96 = asbits(asdouble(w93) + 0.0);
    const uint64_t w97 = g::u64_0146a440;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3720u, 0x13c3724u>()), 0, (float)asdouble(w96), (float)asdouble(w91), (float)asdouble(w86));
    const float x47 = at<float>(fr);
    const double d3 = (double)x47 * asdouble(w97);
    const float x48 = at<float>(fr + 4);
    const float x49 = fin(x48);
    uint64_t w98{};
    if (0.0f > x49)
        w98 = asbits(0.0 - (d3 - (double)x48 * asdouble(w97)));
    else
        w98 = asbits(0.0 - (d3 + 0.0));
    uint64_t w100{};
    if (0.0f > x49)
    {
        const uint64_t w99 = g::u64_0146a450;
        w100 = asbits(0.0 - (double)x48 * asdouble(w99));
    }
    else
    {
        const uint64_t w101 = g::u64_0146a448;
        w100 = asbits((double)x48 * asdouble(w101));
    }
    const float x50 = at<float>(fr);
    const float x51 = fin(x50);
    uint64_t w103{};
    if (0.0f > x51)
    {
        const uint64_t w102 = g::u64_0146a460;
        w103 = asbits(asdouble(w100) - (double)x50 * asdouble(w102));
    }
    else
    {
        const uint64_t w104 = g::u64_0146a458;
        w103 = asbits(asdouble(w100) + (double)x50 * asdouble(w104));
    }
    uint64_t w106{};
    if (0.0f > x49)
    {
        const uint64_t w105 = g::u64_0146a470;
        w106 = asbits(0.0 - (double)x48 * asdouble(w105));
    }
    else
    {
        const uint64_t w107 = g::u64_0146a468;
        w106 = asbits((double)x48 * asdouble(w107));
    }
    uint64_t w109{};
    if (0.0f > x51)
    {
        const uint64_t w108 = g::u64_0146a480;
        w109 = asbits(asdouble(w106) - (double)x50 * asdouble(w108));
    }
    else
    {
        const uint64_t w110 = g::u64_0146a478;
        w109 = asbits(asdouble(w106) + (double)x50 * asdouble(w110));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c39b8u, 0x13c39bcu>()), 0, (float)asdouble(w109), (float)asdouble(w103), (float)asdouble(w98));
    const float x52 = at<float>(fr + 4);
    const float x53 = fin(x52);
    uint64_t w112{};
    if (0.0f > x53)
    {
        const uint64_t w111 = g::u64_0146a490;
        w112 = asbits(0.0 - (double)x52 * asdouble(w111));
    }
    else
    {
        const uint64_t w113 = g::u64_0146a488;
        w112 = asbits((double)x52 * asdouble(w113));
    }
    const float x54 = at<float>(fr);
    const float x55 = fin(x54);
    uint64_t w115{};
    if (0.0f > x55)
    {
        const uint64_t w114 = g::u64_0146a4a0;
        w115 = asbits(0.0 - (asdouble(w112) - (double)x54 * asdouble(w114)));
    }
    else
    {
        const uint64_t w116 = g::u64_0146a498;
        w115 = asbits(0.0 - (asdouble(w112) + (double)x54 * asdouble(w116)));
    }
    uint64_t w118{};
    if (0.0f > x53)
    {
        const uint64_t w117 = g::u64_0146a4b0;
        w118 = asbits(0.0 - (double)x52 * asdouble(w117));
    }
    else
    {
        const uint64_t w119 = g::u64_0146a4a8;
        w118 = asbits((double)x52 * asdouble(w119));
    }
    uint64_t w121{};
    if (0.0f > x55)
    {
        const uint64_t w120 = g::u64_0146a4c0;
        w121 = asbits(asdouble(w118) - (double)x54 * asdouble(w120));
    }
    else
    {
        const uint64_t w122 = g::u64_0146a4b8;
        w121 = asbits(asdouble(w118) + (double)x54 * asdouble(w122));
    }
    uint64_t w124{};
    if (0.0f > x53)
    {
        const uint64_t w123 = g::u64_0146a4d0;
        w124 = asbits(0.0 - (double)x52 * asdouble(w123));
    }
    else
    {
        const uint64_t w125 = g::u64_0146a4c8;
        w124 = asbits((double)x52 * asdouble(w125));
    }
    uint64_t w127{};
    if (0.0f > x55)
    {
        const uint64_t w126 = g::u64_0146a4e0;
        w127 = asbits(asdouble(w124) - (double)x54 * asdouble(w126));
    }
    else
    {
        const uint64_t w128 = g::u64_0146a4d8;
        w127 = asbits(asdouble(w124) + (double)x54 * asdouble(w128));
    }
    const uint64_t w129 = g::u64_0146a4e8;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3cb8u, 0x13c3cbcu>()), 0, (float)asdouble(w127), (float)asdouble(w121), (float)asdouble(w115));
    const float x56 = at<float>(fr);
    const double d4 = (double)x56 * asdouble(w129);
    const float x57 = at<float>(fr + 4);
    const float x58 = fin(x57);
    uint64_t w130{};
    if (0.0f > x58)
        w130 = asbits(0.0 - (d4 - (double)x57 * asdouble(w129)));
    else
        w130 = asbits(0.0 - (d4 + 0.0));
    float x59{};
    uint64_t w131{};
    if (0.0f <= x58)
    {
        x59 = at<float>(fr);
        w131 = 0ull;
    }
    else
    {
        const uint64_t w132 = g::u64_0146a4f0;
        x59 = at<float>(fr);
        w131 = asbits(0.0 - (double)x57 * asdouble(w132));
    }
    uint64_t w134{};
    if (0.0f > fin(x59))
    {
        const uint64_t w133 = g::u64_0146a500;
        w134 = asbits(asdouble(w131) - (double)x59 * asdouble(w133));
    }
    else
    {
        const uint64_t w135 = g::u64_0146a4f8;
        w134 = asbits(asdouble(w131) + (double)x59 * asdouble(w135));
    }
    const float x60 = at<float>(fr);
    const double d5 = (double)x60 * asdouble(g::u64_0146a508);
    uint64_t w137{};
    if (0.0f > x58)
    {
        const uint64_t w136 = g::u64_0146a518;
        w137 = asbits(d5 - (double)x57 * asdouble(w136));
    }
    else
    {
        const uint64_t w138 = g::u64_0146a510;
        w137 = asbits((double)x57 * asdouble(w138) + d5);
    }
    const uint64_t w139 = g::u64_0146a520;
    set_node_data_expression(p1, at<int32_t>(linked<0x13c3ef0u, 0x13c3ef4u>()), 0, (float)asdouble(w137), (float)asdouble(w134), (float)asdouble(w130));
    const float x61 = at<float>(fr);
    const double d6 = (double)x61 * asdouble(w139);
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w140{};
    if (0.0f > x63)
        w140 = asbits(0.0 - (d6 - (double)x62 * asdouble(w139)));
    else
    {
        const uint64_t w141 = g::u64_0146a528;
        w140 = asbits(0.0 - ((double)x62 * asdouble(w141) + d6));
    }
    uint64_t w143{};
    if (0.0f > x63)
    {
        const uint64_t w142 = g::u64_0146a538;
        w143 = asbits(0.0 - (double)x62 * asdouble(w142));
    }
    else
    {
        const uint64_t w144 = g::u64_0146a530;
        w143 = asbits((double)x62 * asdouble(w144));
    }
    const float x64 = at<float>(fr);
    const float x65 = fin(x64);
    uint64_t w146{};
    if (0.0f > x65)
    {
        const uint64_t w145 = g::u64_0146a548;
        w146 = asbits(asdouble(w143) - (double)x64 * asdouble(w145));
    }
    else
    {
        const uint64_t w147 = g::u64_0146a540;
        w146 = asbits(asdouble(w143) + (double)x64 * asdouble(w147));
    }
    uint64_t w149{};
    if (0.0f > x63)
    {
        const uint64_t w148 = g::u64_0146a558;
        w149 = asbits(0.0 - (double)x62 * asdouble(w148));
    }
    else
    {
        const uint64_t w150 = g::u64_0146a550;
        w149 = asbits((double)x62 * asdouble(w150));
    }
    uint64_t w152{};
    if (0.0f > x65)
    {
        const uint64_t w151 = g::u64_0146a568;
        w152 = asbits(asdouble(w149) - (double)x64 * asdouble(w151));
    }
    else
    {
        const uint64_t w153 = g::u64_0146a560;
        w152 = asbits(asdouble(w149) + (double)x64 * asdouble(w153));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c41a0u, 0x13c41a4u>()), 0, (float)asdouble(w152), (float)asdouble(w146), (float)asdouble(w140));
    const float x66 = at<float>(fr + 4);
    uint64_t w155{};
    if (0.0f > fin(x66))
    {
        const uint64_t w154 = g::u64_0146a578;
        w155 = asbits(0.0 - (double)x66 * asdouble(w154));
    }
    else
    {
        const uint64_t w156 = g::u64_0146a570;
        w155 = asbits((double)x66 * asdouble(w156));
    }
    const float x67 = at<float>(fr);
    uint64_t w158{};
    if (0.0f > fin(x67))
    {
        const uint64_t w157 = g::u64_0146a588;
        w158 = asbits(asdouble(w155) - (double)x67 * asdouble(w157));
    }
    else
    {
        const uint64_t w159 = g::u64_0146a580;
        w158 = asbits(asdouble(w155) + (double)x67 * asdouble(w159));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c42acu, 0x13c42b0u>()), 1, 0.0f, (float)asdouble(w158), 0.0f);
    const float x68 = at<float>(fr + 4);
    const float x69 = fin(x68);
    uint64_t w161{};
    if (0.0f > x69)
    {
        const uint64_t w160 = g::u64_0146a598;
        w161 = asbits(0.0 - (double)x68 * asdouble(w160));
    }
    else
    {
        const uint64_t w162 = g::u64_0146a590;
        w161 = asbits((double)x68 * asdouble(w162));
    }
    const float x70 = at<float>(fr);
    const float x71 = fin(x70);
    uint64_t w164{};
    if (0.0f > x71)
    {
        const uint64_t w163 = g::u64_0146a5a8;
        w164 = asbits(0.0 - (asdouble(w161) - (double)x70 * asdouble(w163)));
    }
    else
    {
        const uint64_t w165 = g::u64_0146a5a0;
        w164 = asbits(0.0 - (asdouble(w161) + (double)x70 * asdouble(w165)));
    }
    uint64_t w167{};
    if (0.0f > x69)
    {
        const uint64_t w166 = g::u64_0146a5b8;
        w167 = asbits(0.0 - (double)x68 * asdouble(w166));
    }
    else
    {
        const uint64_t w168 = g::u64_0146a5b0;
        w167 = asbits((double)x68 * asdouble(w168));
    }
    uint64_t w170{};
    if (0.0f > x71)
    {
        const uint64_t w169 = g::u64_0146a5c8;
        w170 = asbits(asdouble(w167) - (double)x70 * asdouble(w169));
    }
    else
    {
        const uint64_t w171 = g::u64_0146a5c0;
        w170 = asbits(asdouble(w167) + (double)x70 * asdouble(w171));
    }
    uint64_t w173{};
    if (0.0f > x69)
    {
        const uint64_t w172 = g::u64_0146a5d8;
        w173 = asbits(0.0 - (double)x68 * asdouble(w172));
    }
    else
    {
        const uint64_t w174 = g::u64_0146a5d0;
        w173 = asbits((double)x68 * asdouble(w174));
    }
    uint64_t w176{};
    if (0.0f > x71)
    {
        const uint64_t w175 = g::u64_0146a5e8;
        w176 = asbits(asdouble(w173) - (double)x70 * asdouble(w175));
    }
    else
    {
        const uint64_t w177 = g::u64_0146a5e0;
        w176 = asbits(asdouble(w173) + (double)x70 * asdouble(w177));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c45a4u, 0x13c45a8u>()), 0, (float)asdouble(w176), (float)asdouble(w170), (float)asdouble(w164));
    const float x72 = at<float>(fr + 4);
    const float x73 = fin(x72);
    uint64_t w178{};
    if (0.0f <= x73)
        w178 = 0ull;
    else
    {
        const uint64_t w179 = g::u64_0146a5f0;
        w178 = asbits(0.0 - (double)x72 * asdouble(w179));
    }
    const float x74 = at<float>(fr);
    const float x75 = fin(x74);
    uint64_t w181{};
    if (0.0f > x75)
    {
        const uint64_t w180 = g::u64_0146a600;
        w181 = asbits(0.0 - (asdouble(w178) - (double)x74 * asdouble(w180)));
    }
    else
    {
        const uint64_t w182 = g::u64_0146a5f8;
        w181 = asbits(0.0 - (asdouble(w178) + (double)x74 * asdouble(w182)));
    }
    const float x76 = at<float>(fr);
    const double d7 = (double)x76 * asdouble(g::u64_0146a608);
    uint64_t w184{};
    if (0.0f > x73)
    {
        const uint64_t w183 = g::u64_0146a618;
        w184 = asbits(d7 - (double)x72 * asdouble(w183));
    }
    else
    {
        const uint64_t w185 = g::u64_0146a610;
        w184 = asbits((double)x72 * asdouble(w185) + d7);
    }
    uint64_t w187{};
    if (0.0f > x73)
    {
        const uint64_t w186 = g::u64_0146a628;
        w187 = asbits(0.0 - (double)x72 * asdouble(w186));
    }
    else
    {
        const uint64_t w188 = g::u64_0146a620;
        w187 = asbits((double)x72 * asdouble(w188));
    }
    uint64_t w190{};
    if (0.0f > x75)
    {
        const uint64_t w189 = g::u64_0146a638;
        w190 = asbits(asdouble(w187) - (double)x74 * asdouble(w189));
    }
    else
    {
        const uint64_t w191 = g::u64_0146a630;
        w190 = asbits(asdouble(w187) + (double)x74 * asdouble(w191));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4830u, 0x13c4834u>()), 0, (float)asdouble(w190), (float)asdouble(w184), (float)asdouble(w181));
    const float x77 = at<float>(fr + 4);
    const float x78 = fin(x77);
    uint64_t w193{};
    if (0.0f > x78)
    {
        const uint64_t w192 = g::u64_0146a648;
        w193 = asbits(0.0 - (double)x77 * asdouble(w192));
    }
    else
    {
        const uint64_t w194 = g::u64_0146a640;
        w193 = asbits((double)x77 * asdouble(w194));
    }
    const float x79 = at<float>(fr);
    const float x80 = fin(x79);
    uint64_t w196{};
    if (0.0f > x80)
    {
        const uint64_t w195 = g::u64_0146a658;
        w196 = asbits(0.0 - (asdouble(w193) - (double)x79 * asdouble(w195)));
    }
    else
    {
        const uint64_t w197 = g::u64_0146a650;
        w196 = asbits(0.0 - (asdouble(w193) + (double)x79 * asdouble(w197)));
    }
    uint64_t w199{};
    if (0.0f > x78)
    {
        const uint64_t w198 = g::u64_0146a668;
        w199 = asbits(0.0 - (double)x77 * asdouble(w198));
    }
    else
    {
        const uint64_t w200 = g::u64_0146a660;
        w199 = asbits((double)x77 * asdouble(w200));
    }
    uint64_t w202{};
    if (0.0f > x80)
    {
        const uint64_t w201 = g::u64_0146a678;
        w202 = asbits(asdouble(w199) - (double)x79 * asdouble(w201));
    }
    else
    {
        const uint64_t w203 = g::u64_0146a670;
        w202 = asbits(asdouble(w199) + (double)x79 * asdouble(w203));
    }
    uint64_t w205{};
    if (0.0f > x78)
    {
        const uint64_t w204 = g::u64_0146a688;
        w205 = asbits(0.0 - (double)x77 * asdouble(w204));
    }
    else
    {
        const uint64_t w206 = g::u64_0146a680;
        w205 = asbits((double)x77 * asdouble(w206));
    }
    uint64_t w208{};
    if (0.0f > x80)
    {
        const uint64_t w207 = g::u64_0146a698;
        w208 = asbits(asdouble(w205) - (double)x79 * asdouble(w207));
    }
    else
    {
        const uint64_t w209 = g::u64_0146a690;
        w208 = asbits(asdouble(w205) + (double)x79 * asdouble(w209));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4b28u, 0x13c4b2cu>()), 0, (float)asdouble(w208), (float)asdouble(w202), (float)asdouble(w196));
    const float x81 = at<float>(fr + 4);
    uint64_t w211{};
    if (0.0f > fin(x81))
    {
        const uint64_t w210 = g::u64_0146a6a8;
        w211 = asbits(0.0 - (double)x81 * asdouble(w210));
    }
    else
    {
        const uint64_t w212 = g::u64_0146a6a0;
        w211 = asbits((double)x81 * asdouble(w212));
    }
    const float x82 = at<float>(fr);
    uint64_t w214{};
    if (0.0f > fin(x82))
    {
        const uint64_t w213 = g::u64_0146a6b0;
        w214 = asbits(asdouble(w211) - (double)x82 * asdouble(w213));
    }
    else
        w214 = asbits(asdouble(w211) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4c1cu, 0x13c4c20u>()), 0, 0.0f, (float)asdouble(w214), 0.0f);
    const float x83 = at<float>(fr);
    const float x84 = fin(x83);
    const int32_t n2 = at<int32_t>(linked<0x13c4c3cu, 0x13c4c44u>());
    float x85{};
    if (0.0f <= x84)
        x85 = 0.0f;
    else
    {
        const uint64_t w215 = g::u64_0146a6b8;
        x85 = (float)(0.0 - (double)x83 * asdouble(w215));
    }
    float x86{};
    if (0.0f <= x84)
        x86 = 0.0f;
    else
    {
        const uint64_t w216 = g::u64_0146a6c0;
        x86 = (float)(0.0 - (double)x83 * asdouble(w216));
    }
    float x87{};
    if (0.0f > x84)
    {
        const uint64_t w217 = g::u64_0146a6c8;
        x87 = (float)((double)x83 * asdouble(w217));
    }
    else
        x87 = g::f32_0146a250;
    set_node_data_expression(p1, n2, 0, x85, x86, x87);
    const float x88 = at<float>(fr + 4);
    const float x89 = fin(x88);
    uint64_t w219{};
    if (0.0f > x89)
    {
        const uint64_t w218 = g::u64_0146a6d8;
        w219 = asbits(0.0 - (double)x88 * asdouble(w218));
    }
    else
    {
        const uint64_t w220 = g::u64_0146a6d0;
        w219 = asbits((double)x88 * asdouble(w220));
    }
    const float x90 = at<float>(fr);
    const float x91 = fin(x90);
    uint64_t w222{};
    if (0.0f > x91)
    {
        const uint64_t w221 = g::u64_0146a6e8;
        w222 = asbits(0.0 - (asdouble(w219) - (double)x90 * asdouble(w221)));
    }
    else
    {
        const uint64_t w223 = g::u64_0146a6e0;
        w222 = asbits(0.0 - (asdouble(w219) + (double)x90 * asdouble(w223)));
    }
    uint64_t w224{};
    if (0.0f <= x89)
        w224 = 0ull;
    else
    {
        const uint64_t w225 = g::u64_0146a6f0;
        w224 = asbits(0.0 - (double)x88 * asdouble(w225));
    }
    uint64_t w227{};
    if (0.0f > x91)
    {
        const uint64_t w226 = g::u64_0146a700;
        w227 = asbits(asdouble(w224) - (double)x90 * asdouble(w226));
    }
    else
    {
        const uint64_t w228 = g::u64_0146a6f8;
        w227 = asbits(asdouble(w224) + (double)x90 * asdouble(w228));
    }
    uint64_t w229{};
    if (0.0f <= x89)
        w229 = 0ull;
    else
    {
        const uint64_t w230 = g::u64_0146a708;
        w229 = asbits(0.0 - (double)x88 * asdouble(w230));
    }
    uint64_t w232{};
    if (0.0f > x91)
    {
        const uint64_t w231 = g::u64_0146a718;
        w232 = asbits(asdouble(w229) - (double)x90 * asdouble(w231));
    }
    else
    {
        const uint64_t w233 = g::u64_0146a710;
        w232 = asbits(asdouble(w229) + (double)x90 * asdouble(w233));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c4fd8u, 0x13c4fdcu>()), 0, (float)asdouble(w232), (float)asdouble(w227), (float)asdouble(w222));
    const float x92 = at<float>(fr + 4);
    uint64_t w235{};
    if (0.0f > fin(x92))
    {
        const uint64_t w234 = g::u64_0146a728;
        w235 = asbits(0.0 - (double)x92 * asdouble(w234));
    }
    else
    {
        const uint64_t w236 = g::u64_0146a720;
        w235 = asbits((double)x92 * asdouble(w236));
    }
    const float x93 = at<float>(fr);
    uint64_t w238{};
    if (0.0f > fin(x93))
    {
        const uint64_t w237 = g::u64_0146a730;
        w238 = asbits(asdouble(w235) - (double)x93 * asdouble(w237));
    }
    else
        w238 = asbits(asdouble(w235) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c50ccu, 0x13c50d0u>()), 0, 0.0f, (float)asdouble(w238), 0.0f);
    const float x94 = at<float>(fr + 4);
    const float x95 = fin(x94);
    const int32_t n3 = at<int32_t>(linked<0x13c50ecu, 0x13c50fcu>());
    float x96{};
    if (0.0f <= x95)
        x96 = 0.0f;
    else
    {
        const uint64_t w239 = g::u64_0146a738;
        x96 = (float)(0.0 - (double)x94 * asdouble(w239));
    }
    uint64_t w241{};
    if (0.0f > x95)
    {
        const uint64_t w240 = g::u64_0146a748;
        w241 = asbits(0.0 - (double)x94 * asdouble(w240));
    }
    else
    {
        const uint64_t w242 = g::u64_0146a740;
        w241 = asbits((double)x94 * asdouble(w242));
    }
    float x97{};
    if (0.0f > x95)
    {
        const uint64_t w243 = g::u64_0146a750;
        x97 = (float)((double)x94 * asdouble(w243));
    }
    else
        x97 = g::f32_0146a250;
    set_node_data_expression(p1, n3, 0, x96, (float)asdouble(w241), x97);
}

// gamecore_sub_013C5240 (0x13c5240)
void gamecore_sub_013C5240(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.08726646f;
    const float x8 = fin(x3) * 0.08726646f;
    float x9 = -x8;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    at<float>(fr + 4) = x2;
    uint64_t w2{};
    if (0.0f > x5)
    {
        const uint64_t w1 = g::u64_0146a768;
        w2 = asbits(0.0 - (double)x2 * asdouble(w1));
    }
    else
    {
        const uint64_t w3 = g::u64_0146a760;
        w2 = asbits((double)x2 * asdouble(w3));
    }
    const float x22 = at<float>(fr);
    const float x23 = fin(x22);
    uint64_t w4{};
    if (0.0f > x23)
        w4 = asbits(asdouble(w2) + 0.0);
    else
    {
        const uint64_t w5 = g::u64_0146a770;
        w4 = asbits(asdouble(w2) + (double)x22 * asdouble(w5));
    }
    uint64_t w7{};
    if (0.0f > x5)
    {
        const uint64_t w6 = g::u64_0146a780;
        w7 = asbits(0.0 - (double)x2 * asdouble(w6));
    }
    else
    {
        const uint64_t w8 = g::u64_0146a778;
        w7 = asbits((double)x2 * asdouble(w8));
    }
    uint64_t w10{};
    if (0.0f > x23)
    {
        const uint64_t w9 = g::u64_0146a790;
        w10 = asbits(asdouble(w7) - (double)x22 * asdouble(w9));
    }
    else
    {
        const uint64_t w11 = g::u64_0146a788;
        w10 = asbits(asdouble(w7) + (double)x22 * asdouble(w11));
    }
    const int32_t n1 = at<int32_t>(linked<0x13c5588u, 0x13c559cu>());
    uint64_t w12{};
    if (0.0f > x5)
        w12 = asbits((double)x2 * asdouble(g::u64_0146a7a0));
    else
    {
        const uint64_t w13 = g::u64_0146a798;
        w12 = asbits(0.0 - (double)x2 * asdouble(w13));
    }
    set_node_data_expression(p1, n1, 1, (float)asdouble(w10), (float)asdouble(w4), (float)asdouble(w12));
    const float x24 = at<float>(fr + 4);
    const float x25 = fin(x24);
    uint64_t w15{};
    if (0.0f > x25)
    {
        const uint64_t w14 = g::u64_0146a7b0;
        w15 = asbits(0.0 - (double)x24 * asdouble(w14));
    }
    else
    {
        const uint64_t w16 = g::u64_0146a7a8;
        w15 = asbits((double)x24 * asdouble(w16));
    }
    const float x26 = at<float>(fr);
    const float x27 = fin(x26);
    uint64_t w18{};
    if (0.0f > x27)
    {
        const uint64_t w17 = g::u64_0146a7c0;
        w18 = asbits(0.0 - (asdouble(w15) - (double)x26 * asdouble(w17)));
    }
    else
    {
        const uint64_t w19 = g::u64_0146a7b8;
        w18 = asbits(0.0 - (asdouble(w15) + (double)x26 * asdouble(w19)));
    }
    const float x28 = 0.0f > x27 ? -(x27 * 3.0f) : x27 * -12.0f;
    const double d1 = (double)x28;
    uint64_t w21{};
    if (0.0f > x25)
    {
        const uint64_t w20 = g::u64_0146a7c8;
        w21 = asbits(d1 - (double)x24 * asdouble(w20));
    }
    else
        w21 = asbits((double)(x25 * -24.0f) + d1);
    uint64_t w23{};
    if (0.0f > x25)
    {
        const uint64_t w22 = g::u64_0146a7d8;
        w23 = asbits(0.0 - (double)x24 * asdouble(w22));
    }
    else
    {
        const uint64_t w24 = g::u64_0146a7d0;
        w23 = asbits((double)x24 * asdouble(w24));
    }
    uint64_t w26{};
    if (0.0f > x27)
    {
        const uint64_t w25 = g::u64_0146a7e8;
        w26 = asbits(asdouble(w23) - (double)x26 * asdouble(w25));
    }
    else
    {
        const uint64_t w27 = g::u64_0146a7e0;
        w26 = asbits(asdouble(w23) + (double)x26 * asdouble(w27));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c58c8u, 0x13c58ccu>()), 0, (float)asdouble(w26), (float)asdouble(w21), (float)asdouble(w18));
    const float x29 = at<float>(fr + 4);
    const float x30 = fin(x29);
    const int32_t n2 = at<int32_t>(linked<0x13c58e8u, 0x13c58f4u>());
    uint64_t w29{};
    if (0.0f > x30)
    {
        const uint64_t w28 = g::u64_0146a7f8;
        w29 = asbits(0.0 - (double)x29 * asdouble(w28));
    }
    else
    {
        const uint64_t w30 = g::u64_0146a7f0;
        w29 = asbits((double)x29 * asdouble(w30));
    }
    uint64_t w32{};
    if (0.0f > x30)
    {
        const uint64_t w31 = g::u64_0146a808;
        w32 = asbits(0.0 - (double)x29 * asdouble(w31));
    }
    else
    {
        const uint64_t w33 = g::u64_0146a800;
        w32 = asbits((double)x29 * asdouble(w33));
    }
    set_node_data_expression(p1, n2, 0, (float)asdouble(w29), (float)asdouble(w32), 0.0f);
    const float x31 = at<float>(fr + 4);
    const float x32 = fin(x31);
    uint64_t w35{};
    if (0.0f > x32)
    {
        const uint64_t w34 = g::u64_0146a810;
        w35 = asbits(0.0 - (double)x31 * asdouble(w34));
    }
    else
        w35 = asbits((double)(x32 * -24.0f));
    const float x33 = at<float>(fr);
    const float x34 = fin(x33);
    uint64_t w37{};
    if (0.0f > x34)
    {
        const uint64_t w36 = g::u64_0146a820;
        w37 = asbits(0.0 - (asdouble(w35) - (double)x33 * asdouble(w36)));
    }
    else
    {
        const uint64_t w38 = g::u64_0146a818;
        w37 = asbits(0.0 - (asdouble(w35) + (double)x33 * asdouble(w38)));
    }
    uint64_t w40{};
    if (0.0f > x32)
    {
        const uint64_t w39 = g::u64_0146a830;
        w40 = asbits(0.0 - (double)x31 * asdouble(w39));
    }
    else
    {
        const uint64_t w41 = g::u64_0146a828;
        w40 = asbits((double)x31 * asdouble(w41));
    }
    uint64_t w43{};
    if (0.0f > x34)
    {
        const uint64_t w42 = g::u64_0146a838;
        w43 = asbits(asdouble(w40) - (double)x33 * asdouble(w42));
    }
    else
        w43 = asbits(asdouble(w40) + (double)x33 * 6.5);
    const int32_t n3 = at<int32_t>(linked<0x13c5bd0u, 0x13c5be4u>());
    float x35{};
    if (0.0f > x32)
    {
        const uint64_t w44 = g::u64_0146a840;
        x35 = (float)(0.0 - (double)x31 * asdouble(w44));
    }
    else
        x35 = x32 * -24.0f;
    set_node_data_expression(p1, n3, 0, x35, (float)asdouble(w43), (float)asdouble(w37));
    const float x36 = at<float>(fr + 4);
    const float x37 = fin(x36);
    uint64_t w46{};
    if (0.0f > x37)
    {
        const uint64_t w45 = g::u64_0146a850;
        w46 = asbits(0.0 - (double)x36 * asdouble(w45));
    }
    else
    {
        const uint64_t w47 = g::u64_0146a848;
        w46 = asbits((double)x36 * asdouble(w47));
    }
    const float x38 = at<float>(fr);
    const float x39 = fin(x38);
    uint64_t w49{};
    if (0.0f > x39)
    {
        const uint64_t w48 = g::u64_0146a858;
        w49 = asbits(asdouble(w46) - (double)x38 * asdouble(w48));
    }
    else
        w49 = asbits(asdouble(w46) + (double)(x39 * 12.0f));
    uint64_t w51{};
    if (0.0f > x37)
    {
        const uint64_t w50 = g::u64_0146a868;
        w51 = asbits(0.0 - (double)x36 * asdouble(w50));
    }
    else
    {
        const uint64_t w52 = g::u64_0146a860;
        w51 = asbits((double)x36 * asdouble(w52));
    }
    uint64_t w54{};
    if (0.0f > x39)
    {
        const uint64_t w53 = g::u64_0146a870;
        w54 = asbits(asdouble(w51) - (double)x38 * asdouble(w53));
    }
    else
        w54 = asbits(asdouble(w51) + 0.0);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c5dfcu, 0x13c5e00u>()), 0, (float)asdouble(w54), (float)asdouble(w49), 0.0f);
    const float x40 = at<float>(fr + 4);
    const float x41 = fin(x40);
    uint64_t w56{};
    if (0.0f > x41)
    {
        const uint64_t w55 = g::u64_0146a878;
        w56 = asbits(0.0 - (double)x40 * asdouble(w55));
    }
    else
        w56 = asbits((double)(x41 * 11.0f));
    const float x42 = at<float>(fr);
    const float x43 = fin(x42);
    uint64_t w58{};
    if (0.0f > x43)
    {
        const uint64_t w57 = g::u64_0146a888;
        w58 = asbits(asdouble(w56) - (double)x42 * asdouble(w57));
    }
    else
    {
        const uint64_t w59 = g::u64_0146a880;
        w58 = asbits(asdouble(w56) + (double)x42 * asdouble(w59));
    }
    uint64_t w60{};
    if (0.0f > x41)
        w60 = asbits(0.0 - (double)x40 * -15.5);
    else
    {
        const uint64_t w61 = g::u64_0146a890;
        w60 = asbits((double)x40 * asdouble(w61));
    }
    uint64_t w63{};
    if (0.0f > x43)
    {
        const uint64_t w62 = g::u64_0146a8a0;
        w63 = asbits(asdouble(w60) - (double)x42 * asdouble(w62));
    }
    else
    {
        const uint64_t w64 = g::u64_0146a898;
        w63 = asbits(asdouble(w60) + (double)x42 * asdouble(w64));
    }
    const int32_t n4 = at<int32_t>(linked<0x13c5fe0u, 0x13c5ff4u>());
    float x44{};
    if (0.0f > x41)
    {
        const uint64_t w65 = g::u64_0146a8a8;
        x44 = (float)((double)x40 * asdouble(w65));
    }
    else
        x44 = g::f32_0146a758;
    set_node_data_expression(p1, n4, 0, (float)asdouble(w63), (float)asdouble(w58), x44);
    const float x45 = at<float>(fr + 4);
    const float x46 = fin(x45);
    const int32_t n5 = at<int32_t>(linked<0x13c604cu, 0x13c605cu>());
    float x47{};
    if (0.0f <= x46)
        x47 = 0.0f;
    else
    {
        const uint64_t w66 = g::u64_0146a8b0;
        x47 = (float)(0.0 - (double)x45 * asdouble(w66));
    }
    float x48{};
    if (0.0f <= x46)
        x48 = 0.0f;
    else
    {
        const uint64_t w67 = g::u64_0146a8b8;
        x48 = (float)(0.0 - (double)x45 * asdouble(w67));
    }
    set_node_data_expression(p1, n5, 0, x47, x48, 0.0f);
    const float x49 = at<float>(fr + 4);
    const float x50 = fin(x49);
    uint64_t w69{};
    if (0.0f > x50)
    {
        const uint64_t w68 = g::u64_0146a8c0;
        w69 = asbits(0.0 - (double)x49 * asdouble(w68));
    }
    else
        w69 = asbits((double)(x50 * 7.0f));
    const float x51 = at<float>(fr);
    const float x52 = fin(x51);
    uint64_t w71{};
    if (0.0f > x52)
    {
        const uint64_t w70 = g::u64_0146a8c8;
        w71 = asbits(0.0 - (asdouble(w69) - (double)x51 * asdouble(w70)));
    }
    else
        w71 = asbits(0.0 - (asdouble(w69) + 0.0));
    uint64_t w73{};
    if (0.0f > x50)
    {
        const uint64_t w72 = g::u64_0146a8d8;
        w73 = asbits(0.0 - (double)x49 * asdouble(w72));
    }
    else
    {
        const uint64_t w74 = g::u64_0146a8d0;
        w73 = asbits((double)x49 * asdouble(w74));
    }
    uint64_t w75{};
    if (0.0f > x52)
        w75 = asbits(asdouble(w73) + (double)-x51);
    else
    {
        const uint64_t w76 = g::u64_0146a8e0;
        w75 = asbits(asdouble(w73) + (double)x51 * asdouble(w76));
    }
    uint64_t w78{};
    if (0.0f > x50)
    {
        const uint64_t w77 = g::u64_0146a8f0;
        w78 = asbits(0.0 - (double)x49 * asdouble(w77));
    }
    else
    {
        const uint64_t w79 = g::u64_0146a8e8;
        w78 = asbits((double)x49 * asdouble(w79));
    }
    uint64_t w80{};
    if (0.0f > x52)
        w80 = asbits(asdouble(w78) + (double)-(x52 * 4.0f));
    else
    {
        const uint64_t w81 = g::u64_0146a8f8;
        w80 = asbits(asdouble(w78) + (double)x51 * asdouble(w81));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c63a8u, 0x13c63acu>()), 0, (float)asdouble(w80), (float)asdouble(w75), (float)asdouble(w71));
    const float x53 = at<float>(fr + 4);
    const float x54 = fin(x53);
    uint64_t w83{};
    if (0.0f > x54)
    {
        const uint64_t w82 = g::u64_0146a908;
        w83 = asbits(0.0 - (double)x53 * asdouble(w82));
    }
    else
    {
        const uint64_t w84 = g::u64_0146a900;
        w83 = asbits((double)x53 * asdouble(w84));
    }
    const float x55 = at<float>(fr);
    const float x56 = fin(x55);
    uint64_t w86{};
    if (0.0f > x56)
    {
        const uint64_t w85 = g::u64_0146a918;
        w86 = asbits(asdouble(w83) - (double)x55 * asdouble(w85));
    }
    else
    {
        const uint64_t w87 = g::u64_0146a910;
        w86 = asbits(asdouble(w83) + (double)x55 * asdouble(w87));
    }
    uint64_t w89{};
    if (0.0f > x54)
    {
        const uint64_t w88 = g::u64_0146a928;
        w89 = asbits(0.0 - (double)x53 * asdouble(w88));
    }
    else
    {
        const uint64_t w90 = g::u64_0146a920;
        w89 = asbits((double)x53 * asdouble(w90));
    }
    uint64_t w91{};
    if (0.0f > x56)
        w91 = asbits(asdouble(w89) + 0.0);
    else
        w91 = asbits(asdouble(w89) + (double)x55 * -2.5);
    set_node_data_expression(p1, at<int32_t>(linked<0x13c6580u, 0x13c6584u>()), 0, (float)asdouble(w91), (float)asdouble(w86), 0.0f);
    const float x57 = at<float>(fr + 4);
    const float x58 = fin(x57);
    uint64_t w93{};
    if (0.0f > x58)
    {
        const uint64_t w92 = g::u64_0146a938;
        w93 = asbits(0.0 - (double)x57 * asdouble(w92));
    }
    else
    {
        const uint64_t w94 = g::u64_0146a930;
        w93 = asbits((double)x57 * asdouble(w94));
    }
    const float x59 = at<float>(fr);
    const float x60 = fin(x59);
    uint64_t w95{};
    if (0.0f > x60)
        w95 = asbits(asdouble(w93) + 0.0);
    else
    {
        const uint64_t w96 = g::u64_0146a940;
        w95 = asbits(asdouble(w93) + (double)x59 * asdouble(w96));
    }
    uint64_t w98{};
    if (0.0f > x58)
    {
        const uint64_t w97 = g::u64_0146a950;
        w98 = asbits(0.0 - (double)x57 * asdouble(w97));
    }
    else
    {
        const uint64_t w99 = g::u64_0146a948;
        w98 = asbits((double)x57 * asdouble(w99));
    }
    uint64_t w101{};
    if (0.0f > x60)
    {
        const uint64_t w100 = g::u64_0146a960;
        w101 = asbits(asdouble(w98) - (double)x59 * asdouble(w100));
    }
    else
    {
        const uint64_t w102 = g::u64_0146a958;
        w101 = asbits(asdouble(w98) + (double)x59 * asdouble(w102));
    }
    const int32_t n6 = at<int32_t>(linked<0x13c6758u, 0x13c676cu>());
    const float x61 = 0.0f > x58 ? (float)((double)x57 * -11.5) : g::f32_0146a758;
    set_node_data_expression(p1, n6, 0, (float)asdouble(w101), (float)asdouble(w95), x61);
    const float x62 = at<float>(fr + 4);
    const float x63 = fin(x62);
    uint64_t w104{};
    if (0.0f > x63)
    {
        const uint64_t w103 = g::u64_0146a970;
        w104 = asbits(0.0 - (double)x62 * asdouble(w103));
    }
    else
    {
        const uint64_t w105 = g::u64_0146a968;
        w104 = asbits((double)x62 * asdouble(w105));
    }
    const float x64 = at<float>(fr);
    const float x65 = fin(x64);
    uint64_t w107{};
    if (0.0f > x65)
    {
        const uint64_t w106 = g::u64_0146a978;
        w107 = asbits(asdouble(w104) - (double)x64 * asdouble(w106));
    }
    else
        w107 = asbits(asdouble(w104) + 0.0);
    uint64_t w108{};
    if (0.0f > x63)
        w108 = 0ull;
    else
    {
        const uint64_t w109 = g::u64_0146a980;
        w108 = asbits((double)x62 * asdouble(w109));
    }
    uint64_t w110{};
    if (0.0f > x65)
        w110 = asbits(asdouble(w108) + 0.0);
    else
    {
        const uint64_t w111 = g::u64_0146a988;
        w110 = asbits(asdouble(w108) + (double)x64 * asdouble(w111));
    }
    set_node_data_expression(p1, at<int32_t>(linked<0x13c6940u, 0x13c6944u>()), 1, (float)asdouble(w110), (float)asdouble(w107), 0.0f);
    const float x66 = at<float>(fr + 4);
    const float x67 = fin(x66);
    uint64_t w112{};
    if (0.0f > x67)
        w112 = asbits((double)-(x67 * 3.0f));
    else
    {
        const uint64_t w113 = g::u64_0146a990;
        w112 = asbits((double)x66 * asdouble(w113));
    }
    const float x68 = at<float>(fr);
    const float x69 = fin(x68);
    uint64_t w115{};
    if (0.0f > x69)
    {
        const uint64_t w114 = g::u64_0146a9a0;
        w115 = asbits(asdouble(w112) - (double)x68 * asdouble(w114));
    }
    else
    {
        const uint64_t w116 = g::u64_0146a998;
        w115 = asbits(asdouble(w112) + (double)x68 * asdouble(w116));
    }
    uint64_t w117{};
    if (0.0f > x67)
        w117 = asbits(0.0 - (double)x66 * 3.5);
    else
    {
        const uint64_t w118 = g::u64_0146a9a8;
        w117 = asbits((double)x66 * asdouble(w118));
    }
    uint64_t w120{};
    if (0.0f > x69)
    {
        const uint64_t w119 = g::u64_0146a9b0;
        w120 = asbits(asdouble(w117) - (double)x68 * asdouble(w119));
    }
    else
        w120 = asbits(asdouble(w117) + (double)x68 * -4.5);
    const int32_t n7 = at<int32_t>(linked<0x13c6b18u, 0x13c6b2cu>());
    uint64_t w121{};
    if (0.0f > x67)
        w121 = asbits((double)x66 * asdouble(g::u64_0146a9c0));
    else
    {
        const uint64_t w122 = g::u64_0146a9b8;
        w121 = asbits(0.0 - (double)x66 * asdouble(w122));
    }
    set_node_data_expression(p1, n7, 0, (float)asdouble(w120), (float)asdouble(w115), (float)asdouble(w121));
}

// test (0x13c6be0)
float test(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8)
{
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    double d1{}, d2{}, d3{}, d4{}, d5{}, d6{}, d7{};
    uint64_t w1{}, w2{};
    x9 = fin(x7);
    x10 = fin(x8);
    x11 = 0.0f > x10 ? -(x10 * fin(x6)) : x10 * fin(x5);
    d1 = (double)x11;
    if (0.0f > x9)
    {
        d2 = (double)x7;
        x12 = fin(-x3);
        if (cmp(d2, -0.5) <= 0)
        {
            x13 = x9 * x12;
            d3 = d2 + 0.5;
            d4 = d3 + d3;
            w1 = asbits((double)(x13 + x13) * (d4 + 1.0) - d4 * (double)(x9 * fin(-x4)) + d1);
            goto L_13c6dfc;
        }
        x14 = x9 * x12;
    }
    else
    {
        d5 = (double)x7;
        x14 = x9 * fin(x1);
        if (cmp(d5, 0.5) >= 0)
        {
            d6 = d5 - 0.5;
            d7 = d6 + d6;
            w2 = asbits((double)(x14 + x14) * (1.0 - d7) + d7 * (double)(x9 * fin(x2)));
            goto L_13c6d44;
        }
    }
    w2 = asbits((double)(x14 + x14));
L_13c6d44:;
    w1 = asbits(asdouble(w2) + asdouble(asbits(d1)));
L_13c6dfc:;
    return (float)asdouble(w1);
}

// gamecore_sub_013C6E38 (0x13c6e38)
void gamecore_sub_013C6E38(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.0f;
    const float x8 = fin(x3) * 0.0f;
    at<float>(fr + 4) = x2;
    float x9 = -x8;
    at<float>(fr) = x1;
    const float x10 = 1.15f >= x6 ? 1.15f : x1;
    const float x11 = x6 < -1.15f ? x1 : -1.15f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.0f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    const float x23 = test(20.5f, 33.429996f, 1.13f, 1.2299999f, 1.13f, 1.13f, x2, x22);
    const float x24 = test(-8.5f, -13.709999f, -9.809999f, -21.609999f, -8.309999f, -13.509999f, at<float>(fr + 4), at<float>(fr));
    const float x25 = test(-25.48f, -21.96f, 6.74f, -3.76f, -6.4599996f, 13.929999f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c70b8u, 0x13c70c0u>()), 0, x23, x24, -x25);
    const float x26 = test(-17.73f, -16.169998f, -15.7699995f, -36.37f, -10.969999f, -18.269999f, at<float>(fr + 4), at<float>(fr));
    const float x27 = test(2.08f, 6.66f, 9.059999f, 8.959999f, 6.8599997f, 6.7599998f, at<float>(fr + 4), at<float>(fr));
    const float x28 = test(-21.839998f, -24.789999f, -5.79f, 0.51f, -16.689999f, 1.31f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c71dcu, 0x13c71e4u>()), 0, x26, x27, -x28);
    const float x29 = test(9.349999f, 20.3f, 12.799999f, 21.699999f, 6.2f, 9.599999f, at<float>(fr + 4), at<float>(fr));
    const float x30 = test(-6.85f, 12.349999f, -6.6499996f, -11.549999f, 10.849999f, -7.85f, at<float>(fr + 4), at<float>(fr));
    const float x31 = test(36.179996f, 26.779999f, 10.78f, 7.58f, 4.9799995f, -11.82f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c72f8u, 0x13c7300u>()), 0, x29, x30, -x31);
    const float x32 = test(-12.62f, -12.419999f, -16.119999f, -24.32f, -14.32f, 2.1799998f, at<float>(fr + 4), at<float>(fr));
    const float x33 = test(28.339998f, 27.49f, -0.11f, -8.709999f, -8.41f, -2.81f, at<float>(fr + 4), at<float>(fr));
    const float x34 = test(-13.03f, -22.529999f, -13.929999f, -15.33f, -50.53f, 17.869999f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c741cu, 0x13c7424u>()), 0, x32, x33, -x34);
    const float x35 = test(18.089998f, 36.94f, -10.719999f, -18.16f, 2.54f, 2.54f, at<float>(fr + 4), at<float>(fr));
    const float x36 = test(13.28f, 8.129999f, 6.45f, -0.96999997f, 28.13f, 13.129999f, at<float>(fr + 4), at<float>(fr));
    const float x37 = test(0.38f, 0.39f, 0.39f, 0.67999995f, 0.39f, 0.39f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7520u, 0x13c7528u>()), 0, x35, x36, -x37);
    const float x38 = test(-1.0799999f, -7.4799995f, 18.119999f, -10.879999f, 16.72f, 9.82f, at<float>(fr + 4), at<float>(fr));
    const float x39 = test(4.47f, 4.12f, -0.88f, -52.48f, 5.72f, 10.82f, at<float>(fr + 4), at<float>(fr));
    const float x40 = test(-19.99f, -31.3f, 4.41f, 47.41f, -17.689999f, -39.39f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7644u, 0x13c764cu>()), 0, x38, x39, -x40);
    const float x41 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x42 = test(-20.039999f, -20.039999f, -11.44f, -7.74f, 4.54f, 12.66f, at<float>(fr + 4), at<float>(fr));
    const float x43 = test(45.559998f, 12.599999f, 8.599999f, 0.0f, 29.3f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7720u, 0x13c7728u>()), 1, x41, x42, -x43);
    const float x44 = test(-34.949997f, 84.009995f, 78.009995f, 0.80999994f, 37.21f, -4.1899996f, at<float>(fr + 4), at<float>(fr));
    const float x45 = test(-19.25f, -46.109997f, -26.609999f, 7.49f, -23.509998f, -0.41f, at<float>(fr + 4), at<float>(fr));
    const float x46 = test(12.15f, -41.879997f, -45.48f, 29.31f, -71.189995f, 24.32f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7840u, 0x13c7848u>()), 0, x44, x45, -x46);
    const float x47 = test(3.06f, 3.06f, 3.6599998f, 3.06f, 6.3599997f, 3.06f, at<float>(fr + 4), at<float>(fr));
    const float x48 = test(5.87f, 1.77f, 2.9699998f, 9.969999f, 0.06999999f, 9.969999f, at<float>(fr + 4), at<float>(fr));
    const float x49 = test(1.15f, 1.15f, 1.15f, 1.15f, 1.15f, 1.15f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c791cu, 0x13c7924u>()), 0, x47, x48, -x49);
    const float x50 = test(-11.4f, -6.85f, -5.35f, -11.25f, -9.75f, 2.75f, at<float>(fr + 4), at<float>(fr));
    const float x51 = test(3.9799998f, 4.7799997f, 8.879999f, -7.4199996f, 9.58f, 5.2799997f, at<float>(fr + 4), at<float>(fr));
    const float x52 = test(-11.639999f, -34.989998f, -45.089996f, -24.289999f, -20.89f, -14.19f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7a2cu, 0x13c7a34u>()), 0, x50, x51, -x52);
    const float x53 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x54 = test(1.28f, -4.22f, -8.32f, -6.22f, 4.8799996f, 14.179999f, at<float>(fr + 4), at<float>(fr));
    const float x55 = test(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7af0u, 0x13c7af8u>()), 1, x53, x54, -x55);
}

// horse_hoist_sword (0x13c7b40)
float horse_hoist_sword(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8)
{
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    double d1{}, d2{}, d3{}, d4{}, d5{}, d6{}, d7{};
    uint64_t w1{}, w2{};
    x9 = fin(x7);
    x10 = fin(x8);
    x11 = 0.0f > x10 ? -(x10 * fin(x6)) : x10 * fin(x5);
    d1 = (double)x11;
    if (0.0f > x9)
    {
        d2 = (double)x7;
        x12 = fin(-x3);
        if (cmp(d2, -0.5) <= 0)
        {
            x13 = x9 * x12;
            d3 = d2 + 0.5;
            d4 = d3 + d3;
            w1 = asbits((double)(x13 + x13) * (d4 + 1.0) - d4 * (double)(x9 * fin(-x4)) + d1);
            goto L_13c7d5c;
        }
        x14 = x9 * x12;
    }
    else
    {
        d5 = (double)x7;
        x14 = x9 * fin(x1);
        if (cmp(d5, 0.5) >= 0)
        {
            d6 = d5 - 0.5;
            d7 = d6 + d6;
            w2 = asbits((double)(x14 + x14) * (1.0 - d7) + d7 * (double)(x9 * fin(x2)));
            goto L_13c7ca4;
        }
    }
    w2 = asbits((double)(x14 + x14));
L_13c7ca4:;
    w1 = asbits(asdouble(w2) + asdouble(asbits(d1)));
L_13c7d5c:;
    return (float)asdouble(w1);
}

// gamecore_sub_013C7D98 (0x13c7d98)
void gamecore_sub_013C7D98(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x4) * 0.0f;
    const float x8 = fin(x3) * 0.0f;
    at<float>(fr + 4) = x2;
    float x9 = -x8;
    at<float>(fr) = x1;
    const float x10 = 1.15f >= x6 ? 1.15f : x1;
    const float x11 = x6 < -1.15f ? x1 : -1.15f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x7);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x7, x12);
    float x16{};
    powf_(x15, 1.0f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x8, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x8;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    const float x23 = horse_hoist_sword(10.599999f, 10.599999f, -0.88f, 0.0f, -9.5f, 14.799999f, x2, x22);
    const float x24 = horse_hoist_sword(-4.5f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x25 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c7fc8u, 0x13c7fccu>()), 0, x23, x24, -x25);
    const float x26 = horse_hoist_sword(8.9f, 19.8f, 0.0f, -16.599998f, -8.599999f, 2.8999999f, at<float>(fr + 4), at<float>(fr));
    const float x27 = horse_hoist_sword(0.0f, 0.0f, -20.5f, -20.5f, -7.7f, -4.8999996f, at<float>(fr + 4), at<float>(fr));
    const float x28 = horse_hoist_sword(6.7f, 6.7f, 0.0f, 21.0f, -23.099998f, 39.399998f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c80c8u, 0x13c80d0u>()), 0, x26, x27, -x28);
    const float x29 = horse_hoist_sword(0.0f, 0.0f, -5.1f, 16.699999f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x30 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x31 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8164u, 0x13c816cu>()), 0, x29, x30, -x31);
    const float x32 = horse_hoist_sword(0.0f, -5.1f, 2.5f, -5.1f, 0.0f, 6.7f, at<float>(fr + 4), at<float>(fr));
    const float x33 = horse_hoist_sword(17.5f, 29.8f, 0.0f, 0.0f, 0.0f, 1.8f, at<float>(fr + 4), at<float>(fr));
    const float x34 = horse_hoist_sword(0.0f, 0.0f, 8.099999f, 8.099999f, -32.899998f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8220u, 0x13c8228u>()), 0, x32, x33, -x34);
    const float x35 = horse_hoist_sword(7.2f, 22.0f, -16.599998f, -25.699999f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x36 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 11.599999f, at<float>(fr + 4), at<float>(fr));
    const float x37 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c82d0u, 0x13c82d8u>()), 0, x35, x36, -x37);
    const float x38 = horse_hoist_sword(0.0f, -20.3f, -17.8f, -17.699999f, 0.0f, -18.8f, at<float>(fr + 4), at<float>(fr));
    const float x39 = horse_hoist_sword(5.2f, 7.3999996f, -10.9f, -50.899998f, 8.299999f, -4.5f, at<float>(fr + 4), at<float>(fr));
    const float x40 = horse_hoist_sword(-27.699999f, 0.0f, 0.0f, 0.0f, -29.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c83b8u, 0x13c83c0u>()), 0, x38, x39, -x40);
    const float x41 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x42 = horse_hoist_sword(0.0f, -10.4f, 27.3f, 0.0f, 48.6f, 19.3f, at<float>(fr + 4), at<float>(fr));
    const float x43 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c846cu, 0x13c8474u>()), 1, x41, x42, -x43);
    const float x44 = horse_hoist_sword(2.8f, 22.199999f, 11.69f, -18.5f, -24.3f, -17.0f, at<float>(fr + 4), at<float>(fr));
    const float x45 = horse_hoist_sword(9.799999f, -14.599999f, 21.0f, -32.3f, -2.6999998f, 25.599998f, at<float>(fr + 4), at<float>(fr));
    const float x46 = horse_hoist_sword(-31.8f, -62.199997f, -30.769999f, 15.799999f, -29.5f, 12.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8578u, 0x13c8580u>()), 0, x44, x45, -x46);
    const float x47 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x48 = horse_hoist_sword(0.0f, 13.299999f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x49 = horse_hoist_sword(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c8614u, 0x13c861cu>()), 0, x47, x48, -x49);
    const float x50 = horse_hoist_sword(0.0f, -3.6f, -13.9f, -13.9f, -12.299999f, 16.8f, at<float>(fr + 4), at<float>(fr));
    const float x51 = horse_hoist_sword(8.599999f, 17.9f, 0.0f, 0.0f, 0.0f, 0.0f, at<float>(fr + 4), at<float>(fr));
    const float x52 = horse_hoist_sword(0.0f, 25.099998f, 13.799999f, 13.799999f, 14.799999f, 28.4f, at<float>(fr + 4), at<float>(fr));
    set_node_data_expression(p1, at<int32_t>(linked<0x13c86f0u, 0x13c86f8u>()), 0, x50, x51, -x52);
}

// gamecore_sub_013C8748 (0x13c8748)
void gamecore_sub_013C8748(gptr<S0552> p1, float x1, float x2)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const int32_t n1 = at<int32_t>(linked<0x13c875cu, 0x13c877cu>());
    const float x5 = 0.0f > x4 ? x4 * -4e+01f : x4 * -1e+01f;
    set_node_data_expression(p1, n1, 1, x5, 0.0f, 0.0f);
    const float x6 = 0.0f > x3 ? 0.0f : x3 * 14.9f;
    const float x7 = 0.0f > x4 ? x4 * -4e+01f : x4 * -1e+01f;
    const int32_t n2 = at<int32_t>(linked<0x13c8808u, 0x13c8814u>());
    const float x8 = 0.0f > x3 ? -(x3 * 18.0f) : x3 * -20.375f;
    const float x9 = 0.0f > x3 ? -(x3 * -33.5f) : x3 * 17.348f;
    set_node_data_expression(p1, n2, 0, x8, x9, -(x6 + x7));
    const int32_t n3 = at<int32_t>(linked<0x13c887cu, 0x13c888cu>());
    const float x10 = 0.0f > x3 ? -(x3 * 8.0f) : x3 * -1.7099999f;
    const float x11 = 0.0f > x3 ? 0.0f : x3 * -3.3999999f;
    const float x12 = 0.0f > x3 ? g::f32_0146a9c8 : -(x3 * -8.049999f);
    set_node_data_expression(p1, n3, 0, x10, x11, x12);
    const float x13 = x4 * -3e+01f;
    const float x14 = 0.0f > x3 ? x13 - x3 * 3.3999999f : x3 * 24.06f + x13;
    const int32_t n4 = at<int32_t>(linked<0x13c895cu, 0x13c8968u>());
    const float x15 = 0.0f > x3 ? -(x3 * 9.299999f) : x3 * -17.98f;
    const float x16 = 0.0f > x3 ? 0.0f : x3 * 7.5f;
    set_node_data_expression(p1, n4, 0, x15, x16, -x14);
    const int32_t n5 = at<int32_t>(linked<0x13c89b8u, 0x13c89c8u>());
    const float x17 = 0.0f > x3 ? -(x3 * 6.3999996f) : x3 * -14.7699995f;
    const float x18 = 0.0f > x3 ? 0.0f : x3 * 17.99f;
    set_node_data_expression(p1, n5, 0, x17, x18, 0.0f);
    const int32_t n6 = at<int32_t>(linked<0x13c8a28u, 0x13c8a34u>());
    const float x19 = 0.0f > x3 ? -(x3 * 22.599998f) : x3 * 1.6899999f;
    const float x20 = 0.0f > x3 ? -(x3 * -2.6f) : x3 * 4.97f;
    const float x21 = 0.0f > x3 ? x3 * -41.3f : -(x3 * -27.099998f);
    set_node_data_expression(p1, n6, 0, x19, x20, x21);
    const int32_t n7 = at<int32_t>(linked<0x13c8ae4u, 0x13c8af4u>());
    const float x22 = 0.0f > x3 ? 0.0f : x3 * -7.9799995f;
    set_node_data_expression(p1, n7, 0, 0.0f, x22, 0.0f);
    const float x23 = 0.0f > x3 ? -(x3 * 9.0f) : x3 * -18.939999f;
    const float x24 = 0.0f > x4 ? x4 * -1e+01f : x4 * -3e+01f;
    const int32_t n8 = at<int32_t>(linked<0x13c8b84u, 0x13c8b90u>());
    const float x25 = 0.0f > x3 ? -(x3 * 4.3999996f) : x3 * -23.419998f;
    set_node_data_expression(p1, n8, 0, x25, x23 + x24, 0.0f);
    const int32_t n9 = at<int32_t>(linked<0x13c8bd0u, 0x13c8bdcu>());
    const float x26 = 0.0f > x3 ? -(x3 * 17.599998f) : x3 * -5.8399997f;
    const float x27 = 0.0f > x3 ? -(x3 * 15.2f) : x3 * -21.196f;
    const float x28 = 0.0f > x3 ? x3 * 7.7f : -(x3 * 35.786f);
    set_node_data_expression(p1, n9, 0, x26, x27, x28);
    const int32_t n10 = at<int32_t>(linked<0x13c8c8cu, 0x13c8c9cu>());
    const float x29 = 0.0f > x3 ? -(x3 * 35.5f) : x3 * 9.19f;
    const float x30 = 0.0f > x3 ? x3 * 11.2f : -(x3 * -12.91f);
    set_node_data_expression(p1, n10, 0, x29, 0.0f, x30);
}

// get_sight_on_cntrl_param_player_expression (0x13c8d28)
void get_sight_on_cntrl_param_player_expression(int32_t n1, gptr<S7961> p1, gptr<S7962> p2, gptr<S7963> p3, gptr<S7964> p4, gptr<S7965> p5, gptr<S7966> p6, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{};
    bool b1{};
    at<int32_t>(fr + 48) = n1;
    n3 = at<int32_t>(sp + 88);
    at<int32_t>(fr + 52) = n2;
    n4 = at<int32_t>(sp + 64);
    n5 = at<int32_t>(sp + 72);
    p7 = slot::GetCharacterClass(n3, xd, nd, 0x13c8d84u);
    p8 = at<int32_t>(p7 + 1400);
    n6 = p8 == 0 ? int32_t(1) : int32_t((uint32_t)at<int32_t>(p8 + 108) >> 10 & 0x1fu);
    at<int32_t>(at<int32_t>(fr + 48)) = 0;
    b1 = n6 < 13;
    p1->i32_0000 = 2;
    p2->i32_0000 = 0;
    p3->i32_0000 = 0;
    p9 = at<int32_t>(fr + 52);
    x1 = p3->f32_0000;
    p5->f32_0000 = x1;
    p4->f32_0000 = x1;
    at<float>(p9) = x1;
    p6->f32_0000 = x1;
    at<float>(at<int32_t>(sp + 8)) = x1;
    at<float>(at<int32_t>(sp)) = x1;
    at<int32_t>(at<int32_t>(sp + 32)) = 0;
    at<int32_t>(at<int32_t>(sp + 24)) = 0;
    at<int32_t>(at<int32_t>(sp + 16)) = 0;
    at<float>(at<int32_t>(sp + 56)) = x1;
    at<float>(at<int32_t>(sp + 48)) = x1;
    at<float>(at<int32_t>(sp + 40)) = x1;
    at<float>(n4) = 89.0f;
    at<float>(n5) = -89.0f;
    at<float>(at<int32_t>(sp + 80)) = x1;
    if (b1)
    {
        if (n6 < 11)
        {
            n7 = (int32_t)(n6 < 24);
            goto L_13c8e4c;
        }
        p2->i32_0000 = 1;
    }
    n7 = (int32_t)(n6 < 24);
L_13c8e4c:;
    if (n7 == 0 || b1)
        p3->f32_0000 = 0.29999998f;
    else
        p3->f32_0000 = 0.5f;
    if (n6 < 27 && n6 >= 25)
    {
        p4->f32_0000 = 1e+01f;
        p5->f32_0000 = -1e+01f;
        p6->f32_0000 = 8e+01f;
        at<float>(at<int32_t>(fr + 52)) = -8e+01f;
    }
    if (n6 != 13)
    {
        if (n6 >= 14)
        {
            if (n6 != 24)
                goto L_13c8f1c;
        }
        else if (n6 != 2)
        {
            n8 = (int32_t)((uint32_t)(n6 - 3) < 24u);
            goto L_13c8f20;
        }
    }
    at<float>(at<int32_t>(sp)) = 3e+01f;
    at<float>(at<int32_t>(sp + 8)) = -3e+01f;
L_13c8f1c:;
    n8 = (int32_t)((uint32_t)(n6 - 3) < 24u);
L_13c8f20:;
    if (n8 == 0)
        n9 = (int32_t)(n6 < 26);
    else
    {
        switch (n6 - 3)
        {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 22: case 23:
        {
            if ((uint32_t)(n6 - 25) >= 2u)
                p1->i32_0000 = 1;
            else
            {
                at<int32_t>(at<int32_t>(fr + 48)) = 1;
                p1->i32_0000 = 0;
            }
            gamecore_sub_013BBE20(fr, n6);
            x2 = at<float>(fr + 4);
            n10 = at<int32_t>(fr + 12);
            at<int32_t>(at<int32_t>(sp + 16)) = 1;
            at<float>(at<int32_t>(sp + 40)) = x2;
            if (n10 == 0)
                at<int32_t>(at<int32_t>(sp + 24)) = 1;
            if (at<int32_t>(fr + 20) != 0)
                x3 = at<float>(fr + 8);
            else
            {
                at<int32_t>(at<int32_t>(sp + 32)) = 1;
                x3 = at<float>(fr + 8);
            }
            x4 = at<float>(fr + 16);
            at<float>(n4) = x3;
            at<float>(at<int32_t>(sp + 48)) = x3;
            at<float>(n5) = x4;
            at<float>(at<int32_t>(sp + 56)) = x4;
            at<float>(n4) = fin(at<float>(n4)) + 1.0f;
            at<float>(n5) = fin(at<float>(n5)) - 1.0f;
            goto L_13c8fec;
        }
        case 10: case 21:
        {
            goto L_13c8fec;
        }
        default: __builtin_unreachable();
        }
L_13c8fec:;
        n9 = (int32_t)(n6 < 26);
    }
    if (n9 != 0)
    {
        p10 = at<int32_t>(sp + 80);
        if (n7 == 0)
        {
            at<float>(p10) = -5.0f;
            return;
        }
    }
    at<float>(at<int32_t>(sp + 80)) = 5.0f;
}

// gamecore_sub_013C9050 (0x13c9050)
float gamecore_sub_013C9050(int32_t n1, int32_t n2, gptr<S7867> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n3{}, n4{};
    float x1{};
    uint32_t p2{};
    n3 = nico_playerGetExpressionChange(n1, fr);
    constructor_expression_change(n3);
    if (n2 >= 3)
    {
        if (n2 >= 13 && (n2 >= 24 || n2 < 14))
            goto L_13c90f8;
        gamecore_sub_013BBE20(fr, n2);
        add_element_expression_change(n3, n2, at<int32_t>(fr + 12), at<int32_t>(fr + 20), fin(at<float>(fr + 4)) * 0.017453292f, fin(at<float>(fr + 8)) * 0.017453292f, fin(at<float>(fr + 16)) * 0.017453292f);
    }
L_13c90f8:;
    n4 = is_doing_nico_sight_on(p1);
    x1 = n4 != 1 ? 0.0f : get_object_local_base_yaw_nico_sight_on(p1, fr);
    p2 = doit_expression_change(n3, n2, n1, x1, fr);
    if (p2 != 0)
        return at<float>(p2 + 4);
    return 0.0f;
}

// gamecore_sub_013C9158 (0x13c9158)
int32_t gamecore_sub_013C9158(uint32_t n1)
{
    if (n1 >= 24u)
        return 0;
    switch (n1)
    {
    case 0: case 1: case 4: case 6: case 8: case 10: case 12: case 15: case 17: case 19: case 21: case 23:
    {
        return 1;
    }
    case 2: case 3: case 5: case 7: case 9: case 11: case 13: case 14: case 16: case 18: case 20: case 22:
    {
        return 0;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_013C9190 (0x13c9190)
void gamecore_sub_013C9190(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    gamecore_sub_013C7D98(n1, x1, x2, x3, x4, sp);
}

// gamecore_sub_013C91A8 (0x13c91a8)
void gamecore_sub_013C91A8(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.04363323f;
    const float x8 = fin(x4) * 0.04363323f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.0f >= x6 ? 1.0f : x1;
    const float x11 = x6 < -1.0f ? x1 : -1.0f;
    const float x12 = 0.9f < x5 ? x2 : 0.9f;
    const float x13 = x5 < -0.9f ? x2 : -0.9f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9390 (0x13c9390)
void gamecore_sub_013C9390(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9578 (0x13c9578)
void gamecore_sub_013C9578(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9760 (0x13c9760)
void gamecore_sub_013C9760(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// gamecore_sub_013C9948 (0x13c9948)
void gamecore_sub_013C9948(gptr<S0552> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    const float x7 = fin(x3) * 0.08726646f;
    const float x8 = fin(x4) * 0.08726646f;
    at<float>(fr + 4) = x2;
    float x9 = -x7;
    at<float>(fr) = x1;
    const float x10 = 1.1999999f >= x6 ? 1.1999999f : x1;
    const float x11 = x6 < -1.1999999f ? x1 : -1.1999999f;
    const float x12 = 1.0f < x5 ? x2 : 1.0f;
    const float x13 = x5 < -1.0f ? x2 : -1.0f;
    float x15{};
    if (0.0f > x5)
    {
        const float x14 = GAMEUTIL_get_dist_ratio(x2, x13, -x8);
        x15 = 1.0f - fin(x14);
    }
    else
        x15 = GAMEUTIL_get_dist_ratio(x2, x8, x12);
    float x16{};
    powf_(x15, 1.5f, fr, x16);
    const float x17 = fin(x16);
    float x18{};
    if (0.0f > x6)
        x18 = GAMEUTIL_get_dist_ratio(x1, x11, x9);
    else
    {
        const float x19 = GAMEUTIL_get_dist_ratio(x1, x7, x10);
        x18 = 1.0f - fin(x19);
    }
    const float x20 = fin(x18);
    if (x20 >= x17)
        at<float>(fr) = x1;
    else
    {
        if (0.0f <= x6)
            x9 = x7;
        const float x21 = GAMEUTIL_get_interp_value(x9, x1, x17 - x20);
        at<float>(fr) = x21;
    }
    const float x22 = at<float>(fr);
    at<float>(fr + 4) = x2;
    gamecore_sub_013C8748(p1, x22, x2);
}

// tryToCheckCollision6Dir (0x13c9b30)
int32_t tryToCheckCollision6Dir(gptr<S1105> p1, gptr<S7967> p2, gptr<S4069> p3, gptr<S7968> p4, gptr<S7543> p5, gptr<S7541> p6, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint32_t nd{}, n5{}, n11{}, n16{}, n21{}, n26{}, n31{};
    int32_t n2{}, n3{}, n4{}, n6{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n22{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n32{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    x2 = g::f32_0146aa90;
    q1 = p5->q_0000;
    p3->q_0000 = q1;
    x3 = fin(p3->f32_0004) + fin(x1);
    p3->f32_0004 = x3;
    p6->f32_0054 = x3;
    p6->f32_0004 = x3;
    p6->f32_0014 = x3;
    p6->f32_0024 = x3;
    p6->f32_0034 = x3;
    p6->f32_0044 = x3;
    vu.hset(2, q1.hi);
    n2 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 80, n1, fr, xd, nd, 0x13c9bbcu);
    if (n2 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9bccu);
        q2 = p2->q_0000;
        x4 = p4->f32_0e34;
        at<q128>(fr + 160) = q2;
        vu.hset(2, q2.hi);
        tick(8);
        n3 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x4, 0.5f, 0.0f, fr);
        if (n3 != 0)
            n4 = 1;
        else
        {
            w1 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c1cu);
            if (!(0ull < (w1 & 4ull)))
            {
                n5 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c3cu);
                if ((n5 & 1) == 0)
                {
                    n4 = 0;
                    goto L_13c9c78;
                }
                w2 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9c58u);
                if ((w2 & 2ull) >= 1ull)
                {
                    n4 = 0;
                    goto L_13c9c78;
                }
            }
            n4 = 1;
        }
L_13c9c78:;
        if (n4 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9c88u);
            x5 = -at<float>(fr + 180);
            if (fin(x5) >= fin(x2))
            {
                n6 = 0;
                x5 = x2;
            }
            else
                n6 = 1;
            if (n6 != 0)
                return at<int32_t>(linked<0x13c9ca8u, 0x13c9cb0u>());
            x2 = x5;
        }
    }
    n8 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 64, n1, fr, xd, nd, 0x13c9cccu);
    if (n8 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9cdcu);
        q3 = p2->q_0000;
        x6 = p4->f32_0e34;
        at<q128>(fr + 160) = q3;
        vu.hset(2, q3.hi);
        tick(8);
        n9 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x6, 0.5f, 0.0f, fr);
        if (n9 != 0)
            n10 = 1;
        else
        {
            w3 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d2cu);
            if (!(0ull < (w3 & 4ull)))
            {
                n11 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d4cu);
                if ((n11 & 1) == 0)
                {
                    n10 = 0;
                    goto L_13c9d88;
                }
                w4 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9d68u);
                if ((w4 & 2ull) >= 1ull)
                {
                    n10 = 0;
                    goto L_13c9d88;
                }
            }
            n10 = 1;
        }
L_13c9d88:;
        if (n10 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9d98u);
            x7 = -at<float>(fr + 180);
            if (fin(x7) >= fin(x2))
            {
                n12 = 0;
                x7 = x2;
            }
            else
                n12 = 1;
            if (n12 != 0)
                return at<int32_t>(linked<0x13c9db8u, 0x13c9dc0u>());
            x2 = x7;
        }
    }
    n13 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 48, n1, fr, xd, nd, 0x13c9ddcu);
    if (n13 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9decu);
        q4 = p2->q_0000;
        x8 = p4->f32_0e34;
        at<q128>(fr + 160) = q4;
        vu.hset(2, q4.hi);
        tick(8);
        n14 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x8, 0.5f, 0.0f, fr);
        if (n14 != 0)
            n15 = 1;
        else
        {
            w5 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e3cu);
            if (!(0ull < (w5 & 4ull)))
            {
                n16 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e5cu);
                if ((n16 & 1) == 0)
                {
                    n15 = 0;
                    goto L_13c9e98;
                }
                w6 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9e78u);
                if ((w6 & 2ull) >= 1ull)
                {
                    n15 = 0;
                    goto L_13c9e98;
                }
            }
            n15 = 1;
        }
L_13c9e98:;
        if (n15 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9ea8u);
            x9 = -at<float>(fr + 180);
            if (fin(x9) >= fin(x2))
            {
                n17 = 0;
                x9 = x2;
            }
            else
                n17 = 1;
            if (n17 != 0)
                return at<int32_t>(linked<0x13c9ec8u, 0x13c9ed0u>());
            x2 = x9;
        }
    }
    n18 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 32, n1, fr, xd, nd, 0x13c9eecu);
    if (n18 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13c9efcu);
        q5 = p2->q_0000;
        x10 = p4->f32_0e34;
        at<q128>(fr + 160) = q5;
        vu.hset(2, q5.hi);
        tick(8);
        n19 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x10, 0.5f, 0.0f, fr);
        if (n19 != 0)
            n20 = 1;
        else
        {
            w7 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f4cu);
            if (!(0ull < (w7 & 4ull)))
            {
                n21 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f6cu);
                if ((n21 & 1) == 0)
                {
                    n20 = 0;
                    goto L_13c9fa8;
                }
                w8 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13c9f88u);
                if ((w8 & 2ull) >= 1ull)
                {
                    n20 = 0;
                    goto L_13c9fa8;
                }
            }
            n20 = 1;
        }
L_13c9fa8:;
        if (n20 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13c9fb8u);
            x11 = -at<float>(fr + 180);
            if (fin(x11) >= fin(x2))
            {
                n22 = 0;
                x11 = x2;
            }
            else
                n22 = 1;
            if (n22 != 0)
                return at<int32_t>(linked<0x13c9fd8u, 0x13c9fe0u>());
            x2 = x11;
        }
    }
    n23 = slot::SCRGetCollision(p1, p3, (uint32_t)p6 + 16, n1, fr, xd, nd, 0x13c9ffcu);
    if (n23 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13ca00cu);
        q6 = p2->q_0000;
        x12 = p4->f32_0e34;
        at<q128>(fr + 160) = q6;
        vu.hset(2, q6.hi);
        tick(8);
        n24 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x12, 0.5f, 0.0f, fr);
        if (n24 != 0)
            n25 = 1;
        else
        {
            w9 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca05cu);
            if (!(0ull < (w9 & 4ull)))
            {
                n26 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca07cu);
                if ((n26 & 1) == 0)
                {
                    n25 = 0;
                    goto L_13ca0b8;
                }
                w10 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca098u);
                if ((w10 & 2ull) >= 1ull)
                {
                    n25 = 0;
                    goto L_13ca0b8;
                }
            }
            n25 = 1;
        }
L_13ca0b8:;
        if (n25 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13ca0c8u);
            x13 = -at<float>(fr + 180);
            if (fin(x13) >= fin(x2))
            {
                n27 = 0;
                x13 = x2;
            }
            else
                n27 = 1;
            if (n27 != 0)
                return at<int32_t>(linked<0x13ca0e8u, 0x13ca0f0u>());
            x2 = x13;
        }
    }
    n28 = slot::SCRGetCollision(p1, p3, p6, n1, fr, xd, nd, 0x13ca10cu);
    if (n28 != 0)
    {
        slot::GetGeometryPointerPosition(p2, p1, fr, xd, nd, 0x13ca11cu);
        q7 = p2->q_0000;
        x14 = p4->f32_0e34;
        at<q128>(fr + 160) = q7;
        vu.hset(2, q7.hi);
        tick(8);
        n29 = charrootdyn_detectCharClimbableWall(fr, p1, 1, fr + 160, p3, (uint32_t)p4 + 3616, 1e+02f, x14, 0.5f, 0.0f, fr);
        if (n29 != 0)
            n30 = 1;
        else
        {
            w11 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca16cu);
            if (!(0ull < (w11 & 4ull)))
            {
                n31 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca18cu);
                if ((n31 & 1) == 0)
                {
                    n30 = 0;
                    goto L_13ca1c8;
                }
                w12 = slot::nico_GetGeometryPointerAttr(p1, fr, xd, nd, 0x13ca1a8u);
                if ((w12 & 2ull) >= 1ull)
                {
                    n30 = 0;
                    goto L_13ca1c8;
                }
            }
            n30 = 1;
        }
L_13ca1c8:;
        if (n30 != 0)
        {
            slot::GetGeometryPointerPosition(fr + 176, p1, fr, xd, nd, 0x13ca1d8u);
            n32 = fin(-at<float>(fr + 180)) < fin(x2) ? 1 : 0;
            if (n32 != 0)
                return at<int32_t>(linked<0x13ca1f4u, 0x13ca1fcu>());
        }
    }
    return 0;
}

// gamecore_sub_013CA238 (0x13ca238)
int32_t gamecore_sub_013CA238(gptr<S1105> p1, gptr<S7969> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{}, n4{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{};
    slot::GetGeometryPointerPosition(fr, p1, fr, xd, nd, 0x13ca270u);
    if (n1 == 0)
        n2 = 0;
    else
    {
        tick(8);
        n3 = charrootdyn_detectCharClimbableWall(fr + 16, p1, 1, fr, p2->p_0134, (uint32_t)p2 + 3616, 1.3f, 0.54999995f, 0.5f, 0.0f, fr);
        x1 = at<float>(fr + 72);
        if (n3 == 0)
            n2 = 0;
        else
        {
            if (fin(x1) >= 0.54999995f)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n5 = IsGeoColStatus(fr + 80, 0x7c000000ull, 0x18000000ull, fr);
            if (n5 != 0)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            tick(8);
            n6 = IsGeoColStatus(fr + 80, 0x3f800000000000ull, 0x27800000000000ull, fr);
            if (n6 != 0)
            {
                n4 = 0;
                goto L_13ca31c;
            }
            slot::CopyGeometryPointer(p1, fr + 80, xd, nd, 0x13ca314u);
            n2 = 4;
        }
    }
    n4 = n2;
L_13ca31c:;
    tick(8);
    n7 = IsGeoColStatus(p1, 2ull, 2ull, fr);
    tick(8);
    n8 = IsGeoColStatus(p1, 4ull, 4ull, fr);
    tick(8);
    n9 = IsGeoColStatus(p1, 1ull, 1ull, fr);
    if (n7 != 0)
        return n4 | 1;
    if (n8 != 0 || n9 != 0)
        return n4 | 2;
    return n4 | 1;
}

// gamecore_sub_013CA390 (0x13ca390)
int32_t gamecore_sub_013CA390(gptr<S7971> p1, int32_t n1, int32_t n2, uint32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x13ca3d8u);
    tick(8);
    const int32_t n6 = GetCharacterClassMotionInterpNodePosition(fr, n5, p1->p_0004);
    int32_t n7{};
    if (n6 == 0)
        n7 = n3;
    else
    {
        tick(8);
        const int32_t n8 = _SCRGetCollisionTwoBoneRay3D(fr + 16, p1->p_0000, p1->p_0004, g::a_01465880, n4, g::a_013cb8e8, 0, fr);
        if (n8 == 0)
            n7 = n3;
        else
        {
            tick(8);
            const uint32_t n9 = gamecore_sub_013CA238(fr + 16, n5, p1->i32_0010, fr);
            int32_t n10{};
            if ((n9 & 4) == 0)
                n10 = n9 & 2;
            else
            {
                const int32_t n11 = p1->i32_000c;
                if (n11 >= 0)
                    slot::CharaCtrlSetScriptCtrlStatus(n4, n11, fr, xd, nd, 0x13ca454u);
                if (n1 == 0)
                    n10 = n9 & 2;
                else
                {
                    int32_t n12{};
                    if (p1->i32_0014 == 0)
                        n12 = n3;
                    else
                    {
                        slot::CopyGeometryPointer(n1, fr + 16, xd, nd, 0x13ca470u);
                        n12 = n3 | 1;
                    }
                    n10 = n9 & 2;
                    n3 = n12;
                }
            }
            int32_t n13{};
            if (n10 == 0)
            {
                n13 = n9 & 1;
                n7 = n3;
            }
            else
            {
                const int32_t n14 = p1->i32_000c;
                if (n14 >= 0)
                    slot::CharaCtrlSetScriptCtrlStatus(n4, n14, fr, xd, nd, 0x13ca494u);
                if (n2 == 0)
                {
                    n13 = n9 & 1;
                    n7 = n3;
                }
                else
                {
                    if (p1->i32_0014 == 0)
                        n7 = n3;
                    else
                    {
                        slot::CopyGeometryPointer(n2, fr + 16, xd, nd, 0x13ca4b0u);
                        n7 = n3 | 2;
                    }
                    n13 = n9 & 1;
                }
            }
            if (n13 == 0)
                return n7;
            const int32_t n15 = p1->i32_0008;
            if (n15 < 0)
                return n7;
            slot::CharaCtrlSetScriptCtrlStatus(n4, n15, fr, xd, nd, 0x13ca4d4u);
        }
    }
    return n7;
}

// gamecore_sub_013CA508 (0x13ca508)
int32_t gamecore_sub_013CA508(int32_t n1, int32_t n2, int32_t n3, gptr<S7977> p1, gptr<S3976> p2, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 1024;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n22{}, n17{}, n19{}, n20{}, n18{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, n33{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, n42{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{};
    gptr<S4069> p3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    at<int32_t>(fr + 896) = n1;
    n7 = p2->i32_0000;
    at<int32_t>(fr + 900) = n2;
    at<int32_t>(fr + 908) = n7;
    at<int32_t>(fr + 904) = n3;
    if (n7 == 0)
    {
        n8 = p1;
        n9 = p2;
    }
    else
    {
        slot::GetGeometryPointerPosition(fr + 144, (uint32_t)p2 + 16, fr, xd, nd, 0x13ca564u);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
    }
    p3 = p1->p_0134;
    n10 = slot::isysGroupForFirst(g::a_01465880, 0, n3, n8, n9, n4, n5, n6, fr, x5, nd, 0x13ca580u);
    w1 = vu.hget(2);
    n11 = 0;
    n12 = fr + 16;
    n13 = 0;
    for (;;)
    {
        tick(32);
        if (n10 == 0)
        {
            n14 = 0;
            break;
        }
        n13 = at<int32_t>(n10);
        vu.hset(2, w1);
        tick(8);
        n15 = CheckCollisionInsideOfObjectBoundary(n13, p3, 2.0f, fr, x5);
        w1 = vu.hget(2);
        if (n15 != 0)
        {
            if (n11 >= 32)
            {
                n14 = 1;
                break;
            }
            at<int32_t>(n12) = n13;
            n11 += 1;
            n12 += 4;
        }
        n16 = slot::isysGroupForNext(n10, x5, nd, 0x13ca5a8u);
        n10 = n16;
    }
    if (n13 != 0)
    {
        slot::isysGroupForExit(n13, 0, n17, n18, n19, n20, n21, n22, fr, x5, nd, 0x13ca5f8u);
        w1 = vu.hget(2);
    }
    n23 = n14 == 0 ? n11 : -1;
    at<int32_t>(fr + 912) = n23;
    if (n23 == 0)
        n24 = 0;
    else
    {
        q1 = p3->q_0000;
        at<q128>(fr + 336) = q1;
        n25 = n23 >= 0 ? fr + 16 : g::a_01465880;
        p4 = at<int32_t>(fr + 908) == 0 ? (uint32_t)0 : fr + 144;
        x6 = fin(at<float>(fr + 340)) + -0.5f;
        at<float>(fr + 340) = x6;
        if (p4 == 0 || fin(at<float>(p4 + 4)) - 0.099999994f >= x6)
        {
            n26 = 0;
            w2 = q1.hi;
            x7 = -1.0f;
            for (;;)
            {
                tick(32);
                x8 = fin(x7);
                if (8 == 0)
                    trap(0x13ca68cu);
                n27 = (int16_t)((n26 << 16) / 8);
                vu.hset(2, w2);
                tick(8);
                iosGetTableSin(n27, x9);
                x10 = fin(x9);
                at<int32_t>(fr + 372) = 0;
                at<float>(fr + 368) = x10 + x10;
                tick(8);
                iosGetTableCos(n27, x11);
                x12 = fin(x11);
                w3 = at<uint64_t>(fr + 368);
                at<int32_t>(fr + 380) = 0;
                at<uint64_t>(fr + 352) = w3;
                at<float>(fr + 376) = x12 + x12;
                at<uint64_t>(fr + 360) = at<uint64_t>(fr + 376);
                p5 = fr + 336;
                x13 = at<float>(p5 + 4);
                x14 = at<float>(p5 + 8);
                x15 = at<float>(p5 + 12);
                x16 = at<float>(fr + 356);
                x17 = at<float>(fr + 360);
                p6 = fr + 368;
                at<float>(p6) = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 352)));
                at<float>(p6 + 4) = vuadd(fin(x13), fin(x16));
                at<float>(p6 + 8) = vuadd(fin(x14), fin(x17));
                at<float>(p6 + 12) = x15;
                n28 = at<int32_t>(fr + 912);
                if (n28 < 0)
                {
                    at<int32_t>(fr) = 0;
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n29 = slot::ClipCollisionDirectCallBack(fr + 256, fr + 336, fr + 368, n25, 0, 0, 0, 0, fr, xd, nd, 0x13ca74cu);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    w2 = vu.hget(2);
                }
                else
                {
                    at<int32_t>(fr) = 0;
                    at<int32_t>(fr + 8) = 0;
                    vu.set(35, x1);
                    vu.set(41, x2);
                    vu.set(42, x3);
                    vu.set(43, x4);
                    n29 = slot::ClipCollisionDirectCallBackObjAry(fr + 256, fr + 336, fr + 368, n25, n28, 0, 0, 0, fr, xd, nd, 0x13ca71cu);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    w2 = vu.hget(2);
                }
                if (n29 != 0)
                {
                    x18 = at<float>(fr + 332);
                    p7 = fr + 336;
                    x19 = at<float>(p7 + 12);
                    x20 = vusub(fin(at<float>(fr + 320)), fin(at<float>(p7)));
                    x21 = vusub(fin(at<float>(fr + 324)), fin(at<float>(p7 + 4)));
                    x22 = vusub(fin(at<float>(fr + 328)), fin(at<float>(p7 + 8)));
                    x23 = vumul(x21, x21);
                    x24 = vumul(x22, x22);
                    x25 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x23), x24)) | 0));
                    n30 = x8 < 0.0f || fin(x25) < x8 ? 1 : 0;
                    if (n30 == 0)
                        w2 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(vusub(fin(x18), fin(x19)))) << 32;
                    else
                    {
                        q2 = at<q128>(fr + 320);
                        x26 = p1->f32_0e34;
                        at<q128>(fr + 544) = q2;
                        vu.hset(2, q2.hi);
                        tick(8);
                        n31 = charrootdyn_detectCharClimbableWall(fr + 384, fr + 256, 1, fr + 544, p3, (uint32_t)p1 + 3616, 1e+02f, x26, 0.5f, 0.0f, fr);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w2 = vu.hget(2);
                        if (n31 != 0)
                            n32 = 1;
                        else
                        {
                            w4 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca7ecu);
                            w2 = vu.hget(2);
                            if (!(0ull < (w4 & 4ull)))
                            {
                                n33 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca80cu);
                                w2 = vu.hget(2);
                                if ((n33 & 1) == 0)
                                {
                                    n32 = 0;
                                    goto L_13ca848;
                                }
                                w5 = slot::nico_GetGeometryPointerAttr(fr + 256, fr, xd, nd, 0x13ca828u);
                                w2 = vu.hget(2);
                                if ((w5 & 2ull) >= 1ull)
                                {
                                    n32 = 0;
                                    goto L_13ca848;
                                }
                            }
                            n32 = 1;
                        }
L_13ca848:;
                        if (n32 != 0)
                        {
                            p8 = fr + 256;
                            p9 = fr + 160;
                            for (;;)
                            {
                                tick(32);
                                w6 = at<uint64_t>(p8 + 8);
                                w7 = at<uint64_t>(p8 + 16);
                                w8 = at<uint64_t>(p8 + 24);
                                at<uint64_t>(p9) = at<uint64_t>(p8);
                                at<uint64_t>(p9 + 8) = w6;
                                at<uint64_t>(p9 + 16) = w7;
                                at<uint64_t>(p9 + 24) = w8;
                                if (p8 + 32 == fr + 320)
                                    break;
                                p8 += 32;
                                p9 += 32;
                            }
                            w9 = at<uint64_t>(fr + 320 + 8);
                            at<uint64_t>(p9 + 32) = at<uint64_t>(fr + 320);
                            at<uint64_t>(p9 + 40) = w9;
                            p10 = fr + 320;
                            x27 = at<float>(p10 + 4);
                            x28 = at<float>(p10 + 8);
                            x29 = at<float>(p10 + 12);
                            p11 = fr + 336;
                            x30 = at<float>(p11 + 4);
                            x31 = at<float>(p11 + 8);
                            x32 = at<float>(p11 + 12);
                            at<float>(fr + 240) = vusub(fin(at<float>(p10)), fin(at<float>(p11)));
                            at<float>(fr + 244) = vusub(fin(x27), fin(x30));
                            at<float>(fr + 248) = vusub(fin(x28), fin(x31));
                            at<float>(fr + 252) = vusub(fin(x29), fin(x32));
                            x7 = x25;
                        }
                    }
                }
                if (n26 + 1 >= 8)
                    break;
                n26 += 1;
            }
        }
        else
            x7 = -1.0f;
        if (0.0f >= fin(x7))
        {
            q3 = p3->q_0000;
            n34 = at<int32_t>(fr + 908);
            at<q128>(fr + 640) = q3;
            p12 = n34 == 0 ? (uint32_t)0 : fr + 144;
            at<int32_t>(fr + 916) = fr + 240;
            x33 = fin(at<float>(fr + 644)) + 0.0f;
            at<float>(fr + 644) = x33;
            if (p12 == 0 || fin(at<float>(p12 + 4)) - 0.099999994f >= x33)
            {
                n35 = 0;
                w1 = q3.hi;
                x34 = -1.0f;
                for (;;)
                {
                    tick(32);
                    x35 = fin(x34);
                    if (8 == 0)
                        trap(0x13ca944u);
                    n36 = (int16_t)((n35 << 16) / 8);
                    vu.hset(2, w1);
                    tick(8);
                    iosGetTableSin(n36, x36);
                    x37 = fin(x36);
                    at<int32_t>(fr + 676) = 0;
                    at<float>(fr + 672) = x37 + x37;
                    tick(8);
                    iosGetTableCos(n36, x38);
                    x39 = fin(x38);
                    w10 = at<uint64_t>(fr + 672);
                    at<int32_t>(fr + 684) = 0;
                    at<uint64_t>(fr + 656) = w10;
                    at<float>(fr + 680) = x39 + x39;
                    at<uint64_t>(fr + 664) = at<uint64_t>(fr + 680);
                    p13 = fr + 640;
                    x40 = at<float>(p13 + 4);
                    x41 = at<float>(p13 + 8);
                    x42 = at<float>(p13 + 12);
                    x43 = at<float>(fr + 660);
                    x44 = at<float>(fr + 664);
                    p14 = fr + 672;
                    at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 656)));
                    at<float>(p14 + 4) = vuadd(fin(x40), fin(x43));
                    at<float>(p14 + 8) = vuadd(fin(x41), fin(x44));
                    at<float>(p14 + 12) = x42;
                    n37 = at<int32_t>(fr + 912);
                    if (n37 < 0)
                    {
                        at<int32_t>(fr) = 0;
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n38 = slot::ClipCollisionDirectCallBack(fr + 560, fr + 640, fr + 672, n25, 0, 0, 0, 0, fr, xd, nd, 0x13caa04u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w1 = vu.hget(2);
                    }
                    else
                    {
                        at<int32_t>(fr) = 0;
                        at<int32_t>(fr + 8) = 0;
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        n38 = slot::ClipCollisionDirectCallBackObjAry(fr + 560, fr + 640, fr + 672, n25, n37, 0, 0, 0, fr, xd, nd, 0x13ca9d4u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        w1 = vu.hget(2);
                    }
                    if (n38 != 0)
                    {
                        x45 = at<float>(fr + 636);
                        p15 = fr + 640;
                        x46 = at<float>(p15 + 12);
                        x47 = vusub(fin(at<float>(fr + 624)), fin(at<float>(p15)));
                        x48 = vusub(fin(at<float>(fr + 628)), fin(at<float>(p15 + 4)));
                        x49 = vusub(fin(at<float>(fr + 632)), fin(at<float>(p15 + 8)));
                        x50 = vumul(x48, x48);
                        x51 = vumul(x49, x49);
                        x52 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x47, x47), x50), x51)) | 0));
                        n39 = x35 < 0.0f || fin(x52) < x35 ? 1 : 0;
                        if (n39 == 0)
                            w1 = (uint64_t)(uint32_t)asint(x51) | sx64(asint(vusub(fin(x45), fin(x46)))) << 32;
                        else
                        {
                            q4 = at<q128>(fr + 624);
                            x53 = p1->f32_0e34;
                            at<q128>(fr + 848) = q4;
                            vu.hset(2, q4.hi);
                            tick(8);
                            n40 = charrootdyn_detectCharClimbableWall(fr + 688, fr + 560, 1, fr + 848, p3, (uint32_t)p1 + 3616, 1e+02f, x53, 0.5f, 0.0f, fr);
                            x1 = vu.get(35);
                            x2 = vu.get(41);
                            x3 = vu.get(42);
                            x4 = vu.get(43);
                            w1 = vu.hget(2);
                            if (n40 != 0)
                                n41 = 1;
                            else
                            {
                                w11 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caaa4u);
                                w1 = vu.hget(2);
                                if (!(0ull < (w11 & 4ull)))
                                {
                                    n42 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caac4u);
                                    w1 = vu.hget(2);
                                    if ((n42 & 1) == 0)
                                    {
                                        n41 = 0;
                                        goto L_13cab00;
                                    }
                                    w12 = slot::nico_GetGeometryPointerAttr(fr + 560, fr, xd, nd, 0x13caae0u);
                                    w1 = vu.hget(2);
                                    if ((w12 & 2ull) >= 1ull)
                                    {
                                        n41 = 0;
                                        goto L_13cab00;
                                    }
                                }
                                n41 = 1;
                            }
L_13cab00:;
                            if (n41 != 0)
                            {
                                p16 = fr + 560;
                                p17 = fr + 160;
                                for (;;)
                                {
                                    tick(32);
                                    w13 = at<uint64_t>(p16 + 8);
                                    w14 = at<uint64_t>(p16 + 16);
                                    w15 = at<uint64_t>(p16 + 24);
                                    at<uint64_t>(p17) = at<uint64_t>(p16);
                                    at<uint64_t>(p17 + 8) = w13;
                                    at<uint64_t>(p17 + 16) = w14;
                                    at<uint64_t>(p17 + 24) = w15;
                                    if (p16 + 32 == fr + 624)
                                        break;
                                    p16 += 32;
                                    p17 += 32;
                                }
                                w16 = at<uint64_t>(fr + 624 + 8);
                                at<uint64_t>(p17 + 32) = at<uint64_t>(fr + 624);
                                at<uint64_t>(p17 + 40) = w16;
                                p18 = at<int32_t>(fr + 916);
                                p19 = fr + 624;
                                x54 = at<float>(p19 + 4);
                                x55 = at<float>(p19 + 8);
                                x56 = at<float>(p19 + 12);
                                p20 = fr + 640;
                                x57 = at<float>(p20 + 4);
                                x58 = at<float>(p20 + 8);
                                x59 = at<float>(p20 + 12);
                                at<float>(p18) = vusub(fin(at<float>(p19)), fin(at<float>(p20)));
                                at<float>(p18 + 4) = vusub(fin(x54), fin(x57));
                                at<float>(p18 + 8) = vusub(fin(x55), fin(x58));
                                at<float>(p18 + 12) = vusub(fin(x56), fin(x59));
                                x34 = x52;
                            }
                        }
                    }
                    if (n35 + 1 >= 8)
                        break;
                    n35 += 1;
                }
            }
            else
            {
                x34 = -1.0f;
                w1 = q3.hi;
            }
            if (0.0f >= fin(x34))
            {
                n24 = 0;
                x5 = 0.0f;
                goto L_13cad1c;
            }
        }
        p21 = fr + 240;
        x60 = fin(at<float>(p21));
        x61 = fin(at<float>(p21 + 4));
        x62 = fin(at<float>(p21 + 8));
        x63 = at<float>(p21 + 12);
        x64 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62))));
        p22 = fr + 240;
        at<float>(p22) = vumul(x60, x64);
        at<float>(p22 + 4) = vumul(x61, x64);
        at<float>(p22 + 8) = vumul(x62, x64);
        at<float>(p22 + 12) = x63;
        x65 = p1->f32_0474;
        x66 = p1->f32_0478;
        x67 = p1->f32_047c;
        x68 = vusub(0.0f, 1.0f);
        at<float>(fr + 880) = vumul(fin(p1->f32_0470), x68);
        at<float>(fr + 884) = vumul(fin(x65), x68);
        at<float>(fr + 888) = vumul(fin(x66), x68);
        at<float>(fr + 892) = x67;
        x69 = fin(at<float>(fr + 240));
        x70 = fin(at<float>(fr + 244));
        x71 = fin(at<float>(fr + 248));
        x1 = at<float>(fr + 252);
        x72 = fin(x1);
        x73 = vuadd(0.0f, 1.0f);
        x74 = vuadd(0.0f, 1.0f);
        x75 = vuadd(0.0f, 1.0f);
        x76 = fin(at<float>(fr + 892));
        x77 = vumul(fin(at<float>(fr + 884)), x75);
        x78 = vumul(fin(at<float>(fr + 888)), x73);
        x79 = vumul(fin(at<float>(fr + 880)), x74);
        x80 = vuadd(x77, vumul(0.0f, 0.0f));
        x81 = vuadd(x78, vumul(0.0f, 0.0f));
        x82 = vuadd(x79, vumul(0.0f, 0.0f));
        x83 = vuadd(x77, vumul(x80, x73));
        x84 = vuadd(x78, vumul(x81, x74));
        x85 = vuadd(x79, vumul(x82, x75));
        x86 = vumul(x80, x83);
        x87 = vumul(x81, x84);
        x88 = vumul(x82, x85);
        x89 = vumul(x81, x85);
        x90 = vumul(x82, x83);
        x91 = vumul(x80, x84);
        x2 = vuadd(vuadd(vuadd(vumul(vusub(x90, vumul(x84, x76)), x69), vumul(vusub(x74, vuadd(vumul(x88, x73), vumul(x87, x74))), x70)), vumul(vuadd(vumul(vuadd(x91, vumul(x85, x76)), x73), vumul(0.0f, 0.0f)), x71)), vumul(0.0f, x72));
        x3 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x89, vumul(x83, x76)), x74), vumul(0.0f, 0.0f)), x69), vumul(vusub(x91, vumul(x85, x76)), x70)), vumul(vusub(x75, vuadd(vumul(x86, x74), vumul(x88, x75))), x71)), vumul(0.0f, x72));
        x4 = vuadd(vuadd(vuadd(vumul(0.0f, x69), vumul(0.0f, x70)), vumul(0.0f, x71)), vumul(1.0f, x72));
        at<float>(fr + 864) = vuadd(vuadd(vuadd(vumul(vusub(x73, vuadd(vumul(x87, x75), vumul(x86, x73))), x69), vumul(vuadd(vumul(vuadd(x90, vumul(x84, x76)), x75), vumul(0.0f, 0.0f)), x70)), vumul(vusub(x89, vumul(x83, x76)), x71)), vumul(0.0f, x72));
        at<float>(fr + 868) = x2;
        at<float>(fr + 872) = x3;
        at<float>(fr + 876) = x4;
        x92 = fin(at<float>(fr + 868));
        at<q128>(at<int32_t>(fr + 900)) = at<q128>(fr + 240);
        q5 = p3->q_0000;
        x93 = at<float>(fr + 228);
        p23 = at<int32_t>(fr + 896);
        at<q128>(p23) = q5;
        at<float>(p23 + 4) = x93;
        p24 = at<int32_t>(linked<0x13cac48u, 0x13cac84u>());
        if (0.70699996f >= x92)
        {
            x94 = fin(at<float>(fr + 872));
            if (x92 >= -0.70699996f)
            {
                if (0.70699996f >= x94)
                {
                    x95 = at<float>(fr + 864);
                    if (x94 >= -0.70699996f)
                    {
                        if (0.70699996f >= fin(x95))
                        {
                            n43 = at<int32_t>(p24 + 4);
                            goto L_13cad08;
                        }
                        p25 = at<int32_t>(linked<0x13cacfcu, 0x13cad00u>());
                    }
                    else
                        p25 = at<int32_t>(linked<0x13cace4u, 0x13cacecu>());
                }
                else
                    p25 = at<int32_t>(linked<0x13cacccu, 0x13cacd4u>());
            }
            else
                p25 = at<int32_t>(linked<0x13cacb0u, 0x13cacb8u>());
        }
        else
            p25 = at<int32_t>(linked<0x13cac88u, 0x13cac90u>());
        n43 = at<int32_t>(p25 + 4);
L_13cad08:;
        n44 = at<int32_t>(fr + 904);
        vu.hset(2, q5.hi);
        slot::CharaCtrlSetScriptCtrlStatus(n44, n43, fr, x5, nd, 0x13cad10u);
        w1 = q5.hi;
        n24 = 1;
    }
L_13cad1c:;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w1);
    r_f0 = x5;
    return n24;
}

// gamecore_sub_013CAD58 (0x13cad58)
float gamecore_sub_013CAD58(int32_t n1, gptr<S3976> p1, gptr<S7978> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13cad80u);
    tick(8);
    GetCharacterClassMotionInterpNodePosition(fr, n2, at<int32_t>(at<int32_t>(linked<0x13cad84u, 0x13cad88u>()) + 8));
    if (p1->i32_0000 != 0)
    {
        slot::GetGeometryPointerPosition(fr + 32, (uint32_t)p1 + 16, fr, xd, nd, 0x13cadb4u);
        if (fin(at<float>(fr + 36)) - 0.099999994f < fin(at<float>(fr + 4)))
            return 0.099999994f;
    }
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    at<float>(fr + 48) = vumul(fin(p2->f32_0000), 1.3f);
    at<float>(fr + 52) = vumul(fin(x2), 1.3f);
    at<float>(fr + 56) = vumul(fin(x3), 1.3f);
    at<float>(fr + 60) = x4;
    const uint32_t p3 = fr;
    const float x5 = at<float>(p3 + 4);
    const float x6 = at<float>(p3 + 8);
    const float x7 = at<float>(p3 + 12);
    const float x8 = at<float>(fr + 52);
    const float x9 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(p3)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x5), fin(x8));
    at<float>(fr + 24) = vuadd(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    float x1{};
    const int32_t n3 = slot::SCRGetCollisionCallBack(fr + 64, fr, fr + 16, g::a_01465880, g::a_013cb8e8, 0, fr, x1, nd, 0x13cae34u);
    if (n3 != 0)
    {
        tick(8);
        const int32_t n4 = gamecore_sub_013CA238(fr + 64, n2, 1, fr);
        if (n4 != 2)
        {
            if (n4 != 4)
                return 0.0f;
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cae68u, 0x13cae6cu>()) + 4), fr, xd, nd, 0x13cae78u);
            p1->i32_0060 = p1->i32_0060 | 1;
            slot::CopyGeometryPointer((uint32_t)p1 + 112, fr + 64, x1, nd, 0x13cae90u);
            return x1;
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cae98u, 0x13cae9cu>()) + 4), fr, xd, nd, 0x13caea8u);
        p1->i32_0060 = p1->i32_0060 | 2;
        slot::CopyGeometryPointer((uint32_t)p1 + 176, fr + 64, x1, nd, 0x13caec0u);
    }
    return x1;
}

// gamecore_sub_013CAEE0 (0x13caee0)
int32_t gamecore_sub_013CAEE0(int32_t n1, int32_t n2, int32_t n3, gptr<S7979> p1, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n7{}, p6{}, p7{}, p8{}, p9{}, n9{}, p10{}, p11{}, n11{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    int32_t n5{}, n6{}, n8{}, n10{}, n14{}, n12{}, n13{};
    uint64_t w1{}, w2{}, w3{};
    at<int32_t>(fr + 208) = n1;
    at<int32_t>(fr + 212) = n2;
    p2 = slot::GetCharacterClass(n3, xd, nd, 0x13caf30u);
    p3 = at<int32_t>(p2 + 316);
    p4 = at<int32_t>(p2 + 308);
    x1 = vuadd(0.0f, 1.0f);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    x4 = fin(at<float>(p3 + 12));
    x5 = vumul(fin(at<float>(p3 + 4)), x3);
    x6 = vumul(fin(at<float>(p3 + 8)), x1);
    x7 = vumul(fin(at<float>(p3)), x2);
    x8 = vuadd(x5, vumul(0.0f, 0.0f));
    x9 = vuadd(x6, vumul(0.0f, 0.0f));
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x5, vumul(x8, x1));
    x12 = vuadd(x6, vumul(x9, x2));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vumul(x8, x11);
    x15 = vumul(x9, x12);
    x16 = vumul(x10, x13);
    x17 = vumul(x9, x13);
    x18 = vumul(x10, x11);
    x19 = vumul(x8, x12);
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
    x20 = at<float>(p4 + 4);
    x21 = at<float>(p4 + 8);
    at<float>(fr + 48) = at<float>(p4);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    if (n4 - 1 == -1)
        n5 = 0;
    else
    {
        p5 = p1;
        n6 = n4 - 1;
        n7 = 0;
        for (;;)
        {
            tick(32);
            x22 = at<float>(p5 + 4);
            x23 = at<float>(p5 + 8);
            at<float>(fr + 112) = at<float>(p5);
            at<float>(fr + 116) = x22;
            at<float>(fr + 120) = x23;
            at<float>(fr + 124) = 1.0f;
            w1 = at<uint64_t>(fr + 112);
            x24 = at<float>(p5 + 16);
            x25 = at<float>(p5 + 20);
            w2 = at<uint64_t>(fr + 120);
            at<float>(fr + 128) = at<float>(p5 + 12);
            at<float>(fr + 132) = x24;
            at<float>(fr + 136) = x25;
            at<float>(fr + 140) = 1.0f;
            at<uint64_t>(fr + 96) = w1;
            at<uint64_t>(fr + 104) = w2;
            w3 = at<uint64_t>(fr + 136);
            at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
            at<uint64_t>(fr + 120) = w3;
            x26 = fin(at<float>(fr + 96));
            x27 = fin(at<float>(fr + 100));
            x28 = fin(at<float>(fr + 104));
            x29 = fin(at<float>(fr + 108));
            p6 = fr;
            x30 = at<float>(p6 + 4);
            x31 = at<float>(p6 + 8);
            x32 = at<float>(p6 + 12);
            x33 = at<float>(fr + 20);
            x34 = at<float>(fr + 24);
            x35 = at<float>(fr + 28);
            x36 = at<float>(fr + 36);
            x37 = at<float>(fr + 40);
            x38 = at<float>(fr + 44);
            x39 = at<float>(fr + 52);
            x40 = at<float>(fr + 56);
            x41 = at<float>(fr + 60);
            p7 = fr + 64;
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x26), vumul(fin(at<float>(fr + 16)), x27)), vumul(fin(at<float>(fr + 32)), x28)), vumul(fin(at<float>(fr + 48)), x29));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x33), x27)), vumul(fin(x36), x28)), vumul(fin(x39), x29));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x34), x27)), vumul(fin(x37), x28)), vumul(fin(x40), x29));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x35), x27)), vumul(fin(x38), x28)), vumul(fin(x41), x29));
            x42 = fin(at<float>(fr + 112));
            x43 = fin(at<float>(fr + 116));
            x44 = fin(at<float>(fr + 120));
            x45 = at<float>(fr + 124);
            x46 = fin(x45);
            p8 = fr;
            x47 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 4)), x42), vumul(fin(at<float>(fr + 20)), x43)), vumul(fin(at<float>(fr + 36)), x44)), vumul(fin(at<float>(fr + 52)), x46));
            x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 8)), x42), vumul(fin(at<float>(fr + 24)), x43)), vumul(fin(at<float>(fr + 40)), x44)), vumul(fin(at<float>(fr + 56)), x46));
            x49 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8 + 12)), x42), vumul(fin(at<float>(fr + 28)), x43)), vumul(fin(at<float>(fr + 44)), x44)), vumul(fin(at<float>(fr + 60)), x46));
            p9 = fr + 80;
            at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x42), vumul(fin(at<float>(fr + 16)), x43)), vumul(fin(at<float>(fr + 32)), x44)), vumul(fin(at<float>(fr + 48)), x46));
            at<float>(p9 + 4) = x47;
            at<float>(p9 + 8) = x48;
            at<float>(p9 + 12) = x49;
            vu.set(35, x45);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x49);
            n8 = slot::SCRGetCollisionCallBack(fr + 144, fr + 64, fr + 80, g::a_01465880, g::a_013cb8e8, 0, fr, xd, nd, 0x13cb0acu);
            x12 = vu.get(41);
            x13 = vu.get(42);
            if (n8 == 0)
                n5 = n7;
            else
            {
                n9 = at<int32_t>(p5 + 24);
                n10 = n9 & 0x3ffffu;
                p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 24 - n10));
                if (p10 != 0 && p10 != g::i32_001e0ed4)
                    p11 = at<int32_t>(p10 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                else
                    p11 = 0;
                if (p11 != 0)
                {
                    tick(8);
                    n14 = IsGeoColStatus(fr + 144, 0x400000000000ull, 0x400000000000ull, fr);
                    if (n14 == 0)
                    {
                        n5 = n7;
                        goto L_13cb194;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(n3, at<int32_t>(p11 + 4), fr, xd, nd, 0x13cb148u);
                    n5 = n7;
                    goto L_13cb194;
                }
                tick(8);
                n11 = gamecore_sub_013CA238(fr + 144, p2, 1, fr);
                x12 = vu.get(41);
                x13 = vu.get(42);
                n12 = at<int32_t>(fr + 208);
                if ((n11 & 4) != 0)
                {
                    slot::CopyGeometryPointer(n12, fr + 144, xd, nd, 0x13cb178u);
                    n7 = n7 | 1;
                }
                n13 = at<int32_t>(fr + 212);
                if ((n11 & 2) == 0)
                    n5 = n7;
                else
                {
                    slot::CopyGeometryPointer(n13, fr + 144, xd, nd, 0x13cb190u);
                    n5 = n7 | 2;
                }
            }
L_13cb194:;
            if (n6 - 1 == -1)
                break;
            p5 += 32;
            n6 -= 1;
            n7 = n5;
        }
    }
    vu.set(41, x12);
    vu.set(42, x13);
    return n5;
}

// player_updateAttrStatusAndFindHangPosWithFallDown (0x13cb1d8)
int32_t player_updateAttrStatusAndFindHangPosWithFallDown(int32_t n1, gptr<S3976> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    p1->i32_0060 = 0;
    uint32_t nd{};
    float xd{};
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb204u, 0x13cb21cu>()) + 4), fr, xd, nd, 0x13cb228u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb20cu, 0x13cb228u>()) + 4), fr, xd, nd, 0x13cb238u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb238u, 0x13cb23cu>()) + 4), fr, xd, nd, 0x13cb24cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb24cu, 0x13cb250u>()) + 4), fr, xd, nd, 0x13cb260u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb260u, 0x13cb264u>()) + 4), fr, xd, nd, 0x13cb274u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb274u, 0x13cb278u>()) + 4), fr, xd, nd, 0x13cb288u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb288u, 0x13cb28cu>()) + 4), fr, xd, nd, 0x13cb29cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb29cu, 0x13cb2a0u>()) + 4), fr, xd, nd, 0x13cb2b0u);
    const uint32_t p2 = linked<0x13cb2b0u, 0x13cb2b4u>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13cb2c8u);
    const uint32_t p3 = linked<0x13cb2c8u, 0x13cb2ccu>();
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13cb2e0u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb2e0u, 0x13cb2e4u>()) + 4), fr, xd, nd, 0x13cb2f4u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb2f4u, 0x13cb2f8u>()) + 4), fr, xd, nd, 0x13cb308u);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb308u, 0x13cb30cu>()) + 4), fr, xd, nd, 0x13cb31cu);
    slot::CharaCtrlResetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13cb31cu, 0x13cb320u>()) + 4), fr, xd, nd, 0x13cb330u);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13cb338u);
    if (!(at<int32_t>(p4 + 1080) != at<int32_t>(linked<0x13cb33cu, 0x13cb340u>())))
    {
        int32_t n3{};
        if (at<int8_t>(p4 + 2708) != 0)
            n3 = at<int8_t>(p4 + 2709);
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p2) + 4), fr, xd, nd, 0x13cb36cu);
            n3 = at<int8_t>(p4 + 2709);
        }
        if (n3 == 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(p3) + 4), fr, xd, nd, 0x13cb388u);
    }
    const int32_t n4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x13cb390u);
    const uint32_t p5 = at<int32_t>(n4);
    int32_t n5{};
    if (p5 == 0)
        n5 = 0;
    else
    {
        const uint32_t n6 = at<int32_t>(p5 + 20);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n7));
        int32_t n8{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n8 = 0;
        if (n8 == 0)
            n5 = 0;
        else
        {
            const int32_t n9 = n6 & 0x3ffffu;
            const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n9));
            int32_t n10{};
            if (p7 == 0)
                n10 = 0;
            else
                n10 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 12));
            tick(8);
            const int32_t n11 = gamecore_sub_013CAEE0((uint32_t)p1 + 112, (uint32_t)p1 + 176, n1, n8, n10, fr);
            p1->i32_0060 = n11;
            int32_t n12 = 18772008;
            int32_t n13 = 4;
            int32_t n14 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const int32_t n15 = gamecore_sub_013CA390(n12, 0, 0, n14, n1, fr);
                if (n13 - 1 == 0)
                    break;
                n12 += 24;
                n13 -= 1;
                n14 = n15;
            }
            n5 = 1;
        }
    }
    uint32_t n16{};
    if (n5 != 0)
        n16 = p1->i32_0060;
    else
    {
        int32_t n17 = 18772008;
        int32_t n18 = 0;
        int32_t n19 = 4;
        int32_t n20 = 18772008;
        int32_t n21{};
        for (;;)
        {
            tick(32);
            tick(8);
            n21 = gamecore_sub_013CA390(n20, (uint32_t)p1 + 112, (uint32_t)p1 + 176, n18, n1, fr);
            if (n19 - 1 == 0)
                break;
            n18 = n21;
            n19 -= 1;
            n20 = n17 + 24;
            n17 += 24;
        }
        p1->i32_0060 = n21;
        n16 = p1->i32_0060;
    }
    const uint32_t p8 = at<int32_t>(linkhi<0x13cb204u>() + linklo<0x13cb4ecu>());
    if ((n16 & 1) != 0)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x13cb4fcu);
        n16 = p1->i32_0060;
    }
    const uint32_t p9 = at<int32_t>(linkhi<0x13cb20cu>() + linklo<0x13cb508u>());
    int32_t n22{};
    if ((n16 & 2) == 0)
        n22 = n16;
    else
    {
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p9 + 4), fr, xd, nd, 0x13cb518u);
        n22 = p1->i32_0060;
    }
    if (n22 == 0 && n2 == 0)
    {
        const uint32_t p10 = slot::GetCharacterClass(n1, xd, nd, 0x13cb534u);
        const int32_t n23 = at<int32_t>(p10 + 1872);
        int32_t n24{};
        if (n23 == at<int32_t>(linked<0x13cb538u, 0x13cb53cu>()) || n23 == at<int32_t>(linked<0x13cb54cu, 0x13cb550u>()) || n23 == at<int32_t>(linked<0x13cb558u, 0x13cb55cu>()) || n23 == at<int32_t>(linked<0x13cb564u, 0x13cb568u>()) || !(n23 != at<int32_t>(linked<0x13cb570u, 0x13cb574u>())))
        {
            tick(8);
            n24 = gamecore_sub_013CA508(fr, fr + 16, n1, p10, p1, slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        }
        else
            n24 = 0;
        if (n24 != 0)
        {
            tick(8);
            gamecore_sub_013CAD58(n1, p1, fr + 16, fr);
        }
    }
    float x1{};
    const uint32_t p11 = slot::GetLayoutClass(n1, fr, x1, nd, 0x13cb5b8u);
    int32_t n25 = at<int32_t>(p11 + 292);
    if (n25 == 0)
    {
        r_f0 = x1;
        return n25;
    }
    if (p1->i32_0000 != 0)
    {
        p1->i32_0000 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 80, xd, nd, 0x13cb5e4u);
    }
    p1->i32_0000 = 1;
    slot::CopyGeometryPointer((uint32_t)p1 + 16, p11 + 192, xd, nd, 0x13cb608u);
    const int32_t n26 = slot::GetGeometryPointerObject(p11 + 192, xd, nd, 0x13cb610u);
    const int32_t n27 = slot::GetLayoutClass(n26, fr, xd, nd, 0x13cb618u);
    n25 = slot::AddTwoWayLinkNext(n27 + 280, (uint32_t)p1 + 80, x1, nd, 0x13cb624u);
    r_f0 = x1;
    return n25;
}

// player_initHangPointWork (0x13cb658)
void player_initHangPointWork(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const uint32_t p2 = at<int32_t>(linked<0x13cb694u, 0x13cb6a8u>());
    at<int32_t>(fr + 96) = at<int32_t>(at<int32_t>(linked<0x13cb65cu, 0x13cb690u>()) + 8);
    const uint32_t p3 = at<int32_t>(linked<0x13cb68cu, 0x13cb6b8u>());
    const uint32_t p4 = at<int32_t>(linked<0x13cb698u, 0x13cb6c8u>());
    at<int32_t>(fr + 100) = at<int32_t>(p2 + 8);
    const uint32_t p5 = at<int32_t>(linked<0x13cb6a4u, 0x13cb6d8u>());
    const uint32_t p6 = at<int32_t>(linked<0x13cb6acu, 0x13cb6e0u>());
    at<int32_t>(fr + 104) = at<int32_t>(p3 + 4);
    const uint32_t p7 = at<int32_t>(linked<0x13cb6bcu, 0x13cb6ecu>());
    const int32_t n1 = at<int32_t>(p4 + 4);
    at<int32_t>(fr + 112) = 1;
    at<int32_t>(fr + 116) = 1;
    at<int32_t>(fr + 108) = n1;
    const uint32_t p8 = at<int32_t>(linked<0x13cb6b4u, 0x13cb700u>());
    const uint32_t p9 = at<int32_t>(linked<0x13cb6c4u, 0x13cb710u>());
    at<int32_t>(fr + 120) = at<int32_t>(p5 + 8);
    at<int32_t>(fr + 124) = at<int32_t>(p6 + 8);
    at<int32_t>(fr + 128) = at<int32_t>(p7 + 4);
    const int32_t n2 = at<int32_t>(p8 + 4);
    at<int32_t>(fr + 140) = 1;
    at<int32_t>(fr + 132) = n2;
    at<int32_t>(fr + 136) = 1;
    const uint32_t p10 = at<int32_t>(linked<0x13cb674u, 0x13cb73cu>());
    const uint32_t p11 = at<int32_t>(linked<0x13cb6ccu, 0x13cb744u>());
    at<int32_t>(fr + 144) = at<int32_t>(p9 + 8);
    const uint32_t p12 = at<int32_t>(linked<0x13cb6d4u, 0x13cb74cu>());
    const uint32_t p13 = at<int32_t>(linked<0x13cb6e4u, 0x13cb754u>());
    at<int32_t>(fr + 148) = at<int32_t>(p10 + 8);
    const uint32_t p14 = at<int32_t>(linked<0x13cb664u, 0x13cb75cu>());
    const uint32_t p15 = at<int32_t>(linked<0x13cb66cu, 0x13cb764u>());
    at<int32_t>(fr + 152) = at<int32_t>(p11 + 4);
    const uint32_t p16 = at<int32_t>(linked<0x13cb67cu, 0x13cb76cu>());
    const int32_t n3 = at<int32_t>(p12 + 4);
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 156) = n3;
    at<int32_t>(fr + 164) = 0;
    at<int32_t>(fr + 168) = at<int32_t>(p13 + 8);
    at<int32_t>(fr + 172) = at<int32_t>(p14 + 8);
    at<int32_t>(fr + 176) = at<int32_t>(p15 + 4);
    const int32_t n4 = at<int32_t>(p16 + 4);
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 180) = n4;
    at<int32_t>(fr + 188) = 0;
    uint32_t p17 = fr + 96;
    uint32_t p18 = fr;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p17 + 8);
        const uint64_t w2 = at<uint64_t>(p17 + 16);
        const uint64_t w3 = at<uint64_t>(p17 + 24);
        at<uint64_t>(p18) = at<uint64_t>(p17);
        at<uint64_t>(p18 + 8) = w1;
        at<uint64_t>(p18 + 16) = w2;
        at<uint64_t>(p18 + 24) = w3;
        if (p17 + 32 == fr + 192)
            break;
        p17 += 32;
        p18 += 32;
    }
    uint32_t n5 = 72;
    int32_t n6 = 3;
    for (;;)
    {
        const uint32_t p19 = fr + n5;
        const uint64_t w4 = at<un64>(p19 + 8);
        const uint64_t w5 = at<un64>(p19 + 16);
        at<un64>(n5 + 18772008) = at<un64>(p19);
        at<un64>(n5 + 18772008 + 8) = w4;
        at<un64>(n5 + 18772008 + 16) = w5;
        if (n6 - 1 == -1)
            break;
        n5 -= 24;
        n6 -= 1;
    }
    p1->p_0060 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 80, p1, xd, nd, 0x13cb844u);
    p1->p_0000 = 0;
}

// player_resetHangPointWork (0x13cb868)
void player_resetHangPointWork(gptr<S7980> p1)
{
    if (p1->i32_0000 == 0)
        return;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 80, xd, nd, 0x0u);
}

// checkdist (0x13cb8a0)
int32_t checkdist(gptr<S7981> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x13cb8b8u);
    const float x1 = -at<float>(fr + 4);
    int32_t n2{};
    if (!(fin(x1) < fin(p1->f32_0000)))
    {
        n2 = 0;
        r_f0 = x1;
        return n2;
    }
    p1->f32_0000 = x1;
    n2 = 1;
    r_f0 = x1;
    return n2;
}

// attrStatusUpdate (0x13cb9a8)
int32_t attrStatusUpdate(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n4 = 18772008;
    int32_t n5 = 4;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n7 = gamecore_sub_013CA390(n4, n1, n2, n6, n3, fr);
        if (n5 - 1 == 0)
            return n7;
        n4 += 24;
        n5 -= 1;
        n6 = n7;
    }
}

// player_setEdgeHangPointGeometry (0x13cba28)
int32_t player_setEdgeHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cba48u);
    charrootdyn_setHColFindStatus(p1, n2 + 112, 0.0f, fr);
    charrootdyn_setVColFindFlag(p1, n2 + 112, 0.0f, fr);
    slot::CopyGeometryPointer(p1 + 3728, n2 + 112, xd, nd, 0x13cba7cu);
    at<int32_t>(p1 + 3696) = 1;
    float x1{};
    const int32_t n3 = charrootdyn_setFallDownLandingOffset(p1, n2 + 112, sp, x1);
    r_f0 = x1;
    return n3;
}

// player_setGripHangPointGeometry (0x13cbaa8)
int32_t player_setGripHangPointGeometry(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13cbac8u);
    charrootdyn_setHColFindStatus(n3, n2 + 176, 0.0f, fr);
    charrootdyn_setVColFindFlag(n3, n2 + 176, 0.0f, fr);
    float x1{};
    const int32_t n4 = charrootdyn_setFallDownLandingOffset(n3, n2 + 176, sp, x1);
    r_f0 = x1;
    return n4;
}

// gamecore_sub_013CBB10 (0x13cbb10)
float gamecore_sub_013CBB10(gptr<S7982> p1, gptr<S7983> p2, gptr<S7984> p3, gptr<S7985> p4, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const uint32_t p5 = (p1->i32_0014 << 6) + p1->i32_0008;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(p5 + 52);
    const float x5 = at<float>(p5 + 56);
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(p5 + 48)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = vumul(x7, x7);
    const float x10 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), vumul(x8, x8))) | 0));
    const float x11 = fin(x10);
    const float x12 = fsqrt(x10);
    const float x13 = fin(p4->f32_0000);
    const float x14 = fin(p4->f32_0004);
    const float x15 = fin(p4->f32_0008);
    const float x16 = vumul(x14, x14);
    const float x17 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x13, x13), x16), vumul(x15, x15))) | 0));
    const float x18 = fin(x17);
    const float x19 = fsqrt(x17);
    const float x20 = fin(at<float>(fr));
    const float x21 = fin(at<float>(fr + 4));
    const float x22 = fin(at<float>(fr + 8));
    const float x23 = vumul(x21, x21);
    const float x24 = vumul(x22, x22);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(at<float>(fr + 12))) << 32;
    const float x25 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x23), x24)) | 0));
    const float x26 = fin(x25);
    const float x27 = fsqrt(x25);
    float x28{}, x29{};
    uint32_t nd{};
    if (x27 >= x12 + x19)
    {
        x28 = 0.0f;
        x29 = 0.0f;
    }
    else
    {
        const float x30 = x27 + x27;
        vu.hset(2, w1);
        float x31{};
        slot::iosGetACosfExact(fdiv(x26 + x18 - x11, x30 * x19), fr, x31, nd, 0x13cbbf4u);
        slot::iosGetACosfExact(fdiv(x26 + x11 - x18, x30 * x12), fr, x28, nd, 0x13cbc10u);
        x29 = fin(x28) + fin(x31);
        if (n1 != 0)
        {
            x28 = -x28;
            x29 = -x29;
        }
    }
    const uint32_t p6 = fr;
    const float x32 = fin(at<float>(p6));
    const float x33 = fin(at<float>(p6 + 4));
    const float x34 = fin(at<float>(p6 + 8));
    const float x35 = at<float>(p6 + 12);
    const float x36 = vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34)));
    const float x37 = vursqrt(1.0f, x36);
    at<float>(fr + 16) = vumul(x32, x37);
    at<float>(fr + 20) = vumul(x33, x37);
    at<float>(fr + 24) = vumul(x34, x37);
    at<float>(fr + 28) = x35;
    const uint32_t p7 = (p1->i32_0014 << 4) + p1->i32_000c;
    const float x38 = at<float>(p7 + 4);
    const float x39 = at<float>(p7 + 8);
    const float x40 = at<float>(p7 + 12);
    const float x41 = vusub(0.0f, 1.0f);
    at<float>(fr + 48) = vumul(fin(at<float>(p7)), x41);
    at<float>(fr + 52) = vumul(fin(x38), x41);
    at<float>(fr + 56) = vumul(fin(x39), x41);
    at<float>(fr + 60) = x40;
    const float x42 = fin(at<float>(fr + 16));
    const float x43 = fin(at<float>(fr + 20));
    const float x44 = fin(at<float>(fr + 24));
    const float x45 = fin(at<float>(fr + 28));
    const float x46 = vuadd(0.0f, 1.0f);
    const float x47 = vuadd(0.0f, 1.0f);
    const float x48 = vuadd(0.0f, 1.0f);
    const float x49 = fin(at<float>(fr + 60));
    const float x50 = vumul(fin(at<float>(fr + 52)), x48);
    const float x51 = vumul(fin(at<float>(fr + 56)), x46);
    const float x52 = vumul(fin(at<float>(fr + 48)), x47);
    const float x53 = vuadd(x50, vumul(0.0f, 0.0f));
    const float x54 = vuadd(x51, vumul(0.0f, 0.0f));
    const float x55 = vuadd(x52, vumul(0.0f, 0.0f));
    const float x56 = vuadd(x50, vumul(x53, x46));
    const float x57 = vuadd(x51, vumul(x54, x47));
    const float x58 = vuadd(x52, vumul(x55, x48));
    const float x59 = vumul(x53, x56);
    const float x60 = vumul(x54, x57);
    const float x61 = vumul(x55, x58);
    const float x62 = vumul(x54, x58);
    const float x63 = vumul(x55, x56);
    const float x64 = vumul(x53, x57);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x46, vuadd(vumul(x60, x48), vumul(x59, x46))), x42), vumul(vuadd(vumul(vuadd(x63, vumul(x57, x49)), x48), vumul(0.0f, 0.0f)), x43)), vumul(vusub(x62, vumul(x56, x49)), x44)), vumul(0.0f, x45));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x63, vumul(x57, x49)), x42), vumul(vusub(x47, vuadd(vumul(x61, x46), vumul(x60, x47))), x43)), vumul(vuadd(vumul(vuadd(x64, vumul(x58, x49)), x46), vumul(0.0f, 0.0f)), x44)), vumul(0.0f, x45));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x62, vumul(x56, x49)), x47), vumul(0.0f, 0.0f)), x42), vumul(vusub(x64, vumul(x58, x49)), x43)), vumul(vusub(x48, vuadd(vumul(x59, x47), vumul(x61, x48))), x44)), vumul(0.0f, x45));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x42), vumul(0.0f, x43)), vumul(0.0f, x44)), vumul(1.0f, x45));
    vu.hset(2, w1);
    vu.set(31, x36);
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, fr + 32, g::a_001e1010, (uint32_t)p1 + 32, fr, xd, nd, 0x13cbd08u);
    const uint32_t p8 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x65 = fin(at<float>(p8));
    const float x66 = fin(at<float>(p8 + 4));
    const float x67 = fin(at<float>(p8 + 8));
    const float x68 = fin(at<float>(p8 + 12));
    const float x69 = fin(at<float>(fr + 64));
    const float x70 = fin(at<float>(fr + 68));
    const float x71 = fin(at<float>(fr + 72));
    const float x72 = fin(at<float>(fr + 76));
    at<float>(p8) = vuadd(vuadd(vumul(x69, x68), vumul(x65, x72)), vusub(vumul(x70, x67), vumul(x66, x71)));
    at<float>(p8 + 4) = vuadd(vuadd(vumul(x70, x68), vumul(x66, x72)), vusub(vumul(x71, x65), vumul(x67, x69)));
    at<float>(p8 + 8) = vuadd(vuadd(vumul(x71, x68), vumul(x67, x72)), vusub(vumul(x69, x66), vumul(x65, x70)));
    at<float>(p8 + 12) = vusub(vumul(x68, x72), vuadd(vuadd(vumul(x65, x69), vumul(x66, x70)), vumul(x67, x71)));
    const int32_t n2 = p1->i32_0004 + (p1->i32_0014 << 4);
    RotQuaternionXExact(n2, n2, x28, fr);
    return x29;
}

// nico_player_colfit_SetLower (0x13cbda0)
int32_t nico_player_colfit_SetLower(gptr<S7986> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const int32_t n1 = g::i32_011e70e4;
    if (n1 == 0)
        return n1;
    const uint32_t p2 = (uint32_t)p1->p_0010->i32_0008 + (p1->i32_0014 << 6);
    uint32_t nd{};
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(g::f32_011e70e0) * 32768.0f, 3.1415925f)), g::a_001e0fa0, fr, xd, nd, 0x13cbe38u);
    const float x1 = fin(g::f32_001e0f40);
    const float x2 = fin(g::f32_001e0f44);
    const float x3 = fin(g::f32_001e0f48);
    const float x4 = fin(g::f32_001e0f4c);
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    at<float>(fr) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const float x9 = fin(g::f32_011e70c0);
    const float x10 = fin(g::f32_011e70c4);
    const float x11 = fin(g::f32_011e70c8);
    const float x12 = g::f32_011e70cc;
    const float x13 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const float x14 = vursqrt(1.0f, x13);
    at<float>(fr + 48) = vumul(x9, x14);
    at<float>(fr + 52) = vumul(x10, x14);
    at<float>(fr + 56) = vumul(x11, x14);
    at<float>(fr + 60) = x12;
    vu.set(31, x13);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, g::a_001e1010, fr + 48, g::a_001e0fb0, fr, xd, nd, 0x13cbec0u);
    const float x15 = fin(at<float>(fr));
    const float x16 = fin(at<float>(fr + 4));
    const float x17 = fin(at<float>(fr + 8));
    const float x18 = fin(at<float>(fr + 12));
    const float x19 = fin(at<float>(fr + 32));
    const float x20 = fin(at<float>(fr + 36));
    const float x21 = fin(at<float>(fr + 40));
    const float x22 = fin(at<float>(fr + 44));
    at<float>(fr) = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
    at<float>(fr + 4) = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
    at<float>(fr + 8) = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
    at<float>(fr + 12) = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
    const float x23 = at<float>(p2 + 36);
    const float x24 = at<float>(p2 + 40);
    const float x25 = at<float>(p2 + 44);
    const float x26 = vusub(0.0f, 1.0f);
    at<float>(fr + 80) = vumul(fin(at<float>(p2 + 32)), x26);
    at<float>(fr + 84) = vumul(fin(x23), x26);
    at<float>(fr + 88) = vumul(fin(x24), x26);
    at<float>(fr + 92) = x25;
    const float x27 = fin(at<float>(fr + 80));
    const float x28 = fin(at<float>(fr + 84));
    const float x29 = fin(at<float>(fr + 88));
    const float x30 = fin(at<float>(fr + 92));
    const float x31 = fin(at<float>(fr));
    const float x32 = fin(at<float>(fr + 4));
    const float x33 = fin(at<float>(fr + 8));
    const float x34 = fin(at<float>(fr + 12));
    at<float>(fr + 80) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
    at<float>(fr + 84) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
    at<float>(fr + 88) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(fr + 92) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
    const float x35 = fin(at<float>(fr + 80));
    const float x36 = fin(at<float>(fr + 84));
    const float x37 = fin(at<float>(fr + 88));
    const float x38 = fin(at<float>(fr + 92));
    const float x39 = vumul(x35, x38);
    const float x40 = vuadd(1.0f, 1.0f);
    at<float>(fr + 96) = vumul(vusub(vumul(x37, x35), vumul(x38, x36)), x40);
    at<float>(fr + 100) = vumul(vuadd(vumul(x37, x36), x39), x40);
    at<float>(fr + 104) = vuadd(vumul(vusub(vusub(0.0f, vumul(x35, x35)), vumul(x36, x36)), x40), 1.0f);
    at<float>(fr + 108) = vusub(1.0f, 1.0f);
    vu.set(31, x39);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 64, fr + 96, g::a_001e0fc0, g::a_001e0fb0, fr, xd, nd, 0x13cbf94u);
    const uint32_t p3 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x41 = fin(at<float>(p2 + 32));
    const float x42 = fin(at<float>(p2 + 36));
    const float x43 = fin(at<float>(p2 + 40));
    const float x44 = fin(at<float>(p2 + 44));
    const float x45 = fin(at<float>(fr + 64));
    const float x46 = fin(at<float>(fr + 68));
    const float x47 = fin(at<float>(fr + 72));
    const float x48 = fin(at<float>(fr + 76));
    at<float>(p3) = vuadd(vuadd(vumul(x45, x44), vumul(x41, x48)), vusub(vumul(x46, x43), vumul(x42, x47)));
    at<float>(p3 + 4) = vuadd(vuadd(vumul(x46, x44), vumul(x42, x48)), vusub(vumul(x47, x41), vumul(x43, x45)));
    at<float>(p3 + 8) = vuadd(vuadd(vumul(x47, x44), vumul(x43, x48)), vusub(vumul(x45, x42), vumul(x41, x46)));
    at<float>(p3 + 12) = vusub(vumul(x44, x48), vuadd(vuadd(vumul(x41, x45), vumul(x42, x46)), vumul(x43, x47)));
    return p3;
}

// nico_player_edgecolfit_Shoulder (0x13cbff8)
int32_t nico_player_edgecolfit_Shoulder(gptr<S7982> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 608;
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, n3{}, p4{}, p5{}, p6{}, p7{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{};
    gptr<S5143> p8{};
    uint64_t w1{}, w2{};
    n1 = p1->i32_0000;
    at<int32_t>(fr + 496) = n1;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13cc03cu);
    g::i32_011e70e4 = 0;
    n2 = at<int32_t>(p2 + 292);
    if (n2 != 0)
    {
        p3 = at<int32_t>(p2 + 452);
        if (p3 != 0)
        {
            n3 = at<int32_t>(p3 + 8);
            n4 = n3 & 0x3ffffu;
            p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n4));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n5 = 0;
            if (fin(at<float>(p2 + 1828)) >= 1.0f)
            {
                n6 = at<int32_t>(p2 + 192 + 48);
                goto L_13cc0f4;
            }
            if (!(n5 == at<int32_t>(linked<0x13cc0d4u, 0x13cc0d8u>())) && n5 != at<int32_t>(linked<0x13cc0e0u, 0x13cc0e4u>()))
                return linkhi<0x13cc0e0u>();
        }
        n6 = at<int32_t>(p2 + 192 + 48);
L_13cc0f4:;
        if (n6 != 4)
            return 4;
        p5 = at<int32_t>(p2 + 316);
        x1 = fin(at<float>(p5));
        x2 = fin(at<float>(p5 + 4));
        x3 = fin(at<float>(p5 + 8));
        x4 = fin(at<float>(p5 + 12));
        x5 = vuadd(1.0f, 1.0f);
        at<float>(fr + 192) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
        at<float>(fr + 196) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
        at<float>(fr + 200) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
        at<float>(fr + 204) = vusub(1.0f, 1.0f);
        p6 = at<int32_t>(p2 + 316);
        x6 = fin(at<float>(p6));
        x7 = fin(at<float>(p6 + 4));
        x8 = fin(at<float>(p6 + 8));
        x9 = fin(at<float>(p6 + 12));
        x10 = vuadd(1.0f, 1.0f);
        at<float>(fr + 208) = vumul(vuadd(vumul(x7, x6), vumul(x9, x8)), x10);
        at<float>(fr + 212) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x8, x8)), x10), 1.0f);
        at<float>(fr + 216) = vumul(vusub(vuadd(0.0f, vumul(x8, x7)), vumul(x6, x9)), x10);
        at<float>(fr + 220) = vusub(1.0f, 1.0f);
        x11 = at<float>(fr + 196);
        x12 = at<float>(fr + 200);
        x13 = at<float>(fr + 204);
        at<float>(fr + 192) = vumul(fin(at<float>(fr + 192)), 0.19999999f);
        at<float>(fr + 196) = vumul(fin(x11), 0.19999999f);
        at<float>(fr + 200) = vumul(fin(x12), 0.19999999f);
        at<float>(fr + 204) = x13;
        x14 = at<float>(fr + 212);
        x15 = at<float>(fr + 216);
        x16 = at<float>(fr + 220);
        at<float>(fr + 208) = vumul(fin(at<float>(fr + 208)), 0.19999999f);
        at<float>(fr + 212) = vumul(fin(x14), 0.19999999f);
        at<float>(fr + 216) = vumul(fin(x15), 0.19999999f);
        at<float>(fr + 220) = x16;
        slot::GetGeometryPointerPosition(fr + 176, p2 + 192, fr, xd, nd, 0x13cc1bcu);
        x17 = at<float>(fr + 180);
        x18 = at<float>(fr + 184);
        x19 = at<float>(fr + 188);
        x20 = at<float>(fr + 196);
        x21 = at<float>(fr + 200);
        at<float>(fr + 176) = vusub(fin(at<float>(fr + 176)), fin(at<float>(fr + 192)));
        at<float>(fr + 180) = vusub(fin(x17), fin(x20));
        at<float>(fr + 184) = vusub(fin(x18), fin(x21));
        at<float>(fr + 188) = x19;
        x22 = at<float>(fr + 180);
        x23 = at<float>(fr + 184);
        x24 = at<float>(fr + 188);
        x25 = at<float>(fr + 212);
        x26 = at<float>(fr + 216);
        at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 208)));
        at<float>(fr + 180) = vuadd(fin(x22), fin(x25));
        at<float>(fr + 184) = vuadd(fin(x23), fin(x26));
        at<float>(fr + 188) = x24;
        p7 = at<int32_t>(p2 + 316);
        x27 = fin(at<float>(p7));
        x28 = fin(at<float>(p7 + 4));
        x29 = fin(at<float>(p7 + 8));
        x30 = fin(at<float>(p7 + 12));
        x31 = vumul(x28, x30);
        x32 = vuadd(1.0f, 1.0f);
        at<float>(fr + 224) = vuadd(vumul(vusub(vusub(0.0f, vumul(x28, x28)), vumul(x29, x29)), x32), 1.0f);
        at<float>(fr + 228) = vumul(vuadd(0.0f, vusub(vumul(x28, x27), vumul(x30, x29))), x32);
        at<float>(fr + 232) = vumul(vuadd(vumul(x27, x29), x31), x32);
        at<float>(fr + 236) = vusub(1.0f, 1.0f);
        tick(8);
        p8 = GetGeometryPointerCollisionDB(p2 + 192);
        vu.set(35, x31);
        tick(8);
        n7 = charrootdyn_detectCharClimbableWall(fr + 16, p8, 1, 18772112, fr + 176, p2 + 3616, 0.29999998f, 0.5f, 0.5f, 0.0f, fr);
        x33 = at<float>(fr + 92);
        if (n7 == 0)
        {
            tick(8);
            GetCollisionEdgePointerVertexPoint(fr + 240, p2 + 192, fr);
            slot::CopyGeometryPointer(fr + 256, p2 + 192, xd, nd, 0x13cc2d8u);
            n8 = at<int32_t>(fr + 272);
            tick(8);
            CompletePlaneD(fr + 224, at<int32_t>(fr + 240));
            tick(8);
            x34 = GetPointDistanceFromPlane(fr + 224, 18772112);
            if (fin(x34) >= 0.0f)
            {
                n9 = at<int32_t>(fr + 244);
                n10 = 0;
            }
            else
            {
                if (n8 == 0)
                    at<float>(fr + 268) = 1.0f;
                else
                    at<float>(fr + 268) = 0.0f;
                n9 = at<int32_t>(fr + 244);
                n10 = 1;
            }
            tick(8);
            CompletePlaneD(fr + 224, n9);
            tick(8);
            x35 = GetPointDistanceFromPlane(fr + 224, 18772112);
            if (0.0f < fin(x35))
            {
                if (n8 == 0)
                    at<float>(fr + 256 + 12) = 0.0f;
                else
                    at<float>(fr + 256 + 12) = 1.0f;
                n10 = 1;
            }
            if (n10 == 0)
            {
                tick(8);
                CompletePlaneD(fr + 224, 18772112);
                p9 = at<int32_t>(fr + 240);
                p10 = at<int32_t>(fr + 244);
                x36 = at<float>(p10 + 4);
                x37 = at<float>(p10 + 8);
                x38 = at<float>(p10 + 12);
                x39 = at<float>(p9 + 4);
                x40 = at<float>(p9 + 8);
                at<float>(fr + 320) = vusub(fin(at<float>(p10)), fin(at<float>(p9)));
                at<float>(fr + 324) = vusub(fin(x36), fin(x39));
                at<float>(fr + 328) = vusub(fin(x37), fin(x40));
                at<float>(fr + 332) = x38;
                p11 = fr + 224;
                x41 = vuadd(0.0f, 1.0f);
                x42 = vumul(fin(at<float>(p11 + 4)), fin(at<float>(fr + 324)));
                x43 = vumul(fin(at<float>(p11 + 8)), fin(at<float>(fr + 328)));
                w1 = (uint64_t)(uint32_t)asint(x43) | sx64(asint(at<float>(fr + 332))) << 32;
                x44 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p11)), fin(at<float>(fr + 320)))), vumul(x41, x42)), vumul(x41, x43))) | 0)));
                if (x44 >= 0.0f)
                {
                    if (0.0009999999f >= x44)
                        goto L_13cc468;
                }
                else if (x44 >= -0.0009999999f)
                    goto L_13cc468;
                vu.hset(2, w1);
                tick(8);
                x45 = GetPointDistanceFromPlane(fr + 224, p9);
                x46 = fdiv(fin(-x45), x44);
                p12 = fr + 320;
                x47 = at<float>(p12 + 4);
                x48 = at<float>(p12 + 8);
                x49 = at<float>(p12 + 12);
                p13 = fr + 320;
                at<float>(p13) = vumul(fin(at<float>(p12)), x46);
                at<float>(p13 + 4) = vumul(fin(x47), x46);
                at<float>(p13 + 8) = vumul(fin(x48), x46);
                at<float>(p13 + 12) = x49;
                x50 = at<float>(p9 + 4);
                x51 = at<float>(p9 + 8);
                x52 = at<float>(p9 + 12);
                p14 = fr + 320;
                x53 = at<float>(p14 + 4);
                x54 = at<float>(p14 + 8);
                p15 = fr;
                at<float>(p15) = vuadd(fin(at<float>(p9)), fin(at<float>(p14)));
                at<float>(p15 + 4) = vuadd(fin(x50), fin(x53));
                at<float>(p15 + 8) = vuadd(fin(x51), fin(x54));
                at<float>(p15 + 12) = x52;
                n11 = at<int32_t>(fr + 240);
                goto L_13cc474;
L_13cc468:;
                vu.hset(2, w1);
                tick(8);
                GetPlaneFittingPoint(fr, fr + 224, p10);
            }
            else
                slot::GetGeometryPointerPosition(fr, fr + 256, fr, xd, nd, 0x13cc378u);
            n11 = at<int32_t>(fr + 240);
L_13cc474:;
            p16 = at<int32_t>(fr + 244);
            x55 = at<float>(n11 + 4);
            x56 = at<float>(n11 + 8);
            x57 = at<float>(n11 + 12);
            x58 = at<float>(p16 + 4);
            x59 = at<float>(p16 + 8);
            p17 = fr + 320;
            at<float>(p17) = vusub(fin(at<float>(n11)), fin(at<float>(p16)));
            at<float>(p17 + 4) = vusub(fin(x55), fin(x58));
            at<float>(p17 + 8) = vusub(fin(x56), fin(x59));
            at<float>(p17 + 12) = x57;
            tick(8);
            CompletePlaneD(fr + 320, at<int32_t>(p2 + 308));
            p18 = at<int32_t>(fr + 240);
            p19 = at<int32_t>(fr + 244);
            x60 = at<float>(p19 + 4);
            x61 = at<float>(p19 + 8);
            x62 = at<float>(p19 + 12);
            x63 = at<float>(p18 + 4);
            x64 = at<float>(p18 + 8);
            at<float>(fr + 352) = vusub(fin(at<float>(p19)), fin(at<float>(p18)));
            at<float>(fr + 356) = vusub(fin(x60), fin(x63));
            at<float>(fr + 360) = vusub(fin(x61), fin(x64));
            at<float>(fr + 364) = x62;
            p20 = fr + 320;
            x65 = vuadd(0.0f, 1.0f);
            x66 = vumul(fin(at<float>(p20 + 4)), fin(at<float>(fr + 356)));
            x67 = vumul(fin(at<float>(p20 + 8)), fin(at<float>(fr + 360)));
            w2 = (uint64_t)(uint32_t)asint(x67) | sx64(asint(at<float>(fr + 364))) << 32;
            x68 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p20)), fin(at<float>(fr + 352)))), vumul(x65, x66)), vumul(x65, x67))) | 0)));
            if (x68 >= 0.0f)
            {
                if (0.0009999999f >= x68)
                    goto L_13cc568;
            }
            else if (x68 >= -0.0009999999f)
                goto L_13cc568;
            vu.hset(2, w2);
            tick(8);
            x69 = GetPointDistanceFromPlane(fr + 320, p18);
            x70 = fdiv(fin(-x69), x68);
            p21 = fr + 352;
            x71 = at<float>(p21 + 4);
            x72 = at<float>(p21 + 8);
            x73 = at<float>(p21 + 12);
            p22 = fr + 352;
            at<float>(p22) = vumul(fin(at<float>(p21)), x70);
            at<float>(p22 + 4) = vumul(fin(x71), x70);
            at<float>(p22 + 8) = vumul(fin(x72), x70);
            at<float>(p22 + 12) = x73;
            x74 = at<float>(p18 + 4);
            x75 = at<float>(p18 + 8);
            x76 = at<float>(p18 + 12);
            p23 = fr + 352;
            x77 = at<float>(p23 + 4);
            x78 = at<float>(p23 + 8);
            p24 = fr + 336;
            at<float>(p24) = vuadd(fin(at<float>(p18)), fin(at<float>(p23)));
            at<float>(p24 + 4) = vuadd(fin(x74), fin(x77));
            at<float>(p24 + 8) = vuadd(fin(x75), fin(x78));
            at<float>(p24 + 12) = x76;
            goto L_13cc570;
L_13cc568:;
            vu.hset(2, w2);
            tick(8);
            GetPlaneFittingPoint(fr + 336, fr + 320, p19);
L_13cc570:;
            n12 = slot::GetCharacterClass(at<int32_t>(fr + 496), xd, nd, 0x13cc578u);
            p25 = at<int32_t>(p2 + 316);
            x79 = fin(at<float>(p25));
            x80 = fin(at<float>(p25 + 4));
            x81 = fin(at<float>(p25 + 8));
            x82 = fin(at<float>(p25 + 12));
            x83 = vuadd(1.0f, 1.0f);
            at<float>(fr + 448) = vumul(vuadd(vumul(x80, x79), vumul(x82, x81)), x83);
            at<float>(fr + 452) = vuadd(vumul(vusub(vusub(0.0f, vumul(x79, x79)), vumul(x81, x81)), x83), 1.0f);
            at<float>(fr + 456) = vumul(vusub(vuadd(0.0f, vumul(x81, x80)), vumul(x79, x82)), x83);
            at<float>(fr + 460) = vusub(1.0f, 1.0f);
            x84 = at<float>(fr + 452);
            x85 = at<float>(fr + 456);
            x86 = at<float>(fr + 460);
            at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), 0.01f);
            at<float>(fr + 452) = vumul(fin(x84), 0.01f);
            at<float>(fr + 456) = vumul(fin(x85), 0.01f);
            at<float>(fr + 460) = x86;
            p26 = fr + 336;
            x87 = at<float>(p26 + 4);
            x88 = at<float>(p26 + 8);
            x89 = at<float>(p26 + 12);
            x90 = at<float>(fr + 452);
            x91 = at<float>(fr + 456);
            at<float>(fr + 464) = vuadd(fin(at<float>(p26)), fin(at<float>(fr + 448)));
            at<float>(fr + 468) = vuadd(fin(x87), fin(x90));
            at<float>(fr + 472) = vuadd(fin(x88), fin(x91));
            at<float>(fr + 476) = x89;
            p27 = fr;
            x92 = at<float>(p27 + 4);
            x93 = at<float>(p27 + 8);
            x94 = at<float>(p27 + 12);
            x95 = at<float>(fr + 452);
            x96 = at<float>(fr + 456);
            at<float>(fr + 480) = vuadd(fin(at<float>(p27)), fin(at<float>(fr + 448)));
            at<float>(fr + 484) = vuadd(fin(x92), fin(x95));
            at<float>(fr + 488) = vuadd(fin(x93), fin(x96));
            at<float>(fr + 492) = x94;
            n13 = slot::ClipCollisionFinderCallBack(fr + 368, fr + 464, fr + 480, n12 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cc620u);
            if (n13 != 0)
            {
                x97 = at<float>(fr + 436);
                x98 = at<float>(fr + 440);
                x99 = at<float>(fr + 444);
                x100 = at<float>(fr + 452);
                x101 = at<float>(fr + 456);
                p28 = fr;
                at<float>(p28) = vusub(fin(at<float>(fr + 432)), fin(at<float>(fr + 448)));
                at<float>(p28 + 4) = vusub(fin(x97), fin(x100));
                at<float>(p28 + 8) = vusub(fin(x98), fin(x101));
                at<float>(p28 + 12) = x99;
                x102 = at<float>(fr + 468);
                x103 = at<float>(fr + 472);
                x104 = at<float>(fr + 476);
                x105 = at<float>(fr + 484);
                x106 = at<float>(fr + 488);
                at<float>(fr + 448) = vusub(fin(at<float>(fr + 464)), fin(at<float>(fr + 480)));
                at<float>(fr + 452) = vusub(fin(x102), fin(x105));
                at<float>(fr + 456) = vusub(fin(x103), fin(x106));
                at<float>(fr + 460) = x104;
                x107 = fin(at<float>(fr + 448));
                x108 = fin(at<float>(fr + 452));
                x109 = fin(at<float>(fr + 456));
                x110 = at<float>(fr + 460);
                x111 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x107, x107)), vumul(1.0f, vumul(x108, x108))), vumul(1.0f, vumul(x109, x109))));
                at<float>(fr + 448) = vumul(x107, x111);
                at<float>(fr + 452) = vumul(x108, x111);
                at<float>(fr + 456) = vumul(x109, x111);
                at<float>(fr + 460) = x110;
                x112 = at<float>(fr + 452);
                x113 = at<float>(fr + 456);
                x114 = at<float>(fr + 460);
                at<float>(fr + 448) = vumul(fin(at<float>(fr + 448)), 0.034999996f);
                at<float>(fr + 452) = vumul(fin(x112), 0.034999996f);
                at<float>(fr + 456) = vumul(fin(x113), 0.034999996f);
                at<float>(fr + 460) = x114;
                p29 = fr;
                x115 = at<float>(p29 + 4);
                x116 = at<float>(p29 + 8);
                x117 = at<float>(p29 + 12);
                x118 = at<float>(fr + 452);
                x119 = at<float>(fr + 456);
                p30 = fr;
                at<float>(p30) = vuadd(fin(at<float>(p29)), fin(at<float>(fr + 448)));
                at<float>(p30 + 4) = vuadd(fin(x115), fin(x118));
                at<float>(p30 + 8) = vuadd(fin(x116), fin(x119));
                at<float>(p30 + 12) = x117;
            }
        }
        else
        {
            if (0.0f > fin(x33))
                at<float>(fr + 92) = 0.0f;
            if (fin(at<float>(fr + 80 + 12)) > 1.0f)
                at<float>(fr + 80 + 12) = 1.0f;
            slot::GetGeometryPointerPosition(fr, fr + 80, fr, xd, nd, 0x13cc2b0u);
        }
        x120 = fin(g::f32_011e70a0);
        x121 = fin(g::f32_011e70a4);
        x122 = fin(g::f32_011e70a8);
        x123 = fin(g::f32_011e70ac);
        x124 = p1->f32_0074;
        x125 = p1->f32_0078;
        x126 = p1->f32_007c;
        x127 = p1->f32_0084;
        x128 = p1->f32_0088;
        x129 = p1->f32_008c;
        x130 = p1->f32_0094;
        x131 = p1->f32_0098;
        x132 = p1->f32_009c;
        x133 = p1->f32_00a4;
        x134 = p1->f32_00a8;
        x135 = p1->f32_00ac;
        p31 = fr + 16;
        at<float>(p31) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0070), x120), vumul(fin(p1->f32_0080), x121)), vumul(fin(p1->f32_0090), x122)), vumul(fin(p1->f32_00a0), x123));
        at<float>(p31 + 4) = vuadd(vuadd(vuadd(vumul(fin(x124), x120), vumul(fin(x127), x121)), vumul(fin(x130), x122)), vumul(fin(x133), x123));
        at<float>(p31 + 8) = vuadd(vuadd(vuadd(vumul(fin(x125), x120), vumul(fin(x128), x121)), vumul(fin(x131), x122)), vumul(fin(x134), x123));
        at<float>(p31 + 12) = vuadd(vuadd(vuadd(vumul(fin(x126), x120), vumul(fin(x129), x121)), vumul(fin(x132), x122)), vumul(fin(x135), x123));
        at<float>(fr + 16) = 0.0f;
        at<float>(fr + 28) = 0.0f;
        p32 = fr + 16;
        x136 = fin(at<float>(p32));
        x137 = fin(at<float>(p32 + 4));
        x138 = fin(at<float>(p32 + 8));
        x139 = fin(at<float>(p32 + 12));
        x140 = p1->f32_0034;
        x141 = p1->f32_0038;
        x142 = p1->f32_003c;
        x143 = p1->f32_0044;
        x144 = p1->f32_0048;
        x145 = p1->f32_004c;
        x146 = p1->f32_0054;
        x147 = p1->f32_0058;
        x148 = p1->f32_005c;
        x149 = p1->f32_0064;
        x150 = p1->f32_0068;
        x151 = p1->f32_006c;
        p33 = fr + 16;
        at<float>(p33) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0030), x136), vumul(fin(p1->f32_0040), x137)), vumul(fin(p1->f32_0050), x138)), vumul(fin(p1->f32_0060), x139));
        at<float>(p33 + 4) = vuadd(vuadd(vuadd(vumul(fin(x140), x136), vumul(fin(x143), x137)), vumul(fin(x146), x138)), vumul(fin(x149), x139));
        at<float>(p33 + 8) = vuadd(vuadd(vuadd(vumul(fin(x141), x136), vumul(fin(x144), x137)), vumul(fin(x147), x138)), vumul(fin(x150), x139));
        at<float>(p33 + 12) = vuadd(vuadd(vuadd(vumul(fin(x142), x136), vumul(fin(x145), x137)), vumul(fin(x148), x138)), vumul(fin(x151), x139));
        p34 = fr;
        x152 = at<float>(p34 + 4);
        x153 = at<float>(p34 + 8);
        x154 = at<float>(p34 + 12);
        p35 = fr + 16;
        x155 = at<float>(p35 + 4);
        x156 = at<float>(p35 + 8);
        p36 = fr;
        at<float>(p36) = vuadd(fin(at<float>(p34)), fin(at<float>(p35)));
        at<float>(p36 + 4) = vuadd(fin(x152), fin(x155));
        at<float>(p36 + 8) = vuadd(fin(x153), fin(x156));
        at<float>(p36 + 12) = x154;
        tick(8);
        x157 = gamecore_sub_013CBB10(p1, fr, 18772176, 18772160, 0, fr);
        g::f32_011e70e0 = x157;
        g::i32_011e70e4 = 1;
        n2 = 18743296;
    }
    return n2;
}

// gamecore_sub_013CC788 (0x13cc788)
int32_t gamecore_sub_013CC788(gptr<S7987> p1, gptr<S7982> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 432;
    const int32_t n1 = p2->i32_0000;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x13cc7d8u);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, fr + 64, n1, p2->i32_0014, 1, fr, xd, nd, 0x13cc7f8u);
    const float x1 = fin(at<float>(fr + 64));
    const float x2 = fin(at<float>(fr + 68));
    const float x3 = fin(at<float>(fr + 72));
    const float x4 = fin(at<float>(fr + 76));
    const float x5 = p2->f32_0074;
    const float x6 = p2->f32_0078;
    const float x7 = p2->f32_007c;
    const float x8 = p2->f32_0084;
    const float x9 = p2->f32_0088;
    const float x10 = p2->f32_008c;
    const float x11 = p2->f32_0094;
    const float x12 = p2->f32_0098;
    const float x13 = p2->f32_009c;
    const float x14 = p2->f32_00a4;
    const float x15 = p2->f32_00a8;
    const float x16 = p2->f32_00ac;
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x1), vumul(fin(p2->f32_0080), x2)), vumul(fin(p2->f32_0090), x3)), vumul(fin(p2->f32_00a0), x4));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    const float x17 = fin(g::f32_011e7090);
    const float x18 = fin(g::f32_011e7094);
    const float x19 = fin(g::f32_011e7098);
    const float x20 = fin(g::f32_011e709c);
    const float x21 = p2->f32_0074;
    const float x22 = p2->f32_0078;
    const float x23 = p2->f32_007c;
    const float x24 = p2->f32_0084;
    const float x25 = p2->f32_0088;
    const float x26 = p2->f32_008c;
    const float x27 = p2->f32_0094;
    const float x28 = p2->f32_0098;
    const float x29 = p2->f32_009c;
    const float x30 = p2->f32_00a4;
    const float x31 = p2->f32_00a8;
    const float x32 = p2->f32_00ac;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x17), vumul(fin(p2->f32_0080), x18)), vumul(fin(p2->f32_0090), x19)), vumul(fin(p2->f32_00a0), x20));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x21), x17), vumul(fin(x24), x18)), vumul(fin(x27), x19)), vumul(fin(x30), x20));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x22), x17), vumul(fin(x25), x18)), vumul(fin(x28), x19)), vumul(fin(x31), x20));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x23), x17), vumul(fin(x26), x18)), vumul(fin(x29), x19)), vumul(fin(x32), x20));
    const float x33 = fin(at<float>(p3 + 64));
    const float x34 = fin(at<float>(p3 + 68));
    const float x35 = fin(at<float>(p3 + 72));
    const float x36 = fin(at<float>(p3 + 76));
    const float x37 = p2->f32_0074;
    const float x38 = p2->f32_0078;
    const float x39 = p2->f32_007c;
    const float x40 = p2->f32_0084;
    const float x41 = p2->f32_0088;
    const float x42 = p2->f32_008c;
    const float x43 = p2->f32_0094;
    const float x44 = p2->f32_0098;
    const float x45 = p2->f32_009c;
    const float x46 = p2->f32_00a4;
    const float x47 = p2->f32_00a8;
    const float x48 = p2->f32_00ac;
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x33), vumul(fin(p2->f32_0080), x34)), vumul(fin(p2->f32_0090), x35)), vumul(fin(p2->f32_00a0), x36));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x37), x33), vumul(fin(x40), x34)), vumul(fin(x43), x35)), vumul(fin(x46), x36));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x38), x33), vumul(fin(x41), x34)), vumul(fin(x44), x35)), vumul(fin(x47), x36));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x39), x33), vumul(fin(x42), x34)), vumul(fin(x45), x35)), vumul(fin(x48), x36));
    const float x49 = at<float>(fr + 20);
    const float x50 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 48);
    at<float>(fr + 104) = x50;
    at<float>(fr + 100) = fin(x49) * 0.0f;
    at<float>(fr + 108) = 1.0f;
    const uint64_t w1 = at<uint64_t>(fr + 104);
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 96);
    at<uint64_t>(fr + 88) = w1;
    const float x51 = fin(at<float>(fr + 80));
    const float x52 = fin(at<float>(fr + 84));
    const float x53 = fin(at<float>(fr + 88));
    const float x54 = fin(at<float>(fr + 92));
    const float x55 = p2->f32_0034;
    const float x56 = p2->f32_0038;
    const float x57 = p2->f32_003c;
    const float x58 = p2->f32_0044;
    const float x59 = p2->f32_0048;
    const float x60 = p2->f32_004c;
    const float x61 = p2->f32_0054;
    const float x62 = p2->f32_0058;
    const float x63 = p2->f32_005c;
    const float x64 = p2->f32_0064;
    const float x65 = p2->f32_0068;
    const float x66 = p2->f32_006c;
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0030), x51), vumul(fin(p2->f32_0040), x52)), vumul(fin(p2->f32_0050), x53)), vumul(fin(p2->f32_0060), x54));
    at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x55), x51), vumul(fin(x58), x52)), vumul(fin(x61), x53)), vumul(fin(x64), x54));
    at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x56), x51), vumul(fin(x59), x52)), vumul(fin(x62), x53)), vumul(fin(x65), x54));
    at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(fin(x57), x51), vumul(fin(x60), x52)), vumul(fin(x63), x53)), vumul(fin(x66), x54));
    const float x67 = at<float>(fr + 52);
    const float x68 = at<float>(fr + 56);
    const float x69 = at<float>(fr + 60);
    const float x70 = at<float>(fr + 20);
    const float x71 = at<float>(fr + 24);
    at<float>(fr + 192) = vusub(fin(at<float>(fr + 48)), fin(at<float>(fr + 16)));
    at<float>(fr + 196) = vusub(fin(x67), fin(x70));
    at<float>(fr + 200) = vusub(fin(x68), fin(x71));
    at<float>(fr + 204) = x69;
    at<float>(fr + 192) = 0.0f;
    at<float>(fr + 196) = 0.0f;
    const float x72 = fin(at<float>(fr + 192));
    const float x73 = fin(at<float>(fr + 196));
    const float x74 = fin(at<float>(fr + 200));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 224, -32768, g::a_001e0fc0, fr, xd, nd, 0x13cc954u);
    const float x75 = fin(at<float>(p4));
    const float x76 = fin(at<float>(p4 + 4));
    const float x77 = fin(at<float>(p4 + 8));
    const float x78 = fin(at<float>(p4 + 12));
    const float x79 = fin(at<float>(fr + 224));
    const float x80 = fin(at<float>(fr + 228));
    const float x81 = fin(at<float>(fr + 232));
    const float x82 = fin(at<float>(fr + 236));
    at<float>(fr + 208) = vuadd(vuadd(vumul(x79, x78), vumul(x75, x82)), vusub(vumul(x80, x77), vumul(x76, x81)));
    at<float>(fr + 212) = vuadd(vuadd(vumul(x80, x78), vumul(x76, x82)), vusub(vumul(x81, x75), vumul(x77, x79)));
    at<float>(fr + 216) = vuadd(vuadd(vumul(x81, x78), vumul(x77, x82)), vusub(vumul(x79, x76), vumul(x75, x80)));
    at<float>(fr + 220) = vusub(vumul(x78, x82), vuadd(vuadd(vumul(x75, x79), vumul(x76, x80)), vumul(x77, x81)));
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 240, -8192, g::a_001e0fa0, fr, xd, nd, 0x13cc9a0u);
    const float x83 = fin(at<float>(fr + 208));
    const float x84 = fin(at<float>(fr + 212));
    const float x85 = fin(at<float>(fr + 216));
    const float x86 = fin(at<float>(fr + 220));
    const float x87 = fin(at<float>(fr + 240));
    const float x88 = fin(at<float>(fr + 244));
    const float x89 = fin(at<float>(fr + 248));
    const float x90 = fin(at<float>(fr + 252));
    at<float>(fr + 208) = vuadd(vuadd(vumul(x87, x86), vumul(x83, x90)), vusub(vumul(x88, x85), vumul(x84, x89)));
    at<float>(fr + 212) = vuadd(vuadd(vumul(x88, x86), vumul(x84, x90)), vusub(vumul(x89, x83), vumul(x85, x87)));
    at<float>(fr + 216) = vuadd(vuadd(vumul(x89, x86), vumul(x85, x90)), vusub(vumul(x87, x84), vumul(x83, x88)));
    at<float>(fr + 220) = vusub(vumul(x86, x90), vuadd(vuadd(vumul(x83, x87), vumul(x84, x88)), vumul(x85, x89)));
    tick(8);
    float x91{};
    const int32_t n2 = charrootdyn_getCyclicCollisionDetectZYOneWayCB(fr + 112, fr + 96, fr + 208, 4, 1, p3 + 3616, g::a_01374f08, 0, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x72, x72)), vumul(1.0f, vumul(x73, x73))), vumul(1.0f, vumul(x74, x74)))), fr, x91);
    float x92 = vu.get(73);
    float x93 = vu.get(74);
    float x94 = vu.get(75);
    uint64_t w2 = vu.hget(3);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        const float x95 = fin(at<float>(fr + 176));
        const float x96 = fin(at<float>(fr + 180));
        const float x97 = fin(at<float>(fr + 184));
        const float x98 = fin(at<float>(fr + 188));
        const float x99 = p2->f32_0074;
        const float x100 = p2->f32_0078;
        const float x101 = p2->f32_007c;
        const float x102 = p2->f32_0084;
        const float x103 = p2->f32_0088;
        const float x104 = p2->f32_008c;
        const float x105 = p2->f32_0094;
        const float x106 = p2->f32_0098;
        const float x107 = p2->f32_009c;
        const float x108 = p2->f32_00a4;
        const float x109 = p2->f32_00a8;
        const float x110 = p2->f32_00ac;
        at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0070), x95), vumul(fin(p2->f32_0080), x96)), vumul(fin(p2->f32_0090), x97)), vumul(fin(p2->f32_00a0), x98));
        at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x99), x95), vumul(fin(x102), x96)), vumul(fin(x105), x97)), vumul(fin(x108), x98));
        at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x100), x95), vumul(fin(x103), x96)), vumul(fin(x106), x97)), vumul(fin(x109), x98));
        at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(fin(x101), x95), vumul(fin(x104), x96)), vumul(fin(x107), x97)), vumul(fin(x110), x98));
        const float x111 = at<float>(fr + 228);
        const float x112 = at<float>(fr + 232);
        const float x113 = at<float>(fr + 236);
        const float x114 = at<float>(fr + 84);
        const float x115 = at<float>(fr + 88);
        const float x116 = at<float>(fr + 92);
        at<float>(fr + 256) = vusub(fin(at<float>(fr + 224)), fin(at<float>(fr + 80)));
        at<float>(fr + 260) = vusub(fin(x111), fin(x114));
        at<float>(fr + 264) = vusub(fin(x112), fin(x115));
        at<float>(fr + 268) = vusub(fin(x113), fin(x116));
        const float x117 = fin(at<float>(fr + 256));
        const float x118 = fin(at<float>(fr + 260));
        const float x119 = fin(at<float>(fr + 264));
        const float x120 = at<float>(fr + 268);
        const float x121 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x117, x117)), vumul(1.0f, vumul(x118, x118))), vumul(1.0f, vumul(x119, x119))));
        at<float>(fr + 240) = vumul(x117, x121);
        at<float>(fr + 244) = vumul(x118, x121);
        at<float>(fr + 248) = vumul(x119, x121);
        at<float>(fr + 252) = x120;
        const float x122 = at<float>(fr + 52);
        const float x123 = at<float>(fr + 56);
        const float x124 = at<float>(fr + 60);
        const float x125 = at<float>(fr + 84);
        const float x126 = at<float>(fr + 88);
        const float x127 = at<float>(fr + 92);
        at<float>(fr + 272) = vusub(fin(at<float>(fr + 48)), fin(at<float>(fr + 80)));
        at<float>(fr + 276) = vusub(fin(x122), fin(x125));
        at<float>(fr + 280) = vusub(fin(x123), fin(x126));
        at<float>(fr + 284) = vusub(fin(x124), fin(x127));
        const float x128 = fin(at<float>(fr + 272));
        const float x129 = fin(at<float>(fr + 276));
        const float x130 = fin(at<float>(fr + 280));
        const float x131 = at<float>(fr + 284);
        const float x132 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x128, x128)), vumul(1.0f, vumul(x129, x129))), vumul(1.0f, vumul(x130, x130))));
        at<float>(fr + 272) = vumul(x128, x132);
        at<float>(fr + 276) = vumul(x129, x132);
        at<float>(fr + 280) = vumul(x130, x132);
        at<float>(fr + 284) = x131;
        x91 = at<float>(fr + 244);
        const float x133 = fin(x91);
        const float x134 = at<float>(fr + 276);
        q128 q1 = at<q128>(fr + 176);
        if (fin(x134) >= x133)
        {
            if (x133 > 0.0f)
            {
                w2 = q1.hi;
                n3 = 0;
            }
            else
            {
                vu.hset(3, q1.hi);
                float x135{};
                slot::iosGetASinfExact(x134, fr, x135, nd, 0x13ccadcu);
                const uint32_t p5 = at<int32_t>(p3 + 316);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 304, (int16_t)toint(fdiv(fin(x135) * 32768.0f, 3.1415925f)), g::a_001e0fa0, fr, x91, nd, 0x13ccb28u);
                const float x136 = fin(at<float>(p5));
                const float x137 = fin(at<float>(p5 + 4));
                const float x138 = fin(at<float>(p5 + 8));
                const float x139 = fin(at<float>(p5 + 12));
                const float x140 = fin(at<float>(fr + 304));
                const float x141 = fin(at<float>(fr + 308));
                const float x142 = fin(at<float>(fr + 312));
                const float x143 = fin(at<float>(fr + 316));
                at<float>(fr + 288) = vuadd(vuadd(vumul(x140, x139), vumul(x136, x143)), vusub(vumul(x141, x138), vumul(x137, x142)));
                at<float>(fr + 292) = vuadd(vuadd(vumul(x141, x139), vumul(x137, x143)), vusub(vumul(x142, x136), vumul(x138, x140)));
                at<float>(fr + 296) = vuadd(vuadd(vumul(x142, x139), vumul(x138, x143)), vusub(vumul(x140, x137), vumul(x136, x141)));
                at<float>(fr + 300) = vusub(vumul(x139, x143), vuadd(vuadd(vumul(x136, x140), vumul(x137, x141)), vumul(x138, x142)));
                at<float>(fr + 268) = 1.0f;
                const float x144 = fin(at<float>(fr + 256));
                const float x145 = fin(at<float>(fr + 260));
                const float x146 = fin(at<float>(fr + 264));
                const float x147 = fin(at<float>(fr + 268));
                x92 = at<float>(fr + 100);
                x93 = at<float>(fr + 104);
                const float x148 = vuadd(0.0f, 1.0f);
                const float x149 = vuadd(0.0f, 1.0f);
                const float x150 = vuadd(0.0f, 1.0f);
                const float x151 = fin(at<float>(fr + 300));
                const float x152 = vumul(fin(at<float>(fr + 292)), x150);
                const float x153 = vumul(fin(at<float>(fr + 296)), x148);
                const float x154 = vumul(fin(at<float>(fr + 288)), x149);
                const float x155 = vuadd(x152, vumul(0.0f, 0.0f));
                const float x156 = vuadd(x153, vumul(0.0f, 0.0f));
                const float x157 = vuadd(x154, vumul(0.0f, 0.0f));
                const float x158 = vuadd(x152, vumul(x155, x148));
                const float x159 = vuadd(x153, vumul(x156, x149));
                const float x160 = vuadd(x154, vumul(x157, x150));
                const float x161 = vumul(x155, x158);
                const float x162 = vumul(x156, x159);
                const float x163 = vumul(x157, x160);
                const float x164 = vumul(x156, x160);
                const float x165 = vumul(x157, x158);
                const float x166 = vumul(x155, x159);
                p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x148, vuadd(vumul(x162, x150), vumul(x161, x148))), x144), vumul(vuadd(vumul(vuadd(x165, vumul(x159, x151)), x150), vumul(0.0f, 0.0f)), x145)), vumul(vusub(x164, vumul(x158, x151)), x146)), vumul(fin(at<float>(fr + 96)), x147));
                p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x165, vumul(x159, x151)), x144), vumul(vusub(x149, vuadd(vumul(x163, x148), vumul(x162, x149))), x145)), vumul(vuadd(vumul(vuadd(x166, vumul(x160, x151)), x148), vumul(0.0f, 0.0f)), x146)), vumul(fin(x92), x147));
                p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x164, vumul(x158, x151)), x149), vumul(0.0f, 0.0f)), x144), vumul(vusub(x166, vumul(x160, x151)), x145)), vumul(vusub(x150, vuadd(vumul(x161, x149), vumul(x163, x150))), x146)), vumul(fin(x93), x147));
                p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x144), vumul(0.0f, x145)), vumul(0.0f, x146)), vumul(1.0f, x147));
                x94 = 1.0f;
                w2 = q1.hi;
                n3 = 1;
            }
        }
        else
        {
            p1->q_0000 = q1;
            w2 = q1.hi;
            n3 = 1;
        }
    }
    vu.set(73, x92);
    vu.set(74, x93);
    vu.set(75, x94);
    vu.hset(3, w2);
    r_f0 = x91;
    return n3;
}

// nico_player_colfit_GetLower (0x13ccc30)
int32_t nico_player_colfit_GetLower(gptr<S7450> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    nico_IK_getAddSubPosition(18772144, p1, 18772144, fr);
    q128 q1 = g::q_011e70b0;
    g::q_011e70c0 = q1;
    vu.hset(3, q1.hi);
    return 18772160;
}

// nico_player_colfit_GetUpper (0x13ccc78)
int32_t nico_player_colfit_GetUpper(int32_t n1, uint32_t sp)
{
    return nico_IK_getAddSubPosition(18772176, n1, g::a_001e0fd0, sp);
}

// nico_player_edgecolfit_HandEffector (0x13ccca0)
int32_t nico_player_edgecolfit_HandEffector(gptr<S7993> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772112, n1, p1->i32_0014, 1, fr, xd, nd, 0x13cccdcu);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772128, n1, p1->i32_0014, 0, fr, xd, nd, 0x13cccf8u);
    const uint32_t n2 = p1->i32_0014;
    const gptr<S9973> p2 = p1->p_0010;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccd14u);
    const uint32_t p4 = ((n2 & 0xfffeffffu) << 6) + p2->i32_0024;
    const float x1 = at<float>(p4 + 20);
    const float x2 = at<float>(p4 + 24);
    const float x3 = at<float>(p4 + 28);
    const float x4 = at<float>(p3 + 148);
    const float x5 = at<float>(p3 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p4 + 16)), fin(at<float>(p3 + 144)));
    g::f32_011e70b4 = vumul(fin(x1), fin(x4));
    g::f32_011e70b8 = vumul(fin(x2), fin(x5));
    g::f32_011e70bc = x3;
    return p3 + 144;
}

// nico_player_colfit_HandEffector (0x13ccd60)
int32_t nico_player_colfit_HandEffector(gptr<S7994> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772128, n1, p1->i32_0014, 0, fr, xd, nd, 0x13ccd9cu);
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772112, n1, p1->i32_0014, 1, fr, xd, nd, 0x13ccdb8u);
    const uint32_t n2 = p1->i32_0014;
    const gptr<S9974> p2 = p1->p_0010;
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccdd4u);
    const uint32_t p4 = ((n2 & 0xfffeffffu) << 6) + p2->i32_0024;
    const float x1 = at<float>(p4 + 20);
    const float x2 = at<float>(p4 + 24);
    const float x3 = at<float>(p4 + 28);
    const float x4 = at<float>(p3 + 148);
    const float x5 = at<float>(p3 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p4 + 16)), fin(at<float>(p3 + 144)));
    g::f32_011e70b4 = vumul(fin(x1), fin(x4));
    g::f32_011e70b8 = vumul(fin(x2), fin(x5));
    g::f32_011e70bc = x3;
    return p3 + 144;
}

// nico_player_colfit_Shoulder (0x13cce20)
int32_t nico_player_colfit_Shoulder(gptr<S7982> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float x1{};
    const int32_t n1 = gamecore_sub_013CC788(fr, p1, fr, x1);
    g::i32_011e70e4 = n1;
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    x1 = gamecore_sub_013CBB10(p1, fr, 18772176, 18772160, 0, fr);
    g::f32_011e70e0 = x1;
    r_f0 = x1;
    return 18743296;
}

// nico_player_pendulum_HandEffector (0x13ccea0)
int32_t nico_player_pendulum_HandEffector(gptr<S7995> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPosToolCoord(fr, 18772112, n1, p1->i32_0014, 1, fr, xd, nd, 0x13ccedcu);
    const float x1 = fin(g::f32_011e7090);
    const float x2 = fin(g::f32_011e7094);
    const float x3 = fin(g::f32_011e7098);
    const float x4 = fin(g::f32_011e709c);
    const float x5 = p1->f32_0074;
    const float x6 = p1->f32_0078;
    const float x7 = p1->f32_007c;
    const float x8 = p1->f32_0084;
    const float x9 = p1->f32_0088;
    const float x10 = p1->f32_008c;
    const float x11 = p1->f32_0094;
    const float x12 = p1->f32_0098;
    const float x13 = p1->f32_009c;
    const float x14 = p1->f32_00a4;
    const float x15 = p1->f32_00a8;
    const float x16 = p1->f32_00ac;
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_0070), x1), vumul(fin(p1->f32_0080), x2)), vumul(fin(p1->f32_0090), x3)), vumul(fin(p1->f32_00a0), x4));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccf14u);
    if (at<int32_t>(p2 + 292) == 0)
    {
        g::i32_011e70e4 = 0;
        return 18743296;
    }
    const gptr<S9975> p3 = p1->p_0010;
    const uint32_t n3 = p1->i32_0014;
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccf38u);
    const uint32_t p5 = ((n3 & 0xfffeffffu) << 6) + p3->i32_0024;
    const float x17 = at<float>(p5 + 20);
    const float x18 = at<float>(p5 + 24);
    const float x19 = at<float>(p5 + 28);
    const float x20 = at<float>(p4 + 148);
    const float x21 = at<float>(p4 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p5 + 16)), fin(at<float>(p4 + 144)));
    g::f32_011e70b4 = vumul(fin(x17), fin(x20));
    g::f32_011e70b8 = vumul(fin(x18), fin(x21));
    g::f32_011e70bc = x19;
    g::i32_011e70e4 = 1;
    return 1;
}

// nico_player_pendulum_Shoulder (0x13ccf98)
int32_t nico_player_pendulum_Shoulder(gptr<S7982> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0000;
    if (g::i32_011e70e4 == 0)
        return 18743296;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ccfc0u);
    slot::GetGeometryPointerPosition(fr, n2 + 192, fr, xd, nd, 0x13ccfccu);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    vu.hset(2, q1.hi);
    const float x1 = gamecore_sub_013CBB10(p1, fr + 16, 18772176, 18772160, 0, fr);
    g::f32_011e70e0 = x1;
    return 18743296;
}

// nico_player_pendulum_FootEffector (0x13cd018)
uint32_t nico_player_pendulum_FootEffector(gptr<S7996> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    const gptr<S9976> p2 = p1->p_0010;
    const uint32_t n2 = p1->i32_0014;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cd054u);
    const uint32_t n3 = (n2 & 0xfffeffffu) << 6;
    const uint32_t p4 = n3 + p2->i32_0024;
    const float x1 = at<float>(p4 + 20);
    const float x2 = at<float>(p4 + 24);
    const float x3 = at<float>(p4 + 28);
    const float x4 = at<float>(p3 + 148);
    const float x5 = at<float>(p3 + 152);
    g::f32_011e70b0 = vumul(fin(at<float>(p4 + 16)), fin(at<float>(p3 + 144)));
    g::f32_011e70b4 = vumul(fin(x1), fin(x4));
    g::f32_011e70b8 = vumul(fin(x2), fin(x5));
    g::f32_011e70bc = x3;
    lib::memset(fr, 0, 16);
    at<float>(fr + 8) = -0.14999999f;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cd0a8u);
    const uint32_t p6 = (at<int32_t>(n3 + (uint32_t)p1->p_0010->i32_0024 + 48) << 6) + at<int32_t>(p5 + 344);
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    const float x10 = at<float>(p6 + 4);
    const float x11 = at<float>(p6 + 8);
    const float x12 = at<float>(p6 + 12);
    const float x13 = at<float>(p6 + 20);
    const float x14 = at<float>(p6 + 24);
    const float x15 = at<float>(p6 + 28);
    const float x16 = at<float>(p6 + 36);
    const float x17 = at<float>(p6 + 40);
    const float x18 = at<float>(p6 + 44);
    const float x19 = at<float>(p6 + 52);
    const float x20 = at<float>(p6 + 56);
    const float x21 = at<float>(p6 + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x6), vumul(fin(at<float>(p6 + 16)), x7)), vumul(fin(at<float>(p6 + 32)), x8)), vumul(fin(at<float>(p6 + 48)), x9));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x13), x7)), vumul(fin(x16), x8)), vumul(fin(x19), x9));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x14), x7)), vumul(fin(x17), x8)), vumul(fin(x20), x9));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x15), x7)), vumul(fin(x18), x8)), vumul(fin(x21), x9));
    const float x22 = g::f32_011e70b4;
    const float x23 = g::f32_011e70b8;
    const float x24 = g::f32_011e70bc;
    const float x25 = at<float>(fr + 4);
    const float x26 = at<float>(fr + 8);
    g::f32_011e70b0 = vuadd(fin(g::f32_011e70b0), fin(at<float>(fr)));
    g::f32_011e70b4 = vuadd(fin(x22), fin(x25));
    g::f32_011e70b8 = vuadd(fin(x23), fin(x26));
    g::f32_011e70bc = x24;
    float x27{};
    const uint32_t p7 = slot::GetLayoutClass(n1, fr, x27, nd, 0x13cd104u);
    const uint32_t p8 = (at<int32_t>(n3 + (uint32_t)p1->p_0010->i32_0024 + 48) << 6) + at<int32_t>(p7 + 344);
    const float x28 = fin(g::f32_011e70b0);
    const float x29 = fin(g::f32_011e70b4);
    const float x30 = fin(g::f32_011e70b8);
    const float x31 = fin(g::f32_011e70bc);
    const float x32 = at<float>(p8 + 4);
    const float x33 = at<float>(p8 + 8);
    const float x34 = at<float>(p8 + 12);
    const float x35 = at<float>(p8 + 20);
    const float x36 = at<float>(p8 + 24);
    const float x37 = at<float>(p8 + 28);
    const float x38 = at<float>(p8 + 36);
    const float x39 = at<float>(p8 + 40);
    const float x40 = at<float>(p8 + 44);
    const float x41 = at<float>(p8 + 52);
    const float x42 = at<float>(p8 + 56);
    const float x43 = at<float>(p8 + 60);
    g::f32_011e7090 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x28), vumul(fin(at<float>(p8 + 16)), x29)), vumul(fin(at<float>(p8 + 32)), x30)), vumul(fin(at<float>(p8 + 48)), x31));
    g::f32_011e7094 = vuadd(vuadd(vuadd(vumul(fin(x32), x28), vumul(fin(x35), x29)), vumul(fin(x38), x30)), vumul(fin(x41), x31));
    g::f32_011e7098 = vuadd(vuadd(vuadd(vumul(fin(x33), x28), vumul(fin(x36), x29)), vumul(fin(x39), x30)), vumul(fin(x42), x31));
    g::f32_011e709c = vuadd(vuadd(vuadd(vumul(fin(x34), x28), vumul(fin(x37), x29)), vumul(fin(x40), x30)), vumul(fin(x43), x31));
    r_f0 = x27;
    return p8;
}

// nico_player_pendulum_Leg (0x13cd170)
int32_t nico_player_pendulum_Leg(gptr<S7982> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd194u);
    const float x1 = g::f32_011e7094;
    const float x2 = g::f32_011e7098;
    const float x3 = g::f32_011e709c;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    at<float>(fr + 80) = vuadd(fin(g::f32_011e7090), fin(p1->f32_0020));
    at<float>(fr + 84) = vuadd(fin(x1), fin(x4));
    at<float>(fr + 88) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 92) = x3;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, fr + 80, 18772112, n1 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd1c8u);
    g::i32_011e70e4 = n2;
    if (n2 == 0)
        return n2;
    tick(8);
    const float x6 = gamecore_sub_013CBB10(p1, fr + 64, 18772176, 18772160, 1, fr);
    g::f32_011e70e0 = x6;
    return 18743296;
}

// pendulum_test (0x13cd218)
int32_t pendulum_test(gptr<S7997> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd234u);
    if (at<int32_t>(p2 + 1080) != at<int32_t>(linked<0x13cd238u, 0x13cd23cu>()))
        return linkhi<0x13cd238u>();
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x1 = fin(at<float>(p3));
    const float x2 = fin(at<float>(p3 + 4));
    const float x3 = fin(at<float>(p3 + 8));
    const float x4 = fin(at<float>(p3 + 12));
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 4) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x6 = at<float>(p2 + 2884);
    const float x7 = at<float>(p2 + 2888);
    const float x8 = at<float>(p2 + 2892);
    const float x9 = at<float>(p2 + 2916);
    const float x10 = at<float>(p2 + 2920);
    at<float>(fr + 16) = vusub(fin(at<float>(p2 + 2880)), fin(at<float>(p2 + 2912)));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    const float x11 = fin(at<float>(fr + 16));
    const float x12 = fin(at<float>(fr + 20));
    const float x13 = fin(at<float>(fr + 24));
    const float x14 = at<float>(fr + 28);
    const float x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
    const float x16 = vursqrt(1.0f, x15);
    at<float>(fr + 16) = vumul(x11, x16);
    at<float>(fr + 20) = vumul(x12, x16);
    at<float>(fr + 24) = vumul(x13, x16);
    at<float>(fr + 28) = x14;
    vu.set(31, x15);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, fr + 16, fr, g::a_001e0fb0, fr, xd, nd, 0x13cd2e4u);
    const uint32_t p4 = (p1->i32_0014 << 4) + p1->i32_0004;
    const float x17 = fin(at<float>(fr + 32));
    const float x18 = fin(at<float>(fr + 36));
    const float x19 = fin(at<float>(fr + 40));
    const float x20 = fin(at<float>(fr + 44));
    const float x21 = fin(at<float>(p4));
    const float x22 = fin(at<float>(p4 + 4));
    const float x23 = fin(at<float>(p4 + 8));
    const float x24 = fin(at<float>(p4 + 12));
    at<float>(p4) = vuadd(vuadd(vumul(x21, x20), vumul(x17, x24)), vusub(vumul(x22, x19), vumul(x18, x23)));
    at<float>(p4 + 4) = vuadd(vuadd(vumul(x22, x20), vumul(x18, x24)), vusub(vumul(x23, x17), vumul(x19, x21)));
    at<float>(p4 + 8) = vuadd(vuadd(vumul(x23, x20), vumul(x19, x24)), vusub(vumul(x21, x18), vumul(x17, x22)));
    at<float>(p4 + 12) = vusub(vumul(x20, x24), vuadd(vuadd(vumul(x17, x21), vumul(x18, x22)), vumul(x19, x23)));
    return p4;
}

// nico_player_avoid_ControlRootY (0x13cd340)
int32_t nico_player_avoid_ControlRootY(gptr<S7998> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1->i32_0000, xd, nd, 0x13cd35cu);
    const uint32_t p3 = (p1->i32_0014 << 6) + p1->i32_0008;
    q128 q1 = at<q128>(p3 + 48);
    at<q128>(fr + 16) = q1;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = at<float>(p2 + 68);
    at<float>(fr + 20) = fin(at<float>(p3 + 52)) + 0.14999999f;
    vu.hset(2, q1.hi);
    const int32_t n1 = slot::ClipCollisionFinderCallBack(fr + 32, fr, fr + 16, p2 + 3616, g::a_01374f08, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd3bcu);
    float x1 = at<float>(fr + 20);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    x1 = fin(x1) - fin(at<float>(fr + 100));
    at<float>(p2 + 68) = fin(at<float>(p2 + 68)) - x1;
    r_f0 = x1;
    return n1;
}

// player_updateSlipEffect (0x13cd3f0)
void player_updateSlipEffect(int32_t n1, gptr<S7999> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13cd424u);
    const int32_t n2 = at<int32_t>(p2 + 1872);
    int32_t n3{};
    if (at<int32_t>(p2 + 292) == 0 || at<int8_t>(p2 + 4257) == 0)
        n3 = 1;
    else if (n2 != at<int32_t>(linked<0x13cd43cu, 0x13cd440u>()))
        n3 = 1;
    else
    {
        tick(8);
        const int32_t n4 = GetGeometryPointerCollisionDB(p2 + 192);
        if (n4 == 0)
            n3 = 1;
        else
        {
            const int32_t n5 = slot::GetCollisionDBAttributeAdr(n4, fr, xd, nd, 0x13cd468u);
            const uint64_t w2 = at<uint64_t>(n5);
            tick(8);
            const int32_t n6 = GetGeometryPointerSurfacePlane(p2 + 192, fr);
            const uint32_t p3 = at<int32_t>(p2 + 316);
            const float x1 = fin(at<float>(p3));
            const float x2 = fin(at<float>(p3 + 4));
            const float x3 = fin(at<float>(p3 + 8));
            const float x4 = fin(at<float>(p3 + 12));
            const float x5 = vumul(x1, x4);
            const float x6 = vuadd(1.0f, 1.0f);
            at<float>(fr + 32) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x6);
            at<float>(fr + 36) = vumul(vuadd(vumul(x3, x2), x5), x6);
            at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x6), 1.0f);
            at<float>(fr + 44) = vusub(1.0f, 1.0f);
            vu.set(31, x5);
            slot::GetQuaternionByAxisDirZY(fr + 16, n6, fr + 32, fr, xd, nd, 0x13cd4ccu);
            slot::GetGeometryPointerPosition(fr, p2 + 192, fr, xd, nd, 0x13cd4d8u);
            w1 = vu.hget(2);
            const int32_t n7 = p1->p_0000;
            int32_t n8{};
            if (n7 == 0)
                n8 = 1;
            else
            {
                const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13cd4ecu);
                q128 q1 = at<q128>(fr);
                at<q128>(at<int32_t>(p4 + 308)) = q1;
                q128 q2 = at<q128>(fr + 16);
                at<q128>(at<int32_t>(p4 + 316)) = q2;
                vu.hset(2, q2.hi);
                vu.hset(3, q1.hi);
                slot::UpdateLayoutClassSimpleGeometry(p4, 0.0f, fr, xd, nd, 0x13cd510u);
                if (p1->u64_0008 == w2)
                {
                    n8 = 0;
                    w1 = q2.hi;
                }
                else
                {
                    slot::isysRequestDeleteObj(p1->p_0000, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13cd528u);
                    w1 = vu.hget(2);
                    p1->p_0000 = 0;
                    n8 = 1;
                }
            }
            if (n8 == 0)
                n3 = 0;
            else
            {
                g::i32_011e70ec = fr;
                g::i32_011e70f0 = fr + 16;
                vu.hset(2, w1);
                tick(8);
                const int32_t n9 = initLayoutObj(g::a_0146aa98, g::a_001e0c88, 0, 18772200, fr);
                tick(8);
                SetGeometryPointerNodePosState(fr + 48, n9, 0, g::a_001e0f40, g::a_001e0fd0);
                slot::ExecEff(at<int32_t>(linked<0x13cd580u, 0x13cd588u>()), n1, n1, 0, fr + 48, fr, xd, nd, 0x13cd59cu);
                w1 = vu.hget(2);
                p1->p_0000 = n9;
                p1->u64_0008 = w2;
                n3 = 0;
            }
        }
    }
    if (n3 != 0)
    {
        const int32_t n10 = p1->p_0000;
        if (n10 == 0)
        {
            vu.hset(2, w1);
            return;
        }
        vu.hset(2, w1);
        float x12{}, x11{}, x13{}, x9{}, x7{}, x10{}, x14{}, x8{};
        int32_t n17{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{};
        slot::isysRequestDeleteObj(n10, n11, n12, n13, n14, n15, n16, n17, x7, x8, x9, x10, x11, x12, x13, x14, fr, xd, nd, 0x13cd5c8u);
        w1 = vu.hget(2);
        p1->p_0000 = 0;
    }
    vu.hset(2, w1);
}

// player_initSlipEffect (0x13cd5f8)
void player_initSlipEffect(gptr<S8000> p1)
{
    p1->u64_0008 = 0ull;
    p1->i32_0000 = 0;
    g::i32_011e7104 = 1;
    g::i32_011e711c = 2;
    g::i32_011e7120 = 0;
    g::i32_011e70e8 = 0;
    g::i32_011e70ec = 0;
    g::i32_011e70f0 = 0;
    g::i32_011e70f4 = 0;
    g::i32_011e7108 = 0;
    g::i32_011e70f8 = 0;
    g::i32_011e70fc = 0;
    g::i32_011e7100 = 0;
    g::i32_011e710c = 0;
    g::i32_011e7110 = 0;
    g::i32_011e7114 = 0;
    g::i32_011e7118 = 0;
}

// player_resetSlipEffect (0x13cd650)
int32_t player_resetSlipEffect(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->p_0000;
    if (n7 == 0)
        return n7;
    float xd{};
    uint32_t nd{};
    const int32_t n8 = slot::isysRequestDeleteObj(n7, p1, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13cd674u);
    p1->p_0000 = 0;
    return n8;
}

// SCRGetPlayerTiredParam (0x13cd688)
int32_t SCRGetPlayerTiredParam(int32_t n1, float &r_f0)
{
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x4{}, x5{}, x6{};
    int32_t n2{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x13cd698u);
    if (p1 == 0)
        n2 = p1;
    else
    {
        n2 = at<int32_t>(p1 + 292);
        if (n2 != 0)
        {
            p2 = at<int32_t>(p1 + 412);
            x1 = at<float>(p2 + 136);
            x2 = fin(x1);
            if (x2 >= 0.0f)
            {
                if (1e+01f >= x2)
                {
                    x1 = at<float>(p2 + 136);
                    goto L_13cd710;
                }
            }
            else if (x2 >= -1e+01f)
                goto L_13cd710;
            r_f0 = 0.099999994f;
            return p2;
L_13cd710:;
            x4 = fin(x1);
            if (x4 >= 0.0f)
            {
                if (3.0f >= x4)
                {
                    x5 = at<float>(p2 + 136);
                    goto L_13cd768;
                }
            }
            else if (x4 >= -3.0f)
            {
                x5 = at<float>(p2 + 136);
                goto L_13cd768;
            }
            r_f0 = 0.03f;
            return p2;
L_13cd768:;
            x6 = fin(x5);
            if (x6 >= 0.0f)
            {
                if (1.0f >= x6)
                {
                    n2 = p2;
                    goto L_13cd7c0;
                }
            }
            else if (x6 >= -1.0f)
            {
                n2 = p2;
                goto L_13cd7c0;
            }
            r_f0 = 0.01f;
            return p2;
        }
    }
L_13cd7c0:;
    r_f0 = 0.0f;
    return n2;
}

// gamecore_sub_013CD7D0 (0x13cd7d0)
int32_t gamecore_sub_013CD7D0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13cd7f4u);
    tick(8);
    lib::memset(fr, 0, 16);
    const uint32_t p2 = linked<0x13cd7e0u, 0x13cd810u>();
    at<float>(fr + 12) = 1.0f;
    slot::GetMotionNodeQuaternionPos(fr + 112, fr + 32, n1, at<int32_t>(at<int32_t>(p2) + 8), 1, fr, xd, nd, 0x13cd834u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13cd83cu);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16524) + 308);
    const float x1 = at<float>(p4 + 4);
    const float x2 = at<float>(p4 + 8);
    const float x3 = at<float>(p4 + 12);
    const float x4 = at<float>(p5 + 4);
    const float x5 = at<float>(p5 + 8);
    const float x6 = at<float>(p5 + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 20) = 0;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = at<float>(fr + 28);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 16) = vumul(x7, x11);
    at<float>(fr + 20) = vumul(x8, x11);
    at<float>(fr + 24) = vumul(x9, x11);
    at<float>(fr + 28) = x10;
    const float x12 = at<float>(fr + 20);
    const float x13 = at<float>(fr + 24);
    const float x14 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.099999994f);
    at<float>(fr + 20) = vumul(fin(x12), 0.099999994f);
    at<float>(fr + 24) = vumul(fin(x13), 0.099999994f);
    at<float>(fr + 28) = vumul(fin(x14), 0.099999994f);
    const uint32_t p6 = at<int32_t>(at<int32_t>(p1 + 16524) + 308);
    const float x15 = at<float>(fr + 28);
    const float x16 = vuadd(fin(at<float>(fr + 20)), fin(at<float>(p6 + 4)));
    const float x17 = vuadd(fin(at<float>(fr + 24)), fin(at<float>(p6 + 8)));
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p6)));
    at<float>(fr + 20) = x16;
    at<float>(fr + 24) = x17;
    at<float>(fr + 28) = x15;
    vu.set(21, x16);
    vu.set(22, x17);
    vu.set(23, x15);
    float x18{};
    slot::iosGetRandom(x18, nd, 0x13cd8c4u);
    at<float>(fr + 8) = fin(x18) * 0.03f;
    float x19{};
    slot::iosGetRandom(x19, nd, 0x13cd8dcu);
    const float x20 = fin(x19) * 3.1415925f;
    tick(8);
    iosRotMatrixY(fr + 48, x20 + x20, fr, xd);
    const float x21 = fin(at<float>(fr));
    const float x22 = fin(at<float>(fr + 4));
    const float x23 = fin(at<float>(fr + 8));
    const float x24 = fin(at<float>(fr + 12));
    const float x25 = at<float>(fr + 52);
    const float x26 = at<float>(fr + 56);
    const float x27 = at<float>(fr + 60);
    const float x28 = at<float>(fr + 68);
    const float x29 = at<float>(fr + 72);
    const float x30 = at<float>(fr + 76);
    const float x31 = at<float>(fr + 84);
    const float x32 = at<float>(fr + 88);
    const float x33 = at<float>(fr + 92);
    const float x34 = at<float>(fr + 100);
    const float x35 = at<float>(fr + 104);
    const float x36 = at<float>(fr + 108);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x21), vumul(fin(at<float>(fr + 64)), x22)), vumul(fin(at<float>(fr + 80)), x23)), vumul(fin(at<float>(fr + 96)), x24));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    const float x37 = at<float>(fr + 4);
    const float x38 = at<float>(fr + 8);
    const float x39 = at<float>(fr + 12);
    const float x40 = at<float>(fr + 20);
    const float x41 = at<float>(fr + 24);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vuadd(fin(x37), fin(x40));
    at<float>(fr + 8) = vuadd(fin(x38), fin(x41));
    at<float>(fr + 12) = x39;
    tick(8);
    const int32_t n2 = gamecore_sub_013CE170(n1, fr, at<int32_t>(p2), fr);
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::nico_setPlayerGripPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b70f0u); float r1; e.si(2, nb::nico_setPlayerGripPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setPlayerGripPoint_0x13b70f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerGripPoint(m, c, r); }
void lift_d1::SetPlayerDangerEdgePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7120u); float r1; e.sl(2, nb::SetPlayerDangerEdgePoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetPlayerDangerEdgePoint_0x13b7120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerDangerEdgePoint(m, c, r); }
void lift_d1::SetPlayerDangerEdgeOtherSidePlanePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7150u); float r1; e.sl(2, nb::SetPlayerDangerEdgeOtherSidePlanePoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SetPlayerDangerEdgeOtherSidePlanePoint_0x13b7150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerDangerEdgeOtherSidePlanePoint(m, c, r); }
void SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot_0x13b7180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7180u); e.sl(2, nb::SetPlayerDangerEdgeOtherSidePlanePointWithInertiaRot(e.i(4), e.i(29))); }
void lift_d1::SetPlayerHellDangerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b71b8u); e.si(2, nb::SetPlayerHellDangerPoint(e.i(4), e.i(29))); }
void SetPlayerHellDangerPoint_0x13b71b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerHellDangerPoint(m, c, r); }
void lift_d1::nico_playerClothOverSurfDetectFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b71e8u); e.si(2, nb::nico_playerClothOverSurfDetectFunc(e.i(4))); }
void nico_playerClothOverSurfDetectFunc_0x13b71e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerClothOverSurfDetectFunc(m, c, r); }
void nico_playerRootReverseByZRot_0x13b7240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7240u); e.si(2, nb::nico_playerRootReverseByZRot(e.i(4), e.i(29))); }
void a7ad::gamecore_sub_013B73B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b73b8u); e.si(2, nb::gamecore_sub_013B73B8(e.i(4), e.i(29))); }
void gamecore_sub_013B73B8_0x13b73b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B73B8(m, c, r); }
void gamecore_sub_013B73E0_0x13b73e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b73e0u); e.si(2, nb::gamecore_sub_013B73E0(e.i(4), e.i(29))); }
void gamecore_sub_013B7418_0x13b7418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7418u); float r1; e.si(2, nb::gamecore_sub_013B7418(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013B7460_0x13b7460(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7460u); float r1; e.si(2, nb::gamecore_sub_013B7460(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013B7478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7478u); e.si(2, nb::gamecore_sub_013B7478(e.i(4), e.i(29))); }
void gamecore_sub_013B7478_0x13b7478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7478(m, c, r); }
void gamecore_sub_013B74D8_0x13b74d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b74d8u); e.si(2, nb::gamecore_sub_013B74D8(e.i(4), e.i(29))); }
void gamecore_sub_013B7538_0x13b7538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7538u); e.si(2, nb::gamecore_sub_013B7538(e.i(4), e.i(29))); }
void a7ad::gamecore_sub_013B7678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7678u); e.si(2, nb::gamecore_sub_013B7678(e.i(4), e.i(29))); }
void gamecore_sub_013B7678_0x13b7678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B7678(m, c, r); }
void a7ad::gamecore_sub_013B76A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b76a0u); e.si(2, nb::gamecore_sub_013B76A0(e.i(4), e.i(29))); }
void gamecore_sub_013B76A0_0x13b76a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013B76A0(m, c, r); }
void gamecore_sub_013B76C0_0x13b76c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b76c0u); e.si(2, nb::gamecore_sub_013B76C0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B7730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7730u); e.si(2, nb::gamecore_sub_013B7730(e.i(4), e.i(29))); }
void gamecore_sub_013B7730_0x13b7730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7730(m, c, r); }
void lift_d1::gamecore_sub_013B77C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b77c8u); float r1; e.si(2, nb::gamecore_sub_013B77C8(r1)); e.sf(0, r1); }
void gamecore_sub_013B77C8_0x13b77c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B77C8(m, c, r); }
void lift_d1::gamecore_sub_013B77E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b77e0u); e.sf(0, nb::gamecore_sub_013B77E0(e.i(29))); }
void gamecore_sub_013B77E0_0x13b77e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B77E0(m, c, r); }
void lift_d1::gamecore_sub_013B7808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7808u); e.si(2, nb::gamecore_sub_013B7808(e.i(4), e.i(29))); }
void gamecore_sub_013B7808_0x13b7808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7808(m, c, r); }
void lift_d1::gamecore_sub_013B7850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7850u); e.si(2, nb::gamecore_sub_013B7850(e.i(4), e.i(29))); }
void gamecore_sub_013B7850_0x13b7850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7850(m, c, r); }
void a6ad::gamecore_sub_013B7990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7990u); e.si(2, nb::gamecore_sub_013B7990()); }
void gamecore_sub_013B7990_0x13b7990(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B7990(m, c, r); }
void a6ad::gamecore_sub_013B79B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b79b0u); e.si(2, nb::gamecore_sub_013B79B0()); }
void gamecore_sub_013B79B0_0x13b79b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B79B0(m, c, r); }
void lift_d1::gamecore_sub_013B79D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b79d0u); e.si(2, nb::gamecore_sub_013B79D0(e.i(4), e.i(29))); }
void gamecore_sub_013B79D0_0x13b79d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B79D0(m, c, r); }
void lift_d1::gamecore_sub_013B7A20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7a20u); e.si(2, nb::gamecore_sub_013B7A20(e.i(4), e.i(29))); }
void gamecore_sub_013B7A20_0x13b7a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7A20(m, c, r); }
void gamecore_sub_013B7A70_0x13b7a70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7a70u); e.sl(2, nb::gamecore_sub_013B7A70(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013B7AB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ab0u); e.si(2, nb::gamecore_sub_013B7AB0(e.i(4))); }
void gamecore_sub_013B7AB0_0x13b7ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7AB0(m, c, r); }
void a6ad::gamecore_sub_013B7AE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ae0u); nb::gamecore_sub_013B7AE0(); }
void gamecore_sub_013B7AE0_0x13b7ae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013B7AE0(m, c, r); }
void lift_d1::gamecore_sub_013B7AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ae8u); e.si(2, nb::gamecore_sub_013B7AE8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013B7AE8_0x13b7ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013B7AE8(m, c, r); }
void player_HellDangerDetect_0x13b7ef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b7ef8u); nb::player_HellDangerDetect(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013B8438_0x13b8438(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8438u); e.si(2, nb::gamecore_sub_013B8438(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::player_initAvoidDangerCliffWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8a18u); nb::player_initAvoidDangerCliffWork(e.i(4), e.i(5), e.i(29)); }
void player_initAvoidDangerCliffWork_0x13b8a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initAvoidDangerCliffWork(m, c, r); }
void lift_d1::player_resetAvoidDangerCliffWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8aa8u); nb::player_resetAvoidDangerCliffWork(e.i(4), e.i(5), e.i(29)); }
void player_resetAvoidDangerCliffWork_0x13b8aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetAvoidDangerCliffWork(m, c, r); }
void player_CliffDetect_0x13b8b38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8b38u); e.sl(2, nb::player_CliffDetect(e.i(4), e.i(5), e.i(29))); }
void lift_d1::player_setDangerEdgePoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8bd8u); float r1; e.sl(2, nb::player_setDangerEdgePoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setDangerEdgePoint_0x13b8bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setDangerEdgePoint(m, c, r); }
void player_setDangerEdgeOtherSidePlanePoint_0x13b8c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8c50u); float r1; e.sl(2, nb::player_setDangerEdgeOtherSidePlanePoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::player_setHellDangerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8cd8u); float r1; e.si(2, nb::player_setHellDangerPoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setHellDangerPoint_0x13b8cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setHellDangerPoint(m, c, r); }
void lift_d1::player_AvoidDangerCliff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13b8cf0u); e.sf(0, nb::player_AvoidDangerCliff(e.i(4), e.i(5), e.i(29))); }
void player_AvoidDangerCliff_0x13b8cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_AvoidDangerCliff(m, c, r); }
void nico_execPlayerMantle_0x13ba0e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba0e0u); e.si(2, nb::nico_execPlayerMantle(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void lift_d1::nico_execPlayerFringe(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba2d8u); e.si(2, nb::nico_execPlayerFringe(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void nico_execPlayerFringe_0x13ba2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execPlayerFringe(m, c, r); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionFloorTable1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba418u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionFloorTable1()); }
void nico_setPlayerDemoAdditionClothCollisionFloorTable1_0x13ba418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionFloorTable1(m, c, r); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionRightArm(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba458u); float r1; e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightArm(e.i(4), r1)); e.sf(0, r1); }
void nico_setPlayerDemoAdditionClothCollisionRightArm_0x13ba458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionRightArm(m, c, r); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba4b0u); float r1; e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(e.i(4), r1)); e.sf(0, r1); }
void nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep_0x13ba4b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSwordDeep(m, c, r); }
void lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba508u); float r1; e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(e.i(4), r1)); e.sf(0, r1); }
void nico_setPlayerDemoAdditionClothCollisionRightHandAndSword_0x13ba508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setPlayerDemoAdditionClothCollisionRightHandAndSword(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionFloorTable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba560u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionFloorTable()); }
void nico_setPlayerDemoAdditionClothCollisionFloorTable_0x13ba560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionFloorTable(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba5a0u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor()); }
void nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor_0x13ba5a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionHomeBaseFloor(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba5e0u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor_0x13ba5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionRightFootAndHomeBaseFloor(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionEvisFloor(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba628u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionEvisFloor()); }
void nico_setPlayerDemoAdditionClothCollisionEvisFloor_0x13ba628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionEvisFloor(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionRightHand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba668u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHand(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionRightHand_0x13ba668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionRightHand(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionRightHandY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba6a8u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionRightHandY(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionRightHandY_0x13ba6a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionRightHandY(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionHand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba6e8u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionHand(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionHand_0x13ba6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionHand(m, c, r); }
void a6ad::nico_setPlayerDemoAdditionClothCollisionLeftHandY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba728u); e.si(2, nb::nico_setPlayerDemoAdditionClothCollisionLeftHandY(e.i(4))); }
void nico_setPlayerDemoAdditionClothCollisionLeftHandY_0x13ba728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::nico_setPlayerDemoAdditionClothCollisionLeftHandY(m, c, r); }
void lift_d1::nico_resetPlayerDemoAdditionClothCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba768u); e.si(2, nb::nico_resetPlayerDemoAdditionClothCollision()); }
void nico_resetPlayerDemoAdditionClothCollision_0x13ba768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetPlayerDemoAdditionClothCollision(m, c, r); }
void lift_d1::gamecore_sub_013BA928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ba928u); float r1; e.si(2, nb::gamecore_sub_013BA928(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BA928_0x13ba928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BA928(m, c, r); }
void lift_d1::gamecore_sub_013BAAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13baac8u); float r1; e.si(2, nb::gamecore_sub_013BAAC8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BAAC8_0x13baac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BAAC8(m, c, r); }
void lift_d1::gamecore_sub_013BAC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bac98u); float r1; e.si(2, nb::gamecore_sub_013BAC98(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BAC98_0x13bac98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BAC98(m, c, r); }
void gamecore_sub_013BB078_0x13bb078(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb078u); float r1; e.si(2, nb::gamecore_sub_013BB078(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB218_0x13bb218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb218u); e.si(2, nb::gamecore_sub_013BB218(e.i(4))); }
void gamecore_sub_013BB280_0x13bb280(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb280u); e.si(2, nb::gamecore_sub_013BB280(e.i(4), e.i(5), e.i(29))); }
void a6ad::gamecore_sub_013BB470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb470u); float r1; e.si(2, nb::gamecore_sub_013BB470(e.i(4), r1)); e.sf(0, r1); }
void gamecore_sub_013BB470_0x13bb470(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013BB470(m, c, r); }
void a11ad::gamecore_sub_013BB4A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb4a0u); float r1; e.si(2, nb::gamecore_sub_013BB4A0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB4A0_0x13bb4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BB4A0(m, c, r); }
void gamecore_sub_013BB630_0x13bb630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb630u); e.si(2, nb::gamecore_sub_013BB630(e.i(4), e.i(5), e.i(29))); }
void a11ad::gamecore_sub_013BB998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bb998u); float r1; e.si(2, nb::gamecore_sub_013BB998(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BB998_0x13bb998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BB998(m, c, r); }
void a11ad::gamecore_sub_013BBC90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbc90u); float r1; e.si(2, nb::gamecore_sub_013BBC90(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013BBC90_0x13bbc90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_013BBC90(m, c, r); }
void lift_d1::gamecore_sub_013BBE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bbe20u); nb::gamecore_sub_013BBE20(e.i(4), e.i(5)); }
void gamecore_sub_013BBE20_0x13bbe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BBE20(m, c, r); }
void lift_d1::init_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc100u); nb::init_player_expression(e.i(4), e.i(29)); }
void init_player_expression_0x13bc100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::init_player_expression(m, c, r); }
void lift_d1::nico_playerExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc278u); e.si(2, nb::nico_playerExpression(e.i(4), e.i(29))); }
void nico_playerExpression_0x13bc278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_playerExpression(m, c, r); }
void lift_d1::gamecore_sub_013BC5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bc5f8u); nb::gamecore_sub_013BC5F8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013BC5F8_0x13bc5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013BC5F8(m, c, r); }
void gamecore_sub_013BDFF0_0x13bdff0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bdff0u); nb::gamecore_sub_013BDFF0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013BFED0_0x13bfed0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13bfed0u); nb::gamecore_sub_013BFED0(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C2500_0x13c2500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c2500u); nb::gamecore_sub_013C2500(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C5240_0x13c5240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c5240u); nb::gamecore_sub_013C5240(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void lift_d1::test(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c6be0u); e.sf(0, nb::test(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19))); }
void test_0x13c6be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::test(m, c, r); }
void lift_d1::gamecore_sub_013C6E38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c6e38u); nb::gamecore_sub_013C6E38(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C6E38_0x13c6e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C6E38(m, c, r); }
void horse_hoist_sword_0x13c7b40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c7b40u); e.sf(0, nb::horse_hoist_sword(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19))); }
void gamecore_sub_013C7D98_0x13c7d98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c7d98u); nb::gamecore_sub_013C7D98(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void a7ad::gamecore_sub_013C8748(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c8748u); nb::gamecore_sub_013C8748(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_013C8748_0x13c8748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013C8748(m, c, r); }
void lift_d1::get_sight_on_cntrl_param_player_expression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c8d28u); nb::get_sight_on_cntrl_param_player_expression(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void get_sight_on_cntrl_param_player_expression_0x13c8d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_sight_on_cntrl_param_player_expression(m, c, r); }
void lift_d1::gamecore_sub_013C9050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9050u); e.sf(0, nb::gamecore_sub_013C9050(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013C9050_0x13c9050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9050(m, c, r); }
void lift_d1::gamecore_sub_013C9158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9158u); e.si(2, nb::gamecore_sub_013C9158(e.i(4))); }
void gamecore_sub_013C9158_0x13c9158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013C9158(m, c, r); }
void gamecore_sub_013C9190_0x13c9190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9190u); nb::gamecore_sub_013C9190(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C91A8_0x13c91a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c91a8u); nb::gamecore_sub_013C91A8(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9390_0x13c9390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9390u); nb::gamecore_sub_013C9390(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9578_0x13c9578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9578u); nb::gamecore_sub_013C9578(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9760_0x13c9760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9760u); nb::gamecore_sub_013C9760(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_013C9948_0x13c9948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9948u); nb::gamecore_sub_013C9948(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void tryToCheckCollision6Dir_0x13c9b30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13c9b30u); e.si(2, nb::tryToCheckCollision6Dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29))); }
void lift_d1::gamecore_sub_013CA238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca238u); e.si(2, nb::gamecore_sub_013CA238(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013CA238_0x13ca238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CA238(m, c, r); }
void gamecore_sub_013CA390_0x13ca390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca390u); e.si(2, nb::gamecore_sub_013CA390(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::gamecore_sub_013CA508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ca508u); float r1; e.si(2, nb::gamecore_sub_013CA508(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CA508_0x13ca508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CA508(m, c, r); }
void lift_d1::gamecore_sub_013CAD58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cad58u); e.sf(0, nb::gamecore_sub_013CAD58(e.i(4), e.i(5), e.i(7), e.i(29))); }
void gamecore_sub_013CAD58_0x13cad58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CAD58(m, c, r); }
void lift_d1::gamecore_sub_013CAEE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13caee0u); e.si(2, nb::gamecore_sub_013CAEE0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013CAEE0_0x13caee0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CAEE0(m, c, r); }
void lift_d1::player_updateAttrStatusAndFindHangPosWithFallDown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb1d8u); float r1; e.si(2, nb::player_updateAttrStatusAndFindHangPosWithFallDown(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void player_updateAttrStatusAndFindHangPosWithFallDown_0x13cb1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_updateAttrStatusAndFindHangPosWithFallDown(m, c, r); }
void lift_d1::player_initHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb658u); nb::player_initHangPointWork(e.i(4), e.i(29)); }
void player_initHangPointWork_0x13cb658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initHangPointWork(m, c, r); }
void lift_d1::player_resetHangPointWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb868u); nb::player_resetHangPointWork(e.i(4)); }
void player_resetHangPointWork_0x13cb868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetHangPointWork(m, c, r); }
void checkdist_0x13cb8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb8a0u); float r1; e.si(2, nb::checkdist(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void attrStatusUpdate_0x13cb9a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cb9a8u); e.si(2, nb::attrStatusUpdate(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::player_setEdgeHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cba28u); float r1; e.si(2, nb::player_setEdgeHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setEdgeHangPointGeometry_0x13cba28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setEdgeHangPointGeometry(m, c, r); }
void lift_d1::player_setGripHangPointGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbaa8u); float r1; e.si(2, nb::player_setGripHangPointGeometry(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void player_setGripHangPointGeometry_0x13cbaa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_setGripHangPointGeometry(m, c, r); }
void lift_d1::gamecore_sub_013CBB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbb10u); e.sf(0, nb::gamecore_sub_013CBB10(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(29))); }
void gamecore_sub_013CBB10_0x13cbb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CBB10(m, c, r); }
void lift_d1::nico_player_colfit_SetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbda0u); e.si(2, nb::nico_player_colfit_SetLower(e.i(4), e.i(29))); }
void nico_player_colfit_SetLower_0x13cbda0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_SetLower(m, c, r); }
void lift_d1::nico_player_edgecolfit_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cbff8u); e.si(2, nb::nico_player_edgecolfit_Shoulder(e.i(4), e.i(29))); }
void nico_player_edgecolfit_Shoulder_0x13cbff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_edgecolfit_Shoulder(m, c, r); }
void lift_d1::gamecore_sub_013CC788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cc788u); float r1; e.si(2, nb::gamecore_sub_013CC788(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013CC788_0x13cc788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CC788(m, c, r); }
void lift_d1::nico_player_colfit_GetLower(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc30u); e.si(2, nb::nico_player_colfit_GetLower(e.i(4), e.i(29))); }
void nico_player_colfit_GetLower_0x13ccc30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetLower(m, c, r); }
void lift_d1::nico_player_colfit_GetUpper(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccc78u); e.si(2, nb::nico_player_colfit_GetUpper(e.i(4), e.i(29))); }
void nico_player_colfit_GetUpper_0x13ccc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_GetUpper(m, c, r); }
void lift_d1::nico_player_edgecolfit_HandEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccca0u); e.si(2, nb::nico_player_edgecolfit_HandEffector(e.i(4), e.i(29))); }
void nico_player_edgecolfit_HandEffector_0x13ccca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_edgecolfit_HandEffector(m, c, r); }
void lift_d1::nico_player_colfit_HandEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccd60u); e.si(2, nb::nico_player_colfit_HandEffector(e.i(4), e.i(29))); }
void nico_player_colfit_HandEffector_0x13ccd60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_HandEffector(m, c, r); }
void lift_d1::nico_player_colfit_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cce20u); float r1; e.si(2, nb::nico_player_colfit_Shoulder(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_colfit_Shoulder_0x13cce20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_colfit_Shoulder(m, c, r); }
void lift_d1::nico_player_pendulum_HandEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccea0u); e.si(2, nb::nico_player_pendulum_HandEffector(e.i(4), e.i(29))); }
void nico_player_pendulum_HandEffector_0x13ccea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_HandEffector(m, c, r); }
void lift_d1::nico_player_pendulum_Shoulder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ccf98u); e.si(2, nb::nico_player_pendulum_Shoulder(e.i(4), e.i(29))); }
void nico_player_pendulum_Shoulder_0x13ccf98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_Shoulder(m, c, r); }
void lift_d1::nico_player_pendulum_FootEffector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd018u); float r1; e.si(2, nb::nico_player_pendulum_FootEffector(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_pendulum_FootEffector_0x13cd018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_FootEffector(m, c, r); }
void lift_d1::nico_player_pendulum_Leg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd170u); e.si(2, nb::nico_player_pendulum_Leg(e.i(4), e.i(29))); }
void nico_player_pendulum_Leg_0x13cd170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_pendulum_Leg(m, c, r); }
void lift_d1::pendulum_test(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd218u); e.si(2, nb::pendulum_test(e.i(4), e.i(29))); }
void pendulum_test_0x13cd218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::pendulum_test(m, c, r); }
void lift_d1::nico_player_avoid_ControlRootY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd340u); float r1; e.si(2, nb::nico_player_avoid_ControlRootY(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_player_avoid_ControlRootY_0x13cd340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_player_avoid_ControlRootY(m, c, r); }
void lift_d1::player_updateSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd3f0u); nb::player_updateSlipEffect(e.i(4), e.i(5), e.i(29)); }
void player_updateSlipEffect_0x13cd3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_updateSlipEffect(m, c, r); }
void lift_d1::player_initSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd5f8u); nb::player_initSlipEffect(e.i(5)); }
void player_initSlipEffect_0x13cd5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_initSlipEffect(m, c, r); }
void lift_d1::player_resetSlipEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd650u); e.si(2, nb::player_resetSlipEffect(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void player_resetSlipEffect_0x13cd650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_resetSlipEffect(m, c, r); }
void a6ad::SCRGetPlayerTiredParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd688u); float r1; e.si(2, nb::SCRGetPlayerTiredParam(e.i(4), r1)); e.sf(0, r1); }
void SCRGetPlayerTiredParam_0x13cd688(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGetPlayerTiredParam(m, c, r); }
void lift_d1::gamecore_sub_013CD7D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13cd7d0u); e.si(2, nb::gamecore_sub_013CD7D0(e.i(4), e.i(29))); }
void gamecore_sub_013CD7D0_0x13cd7d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013CD7D0(m, c, r); }
#endif
