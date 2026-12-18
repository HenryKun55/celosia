// nb_native_36.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0138C1F0 (0x138c1f0)
uint32_t gamecore_sub_0138C1F0(gptr<S1105> p1)
{
    const uint32_t p2 = GetScrLwsOriClass(p1);
    at<int32_t>(at<int32_t>(p2 + 4616) + 16) = 0;
    return p2;
}

// gamecore_sub_0138C218 (0x138c218)
void gamecore_sub_0138C218(gptr<S7723> p1)
{
    gptr<S7735> p2 = p1->p_0000;
    const float x1 = p2->f32_0104;
    const float x2 = fin(x1);
    if (p1->i32_0078 != 0)
    {
        if (fin(p1->f32_0070) < fin(p1->f32_0074))
        {
            p1->i32_0074 = 0;
            p1->f32_0070 = 0.099999994f;
            p1->f32_0060 = 0.0f;
            p1->f32_0064 = 0.0f;
            p1->f32_0068 = 0.0f;
            p1->f32_006c = 1.0f;
            p2 = p1->p_0000;
            p1->i32_0078 = 0;
        }
    }
    else if (fin(p1->f32_0070) < fin(p1->f32_0074))
    {
        uint32_t nd{};
        float x3{};
        slot::iosGetRandom(x3, nd, 0x138c26cu);
        const float x4 = AI_GetInterRatioOutCut(x1, 0.0f, 1.0f, 1.0f, 0.099999994f);
        p1->f32_0074 = 0.0f;
        p1->f32_0070 = fin(x3) * fin(x4);
        p1->f32_0060 = 0.0f;
        p1->f32_0064 = 0.0f;
        p1->f32_0068 = 0.0f;
        p1->f32_006c = 1.0f;
        float x5{};
        slot::iosGetRandom(x5, nd, 0x138c2b0u);
        const float x6 = fin(x5);
        p1->f32_0060 = x6 + x6 - 1.0f;
        float x7{};
        slot::iosGetRandom(x7, nd, 0x138c2c0u);
        const float x8 = fin(x7);
        p1->f32_0068 = x8 + x8 - 1.0f;
        const float x9 = fin(p1->f32_0060);
        const float x10 = fin(p1->f32_0064);
        const float x11 = fin(p1->f32_0068);
        const float x12 = p1->f32_006c;
        const float x13 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11))));
        p1->f32_0060 = vumul(x9, x13);
        p1->f32_0064 = vumul(x10, x13);
        p1->f32_0068 = vumul(x11, x13);
        p1->f32_006c = x12;
        const float x14 = p1->f32_0064;
        const float x15 = p1->f32_0068;
        const float x16 = p1->f32_006c;
        p1->f32_0060 = vumul(fin(p1->f32_0060), x2);
        p1->f32_0064 = vumul(fin(x14), x2);
        p1->f32_0068 = vumul(fin(x15), x2);
        p1->f32_006c = vumul(fin(x16), x2);
        p2 = p1->p_0000;
        p1->i32_0078 = 1;
    }
    const float x17 = p2->f32_0144;
    const float x18 = p2->f32_0148;
    const float x19 = p2->f32_014c;
    const uint32_t p3 = (uint32_t)p1 + 96;
    const float x20 = at<float>(p3 + 4);
    const float x21 = at<float>(p3 + 8);
    p2->f32_0140 = vuadd(fin(p2->f32_0140), fin(at<float>(p3)));
    p2->f32_0144 = vuadd(fin(x17), fin(x20));
    p2->f32_0148 = vuadd(fin(x18), fin(x21));
    p2->f32_014c = x19;
}

// gamecore_sub_0138C388 (0x138c388)
void gamecore_sub_0138C388(gptr<S7723> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 112;
    float x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{};
    gptr<S7735> p2{}, p4{};
    int32_t n1{}, n2{};
    uint32_t p3{}, nd{}, p5{}, p6{}, p7{}, p8{};
    q128 q1{}, q2{};
    x4 = (float)0;
    p2 = p1->p_0000;
    if (!(x4 < fin(at<float>(p2->i32_0114 + 68))))
        n1 = 0;
    else
    {
        p3 = p2->i32_0124;
        n1 = 0;
        p4 = p2;
        for (;;)
        {
            if (p3 == 0)
            {
                p2 = p4;
                break;
            }
            vu.hset(2, w1);
            vu.hset(3, w2);
            p5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x138c3f8u);
            p4 = p1->p_0000;
            q1 = at<q128>(p5 + 320);
            x5 = fin(at<float>(p4->i32_0114 + 52));
            at<q128>(fr) = q1;
            p6 = fr;
            x1 = at<float>(p6 + 4);
            x2 = at<float>(p6 + 8);
            x3 = at<float>(p6 + 12);
            x6 = vusub(fin(at<float>(p6)), fin(p1->f32_0020));
            x7 = vusub(fin(x1), fin(p1->f32_0024));
            x8 = vusub(fin(x2), fin(p1->f32_0028));
            x9 = vumul(x7, x7);
            x10 = vumul(x8, x8);
            w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(vusub(fin(x3), fin(p1->f32_002c)))) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), x10)) | 0))) < x5 * x5)
            {
                x11 = p4->f32_0100;
                x12 = p1->f32_0004;
                x13 = p4->f32_00fc;
                vu.hset(2, w1);
                vu.hset(3, q1.hi);
                slot::AI_GetInterRatio(x12, x4, 1.0f, x13, x11, x14, nd, 0x138c458u);
                at<int32_t>((uint32_t)p2 + 288 + 4) = at<int32_t>(p3 + 56);
                at<int32_t>(p3 + 32) = 1;
                at<int32_t>(p3 + 56) = 0;
                at<int32_t>(p3 + 52) = p1;
                x15 = at<float>((uint32_t)p1->p_0000->i32_0114 + 92);
                at<float>(p3 + 40) = fin(x14) + x4;
                at<float>(p3 + 44) = x15;
                if (n1 != 0)
                {
                    vu.set(21, x1);
                    vu.set(22, x2);
                    vu.set(23, x3);
                    slot::iosGetRandom(x16, nd, 0x138c4a0u);
                    x17 = fin(x16);
                    x18 = at<float>((uint32_t)p1->p_0000->i32_0114 + 108);
                    at<float>(fr + 20) = x4;
                    at<float>(fr + 16) = (x17 + x17 - 1.0f) * fin(x18);
                    slot::iosGetRandom(x19, nd, 0x138c4c4u);
                    x20 = fin(x19);
                    x21 = at<float>((uint32_t)p1->p_0000->i32_0114 + 108);
                    at<float>(fr + 28) = x4;
                    at<float>(fr + 24) = (x20 + x20 - 1.0f) * fin(x21);
                    x3 = p1->f32_002c;
                    p7 = fr + 16;
                    x1 = vuadd(fin(p1->f32_0024), fin(at<float>(p7 + 4)));
                    x2 = vuadd(fin(p1->f32_0028), fin(at<float>(p7 + 8)));
                    at<float>(p3) = vuadd(fin(p1->f32_0020), fin(at<float>(p7)));
                    at<float>(p3 + 4) = x1;
                    at<float>(p3 + 8) = x2;
                    at<float>(p3 + 12) = x3;
                }
                else
                {
                    q2 = p1->q_0020;
                    at<q128>(p3) = q2;
                    w1 = q2.hi;
                }
                vu.hset(2, w1);
                vu.set(21, x1);
                vu.set(22, x2);
                vu.set(23, x3);
                slot::iosGetRandom(x22, nd, 0x138c4fcu);
                slot::iosGetSinCosf(p3 + 16, fin(x22) * 6.283185f, xd, nd, 0x138c514u);
                p4 = p1->p_0000;
            }
            if (!((float)(n1 + 1) < fin(at<float>(p4->i32_0114 + 68))))
            {
                n1 += 1;
                p2 = p4;
                w2 = q1.hi;
                break;
            }
            p3 = at<int32_t>((uint32_t)p2 + 288 + 4);
            w2 = q1.hi;
            n1 += 1;
        }
    }
    if (n1 > 0)
    {
        n2 = p1->i32_0014;
        p1->i32_0014 = n2 + 1;
        p8 = p2->i32_0114;
        if (fin(at<float>(p8 + 64)) <= (float)(n2 + 1))
            p1->i32_0008 = 0;
        else
        {
            if (!(fin(p1->f32_000c) < fin(at<float>(p8 + 104))))
            {
                x23 = at<float>(p8 + 100);
                p1->f32_0008 = fin(p1->f32_0008) * fin(x23);
                goto L_138c594;
            }
            p1->i32_0008 = 0;
        }
        p1->i32_0014 = 0;
L_138c594:;
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_0138C5C0 (0x138c5c0)
void gamecore_sub_0138C5C0(gptr<S7723> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    const gptr<S7735> p2 = p1->p_0000;
    const float x1 = fin(p2->f32_010c);
    const float x2 = fin(p2->f32_00f0);
    const float x3 = p2->f32_0144;
    const float x4 = p2->f32_0148;
    const float x5 = p2->f32_014c;
    at<float>(fr + 32) = vumul(fin(p2->f32_0140), x1);
    at<float>(fr + 36) = vumul(fin(x3), x1);
    at<float>(fr + 40) = vumul(fin(x4), x1);
    at<float>(fr + 44) = vumul(fin(x5), x1);
    const float x6 = fin(g::f32_014657e0);
    const float x7 = at<float>(fr + 36);
    const float x8 = at<float>(fr + 40);
    const float x9 = at<float>(fr + 44);
    at<float>(fr) = vumul(fin(at<float>(fr + 32)), x6);
    at<float>(fr + 4) = vumul(fin(x7), x6);
    at<float>(fr + 8) = vumul(fin(x8), x6);
    at<float>(fr + 12) = vumul(fin(x9), x6);
    const float x10 = p1->f32_0054;
    const float x11 = p1->f32_0058;
    const float x12 = p1->f32_005c;
    const float x13 = at<float>(fr + 4);
    const float x14 = at<float>(fr + 8);
    p1->f32_0050 = vuadd(fin(p1->f32_0050), fin(at<float>(fr)));
    p1->f32_0054 = vuadd(fin(x10), fin(x13));
    p1->f32_0058 = vuadd(fin(x11), fin(x14));
    p1->f32_005c = x12;
    const float x15 = fin(g::f32_014657e0);
    const float x16 = p1->f32_0054;
    const float x17 = p1->f32_0058;
    const float x18 = p1->f32_005c;
    at<float>(fr + 16) = vumul(fin(p1->f32_0050), x15);
    at<float>(fr + 20) = vumul(fin(x16), x15);
    at<float>(fr + 24) = vumul(fin(x17), x15);
    at<float>(fr + 28) = vumul(fin(x18), x15);
    const float x19 = p1->f32_0024;
    const float x20 = p1->f32_0028;
    const float x21 = p1->f32_002c;
    const float x22 = at<float>(fr + 20);
    const float x23 = at<float>(fr + 24);
    p1->f32_0020 = vuadd(fin(p1->f32_0020), fin(at<float>(fr + 16)));
    p1->f32_0024 = vuadd(fin(x19), fin(x22));
    p1->f32_0028 = vuadd(fin(x20), fin(x23));
    p1->f32_002c = x21;
    const float x24 = fin(p1->f32_0050);
    const float x25 = fin(p1->f32_0054);
    const float x26 = fin(p1->f32_0058);
    const float x27 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    p1->f32_000c = x27;
    p1->f32_0008 = fin(p1->f32_0008) + x27 * fin(g::f32_014657e0);
    float x28 = p1->f32_0024;
    float x29 = p1->f32_0028;
    const float x30 = vusub(fin(p1->f32_0020), fin(p1->f32_0040));
    const float x31 = vusub(fin(x28), fin(p1->f32_0044));
    const float x32 = vusub(fin(x29), fin(p1->f32_0048));
    float x33{};
    if (x2 >= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x30, x30)), vumul(1.0f, vumul(x31, x31))), vumul(1.0f, vumul(x32, x32)))))
        x33 = p1->f32_002c;
    else
    {
        const float x34 = p1->f32_0024;
        const float x35 = p1->f32_0028;
        const float x36 = p1->f32_002c;
        const float x37 = p1->f32_0044;
        const float x38 = p1->f32_0048;
        at<float>(fr + 48) = vusub(fin(p1->f32_0020), fin(p1->f32_0040));
        at<float>(fr + 52) = vusub(fin(x34), fin(x37));
        at<float>(fr + 56) = vusub(fin(x35), fin(x38));
        at<float>(fr + 60) = x36;
        const float x39 = fin(at<float>(fr + 48));
        const float x40 = fin(at<float>(fr + 52));
        const float x41 = fin(at<float>(fr + 56));
        const float x42 = fdiv(x2, vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x39, x39)), vumul(1.0f, vumul(x40, x40))), vumul(1.0f, vumul(x41, x41)))));
        const float x43 = at<float>(fr + 52);
        const float x44 = at<float>(fr + 56);
        const float x45 = at<float>(fr + 60);
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x42);
        at<float>(fr + 52) = vumul(fin(x43), x42);
        at<float>(fr + 56) = vumul(fin(x44), x42);
        at<float>(fr + 60) = vumul(fin(x45), x42);
        x33 = p1->f32_004c;
        x28 = vuadd(fin(p1->f32_0044), fin(at<float>(fr + 52)));
        x29 = vuadd(fin(p1->f32_0048), fin(at<float>(fr + 56)));
        p1->f32_0020 = vuadd(fin(p1->f32_0040), fin(at<float>(fr + 48)));
        p1->f32_0024 = x28;
        p1->f32_0028 = x29;
        p1->f32_002c = x33;
    }
    const gptr<S7735> p3 = p1->p_0000;
    if (at<int32_t>(p3->i32_0114 + 40) != 0)
    {
        q128 q1 = p3->q_0140;
        const float x46 = fin(g::f32_014657e0);
        at<q128>(fr + 64) = q1;
        at<int32_t>(fr + 68) = 0;
        const float x47 = fin(at<float>(fr + 64));
        const float x48 = fin(at<float>(fr + 68));
        const float x49 = fin(at<float>(fr + 72));
        const float x50 = at<float>(fr + 76);
        const float x51 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x47, x47)), vumul(1.0f, vumul(x48, x48))), vumul(1.0f, vumul(x49, x49))));
        at<float>(fr + 64) = vumul(x47, x51);
        at<float>(fr + 68) = vumul(x48, x51);
        at<float>(fr + 72) = vumul(x49, x51);
        at<float>(fr + 76) = x50;
        const uint32_t p4 = (uint32_t)p1 + 80;
        const float x52 = fin(at<float>(p4));
        const float x53 = fin(at<float>(p4 + 4));
        const float x54 = fin(at<float>(p4 + 8));
        const float x55 = at<float>(p4 + 12);
        const float x56 = vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54)));
        const float x57 = vursqrt(1.0f, x56);
        const float x58 = vumul(x53, x57);
        const float x59 = vumul(x54, x57);
        at<float>(fr + 80) = vumul(x52, x57);
        at<float>(fr + 84) = x58;
        at<float>(fr + 88) = x59;
        at<float>(fr + 92) = x55;
        vu.hset(2, q1.hi);
        vu.set(21, x58);
        vu.set(22, x59);
        vu.set(23, x55);
        vu.set(31, x56);
        uint32_t nd{};
        float xd{};
        const int32_t n1 = slot::AI_GetSideSignalFromDirLev(fr + 80, fr + 64, fr, xd, nd, 0x138c7b8u);
        x28 = vu.get(21);
        x29 = vu.get(22);
        x33 = vu.get(23);
        const uint32_t p5 = fr + 32;
        const float x60 = fin(at<float>(p5));
        const float x61 = fin(at<float>(p5 + 4));
        const float x62 = fin(at<float>(p5 + 8));
        const float x63 = p1->f32_0018;
        const uint32_t p6 = p1->p_0000->i32_0114;
        const float x64 = p1->f32_001c;
        const float x65 = fin(x63) + (fin(-x63) * fin(at<float>(p6 + 28)) * x46 + fdiv((float)n1 * fin(at<float>(p6 + 44)) * vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62)))) * x46, fin(p1->f32_0004) + 1.0f));
        p1->f32_0018 = x65;
        const float x66 = fin(x64) + x65 * x46;
        p1->f32_001c = x66;
        slot::iosGetSinCosf((uint32_t)p1 + 48, x66, xd, nd, 0x138c850u);
        w1 = q1.hi;
    }
    vu.set(21, x28);
    vu.set(22, x29);
    vu.set(23, x33);
    vu.hset(2, w1);
}

// gamecore_sub_0138C868 (0x138c868)
float gamecore_sub_0138C868(gptr<S7723> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S7735> p2 = p1->p_0000;
    p2->f32_0140 = 0.0f;
    p2->f32_0144 = 0.0f;
    p2->f32_0148 = 0.0f;
    p2->f32_014c = 1.0f;
    gamecore_sub_0138C218(p1);
    gptr<S7735> p3 = p1->p_0000;
    int32_t n1 = p3->i32_0000;
    if (n1 > 0)
    {
        uint32_t p4 = (uint32_t)p3 + 16;
        for (;;)
        {
            const uint32_t p5 = (uint32_t)p1 + 32;
            const float x1 = at<float>(p5 + 4);
            const float x2 = at<float>(p5 + 8);
            const float x3 = at<float>(p5 + 12);
            const float x4 = at<float>(p4 + 4);
            const float x5 = at<float>(p4 + 8);
            const uint32_t p6 = fr;
            at<float>(p6) = vusub(fin(at<float>(p5)), fin(at<float>(p4)));
            at<float>(p6 + 4) = vusub(fin(x1), fin(x4));
            at<float>(p6 + 8) = vusub(fin(x2), fin(x5));
            at<float>(p6 + 12) = x3;
            const uint32_t p7 = fr;
            const float x6 = fin(at<float>(p7));
            const float x7 = fin(at<float>(p7 + 4));
            const float x8 = fin(at<float>(p7 + 8));
            const float x9 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
            const float x10 = AI_GetInterRatioOutCut(x9, 0.0f, at<float>(p4 + 20), 1.0f, 0.0f);
            const float x11 = fdiv(fin(at<float>(p4 + 16)) * fin(x10), x9);
            const uint32_t p8 = fr;
            const float x12 = at<float>(p8 + 4);
            const float x13 = at<float>(p8 + 8);
            const float x14 = at<float>(p8 + 12);
            const uint32_t p9 = fr + 16;
            at<float>(p9) = vumul(fin(at<float>(p8)), x11);
            at<float>(p9 + 4) = vumul(fin(x12), x11);
            at<float>(p9 + 8) = vumul(fin(x13), x11);
            at<float>(p9 + 12) = vumul(fin(x14), x11);
            const gptr<S7735> p10 = p1->p_0000;
            at<int32_t>(fr + 20) = 0;
            const float x15 = p10->f32_0144;
            const float x16 = p10->f32_0148;
            const float x17 = p10->f32_014c;
            const uint32_t p11 = fr + 16;
            const float x18 = at<float>(p11 + 4);
            const float x19 = at<float>(p11 + 8);
            p10->f32_0140 = vuadd(fin(p10->f32_0140), fin(at<float>(p11)));
            p10->f32_0144 = vuadd(fin(x15), fin(x18));
            p10->f32_0148 = vuadd(fin(x16), fin(x19));
            p10->f32_014c = x17;
            if (n1 - 1 == 0)
                break;
            p4 += 32;
            n1 -= 1;
        }
        p3 = p1->p_0000;
    }
    const float x20 = fin(-p3->f32_0108);
    const float x21 = p1->f32_0054;
    const float x22 = p1->f32_0058;
    const float x23 = p1->f32_005c;
    at<float>(fr + 32) = vumul(fin(p1->f32_0050), x20);
    at<float>(fr + 36) = vumul(fin(x21), x20);
    at<float>(fr + 40) = vumul(fin(x22), x20);
    at<float>(fr + 44) = vumul(fin(x23), x20);
    const gptr<S7735> p12 = p1->p_0000;
    const float x24 = p12->f32_0144;
    const float x25 = p12->f32_0148;
    const float x26 = p12->f32_014c;
    const float x27 = at<float>(fr + 36);
    const float x28 = at<float>(fr + 40);
    p12->f32_0140 = vuadd(fin(p12->f32_0140), fin(at<float>(fr + 32)));
    p12->f32_0144 = vuadd(fin(x24), fin(x27));
    p12->f32_0148 = vuadd(fin(x25), fin(x28));
    p12->f32_014c = x26;
    const float x29 = p1->p_0000->f32_0110;
    const float x30 = p1->f32_0044;
    const float x31 = p1->f32_0048;
    const float x32 = p1->f32_004c;
    const uint32_t p13 = (uint32_t)p1 + 32;
    const float x33 = at<float>(p13 + 4);
    const float x34 = at<float>(p13 + 8);
    at<float>(fr + 48) = vusub(fin(p1->f32_0040), fin(at<float>(p13)));
    at<float>(fr + 52) = vusub(fin(x30), fin(x33));
    at<float>(fr + 56) = vusub(fin(x31), fin(x34));
    at<float>(fr + 60) = x32;
    const float x35 = fin(at<float>(fr + 48));
    const float x36 = fin(at<float>(fr + 52));
    const float x37 = fin(at<float>(fr + 56));
    const float x38 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37))));
    gptr<S7735> p14{};
    if (0.0f >= x38)
        p14 = p1->p_0000;
    else
    {
        const float x39 = fdiv(1.0f, x38);
        const float x40 = at<float>(fr + 52);
        const float x41 = at<float>(fr + 56);
        const float x42 = at<float>(fr + 60);
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x39);
        at<float>(fr + 52) = vumul(fin(x40), x39);
        at<float>(fr + 56) = vumul(fin(x41), x39);
        at<float>(fr + 60) = vumul(fin(x42), x39);
        p14 = p1->p_0000;
    }
    const float x43 = p14->f32_00f0;
    const float x44 = fin(AI_GetInterRatioOutCut(x38, 0.0f, x43, 0.0f, x29));
    const float x45 = x44 * x44;
    const uint32_t p15 = fr + 48;
    float x46 = vumul(fin(at<float>(p15 + 4)), x45);
    float x47 = vumul(fin(at<float>(p15 + 8)), x45);
    float x48 = vumul(fin(at<float>(p15 + 12)), x45);
    at<float>(fr + 64) = vumul(fin(at<float>(p15)), x45);
    at<float>(fr + 68) = x46;
    at<float>(fr + 72) = x47;
    at<float>(fr + 76) = x48;
    vu.set(21, x46);
    vu.set(22, x47);
    vu.set(23, x48);
    float x49{};
    uint32_t nd{};
    slot::iosGetRandom(x49, nd, 0x138ca94u);
    if (fin(x49) < fin(x29) * 0.099999994f)
    {
        const gptr<S7735> p16 = p1->p_0000;
        x48 = p16->f32_014c;
        x46 = vuadd(fin(p16->f32_0144), fin(at<float>(fr + 68)));
        x47 = vuadd(fin(p16->f32_0148), fin(at<float>(fr + 72)));
        p16->f32_0140 = vuadd(fin(p16->f32_0140), fin(at<float>(fr + 64)));
        p16->f32_0144 = x46;
        p16->f32_0148 = x47;
        p16->f32_014c = x48;
    }
    vu.set(21, x46);
    vu.set(22, x47);
    vu.set(23, x48);
    gamecore_sub_0138C5C0(p1, fr);
    const float x50 = fin(p1->f32_000c);
    const uint32_t p17 = p1->p_0000->i32_0114;
    if (fin(at<float>(p17 + 56)) < fin(p1->f32_0008) * (x50 * fin(at<float>(p17 + 60)) + 1.0f) && fin(at<float>(p17 + 104)) < x50)
        gamecore_sub_0138C388(p1, fr);
    const float x51 = fin(p1->f32_0074) + fin(g::f32_014657e0);
    p1->f32_0074 = x51;
    return x51;
}

// gamecore_sub_0138CB48 (0x138cb48)
float gamecore_sub_0138CB48(gptr<S7735> p1, gptr<S7736> p2, float x1)
{
    gptr<S9949> p3{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x13{}, x11{}, x12{}, xd{};
    uint32_t nd{}, p4{}, p5{};
    p3 = p2->p_0034;
    if (p2->i32_0020 == 0)
        return x1;
    x2 = fdiv(0.5f, fin(at<float>(at<int32_t>(p3->i32_0000 + 276) + 72)));
    slot::AI_GetInterRatio(p3->f32_0004, 0.0f, 1.0f, 1.0f - x2, x2 + 1.0f, x3, nd, 0x138cbb4u);
    x4 = fin(x3);
    x5 = p2->f32_0030;
    x6 = fin(x5);
    p4 = at<int32_t>(p3->i32_0000 + 276);
    x7 = fin(at<float>(p4 + 72)) * x4;
    x8 = at<float>(p4 + 80);
    x9 = fin(at<float>(p4 + 76)) * x4;
    if (x7 >= x6)
    {
        x10 = x7 - fin(x8) * x4;
        if (x10 >= x6)
        {
            if (x9 < x6)
            {
                x13 = at<float>(p4 + 84);
                goto L_138cc54;
            }
            x10 = 0.0f;
            x7 = x9;
            x11 = 0.0f;
            x12 = at<float>(p4 + 84);
        }
        else
        {
            x11 = at<float>(p4 + 84);
            x12 = 0.0f;
        }
        slot::AI_GetInterRatio(x5, x10, x7, x11, x12, x13, nd, 0x138cc54u);
L_138cc54:;
        p2->f32_0024 = x13;
    }
    else
    {
        p2->f32_0000 = 0.0f;
        p2->f32_0004 = 0.0f;
        p2->f32_0008 = 0.0f;
        p2->f32_000c = 1.0f;
        p2->i32_0038 = 0;
        p2->f32_002c = 0.0f;
        p2->i32_0020 = 0;
        p2->f32_0024 = 0.0f;
        p2->f32_0028 = 0.0f;
        p2->f32_0030 = 0.0f;
        p2->i32_0038 = p1->p_0004;
        p1->p_0004 = p2;
    }
    if (p2->i32_0020 != 0)
    {
        p5 = at<int32_t>(p3->i32_0000 + 276);
        slot::AI_UpdateVelocity((uint32_t)p2 + 44, at<float>(p5 + 88), at<float>(p5 + 96), xd, nd, 0x138cc80u);
        p2->f32_0028 = fin(p2->f32_0028) + fin(p2->f32_002c) * fin(g::f32_014657e0);
    }
    x1 = fin(p2->f32_0030) + fin(g::f32_014657e0);
    p2->f32_0030 = x1;
    return x1;
}

// gamecore_sub_0138CCD8 (0x138ccd8)
float gamecore_sub_0138CCD8(gptr<S7743> p1, gptr<S7257> p2)
{
    const gptr<S1469> p3 = p2->p_001c;
    const uint32_t n1 = p3->i32_001c;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 28 - n2));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const int32_t n3 = getEditWorkInitData(p3->i32_0008);
    p1->i32_0000 = 0;
    uint32_t p6 = (uint32_t)p1 + 16;
    int32_t n4 = 6;
    for (;;)
    {
        at<float>(p6) = 0.0f;
        at<float>(p6 + 4) = 0.0f;
        at<float>(p6 + 8) = 0.0f;
        at<float>(p6 + 12) = 1.0f;
        at<int32_t>(p6 + 16) = 0;
        at<int32_t>(p6 + 20) = 0;
        if (n4 - 1 < 0)
            break;
        p6 += 32;
        n4 -= 1;
    }
    const gptr<S1469> p7 = p2->p_001c;
    int32_t n6{};
    if (p7->i32_0030 == 0)
    {
        const int32_t n5 = p7->i32_002c;
        n6 = p7->i32_0028 * n5;
    }
    else
        n6 = p7->i32_003c;
    p1->i32_00f4 = n6;
    const int32_t n7 = at<int32_t>(p5) & 0x3ffffu;
    const uint32_t p8 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n7));
    int32_t n8{};
    if (p8 == 0)
        n8 = 0;
    else
        n8 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 12));
    p1->i32_00f8 = n8;
    p1->f32_0100 = 1.5f;
    p1->f32_00fc = 0.5f;
    const float x1 = at<float>(p5 + 16);
    p1->f32_00f0 = x1;
    p1->f32_0104 = 0.099999994f;
    p1->f32_0108 = 0.5f;
    p1->f32_010c = 1.0f;
    p1->f32_0130 = 0.0f;
    p1->f32_0134 = 0.0f;
    p1->f32_0138 = 0.0f;
    p1->f32_013c = 1.0f;
    p1->i32_0114 = n3;
    p1->i32_0120 = 0;
    p1->i32_0124 = 0;
    p1->i32_0120 = at<int32_t>(p5 + 8);
    p1->i32_0150 = 0;
    return x1;
}

// gamecore_sub_0138CE88 (0x138ce88)
void gamecore_sub_0138CE88(gptr<S7257> p1, gptr<S7744> p2, gptr<S7745> p3, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    gptr<S1469> p4{};
    uint32_t n4{}, p5{}, p6{}, n6{}, p7{}, p8{}, p9{}, p10{}, n15{}, p11{}, p12{}, nd{};
    int32_t n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{};
    float xd{};
    q128 q1{}, q2{};
    uint64_t w2{};
    p4 = p1->p_001c;
    n4 = p4->i32_001c;
    n5 = n4 & 0x3ffffu;
    p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 28 - n5));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n6 = at<int32_t>(p6 + 12);
    n7 = n6 & 0x3ffffu;
    p7 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 12 - n7));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n8 = at<int32_t>(p7 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        n9 = 0;
    else
    {
        n10 = at<int32_t>(p6 + 12) & 0x3ffffu;
        p8 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 12 - n10));
        if (p8 == 0)
            n9 = 0;
        else
            n9 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 12));
    }
    if (n9 <= 0)
    {
        p2->i32_0000 = 0;
        vu.hset(2, w1);
        return;
    }
    p9 = n8;
    n11 = p6;
    n12 = (uint32_t)p2 + 16;
    n13 = 0;
    n14 = n9;
    p10 = 0 + ((uint32_t)p2 + 16);
    for (;;)
    {
        tick(32);
        n15 = at<int32_t>(p9);
        n16 = n15 & 0x3ffffu;
        p11 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n16));
        n17 = g::i32_001e0ed4;
        if (p11 != 0 && p11 != n17)
            p12 = at<int32_t>(p11 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            p12 = 0;
        n18 = at<int32_t>(p9 + 4);
        vu.hset(2, w1);
        n19 = slot::SCRGetFirstObj((n18 << 2) + g::a_014658f8, n11, n12, n9, n1, n2, n3, fr, xd, nd, 0x138d068u);
        w1 = vu.hget(2);
        if (n19 == 0)
        {
            n11 = n19;
            n20 = p10;
        }
        else
        {
            if (p12 == 0)
                n20 = p10;
            else
            {
                if (n13 >= 7)
                {
                    n11 = n19;
                    n20 = p10;
                    goto L_138d0ec;
                }
                slot::GetMotionNodeQuaternionPos(fr + 16, fr, n19, at<int32_t>(p12 + 8), 1, fr, xd, nd, 0x138d098u);
                q1 = at<q128>(fr);
                if (at<int32_t>(p9 + 16) != 0)
                {
                    w2 = q1.lo;
                    w1 = q1.hi;
                }
                else
                {
                    if (!(fin(at<float>(fr + 4)) <= fin(p3->f32_0024) + 0.049999997f))
                    {
                        w1 = q1.hi;
                        n20 = p10;
                        goto L_138d0ec;
                    }
                    q2 = at<q128>(fr);
                    w2 = q2.lo;
                    w1 = q2.hi;
                }
                at<q128>(p10) = q128{w2, w1};
                at<float>(p10 + 16) = at<float>(p9 + 8);
                at<float>(p10 + 20) = at<float>(p9 + 12);
                n13 += 1;
                n20 = p10 + 32;
            }
            n11 = n19;
        }
L_138d0ec:;
        if (n14 - 1 == 0)
            break;
        p9 += 20;
        n14 -= 1;
        p10 = n20;
    }
    p2->i32_0000 = n13;
    vu.hset(2, w1);
}

// fallenLeafInit (0x138d128)
int32_t fallenLeafInit(gptr<S7257> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 144;
    uint32_t p2{}, p4{}, p5{}, nd{}, p7{}, p8{}, p9{}, p10{};
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    gptr<S1469> p3{}, p6{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    bool b1{};
    p2 = getSpecialEffectObjWork(p1);
    at<int32_t>(p2 + 4) = p2 + 368;
    at<int32_t>(p2) = p2 + 16;
    x4 = gamecore_sub_0138CCD8(p2 + 16, p1);
    n1 = at<int32_t>(p2 + 4);
    n2 = n1 + (at<int32_t>(p2 + 260) << 7);
    at<int32_t>(p2 + 8) = n2;
    q1 = p1->q_0020;
    p3 = p1->p_001c;
    at<q128>(fr) = q1;
    if (p3->i32_0030 == 0)
    {
        x5 = at<float>(fr + 8);
        at<float>(fr) = fin(at<float>(fr)) - fin(p3->f32_0020) * 0.5f;
        x4 = fin(p3->f32_0024) * 0.5f;
        at<float>(fr + 8) = fin(x5) - x4;
        if (p3->i32_002c <= 0)
            w1 = q1.hi;
        else
        {
            q2 = at<q128>(fr);
            w2 = q2.lo;
            w3 = q2.hi;
            p4 = p3;
            n3 = 0;
            for (;;)
            {
                at<q128>(fr + 16) = q128{w2, w3};
                if (at<int32_t>(p4 + 40) > 0)
                {
                    p5 = n1;
                    n4 = 0;
                    for (;;)
                    {
                        q3 = at<q128>(fr + 16);
                        at<q128>(p5 + 32) = q3;
                        vu.hset(2, q3.hi);
                        vu.set(21, x1);
                        vu.set(22, x2);
                        vu.set(23, x3);
                        slot::iosGetRandom(x6, nd, 0x138d304u);
                        at<float>(p5 + 32) = fin(at<float>(p5 + 32)) + fin(x6) * fin(p1->p_001c->f32_0020);
                        slot::iosGetRandom(x7, nd, 0x138d320u);
                        at<float>(p5 + 40) = fin(at<float>(p5 + 40)) + fin(x7) * fin(p1->p_001c->f32_0024);
                        slot::iosGetRandom(x8, nd, 0x138d33cu);
                        x9 = fin(x8) * 6.283185f;
                        at<float>(p5 + 28) = x9;
                        slot::iosGetSinCosf(p5 + 48, x9, xd, nd, 0x138d350u);
                        at<float>(p5 + 80) = 0.0f;
                        at<float>(p5 + 84) = 0.0f;
                        at<float>(p5 + 88) = 0.0f;
                        at<float>(p5 + 92) = 1.0f;
                        at<float>(p5 + 96) = 0.0f;
                        at<float>(p5 + 100) = 0.0f;
                        at<float>(p5 + 104) = 0.0f;
                        at<float>(p5 + 108) = 1.0f;
                        at<int32_t>(p5 + 120) = 1;
                        at<int32_t>(p5 + 112) = 0;
                        at<int32_t>(p5 + 116) = 0;
                        at<int32_t>(p5 + 8) = 0;
                        q4 = at<q128>(p5 + 32);
                        at<int32_t>(p5 + 12) = 0;
                        at<q128>(p5 + 64) = q4;
                        at<int32_t>(p5 + 20) = 0;
                        at<float>(p5 + 16) = 1.0f;
                        at<int32_t>(p5 + 24) = 0;
                        vu.hset(2, q4.hi);
                        slot::iosGetRandom(x10, nd, 0x138d390u);
                        at<float>(p5 + 4) = x10;
                        at<int32_t>(p5) = at<int32_t>(p2);
                        slot::iosGetRandom(x4, nd, 0x138d3a0u);
                        at<float>(p5 + 8) = x4;
                        p6 = p1->p_001c;
                        if (!(n4 + 1 < p6->i32_0028))
                        {
                            p4 = p6;
                            n1 = p5 + 128;
                            break;
                        }
                        p5 += 128;
                        n4 += 1;
                    }
                }
                q5 = at<q128>(fr);
                if (!(n3 + 1 < at<int32_t>(p4 + 44)))
                {
                    w1 = q5.hi;
                    break;
                }
                w2 = q5.lo;
                w3 = q5.hi;
                n3 += 1;
            }
        }
    }
    else
    {
        n5 = p3->i32_003c;
        x11 = p3->f32_0034;
        x12 = p3->f32_0038;
        if (n5 > 0)
        {
            p7 = n1;
            w4 = q1.hi;
            n6 = 0;
            for (;;)
            {
                vu.hset(2, w4);
                vu.set(21, x1);
                vu.set(22, x2);
                vu.set(23, x3);
                AI_GetRandomCircleOfsXZ(p7 + 32, x11, x12);
                p8 = fr;
                x3 = at<float>(p8 + 12);
                x1 = vuadd(fin(at<float>(p8 + 4)), fin(at<float>(p7 + 36)));
                x2 = vuadd(fin(at<float>(p8 + 8)), fin(at<float>(p7 + 40)));
                at<float>(p7 + 32) = vuadd(fin(at<float>(p8)), fin(at<float>(p7 + 32)));
                at<float>(p7 + 36) = x1;
                at<float>(p7 + 40) = x2;
                at<float>(p7 + 44) = x3;
                vu.set(21, x1);
                vu.set(22, x2);
                vu.set(23, x3);
                slot::iosGetRandom(x13, nd, 0x138d214u);
                x14 = fin(x13) * 6.283185f;
                at<float>(p7 + 28) = x14;
                slot::iosGetSinCosf(p7 + 48, x14, xd, nd, 0x138d228u);
                at<float>(p7 + 80) = 0.0f;
                at<float>(p7 + 84) = 0.0f;
                at<float>(p7 + 88) = 0.0f;
                at<float>(p7 + 92) = 1.0f;
                at<float>(p7 + 96) = 0.0f;
                at<float>(p7 + 100) = 0.0f;
                at<float>(p7 + 104) = 0.0f;
                at<float>(p7 + 108) = 1.0f;
                at<int32_t>(p7 + 120) = 1;
                at<int32_t>(p7 + 112) = 0;
                at<int32_t>(p7 + 116) = 0;
                at<int32_t>(p7 + 8) = 0;
                at<int32_t>(p7 + 12) = 0;
                at<int32_t>(p7 + 20) = 0;
                at<float>(p7 + 16) = 1.0f;
                at<int32_t>(p7 + 24) = 0;
                q6 = at<q128>(p7 + 32);
                at<q128>(p7 + 64) = q6;
                vu.hset(2, q6.hi);
                slot::iosGetRandom(x15, nd, 0x138d268u);
                at<float>(p7 + 4) = x15;
                at<int32_t>(p7) = at<int32_t>(p2);
                slot::iosGetRandom(x4, nd, 0x138d278u);
                at<float>(p7 + 8) = x4;
                if (n6 + 1 >= n5)
                    break;
                p7 += 128;
                w4 = q6.hi;
                n6 += 1;
            }
            w1 = q6.hi;
            goto L_138d3d0;
        }
        w1 = q1.hi;
    }
L_138d3d0:;
    p9 = p2 + 16 + 288;
    n7 = at<int32_t>(p9);
    at<int32_t>(p9 + 4) = n2;
    if (n7 <= 0)
    {
        vu.hset(2, w1);
        r_f0 = x4;
        return n7;
    }
    p10 = n2;
    n8 = 0;
    for (;;)
    {
        at<float>(p10) = 0.0f;
        at<float>(p10 + 4) = 0.0f;
        at<float>(p10 + 8) = 0.0f;
        at<float>(p10 + 12) = 1.0f;
        at<int32_t>(p10 + 56) = 0;
        at<int32_t>(p10 + 32) = 0;
        at<int32_t>(p10 + 36) = 0;
        at<int32_t>(p10 + 40) = 0;
        at<int32_t>(p10 + 48) = 0;
        at<int32_t>(p10 + 44) = 0;
        if (!(n8 < at<int32_t>(p9) - 1))
            at<int32_t>(p10 + 56) = 0;
        else
            at<int32_t>(p10 + 56) = p10 + 64;
        b1 = n8 + 1 < at<int32_t>(p9);
        if (!b1)
        {
            n7 = (int32_t)(b1);
            vu.hset(2, w1);
            r_f0 = x4;
            return n7;
        }
        p10 += 64;
        n8 += 1;
    }
}

// gamecore_sub_0138D480 (0x138d480)
uint64_t gamecore_sub_0138D480(gptr<S7746> p1, gptr<S7747> p2, gptr<S7748> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 256;
    at<int32_t>(fr + 116) = p2->i32_00f8;
    const int32_t n2 = p2->i32_00f4;
    const int32_t n3 = at<int32_t>(fr + 116);
    at<int32_t>(fr + 112) = n1;
    if (n3 == 0)
        trap(0x138d4dcu);
    const int32_t n4 = at<int32_t>(fr + 116);
    at<int32_t>(fr + 124) = n2;
    at<int32_t>(fr + 120) = irem(n2, n3);
    if (n4 >= 0)
    {
        if (n4 == 0)
            trap(0x138d4fcu);
        at<int32_t>(fr + 124) = idiv(n2, n3);
    }
    const uint32_t p4 = p1->i32_001c;
    const uint32_t n5 = at<int32_t>(p4 + 28);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 28 - n6));
    int32_t n7{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n7 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n7 = 0;
    const int32_t n8 = at<int32_t>(n7) & 0x3ffffu;
    const uint32_t p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n8));
    if (p6 == 0)
        at<int32_t>(fr + 132) = 0;
    else if (p6 == g::i32_001e0ed4)
        at<int32_t>(fr + 132) = 0;
    else
        at<int32_t>(fr + 132) = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n7) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    const uint64_t w2 = g::u64_014687f0;
    at<uint64_t>(fr + 8) = g::u64_014687f8;
    at<uint64_t>(fr) = w2;
    uint32_t nd{};
    float x1{};
    const uint32_t p7 = slot::iosgluGetCameraContext(fr, x1, nd, 0x138d5f4u);
    const int32_t n9 = p2->i32_00f8;
    uint64_t w3{};
    if (n9 <= 0)
    {
        w3 = sx64(n9);
        vu.hset(2, w1);
        r_f0 = x1;
        return w3;
    }
    iosUnitMatrix(fr + 16);
    iosRotMatrixX(fr + 16, 1.5707963f, fr, x1);
    q128 q1 = at<q128>(p7 + 320);
    const int32_t n10 = at<int32_t>(fr + 132);
    at<q128>(fr + 80) = q1;
    if (n10 == 0)
    {
        w1 = q1.hi;
        w3 = q1.lo;
    }
    else
    {
        at<int32_t>(fr + 128) = 0;
        vu.hset(2, q1.hi);
        float xd{};
        slot::iosDlPushLayer(0x12ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x138d644u);
        uint64_t w4 = vu.hget(2);
        uint64_t w5 = vu.hget(3);
        slot::modelResetSurface(18, xd, nd, 0x138d64cu);
        float x5{};
        int32_t n29{}, n30{};
        if (at<int32_t>(fr + 116) > 0)
        {
            int32_t n11 = p3;
            for (;;)
            {
                const float x2 = fin(p2->p_0114->f32_0030);
                const float x3 = x2 * x2;
                const int32_t n12 = at<int32_t>(fr + 124) + (int32_t)(at<int32_t>(fr + 128) < at<int32_t>(fr + 120));
                q128 q2 = at<q128>(at<int32_t>(fr + 112));
                const float x4 = x3 * 0.79999995f;
                at<q128>(fr + 96) = q2;
                int32_t n13{};
                if (n12 <= 0)
                {
                    n13 = 0;
                    w4 = q2.hi;
                }
                else
                {
                    uint32_t p8 = n11;
                    int32_t n19 = n12;
                    n13 = 0;
                    for (;;)
                    {
                        const uint32_t p9 = fr + 80;
                        const float x13 = vusub(fin(at<float>(p9)), fin(at<float>(p8 + 32)));
                        const float x14 = vusub(fin(at<float>(p9 + 4)), fin(at<float>(p8 + 36)));
                        const float x15 = vusub(fin(at<float>(p9 + 8)), fin(at<float>(p8 + 40)));
                        const float x16 = vumul(x14, x14);
                        const float x17 = vumul(x15, x15);
                        w4 = (uint64_t)(uint32_t)asint(x17) | sx64(asint(vusub(fin(at<float>(p9 + 12)), fin(at<float>(p8 + 44))))) << 32;
                        x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x13, x13), x16), x17)) | 0));
                        const float x18 = fin(x5);
                        if (x18 >= x4)
                        {
                            if (x18 >= x3)
                                at<float>(p8 + 16) = -1.0f;
                            else
                            {
                                const float x19 = at<float>(fr + 108);
                                vu.hset(2, w4);
                                vu.hset(3, w5);
                                float x20{};
                                slot::AI_GetInterRatio(x5, x4, x3, x19, 0.0f, x20, nd, 0x138d71cu);
                                at<float>(p8 + 16) = x20;
                                n13 += 1;
                            }
                        }
                        else
                        {
                            at<float>(p8 + 16) = at<float>(fr + 108);
                            n13 += 1;
                        }
                        if (n19 - 1 == 0)
                            break;
                        p8 += 128;
                        n19 -= 1;
                    }
                }
                int32_t n20{};
                if (n13 <= 0)
                    n20 = at<int32_t>(fr + 128);
                else
                {
                    vu.hset(2, w4);
                    vu.hset(3, w5);
                    const int32_t n21 = ptclDisplayListGet(n13);
                    const int32_t n22 = at<int32_t>(fr + 128);
                    if (n21 != 0)
                    {
                        const uint32_t p10 = (n22 << 2) + at<int32_t>(fr + 132);
                        const uint32_t n23 = at<int32_t>(p10);
                        const int32_t n24 = n23 & 0x3ffffu;
                        const uint32_t p11 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 - n24));
                        uint32_t p12{};
                        if (p11 != 0 && p11 != g::i32_001e0ed4)
                            p12 = at<int32_t>(p11 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                        else
                            p12 = 0;
                        const int32_t n25 = at<int32_t>(p12 + 12);
                        if (n12 > 0)
                        {
                            uint32_t p13 = n11;
                            uint32_t p14 = n21;
                            int32_t n26 = n12;
                            for (;;)
                            {
                                int32_t n27{};
                                if (!(0.0f <= fin(at<float>(p13 + 16))))
                                    n27 = p14;
                                else
                                {
                                    q128 q3 = at<q128>(p13 + 32);
                                    at<q128>(p14) = q3;
                                    q128 q4 = at<q128>(p13 + 48);
                                    at<q128>(p14 + 32) = q4;
                                    const float x21 = at<float>(p13 + 4);
                                    const float x22 = p2->f32_00fc;
                                    const float x23 = p2->f32_0100;
                                    vu.hset(2, q4.hi);
                                    vu.hset(3, q3.hi);
                                    float x24{};
                                    slot::AI_GetInterRatio(x21, 0.0f, 1.0f, x22, x23, x24, nd, 0x138d804u);
                                    at<float>(p14 + 12) = x24;
                                    q128 q5 = at<q128>(fr + 96);
                                    at<q128>(p14 + 16) = q5;
                                    at<float>(p14 + 28) = at<float>(p13 + 16);
                                    n27 = p14 + 48;
                                    w4 = q5.hi;
                                    w5 = q3.hi;
                                }
                                if (n26 - 1 == 0)
                                    break;
                                p13 += 128;
                                p14 = n27;
                                n26 -= 1;
                            }
                        }
                        vu.hset(2, w4);
                        vu.hset(3, w5);
                        slot::ptclDisplayListPut(n13, fr, xd, nd, 0x138d830u);
                        slot::texTransRequest(n25, 0, 0, fr, xd, nd, 0x138d840u);
                        slot::transMicroCode(7, fr, xd, nd, 0x138d848u);
                        ptclmanBegin();
                        slot::ptclmanBuildMatPacket(0, 1.0f, 1.0f, xd, nd, 0x138d860u);
                        slot::ptclmanBuildEnvPacket(fr, 2, fr + 16, 0, 0, fr, xd, nd, 0x138d880u);
                        w4 = vu.hget(2);
                        w5 = vu.hget(3);
                        slot::ptclmanBuildVtxPacket(n21, n13, fr, xd, nd, 0x138d88cu);
                        slot::ptclmanEnd(fr, xd, nd, 0x138d894u);
                    }
                    n20 = at<int32_t>(fr + 128);
                }
                const int32_t n28 = p2->i32_0118;
                n29 = at<int32_t>(fr + 116);
                at<int32_t>(fr + 128) = n20 + 1;
                n30 = at<int32_t>(fr + 128);
                p2->i32_0118 = n28 + n13;
                if (n30 >= n29)
                    break;
                n11 = n11 + (n12 << 7);
            }
        }
        vu.hset(2, w4);
        float x12{}, x11{}, x9{}, x7{}, x10{}, x8{}, x6{};
        int32_t n17{}, n14{}, n16{}, n18{}, n15{};
        const int32_t n31 = slot::iosDlPopLayer(sx64(n30), sx64(n29), sx64(n14), sx64(n15), sx64(n16), sx64(n17), sx64(n18), x5, x6, x7, x8, x9, x10, x11, x12, fr, x1, nd, 0x138d8ccu);
        w1 = vu.hget(2);
        w3 = sx64(n31);
    }
    vu.hset(2, w1);
    r_f0 = x1;
    return w3;
}

// gamecore_sub_0138D910 (0x138d910)
float gamecore_sub_0138D910(gptr<S7257> p1, gptr<S7749> p2, gptr<S1894> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n1 = p2->i32_0120;
    int32_t n2{};
    if (n1 <= 0)
        n2 = 0;
    else
    {
        uint32_t p4 = p3;
        n2 = 0;
        int32_t n3 = n1;
        for (;;)
        {
            if (at<int32_t>(p4 + 32) != 0)
            {
                const uint32_t p5 = at<int32_t>(p4 + 52);
                if (p5 != 0)
                {
                    x1 = at<float>(p5 + 16);
                    if (0.0f <= fin(x1))
                        n2 += 1;
                }
            }
            if (n3 - 1 == 0)
                break;
            p4 += 64;
            n3 -= 1;
        }
    }
    if (n2 <= 0)
        return x1;
    const int32_t n4 = ptclDisplayListGet(n2);
    if (n4 != 0)
    {
        const gptr<S1469> p6 = p1->p_001c;
        const uint32_t n5 = p6->i32_001c;
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p6 + 28 - n6));
        uint32_t p8{};
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            p8 = at<int32_t>(p7 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        const int32_t n7 = at<int32_t>(p8 + 4) & 0x3ffffu;
        const uint32_t p9 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n7));
        uint32_t p10{};
        if (p9 == 0)
            p10 = 0;
        else
            p10 = p9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 16));
        q128 q1 = g::q_001e0fe0;
        const uint64_t w3 = g::u64_01468808;
        const int32_t n8 = at<int32_t>(p10 + 12);
        at<uint64_t>(fr + 16) = g::u64_01468800;
        at<uint64_t>(fr + 24) = w3;
        at<q128>(fr) = q1;
        vu.hset(5, q1.hi);
        iosUnitMatrix(fr + 32);
        float xd{};
        iosRotMatrixX(fr + 32, 1.5707963f, fr, xd);
        if (n1 > 0)
        {
            uint32_t p11 = p3;
            uint32_t p12 = n4;
            for (;;)
            {
                int32_t n9{};
                if (at<int32_t>(p11 + 32) == 0)
                    n9 = p12;
                else
                {
                    const uint32_t p13 = at<int32_t>(p11 + 52);
                    if (p13 == 0 || !(0.0f <= fin(at<float>(p13 + 16))))
                        n9 = p12;
                    else
                    {
                        at<q128>(p12) = at<q128>(p11);
                        q128 q2 = at<q128>(p11 + 16);
                        at<q128>(p12 + 32) = q2;
                        at<float>(p12 + 12) = at<float>(p11 + 40);
                        at<float>(fr + 12) = at<float>(p11 + 36);
                        q128 q3 = at<q128>(fr);
                        at<q128>(p12 + 16) = q3;
                        n9 = p12 + 48;
                        w1 = q3.hi;
                        w2 = q2.hi;
                    }
                }
                if (n1 - 1 == 0)
                    break;
                p11 += 64;
                n1 -= 1;
                p12 = n9;
            }
        }
        vu.hset(2, w1);
        vu.hset(3, w2);
        vu.hset(5, q1.hi);
        const int32_t n10 = getFogUnderWater();
        uint32_t nd{};
        if (at<int32_t>(n10) == 0)
        {
            slot::iosDlPushLayer(0x12ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x138db40u);
            slot::modelResetSurface(18, xd, nd, 0x138db48u);
        }
        else
            slot::iosDlPushLayer(0xbull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x138db30u);
        slot::ptclDisplayListPut(n2, fr, xd, nd, 0x138db58u);
        slot::texTransRequest(n8, 0, 0, fr, xd, nd, 0x138db68u);
        slot::transMicroCode(7, fr, xd, nd, 0x138db70u);
        ptclmanBegin();
        slot::ptclmanBuildMatPacket(0, 1.0f, 1.0f, xd, nd, 0x138db88u);
        slot::ptclmanBuildEnvPacket(fr + 16, 2, fr + 32, 0, 0, fr, xd, nd, 0x138dba4u);
        slot::ptclmanBuildVtxPacket(n4, n2, fr, xd, nd, 0x138dbb0u);
        slot::ptclmanEnd(fr, xd, nd, 0x138dbb8u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, nd, 0x138dbc0u);
        p2->i32_011c = n2;
    }
    return x1;
}

// fallenLeafMain (0x138dbf8)
uint64_t fallenLeafMain(gptr<S7257> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    tick(8);
    const uint32_t p2 = getSpecialEffectObjWork(p1);
    const int32_t n1 = at<int32_t>(p2 + 8);
    const int32_t n2 = at<int32_t>(p2 + 4);
    const uint32_t p3 = at<int32_t>(p2);
    tick(8);
    const uint32_t p4 = getEditWorkInitData(p1->p_001c->i32_0008);
    const gptr<S1469> p5 = p1->p_001c;
    const uint32_t n3 = p5->i32_001c;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 + 28 - n4));
    uint32_t p7{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    q128 q1 = p1->q_0020;
    at<q128>(fr + 16) = q1;
    at<q128>(fr) = q1;
    const float x1 = fin(at<float>(fr + 16));
    if (p5->i32_0030 == 0)
    {
        const float x2 = at<float>(fr + 24);
        const float x3 = at<float>(fr);
        const float x4 = at<float>(fr + 8);
        at<float>(fr + 16) = x1 - (fin(p5->f32_0020) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 24) = fin(x2) - (fin(p5->f32_0024) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr) = fin(x3) + (fin(p5->f32_0020) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 8) = fin(x4) + (fin(p5->f32_0024) * 0.5f + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
    }
    else
    {
        const float x5 = at<float>(fr + 24);
        const float x6 = at<float>(fr);
        const float x7 = at<float>(fr + 8);
        at<float>(fr + 16) = x1 - (fin(p5->f32_0034) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 24) = fin(x5) - (fin(p5->f32_0034) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr) = fin(x6) + (fin(p5->f32_0038) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
        at<float>(fr + 8) = fin(x7) + (fin(p5->f32_0038) + fin(at<float>(p7 + 16)) + fin(at<float>(p4 + 20)));
    }
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x138ddecu);
    float x8{};
    const int32_t n6 = slot::clipByMinMaxCube(fr + 16, fr, n5 + 1440, x8, nd, 0x138ddfcu);
    at<int32_t>(p3 + 280) = 0;
    at<int32_t>(p3 + 284) = 0;
    uint64_t w1{}, w2{};
    if (n6 != 0)
    {
        w1 = q1.hi;
        w2 = sx64(n6);
        vu.hset(2, w1);
        r_f0 = x8;
        return w2;
    }
    tick(8);
    gamecore_sub_0138CE88(p1, p3, n2, slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint64_t w3 = vu.hget(2);
    const int32_t n7 = at<int32_t>(p3 + 244);
    at<float>(p3 + 252) = at<float>(p4 + 16);
    at<float>(p3 + 256) = at<float>(p4 + 20);
    at<float>(p3 + 260) = at<float>(p4 + 24);
    at<float>(p3 + 264) = at<float>(p4 + 28);
    at<float>(p3 + 268) = at<float>(p4 + 32);
    float x9 = at<float>(p4 + 36);
    at<float>(p3 + 272) = x9;
    if (n7 > 0)
    {
        int32_t n8 = n2;
        int32_t n9 = n2;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w3);
            tick(8);
            x9 = gamecore_sub_0138C868(n9, fr);
            const uint64_t w4 = vu.hget(2);
            if (!(n10 + 1 < at<int32_t>(p3 + 244)))
            {
                w3 = w4;
                break;
            }
            w3 = w4;
            n9 = n8 + 128;
            n8 += 128;
            n10 += 1;
        }
    }
    if (at<int32_t>(p3 + 288) > 0)
    {
        int32_t n11 = n1;
        int32_t n12 = 0;
        int32_t n13 = n1;
        for (;;)
        {
            tick(32);
            vu.hset(2, w3);
            tick(8);
            const float x10 = gamecore_sub_0138CB48(p3 + 288, n13, x9);
            if (!(n12 + 1 < at<int32_t>(p3 + 288)))
            {
                x9 = x10;
                break;
            }
            n12 += 1;
            n13 = n11 + 64;
            n11 += 64;
            x9 = x10;
        }
    }
    tick(8);
    gamecore_sub_0138D910(p1, p3, n1, x9, fr);
    tick(8);
    w2 = gamecore_sub_0138D480(p1, p3, n2, p4, fr, x8);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    r_f0 = x8;
    return w2;
}

// gamecore_sub_0138DF00 (0x138df00)
float gamecore_sub_0138DF00(gptr<S7750> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    const uint32_t p2 = n1 * 20;
    uint32_t nd{};
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(at<int32_t>(p2 + 18769496), fr, x1, nd, 0x138df4cu);
    if (p3 == 0)
    {
        const int32_t n2 = at<int32_t>(p2 + 18769496);
        int32_t n3 = 18769496;
        int32_t n4 = 0;
        int32_t n5 = 18769496;
        uint32_t n6 = 0;
        for (;;)
        {
            if (at<int32_t>(n3) == n2)
            {
                at<int32_t>(n6 + 18769488) = 0;
                at<int32_t>(n5) = 0;
                at<int32_t>(18769488 + n6 + 12) = 0;
                at<int32_t>(n6 + 18769488 + 16) = 1;
                break;
            }
            if (n4 + 1 >= 25)
                break;
            n3 += 20;
            n4 += 1;
            n5 += 20;
            n6 += 20;
        }
        vu.hset(2, w1);
        return x1;
    }
    if (at<int32_t>(p2 + 18769504) == 0)
    {
        vu.hset(2, w1);
        return x1;
    }
    lib::memset(fr, 0, 16);
    at<float>(fr + 4) = 1.0f;
    float xd{};
    slot::UpdateLayoutClassPastGeometry(p3, fr, xd, nd, 0x138df8cu);
    float x2 = at<float>(fr + 4);
    if (fin(p1->f32_0034) < 0.0f)
        x2 = -x2;
    const float x3 = p1->f32_0030;
    at<float>(fr + 4) = x2;
    SetQuaternionByCosineAxisRotateVWithNoRegularize(fr + 16, fr, x3, xd);
    q128 q1 = at<q128>(fr + 16);
    at<q128>(at<int32_t>(p3 + 316)) = q1;
    const gptr<S9952> p4 = p1->p_0000;
    const float x4 = at<float>(p4->i32_0114 + 112);
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 48) = x4;
    const uint64_t w2 = at<uint64_t>(fr + 48);
    const float x5 = at<float>(p4->i32_0114 + 116);
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 56) = x5;
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = at<uint64_t>(fr + 56);
    const uint32_t p5 = at<int32_t>(p3 + 316);
    const float x6 = fin(at<float>(fr + 32));
    const float x7 = fin(at<float>(fr + 36));
    const float x8 = fin(at<float>(fr + 40));
    const float x9 = fin(at<float>(fr + 44));
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = fin(at<float>(p5 + 12));
    const float x14 = vumul(fin(at<float>(p5 + 4)), x12);
    const float x15 = vumul(fin(at<float>(p5 + 8)), x10);
    const float x16 = vumul(fin(at<float>(p5)), x11);
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x18, x22);
    const float x27 = vumul(x19, x20);
    const float x28 = vumul(x17, x21);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x6), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x26, vumul(x20, x13)), x8)), vumul(0.0f, x9));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x6), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x7)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x8)), vumul(0.0f, x9));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x6), vumul(vusub(x28, vumul(x22, x13)), x7)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x8)), vumul(0.0f, x9));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
    const uint32_t p6 = at<int32_t>(p3 + 308);
    const float x29 = p1->f32_002c;
    const float x30 = vusub(fin(p1->f32_0024), fin(at<float>(fr + 36)));
    const float x31 = vusub(fin(p1->f32_0028), fin(at<float>(fr + 40)));
    at<float>(p6) = vusub(fin(p1->f32_0020), fin(at<float>(fr + 32)));
    at<float>(p6 + 4) = x30;
    at<float>(p6 + 8) = x31;
    at<float>(p6 + 12) = x29;
    const uint32_t p7 = at<int32_t>(p3 + 344);
    const uint32_t p8 = at<int32_t>(p3 + 316);
    const uint32_t p9 = at<int32_t>(p3 + 308);
    const float x32 = vuadd(0.0f, 1.0f);
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = fin(at<float>(p8 + 12));
    const float x36 = vumul(fin(at<float>(p8 + 4)), x34);
    const float x37 = vumul(fin(at<float>(p8 + 8)), x32);
    const float x38 = vumul(fin(at<float>(p8)), x33);
    const float x39 = vuadd(x36, vumul(0.0f, 0.0f));
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x36, vumul(x39, x32));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vumul(x39, x42);
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x44);
    const float x48 = vumul(x40, x44);
    const float x49 = vumul(x41, x42);
    const float x50 = vumul(x39, x43);
    at<float>(p7) = vusub(x32, vuadd(vumul(x46, x34), vumul(x45, x32)));
    at<float>(p7 + 4) = vusub(x49, vumul(x43, x35));
    at<float>(p7 + 8) = vuadd(vumul(vuadd(x48, vumul(x42, x35)), x33), vumul(0.0f, 0.0f));
    at<float>(p7 + 12) = 0.0f;
    at<float>(p7 + 16) = vuadd(vumul(vuadd(x49, vumul(x43, x35)), x34), vumul(0.0f, 0.0f));
    at<float>(p7 + 20) = vusub(x33, vuadd(vumul(x47, x32), vumul(x46, x33)));
    at<float>(p7 + 24) = vusub(x50, vumul(x44, x35));
    at<float>(p7 + 28) = 0.0f;
    at<float>(p7 + 32) = vusub(x48, vumul(x42, x35));
    at<float>(p7 + 36) = vuadd(vumul(vuadd(x50, vumul(x44, x35)), x32), vumul(0.0f, 0.0f));
    at<float>(p7 + 40) = vusub(x34, vuadd(vumul(x45, x33), vumul(x47, x34)));
    at<float>(p7 + 44) = 0.0f;
    const float x51 = at<float>(p9 + 4);
    const float x52 = at<float>(p9 + 8);
    at<float>(p7 + 48) = at<float>(p9);
    at<float>(p7 + 52) = x51;
    at<float>(p7 + 56) = x52;
    at<float>(p7 + 60) = 1.0f;
    vu.hset(2, q1.hi);
    vu.set(21, x30);
    vu.set(22, x31);
    vu.set(23, x29);
    slot::UpdateLayoutClassGeometry(p3, fr, x1, nd, 0x138e11cu);
    w1 = q1.hi;
    vu.hset(2, w1);
    return x1;
}

// gamecore_sub_0138E1B8 (0x138e1b8)
void gamecore_sub_0138E1B8(gptr<S7723> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(at<int32_t>(n1 * 20 + 18769496), fr, xd, nd, 0x138e1e8u);
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->f32_0060 = 0.0f;
    p1->f32_0064 = 0.0f;
    p1->f32_0068 = 0.0f;
    p1->f32_006c = 1.0f;
    p1->i32_0070 = 0;
    p1->i32_0078 = 1;
    p1->i32_0074 = 0;
    p1->i32_0008 = 0;
    p1->f32_0010 = 1.0f;
    p1->i32_000c = 0;
    p1->i32_0014 = 0;
    p1->i32_0018 = 0;
    const gptr<S7735> p3 = p1->p_0000;
    const float x1 = at<float>(p3->i32_0114 + 112);
    at<int32_t>(fr + 36) = 0;
    at<float>(fr + 32) = x1;
    const uint64_t w1 = at<uint64_t>(fr + 32);
    const float x2 = at<float>(p3->i32_0114 + 116);
    at<int32_t>(fr + 44) = 0;
    at<float>(fr + 40) = x2;
    at<uint64_t>(fr + 16) = w1;
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    const uint32_t p4 = at<int32_t>(p2 + 316);
    const float x3 = fin(at<float>(fr + 16));
    const float x4 = fin(at<float>(fr + 20));
    const float x5 = fin(at<float>(fr + 24));
    const float x6 = fin(at<float>(fr + 28));
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = fin(at<float>(p4 + 12));
    const float x11 = vumul(fin(at<float>(p4 + 4)), x9);
    const float x12 = vumul(fin(at<float>(p4 + 8)), x7);
    const float x13 = vumul(fin(at<float>(p4)), x8);
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
    const float x17 = vuadd(x11, vumul(x14, x7));
    const float x18 = vuadd(x12, vumul(x15, x8));
    const float x19 = vuadd(x13, vumul(x16, x9));
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x16, x19);
    const float x23 = vumul(x15, x19);
    const float x24 = vumul(x16, x17);
    const float x25 = vumul(x14, x18);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7))), x3), vumul(vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f)), x4)), vumul(vusub(x23, vumul(x17, x10)), x5)), vumul(0.0f, x6));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x24, vumul(x18, x10)), x3), vumul(vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8))), x4)), vumul(vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f)), x5)), vumul(0.0f, x6));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f)), x3), vumul(vusub(x25, vumul(x19, x10)), x4)), vumul(vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9))), x5)), vumul(0.0f, x6));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x3), vumul(0.0f, x4)), vumul(0.0f, x5)), vumul(1.0f, x6));
    const uint32_t p5 = at<int32_t>(p2 + 308);
    const float x26 = at<float>(p5 + 12);
    const float x27 = vuadd(fin(at<float>(p5 + 4)), fin(at<float>(fr + 20)));
    const float x28 = vuadd(fin(at<float>(p5 + 8)), fin(at<float>(fr + 24)));
    p1->f32_0040 = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 16)));
    p1->f32_0044 = x27;
    p1->f32_0048 = x28;
    p1->f32_004c = x26;
    q128 q1 = p1->q_0040;
    p1->q_0020 = q1;
    const uint32_t p6 = at<int32_t>(p2 + 316);
    const float x29 = fin(g::f32_001e0fc0);
    const float x30 = fin(g::f32_001e0fc4);
    const float x31 = fin(g::f32_001e0fc8);
    const float x32 = fin(g::f32_001e0fcc);
    const float x33 = vuadd(0.0f, 1.0f);
    const float x34 = vuadd(0.0f, 1.0f);
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = fin(at<float>(p6 + 12));
    const float x37 = vumul(fin(at<float>(p6 + 4)), x35);
    const float x38 = vumul(fin(at<float>(p6 + 8)), x33);
    const float x39 = vumul(fin(at<float>(p6)), x34);
    const float x40 = vuadd(x37, vumul(0.0f, 0.0f));
    const float x41 = vuadd(x38, vumul(0.0f, 0.0f));
    const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
    const float x43 = vuadd(x37, vumul(x40, x33));
    const float x44 = vuadd(x38, vumul(x41, x34));
    const float x45 = vuadd(x39, vumul(x42, x35));
    const float x46 = vumul(x40, x43);
    const float x47 = vumul(x41, x45);
    const float x48 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x47, vumul(x43, x36)), x34), vumul(0.0f, 0.0f)), x29), vumul(vusub(vumul(x40, x44), vumul(x45, x36)), x30)), vumul(vusub(x35, vuadd(vumul(x46, x34), vumul(vumul(x42, x45), x35))), x31)), vumul(0.0f, x32));
    const float x49 = -vuadd(vuadd(vuadd(vumul(vusub(x33, vuadd(vumul(vumul(x41, x44), x35), vumul(x46, x33))), x29), vumul(vuadd(vumul(vuadd(vumul(x42, x43), vumul(x44, x36)), x35), vumul(0.0f, 0.0f)), x30)), vumul(vusub(x47, vumul(x43, x36)), x31)), vumul(0.0f, x32));
    p1->i32_0038 = 0;
    p1->f32_0030 = x48;
    p1->i32_003c = 0;
    p1->i32_0018 = 0;
    p1->f32_0034 = x49;
    vu.hset(6, q1.hi);
    float x50{};
    slot::iosGetATan2fExact(x49, x48, fr, x50, nd, 0x138e3a8u);
    p1->f32_001c = x50;
    vu.set(21, x27);
    vu.set(22, x28);
    vu.set(23, x26);
    gamecore_sub_0138C388(p1, fr);
}

// gamecore_sub_0138E3C8 (0x138e3c8)
int32_t gamecore_sub_0138E3C8(uint32_t p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(at<int32_t>(n1 * 20 + 18769496), fr, x1, nd, 0x138e3fcu);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    float x2 = at<float>(at<int32_t>(at<int32_t>(p1) + 276) + 112);
    float x3{};
    slot::iosGetRandom(x3, nd, 0x138e418u);
    if (fin(x3) - 0.5f < 0.0f)
        x2 = -x2;
    at<float>(fr + 16) = x2;
    at<int32_t>(fr + 20) = 0;
    float x4 = at<float>(at<int32_t>(at<int32_t>(p1) + 276) + 116);
    float x5{};
    slot::iosGetRandom(x5, nd, 0x138e450u);
    if (fin(x5) - 0.5f < 0.0f)
        x4 = -x4;
    at<float>(fr + 24) = x4;
    at<int32_t>(fr + 28) = 0;
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const uint32_t p4 = fr + 16;
    const float x6 = fin(at<float>(p4));
    const float x7 = fin(at<float>(p4 + 4));
    const float x8 = fin(at<float>(p4 + 8));
    const float x9 = fin(at<float>(p4 + 12));
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = fin(at<float>(p3 + 12));
    const float x14 = vumul(fin(at<float>(p3 + 4)), x12);
    const float x15 = vumul(fin(at<float>(p3 + 8)), x10);
    const float x16 = vumul(fin(at<float>(p3)), x11);
    const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x14, vumul(x17, x10));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vumul(x17, x20);
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x18, x22);
    const float x27 = vumul(x19, x20);
    const float x28 = vumul(x17, x21);
    const uint32_t p5 = fr + 16;
    at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x6), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x26, vumul(x20, x13)), x8)), vumul(0.0f, x9));
    at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x6), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x7)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x8)), vumul(0.0f, x9));
    at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x6), vumul(vusub(x28, vumul(x22, x13)), x7)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x8)), vumul(0.0f, x9));
    at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
    const float x29 = at<float>(p1 + 44);
    const float x30 = vuadd(fin(at<float>(p1 + 36)), fin(at<float>(fr + 20)));
    const float x31 = vuadd(fin(at<float>(p1 + 40)), fin(at<float>(fr + 24)));
    const uint32_t p6 = fr;
    at<float>(p6) = vuadd(fin(at<float>(p1 + 32)), fin(at<float>(fr + 16)));
    at<float>(p6 + 4) = x30;
    at<float>(p6 + 8) = x31;
    at<float>(p6 + 12) = x29;
    const float x32 = fin(at<float>(p1 + 36));
    vu.set(21, x30);
    vu.set(22, x31);
    vu.set(23, x29);
    tick(8);
    const int32_t n2 = GetWaterSurfacePositionY(fr + 32, fr, g::a_01465880, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x32 + 0.099999994f, x32 - 0.099999994f, fr, x1);
    r_f0 = x1;
    return n2;
}

// arrowWaterInit (0x138e558)
int32_t arrowWaterInit(gptr<S7257> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    const uint32_t fr = sp - 112;
    const uint32_t p2 = getSpecialEffectObjWork(p1);
    at<int32_t>(p2 + 4) = p2 + 368;
    at<int32_t>(p2) = p2 + 16;
    gamecore_sub_0138CCD8(p2 + 16, p1);
    const int32_t n1 = at<int32_t>(p2 + 4);
    const int32_t n2 = n1 + (at<int32_t>(p2 + 260) << 7);
    at<int32_t>(p2 + 8) = n2;
    q128 q1 = p1->q_0020;
    const gptr<S1469> p3 = p1->p_001c;
    at<q128>(fr) = q1;
    const float x4 = p3->f32_0038;
    const float x5 = p3->f32_0034;
    uint32_t p4 = n1;
    uint64_t w1 = q1.hi;
    int32_t n3 = 24;
    q128 q2{};
    float x7{};
    for (;;)
    {
        vu.hset(2, w1);
        vu.set(21, x1);
        vu.set(22, x2);
        vu.set(23, x3);
        AI_GetRandomCircleOfsXZ(p4 + 32, x5, x4);
        const uint32_t p5 = fr;
        x3 = at<float>(p5 + 12);
        x1 = vuadd(fin(at<float>(p5 + 4)), fin(at<float>(p4 + 36)));
        x2 = vuadd(fin(at<float>(p5 + 8)), fin(at<float>(p4 + 40)));
        at<float>(p4 + 32) = vuadd(fin(at<float>(p5)), fin(at<float>(p4 + 32)));
        at<float>(p4 + 36) = x1;
        at<float>(p4 + 40) = x2;
        at<float>(p4 + 44) = x3;
        vu.set(21, x1);
        vu.set(22, x2);
        vu.set(23, x3);
        uint32_t nd{};
        float x6{};
        slot::iosGetRandom(x6, nd, 0x138e62cu);
        float xd{};
        slot::iosGetSinCosf(p4 + 48, fin(x6) * 6.283185f, xd, nd, 0x138e638u);
        at<float>(p4 + 80) = 0.0f;
        at<float>(p4 + 84) = 0.0f;
        at<float>(p4 + 88) = 0.0f;
        at<float>(p4 + 92) = 1.0f;
        at<float>(p4 + 96) = 0.0f;
        at<float>(p4 + 100) = 0.0f;
        at<float>(p4 + 104) = 0.0f;
        at<float>(p4 + 108) = 1.0f;
        at<int32_t>(p4 + 120) = 1;
        at<int32_t>(p4 + 112) = 0;
        at<int32_t>(p4 + 116) = 0;
        at<int32_t>(p4 + 8) = 0;
        at<int32_t>(p4 + 12) = 0;
        at<int32_t>(p4 + 20) = 0;
        at<float>(p4 + 16) = 1.0f;
        at<int32_t>(p4 + 24) = 0;
        q2 = at<q128>(p4 + 32);
        at<int32_t>(p4 + 4) = 0;
        at<q128>(p4 + 64) = q2;
        at<int32_t>(p4) = at<int32_t>(p2);
        vu.hset(2, q2.hi);
        slot::iosGetRandom(x7, nd, 0x138e684u);
        at<float>(p4 + 8) = x7;
        if (n3 - 1 < 0)
            break;
        p4 += 128;
        w1 = q2.hi;
        n3 -= 1;
    }
    const int32_t n4 = p2 + 16 + 288;
    const int32_t n5 = at<int32_t>(p2 + 16 + 288);
    at<int32_t>(p2 + 16 + 292) = n2;
    if (n5 > 0)
    {
        uint32_t p6 = n2;
        int32_t n6 = 0;
        for (;;)
        {
            at<float>(p6) = 0.0f;
            at<float>(p6 + 4) = 0.0f;
            at<float>(p6 + 8) = 0.0f;
            at<float>(p6 + 12) = 1.0f;
            at<int32_t>(p6 + 56) = 0;
            at<int32_t>(p6 + 32) = 0;
            at<int32_t>(p6 + 36) = 0;
            at<int32_t>(p6 + 40) = 0;
            at<int32_t>(p6 + 48) = 0;
            at<int32_t>(p6 + 44) = 0;
            if (!(n6 < at<int32_t>(n4) - 1))
                at<int32_t>(p6 + 56) = 0;
            else
                at<int32_t>(p6 + 56) = p6 + 64;
            if (!(n6 + 1 < at<int32_t>(n4)))
                break;
            p6 += 64;
            n6 += 1;
        }
    }
    int32_t n7 = 24;
    uint32_t p7 = 18769488;
    for (;;)
    {
        at<int32_t>(p7) = 0;
        at<int32_t>(p7 + 8) = 0;
        at<int32_t>(p7 + 12) = 0;
        at<int32_t>(p7 + 16) = 1;
        if (n7 - 1 < 0)
        {
            vu.hset(2, q2.hi);
            r_f0 = x7;
            return p7 + 20;
        }
        n7 -= 1;
        p7 += 20;
    }
}

// arrowWaterMain (0x138e768)
int32_t arrowWaterMain(gptr<S7257> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n9{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    float x1{}, x2{}, x3{};
    tick(8);
    p2 = getSpecialEffectObjWork(p1);
    p3 = at<int32_t>(p2);
    n1 = at<int32_t>(p2 + 8);
    n2 = at<int32_t>(p2 + 4);
    tick(8);
    p4 = getEditWorkInitData(p1->p_001c->i32_0008);
    n3 = at<int32_t>(p3 + 244);
    at<int32_t>(p3 + 280) = 0;
    at<int32_t>(p3 + 284) = 0;
    if (n3 > 0)
    {
        p5 = 18769488;
        n4 = 0;
        n5 = n2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p5) == 0)
                n6 = 0;
            else
                n6 = at<int32_t>(p5 + 4) == 0 ? 1 : 0;
            if (n6 != 0)
            {
                tick(8);
                gamecore_sub_0138E1B8(n5, n4, fr);
                n3 = at<int32_t>(p3 + 244);
            }
            if (n4 + 1 >= n3)
                break;
            p5 += 20;
            n4 += 1;
            n5 += 128;
        }
    }
    tick(8);
    gamecore_sub_0138CE88(p1, p3, n2, n7, n8, n9, fr);
    n10 = at<int32_t>(p3 + 244);
    at<float>(p3 + 252) = at<float>(p4 + 16);
    n11 = at<int32_t>(p3 + 336);
    at<float>(p3 + 256) = at<float>(p4 + 20);
    at<float>(p3 + 260) = at<float>(p4 + 24);
    at<float>(p3 + 264) = at<float>(p4 + 28);
    x1 = at<float>(p4 + 32);
    at<float>(p3 + 268) = x1;
    at<float>(p3 + 272) = at<float>(p4 + 36);
    if (n10 > 0)
    {
        n12 = 0;
        for (;;)
        {
            tick(32);
            n13 = n11 >= n10 ? 0 : n11;
            n14 = n13 * 20;
            p6 = n14 + 16 + 18769488;
            if (at<int32_t>(n14 + 18769488) != 0 && at<int32_t>(p6) != 0)
                break;
            if (n12 + 1 >= n10)
                goto L_138e8f8;
            n11 = n13 + 1;
            n12 += 1;
        }
        tick(8);
        n15 = gamecore_sub_0138E3C8(n2 + (n13 << 7), n13, fr, x1);
        at<int32_t>(p6) = n15;
        at<int32_t>(p3 + 336) = n13 + 1;
        n10 = at<int32_t>(p3 + 244);
    }
L_138e8f8:;
    if (n10 > 0)
    {
        n16 = 18769488;
        n17 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n16) != 0)
            {
                tick(8);
                gamecore_sub_0138C868(n2, fr);
                tick(8);
                x1 = gamecore_sub_0138DF00(n2, n17, fr);
                n10 = at<int32_t>(p3 + 244);
                at<int32_t>(p3 + 280) = at<int32_t>(p3 + 280) + 1;
            }
            if (n17 + 1 >= n10)
                break;
            n16 += 20;
            n2 += 128;
            n17 += 1;
        }
    }
    if (at<int32_t>(p3 + 288) > 0)
    {
        n18 = n1;
        n19 = 0;
        n20 = n1;
        for (;;)
        {
            tick(32);
            tick(8);
            x2 = gamecore_sub_0138CB48(p3 + 288, n20, x1);
            if (!(n19 + 1 < at<int32_t>(p3 + 288)))
            {
                x1 = x2;
                break;
            }
            n19 += 1;
            n20 = n18 + 64;
            n18 += 64;
            x1 = x2;
        }
    }
    tick(8);
    x3 = gamecore_sub_0138D910(p1, p3, n1, x1, fr);
    p7 = 18769488;
    n21 = 24;
    for (;;)
    {
        tick(32);
        n22 = at<int32_t>(p7);
        at<int32_t>(p7 + 4) = n22;
        if (n22 != 0)
        {
            x3 = fin(at<float>(p7 + 12)) + fin(g::f32_014657e0);
            at<float>(p7 + 12) = x3;
        }
        if (n21 - 1 < 0)
        {
            r_f0 = x3;
            return n22;
        }
        p7 += 20;
        n21 -= 1;
    }
}

// getFallenLeafSize (0x138ea10)
int32_t getFallenLeafSize(gptr<S7751> p1)
{
    const uint32_t n1 = p1->i32_001c;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    int32_t n3{};
    if (p1->i32_0030 == 0)
    {
        n3 = p1->i32_0028 * p1->i32_002c;
        return (n3 << 7) + 368 + (at<int32_t>(p3 + 8) << 6);
    }
    n3 = p1->i32_003c;
    return (n3 << 7) + 368 + (at<int32_t>(p3 + 8) << 6);
}

// EnableArrowWater (0x138eab0)
void EnableArrowWater(int32_t n1)
{
    uint32_t p1 = 18769488;
    int32_t n2 = 0;
    while (at<int32_t>(p1) != 0)
    {
        if (n2 + 1 >= 25)
            return;
        p1 += 20;
        n2 += 1;
    }
    at<int32_t>(p1 + 16) = 1;
    at<int32_t>(p1 + 8) = n1;
    at<int32_t>(p1) = 1;
    at<int32_t>(p1 + 12) = 0;
}

// EndArrowWater (0x138eaf8)
void EndArrowWater(int32_t n1)
{
    uint32_t p1 = 18769496;
    int32_t n2 = 0;
    while (at<int32_t>(p1) != n1)
    {
        if (n2 + 1 >= 25)
            return;
        p1 += 20;
        n2 += 1;
    }
    at<int32_t>(p1 + 8) = 1;
    at<int32_t>(p1 - 8) = 0;
    at<int32_t>(p1) = 0;
    at<int32_t>(p1 + 4) = 0;
}

// getArrowWaterSize (0x138eb48)
int32_t getArrowWaterSize(gptr<S7752> p1)
{
    const uint32_t n1 = p1->i32_001c;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n2));
    uint32_t p3{};
    if (p2 == 0)
    {
        p3 = 0;
        return (at<int32_t>(p3 + 8) << 6) + 3568;
    }
    if (p2 == g::i32_001e0ed4)
    {
        p3 = 0;
        return (at<int32_t>(p3 + 8) << 6) + 3568;
    }
    p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return (at<int32_t>(p3 + 8) << 6) + 3568;
}

// doit_game_camera_model (0x138ebb8)
void doit_game_camera_model(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    uint64_t w2{};
    q128 q1{};
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        n1 = slot::isysGetThisSubThread(xd, nd, 0x138ebf8u);
        p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x138ec00u);
        tick(8);
        n2 = get_main_cameraman();
        tick(8);
        n3 = is_disp_game_camera_model_ok();
        if (n3 != 1)
            p2 = at<int32_t>(p1 + 324);
        else
        {
            tick(8);
            n4 = is_game_camera_mode_now(n2);
            p2 = at<int32_t>(p1 + 324);
            if (n4 == 0)
            {
                w2 = at<uint64_t>(p2 + 608) & 0xfffffffffffffbffull;
                goto L_138ec44;
            }
        }
        w2 = at<uint64_t>(p2 + 608) | 0x400ull;
L_138ec44:;
        at<uint64_t>(p2 + 608) = w2;
        vu.hset(2, w1);
        n5 = slot::get_game_camera_WV_matrix(n2, xd, nd, 0x138ec50u);
        slot::iosInverseMatrix(fr, n5, xd, nd, 0x138ec5cu);
        q1 = at<q128>(fr + 48);
        at<q128>(at<int32_t>(p1 + 308)) = q1;
        n6 = at<int32_t>(p1 + 316);
        vu.hset(2, q1.hi);
        tick(8);
        GetQuaternionFromMatrix(n6, fr, fr);
        slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x138ec7cu);
        slot::UpdateLayoutClassSimpleGeometry(p1, g::f32_014657d0, fr, xd, nd, 0x138ec88u);
        slot::scrRun(fr, xd, nd, 0x138ec90u);
        w1 = vu.hget(2);
    }
}

// gameover (0x138ec98)
int32_t gameover(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, p2{}, p3{}, n5{}, p4{}, p5{}, n31{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x6{}, x1{}, x8{};
    int32_t n2{}, n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n49{}, n50{}, n48{}, n51{}, n52{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x138ecd8u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    p2 = SpriteMenuGetPartsParamByHashStr(n2, g::a_01468810, g::a_01468820, 0, 0, 0, 0, 0, fr);
    tick(8);
    n3 = bossStatBootChk();
    if (n3 == 1)
    {
        n4 = slot::SCRGetFirstObj(g::a_01465908, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ed24u);
        tick(8);
        p3 = SCRGetBossTypeDef(n4, fr);
        at<int32_t>(p2 + 8) = 0;
        if (p3 != 0)
        {
            n5 = at<int32_t>(p3 + 16);
            n6 = n5 & 0x3ffffu;
            p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n6));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                p5 = 0;
            if (p5 == 0)
            {
                n7 = at<int32_t>(p2 + 8);
                n8 = n5;
                goto L_138eda8;
            }
            at<int32_t>(p2 + 8) = at<int32_t>(p5 + 12);
            n8 = n5;
        }
        n7 = at<int32_t>(p2 + 8);
L_138eda8:;
        if (n7 != 0)
            goto L_138edc4;
    }
    n9 = slot::texSearchMopByName(g::a_01468838, 0, 0, 0, 0, fr, xd, nd, 0x138edbcu);
    at<int32_t>(p2 + 8) = n9;
L_138edc4:;
    n15 = slot::MakeStrHashValue(g::a_01468810, n8, n10, n11, n12, n13, n14, fr, xd, nd, 0x138edccu);
    tick(8);
    n16 = SpriteMenuGetLayerNoByHash(n2, n15);
    tick(8);
    SpriteMenuSetDispFlag(n2, n16, 1);
    n17 = slot::MakeStrHashValue(g::a_01468850, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138edf4u);
    tick(8);
    n18 = SpriteMenuGetLayerNoByHash(n2, n17);
    tick(8);
    SpriteMenuSetPadEventCallback(n2, n18, g::a_0138f138);
    n19 = slot::MakeStrHashValue(g::a_01468860, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ee24u);
    tick(8);
    n20 = SpriteMenuGetLayerNoByHash(n2, n19);
    tick(8);
    SpriteMenuSetPadEventCallback(n2, n20, g::a_0138f180);
    n21 = slot::MakeStrHashValue(g::a_01468850, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ee50u);
    tick(8);
    n22 = SpriteMenuGetLayerNoByHash(n2, n21);
    tick(8);
    SpriteMenuSetDispFlag(n2, n22, 1);
    n23 = slot::MakeStrHashValue(g::a_01468850, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ee74u);
    tick(8);
    n24 = SpriteMenuGetLayerNoByHash(n2, n23);
    tick(8);
    SpriteMenuSetLayer(n2, n24);
    n25 = slot::MakeStrHashValue(g::a_01468860, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ee94u);
    tick(8);
    n26 = SpriteMenuGetLayerNoByHash(n2, n25);
    tick(8);
    SpriteMenuSetDispFlag(n2, n26, 0);
    n27 = slot::MakeStrHashValue(g::a_01468850, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138eeb8u);
    tick(8);
    n28 = SpriteMenuGetLayerNoByHash(n2, n27);
    tick(8);
    SpriteMenuSetDefaultSelectMenu(n2, n28, 0);
    n29 = slot::MakeStrHashValue(g::a_01468860, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138eedcu);
    tick(8);
    n30 = SpriteMenuGetLayerNoByHash(n2, n29);
    tick(8);
    SpriteMenuSetDefaultSelectMenu(n2, n30, 0);
    slot::bgmStartGameOver(xd, nd, 0x138ef00u);
    g::i32_014666f8 = 0;
    n31 = g::i32_014666f8;
    n32 = 1;
    n33 = 0;
    for (;;)
    {
        tick(32);
        if (n31 >= 9u)
            n34 = 0;
        else
        {
            switch (n31)
            {
            case 0: case 5:
            {
                n34 = 1;
                goto L_138f0b0;
            }
            case 1:
            {
                tick(8);
                fadeOut(0, 1, 1.0f, fr);
                g::i32_014666f8 = 3;
                n34 = 0;
                goto L_138f0b0;
            }
            case 2:
            {
                n35 = slot::MakeStrHashValue(g::a_01468860, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x138ef70u);
                tick(8);
                n36 = SpriteMenuGetLayerNoByHash(n2, n35);
                tick(8);
                SpriteMenuSetDispFlag(n2, n36, 1);
                n37 = slot::MakeStrHashValue(g::a_01468860, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138ef94u);
                tick(8);
                n38 = SpriteMenuGetLayerNoByHash(n2, n37);
                tick(8);
                SpriteMenuSetLayer(n2, n38);
                g::i32_014666f8 = 4;
                n34 = 0;
                goto L_138f0b0;
            }
            case 3:
            {
                tick(8);
                n39 = fadeChkStat(2);
                if (n39 == 0)
                {
                    n34 = 0;
                    goto L_138f0b4;
                }
                n34 = 0;
                n32 = 0;
                n33 = 0;
                goto L_138f0b4;
            }
            case 4:
            {
                n40 = slot::MakeStrHashValue(g::a_01468860, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x138efe4u);
                tick(8);
                n41 = SpriteMenuGetLayerNoByHash(n2, n40);
                tick(8);
                n42 = SpriteMenuGetLayerStatus(n2, n41);
                if (n42 != 3)
                {
                    n34 = 0;
                    goto L_138f0b4;
                }
                g::i32_014666f8 = 5;
                n34 = 0;
                goto L_138f0b4;
            }
            case 6:
            {
                tick(8);
                fadeOut(0, 1, 1.0f, fr);
                g::i32_014666f8 = 8;
                n34 = 0;
                goto L_138f0b0;
            }
            case 7:
            {
                n43 = slot::MakeStrHashValue(g::a_01468860, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x138f04cu);
                tick(8);
                n44 = SpriteMenuGetLayerNoByHash(n2, n43);
                tick(8);
                SpriteMenuSetDispFlag(n2, n44, 0);
                n45 = slot::MakeStrHashValue(g::a_01468850, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x138f070u);
                tick(8);
                n46 = SpriteMenuGetLayerNoByHash(n2, n45);
                tick(8);
                SpriteMenuSetLayer(n2, n46);
                g::i32_014666f8 = 0;
                n34 = 0;
                goto L_138f0b0;
            }
            case 8:
            {
                tick(8);
                n47 = fadeChkStat(2);
                if (n47 == 0)
                {
                    n34 = 0;
                    goto L_138f0b4;
                }
                slot::bgmEndGameOver(xd, nd, 0x138f0acu);
                n34 = 0;
                n32 = 0;
                n33 = 1;
                goto L_138f0b0;
            }
            default: __builtin_unreachable();
            }
        }
L_138f0b0:;
L_138f0b4:;
        slot::dyn(at<int32_t>(p1 + 40), n2, n34, 0, 0, n48, n49, n50, n51, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x138f0d4u);
        slot::dyn(at<int32_t>(p1 + 44), n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x138f0e0u);
        slot::scrRun(fr, xd, nd, 0x138f0e8u);
        if (n32 == 0)
            break;
        n31 = g::i32_014666f8;
    }
    tick(8);
    gameflowSelectGameoverMenu(n33);
    n52 = slot::ScrSpriteParamEnd(fr, 1, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x8, nd, 0x138f104u);
    r_f0 = x8;
    return n52;
}

// gamecore_sub_0138F138 (0x138f138)
int32_t gamecore_sub_0138F138(int32_t n1, uint32_t n2, int32_t n3)
{
    if ((n2 & 1) == 0)
        return n1;
    if (n3 == 0)
    {
        g::i32_014666f8 = 1;
        return 1;
    }
    if (n3 == 1)
    {
        g::i32_014666f8 = 2;
        return 2;
    }
    return 1;
}

// gamecore_sub_0138F180 (0x138f180)
int32_t gamecore_sub_0138F180(int32_t n1, uint32_t n2, int32_t n3)
{
    if ((n2 & 1) == 0)
        return n1;
    if (n3 == 0)
    {
        g::i32_014666f8 = 7;
        return 7;
    }
    if (n3 != 1)
        return 1;
    g::i32_014666f8 = 6;
    return 6;
}

// guardDamageMain (0x138f1c0)
void guardDamageMain(int32_t n1, uint32_t p1, gptr<S7754> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 144;
    uint32_t nd{}, p3{}, p4{}, p5{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{};
    int32_t n2{}, n3{};
    n2 = slot::GetDamageClass(n1, fr, xd, nd, 0x138f1ecu);
    if (at<int32_t>(n2) == 1)
    {
        n3 = slot::GetDamagerClassDamageSheetType(n2, xd, nd, 0x138f208u);
        if (n3 == 9)
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x138f21cu);
            slot::GetGeometryPointerPosition(fr, n2 + 16, fr, xd, nd, 0x138f22cu);
            p4 = at<int32_t>(p3 + 316);
            p5 = at<int32_t>(p3 + 308);
            x6 = vuadd(0.0f, 1.0f);
            x7 = vuadd(0.0f, 1.0f);
            x8 = vuadd(0.0f, 1.0f);
            x9 = fin(at<float>(p4 + 12));
            x10 = vumul(fin(at<float>(p4 + 4)), x8);
            x11 = vumul(fin(at<float>(p4 + 8)), x6);
            x12 = vumul(fin(at<float>(p4)), x7);
            x13 = vuadd(x10, vumul(0.0f, 0.0f));
            x14 = vuadd(x11, vumul(0.0f, 0.0f));
            x15 = vuadd(x12, vumul(0.0f, 0.0f));
            x16 = vuadd(x10, vumul(x13, x6));
            x17 = vuadd(x11, vumul(x14, x7));
            x18 = vuadd(x12, vumul(x15, x8));
            x19 = vumul(x13, x16);
            x20 = vumul(x14, x17);
            x21 = vumul(x15, x18);
            x22 = vumul(x14, x18);
            x23 = vumul(x15, x16);
            x24 = vumul(x13, x17);
            at<float>(fr + 32) = vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6)));
            at<float>(fr + 36) = vusub(x23, vumul(x17, x9));
            at<float>(fr + 40) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f));
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 48) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f));
            at<float>(fr + 52) = vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7)));
            at<float>(fr + 56) = vusub(x24, vumul(x18, x9));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vusub(x22, vumul(x16, x9));
            at<float>(fr + 68) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f));
            at<float>(fr + 72) = vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8)));
            at<float>(fr + 76) = 0.0f;
            x25 = at<float>(p5 + 4);
            x26 = at<float>(p5 + 8);
            at<float>(fr + 80) = at<float>(p5);
            at<float>(fr + 84) = x25;
            at<float>(fr + 88) = x26;
            at<float>(fr + 92) = 1.0f;
            slot::iosInverseMatrix(fr + 32, fr + 32, xd, nd, 0x138f2c0u);
            x27 = fin(at<float>(fr));
            x28 = fin(at<float>(fr + 4));
            x29 = fin(at<float>(fr + 8));
            x2 = at<float>(fr + 12);
            x30 = fin(x2);
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 36)), x27), vumul(fin(at<float>(fr + 52)), x28)), vumul(fin(at<float>(fr + 68)), x29)), vumul(fin(at<float>(fr + 84)), x30));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 40)), x27), vumul(fin(at<float>(fr + 56)), x28)), vumul(fin(at<float>(fr + 72)), x29)), vumul(fin(at<float>(fr + 88)), x30));
            x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 44)), x27), vumul(fin(at<float>(fr + 60)), x28)), vumul(fin(at<float>(fr + 76)), x29)), vumul(fin(at<float>(fr + 92)), x30));
            at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x27), vumul(fin(at<float>(fr + 48)), x28)), vumul(fin(at<float>(fr + 64)), x29)), vumul(fin(at<float>(fr + 80)), x30));
            at<float>(fr + 4) = x3;
            at<float>(fr + 8) = x4;
            at<float>(fr + 12) = x5;
            x31 = fin(at<float>(fr));
            x32 = fin(at<float>(fr + 4));
            x33 = fin(at<float>(fr + 8));
            x34 = at<float>(fr + 12);
            x35 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x31, x31)), vumul(1.0f, vumul(x32, x32))), vumul(1.0f, vumul(x33, x33))));
            at<float>(fr + 16) = vumul(x31, x35);
            at<float>(fr + 20) = vumul(x32, x35);
            at<float>(fr + 24) = vumul(x33, x35);
            at<float>(fr + 28) = x34;
            at<int32_t>(fr + 20) = 0;
            x36 = fin(at<float>(fr + 16));
            x37 = fin(at<float>(fr + 20));
            x38 = fin(at<float>(fr + 24));
            x39 = at<float>(fr + 28);
            x1 = vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38)));
            x40 = vursqrt(1.0f, x1);
            at<float>(fr + 16) = vumul(x36, x40);
            at<float>(fr + 20) = vumul(x37, x40);
            at<float>(fr + 24) = vumul(x38, x40);
            at<float>(fr + 28) = x39;
            slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), fr, x41, nd, 0x138f344u);
            x42 = fin(x41);
            if (-3.1415925f <= x42 && x42 <= 3.1415925f)
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p1 + 4), fr, xd, nd, 0x138f380u);
                goto L_138f394;
            }
            slot::CharaCtrlSetScriptCtrlStatus(n1, p2->i32_0004, fr, xd, nd, 0x138f390u);
        }
    }
L_138f394:;
    vu.set(31, x1);
    vu.set(35, x2);
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
}

// gamecore_sub_0138F3B0 (0x138f3b0)
void gamecore_sub_0138F3B0(gptr<S7755> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138f3f8u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x138f410u);
        const int32_t n3 = at<int32_t>(at<int32_t>(linked<0x138f410u, 0x138f418u>()) + 8);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x138f428u);
        tick(8);
        updateUserPathWork(n2, (uint32_t)p1 + 16, fr);
        tick(8);
        updateHumanCtrlWork(n2, (uint32_t)p1 + 15472, (uint32_t)p1 + 16, fr);
        const int32_t n4 = slot::GetCharacterClass(n2, xd, nd, 0x138f44cu);
        const uint32_t p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x138f458u);
        tick(8);
        updateGazeIKWork(n4, at<int32_t>(p2 + 308));
        tick(8);
        guardDamageMain(n1, p1->i32_3cb0, p1->i32_3cb4, fr);
        if (g::i32_014666fc != 0)
        {
            tick(8);
            lib::memset(fr + 16, 0, 16);
            at<float>(fr + 28) = 1.0f;
            tick(8);
            setAttainRangeData((uint32_t)p1 + 16, fr + 16, 0.0f, 1.0f, 3.1415925f, 1e+01f);
            tick(8);
            getPointPosFromEvent((uint32_t)p1 + 16, 0, fr);
            tick(8);
            setAttainmentPos((uint32_t)p1 + 16, fr);
            tick(8);
            _setExecBaseMoveWork((uint32_t)p1 + 15472, 1);
        }
        else if (g::i32_01466700 != 0)
        {
            const int32_t n5 = p1->i32_3cb8;
            if (n5 == 0)
            {
                tick(8);
                lib::memset(fr, 0, 16);
                at<float>(fr + 12) = 1.0f;
                tick(8);
                setAttainRangeData((uint32_t)p1 + 16, fr, 0.0f, 2.0f, 3.1415925f, 1e+01f);
            }
            else
            {
                tick(8);
                _setExecBaseMoveWork((uint32_t)p1 + 15472, 0);
            }
        }
        else
        {
            tick(8);
            const int32_t n6 = getWayFinish((uint32_t)p1 + 16);
            if (n6 != 0 && p1->i32_3cb8 == 0)
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x138f4b8u, 0x138f4c0u>()) + 4), fr, xd, nd, 0x138f4ccu);
                p1->i32_3cb8 = 1;
                g::i32_01466700 = 1;
            }
        }
        slot::isysGetThisSubThread(xd, nd, 0x138f59cu);
        slot::scrRunM(1, fr, xd, nd, 0x138f5a4u);
    }
}

// gamecore_sub_0138F5B0 (0x138f5b0)
void gamecore_sub_0138F5B0(gptr<S7756> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138f5d8u);
    createUserPathWork(n1, (uint32_t)p1 + 16, 0, 5.0f, 1e+01f, fr);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    setAttainRangeData((uint32_t)p1 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    setCreateTempAttain((uint32_t)p1 + 16, 0);
    const uint32_t p2 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(linked<0x138f650u, 0x138f654u>()) + 8), fr, xd, nd, 0x138f660u);
    setAttainmentPos((uint32_t)p1 + 16, at<int32_t>(p2 + 308));
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x138f674u);
    createHumanCtrlWork((uint32_t)p1 + 15472, at<int32_t>(p3 + 68), (uint32_t)p1 + 16);
    setAttainModePathWork((uint32_t)p1 + 16, 0);
    _setExecBaseMoveWork((uint32_t)p1 + 15472, 1);
    setDashHumanCtrlWork((uint32_t)p1 + 15472, 1);
    setUserPathMode((uint32_t)p1 + 16, 0);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x138f6c0u);
    setExecGazeIKWork(n2, 1);
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x138f6d4u);
    setGoingAngleGazeIKWork(n3, 8e+01f);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0138f730, 0, fr);
    g::i32_014666fc = 0;
    g::i32_01466700 = 0;
    p1->i32_3cb8 = 0;
}

// gamecore_sub_0138F730 (0x138f730)
int32_t gamecore_sub_0138F730(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x138f740u);
    return deleteUserPathWork(n2 + 16);
}

// nico_guardCStart (0x138f750)
void nico_guardCStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138f76cu);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 15603, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x138f780u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x138f78cu);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x138f7a0u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x138f7a8u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 15552, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    tick(8);
    gamecore_sub_0138F5B0(p3, fr);
    at<int32_t>(p3 + 15536) = at<int32_t>(linked<0x138f7d4u, 0x138f7d8u>());
    at<int32_t>(p3 + 15540) = at<int32_t>(linked<0x138f7dcu, 0x138f7f4u>());
    slot::isysJumpSubThread(g::a_0138f3b0, p3, sp, xd, nd, 0x0u);
}

// nico_guardEStart (0x138f810)
void nico_guardEStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138f82cu);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 15603, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x138f840u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x138f84cu);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x138f860u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x138f868u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 15552, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    tick(8);
    gamecore_sub_0138F5B0(p3, fr);
    at<int32_t>(p3 + 15536) = at<int32_t>(linked<0x138f894u, 0x138f898u>());
    at<int32_t>(p3 + 15540) = at<int32_t>(linked<0x138f89cu, 0x138f8b4u>());
    slot::isysJumpSubThread(g::a_0138f3b0, p3, sp, xd, nd, 0x0u);
}

// SCRGuardSwordPickup (0x138f8d0)
int32_t SCRGuardSwordPickup(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138f910);
}

// SCRGuardSwordPickupEnd (0x138f8f0)
int32_t SCRGuardSwordPickupEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0138f978);
}

// gamecore_sub_0138F910 (0x138f910)
int32_t gamecore_sub_0138F910(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p1 = at<int32_t>(linked<0x138f920u, 0x138f928u>());
    const uint64_t w1 = g::u64_014688a0;
    at<uint64_t>(fr + 72) = g::u64_014688a8;
    at<uint64_t>(fr + 64) = w1;
    SetGeometryPointerNodePosState(fr, n1, at<int32_t>(p1 + 8), g::a_001e0f40, fr + 64);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::ParentLayoutObj(at<int32_t>(at<int32_t>(linked<0x138f954u, 0x138f958u>()) + 8), fr, fr, xd, nd, 0x138f968u);
    return n2;
}

// guardMainCommon (0x138f990)
void guardMainCommon(int32_t n1, gptr<S7757> p1, gptr<S1105> p2, gptr<S7758> p3, int32_t n2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(99);
    float x4 = vu.get(104);
    float x5 = vu.get(115);
    const uint32_t fr = sp - 288;
    float x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, n14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{};
    q128 q1{}, q2{}, q3{};
    x6 = fin(x5);
    x7 = fin(x2);
    n3 = at<int32_t>(at<int32_t>(linked<0x138f994u, 0x138f9ecu>()) + 8);
    at<int32_t>(fr + 160) = n2;
    p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x138fa00u);
    p5 = slot::GetLayoutClass(at<int32_t>(at<int32_t>(linked<0x138fa04u, 0x138fa08u>()) + 8), fr, xd, nd, 0x138fa14u);
    p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x138fa20u);
    p7 = slot::GetCharacterClass(n1, xd, nd, 0x138fa2cu);
    at<float>(p7 + 1316) = 1.0f;
    n4 = slot::GetAnimationClass(n3, fr, xd, nd, 0x138fa40u);
    if (!(at<int32_t>(linked<0x138f99cu, 0x138f9acu>()) == at<int32_t>(n4)))
    {
        n5 = slot::GetAnimationClass(n3, fr, xd, nd, 0x138fa58u);
        if (at<int32_t>(linked<0x138fa4cu, 0x138fa58u>()) != at<int32_t>(n5))
        {
            setAttainModePathWork(p2, 0);
            n6 = at<int32_t>(p6 + 308);
            goto L_138fae4;
        }
    }
    p8 = at<int32_t>(p4 + 308);
    p9 = at<int32_t>(p6 + 308);
    x8 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
    x9 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p9 + 8)));
    if (vusqrt(vuadd(vumul(x8, x8), vumul(x9, x9))) < 3.0f)
    {
        p10 = slot::GetCharacterClass(n1, xd, nd, 0x138fab4u);
        at<float>(p10 + 1316) = 0.7f;
    }
    setAttainModePathWork(p2, 1);
    n6 = at<int32_t>(p6 + 308);
L_138fae4:;
    p11 = at<int32_t>(p4 + 308);
    x10 = vusub(fin(at<float>(n6)), fin(at<float>(p11)));
    x11 = vusub(fin(at<float>(n6 + 8)), fin(at<float>(p11 + 8)));
    if (5.0f >= vusqrt(vuadd(vumul(x10, x10), vumul(x11, x11))))
    {
        setDashHumanCtrlWork(p3, 0);
        n7 = at<int32_t>(p5 + 308);
    }
    else
    {
        setDashHumanCtrlWork(p3, 1);
        n7 = at<int32_t>(p5 + 308);
    }
    p12 = at<int32_t>(p4 + 308);
    x12 = at<float>(n7 + 4);
    x13 = at<float>(n7 + 8);
    x14 = at<float>(n7 + 12);
    x15 = at<float>(p12 + 4);
    x16 = at<float>(p12 + 8);
    x17 = at<float>(p12 + 12);
    p13 = fr;
    at<float>(p13) = vusub(fin(at<float>(n7)), fin(at<float>(p12)));
    at<float>(p13 + 4) = vusub(fin(x12), fin(x15));
    at<float>(p13 + 8) = vusub(fin(x13), fin(x16));
    at<float>(p13 + 12) = vusub(fin(x14), fin(x17));
    at<int32_t>(fr + 4) = 0;
    p14 = fr;
    x18 = fin(at<float>(p14));
    x19 = fin(at<float>(p14 + 4));
    x20 = fin(at<float>(p14 + 8));
    x21 = at<float>(p14 + 12);
    x22 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20))));
    p15 = fr;
    at<float>(p15) = vumul(x18, x22);
    at<float>(p15 + 4) = vumul(x19, x22);
    at<float>(p15 + 8) = vumul(x20, x22);
    at<float>(p15 + 12) = x21;
    at<float>(fr + 12) = 1.0f;
    iosRotMatrixY(fr + 16, x1, fr, xd);
    p16 = fr;
    x23 = fin(at<float>(p16));
    x24 = fin(at<float>(p16 + 4));
    x25 = fin(at<float>(p16 + 8));
    x26 = at<float>(p16 + 12);
    x27 = fin(x26);
    x28 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 20)), x23), vumul(fin(at<float>(fr + 36)), x24)), vumul(fin(at<float>(fr + 52)), x25)), vumul(fin(at<float>(fr + 68)), x27));
    x29 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 24)), x23), vumul(fin(at<float>(fr + 40)), x24)), vumul(fin(at<float>(fr + 56)), x25)), vumul(fin(at<float>(fr + 72)), x27));
    x30 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 28)), x23), vumul(fin(at<float>(fr + 44)), x24)), vumul(fin(at<float>(fr + 60)), x25)), vumul(fin(at<float>(fr + 76)), x27));
    p17 = fr;
    at<float>(p17) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x23), vumul(fin(at<float>(fr + 32)), x24)), vumul(fin(at<float>(fr + 48)), x25)), vumul(fin(at<float>(fr + 64)), x27));
    at<float>(p17 + 4) = x28;
    at<float>(p17 + 8) = x29;
    at<float>(p17 + 12) = x30;
    p18 = fr;
    x31 = at<float>(p18 + 4);
    x32 = at<float>(p18 + 8);
    x33 = at<float>(p18 + 12);
    p19 = fr;
    at<float>(p19) = vumul(fin(at<float>(p18)), x7);
    at<float>(p19 + 4) = vumul(fin(x31), x7);
    at<float>(p19 + 8) = vumul(fin(x32), x7);
    at<float>(p19 + 12) = x33;
    p20 = at<int32_t>(p4 + 308);
    p21 = fr;
    x34 = at<float>(p21 + 4);
    x35 = at<float>(p21 + 8);
    x36 = at<float>(p20 + 4);
    x37 = at<float>(p20 + 8);
    x38 = vuadd(fin(at<float>(p21 + 12)), fin(at<float>(p20 + 12)));
    p22 = fr;
    at<float>(p22) = vuadd(fin(at<float>(p21)), fin(at<float>(p20)));
    at<float>(p22 + 4) = vuadd(fin(x34), fin(x36));
    at<float>(p22 + 8) = vuadd(fin(x35), fin(x37));
    at<float>(p22 + 12) = x38;
    at<float>(fr + 12) = 1.0f;
    setAttainmentPos(p2, fr);
    w1 = vu.hget(8);
    w2 = vu.hget(9);
    w3 = vu.hget(10);
    w4 = vu.hget(11);
    w5 = vu.hget(12);
    w6 = vu.hget(13);
    w7 = vu.hget(14);
    w8 = vu.hget(15);
    n8 = slot::GetAnimationClass(n3, fr, xd, nd, 0x138fc00u);
    if (!(at<int32_t>(linked<0x138fbf4u, 0x138fc00u>()) == at<int32_t>(n8)))
    {
        n9 = slot::GetAnimationClass(n3, fr, xd, nd, 0x138fc1cu);
        if (!(at<int32_t>(linked<0x138fc10u, 0x138fc1cu>()) == at<int32_t>(n9)))
        {
            n10 = slot::GetAnimationClass(n3, fr, xd, nd, 0x138fc38u);
            if (at<int32_t>(linked<0x138fc34u, 0x138fc38u>()) != at<int32_t>(n10))
            {
                _setExecBaseMoveWork(p3, 1);
                p1->i32_0000 = 0;
                goto L_138ff08;
            }
        }
    }
    if (p1->i32_0000 != 0)
        n11 = at<int32_t>(p6 + 308);
    else
    {
        n12 = getWayFinish(p2);
        p1->i32_0000 = n12;
        if (n12 == 0)
        {
            _setExecBaseMoveWork(p3, 1);
            goto L_138ff08;
        }
        n11 = at<int32_t>(p6 + 308);
    }
    p23 = at<int32_t>(p6 + 316);
    x39 = vuadd(0.0f, 1.0f);
    x40 = vuadd(0.0f, 1.0f);
    x41 = vuadd(0.0f, 1.0f);
    x42 = fin(at<float>(p23 + 12));
    x43 = vumul(fin(at<float>(p23 + 4)), x41);
    x44 = vumul(fin(at<float>(p23 + 8)), x39);
    x45 = vumul(fin(at<float>(p23)), x40);
    x46 = vuadd(x43, vumul(0.0f, 0.0f));
    x47 = vuadd(x44, vumul(0.0f, 0.0f));
    x48 = vuadd(x45, vumul(0.0f, 0.0f));
    x49 = vuadd(x43, vumul(x46, x39));
    x50 = vuadd(x44, vumul(x47, x40));
    x51 = vuadd(x45, vumul(x48, x41));
    x52 = vumul(x46, x49);
    x53 = vumul(x47, x50);
    x54 = vumul(x48, x51);
    x55 = vumul(x47, x51);
    x56 = vumul(x48, x49);
    x57 = vumul(x46, x50);
    at<float>(fr + 80) = vusub(x39, vuadd(vumul(x53, x41), vumul(x52, x39)));
    at<float>(fr + 84) = vusub(x56, vumul(x50, x42));
    at<float>(fr + 88) = vuadd(vumul(vuadd(x55, vumul(x49, x42)), x40), vumul(0.0f, 0.0f));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vuadd(vumul(vuadd(x56, vumul(x50, x42)), x41), vumul(0.0f, 0.0f));
    at<float>(fr + 100) = vusub(x40, vuadd(vumul(x54, x39), vumul(x53, x40)));
    at<float>(fr + 104) = vusub(x57, vumul(x51, x42));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = vusub(x55, vumul(x49, x42));
    at<float>(fr + 116) = vuadd(vumul(vuadd(x57, vumul(x51, x42)), x39), vumul(0.0f, 0.0f));
    at<float>(fr + 120) = vusub(x41, vuadd(vumul(x52, x40), vumul(x54, x41)));
    at<float>(fr + 124) = 0.0f;
    x58 = at<float>(n11 + 4);
    x59 = at<float>(n11 + 8);
    at<float>(fr + 128) = at<float>(n11);
    at<float>(fr + 132) = x58;
    at<float>(fr + 136) = x59;
    at<float>(fr + 140) = 1.0f;
    x60 = vusub(0.0f, 1.0f);
    x61 = vumul(fin(at<float>(fr + 128)), x60);
    x62 = vumul(fin(at<float>(fr + 132)), x60);
    x63 = vumul(fin(at<float>(fr + 136)), x60);
    x5 = vusub(x6, x6);
    q1 = at<q128>(fr + 80);
    q2 = at<q128>(fr + 96);
    q3 = at<q128>(fr + 112);
    w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w12 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w1 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
    w2 = q3.lo >> 32 | w9 >> 32 << 32;
    w3 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
    w4 = q3.hi >> 32 | w10 >> 32 << 32;
    x64 = asfloat((uint32_t)w11);
    x65 = asfloat((uint32_t)(w11 >> 32));
    x66 = asfloat((uint32_t)w1);
    x3 = asfloat((uint32_t)(w1 >> 32));
    x67 = asfloat((uint32_t)w5);
    x68 = asfloat((uint32_t)(w5 >> 32));
    x69 = asfloat((uint32_t)w2);
    x70 = asfloat((uint32_t)(w2 >> 32));
    x4 = asfloat((uint32_t)w12);
    x71 = asfloat((uint32_t)(w12 >> 32));
    x72 = asfloat((uint32_t)w3);
    x73 = asfloat((uint32_t)(w3 >> 32));
    x74 = vuadd(vuadd(vuadd(vumul(fin(x3), x61), vumul(fin(x70), x62)), vumul(fin(x73), x63)), vumul(1.0f, x5));
    at<float>(fr + 80) = x64;
    at<float>(fr + 84) = x65;
    at<float>(fr + 88) = x66;
    at<float>(fr + 92) = x3;
    at<float>(fr + 96) = x67;
    at<float>(fr + 100) = x68;
    at<float>(fr + 104) = x69;
    at<float>(fr + 108) = x70;
    at<float>(fr + 112) = x4;
    at<float>(fr + 116) = x71;
    at<float>(fr + 120) = x72;
    at<float>(fr + 124) = x73;
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(x64), x61), vumul(fin(x67), x62)), vumul(fin(x4), x63)), vumul(0.0f, x5));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x65), x61), vumul(fin(x68), x62)), vumul(fin(x71), x63)), vumul(0.0f, x5));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x66), x61), vumul(fin(x69), x62)), vumul(fin(x72), x63)), vumul(0.0f, x5));
    at<float>(fr + 140) = vuadd(vusub(x74, x74), 1.0f);
    p24 = at<int32_t>(p5 + 308);
    x75 = fin(at<float>(p24));
    x76 = fin(at<float>(p24 + 4));
    x77 = fin(at<float>(p24 + 8));
    x26 = at<float>(p24 + 12);
    x78 = fin(x26);
    x28 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 84)), x75), vumul(fin(at<float>(fr + 100)), x76)), vumul(fin(at<float>(fr + 116)), x77)), vumul(fin(at<float>(fr + 132)), x78));
    x29 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 88)), x75), vumul(fin(at<float>(fr + 104)), x76)), vumul(fin(at<float>(fr + 120)), x77)), vumul(fin(at<float>(fr + 136)), x78));
    x30 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 92)), x75), vumul(fin(at<float>(fr + 108)), x76)), vumul(fin(at<float>(fr + 124)), x77)), vumul(fin(at<float>(fr + 140)), x78));
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x75), vumul(fin(at<float>(fr + 96)), x76)), vumul(fin(at<float>(fr + 112)), x77)), vumul(fin(at<float>(fr + 128)), x78));
    at<float>(fr + 148) = x28;
    at<float>(fr + 152) = x29;
    at<float>(fr + 156) = x30;
    at<int32_t>(fr + 148) = 0;
    x79 = fin(at<float>(fr + 144));
    x80 = fin(at<float>(fr + 148));
    x81 = fin(at<float>(fr + 152));
    x82 = at<float>(fr + 156);
    x38 = vuadd(vuadd(vumul(1.0f, vumul(x79, x79)), vumul(1.0f, vumul(x80, x80))), vumul(1.0f, vumul(x81, x81)));
    x83 = vursqrt(1.0f, x38);
    at<float>(fr + 144) = vumul(x79, x83);
    at<float>(fr + 148) = vumul(x80, x83);
    at<float>(fr + 152) = vumul(x81, x83);
    at<float>(fr + 156) = x82;
    x84 = at<float>(fr + 144);
    x85 = at<float>(fr + 152);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w2);
    vu.hset(15, w4);
    slot::iosGetATan2fExact(x84, x85, fr, x86, nd, 0x138fdc8u);
    x87 = fin(x86);
    p25 = at<int32_t>(fr + 160);
    if (fin(fabs_(x86)) >= 0.08726646f)
    {
        n13 = slot::GetAnimationClass(n1, fr, xd, nd, 0x138fe10u);
        p26 = at<int32_t>(n13);
        p27 = slot::GetCharacterClass(n1, xd, nd, 0x138fe1cu);
        x88 = calcProgRotRatio(x86, (float)asint(at<float>(p26 + 116)) * 0.017453292f, g::f32_014657e0, fin(at<float>(p27 + 1836)) * 0.017453292f, at<float>(p26 + 120));
        if (0.0f >= x87)
        {
            if (x87 >= 0.0f)
                n14 = linkhi<0x138fe90u>();
            else
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x138fe94u, 0x138fe9cu>()) + 4), fr, xd, nd, 0x138fea8u);
                slot::SCRCharaTurnDirectInput(n1, -x88, fr, xd, nd, 0x138feb4u);
                n14 = linkhi<0x138feb4u>();
            }
        }
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x138fe60u, 0x138fe68u>()) + 4), fr, xd, nd, 0x138fe74u);
            slot::SCRCharaTurnDirectInput(n1, x88, fr, xd, nd, 0x138fe80u);
            n14 = linkhi<0x138fe84u>();
        }
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(n14 + linklo<0x138febcu>()) + 4), fr, xd, nd, 0x138fec8u);
    }
    else if (p25 != 0)
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p25 + 4), fr, xd, nd, 0x138fdfcu);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w2);
    vu.hset(15, w4);
    _setExecBaseMoveWork(p3, 0);
    w7 = w2;
    w8 = w4;
L_138ff08:;
    vu.set(31, x38);
    vu.set(35, x26);
    vu.set(41, x28);
    vu.set(42, x29);
    vu.set(43, x30);
    vu.set(99, x3);
    vu.set(104, x4);
    vu.set(115, x5);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
}

// nico_guardAStart (0x138ff40)
void nico_guardAStart(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x138ff60u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 15587, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x138ff74u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x138ff80u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x138ff9cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x138ffa4u);
    tick(8);
    const int32_t n3 = _SCRMallocAlign(n2, 15536, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    tick(8);
    createUserPathWork(n1, n3 + 16, 0, 5.0f, 1e+01f, fr);
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    tick(8);
    setAttainRangeData(n3 + 16, fr, 0.0f, 0.5f, 3.1415925f, 1e+01f);
    tick(8);
    setCreateTempAttain(n3 + 16, 0);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x1390044u);
    tick(8);
    createHumanCtrlWork(n3 + 15472, at<int32_t>(p3 + 68), n3 + 16);
    tick(8);
    setAttainModePathWork(n3 + 16, 0);
    tick(8);
    setFollowModePathWork(n3 + 16, 1);
    tick(8);
    _setExecBaseMoveWork(n3 + 15472, 1);
    tick(8);
    setUserPathMode(n3 + 16, 0);
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x1390090u);
    tick(8);
    setExecGazeIKWork(n4, 1);
    const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x13900a4u);
    tick(8);
    setGoingAngleGazeIKWork(n5, 8e+01f);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_01390218, 0, fr);
    slot::isysJumpSubThread(g::a_013900f8, n3, fr, xd, nd, 0x13900d8u);
}

// gamecore_sub_013900F8 (0x13900f8)
void gamecore_sub_013900F8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n2 = linkhi<0x1390128u>();
    const uint32_t n3 = linkhi<0x139013cu>();
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x1390140u);
    const int32_t n5 = linked<0x1390144u, 0x139014cu>();
    for (;;)
    {
        tick(32);
        const int32_t n6 = slot::isysGetThisSubThread(xd, nd, 0x1390158u);
        const int32_t n7 = at<int32_t>(at<int32_t>(n5) + 8);
        slot::CharaCtrlResetAllScriptCtrlStatus(n6, fr, xd, nd, 0x139016cu);
        tick(8);
        updateUserPathWork(n6, n1 + 16, fr);
        tick(8);
        updateHumanCtrlWork(n6, n1 + 15472, n1 + 16, fr);
        const int32_t n8 = slot::GetCharacterClass(n6, xd, nd, 0x1390190u);
        const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x139019cu);
        tick(8);
        updateGazeIKWork(n8, at<int32_t>(p1 + 308));
        tick(8);
        guardDamageMain(n4, at<int32_t>(linked<0x13901acu, 0x13901b0u>()), at<int32_t>(linked<0x13901b4u, 0x13901bcu>()), fr);
        if (at<int32_t>(at<int32_t>(n3 + linklo<0x13901c0u>()) + 8) != 0)
        {
            const int32_t n9 = at<int32_t>(n2 + linklo<0x13901dcu>());
            if (at<int32_t>(at<int32_t>(n5) + 8) != 0)
            {
                tick(8);
                guardMainCommon(n4, fr, n1 + 16, n1 + 15472, n9, 0.0f, 1.5f, fr);
            }
        }
        slot::isysGetThisSubThread(xd, nd, 0x1390208u);
        slot::scrRunM(1, fr, xd, nd, 0x1390210u);
    }
}

// gamecore_sub_01390218 (0x1390218)
int32_t gamecore_sub_01390218(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1390228u);
    return deleteUserPathWork(n2 + 16);
}

// gamecore_sub_01390238 (0x1390238)
void gamecore_sub_01390238(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1390260u);
    createUserPathWork(n2, n1 + 16, 0, 5.0f, 1e+01f, fr);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    setAttainRangeData(n1 + 16, fr, 0.0f, 1.0f, 3.1415925f, 1e+01f);
    setCreateTempAttain(n1 + 16, 0);
    const uint32_t p1 = slot::GetScriptClass(n2, fr, xd, nd, 0x13902dcu);
    createHumanCtrlWork(n1 + 15472, at<int32_t>(p1 + 68), n1 + 16);
    setAttainModePathWork(n1 + 16, 0);
    setFollowModePathWork(n1 + 16, 1);
    _setExecBaseMoveWork(n1 + 15472, 1);
    setUserPathMode(n1 + 16, 0);
    const int32_t n3 = slot::GetCharacterClass(n2, xd, nd, 0x1390328u);
    setExecGazeIKWork(n3, 1);
    const int32_t n4 = slot::GetCharacterClass(n2, xd, nd, 0x139033cu);
    setGoingAngleGazeIKWork(n4, 8e+01f);
    SetScriptObjDeleteCallBackFunc(n2, g::a_01390380, 0, fr);
}

// gamecore_sub_01390380 (0x1390380)
int32_t gamecore_sub_01390380(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1390390u);
    return deleteUserPathWork(n2 + 16);
}

// nico_guardBStart (0x13903a0)
void nico_guardBStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13903bcu);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 15603, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13903d0u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13903dcu);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13903f0u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13903f8u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 15552, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    tick(8);
    gamecore_sub_01390238(p3, fr);
    at<float>(p3 + 15536) = 1.0471975f;
    at<int32_t>(p3 + 15540) = at<int32_t>(linked<0x1390430u, 0x1390440u>());
    at<int32_t>(p3 + 15544) = at<int32_t>(linked<0x1390434u, 0x1390448u>());
    slot::scrRunM(1, fr, xd, nd, 0x1390454u);
    slot::isysJumpSubThread(g::a_01390570, p3, sp, xd, nd, 0x0u);
}

// nico_guardDStart (0x1390478)
void nico_guardDStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1390494u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 15603, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13904a8u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13904b4u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13904c8u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13904d0u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 15552, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    tick(8);
    gamecore_sub_01390238(p3, fr);
    at<float>(p3 + 15536) = -1.0471975f;
    at<int32_t>(p3 + 15540) = at<int32_t>(linked<0x1390508u, 0x1390518u>());
    at<int32_t>(p3 + 15544) = at<int32_t>(linked<0x139050cu, 0x1390520u>());
    slot::scrRunM(1, fr, xd, nd, 0x139052cu);
    slot::isysJumpSubThread(g::a_01390570, p3, sp, xd, nd, 0x0u);
}

// SCRGuardArrowShoot (0x1390550)
int32_t SCRGuardArrowShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01390690);
}

// gamecore_sub_01390570 (0x1390570)
void gamecore_sub_01390570(gptr<S7759> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n1 = linkhi<0x13905b0u>();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13905b4u);
    const int32_t n3 = linked<0x13905b8u, 0x13905c0u>();
    for (;;)
    {
        tick(32);
        const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13905d0u);
        const int32_t n5 = at<int32_t>(at<int32_t>(n3) + 8);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x13905e4u);
        tick(8);
        updateUserPathWork(n4, (uint32_t)p1 + 16, fr);
        tick(8);
        updateHumanCtrlWork(n4, (uint32_t)p1 + 15472, (uint32_t)p1 + 16, fr);
        const int32_t n6 = slot::GetCharacterClass(n4, xd, nd, 0x1390608u);
        const uint32_t p2 = slot::GetLayoutClass(n5, fr, xd, nd, 0x1390614u);
        tick(8);
        updateGazeIKWork(n6, at<int32_t>(p2 + 308));
        tick(8);
        guardDamageMain(n2, p1->i32_3cb4, p1->i32_3cb8, fr);
        if (at<int32_t>(at<int32_t>(linked<0x1390630u, 0x1390634u>()) + 8) != 0)
        {
            const int32_t n7 = at<int32_t>(n1 + linklo<0x1390650u>());
            if (at<int32_t>(at<int32_t>(n3) + 8) != 0)
            {
                tick(8);
                guardMainCommon(n2, fr, (uint32_t)p1 + 16, (uint32_t)p1 + 15472, n7, p1->f32_3cb0, 1.5f, fr);
            }
        }
        slot::isysGetThisSubThread(xd, nd, 0x139067cu);
        slot::scrRunM(1, fr, xd, nd, 0x1390684u);
    }
}

// gamecore_sub_01390690 (0x1390690)
int32_t gamecore_sub_01390690(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::GetMotionNodeQuaternionPos(fr + 32, fr, n1, at<int32_t>(at<int32_t>(linked<0x1390694u, 0x13906b0u>()) + 8), 1, fr, xd, nd, 0x13906c8u);
    const float x1 = fin(at<float>(fr + 32));
    const float x2 = fin(at<float>(fr + 36));
    const float x3 = fin(at<float>(fr + 40));
    const float x4 = fin(at<float>(fr + 44));
    const float x5 = vumul(x1, x4);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x6);
    at<float>(fr + 20) = vumul(vuadd(vumul(x3, x2), x5), x6);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x6), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    at<float>(fr + 28) = 1.0f;
    vu.set(31, x5);
    tick(8);
    const int32_t n2 = SCRSetupArrow1ByPlayer2(4, fr + 16, fr, fr);
    return n2;
}

// r1_alert (0x1390738)
int32_t r1_alert(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139078cu);
    const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13907a4u);
    const uint32_t p2 = slot::GetCharacterClass(n7, xd, nd, 0x13907b0u);
    const int32_t n8 = slot::isysGetThisSubThread(xd, nd, 0x13907b8u);
    float x1 = 0.0f;
    for (;;)
    {
        tick(32);
        float x2{};
        const int32_t n9 = slot::_gameFlagChk(265, x2, nd, 0x1390858u);
        if (n9 != 0)
        {
            r_f0 = x2;
            return n9;
        }
        tick(8);
        const int32_t n10 = nico_returnPlayerRidingFlag(n7, fr);
        if (n10 == 0 && at<int32_t>(p1 + 292) != 0)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 1680) & 0x1e00000ull;
            if (w1 != 0x1400000ull)
            {
                if (w1 == 0x1600000ull)
                {
                    tick(8);
                    _gameFlagSet(265);
                }
            }
            else
                x1 = g::f32_014657c8;
        }
        const float x3 = fin(x1);
        if (x3 == 0.0f || fin(g::f32_014657c8) - x3 >= 2.0f)
        {
            tick(8);
            spritedisplay(n8, 0, fr);
        }
        else
        {
            tick(8);
            spritedisplay(n8, 1, fr);
        }
        slot::scrRun(fr, xd, nd, 0x1390850u);
    }
}

// checkpoint_alert (0x1390898)
int32_t checkpoint_alert(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13908e4u);
    const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13908fcu);
    const uint32_t p2 = slot::GetCharacterClass(n7, xd, nd, 0x1390908u);
    const int32_t n8 = slot::isysGetThisSubThread(xd, nd, 0x1390910u);
    float x1 = 0.0f;
    for (;;)
    {
        tick(32);
        float x2{};
        const int32_t n9 = slot::_gameFlagChk(264, x2, nd, 0x13909b0u);
        if (n9 != 0)
        {
            r_f0 = x2;
            return n9;
        }
        tick(8);
        const int32_t n10 = nico_returnPlayerRidingFlag(n7, fr);
        if (n10 == 0 && at<int32_t>(p1 + 292) != 0)
        {
            if ((at<uint64_t>(p2 + 1680) & 0x1e00000ull) == 0x200000ull)
                x1 = g::f32_014657c8;
            const int32_t n11 = slot::_gameFlagChk(71, xd, nd, 0x1390954u);
            if (n11 != 0)
            {
                tick(8);
                _gameFlagSet(264);
            }
        }
        const float x3 = fin(x1);
        if (x3 == 0.0f || fin(g::f32_014657c8) - x3 >= 2.0f)
        {
            tick(8);
            spritedisplay(n8, 0, fr);
        }
        else
        {
            tick(8);
            spritedisplay(n8, 1, fr);
        }
        slot::scrRun(fr, xd, nd, 0x13909a8u);
    }
}

// home_test_anim (0x13909e8)
void home_test_anim(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13909f8u);
    slot::scrInit(xd, nd, 0x1390a00u);
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1390a08u);
    }
}

// st_malloc_test (0x1390a10)
void st_malloc_test(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1390a24u);
    slot::scrInit(xd, nd, 0x1390a2cu);
    for (;;)
    {
        tick(32);
        slot::scrRunM(180, fr, xd, nd, 0x1390a38u);
        slot::dyn(linkjal<0x1390a38u>(), g::a_001e0c88, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1390a40u);
    }
}

// home_sound (0x1390a48)
int32_t home_sound(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1390a58u);
    slot::scrInit(xd, nd, 0x1390a60u);
    slot::sePlayStageEnv(at<int32_t>(linked<0x1390a60u, 0x1390a64u>()), 0, slot::reg(11), fr, xd, nd, 0x1390a74u);
    const int32_t n1 = at<int32_t>(linked<0x1390a74u, 0x1390a78u>());
    return slot::sePlayStageEnv(n1, 0, slot::reg(11), sp, xd, nd, 0x0u);
}

// gamecore_sub_01390A90 (0x1390a90)
void gamecore_sub_01390A90(gptr<S7760> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{};
    bool b1{};
    q128 q1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x1390ac4u);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1390ad0u);
    n2 = at<int8_t>(p2 + 3308);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1390adcu);
    n3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390ae4u);
    if (at<int32_t>(n3) != 0)
    {
        n4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390afcu);
        if (0.0f < fin(at<float>(at<int32_t>(n4) + 180)))
        {
            x1 = fin(g::f32_014657e0);
            x2 = p1->f32_4220;
            n5 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b20u);
            if (at<int32_t>(n5) == 0)
                x3 = x1 * 0.0f;
            else
            {
                n6 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b34u);
                x3 = x1 * fin(at<float>(at<int32_t>(n6) + 180));
            }
            x4 = fin(x2) + x3;
            p1->f32_4220 = x4;
            b1 = x4 <= 1e+02f;
            x5 = 1e+02f;
            goto L_1390be0;
        }
    }
    n7 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b68u);
    if (at<int32_t>(n7) == 0)
        goto L_1390bec;
    n8 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b80u);
    if (fin(at<float>(at<int32_t>(n8) + 180)) >= 0.0f)
        goto L_1390bec;
    p3 = slot::GetCharacterClass(n1, xd, nd, 0x1390b9cu);
    if (at<int8_t>(p3 + 864) == 0)
        goto L_1390bec;
    x6 = fin(p1->f32_4220);
    n9 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390bb0u);
    if (at<int32_t>(n9) == 0)
        x4 = x6 + 0.0f;
    else
    {
        n10 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390bc4u);
        x4 = x6 + fin(at<float>(at<int32_t>(n10) + 180));
    }
    p1->f32_4220 = x4;
    b1 = 0.0f <= x4;
    x5 = 0.0f;
L_1390be0:;
    if (!b1)
        x4 = x5;
    p1->f32_4220 = x4;
L_1390bec:;
    if (n2 != 0)
    {
        n11 = p1->i32_41c0;
        if (n11 == 0)
        {
            p4 = slot::GetCharacterClass(n1, xd, nd, 0x1390c20u);
            if (at<int8_t>(p4 + 860) != 0)
            {
                p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390c34u);
                q1 = at<q128>(at<int32_t>(p5 + 308));
                at<q128>(fr + 96) = q1;
                at<q128>(fr + 80) = q1;
                x7 = at<float>(fr + 84);
                at<float>(fr + 100) = fin(at<float>(fr + 100)) + 1e+01f;
                at<float>(fr + 84) = fin(x7) - 1e+01f;
                vu.hset(2, q1.hi);
                n12 = slot::ClipCollisionDirect(fr, fr + 80, fr + 96, g::a_01465904, fr, xd, nd, 0x1390c7cu);
                w1 = vu.hget(2);
                if (n12 != 0)
                {
                    p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390c8cu);
                    tick(8);
                    SetObjectGeoAndUnparent(n1, at<int32_t>(p6 + 316), fr + 64, fr);
                    w1 = vu.hget(2);
                }
            }
        }
        tick(8);
        setExecRayChkPathWork((uint32_t)p1 + 16, 1);
        n13 = p1->i32_4204;
    }
    else
    {
        tick(8);
        setExecRayChkPathWork((uint32_t)p1 + 16, 0);
        n13 = p1->i32_4204;
    }
    if (n13 == 0)
    {
        p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390cc0u);
        if (at<int32_t>(p7 + 292) != 0)
        {
            p8 = at<int32_t>(linked<0x1390cc8u, 0x1390cccu>());
            if (p8 == 0)
            {
                p1->i32_4228 = 0;
                goto L_1390d94;
            }
            n14 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390ce0u);
            n15 = slot::GetGeometryPointerObject(n14 + 192, xd, nd, 0x1390ce8u);
            if (at<int32_t>(p8 + 72) != n15)
            {
                p1->i32_4228 = 0;
                goto L_1390d94;
            }
            n16 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1390d04u);
            w1 = vu.hget(2);
            x8 = fin(p1->f32_4228) + fin(g::f32_014657d0);
            p1->f32_4228 = x8;
            if (1e+01f >= x8 || n16 == 0)
                goto L_1390d94;
            p9 = slot::GetCharacterClass(n16, xd, nd, 0x1390d34u);
            if (at<int32_t>(linked<0x1390d30u, 0x1390d34u>()) == at<int32_t>(p9 + 1872))
            {
                n17 = 0;
                goto L_1390d98;
            }
            p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390d50u);
            tick(8);
            n18 = getNearPointPosUserPathWork((uint32_t)p1 + 16, fr, at<int32_t>(p10 + 308), 2, -1, fr);
            w1 = vu.hget(2);
            if (n18 == 0)
                goto L_1390d94;
            p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390d78u);
            slot::DebugSetObjectGeometry(n1, at<int32_t>(p11 + 316), fr, fr, xd, nd, 0x1390d88u);
            w1 = vu.hget(2);
            n17 = 1;
            goto L_1390d98;
        }
    }
    p1->i32_4228 = 0;
L_1390d94:;
    n17 = 0;
L_1390d98:;
    if (n2 == 0 && n17 != 0 && p1->i32_03b0 == 0 && p1->i32_0390 != 0)
    {
        p12 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390dccu);
        if (at<int32_t>(p12 + 16) != 0)
        {
            p13 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390de0u);
            n19 = at<int16_t>(p13 + 20);
            p14 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390df0u);
            n20 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, n19, at<int32_t>(p14 + 28), fr, xd, nd, 0x1390e00u);
            if (n20 != 0)
            {
                n21 = p1->i32_0390;
                goto L_1390ea8;
            }
            tick(8);
            deletePassageWork((uint32_t)p1 + 16, 0);
            if (p1->i32_0390 == 0)
                goto L_1390efc;
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                p15 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390e30u);
                if (at<int32_t>(p15 + 16) == 0)
                    goto L_1390ea4;
                n22 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, at<int16_t>(p15 + 20), at<int32_t>(p15 + 28), fr, xd, nd, 0x1390e4cu);
                if (n22 != 0)
                    break;
                tick(8);
                deletePassageWork((uint32_t)p1 + 16, 0);
                n21 = p1->i32_0390;
                if (n21 == 0)
                    goto L_1390ea8;
            }
            p16 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390e80u);
            n23 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, at<int16_t>(p15 + 20), at<int32_t>(p15 + 28), fr, xd, nd, 0x1390e94u);
            tick(8);
            SetObjectGeoAndUnparent(n1, at<int32_t>(p16 + 316), n23, fr);
        }
L_1390ea4:;
        n21 = p1->i32_0390;
L_1390ea8:;
        if (n21 != 0)
        {
            p17 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390ebcu);
            if (at<int32_t>(p17 + 16) == 0)
            {
                n24 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390ed4u);
                n25 = slot::GetStageAreaNumberByPos(n24, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1390edcu);
                tick(8);
                n26 = getPathDataAddr((uint32_t)p1 + 16, n25);
                if (n26 == 0)
                {
                    tick(8);
                    setFreezeHorseCtrlWork((uint32_t)p1 + 15648, 1);
                }
            }
        }
    }
L_1390efc:;
    tick(8);
    updateScriptDataSystem(n1, fr);
    p1->i32_41c0 = n2;
    tick(8);
    setFreezeHorseCtrlWork((uint32_t)p1 + 15648, 0);
}

// nico_horseRStart (0x1390f48)
void nico_horseRStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1390f64u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 17027, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1390f78u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1390f84u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1390f98u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1390fa0u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 16976, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x1390fc4u);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 16968) = 0;
    at<int32_t>(p3 + 16836) = n3;
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x1390fdcu);
    const int32_t n4 = at<int32_t>(p5 + 3648);
    if (n4 != 0)
    {
        tick(8);
        SetCollisionEdgeLinkDBFinderCollectStatus(n4, 0, 0, g::a_001e0fb0, g::a_01395ef0, 3.0f);
        at<int8_t>(p5 + 2832) = 1;
        at<int8_t>(p5 + 2720) = 1;
    }
    at<int32_t>(p3 + 16900) = 0;
    const uint32_t p6 = slot::GetScriptClass(n1, fr, xd, nd, 0x1391024u);
    slot::initScriptDataSystem(n1, at<int32_t>(p6 + 72), fr, xd, nd, 0x1391030u);
    tick(8);
    setSearchPointMax(p3 + 16, 15);
    const uint32_t p7 = slot::GetCharacterClass(n1, xd, nd, 0x1391044u);
    const float x1 = g::f32_014688bc;
    at<int32_t>(p7 + 3264) = g::a_01395dc0;
    g::i32_01466708 = 0;
    at<float>(p3 + 16948) = -1.0f;
    at<int32_t>(p3 + 16832) = 1;
    at<float>(p3 + 16932) = x1;
    at<float>(p3 + 16940) = 5e+02f;
    at<float>(p3 + 16960) = 1e+02f;
    at<float>(p3 + 16928) = 1e+02f;
    at<int32_t>(p3 + 16884) = 0;
    at<int32_t>(p3 + 16888) = 0;
    at<int32_t>(p3 + 16892) = 0;
    at<int32_t>(p3 + 16896) = 0;
    at<uint64_t>(p3 + 16952) = 0ull;
    at<int32_t>(p3 + 16964) = 0;
    at<int32_t>(p3 + 16864) = 0;
    at<int32_t>(p3 + 16868) = 0;
    at<int32_t>(p3 + 16872) = 0;
    at<int32_t>(p3 + 16876) = 0;
    const float x2 = g::f32_014688c0;
    int32_t n5 = 2;
    int32_t n6 = p3 + 16912;
    for (;;)
    {
        tick(32);
        at<float>(n6) = x2;
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 += 4;
    }
    at<int32_t>(p3 + 16924) = 0;
    at<int32_t>(p3 + 16936) = 0;
    at<uint64_t>(p3 + 16904) = 0ull;
    tick(8);
    SetCharacterObjControlBypassFunc(n1, g::a_01391e30);
    slot::scrRunM(1, fr, xd, nd, 0x1391110u);
    slot::isysJumpSubThread(g::a_01395e20, p3, fr + 32, xd, nd, 0x0u);
}

// SCRFuncHorseBossCircumferenceMain (0x1391138)
int32_t SCRFuncHorseBossCircumferenceMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x5 = vu.get(115);
    const uint32_t fr = sp - 272;
    const float x6 = fin(x5);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1391184u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1391190u);
    int32_t n9{};
    if (n8 == 0)
        n9 = p1;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13911a0u);
        const float x7 = fin(x1) * fin(at<float>(p2 + 152));
        at<float>(fr + 144) = 0.0f;
        at<float>(fr + 148) = 0.0f;
        at<float>(fr + 152) = 0.0f;
        at<float>(fr + 156) = 1.0f;
        const uint32_t p3 = slot::GetCharacterClass(n8, xd, nd, 0x13911bcu);
        const uint32_t p4 = at<int32_t>(p2 + 308);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = at<float>(p3 + 1148);
        const float x12 = fin(x11);
        const float x13 = vumul(fin(at<float>(p3 + 1140)), x10);
        const float x14 = vumul(fin(at<float>(p3 + 1144)), x8);
        const float x15 = vumul(fin(at<float>(p3 + 1136)), x9);
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
        const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
        const float x19 = vuadd(x13, vumul(x16, x8));
        const float x20 = vuadd(x14, vumul(x17, x9));
        const float x21 = vuadd(x15, vumul(x18, x10));
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x17, x20);
        const float x24 = vumul(x18, x21);
        const float x25 = vumul(x17, x21);
        const float x26 = vumul(x18, x19);
        const float x27 = vumul(x16, x20);
        at<float>(fr + 64) = vusub(x8, vuadd(vumul(x23, x10), vumul(x22, x8)));
        at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
        at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 84) = vusub(x9, vuadd(vumul(x24, x8), vumul(x23, x9)));
        at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
        at<float>(fr + 92) = 0.0f;
        at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
        at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 104) = vusub(x10, vuadd(vumul(x22, x9), vumul(x24, x10)));
        at<float>(fr + 108) = 0.0f;
        const float x28 = at<float>(p4);
        const float x29 = at<float>(p4 + 4);
        const float x30 = at<float>(p4 + 8);
        at<float>(fr + 112) = x28;
        at<float>(fr + 116) = x29;
        at<float>(fr + 120) = x30;
        at<float>(fr + 124) = 1.0f;
        const float x31 = vusub(0.0f, 1.0f);
        const float x32 = vumul(fin(at<float>(fr + 112)), x31);
        const float x33 = vumul(fin(at<float>(fr + 116)), x31);
        const float x34 = vumul(fin(at<float>(fr + 120)), x31);
        const float x35 = vusub(x6, x6);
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
        const float x36 = asfloat((uint32_t)w3);
        const float x37 = asfloat((uint32_t)(w3 >> 32));
        const float x38 = asfloat((uint32_t)w6);
        const float x39 = asfloat((uint32_t)(w6 >> 32));
        const float x40 = asfloat((uint32_t)w4);
        const float x41 = asfloat((uint32_t)(w4 >> 32));
        const float x42 = asfloat((uint32_t)w7);
        const float x43 = asfloat((uint32_t)(w7 >> 32));
        const float x44 = asfloat((uint32_t)w5);
        const float x45 = asfloat((uint32_t)(w5 >> 32));
        const float x46 = asfloat((uint32_t)w8);
        const float x47 = asfloat((uint32_t)(w8 >> 32));
        const float x48 = vuadd(vuadd(vuadd(vumul(fin(x36), x32), vumul(fin(x40), x33)), vumul(fin(x44), x34)), vumul(0.0f, x35));
        const float x49 = vuadd(vuadd(vuadd(vumul(fin(x37), x32), vumul(fin(x41), x33)), vumul(fin(x45), x34)), vumul(0.0f, x35));
        const float x50 = vuadd(vuadd(vuadd(vumul(fin(x38), x32), vumul(fin(x42), x33)), vumul(fin(x46), x34)), vumul(0.0f, x35));
        const float x51 = vuadd(vuadd(vuadd(vumul(fin(x39), x32), vumul(fin(x43), x33)), vumul(fin(x47), x34)), vumul(1.0f, x35));
        const float x52 = vuadd(vusub(x51, x51), 1.0f);
        at<float>(fr) = x36;
        at<float>(fr + 4) = x37;
        at<float>(fr + 8) = x38;
        at<float>(fr + 12) = x39;
        at<float>(fr + 16) = x40;
        at<float>(fr + 20) = x41;
        at<float>(fr + 24) = x42;
        at<float>(fr + 28) = x43;
        at<float>(fr + 32) = x44;
        at<float>(fr + 36) = x45;
        at<float>(fr + 40) = x46;
        at<float>(fr + 44) = x47;
        at<float>(fr + 48) = x48;
        at<float>(fr + 52) = x49;
        at<float>(fr + 56) = x50;
        at<float>(fr + 60) = x52;
        const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        const float x53 = fin(at<float>(p5));
        const float x54 = fin(at<float>(p5 + 4));
        const float x55 = fin(at<float>(p5 + 8));
        const float x56 = fin(at<float>(p5 + 12));
        const float x57 = at<float>(fr + 4);
        const float x58 = at<float>(fr + 8);
        const float x59 = at<float>(fr + 12);
        const float x60 = at<float>(fr + 20);
        const float x61 = at<float>(fr + 24);
        const float x62 = at<float>(fr + 28);
        const float x63 = at<float>(fr + 36);
        const float x64 = at<float>(fr + 40);
        const float x65 = at<float>(fr + 44);
        const float x66 = at<float>(fr + 52);
        const float x67 = at<float>(fr + 56);
        const float x68 = at<float>(fr + 60);
        at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x53), vumul(fin(at<float>(fr + 16)), x54)), vumul(fin(at<float>(fr + 32)), x55)), vumul(fin(at<float>(fr + 48)), x56));
        at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x57), x53), vumul(fin(x60), x54)), vumul(fin(x63), x55)), vumul(fin(x66), x56));
        at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x58), x53), vumul(fin(x61), x54)), vumul(fin(x64), x55)), vumul(fin(x67), x56));
        at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x59), x53), vumul(fin(x62), x54)), vumul(fin(x65), x55)), vumul(fin(x68), x56));
        const float x69 = fin(at<float>(p2 + 152));
        const float x70 = fin(at<float>(fr + 136));
        const float x71 = fin(x2) * x69;
        const float x72 = fin(x3) * x69;
        float x75{};
        if (x70 > x71)
        {
            const float x73 = at<float>(fr + 128);
            if (x72 > x70)
            {
                const float x74 = padd(x71, x72);
                if (0.0f > fin(x73))
                {
                    at<float>(fr + 144) = -x7;
                    x75 = x74 * 0.5f;
                }
                else
                {
                    at<float>(fr + 144) = x7;
                    x75 = x74 * 0.5f;
                }
            }
            else
                x75 = padd(x72, x7);
        }
        else
            x75 = psub(x71, x7);
        at<float>(fr + 152) = x75;
        const uint32_t p6 = fr + 144;
        const float x76 = at<float>(p6);
        const float x77 = fin(x76);
        const float x78 = at<float>(p6 + 4);
        const float x79 = fin(x78);
        const float x80 = at<float>(p6 + 8);
        const float x81 = fin(x80);
        const float x82 = at<float>(p6 + 12);
        const float x83 = fin(x82);
        const uint32_t p7 = fr + 64;
        const float x84 = vuadd(vuadd(vumul(fin(at<float>(p7)), x77), vumul(fin(at<float>(fr + 80)), x79)), vumul(fin(at<float>(fr + 96)), x81));
        const float x85 = vuadd(vuadd(vumul(fin(at<float>(p7 + 4)), x77), vumul(fin(at<float>(fr + 84)), x79)), vumul(fin(at<float>(fr + 100)), x81));
        const float x86 = vuadd(vuadd(vumul(fin(at<float>(p7 + 8)), x77), vumul(fin(at<float>(fr + 88)), x79)), vumul(fin(at<float>(fr + 104)), x81));
        const float x87 = vuadd(x84, vumul(fin(at<float>(fr + 112)), x83));
        const float x88 = vuadd(x85, vumul(fin(at<float>(fr + 116)), x83));
        const float x89 = vuadd(x86, vumul(fin(at<float>(fr + 120)), x83));
        const float x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 12)), x77), vumul(fin(at<float>(fr + 92)), x79)), vumul(fin(at<float>(fr + 108)), x81)), vumul(fin(at<float>(fr + 124)), x83));
        at<float>(fr + 160) = x87;
        at<float>(fr + 164) = x88;
        at<float>(fr + 168) = x89;
        at<float>(fr + 172) = x90;
        at<float>(fr + 164) = padd(fin(at<float>(fr + 164)), fin(x4));
        const int32_t n10 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        tick(8);
        setAttainmentPosAndDirPosAndLock(p1, fr + 160, n10, fr, xd);
        tick(8);
        n9 = GetDebugDispType();
        if (n9 != 6)
            return n9;
        at<float>(fr + 176) = x1;
        at<float>(fr + 180) = 1.0f;
        const float x91 = psub(x72, x71) * 0.5f;
        at<float>(fr + 188) = 1.0f;
        at<float>(fr + 184) = x91;
        tick(8);
        glLoadIdentity();
        tick(8);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        vu.set(16, x28);
        vu.set(17, x29);
        vu.set(18, x30);
        vu.set(19, 1.0f);
        vu.set(32, x76);
        vu.set(33, x78);
        vu.set(34, x80);
        vu.set(35, x82);
        vu.set(40, x87);
        vu.set(41, x88);
        vu.set(42, x89);
        vu.set(43, x90);
        vu.set(44, x16);
        vu.set(45, x17);
        vu.set(46, x18);
        vu.set(47, x11);
        vu.set(48, x8);
        vu.set(49, x9);
        vu.set(50, x10);
        vu.set(52, x22);
        vu.set(53, x23);
        vu.set(54, x24);
        vu.set(96, x36);
        vu.set(97, x37);
        vu.set(98, x38);
        vu.set(99, x39);
        vu.set(100, x40);
        vu.set(101, x41);
        vu.set(102, x42);
        vu.set(103, x43);
        vu.set(104, x44);
        vu.set(105, x45);
        vu.set(106, x46);
        vu.set(107, x47);
        vu.set(112, x32);
        vu.set(113, x33);
        vu.set(114, x34);
        vu.set(115, x35);
        vu.set(116, x48);
        vu.set(117, x49);
        vu.set(118, x50);
        vu.set(119, x52);
        vu.set(128, x84);
        vu.set(129, x85);
        vu.set(130, x86);
        slot::dyn(linkjal<0x1391414u>(), fr + 160, 5, 0, 0, 0, 0, 0, 0, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x139141cu);
        tick(8);
        glColor4f(1.0f, 0.0f, 0.0f, 1.0f, xd);
        tick(8);
        iosTransMatrixF(fr + 64, fr + 64, 0.0f, 0.0f, padd(x71, x91), fr, xd);
        slot::iosScaleMatrixV(fr + 64, fr + 64, fr + 176, xd, nd, 0x1391458u);
        n9 = slot::dyn(linkjal<0x139145cu>(), fr + 64, 4, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1391464u);
    }
    return n9;
}

// SCRFuncHorseEscapeFromBossMain (0x1391498)
uint64_t SCRFuncHorseEscapeFromBossMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, n10{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n14{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{};
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{};
    uint64_t w1{}, w2{};
    q128 q1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13914f8u);
    w1 = vu.hget(2);
    p1 = slot::getSCRDataCtrlWork(n1, fr, x4, nd, 0x1391504u);
    if (n8 == 0)
    {
        r_f0 = x4;
        return sx64(p1);
    }
    p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1391514u);
    p3 = at<int32_t>(p2 + 308);
    p4 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    x5 = at<float>(p4 + 4);
    x6 = at<float>(p4 + 8);
    x7 = at<float>(p4 + 12);
    x8 = at<float>(p3 + 4);
    x9 = at<float>(p3 + 8);
    x10 = at<float>(p3 + 12);
    at<float>(fr) = vx::sub(at<float>(p4), at<float>(p3));
    at<float>(fr + 4) = vx::sub(x5, x8);
    at<float>(fr + 8) = vx::sub(x6, x9);
    at<float>(fr + 12) = vx::sub(x7, x10);
    at<int32_t>(fr + 4) = 0;
    x11 = at<float>(fr);
    x12 = at<float>(fr + 4);
    x13 = at<float>(fr + 8);
    x14 = at<float>(fr + 12);
    x15 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x11, x11)), vx::mul(1.0f, vx::mul(x12, x12))), vx::mul(1.0f, vx::mul(x13, x13))));
    at<float>(fr) = vx::mul(x11, x15);
    at<float>(fr + 4) = vx::mul(x12, x15);
    at<float>(fr + 8) = vx::mul(x13, x15);
    at<float>(fr + 12) = x14;
    at<int32_t>(fr + 48) = 0;
    at<float>(fr + 12) = 1.0f;
    tick(8);
    p5 = getPathInfo(p1);
    x16 = g::f32_014688c4;
    slot::iosGetCosf(xmul(x3, 0.017453292f), x17, nd, 0x1391594u);
    n9 = at<int32_t>(p5 + 144);
    if (n9 > 0)
    {
        at<int32_t>(fr + 52) = p5 + 4;
        n10 = 0;
        for (;;)
        {
            tick(32);
            p6 = at<int32_t>(at<int32_t>(fr + 52) + n10);
            n11 = at<int32_t>(at<int32_t>(p5 + n10) + 28);
            if (p6 != 0 && at<int32_t>(p6) != 0)
            {
                n12 = 0;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w1);
                    n13 = slot::getPointDataByAreaIdx(p1, n12, n11, fr, xd, nd, 0x13915f4u);
                    p7 = at<int32_t>(p2 + 308);
                    x18 = at<float>(n13 + 4);
                    x19 = at<float>(n13 + 8);
                    x20 = at<float>(n13 + 12);
                    x21 = at<float>(p7 + 4);
                    x22 = at<float>(p7 + 8);
                    x23 = at<float>(p7 + 12);
                    p8 = fr + 32;
                    at<float>(p8) = vx::sub(at<float>(n13), at<float>(p7));
                    at<float>(p8 + 4) = vx::sub(x18, x21);
                    at<float>(p8 + 8) = vx::sub(x19, x22);
                    at<float>(p8 + 12) = vx::sub(x20, x23);
                    p9 = fr + 32;
                    x24 = at<float>(p9);
                    x25 = at<float>(p9 + 4);
                    x26 = at<float>(p9 + 8);
                    x27 = vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x24, x24)), vx::mul(1.0f, vx::mul(x25, x25))), vx::mul(1.0f, vx::mul(x26, x26))));
                    at<int32_t>(fr + 36) = 0;
                    p10 = fr + 32;
                    x28 = at<float>(p10);
                    x29 = at<float>(p10 + 4);
                    x30 = at<float>(p10 + 8);
                    x31 = at<float>(p10 + 12);
                    x32 = vx::mul(x29, x29);
                    x33 = vx::mul(x30, x30);
                    x34 = vx::add(vx::mul(1.0f, vx::mul(x28, x28)), vx::mul(1.0f, x32));
                    x35 = vx::add(x34, vx::mul(1.0f, x33));
                    x36 = vx::rsqrt(1.0f, x35);
                    p11 = fr + 32;
                    at<float>(p11) = vx::mul(x28, x36);
                    at<float>(p11 + 4) = vx::mul(x29, x36);
                    at<float>(p11 + 8) = vx::mul(x30, x36);
                    at<float>(p11 + 12) = x31;
                    at<float>(fr + 44) = 1.0f;
                    if (xle(x1, x27))
                    {
                        if (!xle(x27, x2))
                        {
                            n14 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        p12 = fr;
                        x37 = at<float>(p12);
                        x38 = at<float>(p12 + 4);
                        x39 = at<float>(p12 + 8);
                        x40 = at<float>(p12 + 12);
                        p13 = fr + 32;
                        x41 = at<float>(p13 + 12);
                        x42 = vx::add(0.0f, 1.0f);
                        x43 = vx::mul(x38, at<float>(p13 + 4));
                        x44 = vx::mul(x39, at<float>(p13 + 8));
                        x45 = vx::add(vx::add(0.0f, vx::mul(x37, at<float>(p13))), vx::mul(x42, x43));
                        x46 = vx::add(x45, vx::mul(x42, x44));
                        w1 = (uint64_t)(uint32_t)asint(x44) | sx64(asint(x41)) << 32;
                        if (!xle(x17, asfloat((uint32_t)(asint(x46) | 0))))
                        {
                            n14 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        vu.hset(2, w1);
                        tick(8);
                        n15 = GetDebugDispType();
                        if (n15 == 3)
                        {
                            tick(8);
                            glLoadIdentity();
                            tick(8);
                            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
                            vu.set(132, x36);
                            vu.set(20, x37);
                            vu.set(21, x38);
                            vu.set(22, x39);
                            vu.set(23, x40);
                            vu.set(24, x46);
                            vu.set(25, x43);
                            vu.set(26, x44);
                            vu.set(27, x41);
                            vu.set(28, x42);
                            vu.set(29, x32);
                            vu.set(30, x33);
                            vu.set(31, x35);
                            vu.set(128, x45);
                            vu.set(131, x34);
                            slot::dyn(linkjal<0x13916e0u>(), n13, 5, 0, 0, 0, 0, 0, 0, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13916e8u);
                            w1 = vu.hget(2);
                        }
                        if (!xlt(x27, x16))
                        {
                            n14 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        q1 = at<q128>(n13);
                        at<q128>(fr + 16) = q1;
                        w1 = q1.hi;
                        x16 = x27;
                    }
                    n14 = at<int32_t>(p6);
L_1391704:;
                    if ((uint32_t)(n12 + 1) >= n14)
                        break;
                    n12 += 1;
                }
                n9 = at<int32_t>(p5 + 144);
            }
            n16 = at<int32_t>(fr + 48);
            at<int32_t>(fr + 48) = n16 + 1;
            if (n16 + 1 >= n9)
                break;
            n10 += 36;
        }
    }
    if (xeq(x16, g::f32_014688c4))
    {
        p14 = fr;
        x47 = at<float>(p14 + 4);
        x48 = at<float>(p14 + 8);
        x49 = at<float>(p14 + 12);
        p15 = fr;
        at<float>(p15) = vx::mul(at<float>(p14), x1);
        at<float>(p15 + 4) = vx::mul(x47, x1);
        at<float>(p15 + 8) = vx::mul(x48, x1);
        at<float>(p15 + 12) = x49;
        p16 = at<int32_t>(p2 + 308);
        p17 = fr;
        x50 = at<float>(p17 + 4);
        x51 = at<float>(p17 + 8);
        x52 = at<float>(p17 + 12);
        x53 = at<float>(p16 + 4);
        x54 = at<float>(p16 + 8);
        at<float>(fr + 16) = vx::add(at<float>(p17), at<float>(p16));
        at<float>(fr + 20) = vx::add(x50, x53);
        at<float>(fr + 24) = vx::add(x51, x54);
        at<float>(fr + 28) = x52;
        at<float>(fr + 28) = 1.0f;
    }
    n17 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    vu.hset(2, w1);
    tick(8);
    w2 = setAttainmentPosAndDirPos(p1, fr + 16, n17, fr, x4);
    r_f0 = x4;
    return w2;
}

// nico_horseBodyExpression (0x13917d8)
int32_t nico_horseBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1391828u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const int32_t n3 = at<int32_t>(p1 + 856);
    const int32_t n4 = at<int32_t>(p1 + 744);
    const float x1 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139182cu, 0x1391830u>()) + 4) >> 18 & 0xfffu);
    const float x2 = fin(x1);
    float x3 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391854u, 0x1391858u>()) + 4) >> 18 & 0xfffu);
    const float x4 = fin(x3);
    float x5 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391874u, 0x1391878u>()) + 4) >> 18 & 0xfffu);
    const float x6 = fin(x5);
    const float x7 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391894u, 0x1391898u>()) + 4) >> 18 & 0xfffu);
    const float x8 = fin(x7);
    const float x9 = x4 <= x2 ? x3 : x1;
    const float x10 = x4 <= x2 ? x3 : x1;
    const float x11 = x6 <= x8 ? x5 : x7;
    const float x12 = x2 <= x4 ? x3 : x1;
    const float x13 = x8 <= x6 ? x5 : x7;
    const float x14 = x2 + x4;
    const float x15 = x6 + x8;
    _setRootXYZHPB(n3, n4, p1 + 1136, p1 + 64, p1 + 144, fdiv(x2 + x6 - (x4 + x8), 1e+01f), fdiv(fin(x9) * 4.0f + x6 + x8, 6.0f), (fin(x10) - fin(x11)) * 0.25f + fdiv(fin(x12) * 0.5f - fin(x13), 12.0f), (x4 + x6 - (x2 + x8)) * 1e+01f, (x14 - x15) * 11.0f, 0.0f, fr, xd);
    const float x16 = x6 <= x8 ? x5 : x7;
    const float x17 = x2 <= x4 ? x1 : x3;
    const uint32_t p2 = at<int32_t>(linked<0x1391a10u, 0x1391a14u>());
    at<float>(fr) = x4 - x2;
    const float x18 = at<float>(fr);
    const int32_t n5 = at<int32_t>(p2 + 8);
    slot::_setNodeHPBIllegal(n5, n3, n4, p1 + 1136, 0.0f, fin(x16) * -4e+01f + fin(x17) * 4e+01f, (float)((double)((x8 - x6) * 2e+01f - fin(x18) * 5.0f) * 0.5), fr, xd, nd, 0x1391a8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391a8cu, 0x1391a9cu>()) + 8), n3, n4, p1 + 1136, x6 * -5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391abcu);
    const float x19 = x4 <= x2 ? x3 : x1;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ad4u, 0x1391af4u>()) + 8), n3, n4, p1 + 1136, 0.0f, x6 * 3e+01f - x8 * 4e+01f + x2 * 15.0f + fin(x19) * 3e+01f, 0.0f, fr, xd, nd, 0x1391b28u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b28u, 0x1391b38u>()) + 8), n3, n4, p1 + 1136, x8 * 5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391b58u);
    if (x4 > x2)
        x3 = x1;
    const float x20 = x2 - x4;
    const float x21 = x6 - x8;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b70u, 0x1391b90u>()) + 8), n3, n4, p1 + 1136, 0.0f, x8 * 3e+01f - x6 * 4e+01f + x4 * 15.0f + fin(x3) * 3e+01f, 0.0f, fr, xd, nd, 0x1391bc8u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391bc8u, 0x1391bf4u>()) + 8), n3, n4, p1 + 1136, x20 * -2.0f, (x14 - x15) * 1e+01f, x20 * 1e+01f - x21 * 5.0f, fr, xd, nd, 0x1391c14u);
    const float x22 = x6 <= x8 ? x5 : x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c2cu, 0x1391c54u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x4 - x2 * 0.5f) * 2e+01f + fin(x22) * 1e+01f, 0.0f, fr, xd, nd, 0x1391c80u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c80u, 0x1391ca0u>()) + 8), n3, n4, p1 + 1136, 0.0f, (x2 - x4 * 3.0f) * 1e+01f + x6 * 1e+01f + x8 * 7.0f, 0.0f, fr, xd, nd, 0x1391cd0u);
    if (x6 > x8)
        x5 = x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ce8u, 0x1391d14u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x2 - x4 * 0.5f) * 2e+01f + fin(x5) * 1e+01f, 0.0f, fr, xd, nd, 0x1391d3cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d3cu, 0x1391d5cu>()) + 8), n3, n4, p1 + 1136, 0.0f, (x4 - x2 * 3.0f) * 1e+01f + x8 * 1e+01f + x6 * 7.0f, 0.0f, fr, xd, nd, 0x1391d8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d8cu, 0x1391d94u>()) + 8), n3, n4, p1 + 1136, x21 * 2e+01f, (x15 - x14) * 2e+01f, 0.0f, fr, xd, nd, 0x1391db8u);
    float x23{};
    const int32_t n6 = slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391db8u, 0x1391dc4u>()) + 8), n3, n4, p1 + 1136, fin(at<float>(fr)) * 2e+01f, x21 * 5.0f, 0.0f, fr + 160, x23, nd, 0x0u);
    r_f0 = x23;
    return n6;
}

// gamecore_sub_01394150 (0x1394150)
int32_t gamecore_sub_01394150(int32_t n1, gptr<S7765> p1, gptr<S0554> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t n2{}, n3{}, p3{}, nd{}, p4{}, p5{}, p6{};
    int32_t n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{}, w2{}, w3{};
    x2 = fin(x1);
    n2 = linkhi<0x1394174u>();
    n3 = linkhi<0x139417cu>();
    p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1394198u);
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x13941a4u);
    p5 = at<int32_t>(p4 + 448);
    if ((p2->u64_01c0 & (1ull << (at<int32_t>(at<int32_t>(linked<0x139417cu, 0x13941a4u>()) + 4) & 0x3fu) | 1ull << (at<int32_t>(at<int32_t>(linked<0x1394174u, 0x13941a8u>()) + 4) & 0x3fu))) == 0ull)
    {
        x3 = (float)asint(at<float>(p5 + 116));
        if (x3 == 0.0f)
        {
            if (!(at<int32_t>(linked<0x13943c0u, 0x13943c8u>()) != at<int32_t>(p4 + 1872)))
            {
                at<int32_t>(p3 + 16868) = 0;
                if (0.052359875f >= x2)
                {
                    if (x2 >= -0.052359875f)
                    {
                        n4 = at<int32_t>(p3 + 16868);
                        goto L_13944b4;
                    }
                    if (!(fin(fabs_(p1->f32_0008)) <= fin(at<float>(at<int32_t>(p3 + 16836)))))
                    {
                        n4 = at<int32_t>(p3 + 16868);
                        goto L_13944b4;
                    }
                    n5 = at<int32_t>(p3 + 16864);
                    if (n5 != 1)
                    {
                        n6 = 2;
                        goto L_13944a8;
                    }
                    x4 = at<float>(p3 + 16872);
                    if (fin(x4) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n6 = 2;
                        goto L_13944ac;
                    }
                    at<int32_t>(p3 + 16868) = n5;
                }
                else
                {
                    if (!(fin(fabs_(p1->f32_0008)) <= fin(at<float>(at<int32_t>(p3 + 16836)))))
                    {
                        n4 = at<int32_t>(p3 + 16868);
                        goto L_13944b4;
                    }
                    n7 = at<int32_t>(p3 + 16864);
                    if (n7 != 2)
                    {
                        n6 = 1;
                        goto L_13944a8;
                    }
                    x4 = at<float>(p3 + 16872);
                    if (fin(x4) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n6 = 1;
                        goto L_13944ac;
                    }
                    at<int32_t>(p3 + 16868) = n7;
                }
                at<float>(p3 + 16872) = fin(x4) + fin(g::f32_014657d0);
                goto L_13944b0;
L_13944a8:;
                at<int32_t>(p3 + 16872) = 0;
L_13944ac:;
                at<int32_t>(p3 + 16868) = n6;
L_13944b0:;
                n4 = at<int32_t>(p3 + 16868);
L_13944b4:;
                if (n4 != 1)
                {
                    if (n4 != 2)
                        goto L_1394544;
                    w1 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n2 + linklo<0x13944f8u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w1;
                    p6 = at<int32_t>(n3 + linklo<0x1394520u>());
                    x5 = -1.0f;
                }
                else
                {
                    w1 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n3 + linklo<0x13944c0u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w1;
                    p6 = at<int32_t>(n2 + linklo<0x13944e8u>());
                    x5 = 1.0f;
                }
                p2->u64_01c0 = w1 & ~(1ull << (at<int32_t>(p6 + 4) & 0x3fu) | 0ull);
                p1->f32_0008 = x5;
                r_f0 = x5;
                return 1;
            }
        }
        else
        {
            x6 = calcProgRotRatio(x1, x3 * 0.017453292f, g::f32_014657e0, fin(at<float>(p4 + 1836)) * 0.017453292f, at<float>(p5 + 120));
            x7 = fin(x6);
            if (x7 != 0.0f)
            {
                at<int32_t>(p3 + 16868) = 0;
                if (0.008726646f >= x2)
                {
                    x5 = -0.008726646f;
                    if (x2 >= x5)
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    x8 = p1->f32_0008;
                    x5 = at<float>(at<int32_t>(p3 + 16836));
                    if (fin(fabs_(x8)) > fin(x5))
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    x5 = -x6;
                    if (fin(x5) > fin(x8))
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    n10 = at<int32_t>(p3 + 16864);
                    if (n10 != 1)
                    {
                        n11 = 2;
                        goto L_1394318;
                    }
                    x9 = at<float>(p3 + 16872);
                    if (fin(x9) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n11 = 2;
                        x5 = 2.0f;
                        goto L_139431c;
                    }
                    at<int32_t>(p3 + 16868) = n10;
                }
                else
                {
                    x10 = p1->f32_0008;
                    x5 = at<float>(at<int32_t>(p3 + 16836));
                    if (fin(fabs_(x10)) > fin(x5))
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    if (fin(x10) > x7)
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    n12 = at<int32_t>(p3 + 16864);
                    if (n12 != 2)
                    {
                        n11 = 1;
                        goto L_1394318;
                    }
                    x9 = at<float>(p3 + 16872);
                    if (fin(x9) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n11 = 1;
                        x5 = 2.0f;
                        goto L_139431c;
                    }
                    at<int32_t>(p3 + 16868) = n12;
                }
                x5 = fin(x9) + fin(g::f32_014657d0);
                at<float>(p3 + 16872) = x5;
                goto L_1394320;
L_1394318:;
                at<int32_t>(p3 + 16872) = 0;
L_139431c:;
                at<int32_t>(p3 + 16868) = n11;
L_1394320:;
                n9 = at<int32_t>(p3 + 16868);
L_1394324:;
                if (n9 != 1)
                {
                    if (n9 != 2)
                    {
                        r_f0 = x5;
                        return 1;
                    }
                    x5 = -x6;
                    w2 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n2 + linklo<0x1394378u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w2;
                    p2->u64_01c0 = w2 & ~(1ull << (at<int32_t>(at<int32_t>(n3 + linklo<0x1394398u>()) + 4) & 0x3fu) | 0ull);
                    p1->f32_0008 = x5;
                }
                else
                {
                    w3 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n3 + linklo<0x1394330u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w3;
                    p2->u64_01c0 = w3 & ~(1ull << (at<int32_t>(at<int32_t>(n2 + linklo<0x139434cu>()) + 4) & 0x3fu) | 0ull);
                    p1->f32_0008 = x6;
                }
                r_f0 = x5;
                return 1;
            }
        }
    }
L_1394544:;
    x5 = g::f32_01468908;
    at<float>(p3 + 16932) = x5;
    r_f0 = x5;
    return 0;
}

// gamecore_sub_01394580 (0x1394580)
int32_t gamecore_sub_01394580(int32_t n1, gptr<S7766> p1, gptr<S7767> p2, int32_t n2, int32_t n3, int32_t n4, gptr<S0554> p3, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(115);
    const uint32_t fr = sp - 208;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n8{}, p10{}, p11{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    int32_t n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint64_t w11{}, w12{}, w13{}, w14{}, w15{};
    x3 = fin(x2);
    at<int32_t>(fr + 96) = n4;
    at<int32_t>(fr + 100) = n5;
    p4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13945dcu);
    p5 = slot::GetCharacterClass(n1, xd, nd, 0x13945e8u);
    p6 = slot::GetLayoutClass(n1, fr, x4, nd, 0x13945f4u);
    if (n3 == 0)
    {
        if (n2 == 0)
            goto L_13949c8;
        q1 = p1->q_0040;
        at<q128>(fr) = q1;
        vu.hset(2, q1.hi);
        n6 = GetGeometryPointerSurfacePlane(p1, fr);
        w4 = vu.hget(9);
        w6 = vu.hget(11);
        w1 = q1.hi;
    }
    else
    {
        q2 = p2->q_0000;
        at<q128>(fr) = q2;
        n6 = (uint32_t)p2 + 16;
        w1 = q2.hi;
    }
    x5 = at<float>(p5 + 1024);
    vu.hset(2, w1);
    x6 = GetPlaneSlopeDegree(n6, fr);
    x4 = fabs_(x6);
    if (fin(x5) * 57.295776f > fin(x4))
    {
        n7 = 0;
        goto L_13949cc;
    }
    p7 = at<int32_t>(p6 + 308);
    p8 = fr;
    x7 = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
    x8 = vusub(fin(at<float>(p7 + 4)), fin(at<float>(p8 + 4)));
    x9 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p8 + 8)));
    x10 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    q3 = at<q128>(n6);
    at<q128>(fr + 16) = q3;
    at<int32_t>(fr + 20) = 0;
    x11 = fin(at<float>(fr + 16));
    x12 = fin(at<float>(fr + 20));
    x13 = fin(at<float>(fr + 24));
    x14 = at<float>(fr + 28);
    x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 16) = vumul(x11, x15);
    at<float>(fr + 20) = vumul(x12, x15);
    at<float>(fr + 24) = vumul(x13, x15);
    at<float>(fr + 28) = x14;
    x16 = vuadd(0.0f, 1.0f);
    x17 = vuadd(0.0f, 1.0f);
    x18 = vuadd(0.0f, 1.0f);
    x19 = fin(at<float>(p5 + 1148));
    x20 = vumul(fin(at<float>(p5 + 1140)), x18);
    x21 = vumul(fin(at<float>(p5 + 1144)), x16);
    x22 = vumul(fin(at<float>(p5 + 1136)), x17);
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x21, vumul(0.0f, 0.0f));
    x25 = vuadd(x22, vumul(0.0f, 0.0f));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vuadd(x21, vumul(x24, x17));
    x28 = vuadd(x22, vumul(x25, x18));
    x29 = vumul(x23, x26);
    x30 = vumul(x24, x27);
    x31 = vumul(x25, x28);
    x32 = vumul(x24, x28);
    x33 = vumul(x25, x26);
    x34 = vumul(x23, x27);
    at<float>(fr + 32) = vusub(x16, vuadd(vumul(x30, x18), vumul(x29, x16)));
    at<float>(fr + 36) = vusub(x33, vumul(x27, x19));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x32, vumul(x26, x19)), x17), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x33, vumul(x27, x19)), x18), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x17, vuadd(vumul(x31, x16), vumul(x30, x17)));
    at<float>(fr + 56) = vusub(x34, vumul(x28, x19));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x32, vumul(x26, x19));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x34, vumul(x28, x19)), x16), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x18, vuadd(vumul(x29, x17), vumul(x31, x18)));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    x35 = vusub(0.0f, 1.0f);
    x36 = vumul(fin(at<float>(fr + 80)), x35);
    x37 = vumul(fin(at<float>(fr + 84)), x35);
    x38 = vumul(fin(at<float>(fr + 88)), x35);
    x39 = vusub(x3, x3);
    q4 = at<q128>(fr + 32);
    q5 = at<q128>(fr + 48);
    q6 = at<q128>(fr + 64);
    w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w13 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    w7 = q4.lo >> 32 | q5.lo >> 32 << 32;
    w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    w8 = q4.hi >> 32 | q5.hi >> 32 << 32;
    w3 = (uint64_t)(uint32_t)q6.lo | w11 << 32;
    w4 = q6.lo >> 32 | w11 >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q6.hi | w12 << 32;
    w6 = q6.hi >> 32 | w12 >> 32 << 32;
    x40 = asfloat((uint32_t)w13);
    x41 = asfloat((uint32_t)(w13 >> 32));
    x42 = asfloat((uint32_t)w3);
    x43 = asfloat((uint32_t)(w3 >> 32));
    x44 = asfloat((uint32_t)w7);
    x45 = asfloat((uint32_t)(w7 >> 32));
    x46 = asfloat((uint32_t)w4);
    x47 = asfloat((uint32_t)(w4 >> 32));
    x48 = asfloat((uint32_t)w14);
    x49 = asfloat((uint32_t)(w14 >> 32));
    x50 = asfloat((uint32_t)w5);
    x51 = asfloat((uint32_t)(w5 >> 32));
    x52 = vuadd(vuadd(vuadd(vumul(fin(x43), x36), vumul(fin(x47), x37)), vumul(fin(x51), x38)), vumul(1.0f, x39));
    at<float>(fr + 32) = x40;
    at<float>(fr + 36) = x41;
    at<float>(fr + 40) = x42;
    at<float>(fr + 44) = x43;
    at<float>(fr + 48) = x44;
    at<float>(fr + 52) = x45;
    at<float>(fr + 56) = x46;
    at<float>(fr + 60) = x47;
    at<float>(fr + 64) = x48;
    at<float>(fr + 68) = x49;
    at<float>(fr + 72) = x50;
    at<float>(fr + 76) = x51;
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(x40), x36), vumul(fin(x44), x37)), vumul(fin(x48), x38)), vumul(0.0f, x39));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x41), x36), vumul(fin(x45), x37)), vumul(fin(x49), x38)), vumul(0.0f, x39));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x42), x36), vumul(fin(x46), x37)), vumul(fin(x50), x38)), vumul(0.0f, x39));
    at<float>(fr + 92) = vuadd(vusub(x52, x52), 1.0f);
    x53 = fin(at<float>(fr + 16));
    x54 = fin(at<float>(fr + 20));
    x55 = fin(at<float>(fr + 24));
    x56 = fin(at<float>(fr + 28));
    x57 = at<float>(fr + 36);
    x58 = at<float>(fr + 40);
    x59 = at<float>(fr + 44);
    x60 = at<float>(fr + 52);
    x61 = at<float>(fr + 56);
    x62 = at<float>(fr + 60);
    x63 = at<float>(fr + 68);
    x64 = at<float>(fr + 72);
    x65 = at<float>(fr + 76);
    x66 = at<float>(fr + 84);
    x67 = at<float>(fr + 88);
    x68 = at<float>(fr + 92);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x53), vumul(fin(at<float>(fr + 48)), x54)), vumul(fin(at<float>(fr + 64)), x55)), vumul(fin(at<float>(fr + 80)), x56));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x57), x53), vumul(fin(x60), x54)), vumul(fin(x63), x55)), vumul(fin(x66), x56));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x58), x53), vumul(fin(x61), x54)), vumul(fin(x64), x55)), vumul(fin(x67), x56));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x59), x53), vumul(fin(x62), x54)), vumul(fin(x65), x55)), vumul(fin(x68), x56));
    x69 = at<float>(fr + 16);
    x70 = at<float>(fr + 24);
    vu.hset(4, q3.hi);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w4);
    vu.hset(15, w6);
    slot::iosGetATan2fExact(x69, x70, fr, x4, nd, 0x13947e4u);
    at<float>(at<int32_t>(sp)) = x10;
    at<float>(at<int32_t>(sp + 8)) = x4;
    if (x10 < fin(x1))
    {
        at<int32_t>(p4 + 16868) = 0;
        p9 = at<int32_t>(fr + 100);
        if (p9 != 0)
        {
            n8 = at<int32_t>(p9 + 4);
            n9 = n8 & 0x3ffffu;
            p10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 4 - n9));
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n10 = at<int32_t>(p10 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n10 = 0;
            if (n10 == at<int32_t>(linked<0x139486cu, 0x1394870u>()))
                goto L_139489c;
        }
        x71 = at<float>(at<int32_t>(fr + 96) + 8);
        if (!(fin(fabs_(x71)) <= fin(at<float>(at<int32_t>(p4 + 16836)))))
        {
            n11 = 0.0f >= fin(x71) ? 2 : 1;
            at<float>(p4 + 16872) = 0.0f;
            at<int32_t>(p4 + 16868) = n11;
            x4 = 0.0f;
            goto L_139494c;
        }
L_139489c:;
        n12 = at<int32_t>(p4 + 16864);
        if (0.0f > fin(x4))
        {
            if (n12 != 1)
            {
                n13 = 2;
                goto L_1394918;
            }
            x72 = at<float>(p4 + 16872);
            if (fin(x72) >= 2.0f)
            {
                at<int32_t>(p4 + 16872) = 0;
                n13 = 2;
                x4 = 2.0f;
                goto L_139491c;
            }
            at<int32_t>(p4 + 16868) = n12;
        }
        else
        {
            if (n12 != 2)
            {
                n13 = 1;
                goto L_1394918;
            }
            x72 = at<float>(p4 + 16872);
            if (fin(x72) >= 2.0f)
            {
                at<int32_t>(p4 + 16872) = 0;
                n13 = 1;
                x4 = 2.0f;
                goto L_139491c;
            }
            at<int32_t>(p4 + 16868) = n12;
        }
        x4 = fin(x72) + fin(g::f32_014657d0);
        at<float>(p4 + 16872) = x4;
        goto L_1394920;
L_1394918:;
        at<int32_t>(p4 + 16872) = 0;
        x4 = 0.0f;
L_139491c:;
        at<int32_t>(p4 + 16868) = n13;
L_1394920:;
        at<int32_t>(at<int32_t>(fr + 96) + 8) = 0;
L_139494c:;
        if (at<int32_t>(p4 + 16868) != 1)
        {
            w15 = p3->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(linked<0x1394958u, 0x139498cu>()) + 4) & 0x3fu);
            p3->u64_01c0 = w15;
            p11 = at<int32_t>(linked<0x1394994u, 0x13949a8u>());
        }
        else
        {
            w15 = p3->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(linked<0x139495cu, 0x1394964u>()) + 4) & 0x3fu);
            p3->u64_01c0 = w15;
            p11 = at<int32_t>(linked<0x139496cu, 0x1394984u>());
        }
        p3->u64_01c0 = w15 & ~(1ull << (at<int32_t>(p11 + 4) & 0x3fu) | 0ull);
        w2 = q3.hi;
        w9 = w4;
        w10 = w6;
        n7 = 1;
        goto L_13949cc;
    }
    w2 = q3.hi;
    w9 = w4;
    w10 = w6;
L_13949c8:;
    n7 = 0;
L_13949cc:;
    vu.hset(2, w1);
    vu.hset(4, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    r_f0 = x4;
    return n7;
}

// SCRFuncHorseStandRundmSendkey (0x1395418)
uint64_t SCRFuncHorseStandRundmSendkey(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x5{}, x6{}, x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{};
    uint32_t nd{}, p1{}, p2{}, p3{}, n5{}, p4{}, n8{}, p5{};
    int32_t n3{}, n4{}, n6{}, n7{};
    uint64_t w2{}, w1{};
    x5 = fin(x2);
    x6 = fin(x1);
    x7 = fin(x4);
    x8 = fin(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1395460u);
    n3 = slot::execCondition(n1, n2, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1395470u);
    if (n3 == 0)
    {
        at<int32_t>(p1 + 16964) = 0;
        return sx64(n3);
    }
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1395480u);
    n4 = at<int32_t>(p1 + 16964);
    if (n4 != 0)
    {
        if (n4 != 1)
        {
            if (n4 != 2)
            {
                if (n4 != 3)
                {
                    if (n4 != 4)
                    {
                        x9 = x8 - x7;
                        goto L_13955cc;
                    }
                    if (at<int32_t>(linked<0x1395580u, 0x1395588u>()) == at<int32_t>(p2 + 448))
                        goto L_13955c8;
                    if (at<int32_t>(at<int32_t>(linked<0x1395590u, 0x1395594u>()) + 4) == 0)
                        return sx64(linkhi<0x1395590u>());
                    p3 = at<int32_t>(linked<0x13955a0u, 0x13955a8u>());
                    w2 = at<uint64_t>(p1 + 16904);
                }
                else
                {
                    if (at<int32_t>(linked<0x1395548u, 0x1395550u>()) == at<int32_t>(p2 + 448))
                        goto L_13955c8;
                    if (at<int32_t>(at<int32_t>(linked<0x1395558u, 0x139555cu>()) + 4) == 0)
                        return sx64(linkhi<0x1395558u>());
                    p3 = at<int32_t>(linked<0x1395568u, 0x1395574u>());
                    w2 = at<uint64_t>(p1 + 16904);
                }
            }
            else
            {
                if (at<int32_t>(linked<0x1395510u, 0x1395518u>()) == at<int32_t>(p2 + 448))
                    goto L_13955c8;
                if (at<int32_t>(at<int32_t>(linked<0x1395520u, 0x1395524u>()) + 4) == 0)
                    return sx64(linkhi<0x1395520u>());
                p3 = at<int32_t>(linked<0x1395530u, 0x139553cu>());
                w2 = at<uint64_t>(p1 + 16904);
            }
        }
        else
        {
            if (at<int32_t>(linked<0x13954d4u, 0x13954dcu>()) == at<int32_t>(p2 + 448))
                goto L_13955c8;
            if (at<int32_t>(at<int32_t>(linked<0x13954e4u, 0x13954e8u>()) + 4) == 0)
                return sx64(linkhi<0x13954e4u>());
            p3 = at<int32_t>(linked<0x13954f4u, 0x1395500u>());
            w2 = at<uint64_t>(p1 + 16904);
        }
        w1 = 1ull << (at<int32_t>(p3 + 4) & 0x3fu);
        at<uint64_t>(p1 + 16904) = w2 | w1;
        return w1;
    }
    if (!(at<int32_t>(linked<0x139548cu, 0x1395494u>()) == at<int32_t>(p2 + 448)))
    {
        n5 = at<int32_t>(at<int32_t>(linked<0x139549cu, 0x13954a0u>()) + 4);
        if (n5 == 0)
            return 1ull;
        w1 = 1ull << (n5 & 0x3fu);
        at<uint64_t>(p1 + 16904) = at<uint64_t>(p1 + 16904) | w1;
        return w1;
    }
L_13955c8:;
    x9 = x8 - x7;
L_13955cc:;
    if (x9 >= 0.0f)
    {
        if (0.0f < x9)
        {
            slot::iosGetRandom(x10, nd, 0x1395728u);
            x11 = fin(x10);
            x12 = x6 + x5 + x8 + x7 + x9;
            at<float>(fr + 16) = fdiv(x9, x12);
            at<float>(fr) = fdiv(x6, x12);
            at<float>(fr + 4) = fdiv(x5, x12);
            at<float>(fr + 8) = fdiv(x8, x12);
            at<float>(fr + 12) = fdiv(x7, x12);
            x13 = 0.0f;
            x14 = at<float>(fr);
            p4 = fr;
            n6 = 0;
            for (;;)
            {
                tick(32);
                x15 = x13 + fin(x14);
                if (x11 <= x15)
                    goto L_1395718;
                if (n6 + 1 >= 5)
                    break;
                x13 = x15;
                x14 = at<float>(p4 + 4);
                p4 += 4;
                n6 += 1;
            }
            n6 = 0;
            goto L_13957c8;
        }
        slot::iosGetRandom(x16, nd, 0x13956a4u);
        x17 = fin(x16);
        x18 = x6 + x5 + x8 + x7 + 0.0f;
        at<float>(fr) = fdiv(x6, x18);
        at<float>(fr + 4) = fdiv(x5, x18);
        at<float>(fr + 8) = fdiv(x8, x18);
        at<float>(fr + 12) = fdiv(x7, x18);
        at<float>(fr + 16) = fdiv(0.0f, x18);
        n7 = 0;
        x19 = 0.0f;
        for (;;)
        {
            tick(32);
            n8 = n7 << 2;
            if (n7 >= 5)
            {
                n7 = 0;
                break;
            }
            x19 = x19 + fin(at<float>(fr + n8));
            if (x17 <= x19)
                break;
            n7 += 1;
        }
        at<int32_t>(p1 + 16964) = n7;
        return sx64(n8);
    }
    slot::iosGetRandom(x20, nd, 0x13955e4u);
    x21 = fin(x20);
    x22 = x7 - x8;
    x23 = x6 + x5 + x8 + x7 + x22;
    at<float>(fr + 16) = fdiv(x22, x23);
    at<float>(fr) = fdiv(x6, x23);
    at<float>(fr + 4) = fdiv(x5, x23);
    at<float>(fr + 8) = fdiv(x8, x23);
    at<float>(fr + 12) = fdiv(x7, x23);
    x24 = 0.0f;
    x25 = at<float>(fr);
    p5 = fr;
    n6 = 0;
    for (;;)
    {
        tick(32);
        x26 = x24 + fin(x25);
        if (x21 <= x26)
            goto L_1395718;
        if (n6 + 1 >= 5)
            break;
        x24 = x26;
        x25 = at<float>(p5 + 4);
        p5 += 4;
        n6 += 1;
    }
    n6 = 0;
    goto L_13957c8;
L_1395718:;
L_13957c8:;
    at<int32_t>(p1 + 16964) = n6;
    return sx64(n6);
}

// gamecore_sub_01395BC8 (0x1395bc8)
int32_t gamecore_sub_01395BC8(int32_t n1, gptr<S7771> p1, int32_t n2, gptr<S7768> p2, gptr<S5464> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x1395c00u);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1395c0cu);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x3 = vusub(fin(at<float>(p6)), fin(p2->f32_0000));
    const float x4 = vusub(fin(at<float>(p6 + 4)), fin(p2->f32_0004));
    const float x5 = vusub(fin(at<float>(p6 + 8)), fin(p2->f32_0008));
    p1->f32_0000 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5))));
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 4) = 0;
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = at<float>(fr + 12);
    const float x10 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
    at<float>(fr) = vumul(x6, x10);
    at<float>(fr + 4) = vumul(x7, x10);
    at<float>(fr + 8) = vumul(x8, x10);
    at<float>(fr + 12) = x9;
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = fin(at<float>(p4 + 1148));
    const float x15 = vumul(fin(at<float>(p4 + 1140)), x13);
    const float x16 = vumul(fin(at<float>(p4 + 1144)), x11);
    const float x17 = vumul(fin(at<float>(p4 + 1136)), x12);
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x19, x23);
    const float x28 = vumul(x20, x21);
    const float x29 = vumul(x18, x22);
    at<float>(fr + 16) = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    at<float>(fr + 20) = vusub(x28, vumul(x22, x14));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    at<float>(fr + 40) = vusub(x29, vumul(x23, x14));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x27, vumul(x21, x14));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    at<float>(fr + 60) = 0.0f;
    const float x30 = vusub(0.0f, 1.0f);
    const float x31 = vumul(0.0f, x30);
    const float x32 = vumul(0.0f, x30);
    const float x33 = vumul(0.0f, x30);
    const float x34 = vusub(x2, x2);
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
    const float x35 = asfloat((uint32_t)w3);
    const float x36 = asfloat((uint32_t)(w3 >> 32));
    const float x37 = asfloat((uint32_t)w6);
    const float x38 = asfloat((uint32_t)(w6 >> 32));
    const float x39 = asfloat((uint32_t)w4);
    const float x40 = asfloat((uint32_t)(w4 >> 32));
    const float x41 = asfloat((uint32_t)w7);
    const float x42 = asfloat((uint32_t)(w7 >> 32));
    const float x43 = asfloat((uint32_t)w5);
    const float x44 = asfloat((uint32_t)(w5 >> 32));
    const float x45 = asfloat((uint32_t)w8);
    const float x46 = asfloat((uint32_t)(w8 >> 32));
    const float x47 = vuadd(vuadd(vuadd(vumul(fin(x38), x31), vumul(fin(x42), x32)), vumul(fin(x46), x33)), vumul(1.0f, x34));
    at<float>(fr + 16) = x35;
    at<float>(fr + 20) = x36;
    at<float>(fr + 24) = x37;
    at<float>(fr + 28) = x38;
    at<float>(fr + 32) = x39;
    at<float>(fr + 36) = x40;
    at<float>(fr + 40) = x41;
    at<float>(fr + 44) = x42;
    at<float>(fr + 48) = x43;
    at<float>(fr + 52) = x44;
    at<float>(fr + 56) = x45;
    at<float>(fr + 60) = x46;
    const float x48 = fin(at<float>(fr));
    const float x49 = fin(at<float>(fr + 4));
    const float x50 = fin(at<float>(fr + 8));
    const float x51 = fin(at<float>(fr + 12));
    const float x52 = at<float>(fr + 20);
    const float x53 = at<float>(fr + 24);
    const float x54 = at<float>(fr + 28);
    const float x55 = at<float>(fr + 36);
    const float x56 = at<float>(fr + 40);
    const float x57 = at<float>(fr + 44);
    const float x58 = at<float>(fr + 52);
    const float x59 = at<float>(fr + 56);
    const float x60 = at<float>(fr + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x48), vumul(fin(at<float>(fr + 32)), x49)), vumul(fin(at<float>(fr + 48)), x50)), vumul(vuadd(vuadd(vuadd(vumul(fin(x35), x31), vumul(fin(x39), x32)), vumul(fin(x43), x33)), vumul(0.0f, x34)), x51));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x52), x48), vumul(fin(x55), x49)), vumul(fin(x58), x50)), vumul(vuadd(vuadd(vuadd(vumul(fin(x36), x31), vumul(fin(x40), x32)), vumul(fin(x44), x33)), vumul(0.0f, x34)), x51));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x53), x48), vumul(fin(x56), x49)), vumul(fin(x59), x50)), vumul(vuadd(vuadd(vuadd(vumul(fin(x37), x31), vumul(fin(x41), x32)), vumul(fin(x45), x33)), vumul(0.0f, x34)), x51));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x54), x48), vumul(fin(x57), x49)), vumul(fin(x60), x50)), vumul(vuadd(vusub(x47, x47), 1.0f), x51));
    const float x61 = at<float>(fr);
    const float x62 = at<float>(fr + 8);
    vu.hset(2, q1.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    float x63{};
    const int32_t n3 = slot::iosGetATan2fExact(x61, x62, fr, x63, nd, 0x1395d98u);
    at<float>(n2) = x63;
    vu.set(115, x34);
    r_f0 = x63;
    return n3;
}

// nico_hydeHorseByNearClip (0x1395dc0)
int32_t nico_hydeHorseByNearClip(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x1395dc0u, 0x1395dc8u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return 0;
    tick(8);
    parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 7, fr);
    return 0;
}

// gamecore_sub_01395E20 (0x1395e20)
void gamecore_sub_01395E20(gptr<S7760> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1395e50u);
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_01390A90(p1, fr);
        slot::isysGetThisSubThread(xd, nd, 0x1395e68u);
        slot::scrRunM(1, fr, xd, nd, 0x1395e70u);
        const int32_t n2 = g::i32_01465e38;
        int32_t n3{};
        if (p1->i32_4204 == 0 && n2 != 2)
            n3 = g::i32_01466704;
        else
        {
            for (;;)
            {
                tick(32);
                const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1395ea0u);
                if (at<int32_t>(p2 + 4464) != 0)
                {
                    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1395eb4u);
                    const int32_t n4 = slot::StageManagerCheckAreaExist(at<int32_t>(p3 + 308), xd, nd, 0x1395ebcu);
                    if (n4 == 0)
                    {
                        slot::scrRun(fr, xd, nd, 0x1395e98u);
                        continue;
                    }
                }
                n3 = g::i32_01466704;
                break;
            }
        }
        if (n3 != 0)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1395ed8u);
            } while (g::i32_01466704 != 0);
        }
    }
}

// gamecore_sub_01395EF0 (0x1395ef0)
int32_t gamecore_sub_01395EF0(gptr<S7772> p1, gptr<S7773> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = p2->i32_0004;
    const int32_t n2 = p2->i32_0000;
    const gptr<S5281> p3 = p1->p_0024;
    at<int32_t>(fr + 32) = p1->i16_0010;
    int32_t n3 = (n1 < n2 ? n1 : n2) - 1;
    const gptr<S5100> p4 = p2->p_000c;
    if (n3 == -1)
        return 0;
    int32_t n5 = p4;
    int32_t n6 = p3;
    int32_t n4 = 0;
    for (;;)
    {
        if (at<int32_t>(n5) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n7 = slot::GetCollisionDBAttributeAdr(n5, fr, xd, nd, 0x1395f64u);
            if ((at<uint64_t>(n7) & 0xf80000000ull) == 0x780000000ull)
            {
                GetCollisionDBNext3Direct(fr, n5, fr);
                int32_t n8 = fr;
                int32_t n9 = 0;
                int32_t n10 = 2;
                for (;;)
                {
                    if (at<int32_t>(n8) != 0)
                    {
                        const int32_t n11 = slot::GetCollisionDBAttributeAdr(n8, fr, xd, nd, 0x1395fbcu);
                        if ((at<uint64_t>(n11) & 0xf80000000ull) != 0x780000000ull)
                        {
                            MakeCollisionEdgePointer(n6, n5, n9);
                            if (!(n4 + 1 < at<int32_t>(fr + 32)))
                                return n4 + 1;
                            n6 += 20;
                            n4 += 1;
                        }
                    }
                    if (n10 - 1 == -1)
                        break;
                    n8 += 8;
                    n9 += 1;
                    n10 -= 1;
                }
            }
        }
        if (n3 - 1 == -1)
            return n4;
        n5 += 8;
        n3 -= 1;
    }
}

// nico_blankHorseStart (0x1396048)
void nico_blankHorseStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1396064u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 17027, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1396078u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1396084u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1396098u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13960a0u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 16976, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    at<int32_t>(p3 + 16968) = 0;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13960c4u);
    const int32_t n3 = at<int32_t>(p4 + 3648);
    if (n3 != 0)
    {
        tick(8);
        SetCollisionEdgeLinkDBFinderCollectStatus(n3, 0, 0, g::a_001e0fb0, g::a_01395ef0, 3.0f);
        at<int8_t>(p4 + 2832) = 1;
        at<int8_t>(p4 + 2720) = 1;
    }
    g::i32_01466708 = 0;
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1396110u);
    }
}

// SCRConditionHorseRiddenOn (0x1396118)
int32_t SCRConditionHorseRiddenOn(uint32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x139612cu);
    return (int32_t)((n1 ^ at<int32_t>(p1 + 2400)) != 0);
}

// SCRFuncHorseInterestInit (0x1396148)
int32_t SCRFuncHorseInterestInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139615cu);
    return initInterestWork(n2 + 16816);
}

// SCRConditionHorseInterestExec (0x13961b8)
int32_t SCRConditionHorseInterestExec(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13961c8u);
    return getInterestExec(n2 + 16816);
}

// SCRConditionHorseCalled (0x13961d8)
int32_t SCRConditionHorseCalled(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13961e8u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return IsHorseCalled_withFlgOff(n2, sp);
}

// getHorseInterpSpeed (0x13961f8)
float getHorseInterpSpeed(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396208u);
    return at<float>(p1 + 15888);
}

// setHorseSemiAutomaticCtrl (0x1396218)
void setHorseSemiAutomaticCtrl(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139622cu);
    at<int32_t>(p1 + 16884) = n2;
    if (n2 == 0)
    {
        setWallStopHorseCtrlWork(p1 + 15648, 1);
        return;
    }
    setWallStopHorseCtrlWork(p1 + 15648, 0);
}

// SCRFuncHorseForceScriptKey (0x1396268)
uint64_t SCRFuncHorseForceScriptKey(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396280u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else if (p3 == g::i32_001e0ed4)
        p4 = 0;
    else
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    if (p4 == 0)
        return 1ull;
    const uint64_t w1 = 1ull << (at<int32_t>(p4 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncHorseAdvertisFlag (0x1396300)
uint32_t SCRFuncHorseAdvertisFlag(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396314u);
    at<int32_t>(p1 + 16900) = n2;
    return p1;
}

// SCRConditionOverHorseLife (0x1396338)
int32_t SCRConditionOverHorseLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139634cu);
    const float x2 = at<float>(p1 + 16928);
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

// SCRConditionPlayerNippingHorseAndWall (0x1396370)
int32_t SCRConditionPlayerNippingHorseAndWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396380u);
    const uint32_t n2 = nico_playerCheckNippingWithHorseAndWall(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRFuncHorseEscapeCounterInit (0x1396398)
uint32_t SCRFuncHorseEscapeCounterInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963acu);
    at<float>(p1 + 16940) = x1;
    return p1;
}

// SCRFuncHorseEscapeCounterMain (0x13963c0)
int32_t SCRFuncHorseEscapeCounterMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963d0u);
    const float x1 = fin(at<float>(p1 + 16940));
    if (0.0f >= x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16940) = x2;
    r_f0 = x2;
    return 21364736;
}

// SCRConditionHorseEscapeCounterChack (0x1396400)
int32_t SCRConditionHorseEscapeCounterChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396410u);
    if (0.0f < fin(at<float>(p1 + 16940)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionHorseNeighPermission (0x1396438)
int32_t SCRConditionHorseNeighPermission(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139644cu);
    const float x2 = fin(at<float>(p1 + 16548)) * 1e+01f;
    const int32_t n2 = toint(fin(x1) * 1e+01f);
    if (n2 == 0)
    {
        trap(0x1396474u);
        r_f0 = x2;
        return (int32_t)(irem(toint(x2), n2) == 0);
    }
    r_f0 = x2;
    return (int32_t)(irem(toint(x2), n2) == 0);
}

// SRCConditionHorseBossChackAll (0x1396498)
int32_t SRCConditionHorseBossChackAll(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13964acu);
    r_f0 = x1;
    return (int32_t)(n7 != 0);
}

// SRCFuncHorseAngleFromPlayerToHorse (0x13964c0)
int32_t SRCFuncHorseAngleFromPlayerToHorse(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13964d8u);
    int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13964e8u);
    uint64_t w1 = vu.hget(8);
    uint64_t w2 = vu.hget(9);
    uint64_t w3 = vu.hget(10);
    uint64_t w4 = vu.hget(11);
    uint64_t w5 = vu.hget(12);
    uint64_t w6 = vu.hget(13);
    uint64_t w7 = vu.hget(14);
    uint64_t w8 = vu.hget(15);
    float x3{};
    if (n2 == 0)
    {
        at<float>(p1 + 16948) = -1.0f;
        x3 = -1.0f;
    }
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13964f8u);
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
        const float x23 = at<float>(p3 + 4);
        const float x24 = at<float>(p3 + 8);
        at<float>(fr + 48) = at<float>(p3);
        at<float>(fr + 52) = x23;
        at<float>(fr + 56) = x24;
        at<float>(fr + 60) = 1.0f;
        const float x25 = vusub(0.0f, 1.0f);
        const float x26 = vumul(fin(at<float>(fr + 48)), x25);
        const float x27 = vumul(fin(at<float>(fr + 52)), x25);
        const float x28 = vumul(fin(at<float>(fr + 56)), x25);
        const float x29 = vusub(x2, x2);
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
        const float x30 = asfloat((uint32_t)w11);
        const float x31 = asfloat((uint32_t)(w11 >> 32));
        const float x32 = asfloat((uint32_t)w1);
        const float x33 = asfloat((uint32_t)(w1 >> 32));
        const float x34 = asfloat((uint32_t)w5);
        const float x35 = asfloat((uint32_t)(w5 >> 32));
        const float x36 = asfloat((uint32_t)w2);
        const float x37 = asfloat((uint32_t)(w2 >> 32));
        const float x38 = asfloat((uint32_t)w12);
        const float x39 = asfloat((uint32_t)(w12 >> 32));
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
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w2);
        vu.hset(15, w4);
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13965f8u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const float x43 = fin(at<float>(p6));
        const float x44 = fin(at<float>(p6 + 4));
        const float x45 = fin(at<float>(p6 + 8));
        const float x46 = fin(at<float>(p6 + 12));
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
        n2 = slot::iosGetATan2fExact(at<float>(fr + 64), at<float>(fr + 72), fr, x3, nd, 0x139665cu);
        at<float>(p1 + 16948) = x3;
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
    r_f0 = x3;
    return n2;
}

// SRCConditionHorseAngleFromPlayerToHorse (0x1396688)
int32_t SRCConditionHorseAngleFromPlayerToHorse(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13966a4u);
    const float x3 = fin(at<float>(p1 + 16948));
    if (x3 == -1.0f)
    {
        r_f0 = -1.0f;
        return 0;
    }
    float x4 = fin(x1) * 0.017453292f;
    if (x4 > x3)
    {
        r_f0 = x4;
        return 0;
    }
    x4 = fin(x2) * 0.017453292f;
    const int32_t n2 = x3 <= x4 ? 1 : 0;
    r_f0 = x4;
    return n2;
}

// SRCFuncHorseRayHitColAttr (0x1396708)
uint64_t SRCFuncHorseRayHitColAttr(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396734u);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1396740u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139674cu);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr) = q1;
    q128 q2 = at<q128>(p2 + 1136);
    at<q128>(fr + 160) = q2;
    const float x5 = fin(at<float>(p2 + 1136));
    const float x6 = fin(at<float>(p2 + 1140));
    const float x7 = fin(at<float>(p2 + 1144));
    const float x8 = fin(at<float>(p2 + 1148));
    const float x9 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
    at<float>(fr + 20) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    uint64_t w1{};
    if (x4 == 0.0f)
    {
        q128 q3 = at<q128>(fr);
        at<q128>(fr + 32) = q3;
        w1 = q3.hi;
    }
    else
    {
        const float x10 = fin(at<float>(fr + 160));
        const float x11 = fin(at<float>(fr + 164));
        const float x12 = fin(at<float>(fr + 168));
        const float x13 = fin(at<float>(fr + 172));
        const float x14 = vuadd(1.0f, 1.0f);
        at<float>(fr + 176) = vumul(vuadd(vumul(x11, x10), vumul(x13, x12)), x14);
        at<float>(fr + 180) = vuadd(vumul(vusub(vusub(0.0f, vumul(x10, x10)), vumul(x12, x12)), x14), 1.0f);
        at<float>(fr + 184) = vumul(vusub(vuadd(0.0f, vumul(x12, x11)), vumul(x10, x13)), x14);
        at<float>(fr + 188) = vusub(1.0f, 1.0f);
        const float x15 = at<float>(fr + 180);
        const float x16 = at<float>(fr + 184);
        const float x17 = at<float>(fr + 188);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 176)), x4);
        at<float>(fr + 68) = vumul(fin(x15), x4);
        at<float>(fr + 72) = vumul(fin(x16), x4);
        at<float>(fr + 76) = x17;
        const float x18 = at<float>(fr + 4);
        const float x19 = at<float>(fr + 8);
        const float x20 = at<float>(fr + 12);
        const float x21 = at<float>(fr + 68);
        const float x22 = at<float>(fr + 72);
        at<float>(fr + 32) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 64)));
        at<float>(fr + 36) = vuadd(fin(x18), fin(x21));
        at<float>(fr + 40) = vuadd(fin(x19), fin(x22));
        at<float>(fr + 44) = x20;
        w1 = q1.hi;
    }
    const uint32_t p4 = fr + 16;
    const float x23 = at<float>(p4 + 4);
    const float x24 = at<float>(p4 + 8);
    const float x25 = at<float>(p4 + 12);
    const uint32_t p5 = fr + 64;
    at<float>(p5) = vumul(fin(at<float>(p4)), x3);
    at<float>(p5 + 4) = vumul(fin(x23), x3);
    at<float>(p5 + 8) = vumul(fin(x24), x3);
    at<float>(p5 + 12) = x25;
    const uint32_t p6 = fr + 32;
    const float x26 = at<float>(p6 + 4);
    const float x27 = at<float>(p6 + 8);
    const float x28 = at<float>(p6 + 12);
    const uint32_t p7 = fr + 64;
    const float x29 = at<float>(p7 + 4);
    const float x30 = at<float>(p7 + 8);
    at<float>(fr + 48) = vuadd(fin(at<float>(p6)), fin(at<float>(p7)));
    at<float>(fr + 52) = vuadd(fin(x26), fin(x29));
    at<float>(fr + 56) = vuadd(fin(x27), fin(x30));
    at<float>(fr + 60) = x28;
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    float x31{};
    const int32_t n2 = slot::ClipCollisionDirect(fr + 80, fr + 32, fr + 48, g::a_01465884, fr, x31, nd, 0x139686cu);
    if (n2 != 1)
    {
        at<uint64_t>(p1 + 16952) = 0ull;
        r_f0 = x31;
        return sx64(n2);
    }
    const uint64_t w2 = slot::GetGeometryPointerCharColAttr(fr + 80, fr, x31, nd, 0x1396880u);
    at<uint64_t>(p1 + 16952) = w2;
    r_f0 = x31;
    return w2;
}

// SRCConditionHorseHitColAttrChack (0x13968b0)
int32_t SRCConditionHorseHitColAttrChack(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13968ccu);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 16952) & w1) < 1ull);
}

// SRCConditionHorseHitColChack (0x13968f8)
int32_t SRCConditionHorseHitColChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396908u);
    return (int32_t)(0ull < at<uint64_t>(p1 + 16952));
}

// setHorseForceScriptKey (0x1396920)
uint64_t setHorseForceScriptKey(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396934u);
    if (p1 == 0)
        return sx64(p2);
    const uint64_t w1 = 1ull << (at<int32_t>(p1 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncFromHorceToPlayerSendKey (0x1396968)
uint64_t SCRFuncFromHorceToPlayerSendKey(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396984u);
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1396994u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    float x1 = at<float>(p2 + 16960);
    const float x2 = fin(x1);
    if (0.0f < x2)
    {
        x1 = x2 - fin(g::f32_014657d0);
        at<float>(p2 + 16960) = x1;
        if (x1 < 0.0f)
        {
            at<float>(p2 + 16960) = 0.0f;
            x1 = 0.0f;
        }
    }
    if (fin(x1) > 0.0f || p4 == 0)
        return 0x1460000ull;
    const int32_t n5 = at<int32_t>(p4 + 4);
    return CharaCtrlSetOutsideScriptCtrlStatus(n2, n5, fr + 32);
}

// SCRFuncSetPlayerAttainForHorse (0x1396a68)
int32_t SCRFuncSetPlayerAttainForHorse(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396a90u);
    n3 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396a9cu);
    n4 = ColCont2_IsColStatus(n3, w1, w2);
    if (n4 == 0)
    {
        n5 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396ad8u);
        n6 = ColCont2_IsColStatus(n5, 0x3f800000000000ull, 0x25800000000000ull);
        if (n6 != 0)
            p2 = at<int32_t>(p1 + 16508);
        else
        {
            n7 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b00u);
            n8 = ColCont2_IsColStatus(n7, 0x3f800000000000ull, 0x26000000000000ull);
            if (n8 != 0)
                p2 = at<int32_t>(p1 + 16508);
            else
            {
                n9 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b28u);
                n10 = ColCont2_IsColStatus(n9, 0x3f800000000000ull, 0x26800000000000ull);
                if (n10 != 0)
                    p2 = at<int32_t>(p1 + 16508);
                else
                {
                    n11 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b50u);
                    n12 = ColCont2_IsColStatus(n11, 0x3f800000000000ull, 0x27000000000000ull);
                    if (n12 == 0)
                        goto L_1396ba8;
                    p2 = at<int32_t>(p1 + 16508);
                }
            }
        }
        n13 = at<int32_t>(p2 + 308);
        n2 = 32;
    }
    else
        n13 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    n14 = getNearPointPosUserPathWork(p1, fr, n13, 1, n2, fr);
    if (n14 != 0)
    {
        n15 = setAttainmentPos(p1, fr);
        return n15;
    }
L_1396ba8:;
    n15 = setAttainmentObj(p1, at<int32_t>(p1 + 16504), fr);
    return n15;
}

// SCRFuncHorseEscapeFromBoss (0x1396bd0)
int32_t SCRFuncHorseEscapeFromBoss(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1396c00u);
    if (n8 == 0)
        return n8;
    const int32_t n9 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396c14u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c20u);
    const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1396c2cu);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x3 = at<float>(p3 + 4);
    const float x4 = at<float>(p3 + 8);
    const float x5 = at<float>(p3 + 12);
    const float x6 = at<float>(p4 + 4);
    const float x7 = at<float>(p4 + 8);
    const float x8 = at<float>(p4 + 12);
    at<float>(fr) = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
    at<float>(fr + 4) = vusub(fin(x3), fin(x6));
    at<float>(fr + 8) = vusub(fin(x4), fin(x7));
    at<float>(fr + 12) = vusub(fin(x5), fin(x8));
    tick(8);
    iosGetStabXZVector(fr, fr);
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x2);
    at<float>(fr + 4) = vumul(fin(x9), x2);
    at<float>(fr + 8) = vumul(fin(x10), x2);
    at<float>(fr + 12) = x11;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c6cu);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x12 = at<float>(fr + 4);
    const float x13 = at<float>(fr + 8);
    const float x14 = at<float>(fr + 12);
    const float x15 = at<float>(p6 + 4);
    const float x16 = at<float>(p6 + 8);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p6)));
    at<float>(fr + 4) = vuadd(fin(x12), fin(x15));
    at<float>(fr + 8) = vuadd(fin(x13), fin(x16));
    at<float>(fr + 12) = x14;
    at<float>(fr + 12) = 1.0f;
    return setAttainmentPos(n9, fr);
}

// SCRFuncHorseBossDetectStop (0x1396cb8)
int32_t SCRFuncHorseBossDetectStop(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1396cd0u);
    int32_t n2 = at<int32_t>(p1 + 4080);
    if (n2 == 0)
        return n2;
    n2 = at<int32_t>(p1 + 4084);
    if (n2 == 0)
        return n2;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396cf4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396d00u);
    const int32_t n4 = at<int32_t>(p2 + 308);
    return setAttainmentPos(n3, n4);
}

// SCRFuncConditionStillnessTimerSet (0x1396d30)
int32_t SCRFuncConditionStillnessTimerSet(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396d60u);
    const int32_t n4 = slot::execCondition(n1, n2, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1396d70u);
    if (n4 == 0)
    {
        at<float>(p1 + 16960) = x1;
        return n4;
    }
    return slot::execSCRBaseFunc(n1, n3, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// SCRConditionHorseForceStandby (0x1396dc8)
int32_t SCRConditionHorseForceStandby()
{
    const int32_t n1 = gameflowGetJumpSekiban();
    gameflowSetJumpSekiban(0);
    return n1;
}

// SCRHorseUnLoad (0x1396e00)
int32_t SCRHorseUnLoad(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013970f8);
}

// nico_setHorseBridleObjToHorseWork (0x1396e20)
void nico_setHorseBridleObjToHorseWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396e34u);
    at<int32_t>(p1 + 16968) = n2;
}

// nico_setHorseRidingStatusForHorse (0x1396e48)
int32_t nico_setHorseRidingStatusForHorse(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x2{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x2, nd, 0x1396e74u);
    const int32_t n5 = at<int32_t>(p1 + 16968);
    if (n5 == 0)
    {
        r_f0 = x2;
        return p1;
    }
    float x3{};
    const int32_t n6 = nico_setHorseBridleTerminalParentPoint(n5, n2, n3, n4, x1, sp, x3);
    r_f0 = x3;
    return n6;
}

// nico_setHorseRidingStatusForHorseIndep (0x1396ed0)
int32_t nico_setHorseRidingStatusForHorseIndep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396f04u);
    const int32_t n7 = at<int32_t>(p1 + 16968);
    if (n7 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n8 = nico_setHorseBridleTerminalParentPointIndep(n7, n2, n5, n6, n3, n4, sp, x2);
    r_f0 = x2;
    return n8;
}

// nico_resetHorseRidingStatusForHorse (0x1396f68)
int32_t nico_resetHorseRidingStatusForHorse(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396f78u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_resetHorseBridleTerminalParentPoint(n2, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleDoubleShort (0x1396fa0)
int32_t nico_setHorseBridleDoubleShort(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396fb0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 0, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleLeftLong (0x1396fe0)
int32_t nico_setHorseBridleLeftLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396ff0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 1, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleRightLong (0x1397020)
int32_t nico_setHorseBridleRightLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397030u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 2, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleDoubleLong (0x1397060)
int32_t nico_setHorseBridleDoubleLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397070u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 3, sp, x2);
    r_f0 = x2;
    return n3;
}

// gamecore_sub_013970F8 (0x13970f8)
int32_t gamecore_sub_013970F8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return gStatUnloadHorseChara(n1, n2, n3, n4, sp);
}

// nico_resetHorseBridleTerminalParentPoint (0x1397528)
int32_t nico_resetHorseBridleTerminalParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139755cu);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n2 = at<int16_t>(p2 + 4);
    int32_t n3 = at<int32_t>(p2);
    if (n2 > 0)
    {
        uint32_t p3 = g::a_0146891c;
        int32_t n4 = g::u8_0146891c;
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            tick(8);
            SetClothSingleFixedChainLeafFixNodeOffset(n3, n4);
            tick(8);
            SetClothWorkDispFlag(p2, n5, at<int8_t>(n5 + g::a_01468920), 0, 0, 0, 0, fr);
            w1 = vu.hget(2);
            if (n5 + 1 >= n2)
                break;
            n3 += 144;
            n4 = at<uint8_t>(p3 + 1);
            p3 += 1;
            n5 += 1;
        }
    }
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13975ccu);
    const float x1 = g::f32_01468930;
    const int32_t n6 = at<int32_t>(p4 + 404);
    q128 q1 = g::q_01468930;
    at<q128>(fr + 128) = q1;
    at<float>(fr + 128) = xsub(x1, 0.0f);
    vu.hset(2, q1.hi);
    tick(8);
    SetGeometryPointerNodePosState(fr, n6, 0, g::a_001e0f40, fr + 128);
    at<float>(fr + 128) = xadd(g::f32_01468930, 0.0f);
    tick(8);
    SetGeometryPointerNodePosState(fr + 64, n6, 0, g::a_001e0f40, fr + 128);
    const uint64_t w2 = vu.hget(2);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139763cu);
    const uint32_t p6 = at<int32_t>(p5 + 376);
    const int32_t n7 = at<int16_t>(p6 + 4);
    int32_t n8 = at<int32_t>(p6);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w2);
            tick(8);
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x2{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x2, nd, 0x1397688u);
    r_f0 = x2;
    return n11;
}

// nico_execHorseCloth (0x1397bf0)
int32_t nico_execHorseCloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 496;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1397c34u);
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 1472, 0.0f, 0.03999999f, 0.049999997f, fr, xd);
    tick(8);
    iosMulRotMatrixXInt16(fr, fr, 2816, fr);
    const float x5 = vusub(0.0f, 1.0f);
    const float x6 = vumul(fin(at<float>(fr + 48)), x5);
    const float x7 = vumul(fin(at<float>(fr + 52)), x5);
    const float x8 = vumul(fin(at<float>(fr + 56)), x5);
    const float x9 = vusub(x4, x4);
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
    const float x10 = asfloat((uint32_t)w3);
    const float x11 = asfloat((uint32_t)(w3 >> 32));
    const float x12 = asfloat((uint32_t)w6);
    const float x13 = asfloat((uint32_t)(w6 >> 32));
    const float x14 = asfloat((uint32_t)w4);
    const float x15 = asfloat((uint32_t)(w4 >> 32));
    const float x16 = asfloat((uint32_t)w7);
    const float x17 = asfloat((uint32_t)(w7 >> 32));
    const float x18 = asfloat((uint32_t)w5);
    const float x19 = asfloat((uint32_t)(w5 >> 32));
    const float x20 = asfloat((uint32_t)w8);
    const float x21 = asfloat((uint32_t)(w8 >> 32));
    const float x22 = vuadd(vuadd(vuadd(vumul(fin(x13), x6), vumul(fin(x17), x7)), vumul(fin(x21), x8)), vumul(1.0f, x9));
    at<float>(fr + 64) = x10;
    at<float>(fr + 68) = x11;
    at<float>(fr + 72) = x12;
    at<float>(fr + 76) = x13;
    at<float>(fr + 80) = x14;
    at<float>(fr + 84) = x15;
    at<float>(fr + 88) = x16;
    at<float>(fr + 92) = x17;
    at<float>(fr + 96) = x18;
    at<float>(fr + 100) = x19;
    at<float>(fr + 104) = x20;
    at<float>(fr + 108) = x21;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x14), x7)), vumul(fin(x18), x8)), vumul(0.0f, x9));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x15), x7)), vumul(fin(x19), x8)), vumul(0.0f, x9));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x16), x7)), vumul(fin(x20), x8)), vumul(0.0f, x9));
    at<float>(fr + 124) = vuadd(vusub(x22, x22), 1.0f);
    at<float>(fr + 384) = 0.03999999f;
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    tick(8);
    iosTransMatrixF(fr + 128, n3 + 1408, 0.0f, -0.07999998f, 0.0f, fr, xd);
    tick(8);
    iosMulRotMatrixXInt16(fr + 128, fr + 128, 3840, fr);
    const float x23 = vusub(0.0f, 1.0f);
    const float x24 = vumul(fin(at<float>(fr + 176)), x23);
    const float x25 = vumul(fin(at<float>(fr + 180)), x23);
    const float x26 = vumul(fin(at<float>(fr + 184)), x23);
    const float x27 = vusub(x9, x9);
    q128 q4 = at<q128>(fr + 128);
    q128 q5 = at<q128>(fr + 144);
    q128 q6 = at<q128>(fr + 160);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w15 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w16 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w18 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x28 = asfloat((uint32_t)w12);
    const float x29 = asfloat((uint32_t)(w12 >> 32));
    const float x30 = asfloat((uint32_t)w15);
    const float x31 = asfloat((uint32_t)(w15 >> 32));
    const float x32 = asfloat((uint32_t)w13);
    const float x33 = asfloat((uint32_t)(w13 >> 32));
    const float x34 = asfloat((uint32_t)w16);
    const float x35 = asfloat((uint32_t)(w16 >> 32));
    const float x36 = asfloat((uint32_t)w14);
    const float x37 = asfloat((uint32_t)(w14 >> 32));
    const float x38 = asfloat((uint32_t)w17);
    const float x39 = asfloat((uint32_t)(w17 >> 32));
    const float x40 = vuadd(vuadd(vuadd(vumul(fin(x31), x24), vumul(fin(x35), x25)), vumul(fin(x39), x26)), vumul(1.0f, x27));
    at<float>(fr + 192) = x28;
    at<float>(fr + 196) = x29;
    at<float>(fr + 200) = x30;
    at<float>(fr + 204) = x31;
    at<float>(fr + 208) = x32;
    at<float>(fr + 212) = x33;
    at<float>(fr + 216) = x34;
    at<float>(fr + 220) = x35;
    at<float>(fr + 224) = x36;
    at<float>(fr + 228) = x37;
    at<float>(fr + 232) = x38;
    at<float>(fr + 236) = x39;
    at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x32), x25)), vumul(fin(x36), x26)), vumul(0.0f, x27));
    at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x33), x25)), vumul(fin(x37), x26)), vumul(0.0f, x27));
    at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x34), x25)), vumul(fin(x38), x26)), vumul(0.0f, x27));
    at<float>(fr + 252) = vuadd(vusub(x40, x40), 1.0f);
    at<float>(fr + 388) = 0.048399996f;
    const int32_t n4 = at<int32_t>(p1 + 344);
    vu.hset(8, w15);
    vu.hset(9, w16);
    vu.hset(10, w17);
    vu.hset(11, w18);
    vu.hset(12, w13);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w16);
    vu.hset(15, w18);
    tick(8);
    iosTransMatrixF(fr + 256, n4 + 64, 0.0f, 0.22999999f, 0.0f, fr, xd);
    tick(8);
    iosMulRotMatrixXInt16(fr + 256, fr + 256, -3072, fr);
    const float x41 = vusub(0.0f, 1.0f);
    const float x42 = vumul(fin(at<float>(fr + 304)), x41);
    const float x43 = vumul(fin(at<float>(fr + 308)), x41);
    const float x44 = vumul(fin(at<float>(fr + 312)), x41);
    float x45 = vusub(x27, x27);
    q128 q7 = at<q128>(fr + 256);
    q128 q8 = at<q128>(fr + 272);
    q128 q9 = at<q128>(fr + 288);
    const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w20 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w21 = (uint64_t)(uint32_t)q7.lo | q8.lo << 32;
    uint64_t w22 = q7.lo >> 32 | q8.lo >> 32 << 32;
    const uint64_t w23 = (uint64_t)(uint32_t)q7.hi | q8.hi << 32;
    uint64_t w24 = q7.hi >> 32 | q8.hi >> 32 << 32;
    uint64_t w25 = (uint64_t)(uint32_t)q9.lo | w19 << 32;
    uint64_t w26 = q9.lo >> 32 | w19 >> 32 << 32;
    uint64_t w27 = (uint64_t)(uint32_t)q9.hi | w20 << 32;
    uint64_t w28 = q9.hi >> 32 | w20 >> 32 << 32;
    const float x46 = asfloat((uint32_t)w21);
    const float x47 = asfloat((uint32_t)(w21 >> 32));
    const float x48 = asfloat((uint32_t)w25);
    const float x49 = asfloat((uint32_t)(w25 >> 32));
    const float x50 = asfloat((uint32_t)w22);
    const float x51 = asfloat((uint32_t)(w22 >> 32));
    const float x52 = asfloat((uint32_t)w26);
    const float x53 = asfloat((uint32_t)(w26 >> 32));
    const float x54 = asfloat((uint32_t)w23);
    const float x55 = asfloat((uint32_t)(w23 >> 32));
    const float x56 = asfloat((uint32_t)w27);
    const float x57 = asfloat((uint32_t)(w27 >> 32));
    const float x58 = vuadd(vuadd(vuadd(vumul(fin(x49), x42), vumul(fin(x53), x43)), vumul(fin(x57), x44)), vumul(1.0f, x45));
    at<float>(fr + 320) = x46;
    at<float>(fr + 324) = x47;
    at<float>(fr + 328) = x48;
    at<float>(fr + 332) = x49;
    at<float>(fr + 336) = x50;
    at<float>(fr + 340) = x51;
    at<float>(fr + 344) = x52;
    at<float>(fr + 348) = x53;
    at<float>(fr + 352) = x54;
    at<float>(fr + 356) = x55;
    at<float>(fr + 360) = x56;
    at<float>(fr + 364) = x57;
    at<float>(fr + 368) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x50), x43)), vumul(fin(x54), x44)), vumul(0.0f, x45));
    at<float>(fr + 372) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x51), x43)), vumul(fin(x55), x44)), vumul(0.0f, x45));
    at<float>(fr + 376) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x52), x43)), vumul(fin(x56), x44)), vumul(0.0f, x45));
    at<float>(fr + 380) = vuadd(vusub(x58, x58), 1.0f);
    at<float>(fr + 392) = 0.10889999f;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n5 = at<int16_t>(p2 + 4);
    int32_t n6 = at<int32_t>(p2);
    uint64_t w29{}, w30{};
    int32_t n7{};
    float x59{};
    if (n5 <= 0)
    {
        w29 = w26;
        w30 = w28;
        n7 = p2;
        x59 = 0.10889999f;
    }
    else
    {
        int32_t n8 = 0;
        w29 = w26;
        w30 = w28;
        for (;;)
        {
            tick(32);
            if (n8 >= 2)
            {
                vu.hset(8, w25);
                vu.hset(9, w26);
                vu.hset(10, w27);
                vu.hset(11, w28);
                vu.hset(12, w22);
                vu.hset(13, w24);
                vu.hset(14, w29);
                vu.hset(15, w30);
                vu.set(115, x45);
                slot::getClothDynamics(n6, p1, n2, g::a_013976b8, 0, x1, x2, fr, x59, nd, 0x1397ef0u);
                x45 = vu.get(115);
                w25 = vu.hget(8);
                w26 = vu.hget(9);
                w27 = vu.hget(10);
                w28 = vu.hget(11);
                w22 = vu.hget(12);
                w24 = vu.hget(13);
                w29 = vu.hget(14);
                w30 = vu.hget(15);
                n7 = (int32_t)(n8 + 1 < n5);
            }
            else
            {
                vu.hset(8, w25);
                vu.hset(9, w26);
                vu.hset(10, w27);
                vu.hset(11, w28);
                vu.hset(12, w22);
                vu.hset(13, w24);
                vu.hset(14, w29);
                vu.hset(15, w30);
                vu.set(115, x45);
                slot::getClothDynamics(n6, p1, n2, g::a_013978e8, fr, x1, x2, fr, x59, nd, 0x1397ec4u);
                x45 = vu.get(115);
                w25 = vu.hget(8);
                w26 = vu.hget(9);
                w27 = vu.hget(10);
                w28 = vu.hget(11);
                w22 = vu.hget(12);
                w24 = vu.hget(13);
                w29 = vu.hget(14);
                w30 = vu.hget(15);
                n7 = (int32_t)(n8 + 1 < n5);
            }
            if (n7 == 0)
                break;
            n8 += 1;
            n6 += 144;
        }
    }
    vu.hset(8, w25);
    vu.hset(9, w26);
    vu.hset(10, w27);
    vu.hset(11, w28);
    vu.hset(12, w22);
    vu.hset(13, w24);
    vu.hset(14, w29);
    vu.hset(15, w30);
    r_f0 = x59;
    return n7;
}

// gamecore_sub_01397F38 (0x1397f38)
int32_t gamecore_sub_01397F38(gptr<S7780> p1, gptr<S7781> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    const gptr<S9957> p3 = p1->p_0000;
    const gptr<S9958> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
    {
        vu.hset(2, w1);
        return n2;
    }
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const int32_t n7 = p2->i32_0120;
                if (n7 - 1 != -1)
                {
                    uint32_t p7 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p8 = n5 + 16;
                        const float x3 = fin(at<float>(p8));
                        const float x4 = fin(at<float>(p8 + 4));
                        const float x5 = fin(at<float>(p8 + 8));
                        const float x6 = fin(at<float>(p8 + 12));
                        const float x7 = at<float>(p7 + 68);
                        const float x8 = at<float>(p7 + 72);
                        const float x9 = at<float>(p7 + 76);
                        const float x10 = at<float>(p7 + 84);
                        const float x11 = at<float>(p7 + 88);
                        const float x12 = at<float>(p7 + 92);
                        const float x13 = at<float>(p7 + 100);
                        const float x14 = at<float>(p7 + 104);
                        const float x15 = at<float>(p7 + 108);
                        const float x16 = at<float>(p7 + 116);
                        const float x17 = at<float>(p7 + 120);
                        const float x18 = at<float>(p7 + 124);
                        const uint32_t p9 = fr;
                        at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 64)), x3), vumul(fin(at<float>(p7 + 80)), x4)), vumul(fin(at<float>(p7 + 96)), x5)), vumul(fin(at<float>(p7 + 112)), x6));
                        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
                        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
                        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
                        const float x19 = fin(at<float>(fr + 8));
                        if (fin(at<float>(p7 + 132)) < x19 && x19 < 0.0f)
                        {
                            const uint32_t p10 = fr;
                            const float x20 = fin(at<float>(p10));
                            const float x21 = fin(at<float>(p10 + 4));
                            const float x22 = vumul(x21, x21);
                            w1 = (uint64_t)(uint32_t)asint(at<float>(p10 + 8)) | sx64(asint(at<float>(p10 + 12))) << 32;
                            const float x23 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x20, x20), x22)) | 0)));
                            const float x24 = fin(at<float>(p7 + 128));
                            if (x23 < x24)
                            {
                                const float x25 = fsqrt(fdiv(x24, x23));
                                const uint32_t p11 = fr;
                                const float x26 = at<float>(p11 + 4);
                                const float x27 = at<float>(p11 + 8);
                                const float x28 = at<float>(p11 + 12);
                                const uint32_t p12 = fr;
                                at<float>(p12) = vumul(fin(at<float>(p11)), x25);
                                at<float>(p12 + 4) = vumul(fin(x26), x25);
                                at<float>(p12 + 8) = x27;
                                at<float>(p12 + 12) = x28;
                                const uint32_t p13 = fr;
                                const float x29 = fin(at<float>(p13));
                                const float x30 = fin(at<float>(p13 + 4));
                                const float x31 = fin(at<float>(p13 + 8));
                                const float x32 = fin(at<float>(p13 + 12));
                                const float x33 = at<float>(p7 + 4);
                                const float x34 = at<float>(p7 + 8);
                                const float x35 = at<float>(p7 + 12);
                                const float x36 = at<float>(p7 + 20);
                                const float x37 = at<float>(p7 + 24);
                                const float x38 = at<float>(p7 + 28);
                                const float x39 = at<float>(p7 + 36);
                                const float x40 = at<float>(p7 + 40);
                                const float x41 = at<float>(p7 + 44);
                                const float x42 = at<float>(p7 + 52);
                                const float x43 = at<float>(p7 + 56);
                                const float x44 = at<float>(p7 + 60);
                                const uint32_t p14 = n5 + 16;
                                at<float>(p14) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x29), vumul(fin(at<float>(p7 + 16)), x30)), vumul(fin(at<float>(p7 + 32)), x31)), vumul(fin(at<float>(p7 + 48)), x32));
                                at<float>(p14 + 4) = vuadd(vuadd(vuadd(vumul(fin(x33), x29), vumul(fin(x36), x30)), vumul(fin(x39), x31)), vumul(fin(x42), x32));
                                at<float>(p14 + 8) = vuadd(vuadd(vuadd(vumul(fin(x34), x29), vumul(fin(x37), x30)), vumul(fin(x40), x31)), vumul(fin(x43), x32));
                                at<float>(p14 + 12) = vuadd(vuadd(vuadd(vumul(fin(x35), x29), vumul(fin(x38), x30)), vumul(fin(x41), x31)), vumul(fin(x44), x32));
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p7 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p15 = n5 + 16;
                const float x45 = at<float>(p15 + 12);
                const float x46 = at<float>(n5 + 12);
                const float x47 = vusub(fin(at<float>(p15)), fin(at<float>(n5)));
                const float x48 = vusub(fin(at<float>(p15 + 4)), fin(at<float>(n5 + 4)));
                const float x49 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(n5 + 8)));
                const float x50 = vursqrt(1.0f, vuadd(vuadd(vumul(x47, x47), vumul(x48, x48)), vumul(x49, x49)));
                const uint32_t p16 = fr + 16;
                at<float>(p16) = x47;
                at<float>(p16 + 4) = x48;
                at<float>(p16 + 8) = x49;
                at<float>(p16 + 12) = vusub(fin(x45), fin(x46));
                if (x50 < x1)
                {
                    const float x51 = x2 * x50;
                    const float x52 = at<float>(n5 + 4);
                    const float x53 = at<float>(n5 + 8);
                    const float x54 = at<float>(n5 + 12);
                    const uint32_t p17 = fr + 16;
                    const float x55 = at<float>(p17 + 4);
                    const float x56 = at<float>(p17 + 8);
                    const uint32_t p18 = n5 + 16;
                    at<float>(p18) = vuadd(fin(at<float>(n5)), vumul(fin(at<float>(p17)), x51));
                    at<float>(p18 + 4) = vuadd(fin(x52), vumul(fin(x55), x51));
                    at<float>(p18 + 8) = vuadd(fin(x53), vumul(fin(x56), x51));
                    at<float>(p18 + 12) = x54;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x50);
                    break;
                }
                n5 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
        {
            n2 = n4;
            vu.hset(2, w1);
            return n2;
        }
        p6 += 24;
        n3 -= 1;
    }
}

// nico_execMinotaurC_Cloth (0x13980e8)
int32_t nico_execMinotaurC_Cloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139812cu);
    at<int32_t>(fr + 288) = 2;
    const float x5 = -0.0f;
    const float x6 = fin(at<float>(p1 + 144));
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344), x6 * x5, x6 * -1.0999999f, x6 * 3.0f, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr, fr, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr, fr, 0, fr);
    const float x7 = vusub(0.0f, 1.0f);
    const float x8 = vumul(fin(at<float>(fr + 48)), x7);
    const float x9 = vumul(fin(at<float>(fr + 52)), x7);
    const float x10 = vumul(fin(at<float>(fr + 56)), x7);
    const float x11 = vusub(x4, x4);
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
    const float x12 = asfloat((uint32_t)w3);
    const float x13 = asfloat((uint32_t)(w3 >> 32));
    const float x14 = asfloat((uint32_t)w6);
    const float x15 = asfloat((uint32_t)(w6 >> 32));
    const float x16 = asfloat((uint32_t)w4);
    const float x17 = asfloat((uint32_t)(w4 >> 32));
    const float x18 = asfloat((uint32_t)w7);
    const float x19 = asfloat((uint32_t)(w7 >> 32));
    const float x20 = asfloat((uint32_t)w5);
    const float x21 = asfloat((uint32_t)(w5 >> 32));
    const float x22 = asfloat((uint32_t)w8);
    const float x23 = asfloat((uint32_t)(w8 >> 32));
    const float x24 = vuadd(vuadd(vuadd(vumul(fin(x15), x8), vumul(fin(x19), x9)), vumul(fin(x23), x10)), vumul(1.0f, x11));
    at<float>(fr + 64) = x12;
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x15;
    at<float>(fr + 80) = x16;
    at<float>(fr + 84) = x17;
    at<float>(fr + 88) = x18;
    at<float>(fr + 92) = x19;
    at<float>(fr + 96) = x20;
    at<float>(fr + 100) = x21;
    at<float>(fr + 104) = x22;
    at<float>(fr + 108) = x23;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x11));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x11));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(0.0f, x11));
    at<float>(fr + 124) = vuadd(vusub(x24, x24), 1.0f);
    at<float>(fr + 132) = x6 * -5.0f;
    at<float>(fr + 128) = x6 * 36.0f * x6 * 0.25f;
    const float x25 = fin(at<float>(p1 + 144));
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    tick(8);
    iosTransMatrixF(fr + 144, n3 + 640, x25 * x5, x25 * -1.67f, x25 + x25, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr + 144, fr + 144, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr + 144, fr + 144, 3640, fr);
    const float x26 = vusub(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 192)), x26);
    const float x28 = vumul(fin(at<float>(fr + 196)), x26);
    const float x29 = vumul(fin(at<float>(fr + 200)), x26);
    float x30 = vusub(x11, x11);
    q128 q4 = at<q128>(fr + 144);
    q128 q5 = at<q128>(fr + 160);
    q128 q6 = at<q128>(fr + 176);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    uint64_t w15 = q4.hi >> 32 | q5.hi >> 32 << 32;
    uint64_t w16 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    uint64_t w17 = q6.lo >> 32 | w10 >> 32 << 32;
    uint64_t w18 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    uint64_t w19 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x31 = asfloat((uint32_t)w12);
    const float x32 = asfloat((uint32_t)(w12 >> 32));
    const float x33 = asfloat((uint32_t)w16);
    const float x34 = asfloat((uint32_t)(w16 >> 32));
    const float x35 = asfloat((uint32_t)w13);
    const float x36 = asfloat((uint32_t)(w13 >> 32));
    const float x37 = asfloat((uint32_t)w17);
    const float x38 = asfloat((uint32_t)(w17 >> 32));
    const float x39 = asfloat((uint32_t)w14);
    const float x40 = asfloat((uint32_t)(w14 >> 32));
    const float x41 = asfloat((uint32_t)w18);
    const float x42 = asfloat((uint32_t)(w18 >> 32));
    const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
    at<float>(fr + 208) = x31;
    at<float>(fr + 212) = x32;
    at<float>(fr + 216) = x33;
    at<float>(fr + 220) = x34;
    at<float>(fr + 224) = x35;
    at<float>(fr + 228) = x36;
    at<float>(fr + 232) = x37;
    at<float>(fr + 236) = x38;
    at<float>(fr + 240) = x39;
    at<float>(fr + 244) = x40;
    at<float>(fr + 248) = x41;
    at<float>(fr + 252) = x42;
    at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
    at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
    at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
    at<float>(fr + 268) = vuadd(vusub(x43, x43), 1.0f);
    at<float>(fr + 276) = x25 * -5.0f;
    float x44 = x25 * 49.0f * x25 * 0.25f;
    at<float>(fr + 272) = x44;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n4 = at<int16_t>(p2 + 4);
    uint32_t p3 = at<int32_t>(p2);
    uint64_t w20{}, w21{};
    int32_t n5{};
    if (n4 <= 0)
    {
        w20 = w17;
        w21 = w19;
        n5 = p2;
    }
    else
    {
        int32_t n6 = at<int32_t>(p3);
        uint64_t w22 = w17;
        uint64_t w23 = w19;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<int16_t>(n6);
            vu.hset(8, w16);
            vu.hset(9, w17);
            vu.hset(10, w18);
            vu.hset(11, w19);
            vu.hset(12, w13);
            vu.hset(13, w15);
            vu.hset(14, w22);
            vu.hset(15, w23);
            vu.set(115, x30);
            n5 = slot::getClothDynamics(p3, p1, n2, n7 != 0 ? (uint32_t)0 : g::a_01397f38, fr, x1, x2, fr, x44, nd, 0x1398370u);
            const float x45 = vu.get(115);
            const uint64_t w24 = vu.hget(8);
            const uint64_t w25 = vu.hget(9);
            const uint64_t w26 = vu.hget(10);
            const uint64_t w27 = vu.hget(11);
            const uint64_t w28 = vu.hget(12);
            const uint64_t w29 = vu.hget(13);
            w20 = vu.hget(14);
            w21 = vu.hget(15);
            if (n4 - 1 == 0)
            {
                w16 = w24;
                w17 = w25;
                w18 = w26;
                w19 = w27;
                w13 = w28;
                w15 = w29;
                break;
            }
            n6 = at<int32_t>(p3 + 144);
            p3 += 144;
            n4 -= 1;
            w16 = w24;
            w17 = w25;
            w18 = w26;
            w19 = w27;
            w13 = w28;
            w15 = w29;
            w22 = w20;
            w23 = w21;
            x30 = x45;
        }
    }
    vu.hset(8, w16);
    vu.hset(9, w17);
    vu.hset(10, w18);
    vu.hset(11, w19);
    vu.hset(12, w13);
    vu.hset(13, w15);
    vu.hset(14, w20);
    vu.hset(15, w21);
    r_f0 = x44;
    return n5;
}

// nico_execMinotaurA_Cloth (0x13983b0)
int32_t nico_execMinotaurA_Cloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13983f4u);
    at<int32_t>(fr + 288) = 2;
    const float x5 = -0.0f;
    const float x6 = fin(at<float>(p1 + 144));
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 576, x6 * x5, x6 * 0.0f, x6 + x6, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr, fr, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr, fr, 0, fr);
    const float x7 = vusub(0.0f, 1.0f);
    const float x8 = vumul(fin(at<float>(fr + 48)), x7);
    const float x9 = vumul(fin(at<float>(fr + 52)), x7);
    const float x10 = vumul(fin(at<float>(fr + 56)), x7);
    const float x11 = vusub(x4, x4);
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
    const float x12 = asfloat((uint32_t)w3);
    const float x13 = asfloat((uint32_t)(w3 >> 32));
    const float x14 = asfloat((uint32_t)w6);
    const float x15 = asfloat((uint32_t)(w6 >> 32));
    const float x16 = asfloat((uint32_t)w4);
    const float x17 = asfloat((uint32_t)(w4 >> 32));
    const float x18 = asfloat((uint32_t)w7);
    const float x19 = asfloat((uint32_t)(w7 >> 32));
    const float x20 = asfloat((uint32_t)w5);
    const float x21 = asfloat((uint32_t)(w5 >> 32));
    const float x22 = asfloat((uint32_t)w8);
    const float x23 = asfloat((uint32_t)(w8 >> 32));
    const float x24 = vuadd(vuadd(vuadd(vumul(fin(x15), x8), vumul(fin(x19), x9)), vumul(fin(x23), x10)), vumul(1.0f, x11));
    at<float>(fr + 64) = x12;
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x15;
    at<float>(fr + 80) = x16;
    at<float>(fr + 84) = x17;
    at<float>(fr + 88) = x18;
    at<float>(fr + 92) = x19;
    at<float>(fr + 96) = x20;
    at<float>(fr + 100) = x21;
    at<float>(fr + 104) = x22;
    at<float>(fr + 108) = x23;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x11));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x11));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(0.0f, x11));
    at<float>(fr + 124) = vuadd(vusub(x24, x24), 1.0f);
    at<float>(fr + 132) = x6 * -6.0f;
    at<float>(fr + 128) = x6 * 20.25f * x6 * 0.25f;
    const float x25 = fin(at<float>(p1 + 144));
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    tick(8);
    iosTransMatrixF(fr + 144, n3 + 640, x25 * x5, x25 * -0.59999996f, x25 * 1.8f, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr + 144, fr + 144, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr + 144, fr + 144, 3640, fr);
    const float x26 = vusub(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 192)), x26);
    const float x28 = vumul(fin(at<float>(fr + 196)), x26);
    const float x29 = vumul(fin(at<float>(fr + 200)), x26);
    float x30 = vusub(x11, x11);
    q128 q4 = at<q128>(fr + 144);
    q128 q5 = at<q128>(fr + 160);
    q128 q6 = at<q128>(fr + 176);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    uint64_t w15 = q4.hi >> 32 | q5.hi >> 32 << 32;
    uint64_t w16 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    uint64_t w17 = q6.lo >> 32 | w10 >> 32 << 32;
    uint64_t w18 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    uint64_t w19 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x31 = asfloat((uint32_t)w12);
    const float x32 = asfloat((uint32_t)(w12 >> 32));
    const float x33 = asfloat((uint32_t)w16);
    const float x34 = asfloat((uint32_t)(w16 >> 32));
    const float x35 = asfloat((uint32_t)w13);
    const float x36 = asfloat((uint32_t)(w13 >> 32));
    const float x37 = asfloat((uint32_t)w17);
    const float x38 = asfloat((uint32_t)(w17 >> 32));
    const float x39 = asfloat((uint32_t)w14);
    const float x40 = asfloat((uint32_t)(w14 >> 32));
    const float x41 = asfloat((uint32_t)w18);
    const float x42 = asfloat((uint32_t)(w18 >> 32));
    const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
    at<float>(fr + 208) = x31;
    at<float>(fr + 212) = x32;
    at<float>(fr + 216) = x33;
    at<float>(fr + 220) = x34;
    at<float>(fr + 224) = x35;
    at<float>(fr + 228) = x36;
    at<float>(fr + 232) = x37;
    at<float>(fr + 236) = x38;
    at<float>(fr + 240) = x39;
    at<float>(fr + 244) = x40;
    at<float>(fr + 248) = x41;
    at<float>(fr + 252) = x42;
    at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
    at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
    at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
    at<float>(fr + 268) = vuadd(vusub(x43, x43), 1.0f);
    at<float>(fr + 276) = x25 * -6.0f;
    float x44 = x25 * 31.359999f * x25 * 0.25f;
    at<float>(fr + 272) = x44;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n4 = at<int16_t>(p2 + 4);
    uint32_t p3 = at<int32_t>(p2);
    uint64_t w20{}, w21{};
    int32_t n5{};
    if (n4 <= 0)
    {
        w20 = w17;
        w21 = w19;
        n5 = p2;
    }
    else
    {
        int32_t n6 = at<int32_t>(p3);
        uint64_t w22 = w17;
        uint64_t w23 = w19;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<int16_t>(n6);
            vu.hset(8, w16);
            vu.hset(9, w17);
            vu.hset(10, w18);
            vu.hset(11, w19);
            vu.hset(12, w13);
            vu.hset(13, w15);
            vu.hset(14, w22);
            vu.hset(15, w23);
            vu.set(115, x30);
            n5 = slot::getClothDynamics(p3, p1, n2, n7 != 0 ? (uint32_t)0 : g::a_01397f38, fr, x1, x2, fr, x44, nd, 0x1398638u);
            const float x45 = vu.get(115);
            const uint64_t w24 = vu.hget(8);
            const uint64_t w25 = vu.hget(9);
            const uint64_t w26 = vu.hget(10);
            const uint64_t w27 = vu.hget(11);
            const uint64_t w28 = vu.hget(12);
            const uint64_t w29 = vu.hget(13);
            w20 = vu.hget(14);
            w21 = vu.hget(15);
            if (n4 - 1 == 0)
            {
                w16 = w24;
                w17 = w25;
                w18 = w26;
                w19 = w27;
                w13 = w28;
                w15 = w29;
                break;
            }
            n6 = at<int32_t>(p3 + 144);
            p3 += 144;
            n4 -= 1;
            w16 = w24;
            w17 = w25;
            w18 = w26;
            w19 = w27;
            w13 = w28;
            w15 = w29;
            w22 = w20;
            w23 = w21;
            x30 = x45;
        }
    }
    vu.hset(8, w16);
    vu.hset(9, w17);
    vu.hset(10, w18);
    vu.hset(11, w19);
    vu.hset(12, w13);
    vu.hset(13, w15);
    vu.hset(14, w20);
    vu.hset(15, w21);
    r_f0 = x44;
    return n5;
}

// gamecore_sub_01398678 (0x1398678)
int32_t gamecore_sub_01398678(gptr<S7782> p1, uint32_t p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    const gptr<S9959> p3 = p1->p_0000;
    const gptr<S9960> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
    {
        vu.hset(2, w1);
        return n2;
    }
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        const int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            uint32_t p7 = n5;
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const float x3 = at<float>(p7 + 28);
                const float x4 = at<float>(p7 + 12);
                const float x5 = vusub(fin(at<float>(p7 + 16)), fin(at<float>(p7)));
                const float x6 = vusub(fin(at<float>(p7 + 20)), fin(at<float>(p7 + 4)));
                const float x7 = vusub(fin(at<float>(p7 + 24)), fin(at<float>(p7 + 8)));
                const float x8 = vursqrt(1.0f, vuadd(vuadd(vumul(x5, x5), vumul(x6, x6)), vumul(x7, x7)));
                const uint32_t p8 = fr;
                at<float>(p8) = x5;
                at<float>(p8 + 4) = x6;
                at<float>(p8 + 8) = x7;
                at<float>(p8 + 12) = vusub(fin(x3), fin(x4));
                int32_t n7{};
                if (x8 >= x1)
                    n7 = at<int32_t>(p2 + 288);
                else
                {
                    const float x9 = x2 * x8;
                    const float x10 = at<float>(p7 + 4);
                    const float x11 = at<float>(p7 + 8);
                    const float x12 = at<float>(p7 + 12);
                    const uint32_t p9 = fr;
                    const float x13 = at<float>(p9 + 4);
                    const float x14 = at<float>(p9 + 8);
                    at<float>(p7 + 16) = vuadd(fin(at<float>(p7)), vumul(fin(at<float>(p9)), x9));
                    at<float>(p7 + 20) = vuadd(fin(x10), vumul(fin(x13), x9));
                    at<float>(p7 + 24) = vuadd(fin(x11), vumul(fin(x14), x9));
                    at<float>(p7 + 28) = x12;
                    n7 = at<int32_t>(p2 + 288);
                }
                if (n7 - 1 != -1)
                {
                    uint32_t p10 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p11 = p7 + 16;
                        const float x15 = fin(at<float>(p11));
                        const float x16 = fin(at<float>(p11 + 4));
                        const float x17 = fin(at<float>(p11 + 8));
                        const float x18 = fin(at<float>(p11 + 12));
                        const float x19 = at<float>(p10 + 68);
                        const float x20 = at<float>(p10 + 72);
                        const float x21 = at<float>(p10 + 76);
                        const float x22 = at<float>(p10 + 84);
                        const float x23 = at<float>(p10 + 88);
                        const float x24 = at<float>(p10 + 92);
                        const float x25 = at<float>(p10 + 100);
                        const float x26 = at<float>(p10 + 104);
                        const float x27 = at<float>(p10 + 108);
                        const float x28 = at<float>(p10 + 116);
                        const float x29 = at<float>(p10 + 120);
                        const float x30 = at<float>(p10 + 124);
                        const uint32_t p12 = fr + 16;
                        at<float>(p12) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 64)), x15), vumul(fin(at<float>(p10 + 80)), x16)), vumul(fin(at<float>(p10 + 96)), x17)), vumul(fin(at<float>(p10 + 112)), x18));
                        at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(fin(x19), x15), vumul(fin(x22), x16)), vumul(fin(x25), x17)), vumul(fin(x28), x18));
                        at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(fin(x20), x15), vumul(fin(x23), x16)), vumul(fin(x26), x17)), vumul(fin(x29), x18));
                        at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(fin(x21), x15), vumul(fin(x24), x16)), vumul(fin(x27), x17)), vumul(fin(x30), x18));
                        const float x31 = fin(at<float>(fr + 24));
                        if (fin(at<float>(p10 + 132)) < x31 && x31 < 0.0f)
                        {
                            const uint32_t p13 = fr + 16;
                            const float x32 = fin(at<float>(p13));
                            const float x33 = fin(at<float>(p13 + 4));
                            const float x34 = vumul(x33, x33);
                            w1 = (uint64_t)(uint32_t)asint(at<float>(p13 + 8)) | sx64(asint(at<float>(p13 + 12))) << 32;
                            const float x35 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x32, x32), x34)) | 0)));
                            const float x36 = fin(at<float>(p10 + 128));
                            if (x35 < x36)
                            {
                                const float x37 = fsqrt(fdiv(x36, x35));
                                const uint32_t p14 = fr + 16;
                                const float x38 = at<float>(p14 + 4);
                                const float x39 = at<float>(p14 + 8);
                                const float x40 = at<float>(p14 + 12);
                                const uint32_t p15 = fr + 16;
                                at<float>(p15) = vumul(fin(at<float>(p14)), x37);
                                at<float>(p15 + 4) = vumul(fin(x38), x37);
                                at<float>(p15 + 8) = x39;
                                at<float>(p15 + 12) = x40;
                                const uint32_t p16 = fr + 16;
                                const float x41 = fin(at<float>(p16));
                                const float x42 = fin(at<float>(p16 + 4));
                                const float x43 = fin(at<float>(p16 + 8));
                                const float x44 = fin(at<float>(p16 + 12));
                                const float x45 = at<float>(p10 + 4);
                                const float x46 = at<float>(p10 + 8);
                                const float x47 = at<float>(p10 + 12);
                                const float x48 = at<float>(p10 + 20);
                                const float x49 = at<float>(p10 + 24);
                                const float x50 = at<float>(p10 + 28);
                                const float x51 = at<float>(p10 + 36);
                                const float x52 = at<float>(p10 + 40);
                                const float x53 = at<float>(p10 + 44);
                                const float x54 = at<float>(p10 + 52);
                                const float x55 = at<float>(p10 + 56);
                                const float x56 = at<float>(p10 + 60);
                                const uint32_t p17 = p7 + 16;
                                at<float>(p17) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x41), vumul(fin(at<float>(p10 + 16)), x42)), vumul(fin(at<float>(p10 + 32)), x43)), vumul(fin(at<float>(p10 + 48)), x44));
                                at<float>(p17 + 4) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
                                at<float>(p17 + 8) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
                                at<float>(p17 + 12) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p10 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p18 = p7 + 16;
                const float x57 = at<float>(p18 + 12);
                const float x58 = at<float>(p7 + 12);
                const float x59 = vusub(fin(at<float>(p18)), fin(at<float>(p7)));
                const float x60 = vusub(fin(at<float>(p18 + 4)), fin(at<float>(p7 + 4)));
                const float x61 = vusub(fin(at<float>(p18 + 8)), fin(at<float>(p7 + 8)));
                const float x62 = vursqrt(1.0f, vuadd(vuadd(vumul(x59, x59), vumul(x60, x60)), vumul(x61, x61)));
                const uint32_t p19 = fr + 16;
                at<float>(p19) = x59;
                at<float>(p19 + 4) = x60;
                at<float>(p19 + 8) = x61;
                at<float>(p19 + 12) = vusub(fin(x57), fin(x58));
                if (x62 < x1)
                {
                    const float x63 = x2 * x62;
                    const float x64 = at<float>(p7 + 4);
                    const float x65 = at<float>(p7 + 8);
                    const float x66 = at<float>(p7 + 12);
                    const uint32_t p20 = fr + 16;
                    const float x67 = at<float>(p20 + 4);
                    const float x68 = at<float>(p20 + 8);
                    const uint32_t p21 = p7 + 16;
                    at<float>(p21) = vuadd(fin(at<float>(p7)), vumul(fin(at<float>(p20)), x63));
                    at<float>(p21 + 4) = vuadd(fin(x64), vumul(fin(x67), x63));
                    at<float>(p21 + 8) = vuadd(fin(x65), vumul(fin(x68), x63));
                    at<float>(p21 + 12) = x66;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x62);
                    break;
                }
                p7 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
        {
            n2 = n4;
            vu.hset(2, w1);
            return n2;
        }
        p6 += 24;
        n3 -= 1;
    }
}

// nico_execGuardACloth (0x1398888)
int32_t nico_execGuardACloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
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
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13988c8u);
    at<int32_t>(fr + 288) = -1;
    int32_t n3{};
    if (at<int32_t>(p1 + 292) == 0)
        n3 = at<int32_t>(fr + 288);
    else
    {
        const int32_t n4 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x13988e8u);
        if (n4 == 0)
            n3 = at<int32_t>(fr + 288);
        else
        {
            const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13988f8u);
            at<int32_t>(fr + 288) = 2;
            const float x5 = fin(at<float>(p2 + 144));
            tick(8);
            iosTransMatrixF(fr, at<int32_t>(p2 + 344) + 768, x5 * 0.14999999f, x5 * 0.088f, x5 * 0.036f, fr, xd);
            tick(8);
            iosMulRotMatrixYInt16(fr, fr, 16384, fr);
            tick(8);
            iosMulRotMatrixXInt16(fr, fr, 0, fr);
            const float x6 = vusub(0.0f, 1.0f);
            const float x7 = vumul(fin(at<float>(fr + 48)), x6);
            const float x8 = vumul(fin(at<float>(fr + 52)), x6);
            const float x9 = vumul(fin(at<float>(fr + 56)), x6);
            const float x10 = vusub(x4, x4);
            q128 q1 = at<q128>(fr);
            q128 q2 = at<q128>(fr + 16);
            q128 q3 = at<q128>(fr + 32);
            const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            const uint64_t w12 = q1.lo >> 32 | q2.lo >> 32 << 32;
            const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            const uint64_t w14 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
            const uint64_t w15 = q3.lo >> 32 | w9 >> 32 << 32;
            const uint64_t w16 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
            const uint64_t w17 = q3.hi >> 32 | w10 >> 32 << 32;
            const float x11 = asfloat((uint32_t)w11);
            const float x12 = asfloat((uint32_t)(w11 >> 32));
            const float x13 = asfloat((uint32_t)w14);
            const float x14 = asfloat((uint32_t)(w14 >> 32));
            const float x15 = asfloat((uint32_t)w12);
            const float x16 = asfloat((uint32_t)(w12 >> 32));
            const float x17 = asfloat((uint32_t)w15);
            const float x18 = asfloat((uint32_t)(w15 >> 32));
            const float x19 = asfloat((uint32_t)w13);
            const float x20 = asfloat((uint32_t)(w13 >> 32));
            const float x21 = asfloat((uint32_t)w16);
            const float x22 = asfloat((uint32_t)(w16 >> 32));
            const float x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x7), vumul(fin(x18), x8)), vumul(fin(x22), x9)), vumul(1.0f, x10));
            at<float>(fr + 64) = x11;
            at<float>(fr + 68) = x12;
            at<float>(fr + 72) = x13;
            at<float>(fr + 76) = x14;
            at<float>(fr + 80) = x15;
            at<float>(fr + 84) = x16;
            at<float>(fr + 88) = x17;
            at<float>(fr + 92) = x18;
            at<float>(fr + 96) = x19;
            at<float>(fr + 100) = x20;
            at<float>(fr + 104) = x21;
            at<float>(fr + 108) = x22;
            at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x15), x8)), vumul(fin(x19), x9)), vumul(0.0f, x10));
            at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x16), x8)), vumul(fin(x20), x9)), vumul(0.0f, x10));
            at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x17), x8)), vumul(fin(x21), x9)), vumul(0.0f, x10));
            at<float>(fr + 124) = vuadd(vusub(x23, x23), 1.0f);
            at<float>(fr + 132) = x5 * -0.29999998f;
            at<float>(fr + 128) = x5 * 0.08999999f * x5 * 0.25f;
            const float x24 = fin(at<float>(p2 + 144));
            const int32_t n5 = at<int32_t>(p2 + 344);
            const float x25 = x24 * 0.25f;
            vu.hset(8, w14);
            vu.hset(9, w15);
            vu.hset(10, w16);
            vu.hset(11, w17);
            vu.hset(12, w12);
            vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
            vu.hset(14, w15);
            vu.hset(15, w17);
            tick(8);
            iosTransMatrixF(fr + 144, n5 + 640, x25, x24 * 0.12f, x24 * -0.17999999f, fr, xd);
            tick(8);
            iosMulRotMatrixYInt16(fr + 144, fr + 144, 16384, fr);
            tick(8);
            iosMulRotMatrixXInt16(fr + 144, fr + 144, 0, fr);
            const float x26 = vusub(0.0f, 1.0f);
            const float x27 = vumul(fin(at<float>(fr + 192)), x26);
            const float x28 = vumul(fin(at<float>(fr + 196)), x26);
            const float x29 = vumul(fin(at<float>(fr + 200)), x26);
            x3 = vusub(x10, x10);
            q128 q4 = at<q128>(fr + 144);
            q128 q5 = at<q128>(fr + 160);
            q128 q6 = at<q128>(fr + 176);
            const uint64_t w18 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w20 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
            w5 = q4.lo >> 32 | q5.lo >> 32 << 32;
            const uint64_t w21 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
            w1 = (uint64_t)(uint32_t)q6.lo | w18 << 32;
            w2 = q6.lo >> 32 | w18 >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q6.hi | w19 << 32;
            w4 = q6.hi >> 32 | w19 >> 32 << 32;
            const float x30 = asfloat((uint32_t)w20);
            const float x31 = asfloat((uint32_t)(w20 >> 32));
            const float x32 = asfloat((uint32_t)w1);
            const float x33 = asfloat((uint32_t)(w1 >> 32));
            const float x34 = asfloat((uint32_t)w5);
            const float x35 = asfloat((uint32_t)(w5 >> 32));
            const float x36 = asfloat((uint32_t)w2);
            const float x37 = asfloat((uint32_t)(w2 >> 32));
            const float x38 = asfloat((uint32_t)w21);
            const float x39 = asfloat((uint32_t)(w21 >> 32));
            const float x40 = asfloat((uint32_t)w3);
            const float x41 = asfloat((uint32_t)(w3 >> 32));
            const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(1.0f, x3));
            at<float>(fr + 208) = x30;
            at<float>(fr + 212) = x31;
            at<float>(fr + 216) = x32;
            at<float>(fr + 220) = x33;
            at<float>(fr + 224) = x34;
            at<float>(fr + 228) = x35;
            at<float>(fr + 232) = x36;
            at<float>(fr + 236) = x37;
            at<float>(fr + 240) = x38;
            at<float>(fr + 244) = x39;
            at<float>(fr + 248) = x40;
            at<float>(fr + 252) = x41;
            at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x30), x27), vumul(fin(x34), x28)), vumul(fin(x38), x29)), vumul(0.0f, x3));
            at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x3));
            at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x3));
            at<float>(fr + 268) = vuadd(vusub(x42, x42), 1.0f);
            at<float>(fr + 276) = x24 * -0.5f;
            at<float>(fr + 272) = x25 * x24 * 0.25f;
            n3 = at<int32_t>(fr + 288);
            w6 = q4.hi >> 32 | q5.hi >> 32 << 32;
            w7 = w2;
            w8 = w4;
        }
    }
    if (n3 >= 0)
    {
        const uint32_t p3 = at<int32_t>(p1 + 376);
        int32_t n6 = at<int16_t>(p3 + 4);
        int32_t n7 = at<int32_t>(p3);
        if (n6 <= 0)
            n3 = p3;
        else
        {
            int32_t n8 = n7;
            uint64_t w22{}, w23{}, w24{}, w25{}, w26{}, w27{}, w28{}, w29{};
            for (;;)
            {
                tick(32);
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w7);
                vu.hset(15, w8);
                vu.set(115, x3);
                n3 = slot::getClothDynamics(n8, p1, n2, g::a_01398678, fr, x1, x2, fr, xd, nd, 0x1398b5cu);
                const float x43 = vu.get(115);
                w22 = vu.hget(8);
                w23 = vu.hget(9);
                w24 = vu.hget(10);
                w25 = vu.hget(11);
                w26 = vu.hget(12);
                w27 = vu.hget(13);
                w28 = vu.hget(14);
                w29 = vu.hget(15);
                if (n6 - 1 == 0)
                    break;
                n6 -= 1;
                w1 = w22;
                w2 = w23;
                w3 = w24;
                w4 = w25;
                w5 = w26;
                w6 = w27;
                w7 = w28;
                w8 = w29;
                x3 = x43;
                n8 = n7 + 144;
                n7 += 144;
            }
            w1 = w22;
            w2 = w23;
            w3 = w24;
            w4 = w25;
            w5 = w26;
            w6 = w27;
            w7 = w28;
            w8 = w29;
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
    return n3;
}

// nico_setHorseBridleType (0x1398b98)
int32_t nico_setHorseBridleType(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = n2 << 2;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1398bd4u);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n3 = at<int16_t>(p3 + 4);
    int32_t n4 = at<int32_t>(p3);
    if (n3 <= 0)
    {
        r_f0 = x1;
        return p2;
    }
    uint32_t p4 = p1 + g::a_01468910;
    int32_t n6 = at<uint8_t>(p1 + 21399824);
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        SetClothSingleFixedChainLeafFixNodeOffset(n4, n6);
        tick(8);
        x1 = SetClothWorkDispFlag(p3, n7, at<int8_t>(n7 + g::a_01468920), 0, 0, 0, 0, fr);
        const bool b1 = n7 + 1 < n3;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n4 += 144;
        n6 = at<uint8_t>(p4 + 1);
        p4 += 1;
        n7 += 1;
    }
}

// nico_setHorseBridleTerminalParentPoint (0x1398c48)
int32_t nico_setHorseBridleTerminalParentPoint(int32_t n1, int32_t n2, int32_t n3, gptr<S7783> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    q128 q1 = p1->q_0000;
    at<q128>(fr + 128) = q1;
    at<float>(fr + 128) = fin(x3) - x2;
    vu.hset(2, q1.hi);
    SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, fr + 128);
    at<float>(fr + 128) = fin(p1->f32_0000) + x2;
    SetGeometryPointerNodePosState(fr + 64, n2, n3, g::a_001e0f40, fr + 128);
    const uint64_t w1 = vu.hget(2);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398cecu);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n4 = at<int16_t>(p3 + 4);
    int32_t n5 = at<int32_t>(p3);
    if (n4 > 0)
    {
        int32_t n6 = 0;
        int32_t n7 = 0;
        for (;;)
        {
            vu.hset(2, w1);
            SetClothSingleFixedChainLeafFixGeometryPointer(n5, n7 == 0 ? fr + 64 : fr);
            if (n6 + 1 >= n4)
                break;
            n5 += 144;
            n7 = n6 + 1 & 1;
            n6 += 1;
        }
    }
    float x4{};
    const int32_t n8 = slot::ParentLayoutObj(n1, fr, fr, x4, nd, 0x1398d30u);
    r_f0 = x4;
    return n8;
}

// nico_setHorseBridleTerminalParentPointIndep (0x1398d60)
int32_t nico_setHorseBridleTerminalParentPointIndep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, n4);
    SetGeometryPointerNodePosState(fr + 64, n2, n5, g::a_001e0f40, n6);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398dd0u);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n7 = at<int16_t>(p2 + 4);
    int32_t n8 = at<int32_t>(p2);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x1{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x1, nd, 0x1398e18u);
    r_f0 = x1;
    return n11;
}

// nico_execHorseBriddle (0x1398e40)
int32_t nico_execHorseBriddle(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 256;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398e8cu);
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 64, 0.0f, 0.22999999f, 0.0f, fr, xd);
    tick(8);
    float x5 = iosMulRotMatrixXInt16(fr, fr, -2048, fr);
    const float x6 = vusub(0.0f, 1.0f);
    const float x7 = vumul(fin(at<float>(fr + 48)), x6);
    const float x8 = vumul(fin(at<float>(fr + 52)), x6);
    const float x9 = vumul(fin(at<float>(fr + 56)), x6);
    float x10 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    uint64_t w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    uint64_t w8 = q3.lo >> 32 | w1 >> 32 << 32;
    uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    uint64_t w10 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x11 = asfloat((uint32_t)w3);
    const float x12 = asfloat((uint32_t)(w3 >> 32));
    const float x13 = asfloat((uint32_t)w7);
    const float x14 = asfloat((uint32_t)(w7 >> 32));
    const float x15 = asfloat((uint32_t)w4);
    const float x16 = asfloat((uint32_t)(w4 >> 32));
    const float x17 = asfloat((uint32_t)w8);
    const float x18 = asfloat((uint32_t)(w8 >> 32));
    const float x19 = asfloat((uint32_t)w5);
    const float x20 = asfloat((uint32_t)(w5 >> 32));
    const float x21 = asfloat((uint32_t)w9);
    const float x22 = asfloat((uint32_t)(w9 >> 32));
    const float x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x7), vumul(fin(x18), x8)), vumul(fin(x22), x9)), vumul(1.0f, x10));
    at<float>(fr + 64) = x11;
    at<float>(fr + 68) = x12;
    at<float>(fr + 72) = x13;
    at<float>(fr + 76) = x14;
    at<float>(fr + 80) = x15;
    at<float>(fr + 84) = x16;
    at<float>(fr + 88) = x17;
    at<float>(fr + 92) = x18;
    at<float>(fr + 96) = x19;
    at<float>(fr + 100) = x20;
    at<float>(fr + 104) = x21;
    at<float>(fr + 108) = x22;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x15), x8)), vumul(fin(x19), x9)), vumul(0.0f, x10));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x16), x8)), vumul(fin(x20), x9)), vumul(0.0f, x10));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x17), x8)), vumul(fin(x21), x9)), vumul(0.0f, x10));
    at<float>(fr + 124) = vuadd(vusub(x23, x23), 1.0f);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n3 = at<int16_t>(p2 + 4);
    int32_t n4 = at<int32_t>(p2);
    uint64_t w11{}, w12{};
    int32_t n5{};
    if (n3 <= 0)
    {
        w11 = w8;
        w12 = w10;
        n5 = fr + 64;
    }
    else
    {
        n5 = 0;
        int32_t n6 = 0;
        w11 = w8;
        w12 = w10;
        for (;;)
        {
            tick(32);
            if (n5 != 0)
            {
                at<float>(fr + 128) = 0.01f;
                at<int32_t>(fr + 136) = 1;
            }
            else
            {
                at<float>(fr + 128) = -0.01f;
                at<int32_t>(fr + 136) = -1;
            }
            at<float>(fr + 132) = -0.59999996f;
            vu.hset(8, w7);
            vu.hset(9, w8);
            vu.hset(10, w9);
            vu.hset(11, w10);
            vu.hset(12, w4);
            vu.hset(13, w6);
            vu.hset(14, w11);
            vu.hset(15, w12);
            vu.set(115, x10);
            slot::getClothDynamics(n4, p1, n2, g::a_01397110, fr, x1, x2, fr, x5, nd, 0x1398fd0u);
            x10 = vu.get(115);
            w7 = vu.hget(8);
            w8 = vu.hget(9);
            w9 = vu.hget(10);
            w10 = vu.hget(11);
            w4 = vu.hget(12);
            w6 = vu.hget(13);
            w11 = vu.hget(14);
            w12 = vu.hget(15);
            n5 = n6 + 1 & 1;
            if (n6 + 1 >= n3)
                break;
            n6 += 1;
            n4 += 144;
        }
    }
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
    r_f0 = x5;
    return n5;
}

// nico_initHorseBriddle (0x1399020)
int32_t nico_initHorseBriddle(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = nico_resetHorseBridleTerminalParentPoint(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// st_nico_horseBridle (0x1399038)
void st_nico_horseBridle(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1399050u);
    const uint32_t p1 = slot::GetLayoutClass(n2, fr, xd, nd, 0x139905cu);
    tick(8);
    nico_setHorseBridleObjToHorseWork(at<int32_t>(p1 + 404), n2, fr);
    slot::isysJumpSubThread(g::a_01356588, n1, sp, xd, nd, 0x0u);
}

// drawbar (0x1399088)
int32_t drawbar(gptr<S7784> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    const uint64_t w1 = g::u64_01468940;
    at<uint64_t>(fr + 56) = g::u64_01468948;
    at<uint64_t>(fr + 48) = w1;
    lib::memset(fr + 64, 0, 16);
    const float x3 = p1->f32_0048;
    const float x4 = fin(x3);
    const float x5 = fin(p1->f32_0040);
    at<float>(fr + 76) = 0.29999998f;
    if (x4 < x5)
    {
        const float x6 = x5 - fin(p1->f32_0050) * fin(g::f32_014657d0) * 3e+01f;
        p1->f32_0040 = x6;
        if (x6 <= x4)
        {
            p1->f32_0040 = x3;
            p1->f32_0044 = x3;
            p1->i32_0050 = 0;
        }
    }
    const int32_t n1 = p1->i32_003c;
    at<float>(fr + 76) = fin(at<float>(fr + 76)) * x2;
    float x7{}, x8{};
    if (n1 != 0)
    {
        x7 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_000c), fin(p1->f32_0038));
        x8 = p1->f32_0008;
        if (x7 < 0.0f)
            x7 = 0.0f;
    }
    else
    {
        x8 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_0008), fin(p1->f32_0038));
        if (x8 < 0.0f)
            x8 = 0.0f;
        x7 = p1->f32_000c;
    }
    const float x9 = fin(x7);
    const float x10 = fin(x8);
    q128 q1 = p1->q_0020;
    at<q128>(fr) = q1;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * (x2 * 0.7f);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x19ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13991f0u);
    const float x11 = fin(p1->f32_0038);
    const float x12 = fdiv(fin(p1->f32_0044), x11);
    const float x13 = fdiv(fin(p1->f32_0040), x11);
    const float x14 = fdiv(fin(p1->f32_0048), x11);
    const float x15 = p1->f32_0024;
    const float x16 = p1->f32_0028;
    const float x17 = p1->f32_002c;
    const float x18 = p1->f32_0014;
    const float x19 = p1->f32_0018;
    const float x20 = p1->f32_001c;
    at<float>(fr + 32) = vusub(fin(p1->f32_0020), fin(p1->f32_0010));
    at<float>(fr + 36) = vusub(fin(x15), fin(x18));
    at<float>(fr + 40) = vusub(fin(x16), fin(x19));
    at<float>(fr + 44) = vusub(fin(x17), fin(x20));
    const float x21 = at<float>(fr + 36);
    const float x22 = at<float>(fr + 40);
    const float x23 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x14);
    at<float>(fr + 36) = vumul(fin(x21), x14);
    at<float>(fr + 40) = vumul(fin(x22), x14);
    at<float>(fr + 44) = vumul(fin(x23), x14);
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = p1->f32_0014;
    const float x28 = p1->f32_0018;
    const float x29 = p1->f32_001c;
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(p1->f32_0010));
    at<float>(fr + 36) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 40) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 44) = vuadd(fin(x26), fin(x29));
    q128 q2 = p1->q_0010;
    const float x30 = fin(p1->f32_0054);
    at<q128>(fr + 16) = q2;
    const float x31 = at<float>(fr + 20);
    const float x32 = at<float>(fr + 24);
    const float x33 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x30);
    at<float>(fr + 20) = vumul(fin(x31), x30);
    at<float>(fr + 24) = vumul(fin(x32), x30);
    at<float>(fr + 28) = x33;
    const float x34 = fin(p1->f32_0054);
    const float x35 = at<float>(fr + 36);
    const float x36 = at<float>(fr + 40);
    const float x37 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x34);
    at<float>(fr + 36) = vumul(fin(x35), x34);
    at<float>(fr + 40) = vumul(fin(x36), x34);
    at<float>(fr + 44) = x37;
    const float x38 = at<float>(fr + 44);
    at<float>(fr + 28) = fin(at<float>(fr + 28)) * x2;
    at<float>(fr + 44) = fin(x38) * x2;
    vu.hset(3, q2.hi);
    slot::glEnable(3, xd, nd, 0x13992c0u);
    glBegin(7, fr, xd);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr, xd);
        const float x39 = fin(p1->f32_000c);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x39 - x39 * x12 + 0.5f, fr, xd, nd, 0x13993b4u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x13993dcu);
        glBlendFunc(5, 1);
        const float x40 = fin(p1->f32_000c);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x40 - x40 * x13 + 0.5f, fr, xd, nd, 0x139940cu);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x1399434u);
    }
    else
    {
        glColor4fv(fr, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399308u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) * x12 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x139932cu);
        glBlendFunc(5, 1);
        slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399350u);
        slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) * x13 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x1399374u);
    }
    slot::glEnd(fr, xd, nd, 0x139943cu);
    glBegin(5, fr, xd);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 + 0.5f, fr, xd, nd, 0x1399520u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 + 0.5f, fr, xd, nd, 0x139954cu);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399570u);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399598u);
    }
    else
    {
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x1399480u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13994a0u);
        glColor4fv(fr + 16, xd);
        slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x13994c0u);
        glColor4fv(fr + 32, xd);
        slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr, xd, nd, 0x13994e4u);
    }
    slot::glEnd(fr, xd, nd, 0x13995a0u);
    glBegin(7, fr, xd);
    glColor4fv(fr + 64, xd);
    slot::glVertex2f(fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13995d0u);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x13995f4u);
    slot::glEnd(fr, xd, nd, 0x13995fcu);
    const float x41 = fin(p1->f32_0054);
    const float x42 = at<float>(fr + 52);
    const float x43 = at<float>(fr + 56);
    const float x44 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x41);
    at<float>(fr + 52) = vumul(fin(x42), x41);
    at<float>(fr + 56) = vumul(fin(x43), x41);
    at<float>(fr + 60) = x44;
    q128 q3 = at<q128>(fr + 48);
    at<q128>(fr) = q3;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * x2;
    vu.hset(2, q3.hi);
    glBegin(2, fr, xd);
    glColor4fv(fr, xd);
    slot::glVertex2f(p1->f32_0000, p1->f32_0004, fr, xd, nd, 0x1399648u);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008), p1->f32_0004, fr, xd, nd, 0x139965cu);
    slot::glVertex2f(fin(p1->f32_0000) + fin(p1->f32_0008), fin(p1->f32_0004) + fin(p1->f32_000c), fr, xd, nd, 0x1399678u);
    slot::glVertex2f(p1->f32_0000, fin(p1->f32_0004) + fin(p1->f32_000c), fr, xd, nd, 0x139968cu);
    slot::glVertex2f(p1->f32_0000, p1->f32_0004, fr, xd, nd, 0x1399698u);
    slot::glEnd(fr, xd, nd, 0x13996a0u);
    slot::glDisable(3, xd, nd, 0x13996a8u);
    float x45{};
    if (0.5f >= x2)
        x45 = p1->f32_0054;
    else
    {
        slot::glEnable(7, xd, nd, 0x13996bcu);
        glBegin(2, fr, xd);
        glColor4fv(fr, xd);
        if (p1->i32_003c != 0)
        {
            const float x46 = p1->f32_000c;
            slot::glVertex2f(fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(x46) - x9 + 0.5f, fr, xd, nd, 0x139972cu);
            slot::glVertex2f(fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(p1->f32_000c) - x9 - 0.5f, fr, xd, nd, 0x1399750u);
        }
        else
        {
            slot::glVertex2f(fin(p1->f32_0000) + x10, fin(p1->f32_0004) + 0.5f, fr, xd, nd, 0x13996ecu);
            slot::glVertex2f(fin(p1->f32_0000) + x10, fin(p1->f32_0004) + fin(p1->f32_000c) - 0.5f, fr, xd, nd, 0x1399708u);
        }
        slot::glEnd(fr, xd, nd, 0x1399758u);
        slot::glDisable(7, xd, nd, 0x1399760u);
        x45 = p1->f32_0054;
    }
    const float x47 = fin(x45);
    const float x48 = 1.0f >= x47 ? 1.0f : x47 * 0.97999996f;
    p1->f32_0054 = x48;
    const int32_t n2 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1399790u);
    const float x49 = fin(p1->f32_004c);
    float x50{};
    if (x49 == 0.0f)
    {
        x50 = 0.0f;
        r_f0 = x50;
        return n2;
    }
    x50 = x49 * -0.79999995f;
    p1->f32_004c = x50;
    r_f0 = x50;
    return n2;
}

// SpriteInitStatusClut (0x13997f0)
int32_t SpriteInitStatusClut(uint32_t n1)
{
    const int32_t n2 = texGetCSM1Idx(255);
    const int32_t n3 = at<uint8_t>((n2 << 2) + n1 + 3);
    const int32_t n4 = texGetCSM1Idx(0);
    const int32_t n5 = texGetCSM1Idx(0);
    const int32_t n6 = texGetCSM1Idx(0);
    const int32_t n7 = texGetCSM1Idx(0);
    const uint32_t p1 = (n7 << 2) + n1;
    at<int8_t>(p1 + 3) = 0;
    at<int8_t>((n6 << 2) + n1 + 2) = 0;
    at<int8_t>((n5 << 2) + n1 + 1) = 0;
    at<int8_t>((n4 << 2) + n1) = 0;
    if (n3 == 0)
        return p1;
    int32_t n9 = 1;
    for (;;)
    {
        const int32_t n10 = texGetCSM1Idx(n9);
        const int32_t n11 = texGetCSM1Idx(252);
        const int32_t n12 = texGetCSM1Idx(253);
        const int32_t n13 = texGetCSM1Idx(252);
        const int32_t n14 = at<uint8_t>((n13 << 2) + n1);
        const int32_t n15 = at<uint8_t>((n12 << 2) + n1);
        if (n3 == 0)
            trap(0x13998e0u);
        at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1) + idiv((n15 - n14) * n9, n3);
        const int32_t n16 = texGetCSM1Idx(n9);
        const int32_t n17 = texGetCSM1Idx(252);
        const int32_t n18 = texGetCSM1Idx(253);
        const int32_t n19 = texGetCSM1Idx(252);
        const int32_t n20 = at<uint8_t>((n19 << 2) + n1 + 1);
        const int32_t n21 = at<uint8_t>((n18 << 2) + n1 + 1);
        if (n3 == 0)
            trap(0x1399958u);
        at<int8_t>((n16 << 2) + n1 + 1) = at<uint8_t>((n17 << 2) + n1 + 1) + idiv((n21 - n20) * n9, n3);
        const int32_t n22 = texGetCSM1Idx(n9);
        const int32_t n23 = texGetCSM1Idx(252);
        const int32_t n24 = texGetCSM1Idx(253);
        const int32_t n25 = texGetCSM1Idx(252);
        const int32_t n26 = at<uint8_t>((n25 << 2) + n1 + 2);
        const int32_t n27 = at<uint8_t>((n24 << 2) + n1 + 2);
        if (n3 == 0)
            trap(0x13999d0u);
        at<int8_t>((n22 << 2) + n1 + 2) = at<uint8_t>((n23 << 2) + n1 + 2) + idiv((n27 - n26) * n9, n3);
        const int32_t n28 = texGetCSM1Idx(n9);
        const int32_t n29 = texGetCSM1Idx(252);
        const int32_t n30 = texGetCSM1Idx(253);
        const int32_t n31 = texGetCSM1Idx(252);
        const int32_t n32 = at<uint8_t>((n31 << 2) + n1 + 3);
        const int32_t n33 = at<uint8_t>((n30 << 2) + n1 + 3);
        if (n3 == 0)
            trap(0x1399a48u);
        const int32_t n8 = at<uint8_t>((n29 << 2) + n1 + 3) + idiv((n33 - n32) * n9, n3);
        at<int8_t>((n28 << 2) + n1 + 3) = n8;
        if (n3 < n9 + 1)
            return n8;
        n9 += 1;
    }
}

// SpriteSetStatusClut (0x1399aa0)
int32_t SpriteSetStatusClut(uint32_t n1, gptr<S3315> p1, int32_t n2)
{
    const int32_t n3 = texGetCSM1Idx(255);
    float x1 = p1->f32_0008;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    const int32_t n4 = at<uint8_t>((n3 << 2) + n1 + 3);
    int32_t n5{};
    if (x4 >= x2)
        n5 = n2 + 1;
    else
    {
        x1 = x2 - 0.01f;
        p1->f32_0008 = x1;
        if (x1 > x4)
            n5 = n2 + 1;
        else
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x5 = fin(x1);
    if (x5 < x4)
    {
        x1 = x5 + 0.01f;
        p1->f32_0008 = x1;
        if (x4 <= x1)
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x6 = (float)n4;
    const int32_t n6 = toint(fin(x1) * x6 + 1.5f);
    const int32_t n7 = toint(x4 * x6 + 1.5f);
    int32_t n8{};
    if (n4 < n6)
        n8 = (int32_t)(n7 < n6);
    else
    {
        int32_t n9 = n6;
        for (;;)
        {
            const int32_t n10 = texGetCSM1Idx(n9);
            const int32_t n11 = texGetCSM1Idx(254);
            at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1);
            const int32_t n12 = texGetCSM1Idx(n9);
            const int32_t n13 = texGetCSM1Idx(254);
            at<int8_t>((n12 << 2) + n1 + 1) = at<uint8_t>((n13 << 2) + n1 + 1);
            const int32_t n14 = texGetCSM1Idx(n9);
            const int32_t n15 = texGetCSM1Idx(254);
            at<int8_t>((n14 << 2) + n1 + 2) = at<uint8_t>((n15 << 2) + n1 + 2);
            const int32_t n16 = texGetCSM1Idx(n9);
            const int32_t n17 = texGetCSM1Idx(254);
            at<int8_t>((n16 << 2) + n1 + 3) = at<uint8_t>((n17 << 2) + n1 + 3);
            if (n4 < n9 + 1)
                break;
            n9 += 1;
        }
        n8 = (int32_t)(n7 < n6);
    }
    if (n8 != 0)
    {
        int32_t n18 = n7;
        for (;;)
        {
            const int32_t n19 = texGetCSM1Idx(n18);
            const int32_t n20 = texGetCSM1Idx(252);
            const int32_t n21 = texGetCSM1Idx(253);
            const int32_t n22 = texGetCSM1Idx(252);
            const int32_t n23 = at<uint8_t>((n22 << 2) + n1);
            const int32_t n24 = at<uint8_t>((n21 << 2) + n1);
            const int32_t n25 = at<uint8_t>((n20 << 2) + n1);
            if (n4 == 0)
                trap(0x1399cd0u);
            at<int8_t>((n19 << 2) + n1) = n25 + idiv((n24 - n23) * n18, n4) >> 1;
            const int32_t n26 = texGetCSM1Idx(n18);
            const int32_t n27 = texGetCSM1Idx(252);
            const int32_t n28 = texGetCSM1Idx(253);
            const int32_t n29 = texGetCSM1Idx(252);
            const int32_t n30 = at<uint8_t>((n29 << 2) + n1 + 1);
            const int32_t n31 = at<uint8_t>((n28 << 2) + n1 + 1);
            const int32_t n32 = at<uint8_t>((n27 << 2) + n1 + 1);
            if (n4 == 0)
                trap(0x1399d4cu);
            at<int8_t>((n26 << 2) + n1 + 1) = n32 + idiv((n31 - n30) * n18, n4) >> 1;
            const int32_t n33 = texGetCSM1Idx(n18);
            const int32_t n34 = texGetCSM1Idx(252);
            const int32_t n35 = texGetCSM1Idx(253);
            const int32_t n36 = texGetCSM1Idx(252);
            const int32_t n37 = at<uint8_t>((n36 << 2) + n1 + 2);
            const int32_t n38 = at<uint8_t>((n35 << 2) + n1 + 2);
            const int32_t n39 = at<uint8_t>((n34 << 2) + n1 + 2);
            if (n4 == 0)
                trap(0x1399dc8u);
            at<int8_t>((n33 << 2) + n1 + 2) = n39 + idiv((n38 - n37) * n18, n4) >> 1;
            const int32_t n40 = texGetCSM1Idx(n18);
            const int32_t n41 = texGetCSM1Idx(252);
            const int32_t n42 = texGetCSM1Idx(253);
            const int32_t n43 = texGetCSM1Idx(252);
            const int32_t n44 = at<uint8_t>((n43 << 2) + n1 + 3);
            const int32_t n45 = at<uint8_t>((n42 << 2) + n1 + 3);
            if (n4 == 0)
                trap(0x1399e2cu);
            at<int8_t>((n40 << 2) + n1 + 3) = at<uint8_t>((n41 << 2) + n1 + 3) + idiv((n45 - n44) * n18, n4);
            if (n18 + 1 >= n6)
                break;
            n18 += 1;
        }
    }
    if (1 >= n7)
        return n5;
    int32_t n46 = 1;
    for (;;)
    {
        const int32_t n47 = texGetCSM1Idx(n46);
        const int32_t n48 = texGetCSM1Idx(252);
        const int32_t n49 = texGetCSM1Idx(253);
        const int32_t n50 = texGetCSM1Idx(252);
        const int32_t n51 = at<uint8_t>((n50 << 2) + n1);
        const int32_t n52 = at<uint8_t>((n49 << 2) + n1);
        if (n4 == 0)
            trap(0x1399ec0u);
        at<int8_t>((n47 << 2) + n1) = at<uint8_t>((n48 << 2) + n1) + idiv((n52 - n51) * n46, n4);
        const int32_t n53 = texGetCSM1Idx(n46);
        const int32_t n54 = texGetCSM1Idx(252);
        const int32_t n55 = texGetCSM1Idx(253);
        const int32_t n56 = texGetCSM1Idx(252);
        const int32_t n57 = at<uint8_t>((n56 << 2) + n1 + 1);
        const int32_t n58 = at<uint8_t>((n55 << 2) + n1 + 1);
        if (n4 == 0)
            trap(0x1399f38u);
        at<int8_t>((n53 << 2) + n1 + 1) = at<uint8_t>((n54 << 2) + n1 + 1) + idiv((n58 - n57) * n46, n4);
        const int32_t n59 = texGetCSM1Idx(n46);
        const int32_t n60 = texGetCSM1Idx(252);
        const int32_t n61 = texGetCSM1Idx(253);
        const int32_t n62 = texGetCSM1Idx(252);
        const int32_t n63 = at<uint8_t>((n62 << 2) + n1 + 2);
        const int32_t n64 = at<uint8_t>((n61 << 2) + n1 + 2);
        if (n4 == 0)
            trap(0x1399fb0u);
        at<int8_t>((n59 << 2) + n1 + 2) = at<uint8_t>((n60 << 2) + n1 + 2) + idiv((n64 - n63) * n46, n4);
        const int32_t n65 = texGetCSM1Idx(n46);
        const int32_t n66 = texGetCSM1Idx(252);
        const int32_t n67 = texGetCSM1Idx(253);
        const int32_t n68 = texGetCSM1Idx(252);
        const int32_t n69 = at<uint8_t>((n68 << 2) + n1 + 3);
        const int32_t n70 = at<uint8_t>((n67 << 2) + n1 + 3);
        if (n4 == 0)
            trap(0x139a028u);
        at<int8_t>((n65 << 2) + n1 + 3) = at<uint8_t>((n66 << 2) + n1 + 3) + idiv((n70 - n69) * n46, n4);
        if (n46 + 1 >= n7)
            break;
        n46 += 1;
    }
    return n5;
}

}

#ifndef NB_UNITTEST // the function table's entries
void a7ad::gamecore_sub_0138C1F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c1f0u); e.si(2, nb::gamecore_sub_0138C1F0(e.i(4))); }
void gamecore_sub_0138C1F0_0x138c1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138C1F0(m, c, r); }
void lift_d1::gamecore_sub_0138C218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c218u); nb::gamecore_sub_0138C218(e.i(4)); }
void gamecore_sub_0138C218_0x138c218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138C218(m, c, r); }
void lift_d1::gamecore_sub_0138C388(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c388u); nb::gamecore_sub_0138C388(e.i(4), e.i(29)); }
void gamecore_sub_0138C388_0x138c388(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138C388(m, c, r); }
void lift_d1::gamecore_sub_0138C5C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c5c0u); nb::gamecore_sub_0138C5C0(e.i(4), e.i(29)); }
void gamecore_sub_0138C5C0_0x138c5c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138C5C0(m, c, r); }
void lift_d1::gamecore_sub_0138C868(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138c868u); e.sf(0, nb::gamecore_sub_0138C868(e.i(4), e.i(29))); }
void gamecore_sub_0138C868_0x138c868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138C868(m, c, r); }
void a7ad::gamecore_sub_0138CB48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138cb48u); e.sf(0, nb::gamecore_sub_0138CB48(e.i(4), e.i(5), e.f(0))); }
void gamecore_sub_0138CB48_0x138cb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138CB48(m, c, r); }
void lift_d1::gamecore_sub_0138CCD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ccd8u); e.sf(0, nb::gamecore_sub_0138CCD8(e.i(4), e.i(5))); }
void gamecore_sub_0138CCD8_0x138ccd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138CCD8(m, c, r); }
void gamecore_sub_0138CE88_0x138ce88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ce88u); nb::gamecore_sub_0138CE88(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::fallenLeafInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138d128u); float r1; e.si(2, nb::fallenLeafInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void fallenLeafInit_0x138d128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fallenLeafInit(m, c, r); }
void lift_d1::gamecore_sub_0138D480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138d480u); float r1; e.sl(2, nb::gamecore_sub_0138D480(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0138D480_0x138d480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138D480(m, c, r); }
void lift_d1::gamecore_sub_0138D910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138d910u); e.sf(0, nb::gamecore_sub_0138D910(e.i(4), e.i(5), e.i(8), e.f(0), e.i(29))); }
void gamecore_sub_0138D910_0x138d910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138D910(m, c, r); }
void lift_d1::fallenLeafMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138dbf8u); float r1; e.sl(2, nb::fallenLeafMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void fallenLeafMain_0x138dbf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::fallenLeafMain(m, c, r); }
void lift_d1::gamecore_sub_0138DF00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138df00u); e.sf(0, nb::gamecore_sub_0138DF00(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0138DF00_0x138df00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138DF00(m, c, r); }
void lift_d1::gamecore_sub_0138E1B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138e1b8u); nb::gamecore_sub_0138E1B8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0138E1B8_0x138e1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138E1B8(m, c, r); }
void lift_d1::gamecore_sub_0138E3C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138e3c8u); float r1; e.si(2, nb::gamecore_sub_0138E3C8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0138E3C8_0x138e3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138E3C8(m, c, r); }
void lift_d1::arrowWaterInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138e558u); float r1; e.si(2, nb::arrowWaterInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void arrowWaterInit_0x138e558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowWaterInit(m, c, r); }
void lift_d1::arrowWaterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138e768u); float r1; e.si(2, nb::arrowWaterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void arrowWaterMain_0x138e768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::arrowWaterMain(m, c, r); }
void lift_d1::getFallenLeafSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ea10u); e.si(2, nb::getFallenLeafSize(e.i(4))); }
void getFallenLeafSize_0x138ea10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getFallenLeafSize(m, c, r); }
void lift_d1::EnableArrowWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138eab0u); nb::EnableArrowWater(e.i(4)); }
void EnableArrowWater_0x138eab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EnableArrowWater(m, c, r); }
void lift_d1::EndArrowWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138eaf8u); nb::EndArrowWater(e.i(4)); }
void EndArrowWater_0x138eaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EndArrowWater(m, c, r); }
void lift_d1::getArrowWaterSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138eb48u); e.si(2, nb::getArrowWaterSize(e.i(4))); }
void getArrowWaterSize_0x138eb48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getArrowWaterSize(m, c, r); }
void doit_game_camera_model_0x138ebb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ebb8u); nb::doit_game_camera_model(e.i(29)); }
void lift_d1::gameover(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ec98u); float r1; e.si(2, nb::gameover(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gameover_0x138ec98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gameover(m, c, r); }
void lift_d1::gamecore_sub_0138F138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f138u); e.si(2, nb::gamecore_sub_0138F138(e.i(2), e.i(6), e.i(7))); }
void gamecore_sub_0138F138_0x138f138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0138F138(m, c, r); }
void a6ad::gamecore_sub_0138F180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f180u); e.si(2, nb::gamecore_sub_0138F180(e.i(2), e.i(6), e.i(7))); }
void gamecore_sub_0138F180_0x138f180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138F180(m, c, r); }
void guardDamageMain_0x138f1c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f1c0u); nb::guardDamageMain(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0138F3B0_0x138f3b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f3b0u); nb::gamecore_sub_0138F3B0(e.i(4), e.i(29)); }
void gamecore_sub_0138F5B0_0x138f5b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f5b0u); nb::gamecore_sub_0138F5B0(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_0138F730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f730u); e.si(2, nb::gamecore_sub_0138F730(e.i(4), e.i(29))); }
void gamecore_sub_0138F730_0x138f730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_0138F730(m, c, r); }
void nico_guardCStart_0x138f750(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f750u); nb::nico_guardCStart(e.i(29)); }
void nico_guardEStart_0x138f810(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f810u); nb::nico_guardEStart(e.i(29)); }
void a6ad::SCRGuardSwordPickup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f8d0u); e.si(2, nb::SCRGuardSwordPickup(e.i(4))); }
void SCRGuardSwordPickup_0x138f8d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardSwordPickup(m, c, r); }
void a6ad::SCRGuardSwordPickupEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f8f0u); e.si(2, nb::SCRGuardSwordPickupEnd(e.i(4))); }
void SCRGuardSwordPickupEnd_0x138f8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardSwordPickupEnd(m, c, r); }
void gamecore_sub_0138F910_0x138f910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f910u); e.si(2, nb::gamecore_sub_0138F910(e.i(4), e.i(29))); }
void a6ad::gamecore_sub_0138F978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f978u); e.si(2, nb::gamecore_sub_0138F978()); }
void gamecore_sub_0138F978_0x138f978(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0138F978(m, c, r); }
void guardMainCommon_0x138f990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138f990u); nb::guardMainCommon(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29)); }
void nico_guardAStart_0x138ff40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x138ff40u); nb::nico_guardAStart(e.i(29)); }
void gamecore_sub_013900F8_0x13900f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13900f8u); nb::gamecore_sub_013900F8(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_01390218(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390218u); e.si(2, nb::gamecore_sub_01390218(e.i(4), e.i(29))); }
void gamecore_sub_01390218_0x1390218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01390218(m, c, r); }
void gamecore_sub_01390238_0x1390238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390238u); nb::gamecore_sub_01390238(e.i(4), e.i(29)); }
void a7ad::gamecore_sub_01390380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390380u); e.si(2, nb::gamecore_sub_01390380(e.i(4), e.i(29))); }
void gamecore_sub_01390380_0x1390380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01390380(m, c, r); }
void nico_guardBStart_0x13903a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13903a0u); nb::nico_guardBStart(e.i(29)); }
void nico_guardDStart_0x1390478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390478u); nb::nico_guardDStart(e.i(29)); }
void a6ad::SCRGuardArrowShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390550u); e.si(2, nb::SCRGuardArrowShoot(e.i(4))); }
void SCRGuardArrowShoot_0x1390550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRGuardArrowShoot(m, c, r); }
void gamecore_sub_01390570_0x1390570(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390570u); nb::gamecore_sub_01390570(e.i(4), e.i(29)); }
void gamecore_sub_01390690_0x1390690(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390690u); e.si(2, nb::gamecore_sub_01390690(e.i(4), e.i(29))); }
void r1_alert_0x1390738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390738u); float r1; e.si(2, nb::r1_alert(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void checkpoint_alert_0x1390898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390898u); float r1; e.si(2, nb::checkpoint_alert(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void home_test_anim_0x13909e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13909e8u); nb::home_test_anim(e.i(29)); }
void st_malloc_test_0x1390a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a10u); nb::st_malloc_test(e.i(29)); }
void home_sound_0x1390a48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a48u); e.si(2, nb::home_sound(e.i(29))); }
void gamecore_sub_01390A90_0x1390a90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a90u); nb::gamecore_sub_01390A90(e.i(4), e.i(29)); }
void lift_d1::nico_horseRStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390f48u); nb::nico_horseRStart(e.i(29)); }
void nico_horseRStart_0x1390f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_horseRStart(m, c, r); }
void lift_d1::SCRFuncHorseBossCircumferenceMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1391138u); e.si(2, nb::SCRFuncHorseBossCircumferenceMain(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncHorseBossCircumferenceMain_0x1391138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseBossCircumferenceMain(m, c, r); }
void lift_d1::SCRFuncHorseEscapeFromBossMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1391498u); float r1; e.sl(2, nb::SCRFuncHorseEscapeFromBossMain(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncHorseEscapeFromBossMain_0x1391498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseEscapeFromBossMain(m, c, r); }
void lift_d1::nico_horseBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13917d8u); float r1; e.si(2, nb::nico_horseBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_horseBodyExpression_0x13917d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_horseBodyExpression(m, c, r); }
void lift_d1::gamecore_sub_01394150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1394150u); float r1; e.si(2, nb::gamecore_sub_01394150(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01394150_0x1394150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01394150(m, c, r); }
void lift_d1::gamecore_sub_01394580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1394580u); float r1; e.si(2, nb::gamecore_sub_01394580(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01394580_0x1394580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01394580(m, c, r); }
void lift_d1::SCRFuncHorseStandRundmSendkey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395418u); e.sl(2, nb::SCRFuncHorseStandRundmSendkey(e.i(4), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncHorseStandRundmSendkey_0x1395418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseStandRundmSendkey(m, c, r); }
void lift_d1::gamecore_sub_01395BC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395bc8u); float r1; e.si(2, nb::gamecore_sub_01395BC8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01395BC8_0x1395bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01395BC8(m, c, r); }
void lift_d1::nico_hydeHorseByNearClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395dc0u); e.si(2, nb::nico_hydeHorseByNearClip(e.i(4), e.l(5), e.i(29))); }
void nico_hydeHorseByNearClip_0x1395dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_hydeHorseByNearClip(m, c, r); }
void lift_d1::setHorseAIStopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e00u); nb::setHorseAIStopFlag(e.i(4)); }
void setHorseAIStopFlag_0x1395e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseAIStopFlag(m, c, r); }
void lift_d1::getHorseStandByMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e10u); e.si(2, nb::getHorseStandByMode()); }
void getHorseStandByMode_0x1395e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseStandByMode(m, c, r); }
void lift_d1::gamecore_sub_01395E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e20u); nb::gamecore_sub_01395E20(e.i(4), e.i(29)); }
void gamecore_sub_01395E20_0x1395e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01395E20(m, c, r); }
void gamecore_sub_01395EF0_0x1395ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395ef0u); e.si(2, nb::gamecore_sub_01395EF0(e.i(4), e.i(5), e.i(29))); }
void lift_d1::nico_blankHorseStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396048u); nb::nico_blankHorseStart(e.i(29)); }
void nico_blankHorseStart_0x1396048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_blankHorseStart(m, c, r); }
void lift_d1::SCRConditionHorseRiddenOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396118u); e.si(2, nb::SCRConditionHorseRiddenOn(e.i(4))); }
void SCRConditionHorseRiddenOn_0x1396118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseRiddenOn(m, c, r); }
void lift_d1::SCRFuncHorseInterestInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396148u); e.si(2, nb::SCRFuncHorseInterestInit(e.i(4), e.i(29))); }
void SCRFuncHorseInterestInit_0x1396148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseInterestInit(m, c, r); }
void lift_d1::SCRConditionHorseInterestExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961b8u); e.si(2, nb::SCRConditionHorseInterestExec(e.i(4), e.i(29))); }
void SCRConditionHorseInterestExec_0x13961b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseInterestExec(m, c, r); }
void a7ad::SCRConditionHorseCalled(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961d8u); e.si(2, nb::SCRConditionHorseCalled(e.i(4), e.i(29))); }
void SCRConditionHorseCalled_0x13961d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseCalled(m, c, r); }
void lift_d1::getHorseInterpSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961f8u); e.sf(0, nb::getHorseInterpSpeed(e.i(4), e.i(29))); }
void getHorseInterpSpeed_0x13961f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseInterpSpeed(m, c, r); }
void lift_d1::setHorseSemiAutomaticCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396218u); nb::setHorseSemiAutomaticCtrl(e.i(4), e.i(5), e.i(29)); }
void setHorseSemiAutomaticCtrl_0x1396218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseSemiAutomaticCtrl(m, c, r); }
void lift_d1::SCRFuncHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396268u); e.sl(2, nb::SCRFuncHorseForceScriptKey(e.i(4), e.i(29))); }
void SCRFuncHorseForceScriptKey_0x1396268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseForceScriptKey(m, c, r); }
void a7ad::SCRFuncHorseAdvertisFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396300u); e.si(2, nb::SCRFuncHorseAdvertisFlag(e.i(4), e.i(5), e.i(29))); }
void SCRFuncHorseAdvertisFlag_0x1396300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseAdvertisFlag(m, c, r); }
void lift_d1::SCRFuncHorseStandByFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396328u); e.si(2, nb::SCRFuncHorseStandByFlag(e.i(5))); }
void SCRFuncHorseStandByFlag_0x1396328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseStandByFlag(m, c, r); }
void lift_d1::SCRConditionOverHorseLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396338u); float r1; e.si(2, nb::SCRConditionOverHorseLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverHorseLife_0x1396338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverHorseLife(m, c, r); }
void lift_d1::SCRConditionPlayerNippingHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396370u); e.si(2, nb::SCRConditionPlayerNippingHorseAndWall(e.i(4), e.i(29))); }
void SCRConditionPlayerNippingHorseAndWall_0x1396370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerNippingHorseAndWall(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396398u); e.si(2, nb::SCRFuncHorseEscapeCounterInit(e.i(4), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeCounterInit_0x1396398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterInit(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13963c0u); float r1; e.si(2, nb::SCRFuncHorseEscapeCounterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncHorseEscapeCounterMain_0x13963c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterMain(m, c, r); }
void a7ad::SCRConditionHorseEscapeCounterChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396400u); float r1; e.si(2, nb::SCRConditionHorseEscapeCounterChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseEscapeCounterChack_0x1396400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseEscapeCounterChack(m, c, r); }
void lift_d1::SCRConditionHorseNeighPermission(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396438u); float r1; e.si(2, nb::SCRConditionHorseNeighPermission(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseNeighPermission_0x1396438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseNeighPermission(m, c, r); }
void lift_d1::SRCConditionHorseBossChackAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396498u); float r1; e.si(2, nb::SRCConditionHorseBossChackAll(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseBossChackAll_0x1396498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseBossChackAll(m, c, r); }
void lift_d1::SRCFuncHorseAngleFromPlayerToHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13964c0u); float r1; e.si(2, nb::SRCFuncHorseAngleFromPlayerToHorse(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SRCFuncHorseAngleFromPlayerToHorse_0x13964c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCFuncHorseAngleFromPlayerToHorse(m, c, r); }
void lift_d1::SRCConditionHorseAngleFromPlayerToHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396688u); float r1; e.si(2, nb::SRCConditionHorseAngleFromPlayerToHorse(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseAngleFromPlayerToHorse_0x1396688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseAngleFromPlayerToHorse(m, c, r); }
void lift_d1::SRCFuncHorseRayHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396708u); float r1; e.sl(2, nb::SRCFuncHorseRayHitColAttr(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void SRCFuncHorseRayHitColAttr_0x1396708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCFuncHorseRayHitColAttr(m, c, r); }
void lift_d1::SRCConditionHorseHitColAttrChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968b0u); e.si(2, nb::SRCConditionHorseHitColAttrChack(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SRCConditionHorseHitColAttrChack_0x13968b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColAttrChack(m, c, r); }
void lift_d1::SRCConditionHorseHitColChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968f8u); e.si(2, nb::SRCConditionHorseHitColChack(e.i(4), e.i(29))); }
void SRCConditionHorseHitColChack_0x13968f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColChack(m, c, r); }
void a7ad::setHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396920u); e.sl(2, nb::setHorseForceScriptKey(e.i(4), e.i(5), e.i(29))); }
void setHorseForceScriptKey_0x1396920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setHorseForceScriptKey(m, c, r); }
void SCRFuncFromHorceToPlayerSendKey_0x1396968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396968u); e.sl(2, nb::SCRFuncFromHorceToPlayerSendKey(e.i(4), e.i(29))); }
void lift_d1::SCRFuncSetPlayerAttainForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396a68u); e.si(2, nb::SCRFuncSetPlayerAttainForHorse(e.i(4), e.i(5), e.l(7), e.l(8), e.i(29))); }
void SCRFuncSetPlayerAttainForHorse_0x1396a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetPlayerAttainForHorse(m, c, r); }
void lift_d1::SCRFuncHorseEscapeFromBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396bd0u); e.si(2, nb::SCRFuncHorseEscapeFromBoss(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeFromBoss_0x1396bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseEscapeFromBoss(m, c, r); }
void lift_d1::SCRFuncHorseBossDetectStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396cb8u); e.si(2, nb::SCRFuncHorseBossDetectStop(e.i(4), e.i(29))); }
void SCRFuncHorseBossDetectStop_0x1396cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseBossDetectStop(m, c, r); }
void SCRFuncConditionStillnessTimerSet_0x1396d30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396d30u); e.si(2, nb::SCRFuncConditionStillnessTimerSet(e.i(4), e.i(10), e.i(11), e.f(12), e.i(29))); }
void lift_d1::SCRConditionHorseForceStandby(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396dc8u); e.si(2, nb::SCRConditionHorseForceStandby()); }
void SCRConditionHorseForceStandby_0x1396dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseForceStandby(m, c, r); }
void a6ad::SCRHorseUnLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e00u); e.si(2, nb::SCRHorseUnLoad(e.i(4))); }
void SCRHorseUnLoad_0x1396e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHorseUnLoad(m, c, r); }
void lift_d1::nico_setHorseBridleObjToHorseWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e20u); nb::nico_setHorseBridleObjToHorseWork(e.i(4), e.i(5), e.i(29)); }
void nico_setHorseBridleObjToHorseWork_0x1396e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleObjToHorseWork(m, c, r); }
void nico_setHorseRidingStatusForHorse_0x1396e48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e48u); float r1; e.si(2, nb::nico_setHorseRidingStatusForHorse(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_setHorseRidingStatusForHorseIndep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396ed0u); float r1; e.si(2, nb::nico_setHorseRidingStatusForHorseIndep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseRidingStatusForHorseIndep_0x1396ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseRidingStatusForHorseIndep(m, c, r); }
void lift_d1::nico_resetHorseRidingStatusForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396f68u); float r1; e.si(2, nb::nico_resetHorseRidingStatusForHorse(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_resetHorseRidingStatusForHorse_0x1396f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetHorseRidingStatusForHorse(m, c, r); }
void nico_setHorseBridleDoubleShort_0x1396fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fa0u); float r1; e.si(2, nb::nico_setHorseBridleDoubleShort(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleLeftLong_0x1396fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fe0u); float r1; e.si(2, nb::nico_setHorseBridleLeftLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleRightLong_0x1397020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397020u); float r1; e.si(2, nb::nico_setHorseBridleRightLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleDoubleLong_0x1397060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397060u); float r1; e.si(2, nb::nico_setHorseBridleDoubleLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013970F8_0x13970f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13970f8u); e.si(2, nb::gamecore_sub_013970F8(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::nico_resetHorseBridleTerminalParentPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397528u); float r1; e.si(2, nb::nico_resetHorseBridleTerminalParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_resetHorseBridleTerminalParentPoint_0x1397528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetHorseBridleTerminalParentPoint(m, c, r); }
void lift_d1::nico_execHorseCloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397bf0u); float r1; e.si(2, nb::nico_execHorseCloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execHorseCloth_0x1397bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execHorseCloth(m, c, r); }
void lift_d1::gamecore_sub_01397F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397f38u); e.si(2, nb::gamecore_sub_01397F38(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01397F38_0x1397f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01397F38(m, c, r); }
void lift_d1::nico_execMinotaurC_Cloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13980e8u); float r1; e.si(2, nb::nico_execMinotaurC_Cloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execMinotaurC_Cloth_0x13980e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execMinotaurC_Cloth(m, c, r); }
void lift_d1::nico_execMinotaurA_Cloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13983b0u); float r1; e.si(2, nb::nico_execMinotaurA_Cloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execMinotaurA_Cloth_0x13983b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execMinotaurA_Cloth(m, c, r); }
void a6ad::gamecore_sub_01398678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398678u); e.si(2, nb::gamecore_sub_01398678(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01398678_0x1398678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01398678(m, c, r); }
void nico_execGuardACloth_0x1398888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398888u); e.si(2, nb::nico_execGuardACloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void nico_setHorseBridleType_0x1398b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398b98u); float r1; e.si(2, nb::nico_setHorseBridleType(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPoint_0x1398c48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398c48u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_setHorseBridleTerminalParentPointIndep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398d60u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPointIndep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPointIndep_0x1398d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleTerminalParentPointIndep(m, c, r); }
void nico_execHorseBriddle_0x1398e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398e40u); float r1; e.si(2, nb::nico_execHorseBriddle(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_initHorseBriddle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399020u); float r1; e.si(2, nb::nico_initHorseBriddle(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_initHorseBriddle_0x1399020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_initHorseBriddle(m, c, r); }
void lift_d1::st_nico_horseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399038u); nb::st_nico_horseBridle(e.i(4), e.i(29)); }
void st_nico_horseBridle_0x1399038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_nico_horseBridle(m, c, r); }
void drawbar_0x1399088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399088u); float r1; e.si(2, nb::drawbar(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SpriteInitStatusClut_0x13997f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13997f0u); e.si(2, nb::SpriteInitStatusClut(e.i(4))); }
void SpriteSetStatusClut_0x1399aa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399aa0u); e.si(2, nb::SpriteSetStatusClut(e.i(4), e.i(5), e.i(6))); }
#endif
