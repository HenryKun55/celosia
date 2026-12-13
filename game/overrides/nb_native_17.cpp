// nb_native_17.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010EDAE8 (0x10edae8)
void manager_sub_010EDAE8(gptr<S4356> p1, gptr<S4357> p2, gptr<S4358> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    int32_t n1{};
    uint64_t w1{};
    lib::memset(fr + 16, 0, 16);
    x1 = p2->f32_0058;
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<float>(fr + 24) = (fin(x1) + 1.0f) * 0.5f;
    at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
    slot::iosAbsVector(fr + 16, (uint32_t)p2 + 64, xd, nd, 0x10edb70u);
    x2 = at<float>(fr + 24);
    if (fin(at<float>(fr + 16)) >= 0.0009999999f)
    {
        x3 = at<float>(fr + 20);
        if (fin(x2) >= 0.0009999999f && fin(x3) >= 0.0009999999f)
        {
            n1 = fr + 32;
            goto L_10edbb8;
        }
    }
    p4 = fr;
    x4 = at<float>(p4 + 4);
    x5 = at<float>(p4 + 8);
    x6 = at<float>(p4 + 12);
    p5 = fr + 16;
    x7 = at<float>(p5 + 4);
    x8 = at<float>(p5 + 8);
    p1->f32_0000 = vumul(fin(at<float>(p4)), fin(at<float>(p5)));
    p1->f32_0004 = vumul(fin(x4), fin(x7));
    p1->f32_0008 = vumul(fin(x5), fin(x8));
    p1->f32_000c = x6;
    n1 = fr + 32;
L_10edbb8:;
    slot::iosGetScaleInverseVector(n1, fr + 16, xd, nd, 0x10edbc4u);
    x9 = p3->f32_0004;
    x10 = p3->f32_0008;
    x11 = p3->f32_000c;
    x12 = at<float>(n1 + 4);
    x13 = at<float>(n1 + 8);
    p1->f32_0000 = vumul(fin(p3->f32_0000), fin(at<float>(n1)));
    p1->f32_0004 = vumul(fin(x9), fin(x12));
    p1->f32_0008 = vumul(fin(x10), fin(x13));
    p1->f32_000c = x11;
    x14 = p1->f32_0004;
    x15 = p1->f32_0008;
    x16 = p1->f32_000c;
    p6 = fr;
    x17 = at<float>(p6 + 4);
    x18 = at<float>(p6 + 8);
    p1->f32_0000 = vusub(fin(p1->f32_0000), fin(at<float>(p6)));
    p1->f32_0004 = vusub(fin(x14), fin(x17));
    p1->f32_0008 = vusub(fin(x15), fin(x18));
    p1->f32_000c = x16;
    x19 = p1->f32_0004;
    if (fin(x19) < 0.0f)
        x19 = -x19;
    x20 = fin(x19);
    if (0.0009999999f < x20)
    {
        x21 = fdiv(1.0f, x20);
        if (x21 < 1.0f)
        {
            x22 = p1->f32_0004;
            x23 = p1->f32_0008;
            x24 = p1->f32_000c;
            x25 = g::f32_001e0f94;
            x26 = g::f32_001e0f98;
            x27 = vusub(1.0f, x21);
            p1->f32_0000 = vuadd(vumul(fin(p1->f32_0000), x21), vumul(fin(g::f32_001e0f90), x27));
            p1->f32_0004 = vuadd(vumul(fin(x22), x21), vumul(fin(x25), x27));
            p1->f32_0008 = vuadd(vumul(fin(x23), x21), vumul(fin(x26), x27));
            p1->f32_000c = x24;
        }
    }
    x28 = p1->f32_0004;
    x29 = p1->f32_0008;
    x30 = p1->f32_000c;
    p7 = fr;
    x31 = at<float>(p7 + 4);
    x32 = at<float>(p7 + 8);
    p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p7)));
    p1->f32_0004 = vuadd(fin(x28), fin(x31));
    p1->f32_0008 = vuadd(fin(x29), fin(x32));
    p1->f32_000c = x30;
    at<q128>(fr + 64) = p1->q_0000;
    at<int32_t>(fr + 68) = 0;
    x33 = fin(at<float>(fr + 64));
    x34 = fin(at<float>(fr + 68));
    x35 = fin(at<float>(fr + 72));
    x36 = at<float>(fr + 76);
    x37 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x33, x33)), vumul(1.0f, vumul(x34, x34))), vumul(1.0f, vumul(x35, x35))));
    at<float>(fr + 48) = vumul(x33, x37);
    at<float>(fr + 52) = vumul(x34, x37);
    at<float>(fr + 56) = vumul(x35, x37);
    at<float>(fr + 60) = x36;
    x38 = fin(at<float>(fr + 64));
    x39 = fin(at<float>(fr + 68));
    x40 = fin(at<float>(fr + 72));
    x41 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x38, x38)), vumul(1.0f, vumul(x39, x39))), vumul(1.0f, vumul(x40, x40))));
    x42 = p2->f32_0058;
    x43 = fin(x42);
    if (1.0f >= x41)
    {
        if (x41 >= x43)
        {
            x42 = x41;
            goto L_10edd10;
        }
        x44 = at<float>(fr + 52);
        x45 = at<float>(fr + 56);
        x46 = at<float>(fr + 60);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 48)), x43);
        at<float>(fr + 68) = vumul(fin(x44), x43);
        at<float>(fr + 72) = vumul(fin(x45), x43);
        at<float>(fr + 76) = vumul(fin(x46), x43);
    }
    else
    {
        at<q128>(fr + 64) = at<q128>(fr + 48);
        x42 = 1.0f;
    }
L_10edd10:;
    x47 = fin(x42);
    p8 = fr + 48;
    x48 = at<float>(p8);
    x49 = g::f32_001e0fc0;
    x50 = vuadd(0.0f, 1.0f);
    x51 = vumul(fin(at<float>(p8 + 4)), fin(g::f32_001e0fc4));
    x52 = vumul(fin(at<float>(p8 + 8)), fin(g::f32_001e0fc8));
    w1 = (uint64_t)(uint32_t)asint(x52) | sx64(asint(g::f32_001e0fcc)) << 32;
    x53 = fin(p2->f32_0054) * 0.5f;
    vu.hset(2, w1);
    slot::iosGetCosf(x53, x54, nd, 0x10edd50u);
    x55 = fin(x54);
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x48), fin(x49))), vumul(x50, x51)), vumul(x50, x52))) | 0))) >= x55)
        x56 = at<float>(fr + 64);
    else
    {
        slot::iosGetSinf(x53, x57, nd, 0x10edd68u);
        x58 = fin(x57);
        x59 = fin(at<float>(fr + 64)) >= 0.0f ? x47 * x58 : fin(-x42) * x58;
        at<float>(fr + 64) = x59;
        at<float>(fr + 72) = x47 * x55;
        x56 = at<float>(fr + 64);
    }
    x60 = at<float>(fr + 72);
    p1->f32_0000 = x56;
    p1->f32_0008 = x60;
    x61 = p1->f32_0004;
    x62 = p1->f32_0008;
    x63 = p1->f32_000c;
    p9 = fr + 16;
    x64 = at<float>(p9 + 4);
    x65 = at<float>(p9 + 8);
    p1->f32_0000 = vumul(fin(p1->f32_0000), fin(at<float>(p9)));
    p1->f32_0004 = vumul(fin(x61), fin(x64));
    p1->f32_0008 = vumul(fin(x62), fin(x65));
    p1->f32_000c = x63;
    vu.hset(2, w1);
}

// manager_sub_010EDDE8 (0x10edde8)
void manager_sub_010EDDE8(gptr<S4359> p1, gptr<S4360> p2, gptr<S4361> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, xd{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{};
    int32_t n1{}, n2{};
    uint32_t p4{}, nd{}, p5{}, p6{}, p7{}, p8{};
    uint64_t w2{};
    q128 q1{}, q2{};
    x1 = p2->f32_0040;
    x2 = p2->f32_0044;
    x3 = p2->f32_0048;
    at<int32_t>(fr + 44) = 0;
    at<float>(fr + 32) = fdiv(1.0f, fin(x1));
    at<float>(fr + 36) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<float>(fr + 40) = fdiv(1.0f, fin(x3));
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    x4 = p3->f32_0004;
    x5 = p3->f32_0008;
    x6 = p3->f32_000c;
    x7 = at<float>(fr + 20);
    x8 = at<float>(fr + 24);
    at<float>(fr) = vumul(fin(p3->f32_0000), fin(at<float>(fr + 16)));
    at<float>(fr + 4) = vumul(fin(x4), fin(x7));
    at<float>(fr + 8) = vumul(fin(x5), fin(x8));
    at<float>(fr + 12) = x6;
    x9 = fin(at<float>(fr));
    x10 = fin(at<float>(fr + 4));
    x11 = fin(at<float>(fr + 8));
    x12 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
    x13 = fdiv(1.0f, x12);
    x14 = at<float>(fr + 4);
    x15 = at<float>(fr + 8);
    x16 = at<float>(fr + 12);
    at<float>(fr + 32) = vumul(fin(at<float>(fr)), x13);
    at<float>(fr + 36) = vumul(fin(x14), x13);
    at<float>(fr + 40) = vumul(fin(x15), x13);
    at<float>(fr + 44) = x16;
    if (1.0f > x12)
    {
        x17 = p2->f32_0058;
        x18 = fin(x17);
        if (x12 > x18)
        {
            n1 = 0;
            goto L_10edf24;
        }
        x19 = at<float>(fr + 36);
        x20 = at<float>(fr + 40);
        x21 = at<float>(fr + 44);
        at<float>(fr) = vumul(fin(at<float>(fr + 32)), x18);
        at<float>(fr + 4) = vumul(fin(x19), x18);
        at<float>(fr + 8) = vumul(fin(x20), x18);
        at<float>(fr + 12) = x21;
    }
    else
    {
        at<q128>(fr) = at<q128>(fr + 32);
        x17 = 1.0f;
    }
    x12 = x17;
    n1 = 1;
L_10edf24:;
    p4 = fr + 32;
    x22 = vuadd(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(p4 + 4)), fin(g::f32_001e0fc4));
    x24 = vumul(fin(at<float>(p4 + 8)), fin(g::f32_001e0fc8));
    w2 = (uint64_t)(uint32_t)asint(x24) | sx64(asint(g::f32_001e0fcc)) << 32;
    x25 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(g::f32_001e0fc0))), vumul(x22, x23)), vumul(x22, x24))) | 0)));
    x26 = fin(p2->f32_0054) * 0.5f;
    vu.hset(2, w2);
    slot::iosGetCosf(x26, x27, nd, 0x10edf64u);
    if (x25 < fin(x27))
    {
        n2 = (int16_t)toint(fdiv(x26 * 32768.0f, 3.1415925f));
        if (x25 > -0.9999f)
        {
            q1 = at<q128>(fr + 32);
            at<q128>(fr + 80) = q1;
            at<int32_t>(fr + 88) = 0;
            x28 = fin(at<float>(fr + 80));
            x29 = fin(at<float>(fr + 84));
            x30 = fin(at<float>(fr + 88));
            x31 = at<float>(fr + 92);
            x32 = vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30)));
            x33 = vursqrt(1.0f, x32);
            at<float>(fr + 80) = vumul(x28, x33);
            at<float>(fr + 84) = vumul(x29, x33);
            at<float>(fr + 88) = vumul(x30, x33);
            at<float>(fr + 92) = x31;
            x34 = fin(g::f32_001e0fc0);
            x35 = fin(g::f32_001e0fc4);
            x36 = fin(g::f32_001e0fc8);
            x37 = fin(at<float>(fr + 80));
            x38 = fin(at<float>(fr + 84));
            x39 = fin(at<float>(fr + 88));
            at<float>(fr + 64) = vusub(vumul(x35, x39), vumul(x38, x36));
            at<float>(fr + 68) = vusub(vumul(x36, x37), vumul(x39, x34));
            at<float>(fr + 72) = vusub(vumul(x34, x38), vumul(x37, x35));
            at<float>(fr + 76) = vusub(x32, x32);
            vu.hset(3, q1.hi);
            slot::SetQuaternionByAxisRotateV(fr + 48, (int16_t)(0 - n2), fr + 64, fr, xd, nd, 0x10ee040u);
            w1 = q1.hi;
        }
        else
            slot::SetQuaternionByAxisRotateV(fr + 48, n2, g::a_001e0fb0, fr, xd, nd, 0x10edfccu);
        g::f32_0118cae8 = x12;
        x40 = fin(g::f32_0118cae0);
        x41 = fin(g::f32_0118cae4);
        x42 = fin(g::f32_0118cae8);
        x43 = fin(g::f32_0118caec);
        x44 = vuadd(0.0f, 1.0f);
        x45 = vuadd(0.0f, 1.0f);
        x46 = vuadd(0.0f, 1.0f);
        p5 = fr + 48;
        x47 = fin(at<float>(p5 + 12));
        x48 = vumul(fin(at<float>(p5 + 4)), x46);
        x49 = vumul(fin(at<float>(p5 + 8)), x44);
        x50 = vumul(fin(at<float>(p5)), x45);
        x51 = vuadd(x48, vumul(0.0f, 0.0f));
        x52 = vuadd(x49, vumul(0.0f, 0.0f));
        x53 = vuadd(x50, vumul(0.0f, 0.0f));
        x54 = vuadd(x48, vumul(x51, x44));
        x55 = vuadd(x49, vumul(x52, x45));
        x56 = vuadd(x50, vumul(x53, x46));
        x57 = vumul(x51, x54);
        x58 = vumul(x52, x55);
        x59 = vumul(x53, x56);
        x60 = vumul(x52, x56);
        x61 = vumul(x53, x54);
        x62 = vumul(x51, x55);
        p6 = fr;
        at<float>(p6) = vuadd(vuadd(vuadd(vumul(vusub(x44, vuadd(vumul(x58, x46), vumul(x57, x44))), x40), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x47)), x46), vumul(0.0f, 0.0f)), x41)), vumul(vusub(x60, vumul(x54, x47)), x42)), vumul(0.0f, x43));
        at<float>(p6 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x61, vumul(x55, x47)), x40), vumul(vusub(x45, vuadd(vumul(x59, x44), vumul(x58, x45))), x41)), vumul(vuadd(vumul(vuadd(x62, vumul(x56, x47)), x44), vumul(0.0f, 0.0f)), x42)), vumul(0.0f, x43));
        at<float>(p6 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x60, vumul(x54, x47)), x45), vumul(0.0f, 0.0f)), x40), vumul(vusub(x62, vumul(x56, x47)), x41)), vumul(vusub(x46, vuadd(vumul(x57, x45), vumul(x59, x46))), x42)), vumul(0.0f, x43));
        at<float>(p6 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x40), vumul(0.0f, x41)), vumul(0.0f, x42)), vumul(1.0f, x43));
        n1 = 1;
    }
    if (n1 == 0)
    {
        q2 = p3->q_0000;
        p1->q_0000 = q2;
        w2 = q2.hi;
    }
    else
    {
        p7 = fr;
        x63 = at<float>(p7 + 4);
        x64 = at<float>(p7 + 8);
        x65 = at<float>(p7 + 12);
        p8 = (uint32_t)p2 + 64;
        x66 = at<float>(p8 + 4);
        x67 = at<float>(p8 + 8);
        p1->f32_0000 = vumul(fin(at<float>(p7)), fin(at<float>(p8)));
        p1->f32_0004 = vumul(fin(x63), fin(x66));
        p1->f32_0008 = vumul(fin(x64), fin(x67));
        p1->f32_000c = x65;
        p1->f32_000c = 1.0f;
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
}

// ClipJudgeVolumeInfo (0x10ee128)
float ClipJudgeVolumeInfo(gptr<S4362> p1, gptr<S4353> p2, gptr<S1724> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    const int32_t n1 = CheckPositionInsideOfJudgeVolumeInfo(p2, p3, fr);
    uint64_t w1 = vu.hget(8);
    uint64_t w2 = vu.hget(9);
    uint64_t w3 = vu.hget(10);
    uint64_t w4 = vu.hget(11);
    uint64_t w5 = vu.hget(12);
    uint64_t w6 = vu.hget(13);
    uint64_t w7 = vu.hget(14);
    uint64_t w8 = vu.hget(15);
    if (n1 == 0)
    {
        const float x3 = vuadd(0.0f, 1.0f);
        const float x4 = vuadd(0.0f, 1.0f);
        const float x5 = vuadd(0.0f, 1.0f);
        const float x6 = fin(p2->f32_001c);
        const float x7 = vumul(fin(p2->f32_0014), x5);
        const float x8 = vumul(fin(p2->f32_0018), x3);
        const float x9 = vumul(fin(p2->f32_0010), x4);
        const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
        const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
        const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
        const float x13 = vuadd(x7, vumul(x10, x3));
        const float x14 = vuadd(x8, vumul(x11, x4));
        const float x15 = vuadd(x9, vumul(x12, x5));
        const float x16 = vumul(x10, x13);
        const float x17 = vumul(x11, x14);
        const float x18 = vumul(x12, x15);
        const float x19 = vumul(x11, x15);
        const float x20 = vumul(x12, x13);
        const float x21 = vumul(x10, x14);
        at<float>(fr + 16) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
        at<float>(fr + 20) = vusub(x20, vumul(x14, x6));
        at<float>(fr + 24) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
        at<float>(fr + 36) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
        at<float>(fr + 40) = vusub(x21, vumul(x15, x6));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vusub(x19, vumul(x13, x6));
        at<float>(fr + 52) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
        at<float>(fr + 56) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
        at<float>(fr + 60) = 0.0f;
        const float x22 = p2->f32_0004;
        const float x23 = p2->f32_0008;
        at<float>(fr + 64) = p2->f32_0000;
        at<float>(fr + 68) = x22;
        at<float>(fr + 72) = x23;
        at<float>(fr + 76) = 1.0f;
        const float x24 = vusub(0.0f, 1.0f);
        const float x25 = vumul(fin(at<float>(fr + 64)), x24);
        const float x26 = vumul(fin(at<float>(fr + 68)), x24);
        const float x27 = vumul(fin(at<float>(fr + 72)), x24);
        x1 = vusub(x2, x2);
        q128 q2 = at<q128>(fr + 16);
        q128 q3 = at<q128>(fr + 32);
        q128 q4 = at<q128>(fr + 48);
        const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
        w5 = q2.lo >> 32 | q3.lo >> 32 << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
        w6 = q2.hi >> 32 | q3.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q4.lo | w9 << 32;
        w2 = q4.lo >> 32 | w9 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q4.hi | w10 << 32;
        w4 = q4.hi >> 32 | w10 >> 32 << 32;
        const float x28 = asfloat((uint32_t)w11);
        const float x29 = asfloat((uint32_t)(w11 >> 32));
        const float x30 = asfloat((uint32_t)w1);
        const float x31 = asfloat((uint32_t)(w1 >> 32));
        const float x32 = asfloat((uint32_t)w5);
        const float x33 = asfloat((uint32_t)(w5 >> 32));
        const float x34 = asfloat((uint32_t)w2);
        const float x35 = asfloat((uint32_t)(w2 >> 32));
        const float x36 = asfloat((uint32_t)w12);
        const float x37 = asfloat((uint32_t)(w12 >> 32));
        const float x38 = asfloat((uint32_t)w3);
        const float x39 = asfloat((uint32_t)(w3 >> 32));
        const float x40 = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x35), x26)), vumul(fin(x39), x27)), vumul(1.0f, x1));
        at<float>(fr + 80) = x28;
        at<float>(fr + 84) = x29;
        at<float>(fr + 88) = x30;
        at<float>(fr + 92) = x31;
        at<float>(fr + 96) = x32;
        at<float>(fr + 100) = x33;
        at<float>(fr + 104) = x34;
        at<float>(fr + 108) = x35;
        at<float>(fr + 112) = x36;
        at<float>(fr + 116) = x37;
        at<float>(fr + 120) = x38;
        at<float>(fr + 124) = x39;
        at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(x28), x25), vumul(fin(x32), x26)), vumul(fin(x36), x27)), vumul(0.0f, x1));
        at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x33), x26)), vumul(fin(x37), x27)), vumul(0.0f, x1));
        at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x34), x26)), vumul(fin(x38), x27)), vumul(0.0f, x1));
        at<float>(fr + 140) = vuadd(vusub(x40, x40), 1.0f);
        const float x41 = fin(p3->f32_0000);
        const float x42 = fin(p3->f32_0004);
        const float x43 = fin(p3->f32_0008);
        const float x44 = fin(p3->f32_000c);
        const float x45 = at<float>(fr + 84);
        const float x46 = at<float>(fr + 88);
        const float x47 = at<float>(fr + 92);
        const float x48 = at<float>(fr + 100);
        const float x49 = at<float>(fr + 104);
        const float x50 = at<float>(fr + 108);
        const float x51 = at<float>(fr + 116);
        const float x52 = at<float>(fr + 120);
        const float x53 = at<float>(fr + 124);
        const float x54 = at<float>(fr + 132);
        const float x55 = at<float>(fr + 136);
        const float x56 = at<float>(fr + 140);
        at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x41), vumul(fin(at<float>(fr + 96)), x42)), vumul(fin(at<float>(fr + 112)), x43)), vumul(fin(at<float>(fr + 128)), x44));
        at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
        at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
        at<float>(fr + 156) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
        const int32_t n2 = p2->i32_0050;
        if (n2 == 1)
        {
            vu.hset(8, w1);
            vu.hset(9, w2);
            vu.hset(10, w3);
            vu.hset(11, w4);
            vu.hset(12, w5);
            vu.hset(13, w6);
            vu.hset(14, w2);
            vu.hset(15, w4);
            manager_sub_010EDDE8(fr + 144, p2, fr + 144, fr);
            w7 = w2;
            w8 = w4;
        }
        else if (n2 >= 2)
        {
            if (n2 == 2)
            {
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w2);
                vu.hset(15, w4);
                uint32_t nd{};
                float xd{};
                slot::iosAbsVector(fr + 160, (uint32_t)p2 + 64, xd, nd, 0x10ee318u);
                uint32_t n3 = 0;
                int32_t n4 = 0;
                for (;;)
                {
                    float x57 = at<float>(n3 + (fr + 144));
                    const float x58 = at<float>(fr + 160 + n3);
                    if (fin(x57) < 0.0f)
                        x57 = -x57;
                    const float x59 = fin(x57);
                    if (0.0009999999f < x59)
                    {
                        const float x60 = fdiv(fin(x58), x59);
                        if (x60 < 1.0f)
                        {
                            const uint32_t p4 = fr + 144;
                            const float x61 = at<float>(p4 + 4);
                            const float x62 = at<float>(p4 + 8);
                            const float x63 = at<float>(p4 + 12);
                            const uint32_t p5 = g::a_001e0f90;
                            const float x64 = at<float>(p5 + 4);
                            const float x65 = at<float>(p5 + 8);
                            const float x66 = vusub(1.0f, x60);
                            const uint32_t p6 = fr + 144;
                            at<float>(p6) = vuadd(vumul(fin(at<float>(p4)), x60), vumul(fin(at<float>(p5)), x66));
                            at<float>(p6 + 4) = vuadd(vumul(fin(x61), x60), vumul(fin(x64), x66));
                            at<float>(p6 + 8) = vuadd(vumul(fin(x62), x60), vumul(fin(x65), x66));
                            at<float>(p6 + 12) = x63;
                        }
                    }
                    if (n4 + 1 >= 3)
                    {
                        w7 = w2;
                        w8 = w4;
                        break;
                    }
                    n3 = n4 + 1 << 2;
                    n4 += 1;
                }
            }
            else
            {
                w7 = w2;
                w8 = w4;
            }
        }
        else if (n2 == 0)
        {
            vu.hset(8, w1);
            vu.hset(9, w2);
            vu.hset(10, w3);
            vu.hset(11, w4);
            vu.hset(12, w5);
            vu.hset(13, w6);
            vu.hset(14, w2);
            vu.hset(15, w4);
            manager_sub_010EDAE8(fr + 144, p2, fr + 144, fr);
            w1 = vu.hget(8);
            w2 = vu.hget(9);
            w3 = vu.hget(10);
            w4 = vu.hget(11);
            w5 = vu.hget(12);
            w6 = vu.hget(13);
            w7 = vu.hget(14);
            w8 = vu.hget(15);
        }
        else
        {
            w7 = w2;
            w8 = w4;
        }
        const uint32_t p7 = fr + 144;
        const float x67 = fin(at<float>(p7));
        const float x68 = fin(at<float>(p7 + 4));
        const float x69 = fin(at<float>(p7 + 8));
        const float x70 = fin(at<float>(p7 + 12));
        const uint32_t p8 = fr + 16;
        const float x71 = at<float>(p8 + 4);
        const float x72 = at<float>(p8 + 8);
        const float x73 = at<float>(p8 + 12);
        const float x74 = at<float>(fr + 36);
        const float x75 = at<float>(fr + 40);
        const float x76 = at<float>(fr + 44);
        const float x77 = at<float>(fr + 52);
        const float x78 = at<float>(fr + 56);
        const float x79 = at<float>(fr + 60);
        const float x80 = at<float>(fr + 68);
        const float x81 = at<float>(fr + 72);
        const float x82 = at<float>(fr + 76);
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p8)), x67), vumul(fin(at<float>(fr + 32)), x68)), vumul(fin(at<float>(fr + 48)), x69)), vumul(fin(at<float>(fr + 64)), x70));
        p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x71), x67), vumul(fin(x74), x68)), vumul(fin(x77), x69)), vumul(fin(x80), x70));
        p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x72), x67), vumul(fin(x75), x68)), vumul(fin(x78), x69)), vumul(fin(x81), x70));
        p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x73), x67), vumul(fin(x76), x68)), vumul(fin(x79), x69)), vumul(fin(x82), x70));
    }
    else
        p1->q_0000 = p3->q_0000;
    const float x83 = p1->f32_000c;
    const uint32_t p9 = fr;
    const float x84 = at<float>(p9 + 12);
    const float x85 = vusub(fin(p1->f32_0000), fin(at<float>(p9)));
    const float x86 = vusub(fin(p1->f32_0004), fin(at<float>(p9 + 4)));
    const float x87 = vusub(fin(p1->f32_0008), fin(at<float>(p9 + 8)));
    const float x88 = vumul(x86, x86);
    const float x89 = vumul(x87, x87);
    vu.set(115, x1);
    vu.hset(2, (uint64_t)(uint32_t)asint(x89) | sx64(asint(vusub(fin(x83), fin(x84)))) << 32);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    return asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x85, x85), x88), x89)) | 0));
}

// GetJudgeVolumeClass (0x10ee418)
int32_t GetJudgeVolumeClass(gptr<S1105> p1)
{
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        p2 = GetScriptAnimationClass(p1);
        n2 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n1 >= 14)
        {
            if (n1 != 22)
            {
                n2 = 0;
                goto L_10ee474;
            }
        }
        else if (n1 != 9)
            return 0;
        n3 = slot::GetCharacterClass(p1, xd, nd, 0x10ee460u);
        n2 = n3 + 672;
    }
L_10ee474:;
    return n2;
}

// InitJudgeVolumeClass (0x10ee480)
float InitJudgeVolumeClass(gptr<S4370> p1, gptr<S4371> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = (uint32_t)p2->p_0000 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    p1->i32_0000 = n8;
    if (n8 == 0)
        p1->i32_0004 = 0;
    else
    {
        uint32_t nd{};
        const int32_t n9 = slot::iosMallocAlign(n1, n8 << 2, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x10ee4f8u);
        p1->i32_0004 = n9;
    }
    const uint32_t n10 = p2->p_0000;
    const int32_t n11 = n10 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n11));
    int32_t n12{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    p1->i32_0008 = n12;
    if (n8 <= 0)
        return x1;
    int32_t n13 = 0;
    int32_t n14 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        tick(8);
        isysInitGroup(n14 + (n13 << 2));
        if (n13 + 1 >= n8)
            return 0.0f;
        n13 += 1;
        n14 = p1->i32_0004;
    }
}

// FlushJudgeVolumeClassImmediate (0x10ee5b0)
void FlushJudgeVolumeClassImmediate(gptr<S4372> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8 = p1->i32_0004;
    int32_t n9 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    if (n9 > 0)
    {
        int32_t n10 = n8;
        for (;;)
        {
            tick(32);
            slot::isysDeleteGroupAllObj(n10, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee5ecu);
            if (n9 - 1 == 0)
                break;
            n9 -= 1;
            n10 = n8 + 4;
            n8 += 4;
        }
        n8 = p1->i32_0004;
    }
    if (n8 == 0)
        return;
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee608u);
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
}

// FlushJudgeVolumeObjImmediate (0x10ee628)
int32_t FlushJudgeVolumeObjImmediate(gptr<S4373> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p2{}, p3{}, nd{};
    float xd{};
    n7 = p1->u8_0008;
    if (n7 == 13)
    {
        tick(8);
        p2 = GetScriptAnimationClass(p1);
        p3 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n7 >= 14)
        {
            if (n7 != 22)
            {
                p3 = 0;
                n8 = p1;
                goto L_10ee694;
            }
        }
        else if (n7 != 9)
        {
            p3 = 0;
            n9 = at<int32_t>(0x4u);
            n8 = p1;
            goto L_10ee698;
        }
        n10 = slot::GetCharacterClass(p1, xd, nd, 0x10ee680u);
        p3 = n10 + 672;
    }
L_10ee694:;
    n9 = at<int32_t>(p3 + 4);
L_10ee698:;
    n11 = at<int32_t>(p3);
    if (n11 > 0)
    {
        n12 = n9;
        for (;;)
        {
            tick(32);
            n13 = slot::isysDeleteGroupAllObj(n12, n8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ee6bcu);
            if (n11 - 1 == 0)
                break;
            n11 -= 1;
            n12 = n9 + 4;
            n9 += 4;
        }
        n9 = at<int32_t>(p3 + 4);
        n11 = n13;
    }
    if (n9 == 0)
        return n11;
    n11 = slot::iosFree(n9, n8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ee6d8u);
    at<int32_t>(p3 + 4) = 0;
    at<int32_t>(p3) = 0;
    return n11;
}

// FlushJudgeVolumeObj (0x10ee700)
void FlushJudgeVolumeObj(gptr<S4374> p1)
{
    const int32_t n1 = p1->u8_0008;
    if (n1 == 13)
    {
        GetScriptAnimationClass(p1);
        return;
    }
    if (n1 >= 14)
    {
        if (n1 != 22)
            return;
    }
    else if (n1 != 9)
        return;
    uint32_t nd{};
    float xd{};
    slot::GetCharacterClass(p1, xd, nd, 0x10ee748u);
}

// GetJudgeVolumeClassWorkSize (0x10ee768)
int32_t GetJudgeVolumeClassWorkSize(gptr<S1114> p1)
{
    const int32_t n1 = (uint32_t)p1->p_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    int32_t n2{};
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n2 == 0)
        return 0;
    return (n2 << 2) + 51;
}

// EntryJudgeVolumeClassObjectGroup (0x10ee7c8)
void EntryJudgeVolumeClassObjectGroup(gptr<S4376> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0004;
    if (n7 == 0)
        return;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n2, n7 + (n1 << 2), 0, 0, n3, n4, n5, n6, fr, xd, nd, 0x10ee7f0u);
}

// CheckPositionInsideOfJudgeVolumeObject (0x10ee850)
int32_t CheckPositionInsideOfJudgeVolumeObject(int32_t n1, gptr<S1105> p1, gptr<S4385> p2, gptr<S1724> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n6{}, n7{}, n8{}, n9{}, n12{}, n13{}, n14{}, n15{}, n16{}, n10{}, n17{}, n18{}, n22{}, n19{}, n20{}, n23{}, n21{};
    uint32_t p4{}, p5{}, nd{}, n11{};
    float xd{};
    n6 = p1->u8_0008;
    if (n6 == 13)
    {
        tick(8);
        p4 = GetScriptAnimationClass(p1);
        p5 = at<int32_t>(p4 + 828);
    }
    else
    {
        if (n6 >= 14)
        {
            if (n6 != 22)
            {
                p5 = 0;
                n7 = p2;
                n8 = p3;
                goto L_10ee8cc;
            }
        }
        else if (n6 != 9)
        {
            p5 = 0;
            n7 = p2;
            n8 = p3;
            goto L_10ee8cc;
        }
        n9 = slot::GetCharacterClass(p1, xd, nd, 0x10ee8b8u);
        p5 = n9 + 672;
    }
L_10ee8cc:;
    if (p5 == 0)
        return 0;
    n11 = p2->i32_0000;
    n12 = at<int32_t>(p5 + 4);
    n13 = n12 == 0 ? int32_t(0) : int32_t(n12 + ((n11 >> 18 & 0xfffu) << 2));
    n14 = slot::isysGroupForFirst(n13, 0, n7, n8, n2, n3, n4, n5, fr, xd, nd, 0x10ee908u);
    n15 = 0;
    for (;;)
    {
        tick(32);
        if (n14 == 0)
        {
            n16 = p3;
            n10 = 0;
            break;
        }
        n15 = at<int32_t>(n14);
        tick(8);
        n17 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n15, p3, fr);
        if (n17 != 0)
        {
            n10 = 1;
            break;
        }
        n18 = slot::isysGroupForNext(n14, xd, nd, 0x10ee918u);
        n14 = n18;
    }
    if (n15 == 0)
        return n10;
    slot::isysGroupForExit(n15, 0, n16, n19, n20, n21, n22, n23, fr, xd, nd, 0x10ee954u);
    return n10;
}

// CheckPositionInsideOfJudgeVolumeObjectByLabel (0x10ee978)
int32_t CheckPositionInsideOfJudgeVolumeObjectByLabel(int32_t n1, gptr<S4386> p1, int32_t n2, gptr<S1724> p2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n25{}, n23{}, n22{};
    uint32_t p3{}, p4{}, nd{};
    float xd{};
    n7 = p1->u8_0008;
    if (n7 == 13)
    {
        tick(8);
        p3 = GetScriptAnimationClass(p1);
        p4 = at<int32_t>(p3 + 828);
    }
    else
    {
        if (n7 >= 14)
        {
            if (n7 != 22)
            {
                p4 = 0;
                n8 = p2;
                goto L_10ee9f4;
            }
        }
        else if (n7 != 9)
        {
            p4 = 0;
            n8 = p2;
            goto L_10ee9f4;
        }
        n9 = slot::GetCharacterClass(p1, xd, nd, 0x10ee9e0u);
        p4 = n9 + 672;
    }
L_10ee9f4:;
    if (p4 == 0)
        n10 = 0;
    else
    {
        n11 = at<int32_t>(p4);
        n12 = at<int32_t>(p4 + 8);
        if (n11 <= 0)
            n13 = 0;
        else
        {
            n14 = 0;
            for (;;)
            {
                tick(32);
                if (n12 == n2)
                {
                    n15 = at<int32_t>(p4 + 4);
                    if (n15 == 0)
                        break;
                    n13 = n15 + (n14 << 2);
                    goto L_10eea4c;
                }
                if (n14 + 1 >= n11)
                    break;
                n12 += 4;
                n14 += 1;
            }
            n13 = 0;
        }
L_10eea4c:;
        if (n13 == 0)
            return 0;
        n16 = slot::isysGroupForFirst(n13, 0, p4, n8, n3, n4, n5, n6, fr, xd, nd, 0x10eea60u);
        n17 = 0;
        for (;;)
        {
            tick(32);
            if (n16 == 0)
            {
                n18 = p2;
                n10 = 0;
                break;
            }
            n17 = at<int32_t>(n16);
            tick(8);
            n19 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n17, p2, fr);
            if (n19 != 0)
            {
                n10 = 1;
                break;
            }
            n20 = slot::isysGroupForNext(n16, xd, nd, 0x10eea70u);
            n16 = n20;
        }
        if (n17 != 0)
            slot::isysGroupForExit(n17, 0, n18, n21, n22, n23, n24, n25, fr, xd, nd, 0x10eeaacu);
    }
    return n10;
}

// GetCenterPositionOfJudgeVolumeInfo (0x10eead0)
uint64_t GetCenterPositionOfJudgeVolumeInfo(uint32_t p1, gptr<S4387> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 64;
    const int32_t n1 = p2->i32_0050;
    uint64_t w2{};
    if (n1 == 0)
    {
        if (!(5.9690256f < fin(p2->f32_0054)) || fin(p2->f32_0058) != 0.0f)
        {
            const float x1 = vuadd(0.0f, 1.0f);
            const float x2 = vuadd(0.0f, 1.0f);
            const float x3 = vuadd(0.0f, 1.0f);
            const float x4 = fin(p2->f32_001c);
            const float x5 = vumul(fin(p2->f32_0014), x3);
            const float x6 = vumul(fin(p2->f32_0018), x1);
            const float x7 = vumul(fin(p2->f32_0010), x2);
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
            const uint32_t p3 = fr;
            at<float>(p3) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
            at<float>(p3 + 4) = vusub(x18, vumul(x12, x4));
            at<float>(p3 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
            at<float>(p3 + 12) = 0.0f;
            at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
            at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
            at<float>(fr + 28) = 0.0f;
            at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
            at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
            at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
            at<float>(fr + 44) = 0.0f;
            const float x20 = p2->f32_0004;
            const float x21 = p2->f32_0008;
            at<float>(fr + 48) = p2->f32_0000;
            at<float>(fr + 52) = x20;
            at<float>(fr + 56) = x21;
            at<float>(fr + 60) = 1.0f;
            at<float>(p1) = 0.0f;
            at<float>(p1 + 4) = 0.0f;
            at<float>(p1 + 8) = 0.0f;
            at<float>(p1 + 12) = 1.0f;
            const float x22 = fin(p2->f32_0048) * 0.5f;
            at<float>(p1 + 8) = fin(p2->f32_0058) * x22 + x22;
            const float x23 = fin(at<float>(p1));
            const float x24 = fin(at<float>(p1 + 4));
            const float x25 = fin(at<float>(p1 + 8));
            const float x26 = fin(at<float>(p1 + 12));
            const uint32_t p4 = fr;
            const float x27 = at<float>(p4 + 4);
            const float x28 = at<float>(p4 + 8);
            const float x29 = at<float>(p4 + 12);
            const float x30 = at<float>(fr + 20);
            const float x31 = at<float>(fr + 24);
            const float x32 = at<float>(fr + 28);
            const float x33 = at<float>(fr + 36);
            const float x34 = at<float>(fr + 40);
            const float x35 = at<float>(fr + 44);
            const float x36 = at<float>(fr + 52);
            const float x37 = at<float>(fr + 56);
            const float x38 = at<float>(fr + 60);
            at<float>(p1) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x23), vumul(fin(at<float>(fr + 16)), x24)), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26));
            at<float>(p1 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
            at<float>(p1 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
            at<float>(p1 + 12) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
            w2 = sx64((uint32_t)p2 + 16);
            vu.hset(2, w1);
            return w2;
        }
        q128 q1 = p2->q_0000;
        w2 = q1.lo;
        w1 = q1.hi;
    }
    else
    {
        if (n1 != 1)
        {
            w2 = 1ull;
            vu.hset(2, w1);
            return w2;
        }
        q128 q2 = p2->q_0000;
        w2 = q2.lo;
        w1 = q2.hi;
    }
    at<q128>(p1) = q128{w2, w1};
    vu.hset(2, w1);
    return w2;
}

// SetJudgeVolumeInfo (0x10eec00)
void SetJudgeVolumeInfo(gptr<S4388> p1, int32_t n1, gptr<S4389> p2, gptr<S4390> p3, gptr<S4391> p4, gptr<S4392> p5, gptr<S4393> p6, float x1, float x2, float x3)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0050 = n1;
    p1->q_0000 = p2->q_0000;
    p1->q_0010 = p3->q_0000;
    p1->q_0040 = p4->q_0000;
    q128 q1 = p5->q_0000;
    p1->q_0020 = q1;
    q128 q2 = p6->q_0000;
    p1->f32_005c = x3;
    p1->q_0030 = q2;
    p1->f32_0054 = x1;
    p1->f32_0058 = x2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// SearchJudgeVolumeByName (0x10eec40)
int32_t SearchJudgeVolumeByName(gptr<S4394> p1, int32_t n1)
{
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    if (n4 > 0)
    {
        uint32_t p4 = n6;
        int32_t n7 = at<int32_t>(n6);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = lib::strcmp(n7, n1);
            if (n9 == 0)
                return n8;
            if (n8 + 1 >= n4)
                break;
            n7 = at<int32_t>(p4 + 4);
            p4 += 4;
            n8 += 1;
        }
    }
    return -1;
}

// UnparentLayoutObj (0x10ef2f0)
int32_t UnparentLayoutObj(int32_t n1, gptr<S4396> p1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10ef314u);
    int32_t n3 = at<int32_t>(p2 + 292);
    if (n3 == 0)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 412);
    if (p3 != 0)
    {
        at<int8_t>(p3 + 140) = 0;
        n3 = at<int32_t>(p2 + 292);
    }
    if (n3 != 0)
    {
        slot::GetGeometryPointerQuatPos(fr, p2 + 192, fr, xd, nd, 0x10ef34cu);
        q128 q1 = at<q128>(fr + 16);
        at<q128>(at<int32_t>(p2 + 308)) = q1;
        if (p1 != 0)
        {
            const uint32_t p4 = at<int32_t>(p2 + 308);
            const float x1 = at<float>(p4 + 4);
            const float x2 = at<float>(p4 + 8);
            const float x3 = at<float>(p4 + 12);
            const float x4 = p1->f32_0004;
            const float x5 = p1->f32_0008;
            at<float>(p4) = vuadd(fin(at<float>(p4)), fin(p1->f32_0000));
            at<float>(p4 + 4) = vuadd(fin(x1), fin(x4));
            at<float>(p4 + 8) = vuadd(fin(x2), fin(x5));
            at<float>(p4 + 12) = x3;
        }
        const uint32_t p5 = at<int32_t>(p2 + 316);
        const uint32_t p6 = fr;
        const float x6 = fin(at<float>(p6));
        const float x7 = fin(at<float>(p6 + 4));
        const float x8 = fin(at<float>(p6 + 8));
        const float x9 = fin(at<float>(p6 + 12));
        const float x10 = fin(at<float>(p2 + 96));
        const float x11 = fin(at<float>(p2 + 100));
        const float x12 = fin(at<float>(p2 + 104));
        const float x13 = fin(at<float>(p2 + 108));
        at<float>(p5) = vuadd(vuadd(vumul(x10, x9), vumul(x6, x13)), vusub(vumul(x11, x8), vumul(x7, x12)));
        at<float>(p5 + 4) = vuadd(vuadd(vumul(x11, x9), vumul(x7, x13)), vusub(vumul(x12, x6), vumul(x8, x10)));
        at<float>(p5 + 8) = vuadd(vuadd(vumul(x12, x9), vumul(x8, x13)), vusub(vumul(x10, x7), vumul(x6, x11)));
        at<float>(p5 + 12) = vusub(vumul(x9, x13), vuadd(vuadd(vumul(x6, x10), vumul(x7, x11)), vumul(x8, x12)));
        if (n2 != 0)
        {
            const uint32_t p7 = at<int32_t>(p2 + 316);
            const float x14 = fin(at<float>(n2));
            const float x15 = fin(at<float>(n2 + 4));
            const float x16 = fin(at<float>(n2 + 8));
            const float x17 = fin(at<float>(n2 + 12));
            const float x18 = vuadd(0.0f, 1.0f);
            const float x19 = vuadd(0.0f, 1.0f);
            const float x20 = vuadd(0.0f, 1.0f);
            const float x21 = fin(at<float>(p7 + 12));
            const float x22 = vumul(fin(at<float>(p7 + 4)), x20);
            const float x23 = vumul(fin(at<float>(p7 + 8)), x18);
            const float x24 = vumul(fin(at<float>(p7)), x19);
            const float x25 = vuadd(x22, vumul(0.0f, 0.0f));
            const float x26 = vuadd(x23, vumul(0.0f, 0.0f));
            const float x27 = vuadd(x24, vumul(0.0f, 0.0f));
            const float x28 = vuadd(x22, vumul(x25, x18));
            const float x29 = vuadd(x23, vumul(x26, x19));
            const float x30 = vuadd(x24, vumul(x27, x20));
            const float x31 = vumul(x25, x28);
            const float x32 = vumul(x26, x29);
            const float x33 = vumul(x27, x30);
            const float x34 = vumul(x26, x30);
            const float x35 = vumul(x27, x28);
            const float x36 = vumul(x25, x29);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x18, vuadd(vumul(x32, x20), vumul(x31, x18))), x14), vumul(vuadd(vumul(vuadd(x35, vumul(x29, x21)), x20), vumul(0.0f, 0.0f)), x15)), vumul(vusub(x34, vumul(x28, x21)), x16)), vumul(0.0f, x17));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x35, vumul(x29, x21)), x14), vumul(vusub(x19, vuadd(vumul(x33, x18), vumul(x32, x19))), x15)), vumul(vuadd(vumul(vuadd(x36, vumul(x30, x21)), x18), vumul(0.0f, 0.0f)), x16)), vumul(0.0f, x17));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x34, vumul(x28, x21)), x19), vumul(0.0f, 0.0f)), x14), vumul(vusub(x36, vumul(x30, x21)), x15)), vumul(vusub(x20, vuadd(vumul(x31, x19), vumul(x33, x20))), x16)), vumul(0.0f, x17));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x14), vumul(0.0f, x15)), vumul(0.0f, x16)), vumul(1.0f, x17));
            const uint32_t p8 = at<int32_t>(p2 + 308);
            const float x37 = at<float>(p8 + 4);
            const float x38 = at<float>(p8 + 8);
            const float x39 = at<float>(p8 + 12);
            const float x40 = at<float>(fr + 36);
            const float x41 = at<float>(fr + 40);
            at<float>(p8) = vuadd(fin(at<float>(p8)), fin(at<float>(fr + 32)));
            at<float>(p8 + 4) = vuadd(fin(x37), fin(x40));
            at<float>(p8 + 8) = vuadd(fin(x38), fin(x41));
            at<float>(p8 + 12) = x39;
        }
        vu.hset(2, q1.hi);
        const int32_t n5 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10ef450u);
        int32_t n6{};
        if (n5 == 0)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            const uint32_t p9 = slot::GetLayoutClass(n5, fr, xd, nd, 0x10ef460u);
            if (p9 == 0)
            {
                n6 = 0;
                w1 = q1.hi;
            }
            else
            {
                const uint32_t p10 = at<int32_t>(p9 + 412);
                if (p10 == 0)
                {
                    n6 = 0;
                    w1 = q1.hi;
                }
                else if (at<int8_t>(p10 + 140) == 0)
                {
                    n6 = 0;
                    w1 = q1.hi;
                }
                else
                {
                    q128 q2 = at<q128>(at<int32_t>(p2 + 308));
                    at<q128>(at<int32_t>(p2 + 312)) = q2;
                    n6 = 1;
                    w1 = q2.hi;
                }
            }
        }
        if (n6 != 0)
        {
            const uint32_t p11 = at<int32_t>(p2 + 412);
            if (p11 != 0)
                at<int8_t>(p11 + 140) = 1;
        }
    }
    vu.hset(2, w1);
    slot::SetGeometryPointerGlobalState(p2 + 192, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10ef4d0u);
    at<int32_t>(p2 + 292) = 0;
    slot::DeleteTwoWayLink(p2 + 256, xd, nd, 0x10ef4dcu);
    return 1;
}

// manager_sub_010EF500 (0x10ef500)
int32_t manager_sub_010EF500(gptr<S1114> p1)
{
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t n2{}, nd{};
    float xd{};
    n1 = p1->i32_0004;
    if (p1->i32_0078 == 0)
    {
        if (p1->p_000c != 0 || p1->i32_0010 != 0)
            goto L_10ef550;
        if (p1->p_0008 == 0)
        {
            n2 = p1->i32_003c;
            n3 = 0;
            goto L_10ef554;
        }
    }
L_10ef550:;
    n2 = p1->i32_003c;
    n3 = 1;
L_10ef554:;
    n4 = n1 << 6;
    n5 = (n2 & 2) != 0 ? n4 : 0;
    n6 = (n2 & 4) != 0 ? n5 + n4 : n5;
    n7 = (n2 & 0x10u) != 0 ? n6 + n4 : n6;
    n8 = (n2 & 0x20u) != 0 ? n7 + n4 : n7;
    n9 = (n2 & 8) != 0 ? n8 + n4 : n8;
    n10 = (n2 & 0x40u) != 0 ? n9 + n4 : n9;
    n11 = (n2 & 0x80u) != 0 ? n10 + n4 : n10;
    if ((n2 & 1) != 0)
        n11 = n11 + (n1 << 4);
    n12 = (n3 != 0 ? 291 : 0) + n11;
    n13 = p1->i32_0038 != 0 || p1->p_000c != 0 ? int32_t(n12 + 246) : int32_t(n12 + 51);
    n14 = manager_sub_010F3470(p1);
    n15 = n14 == 1 ? n13 + 67 : n13;
    if (p1->p_0008 == 0)
        return n15;
    n16 = slot::ModelDispGetWorkSize(xd, nd, 0x10ef638u);
    return n15 + (((n1 << 2) + (n1 >> 6) << 5) + 115 + n16);
}

// manager_sub_010EF660 (0x10ef660)
void manager_sub_010EF660(int32_t n1, gptr<S4399> p1, gptr<S1447> p2, int32_t n2, uint32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const int32_t n6 = n2 << 6;
    const int32_t n7 = n3 & 2;
    const int32_t n8 = n7 != 0 ? n6 : 0;
    const int32_t n9 = n3 & 4;
    const int32_t n10 = n9 != 0 ? n8 + n6 : n8;
    const int32_t n11 = n3 & 0x10u;
    const int32_t n12 = n11 != 0 ? n10 + n6 : n10;
    const int32_t n13 = n3 & 0x20u;
    at<int32_t>(fr + 64) = n13;
    const int32_t n14 = n3 & 8;
    const int32_t n15 = n13 != 0 ? n12 + n6 : n12;
    at<int32_t>(fr + 68) = n14;
    const int32_t n16 = n14 != 0 ? n15 + n6 : n15;
    const int32_t n17 = n3 & 0x40u;
    at<int32_t>(fr + 72) = n17;
    const int32_t n18 = n3 & 0x80u;
    const int32_t n19 = n17 != 0 ? n16 + n6 : n16;
    const int32_t n20 = n3 & 1;
    int32_t n21 = n18 != 0 ? n19 + n6 : n19;
    at<int32_t>(fr + 76) = n18;
    if (n20 != 0)
        n21 = n21 + (n2 << 4);
    uint32_t nd{};
    float xd{};
    int32_t n22 = slot::iosMallocAlign(n1, n21, 16, n21, n18, n3, n4, n5, fr, xd, nd, 0x10ef738u);
    float x1 = vu.get(99);
    float x2 = vu.get(104);
    float x3 = vu.get(115);
    const float x4 = fin(x3);
    uint64_t w1 = vu.hget(3);
    uint64_t w2 = vu.hget(8);
    uint64_t w3 = vu.hget(9);
    uint64_t w4 = vu.hget(10);
    uint64_t w5 = vu.hget(11);
    uint64_t w6 = vu.hget(12);
    uint64_t w7 = vu.hget(13);
    uint64_t w8 = vu.hget(14);
    uint64_t w9 = vu.hget(15);
    p1->i8_01bc = n3;
    if (n22 != 0)
    {
        if (n7 == 0)
            p1->i32_0158 = 0;
        else
        {
            p1->i32_0158 = n22;
            n22 += n6;
        }
        if (n9 == 0)
            p1->i32_015c = 0;
        else
        {
            p1->i32_015c = n22;
            n22 = n22 + (n2 << 6);
        }
        if (n11 == 0)
            p1->i32_0164 = 0;
        else
        {
            p1->i32_0164 = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 64) == 0)
            p1->i32_0168 = 0;
        else
        {
            p1->i32_0168 = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 68) == 0)
            p1->i32_0160 = 0;
        else
        {
            p1->i32_0160 = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 72) == 0)
            p1->i32_016c = 0;
        else
        {
            p1->i32_016c = n22;
            n22 = n22 + (n2 << 6);
        }
        if (at<int32_t>(fr + 76) == 0)
            p1->i32_0170 = 0;
        else
        {
            p1->i32_0170 = n22;
            n22 = n22 + (n2 << 6);
        }
        p1->i32_0154 = n20 == 0 ? 0 : n22;
        const float x5 = vusub(0.0f, 1.0f);
        const float x6 = vumul(fin(p2->f32_0030), x5);
        const float x7 = vumul(fin(p2->f32_0034), x5);
        const float x8 = vumul(fin(p2->f32_0038), x5);
        x3 = vusub(x4, x4);
        q128 q1 = p2->q_0000;
        q128 q2 = p2->q_0010;
        q128 q3 = p2->q_0020;
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w6 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w2 = (uint64_t)(uint32_t)q3.lo | w10 << 32;
        w3 = q3.lo >> 32 | w10 >> 32 << 32;
        w4 = (uint64_t)(uint32_t)q3.hi | w11 << 32;
        w5 = q3.hi >> 32 | w11 >> 32 << 32;
        const float x9 = asfloat((uint32_t)w12);
        const float x10 = asfloat((uint32_t)(w12 >> 32));
        const float x11 = asfloat((uint32_t)w2);
        x1 = asfloat((uint32_t)(w2 >> 32));
        const float x12 = asfloat((uint32_t)w6);
        const float x13 = asfloat((uint32_t)(w6 >> 32));
        const float x14 = asfloat((uint32_t)w3);
        const float x15 = asfloat((uint32_t)(w3 >> 32));
        x2 = asfloat((uint32_t)w13);
        const float x16 = asfloat((uint32_t)(w13 >> 32));
        const float x17 = asfloat((uint32_t)w4);
        const float x18 = asfloat((uint32_t)(w4 >> 32));
        const float x19 = vuadd(vuadd(vuadd(vumul(fin(x1), x6), vumul(fin(x15), x7)), vumul(fin(x18), x8)), vumul(1.0f, x3));
        const uint32_t p3 = fr;
        at<float>(p3) = x9;
        at<float>(p3 + 4) = x10;
        at<float>(p3 + 8) = x11;
        at<float>(p3 + 12) = x1;
        at<float>(fr + 16) = x12;
        at<float>(fr + 20) = x13;
        at<float>(fr + 24) = x14;
        at<float>(fr + 28) = x15;
        at<float>(fr + 32) = x2;
        at<float>(fr + 36) = x16;
        at<float>(fr + 40) = x17;
        at<float>(fr + 44) = x18;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x9), x6), vumul(fin(x12), x7)), vumul(fin(x2), x8)), vumul(0.0f, x3));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x13), x7)), vumul(fin(x16), x8)), vumul(0.0f, x3));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x14), x7)), vumul(fin(x17), x8)), vumul(0.0f, x3));
        at<float>(fr + 60) = vuadd(vusub(x19, x19), 1.0f);
        if (n20 != 0 && n2 > 0)
        {
            int32_t n23 = 0;
            for (;;)
            {
                tick(32);
                q128 q4 = at<q128>(g::a_001e0f40);
                at<q128>((n23 << 4) + p1->i32_0154) = q4;
                if (n23 + 1 >= n2)
                {
                    w1 = q4.hi;
                    break;
                }
                n23 += 1;
            }
        }
        if (n7 == 0 || n2 <= 0)
        {
            w8 = w3;
            w9 = w5;
        }
        else
        {
            int32_t n24 = 0;
            int32_t n25 = p1->i32_0158;
            uint64_t w14 = w3;
            uint64_t w15{}, w16{};
            for (;;)
            {
                tick(32);
                vu.hset(3, w1);
                vu.hset(8, w2);
                vu.hset(9, w14);
                vu.hset(10, w4);
                vu.hset(11, w5);
                vu.hset(12, w6);
                vu.hset(13, w7);
                vu.hset(14, w3);
                vu.hset(15, w5);
                slot::iosCopyMatrix(n25 + (n24 << 6), p2, xd, nd, 0x10ef8ecu);
                w15 = vu.hget(8);
                w16 = vu.hget(9);
                if (n24 + 1 >= n2)
                    break;
                n24 += 1;
                n25 = p1->i32_0158;
                w2 = w15;
                w14 = w16;
            }
            w2 = w15;
            w8 = w3;
            w3 = w16;
            w9 = w5;
        }
    }
    vu.set(99, x1);
    vu.set(104, x2);
    vu.set(115, x3);
    vu.hset(3, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
}

// manager_sub_010EFB50 (0x10efb50)
int32_t manager_sub_010EFB50(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10efbe4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10efbe4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10efba8u);
            p2 = n2 + 112;
            goto L_10efbe4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10efbe4;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10efbc0u);
            p2 = n4;
            goto L_10efbe4;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10efbe4;
        }
        default: __builtin_unreachable();
        }
    }
L_10efbe4:;
    n6 = at<int32_t>(p2 + 372);
    if (n6 >= 0)
        return n6;
    p3 = at<int32_t>(p2 + 388);
    for (;;)
    {
        tick(32);
        tick(8);
        n7 = InitCollisionWork(g::a_001e0c88, at<int32_t>(p3 + 32), p2, 1, fr);
        if (n7 != 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x10efce0u);
        n6 = at<int32_t>(p2 + 372);
        if (n6 >= 0)
            return n6;
        p3 = at<int32_t>(p2 + 388);
    }
    n8 = p1->u8_0008;
    if ((uint32_t)(n8 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n8 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = (uint32_t)p1 + 144;
            goto L_10efc94;
        }
        case 1:
        {
            p4 = (uint32_t)p1 + 32;
            goto L_10efc94;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10efc58u);
            p4 = n9 + 112;
            goto L_10efc94;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10efc94;
        }
        case 8:
        {
            tick(8);
            n10 = dynamic_cast_to_camera_obj(p1);
            n11 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10efc70u);
            p4 = n11;
            goto L_10efc94;
        }
        case 10:
        {
            tick(8);
            n12 = GetLightClass(p1);
            p4 = n12;
            goto L_10efc94;
        }
        default: __builtin_unreachable();
        }
    }
L_10efc94:;
    at<int32_t>(p4 + 372) = n7;
    at<int8_t>(p4 + 443) = 1;
    tick(8);
    n13 = GetCollisionWorkSize(at<int32_t>(at<int32_t>(p4 + 388) + 32));
    at<int32_t>(p4 + 328) = n13;
    n14 = at<int32_t>(p4 + 380);
    return EntryObjectManagerCollisionGroup(p1, n14, fr + 48, xd);
}

// manager_sub_010F0860 (0x10f0860)
int32_t manager_sub_010F0860(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n19{};
    uint32_t p3{}, nd{}, n7{}, p6{}, p7{}, p8{}, p9{}, n14{}, n18{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{};
    gptr<S9702> p4{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    gptr<S9703> p5{};
    n1 = p1->u8_0008;
    n2 = p1->p_0000;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p3 = (uint32_t)p1 + 144;
            goto L_10f0904;
        }
        case 1:
        {
            p3 = (uint32_t)p1 + 32;
            goto L_10f0904;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f08c8u);
            p3 = n3 + 112;
            goto L_10f0904;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f0900;
        }
        case 8:
        {
            tick(8);
            n4 = dynamic_cast_to_camera_obj(p1);
            n5 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f08e0u);
            p3 = n5;
            goto L_10f0904;
        }
        case 10:
        {
            tick(8);
            n6 = GetLightClass(p1);
            p3 = n6;
            goto L_10f0904;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0900:;
    p3 = 0;
L_10f0904:;
    n7 = slot::GetCharacterClass(p1, xd, nd, 0x10f090cu);
    at<int32_t>(p3 + 404) = 0;
    at<int32_t>(p3 + 308) = p3 + 16;
    at<int32_t>(p3 + 312) = p3 + 32;
    at<int32_t>(p3 + 316) = p3 + 80;
    p4 = p2->p_0028;
    if (p4 != 0)
    {
        q1 = p4->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q2 = g::q_001e0fd0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(p3) = q128{w1, w2};
    p5 = p2->p_0030;
    if (p5 != 0)
    {
        q3 = p5->q_0000;
        w3 = q3.lo;
        w4 = q3.hi;
    }
    else
    {
        q4 = g::q_001e0f40;
        w3 = q4.lo;
        w4 = q4.hi;
    }
    at<q128>(p3 + 80) = q128{w3, w4};
    n8 = p2->i32_002c;
    n9 = at<int32_t>(p3 + 308);
    if (n8 == 0)
        n8 = g::a_001e0fd0;
    q5 = at<q128>(n8);
    at<q128>(n9) = q5;
    p6 = at<int32_t>(p3 + 308);
    x1 = at<float>(p6 + 12);
    x2 = at<float>(p3 + 12);
    x3 = vuadd(fin(at<float>(p6 + 4)), fin(at<float>(p3 + 4)));
    x4 = vuadd(fin(at<float>(p6 + 8)), fin(at<float>(p3 + 8)));
    at<float>(p6) = vuadd(fin(at<float>(p6)), fin(at<float>(p3)));
    at<float>(p6 + 4) = x3;
    at<float>(p6 + 8) = x4;
    at<float>(p6 + 12) = x1;
    q6 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(at<int32_t>(p3 + 312)) = q6;
    p7 = at<int32_t>(p3 + 316);
    p8 = at<int32_t>(p3 + 308);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    x8 = fin(at<float>(p7 + 12));
    x9 = vumul(fin(at<float>(p7 + 4)), x7);
    x10 = vumul(fin(at<float>(p7 + 8)), x5);
    x11 = vumul(fin(at<float>(p7)), x6);
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x10, vumul(0.0f, 0.0f));
    x14 = vuadd(x11, vumul(0.0f, 0.0f));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vuadd(x10, vumul(x13, x6));
    x17 = vuadd(x11, vumul(x14, x7));
    x18 = vumul(x12, x15);
    x19 = vumul(x13, x16);
    x20 = vumul(x14, x17);
    x21 = vumul(x13, x17);
    x22 = vumul(x14, x15);
    x23 = vumul(x12, x16);
    p9 = fr;
    at<float>(p9) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(p9 + 4) = vusub(x22, vumul(x16, x8));
    at<float>(p9 + 8) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(p9 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 24) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 44) = 0.0f;
    x24 = at<float>(p8 + 4);
    x25 = at<float>(p8 + 8);
    at<float>(fr + 48) = at<float>(p8);
    at<float>(fr + 52) = x24;
    at<float>(fr + 56) = x25;
    at<float>(fr + 60) = 1.0f;
    n10 = p2->p_0034;
    if (n10 == 0)
        n10 = g::a_001e0fe0;
    vu.hset(2, q6.hi);
    vu.hset(3, q5.hi);
    slot::iosScaleMatrixV(fr + 64, fr, n10, xd, nd, 0x10f0a48u);
    n11 = p2->i32_0004;
    n12 = p2->i32_003c;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    vu.set(41, x16);
    vu.set(42, x17);
    tick(8);
    manager_sub_010EF660(n2, p3, fr, n11, n12, (int32_t)(n7 != 0), slot::reg(11), fr);
    slot::manager_sub_010EFD08(p1, p2, 1, fr, xd, nd, 0x10f0a78u);
    w5 = vu.hget(2);
    w6 = vu.hget(3);
    if (at<int32_t>(p3 + 324) == 0)
        return 1;
    n13 = at<uint16_t>(p3 + 436);
    n14 = 0;
    n15 = 0;
    for (;;)
    {
        tick(32);
        n16 = at<int32_t>(p3 + 348);
        if (n13 << 16 > 0)
        {
            n17 = 0;
            n18 = at<int32_t>(p3 + 324);
            for (;;)
            {
                tick(32);
                n19 = at<int32_t>(n14 + n18 + 276);
                vu.hset(2, w5);
                vu.hset(3, w6);
                slot::iosCopyMatrix(((n17 << 2) + (n17 + 1 >> 6) << 4) + n19, n16, xd, nd, 0x10f0ad4u);
                n13 = at<uint16_t>(p3 + 436);
                if (n17 + 1 >= (int16_t)n13)
                    break;
                n17 += 1;
                n18 = at<int32_t>(p3 + 324);
                n16 += 64;
            }
        }
        if (n15 + 1 >= 2)
            return 1;
        n14 += 272;
        n15 += 1;
    }
}

// InitAliasLayoutObj (0x10f0b28)
float InitAliasLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p4{}, nd{}, p5{}, p7{}, p8{}, p9{};
    float xd{};
    gptr<S9702> p6{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
    n1 = p3->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = (uint32_t)p3 + 144;
            goto L_10f0bc4;
        }
        case 1:
        {
            p4 = (uint32_t)p3 + 32;
            goto L_10f0bc4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p3, fr, x1, nd, 0x10f0b88u);
            p4 = n2 + 112;
            goto L_10f0bc4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f0bc0;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p3);
            n4 = slot::get_camera_obj_layout_class(n3, x1, nd, 0x10f0ba0u);
            p4 = n4;
            goto L_10f0bc4;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p3);
            p4 = n5;
            goto L_10f0bc4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0bc0:;
    p4 = 0;
L_10f0bc4:;
    if (p4 == 0)
        return x1;
    n6 = p1->u8_0008;
    if ((uint32_t)(n6 - 9) >= 14u)
        p5 = 0;
    else
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p5 = (uint32_t)p1 + 144;
            goto L_10f0c44;
        }
        case 1:
        {
            p5 = (uint32_t)p1 + 32;
            goto L_10f0c44;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0c08u);
            p5 = n7 + 112;
            goto L_10f0c44;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p5 = 0;
            goto L_10f0c44;
        }
        case 8:
        {
            tick(8);
            n8 = dynamic_cast_to_camera_obj(p1);
            n9 = slot::get_camera_obj_layout_class(n8, xd, nd, 0x10f0c20u);
            p5 = n9;
            goto L_10f0c44;
        }
        case 10:
        {
            tick(8);
            n10 = GetLightClass(p1);
            p5 = n10;
            goto L_10f0c44;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0c44:;
    at<int32_t>(p5 + 308) = p4 + 16;
    at<int32_t>(p5 + 312) = p4 + 32;
    at<int32_t>(p5 + 316) = p4 + 80;
    at<int32_t>(p5 + 404) = p3;
    at<int8_t>(p5 + 444) = 0;
    at<int32_t>(p5 + 312) = at<int32_t>(p4 + 312);
    at<int32_t>(p5 + 308) = at<int32_t>(p4 + 308);
    at<int32_t>(p5 + 316) = at<int32_t>(p4 + 316);
    at<int32_t>(p5 + 340) = at<int32_t>(p4 + 340);
    at<int32_t>(p5 + 344) = at<int32_t>(p4 + 344);
    at<int32_t>(p5 + 348) = at<int32_t>(p4 + 348);
    at<int32_t>(p5 + 356) = at<int32_t>(p4 + 356);
    at<int32_t>(p5 + 360) = at<int32_t>(p4 + 360);
    at<int32_t>(p5 + 352) = at<int32_t>(p4 + 352);
    at<int32_t>(p5 + 364) = at<int32_t>(p4 + 364);
    at<int32_t>(p5 + 368) = at<int32_t>(p4 + 368);
    p6 = p2->p_0028;
    if (p6 != 0)
    {
        q1 = p6->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q2 = g::q_001e0fd0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(p5) = q128{w1, w2};
    vu.hset(2, w2);
    slot::manager_sub_010EFD08(p1, p2, 0, fr, xd, nd, 0x10f0ce8u);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n11 = p1->u8_0008;
    if ((uint32_t)(n11 - 9) >= 14u)
        p7 = 0;
    else
    {
        switch (n11 - 9)
        {
        case 0: case 4: case 13:
        {
            p7 = (uint32_t)p1 + 144;
            goto L_10f0d74;
        }
        case 1:
        {
            p7 = (uint32_t)p1 + 32;
            goto L_10f0d74;
        }
        case 2:
        {
            n12 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0d38u);
            p7 = n12 + 112;
            goto L_10f0d74;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p7 = 0;
            goto L_10f0d74;
        }
        case 8:
        {
            tick(8);
            n13 = dynamic_cast_to_camera_obj(p1);
            p8 = slot::get_camera_obj_layout_class(n13, xd, nd, 0x10f0d50u);
            n14 = at<int32_t>(p8 + 324);
            goto L_10f0d78;
        }
        case 10:
        {
            tick(8);
            p9 = GetLightClass(p1);
            n14 = at<int32_t>(p9 + 324);
            goto L_10f0d78;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0d74:;
    n14 = at<int32_t>(p7 + 324);
L_10f0d78:;
    if (n14 != 0)
    {
        n15 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f0d88u);
        slot::isysAddGroupWithLinkParam(p1, n15, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f0d9cu);
    }
    tick(8);
    n16 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n16, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f0db8u);
    if (at<int32_t>(p5 + 324) == 0)
        return x1;
    n17 = g::u16_0118caf0;
    g::i16_0118caf0 = n17 + 1;
    at<int16_t>(at<int32_t>(p5 + 324) + 610) = n17;
    return x1;
}

// GetLayoutObjChildWithName (0x10f1110)
int32_t GetLayoutObjChildWithName(gptr<S4426> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            n3 = (uint32_t)p1 + 144;
            goto L_10f11ac;
        }
        case 1:
        {
            n3 = (uint32_t)p1 + 32;
            goto L_10f11ac;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1160u);
            n3 = n4 + 112;
            goto L_10f11ac;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f11a8;
        }
        case 8:
        {
            n5 = dynamic_cast_to_camera_obj(p1);
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1178u);
            n7 = n6 + 268;
            goto L_10f1254;
        }
        case 10:
        {
            n8 = GetLightClass(p1);
            n7 = n8 + 268;
            goto L_10f1254;
        }
        default: __builtin_unreachable();
        }
    }
L_10f11a8:;
    n3 = 0;
L_10f11ac:;
    n7 = n3 + 268;
L_10f1254:;
    for (;;)
    {
        n9 = GetTwoWayLinkNext(n7);
        if (n9 == 0)
            return 0;
        p2 = GetTwoWayLinkData(n9);
        n10 = at<uint8_t>(p2 + 8);
        if ((uint32_t)(n10 - 9) >= 14u)
            p3 = 0;
        else
        {
            switch (n10 - 9)
            {
            case 0: case 4: case 13:
            {
                p3 = p2 + 144;
                goto L_10f123c;
            }
            case 1:
            {
                p3 = p2 + 32;
                goto L_10f123c;
            }
            case 2:
            {
                n11 = slot::GetScriptLayoutClass(p2, fr, xd, nd, 0x10f1200u);
                p3 = n11 + 112;
                goto L_10f123c;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p3 = 0;
                goto L_10f123c;
            }
            case 8:
            {
                n12 = dynamic_cast_to_camera_obj(p2);
                p4 = slot::get_camera_obj_layout_class(n12, xd, nd, 0x10f1218u);
                n13 = at<int32_t>(p4 + 304);
                goto L_10f1240;
            }
            case 10:
            {
                p5 = GetLightClass(p2);
                n13 = at<int32_t>(p5 + 304);
                goto L_10f1240;
            }
            default: __builtin_unreachable();
            }
        }
L_10f123c:;
        n13 = at<int32_t>(p3 + 304);
L_10f1240:;
        n14 = lib::strcmp(n13, n1);
        if (n14 == 0)
            break;
        n7 = n9;
    }
    n15 = GetTwoWayLinkData(n9);
    return n15;
}

// SaveLayoutObjGroupAllGeo (0x10f1280)
float SaveLayoutObjGroupAllGeo(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{}, n17{};
    uint32_t nd{}, p1{}, p2{};
    float x1{}, xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x10{};
    tick(8);
    n1 = GetLayoutObjGroup();
    n2 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f12a4u);
    if (n2 == 0)
        n3 = 0;
    else
    {
        p1 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            n4 = at<uint8_t>(p1 + 8);
            if ((uint32_t)(n4 - 9) >= 14u)
                p2 = 0;
            else
            {
                switch (n4 - 9)
                {
                case 0: case 4: case 13:
                {
                    p2 = p1 + 144;
                    goto L_10f1334;
                }
                case 1:
                {
                    p2 = p1 + 32;
                    goto L_10f1334;
                }
                case 2:
                {
                    n5 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f12f8u);
                    p2 = n5 + 112;
                    goto L_10f1334;
                }
                case 3: case 5: case 6: case 7: case 9: case 11: case 12:
                {
                    p2 = 0;
                    goto L_10f1334;
                }
                case 8:
                {
                    tick(8);
                    n6 = dynamic_cast_to_camera_obj(p1);
                    n7 = slot::get_camera_obj_layout_class(n6, xd, nd, 0x10f1310u);
                    p2 = n7;
                    goto L_10f1334;
                }
                case 10:
                {
                    tick(8);
                    n8 = GetLightClass(p1);
                    p2 = n8;
                    goto L_10f1334;
                }
                default: __builtin_unreachable();
                }
            }
L_10f1334:;
            if (p2 != 0)
            {
                n9 = at<int32_t>(p2 + 400);
                if (n9 != 0)
                    slot::dyn(n9, at<int32_t>(p2 + 420), n10, n11, n12, n13, n14, n15, n16, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x10f1350u);
            }
            n17 = slot::isysGroupForNext(n2, x1, nd, 0x10f135cu);
            if (n17 == 0)
            {
                n3 = p1;
                break;
            }
            p1 = at<int32_t>(n17);
            n2 = n17;
        }
    }
    if (n3 == 0)
        return x1;
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x10, nd, 0x0u);
    return x10;
}

// manager_sub_010F14D8 (0x10f14d8)
int32_t manager_sub_010F14D8(gptr<S4442> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f156c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f156c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1530u);
            p2 = n2 + 112;
            goto L_10f156c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1568;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f1548u);
            p2 = n4;
            goto L_10f156c;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f156c;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1568:;
    p2 = 0;
L_10f156c:;
    n6 = at<int32_t>(p2 + 292);
    if (n6 == 0)
    {
        n7 = 0;
        at<int32_t>(p2 + 408) = n7;
        return n6;
    }
    n7 = 0;
    for (;;)
    {
        p3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10f1580u);
        n8 = at<uint8_t>(p3 + 8);
        if ((uint32_t)(n8 - 9) >= 14u)
            p4 = 0;
        else
        {
            switch (n8 - 9)
            {
            case 0: case 4: case 13:
            {
                p4 = p3 + 144;
                goto L_10f15fc;
            }
            case 1:
            {
                p4 = p3 + 32;
                goto L_10f15fc;
            }
            case 2:
            {
                n9 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f15c0u);
                p4 = n9 + 112;
                goto L_10f15fc;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p4 = 0;
                goto L_10f15fc;
            }
            case 8:
            {
                n10 = dynamic_cast_to_camera_obj(p3);
                p4 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f15d8u);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            case 10:
            {
                p4 = GetLightClass(p3);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            default: __builtin_unreachable();
            }
        }
L_10f15fc:;
        n11 = at<int32_t>(p4 + 292);
L_10f1600:;
        n6 = at<int32_t>(p4 + 324);
        n7 = n6 != 0 ? p3 : (uint32_t)n7;
        if (n11 == 0)
        {
            at<int32_t>(p2 + 408) = n7;
            return n6;
        }
    }
}

// CreateLayoutObj (0x10f1630)
uint32_t CreateLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S5574> p2{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{};
    float xd{};
    p2 = p1->p_000c;
    if (p2 == 0)
        n3 = 0;
    else
    {
        tick(8);
        n3 = GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32));
    }
    tick(8);
    n4 = manager_sub_010EF500(p1);
    p3 = slot::_isysCreateObj(n1, 10, 480, n2 + (n3 + n4), g::a_010f37b0, 16, 0, 0, fr, xd, nd, 0x10f169cu);
    if (p3 == 0)
        return p3;
    tick(8);
    manager_sub_010F0860(p3, p1, fr);
    slot::CreateClothChildLayoutObj(p3, p1->p_000c, 0, fr, xd, nd, 0x10f16c0u);
    n5 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n5 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n5 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f173c;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f173c;
        }
        case 2:
        {
            n6 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f1700u);
            p4 = n6 + 112;
            goto L_10f173c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f173c;
        }
        case 8:
        {
            tick(8);
            n7 = dynamic_cast_to_camera_obj(p3);
            p5 = slot::get_camera_obj_layout_class(n7, xd, nd, 0x10f1718u);
            n8 = at<int32_t>(p5 + 324);
            goto L_10f1740;
        }
        case 10:
        {
            tick(8);
            p6 = GetLightClass(p3);
            n8 = at<int32_t>(p6 + 324);
            goto L_10f1740;
        }
        default: __builtin_unreachable();
        }
    }
L_10f173c:;
    n8 = at<int32_t>(p4 + 324);
L_10f1740:;
    if (n8 != 0)
    {
        n9 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1750u);
        slot::isysAddGroupWithLinkParam(p3, n9, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1764u);
    }
    tick(8);
    n10 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p3, n10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f1780u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p3, g::a_010f3798);
    return p3;
}

// GetLayoutObjNum (0x10f1940)
int32_t GetLayoutObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLayoutObjGroup();
    uint32_t nd{};
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f1968u);
    int32_t n3{}, n4{};
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            n3 = at<int32_t>(n2);
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f1980u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1998u);
    r_f0 = x1;
    return n4;
}

// GetLayoutDispObjNum (0x10f19b0)
int32_t GetLayoutDispObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f19ccu);
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f19d8u);
    int32_t n3{}, n4{};
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            n3 = at<int32_t>(n2);
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f19f0u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1a08u);
    r_f0 = x1;
    return n4;
}

// SetLayoutUserClipFunc (0x10f1ab0)
uint32_t SetLayoutUserClipFunc(gptr<S4444> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1b34;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1b34;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1af8u);
            p2 = n3 + 112;
            goto L_10f1b34;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1b30;
        }
        case 8:
        {
            n4 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f1b10u);
            p4 = at<int32_t>(p3 + 320);
            goto L_10f1b38;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 320);
            goto L_10f1b38;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1b30:;
    p2 = 0;
L_10f1b34:;
    p4 = at<int32_t>(p2 + 320);
L_10f1b38:;
    if (p4 != 0)
    {
        at<int32_t>(p4 + 220) = n1;
        return p4;
    }
    return p4;
}

// InitLayoutObj (0x10f1b50)
float InitLayoutObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p3{}, nd{}, p4{}, p5{};
    float xd{}, x1{};
    tick(8);
    manager_sub_010F0860(p1, p2, fr);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p3 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p3 = (uint32_t)p1 + 144;
            goto L_10f1bfc;
        }
        case 1:
        {
            p3 = (uint32_t)p1 + 32;
            goto L_10f1bfc;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1bc0u);
            p3 = n2 + 112;
            goto L_10f1bfc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p3 = 0;
            goto L_10f1bfc;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            p4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f1bd8u);
            n4 = at<int32_t>(p4 + 324);
            goto L_10f1c00;
        }
        case 10:
        {
            tick(8);
            p5 = GetLightClass(p1);
            n4 = at<int32_t>(p5 + 324);
            goto L_10f1c00;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1bfc:;
    n4 = at<int32_t>(p3 + 324);
L_10f1c00:;
    if (n4 != 0)
    {
        n5 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1c10u);
        slot::isysAddGroupWithLinkParam(p1, n5, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1c24u);
    }
    tick(8);
    n6 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n6, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f1c40u);
    return x1;
}

// CreateAliasLayoutObj (0x10f1c60)
int32_t CreateAliasLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, gptr<S1105> p2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S5574> p3 = p1->p_000c;
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
    {
        const int32_t n6 = at<int32_t>(p3->i32_0008 + 32);
        n5 = GetClothWorkSize(n6);
    }
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::_isysCreateObj(n1, 10, 480, n2 + n5, g::a_010f37b0, 16, n3, n4, fr, x1, nd, 0x10f1cc0u);
    if (n7 == 0)
        return n7;
    tick(8);
    InitAliasLayoutObj(n7, p1, p2, x1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n7, g::a_010f3798);
    return n7;
}

// GetLayoutObjWorkSize (0x10f1d10)
int32_t GetLayoutObjWorkSize(gptr<S1114> p1)
{
    const gptr<S5574> p2 = p1->p_000c;
    const int32_t n1 = p2 == 0 ? int32_t(0) : int32_t(GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32)));
    const int32_t n2 = manager_sub_010EF500(p1);
    return n1 + n2;
}

// SetLayoutObjSubDispFunc (0x10f1e28)
void SetLayoutObjSubDispFunc(gptr<S4445> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{}, nd{}, p3{};
    float xd{};
    n3 = p1->u8_0008;
    if ((uint32_t)(n3 - 9) < 14u)
    {
        switch (n3 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1eb4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1eb4;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1e78u);
            p2 = n4 + 112;
            goto L_10f1eb4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1eb0;
        }
        case 8:
        {
            n5 = dynamic_cast_to_camera_obj(p1);
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1e90u);
            p2 = n6;
            goto L_10f1eb4;
        }
        case 10:
        {
            n7 = GetLightClass(p1);
            p2 = n7;
            goto L_10f1eb4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1eb0:;
    p2 = 0;
L_10f1eb4:;
    if (p2 == 0)
        return;
    p3 = at<int32_t>(p2 + 320);
    at<int32_t>(p3 + 228) = n2;
    at<int32_t>(p3 + 212) = n1;
}

// ForceDeleteLayoutObjChildLink (0x10f2020)
void ForceDeleteLayoutObjChildLink(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{};
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 9) >= 14u)
        n8 = 0;
    else
    {
        switch (n7 - 9)
        {
        case 0: case 4: case 13:
        {
            n8 = (uint32_t)p1 + 144;
            goto L_10f20a4;
        }
        case 1:
        {
            n8 = (uint32_t)p1 + 32;
            goto L_10f20a4;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2068u);
            n8 = n9 + 112;
            goto L_10f20a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n8 = 0;
            goto L_10f20a4;
        }
        case 8:
        {
            tick(8);
            n10 = dynamic_cast_to_camera_obj(p1);
            n8 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f2080u);
            goto L_10f20a8;
        }
        case 10:
        {
            tick(8);
            n8 = GetLightClass(p1);
            goto L_10f20a8;
        }
        default: __builtin_unreachable();
        }
    }
L_10f20a4:;
L_10f20a8:;
    DeleteAllTwoWayLink(n8 + 268, g::a_010f3780, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// ForceParentLayoutObj (0x10f20c0)
int32_t ForceParentLayoutObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f20e4u);
    const int32_t n3 = slot::GetGeometryPointerObject(n2, xd, nd, 0x10f20f4u);
    const int32_t n4 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x10f2100u);
    slot::CopyGeometryPointer(p1 + 192, n2, xd, nd, 0x10f2110u);
    if (at<int32_t>(p1 + 292) != 0)
    {
        if (n4 == n3)
            return 0;
        slot::DeleteTwoWayLink(p1 + 256, xd, nd, 0x10f2138u);
    }
    else
        at<int32_t>(p1 + 292) = 1;
    if (n3 != 0)
    {
        const int32_t n5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x10f2148u);
        slot::AddTwoWayLinkNext(n5 + 268, p1 + 256, xd, nd, 0x10f2154u);
    }
    return 0;
}

// ForceUnparentLayoutObjChildLink (0x10f21b8)
int32_t ForceUnparentLayoutObjChildLink(gptr<S4452> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{};
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 9) >= 14u)
        n8 = 0;
    else
    {
        switch (n7 - 9)
        {
        case 0: case 4: case 13:
        {
            n8 = (uint32_t)p1 + 144;
            goto L_10f223c;
        }
        case 1:
        {
            n8 = (uint32_t)p1 + 32;
            goto L_10f223c;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2200u);
            n8 = n9 + 112;
            goto L_10f223c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n8 = 0;
            goto L_10f223c;
        }
        case 8:
        {
            tick(8);
            n10 = dynamic_cast_to_camera_obj(p1);
            n8 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f2218u);
            goto L_10f2240;
        }
        case 10:
        {
            tick(8);
            n8 = GetLightClass(p1);
            goto L_10f2240;
        }
        default: __builtin_unreachable();
        }
    }
L_10f223c:;
L_10f2240:;
    return DeleteAllTwoWayLink(n8 + 268, g::a_010f3670, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// SetLayoutClassRootQuaternion (0x10f2258)
int32_t SetLayoutClassRootQuaternion(gptr<S1623> p1, gptr<S1518> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S1518> p3 = p1->p_013c;
    q128 q1 = p2->q_0000;
    p3->q_0000 = q1;
    uint64_t w1{};
    int32_t n1{};
    if (p1->p_0124 == 0)
    {
        w1 = q1.hi;
        n1 = p3;
        vu.hset(3, w1);
        return n1;
    }
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuaternion(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10f2294u);
    w1 = vu.hget(3);
    n1 = slot::DivQuaternion((uint32_t)p1 + 96, p2, fr, fr, xd, nd, 0x10f22a4u);
    vu.hset(3, w1);
    return n1;
}

// GetLayoutClassObjectName (0x10f2490)
int32_t GetLayoutClassObjectName(gptr<S4453> p1)
{
    const uint32_t p2 = p1->i32_0144;
    if (p2 == 0)
        return g::a_01193a20;
    const uint32_t p3 = at<int32_t>(p2);
    if (p3 == 0)
        return g::a_01193a20;
    const int32_t n1 = at<int32_t>(p3 + 32);
    return modelGetName(n1);
}

// UpdateLayoutClassParentSimpleGeometry (0x10f2530)
void UpdateLayoutClassParentSimpleGeometry(gptr<S4460> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(73);
    float x6 = vu.get(74);
    float x7 = vu.get(75);
    const uint32_t fr = sp - 48;
    const gptr<S9707> p2 = p1->p_019c;
    if (p2 != 0)
        p2->i8_008c = 0;
    if (p1->i32_0124 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetGeometryPointerQuatPos(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10f2560u);
        p1->p_0134->q_0000 = at<q128>(fr + 16);
        q128 q1 = at<q128>(fr);
        p1->p_013c->q_0000 = q1;
        const gptr<S9704> p3 = p1->p_0134;
        const gptr<S9706> p4 = p1->p_013c;
        const float x8 = fin(p1->f32_0070);
        const float x9 = fin(p1->f32_0074);
        const float x10 = fin(p1->f32_0078);
        x1 = p1->f32_007c;
        const float x11 = fin(x1);
        x5 = p3->f32_0004;
        x6 = p3->f32_0008;
        const float x12 = vuadd(0.0f, 1.0f);
        const float x13 = vuadd(0.0f, 1.0f);
        const float x14 = vuadd(0.0f, 1.0f);
        const float x15 = fin(p4->f32_000c);
        const float x16 = vumul(fin(p4->f32_0004), x14);
        const float x17 = vumul(fin(p4->f32_0008), x12);
        const float x18 = vumul(fin(p4->f32_0000), x13);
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
        x2 = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x8), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x9)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x10)), vumul(fin(x5), x11));
        x3 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x8), vumul(vusub(x30, vumul(x24, x15)), x9)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x10)), vumul(fin(x6), x11));
        x4 = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
        p3->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x8), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x28, vumul(x22, x15)), x10)), vumul(fin(p3->f32_0000), x11));
        p3->f32_0004 = x2;
        p3->f32_0008 = x3;
        p3->f32_000c = x4;
        const gptr<S9706> p5 = p1->p_013c;
        const uint32_t p6 = fr;
        const float x31 = fin(at<float>(p6));
        const float x32 = fin(at<float>(p6 + 4));
        const float x33 = fin(at<float>(p6 + 8));
        const float x34 = fin(at<float>(p6 + 12));
        const float x35 = fin(p1->f32_0060);
        const float x36 = fin(p1->f32_0064);
        const float x37 = fin(p1->f32_0068);
        const float x38 = fin(p1->f32_006c);
        p5->f32_0000 = vuadd(vuadd(vumul(x35, x34), vumul(x31, x38)), vusub(vumul(x36, x33), vumul(x32, x37)));
        p5->f32_0004 = vuadd(vuadd(vumul(x36, x34), vumul(x32, x38)), vusub(vumul(x37, x31), vumul(x33, x35)));
        p5->f32_0008 = vuadd(vuadd(vumul(x37, x34), vumul(x33, x38)), vusub(vumul(x35, x32), vumul(x31, x36)));
        p5->f32_000c = vusub(vumul(x34, x38), vuadd(vuadd(vumul(x31, x35), vumul(x32, x36)), vumul(x33, x37)));
        vu.hset(2, q1.hi);
        const int32_t n1 = slot::GetGeometryPointerObject((uint32_t)p1 + 192, xd, nd, 0x10f2648u);
        int32_t n2{};
        if (n1 == 0)
        {
            n2 = 0;
            w1 = q1.hi;
        }
        else
        {
            const uint32_t p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f2658u);
            if (p7 == 0)
            {
                n2 = 0;
                w1 = q1.hi;
            }
            else
            {
                const uint32_t p8 = at<int32_t>(p7 + 412);
                if (p8 == 0)
                {
                    n2 = 0;
                    w1 = q1.hi;
                }
                else if (at<int8_t>(p8 + 140) == 0)
                {
                    n2 = 0;
                    w1 = q1.hi;
                }
                else
                {
                    q128 q2 = p1->p_0134->q_0000;
                    p1->p_0138->q_0000 = q2;
                    n2 = 1;
                    w1 = q2.hi;
                }
            }
        }
        if (n2 == 0)
            x7 = 1.0f;
        else
        {
            const gptr<S9707> p9 = p1->p_019c;
            if (p9 == 0)
                x7 = 1.0f;
            else
            {
                p9->i8_008c = 1;
                x7 = 1.0f;
            }
        }
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(73, x5);
    vu.set(74, x6);
    vu.set(75, x7);
    vu.hset(2, w1);
}

// CheckLayoutObjChainExist (0x10f2e40)
int32_t CheckLayoutObjChainExist(gptr<S4468> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2ec4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2ec4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2e88u);
            p2 = n2 + 112;
            goto L_10f2ec4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f2ec4;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f2ea0u);
            p2 = n4;
            goto L_10f2ec4;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f2ec4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2ec4:;
    if (p2 == 0)
        return 0;
    n6 = at<int32_t>(p2 + 376);
    return CheckClothChainExist(n6);
}

// SetLayoutObjDebugResetFunc (0x10f2ee8)
void SetLayoutObjDebugResetFunc(gptr<S4470> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2f6c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2f6c;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2f30u);
            p2 = n3 + 112;
            goto L_10f2f6c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f2f68;
        }
        case 8:
        {
            n4 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f2f48u);
            at<int32_t>(p3 + 332) = n1;
            return;
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            at<int32_t>(p4 + 332) = n1;
            return;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2f68:;
    p2 = 0;
L_10f2f6c:;
    at<int32_t>(p2 + 332) = n1;
}

// CallLayoutObjDebugResetFunc (0x10f2f80)
float CallLayoutObjDebugResetFunc(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n10{}, n7{}, n5{}, n8{}, n11{}, n9{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f300c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f300c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x10f2fd0u);
            p2 = n2 + 112;
            goto L_10f300c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f300c;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, x1, nd, 0x10f2fe8u);
            n4 = at<int32_t>(p3 + 332);
            goto L_10f3010;
        }
        case 10:
        {
            tick(8);
            p4 = GetLightClass(p1);
            n4 = at<int32_t>(p4 + 332);
            goto L_10f3010;
        }
        default: __builtin_unreachable();
        }
    }
L_10f300c:;
    n4 = at<int32_t>(p2 + 332);
L_10f3010:;
    if (n4 == 0)
        return x1;
    slot::dyn(n4, p1, n5, n6, n7, n8, n9, n10, n11, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10f3020u);
    return x1;
}

// GetLayoutClassCollisionBoundaryInfo (0x10f3030)
int32_t GetLayoutClassCollisionBoundaryInfo(gptr<S4471> p1, gptr<S4472> p2)
{
    const slot::Vu vu = slot::vufile();
    const gptr<S9715> p3 = p2->p_0184;
    if (p3 == 0)
    {
        q128 q1 = g::q_001e0f90;
        p1->q_0000 = q1;
        vu.hset(3, q1.hi);
        return -1;
    }
    const uint32_t p4 = p3->i32_0020;
    q128 q2 = p2->p_0134->q_0000;
    p1->q_0000 = q2;
    p1->f32_000c = fin(at<float>(p4 + 44)) * fin(p2->f32_0090);
    vu.hset(3, q2.hi);
    return 0;
}

// SetLayoutObjCollisionEnableFlag (0x10f3080)
void SetLayoutObjCollisionEnableFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3104;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3104;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f30c8u);
            p2 = n3 + 112;
            goto L_10f3104;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3100;
        }
        case 8:
        {
            n4 = dynamic_cast_to_camera_obj(p1);
            n5 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f30e0u);
            p2 = n5;
            goto L_10f3104;
        }
        case 10:
        {
            n6 = GetLightClass(p1);
            p2 = n6;
            goto L_10f3104;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3100:;
    p2 = 0;
L_10f3104:;
    if (at<int32_t>(p2 + 372) != 0)
    {
        at<int8_t>(p2 + 443) = n1;
        return;
    }
}

// GetLayoutObjCollisionEnableFlag (0x10f3120)
int32_t GetLayoutObjCollisionEnableFlag(gptr<S4473> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f31a4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f31a4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3168u);
            p2 = n2 + 112;
            goto L_10f31a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f31a4;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3180u);
            return at<int8_t>(p3 + 443);
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            return at<int8_t>(p4 + 443);
        }
        default: __builtin_unreachable();
        }
    }
L_10f31a4:;
    return at<int8_t>(p2 + 443);
}

// ChangeLayoutObjCollisionResourceAttribute (0x10f31c0)
uint64_t ChangeLayoutObjCollisionResourceAttribute(gptr<S4482> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f326c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f326c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3230u);
            p2 = n2 + 112;
            goto L_10f326c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3268;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3248u);
            p4 = at<int32_t>(p3 + 388);
            goto L_10f3270;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 388);
            goto L_10f3270;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3268:;
    p2 = 0;
L_10f326c:;
    p4 = at<int32_t>(p2 + 388);
L_10f3270:;
    n4 = at<int32_t>(p4 + 32);
    if (n4 == 0)
        return sx64(p4);
    return ChangeCollisionResourceAttribute(n4, w1, w2, w3, w4, w5, w6);
}

// SaveLayoutObjGeo (0x10f32e0)
int32_t SaveLayoutObjGeo(gptr<S4483> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{};
    uint32_t p2{}, nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3364;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3364;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3328u);
            p2 = n2 + 112;
            goto L_10f3364;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f3364;
        }
        case 8:
        {
            tick(8);
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3340u);
            p2 = n4;
            goto L_10f3364;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f3364;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3364:;
    if (p2 == 0)
        return -2;
    n7 = at<int32_t>(p2 + 400);
    if (n7 == 0)
        n8 = 0;
    else
    {
        slot::dyn(n7, at<int32_t>(p2 + 420), n9, n10, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10f3380u);
        n8 = 1;
    }
    return n8 != 0 ? 0 : -1;
}

// GetLayoutRootMatrix (0x10f3398)
gptr<S9717> GetLayoutRootMatrix(gptr<S4484> p1, gptr<S4485> p2)
{
    const gptr<S9716> p3 = p2->p_0134;
    const gptr<S9717> p4 = p2->p_013c;
    const float x1 = vuadd(0.0f, 1.0f);
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = fin(p4->f32_000c);
    const float x5 = vumul(fin(p4->f32_0004), x3);
    const float x6 = vumul(fin(p4->f32_0008), x1);
    const float x7 = vumul(fin(p4->f32_0000), x2);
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
    p1->f32_0000 = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    p1->f32_0004 = vusub(x18, vumul(x12, x4));
    p1->f32_0008 = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    p1->f32_000c = 0.0f;
    p1->f32_0010 = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    p1->f32_0014 = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    p1->f32_0018 = vusub(x19, vumul(x13, x4));
    p1->f32_001c = 0.0f;
    p1->f32_0020 = vusub(x17, vumul(x11, x4));
    p1->f32_0024 = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    p1->f32_0028 = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    p1->f32_002c = 0.0f;
    const float x20 = p3->f32_0004;
    const float x21 = p3->f32_0008;
    p1->f32_0030 = p3->f32_0000;
    p1->f32_0034 = x20;
    p1->f32_0038 = x21;
    p1->f32_003c = 1.0f;
    return p4;
}

// GetLayoutParentObj (0x10f3420)
int32_t GetLayoutParentObj(gptr<S4486> p1)
{
    if (p1->i32_0124 == 0)
        return 0;
    uint32_t nd{};
    float xd{};
    return slot::GetGeometryPointerObject((uint32_t)p1 + 192, xd, nd, 0x0u);
}

// GetAliasLayoutObjWorkSize (0x10f34a0)
int32_t GetAliasLayoutObjWorkSize(gptr<S1114> p1)
{
    const gptr<S5574> p2 = p1->p_000c;
    if (p2 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p2->i32_0008 + 32);
    return GetClothWorkSize(n2);
}

// UpdateAliasLayoutObjClothGeometry (0x10f34d0)
void UpdateAliasLayoutObjClothGeometry(gptr<S4487> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    q128 q1{}, q2{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3554;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3554;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3518u);
            p2 = n2 + 112;
            goto L_10f3554;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f3554;
        }
        case 8:
        {
            n3 = dynamic_cast_to_camera_obj(p1);
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3530u);
            p2 = n4;
            goto L_10f3554;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f3554;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3554:;
    if (at<int32_t>(p2 + 384) == 0)
    {
        vu.hset(2, w1);
        return;
    }
    p3 = at<int32_t>(p2 + 404);
    n6 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n6 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f35dc;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f35dc;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f35a0u);
            p4 = n7 + 112;
            goto L_10f35dc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f35dc;
        }
        case 8:
        {
            n8 = dynamic_cast_to_camera_obj(p3);
            n9 = slot::get_camera_obj_layout_class(n8, xd, nd, 0x10f35b8u);
            p4 = n9;
            goto L_10f35dc;
        }
        case 10:
        {
            n10 = GetLightClass(p3);
            p4 = n10;
            goto L_10f35dc;
        }
        default: __builtin_unreachable();
        }
    }
L_10f35dc:;
    p5 = at<int32_t>(p4 + 412);
    if (p5 == 0)
    {
        p6 = at<int32_t>(p2 + 412);
        at<int32_t>(p6 + 128) = 0;
        at<int32_t>(at<int32_t>(p2 + 412) + 132) = 0;
        at<q128>(at<int32_t>(p2 + 412) + 96) = g::q_001e0f90;
        q1 = g::q_001e0f90;
        at<q128>(at<int32_t>(p2 + 412) + 112) = q1;
        w1 = q1.hi;
    }
    else
    {
        at<float>(at<int32_t>(p2 + 412) + 128) = at<float>(p5 + 128);
        at<float>(at<int32_t>(p2 + 412) + 132) = at<float>(at<int32_t>(p4 + 412) + 132);
        at<q128>(at<int32_t>(p2 + 412) + 96) = at<q128>(at<int32_t>(p4 + 412) + 96);
        q2 = at<q128>(at<int32_t>(p4 + 412) + 112);
        at<q128>(at<int32_t>(p2 + 412) + 112) = q2;
        w1 = q2.hi;
    }
    vu.hset(2, w1);
}

// manager_sub_010F3670 (0x10f3670)
int32_t manager_sub_010F3670(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p2{};
    float xd{};
    q128 q1{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        n2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            n2 = (uint32_t)p1 + 144;
            goto L_10f36fc;
        }
        case 1:
        {
            n2 = (uint32_t)p1 + 32;
            goto L_10f36fc;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f36c0u);
            n2 = n3 + 112;
            goto L_10f36fc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n2 = 0;
            goto L_10f36fc;
        }
        case 8:
        {
            tick(8);
            n4 = dynamic_cast_to_camera_obj(p1);
            n2 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f36d8u);
            goto L_10f36fc;
        }
        case 10:
        {
            tick(8);
            n2 = GetLightClass(p1);
            goto L_10f36fc;
        }
        default: __builtin_unreachable();
        }
    }
L_10f36fc:;
    if (n2 == 0)
    {
        tick(8);
        n5 = GetSubLinkClass(p1);
        if (n5 == 0)
            return n5;
        return slot::isysRequestDeleteObj(p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16, xd, nd, 0x0u);
    }
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x10f370cu);
    n5 = at<int32_t>(p2 + 292);
    if (n5 == 0)
        return n5;
    q1 = at<q128>(at<int32_t>(p2 + 316));
    at<q128>(p2 + 96) = q1;
    vu.hset(2, q1.hi);
    slot::SetGeometryPointerGlobalState(p2 + 192, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10f373cu);
    n5 = slot::DeleteTwoWayLink(p2 + 256, xd, nd, 0x10f3744u);
    at<int32_t>(p2 + 292) = 0;
    return n5;
}

// manager_sub_010F3780 (0x10f3780)
int32_t manager_sub_010F3780(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// manager_sub_010F3798 (0x10f3798)
int32_t manager_sub_010F3798(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float xd{};
    uint32_t nd{};
    return slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, xd, nd, 0x0u);
}

// manager_sub_010F37B0 (0x10f37b0)
int32_t manager_sub_010F37B0(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
}

// initSortDisplayObj (0x10f5a30)
void initSortDisplayObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0118cb08 == 0)
    {
        tick(8);
        const int32_t n6 = CreateSortList(10, 1, n1, n2, n3, n4, n5, 2e+02f, fr);
        g::i32_0118cb08 = n6;
    }
    if (g::i32_0118cb0c != 0)
        return;
    tick(8);
    const int32_t n7 = CreateSortList(10, 1, n1, n2, n3, n4, n5, 2e+02f, fr);
    g::i32_0118cb0c = n7;
}

// deleteSortLayoutObj (0x10f5aa8)
int32_t deleteSortLayoutObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = g::i32_0118cb08;
    float xd{};
    if (n8 != 0)
    {
        tick(8);
        DeleteSortList(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd);
    }
    const int32_t n9 = g::i32_0118cb0c;
    if (n9 == 0)
        return 18415616;
    return DeleteSortList(n9, n1, n2, n3, n4, n5, n6, n7, fr + 16, xd);
}

// SetLayoutDisplayFlag (0x10f5b38)
void SetLayoutDisplayFlag(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::solarFlareReset(w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10f5b4cu);
    cameraBlurClearIntensityArray(fr);
    g::i32_0118cb00 = n1;
}

// GetAmbientBrightnessOfLayoutObject (0x10f5b70)
float GetAmbientBrightnessOfLayoutObject(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f5b80u);
    const uint32_t p2 = at<int32_t>(p1 + 324);
    const uint64_t w1 = at<uint64_t>(p2 + 608);
    if ((w1 & 0x10ull) != 0ull || (w1 & 2ull) == 0ull)
        return 0.0f;
    float x1{};
    slot::iosCalcFColorToBrightness(at<int32_t>(p2 + 12) + 128, sp, x1, nd, 0x0u);
    return x1;
}

// CreateLightColMan (0x10f5bc8)
void CreateLightColMan(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n4 = g::i32_0118cb10;
    int32_t n5 = 127;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        const int32_t n6 = slot::_isysCreateObj(n1, 25, 368, 368, g::a_010f8b50, 16, n2, n3, fr, xd, nd, 0x10f5c18u);
        if (n6 != 0)
        {
            tick(8);
            const int32_t n7 = GetGlobalLightClass(n6);
            if (n7 != 0)
            {
                tick(8);
                lib::memset(n7, 0, 336);
            }
            slot::isysAddGroupWithLinkParam(n6, n4 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5c58u);
        }
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
    }
    int32_t n8 = 255;
    for (;;)
    {
        tick(32);
        const int32_t n9 = slot::_isysCreateObj(n1, 26, 128, 128, g::a_010f74e0, 16, slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f5c88u);
        if (n9 != 0)
        {
            tick(8);
            const int32_t n10 = GetGameLightClass(n9);
            if (n10 != 0)
            {
                tick(8);
                lib::memset(n10, 0, 96);
            }
            slot::isysAddGroupWithLinkParam(n9, n4 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5cc8u);
        }
        if (n8 - 1 < 0)
            return;
        n8 -= 1;
    }
}

// InitLightColMan (0x10f6368)
void InitLightColMan()
{
    g::i32_0118cb10 = 18964784;
    lib::memset(18964784, 0, 3024);
    isysInitGroup(18966084);
    isysInitGroup(18966088);
    isysInitGroup(18966092);
    isysInitGroup(18966100);
    isysInitGroup(18966104);
}

// ForceDelGameLighObj (0x10f7840)
void ForceDelGameLighObj(gptr<S4530> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLightColMan();
    at<int32_t>((p1->u8_0008 != 26 ? (uint32_t)0 : (uint32_t)p1 + 32) + 44) = 0;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(p1, n1 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f7884u);
    _isysDeleteGroup(p1, n1 + 1320, 0, sp, xd);
}

// manager_sub_010F7900 (0x10f7900)
int32_t manager_sub_010F7900(gptr<S4573> p1, gptr<S4530> p2, gptr<S1844> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n4{}, n6{}, n7{}, n8{}, n10{}, n11{}, n13{}, n14{}, n21{}, n15{}, n17{}, n18{}, n20{}, n22{}, n23{}, n26{}, n27{};
    uint32_t n3{}, n5{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, n9{}, n12{}, nd{}, n16{}, n19{}, p11{}, n24{}, n25{};
    q128 q1{}, q2{}, q3{}, q4{};
    float x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    uint64_t w3{};
    n1 = p2->p_0000;
    if ((uint32_t)(n1 - 22) >= 5u)
        n2 = 0;
    else
    {
        switch (n1 - 22)
        {
        case 0: case 1:
        {
            if (n1 == 22)
            {
                n3 = p1->i32_0110;
                n4 = n3 | 0x401u;
            }
            else
            {
                if (n1 != 23)
                {
                    n6 = p2->i32_0008;
                    goto L_10f7d44;
                }
                n5 = p1->i32_0110;
                n4 = n5 | 0x402u;
            }
            p1->i32_0110 = n4;
            p4 = (uint32_t)p3 + 48;
            x1 = vumul(fin(at<float>(p4 + 4)), 0.5f);
            x2 = vumul(fin(at<float>(p4 + 8)), 0.5f);
            x3 = vumul(fin(at<float>(p4 + 12)), 0.5f);
            p5 = (uint32_t)p1 + 224;
            at<float>(p5) = vumul(fin(at<float>(p4)), 0.5f);
            at<float>(p5 + 4) = x1;
            at<float>(p5 + 8) = x2;
            at<float>(p5 + 12) = x3;
            n6 = p2->i32_0008;
            x4 = asfloat((uint32_t)(w1 >> 32));
            goto L_10f7d44;
        }
        case 2:
        {
            p1->i32_0110 = p1->i32_0110 | 0x200u;
            p1->q_00c0 = p3->q_0010;
            q1 = p3->q_0020;
            p1->q_00d0 = q1;
            x6 = p3->f32_0034;
            x7 = p3->f32_0038;
            x8 = p3->f32_003c;
            p1->f32_00f0 = vumul(fin(p3->f32_0030), 0.5f);
            p1->f32_00f4 = vumul(fin(x6), 0.5f);
            p1->f32_00f8 = vumul(fin(x7), 0.5f);
            p1->f32_00fc = vumul(fin(x8), 0.5f);
            x9 = p1->f32_00f0;
            x10 = p1->f32_00f4;
            if (fin(x9) < fin(x10))
                x9 = x10;
            x11 = p1->f32_00f8;
            if (fin(x9) < fin(x11))
                x9 = x11;
            at<float>(fr + 8) = x9;
            at<float>(fr) = x9;
            at<float>(fr + 4) = x9;
            p6 = fr;
            x12 = fin(at<float>(p6));
            x13 = fin(at<float>(p6 + 4));
            x14 = fin(at<float>(p6 + 8));
            x15 = vumul(x13, x13);
            p7 = (uint32_t)p1 + 240;
            x16 = at<float>(p7 + 4);
            x17 = at<float>(p7 + 8);
            x18 = at<float>(p7 + 12);
            x19 = p1->f32_00e4;
            x20 = p1->f32_00e8;
            at<float>(fr + 16) = vusub(fin(at<float>(p7)), fin(p1->f32_00e0));
            at<float>(fr + 20) = vusub(fin(x16), fin(x19));
            at<float>(fr + 24) = vusub(fin(x17), fin(x20));
            at<float>(fr + 28) = x18;
            p8 = fr;
            x3 = at<float>(p8 + 12);
            x4 = at<float>(fr + 28);
            x1 = vusub(fin(at<float>(p8 + 4)), fin(at<float>(fr + 20)));
            x2 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(fr + 24)));
            p9 = fr;
            at<float>(p9) = vusub(fin(at<float>(p8)), fin(at<float>(fr + 16)));
            at<float>(p9 + 4) = x1;
            at<float>(p9 + 8) = x2;
            at<float>(p9 + 12) = x3;
            p10 = (uint32_t)p1 + 240;
            x21 = fin(at<float>(p10));
            x22 = fin(at<float>(p10 + 4));
            x23 = fin(at<float>(p10 + 8));
            x5 = at<float>(p10 + 12);
            x24 = vumul(x22, x22);
            x25 = vumul(x23, x23);
            p1->f32_0134 = fsqrt(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x21, x21), x24), x25)) | 0)));
            p1->f32_0118 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x12, x12), x15), vumul(x14, x14))) | 0));
            p1->f32_013c = at<float>((uint32_t)p3 + 16 + 48);
            w1 = (uint64_t)(uint32_t)asint(x25) | sx64(asint(x5)) << 32;
            w2 = q1.hi;
            goto L_10f7d40;
        }
        case 3:
        {
            if (n1 == 25)
            {
                n7 = p1->i32_0120;
                p1->i32_0110 = p1->i32_0110 | 4;
                p1->i32_0124 = n7 + 1;
            }
            else
            {
                if (n1 != 26)
                {
                    q2 = p3->q_0010;
                    w3 = q2.lo;
                    w1 = q2.hi;
                    goto L_10f7ba8;
                }
                n8 = p1->i32_0120;
                if (n8 == 1)
                {
                    n9 = p1->i32_0110;
                    n10 = n9 | 0x10u;
                    n11 = 1;
                }
                else if (n8 >= 2)
                {
                    if (n8 != 2)
                    {
                        n11 = 4;
                        goto L_10f7b8c;
                    }
                    n10 = p1->i32_0110 | 0x20u;
                    n11 = 2;
                }
                else
                {
                    if (n8 != 0)
                    {
                        n11 = 4;
                        goto L_10f7b8c;
                    }
                    n12 = p1->i32_0110;
                    n10 = n12 | 8;
                    n11 = 0;
                }
                p1->i32_0110 = n10;
L_10f7b8c:;
                if (n11 != 4)
                {
                    n13 = p1->i32_0124;
                    p1->i32_0120 = n8 + 1;
                    p1->i32_0124 = n13 + 1;
                }
            }
            q3 = at<q128>((uint32_t)p3 + 16);
            w3 = q3.lo;
            w1 = q3.hi;
L_10f7ba8:;
            p1->q_0100 = q128{w3, w1};
            p1->f32_012c = at<float>((uint32_t)p3 + 16 + 36);
            vu.hset(2, w1);
            slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x26, nd, 0x10f7bbcu);
            x27 = fin(x26);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(27);
            x28 = p1->f32_012c;
            x29 = fin(x28);
            p1->f32_0140 = x26;
            x30 = x29 >= 0.0f ? x29 * x27 : fin(-x28) * x27;
            p1->f32_0130 = x30;
            goto L_10f7d40;
        }
        case 4:
        {
            if (n1 == 25)
            {
                n14 = p1->i32_0120;
                p1->i32_0110 = p1->i32_0110 | 4;
                p1->i32_0124 = n14 + 1;
            }
            else
            {
                if (n1 != 26)
                {
                    n21 = p3->i32_0024;
                    goto L_10f7a18;
                }
                n15 = p1->i32_0120;
                if (n15 == 1)
                {
                    n16 = p1->i32_0110;
                    n17 = n16 | 0x10u;
                    n18 = 1;
                }
                else if (n15 >= 2)
                {
                    if (n15 != 2)
                    {
                        n18 = 4;
                        goto L_10f79fc;
                    }
                    n17 = p1->i32_0110 | 0x20u;
                    n18 = 2;
                }
                else
                {
                    if (n15 != 0)
                    {
                        n18 = 4;
                        goto L_10f79fc;
                    }
                    n19 = p1->i32_0110;
                    n17 = n19 | 8;
                    n18 = 0;
                }
                p1->i32_0110 = n17;
L_10f79fc:;
                if (n18 != 4)
                {
                    n20 = p1->i32_0124;
                    p1->i32_0120 = n15 + 1;
                    p1->i32_0124 = n20 + 1;
                }
            }
            n21 = at<int32_t>((uint32_t)p3 + 16 + 20);
L_10f7a18:;
            q4 = at<q128>((uint32_t)p3 + 16);
            p11 = (uint32_t)p1 + (n21 << 6);
            at<q128>(p11) = q4;
            at<float>(p11 + 36) = 1.0f;
            at<float>(p11 + 16) = fin(at<float>((uint32_t)p3 + 16 + 24)) * fin(at<float>((uint32_t)p3 + 16 + 16));
            at<float>(p11 + 20) = fin(at<float>((uint32_t)p3 + 16 + 28)) * fin(at<float>((uint32_t)p3 + 16 + 16));
            at<float>(p11 + 24) = fin(at<float>((uint32_t)p3 + 16 + 32)) * fin(at<float>((uint32_t)p3 + 16 + 16));
            vu.hset(3, q4.hi);
            slot::iosCalcFColorToBrightness(p11 + 16, fr, x31, nd, 0x10f7a6cu);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(27);
            x32 = fin(x31) * fin(at<float>(p11 + 36));
            at<float>(p11 + 32) = x31;
            if (x32 < 0.0f)
                x32 = -x32;
            at<float>(p11 + 40) = x32;
            if (at<int8_t>((uint32_t)p3 + 16 + 36) == 0)
                n22 = at<uint8_t>((uint32_t)p3 + 16 + 20);
            else
            {
                at<int32_t>(p11 + 44) = at<int32_t>(p11 + 44) | 0x1000u;
                n22 = at<uint8_t>((uint32_t)p3 + 16 + 20);
            }
            at<int8_t>(p11 + 48) = n22;
            n23 = IsFullFixFormat(at<int32_t>(p2->i32_0008));
            n24 = at<int32_t>(p11 + 44);
            n25 = n23 != 0 ? 65536 : 131072;
            at<int32_t>(p11 + 44) = n24 | n25;
            w2 = q4.hi;
            goto L_10f7d64;
        }
        default: __builtin_unreachable();
        }
L_10f7d40:;
        n6 = p2->i32_0008;
L_10f7d44:;
        n26 = at<int32_t>(n6);
        vu.hset(2, w1);
        vu.hset(3, w2);
        n27 = IsFullFixFormat(n26);
        if (n27 != 0)
        {
            n2 = 1;
            goto L_10f7d68;
        }
        p1->i32_0110 = p1->i32_0110 | 0x20000u;
L_10f7d64:;
        n2 = 1;
    }
L_10f7d68:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(27, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n2;
}

// manager_sub_010F8088 (0x10f8088)
int32_t manager_sub_010F8088(gptr<S4574> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    bool b1{}, b2{};
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{};
    int32_t n2{}, n5{}, n6{}, n7{}, n3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{};
    float x1{};
    b1 = 1 < p1->i32_0120;
    if (!b1)
        return (int32_t)(b1);
    p2 = (uint32_t)p1 + 64;
    n2 = 1;
    for (;;)
    {
        w1 = at<uint64_t>(p2 + 8);
        w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        w4 = at<uint64_t>(p2 + 32);
        w5 = at<uint64_t>(p2 + 40);
        w6 = at<uint64_t>(p2 + 48);
        w7 = at<uint64_t>(p2 + 56);
        at<uint64_t>(fr) = at<uint64_t>(p2);
        at<uint64_t>(fr + 8) = w1;
        at<uint64_t>(fr + 16) = w2;
        at<uint64_t>(fr + 24) = w3;
        at<uint64_t>(fr + 32) = w4;
        at<uint64_t>(fr + 40) = w5;
        at<uint64_t>(fr + 48) = w6;
        at<uint64_t>(fr + 56) = w7;
        if (n2 - 1 >= 0)
        {
            n4 = n2 - 1 << 6;
            x1 = fin(at<float>(fr + 40));
            p3 = n4 + (uint32_t)p1;
            if (fin(at<float>(p3 + 40)) >= x1)
            {
                n5 = n4;
                w8 = at<uint64_t>(fr + 56);
                goto L_10f8188;
            }
            n6 = n4;
            p4 = p3 + 64;
            n7 = n2 - 1;
            w9 = at<uint64_t>(p3);
            for (;;)
            {
                w10 = at<uint64_t>(p4 - 56);
                w11 = at<uint64_t>(p4 - 48);
                w12 = at<uint64_t>(p4 - 40);
                w13 = at<uint64_t>(p4 - 32);
                w14 = at<uint64_t>(p4 - 24);
                w15 = at<uint64_t>(p4 - 16);
                w16 = at<uint64_t>(p4 - 8);
                at<uint64_t>(p4) = w9;
                at<uint64_t>(p4 + 8) = w10;
                at<uint64_t>(p4 + 16) = w11;
                at<uint64_t>(p4 + 24) = w12;
                at<uint64_t>(p4 + 32) = w13;
                at<uint64_t>(p4 + 40) = w14;
                at<uint64_t>(p4 + 48) = w15;
                at<uint64_t>(p4 + 56) = w16;
                if (n7 - 1 < 0)
                {
                    n3 = n7 - 1;
                    goto L_10f8180;
                }
                if (fin(at<float>(p4 - 88)) >= x1)
                    break;
                n6 -= 64;
                n7 -= 1;
                w9 = at<uint64_t>(p4 - 128);
                p4 -= 64;
            }
            n5 = n6 - 64;
            w8 = at<uint64_t>(fr + 56);
            goto L_10f8188;
        }
        n3 = n2 - 1;
L_10f8180:;
        n5 = n3 << 6;
        w8 = at<uint64_t>(fr + 56);
L_10f8188:;
        p5 = (uint32_t)p1 + (n5 + 64);
        w17 = at<uint64_t>(fr + 8);
        w18 = at<uint64_t>(fr + 16);
        w19 = at<uint64_t>(fr + 24);
        w20 = at<uint64_t>(fr + 32);
        w21 = at<uint64_t>(fr + 40);
        w22 = at<uint64_t>(fr + 48);
        at<uint64_t>(p5) = at<uint64_t>(fr);
        at<uint64_t>(p5 + 56) = w8;
        at<uint64_t>(p5 + 8) = w17;
        at<uint64_t>(p5 + 16) = w18;
        at<uint64_t>(p5 + 24) = w19;
        at<uint64_t>(p5 + 32) = w20;
        at<uint64_t>(p5 + 40) = w21;
        at<uint64_t>(p5 + 48) = w22;
        b2 = n2 + 1 < p1->i32_0120;
        if (!b2)
            return (int32_t)(b2);
        p2 += 64;
        n2 += 1;
    }
}

// ForceDelGlobalLighObj (0x10f8b58)
void ForceDelGlobalLighObj(gptr<S4530> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLightColMan();
    const uint32_t p2 = p1->u8_0008 != 25 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p2 + 272) = 0;
    int32_t n2 = 2;
    int32_t n3 = p2 + 172;
    for (;;)
    {
        tick(32);
        at<int32_t>(n3) = 0;
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 -= 64;
    }
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(p1, n1 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f8bc0u);
    _isysDeleteGroup(p1, n1 + 1308, 0, fr + 32, xd);
}

// GlobalLightCalcOutSideParam (0x10f8be0)
uint64_t GlobalLightCalcOutSideParam(gptr<S4579> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    float x1 = p1->f32_00f0;
    const float x2 = p1->f32_00f4;
    if (fin(x1) < fin(x2))
        x1 = x2;
    const float x3 = p1->f32_00f8;
    if (fin(x1) < fin(x3))
        x1 = x3;
    at<float>(fr + 8) = x1;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x1;
    const uint32_t p2 = fr;
    const float x4 = fin(at<float>(p2));
    const float x5 = fin(at<float>(p2 + 4));
    const float x6 = fin(at<float>(p2 + 8));
    const float x7 = vumul(x5, x5);
    const float x8 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x4, x4), x7), vumul(x6, x6))) | 0));
    const float x9 = p1->f32_00f4;
    const float x10 = p1->f32_00f8;
    const float x11 = p1->f32_00fc;
    const float x12 = p1->f32_00e4;
    const float x13 = p1->f32_00e8;
    at<float>(fr + 16) = vusub(fin(p1->f32_00f0), fin(p1->f32_00e0));
    at<float>(fr + 20) = vusub(fin(x9), fin(x12));
    at<float>(fr + 24) = vusub(fin(x10), fin(x13));
    at<float>(fr + 28) = x11;
    const uint32_t p3 = fr;
    const float x14 = at<float>(p3 + 4);
    const float x15 = at<float>(p3 + 8);
    const float x16 = at<float>(p3 + 12);
    const float x17 = at<float>(fr + 20);
    const float x18 = at<float>(fr + 24);
    const uint32_t p4 = fr;
    at<float>(p4) = vusub(fin(at<float>(p3)), fin(at<float>(fr + 16)));
    at<float>(p4 + 4) = vusub(fin(x14), fin(x17));
    at<float>(p4 + 8) = vusub(fin(x15), fin(x18));
    at<float>(p4 + 12) = x16;
    const float x19 = fin(p1->f32_00f0);
    const float x20 = fin(p1->f32_00f4);
    const float x21 = fin(p1->f32_00f8);
    const float x22 = p1->f32_00fc;
    const float x23 = vumul(x20, x20);
    const float x24 = vumul(x21, x21);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vumul(x19, x19), x23), x24)) | sx64(asint(x23)) << 32;
    p1->f32_0134 = fsqrt(asfloat((uint32_t)w1));
    p1->f32_0118 = x8;
    vu.hset(2, (uint64_t)(uint32_t)asint(x24) | sx64(asint(x22)) << 32);
    r_f0 = x8;
    return w1;
}

// SetColorParamAmbientLight (0x10f8cc8)
int32_t SetColorParamAmbientLight(gptr<S4582> p1, gptr<S1843> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    q128 q1 = p2->q_0000;
    p1->q_0100 = q1;
    p1->f32_012c = p2->f32_0024;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x1, nd, 0x10f8cf0u);
    const float x2 = fin(x1);
    const float x3 = p1->f32_012c;
    const float x4 = fin(x3);
    p1->f32_0140 = x1;
    float x5{};
    if (x4 >= 0.0f)
    {
        x5 = x4 * x2;
        p1->f32_0130 = x5;
        r_f0 = x5;
        return n1;
    }
    x5 = fin(-x3) * x2;
    p1->f32_0130 = x5;
    r_f0 = x5;
    return n1;
}

// CreateLightObj (0x10f9338)
uint32_t CreateLightObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 19, 544, n2 + n3, g::a_010f9480, 16, 0, 0, fr, x1, nd, 0x10f9380u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    if (p2 != 0)
    {
        tick(8);
        InitLayoutObj(p2, p1, fr);
        const uint32_t p3 = at<uint8_t>(p2 + 8) != 19 ? (uint32_t)0 : p2 + 32;
        at<int32_t>(p3 + 448) = p1->p_007c;
        q128 q1 = p1->q_0080;
        at<q128>(p3 + 464) = q1;
        q128 q2 = p1->q_0090;
        at<q128>(p3 + 480) = q2;
        x1 = p1->f32_00a0;
        at<float>(p3 + 496) = x1;
        at<float>(p3 + 500) = p1->f32_00a4;
        w1 = q1.hi;
        w2 = q2.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return p2;
}

// CreateAmbientLightObj (0x10f9410)
uint32_t CreateAmbientLightObj(int32_t n1, int32_t n2, gptr<S4606> p1, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 20, 40, n2, g::a_010f9528, 16, n3, n4, fr, x1, nd, 0x10f943cu);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 20 ? (uint32_t)0 : p2 + 28;
    at<int32_t>(p3) = p1->i32_0000;
    at<int32_t>(p3 + 4) = p1->i32_0004;
    at<int32_t>(p3 + 8) = p1->i32_0008;
    r_f0 = x1;
    return p2;
}

// manager_sub_010F9480 (0x10f9480)
int32_t manager_sub_010F9480(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
}

// InitLightObj (0x10f9498)
int32_t InitLightObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    tick(8);
    InitLayoutObj(p1, p2, fr);
    const uint32_t p3 = p1->u8_0008 != 19 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 448) = p2->p_007c;
    q128 q1 = p2->q_0080;
    at<q128>(p3 + 464) = q1;
    q128 q2 = p2->q_0090;
    at<q128>(p3 + 480) = q2;
    const float x1 = p2->f32_00a0;
    at<float>(p3 + 496) = x1;
    at<float>(p3 + 500) = p2->f32_00a4;
    vu.hset(3, q1.hi);
    vu.hset(4, q2.hi);
    r_f0 = x1;
    return 1;
}

// manager_sub_010F9560 (0x10f9560)
float manager_sub_010F9560(int32_t n1, gptr<S4615> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    const uint32_t n7 = p1->i32_0000;
    at<int32_t>(fr + 112) = n1;
    const int32_t n8 = n7 & 0x3ffffu;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 120) = n3;
    at<int32_t>(fr + 124) = n4;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n8));
    int32_t n9{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n9 = 0;
    if (n9 == 0)
        return x1;
    uint32_t p3 = n9;
    const int32_t n10 = n7;
    int32_t n11 = 8;
    for (;;)
    {
        tick(32);
        const uint32_t n12 = at<int32_t>(p3);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p4 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n13));
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15{};
        if (p4 != 0 && p4 != n14)
            n15 = at<int32_t>(p4 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n15 = 0;
        const int32_t n16 = n12 & 0x3ffffu;
        if (n15 != 0)
        {
            const uint32_t p5 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n16));
            const int32_t n17 = g::i32_001e0ed4;
            int32_t n18{};
            if (p5 != 0 && p5 != n17)
                n18 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n18 = 0;
            const uint32_t n19 = at<int32_t>(p3 + 4);
            const int32_t n20 = n19 & 0x3ffffu;
            const uint32_t p6 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n20));
            const int32_t n21 = g::i32_001e0ed4;
            uint32_t p7{};
            if (p6 != 0 && p6 != n21)
                p7 = at<int32_t>(p6 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                p7 = 0;
            const uint32_t n22 = at<int32_t>(p3 + 8);
            const int32_t n23 = n22 & 0x3ffffu;
            const uint32_t p8 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n23));
            const int32_t n24 = g::i32_001e0ed4;
            uint32_t p9{};
            if (p8 != 0 && p8 != n24)
                p9 = at<int32_t>(p8 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            int32_t n25{};
            uint32_t nd{};
            if (n18 == 0)
                n25 = 0;
            else
            {
                if (p7 != 0)
                {
                    tick(8);
                    SetGeometryPointerNodePosState(fr + 48, at<int32_t>(p7 + 8), at<int32_t>(p9 + 8), g::a_001e0f40, g::a_001e0fd0);
                }
                const int32_t n26 = at<int32_t>(fr + 116);
                at<int32_t>(fr + 8) = p7 == 0 ? (uint32_t)0 : fr + 48;
                at<int32_t>(fr + 4) = g::a_001e0c88;
                const int32_t n27 = at<int32_t>(fr + 120);
                at<int32_t>(fr) = n18;
                at<int32_t>(fr + 12) = p7 != 0 ? 0 : n26;
                at<int32_t>(fr + 16) = p7 != 0 ? (uint32_t)0 : g::a_001e0f40;
                at<int32_t>(fr + 36) = 1;
                at<int32_t>(fr + 20) = 0;
                at<int32_t>(fr + 24) = n27;
                at<int32_t>(fr + 28) = 0;
                at<int32_t>(fr + 32) = 0;
                at<int32_t>(fr + 40) = -1;
                tick(8);
                float xd{};
                n25 = CreateScriptAnimationSequence(fr, fr, xd);
                if (n25 != 0)
                    slot::PlayScriptAnimationSequence(n25, 0, -1, at<int32_t>(fr + 124), fr, xd, nd, 0x10f97fcu);
            }
            slot::isysAddGroupWithLinkParam(n25, at<int32_t>(fr + 112), 0, 0, n4, n10, n5, n6, fr, x1, nd, 0x10f9810u);
        }
        if (n11 - 1 == -1)
            return x1;
        p3 += 12;
        n11 -= 1;
    }
}

// ExecLwsDemoOrientManagerObj (0x10f9850)
float ExecLwsDemoOrientManagerObj(gptr<S4616> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float x2{}, x3{}, x4{}, xd{};
    gptr<S9728> p2{};
    uint32_t p3{}, p4{}, nd{};
    n7 = p1->i32_00b0;
    x2 = fin(p1->f32_00b4) + fin(x1);
    p2 = p1->p_00a4;
    p1->f32_00b4 = x2;
    if (n7 == 0)
    {
        x3 = fin(p2->f32_0004);
        if (0.0f >= x3 || x3 >= x2)
        {
            n8 = 0;
            p3 = p2;
            x4 = 0.0f;
            goto L_10f9928;
        }
    }
    else
    {
        p1->i32_00b0 = 0;
        if (p2 != 0 && fin(p2->f32_0004) != -2.0f)
        {
            do
            {
                tick(32);
                tick(8);
                p4 = GetDemoOrientNext((uint32_t)p1 + 144);
                if (p4 == 0)
                    goto L_10f9918;
            } while (fin(at<float>(p4 + 4)) != -2.0f);
        }
    }
L_10f9918:;
    tick(8);
    n9 = GetDemoOrientNext((uint32_t)p1 + 144);
    n8 = 1;
    p3 = n9;
L_10f9928:;
    n10 = (uint32_t)p1 + 32 + 152;
    if (n8 == 0)
        return x4;
    n11 = slot::isysGroupForFirst(n10, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10f9940u);
    if (n11 == 0)
        n12 = 0;
    else
    {
        n12 = at<int32_t>(n11);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10f9958u);
            n13 = slot::isysGroupForNext(n11, xd, nd, 0x10f9964u);
            if (n13 == 0)
                break;
            n12 = at<int32_t>(n13);
            n11 = n13;
        }
    }
    if (n12 != 0)
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f9984u);
    slot::isysDeleteGroupAllObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x4, nd, 0x10f998cu);
    if (p3 == 0)
        return x4;
    n14 = fin(at<float>(p3 + 4)) < -2.0f ? 5 : 4;
    tick(8);
    x4 = manager_sub_010F9560(n10, p3, (uint32_t)p1 + 32 + 112, p1, n14, slot::reg(10), slot::reg(11), -2.0f, fr);
    at<int32_t>((uint32_t)p1 + 32 + 148) = 0;
    return x4;
}

// InitLwsDemoOrientManagerObj (0x10f99f8)
void InitLwsDemoOrientManagerObj(gptr<S1105> p1, gptr<S4617> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    tick(8);
    initScriptObj(p1, p2, fr);
    tick(8);
    const gptr<S9689> p3 = SetDemoMotionOrientInfo((uint32_t)p1 + 144, p2->p_0024, p2->p_0028);
    p1->i32_00b0 = 0;
    q128 q1 = p2->p_0028->q_0000;
    p1->q_0090 = q1;
    p1->i32_00b4 = 0;
    vu.hset(2, q1.hi);
    tick(8);
    isysInitGroup((uint32_t)p1 + 184);
    const float x1 = p1->p_00a4->f32_0004;
    const int32_t n1 = fin(x1) < -2.0f ? 5 : 4;
    manager_sub_010F9560((uint32_t)p1 + 184, p3, (uint32_t)p1 + 144, p1, n1, 0, 0, x1, fr + 64);
}

// CreateLwsDemoOrientManagerObj (0x10f9ac0)
int32_t CreateLwsDemoOrientManagerObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetScriptObjWorkSize(p1);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::_isysCreateObj(n1, 29, 192, n2 + n3 + 51, g::a_010f9c08, 16, 0, 0, fr, xd, nd, 0x10f9b0cu);
    if (n4 == 0)
        return n4;
    tick(8);
    isysInitISYSLetterObj(n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitLwsDemoOrientManagerObj(n4, p1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n4, g::a_010f9b78);
    return n4;
}

// FlushLwsDemoOrientManagerObj (0x10f9b60)
int32_t FlushLwsDemoOrientManagerObj(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// manager_sub_010F9B78 (0x10f9b78)
int32_t manager_sub_010F9B78(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    flushScriptObjImmediate(n1, fr, xd);
    uint32_t nd{};
    int32_t n2 = slot::isysGroupForFirst(n1 + 184, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f9ba8u);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        n3 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10f9bc0u);
            const int32_t n4 = slot::isysGroupForNext(n2, xd, nd, 0x10f9bccu);
            if (n4 == 0)
                break;
            n3 = at<int32_t>(n4);
            n2 = n4;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f9be8u);
    float x1{};
    const int32_t n5 = slot::isysDeleteGroupAllObj(n1 + 184, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// manager_sub_010F9C08 (0x10f9c08)
int32_t manager_sub_010F9C08(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    flushScriptObj(p1, fr);
    return isysFlushISYSLetterObj(p1, 0, 0, 0, 0, 0, 0, sp);
}

// GetLwsDemoOrientManagerObjWorkSize (0x10f9c30)
int32_t GetLwsDemoOrientManagerObjWorkSize(int32_t n1)
{
    return GetScriptObjWorkSize(n1);
}

// manager_sub_010F9C48 (0x10f9c48)
void manager_sub_010F9C48(int32_t n1, int32_t n2, int32_t n3, gptr<S1409> p1, gptr<S3552> p2, gptr<S3553> p3, gptr<S3554> p4, int32_t n4, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{};
    int32_t n5{}, n6{}, n7{}, n8{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n22{}, n25{}, n26{}, n27{};
    uint32_t p5{}, n9{}, n10{}, nd{}, p6{}, n13{}, p7{}, p8{}, n19{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n21{}, p19{}, p20{}, n23{}, n24{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, n28{}, n29{}, p32{}, p33{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    x4 = fin(x2);
    x5 = fin(x3);
    n5 = p3 != 0 ? (uint32_t)p3 + 80 : (uint32_t)0;
    at<int32_t>(fr + 108) = (uint32_t)p2 + 80;
    n6 = at<int32_t>(sp + 8);
    at<int32_t>(fr + 80) = n1;
    n7 = at<int32_t>(fr + 108);
    at<int32_t>(fr + 100) = fr;
    n8 = fr - (n6 << 4);
    at<int32_t>(fr + 96) = n6 - 1;
    at<int32_t>(fr + 84) = n2;
    at<int32_t>(fr + 88) = n3;
    at<int32_t>(fr + 92) = n4;
    at<int32_t>(fr + 104) = n8;
    p5 = getAnimObjResource(n7, n8);
    n9 = at<int32_t>(p5 + 16);
    n10 = at<int32_t>(sp + 16) * 12;
    if (n5 == 0)
    {
        getPosPQSAnimIntFrame(fr, at<int32_t>(n9 + n10 + 8), 0);
        slot::GetMotionIntFrame(n8, at<int32_t>(fr + 108), 0, n6, n8, xd, nd, 0x10f9d84u);
        w1 = vu.hget(8);
        slot::resourceRot(n8, fr, 0, p2->i32_0034, 0, n8, xd, nd, 0x10f9d9cu);
        n11 = at<int32_t>(fr + 96);
    }
    else
    {
        p6 = getAnimObjResource(n5, n8);
        getPosPQSAnimIntFrame(fr, at<int32_t>(at<int32_t>(p6 + 16) + n10 + 8), 0);
        slot::GetMotionIntFrame(n8, n5, 0, n6, n8, xd, nd, 0x10f9d3cu);
        w1 = vu.hget(8);
        slot::resourceRot(n8, fr, 0, p3->i32_0034, 0, n8, xd, nd, 0x10f9d54u);
        n11 = at<int32_t>(fr + 96);
    }
    x6 = p1->f32_000c;
    n12 = at<int32_t>(sp + 16);
    x7 = p1->f32_0008;
    at<int32_t>(fr + 112) = n8;
    n13 = n8 - ((n11 << 4) + 16);
    GetMotionNS_RootInfo(fr + 32, fr + 48, p5, n12, x7, x6, x1, n13);
    slot::getMotionFloatFrame(n13, p5, n6, p1->f32_0008, n13, xd, nd, 0x10f9df0u);
    x8 = vu.get(39);
    w2 = vu.hget(2);
    w3 = vu.hget(3);
    slot::resourceRot(n13, fr + 32, fr + 48, p2->i32_0034, 0, n13, xd, nd, 0x10f9e10u);
    x9 = at<float>(fr + 36);
    x10 = at<float>(fr + 40);
    p7 = fr;
    x11 = at<float>(p7 + 4);
    x12 = at<float>(p7 + 8);
    x13 = vusub(fin(at<float>(fr + 44)), fin(at<float>(p7 + 12)));
    at<float>(fr + 16) = vusub(fin(at<float>(fr + 32)), fin(at<float>(p7)));
    at<float>(fr + 20) = vusub(fin(x9), fin(x11));
    at<float>(fr + 24) = vusub(fin(x10), fin(x12));
    at<float>(fr + 28) = x13;
    if (n6 > 0)
    {
        n14 = 0;
        n15 = 0;
        for (;;)
        {
            n16 = at<int32_t>(fr + 104);
            n17 = n13 + n15;
            vu.hset(2, w2);
            vu.hset(3, w3);
            slot::DivQuaternion(n17, n16 + n15, n17, n13, xd, nd, 0x10f9e48u);
            if (n14 + 1 >= n6)
                break;
            n15 = n14 + 1 << 4;
            n14 += 1;
        }
    }
    q1 = at<q128>(fr + 16);
    if (x5 >= 1.0f)
    {
        w4 = q1.lo;
        w5 = q1.hi;
    }
    else
    {
        q2 = at<q128>(fr + 16);
        if (g::i32_0118cb18 != 0)
        {
            p8 = fr + 16;
            x14 = at<float>(p8 + 4);
            x15 = at<float>(p8 + 8);
            x16 = at<float>(p8 + 12);
            x17 = p4->f32_0004;
            x18 = p4->f32_0008;
            x19 = vusub(1.0f, x5);
            p4->f32_0000 = vuadd(vumul(fin(at<float>(p8)), x5), vumul(fin(p4->f32_0000), x19));
            p4->f32_0004 = vuadd(vumul(fin(x14), x5), vumul(fin(x17), x19));
            p4->f32_0008 = vuadd(vumul(fin(x15), x5), vumul(fin(x18), x19));
            p4->f32_000c = x16;
            at<q128>(fr + 16) = p4->q_0000;
            if (n6 <= 0)
            {
                x13 = asfloat((uint32_t)(w1 >> 32));
                goto L_10f9f9c;
            }
            n18 = 0;
            for (;;)
            {
                n19 = n18 << 4;
                p9 = n19 + n13;
                p10 = n19 + at<int32_t>(sp);
                q3 = at<q128>(p10);
                at<q128>(fr + 64) = q3;
                p11 = fr + 64;
                x20 = vumul(fin(at<float>(p9 + 4)), fin(at<float>(p11 + 4)));
                at<float>(fr + 116) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), fin(at<float>(p11))), x20), vumul(fin(at<float>(p9 + 8)), fin(at<float>(p11 + 8)))), vumul(fin(at<float>(p9 + 12)), fin(at<float>(p11 + 12))))) | 0));
                if (at<int32_t>(fr + 116) < 0)
                {
                    p12 = fr + 64;
                    x21 = at<float>(p12 + 4);
                    x22 = at<float>(p12 + 8);
                    x23 = at<float>(p12 + 12);
                    x24 = fin(asfloat((uint32_t)-1082130432));
                    p13 = fr + 64;
                    at<float>(p13) = vumul(fin(at<float>(p12)), x24);
                    at<float>(p13 + 4) = vumul(fin(x21), x24);
                    at<float>(p13 + 8) = vumul(fin(x22), x24);
                    at<float>(p13 + 12) = vumul(fin(x23), x24);
                }
                p14 = p9;
                x25 = at<float>(p14 + 4);
                x26 = at<float>(p14 + 8);
                p15 = fr + 64;
                x27 = at<float>(p15 + 4);
                x28 = at<float>(p15 + 8);
                x29 = vusub(1.0f, x5);
                x8 = vuadd(vumul(fin(at<float>(p14 + 12)), x5), vumul(fin(at<float>(p15 + 12)), x29));
                p16 = p10;
                at<float>(p16) = vuadd(vumul(fin(at<float>(p14)), x5), vumul(fin(at<float>(p15)), x29));
                at<float>(p16 + 4) = vuadd(vumul(fin(x25), x5), vumul(fin(x27), x29));
                at<float>(p16 + 8) = vuadd(vumul(fin(x26), x5), vumul(fin(x28), x29));
                at<float>(p16 + 12) = x8;
                p17 = p10;
                x30 = fin(at<float>(p17));
                x31 = fin(at<float>(p17 + 4));
                x32 = fin(at<float>(p17 + 8));
                x33 = fin(at<float>(p17 + 12));
                x34 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x30, x30), vumul(x31, x31)), vumul(x32, x32)), vumul(x33, x33)));
                p18 = p10;
                at<float>(p18) = vumul(x30, x34);
                at<float>(p18 + 4) = vumul(x31, x34);
                at<float>(p18 + 8) = vumul(x32, x34);
                at<float>(p18 + 12) = vumul(x33, x34);
                at<q128>(p9) = at<q128>(p10);
                if (n18 + 1 >= n6)
                    break;
                n18 += 1;
            }
            x13 = asfloat((uint32_t)(w1 >> 32));
            w3 = q3.hi;
            goto L_10f9f9c;
        }
        w4 = q2.lo;
        w5 = q2.hi;
    }
    p4->q_0000 = q128{w4, w5};
    if (n6 > 0)
    {
        n20 = 0;
        for (;;)
        {
            n21 = n20 << 4;
            at<q128>(n21 + at<int32_t>(sp)) = at<q128>(n21 + n13);
            if (n20 + 1 >= n6)
                break;
            n20 += 1;
        }
    }
L_10f9f9c:;
    q4 = at<q128>(fr + 48);
    p19 = at<int32_t>(fr + 92);
    at<q128>(p19) = q4;
    if (x4 >= 1.0f)
        w6 = q4.hi;
    else
    {
        x35 = p4->f32_0004;
        x36 = p4->f32_0008;
        x37 = p4->f32_000c;
        p20 = fr + 16;
        at<float>(p20) = vumul(fin(p4->f32_0000), x4);
        at<float>(p20 + 4) = vumul(fin(x35), x4);
        at<float>(p20 + 8) = vumul(fin(x36), x4);
        at<float>(p20 + 12) = x37;
        x38 = at<float>(p19 + 4);
        x39 = at<float>(p19 + 8);
        x40 = at<float>(p19 + 12);
        at<float>(fr + 48) = vumul(fin(at<float>(p19)), x4);
        at<float>(fr + 52) = vumul(fin(x38), x4);
        at<float>(fr + 56) = vumul(fin(x39), x4);
        at<float>(fr + 60) = x40;
        if (n6 <= 0)
            w6 = q4.hi;
        else
        {
            n22 = 0;
            n23 = at<int32_t>(sp);
            for (;;)
            {
                n24 = n22 << 4;
                q5 = at<q128>(g::a_001e0f40);
                p21 = n24 + n23;
                n25 = n24 + n13;
                at<q128>(fr + 64) = q5;
                p22 = fr + 64;
                x41 = vumul(fin(at<float>(p21 + 4)), fin(at<float>(p22 + 4)));
                x42 = vumul(fin(at<float>(p21 + 8)), fin(at<float>(p22 + 8)));
                x43 = vumul(fin(at<float>(p21 + 12)), fin(at<float>(p22 + 12)));
                at<float>(fr + 120) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p21)), fin(at<float>(p22))), x41), x42), x43)) | 0));
                if (at<int32_t>(fr + 120) < 0)
                {
                    p23 = fr + 64;
                    x44 = at<float>(p23 + 4);
                    x45 = at<float>(p23 + 8);
                    x46 = at<float>(p23 + 12);
                    x47 = fin(asfloat((uint32_t)-1082130432));
                    p24 = fr + 64;
                    at<float>(p24) = vumul(fin(at<float>(p23)), x47);
                    at<float>(p24 + 4) = vumul(fin(x44), x47);
                    at<float>(p24 + 8) = vumul(fin(x45), x47);
                    at<float>(p24 + 12) = vumul(fin(x46), x47);
                }
                p25 = p21;
                x48 = at<float>(p25 + 4);
                x49 = at<float>(p25 + 8);
                p26 = fr + 64;
                x50 = at<float>(p26 + 4);
                x51 = at<float>(p26 + 8);
                x52 = vusub(1.0f, x4);
                x8 = vuadd(vumul(fin(at<float>(p25 + 12)), x4), vumul(fin(at<float>(p26 + 12)), x52));
                p27 = n25;
                at<float>(p27) = vuadd(vumul(fin(at<float>(p25)), x4), vumul(fin(at<float>(p26)), x52));
                at<float>(p27 + 4) = vuadd(vumul(fin(x48), x4), vumul(fin(x50), x52));
                at<float>(p27 + 8) = vuadd(vumul(fin(x49), x4), vumul(fin(x51), x52));
                at<float>(p27 + 12) = x8;
                p28 = n25;
                x53 = fin(at<float>(p28));
                x54 = fin(at<float>(p28 + 4));
                x55 = fin(at<float>(p28 + 8));
                x56 = fin(at<float>(p28 + 12));
                x57 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x53, x53), vumul(x54, x54)), vumul(x55, x55)), vumul(x56, x56)));
                p29 = n25;
                at<float>(p29) = vumul(x53, x57);
                at<float>(p29 + 4) = vumul(x54, x57);
                at<float>(p29 + 8) = vumul(x55, x57);
                at<float>(p29 + 12) = vumul(x56, x57);
                if (n22 + 1 >= n6)
                {
                    x13 = asfloat((uint32_t)(w1 >> 32));
                    w6 = (uint64_t)(uint32_t)asint(x42) | sx64(asint(x43)) << 32;
                    w3 = q5.hi;
                    break;
                }
                n22 += 1;
                n23 = at<int32_t>(sp);
            }
        }
    }
    p30 = at<int32_t>(fr + 80);
    if (p30 == 0)
        n26 = at<int32_t>(fr + 84);
    else
    {
        x58 = at<float>(p30 + 4);
        x59 = at<float>(p30 + 8);
        x60 = at<float>(p30 + 12);
        p31 = fr + 16;
        x61 = at<float>(p31 + 4);
        x62 = at<float>(p31 + 8);
        at<float>(p30) = vuadd(fin(at<float>(p30)), fin(at<float>(p31)));
        at<float>(p30 + 4) = vuadd(fin(x58), fin(x61));
        at<float>(p30 + 8) = vuadd(fin(x59), fin(x62));
        at<float>(p30 + 12) = x60;
        n26 = at<int32_t>(fr + 84);
    }
    if (n26 != 0)
    {
        x63 = at<float>(n26 + 4);
        x64 = at<float>(n26 + 8);
        x65 = at<float>(n26 + 12);
        x66 = at<float>(fr + 52);
        x67 = at<float>(fr + 56);
        at<float>(n26) = vuadd(fin(at<float>(n26)), fin(at<float>(fr + 48)));
        at<float>(n26 + 4) = vuadd(fin(x63), fin(x66));
        at<float>(n26 + 8) = vuadd(fin(x64), fin(x67));
        at<float>(n26 + 12) = x65;
    }
    if (at<int32_t>(fr + 88) != 0 && n6 > 0)
    {
        n27 = 0;
        n28 = at<int32_t>(fr + 88);
        for (;;)
        {
            n29 = n27 << 4;
            p32 = n29 + n13;
            p33 = n29 + n28;
            x68 = fin(at<float>(p33));
            x69 = fin(at<float>(p33 + 4));
            x70 = fin(at<float>(p33 + 8));
            x71 = fin(at<float>(p33 + 12));
            x72 = fin(at<float>(p32));
            x73 = fin(at<float>(p32 + 4));
            x74 = fin(at<float>(p32 + 8));
            x75 = fin(at<float>(p32 + 12));
            at<float>(p33) = vuadd(vuadd(vumul(x72, x71), vumul(x68, x75)), vusub(vumul(x73, x70), vumul(x69, x74)));
            at<float>(p33 + 4) = vuadd(vuadd(vumul(x73, x71), vumul(x69, x75)), vusub(vumul(x74, x68), vumul(x70, x72)));
            at<float>(p33 + 8) = vuadd(vuadd(vumul(x74, x71), vumul(x70, x75)), vusub(vumul(x72, x69), vumul(x68, x73)));
            at<float>(p33 + 12) = vusub(vumul(x71, x75), vuadd(vuadd(vumul(x68, x72), vumul(x69, x73)), vumul(x70, x74)));
            if (n27 + 1 >= n6)
                break;
            n27 += 1;
            n28 = at<int32_t>(fr + 88);
        }
    }
    vu.set(31, x13);
    vu.set(39, x8);
    vu.hset(2, w6);
    vu.hset(3, w3);
}

// manager_sub_010FA190 (0x10fa190)
void manager_sub_010FA190(int32_t n1, int32_t n2, int32_t n3, gptr<S4629> p1, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    gptr<S9729> p2{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint32_t p3{}, p4{}, p5{}, n12{}, p6{}, n16{}, p7{}, p8{};
    float x2{}, x3{};
    at<int32_t>(fr + 32) = n1;
    p2 = p1->p_030c;
    at<int32_t>(fr + 36) = n2;
    n7 = p1->i32_03fc;
    if (n7 <= 0)
        n8 = 0;
    else
    {
        p3 = p2;
        n9 = 0;
        n10 = n7;
        for (;;)
        {
            n8 = at<int32_t>(p3 + 68) != -2 ? n9 + 1 : n9;
            if (n10 - 1 == 0)
                break;
            p3 += 128;
            n9 = n8;
            n10 -= 1;
        }
    }
    if (n8 == 0)
        return;
    x2 = p1->i32_0418 == 0 ? 1.0f : fdiv(1.0f, (float)n8);
    if (n7 > 0)
    {
        p4 = p2;
        n11 = 0;
        for (;;)
        {
            if (at<int32_t>(p4 + 68) >= 0)
            {
                p5 = at<int32_t>(p4 + 4);
                n12 = at<int32_t>(p5 + 8);
                n13 = n12 & 0x3ffffu;
                p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n13));
                n14 = g::i32_001e0ed4;
                if (p6 != 0 && p6 != n14)
                    n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                if (n15 != n4)
                    goto L_10fa380;
                n16 = at<int32_t>(p5 + 40);
                p7 = (n11 << 7) + (uint32_t)p1->p_030c;
                n17 = n16 & 0x3ffffu;
                n18 = at<int32_t>((n11 << 2) + p1->i32_0304);
                x3 = at<float>(p7 + 84);
                p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 40 - n17));
                n19 = g::i32_001e0ed4;
                if (p8 != 0 && p8 != n19)
                    n20 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n20 = 0;
                n21 = at<int32_t>(fr + 32);
                if (p5 != 0xffffffb0u)
                {
                    n22 = at<int32_t>(fr + 36);
                    at<int32_t>(fr) = n18;
                    at<int32_t>(fr + 8) = n5;
                    at<int32_t>(fr + 16) = n6;
                    manager_sub_010F9C48(n21, n22, n3, p4 + 4, p5, n20, p7 + 96, p7 + 112, x1, x2, x3, fr);
                    n7 = p1->i32_03fc;
                }
            }
L_10fa380:;
            if (n11 + 1 >= n7)
                break;
            p4 += 128;
            n11 += 1;
        }
    }
}

// manager_sub_010FA3C8 (0x10fa3c8)
void manager_sub_010FA3C8(gptr<S4630> p1, gptr<S4631> p2, gptr<S4632> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const float x1 = p1->f32_0440;
    const int32_t n1 = (int16_t)toint(fdiv(fin(p1->f32_0728) * 32768.0f, 3.1415925f));
    lib::memset(fr, 0, 16);
    const gptr<S9730> p4 = p2->p_0134;
    at<float>(fr + 12) = 1.0f;
    q128 q1 = p4->q_0000;
    p2->q_0040 = q1;
    const uint32_t n2 = p3->i32_0008;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 8 - n3));
    int32_t n4{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n4 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n4 = 0;
    uint64_t w1{};
    uint32_t nd{};
    float xd{};
    if (n4 != at<int32_t>(linked<0x10fa4dcu, 0x10fa4e0u>()))
    {
        if (n4 == at<int32_t>(linked<0x10fa4e8u, 0x10fa690u>()))
            w1 = q1.hi;
        else
        {
            if (!(n4 != at<int32_t>(linked<0x10fa698u, 0x10fa69cu>())))
            {
                vu.hset(2, q1.hi);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)(0 - (int16_t)toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), g::a_001e0fa0, fr, xd, nd, 0x10fa6ccu);
                const uint32_t p8 = fr;
                const float x10 = fin(at<float>(p8));
                const float x11 = fin(at<float>(p8 + 4));
                const float x12 = fin(at<float>(p8 + 8));
                const float x13 = fin(at<float>(p8 + 12));
                const float x14 = fin(at<float>(fr + 16));
                const float x15 = fin(at<float>(fr + 20));
                const float x16 = fin(at<float>(fr + 24));
                const float x17 = fin(at<float>(fr + 28));
                const uint32_t p9 = fr;
                at<float>(p9) = vuadd(vuadd(vumul(x14, x13), vumul(x10, x17)), vusub(vumul(x15, x12), vumul(x11, x16)));
                at<float>(p9 + 4) = vuadd(vuadd(vumul(x15, x13), vumul(x11, x17)), vusub(vumul(x16, x10), vumul(x12, x14)));
                at<float>(p9 + 8) = vuadd(vuadd(vumul(x16, x13), vumul(x12, x17)), vusub(vumul(x14, x11), vumul(x10, x15)));
                at<float>(p9 + 12) = vusub(vumul(x13, x17), vuadd(vuadd(vumul(x10, x14), vumul(x11, x15)), vumul(x12, x16)));
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, (int16_t)(0 - n1), g::a_001e0fc0, fr, xd, nd, 0x10fa728u);
                const uint32_t p10 = fr;
                const float x18 = fin(at<float>(p10));
                const float x19 = fin(at<float>(p10 + 4));
                const float x20 = fin(at<float>(p10 + 8));
                const float x21 = fin(at<float>(p10 + 12));
                const float x22 = fin(at<float>(fr + 32));
                const float x23 = fin(at<float>(fr + 36));
                const float x24 = fin(at<float>(fr + 40));
                const float x25 = fin(at<float>(fr + 44));
                const uint32_t p11 = fr;
                at<float>(p11) = vuadd(vuadd(vumul(x22, x21), vumul(x18, x25)), vusub(vumul(x23, x20), vumul(x19, x24)));
                at<float>(p11 + 4) = vuadd(vuadd(vumul(x23, x21), vumul(x19, x25)), vusub(vumul(x24, x18), vumul(x20, x22)));
                at<float>(p11 + 8) = vuadd(vuadd(vumul(x24, x21), vumul(x20, x25)), vusub(vumul(x22, x19), vumul(x18, x23)));
                at<float>(p11 + 12) = vusub(vumul(x21, x25), vuadd(vuadd(vumul(x18, x22), vumul(x19, x23)), vumul(x20, x24)));
                const gptr<S9731> p12 = p2->p_013c;
                const float x26 = fin(p12->f32_0000);
                const float x27 = fin(p12->f32_0004);
                const float x28 = fin(p12->f32_0008);
                const float x29 = fin(p12->f32_000c);
                const uint32_t p13 = fr;
                const float x30 = fin(at<float>(p13));
                const float x31 = fin(at<float>(p13 + 4));
                const float x32 = fin(at<float>(p13 + 8));
                const float x33 = fin(at<float>(p13 + 12));
                p2->f32_0080 = vuadd(vuadd(vumul(x30, x29), vumul(x26, x33)), vusub(vumul(x31, x28), vumul(x27, x32)));
                p2->f32_0084 = vuadd(vuadd(vumul(x31, x29), vumul(x27, x33)), vusub(vumul(x32, x26), vumul(x28, x30)));
                p2->f32_0088 = vuadd(vuadd(vumul(x32, x29), vumul(x28, x33)), vusub(vumul(x30, x27), vumul(x26, x31)));
                p2->f32_008c = vusub(vumul(x29, x33), vuadd(vuadd(vumul(x26, x30), vumul(x27, x31)), vumul(x28, x32)));
                w1 = q1.hi;
                vu.hset(2, w1);
                return;
            }
            vu.hset(2, q1.hi);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)(0 - n1), g::a_001e0fc0, fr, xd, nd, 0x10fa7c8u);
            const uint32_t p6 = fr;
            const float x2 = fin(at<float>(p6));
            const float x3 = fin(at<float>(p6 + 4));
            const float x4 = fin(at<float>(p6 + 8));
            const float x5 = fin(at<float>(p6 + 12));
            const float x6 = fin(at<float>(fr + 16));
            const float x7 = fin(at<float>(fr + 20));
            const float x8 = fin(at<float>(fr + 24));
            const float x9 = fin(at<float>(fr + 28));
            const uint32_t p7 = fr;
            at<float>(p7) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
            at<float>(p7 + 4) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
            at<float>(p7 + 8) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
            at<float>(p7 + 12) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
            q128 q2 = p2->p_013c->q_0000;
            p2->q_0080 = q2;
            w1 = q2.hi;
        }
        vu.hset(2, w1);
        return;
    }
    vu.hset(2, q1.hi);
    lib::memset(fr + 48, 0, 16);
    w1 = vu.hget(2);
    const uint64_t w2 = at<uint64_t>(fr + 56);
    at<float>(fr + 52) = p1->f32_06d4;
    at<uint64_t>(fr + 40) = w2;
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    const gptr<S9731> p14 = p2->p_013c;
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, (int16_t)(0 - n1), g::a_001e0fc0, fr, xd, nd, 0x10fa53cu);
    const float x34 = fin(p14->f32_0000);
    const float x35 = fin(p14->f32_0004);
    const float x36 = fin(p14->f32_0008);
    const float x37 = fin(p14->f32_000c);
    const float x38 = fin(at<float>(fr + 48));
    const float x39 = fin(at<float>(fr + 52));
    const float x40 = fin(at<float>(fr + 56));
    const float x41 = fin(at<float>(fr + 60));
    p2->f32_0080 = vuadd(vuadd(vumul(x38, x37), vumul(x34, x41)), vusub(vumul(x39, x36), vumul(x35, x40)));
    p2->f32_0084 = vuadd(vuadd(vumul(x39, x37), vumul(x35, x41)), vusub(vumul(x40, x34), vumul(x36, x38)));
    p2->f32_0088 = vuadd(vuadd(vumul(x40, x37), vumul(x36, x41)), vusub(vumul(x38, x35), vumul(x34, x39)));
    p2->f32_008c = vusub(vumul(x37, x41), vuadd(vuadd(vumul(x34, x38), vumul(x35, x39)), vumul(x36, x40)));
    const float x42 = fin(at<float>(fr + 32));
    const float x43 = fin(at<float>(fr + 36));
    const float x44 = fin(at<float>(fr + 40));
    const float x45 = fin(at<float>(fr + 44));
    const float x46 = vuadd(0.0f, 1.0f);
    const float x47 = vuadd(0.0f, 1.0f);
    const float x48 = vuadd(0.0f, 1.0f);
    const float x49 = fin(p2->f32_008c);
    const float x50 = vumul(fin(p2->f32_0084), x48);
    const float x51 = vumul(fin(p2->f32_0088), x46);
    const float x52 = vumul(fin(p2->f32_0080), x47);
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
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x46, vuadd(vumul(x60, x48), vumul(x59, x46))), x42), vumul(vuadd(vumul(vuadd(x63, vumul(x57, x49)), x48), vumul(0.0f, 0.0f)), x43)), vumul(vusub(x62, vumul(x56, x49)), x44)), vumul(0.0f, x45));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x63, vumul(x57, x49)), x42), vumul(vusub(x47, vuadd(vumul(x61, x46), vumul(x60, x47))), x43)), vumul(vuadd(vumul(vuadd(x64, vumul(x58, x49)), x46), vumul(0.0f, 0.0f)), x44)), vumul(0.0f, x45));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x62, vumul(x56, x49)), x47), vumul(0.0f, 0.0f)), x42), vumul(vusub(x64, vumul(x58, x49)), x43)), vumul(vusub(x48, vuadd(vumul(x59, x47), vumul(x61, x48))), x44)), vumul(0.0f, x45));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x42), vumul(0.0f, x43)), vumul(0.0f, x44)), vumul(1.0f, x45));
    const float x65 = at<float>(fr + 24);
    const float x66 = p2->f32_0048;
    const float x67 = p2->f32_0044;
    const float x68 = at<float>(fr + 20);
    p2->f32_0040 = fin(p2->f32_0040) + fin(at<float>(fr + 16));
    p2->f32_0048 = fin(x66) + fin(x65);
    p2->f32_0044 = fin(x67) - (fin(p1->f32_06d4) - fin(x68));
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, (int16_t)(0 - n1), g::a_001e0fc0, fr, xd, nd, 0x10fa64cu);
    const uint32_t p15 = fr;
    const float x69 = fin(at<float>(p15));
    const float x70 = fin(at<float>(p15 + 4));
    const float x71 = fin(at<float>(p15 + 8));
    const float x72 = fin(at<float>(p15 + 12));
    const float x73 = fin(at<float>(fr + 64));
    const float x74 = fin(at<float>(fr + 68));
    const float x75 = fin(at<float>(fr + 72));
    const float x76 = fin(at<float>(fr + 76));
    const uint32_t p16 = fr;
    at<float>(p16) = vuadd(vuadd(vumul(x73, x72), vumul(x69, x76)), vusub(vumul(x74, x71), vumul(x70, x75)));
    at<float>(p16 + 4) = vuadd(vuadd(vumul(x74, x72), vumul(x70, x76)), vusub(vumul(x75, x69), vumul(x71, x73)));
    at<float>(p16 + 8) = vuadd(vuadd(vumul(x75, x72), vumul(x71, x76)), vusub(vumul(x73, x70), vumul(x69, x74)));
    at<float>(p16 + 12) = vusub(vumul(x72, x76), vuadd(vuadd(vumul(x69, x73), vumul(x70, x74)), vumul(x71, x75)));
    vu.hset(2, w1);
}

// manager_sub_010FA830 (0x10fa830)
void manager_sub_010FA830(int32_t n1, int32_t n2, gptr<S4633> p1, int32_t n3, gptr<S4634> p2, gptr<S4635> p3, int32_t n4, gptr<S4636> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{};
    float xd{};
    n5 = p1->i32_0000;
    if ((uint32_t)(n5 - 1) < 48u)
    {
        switch (n5 - 1)
        {
        case 0: case 4:
        {
            slot::updateObjectGeo(n1, n2, 0, p1, (uint32_t)p4->i32_0014 >> 1 & 1, x1, sp, xd, nd, 0x0u);
            return;
        }
        case 1:
        {
            n6 = p3->i32_0004;
            n7 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n7;
            at<int32_t>(fr + 16) = g::a_0110b518;
            at<int32_t>(fr + 24) = g::a_0110b530;
            slot::updateParticleGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n6, fr, xd, nd, 0x10faa2cu);
            return;
        }
        case 2: case 9: case 12:
        {
            slot::updateDamageGeo(n1, n2, 0, p1, p2->i32_0008, n5, sp, xd, nd, 0x0u);
            return;
        }
        case 3:
        {
            updateWindGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp);
            return;
        }
        case 5:
        {
            updateLightGeo(n1, n2, 0, p1, sp);
            return;
        }
        case 6:
        {
            updateCamVibGeo(n1, n2, 0, (uint32_t)p1 + 16, p2->i32_0008, p2->i32_0000, sp);
            return;
        }
        case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 28: case 29: case 30: case 31: case 35: case 36: case 42: case 43: case 45:
        {
            goto L_10fac58;
        }
        case 8:
        {
            updateLWSTriggerGeo(0, n1, n2, n2, 0, p1, p2->i32_0008, n3, sp);
            return;
        }
        case 10:
        {
            n8 = p3->i32_0004;
            n9 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n9;
            at<int32_t>(fr + 16) = g::a_0110b500;
            at<int32_t>(fr + 24) = 0;
            slot::updateParticleGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n8, fr, xd, nd, 0x10faad4u);
            return;
        }
        case 11:
        {
            goto L_10fa9a0;
        }
        case 26: case 27:
        {
            n10 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10faba0u);
            slot::updateGameLightGeo(n10, p1, p3->i32_0004, sp, xd, nd, 0x0u);
            return;
        }
        case 32: case 33: case 34:
        {
            n11 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10fabd8u);
            slot::updateClipGameLightGeo(n11, p1, p3->i32_0004, sp, xd, nd, 0x0u);
            return;
        }
        case 37:
        {
            updateLWSTriggerGeo(0, n1, n2, n2, 0, p1, n4, n3, sp);
            return;
        }
        case 38: case 39: case 40: case 41:
        {
            tick(8);
            update_camera_region_geometry(n1, n2, 0, p1, n5, fr);
            goto L_10fac58;
        }
        case 44:
        {
            n12 = p3->i32_0004;
            n13 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n13;
            at<int32_t>(fr + 16) = g::a_0110b518;
            at<int32_t>(fr + 24) = g::a_0110b530;
            tick(8);
            updateParticleDissolveGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n12, fr);
            return;
        }
        case 46:
        {
            slot::updateVolumeShapePQSGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, 0, fr, xd, nd, 0x10fa9a0u);
            goto L_10fa9a0;
        }
        case 47:
        {
            updateWindBoxGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp);
            return;
        }
        default: __builtin_unreachable();
        }
L_10fa9a0:;
        slot::updateSEGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, p2->i32_0008, p2->i32_0000, fr + 80, xd, nd, 0x0u);
        return;
    }
L_10fac58:;
}

// manager_sub_010FAC78 (0x10fac78)
void manager_sub_010FAC78(gptr<S4637> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    float x4 = vu.get(39);
    const uint32_t fr = sp - 160;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{};
    int32_t n1{}, n2{}, n3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    x5 = fin(x1);
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) < 45u)
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            q1 = g::q_001e0f40;
            at<q128>(fr) = q1;
            x6 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 4)));
            x7 = vumul(fin(p1->f32_0028), fin(at<float>(fr + 8)));
            x8 = vumul(fin(p1->f32_002c), fin(at<float>(fr + 12)));
            at<float>(fr + 128) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), fin(at<float>(fr))), x6), x7), x8)) | 0));
            if (at<int32_t>(fr + 128) < 0)
            {
                x9 = at<float>(fr + 4);
                x10 = at<float>(fr + 8);
                x11 = at<float>(fr + 12);
                at<float>(fr) = vumul(fin(at<float>(fr)), -1.0f);
                at<float>(fr + 4) = vumul(fin(x9), -1.0f);
                at<float>(fr + 8) = vumul(fin(x10), -1.0f);
                at<float>(fr + 12) = vumul(fin(x11), -1.0f);
            }
            p2 = (uint32_t)p1 + 32;
            x12 = at<float>(p2 + 4);
            x13 = at<float>(p2 + 8);
            p3 = fr;
            x14 = at<float>(p3 + 4);
            x15 = at<float>(p3 + 8);
            x3 = vusub(1.0f, x5);
            x4 = vuadd(vumul(fin(at<float>(p2 + 12)), x5), vumul(fin(at<float>(p3 + 12)), x3));
            p4 = (uint32_t)p1 + 32;
            at<float>(p4) = vuadd(vumul(fin(at<float>(p2)), x5), vumul(fin(at<float>(p3)), x3));
            at<float>(p4 + 4) = vuadd(vumul(fin(x12), x5), vumul(fin(x14), x3));
            at<float>(p4 + 8) = vuadd(vumul(fin(x13), x5), vumul(fin(x15), x3));
            at<float>(p4 + 12) = x4;
            x2 = asfloat((uint32_t)(w3 >> 32));
            w1 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(x8)) << 32;
            w2 = q1.hi;
            goto L_10fafe0;
        }
        case 1:
        {
            at<q128>(fr + 48) = g::q_001e0f40;
            x16 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 52)));
            at<float>(fr + 140) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), fin(at<float>(fr + 48))), x16), vumul(fin(p1->f32_0028), fin(at<float>(fr + 56)))), vumul(fin(p1->f32_002c), fin(at<float>(fr + 60))))) | 0));
            if (at<int32_t>(fr + 140) < 0)
            {
                x17 = at<float>(fr + 52);
                x18 = at<float>(fr + 56);
                x19 = at<float>(fr + 60);
                at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), -1.0f);
                at<float>(fr + 52) = vumul(fin(x17), -1.0f);
                at<float>(fr + 56) = vumul(fin(x18), -1.0f);
                at<float>(fr + 60) = vumul(fin(x19), -1.0f);
            }
            p5 = (uint32_t)p1 + 32;
            x20 = at<float>(p5 + 4);
            x21 = at<float>(p5 + 8);
            x22 = at<float>(p5 + 12);
            p6 = fr + 48;
            x23 = at<float>(p6 + 4);
            x24 = at<float>(p6 + 8);
            x25 = at<float>(p6 + 12);
            x26 = vusub(1.0f, x5);
            p7 = (uint32_t)p1 + 32;
            at<float>(p7) = vuadd(vumul(fin(at<float>(p5)), x5), vumul(fin(at<float>(p6)), x26));
            at<float>(p7 + 4) = vuadd(vumul(fin(x20), x5), vumul(fin(x23), x26));
            at<float>(p7 + 8) = vuadd(vumul(fin(x21), x5), vumul(fin(x24), x26));
            at<float>(p7 + 12) = vuadd(vumul(fin(x22), x5), vumul(fin(x25), x26));
            p8 = (uint32_t)p1 + 32;
            x27 = fin(at<float>(p8));
            x28 = fin(at<float>(p8 + 4));
            x29 = fin(at<float>(p8 + 8));
            x30 = fin(at<float>(p8 + 12));
            x31 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x27, x27), vumul(x28, x28)), vumul(x29, x29)), vumul(x30, x30)));
            p9 = (uint32_t)p1 + 32;
            at<float>(p9) = vumul(x27, x31);
            at<float>(p9 + 4) = vumul(x28, x31);
            at<float>(p9 + 8) = vumul(x29, x31);
            at<float>(p9 + 12) = vumul(x30, x31);
            goto L_10fae8c;
        }
        case 2: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43:
        {
            goto L_10fb004;
        }
        case 3:
        {
            q2 = g::q_001e0f40;
            at<q128>(fr + 16) = q2;
            x32 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 20)));
            x33 = vumul(fin(p1->f32_0028), fin(at<float>(fr + 24)));
            x34 = vumul(fin(p1->f32_002c), fin(at<float>(fr + 28)));
            at<float>(fr + 132) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), fin(at<float>(fr + 16))), x32), x33), x34)) | 0));
            n2 = at<int32_t>(fr + 132);
            n3 = fr + 16;
            w1 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(x34)) << 32;
            w2 = q2.hi;
            goto L_10faf9c;
        }
        case 5:
        {
            q3 = g::q_001e0f40;
            at<q128>(fr + 112) = q3;
            x35 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 116)));
            x36 = vumul(fin(p1->f32_0028), fin(at<float>(fr + 120)));
            x37 = vumul(fin(p1->f32_002c), fin(at<float>(fr + 124)));
            at<float>(fr + 156) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), fin(at<float>(fr + 112))), x35), x36), x37)) | 0));
            n2 = at<int32_t>(fr + 156);
            n3 = fr + 112;
            w1 = (uint64_t)(uint32_t)asint(x36) | sx64(asint(x37)) << 32;
            w2 = q3.hi;
            goto L_10faf9c;
        }
        case 6:
        {
            q4 = g::q_001e0f40;
            at<q128>(fr + 32) = q4;
            x38 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 36)));
            x39 = vumul(fin(p1->f32_0028), fin(at<float>(fr + 40)));
            x40 = vumul(fin(p1->f32_002c), fin(at<float>(fr + 44)));
            at<float>(fr + 136) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), fin(at<float>(fr + 32))), x38), x39), x40)) | 0));
            n2 = at<int32_t>(fr + 136);
            n3 = fr + 32;
            w1 = (uint64_t)(uint32_t)asint(x39) | sx64(asint(x40)) << 32;
            w2 = q4.hi;
            goto L_10faf9c;
        }
        case 8: case 37:
        {
            q5 = g::q_001e0f40;
            at<q128>(fr + 96) = q5;
            x41 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 100)));
            x42 = vumul(fin(p1->f32_0028), fin(at<float>(fr + 104)));
            x43 = vumul(fin(p1->f32_002c), fin(at<float>(fr + 108)));
            at<float>(fr + 152) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), fin(at<float>(fr + 96))), x41), x42), x43)) | 0));
            n2 = at<int32_t>(fr + 152);
            n3 = fr + 96;
            w1 = (uint64_t)(uint32_t)asint(x42) | sx64(asint(x43)) << 32;
            w2 = q5.hi;
            goto L_10faf9c;
        }
        case 10:
        {
            q6 = g::q_001e0f40;
            at<q128>(fr + 80) = q6;
            x44 = vumul(fin(p1->f32_0024), fin(at<float>(fr + 84)));
            x45 = vumul(fin(p1->f32_0028), fin(at<float>(fr + 88)));
            x46 = vumul(fin(p1->f32_002c), fin(at<float>(fr + 92)));
            at<float>(fr + 148) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(p1->f32_0020), fin(at<float>(fr + 80))), x44), x45), x46)) | 0));
            n2 = at<int32_t>(fr + 148);
            n3 = fr + 80;
            w1 = (uint64_t)(uint32_t)asint(x45) | sx64(asint(x46)) << 32;
            w2 = q6.hi;
            goto L_10faf9c;
        }
        case 44:
        {
            goto L_10fae8c;
        }
        default: __builtin_unreachable();
        }
L_10fae8c:;
        q7 = at<q128>(g::a_001e0f40);
        at<q128>(fr + 64) = q7;
        p10 = (uint32_t)p1 + 32;
        x47 = vumul(fin(at<float>(p10 + 4)), fin(at<float>(fr + 68)));
        x48 = vumul(fin(at<float>(p10 + 8)), fin(at<float>(fr + 72)));
        x49 = vumul(fin(at<float>(p10 + 12)), fin(at<float>(fr + 76)));
        at<float>(fr + 144) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), fin(at<float>(fr + 64))), x47), x48), x49)) | 0));
        n2 = at<int32_t>(fr + 144);
        n3 = fr + 64;
        w1 = (uint64_t)(uint32_t)asint(x48) | sx64(asint(x49)) << 32;
        w2 = q7.hi;
L_10faf9c:;
        if (n2 < 0)
        {
            x50 = at<float>(n3 + 4);
            x51 = at<float>(n3 + 8);
            x52 = at<float>(n3 + 12);
            at<float>(n3) = vumul(fin(at<float>(n3)), -1.0f);
            at<float>(n3 + 4) = vumul(fin(x50), -1.0f);
            at<float>(n3 + 8) = vumul(fin(x51), -1.0f);
            at<float>(n3 + 12) = vumul(fin(x52), -1.0f);
        }
        p11 = (uint32_t)p1 + 32;
        x53 = at<float>(p11 + 4);
        x54 = at<float>(p11 + 8);
        x55 = at<float>(n3 + 4);
        x56 = at<float>(n3 + 8);
        x3 = vusub(1.0f, x5);
        x4 = vuadd(vumul(fin(at<float>(p11 + 12)), x5), vumul(fin(at<float>(n3 + 12)), x3));
        p12 = (uint32_t)p1 + 32;
        at<float>(p12) = vuadd(vumul(fin(at<float>(p11)), x5), vumul(fin(at<float>(n3)), x3));
        at<float>(p12 + 4) = vuadd(vumul(fin(x53), x5), vumul(fin(x55), x3));
        at<float>(p12 + 8) = vuadd(vumul(fin(x54), x5), vumul(fin(x56), x3));
        at<float>(p12 + 12) = x4;
        x2 = asfloat((uint32_t)(w3 >> 32));
L_10fafe0:;
        p13 = (uint32_t)p1 + 32;
        x57 = fin(at<float>(p13));
        x58 = fin(at<float>(p13 + 4));
        x59 = fin(at<float>(p13 + 8));
        x60 = fin(at<float>(p13 + 12));
        x61 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x57, x57), vumul(x58, x58)), vumul(x59, x59)), vumul(x60, x60)));
        p14 = (uint32_t)p1 + 32;
        at<float>(p14) = vumul(x57, x61);
        at<float>(p14 + 4) = vumul(x58, x61);
        at<float>(p14 + 8) = vumul(x59, x61);
        at<float>(p14 + 12) = vumul(x60, x61);
    }
L_10fb004:;
    vu.set(31, x2);
    vu.set(35, x3);
    vu.set(39, x4);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// manager_sub_010FB010 (0x10fb010)
void manager_sub_010FB010(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(43);
    float x4 = vu.get(73);
    float x5 = vu.get(74);
    float x6 = vu.get(75);
    const uint32_t fr = sp - 336;
    float x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{};
    uint32_t p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, n10{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, n24{}, p15{}, p16{}, n31{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, n47{}, p23{}, n56{}, p24{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    x7 = fin(x1);
    at<int32_t>(fr + 192) = p1;
    at<int32_t>(fr + 196) = n1;
    tick(8);
    p2 = GetScrLwsOriClass(p1);
    p3 = at<int32_t>(p2 + 4600);
    p4 = slot::GetCharacterClass(at<int32_t>(fr + 192), xd, nd, 0x10fb06cu);
    at<int32_t>(fr + 200) = 0;
    n2 = at<int32_t>(p4 + 448);
    n3 = at<int32_t>(p3 + 84);
    n4 = at<int32_t>(p2 + 4608);
    if (n2 != 0)
    {
        if (n2 == -80)
            goto L_10fb0a4;
        tick(8);
        n5 = getAnimObjResource(n2 + 80, fr);
        at<int32_t>(fr + 200) = n5;
    }
L_10fb0a4:;
    p5 = at<int32_t>(p2 + 4600);
    q1 = g::q_001e0f90;
    at<int32_t>(fr + 204) = -1;
    n6 = at<int32_t>(p5 + 48);
    at<int32_t>(fr + 212) = 0;
    at<int32_t>(fr + 208) = n6;
    at<q128>(p4 + 2528) = q1;
    vu.hset(3, q1.hi);
    tick(8);
    UpdateCharacterClassPastGeometry(p4, fr);
    w1 = vu.hget(2);
    n7 = at<int32_t>(p4 + 448);
    if (n7 == 0)
    {
        w2 = q1.hi;
        vu.hset(3, w2);
        return;
    }
    at<int32_t>(p4 + 1400) = n7;
    p6 = at<int32_t>(p4 + 448);
    if (p6 + 80 == 0)
    {
        w2 = q1.hi;
        vu.hset(3, w2);
        return;
    }
    if (((uint32_t)at<int32_t>(p6 + 104) >> 26 & 3) != 3)
        n8 = 1;
    else
    {
        if (at<int8_t>(p4 + 864) == 0)
            n9 = at<int32_t>(p2 + 4628);
        else
        {
            if (p6 != at<int32_t>(p4 + 448 + 4))
                at<int32_t>(p2 + 4628) = 0;
            n9 = at<int32_t>(p2 + 4628);
        }
        if (n9 >= 2)
            n8 = 0;
        else
        {
            at<int32_t>(p2 + 4628) = n9 + 1;
            n8 = 1;
        }
    }
    if (n8 == 0)
        w3 = q1.hi;
    else
    {
        n10 = at<int32_t>(p6 + 8);
        n11 = n10 & 0x3ffffu;
        p7 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 8 - n11));
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n12 = at<int32_t>(p7 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n12 = 0;
        if (at<int32_t>(at<int32_t>(p2 + 4600) + 52) == 0)
        {
            at<float>(fr + 96) = 0.0f;
            at<float>(fr + 100) = 0.0f;
            at<float>(fr + 104) = 0.0f;
            at<float>(fr + 108) = 1.0f;
            at<q128>(fr + 112) = q128{0, 0};
            w4 = q1.hi;
        }
        else
        {
            n13 = at<int32_t>(p4 + 448 + 4);
            p8 = at<int32_t>(fr + 200);
            if (n13 == 0)
            {
                w2 = q1.hi;
                goto L_10fb98c;
            }
            n14 = at<int32_t>(p8 + 20);
            if (n14 > 0)
            {
                p9 = at<int32_t>(p8 + 16);
                if (at<int32_t>(p9) != 14)
                {
                    n15 = 1;
                    while (n15 < n14)
                    {
                        tick(32);
                        if (at<int32_t>(p9 + n15 * 12) == 14)
                        {
                            at<int32_t>(fr + 204) = n15;
                            goto L_10fb210;
                        }
                        n15 += 1;
                    }
                    n16 = at<int8_t>(p4 + 864);
                    goto L_10fb214;
                }
                at<int32_t>(fr + 204) = 0;
            }
L_10fb210:;
            n16 = at<int8_t>(p4 + 864);
L_10fb214:;
            if (n16 == 0)
            {
                x8 = at<float>(p4 + 448 + 8);
                x9 = at<float>(p4 + 448 + 12);
                n17 = at<int32_t>(fr + 200);
                n18 = at<int32_t>(fr + 204);
                vu.hset(3, q1.hi);
                tick(8);
                GetMotionNS_RootInfo(fr + 96, fr + 112, n17, n18, x8, x9, x2, fr);
                w4 = q1.hi;
            }
            else
            {
                if (n13 == 0)
                {
                    w4 = q1.hi;
                    n19 = 0;
                }
                else
                {
                    if (n13 == -80)
                    {
                        w4 = q1.hi;
                        n19 = 0;
                        goto L_10fb244;
                    }
                    vu.hset(3, q1.hi);
                    tick(8);
                    n19 = getAnimObjResource(n13 + 80, fr);
                    w4 = vu.hget(3);
                }
L_10fb244:;
                x10 = at<float>(p4 + 448 + 8);
                x11 = at<float>(p4 + 448 + 12);
                x12 = at<float>(p4 + 448 + 16);
                x13 = at<float>(p4 + 448 + 20);
                n20 = at<int32_t>(fr + 200);
                n21 = at<int32_t>(fr + 204);
                vu.hset(3, w4);
                tick(8);
                GetMotionNS_RootShiftInfo(fr + 96, fr + 112, n20, n19, n21, x10, x11, x12, x13, x2, fr);
            }
        }
        n22 = at<int32_t>(p4 + 720);
        n23 = at<int32_t>(p6 + 52);
        vu.hset(3, w4);
        slot::resourceRot(n22, fr + 96, fr + 112, n23, 0, fr, xd, nd, 0x10fb2d0u);
        x14 = at<float>(fr + 100);
        x15 = at<float>(fr + 104);
        x16 = at<float>(fr + 108);
        x17 = at<float>(p4 + 148);
        x18 = at<float>(p4 + 152);
        at<float>(fr + 96) = vumul(fin(at<float>(fr + 96)), fin(at<float>(p4 + 144)));
        at<float>(fr + 100) = vumul(fin(x14), fin(x17));
        at<float>(fr + 104) = vumul(fin(x15), fin(x18));
        at<float>(fr + 108) = x16;
        p10 = fr + 112;
        x19 = at<float>(p10 + 4);
        x20 = at<float>(p10 + 8);
        x21 = at<float>(p10 + 12);
        x22 = at<float>(p4 + 148);
        x23 = at<float>(p4 + 152);
        p11 = fr + 112;
        at<float>(p11) = vumul(fin(at<float>(p10)), fin(at<float>(p4 + 144)));
        at<float>(p11 + 4) = vumul(fin(x19), fin(x22));
        at<float>(p11 + 8) = vumul(fin(x20), fin(x23));
        at<float>(p11 + 12) = x21;
        x24 = fin(at<float>(p4 + 1392));
        p12 = fr + 112;
        x25 = at<float>(p12 + 4);
        x26 = at<float>(p12 + 8);
        x27 = at<float>(p12 + 12);
        p13 = fr + 112;
        at<float>(p13) = vumul(fin(at<float>(p12)), x24);
        at<float>(p13 + 4) = vumul(fin(x25), x24);
        at<float>(p13 + 8) = vumul(fin(x26), x24);
        at<float>(p13 + 12) = x27;
        p14 = fr + 112;
        x28 = at<float>(p14 + 4);
        x29 = at<float>(p14 + 8);
        x30 = at<float>(p14 + 12);
        at<float>(p4 + 2528) = vumul(fin(at<float>(p14)), x7);
        at<float>(p4 + 2532) = vumul(fin(x28), x7);
        at<float>(p4 + 2536) = vumul(fin(x29), x7);
        at<float>(p4 + 2540) = vumul(fin(x30), x7);
        n24 = at<int32_t>(p6 + 104);
        if ((n24 >> 26 & 1) == 0 && at<int32_t>(p4 + 1080) != 0)
        {
            n25 = (n24 >> 19 & 1) == 0 ? int32_t(0) : int32_t((int32_t)(at<int32_t>(p4 + 3644) != 0));
            x31 = at<float>(p6 + 112);
            x32 = g::i32_0118cb18 == 0 ? 1.0f : at<float>(p4 + 1828);
            slot::GetCharaRootDynamics(at<int32_t>(fr + 192), n12, n25, n24 >> 20 & 1, fr + 96, fr + 112, x31, x32, x1, x2, fr, xd, nd, 0x10fb3b0u);
            w4 = vu.hget(3);
        }
        vu.hset(3, w4);
        tick(8);
        manager_sub_010FA3C8(p4, p4, p6, fr);
        n26 = at<int32_t>(p4 + 1020);
        if (n26 <= 0)
            n27 = at<int32_t>(p4 + 316);
        else
        {
            n28 = at<int32_t>(p4 + 780);
            if (n26 > 0)
            {
                n29 = linked<0x10fb3e0u, 0x10fb3e8u>();
                p15 = n28;
                n30 = 0;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p15 + 68) >= 0)
                    {
                        p16 = at<int32_t>(p15 + 4);
                        n31 = at<int32_t>(p16 + 8);
                        n32 = n31 & 0x3ffffu;
                        p17 = n32 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p16 + 8 - n32));
                        if (p17 == 0)
                            n33 = 0;
                        else if (p17 == at<int32_t>(g::a_001e0ed4))
                            n33 = 0;
                        else
                            n33 = at<int32_t>(p17 + 16) + (n31 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
                        if (n33 == at<int32_t>(n29))
                            break;
                    }
                    if (n30 + 1 >= n26)
                        goto L_10fb480;
                    p15 += 128;
                    n30 += 1;
                }
                at<int32_t>(fr + 212) = 1;
            }
L_10fb480:;
            if (at<int32_t>(fr + 212) == 0)
                n27 = at<int32_t>(p4 + 316);
            else
            {
                p18 = at<int32_t>(p2 + 4600);
                n34 = at<int32_t>(p4 + 732);
                if (at<int32_t>(p18 + 48) > 0)
                {
                    n35 = 0;
                    for (;;)
                    {
                        tick(32);
                        at<float>(n34) = 0.0f;
                        at<float>(n34 + 4) = 0.0f;
                        at<float>(n34 + 8) = 0.0f;
                        at<float>(n34 + 12) = 1.0f;
                        p18 = at<int32_t>(p2 + 4600);
                        if (!(n35 + 1 < at<int32_t>(p18 + 48)))
                            break;
                        n34 += 16;
                        n35 += 1;
                    }
                    n34 = at<int32_t>(p4 + 732);
                }
                n36 = at<int32_t>(p18 + 48);
                tick(8);
                manager_sub_010FA190(p4 + 64, fr + 128, n34, p4, at<int32_t>(linked<0x10fb4d0u, 0x10fb4d8u>()), n36, n36, x2, fr);
                n27 = at<int32_t>(p4 + 316);
            }
        }
        q2 = at<q128>(n27);
        at<q128>(p4 + 1136) = q2;
        if (at<int32_t>(at<int32_t>(p2 + 4600) + 52) == 0)
            w1 = q2.hi;
        else
        {
            x33 = at<float>(p4 + 448 + 8);
            n37 = at<int32_t>(fr + 204);
            n38 = at<int32_t>(fr + 200);
            vu.hset(2, q2.hi);
            tick(8);
            GetMotionNS_RootDirInfo(fr + 128, n38, n37, x33, fr);
            w1 = vu.hget(2);
            x34 = fin(at<float>(p4 + 1136));
            x35 = fin(at<float>(p4 + 1140));
            x36 = fin(at<float>(p4 + 1144));
            x37 = fin(at<float>(p4 + 1148));
            x38 = fin(at<float>(fr + 128));
            x39 = fin(at<float>(fr + 132));
            x40 = fin(at<float>(fr + 136));
            x41 = fin(at<float>(fr + 140));
            at<float>(p4 + 1136) = vuadd(vuadd(vumul(x38, x37), vumul(x34, x41)), vusub(vumul(x39, x36), vumul(x35, x40)));
            at<float>(p4 + 1140) = vuadd(vuadd(vumul(x39, x37), vumul(x35, x41)), vusub(vumul(x40, x34), vumul(x36, x38)));
            at<float>(p4 + 1144) = vuadd(vuadd(vumul(x40, x37), vumul(x36, x41)), vusub(vumul(x38, x35), vumul(x34, x39)));
            at<float>(p4 + 1148) = vusub(vumul(x37, x41), vuadd(vuadd(vumul(x34, x38), vumul(x35, x39)), vumul(x36, x40)));
        }
        x42 = at<float>(fr + 100);
        x43 = at<float>(fr + 104);
        x44 = at<float>(fr + 108);
        at<float>(fr + 128) = vumul(fin(at<float>(fr + 96)), -1.0f);
        at<float>(fr + 132) = vumul(fin(x42), -1.0f);
        at<float>(fr + 136) = vumul(fin(x43), -1.0f);
        at<float>(fr + 140) = x44;
        p19 = at<int32_t>(p4 + 316);
        p20 = at<int32_t>(p4 + 308);
        x45 = fin(at<float>(fr + 128));
        x46 = fin(at<float>(fr + 132));
        x47 = fin(at<float>(fr + 136));
        x48 = at<float>(fr + 140);
        x49 = fin(x48);
        x4 = at<float>(p20 + 4);
        x5 = at<float>(p20 + 8);
        x50 = vuadd(0.0f, 1.0f);
        x51 = vuadd(0.0f, 1.0f);
        x52 = vuadd(0.0f, 1.0f);
        x53 = fin(at<float>(p19 + 12));
        x54 = vumul(fin(at<float>(p19 + 4)), x52);
        x55 = vumul(fin(at<float>(p19 + 8)), x50);
        x56 = vumul(fin(at<float>(p19)), x51);
        x57 = vuadd(x54, vumul(0.0f, 0.0f));
        x58 = vuadd(x55, vumul(0.0f, 0.0f));
        x59 = vuadd(x56, vumul(0.0f, 0.0f));
        x60 = vuadd(x54, vumul(x57, x50));
        x61 = vuadd(x55, vumul(x58, x51));
        x62 = vuadd(x56, vumul(x59, x52));
        x63 = vumul(x57, x60);
        x64 = vumul(x58, x61);
        x65 = vumul(x59, x62);
        x66 = vumul(x58, x62);
        x67 = vumul(x59, x60);
        x68 = vumul(x57, x61);
        x69 = vuadd(vuadd(vuadd(vumul(vusub(x67, vumul(x61, x53)), x45), vumul(vusub(x51, vuadd(vumul(x65, x50), vumul(x64, x51))), x46)), vumul(vuadd(vumul(vuadd(x68, vumul(x62, x53)), x50), vumul(0.0f, 0.0f)), x47)), vumul(fin(x4), x49));
        x70 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x66, vumul(x60, x53)), x51), vumul(0.0f, 0.0f)), x45), vumul(vusub(x68, vumul(x62, x53)), x46)), vumul(vusub(x52, vuadd(vumul(x63, x51), vumul(x65, x52))), x47)), vumul(fin(x5), x49));
        x3 = vuadd(vuadd(vuadd(vumul(0.0f, x45), vumul(0.0f, x46)), vumul(0.0f, x47)), vumul(1.0f, x49));
        at<float>(p4 + 1120) = vuadd(vuadd(vuadd(vumul(vusub(x50, vuadd(vumul(x64, x52), vumul(x63, x50))), x45), vumul(vuadd(vumul(vuadd(x67, vumul(x61, x53)), x52), vumul(0.0f, 0.0f)), x46)), vumul(vusub(x66, vumul(x60, x53)), x47)), vumul(fin(at<float>(p20)), x49));
        at<float>(p4 + 1124) = x69;
        at<float>(p4 + 1128) = x70;
        at<float>(p4 + 1132) = x3;
        if (((uint32_t)at<int32_t>(p6 + 104) >> 26 & 1) != 0)
        {
            n39 = at<int32_t>(p4 + 732);
            x6 = 1.0f;
        }
        else
        {
            vu.hset(2, w1);
            vu.set(35, x48);
            vu.set(41, x69);
            vu.set(42, x70);
            vu.set(43, x3);
            vu.set(73, x4);
            vu.set(74, x5);
            vu.set(75, 1.0f);
            slot::GetCharaRootDynamicsAfter(p4, n12, x1, x2, fr, xd, nd, 0x10fb634u);
            x48 = vu.get(35);
            x69 = vu.get(41);
            x70 = vu.get(42);
            x3 = vu.get(43);
            x4 = vu.get(73);
            x5 = vu.get(74);
            x6 = vu.get(75);
            w1 = vu.hget(2);
            at<int32_t>(p4 + 1080) = n12;
            n39 = at<int32_t>(p4 + 732);
        }
        at<int32_t>(fr + 216) = 0;
        vu.hset(2, w1);
        slot::regularizeMatAry(n39, 1, xd, nd, 0x10fb648u);
        x71 = at<float>(p4 + 1828);
        x72 = fin(x71);
        n40 = at<int32_t>(p4 + 732);
        if (x72 < 1.0f)
            at<int8_t>(p4 + 1331) = 0;
        vu.set(35, x48);
        vu.set(41, x69);
        vu.set(42, x70);
        slot::UpdateLayoutClassSimpleGeometry(p4, x2, fr, xd, nd, 0x10fb670u);
        x73 = vu.get(35);
        x74 = vu.get(41);
        x75 = vu.get(42);
        w3 = vu.hget(3);
        if (at<int32_t>(fr + 208) > 0)
        {
            n41 = 0;
            p21 = n4;
            p22 = n3;
            for (;;)
            {
                tick(32);
                x76 = at<float>(p4 + 448 + 8);
                x77 = at<float>(p4 + 448 + 12);
                n42 = at<int32_t>(fr + 200);
                vu.hset(2, w1);
                vu.hset(3, w3);
                vu.set(35, x73);
                vu.set(73, x4);
                vu.set(74, x5);
                vu.set(75, x6);
                slot::GetObjectAnimationFloatFrame(fr, n42, n41, x76, x77, fr, x78, nd, 0x10fb698u);
                x79 = vu.get(35);
                x80 = vu.get(73);
                x81 = vu.get(74);
                x82 = vu.get(75);
                w5 = vu.hget(2);
                w6 = vu.hget(3);
                if (at<int8_t>(at<int32_t>(fr) + 18433376) != 0)
                {
                    tick(8);
                    GetTRS_Onake_From_ObjectAnimation(fr, fr + 128, fr + 144, fr + 160, fr + 176, x78);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                    if (!(4.999e+04f <= fin(at<float>(fr + 164))))
                    {
                        n43 = at<int32_t>(fr + 216);
                        goto L_10fb70c;
                    }
                    at<int32_t>(fr + 216) = 1;
                    tick(8);
                    SetTRS_Onake_From_ObjectAnimation(fr, p21 + 16, p21 + 32, p21 + 48, p21 + 64);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                }
                n43 = at<int32_t>(fr + 216);
L_10fb70c:;
                if (n43 != 0)
                    x83 = at<float>(p2 + 4632);
                else
                {
                    if (x72 >= 1.0f)
                    {
                        x83 = at<float>(p2 + 4632);
                        goto L_10fb778;
                    }
                    tick(8);
                    InterPOrObjectAnimation(fr, p21 + 16, p21 + 32, p21 + 48, p21 + 64, 1.0f, x71, fr);
                    x79 = vu.get(35);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                    x84 = fin(at<float>(p21 + 32));
                    x85 = fin(at<float>(p21 + 36));
                    x86 = fin(at<float>(p21 + 40));
                    x87 = fin(at<float>(p21 + 44));
                    x88 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x84, x84), vumul(x85, x85)), vumul(x86, x86)), vumul(x87, x87)));
                    at<float>(p21 + 32) = vumul(x84, x88);
                    at<float>(p21 + 36) = vumul(x85, x88);
                    at<float>(p21 + 40) = vumul(x86, x88);
                    at<float>(p21 + 44) = vumul(x87, x88);
                    x83 = at<float>(p2 + 4632);
                }
L_10fb778:;
                if (fin(x83) == 1.0f)
                    n44 = at<int32_t>(p21);
                else
                {
                    tick(8);
                    manager_sub_010FAC78(fr, x83, fr);
                    x79 = vu.get(35);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                    n44 = at<int32_t>(p21);
                }
                n45 = at<int32_t>(fr + 212);
                if (n44 == 0)
                {
                    tick(8);
                    n46 = IsNonISysObjTypeRes(at<int32_t>(p22 + 4));
                    if (n46 != 0)
                    {
                        n47 = at<int32_t>(p6 + 200);
                        n48 = n47 & 0x3ffffu;
                        p23 = n48 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 200 - n48));
                        if (p23 != 0 && p23 != g::i32_001e0ed4)
                            n49 = at<int32_t>(p23 + 16) + (n47 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p23 + 8) + 12);
                        else
                            n49 = 0;
                        n50 = at<int32_t>(p21);
                        n51 = at<int32_t>(p2 + 4604);
                        n52 = at<int32_t>(fr + 192);
                        n53 = at<int32_t>(fr + 196);
                        vu.set(41, x74);
                        vu.set(42, x75);
                        vu.set(43, x3);
                        tick(8);
                        manager_sub_010FA830(n50, n52, fr, n53, p22, p21, n49, n51, x2, fr);
                        w5 = vu.hget(2);
                        w6 = vu.hget(3);
                        x79 = vu.get(35);
                        x80 = vu.get(73);
                        x81 = vu.get(74);
                        x82 = vu.get(75);
                        x74 = vu.get(41);
                        x75 = vu.get(42);
                        x3 = vu.get(43);
                    }
                    n54 = at<int32_t>(fr + 216);
                    x73 = x79;
                    x4 = x80;
                    x5 = x81;
                    x6 = x82;
                }
                else
                {
                    n55 = at<int32_t>(fr);
                    if (n45 != 0 && (uint32_t)(n55 - 1) < 45u)
                    {
                        switch (n55 - 1)
                        {
                        case 0: case 1: case 3: case 4: case 5: case 6: case 8: case 10: case 37: case 44:
                        {
                            x89 = fin(at<float>(fr + 32));
                            x90 = fin(at<float>(fr + 36));
                            x91 = fin(at<float>(fr + 40));
                            x92 = fin(at<float>(fr + 44));
                            x93 = fin(at<float>(n40));
                            x94 = fin(at<float>(n40 + 4));
                            x95 = fin(at<float>(n40 + 8));
                            x96 = fin(at<float>(n40 + 12));
                            at<float>(fr + 32) = vuadd(vuadd(vumul(x93, x92), vumul(x89, x96)), vusub(vumul(x94, x91), vumul(x90, x95)));
                            at<float>(fr + 36) = vuadd(vuadd(vumul(x94, x92), vumul(x90, x96)), vusub(vumul(x95, x89), vumul(x91, x93)));
                            at<float>(fr + 40) = vuadd(vuadd(vumul(x95, x92), vumul(x91, x96)), vusub(vumul(x93, x90), vumul(x89, x94)));
                            at<float>(fr + 44) = vusub(vumul(x92, x96), vuadd(vuadd(vumul(x89, x93), vumul(x90, x94)), vumul(x91, x95)));
                            n44 = at<int32_t>(p21);
                            goto L_10fb804;
                        }
                        case 2: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43:
                        {
                            goto L_10fb804;
                        }
                        default: __builtin_unreachable();
                        }
                    }
L_10fb804:;
                    n56 = at<int32_t>(p6 + 200);
                    n57 = n56 & 0x3ffffu;
                    p24 = n57 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 200 - n57));
                    if (p24 == 0)
                        n58 = 0;
                    else if (p24 == g::i32_001e0ed4)
                        n58 = 0;
                    else
                        n58 = at<int32_t>(p24 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p24 + 8) + 12);
                    n59 = at<int32_t>(p2 + 4604);
                    n60 = at<int32_t>(fr + 192);
                    n61 = at<int32_t>(fr + 196);
                    vu.set(41, x74);
                    vu.set(42, x75);
                    vu.set(43, x3);
                    tick(8);
                    manager_sub_010FA830(n44, n60, fr, n61, p22, p21, n58, n59, x2, fr);
                    x73 = vu.get(35);
                    x74 = vu.get(41);
                    x75 = vu.get(42);
                    x3 = vu.get(43);
                    x4 = vu.get(73);
                    x5 = vu.get(74);
                    x6 = vu.get(75);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                    n54 = at<int32_t>(fr + 216);
                }
                if (n54 != 0)
                {
                    n62 = at<int32_t>(fr + 208);
                    w1 = w5;
                    w3 = w6;
                }
                else
                {
                    tick(8);
                    GetTRS_Onake_From_ObjectAnimation(fr, p21 + 16, p21 + 32, p21 + 48, p21 + 64, 0.0f);
                    w1 = vu.hget(2);
                    w3 = vu.hget(3);
                    n62 = at<int32_t>(fr + 208);
                }
                if (n41 + 1 >= n62)
                    break;
                n41 += 1;
                p21 += 80;
                n40 += 16;
                p22 += 12;
            }
        }
        n63 = at<int32_t>(p4 + 340);
        at<int32_t>(p4 + 836) = at<int32_t>(p4 + 344);
        at<int32_t>(p4 + 840) = n63;
        at<int8_t>(p4 + 1331) = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w3);
    tick(8);
    UpdateCharacterClassGeometry(p4, fr);
    n64 = at<int32_t>(fr + 192);
    vu.set(43, x3);
    vu.set(73, x4);
    vu.set(74, x5);
    vu.set(75, x6);
    tick(8);
    acceptMotionShiftFunc(n64, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    w2 = vu.hget(3);
L_10fb98c:;
    vu.hset(3, w2);
}

// GetLwsOrientWorkSize (0x10fb9c8)
int32_t GetLwsOrientWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S4375> p4{};
    p2 = getAnimObjResource((uint32_t)p1->p_007c + 80, fr);
    p1->i32_0130 = 0;
    n1 = at<int32_t>(p2 + 20);
    if (n1 > 0)
    {
        p3 = at<int32_t>(p2 + 16);
        if (at<int32_t>(p3) != 14)
        {
            n2 = 1;
            for (;;)
            {
                if (n2 >= n1)
                    goto L_10fba48;
                if (at<int32_t>(p3 + n2 * 12) == 14)
                    break;
                n2 += 1;
            }
        }
        p1->i32_0130 = 1;
    }
L_10fba48:;
    n3 = p1->i32_0130;
    p1->i32_0128 = n1;
    if (n3 != 0)
        p1->i32_0128 = n1 - 1;
    if (p1->i32_0098 != 0)
        p1->i32_0004 = n1;
    n4 = GetLayoutObjWorkSize(p1);
    p4 = p1->p_0118;
    n5 = p1->i32_0098;
    if ((p4->i32_0050 & 1) == 0)
        n6 = p1->i32_0094;
    else
    {
        n7 = p1->i32_0094;
        n6 = n7 != 0 ? n7 << 2 : 0;
    }
    n8 = GetCalcNumObjWorkSize(n1, 0, n5, n6, (uint32_t)p4->i32_0038 >> 6 & 1);
    return n4 + 51 + n8 + p1->i32_0128 * 80 + 51;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010EDAE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10edae8u); nb::manager_sub_010EDAE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010EDAE8_0x10edae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EDAE8(m, c, r); }
void manager_sub_010EDDE8_0x10edde8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10edde8u); nb::manager_sub_010EDDE8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::ClipJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee128u); e.sf(0, nb::ClipJudgeVolumeInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void ClipJudgeVolumeInfo_0x10ee128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipJudgeVolumeInfo(m, c, r); }
void lift_d1::GetJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee418u); e.si(2, nb::GetJudgeVolumeClass(e.i(4))); }
void GetJudgeVolumeClass_0x10ee418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClass(m, c, r); }
void lift_d1::InitJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee480u); e.sf(0, nb::InitJudgeVolumeClass(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void InitJudgeVolumeClass_0x10ee480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitJudgeVolumeClass(m, c, r); }
void lift_d1::FlushJudgeVolumeClassImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee5b0u); nb::FlushJudgeVolumeClassImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void FlushJudgeVolumeClassImmediate_0x10ee5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeClassImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee628u); e.si(2, nb::FlushJudgeVolumeObjImmediate(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void FlushJudgeVolumeObjImmediate_0x10ee628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObjImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee6f8u); nb::FlushJudgeVolumeClass(); }
void FlushJudgeVolumeClass_0x10ee6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeClass(m, c, r); }
void lift_d1::FlushJudgeVolumeObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee700u); nb::FlushJudgeVolumeObj(e.i(4)); }
void FlushJudgeVolumeObj_0x10ee700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObj(m, c, r); }
void lift_d1::GetJudgeVolumeClassWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee768u); e.si(2, nb::GetJudgeVolumeClassWorkSize(e.i(4))); }
void GetJudgeVolumeClassWorkSize_0x10ee768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassWorkSize(m, c, r); }
void lift_d1::EntryJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee7c8u); nb::EntryJudgeVolumeClassObjectGroup(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryJudgeVolumeClassObjectGroup_0x10ee7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee808u); e.si(2, nb::GetJudgeVolumeClassObjectGroup(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroup_0x10ee808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroupById(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee830u); e.si(2, nb::GetJudgeVolumeClassObjectGroupById(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroupById_0x10ee830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroupById(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee850u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObject_0x10ee850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee978u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObjectByLabel(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObjectByLabel_0x10ee978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(m, c, r); }
void a6ad::GetCenterPositionOfJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eead0u); e.sl(2, nb::GetCenterPositionOfJudgeVolumeInfo(e.i(4), e.i(5), e.i(29))); }
void GetCenterPositionOfJudgeVolumeInfo_0x10eead0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCenterPositionOfJudgeVolumeInfo(m, c, r); }
void lift_d1::SetJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec00u); nb::SetJudgeVolumeInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14)); }
void SetJudgeVolumeInfo_0x10eec00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetJudgeVolumeInfo(m, c, r); }
void lift_d1::SearchJudgeVolumeByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec40u); e.si(2, nb::SearchJudgeVolumeByName(e.i(4), e.i(5))); }
void SearchJudgeVolumeByName_0x10eec40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchJudgeVolumeByName(m, c, r); }
void UnparentLayoutObj_0x10ef2f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef2f0u); e.si(2, nb::UnparentLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::manager_sub_010EF500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef500u); e.si(2, nb::manager_sub_010EF500(e.i(4))); }
void manager_sub_010EF500_0x10ef500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EF500(m, c, r); }
void lift_d1::manager_sub_010EF660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef660u); nb::manager_sub_010EF660(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010EF660_0x10ef660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EF660(m, c, r); }
void manager_sub_010EFB50_0x10efb50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10efb50u); e.si(2, nb::manager_sub_010EFB50(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010F0860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0860u); e.si(2, nb::manager_sub_010F0860(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010F0860_0x10f0860(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F0860(m, c, r); }
void lift_d1::InitAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0b28u); e.sf(0, nb::InitAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void InitAliasLayoutObj_0x10f0b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAliasLayoutObj(m, c, r); }
void a6ad::GetLayoutObjChildWithName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1110u); e.si(2, nb::GetLayoutObjChildWithName(e.i(4), e.i(5), e.i(29))); }
void GetLayoutObjChildWithName_0x10f1110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutObjChildWithName(m, c, r); }
void lift_d1::SaveLayoutObjGroupAllGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1280u); e.sf(0, nb::SaveLayoutObjGroupAllGeo(e.i(29))); }
void SaveLayoutObjGroupAllGeo_0x10f1280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SaveLayoutObjGroupAllGeo(m, c, r); }
void manager_sub_010F14D8_0x10f14d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f14d8u); e.si(2, nb::manager_sub_010F14D8(e.i(4), e.i(29))); }
void lift_d1::CreateLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1630u); e.si(2, nb::CreateLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLayoutObj_0x10f1630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLayoutObj(m, c, r); }
void GetLayoutObjNum_0x10f1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1940u); float r1; e.si(2, nb::GetLayoutObjNum(e.i(29), r1)); e.sf(0, r1); }
void GetLayoutDispObjNum_0x10f19b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f19b0u); float r1; e.si(2, nb::GetLayoutDispObjNum(e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetLayoutUserClipFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1ab0u); e.si(2, nb::SetLayoutUserClipFunc(e.i(4), e.i(5), e.i(29))); }
void SetLayoutUserClipFunc_0x10f1ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetLayoutUserClipFunc(m, c, r); }
void lift_d1::InitLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1b50u); e.sf(0, nb::InitLayoutObj(e.i(4), e.i(5), e.i(29))); }
void InitLayoutObj_0x10f1b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLayoutObj(m, c, r); }
void CreateAliasLayoutObj_0x10f1c60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1c60u); e.si(2, nb::CreateAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29))); }
void lift_d1::GetLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1d10u); e.si(2, nb::GetLayoutObjWorkSize(e.i(4))); }
void GetLayoutObjWorkSize_0x10f1d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjWorkSize(m, c, r); }
void lift_d1::SetLayoutObjSubDispFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1e28u); nb::SetLayoutObjSubDispFunc(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetLayoutObjSubDispFunc_0x10f1e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjSubDispFunc(m, c, r); }
void lift_d1::ForceDeleteLayoutObjChildLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2020u); nb::ForceDeleteLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void ForceDeleteLayoutObjChildLink_0x10f2020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceDeleteLayoutObjChildLink(m, c, r); }
void lift_d1::ForceParentLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f20c0u); e.si(2, nb::ForceParentLayoutObj(e.i(4), e.i(5), e.i(29))); }
void ForceParentLayoutObj_0x10f20c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceParentLayoutObj(m, c, r); }
void ForceUnparentLayoutObjChildLink_0x10f21b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f21b8u); e.si(2, nb::ForceUnparentLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::SetLayoutClassRootQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2258u); e.si(2, nb::SetLayoutClassRootQuaternion(e.i(4), e.i(5), e.i(29))); }
void SetLayoutClassRootQuaternion_0x10f2258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassRootQuaternion(m, c, r); }
void a6ad::GetLayoutClassObjectName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2490u); e.si(2, nb::GetLayoutClassObjectName(e.i(4))); }
void GetLayoutClassObjectName_0x10f2490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassObjectName(m, c, r); }
void UpdateLayoutClassParentSimpleGeometry_0x10f2530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2530u); nb::UpdateLayoutClassParentSimpleGeometry(e.i(4), e.i(29)); }
void lift_d1::CheckLayoutObjChainExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2e40u); e.si(2, nb::CheckLayoutObjChainExist(e.i(4), e.i(29))); }
void CheckLayoutObjChainExist_0x10f2e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckLayoutObjChainExist(m, c, r); }
void lift_d1::SetLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2ee8u); nb::SetLayoutObjDebugResetFunc(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjDebugResetFunc_0x10f2ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjDebugResetFunc(m, c, r); }
void lift_d1::CallLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2f80u); e.sf(0, nb::CallLayoutObjDebugResetFunc(e.i(4), e.f(0), e.i(29))); }
void CallLayoutObjDebugResetFunc_0x10f2f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallLayoutObjDebugResetFunc(m, c, r); }
void a6ad::GetLayoutClassCollisionBoundaryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3030u); e.si(2, nb::GetLayoutClassCollisionBoundaryInfo(e.i(4), e.i(5))); }
void GetLayoutClassCollisionBoundaryInfo_0x10f3030(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassCollisionBoundaryInfo(m, c, r); }
void lift_d1::SetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3080u); nb::SetLayoutObjCollisionEnableFlag(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjCollisionEnableFlag_0x10f3080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::GetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3120u); e.si(2, nb::GetLayoutObjCollisionEnableFlag(e.i(4), e.i(29))); }
void GetLayoutObjCollisionEnableFlag_0x10f3120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::SetLayoutClassCollisionWorkAdr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31b8u); nb::SetLayoutClassCollisionWorkAdr(e.i(4), e.i(5)); }
void SetLayoutClassCollisionWorkAdr_0x10f31b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassCollisionWorkAdr(m, c, r); }
void a6ad::ChangeLayoutObjCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31c0u); e.sl(2, nb::ChangeLayoutObjCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.i(29))); }
void ChangeLayoutObjCollisionResourceAttribute_0x10f31c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ChangeLayoutObjCollisionResourceAttribute(m, c, r); }
void SaveLayoutObjGeo_0x10f32e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f32e0u); e.si(2, nb::SaveLayoutObjGeo(e.i(4), e.i(29))); }
void a6ad::GetLayoutRootMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3398u); e.si(2, nb::GetLayoutRootMatrix(e.i(4), e.i(5))); }
void GetLayoutRootMatrix_0x10f3398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutRootMatrix(m, c, r); }
void lift_d1::GetLayoutParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3420u); e.si(2, nb::GetLayoutParentObj(e.i(4))); }
void GetLayoutParentObj_0x10f3420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutParentObj(m, c, r); }
void a6ad::getSeqNo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3450u); e.si(2, nb::getSeqNo()); }
void getSeqNo_0x10f3450(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSeqNo(m, c, r); }
void lift_d1::manager_sub_010F3470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3470u); e.si(2, nb::manager_sub_010F3470(e.i(4))); }
void manager_sub_010F3470_0x10f3470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3470(m, c, r); }
void a6ad::GetAliasLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f34a0u); e.si(2, nb::GetAliasLayoutObjWorkSize(e.i(4))); }
void GetAliasLayoutObjWorkSize_0x10f34a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAliasLayoutObjWorkSize(m, c, r); }
void lift_d1::UpdateAliasLayoutObjClothGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f34d0u); nb::UpdateAliasLayoutObjClothGeometry(e.i(4), e.i(29)); }
void UpdateAliasLayoutObjClothGeometry_0x10f34d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateAliasLayoutObjClothGeometry(m, c, r); }
void lift_d1::manager_sub_010F3668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3668u); nb::manager_sub_010F3668(e.i(4)); }
void manager_sub_010F3668_0x10f3668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3668(m, c, r); }
void lift_d1::manager_sub_010F3670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3670u); e.si(2, nb::manager_sub_010F3670(e.i(4), e.i(29))); }
void manager_sub_010F3670_0x10f3670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3670(m, c, r); }
void lift_d1::manager_sub_010F3780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3780u); float r1; e.si(2, nb::manager_sub_010F3780(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F3780_0x10f3780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3780(m, c, r); }
void lift_d1::manager_sub_010F3798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3798u); e.si(2, nb::manager_sub_010F3798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_010F3798_0x10f3798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3798(m, c, r); }
void lift_d1::manager_sub_010F37B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f37b0u); e.si(2, nb::manager_sub_010F37B0(e.i(4), e.i(29))); }
void manager_sub_010F37B0_0x10f37b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F37B0(m, c, r); }
void lift_d1::SetCameraResetSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5810u); nb::SetCameraResetSw(e.i(4)); }
void SetCameraResetSw_0x10f5810(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCameraResetSw(m, c, r); }
void lift_d1::initSortDisplayObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5a30u); nb::initSortDisplayObj(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void initSortDisplayObj_0x10f5a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSortDisplayObj(m, c, r); }
void deleteSortLayoutObj_0x10f5aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5aa8u); e.si(2, nb::deleteSortLayoutObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::GetResetCameraFlagForDisplay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5af8u); e.si(2, nb::GetResetCameraFlagForDisplay()); }
void GetResetCameraFlagForDisplay_0x10f5af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetResetCameraFlagForDisplay(m, c, r); }
void a6ad::getSubObjDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b08u); e.si(2, nb::getSubObjDispSw()); }
void getSubObjDispSw_0x10f5b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSubObjDispSw(m, c, r); }
void a6ad::getMotionBlurSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b18u); e.si(2, nb::getMotionBlurSw()); }
void getMotionBlurSw_0x10f5b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionBlurSw(m, c, r); }
void a6ad::motionBlurTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b28u); e.si(2, nb::motionBlurTestType()); }
void motionBlurTestType_0x10f5b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::motionBlurTestType(m, c, r); }
void lift_d1::SetLayoutDisplayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b38u); nb::SetLayoutDisplayFlag(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void SetLayoutDisplayFlag_0x10f5b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutDisplayFlag(m, c, r); }
void lift_d1::GetAmbientBrightnessOfLayoutObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b70u); e.sf(0, nb::GetAmbientBrightnessOfLayoutObject(e.i(4), e.i(29))); }
void GetAmbientBrightnessOfLayoutObject_0x10f5b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAmbientBrightnessOfLayoutObject(m, c, r); }
void a6ad::manager_sub_010F5BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc0u); nb::manager_sub_010F5BC0(); }
void manager_sub_010F5BC0_0x10f5bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010F5BC0(m, c, r); }
void lift_d1::CreateLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc8u); nb::CreateLightColMan(e.i(4), e.i(10), e.i(11), e.i(29)); }
void CreateLightColMan_0x10f5bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLightColMan(m, c, r); }
void lift_d1::GetLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6358u); e.si(2, nb::GetLightColMan()); }
void GetLightColMan_0x10f6358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLightColMan(m, c, r); }
void lift_d1::InitLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6368u); nb::InitLightColMan(); }
void InitLightColMan_0x10f6368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLightColMan(m, c, r); }
void lift_d1::TaskExecLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6408u); nb::TaskExecLightColMan(); }
void TaskExecLightColMan_0x10f6408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::TaskExecLightColMan(m, c, r); }
void a6ad::getColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6570u); e.si(2, nb::getColLightDebugSts()); }
void getColLightDebugSts_0x10f6570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getColLightDebugSts(m, c, r); }
void a6ad::GetColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6580u); e.si(2, nb::GetColLightDebugSts()); }
void GetColLightDebugSts_0x10f6580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColLightDebugSts(m, c, r); }
void a6ad::deleteGameLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e0u); nb::deleteGameLightObj(); }
void deleteGameLightObj_0x10f74e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteGameLightObj(m, c, r); }
void lift_d1::GetGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e8u); e.si(2, nb::GetGameLightClass(e.i(4))); }
void GetGameLightClass_0x10f74e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameLightClass(m, c, r); }
void lift_d1::SetGameLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7508u); nb::SetGameLightAvailable(e.i(4), e.i(5)); }
void SetGameLightAvailable_0x10f7508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightAvailable(m, c, r); }
void lift_d1::IsEnvelopeGameLightType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7678u); e.si(2, nb::IsEnvelopeGameLightType(e.i(4))); }
void IsEnvelopeGameLightType_0x10f7678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsEnvelopeGameLightType(m, c, r); }
void a6ad::GameLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7830u); e.sf(0, nb::GameLightCalcOutSideParam(e.i(4))); }
void GameLightCalcOutSideParam_0x10f7830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcOutSideParam(m, c, r); }
void ForceDelGameLighObj_0x10f7840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7840u); nb::ForceDelGameLighObj(e.i(4), e.i(29)); }
void lift_d1::SetGameLightUserParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78a8u); nb::SetGameLightUserParam(e.i(4), e.i(5)); }
void SetGameLightUserParam_0x10f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserParam(m, c, r); }
void lift_d1::SetGameLightUserFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b0u); nb::SetGameLightUserFunc(e.i(4), e.i(5)); }
void SetGameLightUserFunc_0x10f78b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserFunc(m, c, r); }
void a6ad::InitGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b8u); nb::InitGameLightClass(); }
void InitGameLightClass_0x10f78b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitGameLightClass(m, c, r); }
void a6ad::GameLightCalcImpact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78c0u); e.sf(0, nb::GameLightCalcImpact(e.i(4), e.f(12))); }
void GameLightCalcImpact_0x10f78c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcImpact(m, c, r); }
void lift_d1::manager_sub_010F7900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7900u); e.si(2, nb::manager_sub_010F7900(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_010F7900_0x10f7900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F7900(m, c, r); }
void lift_d1::manager_sub_010F8088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8088u); e.si(2, nb::manager_sub_010F8088(e.i(4), e.i(29))); }
void manager_sub_010F8088_0x10f8088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F8088(m, c, r); }
void lift_d1::GetGlobalLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b20u); e.si(2, nb::GetGlobalLightClass(e.i(4))); }
void GetGlobalLightClass_0x10f8b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGlobalLightClass(m, c, r); }
void lift_d1::SetGlobalLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b40u); nb::SetGlobalLightAvailable(e.i(4), e.i(5)); }
void SetGlobalLightAvailable_0x10f8b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGlobalLightAvailable(m, c, r); }
void a6ad::deleteGlobalLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b50u); nb::deleteGlobalLightObj(); }
void deleteGlobalLightObj_0x10f8b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteGlobalLightObj(m, c, r); }
void ForceDelGlobalLighObj_0x10f8b58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b58u); nb::ForceDelGlobalLighObj(e.i(4), e.i(29)); }
void a6ad::GlobalLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8be0u); float r1; e.sl(2, nb::GlobalLightCalcOutSideParam(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void GlobalLightCalcOutSideParam_0x10f8be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GlobalLightCalcOutSideParam(m, c, r); }
void lift_d1::ForceGlobalLightFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8c90u); nb::ForceGlobalLightFlagEnvelope(e.i(4)); }
void ForceGlobalLightFlagEnvelope_0x10f8c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceGlobalLightFlagEnvelope(m, c, r); }
void lift_d1::IsEnvelopeGlobalLightType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8cb0u); e.si(2, nb::IsEnvelopeGlobalLightType(e.i(4))); }
void IsEnvelopeGlobalLightType_0x10f8cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsEnvelopeGlobalLightType(m, c, r); }
void a6ad::SetColorParamAmbientLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8cc8u); float r1; e.si(2, nb::SetColorParamAmbientLight(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SetColorParamAmbientLight_0x10f8cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColorParamAmbientLight(m, c, r); }
void CreateLightObj_0x10f9338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9338u); float r1; e.si(2, nb::CreateLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GetLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f93f0u); e.si(2, nb::GetLightClass(e.i(4))); }
void GetLightClass_0x10f93f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLightClass(m, c, r); }
void lift_d1::CreateAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9410u); float r1; e.si(2, nb::CreateAmbientLightObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void CreateAmbientLightObj_0x10f9410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAmbientLightObj(m, c, r); }
void manager_sub_010F9480_0x10f9480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9480u); e.si(2, nb::manager_sub_010F9480(e.i(4), e.i(29))); }
void InitLightObj_0x10f9498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9498u); float r1; e.si(2, nb::InitLightObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_010F9528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9528u); nb::manager_sub_010F9528(); }
void manager_sub_010F9528_0x10f9528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9528(m, c, r); }
void a6ad::InitAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9530u); e.si(2, nb::InitAmbientLightObj(e.i(4), e.i(5))); }
void InitAmbientLightObj_0x10f9530(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAmbientLightObj(m, c, r); }
void lift_d1::manager_sub_010F9560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9560u); e.sf(0, nb::manager_sub_010F9560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_010F9560_0x10f9560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9560(m, c, r); }
void lift_d1::ExecLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9850u); e.sf(0, nb::ExecLwsDemoOrientManagerObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29))); }
void ExecLwsDemoOrientManagerObj_0x10f9850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExecLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::InitLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f99f8u); nb::InitLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(29)); }
void InitLwsDemoOrientManagerObj_0x10f99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::CreateLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9ac0u); e.si(2, nb::CreateLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLwsDemoOrientManagerObj_0x10f9ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b58u); nb::SetLwoDemoOrientManagerObjCutFinishFlag(e.i(4), e.i(5)); }
void SetLwoDemoOrientManagerObjCutFinishFlag_0x10f9b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(m, c, r); }
void FlushLwsDemoOrientManagerObj_0x10f9b60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b60u); e.si(2, nb::FlushLwsDemoOrientManagerObj(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010F9B78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b78u); float r1; e.si(2, nb::manager_sub_010F9B78(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F9B78_0x10f9b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9B78(m, c, r); }
void lift_d1::manager_sub_010F9C08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c08u); e.si(2, nb::manager_sub_010F9C08(e.i(4), e.i(29))); }
void manager_sub_010F9C08_0x10f9c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9C08(m, c, r); }
void a6ad::GetLwsDemoOrientManagerObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c30u); e.si(2, nb::GetLwsDemoOrientManagerObjWorkSize(e.i(4))); }
void GetLwsDemoOrientManagerObjWorkSize_0x10f9c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLwsDemoOrientManagerObjWorkSize(m, c, r); }
void manager_sub_010F9C48_0x10f9c48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c48u); nb::manager_sub_010F9C48(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29)); }
void manager_sub_010FA190_0x10fa190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa190u); nb::manager_sub_010FA190(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29)); }
void lift_d1::manager_sub_010FA3C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa3c8u); nb::manager_sub_010FA3C8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010FA3C8_0x10fa3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FA3C8(m, c, r); }
void lift_d1::manager_sub_010FA830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa830u); nb::manager_sub_010FA830(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29)); }
void manager_sub_010FA830_0x10fa830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FA830(m, c, r); }
void a6ad::manager_sub_010FAC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fac78u); nb::manager_sub_010FAC78(e.i(4), e.f(12), e.i(29)); }
void manager_sub_010FAC78_0x10fac78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010FAC78(m, c, r); }
void manager_sub_010FB010_0x10fb010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fb010u); nb::manager_sub_010FB010(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void lift_d1::GetLwsOrientWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fb9c8u); e.si(2, nb::GetLwsOrientWorkSize(e.i(4), e.i(29))); }
void GetLwsOrientWorkSize_0x10fb9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLwsOrientWorkSize(m, c, r); }
#endif
