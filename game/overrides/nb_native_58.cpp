// nb_native_58.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// setWormIKNodeLimit (0x14647f0)
void setWormIKNodeLimit(int32_t n1, float x1)
{
    int32_t n2 = 31;
    int32_t n3 = n1 + 2544;
    for (;;)
    {
        at<float>(n3) = x1;
        if (n2 - 1 < 0)
            return;
        n2 -= 1;
        n3 -= 80;
    }
}

// coliJudgeNotWater (0x1464840)
int32_t coliJudgeNotWater(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1464850u);
    return (int32_t)(0ull < (at<uint64_t>(n2) & 0x7c00ull ^ 0x4400ull));
}

// nico_restartWormGenealogicalNodeFromDemo (0x1464870)
uint32_t nico_restartWormGenealogicalNodeFromDemo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(n1), fr, xd, nd, 0x1464880u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    at<int8_t>(p1 + 4760) = 0;
    return p1;
}

// nico_calcWormGenealogicalNodeNext (0x14648a0)
int32_t nico_calcWormGenealogicalNodeNext(gptr<S9447> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(7));
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x14648b8u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    nico_calcWormGenealogicalNodeNextBase(p1, fr);
    uint64_t w2 = vu.hget(4);
    if (at<int8_t>(p2 + 4763) != 0)
    {
        const int32_t n2 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p3 = n2 + p2;
        const uint32_t p4 = n2 * 80 + p2;
        q128 q2 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q1;
        at<q128>((n2 << 4) + p2 + 3104) = q2;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        w2 = q2.hi;
        w1 = q1.hi;
    }
    const int32_t n3 = g::i32_01467408;
    g::i32_01467408 = n3 + 1;
    vu.hset(4, w2);
    vu.hset(7, w1);
    return n3 + 1;
}

// nico_calcWormGenealogicalNodeTail (0x1464948)
int32_t nico_calcWormGenealogicalNodeTail(gptr<S9453> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1464964u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    const int32_t n2 = at<int8_t>(p2 + 4763);
    nico_calcWormGenealogicalNodeTailBase(p1, fr);
    uint64_t w2 = vu.hget(2);
    at<int8_t>(p2 + 4763) = 0;
    int32_t n3{};
    if (n2 == 0)
        n3 = 21364736;
    else
    {
        const int32_t n4 = g::i32_01467408;
        q128 q1 = g::q_001e0f90;
        const uint32_t p3 = n4 + p2;
        const uint32_t p4 = n4 * 80 + p2;
        q128 q2 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = q1;
        at<q128>((n4 << 4) + p2 + 3104) = q2;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        at<int8_t>(p2 + 4760) = 1;
        const int32_t n5 = g::i32_01467408;
        at<int8_t>(p2 + 4762) = 0;
        at<int32_t>(p2 + 4756) = n5;
        w2 = q2.hi;
        w1 = q1.hi;
        n3 = 1;
    }
    vu.hset(2, w2);
    vu.hset(6, w1);
    return n3;
}

// nico_calcWormGenealogicalNodeDownTail (0x1464a00)
int32_t nico_calcWormGenealogicalNodeDownTail(gptr<S9453> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1464a18u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    nico_calcWormGenealogicalNodeTailBase(p1, fr);
    const int32_t n2 = at<int32_t>(p2 + 4756);
    int32_t n3{};
    if (1 >= n2 - 2)
        n3 = 1;
    else
    {
        int32_t n4 = p2 + 3809;
        int32_t n5 = n2 - 3;
        int32_t n6 = 1;
        for (;;)
        {
            n3 = at<int8_t>(n4) == 0 ? 0 : n6;
            if (n5 - 1 == 0)
                break;
            n4 += 1;
            n5 -= 1;
            n6 = n3;
        }
    }
    if (n3 == 0)
        return 1;
    at<int8_t>(p2 + 4762) = 1;
    return 1;
}

// nico_calcWormGenealogicalNodeDownNextLast (0x1464a88)
int32_t nico_calcWormGenealogicalNodeDownNextLast(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::nico_calcWormGenealogicalNodeDownNext(n1, sp, xd, nd, 0x0u);
}

// flushEventScriptObjImmediate (0x1464ac0)
int32_t flushEventScriptObjImmediate(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// flushEventScriptObj (0x1464ad8)
int32_t flushEventScriptObj(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// initEventScriptObj (0x1464af0)
int32_t initEventScriptObj(gptr<S1105> p1, gptr<S9461> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    g::i32_01467420 = p2->i32_0000;
    tick(8);
    initScriptObj(p1, g::a_01467410, fr);
    const uint32_t p3 = p1->u8_0008 != 32 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 112) = p2->i32_0004;
    const int32_t n1 = p2->i32_0008;
    at<int32_t>(p3 + 116) = n1;
    return n1;
}

// getEventScriptObjWorkSize (0x1464b58)
int32_t getEventScriptObjWorkSize(gptr<S9462> p1)
{
    g::i32_01467420 = p1->i32_0000;
    const int32_t n1 = GetScriptObjWorkSize(g::a_01467410);
    return n1;
}

// createEventScriptObj (0x1464b88)
uint32_t createEventScriptObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    g::i32_01467420 = p1->i32_0000;
    tick(8);
    const int32_t n3 = GetScriptObjWorkSize(g::a_01467410);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 32, 160, n2 + n3 + 51, g::a_01464c70, 4, 0, 0, fr, xd, nd, 0x1464be8u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01464c58);
    g::i32_01467420 = p1->i32_0000;
    tick(8);
    const float x1 = initScriptObj(p2, g::a_01467410, fr);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 32 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 112) = p1->p_0004;
    at<int32_t>(p3 + 116) = p1->i32_0008;
    r_f0 = x1;
    return p2;
}

// gamecore_sub_01464C58 (0x1464c58)
int32_t gamecore_sub_01464C58(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// gamecore_sub_01464C70 (0x1464c70)
int32_t gamecore_sub_01464C70(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// SCRFuncSoundResetPlayerAttrInfo (0x1464c88)
void SCRFuncSoundResetPlayerAttrInfo(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = getSScriptWork();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getPlayerColCont2(at<int32_t>(n1), fr, xd, nd, 0x1464ca0u);
    ColCont2_EventAttrReset(n2);
}

// SCRFuncActiveDemoStandby (0x1464cb8)
int32_t SCRFuncActiveDemoStandby(gptr<S9470> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoStandby(n3, fr + 16);
}

// SCRFuncActiveDemoCancel (0x1464d28)
int32_t SCRFuncActiveDemoCancel(gptr<S9471> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoCancel(n3);
}

// SCRFuncActiveDemoStart (0x1464d98)
uint64_t SCRFuncActiveDemoStart(gptr<S9472> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoStart(n3, fr + 16);
}

// SCRFuncSoundPlay (0x1464e08)
uint32_t SCRFuncSoundPlay(gptr<S9473> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const uint32_t p3 = bgmAutoStart(n3, 0, g::a_01464e90, 0);
    at<int32_t>(p3 + 48) = p3;
    return p3;
}

// gamecore_sub_01464E90 (0x1464e90)
int32_t gamecore_sub_01464E90(int32_t n1)
{
    return bgmStop(n1, 0, 1e+02f);
}

// SCRConditionSoundSignal (0x1464eb8)
int32_t SCRConditionSoundSignal(int32_t n1)
{
    return bgmScriptRecvSoundSignal(n1);
}

// SCREventConditionPlayerRidingHorse (0x1464fe8)
int32_t SCREventConditionPlayerRidingHorse()
{
    const int32_t n1 = getSScriptWork();
    const int32_t n2 = at<int32_t>(n1);
    if (n2 == 0)
        return 0;
    const uint32_t n4 = nico_GetPlayerCharacterRidingHorseObject(n2);
    return (int32_t)(n4 != 0);
}

// SCREventConditionOverDistanceToPlayerWorldXZ (0x1465020)
int32_t SCREventConditionOverDistanceToPlayerWorldXZ(gptr<S9469> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = getSScriptWork();
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    int32_t n2{};
    if (at<int32_t>(p2) == 0)
        n2 = 0;
    else
    {
        if (p4 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint32_t p5 = slot::GetLayoutClass(at<int32_t>(p4 + 8), fr, xd, nd, 0x14650a8u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const uint32_t p7 = at<int32_t>(at<int32_t>(p2 + 4) + 308);
        const float x2 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
        const float x3 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
        n2 = fin(x1) <= vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) ? 1 : 0;
    }
    return n2;
}

// SCREventConditionLessDistanceToPlayerWorldXZ (0x1465100)
int32_t SCREventConditionLessDistanceToPlayerWorldXZ(gptr<S9469> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = getSScriptWork();
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    int32_t n2{};
    if (at<int32_t>(p2) == 0)
        n2 = 0;
    else
    {
        if (p4 == 0)
            return 0;
        const int32_t n3 = at<int32_t>(p4 + 8);
        if (n3 == 0)
            return 0;
        uint32_t nd{};
        float xd{};
        const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1465194u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const uint32_t p7 = at<int32_t>(at<int32_t>(p2 + 4) + 308);
        const float x2 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
        const float x3 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
        n2 = vusqrt(vuadd(vumul(x2, x2), vumul(x3, x3))) <= fin(x1) ? 1 : 0;
    }
    return n2;
}

// SCREventConditionVolumeCheckByGameObj (0x14651f0)
int32_t SCREventConditionVolumeCheckByGameObj(gptr<S9469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const int32_t n1 = at<int32_t>(sp);
    tick(8);
    const uint32_t p2 = getSScriptWork();
    const int32_t n2 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else
        p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 4) + 308));
    at<q128>(fr + 96) = q1;
    uint64_t w1{};
    int32_t n8{};
    if (p4 == 0)
        w1 = q1.hi;
    else
    {
        const int32_t n3 = at<int32_t>(p4 + 8);
        if (n3 == 0)
            w1 = q1.hi;
        else
        {
            const uint32_t n4 = at<int32_t>(n1);
            const int32_t n5 = n4 & 0x3ffffu;
            const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n1 - n5));
            int32_t n6{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n6 = 0;
            if (n6 == 0)
                w1 = q1.hi;
            else
            {
                vu.hset(3, q1.hi);
                tick(8);
                const int32_t n7 = CheckPositionInsideOfJudgeVolumeObject(fr, n3, n1, fr + 96, 0, 0, 0, n3, fr);
                w1 = vu.hget(3);
                if (n7 != 0)
                {
                    n8 = 1;
                    vu.hset(3, w1);
                    return n8;
                }
            }
        }
    }
    n8 = 0;
    vu.hset(3, w1);
    return n8;
}

// initSScriptSystem (0x1465318)
void initSScriptSystem(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::scrRunM(1, sp, xd, nd, 0x0u);
}

// updateSScriptSystem (0x1465330)
void updateSScriptSystem(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1465358u);
    g::i32_01201440 = n8;
    if (n8 == 0)
        return;
    float x1{};
    const int32_t n9 = slot::GetLayoutClass(n8, fr, x1, nd, 0x146536cu);
    g::i32_01201444 = n9;
    soundScriptTickProc(n1, x1, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp);
}

// difftime (0x14653a0)
uint64_t difftime(uint64_t w1, uint64_t w2)
{
    const uint64_t w3 = __floatdidf(w1);
    const uint64_t w4 = __floatdidf(w2);
    return asbits(asdouble(w3) - asdouble(w4));
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::setWormIKBoundDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647e0u); nb::setWormIKBoundDynamics(e.i(4), e.f(12), e.f(13), e.f(14)); }
void setWormIKBoundDynamics_0x14647e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBoundDynamics(m, c, r); }
void lift_d1::setWormIKNodeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647f0u); nb::setWormIKNodeLimit(e.i(4), e.f(12)); }
void setWormIKNodeLimit_0x14647f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKNodeLimit(m, c, r); }
void lift_d1::setWormIKBankInterpSec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464820u); nb::setWormIKBankInterpSec(e.i(4), e.f(12)); }
void setWormIKBankInterpSec_0x1464820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBankInterpSec(m, c, r); }
void a6ad::setWormIKAttainXVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464828u); e.sl(2, nb::setWormIKAttainXVector(e.i(4), e.i(5))); }
void setWormIKAttainXVector_0x1464828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setWormIKAttainXVector(m, c, r); }
void lift_d1::coliJudgeNotWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464840u); e.si(2, nb::coliJudgeNotWater(e.i(4), e.i(29))); }
void coliJudgeNotWater_0x1464840(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::coliJudgeNotWater(m, c, r); }
void lift_d1::nico_restartWormGenealogicalNodeFromDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464870u); e.si(2, nb::nico_restartWormGenealogicalNodeFromDemo(e.i(4), e.i(29))); }
void nico_restartWormGenealogicalNodeFromDemo_0x1464870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_restartWormGenealogicalNodeFromDemo(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14648a0u); e.si(2, nb::nico_calcWormGenealogicalNodeNext(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeNext_0x14648a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeNext(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464948u); e.si(2, nb::nico_calcWormGenealogicalNodeTail(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeTail_0x1464948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeTail(m, c, r); }
void a11ad::nico_calcWormGenealogicalNodeDownTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464a00u); e.si(2, nb::nico_calcWormGenealogicalNodeDownTail(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeDownTail_0x1464a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::nico_calcWormGenealogicalNodeDownTail(m, c, r); }
void nico_calcWormGenealogicalNodeDownNextLast_0x1464a88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464a88u); e.si(2, nb::nico_calcWormGenealogicalNodeDownNextLast(e.i(4), e.i(29))); }
void lift_d1::getEventScriptClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464aa0u); e.si(2, nb::getEventScriptClass(e.i(4))); }
void getEventScriptClass_0x1464aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getEventScriptClass(m, c, r); }
void flushEventScriptObjImmediate_0x1464ac0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464ac0u); float r1; e.si(2, nb::flushEventScriptObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void flushEventScriptObj_0x1464ad8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464ad8u); e.si(2, nb::flushEventScriptObj(e.i(4), e.i(29))); }
void initEventScriptObj_0x1464af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464af0u); e.si(2, nb::initEventScriptObj(e.i(4), e.i(5), e.i(29))); }
void a6ad::getEventScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464b58u); e.si(2, nb::getEventScriptObjWorkSize(e.i(4))); }
void getEventScriptObjWorkSize_0x1464b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEventScriptObjWorkSize(m, c, r); }
void lift_d1::createEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464b88u); float r1; e.si(2, nb::createEventScriptObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void createEventScriptObj_0x1464b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createEventScriptObj(m, c, r); }
void lift_d1::gamecore_sub_01464C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c58u); float r1; e.si(2, nb::gamecore_sub_01464C58(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01464C58_0x1464c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01464C58(m, c, r); }
void lift_d1::gamecore_sub_01464C70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c70u); e.si(2, nb::gamecore_sub_01464C70(e.i(4), e.i(29))); }
void gamecore_sub_01464C70_0x1464c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01464C70(m, c, r); }
void a7ad::SCRFuncSoundResetPlayerAttrInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464c88u); nb::SCRFuncSoundResetPlayerAttrInfo(e.i(29)); }
void SCRFuncSoundResetPlayerAttrInfo_0x1464c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSoundResetPlayerAttrInfo(m, c, r); }
void a6ad::SCRFuncSoundSetDepth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464cb0u); nb::SCRFuncSoundSetDepth(); }
void SCRFuncSoundSetDepth_0x1464cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSoundSetDepth(m, c, r); }
void SCRFuncActiveDemoStandby_0x1464cb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464cb8u); e.si(2, nb::SCRFuncActiveDemoStandby(e.i(10), e.i(29))); }
void a6ad::SCRFuncActiveDemoCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464d28u); e.si(2, nb::SCRFuncActiveDemoCancel(e.i(10))); }
void SCRFuncActiveDemoCancel_0x1464d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncActiveDemoCancel(m, c, r); }
void SCRFuncActiveDemoStart_0x1464d98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464d98u); e.sl(2, nb::SCRFuncActiveDemoStart(e.i(10), e.i(29))); }
void a7ad::SCRFuncSoundPlay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464e08u); e.si(2, nb::SCRFuncSoundPlay(e.i(10))); }
void SCRFuncSoundPlay_0x1464e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSoundPlay(m, c, r); }
void a6ad::gamecore_sub_01464E90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464e90u); e.si(2, nb::gamecore_sub_01464E90(e.i(8))); }
void gamecore_sub_01464E90_0x1464e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01464E90(m, c, r); }
void a6ad::SCRConditionSoundSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464eb8u); e.si(2, nb::SCRConditionSoundSignal(e.i(5))); }
void SCRConditionSoundSignal_0x1464eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRConditionSoundSignal(m, c, r); }
void SCREventConditionPlayerRidingHorse_0x1464fe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464fe8u); e.si(2, nb::SCREventConditionPlayerRidingHorse()); }
void a7ad::SCREventConditionOverDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465020u); e.si(2, nb::SCREventConditionOverDistanceToPlayerWorldXZ(e.i(11), e.f(12), e.i(29))); }
void SCREventConditionOverDistanceToPlayerWorldXZ_0x1465020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCREventConditionOverDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCREventConditionLessDistanceToPlayerWorldXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465100u); e.si(2, nb::SCREventConditionLessDistanceToPlayerWorldXZ(e.i(11), e.f(12), e.i(29))); }
void SCREventConditionLessDistanceToPlayerWorldXZ_0x1465100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCREventConditionLessDistanceToPlayerWorldXZ(m, c, r); }
void lift_d1::SCREventConditionVolumeCheckByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14651f0u); e.si(2, nb::SCREventConditionVolumeCheckByGameObj(e.i(11), e.i(29))); }
void SCREventConditionVolumeCheckByGameObj_0x14651f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCREventConditionVolumeCheckByGameObj(m, c, r); }
void lift_d1::getSScriptWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465308u); e.si(2, nb::getSScriptWork()); }
void getSScriptWork_0x1465308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSScriptWork(m, c, r); }
void lift_d1::initSScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465318u); nb::initSScriptSystem(e.i(29)); }
void initSScriptSystem_0x1465318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSScriptSystem(m, c, r); }
void lift_d1::updateSScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1465330u); nb::updateSScriptSystem(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateSScriptSystem_0x1465330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSScriptSystem(m, c, r); }
void lift_d1::difftime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14653a0u); e.sl(2, nb::difftime(e.l(4), e.l(5))); }
void difftime_0x14653a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::difftime(m, c, r); }
#endif
