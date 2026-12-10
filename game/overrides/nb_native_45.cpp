// nb_native_45.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// SCRFuncYamoriBSetAttackPosAndGazePosMain (0x140d228)
int32_t SCRFuncYamoriBSetAttackPosAndGazePosMain(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x4 = fin(x2);
    const int32_t n4 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d27cu);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d288u);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x140d294u);
    const uint64_t w1 = g::u64_0146c1f8;
    at<uint64_t>(fr + 16) = g::u64_0146c1f0;
    at<uint64_t>(fr + 24) = w1;
    slot::gamecore_sub_0140B8B0(n1, fr + 32, n2, n3, fr, xd, nd, 0x140d2c8u);
    const uint32_t p4 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x5 = at<float>(fr + 20);
    const float x6 = at<float>(fr + 24);
    const float x7 = at<float>(fr + 28);
    const float x8 = at<float>(p4 + 4);
    const float x9 = at<float>(p4 + 8);
    const float x10 = at<float>(p4 + 12);
    at<float>(fr + 128) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 132) = vusub(fin(x5), fin(x8));
    at<float>(fr + 136) = vusub(fin(x6), fin(x9));
    at<float>(fr + 140) = vusub(fin(x7), fin(x10));
    at<int32_t>(fr + 132) = 0;
    const float x11 = fin(at<float>(fr + 128));
    const float x12 = fin(at<float>(fr + 132));
    const float x13 = fin(at<float>(fr + 136));
    const float x14 = at<float>(fr + 140);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 128) = vumul(x11, x15);
    at<float>(fr + 132) = vumul(x12, x15);
    at<float>(fr + 136) = vumul(x13, x15);
    at<float>(fr + 140) = x14;
    const float x16 = at<float>(fr + 132);
    const float x17 = at<float>(fr + 136);
    const float x18 = at<float>(fr + 140);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x4);
    at<float>(fr + 132) = vumul(fin(x16), x4);
    at<float>(fr + 136) = vumul(fin(x17), x4);
    at<float>(fr + 140) = x18;
    const uint32_t p5 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x19 = at<float>(fr + 132);
    const float x20 = at<float>(fr + 136);
    const float x21 = at<float>(fr + 140);
    const float x22 = at<float>(p5 + 4);
    const float x23 = at<float>(p5 + 8);
    at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(p5)));
    at<float>(fr + 132) = vuadd(fin(x19), fin(x22));
    at<float>(fr + 136) = vuadd(fin(x20), fin(x23));
    at<float>(fr + 140) = x21;
    const float x24 = at<float>(fr + 132);
    at<float>(fr + 140) = 1.0f;
    at<float>(fr + 132) = fin(x24) + fin(x3);
    const uint32_t p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140d35cu);
    const int32_t n5 = at<int32_t>(p6 + 308);
    at<int32_t>(fr) = 0;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 48, n5, fr + 128, g::a_01465880, 0, 0, 0, g::a_0136dfe0, fr, xd, nd, 0x140d38cu);
    if (n6 == 0)
    {
        tick(8);
        setPosGazeCtrlWork(p2 + 15552, fr + 128);
        at<int32_t>(p1 + 16852) = 1;
    }
    else
    {
        tick(8);
        setPosGazeCtrlWork(p2 + 15552, fr + 32);
        at<int32_t>(p1 + 16852) = 0;
    }
    const int32_t n7 = linkhi<0x140d3c4u>();
    if (at<int32_t>(p2 + 15632) == 0)
    {
        if (at<int32_t>(linked<0x140d3c4u, 0x140d474u>()) != at<int32_t>(p3 + 1872))
        {
            at<int32_t>(p1 + 16832) = 0;
            return n7;
        }
        return n7;
    }
    float x25 = at<float>(p1 + 16832);
    if (fin(x25) <= 0.0f)
    {
        const uint32_t n8 = at<int32_t>(n4);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n9));
        uint32_t p8{};
        if (p7 != 0 && !(p7 == at<int32_t>(linked<0x140d408u, 0x140d40cu>())))
            p8 = at<int32_t>(p7 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        if (p8 == 0)
            at<float>(p1 + 16832) = x1;
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x140d450u);
            at<float>(p1 + 16832) = x1;
        }
        x25 = x1;
    }
    at<float>(p1 + 16832) = fin(x25) - fin(g::f32_014657d0);
    return 21364736;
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

// SCRFuncYamoriBSetAttainPos (0x140d578)
uint64_t SCRFuncYamoriBSetAttainPos(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d59cu);
    const uint64_t w1 = g::u64_0146c208;
    at<uint64_t>(fr) = g::u64_0146c200;
    at<uint64_t>(fr + 8) = w1;
    slot::gamecore_sub_0140B8B0(n1, fr + 16, 1, n2, fr, xd, nd, 0x140d5d0u);
    const float x1 = at<float>(fr + 20);
    const float x2 = at<float>(fr + 24);
    const float x3 = at<float>(fr + 28);
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    const float x6 = at<float>(fr + 12);
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr)));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 36) = 0;
    const float x7 = fin(at<float>(fr + 32));
    const float x8 = fin(at<float>(fr + 36));
    const float x9 = fin(at<float>(fr + 40));
    const float x10 = at<float>(fr + 44);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 32) = vumul(x7, x11);
    at<float>(fr + 36) = vumul(x8, x11);
    at<float>(fr + 40) = vumul(x9, x11);
    at<float>(fr + 44) = x10;
    at<float>(fr + 44) = 1.0f;
    tick(8);
    const uint64_t w2 = setAttainmentPosAndDirAndLock(n3, fr, fr + 32);
    return w2;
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
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 16432)), fin(at<float>(fr)));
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
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 16880)), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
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
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = at<float>(p1 + 16884);
    const float x20 = at<float>(p1 + 16888);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p1 + 16880)));
    at<float>(fr + 20) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 24) = vuadd(fin(x17), fin(x20));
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
int32_t gamecore_sub_0140DAE0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140dafcu);
    tick(8);
    const int32_t n2 = getAimIKWork(n1);
    q128 q1 = at<q128>(n2);
    at<q128>(fr + 96) = q1;
    const int32_t n3 = at<int32_t>(p1 + 16844);
    vu.hset(3, q1.hi);
    tick(8);
    const int32_t n4 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, n3, fr + 96, 0, 0, 0, 0, fr);
    int32_t n5{};
    if (n4 == 0)
    {
        tick(8);
        GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), fr + 96, fr);
        tick(8);
        n5 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db60u, 0x140db64u>()), fr);
        return n5;
    }
    tick(8);
    n5 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db38u, 0x140db40u>()), fr);
    return n5;
}

// gamecore_sub_0140DB90 (0x140db90)
float gamecore_sub_0140DB90(gptr<S8412> p1, gptr<S3552> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = (uint32_t)p1->p_0004 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n1));
    int32_t n2{};
    if (p3 == 0)
        n2 = 0;
    else
        n2 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n3 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    p2->i32_0000 = n2;
    float x1{};
    if (n2 == 0)
    {
        x1 = 0.0f;
        return x1 * 0.03333333f;
    }
    uint32_t p5 = n5;
    int32_t n6 = n2 - 1;
    x1 = 0.0f;
    for (;;)
    {
        const uint32_t n7 = at<int32_t>(p5 + 4);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n8));
        const int32_t n9 = g::i32_001e0ed4;
        int32_t n10{};
        if (p6 != 0 && p6 != n9)
            n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n10 = 0;
        const uint32_t p7 = getAnimObjResource(n10 + 4, fr);
        x1 = x1 + (float)at<int16_t>(p7 + 4);
        if (n6 - 1 == -1)
            return x1 * 0.03333333f;
        p5 += 48;
        n6 -= 1;
    }
}

// gamecore_sub_0140DD30 (0x140dd30)
float gamecore_sub_0140DD30(gptr<S8413> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140dd50u);
    p1->i32_0014 = p2;
    const uint32_t p3 = at<int32_t>(p2 + 732);
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    p1->i32_0018 = n4;
    const int32_t n5 = slot::stagemanager_getStageNumberWithStageDataStrptr(n4 + 12, xd, nd, 0x140ddc0u);
    slot::sheetMgrLoadSegmentIndex(linked<0x140ddc0u, 0x140ddc8u>(), n5, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140ddd8u);
    uint32_t p5{};
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        p5 = p1->i32_0018;
    else
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140de00u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        p5 = p1->i32_0018;
    }
    p1->i32_0020 = n5;
    const uint32_t n6 = at<int32_t>(p5 + 8);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n7));
    int32_t n8{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n8 = 0;
    p1->i32_001c = n8;
    tick(8);
    const float x1 = gamecore_sub_0140DB90(n8, (uint32_t)p1 + 80, fr);
    p1->i32_0024 = 0;
    p1->f32_0040 = x1;
    p1->f32_0028 = x1;
    return x1;
}

// demo_common (0x140deb0)
int32_t demo_common(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n11{}, p5{}, n13{}, p6{}, p7{}, n20{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    int32_t n1{}, n2{}, n3{}, n4{}, n10{}, n12{}, n7{}, n14{}, n15{}, n16{}, n17{}, n18{}, n6{}, n5{}, n9{}, n8{}, n19{}, n21{}, n22{}, n23{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x140ded0u);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 135, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140dee4u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140def0u);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140df08u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 84, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    tick(8);
    lib::memset(p3, 0, 84);
    if (at<int32_t>(p3 + 4) == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140df48u);
        } while (at<int32_t>(p3 + 4) == 0);
    }
    tick(8);
    x1 = gamecore_sub_0140DD30(p3, n1, fr);
    n3 = at<int32_t>(p3 + 12);
    at<int32_t>(p3 + 8) = 1;
    if (n3 == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x140df78u);
        } while (at<int32_t>(p3 + 12) == 0);
    }
    n4 = at<int32_t>(p3 + 16);
    at<int32_t>(p3) = 0;
    if (n4 != 0)
    {
        r_f0 = x1;
        return n4;
    }
    p4 = at<int32_t>(p3 + 72);
    n10 = 0;
    for (;;)
    {
        tick(32);
        x2 = at<float>(p3 + 60);
        x3 = at<float>(p4 + 60);
        n11 = at<int32_t>(p3);
        at<float>(p3 + 60) = x3;
        x4 = fdiv(fin(x3) - fin(x2), 3e+01f);
        at<int32_t>(p3 + 76) = at<int32_t>(p4 + 64);
        if (n11 < 6u)
        {
            switch (n11)
            {
            case 0:
            {
                n12 = slot::stagemanager_getStageNumberWithStageDataStrptr(at<int32_t>(p3 + 28) + 16, xd, nd, 0x140dffcu);
                at<int32_t>(p3 + 44) = n12;
                if (n12 <= 0)
                {
                    x5 = at<float>(p3 + 36);
                    at<int32_t>(p3) = 6;
                    goto L_140e1d0;
                }
                slot::sheetMgrLoadSegmentIndex(linked<0x140e004u, 0x140e00cu>(), n12, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140e018u);
                at<int32_t>(p3) = 1;
                goto L_140e1cc;
            }
            case 1:
            {
                if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                {
                    x5 = at<float>(p3 + 36);
                    x6 = at<float>(p3 + 40);
                    if (fin(x6) > fin(x5) + 1.0f)
                    {
                        x7 = at<float>(p3 + 52);
                        goto L_140e1d8;
                    }
                    tick(8);
                    PauseGame(1, sx64(n7));
                    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                    {
                        do
                        {
                            tick(32);
                            tick(8);
                            z2c::ischedStop();
                            slot::DelayThread(1000000, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140e154u);
                            tick(8);
                            z2c::ischedRestart();
                        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
                    }
                    tick(8);
                    ReleaseGame(1);
                    x5 = at<float>(p3 + 36);
                    goto L_140e1d0;
                }
                p5 = at<int32_t>(p3 + 28);
                n13 = at<int32_t>(p5 + 8);
                n14 = n13 & 0x3ffffu;
                p6 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n14));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    n15 = at<int32_t>(p6 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                tick(8);
                x8 = gamecore_sub_0140DB90(n15, fr + 4, fr);
                n16 = at<int32_t>(p3 + 80);
                x9 = at<float>(p3 + 64);
                at<float>(p3 + 48) = x8;
                n17 = at<int32_t>(p3 + 68);
                n18 = at<int32_t>(fr + 4);
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 2;
                at<int32_t>(p3 + 68) = n17 + 1;
                at<int32_t>(p3 + 80) = n16 + n18;
                at<float>(p3 + 64) = fin(x9) + fin(x8);
                goto L_140e1d0;
            }
            case 2:
            {
                goto L_140e1cc;
            }
            case 3:
            {
                at<int32_t>(p3) = 4;
                n10 = 0;
                goto L_140e1cc;
            }
            case 4:
            {
                if (n10 < 3)
                {
                    n10 += 1;
                    goto L_140e1cc;
                }
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 5;
                n10 += 1;
                goto L_140e1d0;
            }
            case 5:
            {
                slot::sheetMgrUnloadSegmentIndex(linked<0x140e1b0u, 0x140e1b8u>(), at<int32_t>(p3 + 44), 0, n5, n6, n7, n8, n9, fr, xd, nd, 0x140e1c4u);
                at<int32_t>(p3 + 44) = 0;
                at<int32_t>(p3) = 0;
                goto L_140e1cc;
            }
            default: __builtin_unreachable();
            }
        }
L_140e1cc:;
        x5 = at<float>(p3 + 36);
L_140e1d0:;
        x7 = at<float>(p3 + 52);
        x6 = at<float>(p3 + 40);
L_140e1d8:;
        x10 = fin(x6);
        x11 = fin(x5) + x4;
        x12 = at<float>(p3 + 56);
        at<float>(p3 + 36) = x11;
        at<float>(p3 + 52) = fin(x7) + x4;
        at<float>(p3 + 56) = fin(x12) + fin(g::f32_014657d0);
        if (x10 <= x11)
        {
            n19 = at<int32_t>(p3);
            if (n19 == 2)
            {
                p7 = at<int32_t>(p3 + 28);
                n20 = at<int32_t>(p7 + 8);
                n21 = n20 & 0x3ffffu;
                p8 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 8 - n21));
                if (p8 != 0 && p8 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p8 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n22 = 0;
                x13 = at<float>(p3 + 36);
                n23 = at<int32_t>(p3 + 32);
                x14 = at<float>(p3 + 48);
                at<int32_t>(p3 + 32) = at<int32_t>(p3 + 44);
                at<int32_t>(p3 + 44) = n23;
                at<int32_t>(p3 + 28) = n22;
                at<float>(p3 + 36) = fin(x13) - x10;
                at<float>(p3 + 40) = x14;
                at<int32_t>(p3) = 3;
            }
            else if (n19 == 6)
                at<int32_t>(p3 + 16) = 1;
        }
        slot::scrRun(fr, x1, nd, 0x140e2c4u);
        n4 = at<int32_t>(p3 + 16);
        if (n4 != 0)
        {
            r_f0 = x1;
            return n4;
        }
        p4 = at<int32_t>(p3 + 72);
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

// demoManEnd (0x140e3c0)
void demoManEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3d4u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const int32_t n2 = at<int32_t>(p2 + 32);
    if (n2 > 0)
    {
        tick(8);
        createScriptObj(g::a_0140e598, n2, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
    }
    const int32_t n3 = at<int32_t>(p2 + 44);
    if (n3 > 0)
    {
        tick(8);
        createScriptObj(g::a_0140e598, n3, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
    }
    at<int32_t>(p2 + 16) = 1;
    tick(8);
    CancelCaptionSubThreadAll(fr);
    SetDisplayModelNearClippingSwitch(1);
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

// demoManSkip (0x140e4b0)
void demoManSkip(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4c4u);
    tick(8);
    z2c::SkipCutDemoCameraOrient(n2);
    tick(8);
    CancelCaptionSubThreadAll(fr);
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
    const slot::Vu vu = slot::vufile();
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
    uint64_t w1 = vu.hget(2);
    if (n8 == 1)
    {
        tick(8);
        ConstructorCollisionPoint(fr + 96, fr);
        q128 q1 = p1->q_0000;
        const float x1 = at<float>(fr + 208);
        at<q128>(fr + 160) = q1;
        at<float>(fr + 164) = x1;
        w1 = q1.hi;
    }
    if (n6 != 1)
    {
        if (n8 == 1)
        {
            vu.hset(2, w1);
            tick(8);
            CopyCollisionPoint(n1, fr + 96);
            w1 = vu.hget(2);
        }
    }
    else if (n8 != n6 || fin(at<float>(fr + 164)) <= fin(at<float>(fr + 84)))
    {
        vu.hset(2, w1);
        tick(8);
        CopyCollisionPoint(n1, fr + 16);
        w1 = vu.hget(2);
    }
    else
    {
        vu.hset(2, w1);
        tick(8);
        CopyCollisionPoint(n1, fr + 96);
        w1 = vu.hget(2);
    }
    int32_t n9{};
    if (n6 == 1)
    {
        n9 = 1;
        vu.hset(2, w1);
        return n9;
    }
    if (n8 != 1)
    {
        n9 = 0;
        vu.hset(2, w1);
        return n9;
    }
    n9 = 1;
    vu.hset(2, w1);
    return n9;
}

// get_camera_collision_data (0x140e788)
void get_camera_collision_data(gptr<S1105> p1, int32_t n1, gptr<S5167> p2, gptr<S5168> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    int32_t n6{}, n7{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n8{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x12{}, x11{}, x16{}, x14{}, x15{}, x17{}, x18{}, x13{};
    uint64_t w1{}, w2{}, w3{};
    at<q128>(fr + 32) = p2->q_0000;
    n6 = at<int32_t>(sp + 8);
    q1 = p3->q_0000;
    at<int32_t>(fr + 200) = n2;
    p1->p_0000 = 0;
    at<int32_t>(fr + 196) = n1;
    p1->p_0004 = 0;
    at<int32_t>(fr + 204) = n3;
    p1->p_0008 = 0;
    p1->p_000c = 0;
    at<int32_t>(fr + 208) = n4;
    at<q128>(fr + 48) = q1;
    at<int32_t>(fr + 212) = n5;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    vu.hset(2, q1.hi);
    tick(8);
    ConstructorCollisionDynamics((uint32_t)p1 + 16, fr);
    n7 = slot::ClipCollisionFinderWithVariableKeep4DCB((uint32_t)p1 + 16, fr + 32, fr + 48, at<int32_t>(fr + 200), g::a_0140fad8, 0, 0, fr + 16, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x140e868u);
    w1 = vu.hget(2);
    p1->p_0000 = n7;
    if (n7 == 1)
    {
        tick(8);
        FilterCopyCollisionDynamics((uint32_t)p1 + 16, (uint32_t)p1 + 16);
        n13 = at<int32_t>(fr + 196);
        if (n6 != 1)
        {
            tick(8);
            n14 = z2c::is_leave_camera_dist_to_look_at(at<int32_t>(fr + 196));
            q2 = at<q128>(fr + 48);
            if (n14 != 1)
            {
                at<q128>(fr + 80) = q2;
                at<int32_t>(fr + 216) = 1;
                at<int32_t>(fr + 220) = 0;
                w2 = q2.hi;
                n15 = 0;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(fr + 192) = 0;
                    p4 = (uint32_t)p1 + 32;
                    x3 = at<float>(p4 + 4);
                    x4 = at<float>(p4 + 8);
                    x5 = at<float>(p4 + 12);
                    p5 = fr + 64;
                    at<float>(p5) = vumul(fin(at<float>(p4)), 0.01f);
                    at<float>(p5 + 4) = vumul(fin(x3), 0.01f);
                    at<float>(p5 + 8) = vumul(fin(x4), 0.01f);
                    at<float>(p5 + 12) = x5;
                    p6 = (uint32_t)p1 + 16;
                    x6 = at<float>(p6 + 4);
                    x7 = at<float>(p6 + 8);
                    x8 = at<float>(p6 + 12);
                    p7 = fr + 64;
                    x9 = at<float>(p7 + 4);
                    x10 = at<float>(p7 + 8);
                    p8 = fr + 144;
                    at<float>(p8) = vuadd(fin(at<float>(p6)), fin(at<float>(p7)));
                    at<float>(p8 + 4) = vuadd(fin(x6), fin(x9));
                    at<float>(p8 + 8) = vuadd(fin(x7), fin(x10));
                    at<float>(p8 + 12) = x8;
                    n16 = at<int32_t>(fr + 208);
                    vu.hset(2, w2);
                    tick(8);
                    n17 = gamecore_sub_0140FCB0(fr + 192, fr + 160, (uint32_t)p1 + 16, n16, fr + 80, fr);
                    n18 = at<int32_t>(fr + 204);
                    if (n17 != 0)
                    {
                        n19 = at<int32_t>(fr + 192);
                        if (n15 == 0 || (uint32_t)p1->p_0008 == n19)
                        {
                            p1->p_0008 = n19;
                            tick(8);
                            n20 = gamecore_sub_0140EBD0(fr + 160, fr + 144, fr + 160, n18, x1, fr);
                            w3 = vu.hget(2);
                            n21 = at<int32_t>(fr + 200);
                            if (n20 != 1)
                                break;
                            n22 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 96, fr + 144, fr + 160, n21, g::a_0140fad8, 0, 0, fr + 16, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x140ea20u);
                            at<int32_t>(fr + 220) = n22;
                            if (n22 != n20)
                            {
                                q3 = at<q128>(fr + 160);
                                p1->q_0010 = q3;
                                w3 = q3.hi;
                                goto L_140ea70;
                            }
                            tick(8);
                            FilterCopyCollisionDynamics((uint32_t)p1 + 16, fr + 96);
                            q4 = at<q128>(fr + 160);
                            at<q128>(fr + 80) = q4;
                            if (n15 + 1 < 2)
                            {
                                w2 = q4.hi;
                                n15 += 1;
                                continue;
                            }
                            w3 = q4.hi;
                            goto L_140ea70;
                        }
                    }
                    tick(8);
                    gamecore_sub_0140FB20(p1, at<int32_t>(fr + 196), at<int32_t>(fr + 208), at<int32_t>(fr + 212), at<int32_t>(sp + 16), x2, 0.099999994f, 0.39999998f, fr);
                    w3 = vu.hget(2);
                    at<int32_t>(fr + 216) = 0;
L_140ea70:;
                    n23 = at<int32_t>(fr + 216);
L_140ea74:;
                    if (n23 != 1)
                    {
                        w1 = w3;
                        vu.hset(2, w1);
                        return;
                    }
                    if (at<int32_t>(fr + 220) != n23)
                    {
                        q5 = p1->q_0010;
                        at<q128>(fr + 176) = q5;
                        w3 = q5.hi;
                    }
                    else
                    {
                        p9 = (uint32_t)p1 + 32;
                        x19 = at<float>(p9 + 4);
                        x20 = at<float>(p9 + 8);
                        x21 = at<float>(p9 + 12);
                        at<float>(fr + 64) = vumul(fin(at<float>(p9)), 0.01f);
                        at<float>(fr + 68) = vumul(fin(x19), 0.01f);
                        at<float>(fr + 72) = vumul(fin(x20), 0.01f);
                        at<float>(fr + 76) = x21;
                        p10 = (uint32_t)p1 + 16;
                        x22 = at<float>(p10 + 4);
                        x23 = at<float>(p10 + 8);
                        x24 = at<float>(p10 + 12);
                        x25 = at<float>(fr + 68);
                        x26 = at<float>(fr + 72);
                        at<float>(fr + 176) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 64)));
                        at<float>(fr + 180) = vuadd(fin(x22), fin(x25));
                        at<float>(fr + 184) = vuadd(fin(x23), fin(x26));
                        at<float>(fr + 188) = x24;
                    }
                    n24 = at<int32_t>(fr + 200);
                    vu.hset(2, w3);
                    n25 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 96, fr + 176, fr + 48, n24, g::a_0140fad8, 0, 0, fr + 16, x11, x12, x13, x14, x15, x16, x17, x18, fr, xd, nd, 0x140eb04u);
                    w1 = vu.hget(2);
                    if (n25 != 1)
                    {
                        q6 = at<q128>(fr + 48);
                        p1->q_0010 = q6;
                        w1 = q6.hi;
                        goto L_140eb88;
                    }
                    tick(8);
                    FilterCopyCollisionDynamics((uint32_t)p1 + 16, fr + 96);
                    vu.hset(2, w1);
                    return;
                }
                if (n15 == 0)
                {
                    at<int32_t>(fr + 216) = 0;
                    goto L_140ea70;
                }
                n23 = at<int32_t>(fr + 216);
                goto L_140ea74;
            }
            n26 = at<int32_t>(fr + 208);
            vu.hset(2, q2.hi);
            tick(8);
            gamecore_sub_0140FCB0((uint32_t)p1 + 8, fr + 64, (uint32_t)p1 + 16, n26, fr + 48, fr);
            w1 = vu.hget(2);
            vu.hset(2, w1);
            return;
        }
        tick(8);
        gamecore_sub_0140FB20(p1, n13, at<int32_t>(fr + 208), at<int32_t>(fr + 212), at<int32_t>(sp + 16), x2, 0.099999994f, 0.39999998f, fr);
        w1 = vu.hget(2);
        vu.hset(2, w1);
        return;
    }
    if (n6 != 1)
    {
        vu.hset(2, w1);
        return;
    }
    tick(8);
    n8 = z2c::CAM_get_target_riding_obj(at<int32_t>(fr + 196) + 572);
    n9 = at<int32_t>(fr + 196);
    n10 = at<int32_t>(fr + 208);
    n11 = at<int32_t>(fr + 212);
    n12 = at<int32_t>(sp + 16);
    at<int32_t>(fr) = n6;
    tick(8);
    CAM_get_warp_position((uint32_t)p1 + 16, (uint32_t)p1 + 16, fr + 48, n10, n11, n12, n8, n9 + 6164, 0.099999994f, 0.39999998f, fr);
    w1 = vu.hget(2);
    p1->p_000c = n6;
    p1->p_0000 = n6;
    p1->p_0008 = n6;
L_140eb88:;
    vu.hset(2, w1);
}

// gamecore_sub_0140EBD0 (0x140ebd0)
int32_t gamecore_sub_0140EBD0(gptr<S8416> p1, gptr<S8417> p2, gptr<S8418> p3, gptr<S8419> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(35);
    const uint32_t fr = sp - 144;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{};
    int32_t n1{}, n2{}, n3{}, n4{};
    x3 = fin(x1) - 0.01f;
    if (x3 < 0.0f)
        x3 = 0.0f;
    x4 = x3 * x3;
    x5 = vusub(fin(p4->f32_0000), fin(p2->f32_0000));
    x6 = vusub(fin(p4->f32_0004), fin(p2->f32_0004));
    x7 = vusub(fin(p4->f32_0008), fin(p2->f32_0008));
    x8 = vumul(x6, x6);
    if (x4 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), vumul(x7, x7))) | 0))))
    {
        q1 = p2->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
        n1 = 0;
    }
    else
    {
        x9 = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
        x10 = vusub(fin(p4->f32_0004), fin(p3->f32_0004));
        x11 = vusub(fin(p4->f32_0008), fin(p3->f32_0008));
        x12 = vumul(x10, x10);
        x13 = vumul(x11, x11);
        w2 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(vusub(fin(p4->f32_000c), fin(p3->f32_000c)))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x9, x9), x12), x13)) | 0))) > x4)
        {
            vu.hset(2, w2);
            x14 = gamecore_sub_0140FE00(p2, p3, 0);
            x15 = gamecore_sub_0140FE20(p2, p3, p4, 0);
            x16 = gamecore_sub_0140FE50(p3, p4, 0);
            x17 = gamecore_sub_0140FE00(p2, p3, 1);
            x18 = gamecore_sub_0140FE20(p2, p3, p4, 1);
            x19 = gamecore_sub_0140FE50(p3, p4, 1);
            x20 = gamecore_sub_0140FE00(p2, p3, 2);
            x21 = gamecore_sub_0140FE20(p2, p3, p4, 2);
            x22 = gamecore_sub_0140FE50(p3, p4, 2);
            GAMEUTIL_get_answer_of_2jihouteishiki(fr, fr + 4, fin(x14) + fin(x17) + fin(x20), fin(x15) + fin(x18) + fin(x21), fin(x16) + fin(x19) + fin(x22) - x4);
            n2 = gamecore_sub_0140FE70(at<float>(fr));
            if (n2 == 0)
            {
                n3 = gamecore_sub_0140FE70(at<float>(fr + 4));
                x23 = n3 != 0 ? at<float>(fr + 4) : -1.0f;
            }
            else
                x23 = at<float>(fr);
            x24 = fin(x23);
            n4 = gamecore_sub_0140FE70(x23);
            if (n4 == 1)
            {
                x25 = p2->f32_0004;
                x26 = p2->f32_0008;
                x27 = p2->f32_000c;
                x28 = p3->f32_0004;
                x29 = p3->f32_0008;
                x2 = vusub(1.0f, x24);
                p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x24), vumul(fin(p3->f32_0000), x2));
                p1->f32_0004 = vuadd(vumul(fin(x25), x24), vumul(fin(x28), x2));
                p1->f32_0008 = vuadd(vumul(fin(x26), x24), vumul(fin(x29), x2));
                p1->f32_000c = x27;
                n1 = 1;
                goto L_140ee04;
            }
            q2 = p2->q_0000;
            w1 = q2.lo;
            w2 = q2.hi;
            n1 = 0;
        }
        else
        {
            q3 = p3->q_0000;
            w1 = q3.lo;
            w2 = q3.hi;
            n1 = 1;
        }
    }
    p1->q_0000 = q128{w1, w2};
L_140ee04:;
    vu.set(35, x2);
    vu.hset(2, w2);
    return n1;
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

// is_hit_cam_opt_leave_collision_attribute (0x140f1d0)
int32_t is_hit_cam_opt_leave_collision_attribute(gptr<S8426> p1, int32_t n1, gptr<S8427> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    at<float>(fr + 128) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 132) = vusub(fin(x1), fin(x4));
    at<float>(fr + 136) = vusub(fin(x2), fin(x5));
    at<float>(fr + 140) = x3;
    const float x6 = fin(at<float>(fr + 128));
    const float x7 = fin(at<float>(fr + 132));
    const float x8 = fin(at<float>(fr + 136));
    const float x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    const float x10 = fdiv(0.5f, vusqrt(x9));
    const float x11 = at<float>(fr + 132);
    const float x12 = at<float>(fr + 136);
    const float x13 = at<float>(fr + 140);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x10);
    at<float>(fr + 132) = vumul(fin(x11), x10);
    at<float>(fr + 136) = vumul(fin(x12), x10);
    at<float>(fr + 140) = x13;
    const float x14 = at<float>(n1 + 4);
    const float x15 = at<float>(n1 + 8);
    const float x16 = at<float>(n1 + 12);
    const float x17 = at<float>(fr + 132);
    const float x18 = at<float>(fr + 136);
    at<float>(fr + 96) = vusub(fin(at<float>(n1)), fin(at<float>(fr + 128)));
    at<float>(fr + 100) = vusub(fin(x14), fin(x17));
    at<float>(fr + 104) = vusub(fin(x15), fin(x18));
    at<float>(fr + 108) = x16;
    const float x19 = p2->f32_000c;
    const float x20 = vuadd(fin(p2->f32_0004), fin(at<float>(fr + 132)));
    const float x21 = vuadd(fin(p2->f32_0008), fin(at<float>(fr + 136)));
    at<float>(fr + 112) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 128)));
    at<float>(fr + 116) = x20;
    at<float>(fr + 120) = x21;
    at<float>(fr + 124) = x19;
    tick(8);
    const int32_t n2 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = 0;
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x19);
    vu.set(31, x9);
    uint32_t nd{};
    float xd{};
    int32_t n3 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 112, n2, g::a_0140fab8, 0, 0, g::a_01123c60, fr, xd, nd, 0x140f2acu);
    uint64_t w1 = vu.hget(3);
    if (n3 != 1)
    {
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    q128 q1 = at<q128>(fr + 80);
    p1->q_0000 = q1;
    w1 = q1.hi;
    vu.hset(3, w1);
    return n3;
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
    const slot::Vu vu = slot::vufile();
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
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    int32_t n8{};
    if (n7 != 1)
    {
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        w2 = q1.hi;
        n8 = 0;
    }
    else
    {
        q128 q2 = at<q128>(fr + 16);
        p1->q_0000 = q2;
        if (p2 == 0)
            w1 = q2.hi;
        else
        {
            vu.hset(2, q2.hi);
            tick(8);
            CopyCollisionDynamics(p2, fr + 16);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
        }
        n8 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// get_camera_position_float_by_hit_collision (0x140f7d0)
void get_camera_position_float_by_hit_collision(gptr<S8435> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f82cu);
    at<float>(fr + 96) = x1;
    at<float>(fr + 100) = x2;
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p2->f32_000c;
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    at<float>(fr + 32) = vusub(fin(p2->f32_0000), fin(p3->f32_0000));
    at<float>(fr + 36) = vusub(fin(x3), fin(x6));
    at<float>(fr + 40) = vusub(fin(x4), fin(x7));
    at<float>(fr + 44) = x5;
    const float x8 = fin(at<float>(fr + 32));
    const float x9 = fin(at<float>(fr + 36));
    const float x10 = fin(at<float>(fr + 40));
    const float x11 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
    const float x12 = fdiv(0.01f, vusqrt(x11));
    const float x13 = at<float>(fr + 36);
    const float x14 = at<float>(fr + 40);
    const float x15 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x12);
    at<float>(fr + 36) = vumul(fin(x13), x12);
    at<float>(fr + 40) = vumul(fin(x14), x12);
    at<float>(fr + 44) = x15;
    const float x16 = p3->f32_0004;
    const float x17 = p3->f32_0008;
    const float x18 = p3->f32_000c;
    const float x19 = at<float>(fr + 36);
    const float x20 = at<float>(fr + 40);
    at<float>(fr + 16) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 32)));
    at<float>(fr + 20) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 24) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 28) = x18;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 112, xd, nd, 0x140f8bcu);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 112) << 2) + 116) = n3;
        at<int32_t>(fr + 112) = at<int32_t>(fr + 112) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f8f4u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 112) << 2) + 116) = n6;
            at<int32_t>(fr + 112) = at<int32_t>(fr + 112) + 1;
        }
    }
    tick(8);
    const float x21 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 112;
    vu.set(31, x11);
    slot::GetCollisionDBCallBack(n1, n5, fr + 16, fr + 16, g::a_011288d0, 0, 0, g::a_01123850, x21, fr, xd, nd, 0x140f968u);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 48, fr + 16, fr + 16, n1, g::a_0140fad8, 0, 0, fr + 96, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f990u);
    uint64_t w1{}, w2{};
    if (n7 != 1)
    {
        q128 q1 = at<q128>(fr + 16);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 48);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(3, w2);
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

// gamecore_sub_0140FB20 (0x140fb20)
void gamecore_sub_0140FB20(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const float x4 = fin(x1);
    tick(8);
    const int32_t n3 = GAMEUTIL_is_boss_obj(p1->i32_0030, 1, fr);
    const float x5 = n3 == 1 ? x3 : x2;
    tick(8);
    z2c::CAM_add_plane_offset_in_position(fr + 16, (uint32_t)p1 + 16, (uint32_t)p1 + 32, fin(-x5) * 1.0009999f);
    const float x6 = at<float>(fr + 20);
    const float x7 = at<float>(fr + 24);
    const float x8 = at<float>(fr + 28);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(p2->f32_0000));
    at<float>(fr + 36) = vusub(fin(x6), fin(x9));
    at<float>(fr + 40) = vusub(fin(x7), fin(x10));
    at<float>(fr + 44) = x8;
    const float x11 = fin(at<float>(fr + 32));
    const float x12 = fin(at<float>(fr + 36));
    const float x13 = fin(at<float>(fr + 40));
    const float x14 = at<float>(fr + 44);
    const float x15 = vumul(x12, x12);
    const float x16 = vumul(x13, x13);
    const float x17 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x11, x11), x15), x16)) | 0));
    if (x4 * x4 < fin(x17))
    {
        const float x18 = fdiv(x4, fsqrt(x17));
        const float x19 = at<float>(fr + 36);
        const float x20 = at<float>(fr + 40);
        const float x21 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x18);
        at<float>(fr + 36) = vumul(fin(x19), x18);
        at<float>(fr + 40) = vumul(fin(x20), x18);
        at<float>(fr + 44) = x21;
        const float x22 = p2->f32_0004;
        const float x23 = p2->f32_0008;
        const float x24 = p2->f32_000c;
        const float x25 = at<float>(fr + 36);
        const float x26 = at<float>(fr + 40);
        at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 32)));
        at<float>(fr + 20) = vuadd(fin(x22), fin(x25));
        at<float>(fr + 24) = vuadd(fin(x23), fin(x26));
        at<float>(fr + 28) = x24;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x16) | sx64(asint(x14)) << 32);
    tick(8);
    const int32_t n4 = z2c::CAM_get_target_riding_obj(n1 + 572);
    at<int32_t>(fr) = 1;
    tick(8);
    CAM_get_warp_position((uint32_t)p1 + 16, (uint32_t)p1 + 16, fr + 16, p2, p3, n2, n4, n1 + 6164, x2, x3, fr);
    p1->p_0008 = 1;
    p1->p_000c = 1;
}

// gamecore_sub_0140FCB0 (0x140fcb0)
int32_t gamecore_sub_0140FCB0(gptr<S8444> p1, int32_t n1, gptr<S8445> p2, int32_t n2, gptr<S5482> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    p1->i32_0000 = 0;
    q128 q1 = p2->q_0010;
    at<q128>(fr) = q1;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) - 0.01f;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCrossPositionPlaneLine(n1, fr, n2, p3, fr, xd, nd, 0x140fd28u);
    int32_t n5{};
    if (n3 != 1)
    {
        const float x1 = at<float>(fr + 4);
        const float x2 = at<float>(fr + 8);
        const float x3 = at<float>(fr + 12);
        at<float>(fr + 32) = vumul(fin(at<float>(fr)), 1e+04f);
        at<float>(fr + 36) = vumul(fin(x1), 1e+04f);
        at<float>(fr + 40) = vumul(fin(x2), 1e+04f);
        at<float>(fr + 44) = x3;
        const float x4 = p3->f32_0004;
        const float x5 = p3->f32_0008;
        const float x6 = p3->f32_000c;
        const float x7 = at<float>(fr + 36);
        const float x8 = at<float>(fr + 40);
        at<float>(fr + 32) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 32)));
        at<float>(fr + 36) = vuadd(fin(x4), fin(x7));
        at<float>(fr + 40) = vuadd(fin(x5), fin(x8));
        at<float>(fr + 44) = x6;
        const uint32_t n4 = slot::GetCrossPositionPlaneLine(fr + 16, fr, p3, fr + 32, fr, xd, nd, 0x140fd84u);
        if (n4 != 1)
            return 0;
        const float x9 = at<float>(fr + 20);
        const float x10 = at<float>(fr + 24);
        const float x11 = at<float>(fr + 28);
        const float x12 = p3->f32_0004;
        const float x13 = p3->f32_0008;
        at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(p3->f32_0000));
        at<float>(fr + 36) = vusub(fin(x9), fin(x12));
        at<float>(fr + 40) = vusub(fin(x10), fin(x13));
        at<float>(fr + 44) = x11;
        const float x14 = at<float>(fr + 20);
        const float x15 = at<float>(fr + 24);
        const float x16 = at<float>(fr + 28);
        const float x17 = at<float>(fr + 36);
        const float x18 = at<float>(fr + 40);
        at<float>(fr + 48) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 32)));
        at<float>(fr + 52) = vuadd(fin(x14), fin(x17));
        at<float>(fr + 56) = vuadd(fin(x15), fin(x18));
        at<float>(fr + 60) = x16;
        const uint32_t n6 = slot::GetCrossPositionPlaneLine(n1, fr, n2, fr + 48, fr, xd, nd, 0x140fdc4u);
        n5 = (int32_t)((n6 ^ n4) == 0);
    }
    else
    {
        p1->i32_0000 = 1;
        n5 = 1;
    }
    return n5;
}

// doit_camera_default_angle (0x140ff98)
float doit_camera_default_angle(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    gptr<S1105> p4{}, p5{}, p6{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x140ffe8u);
    if (n2 != 1)
        slot::CAM_doit_slope_cntrl((uint32_t)p1 + 144, p2, n1, x1, fr, xd, nd, 0x1410018u);
    else
    {
        tick(8);
        z2c::CAM_reset_slope_cntrl((uint32_t)p1 + 144, xd);
    }
    tick(8);
    gamecore_sub_01410240(p1, p2, p3, n1, n2, x1, fr);
    if (n2 != 1)
    {
        tick(8);
        GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl((uint32_t)p1 + 96, 1);
        tick(8);
        n3 = z2c::is_base_default_dir_attr_change_game_camera_param_manager((uint32_t)p3 + 80);
        if (n3 != 1)
            p4 = p2->p_0000;
        else
        {
            tick(8);
            GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 96);
            tick(8);
            x2 = z2c::get_interp_time_game_camera_param_manager((uint32_t)p3 + 80);
            slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 96, 0.0f, x2, fr, xd, nd, 0x14100bcu);
            x3 = p1->f32_0044;
            p1->f32_0038 = p1->f32_0040;
            p1->f32_003c = x3;
            p4 = p2->p_0000;
        }
        tick(8);
        set_interp_param_aim_angle_interp_cntrl((uint32_t)p1 + 16, p4->f32_00b8, fin(p4->f32_00bc) * 0.017453292f);
        p5 = p2->p_0000;
        tick(8);
        set_interp_param_aim_angle_interp_cntrl((uint32_t)p1 + 32, p5->f32_00c0, fin(p5->f32_00c4) * 0.017453292f);
        tick(8);
        n4 = GAMEUTIL_get_cur_status_status_manager(p1);
        if (n4 != 2)
        {
            n5 = 0;
            n6 = 0;
        }
        else
        {
            n7 = slot::GAMEUTIL_is_status_change_status_manager(p1, xd, nd, 0x141012cu);
            if (n7 != 1)
            {
                n5 = 0;
                n6 = 0;
            }
            else
            {
                n5 = 1;
                n6 = 1;
            }
        }
        x4 = p1->f32_0030;
        if (n5 == 1 || p2->i32_0f38 == 0)
        {
            tick(8);
            reset_aim_angle_interp_cntrl((uint32_t)p1 + 16, x4);
        }
        else
        {
            tick(8);
            doit_aim_angle_interp_cntrl((uint32_t)p1 + 16, 0, x4, at<float>((uint32_t)p2 + 160 + 48), x1, fr);
        }
        tick(8);
        n8 = z2c::is_cut_default_pitch_interp_camera_target_approach(0, (uint32_t)p2 + 1696);
        if ((n8 == 1 ? 1 : n6) == 1)
            x5 = p1->f32_0034;
        else
        {
            if (p2->i32_0f3c != 0)
            {
                x6 = at<float>((uint32_t)p2 + 160 + 52);
                tick(8);
                doit_aim_angle_interp_cntrl((uint32_t)p1 + 32, 0, p1->f32_0034, x6, x1, fr);
                p6 = p2->p_0000;
                goto L_14101c8;
            }
            x5 = p1->f32_0034;
        }
        tick(8);
        reset_aim_angle_interp_cntrl((uint32_t)p1 + 32, x5);
        p6 = p2->p_0000;
L_14101c8:;
        if (p6->i32_00b4 != 0)
        {
            tick(8);
            n9 = GAMEUTIL_get_cur_status_status_manager(p1);
            if (n9 != 2)
                goto L_14101f4;
        }
        tick(8);
        GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl((uint32_t)p1 + 96);
L_14101f4:;
        tick(8);
        GAMEUTIL_doit_interp_ratio_cntrl((uint32_t)p1 + 96, x1);
    }
    else
    {
        tick(8);
        GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl((uint32_t)p1 + 96, 0);
        tick(8);
        reset_aim_angle_interp_cntrl((uint32_t)p1 + 16, p1->f32_0030);
        tick(8);
        reset_aim_angle_interp_cntrl((uint32_t)p1 + 32, p1->f32_0034);
    }
    return gamecore_sub_01410AB8(p1);
}

// gamecore_sub_01410240 (0x1410240)
void gamecore_sub_01410240(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float xd{}, x2{}, x3{}, x4{};
    gptr<S1105> p4{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t n5{};
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 0.0f;
    tick(8);
    gamecore_sub_01410B48(fr, p1, p2, fr);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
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
                    n10 = begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p1 + 912, p2, 0, 0, 0, 0.0f, p1->f32_0030, p1->f32_0034, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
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

// get_base_default_direction (0x1410460)
int32_t get_base_default_direction(gptr<S1105> p1, gptr<S8453> p2, int32_t n1, int32_t n2, gptr<S8456> p3, int32_t n3, int32_t n4, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 192;
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t n7{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{};
    n5 = at<int32_t>(sp);
    n6 = p4->p_00a4;
    n7 = p4->i32_008c;
    n8 = p4->p_0090;
    n9 = p4->i32_009c;
    n10 = p4->p_0098;
    if (p2 != 0)
        p2->i32_0000 = 0;
    if (p3 != 0)
        p3->i32_0000 = 0;
    if (n7 != 1)
    {
        if (n7 != 2)
        {
            if (n7 != 3)
            {
                tick(8);
                n11 = gamecore_sub_01410E20(n8, n5, n10, n2, p3, n3, n4, p4, fr);
                if (n11 == 0)
                    n12 = 0;
                else
                {
                    if (n7 < 9u)
                    {
                        switch (n7)
                        {
                        case 0:
                        {
                            n13 = slot::GetCharacterClass(n11, xd, nd, 0x1410658u);
                            if (n13 == 0)
                            {
                                n12 = 0;
                                goto L_141088c;
                            }
                            tick(8);
                            GetCharacterClassControlFrontDirection(p1, n13);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 1: case 2: case 3:
                        {
                            goto L_1410888;
                        }
                        case 4:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionX(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 5:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionY(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 6:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionZ(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 7:
                        {
                            tick(8);
                            nico_playerSightOnDirection(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 8:
                        {
                            tick(8);
                            GAMEUTIL_get_local_quaternion(fr, n11, fr);
                            p5 = fr;
                            x5 = fin(at<float>(p5));
                            x6 = fin(at<float>(p5 + 4));
                            x7 = fin(at<float>(p5 + 8));
                            x8 = fin(at<float>(p5 + 12));
                            x9 = vumul(x7, x7);
                            x10 = vuadd(1.0f, 1.0f);
                            at<float>(fr + 16) = vumul(vuadd(vumul(x6, x5), vumul(x8, x7)), x10);
                            at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), x9), x10), 1.0f);
                            at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x7, x6)), vumul(x5, x8)), x10);
                            at<float>(fr + 28) = vusub(1.0f, 1.0f);
                            vu.set(21, vumul(x6, x6));
                            vu.set(22, x9);
                            vu.set(23, x10);
                            tick(8);
                            iosGetInverseVectorXYZ(fr + 16, fr + 16);
                            p6 = fr;
                            x11 = fin(at<float>(p6));
                            x12 = fin(at<float>(p6 + 4));
                            x13 = fin(at<float>(p6 + 8));
                            x14 = fin(at<float>(p6 + 12));
                            x15 = vumul(x12, x12);
                            x16 = vumul(x11, x14);
                            x17 = vuadd(1.0f, 1.0f);
                            at<float>(fr + 32) = vumul(vusub(vumul(x13, x11), vumul(x14, x12)), x17);
                            at<float>(fr + 36) = vumul(vuadd(vumul(x13, x12), x16), x17);
                            at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x11, x11)), x15), x17), 1.0f);
                            at<float>(fr + 44) = vusub(1.0f, 1.0f);
                            vu.set(21, x15);
                            vu.set(22, vumul(x13, x13));
                            vu.set(23, x17);
                            vu.set(31, x16);
                            tick(8);
                            GAMEUTIL_get_yaw_pitch_by_direction(fr + 80, fr + 84, fr + 16, fr, xd);
                            x18 = at<float>(fr + 84);
                            if (fin(x18) < 0.0f)
                                x18 = -x18;
                            tick(8);
                            x19 = GAMEUTIL_get_dist_ratio(x18, 0.8726646f, 1.3962634f);
                            x20 = fin(x19);
                            if (0.0f >= x20)
                            {
                                x21 = at<float>(fr + 84);
                                n12 = 1;
                            }
                            else
                            {
                                x22 = fin((float)(1.0 - (double)x19));
                                p7 = fr + 16;
                                x23 = at<float>(p7 + 4);
                                x24 = at<float>(p7 + 8);
                                x25 = at<float>(p7 + 12);
                                at<float>(fr + 48) = vumul(fin(at<float>(p7)), x22);
                                at<float>(fr + 52) = vumul(fin(x23), x22);
                                at<float>(fr + 56) = vumul(fin(x24), x22);
                                at<float>(fr + 60) = x25;
                                p8 = fr + 32;
                                x26 = at<float>(p8 + 4);
                                x27 = at<float>(p8 + 8);
                                x28 = at<float>(p8 + 12);
                                at<float>(fr + 64) = vumul(fin(at<float>(p8)), x20);
                                at<float>(fr + 68) = vumul(fin(x26), x20);
                                at<float>(fr + 72) = vumul(fin(x27), x20);
                                at<float>(fr + 76) = x28;
                                x29 = at<float>(fr + 60);
                                x30 = vuadd(fin(at<float>(fr + 52)), fin(at<float>(fr + 68)));
                                x31 = vuadd(fin(at<float>(fr + 56)), fin(at<float>(fr + 72)));
                                at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)));
                                at<float>(fr + 52) = x30;
                                at<float>(fr + 56) = x31;
                                at<float>(fr + 60) = x29;
                                at<float>(fr + 52) = 0.0f;
                                vu.set(21, x30);
                                vu.set(22, x31);
                                vu.set(23, x29);
                                tick(8);
                                n14 = GAMEUTIL_check_and_get_normalize_vector(fr + 48, 0, fr + 48, xd);
                                if (n14 != 1)
                                    n12 = 0;
                                else
                                {
                                    tick(8);
                                    x32 = GAMEUTIL_get_yaw_by_direction(fr + 48, fr);
                                    at<float>(fr + 80) = x32;
                                    n12 = 1;
                                }
                                x21 = at<float>(fr + 84);
                            }
                            if (1.4835298f < fin(x21))
                            {
                                at<float>(fr + 84) = 1.4835298f;
                                x21 = 1.4835298f;
                            }
                            if (fin(x21) >= -1.4835298f)
                                x33 = at<float>(fr + 80);
                            else
                            {
                                at<float>(fr + 84) = -1.4835298f;
                                x33 = at<float>(fr + 80);
                                x21 = -1.4835298f;
                            }
                            tick(8);
                            GAMEUTIL_get_direction_by_yaw_pitch(p1, x33, x21, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            goto L_1410890;
                        }
                        default: __builtin_unreachable();
                        }
                    }
L_1410888:;
                    trap(0x1410888u);
                    n12 = 1;
                }
            }
            else
            {
                tick(8);
                n15 = gamecore_sub_014108C8(fr, n8, n10, n5, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n15 != 1)
                {
                    n12 = 0;
                    goto L_1410890;
                }
                tick(8);
                n16 = gamecore_sub_014108C8(fr + 16, n9, n6, n5, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n16 != n15)
                {
                    n12 = 0;
                    goto L_1410890;
                }
                x34 = at<float>(fr + 28);
                p9 = fr;
                x35 = vusub(fin(at<float>(fr + 20)), fin(at<float>(p9 + 4)));
                x36 = vusub(fin(at<float>(fr + 24)), fin(at<float>(p9 + 8)));
                p1->f32_0000 = vusub(fin(at<float>(fr + 16)), fin(at<float>(p9)));
                p1->f32_0004 = x35;
                p1->f32_0008 = x36;
                p1->f32_000c = x34;
                vu.set(21, x35);
                vu.set(22, x36);
                vu.set(23, x34);
                tick(8);
                n17 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n17 != n16)
                {
                    n12 = 0;
                    goto L_1410890;
                }
                n12 = 1;
            }
        }
        else
        {
            tick(8);
            n18 = gamecore_sub_01410E20(n8, n5, n1, n2, p3, n3, n4, p4, fr);
            n19 = slot::GetSkeletonFocusNode(n10, fr, xd, nd, 0x1410534u);
            tick(8);
            n20 = GAMEUTIL_get_node_quaternion_posi_by_id_extend(fr, fr + 16, n18, n19, 1, 1, fr);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n20 != 1)
            {
                n12 = 0;
                goto L_1410890;
            }
            p10 = fr;
            x37 = fin(at<float>(p10));
            x38 = fin(at<float>(p10 + 4));
            x39 = fin(at<float>(p10 + 8));
            x40 = fin(at<float>(p10 + 12));
            x1 = vumul(x38, x38);
            x4 = vumul(x37, x40);
            x3 = vuadd(1.0f, 1.0f);
            p1->f32_0000 = vumul(vusub(vumul(x39, x37), vumul(x40, x38)), x3);
            p1->f32_0004 = vumul(vuadd(vumul(x39, x38), x4), x3);
            p1->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x37, x37)), x1), x3), 1.0f);
            p1->f32_000c = vusub(1.0f, 1.0f);
            n12 = 1;
            x2 = vumul(x39, x39);
        }
    }
    else
    {
        tick(8);
        n21 = z2c::get_place_status_camera_place_status(n5 + 4720);
        p11 = n21 == 2 ? n5 + 5056 : n5 + 5184;
        if (at<int32_t>(p11 + 8) == 0)
            n12 = 0;
        else
        {
            x3 = at<float>(p11 + 44);
            x1 = vumul(fin(at<float>(p11 + 36)), -1.0f);
            x2 = vumul(fin(at<float>(p11 + 40)), -1.0f);
            p1->f32_0000 = vumul(fin(at<float>(p11 + 32)), -1.0f);
            p1->f32_0004 = x1;
            p1->f32_0008 = x2;
            p1->f32_000c = x3;
            p1->p_000c = 0;
            n12 = 1;
        }
    }
L_141088c:;
L_1410890:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n12;
}

// gamecore_sub_014108C8 (0x14108c8)
int32_t gamecore_sub_014108C8(gptr<S8459> p1, int32_t n1, int32_t n2, gptr<S4229> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{};
    q128 q1{};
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
    q1 = p2->q_0070;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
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

// gamecore_sub_01410B48 (0x1410b48)
void gamecore_sub_01410B48(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const gptr<S1105> p4 = p3->p_0000;
    at<int32_t>(fr) = p3;
    tick(8);
    const int32_t n1 = get_base_default_direction(p1, (uint32_t)p2 + 1920, (uint32_t)p2 + 1936, (uint32_t)p2 + 1952, (uint32_t)p2 + 1968, (uint32_t)p2 + 1984, (uint32_t)p2 + 2000, p4, fr);
    uint64_t w1 = vu.hget(2);
    float xd{};
    if (n1 == 0)
    {
        uint32_t nd{};
        const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p3 + 572, xd, nd, 0x1410ba4u);
        const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x1410bacu);
        if (n3 == 0)
        {
            q128 q1 = g::q_001e1010;
            p1->q_0000 = q1;
            w1 = q1.hi;
        }
        else
        {
            tick(8);
            GetCharacterClassControlFrontDirection(p1, n3);
        }
    }
    vu.hset(2, w1);
    tick(8);
    const int32_t n4 = GAMEUTIL_is_yaw_pitch_get_direction(p1, xd);
    uint64_t w2{}, w3{};
    if (n4 != 0)
    {
        q128 q2 = p1->q_0000;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        const float x1 = p1->f32_0004;
        const float x2 = p1->f32_0008;
        const float x3 = p1->f32_000c;
        const uint32_t p5 = (uint32_t)p2 + 80;
        const float x4 = at<float>(p5 + 4);
        const float x5 = at<float>(p5 + 8);
        const float x6 = vusub(1.0f, 0.5f);
        at<float>(fr + 16) = vuadd(vumul(fin(p1->f32_0000), 0.5f), vumul(fin(at<float>(p5)), x6));
        at<float>(fr + 20) = vuadd(vumul(fin(x1), 0.5f), vumul(fin(x4), x6));
        at<float>(fr + 24) = vuadd(vumul(fin(x2), 0.5f), vumul(fin(x5), x6));
        at<float>(fr + 28) = x3;
        const float x7 = fin(at<float>(fr + 16));
        const float x8 = fin(at<float>(fr + 20));
        const float x9 = fin(at<float>(fr + 24));
        const float x10 = at<float>(fr + 28);
        const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
        at<float>(fr + 16) = vumul(x7, x11);
        at<float>(fr + 20) = vumul(x8, x11);
        at<float>(fr + 24) = vumul(x9, x11);
        at<float>(fr + 28) = x10;
        tick(8);
        const int32_t n5 = GAMEUTIL_is_yaw_pitch_get_direction(fr + 16, xd);
        uint64_t w4{}, w5{};
        if (n5 != 1)
        {
            q128 q3 = at<q128>((uint32_t)p2 + 80);
            w4 = q3.lo;
            w5 = q3.hi;
        }
        else
        {
            q128 q4 = at<q128>(fr + 16);
            w4 = q4.lo;
            w5 = q4.hi;
        }
        p1->q_0000 = q128{w4, w5};
        q128 q5 = p1->q_0000;
        w2 = q5.lo;
        w3 = q5.hi;
    }
    p2->q_0050 = q128{w2, w3};
    vu.hset(2, w3);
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
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch(fr, p1->f32_0364, p1->f32_0374, fr);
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

// gamecore_sub_01411090 (0x1411090)
void gamecore_sub_01411090(gptr<S8475> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    uint32_t nd{}, n3{}, p4{};
    float xd{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x14110d0u);
    if (n2 != 1)
    {
        n3 = p1->i32_0000;
        if (n3 >= 2u)
        {
            tick(8);
            n4 = gamecore_sub_014114D0(p1, p2, p3, n1, fr);
            w1 = vu.hget(3);
            if (n4 != 0)
            {
                gamecore_sub_01411708(p1, p2);
                return;
            }
            tick(8);
            n5 = gamecore_sub_01411608(p1, p2, x1, fr);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            if (n5 == 1)
                p1->i32_0000 = 0;
        }
        else
        {
            tick(8);
            n6 = gamecore_sub_014114D0(p1, p2, p3, n1, fr);
            x2 = vu.get(31);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            if (n6 != 0)
            {
                x3 = fin(p1->f32_0004) + fin(x1);
                p1->f32_0004 = x3;
                if (n6 == 1)
                {
                    if (p2->i32_05d0 == 2)
                        goto L_1411174;
                    if (fin(p2->f32_0014) > x3)
                    {
                        n7 = 0;
                        goto L_1411178;
                    }
                }
L_1411174:;
                n7 = 1;
L_1411178:;
                if (n7 != 1)
                {
                    p1->i32_0000 = 1;
                    goto L_1411228;
                }
                p1->i32_0000 = 2;
                p4 = (uint32_t)p2 + 1312;
                x4 = vusub(fin(p2->f32_0060), fin(at<float>(p4)));
                x5 = vusub(fin(p2->f32_0064), fin(at<float>(p4 + 4)));
                x6 = vusub(fin(p2->f32_0068), fin(at<float>(p4 + 8)));
                x2 = vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)));
                p1->f32_0008 = vusqrt(x2);
                tick(8);
                gamecore_sub_01411708(p1, p2);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
            }
            p1->i32_0004 = 0;
        }
    }
    else
    {
        p1->i32_0000 = 0;
        p1->f32_0008 = 1.0f;
        p1->i32_0004 = 0;
        q1 = g::q_001e0fd0;
        p1->q_0010 = q1;
        q2 = g::q_001e0fc0;
        p1->i32_0030 = 0;
        p1->q_0020 = q2;
        w2 = q1.hi;
        w1 = q2.hi;
    }
L_1411228:;
    vu.set(31, x2);
    vu.hset(2, w2);
    vu.hset(3, w1);
}

// doit_camera_dist_to_look_at (0x14112e8)
void doit_camera_dist_to_look_at(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x2{}, x3{}, xd{}, x4{};
    int32_t n2{}, n3{}, n4{};
    gptr<S1105> p4{};
    uint32_t nd{};
    p1->f32_001c = p2->f32_00d8;
    tick(8);
    x2 = gamecore_sub_01411728(p1, p2, p3, x1, fr);
    p1->f32_0020 = x2;
    tick(8);
    gamecore_sub_01411090((uint32_t)p1 + 48, p2, p3, n1, x1, fr);
    tick(8);
    n2 = z2c::is_leave_camera_dist_to_look_at(p2);
    if (n2 != 1)
    {
        if (p1->i32_0030 != 2)
        {
            p4 = p2->p_0000;
            goto L_1411398;
        }
        x3 = 0.099999994f;
    }
    else
        x3 = p2->f32_00d8;
    p1->f32_0020 = x3;
    p4 = p2->p_0000;
L_1411398:;
    tick(8);
    set_param_double_spring_interp_common(p1, p4->f32_0144, p4->f32_014c, p4->f32_0148, -1.0f);
    n3 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x14113b0u);
    tick(8);
    doit_double_spring_interp_cntrl(p1, n3, p1->f32_0020, x1, fr, xd);
    tick(8);
    n4 = GAMEUTIL_is_diff_nearly_equal_zero(at<float>((uint32_t)p2 + 160 + 56), p1->f32_001c, 0.0009999999f, xd);
    if (n4 != 0)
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

// gamecore_sub_01411608 (0x1411608)
int32_t gamecore_sub_01411608(gptr<S8494> p1, gptr<S2775> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    const int32_t n1 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p2 + 1312);
    int32_t n2 = z2c::acted_camera_warp(p2->i32_1838);
    if (n2 != 1)
    {
        if (n1 != 1)
            p1->i32_0030 = 0;
        else
            p1->f32_0030 = fin(p1->f32_0030) + fin(x1);
        if (0.19999999f <= fin(p1->f32_0030))
            n2 = 1;
        else if (n1 != 1)
            n2 = 0;
        else
        {
            uint32_t nd{};
            float xd{};
            const int32_t n3 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1411690u);
            const float x3 = fin(GAMEUTIL_get_object_move_noise(n3, fr));
            const float x4 = p1->f32_0014;
            const float x5 = p1->f32_0018;
            const float x6 = p1->f32_001c;
            const float x7 = p2->f32_0064;
            const float x8 = p2->f32_0068;
            const uint32_t p3 = fr;
            at<float>(p3) = vusub(fin(p1->f32_0010), fin(p2->f32_0060));
            at<float>(p3 + 4) = vusub(fin(x4), fin(x7));
            at<float>(p3 + 8) = vusub(fin(x5), fin(x8));
            at<float>(p3 + 12) = x6;
            iosGetExceptAxisVector(fr, fr, (uint32_t)p1 + 32, xd);
            const uint32_t p4 = fr;
            const float x9 = fin(at<float>(p4));
            const float x10 = fin(at<float>(p4 + 4));
            const float x11 = fin(at<float>(p4 + 8));
            x2 = at<float>(p4 + 12);
            const float x12 = vumul(x10, x10);
            const float x13 = vumul(x11, x11);
            w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x2)) << 32;
            n2 = x3 * x3 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x9, x9), x12), x13)) | 0))) ? 1 : 0;
        }
    }
    vu.set(31, x2);
    vu.hset(2, w1);
    return n2;
}

// gamecore_sub_01411728 (0x1411728)
float gamecore_sub_01411728(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 48;
    const uint32_t p4 = get_cur_using_lws_anime_mode_base_class(p3);
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::is_reset_or_lws_movie_or_cutout_game_camera(p3, fr, xd, nd, 0x1411768u);
    if (n1 == 1)
        z2c::reset_time_interp_param_camera_dist_to_look_at(p1);
    float x6{};
    if (p4 == 0)
    {
        const float x3 = fin(p1->f32_0074) + fin(x1);
        const float x4 = p1->f32_0070;
        p1->f32_0074 = x3;
        const float x5 = GAMEUTIL_get_dist_ratio(x3, 0.0f, x4);
        x6 = GAMEUTIL_get_interp_value(p2->f32_0030, p1->f32_0078, x5);
        vu.set(31, x2);
        return x6;
    }
    const float x7 = vusub(fin(at<float>(p4 + 560)), fin(at<float>(p4 + 576)));
    const float x8 = vusub(fin(at<float>(p4 + 564)), fin(at<float>(p4 + 580)));
    const float x9 = vusub(fin(at<float>(p4 + 568)), fin(at<float>(p4 + 584)));
    x2 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
    x6 = vusqrt(x2);
    vu.set(31, x2);
    return x6;
}

// doit_camera_etc_condition (0x1411808)
void doit_camera_etc_condition(gptr<S8501> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint64_t w2{};
    q128 q1{}, q2{};
    n2 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x141184cu);
    if (n2 != 1)
    {
        n3 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x141187cu);
        p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1411888u);
        tick(8);
        gamecore_sub_01411B18(p1, n3, n1 + 5548, p2, fr);
        tick(8);
        n4 = is_hit_cam_opt_leave_collision_attribute(fr, at<int32_t>(p3 + 312), at<int32_t>(p3 + 308), p2, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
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
            w2 = q1.hi;
        }
        else
        {
            q2 = at<q128>(fr);
            if (p1->i32_0004 == 1)
                w1 = q2.hi;
            else
            {
                p1->i32_0004 = 1;
                p1->q_0020 = q2;
                p1->i32_0030 = 0;
                w1 = q2.hi;
            }
        }
        p1->i32_0034 = 0;
L_141194c:;
L_1411950:;
        vu.hset(2, w1);
        vu.hset(3, w2);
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
    }
    else
    {
        p1->i32_0000 = 0;
        p1->i32_000c = 0;
        p1->i32_0010 = 0;
        tick(8);
        gamecore_sub_01411AF8(p1);
        w2 = vu.hget(3);
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_01411AD0 (0x1411ad0)
void gamecore_sub_01411AD0(gptr<S8502> p1)
{
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_000c = 0;
    gamecore_sub_01411AF8(p1);
}

// gamecore_sub_01411B18 (0x1411b18)
void gamecore_sub_01411B18(gptr<S8501> p1, int32_t n1, gptr<S6492> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p4{}, n5{};
    float xd{}, x1{}, x3{}, x2{};
    q128 q1{};
    tick(8);
    n2 = GAMEUTIL_is_horse_obj_contact_ground(0, n1);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1411b58u);
    n3 = p1->i32_0000;
    q1 = at<q128>(at<int32_t>(p4 + 308));
    at<q128>(fr + 96) = q1;
    at<q128>(fr + 80) = q1;
    if (n3 != 1)
    {
        x1 = at<float>(fr + 100);
        if (n2 == 1)
        {
            x3 = fin(x1) - 3.5f;
            goto L_1411bc4;
        }
        x2 = 2.5f;
    }
    else if (n2 != 1)
    {
        x1 = at<float>(fr + 100);
        x2 = 1.0f;
    }
    else
    {
        x1 = at<float>(fr + 100);
        x2 = 2.0f;
    }
    x3 = fin(x1) - x2;
L_1411bc4:;
    at<float>(fr + 100) = x3;
    vu.hset(2, q1.hi);
    tick(8);
    n4 = z2c::CAM_get_target_riding_obj(p2);
    tick(8);
    n5 = player_collision_check_direct_water_surface_plus(fr, fr + 80, fr + 96, p3, n4, 1, fr);
    p1->i32_0000 = (int32_t)((n5 ^ 1) != 0);
}

// doit_camera_final_update (0x1411c18)
uint64_t doit_camera_final_update(gptr<S8509> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 368;
    uint32_t p4{}, nd{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    at<int32_t>(fr + 256) = (uint32_t)p2 + 224;
    tick(8);
    p4 = get_cur_using_lws_anime_mode_base_class(p3);
    tick(8);
    z2c::copy_mode_common_camera_data((uint32_t)p2 + 288, at<int32_t>(fr + 256), xd);
    p2->f32_01c4 = p2->f32_01c0;
    tick(8);
    gamecore_sub_01411ED0(p1, p2, p3, x1, fr);
    tick(8);
    x2 = gamecore_sub_014121B0(p1, p2, p3, fr);
    w1 = vu.hget(2);
    if (p4 != 0)
    {
        q1 = at<q128>(fr + 32);
        if (at<int32_t>(p4 + 156) != 0)
        {
            w2 = q1.lo;
            w3 = q1.hi;
            goto L_1411e84;
        }
        w1 = q1.hi;
    }
    vu.hset(2, w1);
    n2 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1411cd4u);
    p5 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1411cdcu);
    n3 = slot::get_blend_sub_camera_lws_animation(fr, (uint32_t)p2 + 288, at<int32_t>(p5 + 308), (uint32_t)p2 + 304, fr, x2, nd, 0x1411cf0u);
    if (n3 != 1)
    {
        q2 = at<q128>(fr + 32);
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        slot::CAM_get_camera_space_axisXY(fr + 144, fr + 160, (uint32_t)p2 + 320, p2->f32_01c0, fr, xd, nd, 0x1411d20u);
        tick(8);
        n4 = GAMEUTIL_get_offset_position_by_option_space(fr + 176, (uint32_t)p2 + 288, fr + 64, 1, fr + 144, fr + 160, (uint32_t)p2 + 320, fr);
        w4 = vu.hget(2);
        if (n4 != 1)
            x3 = at<float>(fr + 32);
        else
        {
            tick(8);
            n5 = camera_collision_check_with_keep(fr + 208, p2, (uint32_t)p2 + 288, fr + 176, n1, 0, fr, xd);
            if (n5 != 1)
            {
                q3 = at<q128>(fr + 176);
                w5 = q3.lo;
                w4 = q3.hi;
            }
            else
            {
                q4 = at<q128>(fr + 208);
                w5 = q4.lo;
                w4 = q4.hi;
            }
            at<q128>((uint32_t)p2 + 288) = q128{w5, w4};
            x4 = fin(p2->f32_0158);
            p6 = (uint32_t)p2 + 320;
            x5 = at<float>(p6 + 4);
            x6 = at<float>(p6 + 8);
            x7 = at<float>(p6 + 12);
            at<float>(fr + 192) = vumul(fin(at<float>(p6)), x4);
            at<float>(fr + 196) = vumul(fin(x5), x4);
            at<float>(fr + 200) = vumul(fin(x6), x4);
            at<float>(fr + 204) = x7;
            p7 = (uint32_t)p2 + 288;
            x8 = at<float>(p7 + 4);
            x9 = at<float>(p7 + 8);
            x10 = at<float>(p7 + 12);
            x11 = at<float>(fr + 196);
            x12 = at<float>(fr + 200);
            p8 = (uint32_t)p2 + 304;
            at<float>(p8) = vuadd(fin(at<float>(p7)), fin(at<float>(fr + 192)));
            at<float>(p8 + 4) = vuadd(fin(x8), fin(x11));
            at<float>(p8 + 8) = vuadd(fin(x9), fin(x12));
            at<float>(p8 + 12) = x10;
            x3 = at<float>(fr + 32);
        }
        x13 = at<float>(fr + 36);
        x14 = p2->f32_0158;
        vu.hset(2, w4);
        n6 = slot::CAM_get_new_look_at_posi_from_camera_posi_and_rotXY((uint32_t)p2 + 304, 1, (uint32_t)p2 + 304, (uint32_t)p2 + 288, (uint32_t)p2 + 320, x3, x13, x14, fr, xd, nd, 0x1411dc8u);
        if (n6 != 1)
            n7 = 1;
        else
        {
            tick(8);
            z2c::update_by_cam_and_look_at_posi_mode_common_camera_data((uint32_t)p2 + 288, xd);
            n7 = slot::CAM_get_camera_space_axisXY(fr + 144, fr + 160, (uint32_t)p2 + 320, p2->f32_01c0, fr, xd, nd, 0x1411df0u);
        }
        if (n7 != 1)
            n8 = at<int32_t>(fr + 256);
        else
        {
            tick(8);
            n9 = GAMEUTIL_get_offset_position_by_option_space((uint32_t)p2 + 304, (uint32_t)p2 + 304, fr + 112, 1, fr + 144, fr + 160, (uint32_t)p2 + 320, fr);
            if (n9 == n7)
            {
                tick(8);
                z2c::update_by_cam_and_look_at_posi_mode_common_camera_data((uint32_t)p2 + 288, xd);
                tick(8);
                n7 = GAMEUTIL_is_yaw_pitch_get_direction((uint32_t)p2 + 320, xd);
            }
            if (n7 == 1)
            {
                n10 = slot::GAMEUTIL_is_nearly_equal_zero(at<float>(fr + 40), 0.0001f, x2, nd, 0x1411e58u);
                q5 = at<q128>(fr + 32);
                if (n10 != 0)
                {
                    w2 = q5.lo;
                    w3 = q5.hi;
                    goto L_1411e84;
                }
                x2 = fin(p2->f32_01c4) + fin(at<float>(fr + 40));
                p2->f32_01c4 = x2;
                goto L_1411e80;
            }
            n8 = at<int32_t>(fr + 256);
        }
        tick(8);
        z2c::copy_mode_common_camera_data((uint32_t)p2 + 288, n8, x2);
L_1411e80:;
        q6 = at<q128>(fr + 32);
        w2 = q6.lo;
        w3 = q6.hi;
    }
L_1411e84:;
    q7 = at<q128>(fr + 64);
    q8 = at<q128>(fr + 112);
    p2->q_1880 = q128{w2, w3};
    p2->q_18b0 = q8;
    p2->q_1890 = q7;
    vu.hset(2, w3);
    vu.hset(3, q8.hi);
    vu.hset(4, q7.hi);
    r_f0 = x2;
    return w2;
}

// gamecore_sub_01411ED0 (0x1411ed0)
float gamecore_sub_01411ED0(gptr<S8509> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t p4{}, nd{};
    int32_t n1{}, n2{}, n3{}, n4{};
    float x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    lib::memset(fr, 0, 16);
    p4 = get_cur_using_lws_anime_mode_base_class(p3);
    if (p4 == 0)
        n1 = 0;
    else
    {
        n1 = at<int32_t>(p4 + 152);
        if (n1 != 0)
            goto L_1412008;
        x2 = p2->f32_000c;
        x3 = fin(x2);
        if (0.0f >= x3)
        {
            if (x3 >= 0.0f)
            {
                x4 = p2->f32_0010;
                goto L_1411fa0;
            }
            at<float>(fr) = fin(-x2) * (fin(at<float>(p4 + 168)) * 0.017453292f);
        }
        else
            at<float>(fr) = x3 * (fin(at<float>(p4 + 164)) * 0.017453292f);
        x4 = p2->f32_0010;
L_1411fa0:;
        x5 = fin(x4);
        if (0.0f >= x5)
        {
            if (x5 >= 0.0f)
                goto L_1412004;
            at<float>(fr + 4) = x5 * (fin(at<float>(p4 + 176)) * 0.017453292f);
        }
        else
            at<float>(fr + 4) = fin(-x4) * (fin(at<float>(p4 + 172)) * 0.017453292f);
    }
L_1412004:;
L_1412008:;
    doit_double_spring_interp_cntrl3D((uint32_t)p1 + 16, fr, n1, x1, fr, xd);
    n2 = GAMEUTIL_is_nearly_equal_zero3D((uint32_t)p1 + 64, 0.0001f, x6);
    if (n2 != 0)
        return x6;
    n3 = slot::CAM_get_camera_space_axisXY(0, fr + 16, (uint32_t)p2 + 320, 0.0f, fr, x6, nd, 0x1412050u);
    if (n3 == 1)
    {
        slot::iosRotMatrixAxis(fr + 48, fr + 16, 1, p1->f32_0040, fr, xd, nd, 0x1412078u);
        slot::iosApplyRotMatrix(fr + 32, fr + 48, (uint32_t)p2 + 320, xd, nd, 0x141208cu);
        n4 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 112, fr + 116, fr + 32, fr, x6);
        if (n4 != n3)
            return x6;
        x7 = at<float>(fr + 116);
        p2->f32_0150 = at<float>(fr + 112);
        z2c::GAMEUTIL_increase_pitch(0, 0, x7, p1->f32_0044, 1.4835298f, -1.4835298f, x8);
        p2->f32_0154 = x8;
        GAMEUTIL_get_direction_by_yaw_pitch((uint32_t)p2 + 320, p2->f32_0150, x8, fr);
        x6 = p2->f32_0158;
        x9 = fin(x6);
        x10 = p2->f32_0144;
        x11 = p2->f32_0148;
        x12 = p2->f32_014c;
        at<float>(fr + 32) = vumul(fin(p2->f32_0140), x9);
        at<float>(fr + 36) = vumul(fin(x10), x9);
        at<float>(fr + 40) = vumul(fin(x11), x9);
        at<float>(fr + 44) = x12;
        x13 = p2->f32_0124;
        x14 = p2->f32_0128;
        x15 = p2->f32_012c;
        x16 = at<float>(fr + 36);
        x17 = at<float>(fr + 40);
        p2->f32_0130 = vuadd(fin(p2->f32_0120), fin(at<float>(fr + 32)));
        p2->f32_0134 = vuadd(fin(x13), fin(x16));
        p2->f32_0138 = vuadd(fin(x14), fin(x17));
        p2->f32_013c = x15;
    }
    return x6;
}

// gamecore_sub_014121B0 (0x14121b0)
float gamecore_sub_014121B0(gptr<S8509> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14121e0u);
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x14121e8u);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    g::q_014671b0 = q1;
    vu.hset(2, q1.hi);
    tick(8);
    SetGeometryPointerGlobalStatePointer(g::a_01467160, g::a_014671a0, g::a_014671b0, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    const int32_t n3 = z2c::is_base_mode_manager_update_game_camera_param_manager(n1 + 80);
    if (n3 != 1)
        return 0.0f;
    const gptr<S3068> p4 = p2->p_0000->p_0014;
    const uint32_t n4 = p4->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n5));
    int32_t n6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    const int32_t n7 = z2c::is_same_camera_lws_animation(p1->i32_0000, n6);
    if (n7 != 0)
        return 0.0f;
    tick(8);
    end_camera_lws_animation(p1->i32_0000, 0.0f, fr);
    float x1{};
    const int32_t n8 = slot::boot_camera_lws_animation(n6, g::a_01467160, 0, 0, 0, 0.0f, fr, x1, nd, 0x14122d4u);
    p1->i32_0000 = n8;
    return x1;
}

// disp_camera_vs_ofst_cntrl_position (0x14124e8)
int32_t disp_camera_vs_ofst_cntrl_position(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    at<float>(fr + 8) = 0.5f;
    at<float>(fr) = 1.0f;
    at<float>(fr + 12) = x1;
    at<float>(fr + 4) = 0.5f;
    int32_t n7 = 18855384;
    int32_t n8 = 9;
    int32_t n9 = 18874368;
    float x9 = 0.5f;
    for (;;)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(n7);
        if (p1 != 0)
        {
            n9 = at<int32_t>(p1 + 12);
            uint32_t p2 = at<int32_t>(p1 + 16);
            if (n9 > 0)
            {
                float x10 = at<float>(p2);
                int32_t n10 = 0;
                for (;;)
                {
                    tick(32);
                    at<float>(fr + 32) = x10;
                    at<float>(fr + 36) = at<float>(p2 + 4);
                    const float x11 = at<float>(p2 + 8);
                    at<float>(fr + 44) = 1.0f;
                    at<float>(fr + 40) = x11;
                    const uint64_t w1 = at<uint64_t>(fr + 40);
                    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                    at<uint64_t>(fr + 24) = w1;
                    slot::dyn(linkjal<0x14125b0u>(), fr + 16, fr, n1, n2, n3, n4, n5, n6, 2.0f, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x14125b8u);
                    const bool b1 = n10 + 1 < at<int32_t>(p1 + 12);
                    if (!b1)
                    {
                        n9 = (int32_t)(b1);
                        break;
                    }
                    x10 = at<float>(p2 + 12);
                    n10 += 1;
                    p2 += 12;
                }
            }
        }
        if (n8 - 1 < 0)
        {
            r_f0 = x9;
            return n9;
        }
        n7 += 4;
        n8 -= 1;
    }
}

// gamecore_sub_01412AA0 (0x1412aa0)
float gamecore_sub_01412AA0(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c388, 6, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c3f0, 8, p1);
    return 0.0f;
}

// gamecore_sub_01412B18 (0x1412b18)
float gamecore_sub_01412B18(gptr<S2789> p1)
{
    const int32_t n1 = p1->i32_0000;
    if (n1 == 1)
        return gamecore_sub_01412BF0(g::a_0146c3b8, 7, p1);
    if (n1 == 0)
        return 0.0f;
    if (n1 == 2)
        return gamecore_sub_01412BF0(g::a_0146c430, 6, p1);
    return 0.0f;
}

// gamecore_sub_01412B90 (0x1412b90)
void gamecore_sub_01412B90(gptr<S2788> p1, gptr<S2789> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = g::q_001e0f90;
    p1->q_0000 = q1;
    const float x1 = p2->f32_0030;
    p1->f32_0004 = -1.5707963f;
    p1->f32_0000 = x1;
    const float x2 = p2->f32_0030;
    vu.hset(3, q1.hi);
    float x3{};
    GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(3.1415925f, x2, x3);
    p1->f32_0008 = x3;
}

// gamecore_sub_01412BF0 (0x1412bf0)
float gamecore_sub_01412BF0(gptr<S8520> p1, int32_t n1, gptr<S8521> p2)
{
    int32_t n2{};
    if (n1 - 1 <= 0)
        n2 = 0;
    else
    {
        const float x1 = fin(p2->f32_0004);
        if (x1 <= fin(p1->f32_0000))
            n2 = 0;
        else
        {
            n2 = 1;
            uint32_t p3 = p1;
            while (!(n2 >= n1 - 1 || x1 <= fin(at<float>(p3 + 8))))
            {
                n2 += 1;
                p3 += 8;
            }
        }
    }
    if (n2 > 0)
    {
        const uint32_t p4 = (n2 << 3) + (uint32_t)p1;
        const float x2 = at<float>(p4 + 4);
        const float x3 = at<float>(p4 - 4);
        const float x4 = GAMEUTIL_get_dist_ratio(p2->f32_0004, at<float>(p4 - 8), at<float>(p4));
        return GAMEUTIL_get_interp_value(x2, x3, x4);
    }
    return p1->f32_0004;
}

// gamecore_sub_01412CB0 (0x1412cb0)
void gamecore_sub_01412CB0(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    n2 = slot::CAM_get_target_obj(n1 + 5548, xd, nd, 0x1412cf0u);
    x2 = GAMEUTIL_get_object_move_noise(n2, fr);
    n3 = slot::is_this_camera_region_alive(p1->p_000c, p1->i32_0010, fr, xd, nd, 0x1412d0cu);
    p1->p_000c = n3;
    n4 = z2c::get_region_type_camera_region(n3);
    if (n4 == 1)
    {
        x3 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
        if (fin(x2) < fin(x3))
            x2 = z2c::get_hit_region_ofst_camera_region(p1->p_000c);
    }
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 208, x2, 2.0f);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 208, n1 + 10160, x1);
    n5 = z2c::get_camera_obj(p2);
    n6 = GAMEUTIL_is_boss_booting();
    n7 = slot::get_apply_camera_region(n2, p1->i32_00d8, p1->u64_00e0, p1->p_000c, n5, n6, fr, xd, nd, 0x1412d9cu);
    n8 = p1->p_000c;
    if (n8 == 0)
        n9 = 1;
    else
    {
        if (n8 == n7)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n10 = z2c::get_priority_camera_region(n8);
        n11 = z2c::get_priority_camera_region(n7);
        if (n10 < n11)
        {
            n9 = 1;
            goto L_1412df8;
        }
        n12 = p1->p_000c;
        p1->f32_0014 = fin(p1->f32_0014) + fin(x1);
        x4 = z2c::get_change_grace_time_camera_region(n12);
        n9 = fin(p1->f32_0014) <= fin(x4) ? 0 : 1;
    }
L_1412df8:;
    if (n9 != 1)
        n13 = p1->p_000c;
    else
    {
        p1->p_000c = n7;
        p1->i32_0014 = 0;
        n13 = p1->p_000c;
    }
    if (n13 == 0)
    {
        p1->i32_0010 = -1;
        return;
    }
    n14 = z2c::get_manage_object_id_camera_region(n13);
    p1->i32_0010 = n14;
}

// gamecore_sub_01412E58 (0x1412e58)
void gamecore_sub_01412E58(gptr<S8522> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    float xd{}, x2{}, x3{};
    uint64_t w1{};
    uint32_t p2{};
    tick(8);
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 336, 0.0f, 2.0f);
    tick(8);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 336, n1 + 10160, x1);
    n2 = p1->i32_0158;
    if (n2 != 1 || (p1->u64_0160 & 1ull) == 0ull)
        n3 = 0;
    else
    {
        tick(8);
        n4 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
        p1->i32_0018 = n4;
        if (n4 == 0)
            n3 = 0;
        else
        {
            n5 = p1->i32_01b0;
            w1 = p1->u64_00c0;
            if (n5 == n2)
            {
                tick(8);
                n6 = z2c::GetCollisionCameraAttributeShareArrayNumber(n5, p1->p_01a0, 0);
                p1->i32_001c = n6;
                if (n6 >= 11)
                    trap(0x1412f08u);
                tick(8);
                z2c::GetCollisionCameraAttributeShareArray(n6, (uint32_t)p1 + 32, at<int32_t>((uint32_t)p1 + 336 + 80));
                n7 = p1->i32_001c;
                if (0 >= n7)
                {
                    p1->u64_00c0 = w1;
                    goto L_1412f60;
                }
                p2 = (uint32_t)p1 + 32;
                x2 = -1.0f;
                for (;;)
                {
                    tick(32);
                    x3 = at<float>(p2 + 8);
                    if (fin(x2) < fin(x3))
                    {
                        x2 = x3;
                        w1 = at<uint64_t>(p2);
                    }
                    if (n7 - 1 == 0)
                        break;
                    p2 += 16;
                    n7 -= 1;
                }
            }
            p1->u64_00c0 = w1;
L_1412f60:;
            n3 = 1;
        }
    }
    if (n3 != 0)
        return;
    p1->i32_0018 = 0;
    p1->u64_00c0 = 0xffffffffffffffffull;
    p1->i32_001c = 0;
}

// doit_camera_place_status (0x1413280)
void doit_camera_place_status(gptr<S8522> p1, int32_t n1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n2{}, n3{}, n4{}, n5{};
    gptr<S6289> p3{};
    float xd{};
    tick(8);
    gamecore_sub_01412CB0(p1, n1, p2, x1, fr);
    tick(8);
    gamecore_sub_01412E58(p1, n1, x1, fr);
    n2 = p1->i32_0018;
    if (n2 == 0)
    {
        p3 = p1->p_000c;
        if (p3 == 0)
        {
            n2 = 0;
            n3 = 0;
            n4 = 0;
        }
        else
        {
            n4 = p3->i32_0010;
            tick(8);
            n5 = z2c::is_parent_obj_boss_camera_region(p3);
            if (n5 != 1)
            {
                p1->i32_0008 = 0;
                n3 = 1;
                goto L_1413318;
            }
            tick(8);
            n2 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
            n3 = 1;
        }
    }
    else
    {
        n3 = 2;
        n4 = n2;
    }
    p1->i32_0008 = n2;
L_1413318:;
    p1->i32_0000 = n3;
    p1->i32_0004 = n4;
}

// gamecore_sub_01413720 (0x1413720)
void gamecore_sub_01413720(gptr<S2874> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0140 = 0;
    const float x1 = g::f32_0146c460;
    p1->i32_0144 = 0;
    p1->f32_0148 = x1;
    p1->i32_014c = 0;
    p1->i32_0150 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0170 = 0;
    p1->q_0160 = q1;
    p1->i32_0174 = 0;
    p1->q_0180 = g::q_001e0fd0;
    p1->q_0190 = g::q_001e0fd0;
    p1->q_01a0 = g::q_001e0fd0;
    q128 q2 = g::q_001e0fd0;
    p1->i32_01c0 = 0;
    p1->q_01b0 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->i32_01fc = 5;
    p1->f32_01f4 = 1.0f;
    p1->q_01d0 = q3;
    p1->i32_01e0 = 0;
    p1->i32_01e4 = 0;
    p1->i32_01e8 = 0;
    p1->f32_01ec = 1.0f;
    p1->i32_01f0 = 0;
    p1->f32_01f8 = 1.0f;
    p1->q_0200 = g::q_001e0fd0;
    p1->q_0210 = g::q_001e0fd0;
    p1->i32_0220 = 0;
    p1->q_0230 = g::q_001e0fd0;
    q128 q4 = g::q_001e0fd0;
    p1->q_0240 = q4;
    q128 q5 = g::q_001e0fd0;
    p1->i32_0260 = 0;
    p1->q_0250 = q5;
    q128 q6 = g::q_001e0fd0;
    p1->q_0270 = q6;
    vu.hset(2, q6.hi);
    vu.hset(3, q4.hi);
    vu.hset(5, q5.hi);
}

// CAM_doit_slope_cntrl (0x14137e8)
int32_t CAM_doit_slope_cntrl(gptr<S2874> p1, gptr<S1105> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x141382cu);
    q128 q1 = p2->q_00c0;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 4) = 0;
    const float x2 = fin(at<float>(fr));
    const float x3 = fin(at<float>(fr + 4));
    const float x4 = fin(at<float>(fr + 8));
    const float x5 = at<float>(fr + 12);
    const float x6 = vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4)));
    const float x7 = vursqrt(1.0f, x6);
    at<float>(fr) = vumul(x2, x7);
    at<float>(fr + 4) = vumul(x3, x7);
    at<float>(fr + 8) = vumul(x4, x7);
    at<float>(fr + 12) = x5;
    vu.hset(2, q1.hi);
    tick(8);
    const float x8 = GAMEUTIL_get_object_move_noise(n1, fr);
    tick(8);
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 64, x8, 0.5f);
    tick(8);
    const float x9 = GAMEUTIL_get_object_move_noise(n1, fr);
    tick(8);
    GAMEUTIL_set_parameter_col_plane_info_filter((uint32_t)p1 + 192, x9, 0.5f);
    vu.set(31, x6);
    tick(8);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 64, (uint32_t)p2 + 5184, x1);
    tick(8);
    GAMEUTIL_doit_col_plane_info_filter((uint32_t)p1 + 192, (uint32_t)p2 + 5184, x1);
    tick(8);
    gamecore_sub_01414210(p1, p2, fr, p3, x1, fr);
    tick(8);
    gamecore_sub_01414300(p1, p2, fr, fr);
    tick(8);
    gamecore_sub_014140B8(p1, p2);
    const gptr<S1105> p4 = p2->p_0000;
    tick(8);
    set_param_double_spring_interp_common(p1, p4->f32_00d4, p4->f32_00dc, p4->f32_00d8, -1.0f);
    tick(8);
    float x10{};
    const int32_t n2 = doit_double_spring_interp_cntrl(p1, 0, p1->f32_0038, x1, fr, x10);
    r_f0 = x10;
    return n2;
}

// gamecore_sub_01413960 (0x1413960)
void gamecore_sub_01413960(gptr<S2874> p1, gptr<S8560> p2, gptr<S2806> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 256;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{};
    uint32_t nd{}, p5{}, p6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{}, q13{}, q14{}, q15{}, q16{}, q17{}, q18{}, q19{}, q20{};
    uint64_t w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{};
    gptr<S10020> p7{};
    tick(8);
    n1 = z2c::is_cliff_rise_ok_camera_place_status((uint32_t)p2 + 4720, p2);
    if (n1 != 1)
    {
        tick(8);
        gamecore_sub_01413720(p1);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    else
    {
        n2 = p1->i32_0140;
        if (n2 != 0)
        {
            if (n2 != n1)
            {
                if (n2 != 2)
                {
                    if (n2 != 3)
                        goto L_1413fd8;
                    x3 = fdiv(fin(p1->f32_01f4), (float)asint(p1->f32_01fc));
                    x4 = p1->f32_01b4;
                    x5 = p1->f32_01b8;
                    x6 = p1->f32_01bc;
                    x7 = p1->f32_01a4;
                    x8 = p1->f32_01a8;
                    at<float>(fr + 112) = vusub(fin(p1->f32_01b0), fin(p1->f32_01a0));
                    at<float>(fr + 116) = vusub(fin(x4), fin(x7));
                    at<float>(fr + 120) = vusub(fin(x5), fin(x8));
                    at<float>(fr + 124) = x6;
                    at<int32_t>(fr + 116) = 0;
                    x9 = fin(at<float>(fr + 112));
                    x10 = fin(at<float>(fr + 116));
                    x11 = fin(at<float>(fr + 120));
                    x12 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
                    x13 = fdiv(x3, vusqrt(x12));
                    x14 = at<float>(fr + 116);
                    x15 = at<float>(fr + 120);
                    x16 = at<float>(fr + 124);
                    at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x13);
                    at<float>(fr + 116) = vumul(fin(x14), x13);
                    at<float>(fr + 120) = vumul(fin(x15), x13);
                    at<float>(fr + 124) = x16;
                    x17 = p1->f32_01d4;
                    x18 = p1->f32_01d8;
                    x19 = p1->f32_01dc;
                    x20 = at<float>(fr + 116);
                    x21 = at<float>(fr + 120);
                    at<float>(fr + 80) = vuadd(fin(p1->f32_01d0), fin(at<float>(fr + 112)));
                    at<float>(fr + 84) = vuadd(fin(x17), fin(x20));
                    at<float>(fr + 88) = vuadd(fin(x18), fin(x21));
                    at<float>(fr + 92) = x19;
                    slot::iosGetTanf(p1->f32_01e8, fr, x22, nd, 0x1413f5cu);
                    at<float>(fr + 84) = fin(at<float>(fr + 84)) - fin(x22) * x3;
                    tick(8);
                    n3 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
                    vu.set(31, x12);
                    tick(8);
                    n4 = player_collision_check_direct(fr, (uint32_t)p1 + 464, fr + 80, p4, n3, 1, fr);
                    x2 = vu.get(31);
                    w3 = vu.hget(4);
                    w4 = vu.hget(9);
                    if (n4 != n1)
                    {
                        p1->i32_02a0 = 0;
                        p1->i32_0140 = 4;
                    }
                    else
                    {
                        q1 = at<q128>(fr + 64);
                        p1->i32_0140 = 5;
                        p1->i32_02a0 = n4;
                        p1->q_02b0 = q1;
                    }
                    q2 = at<q128>(fr + 80);
                    q3 = p1->q_01d0;
                    p1->q_0290 = q2;
                    p1->q_0280 = q3;
                    n2 = p1->i32_0140;
                    w1 = q3.hi;
                    w2 = q2.hi;
                }
                else
                {
                    q4 = p1->q_01a0;
                    at<q128>(fr + 80) = q4;
                    x23 = at<float>(fr + 84);
                    q5 = p1->q_01b0;
                    x24 = p1->f32_01e8;
                    at<q128>(fr + 96) = q5;
                    at<float>(fr + 84) = fin(x23) - 0.099999994f;
                    vu.hset(2, q5.hi);
                    vu.hset(9, q4.hi);
                    slot::iosGetTanf(x24, fr, x25, nd, 0x1413d4cu);
                    x26 = p1->f32_01ac;
                    x27 = p1->f32_01bc;
                    x28 = vusub(fin(p1->f32_01a0), fin(p1->f32_01b0));
                    x29 = vusub(fin(p1->f32_01a8), fin(p1->f32_01b8));
                    at<float>(fr + 100) = fin(p1->f32_01a4) - fin(x25) * vusqrt(vuadd(vumul(x28, x28), vumul(x29, x29))) - 0.099999994f;
                    tick(8);
                    n5 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
                    vu.set(31, vusub(fin(x26), fin(x27)));
                    tick(8);
                    n6 = player_collision_check_direct(fr, fr + 96, fr + 80, p4, n5, 1, fr);
                    w4 = vu.hget(9);
                    if (n6 != n1)
                    {
                        x30 = at<float>(fr + 84);
                        x31 = at<float>(fr + 88);
                        x32 = at<float>(fr + 92);
                        x33 = at<float>(fr + 100);
                        x34 = at<float>(fr + 104);
                        at<float>(fr + 112) = vusub(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)));
                        at<float>(fr + 116) = vusub(fin(x30), fin(x33));
                        at<float>(fr + 120) = vusub(fin(x31), fin(x34));
                        at<float>(fr + 124) = x32;
                        x35 = at<float>(fr + 116);
                        x36 = at<float>(fr + 120);
                        x37 = at<float>(fr + 124);
                        at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), 0.98999995f);
                        at<float>(fr + 116) = vumul(fin(x35), 0.98999995f);
                        at<float>(fr + 120) = vumul(fin(x36), 0.98999995f);
                        at<float>(fr + 124) = x37;
                        x38 = at<float>(fr + 100);
                        x39 = at<float>(fr + 104);
                        x40 = at<float>(fr + 108);
                        x41 = at<float>(fr + 116);
                        x42 = at<float>(fr + 120);
                        p1->f32_01d0 = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
                        p1->f32_01d4 = vuadd(fin(x38), fin(x41));
                        p1->f32_01d8 = vuadd(fin(x39), fin(x42));
                        p1->f32_01dc = x40;
                    }
                    else
                        p1->q_01d0 = at<q128>(fr + 64);
                    p5 = (uint32_t)p1 + 416;
                    x43 = at<float>(p5 + 12);
                    p6 = (uint32_t)p1 + 464;
                    x44 = at<float>(p6 + 12);
                    x45 = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
                    x46 = vusub(fin(at<float>(p5 + 8)), fin(at<float>(p6 + 8)));
                    x47 = vusqrt(vuadd(vumul(x45, x45), vumul(x46, x46)));
                    x48 = fin(p1->f32_01f8);
                    if (x47 > x48)
                    {
                        x49 = p1->f32_01f4;
                        p1->f32_01e0 = 1.0f - fdiv(x47 - x48, fin(x49) - x48);
                    }
                    else
                        p1->f32_01e0 = 1.0f;
                    q6 = at<q128>(fr + 96);
                    q7 = at<q128>(fr + 80);
                    q8 = p1->q_01d0;
                    p1->f32_01e4 = p1->f32_01c0;
                    p1->i32_0140 = 3;
                    p1->q_0240 = q6;
                    p1->q_0250 = q7;
                    p1->i32_0260 = 1;
                    p1->q_0270 = q8;
                    n2 = 3;
                    x2 = vusub(fin(x43), fin(x44));
                    w1 = q7.hi;
                    w2 = q8.hi;
                    w3 = q6.hi;
                }
            }
            else
            {
                n7 = p1->i32_0144;
                n8 = p1->i32_01fc;
                if (n7 >= n8)
                    n9 = 0;
                else
                {
                    x50 = p1->f32_0194;
                    x51 = p1->f32_0198;
                    x52 = p1->f32_019c;
                    x53 = p1->f32_0184;
                    x54 = p1->f32_0188;
                    at<float>(fr + 128) = vusub(fin(p1->f32_0190), fin(p1->f32_0180));
                    at<float>(fr + 132) = vusub(fin(x50), fin(x53));
                    at<float>(fr + 136) = vusub(fin(x51), fin(x54));
                    at<float>(fr + 140) = x52;
                    x55 = fdiv((float)(p1->i32_0144 + 1), (float)asint(p1->f32_01fc));
                    x56 = at<float>(fr + 132);
                    x57 = at<float>(fr + 136);
                    x58 = at<float>(fr + 140);
                    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x55);
                    at<float>(fr + 132) = vumul(fin(x56), x55);
                    at<float>(fr + 136) = vumul(fin(x57), x55);
                    at<float>(fr + 140) = x58;
                    x59 = p1->f32_0184;
                    x60 = p1->f32_0188;
                    x61 = p1->f32_018c;
                    x62 = at<float>(fr + 132);
                    x63 = at<float>(fr + 136);
                    at<float>(fr + 96) = vuadd(fin(p1->f32_0180), fin(at<float>(fr + 128)));
                    at<float>(fr + 100) = vuadd(fin(x59), fin(x62));
                    at<float>(fr + 104) = vuadd(fin(x60), fin(x63));
                    at<float>(fr + 108) = x61;
                    x64 = p1->f32_018c;
                    x65 = at<float>(fr + 108);
                    x66 = vusub(fin(p1->f32_0180), fin(at<float>(fr + 96)));
                    x67 = vusub(fin(p1->f32_0188), fin(at<float>(fr + 104)));
                    x68 = vusqrt(vuadd(vumul(x66, x66), vumul(x67, x67)));
                    slot::iosGetTanf(1.0471975f, fr, x69, nd, 0x1413bfcu);
                    x70 = p1->f32_01a4;
                    q9 = at<q128>(fr + 96);
                    at<q128>(fr + 80) = q9;
                    at<float>(fr + 84) = fin(x70) - x68 * fin(x69);
                    vu.hset(9, q9.hi);
                    vu.set(31, vusub(fin(x64), fin(x65)));
                    tick(8);
                    n10 = gamecore_sub_01414468(fr, fr + 96, fr + 80, p2, p4, fr);
                    x2 = vu.get(31);
                    w1 = vu.hget(2);
                    w3 = vu.hget(4);
                    q10 = at<q128>(fr + 80);
                    if (n10 != n2)
                    {
                        p1->f32_01c0 = 1.0471975f;
                        p1->q_01b0 = q10;
                        p1->i32_0220 = 0;
                        w5 = q10.lo;
                        w4 = q10.hi;
                        n9 = 1;
                    }
                    else
                    {
                        x71 = fin(p1->f32_01a4) - fin(at<float>(fr + 68));
                        q11 = at<q128>(fr + 64);
                        if (0.0f >= x71)
                        {
                            w6 = q11.lo;
                            w7 = q11.hi;
                        }
                        else
                        {
                            vu.hset(3, q11.hi);
                            vu.hset(9, q10.hi);
                            tick(8);
                            x72 = iosGetATanfExact(fdiv(x71, x68), fr);
                            q12 = at<q128>(fr + 64);
                            if (fin(p1->f32_01c0) >= fin(x72))
                            {
                                w6 = q12.lo;
                                w7 = q12.hi;
                            }
                            else
                            {
                                p1->f32_01c0 = x72;
                                p1->q_01b0 = q12;
                                w6 = q12.lo;
                                w7 = q12.hi;
                            }
                        }
                        p1->q_0230 = q128{w6, w7};
                        p1->i32_0220 = 1;
                        q13 = at<q128>(fr + 80);
                        w5 = q13.lo;
                        w4 = q13.hi;
                        n9 = 0;
                    }
                    n11 = p1->i32_0144;
                    q14 = at<q128>(fr + 96);
                    p1->q_0210 = q128{w5, w4};
                    p1->q_0200 = q14;
                    p1->i32_0144 = n11 + 1;
                    n7 = n11 + 1;
                    n8 = p1->i32_01fc;
                    w2 = q14.hi;
                }
                if ((n7 >= n8 ? 1 : n9) != 1)
                    n2 = p1->i32_0140;
                else if (fin(p1->f32_01e8) < fin(p1->f32_01c0))
                {
                    p1->i32_0140 = 2;
                    n2 = 2;
                }
                else
                {
                    p1->i32_0140 = 5;
                    n2 = 5;
                }
            }
        }
        else
        {
            if (p1->i32_00c8 != n1)
                goto L_1413fd8;
            tick(8);
            x73 = GetPlaneSlopeDegree((uint32_t)p1 + 224, fr);
            if (fin(x73) <= 8e+01f)
            {
                p7 = p2->p_0000;
                p1->f32_01e8 = fin(p7->f32_0100) * 0.017453292f;
                p1->f32_01ec = p7->f32_0104;
                p1->f32_01f0 = fin(p7->f32_0108) * 0.017453292f;
                p1->f32_01f4 = p7->f32_010c;
                p1->f32_01f8 = p7->f32_0110;
                p1->i32_01fc = p7->i32_0114;
                tick(8);
                n12 = z2c::is_cliff_rise_delay_camera_place_status((uint32_t)p2 + 4720);
                if (n12 != n1)
                {
                    q15 = p1->q_0100;
                    w8 = q15.lo;
                    w9 = q15.hi;
                }
                else
                {
                    x74 = p1->f32_01f8;
                    p1->f32_01f4 = fin(p1->f32_01f4) * 0.59999996f;
                    p1->f32_01f8 = fin(x74) * 0.59999996f;
                    q16 = p1->q_0100;
                    w8 = q16.lo;
                    w9 = q16.hi;
                }
                x75 = fin(p1->f32_01f4);
                p1->q_0180 = q128{w8, w9};
                x76 = p3->f32_0004;
                x77 = p3->f32_0008;
                x78 = p3->f32_000c;
                at<float>(fr + 112) = vumul(fin(p3->f32_0000), x75);
                at<float>(fr + 116) = vumul(fin(x76), x75);
                at<float>(fr + 120) = vumul(fin(x77), x75);
                at<float>(fr + 124) = x78;
                x79 = p1->f32_0184;
                x80 = p1->f32_0188;
                x81 = p1->f32_018c;
                x82 = at<float>(fr + 116);
                x83 = at<float>(fr + 120);
                p1->f32_0190 = vuadd(fin(p1->f32_0180), fin(at<float>(fr + 112)));
                p1->f32_0194 = vuadd(fin(x79), fin(x82));
                p1->f32_0198 = vuadd(fin(x80), fin(x83));
                p1->f32_019c = x81;
                vu.hset(2, w9);
                tick(8);
                n13 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
                tick(8);
                n14 = player_collision_check_direct(fr, (uint32_t)p1 + 384, (uint32_t)p1 + 400, p4, n13, 1, fr);
                x2 = vu.get(31);
                w2 = vu.hget(3);
                w3 = vu.hget(4);
                w10 = vu.hget(8);
                w4 = vu.hget(9);
                if (n14 != n1)
                {
                    q17 = at<q128>((uint32_t)p1 + 192 + 48);
                    w11 = q17.lo;
                    w1 = q17.hi;
                }
                else
                {
                    x84 = at<float>(fr + 68);
                    x85 = at<float>(fr + 72);
                    x86 = at<float>(fr + 76);
                    x87 = p1->f32_0184;
                    x88 = p1->f32_0188;
                    x89 = vusub(1.0f, 0.95f);
                    p1->f32_0190 = vuadd(vumul(fin(at<float>(fr + 64)), 0.95f), vumul(fin(p1->f32_0180), x89));
                    p1->f32_0194 = vuadd(vumul(fin(x84), 0.95f), vumul(fin(x87), x89));
                    p1->f32_0198 = vuadd(vumul(fin(x85), 0.95f), vumul(fin(x88), x89));
                    p1->f32_019c = x86;
                    q18 = at<q128>((uint32_t)p1 + 192 + 48);
                    w11 = q18.lo;
                    w1 = q18.hi;
                    x2 = asfloat((uint32_t)(w10 >> 32));
                }
                p1->i32_0140 = n1;
                p1->q_01a0 = q128{w11, w1};
                p1->i32_0144 = 0;
                p1->i32_01c0 = 0;
                n2 = 1;
            }
            else
            {
                tick(8);
                gamecore_sub_01413720(p1);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                n2 = p1->i32_0140;
            }
        }
L_1413fd8:;
        if (n2 != 4)
        {
            if (n2 != 5)
            {
                n15 = 0;
                goto L_1414010;
            }
            q19 = g::q_001e0fd0;
            p1->i32_01e0 = 0;
            p1->q_01d0 = q19;
            p1->i32_01e4 = 0;
            w2 = q19.hi;
        }
        n15 = 1;
L_1414010:;
        if (n15 != 1)
        {
            n16 = p1->i32_014c;
            if (n16 != 1)
                p1->i32_0150 = 0;
            else
            {
                x90 = fin(p1->f32_0150) + fin(x1);
                p1->f32_0150 = x90;
                if (1.0f <= x90)
                {
                    p1->i32_0150 = 0;
                    p1->i32_014c = 0;
                }
            }
        }
        else
        {
            q20 = p1->q_01d0;
            x91 = p1->f32_01e0;
            x92 = p1->f32_01e4;
            p1->i32_014c = 1;
            p1->q_0160 = q20;
            p1->f32_0170 = x91;
            p1->f32_0174 = x92;
            p1->i32_0140 = 0;
            p1->i32_0150 = 0;
            w1 = q20.hi;
        }
    }
    vu.set(31, x2);
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
    vu.hset(9, w4);
}

// gamecore_sub_014140B8 (0x14140b8)
void gamecore_sub_014140B8(gptr<S2874> p1, gptr<S1105> p2)
{
    const gptr<S1105> p3 = p2->p_0000;
    const float x1 = gamecore_sub_014144D0(p1->f32_002c, p1->f32_01e8, p1->f32_01ec);
    const float x2 = gamecore_sub_014144F0(p1->f32_0030, x1, p1->f32_01f0);
    const float x3 = p1->f32_0028;
    p1->f32_0030 = x2;
    const float x4 = 0.0f > fin(x3) ? p3->f32_00f4 : p3->f32_00f0;
    const float x5 = gamecore_sub_014144D0(p1->f32_0020, fin(p3->f32_00ec) * 0.017453292f, x4);
    const float x6 = gamecore_sub_014144F0(p1->f32_0024, fin(p1->f32_0028) * fin(x5), fin(p3->f32_00f8) * 0.017453292f);
    const float x7 = p1->f32_0030;
    p1->f32_0024 = x6;
    const float x8 = fin(x7) + fin(x6);
    p1->f32_0038 = x8;
    const float x9 = fin(p3->f32_00e0) * 0.017453292f;
    if (x9 < x8)
        p1->f32_0038 = x9;
    const float x10 = fin(p3->f32_00e4) * 0.017453292f;
    if (fin(p1->f32_0038) < x10)
    {
        p1->f32_0038 = x10;
        return;
    }
}

// gamecore_sub_01414210 (0x1414210)
void gamecore_sub_01414210(gptr<S2874> p1, gptr<S1105> p2, gptr<S2806> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, x6{};
    tick(8);
    x2 = GAMEUTIL_get_yaw_by_direction(p3, fr);
    x3 = p1->f32_0148;
    if (fin(x3) != fin(g::f32_0146c464))
    {
        tick(8);
        x4 = GAMEUTIL_get_difference_yaw_and_yaw(x3, x2);
        if (0.052359875f > fin(x4))
        {
            x5 = p1->f32_0148;
            goto L_1414294;
        }
    }
    p1->f32_0148 = x2;
    x5 = p1->f32_0148;
L_1414294:;
    tick(8);
    GAMEUTIL_get_direction_by_yaw(fr, x5, fr);
    p1->i32_002c = 0;
    p1->i32_0034 = 0;
    tick(8);
    gamecore_sub_01413960(p1, p2, p3, p4, x1, fr);
    if (p1->i32_014c != 1)
        return;
    x6 = p1->f32_0170;
    p1->f32_002c = p1->f32_0174;
    p1->f32_0034 = x6;
}

// gamecore_sub_01414300 (0x1414300)
void gamecore_sub_01414300(gptr<S2874> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    p1->i32_0020 = 0;
    p1->i32_0028 = 0;
    const int32_t n2 = p2->p_0000->i32_00e8;
    if (n2 == 1)
    {
        if (p1->i32_0048 != n2)
        {
            vu.set(31, x1);
            return;
        }
        const float x2 = gamecore_sub_014143D8((uint32_t)p1 + 96, fr);
        const float x3 = fin(x2);
        p1->f32_0020 = x2;
        if (0.0f < x3)
        {
            if (x3 > 1.3962634f)
            {
                vu.set(31, x1);
                return;
            }
            q128 q1 = p1->q_0060;
            at<q128>(fr) = q1;
            at<float>(fr + 4) = 0.0f;
            const float x4 = fin(at<float>(fr));
            const float x5 = fin(at<float>(fr + 4));
            const float x6 = fin(at<float>(fr + 8));
            const float x7 = at<float>(fr + 12);
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)));
            const float x8 = vursqrt(1.0f, x1);
            at<float>(fr) = vumul(x4, x8);
            at<float>(fr + 4) = vumul(x5, x8);
            at<float>(fr + 8) = vumul(x6, x8);
            at<float>(fr + 12) = x7;
            vu.hset(2, q1.hi);
            const float x9 = gamecore_sub_01414408(fr, n1, fr);
            p1->f32_0028 = x9;
        }
    }
    vu.set(31, x1);
}

// gamecore_sub_014143D8 (0x14143d8)
float gamecore_sub_014143D8(gptr<S5464> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = GetPlaneSlopeDegree(p1, fr);
    return fin(x1) * 0.017453292f;
}

// gamecore_sub_01414408 (0x1414408)
float gamecore_sub_01414408(gptr<S8577> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x5 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), fr, x6, nd, 0x141443cu);
    return fdiv(1.5707963f - fin(x6), 1.5707963f);
}

// gamecore_sub_01414468 (0x1414468)
int32_t gamecore_sub_01414468(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, uint32_t sp)
{
    tick(8);
    const int32_t n5 = z2c::CAM_get_target_riding_obj(n4 + 572);
    return player_collision_check_direct_water_surface_plus(n1, n2, n3, p1, n5, 1, sp);
}

// doit_camera_target_approach (0x1414580)
void doit_camera_target_approach(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p3{};
    float xd{}, x2{}, x3{}, x4{};
    q128 q1{};
    n3 = p2->p_0000->i32_0118;
    if (n3 == 1)
    {
        tick(8);
        n4 = z2c::is_approach_rise_ok_camera_place_status((uint32_t)p2 + 4720);
        if (n4 == n3)
        {
            n5 = slot::is_reset_or_lws_movie_or_cutout_game_camera(n1, fr, xd, nd, 0x14145e4u);
            if (n5 == 0)
            {
                tick(8);
                n6 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p2 + 1312);
                if (n6 == n4)
                {
                    n7 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1414608u);
                    p3 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1414614u);
                    q1 = at<q128>(at<int32_t>(p3 + 308));
                    at<q128>(fr) = q1;
                    vu.hset(2, q1.hi);
                    tick(8);
                    n8 = GAMEUTIL_get_cur_status_status_manager(p1);
                    if (n8 != 0)
                    {
                        tick(8);
                        x2 = GAMEUTIL_get_object_move_noise(n7, fr);
                        tick(8);
                        GAMEUTIL_set_parameter_position_filter((uint32_t)p1 + 16, x2);
                        tick(8);
                        GAMEUTIL_doit_position_filter((uint32_t)p1 + 16, fr, 0);
                        tick(8);
                        x3 = GAMEUTIL_get_difference_yaw_and_yaw(p1->f32_0040, p2->f32_0090);
                        if (0.052359875f > fin(x3))
                            goto L_141469c;
                        x4 = p2->f32_0090;
                    }
                    else
                    {
                        tick(8);
                        GAMEUTIL_doit_position_filter((uint32_t)p1 + 16, fr, 1);
                        x4 = p2->f32_0090;
                    }
                    p1->f32_0040 = x4;
L_141469c:;
                    tick(8);
                    gamecore_sub_01414A60(p1, p2, n2, x1, fr);
                    return;
                }
            }
        }
    }
    tick(8);
    GAMEUTIL_reset_status_manager(p1, 0);
    tick(8);
    GAMEUTIL_constructor_position_filter((uint32_t)p1 + 16);
    p1->p_0040 = 0;
    slot::CAM_init_aim_angle_rot((uint32_t)p1 + 68, 1, fr, xd, nd, 0x14146dcu);
}

// act_approach_judge_ray_check_camera_target_approach (0x14148c8)
int32_t act_approach_judge_ray_check_camera_target_approach(gptr<S5183> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    tick(8);
    GAMEUTIL_get_direction_by_yaw(fr, p4->f32_0040, fr);
    const float x1 = at<float>(fr + 4);
    const float x2 = at<float>(fr + 8);
    const float x3 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), -1.0f);
    at<float>(fr + 4) = vumul(fin(x1), -1.0f);
    at<float>(fr + 8) = vumul(fin(x2), -1.0f);
    at<float>(fr + 12) = x3;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CAM_get_target_obj(n1 + 572, xd, nd, 0x141493cu);
    const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1414944u);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x4 = at<float>(fr + 12);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vumul(vusub(fin(at<float>(p6 + 4)), fin(p4->f32_0014)), fin(at<float>(fr + 4)));
    const float x7 = vumul(vusub(fin(at<float>(p6 + 8)), fin(p4->f32_0018)), fin(at<float>(fr + 8)));
    const float x8 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(vusub(fin(at<float>(p6)), fin(p4->f32_0010)), fin(at<float>(fr)))), vumul(x5, x6)), vumul(x5, x7))) | 0)));
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = p4->f32_0014;
    const float x12 = p4->f32_0018;
    const float x13 = p4->f32_001c;
    p2->f32_0000 = vuadd(fin(p4->f32_0010), vumul(fin(at<float>(fr)), x8));
    p2->f32_0004 = vuadd(fin(x11), vumul(fin(x9), x8));
    p2->f32_0008 = vuadd(fin(x12), vumul(fin(x10), x8));
    p2->f32_000c = x13;
    p2->f32_0004 = fin(p2->f32_0004) + 0.59999996f;
    vu.hset(2, (uint64_t)(uint32_t)asint(x7) | sx64(asint(x4)) << 32);
    tick(8);
    const int32_t n4 = GAMEUTIL_get_cur_status_status_manager(p4);
    const float x14 = fin(gamecore_sub_01414B90(n1 + 572, n4));
    const float x15 = at<float>(fr + 4);
    const float x16 = at<float>(fr + 8);
    const float x17 = p2->f32_0004;
    const float x18 = p2->f32_0008;
    const float x19 = p2->f32_000c;
    p3->f32_0000 = vuadd(fin(p2->f32_0000), vumul(fin(at<float>(fr)), x14));
    p3->f32_0004 = vuadd(fin(x17), vumul(fin(x15), x14));
    p3->f32_0008 = vuadd(fin(x18), vumul(fin(x16), x14));
    p3->f32_000c = x19;
    tick(8);
    const int32_t n5 = z2c::CAM_get_target_riding_obj(n1 + 572);
    tick(8);
    const int32_t n6 = CAM_act_ray_check_for_camera(p1, p2, p3, n2, 0, n5, fr);
    return n6;
}

// gamecore_sub_01414A60 (0x1414a60)
void gamecore_sub_01414A60(gptr<S1105> p1, gptr<S1105> p2, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{};
    uint64_t w1{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    tick(8);
    n2 = act_approach_judge_ray_check_camera_target_approach(fr, fr + 48, fr + 64, p1, p2, n1, fr);
    w1 = vu.hget(2);
    if (n2 != 0)
        n3 = 0;
    else
    {
        tick(8);
        n4 = GAMEUTIL_get_cur_status_status_manager(p1);
        if (n4 != 1)
        {
            if (fin(p2->f32_0094) <= -0.6981317f)
            {
                n3 = 1;
                x2 = -0.6981317f;
                goto L_1414b54;
            }
            x3 = p2->f32_0064;
            x4 = p2->f32_0068;
            x5 = p2->f32_006c;
            x6 = at<float>(fr + 52);
            x7 = at<float>(fr + 56);
            at<float>(fr + 80) = vusub(fin(p2->f32_0060), fin(at<float>(fr + 48)));
            at<float>(fr + 84) = vusub(fin(x3), fin(x6));
            at<float>(fr + 88) = vusub(fin(x4), fin(x7));
            at<float>(fr + 92) = x5;
            x8 = p2->f32_0064;
            x9 = p2->f32_0068;
            x10 = p2->f32_006c;
            x11 = at<float>(fr + 68);
            x12 = at<float>(fr + 72);
            at<float>(fr + 96) = vusub(fin(p2->f32_0060), fin(at<float>(fr + 64)));
            at<float>(fr + 100) = vusub(fin(x8), fin(x11));
            at<float>(fr + 104) = vusub(fin(x9), fin(x12));
            at<float>(fr + 108) = x10;
            at<float>(fr + 100) = 0.0f;
            at<float>(fr + 84) = 0.0f;
            x13 = vuadd(0.0f, 1.0f);
            x14 = vumul(fin(at<float>(fr + 84)), fin(at<float>(fr + 100)));
            x15 = vumul(fin(at<float>(fr + 88)), fin(at<float>(fr + 104)));
            w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(at<float>(fr + 108))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 80)), fin(at<float>(fr + 96)))), vumul(x13, x14)), vumul(x13, x15))) | 0))) > 0.0f)
            {
                n3 = 0;
                x2 = 0.0f;
                goto L_1414b58;
            }
            x2 = 0.0f;
        }
        n3 = 1;
    }
L_1414b54:;
L_1414b58:;
    vu.hset(2, w1);
    tick(8);
    GAMEUTIL_doit_status_manager(p1, n3, 0, x2, x1);
}

// gamecore_sub_01414B90 (0x1414b90)
float gamecore_sub_01414B90(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CAM_get_target_obj(n1, xd, nd, 0x1414ba8u);
    const int32_t n4 = GAMEUTIL_get_riding_horse_object(n3);
    const float x1 = n4 == 0 ? 1.0f : 2.0f;
    if (n2 != 1)
        return x1;
    return x1 + 0.5f;
}

// doit_camera_target_lost_angle (0x1414bf8)
void doit_camera_target_lost_angle(gptr<S8591> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    if (p2->i32_0564 != 0)
    {
        tick(8);
        const int32_t n2 = gamecore_sub_01414EB0(p1, p2);
        if (n2 != 1)
        {
            tick(8);
            const int32_t n3 = is_must_reach_normal_default_angle(p2, fr);
            int32_t n4{};
            if (n3 != 0)
                n4 = p1->i32_0000;
            else
            {
                tick(8);
                const int32_t n5 = GAMEUTIL_get_cur_status_status_manager((uint32_t)p2 + 1364);
                if (n5 != 0)
                    n4 = p1->i32_0000;
                else
                {
                    if (p2->i32_0564 == 1)
                    {
                        tick(8);
                        gamecore_sub_01414F60(p1, (uint32_t)p2 + 1392, p2, n1, p2->f32_0090, fr);
                        return;
                    }
                    n4 = p1->i32_0000;
                }
            }
            if (n4 == 0)
                return;
            tick(8);
            const int32_t n6 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
            tick(8);
            const int32_t n7 = CAM_act_ray_check_for_camera(fr, (uint32_t)p2 + 1312, (uint32_t)p1 + 48, n1, 0, n6, fr);
            if (n7 == 0)
            {
                tick(8);
                float xd{};
                GAMEUTIL_set_data_by_dynamics_collision_info(fr + 48, fr, 0, fr, xd);
                tick(8);
                gamecore_sub_01414F60(p1, fr + 48, p2, n1, p1->f32_0020, fr);
                return;
            }
            tick(8);
            gamecore_sub_01415128((uint32_t)p1 + 16, (uint32_t)p1 + 32, (uint32_t)p1 + 36, (uint32_t)p1 + 48, (uint32_t)p2 + 1312, p1->f32_0020, fr);
        }
        else
        {
            tick(8);
            const int32_t n8 = z2c::get_cur_attr_camera_default_angle((uint32_t)p2 + 1840);
            if (n8 != 2)
                p1->i32_0000 = 0;
            else
            {
                tick(8);
                const int32_t n9 = gamecore_sub_01414E78(p1);
                if (n9 != 1)
                    p1->i32_0000 = 0;
                else
                {
                    tick(8);
                    z2c::CAM_act_warp_order_camera_warp_cntrl((uint32_t)p2 + 6208);
                    p1->i32_0000 = 0;
                }
            }
        }
    }
    else
    {
        const int32_t n10 = p1->i32_0000;
        if (n10 != 1)
            p1->i32_0000 = 0;
        else
        {
            if ((uint32_t)p3->p_1360 == n10)
            {
                tick(8);
                const int32_t n11 = z2c::CAM_is_acting_view_cut_avoid_cntrl((uint32_t)p2 + 5808);
                if (n11 != 0)
                    return;
                p1->i32_0000 = 0;
                return;
            }
            p1->i32_0000 = 0;
        }
    }
}

// gamecore_sub_01414EB0 (0x1414eb0)
int32_t gamecore_sub_01414EB0(gptr<S2597> p1, gptr<S2774> p2)
{
    int32_t n1{}, n2{};
    float x1{}, x2{}, x3{}, x4{};
    n1 = p1->i32_0000;
    if (n1 != 0)
    {
        x1 = p2->f32_0090;
        if (n1 != 1)
        {
            x2 = GAMEUTIL_get_difference_yaw_and_yaw(x1, p1->f32_0020);
            if (fin(x2) > 0.034906585f)
            {
                n2 = 0;
                goto L_1414f44;
            }
            x3 = GAMEUTIL_get_difference_pitch_and_pitch(p2->f32_0094, p1->f32_0024);
            if (fin(x3) <= 0.034906585f)
            {
                n2 = 1;
                goto L_1414f44;
            }
        }
        else
        {
            x4 = GAMEUTIL_get_difference_yaw_and_yaw(x1, p1->f32_0020);
            if (fin(x4) <= 0.034906585f)
                return 1;
        }
    }
    n2 = 0;
L_1414f44:;
    return n2;
}

// gamecore_sub_01414F60 (0x1414f60)
void gamecore_sub_01414F60(gptr<S8591> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n2 = z2c::CAM_get_ground_contact_obj((uint32_t)p3 + 572);
    tick(8);
    const int32_t n3 = GAMEUTIL_is_boss_obj(n2, 1, fr);
    if (n3 == 1)
    {
        p1->i32_0000 = 0;
        vu.hset(2, w1);
        return;
    }
    const float x2 = p3->f32_0524;
    const float x3 = p3->f32_0528;
    const float x4 = p3->f32_052c;
    const float x5 = p3->f32_0534;
    const float x6 = p3->f32_0538;
    at<float>(fr) = vusub(fin(p3->f32_0520), fin(p3->f32_0530));
    at<float>(fr + 4) = vusub(fin(x2), fin(x5));
    at<float>(fr + 8) = vusub(fin(x3), fin(x6));
    at<float>(fr + 12) = x4;
    if ((uint32_t)p2->p_0000 == 2)
    {
        const float x7 = at<float>(fr + 4);
        const float x8 = at<float>(fr + 8);
        const float x9 = at<float>(fr + 12);
        const float x10 = p2->f32_0054;
        const float x11 = p2->f32_0058;
        at<float>(fr) = vusub(fin(at<float>(fr)), fin(p2->f32_0050));
        at<float>(fr + 4) = vusub(fin(x7), fin(x10));
        at<float>(fr + 8) = vusub(fin(x8), fin(x11));
        at<float>(fr + 12) = x9;
    }
    tick(8);
    float xd{};
    const int32_t n4 = GAMEUTIL_check_and_get_normalize_vector(fr + 16, 0, fr, xd);
    int32_t n5{};
    if (n4 != 1)
        n5 = 0;
    else
    {
        tick(8);
        const int32_t n6 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 32, fr + 36, fr + 16, fr, xd);
        if (n6 == 0)
            at<float>(fr + 32) = x1;
        float x12 = at<float>(fr + 36);
        if (1.4835298f < fin(x12))
        {
            at<float>(fr + 36) = 1.4835298f;
            x12 = 1.4835298f;
        }
        float x13{};
        if (fin(x12) >= -1.4835298f)
            x13 = at<float>(fr + 32);
        else
        {
            at<float>(fr + 36) = -1.4835298f;
            x13 = at<float>(fr + 32);
            x12 = -1.4835298f;
        }
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch(fr + 16, x13, x12, fr);
        q128 q1 = at<q128>(fr + 16);
        const float x14 = at<float>(fr + 32);
        const float x15 = at<float>(fr + 36);
        at<q128>((uint32_t)p1 + 16) = q1;
        at<float>((uint32_t)p1 + 32) = x14;
        at<float>((uint32_t)p1 + 36) = x15;
        n5 = 1;
        w1 = q1.hi;
    }
    if (n5 != 1)
    {
        p1->i32_0000 = 0;
        vu.hset(2, w1);
        return;
    }
    vu.hset(2, w1);
    tick(8);
    const int32_t n7 = gamecore_sub_01415248(p1, p3, n1, fr);
    w1 = vu.hget(2);
    if (n7 != n5)
    {
        p1->i32_0000 = 0;
        vu.hset(2, w1);
        return;
    }
    tick(8);
    const int32_t n8 = z2c::CAM_is_target_float(n7, (uint32_t)p3 + 572, -1);
    if (n8 != n7)
    {
        p1->i32_0000 = n7;
        vu.hset(2, w1);
        return;
    }
    p1->i32_0000 = 2;
    vu.hset(2, w1);
}

// gamecore_sub_01415128 (0x1415128)
void gamecore_sub_01415128(gptr<S8600> p1, int32_t n1, int32_t n2, gptr<S8601> p2, gptr<S2722> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = p3->f32_0004;
    const float x3 = p3->f32_0008;
    const float x4 = p3->f32_000c;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    at<float>(fr) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 4) = vusub(fin(x2), fin(x5));
    at<float>(fr + 8) = vusub(fin(x3), fin(x6));
    at<float>(fr + 12) = x4;
    gamecore_sub_01415158(p1, n1, n2, fr, x1, fr);
}

// gamecore_sub_01415158 (0x1415158)
void gamecore_sub_01415158(gptr<S8600> p1, gptr<S8602> p2, gptr<S8603> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    float xd{};
    const int32_t n1 = GAMEUTIL_check_and_get_normalize_vector(fr, 0, p4, xd);
    if (n1 != 1)
    {
        vu.hset(3, w1);
        return;
    }
    const int32_t n2 = GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    if (n2 == 0)
        at<float>(fr + 16) = x1;
    float x2 = at<float>(fr + 20);
    if (1.4835298f < fin(x2))
    {
        at<float>(fr + 20) = 1.4835298f;
        x2 = 1.4835298f;
    }
    float x3{};
    if (fin(x2) >= -1.4835298f)
        x3 = at<float>(fr + 16);
    else
    {
        at<float>(fr + 20) = -1.4835298f;
        x3 = at<float>(fr + 16);
        x2 = -1.4835298f;
    }
    GAMEUTIL_get_direction_by_yaw_pitch(fr, x3, x2, fr);
    q128 q1 = at<q128>(fr);
    const float x4 = at<float>(fr + 16);
    const float x5 = at<float>(fr + 20);
    p1->q_0000 = q1;
    p2->f32_0000 = x4;
    p3->f32_0000 = x5;
    w1 = q1.hi;
    vu.hset(3, w1);
}

// gamecore_sub_01415248 (0x1415248)
int32_t gamecore_sub_01415248(gptr<S8591> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    tick(8);
    float x1{};
    z2c::get_mode_common_data_filter_base_dist_to_look_at(p2, x1);
    const float x2 = fin(-x1);
    const float x3 = p1->f32_0014;
    const float x4 = p1->f32_0018;
    const float x5 = p1->f32_001c;
    at<float>(fr + 64) = vumul(fin(p1->f32_0010), x2);
    at<float>(fr + 68) = vumul(fin(x3), x2);
    at<float>(fr + 72) = vumul(fin(x4), x2);
    at<float>(fr + 76) = x5;
    const float x6 = p2->f32_0524;
    const float x7 = p2->f32_0528;
    const float x8 = p2->f32_052c;
    const float x9 = at<float>(fr + 68);
    const float x10 = at<float>(fr + 72);
    at<float>(fr + 48) = vuadd(fin(p2->f32_0520), fin(at<float>(fr + 64)));
    at<float>(fr + 52) = vuadd(fin(x6), fin(x9));
    at<float>(fr + 56) = vuadd(fin(x7), fin(x10));
    at<float>(fr + 60) = x8;
    tick(8);
    const int32_t n2 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
    tick(8);
    int32_t n3 = CAM_act_ray_check_for_camera(fr, (uint32_t)p2 + 1312, fr + 48, n1, 0, n2, fr);
    float x11 = vu.get(31);
    uint64_t w1 = vu.hget(2);
    q128 q1 = at<q128>(fr + 48);
    if (n3 != 1)
    {
        const float x12 = vusub(fin(p2->f32_0520), fin(at<float>(fr)));
        const float x13 = vusub(fin(p2->f32_0524), fin(at<float>(fr + 4)));
        const float x14 = vusub(fin(p2->f32_0528), fin(at<float>(fr + 8)));
        x11 = vusub(fin(p2->f32_052c), fin(at<float>(fr + 12)));
        const float x15 = vumul(x13, x13);
        const float x16 = vumul(x14, x14);
        w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x11)) << 32;
        if (!(0.00039999996f <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x12, x12), x15), x16)) | 0)))))
            n3 = 0;
        else
        {
            const float x17 = p1->f32_0014;
            const float x18 = p1->f32_0018;
            const float x19 = p1->f32_001c;
            at<float>(fr + 64) = vumul(fin(p1->f32_0010), 0.01f);
            at<float>(fr + 68) = vumul(fin(x17), 0.01f);
            at<float>(fr + 72) = vumul(fin(x18), 0.01f);
            at<float>(fr + 76) = x19;
            const float x20 = at<float>(fr + 4);
            const float x21 = at<float>(fr + 8);
            const float x22 = at<float>(fr + 12);
            const float x23 = at<float>(fr + 68);
            const float x24 = at<float>(fr + 72);
            p1->f32_0030 = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 64)));
            p1->f32_0034 = vuadd(fin(x20), fin(x23));
            p1->f32_0038 = vuadd(fin(x21), fin(x24));
            p1->f32_003c = x22;
            n3 = 1;
        }
    }
    else
        p1->q_0030 = q1;
    vu.set(31, x11);
    vu.hset(2, w1);
    vu.hset(3, q1.hi);
    return n3;
}

// gamecore_sub_01415388 (0x1415388)
void gamecore_sub_01415388(gptr<S2640> p1, gptr<S8609> p2, gptr<S8597> p3, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 112;
    if (p3->i32_0000 != 0)
    {
        const float x1 = p3->f32_0014;
        const float x2 = p3->f32_0018;
        const float x3 = p3->f32_001c;
        at<float>(fr + 32) = vumul(fin(p3->f32_0010), -1.0f);
        at<float>(fr + 36) = vumul(fin(x1), -1.0f);
        at<float>(fr + 40) = vumul(fin(x2), -1.0f);
        at<float>(fr + 44) = x3;
        const float x4 = p4->f32_0524;
        const float x5 = p4->f32_0528;
        const float x6 = p4->f32_052c;
        const float x7 = at<float>(fr + 36);
        const float x8 = at<float>(fr + 40);
        at<float>(fr) = vuadd(fin(p4->f32_0520), fin(at<float>(fr + 32)));
        at<float>(fr + 4) = vuadd(fin(x4), fin(x7));
        at<float>(fr + 8) = vuadd(fin(x5), fin(x8));
        at<float>(fr + 12) = x6;
        float xd{};
        z2c::GAMEUTIL_get_cross_position_coefficient_t_by_dist_factor(fr + 48, fr + 52, (uint32_t)p4 + 112, (uint32_t)p4 + 1312, fr, p4->f32_0098, xd);
        const float x9 = fin(at<float>(fr + 48));
        const float x10 = at<float>(fr + 4);
        const float x11 = at<float>(fr + 8);
        const float x12 = at<float>(fr + 12);
        const float x13 = p4->f32_0524;
        const float x14 = p4->f32_0528;
        const float x15 = vusub(1.0f, x9);
        at<float>(fr + 16) = vuadd(vumul(fin(at<float>(fr)), x9), vumul(fin(p4->f32_0520), x15));
        at<float>(fr + 20) = vuadd(vumul(fin(x10), x9), vumul(fin(x13), x15));
        at<float>(fr + 24) = vuadd(vumul(fin(x11), x9), vumul(fin(x14), x15));
        at<float>(fr + 28) = x12;
        const float x16 = p4->f32_0074;
        const float x17 = p4->f32_0078;
        const float x18 = p4->f32_007c;
        const float x19 = at<float>(fr + 20);
        const float x20 = at<float>(fr + 24);
        at<float>(fr + 32) = vusub(fin(p4->f32_0070), fin(at<float>(fr + 16)));
        at<float>(fr + 36) = vusub(fin(x16), fin(x19));
        at<float>(fr + 40) = vusub(fin(x17), fin(x20));
        at<float>(fr + 44) = x18;
        vu.set(31, asfloat((uint32_t)(w1 >> 32)));
        const int32_t n1 = GAMEUTIL_check_and_get_normalize_vector(fr + 32, 0, fr + 32, xd);
        if (n1 == 1)
        {
            GAMEUTIL_get_yaw_pitch_by_direction(fr + 56, fr + 60, fr + 32, fr, xd);
            float x21 = at<float>(fr + 60);
            if (1.4835298f < fin(x21))
            {
                at<float>(fr + 60) = 1.4835298f;
                x21 = 1.4835298f;
            }
            float x22{};
            if (fin(x21) >= -1.4835298f)
                x22 = at<float>(fr + 56);
            else
            {
                at<float>(fr + 60) = -1.4835298f;
                x22 = at<float>(fr + 56);
                x21 = -1.4835298f;
            }
            p1->f32_0000 = x22;
            p2->f32_0000 = x21;
            return;
        }
    }
}

// gamecore_sub_014154F0 (0x14154f0)
void gamecore_sub_014154F0(gptr<S8610> p1, gptr<S8611> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const int32_t n2 = p1->i32_0000;
    const float x1 = p2->f32_0a94;
    const float x2 = p2->f32_0aa4;
    uint32_t n3{};
    if (n2 < p1->i32_03dc)
        n3 = n2;
    else
    {
        p1->i32_0000 = 0;
        n3 = 0;
    }
    float x3 = fin(p1->f32_03e8) * (float)((int32_t)(n3 + 2 + (n3 + 2 >> 31)) >> 1);
    if (n3 - (((int32_t)(n3 + (n3 >> 31)) >> 1) << 1) == 1)
        x3 = -x3;
    tick(8);
    float x4{};
    z2c::GAMEUTIL_increase_yaw(0, x1, x3, x4);
    tick(8);
    GAMEUTIL_get_direction_by_yaw_pitch(fr + 16, x4, x2, fr);
    tick(8);
    z2c::CAM_get_camera_position_by_look_at(fr, fr + 16, (uint32_t)p2 + 112, at<float>((uint32_t)p2 + 96 + 56));
    const uint32_t p3 = p1->i32_0000 * 48 + (uint32_t)p1;
    at<int32_t>(p3 + 16) = 0;
    at<int32_t>(p3 + 24) = 0;
    at<int32_t>(p3 + 20) = 0;
    at<int32_t>(p3 + 28) = 0;
    q128 q1 = g::q_001e0fd0;
    at<q128>(p3 + 32) = q1;
    q128 q2 = g::q_001e0fd0;
    at<q128>(p3 + 48) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    tick(8);
    const int32_t n4 = z2c::CAM_get_target_riding_obj((uint32_t)p2 + 572);
    tick(8);
    const int32_t n5 = CAM_act_ray_check_for_camera(0, (uint32_t)p2 + 1312, fr, n1, 0, n4, fr);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    at<int32_t>(p3 + 16) = n5;
    if (n5 == 1)
    {
        at<float>(p3 + 20) = x4;
        at<float>(p3 + 24) = x2;
        at<int32_t>(p3 + 28) = 0;
        q128 q3 = at<q128>((uint32_t)p2 + 1312);
        at<q128>(p3 + 32) = q3;
        q128 q4 = at<q128>(fr);
        at<q128>(p3 + 48) = q4;
        w1 = q3.hi;
        w2 = q4.hi;
    }
    p1->i32_0000 = p1->i32_0000 + 1;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager (0x1415690)
int32_t begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(int32_t n1, gptr<S8612> p1, gptr<S2775> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    float x10{}, xd{}, x11{}, x12{}, x13{};
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n13{}, n7{};
    uint32_t p4{}, p5{}, p6{}, n12{}, p7{}, p8{};
    at<int32_t>(fr + 84) = n1;
    at<int32_t>(fr + 80) = 0;
    x10 = p3->f32_0a94;
    at<float>(at<int32_t>(fr + 84)) = x2;
    p1->f32_0000 = x3;
    tick(8);
    gamecore_sub_01415A48(fr + 80, fr, p2, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    tick(8);
    n5 = gamecore_sub_01415AB8(at<int32_t>(fr + 80), fr, p2, p3);
    n6 = at<int32_t>(fr + 80);
    if (n5 < 0)
        return 0;
    if (n6 != 1)
    {
        n8 = n5 + 1 >= n6 ? 0 : n5 + 1;
        n9 = n5 - 1 < 0 ? n6 - 1 : n5 - 1;
        if (n9 != n8)
        {
            p4 = fr + (n5 << 2);
            p5 = fr + (n9 << 2);
            tick(8);
            n10 = GAMEUTIL_is_between_yaw_and_yaw(x10, at<float>(at<int32_t>(p4) + 4), at<float>(at<int32_t>(p5) + 4), xd);
            if (n10 == 1)
                n5 = n8;
            else
            {
                p6 = fr + (n8 << 2);
                tick(8);
                n11 = GAMEUTIL_is_between_yaw_and_yaw(x10, at<float>(at<int32_t>(p4) + 4), at<float>(at<int32_t>(p6) + 4), xd);
                if (n11 == 1)
                {
                    n12 = n9 << 2;
                    goto L_1415814;
                }
                tick(8);
                x11 = GAMEUTIL_get_difference_yaw_and_yaw(at<float>(at<int32_t>(p5) + 4), at<float>(at<int32_t>(p4) + 4));
                tick(8);
                x12 = GAMEUTIL_get_difference_yaw_and_yaw(at<float>(at<int32_t>(p6) + 4), at<float>(at<int32_t>(p4) + 4));
                n5 = fin(x11) >= fin(x12) ? int32_t(n8) : int32_t(n9);
            }
        }
        else
        {
            tick(8);
            n13 = GAMEUTIL_is_between_yaw_and_yaw(x10, at<float>(at<int32_t>(fr + (n5 << 2)) + 4), at<float>(at<int32_t>(fr + (n8 << 2)) + 4), xd);
            n5 = n13 != 1 ? n8 : n5;
        }
    }
    n12 = n5 << 2;
L_1415814:;
    p7 = fr + n12;
    tick(8);
    n7 = gamecore_sub_01415BB8(at<int32_t>(p7), p2, p3, x3);
    if (n7 != 1)
    {
        p8 = at<int32_t>(p7);
        x13 = at<float>(p8 + 4);
        p2->f32_03d4 = x13;
        p2->f32_03d8 = at<float>(p8 + 8);
        at<float>(at<int32_t>(fr + 84)) = x13;
        p2->i32_03d0 = 1;
        return 1;
    }
    at<float>(at<int32_t>(fr + 84)) = p2->f32_03d4;
    return n7;
}

// doit_camera_target_visible_angle_manager (0x14159c8)
void doit_camera_target_visible_angle_manager(gptr<S8627> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t p2 = (uint32_t)p1 + 16;
    int32_t n3 = 19;
    for (;;)
    {
        tick(32);
        const float x3 = p1->f32_03e4;
        if (at<int32_t>(p2) == 1)
        {
            const float x4 = fin(at<float>(p2 + 12)) + x2;
            at<float>(p2 + 12) = x4;
            if (fin(x3) <= x4)
            {
                at<int32_t>(p2) = 0;
                at<int32_t>(p2 + 8) = 0;
                at<int32_t>(p2 + 4) = 0;
                at<int32_t>(p2 + 12) = 0;
                q128 q1 = at<q128>(g::a_001e0fd0);
                at<q128>(p2 + 16) = q1;
                q128 q2 = at<q128>(g::a_001e0fd0);
                at<q128>(p2 + 32) = q2;
                w1 = q1.hi;
                w2 = q2.hi;
            }
        }
        if (n3 - 1 < 0)
            break;
        p2 += 48;
        n3 -= 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    gamecore_sub_014154F0(p1, n1, n2, fr + 16);
}

// gamecore_sub_01415A48 (0x1415a48)
void gamecore_sub_01415A48(gptr<S8629> p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    int32_t n5 = n1 + 16;
    int32_t n6 = 19;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n5) == 1)
        {
            at<int32_t>((p1->i32_0000 << 2) + p2) = n5;
            p1->i32_0000 = p1->i32_0000 + 1;
        }
        if (n6 - 1 < 0)
            break;
        n5 += 48;
        n6 -= 1;
    }
    qsort_(p2, p1->i32_0000, 4ull, g::a_01415ca0, p2, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr + 16);
}

// gamecore_sub_01415AB8 (0x1415ab8)
int32_t gamecore_sub_01415AB8(int32_t n1, gptr<S2774> p1, gptr<S2775> p2, gptr<S1105> p3)
{
    float x1 = g::f32_0146c468;
    const float x2 = p3->f32_0a94;
    if (n1 <= 0)
        return -1;
    int32_t n3 = p1;
    int32_t n4 = 0;
    int32_t n2 = -1;
    for (;;)
    {
        float x3 = GAMEUTIL_get_difference_yaw_and_yaw(at<float>(at<int32_t>(n3) + 4), x2);
        const int32_t n5 = p2->i32_03d0;
        if (n5 == 1)
        {
            float xd{};
            const int32_t n6 = GAMEUTIL_is_between_yaw_and_yaw(x2, at<float>(at<int32_t>(n3) + 4), p2->f32_03d4, xd);
            if (n6 == n5)
                x3 = fin(x3) + 0.08726646f;
        }
        if (fin(x3) < fin(x1))
        {
            x1 = x3;
            n2 = n4;
        }
        if (n4 + 1 >= n1)
            return n2;
        n3 += 4;
        n4 += 1;
    }
}

// gamecore_sub_01415BB8 (0x1415bb8)
int32_t gamecore_sub_01415BB8(gptr<S8630> p1, gptr<S2775> p2, gptr<S1105> p3, float x1)
{
    const int32_t n1 = p2->i32_03d0;
    if (n1 == 1)
    {
        const int32_t n2 = z2c::CAM_is_visible_now_target_visibility((uint32_t)p3 + 1312);
        float x2{};
        if (n2 != 0)
            x2 = p1->f32_0004;
        else
        {
            const int32_t n3 = GAMEUTIL_is_nearly_equal_yaw(p2->f32_03d4, p3->f32_0090, 0.034906585f);
            if (n3 == n1)
            {
                const int32_t n4 = GAMEUTIL_is_nearly_equal_pitch(x1, p3->f32_0094, 0.034906585f);
                if (n4 == n3)
                    return 0;
            }
            x2 = p1->f32_0004;
        }
        const float x3 = GAMEUTIL_get_difference_yaw_and_yaw(x2, p2->f32_03d4);
        if (fin(x3) <= fin(p2->f32_03e8) * 1.1999999f)
            return 1;
    }
    return 0;
}

// gamecore_sub_01415CA0 (0x1415ca0)
int32_t gamecore_sub_01415CA0(gptr<S8631> p1, gptr<S8632> p2, float &r_f0)
{
    const float x1 = p2->p_0000->f32_0004;
    int32_t n1{};
    if (fin(x1) < fin(p1->p_0000->f32_0004))
    {
        n1 = 1;
        r_f0 = x1;
        return n1;
    }
    n1 = -1;
    r_f0 = x1;
    return n1;
}

// CAM_get_base_space_posi_and_axisXYZ (0x1415cc8)
void CAM_get_base_space_posi_and_axisXYZ(gptr<S2687> p1, gptr<S2642> p2, gptr<S2643> p3, int32_t n1, int32_t n2, gptr<S6477> p4, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint64_t w1{}, w2{};
    int32_t n5{}, n6{}, n7{}, n11{}, n12{}, n10{}, n13{}, n14{}, n9{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{}, p5{}, n8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 64) = n1;
    tick(8);
    lib::memset(fr, 0, 16);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    at<float>(fr + 12) = 1.0f;
    if (n2 == 1)
        n5 = 0;
    else if (n2 == 2 || n2 == 8)
        n5 = slot::get_cur_camera_target(at<int32_t>(sp + 16), xd, nd, 0x1415d5cu);
    else if (n2 != 3)
    {
        if (n2 != 4)
        {
            if (n2 != 7)
            {
                if (n2 != 5)
                {
                    n5 = n2 == 6 ? n3 : 0;
                    goto L_1415dd0;
                }
                tick(8);
                n5 = GAMEUTIL_get_obj_from_stagelayout_sheet(p4);
                goto L_1415dd0;
            }
            tick(8);
            n5 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n5 != 0)
                goto L_1415dd0;
        }
        tick(8);
        n5 = getBossCloudObj();
    }
    else
    {
        tick(8);
        n5 = GAMEUTIL_get_boss_obj(0, 0, 0, 0, 0, 0, fr, xd);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
L_1415dd0:;
    if (n5 == 0)
        n6 = 0;
    else if (n2 != 7)
    {
        n7 = at<int32_t>(sp);
        if (n2 == 8)
        {
            tick(8);
            n14 = GAMEUTIL_get_boss_interest_position(fr + 16, 1, n9, n10, n7, n11, n12, n13, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            if (n14 != 1)
            {
                n6 = 0;
                goto L_1415edc;
            }
            p5 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1415e40u);
            q1 = at<q128>(at<int32_t>(p5 + 308));
            p1->q_0000 = q1;
            x1 = p1->f32_0004;
            x2 = p1->f32_0008;
            x3 = p1->f32_000c;
            x4 = at<float>(fr + 20);
            x5 = at<float>(fr + 24);
            at<float>(fr + 48) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 16)));
            at<float>(fr + 52) = vusub(fin(x1), fin(x4));
            at<float>(fr + 56) = vusub(fin(x2), fin(x5));
            at<float>(fr + 60) = x3;
            vu.hset(2, q1.hi);
            tick(8);
            n15 = GAMEUTIL_check_and_get_normalize_vector(fr + 48, 0, fr + 48, xd);
            if (n15 != n14)
            {
                n6 = 0;
                w1 = q1.hi;
                goto L_1415edc;
            }
            n16 = slot::CAM_get_camera_space_axisXY(0, fr + 32, fr + 48, 0.0f, fr, xd, nd, 0x1415e94u);
            if (n16 != n15)
            {
                n6 = 0;
                w1 = q1.hi;
                goto L_1415edc;
            }
            slot::GetQuaternionByAxisDirZY(fr, fr + 48, fr + 32, fr, xd, nd, 0x1415eb0u);
            w1 = vu.hget(2);
            n6 = 1;
            goto L_1415edc;
        }
        tick(8);
        n8 = GAMEUTIL_get_node_quaternion_posi_by_id_extend(fr, p1, n5, n4, n7, at<int32_t>(sp + 8), fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        n6 = (int32_t)((n8 ^ 1) == 0);
    }
    else
    {
        tick(8);
        n18 = GAMEUTIL_get_boss_interest_position(p1, 1, n9, n10, n17, n11, n12, n13, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n18 != 1)
        {
            n6 = 0;
            goto L_1415edc;
        }
        tick(8);
        GAMEUTIL_get_local_quaternion(fr, n5, fr);
        w1 = vu.hget(2);
        n6 = 1;
    }
L_1415edc:;
    if (n6 != 1)
    {
        p1->q_0000 = g::q_001e0fd0;
        p2->q_0000 = g::q_001e0fa0;
        q2 = g::q_001e0fb0;
        p3->q_0000 = q2;
        q3 = g::q_001e0fc0;
        at<q128>(at<int32_t>(fr + 64)) = q3;
        w1 = q3.hi;
        w2 = q2.hi;
    }
    else
    {
        if (at<int32_t>(sp + 24) != n6)
            n19 = at<int32_t>(fr + 64);
        else
        {
            vu.hset(2, w1);
            tick(8);
            GetStabYRotQuaternion(fr, fr, fr);
            w1 = vu.hget(2);
            n19 = at<int32_t>(fr + 64);
        }
        vu.hset(2, w1);
        tick(8);
        GAMEUTIL_get_xyz_axis_from_quaternion(p2, p3, n19, fr);
        if (n2 == 8)
        {
            if (g::i32_014671c0 != n6)
                goto L_1415f98;
            x6 = p2->f32_0004;
            x7 = p2->f32_0008;
            x8 = p2->f32_000c;
            p2->f32_0000 = vumul(fin(p2->f32_0000), -1.0f);
            p2->f32_0004 = vumul(fin(x6), -1.0f);
            p2->f32_0008 = vumul(fin(x7), -1.0f);
            p2->f32_000c = x8;
        }
    }
L_1415f98:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// CAM_get_warp_position (0x1415fc0)
void CAM_get_warp_position(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    uint32_t nd{}, n8{}, n9{};
    float xd{};
    int32_t n5{}, n6{}, n7{}, n10{}, n11{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{};
    bool b1{}, b2{};
    at<int32_t>(fr + 224) = n1;
    n5 = slot::get_game_camera(n2, xd, nd, 0x1416028u);
    q1 = p2->q_0000;
    at<q128>(fr + 48) = q1;
    vu.hset(3, q1.hi);
    n6 = slot::camera_collision_check_direct(fr + 64, p4, p3, n2, 1, 0, n3, 1, fr, xd, nd, 0x1416058u);
    w1 = vu.hget(2);
    if (n6 != 0)
        n7 = 0;
    else
    {
        n8 = slot::camera_collision_check_direct(fr + 144, p3, fr + 48, n2, 1, 0, n3, 1, fr, xd, nd, 0x1416080u);
        w1 = vu.hget(2);
        b1 = n8 == 0;
        if (b1)
            n7 = 0;
        else
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr, fr + 144, fr);
            w1 = vu.hget(2);
            if (b1)
                n7 = 0;
            else
            {
                tick(8);
                get_camera_position_float_by_hit_collision(fr, p3, fr, n4, n2, n3, 1, x1, x2, fr);
                n7 = 1;
                w1 = vu.hget(2);
            }
        }
    }
    if (n7 == 0)
    {
        n9 = slot::camera_collision_check_direct(fr + 144, p4, fr + 48, n2, 1, 0, n3, 1, fr, xd, nd, 0x14160f0u);
        w1 = vu.hget(2);
        b2 = n9 == 0;
        if (!b2)
        {
            tick(8);
            ConvertFromCollisionPointToDynamics(fr, fr + 144, fr);
            w1 = vu.hget(2);
            if (!b2)
            {
                tick(8);
                get_camera_position_float_by_hit_collision(fr, p4, fr, n4, n2, n3, 1, x1, x2, fr);
                w1 = vu.hget(2);
                n7 = 1;
            }
        }
    }
    n10 = at<int32_t>(sp);
    if (n7 != 1)
    {
        if (n10 != 1)
        {
            n11 = at<int32_t>(n5 + 16 + 4);
            goto L_14161a8;
        }
        tick(8);
        check_camera_position_float_by_collision(at<int32_t>(fr + 224), p1, n4, fr + 48, n2, n3, 1, x1, x2, fr);
        w1 = vu.hget(2);
    }
    else
    {
        q2 = at<q128>(fr);
        at<q128>(at<int32_t>(fr + 224)) = q2;
        if (p1 != 0)
        {
            vu.hset(2, q2.hi);
            tick(8);
            CopyCollisionDynamics(p1, fr);
            w1 = vu.hget(2);
            n11 = at<int32_t>(n5 + 16 + 4);
            goto L_14161a8;
        }
        w1 = q2.hi;
    }
    n11 = at<int32_t>(n5 + 16 + 4);
L_14161a8:;
    if (n11 != 1)
    {
        vu.hset(2, w1);
        return;
    }
    q3 = at<q128>(n5 + 16 + 32);
    at<q128>(at<int32_t>(fr + 224)) = q3;
    at<int32_t>(n5 + 16 + 48) = n11;
    w1 = q3.hi;
    vu.hset(2, w1);
}

// CAM_get_safety_cam_and_look_at_posi (0x1416458)
void CAM_get_safety_cam_and_look_at_posi(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 448;
    uint32_t nd{}, p4{}, n11{}, p5{}, p6{}, p7{}, n13{}, n14{}, n16{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    q128 q1{}, q2{}, q4{}, q3{};
    uint64_t w3{}, w1{}, w2{};
    bool b1{};
    at<int32_t>(fr + 328) = n1;
    at<int32_t>(fr + 332) = n2;
    at<int32_t>(fr + 340) = n2 + 572;
    at<int32_t>(fr + 336) = n3;
    n5 = slot::CAM_get_target_obj(n2 + 572, xd, nd, 0x14164b4u);
    p4 = slot::GetLayoutClass(n5, fr, xd, nd, 0x14164bcu);
    q1 = p3->q_0000;
    q2 = at<q128>(at<int32_t>(p4 + 308));
    p1->q_0000 = q1;
    at<q128>(fr + 32) = q2;
    if (n4 == 1)
    {
        n6 = g::i32_0146c478;
        at<un64>(fr + 48) = at<un64>(g::a_0146c470);
        at<int32_t>(fr + 56) = n6;
        n7 = g::i32_0146c488;
        at<un64>(fr + 64) = at<un64>(g::a_0146c480);
        at<int32_t>(fr + 72) = n7;
        vu.hset(2, q2.hi);
        vu.hset(3, q1.hi);
        tick(8);
        lib::memset(fr + 80, 0, 12);
        w3 = vu.hget(3);
        x2 = p1->f32_0004;
        x3 = p1->f32_0008;
        x4 = p1->f32_000c;
        x5 = p2->f32_0004;
        x6 = p2->f32_0008;
        at<float>(fr + 144) = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        at<float>(fr + 148) = vusub(fin(x2), fin(x5));
        at<float>(fr + 152) = vusub(fin(x3), fin(x6));
        at<float>(fr + 156) = x4;
        x7 = fin(at<float>(fr + 144));
        x8 = fin(at<float>(fr + 148));
        x9 = fin(at<float>(fr + 152));
        x10 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
        x11 = vusqrt(x10);
        x12 = fdiv(1.0f, x11);
        x13 = at<float>(fr + 148);
        x14 = at<float>(fr + 152);
        x15 = at<float>(fr + 156);
        at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), x12);
        at<float>(fr + 148) = vumul(fin(x13), x12);
        at<float>(fr + 152) = vumul(fin(x14), x12);
        at<float>(fr + 156) = x15;
        n8 = asint(-x11);
        vu.set(31, x10);
        tick(8);
        GAMEUTIL_get_yaw_pitch_by_direction(fr + 320, fr + 324, fr + 144, fr, xd);
        x1 = vu.get(31);
        w1 = vu.hget(2);
        n9 = 0;
        n10 = fr + 96;
        for (;;)
        {
            tick(32);
            n11 = n9 << 2;
            x16 = at<float>(fr + 320);
            x17 = at<float>(fr + 48 + n11);
            vu.hset(2, w1);
            vu.hset(3, w3);
            tick(8);
            z2c::GAMEUTIL_increase_yaw(0, x16, x17, x18);
            tick(8);
            z2c::GAMEUTIL_increase_pitch(0, 0, at<float>(fr + 324), at<float>(fr + 64 + n11), 1.4835298f, -1.4835298f, x19);
            vu.set(31, x1);
            tick(8);
            GAMEUTIL_get_direction_by_yaw_pitch(fr + 208, x18, x19, fr);
            p5 = fr + 208;
            x20 = at<float>(p5 + 4);
            x21 = at<float>(p5 + 8);
            x22 = at<float>(p5 + 12);
            x23 = fin(asfloat((uint32_t)n8));
            p6 = fr + 224;
            at<float>(p6) = vumul(fin(at<float>(p5)), x23);
            at<float>(p6 + 4) = vumul(fin(x20), x23);
            at<float>(p6 + 8) = vumul(fin(x21), x23);
            at<float>(p6 + 12) = x22;
            x24 = p1->f32_0004;
            x25 = p1->f32_0008;
            x26 = p1->f32_000c;
            p7 = fr + 224;
            x27 = at<float>(p7 + 4);
            x28 = at<float>(p7 + 8);
            at<float>(n10) = vuadd(fin(p1->f32_0000), fin(at<float>(p7)));
            at<float>(n10 + 4) = vuadd(fin(x24), fin(x27));
            at<float>(n10 + 8) = vuadd(fin(x25), fin(x28));
            at<float>(n10 + 12) = x26;
            tick(8);
            n12 = z2c::CAM_get_target_riding_obj(at<int32_t>(fr + 340));
            n13 = slot::camera_collision_check_direct(fr + 240, fr + 32, n10, at<int32_t>(fr + 336), 1, 0, n12, 1, fr, xd, nd, 0x1416668u);
            x1 = vu.get(31);
            w1 = vu.hget(2);
            w3 = vu.hget(3);
            b1 = n13 == 0;
            if (!b1)
            {
                tick(8);
                ConvertFromCollisionPointToDynamics(fr + 160, fr + 240, fr);
                w3 = vu.hget(3);
                w1 = vu.hget(2);
                x1 = vu.get(31);
            }
            if ((int32_t)(b1) == 1)
                break;
            x29 = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 160)));
            x30 = vusub(fin(at<float>(fr + 36)), fin(at<float>(fr + 164)));
            x31 = vusub(fin(at<float>(fr + 40)), fin(at<float>(fr + 168)));
            x1 = vusub(fin(at<float>(fr + 44)), fin(at<float>(fr + 172)));
            x32 = vumul(x30, x30);
            x33 = vumul(x31, x31);
            w1 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x1)) << 32;
            at<float>(fr + 80 + n11) = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x29, x29), x32), x33)) | 0));
            if (n9 + 1 < 3)
            {
                n9 += 1;
                n10 += 16;
                continue;
            }
            n9 = -1;
L_14166cc:;
            if (n9 >= 0)
                n14 = n9 << 4;
            else
            {
                n15 = fr + 84;
                n16 = 0;
                n17 = 1;
                n18 = 0;
                for (;;)
                {
                    tick(32);
                    if (fin(at<float>(fr + 80 + n16)) < fin(at<float>(n15)))
                        n18 = n17;
                    if (n17 + 1 >= 3)
                        break;
                    n15 += 4;
                    n16 = n18 << 2;
                    n17 += 1;
                }
                n14 = n18 << 4;
            }
            q4 = at<q128>(n14 + (fr + 16) + 80);
            at<q128>(fr + 16) = q4;
            w2 = q4.hi;
            goto L_1416748;
        }
        goto L_14166cc;
    }
    q3 = p2->q_0000;
    at<q128>(fr + 16) = q3;
    w1 = q3.hi;
    w2 = q1.hi;
L_1416748:;
    n19 = at<int32_t>(fr + 340);
    vu.hset(2, w1);
    vu.hset(3, w2);
    tick(8);
    n20 = z2c::CAM_get_target_riding_obj(n19);
    n21 = at<int32_t>(fr + 332);
    n22 = at<int32_t>(fr + 328);
    n23 = at<int32_t>(fr + 336);
    at<int32_t>(fr) = 1;
    vu.set(31, x1);
    tick(8);
    CAM_get_warp_position(n22, 0, fr + 16, p1, fr + 32, n23, n20, n21 + 6164, 0.099999994f, 0.39999998f, fr);
}

}

#ifndef NB_UNITTEST // the function table's entries
void a7ad::SCRFuncYamoriBUnsetRandom(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d1e0u); e.si(2, nb::SCRFuncYamoriBUnsetRandom(e.i(4), e.i(29))); }
void SCRFuncYamoriBUnsetRandom_0x140d1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBUnsetRandom(m, c, r); }
void a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d208u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosInit(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttackPosAndGazePosInit_0x140d208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(m, c, r); }
void SCRFuncYamoriBSetAttackPosAndGazePosMain_0x140d228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d228u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosMain(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a7ad::SCRFuncYamoriBSetBellyDamageParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4b8u); e.si(2, nb::SCRFuncYamoriBSetBellyDamageParam(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetBellyDamageParam_0x140d4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageParam(m, c, r); }
void a7ad::SCRFuncYamoriBSetBellyDamageInitWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4e0u); float r1; e.si(2, nb::SCRFuncYamoriBSetBellyDamageInitWork(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSetBellyDamageInitWork_0x140d4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageInitWork(m, c, r); }
void a7ad::SCRConditionYamoriBLessBellyDamageProgress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d510u); float r1; e.si(2, nb::SCRConditionYamoriBLessBellyDamageProgress(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBLessBellyDamageProgress_0x140d510(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBLessBellyDamageProgress(m, c, r); }
void a7ad::SCRConditionYamoriBBellyDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d548u); e.si(2, nb::SCRConditionYamoriBBellyDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionYamoriBBellyDamageCheck_0x140d548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBBellyDamageCheck(m, c, r); }
void SCRFuncYamoriBSetAttainPos_0x140d578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d578u); e.sl(2, nb::SCRFuncYamoriBSetAttainPos(e.i(4), e.i(6), e.i(29))); }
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
void a6ad::gamecore_sub_0140DAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dad8u); nb::gamecore_sub_0140DAD8(); }
void gamecore_sub_0140DAD8_0x140dad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0140DAD8(m, c, r); }
void gamecore_sub_0140DAE0_0x140dae0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dae0u); e.si(2, nb::gamecore_sub_0140DAE0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_0140DB90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140db90u); e.sf(0, nb::gamecore_sub_0140DB90(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0140DB90_0x140db90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140DB90(m, c, r); }
void lift_d1::gamecore_sub_0140DD30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dd30u); e.sf(0, nb::gamecore_sub_0140DD30(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0140DD30_0x140dd30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140DD30(m, c, r); }
void lift_d1::demo_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140deb0u); float r1; e.si(2, nb::demo_common(e.i(29), r1)); e.sf(0, r1); }
void demo_common_0x140deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_common(m, c, r); }
void lift_d1::demoManBootRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e2f0u); nb::demoManBootRequest(e.i(4), e.i(29)); }
void demoManBootRequest_0x140e2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootRequest(m, c, r); }
void lift_d1::demoManBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e328u); e.si(2, nb::demoManBootChk(e.i(4), e.i(29))); }
void demoManBootChk_0x140e328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootChk(m, c, r); }
void lift_d1::demoManStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e350u); nb::demoManStart(e.i(4), e.i(5), e.i(29)); }
void demoManStart_0x140e350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManStart(m, c, r); }
void lift_d1::demoManChkStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e398u); e.si(2, nb::demoManChkStart(e.i(4), e.i(29))); }
void demoManChkStart_0x140e398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManChkStart(m, c, r); }
void lift_d1::demoManEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e3c0u); nb::demoManEnd(e.i(4), e.i(29)); }
void demoManEnd_0x140e3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManEnd(m, c, r); }
void a7ad::demoManChkLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e468u); e.si(2, nb::demoManChkLoadFinish(e.i(4), e.i(29))); }
void demoManChkLoadFinish_0x140e468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::demoManChkLoadFinish(m, c, r); }
void demoManSkip_0x140e4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4b0u); nb::demoManSkip(e.i(4), e.i(5), e.i(29)); }
void a7ad::IsForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4e8u); e.si(2, nb::IsForwardTime__DemoMan(e.i(4), e.f(12), e.i(29))); }
void IsForwardTime__DemoMan_0x140e4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsForwardTime__DemoMan(m, c, r); }
void a7ad::ForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e540u); nb::ForwardTime__DemoMan(e.i(4), e.f(12), e.i(29)); }
void ForwardTime__DemoMan_0x140e540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::ForwardTime__DemoMan(m, c, r); }
void lift_d1::gamecore_sub_0140E598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e598u); float r1; e.si(2, nb::gamecore_sub_0140E598(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140E598_0x140e598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140E598(m, c, r); }
void lift_d1::player_collision_check_direct_water_surface_plus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e5c0u); e.si(2, nb::player_collision_check_direct_water_surface_plus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_water_surface_plus_0x140e5c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct_water_surface_plus(m, c, r); }
void lift_d1::get_camera_collision_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e788u); nb::get_camera_collision_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void get_camera_collision_data_0x140e788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_collision_data(m, c, r); }
void lift_d1::gamecore_sub_0140EBD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ebd0u); e.si(2, nb::gamecore_sub_0140EBD0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_0140EBD0_0x140ebd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140EBD0(m, c, r); }
void lift_d1::player_collision_check_direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f0c8u); e.si(2, nb::player_collision_check_direct(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_0x140f0c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct(m, c, r); }
void lift_d1::is_hit_cam_opt_leave_collision_attribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f1d0u); e.si(2, nb::is_hit_cam_opt_leave_collision_attribute(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void is_hit_cam_opt_leave_collision_attribute_0x140f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_hit_cam_opt_leave_collision_attribute(m, c, r); }
void lift_d1::create_camera_collisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f2d8u); nb::create_camera_collisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.i(29)); }
void create_camera_collisionDB_0x140f2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_collisionDB(m, c, r); }
void lift_d1::camera_collision_check_with_keep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f448u); float r1; e.si(2, nb::camera_collision_check_with_keep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void camera_collision_check_with_keep_0x140f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::camera_collision_check_with_keep(m, c, r); }
void lift_d1::check_camera_position_float_by_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f618u); e.si(2, nb::check_camera_position_float_by_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29))); }
void check_camera_position_float_by_collision_0x140f618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_camera_position_float_by_collision(m, c, r); }
void lift_d1::get_camera_position_float_by_hit_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f7d0u); nb::get_camera_position_float_by_hit_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29)); }
void get_camera_position_float_by_hit_collision_0x140f7d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_position_float_by_hit_collision(m, c, r); }
void lift_d1::gamecore_sub_0140FA58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa58u); e.si(2, nb::gamecore_sub_0140FA58(e.i(4), e.i(5))); }
void gamecore_sub_0140FA58_0x140fa58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FA58(m, c, r); }
void lift_d1::gamecore_sub_0140FAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fad8u); float r1; e.si(2, nb::gamecore_sub_0140FAD8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140FAD8_0x140fad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FAD8(m, c, r); }
void lift_d1::gamecore_sub_0140FB20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fb20u); nb::gamecore_sub_0140FB20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_0140FB20_0x140fb20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FB20(m, c, r); }
void lift_d1::gamecore_sub_0140FCB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fcb0u); e.si(2, nb::gamecore_sub_0140FCB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_0140FCB0_0x140fcb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FCB0(m, c, r); }
void lift_d1::gamecore_sub_0140FE00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe00u); e.sf(0, nb::gamecore_sub_0140FE00(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE00_0x140fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE00(m, c, r); }
void lift_d1::gamecore_sub_0140FE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe20u); e.sf(0, nb::gamecore_sub_0140FE20(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_0140FE20_0x140fe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE20(m, c, r); }
void lift_d1::gamecore_sub_0140FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe50u); e.sf(0, nb::gamecore_sub_0140FE50(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE50_0x140fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE50(m, c, r); }
void lift_d1::gamecore_sub_0140FE70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe70u); e.si(2, nb::gamecore_sub_0140FE70(e.f(12))); }
void gamecore_sub_0140FE70_0x140fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE70(m, c, r); }
void lift_d1::doit_camera_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ff98u); e.sf(0, nb::doit_camera_default_angle(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void doit_camera_default_angle_0x140ff98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_default_angle(m, c, r); }
void lift_d1::gamecore_sub_01410240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410240u); nb::gamecore_sub_01410240(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01410240_0x1410240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410240(m, c, r); }
void lift_d1::get_base_default_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410460u); e.si(2, nb::get_base_default_direction(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void get_base_default_direction_0x1410460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_base_default_direction(m, c, r); }
void lift_d1::gamecore_sub_014108C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14108c8u); e.si(2, nb::gamecore_sub_014108C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014108C8_0x14108c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014108C8(m, c, r); }
void lift_d1::is_must_reach_normal_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a38u); e.si(2, nb::is_must_reach_normal_default_angle(e.i(4), e.i(29))); }
void is_must_reach_normal_default_angle_0x1410a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_must_reach_normal_default_angle(m, c, r); }
void lift_d1::gamecore_sub_01410A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a90u); nb::gamecore_sub_01410A90(e.i(4)); }
void gamecore_sub_01410A90_0x1410a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410A90(m, c, r); }
void lift_d1::gamecore_sub_01410AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410ab8u); e.sf(0, nb::gamecore_sub_01410AB8(e.i(4))); }
void gamecore_sub_01410AB8_0x1410ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410AB8(m, c, r); }
void lift_d1::gamecore_sub_01410B48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410b48u); nb::gamecore_sub_01410B48(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01410B48_0x1410b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410B48(m, c, r); }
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
void lift_d1::gamecore_sub_01411090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411090u); nb::gamecore_sub_01411090(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01411090_0x1411090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411090(m, c, r); }
void lift_d1::doit_camera_dist_to_look_at(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14112e8u); nb::doit_camera_dist_to_look_at(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_dist_to_look_at_0x14112e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_dist_to_look_at(m, c, r); }
void lift_d1::gamecore_sub_014114D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14114d0u); e.si(2, nb::gamecore_sub_014114D0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014114D0_0x14114d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014114D0(m, c, r); }
void lift_d1::gamecore_sub_01411608(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411608u); e.si(2, nb::gamecore_sub_01411608(e.i(4), e.i(5), e.f(12), e.i(29))); }
void gamecore_sub_01411608_0x1411608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411608(m, c, r); }
void lift_d1::gamecore_sub_01411708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411708u); nb::gamecore_sub_01411708(e.i(4), e.i(5)); }
void gamecore_sub_01411708_0x1411708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411708(m, c, r); }
void lift_d1::gamecore_sub_01411728(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411728u); e.sf(0, nb::gamecore_sub_01411728(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01411728_0x1411728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411728(m, c, r); }
void lift_d1::doit_camera_etc_condition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411808u); nb::doit_camera_etc_condition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_etc_condition_0x1411808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_etc_condition(m, c, r); }
void lift_d1::gamecore_sub_01411AD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ad0u); nb::gamecore_sub_01411AD0(e.i(4)); }
void gamecore_sub_01411AD0_0x1411ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AD0(m, c, r); }
void lift_d1::gamecore_sub_01411AF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411af8u); nb::gamecore_sub_01411AF8(e.i(4)); }
void gamecore_sub_01411AF8_0x1411af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411AF8(m, c, r); }
void lift_d1::gamecore_sub_01411B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411b18u); nb::gamecore_sub_01411B18(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01411B18_0x1411b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411B18(m, c, r); }
void lift_d1::doit_camera_final_update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411c18u); float r1; e.sl(2, nb::doit_camera_final_update(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void doit_camera_final_update_0x1411c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_final_update(m, c, r); }
void lift_d1::gamecore_sub_01411ED0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1411ed0u); e.sf(0, nb::gamecore_sub_01411ED0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void gamecore_sub_01411ED0_0x1411ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01411ED0(m, c, r); }
void lift_d1::gamecore_sub_014121B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14121b0u); e.sf(0, nb::gamecore_sub_014121B0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_014121B0_0x14121b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014121B0(m, c, r); }
void disp_camera_vs_ofst_cntrl_position_0x14124e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14124e8u); float r1; e.si(2, nb::disp_camera_vs_ofst_cntrl_position(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01412AA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412aa0u); e.sf(0, nb::gamecore_sub_01412AA0(e.i(4))); }
void gamecore_sub_01412AA0_0x1412aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412AA0(m, c, r); }
void lift_d1::gamecore_sub_01412B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b18u); e.sf(0, nb::gamecore_sub_01412B18(e.i(4))); }
void gamecore_sub_01412B18_0x1412b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B18(m, c, r); }
void lift_d1::gamecore_sub_01412B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412b90u); nb::gamecore_sub_01412B90(e.i(4), e.i(5)); }
void gamecore_sub_01412B90_0x1412b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412B90(m, c, r); }
void lift_d1::gamecore_sub_01412BF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412bf0u); e.sf(0, nb::gamecore_sub_01412BF0(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_01412BF0_0x1412bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412BF0(m, c, r); }
void lift_d1::gamecore_sub_01412CB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412cb0u); nb::gamecore_sub_01412CB0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_01412CB0_0x1412cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412CB0(m, c, r); }
void lift_d1::gamecore_sub_01412E58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1412e58u); nb::gamecore_sub_01412E58(e.i(4), e.i(5), e.f(12), e.i(29)); }
void gamecore_sub_01412E58_0x1412e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01412E58(m, c, r); }
void lift_d1::doit_camera_place_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413280u); nb::doit_camera_place_status(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void doit_camera_place_status_0x1413280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_place_status(m, c, r); }
void lift_d1::gamecore_sub_01413708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413708u); nb::gamecore_sub_01413708(e.i(4)); }
void gamecore_sub_01413708_0x1413708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413708(m, c, r); }
void lift_d1::gamecore_sub_01413720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413720u); nb::gamecore_sub_01413720(e.i(4)); }
void gamecore_sub_01413720_0x1413720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01413720(m, c, r); }
void lift_d1::CAM_doit_slope_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14137e8u); float r1; e.si(2, nb::CAM_doit_slope_cntrl(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CAM_doit_slope_cntrl_0x14137e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_doit_slope_cntrl(m, c, r); }
void gamecore_sub_01413960_0x1413960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1413960u); nb::gamecore_sub_01413960(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_014140B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14140b8u); nb::gamecore_sub_014140B8(e.i(4), e.i(5)); }
void gamecore_sub_014140B8_0x14140b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014140B8(m, c, r); }
void lift_d1::gamecore_sub_01414210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414210u); nb::gamecore_sub_01414210(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414210_0x1414210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414210(m, c, r); }
void gamecore_sub_01414300_0x1414300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414300u); nb::gamecore_sub_01414300(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_014143D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14143d8u); e.sf(0, nb::gamecore_sub_014143D8(e.i(4), e.i(29))); }
void gamecore_sub_014143D8_0x14143d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014143D8(m, c, r); }
void lift_d1::gamecore_sub_01414408(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414408u); e.sf(0, nb::gamecore_sub_01414408(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01414408_0x1414408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414408(m, c, r); }
void lift_d1::gamecore_sub_01414468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414468u); e.si(2, nb::gamecore_sub_01414468(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01414468_0x1414468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414468(m, c, r); }
void lift_d1::gamecore_sub_014144D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144d0u); e.sf(0, nb::gamecore_sub_014144D0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144D0_0x14144d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144D0(m, c, r); }
void lift_d1::gamecore_sub_014144F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14144f0u); e.sf(0, nb::gamecore_sub_014144F0(e.f(12), e.f(13), e.f(14))); }
void gamecore_sub_014144F0_0x14144f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014144F0(m, c, r); }
void lift_d1::doit_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414580u); nb::doit_camera_target_approach(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_approach_0x1414580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_approach(m, c, r); }
void lift_d1::act_approach_judge_ray_check_camera_target_approach(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14148c8u); e.si(2, nb::act_approach_judge_ray_check_camera_target_approach(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void act_approach_judge_ray_check_camera_target_approach_0x14148c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::act_approach_judge_ray_check_camera_target_approach(m, c, r); }
void lift_d1::gamecore_sub_01414A60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414a60u); nb::gamecore_sub_01414A60(e.i(4), e.i(5), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414A60_0x1414a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414A60(m, c, r); }
void lift_d1::gamecore_sub_01414B90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414b90u); e.sf(0, nb::gamecore_sub_01414B90(e.i(4), e.i(5))); }
void gamecore_sub_01414B90_0x1414b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414B90(m, c, r); }
void lift_d1::doit_camera_target_lost_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414bf8u); nb::doit_camera_target_lost_angle(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void doit_camera_target_lost_angle_0x1414bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_lost_angle(m, c, r); }
void lift_d1::gamecore_sub_01414E78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414e78u); e.si(2, nb::gamecore_sub_01414E78(e.i(4))); }
void gamecore_sub_01414E78_0x1414e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414E78(m, c, r); }
void lift_d1::gamecore_sub_01414EB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414eb0u); e.si(2, nb::gamecore_sub_01414EB0(e.i(4), e.i(5))); }
void gamecore_sub_01414EB0_0x1414eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414EB0(m, c, r); }
void lift_d1::gamecore_sub_01414F60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1414f60u); nb::gamecore_sub_01414F60(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01414F60_0x1414f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01414F60(m, c, r); }
void lift_d1::gamecore_sub_01415128(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415128u); nb::gamecore_sub_01415128(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01415128_0x1415128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415128(m, c, r); }
void lift_d1::gamecore_sub_01415158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415158u); nb::gamecore_sub_01415158(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void gamecore_sub_01415158_0x1415158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415158(m, c, r); }
void lift_d1::gamecore_sub_01415248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415248u); e.si(2, nb::gamecore_sub_01415248(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_01415248_0x1415248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415248(m, c, r); }
void lift_d1::gamecore_sub_01415388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415388u); nb::gamecore_sub_01415388(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void gamecore_sub_01415388_0x1415388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415388(m, c, r); }
void lift_d1::gamecore_sub_014154F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14154f0u); nb::gamecore_sub_014154F0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_014154F0_0x14154f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014154F0(m, c, r); }
void lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415690u); e.si(2, nb::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager_0x1415690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager(m, c, r); }
void lift_d1::doit_camera_target_visible_angle_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14159c8u); nb::doit_camera_target_visible_angle_manager(e.i(4), e.i(5), e.i(7), e.f(12), e.i(29)); }
void doit_camera_target_visible_angle_manager_0x14159c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_camera_target_visible_angle_manager(m, c, r); }
void lift_d1::gamecore_sub_01415A48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415a48u); nb::gamecore_sub_01415A48(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01415A48_0x1415a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415A48(m, c, r); }
void lift_d1::gamecore_sub_01415AB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ab8u); e.si(2, nb::gamecore_sub_01415AB8(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_01415AB8_0x1415ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415AB8(m, c, r); }
void lift_d1::gamecore_sub_01415BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415bb8u); e.si(2, nb::gamecore_sub_01415BB8(e.i(4), e.i(5), e.i(6), e.f(13))); }
void gamecore_sub_01415BB8_0x1415bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415BB8(m, c, r); }
void lift_d1::gamecore_sub_01415CA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415ca0u); float r1; e.si(2, nb::gamecore_sub_01415CA0(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void gamecore_sub_01415CA0_0x1415ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01415CA0(m, c, r); }
void lift_d1::CAM_get_base_space_posi_and_axisXYZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415cc8u); nb::CAM_get_base_space_posi_and_axisXYZ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void CAM_get_base_space_posi_and_axisXYZ_0x1415cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_base_space_posi_and_axisXYZ(m, c, r); }
void lift_d1::CAM_get_warp_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1415fc0u); nb::CAM_get_warp_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void CAM_get_warp_position_0x1415fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_warp_position(m, c, r); }
void lift_d1::CAM_get_safety_cam_and_look_at_posi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1416458u); nb::CAM_get_safety_cam_and_look_at_posi(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29)); }
void CAM_get_safety_cam_and_look_at_posi_0x1416458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CAM_get_safety_cam_and_look_at_posi(m, c, r); }
#endif
