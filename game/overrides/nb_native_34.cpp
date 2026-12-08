// nb_native_34.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_01461878 (0x1461878)
int32_t gamecore_sub_01461878(int32_t n1, gptr<S5510> p1)
{
    int32_t n2, n3;
    gptr<S1409> p2;
    n2 = p1->i32_0014;
    if (n1 != 0)
    {
        n3 = 0;
        for (;;)
        {
            if (n2 < 0)
                return -2;
            if (n2 <= 0)
                p2 = p1->p_0010;
            else
            {
                p2 = p1->p_0010;
                if ((n2 & 0x10000u) != 0)
                {
                    n2 = at<int32_t>(((n2 & 0xfffeffffu) << 6) + p2->i32_0024 + 48);
                    goto L_14618e0;
                }
            }
            n2 = at<int32_t>((n2 << 6) + (uint32_t)p2->p_0008 + 56);
L_14618e0:;
            if (n3 + 1 == n1)
                break;
            n3 += 1;
        }
    }
    return n2;
}

// nico_calcTailGenealogicalNodeHead (0x1461a50)
int32_t nico_calcTailGenealogicalNodeHead(gptr<S9429> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->i32_0000;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1461a7cu);
    const uint32_t p3 = at<int32_t>(p2 + 4376);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x1461a88u);
    g::i32_01467404 = 0;
    at<q128>(p3 + 640) = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
    at<q128>((g::i32_01467404 << 4) + p3) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
    at<q128>((g::i32_01467404 << 4) + p3 + 320) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_0004);
    z2c::GetMotionMatrixOfTargetFromRoot(p1->p_0008, p1->p_000c, p1->p_0010, p1->p_0004, p1->p_00b4, p1->i32_00b8, p1->i32_0014, fr);
    if (((uint32_t)at<int32_t>(at<int32_t>(p4 + 448) + 104) >> 3 & 1) == 0)
    {
        const float x1 = fin(at<float>(p3 + 968));
        if (0.0f >= x1)
            at<int32_t>(p3 + 964) = 0;
        else
        {
            float x2 = x1 - fdiv(fin(g::f32_014657e0), 3.0f);
            at<float>(p3 + 968) = x2;
            if (0.0f > x2)
                x2 = 0.0f;
            at<float>(p3 + 968) = x2;
            at<int32_t>(p3 + 964) = 0;
        }
    }
    else
    {
        at<int32_t>(p3 + 964) = 1;
        at<float>(p3 + 968) = 1.0f;
    }
    const int32_t n2 = at<int32_t>(g::a_01467404);
    at<int32_t>(g::a_01467404) = n2 + 1;
    return n2 + 1;
}

// nico_calcWormGenealogicalNodeHead (0x1463868)
int32_t nico_calcWormGenealogicalNodeHead(gptr<S9447> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetSCRCharaAIWorkPtr(p1->i32_0000, fr, xd, nd, 0x1463884u);
    const uint32_t p2 = n1 + 16819 & 0xfffffff0u;
    if (at<int8_t>(p2 + 4760) == 0)
    {
        g::i32_01467408 = 0;
        at<q128>(p2 + 16) = at<q128>((p1->i32_0014 << 6) + (uint32_t)p1->p_0008 + 48);
        at<q128>((g::i32_01467408 << 4) + p2 + 2592) = at<q128>((p1->i32_0014 << 4) + (uint32_t)p1->p_000c);
    }
    else
    {
        slot::nico_calcWormGenealogicalNodeHeadBase(p1, fr, xd, nd, 0x14638a4u);
        z2c::gamecore_sub_014627E8(p2 + 4768, p2 + 96, 18879536, fr, xd);
    }
    const int32_t n2 = g::i32_01467408;
    if (at<int8_t>(p2 + 4763) != 0)
    {
        const uint32_t p3 = n2 + p2;
        const uint32_t p4 = n2 * 80 + p2;
        q128 q1 = at<q128>(p4 + 16);
        at<q128>(p4 + 32) = g::q_001e0f90;
        at<q128>((n2 << 4) + p2 + 3104) = q1;
        at<int8_t>(p3 + 3744) = 0;
        at<int8_t>(p3 + 3776) = 0;
        at<int8_t>(p3 + 3808) = 0;
        int32_t n3 = 31;
        uint32_t p5 = p2 + 3840;
        for (;;)
        {
            at<int32_t>(p5 + 8) = 0;
            at<int32_t>(p5 + 12) = 0;
            at<int32_t>(p5 + 16) = 0;
            at<int32_t>(p5 + 20) = 0;
            if (n3 - 1 < 0)
                break;
            n3 -= 1;
            p5 += 28;
        }
        at<int8_t>(p2 + 4761) = 0;
    }
    const int32_t n4 = g::i32_01467408;
    g::i32_01467408 = n4 + 1;
    return n4 + 1;
}

// getWormIKWork (0x14647b8)
int32_t getWormIKWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x14647c8u);
    return n2 + 16819 & 0xfffffff0u;
}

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

// nico_restartWormGenealogicalNodeFromDemo (0x1464870)
uint32_t nico_restartWormGenealogicalNodeFromDemo(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(at<int32_t>(n1), fr, xd, nd, 0x1464880u);
    const uint32_t p1 = n2 + 16819 & 0xfffffff0u;
    at<int8_t>(p1 + 4760) = 0;
    return p1;
}

// getEventScriptObjWorkSize (0x1464b58)
int32_t getEventScriptObjWorkSize(gptr<S9462> p1)
{
    g::i32_01467420 = p1->i32_0000;
    const int32_t n1 = GetScriptObjWorkSize(g::a_01467410);
    return n1;
}

// SCRFuncActiveDemoCancel (0x1464d28)
int32_t SCRFuncActiveDemoCancel(gptr<S9471> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    return activeDemoCancel(n3);
}

// gamecore_sub_01464E90 (0x1464e90)
int32_t gamecore_sub_01464E90(int32_t n1)
{
    return z2c::bgmStop(n1, 0, 1e+02f);
}

// SCREventConditionPlayerRidingHorse (0x1464fe8)
int32_t SCREventConditionPlayerRidingHorse()
{
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::getSScriptWork(xd, nd, 0x1464ff8u);
    const int32_t n2 = at<int32_t>(n1);
    if (n2 == 0)
        return 0;
    const uint32_t n4 = nico_GetPlayerCharacterRidingHorseObject(n2);
    return (int32_t)(n4 != 0);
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
void lift_d1::setGazeModeGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461808u); nb::setGazeModeGazeIKWork(e.i(4), e.i(5)); }
void setGazeModeGazeIKWork_0x1461808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setGazeModeGazeIKWork(m, c, r); }
void lift_d1::setExecRootQuatGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461820u); nb::setExecRootQuatGazeIKWork(e.i(4), e.i(5)); }
void setExecRootQuatGazeIKWork_0x1461820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecRootQuatGazeIKWork(m, c, r); }
void lift_d1::setExecGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461838u); nb::setExecGazeIKWork(e.i(4), e.i(5)); }
void setExecGazeIKWork_0x1461838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setExecGazeIKWork(m, c, r); }
void lift_d1::updateGazeIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461850u); nb::updateGazeIKWork(e.i(4), e.i(5)); }
void updateGazeIKWork_0x1461850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateGazeIKWork(m, c, r); }
void lift_d1::gamecore_sub_01461878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461878u); e.si(2, nb::gamecore_sub_01461878(e.i(4), e.i(5))); }
void gamecore_sub_01461878_0x1461878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01461878(m, c, r); }
void lift_d1::nico_calcTailGenealogicalNodeHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1461a50u); e.si(2, nb::nico_calcTailGenealogicalNodeHead(e.i(4), e.i(29))); }
void nico_calcTailGenealogicalNodeHead_0x1461a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcTailGenealogicalNodeHead(m, c, r); }
void lift_d1::initTailIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14621b8u); nb::initTailIKWork(e.i(6)); }
void initTailIKWork_0x14621b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initTailIKWork(m, c, r); }
void lift_d1::ReflectIK_initWormDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1462310u); nb::ReflectIK_initWormDynamics(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void ReflectIK_initWormDynamics_0x1462310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReflectIK_initWormDynamics(m, c, r); }
void lift_d1::nico_calcWormGenealogicalNodeHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463868u); e.si(2, nb::nico_calcWormGenealogicalNodeHead(e.i(4), e.i(29))); }
void nico_calcWormGenealogicalNodeHead_0x1463868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_calcWormGenealogicalNodeHead(m, c, r); }
void lift_d1::getWormIKWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647b8u); e.si(2, nb::getWormIKWork(e.i(4), e.i(29))); }
void getWormIKWork_0x14647b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getWormIKWork(m, c, r); }
void lift_d1::setWormIKBoundDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647e0u); nb::setWormIKBoundDynamics(e.i(4), e.f(12), e.f(13), e.f(14)); }
void setWormIKBoundDynamics_0x14647e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBoundDynamics(m, c, r); }
void lift_d1::setWormIKNodeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14647f0u); nb::setWormIKNodeLimit(e.i(4), e.f(12)); }
void setWormIKNodeLimit_0x14647f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKNodeLimit(m, c, r); }
void lift_d1::setWormIKBankInterpSec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464820u); nb::setWormIKBankInterpSec(e.i(4), e.f(12)); }
void setWormIKBankInterpSec_0x1464820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWormIKBankInterpSec(m, c, r); }
void a6ad::setWormIKAttainXVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464828u); e.sl(2, nb::setWormIKAttainXVector(e.i(4), e.i(5))); }
void setWormIKAttainXVector_0x1464828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setWormIKAttainXVector(m, c, r); }
void lift_d1::nico_restartWormGenealogicalNodeFromDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464870u); e.si(2, nb::nico_restartWormGenealogicalNodeFromDemo(e.i(4), e.i(29))); }
void nico_restartWormGenealogicalNodeFromDemo_0x1464870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_restartWormGenealogicalNodeFromDemo(m, c, r); }
void a6ad::getEventScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464b58u); e.si(2, nb::getEventScriptObjWorkSize(e.i(4))); }
void getEventScriptObjWorkSize_0x1464b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEventScriptObjWorkSize(m, c, r); }
void a6ad::SCRFuncActiveDemoCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464d28u); e.si(2, nb::SCRFuncActiveDemoCancel(e.i(10))); }
void SCRFuncActiveDemoCancel_0x1464d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncActiveDemoCancel(m, c, r); }
void a6ad::gamecore_sub_01464E90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464e90u); e.si(2, nb::gamecore_sub_01464E90(e.i(8))); }
void gamecore_sub_01464E90_0x1464e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01464E90(m, c, r); }
void SCREventConditionPlayerRidingHorse_0x1464fe8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1464fe8u); e.si(2, nb::SCREventConditionPlayerRidingHorse()); }
void lift_d1::difftime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14653a0u); e.sl(2, nb::difftime(e.l(4), e.l(5))); }
void difftime_0x14653a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::difftime(m, c, r); }
#endif
