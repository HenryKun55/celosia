// nb_native_26.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_011650E0 (0x11650e0)
int32_t manager_sub_011650E0(gptr<S6339> p1, gptr<S6340> p2, gptr<S6341> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{};
    int32_t n2{}, n3{}, n5{}, n7{}, n8{}, n9{};
    uint64_t w1{}, w2{};
    gptr<S9887> p4{};
    gptr<S9888> p5{};
    uint32_t n4{}, p6{}, n6{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            x40 = p2->f32_0090;
            n3 = fr + 32;
            goto L_1165268;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            x40 = p2->f32_0090;
            n3 = fr + 32;
            goto L_1165268;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165268:;
    x57 = fin(p1->f32_0010) + fin(x40);
    x58 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x59 = vusub(fin(at<float>(fr + 20)), fin(at<float>(n3 + 4)));
    x60 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x61 = vumul(x59, x59);
    x62 = vumul(x60, x60);
    w2 = (uint64_t)(uint32_t)asint(x62) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x58, x58), x61), x62)) | 0))) >= x57 * x57)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x40;
        return n5;
    }
    if (((uint32_t)p1->p_0014->i32_0008 & 0x10000u) == 0)
        n6 = 1;
    else
    {
        vu.hset(2, w2);
        p7 = slot::GetCharacterClass(n1, x40, nd, 0x11652c8u);
        if (p7 == 0)
            n6 = 1;
        else
        {
            if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
            {
                n7 = at<int16_t>(p7 + 880);
                n8 = at<int32_t>(p7 + 3640);
                at<int32_t>(fr) = 0;
                n9 = slot::ClipCollisionDirectCallBack(fr + 112, fr + 16, n3, n8 + (n7 << 2), 0, 0, 0, g::a_01166f08, fr, x40, nd, 0x1165320u);
                w2 = vu.hget(2);
                if (n9 != 0)
                {
                    n6 = 0;
                    goto L_116532c;
                }
            }
            n6 = 1;
        }
    }
L_116532c:;
    n5 = (int32_t)(n6 != 0);
    vu.hset(2, w2);
    r_f0 = x40;
    return n5;
}

// manager_sub_01165348 (0x1165348)
int32_t manager_sub_01165348(gptr<S6342> p1, gptr<S6339> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11653c8u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_11653e0;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x11653b8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_11653e0:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x11653fcu);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165424u);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_1165484;
    }
    tick(8);
    n9 = manager_sub_011650E0(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0014->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165470u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165484:;
    return 0;
}

// manager_sub_011654A8 (0x11654a8)
int32_t manager_sub_011654A8(gptr<S6343> p1, gptr<S6344> p2, gptr<S6345> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{};
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{};
    gptr<S5545> p4{};
    gptr<S9889> p5{};
    uint32_t n4{}, p6{}, n7{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165640;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165640;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165640:;
    x57 = fin(x40);
    x58 = fin(p1->f32_0020) + x57;
    x59 = fin(p1->f32_0024) + x57;
    x60 = x59 <= x58 ? x58 : x59;
    x61 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x62 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x63 = vumul(x62, x62);
    w2 = (uint64_t)(uint32_t)asint(x63) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    x64 = x60 * x60;
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x61, x61), x63)) | 0))) >= x64)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x64;
        return n5;
    }
    x65 = p1->f32_0014;
    x66 = p1->f32_0018;
    x67 = p1->f32_001c;
    at<float>(fr + 128) = p1->f32_0010;
    at<float>(fr + 132) = x65;
    at<float>(fr + 136) = x66;
    at<float>(fr + 140) = x67;
    w3 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
    at<uint64_t>(fr + 120) = w3;
    at<float>(fr + 128) = x58;
    at<float>(fr + 132) = -x59;
    at<float>(fr + 136) = x59;
    at<int32_t>(fr + 140) = 0;
    x68 = vuadd(0.0f, 1.0f);
    x69 = vuadd(0.0f, 1.0f);
    x70 = vuadd(0.0f, 1.0f);
    x71 = fin(at<float>(fr + 124));
    x72 = vumul(fin(at<float>(fr + 116)), x70);
    x73 = vumul(fin(at<float>(fr + 120)), x68);
    x74 = vumul(fin(at<float>(fr + 112)), x69);
    x75 = vuadd(x72, vumul(0.0f, 0.0f));
    x76 = vuadd(x73, vumul(0.0f, 0.0f));
    x77 = vuadd(x74, vumul(0.0f, 0.0f));
    x78 = vuadd(x72, vumul(x75, x68));
    x79 = vuadd(x73, vumul(x76, x69));
    x80 = vuadd(x74, vumul(x77, x70));
    x81 = vumul(x75, x78);
    x82 = vumul(x76, x79);
    x83 = vumul(x77, x80);
    x84 = vumul(x76, x80);
    x85 = vumul(x77, x78);
    x86 = vumul(x75, x79);
    at<float>(fr + 48) = vusub(x68, vuadd(vumul(x82, x70), vumul(x81, x68)));
    at<float>(fr + 52) = vusub(x85, vumul(x79, x71));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x84, vumul(x78, x71)), x69), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x85, vumul(x79, x71)), x70), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x69, vuadd(vumul(x83, x68), vumul(x82, x69)));
    at<float>(fr + 72) = vusub(x86, vumul(x80, x71));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x84, vumul(x78, x71));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x86, vumul(x80, x71)), x68), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x70, vuadd(vumul(x81, x69), vumul(x83, x70)));
    at<float>(fr + 92) = 0.0f;
    x87 = at<float>(fr + 20);
    x88 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 16);
    at<float>(fr + 100) = x87;
    at<float>(fr + 104) = x88;
    at<float>(fr + 108) = 1.0f;
    vu.hset(2, w2);
    tick(8);
    n6 = CheckCylinderVolume(fr + 48, n3, fr + 128, fr, x64);
    w2 = vu.hget(2);
    if (n6 == 0)
        n5 = 0;
    else
    {
        if (((uint32_t)p1->p_0028->i32_0008 & 0x10000u) == 0)
            n7 = 1;
        else
        {
            p7 = slot::GetCharacterClass(n1, x64, nd, 0x1165794u);
            if (p7 == 0)
                n7 = 1;
            else
            {
                if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
                {
                    n8 = at<int16_t>(p7 + 880);
                    n9 = at<int32_t>(p7 + 3640);
                    at<int32_t>(fr) = 0;
                    n10 = slot::ClipCollisionDirectCallBack(fr + 144, fr + 16, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, x64, nd, 0x11657ecu);
                    w2 = vu.hget(2);
                    if (n10 != 0)
                    {
                        n7 = 0;
                        goto L_11657f8;
                    }
                }
                n7 = 1;
            }
        }
L_11657f8:;
        n5 = (int32_t)(n7 != 0);
    }
    vu.hset(2, w2);
    r_f0 = x64;
    return n5;
}

// manager_sub_01165820 (0x1165820)
int32_t manager_sub_01165820(gptr<S6346> p1, gptr<S6343> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11658a0u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_11658b8;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x1165890u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_11658b8:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x11658d4u);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11658fcu);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_116595c;
    }
    tick(8);
    n9 = manager_sub_011654A8(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0028->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165948u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_116595c:;
    return 0;
}

// manager_sub_01165980 (0x1165980)
int32_t manager_sub_01165980(gptr<S6347> p1, gptr<S6348> p2, gptr<S6349> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 336;
    int32_t n2{}, n3{}, n4{}, n5{}, n8{}, n9{}, n10{};
    gptr<S1724> p4{};
    gptr<S9891> p5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, xd{};
    uint32_t p6{}, p7{}, p8{}, p9{}, nd{}, n7{};
    uint64_t w1{}, w2{}, w3{};
    n2 = p2->i32_006c;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x1 = vuadd(0.0f, 1.0f);
            x2 = vuadd(0.0f, 1.0f);
            x3 = vuadd(0.0f, 1.0f);
            x4 = fin(p5->f32_000c);
            x5 = vumul(fin(p5->f32_0004), x3);
            x6 = vumul(fin(p5->f32_0008), x1);
            x7 = vumul(fin(p5->f32_0000), x2);
            x8 = vuadd(x5, vumul(0.0f, 0.0f));
            x9 = vuadd(x6, vumul(0.0f, 0.0f));
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x5, vumul(x8, x1));
            x12 = vuadd(x6, vumul(x9, x2));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vumul(x8, x11);
            x15 = vumul(x9, x12);
            x16 = vumul(x10, x13);
            x17 = vumul(x9, x13);
            x18 = vumul(x10, x11);
            x19 = vumul(x8, x12);
            at<float>(fr + 32) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
            at<float>(fr + 36) = vusub(x18, vumul(x12, x4));
            at<float>(fr + 40) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
            at<float>(fr + 44) = 0.0f;
            at<float>(fr + 48) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 52) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
            at<float>(fr + 56) = vusub(x19, vumul(x13, x4));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vusub(x17, vumul(x11, x4));
            at<float>(fr + 68) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
            at<float>(fr + 72) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
            at<float>(fr + 76) = 0.0f;
            x20 = p4->f32_0004;
            x21 = p4->f32_0008;
            at<float>(fr + 80) = p4->f32_0000;
            at<float>(fr + 84) = x20;
            at<float>(fr + 88) = x21;
            at<float>(fr + 92) = 1.0f;
            x22 = fin(p2->f32_0080);
            x23 = fin(p2->f32_0084);
            x24 = fin(p2->f32_0088);
            x25 = fin(p2->f32_008c);
            x26 = at<float>(fr + 36);
            x27 = at<float>(fr + 40);
            x28 = at<float>(fr + 44);
            x29 = at<float>(fr + 52);
            x30 = at<float>(fr + 56);
            x31 = at<float>(fr + 60);
            x32 = at<float>(fr + 68);
            x33 = at<float>(fr + 72);
            x34 = at<float>(fr + 76);
            x35 = at<float>(fr + 84);
            x36 = at<float>(fr + 88);
            x37 = at<float>(fr + 92);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x22), vumul(fin(at<float>(fr + 48)), x23)), vumul(fin(at<float>(fr + 64)), x24)), vumul(fin(at<float>(fr + 80)), x25));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
            x38 = p1->f32_0008;
            n3 = fr + 16;
            goto L_1165ae8;
        }
        n3 = p3->p_0134;
    }
    else
    {
        if (p2->i32_0070 != 0)
        {
            p6 = (n2 << 6) + p3->i32_0158;
            x39 = fin(p2->f32_0080);
            x40 = fin(p2->f32_0084);
            x41 = fin(p2->f32_0088);
            x42 = fin(p2->f32_008c);
            x43 = at<float>(p6 + 4);
            x44 = at<float>(p6 + 8);
            x45 = at<float>(p6 + 12);
            x46 = at<float>(p6 + 20);
            x47 = at<float>(p6 + 24);
            x48 = at<float>(p6 + 28);
            x49 = at<float>(p6 + 36);
            x50 = at<float>(p6 + 40);
            x51 = at<float>(p6 + 44);
            x52 = at<float>(p6 + 52);
            x53 = at<float>(p6 + 56);
            x54 = at<float>(p6 + 60);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x39), vumul(fin(at<float>(p6 + 16)), x40)), vumul(fin(at<float>(p6 + 32)), x41)), vumul(fin(at<float>(p6 + 48)), x42));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x43), x39), vumul(fin(x46), x40)), vumul(fin(x49), x41)), vumul(fin(x52), x42));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x47), x40)), vumul(fin(x50), x41)), vumul(fin(x53), x42));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x48), x40)), vumul(fin(x51), x41)), vumul(fin(x54), x42));
            x38 = p1->f32_0008;
            n3 = fr + 16;
            goto L_1165ae8;
        }
        n3 = p3->i32_0158 + (n2 << 6) + 48;
    }
    x38 = p1->f32_0008;
L_1165ae8:;
    x55 = p1->f32_000c;
    x56 = p1->f32_0014;
    x57 = p1->f32_0018;
    x58 = p1->f32_001c;
    x59 = p1->f32_0004;
    x60 = p1->f32_0010;
    at<float>(fr + 196) = x38;
    at<float>(fr + 200) = x55;
    at<float>(fr + 212) = x56;
    at<float>(fr + 216) = x57;
    at<float>(fr + 220) = x58;
    at<float>(fr + 192) = x59;
    at<float>(fr + 204) = 1.0f;
    at<float>(fr + 208) = x60;
    tick(8);
    lib::memset(fr + 224, 0, 16);
    at<float>(fr + 236) = 1.0f;
    tick(8);
    lib::memset(fr + 240, 0, 16);
    x61 = p1->f32_0020;
    x62 = p1->f32_0024;
    x63 = p1->f32_0028;
    n4 = p1->i32_0038;
    x64 = p1->f32_002c;
    x65 = p1->f32_0030;
    at<float>(fr + 252) = 1.0f;
    at<float>(fr + 256) = x61;
    at<float>(fr + 260) = x62;
    at<float>(fr + 264) = x63;
    at<float>(fr + 268) = 1.0f;
    at<int32_t>(fr + 272) = n4;
    at<float>(fr + 276) = x64;
    at<float>(fr + 280) = x65;
    at<int32_t>(fr + 284) = 0;
    p7 = fr + 192;
    p8 = fr + 96;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p7 + 8);
        w2 = at<uint64_t>(p7 + 16);
        w3 = at<uint64_t>(p7 + 24);
        at<uint64_t>(p8) = at<uint64_t>(p7);
        at<uint64_t>(p8 + 8) = w1;
        at<uint64_t>(p8 + 16) = w2;
        at<uint64_t>(p8 + 24) = w3;
        if (p7 + 32 == fr + 288)
            break;
        p7 += 32;
        p8 += 32;
    }
    tick(8);
    n5 = CheckPositionInsideOfJudgeVolumeInfo(fr + 96, n3, fr);
    if (n5 == 0)
        return 0;
    if (((uint32_t)p1->p_0034->i32_0008 & 0x10000u) != 0)
    {
        p9 = slot::GetCharacterClass(n1, xd, nd, 0x1165bfcu);
        if (p9 == 0)
        {
            n7 = 1;
            goto L_1165c60;
        }
        if (((uint32_t)at<int32_t>(at<int32_t>(p9 + 4416) + 56) >> 2 & 1) != 0)
        {
            n8 = at<int16_t>(p9 + 880);
            n9 = at<int32_t>(p9 + 3640);
            at<int32_t>(fr) = 0;
            n10 = slot::ClipCollisionDirectCallBack(fr + 192, (uint32_t)p1 + 4, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, xd, nd, 0x1165c54u);
            if (n10 != 0)
            {
                n7 = 0;
                goto L_1165c60;
            }
        }
    }
    n7 = 1;
L_1165c60:;
    return (int32_t)(n7 != 0);
}

// manager_sub_01165C88 (0x1165c88)
int32_t manager_sub_01165C88(gptr<S6350> p1, gptr<S6347> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165d08u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_1165d20;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x1165cf8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_1165d20:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    n8 = slot::GetCharacterClass(p1, xd, nd, 0x1165d38u);
    if (n8 == 0)
    {
        p3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1165d4cu);
        if (p3 != 0)
            n8 = at<int32_t>(p3 + 720) != 0 ? p3 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_1165dac;
    }
    tick(8);
    n9 = manager_sub_01165980(p2, n3, n8, p1, fr);
    if (n9 == 0)
        return 0;
    n10 = p2->p_0034->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1165d98u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_1165dac:;
    return 0;
}

// manager_sub_01165DD0 (0x1165dd0)
int32_t manager_sub_01165DD0(gptr<S6351> p1, gptr<S6352> p2, gptr<S6353> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{};
    int32_t n2{}, n3{}, n5{}, n6{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{};
    gptr<S5529> p4{};
    gptr<S9893> p5{};
    uint32_t n4{}, p6{}, n7{}, nd{}, p7{};
    x1 = p1->f32_0008;
    x2 = p1->f32_000c;
    at<float>(fr + 32) = p1->f32_0004;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = 1.0f;
    n2 = p2->i32_006c;
    w1 = at<uint64_t>(fr + 40);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w1;
    if (n2 < 0)
    {
        if (p2->i32_0070 != 0)
        {
            p4 = p3->p_0134;
            p5 = p3->p_013c;
            x3 = vuadd(0.0f, 1.0f);
            x4 = vuadd(0.0f, 1.0f);
            x5 = vuadd(0.0f, 1.0f);
            x6 = fin(p5->f32_000c);
            x7 = vumul(fin(p5->f32_0004), x5);
            x8 = vumul(fin(p5->f32_0008), x3);
            x9 = vumul(fin(p5->f32_0000), x4);
            x10 = vuadd(x7, vumul(0.0f, 0.0f));
            x11 = vuadd(x8, vumul(0.0f, 0.0f));
            x12 = vuadd(x9, vumul(0.0f, 0.0f));
            x13 = vuadd(x7, vumul(x10, x3));
            x14 = vuadd(x8, vumul(x11, x4));
            x15 = vuadd(x9, vumul(x12, x5));
            x16 = vumul(x10, x13);
            x17 = vumul(x11, x14);
            x18 = vumul(x12, x15);
            x19 = vumul(x11, x15);
            x20 = vumul(x12, x13);
            x21 = vumul(x10, x14);
            at<float>(fr + 48) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
            at<float>(fr + 52) = vusub(x20, vumul(x14, x6));
            at<float>(fr + 56) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
            at<float>(fr + 60) = 0.0f;
            at<float>(fr + 64) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
            at<float>(fr + 68) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
            at<float>(fr + 72) = vusub(x21, vumul(x15, x6));
            at<float>(fr + 76) = 0.0f;
            at<float>(fr + 80) = vusub(x19, vumul(x13, x6));
            at<float>(fr + 84) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
            at<float>(fr + 88) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
            at<float>(fr + 92) = 0.0f;
            x22 = p4->f32_0004;
            x23 = p4->f32_0008;
            at<float>(fr + 96) = p4->f32_0000;
            at<float>(fr + 100) = x22;
            at<float>(fr + 104) = x23;
            at<float>(fr + 108) = 1.0f;
            x24 = fin(p2->f32_0080);
            x25 = fin(p2->f32_0084);
            x26 = fin(p2->f32_0088);
            x27 = fin(p2->f32_008c);
            x28 = at<float>(fr + 52);
            x29 = at<float>(fr + 56);
            x30 = at<float>(fr + 60);
            x31 = at<float>(fr + 68);
            x32 = at<float>(fr + 72);
            x33 = at<float>(fr + 76);
            x34 = at<float>(fr + 84);
            x35 = at<float>(fr + 88);
            x36 = at<float>(fr + 92);
            x37 = at<float>(fr + 100);
            x38 = at<float>(fr + 104);
            x39 = at<float>(fr + 108);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x24), vumul(fin(at<float>(fr + 64)), x25)), vumul(fin(at<float>(fr + 80)), x26)), vumul(fin(at<float>(fr + 96)), x27));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x31), x25)), vumul(fin(x34), x26)), vumul(fin(x37), x27));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x32), x25)), vumul(fin(x35), x26)), vumul(fin(x38), x27));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x33), x25)), vumul(fin(x36), x26)), vumul(fin(x39), x27));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165f68;
        }
        n3 = p3->p_0134;
    }
    else
    {
        n4 = n2 << 6;
        if (p2->i32_0070 != 0)
        {
            p6 = n4 + p3->i32_0158;
            x41 = fin(p2->f32_0080);
            x42 = fin(p2->f32_0084);
            x43 = fin(p2->f32_0088);
            x44 = fin(p2->f32_008c);
            x45 = at<float>(p6 + 4);
            x46 = at<float>(p6 + 8);
            x47 = at<float>(p6 + 12);
            x48 = at<float>(p6 + 20);
            x49 = at<float>(p6 + 24);
            x50 = at<float>(p6 + 28);
            x51 = at<float>(p6 + 36);
            x52 = at<float>(p6 + 40);
            x53 = at<float>(p6 + 44);
            x54 = at<float>(p6 + 52);
            x55 = at<float>(p6 + 56);
            x56 = at<float>(p6 + 60);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x41), vumul(fin(at<float>(p6 + 16)), x42)), vumul(fin(at<float>(p6 + 32)), x43)), vumul(fin(at<float>(p6 + 48)), x44));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
            n3 = fr + 32;
            x40 = p2->f32_0090;
            goto L_1165f68;
        }
        n3 = p3->i32_0158 + n4 + 48;
    }
    x40 = p2->f32_0090;
L_1165f68:;
    x57 = fin(x40);
    x58 = fin(p1->f32_0020) + x57;
    x59 = fin(p1->f32_0024) + x57;
    x60 = fin(p1->f32_0028) + x57;
    if (x59 >= x58)
        x61 = x60 < x59 ? x59 : x60;
    else
        x61 = x60 >= x58 ? x60 : x58;
    x62 = vusub(fin(at<float>(fr + 16)), fin(at<float>(n3)));
    x63 = vusub(fin(at<float>(fr + 24)), fin(at<float>(n3 + 8)));
    x64 = vumul(x63, x63);
    w2 = (uint64_t)(uint32_t)asint(x64) | sx64(asint(vusub(fin(at<float>(fr + 28)), fin(at<float>(n3 + 12))))) << 32;
    x65 = x61 * x61;
    if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x62, x62), x64)) | 0))) >= x65)
    {
        n5 = 0;
        vu.hset(2, w2);
        r_f0 = x65;
        return n5;
    }
    x66 = p1->f32_0014;
    x67 = p1->f32_0018;
    x68 = p1->f32_001c;
    at<float>(fr + 128) = p1->f32_0010;
    at<float>(fr + 132) = x66;
    at<float>(fr + 136) = x67;
    at<float>(fr + 140) = x68;
    w3 = at<uint64_t>(fr + 136);
    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
    at<uint64_t>(fr + 120) = w3;
    at<float>(fr + 128) = x58;
    at<float>(fr + 132) = x59;
    at<float>(fr + 136) = x60;
    at<int32_t>(fr + 140) = 0;
    x69 = vuadd(0.0f, 1.0f);
    x70 = vuadd(0.0f, 1.0f);
    x71 = vuadd(0.0f, 1.0f);
    x72 = fin(at<float>(fr + 124));
    x73 = vumul(fin(at<float>(fr + 116)), x71);
    x74 = vumul(fin(at<float>(fr + 120)), x69);
    x75 = vumul(fin(at<float>(fr + 112)), x70);
    x76 = vuadd(x73, vumul(0.0f, 0.0f));
    x77 = vuadd(x74, vumul(0.0f, 0.0f));
    x78 = vuadd(x75, vumul(0.0f, 0.0f));
    x79 = vuadd(x73, vumul(x76, x69));
    x80 = vuadd(x74, vumul(x77, x70));
    x81 = vuadd(x75, vumul(x78, x71));
    x82 = vumul(x76, x79);
    x83 = vumul(x77, x80);
    x84 = vumul(x78, x81);
    x85 = vumul(x77, x81);
    x86 = vumul(x78, x79);
    x87 = vumul(x76, x80);
    at<float>(fr + 48) = vusub(x69, vuadd(vumul(x83, x71), vumul(x82, x69)));
    at<float>(fr + 52) = vusub(x86, vumul(x80, x72));
    at<float>(fr + 56) = vuadd(vumul(vuadd(x85, vumul(x79, x72)), x70), vumul(0.0f, 0.0f));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vuadd(vumul(vuadd(x86, vumul(x80, x72)), x71), vumul(0.0f, 0.0f));
    at<float>(fr + 68) = vusub(x70, vuadd(vumul(x84, x69), vumul(x83, x70)));
    at<float>(fr + 72) = vusub(x87, vumul(x81, x72));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vusub(x85, vumul(x79, x72));
    at<float>(fr + 84) = vuadd(vumul(vuadd(x87, vumul(x81, x72)), x69), vumul(0.0f, 0.0f));
    at<float>(fr + 88) = vusub(x71, vuadd(vumul(x82, x70), vumul(x84, x71)));
    at<float>(fr + 92) = 0.0f;
    x88 = at<float>(fr + 20);
    x89 = at<float>(fr + 24);
    at<float>(fr + 96) = at<float>(fr + 16);
    at<float>(fr + 100) = x88;
    at<float>(fr + 104) = x89;
    at<float>(fr + 108) = 1.0f;
    vu.hset(2, w2);
    tick(8);
    n6 = CheckCubeVolume(fr + 48, n3, fr + 128, fr, x65);
    if (n6 == 0)
        n5 = 0;
    else
    {
        if (((uint32_t)p1->p_002c->i32_0008 & 0x10000u) == 0)
            n7 = 1;
        else
        {
            p7 = slot::GetCharacterClass(n1, x65, nd, 0x11660dcu);
            if (p7 == 0)
                n7 = 1;
            else
            {
                if (((uint32_t)at<int32_t>(at<int32_t>(p7 + 4416) + 56) >> 2 & 1) != 0)
                {
                    n8 = at<int16_t>(p7 + 880);
                    n9 = at<int32_t>(p7 + 3640);
                    at<int32_t>(fr) = 0;
                    n10 = slot::ClipCollisionDirectCallBack(fr + 144, fr + 16, n3, n9 + (n8 << 2), 0, 0, 0, g::a_01166f08, fr, x65, nd, 0x1166134u);
                    w2 = vu.hget(2);
                    if (n10 != 0)
                    {
                        n7 = 0;
                        goto L_1166140;
                    }
                }
                n7 = 1;
            }
        }
L_1166140:;
        n5 = (int32_t)(n7 != 0);
    }
    vu.hset(2, w2);
    r_f0 = x65;
    return n5;
}

// manager_sub_01166168 (0x1166168)
int32_t manager_sub_01166168(gptr<S6354> p1, gptr<S6351> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{}, p3{}, p4{};
    float xd{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x11661e8u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            tick(8);
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = p2->i32_0000;
            n3 = 0;
            goto L_1166200;
        }
        n5 = slot::GetCharacterClass(p1, xd, nd, 0x11661d8u);
        n3 = n5 + 512;
    }
    n6 = p2->i32_0000;
L_1166200:;
    if ((uint32_t)p1 == n6 || n3 == 0)
        return 0;
    p3 = slot::GetCharacterClass(p1, xd, nd, 0x116621cu);
    if (p3 == 0)
        n8 = 0;
    else
        n8 = at<int8_t>(p3 + 1330) == 0 ? (uint32_t)0 : p3;
    if (n8 == 0)
    {
        p4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1166244u);
        if (p4 != 0)
            n8 = at<int32_t>(p4 + 720) != 0 ? p4 + 112 : (uint32_t)n8;
        if (n8 == 0)
            goto L_11662a4;
    }
    tick(8);
    n9 = manager_sub_01165DD0(p2, n3, n8, p1, fr, xd);
    if (n9 == 0)
        return 0;
    n10 = p2->p_002c->i32_0004;
    if (n10 == 0)
        n11 = 1;
    else
    {
        n12 = slot::dyn(n10, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1166290u);
        n11 = n12 == 0 ? 0 : 1;
    }
    if (n11 != 0)
        return 1;
L_11662a4:;
    return 0;
}

// manager_sub_011662C8 (0x11662c8)
float manager_sub_011662C8(gptr<S6355> p1, gptr<S6356> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n5{}, n7{};
    uint32_t nd{}, p3{};
    float xd{}, x2{}, x3{}, x4{};
    n1 = p1->u8_0008;
    if (n1 == 11)
    {
        n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x1166340u);
        n3 = n2 + 560;
    }
    else if (n1 >= 12)
    {
        if (n1 == 13)
        {
            n4 = GetScriptAnimationClass(p1);
            n3 = n4 + 560;
        }
        else
            n3 = n1 == 22 ? int32_t((uint32_t)p1 + 656) : int32_t(0);
    }
    else
    {
        if (n1 != 9)
        {
            n6 = at<int32_t>(0x0u);
            p3 = 0;
            goto L_1166358;
        }
        n5 = slot::GetCharacterClass(p1, x1, nd, 0x1166330u);
        n3 = n5 + 512;
    }
    n6 = at<int32_t>(n3);
    p3 = n3;
L_1166358:;
    if (n6 >= 2 || n6 < 0)
        return x1;
    n7 = at<int32_t>(p3 + 84);
    if (n7 >= 0 && !(n7 < p2->p_0004->i16_0008))
        return x1;
    slot::CopyGeometryPointer(p3 + 16, (uint32_t)p2 + 16, xd, nd, 0x1166398u);
    at<int32_t>(p3) = 1;
    x2 = at<float>(p3 + 104);
    x3 = at<float>(p3 + 100);
    at<int32_t>(p3 + 80) = p2->p_0004;
    x4 = at<float>((g::i32_0118fe78 << 3) + (uint32_t)p2->p_0004 + 20);
    at<float>(p3 + 104) = x4;
    at<float>(p3 + 100) = fin(x3) + (fin(x4) - fin(x2));
    at<int32_t>(p3 + 84) = p2->p_0004->i16_0008;
    x1 = fin(p2->p_0004->f32_000c) * 0.03333333f;
    at<float>(p3 + 88) = x1;
    return x1;
}

// SendDamageLetter (0x1166418)
int32_t SendDamageLetter(int32_t n1, int32_t n2, int32_t n3, gptr<S6357> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const int32_t n4 = g::i32_0118fe74;
    at<int32_t>(fr + 160) = 0;
    at<int32_t>(fr + 164) = 0;
    tick(8);
    const int32_t n5 = create_letter(fr + 160, fr + 164, n4, 0, n2, fr);
    const float x1 = p1->f32_0000;
    const float x2 = p1->f32_0004;
    const float x3 = p1->f32_0008;
    const float x4 = p1->f32_000c;
    at<int32_t>(fr + 32) = n1;
    at<float>(fr + 48) = x4;
    at<int32_t>(fr + 52) = n3;
    at<int32_t>(fr + 168) = n5;
    at<float>(fr + 36) = x1;
    at<float>(fr + 40) = x2;
    at<float>(fr + 44) = x3;
    const uint64_t w1 = at<un64>(fr + 40);
    const uint64_t w2 = at<un64>(fr + 48);
    at<un64>(fr) = at<un64>(fr + 32);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<int32_t>(fr + 64) = 0;
    tick(8);
    lib::memset(fr + 80, 0, 80);
    q128 q1 = p1->q_0000;
    at<q128>(fr + 32) = q1;
    at<int32_t>(fr + 80) = n1;
    at<int32_t>(fr + 84) = n3;
    at<float>(fr + 44) = 1.0f;
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 96, g::a_001e0f40, fr + 32, xd, nd, 0x1166508u);
    const uint32_t p2 = at<int32_t>(fr + 160);
    at<int32_t>(p2) = g::a_01165348;
    tick(8);
    lib::memcpy(p2 + 16, fr, 24);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 164), fr + 64, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 168), fr + 160, fr + 164);
    tick(8);
    float x5{};
    const int32_t n6 = send_letter(fr + 168, 0, 0, 0, 0, 0, fr, x5);
    r_f0 = x5;
    return n6;
}

// SendDamageCylinderLetter (0x1166570)
float SendDamageCylinderLetter(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, gptr<S2073> p2, gptr<S2073> p3, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const int32_t n4 = g::i32_0118fe74;
    at<int32_t>(fr + 192) = 0;
    at<int32_t>(fr + 196) = 0;
    tick(8);
    const int32_t n5 = create_letter(fr + 192, fr + 196, n4, 0, n2, fr);
    const float x1 = p3->f32_0004;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p2->f32_0000;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const float x9 = p3->f32_0000;
    at<int32_t>(fr + 48) = n1;
    at<int32_t>(fr + 88) = n3;
    at<int32_t>(fr + 200) = n5;
    at<float>(fr + 52) = x2;
    at<float>(fr + 56) = x3;
    at<float>(fr + 60) = x4;
    at<float>(fr + 64) = x5;
    at<float>(fr + 68) = x6;
    at<float>(fr + 72) = x7;
    at<float>(fr + 76) = x8;
    at<float>(fr + 80) = x9;
    at<float>(fr + 84) = x1;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n6 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n6;
    at<int32_t>(fr + 96) = 0;
    tick(8);
    lib::memset(fr + 112, 0, 80);
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 128, p2, p1, xd, nd, 0x11666a4u);
    const uint32_t p4 = at<int32_t>(fr + 192);
    at<int32_t>(p4) = g::a_01165820;
    tick(8);
    lib::memcpy(p4 + 16, fr, 44);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 196), fr + 96, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 200), fr + 192, fr + 196);
    tick(8);
    float x10{};
    send_letter(fr + 200, 0, 0, 0, 0, 0, fr, x10);
    return x10;
}

// SendDamageBoxLetter (0x1166710)
float SendDamageBoxLetter(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, gptr<S2073> p2, gptr<S2073> p3, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    const int32_t n4 = g::i32_0118fe74;
    at<int32_t>(fr + 192) = 0;
    at<int32_t>(fr + 196) = 0;
    tick(8);
    const int32_t n5 = create_letter(fr + 192, fr + 196, n4, 0, n2, fr);
    const float x1 = p3->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p2->f32_0000;
    const float x6 = p2->f32_0004;
    const float x7 = p2->f32_0008;
    const float x8 = p2->f32_000c;
    const float x9 = p3->f32_0000;
    const float x10 = p3->f32_0004;
    at<int32_t>(fr + 48) = n1;
    at<int32_t>(fr + 92) = n3;
    at<int32_t>(fr + 200) = n5;
    at<float>(fr + 52) = x2;
    at<float>(fr + 56) = x3;
    at<float>(fr + 60) = x4;
    at<float>(fr + 64) = x5;
    at<float>(fr + 68) = x6;
    at<float>(fr + 72) = x7;
    at<float>(fr + 76) = x8;
    at<float>(fr + 80) = x9;
    at<float>(fr + 84) = x10;
    at<float>(fr + 88) = x1;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<un64>(fr + 40) = w4;
    at<int32_t>(fr + 96) = 0;
    tick(8);
    lib::memset(fr + 112, 0, 80);
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 128, p2, p1, xd, nd, 0x1166854u);
    const uint32_t p4 = at<int32_t>(fr + 192);
    at<int32_t>(p4) = g::a_01166168;
    tick(8);
    lib::memcpy(p4 + 16, fr, 48);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 196), fr + 96, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 200), fr + 192, fr + 196);
    tick(8);
    float x11{};
    send_letter(fr + 200, 0, 0, 0, 0, 0, fr, x11);
    return x11;
}

// SendDirectDamageLetter (0x11668c0)
float SendDirectDamageLetter(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n5 = g::i32_0118fe70;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    tick(8);
    const int32_t n6 = create_letter(fr + 96, fr + 100, n5, n2, 0, fr);
    at<int32_t>(fr + 104) = n6;
    at<int32_t>(fr) = 1;
    tick(8);
    lib::memset(fr + 16, 0, 80);
    at<int32_t>(fr + 16) = n1;
    at<float>(fr + 20) = x1;
    at<float>(fr + 24) = (float)n4;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer(fr + 32, n3, xd, nd, 0x1166948u);
    const uint32_t p1 = at<int32_t>(fr + 96);
    at<int32_t>(p1) = g::a_01167108;
    tick(8);
    lib::memcpy(p1 + 16, 0, 0);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 100), fr, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 104), fr + 96, fr + 100);
    tick(8);
    float x2{};
    send_letter(fr + 104, 0, 0, 0, 0, 0, fr, x2);
    return x2;
}

// SendVolumeShapeDamageLetter (0x11669b0)
int32_t SendVolumeShapeDamageLetter(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S1105> p1, gptr<S2073> p2, gptr<S2074> p3, gptr<S2075> p4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 304;
    const int32_t n5 = g::i32_0118fe74;
    at<int32_t>(fr + 224) = 0;
    at<int32_t>(fr + 228) = 0;
    tick(8);
    const int32_t n6 = create_letter(fr + 224, fr + 228, n5, 0, n2, fr);
    const float x1 = p3->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    const float x4 = p1->f32_0008;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p3->f32_0000;
    const float x9 = p3->f32_0004;
    const float x10 = p4->f32_0004;
    const float x11 = p4->f32_0000;
    const float x12 = p2->f32_0000;
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 120) = n4;
    at<int32_t>(fr + 116) = n3;
    at<int32_t>(fr + 232) = n6;
    at<float>(fr + 68) = x2;
    at<float>(fr + 72) = x3;
    at<float>(fr + 76) = x4;
    at<float>(fr + 80) = x12;
    at<float>(fr + 84) = x5;
    at<float>(fr + 88) = x6;
    at<float>(fr + 92) = x7;
    at<float>(fr + 96) = x8;
    at<float>(fr + 100) = x9;
    at<float>(fr + 104) = x1;
    at<float>(fr + 108) = x10;
    at<float>(fr + 112) = x11;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr) = at<un64>(fr + 64);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(fr + 104);
    const uint64_t w5 = at<un64>(fr + 112);
    const int32_t n7 = at<int32_t>(fr + 120);
    at<un64>(fr + 32) = at<un64>(fr + 96);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<int32_t>(fr + 56) = n7;
    at<int32_t>(fr + 128) = 0;
    tick(8);
    lib::memset(fr + 144, 0, 80);
    at<int32_t>(fr + 144) = n1;
    at<int32_t>(fr + 148) = n3;
    uint32_t nd{};
    float xd{};
    slot::SetGeometryPointerGlobalState(fr + 160, p2, p1, xd, nd, 0x1166b30u);
    const uint32_t p5 = at<int32_t>(fr + 224);
    at<int32_t>(p5) = g::a_01165c88;
    tick(8);
    lib::memcpy(p5 + 16, fr, 60);
    tick(8);
    lib::memcpy(at<int32_t>(fr + 228), fr + 128, 96);
    tick(8);
    init_letter(at<int32_t>(fr + 232), fr + 224, fr + 228);
    tick(8);
    float x13{};
    const int32_t n8 = send_letter(fr + 232, 0, 0, 0, 0, 0, fr, x13);
    r_f0 = x13;
    return n8;
}

// CheckDamageLetter (0x1166c98)
int32_t CheckDamageLetter(gptr<S6359> p1, gptr<S6360> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p3{};
    float xd{};
    n1 = p2->i32_0000;
    if (n1 == 0)
        manager_sub_011662C8(p1, (uint32_t)p2 + 16, x1, fr);
    else
    {
        if (n1 != 1)
            return 0;
        n2 = p1->u8_0008;
        if (n2 == 11)
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x1166d20u);
            p3 = n3 + 560;
        }
        else if (n2 >= 12)
        {
            if (n2 == 13)
            {
                n4 = GetScriptAnimationClass(p1);
                p3 = n4 + 560;
            }
            else
                p3 = n2 == 22 ? uint32_t((uint32_t)p1 + 656) : uint32_t(0);
        }
        else
        {
            if (n2 != 9)
            {
                at<int32_t>(0x50u) = 0;
                p3 = 0;
                goto L_1166d38;
            }
            n5 = slot::GetCharacterClass(p1, xd, nd, 0x1166d10u);
            p3 = n5 + 512;
        }
        at<int32_t>(p3 + 80) = 0;
L_1166d38:;
        at<float>(p3 + 92) = at<float>((uint32_t)p2 + 16 + 4);
        at<float>(p3 + 96) = asfloat((uint32_t)toint(at<float>((uint32_t)p2 + 16 + 8)));
        if (at<int32_t>((uint32_t)p2 + 16) != (uint32_t)p1)
        {
            at<int32_t>(p3) = 3;
            slot::CopyGeometryPointer(p3 + 16, (uint32_t)p2 + 16 + 16, xd, nd, 0x1166d78u);
            return 0;
        }
        at<int32_t>(p3) = 2;
    }
    return 0;
}

// InitDamageClass (0x1166da0)
void InitDamageClass(gptr<S6361> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_006c = -1;
    p1->i32_0054 = -1;
    p1->i32_0058 = 0;
    p1->i32_0000 = 0;
    p1->i32_005c = 0;
    p1->i32_0060 = -1;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0094 = 0;
    p1->q_0080 = q1;
    p1->i32_0090 = 0;
    p1->i32_0070 = 0;
    vu.hset(2, q1.hi);
}

// SetDamageOffsetStatus (0x1166e10)
int32_t SetDamageOffsetStatus(gptr<S6363> p1, int32_t n1, gptr<S6364> p2, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    p1->i32_006c = n1;
    if (p2 == 0)
        p1->i32_0070 = 0;
    else
    {
        q128 q1 = p2->q_0000;
        p1->i32_0070 = 1;
        p1->q_0080 = q1;
        w1 = q1.hi;
    }
    p1->f32_0090 = x1;
    vu.hset(2, w1);
    return 0;
}

// DecreaseDamageLockTime (0x1166e50)
int32_t DecreaseDamageLockTime(gptr<S6366> p1, float x1)
{
    const int32_t n1 = p1->i32_0054;
    p1->i32_0064 = 0;
    p1->i32_0000 = 0;
    if (n1 < 0)
        return n1;
    const float x2 = p1->f32_0064;
    const float x3 = fin(p1->f32_0058) - fin(x1);
    p1->f32_0058 = x3;
    if (x3 >= fin(x2))
        return n1;
    p1->f32_0068 = x2;
    p1->f32_0058 = x2;
    p1->f32_005c = x2;
    p1->i32_0060 = -1;
    p1->i32_0054 = -1;
    return -1;
}

// InitDamageLetter (0x1166ec8)
void InitDamageLetter()
{
    const int32_t n1 = entry_new_letter_type(g::a_01196b00);
    g::i32_0118fe70 = n1;
    const int32_t n2 = entry_new_letter_type(g::a_01196b18);
    g::i32_0118fe74 = n2;
}

// manager_sub_01166F08 (0x1166f08)
int32_t manager_sub_01166F08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1166f18u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x300000000ull)
    {
        if (w2 == 0x500000000ull || w2 == 0x280000000ull || w2 == 0x200000000ull || w2 == 0xb80000000ull || w2 == 0x380000000ull || w2 == 0x800000000ull)
            return 0;
        if (w2 != 0x100000000ull && w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x6c000000ull && w3 != 0x24000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// manager_sub_01166FF0 (0x1166ff0)
int32_t manager_sub_01166FF0(gptr<S6368> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    const int32_t n1 = slot::dyn(p1->i32_0000, 0, (uint32_t)p1 + 16, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1167004u);
    return n1;
}

// manager_sub_01167010 (0x1167010)
int32_t manager_sub_01167010(gptr<S6369> p1)
{
    p1->i32_0000 = 0;
    return lib::memset((uint32_t)p1 + 16, 126, 64);
}

// _SetMultiCastLetterReceiverInfo (0x1167038)
int32_t _SetMultiCastLetterReceiverInfo(gptr<S6370> p1, int32_t n1, int32_t n2, int32_t n3)
{
    p1->i32_0000 = n1;
    return lib::memcpy((uint32_t)p1 + 16, n2, n3);
}

// manager_sub_01167060 (0x1167060)
int32_t manager_sub_01167060(int32_t n1)
{
    return lib::memset(n1, 126, 128);
}

// _SetLetterKindVariable (0x1167080)
int32_t _SetLetterKindVariable(int32_t n1, int32_t n2, int32_t n3)
{
    return lib::memcpy(n1, n2, n3);
}

// getDamageEnableTargetLayoutClass (0x11670a0)
int32_t getDamageEnableTargetLayoutClass(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x11670b4u);
    int32_t n2{};
    if (p1 == 0)
        n2 = 0;
    else
        n2 = at<int8_t>(p1 + 1330) == 0 ? (uint32_t)0 : p1;
    if (n2 != 0)
        return n2;
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x11670e0u);
    if (p2 != 0)
        n2 = at<int32_t>(p2 + 720) != 0 ? p2 + 112 : (uint32_t)n2;
    return n2;
}

// manager_sub_01167108 (0x1167108)
int32_t manager_sub_01167108(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x1167118u);
    if (p1 == 0)
        return 1;
    return (int32_t)(at<int32_t>(p1 + 720) != 0);
}

// GetDamageDefByName (0x1167138)
int32_t GetDamageDefByName(gptr<S6371> p1, int32_t n1)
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
                goto L_1167214;
            n6 += 44;
            n7 -= 1;
        }
        return n6;
    }
L_1167214:;
    return 0;
}

// GetAttributeRelationEffectDefByName (0x1167238)
int32_t GetAttributeRelationEffectDefByName(gptr<S6372> p1, gptr<S6373> p2, int32_t n1)
{
    uint32_t n2{}, p3{}, p4{}, p5{}, n7{}, p6{}, p7{};
    int32_t n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{};
    n2 = p2->i32_0000;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p3 == 0)
        n4 = 0;
    else
        n4 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n5));
        if (p4 == 0)
            n6 = 0;
        else
            n6 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
        if (n4 != 0)
        {
            p5 = n6;
            for (;;)
            {
                n7 = at<int32_t>(p5 + 4);
                n8 = n7 & 0x3ffffu;
                p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n8));
                n9 = g::i32_001e0ed4;
                if (p6 != 0 && p6 != n9)
                    p7 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                n10 = lib::strcmp(at<int32_t>(p7 + 4), n1);
                if (n10 == 0)
                    break;
                if (n4 - 1 == 0)
                    goto L_1167380;
                p5 += 8;
                n4 -= 1;
            }
            p1->i32_0000 = at<int32_t>(p5);
            return p7;
        }
    }
L_1167380:;
    return 0;
}

// GetAnimationEffectDefByName (0x11673b0)
int32_t GetAnimationEffectDefByName(gptr<S6374> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 != 0)
        {
            p4 = n6;
            for (;;)
            {
                n7 = lib::strcmp(at<int32_t>(p4 + 4), n1);
                if (n7 == 0)
                    break;
                if (n4 - 1 == 0)
                    goto L_1167484;
                p4 += 8;
                n4 -= 1;
            }
            return p4;
        }
    }
L_1167484:;
    return 0;
}

// GetCollisionDetectEffectWaterOnlyDefByName (0x11674a0)
int32_t GetCollisionDetectEffectWaterOnlyDefByName(gptr<S6375> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{}, p4{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 > 0)
        {
            p4 = n6;
            n7 = 0;
            for (;;)
            {
                n8 = lib::strcmp(at<int32_t>(p4 + 4), n1);
                if (n8 == 0)
                    break;
                if (n7 + 1 >= n4)
                    goto L_1167580;
                p4 += 8;
                n7 += 1;
            }
            return p4;
        }
    }
L_1167580:;
    return 0;
}

// GetAnimationFogDefByName (0x11675a0)
int32_t GetAnimationFogDefByName(gptr<S6376> p1, int32_t n1)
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
    if (n4 != 0)
    {
        n5 = n2 & 0x3ffffu;
        p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
        if (p3 == 0)
            n6 = 0;
        else
            n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        if (n4 > 0)
        {
            n7 = 0;
            for (;;)
            {
                n8 = lib::strcmp(at<int32_t>(n6), n1);
                if (n8 == 0)
                    break;
                if (n7 + 1 >= n4)
                    goto L_1167680;
                n6 += 8;
                n7 += 1;
            }
            return n6;
        }
    }
L_1167680:;
    return 0;
}

// manager_sub_011676A0 (0x11676a0)
int32_t manager_sub_011676A0(gptr<S6377> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n2{}, p2{}, p3{}, n7{}, p4{}, nd{}, p5{}, n12{}, p6{}, p7{};
    int32_t n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    p3 = n4;
    x1 = 1e+02f;
    n5 = 0;
    n6 = 0;
    for (;;)
    {
        tick(32);
        n7 = at<int32_t>(p3);
        n8 = n7 & 0x3ffffu;
        p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n8));
        if (p4 == 0)
            n9 = 0;
        else if (p4 == at<int32_t>(g::a_001e0ed4))
            n9 = 0;
        else
            n9 = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        if (n9 == 0)
            break;
        x2 = fin(at<float>(p3 + 4));
        if (x2 >= 0.0f)
            x1 -= x2;
        else
            n5 += 1;
        p3 += 8;
        n6 += 1;
    }
    n10 = slot::rand_(fr, xd, nd, 0x11677c4u);
    x3 = (float)(uint16_t)n10 * 1.5258789e-05f;
    x4 = 0.0f > x1 || n5 == 0 || x1 < 0.0f ? 0.0f : fdiv(x1, (float)n5);
    if (n6 > 0)
    {
        p5 = n4;
        x5 = 0.0f;
        n11 = 0;
        for (;;)
        {
            tick(32);
            x6 = at<float>(p5 + 4);
            if (fin(x6) < 0.0f)
                x6 = x4;
            x5 = x5 + fin(x6) * 0.01f;
            if (x3 < x5)
                break;
            if (n11 + 1 >= n6)
                goto L_11678fc;
            p5 += 8;
            n11 += 1;
        }
        n12 = at<int32_t>(p5);
        n13 = n12 & 0x3ffffu;
        p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n13));
        n14 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n14)
        {
            p7 = at<int32_t>(p6 + 8);
            n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(p7 + 12);
            n16 = p7;
        }
        else
        {
            n15 = 0;
            n16 = 262143;
        }
        if (n15 == n4)
            slot::iosJumpRecoverPoint(g::a_01196b30, n16, 1966080, 18415616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11678c4u);
        n17 = slot::manager_sub_011688A8(p5, n1, slot::reg(8), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x7, nd, 0x11678d0u);
        r_f0 = x7;
        return n17;
    }
L_11678fc:;
    n18 = slot::manager_sub_011688A8(n4, n1, slot::reg(8), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 48, x8, nd, 0x0u);
    r_f0 = x8;
    return n18;
}

// manager_sub_01167928 (0x1167928)
int32_t manager_sub_01167928(gptr<S6379> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n5{}, p2{}, p3{}, nd{}, p4{}, n12{}, p5{}, n18{}, p6{}, n20{}, p7{}, p8{}, p9{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{}, n28{};
    float xd{};
    n5 = p1->p_0000;
    n6 = n5 & 0x3ffffu;
    p2 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n6));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    n7 = at<int32_t>(linked<0x11679b8u, 0x11679c4u>());
    if (g::i32_0118fe8c == 0)
    {
        n8 = g::i32_0118fe88;
        if (n8 == 0)
            n9 = 0;
        else
        {
            p4 = slot::GetLayoutClass(n8, fr, x1, nd, 0x1167af8u);
            if (p4 == 0)
                n9 = 0;
            else
                n9 = at<int32_t>(p4 + 292) != 0 ? p4 + 192 : (uint32_t)0;
        }
        if (n9 == 0)
            n9 = g::i32_0118fe90;
        if (n9 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n9, x1, fr);
        }
        n10 = p3;
        n11 = p3 + 4;
        for (;;)
        {
            tick(32);
            n12 = at<int32_t>(n10);
            n13 = n12 & 0x3ffffu;
            p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n10 - n13));
            n14 = g::i32_001e0ed4;
            if (p5 != 0 && p5 != n14)
                n15 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n15 = 0;
            if (n15 == 0)
                goto L_1167be8;
            if (n15 != n7)
            {
                if (n9 == 0)
                    goto L_1167b84;
                tick(8);
                n16 = CheckControlDefByStatus(fr, n10);
                if (n16 <= 0)
                    goto L_1167b88;
            }
            n17 = slot::manager_sub_011688A8(n11, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167b7cu);
            if (n17 != 0)
                break;
L_1167b84:;
L_1167b88:;
            n10 += 8;
            n11 += 8;
        }
        return n17;
    }
    n18 = 0;
    n19 = p3 + 4;
    for (;;)
    {
        tick(32);
        p6 = n18 + p3;
        n20 = at<int32_t>(p6);
        n21 = n20 & 0x3ffffu;
        p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n21));
        n22 = g::i32_001e0ed4;
        if (p7 != 0 && p7 != n22)
            n23 = at<int32_t>(p7 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n23 = 0;
        if (n23 == 0)
            goto L_1167be8;
        p8 = p3 + n18;
        if (n23 != n7)
        {
            n24 = at<int32_t>(p8) & 0x3ffffu;
            n25 = n24 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 - n24));
            n26 = g::i32_001e0ed4;
            p9 = n25 == 0 || n25 == n26 ? uint32_t(0) : uint32_t(n25);
            n27 = g::i32_0118fe88;
            if (!(at<int32_t>(p9 + 8) != linked<0x1167a20u, 0x1167a28u>()))
            {
                n29 = g::i32_0118fe8c;
                n30 = slot::CheckControlDef(n27, n29, n29 + 1888, p8, fr, xd, nd, 0x1167a40u);
                if (n30 > 0)
                    goto L_1167a64;
                goto L_1167a78;
            }
            n28 = slot::execCondition(n27, p8, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a58u);
            if (n28 == 0)
                goto L_1167a78;
        }
L_1167a64:;
        n17 = slot::manager_sub_011688A8(n19, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1167a6cu);
        if (n17 != 0)
            break;
L_1167a78:;
        n18 += 8;
        n19 += 8;
    }
    return n17;
L_1167be8:;
    return 0;
}

// manager_sub_01167C18 (0x1167c18)
float manager_sub_01167C18(gptr<S5417> p1, gptr<S6380> p2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = g::i32_0118fe90;
    const float x1 = p2->f32_000c;
    const float x2 = p2->f32_0014;
    const float x3 = p2->f32_0010;
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 20) = x3;
    at<float>(fr + 16) = -x1;
    at<float>(fr + 24) = -x2;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    uint32_t nd{};
    if (n1 != 0)
    {
        float x4{};
        slot::CopyGeometryPointer(p1, n1, x4, nd, 0x1167f58u);
        return x4;
    }
    const uint32_t n2 = p2->i32_0008;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n3));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    int32_t n4{}, n5{}, n6{};
    if (p4 != 0)
    {
        const float x5 = p2->f32_0018;
        float xd{};
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, 0 - (toint(fdiv(fin(x5) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1167d68u);
        const float x6 = fin(g::f32_001e0f40);
        const float x7 = fin(g::f32_001e0f44);
        const float x8 = fin(g::f32_001e0f48);
        const float x9 = fin(g::f32_001e0f4c);
        const float x10 = fin(at<float>(fr + 32));
        const float x11 = fin(at<float>(fr + 36));
        const float x12 = fin(at<float>(fr + 40));
        const float x13 = fin(at<float>(fr + 44));
        at<float>(fr + 16) = vuadd(vuadd(vumul(x10, x9), vumul(x6, x13)), vusub(vumul(x11, x8), vumul(x7, x12)));
        at<float>(fr + 20) = vuadd(vuadd(vumul(x11, x9), vumul(x7, x13)), vusub(vumul(x12, x6), vumul(x8, x10)));
        at<float>(fr + 24) = vuadd(vuadd(vumul(x12, x9), vumul(x8, x13)), vusub(vumul(x10, x7), vumul(x6, x11)));
        at<float>(fr + 28) = vusub(vumul(x9, x13), vuadd(vuadd(vumul(x6, x10), vumul(x7, x11)), vumul(x8, x12)));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, 0 - (toint(fdiv(fin(p2->f32_001c) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x1167de0u);
        const float x14 = fin(at<float>(fr + 16));
        const float x15 = fin(at<float>(fr + 20));
        const float x16 = fin(at<float>(fr + 24));
        const float x17 = fin(at<float>(fr + 28));
        const float x18 = fin(at<float>(fr + 48));
        const float x19 = fin(at<float>(fr + 52));
        const float x20 = fin(at<float>(fr + 56));
        const float x21 = fin(at<float>(fr + 60));
        at<float>(fr + 16) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
        at<float>(fr + 20) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
        at<float>(fr + 24) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
        at<float>(fr + 28) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, (int16_t)toint(fdiv(fin(p2->f32_0020) * 32768.0f, 1.8e+02f)), g::a_001e0fc0, fr, xd, nd, 0x1167e4cu);
        const float x22 = fin(at<float>(fr + 16));
        const float x23 = fin(at<float>(fr + 20));
        const float x24 = fin(at<float>(fr + 24));
        const float x25 = fin(at<float>(fr + 28));
        const float x26 = fin(at<float>(fr + 64));
        const float x27 = fin(at<float>(fr + 68));
        const float x28 = fin(at<float>(fr + 72));
        const float x29 = fin(at<float>(fr + 76));
        at<float>(fr + 16) = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
        at<float>(fr + 20) = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
        at<float>(fr + 24) = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
        at<float>(fr + 28) = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
        n4 = at<int32_t>(p4 + 8);
        if (p2->i32_0024 != 0)
        {
            const float x38 = fin(g::f32_0122b880);
            const float x39 = fin(g::f32_0122b884);
            const float x40 = fin(g::f32_0122b888);
            const float x41 = fin(g::f32_0122b88c);
            const float x42 = fin(at<float>(fr + 16));
            const float x43 = fin(at<float>(fr + 20));
            const float x44 = fin(at<float>(fr + 24));
            const float x45 = fin(at<float>(fr + 28));
            at<float>(fr + 16) = vuadd(vuadd(vumul(x42, x41), vumul(x38, x45)), vusub(vumul(x43, x40), vumul(x39, x44)));
            at<float>(fr + 20) = vuadd(vuadd(vumul(x43, x41), vumul(x39, x45)), vusub(vumul(x44, x38), vumul(x40, x42)));
            at<float>(fr + 24) = vuadd(vuadd(vumul(x44, x41), vumul(x40, x45)), vusub(vumul(x42, x39), vumul(x38, x43)));
            at<float>(fr + 28) = vusub(vumul(x41, x45), vuadd(vuadd(vumul(x38, x42), vumul(x39, x43)), vumul(x40, x44)));
            SetGeometryPointerNodePosStateGlobalRot(p1, g::i32_0118fe88, n4, fr + 16, fr);
            return 0.0f;
        }
        const float x30 = fin(g::f32_0118fea0);
        const float x31 = fin(g::f32_0118fea4);
        const float x32 = fin(g::f32_0118fea8);
        const float x33 = fin(g::f32_0118feac);
        const float x34 = fin(at<float>(fr + 16));
        const float x35 = fin(at<float>(fr + 20));
        const float x36 = fin(at<float>(fr + 24));
        const float x37 = fin(at<float>(fr + 28));
        at<float>(fr + 16) = vuadd(vuadd(vumul(x34, x33), vumul(x30, x37)), vusub(vumul(x35, x32), vumul(x31, x36)));
        at<float>(fr + 20) = vuadd(vuadd(vumul(x35, x33), vumul(x31, x37)), vusub(vumul(x36, x30), vumul(x32, x34)));
        at<float>(fr + 24) = vuadd(vuadd(vumul(x36, x33), vumul(x32, x37)), vusub(vumul(x34, x31), vumul(x30, x35)));
        at<float>(fr + 28) = vusub(vumul(x33, x37), vuadd(vuadd(vumul(x30, x34), vumul(x31, x35)), vumul(x32, x36)));
        n5 = g::i32_0118fe88;
        n6 = fr + 16;
    }
    else
    {
        n5 = g::i32_0118fe88;
        n4 = -2;
        n6 = g::a_001e0f40;
    }
    SetGeometryPointerNodePosState(p1, n5, n4, n6, fr);
    return 0.0f;
}

// manager_sub_01167F88 (0x1167f88)
int32_t manager_sub_01167F88(gptr<S6380> p1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    if (n3 != 0)
    {
        tick(8);
        manager_sub_01167C18(fr, p1, fr);
        const uint32_t n4 = p1->i32_0028;
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 40 - n5));
        int32_t n6{};
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n6 = 0;
        int32_t n7{};
        uint32_t nd{};
        float xd{};
        if (n6 == 0)
            n7 = 1;
        else if (n6 != at<int32_t>(linked<0x116807cu, 0x1168080u>()))
            n7 = 0;
        else
        {
            slot::GetGeometryPointerPosition(fr + 64, fr, fr, xd, nd, 0x11680a0u);
            const uint32_t p4 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680a8u);
            const uint32_t p5 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680b4u);
            const int32_t n8 = at<int32_t>(p4 + 3640);
            const int32_t n9 = at<int16_t>(p5 + 880);
            const int32_t n10 = slot::GetCharacterClass(g::i32_0118fe88, xd, nd, 0x11680ccu);
            tick(8);
            const int32_t n11 = charrootdyn_checkUnderWater(fr + 80, fr + 64, n8 + (n9 << 2), n10 + 3616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.0f, fr, xd);
            n7 = n11 != 0 ? 1 : 0;
        }
        if (n7 != 0)
        {
            const int32_t n12 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
            const int32_t n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n12));
            const uint32_t p6 = n13 == 0 || n13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n13);
            int32_t n23{};
            if (!(at<int32_t>(p6 + 8) != linked<0x1168134u, 0x116813cu>()))
            {
                const uint32_t n30 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n31 = n30 & 0x3ffffu;
                const uint32_t p12 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n31));
                int32_t n32{};
                if (p12 != 0 && p12 != g::i32_001e0ed4)
                    n32 = at<int32_t>(p12 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                else
                    n32 = 0;
                n23 = slot::SequenceKickSE(n32, fr, 0, 0, fr, xd, nd, 0x11681acu);
                return n23;
            }
            const uint32_t n14 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n15 = n14 & 0x3ffffu;
            const int32_t n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n15));
            const uint32_t p7 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
            if (!(at<int32_t>(p7 + 8) != linked<0x11681f4u, 0x11681fcu>()))
            {
                const uint32_t n27 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n28 = n27 & 0x3ffffu;
                const uint32_t p11 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n28));
                int32_t n29{};
                if (p11 != 0 && p11 != g::i32_001e0ed4)
                    n29 = at<int32_t>(p11 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                else
                    n29 = 0;
                tick(8);
                n23 = kickLWS(n29, g::i32_0118fe94, 0, g::i32_0118fe98, fr, fr, xd);
                return n23;
            }
            const uint32_t n17 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n18 = n17 & 0x3ffffu;
            const int32_t n19 = n18 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n18));
            const uint32_t p8 = n19 == 0 || n19 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n19);
            if (at<int32_t>(p8 + 8) != linked<0x11682ccu, 0x11682d4u>())
            {
                const uint32_t n20 = at<int32_t>((uint32_t)p1 + 4);
                const int32_t n21 = n20 & 0x3ffffu;
                const uint32_t p9 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n21));
                int32_t n22{};
                if (p9 != 0 && p9 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p9 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
                else
                    n22 = 0;
                n23 = slot::SequenceKickParticle(n22, fr, 0, 0, fr, xd, nd, 0x11683c4u);
                return n23;
            }
            float x1{};
            slot::GetGeometryPointerPosition(fr + 96, fr, fr, x1, nd, 0x11682f0u);
            const uint32_t n24 = at<int32_t>((uint32_t)p1 + 4);
            const int32_t n25 = n24 & 0x3ffffu;
            const uint32_t p10 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n25));
            int32_t n26{};
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n26 = at<int32_t>(p10 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n26 = 0;
            tick(8);
            shockRequestCalcVol(n26, fr + 96, x1, fr);
        }
    }
    return 0;
}

// manager_sub_011683F0 (0x11683f0)
int32_t manager_sub_011683F0(gptr<S6386> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t n1{}, p2{}, p3{}, nd{}, n9{}, p4{}, n14{}, p5{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{};
    n1 = p1->p_0000;
    n2 = n1 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    n4 = at<int32_t>(linked<0x1168478u, 0x1168484u>());
    if (g::i32_0118fe8c == 0)
    {
        n5 = g::i32_0118fe88;
        if (n5 == 0)
            n6 = 0;
        else
        {
            p3 = slot::GetLayoutClass(n5, fr, x1, nd, 0x1168548u);
            if (p3 == 0)
                n6 = 0;
            else
                n6 = at<int32_t>(p3 + 292) != 0 ? p3 + 192 : (uint32_t)0;
        }
        if (n6 == 0)
            n6 = g::i32_0118fe90;
        if (n6 != 0)
        {
            tick(8);
            GetControlCheckStatusFromGP(fr, n6, x1, fr);
        }
        n7 = n3;
        n8 = n3 + 4;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(n7);
            n10 = n9 & 0x3ffffu;
            p4 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
            n11 = g::i32_001e0ed4;
            if (p4 != 0 && p4 != n11)
                n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                n12 = 0;
            if (n12 == 0)
                return 0;
            if (n12 == n4)
                break;
            if (n6 != 0)
            {
                tick(8);
                n13 = CheckControlDefByStatus(fr, n7);
                if (n13 > 0)
                    goto L_11685c0;
            }
            n7 += 8;
            n8 += 8;
        }
        return n8;
    }
    n8 = n3 + 4;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(n3);
        n15 = n14 & 0x3ffffu;
        p5 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n15));
        n16 = g::i32_001e0ed4;
        if (p5 != 0 && p5 != n16)
            n17 = at<int32_t>(p5 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n17 = 0;
        if (n17 == 0)
            return 0;
        if (n17 == n4)
            break;
        n18 = g::i32_0118fe8c;
        n19 = slot::CheckControlDef(g::i32_0118fe88, n18, n18 + 1888, n3, fr, xd, nd, 0x11684c4u);
        if (n19 > 0)
            goto L_11685c0;
        n3 += 8;
        n8 += 8;
    }
    return n8;
L_11685c0:;
    return n8;
}

// manager_sub_01168650 (0x1168650)
int32_t manager_sub_01168650(gptr<S6387> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t n1{}, p2{}, p3{}, n6{}, p4{}, nd{}, p5{}, n11{}, p6{}, p7{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{};
    float x1{}, x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{};
    n1 = p1->i32_0000;
    n2 = n1 & 0x3ffffu;
    p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    p3 = n3;
    x1 = 1e+02f;
    n4 = 0;
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(p3);
        n7 = n6 & 0x3ffffu;
        p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n7));
        if (p4 == 0)
            n8 = 0;
        else if (p4 == at<int32_t>(g::a_001e0ed4))
            n8 = 0;
        else
            n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        if (n8 == 0)
            break;
        x2 = fin(at<float>(p3 + 4));
        if (x2 >= 0.0f)
            x1 -= x2;
        else
            n4 += 1;
        p3 += 8;
        n5 += 1;
    }
    n9 = slot::rand_(fr, xd, nd, 0x116876cu);
    x3 = (float)(uint16_t)n9 * 1.5258789e-05f;
    if (0.0f > x1 || n4 == 0 || x1 < 0.0f)
    {
        x4 = 0.0f;
        x5 = 1.5258789e-05f;
    }
    else
    {
        x5 = (float)n4;
        x4 = fdiv(x1, x5);
    }
    if (n5 > 0)
    {
        p5 = n3;
        x6 = 0.0f;
        n10 = 0;
        for (;;)
        {
            x7 = at<float>(p5 + 4);
            if (fin(x7) < 0.0f)
                x7 = x4;
            x5 = fin(x7) * 0.01f;
            x6 += x5;
            if (x3 < x6)
                break;
            if (n10 + 1 >= n5)
                goto L_1168884;
            p5 += 8;
            n10 += 1;
        }
        n11 = at<int32_t>(p5);
        n12 = n11 & 0x3ffffu;
        p6 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n12));
        n13 = g::i32_001e0ed4;
        if (p6 != 0 && p6 != n13)
        {
            p7 = at<int32_t>(p6 + 8);
            n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(p7 + 12);
            n15 = p7;
        }
        else
        {
            n14 = 0;
            n15 = 262143;
        }
        if (n14 != n3)
        {
            r_f0 = x5;
            return p5;
        }
        slot::iosJumpRecoverPoint(g::a_01196b30, n15, 1966080, 18415616, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x5, nd, 0x116886cu);
        r_f0 = x5;
        return p5;
    }
L_1168884:;
    r_f0 = x5;
    return n3;
}

// manager_sub_011688A8 (0x11688a8)
int32_t manager_sub_011688A8(gptr<S4848> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    uint32_t n5{}, p2{}, p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p14{}, n35{}, p15{}, p9{}, p10{}, p11{}, p12{}, p13{}, p16{}, p17{}, n43{}, p18{}, p19{};
    int32_t n6{}, n7{}, n8{}, n9{}, n26{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n33{}, n34{}, n36{}, n37{}, n38{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n39{}, n40{}, n41{}, n42{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n51{}, n50{};
    float xd{};
    q128 q1{};
    uint64_t w2{};
    n5 = p1->i32_0000;
    n6 = n5 & 0x3ffffu;
    n7 = n6 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n6));
    p2 = n7 == 0 || n7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n7);
    if (at<int32_t>(p2 + 8) != linked<0x116890cu, 0x1168914u>())
    {
        n8 = n5 & 0x3ffffu;
        n9 = n8 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n8));
        p3 = n9 == 0 || n9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n9);
        if (!(at<int32_t>(p3 + 8) != linked<0x1168a14u, 0x1168a1cu>()))
        {
            n26 = slot::manager_sub_011676A0(p1, n1, fr, xd, nd, 0x1168a34u);
            return n26;
        }
        n10 = n5 & 0x3ffffu;
        n11 = n10 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n10));
        p4 = n11 == 0 || n11 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n11);
        if (!(at<int32_t>(p4 + 8) != linked<0x1168a74u, 0x1168a7cu>()))
        {
            tick(8);
            n26 = manager_sub_01167928(p1, n1, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
            return n26;
        }
        n12 = n5 & 0x3ffffu;
        n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n12));
        p5 = n13 == 0 || n13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n13);
        if (at<int32_t>(p5 + 8) != linked<0x1168ad4u, 0x1168adcu>())
        {
            n14 = n5 & 0x3ffffu;
            n15 = n14 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n14));
            p6 = n15 == 0 || n15 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n15);
            if (at<int32_t>(p6 + 8) != linked<0x1168bf4u, 0x1168bfcu>())
            {
                n16 = n5 & 0x3ffffu;
                n17 = n16 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n16));
                p7 = n17 == 0 || n17 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n17);
                if (at<int32_t>(p7 + 8) != linked<0x1168c9cu, 0x1168ca4u>())
                {
                    n18 = n5 & 0x3ffffu;
                    n19 = n18 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n18));
                    p8 = n19 == 0 || n19 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n19);
                    if (!(at<int32_t>(p8 + 8) != linked<0x1168cf4u, 0x1168cfcu>()))
                    {
                        n33 = n5 & 0x3ffffu;
                        p14 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n33));
                        if (p14 != 0 && p14 != g::i32_001e0ed4)
                            n34 = at<int32_t>(p14 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
                        else
                            n34 = 0;
                        for (;;)
                        {
                            tick(32);
                            n35 = at<int32_t>(n34);
                            n36 = n35 & 0x3ffffu;
                            p15 = n36 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n34 - n36));
                            n37 = g::i32_001e0ed4;
                            if (p15 != 0 && p15 != n37)
                                n38 = at<int32_t>(p15 + 16) + (n35 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                            else
                                n38 = 0;
                            if (n38 == 0)
                                break;
                            vu.hset(3, w1);
                            slot::manager_sub_011688A8(n34, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1168d7cu);
                            n34 += 4;
                            w1 = vu.hget(3);
                        }
                        n26 = 0;
                        goto L_1169000;
                    }
                    n20 = n5 & 0x3ffffu;
                    n21 = n20 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n20));
                    p9 = n21 == 0 || n21 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n21);
                    if (at<int32_t>(p9 + 8) != linked<0x1168e14u, 0x1168e1cu>())
                    {
                        n22 = n5 & 0x3ffffu;
                        n23 = n22 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n22));
                        p10 = n23 == 0 || n23 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n23);
                        if (at<int32_t>(p10 + 8) != linked<0x1168e7cu, 0x1168e84u>())
                        {
                            n24 = n5 & 0x3ffffu;
                            n25 = n24 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 - n24));
                            p11 = n25 == 0 || n25 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n25);
                            if (at<int32_t>(p11 + 8) != linked<0x1168f5cu, 0x1168f64u>())
                            {
                                n26 = 0;
                                goto L_1169000;
                            }
                            n27 = n5 & 0x3ffffu;
                            p12 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n27));
                            if (p12 != 0 && p12 != g::i32_001e0ed4)
                                n28 = at<int32_t>(p12 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                            else
                                n28 = 0;
                            tick(8);
                            n26 = kickLWS(n28, g::i32_0118fe94, 0, g::i32_0118fe98, uint32_t(g::i32_0118fe90), fr, xd);
                            return n26;
                        }
                        n29 = g::i32_0118fe90;
                        if (n29 == 0)
                        {
                            q1 = g::q_0122b870;
                            at<q128>(fr) = q1;
                            w2 = q1.hi;
                        }
                        else
                        {
                            slot::GetGeometryPointerPosition(fr, n29, fr, x1, nd, 0x1168ea8u);
                            w2 = vu.hget(3);
                            n5 = p1->i32_0000;
                        }
                        n30 = n5 & 0x3ffffu;
                        p13 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n30));
                        if (p13 != 0 && p13 != g::i32_001e0ed4)
                            n31 = at<int32_t>(p13 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
                        else
                            n31 = 0;
                        vu.hset(3, w2);
                        tick(8);
                        shockRequestCalcVol(n31, fr, x1, fr);
                        n26 = 0;
                        goto L_1169000;
                    }
                    tick(8);
                    n32 = manager_sub_011683F0(p1, x1, fr);
                }
                else
                {
                    tick(8);
                    n32 = manager_sub_01168650(p1, fr, xd);
                }
                n26 = slot::manager_sub_011688A8(n32, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1168e3cu);
                return n26;
            }
            n39 = n5 & 0x3ffffu;
            p16 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n39));
            if (p16 == 0)
                n40 = 0;
            else if (p16 == g::i32_001e0ed4)
                n40 = 0;
            else
                n40 = at<int32_t>(p16 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
            tick(8);
            n26 = manager_sub_01167F88(n40, fr);
            return n26;
        }
        n41 = n5 & 0x3ffffu;
        p17 = n41 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n41));
        if (p17 != 0 && p17 != g::i32_001e0ed4)
            n42 = at<int32_t>(p17 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
        else
            n42 = 0;
        for (;;)
        {
            tick(32);
            n43 = at<int32_t>(n42);
            n44 = n43 & 0x3ffffu;
            p18 = n44 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n42 - n44));
            n45 = g::i32_001e0ed4;
            if (p18 != 0 && p18 != n45)
                n46 = at<int32_t>(p18 + 16) + (n43 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
            else
                n46 = 0;
            if (n46 == 0)
                break;
            vu.hset(3, w1);
            slot::manager_sub_011688A8(n42, n1, n2, n3, n4, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1168b5cu);
            n42 += 4;
            w1 = vu.hget(3);
        }
        n26 = 0;
    }
    else
    {
        n47 = n5 & 0x3ffffu;
        p19 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n47));
        if (p19 != 0 && p19 != g::i32_001e0ed4)
            n48 = at<int32_t>(p19 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
        else
            n48 = 0;
        if (n48 == at<int32_t>(linked<0x1168974u, 0x1168978u>()))
            n26 = 0;
        else
        {
            n49 = g::i32_0118fe90;
            if (n49 != 0)
                slot::CopyGeometryPointer(fr, n49, xd, nd, 0x11689c8u);
            else
            {
                tick(8);
                SetGeometryPointerNodePosState(fr, g::i32_0118fe88, 0, g::a_001e0f40, g::a_001e0fd0);
            }
            n26 = slot::SequenceKickSE(n48, fr, n50, n51, fr, xd, nd, 0x11689d4u);
        }
    }
L_1169000:;
    return n26;
}

// ResetAnimeFrameTableInfo (0x11692a8)
void ResetAnimeFrameTableInfo(gptr<S6389> p1, gptr<S6390> p2, gptr<S6391> p3)
{
    uint32_t n1{}, p4{}, n4{}, p5{};
    int32_t n2{}, n3{}, n5{}, n6{};
    p1->i32_0000 = p2;
    if (p2 != 0)
    {
        n1 = p2->i32_0000;
        n2 = n1 & 0x3ffffu;
        p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_1169314;
        }
    }
    n3 = 0;
L_1169314:;
    p1->i32_0004 = n3;
    p1->i32_0008 = p3;
    if (p3 != 0)
    {
        n4 = p3->i32_0000;
        n5 = n4 & 0x3ffffu;
        p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n5));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
        {
            n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            p1->i32_000c = n6;
            return;
        }
    }
    n6 = 0;
    p1->i32_000c = n6;
}

// SequenceKickCameraVibration (0x11694f8)
int32_t SequenceKickCameraVibration(gptr<S4773> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::CreateSubLinkObjByGeometryPointer(n1, 8, n2, n3, fr, xd, nd, 0x116952cu);
    int32_t n5 = n1;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n7 = slot::GetGeometryPointerObject(n5, xd, nd, 0x1169540u);
        if (n7 != 0)
        {
            const uint32_t p2 = slot::GetLayoutClass(n7, fr, xd, nd, 0x1169554u);
            if (p2 != 0)
            {
                if (at<int32_t>(p2 + 292) != 0)
                {
                    n5 = p2 + 192;
                    n6 = n7;
                    continue;
                }
                n6 = n7;
            }
        }
        tick(8);
        const int32_t n8 = boot_camera_lws_animation(p1, n1, g::a_01169630, n4, n6, 0.0f, fr);
        at<int32_t>(fr + 16) = n8;
        at<int32_t>(fr + 20) = p1;
        at<un64>(fr) = at<un64>(fr + 16);
        if (at<int32_t>(fr) >= 0)
        {
            tick(8);
            SetSubLinkObjDeleteFuncInfo(n4, g::a_011695f8, fr, 8);
            return n4;
        }
        slot::isysRequestDeleteObj(n4, 18284544, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x11695b8u);
        return 0;
    }
}

// manager_sub_011695F8 (0x11695f8)
int32_t manager_sub_011695F8(gptr<S6222> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    stop_camera_lws_animation_callback(p1->p_0000);
    tick(8);
    end_camera_lws_animation(p1->p_0000, 0.0f, fr);
    const int32_t n1 = p1->p_0000;
    return stop_camera_lws_animation_geometry_pointer_reference(n1);
}

// manager_sub_01169630 (0x1169630)
int32_t manager_sub_01169630(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// getBootParent (0x1169648)
int32_t getBootParent(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n3 = slot::GetGeometryPointerObject(n1, xd, nd, 0x1169668u);
        if (n3 == 0)
            break;
        const uint32_t p1 = slot::GetLayoutClass(n3, fr, xd, nd, 0x116967cu);
        if (p1 != 0)
        {
            if (at<int32_t>(p1 + 292) != 0)
            {
                n1 = p1 + 192;
                n2 = n3;
                continue;
            }
            n2 = n3;
        }
        return n2;
    }
    return n2;
}

// KickParticleGetResourceId (0x1169778)
int32_t KickParticleGetResourceId(gptr<S4781> p1)
{
    const uint32_t p2 = GetSubLinkClass(p1);
    return at<int32_t>(at<int32_t>(p2 + 16));
}

// manager_sub_011697A0 (0x11697a0)
int32_t manager_sub_011697A0(gptr<S5634> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::stop_particle_emitter_callback(p1->p_0000, fr, xd, nd, 0x11697bcu);
    slot::end_particle_emitter(p1->p_0000, 1, fr, xd, nd, 0x11697ccu);
    const int32_t n1 = p1->p_0000;
    return slot::stop_particle_emitter_geometry_pointer_reference(n1, sp, xd, nd, 0x0u);
}

// seSetKeyOnOff (0x1169898)
uint64_t seSetKeyOnOff(gptr<S4781> p1, int32_t n1)
{
    tick(8);
    const uint32_t p2 = GetSubLinkClass(p1);
    const int32_t n2 = at<int32_t>(at<int32_t>(p2 + 16));
    uint32_t nd{};
    float xd{};
    if (n1 == 0)
        return slot::sndSepPause(n2, xd, nd, 0x0u);
    return slot::sndSepCont(n2, xd, nd, 0x0u);
}

// manager_sub_011698D8 (0x11698d8)
uint64_t manager_sub_011698D8(gptr<S6392> p1, uint32_t sp)
{
    const int32_t n1 = p1->i32_0000;
    uint32_t nd{};
    float xd{};
    return slot::seStopLoopType(n1, sp, xd, nd, 0x0u);
}

// manager_sub_011698F0 (0x11698f0)
int32_t manager_sub_011698F0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// SequenceKickWind (0x1169908)
int32_t SequenceKickWind(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::CreateSubLinkObjByGeometryPointer(n2 + 16, 8, n3, n4, fr, xd, nd, 0x1169930u);
    const int32_t n6 = slot::boot_wind_emitter(n1, n2, g::a_01169b58, n5, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x116994cu);
    at<int32_t>(fr + 16) = n6;
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        SetSubLinkObjDeleteFuncInfo(n5, g::a_01169b20, fr, 8);
        return n5;
    }
    slot::isysRequestDeleteObj(n5, g::a_01169b20, fr, 8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1169988u);
    return 0;
}

// SequenceKickWindBox (0x11699b8)
int32_t SequenceKickWindBox(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::CreateSubLinkObjByGeometryPointer(n2 + 16, 8, n3, n4, fr, xd, nd, 0x11699e0u);
    const int32_t n6 = slot::boot_wind_emitter_by_box(n1, n2, g::a_01169b58, n5, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11699fcu);
    at<int32_t>(fr + 16) = n6;
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        SetSubLinkObjDeleteFuncInfo(n5, g::a_01169b20, fr, 8);
        return n5;
    }
    slot::isysRequestDeleteObj(n5, g::a_01169b20, fr, 8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1169a38u);
    return 0;
}

// SequenceKickWindVolumeShape (0x1169a68)
int32_t SequenceKickWindVolumeShape(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::CreateSubLinkObjByGeometryPointer(n2 + 16, 8, n3, n4, fr, xd, nd, 0x1169a90u);
    const int32_t n6 = slot::GetGeometryPointerObject(n2 + 16, xd, nd, 0x1169a9cu);
    const int32_t n7 = slot::boot_wind_emitter_by_judge_volume(n1, n6, g::a_01169b58, n5, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1169ab4u);
    at<int32_t>(fr + 16) = n7;
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    if (at<int32_t>(fr) >= 0)
    {
        tick(8);
        SetSubLinkObjDeleteFuncInfo(n5, g::a_01169b20, fr, 8);
        return n5;
    }
    slot::isysRequestDeleteObj(n5, g::a_01169b20, fr, 8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1169af0u);
    return 0;
}

// manager_sub_01169B20 (0x1169b20)
int32_t manager_sub_01169B20(gptr<S5747> p1)
{
    uint32_t nd{};
    float xd{};
    slot::stop_wind_emitter_callback(p1->i32_0000, xd, nd, 0x1169b38u);
    slot::end_wind_emitter(p1->i32_0000, xd, nd, 0x1169b40u);
    const int32_t n1 = p1->i32_0000;
    return slot::stop_wind_emitter_geometry_pointer_reference(n1, xd, nd, 0x0u);
}

// manager_sub_01169B58 (0x1169b58)
int32_t manager_sub_01169B58(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// initLoadObjEditWork (0x1169b70)
int32_t initLoadObjEditWork(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1169ba0u);
    tick(8);
    const float x1 = sheetFileRead(p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    r_f0 = x1;
    return n6;
}

// delLoadObjEditWork (0x1169bd0)
int32_t delLoadObjEditWork(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosFree(n2, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1169be0u);
    r_f0 = x1;
    return n8;
}

// getEditWorkSize (0x1169bf0)
int32_t getEditWorkSize(gptr<S6393> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (p1 != 0)
    {
        if (p1->i32_0000 == 1397310530)
            return p1->i32_0004;
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196b48, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1169c20u);
    }
    return 0;
}

// loadPathData (0x1169c98)
int32_t loadPathData(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1169cc8u);
    tick(8);
    const float x1 = sheetFileRead(p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    r_f0 = x1;
    return n6;
}

// delPathData (0x1169cf8)
int32_t delPathData(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::iosFree(n2, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1169d08u);
    r_f0 = x1;
    return n8;
}

// qsort (0x116a310)
float qsort_(gptr<S6432> p1, int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w2 = static_cast<uint64_t>(vu.hget(7));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    const uint32_t fr = sp - 192;
    uint32_t p2{}, n11{}, n13{}, p3{}, p4{}, p5{}, n74{}, n83{}, n84{}, p6{}, n90{}, n93{}, p7{}, p8{}, n101{}, n109{}, p9{};
    int32_t n7{}, n8{}, n9{}, n10{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n46{}, n47{}, n44{}, n45{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n57{}, n58{}, n54{}, n55{}, n56{}, n59{}, n60{}, n61{}, n62{}, n72{}, n73{}, n69{}, n70{}, n71{}, n63{}, n67{}, n68{}, n64{}, n65{}, n66{}, n75{}, n76{}, n77{}, n78{}, n81{}, n82{}, n79{}, n80{}, n85{}, n86{}, n87{}, n88{}, n89{}, n91{}, n92{}, n94{}, n95{}, n99{}, n100{}, n96{}, n97{}, n98{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n110{}, n111{}, n115{}, n116{}, n112{}, n113{}, n114{};
    float xd{}, x10{};
    uint64_t w9{}, w10{}, w11{}, w7{}, w8{}, w12{}, w13{}, w14{}, w15{}, w18{}, w19{}, w20{}, w16{}, w17{}, w21{}, w22{}, w23{}, w24{}, w33{}, w34{}, w35{}, w31{}, w32{}, w36{}, w27{}, w28{}, w29{}, w25{}, w26{}, w30{}, w39{}, w40{}, w41{}, w37{}, w38{}, w42{}, w43{}, w44{}, w45{}, w46{}, w47{}, w48{}, w51{}, w52{}, w53{}, w49{}, w50{}, w54{}, w55{}, w56{}, w59{}, w60{}, w61{}, w57{}, w58{}, w62{};
    bool b1{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{};
    at<int32_t>(fr) = n1;
    p2 = p1;
    n7 = (uint32_t)w1;
    n8 = n2;
L_116a34c:;
    for (;;)
    {
        tick(32);
        if ((p2 & 7) != 0)
            n9 = 2;
        else
            n9 = (w1 & 7ull) != 0ull ? int32_t(2) : int32_t((int32_t)(0ull < (w1 ^ 8ull)));
        at<int32_t>(fr + 4) = n9;
        n10 = at<int32_t>(fr);
        at<int32_t>(fr + 8) = 0;
        if ((uint32_t)n10 >= 7u)
        {
            n11 = at<int32_t>(fr);
            n12 = (n11 >> 1) * (uint32_t)w1 + p2;
            if (n11 < 8u)
                at<int32_t>(fr + 24) = at<int32_t>(fr) - 1;
            else
            {
                n13 = at<int32_t>(fr);
                at<int32_t>(fr + 24) = at<int32_t>(fr) - 1;
                n14 = at<int32_t>(fr + 24) * (uint32_t)w1 + p2;
                if (n13 < 41u)
                    n15 = p2;
                else
                {
                    n16 = ((uint32_t)at<int32_t>(fr) >> 3) * (uint32_t)w1;
                    n17 = n16 << 1;
                    n15 = p2 + n16;
                    at<int32_t>(fr + 16) = n17;
                    n18 = n17 + p2;
                    vu.hset(7, w2);
                    vu.hset(8, w3);
                    vu.hset(9, w4);
                    vu.hset(10, w5);
                    vu.hset(11, w6);
                    n19 = slot::dyn(n2, p2, n15, n7, n8, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x116a4e8u);
                    if (n19 >= 0)
                    {
                        n20 = slot::dyn(n2, n15, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a520u);
                        if (n20 <= 0)
                        {
                            n21 = slot::dyn(n2, p2, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a534u);
                            n15 = n21 >= 0 ? (uint32_t)n18 : p2;
                        }
                    }
                    else
                    {
                        n22 = slot::dyn(n2, n15, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a4f8u);
                        if (n22 >= 0)
                        {
                            n23 = slot::dyn(n2, p2, n18, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a508u);
                            n15 = n23 >= 0 ? p2 : (uint32_t)n18;
                        }
                    }
                    n24 = n12 - n16;
                    n25 = n12 + n16;
                    n26 = slot::dyn(n2, n24, n12, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a564u);
                    if (n26 >= 0)
                    {
                        n27 = slot::dyn(n2, n12, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5a0u);
                        if (n27 <= 0)
                        {
                            n28 = slot::dyn(n2, n24, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5b4u);
                            n12 = n28 >= 0 ? n25 : n24;
                        }
                    }
                    else
                    {
                        n29 = slot::dyn(n2, n12, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a574u);
                        if (n29 >= 0)
                        {
                            n30 = slot::dyn(n2, n24, n25, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a584u);
                            n12 = n30 >= 0 ? n24 : n25;
                        }
                    }
                    n31 = n14 - n16;
                    n32 = n14 - at<int32_t>(fr + 16);
                    n33 = slot::dyn(n2, n32, n31, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5e8u);
                    if (n33 >= 0)
                    {
                        n34 = slot::dyn(n2, n31, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a620u);
                        w2 = vu.hget(7);
                        w3 = vu.hget(8);
                        w4 = vu.hget(9);
                        w5 = vu.hget(10);
                        w6 = vu.hget(11);
                        if (n34 <= 0)
                        {
                            n35 = slot::dyn(n2, n32, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a634u);
                            w2 = vu.hget(7);
                            w3 = vu.hget(8);
                            w4 = vu.hget(9);
                            w5 = vu.hget(10);
                            w6 = vu.hget(11);
                            n31 = n35 >= 0 ? n14 : n32;
                        }
                    }
                    else
                    {
                        n36 = slot::dyn(n2, n31, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a5f8u);
                        w2 = vu.hget(7);
                        w3 = vu.hget(8);
                        w4 = vu.hget(9);
                        w5 = vu.hget(10);
                        w6 = vu.hget(11);
                        if (n36 >= 0)
                        {
                            n37 = slot::dyn(n2, n32, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x116a608u);
                            w2 = vu.hget(7);
                            w3 = vu.hget(8);
                            w4 = vu.hget(9);
                            w5 = vu.hget(10);
                            w6 = vu.hget(11);
                            n31 = n37 >= 0 ? n32 : n14;
                        }
                    }
                    n14 = n31;
                }
                vu.hset(7, w2);
                vu.hset(8, w3);
                vu.hset(9, w4);
                vu.hset(10, w5);
                vu.hset(11, w6);
                n38 = slot::dyn(n2, n15, n12, n7, n8, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x116a65cu);
                if (n38 >= 0)
                {
                    n39 = slot::dyn(n2, n12, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a698u);
                    w2 = vu.hget(7);
                    w3 = vu.hget(8);
                    w4 = vu.hget(9);
                    w5 = vu.hget(10);
                    w6 = vu.hget(11);
                    if (n39 <= 0)
                    {
                        n40 = slot::dyn(n2, n15, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a6acu);
                        w2 = vu.hget(7);
                        w3 = vu.hget(8);
                        w4 = vu.hget(9);
                        w5 = vu.hget(10);
                        w6 = vu.hget(11);
                        n12 = n40 >= 0 ? n14 : n15;
                    }
                }
                else
                {
                    n41 = slot::dyn(n2, n12, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a66cu);
                    w2 = vu.hget(7);
                    w3 = vu.hget(8);
                    w4 = vu.hget(9);
                    w5 = vu.hget(10);
                    w6 = vu.hget(11);
                    if (n41 >= 0)
                    {
                        n42 = slot::dyn(n2, n15, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x116a67cu);
                        w2 = vu.hget(7);
                        w3 = vu.hget(8);
                        w4 = vu.hget(9);
                        w5 = vu.hget(10);
                        w6 = vu.hget(11);
                        n12 = n42 >= 0 ? n15 : n14;
                    }
                }
            }
            n43 = at<int32_t>(fr + 4);
            if (at<int32_t>(fr + 4) != 0)
            {
                if (n43 < 2)
                {
                    n46 = p2;
                    w9 = (uint64_t)((uint32_t)w1 >> 3);
                    for (;;)
                    {
                        tick(32);
                        w10 = at<uint64_t>(n46);
                        w11 = w9 + 0xffffffffffffffffull;
                        at<uint64_t>(n46) = at<uint64_t>(n12);
                        at<uint64_t>(n12) = w10;
                        if ((int64_t)w11 <= 0)
                            break;
                        n46 += 8;
                        w9 = w11;
                        n12 += 8;
                    }
                    n47 = at<int32_t>(fr + 24);
                    n7 = n46 + 8;
                    n8 = (uint32_t)w11;
                    goto L_116a77c;
                }
                n44 = p2;
                w7 = (uint64_t)(uint32_t)(int32_t)w1;
                for (;;)
                {
                    tick(32);
                    n45 = at<int8_t>(n44);
                    w8 = w7 + 0xffffffffffffffffull;
                    at<int8_t>(n44) = at<uint8_t>(n12);
                    at<int8_t>(n12) = n45;
                    if ((int64_t)w8 <= 0)
                    {
                        n7 = n44 + 1;
                        break;
                    }
                    n44 += 1;
                    w7 = w8;
                    n12 += 1;
                }
            }
            else
            {
                w12 = at<uint64_t>(p2);
                at<uint64_t>(p2) = at<uint64_t>(n12);
                at<uint64_t>(n12) = w12;
            }
            n47 = at<int32_t>(fr + 24);
L_116a77c:;
            n48 = p2 + (uint32_t)w1;
            n49 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 28) = n48;
            n50 = n47 * (uint32_t)w1 + p2;
            p3 = n50;
            p4 = n48;
            w13 = w1 << 32;
            w14 = sx64((int32_t)(n49 < 2));
            w15 = sx64((uint32_t)w1 >> 3) << 32;
L_116a850:;
            for (;;)
            {
                tick(32);
                b1 = p3 < p4;
                if (b1)
                    n51 = at<int32_t>(fr + 4);
                else
                {
                    at<q128>(fr + 64) = q128{w13, w4};
                    at<q128>(fr + 80) = q128{w14, w5};
                    at<q128>(fr + 96) = q128{w15, w6};
                    vu.hset(7, w2);
                    vu.hset(8, w3);
                    vu.hset(9, w4);
                    vu.hset(10, w5);
                    vu.hset(11, w6);
                    n52 = slot::dyn(n2, p4, p2, n7, n8, n3, (uint32_t)w13, (uint32_t)w14, (uint32_t)w15, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116a874u);
                    w2 = vu.hget(7);
                    w3 = vu.hget(8);
                    q1 = at<q128>(fr + 64);
                    q2 = at<q128>(fr + 80);
                    q3 = at<q128>(fr + 96);
                    if (n52 <= 0)
                    {
                        if (n52 != 0)
                        {
                            p4 = p4 + (uint32_t)w1;
                            w13 = q1.lo;
                            w4 = q1.hi;
                            w14 = q2.lo;
                            w5 = q2.hi;
                            w15 = q3.lo;
                            w6 = q3.hi;
                            continue;
                        }
                        n53 = at<int32_t>(fr + 4);
                        at<int32_t>(fr + 8) = 1;
                        if (n53 != 0)
                        {
                            if (q2.lo != 0ull)
                            {
                                n57 = n48;
                                w18 = q3.lo >> 32;
                                n58 = p4;
                                for (;;)
                                {
                                    tick(32);
                                    w19 = at<uint64_t>(n57);
                                    w20 = w18 + 0xffffffffffffffffull;
                                    at<uint64_t>(n57) = at<uint64_t>(n58);
                                    at<uint64_t>(n58) = w19;
                                    if ((int64_t)w20 <= 0)
                                        break;
                                    n57 += 8;
                                    w18 = w20;
                                    n58 += 8;
                                }
                                n7 = (uint32_t)w20;
                                goto L_116a84c;
                            }
                            n54 = n48;
                            w16 = q1.lo >> 32;
                            n55 = p4;
                            for (;;)
                            {
                                tick(32);
                                n56 = at<int8_t>(n54);
                                w17 = w16 + 0xffffffffffffffffull;
                                at<int8_t>(n54) = at<uint8_t>(n55);
                                at<int8_t>(n55) = n56;
                                if ((int64_t)w17 <= 0)
                                {
                                    n7 = (uint32_t)w17;
                                    break;
                                }
                                n54 += 1;
                                w16 = w17;
                                n55 += 1;
                            }
                        }
                        else
                        {
                            w21 = at<uint64_t>(n48);
                            at<uint64_t>(n48) = at<uint64_t>(p4);
                            at<uint64_t>(p4) = w21;
                        }
L_116a84c:;
                        p4 = p4 + (uint32_t)w1;
                        w13 = q1.lo;
                        w4 = q1.hi;
                        w14 = q2.lo;
                        w5 = q2.hi;
                        w15 = q3.lo;
                        w6 = q3.hi;
                        n48 = n48 + (uint32_t)w1;
                        continue;
                    }
                    n51 = at<int32_t>(fr + 4);
                    w13 = q1.lo;
                    w4 = q1.hi;
                    w14 = q2.lo;
                    w5 = q2.hi;
                    w15 = q3.lo;
                    w6 = q3.hi;
                }
                w22 = w1 << 32;
                n59 = (int32_t)(b1);
                w23 = sx64((uint32_t)w1 >> 3) << 32;
                w24 = sx64((int32_t)(n51 < 2));
                n60 = p3;
                for (;;)
                {
                    tick(32);
                    n61 = at<int32_t>(fr + 8);
                    if (n59 != 0)
                        break;
                    at<q128>(fr + 32) = q128{w23, w2};
                    at<q128>(fr + 48) = q128{w24, w3};
                    at<q128>(fr + 64) = q128{w13, w4};
                    at<q128>(fr + 80) = q128{w14, w5};
                    at<q128>(fr + 96) = q128{w15, w6};
                    vu.hset(7, w2);
                    vu.hset(8, w3);
                    vu.hset(9, w4);
                    vu.hset(10, w5);
                    vu.hset(11, w6);
                    n62 = slot::dyn(n2, n60, p2, n7, (uint32_t)w23, (uint32_t)w24, (uint32_t)w13, (uint32_t)w14, (uint32_t)w15, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116a96cu);
                    q4 = at<q128>(fr + 32);
                    q5 = at<q128>(fr + 48);
                    q6 = at<q128>(fr + 64);
                    q7 = at<q128>(fr + 80);
                    q8 = at<q128>(fr + 96);
                    if (n62 < 0)
                    {
                        if (at<int32_t>(fr + 4) != 0)
                        {
                            if (q7.lo != 0ull)
                            {
                                n72 = p4;
                                w33 = q8.lo >> 32;
                                n73 = n60;
                                for (;;)
                                {
                                    tick(32);
                                    w34 = at<uint64_t>(n72);
                                    w35 = w33 + 0xffffffffffffffffull;
                                    at<uint64_t>(n72) = at<uint64_t>(n73);
                                    at<uint64_t>(n73) = w34;
                                    if ((int64_t)w35 <= 0)
                                        break;
                                    n72 += 8;
                                    w33 = w35;
                                    n73 += 8;
                                }
                                n7 = (uint32_t)w35;
                                goto L_116aa14;
                            }
                            n69 = p4;
                            w31 = q6.lo >> 32;
                            n70 = n60;
                            for (;;)
                            {
                                tick(32);
                                n71 = at<int8_t>(n69);
                                w32 = w31 + 0xffffffffffffffffull;
                                at<int8_t>(n69) = at<uint8_t>(n70);
                                at<int8_t>(n70) = n71;
                                if ((int64_t)w32 <= 0)
                                {
                                    n7 = (uint32_t)w32;
                                    break;
                                }
                                n69 += 1;
                                w31 = w32;
                                n70 += 1;
                            }
                        }
                        else
                        {
                            w36 = at<uint64_t>(p4);
                            at<uint64_t>(p4) = at<uint64_t>(n60);
                            at<uint64_t>(n60) = w36;
                        }
L_116aa14:;
                        at<int32_t>(fr + 8) = 1;
                        p3 = n60 - (uint32_t)w1;
                        p4 = p4 + (uint32_t)w1;
                        w13 = q6.lo;
                        w4 = q6.hi;
                        w14 = q7.lo;
                        w5 = q7.hi;
                        w15 = q8.lo;
                        w6 = q8.hi;
                        w2 = q4.hi;
                        w3 = q5.hi;
                        n8 = (uint32_t)q4.lo;
                        n3 = (uint32_t)q5.lo;
                        goto L_116a850;
                    }
                    if (n62 != 0)
                        p5 = n60 - (uint32_t)w1;
                    else
                    {
                        n63 = at<int32_t>(fr + 4);
                        at<int32_t>(fr + 8) = 1;
                        if (n63 != 0)
                        {
                            if (q5.lo != 0ull)
                            {
                                n67 = n60;
                                w27 = q4.lo >> 32;
                                n68 = n50;
                                for (;;)
                                {
                                    tick(32);
                                    w28 = at<uint64_t>(n67);
                                    w29 = w27 + 0xffffffffffffffffull;
                                    at<uint64_t>(n67) = at<uint64_t>(n68);
                                    at<uint64_t>(n68) = w28;
                                    if ((int64_t)w29 <= 0)
                                        break;
                                    n67 += 8;
                                    w27 = w29;
                                    n68 += 8;
                                }
                                n7 = (uint32_t)w29;
                                n50 = n50 - (uint32_t)w1;
                                goto L_116a93c;
                            }
                            n64 = n60;
                            w25 = w22 >> 32;
                            n65 = n50;
                            for (;;)
                            {
                                tick(32);
                                n66 = at<int8_t>(n64);
                                w26 = w25 + 0xffffffffffffffffull;
                                at<int8_t>(n64) = at<uint8_t>(n65);
                                at<int8_t>(n65) = n66;
                                if ((int64_t)w26 <= 0)
                                {
                                    n7 = (uint32_t)w26;
                                    break;
                                }
                                n64 += 1;
                                w25 = w26;
                                n65 += 1;
                            }
                        }
                        else
                        {
                            w30 = at<uint64_t>(n60);
                            at<uint64_t>(n60) = at<uint64_t>(n50);
                            at<uint64_t>(n50) = w30;
                        }
                        n50 = n50 - (uint32_t)w1;
L_116a93c:;
                        p5 = n60 - (uint32_t)w1;
                    }
                    n59 = (int32_t)(p5 < p4);
                    w23 = q4.lo;
                    w2 = q4.hi;
                    w24 = q5.lo;
                    w3 = q5.hi;
                    n60 = p5;
                    w13 = q6.lo;
                    w4 = q6.hi;
                    w14 = q7.lo;
                    w5 = q7.hi;
                    w15 = q8.lo;
                    w6 = q8.hi;
                }
                n74 = p4 - n48;
                if (n61 != 0)
                {
                    n75 = n48 - p2;
                    n76 = n75 < (int32_t)n74 ? (uint32_t)n75 : n74;
                    n77 = at<int32_t>(fr) * (uint32_t)w1 + p2;
                    if (n76 > 0)
                    {
                        n78 = p4 - n76;
                        if (at<int32_t>(fr + 4) < 2)
                        {
                            n81 = p2;
                            w39 = (uint64_t)((uint32_t)n76 >> 3);
                            for (;;)
                            {
                                tick(32);
                                w40 = at<uint64_t>(n81);
                                w41 = w39 + 0xffffffffffffffffull;
                                at<uint64_t>(n81) = at<uint64_t>(n78);
                                at<uint64_t>(n78) = w40;
                                if ((int64_t)w41 <= 0)
                                    break;
                                n81 += 8;
                                w39 = w41;
                                n78 += 8;
                            }
                            n82 = n77 - n50;
                            n7 = n78 + 8;
                            goto L_116abdc;
                        }
                        n79 = p2;
                        w37 = (uint64_t)(uint32_t)n76;
                        for (;;)
                        {
                            tick(32);
                            n80 = at<int8_t>(n79);
                            w38 = w37 + 0xffffffffffffffffull;
                            at<int8_t>(n79) = at<uint8_t>(n78);
                            at<int8_t>(n78) = n80;
                            if ((int64_t)w38 <= 0)
                            {
                                n7 = n78 + 1;
                                break;
                            }
                            n79 += 1;
                            w37 = w38;
                            n78 += 1;
                        }
                    }
                    n82 = n77 - n50;
L_116abdc:;
                    n83 = n50 - n60;
                    n84 = n82 - (uint32_t)w1;
                    n85 = n83 < n84 ? n83 : n84;
                    if (n85 > 0)
                    {
                        n86 = n77 - n85;
                        if (at<int32_t>(fr + 4) >= 2)
                        {
                            n87 = p4;
                            w42 = (uint64_t)(uint32_t)n85;
                            for (;;)
                            {
                                tick(32);
                                n88 = at<int8_t>(n87);
                                w43 = w42 + 0xffffffffffffffffull;
                                at<int8_t>(n87) = at<uint8_t>(n86);
                                at<int8_t>(n86) = n88;
                                if ((int64_t)w43 <= 0)
                                    break;
                                n87 += 1;
                                w42 = w43;
                                n86 += 1;
                            }
                            n7 = n86 + 1;
                        }
                        else
                        {
                            n89 = p4;
                            w44 = (uint64_t)((uint32_t)n85 >> 3);
                            for (;;)
                            {
                                tick(32);
                                w45 = at<uint64_t>(n89);
                                w46 = w44 + 0xffffffffffffffffull;
                                at<uint64_t>(n89) = at<uint64_t>(n86);
                                at<uint64_t>(n86) = w45;
                                if ((int64_t)w46 <= 0)
                                    break;
                                n89 += 8;
                                w44 = w46;
                                n86 += 8;
                            }
                            n7 = n86 + 8;
                        }
                    }
                    if (w1 >= sx64(n74))
                    {
                        n8 = n74;
                        n3 = (uint32_t)w24;
                        n4 = (uint32_t)w13;
                        n5 = (uint32_t)w14;
                        n6 = (uint32_t)w15;
                    }
                    else
                    {
                        if (w1 == 0ull)
                            trap(0x116ac94u);
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        vu.hset(9, w4);
                        vu.hset(10, w5);
                        vu.hset(11, w6);
                        tick(8);
                        x10 = qsort_(p2, udiv(n74, (uint32_t)w1), w1, n2, (uint32_t)w24, (uint32_t)w13, (uint32_t)w14, (uint32_t)w15, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
                        w2 = vu.hget(7);
                        w3 = vu.hget(8);
                        w4 = vu.hget(9);
                        w5 = vu.hget(10);
                        w6 = vu.hget(11);
                        x1 = x10;
                    }
                    if (w1 >= sx64(n83))
                        break;
                    if (w1 == 0ull)
                        trap(0x116acbcu);
                    at<int32_t>(fr) = udiv(n83, (uint32_t)w1);
                    p2 = n77 - n83;
                    goto L_116a34c;
                }
                goto L_116aa30;
            }
        }
        else
        {
            p6 = p2 + (uint32_t)w1;
            n90 = n10 * (uint32_t)w1 + p2;
            if (p6 < n90)
            {
                at<int32_t>(fr + 12) = n90;
                n91 = at<int32_t>(fr + 4);
                w47 = sx64((uint32_t)w1 >> 3) << 32;
                w48 = w1 << 32;
                n92 = p6;
                for (;;)
                {
                    tick(32);
                    if (p2 >= p6)
                        n93 = at<int32_t>(fr + 12);
                    else
                    {
                        p7 = p6 - (uint32_t)w1;
                        vu.hset(7, w2);
                        vu.hset(8, w3);
                        vu.hset(9, w4);
                        vu.hset(10, w5);
                        vu.hset(11, w6);
                        n94 = slot::dyn(n2, p7, p6, n7, n8, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116a458u);
                        w2 = vu.hget(7);
                        w3 = vu.hget(8);
                        w4 = vu.hget(9);
                        w5 = vu.hget(10);
                        w6 = vu.hget(11);
                        if (n94 > 0)
                        {
                            n95 = at<int32_t>(fr + 4);
                            if (n95 != 0)
                            {
                                if (n91 < 2)
                                {
                                    n99 = p6;
                                    w51 = w47 >> 32;
                                    n100 = p7;
                                    for (;;)
                                    {
                                        tick(32);
                                        w52 = at<uint64_t>(n99);
                                        w53 = w51 + 0xffffffffffffffffull;
                                        at<uint64_t>(n99) = at<uint64_t>(n100);
                                        at<uint64_t>(n100) = w52;
                                        if ((int64_t)w53 <= 0)
                                            break;
                                        n99 += 8;
                                        w51 = w53;
                                        n100 += 8;
                                    }
                                    p6 = p7;
                                    n7 = n100 + 8;
                                    continue;
                                }
                                n96 = p6;
                                w49 = w48 >> 32;
                                n97 = p7;
                                for (;;)
                                {
                                    tick(32);
                                    n98 = at<int8_t>(n96);
                                    w50 = w49 + 0xffffffffffffffffull;
                                    at<int8_t>(n96) = at<uint8_t>(n97);
                                    at<int8_t>(n97) = n98;
                                    if ((int64_t)w50 <= 0)
                                    {
                                        n7 = n97 + 1;
                                        break;
                                    }
                                    n96 += 1;
                                    w49 = w50;
                                    n97 += 1;
                                }
                            }
                            else
                            {
                                w54 = at<uint64_t>(p6);
                                at<uint64_t>(p6) = at<uint64_t>(p7);
                                at<uint64_t>(p7) = w54;
                            }
                            p6 = p7;
                            continue;
                        }
                        n93 = at<int32_t>(fr + 12);
                    }
                    p6 = n92 + (uint32_t)w1;
                    if (p6 >= n93)
                        break;
                    n92 = p6;
                }
            }
        }
L_116acd0:;
        vu.hset(7, w2);
        vu.hset(8, w3);
        vu.hset(9, w4);
        vu.hset(10, w5);
        vu.hset(11, w6);
        return x1;
    }
L_116aa30:;
    p8 = at<int32_t>(fr + 28);
    n101 = at<int32_t>(fr) * (uint32_t)w1 + p2;
    if (p8 >= n101)
        goto L_116acd0;
    at<int32_t>(fr + 20) = n101;
    n102 = at<int32_t>(fr + 4);
    w55 = sx64((uint32_t)w1 >> 3) << 32;
    w56 = w1 << 32;
    n103 = (uint32_t)w23;
    n104 = (uint32_t)w24;
    n105 = (uint32_t)w13;
    n106 = (uint32_t)w14;
    n107 = (uint32_t)w15;
    n108 = p8;
    for (;;)
    {
        tick(32);
        if (p2 >= p8)
            n109 = at<int32_t>(fr + 20);
        else
        {
            p9 = p8 - (uint32_t)w1;
            vu.hset(7, w2);
            vu.hset(8, w3);
            vu.hset(9, w4);
            vu.hset(10, w5);
            vu.hset(11, w6);
            n110 = slot::dyn(n2, p9, p8, n7, n103, n104, n105, n106, n107, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x116ab10u);
            w2 = vu.hget(7);
            w3 = vu.hget(8);
            w4 = vu.hget(9);
            w5 = vu.hget(10);
            w6 = vu.hget(11);
            if (n110 > 0)
            {
                n111 = at<int32_t>(fr + 4);
                if (n111 != 0)
                {
                    if (n102 < 2)
                    {
                        n115 = p8;
                        w59 = w55 >> 32;
                        n116 = p9;
                        for (;;)
                        {
                            tick(32);
                            w60 = at<uint64_t>(n115);
                            w61 = w59 + 0xffffffffffffffffull;
                            at<uint64_t>(n115) = at<uint64_t>(n116);
                            at<uint64_t>(n116) = w60;
                            if ((int64_t)w61 <= 0)
                                break;
                            n115 += 8;
                            w59 = w61;
                            n116 += 8;
                        }
                        p8 = p9;
                        n7 = n116 + 8;
                        continue;
                    }
                    n112 = p8;
                    w57 = w56 >> 32;
                    n113 = p9;
                    for (;;)
                    {
                        tick(32);
                        n114 = at<int8_t>(n112);
                        w58 = w57 + 0xffffffffffffffffull;
                        at<int8_t>(n112) = at<uint8_t>(n113);
                        at<int8_t>(n113) = n114;
                        if ((int64_t)w58 <= 0)
                        {
                            n7 = n113 + 1;
                            break;
                        }
                        n112 += 1;
                        w57 = w58;
                        n113 += 1;
                    }
                }
                else
                {
                    w62 = at<uint64_t>(p8);
                    at<uint64_t>(p8) = at<uint64_t>(p9);
                    at<uint64_t>(p9) = w62;
                }
                p8 = p9;
                continue;
            }
            n109 = at<int32_t>(fr + 20);
        }
        p8 = n108 + (uint32_t)w1;
        if (p8 >= n109)
            break;
        n108 = p8;
    }
    goto L_116acd0;
}

// rintf (0x116ad80)
float rintf(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = asint(x1);
    const int32_t n2 = n1 >> 31;
    const uint32_t n3 = n1 & 0x7fffffffu;
    const int32_t n4 = (n3 >> 23) - 127;
    if (n4 >= 23 || (uint32_t)8388607 >= n3)
        return x1;
    const uint32_t n5 = 8388607 >> (n4 & 0x1fu);
    if (n4 >= 0)
    {
        const uint32_t n6 = n5 >> 1;
        if ((n1 & n5) == 0)
            return x1;
        const int32_t n7 = (n1 & n6) == 0 ? int32_t(n1) : int32_t(n1 & ~n6 | 1048576 >> (n4 & 0x1fu));
        const float x2 = fin(at<float>((n2 << 2) + 18443104));
        const float x3 = x2 + fin(asfloat((uint32_t)n7));
        at<float>(fr) = x3;
        return x3 - x2;
    }
    const uint32_t n8 = n1 & 0x7fffffu;
    const float x4 = fin(at<float>((n2 << 2) + 18443104));
    const float x5 = x4 + fin(asfloat(n1 & 0xfff00000u | (n8 | 0 - n8) >> 9 & 0x400000u));
    at<float>(fr) = x5;
    at<float>(fr + 4) = x5 - x4;
    return asfloat(at<int32_t>(fr + 4) & 0x7fffffffu | n2 << 31);
}

// ResetCharacterObj (0x1339e68)
float ResetCharacterObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetCharacterClass(p1, x1, nd, 0x1339e84u);
    if (p2 == 0)
        return x1;
    const uint32_t p3 = at<int32_t>(p2 + 4416);
    const uint32_t n1 = at<int32_t>(p3 + 236);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 236 - n2));
    int32_t n3{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
    if (n3 == 0)
        n4 = at<int32_t>(p2 + 688);
    else
    {
        const uint32_t n5 = at<int32_t>(p3 + 236);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 236 - n6));
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n4 = at<int32_t>(p5 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n4 = 0;
    }
    tick(8);
    DebugCallCharacterObjMotionLeaveFunc(p1, fr);
    tick(8);
    ForceAcceptMotion(p2, at<int32_t>(p2 + 684), 0.0f, fr);
    tick(8);
    ForceAcceptMotionControlChange(p2, n4);
    tick(8);
    ResetCharacterClassSyncMode(p2);
    tick(8);
    ResetCharacterClassMotInterpInfo(p2);
    tick(8);
    ResetCharacterClassIKInfo(p2);
    tick(8);
    ResetCharacterClassFallDownInfo(p2);
    tick(8);
    SetCharacterClassWindDynamics(p2, 0, fr);
    tick(8);
    DebugResetCharacterObjControlTarget(p1, p1);
    float xd{};
    slot::ResetCharacterClassCtrlRelationInfos(p2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1339fd0u);
    tick(8);
    ResetCharacterClassDynamicsElement(p2, fr);
    tick(8);
    ResetCharacterClassSlideStatus(p2);
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p2, fr);
    tick(8);
    ResetCharacterClassWaterStatus(p2);
    tick(8);
    ResetCharacterClassMotionInterpRootOfs(p2);
    tick(8);
    ReleaseCharacterClassMotSyncAnim(p1, 0, 0, 0, 0, 0, 0, fr);
    at<int8_t>(p2 + 1322) = 5;
    const int32_t n7 = slot::GetDamageClass(p1, fr, xd, nd, 0x133a010u);
    ResetDamageClass(n7);
    return 0.0f;
}

// gamecore_sub_0133A048 (0x133a048)
int32_t gamecore_sub_0133A048(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 352;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(p1, xd, nd, 0x133a074u);
    const int32_t n1 = slot::GetDamageClass(p1, fr, xd, nd, 0x133a080u);
    slot::FlushCollisionWork(p1, fr, xd, nd, 0x133a08cu);
    int32_t n2{};
    if (at<int32_t>(p2 + 856) == 0)
    {
        slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), p1, at<int32_t>(p2 + 308), at<int32_t>(p2 + 312), at<int32_t>(p2 + 448), at<float>(p2 + 3636), fr, xd, nd, 0x133a118u);
        n2 = at<int32_t>(p2 + 308);
    }
    else
    {
        slot::charrootdyn_getRegularColFinderPosition(p2 + 1216, p2, at<int32_t>(p2 + 316), at<int32_t>(p2 + 308), fr, xd, nd, 0x133a0b4u);
        slot::charrootdyn_getCollisionDB(p2 + 3616, at<int32_t>(p2 + 3640) + (at<int16_t>(p2 + 880) << 2), p1, p2 + 1216, p2 + 1232, at<int32_t>(p2 + 448), at<float>(p2 + 3636), fr, xd, nd, 0x133a0e0u);
        n2 = at<int32_t>(p2 + 308);
    }
    q128 q1 = at<q128>(n2);
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = fin(at<float>(fr + 84)) - fin(at<float>(p2 + 3636));
    const int32_t n3 = at<int32_t>(p2 + 308);
    vu.hset(2, q1.hi);
    const int32_t n4 = slot::ClipCollisionFinder(fr, n3, fr + 80, p2 + 3616, fr, xd, nd, 0x133a14cu);
    q128 q2 = at<q128>(fr + 64);
    uint64_t w1{};
    if (n4 == 0)
    {
        vu.hset(2, q2.hi);
        tick(8);
        glColor4f(0.0f, 1.0f, 0.0f, 1.0f, xd);
        w1 = q2.hi;
    }
    else
    {
        at<q128>(fr + 80) = q2;
        vu.hset(2, q2.hi);
        slot::glEnable(7, xd, nd, 0x133a168u);
        slot::dyn(linkjal<0x133a178u>(), fr + 64, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.049999997f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133a180u);
        tick(8);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        slot::iosUnitMatrix(fr + 96, xd, nd, 0x133a1a0u);
        tick(8);
        iosRotMatrixX(fr + 96, 1.5707963f, fr, xd);
        q128 q3 = at<q128>(fr + 64);
        at<q128>(fr + 144) = q3;
        vu.hset(2, q3.hi);
        slot::dyn(linkjal<0x133a1c0u>(), fr + 96, 0, 0, 0, 0, 0, 0, 0, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133a1c8u);
        w1 = vu.hget(2);
    }
    vu.hset(2, w1);
    slot::glEnable(3, xd, nd, 0x133a1f0u);
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x133a1fcu);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133a204u);
    slot::glBegin(1, fr, xd, nd, 0x133a20cu);
    slot::glVertex3fv(at<int32_t>(p2 + 308), fr, xd, nd, 0x133a214u);
    slot::glVertex3fv(fr + 80, fr, xd, nd, 0x133a21cu);
    slot::glEnd(fr, xd, nd, 0x133a224u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133a22cu);
    slot::ForceUnparentLayoutObj(p1, fr, xd, nd, 0x133a234u);
    slot::StabilizeToYRotQuaternion(at<int32_t>(p2 + 316), fr, xd, nd, 0x133a23cu);
    tick(8);
    ForceAcceptMotion(p2, at<int32_t>(p2 + 684), 0.0f, fr);
    tick(8);
    ForceAcceptMotionControlChange(p2, at<int32_t>(p2 + 688));
    const float x1 = at<float>(p2 + 916);
    q128 q4 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(p2 + 4432) = q4;
    at<float>(p2 + 4436) = fin(at<float>(p2 + 4436)) - fin(x1);
    vu.hset(2, q4.hi);
    tick(8);
    ResetCharacterClassSyncMode(p2);
    tick(8);
    ResetCharacterClassMotInterpInfo(p2);
    tick(8);
    ResetCharacterClassIKInfo(p2);
    tick(8);
    ResetCharacterClassFallDownInfo(p2);
    tick(8);
    SetCharacterClassWindDynamics(p2, 0, fr);
    tick(8);
    DebugResetCharacterObjControlTarget(p1, p1);
    slot::ResetCharacterClassCtrlRelationInfos(p2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x133a2b4u);
    tick(8);
    ResetCharacterClassDynamicsElement(p2, fr);
    tick(8);
    ResetCharacterClassSlideStatus(p2);
    tick(8);
    ResetCharacterClassPositionMemoryInfo(p2, fr);
    tick(8);
    ResetCharacterClassWaterStatus(p2);
    tick(8);
    ResetCharacterClassMotionInterpRootOfs(p2);
    tick(8);
    ResetCharacterObjGeoDynamics(p1);
    tick(8);
    ResetDamageClass(n1);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, 0.0f, fr);
    at<int8_t>(p2 + 2500) = 1;
    const int32_t n5 = slot::SlideCollisionFinder4D(fr + 160, at<int32_t>(p2 + 312), at<int32_t>(p2 + 308), p2 + 3616, 0, at<float>(p2 + 3596), 0.01f, fr, xd, nd, 0x133a328u);
    if (n5 != 0)
    {
        q128 q5 = at<q128>(fr + 160);
        at<q128>(at<int32_t>(p2 + 308)) = q5;
        vu.hset(2, q5.hi);
        slot::dyn(linkjal<0x133a348u>(), fr + 160, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.099999994f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133a350u);
        tick(8);
        DebugDispCollisionDB(fr + 192, 0, fr);
    }
    slot::GetCharaVCollisionStatus(p2, fr, xd, nd, 0x133a364u);
    float x2{};
    const int32_t n6 = slot::charrootdyn_getChainStatus(p1, fr, x2, nd, 0x133a36cu);
    r_f0 = x2;
    return n6;
}

// gamecore_sub_0133A398 (0x133a398)
int32_t gamecore_sub_0133A398(gptr<S1105> p1, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{};
    bool b1{}, b2{}, b3{}, b4{}, b5{}, b6{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x133a3d0u);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133a3dcu);
    n2 = g::u8_0118d6d4;
    n3 = g::u8_0118d6d5;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 48) = -(fdiv((float)n2, 127.5f) - 1.0f);
    at<float>(fr + 56) = fdiv((float)n3, 127.5f) - 1.0f;
    w1 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w1;
    tick(8);
    lib::memset(fr + 64, 0, 16);
    w2 = vu.hget(3);
    x2 = (g::i32_0118d680 & 3) == 0 ? 0.0f : fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
    x3 = at<float>(fr + 32);
    x4 = fin(x3);
    x5 = at<float>(fr + 40);
    x6 = fin(x5);
    at<float>(fr + 68) = x2;
    w3 = at<uint64_t>(fr + 64);
    at<uint64_t>(fr + 56) = at<uint64_t>(fr + 72);
    x7 = x4 * x4 + x6 * x6;
    at<uint64_t>(fr + 48) = w3;
    if (x7 >= 0.15999997f)
    {
        x8 = fsqrt(x7);
        x9 = fdiv(1.0f, x8);
        x10 = x6 * x9;
        x11 = x4 * x9;
        if (1.0f >= x8)
        {
            if (x11 < 0.0f)
                x11 = -x11;
            if (x10 < 0.0f)
                x10 = -x10;
            x12 = x10 * 0.39999998f;
            x13 = x11 * 0.39999998f;
            b1 = x4 >= 0.0f ? x4 < x13 : fin(-x3) < x13;
            if (b1)
                x14 = 0.0f;
            else
            {
                b2 = x4 < 0.0f;
                if (b2)
                {
                    x15 = -x3;
                    x16 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x17 = x4 - x13;
                        x16 = 1.0f;
                        goto L_133a5bc;
                    }
                    x15 = -x3;
                    x16 = 1.0f;
                }
                x17 = fin(x15) - x13;
L_133a5bc:;
                x14 = x16 * (x17 * fdiv(x11, x11 - x13));
            }
            at<float>(fr + 32) = x14;
            b3 = x6 >= 0.0f ? x6 < x12 : fin(-x5) < x12;
            if (b3)
                x10 = 0.0f;
            else
            {
                b4 = x6 < 0.0f;
                if (b4)
                {
                    x18 = -x5;
                    x19 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x20 = x6 - x12;
                        x19 = 1.0f;
                        goto L_133a644;
                    }
                    x18 = -x5;
                    x19 = 1.0f;
                }
                x20 = fin(x18) - x12;
L_133a644:;
                x10 = x19 * (x20 * fdiv(x10, x10 - x12));
            }
        }
        else
            at<float>(fr + 32) = x11;
        at<float>(fr + 40) = x10;
    }
    else
    {
        at<float>(fr + 32) = 0.0f;
        at<float>(fr + 40) = 0.0f;
    }
    x21 = fin(at<float>(fr + 52));
    b5 = x21 >= 0.0f ? x21 < 0.39999998f : -0.39999998f < x21;
    if (b5)
        x22 = 0.0f;
    else
    {
        b6 = x21 < 0.0f;
        x23 = b6 ? -1.0f : 1.0f;
        x24 = b6 ? -0.39999998f - x21 : x21 - 0.39999998f;
        x22 = x23 * (x24 * 1.6666665f);
    }
    at<float>(fr + 52) = x22;
    x25 = fin(at<float>(fr + 32));
    x26 = fin(at<float>(fr + 40));
    x27 = at<float>(fr + 44);
    x28 = vumul(x26, x26);
    if (!(0.63999987f < fin(asfloat((uint32_t)(asint(vuadd(vumul(x25, x25), x28)) | 0)))))
    {
        if (x22 >= 0.0f)
        {
            if (0.79999995f < x22)
                goto L_133a790;
        }
        else if (x22 < -0.79999995f)
            goto L_133a794;
        g::f32_01465404 = 1.0f;
        x29 = 1.0f;
        goto L_133a7c0;
    }
L_133a790:;
L_133a794:;
    x29 = fin(g::f32_01465404) + fin(g::f32_014657c0);
    g::f32_01465404 = x29;
L_133a7c0:;
    if (p3 == 0)
    {
        q1 = g::q_001e0fc0;
        at<q128>(fr) = q1;
        n4 = at<int32_t>(p2 + 308);
        w2 = q1.hi;
    }
    else
    {
        x30 = g::f32_01465404;
        n5 = at<int32_t>(p3 + 356);
        vu.hset(2, (uint64_t)(uint32_t)asint(x28) | sx64(asint(x27)) << 32);
        tick(8);
        x29 = GetMoveVectorOnWV(fr, fr + 32, fr + 48, n5, fin(x1) * 3e+01f * fin(x30), fr);
        n4 = at<int32_t>(p2 + 308);
    }
    q2 = at<q128>(n4);
    at<q128>(at<int32_t>(p2 + 312)) = q2;
    n6 = at<int32_t>(p2 + 308);
    vu.hset(2, q2.hi);
    vu.hset(3, w2);
    tick(8);
    DEBUG_update_position(fr + 16, n6, x29, fr);
    x31 = at<float>(fr + 20);
    x32 = at<float>(fr + 24);
    x33 = at<float>(fr + 28);
    p4 = fr;
    x34 = at<float>(p4 + 4);
    x35 = at<float>(p4 + 8);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 20) = vuadd(fin(x31), fin(x34));
    at<float>(fr + 24) = vuadd(fin(x32), fin(x35));
    at<float>(fr + 28) = x33;
    n7 = at<int32_t>(p2 + 316);
    slot::ForceUnparentLayoutObj(p1, fr, x36, nd, 0x133a83cu);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x36, fr);
    tick(8);
    ResetCharacterObj(p1, fr);
    p5 = slot::GetLayoutClass(p1, fr, xd, nd, 0x133a854u);
    q3 = at<q128>(fr + 16);
    if (p5 == 0)
    {
        w4 = q3.hi;
        n8 = p5;
        vu.hset(3, w4);
        return n8;
    }
    at<q128>(at<int32_t>(p5 + 308)) = q3;
    q4 = at<q128>(fr + 16);
    at<q128>(p5 + 64) = q4;
    q5 = g::q_001e0f90;
    at<q128>(p5 + 48) = q5;
    vu.hset(2, q4.hi);
    vu.hset(3, q5.hi);
    n9 = slot::GetCharacterClass(p1, xd, nd, 0x133a888u);
    if (n9 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p5, 1e+02f, fr, xd, nd, 0x133a8e0u);
        slot::GetClothDynamics(p1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x133a904u);
        w5 = vu.hget(3);
        slot::UpdateLayoutClassPastSimpleGeometry(p5, fr, xd, nd, 0x133a90cu);
    }
    else
    {
        tick(8);
        UpdateCharacterClassGeometry(n9, fr);
        slot::charrootdyn_getRegularColFinderPosition(n9 + 1216, n9, at<int32_t>(p5 + 316), at<int32_t>(p5 + 308), fr, xd, nd, 0x133a8b0u);
        tick(8);
        UpdateCharacterClassPastGeometry(n9, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(p1, 1);
        w5 = q5.hi;
    }
    vu.hset(3, w5);
    tick(8);
    n8 = SetLayoutClassRootQuaternion(p5, n7, fr);
    w4 = vu.hget(3);
    vu.hset(3, w4);
    return n8;
}

// gamecore_sub_0133A948 (0x133a948)
int32_t gamecore_sub_0133A948(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    int32_t n2{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{};
    bool b1{}, b2{}, b3{}, b4{};
    n2 = DEBUG_is_locking_debug_camera();
    if (n2 != 1)
        return n2;
    n2 = g::i32_0118d680 & 3;
    if (n2 != 0)
        return n2;
    n2 = g::i32_0118e618 & 3;
    if (n2 != 0)
        return n2;
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133a9b8u);
    x2 = -(fdiv((float)g::u8_0118e66f, 127.5f) - 1.0f);
    x3 = fdiv((float)g::u8_0118e66e, 127.5f) - 1.0f;
    x4 = x3 * x3 + x2 * x2;
    if (x4 >= 0.15999997f)
    {
        x5 = fsqrt(x4);
        x6 = fdiv(1.0f, x5);
        x7 = x2 * x6;
        x8 = x3 * x6;
        if (1.0f >= x5)
        {
            if (x8 < 0.0f)
                x8 = -x8;
            if (x7 < 0.0f)
                x7 = -x7;
            x9 = x7 * 0.39999998f;
            x10 = x8 * 0.39999998f;
            b1 = x3 >= 0.0f ? x3 < x10 : -x3 < x10;
            if (b1)
                x8 = 0.0f;
            else
            {
                b2 = x3 < 0.0f;
                if (b2)
                {
                    x11 = -x3;
                    x12 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x13 = x3 - x10;
                        x12 = 1.0f;
                        goto L_133ab0c;
                    }
                    x11 = -x3;
                    x12 = 1.0f;
                }
                x13 = x11 - x10;
L_133ab0c:;
                x8 = x12 * (x13 * fdiv(x8, x8 - x10));
            }
            b3 = x2 >= 0.0f ? x2 < x9 : -x2 < x9;
            if (b3)
                x7 = 0.0f;
            else
            {
                b4 = x2 < 0.0f;
                if (b4)
                {
                    x14 = -x2;
                    x15 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x16 = x2 - x9;
                        x15 = 1.0f;
                        goto L_133ab94;
                    }
                    x14 = -x2;
                    x15 = 1.0f;
                }
                x16 = x14 - x9;
L_133ab94:;
                x7 = x15 * (x16 * fdiv(x7, x7 - x9));
            }
        }
    }
    else
    {
        x8 = 0.0f;
        x7 = 0.0f;
    }
    x17 = x8 >= 0.0f ? x8 * x8 : x8 * -x8;
    x18 = x7 >= 0.0f ? x7 * x7 : x7 * -x7;
    x19 = fin(x1) * 6.5f;
    x20 = x17 * x19;
    x21 = x18 * x19;
    GAMEUTIL_get_local_directionY(fr + 16, n1, fr);
    GAMEUTIL_get_local_directionZ(fr + 48, n1, fr);
    x22 = x20 >= 0.0f ? x20 : -x20;
    if (x21 >= 0.0f)
    {
        if (x21 >= x22)
            goto L_133ac80;
    }
    else if (-x21 >= x22)
        goto L_133ac80;
    GAMEUTIL_get_local_directionY(fr, n1, fr);
    slot::iosRotMatrixAxis(fr + 80, fr, 0, x20, fr, xd, nd, 0x133ac74u);
    goto L_133aca4;
L_133ac80:;
    GAMEUTIL_get_local_directionX(fr, n1, fr);
    slot::iosRotMatrixAxis(fr + 80, fr, 0, x21, fr, xd, nd, 0x133aca0u);
L_133aca4:;
    p2 = fr + 16;
    x23 = fin(at<float>(p2));
    x24 = fin(at<float>(p2 + 4));
    x25 = fin(at<float>(p2 + 8));
    x26 = fin(at<float>(p2 + 12));
    p3 = fr + 80;
    x27 = at<float>(p3 + 4);
    x28 = at<float>(p3 + 8);
    x29 = at<float>(p3 + 12);
    x30 = at<float>(fr + 80 + 20);
    x31 = at<float>(fr + 80 + 24);
    x32 = at<float>(fr + 80 + 28);
    x33 = at<float>(fr + 80 + 36);
    x34 = at<float>(fr + 80 + 40);
    x35 = at<float>(fr + 80 + 44);
    x36 = at<float>(fr + 80 + 52);
    x37 = at<float>(fr + 80 + 56);
    x38 = at<float>(fr + 80 + 60);
    p4 = fr + 32;
    at<float>(p4) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), x23), vumul(fin(at<float>(fr + 80 + 16)), x24)), vumul(fin(at<float>(fr + 80 + 32)), x25)), vumul(fin(at<float>(fr + 80 + 48)), x26));
    at<float>(p4 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
    at<float>(p4 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
    at<float>(p4 + 12) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
    p5 = fr + 48;
    x39 = fin(at<float>(p5));
    x40 = fin(at<float>(p5 + 4));
    x41 = fin(at<float>(p5 + 8));
    x42 = fin(at<float>(p5 + 12));
    p6 = fr + 80;
    x43 = at<float>(p6 + 4);
    x44 = at<float>(p6 + 8);
    x45 = at<float>(p6 + 12);
    x46 = at<float>(fr + 80 + 20);
    x47 = at<float>(fr + 80 + 24);
    x48 = at<float>(fr + 80 + 28);
    x49 = at<float>(fr + 80 + 36);
    x50 = at<float>(fr + 80 + 40);
    x51 = at<float>(fr + 80 + 44);
    x52 = at<float>(fr + 80 + 52);
    x53 = at<float>(fr + 80 + 56);
    x54 = at<float>(fr + 80 + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x39), vumul(fin(at<float>(fr + 80 + 16)), x40)), vumul(fin(at<float>(fr + 80 + 32)), x41)), vumul(fin(at<float>(fr + 80 + 48)), x42));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x43), x39), vumul(fin(x46), x40)), vumul(fin(x49), x41)), vumul(fin(x52), x42));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x47), x40)), vumul(fin(x50), x41)), vumul(fin(x53), x42));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x48), x40)), vumul(fin(x51), x41)), vumul(fin(x54), x42));
    create_original_view_matrix(fr + 80, g::a_001e0fd0, fr + 64, fr + 32, fr);
    slot::iosInverseMatrix(fr + 80, fr + 80, xd, nd, 0x133ad14u);
    GetQuaternionFromMatrix(at<int32_t>(p1 + 316), fr + 80, fr);
    slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x133ad28u);
    n2 = slot::UpdateLayoutClassSimpleGeometry(p1, g::f32_014657d0, fr, xd, nd, 0x133ad38u);
    return n2;
}

// gamecore_sub_0133AD68 (0x133ad68)
int32_t gamecore_sub_0133AD68(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133ad98u);
    if (g::i32_01465408 == 0 || p1 == 0)
        return 21364736;
    const int32_t n3 = slot::getDrawScreenWidth(xd, nd, 0x133adbcu);
    const float x1 = (float)n3 * 0.14999999f;
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x133add8u);
    const float x2 = (float)n4 * -0.445f;
    const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x133adf4u);
    const float x3 = (float)n5 * 0.049999997f;
    slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133ae14u);
    tick(8);
    iosInitKPrintfContext(fr, 0, 1, x1, x2, 0.5f, 1.0f, 0.5f, 1.0f);
    tick(8);
    iosSetKPrintfLocateContext(fr, x1, x2);
    const float x4 = x2 + x3;
    if (at<int8_t>(p1 + 336) == 0)
        slot::kprintfContext(fr, g::a_01467458, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ae8cu);
    else
        slot::kprintfContext(fr, g::a_01467440, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ae74u);
    tick(8);
    iosSetKPrintfLocateContext(fr, x1, x4);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    const float x5 = at<float>(p2);
    const float x6 = at<float>(p2 + 4);
    const float x7 = at<float>(p2 + 8);
    slot::kprintfContext(fr, g::a_01467468, asbits((double)-x5), asbits((double)x6), asbits((double)-x7), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133af00u);
    slot::GetEulerYXZFromQuaternion(fr + 64, at<int32_t>(p1 + 316), fr, xd, nd, 0x133af0cu);
    tick(8);
    iosSetKPrintfLocateContext(fr, x1, x4 + x3);
    const float x8 = at<float>(fr + 64);
    const float x9 = at<float>(fr + 68);
    const float x10 = at<float>(fr + 72);
    slot::kprintfContext(fr, g::a_01467480, asbits((double)(fin(x8) * 57.295776f)), asbits((double)-(fin(x9) * 57.295776f)), asbits((double)(fin(x10) * 57.295776f)), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133af64u);
    const int32_t n2 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133af6cu);
    return n2;
}

// gamecore_sub_0133AFA0 (0x133afa0)
int32_t gamecore_sub_0133AFA0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 5312;
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x9{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{};
    bool b1{}, b2{};
    uint64_t w1{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x133afd0u);
    if (p1 == 0)
        n2 = p1;
    else
    {
        if ((g::i32_0118e620 & 0x80u) != 0)
        {
            n3 = g::i32_0146540c;
            g::f32_01465420 = g::f32_014657b8;
            g::i32_0146540c = n3 + 1 - (((n3 + 1 < 0 ? n3 + 8 : n3 + 1) >> 3) << 3);
        }
        if (fin(g::f32_014657b8) - fin(g::f32_01465420) < 3.0f)
        {
            slot::iosDlPushLayer(0x1eull, 0x1460000ull, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133b064u);
            n4 = slot::getDrawScreenHeight(xd, nd, 0x133b06cu);
            tick(8);
            iosInitKPrintfContext(fr + 16, 0, 1, 0.0f, (float)(0 - n4) * 0.5f + 8.0f, 1.0f, 1.0f, 1.0f, 1.0f);
            slot::kprintfContext(fr + 16, g::a_01467500, sx64(at<int32_t>((g::i32_0146540c << 2) + 21386280)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133b0dcu);
            slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133b0e4u);
        }
        n2 = at<int32_t>(g::a_0146540c);
        if (n2 == 0)
            return n2;
        tick(8);
        n5 = nico_GetPlayerCharacterRidingHorseObject(n1);
        if (n5 == 0)
        {
            n6 = at<int32_t>(g::a_0146540c);
            p2 = p1;
        }
        else
        {
            n7 = slot::GetCharacterClass(n5, xd, nd, 0x133b10cu);
            n6 = at<int32_t>(g::a_0146540c);
            p2 = n7;
        }
        n8 = g::i32_0146540c;
        if (n6 != 7)
        {
            if (n8 == 6)
            {
                n21 = at<int32_t>(p2 + 3616);
                n22 = at<int32_t>(p2 + 3620);
                n23 = n22 < n21 ? n22 : n21;
                if (n23 != 0)
                {
                    n24 = n23 - 1;
                    n25 = at<int32_t>(p2 + 3628);
                    if (n24 != -1)
                    {
                        for (;;)
                        {
                            tick(32);
                            if (at<int32_t>(n25) != 0)
                            {
                                n26 = slot::GetCollisionDBAttributeAdr(n25, fr, xd, nd, 0x133b2d4u);
                                if ((at<uint64_t>(n26) & 0xf80000000ull) == 0xa00000000ull)
                                {
                                    tick(8);
                                    DebugDispCollisionDB(n25, 0, fr);
                                }
                            }
                            if (n24 - 1 == -1)
                                break;
                            n25 += 8;
                            n24 -= 1;
                        }
                    }
                }
                n2 = slot::DebugDispCollisionFinder(p2 + 3616, 2, 0, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x133b30cu);
                return n2;
            }
            if (n8 == 3)
            {
                tick(8);
                n2 = DebugDispCollisionFinderKeep(p2 + 3616, sx64(n11), sx64(n12), sx64(n13), sx64(n14), at<float>(p1 + 3596), x2, x3, x4, x5, x6, x7, x8, fr, xd);
                return n2;
            }
            if (n8 == 2)
                n9 = 1;
            else
                n9 = n8 != 4 ? 0 : 2;
            slot::DebugDispCollisionFinder(p2 + 3616, n9, 0, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x133b35cu);
            n15 = g::i32_0146540c;
            if (n9 < 2)
            {
                if (at<int32_t>(p1 + 292) == 0 || (uint32_t)(at<int32_t>(p1 + 240) - 2) >= 3u)
                    goto L_133b3ac;
                tick(8);
                n16 = GetGeometryPointerCollisionDB(p1 + 192);
                tick(8);
                DebugDispCollisionDBShine(n16, 0.17999999f, fr);
                n15 = g::i32_0146540c;
            }
L_133b3ac:;
            if (n15 != 5)
                return 5;
            tick(8);
            InitializeCollisionFinder(fr + 80, fr + 112, fr + 2160, 256, -1, fr);
            n17 = at<int16_t>(p2 + 880);
            n18 = at<int32_t>(p2 + 3640);
            x9 = at<float>(p2 + 3636);
            n19 = at<int32_t>(p2 + 308);
            n20 = at<int32_t>(p2 + 312);
            at<int32_t>(fr) = 0;
            slot::GetCollisionDBCallBack(fr + 80, n18 + (n17 << 2), n19, n20, 0, 0, 0, g::a_013417b8, x9, fr, xd, nd, 0x133b40cu);
            slot::DebugDispCollisionFinder(fr + 80, 0, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133b41cu);
            n2 = slot::FlushCollisionFinder(fr + 80, fr, xd, nd, 0x133b424u);
        }
        else
        {
            n27 = at<int32_t>(p2 + 3616);
            n28 = at<int32_t>(p2 + 3620);
            b1 = n28 < n27;
            n29 = b1 ? n28 : n27;
            n30 = n29 - 1;
            if (n29 == 0)
                n2 = (int32_t)(b1);
            else
            {
                n31 = at<int32_t>(p2 + 3628);
                if (n30 != -1)
                {
                    for (;;)
                    {
                        tick(32);
                        n2 = at<int32_t>(n31);
                        if (n2 != 0)
                        {
                            n32 = slot::GetCollisionDBAttributeAdr(n31, fr, xd, nd, 0x133b174u);
                            w1 = at<uint64_t>(n32) & 0x600000000000000ull;
                            b2 = (int64_t)0x200000000000000ull < (int64_t)w1;
                            n2 = (int32_t)(b2);
                            if (w1 == 0x200000000000000ull)
                            {
                                tick(8);
                                n2 = DebugDispCollisionDBColor(n31, 1.0f, 1.0f, 0.0f, 0.19999999f, fr, xd);
                            }
                            else if (b2)
                            {
                                if (w1 == 0x400000000000000ull)
                                {
                                    tick(8);
                                    n2 = DebugDispCollisionDBColor(n31, 0.0f, 1.0f, 0.0f, 0.19999999f, fr, xd);
                                }
                                else if (w1 == 0x600000000000000ull)
                                {
                                    tick(8);
                                    n2 = DebugDispCollisionDBColor(n31, 1.0f, 0.0f, 0.0f, 0.19999999f, fr, xd);
                                }
                            }
                            else if (w1 == 0ull)
                            {
                                tick(8);
                                n2 = DebugDispCollisionDBColor(n31, 0.0f, 0.0f, 1.0f, 0.19999999f, fr, xd);
                            }
                        }
                        if (n30 - 1 == -1)
                            break;
                        n31 += 8;
                        n30 -= 1;
                    }
                    return n2;
                }
                n2 = -1;
            }
        }
    }
    return n2;
}

// gamecore_sub_0133B450 (0x133b450)
int32_t gamecore_sub_0133B450(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 528;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x133b494u);
    if (g::i32_014653f8 == 0 || p1 == 0)
        return 21364736;
    const uint32_t p2 = at<int32_t>(p1 + 856);
    int32_t n3{};
    if (p2 == 0)
        n3 = p2;
    else
    {
        at<int32_t>(fr + 368) = at<int32_t>(p2 + 8);
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133b4d0u);
        const int32_t n4 = at<int16_t>(p3 + 436);
        const int32_t n5 = at<int32_t>(p3 + 344);
        int32_t n6 = at<int32_t>(p3 + 340);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        slot::iosDlPushLayer(0x17ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133b500u);
        const int32_t n7 = glGetZTest();
        at<int32_t>(fr + 372) = n7;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 8) = 0.049999997f;
        at<float>(fr) = 0.049999997f;
        at<float>(fr + 4) = 0.049999997f;
        debugLineObjectSetup(fr);
        if (n4 - 1 != -1)
        {
            at<int32_t>(fr + 396) = 1966080;
            at<int32_t>(fr + 380) = fr + 256;
            at<int32_t>(fr + 384) = fr + 272;
            at<int32_t>(fr + 388) = fr + 160;
            at<int32_t>(fr + 400) = fr + 80;
            at<int32_t>(fr + 392) = fr + 176;
            at<int32_t>(fr + 376) = fr + 352;
            uint32_t p4 = n5;
            int32_t n8 = n4 - 1;
            for (;;)
            {
                const int32_t n9 = at<int32_t>(at<int32_t>(fr + 368) + 56);
                int32_t n11{};
                if (n9 >= 0)
                {
                    const int32_t n10 = at<int32_t>(p3 + 340);
                    n11 = n10 + (n9 << 4);
                }
                else
                    n11 = at<int32_t>(p3 + 316);
                q128 q1 = at<q128>(n11);
                at<q128>(fr + 16) = q1;
                const uint32_t p5 = fr + 16;
                const float x1 = at<float>(p5 + 4);
                const float x2 = at<float>(p5 + 8);
                const float x3 = at<float>(p5 + 12);
                const float x4 = vusub(0.0f, 1.0f);
                at<float>(fr + 32) = vumul(fin(at<float>(p5)), x4);
                at<float>(fr + 36) = vumul(fin(x1), x4);
                at<float>(fr + 40) = vumul(fin(x2), x4);
                at<float>(fr + 44) = x3;
                const float x5 = fin(at<float>(fr + 32));
                const float x6 = fin(at<float>(fr + 36));
                const float x7 = fin(at<float>(fr + 40));
                const float x8 = fin(at<float>(fr + 44));
                const float x9 = fin(at<float>(n6));
                const float x10 = fin(at<float>(n6 + 4));
                const float x11 = fin(at<float>(n6 + 8));
                const float x12 = fin(at<float>(n6 + 12));
                at<float>(fr + 48) = vuadd(vuadd(vumul(x9, x8), vumul(x5, x12)), vusub(vumul(x10, x7), vumul(x6, x11)));
                at<float>(fr + 52) = vuadd(vuadd(vumul(x10, x8), vumul(x6, x12)), vusub(vumul(x11, x5), vumul(x7, x9)));
                at<float>(fr + 56) = vuadd(vuadd(vumul(x11, x8), vumul(x7, x12)), vusub(vumul(x9, x6), vumul(x5, x10)));
                at<float>(fr + 60) = vusub(vumul(x8, x12), vuadd(vuadd(vumul(x5, x9), vumul(x6, x10)), vumul(x7, x11)));
                vu.hset(2, q1.hi);
                slot::GetEulerYXZFromQuaternion(fr + 64, fr + 48, fr, xd, nd, 0x133b624u);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 160, -16384, at<int32_t>(fr + 396) + 4000, fr, xd, nd, 0x133b638u);
                const uint32_t p6 = at<int32_t>(fr + 388);
                const uint32_t p7 = fr + 16;
                const float x13 = fin(at<float>(p7));
                const float x14 = fin(at<float>(p7 + 4));
                const float x15 = fin(at<float>(p7 + 8));
                const float x16 = fin(at<float>(p7 + 12));
                const float x17 = fin(at<float>(p6));
                const float x18 = fin(at<float>(p6 + 4));
                const float x19 = fin(at<float>(p6 + 8));
                const float x20 = fin(at<float>(p6 + 12));
                at<float>(fr + 144) = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
                at<float>(fr + 148) = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
                at<float>(fr + 152) = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
                at<float>(fr + 156) = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
                const uint32_t p8 = at<int32_t>(fr + 400);
                const float x21 = vuadd(0.0f, 1.0f);
                const float x22 = vuadd(0.0f, 1.0f);
                const float x23 = vuadd(0.0f, 1.0f);
                const float x24 = fin(at<float>(fr + 156));
                const float x25 = vumul(fin(at<float>(fr + 148)), x23);
                const float x26 = vumul(fin(at<float>(fr + 152)), x21);
                const float x27 = vumul(fin(at<float>(fr + 144)), x22);
                const float x28 = vuadd(x25, vumul(0.0f, 0.0f));
                const float x29 = vuadd(x26, vumul(0.0f, 0.0f));
                const float x30 = vuadd(x27, vumul(0.0f, 0.0f));
                const float x31 = vuadd(x25, vumul(x28, x21));
                const float x32 = vuadd(x26, vumul(x29, x22));
                const float x33 = vuadd(x27, vumul(x30, x23));
                const float x34 = vumul(x28, x31);
                const float x35 = vumul(x29, x32);
                const float x36 = vumul(x30, x33);
                const float x37 = vumul(x29, x33);
                const float x38 = vumul(x30, x31);
                const float x39 = vumul(x28, x32);
                at<float>(p8) = vusub(x21, vuadd(vumul(x35, x23), vumul(x34, x21)));
                at<float>(p8 + 4) = vusub(x38, vumul(x32, x24));
                at<float>(p8 + 8) = vuadd(vumul(vuadd(x37, vumul(x31, x24)), x22), vumul(0.0f, 0.0f));
                at<float>(p8 + 12) = 0.0f;
                at<float>(p8 + 16) = vuadd(vumul(vuadd(x38, vumul(x32, x24)), x23), vumul(0.0f, 0.0f));
                at<float>(p8 + 20) = vusub(x22, vuadd(vumul(x36, x21), vumul(x35, x22)));
                at<float>(p8 + 24) = vusub(x39, vumul(x33, x24));
                at<float>(p8 + 28) = 0.0f;
                at<float>(p8 + 32) = vusub(x37, vumul(x31, x24));
                at<float>(p8 + 36) = vuadd(vumul(vuadd(x39, vumul(x33, x24)), x21), vumul(0.0f, 0.0f));
                at<float>(p8 + 40) = vusub(x23, vuadd(vumul(x34, x22), vumul(x36, x23)));
                at<float>(p8 + 44) = 0.0f;
                const float x40 = at<float>(p4 + 52);
                const float x41 = at<float>(p4 + 56);
                at<float>(p8 + 48) = at<float>(p4 + 48);
                at<float>(p8 + 52) = x40;
                at<float>(p8 + 56) = x41;
                at<float>(p8 + 60) = 1.0f;
                at<int32_t>(fr + 400) = fr + 80;
                slot::iosScaleMatrixV(fr + 80, fr + 80, fr, xd, nd, 0x133b714u);
                slot::debugLineObjectCreateAndSetAttributreIfChange(1, at<int32_t>(fr + 372), 0, 1.0f, 0.0f, 0.0f, 1.0f, fr, xd, nd, 0x133b734u);
                at<int32_t>(fr + 388) = fr + 160;
                debugLineObjectSetMatrix(fr + 80, fr);
                debugLineObjectDisp(7);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 160, 0 - (toint(fdiv(fin(at<float>(fr + 68)) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x133b788u);
                const uint32_t p9 = fr + 16;
                const float x42 = fin(at<float>(p9));
                const float x43 = fin(at<float>(p9 + 4));
                const float x44 = fin(at<float>(p9 + 8));
                const float x45 = fin(at<float>(p9 + 12));
                const float x46 = fin(at<float>(fr + 160));
                const float x47 = fin(at<float>(fr + 164));
                const float x48 = fin(at<float>(fr + 168));
                const float x49 = fin(at<float>(fr + 172));
                const uint32_t p10 = fr + 16;
                at<float>(p10) = vuadd(vuadd(vumul(x46, x45), vumul(x42, x49)), vusub(vumul(x47, x44), vumul(x43, x48)));
                at<float>(p10 + 4) = vuadd(vuadd(vumul(x47, x45), vumul(x43, x49)), vusub(vumul(x48, x42), vumul(x44, x46)));
                at<float>(p10 + 8) = vuadd(vuadd(vumul(x48, x45), vumul(x44, x49)), vusub(vumul(x46, x43), vumul(x42, x47)));
                at<float>(p10 + 12) = vusub(vumul(x45, x49), vuadd(vuadd(vumul(x42, x46), vumul(x43, x47)), vumul(x44, x48)));
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 256, -16384, g::a_001e0fb0, fr, xd, nd, 0x133b7d4u);
                const uint32_t p11 = at<int32_t>(fr + 380);
                const uint32_t p12 = fr + 16;
                const float x50 = fin(at<float>(p12));
                const float x51 = fin(at<float>(p12 + 4));
                const float x52 = fin(at<float>(p12 + 8));
                const float x53 = fin(at<float>(p12 + 12));
                const float x54 = fin(at<float>(p11));
                const float x55 = fin(at<float>(p11 + 4));
                const float x56 = fin(at<float>(p11 + 8));
                const float x57 = fin(at<float>(p11 + 12));
                at<float>(fr + 240) = vuadd(vuadd(vumul(x54, x53), vumul(x50, x57)), vusub(vumul(x55, x52), vumul(x51, x56)));
                at<float>(fr + 244) = vuadd(vuadd(vumul(x55, x53), vumul(x51, x57)), vusub(vumul(x56, x50), vumul(x52, x54)));
                at<float>(fr + 248) = vuadd(vuadd(vumul(x56, x53), vumul(x52, x57)), vusub(vumul(x54, x51), vumul(x50, x55)));
                at<float>(fr + 252) = vusub(vumul(x53, x57), vuadd(vuadd(vumul(x50, x54), vumul(x51, x55)), vumul(x52, x56)));
                const uint32_t p13 = at<int32_t>(fr + 392);
                const float x58 = vuadd(0.0f, 1.0f);
                const float x59 = vuadd(0.0f, 1.0f);
                const float x60 = vuadd(0.0f, 1.0f);
                const float x61 = fin(at<float>(fr + 252));
                const float x62 = vumul(fin(at<float>(fr + 244)), x60);
                const float x63 = vumul(fin(at<float>(fr + 248)), x58);
                const float x64 = vumul(fin(at<float>(fr + 240)), x59);
                const float x65 = vuadd(x62, vumul(0.0f, 0.0f));
                const float x66 = vuadd(x63, vumul(0.0f, 0.0f));
                const float x67 = vuadd(x64, vumul(0.0f, 0.0f));
                const float x68 = vuadd(x62, vumul(x65, x58));
                const float x69 = vuadd(x63, vumul(x66, x59));
                const float x70 = vuadd(x64, vumul(x67, x60));
                const float x71 = vumul(x65, x68);
                const float x72 = vumul(x66, x69);
                const float x73 = vumul(x67, x70);
                const float x74 = vumul(x66, x70);
                const float x75 = vumul(x67, x68);
                const float x76 = vumul(x65, x69);
                at<float>(p13) = vusub(x58, vuadd(vumul(x72, x60), vumul(x71, x58)));
                at<float>(p13 + 4) = vusub(x75, vumul(x69, x61));
                at<float>(p13 + 8) = vuadd(vumul(vuadd(x74, vumul(x68, x61)), x59), vumul(0.0f, 0.0f));
                at<float>(p13 + 12) = 0.0f;
                at<float>(p13 + 16) = vuadd(vumul(vuadd(x75, vumul(x69, x61)), x60), vumul(0.0f, 0.0f));
                at<float>(p13 + 20) = vusub(x59, vuadd(vumul(x73, x58), vumul(x72, x59)));
                at<float>(p13 + 24) = vusub(x76, vumul(x70, x61));
                at<float>(p13 + 28) = 0.0f;
                at<float>(p13 + 32) = vusub(x74, vumul(x68, x61));
                at<float>(p13 + 36) = vuadd(vumul(vuadd(x76, vumul(x70, x61)), x58), vumul(0.0f, 0.0f));
                at<float>(p13 + 40) = vusub(x60, vuadd(vumul(x71, x59), vumul(x73, x60)));
                at<float>(p13 + 44) = 0.0f;
                const float x77 = at<float>(p4 + 52);
                const float x78 = at<float>(p4 + 56);
                at<float>(p13 + 48) = at<float>(p4 + 48);
                at<float>(p13 + 52) = x77;
                at<float>(p13 + 56) = x78;
                at<float>(p13 + 60) = 1.0f;
                at<int32_t>(fr + 392) = fr + 176;
                slot::iosScaleMatrixV(fr + 176, fr + 176, fr, xd, nd, 0x133b8a8u);
                slot::debugLineObjectCreateAndSetAttributreIfChange(1, at<int32_t>(fr + 372), 0, 0.0f, 1.0f, 0.0f, 1.0f, fr, xd, nd, 0x133b8c8u);
                at<int32_t>(fr + 396) = 1966080;
                debugLineObjectSetMatrix(fr + 176, fr);
                debugLineObjectDisp(7);
                const float x79 = at<float>(fr + 64);
                at<int32_t>(fr + 380) = fr + 256;
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 256, 0 - (toint(fdiv(fin(x79) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fa0, fr, xd, nd, 0x133b91cu);
                const uint32_t p14 = fr + 16;
                const float x80 = fin(at<float>(p14));
                const float x81 = fin(at<float>(p14 + 4));
                const float x82 = fin(at<float>(p14 + 8));
                const float x83 = fin(at<float>(p14 + 12));
                const float x84 = fin(at<float>(fr + 256));
                const float x85 = fin(at<float>(fr + 260));
                const float x86 = fin(at<float>(fr + 264));
                const float x87 = fin(at<float>(fr + 268));
                const uint32_t p15 = fr + 16;
                at<float>(p15) = vuadd(vuadd(vumul(x84, x83), vumul(x80, x87)), vusub(vumul(x85, x82), vumul(x81, x86)));
                at<float>(p15 + 4) = vuadd(vuadd(vumul(x85, x83), vumul(x81, x87)), vusub(vumul(x86, x80), vumul(x82, x84)));
                at<float>(p15 + 8) = vuadd(vuadd(vumul(x86, x83), vumul(x82, x87)), vusub(vumul(x84, x81), vumul(x80, x85)));
                at<float>(p15 + 12) = vusub(vumul(x83, x87), vuadd(vuadd(vumul(x80, x84), vumul(x81, x85)), vumul(x82, x86)));
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 352, 0, g::a_001e0fa0, fr, xd, nd, 0x133b968u);
                const uint32_t p16 = at<int32_t>(fr + 376);
                const uint32_t p17 = fr + 16;
                const float x88 = fin(at<float>(p17));
                const float x89 = fin(at<float>(p17 + 4));
                const float x90 = fin(at<float>(p17 + 8));
                const float x91 = fin(at<float>(p17 + 12));
                const float x92 = fin(at<float>(p16));
                const float x93 = fin(at<float>(p16 + 4));
                const float x94 = fin(at<float>(p16 + 8));
                const float x95 = fin(at<float>(p16 + 12));
                const uint32_t p18 = fr + 336;
                at<float>(p18) = vuadd(vuadd(vumul(x92, x91), vumul(x88, x95)), vusub(vumul(x93, x90), vumul(x89, x94)));
                at<float>(p18 + 4) = vuadd(vuadd(vumul(x93, x91), vumul(x89, x95)), vusub(vumul(x94, x88), vumul(x90, x92)));
                at<float>(p18 + 8) = vuadd(vuadd(vumul(x94, x91), vumul(x90, x95)), vusub(vumul(x92, x89), vumul(x88, x93)));
                at<float>(p18 + 12) = vusub(vumul(x91, x95), vuadd(vuadd(vumul(x88, x92), vumul(x89, x93)), vumul(x90, x94)));
                const uint32_t p19 = at<int32_t>(fr + 384);
                const float x96 = vuadd(0.0f, 1.0f);
                const float x97 = vuadd(0.0f, 1.0f);
                const float x98 = vuadd(0.0f, 1.0f);
                const uint32_t p20 = fr + 336;
                const float x99 = fin(at<float>(p20 + 12));
                const float x100 = vumul(fin(at<float>(p20 + 4)), x98);
                const float x101 = vumul(fin(at<float>(p20 + 8)), x96);
                const float x102 = vumul(fin(at<float>(p20)), x97);
                const float x103 = vuadd(x100, vumul(0.0f, 0.0f));
                const float x104 = vuadd(x101, vumul(0.0f, 0.0f));
                const float x105 = vuadd(x102, vumul(0.0f, 0.0f));
                const float x106 = vuadd(x100, vumul(x103, x96));
                const float x107 = vuadd(x101, vumul(x104, x97));
                const float x108 = vuadd(x102, vumul(x105, x98));
                const float x109 = vumul(x103, x106);
                const float x110 = vumul(x104, x107);
                const float x111 = vumul(x105, x108);
                const float x112 = vumul(x104, x108);
                const float x113 = vumul(x105, x106);
                const float x114 = vumul(x103, x107);
                at<float>(p19) = vusub(x96, vuadd(vumul(x110, x98), vumul(x109, x96)));
                at<float>(p19 + 4) = vusub(x113, vumul(x107, x99));
                at<float>(p19 + 8) = vuadd(vumul(vuadd(x112, vumul(x106, x99)), x97), vumul(0.0f, 0.0f));
                at<float>(p19 + 12) = 0.0f;
                at<float>(p19 + 16) = vuadd(vumul(vuadd(x113, vumul(x107, x99)), x98), vumul(0.0f, 0.0f));
                at<float>(p19 + 20) = vusub(x97, vuadd(vumul(x111, x96), vumul(x110, x97)));
                at<float>(p19 + 24) = vusub(x114, vumul(x108, x99));
                at<float>(p19 + 28) = 0.0f;
                at<float>(p19 + 32) = vusub(x112, vumul(x106, x99));
                at<float>(p19 + 36) = vuadd(vumul(vuadd(x114, vumul(x108, x99)), x96), vumul(0.0f, 0.0f));
                at<float>(p19 + 40) = vusub(x98, vuadd(vumul(x109, x97), vumul(x111, x98)));
                at<float>(p19 + 44) = 0.0f;
                const float x115 = at<float>(p4 + 52);
                const float x116 = at<float>(p4 + 56);
                at<float>(p19 + 48) = at<float>(p4 + 48);
                at<float>(p19 + 52) = x115;
                at<float>(p19 + 56) = x116;
                at<float>(p19 + 60) = 1.0f;
                slot::iosScaleMatrixV(n2, n2, fr, xd, nd, 0x133ba34u);
                slot::debugLineObjectCreateAndSetAttributreIfChange(1, at<int32_t>(fr + 372), 0, 0.0f, 0.0f, 1.0f, 1.0f, fr, xd, nd, 0x133ba54u);
                debugLineObjectSetMatrix(n2, fr);
                debugLineObjectDisp(7);
                const float x117 = at<float>(fr + 72);
                at<int32_t>(fr + 376) = fr + 352;
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 352, 0 - (toint(fdiv(fin(x117) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x133baa4u);
                const uint32_t p21 = fr + 16;
                const float x118 = fin(at<float>(p21));
                const float x119 = fin(at<float>(p21 + 4));
                const float x120 = fin(at<float>(p21 + 8));
                const float x121 = fin(at<float>(p21 + 12));
                const float x122 = fin(at<float>(fr + 352));
                const float x123 = fin(at<float>(fr + 356));
                const float x124 = fin(at<float>(fr + 360));
                const float x125 = fin(at<float>(fr + 364));
                const uint32_t p22 = fr + 16;
                at<float>(p22) = vuadd(vuadd(vumul(x122, x121), vumul(x118, x125)), vusub(vumul(x123, x120), vumul(x119, x124)));
                at<float>(p22 + 4) = vuadd(vuadd(vumul(x123, x121), vumul(x119, x125)), vusub(vumul(x124, x118), vumul(x120, x122)));
                at<float>(p22 + 8) = vuadd(vuadd(vumul(x124, x121), vumul(x120, x125)), vusub(vumul(x122, x119), vumul(x118, x123)));
                at<float>(p22 + 12) = vusub(vumul(x121, x125), vuadd(vuadd(vumul(x118, x122), vumul(x119, x123)), vumul(x120, x124)));
                at<int32_t>(fr + 368) = at<int32_t>(fr + 368) + 64;
                if (n8 - 1 == -1)
                    break;
                n6 += 16;
                p4 += 64;
                n8 -= 1;
            }
        }
        float x126{}, x132{}, x131{}, x130{}, x133{}, x127{}, x128{}, x129{};
        int32_t n17{}, n15{}, n14{}, n16{}, n12{}, n13{}, n18{};
        n3 = slot::iosDlPopLayer(sx64(n12), sx64(n13), sx64(n14), sx64(n15), sx64(n16), sx64(n17), sx64(n18), x126, x127, x128, x129, x130, x131, x132, x133, fr, xd, nd, 0x133bb04u);
    }
    return n3;
}

// gamecore_sub_0133BB48 (0x133bb48)
int32_t gamecore_sub_0133BB48(gptr<S6435> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const float x1 = p1->p_019c->f32_0088;
    const float x2 = fin(x1);
    float x3 = 128.0f;
    int32_t n1 = 15;
    int32_t n3{};
    float x10{};
    for (;;)
    {
        tick(32);
        bool b1 = x2 < 0.0f;
        const int32_t n2 = p1->i32_0134;
        float x4{};
        if (b1)
            x4 = 0.19999999f;
        else
        {
            b1 = x2 < 0.0f;
            x4 = 1.0f;
        }
        const float x5 = b1 ? 0.5f : 0.19999999f;
        const float x6 = b1 ? 1.0f : 0.19999999f;
        tick(8);
        float xd{};
        n3 = iosInitKPrintfContext3D(fr, n2, 1, 0, x4, x5, x6, 1.0f, fr, xd);
        const float x7 = at<float>(fr);
        uint32_t nd{};
        if (n3 != 0)
        {
            const float x8 = at<float>(fr + 8);
            const float x9 = at<float>(fr + 4);
            at<float>(fr) = fin(x7) + 6e+01f;
            at<float>(fr + 8) = fin(x8) + 6e+01f;
            at<float>(fr + 4) = fin(x9) + x3;
            slot::iosDlPushLayer(0x18ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133bc44u);
            slot::glEnable(3, xd, nd, 0x133bc4cu);
            slot::kprintfContextCentering(fr, g::a_01467518, asbits((double)x1), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133bc64u);
            n3 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133bc6cu);
        }
        x10 = g::f32_014657d0;
        if (fin(x10) != 0.0f)
        {
            n1 -= 1;
            x3 -= 16.0f;
            x10 = 16.0f;
        }
        if (n1 < 0)
            break;
        slot::scrRun(fr, xd, nd, 0x133bc9cu);
    }
    r_f0 = x10;
    return n3;
}

// DebugGetGlobalDiffWith2ndController (0x133bcd0)
int32_t DebugGetGlobalDiffWith2ndController(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x133bcf4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133bcfcu);
    lib::memset(fr + 32, 0, 16);
    int32_t n2{};
    if ((g::i32_0118e618 & 2) == 0)
        n2 = 0;
    else
    {
        at<float>(fr + 36) = fdiv((float)g::u8_0118e66f, 127.5f) - 1.0f;
        n2 = 1;
    }
    iosPadGetXZInputL(fr + 16, g::a_001e0e28);
    const float x1 = at<float>(fr + 16);
    const float x2 = fin(x1);
    const float x3 = x2 >= 0.0f ? x2 * x2 : x2 * fin(-x1);
    const float x4 = at<float>(fr + 24);
    const float x5 = fin(x4);
    at<float>(fr + 16) = x3;
    const float x6 = x5 >= 0.0f ? x5 * x5 : x5 * fin(-x4);
    const float x7 = fin(at<float>(fr + 36));
    at<float>(fr + 24) = x6;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr) = q1;
    const bool b1 = x7 >= 0.0f ? x7 < 0.39999998f : -0.39999998f < x7;
    float x8{};
    if (b1)
        x8 = 0.0f;
    else
    {
        const bool b2 = x7 < 0.0f;
        const float x9 = b2 ? -1.0f : 1.0f;
        const float x10 = b2 ? -0.39999998f - x7 : x7 - 0.39999998f;
        x8 = x9 * (x10 * 1.6666665f);
    }
    at<float>(fr + 36) = x8;
    const float x11 = x8 >= 0.0f ? x8 * x8 : x8 * -x8;
    const float x12 = at<float>(fr);
    at<float>(fr + 36) = x11;
    at<float>(fr) = -x12;
    const int32_t n3 = at<int32_t>(p2 + 356);
    vu.hset(2, q1.hi);
    GetMoveVectorOnWV(p1, fr, fr + 32, n3, 1.0f, fr);
    return n2;
}

// DebugGlobalMoveWith1stController (0x133bee8)
void DebugGlobalMoveWith1stController(gptr<S1105> p1, gptr<S1446> p2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x133bf10u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133bf18u);
    lib::memset(fr, 0, 16);
    lib::memset(fr + 32, 0, 16);
    iosPadGetXZInputR(fr + 16, g::a_001e0db0);
    const float x1 = at<float>(fr + 16);
    const float x2 = fin(x1);
    const float x3 = x2 >= 0.0f ? x2 * x2 : x2 * fin(-x1);
    const float x4 = at<float>(fr + 24);
    const float x5 = fin(x4);
    at<float>(fr + 16) = x3;
    const float x6 = x5 >= 0.0f ? x5 * x5 : x5 * fin(-x4);
    at<float>(fr + 24) = x6;
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 20) = 0.0f;
    const uint32_t p4 = fr;
    const float x7 = at<float>(p4 + 4);
    const float x8 = at<float>(p4 + 8);
    const float x9 = at<float>(p4 + 12);
    const uint32_t p5 = fr + 16;
    const float x10 = at<float>(p5 + 4);
    const float x11 = at<float>(p5 + 8);
    const uint32_t p6 = fr;
    at<float>(p6) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(p6 + 4) = vuadd(fin(x7), fin(x10));
    at<float>(p6 + 8) = vuadd(fin(x8), fin(x11));
    at<float>(p6 + 12) = x9;
    const float x12 = fin(at<float>(fr + 36));
    const bool b1 = x12 >= 0.0f ? x12 < 0.39999998f : -0.39999998f < x12;
    float x13{};
    if (b1)
        x13 = 0.0f;
    else
    {
        const bool b2 = x12 < 0.0f;
        const float x14 = b2 ? -1.0f : 1.0f;
        const float x15 = b2 ? -0.39999998f - x12 : x12 - 0.39999998f;
        x13 = x14 * (x15 * 1.6666665f);
    }
    at<float>(fr + 36) = x13;
    const float x16 = x13 >= 0.0f ? x13 * x13 : x13 * -x13;
    const float x17 = at<float>(fr);
    const float x18 = g::f32_014657c0;
    at<float>(fr + 36) = x16;
    at<float>(fr) = -x17;
    GetMoveVectorOnWV(fr + 48, fr, fr + 32, at<int32_t>(p3 + 356), fin(x18) * 3e+01f, fr);
    const float x19 = p2->f32_0004;
    const float x20 = p2->f32_0008;
    const float x21 = p2->f32_000c;
    const float x22 = at<float>(fr + 52);
    const float x23 = at<float>(fr + 56);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    p1->f32_0004 = vuadd(fin(x19), fin(x22));
    p1->f32_0008 = vuadd(fin(x20), fin(x23));
    p1->f32_000c = x21;
}

// DebugPrintf3D_Context (0x133c100)
int32_t DebugPrintf3D_Context(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 352;
    at<uint64_t>(fr + 304) = w1;
    at<uint64_t>(fr + 312) = w2;
    at<uint64_t>(fr + 320) = w3;
    at<uint64_t>(fr + 328) = w4;
    at<uint64_t>(fr + 336) = w5;
    at<uint64_t>(fr + 344) = w6;
    at<float>(fr + 272) = x1;
    at<float>(fr + 276) = x2;
    at<float>(fr + 280) = x3;
    at<float>(fr + 284) = x4;
    at<float>(fr + 288) = x5;
    at<float>(fr + 292) = x6;
    at<float>(fr + 296) = x7;
    at<float>(fr + 300) = x8;
    float xd{};
    uint32_t nd{};
    slot::vsprintf(fr, n2, fr + 304, fr, xd, nd, 0x133c154u);
    float x9{};
    const int32_t n3 = slot::kprintfContextCentering(n1, fr, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x133c160u);
    r_f0 = x9;
    return n3;
}

// DebugPrintf3D (0x133c170)
int32_t DebugPrintf3D(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 432;
    at<float>(fr + 352) = x1;
    at<float>(fr + 356) = x2;
    at<float>(fr + 360) = x3;
    at<uint64_t>(fr + 384) = w1;
    at<uint64_t>(fr + 392) = w2;
    at<float>(fr + 364) = x4;
    at<uint64_t>(fr + 400) = w3;
    at<uint64_t>(fr + 408) = w4;
    at<uint64_t>(fr + 416) = w5;
    at<uint64_t>(fr + 424) = w6;
    at<float>(fr + 368) = x5;
    at<float>(fr + 372) = x6;
    at<float>(fr + 376) = x7;
    at<float>(fr + 380) = x8;
    tick(8);
    float x9{};
    int32_t n3 = iosInitKPrintfContext3D(fr, n1, 0, 1, 0.5f, 0.75f, 1.0f, 1.0f, fr, x9);
    if (n3 == 0)
    {
        r_f0 = x9;
        return n3;
    }
    float xd{};
    uint32_t nd{};
    slot::vsprintf(fr + 64, n2, fr + 384, fr, xd, nd, 0x133c20cu);
    n3 = slot::kprintfContextCentering(fr, fr + 64, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, nd, 0x133c218u);
    r_f0 = x9;
    return n3;
}

// disphalfarc (0x133c230)
void disphalfarc(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    uint32_t nd{};
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = x4 <= 0.0f ? x1 : 0.0f;
    x6 = fin(x5);
    x7 = 0.0f <= x4 ? x1 : 0.0f;
    x8 = fin(x7);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x133c2b8u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c2c0u);
    slot::glBegin(8, fr, xd, nd, 0x133c2c8u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x133c2dcu);
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f, xd);
    slot::glBegin(1, fr, xd, nd, 0x133c2fcu);
    if (x4 >= 0.0f)
    {
        if (x4 >= 3.1415925f)
            goto L_133c37c;
    }
    else if (-3.1415925f >= x4)
        goto L_133c37c;
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c350u);
    x9 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x9) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c370u);
L_133c37c:;
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c384u);
    at<int32_t>(fr) = 0;
    at<float>(fr + 8) = x2;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c394u);
    slot::glEnd(fr, xd, nd, 0x133c39cu);
    slot::glBegin(2, fr, xd, nd, 0x133c3a4u);
    if (x6 < x8)
    {
        x10 = x5;
        x11 = x5;
        for (;;)
        {
            x12 = fin(x10) + 0.1570796f;
            slot::iosGetSinCosf(fr + 16, x11, xd, nd, 0x133c3ccu);
            x13 = at<float>(fr + 16);
            at<float>(fr) = fin(at<float>(fr + 20)) * x3;
            at<float>(fr + 8) = fin(x13) * x3;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c3ecu);
            if (x12 >= x8)
                break;
            x10 = x12;
            x11 = x12;
        }
    }
    slot::iosGetSinCosf(fr + 16, x7, xd, nd, 0x133c404u);
    x14 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x14) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c428u);
    slot::glEnd(fr, xd, nd, 0x133c430u);
    glColor4fv(p1, xd);
    slot::glBegin(6, fr, xd, nd, 0x133c440u);
    slot::glVertex3fv(g::a_001e0fd0, fr, xd, nd, 0x133c448u);
    if (x6 < x8)
    {
        x15 = x5;
        for (;;)
        {
            x16 = fin(x5) + 0.1570796f;
            slot::iosGetSinCosf(fr + 16, x15, xd, nd, 0x133c474u);
            x17 = at<float>(fr + 16);
            at<float>(fr) = fin(at<float>(fr + 20)) * x3;
            at<float>(fr + 8) = fin(x17) * x3;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c494u);
            if (x16 >= x8)
                break;
            x5 = x16;
            x15 = x16;
        }
    }
    slot::iosGetSinCosf(fr + 16, x7, xd, nd, 0x133c4acu);
    x18 = at<float>(fr + 16);
    at<float>(fr) = fin(at<float>(fr + 20)) * x3;
    at<float>(fr + 8) = fin(x18) * x3;
    slot::glVertex3fv(fr, fr, xd, nd, 0x133c4ccu);
    slot::glEnd(fr, xd, nd, 0x133c4d4u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c4dcu);
}

// disphalfarcpillar (0x133c508)
int32_t disphalfarcpillar(gptr<S1105> p1, gptr<S1105> p2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{};
    uint32_t nd{};
    int32_t n1{};
    x5 = fin(x2);
    x6 = fin(x3);
    x7 = fin(x1);
    x8 = x7 <= 0.0f ? x1 : 0.0f;
    x9 = fin(x8);
    x10 = 0.0f <= x7 ? x1 : 0.0f;
    x11 = fin(x10);
    lib::memset(fr, 0, 16);
    at<float>(fr + 12) = 1.0f;
    lib::memset(fr + 16, 0, 16);
    at<float>(fr + 28) = 1.0f;
    slot::iosGetSinCosf(fr + 32, x1, xd, nd, 0x133c5d0u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133c5d8u);
    slot::glBegin(8, fr, xd, nd, 0x133c5e0u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x133c5f4u);
    glColor4fv(p2, xd);
    if (x6 == 0.0f)
    {
        slot::glBegin(6, fr, xd, nd, 0x133c624u);
        slot::glVertex3f(0.0f, x4, 0.0f, fr, xd, nd, 0x133c634u);
        if (x9 < x11)
        {
            x12 = x8;
            x13 = x8;
            for (;;)
            {
                x14 = fin(x12) + 0.3141592f;
                slot::iosGetSinCosf(fr + 32, x13, xd, nd, 0x133c65cu);
                x15 = at<float>(fr + 36);
                x16 = at<float>(fr + 32);
                at<float>(fr + 20) = x4;
                at<float>(fr + 16) = fin(x15) * x5;
                at<float>(fr + 24) = fin(x16) * x5;
                slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c680u);
                if (x14 >= x11)
                    break;
                x12 = x14;
                x13 = x14;
            }
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c698u);
        x17 = at<float>(fr + 36);
        x18 = -x4;
        x19 = at<float>(fr + 32);
        at<float>(fr + 20) = x4;
        at<float>(fr + 16) = fin(x17) * x5;
        at<float>(fr + 24) = fin(x19) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c6c8u);
        slot::glEnd(fr, xd, nd, 0x133c6d0u);
        slot::glBegin(6, fr, xd, nd, 0x133c6d8u);
        slot::glVertex3f(0.0f, x18, 0.0f, fr, xd, nd, 0x133c6e8u);
        if (x9 < x11)
        {
            x20 = x8;
            x21 = x8;
            for (;;)
            {
                x22 = fin(x20) + 0.3141592f;
                slot::iosGetSinCosf(fr + 32, x21, xd, nd, 0x133c714u);
                x23 = at<float>(fr + 36);
                x24 = at<float>(fr + 32);
                at<float>(fr + 20) = x18;
                at<float>(fr + 16) = fin(x23) * x5;
                at<float>(fr + 24) = fin(x24) * x5;
                slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c738u);
                if (x22 >= x11)
                    break;
                x20 = x22;
                x21 = x22;
            }
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c750u);
        x25 = at<float>(fr + 36);
        x26 = at<float>(fr + 32);
        at<float>(fr + 20) = x18;
        at<float>(fr + 16) = fin(x25) * x5;
        at<float>(fr + 24) = fin(x26) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c774u);
        slot::glEnd(fr, xd, nd, 0x133c77cu);
    }
    else
    {
        slot::glBegin(5, fr, xd, nd, 0x133c610u);
        x27 = x8;
        for (;;)
        {
            x28 = fin(x27);
            if (x28 >= x11)
                break;
            slot::iosGetSinCosf(fr + 32, x27, xd, nd, 0x133c790u);
            x29 = at<float>(fr + 36);
            x30 = at<float>(fr + 32);
            at<float>(fr + 4) = x4;
            at<float>(fr) = fin(x29) * x6;
            at<float>(fr + 8) = fin(x30) * x6;
            slot::glVertex3fv(fr, fr, xd, nd, 0x133c7b4u);
            x31 = at<float>(fr + 36);
            x32 = at<float>(fr + 32);
            at<float>(fr + 20) = x4;
            at<float>(fr + 16) = fin(x31) * x5;
            at<float>(fr + 24) = fin(x32) * x5;
            slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c7d8u);
            x27 = x28 + 0.3141592f;
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c800u);
        x33 = at<float>(fr + 36);
        x34 = at<float>(fr + 32);
        at<float>(fr + 4) = x4;
        at<float>(fr) = fin(x33) * x6;
        at<float>(fr + 8) = fin(x34) * x6;
        slot::glVertex3fv(fr, fr, xd, nd, 0x133c828u);
        x35 = at<float>(fr + 36);
        x36 = at<float>(fr + 32);
        at<float>(fr + 20) = x4;
        at<float>(fr + 16) = fin(x35) * x5;
        at<float>(fr + 24) = fin(x36) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c84cu);
        slot::glEnd(fr, xd, nd, 0x133c854u);
        slot::glBegin(5, fr, xd, nd, 0x133c85cu);
        x18 = -x4;
        if (x9 < x11)
        {
            x37 = x8;
            x38 = x8;
            for (;;)
            {
                x39 = fin(x37) + 0.3141592f;
                slot::iosGetSinCosf(fr + 32, x38, xd, nd, 0x133c88cu);
                x40 = at<float>(fr + 36);
                x41 = at<float>(fr + 32);
                at<float>(fr + 4) = x18;
                at<float>(fr) = fin(x40) * x6;
                at<float>(fr + 8) = fin(x41) * x6;
                slot::glVertex3fv(fr, fr, xd, nd, 0x133c8b0u);
                x42 = at<float>(fr + 36);
                x43 = at<float>(fr + 32);
                at<float>(fr + 20) = x18;
                at<float>(fr + 16) = fin(x42) * x5;
                at<float>(fr + 24) = fin(x43) * x5;
                slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c8d4u);
                if (x39 >= x11)
                    break;
                x37 = x39;
                x38 = x39;
            }
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133c8f4u);
        x44 = at<float>(fr + 36);
        x45 = at<float>(fr + 32);
        at<float>(fr + 4) = x18;
        at<float>(fr) = fin(x44) * x6;
        at<float>(fr + 8) = fin(x45) * x6;
        slot::glVertex3fv(fr, fr, xd, nd, 0x133c918u);
        x46 = at<float>(fr + 36);
        x47 = at<float>(fr + 32);
        at<float>(fr + 20) = x18;
        at<float>(fr + 16) = fin(x46) * x5;
        at<float>(fr + 24) = fin(x47) * x5;
        slot::glVertex3fv(fr + 16, fr, xd, nd, 0x133c93cu);
        slot::glEnd(fr, xd, nd, 0x133c944u);
    }
    glColor4fv(p1, xd);
    slot::glBegin(5, fr, xd, nd, 0x133c954u);
    if (x7 >= 0.0f)
    {
        if (x7 >= 3.1415925f)
            goto L_133ca04;
        x48 = at<float>(fr + 36);
    }
    else
    {
        if (-3.1415925f >= x7)
            goto L_133ca04;
        x48 = at<float>(fr + 36);
    }
    x49 = fin(x48);
    x50 = fin(at<float>(fr + 32));
    x51 = x49 * x6;
    x52 = x50 * x6;
    at<float>(fr) = x51;
    at<float>(fr + 8) = x52;
    at<float>(fr + 16) = x49 * x5;
    at<float>(fr + 24) = x50 * x5;
    slot::glVertex3f(x51, x4, x52, fr, xd, nd, 0x133c9d4u);
    slot::glVertex3f(at<float>(fr + 16), x4, at<float>(fr + 24), fr, xd, nd, 0x133c9e4u);
    slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133c9f4u);
    slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133ca04u);
L_133ca04:;
    slot::glEnd(fr, xd, nd, 0x133ca0cu);
    slot::glBegin(5, fr, xd, nd, 0x133ca14u);
    if (x9 < x11)
    {
        x53 = x8;
        do
        {
            slot::iosGetSinCosf(fr + 32, x53, xd, nd, 0x133ca38u);
            x53 = fin(x53) + 0.3141592f;
            x54 = fin(at<float>(fr + 36)) * x5;
            x55 = fin(at<float>(fr + 32)) * x5;
            at<float>(fr + 16) = x54;
            at<float>(fr + 24) = x55;
            slot::glVertex3f(x54, x4, x55, fr, xd, nd, 0x133ca64u);
            slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133ca74u);
        } while (x53 < x11);
    }
    slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133ca88u);
    x56 = fin(at<float>(fr + 36)) * x5;
    x57 = fin(at<float>(fr + 32)) * x5;
    at<float>(fr + 16) = x56;
    at<float>(fr + 24) = x57;
    slot::glVertex3f(x56, x4, x57, fr, xd, nd, 0x133cab0u);
    slot::glVertex3f(at<float>(fr + 16), x18, at<float>(fr + 24), fr, xd, nd, 0x133cac0u);
    slot::glEnd(fr, xd, nd, 0x133cac8u);
    if (0.0f < x6)
    {
        slot::glBegin(5, fr, xd, nd, 0x133cae4u);
        if (x9 < x11)
        {
            do
            {
                slot::iosGetSinCosf(fr + 32, x8, xd, nd, 0x133cb08u);
                x8 = fin(x8) + 0.3141592f;
                x58 = fin(at<float>(fr + 36)) * x6;
                x59 = fin(at<float>(fr + 32)) * x6;
                at<float>(fr) = x58;
                at<float>(fr + 8) = x59;
                slot::glVertex3f(x58, x4, x59, fr, xd, nd, 0x133cb34u);
                slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133cb44u);
            } while (x8 < x11);
        }
        slot::iosGetSinCosf(fr + 32, x10, xd, nd, 0x133cb58u);
        x60 = fin(at<float>(fr + 36)) * x6;
        x61 = fin(at<float>(fr + 32)) * x6;
        at<float>(fr) = x60;
        at<float>(fr + 8) = x61;
        slot::glVertex3f(x60, x4, x61, fr, xd, nd, 0x133cb80u);
        slot::glVertex3f(at<float>(fr), x18, at<float>(fr + 8), fr, xd, nd, 0x133cb90u);
        slot::glEnd(fr, xd, nd, 0x133cb98u);
    }
    n1 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x62, nd, 0x133cba0u);
    r_f0 = x62;
    return n1;
}

// gamecore_sub_0133E698 (0x133e698)
int32_t gamecore_sub_0133E698(int32_t n1, gptr<S6444> p1, uint64_t w1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 256;
    at<int32_t>(fr + 64) = n1;
    tick(8);
    const int32_t n2 = get_main_cameraman();
    if (n2 != 0)
    {
        tick(8);
        get_camera_parameter_cameraman(fr + 96, fr + 112, fr + 128, fr + 160, n2);
        tick(8);
        const int32_t n3 = get_camera_target_group(n2);
        uint32_t nd{};
        float xd{};
        int32_t n4 = slot::isysGroupForFirst(n3, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x133e70cu);
        const uint64_t w2 = vu.hget(2);
        int32_t n5 = 0;
        int32_t n6{};
        for (;;)
        {
            tick(32);
            if (n4 == 0)
            {
                n6 = 0;
                break;
            }
            n5 = at<int32_t>(n4);
            vu.hset(2, w2);
            tick(8);
            const int32_t n7 = GAMEUTIL_is_player_obj(n5);
            if (n7 == 1)
            {
                n6 = n5;
                break;
            }
            const int32_t n8 = slot::isysGroupForNext(n4, xd, nd, 0x133e728u);
            n4 = n8;
        }
        if (n5 != 0)
        {
            int32_t n11{}, n12{}, n10{}, n13{}, n14{}, n9{};
            slot::isysGroupForExit(n5, 0, n9, n10, n11, n12, n13, n14, fr, xd, nd, 0x133e760u);
        }
        if (n6 != 0)
        {
            const uint32_t p2 = slot::GetLayoutClass(n6, fr, xd, nd, 0x133e770u);
            q128 q1 = at<q128>(at<int32_t>(p2 + 308));
            at<int8_t>(fr + 80) = 0;
            at<q128>(fr + 144) = q1;
            vu.hset(2, q1.hi);
            tick(8);
            getStageAreaName(fr + 80, fr + 96);
            p1->i8_0000 = 0;
            const int32_t n15 = slot::dyn(linkjal<0x133e79cu>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e7a4u);
            tick(8);
            iosGetClock(fr + 168);
            tick(8);
            iosSPrintf(18740224, g::a_014679d8, sx64(at<uint8_t>(fr + 174)), sx64(at<uint8_t>(fr + 173)), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
            const float x1 = at<float>(fr + 96);
            const float x2 = at<float>(fr + 100);
            const float x3 = at<float>(fr + 104);
            const float x4 = at<float>(fr + 112);
            at<uint64_t>(fr) = asbits((double)x3);
            const float x5 = at<float>(fr + 116);
            at<uint64_t>(fr + 8) = asbits((double)x4);
            const float x6 = at<float>(fr + 120);
            at<uint64_t>(fr + 16) = asbits((double)x5);
            const float x7 = at<float>(fr + 144);
            at<uint64_t>(fr + 24) = asbits((double)x6);
            const float x8 = at<float>(fr + 148);
            at<uint64_t>(fr + 32) = asbits((double)x7);
            const float x9 = at<float>(fr + 152);
            at<uint64_t>(fr + 40) = asbits((double)x8);
            at<uint64_t>(fr + 48) = asbits((double)x9);
            tick(8);
            iosSPrintf(p1, g::a_014679e8, sx64(n15), 0x11df400ull, sx64(fr + 80), w1, asbits((double)x1), asbits((double)x2), fr, xd);
            return 1;
        }
    }
    return 0;
}

// DebugSnapShot (0x133e8a8)
int32_t DebugSnapShot(uint32_t sp)
{
    const uint32_t fr = sp - 352;
    float x1{}, x2{}, xd{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint32_t n2{}, nd{};
    x1 = fin(g::f32_01465460);
    if (0.0f < x1 && 0.29999998f <= fin(g::f32_014657b8) - x1)
    {
        g::f32_01465460 = 0.0f;
        n1 = 21364736;
    }
    else
    {
        x2 = fin(g::f32_01465460);
        if ((g::i32_0118d688 & 0x400u) == 0)
        {
            n1 = g::i32_0118e620 & 0x400u;
            if (n1 == 0)
                return n1;
            if ((g::i32_0118e618 & 2) == 0)
            {
                if (g::i32_01465450 < 2)
                {
                    n2 = g::i32_01465448;
                    n3 = g::i32_01465458;
                    n4 = g::i32_0146544c;
                    n1 = slot::dyn(linkjal<0x133ec44u>(), 1 << (n2 & 0x1fu), n4, 0, n3, n2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ec4cu);
                }
                else
                {
                    n5 = slot::dyn(linkjal<0x133eb24u>(), 0, 21364736, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eb2cu);
                    at<int32_t>(fr + 264) = at<int32_t>(n5);
                    tick(8);
                    n6 = get_main_cameraman();
                    tick(8);
                    n7 = get_cur_camera_mode(n6);
                    n8 = n7 == 6 ? 270 : 0;
                    slot::scrRunM(10, fr, xd, nd, 0x133eb58u);
                    tick(8);
                    set_debug_camera_move_diff(fin(g::f32_01465454) * 0.01745329f, 0.0f);
                    slot::scrRunM(2, fr, xd, nd, 0x133eb80u);
                    n9 = slot::dyn(linkjal<0x133eb80u>(), slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133eb88u);
                    at<int32_t>(n9) = 0;
                    if (g::i32_01465450 > 0 && (g::i32_0118e618 & 0x900u) != 2304)
                    {
                        n10 = 0;
                        for (;;)
                        {
                            tick(32);
                            tick(8);
                            SetCameraResetSw(1);
                            slot::dyn(linkjal<0x133ebd8u>(), 1 << (g::i32_01465448 & 0x1fu), g::i32_0146544c, n8, g::i32_01465458, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ebe0u);
                            slot::scrRun(fr, xd, nd, 0x133ebe8u);
                            if (n10 + 1 >= g::i32_01465450 || (g::i32_0118e618 & 0x900u) == 2304)
                                break;
                            n10 += 1;
                        }
                    }
                    tick(8);
                    set_debug_camera_move_diff(0.0f, 0.0f);
                    n1 = slot::dyn(linkjal<0x133ec14u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ec1cu);
                    at<int32_t>(n1) = at<int32_t>(fr + 264);
                }
            }
            else
            {
                tick(8);
                n11 = gamecore_sub_0133E698(fr, fr, 0x1467a50ull, fr);
                if (n11 != 0)
                {
                    n12 = g::i32_0146545c;
                    n13 = n12 * 3;
                    n1 = slot::dyn(linkjal<0x133eafcu>(), fr, n12, (n13 < 0 ? n13 + 3 : n13) >> 2, 70, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eb04u);
                    return n1;
                }
                n1 = 21364736;
            }
        }
        else if (0.0f < x2)
        {
            if (fin(g::f32_014657b8) - x2 >= 0.29999998f)
            {
                g::i32_01465460 = 0;
                n1 = 21364736;
            }
            else
            {
                n14 = slot::dyn(linkjal<0x133e970u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e978u);
                if (n14 == 0)
                {
                    tick(8);
                    n15 = gamecore_sub_0133E698(fr, fr, 0x1467a38ull, fr);
                    if (n15 == 0)
                        n1 = 21364736;
                    else
                    {
                        n16 = (int32_t)(g::i32_0146540c < 1);
                        if (((g::i32_0118d680 & 8) != 0 ? n16 : n16 ^ 1) != 0)
                        {
                            tick(8);
                            gamecore_sub_0133E698(fr, fr, 0x1467a40ull, fr);
                            n1 = slot::dyn(linkjal<0x133ea50u>(), fr, 512, 384, 90, 2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ea58u);
                            g::i32_01465460 = 0;
                            goto L_133ec4c;
                        }
                        tick(8);
                        gamecore_sub_0133E698(fr, fr, 0x1467a48ull, fr);
                        n1 = slot::dyn(linkjal<0x133ea84u>(), fr, 512, 384, 90, 1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ea8cu);
                    }
                    g::i32_01465460 = 0;
                }
                else
                {
                    n17 = slot::dyn(linkjal<0x133e980u>(), slot::reg(4), 21364736, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133e988u);
                    tick(8);
                    iosGetClock(fr + 256);
                    tick(8);
                    iosSPrintf(18740224, g::a_014679d8, sx64(at<uint8_t>(fr + 262)), sx64(at<uint8_t>(fr + 261)), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
                    n18 = slot::dyn(linkjal<0x133e9b0u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e9b8u);
                    tick(8);
                    iosSPrintf(fr, g::a_01467a28, sx64(n17), 0x11df400ull, sx64(n18), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                    n1 = slot::dyn(linkjal<0x133e9e4u>(), fr, 512, 384, 90, 3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e9ecu);
                    g::i32_01465460 = 0;
                }
            }
        }
        else
        {
            g::f32_01465460 = g::f32_014657b8;
            n1 = 21364736;
        }
    }
L_133ec4c:;
    return n1;
}

// gamecore_sub_0133EC80 (0x133ec80)
int32_t gamecore_sub_0133EC80(gptr<S6445> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const uint64_t w1 = p1->u64_0028;
    const uint64_t w2 = p1->u64_0008;
    const uint64_t w3 = p1->u64_0010;
    const uint64_t w4 = p1->u64_0018;
    const uint64_t w5 = p1->u64_0020;
    at<uint64_t>(fr) = p1->u64_0000;
    at<uint64_t>(fr + 8) = w2;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w4;
    at<uint64_t>(fr + 32) = w5;
    at<uint64_t>(fr + 40) = w1;
    float x1 = 128.0f;
    for (;;)
    {
        tick(32);
        const float x2 = at<float>(fr + 12);
        if (fin(g::f32_014657d0) != 0.0f)
        {
            at<float>(fr + 12) = fin(x2) - 0.099999994f;
            x1 -= 16.0f;
        }
        const float x3 = at<float>(fr + 12);
        if (fin(x3) < 0.0f)
        {
            r_f0 = x3;
            return g::a_01465650;
        }
        tick(8);
        float xd{};
        const int32_t n1 = iosInitKPrintfContext3D(fr + 48, at<int32_t>(fr + 32), 0, 1, at<float>(fr), at<float>(fr + 4), at<float>(fr + 8), x3, fr, xd);
        uint32_t nd{};
        if (n1 != 0)
        {
            const float x4 = at<float>(fr + 56);
            const float x5 = at<float>(fr + 52);
            at<float>(fr + 48) = fin(at<float>(fr + 48)) + 1.2e+02f;
            at<float>(fr + 56) = fin(x4) + 1.2e+02f;
            at<float>(fr + 52) = fin(x5) + x1;
            slot::kprintfContextCentering(fr + 48, g::a_01467520, sx64(fr + 16), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ed40u);
        }
        slot::scrRun(fr, xd, nd, 0x133ed48u);
    }
}

// gamecore_sub_0133EDA8 (0x133eda8)
int32_t gamecore_sub_0133EDA8(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    float xd{};
    const int32_t n1 = slot::dyn(linkjal<0x133edd4u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eddcu);
    uint32_t nd{};
    if (at<int32_t>(n1) != 0)
    {
        tick(8);
        iosInitKPrintfContext(fr, 0, 0, 1e+02f, -1.2e+02f, 1.0f, 0.5f, 0.0f, 1.0f);
        slot::kprintfContext(fr, g::a_01467a68, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ee2cu);
    }
    int32_t n2 = slot::isysGroupForFirst(g::a_01465908, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133ee40u);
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
            const int32_t n6 = slot::isysGroupForNext(n2, xd, nd, 0x133ee58u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133ee70u);
    if (g::i32_01465594 >= n4)
        g::i32_01465594 = 0;
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x133ee94u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        uint32_t n10 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t n11 = at<int32_t>(g::a_01465594);
            const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x133eebcu);
            if ((n10 ^ n11) == 0)
            {
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467a58, sx64(at<int32_t>(p1 + 304)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ef00u);
            }
            n9 = n10 == at<int32_t>(g::a_01465594) ? n8 : n9;
            const int32_t n12 = slot::isysGroupForNext(n7, x1, nd, 0x133ef1cu);
            if (n12 == 0)
                break;
            n8 = at<int32_t>(n12);
            n10 += 1;
            n7 = n12;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x133ef38u);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0133EF68 (0x133ef68)
float gamecore_sub_0133EF68(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x133ef8cu);
    if (p2 == 0)
        return x1;
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + 1e+01f;
    const int32_t n2 = at<int32_t>(p2 + 316);
    vu.hset(2, q1.hi);
    float x2{};
    slot::ForceUnparentLayoutObj(p1, fr, x2, nd, 0x133efc0u);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x2, fr);
    tick(8);
    ResetCharacterObj(p1, fr);
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1, fr, xd, nd, 0x133efd8u);
    if (p3 != 0)
    {
        at<q128>(at<int32_t>(p3 + 308)) = at<q128>(fr);
        q128 q2 = at<q128>(fr);
        at<q128>(p3 + 64) = q2;
        q128 q3 = g::q_001e0f90;
        at<q128>(p3 + 48) = q3;
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        const int32_t n3 = slot::GetCharacterClass(p1, xd, nd, 0x133f00cu);
        uint64_t w1{};
        if (n3 == 0)
        {
            slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x133f060u);
            slot::GetClothDynamics(p1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x133f084u);
            w1 = vu.hget(3);
            slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x133f08cu);
        }
        else
        {
            tick(8);
            UpdateCharacterClassGeometry(n3, fr);
            slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x133f03cu);
            tick(8);
            UpdateCharacterClassPastGeometry(n3, fr);
            tick(8);
            SetCharacterObjDemoCutFinishFlag(p1, 1);
            w1 = q3.hi;
        }
        vu.hset(3, w1);
        tick(8);
        SetLayoutClassRootQuaternion(p3, n2, fr);
    }
    g::i32_01465594 = g::i32_01465594 + 1;
    tick(8);
    const int32_t n4 = get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x133f0b8u);
    tick(8);
    reset_game_camera(n5);
    return 0.0f;
}

// gamecore_sub_0133F0E0 (0x133f0e0)
float gamecore_sub_0133F0E0(uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n17{}, n19{}, n20{}, n18{}, n22{};
    uint32_t nd{}, n7{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x12{}, x11{}, x15{}, x13{}, x9{}, x7{}, x10{}, x14{}, x8{};
    tick(8);
    n1 = get_main_cameraman();
    n2 = slot::get_cur_camera_target(n1, xd, nd, 0x133f118u);
    slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133f124u);
    tick(8);
    iosInitKPrintfContext(fr, 0, 0, -2.5e+02f, -2e+02f, 1.0f, 1.0f, 1.0f, 1.0f);
    if ((uint32_t)(g::i32_014653f8 - 1) < 2u)
    {
        n3 = g::i32_0146595c;
        if (n3 != -1)
        {
            tick(8);
            n4 = gcGetStageData(n3);
            if (n4 != 0)
            {
                tick(8);
                n5 = gcGetStageData(g::i32_0146595c);
                n6 = at<int32_t>(n5);
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467520, 0x1467a80ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f1d0u);
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 0.25f, 0.75f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467528, sx64(n6), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f208u);
                goto L_133f288;
            }
        }
    }
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    slot::kprintfContext(fr, g::a_01467520, 0x1467a38ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f24cu);
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 0.25f, 0.75f, 1.0f, 1.0f);
    slot::kprintfContext(fr, g::a_01467528, 0x1467a38ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f288u);
L_133f288:;
    if (n2 != 0)
    {
        at<float>(fr + 128) = 0.0f;
        at<float>(fr + 132) = 0.0f;
        tick(8);
        iosInitKPrintfContext(fr + 64, 0, 1, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f);
        n7 = g::i32_014653f8;
        if (n7 >= 7u)
            trap(0x133f648u);
        else
        {
            switch (n7)
            {
            case 0:
            {
                slot::GetCharacterClass(n2, xd, nd, 0x133f2f8u);
                goto L_133f64c;
            }
            case 1:
            {
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.024999999f, 0.39f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 1, g::f32_014657b8, fr, xd, nd, 0x133f354u);
                goto L_133f64c;
            }
            case 2:
            {
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.024999999f, 0.39f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 0, g::f32_014657b8, fr, xd, nd, 0x133f3b4u);
                goto L_133f64c;
            }
            case 3:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x1 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                gamecore_sub_01341AF8(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x1, fr);
                at<float>(fr + 128) = 69.119995f;
                at<float>(fr + 132) = 13.44f;
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 10, g::f32_014657b8, fr, xd, nd, 0x133f49cu);
                goto L_133f64c;
            }
            case 4:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.59999996f, 0.049999997f);
                tick(8);
                x2 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                DEBUG_disp_object_info(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x2, fr);
                goto L_133f64c;
            }
            case 5:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.056999996f, 0.049999997f);
                tick(8);
                x3 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                DEBUG_disp_object_info(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x3, fr);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x4 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                gamecore_sub_01341AF8(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x4, fr);
                goto L_133f64c;
            }
            case 6:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x5 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                x6 = DEBUG_disp_collision_name(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x5, fr);
                at<float>(fr + 132) = x6;
                goto L_133f64c;
            }
            default: __builtin_unreachable();
            }
        }
    }
L_133f64c:;
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 0.0f, 1.0f, 0.29999998f, 1.0f);
    slot::kprintfContext(fr, g::a_01467678, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f688u);
    n8 = slot::dyn(linkjal<0x133f68cu>(), g::a_01467a88, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f694u);
    if (n8 != 0)
        n9 = 1;
    else
    {
        n10 = slot::dyn(linkjal<0x133f6a0u>(), g::a_01467a90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6a8u);
        if (n10 != 0)
            n9 = 1;
        else
        {
            n11 = slot::dyn(linkjal<0x133f6b4u>(), g::a_01467a98, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6bcu);
            if (n11 != 0)
                n9 = 1;
            else
            {
                n12 = slot::dyn(linkjal<0x133f6c8u>(), g::a_01467aa0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6d0u);
                n9 = n12 != 0 ? 1 : 0;
            }
        }
    }
    if (n9 != 0)
    {
        if ((g::i32_0118d680 & 1) == 0)
            goto L_133f794;
        if ((g::i32_0118d688 & 2) != 0)
        {
            if (3 == 0)
                trap(0x133f710u);
            at<int32_t>(g::a_01465590) = (at<int32_t>(g::a_01465590) + 1) % 3;
            n13 = slot::isysGroupForFirst(g::a_01465908, 0, 3, g::a_01465590, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133f73cu);
            if (n13 == 0)
                n14 = 0;
            else
            {
                n14 = at<int32_t>(n13);
                for (;;)
                {
                    tick(32);
                    p1 = slot::GetCharacterClass(n14, xd, nd, 0x133f758u);
                    at<int8_t>(p1 + 692) = g::u8_01465590;
                    n15 = slot::isysGroupForNext(n13, xd, nd, 0x133f76cu);
                    if (n15 == 0)
                        break;
                    n14 = at<int32_t>(n15);
                    n13 = n15;
                }
            }
            if (n14 != 0)
            {
                slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133f788u);
                goto L_133f794;
            }
        }
    }
L_133f794:;
    if ((at<int32_t>(g::a_0118d680) & 2) != 0)
    {
        tick(8);
        n16 = gamecore_sub_0133EDA8(fr, xd);
        if ((g::i32_0118d688 & 1) != 0 && n16 != 0)
        {
            tick(8);
            gamecore_sub_0133EF68(n2, n16, fr);
        }
    }
    slot::iosDlPopLayer(sx64(n16), sx64(n17), sx64(n18), sx64(n19), sx64(n20), sx64(n21), sx64(n22), x7, x8, x9, x10, x11, x12, x13, x14, fr, x15, nd, 0x133f7d8u);
    return x15;
}

// DebugSetHorsePositionWithTargetOfs (0x133f800)
int32_t DebugSetHorsePositionWithTargetOfs(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133f828u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    const float x1 = at<float>(p2 + 4);
    const float x2 = at<float>(p2 + 8);
    const float x3 = at<float>(p2 + 12);
    const float x4 = at<float>(n2 + 4);
    const float x5 = at<float>(n2 + 8);
    at<float>(fr) = vuadd(fin(at<float>(p2)), fin(at<float>(n2)));
    at<float>(fr + 4) = vuadd(fin(x1), fin(x4));
    at<float>(fr + 8) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    float x6{};
    int32_t n3 = slot::isysGroupForFirst(g::a_01465904, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x6, nd, 0x133f850u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    int32_t n4{}, n5{};
    if (n3 == 0)
    {
        n4 = 0;
        n5 = 1966080;
    }
    else
    {
        n4 = at<int32_t>(n3);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(3, w2);
            float x7{};
            slot::ForceUnparentLayoutObj(n4, fr, x7, nd, 0x133f878u);
            tick(8);
            CallLayoutObjDebugResetFunc(n4, x7, fr);
            tick(8);
            ResetCharacterObj(n4, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            const uint32_t p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x133f890u);
            if (p3 != 0)
            {
                at<q128>(at<int32_t>(p3 + 308)) = at<q128>(fr);
                q128 q1 = at<q128>(fr);
                at<q128>(p3 + 64) = q1;
                q128 q2 = at<q128>(g::a_001e0f90);
                at<q128>(p3 + 48) = q2;
                vu.hset(2, q1.hi);
                vu.hset(3, q2.hi);
                const int32_t n6 = slot::GetCharacterClass(n4, xd, nd, 0x133f8bcu);
                uint64_t w3{};
                if (n6 == 0)
                {
                    slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x133f910u);
                    slot::GetClothDynamics(n4, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x133f934u);
                    w3 = vu.hget(3);
                    slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x133f93cu);
                }
                else
                {
                    tick(8);
                    UpdateCharacterClassGeometry(n6, fr);
                    slot::charrootdyn_getRegularColFinderPosition(n6 + 1216, n6, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x133f8ecu);
                    tick(8);
                    UpdateCharacterClassPastGeometry(n6, fr);
                    tick(8);
                    SetCharacterObjDemoCutFinishFlag(n4, 1);
                    w3 = q2.hi;
                }
                vu.hset(3, w3);
                tick(8);
                SetLayoutClassRootQuaternion(p3, g::a_001e0f40, fr);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
            }
            n5 = slot::isysGroupForNext(n3, x6, nd, 0x133f954u);
            if (n5 == 0)
                break;
            n4 = at<int32_t>(n5);
            n3 = n5;
        }
    }
    if (n4 == 0)
    {
        r_f0 = x6;
        return n5;
    }
    n5 = slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x6, nd, 0x133f970u);
    r_f0 = x6;
    return n5;
}

// gamecore_sub_0133F998 (0x133f998)
void gamecore_sub_0133F998(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(15));
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    float x4 = vu.get(41);
    float x5 = vu.get(42);
    float x6 = vu.get(43);
    float x7 = vu.get(99);
    float x8 = vu.get(104);
    float x9 = vu.get(115);
    const uint32_t fr = sp - 736;
    at<int32_t>(fr + 596) = fr + 384;
    for (;;)
    {
        tick(32);
        const float x10 = fin(x9);
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        tick(8);
        const int32_t n1 = get_main_cameraman();
        uint64_t w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{};
        float x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, xd{};
        uint32_t nd{};
        if (n1 == 0 || g::i32_01465598 == 0)
        {
            w10 = w1;
            w11 = w2;
            w12 = w3;
            w13 = w4;
            w14 = w5;
            w15 = w6;
            w16 = w7;
            w17 = w8;
            w18 = w9;
            x11 = x1;
            x12 = x2;
            x13 = x3;
            x14 = x4;
            x15 = x5;
            x16 = x6;
            x17 = x7;
            x18 = x8;
            x19 = x9;
        }
        else
        {
            const int32_t n2 = slot::get_main_cameraman_camera_obj(fr, xd, nd, 0x133fa18u);
            const uint32_t p1 = slot::get_camera_obj_layout_class(n2, xd, nd, 0x133fa20u);
            const int32_t n3 = slot::get_cur_camera_target(n1, xd, nd, 0x133fa2cu);
            if (n3 == 0)
            {
                w10 = w1;
                w11 = w2;
                w12 = w3;
                w13 = w4;
                w14 = w5;
                w15 = w6;
                w16 = w7;
                w17 = w8;
                w18 = w9;
                x11 = x1;
                x12 = x2;
                x13 = x3;
                x14 = x4;
                x15 = x5;
                x16 = x6;
                x17 = x7;
                x18 = x8;
                x19 = x9;
            }
            else
            {
                const uint32_t p2 = at<int32_t>(p1 + 344);
                const uint32_t p3 = at<int32_t>(p1 + 360);
                const float x20 = fin(at<float>(p2));
                const float x21 = fin(at<float>(p2 + 4));
                const float x22 = fin(at<float>(p2 + 8));
                const float x23 = fin(at<float>(p2 + 12));
                const float x24 = fin(at<float>(p2 + 16));
                const float x25 = fin(at<float>(p2 + 20));
                const float x26 = fin(at<float>(p2 + 24));
                const float x27 = fin(at<float>(p2 + 28));
                const float x28 = fin(at<float>(p2 + 32));
                const float x29 = fin(at<float>(p2 + 36));
                const float x30 = fin(at<float>(p2 + 40));
                const float x31 = fin(at<float>(p2 + 44));
                const float x32 = fin(at<float>(p2 + 48));
                const float x33 = fin(at<float>(p2 + 52));
                const float x34 = fin(at<float>(p2 + 56));
                const float x35 = fin(at<float>(p2 + 60));
                const float x36 = fin(at<float>(p3));
                const float x37 = fin(at<float>(p3 + 4));
                const float x38 = fin(at<float>(p3 + 8));
                const float x39 = fin(at<float>(p3 + 12));
                const float x40 = fin(at<float>(p3 + 16));
                const float x41 = fin(at<float>(p3 + 20));
                const float x42 = fin(at<float>(p3 + 24));
                const float x43 = fin(at<float>(p3 + 28));
                const float x44 = fin(at<float>(p3 + 32));
                const float x45 = fin(at<float>(p3 + 36));
                const float x46 = fin(at<float>(p3 + 40));
                const float x47 = fin(at<float>(p3 + 44));
                const float x48 = fin(at<float>(p3 + 48));
                const float x49 = fin(at<float>(p3 + 52));
                const float x50 = fin(at<float>(p3 + 56));
                const float x51 = fin(at<float>(p3 + 60));
                const uint32_t p4 = fr;
                at<float>(p4) = vuadd(vuadd(vuadd(vumul(x20, x36), vumul(x24, x37)), vumul(x28, x38)), vumul(x32, x39));
                at<float>(p4 + 4) = vuadd(vuadd(vuadd(vumul(x21, x36), vumul(x25, x37)), vumul(x29, x38)), vumul(x33, x39));
                at<float>(p4 + 8) = vuadd(vuadd(vuadd(vumul(x22, x36), vumul(x26, x37)), vumul(x30, x38)), vumul(x34, x39));
                at<float>(p4 + 12) = vuadd(vuadd(vuadd(vumul(x23, x36), vumul(x27, x37)), vumul(x31, x38)), vumul(x35, x39));
                at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x20, x40), vumul(x24, x41)), vumul(x28, x42)), vumul(x32, x43));
                at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x21, x40), vumul(x25, x41)), vumul(x29, x42)), vumul(x33, x43));
                at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x22, x40), vumul(x26, x41)), vumul(x30, x42)), vumul(x34, x43));
                at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x23, x40), vumul(x27, x41)), vumul(x31, x42)), vumul(x35, x43));
                at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x20, x44), vumul(x24, x45)), vumul(x28, x46)), vumul(x32, x47));
                at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x21, x44), vumul(x25, x45)), vumul(x29, x46)), vumul(x33, x47));
                at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x22, x44), vumul(x26, x45)), vumul(x30, x46)), vumul(x34, x47));
                at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x23, x44), vumul(x27, x45)), vumul(x31, x46)), vumul(x35, x47));
                at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x20, x48), vumul(x24, x49)), vumul(x28, x50)), vumul(x32, x51));
                at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x21, x48), vumul(x25, x49)), vumul(x29, x50)), vumul(x33, x51));
                at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x22, x48), vumul(x26, x49)), vumul(x30, x50)), vumul(x34, x51));
                at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x23, x48), vumul(x27, x49)), vumul(x31, x50)), vumul(x35, x51));
                const uint32_t p5 = at<int32_t>(p1 + 344);
                const float x52 = fin(g::f32_001e0fc0);
                const float x53 = fin(g::f32_001e0fc4);
                const float x54 = fin(g::f32_001e0fc8);
                const float x55 = fin(g::f32_001e0fcc);
                const float x56 = at<float>(p5 + 4);
                const float x57 = at<float>(p5 + 8);
                const float x58 = at<float>(p5 + 12);
                const float x59 = at<float>(p5 + 20);
                const float x60 = at<float>(p5 + 24);
                const float x61 = at<float>(p5 + 28);
                const float x62 = at<float>(p5 + 36);
                const float x63 = at<float>(p5 + 40);
                const float x64 = at<float>(p5 + 44);
                const float x65 = at<float>(p5 + 52);
                const float x66 = at<float>(p5 + 56);
                const float x67 = at<float>(p5 + 60);
                at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x52), vumul(fin(at<float>(p5 + 16)), x53)), vumul(fin(at<float>(p5 + 32)), x54)), vumul(fin(at<float>(p5 + 48)), x55));
                at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
                at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
                at<float>(fr + 204) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
                const uint32_t p6 = at<int32_t>(p1 + 344);
                const float x68 = fin(g::f32_001e0fb0);
                const float x69 = fin(g::f32_001e0fb4);
                const float x70 = fin(g::f32_001e0fb8);
                const float x71 = fin(g::f32_001e0fbc);
                const float x72 = at<float>(p6 + 4);
                const float x73 = at<float>(p6 + 8);
                const float x74 = at<float>(p6 + 12);
                const float x75 = at<float>(p6 + 20);
                const float x76 = at<float>(p6 + 24);
                const float x77 = at<float>(p6 + 28);
                const float x78 = at<float>(p6 + 36);
                const float x79 = at<float>(p6 + 40);
                const float x80 = at<float>(p6 + 44);
                const float x81 = at<float>(p6 + 52);
                const float x82 = at<float>(p6 + 56);
                const float x83 = at<float>(p6 + 60);
                at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x68), vumul(fin(at<float>(p6 + 16)), x69)), vumul(fin(at<float>(p6 + 32)), x70)), vumul(fin(at<float>(p6 + 48)), x71));
                at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
                at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
                at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
                vu.set(31, x1);
                slot::GetQuaternionByAxisDirZY(fr + 224, fr + 192, fr + 208, fr, xd, nd, 0x133fb3cu);
                const uint32_t p7 = at<int32_t>(p1 + 360);
                const float x84 = vusub(0.0f, 1.0f);
                const float x85 = vumul(fin(at<float>(p7 + 48)), x84);
                const float x86 = vumul(fin(at<float>(p7 + 52)), x84);
                const float x87 = vumul(fin(at<float>(p7 + 56)), x84);
                float x88 = vusub(x10, x10);
                q128 q1 = at<q128>(p7);
                q128 q2 = at<q128>(p7 + 16);
                q128 q3 = at<q128>(p7 + 32);
                const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                const uint64_t w20 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                const uint64_t w21 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
                const uint64_t w22 = q1.lo >> 32 | q2.lo >> 32 << 32;
                const uint64_t w23 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
                uint64_t w24 = (uint64_t)(uint32_t)q3.lo | w19 << 32;
                const uint64_t w25 = q3.lo >> 32 | w19 >> 32 << 32;
                const uint64_t w26 = (uint64_t)(uint32_t)q3.hi | w20 << 32;
                const uint64_t w27 = q3.hi >> 32 | w20 >> 32 << 32;
                const float x89 = asfloat((uint32_t)w21);
                const float x90 = asfloat((uint32_t)(w21 >> 32));
                const float x91 = asfloat((uint32_t)w24);
                const float x92 = asfloat((uint32_t)(w24 >> 32));
                const float x93 = asfloat((uint32_t)w22);
                const float x94 = asfloat((uint32_t)(w22 >> 32));
                const float x95 = asfloat((uint32_t)w25);
                const float x96 = asfloat((uint32_t)(w25 >> 32));
                const float x97 = asfloat((uint32_t)w23);
                const float x98 = asfloat((uint32_t)(w23 >> 32));
                const float x99 = asfloat((uint32_t)w26);
                const float x100 = asfloat((uint32_t)(w26 >> 32));
                const float x101 = vuadd(vuadd(vuadd(vumul(fin(x92), x85), vumul(fin(x96), x86)), vumul(fin(x100), x87)), vumul(1.0f, x88));
                at<float>(fr + 288) = x89;
                at<float>(fr + 292) = x90;
                at<float>(fr + 296) = x91;
                at<float>(fr + 300) = x92;
                at<float>(fr + 304) = x93;
                at<float>(fr + 308) = x94;
                at<float>(fr + 312) = x95;
                at<float>(fr + 316) = x96;
                at<float>(fr + 320) = x97;
                at<float>(fr + 324) = x98;
                at<float>(fr + 328) = x99;
                at<float>(fr + 332) = x100;
                at<float>(fr + 336) = vuadd(vuadd(vuadd(vumul(fin(x89), x85), vumul(fin(x93), x86)), vumul(fin(x97), x87)), vumul(0.0f, x88));
                at<float>(fr + 340) = vuadd(vuadd(vuadd(vumul(fin(x90), x85), vumul(fin(x94), x86)), vumul(fin(x98), x87)), vumul(0.0f, x88));
                at<float>(fr + 344) = vuadd(vuadd(vuadd(vumul(fin(x91), x85), vumul(fin(x95), x86)), vumul(fin(x99), x87)), vumul(0.0f, x88));
                at<float>(fr + 348) = vuadd(vusub(x101, x101), 1.0f);
                const float x102 = fin(g::f32_001e0fc0);
                const float x103 = fin(g::f32_001e0fc4);
                const float x104 = fin(g::f32_001e0fc8);
                const float x105 = fin(g::f32_001e0fcc);
                const float x106 = at<float>(fr + 292);
                const float x107 = at<float>(fr + 296);
                const float x108 = at<float>(fr + 300);
                const float x109 = at<float>(fr + 308);
                const float x110 = at<float>(fr + 312);
                const float x111 = at<float>(fr + 316);
                const float x112 = at<float>(fr + 324);
                const float x113 = at<float>(fr + 328);
                const float x114 = at<float>(fr + 332);
                const float x115 = at<float>(fr + 340);
                const float x116 = at<float>(fr + 344);
                const float x117 = at<float>(fr + 348);
                at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 288)), x102), vumul(fin(at<float>(fr + 304)), x103)), vumul(fin(at<float>(fr + 320)), x104)), vumul(fin(at<float>(fr + 336)), x105));
                at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(fin(x106), x102), vumul(fin(x109), x103)), vumul(fin(x112), x104)), vumul(fin(x115), x105));
                at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(fin(x107), x102), vumul(fin(x110), x103)), vumul(fin(x113), x104)), vumul(fin(x116), x105));
                at<float>(fr + 252) = vuadd(vuadd(vuadd(vumul(fin(x108), x102), vumul(fin(x111), x103)), vumul(fin(x114), x104)), vumul(fin(x117), x105));
                const float x118 = fin(g::f32_001e0fb0);
                const float x119 = fin(g::f32_001e0fb4);
                const float x120 = fin(g::f32_001e0fb8);
                const float x121 = fin(g::f32_001e0fbc);
                const float x122 = at<float>(fr + 292);
                const float x123 = at<float>(fr + 296);
                const float x124 = at<float>(fr + 300);
                const float x125 = at<float>(fr + 308);
                const float x126 = at<float>(fr + 312);
                const float x127 = at<float>(fr + 316);
                const float x128 = at<float>(fr + 324);
                const float x129 = at<float>(fr + 328);
                const float x130 = at<float>(fr + 332);
                const float x131 = at<float>(fr + 340);
                const float x132 = at<float>(fr + 344);
                const float x133 = at<float>(fr + 348);
                at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 288)), x118), vumul(fin(at<float>(fr + 304)), x119)), vumul(fin(at<float>(fr + 320)), x120)), vumul(fin(at<float>(fr + 336)), x121));
                at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x122), x118), vumul(fin(x125), x119)), vumul(fin(x128), x120)), vumul(fin(x131), x121));
                at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x123), x118), vumul(fin(x126), x119)), vumul(fin(x129), x120)), vumul(fin(x132), x121));
                at<float>(fr + 268) = vuadd(vuadd(vuadd(vumul(fin(x124), x118), vumul(fin(x127), x119)), vumul(fin(x130), x120)), vumul(fin(x133), x121));
                vu.hset(8, w24);
                vu.hset(9, w25);
                vu.hset(10, w26);
                vu.hset(11, w27);
                vu.hset(12, w22);
                vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
                vu.hset(14, w25);
                vu.hset(15, w27);
                slot::GetQuaternionByAxisDirZY(fr + 272, fr + 240, fr + 256, fr, xd, nd, 0x133fc44u);
                int32_t n4 = 0;
                uint32_t p8 = fr + 64;
                float x136{}, x137{};
                q128 q4{}, q5{};
                uint64_t w31{}, w33{}, w34{}, w35{}, w36{};
                for (;;)
                {
                    tick(32);
                    at<q128>(fr + 448) = at<q128>(fr + 272);
                    const float x134 = fdiv((float)n4 + 1.0f, 3.0f);
                    const uint32_t p9 = fr + 224;
                    const uint32_t p10 = fr + 448;
                    const float x135 = vumul(fin(at<float>(p9 + 4)), fin(at<float>(p10 + 4)));
                    x136 = vumul(fin(at<float>(p9 + 8)), fin(at<float>(p10 + 8)));
                    x137 = vumul(fin(at<float>(p9 + 12)), fin(at<float>(p10 + 12)));
                    at<float>(fr + 592) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), fin(at<float>(p10))), x135), x136), x137)) | 0));
                    if (at<int32_t>(fr + 592) < 0)
                    {
                        const uint32_t p11 = fr + 448;
                        const float x138 = at<float>(p11 + 4);
                        const float x139 = at<float>(p11 + 8);
                        const float x140 = at<float>(p11 + 12);
                        const float x141 = fin(asfloat((uint32_t)-1082130432));
                        const uint32_t p12 = fr + 448;
                        at<float>(p12) = vumul(fin(at<float>(p11)), x141);
                        at<float>(p12 + 4) = vumul(fin(x138), x141);
                        at<float>(p12 + 8) = vumul(fin(x139), x141);
                        at<float>(p12 + 12) = vumul(fin(x140), x141);
                    }
                    const uint32_t p13 = fr + 224;
                    const float x142 = at<float>(p13 + 4);
                    const float x143 = at<float>(p13 + 8);
                    const uint32_t p14 = fr + 448;
                    const float x144 = at<float>(p14 + 4);
                    const float x145 = at<float>(p14 + 8);
                    const float x146 = vusub(1.0f, x134);
                    x13 = vuadd(vumul(fin(at<float>(p13 + 12)), x134), vumul(fin(at<float>(p14 + 12)), x146));
                    const uint32_t p15 = fr + 352;
                    at<float>(p15) = vuadd(vumul(fin(at<float>(p13)), x134), vumul(fin(at<float>(p14)), x146));
                    at<float>(p15 + 4) = vuadd(vumul(fin(x142), x134), vumul(fin(x144), x146));
                    at<float>(p15 + 8) = vuadd(vumul(fin(x143), x134), vumul(fin(x145), x146));
                    at<float>(p15 + 12) = x13;
                    const uint32_t p16 = fr + 352;
                    const float x147 = fin(at<float>(p16));
                    const float x148 = fin(at<float>(p16 + 4));
                    const float x149 = fin(at<float>(p16 + 8));
                    const float x150 = fin(at<float>(p16 + 12));
                    const float x151 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x147, x147), vumul(x148, x148)), vumul(x149, x149)), vumul(x150, x150)));
                    const uint32_t p17 = fr + 352;
                    at<float>(p17) = vumul(x147, x151);
                    at<float>(p17 + 4) = vumul(x148, x151);
                    at<float>(p17 + 8) = vumul(x149, x151);
                    at<float>(p17 + 12) = vumul(x150, x151);
                    const uint32_t p18 = fr + 352;
                    const float x152 = fin(at<float>(p18));
                    const float x153 = fin(at<float>(p18 + 4));
                    const float x154 = fin(at<float>(p18 + 8));
                    const float x155 = fin(at<float>(p18 + 12));
                    const float x156 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x152, x152), vumul(x153, x153)), vumul(x154, x154)), vumul(x155, x155)));
                    const uint32_t p19 = fr + 352;
                    at<float>(p19) = vumul(x152, x156);
                    at<float>(p19 + 4) = vumul(x153, x156);
                    at<float>(p19 + 8) = vumul(x154, x156);
                    at<float>(p19 + 12) = vumul(x155, x156);
                    const uint32_t p20 = at<int32_t>(p1 + 344);
                    const float x157 = at<float>(p20 + 52);
                    const float x158 = at<float>(p20 + 56);
                    const float x159 = at<float>(p20 + 60);
                    const uint32_t p21 = fr + 336;
                    const float x160 = at<float>(p21 + 4);
                    const float x161 = at<float>(p21 + 8);
                    const float x162 = vusub(1.0f, x134);
                    const uint32_t p22 = fr + 368;
                    at<float>(p22) = vuadd(vumul(fin(at<float>(p20 + 48)), x134), vumul(fin(at<float>(p21)), x162));
                    at<float>(p22 + 4) = vuadd(vumul(fin(x157), x134), vumul(fin(x160), x162));
                    at<float>(p22 + 8) = vuadd(vumul(fin(x158), x134), vumul(fin(x161), x162));
                    at<float>(p22 + 12) = x159;
                    const uint32_t p23 = at<int32_t>(fr + 596);
                    const float x163 = vuadd(0.0f, 1.0f);
                    const float x164 = vuadd(0.0f, 1.0f);
                    const float x165 = vuadd(0.0f, 1.0f);
                    const uint32_t p24 = fr + 352;
                    const float x166 = fin(at<float>(p24 + 12));
                    const float x167 = vumul(fin(at<float>(p24 + 4)), x165);
                    const float x168 = vumul(fin(at<float>(p24 + 8)), x163);
                    const float x169 = vumul(fin(at<float>(p24)), x164);
                    const float x170 = vuadd(x167, vumul(0.0f, 0.0f));
                    const float x171 = vuadd(x168, vumul(0.0f, 0.0f));
                    const float x172 = vuadd(x169, vumul(0.0f, 0.0f));
                    const float x173 = vuadd(x167, vumul(x170, x163));
                    const float x174 = vuadd(x168, vumul(x171, x164));
                    const float x175 = vuadd(x169, vumul(x172, x165));
                    const float x176 = vumul(x170, x173);
                    const float x177 = vumul(x171, x174);
                    const float x178 = vumul(x172, x175);
                    const float x179 = vumul(x171, x175);
                    const float x180 = vumul(x172, x173);
                    const float x181 = vumul(x170, x174);
                    at<float>(p23) = vusub(x163, vuadd(vumul(x177, x165), vumul(x176, x163)));
                    at<float>(p23 + 4) = vusub(x180, vumul(x174, x166));
                    at<float>(p23 + 8) = vuadd(vumul(vuadd(x179, vumul(x173, x166)), x164), vumul(0.0f, 0.0f));
                    at<float>(p23 + 12) = 0.0f;
                    at<float>(p23 + 16) = vuadd(vumul(vuadd(x180, vumul(x174, x166)), x165), vumul(0.0f, 0.0f));
                    at<float>(p23 + 20) = vusub(x164, vuadd(vumul(x178, x163), vumul(x177, x164)));
                    at<float>(p23 + 24) = vusub(x181, vumul(x175, x166));
                    at<float>(p23 + 28) = 0.0f;
                    at<float>(p23 + 32) = vusub(x179, vumul(x173, x166));
                    at<float>(p23 + 36) = vuadd(vumul(vuadd(x181, vumul(x175, x166)), x163), vumul(0.0f, 0.0f));
                    at<float>(p23 + 40) = vusub(x165, vuadd(vumul(x176, x164), vumul(x178, x165)));
                    at<float>(p23 + 44) = 0.0f;
                    const uint32_t p25 = fr + 368;
                    const float x182 = at<float>(p25 + 4);
                    const float x183 = at<float>(p25 + 8);
                    at<float>(p23 + 48) = at<float>(p25);
                    at<float>(p23 + 52) = x182;
                    at<float>(p23 + 56) = x183;
                    at<float>(p23 + 60) = 1.0f;
                    at<int32_t>(fr + 596) = fr + 384;
                    const float x184 = vusub(0.0f, 1.0f);
                    const float x185 = vumul(fin(at<float>(fr + 384 + 48)), x184);
                    const float x186 = vumul(fin(at<float>(fr + 384 + 52)), x184);
                    const float x187 = vumul(fin(at<float>(fr + 384 + 56)), x184);
                    x88 = vusub(x88, x88);
                    q4 = at<q128>(fr + 384);
                    q5 = at<q128>(fr + 384 + 16);
                    q128 q6 = at<q128>(fr + 384 + 32);
                    const uint64_t w28 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                    const uint64_t w29 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                    const uint64_t w30 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
                    w31 = q4.lo >> 32 | q5.lo >> 32 << 32;
                    const uint64_t w32 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
                    w33 = (uint64_t)(uint32_t)q6.lo | w28 << 32;
                    w34 = q6.lo >> 32 | w28 >> 32 << 32;
                    w35 = (uint64_t)(uint32_t)q6.hi | w29 << 32;
                    w36 = q6.hi >> 32 | w29 >> 32 << 32;
                    const float x188 = asfloat((uint32_t)w30);
                    const float x189 = asfloat((uint32_t)(w30 >> 32));
                    const float x190 = asfloat((uint32_t)w33);
                    const float x191 = asfloat((uint32_t)(w33 >> 32));
                    const float x192 = asfloat((uint32_t)w31);
                    const float x193 = asfloat((uint32_t)(w31 >> 32));
                    const float x194 = asfloat((uint32_t)w34);
                    const float x195 = asfloat((uint32_t)(w34 >> 32));
                    const float x196 = asfloat((uint32_t)w32);
                    const float x197 = asfloat((uint32_t)(w32 >> 32));
                    const float x198 = asfloat((uint32_t)w35);
                    const float x199 = asfloat((uint32_t)(w35 >> 32));
                    const float x200 = vuadd(vuadd(vuadd(vumul(fin(x191), x185), vumul(fin(x195), x186)), vumul(fin(x199), x187)), vumul(1.0f, x88));
                    const uint32_t p26 = fr + 384;
                    at<float>(p26) = x188;
                    at<float>(p26 + 4) = x189;
                    at<float>(p26 + 8) = x190;
                    at<float>(p26 + 12) = x191;
                    at<float>(fr + 384 + 16) = x192;
                    at<float>(fr + 384 + 20) = x193;
                    at<float>(fr + 384 + 24) = x194;
                    at<float>(fr + 384 + 28) = x195;
                    at<float>(fr + 384 + 32) = x196;
                    at<float>(fr + 384 + 36) = x197;
                    at<float>(fr + 384 + 40) = x198;
                    at<float>(fr + 384 + 44) = x199;
                    at<float>(fr + 384 + 48) = vuadd(vuadd(vuadd(vumul(fin(x188), x185), vumul(fin(x192), x186)), vumul(fin(x196), x187)), vumul(0.0f, x88));
                    at<float>(fr + 384 + 52) = vuadd(vuadd(vuadd(vumul(fin(x189), x185), vumul(fin(x193), x186)), vumul(fin(x197), x187)), vumul(0.0f, x88));
                    at<float>(fr + 384 + 56) = vuadd(vuadd(vuadd(vumul(fin(x190), x185), vumul(fin(x194), x186)), vumul(fin(x198), x187)), vumul(0.0f, x88));
                    at<float>(fr + 384 + 60) = vuadd(vusub(x200, x200), 1.0f);
                    const uint32_t p27 = at<int32_t>(p1 + 344);
                    const float x201 = fin(at<float>(p27));
                    const float x202 = fin(at<float>(p27 + 4));
                    const float x203 = fin(at<float>(p27 + 8));
                    const float x204 = fin(at<float>(p27 + 12));
                    const float x205 = fin(at<float>(p27 + 16));
                    const float x206 = fin(at<float>(p27 + 20));
                    const float x207 = fin(at<float>(p27 + 24));
                    const float x208 = fin(at<float>(p27 + 28));
                    const float x209 = fin(at<float>(p27 + 32));
                    const float x210 = fin(at<float>(p27 + 36));
                    const float x211 = fin(at<float>(p27 + 40));
                    const float x212 = fin(at<float>(p27 + 44));
                    const float x213 = fin(at<float>(p27 + 48));
                    const float x214 = fin(at<float>(p27 + 52));
                    const float x215 = fin(at<float>(p27 + 56));
                    const float x216 = fin(at<float>(p27 + 60));
                    const uint32_t p28 = fr + 384;
                    const float x217 = fin(at<float>(p28));
                    const float x218 = fin(at<float>(p28 + 4));
                    const float x219 = fin(at<float>(p28 + 8));
                    const float x220 = fin(at<float>(p28 + 12));
                    const float x221 = fin(at<float>(fr + 384 + 16));
                    const float x222 = fin(at<float>(fr + 384 + 20));
                    const float x223 = fin(at<float>(fr + 384 + 24));
                    const float x224 = fin(at<float>(fr + 384 + 28));
                    const float x225 = fin(at<float>(fr + 384 + 32));
                    const float x226 = fin(at<float>(fr + 384 + 36));
                    const float x227 = fin(at<float>(fr + 384 + 40));
                    const float x228 = fin(at<float>(fr + 384 + 44));
                    const float x229 = fin(at<float>(fr + 384 + 48));
                    const float x230 = fin(at<float>(fr + 384 + 52));
                    const float x231 = fin(at<float>(fr + 384 + 56));
                    const float x232 = fin(at<float>(fr + 384 + 60));
                    at<float>(p8) = vuadd(vuadd(vuadd(vumul(x201, x217), vumul(x205, x218)), vumul(x209, x219)), vumul(x213, x220));
                    at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(x202, x217), vumul(x206, x218)), vumul(x210, x219)), vumul(x214, x220));
                    at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(x203, x217), vumul(x207, x218)), vumul(x211, x219)), vumul(x215, x220));
                    at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(x204, x217), vumul(x208, x218)), vumul(x212, x219)), vumul(x216, x220));
                    at<float>(p8 + 16) = vuadd(vuadd(vuadd(vumul(x201, x221), vumul(x205, x222)), vumul(x209, x223)), vumul(x213, x224));
                    at<float>(p8 + 20) = vuadd(vuadd(vuadd(vumul(x202, x221), vumul(x206, x222)), vumul(x210, x223)), vumul(x214, x224));
                    at<float>(p8 + 24) = vuadd(vuadd(vuadd(vumul(x203, x221), vumul(x207, x222)), vumul(x211, x223)), vumul(x215, x224));
                    at<float>(p8 + 28) = vuadd(vuadd(vuadd(vumul(x204, x221), vumul(x208, x222)), vumul(x212, x223)), vumul(x216, x224));
                    at<float>(p8 + 32) = vuadd(vuadd(vuadd(vumul(x201, x225), vumul(x205, x226)), vumul(x209, x227)), vumul(x213, x228));
                    at<float>(p8 + 36) = vuadd(vuadd(vuadd(vumul(x202, x225), vumul(x206, x226)), vumul(x210, x227)), vumul(x214, x228));
                    at<float>(p8 + 40) = vuadd(vuadd(vuadd(vumul(x203, x225), vumul(x207, x226)), vumul(x211, x227)), vumul(x215, x228));
                    at<float>(p8 + 44) = vuadd(vuadd(vuadd(vumul(x204, x225), vumul(x208, x226)), vumul(x212, x227)), vumul(x216, x228));
                    at<float>(p8 + 48) = vuadd(vuadd(vuadd(vumul(x201, x229), vumul(x205, x230)), vumul(x209, x231)), vumul(x213, x232));
                    at<float>(p8 + 52) = vuadd(vuadd(vuadd(vumul(x202, x229), vumul(x206, x230)), vumul(x210, x231)), vumul(x214, x232));
                    at<float>(p8 + 56) = vuadd(vuadd(vuadd(vumul(x203, x229), vumul(x207, x230)), vumul(x211, x231)), vumul(x215, x232));
                    at<float>(p8 + 60) = vuadd(vuadd(vuadd(vumul(x204, x229), vumul(x208, x230)), vumul(x212, x231)), vumul(x216, x232));
                    if (n4 + 1 >= 2)
                        break;
                    n4 += 1;
                    w24 = w33;
                    p8 += 64;
                }
                vu.hset(2, (uint64_t)(uint32_t)asint(x136) | sx64(asint(x137)) << 32);
                vu.hset(8, w33);
                vu.hset(9, w34);
                vu.hset(10, w35);
                vu.hset(11, w36);
                vu.hset(12, w31);
                vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
                vu.hset(14, w34);
                vu.hset(15, w36);
                const uint32_t p29 = slot::GetLayoutClass(n3, fr, xd, nd, 0x133fef8u);
                const int32_t n5 = g::i32_0146559c;
                q128 q7 = at<q128>(at<int32_t>(p29 + 308));
                at<q128>(fr + 448) = q7;
                const float x233 = fdiv(1.0f, (float)n5);
                const float x234 = at<float>(fr + 448);
                const float x235 = at<float>(fr + 452);
                at<float>(fr + 456) = (float)(toint(fin(at<float>(fr + 456)) * x233) * n5);
                at<float>(fr + 448) = (float)(toint(fin(x234) * x233) * n5);
                at<float>(fr + 452) = (float)(toint(fin(x235) * x233) * n5);
                vu.hset(2, q7.hi);
                slot::glEnable(3, xd, nd, 0x133ffa4u);
                slot::glDisable(8, xd, nd, 0x133ffacu);
                tick(8);
                glZOffset(1.0f);
                slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x133ffc0u);
                slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133ffc8u);
                slot::glBegin(8, fr, xd, nd, 0x133ffd0u);
                tick(8);
                glBlendFunc(6, 1);
                slot::glEnd(fr, xd, nd, 0x133ffe4u);
                uint64_t w37 = vu.hget(2);
                uint64_t w38 = vu.hget(8);
                uint64_t w39 = vu.hget(9);
                uint64_t w40 = vu.hget(10);
                uint64_t w41 = vu.hget(11);
                uint64_t w42 = vu.hget(12);
                uint64_t w43 = vu.hget(13);
                uint64_t w44 = vu.hget(14);
                uint64_t w45 = vu.hget(15);
                int32_t n6 = -3;
                for (;;)
                {
                    tick(32);
                    const float x236 = (float)n6;
                    int32_t n7 = -3;
                    for (;;)
                    {
                        tick(32);
                        const float x237 = (float)n7;
                        int32_t n8 = -3;
                        for (;;)
                        {
                            tick(32);
                            const float x238 = (float)asint(g::f32_0146559c);
                            at<float>(fr + 464) = x236;
                            at<float>(fr + 468) = x237;
                            at<int32_t>(fr + 476) = 0;
                            at<float>(fr + 472) = (float)n8;
                            const uint32_t p30 = fr + 464;
                            const float x239 = at<float>(p30 + 4);
                            const float x240 = at<float>(p30 + 8);
                            const float x241 = at<float>(p30 + 12);
                            const uint32_t p31 = fr + 464;
                            at<float>(p31) = vumul(fin(at<float>(p30)), x238);
                            at<float>(p31 + 4) = vumul(fin(x239), x238);
                            at<float>(p31 + 8) = vumul(fin(x240), x238);
                            at<float>(p31 + 12) = x241;
                            const uint32_t p32 = fr + 448;
                            const float x242 = at<float>(p32 + 4);
                            const float x243 = at<float>(p32 + 8);
                            const float x244 = at<float>(p32 + 12);
                            const uint32_t p33 = fr + 464;
                            const float x245 = at<float>(p33 + 4);
                            const float x246 = at<float>(p33 + 8);
                            const uint32_t p34 = fr + 480;
                            at<float>(p34) = vuadd(fin(at<float>(p32)), fin(at<float>(p33)));
                            at<float>(p34 + 4) = vuadd(fin(x242), fin(x245));
                            at<float>(p34 + 8) = vuadd(fin(x243), fin(x246));
                            at<float>(p34 + 12) = x244;
                            const uint32_t p35 = fr + 480;
                            const float x247 = fin(at<float>(p35));
                            const float x248 = fin(at<float>(p35 + 4));
                            const float x249 = fin(at<float>(p35 + 8));
                            const float x250 = fin(at<float>(p35 + 12));
                            const uint32_t p36 = fr;
                            const float x251 = at<float>(p36 + 4);
                            const float x252 = at<float>(p36 + 8);
                            const float x253 = at<float>(p36 + 12);
                            const float x254 = at<float>(fr + 20);
                            const float x255 = at<float>(fr + 24);
                            const float x256 = at<float>(fr + 28);
                            const float x257 = at<float>(fr + 36);
                            const float x258 = at<float>(fr + 40);
                            const float x259 = at<float>(fr + 44);
                            const float x260 = at<float>(fr + 52);
                            const float x261 = at<float>(fr + 56);
                            const float x262 = at<float>(fr + 60);
                            at<float>(fr + 496) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p36)), x247), vumul(fin(at<float>(fr + 16)), x248)), vumul(fin(at<float>(fr + 32)), x249)), vumul(fin(at<float>(fr + 48)), x250));
                            at<float>(fr + 500) = vuadd(vuadd(vuadd(vumul(fin(x251), x247), vumul(fin(x254), x248)), vumul(fin(x257), x249)), vumul(fin(x260), x250));
                            at<float>(fr + 504) = vuadd(vuadd(vuadd(vumul(fin(x252), x247), vumul(fin(x255), x248)), vumul(fin(x258), x249)), vumul(fin(x261), x250));
                            at<float>(fr + 508) = vuadd(vuadd(vuadd(vumul(fin(x253), x247), vumul(fin(x256), x248)), vumul(fin(x259), x249)), vumul(fin(x262), x250));
                            vu.hset(2, w37);
                            vu.hset(8, w38);
                            vu.hset(9, w39);
                            vu.hset(10, w40);
                            vu.hset(11, w41);
                            vu.hset(12, w42);
                            vu.hset(13, w43);
                            vu.hset(14, w44);
                            vu.hset(15, w45);
                            slot::glBegin(2, fr, xd, nd, 0x1340084u);
                            tick(8);
                            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
                            slot::glVertex3fv(fr + 480, fr, xd, nd, 0x13400a0u);
                            uint64_t w46 = vu.hget(2);
                            uint64_t w47 = vu.hget(8);
                            uint64_t w48 = vu.hget(9);
                            uint64_t w49 = vu.hget(10);
                            uint64_t w50 = vu.hget(11);
                            uint64_t w51 = vu.hget(12);
                            uint64_t w52 = vu.hget(13);
                            uint64_t w53 = vu.hget(14);
                            uint64_t w54 = vu.hget(15);
                            uint32_t p37 = fr + 64;
                            int32_t n9 = 1;
                            for (;;)
                            {
                                tick(32);
                                const float x263 = fin(at<float>(fr + 480));
                                const float x264 = fin(at<float>(fr + 484));
                                const float x265 = fin(at<float>(fr + 488));
                                const float x266 = fin(at<float>(fr + 492));
                                const float x267 = at<float>(p37 + 4);
                                const float x268 = at<float>(p37 + 8);
                                const float x269 = at<float>(p37 + 12);
                                const float x270 = at<float>(p37 + 20);
                                const float x271 = at<float>(p37 + 24);
                                const float x272 = at<float>(p37 + 28);
                                const float x273 = at<float>(p37 + 36);
                                const float x274 = at<float>(p37 + 40);
                                const float x275 = at<float>(p37 + 44);
                                const float x276 = at<float>(p37 + 52);
                                const float x277 = at<float>(p37 + 56);
                                const float x278 = at<float>(p37 + 60);
                                const uint32_t p38 = fr + 512;
                                at<float>(p38) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p37)), x263), vumul(fin(at<float>(p37 + 16)), x264)), vumul(fin(at<float>(p37 + 32)), x265)), vumul(fin(at<float>(p37 + 48)), x266));
                                at<float>(p38 + 4) = vuadd(vuadd(vuadd(vumul(fin(x267), x263), vumul(fin(x270), x264)), vumul(fin(x273), x265)), vumul(fin(x276), x266));
                                at<float>(p38 + 8) = vuadd(vuadd(vuadd(vumul(fin(x268), x263), vumul(fin(x271), x264)), vumul(fin(x274), x265)), vumul(fin(x277), x266));
                                at<float>(p38 + 12) = vuadd(vuadd(vuadd(vumul(fin(x269), x263), vumul(fin(x272), x264)), vumul(fin(x275), x265)), vumul(fin(x278), x266));
                                vu.hset(2, w46);
                                vu.hset(8, w47);
                                vu.hset(9, w48);
                                vu.hset(10, w49);
                                vu.hset(11, w50);
                                vu.hset(12, w51);
                                vu.hset(13, w52);
                                vu.hset(14, w53);
                                vu.hset(15, w54);
                                slot::glVertex3fv(fr + 512, fr, xd, nd, 0x13400e0u);
                                const uint64_t w55 = vu.hget(2);
                                const uint64_t w56 = vu.hget(8);
                                const uint64_t w57 = vu.hget(9);
                                const uint64_t w58 = vu.hget(10);
                                const uint64_t w59 = vu.hget(11);
                                const uint64_t w60 = vu.hget(12);
                                const uint64_t w61 = vu.hget(13);
                                const uint64_t w62 = vu.hget(14);
                                const uint64_t w63 = vu.hget(15);
                                if (n9 - 1 < 0)
                                    break;
                                p37 += 64;
                                n9 -= 1;
                                w46 = w55;
                                w47 = w56;
                                w48 = w57;
                                w49 = w58;
                                w50 = w59;
                                w51 = w60;
                                w52 = w61;
                                w53 = w62;
                                w54 = w63;
                            }
                            slot::glVertex3fv(fr + 496, fr, xd, nd, 0x13400f8u);
                            slot::glEnd(fr, xd, nd, 0x1340100u);
                            w37 = vu.hget(2);
                            w38 = vu.hget(8);
                            w39 = vu.hget(9);
                            w40 = vu.hget(10);
                            w41 = vu.hget(11);
                            w42 = vu.hget(12);
                            w43 = vu.hget(13);
                            w44 = vu.hget(14);
                            w45 = vu.hget(15);
                            if (n8 + 1 >= 3)
                                break;
                            n8 += 1;
                        }
                        if (n7 + 1 >= 3)
                            break;
                        n7 += 1;
                    }
                    if (n6 + 1 >= 3)
                        break;
                    n6 += 1;
                }
                slot::glBegin(8, fr, xd, nd, 0x1340140u);
                tick(8);
                glBlendFunc(5, 1);
                slot::glEnd(fr, xd, nd, 0x134015cu);
                uint64_t w64 = vu.hget(2);
                uint64_t w65 = vu.hget(8);
                uint64_t w66 = vu.hget(9);
                uint64_t w67 = vu.hget(10);
                uint64_t w68 = vu.hget(11);
                uint64_t w69 = vu.hget(12);
                uint64_t w70 = vu.hget(13);
                uint64_t w71 = vu.hget(14);
                uint64_t w72 = vu.hget(15);
                int32_t n10 = -3;
                for (;;)
                {
                    tick(32);
                    const float x279 = (float)n10;
                    int32_t n11 = -3;
                    for (;;)
                    {
                        tick(32);
                        const float x280 = (float)n11;
                        int32_t n12 = -3;
                        for (;;)
                        {
                            tick(32);
                            const float x281 = (float)asint(g::f32_0146559c);
                            at<float>(fr + 528) = x279;
                            at<float>(fr + 532) = x280;
                            at<int32_t>(fr + 540) = 0;
                            at<float>(fr + 536) = (float)n12;
                            const uint32_t p39 = fr + 528;
                            const float x282 = at<float>(p39 + 4);
                            const float x283 = at<float>(p39 + 8);
                            const float x284 = at<float>(p39 + 12);
                            const uint32_t p40 = fr + 528;
                            at<float>(p40) = vumul(fin(at<float>(p39)), x281);
                            at<float>(p40 + 4) = vumul(fin(x282), x281);
                            at<float>(p40 + 8) = vumul(fin(x283), x281);
                            at<float>(p40 + 12) = x284;
                            at<float>(fr + 532) = fin(at<float>(fr + 532)) + 0.01f;
                            const uint32_t p41 = fr + 448;
                            const float x285 = at<float>(p41 + 4);
                            const float x286 = at<float>(p41 + 8);
                            const float x287 = at<float>(p41 + 12);
                            const uint32_t p42 = fr + 528;
                            const float x288 = at<float>(p42 + 4);
                            const float x289 = at<float>(p42 + 8);
                            const uint32_t p43 = fr + 544;
                            at<float>(p43) = vuadd(fin(at<float>(p41)), fin(at<float>(p42)));
                            at<float>(p43 + 4) = vuadd(fin(x285), fin(x288));
                            at<float>(p43 + 8) = vuadd(fin(x286), fin(x289));
                            at<float>(p43 + 12) = x287;
                            const uint32_t p44 = fr + 544;
                            const float x290 = fin(at<float>(p44));
                            const float x291 = fin(at<float>(p44 + 4));
                            const float x292 = fin(at<float>(p44 + 8));
                            const float x293 = fin(at<float>(p44 + 12));
                            const uint32_t p45 = fr;
                            const float x294 = at<float>(p45 + 4);
                            const float x295 = at<float>(p45 + 8);
                            const float x296 = at<float>(p45 + 12);
                            const float x297 = at<float>(fr + 20);
                            const float x298 = at<float>(fr + 24);
                            const float x299 = at<float>(fr + 28);
                            const float x300 = at<float>(fr + 36);
                            const float x301 = at<float>(fr + 40);
                            const float x302 = at<float>(fr + 44);
                            const float x303 = at<float>(fr + 52);
                            const float x304 = at<float>(fr + 56);
                            const float x305 = at<float>(fr + 60);
                            at<float>(fr + 560) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p45)), x290), vumul(fin(at<float>(fr + 16)), x291)), vumul(fin(at<float>(fr + 32)), x292)), vumul(fin(at<float>(fr + 48)), x293));
                            at<float>(fr + 564) = vuadd(vuadd(vuadd(vumul(fin(x294), x290), vumul(fin(x297), x291)), vumul(fin(x300), x292)), vumul(fin(x303), x293));
                            at<float>(fr + 568) = vuadd(vuadd(vuadd(vumul(fin(x295), x290), vumul(fin(x298), x291)), vumul(fin(x301), x292)), vumul(fin(x304), x293));
                            at<float>(fr + 572) = vuadd(vuadd(vuadd(vumul(fin(x296), x290), vumul(fin(x299), x291)), vumul(fin(x302), x292)), vumul(fin(x305), x293));
                            vu.hset(2, w64);
                            vu.hset(8, w65);
                            vu.hset(9, w66);
                            vu.hset(10, w67);
                            vu.hset(11, w68);
                            vu.hset(12, w69);
                            vu.hset(13, w70);
                            vu.hset(14, w71);
                            vu.hset(15, w72);
                            slot::glBegin(2, fr, xd, nd, 0x1340220u);
                            tick(8);
                            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
                            slot::glVertex3fv(fr + 544, fr, xd, nd, 0x134023cu);
                            uint64_t w73 = vu.hget(2);
                            uint64_t w74 = vu.hget(8);
                            uint64_t w75 = vu.hget(9);
                            uint64_t w76 = vu.hget(10);
                            uint64_t w77 = vu.hget(11);
                            uint64_t w78 = vu.hget(12);
                            uint64_t w79 = vu.hget(13);
                            uint64_t w80 = vu.hget(14);
                            uint64_t w81 = vu.hget(15);
                            uint32_t p46 = fr + 64;
                            int32_t n13 = 1;
                            for (;;)
                            {
                                tick(32);
                                const float x306 = fin(at<float>(fr + 544));
                                const float x307 = fin(at<float>(fr + 548));
                                const float x308 = fin(at<float>(fr + 552));
                                x12 = at<float>(fr + 556);
                                const float x309 = fin(x12);
                                const float x310 = at<float>(p46 + 4);
                                const float x311 = at<float>(p46 + 8);
                                const float x312 = at<float>(p46 + 12);
                                const float x313 = at<float>(p46 + 20);
                                const float x314 = at<float>(p46 + 24);
                                const float x315 = at<float>(p46 + 28);
                                const float x316 = at<float>(p46 + 36);
                                const float x317 = at<float>(p46 + 40);
                                const float x318 = at<float>(p46 + 44);
                                const float x319 = at<float>(p46 + 52);
                                const float x320 = at<float>(p46 + 56);
                                const float x321 = at<float>(p46 + 60);
                                const uint32_t p47 = fr + 576;
                                at<float>(p47) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p46)), x306), vumul(fin(at<float>(p46 + 16)), x307)), vumul(fin(at<float>(p46 + 32)), x308)), vumul(fin(at<float>(p46 + 48)), x309));
                                at<float>(p47 + 4) = vuadd(vuadd(vuadd(vumul(fin(x310), x306), vumul(fin(x313), x307)), vumul(fin(x316), x308)), vumul(fin(x319), x309));
                                at<float>(p47 + 8) = vuadd(vuadd(vuadd(vumul(fin(x311), x306), vumul(fin(x314), x307)), vumul(fin(x317), x308)), vumul(fin(x320), x309));
                                at<float>(p47 + 12) = vuadd(vuadd(vuadd(vumul(fin(x312), x306), vumul(fin(x315), x307)), vumul(fin(x318), x308)), vumul(fin(x321), x309));
                                vu.hset(2, w73);
                                vu.hset(8, w74);
                                vu.hset(9, w75);
                                vu.hset(10, w76);
                                vu.hset(11, w77);
                                vu.hset(12, w78);
                                vu.hset(13, w79);
                                vu.hset(14, w80);
                                vu.hset(15, w81);
                                slot::glVertex3fv(fr + 576, fr, xd, nd, 0x1340278u);
                                const uint64_t w82 = vu.hget(2);
                                const uint64_t w83 = vu.hget(8);
                                const uint64_t w84 = vu.hget(9);
                                const uint64_t w85 = vu.hget(10);
                                const uint64_t w86 = vu.hget(11);
                                const uint64_t w87 = vu.hget(12);
                                const uint64_t w88 = vu.hget(13);
                                const uint64_t w89 = vu.hget(14);
                                const uint64_t w90 = vu.hget(15);
                                if (n13 - 1 < 0)
                                    break;
                                p46 += 64;
                                n13 -= 1;
                                w73 = w82;
                                w74 = w83;
                                w75 = w84;
                                w76 = w85;
                                w77 = w86;
                                w78 = w87;
                                w79 = w88;
                                w80 = w89;
                                w81 = w90;
                            }
                            slot::glVertex3fv(fr + 560, fr, xd, nd, 0x1340290u);
                            x14 = vu.get(41);
                            x15 = vu.get(42);
                            x16 = vu.get(43);
                            x17 = vu.get(99);
                            x18 = vu.get(104);
                            slot::glEnd(fr, xd, nd, 0x1340298u);
                            x19 = vu.get(115);
                            w64 = vu.hget(2);
                            w65 = vu.hget(8);
                            w66 = vu.hget(9);
                            w67 = vu.hget(10);
                            w68 = vu.hget(11);
                            w69 = vu.hget(12);
                            w70 = vu.hget(13);
                            w71 = vu.hget(14);
                            w72 = vu.hget(15);
                            if (n12 + 1 >= 3)
                                break;
                            n12 += 1;
                        }
                        if (n11 + 1 >= 3)
                            break;
                        n11 += 1;
                    }
                    if (n10 + 1 >= 3)
                        break;
                    n10 += 1;
                }
                slot::iosDlPopLayer(slot::reg(5), slot::reg(6), 0x1460000ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13402ccu);
                w10 = vu.hget(2);
                w11 = vu.hget(8);
                w12 = vu.hget(9);
                w13 = vu.hget(10);
                w14 = vu.hget(11);
                w15 = vu.hget(12);
                w16 = vu.hget(13);
                w17 = vu.hget(14);
                w18 = vu.hget(15);
                x11 = asfloat((uint32_t)(w24 >> 32));
            }
        }
        vu.hset(2, w10);
        vu.hset(8, w11);
        vu.hset(9, w12);
        vu.hset(10, w13);
        vu.hset(11, w14);
        vu.hset(12, w15);
        vu.hset(13, w16);
        vu.hset(14, w17);
        vu.hset(15, w18);
        vu.set(31, x11);
        vu.set(35, x12);
        vu.set(39, x13);
        vu.set(41, x14);
        vu.set(42, x15);
        vu.set(43, x16);
        vu.set(99, x17);
        vu.set(104, x18);
        vu.set(115, x19);
        slot::scrRun(fr, xd, nd, 0x13402d4u);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(39);
        x4 = vu.get(41);
        x5 = vu.get(42);
        x6 = vu.get(43);
        x7 = vu.get(99);
        x8 = vu.get(104);
        x9 = vu.get(115);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
}

// gamecore_sub_013402E0 (0x13402e0)
void gamecore_sub_013402E0(int32_t n1, gptr<S6447> p1, int32_t n2, int32_t n3, gptr<S6450> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    uint32_t nd{}, n5{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{};
    bool b1{}, b2{}, b3{}, b4{}, b5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w1{}, w2{}, w3{};
    at<int32_t>(fr + 192) = n1;
    at<int32_t>(fr + 196) = n3;
    tick(8);
    iosInitKPrintfContext(fr + 32, 0, 1, 1e+02f, 0.0f, 0.5f, 1.0f, 0.5f, 1.0f);
    n4 = g::i32_01465604;
    at<int32_t>(fr + 200) = 0;
    slot::kprintfContext(fr + 32, g::a_01467b00, sx64(n4 * 5), sx64(fr + 32), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13403a4u);
    n5 = g::i32_0118d680;
    if ((n5 & 0x1000u) == 0)
        n6 = n5 & 0x4000u;
    else
    {
        g::i32_01465604 = g::i32_01465604 + 1;
        n6 = n5 & 0x4000u;
    }
    n7 = at<int32_t>(g::a_01465604);
    if (n6 != 0)
    {
        at<int32_t>(g::a_01465604) = n7 - 1;
        n7 = at<int32_t>(g::a_01465604);
    }
    n8 = n7 < 0 ? 0 : n7;
    at<int32_t>(g::a_01465604) = n8 < 15 ? n8 : 14;
    x1 = (n5 & 1) != 0 ? 0.0f : fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
    x2 = fdiv((float)g::u8_0118d6d6, 127.5f) - 1.0f;
    x3 = -x2;
    x4 = x3 * x3 + x1 * x1;
    if (x4 >= 0.15999997f)
    {
        x5 = fsqrt(x4);
        x6 = fdiv(1.0f, x5);
        x7 = x1 * x6;
        x8 = x3 * x6;
        if (1.0f >= x5)
        {
            if (x8 < 0.0f)
                x8 = -x8;
            if (x7 < 0.0f)
                x7 = -x7;
            x9 = x7 * 0.39999998f;
            x10 = x8 * 0.39999998f;
            b1 = x3 >= 0.0f ? x3 < x10 : x2 < x10;
            if (b1)
                x8 = 0.0f;
            else
            {
                b2 = x3 < 0.0f;
                if (b2)
                {
                    x11 = -x3;
                    x12 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x13 = x3 - x10;
                        x12 = 1.0f;
                        goto L_1340554;
                    }
                    x11 = -x3;
                    x12 = 1.0f;
                }
                x13 = x11 - x10;
L_1340554:;
                x8 = x12 * (x13 * fdiv(x8, x8 - x10));
            }
            b3 = x1 >= 0.0f ? x1 < x9 : -x1 < x9;
            if (b3)
                x7 = 0.0f;
            else
            {
                b4 = x1 < 0.0f;
                if (b4)
                {
                    x14 = -x1;
                    x15 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x16 = x1 - x9;
                        x15 = 1.0f;
                        goto L_13405dc;
                    }
                    x14 = -x1;
                    x15 = 1.0f;
                }
                x16 = x14 - x9;
L_13405dc:;
                x7 = x15 * (x16 * fdiv(x7, x7 - x9));
            }
        }
    }
    else
    {
        x8 = 0.0f;
        x7 = 0.0f;
    }
    x17 = x8 >= 0.0f ? x8 * x8 : x8 * -x8;
    x18 = x7 >= 0.0f ? x7 * x7 : x7 * -x7;
    p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1340638u);
    if (!(0.0f < fin(at<float>(at<int32_t>(p3 + 424) + 12))))
        x19 = 5.0f;
    else
    {
        p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1340658u);
        x19 = at<float>(at<int32_t>(p4 + 424) + 12);
    }
    x20 = fin(x19);
    at<int32_t>(fr + 204) = n2;
    n9 = slot::GetCharacterClass(n2, xd, nd, 0x134066cu);
    p5 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1340678u);
    if (at<int32_t>(p5 + 292) != 0)
    {
        n10 = slot::GetGeometryPointerObject(p5 + 192, xd, nd, 0x1340694u);
        p6 = slot::GetCharacterClass(n10, xd, nd, 0x134069cu);
        if (p6 != 0)
            at<int32_t>(fr + 200) = (int32_t)((at<int16_t>(p6 + 880) ^ 4) == 0);
    }
    if (p5 != 0)
    {
        x21 = g::f32_014655a4;
        x22 = g::f32_014655a8;
        x23 = g::f32_014655ac;
        x24 = at<float>(p5 + 52);
        x25 = at<float>(p5 + 56);
        x26 = vusub(1.0f, 0.95f);
        g::f32_014655a0 = vuadd(vumul(fin(g::f32_014655a0), 0.95f), vumul(fin(at<float>(p5 + 48)), x26));
        g::f32_014655a4 = vuadd(vumul(fin(x21), 0.95f), vumul(fin(x24), x26));
        g::f32_014655a8 = vuadd(vumul(fin(x22), 0.95f), vumul(fin(x25), x26));
        g::f32_014655ac = x23;
        if (at<int32_t>(p5 + 292) == 0)
            n11 = at<int32_t>(p5 + 308);
        else
        {
            n12 = slot::GetGeometryPointerObject(p5 + 192, xd, nd, 0x1340704u);
            p7 = slot::GetCharacterClass(n12, xd, nd, 0x1340710u);
            if (p7 == 0)
                p7 = p5;
            else
            {
                if (at<int16_t>(p7 + 880) != 3)
                {
                    n13 = at<int32_t>(p5 + 292);
                    p7 = p5;
                    p8 = n9;
                    goto L_1340738;
                }
                at<int32_t>(fr + 204) = n12;
                n9 = p7;
            }
            n13 = at<int32_t>(p7 + 292);
            p8 = n9;
L_1340738:;
            if (n13 == 0)
            {
                n11 = at<int32_t>(p7 + 308);
                n9 = p8;
            }
            else
            {
                slot::GetGeometryPointerPosition(fr + 96, p7 + 192, fr, xd, nd, 0x1340750u);
                if (p8 == 0)
                {
                    n9 = p8;
                    goto L_1340854;
                }
                if (!(at<int32_t>(p8 + 1080) != at<int32_t>(linked<0x1340754u, 0x134075cu>())))
                {
                    tick(8);
                    lib::memset(fr + 128, 0, 16);
                    x27 = at<float>(at<int32_t>(p8 + 856) + 20);
                    at<uint64_t>(fr + 120) = at<uint64_t>(fr + 136);
                    at<float>(fr + 132) = x27;
                    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
                    p9 = at<int32_t>(p7 + 316);
                    x28 = fin(at<float>(fr + 112));
                    x29 = fin(at<float>(fr + 116));
                    x30 = fin(at<float>(fr + 120));
                    x31 = fin(at<float>(fr + 124));
                    x32 = vuadd(0.0f, 1.0f);
                    x33 = vuadd(0.0f, 1.0f);
                    x34 = vuadd(0.0f, 1.0f);
                    x35 = fin(at<float>(p9 + 12));
                    x36 = vumul(fin(at<float>(p9 + 4)), x34);
                    x37 = vumul(fin(at<float>(p9 + 8)), x32);
                    x38 = vumul(fin(at<float>(p9)), x33);
                    x39 = vuadd(x36, vumul(0.0f, 0.0f));
                    x40 = vuadd(x37, vumul(0.0f, 0.0f));
                    x41 = vuadd(x38, vumul(0.0f, 0.0f));
                    x42 = vuadd(x36, vumul(x39, x32));
                    x43 = vuadd(x37, vumul(x40, x33));
                    x44 = vuadd(x38, vumul(x41, x34));
                    x45 = vumul(x39, x42);
                    x46 = vumul(x40, x43);
                    x47 = vumul(x41, x44);
                    x48 = vumul(x40, x44);
                    x49 = vumul(x41, x42);
                    x50 = vumul(x39, x43);
                    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(vusub(x32, vuadd(vumul(x46, x34), vumul(x45, x32))), x28), vumul(vuadd(vumul(vuadd(x49, vumul(x43, x35)), x34), vumul(0.0f, 0.0f)), x29)), vumul(vusub(x48, vumul(x42, x35)), x30)), vumul(0.0f, x31));
                    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(vusub(x49, vumul(x43, x35)), x28), vumul(vusub(x33, vuadd(vumul(x47, x32), vumul(x46, x33))), x29)), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x35)), x32), vumul(0.0f, 0.0f)), x30)), vumul(0.0f, x31));
                    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x48, vumul(x42, x35)), x33), vumul(0.0f, 0.0f)), x28), vumul(vusub(x50, vumul(x44, x35)), x29)), vumul(vusub(x34, vuadd(vumul(x45, x33), vumul(x47, x34))), x30)), vumul(0.0f, x31));
                    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(0.0f, x28), vumul(0.0f, x29)), vumul(0.0f, x30)), vumul(1.0f, x31));
                    x51 = at<float>(fr + 100);
                    x52 = at<float>(fr + 104);
                    x53 = at<float>(fr + 108);
                    x54 = at<float>(fr + 116);
                    x55 = at<float>(fr + 120);
                    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
                    at<float>(fr + 100) = vuadd(fin(x51), fin(x54));
                    at<float>(fr + 104) = vuadd(fin(x52), fin(x55));
                    at<float>(fr + 108) = x53;
                    n9 = p8;
                    goto L_1340858;
                }
                n11 = at<int32_t>(p5 + 308);
                n9 = p8;
            }
        }
        at<q128>(fr + 96) = at<q128>(n11);
L_1340854:;
L_1340858:;
        x56 = vusub(fin(g::f32_014655b0), fin(at<float>(fr + 96)));
        x57 = vusub(fin(g::f32_014655b4), fin(at<float>(fr + 100)));
        x58 = vusub(fin(g::f32_014655b8), fin(at<float>(fr + 104)));
        x59 = vumul(x57, x57);
        if (25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x56, x56), x59), vumul(x58, x58))) | 0))))
        {
            q1 = at<q128>(fr + 96);
            g::q_014655f0 = q1;
            g::f32_01465600 = 1.0f;
            g::q_014655b0 = q1;
        }
        x60 = fin(g::f32_014657d0);
        x61 = g::f32_014655a4;
        x62 = g::f32_014655a8;
        x63 = g::f32_014655ac;
        at<float>(fr + 128) = vumul(fin(g::f32_014655a0), x60);
        at<float>(fr + 132) = vumul(fin(x61), x60);
        at<float>(fr + 136) = vumul(fin(x62), x60);
        at<float>(fr + 140) = x63;
        p10 = g::a_014655b0;
        x64 = at<float>(p10 + 4);
        x65 = at<float>(p10 + 8);
        x66 = at<float>(p10 + 12);
        x67 = at<float>(fr + 132);
        x68 = at<float>(fr + 136);
        p11 = fr + 112;
        at<float>(p11) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 128)));
        at<float>(p11 + 4) = vuadd(fin(x64), fin(x67));
        at<float>(p11 + 8) = vuadd(fin(x65), fin(x68));
        at<float>(p11 + 12) = x66;
        p12 = fr + 112;
        x69 = at<float>(p12 + 4);
        x70 = at<float>(p12 + 8);
        x71 = at<float>(p12 + 12);
        x72 = at<float>(fr + 100);
        x73 = at<float>(fr + 104);
        at<float>(fr + 144) = vusub(fin(at<float>(p12)), fin(at<float>(fr + 96)));
        at<float>(fr + 148) = vusub(fin(x69), fin(x72));
        at<float>(fr + 152) = vusub(fin(x70), fin(x73));
        at<float>(fr + 156) = x71;
        x74 = fin(at<float>(fr + 144));
        x75 = fin(at<float>(fr + 148));
        x76 = fin(at<float>(fr + 152));
        x77 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x74, x74)), vumul(1.0f, vumul(x75, x75))), vumul(1.0f, vumul(x76, x76))));
        x78 = 1.0f < x77 ? 0.29999998f : x77 * 0.29999998f;
        p13 = fr + 96;
        x79 = at<float>(p13 + 4);
        x80 = at<float>(p13 + 8);
        x81 = at<float>(p13 + 12);
        p14 = fr + 112;
        x82 = at<float>(p14 + 4);
        x83 = at<float>(p14 + 8);
        x84 = vusub(1.0f, x78);
        p15 = fr + 112;
        at<float>(p15) = vuadd(vumul(fin(at<float>(p13)), x78), vumul(fin(at<float>(p14)), x84));
        at<float>(p15 + 4) = vuadd(vumul(fin(x79), x78), vumul(fin(x82), x84));
        at<float>(p15 + 8) = vuadd(vumul(fin(x80), x78), vumul(fin(x83), x84));
        at<float>(p15 + 12) = x81;
        q2 = at<q128>(fr + 112);
        g::q_014655b0 = q2;
        g::f32_014655bc = 1.0f;
        vu.hset(2, q2.hi);
        p16 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1340998u);
        x85 = fin(at<float>(fr + 96));
        x86 = fin(at<float>(fr + 100));
        x87 = fin(at<float>(fr + 104));
        x88 = fin(at<float>(fr + 108));
        x89 = at<float>(p16 + 420);
        x90 = at<float>(p16 + 424);
        x91 = at<float>(p16 + 428);
        x92 = at<float>(p16 + 436);
        x93 = at<float>(p16 + 440);
        x94 = at<float>(p16 + 444);
        x95 = at<float>(p16 + 452);
        x96 = at<float>(p16 + 456);
        x97 = at<float>(p16 + 460);
        x98 = at<float>(p16 + 468);
        x99 = at<float>(p16 + 472);
        x100 = at<float>(p16 + 476);
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16 + 416)), x85), vumul(fin(at<float>(p16 + 432)), x86)), vumul(fin(at<float>(p16 + 448)), x87)), vumul(fin(at<float>(p16 + 464)), x88));
        at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(fin(x89), x85), vumul(fin(x92), x86)), vumul(fin(x95), x87)), vumul(fin(x98), x88));
        at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(fin(x90), x85), vumul(fin(x93), x86)), vumul(fin(x96), x87)), vumul(fin(x99), x88));
        at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(fin(x91), x85), vumul(fin(x94), x86)), vumul(fin(x97), x87)), vumul(fin(x100), x88));
        x101 = fin(at<float>(fr + 176));
        x102 = fin(at<float>(fr + 180));
        x103 = fin(at<float>(fr + 184));
        x104 = fin(at<float>(fr + 188));
        x105 = at<float>(p16 + 196);
        x106 = at<float>(p16 + 200);
        x107 = at<float>(p16 + 204);
        x108 = at<float>(p16 + 212);
        x109 = at<float>(p16 + 216);
        x110 = at<float>(p16 + 220);
        x111 = at<float>(p16 + 228);
        x112 = at<float>(p16 + 232);
        x113 = at<float>(p16 + 236);
        x114 = at<float>(p16 + 244);
        x115 = at<float>(p16 + 248);
        x116 = at<float>(p16 + 252);
        at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16 + 192)), x101), vumul(fin(at<float>(p16 + 208)), x102)), vumul(fin(at<float>(p16 + 224)), x103)), vumul(fin(at<float>(p16 + 240)), x104));
        at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x105), x101), vumul(fin(x108), x102)), vumul(fin(x111), x103)), vumul(fin(x114), x104));
        at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x106), x101), vumul(fin(x109), x102)), vumul(fin(x112), x103)), vumul(fin(x115), x104));
        at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x107), x101), vumul(fin(x110), x102)), vumul(fin(x113), x103)), vumul(fin(x116), x104));
        x117 = fin(at<float>(fr + 172));
        x118 = fdiv(fin(at<float>(fr + 160)), x117) - 2048.0f;
        if (x118 < 0.0f)
            x118 = -x118;
        x119 = fdiv(fin(at<float>(fr + 164)), x117) - 2048.0f;
        if (x119 < 0.0f)
            x119 = -x119;
        x120 = g::f32_01465600;
        x121 = fin(x120);
        p17 = g::a_014655b0;
        x122 = at<float>(p17 + 4);
        x123 = at<float>(p17 + 8);
        x124 = at<float>(p17 + 12);
        x125 = g::f32_014655c4;
        x126 = g::f32_014655c8;
        x127 = vusub(1.0f, x121);
        g::f32_014655c0 = vuadd(vumul(fin(at<float>(p17)), x121), vumul(fin(g::f32_014655c0), x127));
        g::f32_014655c4 = vuadd(vumul(fin(x122), x121), vumul(fin(x125), x127));
        g::f32_014655c8 = vuadd(vumul(fin(x123), x121), vumul(fin(x126), x127));
        g::f32_014655cc = x124;
        if (3e+01f >= fsqrt(x118 * x118 + x119 * x119))
        {
            x128 = fin(at<float>(fr + 184));
            if (x20 * 1.0999999f < x128)
                goto L_1340adc;
            if (x128 >= x20 * 0.099999994f)
            {
                n14 = 0;
                goto L_1340ae0;
            }
        }
L_1340adc:;
        n14 = 1;
L_1340ae0:;
        x129 = fin(g::f32_014655a0);
        x130 = fin(g::f32_014655a4);
        x131 = fin(g::f32_014655a8);
        x132 = g::f32_014655ac;
        x133 = vumul(x130, x130);
        x134 = vumul(x131, x131);
        x135 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x129, x129), x133), x134)) | 0));
        n15 = 0.25f < fin(x135) ? 1 : 0;
        vu.hset(2, (uint64_t)(uint32_t)asint(x134) | sx64(asint(x132)) << 32);
        slot::iosDlPushLayer(0x17ull, sx64(asint(x120)), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1340b20u);
        x136 = g::f32_01465600;
        slot::kprintfContext(fr + 32, g::a_01467b18, asbits((double)x136), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1340b44u);
        if (n14 == 0)
            n16 = fr + 32;
        else
            slot::kprintfContext(fr + 32, g::a_01467b28, slot::reg(6), sx64(fr + 32), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1340b5cu);
        if (n15 != 0)
            slot::kprintfContext(fr + 32, g::a_01467b38, asbits((double)fsqrt(x135)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1340b88u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), sx64(n16), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1340b90u);
        if (n14 != 0 || n15 != 0)
        {
            x137 = fin(at<float>(g::a_01465600)) + fin(g::f32_014657d0);
            at<float>(g::a_01465600) = x137;
            b5 = 1.0f < x137;
            x138 = 1.0f;
        }
        else
        {
            x139 = at<float>(g::a_01465600);
            x140 = fin(x139) - fin(g::f32_014657d0);
            at<float>(g::a_01465600) = x140;
            b5 = x140 < 0.0f;
            x138 = 0.0f;
        }
        if (!b5)
        {
            p18 = n9;
            goto L_1340bf0;
        }
        at<float>(g::a_01465600) = x138;
    }
    p18 = n9;
L_1340bf0:;
    q3 = g::q_014655c0;
    p1->q_0000 = q3;
    p19 = at<int32_t>(fr + 196);
    if (at<int32_t>(fr + 200) == 0)
        x141 = -x19;
    else
    {
        x141 = -x19;
        x142 = fin(x141);
        x143 = p2->f32_0000;
        x144 = at<float>(p19);
        vu.hset(2, q3.hi);
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch(fr + 112, x144, x143, fr);
        x145 = at<float>(fr + 116);
        x146 = at<float>(fr + 120);
        x147 = at<float>(fr + 124);
        at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x142);
        at<float>(fr + 116) = vumul(fin(x145), x142);
        at<float>(fr + 120) = vumul(fin(x146), x142);
        at<float>(fr + 124) = x147;
        x148 = p1->f32_0004;
        x149 = p1->f32_0008;
        x150 = p1->f32_000c;
        x151 = at<float>(fr + 116);
        x152 = at<float>(fr + 120);
        g::f32_014655e0 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 112)));
        g::f32_014655e4 = vuadd(fin(x148), fin(x151));
        g::f32_014655e8 = vuadd(fin(x149), fin(x152));
        g::f32_014655ec = x150;
    }
    x153 = fin(x141);
    vu.hset(2, q3.hi);
    tick(8);
    GetRayVolumeUncollisionPointForCamera(fr + 128, g::a_014655e0, fr + 96, g::a_014655d0, g::a_0146587c, 0.19999999f, fr);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    w3 = vu.hget(4);
    x154 = p1->f32_0004;
    x155 = p1->f32_0008;
    x156 = p1->f32_000c;
    x157 = at<float>(fr + 132);
    x158 = at<float>(fr + 136);
    p20 = fr + 144;
    at<float>(p20) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 128)));
    at<float>(p20 + 4) = vusub(fin(x154), fin(x157));
    at<float>(p20 + 8) = vusub(fin(x155), fin(x158));
    at<float>(p20 + 12) = x156;
    slot::iosGetATan2fExact2(at<float>(fr + 144), at<float>(fr + 152), fr, x159, nd, 0x1340cbcu);
    x160 = fin(at<float>(fr + 144));
    x161 = fin(at<float>(fr + 152));
    at<float>(at<int32_t>(fr + 196)) = x159;
    slot::iosGetATan2fExact2(at<float>(fr + 148), fsqrt(x160 * x160 + x161 * x161), fr, x162, nd, 0x1340ce8u);
    p2->f32_0000 = x162;
    p21 = at<int32_t>(fr + 196);
    at<float>(p21) = fin(at<float>(p21)) + x17 * 1.5f * fin(g::f32_014657c0);
    x163 = fin(p2->f32_0000) + x18 * 1.5f * fin(g::f32_014657c0);
    p2->f32_0000 = x163;
    if (x163 >= 0.0f)
    {
        if (1.5550882f > x163)
        {
            n17 = at<int32_t>(fr + 196);
            goto L_1340d94;
        }
        x164 = p2->f32_0000;
    }
    else
    {
        if (x163 > -1.5550882f)
        {
            n17 = at<int32_t>(fr + 196);
            goto L_1340d94;
        }
        x164 = p2->f32_0000;
    }
    if (fin(x164) < 0.0f)
        p2->f32_0000 = -1.5550882f;
    else
        p2->f32_0000 = 1.5550882f;
    n17 = at<int32_t>(fr + 196);
L_1340d94:;
    tick(8);
    GAMEUTIL_get_direction_by_yaw_pitch(fr + 144, at<float>(n17), p2->f32_0000, fr);
    p22 = fr + 144;
    x165 = fin(at<float>(p22));
    x166 = fin(at<float>(p22 + 4));
    x167 = fin(at<float>(p22 + 8));
    x168 = at<float>(p22 + 12);
    x169 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x165, x165)), vumul(1.0f, vumul(x166, x166))), vumul(1.0f, vumul(x167, x167))));
    p23 = fr + 144;
    at<float>(p23) = vumul(x165, x169);
    at<float>(p23 + 4) = vumul(x166, x169);
    at<float>(p23 + 8) = vumul(x167, x169);
    at<float>(p23 + 12) = x168;
    p24 = fr + 144;
    x170 = at<float>(p24 + 4);
    x171 = at<float>(p24 + 8);
    x172 = at<float>(p24 + 12);
    p25 = fr + 144;
    at<float>(p25) = vumul(fin(at<float>(p24)), x153);
    at<float>(p25 + 4) = vumul(fin(x170), x153);
    at<float>(p25 + 8) = vumul(fin(x171), x153);
    at<float>(p25 + 12) = x172;
    x173 = p1->f32_0004;
    x174 = p1->f32_0008;
    x175 = p1->f32_000c;
    p26 = fr + 144;
    x176 = at<float>(p26 + 4);
    x177 = at<float>(p26 + 8);
    at<float>(fr + 16) = vuadd(fin(p1->f32_0000), fin(at<float>(p26)));
    at<float>(fr + 20) = vuadd(fin(x173), fin(x176));
    at<float>(fr + 24) = vuadd(fin(x174), fin(x177));
    at<float>(fr + 28) = x175;
    if (p18 != 0)
    {
        n18 = at<int16_t>(p18 + 880);
        n19 = at<int32_t>(p18 + 3640);
        at<int32_t>(fr) = 0;
        n20 = slot::ClipCollisionDirectCallBack(fr + 112, p1, fr + 16, n19 + (n18 << 2), 0, 0, 0, g::a_01341ca8, fr, xd, nd, 0x1340e2cu);
        q4 = at<q128>(fr + 176);
        if (n20 != 0)
            at<q128>(fr + 16) = q4;
        q5 = at<q128>(fr + 16);
        x178 = g::f32_01465604;
        g::q_014655d0 = at<q128>(fr + 96);
        g::q_014655e0 = q5;
        x179 = (float)asint(x178) * 0.049999997f;
        x180 = g::f32_014655f4;
        x181 = g::f32_014655f8;
        x182 = g::f32_014655fc;
        p27 = fr + 16;
        x183 = at<float>(p27 + 4);
        x184 = at<float>(p27 + 8);
        x185 = vusub(1.0f, x179);
        g::f32_014655f0 = vuadd(vumul(fin(g::f32_014655f0), x179), vumul(fin(at<float>(p27)), x185));
        g::f32_014655f4 = vuadd(vumul(fin(x180), x179), vumul(fin(x183), x185));
        g::f32_014655f8 = vuadd(vumul(fin(x181), x179), vumul(fin(x184), x185));
        g::f32_014655fc = x182;
        q6 = g::q_014655f0;
        at<q128>(at<int32_t>(fr + 192)) = q6;
        w1 = q4.hi;
        w2 = q6.hi;
        w3 = q5.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
}

// DebugControl (0x1340ee8)
int32_t DebugControl(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1340f24u);
    if (p1 == 0)
        return p1;
    const int32_t n5 = at<int8_t>(p1 + 336);
    if (n5 != 0)
        return n5;
    if (n4 == 0)
        return slot::CharaCtrlPlayableControl(n1, n2, n3, x2, sp, xd, nd, 0x0u);
    return slot::CharaCtrlAIControl(n1, n2, x1, x2, sp, xd, nd, 0x0u);
}

// DebugGlobalMoveWith2ndController (0x1340fc0)
int32_t DebugGlobalMoveWith2ndController(gptr<S6451> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = DebugGetGlobalDiffWith2ndController(fr, fr);
    const float x1 = fin(g::f32_014657c0) * 3e+01f;
    const float x2 = at<float>(fr + 4);
    const float x3 = at<float>(fr + 8);
    const float x4 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x1);
    at<float>(fr + 4) = vumul(fin(x2), x1);
    at<float>(fr + 8) = vumul(fin(x3), x1);
    at<float>(fr + 12) = x4;
    const float x5 = at<float>(n1 + 4);
    const float x6 = at<float>(n1 + 8);
    const float x7 = at<float>(n1 + 12);
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    p1->f32_0000 = vuadd(fin(at<float>(n1)), fin(at<float>(fr)));
    p1->f32_0004 = vuadd(fin(x5), fin(x8));
    p1->f32_0008 = vuadd(fin(x6), fin(x9));
    p1->f32_000c = x7;
    r_f0 = x1;
    return n2;
}

// DebugDispItem (0x1341030)
int32_t DebugDispItem(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    iosSetKPrintfColorContext(n1, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    uint32_t nd{};
    float xd{};
    slot::kprintfContext(n1, g::a_01467520, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1341088u);
    tick(8);
    iosSetKPrintfColorContext(n1, 0, 0.25f, 0.75f, 1.0f, 1.0f);
    return slot::kprintfContext(n1, g::a_01467528, w2, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// DebugDispTargetStatusForce (0x1341180)
int32_t DebugDispTargetStatusForce(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1341190u);
    return n2;
}

// DebugPrintf3D_InitContext (0x13411a0)
int32_t DebugPrintf3D_InitContext(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = iosInitKPrintfContext3D(n1, n2, 0, 1, 0.5f, 0.75f, 1.0f, 1.0f, sp, x1);
    r_f0 = x1;
    return n3;
}

// DebugSetObjectGeometry (0x13411d8)
int32_t DebugSetObjectGeometry(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    float x1{};
    uint32_t nd{};
    slot::ForceUnparentLayoutObj(p1, fr, x1, nd, 0x1341200u);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x1, fr);
    tick(8);
    ResetCharacterObj(p1, fr);
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1341218u);
    if (p3 == 0)
        return 1966080;
    at<q128>(at<int32_t>(p3 + 308)) = p2->q_0000;
    q128 q1 = p2->q_0000;
    at<q128>(p3 + 64) = q1;
    q128 q2 = g::q_001e0f90;
    at<q128>(p3 + 48) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    const int32_t n2 = slot::GetCharacterClass(p1, xd, nd, 0x134124cu);
    uint64_t w1{};
    if (n2 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x13412a0u);
        slot::GetClothDynamics(p1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x13412c4u);
        w1 = vu.hget(3);
        slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x13412ccu);
    }
    else
    {
        tick(8);
        UpdateCharacterClassGeometry(n2, fr);
        slot::charrootdyn_getRegularColFinderPosition(n2 + 1216, n2, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x134127cu);
        tick(8);
        UpdateCharacterClassPastGeometry(n2, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(p1, 1);
        w1 = q2.hi;
    }
    vu.hset(3, w1);
    return SetLayoutClassRootQuaternion(p3, n1, fr + 48);
}

// SetObjectGeo (0x1341320)
float SetObjectGeo(int32_t n1, int32_t n2, gptr<S6452> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x134134cu);
    if (p2 == 0)
        return x1;
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    q128 q1 = p1->q_0000;
    at<q128>(p2 + 64) = q1;
    q128 q2 = g::q_001e0f90;
    at<q128>(p2 + 48) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x1341380u);
    uint64_t w1{};
    if (n3 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p2, 1e+02f, fr, xd, nd, 0x13413d8u);
        slot::GetClothDynamics(n1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x13413f8u);
        w1 = vu.hget(3);
        slot::UpdateLayoutClassPastSimpleGeometry(p2, fr, xd, nd, 0x1341400u);
    }
    else
    {
        tick(8);
        UpdateCharacterClassGeometry(n3, fr);
        slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p2 + 316), at<int32_t>(p2 + 308), fr, xd, nd, 0x13413a8u);
        tick(8);
        UpdateCharacterClassPastGeometry(n3, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(n1, 1);
        w1 = q2.hi;
    }
    vu.hset(3, w1);
    SetLayoutClassRootQuaternion(p2, n2, fr + 48);
    return 0.0f;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_011650E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11650e0u); float r1; e.si(2, nb::manager_sub_011650E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011650E0_0x11650e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011650E0(m, c, r); }
void lift_d1::manager_sub_01165348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165348u); e.si(2, nb::manager_sub_01165348(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165348_0x1165348(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165348(m, c, r); }
void lift_d1::manager_sub_011654A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11654a8u); float r1; e.si(2, nb::manager_sub_011654A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011654A8_0x11654a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011654A8(m, c, r); }
void lift_d1::manager_sub_01165820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165820u); e.si(2, nb::manager_sub_01165820(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165820_0x1165820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165820(m, c, r); }
void lift_d1::manager_sub_01165980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165980u); e.si(2, nb::manager_sub_01165980(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01165980_0x1165980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165980(m, c, r); }
void lift_d1::manager_sub_01165C88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165c88u); e.si(2, nb::manager_sub_01165C88(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01165C88_0x1165c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165C88(m, c, r); }
void lift_d1::manager_sub_01165DD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1165dd0u); float r1; e.si(2, nb::manager_sub_01165DD0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01165DD0_0x1165dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01165DD0(m, c, r); }
void manager_sub_01166168_0x1166168(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166168u); e.si(2, nb::manager_sub_01166168(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_011662C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11662c8u); e.sf(0, nb::manager_sub_011662C8(e.i(4), e.i(5), e.f(0), e.i(29))); }
void manager_sub_011662C8_0x11662c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011662C8(m, c, r); }
void lift_d1::SendDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166418u); float r1; e.si(2, nb::SendDamageLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void SendDamageLetter_0x1166418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDamageLetter(m, c, r); }
void lift_d1::SendDamageCylinderLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166570u); e.sf(0, nb::SendDamageCylinderLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void SendDamageCylinderLetter_0x1166570(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDamageCylinderLetter(m, c, r); }
void lift_d1::SendDamageBoxLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166710u); e.sf(0, nb::SendDamageBoxLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void SendDamageBoxLetter_0x1166710(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDamageBoxLetter(m, c, r); }
void lift_d1::SendDirectDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11668c0u); e.sf(0, nb::SendDirectDamageLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void SendDirectDamageLetter_0x11668c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendDirectDamageLetter(m, c, r); }
void lift_d1::SendVolumeShapeDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11669b0u); float r1; e.si(2, nb::SendVolumeShapeDamageLetter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SendVolumeShapeDamageLetter_0x11669b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendVolumeShapeDamageLetter(m, c, r); }
void lift_d1::CheckDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166c98u); e.si(2, nb::CheckDamageLetter(e.i(4), e.i(5), e.f(0), e.i(29))); }
void CheckDamageLetter_0x1166c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckDamageLetter(m, c, r); }
void lift_d1::InitDamageClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166da0u); nb::InitDamageClass(e.i(4)); }
void InitDamageClass_0x1166da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageClass(m, c, r); }
void lift_d1::ResetDamageClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166de8u); e.si(2, nb::ResetDamageClass(e.i(4))); }
void ResetDamageClass_0x1166de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetDamageClass(m, c, r); }
void a6ad::SetDamageOffsetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e10u); e.si(2, nb::SetDamageOffsetStatus(e.i(4), e.i(5), e.i(6), e.f(12))); }
void SetDamageOffsetStatus_0x1166e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageOffsetStatus(m, c, r); }
void a6ad::SetDamageClassJudgeExternalFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e40u); e.si(2, nb::SetDamageClassJudgeExternalFunc(e.i(4), e.i(5))); }
void SetDamageClassJudgeExternalFunc_0x1166e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetDamageClassJudgeExternalFunc(m, c, r); }
void lift_d1::DecreaseDamageLockTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166e50u); e.si(2, nb::DecreaseDamageLockTime(e.i(4), e.f(12))); }
void DecreaseDamageLockTime_0x1166e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DecreaseDamageLockTime(m, c, r); }
void lift_d1::SetDamageClassDamageTableType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166eb8u); nb::SetDamageClassDamageTableType(e.i(4)); }
void SetDamageClassDamageTableType_0x1166eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDamageClassDamageTableType(m, c, r); }
void lift_d1::InitDamageLetter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166ec8u); nb::InitDamageLetter(); }
void InitDamageLetter_0x1166ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitDamageLetter(m, c, r); }
void lift_d1::manager_sub_01166F08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166f08u); e.si(2, nb::manager_sub_01166F08(e.i(4), e.i(29))); }
void manager_sub_01166F08_0x1166f08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01166F08(m, c, r); }
void lift_d1::manager_sub_01166FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1166ff0u); e.si(2, nb::manager_sub_01166FF0(e.i(5), e.i(29))); }
void manager_sub_01166FF0_0x1166ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01166FF0(m, c, r); }
void lift_d1::manager_sub_01167010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167010u); e.si(2, nb::manager_sub_01167010(e.i(4))); }
void manager_sub_01167010_0x1167010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167010(m, c, r); }
void a6ad::ps2__SetMultiCastLetterReceiverInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167038u); e.si(2, nb::_SetMultiCastLetterReceiverInfo(e.i(4), e.i(5), e.i(6), e.i(7))); }
void ps2__SetMultiCastLetterReceiverInfo_0x1167038(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetMultiCastLetterReceiverInfo(m, c, r); }
void lift_d1::manager_sub_01167060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167060u); e.si(2, nb::manager_sub_01167060(e.i(4))); }
void manager_sub_01167060_0x1167060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167060(m, c, r); }
void a6ad::ps2__SetLetterKindVariable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167080u); e.si(2, nb::_SetLetterKindVariable(e.i(4), e.i(5), e.i(6))); }
void ps2__SetLetterKindVariable_0x1167080(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ps2__SetLetterKindVariable(m, c, r); }
void a6ad::GetLetterKindVariableData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167098u); e.si(2, nb::GetLetterKindVariableData(e.i(4))); }
void GetLetterKindVariableData_0x1167098(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLetterKindVariableData(m, c, r); }
void getDamageEnableTargetLayoutClass_0x11670a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11670a0u); e.si(2, nb::getDamageEnableTargetLayoutClass(e.i(4), e.i(29))); }
void lift_d1::manager_sub_01167108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167108u); e.si(2, nb::manager_sub_01167108(e.i(4), e.i(29))); }
void manager_sub_01167108_0x1167108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167108(m, c, r); }
void lift_d1::GetDamageDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167138u); e.si(2, nb::GetDamageDefByName(e.i(4), e.i(5))); }
void GetDamageDefByName_0x1167138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDamageDefByName(m, c, r); }
void lift_d1::GetAttributeRelationEffectDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167238u); e.si(2, nb::GetAttributeRelationEffectDefByName(e.i(4), e.i(5), e.i(6))); }
void GetAttributeRelationEffectDefByName_0x1167238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAttributeRelationEffectDefByName(m, c, r); }
void lift_d1::GetAnimationEffectDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11673b0u); e.si(2, nb::GetAnimationEffectDefByName(e.i(4), e.i(5))); }
void GetAnimationEffectDefByName_0x11673b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAnimationEffectDefByName(m, c, r); }
void lift_d1::GetCollisionDetectEffectWaterOnlyDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11674a0u); e.si(2, nb::GetCollisionDetectEffectWaterOnlyDefByName(e.i(4), e.i(5))); }
void GetCollisionDetectEffectWaterOnlyDefByName_0x11674a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDetectEffectWaterOnlyDefByName(m, c, r); }
void a6ad::GetAnimationFogDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11675a0u); e.si(2, nb::GetAnimationFogDefByName(e.i(4), e.i(5))); }
void GetAnimationFogDefByName_0x11675a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAnimationFogDefByName(m, c, r); }
void lift_d1::manager_sub_011676A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11676a0u); float r1; e.si(2, nb::manager_sub_011676A0(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011676A0_0x11676a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011676A0(m, c, r); }
void lift_d1::manager_sub_01167928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167928u); e.si(2, nb::manager_sub_01167928(e.i(4), e.i(5), e.i(8), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_01167928_0x1167928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167928(m, c, r); }
void lift_d1::manager_sub_01167C18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167c18u); e.sf(0, nb::manager_sub_01167C18(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01167C18_0x1167c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167C18(m, c, r); }
void lift_d1::manager_sub_01167F88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1167f88u); e.si(2, nb::manager_sub_01167F88(e.i(4), e.i(29))); }
void manager_sub_01167F88_0x1167f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01167F88(m, c, r); }
void lift_d1::manager_sub_011683F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11683f0u); e.si(2, nb::manager_sub_011683F0(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011683F0_0x11683f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011683F0(m, c, r); }
void lift_d1::manager_sub_01168650(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1168650u); float r1; e.si(2, nb::manager_sub_01168650(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01168650_0x1168650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01168650(m, c, r); }
void lift_d1::manager_sub_011688A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11688a8u); e.si(2, nb::manager_sub_011688A8(e.i(4), e.i(5), e.i(8), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_011688A8_0x11688a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011688A8(m, c, r); }
void lift_d1::ResetAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11692a8u); nb::ResetAnimeFrameTableInfo(e.i(4), e.i(5), e.i(6)); }
void ResetAnimeFrameTableInfo_0x11692a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetAnimeFrameTableInfo(m, c, r); }
void a6ad::getSETriggerTestMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694d8u); e.si(2, nb::getSETriggerTestMode()); }
void getSETriggerTestMode_0x11694d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSETriggerTestMode(m, c, r); }
void a6ad::AnimeTableInfoDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694e8u); e.si(2, nb::AnimeTableInfoDebugMode(e.i(4))); }
void AnimeTableInfoDebugMode_0x11694e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AnimeTableInfoDebugMode(m, c, r); }
void lift_d1::SequenceKickCameraVibration(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11694f8u); e.si(2, nb::SequenceKickCameraVibration(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickCameraVibration_0x11694f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickCameraVibration(m, c, r); }
void lift_d1::manager_sub_011695F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11695f8u); e.si(2, nb::manager_sub_011695F8(e.i(5), e.i(29))); }
void manager_sub_011695F8_0x11695f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011695F8(m, c, r); }
void lift_d1::manager_sub_01169630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169630u); float r1; e.si(2, nb::manager_sub_01169630(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01169630_0x1169630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01169630(m, c, r); }
void a7ad::getBootParent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169648u); e.si(2, nb::getBootParent(e.i(4), e.i(29))); }
void getBootParent_0x1169648(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getBootParent(m, c, r); }
void lift_d1::KickParticleGetResourceId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169778u); e.si(2, nb::KickParticleGetResourceId(e.i(4))); }
void KickParticleGetResourceId_0x1169778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::KickParticleGetResourceId(m, c, r); }
void manager_sub_011697A0_0x11697a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11697a0u); e.si(2, nb::manager_sub_011697A0(e.i(5), e.i(29))); }
void seSetKeyOnOff_0x1169898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169898u); e.sl(2, nb::seSetKeyOnOff(e.i(4), e.i(5))); }
void manager_sub_011698D8_0x11698d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11698d8u); e.sl(2, nb::manager_sub_011698D8(e.i(5), e.i(29))); }
void lift_d1::manager_sub_011698F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11698f0u); float r1; e.si(2, nb::manager_sub_011698F0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011698F0_0x11698f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011698F0(m, c, r); }
void lift_d1::SequenceKickWind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169908u); e.si(2, nb::SequenceKickWind(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickWind_0x1169908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickWind(m, c, r); }
void lift_d1::SequenceKickWindBox(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11699b8u); e.si(2, nb::SequenceKickWindBox(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickWindBox_0x11699b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickWindBox(m, c, r); }
void lift_d1::SequenceKickWindVolumeShape(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169a68u); e.si(2, nb::SequenceKickWindVolumeShape(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29))); }
void SequenceKickWindVolumeShape_0x1169a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SequenceKickWindVolumeShape(m, c, r); }
void manager_sub_01169B20_0x1169b20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169b20u); e.si(2, nb::manager_sub_01169B20(e.i(5))); }
void lift_d1::manager_sub_01169B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169b58u); float r1; e.si(2, nb::manager_sub_01169B58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01169B58_0x1169b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01169B58(m, c, r); }
void lift_d1::initLoadObjEditWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169b70u); float r1; e.si(2, nb::initLoadObjEditWork(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initLoadObjEditWork_0x1169b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLoadObjEditWork(m, c, r); }
void lift_d1::delLoadObjEditWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169bd0u); float r1; e.si(2, nb::delLoadObjEditWork(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void delLoadObjEditWork_0x1169bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delLoadObjEditWork(m, c, r); }
void a7ad::getEditWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169bf0u); e.si(2, nb::getEditWorkSize(e.i(4), e.i(29))); }
void getEditWorkSize_0x1169bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::getEditWorkSize(m, c, r); }
void lift_d1::getEditWorkInitData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c30u); e.si(2, nb::getEditWorkInitData(e.i(4))); }
void getEditWorkInitData_0x1169c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getEditWorkInitData(m, c, r); }
void a6ad::getEditWorkDebugHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c50u); e.si(2, nb::getEditWorkDebugHeader(e.i(4))); }
void getEditWorkDebugHeader_0x1169c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEditWorkDebugHeader(m, c, r); }
void a6ad::getEditWorkDebugData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c70u); e.si(2, nb::getEditWorkDebugData(e.i(4))); }
void getEditWorkDebugData_0x1169c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEditWorkDebugData(m, c, r); }
void lift_d1::loadPathData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169c98u); float r1; e.si(2, nb::loadPathData(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void loadPathData_0x1169c98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadPathData(m, c, r); }
void lift_d1::delPathData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169cf8u); float r1; e.si(2, nb::delPathData(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void delPathData_0x1169cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::delPathData(m, c, r); }
void lift_d1::getPointDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d18u); e.si(2, nb::getPointDataHeader(e.i(4))); }
void getPointDataHeader_0x1169d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPointDataHeader(m, c, r); }
void lift_d1::getLineDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d30u); e.si(2, nb::getLineDataHeader(e.i(4))); }
void getLineDataHeader_0x1169d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLineDataHeader(m, c, r); }
void lift_d1::getPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d48u); e.si(2, nb::getPointData(e.i(4), e.i(5))); }
void getPointData_0x1169d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getPointData(m, c, r); }
void lift_d1::getConnectLineArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169d88u); e.si(2, nb::getConnectLineArray(e.i(4), e.i(5))); }
void getConnectLineArray_0x1169d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getConnectLineArray(m, c, r); }
void lift_d1::getLineData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169de0u); e.si(2, nb::getLineData(e.i(4), e.i(5))); }
void getLineData_0x1169de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLineData(m, c, r); }
void lift_d1::getRootDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e20u); e.si(2, nb::getRootDataHeader(e.i(4))); }
void getRootDataHeader_0x1169e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootDataHeader(m, c, r); }
void lift_d1::getGoalDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e38u); e.si(2, nb::getGoalDataHeader(e.i(4))); }
void getGoalDataHeader_0x1169e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getGoalDataHeader(m, c, r); }
void lift_d1::getSubDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e50u); e.si(2, nb::getSubDataHeader(e.i(4))); }
void getSubDataHeader_0x1169e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSubDataHeader(m, c, r); }
void lift_d1::getRootPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169e68u); e.si(2, nb::getRootPointData(e.i(4), e.i(5))); }
void getRootPointData_0x1169e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRootPointData(m, c, r); }
void lift_d1::getGoalPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ea8u); e.si(2, nb::getGoalPointData(e.i(4), e.i(5))); }
void getGoalPointData_0x1169ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getGoalPointData(m, c, r); }
void lift_d1::getSubPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ee8u); e.si(2, nb::getSubPointData(e.i(4), e.i(5))); }
void getSubPointData_0x1169ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSubPointData(m, c, r); }
void lift_d1::getChildGoalPointIdxArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169f28u); e.si(2, nb::getChildGoalPointIdxArray(e.i(4), e.i(5))); }
void getChildGoalPointIdxArray_0x1169f28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildGoalPointIdxArray(m, c, r); }
void lift_d1::getChildSubPointIdxArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169f80u); e.si(2, nb::getChildSubPointIdxArray(e.i(4), e.i(5))); }
void getChildSubPointIdxArray_0x1169f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getChildSubPointIdxArray(m, c, r); }
void lift_d1::getInterestDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169fd8u); e.si(2, nb::getInterestDataHeader(e.i(4))); }
void getInterestDataHeader_0x1169fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestDataHeader(m, c, r); }
void lift_d1::getInterestPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1169ff0u); e.si(2, nb::getInterestPointData(e.i(4), e.i(5))); }
void getInterestPointData_0x1169ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getInterestPointData(m, c, r); }
void lift_d1::getDeadDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a028u); e.si(2, nb::getDeadDataHeader(e.i(4))); }
void getDeadDataHeader_0x116a028(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadDataHeader(m, c, r); }
void lift_d1::getDeadPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a040u); e.si(2, nb::getDeadPointData(e.i(4), e.i(5))); }
void getDeadPointData_0x116a040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getDeadPointData(m, c, r); }
void lift_d1::getLayoutDataHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a080u); e.si(2, nb::getLayoutDataHeader(e.i(4))); }
void getLayoutDataHeader_0x116a080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLayoutDataHeader(m, c, r); }
void lift_d1::getLayoutPointData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a098u); e.si(2, nb::getLayoutPointData(e.i(4), e.i(5))); }
void getLayoutPointData_0x116a098(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getLayoutPointData(m, c, r); }
void lift_d1::qsort_lift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116a310u); e.sf(0, nb::qsort_(e.i(4), e.i(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void qsort_0x116a310(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::qsort_lift(m, c, r); }
void lift_d1::rintf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x116ad80u); e.sf(0, nb::rintf(e.f(12), e.i(29))); }
void rintf_0x116ad80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::rintf(m, c, r); }
void lift_d1::ResetCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1339e68u); e.sf(0, nb::ResetCharacterObj(e.i(4), e.i(29))); }
void ResetCharacterObj_0x1339e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterObj(m, c, r); }
void gamecore_sub_0133A048_0x133a048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133a048u); float r1; e.si(2, nb::gamecore_sub_0133A048(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133A398_0x133a398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133a398u); e.si(2, nb::gamecore_sub_0133A398(e.i(4), e.i(5), e.f(12), e.i(29))); }
void gamecore_sub_0133A948_0x133a948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133a948u); e.si(2, nb::gamecore_sub_0133A948(e.i(4), e.f(12), e.i(29))); }
void gamecore_sub_0133AD68_0x133ad68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ad68u); e.si(2, nb::gamecore_sub_0133AD68(e.i(4), e.i(29))); }
void gamecore_sub_0133AFA0_0x133afa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133afa0u); e.si(2, nb::gamecore_sub_0133AFA0(e.i(4), e.i(29))); }
void gamecore_sub_0133B450_0x133b450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133b450u); e.si(2, nb::gamecore_sub_0133B450(e.i(4), e.i(22), e.i(29))); }
void gamecore_sub_0133BB48_0x133bb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133bb48u); float r1; e.si(2, nb::gamecore_sub_0133BB48(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void DebugGetGlobalDiffWith2ndController_0x133bcd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133bcd0u); e.si(2, nb::DebugGetGlobalDiffWith2ndController(e.i(4), e.i(29))); }
void DebugGlobalMoveWith1stController_0x133bee8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133bee8u); nb::DebugGlobalMoveWith1stController(e.i(4), e.i(5), e.i(29)); }
void DebugPrintf3D_Context_0x133c100(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c100u); float r1; e.si(2, nb::DebugPrintf3D_Context(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void DebugPrintf3D_0x133c170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c170u); float r1; e.si(2, nb::DebugPrintf3D(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void disphalfarc_0x133c230(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c230u); nb::disphalfarc(e.i(4), e.f(12), e.f(13), e.i(29)); }
void disphalfarcpillar_0x133c508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133c508u); float r1; e.si(2, nb::disphalfarcpillar(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133E698_0x133e698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133e698u); e.si(2, nb::gamecore_sub_0133E698(e.i(2), e.i(4), e.l(5), e.i(29))); }
void DebugSnapShot_0x133e8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133e8a8u); e.si(2, nb::DebugSnapShot(e.i(29))); }
void gamecore_sub_0133EC80_0x133ec80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ec80u); float r1; e.si(2, nb::gamecore_sub_0133EC80(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133EDA8_0x133eda8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133eda8u); float r1; e.si(2, nb::gamecore_sub_0133EDA8(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133EF68_0x133ef68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ef68u); e.sf(0, nb::gamecore_sub_0133EF68(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0133F0E0_0x133f0e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133f0e0u); e.sf(0, nb::gamecore_sub_0133F0E0(e.i(29))); }
void DebugSetHorsePositionWithTargetOfs_0x133f800(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133f800u); float r1; e.si(2, nb::DebugSetHorsePositionWithTargetOfs(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133F998_0x133f998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133f998u); nb::gamecore_sub_0133F998(e.i(29)); }
void gamecore_sub_013402E0_0x13402e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13402e0u); nb::gamecore_sub_013402E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::DebugControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1340ee8u); e.si(2, nb::DebugControl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(13), e.f(14), e.i(29))); }
void DebugControl_0x1340ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugControl(m, c, r); }
void DebugGlobalMoveWith2ndController_0x1340fc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1340fc0u); float r1; e.si(2, nb::DebugGlobalMoveWith2ndController(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void DebugDispItem_0x1341030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341030u); e.si(2, nb::DebugDispItem(e.i(4), e.l(5), e.l(6), e.i(29))); }
void a7ad::DebugDispTargetStatusForce(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341180u); e.si(2, nb::DebugDispTargetStatusForce(e.i(5))); }
void DebugDispTargetStatusForce_0x1341180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugDispTargetStatusForce(m, c, r); }
void DebugPrintf3D_InitContext_0x13411a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13411a0u); float r1; e.si(2, nb::DebugPrintf3D_InitContext(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::DebugSetObjectGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13411d8u); e.si(2, nb::DebugSetObjectGeometry(e.i(4), e.i(5), e.i(6), e.i(29))); }
void DebugSetObjectGeometry_0x13411d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugSetObjectGeometry(m, c, r); }
void a6ad::DebugGetMutekiMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341310u); e.si(2, nb::DebugGetMutekiMode()); }
void DebugGetMutekiMode_0x1341310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugGetMutekiMode(m, c, r); }
void lift_d1::SetObjectGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341320u); e.sf(0, nb::SetObjectGeo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetObjectGeo_0x1341320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetObjectGeo(m, c, r); }
#endif
