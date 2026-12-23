// nb_native_38.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRMinotourCSetFallWeaponFlag (0x13a5a68)
int32_t SCRMinotourCSetFallWeaponFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5cc8);
}

// gamecore_sub_013A5A88 (0x13a5a88)
int32_t gamecore_sub_013A5A88(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a5a9cu);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// SCRConditionMinoCTargetWallChangeChack (0x13a5ac8)
int32_t SCRConditionMinoCTargetWallChangeChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5ad8u);
    return at<int32_t>(p1 + 16888);
}

// SCRFuncMinoCTargetWallReset (0x13a5ae8)
uint32_t SCRFuncMinoCTargetWallReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5af8u);
    at<int32_t>(p1 + 16888) = 0;
    return p1;
}

// SCRFuncMinoCAtkCountInit (0x13a5b08)
uint32_t SCRFuncMinoCAtkCountInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b18u);
    at<int32_t>(p1 + 16872) = 0;
    return p1;
}

// SCRFuncMinoCAddAtkCount (0x13a5b28)
uint32_t SCRFuncMinoCAddAtkCount(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b38u);
    at<int32_t>(p1 + 16872) = at<int32_t>(p1 + 16872) + 1;
    return p1;
}

// SCRConditionMinoCAtkCountChack (0x13a5b50)
int32_t SCRConditionMinoCAtkCountChack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5b64u);
    return (int32_t)(n2 < at<int32_t>(p1 + 16872));
}

// SCRMinoCSetAddFlag (0x13a5b80)
int32_t SCRMinoCSetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d00);
}

// SCRMinoCResetAddFlag (0x13a5ba0)
int32_t SCRMinoCResetAddFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d38);
}

// SCRConditionMinoCAddFlagChack (0x13a5bc0)
int32_t SCRConditionMinoCAddFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bd0u);
    return at<int32_t>(p1 + 16876);
}

// SCRConditionMinoCWallCaseFlagChack (0x13a5be0)
int32_t SCRConditionMinoCWallCaseFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5bf0u);
    return at<int32_t>(p1 + 16880);
}

// SCRFuncMinoCSetPlayerInCorridorFlag (0x13a5c00)
uint32_t SCRFuncMinoCSetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c10u);
    at<int32_t>(p1 + 16884) = 1;
    return p1;
}

// SCRFuncMinoCResetPlayerInCorridorFlag (0x13a5c28)
uint32_t SCRFuncMinoCResetPlayerInCorridorFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c38u);
    at<int32_t>(p1 + 16884) = 0;
    return p1;
}

// SCRFuncMinoCPlayerInCorridorFlagChack (0x13a5c48)
int32_t SCRFuncMinoCPlayerInCorridorFlagChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c58u);
    return at<int32_t>(p1 + 16884);
}

// SCRMinotourCResetWeaponCameraFlag (0x13a5c68)
int32_t SCRMinotourCResetWeaponCameraFlag(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013a5d70);
}

// gamecore_sub_013A5C88 (0x13a5c88)
int32_t gamecore_sub_013A5C88(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5c9cu);
    const int32_t n2 = slot::_gameFlagChk(319, xd, nd, 0x13a5ca8u);
    if (n2 != 0)
        return n2;
    at<int32_t>(p1 + 16896) = 1;
    return 1;
}

// gamecore_sub_013A5CC8 (0x13a5cc8)
int32_t gamecore_sub_013A5CC8()
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::_gameFlagChk(319, xd, nd, 0x13a5cd8u);
    if (n1 != 0)
        return n1;
    return _gameFlagSet(319);
}

// gamecore_sub_013A5D00 (0x13a5d00)
int32_t gamecore_sub_013A5D00(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a5d14u);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a5d24u);
    at<int32_t>(p1 + 16876) = 1;
    r_f0 = x1;
    return p1;
}

// gamecore_sub_013A5D38 (0x13a5d38)
int32_t gamecore_sub_013A5D38(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13a5d4cu);
    if (n7 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13a5d5cu);
    at<int32_t>(p1 + 16876) = 0;
    r_f0 = x1;
    return p1;
}

// gamecore_sub_013A5D70 (0x13a5d70)
uint64_t gamecore_sub_013A5D70(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a5d80u);
    const int32_t n2 = at<int32_t>(p1 + 16868);
    if (n2 == 0)
        return sx64(p1);
    const int32_t n3 = GetScriptAnimationObjChildObjWithName(n2, g::a_014692d0);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13a5da4u);
    const int32_t n4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    return ChangeCollisionResourceAttribute(n4, 1ull, 1ull, 1ull, 1ull, 1ull, 0ull);
}

// gamecore_sub_013A5DE0 (0x13a5de0)
int32_t gamecore_sub_013A5DE0(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 320;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a5e04u);
    const uint32_t p2 = slot::iosgluGetCameraContext(fr, xd, nd, 0x13a5e0cu);
    const float x3 = vusub(0.0f, 1.0f);
    const float x4 = vumul(fin(at<float>(p2 + 464)), x3);
    const float x5 = vumul(fin(at<float>(p2 + 468)), x3);
    const float x6 = vumul(fin(at<float>(p2 + 472)), x3);
    const float x7 = vusub(x2, x2);
    q128 q1 = at<q128>(p2 + 416);
    q128 q2 = at<q128>(p2 + 432);
    q128 q3 = at<q128>(p2 + 448);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)(w6 >> 32))), x4), vumul(fin(asfloat((uint32_t)(w7 >> 32))), x5)), vumul(fin(asfloat((uint32_t)(w8 >> 32))), x6)), vumul(1.0f, x7));
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x9 = at<float>(p3 + 4);
    const float x10 = at<float>(p3 + 8);
    at<float>(fr + 160) = vusub(vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)w3)), x4), vumul(fin(asfloat((uint32_t)w4)), x5)), vumul(fin(asfloat((uint32_t)w5)), x6)), vumul(0.0f, x7)), fin(at<float>(p3)));
    at<float>(fr + 164) = vusub(vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)(w3 >> 32))), x4), vumul(fin(asfloat((uint32_t)(w4 >> 32))), x5)), vumul(fin(asfloat((uint32_t)(w5 >> 32))), x6)), vumul(0.0f, x7)), fin(x9));
    at<float>(fr + 168) = vusub(vuadd(vuadd(vuadd(vumul(fin(asfloat((uint32_t)w6)), x4), vumul(fin(asfloat((uint32_t)w7)), x5)), vumul(fin(asfloat((uint32_t)w8)), x6)), vumul(0.0f, x7)), fin(x10));
    at<float>(fr + 172) = vuadd(vusub(x8, x8), 1.0f);
    const float x11 = fin(at<float>(fr + 160));
    const float x12 = fin(at<float>(fr + 164));
    const float x13 = fin(at<float>(fr + 168));
    const float x14 = at<float>(fr + 172);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 160) = vumul(x11, x15);
    at<float>(fr + 164) = vumul(x12, x15);
    at<float>(fr + 168) = vumul(x13, x15);
    at<float>(fr + 172) = x14;
    const uint32_t p4 = at<int32_t>(p1 + 308);
    const uint32_t p5 = at<int32_t>(p1 + 312);
    const float x16 = at<float>(p4 + 4);
    const float x17 = at<float>(p4 + 8);
    const float x18 = at<float>(p4 + 12);
    const float x19 = at<float>(p5 + 4);
    const float x20 = at<float>(p5 + 8);
    const float x21 = at<float>(p5 + 12);
    at<float>(fr + 64) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(fr + 68) = vusub(fin(x16), fin(x19));
    at<float>(fr + 72) = vusub(fin(x17), fin(x20));
    at<float>(fr + 76) = vusub(fin(x18), fin(x21));
    const float x22 = fin(at<float>(fr + 64));
    const float x23 = fin(at<float>(fr + 68));
    const float x24 = fin(at<float>(fr + 72));
    const float x25 = vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24)));
    const float x26 = fdiv(1.0f, vusqrt(x25));
    const float x27 = at<float>(fr + 68);
    const float x28 = at<float>(fr + 72);
    const float x29 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x26);
    at<float>(fr + 68) = vumul(fin(x27), x26);
    at<float>(fr + 72) = vumul(fin(x28), x26);
    at<float>(fr + 76) = vumul(fin(x29), x26);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    vu.set(31, x25);
    slot::GetQuaternionByAxisDirZY(fr + 80, fr + 64, fr + 160, fr, xd, nd, 0x13a5f3cu);
    const uint32_t p6 = at<int32_t>(p1 + 312);
    const float x30 = vuadd(0.0f, 1.0f);
    const float x31 = vuadd(0.0f, 1.0f);
    const float x32 = vuadd(0.0f, 1.0f);
    const float x33 = fin(at<float>(fr + 92));
    const float x34 = vumul(fin(at<float>(fr + 84)), x32);
    const float x35 = vumul(fin(at<float>(fr + 88)), x30);
    const float x36 = vumul(fin(at<float>(fr + 80)), x31);
    const float x37 = vuadd(x34, vumul(0.0f, 0.0f));
    const float x38 = vuadd(x35, vumul(0.0f, 0.0f));
    const float x39 = vuadd(x36, vumul(0.0f, 0.0f));
    const float x40 = vuadd(x34, vumul(x37, x30));
    const float x41 = vuadd(x35, vumul(x38, x31));
    const float x42 = vuadd(x36, vumul(x39, x32));
    const float x43 = vumul(x37, x40);
    const float x44 = vumul(x38, x41);
    const float x45 = vumul(x39, x42);
    const float x46 = vumul(x38, x42);
    const float x47 = vumul(x39, x40);
    const float x48 = vumul(x37, x41);
    at<float>(fr) = vusub(x30, vuadd(vumul(x44, x32), vumul(x43, x30)));
    at<float>(fr + 4) = vusub(x47, vumul(x41, x33));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x46, vumul(x40, x33)), x31), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x47, vumul(x41, x33)), x32), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x31, vuadd(vumul(x45, x30), vumul(x44, x31)));
    at<float>(fr + 24) = vusub(x48, vumul(x42, x33));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x46, vumul(x40, x33));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x48, vumul(x42, x33)), x30), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x32, vuadd(vumul(x43, x31), vumul(x45, x32)));
    at<float>(fr + 44) = 0.0f;
    const float x49 = at<float>(p6 + 4);
    const float x50 = at<float>(p6 + 8);
    at<float>(fr + 48) = at<float>(p6);
    at<float>(fr + 52) = x49;
    at<float>(fr + 56) = x50;
    at<float>(fr + 60) = 1.0f;
    slot::glLoadMatrixf(fr, fr, xd, nd, 0x13a5fc4u);
    slot::glEnable(3, xd, nd, 0x13a5fccu);
    glBegin(8, fr);
    glBlendFunc(5, 6);
    vu.set(115, x7);
    slot::glEnd(fr, xd, nd, 0x13a5fe8u);
    const float x51 = fin(vu.get(115));
    glBegin(5, fr);
    const float x52 = vusub(0.0f, 1.0f);
    q128 q4 = at<q128>(fr);
    q128 q5 = at<q128>(fr + 16);
    q128 q6 = at<q128>(fr + 32);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w13 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w15 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x53 = fin(asfloat((uint32_t)w12));
    const float x54 = fin(asfloat((uint32_t)w13));
    const float x55 = fin(asfloat((uint32_t)w14));
    const uint32_t p7 = at<int32_t>(p1 + 308);
    const float x56 = vuadd(vuadd(vuadd(vumul(x53, fin(at<float>(p7))), vumul(x54, fin(at<float>(p7 + 4)))), vumul(x55, fin(at<float>(p7 + 8)))), vumul(vuadd(vuadd(vuadd(vumul(x53, vumul(fin(at<float>(fr + 48)), x52)), vumul(x54, vumul(fin(at<float>(fr + 52)), x52))), vumul(x55, vumul(fin(at<float>(fr + 56)), x52))), vumul(0.0f, vusub(x51, x51))), fin(at<float>(p7 + 12))));
    vu.hset(8, w12);
    vu.hset(9, w13);
    vu.hset(10, w14);
    vu.hset(11, w15);
    vu.hset(12, q4.lo >> 32 | q5.lo >> 32 << 32);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w13);
    vu.hset(15, w15);
    float x57{};
    glColor4f(0.7f, 0.7f, 0.7f, 0.0f, x57);
    const float x58 = glVertex3f(x57, -0.01f, 0.0f, 0.0f, fr);
    glVertex3f(x58, 0.01f, 0.0f, 0.0f, fr);
    float x59{};
    glColor4f(0.7f, 0.7f, 0.7f, 1.0f, x59);
    const float x60 = glVertex3f(x59, -0.01f, 0.0f, x56, fr);
    glVertex3f(x60, 0.01f, 0.0f, x56, fr);
    float x61{};
    const int32_t n2 = slot::glEnd(fr, x61, nd, 0x13a6134u);
    r_f0 = x61;
    return n2;
}

// gamecore_sub_013A6158 (0x13a6158)
void gamecore_sub_013A6158(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 368;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, n12{}, n17{}, p27{}, p31{}, p32{}, p33{}, p34{}, p35{}, p28{}, p29{}, p30{}, n45{}, n49{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n40{}, n41{}, n42{}, n43{}, n44{}, n38{}, n39{}, n46{}, n47{}, n48{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{};
    uint64_t w2{}, w3{}, w4{}, w5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13a6194u);
    at<int32_t>(fr + 256) = n1;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a61a0u);
    slot::GetLayoutClass(at<int32_t>(fr + 256), fr, xd, nd, 0x13a61b0u);
    n2 = at<int32_t>(p1 + 16);
    if (n2 != -1)
    {
        if ((uint32_t)n2 >= 5u)
            n3 = 0;
        else
        {
            switch (n2)
            {
            case 0:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a621cu);
                n5 = at<int32_t>(linked<0x13a621cu, 0x13a6224u>());
                goto L_13a6254;
            }
            case 1:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6234u);
                n5 = at<int32_t>(linked<0x13a6234u, 0x13a623cu>());
                goto L_13a6254;
            }
            case 2: case 3:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6204u);
                n5 = at<int32_t>(linked<0x13a6204u, 0x13a620cu>());
                goto L_13a6254;
            }
            case 4:
            {
                n4 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a624cu);
                n5 = at<int32_t>(linked<0x13a624cu, 0x13a6250u>());
                goto L_13a6254;
            }
            default: __builtin_unreachable();
            }
L_13a6254:;
            tick(8);
            n3 = _SCRSetupLWS(n5, 0, g::a_001e0fd0, g::a_001e0f40, n4, fr, xd);
            w1 = vu.hget(2);
        }
        if (n3 != 0)
        {
            slot::_SCRStartLWS(n3, -1, 4, 0, fr, xd, nd, 0x13a628cu);
            w1 = vu.hget(2);
        }
        x1 = 0.0f;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            slot::UpdateLayoutClassPastGeometry(p2, fr, xd, nd, 0x13a62a0u);
            w2 = vu.hget(2);
            if (at<int32_t>(p1 + 16) == 2)
            {
                n6 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a62c0u);
                n7 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a62ccu);
                w2 = vu.hget(2);
                if (n6 != 0)
                {
                    if (n7 == 0)
                        goto L_13a647c;
                    p3 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13a62e4u);
                    p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13a62f0u);
                    p5 = p2 + 48;
                    x2 = fin(at<float>(p5));
                    x3 = fin(at<float>(p5 + 4));
                    x4 = fin(at<float>(p5 + 8));
                    x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4))));
                    p6 = at<int32_t>(p3 + 308);
                    p7 = at<int32_t>(p2 + 308);
                    if (!(fin(at<float>(p6 + 4)) < fin(at<float>(p7 + 4))))
                        goto L_13a647c;
                    p8 = at<int32_t>(p4 + 308);
                    x6 = vusub(fin(at<float>(p8)), fin(at<float>(p6)));
                    x7 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p6 + 8)));
                    x8 = vusub(fin(at<float>(p8)), fin(at<float>(p7)));
                    x9 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p7 + 8)));
                    x10 = vumul(x9, x9);
                    if (!(fin(asfloat((uint32_t)(asint(vuadd(vumul(x8, x8), x10)) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vumul(x6, x6), vumul(x7, x7))) | 0)))))
                    {
                        w2 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(vusub(fin(at<float>(p8 + 12)), fin(at<float>(p7 + 12))))) << 32;
                        goto L_13a647c;
                    }
                    x11 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
                    x12 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p7 + 4)));
                    x13 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
                    x14 = vumul(x12, x12);
                    x15 = vumul(x13, x13);
                    w2 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(vusub(fin(at<float>(p6 + 12)), fin(at<float>(p7 + 12))))) << 32;
                    if (!(25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x11, x11), x14), x15)) | 0)))))
                        goto L_13a647c;
                    x16 = at<float>(p8 + 4);
                    x17 = at<float>(p8 + 8);
                    x18 = at<float>(p8 + 12);
                    x19 = at<float>(p6 + 4);
                    x20 = at<float>(p6 + 8);
                    x21 = at<float>(p6 + 12);
                    p9 = fr + 32;
                    at<float>(p9) = vusub(fin(at<float>(p8)), fin(at<float>(p6)));
                    at<float>(p9 + 4) = vusub(fin(x16), fin(x19));
                    at<float>(p9 + 8) = vusub(fin(x17), fin(x20));
                    at<float>(p9 + 12) = vusub(fin(x18), fin(x21));
                    at<int32_t>(fr + 36) = 0;
                    p10 = fr + 32;
                    x22 = fin(at<float>(p10));
                    x23 = fin(at<float>(p10 + 4));
                    x24 = fin(at<float>(p10 + 8));
                    x25 = at<float>(p10 + 12);
                    x26 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24))));
                    p11 = fr + 32;
                    at<float>(p11) = vumul(x22, x26);
                    at<float>(p11 + 4) = vumul(x23, x26);
                    at<float>(p11 + 8) = vumul(x24, x26);
                    at<float>(p11 + 12) = x25;
                    p12 = fr + 32;
                    x27 = at<float>(p12 + 4);
                    x28 = at<float>(p12 + 8);
                    x29 = at<float>(p12 + 12);
                    p13 = fr + 32;
                    at<float>(p13) = vumul(fin(at<float>(p12)), 3.0f);
                    at<float>(p13 + 4) = vumul(fin(x27), 3.0f);
                    at<float>(p13 + 8) = vumul(fin(x28), 3.0f);
                    at<float>(p13 + 12) = x29;
                    p14 = at<int32_t>(p3 + 308);
                    x30 = at<float>(p14 + 4);
                    x31 = at<float>(p14 + 8);
                    x32 = at<float>(p14 + 12);
                    p15 = fr + 32;
                    x33 = at<float>(p15 + 4);
                    x34 = at<float>(p15 + 8);
                    at<float>(fr + 48) = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
                    at<float>(fr + 52) = vuadd(fin(x30), fin(x33));
                    at<float>(fr + 56) = vuadd(fin(x31), fin(x34));
                    at<float>(fr + 60) = x32;
                    p16 = at<int32_t>(p2 + 308);
                    x35 = at<float>(fr + 52);
                    x36 = at<float>(fr + 56);
                    x37 = at<float>(fr + 60);
                    x38 = at<float>(p16 + 4);
                    x39 = at<float>(p16 + 8);
                    p17 = p2 + 48;
                    at<float>(p17) = vusub(fin(at<float>(fr + 48)), fin(at<float>(p16)));
                    at<float>(p17 + 4) = vusub(fin(x35), fin(x38));
                    at<float>(p17 + 8) = vusub(fin(x36), fin(x39));
                    at<float>(p17 + 12) = x37;
                    p18 = p2 + 48;
                    x40 = fin(at<float>(p18));
                    x41 = fin(at<float>(p18 + 4));
                    x42 = fin(at<float>(p18 + 8));
                    x43 = at<float>(p18 + 12);
                    x44 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42))));
                    p19 = p2 + 48;
                    at<float>(p19) = vumul(x40, x44);
                    at<float>(p19 + 4) = vumul(x41, x44);
                    at<float>(p19 + 8) = vumul(x42, x44);
                    at<float>(p19 + 12) = x43;
                    p20 = p2 + 48;
                    x45 = at<float>(p20 + 4);
                    x46 = at<float>(p20 + 8);
                    x47 = at<float>(p20 + 12);
                    p21 = p2 + 48;
                    at<float>(p21) = vumul(fin(at<float>(p20)), x5);
                    at<float>(p21 + 4) = vumul(fin(x45), x5);
                    at<float>(p21 + 8) = vumul(fin(x46), x5);
                    at<float>(p21 + 12) = x47;
                    at<float>(p2 + 60) = 1.0f;
                }
            }
L_13a647c:;
            x48 = fin(g::f32_014657d0);
            p22 = p2 + 48;
            x49 = at<float>(p22 + 4);
            x50 = at<float>(p22 + 8);
            x51 = at<float>(p22 + 12);
            p23 = fr + 32;
            at<float>(p23) = vumul(fin(at<float>(p22)), x48);
            at<float>(p23 + 4) = vumul(fin(x49), x48);
            at<float>(p23 + 8) = vumul(fin(x50), x48);
            at<float>(p23 + 12) = x51;
            p24 = at<int32_t>(p2 + 308);
            p25 = at<int32_t>(p2 + 312);
            x52 = at<float>(p25 + 4);
            x53 = at<float>(p25 + 8);
            x54 = at<float>(p25 + 12);
            p26 = fr + 32;
            x55 = at<float>(p26 + 4);
            x56 = at<float>(p26 + 8);
            at<float>(p24) = vuadd(fin(at<float>(p25)), fin(at<float>(p26)));
            at<float>(p24 + 4) = vuadd(fin(x52), fin(x55));
            at<float>(p24 + 8) = vuadd(fin(x53), fin(x56));
            at<float>(p24 + 12) = x54;
            at<int32_t>(fr + 260) = 0;
            at<int32_t>(fr + 264) = 0;
            vu.hset(2, w2);
            n8 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a64c4u);
            n9 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a64d0u);
            tick(8);
            n10 = nico_returnPlayerRidingFlag(n9, fr);
            if (n10 != 0)
                n8 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a64e8u);
            n11 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13a64f4u);
            at<int32_t>(fr + 268) = n11;
            n12 = at<int32_t>(p1 + 16);
            if (n12 >= 2u)
            {
                if (n12 != 4)
                {
                    n13 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66e8u);
                    g::i32_01466874 = n13;
                    n14 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66f8u);
                    g::i32_01466878 = n14;
                    n15 = at<int32_t>(p2 + 312);
                    n16 = at<int32_t>(p2 + 308);
                    at<int32_t>(fr) = 0;
                    n17 = slot::ClipCollisionDirectCallBack(fr + 64, n15, n16, g::a_01465890, g::a_013a6fb0, 0, 0, g::a_013a70d0, fr, x57, nd, 0x13a6730u);
                    at<int32_t>(fr + 264) = (int32_t)(n17 != 0);
                }
                else
                {
                    n18 = at<int32_t>(p2 + 312);
                    n19 = at<int32_t>(p2 + 308);
                    at<int32_t>(fr) = 0;
                    n20 = slot::ClipCollisionDirectCallBack(fr + 64, n18, n19, g::a_01465890, 0, 0, 0, g::a_013a70d0, fr, x57, nd, 0x13a6690u);
                    if (n20 != 0)
                    {
                        at<int32_t>(fr + 264) = 1;
                        n21 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66a4u);
                        n22 = slot::GetGeometryPointerObject(fr + 64, x57, nd, 0x13a66b0u);
                        if (n21 != n22)
                        {
                            n23 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a66c0u);
                            n24 = slot::GetGeometryPointerObject(fr + 64, x57, nd, 0x13a66ccu);
                            if (n23 != n24)
                            {
                                n25 = at<int32_t>(fr + 260);
                                goto L_13a673c;
                            }
                        }
                        at<int32_t>(fr + 260) = 1;
                    }
                }
            }
            else
            {
                n26 = at<int32_t>(p2 + 312);
                n27 = at<int32_t>(p2 + 308);
                at<int32_t>(fr) = 0;
                n28 = slot::ClipCollisionDirectCallBack(fr + 64, n26, n27, g::a_01465890, 0, 0, 0, g::a_013a70d0, fr, x57, nd, 0x13a6534u);
                if (n28 != 0)
                {
                    at<int32_t>(fr + 264) = 1;
                    n29 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6548u);
                    n30 = slot::GetGeometryPointerObject(fr + 64, xd, nd, 0x13a6554u);
                    if (n29 != n30)
                    {
                        n31 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6564u);
                        n32 = slot::GetGeometryPointerObject(fr + 64, xd, nd, 0x13a6570u);
                        if (n31 != n32)
                            goto L_13a6584;
                    }
                    at<int32_t>(fr + 260) = 1;
L_13a6584:;
                    n33 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6590u);
                    p27 = slot::GetCharacterClass(n33, xd, nd, 0x13a6598u);
                    n34 = slot::GetGeometryPointerObject(fr + 64, x57, nd, 0x13a65a4u);
                    if (at<int32_t>(p27 + 1460) != n34)
                    {
                        n25 = at<int32_t>(fr + 260);
                        goto L_13a673c;
                    }
                    slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a65b8u);
                    n35 = at<int32_t>(p1 + 16);
                    if (n35 == 0)
                    {
                        n36 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a65e0u);
                        n37 = at<int32_t>(linked<0x13a65e0u, 0x13a65e4u>());
                    }
                    else
                    {
                        if (n35 != 1)
                            goto L_13a6634;
                        n36 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6608u);
                        n37 = at<int32_t>(linked<0x13a6608u, 0x13a660cu>());
                    }
                    tick(8);
                    n3 = _SCRSetupLWS(n37, fr + 64, g::a_001e0fd0, g::a_001e0f40, n36, fr, xd);
L_13a6634:;
                    slot::_SCRStartLWS(n3, -1, 3, 0, fr, xd, nd, 0x13a6644u);
                    slot::isysJumpSubThread(g::a_013a7118, p1, fr, xd, nd, 0x13a6654u);
                    return;
                }
            }
            n25 = at<int32_t>(fr + 260);
L_13a673c:;
            if (n25 != 0)
            {
                slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a674cu);
                n40 = at<int32_t>(p1 + 16);
                if (n40 == 1)
                {
                    n41 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a67c4u);
                    n42 = at<int32_t>(linked<0x13a67c4u, 0x13a67d0u>());
                    n43 = at<int32_t>(at<int32_t>(fr + 268) + 308);
                    n44 = g::a_001e0f40;
                }
                else if (n40 >= 2)
                {
                    if (n40 != 4)
                        goto L_13a688c;
                    p31 = at<int32_t>(p2 + 308);
                    p32 = at<int32_t>(p2 + 312);
                    x70 = at<float>(p31 + 4);
                    x71 = at<float>(p31 + 8);
                    x72 = at<float>(p31 + 12);
                    x73 = at<float>(p32 + 4);
                    x74 = at<float>(p32 + 8);
                    p33 = fr + 32;
                    at<float>(p33) = vusub(fin(at<float>(p31)), fin(at<float>(p32)));
                    at<float>(p33 + 4) = vusub(fin(x70), fin(x73));
                    at<float>(p33 + 8) = vusub(fin(x71), fin(x74));
                    at<float>(p33 + 12) = x72;
                    at<int32_t>(fr + 36) = 0;
                    p34 = fr + 32;
                    x75 = fin(at<float>(p34));
                    x76 = fin(at<float>(p34 + 4));
                    x77 = fin(at<float>(p34 + 8));
                    x78 = at<float>(p34 + 12);
                    x79 = vuadd(vuadd(vumul(1.0f, vumul(x75, x75)), vumul(1.0f, vumul(x76, x76))), vumul(1.0f, vumul(x77, x77)));
                    x80 = vursqrt(1.0f, x79);
                    p35 = fr + 32;
                    at<float>(p35) = vumul(x75, x80);
                    at<float>(p35 + 4) = vumul(x76, x80);
                    at<float>(p35 + 8) = vumul(x77, x80);
                    at<float>(p35 + 12) = x78;
                    at<float>(fr + 44) = 1.0f;
                    vu.set(31, x79);
                    slot::GetQuaternionByAxisDirZY(fr + 48, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x13a684cu);
                    n41 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6858u);
                    n42 = at<int32_t>(linked<0x13a6858u, 0x13a6864u>());
                    n43 = at<int32_t>(at<int32_t>(fr + 268) + 308);
                    n44 = fr + 48;
                }
                else
                {
                    if (n40 != 0)
                        goto L_13a6888;
                    n41 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6790u);
                    n42 = at<int32_t>(linked<0x13a6790u, 0x13a679cu>());
                    n43 = at<int32_t>(at<int32_t>(fr + 268) + 308);
                    n44 = g::a_001e0f40;
                }
                tick(8);
                n3 = _SCRSetupLWS(n42, 0, n43, n44, n41, fr, xd);
L_13a6888:;
L_13a688c:;
                slot::_SCRStartLWS(n3, -1, 3, 0, fr, xd, nd, 0x13a6898u);
                slot::isysJumpSubThread(g::a_013a7118, p1, fr, xd, nd, 0x13a68a8u);
                return;
            }
            n38 = at<int32_t>(fr + 264);
            if (n38 != 0)
                break;
            p28 = p2 + 48;
            x58 = fin(at<float>(p28));
            x59 = fin(at<float>(p28 + 4));
            x60 = fin(at<float>(p28 + 8));
            x61 = at<float>(p28 + 12);
            x62 = vuadd(vuadd(vumul(1.0f, vumul(x58, x58)), vumul(1.0f, vumul(x59, x59))), vumul(1.0f, vumul(x60, x60)));
            x63 = vursqrt(1.0f, x62);
            at<float>(fr + 16) = vumul(x58, x63);
            at<float>(fr + 20) = vumul(x59, x63);
            at<float>(fr + 24) = vumul(x60, x63);
            at<float>(fr + 28) = x61;
            vu.set(31, x62);
            slot::GetQuaternionByAxisDirZY(p1, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x13a6cecu);
            if (n3 != 0)
            {
                tick(8);
                SCRSetLWSGeometry(n3, 0, at<int32_t>(p2 + 308), p1, fr, xd);
            }
            p29 = slot::GetLayoutClass(at<int32_t>(fr + 256), fr, xd, nd, 0x13a6d0cu);
            x64 = fin(at<float>(p29 + 48));
            x65 = fin(at<float>(p29 + 52));
            x66 = fin(at<float>(p29 + 56));
            x67 = at<float>(p29 + 60);
            x68 = vuadd(vuadd(vumul(1.0f, vumul(x64, x64)), vumul(1.0f, vumul(x65, x65))), vumul(1.0f, vumul(x66, x66)));
            x69 = vursqrt(1.0f, x68);
            p30 = fr + 32;
            at<float>(p30) = vumul(x64, x69);
            at<float>(p30 + 4) = vumul(x65, x69);
            at<float>(p30 + 8) = vumul(x66, x69);
            at<float>(p30 + 12) = x67;
            n39 = at<int32_t>(p29 + 316);
            vu.set(31, x68);
            slot::GetQuaternionByAxisDirZY(n39, fr + 32, g::a_001e0fb0, fr, xd, nd, 0x13a6d44u);
            slot::UpdateLayoutClassGeometry(p2, fr, xd, nd, 0x13a6d4cu);
            x1 = x1 + fin(g::f32_014657d0);
            if (2e+01f < x1)
                slot::isysRequestDeleteObj(at<int32_t>(fr + 256), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a6d78u);
            slot::scrRunM(1, fr, xd, nd, 0x13a6d80u);
            w1 = vu.hget(2);
        }
        tick(8);
        ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, x57, fr);
        slot::GetGeometryPointerQuaternion(fr + 48, fr + 64, fr, xd, nd, 0x13a68d0u);
        slot::GetGeometryPointerPosition(fr + 144, fr + 64, fr, xd, nd, 0x13a68e0u);
        slot::DivQuaternion(fr + 32, p1, fr + 48, fr, xd, nd, 0x13a68f4u);
        slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13a68fcu);
        x81 = vu.get(31);
        w3 = vu.hget(2);
        n45 = at<int32_t>(p1 + 16);
        if (n45 < 5u)
        {
            switch (n45)
            {
            case 0:
            {
                w4 = slot::nico_GetGeometryPointerAttr(fr + 64, fr, xd, nd, 0x13a6930u);
                if ((w4 & 0x7c00ull) != 0x3c00ull)
                {
                    n46 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6978u);
                    n47 = at<int32_t>(linked<0x13a6978u, 0x13a697cu>());
                    n48 = g::a_001e0f50;
                    goto L_13a6c78;
                }
                n46 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6948u);
                n47 = at<int32_t>(linked<0x13a6948u, 0x13a694cu>());
                n48 = g::a_001e0f50;
                goto L_13a6c78;
            }
            case 1:
            {
                n49 = slot::nico_GetGeometryPointerAttr(fr + 64, fr, xd, nd, 0x13a69a8u);
                n50 = n49 & 0x7c00u;
                if (n50 != 15360)
                {
                    if (n50 != 1024)
                    {
                        n46 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6a30u);
                        n47 = at<int32_t>(linked<0x13a6a30u, 0x13a6a34u>());
                        n48 = g::a_001e0f50;
                        goto L_13a6c78;
                    }
                    n46 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6a00u);
                    n47 = at<int32_t>(linked<0x13a6a00u, 0x13a6a04u>());
                    n48 = g::a_001e0f50;
                    goto L_13a6c78;
                }
                n46 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a69ccu);
                n47 = at<int32_t>(linked<0x13a69ccu, 0x13a69d0u>());
                n48 = g::a_001e0f50;
                goto L_13a6c78;
            }
            case 2: case 3:
            {
                n51 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6a68u);
                tick(8);
                n3 = _SCRSetupLWS(at<int32_t>(linked<0x13a6a68u, 0x13a6a6cu>()), fr + 64, g::a_001e0fd0, g::a_001e0f50, n51, fr, xd);
                x81 = vu.get(31);
                w3 = vu.hget(2);
                tick(8);
                w5 = getPlayerLastAttrStatus();
                if ((w5 & 0x1e00000ull) == 0x1a00000ull)
                    goto L_13a6c88;
                n52 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a6ab0u);
                n53 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6abcu);
                w3 = vu.hget(2);
                if (n52 == 0)
                    goto L_13a6c84;
                if (n53 == 0)
                    goto L_13a6c88;
                p36 = slot::GetLayoutClass(n52, fr, xd, nd, 0x13a6ad4u);
                p37 = slot::GetLayoutClass(n53, fr, xd, nd, 0x13a6ae0u);
                tick(8);
                n54 = GetGeometryPointerSurfacePlane(fr + 64, fr);
                x82 = at<float>(n54 + 4);
                x83 = at<float>(n54 + 8);
                x84 = at<float>(n54 + 12);
                at<float>(fr + 224) = vumul(fin(at<float>(n54)), 0.049999997f);
                at<float>(fr + 228) = vumul(fin(x82), 0.049999997f);
                at<float>(fr + 232) = vumul(fin(x83), 0.049999997f);
                at<float>(fr + 236) = vumul(fin(x84), 0.049999997f);
                x85 = at<float>(fr + 228);
                x86 = at<float>(fr + 232);
                x87 = at<float>(fr + 236);
                x88 = at<float>(fr + 132);
                x89 = at<float>(fr + 136);
                x90 = at<float>(fr + 140);
                at<float>(fr + 224) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 128)));
                at<float>(fr + 228) = vuadd(fin(x85), fin(x88));
                at<float>(fr + 232) = vuadd(fin(x86), fin(x89));
                at<float>(fr + 236) = vuadd(fin(x87), fin(x90));
                p38 = at<int32_t>(p36 + 308);
                x91 = vusub(fin(at<float>(p38)), fin(at<float>(fr + 128)));
                x92 = vusub(fin(at<float>(p38 + 4)), fin(at<float>(fr + 132)));
                x93 = vusub(fin(at<float>(p38 + 8)), fin(at<float>(fr + 136)));
                x81 = vusub(fin(at<float>(p38 + 12)), fin(at<float>(fr + 140)));
                x94 = vumul(x92, x92);
                x95 = vumul(x93, x93);
                w3 = (uint64_t)(uint32_t)asint(x95) | sx64(asint(x81)) << 32;
                if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x91, x91), x94), x95)) | 0))) > 18.489996f)
                    goto L_13a6c88;
                vu.hset(2, w3);
                vu.set(31, x81);
                n55 = slot::SCRGetCollisionCallBack(fr + 160, fr + 224, p38, g::a_01465880, g::a_013a6fe0, 0, fr, xd, nd, 0x13a6b8cu);
                x81 = vu.get(31);
                w3 = vu.hget(2);
                if (n55 != 0)
                    goto L_13a6c88;
                tick(8);
                p39 = GetScriptAnimationGlobalBaseInfo();
                p40 = at<int32_t>(p37 + 308);
                p41 = at<int32_t>(p36 + 308);
                x96 = at<float>(p40 + 4);
                x97 = at<float>(p40 + 8);
                x98 = at<float>(p40 + 12);
                x99 = at<float>(p41 + 4);
                x100 = at<float>(p41 + 8);
                x101 = at<float>(p41 + 12);
                at<float>(fr + 240) = vusub(fin(at<float>(p40)), fin(at<float>(p41)));
                at<float>(fr + 244) = vusub(fin(x96), fin(x99));
                at<float>(fr + 248) = vusub(fin(x97), fin(x100));
                at<float>(fr + 252) = vusub(fin(x98), fin(x101));
                at<int32_t>(fr + 244) = 0;
                x102 = fin(at<float>(fr + 240));
                x103 = fin(at<float>(fr + 244));
                x104 = fin(at<float>(fr + 248));
                x105 = at<float>(fr + 252);
                x106 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x102, x102)), vumul(1.0f, vumul(x103, x103))), vumul(1.0f, vumul(x104, x104))));
                at<float>(fr + 240) = vumul(x102, x106);
                at<float>(fr + 244) = vumul(x103, x106);
                at<float>(fr + 248) = vumul(x104, x106);
                at<float>(fr + 252) = x105;
                x107 = at<float>(fr + 244);
                x108 = at<float>(fr + 248);
                x109 = at<float>(fr + 252);
                at<float>(fr + 240) = vumul(fin(at<float>(fr + 240)), 0.5f);
                at<float>(fr + 244) = vumul(fin(x107), 0.5f);
                at<float>(fr + 248) = vumul(fin(x108), 0.5f);
                at<float>(fr + 252) = vumul(fin(x109), 0.5f);
                p42 = at<int32_t>(p36 + 308);
                x110 = at<float>(fr + 244);
                x111 = at<float>(fr + 248);
                x112 = at<float>(p42 + 4);
                x113 = at<float>(p42 + 8);
                x114 = vuadd(fin(at<float>(fr + 252)), fin(at<float>(p42 + 12)));
                at<float>(fr + 240) = vuadd(fin(at<float>(fr + 240)), fin(at<float>(p42)));
                at<float>(fr + 244) = vuadd(fin(x110), fin(x112));
                at<float>(fr + 248) = vuadd(fin(x111), fin(x113));
                at<float>(fr + 252) = x114;
                at<float>(fr + 252) = 4.2999997f;
                n56 = at<int32_t>(linked<0x13a6c28u, 0x13a6c38u>());
                n57 = at<int32_t>(p39 + 8);
                vu.set(31, x114);
                slot::SendDamageLetter(0, n57, n56, fr + 240, fr, xd, nd, 0x13a6c44u);
                x81 = vu.get(31);
                w3 = vu.hget(2);
                goto L_13a6c88;
            }
            case 4:
            {
                n46 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a6c5cu);
                n47 = at<int32_t>(linked<0x13a6c5cu, 0x13a6c68u>());
                n48 = fr + 32;
                goto L_13a6c78;
            }
            default: __builtin_unreachable();
            }
L_13a6c78:;
            tick(8);
            n3 = _SCRSetupLWS(n47, fr + 64, g::a_001e0fd0, n48, n46, fr, xd);
            x81 = vu.get(31);
            w3 = vu.hget(2);
L_13a6c84:;
        }
L_13a6c88:;
        vu.hset(2, w3);
        vu.set(31, x81);
        slot::_SCRStartLWS(n3, -1, 3, 0, fr, xd, nd, 0x13a6c98u);
        slot::isysJumpSubThread(g::a_013a7118, p1, fr, xd, nd, 0x13a6ca8u);
        return;
    }
    slot::isysJumpSubThread(g::a_013a7118, p1, fr, xd, nd, 0x13a61d0u);
}

// gamecore_sub_013A6D88 (0x13a6d88)
void gamecore_sub_013A6D88(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, n2{}, p3{}, p4{}, p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    int32_t n1{}, n3{}, n4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13a6da4u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a6db0u);
    n2 = at<int32_t>(p1 + 16);
    if (n2 >= 5u)
    {
        at<int32_t>(p1 + 16) = -1;
        n3 = at<int32_t>(p2 + 316);
        x1 = 0.0f;
    }
    else
    {
        switch (n2)
        {
        case 0:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 2e+02f;
            goto L_13a6e28;
        }
        case 1:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 1.4e+02f;
            goto L_13a6e28;
        }
        case 2: case 3:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 1.6e+02f;
            goto L_13a6e28;
        }
        case 4:
        {
            n3 = at<int32_t>(p2 + 316);
            x1 = 3e+02f;
            goto L_13a6e28;
        }
        default: __builtin_unreachable();
        }
    }
L_13a6e28:;
    x2 = fin(at<float>(n3));
    x3 = fin(at<float>(n3 + 4));
    x4 = fin(at<float>(n3 + 8));
    x5 = fin(at<float>(n3 + 12));
    x6 = vuadd(1.0f, 1.0f);
    p3 = fr;
    at<float>(p3) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(p3 + 4) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(p3 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(p3 + 12) = vusub(1.0f, 1.0f);
    x7 = fdiv(x1 * 1e+03f, 3.6e+03f);
    p4 = fr;
    x8 = at<float>(p4 + 4);
    x9 = at<float>(p4 + 8);
    x10 = at<float>(p4 + 12);
    at<float>(p2 + 48) = vumul(fin(at<float>(p4)), x7);
    at<float>(p2 + 52) = vumul(fin(x8), x7);
    at<float>(p2 + 56) = vumul(fin(x9), x7);
    at<float>(p2 + 60) = vumul(fin(x10), x7);
    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a6ea4u);
    x11 = fin(at<float>(p5 + 48));
    x12 = fin(at<float>(p5 + 52));
    x13 = fin(at<float>(p5 + 56));
    x14 = at<float>(p5 + 60);
    x15 = vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13)));
    x16 = vursqrt(1.0f, x15);
    at<float>(fr + 16) = vumul(x11, x16);
    at<float>(fr + 20) = vumul(x12, x16);
    at<float>(fr + 24) = vumul(x13, x16);
    at<float>(fr + 28) = x14;
    n4 = at<int32_t>(p5 + 316);
    vu.set(31, x15);
    slot::GetQuaternionByAxisDirZY(n4, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x13a6ee0u);
    slot::UpdateLayoutClassGeometry(p2, fr, xd, nd, 0x13a6ee8u);
    slot::scrRunM(1, fr, xd, nd, 0x13a6ef0u);
    slot::isysJumpSubThread(g::a_013a6158, p1, fr, xd, nd, 0x13a6f00u);
}

// SCRSetupMissile1 (0x13a6f18)
int32_t SCRSetupMissile1(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n2;
    const int32_t n5 = at<int32_t>(linked<0x13a6f1cu, 0x13a6f28u>());
    at<int32_t>(fr + 8) = n3;
    at<int32_t>(fr + 44) = 1;
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 12) = 0;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 16) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 1;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 40) = 0;
    at<int32_t>(fr + 48) = 0;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 56) = 0;
    tick(8);
    float x1{};
    const int32_t n6 = initScriptLayoutObj(g::a_001e0c88, n5, fr, n4, 4, n1, 0, fr, x1);
    if (n6 == 0)
    {
        r_f0 = x1;
        return n6;
    }
    uint32_t nd{};
    const int32_t n7 = slot::isysAddGroupWithLinkParam(n6, g::a_014658d0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x13a6fa4u);
    r_f0 = x1;
    return n7;
}

// gamecore_sub_013A6FE0 (0x13a6fe0)
int32_t gamecore_sub_013A6FE0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a6ff0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    const uint64_t w3 = w1 & 0xf80000000ull;
    if (w2 != 0x4000000ull && w2 != 0x64000000ull && w2 != 0x68000000ull && w2 != 0x6c000000ull)
    {
        if (w2 == 0x24000000ull || w3 == 0x200000000ull || w3 == 0xb80000000ull || w3 == 0x300000000ull || w3 == 0x500000000ull || w3 == 0x380000000ull || w3 == 0x280000000ull || w3 == 0x100000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// gamecore_sub_013A70D0 (0x13a70d0)
int32_t gamecore_sub_013A70D0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = arrowFilter(n1, fr);
    if (n2 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a70f4u);
    return (int32_t)(((uint32_t)at<uint64_t>(n3) & 1) == 0);
}

// gamecore_sub_013A7118 (0x13a7118)
int32_t gamecore_sub_013A7118(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13a7134u);
    float x1 = 0.0f;
    float x2 = g::f32_014657d0;
    for (;;)
    {
        tick(32);
        const float x3 = x1 + fin(x2);
        float x4{};
        const int32_t n1 = slot::scrRunM(1, fr, x4, nd, 0x13a715cu);
        if (x3 >= 5.0f)
        {
            r_f0 = x4;
            return n1;
        }
        x1 = x3;
        x2 = g::f32_014657d0;
    }
}

// nico_missile1start (0x13a7180)
void nico_missile1start(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13a719cu);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, 83, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13a71b0u);
    const uint32_t p1 = slot::GetScriptLayoutClass(n2, fr, xd, nd, 0x13a71bcu);
    at<int32_t>(p1 + 724) = n3;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n2, 1);
    const uint32_t p2 = slot::GetScriptLayoutClass(n2, fr, xd, nd, 0x13a71d4u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 32, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    at<int32_t>(p3 + 16) = n1;
    slot::isysJumpSubThread(g::a_013a6d88, p3, sp, xd, nd, 0x0u);
}

// CalcFootVec (0x13a7218)
void CalcFootVec(int32_t n1, gptr<S7844> p1, gptr<S7845> p2, gptr<S7846> p3)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_000c;
    const float x2 = p1->f32_000c;
    const float x3 = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    const float x4 = vusub(fin(p2->f32_0004), fin(p1->f32_0004));
    const float x5 = vusub(fin(p2->f32_0008), fin(p1->f32_0008));
    const float x6 = p3->f32_000c;
    const float x7 = vumul(x4, fin(p3->f32_0004));
    const float x8 = fin(p3->f32_0000);
    const float x9 = fin(p3->f32_0004);
    const float x10 = fin(p3->f32_0008);
    const float x11 = vumul(x9, x9);
    const float x12 = vumul(x10, x10);
    const float x13 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, fin(p3->f32_0000)), x7), vumul(x5, fin(p3->f32_0008)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x8, x8), x11), x12)) | 0))));
    const float x14 = p3->f32_0004;
    const float x15 = p3->f32_0008;
    const float x16 = p3->f32_000c;
    at<float>(n1) = vuadd(vumul(fin(p3->f32_0000), x13), x3);
    at<float>(n1 + 4) = vuadd(vumul(fin(x14), x13), x4);
    at<float>(n1 + 8) = vuadd(vumul(fin(x15), x13), x5);
    at<float>(n1 + 12) = vuadd(vumul(fin(x16), x13), vusub(fin(x1), fin(x2)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x12) | sx64(asint(x6)) << 32);
}

// CalcFootPos (0x13a7298)
uint64_t CalcFootPos(int32_t n1, gptr<S7847> p1, gptr<S7848> p2, gptr<S7849> p3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p3->f32_000c;
    const float x2 = vumul(vusub(fin(p2->f32_0004), fin(p1->f32_0004)), fin(p3->f32_0004));
    const float x3 = fin(p3->f32_0000);
    const float x4 = fin(p3->f32_0004);
    const float x5 = fin(p3->f32_0008);
    const float x6 = vumul(x4, x4);
    const float x7 = vumul(x5, x5);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | sx64(asint(x6)) << 32;
    const float x8 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(vusub(fin(p2->f32_0000), fin(p1->f32_0000)), fin(p3->f32_0000)), x2), vumul(vusub(fin(p2->f32_0008), fin(p1->f32_0008)), fin(p3->f32_0008)))) | 0))), fin(asfloat((uint32_t)w1)));
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    const float x11 = p2->f32_000c;
    const float x12 = p3->f32_0004;
    const float x13 = p3->f32_0008;
    const float x14 = p3->f32_000c;
    at<float>(n1) = vuadd(vumul(fin(p3->f32_0000), x8), fin(p2->f32_0000));
    at<float>(n1 + 4) = vuadd(vumul(fin(x12), x8), fin(x9));
    at<float>(n1 + 8) = vuadd(vumul(fin(x13), x8), fin(x10));
    at<float>(n1 + 12) = vuadd(vumul(fin(x14), x8), fin(x11));
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(x1)) << 32);
    r_f0 = x8;
    return w1;
}

// CalcDistancePointAnd2Point (0x13a7318)
float CalcDistancePointAnd2Point(int32_t n1, gptr<S7851> p1, gptr<S7852> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    at<float>(fr + 16) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 20) = vusub(fin(x2), fin(x5));
    at<float>(fr + 24) = vusub(fin(x3), fin(x6));
    at<float>(fr + 28) = vusub(fin(x4), fin(x7));
    const float x8 = p1->f32_0004;
    const float x9 = p1->f32_0008;
    const float x10 = p1->f32_000c;
    const float x11 = at<float>(n1 + 4);
    const float x12 = at<float>(n1 + 8);
    const float x13 = at<float>(n1 + 12);
    at<float>(fr + 32) = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 36) = vusub(fin(x8), fin(x11));
    at<float>(fr + 40) = vusub(fin(x9), fin(x12));
    at<float>(fr + 44) = vusub(fin(x10), fin(x13));
    float x14 = at<float>(fr + 28);
    const float x15 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 20)));
    const float x16 = fin(at<float>(fr + 16));
    const float x17 = fin(at<float>(fr + 20));
    const float x18 = fin(at<float>(fr + 24));
    float x19 = vumul(x17, x17);
    float x20 = vumul(x18, x18);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x14)) << 32;
    const float x21 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 16))), x15), vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 24))))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x16, x16), x19), x20)) | 0))));
    float x22{};
    if (x21 < 0.0f || 1.0f < x21)
        x22 = -1.0f;
    else
    {
        const float x23 = at<float>(fr + 36);
        const float x24 = at<float>(fr + 40);
        x1 = at<float>(fr + 44);
        const float x25 = at<float>(fr + 20);
        const float x26 = at<float>(fr + 24);
        x14 = vuadd(vumul(fin(at<float>(fr + 28)), x21), fin(x1));
        at<float>(fr) = vuadd(vumul(fin(at<float>(fr + 16)), x21), fin(at<float>(fr + 32)));
        at<float>(fr + 4) = vuadd(vumul(fin(x25), x21), fin(x23));
        at<float>(fr + 8) = vuadd(vumul(fin(x26), x21), fin(x24));
        at<float>(fr + 12) = x14;
        const float x27 = fin(at<float>(fr));
        const float x28 = fin(at<float>(fr + 4));
        const float x29 = fin(at<float>(fr + 8));
        x19 = vumul(x28, x28);
        x20 = vumul(x29, x29);
        w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x14)) << 32;
        x22 = asfloat((uint32_t)(asint(vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x27, x27), x19), x20)))) | 0));
    }
    vu.set(21, x19);
    vu.set(22, x20);
    vu.set(23, x14);
    vu.set(31, x1);
    vu.hset(2, w1);
    return x22;
}

// CalcDistancePointAndLine (0x13a7408)
float CalcDistancePointAndLine(int32_t n1, gptr<S7858> p1, gptr<S7859> p2)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = vusub(fin(p1->f32_0000), fin(at<float>(n1)));
    const float x2 = vusub(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x3 = vusub(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    const float x4 = vumul(x2, fin(p2->f32_0004));
    const float x5 = fin(p2->f32_0000);
    const float x6 = fin(p2->f32_0004);
    const float x7 = fin(p2->f32_0008);
    const float x8 = vumul(x6, x6);
    const float x9 = fdiv(fin(-asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x1, fin(p2->f32_0000)), x4), vumul(x3, fin(p2->f32_0008)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), vumul(x7, x7))) | 0))));
    const float x10 = vuadd(vumul(fin(p2->f32_0000), x9), x1);
    const float x11 = vuadd(vumul(fin(p2->f32_0004), x9), x2);
    const float x12 = vuadd(vumul(fin(p2->f32_0008), x9), x3);
    const float x13 = vumul(x11, x11);
    const float x14 = vumul(x12, x12);
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(vuadd(vumul(fin(p2->f32_000c), x9), vusub(fin(p1->f32_000c), fin(at<float>(n1 + 12)))))) << 32);
    return asfloat((uint32_t)(asint(vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x10, x10), x13), x14)))) | 0));
}

// MVHIST_Init (0x13a74b0)
void MVHIST_Init(gptr<S7860> p1)
{
    int32_t n1 = p1;
    int32_t n2 = (uint32_t)p1 + 1440;
    int32_t n3 = 89;
    int32_t n4 = (uint32_t)p1 + 2896;
    for (;;)
    {
        at<q128>(n1) = q128{0, 0};
        at<q128>(n2) = q128{0, 0};
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
        {
            p1->i32_0cb8 = 0;
            return;
        }
        n1 += 16;
        n2 += 16;
        n3 -= 1;
        n4 += 4;
    }
}

// IsTouchableObj (0x13a7608)
int32_t IsTouchableObj(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x4 = fin(x2);
    const float x5 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13a7640u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a764cu);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x6 = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    const float x7 = vusub(fin(at<float>(p4 + 4)), fin(at<float>(p3 + 4)));
    const float x8 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p3 + 8)));
    const float x9 = vumul(x8, x8);
    uint64_t w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(at<float>(p4 + 12)), fin(at<float>(p3 + 12))))) << 32;
    const float x10 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x6, x6), x9)) | 0)));
    int32_t n3{};
    if (x5 * x5 >= x10)
        n3 = 0;
    else
    {
        if (x10 >= x4 * x4)
        {
            n3 = 0;
            vu.hset(2, w1);
            return n3;
        }
        vu.hset(2, w1);
        SCRGetDir(fr, n1);
        const float x11 = SCRGetAngle(at<int32_t>(p2 + 308), fr, at<int32_t>(p1 + 308), fr);
        w1 = vu.hget(2);
        n3 = fin(fabs_(x11)) < fin(x3) ? 1 : 0;
    }
    vu.hset(2, w1);
    return n3;
}

// nico_nargaBossStart (0x13a76e8)
void nico_nargaBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13a7708u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 23283, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13a7724u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a7730u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13a7744u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13a774cu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 23232, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    at<uint64_t>(p3 + 23208) = 0ull;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13a77a4u);
    slot::initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr, xd, nd, 0x13a77b0u);
    tick(8);
    setRealColJudgeFunc(p3 + 16, g::a_013a7e20);
    tick(8);
    setRotColCheckWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setObstacleWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setTypeWormCtrlWork(p3 + 15648, 1);
    tick(8);
    setColOffsetJudgeFunc(p3 + 15648, g::a_013a7e58);
    tick(8);
    getWormIKWork(n1, fr);
    slot::isysJumpSubThread(g::a_013a7ec8, p3, sp, xd, nd, 0x0u);
}

// SCRConditionNaragaBodyRot (0x13a7828)
int32_t SCRConditionNaragaBodyRot(int32_t n1, gptr<S7863> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n4 = n2 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p4 == 0)
        n5 = 0;
    else
        n5 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    uint32_t nd{};
    float x1{};
    slot::iosGetCosf(2.6179938f, x1, nd, 0x13a7910u);
    const float x2 = fin(x1);
    float x3{};
    slot::iosGetCosf(0.7853981f, x3, nd, 0x13a7924u);
    const float x4 = fin(x3);
    const uint32_t n6 = at<int32_t>(p3);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n7));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    float x5{};
    slot::GetMotionNodeQuaternionPos(fr + 16, fr + 32, n1, at<int32_t>(p6 + 8), 1, fr, x5, nd, 0x13a79acu);
    uint64_t w1 = vu.hget(2);
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr + 28));
    const float x10 = vuadd(1.0f, 1.0f);
    const uint32_t p7 = fr;
    at<float>(p7) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x10);
    at<float>(p7 + 4) = vumul(vuadd(vumul(x8, x7), vumul(x6, x9)), x10);
    at<float>(p7 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x10), 1.0f);
    at<float>(p7 + 12) = vusub(1.0f, 1.0f);
    at<int32_t>(fr + 4) = 0;
    const uint32_t p8 = fr;
    const float x11 = fin(at<float>(p8));
    const float x12 = fin(at<float>(p8 + 4));
    const float x13 = fin(at<float>(p8 + 8));
    const float x14 = at<float>(p8 + 12);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    const uint32_t p9 = fr;
    at<float>(p9) = vumul(x11, x15);
    at<float>(p9 + 4) = vumul(x12, x15);
    at<float>(p9 + 8) = vumul(x13, x15);
    at<float>(p9 + 12) = x14;
    int32_t n8{};
    if (1 >= n5)
    {
        n8 = 0;
        vu.hset(2, w1);
        r_f0 = x5;
        return n8;
    }
    uint32_t n9 = at<int32_t>(p3 + 4);
    uint32_t p10 = p3 + 4;
    int32_t n10 = 1;
    float xd{};
    for (;;)
    {
        const int32_t n11 = n9 & 0x3ffffu;
        const uint32_t p11 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 - n11));
        const int32_t n12 = g::i32_001e0ed4;
        uint32_t p12{};
        if (p11 != 0 && p11 != n12)
            p12 = at<int32_t>(p11 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            p12 = 0;
        const int32_t n13 = at<int32_t>(p12 + 8);
        vu.hset(2, w1);
        slot::GetMotionNodeQuaternionPos(fr + 16, fr + 32, n1, n13, 1, fr, xd, nd, 0x13a7aa8u);
        const uint32_t p13 = fr + 16;
        const float x16 = fin(at<float>(p13));
        const float x17 = fin(at<float>(p13 + 4));
        const float x18 = fin(at<float>(p13 + 8));
        const float x19 = fin(at<float>(p13 + 12));
        const float x20 = vuadd(1.0f, 1.0f);
        const uint32_t p14 = fr + 48;
        at<float>(p14) = vumul(vusub(vumul(x18, x16), vumul(x19, x17)), x20);
        at<float>(p14 + 4) = vumul(vuadd(vumul(x18, x17), vumul(x16, x19)), x20);
        at<float>(p14 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x16, x16)), vumul(x17, x17)), x20), 1.0f);
        at<float>(p14 + 12) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 52) = 0;
        const uint32_t p15 = fr + 48;
        const float x21 = fin(at<float>(p15));
        const float x22 = fin(at<float>(p15 + 4));
        const float x23 = fin(at<float>(p15 + 8));
        const float x24 = at<float>(p15 + 12);
        const float x25 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23))));
        const uint32_t p16 = fr + 48;
        at<float>(p16) = vumul(x21, x25);
        at<float>(p16 + 4) = vumul(x22, x25);
        at<float>(p16 + 8) = vumul(x23, x25);
        at<float>(p16 + 12) = x24;
        const uint32_t p17 = fr + 48;
        const uint32_t p18 = fr;
        const float x26 = vuadd(0.0f, 1.0f);
        const float x27 = vumul(fin(at<float>(p17 + 4)), fin(at<float>(p18 + 4)));
        const float x28 = vumul(fin(at<float>(p17 + 8)), fin(at<float>(p18 + 8)));
        w1 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(at<float>(p18 + 12))) << 32;
        x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p17)), fin(at<float>(p18)))), vumul(x26, x27)), vumul(x26, x28))) | 0));
        if (fin(x5) < x2)
            break;
        if (n10 + 1 >= n5)
        {
            n8 = 0;
            vu.hset(2, w1);
            r_f0 = x5;
            return n8;
        }
        n9 = at<int32_t>(p10 + 4);
        p10 += 4;
        n10 += 1;
    }
    if (n10 + 1 >= n5)
    {
        n8 = 0;
        vu.hset(2, w1);
        r_f0 = x5;
        return n8;
    }
    uint32_t p19 = (n10 + 1 << 2) + p3;
    uint32_t n14 = at<int32_t>(p19);
    int32_t n15 = n10 + 1;
    for (;;)
    {
        const int32_t n16 = n14 & 0x3ffffu;
        const uint32_t p20 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p19 - n16));
        const int32_t n17 = g::i32_001e0ed4;
        uint32_t p21{};
        if (p20 != 0 && p20 != n17)
            p21 = at<int32_t>(p20 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
        else
            p21 = 0;
        const int32_t n18 = at<int32_t>(p21 + 8);
        vu.hset(2, w1);
        slot::GetMotionNodeQuaternionPos(fr + 16, fr + 32, n1, n18, 1, fr, xd, nd, 0x13a7bd8u);
        const uint32_t p22 = fr + 16;
        const float x29 = fin(at<float>(p22));
        const float x30 = fin(at<float>(p22 + 4));
        const float x31 = fin(at<float>(p22 + 8));
        const float x32 = fin(at<float>(p22 + 12));
        const float x33 = vuadd(1.0f, 1.0f);
        const uint32_t p23 = fr + 48;
        at<float>(p23) = vumul(vusub(vumul(x31, x29), vumul(x32, x30)), x33);
        at<float>(p23 + 4) = vumul(vuadd(vumul(x31, x30), vumul(x29, x32)), x33);
        at<float>(p23 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x29, x29)), vumul(x30, x30)), x33), 1.0f);
        at<float>(p23 + 12) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 52) = 0;
        const uint32_t p24 = fr + 48;
        const float x34 = fin(at<float>(p24));
        const float x35 = fin(at<float>(p24 + 4));
        const float x36 = fin(at<float>(p24 + 8));
        const float x37 = at<float>(p24 + 12);
        const float x38 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36))));
        const uint32_t p25 = fr + 48;
        at<float>(p25) = vumul(x34, x38);
        at<float>(p25 + 4) = vumul(x35, x38);
        at<float>(p25 + 8) = vumul(x36, x38);
        at<float>(p25 + 12) = x37;
        const uint32_t p26 = fr + 48;
        const uint32_t p27 = fr;
        const float x39 = vuadd(0.0f, 1.0f);
        const float x40 = vumul(fin(at<float>(p26 + 4)), fin(at<float>(p27 + 4)));
        const float x41 = vumul(fin(at<float>(p26 + 8)), fin(at<float>(p27 + 8)));
        w1 = (uint64_t)(uint32_t)asint(x41) | sx64(asint(at<float>(p27 + 12))) << 32;
        x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p26)), fin(at<float>(p27)))), vumul(x39, x40)), vumul(x39, x41))) | 0));
        if (x4 < fin(x5))
            break;
        if (n15 + 1 >= n5)
        {
            n8 = 0;
            vu.hset(2, w1);
            r_f0 = x5;
            return n8;
        }
        n14 = at<int32_t>(p19 + 4);
        p19 += 4;
        n15 += 1;
    }
    n8 = 1;
    vu.hset(2, w1);
    r_f0 = x5;
    return n8;
}

// gamecore_sub_013A7CD8 (0x13a7cd8)
void gamecore_sub_013A7CD8(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float x2{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, x2, nd, 0x13a7d00u);
    tick(8);
    const int32_t n2 = GAMEUTIL_get_player_obj(slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint64_t w1 = vu.hget(2);
    if (n2 == 0)
        at<int32_t>(p1 + 428) = 0;
    else
    {
        const int32_t n3 = at<int32_t>(p1 + 428);
        tick(8);
        const int32_t n4 = GAMEUTIL_get_riding_horse_object(n2);
        uint32_t n6{};
        float x3{};
        if (n4 != 0)
        {
            const int32_t n5 = linkhi<0x13a7d5cu>();
            if (n3 != 10)
            {
                n6 = n5;
                x3 = 2e+01f;
            }
            else
            {
                n6 = n5;
                x3 = 25.0f;
            }
        }
        else
        {
            const int32_t n7 = linkhi<0x13a7d38u>();
            if (n3 != 10)
            {
                n6 = n7;
                x3 = 3e+01f;
            }
            else
            {
                n6 = n7;
                x3 = 45.0f;
            }
        }
        tick(8);
        const int32_t n8 = GetSkeletonFocusNodeDirect(at<int32_t>(n6 + linklo<0x13a7d6cu>()));
        tick(8);
        GAMEUTIL_get_node_posi_by_id(fr, n1, n8, x2, fr);
        tick(8);
        GAMEUTIL_get_local_directionZ(fr + 16, n1, fr);
        const float x4 = at<float>(fr + 20);
        const float x5 = at<float>(fr + 24);
        const float x6 = at<float>(fr + 28);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 1e+01f);
        at<float>(fr + 20) = vumul(fin(x4), 1e+01f);
        at<float>(fr + 24) = vumul(fin(x5), 1e+01f);
        at<float>(fr + 28) = x6;
        const uint32_t p2 = fr;
        const float x7 = at<float>(p2 + 4);
        const float x8 = at<float>(p2 + 8);
        const float x9 = at<float>(p2 + 12);
        const float x10 = at<float>(fr + 20);
        const float x11 = at<float>(fr + 24);
        const uint32_t p3 = fr;
        at<float>(p3) = vuadd(fin(at<float>(p2)), fin(at<float>(fr + 16)));
        at<float>(p3 + 4) = vuadd(fin(x7), fin(x10));
        at<float>(p3 + 8) = vuadd(fin(x8), fin(x11));
        at<float>(p3 + 12) = x9;
        float xd{};
        const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13a7dbcu);
        const uint32_t p5 = at<int32_t>(p4 + 308);
        const uint32_t p6 = fr;
        const float x12 = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
        const float x13 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p5 + 8)));
        x1 = vusub(fin(at<float>(p6 + 12)), fin(at<float>(p5 + 12)));
        const float x14 = vumul(x13, x13);
        w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(x1)) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x12, x12), x14)) | 0))) > x3 * x3)
            at<int32_t>(p1 + 428) = 0;
        else
            at<int32_t>(p1 + 428) = 10;
    }
    vu.set(31, x1);
    vu.hset(2, w1);
}

// gamecore_sub_013A7E20 (0x13a7e20)
int32_t gamecore_sub_013A7E20(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e30u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c000000ull ^ 0x34000000ull));
}

// gamecore_sub_013A7E58 (0x13a7e58)
int32_t gamecore_sub_013A7E58(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13a7e70u);
    const uint64_t w1 = at<uint64_t>(n2);
    const int32_t n3 = slot::GetCollisionDBPlane(n1, fr, xd, nd, 0x13a7e84u);
    const float x1 = GetPlaneSlopeDegree(n3, fr);
    const float x2 = fabs_(x1);
    int32_t n4{};
    if (7e+01f < fin(x2))
    {
        n4 = 0;
        r_f0 = x2;
        return n4;
    }
    n4 = (int32_t)((w1 & 0x7c000000ull ^ 0x34000000ull) < 1ull);
    r_f0 = x2;
    return n4;
}

// gamecore_sub_013A7EC8 (0x13a7ec8)
void gamecore_sub_013A7EC8(gptr<S7864> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = linkhi<0x13a7edcu>();
    const uint32_t n2 = linkhi<0x13a7ef0u>();
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13a7ef4u);
    for (;;)
    {
        tick(32);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13a7f00u);
        slot::SCRExecBossPreProcess(p1->p_0000, fr, xd, nd, 0x13a7f0cu);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x13a7f14u);
        tick(8);
        updateScriptDataSystem(n4, fr);
        const uint32_t p2 = slot::getSCRDataCtrlWork(n3, fr, xd, nd, 0x13a7f24u);
        const uint32_t p3 = slot::GetCharacterClass(n3, xd, nd, 0x13a7f30u);
        const uint32_t p4 = at<int32_t>(n1 + linklo<0x13a7f3cu>());
        if (at<int32_t>(p3 + 1872) == at<int32_t>(p2 + 16752))
            slot::CharaCtrlResetAllScriptCtrlStatus(at<int32_t>(p4 + 8), fr, xd, nd, 0x13a7f60u);
        else
        {
            tick(8);
            CharaCtrlSetOutsideScriptCtrlStatus(at<int32_t>(p4 + 8), at<int32_t>(at<int32_t>(n2 + linklo<0x13a7f40u>()) + 4), fr);
        }
        tick(8);
        gamecore_sub_013A7CD8(n3, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13a7f70u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13a7f78u);
        slot::scrRunM(1, fr, xd, nd, 0x13a7f80u);
    }
}

// SCRFuncNargaWallCheckMain (0x13a7f88)
uint64_t SCRFuncNargaWallCheckMain(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 224;
    float x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    bool b1{};
    uint64_t w3{}, w4{};
    q128 q1{}, q2{}, q3{}, q4{};
    x5 = fin(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a7fccu);
    p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a7fd8u);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a7fe4u);
    at<int32_t>(p1 + 23200) = 0;
    tick(8);
    n2 = getPassageNum(p2);
    b1 = n2 < 2;
    if (!b1)
        w3 = sx64((int32_t)(b1));
    else
    {
        p4 = at<int32_t>(p3 + 316);
        x6 = fin(at<float>(p4));
        x7 = fin(at<float>(p4 + 4));
        x8 = fin(at<float>(p4 + 8));
        x9 = fin(at<float>(p4 + 12));
        x10 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x10);
        at<float>(fr + 36) = vumul(vuadd(vumul(x8, x7), vumul(x6, x9)), x10);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x10), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 36) = 0;
        x11 = fin(at<float>(fr + 32));
        x12 = fin(at<float>(fr + 36));
        x13 = fin(at<float>(fr + 40));
        x14 = at<float>(fr + 44);
        x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
        at<float>(fr + 32) = vumul(x11, x15);
        at<float>(fr + 36) = vumul(x12, x15);
        at<float>(fr + 40) = vumul(x13, x15);
        at<float>(fr + 44) = x14;
        p5 = at<int32_t>(p3 + 308);
        p6 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
        x16 = at<float>(p6 + 4);
        x17 = at<float>(p6 + 8);
        x18 = at<float>(p6 + 12);
        x19 = at<float>(p5 + 4);
        x20 = at<float>(p5 + 8);
        x21 = at<float>(p5 + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
        at<float>(fr + 20) = vusub(fin(x16), fin(x19));
        at<float>(fr + 24) = vusub(fin(x17), fin(x20));
        at<float>(fr + 28) = vusub(fin(x18), fin(x21));
        at<int32_t>(fr + 20) = 0;
        x22 = fin(at<float>(fr + 16));
        x23 = fin(at<float>(fr + 20));
        x24 = fin(at<float>(fr + 24));
        x25 = at<float>(fr + 28);
        x26 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24))));
        at<float>(fr + 16) = vumul(x22, x26);
        at<float>(fr + 20) = vumul(x23, x26);
        at<float>(fr + 24) = vumul(x24, x26);
        at<float>(fr + 28) = x25;
        slot::iosGetCosf(fin(x4) * 0.017453292f, x27, nd, 0x13a80c8u);
        x28 = vuadd(0.0f, 1.0f);
        x29 = vumul(fin(at<float>(fr + 36)), fin(at<float>(fr + 20)));
        x30 = vumul(fin(at<float>(fr + 40)), fin(at<float>(fr + 24)));
        w3 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)))), vumul(x28, x29)), vumul(x28, x30))) | sx64(asint(x29)) << 32;
        w1 = (uint64_t)(uint32_t)asint(x30) | sx64(asint(at<float>(fr + 28))) << 32;
        if (fin(x27) < fin(asfloat((uint32_t)w3)))
        {
            x31 = at<float>(fr + 20);
            x32 = at<float>(fr + 24);
            x33 = at<float>(fr + 28);
            at<float>(fr + 48) = vumul(fin(at<float>(fr + 16)), x5);
            at<float>(fr + 52) = vumul(fin(x31), x5);
            at<float>(fr + 56) = vumul(fin(x32), x5);
            at<float>(fr + 60) = x33;
            p7 = at<int32_t>(p3 + 308);
            x34 = at<float>(fr + 52);
            x35 = at<float>(fr + 56);
            x36 = at<float>(fr + 60);
            x37 = at<float>(p7 + 4);
            x38 = at<float>(p7 + 8);
            at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(p7)));
            at<float>(fr + 52) = vuadd(fin(x34), fin(x37));
            at<float>(fr + 56) = vuadd(fin(x35), fin(x38));
            at<float>(fr + 60) = x36;
            at<float>(fr + 60) = 1.0f;
            vu.hset(2, w1);
            tick(8);
            n3 = getColiGroupByUserPathWork(p2);
            tick(8);
            n4 = getRealColJudgeFunc(p2);
            n5 = at<int32_t>(p3 + 308);
            at<int32_t>(fr) = 0;
            n6 = slot::ClipCollisionDirectCallBack(fr + 64, n5, fr + 48, n3, 0, 0, 0, n4, fr, xd, nd, 0x13a8170u);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n6 == 0)
            {
                q1 = at<q128>(fr + 48);
                at<q128>(p1 + 23168) = q1;
                q2 = at<q128>(fr + 16);
                at<int32_t>(p1 + 23200) = 3;
                at<q128>(p1 + 23184) = q2;
                w1 = q1.hi;
                w2 = q2.hi;
                w3 = q1.lo;
            }
            else
            {
                p8 = at<int32_t>(p3 + 308);
                x39 = vusub(fin(at<float>(fr + 128)), fin(at<float>(p8)));
                x40 = vusub(fin(at<float>(fr + 136)), fin(at<float>(p8 + 8)));
                x41 = vusqrt(vuadd(vumul(x39, x39), vumul(x40, x40)));
                if (x41 >= fin(x2))
                    w3 = sx64(asint(x41));
                else if (x41 >= 2e+01f)
                {
                    w4 = slot::nico_GetGeometryPointerAttr(fr + 64, fr, xd, nd, 0x13a81d0u);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    w3 = w4 & 0x1e00000ull;
                    if (w3 != 0xa00000ull)
                    {
                        if (fin(x1) > x41)
                            goto L_13a8230;
                        at<int32_t>(p1 + 23200) = 1;
                        q3 = at<q128>(fr + 128);
                        at<q128>(p1 + 23168) = q3;
                        q4 = at<q128>(fr + 16);
                        at<q128>(p1 + 23184) = q4;
                        w1 = q4.hi;
                        w2 = q3.hi;
                        w3 = q4.lo;
                        goto L_13a8230;
                    }
                }
                else
                {
                    at<int32_t>(p1 + 23200) = 2;
                    w3 = 2ull;
                }
            }
        }
    }
L_13a8230:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return w3;
}

// SCRConditionNargaWallCheck2 (0x13a8258)
int32_t SCRConditionNargaWallCheck2(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a8280u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a828cu);
    tick(8);
    const int32_t n2 = getPassageNum(p1);
    if (n2 >= 2)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x3 = at<float>(p1 + 116);
    const float x4 = at<float>(p1 + 120);
    const float x5 = at<float>(p1 + 124);
    const float x6 = at<float>(p3 + 4);
    const float x7 = at<float>(p3 + 8);
    const float x8 = at<float>(p3 + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 112)), fin(at<float>(p3)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = vusub(fin(x5), fin(x8));
    at<int32_t>(fr + 20) = 0;
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = at<float>(fr + 28);
    const float x13 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    at<float>(fr + 16) = vumul(x9, x13);
    at<float>(fr + 20) = vumul(x10, x13);
    at<float>(fr + 24) = vumul(x11, x13);
    at<float>(fr + 28) = x12;
    const float x14 = at<float>(fr + 20);
    const float x15 = at<float>(fr + 24);
    const float x16 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x14), x2);
    at<float>(fr + 24) = vumul(fin(x15), x2);
    at<float>(fr + 28) = x16;
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x17 = at<float>(fr + 20);
    const float x18 = at<float>(fr + 24);
    const float x19 = at<float>(fr + 28);
    const float x20 = at<float>(p4 + 4);
    const float x21 = at<float>(p4 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 20) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 24) = vuadd(fin(x18), fin(x21));
    at<float>(fr + 28) = x19;
    at<float>(fr + 28) = 1.0f;
    tick(8);
    const int32_t n4 = getColiGroupByUserPathWork(p1);
    tick(8);
    const int32_t n5 = getRealColJudgeFunc(p1);
    const int32_t n6 = at<int32_t>(p2 + 308);
    at<int32_t>(fr) = 0;
    return slot::ClipCollisionDirectCallBack(fr + 32, n6, fr + 16, n4, 0, 0, 0, n5, fr, xd, nd, 0x13a8358u);
}

// SCRFuncNargaSetWallAttainPos (0x13a8378)
int32_t SCRFuncNargaSetWallAttainPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a839cu);
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a83a8u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a83b4u);
    const float x3 = at<float>(p1 + 23188);
    const float x4 = at<float>(p1 + 23192);
    const float x5 = at<float>(p1 + 23196);
    at<float>(fr) = vumul(fin(at<float>(p1 + 23184)), x2);
    at<float>(fr + 4) = vumul(fin(x3), x2);
    at<float>(fr + 8) = vumul(fin(x4), x2);
    at<float>(fr + 12) = x5;
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    const float x8 = at<float>(fr + 12);
    const float x9 = at<float>(p3 + 4);
    const float x10 = at<float>(p3 + 8);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p3)));
    at<float>(fr + 4) = vuadd(fin(x6), fin(x9));
    at<float>(fr + 8) = vuadd(fin(x7), fin(x10));
    at<float>(fr + 12) = x8;
    at<float>(fr + 12) = 1.0f;
    const int32_t n3 = setAttainmentPosAndLock(n2, fr);
    return n3;
}

// SCRFuncNargaSetWallAttainDir (0x13a8418)
int32_t SCRFuncNargaSetWallAttainDir(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a8434u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a8440u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a844cu);
    const uint32_t p4 = at<int32_t>(p3 + 308);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x1 = at<float>(p5 + 4);
    const float x2 = at<float>(p5 + 8);
    const float x3 = at<float>(p5 + 12);
    const float x4 = at<float>(p4 + 4);
    const float x5 = at<float>(p4 + 8);
    const float x6 = at<float>(p4 + 12);
    at<float>(p1 + 23184) = vusub(fin(at<float>(p5)), fin(at<float>(p4)));
    at<float>(p1 + 23188) = vusub(fin(x1), fin(x4));
    at<float>(p1 + 23192) = vusub(fin(x2), fin(x5));
    at<float>(p1 + 23196) = vusub(fin(x3), fin(x6));
    at<int32_t>(p1 + 23188) = 0;
    const float x7 = fin(at<float>(p1 + 23184));
    const float x8 = fin(at<float>(p1 + 23188));
    const float x9 = fin(at<float>(p1 + 23192));
    const float x10 = at<float>(p1 + 23196);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(p1 + 23184) = vumul(x7, x11);
    at<float>(p1 + 23188) = vumul(x8, x11);
    at<float>(p1 + 23192) = vumul(x9, x11);
    at<float>(p1 + 23196) = x10;
    return p1 + 23184;
}

// SCRFuncNargaFloatMain (0x13a84b0)
int32_t SCRFuncNargaFloatMain(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x4 = fin(x2);
    const float x5 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a84dcu);
    const float x6 = fin(at<float>(p1 + 16548));
    if (x6 < x5)
        x1 = (fin(x1) - x4) * fdiv(x6, x5) + x4;
    const int32_t n2 = at<int32_t>(p1 + 15632 + 188);
    const float x7 = at<float>(p1 + 15632 + 196);
    return setOffsetParamWormCtrlWork(n1, p1 + 15632, n2, x1, x7, fr + 48);
}

// SCRFuncNargaSetPlayerDamage (0x13a8538)
uint32_t SCRFuncNargaSetPlayerDamage(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a854cu);
    at<int32_t>(p1 + 23204) = n2;
    return p1;
}

// SCRFuncNargaSetPlayerAttainmentPos (0x13a8560)
int32_t SCRFuncNargaSetPlayerAttainmentPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    float xd{}, x2{}, x3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a8584u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8590u);
    tick(8);
    n2 = getPassageNum(p1);
    if (n2 == 1)
    {
        tick(8);
        n3 = getColiGroupByUserPathWork(p1);
        tick(8);
        n4 = getRealColJudgeFunc(p1);
        n5 = at<int32_t>(p2 + 308);
        n6 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        at<int32_t>(fr) = 0;
        n7 = slot::ClipCollisionDirectCallBack(fr + 16, n5, n6, n3, 0, 0, 0, n4, fr, xd, nd, 0x13a85e8u);
        if (n7 != 0)
        {
            p3 = at<int32_t>(p1 + 16508);
            p4 = at<int32_t>(p3 + 308);
            x2 = vusub(fin(at<float>(p4)), fin(at<float>(fr + 80)));
            x3 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(fr + 88)));
            if (vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) >= fin(x1))
                goto L_13a863c;
            tick(8);
            n8 = setAttainmentPos(p1, fr + 80);
            return n8;
        }
    }
    p3 = at<int32_t>(p1 + 16508);
L_13a863c:;
    tick(8);
    n8 = setAttainmentPos(p1, at<int32_t>(p3 + 308));
    return n8;
}

// SCRConditionNargaWallCheck (0x13a8668)
int32_t SCRConditionNargaWallCheck(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a867cu);
    return (int32_t)((n2 ^ at<int32_t>(p1 + 23200)) == 0);
}

// SCRConditionNargaPlayerDamage (0x13a8698)
int32_t SCRConditionNargaPlayerDamage(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86a8u);
    return (int32_t)(at<int32_t>(p1 + 23204) != 0);
}

// SCRFuncNargaWayVolumeMain (0x13a86c0)
int32_t SCRFuncNargaWayVolumeMain(int32_t n1, gptr<S7865> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a86e0u);
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n4 = at<int32_t>(p3 + 8);
    if (n4 == 0)
        return p3;
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8748u);
    const int32_t n5 = at<int32_t>(p4 + 308);
    return CheckCollisionInsideOfSurfaceXZ(n2 + 23208, n4, n5, fr + 32, xd);
}

// SCRConditionNargaWallNear (0x13a8788)
int32_t SCRConditionNargaWallNear(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13a87a4u);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 23208) & w1) < 1ull);
}

// SCRConditionNargaStruggleStart (0x13a87d0)
int32_t SCRConditionNargaStruggleStart(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13a87fcu);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13a8808u);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x3 = fin(at<float>(p2));
    const float x4 = fin(at<float>(p2 + 4));
    const float x5 = fin(at<float>(p2 + 8));
    const float x6 = fin(at<float>(p2 + 12));
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x7);
    at<float>(fr + 20) = vumul(vuadd(vumul(x5, x4), vumul(x3, x6)), x7);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x7), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr + 16) = vumul(x8, x12);
    at<float>(fr + 20) = vumul(x9, x12);
    at<float>(fr + 24) = vumul(x10, x12);
    at<float>(fr + 28) = x11;
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x13), x2);
    at<float>(fr + 24) = vumul(fin(x14), x2);
    at<float>(fr + 28) = x15;
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = at<float>(p3 + 4);
    const float x20 = at<float>(p3 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p3)));
    at<float>(fr + 20) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 24) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 28) = x18;
    at<float>(fr + 28) = 1.0f;
    tick(8);
    const int32_t n3 = getColiGroupByUserPathWork(n2);
    tick(8);
    const int32_t n4 = getRealColJudgeFunc(n2);
    const int32_t n5 = at<int32_t>(p1 + 308);
    at<int32_t>(fr) = 0;
    float x21{};
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 32, n5, fr + 16, n3, 0, 0, 0, n4, fr, x21, nd, 0x13a88f0u);
    if (n6 == 0)
    {
        r_f0 = x21;
        return 0;
    }
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(fr + 32, fr, x21, nd, 0x13a8900u);
    if ((w1 & 0x1e00000ull) != 0x200000ull)
    {
        const uint64_t w2 = slot::nico_GetGeometryPointerAttr(fr + 32, fr, x21, nd, 0x13a8918u);
        if ((w2 & 0x1e00000ull) != 0x800000ull)
        {
            const uint64_t w3 = slot::nico_GetGeometryPointerAttr(fr + 32, fr, x21, nd, 0x13a8930u);
            if ((w3 & 0x1e00000ull) != 0xa00000ull)
            {
                r_f0 = x21;
                return 0;
            }
        }
    }
    r_f0 = x21;
    return 1;
}

// constructor_nico_sight_on (0x13a8978)
void constructor_nico_sight_on(gptr<S7866> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    constructor_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    p1->i32_014c = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0150 = q1;
    vu.hset(3, q1.hi);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 352, 9.0f, 3.1415925f, 4.5f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 352, 1, 0, 0);
    p1->i32_01a0 = 0;
    p1->i32_01a4 = 0;
    p1->q_01b0 = g::q_001e0fd0;
    p1->q_01c0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fd0;
    p1->i32_01e0 = 0;
    p1->q_01d0 = q2;
    q128 q3 = g::q_001e0fc0;
    p1->f32_0208 = 0.0f;
    p1->q_01f0 = q3;
    p1->f32_0204 = 0.0f;
    p1->f32_0200 = 0.0f;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 524, 9.0f, -1.0f, 4.5f, -1.0f);
    constructor_double_spring_interp_cntrl((uint32_t)p1 + 556, 0.0001f);
    set_param_double_spring_interp_common((uint32_t)p1 + 556, 12.0f, -1.0f, 6.0f, -1.0f);
    constructor_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 0.0001f, 0.0f);
    set_param_double_spring_interp_common((uint32_t)p1 + 592, 12.0f, -1.0f, 6.0f, -1.0f);
    set_rot_radi_value_flag_double_spring_interp_cntrl3D((uint32_t)p1 + 592, 1, 0, 0);
    p1->i32_0290 = 0;
    p1->f32_02c4 = 0.0f;
    p1->f32_029c = 0.0f;
    p1->f32_02a4 = 0.0f;
    p1->f32_02a0 = 0.0f;
    p1->f32_02ac = 0.0f;
    p1->f32_02a8 = 0.0f;
    p1->f32_02b4 = 0.0f;
    p1->f32_02b0 = 0.0f;
    p1->f32_02d4 = 0.0f;
    p1->f32_02d0 = 0.0f;
    p1->f32_02cc = 0.0f;
    p1->f32_02c8 = 0.0f;
    p1->i32_0294 = 0;
    p1->i32_0298 = 0;
    p1->i32_02c0 = 0;
    p1->i32_02bc = 0;
    p1->i32_02b8 = 0;
}

// gamecore_sub_013A8BB8 (0x13a8bb8)
void gamecore_sub_013A8BB8(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    tick(8);
    const int32_t n2 = get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::get_game_camera(n2, xd, nd, 0x13a8bfcu);
    tick(8);
    get_snipe_position_decide_parameter_game_camera(fr + 16, fr + 32, n3, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    get_hope_camera_direction_nico_sight_on(fr + 80, p1, fr);
    tick(8);
    CAM_get_camera_space_axisXY(fr + 48, fr + 64, fr + 80, 0.0f, fr, xd);
    tick(8);
    GAMEUTIL_get_offset_position_by_option_space((uint32_t)p1 + 448, fr + 16, fr + 32, 1, fr + 48, fr + 64, fr + 80, fr);
    tick(8);
    gamecore_sub_013A8D58(fr + 96, p1, fr + 48, fr + 64, fr + 80, fr);
    uint64_t w1 = vu.hget(2);
    const float x2 = -at<float>(fr + 40);
    const float x3 = at<float>(fr + 100);
    const float x4 = at<float>(fr + 104);
    const float x5 = at<float>(fr + 108);
    at<float>(fr + 112) = vx::mul(at<float>(fr + 96), x2);
    at<float>(fr + 116) = vx::mul(x3, x2);
    at<float>(fr + 120) = vx::mul(x4, x2);
    at<float>(fr + 124) = x5;
    const float x6 = p1->f32_01c4;
    const float x7 = p1->f32_01c8;
    const float x8 = p1->f32_01cc;
    const float x9 = at<float>(fr + 116);
    const float x10 = at<float>(fr + 120);
    p1->f32_01c0 = vx::add(p1->f32_01c0, at<float>(fr + 112));
    p1->f32_01c4 = vx::add(x6, x9);
    p1->f32_01c8 = vx::add(x7, x10);
    p1->f32_01cc = x8;
    const float x11 = at<float>(fr + 100);
    const float x12 = at<float>(fr + 104);
    const float x13 = at<float>(fr + 108);
    at<float>(fr + 112) = vx::mul(at<float>(fr + 96), x1);
    at<float>(fr + 116) = vx::mul(x11, x1);
    at<float>(fr + 120) = vx::mul(x12, x1);
    at<float>(fr + 124) = x13;
    const float x14 = p1->f32_01c4;
    const float x15 = p1->f32_01c8;
    const float x16 = p1->f32_01cc;
    const float x17 = at<float>(fr + 116);
    const float x18 = at<float>(fr + 120);
    p1->f32_01d0 = vx::add(p1->f32_01c0, at<float>(fr + 112));
    p1->f32_01d4 = vx::add(x14, x17);
    p1->f32_01d8 = vx::add(x15, x18);
    p1->f32_01dc = x16;
    p1->i32_01e0 = 0;
    if (n1 == 0)
    {
        tick(8);
        const int32_t n4 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
        const int32_t n5 = p1->p_0008;
        at<int32_t>(fr) = n4;
        const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 128, (uint32_t)p1 + 448, (uint32_t)p1 + 464, n5, g::a_01128818, 0, 0, g::a_01123650, fr, xd, nd, 0x13a8d10u);
        w1 = vu.hget(2);
        if (n6 != 1)
        {
            vu.hset(2, w1);
            return;
        }
        q128 q1 = at<q128>(fr + 192);
        p1->q_01d0 = q1;
        p1->i32_01e0 = n6;
        w1 = q1.hi;
    }
    vu.hset(2, w1);
}

// gamecore_sub_013A8D58 (0x13a8d58)
void gamecore_sub_013A8D58(gptr<S1105> p1, gptr<S1105> p2, gptr<S2731> p3, gptr<S2732> p4, gptr<S2733> p5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    float x1{}, x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    uint32_t nd{}, p6{}, p7{}, p8{}, p9{}, p10{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w3{};
    n1 = p2->p_0004;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    n2 = GAMEUTIL_get_riding_horse_object(n1);
    if (n2 == 0)
        p2->i32_01a4 = 0;
    else
    {
        at<int32_t>(fr + 48) = 1;
        n3 = GAMEUTIL_get_horse_move_status(fr + 48, n2);
        n4 = GAMEUTIL_is_player_obj_standing_on_horse(p2->p_0004);
        if (n4 != 1)
        {
            if (n3 != 1)
            {
                x1 = 0.0f;
                x2 = 0.0f;
                x3 = 0.0f;
            }
            else
            {
                x1 = 0.01f;
                x2 = 0.19999999f;
                x3 = 0.19999999f;
            }
        }
        else
        {
            x1 = 0.015f;
            x2 = 2.0f;
            x3 = 0.29999998f;
        }
        if (!xlt(0.0f, x1))
            p2->i32_01a4 = 0;
        else
        {
            p6 = slot::GetLayoutClass(p2->p_0004, fr, xd, nd, 0x13a8e54u);
            q1 = at<q128>(at<int32_t>(p6 + 308));
            at<q128>(fr + 16) = q1;
            vu.hset(2, q1.hi);
            p7 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13a8e68u);
            p8 = at<int32_t>(p7 + 308);
            x4 = at<float>(fr + 20);
            x5 = at<float>(fr + 24);
            x6 = at<float>(fr + 28);
            x7 = at<float>(p8 + 4);
            x8 = at<float>(p8 + 8);
            p9 = fr;
            at<float>(p9) = vx::sub(at<float>(fr + 16), at<float>(p8));
            at<float>(p9 + 4) = vx::sub(x4, x7);
            at<float>(p9 + 8) = vx::sub(x5, x8);
            at<float>(p9 + 12) = x6;
            if (p2->i32_01a4 != 1)
            {
                q2 = at<q128>(fr);
                w3 = q2.lo;
                w2 = q2.hi;
                w1 = q1.hi;
            }
            else
            {
                p10 = fr;
                x9 = at<float>(p10 + 4);
                x10 = at<float>(p10 + 8);
                x11 = at<float>(p10 + 12);
                x12 = p2->f32_01b4;
                x13 = p2->f32_01b8;
                at<float>(fr + 32) = vx::sub(at<float>(p10), p2->f32_01b0);
                at<float>(fr + 36) = vx::sub(x9, x12);
                at<float>(fr + 40) = vx::sub(x10, x13);
                at<float>(fr + 44) = x11;
                GAMEUTIL_get_divide_vector_value(fr + 52, fr + 56, 0, fr + 32, p3, p4, p5);
                w1 = vu.hget(2);
                x14 = at<float>(fr + 56);
                x15 = xmul(at<float>(fr + 52), x2);
                at<float>(fr + 52) = x15;
                at<float>(fr + 56) = xmul(x14, x3);
                if (!xlt(x15, 0.0f))
                {
                    if (!xlt(x1, x15))
                    {
                        x16 = at<float>(fr + 56);
                        goto L_13a8f30;
                    }
                }
                else if (!xlt(x1, -x15))
                {
                    x16 = at<float>(fr + 56);
                    goto L_13a8f30;
                }
                if (!xle(0.0f, x15))
                    at<float>(fr + 52) = -x1;
                else
                    at<float>(fr + 52) = x1;
                x16 = at<float>(fr + 56);
L_13a8f30:;
                if (!xlt(x16, 0.0f))
                {
                    if (!xlt(x1, x16))
                    {
                        n5 = p2->i32_0298;
                        goto L_13a8f88;
                    }
                }
                else if (!xlt(x1, -x16))
                {
                    n5 = p2->i32_0298;
                    goto L_13a8f88;
                }
                if (!xle(0.0f, x16))
                    at<float>(fr + 56) = -x1;
                else
                    at<float>(fr + 56) = x1;
                n5 = p2->i32_0298;
L_13a8f88:;
                q3 = at<q128>(fr);
                if (n5 != 1)
                {
                    w3 = q3.lo;
                    w2 = q3.hi;
                    goto L_13a8fa8;
                }
                at<float>(fr + 52) = -at<float>(fr + 52);
                q4 = at<q128>(fr);
                w3 = q4.lo;
                w2 = q4.hi;
            }
L_13a8fa8:;
            p2->i32_01a4 = 1;
            p2->q_01b0 = q128{w3, w2};
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    x17 = get_merge_yaw_nico_yaw_pitch_cntrl((uint32_t)p2 + 12, fr);
    x18 = GAMEUTIL_increase_yaw(0, x17, at<float>(fr + 52));
    x19 = get_merge_pitch_nico_yaw_pitch_cntrl((uint32_t)p2 + 12);
    x20 = GAMEUTIL_increase_pitch(0, 0, x19, at<float>(fr + 56), 1.4835298f, -1.4835298f);
    GAMEUTIL_get_direction_by_yaw_pitch(p1, x18, x20, fr);
}

// gamecore_sub_013A9060 (0x13a9060)
float gamecore_sub_013A9060(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    int32_t n2{}, n3{}, n4{}, n5{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{};
    uint32_t nd{}, p2{};
    q128 q1{};
    bool b1{};
    n2 = p1->p_0004;
    at<float>(fr + 36) = 0.0f;
    at<float>(fr + 32) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n2, fr);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 32, fr + 36, fr, fr, xd);
    x3 = at<float>(fr + 32);
    lib::memset(fr + 16, 0, 16);
    p2 = slot::GetLayoutClass(p1->p_0004, fr, xd, nd, 0x13a90e8u);
    x4 = p1->f32_029c;
    q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = xadd(at<float>(fr + 4), x4);
    x5 = p1->f32_01d4;
    x6 = p1->f32_01d8;
    x7 = p1->f32_01dc;
    x8 = at<float>(fr + 4);
    x9 = at<float>(fr + 8);
    p1->f32_01f0 = vx::sub(p1->f32_01d0, at<float>(fr));
    p1->f32_01f4 = vx::sub(x5, x8);
    p1->f32_01f8 = vx::sub(x6, x9);
    p1->f32_01fc = x7;
    vu.hset(2, q1.hi);
    GAMEUTIL_check_and_get_normalize_vector((uint32_t)p1 + 496, 0, (uint32_t)p1 + 496, xd);
    GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 512, (uint32_t)p1 + 516, (uint32_t)p1 + 496, fr, xd);
    x10 = gamecore_sub_013A93A8(p1, n1, x1, x2, fr);
    x11 = GAMEUTIL_increase_yaw(0, p1->f32_0200, x10);
    n3 = p1->i32_02bc;
    p1->f32_0208 = x11;
    if (n3 == 1 || p1->i32_02c0 == 1)
    {
        x12 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c4);
        x13 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c8);
        x14 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02cc);
        GAMEUTIL_get_limit_clip_yaw_abs(0, p1->f32_0208, x12, x13, x14, x15);
        p1->f32_0208 = x15;
    }
    if (n1 != 1)
    {
        x16 = p1->f32_02b0;
        at<float>(fr + 20) = p1->f32_0204;
        if (!xeq(x16, 0.0f))
            x17 = p1->f32_0280;
        else
        {
            if (xeq(p1->f32_02b4, 0.0f))
            {
                doit_double_spring_interp_cntrl((uint32_t)p1 + 556, 0, 0.0f, g::f32_014657d0, fr, xd);
                x18 = g::f32_014657d0;
                at<float>(fr + 16) = p1->f32_0208;
                doit_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16, 0, x18, fr, x19);
                n4 = p1->i32_02b8;
                goto L_13a9318;
            }
            x17 = p1->f32_0280;
        }
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x17, p1->f32_0208, x20);
        if (!xle(0.0f, x20))
        {
            x21 = p1->f32_02b4;
            b1 = xlt(x21, x20);
        }
        else
            b1 = xlt(x20, p1->f32_02b0);
        n5 = b1 ? 0 : 1;
        if (n5 == 1)
            x20 = p1->f32_0248;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 556, 0, x20, g::f32_014657d0, fr, xd);
        if (n5 != 1)
        {
            x22 = p1->f32_0280;
            at<float>(fr + 16) = x22;
        }
        else
        {
            x23 = GAMEUTIL_increase_yaw(0, p1->f32_0208, -p1->f32_0248);
            at<float>(fr + 16) = x23;
        }
        doit_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16, 0, g::f32_014657d0, fr, x19);
        n4 = p1->i32_02b8;
L_13a9318:;
        if (n4 != 1)
            return x19;
        x24 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02c4);
        x25 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02d0);
        x26 = GAMEUTIL_increase_yaw(0, x3, p1->f32_02d4);
        GAMEUTIL_get_limit_clip_yaw_abs(0, p1->f32_0280, x24, x25, x26, x19);
        p1->f32_0280 = x19;
        return x19;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 556, 0.0f, xd);
    at<float>(fr + 16) = x3;
    x19 = reset_double_spring_interp_cntrl3D((uint32_t)p1 + 592, fr + 16);
    return x19;
}

// gamecore_sub_013A93A8 (0x13a93a8)
float gamecore_sub_013A93A8(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    if (n1 != 1)
    {
        n2 = p1->p_0000;
        if (n2 != 1)
        {
            x3 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0150, x4);
            if (xle(0.34906584f, x4))
                n3 = 1;
            else
                n3 = xle(x4, -0.34906584f) ? -1 : 0;
        }
        else
        {
            n4 = is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
            if (n4 != n2)
                n3 = 0;
            else
                n3 = !xlt(0.0f, x1) ? -1 : 1;
        }
        if (n3 != 1)
        {
            if (n3 != -1)
            {
                x5 = p1->f32_02a0;
                x6 = p1->f32_0228;
                if (xlt(x5, x6))
                    goto L_13a94d4;
                x5 = p1->f32_02a4;
                if (!xlt(x6, x5))
                {
                    x5 = x6;
                    goto L_13a94d4;
                }
            }
            else
                x5 = p1->f32_02ac;
        }
        else
            x5 = p1->f32_02a8;
L_13a94d4:;
        doit_double_spring_interp_cntrl((uint32_t)p1 + 524, 0, x5, g::f32_014657d0, fr + 48, x7);
        return x7;
    }
    reset_double_spring_interp_cntrl((uint32_t)p1 + 524, 0.0f, x8);
    return x8;
}

// doit_nico_sight_on (0x13a9508)
void doit_nico_sight_on(gptr<S7867> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    const int32_t n1 = is_doing_nico_sight_on(p1);
    if (n1 != 1)
        return;
    tick(8);
    gamecore_sub_013A9710(p1, x2, x3, fr);
    tick(8);
    gamecore_sub_013A8BB8(p1, 0, x1, fr);
    tick(8);
    gamecore_sub_013A9060(p1, 0, x2, x3, fr);
    p1->i32_014c = 0;
    const int32_t n2 = p1->i32_0294;
    float xd{};
    if (n2 != 2)
    {
        if (n2 != n1)
            return;
        const int32_t n3 = p1->i32_02b8;
        if (n3 != n2)
            return;
        const int32_t n4 = p1->p_0004;
        at<float>(fr + 20) = 0.0f;
        at<float>(fr + 16) = 0.0f;
        tick(8);
        GAMEUTIL_get_local_directionZ(fr, n4, fr);
        tick(8);
        GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
        tick(8);
        const float x4 = GAMEUTIL_increase_yaw(0, at<float>(fr + 16), p1->f32_02c4);
        tick(8);
        const float x5 = GAMEUTIL_get_difference_yaw_and_yaw(x4, p1->f32_0200);
        if (xle(2.2689278f, x5))
            p1->i32_014c = n3;
        return;
    }
    int32_t n5{};
    uint32_t nd{};
    if (p1->i32_0000 != n1)
    {
        tick(8);
        const float x6 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        tick(8);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x6, p1->f32_0150);
        n5 = xle(0.17453292f, x7) ? 1 : 0;
    }
    else
    {
        tick(8);
        const float x8 = get_base_yaw_move_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        const int32_t n6 = slot::GAMEUTIL_is_nearly_equal_zero(x8, 0.00029999999f, xd, nd, 0x13a95bcu);
        n5 = n6 != 0 ? 0 : 1;
    }
    if (n5 == 1)
    {
        tick(8);
        float x9{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(p1->f32_0280, p1->f32_0270, x9);
        const int32_t n7 = slot::GAMEUTIL_is_nearly_equal_zero(x9, 0.00029999999f, xd, nd, 0x13a962cu);
        if (n7 == 0)
        {
            if (!xlt(0.0f, x9))
            {
                tick(8);
                gamecore_sub_013AA590(p1, fr);
            }
            else
            {
                tick(8);
                gamecore_sub_013AA5B8(p1, fr);
            }
        }
    }
    tick(8);
    gamecore_sub_013AA540(p1, p1->f32_0280, fr);
}

// gamecore_sub_013A9710 (0x13a9710)
void gamecore_sub_013A9710(gptr<S7874> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    float x3{}, x4{}, x5{}, x6{}, xd{};
    uint32_t p2{};
    if (p1->i32_014c != 1)
    {
        n1 = p1->p_0000;
        gamecore_sub_013A9A88(p1, x1, x2, fr);
        if (p1->i32_0290 != 0)
        {
            n2 = p1->p_0000;
            if (n2 != 1)
            {
                x3 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
                GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x3, p1->f32_0150, x4);
                n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
                if (n3 == 0)
                    n3 = p1->p_0004;
                p2 = GAMEUTIL_get_motion_kind(n3);
                if (p2 == 0)
                    n4 = 1;
                else
                    n4 = at<int32_t>(p2 + 116) != 0 ? 0 : 1;
                if (n1 != 2)
                    p1->i32_01a0 = 0;
                if (n4 != 1)
                {
                    x5 = !xlt(x4, 0.0f) ? x4 : -x4;
                    x6 = GAMEUTIL_get_dist_ratio(x5, 0.17453292f, 0.6981317f);
                    if (!xlt(x4, 0.0f))
                    {
                        if (!xlt(0.17453292f, x4))
                            goto L_13a99b8;
                    }
                    else if (!xlt(x4, -0.17453292f))
                        goto L_13a99b8;
                    if (!xlt(0.0f, x4))
                    {
                        gamecore_sub_013AA590(p1, fr);
                        SCRPlayableCharaTurnDirectInput(p1->p_0004, -x6);
                        goto L_13a99b0;
                    }
                    gamecore_sub_013AA5B8(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x6);
                    goto L_13a99b0;
L_13a99b8:;
                    gamecore_sub_013AA6F0(p1, fr);
                    SCRPlayableCharaTurnDirectInput(p1->p_0004, x6);
                    p1->i32_01a0 = 0;
                    goto L_13a99d0;
                }
                if (!xlt(x4, 0.0f))
                {
                    if (!xlt(0.26179937f, x4))
                        goto L_13a98f0;
                }
                else if (!xlt(0.26179937f, -x4))
                    goto L_13a98f0;
                if (!xlt(0.0f, x4))
                {
                    gamecore_sub_013AA590(p1, fr);
                    goto L_13a99b0;
                }
                gamecore_sub_013AA5B8(p1, fr);
                goto L_13a99b0;
L_13a98f0:;
                gamecore_sub_013AA6F0(p1, fr);
                p1->i32_01a0 = 0;
                goto L_13a99d0;
L_13a99b0:;
                p1->i32_01a0 = 1;
L_13a99d0:;
                gamecore_sub_013AA5E0(p1, n1, 0, fr);
                n5 = p1->p_0004;
            }
            else
            {
                n6 = is_predict_to_acting_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
                if (n6 == n2)
                {
                    if (xlt(0.0f, x1))
                    {
                        gamecore_sub_013AA5B8(p1, fr);
                        n5 = p1->p_0004;
                        goto L_13a99e4;
                    }
                    if (xlt(x1, 0.0f))
                    {
                        gamecore_sub_013AA590(p1, fr);
                        n5 = p1->p_0004;
                        goto L_13a99e4;
                    }
                }
                gamecore_sub_013AA6F0(p1, fr);
                n5 = p1->p_0004;
            }
L_13a99e4:;
            at<float>(fr + 20) = 0.0f;
            at<float>(fr + 16) = 0.0f;
            GAMEUTIL_get_local_directionZ(fr, n5, fr);
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
            set_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, at<float>(fr + 16));
            n7 = p1->p_0000;
        }
        else
        {
            if ((uint32_t)p1->p_0000 != 2)
                goto L_13a9a38;
            gamecore_sub_013AA5E0(p1, n1, 1, fr);
            n7 = p1->p_0000;
        }
        if (n7 == 2)
            goto L_13a9a24;
L_13a9a38:;
        set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0);
        goto L_13a9a44;
    }
    p1->p_0000 = 1;
L_13a9a24:;
    set_temp_stop_base_rot_flag_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 1);
L_13a9a44:;
    doit_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x1, x2, fr);
}

// gamecore_sub_013A9A88 (0x13a9a88)
void gamecore_sub_013A9A88(gptr<S7874> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    uint64_t w1{};
    q128 q1{};
    n1 = get_main_cameraman();
    n2 = slot::get_game_camera(n1, xd, nd, 0x13a9accu);
    n3 = is_enable_base_yaw_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    if (n3 == 1)
    {
        n4 = is_enable_base_pitch_rot_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        if ((n4 != n3 || !xeq(x1, 0.0f)) || !xeq(x2, 0.0f))
            goto L_13a9bb4;
        n5 = get_boss_interest_position_game_camera(fr, n2);
        w1 = vu.hget(3);
        if (n5 != n4)
            goto L_13a9bb4;
        get_look_at_position_game_camera(fr + 16, n2);
        x3 = at<float>(fr + 4);
        x4 = at<float>(fr + 8);
        x5 = at<float>(fr + 12);
        x6 = at<float>(fr + 20);
        x7 = at<float>(fr + 24);
        at<float>(fr + 32) = vx::sub(at<float>(fr), at<float>(fr + 16));
        at<float>(fr + 36) = vx::sub(x3, x6);
        at<float>(fr + 40) = vx::sub(x4, x7);
        at<float>(fr + 44) = x5;
        n6 = GAMEUTIL_check_and_get_normalize_vector(fr + 32, 0, fr + 32, xd);
        if (n6 == n5)
        {
            n7 = GAMEUTIL_get_yaw_pitch_by_direction((uint32_t)p1 + 336, (uint32_t)p1 + 340, fr + 32, fr, xd);
            if (n7 == n6)
            {
                x8 = GAMEUTIL_increase_yaw(0, p1->f32_0150, -p1->f32_0088);
                p1->f32_0150 = x8;
                p1->p_0000 = 2;
                vu.hset(3, w1);
                return;
            }
        }
    }
L_13a9bb4:;
    q1 = g::q_001e0f90;
    p1->p_0000 = 1;
    p1->q_0150 = q1;
    w1 = q1.hi;
    vu.hset(3, w1);
}

// get_object_local_merge_yaw_nico_sight_on (0x13a9bf8)
float get_object_local_merge_yaw_nico_sight_on(gptr<S7882> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->p_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n1, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    float x1{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(fr + 16), p1->f32_0280, x1);
    const float x2 = GAMEUTIL_increase_yaw(0, x1, p1->f32_0248);
    return x2;
}

// get_radiate_direction_nico_sight_on (0x13a9c60)
void get_radiate_direction_nico_sight_on(int32_t n1, gptr<S2584> p1, uint32_t sp)
{
    const float x1 = GAMEUTIL_increase_yaw(0, p1->f32_0280, p1->f32_0248);
    const float x2 = GAMEUTIL_increase_pitch(0, 0, p1->f32_0284, 0.0f, 1.4835298f, -1.4835298f);
    GAMEUTIL_get_direction_by_yaw_pitch(n1, x1, x2, sp);
}

// is_enable_reach_src_yaw_nico_sight_on (0x13a9ce0)
int32_t is_enable_reach_src_yaw_nico_sight_on(gptr<S7883> p1, gptr<S7884> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    if (p1 != 0)
        p1->i32_0000 = 0;
    const int32_t n1 = p2->i32_02b8;
    if (n1 != 1)
        return 1;
    const int32_t n3 = p2->i32_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n3, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    const float x2 = at<float>(fr + 16);
    const float x3 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02c4);
    float x4{};
    if (p2->i32_02bc != n1)
        x4 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02d0);
    else
        x4 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02c8);
    float x6{};
    if (p2->i32_02c0 != 1)
    {
        const float x5 = p2->f32_02d4;
        x6 = GAMEUTIL_increase_yaw(0, x2, x5);
    }
    else
        x6 = GAMEUTIL_increase_yaw(0, x2, p2->f32_02cc);
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x3, x4, x6, xd);
    int32_t n2{};
    if (n4 != 0)
        n2 = 1;
    else
    {
        if (p1 != 0)
        {
            float x7{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, x1, x7);
            float x8{};
            GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x6, x1, x8);
            const float x9 = !xlt(x7, 0.0f) ? x7 : -x7;
            if (!xlt(x8, 0.0f))
            {
                if (!xlt(x9, x8))
                    p1->f32_0000 = x8;
                else
                    p1->f32_0000 = x7;
            }
            else if (xlt(x9, -x8))
                p1->f32_0000 = x7;
            else
                p1->f32_0000 = x8;
        }
        n2 = 0;
    }
    return n2;
}

// set_parameter_nico_sight_on (0x13a9e98)
void set_parameter_nico_sight_on(gptr<S7885> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const float x9 = at<float>(sp);
    const float x10 = at<float>(sp + 32);
    at<float>(fr + 108) = at<float>(sp + 280);
    at<float>(fr + 16) = x10;
    const float x11 = at<float>(sp + 56);
    const float x12 = xmul(x8, 0.017453292f);
    at<float>(fr + 20) = at<float>(sp + 48);
    const float x13 = at<float>(sp + 64);
    at<float>(fr + 24) = x11;
    const float x14 = at<float>(sp + 72);
    const float x15 = at<float>(sp + 16);
    const float x16 = at<float>(sp + 8);
    const float x17 = at<float>(sp + 24);
    const float x18 = at<float>(sp + 40);
    at<float>(fr + 28) = x13;
    at<float>(fr + 32) = x14;
    const float x19 = at<float>(sp + 120);
    at<float>(fr + 36) = at<float>(sp + 112);
    at<float>(fr + 40) = x19;
    const float x20 = at<float>(sp + 136);
    at<float>(fr + 44) = at<float>(sp + 128);
    at<float>(fr + 48) = x20;
    const float x21 = at<float>(sp + 168);
    at<float>(fr + 52) = at<float>(sp + 144);
    at<float>(fr + 56) = x21;
    const float x22 = at<float>(sp + 184);
    at<float>(fr + 60) = at<float>(sp + 176);
    at<float>(fr + 64) = x22;
    const float x23 = at<float>(sp + 200);
    at<float>(fr + 68) = at<float>(sp + 192);
    at<float>(fr + 72) = x23;
    const float x24 = at<float>(sp + 216);
    at<float>(fr + 76) = at<float>(sp + 208);
    at<float>(fr + 80) = x24;
    const float x25 = at<float>(sp + 240);
    const float x26 = at<float>(sp + 80);
    const float x27 = at<float>(sp + 88);
    const float x28 = at<float>(sp + 96);
    const float x29 = at<float>(sp + 104);
    at<float>(fr + 84) = at<float>(sp + 224);
    const float x30 = at<float>(sp + 152);
    const float x31 = at<float>(sp + 160);
    const int32_t n8 = at<int32_t>(sp + 232);
    at<float>(fr + 88) = x25;
    const float x32 = at<float>(sp + 256);
    at<float>(fr + 92) = at<float>(sp + 248);
    at<float>(fr + 96) = x32;
    const float x33 = at<float>(sp + 272);
    at<float>(fr + 100) = at<float>(sp + 264);
    at<float>(fr + 104) = x33;
    p1->i32_0290 = n1;
    p1->i32_0294 = n2;
    p1->i32_0298 = n3;
    p1->i32_02b8 = n4;
    p1->i32_02bc = n5;
    p1->i32_02c0 = n6;
    p1->f32_02a0 = xmul(x2, 0.017453292f);
    p1->f32_02ac = xmul(x5, 0.017453292f);
    p1->f32_02b0 = xmul(x6, 0.017453292f);
    p1->f32_02b4 = xmul(x7, 0.017453292f);
    p1->f32_02c4 = x12;
    p1->f32_02a4 = xmul(x3, 0.017453292f);
    p1->f32_02a8 = xmul(x4, 0.017453292f);
    p1->f32_029c = x1;
    const float x34 = GAMEUTIL_increase_yaw(0, x12, xmul(x9, 0.017453292f));
    const float x35 = p1->f32_02c4;
    p1->f32_02c8 = x34;
    const float x36 = GAMEUTIL_increase_yaw(0, x35, xmul(x16, 0.017453292f));
    const float x37 = p1->f32_02c4;
    p1->f32_02cc = x36;
    const float x38 = GAMEUTIL_increase_yaw(0, x37, xmul(x15, 0.017453292f));
    const float x39 = p1->f32_02c4;
    p1->f32_02d0 = x38;
    const float x40 = GAMEUTIL_increase_yaw(0, x39, xmul(x17, 0.017453292f));
    p1->f32_02d4 = x40;
    set_yaw_pitch_input_border_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, at<float>(fr + 16), 0.0f, x18);
    const float x41 = at<float>(fr + 20);
    const float x42 = at<float>(fr + 24);
    const float x43 = at<float>(fr + 28);
    const float x44 = at<float>(fr + 32);
    at<float>(fr) = at<float>(fr + 36);
    set_offset_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x41, x42, x43, x44, x26, x27, x28, x29, fr);
    float x45{};
    if (p1->i32_0290 != 0)
    {
        set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, 0.0f, 0.0f, 0.0f, 0.0f, x30, x31);
        x45 = at<float>(fr + 56);
    }
    else
    {
        set_base_yaw_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n7, at<float>(fr + 40), at<float>(fr + 44), at<float>(fr + 48), at<float>(fr + 52), x30, x31);
        x45 = at<float>(fr + 56);
    }
    const float x46 = at<float>(fr + 60);
    const float x47 = at<float>(fr + 64);
    const float x48 = at<float>(fr + 68);
    const float x49 = at<float>(fr + 72);
    const float x50 = at<float>(fr + 76);
    const float x51 = at<float>(fr + 80);
    at<float>(fr) = at<float>(fr + 84);
    set_offset_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 0.0f, x45, x46, x47, x48, x49, x50, x51, fr);
    set_base_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, n8, at<float>(fr + 88), at<float>(fr + 92), at<float>(fr + 96), at<float>(fr + 100), at<float>(fr + 104), at<float>(fr + 108));
    set_max_min_pitch_parameter_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, 8e+01f, -8e+01f, fr + 256);
}

// set_option_parameter_nico_sight_on (0x13aa1e8)
void set_option_parameter_nico_sight_on(int32_t n1, int32_t n2, int32_t n3, float x1)
{
    set_reverse_input_yaw_flag_nico_yaw_pitch_cntrl(n1 + 12, n2);
    set_reverse_input_pitch_flag_nico_yaw_pitch_cntrl(n1 + 12, n3);
    set_yaw_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
    set_pitch_parameter_effective_ratio_nico_yaw_pitch_cntrl(n1 + 12, x1);
}

// begin_nico_sight_on (0x13aa248)
float begin_nico_sight_on(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    tick(8);
    lib::memset(fr + 16, 0, 16);
    tick(8);
    const float x2 = gamecore_sub_013AA500(n1, fr);
    at<float>(fr + 16) = x2;
    p1->p_0008 = n2;
    p1->p_0004 = n1;
    p1->p_0000 = 1;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    tick(8);
    const float x3 = gamecore_sub_013AA500(n1, fr);
    tick(8);
    begin_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x3, 0.0f);
    p1->i32_014c = 0;
    q128 q1 = g::q_001e0f90;
    p1->q_0150 = q1;
    vu.hset(2, q1.hi);
    tick(8);
    reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    p1->i32_01a0 = 0;
    p1->i32_01a4 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_01b0 = q2;
    vu.hset(3, q2.hi);
    tick(8);
    gamecore_sub_013A8BB8(p1, 1, x1, fr);
    tick(8);
    const float x4 = gamecore_sub_013A9060(p1, 1, 0.0f, 0.0f, fr);
    return x4;
}

// end_nico_sight_on (0x13aa358)
int32_t end_nico_sight_on(gptr<S7886> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    return end_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
}

// get_object_local_base_yaw_nico_sight_on (0x13aa3b0)
float get_object_local_base_yaw_nico_sight_on(gptr<S7867> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->p_0004;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n1, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    float x1{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(at<float>(fr + 16), p1->f32_0280, x1);
    return x1;
}

// get_merge_yaw_nico_sight_on (0x13aa410)
float get_merge_yaw_nico_sight_on(gptr<S7890> p1)
{
    const float x1 = p1->f32_0248;
    const float x2 = p1->f32_0280;
    return GAMEUTIL_increase_yaw(0, x2, x1);
}

// get_merge_pitch_nico_sight_on (0x13aa438)
float get_merge_pitch_nico_sight_on(gptr<S7891> p1)
{
    const float x1 = p1->f32_0284;
    return GAMEUTIL_increase_pitch(0, 0, x1, 0.0f, 1.4835298f, -1.4835298f);
}

// get_hope_camera_direction_nico_sight_on (0x13aa4a8)
float get_hope_camera_direction_nico_sight_on(int32_t n1, int32_t n2, uint32_t sp)
{
    const float x1 = get_base_yaw_nico_yaw_pitch_cntrl(n2 + 12);
    const float x2 = get_base_pitch_nico_yaw_pitch_cntrl(n2 + 12);
    return GAMEUTIL_get_direction_by_yaw_pitch(n1, x1, x2, sp);
}

// gamecore_sub_013AA500 (0x13aa500)
float gamecore_sub_013AA500(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<float>(fr + 20) = 0.0f;
    at<float>(fr + 16) = 0.0f;
    GAMEUTIL_get_local_directionZ(fr, n1, fr);
    float xd{};
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    return at<float>(fr + 16);
}

// gamecore_sub_013AA540 (0x13aa540)
void gamecore_sub_013AA540(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n1 == 0)
        n1 = p1->p_0004;
    GAMEUTIL_act_axis_rot_root_quaternion_abs(n1, g::a_001e0fb0, x1, fr + 32);
}

// gamecore_sub_013AA590 (0x13aa590)
void gamecore_sub_013AA590(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa594u, 0x13aa5a0u>()), at<int32_t>(linked<0x13aa59cu, 0x13aa5a4u>()), sp);
}

// gamecore_sub_013AA5B8 (0x13aa5b8)
void gamecore_sub_013AA5B8(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, at<int32_t>(linked<0x13aa5bcu, 0x13aa5c8u>()), at<int32_t>(linked<0x13aa5c4u, 0x13aa5ccu>()), sp);
}

// gamecore_sub_013AA5E0 (0x13aa5e0)
void gamecore_sub_013AA5E0(gptr<S7874> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 80;
    const float x1 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 16) = x1;
    const float x2 = get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    at<float>(fr + 20) = x2;
    at<int32_t>(fr + 24) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w2;
    if (n1 == 2)
    {
        q128 q1 = at<q128>(fr);
        p1->q_0190 = q1;
        w1 = q1.hi;
    }
    else
        reset_double_spring_interp_cntrl3D((uint32_t)p1 + 352, fr);
    const float x3 = g::f32_014657d0;
    vu.hset(2, w1);
    float xd{};
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 352, (uint32_t)p1 + 336, 0, x3, fr, xd);
    if (n2 == 1)
    {
        const float x4 = get_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
        float x5{};
        GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x4, p1->f32_0190, x5);
        update_base_yaw_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x5, fr);
    }
    const float x6 = get_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12);
    const float x7 = GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(x6, p1->f32_0194);
    update_base_pitch_nico_yaw_pitch_cntrl((uint32_t)p1 + 12, x7, fr);
}

// gamecore_sub_013AA6F0 (0x13aa6f0)
void gamecore_sub_013AA6F0(gptr<S7874> p1, uint32_t sp)
{
    gamecore_sub_013AA710(p1, 0, at<int32_t>(linked<0x13aa6f4u, 0x13aa700u>()), sp);
}

// gamecore_sub_013AA710 (0x13aa710)
void gamecore_sub_013AA710(gptr<S6497> p1, gptr<S6497> p2, int32_t n1, uint32_t sp)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(p1->p_0004);
    if (n2 != 1)
        return;
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(p1->p_0004);
    if (n3 == 0)
    {
        SCRRequestMotionDirect(n3, p1->p_0004, p2, sp);
        return;
    }
    setHorseForceScriptKey(n3, n1, sp);
}

// gamecore_sub_013AA7A8 (0x13aa7a8)
int32_t gamecore_sub_013AA7A8(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p1{}, nd{}, n3{}, p2{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    float xd{};
    p1 = linked<0x13aa7acu, 0x13aa7b4u>();
    n1 = at<int32_t>(p1 + 12);
    n2 = at<int32_t>(p1 + 16);
    n3 = slot::getGameHardMode(xd, nd, 0x13aa7e8u);
    g::i32_01466884 = 0;
    n4 = (int32_t)(n3 == 0);
    g::i32_01466880 = 0;
    n5 = (int32_t)(n3 != 0);
    n6 = mcGetCompleteTimeAttack(fr, fr + 4);
    if (n1 <= 0)
        n7 = at<int32_t>(fr);
    else
    {
        p2 = n2;
        for (;;)
        {
            if (n3 != 0)
            {
                if (n5 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2 + 8);
                if (n8 != 0)
                {
                    n9 = _omakeGetFlagChk(n8);
                    n5 = n9 == 0 ? 0 : n5;
                    n8 = n9;
                }
            }
            else
            {
                if (n4 == 0)
                    goto L_13aa86c;
                n8 = at<int32_t>(p2);
                if (n8 != 0)
                {
                    n6 = _omakeGetFlagChk(n8);
                    if (n6 != 0)
                        goto L_13aa86c;
                    n4 = 0;
                    n8 = n6;
                }
            }
            n6 = n8;
L_13aa86c:;
            if (n1 - 1 == 0)
                break;
            p2 += 20;
            n1 -= 1;
        }
        n7 = at<int32_t>(fr);
    }
    n10 = at<int32_t>(fr + 4);
    if (n7 != 0)
    {
        if (n10 == 0)
        {
            if (n4 == 0 && n5 == 0)
                goto L_13aa8c4;
            g::i32_01466884 = 1;
            at<int32_t>(fr + 4) = 1;
            n10 = 1;
        }
    }
    else
    {
        if (n4 == 0 && n5 == 0)
            goto L_13aa8c4;
        g::i32_01466880 = 1;
        at<int32_t>(fr) = 1;
        n7 = 1;
    }
L_13aa8c4:;
    n11 = mcSetCompleteTimeAttack(n6, n7, n10);
    return n11;
}

// nico_setOmakeItemFlag (0x13aa8f8)
int32_t nico_setOmakeItemFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aa90cu);
    gameflowSetPauseEnable(0);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(n2 + 192, fr, xd, nd, 0x13aa920u);
    const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aa928u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else if (p4 == g::i32_001e0ed4)
        p5 = 0;
    else
        p5 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aaa04u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p5)) : int32_t(at<int32_t>(p5 + 8));
    if (n9 == 0)
        return n8;
    _omakeGetFlagSet(n9);
    return gamecore_sub_013AA7A8(fr + 16);
}

// nico_getOmakeItem (0x13aaa40)
int32_t nico_getOmakeItem(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13aaa64u);
    const int32_t n3 = slot::SCRGetGetGeometryPointerLegalParentObj(p1 + 192, fr, xd, nd, 0x13aaa70u);
    const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aaa78u);
    const uint32_t p3 = at<int32_t>(p2 + 420);
    const uint32_t n4 = at<int32_t>(p3 + 16);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n5));
    int32_t n6{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    gStatGobjDispGflagSet(n6);
    const int32_t n7 = at<int32_t>(n6) & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    uint32_t p6{};
    if (p5 == 0)
        p6 = 0;
    else if (p5 == g::i32_001e0ed4)
        p6 = 0;
    else
        p6 = at<int32_t>(p5 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    const int32_t n8 = slot::getGameHardMode(xd, nd, 0x13aab54u);
    const int32_t n9 = n8 == 0 ? int32_t(at<int32_t>(p6)) : int32_t(at<int32_t>(p6 + 8));
    uint32_t n10{};
    if (n9 == 0)
        n10 = linkhi<0x13aab64u>();
    else
    {
        const int32_t n11 = n8 != 0 ? int32_t(p6 + 12) : int32_t(p6 + 4);
        const uint32_t n12 = at<int32_t>(n11);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n11 - n13));
        int32_t n14{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n14 = 0;
        const int32_t n15 = slot::SCRGetFirstObj(g::a_01465900, n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aabe4u);
        tick(8);
        const int32_t n16 = nico_CreatePlayerGetItemObject(n15, n14, fr);
        g::i32_0146687c = n16;
        n10 = linkhi<0x13aabf8u>();
    }
    tick(8);
    const int32_t n17 = _SCRSetupLWS(at<int32_t>(n10 + linklo<0x13aac00u>()), 0, at<int32_t>(p1 + 308), g::a_001e0f40, n2, fr, xd);
    slot::_SCRStartLWS(n17, -1, 3, 0, fr, xd, nd, 0x13aac2cu);
    float x1{};
    const int32_t n18 = slot::isysRequestDeleteObj(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n18;
}

// nico_delOmakeItem (0x13aac50)
int32_t nico_delOmakeItem(uint32_t sp, float &r_f0)
{
    tick(8);
    gameflowSetPauseEnable(1);
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::isysRequestDeleteObj(g::i32_0146687c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// gamecore_sub_013AAC78 (0x13aac78)
int32_t gamecore_sub_013AAC78(gptr<S7898> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = linked<0x13aac84u, 0x13aac8cu>();
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x13aacbcu, 0x13aacc8u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x13aacccu);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x13aacecu, 0x13aacf8u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x13aacfcu);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x13aad24u);
    at<int32_t>(p7 + 4612) = 0;
    if (g::i32_01466888 != 0)
    {
        const int32_t n1 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aad54u);
        tick(8);
        SetCharacterObjDemoMotionMode(n1, 0, 0, 1e+01f, fr);
        const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aad70u);
        const uint32_t p8 = slot::GetScriptCharacterClass(n2, xd, nd, 0x13aad78u);
        at<int32_t>(p8 + 4612) = 0;
        const int32_t n3 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aad84u);
        tick(8);
        SetCharacterObjDemoMotionMode(n3, 0, 0, 1e+01f, fr);
        const int32_t n4 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aada0u);
        const uint32_t p9 = slot::GetScriptCharacterClass(n4, xd, nd, 0x13aada8u);
        at<int32_t>(p9 + 4612) = 0;
    }
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13aadb4u);
    tick(8);
    FinishDemoCameraOrient(p1->i32_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x13aadbcu, 0x13aadc0u>()) + 8), fr);
    return ReleaseGame(1);
}

// demo_op1 (0x13aadf0)
int32_t demo_op1(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n1{}, nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n7{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    float xd{}, x1{};
    n1 = linkhi<0x13aadf8u>();
    n2 = at<int32_t>(at<int32_t>(linked<0x13aadf8u, 0x13aae20u>()) + 8);
    n3 = slot::isysGetThisSubThread(xd, nd, 0x13aae2cu);
    n4 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aae40u);
    p1 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x13aae4cu);
    at<int32_t>(p1 + 724) = n4;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n3, 1);
    p2 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x13aae64u);
    tick(8);
    p3 = _SCRMallocAlign(n4, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    tick(8);
    demoManBootRequest(n2, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n5 = demoManBootChk(n2, fr);
        if (n5 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x13aae98u);
    }
    if (g::i32_014657fc != 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x13aaec8u);
        } while (g::i32_014657fc != 0);
    }
    p4 = n1 + linklo<0x13aaedcu>();
    tick(8);
    opflowSetDemoFrame(0.0f);
    tick(8);
    n6 = get_main_cameraman_camera_obj();
    p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13aaef4u);
    p6 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x13aaf04u);
    if (at<int32_t>(p6 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x13aaf1cu);
        p8 = at<int32_t>(p7 + 732);
        n7 = at<int32_t>(p8);
        n8 = n7 & 0x3ffffu;
        p9 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n8));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            p10 = at<int32_t>(p9 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            p10 = 0;
        x1 = at<float>(p10 + 16);
    }
    p11 = n1 + linklo<0x13aaf90u>();
    tick(8);
    n9 = PlayDemoCameraOrient(n6, at<int32_t>(linked<0x13aaf94u, 0x13aafa0u>()) + 4, at<int32_t>(p5 + 308), n3, at<int32_t>(at<int32_t>(p11) + 8), x1, fr);
    at<int32_t>(p3) = n9;
    tick(8);
    n10 = get_main_cameraman();
    n11 = slot::get_game_camera(n10, xd, nd, 0x13aafd8u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n11);
    n12 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aafe8u);
    p12 = slot::GetScriptCharacterClass(n12, xd, nd, 0x13aaff4u);
    at<int32_t>(p12 + 4612) = 1;
    p13 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab000u);
    tick(8);
    SetCharacterObjDemoMotionMode(n12, at<int32_t>(linked<0x13ab000u, 0x13ab004u>()) + 4, at<int32_t>(p13 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n12, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab030u);
    n13 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab038u);
    p14 = slot::GetScriptCharacterClass(n13, xd, nd, 0x13ab044u);
    at<int32_t>(p14 + 4612) = 1;
    p15 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab050u);
    tick(8);
    SetCharacterObjDemoMotionMode(n13, at<int32_t>(linked<0x13ab050u, 0x13ab054u>()) + 4, at<int32_t>(p15 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n13, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab080u);
    n14 = at<int32_t>(at<int32_t>(linked<0x13ab080u, 0x13ab084u>()) + 8);
    p16 = slot::GetScriptCharacterClass(n14, xd, nd, 0x13ab094u);
    at<int32_t>(p16 + 4612) = 1;
    p17 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab0a0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n14, at<int32_t>(linked<0x13ab0a0u, 0x13ab0a4u>()) + 4, at<int32_t>(p17 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n14, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab0d0u);
    n15 = at<int32_t>(at<int32_t>(linked<0x13ab0d0u, 0x13ab0d4u>()) + 8);
    p18 = slot::GetScriptCharacterClass(n15, xd, nd, 0x13ab0e4u);
    at<int32_t>(p18 + 4612) = 1;
    p19 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab0f0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n15, at<int32_t>(linked<0x13ab0f0u, 0x13ab0f4u>()) + 4, at<int32_t>(p19 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n15, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab120u);
    n16 = at<int32_t>(at<int32_t>(linked<0x13ab120u, 0x13ab124u>()) + 8);
    p20 = slot::GetScriptCharacterClass(n16, xd, nd, 0x13ab134u);
    at<int32_t>(p20 + 4612) = 1;
    p21 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab140u);
    tick(8);
    SetCharacterObjDemoMotionMode(n16, at<int32_t>(linked<0x13ab140u, 0x13ab144u>()) + 4, at<int32_t>(p21 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n16, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab170u);
    p22 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ab178u);
    tick(8);
    n17 = _SCRStartLwsDemoOrient(at<int32_t>(p3), at<int32_t>(linked<0x13ab178u, 0x13ab17cu>()) + 4, at<int32_t>(p22 + 308), n3, fr);
    n18 = at<int32_t>(p3);
    at<int32_t>(p3 + 4) = n17;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p11) + 8), n18, fr);
    p23 = at<int32_t>(n1 + linklo<0x13ab1acu>());
    for (;;)
    {
        tick(32);
        tick(8);
        n19 = demoManChkStart(at<int32_t>(p23 + 8), fr);
        if (n19 == 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13ab1b8u);
        p23 = at<int32_t>(n1 + linklo<0x13ab1b8u>());
    }
    tick(8);
    setNowLoadingMessageDisplayFlag(0, 0, 0, 0, 0, 0, fr);
    tick(8);
    fadeIn(0, 0, 0, 0, 0, 0, 0, 1.0f, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n3, 0, p3, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n20 = CheckDemoCameraOrientFinished(at<int32_t>(p3));
        if (n20 != 0)
            break;
        tick(8);
        n21 = demoscrCheckDemoFinish();
        g::i32_01466888 = n21;
        if (n21 == 0)
        {
            tick(8);
            opflowSetDemoFrame(at<float>(at<int32_t>(p3) + 60));
            tick(8);
            n22 = demoscrCheckDemoCutSkip();
            p24 = n1 + linklo<0x13ab218u>();
            if (n22 != 0)
            {
                tick(8);
                n23 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p24) + 8), fr);
                if (n23 != 0)
                {
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p24) + 8), at<int32_t>(p3), fr);
                }
            }
            slot::scrRun(fr, xd, nd, 0x13ab248u);
            continue;
        }
        n24 = g::i32_01466888;
L_13ab26c:;
        if (n24 != 0)
        {
            g::i32_01465e14 = 1;
            tick(8);
            PauseGame(1, sx64(0));
            tick(8);
            fadeOut(1, 0, 0.39999998f, fr);
            tick(8);
            gamecore_sub_013AAC78(p3, fr);
        }
        tick(8);
        opflowOp1End();
        if (g::i32_01465e18 != 0)
            n25 = g::i32_01466888;
        else
        {
            for (;;)
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x13ab2c8u);
                if (g::i32_01465e18 != 0)
                {
                    n25 = g::i32_01466888;
                    break;
                }
            }
        }
        if (n25 != 0)
            return n25;
        return gamecore_sub_013AAC78(p3, fr + 80);
    }
    n24 = g::i32_01466888;
    goto L_13ab26c;
}

// demo_op1_resetHorseBridle (0x13ab338)
int32_t demo_op1_resetHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab34cu);
    float x1{};
    const int32_t n8 = nico_resetHorseRidingStatusForHorse(n7, sp, x1);
    r_f0 = x1;
    return n8;
}

// demo_op1_setHorseBridle (0x13ab360)
int32_t demo_op1_setHorseBridle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ab380u);
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab38cu);
    float x1{};
    const int32_t n9 = nico_setHorseRidingStatusForHorseIndep(n7, n8, at<int32_t>(at<int32_t>(linked<0x13ab38cu, 0x13ab394u>()) + 8), g::a_01469350, at<int32_t>(at<int32_t>(linked<0x13ab390u, 0x13ab39cu>()) + 8), g::a_01469360, sp, x1);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_013AB3D0 (0x13ab3d0)
void gamecore_sub_013AB3D0(gptr<S6887> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    endingflowEndAdpcmSeq(g::i32_011e6f84, n1, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    PauseGame(1, sx64(0));
    uint32_t n4{};
    if (g::i32_011e6f84 == 0)
        n4 = linkhi<0x13ab410u>();
    else
    {
        tick(8);
        fadeOut(1, 0, 0.39999998f, fr);
        tick(8);
        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
        n4 = linkhi<0x13ab434u>();
    }
    const uint32_t p2 = n4 + linklo<0x13ab43cu>();
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p2) + 8), 0, 0, 0.0f, fr);
    const uint32_t p3 = linked<0x13ab464u, 0x13ab470u>();
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p2) + 8), xd, nd, 0x13ab474u);
    at<int32_t>(p4 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p3) + 8), 0, 0, 0.0f, fr);
    const uint32_t p5 = linked<0x13ab494u, 0x13ab4a0u>();
    const uint32_t p6 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p3) + 8), xd, nd, 0x13ab4a4u);
    at<int32_t>(p6 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p5) + 8), 0, 0, 0.0f, fr);
    const uint32_t p7 = linked<0x13ab4c4u, 0x13ab4d0u>();
    const uint32_t p8 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p5) + 8), xd, nd, 0x13ab4d4u);
    at<int32_t>(p8 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p7) + 8), 0, 0, 0.0f, fr);
    const uint32_t p9 = linked<0x13ab4f4u, 0x13ab500u>();
    const uint32_t p10 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p7) + 8), xd, nd, 0x13ab504u);
    at<int32_t>(p10 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p9) + 8), 0, 0, 0.0f, fr);
    const uint32_t p11 = linked<0x13ab524u, 0x13ab530u>();
    const uint32_t p12 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p9) + 8), xd, nd, 0x13ab534u);
    at<int32_t>(p12 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p11) + 8), 0, 0, 0.0f, fr);
    const uint32_t p13 = linked<0x13ab554u, 0x13ab560u>();
    const uint32_t p14 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p11) + 8), xd, nd, 0x13ab564u);
    at<int32_t>(p14 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p13) + 8), 0, 0, 0.0f, fr);
    const uint32_t p15 = linked<0x13ab584u, 0x13ab590u>();
    const uint32_t p16 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p13) + 8), xd, nd, 0x13ab594u);
    at<int32_t>(p16 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p15) + 8), 0, 0, 0.0f, fr);
    const uint32_t p17 = linked<0x13ab5b4u, 0x13ab5c0u>();
    const uint32_t p18 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p15) + 8), xd, nd, 0x13ab5c4u);
    at<int32_t>(p18 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p17) + 8), 0, 0, 0.0f, fr);
    const uint32_t p19 = linked<0x13ab5e4u, 0x13ab5f0u>();
    const uint32_t p20 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p17) + 8), xd, nd, 0x13ab5f4u);
    at<int32_t>(p20 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p19) + 8), 0, 0, 0.0f, fr);
    const uint32_t p21 = linked<0x13ab614u, 0x13ab620u>();
    const uint32_t p22 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p19) + 8), xd, nd, 0x13ab624u);
    at<int32_t>(p22 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p21) + 8), 0, 0, 0.0f, fr);
    const uint32_t p23 = linked<0x13ab644u, 0x13ab650u>();
    const uint32_t p24 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p21) + 8), xd, nd, 0x13ab654u);
    at<int32_t>(p24 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p23) + 8), 0, 0, 0.0f, fr);
    const uint32_t p25 = linked<0x13ab674u, 0x13ab680u>();
    const uint32_t p26 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p23) + 8), xd, nd, 0x13ab684u);
    at<int32_t>(p26 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(at<int32_t>(at<int32_t>(p25) + 8), 0, 0, 0.0f, fr);
    const uint32_t p27 = slot::GetScriptCharacterClass(at<int32_t>(at<int32_t>(p25) + 8), xd, nd, 0x13ab6b4u);
    at<int32_t>(p27 + 4612) = 0;
    const int32_t n5 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab6c0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n5, 0, 0, 1e+01f, fr);
    const int32_t n6 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ab6dcu);
    const uint32_t p28 = slot::GetScriptCharacterClass(n6, xd, nd, 0x13ab6e4u);
    at<int32_t>(p28 + 4612) = 0;
    tick(8);
    SetCharacterObjDemoMotionMode(p1->p_0008, 0, 0, 1e+01f, fr);
    const uint32_t p29 = slot::GetScriptCharacterClass(p1->p_0008, xd, nd, 0x13ab704u);
    at<int32_t>(p29 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13ab710u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13ab718u, 0x13ab71cu>()) + 72), 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13ab72cu, 0x13ab730u>()) + 72), 1, 0, 0, 0, 0, 0, fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x13ab740u, 0x13ab744u>()) + 8), fr);
    tick(8);
    opflowOp2End(at<int32_t>(18771844));
    ReleaseGame(1);
}

// demo_op2 (0x13ab780)
int32_t demo_op2(uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{};
    uint32_t n5{}, p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n12{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, p44{}, p45{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    float xd{}, x1{};
    n1 = at<int32_t>(linked<0x13ab780u, 0x13ab790u>());
    n2 = at<int32_t>(linked<0x13ab784u, 0x13ab798u>());
    n3 = at<int32_t>(linked<0x13ab788u, 0x13ab7a0u>());
    n4 = at<int32_t>(linked<0x13ab78cu, 0x13ab7a8u>());
    n5 = linkhi<0x13ab7dcu>();
    at<int32_t>(fr + 68) = 99;
    at<int32_t>(fr + 76) = 17;
    at<int32_t>(fr + 80) = 99;
    at<int32_t>(fr + 92) = 99;
    at<int32_t>(fr + 100) = 36;
    at<int32_t>(fr + 104) = 99;
    at<int32_t>(fr + 116) = 999;
    at<int32_t>(fr + 64) = 0;
    at<int32_t>(fr + 72) = n1;
    at<int32_t>(fr + 84) = n2;
    at<int32_t>(fr + 88) = 29;
    at<int32_t>(fr + 96) = n3;
    at<int32_t>(fr + 108) = n4;
    at<int32_t>(fr + 112) = 0;
    at<int32_t>(fr + 120) = 0;
    p1 = at<int32_t>(linked<0x13ab7dcu, 0x13ab828u>());
    w1 = at<un64>(fr + 72);
    w2 = at<un64>(fr + 80);
    w3 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    w4 = at<un64>(fr + 104);
    w5 = at<un64>(fr + 112);
    n6 = at<int32_t>(fr + 120);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<int32_t>(fr + 56) = n6;
    n7 = at<int32_t>(p1 + 8);
    n8 = slot::isysGetThisSubThread(xd, nd, 0x13ab8acu);
    n9 = slot::iosCreatePartition(g::a_001e0c88, 63, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ab8c0u);
    p2 = slot::GetScriptLayoutClass(n8, fr, xd, nd, 0x13ab8ccu);
    at<int32_t>(p2 + 724) = n9;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n8, 1);
    p3 = slot::GetScriptLayoutClass(n8, fr, xd, nd, 0x13ab8e4u);
    tick(8);
    p4 = _SCRMallocAlign(n9, 12, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p3 + 728) = p4;
    g::i32_011e6f84 = 0;
    tick(8);
    endingflowStartAdpcmSeq(fr, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    demoManBootRequest(n7, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n10 = demoManBootChk(n7, fr);
        if (n10 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x13ab928u);
    }
    p5 = n5 + linklo<0x13ab93cu>();
    tick(8);
    opflowOp2Start();
    tick(8);
    n11 = get_main_cameraman_camera_obj();
    p6 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13ab954u);
    p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x13ab964u);
    if (at<int32_t>(p7 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p8 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p5) + 8), fr, xd, nd, 0x13ab97cu);
        p9 = at<int32_t>(p8 + 732);
        n12 = at<int32_t>(p9);
        n13 = n12 & 0x3ffffu;
        p10 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n13));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            p11 = at<int32_t>(p10 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            p11 = 0;
        x1 = at<float>(p11 + 16);
    }
    p12 = n5 + linklo<0x13ab9f0u>();
    tick(8);
    n14 = PlayDemoCameraOrient(n11, at<int32_t>(linked<0x13ab9f4u, 0x13aba00u>()) + 4, at<int32_t>(p6 + 308), n8, at<int32_t>(at<int32_t>(p12) + 8), x1, fr);
    at<int32_t>(p4) = n14;
    tick(8);
    n15 = get_main_cameraman();
    n16 = slot::get_game_camera(n15, xd, nd, 0x13aba30u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n16);
    n17 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aba44u);
    p13 = slot::GetScriptCharacterClass(n17, xd, nd, 0x13aba50u);
    at<int32_t>(p13 + 4612) = 1;
    p14 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13aba5cu);
    tick(8);
    SetCharacterObjDemoMotionMode(n17, at<int32_t>(linked<0x13aba5cu, 0x13aba60u>()) + 4, at<int32_t>(p14 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n17, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aba8cu);
    tick(8);
    n18 = gStatGetHorseDemoISYSObj();
    at<int32_t>(p4 + 8) = n18;
    p15 = slot::GetScriptCharacterClass(n18, xd, nd, 0x13abaa4u);
    at<int32_t>(p15 + 4612) = 1;
    p16 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abab0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x13abab0u, 0x13abab4u>()) + 4, at<int32_t>(p16 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abae0u);
    n19 = at<int32_t>(at<int32_t>(linked<0x13abae0u, 0x13abae4u>()) + 8);
    p17 = slot::GetScriptCharacterClass(n19, xd, nd, 0x13abaf4u);
    at<int32_t>(p17 + 4612) = 1;
    p18 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abb00u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x13abb00u, 0x13abb04u>()) + 4, at<int32_t>(p18 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abb30u);
    n20 = at<int32_t>(at<int32_t>(linked<0x13abb30u, 0x13abb34u>()) + 8);
    p19 = slot::GetScriptCharacterClass(n20, xd, nd, 0x13abb44u);
    at<int32_t>(p19 + 4612) = 1;
    p20 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abb50u);
    tick(8);
    SetCharacterObjDemoMotionMode(n20, at<int32_t>(linked<0x13abb50u, 0x13abb54u>()) + 4, at<int32_t>(p20 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n20, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abb80u);
    n21 = at<int32_t>(at<int32_t>(linked<0x13abb80u, 0x13abb84u>()) + 8);
    p21 = slot::GetScriptCharacterClass(n21, xd, nd, 0x13abb94u);
    at<int32_t>(p21 + 4612) = 1;
    p22 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abba0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n21, at<int32_t>(linked<0x13abba0u, 0x13abba4u>()) + 4, at<int32_t>(p22 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n21, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abbd0u);
    n22 = at<int32_t>(at<int32_t>(linked<0x13abbd0u, 0x13abbd4u>()) + 8);
    p23 = slot::GetScriptCharacterClass(n22, xd, nd, 0x13abbe4u);
    at<int32_t>(p23 + 4612) = 1;
    p24 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abbf0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n22, at<int32_t>(linked<0x13abbf0u, 0x13abbf4u>()) + 4, at<int32_t>(p24 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n22, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abc20u);
    n23 = at<int32_t>(at<int32_t>(linked<0x13abc20u, 0x13abc24u>()) + 8);
    p25 = slot::GetScriptCharacterClass(n23, xd, nd, 0x13abc34u);
    at<int32_t>(p25 + 4612) = 1;
    p26 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abc40u);
    tick(8);
    SetCharacterObjDemoMotionMode(n23, at<int32_t>(linked<0x13abc40u, 0x13abc44u>()) + 4, at<int32_t>(p26 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n23, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abc70u);
    n24 = at<int32_t>(at<int32_t>(linked<0x13abc70u, 0x13abc74u>()) + 8);
    p27 = slot::GetScriptCharacterClass(n24, xd, nd, 0x13abc84u);
    at<int32_t>(p27 + 4612) = 1;
    p28 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abc90u);
    tick(8);
    SetCharacterObjDemoMotionMode(n24, at<int32_t>(linked<0x13abc90u, 0x13abc94u>()) + 4, at<int32_t>(p28 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n24, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abcc0u);
    n25 = at<int32_t>(at<int32_t>(linked<0x13abcc0u, 0x13abcc4u>()) + 8);
    p29 = slot::GetScriptCharacterClass(n25, xd, nd, 0x13abcd4u);
    at<int32_t>(p29 + 4612) = 1;
    p30 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abce0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n25, at<int32_t>(linked<0x13abce0u, 0x13abce4u>()) + 4, at<int32_t>(p30 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n25, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abd10u);
    n26 = at<int32_t>(at<int32_t>(linked<0x13abd10u, 0x13abd14u>()) + 8);
    p31 = slot::GetScriptCharacterClass(n26, xd, nd, 0x13abd24u);
    at<int32_t>(p31 + 4612) = 1;
    p32 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abd30u);
    tick(8);
    SetCharacterObjDemoMotionMode(n26, at<int32_t>(linked<0x13abd30u, 0x13abd34u>()) + 4, at<int32_t>(p32 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n26, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abd60u);
    n27 = at<int32_t>(at<int32_t>(linked<0x13abd60u, 0x13abd64u>()) + 8);
    p33 = slot::GetScriptCharacterClass(n27, xd, nd, 0x13abd74u);
    at<int32_t>(p33 + 4612) = 1;
    p34 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abd80u);
    tick(8);
    SetCharacterObjDemoMotionMode(n27, at<int32_t>(linked<0x13abd80u, 0x13abd84u>()) + 4, at<int32_t>(p34 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n27, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abdb0u);
    n28 = at<int32_t>(at<int32_t>(linked<0x13abdb0u, 0x13abdb4u>()) + 8);
    p35 = slot::GetScriptCharacterClass(n28, xd, nd, 0x13abdc4u);
    at<int32_t>(p35 + 4612) = 1;
    p36 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abdd0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n28, at<int32_t>(linked<0x13abdd0u, 0x13abdd4u>()) + 4, at<int32_t>(p36 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n28, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abe00u);
    n29 = at<int32_t>(at<int32_t>(linked<0x13abe00u, 0x13abe04u>()) + 8);
    p37 = slot::GetScriptCharacterClass(n29, xd, nd, 0x13abe14u);
    at<int32_t>(p37 + 4612) = 1;
    p38 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abe20u);
    tick(8);
    SetCharacterObjDemoMotionMode(n29, at<int32_t>(linked<0x13abe20u, 0x13abe24u>()) + 4, at<int32_t>(p38 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n29, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abe50u);
    n30 = at<int32_t>(at<int32_t>(linked<0x13abe50u, 0x13abe54u>()) + 8);
    p39 = slot::GetScriptCharacterClass(n30, xd, nd, 0x13abe64u);
    at<int32_t>(p39 + 4612) = 1;
    p40 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abe70u);
    tick(8);
    SetCharacterObjDemoMotionMode(n30, at<int32_t>(linked<0x13abe70u, 0x13abe74u>()) + 4, at<int32_t>(p40 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n30, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abea0u);
    n31 = at<int32_t>(at<int32_t>(linked<0x13abea0u, 0x13abea4u>()) + 8);
    p41 = slot::GetScriptCharacterClass(n31, xd, nd, 0x13abeb4u);
    at<int32_t>(p41 + 4612) = 1;
    p42 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abec0u);
    tick(8);
    SetCharacterObjDemoMotionMode(n31, at<int32_t>(linked<0x13abec0u, 0x13abec4u>()) + 4, at<int32_t>(p42 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n31, at<int32_t>(p4), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13abef0u);
    p43 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13abef8u);
    tick(8);
    n32 = _SCRStartLwsDemoOrient(at<int32_t>(p4), at<int32_t>(linked<0x13abef8u, 0x13abefcu>()) + 4, at<int32_t>(p43 + 308), n8, fr);
    at<int32_t>(p4 + 4) = n32;
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13abf14u, 0x13abf20u>()) + 72), 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    SCRSetDispFlag(at<int32_t>(at<int32_t>(linked<0x13abf2cu, 0x13abf30u>()) + 72), 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p12) + 8), at<int32_t>(p4), fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n8, g::a_013ab3d0, p4, fr);
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13abf70u);
        tick(8);
        n33 = inInNowLoadingEffect();
    } while (n33 != 0);
    tick(8);
    opflowOp2Start();
    for (;;)
    {
        tick(32);
        tick(8);
        n34 = CheckDemoCameraOrientFinished(at<int32_t>(p4));
        if (n34 == 0)
        {
            tick(8);
            n35 = demoscrCheckDemoFinish();
            g::i32_011e6f84 = n35 == 1 ? n35 : g::i32_011e6f84;
            if (n35 == 0)
            {
                tick(8);
                n36 = demoscrCheckDemoCutSkip();
                p44 = n5 + linklo<0x13abf9cu>();
                if (n36 != 0)
                {
                    tick(8);
                    n37 = demoManChkLoadFinish(at<int32_t>(at<int32_t>(p44) + 8), fr);
                    if (n37 == 0)
                    {
                        p45 = at<int32_t>(p4);
                        goto L_13abfc8;
                    }
                    tick(8);
                    demoManSkip(at<int32_t>(at<int32_t>(p44) + 8), at<int32_t>(p4), fr);
                }
                p45 = at<int32_t>(p4);
L_13abfc8:;
                tick(8);
                endingflowTickAdpcmSeq(at<int32_t>(p45 + 64));
                slot::scrRun(fr, xd, nd, 0x13abfd8u);
                continue;
            }
            break;
        }
L_13ac008:;
        tick(8);
        gamecore_sub_013AB3D0(p4, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        n38 = SetScriptObjDeleteCallBackFunc(n8, 0, 0, fr);
        return n38;
    }
    goto L_13ac008;
}

// demo_op2_resetHorseBridle (0x13ac050)
int32_t demo_op2_resetHorseBridle(uint32_t sp)
{
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    float xd{};
    return nico_resetHorseRidingStatusForHorse(n1, sp, xd);
}

// demo_op2_setHorseBridle (0x13ac088)
int32_t demo_op2_setHorseBridle(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = gStatGetHorseDemoISYSObj();
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac0b4u);
    const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x13ac0b4u, 0x13ac0bcu>()) + 8);
    const int32_t n4 = at<int32_t>(at<int32_t>(linked<0x13ac0b8u, 0x13ac0c0u>()) + 8);
    return nico_setHorseRidingStatusForHorseIndep(n1, n2, n3, g::a_01469370, n4, g::a_01469380, sp, xd);
}

// nico_SmokemanBodyTexEnd (0x13ac108)
int32_t nico_SmokemanBodyTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ac118u);
    return bootTexAlphaAnim(n1, g::a_01466890, 0.0f, -0.0075f, sp);
}

// optionMenuParamSetDefault (0x13ac140)
void optionMenuParamSetDefault(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    _optionWorkSet(17, 1);
    _optionWorkSet(3, 0);
    const int32_t n1 = _optionWorkPtr(17);
    setVibrationEnableWorkAdrs(n1);
    const int32_t n2 = getBrightness();
    _optionWorkSet(1, at<int32_t>(n2));
    const int32_t n3 = getScreenOffsetX();
    _optionWorkSet(4, at<int32_t>(n3));
    const int32_t n4 = getScreenOffsetY();
    _optionWorkSet(5, at<int32_t>(n4));
    _optionWorkSet(2, 0);
    _optionWorkSet(6, 0);
    float xd{};
    setAspect(fr, xd);
    const int32_t n5 = getFreeModeRevControlUD();
    _optionWorkSet(18, at<int32_t>(n5));
    const int32_t n6 = getFreeModeRevControlLR();
    _optionWorkSet(19, at<int32_t>(n6));
    const int32_t n7 = getFreeModeRevAngleVelRatio();
    _optionWorkSet(20, at<int32_t>(n7));
    const int32_t n8 = getSightOnRevCntrlUD();
    _optionWorkSet(21, at<int32_t>(n8));
    const int32_t n9 = getSightOnRevCntrlLR();
    _optionWorkSet(22, at<int32_t>(n9));
    _optionWorkSet(7, g::i32_0146597c);
    _optionWorkSet(8, g::i32_0146596c);
    _optionWorkSet(9, g::i32_01465974);
    _optionWorkSet(10, g::i32_01465970);
    _optionWorkSet(11, g::i32_01465978);
    _optionWorkSet(12, g::i32_01465980);
    _optionWorkSet(13, g::i32_01465984);
    _optionWorkSet(14, g::i32_01465988);
    _optionWorkSet(15, g::i32_01465964);
    _optionWorkSet(16, g::i32_01465968);
}

// optionMenuParamSetLoadData (0x13ac2c0)
void optionMenuParamSetLoadData(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = getBrightness();
    tick(8);
    const int32_t n2 = _optionWorkChk(1);
    at<int32_t>(n1) = n2;
    tick(8);
    const int32_t n3 = getScreenOffsetX();
    tick(8);
    const int32_t n4 = _optionWorkChk(4);
    at<int32_t>(n3) = n4;
    tick(8);
    const int32_t n5 = getScreenOffsetY();
    tick(8);
    const int32_t n6 = _optionWorkChk(5);
    at<int32_t>(n5) = n6;
    tick(8);
    float xd{};
    setAspect(fr, xd);
    tick(8);
    const int32_t n7 = _optionWorkChk(3);
    tick(8);
    setSoundMode(n7);
    tick(8);
    const int32_t n8 = getFreeModeRevControlUD();
    tick(8);
    const int32_t n9 = _optionWorkChk(18);
    at<int32_t>(n8) = n9;
    tick(8);
    const int32_t n10 = getFreeModeRevControlLR();
    tick(8);
    const int32_t n11 = _optionWorkChk(19);
    at<int32_t>(n10) = n11;
    tick(8);
    const int32_t n12 = getFreeModeRevAngleVelRatio();
    tick(8);
    const int32_t n13 = _optionWorkChk(20);
    at<int32_t>(n12) = n13;
    tick(8);
    const int32_t n14 = getSightOnRevCntrlUD();
    tick(8);
    const int32_t n15 = _optionWorkChk(21);
    at<int32_t>(n14) = n15;
    tick(8);
    const int32_t n16 = getSightOnRevCntrlLR();
    tick(8);
    const int32_t n17 = _optionWorkChk(22);
    at<int32_t>(n16) = n17;
    tick(8);
    const int32_t n18 = _optionWorkChk(7);
    g::i32_0146597c = n18;
    tick(8);
    const int32_t n19 = _optionWorkChk(8);
    g::i32_0146596c = n19;
    tick(8);
    const int32_t n20 = _optionWorkChk(9);
    g::i32_01465974 = n20;
    tick(8);
    const int32_t n21 = _optionWorkChk(10);
    g::i32_01465970 = n21;
    tick(8);
    const int32_t n22 = _optionWorkChk(11);
    g::i32_01465978 = n22;
    tick(8);
    const int32_t n23 = _optionWorkChk(12);
    g::i32_01465980 = n23;
    tick(8);
    const int32_t n24 = _optionWorkChk(13);
    g::i32_01465984 = n24;
    tick(8);
    const int32_t n25 = _optionWorkChk(14);
    g::i32_01465988 = n25;
    tick(8);
    const int32_t n26 = _optionWorkChk(15);
    g::i32_01465964 = n26;
    tick(8);
    const int32_t n27 = _optionWorkChk(16);
    g::i32_01465968 = n27;
    tick(8);
    const int32_t n28 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n28);
    tick(8);
    const int32_t n29 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n29);
    tick(8);
    const int32_t n30 = _optionWorkChk(12);
    setBossInterestKey(n30);
}

// gamecore_sub_013AC448 (0x13ac448)
void gamecore_sub_013AC448(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n1 = slot::dyn(g::i32_014668b0, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac470u);
    const int32_t n2 = g::i32_014668b4;
    g::i32_011e6f88 = n1;
    const int32_t n3 = slot::dyn(n2, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac47cu);
    const int32_t n4 = g::i32_014668b8;
    g::i32_011e6f8c = n3;
    const int32_t n5 = slot::dyn(n4, n4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac488u);
    const int32_t n6 = g::i32_014668bc;
    g::i32_011e6f90 = n5;
    const int32_t n7 = slot::dyn(n6, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac494u);
    const int32_t n8 = g::i32_014668c0;
    g::i32_011e6f94 = n7;
    const int32_t n9 = slot::dyn(n8, n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4a0u);
    const int32_t n10 = g::i32_014668c4;
    g::i32_011e6f98 = n9;
    const int32_t n11 = slot::dyn(n10, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4acu);
    const int32_t n12 = g::i32_014668c8;
    g::i32_011e6f9c = n11;
    const int32_t n13 = slot::dyn(n12, n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac4b8u);
    g::i32_011e6fa0 = n13;
    const uint64_t w1 = at<un64>(g::a_0146596c);
    const uint64_t w2 = at<un64>(g::a_01465974);
    at<un64>(g::a_011e6fa4) = at<un64>(g::a_01465964);
    at<un64>(g::a_011e6fac) = w1;
    at<un64>(g::a_011e6fb4) = w2;
    const uint64_t w3 = at<un64>(g::a_01465984);
    at<un64>(g::a_011e6fbc) = at<un64>(g::a_0146597c);
    at<un64>(g::a_011e6fc4) = w3;
    tick(8);
    const int32_t n14 = getZoomKey();
    g::i32_011e6fc4 = n14;
    tick(8);
    const int32_t n15 = getInterestKey();
    g::i32_011e6fc8 = n15;
    tick(8);
    const int32_t n16 = getBossInterestKey();
    g::i32_011e6fc0 = n16;
    const int32_t n17 = slot::dyn(g::i32_014668cc, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac53cu);
    const int32_t n18 = g::i32_014668d0;
    g::i32_011e6fcc = n17;
    const int32_t n19 = slot::dyn(n18, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac548u);
    const int32_t n20 = g::i32_014668d4;
    g::i32_011e6fd0 = n19;
    const int32_t n21 = slot::dyn(n20, n20, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac554u);
    const int32_t n22 = g::i32_014668d8;
    g::i32_011e6fd4 = n21;
    const int32_t n23 = slot::dyn(n22, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac560u);
    const int32_t n24 = g::i32_014668dc;
    g::i32_011e6fd8 = n23;
    const int32_t n25 = slot::dyn(n24, n24, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac56cu);
    g::i32_011e6fdc = n25;
}

// gamecore_sub_013AC588 (0x13ac588)
int32_t gamecore_sub_013AC588(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(g::i32_014668e8, g::i32_011e6f88, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac5bcu);
    slot::dyn(g::i32_014668ec, g::i32_011e6f8c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5c8u);
    slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5d4u);
    slot::dyn(g::i32_014668f4, g::i32_011e6f94, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5e0u);
    slot::dyn(g::i32_014668f8, g::i32_011e6f98, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5ecu);
    slot::dyn(g::i32_014668fc, g::i32_011e6f9c, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac5f8u);
    slot::dyn(g::i32_01466900, g::i32_011e6fa0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac604u);
    const int32_t n1 = g::i32_011e6fbc;
    const uint64_t w1 = at<un64>(g::a_011e6fac);
    const uint64_t w2 = at<un64>(g::a_011e6fb4);
    at<un64>(g::a_01465964) = at<un64>(g::a_011e6fa4);
    at<un64>(g::a_0146596c) = w1;
    at<un64>(g::a_01465974) = w2;
    const uint64_t w3 = at<un64>(g::a_011e6fc4);
    at<un64>(g::a_0146597c) = at<un64>(g::a_011e6fbc);
    at<un64>(g::a_01465984) = w3;
    tick(8);
    _optionWorkSet(7, n1);
    tick(8);
    _optionWorkSet(8, g::i32_011e6fac);
    tick(8);
    _optionWorkSet(9, g::i32_011e6fb4);
    tick(8);
    _optionWorkSet(10, g::i32_011e6fb0);
    tick(8);
    _optionWorkSet(11, g::i32_011e6fb8);
    tick(8);
    _optionWorkSet(12, g::i32_011e6fc0);
    tick(8);
    _optionWorkSet(13, g::i32_011e6fc4);
    tick(8);
    _optionWorkSet(14, g::i32_011e6fc8);
    tick(8);
    _optionWorkSet(15, g::i32_011e6fa4);
    tick(8);
    _optionWorkSet(16, g::i32_011e6fa8);
    tick(8);
    const int32_t n2 = _optionWorkChk(13);
    tick(8);
    setZoomKey(n2);
    tick(8);
    const int32_t n3 = _optionWorkChk(14);
    tick(8);
    setInterestKey(n3);
    tick(8);
    const int32_t n4 = _optionWorkChk(12);
    tick(8);
    setBossInterestKey(n4);
    slot::dyn(g::i32_01466904, g::i32_011e6fcc, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ac710u);
    slot::dyn(g::i32_01466908, g::i32_011e6fd0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac71cu);
    slot::dyn(g::i32_0146690c, g::i32_011e6fd4, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac728u);
    slot::dyn(g::i32_01466910, g::i32_011e6fd8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ac734u);
    float x1{};
    const int32_t n5 = slot::dyn(g::i32_01466914, g::i32_011e6fdc, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x13ac740u);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_013AC758 (0x13ac758)
int32_t gamecore_sub_013AC758(gptr<S1105> p1, uint32_t p2, uint32_t n1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t p4{}, nd{}, n21{}, n23{}, p5{}, p3{};
    int32_t n7{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n8{}, n9{}, n10{}, n11{}, n12{}, n30{}, n31{}, n32{}, n33{};
    float xd{};
    uint64_t w1{}, w2{}, w3{};
    if ((n1 & 1) != 0)
    {
        p4 = n2 << 2;
        if (n2 < 13u)
        {
            switch (n2)
            {
            case 0: case 8:
            {
                tick(8);
                n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(at<int32_t>(p4 + 21391648)));
                return n7;
            }
            case 1:
            {
                n13 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac7e4u);
                tick(8);
                n14 = SpriteMenuGetLayerNoByHash(p1, n13);
                tick(8);
                SpriteMenuSetDispFlag(p1, n14, 0);
                n15 = g::a_014694d8;
                goto L_13ac950;
            }
            case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 10:
            {
                goto L_13ac9a0;
            }
            case 11:
            {
                n16 = slot::MakeStrHashValue(g::a_014694b8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ac81cu);
                tick(8);
                n17 = SpriteMenuGetLayerNoByHash(p1, n16);
                tick(8);
                SpriteMenuSetDispFlag(p1, n17, 0);
                n18 = g::i32_01466958;
                n19 = 0;
                n20 = 18771936;
                for (;;)
                {
                    tick(32);
                    if (n18 != n19)
                    {
                        n21 = 1;
                        while (n21 < 16u)
                        {
                            tick(32);
                            if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                            {
                                at<int32_t>(n20) = n21;
                                goto L_13ac88c;
                            }
                            n21 += 1;
                        }
                        goto L_13ac890;
                    }
                    at<int32_t>(n20) = 0;
L_13ac88c:;
L_13ac890:;
                    if ((uint32_t)(n19 + 1) >= 16u)
                        break;
                    n19 += 1;
                    n20 += 4;
                }
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    w1 = at<un64>(g::a_01469498);
                    w2 = at<un64>(g::a_014694a0);
                    at<un64>(fr) = at<un64>(g::a_01469490);
                    at<un64>(fr + 8) = w1;
                    at<un64>(fr + 16) = w2;
                    w3 = at<un64>(g::a_014694b0);
                    at<un64>(fr + 24) = at<un64>(g::a_014694a8);
                    at<un64>(fr + 32) = w3;
                    n23 = n22 << 2;
                    tick(8);
                    SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), 0, 0, 0, 0, fr, xd);
                    if ((uint32_t)(n22 + 1) >= 10u)
                        break;
                    n22 += 1;
                }
                n15 = g::a_014694e8;
                goto L_13ac950;
            }
            case 12:
            {
                n24 = n1;
                n25 = n2;
                goto L_13ac9e8;
            }
            default: __builtin_unreachable();
            }
L_13ac950:;
            n26 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac958u);
            tick(8);
            n27 = SpriteMenuGetLayerNoByHash(p1, n26);
            tick(8);
            SpriteMenuSetDispFlag(p1, n27, 1);
            n28 = slot::MakeStrHashValue(n15, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ac97cu);
            tick(8);
            n29 = SpriteMenuGetLayerNoByHash(p1, n28);
            tick(8);
            n7 = SpriteMenuSetLayer(p1, n29);
            return n7;
        }
L_13ac9a0:;
        p5 = at<int32_t>(p4 + 21391648);
        if (p5 == 0)
            return p5;
        tick(8);
        n7 = SpriteMenuSetSelectSubMenuId(p1, at<int32_t>(p5));
        return n7;
    }
    if ((n1 & 2) == 0)
    {
        n7 = n1 & 0x200u;
        if (n7 == 0)
            return n7;
        tick(8);
        n8 = SpriteMenuGetSelectMenuMode(p1);
        if (n8 == 1)
            n7 = linkhi<0x13aca64u>();
        else
        {
            slot::sePlaySystemSound(at<int32_t>(linked<0x13aca64u, 0x13aca6cu>()), 0, fr, xd, nd, 0x13aca70u);
            n9 = slot::MakeStrHashValue(g::a_014694b8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13aca7cu);
            tick(8);
            n10 = SpriteMenuGetLayerNoByHash(p1, n9);
            tick(8);
            SpriteMenuSetDispFlag(p1, n10, 0);
            n11 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acaa4u);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            tick(8);
            SpriteMenuSetDispFlag(p1, n12, 0);
            at<int32_t>(p2 + 12) = 3;
            tick(8);
            n7 = gamecore_sub_013AC588(fr, xd);
            p3 = at<int32_t>(p2 + 28);
            if (p3 != 0)
                at<int32_t>(p3) = 1;
        }
        return n7;
    }
    tick(8);
    n7 = SpriteMenuGetSelectMenuMode(p1);
    if (n7 == 1)
        return n7;
L_13ac9e8:;
    n30 = slot::MakeStrHashValue(g::a_014694b8, n24, n25, n3, n4, n5, n6, fr, xd, nd, 0x13ac9f4u);
    tick(8);
    n31 = SpriteMenuGetLayerNoByHash(p1, n30);
    tick(8);
    SpriteMenuSetDispFlag(p1, n31, 0);
    n32 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aca1cu);
    tick(8);
    n33 = SpriteMenuGetLayerNoByHash(p1, n32);
    tick(8);
    SpriteMenuSetDispFlag(p1, n33, 0);
    at<int32_t>(p2 + 12) = 3;
    tick(8);
    n7 = gamecore_sub_013AC588(fr, xd);
    return n7;
}

// gamecore_sub_013ACB00 (0x13acb00)
uint64_t gamecore_sub_013ACB00(gptr<S1105> p1, gptr<S6004> p2, uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
            return sx64(linkhi<0x13acc18u>());
        slot::sePlaySystemSound(at<int32_t>(linked<0x13acc18u, 0x13acc20u>()), n2, fr, xd, nd, 0x13acc2cu);
        const int32_t n3 = g::i32_011e6f90;
        g::i32_011e6f8c = g::i32_011e6f8c + p2->i32_0004;
        g::i32_011e6f90 = n3 + p2->i32_0008;
        p2->i32_0004 = 0;
        p2->i32_0008 = 0;
        const int32_t n4 = slot::MakeStrHashValue(g::a_014694d8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13acc68u);
        tick(8);
        const int32_t n5 = SpriteMenuGetLayerNoByHash(p1, n4);
        tick(8);
        SpriteMenuSetDispFlag(p1, n5, 0);
        const int32_t n6 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acc8cu);
        tick(8);
        const int32_t n7 = SpriteMenuGetLayerNoByHash(p1, n6);
        tick(8);
        SpriteMenuSetDispFlag(p1, n7, 1);
        const int32_t n8 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13accb0u);
        tick(8);
        const int32_t n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        tick(8);
        SpriteMenuSetLayer(p1, n9);
        slot::dyn(g::i32_014668ec, g::i32_011e6f8c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13accdcu);
        slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13acce8u);
        return iosGsChangeScreenOffset(slot::reg(9));
    }
    slot::sePlaySystemSound(at<int32_t>(linked<0x13acb24u, 0x13acb2cu>()), n2, fr, xd, nd, 0x13acb38u);
    const int32_t n10 = g::i32_011e6f90;
    g::i32_011e6f8c = g::i32_011e6f8c + p2->i32_0004;
    g::i32_011e6f90 = n10 + p2->i32_0008;
    p2->i32_0004 = 0;
    p2->i32_0008 = 0;
    const int32_t n11 = slot::MakeStrHashValue(g::a_014694d8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13acb74u);
    tick(8);
    const int32_t n12 = SpriteMenuGetLayerNoByHash(p1, n11);
    tick(8);
    SpriteMenuSetDispFlag(p1, n12, 0);
    const int32_t n13 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acb98u);
    tick(8);
    const int32_t n14 = SpriteMenuGetLayerNoByHash(p1, n13);
    tick(8);
    SpriteMenuSetDispFlag(p1, n14, 1);
    const int32_t n15 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acbbcu);
    tick(8);
    const int32_t n16 = SpriteMenuGetLayerNoByHash(p1, n15);
    tick(8);
    SpriteMenuSetLayer(p1, n16);
    slot::dyn(g::i32_014668ec, g::i32_011e6f8c, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13acbe8u);
    slot::dyn(g::i32_014668f0, g::i32_011e6f90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13acbf4u);
    return iosGsChangeScreenOffset(slot::reg(9));
}

// gamecore_sub_013ACD18 (0x13acd18)
int32_t gamecore_sub_013ACD18(int32_t n1, gptr<S7899> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n8 = n2 & 2;
        if (n8 != 0)
        {
            const int32_t n9 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acef4u);
            const int32_t n10 = SpriteMenuGetLayerNoByHash(n1, n9);
            SpriteMenuSetDispFlag(n1, n10, 0);
            const int32_t n11 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acf1cu);
            const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
            SpriteMenuSetLayer(n1, n12);
            p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
            const int32_t n13 = getProgressiveMode();
            if (at<int32_t>(n13) != 0)
            {
                const int32_t n14 = getProgressiveMode();
                at<int32_t>(n14) = 0;
                graphFrameBufferReInitializeRequest();
            }
            g::i32_011e6f98 = 0;
            return SpriteMenuSetSelectSubMenuId(n1, 0);
        }
    }
    else
    {
        if (n3 != 0)
        {
            if (n3 == 1)
            {
                const int32_t n23 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ace44u);
                const int32_t n24 = SpriteMenuGetLayerNoByHash(n1, n23);
                SpriteMenuSetDispFlag(n1, n24, 0);
                const int32_t n25 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ace6cu);
                const int32_t n26 = SpriteMenuGetLayerNoByHash(n1, n25);
                SpriteMenuSetLayer(n1, n26);
                p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
                const int32_t n27 = getProgressiveMode();
                if (at<int32_t>(n27) != 0)
                {
                    const int32_t n28 = getProgressiveMode();
                    at<int32_t>(n28) = 0;
                    graphFrameBufferReInitializeRequest();
                }
                g::i32_011e6f98 = 0;
                return SpriteMenuSetSelectSubMenuId(n1, 0);
            }
            return 1;
        }
        const int32_t n15 = slot::MakeStrHashValue(g::a_01469538, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13acd6cu);
        const int32_t n16 = SpriteMenuGetLayerNoByHash(n1, n15);
        SpriteMenuSetDispFlag(n1, n16, 0);
        controllerAlertDisable(1);
        const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acd9cu);
        const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
        SpriteMenuSetDispFlag(n1, n18, 1);
        const int32_t n19 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acdc0u);
        const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
        SpriteMenuSetLayer(n1, n20);
        SpriteMenuSetSelectMenuId(n1, 0);
        p1->f32_0014 = g::f32_014657b8;
        const int32_t n21 = getProgressiveMode();
        if (at<int32_t>(n21) != 1)
        {
            const int32_t n22 = getProgressiveMode();
            at<int32_t>(n22) = 1;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 1;
        n8 = SpriteMenuSetSelectSubMenuId(n1, 1);
        p1->f32_0018 = g::f32_014657b8;
    }
    return n8;
}

// gamecore_sub_013ACFB0 (0x13acfb0)
int32_t gamecore_sub_013ACFB0(int32_t n1, gptr<S7570> p1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n4{};
    uint32_t nd{};
    float xd{};
    if ((n2 & 1) == 0)
    {
        n4 = n2 & 2;
        if (n4 == 0)
            return n4;
        controllerAlertDisable(0);
        const int32_t n5 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad138u);
        const int32_t n6 = SpriteMenuGetLayerNoByHash(n1, n5);
        SpriteMenuSetDispFlag(n1, n6, 0);
        const int32_t n7 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad160u);
        const int32_t n8 = SpriteMenuGetLayerNoByHash(n1, n7);
        SpriteMenuSetLayer(n1, n8);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n9 = getProgressiveMode();
        if (at<int32_t>(n9) != 0)
        {
            const int32_t n10 = getProgressiveMode();
            at<int32_t>(n10) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 == 0)
    {
        controllerAlertDisable(0);
        const int32_t n11 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad05cu);
        const int32_t n12 = SpriteMenuGetLayerNoByHash(n1, n11);
        SpriteMenuSetDispFlag(n1, n12, 0);
        const int32_t n13 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad084u);
        const int32_t n14 = SpriteMenuGetLayerNoByHash(n1, n13);
        SpriteMenuSetLayer(n1, n14);
        p1->i32_0010 = p1->i32_0010 & 0xfffffffbu;
        p1->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
        const int32_t n15 = getProgressiveMode();
        if (at<int32_t>(n15) != 0)
        {
            const int32_t n16 = getProgressiveMode();
            at<int32_t>(n16) = 0;
            graphFrameBufferReInitializeRequest();
        }
        g::i32_011e6f98 = 0;
        return SpriteMenuSetSelectSubMenuId(n1, 0);
    }
    if (n3 != 1)
        return 1;
    controllerAlertDisable(0);
    const int32_t n17 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13acff4u);
    const int32_t n18 = SpriteMenuGetLayerNoByHash(n1, n17);
    SpriteMenuSetDispFlag(n1, n18, 0);
    const int32_t n19 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad01cu);
    const int32_t n20 = SpriteMenuGetLayerNoByHash(n1, n19);
    SpriteMenuSetLayer(n1, n20);
    n4 = p1->i32_0010 & 0xfffffffbu;
    p1->i32_0010 = n4;
    return n4;
}

// gamecore_sub_013AD208 (0x13ad208)
int32_t gamecore_sub_013AD208(gptr<S1105> p1, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n24{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{};
    uint32_t n10{}, nd{}, p2{}, n21{}, n23{}, n25{};
    float xd{};
    bool b1{}, b2{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    if ((n1 & 1) == 0)
    {
        n8 = n1 & 2;
        if (n8 != 0)
        {
            n9 = 0;
            for (;;)
            {
                n10 = n9 << 2;
                n11 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n10 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
                b1 = (uint32_t)(n9 + 1) < 10u;
                w1 = at<un64>(g::a_01469498);
                w2 = at<un64>(g::a_014694a0);
                at<un64>(fr) = at<un64>(g::a_01469490);
                at<un64>(fr + 8) = w1;
                at<un64>(fr + 16) = w2;
                w3 = at<un64>(g::a_014694a8);
                w4 = at<un64>(g::a_014694b0);
                at<un64>(fr + 24) = w3;
                at<un64>(fr + 32) = w4;
                at<int32_t>(at<int32_t>(fr + n10)) = at<int32_t>((n11 << 2) + 18771936);
                if (!b1)
                    break;
                n9 += 1;
                n4 = (uint32_t)w3;
            }
            n12 = slot::MakeStrHashValue(g::a_014694e8, (int32_t)(b1), 0, (uint32_t)w3, 0, 0, 0, fr, xd, nd, 0x13ad6a4u);
            n13 = SpriteMenuGetLayerNoByHash(p1, n12);
            SpriteMenuSetDispFlag(p1, n13, 0);
            n14 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6ccu);
            n15 = SpriteMenuGetLayerNoByHash(p1, n14);
            SpriteMenuSetDispFlag(p1, n15, 1);
            n16 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad6f0u);
            n17 = SpriteMenuGetLayerNoByHash(p1, n16);
            n8 = SpriteMenuSetLayer(p1, n17);
        }
        return n8;
    }
    if (n2 == 10)
    {
        p2 = at<int32_t>(linked<0x13ad328u, 0x13ad330u>());
        w5 = at<un64>(p2 + 8);
        w6 = at<un64>(p2 + 16);
        w7 = at<un64>(p2 + 24);
        at<un64>(g::a_011e6fa4) = at<un64>(p2);
        at<un64>(g::a_011e6fac) = w5;
        at<un64>(g::a_011e6fb4) = w6;
        at<un64>(g::a_011e6fbc) = w7;
        at<un64>(g::a_011e6fc4) = at<un64>(p2 + 32);
        n18 = g::i32_01466958;
        n19 = 0;
        n20 = 18771936;
        for (;;)
        {
            if (n18 != n19)
            {
                n21 = 1;
                for (;;)
                {
                    if (n21 >= 16u)
                        goto L_13ad3e4;
                    if (at<int32_t>((n21 << 2) + g::a_01466958) == n19)
                        break;
                    n21 += 1;
                }
                at<int32_t>(n20) = n21;
            }
            else
                at<int32_t>(n20) = 0;
L_13ad3e4:;
            if ((uint32_t)(n19 + 1) >= 16u)
                break;
            n19 += 1;
            n20 += 4;
        }
        n22 = 0;
        for (;;)
        {
            w8 = at<un64>(g::a_01469498);
            w9 = at<un64>(g::a_014694a0);
            at<un64>(fr) = at<un64>(g::a_01469490);
            at<un64>(fr + 8) = w8;
            at<un64>(fr + 16) = w9;
            w10 = at<un64>(g::a_014694b0);
            at<un64>(fr + 24) = at<un64>(g::a_014694a8);
            at<un64>(fr + 32) = w10;
            n23 = n22 << 2;
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n23 + g::a_01466998), at<int32_t>((at<int32_t>(at<int32_t>(fr + n23)) << 2) + g::a_01466958), (uint32_t)w10, n5, n6, n7, fr, xd);
            b2 = (uint32_t)(n22 + 1) < 10u;
            if (!b2)
                break;
            n22 += 1;
        }
        return (int32_t)(b2);
    }
    if (n2 == 11)
    {
        n24 = 0;
        for (;;)
        {
            n25 = n24 << 2;
            n26 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n25 + g::a_01466998), n3, n4, n5, n6, n7, fr, xd);
            w11 = at<un64>(g::a_01469498);
            w12 = at<un64>(g::a_014694a0);
            at<un64>(fr + 48) = at<un64>(g::a_01469490);
            at<un64>(fr + 56) = w11;
            at<un64>(fr + 64) = w12;
            w13 = at<un64>(g::a_014694b0);
            at<un64>(fr + 72) = at<un64>(g::a_014694a8);
            at<un64>(fr + 80) = w13;
            at<int32_t>(at<int32_t>(fr + 48 + n25)) = at<int32_t>((n26 << 2) + 18771936);
            if ((uint32_t)(n24 + 1) >= 10u)
                break;
            n24 += 1;
            n3 = g::a_01469490;
        }
        n27 = slot::MakeStrHashValue(g::a_014694e8, (uint32_t)w12, g::a_01469490, 0, 0, 0, 0, fr, xd, nd, 0x13ad574u);
        n28 = SpriteMenuGetLayerNoByHash(p1, n27);
        SpriteMenuSetDispFlag(p1, n28, 0);
        n29 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad59cu);
        n30 = SpriteMenuGetLayerNoByHash(p1, n29);
        SpriteMenuSetDispFlag(p1, n30, 1);
        n31 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad5c0u);
        n32 = SpriteMenuGetLayerNoByHash(p1, n31);
        n8 = SpriteMenuSetLayer(p1, n32);
        return n8;
    }
    n33 = slot::MakeStrHashValue(g::a_01469568, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad264u);
    n34 = SpriteMenuGetLayerNoByHash(p1, n33);
    SpriteMenuSetDispFlag(p1, n34, 1);
    n35 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad288u);
    n36 = SpriteMenuGetLayerNoByHash(p1, n35);
    SpriteMenuSetLayer(p1, n36);
    w14 = at<un64>(g::a_01469498);
    w15 = at<un64>(g::a_014694a0);
    at<un64>(fr + 96) = at<un64>(g::a_01469490);
    at<un64>(fr + 104) = w14;
    at<un64>(fr + 112) = w15;
    w16 = at<un64>(g::a_014694b0);
    at<un64>(fr + 120) = at<un64>(g::a_014694a8);
    at<un64>(fr + 128) = w16;
    n8 = SpriteMenuSetSelectMenuId(p1, at<int32_t>((at<int32_t>(at<int32_t>(fr + (n2 << 2) + 96)) << 2) + 21391704));
    return n8;
}

// gamecore_sub_013AD738 (0x13ad738)
int32_t gamecore_sub_013AD738(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::MakeStrHashValue(g::a_014694e8, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ad784u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n8);
    const int32_t n9 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 56) << 11 >> 22) << 2) + 21391768), 0, 0, 0, 0, 0, fr, xd);
    uint32_t n10 = 0;
    int32_t n11 = g::a_01466998;
    while (n10 < 10u)
    {
        const int32_t n12 = SpriteMenuGetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), 0, 0, 0, 0, 0, fr, xd);
        if (n12 == n1)
        {
            SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(n11), n9, 0, 0, 0, 0, fr, xd);
            break;
        }
        n10 += 1;
        n11 += 4;
    }
    float x1{};
    const int32_t n13 = SpriteMenuSetPartsDefValueByHashStr(p1, g::a_014694e8, at<int32_t>(((at<int32_t>(p2 + 52 + 4) << 11 >> 22) << 2) + g::a_01466998), n1, 0, 0, 0, 0, fr + 80, x1);
    r_f0 = x1;
    return n13;
}

// gamecore_sub_013AD860 (0x13ad860)
uint64_t gamecore_sub_013AD860(gptr<S1105> p1, int32_t n1, uint32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n4 = SpriteMenuGetSelectLayer(p1);
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad8a4u);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(p1, n5);
    if (n4 != n6)
    {
        tick(8);
        const int32_t n7 = SpriteMenuGetSelectLayer(p1);
        const int32_t n8 = slot::MakeStrHashValue(g::a_014694d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad900u);
        tick(8);
        const int32_t n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        if (n7 != n9)
        {
            tick(8);
            const int32_t n10 = SpriteMenuGetSelectLayer(p1);
            const int32_t n11 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad958u);
            tick(8);
            const int32_t n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            if (n10 != n12)
            {
                tick(8);
                const int32_t n13 = SpriteMenuGetSelectLayer(p1);
                const int32_t n14 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ad9b8u);
                tick(8);
                const int32_t n15 = SpriteMenuGetLayerNoByHash(p1, n14);
                if (n13 != n15)
                {
                    tick(8);
                    const int32_t n16 = SpriteMenuGetSelectLayer(p1);
                    const int32_t n17 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ada1cu);
                    tick(8);
                    const int32_t n18 = SpriteMenuGetLayerNoByHash(p1, n17);
                    if (n16 != n18)
                    {
                        tick(8);
                        const int32_t n19 = SpriteMenuGetSelectLayer(p1);
                        const int32_t n20 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ada7cu);
                        tick(8);
                        int32_t n21 = SpriteMenuGetLayerNoByHash(p1, n20);
                        if (n19 != n21)
                            return sx64(n21);
                        n21 = n2 & 3;
                        if (n21 == 0)
                            return sx64(n21);
                        const int32_t n22 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adaa4u);
                        tick(8);
                        const int32_t n23 = SpriteMenuGetLayerNoByHash(p1, n22);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n23, 0);
                        const int32_t n24 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adac8u);
                        tick(8);
                        const int32_t n25 = SpriteMenuGetLayerNoByHash(p1, n24);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n25, 1);
                        const int32_t n26 = slot::MakeStrHashValue(g::a_014694e8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adaecu);
                        tick(8);
                        const int32_t n27 = SpriteMenuGetLayerNoByHash(p1, n26);
                        tick(8);
                        SpriteMenuSetLayer(p1, n27);
                        return sx64(gamecore_sub_013AD738(p1, n3, 0, 0, 0, 0, 0, 0, sp, xd));
                    }
                    return sx64(gamecore_sub_013AD208(p1, n2, n3, 0, 0, 0, 0, 0, sp));
                }
                return sx64(gamecore_sub_013ACFB0(p1, n1, n2, n3, sp));
            }
            return sx64(gamecore_sub_013ACD18(p1, n1, n2, n3, 0, 0, 0, 0, sp));
        }
        return gamecore_sub_013ACB00(p1, n1, n2, 0, sp);
    }
    return sx64(gamecore_sub_013AC758(p1, n1, n2, n3, 0, 0, 0, 0, sp));
}

// gamecore_sub_013ADB50 (0x13adb50)
int32_t gamecore_sub_013ADB50(gptr<S1105> p1, uint32_t p2, uint32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n4 = n1 & 1;
    if (n4 == 0)
    {
        n4 = n1 & 0x30u;
        if (n4 == 0)
            return n4;
        tick(8);
        n5 = SpriteMenuGetSelectLayer(p1);
        n6 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adba8u);
        tick(8);
        n4 = SpriteMenuGetLayerNoByHash(p1, n6);
        if (n5 != n4)
            return n4;
        if (n2 == 3)
        {
            if (g::i32_0146692c != 0)
            {
                tick(8);
                n7 = SpriteMenuGetSelectSubMenuId(p1);
                at<int32_t>(g::i32_0146692c) = n7;
            }
            tick(8);
            SpriteMenuSetSelectMenuMode(p1, 0);
            if (at<int32_t>(at<int32_t>(g::a_0146692c)) != 1)
            {
                at<float>(p2 + 20) = fin(g::f32_014657b8) - 3.0f + 1.0f;
                tick(8);
                n8 = getProgressiveMode();
                if (at<int32_t>(n8) != 0)
                {
                    tick(8);
                    n9 = getProgressiveMode();
                    at<int32_t>(n9) = 0;
                    tick(8);
                    graphFrameBufferReInitializeRequest();
                }
                g::i32_011e6f98 = 0;
                return SpriteMenuSetSelectSubMenuId(p1, 0);
            }
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
            n10 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adc84u);
            tick(8);
            n11 = SpriteMenuGetLayerNoByHash(p1, n10);
            tick(8);
            SpriteMenuSetLayer(p1, n11);
            n12 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adca4u);
            tick(8);
            n13 = SpriteMenuGetLayerNoByHash(p1, n12);
            tick(8);
            SpriteMenuSetDispFlag(p1, n13, 1);
            return SpriteMenuSetSelectMenuId(p1, 1);
        }
        if (n2 >= 4)
        {
            if (n2 != 8)
            {
                p3 = n2 << 2;
                goto L_13add58;
            }
        }
        else if (n2 != 0)
        {
            p3 = n2 << 2;
            goto L_13add58;
        }
        p4 = at<int32_t>((n2 << 2) + 21391648);
        if (p4 != 0)
            at<int32_t>(p4) = n3;
        return gamecore_sub_013AC588(fr + 48, xd);
L_13add58:;
        if (at<int32_t>(p3 + 21391648) == 0)
            return p3;
        tick(8);
        n4 = SpriteMenuGetSelectSubMenuId(p1);
        at<int32_t>(at<int32_t>(p3 + 21391648)) = n4;
    }
    return n4;
}

// gamecore_sub_013ADDA0 (0x13adda0)
float gamecore_sub_013ADDA0(gptr<S1105> p1, uint32_t p2, gptr<S4937> p3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n36{}, n37{}, n38{}, n40{};
    uint32_t nd{}, n22{}, p4{}, n33{}, n34{}, n35{}, p5{}, p6{}, n39{}, p7{};
    float xd{}, x1{};
    tick(8);
    n1 = SpriteMenuGetSelectLayer(p1);
    n2 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13adddcu);
    tick(8);
    n3 = SpriteMenuGetLayerNoByHash(p1, n2);
    if (n1 != n3)
    {
        tick(8);
        n4 = SpriteMenuGetSelectLayer(p1);
        n5 = slot::MakeStrHashValue(g::a_014694d8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13aded8u);
        tick(8);
        n6 = SpriteMenuGetLayerNoByHash(p1, n5);
        if (n4 == n6)
        {
            tick(8);
            n22 = SpriteMenuGetPadEvent(p1);
            n23 = p3->i32_0004;
            n24 = p3->i32_0008;
            if ((n22 & 4) == 0)
                n25 = n24;
            else
            {
                p3->i32_0008 = n24 - 1;
                n25 = n24 - 1;
            }
            if ((n22 & 8) != 0)
            {
                p3->i32_0008 = n25 + 1;
                n25 += 1;
            }
            if ((n22 & 0x10u) == 0)
                n26 = n23;
            else
            {
                p3->i32_0004 = n23 - 1;
                n26 = n23 - 1;
            }
            if ((n22 & 0x20u) != 0)
            {
                p3->i32_0004 = n26 + 1;
                n26 += 1;
            }
            n27 = g::i32_011e6f8c;
            if (n27 + n26 >= -10)
                n28 = n27 + n26;
            else
            {
                n26 = -10 - n27;
                p3->i32_0004 = n26;
                n27 = g::i32_011e6f8c;
                n28 = n27 + n26;
            }
            if (n28 < 11)
                n29 = g::i32_011e6f90;
            else
            {
                n26 = 10 - n27;
                p3->i32_0004 = n26;
                n29 = g::i32_011e6f90;
            }
            if (n29 + n25 >= -10)
                n30 = n29 + n25;
            else
            {
                n31 = -10 - n29;
                p3->i32_0008 = n31;
                n29 = g::i32_011e6f90;
                n30 = n29 + n31;
            }
            if (n30 >= 11)
                p3->i32_0008 = 10 - n29;
            slot::dyn(g::i32_014668ec, g::i32_011e6f8c + n26, n26, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ae000u);
            n32 = g::i32_011e6f90;
            slot::dyn(g::i32_014668f0, n32 + p3->i32_0008, n32, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x13ae014u);
            if (n23 != p3->i32_0004 || !(n24 == p3->i32_0008))
            {
                iosGsChangeScreenOffset(slot::reg(9));
                return 0.0f;
            }
            return x1;
        }
        tick(8);
        n7 = SpriteMenuGetSelectLayer(p1);
        n8 = slot::MakeStrHashValue(g::a_01469568, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae060u);
        tick(8);
        n9 = SpriteMenuGetLayerNoByHash(p1, n8);
        if (n7 != n9)
        {
            tick(8);
            n10 = SpriteMenuGetSelectLayer(p1);
            n11 = slot::MakeStrHashValue(g::a_01469538, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae08cu);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            if (n10 != n12)
            {
                tick(8);
                n13 = SpriteMenuGetSelectLayer(p1);
                n14 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae0bcu);
                tick(8);
                n15 = SpriteMenuGetLayerNoByHash(p1, n14);
                if (n13 == n15)
                {
                    x1 = fin(g::f32_014657b8) - fin(p3->f32_0018);
                    if (15.0f <= x1)
                    {
                        tick(8);
                        controllerAlertDisable(0);
                        n16 = slot::MakeStrHashValue(g::a_01469550, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae108u);
                        tick(8);
                        n17 = SpriteMenuGetLayerNoByHash(p1, n16);
                        tick(8);
                        SpriteMenuSetDispFlag(p1, n17, 0);
                        n18 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae12cu);
                        tick(8);
                        n19 = SpriteMenuGetLayerNoByHash(p1, n18);
                        tick(8);
                        SpriteMenuSetLayer(p1, n19);
                        p3->i32_0010 = p3->i32_0010 & 0xfffffffbu;
                        p3->f32_0014 = fin(g::f32_014657b8) - 3.0f + 1.0f;
                        tick(8);
                        n20 = getProgressiveMode();
                        if (at<int32_t>(n20) != 0)
                        {
                            tick(8);
                            n21 = getProgressiveMode();
                            at<int32_t>(n21) = 0;
                            tick(8);
                            graphFrameBufferReInitializeRequest();
                        }
                        g::i32_011e6f98 = 0;
                        SpriteMenuSetSelectSubMenuId(p1, 0);
                        return 0.0f;
                    }
                }
            }
        }
    }
    else
    {
        p4 = at<int32_t>(p2 + 4) + at<int32_t>(p2 + 12) * 68;
        n33 = at<int32_t>(p4 + 8);
        if ((n33 & 0xfu) != 0 && (n33 >> 4 & 0x3ffu) != 0)
        {
            n34 = at<int32_t>(p4 + 4);
            n35 = 0;
            n36 = 0;
            for (;;)
            {
                tick(32);
                p5 = n34 + n35;
                p6 = at<int32_t>(p5);
                n37 = at<int32_t>(p6 + 20);
                if (n37 != -1)
                {
                    n38 = at<int32_t>(p6 + 24);
                    if (n38 == -1)
                    {
                        n39 = n33 >> 4;
                        n40 = n33;
                        goto L_13adea4;
                    }
                    if ((at<int32_t>(p6 + 16) & 0x100u) != 0)
                    {
                        n39 = n33 >> 4;
                        n40 = n33;
                        goto L_13adea4;
                    }
                    p7 = at<int32_t>((n37 << 2) + g::a_01466920);
                    if (p7 == 0)
                    {
                        n39 = n33 >> 4;
                        n40 = n33;
                        goto L_13adea4;
                    }
                    if (at<int32_t>(p7) == n38)
                    {
                        at<float>(p5 + 16) = 1.0f;
                        x1 = 1.0f;
                    }
                    else
                    {
                        at<float>(p5 + 16) = 0.5f;
                        x1 = 0.5f;
                    }
                    n33 = at<int32_t>(p4 + 8);
                }
                n39 = n33 >> 4;
                n40 = n33;
L_13adea4:;
                if (!(n36 + 1 < (int32_t)(n39 & 0x3ffu)))
                    break;
                n34 = at<int32_t>(p4 + 4);
                n35 += 28;
                n33 = n40;
                n36 += 1;
            }
        }
    }
    return x1;
}

// gamecore_sub_013AE1E8 (0x13ae1e8)
int32_t gamecore_sub_013AE1E8(gptr<S1105> p1, int32_t n1, gptr<S7900> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    uint32_t nd{};
    n7 = p2->i32_000c;
    if (n7 == 2)
    {
        tick(8);
        gamecore_sub_013ADDA0(p1, n1, p2, fr);
        n8 = 0;
    }
    else if (n7 >= 3)
    {
        if (n7 != 3)
            return 0;
        tick(8);
        n9 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
        if (n9 != 0)
        {
            n8 = 0;
            goto L_13ae39c;
        }
        p2->i32_000c = 0;
        n8 = 1;
    }
    else
    {
        if (n7 != 1)
            return 0;
        n10 = slot::MakeStrHashValue(g::a_014694b8, p2, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ae274u);
        tick(8);
        n11 = SpriteMenuGetLayerNoByHash(p1, n10);
        tick(8);
        SpriteSubMenuSetPadEventCallback(p1, n11, g::a_013adb50);
        tick(8);
        SpriteMenuSetLayerPriorityAllLayer(p1, 4);
        n12 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae2acu);
        tick(8);
        n13 = SpriteMenuGetLayerNoByHash(p1, n12);
        tick(8);
        SpriteMenuSetLayerPriority(p1, n13, 3);
        tick(8);
        SpriteMenuSetSliderValueByHashStr(p1, g::a_014694b8, g::a_01469580, at<int32_t>(g::i32_01466920), 0, 0, 0, 0, fr);
        tick(8);
        SpriteMenuSetSliderValueByHashStr(p1, g::a_014694b8, g::a_014695a0, at<int32_t>(g::i32_01466940), 0, 0, 0, 0, fr);
        n14 = slot::MakeStrHashValue(g::a_014694c8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae308u);
        tick(8);
        n15 = SpriteMenuGetLayerNoByHash(p1, n14);
        tick(8);
        SpriteMenuSetDispFlag(p1, n15, 1);
        n16 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae32cu);
        tick(8);
        n17 = SpriteMenuGetLayerNoByHash(p1, n16);
        tick(8);
        SpriteMenuSetDispFlag(p1, n17, 1);
        n18 = slot::MakeStrHashValue(g::a_014694b8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ae350u);
        tick(8);
        n19 = SpriteMenuGetLayerNoByHash(p1, n18);
        tick(8);
        SpriteMenuSetLayer(p1, n19);
        p2->i32_000c = 2;
        n8 = 0;
    }
L_13ae39c:;
    return n8;
}

// optionMenuScript (0x13ae3c8)
int32_t optionMenuScript(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13ae3fcu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr + 32, n1, 0, 0, 0, 0, 0, 0, fr);
    const float x1 = g::f32_014657b8;
    const uint32_t p2 = at<int32_t>(fr + 40);
    at<int32_t>(fr + 12) = 1;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 16) = 0;
    at<float>(fr + 24) = x1;
    at<float>(fr + 20) = fin(x1) - 3.0f;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 28) = p2;
    if (p2 != 0)
        at<int32_t>(p2) = 0;
    tick(8);
    gamecore_sub_013AC448(fr);
    const int32_t n3 = slot::texSearchMopByName(g::a_014695c0, 0, 0, 0, 0, fr, xd, nd, 0x13ae47cu);
    float x2 = 0.0f;
    for (;;)
    {
        tick(32);
        const uint32_t n4 = 3.0f <= fin(g::f32_014657b8) - fin(at<float>(fr + 20)) ? 1 : 0;
        tick(8);
        const int32_t n5 = gamecore_sub_013AE1E8(n2, p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n5 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 40), n2, n4 | at<int32_t>(fr + 16), g::a_013ad860, fr, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13ae49cu);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13ae4a8u);
        float x3{};
        slot::texAnimationOne(n3, x2, g::f32_014657c0, fr, x3, nd, 0x13ae4b8u);
        slot::scrRun(fr, xd, nd, 0x13ae4c0u);
        x2 = x3;
    }
    float x4{};
    const int32_t n6 = slot::ScrSpriteParamEnd(fr + 32, 1, fr, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x4, nd, 0x13ae508u);
    r_f0 = x4;
    return n6;
}

// gamecore_sub_013AE538 (0x13ae538)
int32_t gamecore_sub_013AE538()
{
    return _optionWorkChk(1);
}

// gamecore_sub_013AE550 (0x13ae550)
int32_t gamecore_sub_013AE550()
{
    return _optionWorkChk(4);
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::SCRMinotourCSetFallWeaponFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a68u); e.si(2, nb::SCRMinotourCSetFallWeaponFlag(e.i(4))); }
void SCRMinotourCSetFallWeaponFlag_0x13a5a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinotourCSetFallWeaponFlag(m, c, r); }
void lift_d1::gamecore_sub_013A5A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5a88u); e.si(2, nb::gamecore_sub_013A5A88(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013A5A88_0x13a5a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A5A88(m, c, r); }
void a7ad::SCRConditionMinoCTargetWallChangeChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ac8u); e.si(2, nb::SCRConditionMinoCTargetWallChangeChack(e.i(4), e.i(29))); }
void SCRConditionMinoCTargetWallChangeChack_0x13a5ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCTargetWallChangeChack(m, c, r); }
void a7ad::SCRFuncMinoCTargetWallReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ae8u); e.si(2, nb::SCRFuncMinoCTargetWallReset(e.i(4), e.i(29))); }
void SCRFuncMinoCTargetWallReset_0x13a5ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCTargetWallReset(m, c, r); }
void a7ad::SCRFuncMinoCAtkCountInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b08u); e.si(2, nb::SCRFuncMinoCAtkCountInit(e.i(4), e.i(29))); }
void SCRFuncMinoCAtkCountInit_0x13a5b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAtkCountInit(m, c, r); }
void a7ad::SCRFuncMinoCAddAtkCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b28u); e.si(2, nb::SCRFuncMinoCAddAtkCount(e.i(4), e.i(29))); }
void SCRFuncMinoCAddAtkCount_0x13a5b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCAddAtkCount(m, c, r); }
void a7ad::SCRConditionMinoCAtkCountChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b50u); e.si(2, nb::SCRConditionMinoCAtkCountChack(e.i(4), e.i(5), e.i(29))); }
void SCRConditionMinoCAtkCountChack_0x13a5b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCAtkCountChack(m, c, r); }
void a6ad::SCRMinoCSetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5b80u); e.si(2, nb::SCRMinoCSetAddFlag(e.i(4))); }
void SCRMinoCSetAddFlag_0x13a5b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCSetAddFlag(m, c, r); }
void a6ad::SCRMinoCResetAddFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5ba0u); e.si(2, nb::SCRMinoCResetAddFlag(e.i(4))); }
void SCRMinoCResetAddFlag_0x13a5ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinoCResetAddFlag(m, c, r); }
void lift_d1::SCRConditionMinoCAddFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5bc0u); e.si(2, nb::SCRConditionMinoCAddFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCAddFlagChack_0x13a5bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionMinoCAddFlagChack(m, c, r); }
void a7ad::SCRConditionMinoCWallCaseFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5be0u); e.si(2, nb::SCRConditionMinoCWallCaseFlagChack(e.i(4), e.i(29))); }
void SCRConditionMinoCWallCaseFlagChack_0x13a5be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionMinoCWallCaseFlagChack(m, c, r); }
void a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c00u); e.si(2, nb::SCRFuncMinoCSetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCSetPlayerInCorridorFlag_0x13a5c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCSetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c28u); e.si(2, nb::SCRFuncMinoCResetPlayerInCorridorFlag(e.i(4), e.i(29))); }
void SCRFuncMinoCResetPlayerInCorridorFlag_0x13a5c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCResetPlayerInCorridorFlag(m, c, r); }
void a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c48u); e.si(2, nb::SCRFuncMinoCPlayerInCorridorFlagChack(e.i(4), e.i(29))); }
void SCRFuncMinoCPlayerInCorridorFlagChack_0x13a5c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncMinoCPlayerInCorridorFlagChack(m, c, r); }
void a6ad::SCRMinotourCResetWeaponCameraFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c68u); e.si(2, nb::SCRMinotourCResetWeaponCameraFlag(e.i(4))); }
void SCRMinotourCResetWeaponCameraFlag_0x13a5c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRMinotourCResetWeaponCameraFlag(m, c, r); }
void gamecore_sub_013A5C88_0x13a5c88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5c88u); e.si(2, nb::gamecore_sub_013A5C88(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_013A5CC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5cc8u); e.si(2, nb::gamecore_sub_013A5CC8()); }
void gamecore_sub_013A5CC8_0x13a5cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A5CC8(m, c, r); }
void gamecore_sub_013A5D00_0x13a5d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d00u); float r1; e.si(2, nb::gamecore_sub_013A5D00(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A5D38_0x13a5d38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d38u); float r1; e.si(2, nb::gamecore_sub_013A5D38(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A5D70_0x13a5d70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5d70u); e.sl(2, nb::gamecore_sub_013A5D70(e.i(4), e.i(29))); }
void gamecore_sub_013A5DE0_0x13a5de0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a5de0u); float r1; e.si(2, nb::gamecore_sub_013A5DE0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013A6158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6158u); nb::gamecore_sub_013A6158(e.i(4), e.i(29)); }
void gamecore_sub_013A6158_0x13a6158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A6158(m, c, r); }
void lift_d1::gamecore_sub_013A6D88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6d88u); nb::gamecore_sub_013A6D88(e.i(4), e.i(29)); }
void gamecore_sub_013A6D88_0x13a6d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A6D88(m, c, r); }
void lift_d1::SCRSetupMissile1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6f18u); float r1; e.si(2, nb::SCRSetupMissile1(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SCRSetupMissile1_0x13a6f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetupMissile1(m, c, r); }
void a6ad::gamecore_sub_013A6FB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fb0u); e.si(2, nb::gamecore_sub_013A6FB0(e.i(4))); }
void gamecore_sub_013A6FB0_0x13a6fb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013A6FB0(m, c, r); }
void a7ad::gamecore_sub_013A6FE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a6fe0u); e.si(2, nb::gamecore_sub_013A6FE0(e.i(4), e.i(29))); }
void gamecore_sub_013A6FE0_0x13a6fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013A6FE0(m, c, r); }
void lift_d1::gamecore_sub_013A70D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a70d0u); e.si(2, nb::gamecore_sub_013A70D0(e.i(4), e.i(29))); }
void gamecore_sub_013A70D0_0x13a70d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A70D0(m, c, r); }
void lift_d1::gamecore_sub_013A7118(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7118u); float r1; e.si(2, nb::gamecore_sub_013A7118(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A7118_0x13a7118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7118(m, c, r); }
void lift_d1::nico_missile1start(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7180u); nb::nico_missile1start(e.i(4), e.i(29)); }
void nico_missile1start_0x13a7180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_missile1start(m, c, r); }
void lift_d1::CalcFootVec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7218u); nb::CalcFootVec(e.i(4), e.i(5), e.i(6), e.i(7)); }
void CalcFootVec_0x13a7218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcFootVec(m, c, r); }
void a6ad::CalcFootPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7298u); float r1; e.sl(2, nb::CalcFootPos(e.i(4), e.i(5), e.i(6), e.i(7), r1)); e.sf(0, r1); }
void CalcFootPos_0x13a7298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CalcFootPos(m, c, r); }
void a6ad::CalcDistancePointAnd2Point(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7318u); e.sf(0, nb::CalcDistancePointAnd2Point(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CalcDistancePointAnd2Point_0x13a7318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CalcDistancePointAnd2Point(m, c, r); }
void lift_d1::CalcDistancePointAndLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7408u); e.sf(0, nb::CalcDistancePointAndLine(e.i(4), e.i(5), e.i(6))); }
void CalcDistancePointAndLine_0x13a7408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcDistancePointAndLine(m, c, r); }
void lift_d1::MVHIST_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a74b0u); nb::MVHIST_Init(e.i(4)); }
void MVHIST_Init_0x13a74b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MVHIST_Init(m, c, r); }
void lift_d1::DirectTurn_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a75f8u); nb::DirectTurn_Reset(e.i(4)); }
void DirectTurn_Reset_0x13a75f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DirectTurn_Reset(m, c, r); }
void IsTouchableObj_0x13a7608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7608u); e.si(2, nb::IsTouchableObj(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::nico_nargaBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a76e8u); nb::nico_nargaBossStart(e.i(29)); }
void nico_nargaBossStart_0x13a76e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_nargaBossStart(m, c, r); }
void lift_d1::SCRConditionNaragaBodyRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7828u); float r1; e.si(2, nb::SCRConditionNaragaBodyRot(e.i(4), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionNaragaBodyRot_0x13a7828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNaragaBodyRot(m, c, r); }
void lift_d1::gamecore_sub_013A7CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7cd8u); nb::gamecore_sub_013A7CD8(e.i(4), e.i(29)); }
void gamecore_sub_013A7CD8_0x13a7cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7CD8(m, c, r); }
void lift_d1::gamecore_sub_013A7E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e20u); e.si(2, nb::gamecore_sub_013A7E20(e.i(4), e.i(29))); }
void gamecore_sub_013A7E20_0x13a7e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E20(m, c, r); }
void lift_d1::gamecore_sub_013A7E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7e58u); float r1; e.si(2, nb::gamecore_sub_013A7E58(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013A7E58_0x13a7e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7E58(m, c, r); }
void lift_d1::gamecore_sub_013A7EC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7ec8u); nb::gamecore_sub_013A7EC8(e.i(4), e.i(29)); }
void gamecore_sub_013A7EC8_0x13a7ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A7EC8(m, c, r); }
void SCRFuncNargaWallCheckMain_0x13a7f88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a7f88u); e.sl(2, nb::SCRFuncNargaWallCheckMain(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::SCRConditionNargaWallCheck2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8258u); e.si(2, nb::SCRConditionNargaWallCheck2(e.i(4), e.f(12), e.i(29))); }
void SCRConditionNargaWallCheck2_0x13a8258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNargaWallCheck2(m, c, r); }
void lift_d1::SCRFuncNargaSetWallAttainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8378u); e.si(2, nb::SCRFuncNargaSetWallAttainPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncNargaSetWallAttainPos_0x13a8378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetWallAttainPos(m, c, r); }
void lift_d1::SCRFuncNargaSetWallAttainDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8418u); e.si(2, nb::SCRFuncNargaSetWallAttainDir(e.i(4), e.i(29))); }
void SCRFuncNargaSetWallAttainDir_0x13a8418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetWallAttainDir(m, c, r); }
void a7ad::SCRFuncNargaFloatMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a84b0u); e.si(2, nb::SCRFuncNargaFloatMain(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncNargaFloatMain_0x13a84b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaFloatMain(m, c, r); }
void a7ad::SCRFuncNargaSetPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8538u); e.si(2, nb::SCRFuncNargaSetPlayerDamage(e.i(4), e.i(5), e.i(29))); }
void SCRFuncNargaSetPlayerDamage_0x13a8538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncNargaSetPlayerDamage(m, c, r); }
void lift_d1::SCRFuncNargaSetPlayerAttainmentPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8560u); e.si(2, nb::SCRFuncNargaSetPlayerAttainmentPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncNargaSetPlayerAttainmentPos_0x13a8560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncNargaSetPlayerAttainmentPos(m, c, r); }
void a7ad::SCRConditionNargaWallCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8668u); e.si(2, nb::SCRConditionNargaWallCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionNargaWallCheck_0x13a8668(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallCheck(m, c, r); }
void a7ad::SCRConditionNargaPlayerDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8698u); e.si(2, nb::SCRConditionNargaPlayerDamage(e.i(4), e.i(29))); }
void SCRConditionNargaPlayerDamage_0x13a8698(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaPlayerDamage(m, c, r); }
void SCRFuncNargaWayVolumeMain_0x13a86c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a86c0u); e.si(2, nb::SCRFuncNargaWayVolumeMain(e.i(4), e.i(9), e.i(29))); }
void a7ad::SCRConditionNargaWallNear(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8788u); e.si(2, nb::SCRConditionNargaWallNear(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionNargaWallNear_0x13a8788(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionNargaWallNear(m, c, r); }
void lift_d1::SCRConditionNargaStruggleStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a87d0u); float r1; e.si(2, nb::SCRConditionNargaStruggleStart(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionNargaStruggleStart_0x13a87d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionNargaStruggleStart(m, c, r); }
void a6ad::SCRFuncNargaPlayerStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8970u); nb::SCRFuncNargaPlayerStop(); }
void SCRFuncNargaPlayerStop_0x13a8970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncNargaPlayerStop(m, c, r); }
void lift_d1::constructor_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8978u); nb::constructor_nico_sight_on(e.i(4)); }
void constructor_nico_sight_on_0x13a8978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A8BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8bb8u); nb::gamecore_sub_013A8BB8(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_013A8BB8_0x13a8bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A8BB8(m, c, r); }
void lift_d1::gamecore_sub_013A8D58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a8d58u); nb::gamecore_sub_013A8D58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void gamecore_sub_013A8D58_0x13a8d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A8D58(m, c, r); }
void lift_d1::gamecore_sub_013A9060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9060u); e.sf(0, nb::gamecore_sub_013A9060(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A9060_0x13a9060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9060(m, c, r); }
void lift_d1::gamecore_sub_013A93A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a93a8u); e.sf(0, nb::gamecore_sub_013A93A8(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void gamecore_sub_013A93A8_0x13a93a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A93A8(m, c, r); }
void lift_d1::doit_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9508u); nb::doit_nico_sight_on(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void doit_nico_sight_on_0x13a9508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013A9710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9710u); nb::gamecore_sub_013A9710(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013A9710_0x13a9710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9710(m, c, r); }
void lift_d1::gamecore_sub_013A9A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9a88u); nb::gamecore_sub_013A9A88(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013A9A88_0x13a9a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013A9A88(m, c, r); }
void lift_d1::get_object_local_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9bf8u); e.sf(0, nb::get_object_local_merge_yaw_nico_sight_on(e.i(4), e.i(29))); }
void get_object_local_merge_yaw_nico_sight_on_0x13a9bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_object_local_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_radiate_direction_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9c60u); nb::get_radiate_direction_nico_sight_on(e.i(4), e.i(5), e.i(29)); }
void get_radiate_direction_nico_sight_on_0x13a9c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_radiate_direction_nico_sight_on(m, c, r); }
void lift_d1::is_enable_reach_src_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9ce0u); e.si(2, nb::is_enable_reach_src_yaw_nico_sight_on(e.i(4), e.i(5), e.f(12), e.i(29))); }
void is_enable_reach_src_yaw_nico_sight_on_0x13a9ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_enable_reach_src_yaw_nico_sight_on(m, c, r); }
void lift_d1::set_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13a9e98u); nb::set_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void set_parameter_nico_sight_on_0x13a9e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_parameter_nico_sight_on(m, c, r); }
void lift_d1::set_option_parameter_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa1e8u); nb::set_option_parameter_nico_sight_on(e.i(4), e.i(5), e.i(6), e.f(12)); }
void set_option_parameter_nico_sight_on_0x13aa1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_option_parameter_nico_sight_on(m, c, r); }
void lift_d1::begin_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa248u); e.sf(0, nb::begin_nico_sight_on(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void begin_nico_sight_on_0x13aa248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_nico_sight_on(m, c, r); }
void lift_d1::end_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa358u); e.si(2, nb::end_nico_sight_on(e.i(4))); }
void end_nico_sight_on_0x13aa358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::end_nico_sight_on(m, c, r); }
void lift_d1::is_doing_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa380u); e.si(2, nb::is_doing_nico_sight_on(e.i(4))); }
void is_doing_nico_sight_on_0x13aa380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_doing_nico_sight_on(m, c, r); }
void a6ad::get_ofst_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa390u); e.sf(0, nb::get_ofst_yaw_nico_sight_on(e.i(4))); }
void get_ofst_yaw_nico_sight_on_0x13aa390(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_yaw_nico_sight_on(m, c, r); }
void a6ad::get_ofst_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa398u); e.sf(0, nb::get_ofst_pitch_nico_sight_on()); }
void get_ofst_pitch_nico_sight_on_0x13aa398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_ofst_pitch_nico_sight_on(m, c, r); }
void a6ad::get_base_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa3a8u); e.sf(0, nb::get_base_yaw_nico_sight_on(e.i(4))); }
void get_base_yaw_nico_sight_on_0x13aa3a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_base_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_object_local_base_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa3b0u); e.sf(0, nb::get_object_local_base_yaw_nico_sight_on(e.i(4), e.i(29))); }
void get_object_local_base_yaw_nico_sight_on_0x13aa3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_object_local_base_yaw_nico_sight_on(m, c, r); }
void a6ad::get_base_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa408u); e.sf(0, nb::get_base_pitch_nico_sight_on(e.i(4))); }
void get_base_pitch_nico_sight_on_0x13aa408(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_base_pitch_nico_sight_on(m, c, r); }
void a7ad::get_merge_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa410u); e.sf(0, nb::get_merge_yaw_nico_sight_on(e.i(4))); }
void get_merge_yaw_nico_sight_on_0x13aa410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::get_merge_yaw_nico_sight_on(m, c, r); }
void lift_d1::get_merge_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa438u); e.sf(0, nb::get_merge_pitch_nico_sight_on(e.i(4))); }
void get_merge_pitch_nico_sight_on_0x13aa438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_merge_pitch_nico_sight_on(m, c, r); }
void a6ad::get_hope_yaw_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa478u); e.sf(0, nb::get_hope_yaw_nico_sight_on(e.i(4))); }
void get_hope_yaw_nico_sight_on_0x13aa478(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_yaw_nico_sight_on(m, c, r); }
void a6ad::get_hope_pitch_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa480u); e.sf(0, nb::get_hope_pitch_nico_sight_on(e.i(4))); }
void get_hope_pitch_nico_sight_on_0x13aa480(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_hope_pitch_nico_sight_on(m, c, r); }
void a6ad::get_snipe_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa488u); nb::get_snipe_position_nico_sight_on(e.i(4), e.i(5)); }
void get_snipe_position_nico_sight_on_0x13aa488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::get_snipe_position_nico_sight_on(m, c, r); }
void lift_d1::get_predict_hit_position_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa498u); e.si(2, nb::get_predict_hit_position_nico_sight_on(e.i(4), e.i(5))); }
void get_predict_hit_position_nico_sight_on_0x13aa498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_predict_hit_position_nico_sight_on(m, c, r); }
void lift_d1::get_hope_camera_direction_nico_sight_on(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa4a8u); e.sf(0, nb::get_hope_camera_direction_nico_sight_on(e.i(4), e.i(5), e.i(29))); }
void get_hope_camera_direction_nico_sight_on_0x13aa4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_hope_camera_direction_nico_sight_on(m, c, r); }
void lift_d1::gamecore_sub_013AA500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa500u); e.sf(0, nb::gamecore_sub_013AA500(e.i(4), e.i(29))); }
void gamecore_sub_013AA500_0x13aa500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA500(m, c, r); }
void lift_d1::gamecore_sub_013AA540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa540u); nb::gamecore_sub_013AA540(e.i(4), e.f(12), e.i(29)); }
void gamecore_sub_013AA540_0x13aa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AA540(m, c, r); }
void gamecore_sub_013AA590_0x13aa590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa590u); nb::gamecore_sub_013AA590(e.i(4), e.i(29)); }
void gamecore_sub_013AA5B8_0x13aa5b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5b8u); nb::gamecore_sub_013AA5B8(e.i(4), e.i(29)); }
void gamecore_sub_013AA5E0_0x13aa5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa5e0u); nb::gamecore_sub_013AA5E0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA6F0_0x13aa6f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa6f0u); nb::gamecore_sub_013AA6F0(e.i(4), e.i(29)); }
void gamecore_sub_013AA710_0x13aa710(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa710u); nb::gamecore_sub_013AA710(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013AA7A8_0x13aa7a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa7a8u); e.si(2, nb::gamecore_sub_013AA7A8(e.i(29))); }
void nico_setOmakeItemFlag_0x13aa8f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aa8f8u); e.si(2, nb::nico_setOmakeItemFlag(e.i(4), e.i(29))); }
void nico_getOmakeItem_0x13aaa40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aaa40u); float r1; e.si(2, nb::nico_getOmakeItem(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_delOmakeItem_0x13aac50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aac50u); float r1; e.si(2, nb::nico_delOmakeItem(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013AAC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aac78u); e.si(2, nb::gamecore_sub_013AAC78(e.i(5), e.i(29))); }
void gamecore_sub_013AAC78_0x13aac78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AAC78(m, c, r); }
void lift_d1::demo_op1(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13aadf0u); e.si(2, nb::demo_op1(e.i(29))); }
void demo_op1_0x13aadf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1(m, c, r); }
void lift_d1::demo_op1_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab338u); float r1; e.si(2, nb::demo_op1_resetHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_resetHorseBridle_0x13ab338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_resetHorseBridle(m, c, r); }
void lift_d1::demo_op1_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab360u); float r1; e.si(2, nb::demo_op1_setHorseBridle(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void demo_op1_setHorseBridle_0x13ab360(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op1_setHorseBridle(m, c, r); }
void lift_d1::gamecore_sub_013AB3D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab3d0u); nb::gamecore_sub_013AB3D0(e.i(5), e.i(9), e.i(10), e.i(11), e.f(0), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013AB3D0_0x13ab3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AB3D0(m, c, r); }
void lift_d1::demo_op2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ab780u); e.si(2, nb::demo_op2(e.i(29))); }
void demo_op2_0x13ab780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2(m, c, r); }
void lift_d1::demo_op2_resetHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac050u); e.si(2, nb::demo_op2_resetHorseBridle(e.i(29))); }
void demo_op2_resetHorseBridle_0x13ac050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_resetHorseBridle(m, c, r); }
void lift_d1::demo_op2_setHorseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac088u); e.si(2, nb::demo_op2_setHorseBridle(e.i(29))); }
void demo_op2_setHorseBridle_0x13ac088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_op2_setHorseBridle(m, c, r); }
void lift_d1::nico_SmokemanBodyTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac108u); e.si(2, nb::nico_SmokemanBodyTexEnd(e.i(29))); }
void nico_SmokemanBodyTexEnd_0x13ac108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmokemanBodyTexEnd(m, c, r); }
void lift_d1::optionMenuParamSetDefault(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac140u); nb::optionMenuParamSetDefault(e.i(29)); }
void optionMenuParamSetDefault_0x13ac140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetDefault(m, c, r); }
void lift_d1::optionMenuParamSetLoadData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac2c0u); nb::optionMenuParamSetLoadData(e.i(29)); }
void optionMenuParamSetLoadData_0x13ac2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuParamSetLoadData(m, c, r); }
void lift_d1::gamecore_sub_013AC448(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac448u); nb::gamecore_sub_013AC448(e.i(29)); }
void gamecore_sub_013AC448_0x13ac448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC448(m, c, r); }
void lift_d1::gamecore_sub_013AC588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac588u); float r1; e.si(2, nb::gamecore_sub_013AC588(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AC588_0x13ac588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC588(m, c, r); }
void lift_d1::gamecore_sub_013AC758(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ac758u); e.si(2, nb::gamecore_sub_013AC758(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AC758_0x13ac758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AC758(m, c, r); }
void lift_d1::gamecore_sub_013ACB00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acb00u); e.sl(2, nb::gamecore_sub_013ACB00(e.i(4), e.i(5), e.i(6), e.i(11), e.i(29))); }
void gamecore_sub_013ACB00_0x13acb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ACB00(m, c, r); }
void gamecore_sub_013ACD18_0x13acd18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acd18u); e.si(2, nb::gamecore_sub_013ACD18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013ACFB0_0x13acfb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13acfb0u); e.si(2, nb::gamecore_sub_013ACFB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AD208_0x13ad208(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad208u); e.si(2, nb::gamecore_sub_013AD208(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013AD738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad738u); float r1; e.si(2, nb::gamecore_sub_013AD738(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013AD738_0x13ad738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013AD738(m, c, r); }
void lift_d1::gamecore_sub_013AD860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ad860u); e.sl(2, nb::gamecore_sub_013AD860(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_013AD860_0x13ad860(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AD860(m, c, r); }
void lift_d1::gamecore_sub_013ADB50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13adb50u); e.si(2, nb::gamecore_sub_013ADB50(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_013ADB50_0x13adb50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ADB50(m, c, r); }
void lift_d1::gamecore_sub_013ADDA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13adda0u); e.sf(0, nb::gamecore_sub_013ADDA0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013ADDA0_0x13adda0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013ADDA0(m, c, r); }
void lift_d1::gamecore_sub_013AE1E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae1e8u); e.si(2, nb::gamecore_sub_013AE1E8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013AE1E8_0x13ae1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE1E8(m, c, r); }
void lift_d1::optionMenuScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae3c8u); float r1; e.si(2, nb::optionMenuScript(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void optionMenuScript_0x13ae3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::optionMenuScript(m, c, r); }
void lift_d1::gamecore_sub_013AE538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae538u); e.si(2, nb::gamecore_sub_013AE538()); }
void gamecore_sub_013AE538_0x13ae538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE538(m, c, r); }
void lift_d1::gamecore_sub_013AE550(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ae550u); e.si(2, nb::gamecore_sub_013AE550()); }
void gamecore_sub_013AE550_0x13ae550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013AE550(m, c, r); }
#endif
