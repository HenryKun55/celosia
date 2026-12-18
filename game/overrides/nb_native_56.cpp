// nb_native_56.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_01463D10 (0x1463d10)
uint32_t gamecore_sub_01463D10(int32_t n1, int32_t n2, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t n3, uint32_t p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, nd{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, xd{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w1{}, w2{}, w3{};
    n4 = at<int32_t>(n2);
    n5 = at<int8_t>(p3 + 4761);
    at<int32_t>(sp + 364) = at<int8_t>(n4 + p3 + 3744);
    if (n5 != 0)
    {
        if (n1 != 0)
            goto L_1463e0c;
        if (at<int32_t>(sp + 364) != 0)
            goto L_1463e20;
        p5 = n4 * 80 + n3;
        at<float>(p5 + 100) = fin(at<float>(p5 + 100)) + fin(at<float>(at<int32_t>(sp + 360) + 900)) * fin(x1);
    }
    else
    {
        p6 = n4 * 80 + n3;
        x2 = at<float>(p6 + 20);
        x3 = fin(at<float>(p6 + 100));
        x4 = x3 - fin(x2);
        x5 = fin(at<float>(p1 + 400)) * 9.799999f;
        if (x4 >= 0.0f)
        {
            if (x5 >= x4)
                goto L_1463da4;
        }
        else if (x5 >= -x4)
            goto L_1463da4;
        if (x4 < 0.0f)
            x5 = -x5;
        x2 = x3 - x5;
L_1463da4:;
        at<float>(g::i32_01467408 * 80 + n3 + 100) = x2;
    }
L_1463e0c:;
    if (at<int8_t>(g::i32_01467408 + p3 + 3744) == 0)
        goto L_1463eec;
L_1463e20:;
    x6 = fin(g::f32_014657e0);
    x7 = fin(at<float>(at<int32_t>(sp + 360) + 900)) * x6;
    if (n1 == 0)
        x8 = x7;
    else
    {
        at<float>(p2 + 16) = 0.0f;
        at<float>(p2 + 12) = 0.0f;
        x8 = 0.0f;
    }
    if (at<int32_t>(p2 + 24) > 0)
    {
        x9 = at<float>(p2 + 16);
        x10 = at<float>(p2 + 8);
        x11 = fin(x9) * x6 + x8;
        at<float>(p2 + 12) = fin(at<float>(p2 + 12)) * x6;
        at<float>(p2 + 8) = fin(x10) * x6;
        at<float>(p2 + 16) = x11;
        if (x11 < x7)
            at<float>(p2 + 16) = x7;
        at<float>(p2 + 16) = fin(at<float>(p2 + 16)) * 0.98999995f;
    }
    else
    {
        x12 = at<float>(p2 + 20);
        at<int32_t>(p2 + 16) = 0;
        at<int32_t>(p2 + 8) = 0;
        at<float>(p2 + 12) = x7 * fin(x12);
    }
    if (n1 != 0)
        goto L_1463ef0;
    p7 = g::i32_01467408 * 80 + n3;
    at<float>(p7 + 100) = fin(at<float>(p7 + 100)) + fin(at<float>(p2 + 12));
L_1463eec:;
L_1463ef0:;
    p8 = g::i32_01467408 * 80 + n3;
    x13 = at<float>(p8 + 100);
    x14 = at<float>(p8 + 104);
    x15 = at<float>(p8 + 108);
    x16 = at<float>(p8 + 20);
    x17 = at<float>(p8 + 24);
    x18 = at<float>(p8 + 28);
    at<float>(sp + 64) = vusub(fin(at<float>(p8 + 96)), fin(at<float>(p8 + 16)));
    at<float>(sp + 68) = vusub(fin(x13), fin(x16));
    at<float>(sp + 72) = vusub(fin(x14), fin(x17));
    at<float>(sp + 76) = vusub(fin(x15), fin(x18));
    p9 = at<int32_t>(sp + 352);
    p10 = at<int32_t>(p9 + 16);
    n6 = at<int32_t>(p9 + 20);
    p11 = slot::GetLayoutClass(at<int32_t>(sp + 356), sp, xd, nd, 0x1463f38u);
    p12 = (n6 << 6) + at<int32_t>(p10 + 8);
    x19 = at<float>(p12 + 20);
    x20 = at<float>(p12 + 24);
    x21 = at<float>(p12 + 28);
    x22 = at<float>(p11 + 148);
    x23 = at<float>(p11 + 152);
    at<float>(sp + 48) = vumul(fin(at<float>(p12 + 16)), fin(at<float>(p11 + 144)));
    at<float>(sp + 52) = vumul(fin(x19), fin(x22));
    at<float>(sp + 56) = vumul(fin(x20), fin(x23));
    at<float>(sp + 60) = x21;
    x24 = fin(at<float>(sp + 48));
    x25 = fin(at<float>(sp + 52));
    x26 = fin(at<float>(sp + 56));
    x27 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    x28 = fin(at<float>(sp + 64));
    x29 = fin(at<float>(sp + 68));
    x30 = fin(at<float>(sp + 72));
    x31 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30))));
    x32 = x27 + (x31 - x27) * 0.14999999f;
    if (x31 >= x32)
        n7 = g::i32_01467408;
    else
    {
        x33 = fdiv(x31, x32);
        x34 = at<float>(sp + 68);
        x35 = at<float>(sp + 72);
        x36 = at<float>(sp + 76);
        at<float>(sp + 64) = vumul(fin(at<float>(sp + 64)), x33);
        at<float>(sp + 68) = vumul(fin(x34), x33);
        at<float>(sp + 72) = vumul(fin(x35), x33);
        at<float>(sp + 76) = x36;
        p13 = g::i32_01467408 * 80 + n3;
        x37 = at<float>(p13 + 20);
        x38 = at<float>(p13 + 24);
        x39 = at<float>(p13 + 28);
        x40 = at<float>(sp + 68);
        x41 = at<float>(sp + 72);
        at<float>(p13 + 96) = vuadd(fin(at<float>(p13 + 16)), fin(at<float>(sp + 64)));
        at<float>(p13 + 100) = vuadd(fin(x37), fin(x40));
        at<float>(p13 + 104) = vuadd(fin(x38), fin(x41));
        at<float>(p13 + 108) = x39;
        n7 = g::i32_01467408;
    }
    p14 = (n7 << 4) + p3;
    p15 = n7 * 80 + n3;
    q1 = at<q128>(p15 + 96);
    at<q128>(sp + 16) = q1;
    q2 = at<q128>(p14 + 3120);
    at<q128>(sp + 32) = q2;
    if (6 == 0)
        trap(0x1464050u);
    if (n7 % 6 != 0)
    {
        w1 = q1.hi;
        w2 = q2.hi;
    }
    else
    {
        n8 = at<int16_t>(p4 + 880);
        n9 = at<int32_t>(p4 + 3640);
        n10 = at<int32_t>(sp + 356);
        x42 = at<float>(p3 + 4752);
        n11 = at<int32_t>(p4 + 448);
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        slot::charrootdyn_getCollisionDB(p4 + 3616, n9 + (n8 << 2), n10, p15 + 16, p14 + 3104, n11, x42, sp, xd, nd, 0x146408cu);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    at<int32_t>(sp) = 0;
    vu.hset(2, w1);
    vu.hset(3, w2);
    n12 = slot::ClipCollisionDirectCallBack(sp + 144, sp + 32, sp + 16, g::a_01465888, 0, 0, 0, g::a_01464840, sp, x43, nd, 0x14640bcu);
    w3 = vu.hget(5);
    if (n12 == 0)
    {
        if (n1 == 0)
            goto L_1464100;
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3744) = 1;
        at<int8_t>(p3 + 4761) = 1;
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3808) = 1;
    }
    else
    {
        at<int8_t>(at<int32_t>(g::a_01467408) + p3 + 3744) = 1;
        at<int8_t>(p3 + 4761) = 1;
    }
L_1464100:;
    if (at<int8_t>(g::i32_01467408 + p3 + 3744) != 0)
    {
        if (n1 != 0)
            x44 = at<float>(p2 + 16);
        else
        {
            n13 = slot::SlideCollisionFinder4DCB(sp + 224, sp + 32, sp + 16, p4 + 3616, 0, g::a_01464840, 0, 0.02f, 0.01f, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x146415cu);
            w3 = vu.hget(5);
            if (n13 == 0)
                at<int8_t>(g::i32_01467408 + p3 + 3776) = 0;
            else
            {
                q3 = at<q128>(sp + 224);
                at<int8_t>(g::i32_01467408 + p3 + 3776) = 1;
                at<q128>(g::i32_01467408 * 80 + n3 + 96) = q3;
                p16 = p3 + ((g::i32_01467408 << 2) + 3616);
                at<float>(p16) = fin(at<float>(p16)) * 0.75f;
                if (at<int32_t>(sp + 364) != 0)
                {
                    n14 = g::i32_01467408;
                    x45 = at<float>(sp + 244);
                    x46 = at<float>(p2);
                    x47 = g::f32_014657e0;
                    x48 = at<float>(n14 * 80 + n3 + 100);
                    if (fin(x45) < 0.0f)
                        x45 = 0.0f;
                    x49 = at<float>(p2 + 4);
                    x50 = fin(at<float>(p2 + 20));
                    n15 = at<int32_t>(p2 + 24);
                    at<float>(p2 + 12) = 0.0f;
                    at<float>(p2 + 8) = 0.0f;
                    at<int32_t>(p2 + 24) = n15 - 1;
                    at<float>(p2 + 20) = x50 * x50;
                    at<float>(p2 + 16) = (fin(x49) * fin(x47) + (fin(x48) - fin(x46))) * x50 * fin(x45);
                    w3 = q3.hi;
                }
                else
                {
                    x51 = at<float>(sp + 244);
                    p17 = at<int32_t>(sp + 360);
                    x52 = at<float>(p17 + 904);
                    x53 = g::f32_014657e0;
                    x54 = at<float>(g::i32_01467408 * 80 + n3 + 100);
                    x55 = at<float>(p17 + 896);
                    if (fin(x51) < 0.0f)
                        x51 = 0.0f;
                    at<float>(p2) = x54;
                    at<float>(p2 + 12) = 0.0f;
                    at<float>(p2 + 20) = x52;
                    at<int32_t>(p2 + 24) = 6;
                    at<float>(p2 + 8) = 0.0f;
                    at<float>(p2 + 4) = x55;
                    at<float>(p2 + 16) = fin(x55) * fin(x53) * fin(x51);
                    at<float>((at<int32_t>(g::a_01467408) << 2) + p3 + 3616) = 0.95f;
                    w3 = q3.hi;
                }
            }
            n16 = g::i32_01467408;
            p18 = (n16 << 4) + p3;
            p19 = n16 * 80 + n3;
            x56 = vusub(fin(at<float>(p19 + 96)), fin(at<float>(p18 + 3120)));
            x57 = vusub(fin(at<float>(p19 + 100)), fin(at<float>(p18 + 3124)));
            x58 = vusub(fin(at<float>(p19 + 104)), fin(at<float>(p18 + 3128)));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58)))) * fin(g::f32_014657e4) >= 0.39999998f)
                at<int8_t>(n16 + p3 + 3808) = 0;
            else
                at<int8_t>(n16 + p3 + 3808) = 1;
            x44 = at<float>(p2 + 16);
        }
        x59 = fin(x44);
        x60 = fin(g::f32_014657e4);
        x43 = (fin(at<float>(p2 + 12)) + x59) * x60;
        at<float>(p2 + 16) = x59 * x60;
        at<float>(p2 + 8) = x43;
        at<float>(p2 + 12) = x43;
    }
    n17 = g::i32_01467408;
    p20 = n17 * 80 + n3;
    q4 = at<q128>(p20 + 96);
    at<q128>((n17 << 4) + p3 + 3120) = q4;
    vu.hset(3, q4.hi);
    vu.hset(5, w3);
    r_f0 = x43;
    return p20;
}

// getWormIKWork (0x14647b8)
int32_t getWormIKWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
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
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::flushScriptObjImmediate(n1, sp, x1, nd, 0x0u);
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
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::flushScriptObjImmediate(n1, sp, x1, nd, 0x0u);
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
void gamecore_sub_01463D10_0x1463d10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1463d10u); float r1; e.si(2, nb::gamecore_sub_01463D10(e.i(2), e.i(16), e.i(17), e.i(18), e.i(20), e.i(21), e.i(30), e.f(20), e.i(29), r1)); e.sf(0, r1); }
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
