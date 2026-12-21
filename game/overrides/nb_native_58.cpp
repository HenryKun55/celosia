// nb_native_58.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
                const int32_t n7 = CheckPositionInsideOfJudgeVolumeObject(fr, n3, n1, fr + 96, fr);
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
