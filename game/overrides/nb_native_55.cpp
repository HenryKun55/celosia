// nb_native_55.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0144CDF8 (0x144cdf8)
void gamecore_sub_0144CDF8(gptr<S8240> p1)
{
    _resetBaseMoveWork(p1);
    resetVelocityWormCtrlWork(p1);
    p1->f32_00b0 = p1->f32_0058;
    p1->f32_0074 = -3.1415925f;
    p1->f32_0078 = 3.1415925f;
    p1->i32_00dc = 1;
    p1->f32_0088 = -5.0f;
    p1->f32_008c = 1e+01f;
    p1->f32_0090 = -0.5f;
    p1->f32_0094 = -2.0f;
    p1->p_00d0 = 0;
    p1->i32_00d8 = 0;
    p1->i32_00e0 = 0;
    p1->i32_00e4 = 0;
    gamecore_sub_0144CEA8(p1);
}

// gamecore_sub_0144CED8 (0x144ced8)
void gamecore_sub_0144CED8(gptr<S9309> p1, gptr<S9342> p2, uint32_t sp)
{
    const gptr<S10133> p3 = p1->p_00cc;
    const int32_t n1 = p3->i32_00bc;
    if ((uint32_t)(n1 - 2) >= 2u)
    {
        float x1{};
        if (n1 != 1)
        {
            if ((uint32_t)(n1 - 4) >= 2u)
                return;
            x1 = p3->f32_00c0;
        }
        else
            x1 = fin(p2->f32_0004) + fin(p3->f32_00c0);
        p2->f32_0004 = x1;
        return;
    }
    gamecore_sub_0144CF48(p1, p2, sp);
}

// gamecore_sub_0144CF48 (0x144cf48)
void gamecore_sub_0144CF48(gptr<S9318> p1, gptr<S9343> p2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const gptr<S10138> p3 = p1->p_00cc;
    const float x1 = fin(-p3->f32_00c4);
    const float x2 = g::f32_001e0fb4;
    const float x3 = g::f32_001e0fb8;
    const float x4 = g::f32_001e0fbc;
    at<float>(fr + 112) = vumul(fin(g::f32_001e0fb0), x1);
    at<float>(fr + 116) = vumul(fin(x2), x1);
    at<float>(fr + 120) = vumul(fin(x3), x1);
    at<float>(fr + 124) = x4;
    const float x5 = fin(p3->f32_00c4);
    const float x6 = g::f32_001e0fb4;
    const float x7 = g::f32_001e0fb8;
    const float x8 = g::f32_001e0fbc;
    at<float>(fr + 96) = vumul(fin(g::f32_001e0fb0), x5);
    at<float>(fr + 100) = vumul(fin(x6), x5);
    at<float>(fr + 104) = vumul(fin(x7), x5);
    at<float>(fr + 108) = x8;
    const float x9 = at<float>(fr + 116);
    const float x10 = at<float>(fr + 120);
    const float x11 = at<float>(fr + 124);
    const float x12 = p2->f32_0004;
    const float x13 = p2->f32_0008;
    at<float>(fr + 112) = vuadd(fin(at<float>(fr + 112)), fin(p2->f32_0000));
    at<float>(fr + 116) = vuadd(fin(x9), fin(x12));
    at<float>(fr + 120) = vuadd(fin(x10), fin(x13));
    at<float>(fr + 124) = x11;
    const float x14 = at<float>(fr + 100);
    const float x15 = at<float>(fr + 104);
    const float x16 = at<float>(fr + 108);
    const float x17 = p2->f32_0004;
    const float x18 = p2->f32_0008;
    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 96)), fin(p2->f32_0000));
    at<float>(fr + 100) = vuadd(fin(x14), fin(x17));
    at<float>(fr + 104) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 108) = x16;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 124) = 1.0f;
    const int32_t n1 = p3->i32_00f0;
    at<int32_t>(fr) = 0;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 112, g::a_01465888, 0, 0, 0, n1, fr, xd, nd, 0x144cff8u);
    const float x19 = at<float>(fr + 84);
    if (n2 == 0)
        return;
    p2->f32_0004 = fin(x19) + fin(p3->f32_00c0);
}

// createAngryWork (0x144d020)
void createAngryWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d034u);
    const int32_t n4 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p1 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p1 == 0)
        n5 = 0;
    else
        n5 = p1 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    at<int32_t>(n3 + 16628) = n5;
    at<int32_t>(n3 + 16628 + 4) = 0;
}

// updateAngryWork (0x144d098)
void updateAngryWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{};
    int32_t n2{}, n3{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d0b0u);
    if (at<int32_t>(p1 + 16628) != 0)
    {
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x144d0c8u);
        n2 = at<int32_t>(p2);
        n3 = at<int32_t>(p2 + 96);
        if (n2 != 3)
            at<float>(p1 + 16632) = fin(at<float>(p1 + 16632)) - fin(at<float>(at<int32_t>(p1 + 16628))) * fin(g::f32_014657e0);
        else
        {
            if (n3 == 0 || n3 == 5)
            {
                x1 = at<float>(p1 + 16628 + 4);
                x2 = at<float>(at<int32_t>(p1 + 16628) + 8);
            }
            else
            {
                if (n3 == 1 || n3 == 4)
                    p3 = at<int32_t>(p1 + 16628);
                else
                {
                    p3 = at<int32_t>(p1 + 16628);
                    if (n3 != 2)
                    {
                        if (at<int32_t>(p3 + 12) == 0 || n3 != n2)
                            goto L_144d168;
                        x2 = at<float>(p3 + 4);
                        goto L_144d138;
                    }
                }
                x2 = at<float>(p3 + 4);
L_144d138:;
                x1 = at<float>(p1 + 16628 + 4);
            }
            at<float>(p1 + 16628 + 4) = fin(x1) + fin(x2);
        }
    }
L_144d168:;
    x3 = at<float>(p1 + 16628 + 4);
    if (1e+02f <= fin(x3))
        x3 = 1e+02f;
    at<float>(p1 + 16628 + 4) = x3;
    if (fin(x3) <= 0.0f)
    {
        x3 = 0.0f;
        at<float>(p1 + 16628 + 4) = x3;
        return;
    }
    at<float>(p1 + 16628 + 4) = x3;
}

// SCRConditionOverAngryValue (0x144d1b0)
int32_t SCRConditionOverAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1c4u);
    const float x2 = at<float>(p1 + 16632);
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

// SCRConditionLessAngryValue (0x144d1e8)
int32_t SCRConditionLessAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144d1fcu);
    const float x2 = at<float>(p1 + 16632);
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

// updateArrowThrustWork (0x144d220)
void updateArrowThrustWork(int32_t n1, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S10139> p2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{};
    uint32_t p3{}, nd{}, p4{}, p5{}, n6{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    p2 = p1->p_0000;
    if (p2 == 0)
        return;
    n2 = p2->i32_000c;
    n3 = p2->i32_0010;
    p3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x144d25cu);
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x144d268u);
    if (n2 <= 0)
        return;
    n4 = at<int32_t>(p3);
    p5 = n3;
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(p5);
        n7 = n6 & 0x3ffffu;
        p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n7));
        n8 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n8)
            n9 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n9 = 0;
        if (n4 == n9)
            break;
        if (n5 + 1 >= n2)
            return;
        p5 += 20;
        n5 += 1;
    }
    x1 = fin(at<float>(p3 + 8)) * fin(at<float>(p3 + 44));
    if (at<int8_t>(p4 + 864) != 0)
        p1->i32_0004 = 0;
    if (fin(at<float>(p5 + 12)) > x1)
        x2 = p1->f32_0004;
    else
    {
        x3 = fin(at<float>(p5 + 16));
        x2 = p1->f32_0004;
        if (x3 <= 0.0f || x1 <= x3)
        {
            if (fin(x2) > 0.0f)
            {
                x4 = g::f32_014657e0;
                goto L_144d360;
            }
            arrowObjThrustParent(n1, fr);
            slot::iosGetRandom(x5, nd, 0x144d348u);
            x2 = fin(at<float>(p5 + 4)) + fin(at<float>(p5 + 8)) * fin(x5);
            p1->f32_0004 = x2;
        }
    }
    x4 = g::f32_014657e0;
L_144d360:;
    p1->f32_0004 = fin(x2) - fin(x4);
}

// updateAttackWork (0x144d3b0)
void updateAttackWork(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(41);
    float x2 = vu.get(42);
    float x3 = vu.get(43);
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p2{}, n3{}, p3{}, p4{}, p5{}, n9{}, p6{}, n13{}, p7{}, p8{}, p9{}, n22{}, p10{}, n26{}, p11{}, p12{}, p13{}, n36{}, p14{}, n40{}, p15{}, p16{}, p17{}, n67{}, p18{}, p19{}, n69{}, p20{}, p21{}, p22{}, n71{}, p23{}, n74{}, p24{}, p25{};
    float xd{}, x4{}, x5{}, x6{}, x10{}, x11{}, x8{}, x9{}, x7{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x42{}, x44{}, x45{}, x43{}, x41{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n35{}, n37{}, n38{}, n39{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n34{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n57{}, n56{}, n58{}, n55{}, n60{}, n59{}, n61{}, n62{}, n63{}, n64{}, n65{}, n66{}, n68{}, n70{}, n72{}, n73{}, n75{};
    at<int32_t>(fr + 160) = n1;
    n2 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144d3e8u);
    at<int32_t>(fr + 164) = n2;
    p2 = at<int32_t>(at<int32_t>(fr + 164) + 16540);
    n3 = at<int32_t>(p2);
    n4 = n3 & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        at<int32_t>(fr + 168) = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        at<int32_t>(fr + 168) = 0;
    p4 = at<int32_t>(fr + 164);
    n5 = slot::GetLayoutClass(at<int32_t>(fr + 160), fr, xd, nd, 0x144d464u);
    at<int32_t>(fr + 176) = n5;
    x4 = at<float>(p4 + 16588);
    x5 = fin(at<float>(p4 + 16596));
    at<float>(p4 + 16592) = fin(at<float>(p4 + 16592)) + fin(g::f32_014657e0);
    at<float>(p4 + 16588) = fin(x4) + fin(g::f32_014657e0);
    if (0.0f < x5)
    {
        x6 = x5 - fin(g::f32_014657e0);
        at<float>(p4 + 16596) = x6;
        if (x6 <= 0.0f)
            x6 = 0.0f;
        at<float>(p4 + 16576 + 20) = x6;
    }
    n6 = at<int32_t>(p4 + 16576 + 4);
    if (n6 == 0)
        n7 = at<int32_t>(p4 + 16576);
    else
    {
        tick(8);
        gamecore_sub_0144E928(p1, n6, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n7 = at<int32_t>(p4 + 16576);
    }
    at<int32_t>(fr + 172) = n7;
    if (n7 != 0)
    {
        p5 = n7;
        n8 = 0;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(p5 + 36);
            n10 = n9 & 0x3ffffu;
            p6 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 36 - n10));
            n11 = g::i32_001e0ed4;
            if (p6 != 0 && p6 != n11)
                n12 = at<int32_t>(p6 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n12 = 0;
            if (n12 == 0)
                break;
            n13 = at<int32_t>(p5 + 60);
            n14 = n13 & 0x3ffffu;
            p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n14));
            n15 = g::i32_001e0ed4;
            if (p7 != 0 && p7 != n15)
                n16 = at<int32_t>(p7 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            else
                n16 = 0;
            tick(8);
            SetCharacterObjMotionShiftCallBackEntry(p1, n8, n16, g::a_0144e728, g::a_0144e6e0, p5);
            p5 += 84;
            n8 += 1;
        }
        tick(8);
        n17 = equipmentInvisibilityCloak();
        if (n17 == 0)
        {
            p8 = at<int32_t>(p4 + 16576 + 4);
            if (p8 == 0 || fin(at<float>(p8 + 20)) < fin(at<float>(p4 + 16576 + 12)))
            {
                tick(8);
                n18 = GetJudgeVolumeClass(p1);
                n19 = at<int32_t>(fr + 172);
                at<int32_t>(fr + 180) = n18;
                p9 = n19;
                n20 = 0;
                n21 = -1;
                for (;;)
                {
                    tick(32);
                    n22 = at<int32_t>(p9 + 36);
                    n23 = n22 & 0x3ffffu;
                    p10 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 36 - n23));
                    n24 = g::i32_001e0ed4;
                    if (p10 != 0 && p10 != n24)
                        n25 = at<int32_t>(p10 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                    else
                        n25 = 0;
                    if (n25 != 0)
                    {
                        n26 = at<int32_t>(p9 + 32);
                        n27 = n26 & 0x3ffffu;
                        p11 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 32 - n27));
                        n28 = g::i32_001e0ed4;
                        if (p11 != 0 && p11 != n28)
                            n29 = at<int32_t>(p11 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                        else
                            n29 = 0;
                        if (n29 != 0)
                        {
                            vu.set(41, x1);
                            vu.set(42, x2);
                            vu.set(43, x3);
                            n30 = slot::execCondition(p1, p9 + 28, x7, x8, x9, x10, x11, fr, xd, nd, 0x144d684u);
                            x1 = vu.get(41);
                            x2 = vu.get(42);
                            x3 = vu.get(43);
                            if (n30 != 0)
                            {
                                tick(8);
                                n31 = gamecore_sub_0144E2B0(p1, p9 + 12);
                                p12 = at<int32_t>(fr + 176);
                                if (n31 != 0)
                                {
                                    tick(8);
                                    n32 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, p9 + 32, at<int32_t>(p12 + 308), 0, 0, 0, 0, fr);
                                    x1 = vu.get(41);
                                    x2 = vu.get(42);
                                    x3 = vu.get(43);
                                    if (n32 != 0)
                                    {
                                        tick(8);
                                        n33 = gamecore_sub_0144E8B0(p1, p9, fr);
                                        if (n33 != 0)
                                            break;
                                    }
                                }
                            }
                        }
                        if (n21 == -1)
                            n21 = at<int32_t>(p9 + 16) == 1 ? n20 : n21;
                        p9 += 84;
                        n20 += 1;
                        continue;
                    }
                    n20 = -1;
L_144d744:;
                    if (n20 == -1)
                    {
                        p13 = at<int32_t>(fr + 172);
                        n35 = 0;
                        for (;;)
                        {
                            tick(32);
                            n36 = at<int32_t>(p13 + 36);
                            n37 = n36 & 0x3ffffu;
                            p14 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 36 - n37));
                            n38 = g::i32_001e0ed4;
                            if (p14 != 0 && p14 != n38)
                                n39 = at<int32_t>(p14 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
                            else
                                n39 = 0;
                            if (n39 != 0)
                            {
                                n40 = at<int32_t>(p13 + 36);
                                n41 = n40 & 0x3ffffu;
                                p15 = n41 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 36 - n41));
                                n42 = g::i32_001e0ed4;
                                if (p15 != 0 && p15 != n42)
                                    n43 = at<int32_t>(p15 + 16) + (n40 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                                else
                                    n43 = 0;
                                if (n43 != 0)
                                {
                                    vu.set(41, x1);
                                    vu.set(42, x2);
                                    vu.set(43, x3);
                                    n44 = slot::execCondition(p1, p13 + 28, x7, x8, x9, x10, x11, fr, xd, nd, 0x144d7c4u);
                                    x1 = vu.get(41);
                                    x2 = vu.get(42);
                                    x3 = vu.get(43);
                                    if (n44 != 0)
                                    {
                                        tick(8);
                                        n45 = gamecore_sub_0144E2B0(p1, p13 + 12);
                                        if (n45 != 0)
                                        {
                                            tick(8);
                                            n46 = gamecore_sub_0144EA30(p1, p13, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                                            tick(8);
                                            n47 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, n46, at<int32_t>(at<int32_t>(fr + 176) + 308), 0, 0, 0, 0, fr);
                                            x1 = vu.get(41);
                                            x2 = vu.get(42);
                                            x3 = vu.get(43);
                                            if (n47 != 0)
                                            {
                                                tick(8);
                                                n48 = gamecore_sub_0144E8B0(p1, p13, fr);
                                                if (n48 != 0)
                                                    break;
                                            }
                                        }
                                    }
                                }
                                p13 += 84;
                                n35 += 1;
                                continue;
                            }
L_144d874:;
                            if (n20 != -1)
                            {
                                n34 = n20 << 2;
                                n21 = n20;
                                goto L_144d8ac;
                            }
                            if (n21 != n20)
                            {
                                n34 = n21 << 2;
                                goto L_144d8ac;
                            }
                            tick(8);
                            setSCRAttainRange(at<int32_t>(fr + 164), at<int32_t>(fr + 168) + 24, fr);
                            tick(8);
                            resetAttackWork(p1, fr);
                            goto L_144dd14;
                        }
                        n20 = n35;
                        goto L_144d874;
                    }
                    n34 = n20 << 2;
                    n21 = n20;
L_144d8ac:;
                    tick(8);
                    n49 = GetJudgeVolumeClassObjectGroup(at<int32_t>(fr + 180), at<int32_t>(fr + 172) + ((n34 + n21 << 2) + n21 << 2) + 48);
                    n50 = slot::isysGroupForFirst(n49, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x144d8e4u);
                    n51 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (n50 == 0)
                        {
                            n52 = 0;
                            break;
                        }
                        n51 = at<int32_t>(n50);
                        tick(8);
                        n53 = ScriptAnimationObjOfJudgeVolumeObject(fr, n51, fr);
                        if (n53 != 0)
                        {
                            n52 = 1;
                            break;
                        }
                        n54 = slot::isysGroupForNext(n50, xd, nd, 0x144d8f8u);
                        n50 = n54;
                    }
                    if (n51 != 0)
                        slot::isysGroupForExit(n51, 0, n55, n56, n57, n58, n59, n60, fr, xd, nd, 0x144d934u);
                    if (n52 == 0)
                        goto L_144dd10;
                    n61 = at<int32_t>(fr + 172) + ((n34 + n21 << 2) + n21 << 2);
                    if (at<int32_t>(p4 + 16576 + 4) != n61)
                    {
                        at<int32_t>(p4 + 16576 + 12) = 0;
                        tick(8);
                        setTmpBasePos(p1, at<int32_t>(fr + 164), fr);
                    }
                    at<int32_t>(p4 + 16576 + 4) = n61;
                    slot::ExchangeLWQuaternion(fr + 48, fr + 48, fr, xd, nd, 0x144d97cu);
                    x12 = vuadd(0.0f, 1.0f);
                    x13 = vuadd(0.0f, 1.0f);
                    x14 = vuadd(0.0f, 1.0f);
                    x15 = fin(at<float>(fr + 60));
                    x16 = vumul(fin(at<float>(fr + 52)), x14);
                    x17 = vumul(fin(at<float>(fr + 56)), x12);
                    x18 = vumul(fin(at<float>(fr + 48)), x13);
                    x19 = vuadd(x16, vumul(0.0f, 0.0f));
                    x20 = vuadd(x17, vumul(0.0f, 0.0f));
                    x21 = vuadd(x18, vumul(0.0f, 0.0f));
                    x22 = vuadd(x16, vumul(x19, x12));
                    x23 = vuadd(x17, vumul(x20, x13));
                    x24 = vuadd(x18, vumul(x21, x14));
                    x25 = vumul(x19, x22);
                    x26 = vumul(x20, x23);
                    x27 = vumul(x21, x24);
                    x28 = vumul(x20, x24);
                    x29 = vumul(x21, x22);
                    x30 = vumul(x19, x23);
                    at<float>(fr + 96) = vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12)));
                    at<float>(fr + 100) = vusub(x29, vumul(x23, x15));
                    at<float>(fr + 104) = vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f));
                    at<float>(fr + 108) = 0.0f;
                    at<float>(fr + 112) = vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f));
                    at<float>(fr + 116) = vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13)));
                    at<float>(fr + 120) = vusub(x30, vumul(x24, x15));
                    at<float>(fr + 124) = 0.0f;
                    at<float>(fr + 128) = vusub(x28, vumul(x22, x15));
                    at<float>(fr + 132) = vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f));
                    at<float>(fr + 136) = vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14)));
                    at<float>(fr + 140) = 0.0f;
                    at<float>(fr + 144) = 0.0f;
                    at<float>(fr + 148) = 0.0f;
                    at<float>(fr + 152) = 0.0f;
                    at<float>(fr + 156) = 1.0f;
                    x31 = fin(at<float>(fr + 32));
                    x32 = fin(at<float>(fr + 36));
                    x33 = fin(at<float>(fr + 40));
                    x34 = fin(at<float>(fr + 44));
                    x1 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 100)), x31), vumul(fin(at<float>(fr + 116)), x32)), vumul(fin(at<float>(fr + 132)), x33)), vumul(fin(at<float>(fr + 148)), x34));
                    x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 104)), x31), vumul(fin(at<float>(fr + 120)), x32)), vumul(fin(at<float>(fr + 136)), x33)), vumul(fin(at<float>(fr + 152)), x34));
                    x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 108)), x31), vumul(fin(at<float>(fr + 124)), x32)), vumul(fin(at<float>(fr + 140)), x33)), vumul(fin(at<float>(fr + 156)), x34));
                    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x31), vumul(fin(at<float>(fr + 112)), x32)), vumul(fin(at<float>(fr + 128)), x33)), vumul(fin(at<float>(fr + 144)), x34));
                    at<float>(fr + 36) = x1;
                    at<float>(fr + 40) = x2;
                    at<float>(fr + 44) = x3;
                    if (at<int32_t>(fr + 80) != 0)
                    {
                        p8 = at<int32_t>(p4 + 16576 + 4);
                        goto L_144da94;
                    }
                    x35 = fin(at<float>(fr + 84));
                    x36 = fin(at<float>(fr + 88));
                    if (5.9690256f >= x35)
                        x37 = at<float>(fr + 72);
                    else
                    {
                        x37 = at<float>(fr + 72);
                        if (x36 == 0.0f)
                        {
                            x38 = 0.0f;
                            x39 = 3.1415925f;
                            x40 = at<float>(fr + 68);
                            goto L_144da88;
                        }
                    }
                    x38 = fin(x37) * x36;
                    x39 = x35 * 0.5f;
                    x40 = at<float>(fr + 68);
L_144da88:;
                    tick(8);
                    setAttainRangeData(at<int32_t>(fr + 164), fr + 32, x38, x37, x39, x40);
                    p8 = at<int32_t>(p4 + 16576 + 4);
                    goto L_144da94;
                }
                goto L_144d744;
            }
        }
        else
        {
            at<int32_t>(p4 + 16576 + 4) = 0;
            p8 = 0;
        }
L_144da94:;
        if (p8 == 0)
            goto L_144dd14;
        if (fin(at<float>(p4 + 16576 + 20)) <= 0.0f)
            n62 = p8;
        else
        {
            if (at<int32_t>(p8 + 80) == 0)
                goto L_144dd18;
            tick(8);
            n63 = getWayFinish(at<int32_t>(fr + 164));
            if (n63 == 0)
                goto L_144dd14;
            n62 = at<int32_t>(p4 + 16576 + 4);
        }
        vu.set(41, x1);
        vu.set(42, x2);
        vu.set(43, x3);
        tick(8);
        n64 = gamecore_sub_0144EA30(p1, n62, x41, x42, x43, x44, x45, fr);
        tick(8);
        n65 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, n64, at<int32_t>(at<int32_t>(fr + 176) + 308), 0, 0, 0, 0, fr);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        if (n65 == 0)
            p16 = at<int32_t>(fr + 164);
        else
        {
            tick(8);
            n66 = gamecore_sub_0144E8B0(p1, at<int32_t>(p4 + 16576 + 4), fr);
            if (n66 != 0)
            {
                p17 = at<int32_t>(p4 + 16576 + 4);
                n67 = at<int32_t>(p17 + 52);
                n68 = n67 & 0x3ffffu;
                p18 = n68 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 52 - n68));
                if (p18 != 0 && p18 != g::i32_001e0ed4)
                    p19 = at<int32_t>(p18 + 16) + (n67 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
                else
                    p19 = 0;
                n69 = at<int32_t>(p17 + 56);
                n70 = n69 & 0x3ffffu;
                p20 = n70 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 56 - n70));
                if (p20 != 0 && p20 != g::i32_001e0ed4)
                    p21 = at<int32_t>(p20 + 16) + (n69 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
                else
                    p21 = 0;
                if (p19 != 0)
                    slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p19 + 4), fr, xd, nd, 0x144dbe8u);
                if (p21 == 0)
                    p22 = at<int32_t>(p4 + 16576 + 4);
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p21 + 4), fr, xd, nd, 0x144dbfcu);
                    p22 = at<int32_t>(p4 + 16576 + 4);
                }
                n71 = at<int32_t>(p22 + 64);
                n72 = n71 & 0x3ffffu;
                p23 = n72 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p22 + 64 - n72));
                if (p23 != 0 && p23 != g::i32_001e0ed4)
                    n73 = at<int32_t>(p23 + 16) + (n71 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
                else
                    n73 = 0;
                if (n73 == 0)
                    goto L_144dd10;
                n74 = at<int32_t>(p22 + 64);
                n75 = n74 & 0x3ffffu;
                p24 = n75 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p22 + 64 - n75));
                if (p24 != 0 && p24 != g::i32_001e0ed4)
                    p25 = at<int32_t>(p24 + 16) + (n74 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
                else
                    p25 = 0;
                tick(8);
                SCRSetCharacterObjPinAttackIKTargetInfo(p1, at<int32_t>(p25 + 8), at<int32_t>(at<int32_t>(fr + 176) + 308), p22 + 68, at<int32_t>(p22 + 72));
                goto L_144dd14;
            }
            p16 = at<int32_t>(fr + 164);
        }
        if (at<int32_t>(p16 + 16528) != 1)
            goto L_144dd14;
        tick(8);
        gamecore_sub_0144DFA0(p1, at<int32_t>(fr + 160), fr);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
    }
L_144dd10:;
L_144dd14:;
L_144dd18:;
    vu.set(41, x1);
    vu.set(42, x2);
    vu.set(43, x3);
}

// updateAttackWork2 (0x144dd40)
void updateAttackWork2(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144dd74u);
    const float x1 = fin(at<float>(p2 + 16596));
    int32_t n2{};
    if (0.0f >= x1)
        n2 = at<int32_t>(p2 + 16540);
    else
    {
        float x2 = x1 - fin(g::f32_014657e0);
        at<float>(p2 + 16596) = x2;
        if (x2 <= 0.0f)
            x2 = 0.0f;
        at<float>(p2 + 16576 + 20) = x2;
        n2 = at<int32_t>(p2 + 16540);
    }
    if (n2 != 0)
    {
        const int32_t n3 = at<int32_t>(n2) & 0x3ffffu;
        const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n3));
        int32_t n4{};
        if (p3 == 0)
            n4 = 0;
        else if (p3 == g::i32_001e0ed4)
            n4 = 0;
        else
            n4 = at<int32_t>(p3 + 16) + ((uint32_t)at<int32_t>(n2) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        if (n4 != 0)
        {
            if (at<int32_t>(p2 + 16576) == 0)
                return;
            tick(8);
            const int32_t n5 = equipmentInvisibilityCloak();
            if (n5 == 0)
            {
                uint32_t p4 = at<int32_t>(p2 + 16576);
                int32_t n6 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t n7 = at<int32_t>(p4 + 36);
                    const int32_t n8 = n7 & 0x3ffffu;
                    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n8));
                    const int32_t n9 = g::i32_001e0ed4;
                    int32_t n10{};
                    if (p5 != 0 && p5 != n9)
                        n10 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
                    else
                        n10 = 0;
                    if (n10 == 0)
                        break;
                    const uint32_t n11 = at<int32_t>(p4 + 60);
                    const int32_t n12 = n11 & 0x3ffffu;
                    const uint32_t p6 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 60 - n12));
                    const int32_t n13 = g::i32_001e0ed4;
                    int32_t n14{};
                    if (p6 != 0 && p6 != n13)
                        n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                    else
                        n14 = 0;
                    tick(8);
                    SetCharacterObjMotionShiftCallBackEntry(p1, n6, n14, 0, g::a_0144e878, p4);
                    p4 += 84;
                    n6 += 1;
                }
                if (!(0.0f < fin(at<float>(p2 + 16576 + 20))))
                {
                    gamecore_sub_0144DFA0(p1, n1, fr + 80);
                    return;
                }
            }
        }
    }
}

// gamecore_sub_0144DFA0 (0x144dfa0)
void gamecore_sub_0144DFA0(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144dfd8u);
    const uint32_t p3 = slot::getSCRDataCtrlWork(p1, fr, xd, nd, 0x144dfe4u);
    uint32_t p4 = at<int32_t>(p3 + 16576);
    for (;;)
    {
        tick(32);
        const uint32_t n2 = at<int32_t>(p4 + 36);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n3));
        const int32_t n4 = g::i32_001e0ed4;
        int32_t n5{};
        if (p5 != 0 && p5 != n4)
            n5 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n5 = 0;
        if (n5 == 0)
            return;
        const uint32_t n6 = at<int32_t>(p4 + 36);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 36 - n7));
        const int32_t n8 = g::i32_001e0ed4;
        int32_t n9{};
        if (p6 != 0 && p6 != n8)
            n9 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n9 = 0;
        if (n9 != 0)
        {
            float x5{}, x4{}, x1{}, x3{}, x2{};
            const int32_t n10 = slot::execCondition(p1, p4 + 28, x1, x2, x3, x4, x5, fr, xd, nd, 0x144e04cu);
            if (n10 != 0)
            {
                tick(8);
                const int32_t n11 = gamecore_sub_0144E2B0(p1, p4 + 12);
                if (n11 != 0)
                {
                    tick(8);
                    const int32_t n12 = gamecore_sub_0144EA30(p1, p4, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    tick(8);
                    const int32_t n13 = CheckPositionInsideOfJudgeVolumeObject(fr, p1, n12, at<int32_t>(p2 + 308), 0, 0, 0, 0, fr);
                    if (n13 != 0)
                    {
                        tick(8);
                        const int32_t n14 = gamecore_sub_0144E8B0(p1, p4, fr);
                        if (n14 == 0)
                        {
                            p4 += 84;
                            continue;
                        }
                        break;
                    }
                }
            }
        }
        p4 += 84;
    }
    const uint32_t n15 = at<int32_t>(p4 + 52);
    const int32_t n16 = n15 & 0x3ffffu;
    const uint32_t p7 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 52 - n16));
    const int32_t n17 = g::i32_001e0ed4;
    uint32_t p8{};
    if (p7 != 0 && p7 != n17)
        p8 = at<int32_t>(p7 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    const uint32_t n18 = at<int32_t>(p4 + 56);
    const int32_t n19 = n18 & 0x3ffffu;
    const uint32_t p9 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 56 - n19));
    const int32_t n20 = g::i32_001e0ed4;
    uint32_t p10{};
    if (p9 != 0 && p9 != n20)
        p10 = at<int32_t>(p9 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        p10 = 0;
    if (p8 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p8 + 4), fr, xd, nd, 0x144e150u);
    if (p10 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p10 + 4), fr, xd, nd, 0x144e164u);
    const uint32_t n21 = at<int32_t>(p4 + 64);
    const int32_t n22 = n21 & 0x3ffffu;
    const uint32_t p11 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 64 - n22));
    const int32_t n23 = g::i32_001e0ed4;
    int32_t n24{};
    if (p11 != 0 && p11 != n23)
        n24 = at<int32_t>(p11 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n24 = 0;
    if (n24 == 0)
        return;
    const uint32_t n25 = at<int32_t>(p4 + 64);
    const int32_t n26 = n25 & 0x3ffffu;
    const uint32_t p12 = n26 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 64 - n26));
    const int32_t n27 = g::i32_001e0ed4;
    uint32_t p13{};
    if (p12 != 0 && p12 != n27)
        p13 = at<int32_t>(p12 + 16) + (n25 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        p13 = 0;
    tick(8);
    SCRSetCharacterObjPinAttackIKTargetInfo(p1, at<int32_t>(p13 + 8), at<int32_t>(p2 + 308), p4 + 68, 0);
}

// gamecore_sub_0144E2B0 (0x144e2b0)
int32_t gamecore_sub_0144E2B0(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x144e2c4u);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 1;
    const int32_t n7 = n3 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n8 > 0)
    {
        const int32_t n9 = at<int32_t>(p1 + 1872);
        uint32_t n10 = at<int32_t>(n5);
        int32_t n11 = 0;
        for (;;)
        {
            const int32_t n12 = n10 & 0x3ffffu;
            const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n12));
            int32_t n13{};
            if (p4 == 0)
                n13 = 0;
            else if (p4 == at<int32_t>(g::a_001e0ed4))
                n13 = 0;
            else
                n13 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            if (n9 == n13)
                return 1;
            if (n11 + 1 >= n8)
                break;
            n10 = at<int32_t>(n5 + 4);
            n5 += 4;
            n11 += 1;
        }
    }
    return 0;
}

// createAttackWork (0x144e410)
void createAttackWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e424u);
    at<int32_t>(p1 + 16596) = 0;
    at<int32_t>(p1 + 16576) = 0;
    resetAttackWork(n1, sp);
}

// resetAttackWork (0x144e448)
void resetAttackWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e46cu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x144e478u);
    const int32_t n2 = at<int32_t>(p2 + 712);
    at<int32_t>(p1 + 16588) = 0;
    at<int32_t>(p1 + 16580) = 0;
    at<int32_t>(p1 + 16584) = 0;
    at<int32_t>(p1 + 16592) = 0;
    if (n2 <= 0)
        return;
    int32_t n3 = 0;
    int32_t n4 = 0;
    for (;;)
    {
        SetCharacterObjMotionShiftCallBackEntry(n1, n4, 0, 0, 0, 0);
        if (n3 + 1 >= n2)
            return;
        n4 = n3 + 1;
        n3 += 1;
    }
}

// setAttackHeadDataFormNewMode (0x144e4e0)
void setAttackHeadDataFormNewMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e4f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e500u);
    const uint32_t p2 = at<int32_t>(p1 + 16544);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(n2 + 16576) = n7;
    at<int32_t>(n2 + 16576 + 16) = 0;
}

// setAttackHeadDataFormNowMode (0x144e5e0)
void setAttackHeadDataFormNowMode(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e5f4u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e600u);
    const uint32_t p2 = at<int32_t>(p1 + 16540);
    const uint32_t n3 = at<int32_t>(p2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = at<int32_t>(p4 + 16);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    at<int32_t>(n2 + 16576) = n7;
    at<int32_t>(n2 + 16576 + 16) = 0;
}

// gamecore_sub_0144E6E0 (0x144e6e0)
int32_t gamecore_sub_0144E6E0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e6f4u);
    const int32_t n2 = at<int32_t>(p2 + 16584);
    at<int32_t>(p2 + 16592) = 0;
    at<int32_t>(p2 + 16584) = n2 + 1;
    if (p1 == 0)
        return n2 + 1;
    at<float>(p2 + 16596) = at<float>(p1 + 76);
    return n2 + 1;
}

// gamecore_sub_0144E728 (0x144e728)
int32_t gamecore_sub_0144E728(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e748u);
    const uint32_t p2 = at<int32_t>(p1 + 16580);
    int32_t n2{};
    if (p2 == 0)
        n2 = p1;
    else
    {
        const uint32_t n3 = at<int32_t>(p2 + 4);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n4));
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n2 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n2 = 0;
        if (n2 == 0)
            return n2;
        int32_t n5{};
        if (fin(at<float>(p2 + 8)) >= 1e+02f)
            n5 = 1;
        else
        {
            float x1{};
            slot::iosGetRandom(x1, nd, 0x144e7dcu);
            n5 = fin(at<float>(p2 + 8)) < fin(x1) * 1e+02f ? 0 : 1;
        }
        if (n5 == 0)
            n2 = 196608;
        else
        {
            const uint32_t n6 = at<int32_t>(p2 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n7));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                n2 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n2 = 0;
            at<int32_t>(p1 + 16576) = n2;
        }
    }
    return n2;
}

// gamecore_sub_0144E878 (0x144e878)
int32_t gamecore_sub_0144E878(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e88cu);
    if (p1 == 0)
        return p2 + 16576;
    at<float>(p2 + 16596) = at<float>(p1 + 76);
    return p2 + 16576;
}

// gamecore_sub_0144E8B0 (0x144e8b0)
int32_t gamecore_sub_0144E8B0(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144e8c4u);
    if (p1 == 0)
        return 0;
    const int32_t n3 = at<int32_t>(p1 + 24);
    if (n3 == 1)
        return at<int32_t>(p2 + 16476);
    if (n3 >= 2)
    {
        if (n3 == 2)
        {
            const uint32_t n4 = at<int32_t>(p2 + 16484);
            return at<int32_t>(p2 + 16480) | n4;
        }
        return 0;
    }
    if (n3 == 0)
        return 1;
    return 0;
}

// gamecore_sub_0144E928 (0x144e928)
void gamecore_sub_0144E928(int32_t n1, gptr<S9345> p1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n2 = p1->i32_0028;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 != 0)
    {
        const uint32_t n5 = p1->i32_002c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n8 = slot::execCondition(n1, (uint32_t)p1 + 44, x1, x2, x3, x4, x5, fr, xd, nd, 0x144ea14u);
            if (n8 != 0)
                return;
        }
    }
}

// gamecore_sub_0144EA30 (0x144ea30)
int32_t gamecore_sub_0144EA30(int32_t n1, gptr<S9346> p1, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = p1->i32_0028;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    int32_t n9{};
    if (n4 != 0)
    {
        const uint32_t n5 = p1->i32_002c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n6));
        int32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        if (n7 != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n8 = slot::execCondition(n1, (uint32_t)p1 + 44, x1, x2, x3, x4, x5, fr, xd, nd, 0x144eb24u);
            if (n8 != 0)
            {
                n9 = 1;
                return n9 != 0 ? (uint32_t)p1 + 40 : (uint32_t)p1 + 36;
            }
        }
    }
    n9 = 0;
    return n9 != 0 ? (uint32_t)p1 + 40 : (uint32_t)p1 + 36;
}

// SCRFuncProgramRotInputForGP (0x144eb50)
int32_t SCRFuncProgramRotInputForGP(int32_t n1, gptr<S9347> p1, gptr<S9348> p2, float x1, float x2, uint32_t sp)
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
    float x3 = vu.get(115);
    const uint32_t fr = sp - 192;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144eb9cu);
    int32_t n2 = getGoalPointDataByAreaIdx(p3, at<int32_t>(p3 + 15504), at<int32_t>(p3 + 15500));
    if (n2 != 0)
    {
        const uint32_t p4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x144ebc4u);
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ebd0u);
        const uint32_t p6 = slot::GetCharacterClass(n1, xd, nd, 0x144ebdcu);
        const uint32_t p7 = at<int32_t>(p5 + 308);
        const float x5 = vusub(fin(at<float>(n2)), fin(at<float>(p7)));
        const float x6 = vusub(fin(at<float>(n2 + 8)), fin(at<float>(p7 + 8)));
        float x7 = vusqrt(vuadd(vumul(x5, x5), vumul(x6, x6))) - fin(x2);
        if (x7 < 0.0f)
            x7 = 0.0f;
        const uint32_t n3 = p1->i32_0000;
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p8 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
        int32_t n5{};
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n5 = at<int32_t>(p8 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n5 = 0;
        const int32_t n6 = at<int32_t>(p4);
        if (n5 != n6)
        {
            const uint32_t n7 = p2->i32_0000;
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p9 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n8));
            if (p9 != 0 && p9 != g::i32_001e0ed4)
                n2 = at<int32_t>(p9 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
            else
                n2 = 0;
            if (n2 == n6)
            {
                const uint32_t p10 = slot::GetCharacterClass(n1, xd, nd, 0x144efecu);
                if (at<int8_t>(p10 + 864) == 0)
                    n2 = p10;
                else
                {
                    analyzeMotionProperty(n1, at<int32_t>(p4), fr + 92, 0, 0, 1.0f, at<float>(p4 + 12), fr, xd);
                    w1 = vu.hget(8);
                    w2 = vu.hget(9);
                    w3 = vu.hget(10);
                    w4 = vu.hget(11);
                    w5 = vu.hget(12);
                    w6 = vu.hget(13);
                    w7 = vu.hget(14);
                    w8 = vu.hget(15);
                    setAttainMotScaleSlowLegCtrlWork(p3 + 15632, fdiv(x7, fin(at<float>(fr + 92))));
                }
            }
        }
        else
        {
            analyzeMotionProperty(n1, n6, fr + 80, fr + 84, 0, 1.0f, at<float>(p4 + 12), fr, xd);
            const uint32_t n9 = p2->i32_0000;
            const int32_t n10 = n9 & 0x3ffffu;
            const uint32_t p11 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n10));
            int32_t n11{};
            if (p11 != 0 && p11 != g::i32_001e0ed4)
                n11 = at<int32_t>(p11 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
            else
                n11 = 0;
            analyzeMotionProperty(n1, n11, fr + 88, 0, 0, 1.0f, 0.0f, fr, xd);
            setAttainMotScaleSlowLegCtrlWork(p3 + 15632, fdiv(x7, fin(at<float>(fr + 80)) + fin(at<float>(fr + 88))));
            const uint32_t p12 = at<int32_t>(p5 + 316);
            const uint32_t p13 = at<int32_t>(p5 + 308);
            const float x8 = vuadd(0.0f, 1.0f);
            const float x9 = vuadd(0.0f, 1.0f);
            const float x10 = vuadd(0.0f, 1.0f);
            const float x11 = fin(at<float>(p12 + 12));
            const float x12 = vumul(fin(at<float>(p12 + 4)), x10);
            const float x13 = vumul(fin(at<float>(p12 + 8)), x8);
            const float x14 = vumul(fin(at<float>(p12)), x9);
            const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
            const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
            const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
            const float x18 = vuadd(x12, vumul(x15, x8));
            const float x19 = vuadd(x13, vumul(x16, x9));
            const float x20 = vuadd(x14, vumul(x17, x10));
            const float x21 = vumul(x15, x18);
            const float x22 = vumul(x16, x19);
            const float x23 = vumul(x17, x20);
            const float x24 = vumul(x16, x20);
            const float x25 = vumul(x17, x18);
            const float x26 = vumul(x15, x19);
            const uint32_t p14 = fr;
            at<float>(p14) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
            at<float>(p14 + 4) = vusub(x25, vumul(x19, x11));
            at<float>(p14 + 8) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
            at<float>(p14 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
            at<float>(fr + 24) = vusub(x26, vumul(x20, x11));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x24, vumul(x18, x11));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
            at<float>(fr + 44) = 0.0f;
            const float x27 = at<float>(p13 + 4);
            const float x28 = at<float>(p13 + 8);
            at<float>(fr + 48) = at<float>(p13);
            at<float>(fr + 52) = x27;
            at<float>(fr + 56) = x28;
            at<float>(fr + 60) = 1.0f;
            const float x29 = vusub(0.0f, 1.0f);
            const float x30 = vumul(fin(at<float>(fr + 48)), x29);
            const float x31 = vumul(fin(at<float>(fr + 52)), x29);
            const float x32 = vumul(fin(at<float>(fr + 56)), x29);
            const float x33 = vusub(x4, x4);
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
            const float x34 = asfloat((uint32_t)w11);
            const float x35 = asfloat((uint32_t)(w11 >> 32));
            const float x36 = asfloat((uint32_t)w1);
            const float x37 = asfloat((uint32_t)(w1 >> 32));
            const float x38 = asfloat((uint32_t)w5);
            const float x39 = asfloat((uint32_t)(w5 >> 32));
            const float x40 = asfloat((uint32_t)w2);
            const float x41 = asfloat((uint32_t)(w2 >> 32));
            const float x42 = asfloat((uint32_t)w12);
            const float x43 = asfloat((uint32_t)(w12 >> 32));
            const float x44 = asfloat((uint32_t)w3);
            const float x45 = asfloat((uint32_t)(w3 >> 32));
            const float x46 = vuadd(vuadd(vuadd(vumul(fin(x37), x30), vumul(fin(x41), x31)), vumul(fin(x45), x32)), vumul(1.0f, x33));
            const uint32_t p15 = fr;
            at<float>(p15) = x34;
            at<float>(p15 + 4) = x35;
            at<float>(p15 + 8) = x36;
            at<float>(p15 + 12) = x37;
            at<float>(fr + 16) = x38;
            at<float>(fr + 20) = x39;
            at<float>(fr + 24) = x40;
            at<float>(fr + 28) = x41;
            at<float>(fr + 32) = x42;
            at<float>(fr + 36) = x43;
            at<float>(fr + 40) = x44;
            at<float>(fr + 44) = x45;
            at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x38), x31)), vumul(fin(x42), x32)), vumul(0.0f, x33));
            at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x39), x31)), vumul(fin(x43), x32)), vumul(0.0f, x33));
            at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x40), x31)), vumul(fin(x44), x32)), vumul(0.0f, x33));
            at<float>(fr + 60) = vuadd(vusub(x46, x46), 1.0f);
            const float x47 = fin(at<float>(n2));
            const float x48 = fin(at<float>(n2 + 4));
            const float x49 = fin(at<float>(n2 + 8));
            const float x50 = fin(at<float>(n2 + 12));
            const uint32_t p16 = fr;
            const float x51 = at<float>(p16 + 4);
            const float x52 = at<float>(p16 + 8);
            const float x53 = at<float>(p16 + 12);
            const float x54 = at<float>(fr + 20);
            const float x55 = at<float>(fr + 24);
            const float x56 = at<float>(fr + 28);
            const float x57 = at<float>(fr + 36);
            const float x58 = at<float>(fr + 40);
            const float x59 = at<float>(fr + 44);
            const float x60 = at<float>(fr + 52);
            const float x61 = at<float>(fr + 56);
            const float x62 = at<float>(fr + 60);
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16)), x47), vumul(fin(at<float>(fr + 16)), x48)), vumul(fin(at<float>(fr + 32)), x49)), vumul(fin(at<float>(fr + 48)), x50));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
            at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
            at<int32_t>(fr + 68) = 0;
            const float x63 = fin(at<float>(fr + 64));
            const float x64 = fin(at<float>(fr + 68));
            const float x65 = fin(at<float>(fr + 72));
            const float x66 = at<float>(fr + 76);
            const float x67 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65))));
            at<float>(fr + 64) = vumul(x63, x67);
            at<float>(fr + 68) = vumul(x64, x67);
            at<float>(fr + 72) = vumul(x65, x67);
            at<float>(fr + 76) = x66;
            const float x68 = at<float>(fr + 64);
            const float x69 = at<float>(fr + 72);
            vu.hset(8, w1);
            vu.hset(9, w2);
            vu.hset(10, w3);
            vu.hset(11, w4);
            vu.hset(12, w5);
            vu.hset(13, w6);
            vu.hset(14, w2);
            vu.hset(15, w4);
            float x70{};
            slot::iosGetATan2fExact(x68, x69, fr, x70, nd, 0x144eea4u);
            const float x71 = fin(x70);
            const float x72 = fin(x1) * 0.017453292f;
            const float x73 = fdiv(fin(at<float>(fr + 84)), fin(at<float>(p6 + 884)) * fin(at<float>(p4 + 28)) * fin(at<float>(p6 + 1316)));
            at<float>(fr + 84) = x73;
            const uint32_t p17 = at<int32_t>(p4);
            const float x74 = fdiv(fin(fabs_(x70)), x73 * ((float)asint(at<float>(p17 + 116)) * 0.017453292f)) * 1.05f;
            if (x72 >= x71)
            {
                if (x71 >= -x72)
                {
                    w7 = w2;
                    w8 = w4;
                    n2 = p17;
                }
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x144ef58u, 0x144ef60u>()) + 4), fr, xd, nd, 0x144ef6cu);
                    n2 = slot::SCRCharaTurnDirectInput(n1, -x74, fr, xd, nd, 0x144ef78u);
                    w7 = w2;
                    w8 = w4;
                }
            }
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x144ef1cu, 0x144ef24u>()) + 4), fr, xd, nd, 0x144ef30u);
                n2 = slot::SCRCharaTurnDirectInput(n1, x74, fr, xd, nd, 0x144ef3cu);
                w7 = w2;
                w8 = w4;
            }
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
    return n2;
}

// SCRFuncCheckBoneColAndSendDamage (0x144f068)
uint64_t SCRFuncCheckBoneColAndSendDamage(int32_t n1, gptr<S4808> p1, gptr<S4809> p2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint32_t nd{}, n4{}, p3{}, p4{}, p5{}, p6{}, p7{}, n11{}, p8{}, p9{}, n14{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n19{}, p19{};
    uint64_t w1{}, w2{}, w3{};
    q128 q1{}, q2{}, q3{};
    x3 = fin(x2);
    tick(8);
    n2 = GetScriptAnimationGlobalBaseInfo();
    at<int32_t>(fr + 176) = n2;
    n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f0c8u);
    at<int32_t>(fr + 180) = n3;
    n4 = p1->i32_0000;
    n5 = n4 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    n7 = n4 & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    if (p4 == 0)
        n8 = 0;
    else
        n8 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    n9 = slot::SCRGetFirstObj(g::a_01465904, n4, slot::reg(7), slot::reg(8), p4, slot::reg(10), slot::reg(11), fr, x4, nd, 0x144f178u);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    p5 = at<int32_t>(fr + 180);
    if (n9 == 0)
    {
        q1 = at<q128>(at<int32_t>(at<int32_t>(p5 + 16508) + 308));
        at<q128>(fr + 16) = q1;
        w2 = q1.hi;
    }
    else
    {
        p6 = slot::GetLayoutClass(n9, fr, x4, nd, 0x144f188u);
        q2 = at<q128>(at<int32_t>(p6 + 308));
        at<q128>(fr + 16) = q2;
        w1 = q2.hi;
    }
    if (n8 - 1 <= 0)
        w3 = sx64(n8 - 1);
    else
    {
        p7 = n6;
        n10 = n8 - 1;
        for (;;)
        {
            tick(32);
            n11 = at<int32_t>(p7);
            n12 = n11 & 0x3ffffu;
            p8 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n12));
            n13 = g::i32_001e0ed4;
            if (p8 != 0 && p8 != n13)
                p9 = at<int32_t>(p8 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            n14 = at<int32_t>(p7 + 4);
            n15 = n14 & 0x3ffffu;
            p10 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 4 - n15));
            n16 = g::i32_001e0ed4;
            if (p10 != 0 && p10 != n16)
                p11 = at<int32_t>(p10 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                p11 = 0;
            n17 = at<int32_t>(p9 + 8);
            vu.hset(2, w1);
            vu.hset(3, w2);
            slot::GetMotionNodeQuaternionPos(fr + 64, fr + 32, n1, n17, 1, fr, xd, nd, 0x144f298u);
            slot::GetMotionNodeQuaternionPos(fr + 64, fr + 48, n1, at<int32_t>(p11 + 8), 1, fr, xd, nd, 0x144f2b4u);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            p12 = fr + 32;
            p13 = fr + 48;
            x5 = vusub(fin(at<float>(p12)), fin(at<float>(p13)));
            x6 = vusub(fin(at<float>(p12 + 4)), fin(at<float>(p13 + 4)));
            x7 = vusub(fin(at<float>(p12 + 8)), fin(at<float>(p13 + 8)));
            x8 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)))) + x3;
            p14 = at<int32_t>(at<int32_t>(at<int32_t>(fr + 180) + 16508) + 308);
            p15 = fr + 32;
            x9 = vusub(fin(at<float>(p15)), fin(at<float>(p14)));
            x10 = vusub(fin(at<float>(p15 + 4)), fin(at<float>(p14 + 4)));
            x11 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(p14 + 8)));
            if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)))) >= x8)
            {
                p16 = fr + 48;
                x12 = vusub(fin(at<float>(p16)), fin(at<float>(p14)));
                x13 = vusub(fin(at<float>(p16 + 4)), fin(at<float>(p14 + 4)));
                x14 = vusub(fin(at<float>(p16 + 8)), fin(at<float>(p14 + 8)));
                if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)))) >= x8)
                {
                    p17 = fr + 32;
                    x15 = vusub(fin(at<float>(p17)), fin(at<float>(fr + 16)));
                    x16 = vusub(fin(at<float>(p17 + 4)), fin(at<float>(fr + 20)));
                    x17 = vusub(fin(at<float>(p17 + 8)), fin(at<float>(fr + 24)));
                    if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)))) >= x8)
                    {
                        p18 = fr + 48;
                        x18 = vusub(fin(at<float>(p18)), fin(at<float>(fr + 16)));
                        x19 = vusub(fin(at<float>(p18 + 4)), fin(at<float>(fr + 20)));
                        x20 = vusub(fin(at<float>(p18 + 8)), fin(at<float>(fr + 24)));
                        x4 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
                        if (x4 >= x8)
                        {
                            w3 = sx64(asint(x4));
                            goto L_144f4a0;
                        }
                    }
                }
            }
            tick(8);
            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
            at<int32_t>(fr) = 0;
            at<int32_t>(fr + 8) = 0;
            n18 = slot::ClipCollisionDirectCallBackDoubleSide(fr + 80, fr + 32, fr + 48, g::a_01465888, 1, 0, 0, 0, fr, x4, nd, 0x144f418u);
            w2 = vu.hget(3);
            q3 = at<q128>(fr + 144);
            if (n18 == 0)
            {
                w1 = q3.hi;
                w3 = q3.lo;
            }
            else
            {
                n19 = p2->i32_0000;
                n20 = n19 & 0x3ffffu;
                at<q128>(fr + 160) = q3;
                at<float>(fr + 172) = x1;
                p19 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n20));
                n21 = g::i32_001e0ed4;
                if (p19 != 0 && p19 != n21)
                    n22 = at<int32_t>(p19 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
                else
                    n22 = 0;
                n23 = at<int32_t>(at<int32_t>(fr + 176) + 8);
                vu.hset(2, q3.hi);
                tick(8);
                SendDamageLetter(0, n23, n22, fr + 160, fr, xd);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                tick(8);
                n24 = glColor4f(1.0f, 0.0f, 0.0f, 1.0f, x4);
                w3 = sx64(n24);
            }
L_144f4a0:;
            if (n10 - 1 == 0)
                break;
            p7 += 4;
            n10 -= 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x4;
    return w3;
}

// SCRFuncDamageSendFunc (0x144f4e8)
int32_t SCRFuncDamageSendFunc(int32_t n1, uint64_t w1, uint64_t w2, gptr<S4809> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    uint32_t p2{}, p3{}, nd{}, n2{}, n6{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p15{}, p16{}, p13{}, p14{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x8{}, x9{}, x10{}, x5{}, x6{}, x7{};
    int32_t n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n17{};
    uint64_t w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    tick(8);
    p2 = GetScriptAnimationGlobalBaseInfo();
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f534u);
    tick(8);
    n2 = nico_GetPlayerCharacterRidingHorseObject(at<int32_t>(p3 + 16504));
    n3 = at<int32_t>(p3 + 16504);
    at<int32_t>(fr + 16) = (int32_t)(n2 != 0);
    n4 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x144f558u);
    w3 = vu.hget(2);
    at<int32_t>(fr + 20) = at<int32_t>(p3 + 16508);
    n5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x144f56cu);
    at<int32_t>(fr + 24) = n5;
    n6 = p1->i32_0000;
    n7 = n6 & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    if (at<int32_t>(fr + 16) == 0)
    {
        p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x144f5e4u);
        p6 = slot::GetCharacterClass(n3, xd, nd, 0x144f5f0u);
        if (at<int32_t>(p5 + 292) != 0)
        {
            w4 = slot::GetGeometryPointerCharColAttr(p5 + 192, fr, xd, nd, 0x144f608u);
            w3 = vu.hget(2);
            if (((uint32_t)w4 & 1) != 0)
            {
                w5 = w1 & w4;
                if (w1 != 0xffffffffffffffffull)
                {
                    if (w5 != 0ull && w2 == 0xffffffffffffffffull)
                        goto L_144f644;
                    if (w5 != w2)
                    {
                        n9 = at<int32_t>(p6 + 4080);
                        goto L_144f65c;
                    }
                }
L_144f644:;
                slot::GetGeometryPointerPosition(fr, p5 + 192, fr, xd, nd, 0x144f64cu);
                w3 = vu.hget(2);
                n10 = 1;
                goto L_144f6ac;
            }
        }
        n9 = at<int32_t>(p6 + 4080);
L_144f65c:;
        if (n9 == 0 || at<int32_t>(p6 + 4084) == 0)
            n10 = 0;
        else
        {
            n11 = slot::GetCollisionDBAttributeAdr(p6 + 4088, fr, xd, nd, 0x144f678u);
            w6 = at<uint64_t>(n11);
            if (w1 != 0xffffffffffffffffull)
            {
                w7 = w1 & w6;
                if (w7 != 0ull && w2 == 0xffffffffffffffffull)
                {
                    q1 = at<q128>(p6 + 4096);
                    w8 = q1.lo;
                    w3 = q1.hi;
                    goto L_144f6a4;
                }
                if (w7 != w2)
                {
                    n10 = 0;
                    goto L_144f6ac;
                }
            }
            q2 = at<q128>(p6 + 4096);
            w8 = q2.lo;
            w3 = q2.hi;
L_144f6a4:;
            at<q128>(fr) = q128{w8, w3};
            n10 = 1;
        }
L_144f6ac:;
        p7 = at<int32_t>(fr + 20);
        if (n10 != 0)
        {
            p8 = at<int32_t>(p7 + 308);
            p9 = fr;
            x1 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
            x2 = vusub(fin(at<float>(p8 + 4)), fin(at<float>(p9 + 4)));
            x3 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p9 + 8)));
            at<float>(fr + 12) = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)))) + 2.0f;
            n12 = at<int32_t>(p2 + 8);
            vu.hset(2, w3);
            tick(8);
            SendDamageLetter(0, n12, n8, fr, fr, xd);
            w3 = vu.hget(2);
        }
    }
    vu.hset(2, w3);
    p10 = slot::GetLayoutClass(n4, fr, xd, nd, 0x144f714u);
    p11 = slot::GetCharacterClass(n4, x4, nd, 0x144f720u);
    if (at<int32_t>(p10 + 292) != 0)
    {
        w9 = slot::GetGeometryPointerCharColAttr(p10 + 192, fr, x4, nd, 0x144f738u);
        w3 = vu.hget(2);
        if (((uint32_t)w9 & 1) != 0)
        {
            w10 = w1 & w9;
            if (w1 != 0xffffffffffffffffull)
            {
                if (w10 != 0ull && w2 == 0xffffffffffffffffull)
                    goto L_144f774;
                if (w10 != w2)
                {
                    n13 = at<int32_t>(p11 + 4080);
                    goto L_144f78c;
                }
            }
L_144f774:;
            slot::GetGeometryPointerPosition(fr, p10 + 192, fr, x4, nd, 0x144f77cu);
            w3 = vu.hget(2);
            n14 = 1;
            goto L_144f7dc;
        }
    }
    n13 = at<int32_t>(p11 + 4080);
L_144f78c:;
    if (n13 == 0 || at<int32_t>(p11 + 4084) == 0)
        n14 = 0;
    else
    {
        vu.hset(2, w3);
        n15 = slot::GetCollisionDBAttributeAdr(p11 + 4088, fr, x4, nd, 0x144f7a8u);
        w11 = at<uint64_t>(n15);
        if (w1 != 0xffffffffffffffffull)
        {
            w12 = w1 & w11;
            if (w12 != 0ull && w2 == 0xffffffffffffffffull)
            {
                q3 = at<q128>(p11 + 4096);
                w13 = q3.lo;
                w3 = q3.hi;
                goto L_144f7d4;
            }
            if (w12 != w2)
            {
                n14 = 0;
                goto L_144f7dc;
            }
        }
        q4 = at<q128>(p11 + 4096);
        w13 = q4.lo;
        w3 = q4.hi;
L_144f7d4:;
        at<q128>(fr) = q128{w13, w3};
        n14 = 1;
    }
L_144f7dc:;
    n16 = at<int32_t>(fr + 16);
    if (n14 != 0)
    {
        p12 = at<int32_t>(fr + 20);
        if (n16 != 0)
        {
            p15 = at<int32_t>(p12 + 308);
            p16 = fr;
            x8 = vusub(fin(at<float>(p15)), fin(at<float>(p16)));
            x9 = vusub(fin(at<float>(p15 + 4)), fin(at<float>(p16 + 4)));
            x10 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(p16 + 8)));
            at<float>(fr + 12) = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)))) + 2.0f;
            n18 = at<int32_t>(p2 + 8);
            vu.hset(2, w3);
            tick(8);
            n16 = SendDamageLetter(0, n18, n8, fr, fr, x4);
            w3 = vu.hget(2);
            vu.hset(2, w3);
            r_f0 = x4;
            return n16;
        }
        p13 = at<int32_t>(at<int32_t>(fr + 24) + 308);
        p14 = fr;
        x5 = vusub(fin(at<float>(p13)), fin(at<float>(p14)));
        x6 = vusub(fin(at<float>(p13 + 4)), fin(at<float>(p14 + 4)));
        x7 = vusub(fin(at<float>(p13 + 8)), fin(at<float>(p14 + 8)));
        at<float>(fr + 12) = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)))) + 2.0f;
        n17 = at<int32_t>(p2 + 8);
        vu.hset(2, w3);
        tick(8);
        n16 = SendDamageLetter(0, n17, n8, fr, fr, x4);
        w3 = vu.hget(2);
    }
    vu.hset(2, w3);
    r_f0 = x4;
    return n16;
}

// SCRFuncSetNextRouteMaxAngle (0x144f8d0)
int32_t SCRFuncSetNextRouteMaxAngle(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f8e4u);
    float x2{};
    const int32_t n3 = setRouteMinAngle(n2, (1.8e+02f - fin(x1)) * 0.017453292f, x2);
    r_f0 = x2;
    return n3;
}

// SCRFuncLineCut (0x144f918)
int32_t SCRFuncLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f92cu);
    return setEventLineAttr(n3, n2, 4);
}

// SCRFuncLineConnect (0x144f948)
int32_t SCRFuncLineConnect(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f95cu);
    return unsetEventLineAttr(n3, n2, 4);
}

// SCRFuncLineSetRoute (0x144f978)
int32_t SCRFuncLineSetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f98cu);
    return setEventLineAttr(n3, n2, 2);
}

// SCRFuncLineUnsetRoute (0x144f9a8)
int32_t SCRFuncLineUnsetRoute(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9bcu);
    return unsetEventLineAttr(n3, n2, 2);
}

// SCRFuncLineSetForcePrio (0x144f9d8)
int32_t SCRFuncLineSetForcePrio(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144f9ecu);
    return setEventLinePrio(n3, n2, 129);
}

// SCRFuncLineAllReset (0x144fa08)
int32_t SCRFuncLineAllReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fa18u);
    return allResetLineAttr(n2);
}

// SCRFuncSetDPGroupID (0x144fa28)
int32_t SCRFuncSetDPGroupID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fa48u);
    tick(8);
    const int32_t n4 = getDPGroupID(n1, n2, fr, xd);
    if (n4 == -1)
        return n4;
    tick(8);
    setUserPathGroupID(n3, n4, -1);
    return 0;
}

// SCRFuncSetAttainPlayer (0x144fa90)
uint64_t SCRFuncSetAttainPlayer(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144faa4u);
    if (fin(x1) != 0.0f)
    {
        at<float>(fr) = 0.0f;
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 8) = 0.0f;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 4) = x1;
        const uint64_t w1 = setAttainmentObjAndOffset(p1, at<int32_t>(p1 + 16504), fr, fr);
        return w1;
    }
    const int32_t n2 = setAttainmentObj(p1, at<int32_t>(p1 + 16504), fr);
    return sx64(n2);
}

// SCRFuncSetAttainNowPlayerPos (0x144faf0)
int32_t SCRFuncSetAttainNowPlayerPos(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb04u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    vu.hset(2, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainLostPlayerPos (0x144fb40)
int32_t SCRFuncSetAttainLostPlayerPos(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb54u);
    q128 q1 = at<q128>(p1 + 16432);
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    vu.hset(3, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainLostPlayerPosGlobalY (0x144fb88)
int32_t SCRFuncSetAttainLostPlayerPosGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fb9cu);
    q128 q1 = at<q128>(p1 + 16432);
    at<q128>(fr) = q1;
    at<float>(fr + 4) = x1;
    vu.hset(3, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainMyselfPosAndGlobalY (0x144fbc8)
int32_t SCRFuncSetAttainMyselfPosAndGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fbe8u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144fbf4u);
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = x1;
    vu.hset(2, q1.hi);
    const int32_t n3 = setAttainmentPos(n2, fr);
    return n3;
}

// SCRFuncSetAttainPlayerPosAndGlobalY (0x144fc28)
int32_t SCRFuncSetAttainPlayerPosAndGlobalY(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fc3cu);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = x1;
    vu.hset(2, q1.hi);
    const int32_t n2 = setAttainmentPos(p1, fr);
    return n2;
}

// SCRFuncSetAttainPlayerGroundPos (0x144fc70)
int32_t SCRFuncSetAttainPlayerGroundPos(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fc88u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr + 96) = q1;
    at<float>(fr + 100) = fin(at<float>(fr + 100)) - fin(x1);
    const int32_t n2 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    at<int32_t>(fr) = 0;
    vu.hset(2, q1.hi);
    const int32_t n3 = slot::ClipCollisionDirectCallBack(fr + 16, n2, fr + 96, g::a_01465880, 0, 0, 0, g::a_013b53d0, fr, xd, nd, 0x144fcdcu);
    int32_t n4{};
    if (n3 == 0)
    {
        tick(8);
        n4 = setAttainmentPos(p1, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
        return n4;
    }
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + 1.5f;
    tick(8);
    n4 = setAttainmentPos(p1, fr + 80);
    return n4;
}

// SCRFuncSetAttainMyselfFrontPos (0x144fd28)
int32_t SCRFuncSetAttainMyselfFrontPos(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fd48u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144fd54u);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x3 = fin(at<float>(p2));
    const float x4 = fin(at<float>(p2 + 4));
    const float x5 = fin(at<float>(p2 + 8));
    const float x6 = fin(at<float>(p2 + 12));
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x5, x3), vumul(x6, x4)), x7);
    at<float>(fr + 4) = vumul(vuadd(vumul(x5, x4), vumul(x3, x6)), x7);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x4, x4)), x7), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    at<int32_t>(fr + 4) = 0;
    const float x8 = fin(at<float>(fr));
    const float x9 = fin(at<float>(fr + 4));
    const float x10 = fin(at<float>(fr + 8));
    const float x11 = at<float>(fr + 12);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr) = vumul(x8, x12);
    at<float>(fr + 4) = vumul(x9, x12);
    at<float>(fr + 8) = vumul(x10, x12);
    at<float>(fr + 12) = x11;
    const float x13 = at<float>(fr + 4);
    const float x14 = at<float>(fr + 8);
    const float x15 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x2);
    at<float>(fr + 4) = vumul(fin(x13), x2);
    at<float>(fr + 8) = vumul(fin(x14), x2);
    at<float>(fr + 12) = x15;
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const float x16 = at<float>(fr + 4);
    const float x17 = at<float>(fr + 8);
    const float x18 = at<float>(fr + 12);
    const float x19 = at<float>(p3 + 4);
    const float x20 = at<float>(p3 + 8);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p3)));
    at<float>(fr + 4) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 8) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 12) = x18;
    at<float>(fr + 12) = 1.0f;
    const int32_t n3 = setAttainmentPosAndLock(n2, fr);
    return n3;
}

// SCRFuncUpdatePathSystem (0x144fe18)
uint64_t SCRFuncUpdatePathSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fe2cu);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return updateUserPathWorkEx(n1, p1, n2, sp);
}

// SCRFuncSetAttainPointPosForLanding (0x144fe48)
int32_t SCRFuncSetAttainPointPosForLanding(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fe60u);
    const int32_t n3 = at<int32_t>(p1 + 16528);
    if (n3 == 2 || n3 == 4)
    {
        int32_t n4 = getPointPosFromEvent(p1, n2, fr);
        if (n4 != 0)
            n4 = setAttainmentPos(p1, fr);
        return n4;
    }
    return 2;
}

// SCRFuncSetAttainNearPlayerPoint (0x144feb8)
int32_t SCRFuncSetAttainNearPlayerPoint(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144fed0u);
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    at<q128>(fr) = q1;
    const int32_t n2 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    vu.hset(2, q1.hi);
    getNearPointPosUserPathWork(p1, fr, n2, 1, -1, fr);
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n3 = setAttainmentPos(p1, fr);
    return n3;
}

// SCRFuncSetAttainNearMyselfPoint (0x144ff30)
int32_t SCRFuncSetAttainNearMyselfPoint(int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144ff50u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ff5cu);
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x144ff70u);
    getNearPointPosUserPathWork(n2, fr, at<int32_t>(p2 + 308), 1, -1, fr);
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    const int32_t n3 = setAttainmentPos(n2, fr);
    return n3;
}

// SCRFuncResetPathSystem (0x144ffb8)
void SCRFuncResetPathSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x144ffc8u);
    resetPassageWork(n2);
}

// SCRFuncRegressFromPlayer (0x144ffd8)
uint64_t SCRFuncRegressFromPlayer(int32_t n1, float x1, uint32_t sp, float &r_f0)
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
    const uint32_t fr = sp - 144;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450004u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1450010u);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x145001cu);
    const uint32_t p4 = at<int32_t>(p1 + 16508);
    const uint32_t p5 = at<int32_t>(p3 + 448);
    const uint32_t p6 = at<int32_t>(p2 + 308);
    const uint32_t p7 = at<int32_t>(p4 + 308);
    const float x4 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
    const float x5 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p7 + 4)));
    const float x6 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
    uint64_t w9{};
    float x7{};
    if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)))) > fin(x1))
        w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x14502a8u, 0x14502acu>()) + 4), fr, x7, nd, 0x14502b8u);
    else
    {
        const uint32_t p8 = at<int32_t>(p2 + 316);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = fin(at<float>(p8 + 12));
        const float x12 = vumul(fin(at<float>(p8 + 4)), x10);
        const float x13 = vumul(fin(at<float>(p8 + 8)), x8);
        const float x14 = vumul(fin(at<float>(p8)), x9);
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vuadd(x13, vumul(x16, x9));
        const float x20 = vuadd(x14, vumul(x17, x10));
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x17, x20);
        const float x24 = vumul(x16, x20);
        const float x25 = vumul(x17, x18);
        const float x26 = vumul(x15, x19);
        at<float>(fr + 16) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
        at<float>(fr + 20) = vusub(x25, vumul(x19, x11));
        at<float>(fr + 24) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 36) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
        at<float>(fr + 40) = vusub(x26, vumul(x20, x11));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vusub(x24, vumul(x18, x11));
        at<float>(fr + 52) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 56) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
        at<float>(fr + 60) = 0.0f;
        const float x27 = at<float>(p6 + 4);
        const float x28 = at<float>(p6 + 8);
        at<float>(fr + 64) = at<float>(p6);
        at<float>(fr + 68) = x27;
        at<float>(fr + 72) = x28;
        at<float>(fr + 76) = 1.0f;
        const float x29 = vusub(0.0f, 1.0f);
        const float x30 = vumul(fin(at<float>(fr + 64)), x29);
        const float x31 = vumul(fin(at<float>(fr + 68)), x29);
        const float x32 = vumul(fin(at<float>(fr + 72)), x29);
        const float x33 = vusub(x3, x3);
        q128 q1 = at<q128>(fr + 16);
        q128 q2 = at<q128>(fr + 32);
        q128 q3 = at<q128>(fr + 48);
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q3.lo | w10 << 32;
        w2 = q3.lo >> 32 | w10 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q3.hi | w11 << 32;
        w4 = q3.hi >> 32 | w11 >> 32 << 32;
        const float x34 = asfloat((uint32_t)w12);
        const float x35 = asfloat((uint32_t)(w12 >> 32));
        const float x36 = asfloat((uint32_t)w1);
        const float x37 = asfloat((uint32_t)(w1 >> 32));
        const float x38 = asfloat((uint32_t)w5);
        const float x39 = asfloat((uint32_t)(w5 >> 32));
        const float x40 = asfloat((uint32_t)w2);
        const float x41 = asfloat((uint32_t)(w2 >> 32));
        const float x42 = asfloat((uint32_t)w13);
        const float x43 = asfloat((uint32_t)(w13 >> 32));
        const float x44 = asfloat((uint32_t)w3);
        const float x45 = asfloat((uint32_t)(w3 >> 32));
        const float x46 = vuadd(vuadd(vuadd(vumul(fin(x37), x30), vumul(fin(x41), x31)), vumul(fin(x45), x32)), vumul(1.0f, x33));
        at<float>(fr + 16) = x34;
        at<float>(fr + 20) = x35;
        at<float>(fr + 24) = x36;
        at<float>(fr + 28) = x37;
        at<float>(fr + 32) = x38;
        at<float>(fr + 36) = x39;
        at<float>(fr + 40) = x40;
        at<float>(fr + 44) = x41;
        at<float>(fr + 48) = x42;
        at<float>(fr + 52) = x43;
        at<float>(fr + 56) = x44;
        at<float>(fr + 60) = x45;
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x38), x31)), vumul(fin(x42), x32)), vumul(0.0f, x33));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x39), x31)), vumul(fin(x43), x32)), vumul(0.0f, x33));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x40), x31)), vumul(fin(x44), x32)), vumul(0.0f, x33));
        at<float>(fr + 76) = vuadd(vusub(x46, x46), 1.0f);
        const uint32_t p9 = at<int32_t>(p4 + 308);
        const float x47 = fin(at<float>(p9));
        const float x48 = fin(at<float>(p9 + 4));
        const float x49 = fin(at<float>(p9 + 8));
        const float x50 = fin(at<float>(p9 + 12));
        const float x51 = at<float>(fr + 20);
        const float x52 = at<float>(fr + 24);
        const float x53 = at<float>(fr + 28);
        const float x54 = at<float>(fr + 36);
        const float x55 = at<float>(fr + 40);
        const float x56 = at<float>(fr + 44);
        const float x57 = at<float>(fr + 52);
        const float x58 = at<float>(fr + 56);
        const float x59 = at<float>(fr + 60);
        const float x60 = at<float>(fr + 68);
        const float x61 = at<float>(fr + 72);
        const float x62 = at<float>(fr + 76);
        at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x47), vumul(fin(at<float>(fr + 32)), x48)), vumul(fin(at<float>(fr + 48)), x49)), vumul(fin(at<float>(fr + 64)), x50));
        at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(fin(x60), x50));
        at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(fin(x61), x50));
        at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(fin(x62), x50));
        at<int32_t>(fr + 4) = 0;
        const float x63 = fin(at<float>(fr));
        const float x64 = fin(at<float>(fr + 4));
        const float x65 = fin(at<float>(fr + 8));
        const float x66 = at<float>(fr + 12);
        const float x67 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65))));
        at<float>(fr) = vumul(x63, x67);
        at<float>(fr + 4) = vumul(x64, x67);
        at<float>(fr + 8) = vumul(x65, x67);
        at<float>(fr + 12) = x66;
        const float x68 = at<float>(fr);
        const float x69 = at<float>(fr + 8);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w2);
        vu.hset(15, w4);
        float x70{};
        slot::iosGetATan2fExact(x68, x69, fr, x70, nd, 0x14501c4u);
        const float x71 = fin(x70);
        const float x72 = calcProgRotRatio(x70, (float)asint(at<float>(p5 + 116)) * 0.017453292f, g::f32_014657e0, fin(at<float>(p3 + 1836)) * 0.017453292f, at<float>(p5 + 120));
        uint32_t n2{};
        if (fin(x72) == 0.0f)
            n2 = linkhi<0x145020cu>();
        else if (0.052359875f >= x71)
        {
            if (x71 >= -0.052359875f)
                n2 = linkhi<0x1450264u>();
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450268u, 0x1450270u>()) + 4), fr, xd, nd, 0x145027cu);
                slot::SCRCharaTurnDirectInput(n1, -x72, fr, xd, nd, 0x1450288u);
                n2 = linkhi<0x1450288u>();
            }
        }
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450224u, 0x145022cu>()) + 4), fr, xd, nd, 0x1450238u);
            slot::SCRCharaTurnDirectInput(n1, x72, fr, xd, nd, 0x1450244u);
            n2 = linkhi<0x1450248u>();
        }
        w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n2 + linklo<0x1450290u>()) + 4), fr, x7, nd, 0x145029cu);
        w7 = w2;
        w8 = w4;
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    r_f0 = x7;
    return w9;
}

// SCRFuncAttackCancelForTwoBoneRay (0x14502e0)
uint64_t SCRFuncAttackCancelForTwoBoneRay(int32_t n1, uint64_t w1, uint64_t w2, gptr<S9349> p1, gptr<S9350> p2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t n3 = p1->i32_0000;
    at<uint64_t>(fr + 64) = w1;
    const int32_t n4 = n3 & 0x3ffffu;
    at<uint64_t>(fr + 72) = w2;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const uint32_t n5 = p2->i32_0000;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n6));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    tick(8);
    const int32_t n7 = _SCRGetCollisionTwoBoneRay(fr, at<int32_t>(p4 + 8), at<int32_t>(p6 + 8), g::a_01465888, n1, g::a_01453168, fr + 64, fr);
    uint64_t w3{};
    if (n7 == 0)
        w3 = 0x30000ull;
    else
    {
        const uint32_t n8 = at<int32_t>(n2);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n9));
        uint32_t p8{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        if (p8 == 0)
            return sx64(p8);
        const int32_t n10 = at<int32_t>(p8 + 4);
        uint32_t nd{};
        float xd{};
        w3 = slot::CharaCtrlSetScriptCtrlStatus(n1, n10, fr, xd, nd, 0x1450458u);
    }
    return w3;
}

// SCRFuncAttackCancelForOneBoneRay (0x1450470)
uint64_t SCRFuncAttackCancelForOneBoneRay(int32_t n1, uint64_t w1, uint64_t w2, gptr<S9351> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const float x5 = fin(x1);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = at<int32_t>(sp);
    const int32_t n4 = n2 & 0x3ffffu;
    at<uint64_t>(fr + 96) = w1;
    at<uint64_t>(fr + 104) = w2;
    at<float>(fr + 128) = x2;
    at<float>(fr + 132) = x3;
    at<float>(fr + 136) = x4;
    at<float>(fr + 140) = 1.0f;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 144, fr + 112, n1, at<int32_t>(p3 + 8), 1, fr, xd, nd, 0x1450534u);
    const float x6 = fin(at<float>(fr + 128));
    const float x7 = fin(at<float>(fr + 132));
    const float x8 = fin(at<float>(fr + 136));
    const float x9 = fin(at<float>(fr + 140));
    const float x10 = at<float>(fr + 116);
    const float x11 = at<float>(fr + 120);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = fin(at<float>(fr + 156));
    const float x16 = vumul(fin(at<float>(fr + 148)), x14);
    const float x17 = vumul(fin(at<float>(fr + 152)), x12);
    const float x18 = vumul(fin(at<float>(fr + 144)), x13);
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vuadd(x18, vumul(x21, x14));
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x20, x24);
    const float x29 = vumul(x21, x22);
    const float x30 = vumul(x19, x23);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x6), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x28, vumul(x22, x15)), x8)), vumul(fin(at<float>(fr + 112)), x9));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x6), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x7)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x8)), vumul(fin(x10), x9));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x6), vumul(vusub(x30, vumul(x24, x15)), x7)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x8)), vumul(fin(x11), x9));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
    const float x31 = g::f32_001e0fb4;
    const float x32 = g::f32_001e0fb8;
    const float x33 = g::f32_001e0fbc;
    at<float>(fr + 160) = vumul(fin(g::f32_001e0fb0), x5);
    at<float>(fr + 164) = vumul(fin(x31), x5);
    at<float>(fr + 168) = vumul(fin(x32), x5);
    at<float>(fr + 172) = x33;
    const float x34 = at<float>(fr + 164);
    const float x35 = at<float>(fr + 168);
    const float x36 = at<float>(fr + 172);
    const float x37 = at<float>(fr + 132);
    const float x38 = at<float>(fr + 136);
    at<float>(fr + 160) = vuadd(fin(at<float>(fr + 160)), fin(at<float>(fr + 128)));
    at<float>(fr + 164) = vuadd(fin(x34), fin(x37));
    at<float>(fr + 168) = vuadd(fin(x35), fin(x38));
    at<float>(fr + 172) = x36;
    const float x39 = fin(-x1);
    at<float>(fr + 172) = 1.0f;
    const float x40 = g::f32_001e0fb4;
    const float x41 = g::f32_001e0fb8;
    const float x42 = g::f32_001e0fbc;
    at<float>(fr + 176) = vumul(fin(g::f32_001e0fb0), x39);
    at<float>(fr + 180) = vumul(fin(x40), x39);
    at<float>(fr + 184) = vumul(fin(x41), x39);
    at<float>(fr + 188) = x42;
    const float x43 = at<float>(fr + 180);
    const float x44 = at<float>(fr + 184);
    const float x45 = at<float>(fr + 188);
    const float x46 = at<float>(fr + 132);
    const float x47 = at<float>(fr + 136);
    at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 128)));
    at<float>(fr + 180) = vuadd(fin(x43), fin(x46));
    at<float>(fr + 184) = vuadd(fin(x44), fin(x47));
    at<float>(fr + 188) = x45;
    at<float>(fr + 188) = 1.0f;
    at<int32_t>(fr) = fr + 96;
    vu.set(73, x10);
    vu.set(74, x11);
    vu.set(75, 1.0f);
    float x48{};
    const int32_t n5 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 160, fr + 176, g::a_01465888, 0, 0, 0, g::a_01453168, fr, x48, nd, 0x1450654u);
    uint64_t w3{};
    if (n5 == 0)
        w3 = 0x30000ull;
    else
    {
        const uint32_t n6 = at<int32_t>(n3);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n7));
        uint32_t p5{};
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 == 0)
        {
            r_f0 = x48;
            return sx64(p5);
        }
        w3 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p5 + 4), fr, x48, nd, 0x14506c8u);
    }
    r_f0 = x48;
    return w3;
}

// SCRFuncResetVolumeTime0 (0x14506e8)
uint32_t SCRFuncResetVolumeTime0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14506f8u);
    at<int32_t>(p1 + 16556) = 0;
    return p1;
}

// SCRFuncVolumeTime0Main (0x1450708)
int32_t SCRFuncVolumeTime0Main(int32_t n1, gptr<S4385> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450728u);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p2 + 16508) + 308));
    at<q128>(fr + 96) = q1;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    uint64_t w1{};
    if (n4 == 0)
        w1 = q1.hi;
    else
    {
        vu.hset(2, q1.hi);
        tick(8);
        const int32_t n5 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, p1, fr + 96, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        w1 = vu.hget(2);
        if (n5 != 0)
        {
            at<float>(p2 + 16556) = fin(at<float>(p2 + 16556)) + fin(g::f32_014657e0);
            n4 = 21364736;
            vu.hset(2, w1);
            return n4;
        }
        n4 = 21364736;
    }
    at<int32_t>(p2 + 16556) = 0;
    vu.hset(2, w1);
    return n4;
}

// SCRFuncConditionSendKey (0x14507f0)
uint64_t SCRFuncConditionSendKey(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::execCondition(n1, n2, x1, x2, x3, x4, x5, fr, xd, nd, 0x1450810u);
    if (n3 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(p1);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n6));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return sx64(p3);
    const int32_t n7 = at<int32_t>(p3 + 4);
    return slot::CharaCtrlSetScriptCtrlStatus(n1, n7, fr + 32, xd, nd, 0x0u);
}

// SCRFuncSendKeyToGameObj (0x14508b0)
uint64_t SCRFuncSendKeyToGameObj(gptr<S9352> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p3 == 0)
        return sx64(p5);
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0 || p5 == 0)
        return sx64(p5);
    const int32_t n6 = at<int32_t>(p5 + 4);
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlSetScriptCtrlStatus(n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncSetDispFlagGameObj (0x1450998)
int32_t SCRFuncSetDispFlagGameObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S9353> p1, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n8 = at<int32_t>(p3 + 8);
    if (n8 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    return slot::SetLayoutObjAccessSwitch(n8, n1, n2, n3, n4, p2, n5, n6, fr + 16, xd, nd, 0x0u);
}

// SCRFuncOutsideSendKeyToGameObj (0x1450a08)
uint64_t SCRFuncOutsideSendKeyToGameObj(gptr<S9354> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const int32_t n2 = at<int32_t>(sp);
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    if (p3 == 0)
        return sx64(p5);
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0 || p5 == 0)
        return sx64(p5);
    const int32_t n6 = at<int32_t>(p5 + 4);
    return CharaCtrlSetOutsideScriptCtrlStatus(n5, n6, fr + 16);
}

// SCRFuncResetKeyToGameObj (0x1450af0)
int32_t SCRFuncResetKeyToGameObj(gptr<S9355> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return p3;
    const int32_t n2 = at<int32_t>(p3 + 8);
    if (n2 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr + 16, xd, nd, 0x0u);
}

// SCRFuncSetGpCalcDist (0x1450bd0)
void SCRFuncSetGpCalcDist(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450be4u);
    setGpCalcDist(n2, x1);
}

// SCRFuncInputRotateMotionKey (0x1450c00)
uint64_t SCRFuncInputRotateMotionKey(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(115);
    const uint32_t fr = sp - 128;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450c24u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1450c30u);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x1450c3cu);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = fin(at<float>(p3 + 1148));
    const float x8 = vumul(fin(at<float>(p3 + 1140)), x6);
    const float x9 = vumul(fin(at<float>(p3 + 1144)), x4);
    const float x10 = vumul(fin(at<float>(p3 + 1136)), x5);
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
    const float x23 = at<float>(p4 + 4);
    const float x24 = at<float>(p4 + 8);
    at<float>(fr + 48) = at<float>(p4);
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
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x30 = asfloat((uint32_t)w3);
    const float x31 = asfloat((uint32_t)(w3 >> 32));
    const float x32 = asfloat((uint32_t)w6);
    const float x33 = asfloat((uint32_t)(w6 >> 32));
    const float x34 = asfloat((uint32_t)w4);
    const float x35 = asfloat((uint32_t)(w4 >> 32));
    const float x36 = asfloat((uint32_t)w7);
    const float x37 = asfloat((uint32_t)(w7 >> 32));
    const float x38 = asfloat((uint32_t)w5);
    const float x39 = asfloat((uint32_t)(w5 >> 32));
    const float x40 = asfloat((uint32_t)w8);
    const float x41 = asfloat((uint32_t)(w8 >> 32));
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
    const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    const float x43 = fin(at<float>(p5));
    const float x44 = fin(at<float>(p5 + 4));
    const float x45 = fin(at<float>(p5 + 8));
    const float x46 = fin(at<float>(p5 + 12));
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
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    float x66{};
    const int32_t n2 = slot::iosGetATan2fExact(x64, x65, fr, x66, nd, 0x1450d9cu);
    const float x67 = fin(x66);
    const float x68 = fin(x1) * 0.017453292f;
    float x69{};
    uint64_t w10{};
    if (x68 >= x67)
    {
        x69 = -x68;
        if (x67 >= x69)
        {
            r_f0 = x69;
            return sx64(n2);
        }
        w10 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450de8u, 0x1450df0u>()) + 4), fr, x69, nd, 0x1450dfcu);
        r_f0 = x69;
        return w10;
    }
    w10 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450dbcu, 0x1450dc0u>()) + 4), fr, x69, nd, 0x1450dccu);
    r_f0 = x69;
    return w10;
}

// SCRFuncInputRotateMotionKeyToNextPoint (0x1450e18)
uint64_t SCRFuncInputRotateMotionKeyToNextPoint(int32_t n1, float x1, uint32_t sp)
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
    const uint32_t fr = sp - 128;
    const float x3 = fin(x2);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1450e3cu);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1450e48u);
    const int32_t n3 = slot::getPassageWork(n2, 0, xd, nd, 0x1450e58u);
    uint64_t w9{};
    if (n3 == 0)
        w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1451028u, 0x145102cu>()) + 4), fr, xd, nd, 0x1451038u);
    else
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
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q3.lo | w10 << 32;
        w2 = q3.lo >> 32 | w10 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q3.hi | w11 << 32;
        w4 = q3.hi >> 32 | w11 >> 32 << 32;
        const float x30 = asfloat((uint32_t)w12);
        const float x31 = asfloat((uint32_t)(w12 >> 32));
        const float x32 = asfloat((uint32_t)w1);
        const float x33 = asfloat((uint32_t)(w1 >> 32));
        const float x34 = asfloat((uint32_t)w5);
        const float x35 = asfloat((uint32_t)(w5 >> 32));
        const float x36 = asfloat((uint32_t)w2);
        const float x37 = asfloat((uint32_t)(w2 >> 32));
        const float x38 = asfloat((uint32_t)w13);
        const float x39 = asfloat((uint32_t)(w13 >> 32));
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
        const int32_t n4 = slot::iosGetATan2fExact(x64, x65, fr, x66, nd, 0x1450fbcu);
        const float x67 = fin(x66);
        const float x68 = fin(x1) * 0.017453292f;
        if (x68 >= x67)
        {
            if (x67 >= -x68)
            {
                w7 = w2;
                w8 = w4;
                w9 = sx64(n4);
            }
            else
            {
                w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1451008u, 0x1451010u>()) + 4), fr, xd, nd, 0x145101cu);
                w7 = w2;
                w8 = w4;
            }
        }
        else
        {
            w9 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x1450fdcu, 0x1450fe0u>()) + 4), fr, xd, nd, 0x1450fecu);
            w7 = w2;
            w8 = w4;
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
    return w9;
}

// SCRFuncStartStageLayoutLWS (0x1451058)
int32_t SCRFuncStartStageLayoutLWS(int32_t n1, int32_t n2, gptr<S9356> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n3 = p1->i32_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    tick(8);
    const int32_t n5 = _SCRStartLWS(at<int32_t>(p3 + 72), -1, n1, 0, fr);
    if (n2 == 0)
        return n5;
    const int32_t n6 = at<int32_t>(p3 + 72);
    return setGameFlagForGameObj(n6, fr + 32);
}

// SCRFuncStartGameObjectLWS (0x1451110)
int32_t SCRFuncStartGameObjectLWS(int32_t n1, int32_t n2, gptr<S9357> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n5 = at<int32_t>(p3 + 8);
    int32_t n4{};
    if (n5 == 0)
        n4 = 1966080;
    else
    {
        tick(8);
        n4 = _SCRStartLWS(n5, -1, n1, 0, fr);
        if (n2 == 0)
            return n4;
        const int32_t n6 = at<int32_t>(p3 + 8);
        n4 = setGameFlagForGameObj(n6, fr);
    }
    return n4;
}

// SCRFuncStartGameObjectLWSCheckStatus (0x14511b0)
int32_t SCRFuncStartGameObjectLWSCheckStatus(int32_t n1, int32_t n2, gptr<S9358> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n5 = at<int32_t>(p3 + 8);
    if (n5 == 0)
        return 1966080;
    tick(8);
    const uint32_t p4 = GetScriptAnimationClass(n5);
    int32_t n4{};
    if (n1 == at<int8_t>(p4 + 868))
        n4 = p4;
    else
    {
        tick(8);
        n4 = _SCRStartLWS(at<int32_t>(p3 + 8), -1, n1, 0, fr);
        if (n2 == 0)
            return n4;
        const int32_t n6 = at<int32_t>(p3 + 8);
        n4 = setGameFlagForGameObj(n6, fr);
    }
    return n4;
}

// SCRFuncStartEventDemo (0x1451278)
int32_t SCRFuncStartEventDemo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S6776> p1, gptr<S6777> p2, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n6 = at<int32_t>(sp);
    float x9{}, xd{};
    uint32_t nd{};
    if (n2 == 0)
        x9 = x4;
    else
    {
        const int32_t n7 = slot::_gameFlagChk(n2, xd, nd, 0x14512ecu);
        if (n7 != 0)
            return n7;
    }
    const int32_t n8 = slot::execCondition(n1, n5, x9, x5, x6, x7, x8, fr, xd, nd, 0x1451300u);
    if (n8 == 0)
        return 196608;
    const int32_t n9 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n9));
    int32_t n10{};
    if (p3 == 0)
        n10 = 0;
    else
        n10 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const uint32_t n11 = p2->i32_0000;
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p4 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n12));
    int32_t n13{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n13 = at<int32_t>(p4 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n13 = 0;
    const float x10 = asfloat((uint32_t)toint(x4));
    at<float>(sp + 8) = x10;
    at<int32_t>(sp) = n4;
    return createScrEventDemoManager(n1, n10, n3, n13, n2, toint(x2), n6, toint(x3), x10, x1, fr + 128, xd);
}

// SCRFuncBootBoss (0x1451640)
int32_t SCRFuncBootBoss(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::bossStatStartDemo(sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// SCRFuncSetGameFlagByGameObj (0x1451658)
int32_t SCRFuncSetGameFlagByGameObj(gptr<S9359> p1)
{
    const int32_t n1 = p1->i32_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    if (p3 == 0)
        return 1966080;
    const int32_t n2 = at<int32_t>(p3 + 8);
    if (n2 == 0)
        return n2;
    const uint32_t n3 = at<int32_t>(p3 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n4));
    int32_t n5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n5 = at<int32_t>(p4 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 196608;
    const uint32_t n6 = at<int32_t>(p3 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n7));
    int32_t n8{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagSet(n8);
}

// SCRFuncSetGameFlag (0x1451790)
int32_t SCRFuncSetGameFlag(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    return slot::_gameFlagSet(n1, xd, nd, 0x0u);
}

// SCRFuncClsGameFlag (0x14517a8)
int32_t SCRFuncClsGameFlag(int32_t n1)
{
    return _gameFlagCls(n1);
}

// SCRFuncSetMyselfMotionSpeedRatio (0x14517c0)
int32_t SCRFuncSetMyselfMotionSpeedRatio(int32_t n1, float x1)
{
    return SCRSetCharaMotionPlaySpeedRatio(n1, x1);
}

// SCRFuncSetAttakIKPosForMotionCheck (0x14517d8)
uint64_t SCRFuncSetAttakIKPosForMotionCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x14517f8u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451804u);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6{};
    if (p2 == 0)
        n6 = 0;
    else if (p2 == g::i32_001e0ed4)
        n6 = 0;
    else
        n6 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    const int32_t n7 = at<int32_t>(n3 + 448);
    if (n6 != n7)
        return sx64(n7);
    const uint64_t w1 = updateAttackWaistIKWork(n1, at<int32_t>(at<int32_t>(p1 + 16508) + 308));
    return w1;
}

// SCRFuncParentRelateInit (0x1451890)
int32_t SCRFuncParentRelateInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14518a0u);
    at<int32_t>(p1 + 16604) = 0;
    at<int32_t>(p1 + 16600) = 0;
    return p1 + 16600;
}

// SCRFuncParentRelateMain (0x14518b8)
uint64_t SCRFuncParentRelateMain(int32_t n1, gptr<S9361> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14518ecu);
    float x1 = at<float>(p2 + 16600);
    const uint32_t p3 = at<int32_t>(p2 + 16604);
    const float x2 = fin(x1) + fin(g::f32_014657e0);
    at<float>(p2 + 16600) = x2;
    if (p3 != 0)
    {
        x1 = at<float>(p3 + 28);
        if (fin(x1) > x2)
            return sx64(p3);
    }
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p4 == 0)
        n4 = 0;
    else
        n4 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p5 == 0)
        n6 = 0;
    else
        n6 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    int32_t n7 = 0;
    uint32_t p6 = n4;
    int32_t n8{};
    uint64_t w1{};
    for (;;)
    {
        const bool b1 = n7 < n6;
        if (!b1)
        {
            n8 = 0;
            w1 = sx64((int32_t)(b1));
            break;
        }
        const uint64_t w2 = at<uint64_t>(p6 + 8);
        if (w2 == 0xffffffffffffffffull)
        {
            w1 = at<uint64_t>(p6 + 16);
            if (w1 == w2)
            {
                n8 = p6;
                break;
            }
        }
        const int32_t n9 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x14519e4u);
        const int32_t n10 = ColCont2_IsColStatus(n9, at<uint64_t>(p6 + 8), at<uint64_t>(p6 + 16));
        if (n10 != 0)
        {
            n8 = p6;
            w1 = sx64(n10);
            break;
        }
        n7 += 1;
        p6 += 32;
    }
    if (n8 == 0)
        return w1;
    const int32_t n11 = at<int32_t>(p2 + 16600 + 4);
    if (n8 == n11)
        return sx64(n11);
    at<int32_t>(p2 + 16600) = 0;
    at<int32_t>(p2 + 16600 + 4) = n8;
    const int32_t n12 = setSCRGazeStatus(n1, p2, n8 + 24, x1, fr, xd);
    return sx64(n12);
}

// SCRFuncSetGeoAndSendKey (0x1451a58)
uint64_t SCRFuncSetGeoAndSendKey(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<float>(fr + 12) = 1.0f;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(fin(x4) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1451ae0u);
    const float x5 = fin(g::f32_001e0f40);
    const float x6 = fin(g::f32_001e0f44);
    const float x7 = fin(g::f32_001e0f48);
    const float x8 = fin(g::f32_001e0f4c);
    const float x9 = fin(at<float>(fr + 32));
    const float x10 = fin(at<float>(fr + 36));
    const float x11 = fin(at<float>(fr + 40));
    const float x12 = fin(at<float>(fr + 44));
    at<float>(fr + 16) = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
    at<float>(fr + 20) = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
    at<float>(fr + 24) = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
    at<float>(fr + 28) = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    tick(8);
    float x13 = SetObjectGeo(n1, fr + 16, fr, fr);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p3{};
    int32_t n4{};
    if (p2 == 0)
    {
        p3 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p2 == g::i32_001e0ed4)
        {
            p3 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            p3 = at<int32_t>(p2 + 16) + n4;
        }
    }
    if (p3 == 0)
    {
        r_f0 = x13;
        return sx64(n4);
    }
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p3 + 4), fr, x13, nd, 0x1451b90u);
    r_f0 = x13;
    return w1;
}

// SCRFuncCheckColAndSendKey (0x1451bb0)
uint64_t SCRFuncCheckColAndSendKey(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1451bf4u);
    const int32_t n3 = slot::getPassageWork(n2, 0, xd, nd, 0x1451c00u);
    if (n3 == 0)
        return sx64(n3);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1451c14u);
    at<q128>(fr + 16) = at<q128>(at<int32_t>(p2 + 308));
    q128 q1 = at<q128>(n3);
    at<int32_t>(fr) = fr + 128;
    at<q128>(fr + 32) = q1;
    at<uint64_t>(fr + 128) = w2;
    at<uint64_t>(fr + 136) = w3;
    vu.hset(2, q1.hi);
    const int32_t n4 = slot::ClipCollisionDirectCallBack(fr + 48, fr + 16, fr + 32, g::a_01465888, 0, 0, 0, g::a_014531a8, fr, xd, nd, 0x1451c68u);
    uint64_t w4{};
    if (n4 == 0)
        w4 = sx64(n4);
    else
    {
        const float x2 = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr + 112)));
        const float x3 = vusub(fin(at<float>(fr + 20)), fin(at<float>(fr + 116)));
        const float x4 = vusub(fin(at<float>(fr + 24)), fin(at<float>(fr + 120)));
        const float x5 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4))));
        if (fin(x1) < x5)
            return sx64(asint(x5));
        const uint32_t n5 = at<int32_t>(p1);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n6));
        uint32_t n7{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n7 = 0;
        const uint64_t w5 = slot::nico_GetGeometryPointerAttr(fr + 48, fr, xd, nd, 0x1451d14u);
        w4 = (w5 & w2) >> 47;
        const uint64_t w6 = w4 - (uint64_t)((int64_t)w3 >> 47);
        if (n7 != 0)
        {
            const bool b1 = (int64_t)w6 < (int64_t)w1;
            const int32_t n8 = (int32_t)(b1);
            if ((int64_t)w6 < 0)
                w4 = sx64(n8);
            else
            {
                if (!b1)
                    return sx64(n8);
                const int32_t n9 = at<int32_t>(n7 + (int32_t)w6 * 12 + 4);
                w4 = slot::CharaCtrlSetScriptCtrlStatus(n1, n9, fr, xd, nd, 0x1451d5cu);
            }
        }
    }
    return w4;
}

// SCRFuncSetAttainHitPosByWayCollision (0x1452138)
int32_t SCRFuncSetAttainHitPosByWayCollision(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452150u);
    tick(8);
    const int32_t n2 = getHitPosWayCollision(p1, fr, at<int32_t>(at<int32_t>(p1 + 16508) + 308), x1, fr, xd);
    if (n2 == 0)
        return n2;
    return setAttainmentPos(p1, fr);
}

// SCRFuncSetAttainPointPosForEventID (0x1452198)
int32_t SCRFuncSetAttainPointPosForEventID(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14521b0u);
    const int32_t n4 = getPointPosFromEvent(n3, n2, fr);
    if (n4 == 0)
        return n4;
    return setAttainmentPos(n3, fr);
}

// SCRFuncSetAngryValue (0x14521f0)
uint32_t SCRFuncSetAngryValue(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452204u);
    at<float>(p1 + 16632) = x1;
    return p1;
}

// SCRFuncAddAngryValue (0x1452218)
uint32_t SCRFuncAddAngryValue(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145222cu);
    const float x2 = fin(at<float>(p1 + 16632)) + fin(x1);
    at<float>(p1 + 16632) = x2;
    r_f0 = x2;
    return p1;
}

// SCRFuncSetOrientCheckWork (0x1452248)
int32_t SCRFuncSetOrientCheckWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452264u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    at<int32_t>(p2 + 16568) = n5;
    const uint32_t n6 = at<int32_t>(n2);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
    {
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        at<int32_t>(p2 + 16572) = n8;
        return n8;
    }
    n8 = 0;
    at<int32_t>(p2 + 16572) = n8;
    return n8;
}

// SCRFuncSetAutoBossGazePos (0x1452340)
int32_t SCRFuncSetAutoBossGazePos()
{
    return GAMEUTIL_set_auto_get_flag_boss_interest_position(1);
}

// SCRFuncForceSetPerceptionWork (0x1452358)
uint64_t SCRFuncForceSetPerceptionWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, x1, nd, 0x145236cu);
    float xd{};
    return forceSetPerceptionWork(n2, n2 + 16432, x1, xd);
}

// SCRFuncForceRenewLastPos (0x1452388)
uint64_t SCRFuncForceRenewLastPos(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145239cu);
    return forceRenewLastPosPerceptionWork(n2 + 16432);
}

// SCRFuncResetWormCtrlParam (0x14523b8)
int32_t SCRFuncResetWormCtrlParam(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14523ccu);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    return resetVelocityWormCtrlWork(p1 + 15632);
}

// SCRFuncSetRotColCheckWormCtrlParam (0x1452400)
int32_t SCRFuncSetRotColCheckWormCtrlParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452414u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setRotColCheckWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSetMiddleTargetWormCtrlParam (0x1452448)
int32_t SCRFuncSetMiddleTargetWormCtrlParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145245cu);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setMiddleTargetWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSetAcceleParamWormCtrlParam (0x1452490)
int32_t SCRFuncSetAcceleParamWormCtrlParam(int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14524b8u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setAttainSpeedWormCtrlWork(p1 + 15632, x1, xd);
    setAcceleParamWormCtrlWork(p1 + 15632, x2, x3);
    return 0;
}

// SCRFuncResetAcceleParamWormCtrlParam (0x1452520)
int32_t SCRFuncResetAcceleParamWormCtrlParam(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452534u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    const uint32_t p2 = slot::GetScriptClass(n1, fr, xd, nd, 0x1452554u);
    const uint32_t p3 = at<int32_t>(p2 + 68);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    const uint32_t p5 = p4 == 0 || p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    setAcceleParamWormCtrlWork(p1 + 15632, at<float>(p5 + 12), at<float>(p5 + 16));
    return 0;
}

// SCRFuncSetSearchRadius (0x14525c0)
int32_t SCRFuncSetSearchRadius(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14525d4u);
    float x2{};
    const int32_t n3 = setSearchRadius(n2, x1, x2);
    r_f0 = x2;
    return n3;
}

// SCRFuncResetSearchRadius (0x14525f0)
int32_t SCRFuncResetSearchRadius(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452600u);
    float x1{};
    const int32_t n3 = setSearchRadius(n2, fsqrt(g::f32_0146ca5c), x1);
    r_f0 = x1;
    return n3;
}

// SCRFuncSetSpeedByHorseForWormCtrl (0x1452620)
int32_t SCRFuncSetSpeedByHorseForWormCtrl(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465904, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1452660u);
    const float x4 = fin(getHorseInterpSpeed(n8, fr));
    float x5{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, x5, nd, 0x1452674u);
    int32_t n9{};
    if (at<int32_t>(p1 + 16528) != 3)
        n9 = 3;
    else
    {
        const int32_t n10 = slot::execCondition(n1, n6, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1452694u);
        if (n10 != 0 && fin(x1) <= x4)
        {
            tick(8);
            n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x4 * fin(x3), x5);
            r_f0 = x5;
            return n9;
        }
        tick(8);
        n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x2, x5);
    }
    r_f0 = x5;
    return n9;
}

// SCRFuncSetObstacleWormCtrl (0x14526f0)
int32_t SCRFuncSetObstacleWormCtrl(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452704u);
    if (at<int32_t>(p1 + 16528) != 3)
        return 3;
    setObstacleWormCtrlWork(p1 + 15632, n2);
    return 0;
}

// SCRFuncSetWorkIKAttainVector (0x1452738)
uint64_t SCRFuncSetWorkIKAttainVector(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452754u);
    const int32_t n2 = slot::getPassageWork(p1, 0, xd, nd, 0x1452764u);
    if (at<int32_t>(p1 + 16528) != 3 || n2 == 0)
        return 3ull;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1452788u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x1 = at<float>(n2 + 4);
    const float x2 = at<float>(n2 + 8);
    const float x3 = at<float>(n2 + 12);
    const float x4 = at<float>(p3 + 4);
    const float x5 = at<float>(p3 + 8);
    const float x6 = at<float>(p3 + 12);
    at<float>(fr) = vusub(fin(at<float>(n2)), fin(at<float>(p3)));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    const float x7 = fin(at<float>(fr));
    const float x8 = fin(at<float>(fr + 4));
    const float x9 = fin(at<float>(fr + 8));
    const float x10 = at<float>(fr + 12);
    const float x11 = vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)));
    const float x12 = vursqrt(1.0f, x11);
    at<float>(fr) = vumul(x7, x12);
    at<float>(fr + 4) = vumul(x8, x12);
    at<float>(fr + 8) = vumul(x9, x12);
    at<float>(fr + 12) = x10;
    at<float>(fr + 12) = 1.0f;
    vu.set(31, x11);
    slot::GetQuaternionByAxisDirZY(fr + 16, fr, g::a_001e0fb0, fr, xd, nd, 0x14527e4u);
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = fin(at<float>(fr + 20));
    const float x15 = fin(at<float>(fr + 24));
    const float x16 = fin(at<float>(fr + 28));
    const float x17 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vuadd(vumul(vusub(vusub(0.0f, vumul(x14, x14)), vumul(x15, x15)), x17), 1.0f);
    at<float>(fr + 4) = vumul(vuadd(0.0f, vusub(vumul(x14, x13), vumul(x16, x15))), x17);
    at<float>(fr + 8) = vumul(vuadd(vumul(x13, x15), vumul(x14, x16)), x17);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const int32_t n3 = getWormIKWork(n1, fr);
    const uint64_t w1 = setWormIKAttainXVector(n3, fr);
    return w1;
}

// SCRFuncSetDistByHorseForWormCtrl (0x1452858)
int32_t SCRFuncSetDistByHorseForWormCtrl(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465904, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x145289cu);
    tick(8);
    float x4 = getHorseInterpSpeed(n8, fr);
    const float x5 = fin(x4);
    float x6{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, x6, nd, 0x14528b0u);
    int32_t n9{};
    if (at<int32_t>(p1 + 16528) != 3)
        n9 = 3;
    else
    {
        const int32_t n10 = slot::execCondition(n1, n6, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x14528d4u);
        if (n10 != 0 && fin(x1) <= x5)
        {
            const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14528f0u);
            const uint32_t p3 = at<int32_t>(p2 + 308);
            const uint32_t p4 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
            const float x7 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
            const float x8 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
            const float x9 = vusqrt(vuadd(vumul(x7, x7), vumul(x8, x8))) - fin(x3);
            if (1.0f < fabs_(x9))
                x4 = 0.0f >= x9 ? x5 * 0.79999995f : x5 * 1.1999999f;
            tick(8);
            n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x4, x6);
            r_f0 = x6;
            return n9;
        }
        tick(8);
        n9 = setAttainSpeedWormCtrlWork(p1 + 15632, x2, x6);
    }
    r_f0 = x6;
    return n9;
}

// SCRFuncSetAttainPosForEscapeToPlayer (0x14529b8)
int32_t SCRFuncSetAttainPosForEscapeToPlayer(int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, n6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, n11{}, p13{}, p14{}, p15{}, p16{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{};
    bool b1{};
    x3 = fin(x2);
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452a00u);
    at<int32_t>(fr + 64) = 0;
    tick(8);
    p2 = getPathInfo(p1);
    p3 = at<int32_t>(at<int32_t>(p1 + 16508) + 316);
    x4 = fin(at<float>(p3));
    x5 = fin(at<float>(p3 + 4));
    x6 = fin(at<float>(p3 + 8));
    x7 = fin(at<float>(p3 + 12));
    x8 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vusub(vumul(x6, x4), vumul(x7, x5)), x8);
    at<float>(fr + 4) = vumul(vuadd(vumul(x6, x5), vumul(x4, x7)), x8);
    at<float>(fr + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x4, x4)), vumul(x5, x5)), x8), 1.0f);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    n2 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1452a68u);
    w1 = vu.hget(2);
    if (n2 != 0)
    {
        at<int32_t>(fr + 64) = 1;
        n3 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1452a7cu);
        w1 = vu.hget(2);
        p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1452a84u);
        p5 = at<int32_t>(p4 + 308);
        p6 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        x9 = at<float>(p5 + 4);
        x10 = at<float>(p5 + 8);
        x11 = at<float>(p5 + 12);
        x12 = at<float>(p6 + 4);
        x13 = at<float>(p6 + 8);
        x14 = at<float>(p6 + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
        at<float>(fr + 20) = vusub(fin(x9), fin(x12));
        at<float>(fr + 24) = vusub(fin(x10), fin(x13));
        at<float>(fr + 28) = vusub(fin(x11), fin(x14));
        x15 = fin(at<float>(fr + 16));
        x16 = fin(at<float>(fr + 20));
        x17 = fin(at<float>(fr + 24));
        x18 = at<float>(fr + 28);
        x19 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17))));
        at<float>(fr + 16) = vumul(x15, x19);
        at<float>(fr + 20) = vumul(x16, x19);
        at<float>(fr + 24) = vumul(x17, x19);
        at<float>(fr + 28) = x18;
        at<float>(fr + 28) = 1.0f;
    }
    n4 = slot::iosGetCosf(fin(x1) * 0.017453292f, x20, nd, 0x1452aecu);
    x21 = fin(x20);
    n5 = at<int32_t>(p2 + 144);
    x22 = g::f32_0146ca60;
    if (n5 > 0)
    {
        at<int32_t>(fr + 68) = p2 + 4;
        n6 = 0;
        n7 = 0;
        for (;;)
        {
            tick(32);
            p7 = at<int32_t>(at<int32_t>(fr + 68) + n6);
            n8 = at<int32_t>(at<int32_t>(p2 + n6) + 28);
            if (p7 != 0 && at<int32_t>(p7) != 0)
            {
                n9 = 0;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w1);
                    n10 = slot::getPointDataByAreaIdx(p1, n9, n8, fr, xd, nd, 0x1452b5cu);
                    p8 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
                    x23 = at<float>(n10 + 4);
                    x24 = at<float>(n10 + 8);
                    x25 = at<float>(n10 + 12);
                    x26 = at<float>(p8 + 4);
                    x27 = at<float>(p8 + 8);
                    x28 = at<float>(p8 + 12);
                    p9 = fr + 48;
                    at<float>(p9) = vusub(fin(at<float>(n10)), fin(at<float>(p8)));
                    at<float>(p9 + 4) = vusub(fin(x23), fin(x26));
                    at<float>(p9 + 8) = vusub(fin(x24), fin(x27));
                    at<float>(p9 + 12) = vusub(fin(x25), fin(x28));
                    p10 = fr + 48;
                    x29 = fin(at<float>(p10));
                    x30 = fin(at<float>(p10 + 4));
                    x31 = fin(at<float>(p10 + 8));
                    x32 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31))));
                    at<int32_t>(fr + 52) = 0;
                    p11 = fr + 48;
                    x33 = fin(at<float>(p11));
                    x34 = fin(at<float>(p11 + 4));
                    x35 = fin(at<float>(p11 + 8));
                    x36 = at<float>(p11 + 12);
                    x37 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35))));
                    p12 = fr + 48;
                    at<float>(p12) = vumul(x33, x37);
                    at<float>(p12 + 4) = vumul(x34, x37);
                    at<float>(p12 + 8) = vumul(x35, x37);
                    at<float>(p12 + 12) = x36;
                    at<float>(fr + 60) = 1.0f;
                    if (x3 < x32)
                    {
                        if (x32 >= fin(x22))
                        {
                            n11 = at<int32_t>(p7);
                            goto L_1452c58;
                        }
                        p13 = fr + 48;
                        p14 = fr;
                        x38 = at<float>(p14 + 12);
                        x39 = vuadd(0.0f, 1.0f);
                        x40 = vumul(fin(at<float>(p13 + 4)), fin(at<float>(p14 + 4)));
                        x41 = vumul(fin(at<float>(p13 + 8)), fin(at<float>(p14 + 8)));
                        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p13)), fin(at<float>(p14)))), vumul(x39, x40)), vumul(x39, x41))) | 0))) >= x21)
                        {
                            n11 = at<int32_t>(p7);
                            w1 = (uint64_t)(uint32_t)asint(x41) | sx64(asint(x38)) << 32;
                            goto L_1452c58;
                        }
                        if (at<int32_t>(fr + 64) == 0)
                        {
                            q1 = at<q128>(n10);
                            w2 = q1.lo;
                            w1 = q1.hi;
                        }
                        else
                        {
                            p15 = fr + 48;
                            p16 = fr + 16;
                            x42 = at<float>(p16 + 12);
                            x43 = vuadd(0.0f, 1.0f);
                            x44 = vumul(fin(at<float>(p15 + 4)), fin(at<float>(p16 + 4)));
                            x45 = vumul(fin(at<float>(p15 + 8)), fin(at<float>(p16 + 8)));
                            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p15)), fin(at<float>(p16)))), vumul(x43, x44)), vumul(x43, x45))) | 0))) >= x21)
                            {
                                n11 = at<int32_t>(p7);
                                w1 = (uint64_t)(uint32_t)asint(x45) | sx64(asint(x42)) << 32;
                                goto L_1452c58;
                            }
                            q2 = at<q128>(n10);
                            w2 = q2.lo;
                            w1 = q2.hi;
                        }
                        at<q128>(fr + 32) = q128{w2, w1};
                        x22 = x32;
                    }
                    n11 = at<int32_t>(p7);
L_1452c58:;
                    if ((uint32_t)(n9 + 1) >= n11)
                        break;
                    n9 += 1;
                }
                n5 = at<int32_t>(p2 + 144);
            }
            b1 = n7 + 1 < n5;
            if (!b1)
                break;
            n6 += 36;
            n7 += 1;
        }
        n4 = (int32_t)(b1);
    }
    if (fin(x22) == fin(g::f32_0146ca60))
    {
        vu.hset(2, w1);
        return n4;
    }
    vu.hset(2, w1);
    tick(8);
    n4 = setAttainmentPos(p1, fr + 32);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return n4;
}

// SCRFuncSegmentLoadRequestByMyself (0x1452cd8)
int32_t SCRFuncSegmentLoadRequestByMyself(int32_t n1, gptr<S7310> p1, uint32_t sp)
{
    tick(8);
    const int32_t n2 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(p1);
    if (n2 != 0)
        return n2;
    float xd{};
    return stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(p1, n1, sp, xd);
}

// SCRFuncSegmentUnloadRequest (0x1452d30)
int32_t SCRFuncSegmentUnloadRequest(gptr<S7310> p1, uint32_t sp)
{
    tick(8);
    const int32_t n1 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(p1);
    if (n1 == 0)
        return n1;
    float xd{};
    return stagemanager_unloadstageByStrptr(p1, sp, xd);
}

// SCRFuncSegmentLoadWait (0x1452d70)
int32_t SCRFuncSegmentLoadWait(gptr<S7310> p1)
{
    const int32_t n1 = stagemanager_checkstageAlreadyLoadRequestedByStrptr(p1);
    if (n1 != 0)
        return n1;
    return setLoadingCheckFunc(g::a_01365ab0, p1);
}

// SCRFuncSetPerceptionParam (0x1452db8)
void SCRFuncSetPerceptionParam(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452dccu);
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p1 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    int32_t n6{};
    if (p1 != 0 && p1 != g::i32_001e0ed4)
        n6 = at<int32_t>(p1 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
    else
        n6 = 0;
    setPerceptionParam(n3 + 16432, n6);
}

// SCRFuncChangeSegmentVariation (0x1452e48)
int32_t SCRFuncChangeSegmentVariation(int32_t n1, uint32_t sp)
{
    tick(8);
    const int32_t n2 = stagemanager_getSegmentVariation();
    if (n1 == n2)
        return n2;
    uint32_t nd{};
    float xd{};
    return slot::stagemanager_changeSegmentVariation(n1, sp, xd, nd, 0x0u);
}

// SCRFuncSetGripDamage (0x1452e88)
int32_t SCRFuncSetGripDamage(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452e9cu);
    const float x2 = g::f32_014657d0;
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return player_SetGripDamage(n2, fin(x1) * fin(x2), sp);
}

// SCRFuncSetPassageRangeData (0x1452ec0)
void SCRFuncSetPassageRangeData(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452edcu);
    setPassageRangeData(n2, x1, x2);
}

// setConditionBoss (0x1452f00)
int32_t setConditionBoss(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::execCondition(n1, n2, x1, x2, x3, x4, x5, fr, xd, nd, 0x1452f10u);
    return setConditionResultBoss(n3);
}

// setConditionHorse (0x1452f20)
int32_t setConditionHorse(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::execCondition(n1, n2, x1, x2, x3, x4, x5, fr, xd, nd, 0x1452f30u);
    return setConditionResultHorse(n3);
}

// SCRFuncSetGameWork (0x1452f40)
void SCRFuncSetGameWork(int32_t n1, int32_t n2)
{
    _gameWorkSet(n1, n2);
}

// SCRFuncSetAttainRange (0x1452f60)
uint64_t SCRFuncSetAttainRange(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1452f74u);
    return setSCRAttainRange(n3, n2, sp);
}

// SCRFuncChangedColDamageOn (0x1452f90)
uint64_t SCRFuncChangedColDamageOn(uint64_t w1, uint64_t w2, gptr<S9362> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = GetCollisionResource(n3);
    return ChangeCollisionResourceAttribute(n4, w1, w2, 8ull, 0ull, 8ull, 8ull);
}

// SCRFuncChangedColDamageOff (0x1453040)
uint64_t SCRFuncChangedColDamageOff(uint64_t w1, uint64_t w2, gptr<S9363> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = GetCollisionResource(n3);
    return ChangeCollisionResourceAttribute(n4, w1, w2, 8ull, 8ull, 8ull, 0ull);
}

// SCRFuncSetPlayerAttainDir (0x14530f0)
uint64_t SCRFuncSetPlayerAttainDir(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1453108u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1453114u);
    float x1{};
    const uint64_t w1 = setAttainmentPosAndDirPos(p2, at<int32_t>(p1 + 308), at<int32_t>(at<int32_t>(p2 + 16508) + 308), sp, x1);
    r_f0 = x1;
    return w1;
}

// SCRFuncSetCreateTempAttain (0x1453138)
void SCRFuncSetCreateTempAttain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x145314cu);
    setCreateTempAttain(n3, n2);
}

// gamecore_sub_01453168 (0x1453168)
int32_t gamecore_sub_01453168(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x145317cu);
    return (int32_t)((at<uint64_t>(p1 + 8) ^ at<uint64_t>(n2) & at<uint64_t>(p1)) < 1ull);
}

// gamecore_sub_014531A8 (0x14531a8)
int32_t gamecore_sub_014531A8(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x14531bcu);
    return (int32_t)((at<uint64_t>(n2) & at<uint64_t>(p1)) < at<uint64_t>(p1 + 8)) ^ 1;
}

// initScriptDataSystem (0x14531f0)
void initScriptDataSystem(int32_t n1, gptr<S9364> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n28{}, n29{}, n31{}, n32{}, n34{}, n35{}, n36{}, n38{}, n39{}, n40{}, n42{}, n44{}, n45{}, n47{}, n48{}, n50{}, n51{}, n52{}, n54{}, n55{}, n56{}, n57{}, n58{}, n60{}, n61{}, n62{}, n63{}, n65{}, n66{};
    uint32_t p2{}, p3{}, nd{}, p4{}, n4{}, p5{}, n7{}, p6{}, n10{}, p7{}, p8{}, p9{}, n16{}, p10{}, n19{}, p11{}, p12{}, n24{}, p13{}, p14{}, n27{}, p15{}, n30{}, p16{}, n33{}, p17{}, n37{}, p18{}, n41{}, p19{}, p20{}, n43{}, p21{}, n46{}, p22{}, n49{}, p23{}, n53{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, n59{}, p35{}, n64{}, p36{};
    float xd{};
    n2 = p1->i32_0000 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x145326cu);
    p4 = n3 + 19 & 0xfffffff0u;
    if (p3 == 0)
        return;
    at<int32_t>(p4 + 16528) = at<int32_t>(p3);
    at<int32_t>(p4 + 16760) = p3 + 52;
    at<int32_t>(p4 + 16756) = p3 + 48;
    at<int32_t>(p4 + 16764) = p3 + 40;
    at<int32_t>(p4 + 16768) = p3 + 36;
    n4 = at<int32_t>(p3 + 24);
    n5 = n4 & 0x3ffffu;
    p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 24 - n5));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    at<int32_t>(p4 + 16748) = n6;
    n7 = at<int32_t>(p3 + 28);
    n8 = n7 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 28 - n8));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n9 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n9 = 0;
    at<int32_t>(p4 + 16752) = n9;
    at<int32_t>(p4 + 16532) = 0;
    at<int32_t>(p4 + 16536) = 0;
    at<int32_t>(p4 + 16540) = 0;
    at<int32_t>(p4 + 16544) = 0;
    n10 = at<int32_t>(p3 + 16);
    n11 = n10 & 0x3ffffu;
    p7 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n11));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n12 = at<int32_t>(p7 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n12 = 0;
    if (n12 == 0)
    {
        n13 = at<int32_t>(p4 + 16544);
        n14 = 0;
    }
    else
    {
        n15 = slot::GetLayoutClass(n1, fr, xd, nd, 0x14533f4u);
        if (n15 == 0)
            p8 = 0;
        else
        {
            p9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1453404u);
            p8 = at<int32_t>(p9 + 420);
        }
        if (p8 == 0)
            n14 = 0;
        else
        {
            n16 = at<int32_t>(p8 + 16);
            n17 = n16 & 0x3ffffu;
            p10 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 16 - n17));
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n18 = at<int32_t>(p10 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n18 = 0;
            if (n18 == 0)
                n14 = 0;
            else
            {
                n19 = at<int32_t>(p8 + 16);
                n20 = n19 & 0x3ffffu;
                p11 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 16 - n20));
                if (p11 != 0 && p11 != g::i32_001e0ed4)
                    n21 = at<int32_t>(p11 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                else
                    n21 = 0;
                n22 = at<int32_t>(n21) & 0x3ffffu;
                p12 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n21 - n22));
                if (p12 == 0)
                    n23 = 0;
                else if (p12 == g::i32_001e0ed4)
                    n23 = 0;
                else
                    n23 = at<int32_t>(p12 + 16) + ((uint32_t)at<int32_t>(n21) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                if (n23 == 0)
                    n14 = 0;
                else
                {
                    n24 = at<int32_t>(n21);
                    n25 = n24 & 0x3ffffu;
                    p13 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n21 - n25));
                    if (p13 != 0 && p13 != g::i32_001e0ed4)
                        p14 = at<int32_t>(p13 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
                    else
                        p14 = 0;
                    n26 = slot::_gameFlagChk(at<int32_t>(p14 + 28), xd, nd, 0x145359cu);
                    if (n26 == 0)
                        n14 = 0;
                    else
                    {
                        n27 = at<int32_t>(p3 + 16);
                        n28 = n27 & 0x3ffffu;
                        p15 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n28));
                        if (p15 != 0 && p15 != g::i32_001e0ed4)
                            n29 = at<int32_t>(p15 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                        else
                            n29 = 0;
                        at<int32_t>(p4 + 16544) = n29;
                        n14 = 1;
                    }
                }
            }
        }
        n13 = at<int32_t>(p4 + 16544);
    }
    if (n13 != 0)
        at<int32_t>(p4 + 16792) = n14;
    else
    {
        n30 = at<int32_t>(p3 + 12);
        n31 = n30 & 0x3ffffu;
        p16 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 12 - n31));
        if (p16 != 0 && p16 != g::i32_001e0ed4)
            n32 = at<int32_t>(p16 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
        else
            n32 = 0;
        at<int32_t>(p4 + 16544) = n32;
        at<int32_t>(p4 + 16792) = n14;
    }
    if (n14 != 0)
    {
        n33 = at<int32_t>(p3 + 36);
        n34 = n33 & 0x3ffffu;
        p17 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 36 - n34));
        if (p17 != 0 && p17 != g::i32_001e0ed4)
            n35 = at<int32_t>(p17 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
        else
            n35 = 0;
        if (n35 != 0)
        {
            tick(8);
            loadRequestMotList(n1, p3 + 36, fr);
            n36 = p3 + 36;
            goto L_1453778;
        }
    }
    n37 = at<int32_t>(p3 + 32);
    n38 = n37 & 0x3ffffu;
    p18 = n38 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 32 - n38));
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n39 = at<int32_t>(p18 + 16) + (n37 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n39 = 0;
    if (n39 == 0)
        n36 = 0;
    else
    {
        tick(8);
        loadRequestMotList(n1, p3 + 32, fr);
        n36 = p3 + 32;
    }
L_1453778:;
    if (n36 != 0)
    {
        for (;;)
        {
            tick(32);
            tick(8);
            n40 = finishLoadMotList(n36, fr);
            if (n40 != 0)
                break;
            slot::scrRunM(1, fr, xd, nd, 0x1453790u);
        }
    }
    if (n14 != 0)
    {
        n41 = at<int32_t>(p3 + 20);
        n42 = n41 & 0x3ffffu;
        p19 = n42 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 20 - n42));
        if (p19 != 0 && p19 != g::i32_001e0ed4)
            p20 = at<int32_t>(p19 + 16) + (n41 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
        else
            p20 = 0;
        if (p20 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p20 + 4), fr, xd, nd, 0x1453818u);
        if (n14 != 0)
        {
            n43 = at<int32_t>(p3 + 64);
            n44 = n43 & 0x3ffffu;
            p21 = n44 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 64 - n44));
            if (p21 != 0 && p21 != g::i32_001e0ed4)
                n45 = at<int32_t>(p21 + 16) + (n43 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
            else
                n45 = 0;
            if (n45 == 0)
                goto L_145389c;
            tick(8);
            createEyeWork(n1, p3 + 64, fr);
            goto L_14538a8;
        }
    }
L_145389c:;
    tick(8);
    createEyeWork(n1, p3 + 60, fr);
L_14538a8:;
    at<int32_t>(p4 + 16548) = 0;
    at<int32_t>(p4 + 16560) = 1;
    at<int32_t>(p4 + 16552) = 0;
    n46 = at<int32_t>(p3 + 8);
    n47 = n46 & 0x3ffffu;
    p22 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n47));
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n48 = at<int32_t>(p22 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n48 = 0;
    tick(8);
    createPerceptionWork(n1, n48, fr);
    n49 = at<int32_t>(p3 + 4);
    n50 = n49 & 0x3ffffu;
    p23 = n50 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n50));
    if (p23 != 0 && p23 != g::i32_001e0ed4)
        n51 = at<int32_t>(p23 + 16) + (n49 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
    else
        n51 = 0;
    if (n51 == 0)
    {
        tick(8);
        createUserPathWorkEx(n1, p4, 0, 1.0f, 1.0f, fr);
        n52 = at<int32_t>(p4 + 16528);
    }
    else
    {
        n53 = at<int32_t>(p3 + 4);
        n54 = n53 & 0x3ffffu;
        p24 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n54));
        if (p24 != 0 && p24 != g::i32_001e0ed4)
            p25 = at<int32_t>(p24 + 16) + (n53 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
        else
            p25 = 0;
        tick(8);
        createUserPathWorkEx(n1, p4, at<int32_t>(p25 + 44), at<float>(p25), at<float>(p25 + 4), fr);
        tick(8);
        setSearchRouteMaxAngle(p4, fin(at<float>(p25 + 8)) * 0.017453292f);
        tick(8);
        setRouteMinAngle(p4, (1.8e+02f - fin(at<float>(p25 + 12))) * 0.017453292f, xd);
        tick(8);
        setPathRayWideParam(p4, toint(at<float>(p25 + 20)), at<float>(p25 + 16));
        tick(8);
        setStabilizeYPathWork(p4, at<int32_t>(p25 + 36));
        tick(8);
        setAngleStabilizeYPathWork(p4, at<int32_t>(p25 + 40));
        tick(8);
        setRayByRealColPathWork(p4, at<int32_t>(p25 + 24));
        tick(8);
        setPassageWideRayPathWork(p4, at<int32_t>(p25 + 32));
        tick(8);
        setSearchRadius(p4, at<float>(p25 + 28), xd);
        n52 = at<int32_t>(p4 + 16528);
    }
    if ((uint32_t)(n52 + 1) < 8u)
    {
        switch (n52 + 1)
        {
        case 0:
        {
            goto L_1453c34;
        }
        case 1:
        {
            p26 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453ad8u);
            tick(8);
            createFastLegCtrlWork(n1, p4 + 15632, at<int32_t>(p26 + 68), p4, fr);
            goto L_1453c34;
        }
        case 2:
        {
            p27 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b00u);
            tick(8);
            createSlowLegCtrlWork(n1, p4 + 15632, at<int32_t>(p27 + 68), fr);
            goto L_1453c34;
        }
        case 3:
        {
            p28 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b28u);
            n55 = p4 + 15632;
            n56 = at<int32_t>(p28 + 68);
            goto L_1453be4;
        }
        case 4:
        {
            p29 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b40u);
            tick(8);
            createWormCtrlWork(n1, p4 + 15632, at<int32_t>(p29 + 68), p4, fr);
            tick(8);
            initWormIKWork(n1, 3.1415925f, fr);
            goto L_1453c34;
        }
        case 5:
        {
            p30 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453b78u);
            p31 = at<int32_t>(p30 + 68);
            n57 = at<int32_t>(p31) & 0x3ffffu;
            p32 = n57 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p31 - n57));
            if (p32 == 0)
                n58 = 0;
            else
                n58 = p32 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p32 + 16));
            tick(8);
            createSlowLegCtrlWork(n1, p4 + 15632, n58, fr);
            n55 = p4 + 15808;
            n56 = n58 + 4;
            goto L_1453be4;
        }
        case 6:
        {
            p33 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453c00u);
            slot::dyn(linkjal<0x1453c08u>(), n1, p4 + 15632, at<int32_t>(p33 + 68), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1453c10u);
            goto L_1453c34;
        }
        case 7:
        {
            p34 = slot::GetScriptClass(n1, fr, xd, nd, 0x1453c20u);
            tick(8);
            createHorseCtrlWork(n1, p4 + 15632, at<int32_t>(p34 + 68), p4, fr);
            goto L_1453c34;
        }
        default: __builtin_unreachable();
        }
L_1453be4:;
        tick(8);
        createBirdCtrlWork(n1, n55, n56, p4, fr);
    }
L_1453c34:;
    tick(8);
    initGazeCtrlWork(p4 + 15552);
    at<uint64_t>(p4 + 16784) = 0ull;
    at<int32_t>(p4 + 16568) = 0;
    at<int32_t>(p4 + 16572) = 0;
    slot::execSCRBaseFunc(n1, p3 + 44, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1453c54u);
    at<int32_t>(p4 + 16600) = 0;
    at<int32_t>(p4 + 16604) = 0;
    n59 = at<int32_t>(p3 + 76);
    n60 = n59 & 0x3ffffu;
    p35 = n60 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 76 - n60));
    if (p35 != 0 && p35 != g::i32_001e0ed4)
        n61 = at<int32_t>(p35 + 16) + (n59 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p35 + 8) + 12);
    else
        n61 = 0;
    at<int32_t>(p4 + 16736) = n61;
    tick(8);
    createHintWork(n1, p3 + 72, fr);
    tick(8);
    createAngryWork(n1, p3 + 56, fr);
    n62 = at<int32_t>(p3 + 80) & 0x3ffffu;
    n63 = n62 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 80 - n62));
    if (n63 == 0 || n63 == g::i32_001e0ed4)
        n63 = 0;
    tick(8);
    createArrowThrustWork(p4 + 16772, n63);
    n64 = at<int32_t>(p3 + 68);
    n65 = n64 & 0x3ffffu;
    p36 = n65 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 68 - n65));
    if (p36 != 0 && p36 != g::i32_001e0ed4)
        n66 = at<int32_t>(p36 + 16) + (n64 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p36 + 8) + 12);
    else
        n66 = 0;
    at<int32_t>(p4 + 16740) = n66;
    tick(8);
    SetScriptObjDeleteCallBackFunc2(n1, g::a_01455c28, 0, fr);
    slot::scrRunM(1, fr + 80, xd, nd, 0x0u);
}

// updateScriptDataSystem (0x1453e08)
void updateScriptDataSystem(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, p3{}, p4{}, n5{}, p5{}, n8{}, p6{}, p7{}, n14{}, p8{}, p9{}, n23{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, n39{}, p22{}, n43{}, p23{}, p24{}, n48{}, p25{}, n51{}, p26{}, p27{}, n55{}, p28{}, n59{}, p29{}, n64{}, p30{}, p31{}, p32{}, p33{}, n68{}, p34{}, p35{}, p36{}, n71{}, p37{}, n73{}, p38{}, n75{}, p39{}, p40{}, n77{}, p41{}, n80{}, p42{}, p43{}, p44{}, n84{}, p45{}, p46{}, p47{}, n87{}, p48{}, p49{}, p50{}, n90{}, p51{}, p52{}, p53{}, n93{}, p54{}, p55{}, p56{}, p57{}, n101{}, p58{}, p59{}, p60{}, p61{}, p62{}, n104{}, p63{}, p64{}, p65{}, n107{}, p66{}, p67{}, n110{}, p68{}, p69{}, p70{}, n113{}, p71{}, p72{}, n117{}, p73{}, p74{}, p75{}, n120{}, p76{}, p77{}, n122{}, p78{}, p79{}, p80{};
    float xd{}, x1{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x15{}, x10{}, x12{}, x11{}, x14{}, x13{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x34{}, x35{}, x33{}, x36{}, x37{}, x39{}, x42{}, x40{}, x38{}, x41{};
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n20{}, n21{}, n17{}, n16{}, n19{}, n18{}, n15{}, n22{}, n24{}, n25{}, n26{}, n27{}, n28{}, n30{}, n34{}, n29{}, n31{}, n32{}, n35{}, n33{}, n36{}, n37{}, n38{}, n40{}, n41{}, n42{}, n44{}, n45{}, n46{}, n47{}, n49{}, n50{}, n52{}, n53{}, n54{}, n56{}, n57{}, n58{}, n60{}, n61{}, n62{}, n63{}, n65{}, n66{}, n67{}, n69{}, n70{}, n72{}, n74{}, n76{}, n78{}, n79{}, n81{}, n82{}, n83{}, n85{}, n86{}, n88{}, n89{}, n91{}, n92{}, n94{}, n95{}, n96{}, n97{}, n98{}, n99{}, n100{}, n102{}, n103{}, n105{}, n106{}, n108{}, n109{}, n111{}, n112{}, n114{}, n115{}, n116{}, n118{}, n119{}, n121{}, n123{}, n124{}, n125{}, n126{}, n127{}, n128{};
    n1 = slot::GetSCRCharaAIWorkPtr(p1, fr, xd, nd, 0x1453e40u);
    p2 = n1 + 19 & 0xfffffff0u;
    at<int32_t>(p2 + 16532) = 0;
    at<int32_t>(fr + 16) = 0;
    n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1453e60u);
    at<int32_t>(p2 + 16504) = n2;
    if (n2 != 0)
    {
        n3 = slot::CheckSCRCharaAIWorkPtr(n2, fr, xd, nd, 0x1453e70u);
        if (n3 == 0)
            return;
        n4 = slot::GetLayoutClass(at<int32_t>(p2 + 16504), fr, xd, nd, 0x1453e80u);
        at<int32_t>(p2 + 16508) = n4;
        p3 = slot::GetCharacterClass(p1, xd, nd, 0x1453e8cu);
        if (at<int32_t>(p3 + 4208) == 1)
            return;
        tick(8);
        updatePerceptionWork(p1, fr);
        tick(8);
        updateAngryWork(p1, fr);
        tick(8);
        updateEyeWork(p1, fr);
        tick(8);
        updateArrowThrustWork(p1, p2 + 16772, fr);
        at<uint64_t>(p2 + 16784) = 0ull;
        p4 = at<int32_t>(p2 + 16540);
        if (p4 != 0)
        {
            n5 = at<int32_t>(p4 + 40);
            n6 = n5 & 0x3ffffu;
            p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 40 - n6));
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n7 = 0;
            if (n7 != 0)
            {
                n8 = at<int32_t>(p4 + 40);
                n9 = n8 & 0x3ffffu;
                p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 40 - n9));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    p7 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                n10 = at<int32_t>(p7 + 8);
                if (n10 != 0)
                {
                    tick(8);
                    CheckCollisionInsideOfSurfaceXZ(p2 + 16784, n10, at<int32_t>(at<int32_t>(p2 + 16508) + 308), fr, xd);
                }
            }
        }
        if (at<int32_t>(p2 + 16528) != -1)
        {
            tick(8);
            updateUserPathWorkEx(p1, p2, at<int32_t>(p2 + 16504), fr);
        }
        slot::iosGetRandom(x1, nd, 0x1453fd8u);
        n11 = at<int32_t>(p2 + 15456);
        at<float>(p2 + 16564) = x1;
        if (n11 == 2)
        {
            n12 = at<int32_t>(p2 + 16528);
            if (n12 == 4)
                n13 = at<int32_t>(p2 + 15520);
            else if (n12 >= 5)
            {
                if (n12 != 6)
                {
                    n14 = n12 + 1;
                    goto L_1454050;
                }
                n13 = at<int32_t>(p2 + 15520);
            }
            else
            {
                if (n12 >= 2)
                {
                    n14 = n12 + 1;
                    goto L_1454050;
                }
                if (n12 < 0)
                {
                    n14 = n12 + 1;
                    goto L_1454050;
                }
                n13 = at<int32_t>(p2 + 15520);
            }
            tick(8);
            setAttainModePathWork(p2, n13);
        }
        n14 = at<int32_t>(p2 + 16528) + 1;
L_1454050:;
        if (n14 >= 8u)
            n20 = at<int32_t>(p2 + 16540);
        else
        {
            switch (n14)
            {
            case 0:
            {
                goto L_1454130;
            }
            case 1:
            {
                tick(8);
                updateFastLegCtrlWork(p1, p2 + 15632, p2, fr);
                n20 = at<int32_t>(p2 + 16540);
                goto L_1454134;
            }
            case 2:
            {
                tick(8);
                updateSlowLegCtrlWork(p1, p2 + 15632, p2, at<int32_t>(p2 + 16504), fr);
                n20 = at<int32_t>(p2 + 16540);
                goto L_1454134;
            }
            case 3:
            {
                n21 = p2 + 15632;
                goto L_14540f4;
            }
            case 4:
            {
                tick(8);
                updateWormCtrlWork(p1, p2 + 15632, p2, fr);
                n20 = at<int32_t>(p2 + 16540);
                goto L_1454134;
            }
            case 5:
            {
                tick(8);
                updateSlowLegCtrlWork(p1, p2 + 15632, p2, at<int32_t>(p2 + 16504), fr);
                n21 = p2 + 15808;
                goto L_14540f4;
            }
            case 6:
            {
                slot::dyn(linkjal<0x1454110u>(), p1, p2 + 15632, p2, n15, n16, n17, n18, n19, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x1454118u);
                n20 = at<int32_t>(p2 + 16540);
                goto L_1454134;
            }
            case 7:
            {
                tick(8);
                updateHorseCtrlWork(p1, p2 + 15632, p2, fr);
                goto L_1454130;
            }
            default: __builtin_unreachable();
            }
L_14540f4:;
            tick(8);
            updateBirdCtrlWork(p1, n21, p2, fr);
            n20 = at<int32_t>(p2 + 16540);
            goto L_1454134;
L_1454130:;
            n20 = at<int32_t>(p2 + 16540);
        }
L_1454134:;
        if (n20 != 0)
        {
            n22 = at<int32_t>(n20) & 0x3ffffu;
            p8 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n20 - n22));
            if (p8 == 0)
                p9 = 0;
            else if (p8 == g::i32_001e0ed4)
                p9 = 0;
            else
                p9 = at<int32_t>(p8 + 16) + ((uint32_t)at<int32_t>(n20) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            n23 = at<int32_t>(p9 + 32);
            n24 = n23 & 0x3ffffu;
            p10 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 32 - n24));
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                p11 = at<int32_t>(p10 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                p11 = 0;
            if (p11 != 0)
            {
                if (at<int32_t>(p11 + 12) != 4)
                    goto L_1454238;
                tick(8);
                setPosGazeCtrlWork(p2 + 15552, p2 + 16432);
                goto L_145423c;
            }
        }
L_1454238:;
L_145423c:;
        n25 = p2 + 16432;
        tick(8);
        updateGazeCtrlWork(p1, p2 + 15552, p2, n25, fr);
        if (at<int32_t>(p2 + 16568) != 0 && at<int32_t>(p2 + 16572) != 0)
        {
            p12 = slot::GetCharacterClass(p1, xd, nd, 0x1454270u);
            if (at<int32_t>(p12 + 448) != at<int32_t>(p2 + 16572))
            {
                p13 = slot::GetCharacterClass(p1, xd, nd, 0x1454290u);
                n26 = 0;
                n27 = 0;
                p14 = at<int32_t>(p13 + 780);
                for (;;)
                {
                    tick(32);
                    p15 = slot::GetCharacterClass(p1, xd, nd, 0x14542c4u);
                    if (!(n26 < at<int32_t>(p15 + 1020)))
                        break;
                    n28 = at<int32_t>(p14 + 68);
                    if (n28 != -2)
                        n27 = at<int32_t>(p2 + 16572) == at<int32_t>(p14 + 4) ? 1 : n27;
                    n26 += 1;
                    p14 += 128;
                }
            }
            else
                n27 = 1;
            if (n27 == 0)
            {
                p16 = at<int32_t>(p2 + 16568);
                slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p16 + 4), fr, xd, nd, 0x14542f4u);
            }
            else
            {
                at<int32_t>(p2 + 16568) = 0;
                at<int32_t>(p2 + 16572) = 0;
            }
        }
        n35 = slot::SCRGetFirstObj(g::a_01465908, n29, n30, n31, n32, n33, n34, fr, xd, nd, 0x1454300u);
        if ((uint32_t)p1 != n35)
        {
            n36 = at<int32_t>(p2 + 16560);
            n37 = 0;
        }
        else if (at<int32_t>(p2 + 16752) == 0)
        {
            n36 = at<int32_t>(p2 + 16560);
            n37 = 0;
        }
        else
        {
            p17 = slot::GetCharacterClass(p1, xd, nd, 0x145431cu);
            if (at<int32_t>(p2 + 16752) != at<int32_t>(p17 + 1872))
            {
                n36 = at<int32_t>(p2 + 16560);
                n37 = 0;
            }
            else if (at<int32_t>(p2 + 16540) == at<int32_t>(p2 + 16748))
            {
                n36 = at<int32_t>(p2 + 16560);
                n37 = 0;
            }
            else
            {
                tick(8);
                p18 = SCRGetBossWork(p1, fr);
                if (fin(at<float>(p18 + 68)) > 0.0f)
                {
                    n36 = at<int32_t>(p2 + 16560);
                    n37 = 0;
                }
                else
                {
                    n38 = at<int32_t>(p2 + 16748);
                    at<int32_t>(p2 + 16560) = 1;
                    at<int32_t>(p2 + 16544) = n38;
                    n36 = at<int32_t>(p2 + 16560);
                    n37 = 1;
                }
            }
        }
        if (n36 != 0)
            p19 = at<int32_t>(p2 + 16540);
        else
        {
            p20 = slot::GetCharacterClass(p1, xd, nd, 0x145437cu);
            p21 = at<int32_t>(p2 + 16540);
            n39 = at<int32_t>(p21 + 24);
            n40 = n39 & 0x3ffffu;
            p22 = n40 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p21 + 24 - n40));
            if (p22 != 0 && p22 != g::i32_001e0ed4)
                n41 = at<int32_t>(p22 + 16) + (n39 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
            else
                n41 = 0;
            if (at<int32_t>(p20 + 448) != n41)
            {
                if (p21 == 0)
                    n42 = p21;
                else
                {
                    n43 = at<int32_t>(p21 + 20);
                    n44 = n43 & 0x3ffffu;
                    p23 = n44 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p21 + 20 - n44));
                    if (p23 != 0 && p23 != g::i32_001e0ed4)
                        p24 = at<int32_t>(p23 + 16) + (n43 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
                    else
                        p24 = 0;
                    if (p24 == 0)
                    {
                        n45 = at<int32_t>(p2 + 16560);
                        n42 = p21;
                        goto L_1454480;
                    }
                    slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p24 + 4), fr, xd, nd, 0x1454478u);
                    n42 = at<int32_t>(p2 + 16540);
                }
            }
            else
            {
                at<int32_t>(p2 + 16560) = 1;
                n42 = p21;
            }
            n45 = at<int32_t>(p2 + 16560);
L_1454480:;
            if (n45 == 0)
            {
                p19 = n42;
                n46 = at<int32_t>(p2 + 16544);
                goto L_1454678;
            }
            p19 = n42;
        }
        if (n37 != 0)
            n46 = at<int32_t>(p2 + 16544);
        else
        {
            if (p19 == 0)
                n47 = p19;
            else
            {
                n48 = at<int32_t>(p19 + 4);
                n49 = n48 & 0x3ffffu;
                p25 = n49 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p19 + 4 - n49));
                if (p25 != 0 && p25 != g::i32_001e0ed4)
                    n50 = at<int32_t>(p25 + 16) + (n48 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
                else
                    n50 = 0;
                if (n50 != 0)
                {
                    n51 = at<int32_t>(p19 + 4);
                    n52 = n51 & 0x3ffffu;
                    p26 = n52 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p19 + 4 - n52));
                    if (p26 != 0 && p26 != g::i32_001e0ed4)
                        n53 = at<int32_t>(p26 + 16) + (n51 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
                    else
                        n53 = 0;
                    n54 = linkhi<0x1454564u>();
                    p27 = n53;
                    for (;;)
                    {
                        tick(32);
                        n55 = at<int32_t>(p27);
                        n56 = n55 & 0x3ffffu;
                        p28 = n56 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p27 - n56));
                        if (p28 != 0 && p28 != g::i32_001e0ed4)
                            n57 = at<int32_t>(p28 + 16) + (n55 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p28 + 8) + 12);
                        else
                            n57 = 0;
                        if (at<int32_t>(n54 + linklo<0x1454614u>()) != n57)
                        {
                            x15 = at<float>(p27 + 8);
                            if (!(fin(x15) <= fin(at<float>(p2 + 16552))))
                            {
                                p27 += 12;
                                continue;
                            }
                            n58 = slot::execCondition(p1, p27, x10, x11, x12, x13, x14, fr, xd, nd, 0x1454584u);
                            if (n58 == 0)
                            {
                                p27 += 12;
                                continue;
                            }
                            break;
                        }
L_1454670:;
                        n47 = at<int32_t>(p2 + 16540);
                        goto L_1454674;
                    }
                    n59 = at<int32_t>(p27 + 4);
                    n60 = n59 & 0x3ffffu;
                    p29 = n60 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p27 + 4 - n60));
                    if (p29 != 0 && p29 != g::i32_001e0ed4)
                        n61 = at<int32_t>(p29 + 16) + (n59 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p29 + 8) + 12);
                    else
                        n61 = 0;
                    at<int32_t>(p2 + 16544) = n61;
                    at<int32_t>(fr + 16) = 1;
                    goto L_1454670;
                }
                n47 = p19;
            }
L_1454674:;
            p19 = n47;
            n46 = at<int32_t>(p2 + 16544);
        }
L_1454678:;
        n62 = at<int32_t>(fr + 16);
        if (p19 != n46 || n62 != 0)
        {
            if (p19 == 0)
                n63 = 1;
            else
            {
                n64 = at<int32_t>(p19 + 32);
                n65 = n64 & 0x3ffffu;
                p30 = n65 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p19 + 32 - n65));
                if (p30 != 0 && p30 != g::i32_001e0ed4)
                    p31 = at<int32_t>(p30 + 16) + (n64 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p30 + 8) + 12);
                else
                    p31 = 0;
                if (p31 != 0)
                {
                    n66 = at<int32_t>(p19 + 32) & 0x3ffffu;
                    n67 = n66 == 0 ? int32_t(0) : int32_t(at<int32_t>(p19 + 32 - n66));
                    p32 = n67 == 0 || n67 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n67);
                    if (at<int32_t>(p32 + 8) != linked<0x145473cu, 0x1454744u>())
                    {
                        at<int32_t>(p2 + 16744) = p31;
                        tick(8);
                        createScrDemoManager(p1, fr);
                    }
                    else
                        slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p31 + 4), fr, xd, nd, 0x145475cu);
                }
                if (n37 != 0)
                    n63 = 1;
                else
                {
                    p33 = at<int32_t>(p2 + 16540);
                    n68 = at<int32_t>(p33 + 36);
                    n69 = n68 & 0x3ffffu;
                    p34 = n69 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p33 + 36 - n69));
                    if (p34 != 0 && p34 != g::i32_001e0ed4)
                        n70 = at<int32_t>(p34 + 16) + (n68 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p34 + 8) + 12);
                    else
                        n70 = 0;
                    if (n70 == 0)
                        n63 = 1;
                    else
                    {
                        p35 = slot::GetCharacterClass(p1, xd, nd, 0x14547ecu);
                        p36 = at<int32_t>(p2 + 16540);
                        n71 = at<int32_t>(p36 + 36);
                        n72 = n71 & 0x3ffffu;
                        p37 = n72 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p36 + 36 - n72));
                        if (p37 != 0 && p37 != g::i32_001e0ed4)
                            n73 = at<int32_t>(p37 + 16) + (n71 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p37 + 8) + 12);
                        else
                            n73 = 0;
                        n63 = (int32_t)((at<int32_t>(p35 + 448) ^ n73) == 0);
                    }
                }
                if (n63 == 0)
                {
                    n74 = at<int32_t>(p2 + 16560);
                    goto L_1455380;
                }
                slot::execSCRBaseFunc(p1, at<int32_t>(p2 + 16540) + 28, x11, x12, x13, x14, fr, xd, nd, 0x1454878u);
            }
            if (n63 != 0)
            {
                p38 = at<int32_t>(p2 + 16544);
                n75 = at<int32_t>(p38);
                n76 = n75 & 0x3ffffu;
                p39 = n76 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p38 - n76));
                if (p39 != 0 && p39 != g::i32_001e0ed4)
                    p40 = at<int32_t>(p39 + 16) + (n75 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p39 + 8) + 12);
                else
                    p40 = 0;
                tick(8);
                setCreateTempAttain(p2, at<int32_t>(p40 + 12));
                tick(8);
                setGPSelectMode(p2, at<int32_t>(p40 + 4));
                tick(8);
                setGpReferencePathEx(p2, at<int32_t>(p40 + 8));
                tick(8);
                setForceInitPathEx(p2, 1);
                tick(8);
                setUserPathExMode(p2, at<int32_t>(p40));
                tick(8);
                setSCRAttainRange(p2, p40 + 24, fr);
                tick(8);
                setAttackHeadDataFormNewMode(p1, fr);
                n77 = at<int32_t>(p40 + 28);
                n78 = n77 & 0x3ffffu;
                p41 = n78 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p40 + 28 - n78));
                if (p41 != 0 && p41 != g::i32_001e0ed4)
                    n79 = at<int32_t>(p41 + 16) + (n77 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p41 + 8) + 12);
                else
                    n79 = 0;
                if (n79 != 0)
                {
                    n80 = at<int32_t>(p40 + 28);
                    n81 = n80 & 0x3ffffu;
                    p42 = n81 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p40 + 28 - n81));
                    if (p42 != 0 && p42 != g::i32_001e0ed4)
                        n82 = at<int32_t>(p42 + 16) + (n80 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p42 + 8) + 12);
                    else
                        n82 = 0;
                    tick(8);
                    setPerceptionParam(n25, n82);
                }
                tick(8);
                setSCRGazeStatus(p1, p2, p40 + 32, 0.0f, fr, xd);
                n83 = at<int32_t>(p2 + 16528);
                if ((uint32_t)(n83 + 1) >= 8u)
                    p43 = at<int32_t>(p2 + 16544);
                else
                {
                    switch (n83 + 1)
                    {
                    case 0:
                    {
                        goto L_1455238;
                    }
                    case 1:
                    {
                        p44 = at<int32_t>(p2 + 16544);
                        n84 = at<int32_t>(p44);
                        n85 = n84 & 0x3ffffu;
                        p45 = n85 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p44 - n85));
                        if (p45 != 0 && p45 != g::i32_001e0ed4)
                            p46 = at<int32_t>(p45 + 16) + (n84 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p45 + 8) + 12);
                        else
                            p46 = 0;
                        n86 = p2 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n86, at<int32_t>(p46 + 36));
                        tick(8);
                        setAttainModePathWork(p2, at<int32_t>(p46 + 40));
                        tick(8);
                        setDashFastLegCtrlWork(n86, at<int32_t>(p46 + 44));
                        tick(8);
                        setFinalAttainWalkFastLegCtrlWork(n86, at<int32_t>(p46 + 48));
                        tick(8);
                        setAllowMaxSpeedFastLegCtrlWork(n86, at<float>(p46 + 52));
                        tick(8);
                        setBackFastLegCtrlWork(n86, at<int32_t>(p46 + 56));
                        tick(8);
                        setNotFastTurnFastLegCtrlWork(n86, at<int32_t>(p46 + 60));
                        tick(8);
                        setRunStopTurnFastLegCtrlWork(n86, at<int32_t>(p46 + 64));
                        tick(8);
                        setWalkStopTurnFastLegCtrlWork(n86, at<int32_t>(p46 + 72));
                        tick(8);
                        setCurveCollisionFastLegCtrlWork(n86, at<int32_t>(p46 + 76));
                        tick(8);
                        setRunStopTurnAngleFastLegCtrlWork(n86, at<float>(p46 + 68));
                        tick(8);
                        _setBackVolumeBaseMoveWork(n86, p46 + 80);
                        p43 = at<int32_t>(p2 + 16544);
                        goto L_145523c;
                    }
                    case 2:
                    {
                        p47 = at<int32_t>(p2 + 16544);
                        n87 = at<int32_t>(p47);
                        n88 = n87 & 0x3ffffu;
                        p48 = n88 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p47 - n88));
                        if (p48 != 0 && p48 != g::i32_001e0ed4)
                            p49 = at<int32_t>(p48 + 16) + (n87 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p48 + 8) + 12);
                        else
                            p49 = 0;
                        n89 = p2 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n89, at<int32_t>(p49 + 36));
                        tick(8);
                        setAttainModePathWork(p2, at<int32_t>(p49 + 40));
                        tick(8);
                        setAttainRadPathWork(p2, fin(at<float>(p49 + 48)) * 0.017453292f);
                        tick(8);
                        setDashSlowLegCtrlWork(n89, at<int32_t>(p49 + 52));
                        tick(8);
                        setStabilizeYSlowLegCtrlWork(n89, at<int32_t>(p49 + 68));
                        tick(8);
                        setMoveModeSlowLegCtrlWork(n89, at<int32_t>(p49 + 56));
                        tick(8);
                        setMotScaleMaxSlowLegCtrlWork(n89, at<float>(p49 + 44));
                        tick(8);
                        setGuardModeSlowLegCtrlWork(n89, at<int32_t>(p49 + 72));
                        tick(8);
                        _setBackVolumeBaseMoveWork(n89, p49 + 60);
                        tick(8);
                        _setSlideVolumeBaseMoveWork(n89, p49 + 64);
                        p43 = at<int32_t>(p2 + 16544);
                        goto L_145523c;
                    }
                    case 3:
                    {
                        p50 = at<int32_t>(p2 + 16544);
                        n90 = at<int32_t>(p50);
                        n91 = n90 & 0x3ffffu;
                        p51 = n91 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p50 - n91));
                        if (p51 != 0 && p51 != g::i32_001e0ed4)
                            p52 = at<int32_t>(p51 + 16) + (n90 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p51 + 8) + 12);
                        else
                            p52 = 0;
                        n92 = p2 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n92, at<int32_t>(p52 + 36));
                        tick(8);
                        setAttainModePathWork(p2, at<int32_t>(p52 + 40));
                        x16 = at<float>(p52 + 44);
                        x17 = at<float>(p52 + 48);
                        x18 = at<float>(p52 + 52);
                        x19 = at<float>(p52 + 64);
                        x20 = at<float>(p52 + 60);
                        x21 = at<float>(p52 + 56);
                        x22 = at<float>(p52 + 68);
                        x23 = at<float>(p52 + 72);
                        at<float>(fr) = at<float>(p52 + 76);
                        at<float>(fr + 8) = at<float>(p52 + 80);
                        tick(8);
                        setParamBirdCtrlWork(n92, x16, x17, x18, x19, x20, x21, x22, x23, fr);
                        tick(8);
                        setFlapWingBirdCtrlWork(n92, at<int32_t>(p52 + 92));
                        tick(8);
                        setHoveringBirdCtrlWork(n92, at<int32_t>(p52 + 96));
                        tick(8);
                        setHoverAttackBirdCtrlWork(n92, at<int32_t>(p52 + 88));
                        if (at<int32_t>(p52 + 84) == 0)
                        {
                            tick(8);
                            resetRouteAttackBirdCtrlWork(n92);
                            p43 = at<int32_t>(p2 + 16544);
                            goto L_145523c;
                        }
                        tick(8);
                        setRouteAttackBirdCtrlWork(n92);
                        p43 = at<int32_t>(p2 + 16544);
                        goto L_145523c;
                    }
                    case 4:
                    {
                        p53 = at<int32_t>(p2 + 16544);
                        n93 = at<int32_t>(p53);
                        n94 = n93 & 0x3ffffu;
                        p54 = n94 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p53 - n94));
                        if (p54 != 0 && p54 != g::i32_001e0ed4)
                            p55 = at<int32_t>(p54 + 16) + (n93 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p54 + 8) + 12);
                        else
                            p55 = 0;
                        n95 = p2 + 15632;
                        tick(8);
                        n96 = getWormIKWork(p1, fr);
                        tick(8);
                        _setExecBaseMoveWork(n95, at<int32_t>(p55 + 36));
                        tick(8);
                        setAttainModePathWork(p2, at<int32_t>(p55 + 40));
                        tick(8);
                        setAttainSpeedWormCtrlWork(n95, at<float>(p55 + 44), xd);
                        tick(8);
                        setAttackParamWormCtrlWork(n95, at<float>(p55 + 48));
                        tick(8);
                        setOffsetParamWormCtrlWork(p1, n95, at<int32_t>(p55 + 52), at<float>(p55 + 56), at<float>(p55 + 60), fr);
                        tick(8);
                        setRotParamWormCtrlWork(n95, at<float>(p55 + 72), at<float>(p55 + 76));
                        tick(8);
                        setWorldPitchLimitWormCtrlWork(n95, at<float>(p55 + 64), at<float>(p55 + 68));
                        tick(8);
                        setChkKeepHitWormCtrlWork(n95, at<int32_t>(p55 + 96));
                        tick(8);
                        setSelfEvasionUpWormCtrlWork(n95, at<int32_t>(p55 + 100));
                        tick(8);
                        setFallGravCoffWormCtrlWork(n95, at<float>(p55 + 80));
                        tick(8);
                        setMaxFallSpeedWormCtrlWork(n95, at<float>(p55 + 84));
                        tick(8);
                        setGroundFrictionCoffWormCtrlWork(n95, at<float>(p55 + 88));
                        tick(8);
                        setUnderFrictionCoffWormCtrlWork(n95, at<float>(p55 + 92));
                        tick(8);
                        setWormIKNodeLimit(n96, at<float>(p55 + 104));
                        tick(8);
                        setWormIKBankInterpSec(n96, at<float>(p55 + 108));
                        tick(8);
                        setWormIKBoundDynamics(n96, at<float>(p55 + 112), at<float>(p55 + 116), at<float>(p55 + 120));
                        p43 = at<int32_t>(p2 + 16544);
                        goto L_145523c;
                    }
                    case 5:
                    {
                        p56 = at<int32_t>(p2 + 16544);
                        n97 = p2 + 15632;
                        n98 = p2 + 15808;
                        n99 = at<int32_t>(p56) & 0x3ffffu;
                        n100 = n99 == 0 ? int32_t(0) : int32_t(at<int32_t>(p56 - n99));
                        p57 = n100 == 0 || n100 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n100);
                        n101 = at<int32_t>(p56);
                        if (at<int32_t>(p57 + 8) != linked<0x1454edcu, 0x1454ee4u>())
                        {
                            n102 = n101 & 0x3ffffu;
                            p58 = n102 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p56 - n102));
                            if (p58 != 0 && p58 != g::i32_001e0ed4)
                                p59 = at<int32_t>(p58 + 16) + (n101 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p58 + 8) + 12);
                            else
                                p59 = 0;
                            tick(8);
                            _setExecBaseMoveWork(n98, at<int32_t>(p59 + 36));
                            tick(8);
                            setAttainModePathWork(p2, at<int32_t>(p59 + 40));
                            x24 = at<float>(p59 + 44);
                            x25 = at<float>(p59 + 48);
                            x26 = at<float>(p59 + 52);
                            x27 = at<float>(p59 + 64);
                            x28 = at<float>(p59 + 60);
                            x29 = at<float>(p59 + 56);
                            x30 = at<float>(p59 + 68);
                            x31 = at<float>(p59 + 72);
                            at<float>(fr) = at<float>(p59 + 76);
                            at<float>(fr + 8) = at<float>(p59 + 80);
                            tick(8);
                            setParamBirdCtrlWork(n98, x24, x25, x26, x27, x28, x29, x30, x31, fr);
                            tick(8);
                            setFlapWingBirdCtrlWork(n98, at<int32_t>(p59 + 92));
                            tick(8);
                            setHoveringBirdCtrlWork(n98, at<int32_t>(p59 + 96));
                            tick(8);
                            setHoverAttackBirdCtrlWork(n98, at<int32_t>(p59 + 88));
                            if (at<int32_t>(p59 + 84) == 0)
                            {
                                tick(8);
                                resetRouteAttackBirdCtrlWork(n98);
                                n98 = n97;
                            }
                            else
                            {
                                tick(8);
                                setRouteAttackBirdCtrlWork(n98);
                                n98 = n97;
                            }
                        }
                        else
                        {
                            n103 = n101 & 0x3ffffu;
                            p60 = n103 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p56 - n103));
                            if (p60 != 0 && p60 != g::i32_001e0ed4)
                                p61 = at<int32_t>(p60 + 16) + (n101 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p60 + 8) + 12);
                            else
                                p61 = 0;
                            tick(8);
                            _setExecBaseMoveWork(n97, at<int32_t>(p61 + 36));
                            tick(8);
                            setAttainModePathWork(p2, at<int32_t>(p61 + 40));
                            tick(8);
                            setAttainRadPathWork(p2, fin(at<float>(p61 + 48)) * 0.017453292f);
                            tick(8);
                            setDashSlowLegCtrlWork(n97, at<int32_t>(p61 + 52));
                            tick(8);
                            setStabilizeYSlowLegCtrlWork(n97, at<int32_t>(p61 + 68));
                            tick(8);
                            setMoveModeSlowLegCtrlWork(n97, at<int32_t>(p61 + 56));
                        }
                        tick(8);
                        _setExecBaseMoveWork(n98, 0);
                        p43 = at<int32_t>(p2 + 16544);
                        goto L_145523c;
                    }
                    case 6:
                    {
                        p62 = at<int32_t>(p2 + 16544);
                        n104 = at<int32_t>(p62);
                        n105 = n104 & 0x3ffffu;
                        p63 = n105 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p62 - n105));
                        if (p63 != 0 && p63 != g::i32_001e0ed4)
                            p64 = at<int32_t>(p63 + 16) + (n104 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p63 + 8) + 12);
                        else
                            p64 = 0;
                        n106 = p2 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n106, at<int32_t>(p64 + 36));
                        tick(8);
                        setAttainModePathWork(p2, at<int32_t>(p64 + 40));
                        if (at<int32_t>(p64 + 44) == 0)
                        {
                            slot::dyn(linkjal<0x1455160u>(), n106, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1455168u);
                            p43 = at<int32_t>(p2 + 16544);
                            goto L_145523c;
                        }
                        slot::dyn(linkjal<0x1455150u>(), n106, at<int32_t>(p2 + 16504), 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1455158u);
                        p43 = at<int32_t>(p2 + 16544);
                        goto L_145523c;
                    }
                    case 7:
                    {
                        p65 = at<int32_t>(p2 + 16544);
                        n107 = at<int32_t>(p65);
                        n108 = n107 & 0x3ffffu;
                        p66 = n108 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p65 - n108));
                        if (p66 != 0 && p66 != g::i32_001e0ed4)
                            p67 = at<int32_t>(p66 + 16) + (n107 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p66 + 8) + 12);
                        else
                            p67 = 0;
                        n109 = p2 + 15632;
                        tick(8);
                        _setExecBaseMoveWork(n109, at<int32_t>(p67 + 36));
                        tick(8);
                        setAttainModePathWork(p2, at<int32_t>(p67 + 40));
                        tick(8);
                        setPlayerWayColCheckPathWork(p2, at<int32_t>(p67 + 64));
                        tick(8);
                        setDashHorseCtrlWork(n109, at<int32_t>(p67 + 44));
                        tick(8);
                        setLimitModeHorseCtrlWork(n109, at<int32_t>(p67 + 56));
                        tick(8);
                        setFinalAttainWalkHorseCtrlWork(n109, at<int32_t>(p67 + 48));
                        tick(8);
                        setAllowMaxSpeedHorseCtrlWork(n109, at<float>(p67 + 52));
                        tick(8);
                        setHorseSemiAutomaticCtrl(p1, at<int32_t>(p67 + 60), fr);
                        goto L_1455238;
                    }
                    default: __builtin_unreachable();
                    }
L_1455238:;
                    p43 = at<int32_t>(p2 + 16544);
                }
L_145523c:;
                n110 = at<int32_t>(p43 + 20);
                n111 = n110 & 0x3ffffu;
                p68 = n111 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p43 + 20 - n111));
                if (p68 != 0 && p68 != g::i32_001e0ed4)
                    p69 = at<int32_t>(p68 + 16) + (n110 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p68 + 8) + 12);
                else
                    p69 = 0;
                slot::execSCRBaseFunc(p1, p43 + 16, x32, x33, x34, x35, fr, xd, nd, 0x14552a8u);
                if (p69 == 0)
                    n112 = at<int32_t>(p2 + 16544);
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p69 + 4), fr, xd, nd, 0x14552bcu);
                    p70 = at<int32_t>(p2 + 16544);
                    n113 = at<int32_t>(p70 + 24);
                    n114 = n113 & 0x3ffffu;
                    p71 = n114 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p70 + 24 - n114));
                    if (p71 != 0 && p71 != g::i32_001e0ed4)
                        n115 = at<int32_t>(p71 + 16) + (n113 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p71 + 8) + 12);
                    else
                        n115 = 0;
                    if (n115 == 0)
                    {
                        n116 = at<int32_t>(p2 + 16540);
                        n112 = p70;
                        goto L_145533c;
                    }
                    at<int32_t>(p2 + 16560) = 0;
                    n112 = p70;
                }
                n116 = at<int32_t>(p2 + 16540);
L_145533c:;
                if (n116 != n112)
                    at<int32_t>(p2 + 16548) = 0;
                at<int32_t>(p2 + 16552) = 0;
                if (n116 != 0)
                {
                    if (at<int32_t>(p2 + 16528) == 6)
                        goto L_1455370;
                    tick(8);
                    startHintWork();
                    n116 = at<int32_t>(p2 + 16540);
                    n112 = at<int32_t>(p2 + 16544);
                }
L_1455370:;
                at<int32_t>(p2 + 16536) = n116;
                at<int32_t>(p2 + 16540) = n112;
                at<int32_t>(p2 + 16532) = 1;
            }
            n74 = at<int32_t>(p2 + 16560);
        }
        else
            n74 = at<int32_t>(p2 + 16560);
L_1455380:;
        if (n74 != 0)
        {
            p72 = at<int32_t>(p2 + 16544);
            n117 = at<int32_t>(p72 + 12);
            n118 = n117 & 0x3ffffu;
            p73 = n118 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p72 + 12 - n118));
            if (p73 != 0 && p73 != g::i32_001e0ed4)
                p74 = at<int32_t>(p73 + 16) + (n117 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p73 + 8) + 12);
            else
                p74 = 0;
            slot::execSCRBaseFunc(p1, at<int32_t>(p2 + 16540) + 8, x11, x12, x13, x14, fr, xd, nd, 0x14553fcu);
            if (p74 == 0)
            {
                n119 = at<int32_t>(p2 + 16760);
                goto L_1455414;
            }
            slot::CharaCtrlSetScriptCtrlStatus(p1, at<int32_t>(p74 + 4), fr, xd, nd, 0x1455410u);
        }
        n119 = at<int32_t>(p2 + 16760);
L_1455414:;
        slot::execSCRBaseFunc(p1, n119, x11, x12, x13, x14, fr, xd, nd, 0x145541cu);
        p75 = at<int32_t>(p2 + 16540);
        n120 = at<int32_t>(p75);
        n121 = n120 & 0x3ffffu;
        p76 = n121 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p75 - n121));
        if (p76 != 0 && p76 != g::i32_001e0ed4)
            p77 = at<int32_t>(p76 + 16) + (n120 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p76 + 8) + 12);
        else
            p77 = 0;
        if (p77 != 0)
        {
            n122 = at<int32_t>(p77 + 20);
            n123 = n122 & 0x3ffffu;
            p78 = n123 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p77 + 20 - n123));
            if (p78 != 0 && p78 != g::i32_001e0ed4)
                n124 = at<int32_t>(p78 + 16) + (n122 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p78 + 8) + 12);
            else
                n124 = 0;
            if (n124 != 0)
            {
                n125 = slot::execCondition(p1, p77 + 20, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x14554f4u);
                if (n125 == 0)
                    goto L_1455508;
                tick(8);
                setAttackHeadDataFormNowMode(p1, fr);
            }
        }
L_1455508:;
        x36 = at<float>(p2 + 16552);
        at<float>(p2 + 16548) = fin(at<float>(p2 + 16548)) + fin(g::f32_014657e0);
        at<float>(p2 + 16552) = fin(x36) + fin(g::f32_014657e0);
        tick(8);
        updateHintWork(p1, fr);
        if (at<int32_t>(p2 + 16736) == 0)
            n126 = at<int32_t>(p2 + 16740);
        else
        {
            n127 = slot::GetAnimationClass(p1, fr, x37, nd, 0x1455548u);
            if (at<int32_t>(p2 + 16736) != at<int32_t>(n127))
                n126 = at<int32_t>(p2 + 16740);
            else
            {
                n128 = slot::GetAnimationClass(p1, fr, xd, nd, 0x1455560u);
                p79 = slot::GetAnimationClass(p1, fr, x37, nd, 0x145556cu);
                if (at<int32_t>(n128) == at<int32_t>(p79 + 4))
                    n126 = at<int32_t>(p2 + 16740);
                else
                {
                    p80 = slot::GetCharacterClass(p1, x37, nd, 0x1455584u);
                    if (at<int8_t>(p80 + 864) == 0)
                        n126 = at<int32_t>(p2 + 16740);
                    else
                    {
                        tick(8);
                        CreateDeathTentacle(p1, fr);
                        n126 = at<int32_t>(p2 + 16740);
                    }
                }
            }
        }
        if (n126 == 0)
            at<int32_t>(p2 + 16792) = 0;
        else
        {
            tick(8);
            bgmScriptBossTickProc(p1, x37, x38, x39, x40, x41, x42, fr);
            at<int32_t>(p2 + 16792) = 0;
        }
    }
}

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
float checkDeadMotionLoadByScriptDataSystem(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{};
    float x1{}, x2{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1455e44u);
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
                n11 = slot::stagemanager_checkstageAlreadyLoadedByStrptr(n5, fr, x1, nd, 0x1455f00u);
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

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::getBuryingWormCtrlWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf0u); e.si(2, nb::getBuryingWormCtrlWork(e.i(4))); }
void getBuryingWormCtrlWork_0x144cdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBuryingWormCtrlWork(m, c, r); }
void lift_d1::gamecore_sub_0144CDF8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cdf8u); nb::gamecore_sub_0144CDF8(e.i(5)); }
void gamecore_sub_0144CDF8_0x144cdf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CDF8(m, c, r); }
void lift_d1::gamecore_sub_0144CEA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cea8u); nb::gamecore_sub_0144CEA8(e.i(4)); }
void gamecore_sub_0144CEA8_0x144cea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CEA8(m, c, r); }
void lift_d1::gamecore_sub_0144CED8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ced8u); nb::gamecore_sub_0144CED8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144CED8_0x144ced8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CED8(m, c, r); }
void lift_d1::gamecore_sub_0144CF48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144cf48u); nb::gamecore_sub_0144CF48(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144CF48_0x144cf48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144CF48(m, c, r); }
void lift_d1::createAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d020u); nb::createAngryWork(e.i(4), e.i(5), e.i(29)); }
void createAngryWork_0x144d020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createAngryWork(m, c, r); }
void lift_d1::updateAngryWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d098u); nb::updateAngryWork(e.i(4), e.i(29)); }
void updateAngryWork_0x144d098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAngryWork(m, c, r); }
void lift_d1::SCRConditionOverAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1b0u); float r1; e.si(2, nb::SCRConditionOverAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverAngryValue_0x144d1b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverAngryValue(m, c, r); }
void a7ad::SCRConditionLessAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d1e8u); float r1; e.si(2, nb::SCRConditionLessAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionLessAngryValue_0x144d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionLessAngryValue(m, c, r); }
void lift_d1::updateArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d220u); nb::updateArrowThrustWork(e.i(4), e.i(5), e.i(29)); }
void updateArrowThrustWork_0x144d220(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateArrowThrustWork(m, c, r); }
void lift_d1::createArrowThrustWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d3a0u); nb::createArrowThrustWork(e.i(5), e.i(6)); }
void createArrowThrustWork_0x144d3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createArrowThrustWork(m, c, r); }
void lift_d1::updateAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144d3b0u); nb::updateAttackWork(e.i(4), e.i(5), e.i(29)); }
void updateAttackWork_0x144d3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAttackWork(m, c, r); }
void lift_d1::updateAttackWork2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144dd40u); nb::updateAttackWork2(e.i(4), e.i(5), e.i(29)); }
void updateAttackWork2_0x144dd40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateAttackWork2(m, c, r); }
void lift_d1::gamecore_sub_0144DFA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144dfa0u); nb::gamecore_sub_0144DFA0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0144DFA0_0x144dfa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144DFA0(m, c, r); }
void lift_d1::gamecore_sub_0144E2B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e2b0u); e.si(2, nb::gamecore_sub_0144E2B0(e.i(4), e.i(5))); }
void gamecore_sub_0144E2B0_0x144e2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E2B0(m, c, r); }
void lift_d1::createAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e410u); nb::createAttackWork(e.i(4), e.i(29)); }
void createAttackWork_0x144e410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createAttackWork(m, c, r); }
void lift_d1::resetAttackWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e448u); nb::resetAttackWork(e.i(4), e.i(29)); }
void resetAttackWork_0x144e448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetAttackWork(m, c, r); }
void lift_d1::setAttackHeadDataFormNewMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e4e0u); nb::setAttackHeadDataFormNewMode(e.i(4), e.i(29)); }
void setAttackHeadDataFormNewMode_0x144e4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackHeadDataFormNewMode(m, c, r); }
void lift_d1::setAttackHeadDataFormNowMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e5e0u); nb::setAttackHeadDataFormNowMode(e.i(4), e.i(29)); }
void setAttackHeadDataFormNowMode_0x144e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setAttackHeadDataFormNowMode(m, c, r); }
void lift_d1::gamecore_sub_0144E6E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e6e0u); e.si(2, nb::gamecore_sub_0144E6E0(e.i(4), e.i(7), e.i(29))); }
void gamecore_sub_0144E6E0_0x144e6e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E6E0(m, c, r); }
void lift_d1::gamecore_sub_0144E728(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e728u); e.si(2, nb::gamecore_sub_0144E728(e.i(4), e.i(29))); }
void gamecore_sub_0144E728_0x144e728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E728(m, c, r); }
void lift_d1::gamecore_sub_0144E878(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e878u); e.si(2, nb::gamecore_sub_0144E878(e.i(4), e.i(7), e.i(29))); }
void gamecore_sub_0144E878_0x144e878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E878(m, c, r); }
void lift_d1::gamecore_sub_0144E8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e8b0u); e.si(2, nb::gamecore_sub_0144E8B0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0144E8B0_0x144e8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E8B0(m, c, r); }
void lift_d1::gamecore_sub_0144E928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144e928u); nb::gamecore_sub_0144E928(e.i(4), e.i(5), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_0144E928_0x144e928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144E928(m, c, r); }
void lift_d1::gamecore_sub_0144EA30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ea30u); e.si(2, nb::gamecore_sub_0144EA30(e.i(4), e.i(5), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_0144EA30_0x144ea30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0144EA30(m, c, r); }
void SCRFuncProgramRotInputForGP_0x144eb50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144eb50u); e.si(2, nb::SCRFuncProgramRotInputForGP(e.i(4), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29))); }
void SCRFuncCheckBoneColAndSendDamage_0x144f068(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f068u); float r1; e.sl(2, nb::SCRFuncCheckBoneColAndSendDamage(e.i(4), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRFuncDamageSendFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f4e8u); float r1; e.si(2, nb::SCRFuncDamageSendFunc(e.i(4), e.l(7), e.l(8), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncDamageSendFunc_0x144f4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncDamageSendFunc(m, c, r); }
void lift_d1::SCRFuncSetNextRouteMaxAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f8d0u); float r1; e.si(2, nb::SCRFuncSetNextRouteMaxAngle(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetNextRouteMaxAngle_0x144f8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetNextRouteMaxAngle(m, c, r); }
void lift_d1::SCRFuncLineCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f918u); e.si(2, nb::SCRFuncLineCut(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineCut_0x144f918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineCut(m, c, r); }
void lift_d1::SCRFuncLineConnect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f948u); e.si(2, nb::SCRFuncLineConnect(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineConnect_0x144f948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineConnect(m, c, r); }
void lift_d1::SCRFuncLineSetRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f978u); e.si(2, nb::SCRFuncLineSetRoute(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineSetRoute_0x144f978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineSetRoute(m, c, r); }
void lift_d1::SCRFuncLineUnsetRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f9a8u); e.si(2, nb::SCRFuncLineUnsetRoute(e.i(4), e.i(5), e.i(29))); }
void SCRFuncLineUnsetRoute_0x144f9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineUnsetRoute(m, c, r); }
void SCRFuncLineSetForcePrio_0x144f9d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144f9d8u); e.si(2, nb::SCRFuncLineSetForcePrio(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncLineAllReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa08u); e.si(2, nb::SCRFuncLineAllReset(e.i(4), e.i(29))); }
void SCRFuncLineAllReset_0x144fa08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncLineAllReset(m, c, r); }
void lift_d1::SCRFuncSetDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa28u); e.si(2, nb::SCRFuncSetDPGroupID(e.i(4), e.i(9), e.i(29))); }
void SCRFuncSetDPGroupID_0x144fa28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDPGroupID(m, c, r); }
void lift_d1::SCRFuncSetAttainPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fa90u); e.sl(2, nb::SCRFuncSetAttainPlayer(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayer_0x144fa90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainPlayer(m, c, r); }
void lift_d1::SCRFuncSetAttainNowPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144faf0u); e.si(2, nb::SCRFuncSetAttainNowPlayerPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNowPlayerPos_0x144faf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNowPlayerPos(m, c, r); }
void a7ad::SCRFuncSetAttainLostPlayerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fb40u); e.si(2, nb::SCRFuncSetAttainLostPlayerPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainLostPlayerPos_0x144fb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainLostPlayerPos(m, c, r); }
void a7ad::SCRFuncSetAttainLostPlayerPosGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fb88u); e.si(2, nb::SCRFuncSetAttainLostPlayerPosGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainLostPlayerPosGlobalY_0x144fb88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainLostPlayerPosGlobalY(m, c, r); }
void a7ad::SCRFuncSetAttainMyselfPosAndGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fbc8u); e.si(2, nb::SCRFuncSetAttainMyselfPosAndGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainMyselfPosAndGlobalY_0x144fbc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainMyselfPosAndGlobalY(m, c, r); }
void a7ad::SCRFuncSetAttainPlayerPosAndGlobalY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fc28u); e.si(2, nb::SCRFuncSetAttainPlayerPosAndGlobalY(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayerPosAndGlobalY_0x144fc28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainPlayerPosAndGlobalY(m, c, r); }
void lift_d1::SCRFuncSetAttainPlayerGroundPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fc70u); e.si(2, nb::SCRFuncSetAttainPlayerGroundPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPlayerGroundPos_0x144fc70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainPlayerGroundPos(m, c, r); }
void a7ad::SCRFuncSetAttainMyselfFrontPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fd28u); e.si(2, nb::SCRFuncSetAttainMyselfFrontPos(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainMyselfFrontPos_0x144fd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAttainMyselfFrontPos(m, c, r); }
void lift_d1::SCRFuncUpdatePathSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fe18u); e.sl(2, nb::SCRFuncUpdatePathSystem(e.i(4), e.i(29))); }
void SCRFuncUpdatePathSystem_0x144fe18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncUpdatePathSystem(m, c, r); }
void SCRFuncSetAttainPointPosForLanding_0x144fe48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144fe48u); e.si(2, nb::SCRFuncSetAttainPointPosForLanding(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAttainNearPlayerPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144feb8u); e.si(2, nb::SCRFuncSetAttainNearPlayerPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearPlayerPoint_0x144feb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearPlayerPoint(m, c, r); }
void lift_d1::SCRFuncSetAttainNearMyselfPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ff30u); e.si(2, nb::SCRFuncSetAttainNearMyselfPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainNearMyselfPoint_0x144ff30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainNearMyselfPoint(m, c, r); }
void lift_d1::SCRFuncResetPathSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ffb8u); nb::SCRFuncResetPathSystem(e.i(4), e.i(29)); }
void SCRFuncResetPathSystem_0x144ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncResetPathSystem(m, c, r); }
void SCRFuncRegressFromPlayer_0x144ffd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x144ffd8u); float r1; e.sl(2, nb::SCRFuncRegressFromPlayer(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAttackCancelForTwoBoneRay_0x14502e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14502e0u); e.sl(2, nb::SCRFuncAttackCancelForTwoBoneRay(e.i(4), e.l(7), e.l(8), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SCRFuncAttackCancelForOneBoneRay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450470u); float r1; e.sl(2, nb::SCRFuncAttackCancelForOneBoneRay(e.i(4), e.l(7), e.l(8), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAttackCancelForOneBoneRay_0x1450470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncAttackCancelForOneBoneRay(m, c, r); }
void a7ad::SCRFuncResetVolumeTime0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14506e8u); e.si(2, nb::SCRFuncResetVolumeTime0(e.i(4), e.i(29))); }
void SCRFuncResetVolumeTime0_0x14506e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetVolumeTime0(m, c, r); }
void SCRFuncVolumeTime0Main_0x1450708(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450708u); e.si(2, nb::SCRFuncVolumeTime0Main(e.i(4), e.i(10), e.i(29))); }
void lift_d1::SCRFuncConditionSendKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14507f0u); e.sl(2, nb::SCRFuncConditionSendKey(e.i(4), e.i(10), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRFuncConditionSendKey_0x14507f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncConditionSendKey(m, c, r); }
void a7ad::SCRFuncSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14508b0u); e.sl(2, nb::SCRFuncSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncSendKeyToGameObj_0x14508b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSendKeyToGameObj(m, c, r); }
void lift_d1::SCRFuncSetDispFlagGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450998u); e.si(2, nb::SCRFuncSetDispFlagGameObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SCRFuncSetDispFlagGameObj_0x1450998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDispFlagGameObj(m, c, r); }
void a7ad::SCRFuncOutsideSendKeyToGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450a08u); e.sl(2, nb::SCRFuncOutsideSendKeyToGameObj(e.i(9), e.i(29))); }
void SCRFuncOutsideSendKeyToGameObj_0x1450a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncOutsideSendKeyToGameObj(m, c, r); }
void SCRFuncResetKeyToGameObj_0x1450af0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450af0u); e.si(2, nb::SCRFuncResetKeyToGameObj(e.i(9), e.i(29))); }
void a7ad::SCRFuncSetGpCalcDist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450bd0u); nb::SCRFuncSetGpCalcDist(e.i(4), e.f(12), e.i(29)); }
void SCRFuncSetGpCalcDist_0x1450bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetGpCalcDist(m, c, r); }
void lift_d1::SCRFuncInputRotateMotionKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450c00u); float r1; e.sl(2, nb::SCRFuncInputRotateMotionKey(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncInputRotateMotionKey_0x1450c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncInputRotateMotionKey(m, c, r); }
void a11ad::SCRFuncInputRotateMotionKeyToNextPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1450e18u); e.sl(2, nb::SCRFuncInputRotateMotionKeyToNextPoint(e.i(4), e.f(12), e.i(29))); }
void SCRFuncInputRotateMotionKeyToNextPoint_0x1450e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRFuncInputRotateMotionKeyToNextPoint(m, c, r); }
void SCRFuncStartStageLayoutLWS_0x1451058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451058u); e.si(2, nb::SCRFuncStartStageLayoutLWS(e.i(5), e.i(6), e.i(10), e.i(29))); }
void lift_d1::SCRFuncStartGameObjectLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451110u); e.si(2, nb::SCRFuncStartGameObjectLWS(e.i(5), e.i(6), e.i(9), e.i(29))); }
void SCRFuncStartGameObjectLWS_0x1451110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartGameObjectLWS(m, c, r); }
void lift_d1::SCRFuncStartGameObjectLWSCheckStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14511b0u); e.si(2, nb::SCRFuncStartGameObjectLWSCheckStatus(e.i(5), e.i(6), e.i(9), e.i(29))); }
void SCRFuncStartGameObjectLWSCheckStatus_0x14511b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartGameObjectLWSCheckStatus(m, c, r); }
void lift_d1::SCRFuncStartEventDemo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451278u); e.si(2, nb::SCRFuncStartEventDemo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void SCRFuncStartEventDemo_0x1451278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncStartEventDemo(m, c, r); }
void lift_d1::SCRFuncBootBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451640u); float r1; e.si(2, nb::SCRFuncBootBoss(e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBootBoss_0x1451640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBootBoss(m, c, r); }
void a6ad::SCRFuncSetGameFlagByGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451658u); e.si(2, nb::SCRFuncSetGameFlagByGameObj(e.i(9))); }
void SCRFuncSetGameFlagByGameObj_0x1451658(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetGameFlagByGameObj(m, c, r); }
void lift_d1::SCRFuncSetGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451790u); e.si(2, nb::SCRFuncSetGameFlag(e.i(5))); }
void SCRFuncSetGameFlag_0x1451790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetGameFlag(m, c, r); }
void a6ad::SCRFuncClsGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517a8u); e.si(2, nb::SCRFuncClsGameFlag(e.i(5))); }
void SCRFuncClsGameFlag_0x14517a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncClsGameFlag(m, c, r); }
void a6ad::SCRFuncSetMyselfMotionSpeedRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517c0u); e.si(2, nb::SCRFuncSetMyselfMotionSpeedRatio(e.i(4), e.f(12))); }
void SCRFuncSetMyselfMotionSpeedRatio_0x14517c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetMyselfMotionSpeedRatio(m, c, r); }
void lift_d1::SCRFuncSetAttakIKPosForMotionCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14517d8u); e.sl(2, nb::SCRFuncSetAttakIKPosForMotionCheck(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSetAttakIKPosForMotionCheck_0x14517d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttakIKPosForMotionCheck(m, c, r); }
void lift_d1::SCRFuncParentRelateInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451890u); e.si(2, nb::SCRFuncParentRelateInit(e.i(4), e.i(29))); }
void SCRFuncParentRelateInit_0x1451890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncParentRelateInit(m, c, r); }
void lift_d1::SCRFuncParentRelateMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14518b8u); e.sl(2, nb::SCRFuncParentRelateMain(e.i(4), e.i(9), e.i(29))); }
void SCRFuncParentRelateMain_0x14518b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncParentRelateMain(m, c, r); }
void SCRFuncSetGeoAndSendKey_0x1451a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451a58u); float r1; e.sl(2, nb::SCRFuncSetGeoAndSendKey(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncCheckColAndSendKey_0x1451bb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1451bb0u); e.sl(2, nb::SCRFuncCheckColAndSendKey(e.i(4), e.l(5), e.l(7), e.l(8), e.f(12), e.i(29))); }
void SCRFuncSetAttainHitPosByWayCollision_0x1452138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452138u); e.si(2, nb::SCRFuncSetAttainHitPosByWayCollision(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAttainPointPosForEventID_0x1452198(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452198u); e.si(2, nb::SCRFuncSetAttainPointPosForEventID(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRFuncSetAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14521f0u); e.si(2, nb::SCRFuncSetAngryValue(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetAngryValue_0x14521f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAngryValue(m, c, r); }
void lift_d1::SCRFuncAddAngryValue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452218u); float r1; e.si(2, nb::SCRFuncAddAngryValue(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncAddAngryValue_0x1452218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncAddAngryValue(m, c, r); }
void a7ad::SCRFuncSetOrientCheckWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452248u); e.si(2, nb::SCRFuncSetOrientCheckWork(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSetOrientCheckWork_0x1452248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetOrientCheckWork(m, c, r); }
void a6ad::SCRFuncSetAutoBossGazePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452340u); e.si(2, nb::SCRFuncSetAutoBossGazePos()); }
void SCRFuncSetAutoBossGazePos_0x1452340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetAutoBossGazePos(m, c, r); }
void a7ad::SCRFuncForceSetPerceptionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452358u); e.sl(2, nb::SCRFuncForceSetPerceptionWork(e.i(4), e.i(29))); }
void SCRFuncForceSetPerceptionWork_0x1452358(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncForceSetPerceptionWork(m, c, r); }
void a7ad::SCRFuncForceRenewLastPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452388u); e.sl(2, nb::SCRFuncForceRenewLastPos(e.i(4), e.i(29))); }
void SCRFuncForceRenewLastPos_0x1452388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncForceRenewLastPos(m, c, r); }
void a7ad::SCRFuncResetWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14523b8u); e.si(2, nb::SCRFuncResetWormCtrlParam(e.i(4), e.i(29))); }
void SCRFuncResetWormCtrlParam_0x14523b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetRotColCheckWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452400u); e.si(2, nb::SCRFuncSetRotColCheckWormCtrlParam(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetRotColCheckWormCtrlParam_0x1452400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetRotColCheckWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetMiddleTargetWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452448u); e.si(2, nb::SCRFuncSetMiddleTargetWormCtrlParam(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetMiddleTargetWormCtrlParam_0x1452448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetMiddleTargetWormCtrlParam(m, c, r); }
void a7ad::SCRFuncSetAcceleParamWormCtrlParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452490u); e.si(2, nb::SCRFuncSetAcceleParamWormCtrlParam(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRFuncSetAcceleParamWormCtrlParam_0x1452490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetAcceleParamWormCtrlParam(m, c, r); }
void SCRFuncResetAcceleParamWormCtrlParam_0x1452520(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452520u); e.si(2, nb::SCRFuncResetAcceleParamWormCtrlParam(e.i(4), e.i(29))); }
void a7ad::SCRFuncSetSearchRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14525c0u); float r1; e.si(2, nb::SCRFuncSetSearchRadius(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetSearchRadius_0x14525c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetSearchRadius(m, c, r); }
void a7ad::SCRFuncResetSearchRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14525f0u); float r1; e.si(2, nb::SCRFuncResetSearchRadius(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncResetSearchRadius_0x14525f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncResetSearchRadius(m, c, r); }
void lift_d1::SCRFuncSetSpeedByHorseForWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452620u); float r1; e.si(2, nb::SCRFuncSetSpeedByHorseForWormCtrl(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetSpeedByHorseForWormCtrl_0x1452620(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetSpeedByHorseForWormCtrl(m, c, r); }
void a7ad::SCRFuncSetObstacleWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14526f0u); e.si(2, nb::SCRFuncSetObstacleWormCtrl(e.i(4), e.i(5), e.i(29))); }
void SCRFuncSetObstacleWormCtrl_0x14526f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetObstacleWormCtrl(m, c, r); }
void a9ad::SCRFuncSetWorkIKAttainVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452738u); e.sl(2, nb::SCRFuncSetWorkIKAttainVector(e.i(4), e.i(29))); }
void SCRFuncSetWorkIKAttainVector_0x1452738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRFuncSetWorkIKAttainVector(m, c, r); }
void lift_d1::SCRFuncSetDistByHorseForWormCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452858u); float r1; e.si(2, nb::SCRFuncSetDistByHorseForWormCtrl(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetDistByHorseForWormCtrl_0x1452858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetDistByHorseForWormCtrl(m, c, r); }
void lift_d1::SCRFuncSetAttainPosForEscapeToPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14529b8u); e.si(2, nb::SCRFuncSetAttainPosForEscapeToPlayer(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncSetAttainPosForEscapeToPlayer_0x14529b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainPosForEscapeToPlayer(m, c, r); }
void lift_d1::SCRFuncSegmentLoadRequestByMyself(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452cd8u); e.si(2, nb::SCRFuncSegmentLoadRequestByMyself(e.i(4), e.i(10), e.i(29))); }
void SCRFuncSegmentLoadRequestByMyself_0x1452cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSegmentLoadRequestByMyself(m, c, r); }
void lift_d1::SCRFuncSegmentUnloadRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452d30u); e.si(2, nb::SCRFuncSegmentUnloadRequest(e.i(10), e.i(29))); }
void SCRFuncSegmentUnloadRequest_0x1452d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSegmentUnloadRequest(m, c, r); }
void a6ad::SCRFuncSegmentLoadWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452d70u); e.si(2, nb::SCRFuncSegmentLoadWait(e.i(10))); }
void SCRFuncSegmentLoadWait_0x1452d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSegmentLoadWait(m, c, r); }
void a7ad::SCRFuncSetPerceptionParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452db8u); nb::SCRFuncSetPerceptionParam(e.i(4), e.i(10), e.i(29)); }
void SCRFuncSetPerceptionParam_0x1452db8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetPerceptionParam(m, c, r); }
void lift_d1::SCRFuncChangeSegmentVariation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452e48u); e.si(2, nb::SCRFuncChangeSegmentVariation(e.i(5), e.i(29))); }
void SCRFuncChangeSegmentVariation_0x1452e48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncChangeSegmentVariation(m, c, r); }
void a7ad::SCRFuncSetGripDamage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452e88u); e.si(2, nb::SCRFuncSetGripDamage(e.i(4), e.f(12), e.i(29))); }
void SCRFuncSetGripDamage_0x1452e88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetGripDamage(m, c, r); }
void a7ad::SCRFuncSetPassageRangeData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452ec0u); nb::SCRFuncSetPassageRangeData(e.i(4), e.f(12), e.f(13), e.i(29)); }
void SCRFuncSetPassageRangeData_0x1452ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetPassageRangeData(m, c, r); }
void setConditionBoss_0x1452f00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f00u); e.si(2, nb::setConditionBoss(e.i(4), e.i(10), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void setConditionHorse_0x1452f20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f20u); e.si(2, nb::setConditionHorse(e.i(4), e.i(10), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void a6ad::SCRFuncSetGameWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f40u); nb::SCRFuncSetGameWork(e.i(5), e.i(6)); }
void SCRFuncSetGameWork_0x1452f40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRFuncSetGameWork(m, c, r); }
void lift_d1::SCRFuncSetAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f60u); e.sl(2, nb::SCRFuncSetAttainRange(e.i(4), e.i(11), e.i(29))); }
void SCRFuncSetAttainRange_0x1452f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetAttainRange(m, c, r); }
void lift_d1::SCRFuncChangedColDamageOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1452f90u); e.sl(2, nb::SCRFuncChangedColDamageOn(e.l(7), e.l(8), e.i(10))); }
void SCRFuncChangedColDamageOn_0x1452f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncChangedColDamageOn(m, c, r); }
void lift_d1::SCRFuncChangedColDamageOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453040u); e.sl(2, nb::SCRFuncChangedColDamageOff(e.l(7), e.l(8), e.i(10))); }
void SCRFuncChangedColDamageOff_0x1453040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncChangedColDamageOff(m, c, r); }
void lift_d1::SCRFuncSetPlayerAttainDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14530f0u); float r1; e.sl(2, nb::SCRFuncSetPlayerAttainDir(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetPlayerAttainDir_0x14530f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetPlayerAttainDir(m, c, r); }
void a7ad::SCRFuncSetCreateTempAttain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453138u); nb::SCRFuncSetCreateTempAttain(e.i(4), e.i(5), e.i(29)); }
void SCRFuncSetCreateTempAttain_0x1453138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSetCreateTempAttain(m, c, r); }
void lift_d1::gamecore_sub_01453168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453168u); e.si(2, nb::gamecore_sub_01453168(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01453168_0x1453168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01453168(m, c, r); }
void a7ad::gamecore_sub_014531A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14531a8u); e.si(2, nb::gamecore_sub_014531A8(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_014531A8_0x14531a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_014531A8(m, c, r); }
void lift_d1::initScriptDataSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14531f0u); nb::initScriptDataSystem(e.i(4), e.i(5), e.i(29)); }
void initScriptDataSystem_0x14531f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptDataSystem(m, c, r); }
void lift_d1::updateScriptDataSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1453e08u); nb::updateScriptDataSystem(e.i(4), e.i(29)); }
void updateScriptDataSystem_0x1453e08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateScriptDataSystem(m, c, r); }
void lift_d1::setSCRGazeStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14555e0u); float r1; e.si(2, nb::setSCRGazeStatus(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void setSCRGazeStatus_0x14555e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRGazeStatus(m, c, r); }
void lift_d1::getDPGroupID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455878u); float r1; e.si(2, nb::getDPGroupID(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void getDPGroupID_0x1455878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDPGroupID(m, c, r); }
void lift_d1::gamecore_sub_01455C28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455c28u); e.si(2, nb::gamecore_sub_01455C28(e.i(4), e.i(29))); }
void gamecore_sub_01455C28_0x1455c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01455C28(m, c, r); }
void lift_d1::checkDeadMotionLoadByScriptDataSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1455e28u); e.sf(0, nb::checkDeadMotionLoadByScriptDataSystem(e.i(4), e.i(29))); }
void checkDeadMotionLoadByScriptDataSystem_0x1455e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkDeadMotionLoadByScriptDataSystem(m, c, r); }
void lift_d1::setSCRAttainRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1456098u); e.sl(2, nb::setSCRAttainRange(e.i(4), e.i(5), e.i(29))); }
void setSCRAttainRange_0x1456098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSCRAttainRange(m, c, r); }
#endif
