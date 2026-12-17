// nb_native_36.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// SCRFuncBuddhaMissileInit (0x1379598)
uint32_t SCRFuncBuddhaMissileInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795a8u);
    const float x1 = g::f32_0146854c;
    at<float>(p1 + 16820) = x1;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain (0x13795c0)
int32_t SCRFuncBuddhaMissileMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, n2{}, p8{}, p9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n3{};
    p1 = at<int32_t>(sp);
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13795e4u);
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13795f0u);
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13795fcu);
    p5 = at<int32_t>(p4 + 308);
    p6 = at<int32_t>(at<int32_t>(p3 + 16508) + 308);
    x1 = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
    x2 = vusub(fin(at<float>(p5 + 8)), fin(at<float>(p6 + 8)));
    x3 = vusqrt(vuadd(vumul(x1, x1), vumul(x2, x2)));
    p7 = at<int32_t>(p2 + 16816);
    x4 = fin(at<float>(p7));
    x5 = at<float>(p2 + 16820);
    if (x4 <= x3)
    {
        x6 = fin(at<float>(p7 + 4));
        if (x3 <= x6)
        {
            x7 = fin(at<float>(p7 + 8));
            if (x7 + (fin(at<float>(p7 + 12)) - x7) * fdiv(x3 - x4, x6 - x4) > fin(x5))
                goto L_137970c;
            n2 = at<int32_t>(p1);
            n3 = n2 & 0x3ffffu;
            p8 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            if (p9 == 0)
                at<int32_t>(p2 + 16820) = 0;
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p9 + 4), fr, xd, nd, 0x13796f8u);
                at<int32_t>(p2 + 16820) = 0;
            }
            at<int32_t>(p2 + 16836) = 2;
            x5 = at<float>(p2 + 16820);
        }
    }
L_137970c:;
    x8 = fin(x5) + fin(g::f32_014657d0);
    at<float>(p2 + 16820) = x8;
    r_f0 = x8;
    return 21364736;
}

// SCRFuncBuddhaMissileInit2 (0x1379738)
uint32_t SCRFuncBuddhaMissileInit2(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1379748u);
    const float x1 = g::f32_01468550;
    at<int32_t>(p1 + 16828) = 1;
    at<int32_t>(p1 + 16832) = 0;
    at<float>(p1 + 16820) = x1;
    at<int32_t>(p1 + 16824) = 0;
    r_f0 = x1;
    return p1;
}

// SCRFuncBuddhaMissileMain2 (0x1379770)
int32_t SCRFuncBuddhaMissileMain2(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13797b8u);
    float x5{};
    if (at<int32_t>(p2 + 16828) == 0)
    {
        const float x4 = fin(at<float>(p2 + 16820));
        if (fin(x3) <= x4)
            at<int32_t>(p2 + 16828) = 1;
        x5 = x4 + fin(g::f32_014657d0);
        at<float>(p2 + 16820) = x5;
        r_f0 = x5;
        return 21364736;
    }
    float x6 = at<float>(p2 + 16824);
    if (fin(x6) <= 0.0f)
    {
        const uint32_t n4 = at<int32_t>(p1);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n5));
        uint32_t p4{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        if (p4 != 0)
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x1379850u);
        int32_t n6{};
        if (n2 != 0)
        {
            at<float>(p2 + 16840) = x2;
            n6 = 3;
        }
        else
            n6 = 2;
        at<int32_t>(p2 + 16836) = n6;
        const int32_t n7 = at<int32_t>(p2 + 16832);
        at<float>(p2 + 16824) = x1;
        at<int32_t>(p2 + 16832) = n7 + 1;
        if (n7 + 1 >= n3)
        {
            at<int32_t>(p2 + 16820) = 0;
            at<int32_t>(p2 + 16828) = 0;
            at<int32_t>(p2 + 16824) = 0;
            at<int32_t>(p2 + 16832) = 0;
            x1 = at<float>(p2 + 16820);
        }
        x6 = x1;
    }
    x5 = fin(x6) - fin(g::f32_014657d0);
    at<float>(p2 + 16824) = x5;
    r_f0 = x5;
    return 21364736;
}

// gamecore_sub_01379900 (0x1379900)
int32_t gamecore_sub_01379900(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137991cu);
    tick(8);
    SCRGetCharNodePos(fr + 16, n1, at<int32_t>(linked<0x1379920u, 0x1379924u>()), fr, xd);
    uint64_t w1 = vu.hget(2);
    float x5{};
    if (at<int32_t>(p1 + 16836) != 2)
    {
        q128 q1 = at<q128>(at<int32_t>(at<int32_t>(p1 + 16524) + 308));
        at<q128>(fr + 48) = q1;
        at<float>(fr + 52) = fin(at<float>(fr + 52)) + fin(at<float>(p1 + 16840));
        const float x1 = vusub(fin(at<float>(fr + 48)), fin(at<float>(fr + 16)));
        const float x2 = vusub(fin(at<float>(fr + 52)), fin(at<float>(fr + 20)));
        const float x3 = vusub(fin(at<float>(fr + 56)), fin(at<float>(fr + 24)));
        const float x4 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)))));
        x5 = vusub(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(x1, x4);
        at<float>(fr + 36) = vumul(x2, x4);
        at<float>(fr + 40) = vumul(x3, x4);
        at<float>(fr + 44) = x5;
        w1 = q1.hi;
    }
    else
    {
        const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 16524) + 308);
        const float x6 = vusub(fin(at<float>(p2)), fin(at<float>(fr + 16)));
        const float x7 = vusub(fin(at<float>(p2 + 4)), fin(at<float>(fr + 20)));
        const float x8 = vusub(fin(at<float>(p2 + 8)), fin(at<float>(fr + 24)));
        const float x9 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x6, x6), vumul(x7, x7)), vumul(x8, x8)))));
        x5 = vusub(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(x6, x9);
        at<float>(fr + 36) = vumul(x7, x9);
        at<float>(fr + 40) = vumul(x8, x9);
        at<float>(fr + 44) = x5;
    }
    vu.hset(2, w1);
    vu.set(31, x5);
    slot::GetQuaternionByAxisDirZY(fr, fr + 32, fr + 32, fr, xd, nd, 0x13799f8u);
    tick(8);
    const int32_t n2 = SCRSetupMissile1(n1, fr + 16, fr, at<int32_t>(p1 + 16836), fr);
    return n2;
}

// nico_cerberusEye (0x1379a28)
void nico_cerberusEye(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 400;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x1379a88u);
    n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1379aa0u);
    n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1379aacu);
    n4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1379abcu);
    at<int32_t>(fr + 208) = n4;
    do
    {
        tick(32);
        n5 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x1379ad8u);
        vu.set(31, x1);
        vu.set(35, x2);
        vu.set(41, x3);
        vu.set(42, x4);
        vu.set(43, x5);
        slot::scrRun(fr, xd, nd, 0x1379ae0u);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        x5 = vu.get(43);
    } while (n5 == 0);
    x6 = -6e+01f;
    p1 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1379af4u);
    x7 = 0.0f;
    x8 = 0.0f;
    for (;;)
    {
        tick(32);
        p2 = at<int32_t>(p1 + 316);
        p3 = at<int32_t>(p1 + 308);
        x9 = vuadd(0.0f, 1.0f);
        x10 = vuadd(0.0f, 1.0f);
        x11 = vuadd(0.0f, 1.0f);
        x12 = fin(at<float>(p2 + 12));
        x13 = vumul(fin(at<float>(p2 + 4)), x11);
        x14 = vumul(fin(at<float>(p2 + 8)), x9);
        x15 = vumul(fin(at<float>(p2)), x10);
        x16 = vuadd(x13, vumul(0.0f, 0.0f));
        x17 = vuadd(x14, vumul(0.0f, 0.0f));
        x18 = vuadd(x15, vumul(0.0f, 0.0f));
        x19 = vuadd(x13, vumul(x16, x9));
        x20 = vuadd(x14, vumul(x17, x10));
        x21 = vuadd(x15, vumul(x18, x11));
        x22 = vumul(x16, x19);
        x23 = vumul(x17, x20);
        x24 = vumul(x18, x21);
        x25 = vumul(x17, x21);
        x26 = vumul(x18, x19);
        x27 = vumul(x16, x20);
        p4 = fr + 48;
        at<float>(p4) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
        at<float>(p4 + 4) = vusub(x26, vumul(x20, x12));
        at<float>(p4 + 8) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
        at<float>(p4 + 12) = 0.0f;
        at<float>(fr + 48 + 16) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
        at<float>(fr + 48 + 20) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
        at<float>(fr + 48 + 24) = vusub(x27, vumul(x21, x12));
        at<float>(fr + 48 + 28) = 0.0f;
        at<float>(fr + 48 + 32) = vusub(x25, vumul(x19, x12));
        at<float>(fr + 48 + 36) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 48 + 40) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
        at<float>(fr + 48 + 44) = 0.0f;
        x28 = at<float>(p3 + 4);
        x29 = at<float>(p3 + 8);
        at<float>(fr + 48 + 48) = at<float>(p3);
        at<float>(fr + 48 + 52) = x28;
        at<float>(fr + 48 + 56) = x29;
        at<float>(fr + 48 + 60) = 1.0f;
        slot::iosInverseMatrix(fr + 112, fr + 48, xd, nd, 0x1379bccu);
        p5 = at<int32_t>(at<int32_t>(fr + 208) + 308);
        p6 = at<int32_t>(p1 + 308);
        x30 = at<float>(p5 + 4);
        x31 = at<float>(p5 + 8);
        x32 = at<float>(p5 + 12);
        x33 = at<float>(p6 + 4);
        x34 = at<float>(p6 + 8);
        x35 = at<float>(p6 + 12);
        p7 = fr;
        at<float>(p7) = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
        at<float>(p7 + 4) = vusub(fin(x30), fin(x33));
        at<float>(p7 + 8) = vusub(fin(x31), fin(x34));
        at<float>(p7 + 12) = vusub(fin(x32), fin(x35));
        p8 = fr;
        x36 = fin(at<float>(p8));
        x37 = fin(at<float>(p8 + 4));
        x38 = fin(at<float>(p8 + 8));
        x39 = fin(at<float>(p8 + 12));
        p9 = fr + 112;
        x40 = at<float>(p9 + 4);
        x41 = at<float>(p9 + 8);
        x42 = at<float>(p9 + 12);
        x43 = at<float>(fr + 112 + 20);
        x44 = at<float>(fr + 112 + 24);
        x45 = at<float>(fr + 112 + 28);
        x46 = at<float>(fr + 112 + 36);
        x47 = at<float>(fr + 112 + 40);
        x48 = at<float>(fr + 112 + 44);
        x49 = at<float>(fr + 112 + 52);
        x50 = at<float>(fr + 112 + 56);
        x51 = at<float>(fr + 112 + 60);
        p10 = fr + 16;
        at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x36), vumul(fin(at<float>(fr + 112 + 16)), x37)), vumul(fin(at<float>(fr + 112 + 32)), x38)), vumul(fin(at<float>(fr + 112 + 48)), x39));
        at<float>(p10 + 4) = vuadd(vuadd(vuadd(vumul(fin(x40), x36), vumul(fin(x43), x37)), vumul(fin(x46), x38)), vumul(fin(x49), x39));
        at<float>(p10 + 8) = vuadd(vuadd(vuadd(vumul(fin(x41), x36), vumul(fin(x44), x37)), vumul(fin(x47), x38)), vumul(fin(x50), x39));
        at<float>(p10 + 12) = vuadd(vuadd(vuadd(vumul(fin(x42), x36), vumul(fin(x45), x37)), vumul(fin(x48), x38)), vumul(fin(x51), x39));
        tick(8);
        x52 = SCRGetXZAngle(fr + 16, fr);
        x53 = fdiv(fin(x52) * 1.8e+02f, 3.1415925f);
        tick(8);
        x54 = SCRGetYZAngle(fr + 16, fr);
        x55 = fdiv(fin(x54) * 1.8e+02f, 3.1415925f);
        if (x53 >= 0.0f)
        {
            if (6e+01f >= x53)
                goto L_1379c8c;
        }
        else if (6e+01f >= -x53)
            goto L_1379c8c;
        x53 = x53 < 0.0f ? x6 : 6e+01f;
L_1379c8c:;
        if (x55 >= 0.0f)
        {
            if (6e+01f >= x55)
            {
                x56 = x53 - x7;
                goto L_1379cd8;
            }
        }
        else if (6e+01f >= -x55)
        {
            x56 = x53 - x7;
            goto L_1379cd8;
        }
        x55 = x55 < 0.0f ? x6 : 6e+01f;
        x56 = x53 - x7;
L_1379cd8:;
        x57 = 6e+01f * fin(g::f32_014657d0);
        if (x56 >= 0.0f)
        {
            if (x56 < x57)
            {
                x7 = x53;
                goto L_1379d3c;
            }
        }
        else if (-x56 < x57)
        {
            x7 = x53;
            goto L_1379d3c;
        }
        x58 = fin(g::f32_014657d0);
        x59 = x56 >= 0.0f ? 6e+01f * x58 : x6 * x58;
        x7 += x59;
L_1379d3c:;
        x60 = x55 - x8;
        x61 = 6e+01f * fin(g::f32_014657d0);
        if (x60 >= 0.0f)
        {
            if (x60 < x61)
            {
                x8 = x55;
                goto L_1379da4;
            }
        }
        else if (-x60 < x61)
        {
            x8 = x55;
            goto L_1379da4;
        }
        x62 = fin(g::f32_014657d0);
        x63 = x60 >= 0.0f ? 6e+01f * x62 : x6 * x62;
        x8 += x63;
L_1379da4:;
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 176, 0 - (toint(fdiv(x7 * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1379dd8u);
        x64 = fin(g::f32_001e0f40);
        x65 = fin(g::f32_001e0f44);
        x66 = fin(g::f32_001e0f48);
        x67 = fin(g::f32_001e0f4c);
        x68 = fin(at<float>(fr + 176));
        x69 = fin(at<float>(fr + 180));
        x70 = fin(at<float>(fr + 184));
        x71 = fin(at<float>(fr + 188));
        p11 = fr + 32;
        at<float>(p11) = vuadd(vuadd(vumul(x68, x67), vumul(x64, x71)), vusub(vumul(x69, x66), vumul(x65, x70)));
        at<float>(p11 + 4) = vuadd(vuadd(vumul(x69, x67), vumul(x65, x71)), vusub(vumul(x70, x64), vumul(x66, x68)));
        at<float>(p11 + 8) = vuadd(vuadd(vumul(x70, x67), vumul(x66, x71)), vusub(vumul(x68, x65), vumul(x64, x69)));
        at<float>(p11 + 12) = vusub(vumul(x67, x71), vuadd(vuadd(vumul(x64, x68), vumul(x65, x69)), vumul(x66, x70)));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 192, 0 - (toint(fdiv(-x8 * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1379e50u);
        p12 = fr + 32;
        x72 = fin(at<float>(p12));
        x73 = fin(at<float>(p12 + 4));
        x74 = fin(at<float>(p12 + 8));
        x75 = fin(at<float>(p12 + 12));
        p13 = fr + 192;
        x76 = fin(at<float>(p13));
        x77 = fin(at<float>(p13 + 4));
        x78 = fin(at<float>(p13 + 8));
        x79 = fin(at<float>(p13 + 12));
        p14 = fr + 32;
        at<float>(p14) = vuadd(vuadd(vumul(x76, x75), vumul(x72, x79)), vusub(vumul(x77, x74), vumul(x73, x78)));
        at<float>(p14 + 4) = vuadd(vuadd(vumul(x77, x75), vumul(x73, x79)), vusub(vumul(x78, x72), vumul(x74, x76)));
        at<float>(p14 + 8) = vuadd(vuadd(vumul(x78, x75), vumul(x74, x79)), vusub(vumul(x76, x73), vumul(x72, x77)));
        at<float>(p14 + 12) = vusub(vumul(x75, x79), vuadd(vuadd(vumul(x72, x76), vumul(x73, x77)), vumul(x74, x78)));
        tick(8);
        SCRSetLWSGeometryWithNoParentChange(n1, g::a_001e0fd0, fr + 32, fr, xd);
        slot::scrRun(fr, xd, nd, 0x1379ea0u);
    }
}

// nico_cerberusRStart (0x1379ea8)
void nico_cerberusRStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1379ec8u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16899, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1379ee4u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1379ef0u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1379f04u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1379f0cu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16848, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x1379f5cu);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    at<int32_t>(p3 + 16840) = 0;
    tick(8);
    const int32_t n5 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x1379f70u, 0x1379f80u>()), n1, at<int32_t>(linked<0x1379f6cu, 0x1379f74u>()), fr, xd);
    at<int32_t>(p3 + 16816) = n5;
    tick(8);
    _SCRStartLWS(n5, -1, 2, 0, fr);
    tick(8);
    const int32_t n6 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x1379f9cu, 0x1379fa4u>()), n1, at<int32_t>(linked<0x1379fa0u, 0x1379fa8u>()), fr, xd);
    at<int32_t>(p3 + 16820) = n6;
    tick(8);
    _SCRStartLWS(n6, -1, 2, 0, fr);
    tick(8);
    const int32_t n7 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x1379fccu, 0x1379fd4u>()), n1, at<int32_t>(linked<0x1379fd0u, 0x1379fd8u>()), fr, xd);
    at<int32_t>(p3 + 16824) = n7;
    tick(8);
    _SCRStartLWS(n7, -1, 2, 0, fr);
    tick(8);
    const int32_t n8 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x1379ffcu, 0x137a004u>()), n1, at<int32_t>(linked<0x137a000u, 0x137a008u>()), fr, xd);
    at<int32_t>(p3 + 16828) = n8;
    tick(8);
    _SCRStartLWS(n8, -1, 2, 0, fr);
    tick(8);
    const int32_t n9 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x137a02cu, 0x137a034u>()), n1, at<int32_t>(linked<0x137a030u, 0x137a038u>()), fr, xd);
    at<int32_t>(p3 + 16832) = n9;
    tick(8);
    _SCRStartLWS(n9, -1, 2, 0, fr);
    tick(8);
    const int32_t n10 = _SCRSetupLWSWithTargetNodeParent(at<int32_t>(linked<0x137a05cu, 0x137a064u>()), n1, at<int32_t>(linked<0x137a060u, 0x137a068u>()), fr, xd);
    at<int32_t>(p3 + 16836) = n10;
    tick(8);
    _SCRStartLWS(n10, -1, 2, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p3 + 16816), -1, 2, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p3 + 16820), -1, 2, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p3 + 16824), -1, 2, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p3 + 16828), -1, 2, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p3 + 16832), -1, 2, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p3 + 16836), -1, 2, 0, fr);
    tick(8);
    SetCharacterObjParentPlaneDiscontinuousJudgeFunc(n1, g::a_0137b400);
    isysJumpSubThread(g::a_0137b428, p3);
}

// SCRConditionSendDamageToCollisionObject2 (0x137a140)
int32_t SCRConditionSendDamageToCollisionObject2(int32_t n1, uint64_t w1, uint64_t w2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 560;
    const float x4 = fin(x1);
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    at<float>(fr + 104) = x3;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 112) = x2;
    at<int32_t>(fr + 116) = 0;
    at<float>(fr + 120) = x3;
    at<float>(fr + 124) = 1.0f;
    at<float>(fr + 128) = -x2;
    at<float>(fr + 136) = x3;
    at<float>(fr + 140) = 1.0f;
    at<int32_t>(fr + 132) = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137a1d0u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    const uint32_t p3 = at<int32_t>(p1 + 316);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p3 + 12));
    const float x9 = vumul(fin(at<float>(p3 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p3 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p3)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 144) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(fr + 148) = vusub(x22, vumul(x16, x8));
    at<float>(fr + 152) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 164) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 168) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 180) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 184) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 188) = 0.0f;
    const float x24 = at<float>(p2 + 4);
    const float x25 = at<float>(p2 + 8);
    at<float>(fr + 192) = at<float>(p2);
    at<float>(fr + 196) = x24;
    at<float>(fr + 200) = x25;
    at<float>(fr + 204) = 1.0f;
    const float x26 = fin(g::f32_001e0fd0);
    const float x27 = fin(g::f32_001e0fd4);
    const float x28 = fin(g::f32_001e0fd8);
    const float x29 = fin(g::f32_001e0fdc);
    const float x30 = at<float>(fr + 148);
    const float x31 = at<float>(fr + 152);
    const float x32 = at<float>(fr + 156);
    const float x33 = at<float>(fr + 164);
    const float x34 = at<float>(fr + 168);
    const float x35 = at<float>(fr + 172);
    const float x36 = at<float>(fr + 180);
    const float x37 = at<float>(fr + 184);
    const float x38 = at<float>(fr + 188);
    const float x39 = at<float>(fr + 196);
    const float x40 = at<float>(fr + 200);
    const float x41 = at<float>(fr + 204);
    at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x26), vumul(fin(at<float>(fr + 160)), x27)), vumul(fin(at<float>(fr + 176)), x28)), vumul(fin(at<float>(fr + 192)), x29));
    at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x33), x27)), vumul(fin(x36), x28)), vumul(fin(x39), x29));
    at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x34), x27)), vumul(fin(x37), x28)), vumul(fin(x40), x29));
    at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x35), x27)), vumul(fin(x38), x28)), vumul(fin(x41), x29));
    const float x42 = fin(at<float>(fr + 96));
    const float x43 = fin(at<float>(fr + 100));
    const float x44 = fin(at<float>(fr + 104));
    const float x45 = fin(at<float>(fr + 108));
    const float x46 = at<float>(fr + 148);
    const float x47 = at<float>(fr + 152);
    const float x48 = at<float>(fr + 156);
    const float x49 = at<float>(fr + 164);
    const float x50 = at<float>(fr + 168);
    const float x51 = at<float>(fr + 172);
    const float x52 = at<float>(fr + 180);
    const float x53 = at<float>(fr + 184);
    const float x54 = at<float>(fr + 188);
    const float x55 = at<float>(fr + 196);
    const float x56 = at<float>(fr + 200);
    const float x57 = at<float>(fr + 204);
    at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x42), vumul(fin(at<float>(fr + 160)), x43)), vumul(fin(at<float>(fr + 176)), x44)), vumul(fin(at<float>(fr + 192)), x45));
    at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x49), x43)), vumul(fin(x52), x44)), vumul(fin(x55), x45));
    at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x50), x43)), vumul(fin(x53), x44)), vumul(fin(x56), x45));
    at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x51), x43)), vumul(fin(x54), x44)), vumul(fin(x57), x45));
    const uint32_t p4 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137a2bcu);
    at<int32_t>(fr) = at<int32_t>(p4 + 16504);
    const int32_t n2 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 208, fr + 224, g::a_01465888, g::a_0137b738, 0, 0, 0, fr, xd, nd, 0x137a2ecu);
    uint64_t w3 = vu.hget(2);
    int32_t n7{};
    if (n2 != 0)
    {
        const uint64_t w4 = slot::nico_GetGeometryPointerAttr(fr + 16, fr, xd, nd, 0x137a2fcu);
        w3 = vu.hget(2);
        int32_t n3{};
        if (w1 == 0xffffffffffffffffull)
            n3 = 1;
        else
        {
            const uint64_t w5 = w4 & w1;
            const int32_t n4 = w2 == 0xffffffffffffffffull ? int32_t((int32_t)(0ull < w5)) : int32_t((int32_t)((w2 ^ w5) < 1ull));
            n3 = n4;
        }
        int32_t n5{};
        if (n3 == 0)
            n5 = 0;
        else
        {
            const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137a33cu);
            const uint32_t p6 = at<int32_t>(p5 + 316);
            const float x58 = fin(at<float>(p6));
            const float x59 = fin(at<float>(p6 + 4));
            const float x60 = fin(at<float>(p6 + 8));
            const float x61 = fin(at<float>(p6 + 12));
            const float x62 = vuadd(1.0f, 1.0f);
            at<float>(fr + 240) = vumul(vusub(vumul(x60, x58), vumul(x61, x59)), x62);
            at<float>(fr + 244) = vumul(vuadd(vumul(x60, x59), vumul(x58, x61)), x62);
            at<float>(fr + 248) = vuadd(vumul(vusub(vusub(0.0f, vumul(x58, x58)), vumul(x59, x59)), x62), 1.0f);
            at<float>(fr + 252) = vusub(1.0f, 1.0f);
            const uint32_t p7 = at<int32_t>(p5 + 308);
            const float x63 = at<float>(fr + 84);
            const float x64 = at<float>(fr + 88);
            const float x65 = at<float>(fr + 92);
            const float x66 = at<float>(p7 + 4);
            const float x67 = at<float>(p7 + 8);
            const float x68 = at<float>(p7 + 12);
            at<float>(fr + 256) = vusub(fin(at<float>(fr + 80)), fin(at<float>(p7)));
            at<float>(fr + 260) = vusub(fin(x63), fin(x66));
            at<float>(fr + 264) = vusub(fin(x64), fin(x67));
            at<float>(fr + 268) = vusub(fin(x65), fin(x68));
            const float x69 = fin(at<float>(fr + 256));
            const float x70 = fin(at<float>(fr + 260));
            const float x71 = fin(at<float>(fr + 264));
            const float x72 = at<float>(fr + 268);
            const float x73 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x69, x69)), vumul(1.0f, vumul(x70, x70))), vumul(1.0f, vumul(x71, x71))));
            at<float>(fr + 256) = vumul(x69, x73);
            at<float>(fr + 260) = vumul(x70, x73);
            at<float>(fr + 264) = vumul(x71, x73);
            at<float>(fr + 268) = x72;
            float x74{};
            slot::iosGetCosf(x4 * 0.017453292f, x74, nd, 0x137a3d4u);
            const float x75 = vuadd(0.0f, 1.0f);
            const float x76 = vumul(fin(at<float>(fr + 244)), fin(at<float>(fr + 260)));
            const float x77 = vumul(fin(at<float>(fr + 248)), fin(at<float>(fr + 264)));
            w3 = (uint64_t)(uint32_t)asint(x77) | sx64(asint(at<float>(fr + 268))) << 32;
            if (!(fin(x74) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 240)), fin(at<float>(fr + 256)))), vumul(x75, x76)), vumul(x75, x77))) | 0)))))
                n5 = 0;
            else
            {
                vu.hset(2, w3);
                const int32_t n6 = slot::GetGeometryPointerObject(fr + 16, xd, nd, 0x137a40cu);
                tick(8);
                SendCharaAttackMsg(n1, n6, fr + 16, -1, 0.0f, fr);
                w3 = vu.hget(2);
                n5 = 1;
            }
        }
        if (n5 != 0)
        {
            n7 = 1;
            vu.hset(2, w3);
            return n7;
        }
    }
    vu.hset(2, w3);
    const uint32_t p8 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137a43cu);
    const uint32_t p9 = at<int32_t>(p8 + 308);
    const uint32_t p10 = at<int32_t>(p8 + 316);
    const float x78 = vuadd(0.0f, 1.0f);
    const float x79 = vuadd(0.0f, 1.0f);
    const float x80 = vuadd(0.0f, 1.0f);
    const float x81 = fin(at<float>(p10 + 12));
    const float x82 = vumul(fin(at<float>(p10 + 4)), x80);
    const float x83 = vumul(fin(at<float>(p10 + 8)), x78);
    const float x84 = vumul(fin(at<float>(p10)), x79);
    const float x85 = vuadd(x82, vumul(0.0f, 0.0f));
    const float x86 = vuadd(x83, vumul(0.0f, 0.0f));
    const float x87 = vuadd(x84, vumul(0.0f, 0.0f));
    const float x88 = vuadd(x82, vumul(x85, x78));
    const float x89 = vuadd(x83, vumul(x86, x79));
    const float x90 = vuadd(x84, vumul(x87, x80));
    const float x91 = vumul(x85, x88);
    const float x92 = vumul(x86, x89);
    const float x93 = vumul(x87, x90);
    const float x94 = vumul(x86, x90);
    const float x95 = vumul(x87, x88);
    const float x96 = vumul(x85, x89);
    at<float>(fr + 272) = vusub(x78, vuadd(vumul(x92, x80), vumul(x91, x78)));
    at<float>(fr + 276) = vusub(x95, vumul(x89, x81));
    at<float>(fr + 280) = vuadd(vumul(vuadd(x94, vumul(x88, x81)), x79), vumul(0.0f, 0.0f));
    at<float>(fr + 284) = 0.0f;
    at<float>(fr + 288) = vuadd(vumul(vuadd(x95, vumul(x89, x81)), x80), vumul(0.0f, 0.0f));
    at<float>(fr + 292) = vusub(x79, vuadd(vumul(x93, x78), vumul(x92, x79)));
    at<float>(fr + 296) = vusub(x96, vumul(x90, x81));
    at<float>(fr + 300) = 0.0f;
    at<float>(fr + 304) = vusub(x94, vumul(x88, x81));
    at<float>(fr + 308) = vuadd(vumul(vuadd(x96, vumul(x90, x81)), x78), vumul(0.0f, 0.0f));
    at<float>(fr + 312) = vusub(x80, vuadd(vumul(x91, x79), vumul(x93, x80)));
    at<float>(fr + 316) = 0.0f;
    const float x97 = at<float>(p9 + 4);
    const float x98 = at<float>(p9 + 8);
    at<float>(fr + 320) = at<float>(p9);
    at<float>(fr + 324) = x97;
    at<float>(fr + 328) = x98;
    at<float>(fr + 332) = 1.0f;
    const float x99 = fin(g::f32_001e0fd0);
    const float x100 = fin(g::f32_001e0fd4);
    const float x101 = fin(g::f32_001e0fd8);
    const float x102 = fin(g::f32_001e0fdc);
    const float x103 = at<float>(fr + 276);
    const float x104 = at<float>(fr + 280);
    const float x105 = at<float>(fr + 284);
    const float x106 = at<float>(fr + 292);
    const float x107 = at<float>(fr + 296);
    const float x108 = at<float>(fr + 300);
    const float x109 = at<float>(fr + 308);
    const float x110 = at<float>(fr + 312);
    const float x111 = at<float>(fr + 316);
    const float x112 = at<float>(fr + 324);
    const float x113 = at<float>(fr + 328);
    const float x114 = at<float>(fr + 332);
    at<float>(fr + 336) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 272)), x99), vumul(fin(at<float>(fr + 288)), x100)), vumul(fin(at<float>(fr + 304)), x101)), vumul(fin(at<float>(fr + 320)), x102));
    at<float>(fr + 340) = vuadd(vuadd(vuadd(vumul(fin(x103), x99), vumul(fin(x106), x100)), vumul(fin(x109), x101)), vumul(fin(x112), x102));
    at<float>(fr + 344) = vuadd(vuadd(vuadd(vumul(fin(x104), x99), vumul(fin(x107), x100)), vumul(fin(x110), x101)), vumul(fin(x113), x102));
    at<float>(fr + 348) = vuadd(vuadd(vuadd(vumul(fin(x105), x99), vumul(fin(x108), x100)), vumul(fin(x111), x101)), vumul(fin(x114), x102));
    const float x115 = fin(at<float>(fr + 112));
    const float x116 = fin(at<float>(fr + 116));
    const float x117 = fin(at<float>(fr + 120));
    const float x118 = fin(at<float>(fr + 124));
    const float x119 = at<float>(fr + 276);
    const float x120 = at<float>(fr + 280);
    const float x121 = at<float>(fr + 284);
    const float x122 = at<float>(fr + 292);
    const float x123 = at<float>(fr + 296);
    const float x124 = at<float>(fr + 300);
    const float x125 = at<float>(fr + 308);
    const float x126 = at<float>(fr + 312);
    const float x127 = at<float>(fr + 316);
    const float x128 = at<float>(fr + 324);
    const float x129 = at<float>(fr + 328);
    const float x130 = at<float>(fr + 332);
    at<float>(fr + 352) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 272)), x115), vumul(fin(at<float>(fr + 288)), x116)), vumul(fin(at<float>(fr + 304)), x117)), vumul(fin(at<float>(fr + 320)), x118));
    at<float>(fr + 356) = vuadd(vuadd(vuadd(vumul(fin(x119), x115), vumul(fin(x122), x116)), vumul(fin(x125), x117)), vumul(fin(x128), x118));
    at<float>(fr + 360) = vuadd(vuadd(vuadd(vumul(fin(x120), x115), vumul(fin(x123), x116)), vumul(fin(x126), x117)), vumul(fin(x129), x118));
    at<float>(fr + 364) = vuadd(vuadd(vuadd(vumul(fin(x121), x115), vumul(fin(x124), x116)), vumul(fin(x127), x117)), vumul(fin(x130), x118));
    const uint32_t p11 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137a530u);
    at<int32_t>(fr) = at<int32_t>(p11 + 16504);
    const int32_t n8 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 336, fr + 352, g::a_01465888, g::a_0137b738, 0, 0, 0, fr, xd, nd, 0x137a560u);
    w3 = vu.hget(2);
    if (n8 != 0)
    {
        const uint64_t w6 = slot::nico_GetGeometryPointerAttr(fr + 16, fr, xd, nd, 0x137a570u);
        w3 = vu.hget(2);
        int32_t n9{};
        if (w1 == 0xffffffffffffffffull)
            n9 = 1;
        else
        {
            const uint64_t w7 = w6 & w1;
            const int32_t n10 = w2 == 0xffffffffffffffffull ? int32_t((int32_t)(0ull < w7)) : int32_t((int32_t)((w2 ^ w7) < 1ull));
            n9 = n10;
        }
        int32_t n11{};
        if (n9 == 0)
            n11 = 0;
        else
        {
            const uint32_t p12 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137a5b4u);
            const uint32_t p13 = at<int32_t>(p12 + 316);
            const float x131 = fin(at<float>(p13));
            const float x132 = fin(at<float>(p13 + 4));
            const float x133 = fin(at<float>(p13 + 8));
            const float x134 = fin(at<float>(p13 + 12));
            const float x135 = vuadd(1.0f, 1.0f);
            at<float>(fr + 240) = vumul(vusub(vumul(x133, x131), vumul(x134, x132)), x135);
            at<float>(fr + 244) = vumul(vuadd(vumul(x133, x132), vumul(x131, x134)), x135);
            at<float>(fr + 248) = vuadd(vumul(vusub(vusub(0.0f, vumul(x131, x131)), vumul(x132, x132)), x135), 1.0f);
            at<float>(fr + 252) = vusub(1.0f, 1.0f);
            const uint32_t p14 = at<int32_t>(p12 + 308);
            const float x136 = at<float>(fr + 84);
            const float x137 = at<float>(fr + 88);
            const float x138 = at<float>(fr + 92);
            const float x139 = at<float>(p14 + 4);
            const float x140 = at<float>(p14 + 8);
            const float x141 = at<float>(p14 + 12);
            at<float>(fr + 256) = vusub(fin(at<float>(fr + 80)), fin(at<float>(p14)));
            at<float>(fr + 260) = vusub(fin(x136), fin(x139));
            at<float>(fr + 264) = vusub(fin(x137), fin(x140));
            at<float>(fr + 268) = vusub(fin(x138), fin(x141));
            const float x142 = fin(at<float>(fr + 256));
            const float x143 = fin(at<float>(fr + 260));
            const float x144 = fin(at<float>(fr + 264));
            const float x145 = at<float>(fr + 268);
            const float x146 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x142, x142)), vumul(1.0f, vumul(x143, x143))), vumul(1.0f, vumul(x144, x144))));
            at<float>(fr + 256) = vumul(x142, x146);
            at<float>(fr + 260) = vumul(x143, x146);
            at<float>(fr + 264) = vumul(x144, x146);
            at<float>(fr + 268) = x145;
            float x147{};
            slot::iosGetCosf(x4 * 0.017453292f, x147, nd, 0x137a64cu);
            const float x148 = vuadd(0.0f, 1.0f);
            const float x149 = vumul(fin(at<float>(fr + 244)), fin(at<float>(fr + 260)));
            const float x150 = vumul(fin(at<float>(fr + 248)), fin(at<float>(fr + 264)));
            w3 = (uint64_t)(uint32_t)asint(x150) | sx64(asint(at<float>(fr + 268))) << 32;
            if (!(fin(x147) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 240)), fin(at<float>(fr + 256)))), vumul(x148, x149)), vumul(x148, x150))) | 0)))))
                n11 = 0;
            else
            {
                vu.hset(2, w3);
                const int32_t n12 = slot::GetGeometryPointerObject(fr + 16, xd, nd, 0x137a684u);
                tick(8);
                SendCharaAttackMsg(n1, n12, fr + 16, -1, 0.0f, fr);
                w3 = vu.hget(2);
                n11 = 1;
            }
        }
        if (n11 != 0)
        {
            n7 = 1;
            vu.hset(2, w3);
            return n7;
        }
    }
    vu.hset(2, w3);
    const uint32_t p15 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137a6b4u);
    const uint32_t p16 = at<int32_t>(p15 + 316);
    const uint32_t p17 = at<int32_t>(p15 + 308);
    const float x151 = vuadd(0.0f, 1.0f);
    const float x152 = vuadd(0.0f, 1.0f);
    const float x153 = vuadd(0.0f, 1.0f);
    const float x154 = fin(at<float>(p16 + 12));
    const float x155 = vumul(fin(at<float>(p16 + 4)), x153);
    const float x156 = vumul(fin(at<float>(p16 + 8)), x151);
    const float x157 = vumul(fin(at<float>(p16)), x152);
    const float x158 = vuadd(x155, vumul(0.0f, 0.0f));
    const float x159 = vuadd(x156, vumul(0.0f, 0.0f));
    const float x160 = vuadd(x157, vumul(0.0f, 0.0f));
    const float x161 = vuadd(x155, vumul(x158, x151));
    const float x162 = vuadd(x156, vumul(x159, x152));
    const float x163 = vuadd(x157, vumul(x160, x153));
    const float x164 = vumul(x158, x161);
    const float x165 = vumul(x159, x162);
    const float x166 = vumul(x160, x163);
    const float x167 = vumul(x159, x163);
    const float x168 = vumul(x160, x161);
    const float x169 = vumul(x158, x162);
    at<float>(fr + 368) = vusub(x151, vuadd(vumul(x165, x153), vumul(x164, x151)));
    at<float>(fr + 372) = vusub(x168, vumul(x162, x154));
    at<float>(fr + 376) = vuadd(vumul(vuadd(x167, vumul(x161, x154)), x152), vumul(0.0f, 0.0f));
    at<float>(fr + 380) = 0.0f;
    at<float>(fr + 384) = vuadd(vumul(vuadd(x168, vumul(x162, x154)), x153), vumul(0.0f, 0.0f));
    at<float>(fr + 388) = vusub(x152, vuadd(vumul(x166, x151), vumul(x165, x152)));
    at<float>(fr + 392) = vusub(x169, vumul(x163, x154));
    at<float>(fr + 396) = 0.0f;
    at<float>(fr + 400) = vusub(x167, vumul(x161, x154));
    at<float>(fr + 404) = vuadd(vumul(vuadd(x169, vumul(x163, x154)), x151), vumul(0.0f, 0.0f));
    at<float>(fr + 408) = vusub(x153, vuadd(vumul(x164, x152), vumul(x166, x153)));
    at<float>(fr + 412) = 0.0f;
    const float x170 = at<float>(p17 + 4);
    const float x171 = at<float>(p17 + 8);
    at<float>(fr + 416) = at<float>(p17);
    at<float>(fr + 420) = x170;
    at<float>(fr + 424) = x171;
    at<float>(fr + 428) = 1.0f;
    const float x172 = fin(g::f32_001e0fd0);
    const float x173 = fin(g::f32_001e0fd4);
    const float x174 = fin(g::f32_001e0fd8);
    const float x175 = fin(g::f32_001e0fdc);
    const float x176 = at<float>(fr + 372);
    const float x177 = at<float>(fr + 376);
    const float x178 = at<float>(fr + 380);
    const float x179 = at<float>(fr + 388);
    const float x180 = at<float>(fr + 392);
    const float x181 = at<float>(fr + 396);
    const float x182 = at<float>(fr + 404);
    const float x183 = at<float>(fr + 408);
    const float x184 = at<float>(fr + 412);
    const float x185 = at<float>(fr + 420);
    const float x186 = at<float>(fr + 424);
    const float x187 = at<float>(fr + 428);
    at<float>(fr + 432) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 368)), x172), vumul(fin(at<float>(fr + 384)), x173)), vumul(fin(at<float>(fr + 400)), x174)), vumul(fin(at<float>(fr + 416)), x175));
    at<float>(fr + 436) = vuadd(vuadd(vuadd(vumul(fin(x176), x172), vumul(fin(x179), x173)), vumul(fin(x182), x174)), vumul(fin(x185), x175));
    at<float>(fr + 440) = vuadd(vuadd(vuadd(vumul(fin(x177), x172), vumul(fin(x180), x173)), vumul(fin(x183), x174)), vumul(fin(x186), x175));
    at<float>(fr + 444) = vuadd(vuadd(vuadd(vumul(fin(x178), x172), vumul(fin(x181), x173)), vumul(fin(x184), x174)), vumul(fin(x187), x175));
    const float x188 = fin(at<float>(fr + 128));
    const float x189 = fin(at<float>(fr + 132));
    const float x190 = fin(at<float>(fr + 136));
    const float x191 = fin(at<float>(fr + 140));
    const float x192 = at<float>(fr + 372);
    const float x193 = at<float>(fr + 376);
    const float x194 = at<float>(fr + 380);
    const float x195 = at<float>(fr + 388);
    const float x196 = at<float>(fr + 392);
    const float x197 = at<float>(fr + 396);
    const float x198 = at<float>(fr + 404);
    const float x199 = at<float>(fr + 408);
    const float x200 = at<float>(fr + 412);
    const float x201 = at<float>(fr + 420);
    const float x202 = at<float>(fr + 424);
    const float x203 = at<float>(fr + 428);
    at<float>(fr + 448) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 368)), x188), vumul(fin(at<float>(fr + 384)), x189)), vumul(fin(at<float>(fr + 400)), x190)), vumul(fin(at<float>(fr + 416)), x191));
    at<float>(fr + 452) = vuadd(vuadd(vuadd(vumul(fin(x192), x188), vumul(fin(x195), x189)), vumul(fin(x198), x190)), vumul(fin(x201), x191));
    at<float>(fr + 456) = vuadd(vuadd(vuadd(vumul(fin(x193), x188), vumul(fin(x196), x189)), vumul(fin(x199), x190)), vumul(fin(x202), x191));
    at<float>(fr + 460) = vuadd(vuadd(vuadd(vumul(fin(x194), x188), vumul(fin(x197), x189)), vumul(fin(x200), x190)), vumul(fin(x203), x191));
    const uint32_t p18 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137a7a8u);
    at<int32_t>(fr) = at<int32_t>(p18 + 16504);
    const int32_t n13 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 432, fr + 448, g::a_01465888, g::a_0137b738, 0, 0, 0, fr, xd, nd, 0x137a7d8u);
    w3 = vu.hget(2);
    if (n13 == 0)
    {
        n7 = 0;
        vu.hset(2, w3);
        return n7;
    }
    const uint64_t w8 = slot::nico_GetGeometryPointerAttr(fr + 16, fr, xd, nd, 0x137a7e8u);
    w3 = vu.hget(2);
    int32_t n14{};
    if (w1 == 0xffffffffffffffffull)
        n14 = 1;
    else
    {
        const uint64_t w9 = w8 & w1;
        const int32_t n15 = w2 == 0xffffffffffffffffull ? int32_t((int32_t)(0ull < w9)) : int32_t((int32_t)((w2 ^ w9) < 1ull));
        n14 = n15;
    }
    int32_t n16{};
    if (n14 == 0)
        n16 = 0;
    else
    {
        const uint32_t p19 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137a82cu);
        const uint32_t p20 = at<int32_t>(p19 + 316);
        const float x204 = fin(at<float>(p20));
        const float x205 = fin(at<float>(p20 + 4));
        const float x206 = fin(at<float>(p20 + 8));
        const float x207 = fin(at<float>(p20 + 12));
        const float x208 = vuadd(1.0f, 1.0f);
        at<float>(fr + 240) = vumul(vusub(vumul(x206, x204), vumul(x207, x205)), x208);
        at<float>(fr + 244) = vumul(vuadd(vumul(x206, x205), vumul(x204, x207)), x208);
        at<float>(fr + 248) = vuadd(vumul(vusub(vusub(0.0f, vumul(x204, x204)), vumul(x205, x205)), x208), 1.0f);
        at<float>(fr + 252) = vusub(1.0f, 1.0f);
        const uint32_t p21 = at<int32_t>(p19 + 308);
        const float x209 = at<float>(fr + 84);
        const float x210 = at<float>(fr + 88);
        const float x211 = at<float>(fr + 92);
        const float x212 = at<float>(p21 + 4);
        const float x213 = at<float>(p21 + 8);
        const float x214 = at<float>(p21 + 12);
        at<float>(fr + 256) = vusub(fin(at<float>(fr + 80)), fin(at<float>(p21)));
        at<float>(fr + 260) = vusub(fin(x209), fin(x212));
        at<float>(fr + 264) = vusub(fin(x210), fin(x213));
        at<float>(fr + 268) = vusub(fin(x211), fin(x214));
        const float x215 = fin(at<float>(fr + 256));
        const float x216 = fin(at<float>(fr + 260));
        const float x217 = fin(at<float>(fr + 264));
        const float x218 = at<float>(fr + 268);
        const float x219 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x215, x215)), vumul(1.0f, vumul(x216, x216))), vumul(1.0f, vumul(x217, x217))));
        at<float>(fr + 256) = vumul(x215, x219);
        at<float>(fr + 260) = vumul(x216, x219);
        at<float>(fr + 264) = vumul(x217, x219);
        at<float>(fr + 268) = x218;
        float x220{};
        slot::iosGetCosf(x4 * 0.017453292f, x220, nd, 0x137a8c4u);
        const float x221 = vuadd(0.0f, 1.0f);
        const float x222 = vumul(fin(at<float>(fr + 244)), fin(at<float>(fr + 260)));
        const float x223 = vumul(fin(at<float>(fr + 248)), fin(at<float>(fr + 264)));
        w3 = (uint64_t)(uint32_t)asint(x223) | sx64(asint(at<float>(fr + 268))) << 32;
        if (!(fin(x220) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 240)), fin(at<float>(fr + 256)))), vumul(x221, x222)), vumul(x221, x223))) | 0)))))
            n16 = 0;
        else
        {
            vu.hset(2, w3);
            const int32_t n17 = slot::GetGeometryPointerObject(fr + 16, xd, nd, 0x137a8fcu);
            tick(8);
            SendCharaAttackMsg(n1, n17, fr + 16, -1, 0.0f, fr);
            w3 = vu.hget(2);
            n16 = 1;
        }
    }
    if (n16 != 0)
    {
        n7 = 1;
        vu.hset(2, w3);
        return n7;
    }
    n7 = 0;
    vu.hset(2, w3);
    return n7;
}

// gamecore_sub_0137A958 (0x137a958)
int32_t gamecore_sub_0137A958(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, gptr<S7514> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, n9{}, p7{}, p8{}, p9{}, n15{}, p10{}, n19{}, p11{}, p12{}, p13{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    uint64_t w3{}, w4{}, w5{}, w6{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    q128 q1{};
    at<int32_t>(fr + 32) = n1;
    at<int32_t>(fr + 36) = n2;
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137a9a4u);
    w3 = slot::nico_GetGeometryPointerAttr(at<int32_t>(fr + 36), fr, xd, nd, 0x137a9b0u);
    w4 = vu.hget(2);
    w5 = vu.hget(3);
    if (w1 == 0xffffffffffffffffull)
        n3 = 1;
    else
    {
        w6 = w3 & w1;
        n4 = w2 == 0xffffffffffffffffull ? int32_t((int32_t)(0ull < w6)) : int32_t((int32_t)((w2 ^ w6) < 1ull));
        n3 = n4;
    }
    if (n3 == 0)
        n5 = 0;
    else
    {
        p3 = slot::GetLayoutClass(at<int32_t>(fr + 32), fr, xd, nd, 0x137a9f4u);
        tick(8);
        n6 = GetGeometryPointerSurfacePlane(at<int32_t>(fr + 36), fr);
        q1 = at<q128>(n6);
        at<q128>(fr + 16) = q1;
        at<int32_t>(fr + 20) = 0;
        x2 = fin(at<float>(fr + 16));
        x3 = fin(at<float>(fr + 20));
        x4 = fin(at<float>(fr + 24));
        x5 = at<float>(fr + 28);
        x6 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4))));
        at<float>(fr + 16) = vumul(x2, x6);
        at<float>(fr + 20) = vumul(x3, x6);
        at<float>(fr + 24) = vumul(x4, x6);
        at<float>(fr + 28) = x5;
        x7 = at<float>(fr + 20);
        x8 = at<float>(fr + 24);
        x9 = at<float>(fr + 28);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), -1.0f);
        at<float>(fr + 20) = vumul(fin(x7), -1.0f);
        at<float>(fr + 24) = vumul(fin(x8), -1.0f);
        at<float>(fr + 28) = x9;
        at<float>(fr + 28) = -1.0f;
        p4 = at<int32_t>(p3 + 316);
        x10 = fin(at<float>(p4));
        x11 = fin(at<float>(p4 + 4));
        x12 = fin(at<float>(p4 + 8));
        x13 = fin(at<float>(p4 + 12));
        x14 = vuadd(1.0f, 1.0f);
        p5 = fr;
        at<float>(p5) = vumul(vusub(vumul(x12, x10), vumul(x13, x11)), x14);
        at<float>(p5 + 4) = vumul(vuadd(vumul(x12, x11), vumul(x10, x13)), x14);
        at<float>(p5 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x10, x10)), vumul(x11, x11)), x14), 1.0f);
        at<float>(p5 + 12) = vusub(1.0f, 1.0f);
        vu.hset(3, q1.hi);
        slot::iosGetCosf(fin(x1) * 0.017453292f, x15, nd, 0x137aaa8u);
        p6 = fr;
        x16 = vuadd(0.0f, 1.0f);
        x17 = vumul(fin(at<float>(p6 + 4)), fin(at<float>(fr + 20)));
        x18 = vumul(fin(at<float>(p6 + 8)), fin(at<float>(fr + 24)));
        w4 = (uint64_t)(uint32_t)asint(x18) | sx64(asint(at<float>(fr + 28))) << 32;
        if (!(fin(x15) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p6)), fin(at<float>(fr + 16)))), vumul(x16, x17)), vumul(x16, x18))) | 0)))))
        {
            w5 = q1.hi;
            n5 = 0;
        }
        else
        {
            n7 = at<int32_t>(fr + 36);
            vu.hset(2, w4);
            n8 = slot::GetGeometryPointerObject(n7, xd, nd, 0x137aae0u);
            n9 = p1->p_0000;
            n10 = n9 & 0x3ffffu;
            p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n10));
            if (p7 == 0)
                n11 = 0;
            else
                n11 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 16));
            if (n11 == 0)
                w5 = q1.hi;
            else
            {
                n12 = n9 & 0x3ffffu;
                p8 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n12));
                if (p8 == 0)
                    n13 = 0;
                else
                    n13 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 12));
                if (n13 > 0)
                {
                    p9 = n11;
                    w5 = q1.hi;
                    n14 = 0;
                    for (;;)
                    {
                        tick(32);
                        n15 = at<int32_t>(p9);
                        n16 = n15 & 0x3ffffu;
                        p10 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n16));
                        n17 = g::i32_001e0ed4;
                        if (p10 != 0 && p10 != n17)
                            n18 = at<int32_t>(p10 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                        else
                            n18 = 0;
                        n19 = at<int32_t>(p9 + 4);
                        n20 = n19 & 0x3ffffu;
                        p11 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 4 - n20));
                        n21 = g::i32_001e0ed4;
                        if (p11 != 0 && p11 != n21)
                            n22 = at<int32_t>(p11 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                        else
                            n22 = 0;
                        if (n18 != 0 && n22 != 0)
                        {
                            vu.hset(2, w4);
                            vu.hset(3, w5);
                            n23 = slot::GetLayoutClass(n8, fr, xd, nd, 0x137ac5cu);
                            if (n23 != 0)
                            {
                                p12 = slot::GetLayoutClass(n8, fr, xd, nd, 0x137ac6cu);
                                if (at<int32_t>(p12 + 420) == n22)
                                {
                                    n24 = slot::GetLayoutClass(at<int32_t>(p2 + 16840), fr, xd, nd, 0x137ac80u);
                                    if (n24 != 0)
                                    {
                                        p13 = slot::GetLayoutClass(at<int32_t>(p2 + 16840), fr, xd, nd, 0x137ac90u);
                                        if (at<int32_t>(p13 + 420) == n18)
                                        {
                                            n25 = slot::execCondition(at<int32_t>(fr + 32), p9 + 8, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x137aca8u);
                                            w4 = vu.hget(2);
                                            w5 = vu.hget(3);
                                            if (n25 != 0)
                                                break;
                                        }
                                    }
                                }
                            }
                        }
                        if (n14 + 1 >= n13)
                            goto L_137acc0;
                        p9 += 12;
                        n14 += 1;
                    }
                    tick(8);
                    SendCharaAttackMsg(at<int32_t>(fr + 32), n8, at<int32_t>(fr + 36), -1, 0.0f, fr);
                    w4 = vu.hget(2);
                    w5 = vu.hget(3);
                    n5 = 1;
                    goto L_137acc4;
                }
                w5 = q1.hi;
            }
L_137acc0:;
            n5 = 0;
        }
    }
L_137acc4:;
    vu.hset(2, w4);
    vu.hset(3, w5);
    return n5;
}

// SCRConditionSendDamageToCollisionObject3 (0x137acf8)
int32_t SCRConditionSendDamageToCollisionObject3(int32_t n1, uint64_t w1, uint64_t w2, gptr<S7514> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 528;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    at<float>(fr + 104) = x3;
    at<float>(fr + 108) = 1.0f;
    at<float>(fr + 112) = x2;
    at<int32_t>(fr + 116) = 0;
    at<float>(fr + 120) = x3;
    at<float>(fr + 124) = 1.0f;
    at<float>(fr + 128) = -x2;
    at<float>(fr + 136) = x3;
    at<float>(fr + 140) = 1.0f;
    at<int32_t>(fr + 132) = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137ad88u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 316);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = fin(at<float>(p4 + 12));
    const float x8 = vumul(fin(at<float>(p4 + 4)), x6);
    const float x9 = vumul(fin(at<float>(p4 + 8)), x4);
    const float x10 = vumul(fin(at<float>(p4)), x5);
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
    at<float>(fr + 144) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
    at<float>(fr + 148) = vusub(x21, vumul(x15, x7));
    at<float>(fr + 152) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 164) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
    at<float>(fr + 168) = vusub(x22, vumul(x16, x7));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vusub(x20, vumul(x14, x7));
    at<float>(fr + 180) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 184) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
    at<float>(fr + 188) = 0.0f;
    const float x23 = at<float>(p3 + 4);
    const float x24 = at<float>(p3 + 8);
    at<float>(fr + 192) = at<float>(p3);
    at<float>(fr + 196) = x23;
    at<float>(fr + 200) = x24;
    at<float>(fr + 204) = 1.0f;
    const float x25 = fin(g::f32_001e0fd0);
    const float x26 = fin(g::f32_001e0fd4);
    const float x27 = fin(g::f32_001e0fd8);
    const float x28 = fin(g::f32_001e0fdc);
    const float x29 = at<float>(fr + 148);
    const float x30 = at<float>(fr + 152);
    const float x31 = at<float>(fr + 156);
    const float x32 = at<float>(fr + 164);
    const float x33 = at<float>(fr + 168);
    const float x34 = at<float>(fr + 172);
    const float x35 = at<float>(fr + 180);
    const float x36 = at<float>(fr + 184);
    const float x37 = at<float>(fr + 188);
    const float x38 = at<float>(fr + 196);
    const float x39 = at<float>(fr + 200);
    const float x40 = at<float>(fr + 204);
    at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x25), vumul(fin(at<float>(fr + 160)), x26)), vumul(fin(at<float>(fr + 176)), x27)), vumul(fin(at<float>(fr + 192)), x28));
    at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x32), x26)), vumul(fin(x35), x27)), vumul(fin(x38), x28));
    at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x33), x26)), vumul(fin(x36), x27)), vumul(fin(x39), x28));
    at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x34), x26)), vumul(fin(x37), x27)), vumul(fin(x40), x28));
    const float x41 = fin(at<float>(fr + 96));
    const float x42 = fin(at<float>(fr + 100));
    const float x43 = fin(at<float>(fr + 104));
    const float x44 = fin(at<float>(fr + 108));
    const float x45 = at<float>(fr + 148);
    const float x46 = at<float>(fr + 152);
    const float x47 = at<float>(fr + 156);
    const float x48 = at<float>(fr + 164);
    const float x49 = at<float>(fr + 168);
    const float x50 = at<float>(fr + 172);
    const float x51 = at<float>(fr + 180);
    const float x52 = at<float>(fr + 184);
    const float x53 = at<float>(fr + 188);
    const float x54 = at<float>(fr + 196);
    const float x55 = at<float>(fr + 200);
    const float x56 = at<float>(fr + 204);
    at<float>(fr + 224) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x41), vumul(fin(at<float>(fr + 160)), x42)), vumul(fin(at<float>(fr + 176)), x43)), vumul(fin(at<float>(fr + 192)), x44));
    at<float>(fr + 228) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
    at<float>(fr + 232) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
    at<float>(fr + 236) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
    const uint32_t p5 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137ae74u);
    at<int32_t>(fr) = at<int32_t>(p5 + 16504);
    const int32_t n2 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 208, fr + 224, g::a_01465888, g::a_0137b738, 0, 0, 0, fr, xd, nd, 0x137aea8u);
    if (n2 != 0)
    {
        tick(8);
        const int32_t n3 = gamecore_sub_0137A958(n1, fr + 16, w1, w2, p1, x1, fr);
        if (n3 != 0)
            return 1;
    }
    const uint32_t p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137aedcu);
    const uint32_t p7 = at<int32_t>(p6 + 308);
    const uint32_t p8 = at<int32_t>(p6 + 316);
    const float x57 = vuadd(0.0f, 1.0f);
    const float x58 = vuadd(0.0f, 1.0f);
    const float x59 = vuadd(0.0f, 1.0f);
    const float x60 = fin(at<float>(p8 + 12));
    const float x61 = vumul(fin(at<float>(p8 + 4)), x59);
    const float x62 = vumul(fin(at<float>(p8 + 8)), x57);
    const float x63 = vumul(fin(at<float>(p8)), x58);
    const float x64 = vuadd(x61, vumul(0.0f, 0.0f));
    const float x65 = vuadd(x62, vumul(0.0f, 0.0f));
    const float x66 = vuadd(x63, vumul(0.0f, 0.0f));
    const float x67 = vuadd(x61, vumul(x64, x57));
    const float x68 = vuadd(x62, vumul(x65, x58));
    const float x69 = vuadd(x63, vumul(x66, x59));
    const float x70 = vumul(x64, x67);
    const float x71 = vumul(x65, x68);
    const float x72 = vumul(x66, x69);
    const float x73 = vumul(x65, x69);
    const float x74 = vumul(x66, x67);
    const float x75 = vumul(x64, x68);
    at<float>(fr + 240) = vusub(x57, vuadd(vumul(x71, x59), vumul(x70, x57)));
    at<float>(fr + 244) = vusub(x74, vumul(x68, x60));
    at<float>(fr + 248) = vuadd(vumul(vuadd(x73, vumul(x67, x60)), x58), vumul(0.0f, 0.0f));
    at<float>(fr + 252) = 0.0f;
    at<float>(fr + 256) = vuadd(vumul(vuadd(x74, vumul(x68, x60)), x59), vumul(0.0f, 0.0f));
    at<float>(fr + 260) = vusub(x58, vuadd(vumul(x72, x57), vumul(x71, x58)));
    at<float>(fr + 264) = vusub(x75, vumul(x69, x60));
    at<float>(fr + 268) = 0.0f;
    at<float>(fr + 272) = vusub(x73, vumul(x67, x60));
    at<float>(fr + 276) = vuadd(vumul(vuadd(x75, vumul(x69, x60)), x57), vumul(0.0f, 0.0f));
    at<float>(fr + 280) = vusub(x59, vuadd(vumul(x70, x58), vumul(x72, x59)));
    at<float>(fr + 284) = 0.0f;
    const float x76 = at<float>(p7 + 4);
    const float x77 = at<float>(p7 + 8);
    at<float>(fr + 288) = at<float>(p7);
    at<float>(fr + 292) = x76;
    at<float>(fr + 296) = x77;
    at<float>(fr + 300) = 1.0f;
    const float x78 = fin(g::f32_001e0fd0);
    const float x79 = fin(g::f32_001e0fd4);
    const float x80 = fin(g::f32_001e0fd8);
    const float x81 = fin(g::f32_001e0fdc);
    const float x82 = at<float>(fr + 244);
    const float x83 = at<float>(fr + 248);
    const float x84 = at<float>(fr + 252);
    const float x85 = at<float>(fr + 260);
    const float x86 = at<float>(fr + 264);
    const float x87 = at<float>(fr + 268);
    const float x88 = at<float>(fr + 276);
    const float x89 = at<float>(fr + 280);
    const float x90 = at<float>(fr + 284);
    const float x91 = at<float>(fr + 292);
    const float x92 = at<float>(fr + 296);
    const float x93 = at<float>(fr + 300);
    at<float>(fr + 304) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 240)), x78), vumul(fin(at<float>(fr + 256)), x79)), vumul(fin(at<float>(fr + 272)), x80)), vumul(fin(at<float>(fr + 288)), x81));
    at<float>(fr + 308) = vuadd(vuadd(vuadd(vumul(fin(x82), x78), vumul(fin(x85), x79)), vumul(fin(x88), x80)), vumul(fin(x91), x81));
    at<float>(fr + 312) = vuadd(vuadd(vuadd(vumul(fin(x83), x78), vumul(fin(x86), x79)), vumul(fin(x89), x80)), vumul(fin(x92), x81));
    at<float>(fr + 316) = vuadd(vuadd(vuadd(vumul(fin(x84), x78), vumul(fin(x87), x79)), vumul(fin(x90), x80)), vumul(fin(x93), x81));
    const float x94 = fin(at<float>(fr + 112));
    const float x95 = fin(at<float>(fr + 116));
    const float x96 = fin(at<float>(fr + 120));
    const float x97 = fin(at<float>(fr + 124));
    const float x98 = at<float>(fr + 244);
    const float x99 = at<float>(fr + 248);
    const float x100 = at<float>(fr + 252);
    const float x101 = at<float>(fr + 260);
    const float x102 = at<float>(fr + 264);
    const float x103 = at<float>(fr + 268);
    const float x104 = at<float>(fr + 276);
    const float x105 = at<float>(fr + 280);
    const float x106 = at<float>(fr + 284);
    const float x107 = at<float>(fr + 292);
    const float x108 = at<float>(fr + 296);
    const float x109 = at<float>(fr + 300);
    at<float>(fr + 320) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 240)), x94), vumul(fin(at<float>(fr + 256)), x95)), vumul(fin(at<float>(fr + 272)), x96)), vumul(fin(at<float>(fr + 288)), x97));
    at<float>(fr + 324) = vuadd(vuadd(vuadd(vumul(fin(x98), x94), vumul(fin(x101), x95)), vumul(fin(x104), x96)), vumul(fin(x107), x97));
    at<float>(fr + 328) = vuadd(vuadd(vuadd(vumul(fin(x99), x94), vumul(fin(x102), x95)), vumul(fin(x105), x96)), vumul(fin(x108), x97));
    at<float>(fr + 332) = vuadd(vuadd(vuadd(vumul(fin(x100), x94), vumul(fin(x103), x95)), vumul(fin(x106), x96)), vumul(fin(x109), x97));
    const uint32_t p9 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137afd4u);
    at<int32_t>(fr) = at<int32_t>(p9 + 16504);
    const int32_t n5 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 304, fr + 320, g::a_01465888, g::a_0137b738, 0, 0, 0, fr, xd, nd, 0x137b004u);
    if (n5 != 0)
    {
        tick(8);
        const int32_t n6 = gamecore_sub_0137A958(n1, fr + 16, w1, w2, p1, x1, fr);
        if (n6 != 0)
            return 1;
    }
    const uint32_t p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137b038u);
    const uint32_t p11 = at<int32_t>(p10 + 308);
    const uint32_t p12 = at<int32_t>(p10 + 316);
    const float x110 = vuadd(0.0f, 1.0f);
    const float x111 = vuadd(0.0f, 1.0f);
    const float x112 = vuadd(0.0f, 1.0f);
    const float x113 = fin(at<float>(p12 + 12));
    const float x114 = vumul(fin(at<float>(p12 + 4)), x112);
    const float x115 = vumul(fin(at<float>(p12 + 8)), x110);
    const float x116 = vumul(fin(at<float>(p12)), x111);
    const float x117 = vuadd(x114, vumul(0.0f, 0.0f));
    const float x118 = vuadd(x115, vumul(0.0f, 0.0f));
    const float x119 = vuadd(x116, vumul(0.0f, 0.0f));
    const float x120 = vuadd(x114, vumul(x117, x110));
    const float x121 = vuadd(x115, vumul(x118, x111));
    const float x122 = vuadd(x116, vumul(x119, x112));
    const float x123 = vumul(x117, x120);
    const float x124 = vumul(x118, x121);
    const float x125 = vumul(x119, x122);
    const float x126 = vumul(x118, x122);
    const float x127 = vumul(x119, x120);
    const float x128 = vumul(x117, x121);
    at<float>(fr + 336) = vusub(x110, vuadd(vumul(x124, x112), vumul(x123, x110)));
    at<float>(fr + 340) = vusub(x127, vumul(x121, x113));
    at<float>(fr + 344) = vuadd(vumul(vuadd(x126, vumul(x120, x113)), x111), vumul(0.0f, 0.0f));
    at<float>(fr + 348) = 0.0f;
    at<float>(fr + 352) = vuadd(vumul(vuadd(x127, vumul(x121, x113)), x112), vumul(0.0f, 0.0f));
    at<float>(fr + 356) = vusub(x111, vuadd(vumul(x125, x110), vumul(x124, x111)));
    at<float>(fr + 360) = vusub(x128, vumul(x122, x113));
    at<float>(fr + 364) = 0.0f;
    at<float>(fr + 368) = vusub(x126, vumul(x120, x113));
    at<float>(fr + 372) = vuadd(vumul(vuadd(x128, vumul(x122, x113)), x110), vumul(0.0f, 0.0f));
    at<float>(fr + 376) = vusub(x112, vuadd(vumul(x123, x111), vumul(x125, x112)));
    at<float>(fr + 380) = 0.0f;
    const float x129 = at<float>(p11 + 4);
    const float x130 = at<float>(p11 + 8);
    at<float>(fr + 384) = at<float>(p11);
    at<float>(fr + 388) = x129;
    at<float>(fr + 392) = x130;
    at<float>(fr + 396) = 1.0f;
    const float x131 = fin(g::f32_001e0fd0);
    const float x132 = fin(g::f32_001e0fd4);
    const float x133 = fin(g::f32_001e0fd8);
    const float x134 = fin(g::f32_001e0fdc);
    const float x135 = at<float>(fr + 340);
    const float x136 = at<float>(fr + 344);
    const float x137 = at<float>(fr + 348);
    const float x138 = at<float>(fr + 356);
    const float x139 = at<float>(fr + 360);
    const float x140 = at<float>(fr + 364);
    const float x141 = at<float>(fr + 372);
    const float x142 = at<float>(fr + 376);
    const float x143 = at<float>(fr + 380);
    const float x144 = at<float>(fr + 388);
    const float x145 = at<float>(fr + 392);
    const float x146 = at<float>(fr + 396);
    at<float>(fr + 400) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 336)), x131), vumul(fin(at<float>(fr + 352)), x132)), vumul(fin(at<float>(fr + 368)), x133)), vumul(fin(at<float>(fr + 384)), x134));
    at<float>(fr + 404) = vuadd(vuadd(vuadd(vumul(fin(x135), x131), vumul(fin(x138), x132)), vumul(fin(x141), x133)), vumul(fin(x144), x134));
    at<float>(fr + 408) = vuadd(vuadd(vuadd(vumul(fin(x136), x131), vumul(fin(x139), x132)), vumul(fin(x142), x133)), vumul(fin(x145), x134));
    at<float>(fr + 412) = vuadd(vuadd(vuadd(vumul(fin(x137), x131), vumul(fin(x140), x132)), vumul(fin(x143), x133)), vumul(fin(x146), x134));
    const float x147 = fin(at<float>(fr + 128));
    const float x148 = fin(at<float>(fr + 132));
    const float x149 = fin(at<float>(fr + 136));
    const float x150 = fin(at<float>(fr + 140));
    const float x151 = at<float>(fr + 340);
    const float x152 = at<float>(fr + 344);
    const float x153 = at<float>(fr + 348);
    const float x154 = at<float>(fr + 356);
    const float x155 = at<float>(fr + 360);
    const float x156 = at<float>(fr + 364);
    const float x157 = at<float>(fr + 372);
    const float x158 = at<float>(fr + 376);
    const float x159 = at<float>(fr + 380);
    const float x160 = at<float>(fr + 388);
    const float x161 = at<float>(fr + 392);
    const float x162 = at<float>(fr + 396);
    at<float>(fr + 416) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 336)), x147), vumul(fin(at<float>(fr + 352)), x148)), vumul(fin(at<float>(fr + 368)), x149)), vumul(fin(at<float>(fr + 384)), x150));
    at<float>(fr + 420) = vuadd(vuadd(vuadd(vumul(fin(x151), x147), vumul(fin(x154), x148)), vumul(fin(x157), x149)), vumul(fin(x160), x150));
    at<float>(fr + 424) = vuadd(vuadd(vuadd(vumul(fin(x152), x147), vumul(fin(x155), x148)), vumul(fin(x158), x149)), vumul(fin(x161), x150));
    at<float>(fr + 428) = vuadd(vuadd(vuadd(vumul(fin(x153), x147), vumul(fin(x156), x148)), vumul(fin(x159), x149)), vumul(fin(x162), x150));
    const uint32_t p13 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137b130u);
    at<int32_t>(fr) = at<int32_t>(p13 + 16504);
    const int32_t n7 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 400, fr + 416, g::a_01465888, g::a_0137b738, 0, 0, 0, fr, xd, nd, 0x137b160u);
    if (n7 != 0)
    {
        tick(8);
        const int32_t n8 = gamecore_sub_0137A958(n1, fr + 16, w1, w2, p1, x1, fr);
        if (n8 != 0)
            return 1;
    }
    return 0;
}

// nico_leoBodyExpression (0x137b1c0)
int32_t nico_leoBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137b1fcu);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(at<int32_t>(linked<0x137b200u, 0x137b204u>()) + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(at<int32_t>(linked<0x137b234u, 0x137b238u>()) + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(at<int32_t>(linked<0x137b258u, 0x137b25cu>()) + 4);
    const float x3 = x1 + x2;
    const float x4 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const float x5 = x3 * 12.0f;
    const uint32_t n8 = at<int32_t>(at<int32_t>(linked<0x137b27cu, 0x137b280u>()) + 4);
    const float x6 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x7 = x2 + x6;
    const float x8 = x3 - x4 - x6;
    const float x9 = x7 - x1 - x4;
    _setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x9 * -0.099999994f, (x7 + x1 + x4) * 0.19999999f, x8 * 0.39999998f, 0.0f, x8 * 12.0f, x9 * -3.0f, fr, xd);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b318u, 0x137b31cu>()) + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b340u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b340u, 0x137b344u>()) + 8), n4, n5, p1 + 1136, 0.0f, x5, 0.0f, fr, xd, nd, 0x137b368u);
    const float x10 = x3 * 5.0f;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b368u, 0x137b378u>()) + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, fr, xd, nd, 0x137b39cu);
    float x11{};
    const int32_t n9 = slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x137b39cu, 0x137b3a0u>()) + 8), n4, n5, p1 + 1136, 0.0f, x10, 0.0f, sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n9;
}

// gamecore_sub_0137B400 (0x137b400)
int32_t gamecore_sub_0137B400(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint64_t w1 = charrootdyn_getCollisionAttribute(n1, fr);
    return (int32_t)((w1 & 2ull) < 1ull);
}

// gamecore_sub_0137B428 (0x137b428)
void gamecore_sub_0137B428(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x137b440u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x137b448u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x137b45cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x137b46cu);
        slot::SCRExecBossPostProcess(xd, nd, 0x137b474u);
        slot::scrRunM(1, fr, xd, nd, 0x137b47cu);
    }
}

// SCRCerberusEventLineCut (0x137b488)
int32_t SCRCerberusEventLineCut(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b49cu);
    return setEventLineAttr(n3 + 16, n2, 4);
}

// SCRCerberusArmorBroken (0x137b4b8)
int32_t SCRCerberusArmorBroken(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b4ccu);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16816), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16832), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16836), -1, 4, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16820), -1, 3, 0, fr);
    tick(8);
    _SCRStartLWS(at<int32_t>(p1 + 16824), -1, 3, 0, fr);
    const int32_t n2 = at<int32_t>(p1 + 16828);
    return _SCRStartLWS(n2, -1, 3, 0, sp);
}

// SCRCerberusPollFalldown (0x137b558)
int32_t SCRCerberusPollFalldown(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137b790);
}

// SCRConditionSendDamageToCollisionObject (0x137b578)
int32_t SCRConditionSendDamageToCollisionObject(int32_t n1, uint64_t w1, uint64_t w2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w3 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137b5acu);
    int32_t n5{};
    if (at<int32_t>(p1 + 4080) != 0)
    {
        const int32_t n2 = slot::GetCollisionDBAttributeAdr(p1 + 4088, fr, xd, nd, 0x137b5c8u);
        const uint64_t w4 = at<uint64_t>(n2);
        int32_t n3{};
        if (w1 == 0xffffffffffffffffull)
            n3 = 1;
        else
        {
            const uint64_t w5 = w4 & w1;
            const int32_t n4 = w2 == 0xffffffffffffffffull ? int32_t((int32_t)(0ull < w5)) : int32_t((int32_t)((w2 ^ w5) < 1ull));
            n3 = n4;
        }
        if (n3 == 0)
        {
            n5 = 0;
            vu.hset(2, w3);
            return n5;
        }
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137b60cu);
        const uint32_t p3 = at<int32_t>(p2 + 316);
        const float x2 = fin(at<float>(p3));
        const float x3 = fin(at<float>(p3 + 4));
        const float x4 = fin(at<float>(p3 + 8));
        const float x5 = fin(at<float>(p3 + 12));
        const float x6 = vuadd(1.0f, 1.0f);
        const uint32_t p4 = fr;
        at<float>(p4) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
        at<float>(p4 + 4) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
        at<float>(p4 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
        at<float>(p4 + 12) = vusub(1.0f, 1.0f);
        const uint32_t p5 = at<int32_t>(p2 + 308);
        const float x7 = at<float>(p1 + 4100);
        const float x8 = at<float>(p1 + 4104);
        const float x9 = at<float>(p1 + 4108);
        const float x10 = at<float>(p5 + 4);
        const float x11 = at<float>(p5 + 8);
        const float x12 = at<float>(p5 + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p1 + 4096)), fin(at<float>(p5)));
        at<float>(fr + 20) = vusub(fin(x7), fin(x10));
        at<float>(fr + 24) = vusub(fin(x8), fin(x11));
        at<float>(fr + 28) = vusub(fin(x9), fin(x12));
        const float x13 = fin(at<float>(fr + 16));
        const float x14 = fin(at<float>(fr + 20));
        const float x15 = fin(at<float>(fr + 24));
        const float x16 = at<float>(fr + 28);
        const float x17 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
        at<float>(fr + 16) = vumul(x13, x17);
        at<float>(fr + 20) = vumul(x14, x17);
        at<float>(fr + 24) = vumul(x15, x17);
        at<float>(fr + 28) = x16;
        float x18{};
        slot::iosGetCosf(fin(x1) * 0.017453292f, x18, nd, 0x137b6a0u);
        const uint32_t p6 = fr;
        const float x19 = vuadd(0.0f, 1.0f);
        const float x20 = vumul(fin(at<float>(p6 + 4)), fin(at<float>(fr + 20)));
        const float x21 = vumul(fin(at<float>(p6 + 8)), fin(at<float>(fr + 24)));
        w3 = (uint64_t)(uint32_t)asint(x21) | sx64(asint(at<float>(fr + 28))) << 32;
        if (fin(x18) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p6)), fin(at<float>(fr + 16)))), vumul(x19, x20)), vumul(x19, x21))) | 0))))
        {
            vu.hset(2, w3);
            tick(8);
            MakeGeometryPointerCollisionInfo(fr + 32, p1 + 4096, p1 + 4088, 0.0f, 0.0f, fr);
            tick(8);
            SendCharaAttackMsg(n1, at<int32_t>(p1 + 4088), fr + 32, -1, 0.0f, fr);
            w3 = vu.hget(2);
            n5 = 1;
            vu.hset(2, w3);
            return n5;
        }
    }
    n5 = 0;
    vu.hset(2, w3);
    return n5;
}

// SCRFuncCerberusSetPlayerParentObj (0x137b748)
uint32_t SCRFuncCerberusSetPlayerParentObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x137b760u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x137b76cu);
    const uint32_t p3 = slot::getPlayerColCont2(at<int32_t>(p2 + 16504), fr, xd, nd, 0x137b774u);
    at<int32_t>(p1 + 16840) = at<int32_t>(p3 + 16);
    return p3;
}

// chooseLangScript (0x137b798)
int32_t chooseLangScript(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x137b7b0u);
    tick(8);
    GetSpriteMenuClass(n2);
    tick(8);
    const float x1 = ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    const float x2 = SpriteMenuSetDispFlagAll(n2, 0, x1);
    g::i32_0118fe10 = 1;
    g::i32_014664dc = 1;
    r_f0 = x2;
    return 18415616;
}

// bootChooseLangScript (0x137b810)
void bootChooseLangScript(int32_t n1, int32_t n2, uint32_t sp)
{
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x137b814u, 0x137b820u>()), 0, 0, 0, 0, 0, n1, n2, sp, xd);
}

// nico_commonBossAI_home (0x137b840)
int32_t nico_commonBossAI_home(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x137b850u);
    return slot::scrRunM(1, sp, xd, nd, 0x0u);
}

// nico_bossAIWalk (0x137b860)
void nico_bossAIWalk(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137b87cu);
    for (;;)
    {
        tick(32);
        tick(8);
        SCRCharaTurn(n1, 1.0f, xd);
        tick(8);
        SCRCharaAccel(n1, 10, g::f32_014657d0, xd);
        slot::SCRExecBossPostProcess(xd, nd, 0x137b8b8u);
        slot::isysGetThisSubThread(xd, nd, 0x137b8c0u);
        slot::scrRunM(1, fr, xd, nd, 0x137b8c8u);
    }
}

// nico_CommonBossStart (0x137b8d0)
int32_t nico_CommonBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137b8f0u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 55, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x137b90cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x137b918u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x137b92cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x137b934u);
    tick(8);
    const int32_t n4 = _SCRMallocAlign(n3, 4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = n4;
    tick(8);
    const int32_t n5 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(n4) = n5;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n5);
    return CharaCtrlResetCtrlStatus(n1, sp);
}

// _SCRPlayLWSWithTargetAttackedPoint (0x137b998)
int32_t _SCRPlayLWSWithTargetAttackedPoint(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetDamageClass(n2, fr, xd, nd, 0x137b9c4u);
    tick(8);
    const int32_t n4 = GetGeometryPointerSurfacePlane(n3 + 16, fr);
    slot::iosGetArbitraryUpVectorElement(fr, n4, fr, xd, nd, 0x137b9e0u);
    slot::GetQuaternionByAxisDirZY(fr + 16, fr, n4, fr, xd, nd, 0x137b9f4u);
    slot::GetGeometryPointerQuaternion(fr + 32, n3 + 16, fr, xd, nd, 0x137ba04u);
    const float x1 = at<float>(fr + 36);
    const float x2 = at<float>(fr + 40);
    const float x3 = at<float>(fr + 44);
    const float x4 = vusub(0.0f, 1.0f);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x4);
    at<float>(fr + 36) = vumul(fin(x1), x4);
    at<float>(fr + 40) = vumul(fin(x2), x4);
    at<float>(fr + 44) = x3;
    const float x5 = fin(at<float>(fr + 32));
    const float x6 = fin(at<float>(fr + 36));
    const float x7 = fin(at<float>(fr + 40));
    const float x8 = fin(at<float>(fr + 44));
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = fin(at<float>(fr + 28));
    at<float>(fr + 48) = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
    at<float>(fr + 52) = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
    at<float>(fr + 56) = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
    at<float>(fr + 60) = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
    at<int32_t>(fr + 80) = fr + 48;
    at<int32_t>(fr + 100) = 1;
    at<int32_t>(fr + 104) = -1;
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 68) = g::a_001e0c88;
    at<int32_t>(fr + 72) = n3 + 16;
    at<int32_t>(fr + 76) = g::a_001e0fd0;
    at<int32_t>(fr + 88) = n2;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 96) = 0;
    tick(8);
    const int32_t n5 = CreateScriptAnimationSequence(fr + 64, fr, xd);
    if (n5 == 0)
        return n5;
    slot::PlayScriptAnimationSequence(n5, 0, -1, 3, fr, xd, nd, 0x137bab8u);
    tick(8);
    const int32_t n6 = get_main_cameraman_camera_obj();
    slot::ExecObjectAnimation(n5, n6, g::f32_014657d0, g::f32_014657d4, fr, xd, nd, 0x137badcu);
    return n5;
}

// _SCRGetCollisionTwoBoneRay (0x137bb00)
int32_t _SCRGetCollisionTwoBoneRay(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 624;
    uint32_t nd{}, n22{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{};
    uint64_t w1{}, w2{};
    n8 = slot::GetCharacterClass(n5, xd, nd, 0x137bb4cu);
    tick(8);
    n9 = GetCharacterClassMotionInterpNodePosition(fr + 32, n8, n3);
    if (n9 == 0)
        return n9;
    at<int32_t>(fr + 528) = 0;
    tick(8);
    GetCharacterClassMotionInterpNodePosition(fr + 16, n8, n2);
    tick(8);
    GetCharacterClassMotionInterpNodeLastPosition(fr + 48, n8, n2, fr);
    tick(8);
    GetCharacterClassMotionInterpNodeLastPosition(fr + 64, n8, n3, fr);
    if (n4 == 0)
    {
        if (n6 == 0)
        {
            n10 = slot::ClipCollisionFinder(fr + 80, fr + 48, fr + 16, n8 + 3616, fr, xd, nd, 0x137be30u);
            if (n10 == 0)
            {
                n11 = slot::ClipCollisionFinder(fr + 80, fr + 64, fr + 32, n8 + 3616, fr, xd, nd, 0x137be50u);
                if (n11 == 0)
                {
                    n12 = slot::ClipCollisionFinder(fr + 80, fr + 48, fr + 32, n8 + 3616, fr, xd, nd, 0x137be70u);
                    if (n12 == 0)
                    {
                        n13 = slot::ClipCollisionFinder(fr + 80, fr + 64, fr + 16, n8 + 3616, fr, xd, nd, 0x137be8cu);
                        if (n13 == 0)
                            goto L_137be98;
                    }
                }
            }
            at<int32_t>(fr + 528) = 1;
        }
        else
        {
            n14 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 48, fr + 16, n8 + 3616, n6, n7, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x137bd90u);
            if (n14 == 0)
            {
                n15 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 64, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x137bdb8u);
                if (n15 == 0)
                {
                    n16 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 48, fr + 32, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x137bde0u);
                    if (n16 == 0)
                    {
                        n17 = slot::ClipCollisionFinderCallBack(fr + 80, fr + 64, fr + 16, n8 + 3616, n6, n7, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x137be04u);
                        if (n17 == 0)
                            goto L_137be98;
                    }
                }
            }
            at<int32_t>(fr + 528) = 1;
        }
L_137be98:;
        if (at<int32_t>(fr + 528) != 0)
            slot::CopyGeometryPointer(n1, fr + 80, xd, nd, 0x137beacu);
    }
    else
    {
        q1 = at<q128>(fr + 16);
        q2 = at<q128>(fr + 48);
        at<q128>(fr + 80) = q2;
        at<q128>(fr + 96) = q1;
        at<float>(fr + 92) = 1.0f;
        at<float>(fr + 108) = 1.0f;
        at<int32_t>(fr) = n7;
        vu.hset(2, q2.hi);
        vu.hset(3, q1.hi);
        n18 = slot::ClipCollisionDirectCallBack(fr + 112, fr + 80, fr + 96, n4, 0, 0, 0, n6, fr, xd, nd, 0x137bbf4u);
        if (n18 != 0)
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 112, xd, nd, 0x137bc10u);
            if (n18 != 0)
                goto L_137bd5c;
        }
        q3 = at<q128>(fr + 64);
        q4 = at<q128>(fr + 32);
        at<q128>(fr + 192) = q3;
        at<q128>(fr + 208) = q4;
        at<float>(fr + 204) = 1.0f;
        at<float>(fr + 220) = 1.0f;
        at<int32_t>(fr) = n7;
        vu.hset(2, q3.hi);
        vu.hset(3, q4.hi);
        n19 = slot::ClipCollisionDirectCallBack(fr + 224, fr + 192, fr + 208, n4, 0, 0, 0, n6, fr, xd, nd, 0x137bc60u);
        if (n19 != 0)
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 224, xd, nd, 0x137bc7cu);
            if (n19 != 0)
                goto L_137bd5c;
        }
        q5 = at<q128>(fr + 48);
        q6 = at<q128>(fr + 32);
        at<q128>(fr + 304) = q5;
        at<q128>(fr + 320) = q6;
        at<float>(fr + 316) = 1.0f;
        at<float>(fr + 332) = 1.0f;
        at<int32_t>(fr) = n7;
        vu.hset(2, q5.hi);
        vu.hset(3, q6.hi);
        n20 = slot::ClipCollisionDirectCallBack(fr + 336, fr + 304, fr + 320, n4, 0, 0, 0, n6, fr, xd, nd, 0x137bcccu);
        if (n20 == 0)
        {
            q7 = at<q128>(fr + 16);
            w1 = q7.lo;
            w2 = q7.hi;
        }
        else
        {
            if (n1 != 0)
                slot::CopyGeometryPointer(n1, fr + 336, xd, nd, 0x137bce8u);
            if (n20 != 0)
                goto L_137bd5c;
            q8 = at<q128>(fr + 16);
            w1 = q8.lo;
            w2 = q8.hi;
        }
        q9 = at<q128>(fr + 64);
        at<q128>(fr + 416) = q9;
        at<q128>(fr + 432) = q128{w1, w2};
        at<int32_t>(fr) = n7;
        at<float>(fr + 444) = 1.0f;
        at<float>(fr + 428) = 1.0f;
        vu.hset(2, w2);
        vu.hset(3, q9.hi);
        n21 = slot::ClipCollisionDirectCallBack(fr + 448, fr + 416, fr + 432, n4, 0, 0, 0, n6, fr, xd, nd, 0x137bd38u);
        if (n21 == 0)
        {
            n22 = at<int32_t>(fr + 528);
            goto L_137beb0;
        }
        if (n1 != 0)
            slot::CopyGeometryPointer(n1, fr + 448, xd, nd, 0x137bd54u);
        if (n21 == 0)
            goto L_137beac;
L_137bd5c:;
        at<int32_t>(fr + 528) = 1;
    }
L_137beac:;
    n22 = at<int32_t>(fr + 528);
L_137beb0:;
    return (int32_t)(n22 != 0);
}

// gamecore_sub_0137BEE8 (0x137bee8)
int32_t gamecore_sub_0137BEE8(gptr<S3333> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    int32_t n5{}, n6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    n5 = slot::texSearchMopByName(p1->i32_0010, n1, n2, n3, n4, fr, xd, nd, 0x137bf04u);
    x1 = fin(p1->f32_000c);
    if (0.0f >= x1)
    {
        if (x1 >= 0.0f)
        {
            x2 = p1->f32_0008;
            p1->f32_0004 = x2;
            tick(8);
            n6 = texScaleClutAlpha(n5, x2);
            p1->i32_0000 = 0;
            return n6;
        }
        x3 = p1->f32_0004;
        x4 = fin(x3);
        x5 = p1->f32_0008;
        if (fin(x5) >= x4)
            goto L_137bfec;
        x6 = x4 + x1;
        for (;;)
        {
            tick(32);
            p1->f32_0004 = x6;
            if (x6 < fin(x5))
                break;
            tick(8);
            texScaleClutAlpha(n5, p1->f32_0004);
            slot::scrRun(fr, xd, nd, 0x137bfbcu);
            x3 = p1->f32_0004;
            x7 = fin(x3);
            x5 = p1->f32_0008;
            if (fin(x5) >= x7)
                goto L_137bfec;
            x6 = x7 + fin(p1->f32_000c);
        }
        p1->f32_0004 = x5;
    }
    else
    {
        x3 = p1->f32_0004;
        x8 = fin(x3);
        x5 = p1->f32_0008;
        if (x8 >= fin(x5))
            goto L_137bfec;
        x9 = x8 + x1;
        for (;;)
        {
            tick(32);
            p1->f32_0004 = x9;
            if (fin(x5) < x9)
                break;
            tick(8);
            texScaleClutAlpha(n5, p1->f32_0004);
            slot::scrRun(fr, xd, nd, 0x137bf4cu);
            x3 = p1->f32_0004;
            x10 = fin(x3);
            x5 = p1->f32_0008;
            if (x10 >= fin(x5))
                goto L_137bfec;
            x9 = x10 + fin(p1->f32_000c);
        }
        p1->f32_0004 = x5;
    }
    x3 = x5;
L_137bfec:;
    tick(8);
    n6 = texScaleClutAlpha(n5, x3);
    p1->i32_0000 = 0;
    return n6;
}

// gamecore_sub_0137C028 (0x137c028)
void gamecore_sub_0137C028(gptr<S4395> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p2{}, p3{}, nd{}, p4{}, p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{}, x16{}, x17{}, x18{}, x19{}, x20{};
    at<int32_t>(fr + 128) = n1;
    n2 = GetTwoWayLinkNext((uint32_t)p1 + 268);
    p2 = at<int32_t>(fr + 128);
    x1 = at<float>(p2 + 4);
    x2 = at<float>(p2 + 8);
    x3 = at<float>(p2 + 12);
    x4 = p1->f32_00a4;
    x5 = p1->f32_00a8;
    at<float>(fr) = vumul(fin(at<float>(p2)), fin(p1->f32_00a0));
    at<float>(fr + 4) = vumul(fin(x1), fin(x4));
    at<float>(fr + 8) = vumul(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    x6 = p1->f32_04e4;
    x7 = p1->f32_04e8;
    x8 = p1->f32_04ec;
    x9 = at<float>(fr + 4);
    x10 = at<float>(fr + 8);
    p1->f32_04e0 = vumul(fin(p1->f32_04e0), fin(at<float>(fr)));
    p1->f32_04e4 = vumul(fin(x6), fin(x9));
    p1->f32_04e8 = vumul(fin(x7), fin(x10));
    p1->f32_04ec = x8;
    x11 = p1->f32_04f4;
    x12 = p1->f32_04f8;
    x13 = p1->f32_04fc;
    x14 = at<float>(fr + 4);
    x15 = at<float>(fr + 8);
    p1->f32_04f0 = vumul(fin(p1->f32_04f0), fin(at<float>(fr)));
    p1->f32_04f4 = vumul(fin(x11), fin(x14));
    p1->f32_04f8 = vumul(fin(x12), fin(x15));
    p1->f32_04fc = x13;
    if (n2 == 0)
        n3 = at<int32_t>(fr + 128);
    else
    {
        for (;;)
        {
            n4 = GetTwoWayLinkData(n2);
            p3 = GetScriptAnimationClass(n4);
            if (p3 != 0)
            {
                n5 = at<int32_t>(p3 + 824);
                n6 = at<int32_t>(at<int32_t>(p3 + 808));
                if (n6 - 1 != -1)
                {
                    n7 = 0;
                    n8 = n6 - 1;
                    for (;;)
                    {
                        n9 = at<int32_t>(n5);
                        if (n9 != 0)
                        {
                            p4 = slot::GetLayoutClass(n9, fr, xd, nd, 0x137c110u);
                            n10 = lib::strcmp(at<int32_t>(p4 + 304), g::a_01468570);
                            if (n10 == 0)
                                break;
                        }
                        if (n8 - 1 == -1)
                            goto L_137c184;
                        n5 += 8;
                        n7 += 1;
                        n8 -= 1;
                    }
                    slot::GetObjectAnimationFloatFrame(fr + 16, at<int32_t>(p3 + 820), n7, at<float>((uint32_t)p1 + 448 + 8), at<float>((uint32_t)p1 + 448 + 12), fr, xd, nd, 0x137c13cu);
                    p5 = at<int32_t>(fr + 128);
                    x16 = at<float>(p5 + 4);
                    x17 = at<float>(p5 + 8);
                    x18 = at<float>(p5 + 12);
                    x19 = at<float>(fr + 68);
                    x20 = at<float>(fr + 72);
                    at<float>(fr + 112) = vumul(fin(at<float>(p5)), fin(at<float>(fr + 64)));
                    at<float>(fr + 116) = vumul(fin(x16), fin(x19));
                    at<float>(fr + 120) = vumul(fin(x17), fin(x20));
                    at<float>(fr + 124) = x18;
                    slot::SetLayoutClassScaleElem(p1, fr + 112, 1, fr, xd, nd, 0x137c16cu);
                    return;
                }
            }
L_137c184:;
            n11 = GetTwoWayLinkNext(n2);
            if (n11 == 0)
            {
                n3 = at<int32_t>(fr + 128);
                break;
            }
            n2 = n11;
        }
    }
    slot::SetLayoutClassScaleElem(p1, n3, 1, fr, xd, nd, 0x137c1a4u);
}

// nico_parentAndScaleSync (0x137c1d8)
void nico_parentAndScaleSync(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137c1f8u);
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c204u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137c210u);
    int32_t n2 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x137c21cu);
    if (n2 != 0)
    {
        tick(8);
        SendCharaMotionSyncStartMsg(n1, n2, fr);
    }
    uint64_t w1{}, w2{};
    if (at<int32_t>(p2 + 292) == 0)
    {
        q128 q1 = at<q128>(p1 + 144);
        n2 = 0;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
        q128 q2 = at<q128>(p1 + 144);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    if (n2 == 0)
    {
        for (;;)
        {
            tick(32);
            vu.hset(2, w2);
            slot::scrRun(fr, xd, nd, 0x137c2b8u);
            const uint64_t w3 = vu.hget(2);
            w2 = w3;
        }
    }
    vu.hset(2, w2);
    const int32_t n3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137c26cu);
    const int32_t n4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x137c278u);
    for (;;)
    {
        tick(32);
        const uint32_t p3 = fr;
        const float x1 = at<float>(p3 + 4);
        const float x2 = at<float>(p3 + 8);
        const float x3 = at<float>(p3 + 12);
        const uint32_t p4 = n4 + 144;
        const float x4 = at<float>(p4 + 4);
        const float x5 = at<float>(p4 + 8);
        const uint32_t p5 = fr + 16;
        at<float>(p5) = vumul(fin(at<float>(p3)), fin(at<float>(p4)));
        at<float>(p5 + 4) = vumul(fin(x1), fin(x4));
        at<float>(p5 + 8) = vumul(fin(x2), fin(x5));
        at<float>(p5 + 12) = x3;
        vu.hset(2, w2);
        slot::SetLayoutClassScaleElem(n3, fr + 16, 1, fr, xd, nd, 0x137c2a0u);
        slot::scrRun(fr, xd, nd, 0x137c2a8u);
        w2 = vu.hget(2);
    }
}

// _SCRMallocAlign (0x137c330)
int32_t _SCRMallocAlign(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::iosMallocAlign(n1, n2, n3, n4, n5, n6, n7, n8, sp, xd, nd, 0x0u);
}

// SCRGetTargetPosXZDirOnMyCtrlGeo (0x137c360)
int32_t SCRGetTargetPosXZDirOnMyCtrlGeo(gptr<S7517> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x137c380u);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const float x3 = at<float>(n2 + 4);
    const float x4 = at<float>(n2 + 8);
    const float x5 = at<float>(n2 + 12);
    const float x6 = at<float>(p3 + 4);
    const float x7 = at<float>(p3 + 8);
    const float x8 = at<float>(p3 + 12);
    p1->f32_0000 = vusub(fin(at<float>(n2)), fin(at<float>(p3)));
    p1->f32_0004 = vusub(fin(x3), fin(x6));
    p1->f32_0008 = vusub(fin(x4), fin(x7));
    p1->f32_000c = vusub(fin(x5), fin(x8));
    q128 q1 = at<q128>(p2 + 1136);
    at<q128>(fr) = q1;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(at<float>(fr + 12));
    const float x13 = vumul(fin(at<float>(fr + 4)), x11);
    const float x14 = vumul(fin(at<float>(fr + 8)), x9);
    const float x15 = vumul(fin(at<float>(fr)), x10);
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x17, x21);
    const float x26 = vumul(x18, x19);
    const float x27 = vumul(x16, x20);
    at<float>(fr + 16) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 20) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 40) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 60) = 0.0f;
    const float x28 = vusub(0.0f, 1.0f);
    const float x29 = vumul(0.0f, x28);
    const float x30 = vumul(0.0f, x28);
    const float x31 = vumul(0.0f, x28);
    const float x32 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    q128 q4 = at<q128>(fr + 48);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x33 = asfloat((uint32_t)w3);
    const float x34 = asfloat((uint32_t)(w3 >> 32));
    const float x35 = asfloat((uint32_t)w6);
    const float x36 = asfloat((uint32_t)(w6 >> 32));
    const float x37 = asfloat((uint32_t)w4);
    const float x38 = asfloat((uint32_t)(w4 >> 32));
    const float x39 = asfloat((uint32_t)w7);
    const float x40 = asfloat((uint32_t)(w7 >> 32));
    const float x41 = asfloat((uint32_t)w5);
    const float x42 = asfloat((uint32_t)(w5 >> 32));
    const float x43 = asfloat((uint32_t)w8);
    const float x44 = asfloat((uint32_t)(w8 >> 32));
    const float x45 = vuadd(vuadd(vuadd(vumul(fin(x36), x29), vumul(fin(x40), x30)), vumul(fin(x44), x31)), vumul(1.0f, x32));
    at<float>(fr + 16) = x33;
    at<float>(fr + 20) = x34;
    at<float>(fr + 24) = x35;
    at<float>(fr + 28) = x36;
    at<float>(fr + 32) = x37;
    at<float>(fr + 36) = x38;
    at<float>(fr + 40) = x39;
    at<float>(fr + 44) = x40;
    at<float>(fr + 48) = x41;
    at<float>(fr + 52) = x42;
    at<float>(fr + 56) = x43;
    at<float>(fr + 60) = x44;
    const float x46 = fin(p1->f32_0000);
    const float x47 = fin(p1->f32_0004);
    const float x48 = fin(p1->f32_0008);
    const float x49 = fin(p1->f32_000c);
    const float x50 = at<float>(fr + 20);
    const float x51 = at<float>(fr + 24);
    const float x52 = at<float>(fr + 28);
    const float x53 = at<float>(fr + 36);
    const float x54 = at<float>(fr + 40);
    const float x55 = at<float>(fr + 44);
    const float x56 = at<float>(fr + 52);
    const float x57 = at<float>(fr + 56);
    const float x58 = at<float>(fr + 60);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x46), vumul(fin(at<float>(fr + 32)), x47)), vumul(fin(at<float>(fr + 48)), x48)), vumul(vuadd(vuadd(vuadd(vumul(fin(x33), x29), vumul(fin(x37), x30)), vumul(fin(x41), x31)), vumul(0.0f, x32)), x49));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(vuadd(vuadd(vuadd(vumul(fin(x34), x29), vumul(fin(x38), x30)), vumul(fin(x42), x31)), vumul(0.0f, x32)), x49));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(vuadd(vuadd(vuadd(vumul(fin(x35), x29), vumul(fin(x39), x30)), vumul(fin(x43), x31)), vumul(0.0f, x32)), x49));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(vuadd(vusub(x45, x45), 1.0f), x49));
    p1->i32_0004 = 0;
    const float x59 = fin(p1->f32_0000);
    const float x60 = fin(p1->f32_0004);
    const float x61 = fin(p1->f32_0008);
    const float x62 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
    const float x63 = fdiv(1.0f, x62);
    const float x64 = p1->f32_0004;
    const float x65 = p1->f32_0008;
    const float x66 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x63);
    p1->f32_0004 = vumul(fin(x64), x63);
    p1->f32_0008 = vumul(fin(x65), x63);
    p1->f32_000c = x66;
    vu.hset(4, q1.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x62;
    return asint(x63);
}

// SCRGetTargetObjXZDirOnMyCtrlGeo (0x137c518)
int32_t SCRGetTargetObjXZDirOnMyCtrlGeo(gptr<S7518> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x137c53cu);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x137c548u);
    const uint32_t p5 = at<int32_t>(p4 + 308);
    const float x3 = at<float>(p3 + 4);
    const float x4 = at<float>(p3 + 8);
    const float x5 = at<float>(p3 + 12);
    const float x6 = at<float>(p5 + 4);
    const float x7 = at<float>(p5 + 8);
    const float x8 = at<float>(p5 + 12);
    p1->f32_0000 = vusub(fin(at<float>(p3)), fin(at<float>(p5)));
    p1->f32_0004 = vusub(fin(x3), fin(x6));
    p1->f32_0008 = vusub(fin(x4), fin(x7));
    p1->f32_000c = vusub(fin(x5), fin(x8));
    q128 q1 = at<q128>(p4 + 1136);
    at<q128>(fr) = q1;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(at<float>(fr + 12));
    const float x13 = vumul(fin(at<float>(fr + 4)), x11);
    const float x14 = vumul(fin(at<float>(fr + 8)), x9);
    const float x15 = vumul(fin(at<float>(fr)), x10);
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x17, x21);
    const float x26 = vumul(x18, x19);
    const float x27 = vumul(x16, x20);
    at<float>(fr + 16) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 20) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 40) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 60) = 0.0f;
    const float x28 = vusub(0.0f, 1.0f);
    const float x29 = vumul(0.0f, x28);
    const float x30 = vumul(0.0f, x28);
    const float x31 = vumul(0.0f, x28);
    const float x32 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    q128 q4 = at<q128>(fr + 48);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x33 = asfloat((uint32_t)w3);
    const float x34 = asfloat((uint32_t)(w3 >> 32));
    const float x35 = asfloat((uint32_t)w6);
    const float x36 = asfloat((uint32_t)(w6 >> 32));
    const float x37 = asfloat((uint32_t)w4);
    const float x38 = asfloat((uint32_t)(w4 >> 32));
    const float x39 = asfloat((uint32_t)w7);
    const float x40 = asfloat((uint32_t)(w7 >> 32));
    const float x41 = asfloat((uint32_t)w5);
    const float x42 = asfloat((uint32_t)(w5 >> 32));
    const float x43 = asfloat((uint32_t)w8);
    const float x44 = asfloat((uint32_t)(w8 >> 32));
    const float x45 = vuadd(vuadd(vuadd(vumul(fin(x36), x29), vumul(fin(x40), x30)), vumul(fin(x44), x31)), vumul(1.0f, x32));
    at<float>(fr + 16) = x33;
    at<float>(fr + 20) = x34;
    at<float>(fr + 24) = x35;
    at<float>(fr + 28) = x36;
    at<float>(fr + 32) = x37;
    at<float>(fr + 36) = x38;
    at<float>(fr + 40) = x39;
    at<float>(fr + 44) = x40;
    at<float>(fr + 48) = x41;
    at<float>(fr + 52) = x42;
    at<float>(fr + 56) = x43;
    at<float>(fr + 60) = x44;
    const float x46 = fin(p1->f32_0000);
    const float x47 = fin(p1->f32_0004);
    const float x48 = fin(p1->f32_0008);
    const float x49 = fin(p1->f32_000c);
    const float x50 = at<float>(fr + 20);
    const float x51 = at<float>(fr + 24);
    const float x52 = at<float>(fr + 28);
    const float x53 = at<float>(fr + 36);
    const float x54 = at<float>(fr + 40);
    const float x55 = at<float>(fr + 44);
    const float x56 = at<float>(fr + 52);
    const float x57 = at<float>(fr + 56);
    const float x58 = at<float>(fr + 60);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x46), vumul(fin(at<float>(fr + 32)), x47)), vumul(fin(at<float>(fr + 48)), x48)), vumul(vuadd(vuadd(vuadd(vumul(fin(x33), x29), vumul(fin(x37), x30)), vumul(fin(x41), x31)), vumul(0.0f, x32)), x49));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x50), x46), vumul(fin(x53), x47)), vumul(fin(x56), x48)), vumul(vuadd(vuadd(vuadd(vumul(fin(x34), x29), vumul(fin(x38), x30)), vumul(fin(x42), x31)), vumul(0.0f, x32)), x49));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x51), x46), vumul(fin(x54), x47)), vumul(fin(x57), x48)), vumul(vuadd(vuadd(vuadd(vumul(fin(x35), x29), vumul(fin(x39), x30)), vumul(fin(x43), x31)), vumul(0.0f, x32)), x49));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x52), x46), vumul(fin(x55), x47)), vumul(fin(x58), x48)), vumul(vuadd(vusub(x45, x45), 1.0f), x49));
    p1->i32_0004 = 0;
    const float x59 = fin(p1->f32_0000);
    const float x60 = fin(p1->f32_0004);
    const float x61 = fin(p1->f32_0008);
    const float x62 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
    const float x63 = fdiv(1.0f, x62);
    const float x64 = p1->f32_0004;
    const float x65 = p1->f32_0008;
    const float x66 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x63);
    p1->f32_0004 = vumul(fin(x64), x63);
    p1->f32_0008 = vumul(fin(x65), x63);
    p1->f32_000c = x66;
    vu.hset(4, q1.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x62;
    return asint(x63);
}

// SCRGetXZAngle (0x137c6e8)
float SCRGetXZAngle(gptr<S7519> p1, uint32_t sp)
{
    float x1{};
    uint32_t nd{};
    slot::iosGetATan2fExact(p1->f32_0000, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRGetYZAngle (0x137c708)
float SCRGetYZAngle(gptr<S7520> p1, uint32_t sp)
{
    float x1{};
    uint32_t nd{};
    slot::iosGetATan2fExact(p1->f32_0004, p1->f32_0008, sp, x1, nd, 0x0u);
    return x1;
}

// SCRCharaTurn (0x137c728)
uint32_t SCRCharaTurn(int32_t n1, float x1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c748u);
    const float x2 = at<float>(p1 + 2024);
    float x3{};
    const uint32_t p2 = slot::GetCharacterClass(n1, x3, nd, 0x137c774u);
    at<float>(p2 + 2024) = fin(x2) * 0.9f + fin(x1) * 0.099999994f;
    r_f0 = x3;
    return p2;
}

// SCRPlayableCharaTurnDirectInput (0x137c7c0)
uint32_t SCRPlayableCharaTurnDirectInput(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c7d4u);
    const uint64_t w1 = at<uint64_t>(p1 + 2008);
    at<float>(p1 + 1896) = x1;
    at<uint64_t>(p1 + 2008) = w1 | 0x40000ull;
    return p1;
}

// SCRCharaAccel (0x137c7f8)
int32_t SCRCharaAccel(int32_t n1, int32_t n2, float x1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c814u);
    const float x2 = (float)n2;
    int32_t n3 = at<int32_t>(p1 + 2072);
    float x3{};
    if (n3 == 0)
    {
        at<int32_t>(p1 + 2068) = 1;
        at<int32_t>(p1 + 2076) = 0;
        at<int32_t>(p1 + 2072) = 1;
        x3 = x2;
    }
    else
    {
        n3 = at<int32_t>(p1 + 2068);
        x3 = fin(at<float>(p1 + 2076)) + fin(x1);
        at<float>(p1 + 2076) = x3;
        if (n3 != 0)
            at<int32_t>(p1 + 2068) = 0;
    }
    at<int32_t>(p1 + 2028) = n2;
    if (x2 != 0.0f)
    {
        r_f0 = x3;
        return n3;
    }
    at<float>(p1 + 2020) = -1.0f;
    x3 = -1.0f;
    r_f0 = x3;
    return n3;
}

// SCRCharaDead (0x137c888)
uint32_t SCRCharaDead(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c898u);
    at<uint64_t>(p1 + 2136) = at<uint64_t>(p1 + 2136) | 0x200ull;
    return p1;
}

// SCRCharaStand (0x137c8b8)
uint32_t SCRCharaStand(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137c8c8u);
    at<int32_t>(p1 + 2068) = 0;
    at<int32_t>(p1 + 2020) = 0;
    at<int32_t>(p1 + 2028) = 0;
    at<int32_t>(p1 + 2076) = 0;
    at<int32_t>(p1 + 2072) = 0;
    return p1;
}

// SCRGetCharNodePos (0x137c8e8)
int32_t SCRGetCharNodePos(int32_t n1, int32_t n2, gptr<S7521> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::GetMotionNodeQuaternionPos(fr, n1, n2, p1->i32_0008, 1, fr, x1, nd, 0x137c908u);
    r_f0 = x1;
    return n3;
}

// SCRGetRoot (0x137c918)
uint64_t SCRGetRoot(gptr<S7527> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137c930u);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// SCRGetDir (0x137c950)
int32_t SCRGetDir(gptr<S7528> p1, int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x137c968u);
    const float x1 = fin(at<float>(p2 + 1136));
    const float x2 = fin(at<float>(p2 + 1140));
    const float x3 = fin(at<float>(p2 + 1144));
    const float x4 = fin(at<float>(p2 + 1148));
    const float x5 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    p1->f32_0004 = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    p1->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    p1->f32_000c = vusub(1.0f, 1.0f);
    return p2 + 1136;
}

// SCRGetAngle (0x137c9b8)
float SCRGetAngle(gptr<S7530> p1, gptr<S7531> p2, gptr<S7532> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x1 = p3->f32_0004;
    const float x2 = p3->f32_0008;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = vusub(fin(p3->f32_000c), fin(p1->f32_000c));
    at<float>(fr) = vusub(fin(p3->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x3));
    at<float>(fr + 8) = vusub(fin(x2), fin(x4));
    at<float>(fr + 12) = x5;
    vu.set(31, x5);
    iosGetStabXZVector(fr, fr);
    const float x6 = fin(vu.get(31));
    const float x7 = at<float>(fr);
    const float x8 = p2->f32_0000;
    const float x9 = p2->f32_000c;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(at<float>(fr + 4)), fin(p2->f32_0004));
    const float x12 = vumul(fin(at<float>(fr + 8)), fin(p2->f32_0008));
    const float x13 = fin(at<float>(fr));
    const float x14 = fin(at<float>(fr + 4));
    const float x15 = fin(at<float>(fr + 8));
    const float x16 = fin(p2->f32_0000);
    const float x17 = fin(p2->f32_0004);
    const float x18 = fin(p2->f32_0008);
    at<float>(fr + 16) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 20) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 24) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 28) = vusub(x6, x6);
    vu.hset(2, (uint64_t)(uint32_t)asint(x12) | sx64(asint(x9)) << 32);
    uint32_t nd{};
    float x19{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x7), fin(x8))), vumul(x10, x11)), vumul(x10, x12))) | 0)), fr, x19, nd, 0x137ca2cu);
    if (fin(at<float>(fr + 20)) >= 0.0f)
        return -x19;
    return x19;
}

// SCRGetLocalDirZ (0x137ca88)
uint64_t SCRGetLocalDirZ(int32_t n1, int32_t n2, uint32_t sp)
{
    return GAMEUTIL_get_local_directionZ(n1, n2, sp);
}

// SCRRequestMotionDirect (0x137caa0)
uint64_t SCRRequestMotionDirect(int32_t n1, int32_t n2, gptr<S7533> p1, uint32_t sp)
{
    if (p1 == 0)
        return sx64(n1);
    const int32_t n3 = p1->i32_0004;
    uint32_t nd{};
    float xd{};
    return slot::CharaCtrlSetScriptCtrlStatus(n2, n3, sp, xd, nd, 0x0u);
}

// SCRSetRootScaleRatio (0x137cad0)
int32_t SCRSetRootScaleRatio(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cae4u);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1392) = x1;
    return 1;
}

// SCRSetCharaRootTurnScaleRatio (0x137cb08)
int32_t SCRSetCharaRootTurnScaleRatio(int32_t n1, float x1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137cb1cu);
    if (p1 == 0)
        return p1;
    at<float>(p1 + 1396) = x1;
    return 1;
}

// _SCRPlayLWS (0x137cb40)
void _SCRPlayLWS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 12) = n2;
    at<int32_t>(fr + 16) = n3;
    at<int32_t>(fr + 24) = n4;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n5 = CreateScriptAnimationSequence(fr, fr, xd);
    if (n5 == 0)
        return;
    uint32_t nd{};
    slot::PlayScriptAnimationSequence(n5, 0, -1, 3, fr, xd, nd, 0x137cbb0u);
    tick(8);
    const int32_t n6 = get_main_cameraman_camera_obj();
    slot::ExecObjectAnimation(n5, n6, g::f32_014657d0, g::f32_014657d4, fr, xd, nd, 0x137cbd4u);
}

// _SCRSetupLWSWithTargetNodeParent (0x137cbe8)
int32_t _SCRSetupLWSWithTargetNodeParent(int32_t n1, int32_t n2, gptr<S7534> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    tick(8);
    SetGeometryPointerNodePosState(18767712, n2, p1->i32_0008, g::a_001e0f40, g::a_001e0fd0);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 8) = 18767712;
    at<int32_t>(fr + 12) = g::a_001e0fd0;
    at<int32_t>(fr + 16) = g::a_001e0f40;
    at<int32_t>(fr + 24) = n2;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n3 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n3;
}

// _SCRSetupLWS (0x137cca0)
int32_t _SCRSetupLWS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n6 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n6;
}

// _SCRSetupLWSIgnorePauseSetStackSize (0x137ccf8)
int32_t _SCRSetupLWSIgnorePauseSetStackSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = g::a_0137e248;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = n6;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n7 = CreateScriptAnimationSequence(fr, fr, xd);
    return n7;
}

// _SCRSetupLWSIgnorePause (0x137cd58)
int32_t _SCRSetupLWSIgnorePause(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = g::a_0137e248;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float xd{};
    const int32_t n6 = CreateScriptAnimationSequence(fr, fr, xd);
    return n6;
}

// _SCRSetupLWSSetScriptSetStackSize (0x137cdb8)
int32_t _SCRSetupLWSSetScriptSetStackSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = g::a_001e0c88;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 12) = n3;
    at<int32_t>(fr + 16) = n4;
    at<int32_t>(fr + 24) = n5;
    at<int32_t>(fr + 28) = n6;
    at<int32_t>(fr + 36) = 1;
    at<int32_t>(fr + 40) = n7;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 32) = 0;
    tick(8);
    float x1{};
    const int32_t n8 = CreateScriptAnimationSequence(fr, fr, x1);
    r_f0 = x1;
    return n8;
}

// _SCRStartLWS (0x137ce10)
int32_t _SCRStartLWS(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S7537> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::PlayScriptAnimationSequence(p1, 0, n1, n2, fr, xd, nd, 0x137ce44u);
    if (p2 != 0)
    {
        tick(8);
        const uint32_t p3 = GetScriptAnimationClass(p1);
        at<int32_t>(p3 + 840) = p2;
        p2->i32_0000 = 0;
    }
    tick(8);
    const int32_t n3 = get_main_cameraman_camera_obj();
    const float x1 = g::f32_014657d4;
    const float x2 = g::f32_014657d0;
    return slot::ExecObjectAnimation(p1, n3, x2, x1, fr + 32, xd, nd, 0x0u);
}

// _SCRStartLWSIgnorePause (0x137cea8)
float _SCRStartLWSIgnorePause(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S7538> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::PlayScriptAnimationSequence(p1, 0, n1, n2, fr, xd, nd, 0x137cedcu);
    if (p2 != 0)
    {
        tick(8);
        const uint32_t p3 = GetScriptAnimationClass(p1);
        at<int32_t>(p3 + 840) = p2;
        p2->i32_0000 = 0;
    }
    tick(8);
    const int32_t n3 = get_main_cameraman_camera_obj();
    float x2{};
    slot::ExecObjectAnimation(p1, n3, g::f32_014657c0, g::f32_014657c4, fr + 32, x2, nd, 0x0u);
    return x2;
}

// SCRSetLWSGeometryWithNoParentChange (0x137cf40)
int32_t SCRSetLWSGeometryWithNoParentChange(int32_t n1, int32_t n2, gptr<S7539> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cf60u);
    q128 q1 = at<q128>(n2);
    at<q128>(at<int32_t>(p2 + 308)) = q1;
    q128 q2 = p1->q_0000;
    at<q128>(at<int32_t>(p2 + 316)) = q2;
    uint64_t w1{}, w2{};
    if (at<int32_t>(p2 + 292) == 0)
    {
        w1 = q2.hi;
        w2 = q1.hi;
    }
    else
    {
        q128 q3 = p1->q_0000;
        at<q128>(p2 + 96) = q3;
        q128 q4 = at<q128>(n2);
        at<q128>(p2 + 112) = q4;
        vu.hset(2, q3.hi);
        vu.hset(3, q4.hi);
        UpdateLayoutClassParentSimpleGeometry(p2, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p2, 0.0f, fr, x1, nd, 0x137cfa8u);
    r_f0 = x1;
    return 1;
}

// SCRSetLWSGeometry (0x137cfc8)
int32_t SCRSetLWSGeometry(int32_t n1, int32_t n2, gptr<S4446> p1, gptr<S4447> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    if (n2 != 0)
        ForceParentLayoutObj(n1, n2, fr);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137cffcu);
    q128 q1 = p1->q_0000;
    at<q128>(at<int32_t>(p3 + 308)) = q1;
    q128 q2 = p2->q_0000;
    at<q128>(at<int32_t>(p3 + 316)) = q2;
    uint64_t w1{}, w2{};
    if (at<int32_t>(p3 + 292) == 0)
    {
        w1 = q2.hi;
        w2 = q1.hi;
    }
    else
    {
        q128 q3 = p2->q_0000;
        at<q128>(p3 + 96) = q3;
        q128 q4 = p1->q_0000;
        at<q128>(p3 + 112) = q4;
        vu.hset(2, q3.hi);
        vu.hset(3, q4.hi);
        UpdateLayoutClassParentSimpleGeometry(p3, fr);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    float x1{};
    slot::UpdateLayoutClassSimpleGeometry(p3, 0.0f, fr, x1, nd, 0x137d044u);
    r_f0 = x1;
    return 1;
}

// SCRGetCollision (0x137d110)
int32_t SCRGetCollision(int32_t n1, gptr<S4069> p1, gptr<S7541> p2, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    at<q128>(fr + 16) = p1->q_0000;
    at<float>(fr + 28) = 1.0f;
    q128 q1 = p2->q_0000;
    at<int32_t>(fr) = 0;
    at<q128>(fr + 32) = q1;
    at<float>(fr + 44) = 1.0f;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x1{};
    const int32_t n3 = slot::ClipCollisionDirectCallBack(fr + 48, fr + 16, fr + 32, n2, 0, 0, 0, 0, fr, x1, nd, 0x137d168u);
    if (n3 == 0)
    {
        r_f0 = x1;
        return n3;
    }
    if (n1 != 0)
        slot::CopyGeometryPointer(n1, fr + 48, x1, nd, 0x137d184u);
    r_f0 = x1;
    return n3;
}

// _SCRGetCollisionTwoBoneRay3D (0x137d238)
int32_t _SCRGetCollisionTwoBoneRay3D(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::GetCharacterClass(n5, xd, nd, 0x137d280u);
    tick(8);
    const int32_t n9 = GetCharacterClassMotionInterpNodePosition(fr + 32, n8, n3);
    if (n9 == 0)
        return n9;
    tick(8);
    GetCharacterClassMotionInterpNodePosition(fr + 16, n8, n2);
    uint32_t n13{};
    if (n4 == 0)
    {
        int32_t n11{};
        if (n6 == 0)
        {
            const uint32_t n10 = slot::ClipCollisionFinder(fr + 48, fr + 16, fr + 32, n8 + 3616, fr, xd, nd, 0x137d374u);
            n11 = (int32_t)(n10 != 0);
        }
        else
        {
            const int32_t n12 = slot::ClipCollisionFinderCallBack(fr + 48, fr + 16, fr + 32, n8 + 3616, n6, n7, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x137d34cu);
            n11 = n12 != 0 ? 1 : 0;
        }
        if (n11 == 0)
            n13 = n11;
        else
        {
            slot::CopyGeometryPointer(n1, fr + 48, xd, nd, 0x137d388u);
            n13 = n11;
        }
    }
    else
    {
        q128 q1 = at<q128>(fr + 16);
        q128 q2 = at<q128>(fr + 32);
        at<q128>(fr + 48) = q1;
        at<q128>(fr + 64) = q2;
        at<int32_t>(fr) = n7;
        at<float>(fr + 76) = 1.0f;
        at<float>(fr + 60) = 1.0f;
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        const int32_t n14 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 48, fr + 64, n4, 0, 0, 0, n6, fr, xd, nd, 0x137d2fcu);
        if (n14 == 0)
            return 0;
        if (n1 != 0)
            slot::CopyGeometryPointer(n1, fr + 80, xd, nd, 0x137d318u);
        if (n14 == 0)
            return (int32_t)(0 != 0);
        n13 = 1;
    }
    return (int32_t)(n13 != 0);
}

// _SCRGetCharaCollision (0x137d3b8)
int32_t _SCRGetCharaCollision(int32_t n1, int32_t n2, int32_t n3, gptr<S7547> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x137d3ecu);
    if (p2 == 0)
        return p2;
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 316);
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(fin(at<float>(p4 + 4)), x3);
    const float x6 = vumul(fin(at<float>(p4 + 8)), x1);
    const float x7 = vumul(fin(at<float>(p4)), x2);
    const float x8 = vuadd(x5, vumul(0.0f, 0.0f));
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x5, vumul(x8, x1));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vumul(x8, x11);
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x9, x13);
    const float x18 = vumul(x10, x11);
    const float x19 = vumul(x8, x12);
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
    const float x20 = at<float>(p3 + 4);
    const float x21 = at<float>(p3 + 8);
    at<float>(fr + 48) = at<float>(p3);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    const float x22 = fin(at<float>(n3));
    const float x23 = fin(at<float>(n3 + 4));
    const float x24 = fin(at<float>(n3 + 8));
    const float x25 = fin(at<float>(n3 + 12));
    const float x26 = at<float>(fr + 4);
    const float x27 = at<float>(fr + 8);
    const float x28 = at<float>(fr + 12);
    const float x29 = at<float>(fr + 20);
    const float x30 = at<float>(fr + 24);
    const float x31 = at<float>(fr + 28);
    const float x32 = at<float>(fr + 36);
    const float x33 = at<float>(fr + 40);
    const float x34 = at<float>(fr + 44);
    const float x35 = at<float>(fr + 52);
    const float x36 = at<float>(fr + 56);
    const float x37 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x22), vumul(fin(at<float>(fr + 16)), x23)), vumul(fin(at<float>(fr + 32)), x24)), vumul(fin(at<float>(fr + 48)), x25));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
    const float x38 = fin(p1->f32_0000);
    const float x39 = fin(p1->f32_0004);
    const float x40 = fin(p1->f32_0008);
    const float x41 = p1->f32_000c;
    const float x42 = fin(x41);
    const float x43 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 4)), x38), vumul(fin(at<float>(fr + 20)), x39)), vumul(fin(at<float>(fr + 36)), x40)), vumul(fin(at<float>(fr + 52)), x42));
    const float x44 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 8)), x38), vumul(fin(at<float>(fr + 24)), x39)), vumul(fin(at<float>(fr + 40)), x40)), vumul(fin(at<float>(fr + 56)), x42));
    const float x45 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 12)), x38), vumul(fin(at<float>(fr + 28)), x39)), vumul(fin(at<float>(fr + 44)), x40)), vumul(fin(at<float>(fr + 60)), x42));
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x38), vumul(fin(at<float>(fr + 16)), x39)), vumul(fin(at<float>(fr + 32)), x40)), vumul(fin(at<float>(fr + 48)), x42));
    at<float>(fr + 84) = x43;
    at<float>(fr + 88) = x44;
    at<float>(fr + 92) = x45;
    const int32_t n5 = slot::GetCharacterClass(n2, xd, nd, 0x137d4d8u);
    int32_t n4{};
    if (n5 == 0)
        n4 = 0;
    else
    {
        vu.set(35, x41);
        vu.set(41, x43);
        vu.set(42, x44);
        vu.set(43, x45);
        n4 = slot::ClipCollisionFinder(n1, fr + 64, fr + 80, n5 + 3616, fr, xd, nd, 0x137d4f8u);
    }
    return n4;
}

// _SCRRequestDamageReaction (0x137d520)
uint64_t _SCRRequestDamageReaction(int32_t n1, gptr<S7548> p1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x5 = vu.get(31);
    const uint32_t fr = sp - 80;
    const float x6 = fin(x5);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137d560u);
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<int32_t>(fr + 12) = 0;
    q128 q1 = at<q128>(fr);
    at<q128>(p2 + 48) = q1;
    vu.hset(2, q1.hi);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x137d584u);
    const uint32_t p4 = at<int32_t>(p2 + 412);
    const float x7 = fin(at<float>(p2 + 48));
    const float x8 = fin(at<float>(p2 + 52));
    const float x9 = fin(at<float>(p2 + 56));
    const float x10 = fin(g::f32_001e0fb0);
    const float x11 = fin(g::f32_001e0fb4);
    const float x12 = fin(g::f32_001e0fb8);
    at<float>(p4 + 64) = vusub(vumul(x8, x12), vumul(x11, x9));
    at<float>(p4 + 68) = vusub(vumul(x9, x10), vumul(x12, x7));
    at<float>(p4 + 72) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(p4 + 76) = vusub(x6, x6);
    const uint32_t p5 = at<int32_t>(p2 + 412);
    const float x13 = fin(at<float>(p5 + 64));
    const float x14 = fin(at<float>(p5 + 68));
    const float x15 = fin(at<float>(p5 + 72));
    const float x16 = at<float>(p5 + 76);
    const float x17 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    at<float>(p5 + 64) = vumul(x13, x17);
    at<float>(p5 + 68) = vumul(x14, x17);
    at<float>(p5 + 72) = vumul(x15, x17);
    at<float>(p5 + 76) = x16;
    at<float>(at<int32_t>(p2 + 412) + 80) = fin(x4) * 0.017453292f;
    at<float>(p3 + 1200) = 0.0f;
    at<float>(p3 + 1204) = 0.0f;
    at<float>(p3 + 1208) = 0.0f;
    at<float>(p3 + 1212) = 1.0f;
    at<int8_t>(p3 + 1321) = 1;
    if (p1 == 0)
    {
        r_f0 = 0.017453292f;
        return sx64(p3);
    }
    float x18{};
    const uint64_t w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, p1->i32_0004, fr, x18, nd, 0x137d614u);
    r_f0 = x18;
    return w1;
}

// SCRCreateScriptCharObj (0x137d6c0)
int32_t SCRCreateScriptCharObj(gptr<S4684> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p2->i32_002c = 1;
    p2->i32_001c = 1;
    p2->p_0010 = 1;
    tick(8);
    const int32_t n1 = initScriptCharObj(g::a_001e0c88, p1, p2, 4, g::a_014658d0, g::a_01356588, g::a_013cfed0, 1, fr);
    if (n1 == 0)
        return n1;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, g::a_014658d4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x137d738u);
    slot::isysAddGroupWithLinkParam(n1, g::a_014658c0, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x137d74cu);
    return n1;
}

// SCRDeleteAllActiveScriptAnimationObj (0x137d768)
int32_t SCRDeleteAllActiveScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    allArrowRelease(n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    const float x9 = DeleteAllActiveScriptAnimationObj(0, 0, 0, 0, 0, 0, fr);
    r_f0 = x9;
    return 0;
}

// _setRootXYZHPB (0x137db88)
int32_t _setRootXYZHPB(gptr<S7551> p1, int32_t n1, gptr<S7552> p2, gptr<S7553> p3, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const float x7 = fin(x6);
    at<int32_t>(fr + 80) = n1;
    at<int32_t>(fr + 84) = n2;
    at<int32_t>(fr + 88) = p1->i32_0008;
    const float x8 = p2->f32_0004;
    const float x9 = p2->f32_0008;
    const float x10 = p2->f32_000c;
    const float x11 = vusub(0.0f, 1.0f);
    at<float>(fr) = vumul(fin(p2->f32_0000), x11);
    at<float>(fr + 4) = vumul(fin(x8), x11);
    at<float>(fr + 8) = vumul(fin(x9), x11);
    at<float>(fr + 12) = x10;
    const float x12 = fin(-x5);
    const int32_t n3 = 0 - (toint(fin(x4) * 182.04443f) << 16);
    int32_t n4 = 0;
    uint32_t n5 = at<int32_t>(fr + 80);
    for (;;)
    {
        const uint32_t p4 = n5 + (n4 << 4);
        const uint32_t p5 = fr;
        const float x13 = fin(at<float>(p5));
        const float x14 = fin(at<float>(p5 + 4));
        const float x15 = fin(at<float>(p5 + 8));
        const float x16 = fin(at<float>(p5 + 12));
        const float x17 = fin(at<float>(p4));
        const float x18 = fin(at<float>(p4 + 4));
        const float x19 = fin(at<float>(p4 + 8));
        const float x20 = fin(at<float>(p4 + 12));
        const uint32_t p6 = fr + 16;
        at<float>(p6) = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
        at<float>(p6 + 4) = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
        at<float>(p6 + 8) = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
        at<float>(p6 + 12) = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
        q128 q1 = p2->q_0000;
        at<q128>(p4) = q1;
        vu.hset(2, q1.hi);
        uint32_t nd{};
        float xd{};
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, n3 >> 16, g::a_001e0fb0, fr, xd, nd, 0x137dc98u);
        const float x21 = fin(at<float>(p4));
        const float x22 = fin(at<float>(p4 + 4));
        const float x23 = fin(at<float>(p4 + 8));
        const float x24 = fin(at<float>(p4 + 12));
        const uint32_t p7 = fr + 32;
        const float x25 = fin(at<float>(p7));
        const float x26 = fin(at<float>(p7 + 4));
        const float x27 = fin(at<float>(p7 + 8));
        const float x28 = fin(at<float>(p7 + 12));
        at<float>(p4) = vuadd(vuadd(vumul(x25, x24), vumul(x21, x28)), vusub(vumul(x26, x23), vumul(x22, x27)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x26, x24), vumul(x22, x28)), vusub(vumul(x27, x21), vumul(x23, x25)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x27, x24), vumul(x23, x28)), vusub(vumul(x25, x22), vumul(x21, x26)));
        at<float>(p4 + 12) = vusub(vumul(x24, x28), vuadd(vuadd(vumul(x21, x25), vumul(x22, x26)), vumul(x23, x27)));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, 0 - (toint(x12 * 182.04443f) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x137dcf4u);
        const float x29 = fin(at<float>(p4));
        const float x30 = fin(at<float>(p4 + 4));
        const float x31 = fin(at<float>(p4 + 8));
        const float x32 = fin(at<float>(p4 + 12));
        const uint32_t p8 = fr + 48;
        const float x33 = fin(at<float>(p8));
        const float x34 = fin(at<float>(p8 + 4));
        const float x35 = fin(at<float>(p8 + 8));
        const float x36 = fin(at<float>(p8 + 12));
        at<float>(p4) = vuadd(vuadd(vumul(x33, x32), vumul(x29, x36)), vusub(vumul(x34, x31), vumul(x30, x35)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x34, x32), vumul(x30, x36)), vusub(vumul(x35, x29), vumul(x31, x33)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x35, x32), vumul(x31, x36)), vusub(vumul(x33, x30), vumul(x29, x34)));
        at<float>(p4 + 12) = vusub(vumul(x32, x36), vuadd(vuadd(vumul(x29, x33), vumul(x30, x34)), vumul(x31, x35)));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, 0 - (toint(x7 * 182.04443f) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x137dd50u);
        const float x37 = fin(at<float>(p4));
        const float x38 = fin(at<float>(p4 + 4));
        const float x39 = fin(at<float>(p4 + 8));
        const float x40 = fin(at<float>(p4 + 12));
        const uint32_t p9 = fr + 64;
        const float x41 = fin(at<float>(p9));
        const float x42 = fin(at<float>(p9 + 4));
        const float x43 = fin(at<float>(p9 + 8));
        const float x44 = fin(at<float>(p9 + 12));
        at<float>(p4) = vuadd(vuadd(vumul(x41, x40), vumul(x37, x44)), vusub(vumul(x42, x39), vumul(x38, x43)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x42, x40), vumul(x38, x44)), vusub(vumul(x43, x37), vumul(x39, x41)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x43, x40), vumul(x39, x44)), vusub(vumul(x41, x38), vumul(x37, x42)));
        at<float>(p4 + 12) = vusub(vumul(x40, x44), vuadd(vuadd(vumul(x37, x41), vumul(x38, x42)), vumul(x39, x43)));
        const float x45 = fin(at<float>(p4));
        const float x46 = fin(at<float>(p4 + 4));
        const float x47 = fin(at<float>(p4 + 8));
        const float x48 = fin(at<float>(p4 + 12));
        const uint32_t p10 = fr + 16;
        const float x49 = fin(at<float>(p10));
        const float x50 = fin(at<float>(p10 + 4));
        const float x51 = fin(at<float>(p10 + 8));
        const float x52 = fin(at<float>(p10 + 12));
        at<float>(p4) = vuadd(vuadd(vumul(x49, x48), vumul(x45, x52)), vusub(vumul(x50, x47), vumul(x46, x51)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x50, x48), vumul(x46, x52)), vusub(vumul(x51, x45), vumul(x47, x49)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x51, x48), vumul(x47, x52)), vusub(vumul(x49, x46), vumul(x45, x50)));
        at<float>(p4 + 12) = vusub(vumul(x48, x52), vuadd(vuadd(vumul(x45, x49), vumul(x46, x50)), vumul(x47, x51)));
        const float x53 = fin(at<float>(p4));
        const float x54 = fin(at<float>(p4 + 4));
        const float x55 = fin(at<float>(p4 + 8));
        const float x56 = fin(at<float>(p4 + 12));
        const float x57 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x53, x53), vumul(x54, x54)), vumul(x55, x55)), vumul(x56, x56)));
        at<float>(p4) = vumul(x53, x57);
        at<float>(p4 + 4) = vumul(x54, x57);
        at<float>(p4 + 8) = vumul(x55, x57);
        at<float>(p4 + 12) = vumul(x56, x57);
        n4 = at<int32_t>((n4 << 6) + at<int32_t>(fr + 88) + 52);
        if (n4 < 0)
            break;
        n5 = at<int32_t>(fr + 80);
    }
    at<float>(fr + 36) = x2;
    const float x58 = -x3;
    at<int32_t>(fr + 44) = 0;
    const uint32_t p11 = at<int32_t>(fr + 84);
    at<float>(fr + 32) = -x1;
    at<float>(fr + 40) = x58;
    const uint32_t p12 = fr + 32;
    const float x59 = at<float>(p12 + 4);
    const float x60 = at<float>(p12 + 8);
    const float x61 = at<float>(p12 + 12);
    const float x62 = at<float>(p11 + 4);
    const float x63 = at<float>(p11 + 8);
    const uint32_t p13 = fr + 32;
    at<float>(p13) = vumul(fin(at<float>(p12)), fin(at<float>(p11)));
    at<float>(p13 + 4) = vumul(fin(x59), fin(x62));
    at<float>(p13 + 8) = vumul(fin(x60), fin(x63));
    at<float>(p13 + 12) = x61;
    const uint32_t p14 = fr + 32;
    const float x64 = fin(at<float>(p14));
    const float x65 = fin(at<float>(p14 + 4));
    const float x66 = fin(at<float>(p14 + 8));
    const float x67 = fin(at<float>(p14 + 12));
    const float x68 = vuadd(0.0f, 1.0f);
    const float x69 = vuadd(0.0f, 1.0f);
    const float x70 = vuadd(0.0f, 1.0f);
    const float x71 = fin(p2->f32_000c);
    const float x72 = vumul(fin(p2->f32_0004), x70);
    const float x73 = vumul(fin(p2->f32_0008), x68);
    const float x74 = vumul(fin(p2->f32_0000), x69);
    const float x75 = vuadd(x72, vumul(0.0f, 0.0f));
    const float x76 = vuadd(x73, vumul(0.0f, 0.0f));
    const float x77 = vuadd(x74, vumul(0.0f, 0.0f));
    const float x78 = vuadd(x72, vumul(x75, x68));
    const float x79 = vuadd(x73, vumul(x76, x69));
    const float x80 = vuadd(x74, vumul(x77, x70));
    const float x81 = vumul(x75, x78);
    const float x82 = vumul(x76, x79);
    const float x83 = vumul(x77, x80);
    const float x84 = vumul(x76, x80);
    const float x85 = vumul(x77, x78);
    const float x86 = vumul(x75, x79);
    const uint32_t p15 = fr + 48;
    at<float>(p15) = vuadd(vuadd(vuadd(vumul(vusub(x68, vuadd(vumul(x82, x70), vumul(x81, x68))), x64), vumul(vuadd(vumul(vuadd(x85, vumul(x79, x71)), x70), vumul(0.0f, 0.0f)), x65)), vumul(vusub(x84, vumul(x78, x71)), x66)), vumul(0.0f, x67));
    at<float>(p15 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x85, vumul(x79, x71)), x64), vumul(vusub(x69, vuadd(vumul(x83, x68), vumul(x82, x69))), x65)), vumul(vuadd(vumul(vuadd(x86, vumul(x80, x71)), x68), vumul(0.0f, 0.0f)), x66)), vumul(0.0f, x67));
    at<float>(p15 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x84, vumul(x78, x71)), x69), vumul(0.0f, 0.0f)), x64), vumul(vusub(x86, vumul(x80, x71)), x65)), vumul(vusub(x70, vuadd(vumul(x81, x69), vumul(x83, x70))), x66)), vumul(0.0f, x67));
    at<float>(p15 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x64), vumul(0.0f, x65)), vumul(0.0f, x66)), vumul(1.0f, x67));
    const float x87 = p3->f32_0004;
    const float x88 = p3->f32_0008;
    const float x89 = p3->f32_000c;
    const float x90 = at<float>(fr + 52);
    const float x91 = at<float>(fr + 56);
    p3->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 48)));
    p3->f32_0004 = vuadd(fin(x87), fin(x90));
    p3->f32_0008 = vuadd(fin(x88), fin(x91));
    p3->f32_000c = x89;
    r_f0 = x58;
    return fr + 48;
}

// setGameFlagForGameObj (0x137df08)
int32_t setGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df1cu);
    uint32_t p1{};
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137df2cu);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n7 = at<int32_t>(p1 + 16);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n8));
    int32_t n9{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n9 = 0;
    gStatGobjDispGflagSet(n9);
    return 1;
}

// chkGameFlagForGameObj (0x137e020)
int32_t chkGameFlagForGameObj(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e034u);
    uint32_t p1{};
    if (n2 == 0)
        p1 = 0;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e044u);
        p1 = at<int32_t>(p2 + 420);
    }
    const uint32_t n3 = at<int32_t>(p1 + 16);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n4));
    int32_t n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    if (n5 == 0)
        return 0;
    const uint32_t n6 = at<int32_t>(p1 + 16);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    return gStatGobjDispGflagChk(n8);
}

// bootTexAlphaAnim (0x137e138)
int32_t bootTexAlphaAnim(int32_t n1, gptr<S6623> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->i32_0000;
    p1->f32_000c = x2;
    p1->f32_0008 = x1;
    if (n2 != 0)
        return n2;
    p1->i32_0000 = 1;
    float xd{};
    return _gcCreateChildScriptObj(g::a_0137bee8, p1, g::a_001e0c88, 16384, 0, 4, n1, fr, xd);
}

// nico_weaponUpdateGeometry (0x137e198)
void nico_weaponUpdateGeometry(gptr<S4395> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x137e1acu);
    slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x137e1bcu);
    const gptr<S9693> p2 = p1->p_013c;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
    p2->f32_0000 = vumul(x1, x5);
    p2->f32_0004 = vumul(x2, x5);
    p2->f32_0008 = vumul(x3, x5);
    p2->f32_000c = vumul(x4, x5);
    uint64_t w1{};
    if (p1->i32_0124 == 0)
    {
        q128 q1 = g::q_001e0fe0;
        p1->q_0090 = q1;
        w1 = q1.hi;
    }
    else
    {
        GetGeometryPointerScale((uint32_t)p1 + 144, (uint32_t)p1 + 192, fr);
        w1 = vu.hget(2);
    }
    const float x6 = g::f32_014657d4;
    vu.hset(2, w1);
    slot::UpdateLayoutClassSimpleGeometry(p1, x6, fr + 16, xd, nd, 0x0u);
}

// gamecore_sub_0137E248 (0x137e248)
int32_t gamecore_sub_0137E248(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e260u);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n2 = get_main_cameraman_camera_obj();
        float x1{};
        const int32_t n3 = slot::ExecObjectAnimation(n1, n2, g::f32_014657c0, g::f32_014657c4, fr, x1, nd, 0x137e290u);
        if (n3 != 0)
        {
            r_f0 = x1;
            return n3;
        }
        slot::isysSleepSubThread(fr, xd, nd, 0x137e270u);
    }
}

// SCRSetScriptKeyToWallObject (0x137e2b8)
uint64_t SCRSetScriptKeyToWallObject(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e2ccu);
    const int32_t n3 = at<int32_t>(p1 + 3900);
    if (n3 == 0)
        return sx64(n3);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x137e2e4u);
    if (n4 == 0)
        return 0x30000ull;
    const uint32_t n5 = at<int32_t>(n2);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const int32_t n7 = at<int32_t>(p3 + 4);
    return CharaCtrlSetOutsideScriptCtrlStatus(n4, n7, fr + 16);
}

// nico_optBoneParentScaleUpdateScript (0x137e378)
void nico_optBoneParentScaleUpdateScript(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e3a0u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e3acu);
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x137e3d0u);
        slot::UpdateLayoutClassParentGeometry(p1, 0, 0, fr, xd, nd, 0x137e3e0u);
        const uint32_t p2 = at<int32_t>(p1 + 316);
        const float x1 = fin(at<float>(p2));
        const float x2 = fin(at<float>(p2 + 4));
        const float x3 = fin(at<float>(p2 + 8));
        const float x4 = fin(at<float>(p2 + 12));
        const float x5 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x1, x1), vumul(x2, x2)), vumul(x3, x3)), vumul(x4, x4)));
        at<float>(p2) = vumul(x1, x5);
        at<float>(p2 + 4) = vumul(x2, x5);
        at<float>(p2 + 8) = vumul(x3, x5);
        at<float>(p2 + 12) = vumul(x4, x5);
        uint64_t w2{};
        float x6{};
        if (at<int32_t>(p1 + 292) == 0)
        {
            q128 q1 = at<q128>(g::a_001e0fe0);
            at<q128>(p1 + 144) = q1;
            w2 = q1.hi;
            x6 = g::f32_014657d4;
        }
        else
        {
            tick(8);
            GetGeometryPointerScale(p1 + 144, p1 + 192, fr);
            w2 = vu.hget(2);
            x6 = g::f32_014657d4;
        }
        vu.hset(2, w2);
        slot::UpdateLayoutClassSimpleGeometry(p1, x6, fr, xd, nd, 0x137e43cu);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x137e444u);
        slot::scrRun(fr, xd, nd, 0x137e44cu);
        w1 = vu.hget(2);
    }
}

// nico_updatescript (0x137e458)
void nico_updatescript(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e474u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e480u);
    for (;;)
    {
        tick(32);
        slot::UpdateLayoutClassPastSimpleGeometry(n2, fr, xd, nd, 0x137e498u);
        slot::UpdateLayoutClassParentGeometry(n2, 0, 0, fr, xd, nd, 0x137e4a8u);
        slot::UpdateLayoutClassSimpleGeometry(n2, g::f32_014657d4, fr, xd, nd, 0x137e4b4u);
        slot::FlushCollisionWork(n1, fr, xd, nd, 0x137e4bcu);
        slot::scrRun(fr, xd, nd, 0x137e4c4u);
    }
}

// SCRSetMyOwnGameFlag (0x137e4d0)
int32_t SCRSetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e4e0u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagSet(n6);
}

// SCRResetMyOwnGameFlag (0x137e558)
int32_t SCRResetMyOwnGameFlag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e568u);
    const uint32_t p2 = at<int32_t>(p1 + 420);
    const uint32_t n2 = at<int32_t>(p2 + 16);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n3));
    uint32_t p4{};
    int32_t n4{};
    if (p3 == 0)
    {
        p4 = 0;
        n4 = 1966080;
    }
    else
    {
        const uint32_t n5 = n2 >> 18;
        if (p3 == g::i32_001e0ed4)
        {
            p4 = 0;
            n4 = n5;
        }
        else
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            p4 = at<int32_t>(p3 + 16) + n4;
        }
    }
    if (p4 == 0)
        return n4;
    const int32_t n6 = at<int32_t>(p4 + 8);
    return _gameFlagCls(n6);
}

// SCRResetCharacterObj4DDynamicsInfo (0x137e5e0)
int32_t SCRResetCharacterObj4DDynamicsInfo(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0137e6b8);
}

// nico_demoCharaScaleSync (0x137e600)
void nico_demoCharaScaleSync(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e614u);
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e61cu);
    q128 q1 = at<q128>(p1 + 144);
    at<q128>(fr) = q1;
    uint64_t w1 = q1.hi;
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        tick(8);
        gamecore_sub_0137C028(p1, fr, fr);
        slot::scrRun(fr, xd, nd, 0x137e640u);
        w1 = vu.hget(2);
    }
}

// nico_parentSync (0x137e648)
void nico_parentSync(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x137e660u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x137e66cu);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x137e678u);
    if (n2 != 0)
    {
        tick(8);
        SendCharaMotionSyncStartMsg(n1, n2, fr);
    }
    if (at<int32_t>(p1 + 292) != 0)
    {
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
    }
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x137e6b0u);
    }
}

// gamecore_sub_0137E6B8 (0x137e6b8)
int32_t gamecore_sub_0137E6B8(int32_t n1, uint32_t sp)
{
    float xd{};
    return ResetCharacterObj4DDynamicsInfo(n1, sp, xd);
}

// controllerAlertScript (0x137e6d0)
void controllerAlertScript(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n9{}, n6{}, n7{}, n5{}, n8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x137e714u);
    tick(8);
    p1 = GetSpriteMenuClass(n1);
    tick(8);
    SpriteMenuSetLayer(n1, 0);
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            tick(8);
            n4 = iosPadChkConnect(0);
            if (n4 == 0 && g::i32_014664e8 == 0)
            {
                if (n3 + 1 < 5)
                {
                    x1 = g::f32_014657c0;
                    n3 += 1;
                    goto L_137e7f4;
                }
                x2 = g::f32_014657b8;
                g::f32_014664ec = x2;
                tick(8);
                SpriteMenuSetDispFlagAll(n1, 1, x2);
                x1 = g::f32_014657c0;
                n2 = 1;
                n3 += 1;
                goto L_137e7f4;
            }
        }
        else
        {
            if (n2 != 1)
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            x3 = g::f32_014657b8;
            if (1.0f >= fin(x3) - fin(g::f32_014664ec))
            {
                x1 = g::f32_014657c0;
                goto L_137e7f4;
            }
            tick(8);
            z2c::ischedStop();
            do
            {
                tick(32);
                tick(8);
                n9 = iosPadChkConnect(0);
            } while (n9 == 0);
            tick(8);
            z2c::ischedRestart();
            tick(8);
            SpriteMenuSetDispFlagAll(n1, 0, 0.0f);
            n2 = 0;
        }
        x1 = g::f32_014657c0;
        n3 = 0;
L_137e7f4:;
        slot::dyn(at<int32_t>(p1 + 40), n1, 0, 0, 0, n5, n6, n7, n8, x1, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x137e80cu);
        slot::dyn(at<int32_t>(p1 + 44), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x137e818u);
        slot::scrRun(fr, xd, nd, 0x137e820u);
    }
}

// controllerAlertDisable (0x137e828)
int32_t controllerAlertDisable(int32_t n1)
{
    const int32_t n2 = n1 != 1 ? int32_t(g::i32_014664e8 - 1) : int32_t(g::i32_014664e8 + 1);
    at<int32_t>(g::a_014664e8) = n2;
    const int32_t n3 = at<int32_t>(g::a_014664e8);
    if (n3 < 0)
    {
        at<int32_t>(g::a_014664e8) = 0;
        return n3;
    }
    return n3;
}

// NICO_is_quake_attack_hit (0x137e868)
int32_t NICO_is_quake_attack_hit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const uint32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    return (int32_t)((n2 ^ 1) == 0);
}

// NICO_is_quake_attack_hit_except_boss (0x137e898)
int32_t NICO_is_quake_attack_hit_except_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) == 0ull)
        return n2;
    return 0;
}

// NICO_is_quake_attack_hit_only_boss (0x137e8e0)
int32_t NICO_is_quake_attack_hit_only_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<uint64_t>(fr) = 0ull;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    uint32_t n3{};
    if (n2 != 1 || (at<uint64_t>(fr) & 1ull) != 0ull)
    {
        n3 = 0;
        return n3 ^ 1;
    }
    n3 = 1;
    return n3 ^ 1;
}

// NICO_is_hit_except_underwater (0x137e928)
int32_t NICO_is_hit_except_underwater(int32_t n1)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e950u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e950u, 0x137e958u>()))
            return 0;
    }
    return 1;
}

// NICO_is_hit_except_underwater_or_boss (0x137e978)
int32_t NICO_is_hit_except_underwater_or_boss(int32_t n1)
{
    int32_t n2{}, n3{};
    uint32_t nd{}, p1{};
    float xd{};
    uint64_t w1{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x137e9a0u);
        if (at<int32_t>(p1 + 1872) == at<int32_t>(linked<0x137e9a0u, 0x137e9a8u>()))
        {
            n3 = 0;
            goto L_137e9b8;
        }
    }
    n3 = 1;
L_137e9b8:;
    w1 = getPlayerLastAttrStatus();
    return n3 != 0 ? (int32_t)(((w1 & 1ull) == 0ull ? 0 : 1) == 0) : 0;
}

// gamecore_sub_0137EA00 (0x137ea00)
void gamecore_sub_0137EA00(gptr<S7578> p1)
{
    p1->f32_0000 = 0.0f;
    p1->f32_0004 = 0.0f;
    p1->f32_0008 = 0.0f;
    p1->f32_000c = 1.0f;
    p1->f32_0010 = 0.0f;
    p1->f32_0014 = 0.0f;
    p1->f32_0018 = 0.0f;
    p1->f32_001c = 1.0f;
    p1->f32_0020 = 0.0f;
    p1->f32_0024 = 0.0f;
    p1->f32_0028 = 0.0f;
    p1->f32_002c = 1.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->f32_0040 = 0.0f;
    p1->f32_0044 = 0.0f;
    p1->f32_0048 = 0.0f;
    p1->f32_004c = 1.0f;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->f32_0060 = 0.0f;
    p1->f32_0064 = 0.0f;
    p1->f32_0068 = 0.0f;
    p1->f32_006c = 1.0f;
    p1->f32_0070 = 0.0f;
    p1->f32_0074 = 0.0f;
    p1->f32_0078 = 0.0f;
    p1->f32_007c = 1.0f;
    p1->f32_0080 = 0.0f;
    p1->f32_0084 = 0.0f;
    p1->f32_0088 = 0.0f;
    p1->f32_008c = 1.0f;
    p1->f32_0090 = 0.0f;
    p1->f32_0094 = 0.0f;
    p1->f32_0098 = 0.0f;
    p1->f32_009c = 1.0f;
    p1->i32_00a0 = 0;
    p1->f32_00a4 = 0.0333667f;
    p1->f32_00b0 = 0.0f;
    p1->f32_00b4 = 0.0f;
    p1->f32_00b8 = 0.0f;
    p1->f32_00bc = 1.0f;
    p1->f32_00c0 = 0.0f;
    p1->f32_00c4 = 0.0f;
    p1->f32_00c8 = 0.0f;
    p1->f32_00cc = 1.0f;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d8 = 0.0f;
    p1->f32_00dc = 1.0f;
    p1->f32_00e0 = 0.0f;
    p1->f32_00e4 = 0.0f;
    p1->f32_00e8 = 0.0f;
    p1->f32_00ec = 1.0f;
    p1->f32_00f0 = 0.0f;
    p1->f32_00f4 = 0.0f;
    p1->f32_00f8 = 0.0f;
    p1->f32_00fc = 1.0f;
    p1->f32_0100 = 0.0f;
    p1->f32_0104 = 0.0f;
    p1->f32_0108 = 0.0f;
    p1->f32_010c = 1.0f;
    p1->f32_0110 = 0.0f;
    p1->f32_0114 = 0.0f;
    p1->f32_0118 = 0.0f;
    p1->f32_011c = 1.0f;
    p1->f32_0120 = 0.0f;
    p1->f32_0124 = 0.0f;
    p1->f32_0128 = 0.0f;
    p1->f32_012c = 1.0f;
    p1->f32_0130 = 0.0f;
    p1->f32_0134 = 0.0f;
    p1->f32_0138 = 0.0f;
    p1->f32_013c = 1.0f;
    p1->f32_0140 = 0.0f;
    p1->f32_0144 = 0.0f;
    p1->f32_0148 = 0.0f;
    p1->f32_014c = 1.0f;
    p1->f32_0154 = 0.0333667f;
    p1->i32_0150 = 0;
    p1->f32_0160 = 0.0f;
    p1->f32_0164 = 0.0f;
    p1->f32_0168 = 0.0f;
    p1->f32_016c = 1.0f;
    p1->f32_0170 = 0.0f;
    p1->f32_0174 = 0.0f;
    p1->f32_0178 = 0.0f;
    p1->f32_017c = 1.0f;
    p1->f32_0180 = 0.0f;
    p1->f32_0184 = 0.0f;
    p1->f32_0188 = 0.0f;
    p1->f32_018c = 1.0f;
    p1->f32_0190 = 0.0f;
    p1->f32_0194 = 0.0f;
    p1->f32_0198 = 0.0f;
    p1->f32_019c = 1.0f;
    p1->f32_01a0 = 0.0f;
    p1->f32_01a4 = 0.0f;
    p1->f32_01a8 = 0.0f;
    p1->f32_01ac = 1.0f;
    p1->f32_01b0 = 0.0f;
    p1->f32_01b4 = 0.0f;
    p1->f32_01b8 = 0.0f;
    p1->f32_01bc = 1.0f;
    p1->f32_01c0 = 0.0f;
    p1->f32_01c4 = 0.0f;
    p1->f32_01c8 = 0.0f;
    p1->f32_01cc = 1.0f;
    p1->f32_01d0 = 0.0f;
    p1->f32_01d4 = 0.0f;
    p1->f32_01d8 = 0.0f;
    p1->f32_01dc = 1.0f;
    p1->f32_01e0 = 0.0f;
    p1->f32_01e4 = 0.0f;
    p1->f32_01e8 = 0.0f;
    p1->f32_01ec = 1.0f;
    p1->f32_01f0 = 0.0f;
    p1->f32_01f4 = 0.0f;
    p1->f32_01f8 = 0.0f;
    p1->f32_01fc = 1.0f;
    p1->f32_0204 = 0.0333667f;
    p1->i32_0200 = 0;
    p1->f32_0220 = 0.0f;
    p1->f32_0224 = 0.0f;
    p1->f32_0228 = 0.0f;
    p1->f32_022c = 1.0f;
    p1->f32_0230 = 0.0f;
    p1->f32_0234 = 0.0f;
    p1->f32_0238 = 0.0f;
    p1->f32_023c = 1.0f;
    p1->f32_0210 = 0.0f;
    p1->f32_0214 = 0.0f;
    p1->f32_0218 = 0.0f;
    p1->f32_021c = 1.0f;
    p1->i32_0244 = 0;
    p1->i32_0240 = 0;
}

// gamecore_sub_0137EB38 (0x137eb38)
int32_t gamecore_sub_0137EB38(gptr<S7469> p1, gptr<S7586> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{};
    int32_t n1{}, n2{};
    q128 q1{}, q2{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    x1 = fin(p2->f32_0090);
    x2 = fin(p2->f32_0094);
    x3 = fin(p2->f32_0098);
    x4 = p2->f32_009c;
    x5 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    x6 = vursqrt(1.0f, x5);
    x7 = vumul(x2, x6);
    x8 = vumul(x3, x6);
    at<float>(fr) = vumul(x1, x6);
    at<float>(fr + 4) = x7;
    at<float>(fr + 8) = x8;
    at<float>(fr + 12) = x4;
    x9 = fin(p1->f32_00c0);
    if (x9 >= 0.0f)
    {
        if (x9 >= 0.5f)
            goto L_137ebf0;
    }
    else if (-0.5f >= x9)
        goto L_137ebf0;
    n1 = g::a_001e0fa0;
    goto L_137ebf4;
L_137ebf0:;
    n1 = g::a_001e0fb0;
L_137ebf4:;
    q1 = at<q128>(n1);
    at<q128>(fr + 32) = q1;
    vu.hset(3, q1.hi);
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x4);
    vu.set(31, x5);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, fr, (uint32_t)p1 + 192, fr + 32, fr, xd, nd, 0x137ec18u);
    x10 = fin(at<float>(fr + 48));
    x11 = fin(at<float>(fr + 52));
    x12 = fin(at<float>(fr + 56));
    x13 = fin(at<float>(fr + 60));
    x14 = fin(p1->f32_00a0);
    x15 = fin(p1->f32_00a4);
    x16 = fin(p1->f32_00a8);
    x17 = fin(p1->f32_00ac);
    at<float>(fr + 48) = vuadd(vuadd(vumul(x14, x13), vumul(x10, x17)), vusub(vumul(x15, x12), vumul(x11, x16)));
    at<float>(fr + 52) = vuadd(vuadd(vumul(x15, x13), vumul(x11, x17)), vusub(vumul(x16, x10), vumul(x12, x14)));
    at<float>(fr + 56) = vuadd(vuadd(vumul(x16, x13), vumul(x12, x17)), vusub(vumul(x14, x11), vumul(x10, x15)));
    at<float>(fr + 60) = vusub(vumul(x13, x17), vuadd(vuadd(vumul(x10, x14), vumul(x11, x15)), vumul(x12, x16)));
    x18 = at<float>(fr + 52);
    x19 = at<float>(fr + 56);
    x20 = at<float>(fr + 60);
    x21 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 48)), x21);
    at<float>(fr + 68) = vumul(fin(x18), x21);
    at<float>(fr + 72) = vumul(fin(x19), x21);
    at<float>(fr + 76) = x20;
    p3 = (uint32_t)p2 + 304;
    x22 = fin(at<float>(p3));
    x23 = fin(at<float>(p3 + 4));
    x24 = fin(at<float>(p3 + 8));
    x25 = fin(at<float>(p3 + 12));
    x26 = vuadd(0.0f, 1.0f);
    x27 = vuadd(0.0f, 1.0f);
    x28 = vuadd(0.0f, 1.0f);
    x29 = fin(at<float>(fr + 60));
    x30 = vumul(fin(at<float>(fr + 52)), x28);
    x31 = vumul(fin(at<float>(fr + 56)), x26);
    x32 = vumul(fin(at<float>(fr + 48)), x27);
    x33 = vuadd(x30, vumul(0.0f, 0.0f));
    x34 = vuadd(x31, vumul(0.0f, 0.0f));
    x35 = vuadd(x32, vumul(0.0f, 0.0f));
    x36 = vuadd(x30, vumul(x33, x26));
    x37 = vuadd(x31, vumul(x34, x27));
    x38 = vuadd(x32, vumul(x35, x28));
    x39 = vumul(x33, x36);
    x40 = vumul(x34, x37);
    x41 = vumul(x35, x38);
    x42 = vumul(x34, x38);
    x43 = vumul(x35, x36);
    x44 = vumul(x33, x37);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x26, vuadd(vumul(x40, x28), vumul(x39, x26))), x22), vumul(vuadd(vumul(vuadd(x43, vumul(x37, x29)), x28), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x42, vumul(x36, x29)), x24)), vumul(0.0f, x25));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x43, vumul(x37, x29)), x22), vumul(vusub(x27, vuadd(vumul(x41, x26), vumul(x40, x27))), x23)), vumul(vuadd(vumul(vuadd(x44, vumul(x38, x29)), x26), vumul(0.0f, 0.0f)), x24)), vumul(0.0f, x25));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x42, vumul(x36, x29)), x27), vumul(0.0f, 0.0f)), x22), vumul(vusub(x44, vumul(x38, x29)), x23)), vumul(vusub(x28, vuadd(vumul(x39, x27), vumul(x41, x28))), x24)), vumul(0.0f, x25));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
    p4 = (uint32_t)p2 + 128;
    x45 = at<float>(p4 + 4);
    x46 = at<float>(p4 + 8);
    x47 = at<float>(p4 + 12);
    x48 = at<float>(fr + 20);
    x49 = at<float>(fr + 24);
    p5 = (uint32_t)p2 + 544;
    at<float>(p5) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 16)));
    at<float>(p5 + 4) = vuadd(fin(x45), fin(x48));
    at<float>(p5 + 8) = vuadd(fin(x46), fin(x49));
    at<float>(p5 + 12) = x47;
    at<float>((uint32_t)p2 + 544 + 12) = 1.0f;
    p6 = (uint32_t)p2 + 144;
    x50 = fin(at<float>(p6));
    x51 = fin(at<float>(p6 + 4));
    x52 = fin(at<float>(p6 + 8));
    x53 = at<float>(p6 + 12);
    x54 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
    x55 = vursqrt(1.0f, x54);
    x56 = vumul(x51, x55);
    x57 = vumul(x52, x55);
    at<float>(fr + 80) = vumul(x50, x55);
    at<float>(fr + 84) = x56;
    at<float>(fr + 88) = x57;
    at<float>(fr + 92) = x53;
    x58 = fin(p1->f32_00c0);
    if (x58 >= 0.0f)
    {
        if (x58 >= 0.5f)
            goto L_137ed80;
    }
    else if (-0.5f >= x58)
        goto L_137ed80;
    n2 = g::a_001e0fa0;
    goto L_137ed84;
L_137ed80:;
    n2 = g::a_001e0fb0;
L_137ed84:;
    q2 = at<q128>(n2);
    at<q128>(fr + 112) = q2;
    vu.hset(3, q2.hi);
    vu.set(21, x56);
    vu.set(22, x57);
    vu.set(23, x53);
    vu.set(31, x54);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 128, fr + 80, (uint32_t)p1 + 192, fr + 112, fr, xd, nd, 0x137eda0u);
    x59 = fin(at<float>(fr + 128));
    x60 = fin(at<float>(fr + 132));
    x61 = fin(at<float>(fr + 136));
    x62 = fin(at<float>(fr + 140));
    p7 = (uint32_t)p1 + 160;
    x63 = fin(at<float>(p7));
    x64 = fin(at<float>(p7 + 4));
    x65 = fin(at<float>(p7 + 8));
    x66 = fin(at<float>(p7 + 12));
    at<float>(fr + 128) = vuadd(vuadd(vumul(x63, x62), vumul(x59, x66)), vusub(vumul(x64, x61), vumul(x60, x65)));
    at<float>(fr + 132) = vuadd(vuadd(vumul(x64, x62), vumul(x60, x66)), vusub(vumul(x65, x59), vumul(x61, x63)));
    at<float>(fr + 136) = vuadd(vuadd(vumul(x65, x62), vumul(x61, x66)), vusub(vumul(x63, x60), vumul(x59, x64)));
    at<float>(fr + 140) = vusub(vumul(x62, x66), vuadd(vuadd(vumul(x59, x63), vumul(x60, x64)), vumul(x61, x65)));
    x67 = at<float>(fr + 132);
    x68 = at<float>(fr + 136);
    x69 = at<float>(fr + 140);
    x70 = vusub(0.0f, 1.0f);
    at<float>(fr + 144) = vumul(fin(at<float>(fr + 128)), x70);
    at<float>(fr + 148) = vumul(fin(x67), x70);
    at<float>(fr + 152) = vumul(fin(x68), x70);
    at<float>(fr + 156) = x69;
    p8 = (uint32_t)p2 + 320;
    x71 = fin(at<float>(p8));
    x72 = fin(at<float>(p8 + 4));
    x73 = fin(at<float>(p8 + 8));
    x74 = at<float>(p8 + 12);
    x75 = fin(x74);
    x76 = vuadd(0.0f, 1.0f);
    x77 = vuadd(0.0f, 1.0f);
    x78 = vuadd(0.0f, 1.0f);
    x79 = fin(at<float>(fr + 140));
    x80 = vumul(fin(at<float>(fr + 132)), x78);
    x81 = vumul(fin(at<float>(fr + 136)), x76);
    x82 = vumul(fin(at<float>(fr + 128)), x77);
    x83 = vuadd(x80, vumul(0.0f, 0.0f));
    x84 = vuadd(x81, vumul(0.0f, 0.0f));
    x85 = vuadd(x82, vumul(0.0f, 0.0f));
    x86 = vuadd(x80, vumul(x83, x76));
    x87 = vuadd(x81, vumul(x84, x77));
    x88 = vuadd(x82, vumul(x85, x78));
    x89 = vumul(x83, x86);
    x90 = vumul(x84, x87);
    x91 = vumul(x85, x88);
    x92 = vumul(x84, x88);
    x93 = vumul(x85, x86);
    x94 = vumul(x83, x87);
    x95 = vuadd(vuadd(vuadd(vumul(vusub(x93, vumul(x87, x79)), x71), vumul(vusub(x77, vuadd(vumul(x91, x76), vumul(x90, x77))), x72)), vumul(vuadd(vumul(vuadd(x94, vumul(x88, x79)), x76), vumul(0.0f, 0.0f)), x73)), vumul(0.0f, x75));
    x96 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x92, vumul(x86, x79)), x77), vumul(0.0f, 0.0f)), x71), vumul(vusub(x94, vumul(x88, x79)), x72)), vumul(vusub(x78, vuadd(vumul(x89, x77), vumul(x91, x78))), x73)), vumul(0.0f, x75));
    x97 = vuadd(vuadd(vuadd(vumul(0.0f, x71), vumul(0.0f, x72)), vumul(0.0f, x73)), vumul(1.0f, x75));
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(vusub(x76, vuadd(vumul(x90, x78), vumul(x89, x76))), x71), vumul(vuadd(vumul(vuadd(x93, vumul(x87, x79)), x78), vumul(0.0f, 0.0f)), x72)), vumul(vusub(x92, vumul(x86, x79)), x73)), vumul(0.0f, x75));
    at<float>(fr + 100) = x95;
    at<float>(fr + 104) = x96;
    at<float>(fr + 108) = x97;
    p9 = (uint32_t)p2 + 144;
    x98 = at<float>(p9 + 4);
    x99 = at<float>(p9 + 8);
    x100 = at<float>(p9 + 12);
    x101 = at<float>(fr + 100);
    x102 = at<float>(fr + 104);
    p10 = (uint32_t)p2 + 560;
    at<float>(p10) = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 96)));
    at<float>(p10 + 4) = vuadd(fin(x98), fin(x101));
    at<float>(p10 + 8) = vuadd(fin(x99), fin(x102));
    at<float>(p10 + 12) = x100;
    at<float>((uint32_t)p2 + 560 + 12) = 1.0f;
    p11 = (uint32_t)p2 + 544;
    x103 = at<float>(p11 + 4);
    x104 = at<float>(p11 + 8);
    x105 = at<float>(p11 + 12);
    x106 = vusub(fin(at<float>(p11)), fin(p2->f32_0210));
    x107 = vusub(fin(x103), fin(p2->f32_0214));
    x108 = vusub(fin(x104), fin(p2->f32_0218));
    x109 = vuadd(vuadd(vumul(1.0f, vumul(x106, x106)), vumul(1.0f, vumul(x107, x107))), vumul(1.0f, vumul(x108, x108)));
    x110 = vusqrt(x109);
    p2->f32_0244 = x110;
    vu.set(21, x103);
    vu.set(22, x104);
    vu.set(23, x105);
    vu.set(31, x109);
    vu.set(35, x74);
    vu.set(41, x95);
    vu.set(42, x96);
    vu.set(43, x97);
    r_f0 = x110;
    return asint(x110);
}

// gamecore_sub_0137EEE8 (0x137eee8)
void gamecore_sub_0137EEE8(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p7{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    q128 q1{};
    gptr<S9933> p6{};
    n1 = p1->i32_0038;
    if ((uint32_t)(n1 - 1) < 10u)
    {
        switch (n1 - 1)
        {
        case 0:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 2;
            goto L_137f26c;
        }
        case 1:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 3;
            goto L_137f26c;
        }
        case 2:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 4;
            goto L_137f26c;
        }
        case 3:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048) + fin(g::f32_014657e0) * fin(p1->f32_0350)))
                goto L_137f274;
            n2 = 5;
            goto L_137f26c;
        }
        case 4:
        {
            p2 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x137efc0u);
            p3 = at<int32_t>(p2 + 308);
            x1 = at<float>(p3 + 4);
            x2 = at<float>(p3 + 8);
            x3 = at<float>(p3 + 12);
            x4 = vusub(fin(at<float>(p3)), fin(p1->f32_0180));
            x5 = vusub(fin(x1), fin(p1->f32_0184));
            x6 = vusub(fin(x2), fin(p1->f32_0188));
            x7 = vumul(x5, x5);
            x8 = vumul(x6, x6);
            w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(vusub(fin(x3), fin(p1->f32_018c)))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x4, x4), x7), x8)) | 0))) >= 9.0f)
                goto L_137f274;
            n3 = p1->i32_0008;
            vu.hset(2, w1);
            p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x137f008u);
            q1 = at<q128>(at<int32_t>(p4 + 308));
            at<q128>(fr) = q1;
            p5 = at<int32_t>(p4 + 316);
            x9 = fin(g::f32_001e0fc0);
            x10 = fin(g::f32_001e0fc4);
            x11 = fin(g::f32_001e0fc8);
            x12 = fin(g::f32_001e0fcc);
            x13 = vuadd(0.0f, 1.0f);
            x14 = vuadd(0.0f, 1.0f);
            x15 = vuadd(0.0f, 1.0f);
            x16 = fin(at<float>(p5 + 12));
            x17 = vumul(fin(at<float>(p5 + 4)), x15);
            x18 = vumul(fin(at<float>(p5 + 8)), x13);
            x19 = vumul(fin(at<float>(p5)), x14);
            x20 = vuadd(x17, vumul(0.0f, 0.0f));
            x21 = vuadd(x18, vumul(0.0f, 0.0f));
            x22 = vuadd(x19, vumul(0.0f, 0.0f));
            x23 = vuadd(x17, vumul(x20, x13));
            x24 = vuadd(x18, vumul(x21, x14));
            x25 = vuadd(x19, vumul(x22, x15));
            x26 = vumul(x20, x23);
            x27 = vumul(x21, x24);
            x28 = vumul(x22, x25);
            x29 = vumul(x21, x25);
            x30 = vumul(x22, x23);
            x31 = vumul(x20, x24);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13))), x9), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f)), x10)), vumul(vusub(x29, vumul(x23, x16)), x11)), vumul(0.0f, x12));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x30, vumul(x24, x16)), x9), vumul(vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14))), x10)), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f)), x11)), vumul(0.0f, x12));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f)), x9), vumul(vusub(x31, vumul(x25, x16)), x10)), vumul(vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15))), x11)), vumul(0.0f, x12));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x9), vumul(0.0f, x10)), vumul(0.0f, x11)), vumul(1.0f, x12));
            at<q128>(fr + 32) = p1->q_0190;
            x32 = fin(at<float>(fr + 32));
            x33 = fin(at<float>(fr + 36));
            x34 = fin(at<float>(fr + 40));
            x35 = at<float>(fr + 44);
            x36 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34))));
            at<float>(fr + 32) = vumul(x32, x36);
            at<float>(fr + 36) = vumul(x33, x36);
            at<float>(fr + 40) = vumul(x34, x36);
            at<float>(fr + 44) = x35;
            x1 = at<float>(fr + 36);
            x2 = at<float>(fr + 40);
            x3 = at<float>(fr + 44);
            x37 = vuadd(0.0f, 1.0f);
            x38 = vumul(fin(x1), fin(at<float>(fr + 20)));
            x39 = vumul(fin(x2), fin(at<float>(fr + 24)));
            w1 = (uint64_t)(uint32_t)asint(x39) | sx64(asint(at<float>(fr + 28))) << 32;
            x40 = at<float>(fr + 36);
            if (!(-0.98480767f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)))), vumul(x37, x38)), vumul(x37, x39))) | 0)))))
            {
                if (fin(x40) < -0.70710665f)
                {
                    n2 = 6;
                    w2 = q1.hi;
                    goto L_137f26c;
                }
                n2 = 7;
                w2 = q1.hi;
                goto L_137f26c;
            }
            n2 = 6;
            w2 = q1.hi;
            goto L_137f26c;
        }
        case 5:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                goto L_137f274;
            n2 = 7;
            goto L_137f26c;
        }
        case 6:
        {
            x41 = p1->f32_01a0;
            x42 = p1->f32_01a4;
            x1 = p1->f32_0184;
            x2 = p1->f32_0188;
            x3 = p1->f32_018c;
            x43 = vusub(fin(p1->f32_0180), fin(p1->f32_0160));
            x44 = vusub(fin(x1), fin(p1->f32_0164));
            x45 = vusub(fin(x2), fin(p1->f32_0168));
            x46 = fin(p1->f32_0190);
            x47 = fin(p1->f32_0194);
            x48 = fin(p1->f32_0198);
            n4 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x43, x43)), vumul(1.0f, vumul(x44, x44))), vumul(1.0f, vumul(x45, x45)))) <= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x46, x46)), vumul(1.0f, vumul(x47, x47))), vumul(1.0f, vumul(x48, x48)))) * (fin(g::f32_014657e0) * fin(p1->f32_0350)) || fin(x41) < fin(x42) ? 1 : 0;
            if (n4 == 0)
                goto L_137f270;
            p1->i32_0038 = 8;
            goto L_137f270;
        }
        case 7:
        {
            if (p1->i32_0340 < p1->i32_0084)
                goto L_137f274;
            n2 = 9;
            goto L_137f26c;
        }
        case 8:
        {
            if (!(fin(p1->f32_0044) <= fin(p1->f32_0048)))
                p6 = p1->p_0004;
            else
            {
                p1->i32_004c = 1;
                p6 = p1->p_0004;
            }
            n5 = p6->i32_0054;
            if (n5 == 0)
                n6 = 1;
            else
            {
                p7 = n5;
                n7 = 1;
                for (;;)
                {
                    n8 = at<int32_t>(p7 + 896);
                    n6 = at<int32_t>(p7 + 76) == 0 ? 0 : n7;
                    if (n8 == 0)
                        break;
                    p7 = n8;
                    n7 = n6;
                }
            }
            if (n6 == 0)
                goto L_137f270;
            n2 = 10;
            goto L_137f26c;
        }
        case 9:
        {
            goto L_137f270;
        }
        default: __builtin_unreachable();
        }
L_137f26c:;
        p1->i32_0038 = n2;
L_137f270:;
    }
L_137f274:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_0137F288 (0x137f288)
void gamecore_sub_0137F288(gptr<S7594> p1, gptr<S7595> p2, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    q128 q1 = p2->q_0000;
    p1->i32_008c = 1;
    p1->q_00e0 = q1;
    p1->q_00d0 = q1;
    const float x1 = p1->f32_00e4;
    p1->i32_0098 = 0;
    p1->i32_009c = 0;
    p1->i32_0094 = 0;
    p1->i32_0090 = 0;
    p1->i32_0088 = 0;
    p1->f32_00e4 = fin(x1) + 1e+01f;
    const int32_t n2 = p2->i32_0020;
    uint32_t nd{};
    if (n2 <= 0)
    {
        vu.hset(2, q1.hi);
        lib::memset(fr, 0, 16);
        at<float>(fr) = -1e+01f;
        AI_GetRandomCircleOfsXZ(fr, 1e+01f, 15.0f);
        const float x2 = p1->f32_00dc;
        const float x3 = vuadd(fin(p1->f32_00d4), fin(at<float>(fr + 4)));
        const float x4 = vuadd(fin(p1->f32_00d8), fin(at<float>(fr + 8)));
        p1->f32_00b0 = vuadd(fin(p1->f32_00d0), fin(at<float>(fr)));
        p1->f32_00b4 = x3;
        p1->f32_00b8 = x4;
        p1->f32_00bc = x2;
        vu.set(21, x3);
        vu.set(22, x4);
        vu.set(23, x2);
        float x5{};
        slot::iosGetRandom(x5, nd, 0x137f398u);
        const float x6 = fin(x5);
        p1->f32_00c0 = x6 + x6 - 1.0f;
        float x7{};
        slot::iosGetRandom(x7, nd, 0x137f3b4u);
        const float x8 = fin(x7);
        p1->f32_00c4 = x8 + x8 - 1.0f;
        float x9{};
        slot::iosGetRandom(x9, nd, 0x137f3c4u);
        const float x10 = fin(x9);
        p1->i32_00cc = 0;
        p1->f32_00c8 = x10 + x10 - 1.0f;
        const float x11 = fin(p1->f32_00c0);
        const float x12 = fin(p1->f32_00c4);
        const float x13 = fin(p1->f32_00c8);
        const float x14 = p1->f32_00cc;
        const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
        p1->f32_00c0 = vumul(x11, x15);
        p1->f32_00c4 = vumul(x12, x15);
        p1->f32_00c8 = vumul(x13, x15);
        p1->f32_00cc = x14;
    }
    else
    {
        if (n2 == 0)
            trap(0x137f324u);
        const int32_t n3 = p2->i32_0024;
        const int32_t n4 = irem(n1, n2) << 6;
        vu.hset(2, q1.hi);
        float xd{};
        slot::GetGeometryPointerPosition((uint32_t)p1 + 176, n3 + n4, fr, xd, nd, 0x137f340u);
        const int32_t n5 = GetGeometryPointerSurfacePlane(p2->i32_0024 + n4, fr);
        p1->q_00c0 = at<q128>(n5);
    }
    at<q128>(fr + 96) = at<q128>((uint32_t)p1 + 192);
    const uint32_t p3 = (uint32_t)p1 + 176;
    const float x16 = at<float>(p3 + 4);
    const float x17 = at<float>(p3 + 8);
    const float x18 = at<float>(p3 + 12);
    const float x19 = p1->f32_00e4;
    const float x20 = p1->f32_00e8;
    at<float>(fr + 112) = vusub(fin(at<float>(p3)), fin(p1->f32_00e0));
    at<float>(fr + 116) = vusub(fin(x16), fin(x19));
    at<float>(fr + 120) = vusub(fin(x17), fin(x20));
    at<float>(fr + 124) = x18;
    const float x21 = fin(at<float>(fr + 112));
    const float x22 = fin(at<float>(fr + 116));
    const float x23 = fin(at<float>(fr + 120));
    const float x24 = at<float>(fr + 124);
    const float x25 = vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23)));
    const float x26 = vursqrt(1.0f, x25);
    at<float>(fr + 112) = vumul(x21, x26);
    at<float>(fr + 116) = vumul(x22, x26);
    at<float>(fr + 120) = vumul(x23, x26);
    at<float>(fr + 124) = x24;
    const float x27 = fin(at<float>(fr + 96));
    const float x28 = fin(at<float>(fr + 100));
    const float x29 = fin(at<float>(fr + 104));
    const float x30 = fin(at<float>(fr + 112));
    const float x31 = fin(at<float>(fr + 116));
    const float x32 = fin(at<float>(fr + 120));
    at<float>(fr + 80) = vusub(vumul(x28, x32), vumul(x31, x29));
    at<float>(fr + 84) = vusub(vumul(x29, x30), vumul(x32, x27));
    at<float>(fr + 88) = vusub(vumul(x27, x31), vumul(x30, x28));
    at<float>(fr + 92) = vusub(x25, x25);
    const float x33 = fin(at<float>(fr + 80));
    const float x34 = fin(at<float>(fr + 84));
    const float x35 = fin(at<float>(fr + 88));
    const float x36 = at<float>(fr + 92);
    const float x37 = vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35)));
    const float x38 = vursqrt(1.0f, x37);
    at<float>(fr + 80) = vumul(x33, x38);
    at<float>(fr + 84) = vumul(x34, x38);
    at<float>(fr + 88) = vumul(x35, x38);
    at<float>(fr + 92) = x36;
    const float x39 = fin(at<float>(fr + 80));
    const float x40 = at<float>(fr + 84);
    const float x41 = fin(x40);
    const float x42 = at<float>(fr + 88);
    const float x43 = fin(x42);
    const float x44 = at<float>(fr + 92);
    const float x45 = fin(at<float>(fr + 96));
    const float x46 = fin(at<float>(fr + 100));
    const float x47 = fin(at<float>(fr + 104));
    at<float>(fr + 112) = vusub(vumul(x41, x47), vumul(x46, x43));
    at<float>(fr + 116) = vusub(vumul(x43, x45), vumul(x47, x39));
    at<float>(fr + 120) = vusub(vumul(x39, x46), vumul(x45, x41));
    at<float>(fr + 124) = vusub(x37, x37);
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 108) = 0;
    at<int32_t>(fr + 124) = 0;
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = g::q_001e0fd0;
    q128 q4 = at<q128>(fr + 96);
    q128 q5 = at<q128>(fr + 112);
    at<q128>(fr + 16) = q2;
    at<q128>(fr + 32) = q4;
    at<q128>(fr + 48) = q5;
    at<q128>(fr + 64) = q3;
    vu.hset(2, q2.hi);
    vu.hset(3, q4.hi);
    vu.hset(6, q5.hi);
    vu.hset(7, q3.hi);
    GetQuaternionFromMatrix((uint32_t)p1 + 160, fr + 16, fr);
    vu.set(21, x40);
    vu.set(22, x42);
    vu.set(23, x44);
}

// gamecore_sub_0137F508 (0x137f508)
void gamecore_sub_0137F508(gptr<S7469> p1, gptr<S7596> p2, gptr<S7597> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t fr = sp - 160;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, xd{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    uint64_t w2{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, p9{}, p10{}, p11{}, p12{};
    int32_t n1{};
    q128 q1{}, q2{};
    x1 = p1->f32_00e4;
    x2 = p1->f32_00e8;
    x3 = p1->f32_00ec;
    x4 = p1->f32_00b4;
    x5 = p1->f32_00b8;
    x6 = p1->f32_00bc;
    at<float>(fr + 16) = vusub(fin(p1->f32_00e0), fin(p1->f32_00b0));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = vusub(fin(x3), fin(x6));
    x7 = fin(at<float>(fr + 16));
    x8 = fin(at<float>(fr + 20));
    x9 = fin(at<float>(fr + 24));
    x10 = fin(at<float>(fr + 16));
    x11 = fin(at<float>(fr + 20));
    x12 = fin(at<float>(fr + 24));
    x13 = at<float>(fr + 28);
    x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    x15 = vursqrt(1.0f, x14);
    at<float>(fr + 16) = vumul(x10, x15);
    at<float>(fr + 20) = vumul(x11, x15);
    at<float>(fr + 24) = vumul(x12, x15);
    at<float>(fr + 28) = x13;
    x16 = vuadd(0.0f, 1.0f);
    x17 = vumul(fin(at<float>(fr + 20)), fin(p1->f32_00c4));
    x18 = vumul(fin(at<float>(fr + 24)), fin(p1->f32_00c8));
    w2 = (uint64_t)(uint32_t)asint(x18) | sx64(asint(p1->f32_00cc)) << 32;
    x19 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(p1->f32_00c0))), vumul(x16, x17)), vumul(x16, x18))) | 0));
    x20 = fin(x19);
    if (x20 >= 0.0f)
    {
        if (x20 >= 0.99899995f)
            goto L_137f670;
    }
    else if (-0.99899995f >= x20)
        goto L_137f670;
    p4 = fr + 16;
    x21 = fin(at<float>(p4));
    x22 = fin(at<float>(p4 + 4));
    x23 = fin(at<float>(p4 + 8));
    p5 = (uint32_t)p1 + 192;
    x24 = fin(at<float>(p5));
    x25 = fin(at<float>(p5 + 4));
    x26 = fin(at<float>(p5 + 8));
    p6 = fr + 32;
    at<float>(p6) = vusub(vumul(x22, x26), vumul(x25, x23));
    at<float>(p6 + 4) = vusub(vumul(x23, x24), vumul(x26, x21));
    at<float>(p6 + 8) = vusub(vumul(x21, x25), vumul(x24, x22));
    at<float>(p6 + 12) = vusub(x14, x14);
    p7 = fr + 32;
    x27 = fin(at<float>(p7));
    x28 = fin(at<float>(p7 + 4));
    x29 = fin(at<float>(p7 + 8));
    x30 = at<float>(p7 + 12);
    x31 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x27, x27)), vumul(1.0f, vumul(x28, x28))), vumul(1.0f, vumul(x29, x29))));
    p8 = fr + 32;
    at<float>(p8) = vumul(x27, x31);
    at<float>(p8 + 4) = vumul(x28, x31);
    at<float>(p8 + 8) = vumul(x29, x31);
    at<float>(p8 + 12) = x30;
    n1 = fr + 32;
    goto L_137f71c;
L_137f670:;
    vu.hset(2, w2);
    vu.set(31, x14);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, g::a_001e0fb0, fr + 16, g::a_001e0fa0, fr, xd, nd, 0x137f678u);
    w2 = vu.hget(2);
    p9 = fr + 48;
    x32 = at<float>(p9 + 4);
    x33 = at<float>(p9 + 8);
    x34 = at<float>(p9 + 12);
    x35 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(at<float>(p9)), x35);
    at<float>(fr + 68) = vumul(fin(x32), x35);
    at<float>(fr + 72) = vumul(fin(x33), x35);
    at<float>(fr + 76) = x34;
    q1 = g::q_001e0fc0;
    at<q128>(fr + 32) = q1;
    x36 = fin(at<float>(fr + 32));
    x37 = fin(at<float>(fr + 36));
    x38 = fin(at<float>(fr + 40));
    x39 = fin(at<float>(fr + 44));
    x40 = vuadd(0.0f, 1.0f);
    x41 = vuadd(0.0f, 1.0f);
    x42 = vuadd(0.0f, 1.0f);
    x43 = fin(at<float>(fr + 76));
    x44 = vumul(fin(at<float>(fr + 68)), x42);
    x45 = vumul(fin(at<float>(fr + 72)), x40);
    x46 = vumul(fin(at<float>(fr + 64)), x41);
    x47 = vuadd(x44, vumul(0.0f, 0.0f));
    x48 = vuadd(x45, vumul(0.0f, 0.0f));
    x49 = vuadd(x46, vumul(0.0f, 0.0f));
    x50 = vuadd(x44, vumul(x47, x40));
    x51 = vuadd(x45, vumul(x48, x41));
    x52 = vuadd(x46, vumul(x49, x42));
    x53 = vumul(x47, x50);
    x54 = vumul(x48, x51);
    x55 = vumul(x49, x52);
    x56 = vumul(x48, x52);
    x57 = vumul(x49, x50);
    x58 = vumul(x47, x51);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x40, vuadd(vumul(x54, x42), vumul(x53, x40))), x36), vumul(vuadd(vumul(vuadd(x57, vumul(x51, x43)), x42), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x56, vumul(x50, x43)), x38)), vumul(0.0f, x39));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x57, vumul(x51, x43)), x36), vumul(vusub(x41, vuadd(vumul(x55, x40), vumul(x54, x41))), x37)), vumul(vuadd(vumul(vuadd(x58, vumul(x52, x43)), x40), vumul(0.0f, 0.0f)), x38)), vumul(0.0f, x39));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x56, vumul(x50, x43)), x41), vumul(0.0f, 0.0f)), x36), vumul(vusub(x58, vumul(x52, x43)), x37)), vumul(vusub(x42, vuadd(vumul(x53, x41), vumul(x55, x42))), x38)), vumul(0.0f, x39));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
    w1 = q1.hi;
    n1 = fr + 32;
L_137f71c:;
    vu.hset(2, w2);
    vu.hset(4, w1);
    slot::iosGetACosfExact(x19, fr, x59, nd, 0x137f724u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(fin(x59) * 0.5f * 32768.0f, 3.1415925f)), n1, fr, xd, nd, 0x137f770u);
    p10 = (uint32_t)p1 + 192;
    x60 = fin(at<float>(p10));
    x61 = fin(at<float>(p10 + 4));
    x62 = fin(at<float>(p10 + 8));
    x63 = fin(at<float>(p10 + 12));
    x64 = vuadd(0.0f, 1.0f);
    x65 = vuadd(0.0f, 1.0f);
    x66 = vuadd(0.0f, 1.0f);
    p11 = fr;
    x67 = fin(at<float>(p11 + 12));
    x68 = vumul(fin(at<float>(p11 + 4)), x66);
    x69 = vumul(fin(at<float>(p11 + 8)), x64);
    x70 = vumul(fin(at<float>(p11)), x65);
    x71 = vuadd(x68, vumul(0.0f, 0.0f));
    x72 = vuadd(x69, vumul(0.0f, 0.0f));
    x73 = vuadd(x70, vumul(0.0f, 0.0f));
    x74 = vuadd(x68, vumul(x71, x64));
    x75 = vuadd(x69, vumul(x72, x65));
    x76 = vuadd(x70, vumul(x73, x66));
    x77 = vumul(x71, x74);
    x78 = vumul(x72, x75);
    x79 = vumul(x73, x76);
    x80 = vumul(x72, x76);
    x81 = vumul(x73, x74);
    x82 = vumul(x71, x75);
    p2->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x64, vuadd(vumul(x78, x66), vumul(x77, x64))), x60), vumul(vuadd(vumul(vuadd(x81, vumul(x75, x67)), x66), vumul(0.0f, 0.0f)), x61)), vumul(vusub(x80, vumul(x74, x67)), x62)), vumul(0.0f, x63));
    p2->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x81, vumul(x75, x67)), x60), vumul(vusub(x65, vuadd(vumul(x79, x64), vumul(x78, x65))), x61)), vumul(vuadd(vumul(vuadd(x82, vumul(x76, x67)), x64), vumul(0.0f, 0.0f)), x62)), vumul(0.0f, x63));
    p2->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x80, vumul(x74, x67)), x65), vumul(0.0f, 0.0f)), x60), vumul(vusub(x82, vumul(x76, x67)), x61)), vumul(vusub(x66, vuadd(vumul(x77, x65), vumul(x79, x66))), x62)), vumul(0.0f, x63));
    p2->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x60), vumul(0.0f, x61)), vumul(0.0f, x62)), vumul(1.0f, x63));
    x83 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9)))) * 0.5f;
    x84 = p2->f32_0004;
    x85 = p2->f32_0008;
    x86 = p2->f32_000c;
    p2->f32_0000 = vumul(fin(p2->f32_0000), x83);
    p2->f32_0004 = vumul(fin(x84), x83);
    p2->f32_0008 = vumul(fin(x85), x83);
    p2->f32_000c = vumul(fin(x86), x83);
    p12 = (uint32_t)p1 + 176;
    x87 = at<float>(p12 + 4);
    x88 = at<float>(p12 + 8);
    x89 = at<float>(p12 + 12);
    x90 = p2->f32_0004;
    x91 = p2->f32_0008;
    p2->f32_0000 = vuadd(fin(at<float>(p12)), fin(p2->f32_0000));
    p2->f32_0004 = vuadd(fin(x87), fin(x90));
    p2->f32_0008 = vuadd(fin(x88), fin(x91));
    p2->f32_000c = x89;
    q2 = at<q128>(fr + 16);
    p3->q_0000 = q2;
    vu.hset(2, q2.hi);
}

// gamecore_sub_0137FD70 (0x137fd70)
void gamecore_sub_0137FD70(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const float x1 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x2 = vumul(fin(p2->f32_0094), x1);
    const float x3 = vumul(fin(p2->f32_0098), x1);
    const float x4 = vumul(fin(p2->f32_009c), x1);
    p2->f32_0030 = vumul(fin(p2->f32_0090), x1);
    p2->f32_0034 = x2;
    p2->f32_0038 = x3;
    p2->f32_003c = x4;
    q128 q1 = p2->q_0080;
    p2->q_0050 = q1;
    vu.hset(2, q1.hi);
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    uint32_t nd{};
    float xd{};
    slot::iosGetDRandomVector(fr, xd, nd, 0x137fdecu);
    slot::iosGetDRandomVector(fr + 16, xd, nd, 0x137fdf8u);
    at<int32_t>(fr + 4) = 0;
    const float x5 = fin(at<float>(fr));
    const float x6 = fin(at<float>(fr + 4));
    const float x7 = fin(at<float>(fr + 8));
    const float x8 = at<float>(fr + 12);
    const float x9 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7))));
    at<float>(fr) = vumul(x5, x9);
    at<float>(fr + 4) = vumul(x6, x9);
    at<float>(fr + 8) = vumul(x7, x9);
    at<float>(fr + 12) = x8;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = at<float>(fr + 28);
    const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
    at<float>(fr + 16) = vumul(x10, x14);
    at<float>(fr + 20) = vumul(x11, x14);
    at<float>(fr + 24) = vumul(x12, x14);
    at<float>(fr + 28) = x13;
    const float x15 = at<float>(fr + 20);
    const float x16 = at<float>(fr + 24);
    const float x17 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.19999999f);
    at<float>(fr + 20) = vumul(fin(x15), 0.19999999f);
    at<float>(fr + 24) = vumul(fin(x16), 0.19999999f);
    at<float>(fr + 28) = vumul(fin(x17), 0.19999999f);
    const float x18 = p1->f32_00e4;
    const float x19 = p1->f32_00e8;
    const float x20 = p1->f32_00ec;
    const float x21 = at<float>(fr + 20);
    const float x22 = at<float>(fr + 24);
    const float x23 = at<float>(fr + 28);
    p2->f32_0060 = vuadd(fin(p1->f32_00e0), fin(at<float>(fr + 16)));
    p2->f32_0064 = vuadd(fin(x18), fin(x21));
    p2->f32_0068 = vuadd(fin(x19), fin(x22));
    p2->f32_006c = vuadd(fin(x20), fin(x23));
    const float x24 = p2->f32_0064;
    const float x25 = p2->f32_0068;
    const float x26 = p2->f32_006c;
    const float x27 = p1->f32_00b4;
    const float x28 = p1->f32_00b8;
    p2->f32_0040 = vusub(fin(p2->f32_0060), fin(p1->f32_00b0));
    p2->f32_0044 = vusub(fin(x24), fin(x27));
    p2->f32_0048 = vusub(fin(x25), fin(x28));
    p2->f32_004c = x26;
    p2->i32_0044 = 0;
    const float x29 = fin(p2->f32_0040);
    const float x30 = fin(p2->f32_0044);
    const float x31 = fin(p2->f32_0048);
    const float x32 = p2->f32_004c;
    const float x33 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31))));
    p2->f32_0040 = vumul(x29, x33);
    p2->f32_0044 = vumul(x30, x33);
    p2->f32_0048 = vumul(x31, x33);
    p2->f32_004c = x32;
    const float x34 = p2->f32_0044;
    const float x35 = p2->f32_0048;
    const float x36 = at<float>(fr + 4);
    const float x37 = at<float>(fr + 8);
    const float x38 = vusub(1.0f, 0.79999995f);
    const float x39 = vuadd(vumul(fin(p2->f32_004c), 0.79999995f), vumul(fin(at<float>(fr + 12)), x38));
    p2->f32_0040 = vuadd(vumul(fin(p2->f32_0040), 0.79999995f), vumul(fin(at<float>(fr)), x38));
    p2->f32_0044 = vuadd(vumul(fin(x34), 0.79999995f), vumul(fin(x36), x38));
    p2->f32_0048 = vuadd(vumul(fin(x35), 0.79999995f), vumul(fin(x37), x38));
    p2->f32_004c = x39;
    p2->f32_0044 = 0.099999994f;
    const float x40 = fin(p2->f32_0040);
    const float x41 = fin(p2->f32_0044);
    const float x42 = fin(p2->f32_0048);
    const float x43 = fdiv(2.0f, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42)))));
    const float x44 = vumul(fin(p2->f32_0044), x43);
    const float x45 = vumul(fin(p2->f32_0048), x43);
    const float x46 = vumul(fin(p2->f32_004c), x43);
    p2->f32_0040 = vumul(fin(p2->f32_0040), x43);
    p2->f32_0044 = x44;
    p2->f32_0048 = x45;
    p2->f32_004c = x46;
    p2->f32_0070 = 0.0f;
    p2->f32_0074 = 0.0f;
    p2->f32_0078 = 0.0f;
    p2->f32_007c = 1.0f;
    const float x47 = p1->f32_0044;
    p2->f32_00a0 = x47;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x48 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x47) < x48)
        p2->f32_00a0 = x48;
    const float x49 = p2->f32_00a0;
    vu.set(21, x44);
    vu.set(22, x45);
    vu.set(23, x46);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x49, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    vu.set(39, x39);
}

// gamecore_sub_01380018 (0x1380018)
void gamecore_sub_01380018(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    q128 q1 = p2->q_0080;
    float x1 = p1->f32_0358;
    const float x2 = fin(x1);
    p2->q_0050 = q1;
    const int32_t n1 = p1->i32_0008;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1380068u);
    p2->q_0060 = at<q128>(at<int32_t>(p3 + 308));
    const float x3 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x4 = p2->f32_0094;
    const float x5 = p2->f32_0098;
    const float x6 = p2->f32_009c;
    p2->f32_0030 = vumul(fin(p2->f32_0090), x3);
    p2->f32_0034 = vumul(fin(x4), x3);
    p2->f32_0038 = vumul(fin(x5), x3);
    p2->f32_003c = vumul(fin(x6), x3);
    const float x7 = p2->f32_0064;
    const float x8 = p2->f32_0068;
    const float x9 = p2->f32_006c;
    const float x10 = p2->f32_0054;
    const float x11 = p2->f32_0058;
    const float x12 = p2->f32_005c;
    at<float>(fr) = vusub(fin(p2->f32_0060), fin(p2->f32_0050));
    at<float>(fr + 4) = vusub(fin(x7), fin(x10));
    at<float>(fr + 8) = vusub(fin(x8), fin(x11));
    at<float>(fr + 12) = vusub(fin(x9), fin(x12));
    const float x13 = fin(at<float>(fr));
    const float x14 = fin(at<float>(fr + 4));
    const float x15 = fin(at<float>(fr + 8));
    const float x16 = at<float>(fr + 12);
    const float x17 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    at<float>(fr) = vumul(x13, x17);
    at<float>(fr + 4) = vumul(x14, x17);
    at<float>(fr + 8) = vumul(x15, x17);
    at<float>(fr + 12) = x16;
    const float x18 = at<float>(fr + 4);
    const float x19 = at<float>(fr + 8);
    const float x20 = p1->f32_00f4;
    const float x21 = p1->f32_00f8;
    const float x22 = vusub(1.0f, 0.7f);
    const float x23 = vuadd(vumul(fin(at<float>(fr + 12)), 0.7f), vumul(fin(p1->f32_00fc), x22));
    p2->f32_0040 = vuadd(vumul(fin(at<float>(fr)), 0.7f), vumul(fin(p1->f32_00f0), x22));
    p2->f32_0044 = vuadd(vumul(fin(x18), 0.7f), vumul(fin(x20), x22));
    p2->f32_0048 = vuadd(vumul(fin(x19), 0.7f), vumul(fin(x21), x22));
    p2->f32_004c = x23;
    const float x24 = fin(p2->f32_0040);
    const float x25 = fin(p2->f32_0044);
    const float x26 = fin(p2->f32_0048);
    const float x27 = p2->f32_004c;
    const float x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    p2->f32_0040 = vumul(x24, x28);
    p2->f32_0044 = vumul(x25, x28);
    p2->f32_0048 = vumul(x26, x28);
    p2->f32_004c = x27;
    const float x29 = p2->f32_0044;
    const float x30 = p2->f32_0048;
    const float x31 = p2->f32_004c;
    p2->f32_0040 = vumul(fin(p2->f32_0040), x2);
    p2->f32_0044 = vumul(fin(x29), x2);
    p2->f32_0048 = vumul(fin(x30), x2);
    p2->f32_004c = vumul(fin(x31), x2);
    const float x32 = fin(p1->f32_0060);
    const float x33 = fin(p1->f32_0064);
    const float x34 = fin(p1->f32_0068);
    const float x35 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x32, x32)), vumul(1.0f, vumul(x33, x33))), vumul(1.0f, vumul(x34, x34))));
    if (0.0f < x35)
    {
        const float x36 = fdiv(1.0f, x35);
        const float x37 = p1->f32_0064;
        const float x38 = p1->f32_0068;
        const float x39 = p1->f32_006c;
        at<float>(fr + 16) = vumul(fin(p1->f32_0060), x36);
        at<float>(fr + 20) = vumul(fin(x37), x36);
        at<float>(fr + 24) = vumul(fin(x38), x36);
        at<float>(fr + 28) = vumul(fin(x39), x36);
    }
    const uint32_t p4 = fr + 16;
    const uint32_t p5 = fr;
    const float x40 = at<float>(p5 + 12);
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = vumul(fin(at<float>(p4 + 4)), fin(at<float>(p5 + 4)));
    const float x43 = vumul(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
    const float x44 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(at<float>(p5)))), vumul(x41, x42)), vumul(x41, x43))) | 0)));
    if (0.0f < x44)
        x1 = x2 + x35 * x44;
    const uint32_t p6 = (uint32_t)p2 + 112;
    at<float>(p6) = 0.0f;
    at<float>(p6 + 4) = 0.0f;
    at<float>(p6 + 8) = 0.0f;
    at<float>(p6 + 12) = 1.0f;
    const uint32_t p7 = (uint32_t)p2 + 80;
    const uint32_t p8 = (uint32_t)p2 + 96;
    const float x45 = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
    const float x46 = vusub(fin(at<float>(p7 + 4)), fin(at<float>(p8 + 4)));
    const float x47 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p8 + 8)));
    p2->f32_00a0 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x45, x45)), vumul(1.0f, vumul(x46, x46))), vumul(1.0f, vumul(x47, x47)))), fin(x1));
    const int32_t n2 = p1->i32_0008;
    vu.hset(2, (uint64_t)(uint32_t)asint(x43) | sx64(asint(x40)) << 32);
    const uint32_t p9 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1380234u);
    q128 q2 = p1->q_00d0;
    q128 q3 = at<q128>(at<int32_t>(p9 + 308));
    at<q128>(fr + 48) = q2;
    at<q128>(fr + 32) = q3;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 36) = 0;
    const float x48 = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    const float x49 = vusub(fin(at<float>(fr + 36)), fin(at<float>(fr + 52)));
    const float x50 = vusub(fin(at<float>(fr + 40)), fin(at<float>(fr + 56)));
    const float x51 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x48, x48)), vumul(1.0f, vumul(x49, x49))), vumul(1.0f, vumul(x50, x50))));
    float x52{}, x53{};
    if (x51 <= 1.5e+02f)
    {
        x52 = p2->f32_00a0;
        x53 = 1.0f;
    }
    else
    {
        x53 = 2e+02f > x51 ? 1.0f - fdiv(x51 - 1.5e+02f, 5e+01f) : at<float>(fr + 36);
        x52 = p2->f32_00a0;
    }
    const float x54 = fin(x52) * fin(x53);
    p2->f32_00a0 = x54;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x55 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (x54 < x55)
        p2->f32_00a0 = x55;
    const float x56 = p2->f32_00a0;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x56, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    vu.set(39, x23);
}

// gamecore_sub_013803B0 (0x13803b0)
void gamecore_sub_013803B0(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x13803fcu);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr) = q1;
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(g::f32_001e0fc0);
    const float x2 = fin(g::f32_001e0fc4);
    const float x3 = fin(g::f32_001e0fc8);
    const float x4 = fin(g::f32_001e0fcc);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = fin(at<float>(fr + 16));
    const float x25 = fin(at<float>(fr + 20));
    const float x26 = fin(at<float>(fr + 24));
    const float x27 = at<float>(fr + 28);
    const float x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    at<float>(fr + 16) = vumul(x24, x28);
    at<float>(fr + 20) = vumul(x25, x28);
    at<float>(fr + 24) = vumul(x26, x28);
    at<float>(fr + 28) = x27;
    const float x29 = p1->f32_0184;
    const float x30 = p1->f32_0188;
    const float x31 = p1->f32_018c;
    const float x32 = at<float>(fr + 4);
    const float x33 = at<float>(fr + 8);
    at<float>(fr + 80) = vusub(fin(p1->f32_0180), fin(at<float>(fr)));
    at<float>(fr + 84) = vusub(fin(x29), fin(x32));
    at<float>(fr + 88) = vusub(fin(x30), fin(x33));
    at<float>(fr + 92) = x31;
    const float x34 = fin(at<float>(fr + 80));
    const float x35 = fin(at<float>(fr + 84));
    const float x36 = fin(at<float>(fr + 88));
    const float x37 = at<float>(fr + 92);
    const float x38 = vuadd(vuadd(vumul(1.0f, vumul(x34, x34)), vumul(1.0f, vumul(x35, x35))), vumul(1.0f, vumul(x36, x36)));
    const float x39 = vursqrt(1.0f, x38);
    at<float>(fr + 80) = vumul(x34, x39);
    at<float>(fr + 84) = vumul(x35, x39);
    at<float>(fr + 88) = vumul(x36, x39);
    at<float>(fr + 92) = x37;
    vu.hset(3, q1.hi);
    vu.set(31, x38);
    const int32_t n1 = slot::AI_GetSideSignalFromDirLev(fr + 16, fr + 80, fr, xd, nd, 0x13804fcu);
    const float x40 = fin(vu.get(31));
    const int32_t n2 = 0.0f >= (float)n1 ? int32_t(g::a_001e0fb0) : int32_t(g::a_001e1000);
    const float x41 = fin(at<float>(n2));
    const float x42 = fin(at<float>(n2 + 4));
    const float x43 = fin(at<float>(n2 + 8));
    const uint32_t p5 = fr + 16;
    const float x44 = fin(at<float>(p5));
    const float x45 = fin(at<float>(p5 + 4));
    const float x46 = fin(at<float>(p5 + 8));
    const uint32_t p6 = fr + 64;
    at<float>(p6) = vusub(vumul(x42, x46), vumul(x45, x43));
    at<float>(p6 + 4) = vusub(vumul(x43, x44), vumul(x46, x41));
    at<float>(p6 + 8) = vusub(vumul(x41, x45), vumul(x44, x42));
    at<float>(p6 + 12) = vusub(x40, x40);
    const uint32_t p7 = fr + 64;
    const float x47 = fin(at<float>(p7));
    const float x48 = fin(at<float>(p7 + 4));
    const float x49 = fin(at<float>(p7 + 8));
    const float x50 = at<float>(p7 + 12);
    const float x51 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x47, x47)), vumul(1.0f, vumul(x48, x48))), vumul(1.0f, vumul(x49, x49))));
    const uint32_t p8 = fr + 64;
    at<float>(p8) = vumul(x47, x51);
    at<float>(p8 + 4) = vumul(x48, x51);
    at<float>(p8 + 8) = vumul(x49, x51);
    at<float>(p8 + 12) = x50;
    const uint32_t p9 = fr + 16;
    const uint32_t p10 = fr + 80;
    const float x52 = at<float>(p10 + 12);
    const float x53 = vuadd(0.0f, 1.0f);
    const float x54 = vumul(fin(at<float>(p9 + 4)), fin(at<float>(p10 + 4)));
    const float x55 = vumul(fin(at<float>(p9 + 8)), fin(at<float>(p10 + 8)));
    float x56 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p9)), fin(at<float>(p10)))), vumul(x53, x54)), vumul(x53, x55))) | 0));
    if (0.0f <= fin(x56))
    {
        vu.hset(2, (uint64_t)(uint32_t)asint(x55) | sx64(asint(x52)) << 32);
        AI_GetNegaVector(fr + 64, fr + 64);
        x56 = -x56;
    }
    const float x57 = fin(x56) * 0.29999998f + 0.79999995f;
    const uint32_t p11 = fr + 16;
    const float x58 = at<float>(p11 + 4);
    const float x59 = at<float>(p11 + 8);
    const uint32_t p12 = fr + 64;
    const float x60 = at<float>(p12 + 4);
    const float x61 = at<float>(p12 + 8);
    const float x62 = vusub(1.0f, x57);
    const float x63 = vuadd(vumul(fin(at<float>(p11 + 12)), x57), vumul(fin(at<float>(p12 + 12)), x62));
    at<float>(fr + 32) = vuadd(vumul(fin(at<float>(p11)), x57), vumul(fin(at<float>(p12)), x62));
    at<float>(fr + 36) = vuadd(vumul(fin(x58), x57), vumul(fin(x60), x62));
    at<float>(fr + 40) = vuadd(vumul(fin(x59), x57), vumul(fin(x61), x62));
    at<float>(fr + 44) = x63;
    const float x64 = fin(at<float>(fr + 32));
    const float x65 = fin(at<float>(fr + 36));
    const float x66 = fin(at<float>(fr + 40));
    const float x67 = at<float>(fr + 44);
    const float x68 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x64, x64)), vumul(1.0f, vumul(x65, x65))), vumul(1.0f, vumul(x66, x66))));
    at<float>(fr + 32) = vumul(x64, x68);
    at<float>(fr + 36) = vumul(x65, x68);
    at<float>(fr + 40) = vumul(x66, x68);
    at<float>(fr + 44) = x67;
    const float x69 = at<float>(fr + 36);
    const float x70 = at<float>(fr + 40);
    const float x71 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), 2.0f);
    at<float>(fr + 36) = vumul(fin(x69), 2.0f);
    at<float>(fr + 40) = vumul(fin(x70), 2.0f);
    at<float>(fr + 44) = vumul(fin(x71), 2.0f);
    const uint32_t p13 = fr;
    const float x72 = at<float>(p13 + 4);
    const float x73 = at<float>(p13 + 8);
    const float x74 = at<float>(p13 + 12);
    const float x75 = at<float>(fr + 36);
    const float x76 = at<float>(fr + 40);
    const float x77 = at<float>(fr + 44);
    const uint32_t p14 = fr;
    at<float>(p14) = vuadd(fin(at<float>(p13)), fin(at<float>(fr + 32)));
    at<float>(p14 + 4) = vuadd(fin(x72), fin(x75));
    at<float>(p14 + 8) = vuadd(fin(x73), fin(x76));
    at<float>(p14 + 12) = vuadd(fin(x74), fin(x77));
    const float x78 = fin(-p1->f32_0358);
    const uint32_t p15 = fr + 64;
    const float x79 = at<float>(p15 + 4);
    const float x80 = at<float>(p15 + 8);
    const float x81 = at<float>(p15 + 12);
    at<float>(fr + 48) = vumul(fin(at<float>(p15)), x78);
    at<float>(fr + 52) = vumul(fin(x79), x78);
    at<float>(fr + 56) = vumul(fin(x80), x78);
    at<float>(fr + 60) = vumul(fin(x81), x78);
    const float x82 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x83 = p2->f32_0094;
    const float x84 = p2->f32_0098;
    const float x85 = p2->f32_009c;
    p2->f32_0030 = vumul(fin(p2->f32_0090), x82);
    p2->f32_0034 = vumul(fin(x83), x82);
    p2->f32_0038 = vumul(fin(x84), x82);
    p2->f32_003c = vumul(fin(x85), x82);
    q128 q2 = at<q128>(fr);
    q128 q3 = p2->q_0080;
    p2->q_0040 = at<q128>(fr + 48);
    p2->q_0050 = q3;
    p2->q_0060 = q2;
    p2->f32_0070 = 0.0f;
    p2->f32_0074 = 0.0f;
    p2->f32_0078 = 0.0f;
    p2->f32_007c = 1.0f;
    const float x86 = p1->f32_0358;
    const float x87 = p2->f32_0064;
    const float x88 = p2->f32_0068;
    const float x89 = p2->f32_006c;
    const float x90 = p2->f32_0084;
    const float x91 = p2->f32_0088;
    const float x92 = p2->f32_008c;
    at<float>(fr + 128) = vusub(fin(p2->f32_0060), fin(p2->f32_0080));
    at<float>(fr + 132) = vusub(fin(x87), fin(x90));
    at<float>(fr + 136) = vusub(fin(x88), fin(x91));
    at<float>(fr + 140) = vusub(fin(x89), fin(x92));
    const float x93 = fin(at<float>(fr + 128));
    const float x94 = fin(at<float>(fr + 132));
    const float x95 = fin(at<float>(fr + 136));
    const float x96 = fin(at<float>(fr + 128));
    const float x97 = fin(at<float>(fr + 132));
    const float x98 = fin(at<float>(fr + 136));
    const float x99 = at<float>(fr + 140);
    const float x100 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x96, x96)), vumul(1.0f, vumul(x97, x97))), vumul(1.0f, vumul(x98, x98))));
    at<float>(fr + 128) = vumul(x96, x100);
    at<float>(fr + 132) = vumul(x97, x100);
    at<float>(fr + 136) = vumul(x98, x100);
    at<float>(fr + 140) = x99;
    const float x101 = fin(p2->f32_0030);
    const float x102 = fin(p2->f32_0034);
    const float x103 = fin(p2->f32_0038);
    const float x104 = p2->f32_003c;
    const float x105 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x101, x101)), vumul(1.0f, vumul(x102, x102))), vumul(1.0f, vumul(x103, x103))));
    at<float>(fr + 96) = vumul(x101, x105);
    at<float>(fr + 100) = vumul(x102, x105);
    at<float>(fr + 104) = vumul(x103, x105);
    at<float>(fr + 108) = x104;
    const float x106 = fin(p2->f32_0040);
    const float x107 = fin(p2->f32_0044);
    const float x108 = fin(p2->f32_0048);
    const float x109 = p2->f32_004c;
    const float x110 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x106, x106)), vumul(1.0f, vumul(x107, x107))), vumul(1.0f, vumul(x108, x108))));
    at<float>(fr + 112) = vumul(x106, x110);
    at<float>(fr + 116) = vumul(x107, x110);
    at<float>(fr + 120) = vumul(x108, x110);
    at<float>(fr + 124) = x109;
    const float x111 = fin(p2->f32_0030);
    const float x112 = fin(p2->f32_0034);
    const float x113 = fin(p2->f32_0038);
    const float x114 = at<float>(fr + 96);
    const float x115 = at<float>(fr + 104);
    const float x116 = at<float>(fr + 128);
    const float x117 = at<float>(fr + 136);
    const float x118 = vuadd(0.0f, 1.0f);
    const float x119 = vumul(fin(at<float>(fr + 100)), fin(at<float>(fr + 132)));
    const float x120 = fin(p2->f32_0040);
    const float x121 = fin(p2->f32_0044);
    const float x122 = fin(p2->f32_0048);
    const float x123 = at<float>(fr + 112);
    const float x124 = at<float>(fr + 128);
    const float x125 = vuadd(0.0f, 1.0f);
    const float x126 = vumul(fin(at<float>(fr + 116)), fin(at<float>(fr + 132)));
    const float x127 = vumul(fin(at<float>(fr + 120)), fin(at<float>(fr + 136)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x127) | sx64(asint(at<float>(fr + 140))) << 32);
    vu.hset(3, q2.hi);
    vu.hset(4, q3.hi);
    const float x128 = AI_GetTimeFromAccelC3(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x111, x111)), vumul(1.0f, vumul(x112, x112))), vumul(1.0f, vumul(x113, x113)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x114), fin(x116))), vumul(x118, x119)), vumul(x118, vumul(fin(x115), fin(x117))))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x120, x120)), vumul(1.0f, vumul(x121, x121))), vumul(1.0f, vumul(x122, x122)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x123), fin(x124))), vumul(x125, x126)), vumul(x125, x127))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x93, x93)), vumul(1.0f, vumul(x94, x94))), vumul(1.0f, vumul(x95, x95)))), x86);
    p2->f32_00a0 = x128;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x129 = fdiv(18.849554f, fin(p1->f32_0358));
    if (x129 < fin(x128))
        p2->f32_00a0 = x129;
    float x130 = p2->f32_00a0;
    const float x131 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x130) < x131)
    {
        p2->f32_00a0 = x131;
        x130 = x131;
    }
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x130, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    vu.set(39, x63);
}

// gamecore_sub_01380900 (0x1380900)
void gamecore_sub_01380900(gptr<S7469> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x138093cu);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 40) = g::u64_014685c8;
    at<uint64_t>(fr + 32) = w1;
    at<q128>(fr) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = fin(at<float>(fr + 44));
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = at<float>(fr + 4);
    const float x25 = at<float>(fr + 8);
    const float x26 = at<float>(fr + 12);
    const float x27 = at<float>(fr + 36);
    const float x28 = at<float>(fr + 40);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
    at<float>(fr + 4) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 8) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 12) = x26;
    q128 q1 = g::q_001e1010;
    at<q128>(fr + 16) = q1;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 16));
    const float x30 = fin(at<float>(fr + 20));
    const float x31 = fin(at<float>(fr + 24));
    const float x32 = fin(at<float>(fr + 28));
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = vumul(fin(at<float>(p5 + 4)), x35);
    const float x38 = vumul(fin(at<float>(p5 + 8)), x33);
    const float x39 = vumul(fin(at<float>(p5)), x34);
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x41, x45);
    const float x50 = vumul(x42, x43);
    const float x51 = vumul(x40, x44);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(x47, x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x49, vumul(x43, x36)), x31)), vumul(0.0f, x32));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x50, vumul(x44, x36)), x29), vumul(vusub(x34, vuadd(vumul(x48, x33), vumul(x47, x34))), x30)), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x36)), x33), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x32));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x49, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(x51, vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(x48, x35))), x31)), vumul(0.0f, x32));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x32));
    at<float>(fr + 20) = 1.0f;
    const float x52 = fin(at<float>(fr + 16));
    const float x53 = fin(at<float>(fr + 20));
    const float x54 = fin(at<float>(fr + 24));
    const float x55 = at<float>(fr + 28);
    const float x56 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54))));
    at<float>(fr + 16) = vumul(x52, x56);
    at<float>(fr + 20) = vumul(x53, x56);
    at<float>(fr + 24) = vumul(x54, x56);
    at<float>(fr + 28) = x55;
    const float x57 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
    const float x58 = p2->f32_0094;
    const float x59 = p2->f32_0098;
    const float x60 = p2->f32_009c;
    p2->f32_0030 = vumul(fin(p2->f32_0090), x57);
    p2->f32_0034 = vumul(fin(x58), x57);
    p2->f32_0038 = vumul(fin(x59), x57);
    p2->f32_003c = vumul(fin(x60), x57);
    const float x61 = fin(p1->f32_0358);
    const float x62 = at<float>(fr + 20);
    const float x63 = at<float>(fr + 24);
    const float x64 = at<float>(fr + 28);
    p2->f32_0040 = vumul(fin(at<float>(fr + 16)), x61);
    p2->f32_0044 = vumul(fin(x62), x61);
    p2->f32_0048 = vumul(fin(x63), x61);
    p2->f32_004c = vumul(fin(x64), x61);
    q128 q2 = p2->q_0080;
    p2->q_0060 = at<q128>(fr);
    p2->q_0050 = q2;
    p2->q_0070 = g::q_001e0f90;
    const float x65 = fin(p1->f32_0358);
    const float x66 = p2->f32_0064;
    const float x67 = p2->f32_0068;
    const float x68 = p2->f32_006c;
    const float x69 = p2->f32_0084;
    const float x70 = p2->f32_0088;
    const float x71 = p2->f32_008c;
    at<float>(fr + 80) = vusub(fin(p2->f32_0060), fin(p2->f32_0080));
    at<float>(fr + 84) = vusub(fin(x66), fin(x69));
    at<float>(fr + 88) = vusub(fin(x67), fin(x70));
    at<float>(fr + 92) = vusub(fin(x68), fin(x71));
    const float x72 = fin(at<float>(fr + 80));
    const float x73 = fin(at<float>(fr + 84));
    const float x74 = fin(at<float>(fr + 88));
    const float x75 = fin(at<float>(fr + 80));
    const float x76 = fin(at<float>(fr + 84));
    const float x77 = fin(at<float>(fr + 88));
    const float x78 = at<float>(fr + 92);
    const float x79 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x75, x75)), vumul(1.0f, vumul(x76, x76))), vumul(1.0f, vumul(x77, x77))));
    at<float>(fr + 80) = vumul(x75, x79);
    at<float>(fr + 84) = vumul(x76, x79);
    at<float>(fr + 88) = vumul(x77, x79);
    at<float>(fr + 92) = x78;
    const float x80 = fin(p2->f32_0030);
    const float x81 = fin(p2->f32_0034);
    const float x82 = fin(p2->f32_0038);
    const float x83 = p2->f32_003c;
    const float x84 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x80, x80)), vumul(1.0f, vumul(x81, x81))), vumul(1.0f, vumul(x82, x82))));
    at<float>(fr + 48) = vumul(x80, x84);
    at<float>(fr + 52) = vumul(x81, x84);
    at<float>(fr + 56) = vumul(x82, x84);
    at<float>(fr + 60) = x83;
    const float x85 = fin(p2->f32_0040);
    const float x86 = fin(p2->f32_0044);
    const float x87 = fin(p2->f32_0048);
    const float x88 = p2->f32_004c;
    const float x89 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x85, x85)), vumul(1.0f, vumul(x86, x86))), vumul(1.0f, vumul(x87, x87))));
    at<float>(fr + 64) = vumul(x85, x89);
    at<float>(fr + 68) = vumul(x86, x89);
    at<float>(fr + 72) = vumul(x87, x89);
    at<float>(fr + 76) = x88;
    const float x90 = fin(p2->f32_0030);
    const float x91 = fin(p2->f32_0034);
    const float x92 = fin(p2->f32_0038);
    const float x93 = at<float>(fr + 48);
    const float x94 = at<float>(fr + 56);
    const float x95 = at<float>(fr + 80);
    const float x96 = at<float>(fr + 88);
    const float x97 = vuadd(0.0f, 1.0f);
    const float x98 = vumul(fin(at<float>(fr + 52)), fin(at<float>(fr + 84)));
    const float x99 = fin(p2->f32_0040);
    const float x100 = fin(p2->f32_0044);
    const float x101 = fin(p2->f32_0048);
    const float x102 = at<float>(fr + 64);
    const float x103 = at<float>(fr + 80);
    const float x104 = vuadd(0.0f, 1.0f);
    const float x105 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 84)));
    const float x106 = vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 88)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x106) | sx64(asint(at<float>(fr + 92))) << 32);
    vu.hset(3, q2.hi);
    vu.hset(4, q1.hi);
    const float x107 = AI_GetTimeFromAccelC3(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x90, x90)), vumul(1.0f, vumul(x91, x91))), vumul(1.0f, vumul(x92, x92)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x93), fin(x95))), vumul(x97, x98)), vumul(x97, vumul(fin(x94), fin(x96))))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x99, x99)), vumul(1.0f, vumul(x100, x100))), vumul(1.0f, vumul(x101, x101)))) * fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x102), fin(x103))), vumul(x104, x105)), vumul(x104, x106))) | 0))), vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x72, x72)), vumul(1.0f, vumul(x73, x73))), vumul(1.0f, vumul(x74, x74)))), x65 + x65);
    p2->f32_00a0 = x107;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x108 = fdiv(6.283185f, fin(p1->f32_0358));
    if (x108 < fin(x107))
        p2->f32_00a0 = x108;
    float x109 = p2->f32_00a0;
    const float x110 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x109) < x110)
    {
        p2->f32_00a0 = x110;
        x109 = x110;
    }
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x109, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
}

// gamecore_sub_01380D78 (0x1380d78)
void gamecore_sub_01380D78(gptr<S7600> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x1380db8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    at<q128>(fr + 32) = at<q128>(at<int32_t>(p3 + 308));
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 40) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 44) = x26;
    q128 q1 = g::q_001e1010;
    at<q128>(fr + 16) = q1;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 16));
    const float x30 = fin(at<float>(fr + 20));
    const float x31 = fin(at<float>(fr + 24));
    const float x32 = fin(at<float>(fr + 28));
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = vumul(fin(at<float>(p5 + 4)), x35);
    const float x38 = vumul(fin(at<float>(p5 + 8)), x33);
    const float x39 = vumul(fin(at<float>(p5)), x34);
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x41, x45);
    const float x50 = vumul(x42, x43);
    const float x51 = vumul(x40, x44);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(x47, x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x49, vumul(x43, x36)), x31)), vumul(0.0f, x32));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x50, vumul(x44, x36)), x29), vumul(vusub(x34, vuadd(vumul(x48, x33), vumul(x47, x34))), x30)), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x36)), x33), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x32));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x49, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(x51, vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(x48, x35))), x31)), vumul(0.0f, x32));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x32));
    at<float>(fr + 20) = 1.0f;
    const float x52 = fin(at<float>(fr + 16));
    const float x53 = fin(at<float>(fr + 20));
    const float x54 = fin(at<float>(fr + 24));
    const float x55 = at<float>(fr + 28);
    const float x56 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54))));
    at<float>(fr + 16) = vumul(x52, x56);
    at<float>(fr + 20) = vumul(x53, x56);
    at<float>(fr + 24) = vumul(x54, x56);
    at<float>(fr + 28) = x55;
    q128 q2 = p2->q_0080;
    p2->q_0060 = at<q128>(fr + 32);
    p2->q_0050 = q2;
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = vusub(fin(p2->f32_0060), fin(p2->f32_0050));
    at<float>(fr + 4) = vusub(fin(x57), fin(x60));
    at<float>(fr + 8) = vusub(fin(x58), fin(x61));
    at<float>(fr + 12) = vusub(fin(x59), fin(x62));
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65))));
    const float x67 = fdiv(1.0f, x66);
    const float x68 = at<float>(fr + 4);
    const float x69 = at<float>(fr + 8);
    const float x70 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x67);
    at<float>(fr + 4) = vumul(fin(x68), x67);
    at<float>(fr + 8) = vumul(fin(x69), x67);
    at<float>(fr + 12) = vumul(fin(x70), x67);
    const float x71 = fin(p1->f32_0358);
    const float x72 = at<float>(fr + 4);
    const float x73 = at<float>(fr + 8);
    const float x74 = at<float>(fr + 12);
    p2->f32_0040 = vumul(fin(at<float>(fr)), x71);
    p2->f32_0044 = vumul(fin(x72), x71);
    p2->f32_0048 = vumul(fin(x73), x71);
    p2->f32_004c = vumul(fin(x74), x71);
    p2->q_0030 = p2->q_0090;
    q128 q3 = g::q_001e0f90;
    p2->q_0070 = q3;
    const float x75 = fdiv(x66, fin(p1->f32_0358));
    p2->f32_00a0 = x75;
    p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    const float x76 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (x75 < x76)
        p2->f32_00a0 = x76;
    const float x77 = p2->f32_00a0;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    vu.hset(4, q1.hi);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x77, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
}

// gamecore_sub_013810A8 (0x13810a8)
void gamecore_sub_013810A8(gptr<S7601> p1, gptr<S7598> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0008, fr, xd, nd, 0x13810e8u);
    const uint64_t w1 = g::u64_014685c0;
    at<uint64_t>(fr + 56) = g::u64_014685c8;
    at<uint64_t>(fr + 48) = w1;
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr + 16) = q1;
    const uint32_t p4 = at<int32_t>(p3 + 316);
    const float x1 = fin(at<float>(fr + 48));
    const float x2 = fin(at<float>(fr + 52));
    const float x3 = fin(at<float>(fr + 56));
    const float x4 = fin(at<float>(fr + 60));
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p4 + 12));
    const float x9 = vumul(fin(at<float>(p4 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p4 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p4)), x6);
    const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x9, vumul(x12, x5));
    const float x16 = vuadd(x10, vumul(x13, x6));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vumul(x12, x15);
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x13, x17);
    const float x22 = vumul(x14, x15);
    const float x23 = vumul(x12, x16);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    const float x24 = at<float>(fr + 20);
    const float x25 = at<float>(fr + 24);
    const float x26 = at<float>(fr + 28);
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 24) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 28) = x26;
    q128 q2 = g::q_001e1010;
    at<q128>(fr + 32) = q2;
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x29 = fin(at<float>(fr + 32));
    const float x30 = fin(at<float>(fr + 36));
    const float x31 = fin(at<float>(fr + 40));
    const float x32 = fin(at<float>(fr + 44));
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = fin(at<float>(p5 + 12));
    const float x37 = vumul(fin(at<float>(p5 + 4)), x35);
    const float x38 = vumul(fin(at<float>(p5 + 8)), x33);
    const float x39 = vumul(fin(at<float>(p5)), x34);
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x42, x45);
    const float x49 = vumul(x41, x45);
    const float x50 = vumul(x42, x43);
    const float x51 = vumul(x40, x44);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(x47, x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x49, vumul(x43, x36)), x31)), vumul(0.0f, x32));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x50, vumul(x44, x36)), x29), vumul(vusub(x34, vuadd(vumul(x48, x33), vumul(x47, x34))), x30)), vumul(vuadd(vumul(vuadd(x51, vumul(x45, x36)), x33), vumul(0.0f, 0.0f)), x31)), vumul(0.0f, x32));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x49, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(x51, vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(x48, x35))), x31)), vumul(0.0f, x32));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x29), vumul(0.0f, x30)), vumul(0.0f, x31)), vumul(1.0f, x32));
    at<float>(fr + 36) = 1.0f;
    const float x52 = fin(at<float>(fr + 32));
    const float x53 = fin(at<float>(fr + 36));
    const float x54 = fin(at<float>(fr + 40));
    const float x55 = at<float>(fr + 44);
    const float x56 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54))));
    at<float>(fr + 32) = vumul(x52, x56);
    at<float>(fr + 36) = vumul(x53, x56);
    at<float>(fr + 40) = vumul(x54, x56);
    at<float>(fr + 44) = x55;
    p2->q_0060 = at<q128>(fr + 16);
    const float x57 = p2->f32_0064;
    const float x58 = p2->f32_0068;
    const float x59 = p2->f32_006c;
    const float x60 = p2->f32_0054;
    const float x61 = p2->f32_0058;
    const float x62 = p2->f32_005c;
    at<float>(fr) = vusub(fin(p2->f32_0060), fin(p2->f32_0050));
    at<float>(fr + 4) = vusub(fin(x57), fin(x60));
    at<float>(fr + 8) = vusub(fin(x58), fin(x61));
    at<float>(fr + 12) = vusub(fin(x59), fin(x62));
    const float x63 = fin(at<float>(fr));
    const float x64 = fin(at<float>(fr + 4));
    const float x65 = fin(at<float>(fr + 8));
    const float x66 = fdiv(1.0f, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x63, x63)), vumul(1.0f, vumul(x64, x64))), vumul(1.0f, vumul(x65, x65)))));
    const float x67 = at<float>(fr + 4);
    const float x68 = at<float>(fr + 8);
    const float x69 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x66);
    at<float>(fr + 4) = vumul(fin(x67), x66);
    at<float>(fr + 8) = vumul(fin(x68), x66);
    at<float>(fr + 12) = vumul(fin(x69), x66);
    const float x70 = fin(p1->f32_0358);
    const float x71 = at<float>(fr + 4);
    const float x72 = at<float>(fr + 8);
    const float x73 = at<float>(fr + 12);
    p2->f32_0040 = vumul(fin(at<float>(fr)), x70);
    p2->f32_0044 = vumul(fin(x71), x70);
    p2->f32_0048 = vumul(fin(x72), x70);
    p2->f32_004c = vumul(fin(x73), x70);
    q128 q3 = p2->q_0090;
    float x74 = p2->f32_00a0;
    p2->q_0030 = q3;
    const float x75 = fin(g::f32_014657e0) * fin(p1->f32_0350);
    if (fin(x74) < x75)
    {
        p2->f32_00a0 = x75;
        x74 = x75;
    }
    vu.hset(2, q3.hi);
    vu.hset(3, q1.hi);
    vu.hset(4, q2.hi);
    AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x74, fr);
    AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
    AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
}

// gamecore_sub_013813A0 (0x13813a0)
void gamecore_sub_013813A0(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{};
    gptr<S7620> p2{};
    gptr<S9934> p3{};
    uint32_t p4{}, p5{}, nd{}, p6{};
    n1 = p1->i32_0038;
    if (!(n1 == p1->i32_003c))
    {
        p1->i32_0048 = 0;
        if ((uint32_t)(n1 - 1) < 10u)
        {
            switch (n1 - 1)
            {
            case 0:
            {
                p1->i32_0098 = 0;
                p1->i32_008c = 1;
                p1->i32_009c = 0;
                p1->i32_0094 = 0;
                p1->i32_0090 = 0;
                p1->i32_0088 = 0;
                gamecore_sub_0137EA00((uint32_t)p1 + 256);
                p1->i32_004c = 0;
                q1 = p1->q_00c0;
                x1 = fin(-p1->f32_007c);
                p1->i32_0080 = 2;
                p1->f32_0354 = 0.099999994f;
                p1->f32_0044 = 5.0f;
                at<q128>(fr) = q1;
                p1->f32_0350 = 0.099999994f;
                p1->i32_0358 = 0;
                p1->i32_035c = 0;
                p1->i32_0360 = 0;
                p2 = p1->p_0070;
                p3 = p1->p_0074;
                x2 = vumul(fin(at<float>(fr + 4)), x1);
                x3 = vumul(fin(at<float>(fr + 8)), x1);
                x4 = vumul(fin(at<float>(fr + 12)), x1);
                at<float>(fr) = vumul(fin(at<float>(fr)), x1);
                at<float>(fr + 4) = x2;
                at<float>(fr + 8) = x3;
                at<float>(fr + 12) = x4;
                p2->q_0000 = p1->q_00b0;
                p2->f32_000c = 0.5f;
                p4 = p2;
                n2 = p3;
                n3 = 1;
                for (;;)
                {
                    at<q128>(n2) = at<q128>(p4);
                    if (!(n3 < p1->i32_0084))
                        break;
                    x2 = at<float>(p4 + 4);
                    x3 = at<float>(p4 + 8);
                    x4 = at<float>(p4 + 12);
                    p5 = fr;
                    x5 = at<float>(p5 + 4);
                    x6 = at<float>(p5 + 8);
                    x7 = at<float>(p5 + 12);
                    at<float>(p4 + 16) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
                    at<float>(p4 + 20) = vuadd(fin(x2), fin(x5));
                    at<float>(p4 + 24) = vuadd(fin(x3), fin(x6));
                    at<float>(p4 + 28) = vuadd(fin(x4), fin(x7));
                    at<float>(p4 + 28) = 0.5f;
                    p4 += 16;
                    n2 += 16;
                    n3 += 1;
                }
                q2 = p1->q_00c0;
                at<q128>((uint32_t)p1 + 256 + 48) = q2;
                q3 = p1->q_00b0;
                at<q128>((uint32_t)p1 + 256 + 80) = q3;
                p1->f32_0170 = 0.0f;
                p1->f32_0174 = 0.0f;
                p1->f32_0178 = 0.0f;
                p1->f32_017c = 1.0f;
                vu.hset(2, q3.hi);
                vu.hset(3, q2.hi);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                gamecore_sub_0137F508(p1, (uint32_t)p1 + 352, fr + 16, fr);
                x8 = vumul(fin(at<float>(fr + 20)), 2.0f);
                x9 = vumul(fin(at<float>(fr + 24)), 2.0f);
                x10 = vumul(fin(at<float>(fr + 28)), 2.0f);
                p1->f32_0140 = vumul(fin(at<float>(fr + 16)), 2.0f);
                p1->f32_0144 = x8;
                p1->f32_0148 = x9;
                p1->f32_014c = x10;
                at<q128>((uint32_t)p1 + 256 + 128) = p1->q_00b0;
                q4 = g::q_001e0f90;
                at<q128>((uint32_t)p1 + 256 + 144) = q4;
                x11 = p1->f32_0044;
                at<float>((uint32_t)p1 + 256 + 160) = x11;
                at<float>((uint32_t)p1 + 256 + 164) = fin(g::f32_014657e0) * fin(p1->f32_0350);
                x12 = fin(g::f32_014657e0) * fin(p1->f32_0350);
                if (fin(x11) < x12)
                    at<float>((uint32_t)p1 + 256 + 160) = x12;
                x13 = at<float>((uint32_t)p1 + 256 + 160);
                vu.hset(2, q4.hi);
                vu.set(21, x8);
                vu.set(22, x9);
                vu.set(23, x10);
                AI_GetAccelC3XYZ((uint32_t)p1 + 288, (uint32_t)p1 + 304, (uint32_t)p1 + 320, (uint32_t)p1 + 336, (uint32_t)p1 + 352, (uint32_t)p1 + 368, x13, fr);
                AI_GetAccelA3XYZ((uint32_t)p1 + 256, (uint32_t)p1 + 304, (uint32_t)p1 + 336, (uint32_t)p1 + 352, (uint32_t)p1 + 368, (uint32_t)p1 + 288, at<float>((uint32_t)p1 + 256 + 160), fr);
                AI_GetAccelB3XYZ((uint32_t)p1 + 272, (uint32_t)p1 + 304, (uint32_t)p1 + 320, (uint32_t)p1 + 336, (uint32_t)p1 + 352, (uint32_t)p1 + 288, at<float>((uint32_t)p1 + 256 + 160), fr);
                q5 = p1->q_0180;
                p1->q_0310 = q5;
                w1 = q5.hi;
                w2 = q2.hi;
                goto L_13817ec;
            }
            case 1:
            {
                p1->f32_0044 = 5.0f;
                gamecore_sub_0137FD70(p1, (uint32_t)p1 + 256, fr);
                w1 = vu.hget(2);
                goto L_13817f0;
            }
            case 2:
            {
                n4 = p1->i32_008c;
                p1->i32_0088 = 1;
                if (n4 != 0)
                    p1->i32_0090 = p1->i32_0340;
                p1->f32_035c = 3.0f;
                p1->f32_0044 = 5.0f;
                p1->f32_0350 = 3.0f;
                goto L_1381754;
            }
            case 3:
            {
                n5 = p1->i32_0008;
                q6 = p1->q_0180;
                p1->f32_0350 = 3.0f;
                p1->f32_035c = 3.0f;
                at<q128>(fr) = q6;
                vu.hset(2, q6.hi);
                p6 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1381684u);
                q7 = at<q128>(at<int32_t>(p6 + 308));
                at<q128>(fr + 16) = q7;
                vu.hset(2, q7.hi);
                slot::gamecore_sub_0137F850(p1, (uint32_t)p1 + 256, fr + 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 2.0f, 3.0f, fr, x14, nd, 0x13816acu);
                w2 = vu.hget(3);
                q8 = p1->q_0180;
                p1->f32_0044 = x14;
                at<q128>(fr) = q8;
                w1 = q8.hi;
                goto L_13817ec;
            }
            case 4:
            {
                p1->f32_0350 = 1.0f;
                p1->f32_0044 = 5.0f;
                p1->i32_008c = 0;
                p1->i32_0360 = 0;
                p1->i32_035c = 0;
                x15 = fin(p1->f32_0330);
                x16 = fin(p1->f32_0334);
                x17 = fin(p1->f32_0338);
                p1->f32_0358 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)))) * fin(p1->f32_0354);
                goto L_13817ec;
            }
            case 5:
            {
                x18 = p1->f32_01a0;
                p1->f32_0350 = 1.0f;
                p1->f32_0044 = x18;
                goto L_13817ec;
            }
            case 6:
            {
                p1->f32_0044 = p1->f32_01a0;
                p1->f32_0350 = 1.0f;
                goto L_1381754;
            }
            case 7:
            {
                goto L_13817ec;
            }
            case 8:
            {
                p1->i32_0044 = 0;
                goto L_13817ec;
            }
            case 9:
            {
                p1->f32_0044 = 3.0f;
                goto L_13817ec;
            }
            default: __builtin_unreachable();
            }
L_1381754:;
            gamecore_sub_0137EB38(p1, (uint32_t)p1 + 256, fr, xd);
            p1->f32_01b0 = 0.0f;
            p1->f32_01b4 = 0.0f;
            p1->f32_01b8 = 0.0f;
            p1->f32_01bc = 1.0f;
            p1->f32_01c0 = 0.0f;
            p1->f32_01c4 = 0.0f;
            p1->f32_01c8 = 0.0f;
            p1->f32_01cc = 1.0f;
            p1->f32_01d0 = 0.0f;
            p1->f32_01d4 = 0.0f;
            p1->f32_01d8 = 0.0f;
            p1->f32_01dc = 1.0f;
            p1->f32_01e0 = 0.0f;
            p1->f32_01e4 = 0.0f;
            p1->f32_01e8 = 0.0f;
            p1->f32_01ec = 1.0f;
            p1->f32_01f0 = 0.0f;
            p1->f32_01f4 = 0.0f;
            p1->f32_01f8 = 0.0f;
            p1->f32_01fc = 1.0f;
            p1->f32_0200 = 0.0f;
            p1->f32_0204 = 0.0f;
            p1->f32_0208 = 0.0f;
            p1->f32_020c = 1.0f;
            p1->f32_0210 = 0.0f;
            p1->f32_0214 = 0.0f;
            p1->f32_0218 = 0.0f;
            p1->f32_021c = 1.0f;
            p1->f32_0220 = 0.0f;
            p1->f32_0224 = 0.0f;
            p1->f32_0228 = 0.0f;
            p1->f32_022c = 1.0f;
            p1->f32_0230 = 0.0f;
            p1->f32_0234 = 0.0f;
            p1->f32_0238 = 0.0f;
            p1->f32_023c = 1.0f;
            p1->f32_0240 = 0.0f;
            p1->f32_0244 = 0.0f;
            p1->f32_0248 = 0.0f;
            p1->f32_024c = 1.0f;
            p1->i32_0250 = 0;
            p1->f32_0254 = 0.0333667f;
            q9 = p1->q_0330;
            q10 = p1->q_0320;
            p1->q_0190 = q9;
            p1->q_0180 = q10;
            w1 = q9.hi;
            w2 = q10.hi;
        }
    }
L_13817ec:;
L_13817f0:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_01381820 (0x1381820)
void gamecore_sub_01381820(gptr<S7469> p1, gptr<S7598> p2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x4 = vu.get(21);
    float x5 = vu.get(22);
    float x6 = vu.get(23);
    const uint32_t fr = sp - 160;
    float x7 = p2->f32_00a4;
    if (fin(p2->f32_00a0) < fin(x7))
    {
        q128 q1 = p2->q_0090;
        at<q128>(fr) = q1;
        at<int32_t>(fr) = 0;
        at<int32_t>(fr + 4) = 0;
        vu.hset(2, q1.hi);
        float xd{};
        const int32_t n1 = AI_CheckNormZero(fr, xd);
        if (n1 == 0)
        {
            q128 q2 = g::q_001e0fc0;
            at<q128>(fr) = q2;
            w2 = q2.hi;
        }
        else
        {
            const float x8 = fin(at<float>(fr));
            const float x9 = fin(at<float>(fr + 4));
            const float x10 = fin(at<float>(fr + 8));
            x6 = at<float>(fr + 12);
            const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
            x4 = vumul(x9, x11);
            x5 = vumul(x10, x11);
            at<float>(fr) = vumul(x8, x11);
            at<float>(fr + 4) = x4;
            at<float>(fr + 8) = x5;
            at<float>(fr + 12) = x6;
        }
        const uint32_t p3 = fr + 32;
        at<float>(p3) = 0.0f;
        at<float>(p3 + 4) = 0.0f;
        at<float>(p3 + 8) = 0.0f;
        at<float>(p3 + 12) = 1.0f;
        vu.hset(3, w2);
        vu.set(21, x4);
        vu.set(22, x5);
        vu.set(23, x6);
        uint32_t nd{};
        float x12{};
        slot::iosGetRandom(x12, nd, 0x13818e4u);
        const float x13 = fin(x12);
        const float x14 = fin(-x3);
        at<float>(fr + 32) = (x13 + x13 - 1.0f) * fin(x1);
        const uint32_t p4 = fr;
        const float x15 = at<float>(p4 + 4);
        const float x16 = at<float>(p4 + 8);
        const float x17 = at<float>(p4 + 12);
        at<float>(fr + 16) = vumul(fin(at<float>(p4)), x14);
        at<float>(fr + 20) = vumul(fin(x15), x14);
        at<float>(fr + 24) = vumul(fin(x16), x14);
        at<float>(fr + 28) = vumul(fin(x17), x14);
        q128 q3 = at<q128>(fr + 16);
        p2->q_0060 = at<q128>(fr + 32);
        p2->q_0040 = q3;
        p2->f32_0070 = 0.0f;
        p2->f32_0074 = 0.0f;
        p2->f32_0078 = 0.0f;
        p2->f32_007c = 1.0f;
        const float x18 = fdiv(fin(p1->f32_0354), fin(p1->f32_0350));
        const float x19 = p2->f32_0094;
        const float x20 = p2->f32_0098;
        const float x21 = p2->f32_009c;
        p2->f32_0030 = vumul(fin(p2->f32_0090), x18);
        p2->f32_0034 = vumul(fin(x19), x18);
        p2->f32_0038 = vumul(fin(x20), x18);
        p2->f32_003c = vumul(fin(x21), x18);
        q128 q4 = p2->q_0080;
        p2->f32_00a0 = x2;
        p2->q_0050 = q4;
        p2->f32_00a4 = fin(g::f32_014657e0) * fin(p1->f32_0350);
        const float x22 = fin(g::f32_014657e0) * fin(p1->f32_0350);
        if (fin(x2) < x22)
            p2->f32_00a0 = x22;
        const float x23 = p2->f32_00a0;
        vu.hset(2, q3.hi);
        vu.hset(3, q4.hi);
        AI_GetAccelC3XYZ((uint32_t)p2 + 32, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, x23, fr);
        AI_GetAccelA3XYZ(p2, (uint32_t)p2 + 48, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 112, (uint32_t)p2 + 32, p2->f32_00a0, fr);
        AI_GetAccelB3XYZ((uint32_t)p2 + 16, (uint32_t)p2 + 48, (uint32_t)p2 + 64, (uint32_t)p2 + 80, (uint32_t)p2 + 96, (uint32_t)p2 + 32, p2->f32_00a0, fr);
        x7 = p2->f32_00a4;
        w1 = q3.hi;
        w2 = q4.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    AI_GetPosition3XYZ((uint32_t)p2 + 128, p2, (uint32_t)p2 + 16, (uint32_t)p2 + 32, (uint32_t)p2 + 80, (uint32_t)p2 + 48, x7);
    AI_GetVelocity3XYZ((uint32_t)p2 + 144, p2, (uint32_t)p2 + 16, (uint32_t)p2 + 32, (uint32_t)p2 + 48, p2->f32_00a4);
}

// gamecore_sub_01381AA8 (0x1381aa8)
void gamecore_sub_01381AA8(gptr<S7469> p1)
{
    const float x1 = p1->f32_01a4;
    const float x2 = p1->f32_01a0;
    if (fin(x1) > fin(x2))
    {
        AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x2);
        AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a0);
        return;
    }
    AI_GetPosition3XYZ((uint32_t)p1 + 384, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 336, (uint32_t)p1 + 304, x1);
    AI_GetVelocity3XYZ((uint32_t)p1 + 400, (uint32_t)p1 + 256, (uint32_t)p1 + 272, (uint32_t)p1 + 288, (uint32_t)p1 + 304, p1->f32_01a4);
}

// gamecore_sub_01381BB8 (0x1381bb8)
void gamecore_sub_01381BB8(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    q128 q1{}, q2{}, q3{};
    n1 = p1->i32_0340;
    slot::AI_UpdateVelocity((uint32_t)p1 + 856, 25.0f, 1e+01f, xd, nd, 0x1381bf0u);
    x1 = p1->f32_01a4;
    x2 = p1->f32_01a0;
    x3 = vusub(fin(p1->f32_0180), fin(p1->f32_0160));
    x4 = vusub(fin(p1->f32_0184), fin(p1->f32_0164));
    x5 = vusub(fin(p1->f32_0188), fin(p1->f32_0168));
    x6 = fin(p1->f32_0190);
    x7 = fin(p1->f32_0194);
    x8 = fin(p1->f32_0198);
    n2 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5)))) <= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)))) * (fin(g::f32_014657e0) * fin(p1->f32_0350)) || fin(x2) < fin(x1) ? 1 : 0;
    if (n2 == 0)
        n3 = p1->i32_0340;
    else
    {
        p1->i32_0340 = p1->i32_0340 + 1;
        n3 = p1->i32_0340;
    }
    if (n3 < p1->i32_0084)
    {
        if (n3 == n1)
            gamecore_sub_01380D78(p1, (uint32_t)p1 + 256, fr);
        else
        {
            q1 = at<q128>((uint32_t)p1 + 256 + 144);
            at<q128>((uint32_t)p1 + 256 + 48) = q1;
            if (!(p1->i32_0340 < p1->i32_0084))
            {
                w1 = q1.hi;
                goto L_1381e20;
            }
            n4 = (uint32_t)p1 + 256 + 80;
            n5 = (uint32_t)p1 + 256 + 96;
            for (;;)
            {
                q2 = at<q128>((n3 << 4) + (uint32_t)p1->p_0070);
                at<q128>((uint32_t)p1 + 256 + 80) = q2;
                p2 = n4;
                p3 = n5;
                x9 = vusub(fin(at<float>(p2)), fin(at<float>(p3)));
                x10 = vusub(fin(at<float>(p2 + 4)), fin(at<float>(p3 + 4)));
                x11 = vusub(fin(at<float>(p2 + 8)), fin(at<float>(p3 + 8)));
                x12 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)))), fin(p1->f32_0358));
                at<float>((uint32_t)p1 + 256 + 160) = x12;
                x13 = fin(g::f32_014657e0) * fin(p1->f32_0350);
                at<float>((uint32_t)p1 + 256 + 164) = x13;
                if (x13 <= x12)
                {
                    n6 = p1->i32_0340;
                    n7 = p1->i32_0084;
                    break;
                }
                n8 = p1->i32_0340;
                n7 = p1->i32_0084;
                p1->i32_0340 = n8 + 1;
                if (n8 + 1 >= n7)
                {
                    n6 = p1->i32_0340;
                    break;
                }
                n3 = n8 + 1;
            }
            if (n6 >= n7)
            {
                w1 = q1.hi;
                w2 = q2.hi;
                goto L_1381e20;
            }
            q3 = at<q128>(n4);
            p1->q_0310 = q3;
            vu.hset(2, q3.hi);
            vu.hset(3, q2.hi);
            gamecore_sub_013810A8(p1, (uint32_t)p1 + 256, fr);
        }
        gamecore_sub_01381AA8(p1);
        x14 = AI_GetRandomRange(0.29999998f, 0.59999996f);
        gamecore_sub_01381820(p1, (uint32_t)p1 + 608, x14, fdiv(fin(x14) * 3.1415925f, 2e+01f), 2e+01f, fr + 32);
        return;
    }
L_1381e20:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::SCRFuncBuddhaMissileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379598u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit_0x1379598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncBuddhaMissileInit(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13795c0u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain_0x13795c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain(m, c, r); }
void a7ad::SCRFuncBuddhaMissileInit2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379738u); float r1; e.si(2, nb::SCRFuncBuddhaMissileInit2(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileInit2_0x1379738(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileInit2(m, c, r); }
void a7ad::SCRFuncBuddhaMissileMain2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379770u); float r1; e.si(2, nb::SCRFuncBuddhaMissileMain2(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncBuddhaMissileMain2_0x1379770(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncBuddhaMissileMain2(m, c, r); }
void gamecore_sub_01379900_0x1379900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379900u); e.si(2, nb::gamecore_sub_01379900(e.i(4), e.i(29))); }
void nico_cerberusEye_0x1379a28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379a28u); nb::nico_cerberusEye(e.i(29)); }
void lift_d1::nico_cerberusRStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1379ea8u); nb::nico_cerberusRStart(e.i(29)); }
void nico_cerberusRStart_0x1379ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_cerberusRStart(m, c, r); }
void SCRConditionSendDamageToCollisionObject2_0x137a140(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137a140u); e.si(2, nb::SCRConditionSendDamageToCollisionObject2(e.i(4), e.l(8), e.l(9), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::gamecore_sub_0137A958(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137a958u); e.si(2, nb::gamecore_sub_0137A958(e.i(4), e.i(5), e.l(6), e.l(7), e.i(8), e.f(12), e.i(29))); }
void gamecore_sub_0137A958_0x137a958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137A958(m, c, r); }
void lift_d1::SCRConditionSendDamageToCollisionObject3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137acf8u); e.si(2, nb::SCRConditionSendDamageToCollisionObject3(e.i(4), e.l(8), e.l(9), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29))); }
void SCRConditionSendDamageToCollisionObject3_0x137acf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionSendDamageToCollisionObject3(m, c, r); }
void lift_d1::nico_leoBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b1c0u); float r1; e.si(2, nb::nico_leoBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_leoBodyExpression_0x137b1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_leoBodyExpression(m, c, r); }
void a11ad::gamecore_sub_0137B400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b400u); e.si(2, nb::gamecore_sub_0137B400(e.i(4), e.i(29))); }
void gamecore_sub_0137B400_0x137b400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::gamecore_sub_0137B400(m, c, r); }
void lift_d1::gamecore_sub_0137B428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b428u); nb::gamecore_sub_0137B428(e.i(4), e.i(29)); }
void gamecore_sub_0137B428_0x137b428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B428(m, c, r); }
void SCRCerberusEventLineCut_0x137b488(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b488u); e.si(2, nb::SCRCerberusEventLineCut(e.i(4), e.i(5), e.i(29))); }
void SCRCerberusArmorBroken_0x137b4b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b4b8u); e.si(2, nb::SCRCerberusArmorBroken(e.i(4), e.i(29))); }
void a6ad::SCRCerberusPollFalldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b558u); e.si(2, nb::SCRCerberusPollFalldown(e.i(4))); }
void SCRCerberusPollFalldown_0x137b558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRCerberusPollFalldown(m, c, r); }
void SCRConditionSendDamageToCollisionObject_0x137b578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b578u); e.si(2, nb::SCRConditionSendDamageToCollisionObject(e.i(4), e.l(8), e.l(9), e.f(12), e.i(29))); }
void lift_d1::gamecore_sub_0137B738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b738u); e.si(2, nb::gamecore_sub_0137B738(e.i(4), e.i(5))); }
void gamecore_sub_0137B738_0x137b738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137B738(m, c, r); }
void a7ad::SCRFuncCerberusSetPlayerParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b748u); e.si(2, nb::SCRFuncCerberusSetPlayerParentObj(e.i(4), e.i(29))); }
void SCRFuncCerberusSetPlayerParentObj_0x137b748(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncCerberusSetPlayerParentObj(m, c, r); }
void a6ad::gamecore_sub_0137B790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b790u); nb::gamecore_sub_0137B790(); }
void gamecore_sub_0137B790_0x137b790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0137B790(m, c, r); }
void lift_d1::chooseLangScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b798u); float r1; e.si(2, nb::chooseLangScript(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void chooseLangScript_0x137b798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::chooseLangScript(m, c, r); }
void lift_d1::menuSelected(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b800u); e.si(2, nb::menuSelected()); }
void menuSelected_0x137b800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::menuSelected(m, c, r); }
void lift_d1::bootChooseLangScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b810u); nb::bootChooseLangScript(e.i(10), e.i(11), e.i(29)); }
void bootChooseLangScript_0x137b810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootChooseLangScript(m, c, r); }
void nico_commonBossAI_home_0x137b840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b840u); e.si(2, nb::nico_commonBossAI_home(e.i(29))); }
void nico_bossAIWalk_0x137b860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b860u); nb::nico_bossAIWalk(e.i(29)); }
void nico_CommonBossStart_0x137b8d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b8d0u); e.si(2, nb::nico_CommonBossStart(e.i(29))); }
void lift_d1::ps2__SCRPlayLWSWithTargetAttackedPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137b998u); e.si(2, nb::_SCRPlayLWSWithTargetAttackedPoint(e.i(4), e.i(5), e.i(29))); }
void ps2__SCRPlayLWSWithTargetAttackedPoint_0x137b998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRPlayLWSWithTargetAttackedPoint(m, c, r); }
void lift_d1::ps2__SCRGetCollisionTwoBoneRay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137bb00u); e.si(2, nb::_SCRGetCollisionTwoBoneRay(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void ps2__SCRGetCollisionTwoBoneRay_0x137bb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRGetCollisionTwoBoneRay(m, c, r); }
void lift_d1::gamecore_sub_0137BEE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137bee8u); e.si(2, nb::gamecore_sub_0137BEE8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0137BEE8_0x137bee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137BEE8(m, c, r); }
void gamecore_sub_0137C028_0x137c028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c028u); nb::gamecore_sub_0137C028(e.i(4), e.i(5), e.i(29)); }
void lift_d1::nico_parentAndScaleSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c1d8u); nb::nico_parentAndScaleSync(e.i(29)); }
void nico_parentAndScaleSync_0x137c1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_parentAndScaleSync(m, c, r); }
void a6ad::getDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c0u); e.si(2, nb::getDebugDispType()); }
void getDebugDispType_0x137c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugDispType(m, c, r); }
void a6ad::getDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2c8u); e.si(2, nb::getDebugMotionStop()); }
void getDebugMotionStop_0x137c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugMotionStop(m, c, r); }
void a6ad::getDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d0u); e.si(2, nb::getDebugScrDataPrintf()); }
void getDebugScrDataPrintf_0x137c2d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugScrDataPrintf(m, c, r); }
void a6ad::getDebugHorseRoute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2d8u); e.si(2, nb::getDebugHorseRoute()); }
void getDebugHorseRoute_0x137c2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseRoute(m, c, r); }
void a6ad::getDebugHorseBikko(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e0u); e.si(2, nb::getDebugHorseBikko()); }
void getDebugHorseBikko_0x137c2e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseBikko(m, c, r); }
void a6ad::getDebugParentAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2e8u); e.si(2, nb::getDebugParentAttrReset()); }
void getDebugParentAttrReset_0x137c2e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugParentAttrReset(m, c, r); }
void a6ad::getDebugTrigerPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f0u); e.si(2, nb::getDebugTrigerPrintf()); }
void getDebugTrigerPrintf_0x137c2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugTrigerPrintf(m, c, r); }
void a6ad::getDebugHorseInsurance(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c2f8u); e.si(2, nb::getDebugHorseInsurance()); }
void getDebugHorseInsurance_0x137c2f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorseInsurance(m, c, r); }
void a6ad::getDebugHorsePathVirtual(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c300u); e.si(2, nb::getDebugHorsePathVirtual()); }
void getDebugHorsePathVirtual_0x137c300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugHorsePathVirtual(m, c, r); }
void a6ad::getDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c308u); e.si(2, nb::getDebugViewDisp()); }
void getDebugViewDisp_0x137c308(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugViewDisp(m, c, r); }
void lift_d1::GetDebugDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c310u); e.si(2, nb::GetDebugDispType()); }
void GetDebugDispType_0x137c310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDebugDispType(m, c, r); }
void a6ad::GetDebugMotionStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c318u); e.si(2, nb::GetDebugMotionStop()); }
void GetDebugMotionStop_0x137c318(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugMotionStop(m, c, r); }
void a6ad::GetDebugScrDataPrintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c320u); e.si(2, nb::GetDebugScrDataPrintf()); }
void GetDebugScrDataPrintf_0x137c320(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugScrDataPrintf(m, c, r); }
void a6ad::GetDebugViewDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c328u); e.si(2, nb::GetDebugViewDisp()); }
void GetDebugViewDisp_0x137c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetDebugViewDisp(m, c, r); }
void lift_d1::ps2__SCRMallocAlign(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c330u); e.si(2, nb::_SCRMallocAlign(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ps2__SCRMallocAlign_0x137c330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRMallocAlign(m, c, r); }
void a11ad::SCRGetTargetPosXZDirOnMyCtrlGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c360u); float r1; e.si(2, nb::SCRGetTargetPosXZDirOnMyCtrlGeo(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRGetTargetPosXZDirOnMyCtrlGeo_0x137c360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRGetTargetPosXZDirOnMyCtrlGeo(m, c, r); }
void a11ad::SCRGetTargetObjXZDirOnMyCtrlGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c518u); float r1; e.si(2, nb::SCRGetTargetObjXZDirOnMyCtrlGeo(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRGetTargetObjXZDirOnMyCtrlGeo_0x137c518(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRGetTargetObjXZDirOnMyCtrlGeo(m, c, r); }
void a9ad::SCRGetXZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c6e8u); e.sf(0, nb::SCRGetXZAngle(e.i(4), e.i(29))); }
void SCRGetXZAngle_0x137c6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetXZAngle(m, c, r); }
void a9ad::SCRGetYZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c708u); e.sf(0, nb::SCRGetYZAngle(e.i(4), e.i(29))); }
void SCRGetYZAngle_0x137c708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetYZAngle(m, c, r); }
void a7ad::SCRCharaTurn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c728u); float r1; e.si(2, nb::SCRCharaTurn(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaTurn_0x137c728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaTurn(m, c, r); }
void a7ad::SCRPlayableCharaTurnDirectInput(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7c0u); e.si(2, nb::SCRPlayableCharaTurnDirectInput(e.i(4), e.f(12))); }
void SCRPlayableCharaTurnDirectInput_0x137c7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRPlayableCharaTurnDirectInput(m, c, r); }
void a7ad::SCRCharaAccel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c7f8u); float r1; e.si(2, nb::SCRCharaAccel(e.i(4), e.i(5), e.f(12), r1)); e.sf(0, r1); }
void SCRCharaAccel_0x137c7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaAccel(m, c, r); }
void lift_d1::SCRCharaDead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c888u); e.si(2, nb::SCRCharaDead(e.i(4))); }
void SCRCharaDead_0x137c888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRCharaDead(m, c, r); }
void a7ad::SCRCharaStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8b8u); e.si(2, nb::SCRCharaStand(e.i(4))); }
void SCRCharaStand_0x137c8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRCharaStand(m, c, r); }
void lift_d1::SCRGetCharNodePos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c8e8u); float r1; e.si(2, nb::SCRGetCharNodePos(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void SCRGetCharNodePos_0x137c8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetCharNodePos(m, c, r); }
void lift_d1::SCRGetRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c918u); e.sl(2, nb::SCRGetRoot(e.i(4), e.i(5), e.i(29))); }
void SCRGetRoot_0x137c918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetRoot(m, c, r); }
void a7ad::SCRGetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c950u); e.si(2, nb::SCRGetDir(e.i(4), e.i(5))); }
void SCRGetDir_0x137c950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRGetDir(m, c, r); }
void a9ad::SCRGetAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137c9b8u); e.sf(0, nb::SCRGetAngle(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SCRGetAngle_0x137c9b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::SCRGetAngle(m, c, r); }
void lift_d1::SCRGetLocalDirZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ca88u); e.sl(2, nb::SCRGetLocalDirZ(e.i(4), e.i(5), e.i(29))); }
void SCRGetLocalDirZ_0x137ca88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetLocalDirZ(m, c, r); }
void SCRRequestMotionDirect_0x137caa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137caa0u); e.sl(2, nb::SCRRequestMotionDirect(e.i(2), e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRSetRootScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cad0u); e.si(2, nb::SCRSetRootScaleRatio(e.i(4), e.f(12))); }
void SCRSetRootScaleRatio_0x137cad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetRootScaleRatio(m, c, r); }
void lift_d1::SCRSetCharaRootTurnScaleRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb08u); e.si(2, nb::SCRSetCharaRootTurnScaleRatio(e.i(4), e.f(12))); }
void SCRSetCharaRootTurnScaleRatio_0x137cb08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetCharaRootTurnScaleRatio(m, c, r); }
void lift_d1::ps2__SCRPlayLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cb40u); nb::_SCRPlayLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void ps2__SCRPlayLWS_0x137cb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRPlayLWS(m, c, r); }
void lift_d1::ps2__SCRSetupLWSWithTargetNodeParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cbe8u); float r1; e.si(2, nb::_SCRSetupLWSWithTargetNodeParent(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWSWithTargetNodeParent_0x137cbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSWithTargetNodeParent(m, c, r); }
void lift_d1::ps2__SCRSetupLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cca0u); float r1; e.si(2, nb::_SCRSetupLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWS_0x137cca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWS(m, c, r); }
void lift_d1::ps2__SCRSetupLWSIgnorePauseSetStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ccf8u); e.si(2, nb::_SCRSetupLWSIgnorePauseSetStackSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void ps2__SCRSetupLWSIgnorePauseSetStackSize_0x137ccf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSIgnorePauseSetStackSize(m, c, r); }
void ps2__SCRSetupLWSIgnorePause_0x137cd58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cd58u); e.si(2, nb::_SCRSetupLWSIgnorePause(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void lift_d1::ps2__SCRSetupLWSSetScriptSetStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cdb8u); float r1; e.si(2, nb::_SCRSetupLWSSetScriptSetStackSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRSetupLWSSetScriptSetStackSize_0x137cdb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRSetupLWSSetScriptSetStackSize(m, c, r); }
void lift_d1::ps2__SCRStartLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ce10u); e.si(2, nb::_SCRStartLWS(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ps2__SCRStartLWS_0x137ce10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartLWS(m, c, r); }
void lift_d1::ps2__SCRStartLWSIgnorePause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cea8u); e.sf(0, nb::_SCRStartLWSIgnorePause(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.i(29))); }
void ps2__SCRStartLWSIgnorePause_0x137cea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartLWSIgnorePause(m, c, r); }
void SCRSetLWSGeometryWithNoParentChange_0x137cf40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cf40u); float r1; e.si(2, nb::SCRSetLWSGeometryWithNoParentChange(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SCRSetLWSGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137cfc8u); float r1; e.si(2, nb::SCRSetLWSGeometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SCRSetLWSGeometry_0x137cfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRSetLWSGeometry(m, c, r); }
void lift_d1::SCRGetCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d110u); float r1; e.si(2, nb::SCRGetCollision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SCRGetCollision_0x137d110(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRGetCollision(m, c, r); }
void lift_d1::ps2__SCRGetCollisionTwoBoneRay3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d238u); e.si(2, nb::_SCRGetCollisionTwoBoneRay3D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void ps2__SCRGetCollisionTwoBoneRay3D_0x137d238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRGetCollisionTwoBoneRay3D(m, c, r); }
void ps2__SCRGetCharaCollision_0x137d3b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d3b8u); e.si(2, nb::_SCRGetCharaCollision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void a7ad::ps2__SCRRequestDamageReaction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d520u); float r1; e.sl(2, nb::_SCRRequestDamageReaction(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRRequestDamageReaction_0x137d520(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::ps2__SCRRequestDamageReaction(m, c, r); }
void SCRCreateScriptCharObj_0x137d6c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d6c0u); e.si(2, nb::SCRCreateScriptCharObj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::SCRDeleteAllActiveScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137d768u); float r1; e.si(2, nb::SCRDeleteAllActiveScriptAnimationObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void SCRDeleteAllActiveScriptAnimationObj_0x137d768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDeleteAllActiveScriptAnimationObj(m, c, r); }
void lift_d1::_setRootXYZHPB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137db88u); float r1; e.si(2, nb::_setRootXYZHPB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29), r1)); e.sf(0, r1); }
void _setRootXYZHPB_0x137db88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::_setRootXYZHPB(m, c, r); }
void lift_d1::getexpressiondatapoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137def8u); e.sf(0, nb::getexpressiondatapoint(e.i(4), e.i(5))); }
void getexpressiondatapoint_0x137def8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getexpressiondatapoint(m, c, r); }
void a7ad::setGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137df08u); e.si(2, nb::setGameFlagForGameObj(e.i(4), e.i(29))); }
void setGameFlagForGameObj_0x137df08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setGameFlagForGameObj(m, c, r); }
void a7ad::chkGameFlagForGameObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e020u); e.si(2, nb::chkGameFlagForGameObj(e.i(4), e.i(29))); }
void chkGameFlagForGameObj_0x137e020(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::chkGameFlagForGameObj(m, c, r); }
void lift_d1::bootTexAlphaAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e138u); e.si(2, nb::bootTexAlphaAnim(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void bootTexAlphaAnim_0x137e138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bootTexAlphaAnim(m, c, r); }
void lift_d1::nico_weaponUpdateGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e198u); nb::nico_weaponUpdateGeometry(e.i(4), e.i(29)); }
void nico_weaponUpdateGeometry_0x137e198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_weaponUpdateGeometry(m, c, r); }
void a6ad::getBosstatusDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e238u); e.si(2, nb::getBosstatusDispMode()); }
void getBosstatusDispMode_0x137e238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBosstatusDispMode(m, c, r); }
void lift_d1::gamecore_sub_0137E248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e248u); float r1; e.si(2, nb::gamecore_sub_0137E248(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0137E248_0x137e248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137E248(m, c, r); }
void a6ad::getBoneCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2a8u); e.si(2, nb::getBoneCollisionDebugMode()); }
void getBoneCollisionDebugMode_0x137e2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBoneCollisionDebugMode(m, c, r); }
void SCRSetScriptKeyToWallObject_0x137e2b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e2b8u); e.sl(2, nb::SCRSetScriptKeyToWallObject(e.i(4), e.i(5), e.i(29))); }
void nico_optBoneParentScaleUpdateScript_0x137e378(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e378u); nb::nico_optBoneParentScaleUpdateScript(e.i(29)); }
void lift_d1::nico_updatescript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e458u); nb::nico_updatescript(e.i(29)); }
void nico_updatescript_0x137e458(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_updatescript(m, c, r); }
void a7ad::SCRSetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e4d0u); e.si(2, nb::SCRSetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRSetMyOwnGameFlag_0x137e4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRSetMyOwnGameFlag(m, c, r); }
void a7ad::SCRResetMyOwnGameFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e558u); e.si(2, nb::SCRResetMyOwnGameFlag(e.i(4), e.i(29))); }
void SCRResetMyOwnGameFlag_0x137e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRResetMyOwnGameFlag(m, c, r); }
void a6ad::SCRResetCharacterObj4DDynamicsInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e5e0u); e.si(2, nb::SCRResetCharacterObj4DDynamicsInfo(e.i(4))); }
void SCRResetCharacterObj4DDynamicsInfo_0x137e5e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRResetCharacterObj4DDynamicsInfo(m, c, r); }
void nico_demoCharaScaleSync_0x137e600(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e600u); nb::nico_demoCharaScaleSync(e.i(29)); }
void lift_d1::nico_parentSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e648u); nb::nico_parentSync(e.i(29)); }
void nico_parentSync_0x137e648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_parentSync(m, c, r); }
void gamecore_sub_0137E6B8_0x137e6b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6b8u); e.si(2, nb::gamecore_sub_0137E6B8(e.i(4), e.i(29))); }
void lift_d1::controllerAlertScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e6d0u); nb::controllerAlertScript(e.i(29)); }
void controllerAlertScript_0x137e6d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertScript(m, c, r); }
void lift_d1::controllerAlertDisable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e828u); e.si(2, nb::controllerAlertDisable(e.i(4))); }
void controllerAlertDisable_0x137e828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::controllerAlertDisable(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e868u); e.si(2, nb::NICO_is_quake_attack_hit(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_0x137e868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit(m, c, r); }
void lift_d1::NICO_is_quake_attack_hit_except_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e898u); e.si(2, nb::NICO_is_quake_attack_hit_except_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_except_boss_0x137e898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NICO_is_quake_attack_hit_except_boss(m, c, r); }
void a7ad::NICO_is_quake_attack_hit_only_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e8e0u); e.si(2, nb::NICO_is_quake_attack_hit_only_boss(e.i(4), e.i(29))); }
void NICO_is_quake_attack_hit_only_boss_0x137e8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_quake_attack_hit_only_boss(m, c, r); }
void a7ad::NICO_is_hit_except_underwater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e928u); e.si(2, nb::NICO_is_hit_except_underwater(e.i(4))); }
void NICO_is_hit_except_underwater_0x137e928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater(m, c, r); }
void a7ad::NICO_is_hit_except_underwater_or_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e978u); e.si(2, nb::NICO_is_hit_except_underwater_or_boss(e.i(4))); }
void NICO_is_hit_except_underwater_or_boss_0x137e978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::NICO_is_hit_except_underwater_or_boss(m, c, r); }
void lift_d1::is_LwsOrientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137e9f0u); e.si(2, nb::is_LwsOrientObj(e.i(4))); }
void is_LwsOrientObj_0x137e9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_LwsOrientObj(m, c, r); }
void lift_d1::gamecore_sub_0137EA00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137ea00u); nb::gamecore_sub_0137EA00(e.i(4)); }
void gamecore_sub_0137EA00_0x137ea00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137EA00(m, c, r); }
void lift_d1::gamecore_sub_0137EB38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137eb38u); float r1; e.si(2, nb::gamecore_sub_0137EB38(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0137EB38_0x137eb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137EB38(m, c, r); }
void lift_d1::gamecore_sub_0137EEE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137eee8u); nb::gamecore_sub_0137EEE8(e.i(4), e.i(29)); }
void gamecore_sub_0137EEE8_0x137eee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137EEE8(m, c, r); }
void lift_d1::gamecore_sub_0137F288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137f288u); nb::gamecore_sub_0137F288(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0137F288_0x137f288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137F288(m, c, r); }
void lift_d1::gamecore_sub_0137F508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137f508u); nb::gamecore_sub_0137F508(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0137F508_0x137f508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137F508(m, c, r); }
void lift_d1::gamecore_sub_0137FD70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x137fd70u); nb::gamecore_sub_0137FD70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0137FD70_0x137fd70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0137FD70(m, c, r); }
void lift_d1::gamecore_sub_01380018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380018u); nb::gamecore_sub_01380018(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380018_0x1380018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380018(m, c, r); }
void lift_d1::gamecore_sub_013803B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13803b0u); nb::gamecore_sub_013803B0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013803B0_0x13803b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013803B0(m, c, r); }
void lift_d1::gamecore_sub_01380900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380900u); nb::gamecore_sub_01380900(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380900_0x1380900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380900(m, c, r); }
void lift_d1::gamecore_sub_01380D78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1380d78u); nb::gamecore_sub_01380D78(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01380D78_0x1380d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01380D78(m, c, r); }
void lift_d1::gamecore_sub_013810A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13810a8u); nb::gamecore_sub_013810A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013810A8_0x13810a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013810A8(m, c, r); }
void lift_d1::gamecore_sub_013813A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13813a0u); nb::gamecore_sub_013813A0(e.i(4), e.i(29)); }
void gamecore_sub_013813A0_0x13813a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013813A0(m, c, r); }
void lift_d1::gamecore_sub_01381820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381820u); nb::gamecore_sub_01381820(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_01381820_0x1381820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381820(m, c, r); }
void lift_d1::gamecore_sub_01381AA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381aa8u); nb::gamecore_sub_01381AA8(e.i(4)); }
void gamecore_sub_01381AA8_0x1381aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381AA8(m, c, r); }
void lift_d1::gamecore_sub_01381BB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1381bb8u); nb::gamecore_sub_01381BB8(e.i(4), e.i(29)); }
void gamecore_sub_01381BB8_0x1381bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01381BB8(m, c, r); }
#endif
