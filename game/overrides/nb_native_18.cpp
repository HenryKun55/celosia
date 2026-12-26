// nb_native_18.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
        const int32_t n9 = slot::_isysCreateObj__pc00(n1, 26, 128, 128, g::a_010f74e0, 16, fr, xd, nd, 0x10f5c88u);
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
    const int32_t n2 = slot::isysAddGroupWithLinkParam(p1, n1 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f7884u);
    _isysDeleteGroup(n2, p1, n1 + 1320, 0, sp);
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
    const int32_t n4 = slot::isysAddGroupWithLinkParam(p1, n1 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f8bc0u);
    _isysDeleteGroup(n4, p1, n1 + 1308, 0, fr + 32);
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
uint32_t CreateLightObj(int32_t n1, int32_t n2, gptr<S1114> p1, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n5 = GetLayoutObjWorkSize(p1);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 19, 544, n2 + n5, g::a_010f9480, 16, n3, n4, fr, x2, nd, 0x10f9380u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    if (p2 != 0)
    {
        float xd{};
        slot::InitLayoutObj(p2, p1, fr, xd, nd, 0x10f9398u);
        const uint32_t p3 = at<uint8_t>(p2 + 8) != 19 ? (uint32_t)0 : p2 + 32;
        at<int32_t>(p3 + 448) = p1->p_007c;
        q128 q1 = p1->q_0080;
        at<q128>(p3 + 464) = q1;
        q128 q2 = p1->q_0090;
        at<q128>(p3 + 480) = q2;
        x2 = p1->f32_00a0;
        at<float>(p3 + 496) = x2;
        at<float>(p3 + 500) = p1->f32_00a4;
        w1 = q1.hi;
        w2 = q2.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x2;
    return p2;
}

// CreateAmbientLightObj (0x10f9410)
uint32_t CreateAmbientLightObj(int32_t n1, int32_t n2, gptr<S4606> p1, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 20, 40, n2, g::a_010f9528, 16, n3, n4, fr, x2, nd, 0x10f943cu);
    if (p2 == 0)
    {
        r_f0 = x2;
        return p2;
    }
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 20 ? (uint32_t)0 : p2 + 28;
    at<int32_t>(p3) = p1->i32_0000;
    at<int32_t>(p3 + 4) = p1->i32_0004;
    at<int32_t>(p3 + 8) = p1->i32_0008;
    r_f0 = x2;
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
    uint32_t nd{};
    float xd{};
    slot::InitLayoutObj(p1, p2, fr, xd, nd, 0x10f94b4u);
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
                n25 = CreateScriptAnimationSequence(fr, x1, fr, xd);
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
            slot::isysRequestDeleteObj__pff00000000fe0(n12, fr, xd, nd, 0x10f9958u);
            n13 = slot::isysGroupForNext(n11, xd, nd, 0x10f9964u);
            if (n13 == 0)
                break;
            n12 = at<int32_t>(n13);
            n11 = n13;
        }
    }
    if (n12 != 0)
        slot::isysGroupForExit__pfc0(n12, 0, fr, xd, nd, 0x10f9984u);
    slot::isysDeleteGroupAllObj__pfe0(n10, fr, x4, nd, 0x10f998cu);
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
    initScriptObj(p1, p2, slot::freg(0), fr);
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
    float x1{};
    const int32_t n4 = slot::_isysCreateObj(n1, 29, 192, n2 + n3 + 51, g::a_010f9c08, 16, 0, 0, fr, x1, nd, 0x10f9b0cu);
    if (n4 == 0)
        return n4;
    tick(8);
    isysInitISYSLetterObj(n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr);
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
    flushScriptObjImmediate(n1, slot::freg(0), fr, xd);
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
            slot::isysRequestDeleteObj__pff00000000fe0(n3, fr, xd, nd, 0x10f9bc0u);
            const int32_t n4 = slot::isysGroupForNext(n2, xd, nd, 0x10f9bccu);
            if (n4 == 0)
                break;
            n3 = at<int32_t>(n4);
            n2 = n4;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit__pfc0(n3, 0, fr, xd, nd, 0x10f9be8u);
    float x1{};
    const int32_t n5 = slot::isysDeleteGroupAllObj__pfe0(n1 + 184, fr + 32, x1, nd, 0x0u);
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
    int32_t n5{}, n6{}, n7{}, n8{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n22{}, n25{}, n26{}, n27{};
    uint32_t p5{}, n9{}, n10{}, nd{}, p6{}, n13{}, p7{}, p8{}, n19{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n21{}, p19{}, p20{}, n23{}, n24{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, n28{}, n29{}, p32{}, p33{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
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
    x4 = p1->f32_000c;
    n12 = at<int32_t>(sp + 16);
    x5 = p1->f32_0008;
    at<int32_t>(fr + 112) = n8;
    n13 = n8 - ((n11 << 4) + 16);
    GetMotionNS_RootInfo(fr + 32, fr + 48, p5, n12, x5, x4, x1, n13);
    slot::getMotionFloatFrame(n13, p5, n6, p1->f32_0008, n13, xd, nd, 0x10f9df0u);
    x6 = vu.get(39);
    w2 = vu.hget(2);
    w3 = vu.hget(3);
    slot::resourceRot(n13, fr + 32, fr + 48, p2->i32_0034, 0, n13, xd, nd, 0x10f9e10u);
    x7 = at<float>(fr + 36);
    x8 = at<float>(fr + 40);
    p7 = fr;
    x9 = at<float>(p7 + 4);
    x10 = at<float>(p7 + 8);
    x11 = vx::sub(at<float>(fr + 44), at<float>(p7 + 12));
    at<float>(fr + 16) = vx::sub(at<float>(fr + 32), at<float>(p7));
    at<float>(fr + 20) = vx::sub(x7, x9);
    at<float>(fr + 24) = vx::sub(x8, x10);
    at<float>(fr + 28) = x11;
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
    if (!xlt(x3, 1.0f))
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
            x12 = at<float>(p8 + 4);
            x13 = at<float>(p8 + 8);
            x14 = at<float>(p8 + 12);
            x15 = p4->f32_0004;
            x16 = p4->f32_0008;
            x17 = vx::sub(1.0f, x3);
            p4->f32_0000 = vx::add(vx::mul(at<float>(p8), x3), vx::mul(p4->f32_0000, x17));
            p4->f32_0004 = vx::add(vx::mul(x12, x3), vx::mul(x15, x17));
            p4->f32_0008 = vx::add(vx::mul(x13, x3), vx::mul(x16, x17));
            p4->f32_000c = x14;
            at<q128>(fr + 16) = p4->q_0000;
            if (n6 <= 0)
            {
                x11 = asfloat((uint32_t)(w1 >> 32));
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
                x18 = vx::mul(at<float>(p9 + 4), at<float>(p11 + 4));
                at<float>(fr + 116) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(at<float>(p9), at<float>(p11)), x18), vx::mul(at<float>(p9 + 8), at<float>(p11 + 8))), vx::mul(at<float>(p9 + 12), at<float>(p11 + 12)))) | 0));
                if (at<int32_t>(fr + 116) < 0)
                {
                    p12 = fr + 64;
                    x19 = at<float>(p12 + 4);
                    x20 = at<float>(p12 + 8);
                    x21 = at<float>(p12 + 12);
                    x22 = asfloat((uint32_t)-1082130432);
                    p13 = fr + 64;
                    at<float>(p13) = vx::mul(at<float>(p12), x22);
                    at<float>(p13 + 4) = vx::mul(x19, x22);
                    at<float>(p13 + 8) = vx::mul(x20, x22);
                    at<float>(p13 + 12) = vx::mul(x21, x22);
                }
                p14 = p9;
                x23 = at<float>(p14 + 4);
                x24 = at<float>(p14 + 8);
                p15 = fr + 64;
                x25 = at<float>(p15 + 4);
                x26 = at<float>(p15 + 8);
                x27 = vx::sub(1.0f, x3);
                x6 = vx::add(vx::mul(at<float>(p14 + 12), x3), vx::mul(at<float>(p15 + 12), x27));
                p16 = p10;
                at<float>(p16) = vx::add(vx::mul(at<float>(p14), x3), vx::mul(at<float>(p15), x27));
                at<float>(p16 + 4) = vx::add(vx::mul(x23, x3), vx::mul(x25, x27));
                at<float>(p16 + 8) = vx::add(vx::mul(x24, x3), vx::mul(x26, x27));
                at<float>(p16 + 12) = x6;
                p17 = p10;
                x28 = at<float>(p17);
                x29 = at<float>(p17 + 4);
                x30 = at<float>(p17 + 8);
                x31 = at<float>(p17 + 12);
                x32 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x28, x28), vx::mul(x29, x29)), vx::mul(x30, x30)), vx::mul(x31, x31)));
                p18 = p10;
                at<float>(p18) = vx::mul(x28, x32);
                at<float>(p18 + 4) = vx::mul(x29, x32);
                at<float>(p18 + 8) = vx::mul(x30, x32);
                at<float>(p18 + 12) = vx::mul(x31, x32);
                at<q128>(p9) = at<q128>(p10);
                if (n18 + 1 >= n6)
                    break;
                n18 += 1;
            }
            x11 = asfloat((uint32_t)(w1 >> 32));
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
    if (!xlt(x2, 1.0f))
        w6 = q4.hi;
    else
    {
        x33 = p4->f32_0004;
        x34 = p4->f32_0008;
        x35 = p4->f32_000c;
        p20 = fr + 16;
        at<float>(p20) = vx::mul(p4->f32_0000, x2);
        at<float>(p20 + 4) = vx::mul(x33, x2);
        at<float>(p20 + 8) = vx::mul(x34, x2);
        at<float>(p20 + 12) = x35;
        x36 = at<float>(p19 + 4);
        x37 = at<float>(p19 + 8);
        x38 = at<float>(p19 + 12);
        at<float>(fr + 48) = vx::mul(at<float>(p19), x2);
        at<float>(fr + 52) = vx::mul(x36, x2);
        at<float>(fr + 56) = vx::mul(x37, x2);
        at<float>(fr + 60) = x38;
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
                x39 = vx::mul(at<float>(p21 + 4), at<float>(p22 + 4));
                x40 = vx::mul(at<float>(p21 + 8), at<float>(p22 + 8));
                x41 = vx::mul(at<float>(p21 + 12), at<float>(p22 + 12));
                at<float>(fr + 120) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(at<float>(p21), at<float>(p22)), x39), x40), x41)) | 0));
                if (at<int32_t>(fr + 120) < 0)
                {
                    p23 = fr + 64;
                    x42 = at<float>(p23 + 4);
                    x43 = at<float>(p23 + 8);
                    x44 = at<float>(p23 + 12);
                    x45 = asfloat((uint32_t)-1082130432);
                    p24 = fr + 64;
                    at<float>(p24) = vx::mul(at<float>(p23), x45);
                    at<float>(p24 + 4) = vx::mul(x42, x45);
                    at<float>(p24 + 8) = vx::mul(x43, x45);
                    at<float>(p24 + 12) = vx::mul(x44, x45);
                }
                p25 = p21;
                x46 = at<float>(p25 + 4);
                x47 = at<float>(p25 + 8);
                p26 = fr + 64;
                x48 = at<float>(p26 + 4);
                x49 = at<float>(p26 + 8);
                x50 = vx::sub(1.0f, x2);
                x6 = vx::add(vx::mul(at<float>(p25 + 12), x2), vx::mul(at<float>(p26 + 12), x50));
                p27 = n25;
                at<float>(p27) = vx::add(vx::mul(at<float>(p25), x2), vx::mul(at<float>(p26), x50));
                at<float>(p27 + 4) = vx::add(vx::mul(x46, x2), vx::mul(x48, x50));
                at<float>(p27 + 8) = vx::add(vx::mul(x47, x2), vx::mul(x49, x50));
                at<float>(p27 + 12) = x6;
                p28 = n25;
                x51 = at<float>(p28);
                x52 = at<float>(p28 + 4);
                x53 = at<float>(p28 + 8);
                x54 = at<float>(p28 + 12);
                x55 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x51, x51), vx::mul(x52, x52)), vx::mul(x53, x53)), vx::mul(x54, x54)));
                p29 = n25;
                at<float>(p29) = vx::mul(x51, x55);
                at<float>(p29 + 4) = vx::mul(x52, x55);
                at<float>(p29 + 8) = vx::mul(x53, x55);
                at<float>(p29 + 12) = vx::mul(x54, x55);
                if (n22 + 1 >= n6)
                {
                    x11 = asfloat((uint32_t)(w1 >> 32));
                    w6 = (uint64_t)(uint32_t)asint(x40) | sx64(asint(x41)) << 32;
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
        x56 = at<float>(p30 + 4);
        x57 = at<float>(p30 + 8);
        x58 = at<float>(p30 + 12);
        p31 = fr + 16;
        x59 = at<float>(p31 + 4);
        x60 = at<float>(p31 + 8);
        at<float>(p30) = vx::add(at<float>(p30), at<float>(p31));
        at<float>(p30 + 4) = vx::add(x56, x59);
        at<float>(p30 + 8) = vx::add(x57, x60);
        at<float>(p30 + 12) = x58;
        n26 = at<int32_t>(fr + 84);
    }
    if (n26 != 0)
    {
        x61 = at<float>(n26 + 4);
        x62 = at<float>(n26 + 8);
        x63 = at<float>(n26 + 12);
        x64 = at<float>(fr + 52);
        x65 = at<float>(fr + 56);
        at<float>(n26) = vx::add(at<float>(n26), at<float>(fr + 48));
        at<float>(n26 + 4) = vx::add(x61, x64);
        at<float>(n26 + 8) = vx::add(x62, x65);
        at<float>(n26 + 12) = x63;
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
            x66 = at<float>(p33);
            x67 = at<float>(p33 + 4);
            x68 = at<float>(p33 + 8);
            x69 = at<float>(p33 + 12);
            x70 = at<float>(p32);
            x71 = at<float>(p32 + 4);
            x72 = at<float>(p32 + 8);
            x73 = at<float>(p32 + 12);
            at<float>(p33) = vx::add(vx::add(vx::mul(x70, x69), vx::mul(x66, x73)), vx::sub(vx::mul(x71, x68), vx::mul(x67, x72)));
            at<float>(p33 + 4) = vx::add(vx::add(vx::mul(x71, x69), vx::mul(x67, x73)), vx::sub(vx::mul(x72, x66), vx::mul(x68, x70)));
            at<float>(p33 + 8) = vx::add(vx::add(vx::mul(x72, x69), vx::mul(x68, x73)), vx::sub(vx::mul(x70, x67), vx::mul(x66, x71)));
            at<float>(p33 + 12) = vx::sub(vx::mul(x69, x73), vx::add(vx::add(vx::mul(x66, x70), vx::mul(x67, x71)), vx::mul(x68, x72)));
            if (n27 + 1 >= n6)
                break;
            n27 += 1;
            n28 = at<int32_t>(fr + 88);
        }
    }
    vu.set(31, x11);
    vu.set(39, x6);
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
    const int32_t n1 = (int16_t)toint(fdiv(xmul(p1->f32_0728, 32768.0f), 3.1415925f));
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
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)(0 - (int16_t)toint(fdiv(xmul(x1, 32768.0f), 3.1415925f))), g::a_001e0fa0, fr, xd, nd, 0x10fa6ccu);
                const uint32_t p8 = fr;
                const float x10 = at<float>(p8);
                const float x11 = at<float>(p8 + 4);
                const float x12 = at<float>(p8 + 8);
                const float x13 = at<float>(p8 + 12);
                const float x14 = at<float>(fr + 16);
                const float x15 = at<float>(fr + 20);
                const float x16 = at<float>(fr + 24);
                const float x17 = at<float>(fr + 28);
                const uint32_t p9 = fr;
                at<float>(p9) = vx::add(vx::add(vx::mul(x14, x13), vx::mul(x10, x17)), vx::sub(vx::mul(x15, x12), vx::mul(x11, x16)));
                at<float>(p9 + 4) = vx::add(vx::add(vx::mul(x15, x13), vx::mul(x11, x17)), vx::sub(vx::mul(x16, x10), vx::mul(x12, x14)));
                at<float>(p9 + 8) = vx::add(vx::add(vx::mul(x16, x13), vx::mul(x12, x17)), vx::sub(vx::mul(x14, x11), vx::mul(x10, x15)));
                at<float>(p9 + 12) = vx::sub(vx::mul(x13, x17), vx::add(vx::add(vx::mul(x10, x14), vx::mul(x11, x15)), vx::mul(x12, x16)));
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, (int16_t)(0 - n1), g::a_001e0fc0, fr, xd, nd, 0x10fa728u);
                const uint32_t p10 = fr;
                const float x18 = at<float>(p10);
                const float x19 = at<float>(p10 + 4);
                const float x20 = at<float>(p10 + 8);
                const float x21 = at<float>(p10 + 12);
                const float x22 = at<float>(fr + 32);
                const float x23 = at<float>(fr + 36);
                const float x24 = at<float>(fr + 40);
                const float x25 = at<float>(fr + 44);
                const uint32_t p11 = fr;
                at<float>(p11) = vx::add(vx::add(vx::mul(x22, x21), vx::mul(x18, x25)), vx::sub(vx::mul(x23, x20), vx::mul(x19, x24)));
                at<float>(p11 + 4) = vx::add(vx::add(vx::mul(x23, x21), vx::mul(x19, x25)), vx::sub(vx::mul(x24, x18), vx::mul(x20, x22)));
                at<float>(p11 + 8) = vx::add(vx::add(vx::mul(x24, x21), vx::mul(x20, x25)), vx::sub(vx::mul(x22, x19), vx::mul(x18, x23)));
                at<float>(p11 + 12) = vx::sub(vx::mul(x21, x25), vx::add(vx::add(vx::mul(x18, x22), vx::mul(x19, x23)), vx::mul(x20, x24)));
                const gptr<S9731> p12 = p2->p_013c;
                const float x26 = p12->f32_0000;
                const float x27 = p12->f32_0004;
                const float x28 = p12->f32_0008;
                const float x29 = p12->f32_000c;
                const uint32_t p13 = fr;
                const float x30 = at<float>(p13);
                const float x31 = at<float>(p13 + 4);
                const float x32 = at<float>(p13 + 8);
                const float x33 = at<float>(p13 + 12);
                p2->f32_0080 = vx::add(vx::add(vx::mul(x30, x29), vx::mul(x26, x33)), vx::sub(vx::mul(x31, x28), vx::mul(x27, x32)));
                p2->f32_0084 = vx::add(vx::add(vx::mul(x31, x29), vx::mul(x27, x33)), vx::sub(vx::mul(x32, x26), vx::mul(x28, x30)));
                p2->f32_0088 = vx::add(vx::add(vx::mul(x32, x29), vx::mul(x28, x33)), vx::sub(vx::mul(x30, x27), vx::mul(x26, x31)));
                p2->f32_008c = vx::sub(vx::mul(x29, x33), vx::add(vx::add(vx::mul(x26, x30), vx::mul(x27, x31)), vx::mul(x28, x32)));
                w1 = q1.hi;
                vu.hset(2, w1);
                return;
            }
            vu.hset(2, q1.hi);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)(0 - n1), g::a_001e0fc0, fr, xd, nd, 0x10fa7c8u);
            const uint32_t p6 = fr;
            const float x2 = at<float>(p6);
            const float x3 = at<float>(p6 + 4);
            const float x4 = at<float>(p6 + 8);
            const float x5 = at<float>(p6 + 12);
            const float x6 = at<float>(fr + 16);
            const float x7 = at<float>(fr + 20);
            const float x8 = at<float>(fr + 24);
            const float x9 = at<float>(fr + 28);
            const uint32_t p7 = fr;
            at<float>(p7) = vx::add(vx::add(vx::mul(x6, x5), vx::mul(x2, x9)), vx::sub(vx::mul(x7, x4), vx::mul(x3, x8)));
            at<float>(p7 + 4) = vx::add(vx::add(vx::mul(x7, x5), vx::mul(x3, x9)), vx::sub(vx::mul(x8, x2), vx::mul(x4, x6)));
            at<float>(p7 + 8) = vx::add(vx::add(vx::mul(x8, x5), vx::mul(x4, x9)), vx::sub(vx::mul(x6, x3), vx::mul(x2, x7)));
            at<float>(p7 + 12) = vx::sub(vx::mul(x5, x9), vx::add(vx::add(vx::mul(x2, x6), vx::mul(x3, x7)), vx::mul(x4, x8)));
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
    const float x34 = p14->f32_0000;
    const float x35 = p14->f32_0004;
    const float x36 = p14->f32_0008;
    const float x37 = p14->f32_000c;
    const float x38 = at<float>(fr + 48);
    const float x39 = at<float>(fr + 52);
    const float x40 = at<float>(fr + 56);
    const float x41 = at<float>(fr + 60);
    p2->f32_0080 = vx::add(vx::add(vx::mul(x38, x37), vx::mul(x34, x41)), vx::sub(vx::mul(x39, x36), vx::mul(x35, x40)));
    p2->f32_0084 = vx::add(vx::add(vx::mul(x39, x37), vx::mul(x35, x41)), vx::sub(vx::mul(x40, x34), vx::mul(x36, x38)));
    p2->f32_0088 = vx::add(vx::add(vx::mul(x40, x37), vx::mul(x36, x41)), vx::sub(vx::mul(x38, x35), vx::mul(x34, x39)));
    p2->f32_008c = vx::sub(vx::mul(x37, x41), vx::add(vx::add(vx::mul(x34, x38), vx::mul(x35, x39)), vx::mul(x36, x40)));
    const float x42 = at<float>(fr + 32);
    const float x43 = at<float>(fr + 36);
    const float x44 = at<float>(fr + 40);
    const float x45 = at<float>(fr + 44);
    const float x46 = vx::add(0.0f, 1.0f);
    const float x47 = vx::add(0.0f, 1.0f);
    const float x48 = vx::add(0.0f, 1.0f);
    const float x49 = p2->f32_008c;
    const float x50 = vx::mul(p2->f32_0084, x48);
    const float x51 = vx::mul(p2->f32_0088, x46);
    const float x52 = vx::mul(p2->f32_0080, x47);
    const float x53 = vx::add(x50, vx::mul(0.0f, 0.0f));
    const float x54 = vx::add(x51, vx::mul(0.0f, 0.0f));
    const float x55 = vx::add(x52, vx::mul(0.0f, 0.0f));
    const float x56 = vx::add(x50, vx::mul(x53, x46));
    const float x57 = vx::add(x51, vx::mul(x54, x47));
    const float x58 = vx::add(x52, vx::mul(x55, x48));
    const float x59 = vx::mul(x53, x56);
    const float x60 = vx::mul(x54, x57);
    const float x61 = vx::mul(x55, x58);
    const float x62 = vx::mul(x54, x58);
    const float x63 = vx::mul(x55, x56);
    const float x64 = vx::mul(x53, x57);
    at<float>(fr + 16) = vx::add(vx::add(vx::add(vx::mul(vx::sub(x46, vx::add(vx::mul(x60, x48), vx::mul(x59, x46))), x42), vx::mul(vx::add(vx::mul(vx::add(x63, vx::mul(x57, x49)), x48), vx::mul(0.0f, 0.0f)), x43)), vx::mul(vx::sub(x62, vx::mul(x56, x49)), x44)), vx::mul(0.0f, x45));
    at<float>(fr + 20) = vx::add(vx::add(vx::add(vx::mul(vx::sub(x63, vx::mul(x57, x49)), x42), vx::mul(vx::sub(x47, vx::add(vx::mul(x61, x46), vx::mul(x60, x47))), x43)), vx::mul(vx::add(vx::mul(vx::add(x64, vx::mul(x58, x49)), x46), vx::mul(0.0f, 0.0f)), x44)), vx::mul(0.0f, x45));
    at<float>(fr + 24) = vx::add(vx::add(vx::add(vx::mul(vx::add(vx::mul(vx::add(x62, vx::mul(x56, x49)), x47), vx::mul(0.0f, 0.0f)), x42), vx::mul(vx::sub(x64, vx::mul(x58, x49)), x43)), vx::mul(vx::sub(x48, vx::add(vx::mul(x59, x47), vx::mul(x61, x48))), x44)), vx::mul(0.0f, x45));
    at<float>(fr + 28) = vx::add(vx::add(vx::add(vx::mul(0.0f, x42), vx::mul(0.0f, x43)), vx::mul(0.0f, x44)), vx::mul(1.0f, x45));
    const float x65 = at<float>(fr + 24);
    const float x66 = p2->f32_0048;
    const float x67 = p2->f32_0044;
    const float x68 = at<float>(fr + 20);
    p2->f32_0040 = xadd(p2->f32_0040, at<float>(fr + 16));
    p2->f32_0048 = xadd(x66, x65);
    p2->f32_0044 = xsub(x67, xsub(p1->f32_06d4, x68));
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, (int16_t)(0 - n1), g::a_001e0fc0, fr, xd, nd, 0x10fa64cu);
    const uint32_t p15 = fr;
    const float x69 = at<float>(p15);
    const float x70 = at<float>(p15 + 4);
    const float x71 = at<float>(p15 + 8);
    const float x72 = at<float>(p15 + 12);
    const float x73 = at<float>(fr + 64);
    const float x74 = at<float>(fr + 68);
    const float x75 = at<float>(fr + 72);
    const float x76 = at<float>(fr + 76);
    const uint32_t p16 = fr;
    at<float>(p16) = vx::add(vx::add(vx::mul(x73, x72), vx::mul(x69, x76)), vx::sub(vx::mul(x74, x71), vx::mul(x70, x75)));
    at<float>(p16 + 4) = vx::add(vx::add(vx::mul(x74, x72), vx::mul(x70, x76)), vx::sub(vx::mul(x75, x69), vx::mul(x71, x73)));
    at<float>(p16 + 8) = vx::add(vx::add(vx::mul(x75, x72), vx::mul(x71, x76)), vx::sub(vx::mul(x73, x70), vx::mul(x69, x74)));
    at<float>(p16 + 12) = vx::sub(vx::mul(x72, x76), vx::add(vx::add(vx::mul(x69, x73), vx::mul(x70, x74)), vx::mul(x71, x75)));
    vu.hset(2, w1);
}

// manager_sub_010FA830 (0x10fa830)
void manager_sub_010FA830(int32_t n1, int32_t n2, gptr<S4633> p1, int32_t n3, gptr<S4634> p2, gptr<S4635> p3, int32_t n4, gptr<S4636> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{};
    float xd{}, x2{};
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
            updateWindGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp, xd);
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
            slot::updateVolumeShapePQSGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, 0, fr, x2, nd, 0x10fa9a0u);
            goto L_10fa9a0;
        }
        case 47:
        {
            updateWindBoxGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp, xd);
            return;
        }
        default: __builtin_unreachable();
        }
L_10fa9a0:;
        updateSEGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, p2->i32_0008, p2->i32_0000, x2, fr + 80, xd);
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
    int32_t n1{}, n2{}, n3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    n1 = p1->i32_0000;
    if ((uint32_t)(n1 - 1) < 45u)
    {
        switch (n1 - 1)
        {
        case 0: case 4:
        {
            q1 = g::q_001e0f40;
            at<q128>(fr) = q1;
            x5 = vx::mul(p1->f32_0024, at<float>(fr + 4));
            x6 = vx::mul(p1->f32_0028, at<float>(fr + 8));
            x7 = vx::mul(p1->f32_002c, at<float>(fr + 12));
            at<float>(fr + 128) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(p1->f32_0020, at<float>(fr)), x5), x6), x7)) | 0));
            if (at<int32_t>(fr + 128) < 0)
            {
                x8 = at<float>(fr + 4);
                x9 = at<float>(fr + 8);
                x10 = at<float>(fr + 12);
                at<float>(fr) = vx::mul(at<float>(fr), -1.0f);
                at<float>(fr + 4) = vx::mul(x8, -1.0f);
                at<float>(fr + 8) = vx::mul(x9, -1.0f);
                at<float>(fr + 12) = vx::mul(x10, -1.0f);
            }
            p2 = (uint32_t)p1 + 32;
            x11 = at<float>(p2 + 4);
            x12 = at<float>(p2 + 8);
            p3 = fr;
            x13 = at<float>(p3 + 4);
            x14 = at<float>(p3 + 8);
            x3 = vx::sub(1.0f, x1);
            x4 = vx::add(vx::mul(at<float>(p2 + 12), x1), vx::mul(at<float>(p3 + 12), x3));
            p4 = (uint32_t)p1 + 32;
            at<float>(p4) = vx::add(vx::mul(at<float>(p2), x1), vx::mul(at<float>(p3), x3));
            at<float>(p4 + 4) = vx::add(vx::mul(x11, x1), vx::mul(x13, x3));
            at<float>(p4 + 8) = vx::add(vx::mul(x12, x1), vx::mul(x14, x3));
            at<float>(p4 + 12) = x4;
            x2 = asfloat((uint32_t)(w3 >> 32));
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(x7)) << 32;
            w2 = q1.hi;
            goto L_10fafe0;
        }
        case 1:
        {
            at<q128>(fr + 48) = g::q_001e0f40;
            x15 = vx::mul(p1->f32_0024, at<float>(fr + 52));
            at<float>(fr + 140) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(p1->f32_0020, at<float>(fr + 48)), x15), vx::mul(p1->f32_0028, at<float>(fr + 56))), vx::mul(p1->f32_002c, at<float>(fr + 60)))) | 0));
            if (at<int32_t>(fr + 140) < 0)
            {
                x16 = at<float>(fr + 52);
                x17 = at<float>(fr + 56);
                x18 = at<float>(fr + 60);
                at<float>(fr + 48) = vx::mul(at<float>(fr + 48), -1.0f);
                at<float>(fr + 52) = vx::mul(x16, -1.0f);
                at<float>(fr + 56) = vx::mul(x17, -1.0f);
                at<float>(fr + 60) = vx::mul(x18, -1.0f);
            }
            p5 = (uint32_t)p1 + 32;
            x19 = at<float>(p5 + 4);
            x20 = at<float>(p5 + 8);
            x21 = at<float>(p5 + 12);
            p6 = fr + 48;
            x22 = at<float>(p6 + 4);
            x23 = at<float>(p6 + 8);
            x24 = at<float>(p6 + 12);
            x25 = vx::sub(1.0f, x1);
            p7 = (uint32_t)p1 + 32;
            at<float>(p7) = vx::add(vx::mul(at<float>(p5), x1), vx::mul(at<float>(p6), x25));
            at<float>(p7 + 4) = vx::add(vx::mul(x19, x1), vx::mul(x22, x25));
            at<float>(p7 + 8) = vx::add(vx::mul(x20, x1), vx::mul(x23, x25));
            at<float>(p7 + 12) = vx::add(vx::mul(x21, x1), vx::mul(x24, x25));
            p8 = (uint32_t)p1 + 32;
            x26 = at<float>(p8);
            x27 = at<float>(p8 + 4);
            x28 = at<float>(p8 + 8);
            x29 = at<float>(p8 + 12);
            x30 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x26, x26), vx::mul(x27, x27)), vx::mul(x28, x28)), vx::mul(x29, x29)));
            p9 = (uint32_t)p1 + 32;
            at<float>(p9) = vx::mul(x26, x30);
            at<float>(p9 + 4) = vx::mul(x27, x30);
            at<float>(p9 + 8) = vx::mul(x28, x30);
            at<float>(p9 + 12) = vx::mul(x29, x30);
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
            x31 = vx::mul(p1->f32_0024, at<float>(fr + 20));
            x32 = vx::mul(p1->f32_0028, at<float>(fr + 24));
            x33 = vx::mul(p1->f32_002c, at<float>(fr + 28));
            at<float>(fr + 132) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(p1->f32_0020, at<float>(fr + 16)), x31), x32), x33)) | 0));
            n2 = at<int32_t>(fr + 132);
            n3 = fr + 16;
            w1 = (uint64_t)(uint32_t)asint(x32) | sx64(asint(x33)) << 32;
            w2 = q2.hi;
            goto L_10faf9c;
        }
        case 5:
        {
            q3 = g::q_001e0f40;
            at<q128>(fr + 112) = q3;
            x34 = vx::mul(p1->f32_0024, at<float>(fr + 116));
            x35 = vx::mul(p1->f32_0028, at<float>(fr + 120));
            x36 = vx::mul(p1->f32_002c, at<float>(fr + 124));
            at<float>(fr + 156) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(p1->f32_0020, at<float>(fr + 112)), x34), x35), x36)) | 0));
            n2 = at<int32_t>(fr + 156);
            n3 = fr + 112;
            w1 = (uint64_t)(uint32_t)asint(x35) | sx64(asint(x36)) << 32;
            w2 = q3.hi;
            goto L_10faf9c;
        }
        case 6:
        {
            q4 = g::q_001e0f40;
            at<q128>(fr + 32) = q4;
            x37 = vx::mul(p1->f32_0024, at<float>(fr + 36));
            x38 = vx::mul(p1->f32_0028, at<float>(fr + 40));
            x39 = vx::mul(p1->f32_002c, at<float>(fr + 44));
            at<float>(fr + 136) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(p1->f32_0020, at<float>(fr + 32)), x37), x38), x39)) | 0));
            n2 = at<int32_t>(fr + 136);
            n3 = fr + 32;
            w1 = (uint64_t)(uint32_t)asint(x38) | sx64(asint(x39)) << 32;
            w2 = q4.hi;
            goto L_10faf9c;
        }
        case 8: case 37:
        {
            q5 = g::q_001e0f40;
            at<q128>(fr + 96) = q5;
            x40 = vx::mul(p1->f32_0024, at<float>(fr + 100));
            x41 = vx::mul(p1->f32_0028, at<float>(fr + 104));
            x42 = vx::mul(p1->f32_002c, at<float>(fr + 108));
            at<float>(fr + 152) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(p1->f32_0020, at<float>(fr + 96)), x40), x41), x42)) | 0));
            n2 = at<int32_t>(fr + 152);
            n3 = fr + 96;
            w1 = (uint64_t)(uint32_t)asint(x41) | sx64(asint(x42)) << 32;
            w2 = q5.hi;
            goto L_10faf9c;
        }
        case 10:
        {
            q6 = g::q_001e0f40;
            at<q128>(fr + 80) = q6;
            x43 = vx::mul(p1->f32_0024, at<float>(fr + 84));
            x44 = vx::mul(p1->f32_0028, at<float>(fr + 88));
            x45 = vx::mul(p1->f32_002c, at<float>(fr + 92));
            at<float>(fr + 148) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(p1->f32_0020, at<float>(fr + 80)), x43), x44), x45)) | 0));
            n2 = at<int32_t>(fr + 148);
            n3 = fr + 80;
            w1 = (uint64_t)(uint32_t)asint(x44) | sx64(asint(x45)) << 32;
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
        x46 = vx::mul(at<float>(p10 + 4), at<float>(fr + 68));
        x47 = vx::mul(at<float>(p10 + 8), at<float>(fr + 72));
        x48 = vx::mul(at<float>(p10 + 12), at<float>(fr + 76));
        at<float>(fr + 144) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(vx::mul(at<float>(p10), at<float>(fr + 64)), x46), x47), x48)) | 0));
        n2 = at<int32_t>(fr + 144);
        n3 = fr + 64;
        w1 = (uint64_t)(uint32_t)asint(x47) | sx64(asint(x48)) << 32;
        w2 = q7.hi;
L_10faf9c:;
        if (n2 < 0)
        {
            x49 = at<float>(n3 + 4);
            x50 = at<float>(n3 + 8);
            x51 = at<float>(n3 + 12);
            at<float>(n3) = vx::mul(at<float>(n3), -1.0f);
            at<float>(n3 + 4) = vx::mul(x49, -1.0f);
            at<float>(n3 + 8) = vx::mul(x50, -1.0f);
            at<float>(n3 + 12) = vx::mul(x51, -1.0f);
        }
        p11 = (uint32_t)p1 + 32;
        x52 = at<float>(p11 + 4);
        x53 = at<float>(p11 + 8);
        x54 = at<float>(n3 + 4);
        x55 = at<float>(n3 + 8);
        x3 = vx::sub(1.0f, x1);
        x4 = vx::add(vx::mul(at<float>(p11 + 12), x1), vx::mul(at<float>(n3 + 12), x3));
        p12 = (uint32_t)p1 + 32;
        at<float>(p12) = vx::add(vx::mul(at<float>(p11), x1), vx::mul(at<float>(n3), x3));
        at<float>(p12 + 4) = vx::add(vx::mul(x52, x1), vx::mul(x54, x3));
        at<float>(p12 + 8) = vx::add(vx::mul(x53, x1), vx::mul(x55, x3));
        at<float>(p12 + 12) = x4;
        x2 = asfloat((uint32_t)(w3 >> 32));
L_10fafe0:;
        p13 = (uint32_t)p1 + 32;
        x56 = at<float>(p13);
        x57 = at<float>(p13 + 4);
        x58 = at<float>(p13 + 8);
        x59 = at<float>(p13 + 12);
        x60 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x56, x56), vx::mul(x57, x57)), vx::mul(x58, x58)), vx::mul(x59, x59)));
        p14 = (uint32_t)p1 + 32;
        at<float>(p14) = vx::mul(x56, x60);
        at<float>(p14 + 4) = vx::mul(x57, x60);
        at<float>(p14 + 8) = vx::mul(x58, x60);
        at<float>(p14 + 12) = vx::mul(x59, x60);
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
    uint32_t p2{}, p3{}, p4{}, nd{}, p5{}, p6{}, n10{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, n24{}, p15{}, p16{}, n31{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, n47{}, p23{}, n56{}, p24{};
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x89{}, x91{}, x90{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    at<int32_t>(fr + 192) = p1;
    at<int32_t>(fr + 196) = n1;
    tick(8);
    p2 = GetScrLwsOriClass(p1);
    p3 = at<int32_t>(p2 + 4600);
    p4 = slot::GetCharacterClass(at<int32_t>(fr + 192), x7, nd, 0x10fb06cu);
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
            x8 = x2;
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
                x9 = at<float>(p4 + 448 + 8);
                x10 = at<float>(p4 + 448 + 12);
                n17 = at<int32_t>(fr + 200);
                n18 = at<int32_t>(fr + 204);
                vu.hset(3, q1.hi);
                tick(8);
                GetMotionNS_RootInfo(fr + 96, fr + 112, n17, n18, x9, x10, x2, fr);
                w4 = q1.hi;
                x11 = x2;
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
                x12 = at<float>(p4 + 448 + 8);
                x13 = at<float>(p4 + 448 + 12);
                x11 = at<float>(p4 + 448 + 16);
                x14 = at<float>(p4 + 448 + 20);
                n20 = at<int32_t>(fr + 200);
                n21 = at<int32_t>(fr + 204);
                vu.hset(3, w4);
                tick(8);
                GetMotionNS_RootShiftInfo(fr + 96, fr + 112, n20, n19, n21, x12, x13, x11, x14, x2, fr);
                x15 = x2;
            }
        }
        n22 = at<int32_t>(p4 + 720);
        n23 = at<int32_t>(p6 + 52);
        vu.hset(3, w4);
        slot::resourceRot(n22, fr + 96, fr + 112, n23, 0, fr, xd, nd, 0x10fb2d0u);
        x16 = at<float>(fr + 100);
        x17 = at<float>(fr + 104);
        x18 = at<float>(fr + 108);
        x19 = at<float>(p4 + 148);
        x20 = at<float>(p4 + 152);
        at<float>(fr + 96) = vx::mul(at<float>(fr + 96), at<float>(p4 + 144));
        at<float>(fr + 100) = vx::mul(x16, x19);
        at<float>(fr + 104) = vx::mul(x17, x20);
        at<float>(fr + 108) = x18;
        p10 = fr + 112;
        x21 = at<float>(p10 + 4);
        x22 = at<float>(p10 + 8);
        x23 = at<float>(p10 + 12);
        x24 = at<float>(p4 + 148);
        x25 = at<float>(p4 + 152);
        p11 = fr + 112;
        at<float>(p11) = vx::mul(at<float>(p10), at<float>(p4 + 144));
        at<float>(p11 + 4) = vx::mul(x21, x24);
        at<float>(p11 + 8) = vx::mul(x22, x25);
        at<float>(p11 + 12) = x23;
        x26 = at<float>(p4 + 1392);
        p12 = fr + 112;
        x27 = at<float>(p12 + 4);
        x28 = at<float>(p12 + 8);
        x29 = at<float>(p12 + 12);
        p13 = fr + 112;
        at<float>(p13) = vx::mul(at<float>(p12), x26);
        at<float>(p13 + 4) = vx::mul(x27, x26);
        at<float>(p13 + 8) = vx::mul(x28, x26);
        at<float>(p13 + 12) = x29;
        p14 = fr + 112;
        x30 = at<float>(p14 + 4);
        x31 = at<float>(p14 + 8);
        x32 = at<float>(p14 + 12);
        at<float>(p4 + 2528) = vx::mul(at<float>(p14), x1);
        at<float>(p4 + 2532) = vx::mul(x30, x1);
        at<float>(p4 + 2536) = vx::mul(x31, x1);
        at<float>(p4 + 2540) = vx::mul(x32, x1);
        n24 = at<int32_t>(p6 + 104);
        if ((n24 >> 26 & 1) == 0 && at<int32_t>(p4 + 1080) != 0)
        {
            n25 = (n24 >> 19 & 1) == 0 ? int32_t(0) : int32_t((int32_t)(at<int32_t>(p4 + 3644) != 0));
            x33 = at<float>(p6 + 112);
            x34 = g::i32_0118cb18 == 0 ? 1.0f : at<float>(p4 + 1828);
            slot::GetCharaRootDynamics(at<int32_t>(fr + 192), n12, n25, n24 >> 20 & 1, fr + 96, fr + 112, x33, x34, x1, x2, fr, xd, nd, 0x10fb3b0u);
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
            x35 = at<float>(p4 + 448 + 8);
            n37 = at<int32_t>(fr + 204);
            n38 = at<int32_t>(fr + 200);
            vu.hset(2, q2.hi);
            tick(8);
            GetMotionNS_RootDirInfo(fr + 128, n38, n37, x35, fr);
            w1 = vu.hget(2);
            x36 = at<float>(p4 + 1136);
            x37 = at<float>(p4 + 1140);
            x38 = at<float>(p4 + 1144);
            x39 = at<float>(p4 + 1148);
            x40 = at<float>(fr + 128);
            x41 = at<float>(fr + 132);
            x42 = at<float>(fr + 136);
            x43 = at<float>(fr + 140);
            at<float>(p4 + 1136) = vx::add(vx::add(vx::mul(x40, x39), vx::mul(x36, x43)), vx::sub(vx::mul(x41, x38), vx::mul(x37, x42)));
            at<float>(p4 + 1140) = vx::add(vx::add(vx::mul(x41, x39), vx::mul(x37, x43)), vx::sub(vx::mul(x42, x36), vx::mul(x38, x40)));
            at<float>(p4 + 1144) = vx::add(vx::add(vx::mul(x42, x39), vx::mul(x38, x43)), vx::sub(vx::mul(x40, x37), vx::mul(x36, x41)));
            at<float>(p4 + 1148) = vx::sub(vx::mul(x39, x43), vx::add(vx::add(vx::mul(x36, x40), vx::mul(x37, x41)), vx::mul(x38, x42)));
        }
        x44 = at<float>(fr + 100);
        x45 = at<float>(fr + 104);
        x46 = at<float>(fr + 108);
        at<float>(fr + 128) = vx::mul(at<float>(fr + 96), -1.0f);
        at<float>(fr + 132) = vx::mul(x44, -1.0f);
        at<float>(fr + 136) = vx::mul(x45, -1.0f);
        at<float>(fr + 140) = x46;
        p19 = at<int32_t>(p4 + 316);
        p20 = at<int32_t>(p4 + 308);
        x47 = at<float>(fr + 128);
        x48 = at<float>(fr + 132);
        x49 = at<float>(fr + 136);
        x50 = at<float>(fr + 140);
        x4 = at<float>(p20 + 4);
        x5 = at<float>(p20 + 8);
        x51 = vx::add(0.0f, 1.0f);
        x52 = vx::add(0.0f, 1.0f);
        x53 = vx::add(0.0f, 1.0f);
        x54 = at<float>(p19 + 12);
        x55 = vx::mul(at<float>(p19 + 4), x53);
        x56 = vx::mul(at<float>(p19 + 8), x51);
        x57 = vx::mul(at<float>(p19), x52);
        x58 = vx::add(x55, vx::mul(0.0f, 0.0f));
        x59 = vx::add(x56, vx::mul(0.0f, 0.0f));
        x60 = vx::add(x57, vx::mul(0.0f, 0.0f));
        x61 = vx::add(x55, vx::mul(x58, x51));
        x62 = vx::add(x56, vx::mul(x59, x52));
        x63 = vx::add(x57, vx::mul(x60, x53));
        x64 = vx::mul(x58, x61);
        x65 = vx::mul(x59, x62);
        x66 = vx::mul(x60, x63);
        x67 = vx::mul(x59, x63);
        x68 = vx::mul(x60, x61);
        x69 = vx::mul(x58, x62);
        x70 = vx::add(vx::add(vx::add(vx::mul(vx::sub(x68, vx::mul(x62, x54)), x47), vx::mul(vx::sub(x52, vx::add(vx::mul(x66, x51), vx::mul(x65, x52))), x48)), vx::mul(vx::add(vx::mul(vx::add(x69, vx::mul(x63, x54)), x51), vx::mul(0.0f, 0.0f)), x49)), vx::mul(x4, x50));
        x71 = vx::add(vx::add(vx::add(vx::mul(vx::add(vx::mul(vx::add(x67, vx::mul(x61, x54)), x52), vx::mul(0.0f, 0.0f)), x47), vx::mul(vx::sub(x69, vx::mul(x63, x54)), x48)), vx::mul(vx::sub(x53, vx::add(vx::mul(x64, x52), vx::mul(x66, x53))), x49)), vx::mul(x5, x50));
        x3 = vx::add(vx::add(vx::add(vx::mul(0.0f, x47), vx::mul(0.0f, x48)), vx::mul(0.0f, x49)), vx::mul(1.0f, x50));
        at<float>(p4 + 1120) = vx::add(vx::add(vx::add(vx::mul(vx::sub(x51, vx::add(vx::mul(x65, x53), vx::mul(x64, x51))), x47), vx::mul(vx::add(vx::mul(vx::add(x68, vx::mul(x62, x54)), x53), vx::mul(0.0f, 0.0f)), x48)), vx::mul(vx::sub(x67, vx::mul(x61, x54)), x49)), vx::mul(at<float>(p20), x50));
        at<float>(p4 + 1124) = x70;
        at<float>(p4 + 1128) = x71;
        at<float>(p4 + 1132) = x3;
        if (((uint32_t)at<int32_t>(p6 + 104) >> 26 & 1) != 0)
        {
            n39 = at<int32_t>(p4 + 732);
            x6 = 1.0f;
        }
        else
        {
            vu.hset(2, w1);
            vu.set(35, x50);
            vu.set(41, x70);
            vu.set(42, x71);
            vu.set(43, x3);
            vu.set(73, x4);
            vu.set(74, x5);
            vu.set(75, 1.0f);
            slot::GetCharaRootDynamicsAfter(p4, n12, x1, x2, fr, xd, nd, 0x10fb634u);
            x50 = vu.get(35);
            x70 = vu.get(41);
            x71 = vu.get(42);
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
        x72 = at<float>(p4 + 1828);
        n40 = at<int32_t>(p4 + 732);
        if (xlt(x72, 1.0f))
            at<int8_t>(p4 + 1331) = 0;
        vu.set(35, x50);
        vu.set(41, x70);
        vu.set(42, x71);
        slot::UpdateLayoutClassSimpleGeometry(p4, x2, fr, x7, nd, 0x10fb670u);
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
                    if (!xle(4.999e+04f, at<float>(fr + 164)))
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
                    if (!xlt(x72, 1.0f))
                    {
                        x83 = at<float>(p2 + 4632);
                        goto L_10fb778;
                    }
                    tick(8);
                    InterPOrObjectAnimation(fr, p21 + 16, p21 + 32, p21 + 48, p21 + 64, 1.0f, x72, fr);
                    x79 = vu.get(35);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                    x84 = at<float>(p21 + 32);
                    x85 = at<float>(p21 + 36);
                    x86 = at<float>(p21 + 40);
                    x87 = at<float>(p21 + 44);
                    x88 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x84, x84), vx::mul(x85, x85)), vx::mul(x86, x86)), vx::mul(x87, x87)));
                    at<float>(p21 + 32) = vx::mul(x84, x88);
                    at<float>(p21 + 36) = vx::mul(x85, x88);
                    at<float>(p21 + 40) = vx::mul(x86, x88);
                    at<float>(p21 + 44) = vx::mul(x87, x88);
                    x83 = at<float>(p2 + 4632);
                }
L_10fb778:;
                if (xeq(x83, 1.0f))
                {
                    n44 = at<int32_t>(p21);
                    x7 = 1.0f;
                }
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
                            x92 = at<float>(fr + 32);
                            x93 = at<float>(fr + 36);
                            x94 = at<float>(fr + 40);
                            x95 = at<float>(fr + 44);
                            x96 = at<float>(n40);
                            x97 = at<float>(n40 + 4);
                            x98 = at<float>(n40 + 8);
                            x99 = at<float>(n40 + 12);
                            at<float>(fr + 32) = vx::add(vx::add(vx::mul(x96, x95), vx::mul(x92, x99)), vx::sub(vx::mul(x97, x94), vx::mul(x93, x98)));
                            at<float>(fr + 36) = vx::add(vx::add(vx::mul(x97, x95), vx::mul(x93, x99)), vx::sub(vx::mul(x98, x92), vx::mul(x94, x96)));
                            at<float>(fr + 40) = vx::add(vx::add(vx::mul(x98, x95), vx::mul(x94, x99)), vx::sub(vx::mul(x96, x93), vx::mul(x92, x97)));
                            at<float>(fr + 44) = vx::sub(vx::mul(x95, x99), vx::add(vx::add(vx::mul(x92, x96), vx::mul(x93, x97)), vx::mul(x94, x98)));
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
                    x100 = GetTRS_Onake_From_ObjectAnimation(fr, p21 + 16, p21 + 32, p21 + 48, p21 + 64, x7);
                    w1 = vu.hget(2);
                    w3 = vu.hget(3);
                    n62 = at<int32_t>(fr + 208);
                    x7 = x100;
                }
                if (n41 + 1 >= n62)
                {
                    x2 = x83;
                    break;
                }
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
        x1 = x2;
        x2 = x8;
    }
    vu.hset(2, w1);
    vu.hset(3, w3);
    tick(8);
    UpdateCharacterClassGeometry(p4, x7, fr);
    n64 = at<int32_t>(fr + 192);
    vu.set(43, x3);
    vu.set(73, x4);
    vu.set(74, x5);
    vu.set(75, x6);
    tick(8);
    acceptMotionShiftFunc(n64, 0, 0, 0, 0, 0, 0, 0, x1, x2, x11, x14, x15, x89, x90, x91, fr);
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

// InitLwsOrientObj (0x10fbf58)
float InitLwsOrientObj(gptr<S1105> p1, gptr<S1114> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t p3 = p2->i32_011c;
    const int32_t n6 = p1->p_0000;
    const int32_t n7 = p2->i32_0128;
    tick(8);
    const uint32_t p4 = GetScrLwsOriClass(p1);
    const int32_t n8 = at<int32_t>(p3 + 16) & 0x3ffffu;
    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16 - n8));
    uint32_t p6{};
    if (p5 == 0)
        p6 = 0;
    else
        p6 = p5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16));
    tick(8);
    const int32_t n9 = GetScriptLwsOrientDefinfo(at<int32_t>(p6 + 40));
    at<int32_t>(p4 + 4600) = n9;
    const int32_t n10 = p1->p_0000;
    at<int32_t>(fr) = n9 + 60;
    uint32_t nd{};
    float xd{};
    int32_t n11 = slot::iosMallocAlign(n10, n7 * 80, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fc01cu);
    const uint32_t p7 = at<int32_t>(p4 + 4600);
    at<int32_t>(p4 + 4608) = n11;
    at<int32_t>(p7 + 48) = n7;
    at<int32_t>(at<int32_t>(p4 + 4600) + 52) = p2->i32_0130;
    const float x1 = p2->f32_012c;
    at<float>(at<int32_t>(p4 + 4600) + 56) = x1;
    at<float>(p4 + 4632) = 1.0f;
    const uint32_t p8 = at<int32_t>(p4 + 4600);
    at<float>(p8) = 0.0f;
    at<float>(p8 + 4) = 0.0f;
    at<float>(p8 + 8) = 0.0f;
    at<float>(p8 + 12) = 1.0f;
    const uint32_t p9 = at<int32_t>(p4 + 4600);
    at<float>(p9 + 16) = 0.0f;
    at<float>(p9 + 20) = 0.0f;
    at<float>(p9 + 24) = 0.0f;
    at<float>(p9 + 28) = 1.0f;
    const uint32_t p10 = at<int32_t>(p4 + 4600);
    at<float>(p10 + 32) = 0.0f;
    at<float>(p10 + 36) = 0.0f;
    at<float>(p10 + 40) = 0.0f;
    at<float>(p10 + 44) = 1.0f;
    const uint32_t p11 = at<int32_t>(p4 + 4600);
    const int32_t n12 = p2->i32_011c;
    const uint32_t n13 = at<int32_t>(p11 + 52);
    const int32_t n14 = at<int32_t>(p11 + 48);
    at<int32_t>(p4 + 4604) = n12;
    at<int32_t>(p4 + 112 + 852) = 0;
    at<int32_t>(p4 + 112 + 856) = 0;
    slot::sfreg(0, x1);
    float x2{};
    slot::CharacterClassMalloc__pe00(n6, p4 + 112, n14 + (int32_t)(n13 != 0), 0, n12, fr, x2, nd, 0x10fc0a4u);
    if (n7 <= 0)
        at<int32_t>(p4 + 112 + 768) = 0;
    else
    {
        int32_t n15 = n7;
        for (;;)
        {
            tick(32);
            tick(8);
            iosUnitMatrix(at<int32_t>(p4 + 112 + 728));
            at<int32_t>(n11) = 0;
            if (n15 - 1 == 0)
                break;
            n15 -= 1;
            n11 += 80;
        }
        at<int32_t>(p4 + 112 + 768) = 0;
    }
    slot::sfreg(0, x2);
    float x3{};
    const int32_t n16 = slot::iosMallocAlign__pf80(n6, 768, 4, fr, x3, nd, 0x10fc0dcu);
    tick(8);
    _isysCreateSubMsgQueue(p4 + 112 + 4304, n16, 96, 8);
    if (p2->i32_0098 != 0)
        p2->i32_0004 = n7;
    else
        p2->i32_0004 = 1;
    slot::sfreg(0, x3);
    float x4{};
    slot::InitCharacterObj__pff00000000f00(p1, p2, fr, x4, nd, 0x10fc110u);
    const uint32_t p12 = at<int32_t>(p4 + 4600);
    if (at<int32_t>(p12 + 52) != 0)
        at<int32_t>(p4 + 112 + 888) = at<int32_t>(p12 + 48);
    at<int32_t>(p4 + 4636) = -1;
    at<int32_t>(p4 + 4644) = -1;
    at<int32_t>(p4 + 4640) = -1;
    slot::sfreg(0, x4);
    float x5{};
    slot::manager_sub_010FBAF0(p1, p2, p4, n9, p2, p4 + 112, n7, fr, x5, nd, 0x10fc15cu);
    return x5;
}

// IsLwsOrientRootNode (0x10fc190)
int32_t IsLwsOrientRootNode(gptr<S4642> p1)
{
    const int32_t n1 = p1->i32_0014;
    if (n1 <= 0)
        return 0;
    const gptr<S9733> p2 = p1->p_0010;
    if (p2->i32_0000 == 14)
        return 1;
    int32_t n3 = 1;
    for (;;)
    {
        if (n3 >= n1)
            return 0;
        if (at<int32_t>((uint32_t)p2 + n3 * 12) == 14)
            break;
        n3 += 1;
    }
    return 1;
}

// GetLwsOrientNodeNum (0x10fc1f0)
int32_t GetLwsOrientNodeNum(gptr<S4643> p1)
{
    const int32_t n1 = p1->i32_0014;
    int32_t n2{};
    if (n1 <= 0)
    {
        n2 = 0;
        return n1 - n2;
    }
    const gptr<S9734> p2 = p1->p_0010;
    if (p2->i32_0000 == 14)
    {
        n2 = 1;
        return n1 - n2;
    }
    int32_t n3 = 1;
    for (;;)
    {
        if (n3 >= n1)
        {
            n2 = 0;
            return n1 - n2;
        }
        if (at<int32_t>((uint32_t)p2 + n3 * 12) == 14)
            break;
        n3 += 1;
    }
    n2 = 1;
    return n1 - n2;
}

// GetLwsOrientInitMotionPtr (0x10fc250)
int32_t GetLwsOrientInitMotionPtr(gptr<S4651> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_007c;
    return getAnimObjResource(n1 + 80, sp);
}

// GetMotKToMotP (0x10fc270)
int32_t GetMotKToMotP(int32_t n1, uint32_t sp)
{
    if (n1 == 0 || n1 == -80)
        return 0;
    return getAnimObjResource(n1 + 80, sp);
}

// ExecScriptLwsOrientClass (0x10fc2a8)
int32_t ExecScriptLwsOrientClass(gptr<S1105> p1, int32_t n1, gptr<S3679> p2, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x4 = vu.get(31);
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetAnimationClass(p1, fr, xd, nd, 0x10fc2e0u);
    if (at<int32_t>(p3 + 36) != 0)
    {
        r_f0 = x1;
        return 0;
    }
    const uint32_t p4 = slot::GetCharacterClass(p1, xd, nd, 0x10fc2f4u);
    if (at<int8_t>(p4 + 692) != 0)
    {
        r_f0 = x1;
        return 0;
    }
    if (!xeq(x2, 0.0f))
    {
        tick(8);
        manager_sub_010FB010(p1, n1, x2, x3, fr);
        w1 = vu.hget(2);
        x4 = vu.get(31);
    }
    const uint32_t p5 = slot::GetCharacterClass(p1, xd, nd, 0x10fc328u);
    float x5 = at<float>(at<int32_t>(p5 + 4416) + 60);
    if (xle(0.0f, x5))
    {
        x5 = xmul(x5, x5);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const float x6 = vx::sub(p2->f32_0000, at<float>(p6));
        const float x7 = vx::sub(p2->f32_0004, at<float>(p6 + 4));
        const float x8 = vx::sub(p2->f32_0008, at<float>(p6 + 8));
        x4 = vx::sub(p2->f32_000c, at<float>(p6 + 12));
        const float x9 = vx::mul(x7, x7);
        const float x10 = vx::mul(x8, x8);
        w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(x4)) << 32;
        if (xlt(asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x6, x6), x9), x10)) | 0)), x5))
        {
            vu.hset(2, w1);
            const uint32_t p7 = slot::GetCharacterClass(p1, xd, nd, 0x10fc380u);
            const float x11 = at<float>(p7 + 492);
            const float x12 = at<float>(p7 + 456);
            vu.set(31, x4);
            slot::sfreg(0, x11);
            slot::ExecAnimeTableInfo(p7 + 496, p1, xmul(x12, x11), fr, x5, nd, 0x10fc3a0u);
            x4 = vu.get(31);
            w1 = vu.hget(2);
            int32_t n9 = at<int32_t>(p7 + 1020);
            if (n9 > 0)
            {
                int32_t n10 = 0;
                uint32_t n11 = at<int32_t>(p7 + 780);
                for (;;)
                {
                    tick(32);
                    const uint32_t p8 = n11 + (n10 << 7);
                    if (at<int32_t>(p8 + 68) >= 0)
                    {
                        const float x13 = at<float>(p8 + 48);
                        const float x14 = at<float>(p8 + 12);
                        vu.hset(2, w1);
                        vu.set(31, x4);
                        slot::sfreg(0, x13);
                        slot::ExecAnimeTableInfo(p8 + 52, p1, xmul(x14, x13), fr, x5, nd, 0x10fc3e0u);
                        x4 = vu.get(31);
                        w1 = vu.hget(2);
                        n9 = at<int32_t>(p7 + 1020);
                    }
                    if (n10 + 1 >= n9)
                        break;
                    n10 += 1;
                    n11 = at<int32_t>(p7 + 780);
                }
            }
        }
    }
    vu.hset(2, w1);
    vu.set(31, x4);
    tick(8);
    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
    x1 = ExecChildGroupManagerObj(p1, g::a_0110c978, n3, n4, n5, n6, n7, n8, x5, fr);
    r_f0 = x1;
    return 1;
}

// manager_sub_010FC428 (0x10fc428)
float manager_sub_010FC428(gptr<S4652> p1, gptr<S4653> p2, float x1)
{
    uint32_t n1{}, p3{}, p4{}, p5{}, p7{}, n16{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{};
    gptr<S9735> p6{};
    gptr<S9736> p8{};
    n1 = p2->i32_0000;
    n2 = n1 & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    n4 = n1 & 0x3ffffu;
    p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n4));
    if (p4 == 0)
        n5 = 0;
    else
        n5 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    if (n3 <= 0)
        return x1;
    p5 = n5;
    for (;;)
    {
        n6 = p1->i32_0000;
        if (n6 > 0)
            n7 = p1->i32_0004;
        else
        {
            n8 = at<int32_t>(p5 + 8);
            if (n8 <= 0)
                n7 = p1->i32_0004;
            else
            {
                if ((n8 & 0x10000u) != 0)
                    goto L_10fc5dc;
                n7 = p1->i32_0004;
            }
        }
        n9 = at<int32_t>(p5);
        p6 = p1->p_0008;
        if (n7 > 0)
        {
            p7 = p6;
            n10 = p6->i32_0000;
            n11 = 0;
            for (;;)
            {
                n12 = lib::strcmp(n10, n9);
                if (n12 == 0)
                    goto L_10fc5d4;
                if (n11 + 1 >= n7)
                    break;
                n10 = at<int32_t>(p7 + 64);
                p7 += 64;
                n11 += 1;
            }
            n6 = p1->i32_0000;
        }
        if (n6 <= 0)
            n11 = -256;
        else
        {
            n13 = p1->i32_0020;
            p8 = p1->p_0024;
            n14 = p1->i32_0028;
            if (n13 <= 0)
                n11 = -256;
            else
            {
                n15 = p8;
                n16 = 0;
                for (;;)
                {
                    n17 = lib::strcmp(g::a_011949a0, n9);
                    if (n17 == 0)
                        break;
                    n18 = lib::strcmp(n14 + at<int32_t>(n15), n9);
                    if (n18 == 0)
                    {
                        n11 = n16 | 0x10000u;
                        goto L_10fc5d4;
                    }
                    if ((int32_t)(n16 + 1) >= n13)
                    {
                        n11 = -256;
                        goto L_10fc5d4;
                    }
                    n15 += 64;
                    n16 += 1;
                }
                n11 = -2;
            }
        }
L_10fc5d4:;
        at<int32_t>(p5 + 8) = n11;
L_10fc5dc:;
        if (n3 - 1 == 0)
            break;
        p5 += 12;
        n3 -= 1;
    }
    return x1;
}

// manager_sub_010FC618 (0x10fc618)
int32_t manager_sub_010FC618(gptr<S4660> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 == 0)
        n3 = 0;
    else
        n3 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n3 == 0)
        return 196608;
    const int32_t n5 = n1 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    if (n3 == 0)
        return n4;
    uint32_t p4 = n4;
    int32_t n6 = n3 - 1;
    for (;;)
    {
        const uint32_t n7 = at<int32_t>(p4 + 4);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n8));
        uint32_t p6{};
        if (p5 == 0)
            p6 = 0;
        else if (p5 == at<int32_t>(g::a_001e0ed4))
            p6 = 0;
        else
            p6 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        at<int16_t>(p4 + 8) = at<uint16_t>(p6 + 8);
        const uint32_t n9 = at<int32_t>(p4 + 28);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 28 - n10));
        uint32_t p8{};
        if (p7 == 0)
            p8 = 0;
        else if (p7 == at<int32_t>(g::a_001e0ed4))
            p8 = 0;
        else
            p8 = at<int32_t>(p7 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        if (p8 == 0)
        {
            at<int16_t>(p4 + 32) = -1;
            n4 = p8;
        }
        else
        {
            n4 = at<uint16_t>(p8 + 8);
            at<int16_t>(p4 + 32) = n4;
        }
        if (n6 - 1 == -1)
            return n4;
        p4 += 52;
        n6 -= 1;
    }
}

// initAnimDefSegOneElement (0x10fce48)
int32_t initAnimDefSegOneElement(gptr<S3703> p1, int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t n4{}, p2{}, p3{}, nd{};
    float x2{}, xd{};
    n3 = p1->i32_006c;
    if (n3 != 0)
    {
        r_f0 = x1;
        return n3;
    }
    n4 = p1->i32_0004;
    n5 = n4 & 0x3ffffu;
    n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n5));
    if (n6 != 0)
    {
        n7 = n4 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
        if (n8 != g::i32_001e0ed4)
        {
            n9 = n4 & 0x3ffffu;
            p2 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n9));
            n10 = g::i32_001e0ed4;
            if (p2 != 0 && p2 != n10)
                p3 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            else
                p3 = 0;
            n11 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 8));
            if (n11 != 0)
            {
                at<int32_t>(fr) = n11;
                at<int32_t>(fr + 4) = p1;
                tick(8);
                n3 = CreateAnimationDefObj(g::a_001e0c88, 0, fr, n1, n2, x1, fr, x2);
                p1->i32_006c = n3;
                if (n3 != 0)
                {
                    slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcf70u);
                    goto L_10fcf80;
                }
                x1 = x2;
            }
        }
    }
    p1->i32_006c = 0;
    n3 = 0;
    x2 = x1;
L_10fcf80:;
    r_f0 = x2;
    return n3;
}

// manager_sub_010FCF98 (0x10fcf98)
int32_t manager_sub_010FCF98(gptr<S4668> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n9{}, n11{}, n12{}, n13{}, n15{}, n17{}, n18{};
    uint32_t p2{}, p3{}, n5{}, p4{}, n8{}, p5{}, n10{}, p6{}, n14{}, p7{}, n16{}, p8{}, p9{}, p10{}, nd{};
    float xd{};
    if ((p1->i32_0010 & 0x3ffffu) == 0)
    {
        n1 = 0;
        n2 = 0;
    }
    else
    {
        n3 = p1->i32_0010 & 0x3ffffu;
        p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n3));
        if (p2 == 0)
            n2 = 0;
        else
            n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        n4 = at<int32_t>((uint32_t)p1 + 16) & 0x3ffffu;
        p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n4));
        if (p3 == 0)
            n1 = 0;
        else
            n1 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    }
    n5 = p1->i32_0004;
    n6 = n5 & 0x3ffffu;
    p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
    if (p4 == 0)
        n7 = 1966080;
    else
    {
        n8 = n5 >> 18;
        if (p4 != g::i32_001e0ed4)
        {
            n7 = (n8 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            p5 = at<int32_t>(p4 + 16) + n7;
            goto L_10fd0d4;
        }
        n7 = n8;
    }
    p5 = 0;
L_10fd0d4:;
    if (p5 == 0)
        n9 = 0;
    else
    {
        n10 = p1->i32_0008;
        n11 = n10 & 0x3ffffu;
        p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n11));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n12 = at<int32_t>(p6 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n12 = 0;
        if (n12 != 0)
            n13 = n12 + 80;
        else
        {
            n14 = at<int32_t>(p5 + 220);
            n15 = n14 & 0x3ffffu;
            p7 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 220 - n15));
            if (p7 != 0 && p7 != g::i32_001e0ed4)
                n7 = at<int32_t>(p7 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            else
                n7 = 0;
            if (n7 == 0)
            {
                n9 = 0;
                goto L_10fd218;
            }
            n13 = n7 + 80;
        }
        n16 = at<int32_t>(n13);
        n17 = n16 & 0x3ffffu;
        p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n13 - n17));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            p9 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            p9 = 0;
        if (p9 == 0)
        {
            n9 = 0;
            n7 = p9;
        }
        else
        {
            n9 = at<int32_t>(p9 + 8);
            n7 = p9;
        }
    }
L_10fd218:;
    if (n9 != 0)
    {
        if (n1 <= 0)
            return n7;
        p10 = n2;
        for (;;)
        {
            tick(32);
            at<int32_t>(fr) = n9;
            at<int32_t>(fr + 4) = p10;
            at<int32_t>(fr + 8) = p1;
            n7 = at<int32_t>(p10 + 40);
            if (n7 == 0)
            {
                tick(8);
                n7 = CreateScriptLwsOrientDefObj(g::a_001e0c88, 0, fr, fr, xd);
                if (n7 != 0)
                {
                    n18 = slot::isysAddGroupWithLinkParam(n7, g::i32_0118cb20 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd280u);
                    at<int32_t>(p10 + 40) = n7;
                    n7 = n18;
                }
            }
            if (n1 - 1 == 0)
                break;
            p10 += 44;
            n1 -= 1;
        }
    }
    return n7;
}

// setLayoutClassInitParam (0x10fd2b8)
float setLayoutClassInitParam(gptr<S4673> p1, int32_t n1, gptr<S1105> p2, gptr<S3729> p3, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    int32_t n2{}, n3{}, n4{}, n6{}, n8{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{};
    uint32_t n5{}, p4{}, p5{}, n7{}, p6{}, p7{}, n9{}, p8{}, n12{}, p9{}, n15{}, p10{}, n24{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{};
    float x1{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    if (p2 == 0)
    {
        n2 = 0;
        n3 = 0;
        n4 = 0;
    }
    else
    {
        n5 = p2->p_0004;
        n6 = n5 & 0x3ffffu;
        n1 = p2->p_0000;
        p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 4 - n6));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        n3 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 8));
        n7 = p2->p_000c;
        n8 = n7 & 0x3ffffu;
        p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 12 - n8));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        n2 = p7 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 + 8));
        n9 = p2->p_0008;
        n10 = n9 & 0x3ffffu;
        p8 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n10));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n4 = at<int32_t>(p8 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n4 = 0;
    }
    if (p2 == 0)
        n11 = 0;
    else
    {
        n12 = p2->p_0010;
        n13 = n12 & 0x3ffffu;
        p9 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n13));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            n11 = at<int32_t>(p9 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            n11 = 0;
    }
    at<int32_t>(fr + 128) = n1;
    at<int32_t>(fr + 144) = n2;
    at<int32_t>(fr + 132) = 1;
    at<int32_t>(fr + 136) = n3;
    at<int32_t>(fr + 140) = n4;
    at<int32_t>(fr + 148) = n11;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 0;
    if (p2 == 0)
        n14 = 0;
    else
    {
        n15 = p2->p_0014;
        n16 = n15 & 0x3ffffu;
        p10 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 20 - n16));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n14 = at<int32_t>(p10 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n14 = 0;
    }
    n17 = p3->i32_0020;
    n18 = p3->p_0000;
    n19 = p3->p_0004;
    n20 = p3->i32_0008;
    n21 = p3->i32_000c;
    n22 = p3->i32_002c;
    at<int32_t>(fr + 160) = n14;
    at<int32_t>(fr + 164) = n17;
    at<int32_t>(fr + 168) = n18;
    at<int32_t>(fr + 172) = n19;
    at<int32_t>(fr + 176) = n20;
    at<int32_t>(fr + 180) = n21;
    at<int32_t>(fr + 184) = n22;
    if (n11 != 0)
        n23 = -1;
    else
    {
        n24 = p3->i32_0034;
        if (n3 == 0 && n4 == 0)
        {
            n23 = n24;
            n25 = p3->i32_0028;
            goto L_10fd590;
        }
        n23 = n24 | 6;
    }
    n25 = p3->i32_0028;
L_10fd590:;
    x1 = p3->f32_0018;
    n26 = p3->i32_0024;
    n27 = p3->p_0010;
    n28 = p3->i32_0014;
    at<int32_t>(fr + 188) = n23;
    at<float>(fr + 208) = x1;
    at<int32_t>(fr + 212) = n26;
    at<int32_t>(fr + 224) = g::a_010f5920;
    at<int32_t>(fr + 232) = g::a_010f4890;
    at<int32_t>(fr + 236) = g::a_010f4d48;
    at<int32_t>(fr + 244) = n25;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 216) = 0;
    at<int32_t>(fr + 220) = 0;
    at<int32_t>(fr + 228) = 0;
    at<int32_t>(fr + 240) = 0;
    at<int32_t>(fr + 248) = 0;
    at<int32_t>(fr + 192) = n27;
    at<int32_t>(fr + 204) = n28;
    p11 = fr + 128;
    p12 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p11 + 8);
        w2 = at<uint64_t>(p11 + 16);
        w3 = at<uint64_t>(p11 + 24);
        at<uint64_t>(p12) = at<uint64_t>(p11);
        at<uint64_t>(p12 + 8) = w1;
        at<uint64_t>(p12 + 16) = w2;
        at<uint64_t>(p12 + 24) = w3;
        if (p11 + 32 == fr + 224)
            break;
        p11 += 32;
        p12 += 32;
    }
    w4 = at<un64>(p11 + 40);
    w5 = at<un64>(p11 + 48);
    n29 = at<int32_t>(p11 + 56);
    at<un64>(p12 + 32) = at<un64>(p11 + 32);
    at<un64>(p12 + 40) = w4;
    at<un64>(p12 + 48) = w5;
    at<int32_t>(p12 + 56) = n29;
    if (((uint32_t)p1 & 7) == 0)
    {
        p13 = fr;
        p14 = p1;
        for (;;)
        {
            w6 = at<uint64_t>(p13 + 8);
            w7 = at<uint64_t>(p13 + 16);
            w8 = at<uint64_t>(p13 + 24);
            at<uint64_t>(p14) = at<uint64_t>(p13);
            at<uint64_t>(p14 + 8) = w6;
            at<uint64_t>(p14 + 16) = w7;
            at<uint64_t>(p14 + 24) = w8;
            if (p13 + 32 == fr + 96)
            {
                p15 = p13 + 32;
                p16 = p14 + 32;
                break;
            }
            p13 += 32;
            p14 += 32;
        }
    }
    else
    {
        p17 = fr;
        p18 = p1;
        for (;;)
        {
            w9 = at<un64>(p17 + 8);
            w10 = at<un64>(p17 + 16);
            w11 = at<un64>(p17 + 24);
            at<un64>(p18) = at<un64>(p17);
            at<un64>(p18 + 8) = w9;
            at<un64>(p18 + 16) = w10;
            at<un64>(p18 + 24) = w11;
            if (p17 + 32 == fr + 96)
                break;
            p17 += 32;
            p18 += 32;
        }
        p15 = p17 + 32;
        p16 = p18 + 32;
    }
    w12 = at<un64>(p15 + 8);
    w13 = at<un64>(p15 + 16);
    n30 = at<int32_t>(p15 + 24);
    at<un64>(p16) = at<un64>(p15);
    at<un64>(p16 + 8) = w12;
    at<un64>(p16 + 16) = w13;
    at<int32_t>(p16 + 24) = n30;
    return x1;
}

// initLayoutObj (0x10fd758)
int32_t initLayoutObj(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    tick(8);
    const float x1 = setLayoutClassInitParam(fr, n1, p1, p2, fr);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::CreateLayoutObj(n2, 0, fr, fr, x2, nd, 0x10fd7a0u);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
    {
        r_f0 = x2;
        return n3;
    }
    float xd{};
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam__pf00(n3, g::i32_0118cb20 + 24, 0, 0, fr, xd, nd, 0x10fd7dcu);
    }
    if (p1 == 0)
    {
        r_f0 = x2;
        return n3;
    }
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
    {
        r_f0 = x2;
        return n3;
    }
    const uint32_t n9 = at<int32_t>((uint32_t)p1 + 20);
    const int32_t n10 = g::i32_0118cb20;
    const int32_t n11 = n9 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    int32_t n12{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    int32_t n13 = n12 + 52;
    int32_t n14 = n10 + 28 + 4;
    const int32_t n15 = n10 + 28;
    int32_t n16 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n17{}, n19{}, n18{};
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n17, n18, n19, fr, xd, nd, 0x10fd8e0u);
        }
        if (n16 - 1 < 0)
        {
            r_f0 = x2;
            return n3;
        }
        n13 += 4;
        n14 += 4;
        n16 -= 1;
    }
}

// initLayoutObjVU0Secure (0x10fd910)
int32_t initLayoutObjVU0Secure(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    tick(8);
    const float x1 = setLayoutClassInitParam(fr, n1, p1, p2, fr);
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::CreateLayoutObjVU0Secure(n2, 0, fr, fr, x2, nd, 0x10fd958u);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
    {
        r_f0 = x2;
        return n3;
    }
    float xd{};
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam__pf00(n3, g::i32_0118cb20 + 24, 0, 0, fr, xd, nd, 0x10fd994u);
    }
    if (p1 == 0)
    {
        r_f0 = x2;
        return n3;
    }
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
    {
        r_f0 = x2;
        return n3;
    }
    const uint32_t n9 = at<int32_t>((uint32_t)p1 + 20);
    const int32_t n10 = g::i32_0118cb20;
    const int32_t n11 = n9 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    int32_t n12{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    int32_t n13 = n12 + 52;
    int32_t n14 = n10 + 28 + 4;
    const int32_t n15 = n10 + 28;
    int32_t n16 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n17{}, n19{}, n18{};
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n17, n18, n19, fr, xd, nd, 0x10fda98u);
        }
        if (n16 - 1 < 0)
        {
            r_f0 = x2;
            return n3;
        }
        n13 += 4;
        n14 += 4;
        n16 -= 1;
    }
}

// manager_sub_010FDAC8 (0x10fdac8)
float manager_sub_010FDAC8(gptr<S4678> p1, int32_t n1, int32_t n2, gptr<S4679> p2, gptr<S3729> p3, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 352;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{};
    gptr<S9737> p4{};
    uint32_t p5{}, n18{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float x1{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    n5 = p2->i32_0004;
    n6 = p2->i32_0008;
    n7 = p2->i32_000c;
    p4 = p2->p_0010;
    at<int32_t>(fr + 176) = p2->i32_0000;
    at<int32_t>(fr + 180) = n5;
    at<int32_t>(fr + 192) = n2;
    at<int32_t>(fr + 184) = n1;
    at<int32_t>(fr + 188) = n6;
    at<int32_t>(fr + 196) = n7;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = 0;
    if (p4 == 0)
        n8 = 0;
    else
    {
        n9 = p4->i32_0000 & 0x3ffffu;
        p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n9));
        if (p5 == 0)
            n8 = 0;
        else if (p5 == g::i32_001e0ed4)
            n8 = 0;
        else
            n8 = at<int32_t>(p5 + 16) + ((uint32_t)p4->i32_0000 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    }
    n10 = p3->i32_0020;
    n11 = p3->p_0000;
    n12 = p3->p_0004;
    n13 = p3->i32_0008;
    n14 = p3->i32_000c;
    n15 = p3->i32_002c;
    at<int32_t>(fr + 208) = n8;
    at<int32_t>(fr + 212) = n10;
    at<int32_t>(fr + 216) = n11;
    at<int32_t>(fr + 220) = n12;
    at<int32_t>(fr + 224) = n13;
    at<int32_t>(fr + 228) = n14;
    at<int32_t>(fr + 232) = n15;
    if (n7 != 0)
    {
        n16 = p2->i32_0024;
        n17 = -1;
    }
    else
    {
        n18 = p3->i32_0034;
        if (n1 != 0)
            n16 = p2->i32_0024;
        else
        {
            n16 = p2->i32_0024;
            if (n6 == 0)
            {
                n17 = n18;
                goto L_10fdbf8;
            }
        }
        n17 = n16 == 0 ? n18 | 6 : (uint32_t)-1;
    }
L_10fdbf8:;
    n19 = p3->p_0010;
    n20 = p3->i32_0014;
    x1 = p3->f32_0018;
    n21 = p3->i32_0024;
    at<int32_t>(fr + 236) = n17;
    at<int32_t>(fr + 240) = n19;
    at<int32_t>(fr + 252) = n20;
    at<float>(fr + 256) = x1;
    at<int32_t>(fr + 260) = n21;
    at<int32_t>(fr + 244) = 0;
    at<int32_t>(fr + 248) = 0;
    at<int32_t>(fr + 264) = 0;
    at<int32_t>(fr + 268) = 0;
    if (n16 == 0)
        n16 = g::a_010f5920;
    n22 = p3->i32_0028;
    n23 = p2->i32_0014;
    n24 = p2->i32_0020;
    n25 = p2->i32_0018;
    n26 = p2->i32_001c;
    at<int32_t>(fr + 280) = g::a_010f4890;
    at<int32_t>(fr + 284) = g::a_010f4d48;
    n27 = at<int32_t>(sp);
    n28 = at<int32_t>(sp + 8);
    at<int32_t>(fr + 272) = n16;
    at<int32_t>(fr + 288) = n23;
    at<int32_t>(fr + 292) = n22;
    at<int32_t>(fr + 276) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = n25;
    at<int32_t>(fr + 304) = n3;
    at<int32_t>(fr + 308) = n26;
    at<int32_t>(fr + 312) = n4;
    at<int32_t>(fr + 316) = n27;
    at<int32_t>(fr + 320) = n28;
    at<int32_t>(fr + 336) = n24;
    at<int32_t>(fr + 324) = 0;
    at<int32_t>(fr + 328) = 0;
    at<int32_t>(fr + 332) = 0;
    p6 = fr + 176;
    p7 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p6 + 8);
        w2 = at<uint64_t>(p6 + 16);
        w3 = at<uint64_t>(p6 + 24);
        at<uint64_t>(p7) = at<uint64_t>(p6);
        at<uint64_t>(p7 + 8) = w1;
        at<uint64_t>(p7 + 16) = w2;
        at<uint64_t>(p7 + 24) = w3;
        if (p6 + 32 == fr + 336)
            break;
        p6 += 32;
        p7 += 32;
    }
    at<int32_t>(p7 + 32) = at<int32_t>(p6 + 32);
    if (((uint32_t)p1 & 7) == 0)
    {
        p8 = fr;
        p9 = p1;
        for (;;)
        {
            w4 = at<uint64_t>(p8 + 8);
            w5 = at<uint64_t>(p8 + 16);
            w6 = at<uint64_t>(p8 + 24);
            at<uint64_t>(p9) = at<uint64_t>(p8);
            at<uint64_t>(p9 + 8) = w4;
            at<uint64_t>(p9 + 16) = w5;
            at<uint64_t>(p9 + 24) = w6;
            if (p8 + 32 == fr + 160)
            {
                n29 = p8 + 32;
                n30 = p9 + 32;
                at<int32_t>(n30) = at<int32_t>(n29);
                return x1;
            }
            p8 += 32;
            p9 += 32;
        }
    }
    p10 = fr;
    p11 = p1;
    for (;;)
    {
        w7 = at<un64>(p10 + 8);
        w8 = at<un64>(p10 + 16);
        w9 = at<un64>(p10 + 24);
        at<un64>(p11) = at<un64>(p10);
        at<un64>(p11 + 8) = w7;
        at<un64>(p11 + 16) = w8;
        at<un64>(p11 + 24) = w9;
        if (p10 + 32 == fr + 160)
            break;
        p10 += 32;
        p11 += 32;
    }
    n29 = p10 + 32;
    n30 = p11 + 32;
    at<int32_t>(n30) = at<int32_t>(n29);
    return x1;
}

// initScriptLayoutObj (0x10fddb0)
int32_t initScriptLayoutObj(int32_t n1, gptr<S4681> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 336;
    const uint32_t n6 = p1->i32_0008;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n7));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n8 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8));
    const uint32_t n9 = p1->i32_0010;
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n10));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    const uint32_t n12 = p1->i32_000c;
    const int32_t n13 = p1->i32_0000;
    const int32_t n14 = n12 & 0x3ffffu;
    at<int32_t>(fr + 68) = 1;
    at<int32_t>(fr + 64) = n13;
    const uint32_t p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n14));
    int32_t n15{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n15 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n15 = 0;
    const uint32_t n16 = p1->i32_0014;
    const int32_t n17 = n16 & 0x3ffffu;
    at<int32_t>(fr + 72) = n15;
    const uint32_t p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n17));
    int32_t n18{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n18 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n18 = 0;
    const uint32_t n19 = p1->i32_002c;
    const int32_t n20 = n19 & 0x3ffffu;
    at<int32_t>(fr + 76) = n18;
    const uint32_t p9 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n20));
    int32_t n21{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n21 = at<int32_t>(p9 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n21 = 0;
    const int32_t n22 = p1->i32_0018;
    const int32_t n23 = p1->i32_0020;
    const int32_t n24 = p1->i32_0028;
    at<int32_t>(fr + 88) = p1->i32_001c;
    at<int32_t>(fr + 92) = n23;
    at<int32_t>(fr + 96) = (uint32_t)p1 + 48;
    at<int32_t>(fr + 100) = n22;
    at<int32_t>(fr + 80) = n21 != 0 ? (uint32_t)p1 + 44 : (uint32_t)0;
    at<int32_t>(fr + 84) = n24;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr + 16) = at<un64>(fr + 64);
    at<un64>(fr + 24) = w1;
    at<un64>(fr + 32) = w2;
    at<un64>(fr + 40) = w3;
    at<un64>(fr + 48) = at<un64>(fr + 96);
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = n5;
    tick(8);
    const float x1 = manager_sub_010FDAC8(fr + 112, n8, n11, fr + 16, p2, n2, n3, fr);
    tick(8);
    float x2{};
    const int32_t n25 = CreateScriptLayoutObj(n1, 0, fr + 112, n2, n3, x1, fr, x2);
    const int32_t n26 = at<int32_t>(fr + 24);
    if (n25 == 0)
    {
        r_f0 = x2;
        return n25;
    }
    uint32_t n27{}, nd{};
    float xd{};
    if (n26 == 0)
        n27 = at<int32_t>((uint32_t)p1 + 44);
    else
    {
        tick(8);
        const int32_t n28 = CheckLayoutObjChainExist(n25, fr);
        if (n28 != 0)
            slot::isysAddGroupWithLinkParam(n25, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fe108u);
        n27 = at<int32_t>((uint32_t)p1 + 44);
    }
    const int32_t n33 = n27 & 0x3ffffu;
    const uint32_t p10 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n33));
    int32_t n34{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n34 = at<int32_t>(p10 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n34 = 0;
    if (n34 == 0)
    {
        r_f0 = x2;
        return n25;
    }
    const uint32_t n35 = at<int32_t>((uint32_t)p1 + 44);
    const int32_t n36 = g::i32_0118cb20;
    const int32_t n37 = n35 & 0x3ffffu;
    const uint32_t p11 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n37));
    int32_t n38{};
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n38 = at<int32_t>(p11 + 16) + (n35 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n38 = 0;
    int32_t n39 = n38 + 52;
    int32_t n40 = n36 + 28 + 4;
    int32_t n41 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n39) != 0)
        {
            int32_t n30{}, n29{}, n31{}, n32{};
            slot::isysAddGroupWithLinkParam(n25, n40, 0, 0, n29, n30, n31, n32, fr, xd, nd, 0x10fe200u);
        }
        if (n41 - 1 < 0)
        {
            r_f0 = x2;
            return n25;
        }
        n39 += 4;
        n40 += 4;
        n41 -= 1;
    }
}

// initAliasLayoutObj (0x10fe230)
int32_t initAliasLayoutObj(int32_t n1, gptr<S4683> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 368;
    const uint32_t n6 = p1->i32_0004;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n8 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8));
    const uint32_t n9 = p1->i32_000c;
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n10));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    uint32_t nd{};
    float xd{};
    const uint32_t p7 = slot::GetLayoutClass(n3, fr, xd, nd, 0x10fe360u);
    const uint32_t n12 = p1->i32_0008;
    at<int32_t>(fr + 64) = p1->i32_0000;
    const int32_t n13 = n12 & 0x3ffffu;
    at<int32_t>(fr + 68) = at<int16_t>(p7 + 436);
    const uint32_t p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n13));
    int32_t n14{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n14 = at<int32_t>(p8 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n14 = 0;
    const uint32_t n15 = p1->i32_0010;
    const int32_t n16 = n15 & 0x3ffffu;
    at<int32_t>(fr + 72) = n14;
    const uint32_t p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n16));
    int32_t n17{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n17 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n17 = 0;
    at<int32_t>(fr + 76) = n17;
    at<int32_t>(fr + 88) = n2;
    at<int32_t>(fr + 92) = 4096;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr + 16) = at<un64>(fr + 64);
    at<un64>(fr + 24) = w1;
    at<un64>(fr + 32) = w2;
    at<un64>(fr + 40) = w3;
    at<un64>(fr + 48) = at<un64>(fr + 96);
    at<int32_t>(fr + 8) = n5;
    at<int32_t>(fr) = 0;
    tick(8);
    const float x1 = manager_sub_010FDAC8(fr + 112, n8, n11, fr + 16, p2, 0, n4, fr);
    tick(8);
    float x2{};
    const int32_t n18 = CreateAliasScriptLayoutObj(n1, 0, fr + 112, n3, 0, n4, x1, fr, x2);
    const int32_t n19 = at<int32_t>(fr + 24);
    if (n18 != 0)
    {
        if (n19 == 0)
        {
            r_f0 = x2;
            return n18;
        }
        tick(8);
        const int32_t n20 = CheckLayoutObjChainExist(n18, fr);
        if (n20 != 0)
            slot::isysAddGroupWithLinkParam(n18, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fe530u);
    }
    r_f0 = x2;
    return n18;
}

// initScriptLwsorientObj (0x10ff2b0)
int32_t initScriptLwsorientObj(int32_t n1, int32_t n2, gptr<S4686> p1, gptr<S3729> p2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 768;
    uint32_t n7{}, p3{}, p4{}, n9{}, p5{}, p6{}, n12{}, p7{}, p8{}, n15{}, p9{}, p10{}, n18{}, p11{}, n22{}, p12{}, n26{}, p13{}, n29{}, p14{}, n32{}, n42{}, p15{}, n46{}, p16{}, n54{}, p17{}, n57{}, p18{}, p19{}, p20{};
    int32_t n8{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{}, n19{}, n20{}, n23{}, n24{}, n25{}, n27{}, n28{}, n30{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n55{}, n56{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n21{};
    float x2{}, x3{}, x4{}, x5{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    n7 = p1->i32_0004;
    n8 = n7 & 0x3ffffu;
    p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n8));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    n9 = at<int32_t>(p4 + 20);
    n10 = n9 & 0x3ffffu;
    p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n10));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    n12 = at<int32_t>(p4 + 24);
    n13 = n12 & 0x3ffffu;
    p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n13));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    n14 = p8 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 8));
    n15 = at<int32_t>(p4 + 32);
    n16 = n15 & 0x3ffffu;
    p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 32 - n16));
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        p10 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        p10 = 0;
    n17 = p10 == 0 ? int32_t(0) : int32_t(at<int32_t>(p10 + 8));
    if (n11 == 0)
    {
        n18 = at<int32_t>(p4 + 20);
        n19 = n18 & 0x3ffffu;
        p11 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n19));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n20 = at<int32_t>(p11 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n20 = 0;
        if (n20 != 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    if (n17 == 0)
    {
        n22 = at<int32_t>(p4 + 32);
        n23 = n22 & 0x3ffffu;
        p12 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 32 - n23));
        if (p12 != 0 && p12 != g::i32_001e0ed4)
            n24 = at<int32_t>(p12 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
        else
            n24 = 0;
        if (n24 != 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    if (n14 != 0)
        n25 = at<int32_t>(p4);
    else
    {
        n26 = at<int32_t>(p4 + 24);
        n27 = n26 & 0x3ffffu;
        p13 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n27));
        if (p13 != 0 && p13 != g::i32_001e0ed4)
            n28 = at<int32_t>(p13 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
        else
            n28 = 0;
        if (n28 != 0)
        {
            r_f0 = x1;
            return 0;
        }
        n25 = at<int32_t>(p4);
    }
    at<int32_t>(fr + 356) = 1;
    at<int32_t>(fr + 352) = n25;
    at<int32_t>(fr + 360) = 0;
    at<int32_t>(fr + 364) = 0;
    at<int32_t>(fr + 368) = 0;
    at<int32_t>(fr + 372) = 0;
    at<int32_t>(fr + 376) = 0;
    at<int32_t>(fr + 380) = 0;
    n29 = at<int32_t>(p4 + 296);
    n30 = n29 & 0x3ffffu;
    p14 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 296 - n30));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n31 = at<int32_t>(p14 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n31 = 0;
    n32 = p2->i32_0034;
    n33 = p2->i32_0020;
    n34 = p2->p_0000;
    n35 = p2->p_0004;
    n36 = p2->i32_0008;
    n37 = p2->i32_000c;
    n38 = p2->p_0010;
    n39 = p2->i32_0014;
    x2 = p2->f32_0018;
    n40 = p2->i32_0024;
    n41 = p2->i32_0028;
    at<int32_t>(fr + 408) = p2->i32_002c;
    at<int32_t>(fr + 412) = n32 | 7;
    at<int32_t>(fr + 384) = n31;
    at<int32_t>(fr + 388) = n33;
    at<int32_t>(fr + 392) = n34;
    at<int32_t>(fr + 396) = n35;
    at<int32_t>(fr + 400) = n36;
    at<int32_t>(fr + 404) = n37;
    at<int32_t>(fr + 416) = n38;
    at<int32_t>(fr + 428) = n39;
    at<float>(fr + 432) = x2;
    at<int32_t>(fr + 436) = n40;
    at<int32_t>(fr + 420) = 0;
    at<int32_t>(fr + 424) = 0;
    at<int32_t>(fr + 440) = 0;
    at<int32_t>(fr + 444) = 0;
    at<int32_t>(fr + 448) = 0;
    at<int32_t>(fr + 452) = 0;
    at<int32_t>(fr + 456) = 0;
    at<int32_t>(fr + 460) = 0;
    at<int32_t>(fr + 464) = 0;
    at<int32_t>(fr + 468) = n41;
    at<int32_t>(fr + 472) = 0;
    n42 = at<int32_t>(p4 + 220);
    n43 = n42 & 0x3ffffu;
    p15 = n43 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 220 - n43));
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n44 = at<int32_t>(p15 + 16) + (n42 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n44 = 0;
    at<int32_t>(fr + 476) = n44;
    n45 = at<int16_t>(p4 + 8);
    at<int32_t>(fr + 484) = 0;
    at<int32_t>(fr + 480) = n45;
    n46 = at<int32_t>(p4 + 228);
    n47 = n46 & 0x3ffffu;
    p16 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 228 - n47));
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n48 = at<int32_t>(p16 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n48 = 0;
    at<int32_t>(fr + 488) = n48;
    n49 = g::i32_0118cb20;
    n50 = at<int32_t>(p4 + 212);
    at<int32_t>(fr + 496) = n49 + 96;
    at<int32_t>(fr + 492) = n50;
    at<int32_t>(fr + 500) = at<int32_t>(p4 + 76);
    at<int32_t>(fr + 504) = at<int32_t>(p4 + 72);
    at<float>(fr + 508) = at<float>(p4 + 68);
    at<float>(fr + 512) = at<float>(p4 + 116);
    at<float>(fr + 516) = at<float>(p4 + 136);
    at<float>(fr + 520) = at<float>(p4 + 152);
    at<float>(fr + 524) = at<float>(p4 + 148);
    at<float>(fr + 528) = at<float>(p4 + 140);
    at<float>(fr + 532) = at<float>(p4 + 144);
    at<float>(fr + 536) = at<float>(p4 + 92);
    at<float>(fr + 540) = at<float>(p4 + 172);
    at<float>(fr + 544) = at<float>(p4 + 180);
    at<float>(fr + 548) = at<float>(p4 + 184);
    at<float>(fr + 552) = at<float>(p4 + 188);
    at<float>(fr + 556) = at<float>(p4 + 84);
    n51 = p2->i32_0030;
    at<float>(fr + 560) = at<float>(p4 + 96);
    n52 = at<int32_t>(p4 + 64);
    at<int32_t>(fr + 568) = p4 + 208;
    at<int32_t>(fr + 564) = n52;
    at<float>(fr + 572) = at<float>(p4 + 192);
    x3 = at<float>(p4 + 204);
    at<int32_t>(fr + 580) = p4 + 260;
    at<float>(fr + 576) = x3;
    n53 = at<int32_t>(p4 + 88);
    at<int32_t>(fr + 588) = n51;
    at<int32_t>(fr + 584) = n53;
    at<int32_t>(fr + 596) = p4 + 240;
    at<int32_t>(fr + 600) = p4 + 244;
    at<int32_t>(fr + 604) = p4 + 248;
    at<int32_t>(fr + 612) = p4 + 216;
    at<int32_t>(fr + 616) = n49 + 24;
    at<int32_t>(fr + 592) = 0;
    at<int32_t>(fr + 608) = p4 + 220;
    at<int32_t>(fr + 620) = 0;
    n54 = at<int32_t>(p4 + 232);
    n55 = n54 & 0x3ffffu;
    p17 = n55 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 232 - n55));
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n56 = at<int32_t>(p17 + 16) + (n54 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n56 = 0;
    if (n56 == 0)
    {
        n57 = at<int32_t>(p4 + 220);
        n58 = n57 & 0x3ffffu;
        if (n58 != 0)
        {
            p18 = at<int32_t>(p4 + 220 - n58);
            goto L_10ff97c;
        }
        n59 = n57;
    }
    else
    {
        n57 = at<int32_t>(p4 + 232);
        n60 = n57 & 0x3ffffu;
        if (n60 != 0)
        {
            p18 = at<int32_t>(p4 + 232 - n60);
            goto L_10ff97c;
        }
        n59 = n57;
    }
    p18 = 0;
    n57 = n59;
L_10ff97c:;
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n61 = at<int32_t>(p18 + 16) + (n57 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n61 = 0;
    x4 = p1->f32_000c;
    at<int32_t>(fr + 624) = n61;
    x5 = xmul(x4, 0.5f);
    at<int32_t>(fr + 628) = p4 + 176;
    at<int32_t>(fr + 640) = n1;
    at<int32_t>(fr + 644) = n4;
    at<int32_t>(fr + 632) = p4;
    at<float>(fr + 652) = x5;
    at<int32_t>(fr + 636) = p1;
    at<int32_t>(fr + 648) = 0;
    at<int32_t>(fr + 656) = 0;
    at<int32_t>(fr + 660) = n5;
    at<int32_t>(fr + 664) = 0;
    n62 = at<int32_t>(p4 + 256);
    at<int32_t>(fr + 672) = n3;
    at<int32_t>(fr + 668) = n62;
    n63 = at<int32_t>(sp);
    at<int32_t>(fr + 676) = n6;
    at<int32_t>(fr + 680) = n63;
    at<int32_t>(fr + 692) = p4 + 336;
    at<int32_t>(fr + 684) = 0;
    at<int32_t>(fr + 688) = 0;
    p19 = fr + 352;
    p20 = fr;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p19 + 8);
        w2 = at<uint64_t>(p19 + 16);
        w3 = at<uint64_t>(p19 + 24);
        at<uint64_t>(p20) = at<uint64_t>(p19);
        at<uint64_t>(p20 + 8) = w1;
        at<uint64_t>(p20 + 16) = w2;
        at<uint64_t>(p20 + 24) = w3;
        if (p19 + 32 == fr + 672)
            break;
        p19 += 32;
        p20 += 32;
    }
    w4 = at<un64>(p19 + 40);
    w5 = at<un64>(p19 + 48);
    at<un64>(p20 + 32) = at<un64>(p19 + 32);
    at<un64>(p20 + 40) = w4;
    at<un64>(p20 + 48) = w5;
    tick(8);
    n21 = CreateScriptLwsOri(n2, 0, fr, x5, fr, x1);
    r_f0 = x1;
    return n21;
}

// manager_sub_010FFAC8 (0x10ffac8)
int32_t manager_sub_010FFAC8(gptr<S1157> p1, gptr<S1158> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = 0;
    p2->i32_0000 = 0;
    tick(8);
    iosWaitMalloc(fr);
    uint32_t p3 = (g::i32_001e0c90 & 0xffffffu) << 2;
    int32_t n1{};
    if (p3 == 0)
        n1 = 0;
    else
    {
        uint32_t n2 = at<uint8_t>(p3 + 15);
        n1 = 0;
        for (;;)
        {
            tick(32);
            uint32_t n3{};
            if ((n2 & 1) == 0)
                n3 = at<int32_t>(p3 + 8);
            else if (p3 == at<int32_t>(at<int32_t>(g::a_001e0bf4) - 4))
                n3 = at<int32_t>(p3 + 8);
            else
            {
                n3 = at<int32_t>(p3 + 8);
                n1 = n1 + ((at<int32_t>(p3) & 0xffffffu) << 2) + 32;
            }
            p3 = (n3 & 0xffffffu) << 2;
            if (p3 == 0)
                break;
            n2 = at<uint8_t>(p3 + 15);
        }
    }
    int32_t n4 = n1 + g::i32_001e0c94;
    p2->i32_0000 = n4;
    uint32_t p4 = (at<int32_t>(g::i32_001e0bf4 + 8) & 0xffffffu) << 2;
    int32_t n5{};
    if (p4 == 0)
        n5 = p2->i32_0000;
    else
    {
        uint32_t n6 = at<uint8_t>(p4 + 15);
        for (;;)
        {
            tick(32);
            uint32_t n7{};
            if ((n6 & 1) == 0)
                n7 = at<int32_t>(p4 + 8);
            else
            {
                n7 = at<int32_t>(p4 + 8);
                n4 = n4 + ((at<int32_t>(p4) & 0xffffffu) << 2) + 32;
            }
            p4 = (n7 & 0xffffffu) << 2;
            if (p4 == 0)
                break;
            n6 = at<uint8_t>(p4 + 15);
        }
        n5 = p2->i32_0000;
    }
    p1->i32_0000 = n4 - n5;
    tick(8);
    iosSignalMalloc(fr);
    int32_t n8 = 0;
    int32_t n9 = 18967856;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        if (n8 < 11)
            n10 = n10 + at<int32_t>(n9);
        if (n8 + 1 >= 14)
            return n4 - n10;
        n8 += 1;
        n9 += 4;
    }
}

// manager_sub_010FFC50 (0x10ffc50)
int32_t manager_sub_010FFC50(gptr<S4688> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 96;
    uint32_t p2{}, p3{}, nd{}, n14{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{};
    uint64_t w2{}, w3{};
    float xd{}, x1{};
    q128 q1{};
    tick(8);
    p2 = windowGetMouseStatus();
    n1 = 13;
    n2 = 18967908;
    for (;;)
    {
        tick(32);
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 4;
    }
    n3 = 1;
    n4 = 0;
    for (;;)
    {
        tick(32);
        if (n3 != 0)
        {
            p3 = n4 << 2;
            switch (n4)
            {
            case 0:
            {
                g::i32_01216d30 = g::i32_01216d30 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 1:
            {
                g::i32_01216d34 = g::i32_01216d34 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 2:
            {
                g::i32_01216d38 = g::i32_01216d38 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 3:
            {
                g::i32_01216d3c = g::i32_01216d3c + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 4:
            {
                g::i32_01216d40 = g::i32_01216d40 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 5: case 6: case 10:
            {
                g::i32_01216d48 = g::i32_01216d48 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 7:
            {
                g::i32_01216d50 = g::i32_01216d50 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 8:
            {
                g::i32_01216d44 = g::i32_01216d44 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 9:
            {
                g::i32_01216d54 = g::i32_01216d54 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 11:
            {
                g::i32_01216d4c = g::i32_01216d4c + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            default: __builtin_unreachable();
            }
L_10ffe24:;
        }
        if (n4 + 1 >= 12)
            break;
        n3 = (int32_t)((uint32_t)(n4 + 1) < 12u);
        n4 += 1;
    }
    vu.hset(8, w1);
    tick(8);
    n5 = GetExecModuleSize();
    g::i32_01216d58 = n5;
    tick(8);
    n6 = manager_sub_010FFAC8(18967904, 18967908, fr);
    w2 = vu.hget(8);
    g::i32_01216d5c = n6;
    n7 = (at<int32_t>(at<int32_t>(g::i32_001e0bf4 - 4)) & 0xffffffu) << 2;
    g::i32_0118cbc8 = n7;
    g::i32_0118cbcc = 33554432 - n7;
    if (((uint64_t)((int64_t)(p1->u64_01b8 << 29) >> 32) & 1ull) != 0ull)
    {
        if (at<int32_t>(p2 + 36) != 0)
        {
            n8 = g::i32_0118cbd0;
            g::i32_0118cbd0 = n8 + 1;
            if ((uint32_t)(n8 + 1) >= 4u)
                g::i32_0118cbd0 = 0;
            slot::createBinaryMemoryInfoWindow(xd, nd, 0x10ffed0u);
        }
        if (at<int32_t>(p2 + 32) != 0)
            g::i32_0118cbd4 = g::i32_0118cbd4 ^ 1;
    }
    n9 = 0;
    w3 = 0x1190000ull;
    n10 = 0;
    n11 = 0;
    n12 = 0;
    for (;;)
    {
        tick(32);
        n13 = at<int32_t>(n9 + 18967856);
        n14 = at<int32_t>(n9 + g::a_0118cb98);
        if (n14 == 0)
            trap(0x10fff40u);
        if (!(udiv((uint32_t)((n13 * 3 << 3) + n13 << 2), n14) < (uint32_t)at<int32_t>((g::i32_0118cbd0 << 2) + g::a_01194ba0)))
        {
            n15 = at<int32_t>((uint32_t)w3 - 13356) != 0 ? int32_t(n9 + g::a_0118cb60) : int32_t(n9 + g::a_0118cb28);
            n16 = at<int32_t>(n15);
            at<q128>(fr) = q128{w3, w2};
            vu.hset(8, w2);
            tick(8);
            n17 = lib::strlen(n16);
            q1 = at<q128>(fr);
            w3 = q1.lo;
            w2 = q1.hi;
            n10 = n10 < n17 ? n17 : n10;
            n11 += 1;
        }
        if (n12 + 1 >= 14)
            break;
        n9 = n12 + 1 << 2;
        n12 += 1;
    }
    p1->u64_01b8 = p1->u64_01b8 & 0xffffffffffffffdfull | sx64((int32_t)(0 < n11)) << 5;
    if (at<int32_t>((uint32_t)w3 - 13356) == 0)
        p1->f32_01b0 = (float)toint((float)n10 * 7.5f + 152.0f);
    else
        p1->f32_01b0 = (float)n10 * 7.5f + 4e+01f;
    n18 = (n11 << 4) + 2;
    x1 = fin(p1->f32_01b0) + 64.0f;
    p1->f32_01b4 = (float)n18;
    p1->f32_01b0 = x1;
    vu.hset(8, w2);
    r_f0 = x1;
    return n18;
}

// manager_sub_01100090 (0x1100090)
int32_t manager_sub_01100090(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 688;
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{};
    int32_t n1{}, n2{}, n3{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint64_t w1{}, w2{};
    uint32_t p2{}, n4{}, n5{}, nd{}, p3{}, n12{}, n19{};
    bool b1{};
    x1 = fin(p1->f32_01b0);
    n1 = g::i32_0118cbd4 == 0 ? int32_t(toint(x1 - 152.0f - 64.0f)) : int32_t(toint(x1 - 35.499996f - 64.0f));
    p1->u64_0210 = g::u64_01194be0;
    at<int32_t>(fr + 520) = 18967856;
    w1 = g::u64_01194be8;
    at<int32_t>(fr + 516) = 2;
    at<int32_t>(fr + 512) = 0;
    p1->u64_0218 = w1;
    n2 = g::a_0118cb98;
    for (;;)
    {
        tick(32);
        n3 = at<int32_t>(at<int32_t>(fr + 520));
        p2 = at<int32_t>(fr + 512) << 2;
        n4 = at<int32_t>(n2);
        if (n4 == 0)
            trap(0x11001b4u);
        n5 = udiv((uint32_t)((n3 * 3 << 3) + n3 << 2), n4);
        x2 = -p1->f32_0270;
        x3 = fin(-p1->f32_026c) * 0.5f;
        x4 = fin(x2) * 0.5f;
        if (!(n5 < (uint32_t)at<int32_t>((g::i32_0118cbd0 << 2) + 18434976)))
        {
            if (n5 < (uint32_t)g::i32_01194bac)
            {
                n6 = 2;
                for (;;)
                {
                    tick(32);
                    if (n6 < 0)
                    {
                        n6 = 0;
                        goto L_1100254;
                    }
                    if (!(n5 < (uint32_t)at<int32_t>((n6 << 2) + 18434976)))
                        break;
                    n6 -= 1;
                }
            }
            else
                n6 = 3;
L_1100254:;
            if (g::i32_0118cbd4 == 0)
            {
                x5 = (float)asint(at<float>(fr + 516));
                slot::glDisable(0, xd, nd, 0x11003d8u);
                slot::glEnable(3, xd, nd, 0x11003e0u);
                tick(8);
                glBegin(7, fr);
                x6 = (float)n1;
                tick(8);
                glBlendFunc(5, 6);
                x7 = x4 + x5;
                tick(8);
                glColor4f(0.5f, 0.5f, 1.0f, 0.5f, xd);
                x8 = x3 + x6;
                p3 = n6 << 5;
                slot::glVertex2f(x8, x7 + 5.0f, fr, xd, nd, 0x1100438u);
                slot::glVertex2f(x8 + 152.0f, x7 + 15.0f, fr, xd, nd, 0x1100454u);
                slot::glEnd(fr, xd, nd, 0x110045cu);
                tick(8);
                glBegin(7, fr);
                tick(8);
                glBlendFunc(5, 6);
                n7 = at<int32_t>(p3 + 18402272);
                if (n7 < 0)
                {
                    x9 = (float)(int32_t)(n7 & 1 | (uint32_t)n7 >> 1);
                    x10 = x9 + x9;
                }
                else
                    x10 = (float)n7;
                n8 = at<int32_t>(p3 + g::a_0118cbe0 + 4);
                if (n8 < 0)
                {
                    x11 = (float)(int32_t)(n8 & 1 | (uint32_t)n8 >> 1);
                    x12 = x11 + x11;
                }
                else
                    x12 = (float)n8;
                n9 = at<int32_t>(p3 + g::a_0118cbe0 + 8);
                if (n9 < 0)
                {
                    x13 = (float)(int32_t)(n9 & 1 | (uint32_t)n9 >> 1);
                    x14 = (x13 + x13) * 0.0078125f;
                }
                else
                    x14 = (float)n9 * 0.0078125f;
                x15 = x4 + x5;
                x16 = x3 + x6;
                tick(8);
                glColor4f(x10 * 0.0078125f, x12 * 0.0078125f, x14, 0.7f, xd);
                slot::glVertex2f(x16, x15 + 5.0f, fr, xd, nd, 0x1100560u);
                if (100 == 0)
                    trap(0x1100580u);
                slot::glVertex2f(x16 + (float)((int32_t)(n5 * 19 << 3) / 100), x15 + 15.0f, fr, xd, nd, 0x11005a4u);
                slot::glEnd(fr, xd, nd, 0x11005acu);
                slot::glDisable(3, xd, nd, 0x11005b4u);
                tick(8);
                windowFontColor(p1, p3 + g::a_0118cbe0);
                tick(8);
                windowPrintf(p1, g::a_01194bf0, sx64(at<int32_t>(p2 + 18402088)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                n10 = at<int32_t>(at<int32_t>(fr + 520));
                if (n10 < 0)
                {
                    x17 = (float)(int32_t)(n10 & 1 | (uint32_t)n10 >> 1);
                    x18 = (x17 + x17) * 0.0009765625f;
                }
                else
                    x18 = (float)n10 * 0.0009765625f;
                n11 = at<int32_t>(n2);
                if (n11 < 0)
                {
                    x19 = (float)(int32_t)(n11 & 1 | (uint32_t)n11 >> 1);
                    x20 = (x19 + x19) * 0.0009765625f;
                }
                else
                    x20 = (float)n11 * 0.0009765625f;
                tick(8);
                windowPrintf(p1, g::a_01194c10, asbits((double)(x18 * 0.0009765625f)), asbits((double)(x20 * 0.0009765625f)), sx64(n5), sx64(0), sx64(0), sx64(0), x6, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                n12 = at<int32_t>(at<int32_t>(fr + 520));
                if ((uint32_t)at<int32_t>(n2) >= n12)
                    n13 = at<int32_t>(fr + 516);
                else
                {
                    if ((int32_t)n12 < 0)
                    {
                        x21 = (float)(int32_t)(n12 & 1 | n12 >> 1);
                        n14 = at<int32_t>(n2);
                        x22 = x21 + x21;
                    }
                    else
                    {
                        n14 = at<int32_t>(n2);
                        x22 = (float)(int32_t)n12;
                    }
                    if (n14 < 0)
                    {
                        x23 = (float)(int32_t)(n14 & 1 | (uint32_t)n14 >> 1);
                        x24 = x22 - (x23 + x23);
                    }
                    else
                        x24 = x22 - (float)n14;
                    n15 = at<int32_t>(at<int32_t>(fr + 520));
                    if (n15 < 0)
                    {
                        x25 = (float)(int32_t)(n15 & 1 | (uint32_t)n15 >> 1);
                        x26 = (x25 + x25) * 0.0009765625f;
                    }
                    else
                        x26 = (float)n15 * 0.0009765625f;
                    n16 = at<int32_t>(n2);
                    if (n16 < 0)
                    {
                        x27 = (float)(int32_t)(n16 & 1 | (uint32_t)n16 >> 1);
                        x28 = (x27 + x27) * 0.0009765625f;
                    }
                    else
                        x28 = (float)n16 * 0.0009765625f;
                    w2 = asbits((double)(x28 * 0.0009765625f));
                    tick(8);
                    iosSPrintf((uint32_t)w2, fr, g::a_01194c10, asbits((double)(x26 * 0.0009765625f)), w2, sx64(n5), sx64(0), sx64(0), sx64(0), fr);
                    tick(8);
                    n17 = lib::strlen(fr);
                    n18 = n1 + n17 * 7;
                    if (n18 < 0)
                    {
                        x29 = (float)(int32_t)(n18 & 1 | (uint32_t)n18 >> 1);
                        x30 = x29 + x29;
                    }
                    else
                        x30 = (float)n18;
                    tick(8);
                    windowPrintf(p1, g::a_01194c00, asbits((double)(x24 * 0.0009765625f * 0.0009765625f)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), x30, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                    n13 = at<int32_t>(fr + 516);
                }
            }
            else
            {
                x31 = (float)asint(at<float>(fr + 516));
                tick(8);
                windowFontColor(p1, (n6 << 5) + g::a_0118cbe0);
                tick(8);
                windowPrintf(p1, g::a_01194bf0, sx64(at<int32_t>(p2 + 18402144)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 2.0f, x31, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                tick(8);
                windowPrintf(p1, g::a_01194bf8, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), (float)n1, x31, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                n19 = at<int32_t>(at<int32_t>(fr + 520));
                if ((uint32_t)at<int32_t>(n2) >= n19)
                    n13 = at<int32_t>(fr + 516);
                else
                {
                    if ((int32_t)n19 < 0)
                    {
                        x32 = (float)(int32_t)(n19 & 1 | n19 >> 1);
                        n20 = at<int32_t>(n2);
                        x33 = x32 + x32;
                    }
                    else
                    {
                        n20 = at<int32_t>(n2);
                        x33 = (float)(int32_t)n19;
                    }
                    if (n20 < 0)
                    {
                        n20 = n20 & 1 | (uint32_t)n20 >> 1;
                        x34 = (float)n20;
                        x35 = x33 - (x34 + x34);
                    }
                    else
                        x35 = x33 - (float)n20;
                    tick(8);
                    iosSPrintf(n20, fr, g::a_01194bf8, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
                    tick(8);
                    n21 = lib::strlen(fr);
                    n22 = n1 + n21 * 7;
                    if (n22 < 0)
                    {
                        x36 = (float)(int32_t)(n22 & 1 | (uint32_t)n22 >> 1);
                        x37 = x36 + x36;
                    }
                    else
                        x37 = (float)n22;
                    tick(8);
                    windowPrintf(p1, g::a_01194c00, asbits((double)(x35 * 0.0009765625f * 0.0009765625f)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), x37, x31, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                    n13 = at<int32_t>(fr + 516);
                }
            }
            at<int32_t>(fr + 516) = n13 + 16;
        }
        n23 = at<int32_t>(fr + 512);
        n24 = at<int32_t>(fr + 520);
        b1 = n23 + 1 < 14;
        at<int32_t>(fr + 512) = n23 + 1;
        at<int32_t>(fr + 520) = n24 + 4;
        if (!b1)
        {
            r_f0 = x2;
            return (int32_t)(b1);
        }
        n2 += 4;
    }
}

// InitObjectManagerResourceInfo (0x11008c0)
void InitObjectManagerResourceInfo(int32_t n1)
{
    g::i32_0118cb20 = n1;
    isysInitGroup(n1 + 4);
    isysInitGroup(uint32_t(g::i32_0118cb20));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 8));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 12));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 16));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 20));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 24));
}

// initSkelObjResource (0x1100938)
int32_t initSkelObjResource(gptr<S4700> p1)
{
    if (p1 == 0)
        return 0;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else if (p2 == g::i32_001e0ed4)
        p3 = 0;
    else
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return at<int32_t>(p3 + 8);
}

// initDispObjResource (0x11009a8)
int32_t initDispObjResource(gptr<S4701> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initShadowObjResource (0x1100a18)
int32_t initShadowObjResource(gptr<S4702> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initColObjResource (0x1100a88)
int32_t initColObjResource(gptr<S4703> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initAnimationObjResource (0x1100af8)
int32_t initAnimationObjResource(gptr<S4704> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initClothObjResource (0x1100b68)
int32_t initClothObjResource(gptr<S4705> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// SearchLayoutObjDefByName (0x1100c60)
int32_t SearchLayoutObjDefByName(gptr<S4710> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1100d3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100d3c:;
    return 0;
}

// SearchScriptLayoutObjDefByName (0x1100d60)
int32_t SearchScriptLayoutObjDefByName(gptr<S4711> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1100e3c;
            n6 += 52;
            n7 -= 1;
        }
        return n6;
    }
L_1100e3c:;
    return 0;
}

// SearchLwsOrientObjDefByName (0x1100e60)
int32_t SearchLwsOrientObjDefByName(gptr<S4712> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1100f3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100f3c:;
    return 0;
}

// initScriptAnimationObj (0x1100f60)
int32_t initScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S3727> p1, int32_t n5, gptr<S3729> p2, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 448;
    const int32_t n7 = p1->i32_0000;
    const uint32_t n8 = p2->i32_0034;
    const int32_t n9 = p2->i32_002c;
    const int32_t n10 = p2->i32_0014;
    const int32_t n11 = p2->i32_0020;
    const int32_t n12 = p2->p_0004;
    const int32_t n13 = p2->i32_0008;
    const int32_t n14 = p2->p_0010;
    const int32_t n15 = p2->p_0000;
    at<int32_t>(fr + 244) = p2->i32_000c;
    at<int32_t>(fr + 248) = n9;
    at<int32_t>(fr + 252) = n8 | 7;
    const int32_t n16 = at<int32_t>(sp);
    at<int32_t>(fr + 192) = n7;
    at<int32_t>(fr + 228) = n11;
    at<int32_t>(fr + 232) = n15;
    at<int32_t>(fr + 236) = n12;
    at<int32_t>(fr + 240) = n13;
    at<int32_t>(fr + 256) = n14;
    at<int32_t>(fr + 196) = 1;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = 0;
    at<int32_t>(fr + 208) = 0;
    at<int32_t>(fr + 212) = 0;
    at<int32_t>(fr + 216) = 0;
    at<int32_t>(fr + 220) = 0;
    at<int32_t>(fr + 224) = 0;
    at<int32_t>(fr + 260) = 0;
    at<int32_t>(fr + 264) = 0;
    at<int32_t>(fr + 268) = n10;
    const int32_t n17 = p2->i32_0028;
    const float x1 = p2->f32_0018;
    const int32_t n18 = p2->i32_0024;
    at<float>(fr + 272) = x1;
    at<int32_t>(fr + 276) = n18;
    at<int32_t>(fr + 308) = n17;
    at<int32_t>(fr + 280) = 0;
    at<int32_t>(fr + 284) = 0;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 292) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = 0;
    at<int32_t>(fr + 304) = 0;
    at<int32_t>(fr + 312) = 0;
    at<int32_t>(fr + 316) = n3;
    at<int32_t>(fr + 324) = 4096;
    at<int32_t>(fr + 328) = n6;
    at<int32_t>(fr + 336) = n16;
    at<int32_t>(fr + 356) = n1;
    at<int32_t>(fr + 360) = n2;
    at<int32_t>(fr + 364) = p1;
    at<int32_t>(fr + 376) = n5;
    at<int32_t>(fr + 380) = 1;
    at<int32_t>(fr + 320) = 0;
    at<int32_t>(fr + 332) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 344) = 0;
    at<int32_t>(fr + 348) = 0;
    at<int32_t>(fr + 352) = 0;
    at<int32_t>(fr + 368) = 1;
    at<int32_t>(fr + 372) = 0;
    uint32_t p3 = fr + 192;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 384)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x2{};
    const int32_t n19 = CreateScriptAnimationObj(n4, 0, fr, p2, n6, x1, fr, x2);
    r_f0 = x2;
    return n19;
}

// initLightObj (0x1101108)
int32_t initLightObj(int32_t n1, gptr<S4713> p1, gptr<S3729> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    tick(8);
    lib::memset(fr + 176, 0, 124);
    const int32_t n2 = p2->i32_0024;
    const int32_t n3 = p2->i32_0014;
    const float x1 = p2->f32_0018;
    const int32_t n4 = p1->i32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = p1->f32_0010;
    const float x5 = p1->f32_0024;
    const float x6 = p1->f32_0014;
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0020;
    at<int32_t>(fr + 176) = g::a_011949f0;
    at<int32_t>(fr + 180) = 1;
    at<int32_t>(fr + 252) = n3;
    at<float>(fr + 256) = x1;
    at<int32_t>(fr + 260) = n2;
    at<int32_t>(fr + 300) = n4;
    at<float>(fr + 304) = x2;
    at<float>(fr + 308) = x3;
    at<float>(fr + 312) = x4;
    at<int32_t>(fr + 316) = 0;
    at<float>(fr + 320) = x6;
    at<float>(fr + 324) = x7;
    at<float>(fr + 328) = x8;
    at<float>(fr + 336) = x9;
    at<float>(fr + 340) = x5;
    at<int32_t>(fr + 332) = 0;
    uint32_t p3 = fr + 176;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 336)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    tick(8);
    float x10{};
    const int32_t n5 = CreateLightObj(n1, 16, fr, 0, 0, x3, fr, x10);
    r_f0 = x10;
    return n5;
}

// initScriptSpriteMenuObj (0x1101390)
int32_t initScriptSpriteMenuObj(int32_t n1, gptr<S4714> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const uint32_t p2 = (g::i32_0118fe10 << 2) + (uint32_t)p1;
    const uint32_t n6 = at<int32_t>(p2);
    at<int32_t>(fr + 80) = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const int32_t n9 = g::i32_0118fe10;
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    const float x6 = p1->f32_002c;
    const int32_t n10 = p1->i32_0030;
    const int32_t n11 = p1->i32_0014;
    const int32_t n12 = p1->i32_0008;
    const int32_t n13 = p1->i32_000c;
    at<int32_t>(fr + 84) = n8;
    at<int32_t>(fr + 88) = (uint32_t)p1 + (n9 << 2);
    at<float>(fr + 92) = x1;
    at<float>(fr + 96) = x2;
    at<float>(fr + 100) = x3;
    at<float>(fr + 104) = x4;
    at<float>(fr + 108) = x5;
    at<float>(fr + 112) = x6;
    at<int32_t>(fr + 116) = n10;
    at<int32_t>(fr + 120) = n11;
    at<int32_t>(fr + 124) = n12;
    at<int32_t>(fr + 128) = n2;
    at<int32_t>(fr + 132) = n13;
    at<int32_t>(fr + 136) = n4;
    at<int32_t>(fr + 140) = n3;
    at<int32_t>(fr + 144) = n5;
    at<int32_t>(fr + 148) = 0;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 0;
    uint32_t p4 = fr + 80;
    uint32_t p5 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p4 + 8);
        const uint64_t w2 = at<uint64_t>(p4 + 16);
        const uint64_t w3 = at<uint64_t>(p4 + 24);
        at<uint64_t>(p5) = at<uint64_t>(p4);
        at<uint64_t>(p5 + 8) = w1;
        at<uint64_t>(p5 + 16) = w2;
        at<uint64_t>(p5 + 24) = w3;
        if (p4 + 32 == fr + 144)
            break;
        p4 += 32;
        p5 += 32;
    }
    const int32_t n14 = p1->i32_0010;
    const uint64_t w4 = at<un64>(p4 + 40);
    at<un64>(p5 + 32) = at<un64>(p4 + 32);
    at<un64>(p5 + 40) = w4;
    tick(8);
    float x7{};
    const int32_t n15 = CreateScriptSpriteMenuObj(n1, n14, fr, x5, fr, x7);
    r_f0 = x7;
    return n15;
}

// initParticleObject (0x1101500)
uint32_t initParticleObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint64_t w1 = at<un64>(g::a_01194a10);
    const uint64_t w2 = at<un64>(g::a_01194a18);
    at<un64>(fr) = at<un64>(g::a_01194a08);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::CreateGeoDispObj(n1, n2, fr, n3, n4, fr, x1, nd, 0x1101550u);
    uint32_t p1{};
    if (n5 != 0)
    {
        p1 = n5;
        at<int32_t>(p1 + 264) = 0;
        r_f0 = x1;
        return p1;
    }
    const int32_t n6 = slot::CreateGeoDispObj__pc00(g::a_001e0c88, n2, fr, fr, x1, nd, 0x110156cu);
    p1 = n6;
    at<int32_t>(p1 + 264) = 0;
    r_f0 = x1;
    return p1;
}

// initAmbientLightObj (0x1101580)
int32_t initAmbientLightObj(int32_t n1, gptr<S4608> p1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n4 = p1->i32_0004 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else
        p3 = p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    const int32_t n5 = at<int32_t>(p3 + 12);
    const int32_t n6 = p1->i32_0008;
    at<int32_t>(fr + 24) = p1->i32_000c;
    at<int32_t>(fr + 16) = n5;
    at<int32_t>(fr + 20) = n6;
    const int32_t n7 = at<int32_t>(fr + 24);
    at<un64>(fr) = at<un64>(fr + 16);
    at<int32_t>(fr + 8) = n7;
    tick(8);
    float x2{};
    const int32_t n8 = CreateAmbientLightObj(n1, 16, fr, n2, n3, x1, fr, x2);
    if (n8 == 0)
    {
        r_f0 = x2;
        return n8;
    }
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n8, g::i32_0118cb20 + 20, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1101638u);
    r_f0 = x2;
    return n8;
}

// InitBinarySize (0x1101650)
void InitBinarySize()
{
    int32_t n1 = 11;
    int32_t n2 = 18967852;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// skelSegInit (0x1101738)
int32_t skelSegInit(gptr<S4716> p1, float x1)
{
    const int32_t n1 = p1->i32_000c;
    const gptr<S9738> p2 = p1->p_0010;
    if (n1 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    uint32_t p4 = p2->i32_0008;
    int32_t n3 = n1 - 1;
    for (;;)
    {
        const int32_t n4 = at<int32_t>(p4 + 32);
        int32_t n5 = p3 + 24;
        int32_t n6 = 1;
        int32_t n7 = p3 + 24;
        for (;;)
        {
            const float x2 = manager_sub_010FC428(n4, n7, x1);
            if (n6 - 1 == -1)
                break;
            n6 -= 1;
            n7 = n5 + 4;
            n5 += 4;
            x1 = x2;
        }
        const int32_t n2 = manager_sub_010FC618(p3 + 32);
        if (n3 - 1 == -1)
            return n2;
        p4 = at<int32_t>(p3 + 44);
        p3 += 36;
        n3 -= 1;
    }
}

// unloadCdMotionFile (0x1101920)
int32_t unloadCdMotionFile(gptr<S1139> p1, int32_t n1, uint32_t sp)
{
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    const int32_t n2 = at<int32_t>(p2 + 12);
    if (n2 == 0)
        return n2;
    at<int32_t>(p2 + 12) = 0;
    tick(8);
    const int32_t n3 = sheetFileGetSize(p1);
    g::i32_01216d00 = g::i32_01216d00 - n3;
    uint32_t nd{};
    float xd{};
    return slot::isysRequestDeleteObj(n1, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// unloadCdNmoFile (0x11019d0)
int32_t unloadCdNmoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d14 = g::i32_01216d14 - n2;
    tick(8);
    float xd{};
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// unloadCdNsoFile (0x1101a68)
int32_t unloadCdNsoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d18 = g::i32_01216d18 - n2;
    tick(8);
    float xd{};
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// garbageNtoCallBack (0x1101ad0)
gptr<S9881> garbageNtoCallBack(gptr<S1120> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysMoveModuleObj(p1, n1, fr, xd, nd, 0x1101ae4u);
    const gptr<S9881> p2 = p1->p_0020;
    at<int32_t>(p2->i32_000c + 40) = p1;
    return p2;
}

// unloadCdNtoFile (0x1101b00)
int32_t unloadCdNtoFile(int32_t n1, gptr<S1139> p1, gptr<S3331> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (p2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d1c = g::i32_01216d1c - n2;
    uint32_t nd{};
    float xd{};
    slot::texDelete(p2, xd, nd, 0x1101b38u);
    tick(8);
    iosMallocSetExecGarbageCallback(p2->i32_001c, -1, 0, fr, xd);
    float x2{};
    const int32_t n3 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// loadCdWinTexFile (0x1101b70)
int32_t loadCdWinTexFile(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1101bb0u);
    if (n7 == 0)
        return 0;
    slot::sheetFileRead__pf80(n1, n7, w1, fr, xd, nd, 0x1101bccu);
    tick(8);
    const int32_t n9 = isysGetXffEntryPointPreRelocation(n7, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n10 = texGetWorkSize(n9);
    tick(8);
    const int32_t n8 = isysCreateModuleObjExisted(n7, n10, g::a_001e0c88, 1, 0, 1, g::a_001e0c88, 0, fr, xd);
    if (n8 == 0)
        return n8;
    g::i32_01216d1c = g::i32_01216d1c + (uint32_t)w1;
    slot::texInitialize(n8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1101c24u);
    tick(8);
    windowSetTex(n8);
    return n8;
}

// unloadCdWinTexFile (0x1101c50)
int32_t unloadCdWinTexFile(int32_t n1, gptr<S1139> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    tick(8);
    const int32_t n3 = sheetFileGetSize(p1);
    g::i32_01216d1c = g::i32_01216d1c - n3;
    uint32_t nd{};
    float x2{};
    const int32_t n4 = slot::isysRequestDeleteObj(n2, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n4;
}

// loadCdNfbFile (0x1101ca8)
int32_t loadCdNfbFile(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n2, n3, n4, n5, n6, fr, xd, nd, 0x1101cd8u);
    if (n7 == 0)
        return n7;
    slot::sheetFileRead__pf80(n1, n7, w1, fr, xd, nd, 0x1101cf4u);
    tick(8);
    kSetTex(n7);
    return n7;
}

// unloadCdNfbFile (0x1101d18)
int32_t unloadCdNfbFile(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, uint32_t sp, float &r_f0)
{
    if (n3 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n9 = slot::iosFree(n3, n2, n3, n4, n5, n6, n7, n8, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n9;
}

// unloadCdXffFile (0x1101e50)
int32_t unloadCdXffFile(gptr<S1139> p1, int32_t n1, uint32_t sp)
{
    tick(8);
    const int32_t n2 = sheetFileGetSize(p1);
    g::i32_01216d28 = g::i32_01216d28 - n2;
    if (n1 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    return slot::isysRequestDeleteObj(n1, 18967808, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// garbageColResCallBack (0x1101ea0)
int32_t garbageColResCallBack(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::isysMoveModuleObj(n1, n2, sp, xd, nd, 0x0u);
}

// unloadCdColResFile (0x1101eb8)
int32_t unloadCdColResFile(gptr<S1139> p1, gptr<S4724> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = IsClusterCollision(p2->i32_0020);
    if (n1 == 0)
    {
        tick(8);
        const int32_t n2 = sheetFileGetSize(p1);
        g::i32_01216d0c = g::i32_01216d0c - n2;
    }
    else
    {
        tick(8);
        const int32_t n3 = sheetFileGetSize(p1);
        g::i32_01216d04 = g::i32_01216d04 - n3;
    }
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::isysRequestDeleteObj(p2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// initAnimDefSeg (0x1101f38)
int32_t initAnimDefSeg(gptr<S4730> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_000c;
    const gptr<S3703> p2 = p1->p_0010;
    if (n3 - 1 == -1)
        return -1;
    int32_t n5 = p2;
    int32_t n6 = n3 - 1;
    int32_t n7 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        float x2{};
        const int32_t n4 = initAnimDefSegOneElement(n7, n1, n2, x1, fr, x2);
        if (n6 - 1 == -1)
            return n4;
        n6 -= 1;
        n7 = n5 + 116;
        n5 += 116;
        x1 = x2;
    }
}

// deleteAnimDefSeg (0x1101f98)
int32_t deleteAnimDefSeg(gptr<S4731> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n8 = p1->i32_000c;
    const gptr<S9739> p2 = p1->p_0010;
    if (n8 - 1 == -1)
        return -1;
    uint32_t p3 = p2;
    int32_t n10 = n8 - 1;
    int32_t n9 = -1;
    for (;;)
    {
        tick(32);
        const int32_t n11 = at<int32_t>(p3 + 108);
        if (n11 != 0)
        {
            float xd{};
            uint32_t nd{};
            n9 = slot::isysRequestDeleteObj(n11, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1101fdcu);
            at<int32_t>(p3 + 108) = 0;
        }
        if (n10 - 1 == -1)
            return n9;
        p3 += 116;
        n10 -= 1;
    }
}

// initLwsOriDefSeg (0x1102000)
int32_t initLwsOriDefSeg(gptr<S4732> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i32_000c;
    const gptr<S4668> p2 = p1->p_0010;
    if (n1 - 1 == -1)
        return -1;
    int32_t n3 = p2;
    int32_t n4 = n1 - 1;
    int32_t n5 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n2 = manager_sub_010FCF98(n5, fr);
        if (n4 - 1 == -1)
            return n2;
        n4 -= 1;
        n5 = n3 + 24;
        n3 += 24;
    }
}

// deleteLwsOriDefSeg (0x1102060)
int32_t deleteLwsOriDefSeg(gptr<S4733> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n8 = p1->i32_000c;
    const int32_t n9 = p1->i32_0010;
    if (n8 - 1 == -1)
        return -1;
    uint32_t p2 = n9;
    int32_t n11 = n8 - 1;
    for (;;)
    {
        tick(32);
        const int32_t n12 = at<int32_t>(p2 + 16) & 0x3ffffu;
        const uint32_t p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n12));
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (p3 == 0)
            n14 = 0;
        else
            n14 = p3 == n13 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        const int32_t n15 = at<int32_t>(p2 + 16) & 0x3ffffu;
        const uint32_t p4 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n15));
        const int32_t n16 = g::i32_001e0ed4;
        int32_t n10{};
        if (p4 == 0)
            n10 = 0;
        else
            n10 = p4 == n16 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
        if (n10 - 1 != -1)
        {
            uint32_t p5 = n14;
            int32_t n17 = n10 - 1;
            for (;;)
            {
                tick(32);
                const int32_t n18 = at<int32_t>(p5 + 40);
                if (n18 != 0)
                {
                    float xd{};
                    uint32_t nd{};
                    n10 = slot::isysRequestDeleteObj(n18, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110215cu);
                    at<int32_t>(p5 + 40) = 0;
                }
                if (n17 - 1 == -1)
                    break;
                p5 += 44;
                n17 -= 1;
            }
        }
        if (n11 - 1 == -1)
            return n10;
        p2 += 24;
        n11 -= 1;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GetAmbientBrightnessOfLayoutObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b70u); e.sf(0, nb::GetAmbientBrightnessOfLayoutObject(e.i(4), e.i(29))); }
void GetAmbientBrightnessOfLayoutObject_0x10f5b70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134GetAmbientBrightnessOfLayoutObjectEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetAmbientBrightnessOfLayoutObject(m, c, r); })
void a6ad::manager_sub_010F5BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc0u); nb::manager_sub_010F5BC0(); }
void manager_sub_010F5BC0_0x10f5bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20manager_sub_010F5BC0EPhP12R5900ContextP10PS2Runtime", { a6ad::manager_sub_010F5BC0(m, c, r); })
void lift_d1::CreateLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc8u); nb::CreateLightColMan(e.i(4), e.i(10), e.i(11), e.i(29)); }
void CreateLightColMan_0x10f5bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117CreateLightColManEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateLightColMan(m, c, r); })
void lift_d1::GetLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6358u); e.si(2, nb::GetLightColMan()); }
void GetLightColMan_0x10f6358(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114GetLightColManEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetLightColMan(m, c, r); })
void lift_d1::InitLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6368u); nb::InitLightColMan(); }
void InitLightColMan_0x10f6368(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115InitLightColManEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitLightColMan(m, c, r); })
void lift_d1::TaskExecLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6408u); nb::TaskExecLightColMan(); }
void TaskExecLightColMan_0x10f6408(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119TaskExecLightColManEPhP12R5900ContextP10PS2Runtime", { lift_d1::TaskExecLightColMan(m, c, r); })
void a6ad::getColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6570u); e.si(2, nb::getColLightDebugSts()); }
void getColLightDebugSts_0x10f6570(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19getColLightDebugStsEPhP12R5900ContextP10PS2Runtime", { a6ad::getColLightDebugSts(m, c, r); })
void a6ad::GetColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6580u); e.si(2, nb::GetColLightDebugSts()); }
void GetColLightDebugSts_0x10f6580(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19GetColLightDebugStsEPhP12R5900ContextP10PS2Runtime", { a6ad::GetColLightDebugSts(m, c, r); })
void a6ad::deleteGameLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e0u); nb::deleteGameLightObj(); }
void deleteGameLightObj_0x10f74e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad18deleteGameLightObjEPhP12R5900ContextP10PS2Runtime", { a6ad::deleteGameLightObj(m, c, r); })
void lift_d1::GetGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e8u); e.si(2, nb::GetGameLightClass(e.i(4))); }
void GetGameLightClass_0x10f74e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117GetGameLightClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetGameLightClass(m, c, r); })
void lift_d1::SetGameLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7508u); nb::SetGameLightAvailable(e.i(4), e.i(5)); }
void SetGameLightAvailable_0x10f7508(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121SetGameLightAvailableEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetGameLightAvailable(m, c, r); })
void lift_d1::IsEnvelopeGameLightType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7678u); e.si(2, nb::IsEnvelopeGameLightType(e.i(4))); }
void IsEnvelopeGameLightType_0x10f7678(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123IsEnvelopeGameLightTypeEPhP12R5900ContextP10PS2Runtime", { lift_d1::IsEnvelopeGameLightType(m, c, r); })
void a6ad::GameLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7830u); e.sf(0, nb::GameLightCalcOutSideParam(e.i(4))); }
void GameLightCalcOutSideParam_0x10f7830(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad25GameLightCalcOutSideParamEPhP12R5900ContextP10PS2Runtime", { a6ad::GameLightCalcOutSideParam(m, c, r); })
void ForceDelGameLighObj_0x10f7840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7840u); nb::ForceDelGameLighObj(e.i(4), e.i(29)); }
void lift_d1::SetGameLightUserParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78a8u); nb::SetGameLightUserParam(e.i(4), e.i(5)); }
void SetGameLightUserParam_0x10f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121SetGameLightUserParamEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetGameLightUserParam(m, c, r); })
void lift_d1::SetGameLightUserFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b0u); nb::SetGameLightUserFunc(e.i(4), e.i(5)); }
void SetGameLightUserFunc_0x10f78b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120SetGameLightUserFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetGameLightUserFunc(m, c, r); })
void a6ad::InitGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b8u); nb::InitGameLightClass(); }
void InitGameLightClass_0x10f78b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad18InitGameLightClassEPhP12R5900ContextP10PS2Runtime", { a6ad::InitGameLightClass(m, c, r); })
void a6ad::GameLightCalcImpact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78c0u); e.sf(0, nb::GameLightCalcImpact(e.i(4), e.f(12))); }
void GameLightCalcImpact_0x10f78c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19GameLightCalcImpactEPhP12R5900ContextP10PS2Runtime", { a6ad::GameLightCalcImpact(m, c, r); })
void lift_d1::manager_sub_010F7900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7900u); e.si(2, nb::manager_sub_010F7900(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_010F7900_0x10f7900(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010F7900EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010F7900(m, c, r); })
void lift_d1::manager_sub_010F8088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8088u); e.si(2, nb::manager_sub_010F8088(e.i(4), e.i(29))); }
void manager_sub_010F8088_0x10f8088(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010F8088EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010F8088(m, c, r); })
void lift_d1::GetGlobalLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b20u); e.si(2, nb::GetGlobalLightClass(e.i(4))); }
void GetGlobalLightClass_0x10f8b20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119GetGlobalLightClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetGlobalLightClass(m, c, r); })
void lift_d1::SetGlobalLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b40u); nb::SetGlobalLightAvailable(e.i(4), e.i(5)); }
void SetGlobalLightAvailable_0x10f8b40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123SetGlobalLightAvailableEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetGlobalLightAvailable(m, c, r); })
void a6ad::deleteGlobalLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b50u); nb::deleteGlobalLightObj(); }
void deleteGlobalLightObj_0x10f8b50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20deleteGlobalLightObjEPhP12R5900ContextP10PS2Runtime", { a6ad::deleteGlobalLightObj(m, c, r); })
void ForceDelGlobalLighObj_0x10f8b58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b58u); nb::ForceDelGlobalLighObj(e.i(4), e.i(29)); }
void a6ad::GlobalLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8be0u); float r1; e.sl(2, nb::GlobalLightCalcOutSideParam(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void GlobalLightCalcOutSideParam_0x10f8be0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad27GlobalLightCalcOutSideParamEPhP12R5900ContextP10PS2Runtime", { a6ad::GlobalLightCalcOutSideParam(m, c, r); })
void lift_d1::ForceGlobalLightFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8c90u); nb::ForceGlobalLightFlagEnvelope(e.i(4)); }
void ForceGlobalLightFlagEnvelope_0x10f8c90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128ForceGlobalLightFlagEnvelopeEPhP12R5900ContextP10PS2Runtime", { lift_d1::ForceGlobalLightFlagEnvelope(m, c, r); })
void lift_d1::IsEnvelopeGlobalLightType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8cb0u); e.si(2, nb::IsEnvelopeGlobalLightType(e.i(4))); }
void IsEnvelopeGlobalLightType_0x10f8cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125IsEnvelopeGlobalLightTypeEPhP12R5900ContextP10PS2Runtime", { lift_d1::IsEnvelopeGlobalLightType(m, c, r); })
void a6ad::SetColorParamAmbientLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8cc8u); float r1; e.si(2, nb::SetColorParamAmbientLight(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SetColorParamAmbientLight_0x10f8cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad25SetColorParamAmbientLightEPhP12R5900ContextP10PS2Runtime", { a6ad::SetColorParamAmbientLight(m, c, r); })
void CreateLightObj_0x10f9338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9338u); float r1; e.si(2, nb::CreateLightObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GetLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f93f0u); e.si(2, nb::GetLightClass(e.i(4))); }
void GetLightClass_0x10f93f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad13GetLightClassEPhP12R5900ContextP10PS2Runtime", { a6ad::GetLightClass(m, c, r); })
void lift_d1::CreateAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9410u); float r1; e.si(2, nb::CreateAmbientLightObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void CreateAmbientLightObj_0x10f9410(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121CreateAmbientLightObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateAmbientLightObj(m, c, r); })
void manager_sub_010F9480_0x10f9480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9480u); e.si(2, nb::manager_sub_010F9480(e.i(4), e.i(29))); }
void InitLightObj_0x10f9498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9498u); float r1; e.si(2, nb::InitLightObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_010F9528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9528u); nb::manager_sub_010F9528(); }
void manager_sub_010F9528_0x10f9528(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010F9528EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010F9528(m, c, r); })
void a6ad::InitAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9530u); e.si(2, nb::InitAmbientLightObj(e.i(4), e.i(5))); }
void InitAmbientLightObj_0x10f9530(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19InitAmbientLightObjEPhP12R5900ContextP10PS2Runtime", { a6ad::InitAmbientLightObj(m, c, r); })
void lift_d1::manager_sub_010F9560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9560u); e.sf(0, nb::manager_sub_010F9560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_010F9560_0x10f9560(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010F9560EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010F9560(m, c, r); })
void lift_d1::ExecLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9850u); e.sf(0, nb::ExecLwsDemoOrientManagerObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29))); }
void ExecLwsDemoOrientManagerObj_0x10f9850(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127ExecLwsDemoOrientManagerObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::ExecLwsDemoOrientManagerObj(m, c, r); })
void lift_d1::InitLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f99f8u); nb::InitLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(29)); }
void InitLwsDemoOrientManagerObj_0x10f99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127InitLwsDemoOrientManagerObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitLwsDemoOrientManagerObj(m, c, r); })
void lift_d1::CreateLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9ac0u); e.si(2, nb::CreateLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLwsDemoOrientManagerObj_0x10f9ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129CreateLwsDemoOrientManagerObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::CreateLwsDemoOrientManagerObj(m, c, r); })
void lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b58u); nb::SetLwoDemoOrientManagerObjCutFinishFlag(e.i(4), e.i(5)); }
void SetLwoDemoOrientManagerObjCutFinishFlag_0x10f9b58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d139SetLwoDemoOrientManagerObjCutFinishFlagEPhP12R5900ContextP10PS2Runtime", { lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(m, c, r); })
void FlushLwsDemoOrientManagerObj_0x10f9b60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b60u); e.si(2, nb::FlushLwsDemoOrientManagerObj(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010F9B78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b78u); float r1; e.si(2, nb::manager_sub_010F9B78(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F9B78_0x10f9b78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010F9B78EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010F9B78(m, c, r); })
void lift_d1::manager_sub_010F9C08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c08u); e.si(2, nb::manager_sub_010F9C08(e.i(4), e.i(29))); }
void manager_sub_010F9C08_0x10f9c08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010F9C08EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010F9C08(m, c, r); })
void a6ad::GetLwsDemoOrientManagerObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c30u); e.si(2, nb::GetLwsDemoOrientManagerObjWorkSize(e.i(4))); }
void GetLwsDemoOrientManagerObjWorkSize_0x10f9c30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad34GetLwsDemoOrientManagerObjWorkSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::GetLwsDemoOrientManagerObjWorkSize(m, c, r); })
void manager_sub_010F9C48_0x10f9c48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c48u); nb::manager_sub_010F9C48(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29)); }
void manager_sub_010FA190_0x10fa190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa190u); nb::manager_sub_010FA190(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29)); }
void lift_d1::manager_sub_010FA3C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa3c8u); nb::manager_sub_010FA3C8(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_010FA3C8_0x10fa3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010FA3C8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010FA3C8(m, c, r); })
void lift_d1::manager_sub_010FA830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa830u); nb::manager_sub_010FA830(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29)); }
void manager_sub_010FA830_0x10fa830(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010FA830EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010FA830(m, c, r); })
void a6ad::manager_sub_010FAC78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fac78u); nb::manager_sub_010FAC78(e.i(4), e.f(12), e.i(29)); }
void manager_sub_010FAC78_0x10fac78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20manager_sub_010FAC78EPhP12R5900ContextP10PS2Runtime", { a6ad::manager_sub_010FAC78(m, c, r); })
void manager_sub_010FB010_0x10fb010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fb010u); nb::manager_sub_010FB010(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void lift_d1::GetLwsOrientWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fb9c8u); e.si(2, nb::GetLwsOrientWorkSize(e.i(4), e.i(29))); }
void GetLwsOrientWorkSize_0x10fb9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120GetLwsOrientWorkSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetLwsOrientWorkSize(m, c, r); })
void lift_d1::InitLwsOrientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fbf58u); e.sf(0, nb::InitLwsOrientObj(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitLwsOrientObj_0x10fbf58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116InitLwsOrientObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitLwsOrientObj(m, c, r); })
void a6ad::IsLwsOrientRootNode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc190u); e.si(2, nb::IsLwsOrientRootNode(e.i(4))); }
void IsLwsOrientRootNode_0x10fc190(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19IsLwsOrientRootNodeEPhP12R5900ContextP10PS2Runtime", { a6ad::IsLwsOrientRootNode(m, c, r); })
void lift_d1::GetLwsOrientNodeNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc1f0u); e.si(2, nb::GetLwsOrientNodeNum(e.i(4))); }
void GetLwsOrientNodeNum_0x10fc1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119GetLwsOrientNodeNumEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetLwsOrientNodeNum(m, c, r); })
void a7ad::GetLwsOrientInitMotionPtr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc250u); e.si(2, nb::GetLwsOrientInitMotionPtr(e.i(4), e.i(29))); }
void GetLwsOrientInitMotionPtr_0x10fc250(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad25GetLwsOrientInitMotionPtrEPhP12R5900ContextP10PS2Runtime", { a7ad::GetLwsOrientInitMotionPtr(m, c, r); })
void lift_d1::GetMotKToMotP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc270u); e.si(2, nb::GetMotKToMotP(e.i(4), e.i(29))); }
void GetMotKToMotP_0x10fc270(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113GetMotKToMotPEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetMotKToMotP(m, c, r); })
void lift_d1::ExecScriptLwsOrientClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc2a8u); float r1; e.si(2, nb::ExecScriptLwsOrientClass(e.i(4), e.i(5), e.i(6), e.f(0), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void ExecScriptLwsOrientClass_0x10fc2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124ExecScriptLwsOrientClassEPhP12R5900ContextP10PS2Runtime", { lift_d1::ExecScriptLwsOrientClass(m, c, r); })
void lift_d1::manager_sub_010FC428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc428u); e.sf(0, nb::manager_sub_010FC428(e.i(4), e.i(5), e.f(0))); }
void manager_sub_010FC428_0x10fc428(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010FC428EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010FC428(m, c, r); })
void lift_d1::manager_sub_010FC618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc618u); e.si(2, nb::manager_sub_010FC618(e.i(4))); }
void manager_sub_010FC618_0x10fc618(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010FC618EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010FC618(m, c, r); })
void lift_d1::initAnimDefSegOneElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fce48u); float r1; e.si(2, nb::initAnimDefSegOneElement(e.i(4), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void initAnimDefSegOneElement_0x10fce48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124initAnimDefSegOneElementEPhP12R5900ContextP10PS2Runtime", { lift_d1::initAnimDefSegOneElement(m, c, r); })
void lift_d1::manager_sub_010FCF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcf98u); e.si(2, nb::manager_sub_010FCF98(e.i(4), e.i(29))); }
void manager_sub_010FCF98_0x10fcf98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010FCF98EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010FCF98(m, c, r); })
void lift_d1::setLayoutClassInitParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd2b8u); e.sf(0, nb::setLayoutClassInitParam(e.i(4), e.i(5), e.i(7), e.i(8), e.i(29))); }
void setLayoutClassInitParam_0x10fd2b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123setLayoutClassInitParamEPhP12R5900ContextP10PS2Runtime", { lift_d1::setLayoutClassInitParam(m, c, r); })
void lift_d1::initLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd758u); float r1; e.si(2, nb::initLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void initLayoutObj_0x10fd758(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113initLayoutObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initLayoutObj(m, c, r); })
void lift_d1::initLayoutObjVU0Secure(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd910u); float r1; e.si(2, nb::initLayoutObjVU0Secure(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void initLayoutObjVU0Secure_0x10fd910(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122initLayoutObjVU0SecureEPhP12R5900ContextP10PS2Runtime", { lift_d1::initLayoutObjVU0Secure(m, c, r); })
void lift_d1::manager_sub_010FDAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fdac8u); e.sf(0, nb::manager_sub_010FDAC8(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_010FDAC8_0x10fdac8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_010FDAC8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_010FDAC8(m, c, r); })
void lift_d1::initScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fddb0u); float r1; e.si(2, nb::initScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void initScriptLayoutObj_0x10fddb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119initScriptLayoutObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initScriptLayoutObj(m, c, r); })
void lift_d1::initAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe230u); float r1; e.si(2, nb::initAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void initAliasLayoutObj_0x10fe230(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118initAliasLayoutObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initAliasLayoutObj(m, c, r); })
void lift_d1::initScriptLwsorientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ff2b0u); float r1; e.si(2, nb::initScriptLwsorientObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void initScriptLwsorientObj_0x10ff2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122initScriptLwsorientObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initScriptLwsorientObj(m, c, r); })
void manager_sub_010FFAC8_0x10ffac8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffac8u); e.si(2, nb::manager_sub_010FFAC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010FFC50_0x10ffc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffc50u); float r1; e.si(2, nb::manager_sub_010FFC50(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01100090_0x1100090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100090u); float r1; e.si(2, nb::manager_sub_01100090(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLayoutObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008a0u); e.si(2, nb::GetLayoutObjGroup()); }
void GetLayoutObjGroup_0x11008a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117GetLayoutObjGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetLayoutObjGroup(m, c, r); })
void lift_d1::InitObjectManagerResourceInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008c0u); nb::InitObjectManagerResourceInfo(e.i(4)); }
void InitObjectManagerResourceInfo_0x11008c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129InitObjectManagerResourceInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitObjectManagerResourceInfo(m, c, r); })
void a6ad::initSkelObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100938u); e.si(2, nb::initSkelObjResource(e.i(4))); }
void initSkelObjResource_0x1100938(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19initSkelObjResourceEPhP12R5900ContextP10PS2Runtime", { a6ad::initSkelObjResource(m, c, r); })
void a6ad::initDispObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11009a8u); e.si(2, nb::initDispObjResource(e.i(4))); }
void initDispObjResource_0x11009a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19initDispObjResourceEPhP12R5900ContextP10PS2Runtime", { a6ad::initDispObjResource(m, c, r); })
void a6ad::initShadowObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a18u); e.si(2, nb::initShadowObjResource(e.i(4))); }
void initShadowObjResource_0x1100a18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21initShadowObjResourceEPhP12R5900ContextP10PS2Runtime", { a6ad::initShadowObjResource(m, c, r); })
void a6ad::initColObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a88u); e.si(2, nb::initColObjResource(e.i(4))); }
void initColObjResource_0x1100a88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad18initColObjResourceEPhP12R5900ContextP10PS2Runtime", { a6ad::initColObjResource(m, c, r); })
void lift_d1::initAnimationObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100af8u); e.si(2, nb::initAnimationObjResource(e.i(4))); }
void initAnimationObjResource_0x1100af8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124initAnimationObjResourceEPhP12R5900ContextP10PS2Runtime", { lift_d1::initAnimationObjResource(m, c, r); })
void a6ad::initClothObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100b68u); e.si(2, nb::initClothObjResource(e.i(4))); }
void initClothObjResource_0x1100b68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20initClothObjResourceEPhP12R5900ContextP10PS2Runtime", { a6ad::initClothObjResource(m, c, r); })
void lift_d1::GetSkeletonFocusNodeDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c48u); e.si(2, nb::GetSkeletonFocusNodeDirect(e.i(4))); }
void GetSkeletonFocusNodeDirect_0x1100c48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126GetSkeletonFocusNodeDirectEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetSkeletonFocusNodeDirect(m, c, r); })
void lift_d1::SearchLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c60u); e.si(2, nb::SearchLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchLayoutObjDefByName_0x1100c60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124SearchLayoutObjDefByNameEPhP12R5900ContextP10PS2Runtime", { lift_d1::SearchLayoutObjDefByName(m, c, r); })
void lift_d1::SearchScriptLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100d60u); e.si(2, nb::SearchScriptLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchScriptLayoutObjDefByName_0x1100d60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130SearchScriptLayoutObjDefByNameEPhP12R5900ContextP10PS2Runtime", { lift_d1::SearchScriptLayoutObjDefByName(m, c, r); })
void lift_d1::SearchLwsOrientObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100e60u); e.si(2, nb::SearchLwsOrientObjDefByName(e.i(4), e.i(5))); }
void SearchLwsOrientObjDefByName_0x1100e60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127SearchLwsOrientObjDefByNameEPhP12R5900ContextP10PS2Runtime", { lift_d1::SearchLwsOrientObjDefByName(m, c, r); })
void lift_d1::initScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100f60u); float r1; e.si(2, nb::initScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initScriptAnimationObj_0x1100f60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122initScriptAnimationObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initScriptAnimationObj(m, c, r); })
void initLightObj_0x1101108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101108u); float r1; e.si(2, nb::initLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::initScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101390u); float r1; e.si(2, nb::initScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteMenuObj_0x1101390(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123initScriptSpriteMenuObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initScriptSpriteMenuObj(m, c, r); })
void lift_d1::initParticleObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101500u); float r1; e.si(2, nb::initParticleObject(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initParticleObject_0x1101500(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118initParticleObjectEPhP12R5900ContextP10PS2Runtime", { lift_d1::initParticleObject(m, c, r); })
void lift_d1::initAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101580u); float r1; e.si(2, nb::initAmbientLightObj(e.i(4), e.i(5), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void initAmbientLightObj_0x1101580(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119initAmbientLightObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::initAmbientLightObj(m, c, r); })
void lift_d1::InitBinarySize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101650u); nb::InitBinarySize(); }
void InitBinarySize_0x1101650(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114InitBinarySizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitBinarySize(m, c, r); })
void lift_d1::createBinaryMemoryInfoWindow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101688u); nb::createBinaryMemoryInfoWindow(); }
void createBinaryMemoryInfoWindow_0x1101688(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128createBinaryMemoryInfoWindowEPhP12R5900ContextP10PS2Runtime", { lift_d1::createBinaryMemoryInfoWindow(m, c, r); })
void a6ad::AddObjectManagerCollisionWorkSizeBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101690u); e.si(2, nb::AddObjectManagerCollisionWorkSizeBoss(e.i(4))); }
void AddObjectManagerCollisionWorkSizeBoss_0x1101690(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37AddObjectManagerCollisionWorkSizeBossEPhP12R5900ContextP10PS2Runtime", { a6ad::AddObjectManagerCollisionWorkSizeBoss(m, c, r); })
void a6ad::AddObjectManagerCollisionWorkSizeStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016a8u); e.si(2, nb::AddObjectManagerCollisionWorkSizeStage(e.i(4))); }
void AddObjectManagerCollisionWorkSizeStage_0x11016a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad38AddObjectManagerCollisionWorkSizeStageEPhP12R5900ContextP10PS2Runtime", { a6ad::AddObjectManagerCollisionWorkSizeStage(m, c, r); })
void lift_d1::AddObjectManagerSheetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016c0u); nb::AddObjectManagerSheetWorkSize(e.i(4)); }
void AddObjectManagerSheetWorkSize_0x11016c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129AddObjectManagerSheetWorkSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::AddObjectManagerSheetWorkSize(m, c, r); })
void a6ad::AddObjectManagerGameObjectSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016d8u); e.si(2, nb::AddObjectManagerGameObjectSize(e.i(4))); }
void AddObjectManagerGameObjectSize_0x11016d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad30AddObjectManagerGameObjectSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::AddObjectManagerGameObjectSize(m, c, r); })
void a6ad::AddObjectManagerSeamlessWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016f0u); e.si(2, nb::AddObjectManagerSeamlessWorkSize(e.i(4))); }
void AddObjectManagerSeamlessWorkSize_0x11016f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad32AddObjectManagerSeamlessWorkSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::AddObjectManagerSeamlessWorkSize(m, c, r); })
void a6ad::getObjInitMessageDebugSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101708u); e.si(2, nb::getObjInitMessageDebugSw()); }
void getObjInitMessageDebugSw_0x1101708(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad24getObjInitMessageDebugSwEPhP12R5900ContextP10PS2Runtime", { a6ad::getObjInitMessageDebugSw(m, c, r); })
void lift_d1::GetAmbientLightObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101718u); e.si(2, nb::GetAmbientLightObjGroup()); }
void GetAmbientLightObjGroup_0x1101718(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123GetAmbientLightObjGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetAmbientLightObjGroup(m, c, r); })
void a6ad::GetModelObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101728u); e.si(2, nb::GetModelObjGroup()); }
void GetModelObjGroup_0x1101728(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad16GetModelObjGroupEPhP12R5900ContextP10PS2Runtime", { a6ad::GetModelObjGroup(m, c, r); })
void lift_d1::skelSegInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101738u); e.si(2, nb::skelSegInit(e.i(4), e.f(0))); }
void skelSegInit_0x1101738(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d111skelSegInitEPhP12R5900ContextP10PS2Runtime", { lift_d1::skelSegInit(m, c, r); })
void lift_d1::skelSegDel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017e0u); nb::skelSegDel(); }
void skelSegDel_0x11017e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110skelSegDelEPhP12R5900ContextP10PS2Runtime", { lift_d1::skelSegDel(m, c, r); })
void lift_d1::debugCreateAnimObjSegmentDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017e8u); nb::debugCreateAnimObjSegmentDisp(); }
void debugCreateAnimObjSegmentDisp_0x11017e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129debugCreateAnimObjSegmentDispEPhP12R5900ContextP10PS2Runtime", { lift_d1::debugCreateAnimObjSegmentDisp(m, c, r); })
void lift_d1::debugDeleteAnimObjSegmentDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017f0u); nb::debugDeleteAnimObjSegmentDisp(); }
void debugDeleteAnimObjSegmentDisp_0x11017f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129debugDeleteAnimObjSegmentDispEPhP12R5900ContextP10PS2Runtime", { lift_d1::debugDeleteAnimObjSegmentDisp(m, c, r); })
void lift_d1::debugCreateAnimObjSegmentDefDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017f8u); nb::debugCreateAnimObjSegmentDefDisp(); }
void debugCreateAnimObjSegmentDefDisp_0x11017f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132debugCreateAnimObjSegmentDefDispEPhP12R5900ContextP10PS2Runtime", { lift_d1::debugCreateAnimObjSegmentDefDisp(m, c, r); })
void lift_d1::debugDeleteAnimObjSegmentDefDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101800u); nb::debugDeleteAnimObjSegmentDefDisp(); }
void debugDeleteAnimObjSegmentDefDisp_0x1101800(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132debugDeleteAnimObjSegmentDefDispEPhP12R5900ContextP10PS2Runtime", { lift_d1::debugDeleteAnimObjSegmentDefDisp(m, c, r); })
void lift_d1::unloadCdMotionFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101920u); e.si(2, nb::unloadCdMotionFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdMotionFile_0x1101920(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118unloadCdMotionFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::unloadCdMotionFile(m, c, r); })
void lift_d1::unloadCdNmoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11019d0u); float r1; e.si(2, nb::unloadCdNmoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNmoFile_0x11019d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115unloadCdNmoFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::unloadCdNmoFile(m, c, r); })
void lift_d1::unloadCdNsoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101a68u); float r1; e.si(2, nb::unloadCdNsoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNsoFile_0x1101a68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115unloadCdNsoFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::unloadCdNsoFile(m, c, r); })
void lift_d1::garbageNtoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ad0u); e.si(2, nb::garbageNtoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNtoCallBack_0x1101ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118garbageNtoCallBackEPhP12R5900ContextP10PS2Runtime", { lift_d1::garbageNtoCallBack(m, c, r); })
void lift_d1::unloadCdNtoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b00u); float r1; e.si(2, nb::unloadCdNtoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNtoFile_0x1101b00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115unloadCdNtoFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::unloadCdNtoFile(m, c, r); })
void lift_d1::loadCdWinTexFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b70u); e.si(2, nb::loadCdWinTexFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdWinTexFile_0x1101b70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116loadCdWinTexFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::loadCdWinTexFile(m, c, r); })
void unloadCdWinTexFile_0x1101c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101c50u); float r1; e.si(2, nb::unloadCdWinTexFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::loadCdNfbFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ca8u); e.si(2, nb::loadCdNfbFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdNfbFile_0x1101ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113loadCdNfbFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::loadCdNfbFile(m, c, r); })
void unloadCdNfbFile_0x1101d18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101d18u); float r1; e.si(2, nb::unloadCdNfbFile(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::unloadCdXffFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101e50u); e.si(2, nb::unloadCdXffFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdXffFile_0x1101e50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115unloadCdXffFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::unloadCdXffFile(m, c, r); })
void lift_d1::garbageColResCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ea0u); e.si(2, nb::garbageColResCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageColResCallBack_0x1101ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121garbageColResCallBackEPhP12R5900ContextP10PS2Runtime", { lift_d1::garbageColResCallBack(m, c, r); })
void lift_d1::unloadCdColResFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101eb8u); float r1; e.si(2, nb::unloadCdColResFile(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void unloadCdColResFile_0x1101eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118unloadCdColResFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::unloadCdColResFile(m, c, r); })
void lift_d1::initAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f38u); e.si(2, nb::initAnimDefSeg(e.i(4), e.i(10), e.i(11), e.f(0), e.i(29))); }
void initAnimDefSeg_0x1101f38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114initAnimDefSegEPhP12R5900ContextP10PS2Runtime", { lift_d1::initAnimDefSeg(m, c, r); })
void lift_d1::deleteAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f98u); e.si(2, nb::deleteAnimDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteAnimDefSeg_0x1101f98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116deleteAnimDefSegEPhP12R5900ContextP10PS2Runtime", { lift_d1::deleteAnimDefSeg(m, c, r); })
void lift_d1::initLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102000u); e.si(2, nb::initLwsOriDefSeg(e.i(4), e.i(29))); }
void initLwsOriDefSeg_0x1102000(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116initLwsOriDefSegEPhP12R5900ContextP10PS2Runtime", { lift_d1::initLwsOriDefSeg(m, c, r); })
void lift_d1::deleteLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102060u); e.si(2, nb::deleteLwsOriDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteLwsOriDefSeg_0x1102060(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118deleteLwsOriDefSegEPhP12R5900ContextP10PS2Runtime", { lift_d1::deleteLwsOriDefSeg(m, c, r); })
#endif
