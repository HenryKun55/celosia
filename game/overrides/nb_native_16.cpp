// nb_native_16.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_010CE8B0 (0x10ce8b0)
int32_t manager_sub_010CE8B0(int32_t n1, gptr<S4017> p1, gptr<S4018> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    float x4 = vu.get(41);
    float x5 = vu.get(42);
    float x6 = vu.get(43);
    const uint32_t fr = sp - 176;
    uint32_t n2{}, p3{}, p4{}, nd{}, p5{}, n4{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{};
    int32_t n3{}, n5{}, n6{}, n7{}, n8{}, n10{}, n9{}, n11{}, n12{};
    float xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    p5 = slot::GetCharacterClass(n1, xd, nd, 0x10ce954u);
    n4 = p2->i32_0000;
    n5 = n4 & 0x3ffffu;
    p6 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n5));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    n6 = p4 == at<int32_t>(linked<0x10ce9b4u, 0x10ce9bcu>()) || !(p4 != at<int32_t>(linked<0x10ce9ccu, 0x10ce9d0u>())) ? 1 : 0;
    if (p7 == 0)
    {
        n7 = 0;
        n8 = 0;
    }
    else if (n6 != 0)
    {
        n7 = 0;
        n8 = 0;
    }
    else
    {
        at<float>(fr + 16) = at<float>(p7);
        at<float>(fr + 20) = at<float>(p7 + 4);
        x7 = at<float>(p7 + 8);
        at<int32_t>(fr + 28) = 0;
        at<float>(fr + 24) = x7;
        n7 = 1;
        n8 = fr + 16;
    }
    if (p4 == 0 || n7 == 0)
    {
        if (n8 != 0)
        {
            p8 = at<int32_t>(p5 + 316);
            x8 = fin(at<float>(n8));
            x9 = fin(at<float>(n8 + 4));
            x10 = fin(at<float>(n8 + 8));
            x3 = at<float>(n8 + 12);
            x11 = fin(x3);
            x12 = vuadd(0.0f, 1.0f);
            x13 = vuadd(0.0f, 1.0f);
            x14 = vuadd(0.0f, 1.0f);
            x15 = fin(at<float>(p8 + 12));
            x16 = vumul(fin(at<float>(p8 + 4)), x14);
            x17 = vumul(fin(at<float>(p8 + 8)), x12);
            x18 = vumul(fin(at<float>(p8)), x13);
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
            x4 = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x8), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x9)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x10)), vumul(0.0f, x11));
            x5 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x8), vumul(vusub(x30, vumul(x24, x15)), x9)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x10)), vumul(0.0f, x11));
            x6 = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
            p9 = fr;
            at<float>(p9) = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x8), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x28, vumul(x22, x15)), x10)), vumul(0.0f, x11));
            at<float>(p9 + 4) = x4;
            at<float>(p9 + 8) = x5;
            at<float>(p9 + 12) = x6;
            n10 = at<int8_t>(p5 + 2600);
            n9 = 1;
            goto L_10cecd4;
        }
        at<q128>(fr) = at<q128>(p5 + 48);
        n9 = 1;
    }
    else
    {
        x31 = at<float>(p4 + 4);
        x32 = fin(x31);
        x33 = fin(at<float>(p4 + 8));
        x34 = at<float>(p4 + 12);
        x35 = fin(x34);
        lib::memset(fr + 32, 0, 16);
        x36 = (at<int32_t>(p4 + 16) & 1) == 0 ? -14.699999f : fin(x1) * -14.699999f;
        if (x33 >= 0.0f)
        {
            if (x35 >= 0.0f)
                at<float>(fr + 36) = 0.0f;
            else
                at<float>(fr + 36) = x36 * -0.5f * x33;
            at<float>(fr + 40) = fdiv(x32, x33);
        }
        else if (x35 >= 0.0f)
        {
            x37 = fsqrt(x36 * -2.0f * x35);
            at<float>(fr + 36) = x37;
            at<float>(fr + 40) = fdiv(x32, fdiv(x37 * -2.0f, x36));
        }
        else
        {
            at<float>(fr + 36) = x34;
            at<float>(fr + 40) = x31;
        }
        p10 = at<int32_t>(p5 + 316);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, 0 - (toint(fdiv(fin(at<float>(p4)) * 32768.0f, 1.8e+02f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x10ceb68u);
        x38 = fin(at<float>(p10));
        x39 = fin(at<float>(p10 + 4));
        x40 = fin(at<float>(p10 + 8));
        x41 = fin(at<float>(p10 + 12));
        x42 = fin(at<float>(fr + 64));
        x43 = fin(at<float>(fr + 68));
        x44 = fin(at<float>(fr + 72));
        x45 = fin(at<float>(fr + 76));
        at<float>(fr + 48) = vuadd(vuadd(vumul(x42, x41), vumul(x38, x45)), vusub(vumul(x43, x40), vumul(x39, x44)));
        at<float>(fr + 52) = vuadd(vuadd(vumul(x43, x41), vumul(x39, x45)), vusub(vumul(x44, x38), vumul(x40, x42)));
        at<float>(fr + 56) = vuadd(vuadd(vumul(x44, x41), vumul(x40, x45)), vusub(vumul(x42, x39), vumul(x38, x43)));
        at<float>(fr + 60) = vusub(vumul(x41, x45), vuadd(vuadd(vumul(x38, x42), vumul(x39, x43)), vumul(x40, x44)));
        p11 = fr + 32;
        x46 = fin(at<float>(p11));
        x47 = fin(at<float>(p11 + 4));
        x48 = fin(at<float>(p11 + 8));
        x3 = at<float>(p11 + 12);
        x49 = fin(x3);
        x50 = vuadd(0.0f, 1.0f);
        x51 = vuadd(0.0f, 1.0f);
        x52 = vuadd(0.0f, 1.0f);
        x53 = fin(at<float>(fr + 60));
        x54 = vumul(fin(at<float>(fr + 52)), x52);
        x55 = vumul(fin(at<float>(fr + 56)), x50);
        x56 = vumul(fin(at<float>(fr + 48)), x51);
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
        x4 = vuadd(vuadd(vuadd(vumul(vusub(x67, vumul(x61, x53)), x46), vumul(vusub(x51, vuadd(vumul(x65, x50), vumul(x64, x51))), x47)), vumul(vuadd(vumul(vuadd(x68, vumul(x62, x53)), x50), vumul(0.0f, 0.0f)), x48)), vumul(0.0f, x49));
        x5 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x66, vumul(x60, x53)), x51), vumul(0.0f, 0.0f)), x46), vumul(vusub(x68, vumul(x62, x53)), x47)), vumul(vusub(x52, vuadd(vumul(x63, x51), vumul(x65, x52))), x48)), vumul(0.0f, x49));
        x6 = vuadd(vuadd(vuadd(vumul(0.0f, x46), vumul(0.0f, x47)), vumul(0.0f, x48)), vumul(1.0f, x49));
        p12 = fr;
        at<float>(p12) = vuadd(vuadd(vuadd(vumul(vusub(x50, vuadd(vumul(x64, x52), vumul(x63, x50))), x46), vumul(vuadd(vumul(vuadd(x67, vumul(x61, x53)), x52), vumul(0.0f, 0.0f)), x47)), vumul(vusub(x66, vumul(x60, x53)), x48)), vumul(0.0f, x49));
        at<float>(p12 + 4) = x4;
        at<float>(p12 + 8) = x5;
        at<float>(p12 + 12) = x6;
        if (((uint32_t)at<int32_t>(p4 + 16) >> 1 & 1) == 0)
        {
            n10 = at<int8_t>(p5 + 2600);
            n9 = 1;
            goto L_10cecd4;
        }
        n9 = 0;
    }
    n10 = at<int8_t>(p5 + 2600);
L_10cecd4:;
    if (n10 != 0)
    {
        q1 = at<q128>(fr);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q2 = at<q128>(fr);
        if (at<int32_t>(p5 + 292) == 0)
        {
            w1 = q2.lo;
            w2 = q2.hi;
        }
        else
        {
            p13 = at<int32_t>(p5 + 412);
            q3 = at<q128>(fr);
            if (at<int8_t>(p13 + 142) != 0)
            {
                if (p4 == 0)
                {
                    n11 = p13 + 16;
                    w2 = q3.hi;
                }
                else
                {
                    n11 = ((uint32_t)at<int32_t>(p4 + 16) >> 2 & 1) != 0 ? int32_t(p13 + 16) : int32_t(g::a_001e0f90);
                    if (n6 != 0)
                        w2 = q3.hi;
                    else
                    {
                        x69 = fin(at<float>(p4 + 20));
                        x70 = x69 * x69;
                        x71 = fin(at<float>(n11));
                        x72 = fin(at<float>(n11 + 4));
                        x73 = fin(at<float>(n11 + 8));
                        x74 = vumul(x72, x72);
                        x75 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x71, x71), x74), vumul(x73, x73))) | 0));
                        x76 = fin(x75);
                        if (0.0f > x69)
                            x77 = at<float>(p4 + 44);
                        else
                        {
                            x78 = at<float>(p4 + 24);
                            x79 = fin(x78);
                            x80 = fdiv(1.0f, x79);
                            if (x70 * (x80 * x80) >= x76)
                            {
                                x81 = fin(at<float>(p4 + 32));
                                if (0.0f > x81)
                                    x82 = 1.0f;
                                else
                                {
                                    x82 = at<float>(p4 + 36);
                                    x83 = fin(x82);
                                    if (x81 * x81 < x76)
                                    {
                                        x84 = fdiv(fsqrt(x75) - x81, x69 - x81);
                                        x85 = 1.0f - x84;
                                        if (at<uint8_t>(p4 + 40) == 0)
                                        {
                                            x86 = x83 * x85 + x79 * x84;
                                            p14 = fr;
                                            x87 = at<float>(p14 + 4);
                                            x88 = at<float>(p14 + 8);
                                            x89 = at<float>(p14 + 12);
                                            p15 = fr;
                                            at<float>(p15) = vumul(fin(at<float>(p14)), x86);
                                            at<float>(p15 + 4) = vumul(fin(x87), x86);
                                            at<float>(p15 + 8) = vumul(fin(x88), x86);
                                            at<float>(p15 + 12) = x89;
                                        }
                                        else
                                        {
                                            x90 = x83 * x85 + x79 * x84;
                                            p16 = fr;
                                            x91 = at<float>(p16 + 4);
                                            x92 = at<float>(p16 + 8);
                                            x93 = at<float>(p16 + 12);
                                            p17 = fr;
                                            at<float>(p17) = vumul(fin(at<float>(p16)), x90);
                                            at<float>(p17 + 4) = x91;
                                            at<float>(p17 + 8) = vumul(fin(x92), x90);
                                            at<float>(p17 + 12) = x93;
                                        }
                                    }
                                }
                                x94 = fin(x82);
                                if (x70 >= x76)
                                {
                                    x77 = at<float>(p4 + 44);
                                    goto L_10ceed0;
                                }
                                x95 = fdiv(fsqrt(x75) - x69, x69 * x80 - x69);
                                x96 = 1.0f - x95;
                                if (at<uint8_t>(p4 + 28) != 0)
                                {
                                    x97 = x94 * x96 + fin(at<float>(p4 + 24)) * x95;
                                    p18 = fr;
                                    x98 = at<float>(p18 + 4);
                                    x99 = at<float>(p18 + 8);
                                    x100 = at<float>(p18 + 12);
                                    p19 = fr;
                                    at<float>(p19) = vumul(fin(at<float>(p18)), x97);
                                    at<float>(p19 + 4) = x98;
                                    at<float>(p19 + 8) = vumul(fin(x99), x97);
                                    at<float>(p19 + 12) = x100;
                                    x77 = at<float>(p4 + 44);
                                    goto L_10ceed0;
                                }
                                n12 = asint(x94 * x96 + fin(at<float>(p4 + 24)) * x95);
                            }
                            else
                            {
                                if (at<uint8_t>(p4 + 28) != 0)
                                {
                                    p20 = fr;
                                    x101 = at<float>(p20 + 4);
                                    x102 = at<float>(p20 + 8);
                                    x103 = at<float>(p20 + 12);
                                    p21 = fr;
                                    at<float>(p21) = vumul(fin(at<float>(p20)), x79);
                                    at<float>(p21 + 4) = x101;
                                    at<float>(p21 + 8) = vumul(fin(x102), x79);
                                    at<float>(p21 + 12) = x103;
                                    x77 = at<float>(p4 + 44);
                                    goto L_10ceed0;
                                }
                                n12 = asint(x78);
                            }
                            p22 = fr;
                            x104 = at<float>(p22 + 4);
                            x105 = at<float>(p22 + 8);
                            x106 = at<float>(p22 + 12);
                            x107 = fin(asfloat((uint32_t)n12));
                            p23 = fr;
                            at<float>(p23) = vumul(fin(at<float>(p22)), x107);
                            at<float>(p23 + 4) = vumul(fin(x104), x107);
                            at<float>(p23 + 8) = vumul(fin(x105), x107);
                            at<float>(p23 + 12) = x106;
                            x77 = at<float>(p4 + 44);
                        }
L_10ceed0:;
                        x108 = fin(x77);
                        p24 = fr;
                        x109 = fin(at<float>(p24));
                        x110 = fin(at<float>(p24 + 4));
                        x111 = fin(at<float>(p24 + 8));
                        x2 = at<float>(p24 + 12);
                        x112 = vumul(x110, x110);
                        x113 = vumul(x111, x111);
                        w2 = (uint64_t)(uint32_t)asint(x113) | sx64(asint(x2)) << 32;
                        if (0.0f <= x108 && x108 * x108 < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x109, x109), x112), x113)) | 0))))
                        {
                            p25 = fr;
                            x114 = fin(at<float>(p25));
                            x115 = fin(at<float>(p25 + 4));
                            x116 = fin(at<float>(p25 + 8));
                            x117 = at<float>(p25 + 12);
                            x2 = vuadd(vuadd(vumul(1.0f, vumul(x114, x114)), vumul(1.0f, vumul(x115, x115))), vumul(1.0f, vumul(x116, x116)));
                            x118 = vursqrt(1.0f, x2);
                            p26 = fr;
                            at<float>(p26) = vumul(x114, x118);
                            at<float>(p26 + 4) = vumul(x115, x118);
                            at<float>(p26 + 8) = vumul(x116, x118);
                            at<float>(p26 + 12) = x117;
                            p27 = fr;
                            x119 = at<float>(p27 + 4);
                            x120 = at<float>(p27 + 8);
                            x121 = at<float>(p27 + 12);
                            p28 = fr;
                            at<float>(p28) = vumul(fin(at<float>(p27)), x108);
                            at<float>(p28 + 4) = vumul(fin(x119), x108);
                            at<float>(p28 + 8) = vumul(fin(x120), x108);
                            at<float>(p28 + 12) = vumul(fin(x121), x108);
                        }
                    }
                }
                x122 = at<float>(n11 + 4);
                x123 = at<float>(n11 + 8);
                x124 = at<float>(n11 + 12);
                p29 = fr;
                x125 = at<float>(p29 + 4);
                x126 = at<float>(p29 + 8);
                p30 = p5 + 48;
                at<float>(p30) = vuadd(fin(at<float>(n11)), fin(at<float>(p29)));
                at<float>(p30 + 4) = vuadd(fin(x122), fin(x125));
                at<float>(p30 + 8) = vuadd(fin(x123), fin(x126));
                at<float>(p30 + 12) = x124;
                goto L_10cef64;
            }
            w1 = q3.lo;
            w2 = q3.hi;
        }
    }
    at<q128>(p5 + 48) = q128{w1, w2};
L_10cef64:;
    vu.set(31, x2);
    vu.set(35, x3);
    vu.set(41, x4);
    vu.set(42, x5);
    vu.set(43, x6);
    vu.hset(2, w2);
    return n9;
}

// manager_sub_010CEFA0 (0x10cefa0)
void manager_sub_010CEFA0(int32_t n1, gptr<S4019> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x10cf03cu);
    SetQuaternionByAxisRotate(fr + 16, (int16_t)toint((float)(int16_t)toint(fdiv(fin(at<float>(p3 + 12)) * 32768.0f, 1.8e+02f)) * 0.03333333f), at<float>(p3), at<float>(p3 + 4), at<float>(p3 + 8), fr);
    const uint32_t p5 = at<int32_t>(p4 + 316);
    const float x1 = fin(at<float>(p5));
    const float x2 = fin(at<float>(p5 + 4));
    const float x3 = fin(at<float>(p5 + 8));
    const float x4 = fin(at<float>(p5 + 12));
    const float x5 = fin(at<float>(fr + 16));
    const float x6 = fin(at<float>(fr + 20));
    const float x7 = fin(at<float>(fr + 24));
    const float x8 = fin(at<float>(fr + 28));
    const uint32_t p6 = fr;
    at<float>(p6) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(p6 + 4) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(p6 + 8) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(p6 + 12) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    const uint32_t p7 = at<int32_t>(p4 + 316);
    const float x9 = at<float>(p7 + 4);
    const float x10 = at<float>(p7 + 8);
    const float x11 = at<float>(p7 + 12);
    const float x12 = vusub(0.0f, 1.0f);
    at<float>(fr + 32) = vumul(fin(at<float>(p7)), x12);
    at<float>(fr + 36) = vumul(fin(x9), x12);
    at<float>(fr + 40) = vumul(fin(x10), x12);
    at<float>(fr + 44) = x11;
    const uint32_t p8 = fr;
    const float x13 = fin(at<float>(p8));
    const float x14 = fin(at<float>(p8 + 4));
    const float x15 = fin(at<float>(p8 + 8));
    const float x16 = fin(at<float>(p8 + 12));
    const float x17 = fin(at<float>(fr + 32));
    const float x18 = fin(at<float>(fr + 36));
    const float x19 = fin(at<float>(fr + 40));
    const float x20 = fin(at<float>(fr + 44));
    const uint32_t p9 = fr;
    at<float>(p9) = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
    at<float>(p9 + 4) = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
    at<float>(p9 + 8) = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
    at<float>(p9 + 12) = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
    if (at<int8_t>(p4 + 1321) != 0)
    {
        const uint32_t p10 = at<int32_t>(p4 + 412);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, (int16_t)toint((float)(int16_t)toint(fdiv(fin(at<float>(p10 + 80)) * 32768.0f, 3.1415925f)) * 0.03333333f), p10 + 64, fr, xd, nd, 0x10cf198u);
        const float x21 = fin(at<float>(fr + 48));
        const float x22 = fin(at<float>(fr + 52));
        const float x23 = fin(at<float>(fr + 56));
        const float x24 = fin(at<float>(fr + 60));
        const uint32_t p11 = fr;
        const float x25 = fin(at<float>(p11));
        const float x26 = fin(at<float>(p11 + 4));
        const float x27 = fin(at<float>(p11 + 8));
        const float x28 = fin(at<float>(p11 + 12));
        const uint32_t p12 = fr;
        at<float>(p12) = vuadd(vuadd(vumul(x25, x24), vumul(x21, x28)), vusub(vumul(x26, x23), vumul(x22, x27)));
        at<float>(p12 + 4) = vuadd(vuadd(vumul(x26, x24), vumul(x22, x28)), vusub(vumul(x27, x21), vumul(x23, x25)));
        at<float>(p12 + 8) = vuadd(vuadd(vumul(x27, x24), vumul(x23, x28)), vusub(vumul(x25, x22), vumul(x21, x26)));
        at<float>(p12 + 12) = vusub(vumul(x24, x28), vuadd(vuadd(vumul(x21, x25), vumul(x22, x26)), vumul(x23, x27)));
    }
    const int32_t n4 = GetRootRotStatus(p4 + 2608, fr, 3e+01f, fr);
    at<int8_t>(p4 + 2598) = n4;
    EnableCharacterObjMotionRootRotDynamics(n1);
}

// manager_sub_010D01A8 (0x10d01a8)
int32_t manager_sub_010D01A8(gptr<S4020> p1, gptr<S4023> p2, gptr<S4024> p3, gptr<S4025> p4, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{}, n31{}, n33{}, n34{}, n35{}, n37{}, n38{}, n39{}, n41{}, n42{}, n43{};
    gptr<S9647> p5{};
    uint32_t p6{}, p7{}, p8{}, n8{}, p9{}, p10{}, n15{}, p11{}, p12{}, p13{}, n22{}, p14{}, nd{}, n28{}, p16{}, n32{}, p17{}, n36{}, p18{}, n40{}, p19{};
    gptr<S9648> p15{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x18{}, x19{}, x20{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    bool b1{};
    if (p4 != 0)
    {
        n1 = p4->i32_00d4;
        if (n1 == 0)
        {
            p5 = p2->p_10f0;
            n2 = p5->i32_0000 & 0x3ffffu;
            p6 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n2));
            if (p6 == 0)
                n3 = 0;
            else
                n3 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
            n4 = p5->i32_0000 & 0x3ffffu;
            p7 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p5 - n4));
            if (p7 == 0)
                n5 = 0;
            else
                n5 = p7 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p7 + 16));
        }
        else
        {
            n3 = 1;
            n5 = n1 + p4->i32_00d8 * 28 - 28;
        }
        n6 = at<int32_t>(linked<0x10d02a8u, 0x10d02b4u>());
        if (n3 > 0)
        {
            p8 = n5;
            n7 = 0;
            for (;;)
            {
                n8 = at<int32_t>(p8);
                n9 = n8 & 0x3ffffu;
                p9 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n9));
                n10 = g::i32_001e0ed4;
                if (p9 != 0 && p9 != n10)
                    n11 = at<int32_t>(p9 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
                else
                    n11 = 0;
                if (n11 == (uint32_t)p4)
                {
                    n12 = at<int32_t>(p8 + 4) & 0x3ffffu;
                    n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 4 - n12));
                    n14 = g::i32_001e0ed4;
                    p10 = n13 == 0 || n13 == n14 ? uint32_t(0) : uint32_t(n13);
                    n15 = at<int32_t>(p8 + 4);
                    if (at<int32_t>(p10 + 8) != linked<0x10d0360u, 0x10d0368u>())
                    {
                        n16 = n15 & 0x3ffffu;
                        p11 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n16));
                        n17 = g::i32_001e0ed4;
                        if (p11 != 0 && p11 != n17)
                            n18 = at<int32_t>(p11 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
                        else
                            n18 = 0;
                        if (n18 != n6)
                            n19 = 0;
                        else
                        {
                            p1->i32_0004 = p2->i32_0750;
                            n19 = 1;
                        }
                    }
                    else
                    {
                        n20 = n15 & 0x3ffffu;
                        p12 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n20));
                        n21 = g::i32_001e0ed4;
                        if (p12 != 0 && p12 != n21)
                            p13 = at<int32_t>(p12 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
                        else
                            p13 = 0;
                        n22 = at<int32_t>(p13 + 4);
                        n23 = n22 & 0x3ffffu;
                        p14 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n23));
                        n24 = g::i32_001e0ed4;
                        if (p14 != 0 && p14 != n24)
                            n25 = at<int32_t>(p14 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
                        else
                            n25 = 0;
                        p1->i32_0004 = n25;
                        n19 = 1;
                    }
                    if (n19 != 0)
                        break;
                }
                if (n7 + 1 >= n3)
                    goto L_10d0864;
                p8 += 28;
                n7 += 1;
            }
            p15 = p3->p_0000;
            if ((uint32_t)p15 + 80 == 0)
            {
                p1->i32_0008 = 1;
                p1->i32_000c = 0;
                p1->i32_0010 = 0;
            }
            else
            {
                n26 = slot::GetMotionResourceFrames((uint32_t)p15 + 80, fr, xd, nd, 0x10d0498u);
                x1 = at<float>(p8 + 12);
                x2 = fin(x1);
                if (x2 >= 1e+05f)
                {
                    x3 = (x2 - 1e+05f) * fin(p3->f32_0028);
                    x4 = fin(p3->f32_0018) - fin(p2->f32_0434);
                    x5 = x4 - x3;
                    x6 = fin(p3->f32_0008) - x5;
                    x7 = x6 >= 0.0f ? x6 + 0.0f : x6 + (float)n26;
                    if (x3 > x4)
                    {
                        n27 = 2;
                        goto L_10d084c;
                    }
                    x8 = (float)asint(p15->f32_005c) * fin(p2->f32_0374) * fin(p3->f32_001c) * fin(p2->f32_0524);
                    x9 = x8 == 0.0f ? x5 * 0.0f : x5 * fdiv(1.0f, x8);
                    p1->f32_0010 = x7;
                    p1->i32_0008 = 1;
                    p1->f32_000c = x9;
                }
                else
                {
                    b1 = x2 < 0.0f;
                    if (!b1)
                    {
                        x1 = x2 * fin(p3->f32_0028);
                        b1 = x1 < 0.0f;
                    }
                    x10 = fin(x1);
                    if (b1)
                    {
                        if (p3->i32_0020 == 0)
                        {
                            n27 = 0;
                            goto L_10d084c;
                        }
                        x18 = (float)asint(p15->f32_005c) * fin(p2->f32_0374) * fin(p3->f32_001c) * fin(p2->f32_0524);
                        p1->i32_0008 = 1;
                        x19 = x18 == 0.0f ? 0.0f : fdiv(1.0f, x18);
                        x20 = p3->f32_0008;
                        p1->f32_0010 = (float)n26;
                        p1->f32_000c = fin(x20) * x19;
                        n28 = at<int32_t>(p8 + 8);
                        n29 = n28 & 0x3ffffu;
                        p16 = n29 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 8 - n29));
                        n30 = g::i32_001e0ed4;
                        if (p16 != 0 && p16 != n30)
                            n31 = at<int32_t>(p16 + 16) + (n28 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
                        else
                            n31 = 0;
                        p1->i32_0014 = n31;
                        n32 = at<int32_t>(p8 + 4);
                        n33 = n32 & 0x3ffffu;
                        p17 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n33));
                        if (p17 == 0)
                            n34 = 0;
                        else if (p17 == g::i32_001e0ed4)
                            n34 = 0;
                        else
                            n34 = at<int32_t>(p17 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
                        p1->i32_0018 = n34;
                        p1->f32_001c = at<float>(p8 + 16);
                        n35 = at<int32_t>(p8 + 20);
                        p1->i32_0024 = p8 + 24;
                        p1->i32_0020 = n35;
                        p1->i32_0028 = 0;
                        n27 = 1;
                        goto L_10d084c;
                    }
                    x11 = fin(p3->f32_0018);
                    if (x10 > x11)
                    {
                        n27 = 0;
                        goto L_10d084c;
                    }
                    if (x10 != 0.0f)
                    {
                        x12 = p3->f32_000c;
                        if (x10 >= x11 - (x11 - fin(x12)))
                            x12 = x1;
                        p1->f32_0010 = x12;
                        p1->i32_0008 = 1;
                        p1->i32_000c = 0;
                    }
                    else
                    {
                        x13 = (float)asint(p15->f32_005c) * fin(p2->f32_0374) * fin(p3->f32_001c) * fin(p2->f32_0524);
                        x14 = p3->f32_0008;
                        x15 = x13 == 0.0f ? 0.0f : fdiv(1.0f, x13);
                        x16 = fin(x14) - fin(p3->f32_000c);
                        x17 = x16 >= 0.0f ? x16 + 0.0f : x16 + (float)n26;
                        if (x17 < 0.0f)
                            x17 = 0.0f;
                        p1->i32_0008 = 1;
                        p1->f32_000c = x17 * x15;
                        p1->f32_0010 = p3->f32_000c;
                    }
                }
            }
            n36 = at<int32_t>(p8 + 8);
            n37 = n36 & 0x3ffffu;
            p18 = n37 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 8 - n37));
            n38 = g::i32_001e0ed4;
            if (p18 != 0 && p18 != n38)
                n39 = at<int32_t>(p18 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
            else
                n39 = 0;
            p1->i32_0014 = n39;
            n40 = at<int32_t>(p8 + 4);
            n41 = n40 & 0x3ffffu;
            p19 = n41 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 4 - n41));
            if (p19 == 0)
                n42 = 0;
            else if (p19 == g::i32_001e0ed4)
                n42 = 0;
            else
                n42 = at<int32_t>(p19 + 16) + (n40 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
            p1->i32_0018 = n42;
            p1->f32_001c = at<float>(p8 + 16);
            n43 = at<int32_t>(p8 + 20);
            p1->i32_0024 = p8 + 24;
            p1->i32_0020 = n43;
            p1->i32_0028 = 1;
            n27 = 1;
L_10d084c:;
            return n27 == 0 ? 1 : 2;
        }
    }
L_10d0864:;
    return 0;
}

// manager_sub_010D08A0 (0x10d08a0)
int32_t manager_sub_010D08A0(int32_t n1, gptr<S4026> p1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint32_t n2{}, p2{}, n5{}, p3{}, p4{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    int32_t n3{}, n4{}, n6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 1966080;
    else
    {
        n5 = n2 >> 18;
        if (p2 != g::i32_001e0ed4)
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            p3 = at<int32_t>(p2 + 16) + n4;
            goto L_10d090c;
        }
        n4 = n5;
    }
    p3 = 0;
L_10d090c:;
    if (p3 == 0)
    {
        vu.hset(2, w1);
        return n4;
    }
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x10d091cu);
    n6 = toint(at<float>(p3));
    if (n6 >= 0)
    {
        x1 = (float)(n6 * n6);
        x2 = fin(at<float>(p4 + 48));
        x3 = fin(at<float>(p4 + 52));
        x4 = fin(at<float>(p4 + 56));
        x5 = vumul(x3, x3);
        x6 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x2, x2), x5), vumul(x4, x4))) | 0));
        x7 = fin(x6);
        x8 = at<float>(p3 + 4);
        x9 = fin(x8);
        if (x1 < x7)
        {
            x10 = fdiv(1.0f, x9);
            if (x1 * (x10 * x10) >= x7)
            {
                x11 = (float)n6;
                x12 = fdiv(fsqrt(x6) - x11, x11 * x10 - x11);
                x8 = 1.0f - x12 + x9 * x12;
            }
            x13 = fin(x8);
            p5 = p4 + 48;
            x14 = at<float>(p5 + 4);
            x15 = at<float>(p5 + 8);
            x16 = at<float>(p5 + 12);
            p6 = p4 + 48;
            at<float>(p6) = vumul(fin(at<float>(p5)), x13);
            at<float>(p6 + 4) = vumul(fin(x14), x13);
            at<float>(p6 + 8) = vumul(fin(x15), x13);
            at<float>(p6 + 12) = x16;
        }
    }
    x17 = fin(at<float>(p3 + 8));
    p7 = p4 + 48;
    x18 = fin(at<float>(p7));
    x19 = fin(at<float>(p7 + 4));
    x20 = fin(at<float>(p7 + 8));
    x21 = at<float>(p7 + 12);
    x22 = vumul(x19, x19);
    x23 = vumul(x20, x20);
    if (0.0f > x17)
        x24 = at<float>(p3 + 12);
    else if (!(x17 * x17 < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x18, x18), x22), x23)) | 0)))))
        x24 = at<float>(p3 + 12);
    else
    {
        p8 = p4 + 48;
        x25 = fin(at<float>(p8));
        x26 = fin(at<float>(p8 + 4));
        x27 = fin(at<float>(p8 + 8));
        x28 = at<float>(p8 + 12);
        x29 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27))));
        p9 = p4 + 48;
        at<float>(p9) = vumul(x25, x29);
        at<float>(p9 + 4) = vumul(x26, x29);
        at<float>(p9 + 8) = vumul(x27, x29);
        at<float>(p9 + 12) = x28;
        p10 = p4 + 48;
        x30 = at<float>(p10 + 4);
        x31 = at<float>(p10 + 8);
        x32 = at<float>(p10 + 12);
        p11 = p4 + 48;
        at<float>(p11) = vumul(fin(at<float>(p10)), x17);
        at<float>(p11 + 4) = vumul(fin(x30), x17);
        at<float>(p11 + 8) = vumul(fin(x31), x17);
        at<float>(p11 + 12) = vumul(fin(x32), x17);
        x24 = at<float>(p3 + 12);
    }
    x33 = fin(x24) * 0.017453292f;
    if (at<int8_t>(p4 + 1321) != 0)
    {
        p12 = at<int32_t>(p4 + 412);
        if (0.0f > x33)
            goto L_10d0ad8;
        x34 = fin(at<float>(p12 + 80));
        if (x33 >= x34)
            goto L_10d0ad8;
        x35 = at<float>(p3 + 16);
        x36 = fin(x35);
        x37 = x33 * fdiv(1.0f, x36);
        if (x37 >= x34)
        {
            x38 = fdiv(x34 - x33, x37 - x33);
            x35 = 1.0f - x38 + x36 * x38;
        }
        at<float>(p12 + 80) = fin(at<float>(p12 + 80)) * fin(x35);
    }
    p12 = at<int32_t>(p4 + 412);
L_10d0ad8:;
    x39 = at<float>(p3 + 20);
    x40 = fin(x39);
    x41 = at<float>(p12 + 80);
    if (0.0f <= x40 && x40 < fin(x41))
        at<float>(p12 + 80) = x39;
    w1 = (uint64_t)(uint32_t)asint(x23) | sx64(asint(x21)) << 32;
    n4 = p12;
    vu.hset(2, w1);
    return n4;
}

// character_motchange_adjustrootrot (0x10d0b08)
void character_motchange_adjustrootrot(gptr<S1623> p1, gptr<S3466> p2, gptr<S1114> p3, int32_t n1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 240;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t p4{}, p6{}, nd{}, p8{}, p9{}, p10{}, p11{}, p13{}, p14{}, p15{}, p16{}, p17{};
    gptr<S1409> p5{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{};
    gptr<S1518> p7{}, p12{};
    n2 = p3->i32_008c;
    at<int32_t>(fr + 96) = n1;
    if (n2 == -1000)
    {
        at<float>(fr) = 0.0f;
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 8) = 0.0f;
        at<float>(fr + 12) = 1.0f;
        n3 = at<int32_t>(fr + 96);
        n4 = fr + 80;
        p4 = fr + 16;
    }
    else
    {
        if (n2 != 1000)
            n5 = n2 << 15;
        else
        {
            if (p2 != 0)
            {
                p5 = p1->p_0358;
                at<int32_t>(fr + 100) = fr;
                if (p5 == 0)
                {
                    p6 = getAnimObjResource((uint32_t)p3 + 80, fr);
                    n6 = at<int32_t>(p6 + 20);
                }
                else
                    n6 = p5->i32_0004;
                n7 = fr - (n6 << 4);
                if (fin(p1->f32_0724) < 1.0f || (uint32_t)p3 + 80 == 0)
                {
                    slot::GetCharacterClassMotionFrontDirection(fr + 16, p1, n7, xd, nd, 0x10d0bd4u);
                    x6 = vu.get(31);
                    p7 = p1->p_013c;
                    x7 = p7->f32_0004;
                    x8 = p7->f32_0008;
                    x9 = p7->f32_000c;
                    x10 = vusub(0.0f, 1.0f);
                    at<float>(fr + 48) = vumul(fin(p7->f32_0000), x10);
                    at<float>(fr + 52) = vumul(fin(x7), x10);
                    at<float>(fr + 56) = vumul(fin(x8), x10);
                    at<float>(fr + 60) = x9;
                    x11 = fin(at<float>(fr + 16));
                    x12 = fin(at<float>(fr + 20));
                    x13 = fin(at<float>(fr + 24));
                    x14 = at<float>(fr + 28);
                    x15 = fin(x14);
                    x16 = vuadd(0.0f, 1.0f);
                    x17 = vuadd(0.0f, 1.0f);
                    x18 = vuadd(0.0f, 1.0f);
                    x19 = fin(at<float>(fr + 60));
                    x20 = vumul(fin(at<float>(fr + 52)), x18);
                    x21 = vumul(fin(at<float>(fr + 56)), x16);
                    x22 = vumul(fin(at<float>(fr + 48)), x17);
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
                    x3 = vuadd(vuadd(vuadd(vumul(vusub(x33, vumul(x27, x19)), x11), vumul(vusub(x17, vuadd(vumul(x31, x16), vumul(x30, x17))), x12)), vumul(vuadd(vumul(vuadd(x34, vumul(x28, x19)), x16), vumul(0.0f, 0.0f)), x13)), vumul(0.0f, x15));
                    x4 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x32, vumul(x26, x19)), x17), vumul(0.0f, 0.0f)), x11), vumul(vusub(x34, vumul(x28, x19)), x12)), vumul(vusub(x18, vuadd(vumul(x29, x17), vumul(x31, x18))), x13)), vumul(0.0f, x15));
                    x5 = vuadd(vuadd(vuadd(vumul(0.0f, x11), vumul(0.0f, x12)), vumul(0.0f, x13)), vumul(1.0f, x15));
                    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x16, vuadd(vumul(x30, x18), vumul(x29, x16))), x11), vumul(vuadd(vumul(vuadd(x33, vumul(x27, x19)), x18), vumul(0.0f, 0.0f)), x12)), vumul(vusub(x32, vumul(x26, x19)), x13)), vumul(0.0f, x15));
                    at<float>(fr + 20) = x3;
                    at<float>(fr + 24) = x4;
                    at<float>(fr + 28) = x5;
                }
                else
                {
                    if (p5 == 0)
                    {
                        p8 = getAnimObjResource((uint32_t)p3 + 80, n7);
                        slot::getMotionFloatFrameWithLimitCaribration(n7, p8, at<int32_t>(p8 + 20), x1, n7, xd, nd, 0x10d0cccu);
                    }
                    else
                    {
                        GetMotionFloatFrameWithLimitCaribration(n7, (uint32_t)p3 + 80, p5, x1, n7);
                        GetScalableTurnQuaternionArray(fr + 48, n7, (uint32_t)p3 + 80, p5, x1, p1->f32_0574, n7);
                    }
                    GetCharacterClassBaseQ(fr + 64, n7, p1, n7);
                    x35 = fin(at<float>(fr + 64));
                    x36 = fin(at<float>(fr + 68));
                    x37 = fin(at<float>(fr + 72));
                    x38 = fin(at<float>(fr + 76));
                    x6 = vumul(x35, x38);
                    x39 = vuadd(1.0f, 1.0f);
                    at<float>(fr + 16) = vumul(vusub(vumul(x37, x35), vumul(x38, x36)), x39);
                    at<float>(fr + 20) = vumul(vuadd(vumul(x37, x36), x6), x39);
                    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x35, x35)), vumul(x36, x36)), x39), 1.0f);
                    at<float>(fr + 28) = vusub(1.0f, 1.0f);
                    x14 = vumul(x36, x38);
                }
                vu.set(31, x6);
                iosGetStabXZVector(fr + 16, fr + 16);
                if (p5 == 0)
                {
                    p9 = getAnimObjResource(p2, n7);
                    x40 = at<float>((uint32_t)p1 + 448 + 12);
                    n8 = at<int32_t>(p9 + 20);
                    vu.set(35, x14);
                    slot::getMotionFloatFrame(n7, p9, n8, x40, n7, xd, nd, 0x10d0d8cu);
                }
                else
                {
                    x41 = at<float>((uint32_t)p1 + 448 + 12);
                    vu.set(35, x14);
                    slot::GetMotionFloatFrame(n7, p2, p5, x41, n7, xd, nd, 0x10d0d48u);
                    GetScalableTurnQuaternionArray(fr + 64, n7, p2, p5, at<float>((uint32_t)p1 + 448 + 12), p1->f32_0574, n7);
                }
                GetCharacterClassBaseQ(fr + 80, n7, p1, n7);
                x42 = fin(at<float>(fr + 80));
                x43 = fin(at<float>(fr + 84));
                x44 = fin(at<float>(fr + 88));
                x45 = fin(at<float>(fr + 92));
                x46 = vumul(x42, x45);
                x47 = vuadd(1.0f, 1.0f);
                at<float>(fr + 32) = vumul(vusub(vumul(x44, x42), vumul(x45, x43)), x47);
                at<float>(fr + 36) = vumul(vuadd(vumul(x44, x43), x46), x47);
                at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x42, x42)), vumul(x43, x43)), x47), 1.0f);
                at<float>(fr + 44) = vusub(1.0f, 1.0f);
                vu.set(31, x46);
                iosGetStabXZVector(fr + 32, fr + 32);
                slot::iosGetATan2fExact(at<float>(fr + 16), at<float>(fr + 24), n7, x48, nd, 0x10d0e04u);
                slot::iosGetATan2fExact(at<float>(fr + 32), at<float>(fr + 40), n7, x49, nd, 0x10d0e14u);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, 0 - (toint(fdiv((fin(-x49) - fin(-x48)) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, n7, xd, nd, 0x10d0e64u);
                x50 = fin(g::f32_001e0f40);
                x51 = fin(g::f32_001e0f44);
                x52 = fin(g::f32_001e0f48);
                x53 = fin(g::f32_001e0f4c);
                x54 = fin(at<float>(fr + 80));
                x55 = fin(at<float>(fr + 84));
                x56 = fin(at<float>(fr + 88));
                x57 = fin(at<float>(fr + 92));
                p10 = fr;
                at<float>(p10) = vuadd(vuadd(vumul(x54, x53), vumul(x50, x57)), vusub(vumul(x55, x52), vumul(x51, x56)));
                at<float>(p10 + 4) = vuadd(vuadd(vumul(x55, x53), vumul(x51, x57)), vusub(vumul(x56, x50), vumul(x52, x54)));
                at<float>(p10 + 8) = vuadd(vuadd(vumul(x56, x53), vumul(x52, x57)), vusub(vumul(x54, x51), vumul(x50, x55)));
                at<float>(p10 + 12) = vusub(vumul(x53, x57), vuadd(vuadd(vumul(x50, x54), vumul(x51, x55)), vumul(x52, x56)));
                x2 = vumul(x43, x45);
                n9 = at<int32_t>(fr + 100);
                goto L_10d0f18;
            }
            n5 = n2 << 15;
        }
        if (180 == 0)
            trap(0x10d0ebcu);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (n5 / 180 << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x10d0ee0u);
        x58 = fin(g::f32_001e0f40);
        x59 = fin(g::f32_001e0f44);
        x60 = fin(g::f32_001e0f48);
        x61 = fin(g::f32_001e0f4c);
        x62 = fin(at<float>(fr + 16));
        x63 = fin(at<float>(fr + 20));
        x64 = fin(at<float>(fr + 24));
        x65 = fin(at<float>(fr + 28));
        p11 = fr;
        at<float>(p11) = vuadd(vuadd(vumul(x62, x61), vumul(x58, x65)), vusub(vumul(x63, x60), vumul(x59, x64)));
        at<float>(p11 + 4) = vuadd(vuadd(vumul(x63, x61), vumul(x59, x65)), vusub(vumul(x64, x58), vumul(x60, x62)));
        at<float>(p11 + 8) = vuadd(vuadd(vumul(x64, x61), vumul(x60, x65)), vusub(vumul(x62, x59), vumul(x58, x63)));
        at<float>(p11 + 12) = vusub(vumul(x61, x65), vuadd(vuadd(vumul(x58, x62), vumul(x59, x63)), vumul(x60, x64)));
        n9 = fr;
L_10d0f18:;
        p12 = p1->p_013c;
        x66 = fin(p12->f32_0000);
        x67 = fin(p12->f32_0004);
        x68 = fin(p12->f32_0008);
        x69 = fin(p12->f32_000c);
        p13 = fr;
        x70 = fin(at<float>(p13));
        x71 = fin(at<float>(p13 + 4));
        x72 = fin(at<float>(p13 + 8));
        x73 = fin(at<float>(p13 + 12));
        p14 = fr + 16;
        at<float>(p14) = vuadd(vuadd(vumul(x70, x69), vumul(x66, x73)), vusub(vumul(x71, x68), vumul(x67, x72)));
        at<float>(p14 + 4) = vuadd(vuadd(vumul(x71, x69), vumul(x67, x73)), vusub(vumul(x72, x66), vumul(x68, x70)));
        at<float>(p14 + 8) = vuadd(vuadd(vumul(x72, x69), vumul(x68, x73)), vusub(vumul(x70, x67), vumul(x66, x71)));
        at<float>(p14 + 12) = vusub(vumul(x69, x73), vuadd(vuadd(vumul(x66, x70), vumul(x67, x71)), vumul(x68, x72)));
        vu.set(35, x2);
        vu.set(41, x3);
        vu.set(42, x4);
        vu.set(43, x5);
        SetLayoutClassRootQuaternion(p1, fr + 16, n9);
        n3 = at<int32_t>(fr + 96);
        n4 = fr + 80;
        p4 = fr + 16;
    }
    x74 = fin(at<float>(n3));
    x75 = fin(at<float>(n3 + 4));
    x76 = fin(at<float>(n3 + 8));
    x77 = fin(at<float>(n3 + 12));
    p15 = fr;
    x78 = fin(at<float>(p15));
    x79 = fin(at<float>(p15 + 4));
    x80 = fin(at<float>(p15 + 8));
    x81 = fin(at<float>(p15 + 12));
    at<float>(n4) = vuadd(vuadd(vumul(x78, x77), vumul(x74, x81)), vusub(vumul(x79, x76), vumul(x75, x80)));
    at<float>(n4 + 4) = vuadd(vuadd(vumul(x79, x77), vumul(x75, x81)), vusub(vumul(x80, x74), vumul(x76, x78)));
    at<float>(n4 + 8) = vuadd(vuadd(vumul(x80, x77), vumul(x76, x81)), vusub(vumul(x78, x75), vumul(x74, x79)));
    at<float>(n4 + 12) = vusub(vumul(x77, x81), vuadd(vuadd(vumul(x74, x78), vumul(x75, x79)), vumul(x76, x80)));
    x82 = at<float>(n4 + 4);
    x83 = at<float>(n4 + 8);
    x84 = at<float>(n4 + 12);
    x85 = vusub(0.0f, 1.0f);
    p16 = (uint32_t)p1 + 1440;
    at<float>(p16) = vumul(fin(at<float>(n4)), x85);
    at<float>(p16 + 4) = vumul(fin(x82), x85);
    at<float>(p16 + 8) = vumul(fin(x83), x85);
    at<float>(p16 + 12) = x84;
    x86 = vuadd(0.0f, 1.0f);
    x87 = vuadd(0.0f, 1.0f);
    x88 = vuadd(0.0f, 1.0f);
    p17 = (uint32_t)p1 + 1440;
    x89 = fin(at<float>(p17 + 12));
    x90 = vumul(fin(at<float>(p17 + 4)), x88);
    x91 = vumul(fin(at<float>(p17 + 8)), x86);
    x92 = vumul(fin(at<float>(p17)), x87);
    x93 = vuadd(x90, vumul(0.0f, 0.0f));
    x94 = vuadd(x91, vumul(0.0f, 0.0f));
    x95 = vuadd(x92, vumul(0.0f, 0.0f));
    x96 = vuadd(x90, vumul(x93, x86));
    x97 = vuadd(x91, vumul(x94, x87));
    x98 = vuadd(x92, vumul(x95, x88));
    x99 = vumul(x93, x96);
    x100 = vumul(x94, x97);
    x101 = vumul(x95, x98);
    x102 = vumul(x94, x98);
    x103 = vumul(x95, x96);
    x104 = vumul(x93, x97);
    at<float>(p4) = vusub(x86, vuadd(vumul(x100, x88), vumul(x99, x86)));
    at<float>(p4 + 4) = vusub(x103, vumul(x97, x89));
    at<float>(p4 + 8) = vuadd(vumul(vuadd(x102, vumul(x96, x89)), x87), vumul(0.0f, 0.0f));
    at<float>(p4 + 12) = 0.0f;
    at<float>(p4 + 16) = vuadd(vumul(vuadd(x103, vumul(x97, x89)), x88), vumul(0.0f, 0.0f));
    at<float>(p4 + 20) = vusub(x87, vuadd(vumul(x101, x86), vumul(x100, x87)));
    at<float>(p4 + 24) = vusub(x104, vumul(x98, x89));
    at<float>(p4 + 28) = 0.0f;
    at<float>(p4 + 32) = vusub(x102, vumul(x96, x89));
    at<float>(p4 + 36) = vuadd(vumul(vuadd(x104, vumul(x98, x89)), x86), vumul(0.0f, 0.0f));
    at<float>(p4 + 40) = vusub(x88, vuadd(vumul(x99, x87), vumul(x101, x88)));
    at<float>(p4 + 44) = 0.0f;
    at<float>(fr + 64) = 0.0f;
    at<float>(fr + 68) = 0.0f;
    at<float>(fr + 72) = 0.0f;
    at<float>(fr + 76) = 1.0f;
    x105 = p1->f32_0e1c;
    x106 = fin(p1->f32_0e10);
    x107 = fin(p1->f32_0e14);
    x108 = fin(p1->f32_0e18);
    x109 = fin(p1->f32_0e1c);
    x110 = at<float>(fr + 20);
    x111 = at<float>(fr + 24);
    x112 = at<float>(fr + 28);
    x113 = at<float>(fr + 36);
    x114 = at<float>(fr + 40);
    x115 = at<float>(fr + 44);
    x116 = at<float>(fr + 52);
    x117 = at<float>(fr + 56);
    x118 = at<float>(fr + 60);
    x119 = at<float>(fr + 68);
    x120 = at<float>(fr + 72);
    x121 = at<float>(fr + 76);
    p1->f32_0e10 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x106), vumul(fin(at<float>(fr + 32)), x107)), vumul(fin(at<float>(fr + 48)), x108)), vumul(fin(at<float>(fr + 64)), x109));
    p1->f32_0e14 = vuadd(vuadd(vuadd(vumul(fin(x110), x106), vumul(fin(x113), x107)), vumul(fin(x116), x108)), vumul(fin(x119), x109));
    p1->f32_0e18 = vuadd(vuadd(vuadd(vumul(fin(x111), x106), vumul(fin(x114), x107)), vumul(fin(x117), x108)), vumul(fin(x120), x109));
    p1->f32_0e1c = vuadd(vuadd(vuadd(vumul(fin(x112), x106), vumul(fin(x115), x107)), vumul(fin(x118), x108)), vumul(fin(x121), x109));
    p1->f32_0e1c = x105;
    x122 = fin(p1->f32_0700);
    x123 = fin(p1->f32_0704);
    x124 = fin(p1->f32_0708);
    x125 = fin(p1->f32_070c);
    x126 = at<float>(fr + 20);
    x127 = at<float>(fr + 24);
    x128 = at<float>(fr + 28);
    x129 = at<float>(fr + 36);
    x130 = at<float>(fr + 40);
    x131 = at<float>(fr + 44);
    x132 = at<float>(fr + 52);
    x133 = at<float>(fr + 56);
    x134 = at<float>(fr + 60);
    x135 = at<float>(fr + 68);
    x136 = at<float>(fr + 72);
    x137 = at<float>(fr + 76);
    p1->f32_0700 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x122), vumul(fin(at<float>(fr + 32)), x123)), vumul(fin(at<float>(fr + 48)), x124)), vumul(fin(at<float>(fr + 64)), x125));
    p1->f32_0704 = vuadd(vuadd(vuadd(vumul(fin(x126), x122), vumul(fin(x129), x123)), vumul(fin(x132), x124)), vumul(fin(x135), x125));
    p1->f32_0708 = vuadd(vuadd(vuadd(vumul(fin(x127), x122), vumul(fin(x130), x123)), vumul(fin(x133), x124)), vumul(fin(x136), x125));
    p1->f32_070c = vuadd(vuadd(vuadd(vumul(fin(x128), x122), vumul(fin(x131), x123)), vumul(fin(x134), x124)), vumul(fin(x137), x125));
    x138 = fin(p1->f32_06d0);
    x139 = fin(p1->f32_06d4);
    x140 = fin(p1->f32_06d8);
    x141 = p1->f32_06dc;
    x142 = fin(x141);
    x143 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 20)), x138), vumul(fin(at<float>(fr + 36)), x139)), vumul(fin(at<float>(fr + 52)), x140)), vumul(fin(at<float>(fr + 68)), x142));
    x144 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 24)), x138), vumul(fin(at<float>(fr + 40)), x139)), vumul(fin(at<float>(fr + 56)), x140)), vumul(fin(at<float>(fr + 72)), x142));
    x145 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 28)), x138), vumul(fin(at<float>(fr + 44)), x139)), vumul(fin(at<float>(fr + 60)), x140)), vumul(fin(at<float>(fr + 76)), x142));
    p1->f32_06d0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x138), vumul(fin(at<float>(fr + 32)), x139)), vumul(fin(at<float>(fr + 48)), x140)), vumul(fin(at<float>(fr + 64)), x142));
    p1->f32_06d4 = x143;
    p1->f32_06d8 = x144;
    p1->f32_06dc = x145;
    vu.set(35, x141);
    vu.set(41, x143);
    vu.set(42, x144);
    vu.set(43, x145);
}

// manager_sub_010D1100 (0x10d1100)
int32_t manager_sub_010D1100(gptr<S4027> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(132);
    float x3 = vu.get(44);
    float x4 = vu.get(45);
    float x5 = vu.get(46);
    float x6 = vu.get(47);
    float x7 = vu.get(48);
    float x8 = vu.get(49);
    float x9 = vu.get(50);
    float x10 = vu.get(51);
    float x11 = vu.get(52);
    float x12 = vu.get(53);
    float x13 = vu.get(54);
    float x14 = vu.get(55);
    float x15 = vu.get(56);
    float x16 = vu.get(57);
    float x17 = vu.get(58);
    float x18 = vu.get(59);
    float x19 = vu.get(60);
    float x20 = vu.get(61);
    float x21 = vu.get(62);
    float x22 = vu.get(63);
    float x23 = vu.get(64);
    float x24 = vu.get(65);
    float x25 = vu.get(66);
    float x26 = vu.get(128);
    float x27 = vu.get(129);
    float x28 = vu.get(130);
    const uint32_t fr = sp - 272;
    float x29{}, xd{}, x30{}, x32{}, x37{}, x31{}, x38{}, x34{}, x33{}, x36{}, x35{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x93{}, x98{}, x91{}, x94{}, x97{}, x96{}, x92{}, x95{};
    uint32_t p3{}, nd{}, p5{}, p6{}, n21{}, p7{}, n24{}, p8{}, n29{}, p9{}, p10{}, p11{}, p12{}, n37{}, p13{}, n38{}, p14{}, p15{}, n56{}, p16{}, p17{}, n61{}, p18{};
    gptr<S3466> p4{};
    int32_t n1{}, n2{}, n11{}, n12{}, n13{}, n3{}, n6{}, n7{}, n5{}, n8{}, n4{}, n9{}, n10{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n50{}, n51{}, n52{}, n53{}, n45{}, n49{}, n47{}, n48{}, n46{}, n54{}, n55{}, n57{}, n58{}, n59{}, n60{}, n62{}, n63{}, n64{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    q128 q1{};
    x29 = fin(x1);
    p3 = slot::GetCharacterClass(p2, xd, nd, 0x10d1150u);
    p4 = p1->p_0014;
    p5 = at<int32_t>(p3 + 448);
    at<int32_t>(fr + 144) = (uint32_t)p4 + 80;
    n1 = at<int32_t>(p3 + 3268);
    x30 = p1->f32_001c;
    at<int32_t>(fr + 148) = (int32_t)(((uint32_t)p4 ^ p5) == 0);
    if (n1 >= 0)
    {
        n2 = at<int32_t>(p3 + 3280);
        if (n2 != 0)
        {
            slot::dyn(n2, at<int32_t>(p3 + 3284), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x10d119cu);
            w1 = vu.hget(3);
            x2 = vu.get(132);
            x3 = vu.get(44);
            x4 = vu.get(45);
            x5 = vu.get(46);
            x6 = vu.get(47);
            x7 = vu.get(48);
            x8 = vu.get(49);
            x9 = vu.get(50);
            x10 = vu.get(51);
            x11 = vu.get(52);
            x12 = vu.get(53);
            x13 = vu.get(54);
            x14 = vu.get(55);
            x15 = vu.get(56);
            x16 = vu.get(57);
            x17 = vu.get(58);
            x18 = vu.get(59);
            x19 = vu.get(60);
            x20 = vu.get(61);
            x21 = vu.get(62);
            x22 = vu.get(63);
            x23 = vu.get(64);
            x24 = vu.get(65);
            x25 = vu.get(66);
            x26 = vu.get(128);
            x27 = vu.get(129);
            x28 = vu.get(130);
        }
        tick(8);
        InitScriptControlButtonCallBack(p3 + 3268);
    }
    if (at<int32_t>(p3 + 3224) >= 0)
    {
        if (!(p1->i32_0018 != p1->i32_0000))
        {
            w2 = at<un64>(p3 + 3224 + 8);
            w3 = at<un64>(p3 + 3224 + 16);
            n11 = at<int32_t>(p3 + 3224 + 24);
            at<un64>(p3 + 3268) = at<un64>(p3 + 3224);
            at<un64>(p3 + 3268 + 8) = w2;
            at<un64>(p3 + 3268 + 16) = w3;
            at<int32_t>(p3 + 3268 + 24) = n11;
            n12 = at<int32_t>(p3 + 3268 + 4);
            if (n12 == 0)
            {
                n13 = at<int32_t>(fr + 148);
                n3 = (uint32_t)w3;
                goto L_10d1234;
            }
            slot::dyn(n12, at<int32_t>(p3 + 3268 + 8), (uint32_t)w3, n4, n5, n6, n7, n8, n9, x31, x32, x33, x34, x35, x36, x37, x38, fr, xd, 0x10d120cu);
            w1 = vu.hget(3);
            x2 = vu.get(132);
            x3 = vu.get(44);
            x4 = vu.get(45);
            x5 = vu.get(46);
            x6 = vu.get(47);
            x7 = vu.get(48);
            x8 = vu.get(49);
            x9 = vu.get(50);
            x10 = vu.get(51);
            x11 = vu.get(52);
            x12 = vu.get(53);
            x13 = vu.get(54);
            x14 = vu.get(55);
            x15 = vu.get(56);
            x16 = vu.get(57);
            x17 = vu.get(58);
            x18 = vu.get(59);
            x19 = vu.get(60);
            x20 = vu.get(61);
            x21 = vu.get(62);
            x22 = vu.get(63);
            x23 = vu.get(64);
            x24 = vu.get(65);
            x25 = vu.get(66);
            x26 = vu.get(128);
            x27 = vu.get(129);
            x28 = vu.get(130);
            n13 = at<int32_t>(fr + 148);
            goto L_10d1234;
        }
        n10 = at<int32_t>(p3 + 3224 + 20);
        if (n10 != 0)
        {
            slot::dyn(n10, at<int32_t>(p3 + 3224 + 24), n3, n4, n5, n6, n7, n8, n9, x31, x32, x33, x34, x35, x36, x37, x38, fr, xd, 0x10d1228u);
            w1 = vu.hget(3);
            x2 = vu.get(132);
            x3 = vu.get(44);
            x4 = vu.get(45);
            x5 = vu.get(46);
            x6 = vu.get(47);
            x7 = vu.get(48);
            x8 = vu.get(49);
            x9 = vu.get(50);
            x10 = vu.get(51);
            x11 = vu.get(52);
            x12 = vu.get(53);
            x13 = vu.get(54);
            x14 = vu.get(55);
            x15 = vu.get(56);
            x16 = vu.get(57);
            x17 = vu.get(58);
            x18 = vu.get(59);
            x19 = vu.get(60);
            x20 = vu.get(61);
            x21 = vu.get(62);
            x22 = vu.get(63);
            x23 = vu.get(64);
            x24 = vu.get(65);
            x25 = vu.get(66);
            x26 = vu.get(128);
            x27 = vu.get(129);
            x28 = vu.get(130);
        }
    }
    at<int32_t>(p3 + 3268) = -1;
    n13 = at<int32_t>(fr + 148);
L_10d1234:;
    if (n13 != 0)
        x39 = p1->f32_0010;
    else
    {
        n14 = at<int32_t>(p5 + 168);
        n15 = p5 + 168;
        n16 = 1;
        for (;;)
        {
            tick(32);
            if (n14 != 0)
            {
                vu.set(132, x2);
                vu.set(44, x3);
                vu.set(45, x4);
                vu.set(46, x5);
                vu.set(47, x6);
                vu.set(48, x7);
                vu.set(49, x8);
                vu.set(50, x9);
                vu.set(51, x10);
                vu.set(52, x11);
                vu.set(53, x12);
                vu.set(54, x13);
                vu.set(55, x14);
                vu.set(56, x15);
                vu.set(57, x16);
                vu.set(58, x17);
                vu.set(59, x18);
                vu.set(60, x19);
                vu.set(61, x20);
                vu.set(62, x21);
                vu.set(63, x22);
                vu.set(64, x23);
                vu.set(65, x24);
                vu.set(66, x25);
                vu.set(128, x26);
                vu.set(129, x27);
                vu.set(130, x28);
                vu.hset(3, w1);
                slot::dyn(n14, p2, n3, n4, n5, n6, n7, n8, n9, x31, x32, x33, x34, x35, x36, x37, x38, fr, xd, 0x10d1258u);
                w1 = vu.hget(3);
                x2 = vu.get(132);
                x3 = vu.get(44);
                x4 = vu.get(45);
                x5 = vu.get(46);
                x6 = vu.get(47);
                x7 = vu.get(48);
                x8 = vu.get(49);
                x9 = vu.get(50);
                x10 = vu.get(51);
                x11 = vu.get(52);
                x12 = vu.get(53);
                x13 = vu.get(54);
                x14 = vu.get(55);
                x15 = vu.get(56);
                x16 = vu.get(57);
                x17 = vu.get(58);
                x18 = vu.get(59);
                x19 = vu.get(60);
                x20 = vu.get(61);
                x21 = vu.get(62);
                x22 = vu.get(63);
                x23 = vu.get(64);
                x24 = vu.get(65);
                x25 = vu.get(66);
                x26 = vu.get(128);
                x27 = vu.get(129);
                x28 = vu.get(130);
            }
            if (n16 - 1 < 0)
                break;
            n14 = at<int32_t>(n15 + 4);
            n15 += 4;
            n16 -= 1;
        }
        vu.hset(3, w1);
        tick(8);
        CallMotShiftCallBackElemLeaveFunc(p3 + 712, p5, p2, n7, n8, n9, x31, x32, x33, x34, x35, x36, x37, x38, fr);
        x39 = p1->f32_0010;
    }
    at<float>(p3 + 448 + 8) = x39;
    x40 = x29 - fin(p1->f32_000c);
    if (0.016666666f >= x40)
        n17 = at<int32_t>(fr + 148);
    else
    {
        x41 = fdiv(1.0f, x40);
        if (at<int32_t>(fr + 148) != 0)
            goto L_10d1340;
        n18 = slot::isysGroupForFirst(p3 + 3474, 0, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x10d12d4u);
        w4 = vu.hget(3);
        if (n18 == 0)
            n19 = 0;
        else
        {
            n19 = at<int32_t>(n18);
            for (;;)
            {
                tick(32);
                vu.hset(3, w4);
                tick(8);
                ExecMotionSyncAnimation(n19, 0, x40, x41, fr);
                w5 = vu.hget(3);
                n20 = slot::isysGroupForNext(n18, xd, nd, 0x10d1308u);
                if (n20 == 0)
                    break;
                n19 = at<int32_t>(n20);
                w4 = w5;
                n18 = n20;
            }
        }
        if (n19 != 0)
            slot::isysGroupForExit(n19, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10d1324u);
        n17 = at<int32_t>(fr + 148);
    }
    if (n17 == 0)
    {
        tick(8);
        ReleaseCharacterClassMotSyncAnim(p2, n4, n5, n6, n7, n8, n9, fr);
        x42 = at<float>(p3 + 448 + 12);
        goto L_10d134c;
    }
L_10d1340:;
    tick(8);
    ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(p2, n4, n5, n6, n7, n8, n9, fr);
    x42 = at<float>(p3 + 448 + 12);
L_10d134c:;
    at<int32_t>(p3 + 448 + 4) = p5;
    at<float>(p3 + 448 + 20) = x42;
    at<float>(p3 + 448 + 16) = p1->f32_0010;
    if (p1->i32_0018 != 0)
    {
        tick(8);
        ForceAcceptMotionControlChange(p3, p1->i32_0004);
    }
    at<int32_t>(fr + 152) = (uint32_t)p4 + 8;
    tick(8);
    ForceAcceptMotion(p3, p4, x30, fr);
    p6 = at<int32_t>(fr + 152);
    n21 = at<int32_t>(p6);
    n22 = n21 & 0x3ffffu;
    p7 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n22));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n23 = at<int32_t>(p7 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n23 = 0;
    n24 = at<int32_t>(p5 + 8);
    n25 = n24 & 0x3ffffu;
    p8 = n25 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n25));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n26 = at<int32_t>(p8 + 16) + (n24 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n26 = 0;
    if (n26 == n23)
        n27 = n24;
    else
    {
        if (n23 != at<int32_t>(linked<0x10d1450u, 0x10d1454u>()))
        {
            tick(8);
            ChangeCharacterObjCollisionEnableFlag(p2, 1, fr);
            n28 = at<int32_t>(linked<0x10d1450u, 0x10d1488u>());
        }
        else
        {
            tick(8);
            ChangeCharacterObjCollisionEnableFlag(p2, 0, fr);
            tick(8);
            SetCharacterObjDemoCutFinishFlag(p2, 1);
            n28 = at<int32_t>(linked<0x10d1450u, 0x10d147cu>());
        }
        if (n26 != n28)
        {
            n29 = linkhi<0x10d1490u>();
            goto L_10d14a4;
        }
        tick(8);
        SetCharacterObjDemoCutFinishFlag(p2, 1);
    }
    n29 = linkhi<0x10d14a0u>();
L_10d14a4:;
    if (n23 == at<int32_t>(n29 + linklo<0x10d14a8u>()) || !(n23 != at<int32_t>(linked<0x10d14b4u, 0x10d14b8u>())))
    {
        n30 = at<int32_t>(n29 + linklo<0x10d14c8u>());
        n31 = 1;
    }
    else
    {
        n30 = at<int32_t>(n29 + linklo<0x10d14c0u>());
        n31 = 0;
    }
    n32 = n26 == n30 || !(n26 != at<int32_t>(linked<0x10d14d0u, 0x10d14d4u>())) ? 1 : 0;
    if (n32 == 0)
    {
        if (n31 == 0 || at<int8_t>(p3 + 1334) == 0)
        {
            p9 = fr;
            at<float>(p9) = 0.0f;
            at<float>(p9 + 4) = 0.0f;
            at<float>(p9 + 8) = 0.0f;
            at<float>(p9 + 12) = 1.0f;
        }
        else
        {
            tick(8);
            charrootdyn_getCompleteFittingYQFromYDir(fr + 16, g::a_001e0fb0, at<int32_t>(p3 + 316), fr);
            x43 = at<float>(fr + 16);
            x44 = at<float>(fr + 20);
            x45 = at<float>(fr + 24);
            x46 = at<float>(fr + 28);
            x47 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x43, x43), vx::mul(x44, x44)), vx::mul(x45, x45)), vx::mul(x46, x46)));
            at<float>(fr + 16) = vx::mul(x43, x47);
            at<float>(fr + 20) = vx::mul(x44, x47);
            at<float>(fr + 24) = vx::mul(x45, x47);
            at<float>(fr + 28) = vx::mul(x46, x47);
            slot::DivQuaternion(fr, fr + 16, at<int32_t>(p3 + 316), fr, xd, nd, 0x10d15ccu);
            tick(8);
            SetLayoutClassRootQuaternion(p3, fr + 16, fr);
        }
    }
    else
    {
        q1 = g::q_001e0f40;
        at<q128>(fr) = q1;
        p10 = at<int32_t>(p3 + 316);
        x48 = at<float>(p10);
        x49 = at<float>(p10 + 4);
        x50 = at<float>(p10 + 8);
        x51 = at<float>(p10 + 12);
        p11 = fr;
        x52 = at<float>(p11);
        x53 = at<float>(p11 + 4);
        x54 = at<float>(p11 + 8);
        x55 = at<float>(p11 + 12);
        at<float>(p10) = vx::add(vx::add(vx::mul(x52, x51), vx::mul(x48, x55)), vx::sub(vx::mul(x53, x50), vx::mul(x49, x54)));
        at<float>(p10 + 4) = vx::add(vx::add(vx::mul(x53, x51), vx::mul(x49, x55)), vx::sub(vx::mul(x54, x48), vx::mul(x50, x52)));
        at<float>(p10 + 8) = vx::add(vx::add(vx::mul(x54, x51), vx::mul(x50, x55)), vx::sub(vx::mul(x52, x49), vx::mul(x48, x53)));
        at<float>(p10 + 12) = vx::sub(vx::mul(x51, x55), vx::add(vx::add(vx::mul(x48, x52), vx::mul(x49, x53)), vx::mul(x50, x54)));
        p12 = at<int32_t>(p3 + 316);
        x56 = at<float>(p12);
        x57 = at<float>(p12 + 4);
        x58 = at<float>(p12 + 8);
        x59 = at<float>(p12 + 12);
        x60 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x56, x56), vx::mul(x57, x57)), vx::mul(x58, x58)), vx::mul(x59, x59)));
        at<float>(p12) = vx::mul(x56, x60);
        at<float>(p12 + 4) = vx::mul(x57, x60);
        at<float>(p12 + 8) = vx::mul(x58, x60);
        at<float>(p12 + 12) = vx::mul(x59, x60);
        n33 = at<int32_t>(p3 + 316);
        vu.hset(3, q1.hi);
        tick(8);
        SetLayoutClassRootQuaternion(p3, n33, fr);
    }
    g::i32_0118ca00 = 0;
    g::i32_0118ca04 = 0;
    at<int8_t>(p3 + 2601) = 0;
    n34 = p1->i32_0020;
    if (n34 != 0)
        slot::dyn(n34, p2, p1->i32_0024, n27, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10d1610u);
    x61 = fin(p1->f32_000c) * (float)asint(p4->f32_005c) * fin(at<float>(p3 + 884)) * fin(at<float>(p3 + 448 + 28)) * fin(at<float>(p3 + 1316)) * fin(at<float>(p3 + 448 + 40));
    at<float>(p3 + 448 + 8) = x61;
    if (at<int32_t>(fr + 148) == 0)
        at<float>(p3 + 448 + 24) = x61;
    else
    {
        if (p1->i32_0028 == 0)
        {
            n35 = at<int32_t>(fr + 144);
            goto L_10d1664;
        }
        at<float>(p3 + 448 + 24) = x61;
    }
    n35 = at<int32_t>(fr + 144);
L_10d1664:;
    if (n35 == 0)
    {
        at<int32_t>(p3 + 448 + 8) = 0;
        at<int32_t>(p3 + 448 + 12) = 0;
        at<int32_t>(p3 + 448 + 24) = 0;
    }
    else
    {
        n36 = slot::GetMotionResourceFrames(n35, fr, xd, nd, 0x10d1674u);
        x62 = (float)n36;
        if (!(x62 < fin(at<float>(p3 + 448 + 8))))
        {
            at<int32_t>(p3 + 448 + 12) = 0;
            goto L_10d16a4;
        }
        at<float>(p3 + 448 + 8) = x62;
    }
    at<int32_t>(p3 + 448 + 12) = 0;
L_10d16a4:;
    tick(8);
    character_motchange_adjustrootrot(p3, at<int32_t>(fr + 144), p5, fr, p1->f32_0010, fr);
    x63 = vu.get(132);
    x64 = vu.get(44);
    x65 = vu.get(45);
    x66 = vu.get(46);
    x67 = vu.get(47);
    x68 = vu.get(48);
    x69 = vu.get(49);
    x70 = vu.get(50);
    x71 = vu.get(51);
    x72 = vu.get(52);
    x73 = vu.get(53);
    x74 = vu.get(54);
    x75 = vu.get(55);
    x76 = vu.get(56);
    x77 = vu.get(57);
    x78 = vu.get(58);
    x79 = vu.get(59);
    x80 = vu.get(60);
    x81 = vu.get(61);
    x82 = vu.get(62);
    x83 = vu.get(63);
    x84 = vu.get(64);
    x85 = vu.get(65);
    x86 = vu.get(66);
    x87 = vu.get(128);
    x88 = vu.get(129);
    x89 = vu.get(130);
    w6 = vu.hget(3);
    if (at<int32_t>(fr + 148) != 0)
        n37 = p4->i32_0068;
    else
    {
        p13 = at<int32_t>(fr + 152);
        n38 = at<int32_t>(p13);
        n39 = n38 & 0x3ffffu;
        p14 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 - n39));
        if (p14 != 0 && p14 != g::i32_001e0ed4)
        {
            p15 = at<int32_t>(p14 + 8);
            n40 = at<int32_t>(p14 + 16) + (n38 >> 18 & 0xfffu) * at<int32_t>(p15 + 12);
            n41 = p15;
        }
        else
            n40 = 0;
        if (n40 == at<int32_t>(n29 + linklo<0x10d172cu>()) || !(n40 != at<int32_t>(linked<0x10d1734u, 0x10d1738u>())))
        {
            tick(8);
            n42 = manager_sub_010CE8B0(p2, (uint32_t)p4 + 40, p5 + 28, 1.0f, fr);
            x63 = vu.get(132);
            x64 = vu.get(44);
            x65 = vu.get(45);
            x66 = vu.get(46);
            x67 = vu.get(47);
            x68 = vu.get(48);
            x69 = vu.get(49);
            x70 = vu.get(50);
            x71 = vu.get(51);
            x72 = vu.get(52);
            x73 = vu.get(53);
            x74 = vu.get(54);
            x75 = vu.get(55);
            x76 = vu.get(56);
            x77 = vu.get(57);
            x78 = vu.get(58);
            x79 = vu.get(59);
            x80 = vu.get(60);
            x81 = vu.get(61);
            x82 = vu.get(62);
            x83 = vu.get(63);
            x84 = vu.get(64);
            x85 = vu.get(65);
            x86 = vu.get(66);
            x87 = vu.get(128);
            x88 = vu.get(129);
            x89 = vu.get(130);
            w6 = vu.hget(3);
            if (n42 == 0)
                n41 = p5 + 36;
            else
            {
                tick(8);
                manager_sub_010CEFA0(p2, p5 + 36, fr);
                x63 = vu.get(132);
                x64 = vu.get(44);
                x65 = vu.get(45);
                x66 = vu.get(46);
                x67 = vu.get(47);
                x68 = vu.get(48);
                x69 = vu.get(49);
                x70 = vu.get(50);
                x71 = vu.get(51);
                x72 = vu.get(52);
                x73 = vu.get(53);
                x74 = vu.get(54);
                x75 = vu.get(55);
                x76 = vu.get(56);
                x77 = vu.get(57);
                x78 = vu.get(58);
                x80 = vu.get(60);
                x81 = vu.get(61);
                x82 = vu.get(62);
                x84 = vu.get(64);
                x85 = vu.get(65);
                x86 = vu.get(66);
                x87 = vu.get(128);
                x88 = vu.get(129);
                x89 = vu.get(130);
            }
            n43 = g::i32_0118ca00;
            if (n43 != 0)
            {
                slot::dyn(n43, p2, g::i32_0118ca04, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x90, 0x10d1788u);
                x63 = vu.get(132);
                x64 = vu.get(44);
                x65 = vu.get(45);
                x66 = vu.get(46);
                x67 = vu.get(47);
                x68 = vu.get(48);
                x69 = vu.get(49);
                x70 = vu.get(50);
                x71 = vu.get(51);
                x72 = vu.get(52);
                x73 = vu.get(53);
                x74 = vu.get(54);
                x75 = vu.get(55);
                x76 = vu.get(56);
                x77 = vu.get(57);
                x78 = vu.get(58);
                x79 = vu.get(59);
                x80 = vu.get(60);
                x81 = vu.get(61);
                x82 = vu.get(62);
                x83 = vu.get(63);
                x84 = vu.get(64);
                x85 = vu.get(65);
                x86 = vu.get(66);
                x87 = vu.get(128);
                x88 = vu.get(129);
                x89 = vu.get(130);
                w6 = vu.hget(3);
            }
            n37 = p4->i32_0068;
        }
        else
        {
            n37 = p4->i32_0068;
            n44 = n38;
        }
    }
    at<int8_t>(p3 + 1325) = n37 >> 13 & 1;
    if (at<int32_t>(fr + 148) != 0)
        n50 = at<int32_t>(fr + 152);
    else
    {
        n51 = p4->i32_0094;
        n52 = (uint32_t)p4 + 148;
        n53 = 4;
        for (;;)
        {
            tick(32);
            if (n51 != 0)
            {
                vu.set(132, x63);
                vu.set(44, x64);
                vu.set(45, x65);
                vu.set(46, x66);
                vu.set(47, x67);
                vu.set(48, x68);
                vu.set(49, x69);
                vu.set(50, x70);
                vu.set(51, x71);
                vu.set(52, x72);
                vu.set(53, x73);
                vu.set(54, x74);
                vu.set(55, x75);
                vu.set(56, x76);
                vu.set(57, x77);
                vu.set(58, x78);
                vu.set(59, x79);
                vu.set(60, x80);
                vu.set(61, x81);
                vu.set(62, x82);
                vu.set(63, x83);
                vu.set(64, x84);
                vu.set(65, x85);
                vu.set(66, x86);
                vu.set(128, x87);
                vu.set(129, x88);
                vu.set(130, x89);
                vu.hset(3, w6);
                slot::dyn(n51, p2, n41, n44, n45, n46, n47, n48, n49, x91, x92, x93, x94, x95, x96, x97, x98, fr, x90, 0x10d17c0u);
                w6 = vu.hget(3);
                x63 = vu.get(132);
                x64 = vu.get(44);
                x65 = vu.get(45);
                x66 = vu.get(46);
                x67 = vu.get(47);
                x68 = vu.get(48);
                x69 = vu.get(49);
                x70 = vu.get(50);
                x71 = vu.get(51);
                x72 = vu.get(52);
                x73 = vu.get(53);
                x74 = vu.get(54);
                x75 = vu.get(55);
                x76 = vu.get(56);
                x77 = vu.get(57);
                x78 = vu.get(58);
                x79 = vu.get(59);
                x80 = vu.get(60);
                x81 = vu.get(61);
                x82 = vu.get(62);
                x83 = vu.get(63);
                x84 = vu.get(64);
                x85 = vu.get(65);
                x86 = vu.get(66);
                x87 = vu.get(128);
                x88 = vu.get(129);
                x89 = vu.get(130);
            }
            if (n53 - 1 < 0)
                break;
            n51 = at<int32_t>(n52 + 4);
            n52 += 4;
            n53 -= 1;
        }
        vu.hset(3, w6);
        tick(8);
        CallMotShiftCallBackElemEntryFunc(p3 + 712, p4, p2, n47, n48, n49, x90, x91, x92, x93, x94, x95, x96, x97, x98, fr);
        w7 = vu.hget(3);
        if (at<int32_t>(fr + 148) != 0)
            n50 = at<int32_t>(fr + 152);
        else
        {
            n54 = (uint32_t)p4 + 84;
            n55 = 1;
            for (;;)
            {
                tick(32);
                n56 = at<int32_t>(n54);
                n57 = n56 & 0x3ffffu;
                p16 = n57 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n54 - n57));
                if (p16 != 0 && p16 != g::i32_001e0ed4)
                    n58 = at<int32_t>(p16 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
                else
                    n58 = 0;
                if (n58 != 0)
                {
                    vu.hset(3, w7);
                    p17 = slot::GetCharacterClass(p2, xd, nd, 0x10d186cu);
                    tick(8);
                    SetGeometryPointerNodePosState(fr + 32, p2, -1, g::a_001e0f40, g::a_001e0fd0);
                    at<int32_t>(fr + 96) = n58;
                    at<int32_t>(fr + 100) = g::a_001e0c88;
                    at<int32_t>(fr + 104) = fr + 32;
                    at<int32_t>(fr + 108) = 0;
                    at<int32_t>(fr + 112) = 0;
                    at<int32_t>(fr + 116) = 0;
                    at<int32_t>(fr + 120) = p2;
                    n59 = at<int32_t>(p17 + 1404);
                    at<int32_t>(fr + 128) = 0;
                    at<int32_t>(fr + 124) = n59;
                    at<int32_t>(fr + 132) = 0;
                    at<int32_t>(fr + 136) = -1;
                    tick(8);
                    n60 = CreateScriptAnimationSequence(fr + 96, fr, xd);
                    w7 = vu.hget(3);
                    if (n60 != 0)
                    {
                        tick(8);
                        SetScariptAnimationObjMotSyncSlotId(n60, -1);
                        slot::PlayScriptAnimationSequence(n60, 0, -1, 2, fr, xd, nd, 0x10d18f4u);
                        tick(8);
                        SetScriptAnimationObjChildEntryGroup(n60, p3 + 3474);
                        tick(8);
                        ExecMotionSyncAnimation(n60, 0, x1, fdiv(1.0f, x29), fr);
                        tick(8);
                        EntryScriptAnimationObjJudgeVolumeGroup(n60, p17 + 672, 0, 0, 0, 0, fr);
                        slot::isysAddGroupWithLinkParam(n60, p3 + 3474, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10d1944u);
                        w7 = vu.hget(3);
                    }
                }
                if (n55 - 1 == -1)
                    break;
                n54 += 4;
                n55 -= 1;
            }
            n50 = at<int32_t>(fr + 152);
        }
    }
    n61 = at<int32_t>(n50);
    n62 = n61 & 0x3ffffu;
    p18 = n62 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n50 - n62));
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n63 = at<int32_t>(p18 + 16) + (n61 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n63 = 0;
    n64 = at<int32_t>(fr + 144);
    if (n63 == at<int32_t>(linked<0x10d19b4u, 0x10d19b8u>()) || n64 == 0)
        return 0;
    return 1;
}

// manager_sub_010D1D08 (0x10d1d08)
int32_t manager_sub_010D1D08(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    uint32_t nd{}, p1{}, p2{};
    int32_t n2{};
    x2 = fin(x1);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d1d28u);
    slot::manager_sub_010D1A10(fr, n1, x1, fr, xd, nd, 0x10d1d3cu);
    at<int8_t>(p1 + 864) = 0;
    if (at<int32_t>(fr + 8) != 0)
    {
        at<int8_t>(p1 + 864) = 1;
        n2 = slot::manager_sub_010D1100(fr, n1, x1, fr, xd, nd, 0x10d1d60u);
        if (n2 == 0)
            return n2;
    }
    p2 = at<int32_t>(p1 + 448);
    x3 = fin(at<float>(p1 + 456));
    if (p2 == 0 || ((uint32_t)at<int32_t>(p2 + 104) >> 18 & 1) == 0)
    {
        x4 = fin(at<float>(p1 + 1824));
        if (x4 != 0.0f && at<int8_t>(p1 + 1323) != 0)
        {
            if (x4 > x3)
                x5 = fdiv(x3, x4);
            else
            {
                at<float>(p1 + 1824) = 0.0f;
                x5 = 1.0f;
            }
            at<float>(p1 + 1828) = x5;
            goto L_10d1df0;
        }
    }
    at<float>(p1 + 1828) = 1.0f;
L_10d1df0:;
    x6 = fin(at<float>(p1 + 1856));
    if (x6 != 0.0f)
    {
        if (x6 > x3)
            at<float>(p1 + 1860) = fdiv(x3, x6);
        else
            at<float>(p1 + 1860) = 1.0f;
    }
    else
        at<float>(p1 + 1860) = 1.0f;
    x7 = fin(at<float>(p1 + 1852));
    if (x7 < 1.0f)
    {
        if (at<int8_t>(p1 + 1336) == 0 || p2 == 0)
            x8 = x2 * 3.0f;
        else
            x8 = x2 * fdiv((float)asint(at<float>(p2 + 92)), fin(at<float>(p1 + 1824)));
        x9 = x7 + x8;
        if (1.0f > x9)
            at<float>(p1 + 1852) = x9;
        else
            at<float>(p1 + 1852) = 1.0f;
    }
    return 1;
}

// manager_sub_010D1EE0 (0x10d1ee0)
int32_t manager_sub_010D1EE0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, n3{}, p2{}, n5{}, n8{}, p3{}, p4{}, n12{}, p5{}, n15{}, p6{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n4{}, n6{}, n7{}, n9{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d1f0cu);
    n2 = at<uint8_t>(p1 + 3472);
    if (n2 == 1)
    {
        tick(8);
        n3 = manager_sub_010CDF18(p1 + 448, p1, fr);
        p2 = slot::GetCharacterClass(at<int32_t>(p1 + 3328), xd, nd, 0x10d1f64u);
        at<int32_t>(p1 + 1832) = 0;
        at<int32_t>(p1 + 1084) = 0;
        at<float>(p1 + 1828) = at<float>(p2 + 1828);
        at<float>(p1 + 1824) = at<float>(p2 + 1824);
        at<int8_t>(p1 + 864) = at<uint8_t>(p2 + 864);
        at<float>(p1 + 1860) = at<float>(p2 + 1860);
        at<float>(p1 + 1856) = at<float>(p2 + 1856);
        at<int8_t>(p1 + 3136) = at<uint8_t>(p2 + 3136);
        n4 = 0;
        for (;;)
        {
            tick(32);
            n5 = n4 << 3;
            at<int32_t>(p1 + 3140 + n5) = at<int32_t>(p2 + 3140 + n5);
            at<int32_t>(p1 + 3144 + n5) = at<int32_t>(p2 + 3144 + n5);
            if (n4 + 1 > 0)
                break;
            n4 += 1;
        }
        n6 = at<int8_t>(p1 + 3456);
        n7 = (int32_t)(n3 != 0);
    }
    else
    {
        if (n2 >= 2)
        {
            if (n2 != 2)
            {
                n6 = at<int8_t>(p1 + 3456);
                n7 = 0;
                goto L_10d20dc;
            }
        }
        else if (n2 != 0)
        {
            n6 = at<int8_t>(p1 + 3456);
            n7 = 0;
            goto L_10d20dc;
        }
        tick(8);
        manager_sub_010CD400(p1, x1);
        tick(8);
        n8 = manager_sub_010D1D08(n1, x1, fr);
        tick(8);
        manager_sub_010CD518(p1, x1, fr);
        if (n2 != 2)
        {
            n6 = at<int8_t>(p1 + 3456);
            n7 = (int32_t)(n8 != 0);
        }
        else
        {
            tick(8);
            p3 = manager_sub_010CDF18(p1 + 3360, p1, fr);
            n9 = p3 == 0 ? int32_t(0) : int32_t(at<uint8_t>(p3 + 5));
            n10 = at<int32_t>(p1 + 3360 + 4);
            n11 = at<int32_t>(p1 + 3360);
            at<int8_t>(p1 + 3456) = at<uint8_t>(p1 + 864);
            if (n10 != n11 || n9 != 0)
            {
                x2 = at<float>(p1 + 3360 + 40);
                at<int32_t>(p1 + 1844) = 0;
                at<float>(p1 + 1848) = fin(x2) * 1e+01f;
                x3 = at<float>(p1 + 1848);
            }
            else
                x3 = at<float>(p1 + 1848);
            x4 = fin(x3);
            if (x4 > 0.0f)
            {
                x5 = at<float>(p1 + 1844);
                x6 = fin(x5) + fdiv(fin(x1) * 3e+01f, x4);
                at<float>(p1 + 1844) = x6;
                if (1.0f < x6)
                {
                    at<float>(p1 + 1844) = 1.0f;
                    at<float>(p1 + 1848) = -1.0f;
                }
            }
            else
                at<float>(p1 + 1844) = 1.0f;
            n6 = at<int8_t>(p1 + 3456);
            n7 = (int32_t)(p3 != 0);
        }
    }
L_10d20dc:;
    if (n6 == 0 || at<uint8_t>(p1 + 3472) != 2)
        return n7;
    p4 = at<int32_t>(p1 + 3360);
    if (p4 == 0)
        return n7;
    n12 = at<int32_t>(p4 + 72);
    n13 = n12 & 0x3ffffu;
    p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 72 - n13));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n14 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n14 = 0;
    n15 = at<int32_t>(p4 + 76);
    n16 = n15 & 0x3ffffu;
    p6 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 76 - n16));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n17 = at<int32_t>(p6 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n17 = 0;
    tick(8);
    ResetAnimeFrameTableInfo(p1 + 3360 + 48, n14, n17);
    return n7;
}

// manager_sub_010D21F0 (0x10d21f0)
int32_t manager_sub_010D21F0(gptr<S1105> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x12{}, x11{}, x13{}, x9{}, x7{}, x10{}, x14{}, x8{}, x15{}, x23{}, x19{}, x22{}, x21{}, x18{}, x20{}, x16{}, x17{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, n19{}, p7{}, p8{}, p9{}, n32{}, p10{}, p11{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n15{}, n16{}, n18{}, n10{}, n17{}, n14{}, n11{}, n12{}, n13{}, n9{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n29{}, n27{}, n28{}, n30{}, n26{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{};
    x2 = fin(x1);
    p2 = slot::GetCharacterClass(p1, xd, nd, 0x10d2230u);
    p3 = at<int32_t>(p2 + 448);
    if (p3 == 0)
        p4 = at<int32_t>(p2 + 4244);
    else if (at<int32_t>(p2 + 480) != 0)
        p4 = at<int32_t>(p2 + 4244);
    else
    {
        x3 = at<int8_t>(p2 + 866) == 0 || !(fin(at<float>(p3 + 64)) < fin(at<float>(p2 + 4300))) ? 1.0f : at<float>(p3 + 60);
        x4 = (float)asint(at<float>(p3 + 92)) * fin(at<float>(p2 + 884)) * fin(at<float>(p2 + 448 + 28)) * fin(at<float>(p2 + 1316)) * fin(x3) * fin(at<float>(p2 + 448 + 40));
        at<float>(p2 + 1712) = x4 * 0.03333333f;
        at<float>(p2 + 448 + 12) = at<float>(p2 + 448 + 8);
        n1 = slot::GetMotionFrame(p2 + 448 + 8, p2 + 448 + 24, p3 + 80, x4, x1, fr, xd, nd, 0x10d22dcu);
        at<int32_t>(p2 + 448 + 32) = n1;
        if (n1 != 0)
        {
            n2 = slot::GetMotionResourceFrames(at<int32_t>(p2 + 448) + 80, fr, xd, nd, 0x10d22f0u);
            x5 = (float)n2;
            at<float>(p2 + 448 + 8) = x5;
            at<float>(p2 + 448 + 12) = x5;
        }
        p4 = at<int32_t>(p2 + 4244);
    }
    n3 = toint(at<float>(p4 + 4));
    x6 = (float)n3;
    if (n3 < 0)
    {
        n4 = at<int8_t>(p2 + 4256);
        n5 = toint(x6);
    }
    else
    {
        n4 = at<int8_t>(p2 + 4256);
        n5 = toint(x6 * fin(at<float>(p2 + 448 + 40)));
    }
    if (n4 == 0)
    {
        if (at<int32_t>(p2 + 448 + 32) == 0)
        {
            if (n5 <= 0 || at<int32_t>(p2 + 448) == 0 || !((float)n5 < fin(at<float>(p2 + 448 + 8))))
            {
                n6 = 0;
                goto L_10d23e4;
            }
        }
        else if (n5 == -2)
        {
            n6 = 0;
            goto L_10d23e4;
        }
    }
    else
    {
        if (n5 != -2 && p4 != 0)
        {
            do
            {
                tick(32);
                tick(8);
                n7 = GetDemoOrientNext(p2 + 4224);
                if (n5 == -2)
                    goto L_10d2380;
            } while (n7 != 0);
            goto L_10d23d4;
        }
L_10d2380:;
    }
L_10d23d4:;
    tick(8);
    n8 = GetDemoOrientNext(p2 + 4224);
    n6 = 1;
    p4 = n8;
L_10d23e4:;
    if (n6 == 0)
        p5 = at<int32_t>(p2 + 448);
    else
    {
        p6 = at<int32_t>(p2 + 448);
        if (p6 != 0)
        {
            n15 = at<int32_t>(p6 + 168);
            n16 = p6 + 168;
            n18 = 1;
            for (;;)
            {
                tick(32);
                if (n15 != 0)
                    slot::dyn(n15, p1, n17, n9, n10, n11, n12, n13, n14, x7, x8, x9, x10, x11, x12, x13, x14, fr, xd, 0x10d2418u);
                if (n18 - 1 < 0)
                    break;
                n15 = at<int32_t>(n16 + 4);
                n16 += 4;
                n18 -= 1;
            }
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(p2 + 712, p6, p1, n12, n13, n14, x7, x8, x9, x10, x11, x12, x13, x14, fr);
        }
        tick(8);
        x15 = ReleaseCharacterClassMotSyncAnim(p1, n9, n10, n11, n12, n13, n14, fr);
        if (p4 == 0)
        {
            tick(8);
            ForceAcceptMotion(p2, 0, 0.0f, fr);
            tick(8);
            InitAnimationClass(p2 + 448, 0, 0, 0, fr);
            tick(8);
            ResetCharacterClassAnimeFrameTableInfo(p2);
            at<int32_t>(p2 + 448 + 12) = 0;
        }
        else
        {
            n19 = at<int32_t>(p4);
            n20 = n19 & 0x3ffffu;
            p7 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n20));
            if (p7 != 0 && p7 != g::i32_001e0ed4)
            {
                p8 = at<int32_t>(p7 + 8);
                p9 = at<int32_t>(p7 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(p8 + 12);
                n21 = p8;
            }
            else
                p9 = 0;
            at<int32_t>(p2 + 448 + 32) = 0;
            if (p9 != 0)
            {
                n22 = at<int32_t>(p9 + 148);
                n23 = p9 + 148;
                n24 = n19;
                n25 = 4;
                for (;;)
                {
                    tick(32);
                    if (n22 != 0)
                        slot::dyn(n22, p1, n21, n24, n29, n30, n26, n27, n28, x16, x17, x18, x19, x20, x21, x22, x23, fr, x15, 0x10d24c0u);
                    if (n25 - 1 < 0)
                        break;
                    n22 = at<int32_t>(n23 + 4);
                    n23 += 4;
                    n25 -= 1;
                }
                tick(8);
                CallMotShiftCallBackElemEntryFunc(p2 + 712, p9, p1, n26, n27, n28, x15, x16, x17, x18, x19, x20, x21, x22, x23, fr);
                at<int8_t>(p2 + 1322) = 5;
                at<int32_t>(fr + 112) = 1;
                n31 = p9 + 84;
                for (;;)
                {
                    tick(32);
                    n32 = at<int32_t>(n31);
                    n33 = n32 & 0x3ffffu;
                    p10 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n31 - n33));
                    if (p10 != 0 && p10 != g::i32_001e0ed4)
                        n34 = at<int32_t>(p10 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
                    else
                        n34 = 0;
                    if (n34 == 0)
                        n35 = at<int32_t>(fr + 112);
                    else
                    {
                        p11 = slot::GetCharacterClass(p1, xd, nd, 0x10d2564u);
                        tick(8);
                        SetGeometryPointerNodePosState(fr, p1, -1, g::a_001e0f40, g::a_001e0fd0);
                        at<int32_t>(fr + 64) = n34;
                        at<int32_t>(fr + 68) = g::a_001e0c88;
                        at<int32_t>(fr + 72) = fr;
                        at<int32_t>(fr + 76) = 0;
                        at<int32_t>(fr + 80) = 0;
                        at<int32_t>(fr + 84) = 0;
                        at<int32_t>(fr + 88) = p1;
                        n36 = at<int32_t>(p11 + 1404);
                        at<int32_t>(fr + 96) = 0;
                        at<int32_t>(fr + 92) = n36;
                        at<int32_t>(fr + 100) = 0;
                        at<int32_t>(fr + 104) = -1;
                        tick(8);
                        n37 = CreateScriptAnimationSequence(fr + 64, fr, xd);
                        if (n37 != 0)
                        {
                            tick(8);
                            SetScariptAnimationObjMotSyncSlotId(n37, -1);
                            slot::PlayScriptAnimationSequence(n37, 0, -1, 2, fr, xd, nd, 0x10d25f4u);
                            tick(8);
                            SetScriptAnimationObjChildEntryGroup(n37, p2 + 3474);
                            tick(8);
                            ExecMotionSyncAnimation(n37, 0, 0.0f, fdiv(1.0f, 0.0f), fr);
                            tick(8);
                            EntryScriptAnimationObjJudgeVolumeGroup(n37, p11 + 672, 0, 0, 0, 0, fr);
                            slot::isysAddGroupWithLinkParam(n37, p2 + 3474, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10d2644u);
                        }
                        n35 = at<int32_t>(fr + 112);
                    }
                    at<int32_t>(fr + 112) = n35 - 1;
                    if (n35 - 1 == -1)
                        break;
                    n31 += 4;
                }
            }
            tick(8);
            ForceAcceptMotion(p2, p9, at<float>(p4 + 8), fr);
            tick(8);
            InitAnimationClass(p2 + 448, p9, 0, 0, fr);
            tick(8);
            ResetCharacterClassAnimeFrameTableInfo(p2);
            at<int32_t>(p2 + 448 + 12) = 0;
        }
        at<int32_t>(p2 + 448 + 8) = 0;
        p5 = at<int32_t>(p2 + 448);
    }
    x24 = fin(at<float>(p2 + 448 + 8));
    if (p5 == 0 || ((uint32_t)at<int32_t>(p5 + 104) >> 18 & 1) == 0)
    {
        x25 = fin(at<float>(p2 + 1824));
        if (x25 != 0.0f && at<int8_t>(p2 + 1323) != 0)
        {
            if (x25 > x24)
                x26 = fdiv(x24, x25);
            else
            {
                at<float>(p2 + 1824) = 0.0f;
                x26 = 1.0f;
            }
            at<float>(p2 + 1828) = x26;
            goto L_10d2738;
        }
    }
    at<float>(p2 + 1828) = 1.0f;
L_10d2738:;
    x27 = fin(at<float>(p2 + 1856));
    if (x27 != 0.0f)
    {
        if (x27 > x24)
            at<float>(p2 + 1860) = fdiv(x24, x27);
        else
            at<float>(p2 + 1860) = 1.0f;
    }
    else
        at<float>(p2 + 1860) = 1.0f;
    x28 = fin(at<float>(p2 + 1852));
    if (x28 >= 1.0f)
    {
        r_f0 = 1.0f;
        return 1;
    }
    if (at<int8_t>(p2 + 1336) == 0 || p5 == 0)
        x29 = x2 * 3.0f;
    else
        x29 = x2 * fdiv((float)asint(at<float>(p5 + 92)), fin(at<float>(p2 + 1824)));
    x30 = x28 + x29;
    if (1.0f > x30)
        at<float>(p2 + 1852) = x30;
    else
        at<float>(p2 + 1852) = 1.0f;
    r_f0 = 1.0f;
    return 1;
}

// OptimizeMotionOrient (0x10d2848)
void OptimizeMotionOrient(gptr<S4028> p1)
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
        return;
    const int32_t n4 = n1 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const int32_t n6 = at<int32_t>(n5) & 0x3ffffu;
    const int32_t n7 = at<int32_t>(linked<0x10d28e4u, 0x10d28f0u>());
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n6));
    int32_t n8{};
    if (p4 == 0)
        n8 = 0;
    else if (p4 == g::i32_001e0ed4)
        n8 = 0;
    else
        n8 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    uint32_t p5{};
    int32_t n9{};
    if (n3 - 2 == -1)
    {
        p5 = n8;
        n9 = n5 + 28;
    }
    else
    {
        int32_t n10 = n5 + 28;
        uint32_t p6 = n8;
        int32_t n11 = n3 - 2;
        for (;;)
        {
            const uint32_t n12 = at<int32_t>(n10);
            const int32_t n13 = n12 & 0x3ffffu;
            const uint32_t p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n10 - n13));
            int32_t n14{};
            if (p7 == 0)
                n14 = 0;
            else if (p7 == at<int32_t>(g::a_001e0ed4))
                n14 = 0;
            else
                n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            if (n14 == p6)
                n14 = p6;
            else if (p6 == n7)
                n14 = p6;
            else
            {
                at<int32_t>(p6 + 212) = n5;
                at<int32_t>(p6 + 216) = (n10 - 28 - n5 >> 2) * -1227133513 + 1;
                n5 = n10;
            }
            if (n11 - 1 == -1)
            {
                p5 = n14;
                n9 = n10 + 28;
                break;
            }
            n10 += 28;
            p6 = n14;
            n11 -= 1;
        }
    }
    if (p5 == n7)
        return;
    at<int32_t>(p5 + 212) = n5;
    at<int32_t>(p5 + 216) = (n9 - 28 - n5 >> 2) * -1227133513 + 1;
}

// SearchSubAnimation (0x10d2a38)
int32_t SearchSubAnimation(gptr<S4029> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_03fc;
    const gptr<S9649> p2 = p1->p_030c;
    if (n2 > 0)
    {
        uint32_t p3 = p2;
        int32_t n3 = 0;
        for (;;)
        {
            if (at<int32_t>(p3 + 68) != -2 && at<int32_t>(p3 + 4) == n1)
                return n3;
            if (n3 + 1 >= n2)
                break;
            p3 += 128;
            n3 += 1;
        }
    }
    return -1;
}

// RequestCharacterClassMotionChange (0x10d2ab0)
int32_t RequestCharacterClassMotionChange(gptr<S4030> p1, int32_t n1, int32_t n2)
{
    p1->i32_0c44 = n1;
    p1->i32_0c48 = n2;
    int32_t n3 = p1->i8_0c40;
    const int32_t n4 = p1->u8_0c40;
    if (n3 <= 0)
    {
        p1->i8_0c40 = n4 + 1;
        n3 = n4 + 1;
    }
    p1->i32_0c50 = 0;
    p1->i8_0c4c = 0;
    return n3;
}

// ResetCharacterClassMotionShiftInfo (0x10d2bf0)
void ResetCharacterClassMotionShiftInfo(gptr<S4004> p1, gptr<S3466> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    ForceAcceptMotion(p1, p2, x1, fr);
    InitAnimationClass((uint32_t)p1 + 448, p2, 0, 0, fr);
    ResetCharacterClassAnimeFrameTableInfo(p1);
}

// DebugCallCharacterObjMotionLeaveFunc (0x10d2c30)
void DebugCallCharacterObjMotionLeaveFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2c58u);
    const uint32_t p2 = at<int32_t>(p1 + 448);
    int32_t n2 = at<int32_t>(p2 + 168);
    int32_t n3 = p2 + 168;
    int32_t n4 = 1;
    int32_t n6{}, n7{}, n5{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    for (;;)
    {
        tick(32);
        if (n2 != 0)
        {
            int32_t n10{}, n8{}, n11{}, n9{};
            slot::dyn(n2, n1, n8, n9, n10, n11, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10d2c78u);
        }
        if (n4 - 1 < 0)
            break;
        n2 = at<int32_t>(n3 + 4);
        n3 += 4;
        n4 -= 1;
    }
    CallMotShiftCallBackElemLeaveFunc(p1 + 712, p2, n1, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr + 48);
}

// SetCharacterObjDemoCutFinishFlag (0x10d2cb0)
void SetCharacterObjDemoCutFinishFlag(int32_t n1, int32_t n2)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2cc4u);
    at<int8_t>(p1 + 4256) = n2;
}

// PredictMotionChangeState (0x10d2d90)
void PredictMotionChangeState(gptr<S4020> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10d2db4u);
    const uint64_t w1 = at<un64>(p2 + 456);
    const uint64_t w2 = at<un64>(p2 + 464);
    const uint64_t w3 = at<un64>(p2 + 472);
    at<un64>(fr) = at<un64>(p2 + 448);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(p2 + 488);
    const uint64_t w5 = at<un64>(p2 + 496);
    const uint64_t w6 = at<un64>(p2 + 504);
    at<un64>(fr + 32) = at<un64>(p2 + 480);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<un64>(fr + 56) = w6;
    at<int32_t>(fr + 64) = n2;
    const int32_t n3 = at<int32_t>(fr);
    const int32_t n4 = at<int32_t>(fr + 64);
    at<int32_t>(fr + 32) = 1;
    p1->i32_0008 = 0;
    p1->i32_0000 = n4;
    p1->i32_0004 = 0;
    at<int32_t>(fr + 68) = 0;
    const int32_t n5 = slot::manager_sub_010CF210(p1, p2, fr, n3, n4, fr, xd, nd, 0x10d2e70u);
    if (n5 < 0 || n5 != 0)
        return;
    manager_sub_010D01A8(p1, p2, fr, n3, fr);
}

// FinishCharacterObjAllAdditionMotion (0x10d2eb0)
void FinishCharacterObjAllAdditionMotion(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2ee8u);
    int32_t n2 = at<int32_t>(p1 + 1020);
    if (n2 <= 0)
        return;
    int32_t n3 = 0;
    uint32_t n4 = at<int32_t>(p1 + 780);
    for (;;)
    {
        tick(32);
        const uint32_t p2 = n4 + (n3 << 7);
        if (at<int32_t>(p2 + 68) == 0)
        {
            const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x10d2f20u);
            const uint32_t p3 = at<int32_t>(p2 + 4);
            at<int32_t>(p2 + 68) = -2;
            int32_t n6 = at<int32_t>(p3 + 168);
            int32_t n7 = p3 + 168;
            int32_t n8 = 1;
            int32_t n10{}, n11{}, n9{};
            float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    int32_t n14{}, n12{}, n13{}, n15{};
                    slot::dyn(n6, n1, n12, n13, n14, n15, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10d2f48u);
                }
                if (n8 - 1 < 0)
                    break;
                n6 = at<int32_t>(n7 + 4);
                n7 += 4;
                n8 -= 1;
            }
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            ReleaseCharacterClassAddMotSyncAnim(p2, 0, 0, 0, 0, 0, 0, fr);
            n2 = at<int32_t>(p1 + 1020);
        }
        if (n3 + 1 >= n2)
            break;
        n3 += 1;
        n4 = at<int32_t>(p1 + 780);
    }
}

// callEntryFunc (0x10d2fe8)
void callEntryFunc(int32_t n1, int32_t n2, gptr<S4043> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = p1->i32_0094;
    int32_t n9 = (uint32_t)p1 + 148;
    const int32_t n10 = n2;
    const int32_t n11 = p1;
    int32_t n12 = 4;
    for (;;)
    {
        tick(32);
        if (n8 != 0)
            slot::dyn(n8, n2, n10, n11, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10d3030u);
        if (n12 - 1 < 0)
            break;
        n8 = at<int32_t>(n9 + 4);
        n9 += 4;
        n12 -= 1;
    }
    CallMotShiftCallBackElemEntryFunc(n1 + 712, p1, n2, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr + 48);
}

// entrySyncAnim (0x10d3068)
void entrySyncAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    int32_t n5 = n3 + 84;
    int32_t n6 = 1;
    for (;;)
    {
        tick(32);
        const uint32_t n7 = at<int32_t>(n5);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p1 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n8));
        int32_t n9{};
        if (p1 != 0 && p1 != g::i32_001e0ed4)
            n9 = at<int32_t>(p1 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
        else
            n9 = 0;
        if (n9 != 0)
        {
            uint32_t nd{};
            float xd{};
            const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x10d3124u);
            tick(8);
            SetGeometryPointerNodePosState(fr, n2, -1, g::a_001e0f40, g::a_001e0fd0);
            at<int32_t>(fr + 64) = n9;
            at<int32_t>(fr + 68) = g::a_001e0c88;
            at<int32_t>(fr + 72) = fr;
            at<int32_t>(fr + 76) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr + 84) = 0;
            at<int32_t>(fr + 88) = n2;
            const int32_t n10 = at<int32_t>(p2 + 1404);
            at<int32_t>(fr + 96) = 0;
            at<int32_t>(fr + 92) = n10;
            at<int32_t>(fr + 100) = 0;
            at<int32_t>(fr + 104) = -1;
            tick(8);
            const int32_t n11 = CreateScriptAnimationSequence(fr + 64, fr, xd);
            if (n11 != 0)
            {
                tick(8);
                SetScariptAnimationObjMotSyncSlotId(n11, n4);
                slot::PlayScriptAnimationSequence(n11, 0, -1, 2, fr, xd, nd, 0x10d31acu);
                tick(8);
                SetScriptAnimationObjChildEntryGroup(n11, n1);
                tick(8);
                ExecMotionSyncAnimation(n11, 0, x1, fdiv(1.0f, x2), fr);
                tick(8);
                EntryScriptAnimationObjJudgeVolumeGroup(n11, p2 + 672, 0, 0, 0, 0, fr);
                slot::isysAddGroupWithLinkParam(n11, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10d31fcu);
            }
        }
        if (n6 - 1 == -1)
            return;
        n5 += 4;
        n6 -= 1;
    }
}

// SetMotionMinimumSpeed (0x10d3240)
uint32_t SetMotionMinimumSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d3250u);
    const float x1 = fin(at<float>(p1 + 1480)) + 0.01f;
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// SetMotionMaximumSpeed (0x10d3280)
uint32_t SetMotionMaximumSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d3290u);
    const float x1 = fin(at<float>(p1 + 1476)) - 0.01f;
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// ContinueMotionCurrentSpeed (0x10d32c0)
uint32_t ContinueMotionCurrentSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d32d0u);
    const float x1 = at<float>(p1 + 1472);
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// checkShift (0x10d32f0)
int32_t checkShift(gptr<S4046> p1, gptr<S4047> p2, gptr<S4048> p3, gptr<S4049> p4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    gptr<S9650> p5{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x19{}, x20{}, x21{}, x12{}, x14{}, x15{}, x16{}, x17{}, x18{}, x13{};
    uint32_t nd{}, n3{}, p6{}, n6{}, p7{}, n10{}, p8{}, n13{}, p9{};
    int32_t n1{}, n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n14{}, n15{}, n16{};
    bool b1{};
    p5 = p4->p_0000;
    if ((uint32_t)p5 + 80 == 0)
    {
        p2->i32_000c = 0;
        p2->i32_0008 = 1;
        p2->i32_0010 = 0;
    }
    else
    {
        n1 = slot::GetMotionResourceFrames((uint32_t)p5 + 80, fr, xd, nd, 0x10d3330u);
        x1 = p1->f32_000c;
        x2 = fin(x1);
        if (x2 >= 1e+05f)
        {
            x3 = (x2 - 1e+05f) * fin(p4->f32_0028);
            x4 = fin(p4->f32_0018) - fin(p3->f32_0434);
            x5 = x4 - x3;
            x6 = fin(p4->f32_0008) - x5;
            if (x6 >= 0.0f)
            {
                x7 = x6 + 0.0f;
                x8 = 0.0f;
            }
            else
            {
                x8 = (float)n1;
                x7 = x6 + x8;
            }
            if (x3 > x4)
            {
                r_f0 = x8;
                return 2;
            }
            x9 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            x10 = x9 == 0.0f ? x5 * 0.0f : x5 * fdiv(1.0f, x9);
            p2->i32_0008 = 1;
            p2->f32_0010 = x7;
            p2->f32_000c = x10;
            goto L_10d36a4;
        }
        b1 = x2 < 0.0f;
        if (b1)
            x8 = 1e+05f;
        else
        {
            x8 = p4->f32_0028;
            x1 = x2 * fin(x8);
            b1 = x1 < 0.0f;
        }
        x11 = fin(x1);
        if (b1)
        {
            if (p4->i32_0020 == 0)
            {
                r_f0 = x8;
                return 0;
            }
            x19 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            x20 = x19 == 0.0f ? 0.0f : fdiv(1.0f, x19);
            p2->i32_0008 = 1;
            x21 = p4->f32_0008;
            p2->f32_0010 = (float)n1;
            p2->f32_000c = fin(x21) * x20;
            n3 = p1->i32_0008;
            n4 = n3 & 0x3ffffu;
            p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n4));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n5 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n5 = 0;
            p2->i32_0014 = n5;
            n6 = p1->i32_0004;
            n7 = n6 & 0x3ffffu;
            p7 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
            if (p7 == 0)
                n8 = 0;
            else if (p7 == g::i32_001e0ed4)
                n8 = 0;
            else
                n8 = at<int32_t>(p7 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            p2->i32_0018 = n8;
            x8 = p1->f32_0010;
            p2->f32_001c = x8;
            n9 = p1->i32_0014;
            p2->i32_0024 = (uint32_t)p1 + 24;
            p2->i32_0020 = n9;
            p2->i32_0028 = 0;
            r_f0 = x8;
            return 1;
        }
        x12 = fin(p4->f32_0018);
        if (x11 > x12)
        {
            r_f0 = x8;
            return 0;
        }
        if (x11 == 0.0f)
        {
            x14 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            if (x14 == 0.0f)
            {
                x15 = p4->f32_0008;
                x16 = 0.0f;
            }
            else
            {
                x15 = p4->f32_0008;
                x16 = fdiv(1.0f, x14);
            }
            x17 = fin(x15) - fin(p4->f32_000c);
            x18 = x17 >= 0.0f ? x17 + 0.0f : x17 + (float)n1;
            if (x18 < 0.0f)
                x18 = 0.0f;
            p2->i32_0008 = 1;
            p2->f32_000c = x18 * x16;
            p2->f32_0010 = p4->f32_000c;
            goto L_10d36a4;
        }
        x13 = p4->f32_000c;
        if (x11 >= x12 - (x12 - fin(x13)))
            x13 = x1;
        p2->f32_0010 = x13;
        p2->i32_0008 = 1;
        p2->i32_000c = 0;
    }
L_10d36a4:;
    n10 = at<int32_t>((uint32_t)p1 + 8);
    n11 = n10 & 0x3ffffu;
    p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n11));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n12 = at<int32_t>(p8 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n12 = 0;
    p2->i32_0014 = n12;
    n13 = p1->i32_0004;
    n14 = n13 & 0x3ffffu;
    p9 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n14));
    if (p9 == 0)
        n15 = 0;
    else if (p9 == g::i32_001e0ed4)
        n15 = 0;
    else
        n15 = at<int32_t>(p9 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    p2->i32_0018 = n15;
    x8 = p1->f32_0010;
    p2->f32_001c = x8;
    n16 = p1->i32_0014;
    p2->i32_0028 = 1;
    p2->i32_0020 = n16;
    p2->i32_0024 = (uint32_t)p1 + 24;
    r_f0 = x8;
    return 1;
}

// charrootdyn_acceptMotionRootOffset (0x10d3d20)
uint64_t charrootdyn_acceptMotionRootOffset(gptr<S4051> p1, gptr<S4052> p2, float x1, uint32_t sp, float &r_f0)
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
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    float x6 = vu.get(99);
    float x7 = vu.get(104);
    float x8 = vu.get(115);
    const uint32_t fr = sp - 240;
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{};
    uint64_t w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{};
    uint32_t p3{}, n1{}, p4{}, p5{}, p6{}, n4{}, p7{}, n7{}, p8{}, p9{}, p10{};
    int32_t n2{}, n3{}, n5{}, n6{}, n8{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    x9 = fin(x1);
    x10 = fin(x8);
    at<q128>(fr) = p2->q_0c80;
    p2->q_0c80 = q128{0, 0};
    x11 = fin(at<float>(fr));
    x12 = fin(at<float>(fr + 4));
    x13 = fin(at<float>(fr + 8));
    x14 = at<float>(fr + 12);
    x15 = vumul(x12, x12);
    x16 = vumul(x13, x13);
    w9 = (uint64_t)(uint32_t)asint(vuadd(vuadd(vumul(x11, x11), x15), x16)) | sx64(asint(x15)) << 32;
    w10 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x14)) << 32;
    if (0.0f < fin(asfloat((uint32_t)w9)))
    {
        p3 = p2->i32_01c0;
        if (p3 != 0)
        {
            n1 = at<int32_t>(p3 + 32);
            n2 = n1 & 0x3ffffu;
            p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 32 - n2));
            if (p4 != 0 && p4 != g::i32_001e0ed4)
                p5 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            else
                p5 = 0;
            if (p5 != 0)
            {
                n3 = p2->i32_013c;
                vu.hset(2, w10);
                vu.set(31, x14);
                iosGetStabXZVector(fr + 16, fr);
                GetStabYRotQuaternion(fr + 160, n3, fr);
                x14 = vu.get(31);
                w10 = vu.hget(2);
                x17 = vuadd(0.0f, 1.0f);
                x18 = vuadd(0.0f, 1.0f);
                x19 = vuadd(0.0f, 1.0f);
                x20 = fin(at<float>(fr + 172));
                x21 = vumul(fin(at<float>(fr + 164)), x19);
                x22 = vumul(fin(at<float>(fr + 168)), x17);
                x23 = vumul(fin(at<float>(fr + 160)), x18);
                x24 = vuadd(x21, vumul(0.0f, 0.0f));
                x25 = vuadd(x22, vumul(0.0f, 0.0f));
                x26 = vuadd(x23, vumul(0.0f, 0.0f));
                x27 = vuadd(x21, vumul(x24, x17));
                x28 = vuadd(x22, vumul(x25, x18));
                x29 = vuadd(x23, vumul(x26, x19));
                x30 = vumul(x24, x27);
                x31 = vumul(x25, x28);
                x32 = vumul(x26, x29);
                x33 = vumul(x25, x29);
                x34 = vumul(x26, x27);
                x35 = vumul(x24, x28);
                at<float>(fr + 32) = vusub(x17, vuadd(vumul(x31, x19), vumul(x30, x17)));
                at<float>(fr + 36) = vusub(x34, vumul(x28, x20));
                at<float>(fr + 40) = vuadd(vumul(vuadd(x33, vumul(x27, x20)), x18), vumul(0.0f, 0.0f));
                at<float>(fr + 44) = 0.0f;
                at<float>(fr + 48) = vuadd(vumul(vuadd(x34, vumul(x28, x20)), x19), vumul(0.0f, 0.0f));
                at<float>(fr + 52) = vusub(x18, vuadd(vumul(x32, x17), vumul(x31, x18)));
                at<float>(fr + 56) = vusub(x35, vumul(x29, x20));
                at<float>(fr + 60) = 0.0f;
                at<float>(fr + 64) = vusub(x33, vumul(x27, x20));
                at<float>(fr + 68) = vuadd(vumul(vuadd(x35, vumul(x29, x20)), x17), vumul(0.0f, 0.0f));
                at<float>(fr + 72) = vusub(x19, vuadd(vumul(x30, x18), vumul(x32, x19)));
                at<float>(fr + 76) = 0.0f;
                at<float>(fr + 80) = 0.0f;
                at<float>(fr + 84) = 0.0f;
                at<float>(fr + 88) = 0.0f;
                at<float>(fr + 92) = 1.0f;
                x36 = vusub(0.0f, 1.0f);
                x37 = vumul(fin(at<float>(fr + 80)), x36);
                x38 = vumul(fin(at<float>(fr + 84)), x36);
                x39 = vumul(fin(at<float>(fr + 88)), x36);
                x8 = vusub(x10, x10);
                q1 = at<q128>(fr + 32);
                q2 = at<q128>(fr + 48);
                q3 = at<q128>(fr + 64);
                w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                w13 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
                w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
                w14 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
                w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
                w1 = (uint64_t)(uint32_t)q3.lo | w11 << 32;
                w2 = q3.lo >> 32 | w11 >> 32 << 32;
                w3 = (uint64_t)(uint32_t)q3.hi | w12 << 32;
                w4 = q3.hi >> 32 | w12 >> 32 << 32;
                x40 = asfloat((uint32_t)w13);
                x41 = asfloat((uint32_t)(w13 >> 32));
                x42 = asfloat((uint32_t)w1);
                x6 = asfloat((uint32_t)(w1 >> 32));
                x43 = asfloat((uint32_t)w5);
                x44 = asfloat((uint32_t)(w5 >> 32));
                x45 = asfloat((uint32_t)w2);
                x46 = asfloat((uint32_t)(w2 >> 32));
                x7 = asfloat((uint32_t)w14);
                x47 = asfloat((uint32_t)(w14 >> 32));
                x48 = asfloat((uint32_t)w3);
                x49 = asfloat((uint32_t)(w3 >> 32));
                x50 = vuadd(vuadd(vuadd(vumul(fin(x6), x37), vumul(fin(x46), x38)), vumul(fin(x49), x39)), vumul(1.0f, x8));
                at<float>(fr + 96) = x40;
                at<float>(fr + 100) = x41;
                at<float>(fr + 104) = x42;
                at<float>(fr + 108) = x6;
                at<float>(fr + 112) = x43;
                at<float>(fr + 116) = x44;
                at<float>(fr + 120) = x45;
                at<float>(fr + 124) = x46;
                at<float>(fr + 128) = x7;
                at<float>(fr + 132) = x47;
                at<float>(fr + 136) = x48;
                at<float>(fr + 140) = x49;
                at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x40), x37), vumul(fin(x43), x38)), vumul(fin(x7), x39)), vumul(0.0f, x8));
                at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x41), x37), vumul(fin(x44), x38)), vumul(fin(x47), x39)), vumul(0.0f, x8));
                at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x42), x37), vumul(fin(x45), x38)), vumul(fin(x48), x39)), vumul(0.0f, x8));
                at<float>(fr + 156) = vuadd(vusub(x50, x50), 1.0f);
                x51 = fin(at<float>(p5)) * x9;
                x52 = at<float>(fr + 20);
                x53 = at<float>(fr + 24);
                x54 = at<float>(fr + 28);
                at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x51);
                at<float>(fr + 20) = vumul(fin(x52), x51);
                at<float>(fr + 24) = vumul(fin(x53), x51);
                at<float>(fr + 28) = x54;
                x55 = fin(at<float>(fr + 16));
                x56 = fin(at<float>(fr + 20));
                x57 = fin(at<float>(fr + 24));
                x58 = fin(at<float>(fr + 28));
                x59 = at<float>(fr + 100);
                x60 = at<float>(fr + 104);
                x61 = at<float>(fr + 108);
                x62 = at<float>(fr + 116);
                x63 = at<float>(fr + 120);
                x64 = at<float>(fr + 124);
                x65 = at<float>(fr + 132);
                x66 = at<float>(fr + 136);
                x67 = at<float>(fr + 140);
                x68 = at<float>(fr + 148);
                x69 = at<float>(fr + 152);
                x70 = at<float>(fr + 156);
                at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x55), vumul(fin(at<float>(fr + 112)), x56)), vumul(fin(at<float>(fr + 128)), x57)), vumul(fin(at<float>(fr + 144)), x58));
                at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(fin(x59), x55), vumul(fin(x62), x56)), vumul(fin(x65), x57)), vumul(fin(x68), x58));
                at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(fin(x60), x55), vumul(fin(x63), x56)), vumul(fin(x66), x57)), vumul(fin(x69), x58));
                at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(fin(x61), x55), vumul(fin(x64), x56)), vumul(fin(x67), x57)), vumul(fin(x70), x58));
                x71 = fin(at<float>(fr + 184));
                x72 = 0.0f > x71 ? at<float>(p5 + 8) : at<float>(p5 + 4);
                at<float>(fr + 184) = x71 * fin(x72);
                x73 = at<float>(fr + 176);
                if (0.0f > fin(x73))
                {
                    x74 = at<float>(p5 + 16);
                    w7 = w2;
                    w8 = w4;
                    goto L_10d4188;
                }
                x74 = at<float>(p5 + 12);
                w7 = w2;
                w8 = w4;
                goto L_10d4188;
            }
        }
        p6 = p2->i32_1140;
        n4 = at<int32_t>(p6 + 176);
        n5 = n4 & 0x3ffffu;
        p7 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 176 - n5));
        if (p7 == 0)
            n6 = 1966080;
        else
        {
            n7 = n4 >> 18;
            if (p7 != g::i32_001e0ed4)
            {
                n6 = (n7 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                p8 = at<int32_t>(p7 + 16) + n6;
                goto L_10d3fec;
            }
            n6 = n7;
        }
        p8 = 0;
L_10d3fec:;
        if (p8 == 0)
        {
            w9 = sx64(n6);
            goto L_10d41c0;
        }
        n8 = p2->i32_013c;
        vu.hset(2, w10);
        vu.set(31, x14);
        iosGetStabXZVector(fr + 16, fr);
        GetStabYRotQuaternion(fr + 160, n8, fr);
        x14 = vu.get(31);
        w10 = vu.hget(2);
        x75 = vuadd(0.0f, 1.0f);
        x76 = vuadd(0.0f, 1.0f);
        x77 = vuadd(0.0f, 1.0f);
        x78 = fin(at<float>(fr + 172));
        x79 = vumul(fin(at<float>(fr + 164)), x77);
        x80 = vumul(fin(at<float>(fr + 168)), x75);
        x81 = vumul(fin(at<float>(fr + 160)), x76);
        x82 = vuadd(x79, vumul(0.0f, 0.0f));
        x83 = vuadd(x80, vumul(0.0f, 0.0f));
        x84 = vuadd(x81, vumul(0.0f, 0.0f));
        x85 = vuadd(x79, vumul(x82, x75));
        x86 = vuadd(x80, vumul(x83, x76));
        x87 = vuadd(x81, vumul(x84, x77));
        x88 = vumul(x82, x85);
        x89 = vumul(x83, x86);
        x90 = vumul(x84, x87);
        x91 = vumul(x83, x87);
        x92 = vumul(x84, x85);
        x93 = vumul(x82, x86);
        at<float>(fr + 32) = vusub(x75, vuadd(vumul(x89, x77), vumul(x88, x75)));
        at<float>(fr + 36) = vusub(x92, vumul(x86, x78));
        at<float>(fr + 40) = vuadd(vumul(vuadd(x91, vumul(x85, x78)), x76), vumul(0.0f, 0.0f));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vuadd(vumul(vuadd(x92, vumul(x86, x78)), x77), vumul(0.0f, 0.0f));
        at<float>(fr + 52) = vusub(x76, vuadd(vumul(x90, x75), vumul(x89, x76)));
        at<float>(fr + 56) = vusub(x93, vumul(x87, x78));
        at<float>(fr + 60) = 0.0f;
        at<float>(fr + 64) = vusub(x91, vumul(x85, x78));
        at<float>(fr + 68) = vuadd(vumul(vuadd(x93, vumul(x87, x78)), x75), vumul(0.0f, 0.0f));
        at<float>(fr + 72) = vusub(x77, vuadd(vumul(x88, x76), vumul(x90, x77)));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = 0.0f;
        at<float>(fr + 84) = 0.0f;
        at<float>(fr + 88) = 0.0f;
        at<float>(fr + 92) = 1.0f;
        x94 = vusub(0.0f, 1.0f);
        x95 = vumul(fin(at<float>(fr + 80)), x94);
        x96 = vumul(fin(at<float>(fr + 84)), x94);
        x97 = vumul(fin(at<float>(fr + 88)), x94);
        x8 = vusub(x10, x10);
        q4 = at<q128>(fr + 32);
        q5 = at<q128>(fr + 48);
        q6 = at<q128>(fr + 64);
        w15 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        w16 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        w17 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
        w5 = q4.lo >> 32 | q5.lo >> 32 << 32;
        w18 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
        w6 = q4.hi >> 32 | q5.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q6.lo | w15 << 32;
        w2 = q6.lo >> 32 | w15 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q6.hi | w16 << 32;
        w4 = q6.hi >> 32 | w16 >> 32 << 32;
        x98 = asfloat((uint32_t)w17);
        x99 = asfloat((uint32_t)(w17 >> 32));
        x100 = asfloat((uint32_t)w1);
        x6 = asfloat((uint32_t)(w1 >> 32));
        x101 = asfloat((uint32_t)w5);
        x102 = asfloat((uint32_t)(w5 >> 32));
        x103 = asfloat((uint32_t)w2);
        x104 = asfloat((uint32_t)(w2 >> 32));
        x7 = asfloat((uint32_t)w18);
        x105 = asfloat((uint32_t)(w18 >> 32));
        x106 = asfloat((uint32_t)w3);
        x107 = asfloat((uint32_t)(w3 >> 32));
        x108 = vuadd(vuadd(vuadd(vumul(fin(x6), x95), vumul(fin(x104), x96)), vumul(fin(x107), x97)), vumul(1.0f, x8));
        at<float>(fr + 96) = x98;
        at<float>(fr + 100) = x99;
        at<float>(fr + 104) = x100;
        at<float>(fr + 108) = x6;
        at<float>(fr + 112) = x101;
        at<float>(fr + 116) = x102;
        at<float>(fr + 120) = x103;
        at<float>(fr + 124) = x104;
        at<float>(fr + 128) = x7;
        at<float>(fr + 132) = x105;
        at<float>(fr + 136) = x106;
        at<float>(fr + 140) = x107;
        at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x98), x95), vumul(fin(x101), x96)), vumul(fin(x7), x97)), vumul(0.0f, x8));
        at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x99), x95), vumul(fin(x102), x96)), vumul(fin(x105), x97)), vumul(0.0f, x8));
        at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x100), x95), vumul(fin(x103), x96)), vumul(fin(x106), x97)), vumul(0.0f, x8));
        at<float>(fr + 156) = vuadd(vusub(x108, x108), 1.0f);
        x109 = fin(at<float>(p8)) * x9;
        x110 = at<float>(fr + 20);
        x111 = at<float>(fr + 24);
        x112 = at<float>(fr + 28);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x109);
        at<float>(fr + 20) = vumul(fin(x110), x109);
        at<float>(fr + 24) = vumul(fin(x111), x109);
        at<float>(fr + 28) = x112;
        x113 = fin(at<float>(fr + 16));
        x114 = fin(at<float>(fr + 20));
        x115 = fin(at<float>(fr + 24));
        x116 = fin(at<float>(fr + 28));
        x117 = at<float>(fr + 100);
        x118 = at<float>(fr + 104);
        x119 = at<float>(fr + 108);
        x120 = at<float>(fr + 116);
        x121 = at<float>(fr + 120);
        x122 = at<float>(fr + 124);
        x123 = at<float>(fr + 132);
        x124 = at<float>(fr + 136);
        x125 = at<float>(fr + 140);
        x126 = at<float>(fr + 148);
        x127 = at<float>(fr + 152);
        x128 = at<float>(fr + 156);
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x113), vumul(fin(at<float>(fr + 112)), x114)), vumul(fin(at<float>(fr + 128)), x115)), vumul(fin(at<float>(fr + 144)), x116));
        at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(fin(x117), x113), vumul(fin(x120), x114)), vumul(fin(x123), x115)), vumul(fin(x126), x116));
        at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(fin(x118), x113), vumul(fin(x121), x114)), vumul(fin(x124), x115)), vumul(fin(x127), x116));
        at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(fin(x119), x113), vumul(fin(x122), x114)), vumul(fin(x125), x115)), vumul(fin(x128), x116));
        x129 = fin(at<float>(fr + 184));
        x130 = 0.0f > x129 ? at<float>(p8 + 8) : at<float>(p8 + 4);
        at<float>(fr + 184) = x129 * fin(x130);
        x73 = at<float>(fr + 176);
        if (0.0f > fin(x73))
        {
            x74 = at<float>(p8 + 16);
            w7 = w2;
            w8 = w4;
        }
        else
        {
            x74 = at<float>(p8 + 12);
            w7 = w2;
            w8 = w4;
        }
L_10d4188:;
        x131 = fin(x73) * fin(x74);
        at<float>(fr + 176) = x131;
        p9 = fr + 176;
        x132 = fin(at<float>(p9));
        x133 = fin(at<float>(p9 + 4));
        x134 = fin(at<float>(p9 + 8));
        x2 = at<float>(p9 + 12);
        x135 = fin(x2);
        p10 = fr + 32;
        x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 4)), x132), vumul(fin(at<float>(fr + 32 + 20)), x133)), vumul(fin(at<float>(fr + 32 + 36)), x134)), vumul(fin(at<float>(fr + 32 + 52)), x135));
        x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 8)), x132), vumul(fin(at<float>(fr + 32 + 24)), x133)), vumul(fin(at<float>(fr + 32 + 40)), x134)), vumul(fin(at<float>(fr + 32 + 56)), x135));
        x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 12)), x132), vumul(fin(at<float>(fr + 32 + 28)), x133)), vumul(fin(at<float>(fr + 32 + 44)), x134)), vumul(fin(at<float>(fr + 32 + 60)), x135));
        p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x132), vumul(fin(at<float>(fr + 32 + 16)), x133)), vumul(fin(at<float>(fr + 32 + 32)), x134)), vumul(fin(at<float>(fr + 32 + 48)), x135));
        p1->f32_0004 = x3;
        p1->f32_0008 = x4;
        p1->f32_000c = x5;
        w9 = sx64(fr + 16);
        goto L_10d41c8;
    }
L_10d41c0:;
    p1->q_0000 = q128{0, 0};
    x131 = 0.0f;
L_10d41c8:;
    vu.set(31, x14);
    vu.set(35, x2);
    vu.set(41, x3);
    vu.set(42, x4);
    vu.set(43, x5);
    vu.set(99, x6);
    vu.set(104, x7);
    vu.set(115, x8);
    vu.hset(2, w10);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    r_f0 = x131;
    return w9;
}

// charrootdyn_getParentedEdgeInfo (0x10d46e0)
void charrootdyn_getParentedEdgeInfo(gptr<S4055> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    p1->i32_0610 = 0;
    const int32_t n1 = p1->i32_0124 == 0 ? int32_t(0) : int32_t((int32_t)((p1->i32_00f0 ^ 4) == 0));
    if (n1 == 0)
        return;
    GetCollisionEdgePointerVertexPoint3(fr, (uint32_t)p1 + 192, fr);
    const uint32_t p3 = at<int32_t>(fr);
    const uint32_t p4 = at<int32_t>(fr + 4);
    const float x1 = at<float>(p4 + 4);
    const float x2 = at<float>(p4 + 8);
    const float x3 = at<float>(p4 + 12);
    const float x4 = at<float>(p3 + 4);
    const float x5 = at<float>(p3 + 8);
    at<float>(fr + 16) = vusub(fin(at<float>(p4)), fin(at<float>(p3)));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = x3;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = at<float>(fr + 28);
    float x10 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    const float x11 = vursqrt(1.0f, x10);
    at<float>(fr + 16) = vumul(x6, x11);
    at<float>(fr + 20) = vumul(x7, x11);
    at<float>(fr + 24) = vumul(x8, x11);
    at<float>(fr + 28) = x9;
    const float x12 = fin(GetPlaneSlopeDegree(fr + 16, fr));
    const float x13 = 9e+01f >= x12 ? 9e+01f - x12 : 9e+01f - (1.8e+02f - x12);
    p1->f32_0624 = x13;
    p1->i32_0610 = 1;
    uint32_t p5{};
    if (p2 != 0)
        p5 = p2;
    else
    {
        vu.set(31, x10);
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::GetCollisionDBPlane((uint32_t)p1 + 192, fr, xd, nd, 0x10d47c0u);
        x10 = vu.get(31);
        p5 = n2;
    }
    const float x14 = fin(x10);
    const float x15 = fin(at<float>(p5 + 4));
    const bool b1 = x15 >= 0.0f ? 0.95f < x15 : x15 < -0.95f;
    if (b1)
    {
        p1->i32_068c = 0;
        return;
    }
    if (!(85.0f < fin(p1->f32_0624)))
    {
        const uint32_t p6 = fr + 16;
        const float x16 = fin(at<float>(p6));
        const float x17 = fin(at<float>(p6 + 4));
        const float x18 = fin(at<float>(p6 + 8));
        const float x19 = fin(g::f32_001e0fb0);
        const float x20 = fin(g::f32_001e0fb4);
        const float x21 = fin(g::f32_001e0fb8);
        const float x22 = vusub(x14, x14);
        at<float>(fr + 32) = vusub(vumul(x17, x21), vumul(x20, x18));
        at<float>(fr + 36) = vusub(vumul(x18, x19), vumul(x21, x16));
        at<float>(fr + 40) = vusub(vumul(x16, x20), vumul(x19, x17));
        at<float>(fr + 44) = x22;
        const float x23 = fin(at<float>(fr + 32));
        const float x24 = fin(at<float>(fr + 36));
        const float x25 = fin(at<float>(fr + 40));
        const uint32_t p7 = fr + 16;
        const float x26 = fin(at<float>(p7));
        const float x27 = fin(at<float>(p7 + 4));
        const float x28 = fin(at<float>(p7 + 8));
        at<float>(fr + 48) = vusub(vumul(x24, x28), vumul(x27, x25));
        at<float>(fr + 52) = vusub(vumul(x25, x26), vumul(x28, x23));
        at<float>(fr + 56) = vusub(vumul(x23, x27), vumul(x26, x24));
        at<float>(fr + 60) = vusub(x22, x22);
        CompletePlaneD(fr + 48, p3);
        const float x29 = GetPointDistanceFromPlane(fr + 48, at<int32_t>(fr + 8));
        const int32_t n3 = 0.0f <= fin(x29) ? -1 : 1;
        p1->i32_068c = n3;
        return;
    }
    p1->i32_068c = 0;
}

// manager_sub_010D48B8 (0x10d48b8)
int32_t manager_sub_010D48B8(gptr<S4062> p1, gptr<S1105> p2, int32_t n1, gptr<S4063> p3, gptr<S1105> p4, int32_t n2, gptr<S1105> p5, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    q128 q1{}, q2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, xd{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p6{}, p7{};
    q1 = p5->q_0000;
    at<int32_t>(fr + 180) = p3;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 176) = n1;
    at<int32_t>(fr + 184) = n2;
    at<int32_t>(fr + 188) = n3;
    x1 = fin(p1->f32_0038);
    x2 = fin(p1->f32_003c);
    vu.hset(2, q1.hi);
    tick(8);
    x3 = GetYHeightOfPlaneXZProjection(p3, p5);
    x4 = p5->f32_0004;
    at<float>(fr + 4) = x3;
    x5 = fin(x3) - fin(x4);
    tick(8);
    x6 = GetPointDistanceFromPlane(p4, p5);
    if (fin(x6) >= 0.0f)
    {
        tick(8);
        x7 = GetPointDistanceFromPlane(p4, p5);
    }
    else
    {
        tick(8);
        x8 = GetPointDistanceFromPlane(p4, p5);
        x7 = -x8;
    }
    x9 = fin(x7);
    if (x5 * x5 + x9 * x9 >= x1 * x1 + x2 * x2)
        n4 = 0;
    else
    {
        tick(8);
        GetPlaneFittingPoint(fr, p4, fr);
        n5 = slot::GetCollisionDBPlane(p2, fr, xd, nd, 0x10d49b8u);
        x10 = fin(at<float>(n5));
        x11 = fin(at<float>(n5 + 4));
        x12 = fin(at<float>(n5 + 8));
        x13 = at<float>(n5 + 12);
        x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
        x15 = vursqrt(1.0f, x14);
        at<float>(fr + 16) = vumul(x10, x15);
        at<float>(fr + 20) = vumul(x11, x15);
        at<float>(fr + 24) = vumul(x12, x15);
        at<float>(fr + 28) = x13;
        x16 = at<float>(fr + 20);
        x17 = at<float>(fr + 24);
        x18 = at<float>(fr + 28);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), 0.01f);
        at<float>(fr + 20) = vumul(fin(x16), 0.01f);
        at<float>(fr + 24) = vumul(fin(x17), 0.01f);
        at<float>(fr + 28) = x18;
        p6 = fr;
        x19 = at<float>(p6 + 4);
        x20 = at<float>(p6 + 8);
        x21 = at<float>(p6 + 12);
        x22 = at<float>(fr + 20);
        x23 = at<float>(fr + 24);
        at<float>(fr + 32) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 16)));
        at<float>(fr + 36) = vuadd(fin(x19), fin(x22));
        at<float>(fr + 40) = vuadd(fin(x20), fin(x23));
        at<float>(fr + 44) = x21;
        n6 = at<int32_t>(fr + 188);
        n7 = at<int32_t>(sp);
        vu.set(31, x14);
        n8 = slot::ClipCollisionFinder(fr + 48, fr + 32, n6, n7, fr, xd, nd, 0x10d4a30u);
        if (n8 != 0)
        {
            tick(8);
            GetPlaneFittingPoint(fr + 128, n5, at<int32_t>(fr + 188));
            x24 = at<float>(fr + 132);
            x25 = at<float>(fr + 136);
            x26 = at<float>(fr + 140);
            x27 = at<float>(fr + 20);
            x28 = at<float>(fr + 24);
            at<float>(fr + 144) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 16)));
            at<float>(fr + 148) = vuadd(fin(x24), fin(x27));
            at<float>(fr + 152) = vuadd(fin(x25), fin(x28));
            at<float>(fr + 156) = x26;
            n9 = slot::ClipCollisionFinder(fr + 48, fr + 32, fr + 144, at<int32_t>(sp), fr, xd, nd, 0x10d4a70u);
            if (n9 == 0)
                goto L_10d4ab8;
            tick(8);
            GetCollisionEdgePointerVertexPoint3(fr + 160, p2, fr);
            p7 = at<int32_t>(fr + 168);
            x29 = at<float>(p7 + 4);
            x30 = at<float>(p7 + 8);
            x31 = at<float>(p7 + 12);
            x32 = at<float>(fr + 20);
            x33 = at<float>(fr + 24);
            at<float>(fr + 32) = vuadd(fin(at<float>(p7)), fin(at<float>(fr + 16)));
            at<float>(fr + 36) = vuadd(fin(x29), fin(x32));
            at<float>(fr + 40) = vuadd(fin(x30), fin(x33));
            at<float>(fr + 44) = x31;
            n10 = slot::ClipCollisionFinder(fr + 48, fr + 32, fr + 144, at<int32_t>(sp), fr, xd, nd, 0x10d4aacu);
            if (n10 != 0)
            {
                n4 = 0;
                goto L_10d4c08;
            }
        }
L_10d4ab8:;
        tick(8);
        n4 = GetCollisionEdgePointerOtherSideDBData((uint32_t)p1 + 132, p2, fr);
        if (n4 == 0)
            return n4;
        tick(8);
        CopyCollisionEdge((uint32_t)p1 + 36, p2);
        tick(8);
        GetGeometryPointerWithCollisionEdgeGlobalPoint((uint32_t)p1 + 64, p2, fr, (uint32_t)at<int32_t>(fr + 184) >> 31, fr);
        tick(8);
        n11 = GetCollisionEdgePointerOtherSideDBData((uint32_t)p1 + 132, p2, fr);
        if (n11 != 0)
        {
            p1->i32_0080 = 1;
            n12 = slot::GetCollisionDBPlane((uint32_t)p1 + 132, fr, xd, nd, 0x10d4b14u);
            n13 = slot::GetCollisionDBPlane(at<int32_t>(fr + 176), fr, xd, nd, 0x10d4b20u);
            x34 = at<float>(n13);
            x35 = at<float>(n12);
            x36 = vuadd(0.0f, 1.0f);
            x37 = vumul(fin(at<float>(n13 + 4)), fin(at<float>(n12 + 4)));
            x38 = vumul(fin(at<float>(n13 + 8)), fin(at<float>(n12 + 8)));
            vu.hset(2, (uint64_t)(uint32_t)asint(x38) | sx64(asint(at<float>(n12 + 12))) << 32);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x34), fin(x35))), vumul(x36, x37)), vumul(x36, x38))) | 0)), fr, x39, nd, 0x10d4b50u);
            p1->f32_008c = fin(x39) * 57.295776f;
            n14 = slot::GetCollisionDBAttributeAdr((uint32_t)p1 + 132, fr, xd, nd, 0x10d4b6cu);
            n15 = at<int32_t>(fr + 176);
            p1->u64_0090 = at<uint64_t>(n14);
            slot::GetCollisionDBSurfBoundary(fr + 48, n15, fr, xd, nd, 0x10d4b80u);
            tick(8);
            x40 = GetPointDistanceFromPlane(n12, fr + 48);
            if (0.0f > fin(x40))
                x41 = p1->f32_008c;
            else
            {
                p1->f32_008c = 6.283185f - fin(p1->f32_008c);
                x41 = p1->f32_008c;
            }
            at<float>((uint32_t)p1 + 140) = -(fin(x41) - 9e+01f);
        }
        q2 = p5->q_0000;
        p1->q_0000 = q2;
        vu.hset(2, q2.hi);
        tick(8);
        GetPlaneFittingPoint((uint32_t)p1 + 16, p4, p5);
        p1->f32_0038 = x5;
        p1->f32_003c = x7;
        p1->i32_0020 = 1;
        tick(8);
        x42 = GetPlaneSlopeDegree(at<int32_t>(fr + 180), fr);
        p1->f32_0034 = x42;
        n4 = 1;
    }
L_10d4c08:;
    return n4;
}

// manager_sub_010D4C48 (0x10d4c48)
int32_t manager_sub_010D4C48(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x3 = vu.get(31);
    const uint32_t fr = sp - 800;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    uint32_t nd{}, n13{}, n20{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{};
    uint64_t w3{}, w4{}, w5{};
    q128 q1{}, q2{}, q3{}, q4{};
    x4 = fin(x2);
    x5 = fin(x1);
    at<int32_t>(fr + 672) = n1;
    at<int32_t>(fr + 676) = n2;
    at<int32_t>(fr + 680) = n3;
    at<int32_t>(fr + 684) = n4;
    at<int32_t>(fr + 688) = n5;
    tick(8);
    n6 = GetCollisionDBNext3(fr + 448, p1, fr);
    if (n6 == 0)
        n7 = slot::GetCollisionDBEdgeInfoNext3(fr + 16, p1, fr, xd, nd, 0x10d4cfcu);
    else
    {
        if (n6 - 1 != -1)
        {
            n7 = 0;
            n8 = fr + 448;
            n9 = n6 - 1;
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                vu.hset(3, w2);
                n10 = slot::GetCollisionDBEdgeInfoNext3(fr + 16 + (n7 << 4), n8, fr, xd, nd, 0x10d4cdcu);
                n7 += n10;
                if (n9 - 1 == -1)
                    break;
                n8 += 8;
                n9 -= 1;
            }
            goto L_10d4d04;
        }
        n7 = 0;
    }
L_10d4d04:;
    if (n7 == 0)
        n11 = 0;
    else
    {
        n12 = fr + 16;
        n13 = 0;
        n14 = n7 - 1;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(3, w2);
            n15 = slot::GetCollisionDBAttributeAdr(n12, fr, xd, nd, 0x10d4d18u);
            w3 = at<uint64_t>(n15);
            if ((w3 & 0x7c000000ull) == 0x18000000ull)
                n16 = 0;
            else
                n16 = (w3 & 0x3f800000000000ull) == 0x27800000000000ull ? 0 : 1;
            if (n16 == 0)
                n11 = n13;
            else
            {
                n17 = at<int32_t>(fr + 676);
                vu.set(31, x3);
                tick(8);
                n18 = GetCollisionEdgePointerHVPlane(fr + 480, fr + 496, fr + 512, fr + 528, n12, fr, xd);
                x3 = vu.get(31);
                w1 = vu.hget(2);
                n19 = at<int32_t>(fr + 680);
                if (n18 == 0)
                    n20 = 0;
                else
                {
                    if (!(x5 < fin(at<float>(fr + 484))))
                    {
                        n11 = n13;
                        goto L_10d4e20;
                    }
                    if (n17 - 1 == -1)
                    {
                        n11 = n13;
                        goto L_10d4e20;
                    }
                    n21 = n17 - 1;
                    for (;;)
                    {
                        tick(32);
                        vu.hset(2, w1);
                        vu.hset(3, w2);
                        tick(8);
                        x6 = GetPointDistanceFromPlane(fr + 512, n19);
                        w4 = vu.hget(2);
                        if (x4 <= fin(x6))
                        {
                            tick(8);
                            x7 = GetPointDistanceFromPlane(fr + 528, n19);
                            w4 = vu.hget(2);
                            n22 = at<int32_t>(fr + 672);
                            n23 = at<int32_t>(fr + 684);
                            if (x4 <= fin(x7))
                            {
                                at<int32_t>(fr) = at<int32_t>(fr + 688);
                                vu.set(31, x3);
                                tick(8);
                                n24 = manager_sub_010D48B8(n22, n12, p1, fr + 480, fr + 496, n18, n19, n23, fr);
                                x3 = vu.get(31);
                                w1 = vu.hget(2);
                                w2 = vu.hget(3);
                                if (n24 == 0)
                                    goto L_10d4e14;
                                break;
                            }
                        }
                        w1 = w4;
L_10d4e14:;
                        if (n21 - 1 == -1)
                        {
                            n20 = 0;
                            goto L_10d4e1c;
                        }
                        n19 += 16;
                        n21 -= 1;
                    }
                    n20 = 1;
                }
L_10d4e1c:;
                n11 = n13 | n20;
            }
L_10d4e20:;
            if (n14 - 1 == -1)
                break;
            n12 += 16;
            n13 = n11;
            n14 -= 1;
        }
    }
    n25 = at<int32_t>(fr + 672);
    if (n11 == 0)
        return n11;
    tick(8);
    GetCollisionEdgePointerVertexPoint(fr + 448, n25 + 36, fr);
    n26 = slot::GetCollisionDBPlane(n25 + 36, fr, xd, nd, 0x10d4e50u);
    x8 = vu.get(31);
    q1 = at<q128>(n26);
    at<q128>(fr + 464) = q1;
    vu.hset(3, q1.hi);
    tick(8);
    n27 = GetCollisionEdgePointerOtherSideDBData(fr + 480, n25 + 36, fr);
    if (n27 == 0)
        w5 = q1.hi;
    else
    {
        n28 = slot::GetCollisionDBPlane(fr + 480, fr, xd, nd, 0x10d4e78u);
        x8 = vu.get(31);
        q2 = at<q128>(n28);
        at<q128>(fr + 496) = q2;
        if (fin(at<float>(fr + 500)) < 0.0f)
        {
            x9 = at<float>(fr + 468);
            x10 = at<float>(fr + 472);
            x11 = at<float>(fr + 476);
            x12 = at<float>(fr + 500);
            x13 = at<float>(fr + 504);
            at<float>(fr + 464) = vuadd(fin(at<float>(fr + 464)), fin(at<float>(fr + 496)));
            at<float>(fr + 468) = vuadd(fin(x9), fin(x12));
            at<float>(fr + 472) = vuadd(fin(x10), fin(x13));
            at<float>(fr + 476) = x11;
            x14 = fin(at<float>(fr + 464));
            x15 = fin(at<float>(fr + 468));
            x16 = fin(at<float>(fr + 472));
            x17 = at<float>(fr + 476);
            x8 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
            x18 = vursqrt(1.0f, x8);
            at<float>(fr + 464) = vumul(x14, x18);
            at<float>(fr + 468) = vumul(x15, x18);
            at<float>(fr + 472) = vumul(x16, x18);
            at<float>(fr + 476) = x17;
            n29 = at<int32_t>(fr + 672);
            w5 = q2.hi;
            goto L_10d4ee0;
        }
        w5 = q2.hi;
    }
    n29 = at<int32_t>(fr + 672);
L_10d4ee0:;
    vu.hset(3, w5);
    vu.set(31, x8);
    slot::GetGeometryPointerPosition(fr + 576, n29 + 64, fr, xd, nd, 0x10d4ef4u);
    p2 = fr + 464;
    x19 = at<float>(p2 + 4);
    x20 = at<float>(p2 + 8);
    x21 = at<float>(p2 + 12);
    p3 = fr + 480;
    at<float>(p3) = vumul(fin(at<float>(p2)), 0.099999994f);
    at<float>(p3 + 4) = vumul(fin(x19), 0.099999994f);
    at<float>(p3 + 8) = vumul(fin(x20), 0.099999994f);
    at<float>(p3 + 12) = vumul(fin(x21), 0.099999994f);
    p4 = at<int32_t>(fr + 448);
    x22 = at<float>(p4 + 4);
    x23 = at<float>(p4 + 8);
    x24 = at<float>(p4 + 12);
    p5 = fr + 480;
    x25 = at<float>(p5 + 4);
    x26 = at<float>(p5 + 8);
    p6 = fr + 496;
    at<float>(p6) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
    at<float>(p6 + 4) = vuadd(fin(x22), fin(x25));
    at<float>(p6 + 8) = vuadd(fin(x23), fin(x26));
    at<float>(p6 + 12) = x24;
    p7 = at<int32_t>(fr + 452);
    x27 = at<float>(p7 + 4);
    x28 = at<float>(p7 + 8);
    x29 = at<float>(p7 + 12);
    p8 = fr + 480;
    x30 = at<float>(p8 + 4);
    x31 = at<float>(p8 + 8);
    at<float>(fr + 512) = vuadd(fin(at<float>(p7)), fin(at<float>(p8)));
    at<float>(fr + 516) = vuadd(fin(x27), fin(x30));
    at<float>(fr + 520) = vuadd(fin(x28), fin(x31));
    at<float>(fr + 524) = x29;
    x32 = at<float>(fr + 580);
    x33 = at<float>(fr + 584);
    x34 = at<float>(fr + 588);
    p9 = fr + 480;
    x35 = at<float>(p9 + 4);
    x36 = at<float>(p9 + 8);
    at<float>(fr + 576) = vuadd(fin(at<float>(fr + 576)), fin(at<float>(p9)));
    at<float>(fr + 580) = vuadd(fin(x32), fin(x35));
    at<float>(fr + 584) = vuadd(fin(x33), fin(x36));
    at<float>(fr + 588) = x34;
    p10 = fr + 496;
    x37 = vusub(fin(at<float>(fr + 576)), fin(at<float>(p10)));
    x38 = vusub(fin(at<float>(fr + 580)), fin(at<float>(p10 + 4)));
    x39 = vusub(fin(at<float>(fr + 584)), fin(at<float>(p10 + 8)));
    x40 = vumul(x38, x38);
    q3 = at<q128>(fr + 496);
    if (!(0.25f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x37, x37), x40), vumul(x39, x39))) | 0)))))
    {
        at<q128>(fr + 528) = q3;
        n30 = 0;
    }
    else
    {
        x41 = at<float>(fr + 516);
        x42 = at<float>(fr + 520);
        x43 = at<float>(fr + 524);
        p11 = fr + 496;
        x44 = at<float>(p11 + 4);
        x45 = at<float>(p11 + 8);
        at<float>(fr + 560) = vusub(fin(at<float>(fr + 512)), fin(at<float>(p11)));
        at<float>(fr + 564) = vusub(fin(x41), fin(x44));
        at<float>(fr + 568) = vusub(fin(x42), fin(x45));
        at<float>(fr + 572) = x43;
        x46 = fin(at<float>(fr + 560));
        x47 = fin(at<float>(fr + 564));
        x48 = fin(at<float>(fr + 568));
        x49 = at<float>(fr + 572);
        x50 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x46, x46)), vumul(1.0f, vumul(x47, x47))), vumul(1.0f, vumul(x48, x48))));
        at<float>(fr + 560) = vumul(x46, x50);
        at<float>(fr + 564) = vumul(x47, x50);
        at<float>(fr + 568) = vumul(x48, x50);
        at<float>(fr + 572) = x49;
        x51 = at<float>(fr + 564);
        x52 = at<float>(fr + 568);
        x53 = at<float>(fr + 572);
        at<float>(fr + 560) = vumul(fin(at<float>(fr + 560)), 0.5f);
        at<float>(fr + 564) = vumul(fin(x51), 0.5f);
        at<float>(fr + 568) = vumul(fin(x52), 0.5f);
        at<float>(fr + 572) = x53;
        x54 = at<float>(fr + 580);
        x55 = at<float>(fr + 584);
        x56 = at<float>(fr + 588);
        x57 = at<float>(fr + 564);
        x58 = at<float>(fr + 568);
        at<float>(fr + 528) = vusub(fin(at<float>(fr + 576)), fin(at<float>(fr + 560)));
        at<float>(fr + 532) = vusub(fin(x54), fin(x57));
        at<float>(fr + 536) = vusub(fin(x55), fin(x58));
        at<float>(fr + 540) = x56;
        n30 = 1;
    }
    p12 = fr + 576;
    p13 = fr + 512;
    x59 = vusub(fin(at<float>(p12)), fin(at<float>(p13)));
    x60 = vusub(fin(at<float>(p12 + 4)), fin(at<float>(p13 + 4)));
    x61 = vusub(fin(at<float>(p12 + 8)), fin(at<float>(p13 + 8)));
    x62 = vusub(fin(at<float>(p12 + 12)), fin(at<float>(p13 + 12)));
    x63 = vumul(x60, x60);
    q4 = at<q128>(fr + 512);
    if (!(0.25f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x59, x59), x63), vumul(x61, x61))) | 0)))))
        at<q128>(fr + 544) = q4;
    else
    {
        if (n30 == 0)
        {
            p14 = fr + 512;
            x64 = at<float>(p14 + 4);
            x65 = at<float>(p14 + 8);
            x66 = at<float>(p14 + 12);
            p15 = fr + 496;
            x67 = at<float>(p15 + 4);
            x68 = at<float>(p15 + 8);
            at<float>(fr + 560) = vusub(fin(at<float>(p14)), fin(at<float>(p15)));
            at<float>(fr + 564) = vusub(fin(x64), fin(x67));
            at<float>(fr + 568) = vusub(fin(x65), fin(x68));
            at<float>(fr + 572) = x66;
            x69 = fin(at<float>(fr + 560));
            x70 = fin(at<float>(fr + 564));
            x71 = fin(at<float>(fr + 568));
            x72 = at<float>(fr + 572);
            x62 = vuadd(vuadd(vumul(1.0f, vumul(x69, x69)), vumul(1.0f, vumul(x70, x70))), vumul(1.0f, vumul(x71, x71)));
            x73 = vursqrt(1.0f, x62);
            at<float>(fr + 560) = vumul(x69, x73);
            at<float>(fr + 564) = vumul(x70, x73);
            at<float>(fr + 568) = vumul(x71, x73);
            at<float>(fr + 572) = x72;
            x74 = at<float>(fr + 564);
            x75 = at<float>(fr + 568);
            x76 = at<float>(fr + 572);
            at<float>(fr + 560) = vumul(fin(at<float>(fr + 560)), 0.5f);
            at<float>(fr + 564) = vumul(fin(x74), 0.5f);
            at<float>(fr + 568) = vumul(fin(x75), 0.5f);
            at<float>(fr + 572) = x76;
        }
        p16 = fr + 576;
        x77 = at<float>(p16 + 4);
        x78 = at<float>(p16 + 8);
        x79 = at<float>(p16 + 12);
        p17 = fr + 560;
        x80 = at<float>(p17 + 4);
        x81 = at<float>(p17 + 8);
        p18 = fr + 544;
        at<float>(p18) = vuadd(fin(at<float>(p16)), fin(at<float>(p17)));
        at<float>(p18 + 4) = vuadd(fin(x77), fin(x80));
        at<float>(p18 + 8) = vuadd(fin(x78), fin(x81));
        at<float>(p18 + 12) = x79;
    }
    n31 = at<int32_t>(fr + 688);
    vu.hset(2, q4.hi);
    vu.set(31, x62);
    n32 = slot::ClipCollisionFinder(fr + 592, fr + 528, fr + 576, n31, fr, xd, nd, 0x10d50d0u);
    n33 = at<int32_t>(fr + 688);
    if (n32 == 0)
    {
        n34 = slot::ClipCollisionFinder(fr + 592, fr + 544, fr + 576, n33, fr, xd, nd, 0x10d50f0u);
        return n34 != 0 ? 0 : n11;
    }
    return 0;
}

// manager_sub_010D5130 (0x10d5130)
int32_t manager_sub_010D5130(gptr<S1105> p1, gptr<S4070> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    gptr<S1105> p3{};
    uint32_t nd{}, p4{}, p5{}, p6{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    if ((int32_t)p1->p_0004 < 0)
    {
        n1 = p2->i32_0000;
        n2 = p2->i32_0004;
        p3 = p2->p_000c;
        n3 = p1->p_0000;
        slot::GetCollisionDBSurfBoundary(fr, p1, fr, xd, nd, 0x10d5190u);
        x1 = vu.get(31);
        n4 = (n2 < n1 ? n2 : n1) - 1;
        if (n4 != -1)
        {
            n5 = p3;
            for (;;)
            {
                n6 = at<int32_t>(n5);
                if (n6 != 0 && n6 != n3)
                {
                    vu.set(31, x1);
                    slot::GetCollisionDBSurfBoundary(fr + 16, n5, fr, xd, nd, 0x10d51e0u);
                    x1 = vu.get(31);
                    x2 = fin(at<float>(fr + 28)) - fin(at<float>(fr + 12));
                    if (x2 >= 0.0f)
                    {
                        if (x2 >= 0.099999994f)
                            goto L_10d52cc;
                    }
                    else if (-0.099999994f >= x2)
                        goto L_10d52cc;
                    p4 = fr + 16;
                    x3 = at<float>(p4 + 4);
                    x4 = at<float>(p4 + 8);
                    p5 = fr;
                    x5 = at<float>(p5 + 4);
                    x6 = at<float>(p5 + 8);
                    x1 = vusub(fin(at<float>(p4 + 12)), fin(at<float>(p5 + 12)));
                    p6 = fr + 32;
                    at<float>(p6) = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
                    at<float>(p6 + 4) = vusub(fin(x3), fin(x5));
                    at<float>(p6 + 8) = vusub(fin(x4), fin(x6));
                    at<float>(p6 + 12) = x1;
                    x7 = fin(at<float>(fr + 32));
                    if (x7 >= 0.0f)
                    {
                        if (x7 >= 0.099999994f)
                            goto L_10d52cc;
                        x8 = at<float>(fr + 36);
                    }
                    else
                    {
                        if (-0.099999994f >= x7)
                            goto L_10d52cc;
                        x8 = at<float>(fr + 36);
                    }
                    x9 = fin(x8);
                    if (x9 >= 0.0f)
                    {
                        if (x9 >= 0.099999994f)
                            goto L_10d52cc;
                        x10 = at<float>(fr + 40);
                    }
                    else
                    {
                        if (-0.099999994f >= x9)
                            goto L_10d52cc;
                        x10 = at<float>(fr + 40);
                    }
                    x11 = fin(x10);
                    if (x11 >= 0.0f)
                    {
                        if (x11 < 0.099999994f)
                            break;
                    }
                    else if (-0.099999994f < x11)
                    {
                        vu.set(31, x1);
                        return n5;
                    }
                }
L_10d52cc:;
                if (n4 - 1 == -1)
                    goto L_10d52d4;
                n5 += 8;
                n4 -= 1;
            }
            vu.set(31, x1);
            return n5;
        }
    }
L_10d52d4:;
    n5 = 0;
    vu.set(31, x1);
    return n5;
}

// manager_sub_010D5308 (0x10d5308)
int32_t manager_sub_010D5308(gptr<S4077> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, gptr<S4075> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 384;
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w2{};
    q128 q1{}, q2{}, q3{};
    at<int32_t>(fr + 272) = n1;
    n2 = slot::GetCollisionDBPlane(p2, fr, xd, nd, 0x10d5354u);
    tick(8);
    GetCollisionEdgePointerVertexPoint(fr + 48, p2, fr);
    x1 = vu.get(35);
    x2 = vu.get(41);
    x3 = vu.get(42);
    x4 = vu.get(43);
    p5 = at<int32_t>(fr + 48);
    p6 = at<int32_t>(fr + 52);
    x5 = at<float>(p6 + 4);
    x6 = at<float>(p6 + 8);
    x7 = at<float>(p6 + 12);
    x8 = at<float>(p5 + 4);
    x9 = at<float>(p5 + 8);
    at<float>(fr + 32) = vusub(fin(at<float>(p6)), fin(at<float>(p5)));
    at<float>(fr + 36) = vusub(fin(x5), fin(x8));
    at<float>(fr + 40) = vusub(fin(x6), fin(x9));
    at<float>(fr + 44) = x7;
    tick(8);
    CompletePlaneD(fr + 32, p6);
    tick(8);
    x10 = GetPointDistanceFromPlane(fr + 32, p3);
    if (0.0f >= fin(x10))
    {
        x11 = at<float>(fr + 36);
        x12 = at<float>(fr + 40);
        x13 = at<float>(fr + 44);
        at<float>(fr + 16) = vumul(fin(at<float>(fr + 32)), -1.0f);
        at<float>(fr + 20) = vumul(fin(x11), -1.0f);
        at<float>(fr + 24) = vumul(fin(x12), -1.0f);
        at<float>(fr + 28) = x13;
        tick(8);
        CompletePlaneD(fr + 16, p5);
        tick(8);
        x14 = GetPointDistanceFromPlane(fr + 16, p3);
        if (0.0f >= fin(x14))
        {
            x15 = p3->f32_0004;
            x16 = p3->f32_0008;
            x17 = at<float>(p5 + 4);
            x18 = at<float>(p5 + 8);
            x19 = vusub(fin(p3->f32_000c), fin(at<float>(p5 + 12)));
            at<float>(fr + 80) = vusub(fin(p3->f32_0000), fin(at<float>(p5)));
            at<float>(fr + 84) = vusub(fin(x15), fin(x17));
            at<float>(fr + 88) = vusub(fin(x16), fin(x18));
            at<float>(fr + 92) = x19;
            x20 = fin(at<float>(fr + 32));
            x21 = fin(at<float>(fr + 36));
            x22 = fin(at<float>(fr + 40));
            x23 = fin(at<float>(fr + 80));
            x24 = fin(at<float>(fr + 84));
            x25 = fin(at<float>(fr + 88));
            at<float>(fr + 64) = vusub(vumul(x21, x25), vumul(x24, x22));
            at<float>(fr + 68) = vusub(vumul(x22, x23), vumul(x25, x20));
            at<float>(fr + 72) = vusub(vumul(x20, x24), vumul(x23, x21));
            at<float>(fr + 76) = vusub(x19, x19);
            x26 = fin(at<float>(fr + 64));
            x27 = fin(at<float>(fr + 68));
            x28 = fin(at<float>(fr + 72));
            x29 = at<float>(fr + 76);
            x30 = fin(x29);
            x31 = vumul(x27, x27);
            x32 = vumul(x28, x28);
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x26, x26), x31), x32)) | 0))) >= 0.0009999999f)
            {
                x33 = fin(at<float>(fr + 64));
                x34 = fin(at<float>(fr + 68));
                x35 = fin(at<float>(fr + 72));
                x36 = fin(at<float>(fr + 32));
                x37 = fin(at<float>(fr + 36));
                x38 = fin(at<float>(fr + 40));
                at<float>(fr + 64) = vusub(vumul(x34, x38), vumul(x37, x35));
                at<float>(fr + 68) = vusub(vumul(x35, x36), vumul(x38, x33));
                at<float>(fr + 72) = vusub(vumul(x33, x37), vumul(x36, x34));
                at<float>(fr + 76) = vusub(x30, x30);
                vu.hset(2, (uint64_t)(uint32_t)asint(x32) | sx64(asint(x29)) << 32);
                tick(8);
                CompletePlaneD(fr + 64, p5);
                tick(8);
                x39 = GetPointDistanceSquareFromUnnormalizedPlane(fr + 64, p3);
                tick(8);
                GetPlaneFittingPointForUnnormalizedPlane(fr, fr + 64, p3);
                w2 = vu.hget(2);
            }
            else
            {
                q1 = p3->q_0000;
                at<q128>(fr) = q1;
                x39 = 0.0f;
                w2 = q1.hi;
            }
        }
        else
        {
            x40 = at<float>(p5 + 12);
            x41 = p3->f32_000c;
            x42 = vusub(fin(at<float>(p5)), fin(p3->f32_0000));
            x43 = vusub(fin(at<float>(p5 + 4)), fin(p3->f32_0004));
            x44 = vusub(fin(at<float>(p5 + 8)), fin(p3->f32_0008));
            x45 = vumul(x43, x43);
            x46 = vumul(x44, x44);
            q2 = at<q128>(p5);
            at<q128>(fr) = q2;
            x39 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x42, x42), x45), x46)) | 0));
            w2 = (uint64_t)(uint32_t)asint(x46) | sx64(asint(vusub(fin(x40), fin(x41)))) << 32;
            w1 = q2.hi;
        }
    }
    else
    {
        x47 = at<float>(p6 + 12);
        x48 = p3->f32_000c;
        x49 = vusub(fin(at<float>(p6)), fin(p3->f32_0000));
        x50 = vusub(fin(at<float>(p6 + 4)), fin(p3->f32_0004));
        x51 = vusub(fin(at<float>(p6 + 8)), fin(p3->f32_0008));
        x52 = vumul(x50, x50);
        x53 = vumul(x51, x51);
        q3 = at<q128>(p6);
        at<q128>(fr) = q3;
        x39 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x49, x49), x52), x53)) | 0));
        w2 = (uint64_t)(uint32_t)asint(x53) | sx64(asint(vusub(fin(x47), fin(x48)))) << 32;
        w1 = q3.hi;
    }
    if (p4 == 0)
        x54 = p1->f32_0098;
    else
    {
        p7 = fr;
        x55 = fin(at<float>(p7));
        x56 = fin(at<float>(p7 + 4));
        x57 = fin(at<float>(p7 + 8));
        x1 = at<float>(p7 + 12);
        x58 = fin(x1);
        x2 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0004), x55), vumul(fin(p4->f32_0014), x56)), vumul(fin(p4->f32_0024), x57)), vumul(fin(p4->f32_0034), x58));
        x3 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0008), x55), vumul(fin(p4->f32_0018), x56)), vumul(fin(p4->f32_0028), x57)), vumul(fin(p4->f32_0038), x58));
        x4 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_000c), x55), vumul(fin(p4->f32_001c), x56)), vumul(fin(p4->f32_002c), x57)), vumul(fin(p4->f32_003c), x58));
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0000), x55), vumul(fin(p4->f32_0010), x56)), vumul(fin(p4->f32_0020), x57)), vumul(fin(p4->f32_0030), x58));
        at<float>(fr + 68) = x2;
        at<float>(fr + 72) = x3;
        at<float>(fr + 76) = x4;
        if (fin(at<float>(fr + 72)) <= 0.099999994f)
        {
            n3 = 0;
            goto L_10d5718;
        }
        x54 = p1->f32_0098;
    }
    if (fin(x39) >= fin(x54))
        n3 = 0;
    else
    {
        vu.hset(2, w2);
        vu.hset(3, w1);
        tick(8);
        n4 = GetCollisionEdgePointerOtherSideCollisionEdge(fr + 80, p2, fr);
        if (n4 == 0)
            n3 = 0;
        else
        {
            vu.set(35, x1);
            vu.set(41, x2);
            vu.set(42, x3);
            vu.set(43, x4);
            n5 = slot::GetCollisionDBPlane(fr + 80, fr, xd, nd, 0x10d5574u);
            p8 = fr + 32;
            x59 = fin(at<float>(p8));
            x60 = fin(at<float>(p8 + 4));
            x61 = fin(at<float>(p8 + 8));
            x62 = at<float>(p8 + 12);
            x63 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
            at<float>(fr + 96) = vumul(x59, x63);
            at<float>(fr + 100) = vumul(x60, x63);
            at<float>(fr + 104) = vumul(x61, x63);
            at<float>(fr + 108) = x62;
            x64 = at<float>(n2 + 4);
            x65 = at<float>(n2 + 8);
            x66 = at<float>(n2 + 12);
            x67 = at<float>(n5 + 4);
            x68 = at<float>(n5 + 8);
            at<float>(fr + 112) = vuadd(fin(at<float>(n2)), fin(at<float>(n5)));
            at<float>(fr + 116) = vuadd(fin(x64), fin(x67));
            at<float>(fr + 120) = vuadd(fin(x65), fin(x68));
            at<float>(fr + 124) = x66;
            x69 = fin(at<float>(fr + 112));
            x70 = fin(at<float>(fr + 116));
            x71 = fin(at<float>(fr + 120));
            x72 = at<float>(fr + 124);
            x73 = vuadd(vuadd(vumul(1.0f, vumul(x69, x69)), vumul(1.0f, vumul(x70, x70))), vumul(1.0f, vumul(x71, x71)));
            x74 = vursqrt(1.0f, x73);
            at<float>(fr + 112) = vumul(x69, x74);
            at<float>(fr + 116) = vumul(x70, x74);
            at<float>(fr + 120) = vumul(x71, x74);
            at<float>(fr + 124) = x72;
            x75 = at<float>(fr + 116);
            x76 = at<float>(fr + 120);
            x77 = at<float>(fr + 124);
            at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), 0.099999994f);
            at<float>(fr + 116) = vumul(fin(x75), 0.099999994f);
            at<float>(fr + 120) = vumul(fin(x76), 0.099999994f);
            at<float>(fr + 124) = vumul(fin(x77), 0.099999994f);
            p9 = fr;
            x78 = at<float>(p9 + 4);
            x79 = at<float>(p9 + 8);
            x80 = at<float>(p9 + 12);
            x81 = at<float>(fr + 116);
            x82 = at<float>(fr + 120);
            at<float>(fr + 112) = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 112)));
            at<float>(fr + 116) = vuadd(fin(x78), fin(x81));
            at<float>(fr + 120) = vuadd(fin(x79), fin(x82));
            at<float>(fr + 124) = x80;
            x83 = fin(at<float>(n2));
            x84 = fin(at<float>(n2 + 4));
            x85 = fin(at<float>(n2 + 8));
            x86 = fin(at<float>(fr + 96));
            x87 = fin(at<float>(fr + 100));
            x88 = fin(at<float>(fr + 104));
            x89 = vusub(x73, x73);
            at<float>(fr + 128) = vusub(vumul(x84, x88), vumul(x87, x85));
            at<float>(fr + 132) = vusub(vumul(x85, x86), vumul(x88, x83));
            at<float>(fr + 136) = vusub(vumul(x83, x87), vumul(x86, x84));
            at<float>(fr + 140) = x89;
            x90 = at<float>(fr + 132);
            x91 = at<float>(fr + 136);
            x92 = at<float>(fr + 140);
            at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), 0.099999994f);
            at<float>(fr + 132) = vumul(fin(x90), 0.099999994f);
            at<float>(fr + 136) = vumul(fin(x91), 0.099999994f);
            at<float>(fr + 140) = vumul(fin(x92), 0.099999994f);
            x93 = at<float>(n2 + 4);
            x94 = at<float>(n2 + 8);
            x95 = at<float>(n2 + 12);
            at<float>(fr + 160) = vumul(fin(at<float>(n2)), 0.099999994f);
            at<float>(fr + 164) = vumul(fin(x93), 0.099999994f);
            at<float>(fr + 168) = vumul(fin(x94), 0.099999994f);
            at<float>(fr + 172) = vumul(fin(x95), 0.099999994f);
            x96 = at<float>(fr + 132);
            x97 = at<float>(fr + 136);
            x98 = at<float>(fr + 140);
            x99 = at<float>(fr + 164);
            x100 = at<float>(fr + 168);
            at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 160)));
            at<float>(fr + 132) = vuadd(fin(x96), fin(x99));
            at<float>(fr + 136) = vuadd(fin(x97), fin(x100));
            at<float>(fr + 140) = x98;
            p10 = fr;
            x101 = at<float>(p10 + 4);
            x102 = at<float>(p10 + 8);
            x103 = at<float>(p10 + 12);
            x104 = at<float>(fr + 132);
            x105 = at<float>(fr + 136);
            at<float>(fr + 128) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 128)));
            at<float>(fr + 132) = vuadd(fin(x101), fin(x104));
            at<float>(fr + 136) = vuadd(fin(x102), fin(x105));
            at<float>(fr + 140) = x103;
            x106 = fin(at<float>(fr + 96));
            x107 = fin(at<float>(fr + 100));
            x108 = fin(at<float>(fr + 104));
            x109 = fin(at<float>(n5));
            x110 = fin(at<float>(n5 + 4));
            x111 = fin(at<float>(n5 + 8));
            at<float>(fr + 144) = vusub(vumul(x107, x111), vumul(x110, x108));
            at<float>(fr + 148) = vusub(vumul(x108, x109), vumul(x111, x106));
            at<float>(fr + 152) = vusub(vumul(x106, x110), vumul(x109, x107));
            at<float>(fr + 156) = vusub(x89, x89);
            x112 = at<float>(fr + 148);
            x113 = at<float>(fr + 152);
            x114 = at<float>(fr + 156);
            at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), 0.099999994f);
            at<float>(fr + 148) = vumul(fin(x112), 0.099999994f);
            at<float>(fr + 152) = vumul(fin(x113), 0.099999994f);
            at<float>(fr + 156) = vumul(fin(x114), 0.099999994f);
            x115 = at<float>(n5 + 4);
            x116 = at<float>(n5 + 8);
            x117 = at<float>(n5 + 12);
            at<float>(fr + 176) = vumul(fin(at<float>(n5)), 0.099999994f);
            at<float>(fr + 180) = vumul(fin(x115), 0.099999994f);
            at<float>(fr + 184) = vumul(fin(x116), 0.099999994f);
            at<float>(fr + 188) = vumul(fin(x117), 0.099999994f);
            x118 = at<float>(fr + 148);
            x119 = at<float>(fr + 152);
            x120 = at<float>(fr + 156);
            x121 = at<float>(fr + 180);
            x122 = at<float>(fr + 184);
            at<float>(fr + 144) = vuadd(fin(at<float>(fr + 144)), fin(at<float>(fr + 176)));
            at<float>(fr + 148) = vuadd(fin(x118), fin(x121));
            at<float>(fr + 152) = vuadd(fin(x119), fin(x122));
            at<float>(fr + 156) = x120;
            p11 = fr;
            x123 = at<float>(p11 + 4);
            x124 = at<float>(p11 + 8);
            x125 = at<float>(p11 + 12);
            x126 = at<float>(fr + 148);
            x127 = at<float>(fr + 152);
            at<float>(fr + 144) = vuadd(fin(at<float>(p11)), fin(at<float>(fr + 144)));
            at<float>(fr + 148) = vuadd(fin(x123), fin(x126));
            at<float>(fr + 152) = vuadd(fin(x124), fin(x127));
            at<float>(fr + 156) = x125;
            n6 = slot::ClipCollisionFinder(fr + 192, fr + 128, fr + 112, at<int32_t>(fr + 272), fr, xd, nd, 0x10d56d4u);
            x1 = vu.get(35);
            x2 = vu.get(41);
            x3 = vu.get(42);
            x4 = vu.get(43);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            if (n6 != 0)
                n3 = 0;
            else
            {
                n7 = slot::ClipCollisionFinder(fr + 192, fr + 112, fr + 144, at<int32_t>(fr + 272), fr, xd, nd, 0x10d56f0u);
                x1 = vu.get(35);
                x2 = vu.get(41);
                x3 = vu.get(42);
                x4 = vu.get(43);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                if (n7 != 0)
                    n3 = 0;
                else
                {
                    p1->f32_0098 = x39;
                    tick(8);
                    GetGeometryPointerWithCollisionEdgeGlobalPoint((uint32_t)p1 + 64, fr + 80, fr, 0, fr);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    p1->i32_0020 = 1;
                    n3 = 1;
                }
            }
        }
    }
L_10d5718:;
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n3;
}

// charrootdyn_updateParentPointGPInfo (0x10d5750)
void charrootdyn_updateParentPointGPInfo(gptr<S4080> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    const gptr<S9652> p2 = p1->p_0138;
    const gptr<S4069> p3 = p1->p_0134;
    const gptr<S9653> p4 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p4->f32_000c);
    const float x13 = vumul(fin(p4->f32_0004), x11);
    const float x14 = vumul(fin(p4->f32_0008), x9);
    const float x15 = vumul(fin(p4->f32_0000), x10);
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
    at<float>(fr + 144) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 148) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 152) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 164) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 168) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 180) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 184) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 188) = 0.0f;
    const float x28 = p3->f32_0004;
    const float x29 = p3->f32_0008;
    at<float>(fr + 192) = p3->f32_0000;
    at<float>(fr + 196) = x28;
    at<float>(fr + 200) = x29;
    at<float>(fr + 204) = 1.0f;
    g::i32_0118ca30 = 0;
    g::i32_0118ca38 = 0;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 148);
    const float x35 = at<float>(fr + 152);
    const float x36 = at<float>(fr + 156);
    const float x37 = at<float>(fr + 164);
    const float x38 = at<float>(fr + 168);
    const float x39 = at<float>(fr + 172);
    const float x40 = at<float>(fr + 180);
    const float x41 = at<float>(fr + 184);
    const float x42 = at<float>(fr + 188);
    const float x43 = at<float>(fr + 196);
    const float x44 = at<float>(fr + 200);
    const float x45 = at<float>(fr + 204);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x30), vumul(fin(at<float>(fr + 160)), x31)), vumul(fin(at<float>(fr + 176)), x32)), vumul(fin(at<float>(fr + 192)), x33));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 132);
    const float x50 = at<float>(fr + 136);
    at<float>(fr + 96) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 128)));
    at<float>(fr + 100) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 104) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 108) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = -x51;
    const float x52 = fin(at<float>(fr + 80));
    const float x53 = fin(at<float>(fr + 84));
    const float x54 = fin(at<float>(fr + 88));
    const float x55 = fin(at<float>(fr + 92));
    const float x56 = at<float>(fr + 148);
    const float x57 = at<float>(fr + 152);
    const float x58 = at<float>(fr + 156);
    const float x59 = at<float>(fr + 164);
    const float x60 = at<float>(fr + 168);
    const float x61 = at<float>(fr + 172);
    const float x62 = at<float>(fr + 180);
    const float x63 = at<float>(fr + 184);
    const float x64 = at<float>(fr + 188);
    const float x65 = at<float>(fr + 196);
    const float x66 = at<float>(fr + 200);
    const float x67 = at<float>(fr + 204);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x52), vumul(fin(at<float>(fr + 160)), x53)), vumul(fin(at<float>(fr + 176)), x54)), vumul(fin(at<float>(fr + 192)), x55));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    const float x68 = at<float>(fr + 116);
    const float x69 = at<float>(fr + 120);
    const float x70 = at<float>(fr + 124);
    const float x71 = at<float>(fr + 132);
    const float x72 = at<float>(fr + 136);
    at<float>(fr + 112) = vuadd(fin(at<float>(fr + 112)), fin(at<float>(fr + 128)));
    at<float>(fr + 116) = vuadd(fin(x68), fin(x71));
    at<float>(fr + 120) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 124) = x70;
    vu.hset(3, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::ClipCollisionFinderCallBack(fr, fr + 96, fr + 112, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n1, n2, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10d58c8u);
    int32_t n4{};
    if (n3 == 0)
        n4 = (uint32_t)p1 + 192;
    else
    {
        slot::GetGeometryPointerPosition(fr + 208, (uint32_t)p1 + 192, fr, xd, nd, 0x10d58dcu);
        n4 = fin(at<float>(fr + 212)) < fin(at<float>(fr + 68)) ? int32_t(fr) : int32_t((uint32_t)p1 + 192);
    }
    tick(8);
    const int32_t n5 = GetGeometryPointerSurfacePlane(n4, fr);
    slot::GetGeometryPointerSurfaceAttribute(fr + 272, n4, fr, xd, nd, 0x10d5908u);
    const uint64_t w1 = at<uint64_t>(fr + 272);
    p1->u64_0698 = w1;
    p1->u64_0690 = w1;
    tick(8);
    const float x73 = GetPlaneSlopeDegree(n5, fr);
    const gptr<S9653> p5 = p1->p_013c;
    p1->f32_06b4 = x73;
    q128 q2 = at<q128>(n5);
    p1->q_06a0 = q2;
    vu.hset(2, q2.hi);
    tick(8);
    GetPlaneZTopYPlaneCoordQuaternion(fr + 224, n5, fr, xd);
    const float x74 = fin(p5->f32_0000);
    const float x75 = fin(p5->f32_0004);
    const float x76 = fin(p5->f32_0008);
    const float x77 = fin(p5->f32_000c);
    const float x78 = vumul(x74, x77);
    const float x79 = vuadd(1.0f, 1.0f);
    at<float>(fr + 240) = vumul(vusub(vumul(x76, x74), vumul(x77, x75)), x79);
    at<float>(fr + 244) = vumul(vuadd(vumul(x76, x75), x78), x79);
    at<float>(fr + 248) = vuadd(vumul(vusub(vusub(0.0f, vumul(x74, x74)), vumul(x75, x75)), x79), 1.0f);
    at<float>(fr + 252) = vusub(1.0f, 1.0f);
    vu.set(31, x78);
    tick(8);
    float x80{};
    GetTurnYAngleFromGlobalDir(fr + 224, fr + 240, fr, x80);
    const gptr<S4069> p6 = p1->p_0134;
    p1->f32_06bc = x80;
    const float x81 = p1->f32_0e34;
    q128 q3 = p6->q_0000;
    at<q128>(fr + 256) = q3;
    p1->i32_067c = 0;
    p1->f32_0628 = x81;
    p1->f32_062c = 1e+02f;
    p1->i32_0610 = 0;
    p1->i32_0670 = 0;
    const float x82 = p1->f32_067c;
    vu.hset(2, q3.hi);
    tick(8);
    const int32_t n6 = manager_sub_010D4C48((uint32_t)p1 + 1520, n4, 1, fr + 256, p6, (uint32_t)p1 + 3616, 0.5f, x82, fr);
    if (n6 != 0)
        return;
    tick(8);
    const int32_t n7 = manager_sub_010D5130(n4, (uint32_t)p1 + 3616, fr);
    if (n7 != 0)
    {
        tick(8);
        manager_sub_010D4C48((uint32_t)p1 + 1520, n7, 1, fr + 256, p6, (uint32_t)p1 + 3616, 0.5f, 0.0f, fr);
    }
}

// charrootdyn_getChainStatus (0x10d5a40)
int32_t charrootdyn_getChainStatus(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 320;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d5a7cu);
    p2 = at<int32_t>(p1 + 4416);
    x1 = at<float>(p2 + 120);
    x2 = fin(x1);
    if (0.0f >= x2)
    {
        n2 = p2;
        x3 = 0.0f;
        vu.hset(2, w1);
        r_f0 = x3;
        return n2;
    }
    n2 = slot::isysGroupForFirst(at<int32_t>(p1 + 3568), 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x3, nd, 0x10d5aacu);
    w1 = vu.hget(2);
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        n3 = at<int32_t>(n2);
        x4 = x2 * x2;
        n4 = 0;
        for (;;)
        {
            tick(32);
            if (n3 != n1)
            {
                vu.hset(2, w1);
                p3 = slot::GetCharacterClass(n3, xd, nd, 0x10d5ad0u);
                if (p3 != 0 && at<int8_t>(p3 + 1340) != 0)
                    goto L_10d5b74;
                tick(8);
                n5 = CheckClothChainDetect(fr + 64, n3, at<int32_t>(p1 + 308), x1, fr);
                w1 = vu.hget(2);
                if (n5 != 0)
                {
                    slot::GetGeometryPointerPosition(fr + 128, fr + 64, fr, xd, nd, 0x10d5b0cu);
                    p4 = at<int32_t>(p1 + 308);
                    x5 = vusub(fin(at<float>(fr + 128)), fin(at<float>(p4)));
                    x6 = vusub(fin(at<float>(fr + 132)), fin(at<float>(p4 + 4)));
                    x7 = vusub(fin(at<float>(fr + 136)), fin(at<float>(p4 + 8)));
                    x8 = vumul(x6, x6);
                    x9 = vumul(x7, x7);
                    w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(vusub(fin(at<float>(fr + 140)), fin(at<float>(p4 + 12))))) << 32;
                    x10 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0));
                    if (fin(x10) < fin(x4))
                    {
                        vu.hset(2, w1);
                        n6 = slot::ClipCollisionFinderCallBack(fr + 144, p4, fr + 128, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10d5b54u);
                        w1 = vu.hget(2);
                        if (n6 != 0)
                            goto L_10d5b74;
                        slot::CopyGeometryPointer(fr, fr + 64, xd, nd, 0x10d5b70u);
                        x4 = x10;
                        n4 = 1;
                    }
                }
            }
L_10d5b74:;
            vu.hset(2, w1);
            n7 = slot::isysGroupForNext(n2, x3, nd, 0x10d5b7cu);
            if (n7 == 0)
            {
                n2 = n7;
                break;
            }
            n3 = at<int32_t>(n7);
            n2 = n7;
        }
    }
    if (n3 != 0)
    {
        vu.hset(2, w1);
        n2 = slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x3, nd, 0x10d5b98u);
        w1 = vu.hget(2);
    }
    if (n4 != 0)
    {
        vu.hset(2, w1);
        slot::UnlinkSecureParentInfo(p1 + 3488, fr, xd, nd, 0x10d5ba8u);
        n2 = slot::LinkSecureParentInfoByGP(p1 + 3488, fr, fr, x3, nd, 0x10d5bb4u);
    }
    vu.hset(2, w1);
    r_f0 = x3;
    return n2;
}

// charrootdyn_getNipPlaneStatus (0x10d5bf0)
float charrootdyn_getNipPlaneStatus(gptr<S4082> p1, uint32_t p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    tick(8);
    const uint32_t p4 = GetGeometryPointerSurfacePlane(p3, fr);
    float x1 = vu.get(31);
    const float x2 = fin(at<float>(p4 + 4));
    bool b1{};
    float x3{};
    if (x2 >= 0.0f)
    {
        b1 = 0.99899995f < x2;
        x3 = 0.99899995f;
    }
    else
    {
        b1 = x2 < -0.99899995f;
        x3 = -0.99899995f;
    }
    if (!b1)
    {
        tick(8);
        iosGetStabXZVector(fr, p4);
        const float x4 = fin(at<float>(p2 + 3636));
        const uint32_t p5 = fr;
        const float x5 = at<float>(p5 + 4);
        const float x6 = at<float>(p5 + 8);
        const float x7 = at<float>(p5 + 12);
        const uint32_t p6 = fr;
        at<float>(p6) = vumul(fin(at<float>(p5)), x4);
        at<float>(p6 + 4) = vumul(fin(x5), x4);
        at<float>(p6 + 8) = vumul(fin(x6), x4);
        at<float>(p6 + 12) = x7;
        const float x8 = at<float>(p4 + 4);
        const float x9 = at<float>(p4 + 8);
        const float x10 = at<float>(p4 + 12);
        at<float>(fr + 16) = vumul(fin(at<float>(p4)), 0.01f);
        at<float>(fr + 20) = vumul(fin(x8), 0.01f);
        at<float>(fr + 24) = vumul(fin(x9), 0.01f);
        at<float>(fr + 28) = x10;
        uint32_t nd{};
        float xd{};
        slot::GetGeometryPointerPosition(fr + 32, p3, fr, xd, nd, 0x10d5cc4u);
        const float x11 = at<float>(fr + 36);
        const float x12 = at<float>(fr + 40);
        const float x13 = at<float>(fr + 44);
        const float x14 = at<float>(fr + 20);
        const float x15 = at<float>(fr + 24);
        at<float>(fr + 48) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
        at<float>(fr + 52) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 56) = vuadd(fin(x12), fin(x15));
        at<float>(fr + 60) = x13;
        const float x16 = at<float>(fr + 52);
        const float x17 = at<float>(fr + 56);
        const float x18 = at<float>(fr + 60);
        const uint32_t p7 = fr;
        const float x19 = at<float>(p7 + 4);
        const float x20 = at<float>(p7 + 8);
        at<float>(fr + 64) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(p7)));
        at<float>(fr + 68) = vuadd(fin(x16), fin(x19));
        at<float>(fr + 72) = vuadd(fin(x17), fin(x20));
        at<float>(fr + 76) = x18;
        const int32_t n1 = slot::ClipCollisionFinderWithKeepSlopeLimit(fr + 80, fr + 48, fr + 64, p2 + 3616, 0, 0.0f, fr, x3, nd, 0x10d5d04u);
        x1 = vu.get(31);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        if (n1 != 0)
        {
            p1->i32_0000 = 1;
            const float x21 = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 80)));
            const float x22 = vusub(fin(at<float>(fr + 36)), fin(at<float>(fr + 84)));
            const float x23 = vusub(fin(at<float>(fr + 40)), fin(at<float>(fr + 88)));
            x1 = vusub(fin(at<float>(fr + 44)), fin(at<float>(fr + 92)));
            const float x24 = vumul(x22, x22);
            const float x25 = vumul(x23, x23);
            w1 = (uint64_t)(uint32_t)asint(x25) | sx64(asint(x1)) << 32;
            p1->f32_0004 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x21, x21), x24), x25)) | 0));
            vu.hset(2, w1);
            tick(8);
            x3 = GetPlaneSlopeDegree(fr + 96, fr);
            q128 q1 = at<q128>(fr + 80);
            p1->f32_0008 = x3;
            p1->q_0010 = q1;
            w2 = q1.hi;
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return x3;
}

// GetCharaVCollisionStatus (0x10d5d70)
int32_t GetCharaVCollisionStatus(gptr<S4083> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(73);
    float x2 = vu.get(74);
    float x3 = vu.get(75);
    const uint32_t fr = sp - 368;
    const gptr<S9655> p2 = p1->p_01c0;
    const gptr<S4069> p3 = p1->p_0134;
    uint32_t nd{};
    float xd{};
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10d5dbcu);
    }
    uint32_t n1{};
    if (p1->i32_0e70 == 0)
        n1 = p2->i32_0068;
    else
    {
        p1->i32_0e70 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x10d5dd4u);
        n1 = p2->i32_0068;
    }
    if ((n1 >> 22 & 1) == 0)
        return 0;
    uint64_t w2{};
    float x22{}, x43{}, x44{}, x45{};
    int32_t n4{}, n5{};
    if (((uint32_t)p1->p_1140->i32_009c & 1) != 0 && p1->i32_0124 != 0)
    {
        const float x4 = p1->f32_03d0;
        const gptr<S9654> p4 = p1->p_013c;
        const float x5 = fin(p4->f32_0000);
        const float x6 = fin(p4->f32_0004);
        const float x7 = fin(p4->f32_0008);
        const float x8 = fin(p4->f32_000c);
        const float x9 = vuadd(1.0f, 1.0f);
        at<float>(fr + 80) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
        at<float>(fr + 84) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
        at<float>(fr + 88) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
        at<float>(fr + 92) = vusub(1.0f, 1.0f);
        tick(8);
        const int32_t n3 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
        slot::GetPlaneFittingVector(fr + 80, n3, fr + 80, xd, nd, 0x10d5e68u);
        w2 = vu.hget(2);
        const float x10 = fin(at<float>(fr + 80));
        const float x11 = fin(at<float>(fr + 84));
        const float x12 = fin(at<float>(fr + 88));
        const float x13 = at<float>(fr + 92);
        const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
        at<float>(fr + 80) = vumul(x10, x14);
        at<float>(fr + 84) = vumul(x11, x14);
        at<float>(fr + 88) = vumul(x12, x14);
        at<float>(fr + 92) = x13;
        const float x15 = fin(p1->f32_0e34);
        const float x16 = at<float>(fr + 84);
        const float x17 = at<float>(fr + 88);
        const float x18 = at<float>(fr + 92);
        at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x15);
        at<float>(fr + 84) = vumul(fin(x16), x15);
        at<float>(fr + 88) = vumul(fin(x17), x15);
        at<float>(fr + 92) = x18;
        const gptr<S9654> p5 = p1->p_013c;
        q128 q1 = g::q_001e0fd0;
        const gptr<S4069> p6 = p1->p_0134;
        at<q128>(fr + 128) = q1;
        at<float>(fr + 132) = x4;
        const float x19 = fin(at<float>(fr + 128));
        const float x20 = fin(at<float>(fr + 132));
        const float x21 = fin(at<float>(fr + 136));
        x22 = at<float>(fr + 140);
        const float x23 = fin(x22);
        x1 = p6->f32_0004;
        x2 = p6->f32_0008;
        const float x24 = vuadd(0.0f, 1.0f);
        const float x25 = vuadd(0.0f, 1.0f);
        const float x26 = vuadd(0.0f, 1.0f);
        const float x27 = fin(p5->f32_000c);
        const float x28 = vumul(fin(p5->f32_0004), x26);
        const float x29 = vumul(fin(p5->f32_0008), x24);
        const float x30 = vumul(fin(p5->f32_0000), x25);
        const float x31 = vuadd(x28, vumul(0.0f, 0.0f));
        const float x32 = vuadd(x29, vumul(0.0f, 0.0f));
        const float x33 = vuadd(x30, vumul(0.0f, 0.0f));
        const float x34 = vuadd(x28, vumul(x31, x24));
        const float x35 = vuadd(x29, vumul(x32, x25));
        const float x36 = vuadd(x30, vumul(x33, x26));
        const float x37 = vumul(x31, x34);
        const float x38 = vumul(x32, x35);
        const float x39 = vumul(x33, x36);
        const float x40 = vumul(x32, x36);
        const float x41 = vumul(x33, x34);
        const float x42 = vumul(x31, x35);
        x43 = vuadd(vuadd(vuadd(vumul(vusub(x41, vumul(x35, x27)), x19), vumul(vusub(x25, vuadd(vumul(x39, x24), vumul(x38, x25))), x20)), vumul(vuadd(vumul(vuadd(x42, vumul(x36, x27)), x24), vumul(0.0f, 0.0f)), x21)), vumul(fin(x1), x23));
        x44 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x40, vumul(x34, x27)), x25), vumul(0.0f, 0.0f)), x19), vumul(vusub(x42, vumul(x36, x27)), x20)), vumul(vusub(x26, vuadd(vumul(x37, x25), vumul(x39, x26))), x21)), vumul(fin(x2), x23));
        x45 = vuadd(vuadd(vuadd(vumul(0.0f, x19), vumul(0.0f, x20)), vumul(0.0f, x21)), vumul(1.0f, x23));
        at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(vusub(x24, vuadd(vumul(x38, x26), vumul(x37, x24))), x19), vumul(vuadd(vumul(vuadd(x41, vumul(x35, x27)), x26), vumul(0.0f, 0.0f)), x20)), vumul(vusub(x40, vumul(x34, x27)), x21)), vumul(fin(p6->f32_0000), x23));
        at<float>(fr + 100) = x43;
        at<float>(fr + 104) = x44;
        at<float>(fr + 108) = x45;
        const float x46 = at<float>(fr + 100);
        const float x47 = at<float>(fr + 104);
        const float x48 = at<float>(fr + 108);
        const float x49 = at<float>(fr + 84);
        const float x50 = at<float>(fr + 88);
        at<float>(fr + 112) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 80)));
        at<float>(fr + 116) = vuadd(fin(x46), fin(x49));
        at<float>(fr + 120) = vuadd(fin(x47), fin(x50));
        at<float>(fr + 124) = x48;
        w1 = q1.hi;
        x3 = 1.0f;
        n4 = fr + 96;
        n5 = fr + 112;
    }
    else
    {
        const float x51 = p1->f32_03d0;
        const gptr<S9654> p7 = p1->p_013c;
        const gptr<S4069> p8 = p1->p_0134;
        const float x52 = vuadd(0.0f, 1.0f);
        const float x53 = vuadd(0.0f, 1.0f);
        const float x54 = vuadd(0.0f, 1.0f);
        const float x55 = fin(p7->f32_000c);
        const float x56 = vumul(fin(p7->f32_0004), x54);
        const float x57 = vumul(fin(p7->f32_0008), x52);
        const float x58 = vumul(fin(p7->f32_0000), x53);
        const float x59 = vuadd(x56, vumul(0.0f, 0.0f));
        const float x60 = vuadd(x57, vumul(0.0f, 0.0f));
        const float x61 = vuadd(x58, vumul(0.0f, 0.0f));
        const float x62 = vuadd(x56, vumul(x59, x52));
        const float x63 = vuadd(x57, vumul(x60, x53));
        const float x64 = vuadd(x58, vumul(x61, x54));
        const float x65 = vumul(x59, x62);
        const float x66 = vumul(x60, x63);
        const float x67 = vumul(x61, x64);
        const float x68 = vumul(x60, x64);
        const float x69 = vumul(x61, x62);
        const float x70 = vumul(x59, x63);
        at<float>(fr + 192) = vusub(x52, vuadd(vumul(x66, x54), vumul(x65, x52)));
        at<float>(fr + 196) = vusub(x69, vumul(x63, x55));
        at<float>(fr + 200) = vuadd(vumul(vuadd(x68, vumul(x62, x55)), x53), vumul(0.0f, 0.0f));
        at<float>(fr + 204) = 0.0f;
        at<float>(fr + 208) = vuadd(vumul(vuadd(x69, vumul(x63, x55)), x54), vumul(0.0f, 0.0f));
        at<float>(fr + 212) = vusub(x53, vuadd(vumul(x67, x52), vumul(x66, x53)));
        at<float>(fr + 216) = vusub(x70, vumul(x64, x55));
        at<float>(fr + 220) = 0.0f;
        at<float>(fr + 224) = vusub(x68, vumul(x62, x55));
        at<float>(fr + 228) = vuadd(vumul(vuadd(x70, vumul(x64, x55)), x52), vumul(0.0f, 0.0f));
        at<float>(fr + 232) = vusub(x54, vuadd(vumul(x65, x53), vumul(x67, x54)));
        at<float>(fr + 236) = 0.0f;
        const float x71 = p8->f32_0004;
        const float x72 = p8->f32_0008;
        at<float>(fr + 240) = p8->f32_0000;
        at<float>(fr + 244) = x71;
        at<float>(fr + 248) = x72;
        at<float>(fr + 252) = 1.0f;
        const float x73 = p1->f32_0e34;
        at<q128>(fr + 144) = g::q_001e0fd0;
        at<float>(fr + 152) = x73;
        const float x74 = fin(at<float>(fr + 144));
        const float x75 = fin(at<float>(fr + 148));
        const float x76 = fin(at<float>(fr + 152));
        const float x77 = fin(at<float>(fr + 156));
        const float x78 = at<float>(fr + 196);
        const float x79 = at<float>(fr + 200);
        const float x80 = at<float>(fr + 204);
        const float x81 = at<float>(fr + 212);
        const float x82 = at<float>(fr + 216);
        const float x83 = at<float>(fr + 220);
        const float x84 = at<float>(fr + 228);
        const float x85 = at<float>(fr + 232);
        const float x86 = at<float>(fr + 236);
        const float x87 = at<float>(fr + 244);
        const float x88 = at<float>(fr + 248);
        const float x89 = at<float>(fr + 252);
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 192)), x74), vumul(fin(at<float>(fr + 208)), x75)), vumul(fin(at<float>(fr + 224)), x76)), vumul(fin(at<float>(fr + 240)), x77));
        at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(fin(x78), x74), vumul(fin(x81), x75)), vumul(fin(x84), x76)), vumul(fin(x87), x77));
        at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(fin(x79), x74), vumul(fin(x82), x75)), vumul(fin(x85), x76)), vumul(fin(x88), x77));
        at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(fin(x80), x74), vumul(fin(x83), x75)), vumul(fin(x86), x76)), vumul(fin(x89), x77));
        q128 q2 = g::q_001e0f90;
        at<q128>(fr + 256) = q2;
        at<float>(fr + 260) = x51;
        const float x90 = fin(at<float>(fr + 256));
        const float x91 = fin(at<float>(fr + 260));
        const float x92 = fin(at<float>(fr + 264));
        x22 = at<float>(fr + 268);
        const float x93 = fin(x22);
        x43 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 196)), x90), vumul(fin(at<float>(fr + 212)), x91)), vumul(fin(at<float>(fr + 228)), x92)), vumul(fin(at<float>(fr + 244)), x93));
        x44 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 200)), x90), vumul(fin(at<float>(fr + 216)), x91)), vumul(fin(at<float>(fr + 232)), x92)), vumul(fin(at<float>(fr + 248)), x93));
        x45 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 204)), x90), vumul(fin(at<float>(fr + 220)), x91)), vumul(fin(at<float>(fr + 236)), x92)), vumul(fin(at<float>(fr + 252)), x93));
        at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 192)), x90), vumul(fin(at<float>(fr + 208)), x91)), vumul(fin(at<float>(fr + 224)), x92)), vumul(fin(at<float>(fr + 240)), x93));
        at<float>(fr + 260) = x43;
        at<float>(fr + 264) = x44;
        at<float>(fr + 268) = x45;
        const float x94 = at<float>(fr + 180);
        const float x95 = at<float>(fr + 184);
        const float x96 = at<float>(fr + 188);
        const float x97 = at<float>(fr + 260);
        const float x98 = at<float>(fr + 264);
        at<float>(fr + 176) = vuadd(fin(at<float>(fr + 176)), fin(at<float>(fr + 256)));
        at<float>(fr + 180) = vuadd(fin(x94), fin(x97));
        at<float>(fr + 184) = vuadd(fin(x95), fin(x98));
        at<float>(fr + 188) = x96;
        const uint32_t p9 = p1->i32_0138;
        const float x99 = at<float>(p9 + 4);
        const float x100 = at<float>(p9 + 8);
        const float x101 = at<float>(p9 + 12);
        const float x102 = at<float>(fr + 260);
        const float x103 = at<float>(fr + 264);
        at<float>(fr + 160) = vuadd(fin(at<float>(p9)), fin(at<float>(fr + 256)));
        at<float>(fr + 164) = vuadd(fin(x99), fin(x102));
        at<float>(fr + 168) = vuadd(fin(x100), fin(x103));
        at<float>(fr + 172) = x101;
        w2 = q2.hi;
        n4 = fr + 160;
        n5 = fr + 176;
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    vu.set(35, x22);
    vu.set(41, x43);
    vu.set(42, x44);
    vu.set(43, x45);
    vu.set(73, x1);
    vu.set(74, x2);
    vu.set(75, x3);
    const int32_t n2 = slot::ClipCollisionFinder(fr, n4, n5, (uint32_t)p1 + 3616, fr, xd, nd, 0x10d60c0u);
    if (n2 != 0)
    {
        const float x104 = vusub(fin(at<float>(fr + 64)), fin(p3->f32_0000));
        const float x105 = vusub(fin(at<float>(fr + 72)), fin(p3->f32_0008));
        if (p1->i32_0f3c != 0)
        {
            p1->i32_0f3c = 0;
            slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10d6108u);
        }
        const int32_t n6 = slot::GetGeometryPointerObject(fr, xd, nd, 0x10d6110u);
        const int32_t n7 = slot::GetLayoutClass(n6, fr, xd, nd, 0x10d6118u);
        slot::AddTwoWayLinkNext(n7 + 280, (uint32_t)p1 + 3888, xd, nd, 0x10d6124u);
        slot::CopyGeometryPointer((uint32_t)p1 + 3824, fr, xd, nd, 0x10d6130u);
        p1->i32_0f3c = 1;
        slot::GetGeometryPointerSurfaceAttribute(fr + 272, fr, fr, xd, nd, 0x10d6144u);
        p1->u64_0f40 = at<uint64_t>(fr + 272);
        tick(8);
        const float x106 = GetGeometryPointerSurfaceSlopeDegree(fr, fr);
        p1->f32_0f48 = vusqrt(vuadd(vumul(x104, x104), vumul(x105, x105)));
        p1->f32_0f4c = x106;
        tick(8);
        GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion(fr + 80, fr, fr);
        const gptr<S9654> p10 = p1->p_013c;
        const float x107 = fin(p10->f32_0000);
        const float x108 = fin(p10->f32_0004);
        const float x109 = fin(p10->f32_0008);
        const float x110 = fin(p10->f32_000c);
        const float x111 = vuadd(1.0f, 1.0f);
        at<float>(fr + 96) = vumul(vusub(vumul(x109, x107), vumul(x110, x108)), x111);
        at<float>(fr + 100) = vumul(vuadd(vumul(x109, x108), vumul(x107, x110)), x111);
        at<float>(fr + 104) = vuadd(vumul(vusub(vusub(0.0f, vumul(x107, x107)), vumul(x108, x108)), x111), 1.0f);
        at<float>(fr + 108) = vusub(1.0f, 1.0f);
        tick(8);
        float x112{};
        GetTurnYAngleFromGlobalDir(fr + 80, fr + 96, fr, x112);
        p1->f32_0f50 = x112;
        if (((uint32_t)p2->i32_0068 >> 23 & 1) != 0)
        {
            q128 q3 = p3->q_0000;
            const float x113 = p1->f32_0e34;
            at<q128>(fr + 112) = q3;
            p1->i32_0edc = 0;
            p1->f32_0e88 = x113;
            p1->f32_0e8c = 1e+02f;
            p1->i32_0e70 = 0;
            p1->i32_0ed0 = 0;
            const float x114 = p1->f32_0edc;
            vu.hset(2, q3.hi);
            tick(8);
            int32_t n8 = manager_sub_010D4C48((uint32_t)p1 + 3664, fr, 1, fr + 112, p3, (uint32_t)p1 + 3616, 0.5f, x114, fr);
            if (n8 == 0)
            {
                tick(8);
                const int32_t n9 = manager_sub_010D5130(fr, (uint32_t)p1 + 3616, fr);
                if (n9 != 0)
                {
                    tick(8);
                    n8 = manager_sub_010D4C48((uint32_t)p1 + 3664, n9, 1, fr + 112, p3, (uint32_t)p1 + 3616, 0.5f, 0.0f, fr);
                }
                if (n8 == 0)
                    return n2;
            }
            const int32_t n10 = slot::GetGeometryPointerObject(fr, xd, nd, 0x10d6280u);
            const int32_t n11 = slot::GetLayoutClass(n10, fr, xd, nd, 0x10d6288u);
            slot::AddTwoWayLinkNext(n11 + 280, (uint32_t)p1 + 3936, xd, nd, 0x10d6294u);
            const float x115 = p1->f32_0e88;
            p1->f32_0f48 = p1->f32_0e8c;
            if (0.099999994f >= fin(x115))
                p1->i32_0ee8 = 0;
            else
                at<int32_t>((uint32_t)p1 + 3664 + 152) = 0;
        }
    }
    return n2;
}

// charrootdyn_HslidecollisionCB (0x10d62f8)
int32_t charrootdyn_HslidecollisionCB(gptr<S4084> p1, gptr<S4085> p2, gptr<S4086> p3, gptr<S4087> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 464;
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, xd{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{}, q9{}, q10{}, q11{}, q12{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    x9 = fin(x2);
    at<int32_t>(fr + 324) = (uint32_t)p1 + 64;
    p1->i32_0070 = 0;
    at<int32_t>(fr + 304) = n1;
    q1 = p2->q_0000;
    at<int32_t>(fr + 308) = n2;
    at<int32_t>(fr + 312) = n3;
    at<int32_t>(fr + 316) = n4;
    at<q128>(fr + 96) = q1;
    q2 = p3->q_0000;
    at<q128>(fr + 112) = q2;
    x10 = at<float>(fr + 116);
    x11 = at<float>(fr + 120);
    x12 = at<float>(fr + 100);
    x13 = at<float>(fr + 104);
    x14 = vx::sub(at<float>(fr + 124), at<float>(fr + 108));
    at<float>(fr + 128) = vx::sub(at<float>(fr + 112), at<float>(fr + 96));
    at<float>(fr + 132) = vx::sub(x10, x12);
    at<float>(fr + 136) = vx::sub(x11, x13);
    at<float>(fr + 140) = x14;
    x15 = at<float>(fr + 116);
    x16 = at<float>(fr + 120);
    x17 = at<float>(fr + 124);
    x18 = p4->f32_0004;
    x19 = p4->f32_0008;
    at<float>(fr) = vx::add(at<float>(fr + 112), p4->f32_0000);
    at<float>(fr + 4) = vx::add(x15, x18);
    at<float>(fr + 8) = vx::add(x16, x19);
    at<float>(fr + 12) = x17;
    n5 = at<int32_t>(fr + 308);
    at<float>(fr + 4) = at<float>(fr + 116);
    if (n5 == 0)
    {
        n6 = at<int32_t>(fr + 304);
        vu.hset(2, q2.hi);
        vu.set(31, x14);
        n7 = slot::ClipCollisionFinderWithKeep4DSlopeLimit(fr + 16, fr + 96, fr, n6, 0, x1, fr, xd, nd, 0x10d63ecu);
        at<int32_t>(fr + 320) = n7;
    }
    else
    {
        n8 = at<int32_t>(fr + 304);
        vu.hset(2, q2.hi);
        n9 = slot::ClipCollisionFinderWithKeep4DSlopeLimitCB(fr + 16, fr + 96, fr, n8, 0, n2, n3, n4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10d63c4u);
        at<int32_t>(fr + 320) = n9;
    }
    if (at<int32_t>(fr + 320) == 0)
    {
        q3 = at<q128>(fr);
        w1 = q3.lo;
        w2 = q3.hi;
    }
    else
    {
        tick(8);
        GetNormalPlane(fr + 32, fr + 32);
        x20 = fin(GetPointDistanceFromPlane(fr + 32, fr + 96));
        if (x20 >= 0.0f)
            n10 = at<int32_t>(fr + 48);
        else
        {
            x21 = at<float>(fr + 32);
            x22 = at<float>(fr + 36);
            x23 = at<float>(fr + 40);
            x24 = vx::mul(x22, x22);
            x25 = -fdiv(x20, fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x21, x21), x24), vx::mul(x23, x23))) | 0))));
            x26 = at<float>(fr + 36);
            x27 = at<float>(fr + 40);
            x28 = at<float>(fr + 44);
            at<float>(fr + 176) = vx::mul(at<float>(fr + 32), x25);
            at<float>(fr + 180) = vx::mul(x26, x25);
            at<float>(fr + 184) = vx::mul(x27, x25);
            at<float>(fr + 188) = x28;
            x29 = at<float>(fr + 132);
            x30 = at<float>(fr + 136);
            x31 = at<float>(fr + 140);
            x32 = at<float>(fr + 180);
            x33 = at<float>(fr + 184);
            at<float>(fr + 128) = vx::add(at<float>(fr + 128), at<float>(fr + 176));
            at<float>(fr + 132) = vx::add(x29, x32);
            at<float>(fr + 136) = vx::add(x30, x33);
            at<float>(fr + 140) = x31;
            n10 = at<int32_t>(fr + 48);
        }
        n11 = at<int32_t>(fr + 52);
        p1->i32_0020 = n10;
        p1->i32_0024 = n11;
        q4 = at<q128>(fr + 32);
        p1->q_0030 = q4;
        vu.hset(2, q4.hi);
        p5 = slot::GetLayoutClass(n10, fr, xd, nd, 0x10d64acu);
        n12 = at<int32_t>(fr + 324);
        n13 = at<int32_t>(at<int32_t>(p5 + 372) + 32);
        p1->i32_0084 = n13;
        p1->i32_0080 = n13;
        tick(8);
        getBossDBInfo(n12, fr + 16, fr);
        x34 = fin(at<float>(fr + 36));
        p6 = fr + 32;
        x35 = at<float>(p6);
        x36 = at<float>(p6 + 8);
        x37 = at<float>(p6 + 12);
        x38 = vx::mul(x36, x36);
        x39 = fin(asfloat((uint32_t)(asint(vx::add(vx::mul(x35, x35), x38)) | 0)));
        x40 = x39 == 0.0f ? g::f32_01193948 : fdiv(x34 * x34, x39);
        x41 = fin(x40);
        if (0.0f > x34 || x41 >= 2.7888997f)
        {
            if (x34 < 0.0f && x41 < 1.7423998f)
            {
                q5 = at<q128>(fr + 32);
                w3 = q5.lo;
                w4 = q5.hi;
                goto L_10d6564;
            }
            vu.hset(2, (uint64_t)(uint32_t)asint(x38) | sx64(asint(x37)) << 32);
            vu.set(31, x37);
            tick(8);
            GetPlaneFittingPointForUnnormalizedPlane(fr + 144, fr + 32, fr);
            x42 = vu.get(31);
            q6 = at<q128>(fr + 16);
            at<q128>(fr + 160) = q6;
            n14 = at<int32_t>(fr + 308);
            w5 = q6.hi;
            goto L_10d667c;
        }
        q7 = at<q128>(fr + 32);
        w3 = q7.lo;
        w4 = q7.hi;
L_10d6564:;
        at<q128>(fr + 192) = q128{w3, w4};
        at<int32_t>(fr + 196) = 0;
        x43 = at<float>(fr + 192);
        x44 = at<float>(fr + 196);
        x45 = at<float>(fr + 200);
        x46 = at<float>(fr + 204);
        x42 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x43, x43)), vx::mul(1.0f, vx::mul(x44, x44))), vx::mul(1.0f, vx::mul(x45, x45)));
        x47 = vx::rsqrt(1.0f, x42);
        at<float>(fr + 192) = vx::mul(x43, x47);
        at<float>(fr + 196) = vx::mul(x44, x47);
        at<float>(fr + 200) = vx::mul(x45, x47);
        at<float>(fr + 204) = x46;
        p7 = fr + 32;
        x48 = at<float>(p7 + 12);
        x49 = vx::add(0.0f, 1.0f);
        x50 = vx::mul(at<float>(fr + 196), at<float>(p7 + 4));
        x51 = vx::mul(at<float>(fr + 200), at<float>(p7 + 8));
        x52 = fdiv(1.0f, fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 192), at<float>(p7))), vx::mul(x49, x50)), vx::mul(x49, x51))) | 0))));
        x53 = x9 * x52;
        x54 = at<float>(fr + 196);
        x55 = at<float>(fr + 200);
        x56 = at<float>(fr + 204);
        p8 = fr + 176;
        at<float>(p8) = vx::mul(at<float>(fr + 192), x53);
        at<float>(p8 + 4) = vx::mul(x54, x53);
        at<float>(p8 + 8) = vx::mul(x55, x53);
        at<float>(p8 + 12) = vx::mul(x56, x53);
        vu.hset(2, (uint64_t)(uint32_t)asint(x51) | sx64(asint(x48)) << 32);
        tick(8);
        x57 = GetPointDistanceFromPlane(fr + 32, fr);
        w5 = vu.hget(2);
        x58 = fin(-x57) * x52;
        x59 = at<float>(fr + 196);
        x60 = at<float>(fr + 200);
        x61 = at<float>(fr + 204);
        at<float>(fr + 208) = vx::mul(at<float>(fr + 192), x58);
        at<float>(fr + 212) = vx::mul(x59, x58);
        at<float>(fr + 216) = vx::mul(x60, x58);
        at<float>(fr + 220) = vx::mul(x61, x58);
        x62 = at<float>(fr + 212);
        x63 = at<float>(fr + 216);
        x64 = at<float>(fr + 220);
        p9 = fr + 176;
        x65 = at<float>(p9 + 4);
        x66 = at<float>(p9 + 8);
        at<float>(fr + 208) = vx::add(at<float>(fr + 208), at<float>(p9));
        at<float>(fr + 212) = vx::add(x62, x65);
        at<float>(fr + 216) = vx::add(x63, x66);
        at<float>(fr + 220) = x64;
        p10 = fr;
        x67 = at<float>(p10 + 4);
        x68 = at<float>(p10 + 8);
        x69 = at<float>(p10 + 12);
        x70 = at<float>(fr + 212);
        x71 = at<float>(fr + 216);
        at<float>(fr + 144) = vx::add(at<float>(p10), at<float>(fr + 208));
        at<float>(fr + 148) = vx::add(x67, x70);
        at<float>(fr + 152) = vx::add(x68, x71);
        at<float>(fr + 156) = x69;
        x72 = at<float>(fr + 20);
        x73 = at<float>(fr + 24);
        x74 = at<float>(fr + 28);
        p11 = fr + 176;
        x75 = at<float>(p11 + 4);
        x76 = at<float>(p11 + 8);
        at<float>(fr + 160) = vx::add(at<float>(fr + 16), at<float>(p11));
        at<float>(fr + 164) = vx::add(x72, x75);
        at<float>(fr + 168) = vx::add(x73, x76);
        at<float>(fr + 172) = x74;
        n14 = at<int32_t>(fr + 308);
L_10d667c:;
        if (n14 == 0)
        {
            n15 = at<int32_t>(fr + 304);
            vu.hset(2, w5);
            vu.set(31, x42);
            n16 = slot::ClipCollisionFinderWithKeepSlopeLimit(fr + 176, fr + 160, fr + 144, n15, 0, x1, fr, xd, nd, 0x10d66d8u);
            w6 = vu.hget(3);
        }
        else
        {
            n17 = at<int32_t>(fr + 304);
            n18 = at<int32_t>(fr + 308);
            n19 = at<int32_t>(fr + 312);
            n20 = at<int32_t>(fr + 316);
            vu.hset(2, w5);
            n16 = slot::ClipCollisionFinderWithKeepSlopeLimitCB(fr + 176, fr + 160, fr + 144, n17, 0, n18, n19, n20, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10d66acu);
            w6 = vu.hget(3);
        }
        if (n16 == 0)
        {
            q8 = at<q128>(fr + 144);
            w1 = q8.lo;
            w2 = q8.hi;
        }
        else
        {
            tick(8);
            GetNormalPlane(fr + 192, fr + 192);
            p12 = slot::GetLayoutClass(at<int32_t>(fr + 208), fr, xd, nd, 0x10d66f8u);
            n21 = p1->i32_0084;
            n22 = p1->i32_0080;
            n23 = at<int32_t>(at<int32_t>(p12 + 372) + 32);
            n24 = at<int32_t>(fr + 324);
            p1->i32_0084 = n23 < n21 ? n23 : n21;
            p1->i32_0080 = n22 < n23 ? n23 : n22;
            tick(8);
            getBossDBInfo(n24, fr + 176, fr);
            x77 = fin(at<float>(fr + 196));
            x78 = at<float>(fr + 192);
            x79 = at<float>(fr + 196);
            x80 = at<float>(fr + 200);
            x81 = at<float>(fr + 204);
            x82 = vx::mul(x80, x80);
            x83 = vx::add(vx::mul(x78, x78), x82);
            w7 = (uint64_t)(uint32_t)asint(x82) | sx64(asint(x81)) << 32;
            x84 = fin(asfloat((uint32_t)(asint(x83) | 0)));
            n25 = at<int32_t>(sp);
            x85 = x84 == 0.0f ? g::f32_01193948 : fdiv(x77 * x77, x84);
            x86 = fin(x85);
            n26 = at<int32_t>(sp);
            if (n25 != 0)
            {
                vu.set(28, x83);
                vu.set(29, x79);
                vu.set(30, x82);
                vu.set(31, x81);
                vu.hset(2, w7);
                n27 = slot::dyn(n26, (uint32_t)p1 + 32, fr + 208, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10d678cu);
                w7 = vu.hget(2);
                w6 = vu.hget(3);
                x81 = vu.get(31);
                if (n27 != 0)
                    goto L_10d6a64;
            }
            if ((0.0f <= x77 && x86 < 2.7888997f) || (x77 < 0.0f && x86 < 1.7423998f))
            {
                vu.hset(2, w7);
                vu.set(31, x81);
                tick(8);
                n28 = GetVirtualVerticalPlane(fr + 256, (uint32_t)p1 + 48, fr + 192, fr + 176, 0, fr, xd);
                x81 = vu.get(31);
                q9 = at<q128>(fr + 16);
                if (n28 == 0)
                {
                    if (0.95f < fin(at<float>(fr + 260)))
                        w7 = q9.hi;
                    else
                    {
                        vu.hset(2, q9.hi);
                        tick(8);
                        GetVirtualVerticalPlane(fr + 240, (uint32_t)p1 + 48, fr + 192, fr + 176, 1, fr, xd);
                        x81 = vu.get(31);
                        w7 = vu.hget(2);
                        if (!(0.95f < fin(at<float>(fr + 244))))
                        {
                            if (0.0f <= fin(p1->f32_0034) && 0.0f <= fin(at<float>(fr + 196)))
                            {
                                at<q128>(fr + 272) = at<q128>(fr + 240);
                                at<float>(fr + 276) = 0.0f;
                                x87 = at<float>(fr + 272);
                                x88 = at<float>(fr + 276);
                                x89 = at<float>(fr + 280);
                                x90 = at<float>(fr + 284);
                                x91 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x87, x87)), vx::mul(1.0f, vx::mul(x88, x88))), vx::mul(1.0f, vx::mul(x89, x89))));
                                at<float>(fr + 272) = vx::mul(x87, x91);
                                at<float>(fr + 276) = vx::mul(x88, x91);
                                at<float>(fr + 280) = vx::mul(x89, x91);
                                at<float>(fr + 284) = x90;
                                x92 = at<float>(fr + 252);
                                x93 = vx::add(0.0f, 1.0f);
                                x94 = vx::mul(at<float>(fr + 276), at<float>(fr + 244));
                                x95 = vx::mul(at<float>(fr + 280), at<float>(fr + 248));
                                x96 = fdiv(1.0f, fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 272), at<float>(fr + 240))), vx::mul(x93, x94)), vx::mul(x93, x95))) | 0))));
                                x97 = x96 * 0.0f;
                                x98 = at<float>(fr + 276);
                                x99 = at<float>(fr + 280);
                                x100 = at<float>(fr + 284);
                                at<float>(fr + 224) = vx::mul(at<float>(fr + 272), x97);
                                at<float>(fr + 228) = vx::mul(x98, x97);
                                at<float>(fr + 232) = vx::mul(x99, x97);
                                at<float>(fr + 236) = vx::mul(x100, x97);
                                at<q128>(fr + 336) = q128{sx64(fr + 224), w6};
                                vu.hset(2, (uint64_t)(uint32_t)asint(x95) | sx64(asint(x92)) << 32);
                                tick(8);
                                x101 = GetPointDistanceFromPlane(fr + 240, fr + 144);
                                x102 = fin(-x101) * x96;
                                x103 = at<float>(fr + 276);
                                x104 = at<float>(fr + 280);
                                x105 = at<float>(fr + 284);
                                at<float>(fr + 288) = vx::mul(at<float>(fr + 272), x102);
                                at<float>(fr + 292) = vx::mul(x103, x102);
                                at<float>(fr + 296) = vx::mul(x104, x102);
                                at<float>(fr + 300) = vx::mul(x105, x102);
                                x106 = at<float>(fr + 292);
                                x107 = at<float>(fr + 296);
                                x108 = at<float>(fr + 300);
                                x109 = at<float>(fr + 228);
                                x110 = at<float>(fr + 232);
                                at<float>(fr + 288) = vx::add(at<float>(fr + 288), at<float>(fr + 224));
                                at<float>(fr + 292) = vx::add(x106, x109);
                                at<float>(fr + 296) = vx::add(x107, x110);
                                at<float>(fr + 300) = x108;
                                p13 = fr + 144;
                                x111 = at<float>(p13 + 4);
                                x112 = at<float>(p13 + 8);
                                x113 = at<float>(p13 + 12);
                                x114 = at<float>(fr + 292);
                                x115 = at<float>(fr + 296);
                                p14 = fr + 144;
                                at<float>(p14) = vx::add(at<float>(p13), at<float>(fr + 288));
                                at<float>(p14 + 4) = vx::add(x111, x114);
                                at<float>(p14 + 8) = vx::add(x112, x115);
                                at<float>(p14 + 12) = x113;
                                q10 = at<q128>(fr + 336);
                                n29 = (uint32_t)q10.lo;
                                w6 = q10.hi;
                            }
                            else
                                n29 = fr + 224;
                            at<q128>(fr + 272) = at<q128>(fr + 256);
                            at<int32_t>(fr + 276) = 0;
                            p15 = fr + 272;
                            x116 = at<float>(p15);
                            x117 = at<float>(p15 + 4);
                            x118 = at<float>(p15 + 8);
                            x119 = at<float>(p15 + 12);
                            x120 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x116, x116)), vx::mul(1.0f, vx::mul(x117, x117))), vx::mul(1.0f, vx::mul(x118, x118)));
                            x121 = vx::rsqrt(1.0f, x120);
                            p16 = fr + 272;
                            at<float>(p16) = vx::mul(x116, x121);
                            at<float>(p16 + 4) = vx::mul(x117, x121);
                            at<float>(p16 + 8) = vx::mul(x118, x121);
                            at<float>(p16 + 12) = x119;
                            p17 = fr + 272;
                            p18 = fr + 256;
                            x122 = at<float>(p18 + 12);
                            x123 = vx::add(0.0f, 1.0f);
                            x124 = vx::mul(at<float>(p17 + 4), at<float>(p18 + 4));
                            x125 = vx::mul(at<float>(p17 + 8), at<float>(p18 + 8));
                            x126 = fdiv(1.0f, fin(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(p17), at<float>(p18))), vx::mul(x123, x124)), vx::mul(x123, x125))) | 0))));
                            x127 = x9 * x126;
                            p19 = fr + 272;
                            x128 = at<float>(p19 + 4);
                            x129 = at<float>(p19 + 8);
                            x130 = at<float>(p19 + 12);
                            at<float>(n29) = vx::mul(at<float>(p19), x127);
                            at<float>(n29 + 4) = vx::mul(x128, x127);
                            at<float>(n29 + 8) = vx::mul(x129, x127);
                            at<float>(n29 + 12) = vx::mul(x130, x127);
                            vu.hset(2, (uint64_t)(uint32_t)asint(x125) | sx64(asint(x122)) << 32);
                            vu.hset(3, w6);
                            tick(8);
                            x131 = GetPointDistanceFromPlane(fr + 256, fr + 144);
                            x132 = fin(-x131) * x126;
                            p20 = fr + 272;
                            x133 = at<float>(p20 + 4);
                            x134 = at<float>(p20 + 8);
                            x135 = at<float>(p20 + 12);
                            p21 = fr + 288;
                            at<float>(p21) = vx::mul(at<float>(p20), x132);
                            at<float>(p21 + 4) = vx::mul(x133, x132);
                            at<float>(p21 + 8) = vx::mul(x134, x132);
                            at<float>(p21 + 12) = vx::mul(x135, x132);
                            p22 = fr + 288;
                            x136 = at<float>(p22 + 4);
                            x137 = at<float>(p22 + 8);
                            x138 = at<float>(p22 + 12);
                            x139 = at<float>(n29 + 4);
                            x140 = at<float>(n29 + 8);
                            p23 = fr + 288;
                            at<float>(p23) = vx::add(at<float>(p22), at<float>(n29));
                            at<float>(p23 + 4) = vx::add(x136, x139);
                            at<float>(p23 + 8) = vx::add(x137, x140);
                            at<float>(p23 + 12) = x138;
                            p24 = fr + 144;
                            x141 = at<float>(p24 + 4);
                            x142 = at<float>(p24 + 8);
                            x143 = at<float>(p24 + 12);
                            p25 = fr + 288;
                            x144 = at<float>(p25 + 4);
                            x145 = at<float>(p25 + 8);
                            p26 = fr + 144;
                            at<float>(p26) = vx::add(at<float>(p24), at<float>(p25));
                            at<float>(p26 + 4) = vx::add(x141, x144);
                            at<float>(p26 + 8) = vx::add(x142, x145);
                            at<float>(p26 + 12) = x143;
                            p27 = fr + 176;
                            x146 = at<float>(p27 + 4);
                            x147 = at<float>(p27 + 8);
                            x148 = at<float>(p27 + 12);
                            x149 = at<float>(n29 + 4);
                            x150 = at<float>(n29 + 8);
                            at<float>(fr + 160) = vx::add(at<float>(p27), at<float>(n29));
                            at<float>(fr + 164) = vx::add(x146, x149);
                            at<float>(fr + 168) = vx::add(x147, x150);
                            at<float>(fr + 172) = x148;
                            n30 = at<int32_t>(fr + 308);
                            goto L_10d6abc;
                        }
                    }
                }
                else
                {
                    at<q128>(fr + 144) = q9;
                    at<q128>(fr + 160) = q9;
                    w7 = q9.hi;
                }
            }
L_10d6a64:;
            vu.hset(2, w7);
            vu.set(31, x81);
            tick(8);
            GetNormalPlane(fr + 192, fr + 192);
            x120 = vu.get(31);
            tick(8);
            GetPlaneFittingPoint(fr + 144, fr + 192, fr + 144);
            p28 = fr + 192;
            x151 = at<float>(p28 + 4);
            x152 = at<float>(p28 + 8);
            x153 = at<float>(p28 + 12);
            at<float>(fr + 224) = vx::mul(at<float>(p28), x2);
            at<float>(fr + 228) = vx::mul(x151, x2);
            at<float>(fr + 232) = vx::mul(x152, x2);
            at<float>(fr + 236) = x153;
            p29 = fr + 144;
            x154 = at<float>(p29 + 4);
            x155 = at<float>(p29 + 8);
            x156 = at<float>(p29 + 12);
            x157 = at<float>(fr + 228);
            x158 = at<float>(fr + 232);
            p30 = fr + 144;
            at<float>(p30) = vx::add(at<float>(p29), at<float>(fr + 224));
            at<float>(p30 + 4) = vx::add(x154, x157);
            at<float>(p30 + 8) = vx::add(x155, x158);
            at<float>(p30 + 12) = x156;
            x159 = at<float>(fr + 164);
            x160 = at<float>(fr + 168);
            x161 = at<float>(fr + 172);
            x162 = at<float>(fr + 228);
            x163 = at<float>(fr + 232);
            at<float>(fr + 160) = vx::add(at<float>(fr + 160), at<float>(fr + 224));
            at<float>(fr + 164) = vx::add(x159, x162);
            at<float>(fr + 168) = vx::add(x160, x163);
            at<float>(fr + 172) = x161;
            n30 = at<int32_t>(fr + 308);
L_10d6abc:;
            if (n30 == 0)
            {
                n31 = at<int32_t>(fr + 304);
                vu.hset(3, w6);
                vu.set(31, x120);
                n32 = slot::ClipCollisionFinderWithKeepSlopeLimit(fr + 176, fr + 160, fr + 144, n31, 0, x1, fr, xd, nd, 0x10d6b18u);
            }
            else
            {
                n33 = at<int32_t>(fr + 304);
                n34 = at<int32_t>(fr + 312);
                n35 = at<int32_t>(fr + 316);
                vu.hset(3, w6);
                n32 = slot::ClipCollisionFinderWithKeepSlopeLimitCB(fr + 176, fr + 160, fr + 144, n33, 0, n30, n34, n35, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10d6aecu);
            }
            if (n32 == 0)
            {
                q11 = at<q128>(fr + 144);
                w1 = q11.lo;
                w2 = q11.hi;
            }
            else
            {
                p31 = slot::GetLayoutClass(at<int32_t>(fr + 208), fr, xd, nd, 0x10d6b28u);
                n36 = p1->i32_0084;
                n37 = p1->i32_0080;
                n38 = at<int32_t>(at<int32_t>(p31 + 372) + 32);
                n39 = at<int32_t>(fr + 324);
                p1->i32_0084 = n38 < n36 ? n38 : n36;
                p1->i32_0080 = n37 < n38 ? n38 : n37;
                tick(8);
                getBossDBInfo(n39, fr + 176, fr);
                q12 = at<q128>(fr + 176);
                w1 = q12.lo;
                w2 = q12.hi;
            }
        }
    }
    p1->q_0000 = q128{w1, w2};
    x164 = p1->f32_0004;
    x165 = p1->f32_0008;
    x166 = p1->f32_000c;
    x167 = at<float>(fr + 132);
    x168 = at<float>(fr + 136);
    p1->f32_0010 = vx::sub(p1->f32_0000, at<float>(fr + 128));
    p1->f32_0014 = vx::sub(x164, x167);
    p1->f32_0018 = vx::sub(x165, x168);
    p1->f32_001c = x166;
    n40 = at<int32_t>(fr + 320);
    vu.hset(2, w2);
    return n40;
}

// charrootdyn_setkeepcolhitstatus (0x10d6bd8)
float charrootdyn_setkeepcolhitstatus(gptr<S4091> p1, gptr<S4092> p2, gptr<S4093> p3, gptr<S4094> p4, gptr<S4095> p5, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    if (p1->i32_0ff0 == 0)
        p1->i32_0ff4 = 0;
    else
    {
        p1->i32_0ff0 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10d6c2cu);
        p1->i32_0ff4 = 0;
    }
    p1->i32_0ff4 = p5->i32_0030;
    float x6{}, x11{};
    uint64_t w1{};
    if (p5->i32_0030 == 0)
    {
        const int32_t n1 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x10d6d30u);
        slot::AddTwoWayLinkNext(n1 + 280, (uint32_t)p1 + 4112, xd, nd, 0x10d6d3cu);
        p1->i32_0ff0 = 1;
        p1->i32_0ff8 = p2->p_0000;
        p1->i32_0ffc = p2->i32_0004;
        const float x3 = fin(p4->f32_0000);
        const float x4 = fin(p4->f32_0004);
        const float x5 = fin(p4->f32_0008);
        x6 = p4->f32_000c;
        const float x7 = vumul(x4, x4);
        const float x8 = vumul(x5, x5);
        const float x9 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x7), x8)) | 0));
        const float x10 = fin(x9) - 1.0f;
        bool b1{};
        if (x10 >= 0.0f)
        {
            b1 = x10 < 0.01f;
            x11 = 0.01f;
        }
        else
        {
            b1 = -0.01f < x10;
            x11 = -0.01f;
        }
        if (!b1)
        {
            x11 = fdiv(1.0f, fsqrt(x9));
            x1 = x2 * x11;
        }
        const float x12 = fin(x1);
        const float x13 = p4->f32_0004;
        const float x14 = p4->f32_0008;
        const float x15 = p4->f32_000c;
        const uint32_t p6 = fr;
        at<float>(p6) = vumul(fin(p4->f32_0000), x12);
        at<float>(p6 + 4) = vumul(fin(x13), x12);
        at<float>(p6 + 8) = vumul(fin(x14), x12);
        at<float>(p6 + 12) = x15;
        w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x6)) << 32;
    }
    else
    {
        const int32_t n2 = slot::GetLayoutClass(p5->p_0020, fr, xd, nd, 0x10d6c5cu);
        slot::AddTwoWayLinkNext(n2 + 280, (uint32_t)p1 + 4112, xd, nd, 0x10d6c68u);
        p1->i32_0ff0 = 1;
        p1->i32_0ff8 = p5->p_0020;
        p1->i32_0ffc = p5->i32_0024;
        const float x16 = fin(p5->f32_0010);
        const float x17 = fin(p5->f32_0014);
        const float x18 = fin(p5->f32_0018);
        x6 = p5->f32_001c;
        const float x19 = vumul(x17, x17);
        const float x20 = vumul(x18, x18);
        const float x21 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x16, x16), x19), x20)) | 0));
        const float x22 = fin(x21) - 1.0f;
        bool b2{};
        if (x22 >= 0.0f)
        {
            b2 = x22 < 0.01f;
            x11 = 0.01f;
        }
        else
        {
            b2 = -0.01f < x22;
            x11 = -0.01f;
        }
        if (!b2)
        {
            x11 = fdiv(1.0f, fsqrt(x21));
            x1 = x2 * x11;
        }
        const float x23 = fin(x1);
        const uint32_t p7 = (uint32_t)p5 + 16;
        const float x24 = at<float>(p7 + 4);
        const float x25 = at<float>(p7 + 8);
        const float x26 = at<float>(p7 + 12);
        const uint32_t p8 = fr;
        at<float>(p8) = vumul(fin(at<float>(p7)), x23);
        at<float>(p8 + 4) = vumul(fin(x24), x23);
        at<float>(p8 + 8) = vumul(fin(x25), x23);
        at<float>(p8 + 12) = x26;
        w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x6)) << 32;
    }
    const float x27 = p3->f32_0004;
    const float x28 = p3->f32_0008;
    const float x29 = p3->f32_000c;
    const uint32_t p9 = fr;
    const float x30 = at<float>(p9 + 4);
    const float x31 = at<float>(p9 + 8);
    const uint32_t p10 = (uint32_t)p1 + 4096;
    at<float>(p10) = vusub(fin(p3->f32_0000), fin(at<float>(p9)));
    at<float>(p10 + 4) = vusub(fin(x27), fin(x30));
    at<float>(p10 + 8) = vusub(fin(x28), fin(x31));
    at<float>(p10 + 12) = x29;
    vu.set(31, x6);
    vu.hset(2, w1);
    return x11;
}

// charrootdyn_slidecollisionCB (0x10d6e30)
int32_t charrootdyn_slidecollisionCB(gptr<S4096> p1, gptr<S1105> p2, gptr<S4097> p3, gptr<S4098> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 416;
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, xd{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    p1->i32_0070 = 0;
    q1 = p2->q_0000;
    q2 = p3->q_0000;
    at<q128>(fr + 112) = q1;
    at<q128>(fr + 128) = q2;
    at<int32_t>(fr + 304) = n4;
    x9 = at<float>(fr + 132);
    x10 = at<float>(fr + 136);
    x11 = at<float>(fr + 140);
    x12 = p4->f32_0004;
    x13 = p4->f32_0008;
    at<float>(fr) = vuadd(fin(at<float>(fr + 128)), fin(p4->f32_0000));
    at<float>(fr + 4) = vuadd(fin(x9), fin(x12));
    at<float>(fr + 8) = vuadd(fin(x10), fin(x13));
    at<float>(fr + 12) = x11;
    x14 = p2->f32_0004;
    x15 = p2->f32_0008;
    x16 = p2->f32_000c;
    x17 = p4->f32_0004;
    x18 = p4->f32_0008;
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(p4->f32_0000));
    at<float>(fr + 20) = vuadd(fin(x14), fin(x17));
    at<float>(fr + 24) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 28) = x16;
    if (n3 == 0)
    {
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        n5 = slot::ClipCollisionFinderWithKeep4DSlopeLimit(fr + 32, fr + 112, fr, n1, n2, x1, fr, x19, nd, 0x10d6f18u);
        w1 = vu.hget(6);
        x20 = vu.get(31);
        w2 = vu.hget(2);
    }
    else
    {
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        n5 = slot::ClipCollisionFinderWithKeep4DSlopeLimitCB(fr + 32, fr + 112, fr, n1, n2, n3, 0, n4, x1, x2, x3, x4, x5, x6, x7, x8, fr, x19, nd, 0x10d6ef4u);
        x20 = vu.get(31);
        w2 = vu.hget(2);
        w1 = vu.hget(6);
    }
    if (n5 != 0)
    {
        x21 = vuadd(0.0f, 1.0f);
        x22 = vumul(fin(at<float>(fr + 52)), fin(p4->f32_0004));
        x23 = fin(at<float>(fr + 48));
        x24 = fin(at<float>(fr + 52));
        x25 = fin(at<float>(fr + 56));
        x26 = at<float>(fr + 60);
        x27 = vumul(x24, x24);
        x28 = vumul(x25, x25);
        x29 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 48)), fin(p4->f32_0000))), vumul(x21, x22)), vumul(x21, vumul(fin(at<float>(fr + 56)), fin(p4->f32_0008))))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x23, x23), x27), x28)) | 0))));
        x30 = at<float>(fr + 52);
        x31 = at<float>(fr + 56);
        x32 = at<float>(fr + 60);
        at<float>(fr + 144) = vumul(fin(at<float>(fr + 48)), x29);
        at<float>(fr + 148) = vumul(fin(x30), x29);
        at<float>(fr + 152) = vumul(fin(x31), x29);
        at<float>(fr + 156) = x32;
        x33 = p3->f32_0004;
        x34 = p3->f32_0008;
        x35 = p3->f32_000c;
        x36 = at<float>(fr + 148);
        x37 = at<float>(fr + 152);
        p5 = fr;
        at<float>(p5) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 144)));
        at<float>(p5 + 4) = vuadd(fin(x33), fin(x36));
        at<float>(p5 + 8) = vuadd(fin(x34), fin(x37));
        at<float>(p5 + 12) = x35;
        x38 = p2->f32_0004;
        x39 = p2->f32_0008;
        x40 = p2->f32_000c;
        x41 = at<float>(fr + 148);
        x42 = at<float>(fr + 152);
        at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 144)));
        at<float>(fr + 20) = vuadd(fin(x38), fin(x41));
        at<float>(fr + 24) = vuadd(fin(x39), fin(x42));
        at<float>(fr + 28) = x40;
        n6 = at<int32_t>(fr + 64);
        vu.hset(2, (uint64_t)(uint32_t)asint(x28) | sx64(asint(x26)) << 32);
        p6 = slot::GetLayoutClass(n6, fr, xd, nd, 0x10d6facu);
        n7 = at<int32_t>(at<int32_t>(p6 + 372) + 32);
        p1->i32_0084 = n7;
        p1->i32_0080 = n7;
        tick(8);
        getBossDBInfo((uint32_t)p1 + 64, fr + 32, fr);
        n8 = at<int32_t>(fr + 304);
        if (n3 == 0)
        {
            vu.set(31, x26);
            n9 = slot::SlideCollisionFinder4D(fr + 160, p2, fr, n1, n2, x1, x2, fr, x19, nd, 0x10d7020u);
            x20 = vu.get(31);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
            w4 = vu.hget(4);
            w1 = vu.hget(6);
        }
        else
        {
            vu.set(31, x26);
            n9 = slot::SlideCollisionFinder4DCB(fr + 160, p2, fr, n1, n2, n3, n8, x1, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x19, nd, 0x10d6ff8u);
            x20 = vu.get(31);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
            w4 = vu.hget(4);
            w1 = vu.hget(6);
        }
        if (n9 != 0)
        {
            x43 = fin(GetPointDistanceFromPlane(fr + 48, p2));
            if (x43 >= 0.0f)
            {
                x44 = p2->f32_0004;
                x45 = p2->f32_0008;
                x46 = p2->f32_000c;
                p7 = fr + 144;
                x47 = at<float>(p7 + 4);
                x48 = at<float>(p7 + 8);
                p1->f32_0010 = vuadd(fin(p2->f32_0000), fin(at<float>(p7)));
                p1->f32_0014 = vuadd(fin(x44), fin(x47));
                p1->f32_0018 = vuadd(fin(x45), fin(x48));
                p1->f32_001c = x46;
                q3 = at<q128>(fr + 160);
                w5 = q3.lo;
                w2 = q3.hi;
                x19 = 0.0f;
            }
            else
            {
                p8 = fr + 48;
                x49 = fin(at<float>(p8));
                x50 = fin(at<float>(p8 + 4));
                x51 = fin(at<float>(p8 + 8));
                x20 = at<float>(p8 + 12);
                x52 = vumul(x50, x50);
                x19 = -fdiv(x43, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x49, x49), x52), vumul(x51, x51))) | 0))));
                p9 = fr + 48;
                x53 = at<float>(p9 + 4);
                x54 = at<float>(p9 + 8);
                x55 = at<float>(p9 + 12);
                at<float>(fr + 288) = vumul(fin(at<float>(p9)), x19);
                at<float>(fr + 292) = vumul(fin(x53), x19);
                at<float>(fr + 296) = vumul(fin(x54), x19);
                at<float>(fr + 300) = x55;
                x56 = p2->f32_0004;
                x57 = p2->f32_0008;
                x58 = p2->f32_000c;
                x59 = at<float>(fr + 292);
                x60 = at<float>(fr + 296);
                p1->f32_0010 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 288)));
                p1->f32_0014 = vuadd(fin(x56), fin(x59));
                p1->f32_0018 = vuadd(fin(x57), fin(x60));
                p1->f32_001c = x58;
                x61 = p1->f32_0014;
                x62 = p1->f32_0018;
                x63 = p1->f32_001c;
                p10 = fr + 144;
                x64 = at<float>(p10 + 4);
                x65 = at<float>(p10 + 8);
                p1->f32_0010 = vuadd(fin(p1->f32_0010), fin(at<float>(p10)));
                p1->f32_0014 = vuadd(fin(x61), fin(x64));
                p1->f32_0018 = vuadd(fin(x62), fin(x65));
                p1->f32_001c = x63;
                q4 = at<q128>(fr + 160);
                w5 = q4.lo;
                w2 = q4.hi;
            }
            n10 = at<int32_t>(fr + 64);
            n11 = at<int32_t>(fr + 68);
            p1->q_0000 = q128{w5, w2};
            p1->i32_0020 = n10;
            p1->i32_0024 = n11;
            n12 = at<int32_t>(fr + 272);
            n13 = at<int32_t>(fr + 276);
            n14 = p1->i32_0084;
            n15 = p1->i32_0080;
            q5 = at<q128>(fr + 48);
            p1->i32_0084 = n12 < n14 ? n12 : n14;
            p1->q_0030 = q5;
            p1->i32_0080 = n15 < n13 ? n13 : n15;
            if (at<int32_t>((uint32_t)p1 + 64 + 48) != 0)
            {
                w1 = q5.hi;
                goto L_10d7184;
            }
            w6 = at<uint64_t>(fr + 208);
            if (at<int32_t>(fr + 256) != 0)
            {
                at<uint64_t>((uint32_t)p1 + 64 + 8) = at<uint64_t>(fr + 216);
                at<uint64_t>((uint32_t)p1 + 64) = w6;
                at<uint64_t>((uint32_t)p1 + 64 + 16) = at<uint64_t>(fr + 224);
                at<uint64_t>((uint32_t)p1 + 64 + 24) = at<uint64_t>(fr + 232);
                at<uint64_t>((uint32_t)p1 + 64 + 32) = at<uint64_t>(fr + 240);
                at<uint64_t>((uint32_t)p1 + 64 + 40) = at<uint64_t>(fr + 248);
                at<uint64_t>((uint32_t)p1 + 64 + 48) = at<uint64_t>(fr + 256);
                at<uint64_t>((uint32_t)p1 + 64 + 56) = at<uint64_t>(fr + 264);
            }
            w1 = q5.hi;
            goto L_10d7184;
        }
    }
    q6 = at<q128>(fr + 16);
    q7 = at<q128>(fr);
    p1->q_0010 = q6;
    p1->q_0000 = q7;
    w3 = q7.hi;
    w4 = q6.hi;
    n9 = 0;
L_10d7184:;
    vu.set(31, x20);
    vu.hset(2, w2);
    vu.hset(3, w3);
    vu.hset(4, w4);
    vu.hset(6, w1);
    r_f0 = x19;
    return n9;
}

// manager_sub_010D71C0 (0x10d71c0)
int32_t manager_sub_010D71C0(gptr<S4100> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1409> p2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 240;
    const float x4 = fin(x2);
    const int32_t n4 = n3 & 1;
    const int32_t n5 = n3 >> 1;
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n2;
    if (n4 == 0)
        x1 = 0.0f;
    else if (n5 != 0)
        x1 = -x1;
    const float x5 = fin(x1);
    if (n4 != 0)
        x3 = 0.0f;
    else if (n5 != 0)
        x3 = -x3;
    const float x6 = fin(x3);
    int32_t n6 = 0;
    uint32_t n7 = 6;
    uint32_t nd{};
    float xd{};
    int32_t n10{};
    for (;;)
    {
        tick(32);
        const int32_t n8 = (n7 & 7) << 2;
        const int32_t n9 = (n6 + 7 & 7) << 2;
        const float x7 = at<float>(n8 + g::a_01193950);
        const float x8 = at<float>(n9 + g::a_01193950);
        const float x9 = fin(at<float>(n9 + g::a_01193958));
        const float x10 = fin(at<float>(n8 + g::a_01193958));
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 8) = x9 * x6;
        at<float>(fr + 24) = x10 * x6;
        at<float>(fr + 20) = fin(-x7) * x4;
        at<float>(fr + 4) = fin(-x8) * x4;
        at<float>(fr) = x9 * x5;
        at<float>(fr + 16) = x10 * x5;
        vu.hset(2, w1);
        tick(8);
        iosSetCurrentMatrix(p2);
        tick(8);
        iosApplyCurrentMatrix(fr + 32, fr + 16);
        tick(8);
        iosApplyCurrentMatrix(fr + 48, fr);
        n10 = slot::ClipCollisionFinderCallBack(p1, fr + 32, fr + 48, at<int32_t>(fr + 116), g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10d7330u);
        w1 = vu.hget(2);
        if (n10 != 0)
            break;
        if (n6 + 1 >= 8)
        {
            vu.hset(2, w1);
            return n10;
        }
        n7 = n6 + 7;
        n6 += 1;
    }
    const uint32_t p3 = fr + 48;
    const float x11 = at<float>(p3 + 4);
    const float x12 = at<float>(p3 + 8);
    const float x13 = at<float>(p3 + 12);
    const float x14 = at<float>(fr + 36);
    const float x15 = at<float>(fr + 40);
    at<float>(fr + 64) = vusub(fin(at<float>(p3)), fin(at<float>(fr + 32)));
    at<float>(fr + 68) = vusub(fin(x11), fin(x14));
    at<float>(fr + 72) = vusub(fin(x12), fin(x15));
    at<float>(fr + 76) = x13;
    slot::iosAbsVector(fr + 80, fr + 64, xd, nd, 0x10d735cu);
    const float x16 = fin(at<float>(fr + 80));
    const float x17 = fin(at<float>(fr + 84));
    const float x18 = fin(at<float>(fr + 88));
    int32_t n11{};
    if (x17 >= x16)
        n11 = x18 < x17 ? 1 : 2;
    else
        n11 = x18 >= x16 ? 2 : 0;
    const uint32_t n12 = n11 << 2;
    const int32_t n13 = (int16_t)toint(((float)n6 + fdiv(fin(at<float>(n12 + (uint32_t)p1 + 64)) - fin(at<float>(fr + 32 + n12)), fin(at<float>(fr + 64 + n12)))) * 8192.0f);
    tick(8);
    float x19{};
    iosGetTableCos(n13, x19);
    const float x20 = fin(-x19);
    tick(8);
    float x21{};
    iosGetTableSin(n13, x21);
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 100) = fin(x21) * x4;
    at<float>(fr + 104) = x20 * x6;
    at<float>(fr + 96) = x20 * x5;
    const uint32_t p4 = fr + 96;
    const float x22 = fin(at<float>(p4));
    const float x23 = fin(at<float>(p4 + 4));
    const float x24 = fin(at<float>(p4 + 8));
    const float x25 = fin(at<float>(p4 + 12));
    const float x26 = p2->f32_0004;
    const float x27 = p2->f32_0008;
    const float x28 = p2->f32_000c;
    const float x29 = p2->f32_0014;
    const float x30 = p2->f32_0018;
    const float x31 = p2->f32_001c;
    const float x32 = p2->f32_0024;
    const float x33 = p2->f32_0028;
    const float x34 = p2->f32_002c;
    const float x35 = p2->f32_0034;
    const float x36 = p2->f32_0038;
    const float x37 = p2->f32_003c;
    const uint32_t p5 = fr + 96;
    at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(p2->f32_0000), x22), vumul(fin(p2->f32_0010), x23)), vumul(fin(p2->f32_0020), x24)), vumul(fin(p2->f32_0030), x25));
    at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x26), x22), vumul(fin(x29), x23)), vumul(fin(x32), x24)), vumul(fin(x35), x25));
    at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x30), x23)), vumul(fin(x33), x24)), vumul(fin(x36), x25));
    at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x31), x23)), vumul(fin(x34), x24)), vumul(fin(x37), x25));
    const uint32_t p6 = fr + 96;
    const float x38 = fin(at<float>(p6));
    const float x39 = fin(at<float>(p6 + 4));
    const float x40 = fin(at<float>(p6 + 8));
    const float x41 = at<float>(p6 + 12);
    const float x42 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x38, x38)), vumul(1.0f, vumul(x39, x39))), vumul(1.0f, vumul(x40, x40))));
    const uint32_t p7 = fr + 96;
    at<float>(p7) = vumul(x38, x42);
    at<float>(p7 + 4) = vumul(x39, x42);
    at<float>(p7 + 8) = vumul(x40, x42);
    at<float>(p7 + 12) = x41;
    tick(8);
    const int32_t n14 = GetGeometryPointerSurfacePlane(p1, fr);
    const uint32_t p8 = fr + 96;
    const float x43 = at<float>(p8 + 12);
    const float x44 = vuadd(0.0f, 1.0f);
    const float x45 = vumul(fin(at<float>(n14 + 4)), fin(at<float>(p8 + 4)));
    const float x46 = vumul(fin(at<float>(n14 + 8)), fin(at<float>(p8 + 8)));
    at<float>(at<int32_t>(fr + 112)) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(n14)), fin(at<float>(p8)))), vumul(x44, x45)), vumul(x44, x46))) | 0));
    w1 = (uint64_t)(uint32_t)asint(x46) | sx64(asint(x43)) << 32;
    n10 = 1;
    vu.hset(2, w1);
    return n10;
}

// getAverageNormal (0x10d7500)
int32_t getAverageNormal(int32_t n1, gptr<S1517> p1, gptr<S1518> p2, gptr<S1105> p3, int32_t n2, gptr<S1520> p4, int32_t n3, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x4 = vu.get(115);
    const uint32_t fr = sp - 464;
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, xd{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{};
    uint32_t p5{}, n6{}, n12{}, p6{}, p7{}, p8{}, p9{}, p10{};
    at<int32_t>(fr + 308) = n1;
    n4 = p4->i32_0000;
    at<int32_t>(fr + 312) = n2;
    at<int32_t>(fr + 316) = n3;
    if (n4 == 0)
        x5 = 0.0f;
    else
    {
        tick(8);
        iosGetTableCos((int16_t)toint(fdiv(fin(p4->f32_0004) * 32768.0f, 3.1415925f)), x5);
    }
    x6 = fin(x5);
    g::f32_0118ca54 = x2;
    g::f32_0118ca40 = x1;
    at<int32_t>(fr + 320) = 0;
    g::f32_0118ca68 = x3;
    x7 = vx::add(0.0f, 1.0f);
    x8 = vx::add(0.0f, 1.0f);
    x9 = vx::add(0.0f, 1.0f);
    x10 = p2->f32_000c;
    x11 = vx::mul(p2->f32_0004, x9);
    x12 = vx::mul(p2->f32_0008, x7);
    x13 = vx::mul(p2->f32_0000, x8);
    x14 = vx::add(x11, vx::mul(0.0f, 0.0f));
    x15 = vx::add(x12, vx::mul(0.0f, 0.0f));
    x16 = vx::add(x13, vx::mul(0.0f, 0.0f));
    x17 = vx::add(x11, vx::mul(x14, x7));
    x18 = vx::add(x12, vx::mul(x15, x8));
    x19 = vx::add(x13, vx::mul(x16, x9));
    x20 = vx::mul(x14, x17);
    x21 = vx::mul(x15, x18);
    x22 = vx::mul(x16, x19);
    x23 = vx::mul(x15, x19);
    x24 = vx::mul(x16, x17);
    x25 = vx::mul(x14, x18);
    at<float>(fr + 80) = vx::sub(x7, vx::add(vx::mul(x21, x9), vx::mul(x20, x7)));
    at<float>(fr + 84) = vx::sub(x24, vx::mul(x18, x10));
    at<float>(fr + 88) = vx::add(vx::mul(vx::add(x23, vx::mul(x17, x10)), x8), vx::mul(0.0f, 0.0f));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vx::add(vx::mul(vx::add(x24, vx::mul(x18, x10)), x9), vx::mul(0.0f, 0.0f));
    at<float>(fr + 100) = vx::sub(x8, vx::add(vx::mul(x22, x7), vx::mul(x21, x8)));
    at<float>(fr + 104) = vx::sub(x25, vx::mul(x19, x10));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = vx::sub(x23, vx::mul(x17, x10));
    at<float>(fr + 116) = vx::add(vx::mul(vx::add(x25, vx::mul(x19, x10)), x7), vx::mul(0.0f, 0.0f));
    at<float>(fr + 120) = vx::sub(x9, vx::add(vx::mul(x20, x8), vx::mul(x22, x9)));
    at<float>(fr + 124) = 0.0f;
    at<float>(fr + 128) = 0.0f;
    at<float>(fr + 132) = 0.0f;
    at<float>(fr + 136) = 0.0f;
    at<float>(fr + 140) = 1.0f;
    x26 = vx::sub(0.0f, 1.0f);
    x27 = vx::mul(at<float>(fr + 128), x26);
    x28 = vx::mul(at<float>(fr + 132), x26);
    x29 = vx::mul(at<float>(fr + 136), x26);
    x30 = vx::sub(x4, x4);
    q1 = at<q128>(fr + 80);
    q2 = at<q128>(fr + 96);
    q3 = at<q128>(fr + 112);
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w7 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    w8 = q3.lo >> 32 | w2 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    w10 = q3.hi >> 32 | w3 >> 32 << 32;
    x31 = asfloat((uint32_t)w4);
    x32 = asfloat((uint32_t)(w4 >> 32));
    x33 = asfloat((uint32_t)w7);
    x34 = asfloat((uint32_t)(w7 >> 32));
    x35 = asfloat((uint32_t)w5);
    x36 = asfloat((uint32_t)(w5 >> 32));
    x37 = asfloat((uint32_t)w8);
    x38 = asfloat((uint32_t)(w8 >> 32));
    x39 = asfloat((uint32_t)w6);
    x40 = asfloat((uint32_t)(w6 >> 32));
    x41 = asfloat((uint32_t)w9);
    x42 = asfloat((uint32_t)(w9 >> 32));
    x43 = vx::add(vx::add(vx::add(vx::mul(x34, x27), vx::mul(x38, x28)), vx::mul(x42, x29)), vx::mul(1.0f, x30));
    at<float>(fr + 144) = x31;
    at<float>(fr + 148) = x32;
    at<float>(fr + 152) = x33;
    at<float>(fr + 156) = x34;
    at<float>(fr + 160) = x35;
    at<float>(fr + 164) = x36;
    at<float>(fr + 168) = x37;
    at<float>(fr + 172) = x38;
    at<float>(fr + 176) = x39;
    at<float>(fr + 180) = x40;
    at<float>(fr + 184) = x41;
    at<float>(fr + 188) = x42;
    at<float>(fr + 192) = vx::add(vx::add(vx::add(vx::mul(x31, x27), vx::mul(x35, x28)), vx::mul(x39, x29)), vx::mul(0.0f, x30));
    at<float>(fr + 196) = vx::add(vx::add(vx::add(vx::mul(x32, x27), vx::mul(x36, x28)), vx::mul(x40, x29)), vx::mul(0.0f, x30));
    at<float>(fr + 200) = vx::add(vx::add(vx::add(vx::mul(x33, x27), vx::mul(x37, x28)), vx::mul(x41, x29)), vx::mul(0.0f, x30));
    at<float>(fr + 204) = vx::add(vx::sub(x43, x43), 1.0f);
    x44 = g::f32_0118ca40;
    x45 = g::f32_0118ca44;
    x46 = g::f32_0118ca48;
    x47 = g::f32_0118ca4c;
    x48 = at<float>(fr + 84);
    x49 = at<float>(fr + 88);
    x50 = at<float>(fr + 92);
    x51 = at<float>(fr + 100);
    x52 = at<float>(fr + 104);
    x53 = at<float>(fr + 108);
    x54 = at<float>(fr + 116);
    x55 = at<float>(fr + 120);
    x56 = at<float>(fr + 124);
    x57 = at<float>(fr + 132);
    x58 = at<float>(fr + 136);
    x59 = at<float>(fr + 140);
    at<float>(fr + 64) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 80), x44), vx::mul(at<float>(fr + 96), x45)), vx::mul(at<float>(fr + 112), x46)), vx::mul(at<float>(fr + 128), x47));
    at<float>(fr + 68) = vx::add(vx::add(vx::add(vx::mul(x48, x44), vx::mul(x51, x45)), vx::mul(x54, x46)), vx::mul(x57, x47));
    at<float>(fr + 72) = vx::add(vx::add(vx::add(vx::mul(x49, x44), vx::mul(x52, x45)), vx::mul(x55, x46)), vx::mul(x58, x47));
    at<float>(fr + 76) = vx::add(vx::add(vx::add(vx::mul(x50, x44), vx::mul(x53, x45)), vx::mul(x56, x46)), vx::mul(x59, x47));
    x60 = p3->f32_0004;
    x61 = p3->f32_0008;
    x62 = p3->f32_000c;
    x63 = at<float>(fr + 68);
    x64 = at<float>(fr + 72);
    at<float>(fr + 16) = vx::add(p3->f32_0000, at<float>(fr + 64));
    at<float>(fr + 20) = vx::add(x60, x63);
    at<float>(fr + 24) = vx::add(x61, x64);
    at<float>(fr + 28) = x62;
    x65 = p3->f32_0004;
    x66 = p3->f32_0008;
    x67 = p3->f32_000c;
    x68 = at<float>(fr + 68);
    x69 = at<float>(fr + 72);
    at<float>(fr + 48) = vx::sub(p3->f32_0000, at<float>(fr + 64));
    at<float>(fr + 52) = vx::sub(x65, x68);
    at<float>(fr + 56) = vx::sub(x66, x69);
    at<float>(fr + 60) = x67;
    x70 = g::f32_0118ca60;
    x71 = g::f32_0118ca64;
    x72 = g::f32_0118ca68;
    x73 = g::f32_0118ca6c;
    x74 = at<float>(fr + 84);
    x75 = at<float>(fr + 88);
    x76 = at<float>(fr + 92);
    x77 = at<float>(fr + 100);
    x78 = at<float>(fr + 104);
    x79 = at<float>(fr + 108);
    x80 = at<float>(fr + 116);
    x81 = at<float>(fr + 120);
    x82 = at<float>(fr + 124);
    x83 = at<float>(fr + 132);
    x84 = at<float>(fr + 136);
    x85 = at<float>(fr + 140);
    at<float>(fr + 64) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 80), x70), vx::mul(at<float>(fr + 96), x71)), vx::mul(at<float>(fr + 112), x72)), vx::mul(at<float>(fr + 128), x73));
    at<float>(fr + 68) = vx::add(vx::add(vx::add(vx::mul(x74, x70), vx::mul(x77, x71)), vx::mul(x80, x72)), vx::mul(x83, x73));
    at<float>(fr + 72) = vx::add(vx::add(vx::add(vx::mul(x75, x70), vx::mul(x78, x71)), vx::mul(x81, x72)), vx::mul(x84, x73));
    at<float>(fr + 76) = vx::add(vx::add(vx::add(vx::mul(x76, x70), vx::mul(x79, x71)), vx::mul(x82, x72)), vx::mul(x85, x73));
    x86 = p3->f32_0004;
    x87 = p3->f32_0008;
    x88 = p3->f32_000c;
    x89 = at<float>(fr + 68);
    x90 = at<float>(fr + 72);
    p5 = fr;
    at<float>(p5) = vx::add(p3->f32_0000, at<float>(fr + 64));
    at<float>(p5 + 4) = vx::add(x86, x89);
    at<float>(p5 + 8) = vx::add(x87, x90);
    at<float>(p5 + 12) = x88;
    x91 = p3->f32_0004;
    x92 = p3->f32_0008;
    x93 = p3->f32_000c;
    x94 = at<float>(fr + 68);
    x95 = at<float>(fr + 72);
    at<float>(fr + 32) = vx::sub(p3->f32_0000, at<float>(fr + 64));
    at<float>(fr + 36) = vx::sub(x91, x94);
    at<float>(fr + 40) = vx::sub(x92, x95);
    at<float>(fr + 44) = x93;
    x96 = vx::add(0.0f, 1.0f);
    x97 = vx::add(0.0f, 1.0f);
    x98 = vx::add(0.0f, 1.0f);
    x99 = p2->f32_000c;
    x100 = vx::mul(p2->f32_0004, x98);
    x101 = vx::mul(p2->f32_0008, x96);
    x102 = vx::mul(p2->f32_0000, x97);
    x103 = vx::add(x100, vx::mul(0.0f, 0.0f));
    x104 = vx::add(x101, vx::mul(0.0f, 0.0f));
    x105 = vx::add(x102, vx::mul(0.0f, 0.0f));
    x106 = vx::add(x100, vx::mul(x103, x96));
    x107 = vx::add(x101, vx::mul(x104, x97));
    x108 = vx::add(x102, vx::mul(x105, x98));
    x109 = vx::mul(x103, x106);
    x110 = vx::mul(x104, x107);
    x111 = vx::mul(x105, x108);
    x112 = vx::mul(x104, x108);
    x113 = vx::mul(x105, x106);
    x114 = vx::mul(x103, x107);
    at<float>(fr + 80) = vx::sub(x96, vx::add(vx::mul(x110, x98), vx::mul(x109, x96)));
    at<float>(fr + 84) = vx::sub(x113, vx::mul(x107, x99));
    at<float>(fr + 88) = vx::add(vx::mul(vx::add(x112, vx::mul(x106, x99)), x97), vx::mul(0.0f, 0.0f));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vx::add(vx::mul(vx::add(x113, vx::mul(x107, x99)), x98), vx::mul(0.0f, 0.0f));
    at<float>(fr + 100) = vx::sub(x97, vx::add(vx::mul(x111, x96), vx::mul(x110, x97)));
    at<float>(fr + 104) = vx::sub(x114, vx::mul(x108, x99));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = vx::sub(x112, vx::mul(x106, x99));
    at<float>(fr + 116) = vx::add(vx::mul(vx::add(x114, vx::mul(x108, x99)), x96), vx::mul(0.0f, 0.0f));
    at<float>(fr + 120) = vx::sub(x98, vx::add(vx::mul(x109, x97), vx::mul(x111, x98)));
    at<float>(fr + 124) = 0.0f;
    x115 = p3->f32_0004;
    x116 = p3->f32_0008;
    at<float>(fr + 128) = p3->f32_0000;
    at<float>(fr + 132) = x115;
    at<float>(fr + 136) = x116;
    at<float>(fr + 140) = 1.0f;
    n5 = 0;
    w11 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w12 = w8;
    w13 = w10;
    n6 = 0;
    for (;;)
    {
        tick(32);
        n7 = at<int32_t>(fr + 312);
        vu.hset(2, w1);
        vu.hset(8, w7);
        vu.hset(9, w8);
        vu.hset(10, w9);
        vu.hset(11, w10);
        vu.hset(12, w5);
        vu.hset(13, w11);
        vu.hset(14, w12);
        vu.hset(15, w13);
        vu.set(99, x34);
        vu.set(104, x39);
        vu.set(115, x30);
        tick(8);
        n8 = manager_sub_010D71C0(fr + 208, fr + 304, n7, n5, fr + 80, x1, x2, x3, fr);
        x117 = vu.get(99);
        x118 = vu.get(104);
        x119 = vu.get(115);
        w14 = vu.hget(8);
        w15 = vu.hget(9);
        w16 = vu.hget(10);
        w17 = vu.hget(11);
        w18 = vu.hget(12);
        w19 = vu.hget(13);
        w20 = vu.hget(14);
        w21 = vu.hget(15);
        if (n8 == 0)
        {
            tick(8);
            x120 = GetPlaneFittingPoint((uint32_t)p1 + n6, at<int32_t>(fr + 316), fr + n6);
            w1 = vu.hget(2);
            w7 = w14;
            w8 = w15;
            w9 = w16;
            w10 = w17;
            w5 = w18;
            w11 = w19;
            w12 = w20;
            w13 = w21;
            x34 = x117;
            x39 = x118;
            x30 = x119;
        }
        else
        {
            n9 = p4->i32_0000;
            if (n9 == 1)
                n10 = 0;
            else
            {
                if (n9 < 2)
                {
                    n11 = p4->i32_0008;
                    if (n9 == 0)
                    {
                        if (n11 == 0)
                        {
                            n10 = 0;
                            goto L_10d7928;
                        }
                        n12 = slot::dyn(n11, fr + 208, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10d7920u);
                        w14 = vu.hget(8);
                        w15 = vu.hget(9);
                        w16 = vu.hget(10);
                        w17 = vu.hget(11);
                        w18 = vu.hget(12);
                        w19 = vu.hget(13);
                        w20 = vu.hget(14);
                        w21 = vu.hget(15);
                        x117 = vu.get(99);
                        x118 = vu.get(104);
                        x119 = vu.get(115);
                        n10 = (int32_t)(n12 == 0);
                        goto L_10d7924;
                    }
                    n10 = 0;
                    goto L_10d7880;
                }
                if (n9 != 2)
                {
                    if (n9 == 3)
                    {
                        n10 = 0;
                        goto L_10d7928;
                    }
                    n11 = p4->i32_0008;
                    n10 = 0;
                    goto L_10d7880;
                }
                n10 = 1;
            }
            n11 = p4->i32_0008;
L_10d7880:;
            if (n11 != 0)
            {
                n13 = slot::dyn(n11, fr + 208, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10d7890u);
                w14 = vu.hget(8);
                w15 = vu.hget(9);
                w16 = vu.hget(10);
                w17 = vu.hget(11);
                w18 = vu.hget(12);
                w19 = vu.hget(13);
                w20 = vu.hget(14);
                w21 = vu.hget(15);
                x117 = vu.get(99);
                x118 = vu.get(104);
                x119 = vu.get(115);
                if (n13 == 0)
                {
                    n10 = 1;
                    goto L_10d7924;
                }
            }
            tick(8);
            n14 = GetGeometryPointerSurfacePlane(fr + 208, fr);
            w15 = vu.hget(9);
            w17 = vu.hget(11);
            x121 = at<float>(n14);
            x122 = at<float>(n14 + 4);
            x123 = at<float>(n14 + 8);
            x124 = at<float>(n14 + 12);
            x125 = at<float>(fr + 148);
            x126 = at<float>(fr + 152);
            x127 = at<float>(fr + 156);
            x128 = at<float>(fr + 164);
            x129 = at<float>(fr + 168);
            x130 = at<float>(fr + 172);
            x131 = at<float>(fr + 180);
            x132 = at<float>(fr + 184);
            x133 = at<float>(fr + 188);
            x134 = at<float>(fr + 196);
            x135 = at<float>(fr + 200);
            x136 = at<float>(fr + 204);
            at<float>(fr + 288) = vx::add(vx::add(vx::add(vx::mul(at<float>(fr + 144), x121), vx::mul(at<float>(fr + 160), x122)), vx::mul(at<float>(fr + 176), x123)), vx::mul(at<float>(fr + 192), x124));
            at<float>(fr + 292) = vx::add(vx::add(vx::add(vx::mul(x125, x121), vx::mul(x128, x122)), vx::mul(x131, x123)), vx::mul(x134, x124));
            at<float>(fr + 296) = vx::add(vx::add(vx::add(vx::mul(x126, x121), vx::mul(x129, x122)), vx::mul(x132, x123)), vx::mul(x135, x124));
            at<float>(fr + 300) = vx::add(vx::add(vx::add(vx::mul(x127, x121), vx::mul(x130, x122)), vx::mul(x133, x123)), vx::mul(x136, x124));
            if (fin(at<float>(fr + 292)) >= x6)
            {
                n15 = at<int32_t>(fr + 316);
                goto L_10d792c;
            }
            tick(8);
            x137 = GetPointDistanceFromPlane(n14, p3);
            if (0.0f < fin(x137))
            {
                n10 = 1;
                goto L_10d7928;
            }
            n15 = at<int32_t>(fr + 316);
            goto L_10d792c;
L_10d7924:;
L_10d7928:;
            n15 = at<int32_t>(fr + 316);
L_10d792c:;
            tick(8);
            x120 = GetPlaneFittingPoint(fr + 288, n15, fr + n6);
            q4 = at<q128>(fr + 288);
            if (n10 == 0)
            {
                x120 = at<float>(fr + 304);
                if (fin(x120) < 0.0f)
                    x120 = -x120;
                p6 = n6 + (uint32_t)p1;
                x138 = at<float>(fr + 276);
                x139 = at<float>(fr + 280);
                x140 = at<float>(fr + 284);
                p7 = fr + 288;
                x141 = at<float>(p7 + 4);
                x142 = at<float>(p7 + 8);
                x143 = vx::sub(1.0f, x120);
                at<float>(p6) = vx::add(vx::mul(at<float>(fr + 272), x120), vx::mul(at<float>(p7), x143));
                at<float>(p6 + 4) = vx::add(vx::mul(x138, x120), vx::mul(x141, x143));
                at<float>(p6 + 8) = vx::add(vx::mul(x139, x120), vx::mul(x142, x143));
                at<float>(p6 + 12) = x140;
                at<int32_t>(fr + 320) = 1;
                w1 = q4.hi;
                w7 = w14;
                w8 = w15;
                w9 = w16;
                w10 = w17;
                w5 = w18;
                w11 = w19;
                w12 = w20;
                w13 = w21;
                x34 = x117;
                x39 = x118;
                x30 = x119;
            }
            else
            {
                at<q128>(n6 + (uint32_t)p1) = q4;
                w1 = q4.hi;
                w7 = w14;
                w8 = w15;
                w9 = w16;
                w10 = w17;
                w5 = w18;
                w11 = w19;
                w12 = w20;
                w13 = w21;
                x34 = x117;
                x39 = x118;
                x30 = x119;
            }
        }
        if (n5 + 1 >= 4)
            break;
        n5 += 1;
        n6 += 16;
    }
    x144 = p1->f32_0014;
    x145 = p1->f32_0018;
    x146 = p1->f32_001c;
    x147 = p1->f32_0034;
    x148 = p1->f32_0038;
    x149 = p1->f32_003c;
    p8 = fr + 208;
    at<float>(p8) = vx::sub(p1->f32_0010, p1->f32_0030);
    at<float>(p8 + 4) = vx::sub(x144, x147);
    at<float>(p8 + 8) = vx::sub(x145, x148);
    at<float>(p8 + 12) = vx::sub(x146, x149);
    x150 = p1->f32_0004;
    x151 = p1->f32_0008;
    x152 = p1->f32_0024;
    x153 = p1->f32_0028;
    x154 = vx::sub(p1->f32_000c, p1->f32_002c);
    at<float>(fr + 224) = vx::sub(p1->f32_0000, p1->f32_0020);
    at<float>(fr + 228) = vx::sub(x150, x152);
    at<float>(fr + 232) = vx::sub(x151, x153);
    at<float>(fr + 236) = x154;
    p9 = at<int32_t>(fr + 308);
    x155 = at<float>(fr + 224);
    x156 = at<float>(fr + 228);
    x157 = at<float>(fr + 232);
    p10 = fr + 208;
    x158 = at<float>(p10);
    x159 = at<float>(p10 + 4);
    x160 = at<float>(p10 + 8);
    at<float>(p9) = vx::sub(vx::mul(x156, x160), vx::mul(x159, x157));
    at<float>(p9 + 4) = vx::sub(vx::mul(x157, x158), vx::mul(x160, x155));
    at<float>(p9 + 8) = vx::sub(vx::mul(x155, x159), vx::mul(x158, x156));
    at<float>(p9 + 12) = vx::sub(x154, x154);
    x161 = at<float>(p9);
    x162 = at<float>(p9 + 4);
    x163 = at<float>(p9 + 8);
    x164 = at<float>(p9 + 12);
    x165 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x161, x161)), vx::mul(1.0f, vx::mul(x162, x162))), vx::mul(1.0f, vx::mul(x163, x163))));
    at<float>(p9) = vx::mul(x161, x165);
    at<float>(p9 + 4) = vx::mul(x162, x165);
    at<float>(p9 + 8) = vx::mul(x163, x165);
    at<float>(p9 + 12) = x164;
    n16 = at<int32_t>(fr + 320);
    vu.hset(2, w1);
    r_f0 = x120;
    return n16;
}

// charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X (0x10d7a70)
void charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(gptr<S4101> p1, int32_t n1, gptr<S4102> p2, int32_t n2, int32_t n3, gptr<S4103> p3, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 416;
    at<int32_t>(fr + 292) = n3;
    tick(8);
    const int32_t n4 = GetGeometryPointerSurfacePlane(n2, fr);
    at<int32_t>(fr + 296) = n4;
    g::f32_0118ca98 = x3;
    g::f32_0118ca70 = x1;
    g::f32_0118ca84 = x2;
    float xd{};
    uint32_t nd{};
    slot::GetGeometryPointerPosition(fr + 96, n2, fr, xd, nd, 0x10d7afcu);
    uint64_t w1 = vu.hget(2);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = fin(p3->f32_000c);
    const float x8 = vumul(fin(p3->f32_0004), x6);
    const float x9 = vumul(fin(p3->f32_0008), x4);
    const float x10 = vumul(fin(p3->f32_0000), x5);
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
    at<float>(fr + 128) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
    at<float>(fr + 132) = vusub(x21, vumul(x15, x7));
    at<float>(fr + 136) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 140) = 0.0f;
    at<float>(fr + 144) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 148) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
    at<float>(fr + 152) = vusub(x22, vumul(x16, x7));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vusub(x20, vumul(x14, x7));
    at<float>(fr + 164) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 168) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = 0.0f;
    at<float>(fr + 180) = 0.0f;
    at<float>(fr + 184) = 0.0f;
    at<float>(fr + 188) = 1.0f;
    const float x23 = fin(g::f32_0118ca90);
    const float x24 = fin(g::f32_0118ca94);
    const float x25 = fin(g::f32_0118ca98);
    const float x26 = fin(g::f32_0118ca9c);
    const float x27 = at<float>(fr + 132);
    const float x28 = at<float>(fr + 136);
    const float x29 = at<float>(fr + 140);
    const float x30 = at<float>(fr + 148);
    const float x31 = at<float>(fr + 152);
    const float x32 = at<float>(fr + 156);
    const float x33 = at<float>(fr + 164);
    const float x34 = at<float>(fr + 168);
    const float x35 = at<float>(fr + 172);
    const float x36 = at<float>(fr + 180);
    const float x37 = at<float>(fr + 184);
    const float x38 = at<float>(fr + 188);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 128)), x23), vumul(fin(at<float>(fr + 144)), x24)), vumul(fin(at<float>(fr + 160)), x25)), vumul(fin(at<float>(fr + 176)), x26));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x30), x24)), vumul(fin(x33), x25)), vumul(fin(x36), x26));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x31), x24)), vumul(fin(x34), x25)), vumul(fin(x37), x26));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x32), x24)), vumul(fin(x35), x25)), vumul(fin(x38), x26));
    const float x39 = at<float>(fr + 100);
    const float x40 = at<float>(fr + 104);
    const float x41 = at<float>(fr + 108);
    const float x42 = at<float>(fr + 116);
    const float x43 = at<float>(fr + 120);
    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 100) = vuadd(fin(x39), fin(x42));
    at<float>(fr + 104) = vuadd(fin(x40), fin(x43));
    at<float>(fr + 108) = x41;
    const float x44 = fin(g::f32_0118ca80);
    const float x45 = fin(g::f32_0118ca84);
    const float x46 = fin(g::f32_0118ca88);
    const float x47 = fin(g::f32_0118ca8c);
    const float x48 = at<float>(fr + 132);
    const float x49 = at<float>(fr + 136);
    const float x50 = at<float>(fr + 140);
    const float x51 = at<float>(fr + 148);
    const float x52 = at<float>(fr + 152);
    const float x53 = at<float>(fr + 156);
    const float x54 = at<float>(fr + 164);
    const float x55 = at<float>(fr + 168);
    const float x56 = at<float>(fr + 172);
    const float x57 = at<float>(fr + 180);
    const float x58 = at<float>(fr + 184);
    const float x59 = at<float>(fr + 188);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 128)), x44), vumul(fin(at<float>(fr + 144)), x45)), vumul(fin(at<float>(fr + 160)), x46)), vumul(fin(at<float>(fr + 176)), x47));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x48), x44), vumul(fin(x51), x45)), vumul(fin(x54), x46)), vumul(fin(x57), x47));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x49), x44), vumul(fin(x52), x45)), vumul(fin(x55), x46)), vumul(fin(x58), x47));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x50), x44), vumul(fin(x53), x45)), vumul(fin(x56), x46)), vumul(fin(x59), x47));
    const float x60 = at<float>(fr + 100);
    const float x61 = at<float>(fr + 104);
    const float x62 = at<float>(fr + 108);
    const float x63 = at<float>(fr + 116);
    const float x64 = at<float>(fr + 120);
    at<float>(fr + 64) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 68) = vuadd(fin(x60), fin(x63));
    at<float>(fr + 72) = vuadd(fin(x61), fin(x64));
    at<float>(fr + 76) = x62;
    const float x65 = at<float>(fr + 100);
    const float x66 = at<float>(fr + 104);
    const float x67 = at<float>(fr + 108);
    const float x68 = at<float>(fr + 116);
    const float x69 = at<float>(fr + 120);
    at<float>(fr + 80) = vusub(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 84) = vusub(fin(x65), fin(x68));
    at<float>(fr + 88) = vusub(fin(x66), fin(x69));
    at<float>(fr + 92) = x67;
    const float x70 = fin(g::f32_0118ca70);
    const float x71 = fin(g::f32_0118ca74);
    const float x72 = fin(g::f32_0118ca78);
    const float x73 = fin(g::f32_0118ca7c);
    const float x74 = at<float>(fr + 132);
    const float x75 = at<float>(fr + 136);
    const float x76 = at<float>(fr + 140);
    const float x77 = at<float>(fr + 148);
    const float x78 = at<float>(fr + 152);
    const float x79 = at<float>(fr + 156);
    const float x80 = at<float>(fr + 164);
    const float x81 = at<float>(fr + 168);
    const float x82 = at<float>(fr + 172);
    const float x83 = at<float>(fr + 180);
    const float x84 = at<float>(fr + 184);
    const float x85 = at<float>(fr + 188);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 128)), x70), vumul(fin(at<float>(fr + 144)), x71)), vumul(fin(at<float>(fr + 160)), x72)), vumul(fin(at<float>(fr + 176)), x73));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x74), x70), vumul(fin(x77), x71)), vumul(fin(x80), x72)), vumul(fin(x83), x73));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x75), x70), vumul(fin(x78), x71)), vumul(fin(x81), x72)), vumul(fin(x84), x73));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x76), x70), vumul(fin(x79), x71)), vumul(fin(x82), x72)), vumul(fin(x85), x73));
    const float x86 = at<float>(fr + 100);
    const float x87 = at<float>(fr + 104);
    const float x88 = at<float>(fr + 108);
    const float x89 = at<float>(fr + 116);
    const float x90 = at<float>(fr + 120);
    at<float>(fr) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 4) = vuadd(fin(x86), fin(x89));
    at<float>(fr + 8) = vuadd(fin(x87), fin(x90));
    at<float>(fr + 12) = x88;
    const float x91 = at<float>(fr + 100);
    const float x92 = at<float>(fr + 104);
    const float x93 = at<float>(fr + 108);
    const float x94 = at<float>(fr + 116);
    const float x95 = at<float>(fr + 120);
    at<float>(fr + 16) = vusub(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
    at<float>(fr + 20) = vusub(fin(x91), fin(x94));
    at<float>(fr + 24) = vusub(fin(x92), fin(x95));
    at<float>(fr + 28) = x93;
    const float x96 = vuadd(0.0f, 1.0f);
    const float x97 = vuadd(0.0f, 1.0f);
    const float x98 = vuadd(0.0f, 1.0f);
    const float x99 = fin(p3->f32_000c);
    const float x100 = vumul(fin(p3->f32_0004), x98);
    const float x101 = vumul(fin(p3->f32_0008), x96);
    const float x102 = vumul(fin(p3->f32_0000), x97);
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
    at<float>(fr + 128) = vusub(x96, vuadd(vumul(x110, x98), vumul(x109, x96)));
    at<float>(fr + 132) = vusub(x113, vumul(x107, x99));
    at<float>(fr + 136) = vuadd(vumul(vuadd(x112, vumul(x106, x99)), x97), vumul(0.0f, 0.0f));
    at<float>(fr + 140) = 0.0f;
    at<float>(fr + 144) = vuadd(vumul(vuadd(x113, vumul(x107, x99)), x98), vumul(0.0f, 0.0f));
    at<float>(fr + 148) = vusub(x97, vuadd(vumul(x111, x96), vumul(x110, x97)));
    at<float>(fr + 152) = vusub(x114, vumul(x108, x99));
    at<float>(fr + 156) = 0.0f;
    at<float>(fr + 160) = vusub(x112, vumul(x106, x99));
    at<float>(fr + 164) = vuadd(vumul(vuadd(x114, vumul(x108, x99)), x96), vumul(0.0f, 0.0f));
    at<float>(fr + 168) = vusub(x98, vuadd(vumul(x109, x97), vumul(x111, x98)));
    at<float>(fr + 172) = 0.0f;
    const float x115 = at<float>(fr + 100);
    const float x116 = at<float>(fr + 104);
    at<float>(fr + 176) = at<float>(fr + 96);
    at<float>(fr + 180) = x115;
    at<float>(fr + 184) = x116;
    at<float>(fr + 188) = 1.0f;
    uint32_t p4 = n1;
    int32_t n5 = 1;
    int32_t n6 = 0;
    int32_t n7 = p2;
    int32_t n8 = fr + 32;
    int32_t n9 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n10 = at<int32_t>(fr + 292);
        vu.hset(2, w1);
        tick(8);
        const int32_t n11 = manager_sub_010D71C0(p4, fr + 288, n10, n5, fr + 128, x1, x2, x3, fr);
        const int32_t n12 = at<int32_t>(fr + 296);
        at<int32_t>(n7) = n11;
        if (n11 == 0)
        {
            tick(8);
            GetPlaneFittingPoint(fr + 32 + n6, n12, fr + n6);
            w1 = vu.hget(2);
        }
        else
        {
            q128 q1 = at<q128>(p4 + 64);
            at<q128>(n8) = q1;
            w1 = q1.hi;
        }
        if (n9 + 1 >= 2)
            break;
        p4 += 80;
        n5 += 2;
        n6 += 16;
        n7 += 4;
        n8 += 16;
        n9 += 1;
    }
    const float x117 = at<float>(fr + 36);
    const float x118 = at<float>(fr + 40);
    const float x119 = at<float>(fr + 44);
    const float x120 = at<float>(fr + 52);
    const float x121 = at<float>(fr + 56);
    const float x122 = at<float>(fr + 60);
    at<float>(fr + 192) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 196) = vusub(fin(x117), fin(x120));
    at<float>(fr + 200) = vusub(fin(x118), fin(x121));
    at<float>(fr + 204) = vusub(fin(x119), fin(x122));
    const float x123 = fin(at<float>(fr + 192));
    const float x124 = fin(at<float>(fr + 196));
    const float x125 = fin(at<float>(fr + 200));
    const float x126 = at<float>(fr + 204);
    const float x127 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x123, x123)), vumul(1.0f, vumul(x124, x124))), vumul(1.0f, vumul(x125, x125))));
    at<float>(fr + 192) = vumul(x123, x127);
    at<float>(fr + 196) = vumul(x124, x127);
    at<float>(fr + 200) = vumul(x125, x127);
    at<float>(fr + 204) = x126;
    const float x128 = fin(p3->f32_0000);
    const float x129 = fin(p3->f32_0004);
    const float x130 = fin(p3->f32_0008);
    const float x131 = fin(p3->f32_000c);
    const float x132 = vumul(x128, x131);
    const float x133 = vuadd(1.0f, 1.0f);
    at<float>(fr + 208) = vumul(vusub(vumul(x130, x128), vumul(x131, x129)), x133);
    at<float>(fr + 212) = vumul(vuadd(vumul(x130, x129), x132), x133);
    at<float>(fr + 216) = vuadd(vumul(vusub(vusub(0.0f, vumul(x128, x128)), vumul(x129, x129)), x133), 1.0f);
    at<float>(fr + 220) = vusub(1.0f, 1.0f);
    const float x134 = fin(at<float>(fr + 208));
    const float x135 = fin(at<float>(fr + 212));
    const float x136 = fin(at<float>(fr + 216));
    const float x137 = fin(at<float>(fr + 192));
    const float x138 = fin(at<float>(fr + 196));
    const float x139 = fin(at<float>(fr + 200));
    at<float>(fr + 224) = vusub(vumul(x135, x139), vumul(x138, x136));
    at<float>(fr + 228) = vusub(vumul(x136, x137), vumul(x139, x134));
    at<float>(fr + 232) = vusub(vumul(x134, x138), vumul(x137, x135));
    at<float>(fr + 236) = vusub(x132, x132);
    const float x140 = fin(at<float>(fr + 224));
    const float x141 = fin(at<float>(fr + 228));
    const float x142 = fin(at<float>(fr + 232));
    const float x143 = at<float>(fr + 236);
    const float x144 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x140, x140)), vumul(1.0f, vumul(x141, x141))), vumul(1.0f, vumul(x142, x142))));
    at<float>(fr + 224) = vumul(x140, x144);
    at<float>(fr + 228) = vumul(x141, x144);
    at<float>(fr + 232) = vumul(x142, x144);
    at<float>(fr + 236) = x143;
    const float x145 = fin(p3->f32_0000);
    const float x146 = fin(p3->f32_0004);
    const float x147 = fin(p3->f32_0008);
    const float x148 = fin(p3->f32_000c);
    const float x149 = vuadd(1.0f, 1.0f);
    at<float>(fr + 240) = vumul(vuadd(vumul(x146, x145), vumul(x148, x147)), x149);
    at<float>(fr + 244) = vuadd(vumul(vusub(vusub(0.0f, vumul(x145, x145)), vumul(x147, x147)), x149), 1.0f);
    at<float>(fr + 248) = vumul(vusub(vuadd(0.0f, vumul(x147, x146)), vumul(x145, x148)), x149);
    at<float>(fr + 252) = vusub(1.0f, 1.0f);
    const float x150 = fin(p3->f32_0000);
    const float x151 = fin(p3->f32_0004);
    const float x152 = fin(p3->f32_0008);
    const float x153 = fin(p3->f32_000c);
    const float x154 = vumul(x150, x153);
    const float x155 = vuadd(1.0f, 1.0f);
    at<float>(fr + 256) = vumul(vusub(vumul(x152, x150), vumul(x153, x151)), x155);
    at<float>(fr + 260) = vumul(vuadd(vumul(x152, x151), x154), x155);
    at<float>(fr + 264) = vuadd(vumul(vusub(vusub(0.0f, vumul(x150, x150)), vumul(x151, x151)), x155), 1.0f);
    at<float>(fr + 268) = vusub(1.0f, 1.0f);
    vu.hset(2, w1);
    vu.set(31, x154);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 272, fr + 224, fr + 240, fr + 256, fr, xd, nd, 0x10d7ebcu);
    const float x156 = fin(at<float>(fr + 272));
    const float x157 = fin(at<float>(fr + 276));
    const float x158 = fin(at<float>(fr + 280));
    const float x159 = fin(at<float>(fr + 284));
    const float x160 = fin(p3->f32_0000);
    const float x161 = fin(p3->f32_0004);
    const float x162 = fin(p3->f32_0008);
    const float x163 = fin(p3->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x160, x159), vumul(x156, x163)), vusub(vumul(x161, x158), vumul(x157, x162)));
    p1->f32_0004 = vuadd(vuadd(vumul(x161, x159), vumul(x157, x163)), vusub(vumul(x162, x156), vumul(x158, x160)));
    p1->f32_0008 = vuadd(vuadd(vumul(x162, x159), vumul(x158, x163)), vusub(vumul(x160, x157), vumul(x156, x161)));
    p1->f32_000c = vusub(vumul(x159, x163), vuadd(vuadd(vumul(x156, x160), vumul(x157, x161)), vumul(x158, x162)));
    const float x164 = fin(p1->f32_0000);
    const float x165 = fin(p1->f32_0004);
    const float x166 = fin(p1->f32_0008);
    const float x167 = fin(p1->f32_000c);
    const float x168 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x164, x164), vumul(x165, x165)), vumul(x166, x166)), vumul(x167, x167)));
    p1->f32_0000 = vumul(x164, x168);
    p1->f32_0004 = vumul(x165, x168);
    p1->f32_0008 = vumul(x166, x168);
    p1->f32_000c = vumul(x167, x168);
    const float x169 = fin(p1->f32_0000);
    const float x170 = fin(p1->f32_0004);
    const float x171 = fin(p1->f32_0008);
    const float x172 = fin(p1->f32_000c);
    const float x173 = vuadd(1.0f, 1.0f);
    at<float>(fr + 240) = vumul(vuadd(vumul(x170, x169), vumul(x172, x171)), x173);
    at<float>(fr + 244) = vuadd(vumul(vusub(vusub(0.0f, vumul(x169, x169)), vumul(x171, x171)), x173), 1.0f);
    at<float>(fr + 248) = vumul(vusub(vuadd(0.0f, vumul(x171, x170)), vumul(x169, x172)), x173);
    at<float>(fr + 252) = vusub(1.0f, 1.0f);
    if (fin(at<float>(fr + 244)) < 0.0f)
        return;
}

// manager_sub_010D7FA8 (0x10d7fa8)
uint64_t manager_sub_010D7FA8(gptr<S1623> p1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const gptr<S1105> p2 = p1->p_0134;
    const gptr<S1105> p3 = p1->p_0138;
    const gptr<S1518> p4 = p1->p_013c;
    const float x7 = p1->f32_0e0c;
    const float x8 = fin(p1->f32_0e00);
    const float x9 = fin(p1->f32_0e04);
    const float x10 = fin(p1->f32_0e08);
    const float x11 = p1->f32_0e0c;
    const float x12 = fin(x11);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = fin(p4->f32_000c);
    const float x17 = vumul(fin(p4->f32_0004), x15);
    const float x18 = vumul(fin(p4->f32_0008), x13);
    const float x19 = vumul(fin(p4->f32_0000), x14);
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x18, vumul(0.0f, 0.0f));
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vuadd(x18, vumul(x21, x14));
    const float x25 = vuadd(x19, vumul(x22, x15));
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x21, x24);
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x21, x25);
    const float x30 = vumul(x22, x23);
    const float x31 = vumul(x20, x24);
    const float x32 = vuadd(vuadd(vuadd(vumul(vusub(x30, vumul(x24, x16)), x8), vumul(vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14))), x9)), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f)), x10)), vumul(0.0f, x12));
    const float x33 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f)), x8), vumul(vusub(x31, vumul(x25, x16)), x9)), vumul(vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15))), x10)), vumul(0.0f, x12));
    const float x34 = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x12));
    at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13))), x8), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x29, vumul(x23, x16)), x10)), vumul(0.0f, x12));
    at<float>(fr + 180) = x32;
    at<float>(fr + 184) = x33;
    at<float>(fr + 188) = x34;
    const float x35 = p3->f32_0004;
    const float x36 = p3->f32_0008;
    const float x37 = p3->f32_000c;
    const float x38 = at<float>(fr + 180);
    const float x39 = at<float>(fr + 184);
    at<float>(fr + 144) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 176)));
    at<float>(fr + 148) = vuadd(fin(x35), fin(x38));
    at<float>(fr + 152) = vuadd(fin(x36), fin(x39));
    at<float>(fr + 156) = x37;
    const float x40 = p2->f32_0004;
    const float x41 = p2->f32_0008;
    const float x42 = p2->f32_000c;
    const float x43 = at<float>(fr + 180);
    const float x44 = at<float>(fr + 184);
    at<float>(fr + 160) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 176)));
    at<float>(fr + 164) = vuadd(fin(x40), fin(x43));
    at<float>(fr + 168) = vuadd(fin(x41), fin(x44));
    at<float>(fr + 172) = x42;
    const gptr<S9642> p5 = p1->p_01c0;
    int32_t n1{};
    float xd{};
    if (p5 == 0)
    {
        vu.set(35, x11);
        vu.set(41, x32);
        vu.set(42, x33);
        vu.set(43, x34);
        n1 = charrootdyn_slidecollisionCB(fr, fr + 144, fr + 160, g::a_001e0f90, (uint32_t)p1 + 3616, 0, 0, 0, x7, 0.01f, x1, x2, x3, x4, x5, x6, fr, xd);
    }
    else
    {
        at<int32_t>(fr + 192) = (uint32_t)p5->i32_0068 >> 11 & 1;
        at<int32_t>(fr + 196) = (uint32_t)p5->i32_0068 >> 15 & 1;
        vu.set(35, x11);
        vu.set(41, x32);
        vu.set(42, x33);
        vu.set(43, x34);
        tick(8);
        n1 = charrootdyn_slidecollisionCB(fr, fr + 144, fr + 160, g::a_001e0f90, (uint32_t)p1 + 3616, 0, g::a_010dc808, fr + 192, x7, 0.01f, x1, x2, x3, x4, x5, x6, fr, xd);
    }
    int32_t n2{};
    if (n1 == 0)
        n2 = p1->p_013c;
    else
    {
        const uint32_t p6 = fr;
        const float x45 = at<float>(p6 + 4);
        const float x46 = at<float>(p6 + 8);
        const float x47 = at<float>(p6 + 12);
        const uint32_t p7 = fr + 176;
        const float x48 = at<float>(p7 + 4);
        const float x49 = at<float>(p7 + 8);
        p2->f32_0000 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
        p2->f32_0004 = vusub(fin(x45), fin(x48));
        p2->f32_0008 = vusub(fin(x46), fin(x49));
        p2->f32_000c = x47;
        n2 = p1->p_013c;
    }
    uint32_t nd{};
    float x50{};
    slot::charrootdyn_getRegularColFinderPosition((uint32_t)p1 + 1232, p1, n2, p1->p_0138, fr, x50, nd, 0x10d8130u);
    q128 q1 = p1->p_0134->q_0000;
    p1->q_10b0 = q1;
    vu.hset(2, q1.hi);
    r_f0 = x50;
    return q1.lo;
}

// charrootdyn_setLandingStatus (0x10d8158)
void charrootdyn_setLandingStatus(int32_t n1, gptr<S1105> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10d8184u);
    q128 q1 = g::q_001e0f90;
    at<int8_t>(p2 + 4257) = 0;
    at<q128>(p2 + 1744) = q1;
    at<int8_t>(p2 + 3222) = 0;
    at<q128>(p2 + 2736) = q128{0, 0};
    at<int8_t>(p2 + 3221) = 0;
    at<q128>(p2 + 2512) = q128{0, 0};
    vu.hset(3, q1.hi);
    slot::UnlinkSecureParentInfo(p2 + 3952, fr, xd, nd, 0x10d81c0u);
    slot::LinkSecureParentInfoByGP(p2 + 3952, p1, fr, xd, nd, 0x10d81ccu);
    at<int32_t>(p2 + 4032) = 0;
    slot::charrootdyn_getNipPlaneStatus(p2 + 4048, p2, p1, fr, xd, nd, 0x10d81e0u);
    slot::GetGeometryPointerPosition(fr + 32, p1, fr, xd, nd, 0x10d81f0u);
    tick(8);
    GetCollisionDBCurrentPointOnLastPlane(fr, p1, fr + 32, fr);
    const float x3 = at<float>(fr + 36);
    const float x4 = at<float>(fr + 40);
    const float x5 = at<float>(fr + 44);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    at<float>(fr + 16) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    const float x10 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x8), x2);
    at<float>(fr + 24) = vumul(fin(x9), x2);
    at<float>(fr + 28) = x10;
    const float x11 = at<float>(fr + 20);
    const float x12 = at<float>(fr + 24);
    const float x13 = at<float>(fr + 28);
    const float x14 = at<float>(p2 + 52);
    const float x15 = at<float>(p2 + 56);
    at<float>(p2 + 1344) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p2 + 48)));
    at<float>(p2 + 1348) = vusub(fin(x11), fin(x14));
    at<float>(p2 + 1352) = vusub(fin(x12), fin(x15));
    at<float>(p2 + 1356) = x13;
    at<int8_t>(p2 + 861) = 1;
    slot::ParentLayoutObj(n1, p1, fr, xd, nd, 0x10d8254u);
    tick(8);
    const int32_t n2 = GetGeometryPointerSurfacePlane(p1, fr);
    slot::GetGeometryPointerSurfaceAttribute(fr + 96, p1, fr, xd, nd, 0x10d826cu);
    const uint64_t w1 = at<uint64_t>(fr + 96);
    at<uint64_t>(p2 + 1688) = w1;
    at<uint64_t>(p2 + 1680) = w1;
    tick(8);
    const float x16 = GetPlaneSlopeDegree(n2, fr);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    at<float>(p2 + 1716) = x16;
    q128 q2 = at<q128>(n2);
    at<q128>(p2 + 1696) = q2;
    vu.hset(2, q2.hi);
    tick(8);
    GetPlaneZTopYPlaneCoordQuaternion(fr + 48, n2, fr, xd);
    const float x17 = fin(at<float>(p3));
    const float x18 = fin(at<float>(p3 + 4));
    const float x19 = fin(at<float>(p3 + 8));
    const float x20 = fin(at<float>(p3 + 12));
    const float x21 = vuadd(1.0f, 1.0f);
    at<float>(fr + 64) = vumul(vusub(vumul(x19, x17), vumul(x20, x18)), x21);
    at<float>(fr + 68) = vumul(vuadd(vumul(x19, x18), vumul(x17, x20)), x21);
    at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x17, x17)), vumul(x18, x18)), x21), 1.0f);
    at<float>(fr + 76) = vusub(1.0f, 1.0f);
    tick(8);
    float x22{};
    GetTurnYAngleFromGlobalDir(fr + 48, fr + 64, fr, x22);
    at<float>(p2 + 1724) = x22;
    tick(8);
    SetLayoutClassRootQuaternion(p2, at<int32_t>(p2 + 316), fr);
    tick(8);
    charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(fr + 80, p1, at<int32_t>(p2 + 308), fr);
    at<float>(p2 + 2688) = at<float>(fr + 80);
    at<float>(p2 + 2692) = at<float>(fr + 84);
    at<float>(p2 + 2696) = at<float>(fr + 88);
}

// manager_sub_010D8DA8 (0x10d8da8)
uint64_t manager_sub_010D8DA8(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 272;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d8dc8u);
    int32_t n2 = at<int32_t>(p1 + 292);
    if (n2 != 0)
    {
        const int32_t n3 = GetGeometryPointerSurfacePlane(p1 + 192, fr);
        const uint32_t p2 = at<int32_t>(p1 + 316);
        const float x3 = fin(at<float>(p2));
        const float x4 = fin(at<float>(p2 + 4));
        const float x5 = fin(at<float>(p2 + 8));
        const float x6 = fin(at<float>(p2 + 12));
        const float x7 = vuadd(1.0f, 1.0f);
        at<float>(fr + 16) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
        at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
        at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
        at<float>(fr + 28) = vusub(1.0f, 1.0f);
        const float x8 = fin(at<float>(p2));
        const float x9 = fin(at<float>(p2 + 4));
        const float x10 = fin(at<float>(p2 + 8));
        const float x11 = fin(at<float>(p2 + 12));
        const float x12 = vumul(x8, x11);
        const float x13 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
        at<float>(fr + 36) = vumul(vuadd(vumul(x10, x9), x12), x13);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        vu.set(31, x12);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, n3, fr + 16, fr + 32, fr, xd, nd, 0x10d8e74u);
        const float x14 = fin(at<float>(fr + 48));
        const float x15 = fin(at<float>(fr + 52));
        const float x16 = fin(at<float>(fr + 56));
        const float x17 = fin(at<float>(fr + 60));
        const float x18 = fin(at<float>(p2));
        const float x19 = fin(at<float>(p2 + 4));
        const float x20 = fin(at<float>(p2 + 8));
        const float x21 = fin(at<float>(p2 + 12));
        at<float>(fr) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
        at<float>(fr + 4) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
        at<float>(fr + 8) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
        at<float>(fr + 12) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
        const float x22 = fin(at<float>(fr));
        const float x23 = fin(at<float>(fr + 4));
        const float x24 = fin(at<float>(fr + 8));
        const float x25 = fin(at<float>(fr + 12));
        const float x26 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x22, x22), vumul(x23, x23)), vumul(x24, x24)), vumul(x25, x25)));
        at<float>(fr) = vumul(x22, x26);
        at<float>(fr + 4) = vumul(x23, x26);
        at<float>(fr + 8) = vumul(x24, x26);
        at<float>(fr + 12) = vumul(x25, x26);
        q128 q1 = at<q128>(at<int32_t>(p1 + 308));
        at<q128>(fr + 64) = q1;
        vu.hset(2, q1.hi);
        slot::GetGeometryPointerPosition(fr + 80, p1 + 192, fr, xd, nd, 0x10d8ef4u);
        const float x27 = vuadd(0.0f, 1.0f);
        const float x28 = vuadd(0.0f, 1.0f);
        const float x29 = vuadd(0.0f, 1.0f);
        const float x30 = fin(at<float>(fr + 12));
        const float x31 = vumul(fin(at<float>(fr + 4)), x29);
        const float x32 = vumul(fin(at<float>(fr + 8)), x27);
        const float x33 = vumul(fin(at<float>(fr)), x28);
        const float x34 = vuadd(x31, vumul(0.0f, 0.0f));
        const float x35 = vuadd(x32, vumul(0.0f, 0.0f));
        const float x36 = vuadd(x33, vumul(0.0f, 0.0f));
        const float x37 = vuadd(x31, vumul(x34, x27));
        const float x38 = vuadd(x32, vumul(x35, x28));
        const float x39 = vuadd(x33, vumul(x36, x29));
        const float x40 = vumul(x34, x37);
        const float x41 = vumul(x35, x38);
        const float x42 = vumul(x36, x39);
        const float x43 = vumul(x35, x39);
        const float x44 = vumul(x36, x37);
        const float x45 = vumul(x34, x38);
        at<float>(fr + 96) = vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27)));
        at<float>(fr + 100) = vusub(x44, vumul(x38, x30));
        at<float>(fr + 104) = vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f));
        at<float>(fr + 108) = 0.0f;
        at<float>(fr + 112) = vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f));
        at<float>(fr + 116) = vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28)));
        at<float>(fr + 120) = vusub(x45, vumul(x39, x30));
        at<float>(fr + 124) = 0.0f;
        at<float>(fr + 128) = vusub(x43, vumul(x37, x30));
        at<float>(fr + 132) = vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f));
        at<float>(fr + 136) = vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29)));
        at<float>(fr + 140) = 0.0f;
        const float x46 = at<float>(fr + 84);
        const float x47 = at<float>(fr + 88);
        at<float>(fr + 144) = at<float>(fr + 80);
        at<float>(fr + 148) = x46;
        at<float>(fr + 152) = x47;
        at<float>(fr + 156) = 1.0f;
        const float x48 = vusub(0.0f, 1.0f);
        const float x49 = vumul(fin(at<float>(fr + 144)), x48);
        const float x50 = vumul(fin(at<float>(fr + 148)), x48);
        const float x51 = vumul(fin(at<float>(fr + 152)), x48);
        const float x52 = vusub(x2, x2);
        q128 q2 = at<q128>(fr + 96);
        q128 q3 = at<q128>(fr + 112);
        q128 q4 = at<q128>(fr + 128);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
        const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
        const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
        const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
        const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
        const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
        const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
        const float x53 = asfloat((uint32_t)w3);
        const float x54 = asfloat((uint32_t)(w3 >> 32));
        const float x55 = asfloat((uint32_t)w6);
        const float x56 = asfloat((uint32_t)(w6 >> 32));
        const float x57 = asfloat((uint32_t)w4);
        const float x58 = asfloat((uint32_t)(w4 >> 32));
        const float x59 = asfloat((uint32_t)w7);
        const float x60 = asfloat((uint32_t)(w7 >> 32));
        const float x61 = asfloat((uint32_t)w5);
        const float x62 = asfloat((uint32_t)(w5 >> 32));
        const float x63 = asfloat((uint32_t)w8);
        const float x64 = asfloat((uint32_t)(w8 >> 32));
        const float x65 = vuadd(vuadd(vuadd(vumul(fin(x56), x49), vumul(fin(x60), x50)), vumul(fin(x64), x51)), vumul(1.0f, x52));
        at<float>(fr + 160) = x53;
        at<float>(fr + 164) = x54;
        at<float>(fr + 168) = x55;
        at<float>(fr + 172) = x56;
        at<float>(fr + 176) = x57;
        at<float>(fr + 180) = x58;
        at<float>(fr + 184) = x59;
        at<float>(fr + 188) = x60;
        at<float>(fr + 192) = x61;
        at<float>(fr + 196) = x62;
        at<float>(fr + 200) = x63;
        at<float>(fr + 204) = x64;
        at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(x53), x49), vumul(fin(x57), x50)), vumul(fin(x61), x51)), vumul(0.0f, x52));
        at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x54), x49), vumul(fin(x58), x50)), vumul(fin(x62), x51)), vumul(0.0f, x52));
        at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x55), x49), vumul(fin(x59), x50)), vumul(fin(x63), x51)), vumul(0.0f, x52));
        at<float>(fr + 220) = vuadd(vusub(x65, x65), 1.0f);
        const float x66 = fin(at<float>(fr + 64));
        const float x67 = fin(at<float>(fr + 68));
        const float x68 = fin(at<float>(fr + 72));
        const float x69 = fin(at<float>(fr + 76));
        const float x70 = at<float>(fr + 164);
        const float x71 = at<float>(fr + 168);
        const float x72 = at<float>(fr + 172);
        const float x73 = at<float>(fr + 180);
        const float x74 = at<float>(fr + 184);
        const float x75 = at<float>(fr + 188);
        const float x76 = at<float>(fr + 196);
        const float x77 = at<float>(fr + 200);
        const float x78 = at<float>(fr + 204);
        const float x79 = at<float>(fr + 212);
        const float x80 = at<float>(fr + 216);
        const float x81 = at<float>(fr + 220);
        at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 160)), x66), vumul(fin(at<float>(fr + 176)), x67)), vumul(fin(at<float>(fr + 192)), x68)), vumul(fin(at<float>(fr + 208)), x69));
        at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
        at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
        at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
        q128 q5 = at<q128>(p1 + 1744);
        at<q128>(fr + 64) = q5;
        at<int32_t>(p1 + 1744) = 0;
        at<int32_t>(p1 + 1756) = 0;
        at<int32_t>(p1 + 1752) = 0;
        at<int32_t>(fr + 76) = 0;
        at<int32_t>(fr + 68) = 0;
        const float x82 = fin(at<float>(fr + 64));
        const float x83 = fin(at<float>(fr + 68));
        const float x84 = fin(at<float>(fr + 72));
        const float x85 = fin(at<float>(fr + 76));
        const float x86 = at<float>(fr + 100);
        const float x87 = at<float>(fr + 104);
        const float x88 = at<float>(fr + 108);
        const float x89 = at<float>(fr + 116);
        const float x90 = at<float>(fr + 120);
        const float x91 = at<float>(fr + 124);
        const float x92 = at<float>(fr + 132);
        const float x93 = at<float>(fr + 136);
        const float x94 = at<float>(fr + 140);
        const float x95 = at<float>(fr + 148);
        const float x96 = at<float>(fr + 152);
        const float x97 = at<float>(fr + 156);
        at<float>(p1 + 1760) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x82), vumul(fin(at<float>(fr + 112)), x83)), vumul(fin(at<float>(fr + 128)), x84)), vumul(fin(at<float>(fr + 144)), x85));
        at<float>(p1 + 1764) = vuadd(vuadd(vuadd(vumul(fin(x86), x82), vumul(fin(x89), x83)), vumul(fin(x92), x84)), vumul(fin(x95), x85));
        at<float>(p1 + 1768) = vuadd(vuadd(vuadd(vumul(fin(x87), x82), vumul(fin(x90), x83)), vumul(fin(x93), x84)), vumul(fin(x96), x85));
        at<float>(p1 + 1772) = vuadd(vuadd(vuadd(vumul(fin(x88), x82), vumul(fin(x91), x83)), vumul(fin(x94), x84)), vumul(fin(x97), x85));
        at<int32_t>(p1 + 1764) = 0;
        vu.hset(2, q5.hi);
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        SetLayoutClassRootQuaternion(p1, fr, fr);
        n2 = at<int32_t>(p1 + 292);
    }
    at<int8_t>(p1 + 2599) = 1;
    if (n2 == 0)
        return 1ull;
    slot::GetGeometryPointerPosition(at<int32_t>(p1 + 412) + 32, p1 + 192, fr, xd, nd, 0x10d9094u);
    return slot::GetGeometryPointerQuaternion(p1 + 2560, p1 + 192, fr, xd, nd, 0x10d90a0u);
}

// manager_sub_010D90C0 (0x10d90c0)
uint64_t manager_sub_010D90C0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 240;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d90dcu);
    int32_t n2 = at<int32_t>(p1 + 292);
    if (n2 != 0)
    {
        const uint32_t p2 = at<int32_t>(p1 + 316);
        const float x3 = fin(at<float>(p2));
        const float x4 = fin(at<float>(p2 + 4));
        const float x5 = fin(at<float>(p2 + 8));
        const float x6 = fin(at<float>(p2 + 12));
        const float x7 = vuadd(1.0f, 1.0f);
        at<float>(fr + 16) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
        at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
        at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
        at<float>(fr + 28) = vusub(1.0f, 1.0f);
        const float x8 = fin(at<float>(p2));
        const float x9 = fin(at<float>(p2 + 4));
        const float x10 = fin(at<float>(p2 + 8));
        const float x11 = fin(at<float>(p2 + 12));
        const float x12 = vumul(x8, x11);
        const float x13 = vuadd(1.0f, 1.0f);
        at<float>(fr + 32) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
        at<float>(fr + 36) = vumul(vuadd(vumul(x10, x9), x12), x13);
        at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
        at<float>(fr + 44) = vusub(1.0f, 1.0f);
        vu.set(31, x12);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, g::a_001e0fb0, fr + 16, fr + 32, fr, xd, nd, 0x10d917cu);
        const float x14 = fin(at<float>(fr + 48));
        const float x15 = fin(at<float>(fr + 52));
        const float x16 = fin(at<float>(fr + 56));
        const float x17 = fin(at<float>(fr + 60));
        const float x18 = fin(at<float>(p2));
        const float x19 = fin(at<float>(p2 + 4));
        const float x20 = fin(at<float>(p2 + 8));
        const float x21 = fin(at<float>(p2 + 12));
        at<float>(fr) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
        at<float>(fr + 4) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
        at<float>(fr + 8) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
        at<float>(fr + 12) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
        const float x22 = fin(at<float>(fr));
        const float x23 = fin(at<float>(fr + 4));
        const float x24 = fin(at<float>(fr + 8));
        const float x25 = fin(at<float>(fr + 12));
        const float x26 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x22, x22), vumul(x23, x23)), vumul(x24, x24)), vumul(x25, x25)));
        at<float>(fr) = vumul(x22, x26);
        at<float>(fr + 4) = vumul(x23, x26);
        at<float>(fr + 8) = vumul(x24, x26);
        at<float>(fr + 12) = vumul(x25, x26);
        const uint32_t p3 = at<int32_t>(p1 + 308);
        slot::GetGeometryPointerPosition(fr + 128, p1 + 192, fr, xd, nd, 0x10d91ecu);
        const float x27 = vuadd(0.0f, 1.0f);
        const float x28 = vuadd(0.0f, 1.0f);
        const float x29 = vuadd(0.0f, 1.0f);
        const float x30 = fin(at<float>(fr + 12));
        const float x31 = vumul(fin(at<float>(fr + 4)), x29);
        const float x32 = vumul(fin(at<float>(fr + 8)), x27);
        const float x33 = vumul(fin(at<float>(fr)), x28);
        const float x34 = vuadd(x31, vumul(0.0f, 0.0f));
        const float x35 = vuadd(x32, vumul(0.0f, 0.0f));
        const float x36 = vuadd(x33, vumul(0.0f, 0.0f));
        const float x37 = vuadd(x31, vumul(x34, x27));
        const float x38 = vuadd(x32, vumul(x35, x28));
        const float x39 = vuadd(x33, vumul(x36, x29));
        const float x40 = vumul(x34, x37);
        const float x41 = vumul(x35, x38);
        const float x42 = vumul(x36, x39);
        const float x43 = vumul(x35, x39);
        const float x44 = vumul(x36, x37);
        const float x45 = vumul(x34, x38);
        at<float>(fr + 64) = vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27)));
        at<float>(fr + 68) = vusub(x44, vumul(x38, x30));
        at<float>(fr + 72) = vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f));
        at<float>(fr + 84) = vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28)));
        at<float>(fr + 88) = vusub(x45, vumul(x39, x30));
        at<float>(fr + 92) = 0.0f;
        at<float>(fr + 96) = vusub(x43, vumul(x37, x30));
        at<float>(fr + 100) = vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f));
        at<float>(fr + 104) = vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29)));
        at<float>(fr + 108) = 0.0f;
        const float x46 = at<float>(fr + 132);
        const float x47 = at<float>(fr + 136);
        at<float>(fr + 112) = at<float>(fr + 128);
        at<float>(fr + 116) = x46;
        at<float>(fr + 120) = x47;
        at<float>(fr + 124) = 1.0f;
        const float x48 = vusub(0.0f, 1.0f);
        const float x49 = vumul(fin(at<float>(fr + 112)), x48);
        const float x50 = vumul(fin(at<float>(fr + 116)), x48);
        const float x51 = vumul(fin(at<float>(fr + 120)), x48);
        const float x52 = vusub(x2, x2);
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
        const float x53 = asfloat((uint32_t)w3);
        const float x54 = asfloat((uint32_t)(w3 >> 32));
        const float x55 = asfloat((uint32_t)w6);
        const float x56 = asfloat((uint32_t)(w6 >> 32));
        const float x57 = asfloat((uint32_t)w4);
        const float x58 = asfloat((uint32_t)(w4 >> 32));
        const float x59 = asfloat((uint32_t)w7);
        const float x60 = asfloat((uint32_t)(w7 >> 32));
        const float x61 = asfloat((uint32_t)w5);
        const float x62 = asfloat((uint32_t)(w5 >> 32));
        const float x63 = asfloat((uint32_t)w8);
        const float x64 = asfloat((uint32_t)(w8 >> 32));
        const float x65 = vuadd(vuadd(vuadd(vumul(fin(x56), x49), vumul(fin(x60), x50)), vumul(fin(x64), x51)), vumul(1.0f, x52));
        at<float>(fr + 144) = x53;
        at<float>(fr + 148) = x54;
        at<float>(fr + 152) = x55;
        at<float>(fr + 156) = x56;
        at<float>(fr + 160) = x57;
        at<float>(fr + 164) = x58;
        at<float>(fr + 168) = x59;
        at<float>(fr + 172) = x60;
        at<float>(fr + 176) = x61;
        at<float>(fr + 180) = x62;
        at<float>(fr + 184) = x63;
        at<float>(fr + 188) = x64;
        at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(x53), x49), vumul(fin(x57), x50)), vumul(fin(x61), x51)), vumul(0.0f, x52));
        at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x54), x49), vumul(fin(x58), x50)), vumul(fin(x62), x51)), vumul(0.0f, x52));
        at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x55), x49), vumul(fin(x59), x50)), vumul(fin(x63), x51)), vumul(0.0f, x52));
        at<float>(fr + 204) = vuadd(vusub(x65, x65), 1.0f);
        const float x66 = fin(at<float>(p3));
        const float x67 = fin(at<float>(p3 + 4));
        const float x68 = fin(at<float>(p3 + 8));
        const float x69 = fin(at<float>(p3 + 12));
        const float x70 = at<float>(fr + 148);
        const float x71 = at<float>(fr + 152);
        const float x72 = at<float>(fr + 156);
        const float x73 = at<float>(fr + 164);
        const float x74 = at<float>(fr + 168);
        const float x75 = at<float>(fr + 172);
        const float x76 = at<float>(fr + 180);
        const float x77 = at<float>(fr + 184);
        const float x78 = at<float>(fr + 188);
        const float x79 = at<float>(fr + 196);
        const float x80 = at<float>(fr + 200);
        const float x81 = at<float>(fr + 204);
        at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x66), vumul(fin(at<float>(fr + 160)), x67)), vumul(fin(at<float>(fr + 176)), x68)), vumul(fin(at<float>(fr + 192)), x69));
        at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
        at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
        at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        SetLayoutClassRootQuaternion(p1, fr, fr);
        n2 = at<int32_t>(p1 + 292);
    }
    at<int8_t>(p1 + 2599) = 1;
    if (n2 == 0)
        return 1ull;
    slot::GetGeometryPointerPosition(at<int32_t>(p1 + 412) + 32, p1 + 192, fr, xd, nd, 0x10d9344u);
    return slot::GetGeometryPointerQuaternion(p1 + 2560, p1 + 192, fr, xd, nd, 0x10d9350u);
}

// charrootdyn_parentHColGp (0x10d9368)
int32_t charrootdyn_parentHColGp(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 256;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d9388u);
    const int32_t n2 = at<int32_t>(p1 + 4028);
    if (n2 == 0)
        return n2;
    slot::ParentLayoutObj(n1, p1 + 3952, fr, xd, nd, 0x10d93a8u);
    const int32_t n3 = GetGeometryPointerSurfacePlane(p1 + 192, fr);
    const uint32_t p2 = at<int32_t>(p1 + 316);
    const float x3 = fin(at<float>(p2));
    const float x4 = fin(at<float>(p2 + 4));
    const float x5 = fin(at<float>(p2 + 8));
    const float x6 = fin(at<float>(p2 + 12));
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
    at<float>(fr + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
    at<float>(fr + 8) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x8 = fin(at<float>(p2));
    const float x9 = fin(at<float>(p2 + 4));
    const float x10 = fin(at<float>(p2 + 8));
    const float x11 = fin(at<float>(p2 + 12));
    const float x12 = vumul(x8, x11);
    const float x13 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
    at<float>(fr + 20) = vumul(vuadd(vumul(x10, x9), x12), x13);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x12);
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, n3, fr, fr + 16, fr, xd, nd, 0x10d943cu);
    const float x14 = fin(at<float>(fr + 32));
    const float x15 = fin(at<float>(fr + 36));
    const float x16 = fin(at<float>(fr + 40));
    const float x17 = fin(at<float>(fr + 44));
    const float x18 = fin(at<float>(p2));
    const float x19 = fin(at<float>(p2 + 4));
    const float x20 = fin(at<float>(p2 + 8));
    const float x21 = fin(at<float>(p2 + 12));
    at<float>(p2) = vuadd(vuadd(vumul(x18, x17), vumul(x14, x21)), vusub(vumul(x19, x16), vumul(x15, x20)));
    at<float>(p2 + 4) = vuadd(vuadd(vumul(x19, x17), vumul(x15, x21)), vusub(vumul(x20, x14), vumul(x16, x18)));
    at<float>(p2 + 8) = vuadd(vuadd(vumul(x20, x17), vumul(x16, x21)), vusub(vumul(x18, x15), vumul(x14, x19)));
    at<float>(p2 + 12) = vusub(vumul(x17, x21), vuadd(vuadd(vumul(x14, x18), vumul(x15, x19)), vumul(x16, x20)));
    const float x22 = fin(at<float>(p2));
    const float x23 = fin(at<float>(p2 + 4));
    const float x24 = fin(at<float>(p2 + 8));
    const float x25 = fin(at<float>(p2 + 12));
    const float x26 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x22, x22), vumul(x23, x23)), vumul(x24, x24)), vumul(x25, x25)));
    at<float>(p2) = vumul(x22, x26);
    at<float>(p2 + 4) = vumul(x23, x26);
    at<float>(p2 + 8) = vumul(x24, x26);
    at<float>(p2 + 12) = vumul(x25, x26);
    const uint32_t p3 = at<int32_t>(p1 + 316);
    q128 q1 = at<q128>(at<int32_t>(p1 + 308));
    at<q128>(fr + 48) = q1;
    vu.hset(2, q1.hi);
    slot::GetGeometryPointerPosition(fr + 64, p1 + 192, fr, xd, nd, 0x10d94bcu);
    const float x27 = vuadd(0.0f, 1.0f);
    const float x28 = vuadd(0.0f, 1.0f);
    const float x29 = vuadd(0.0f, 1.0f);
    const float x30 = fin(at<float>(p3 + 12));
    const float x31 = vumul(fin(at<float>(p3 + 4)), x29);
    const float x32 = vumul(fin(at<float>(p3 + 8)), x27);
    const float x33 = vumul(fin(at<float>(p3)), x28);
    const float x34 = vuadd(x31, vumul(0.0f, 0.0f));
    const float x35 = vuadd(x32, vumul(0.0f, 0.0f));
    const float x36 = vuadd(x33, vumul(0.0f, 0.0f));
    const float x37 = vuadd(x31, vumul(x34, x27));
    const float x38 = vuadd(x32, vumul(x35, x28));
    const float x39 = vuadd(x33, vumul(x36, x29));
    const float x40 = vumul(x34, x37);
    const float x41 = vumul(x35, x38);
    const float x42 = vumul(x36, x39);
    const float x43 = vumul(x35, x39);
    const float x44 = vumul(x36, x37);
    const float x45 = vumul(x34, x38);
    at<float>(fr + 80) = vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27)));
    at<float>(fr + 84) = vusub(x44, vumul(x38, x30));
    at<float>(fr + 88) = vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f));
    at<float>(fr + 100) = vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28)));
    at<float>(fr + 104) = vusub(x45, vumul(x39, x30));
    at<float>(fr + 108) = 0.0f;
    at<float>(fr + 112) = vusub(x43, vumul(x37, x30));
    at<float>(fr + 116) = vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f));
    at<float>(fr + 120) = vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29)));
    at<float>(fr + 124) = 0.0f;
    const float x46 = at<float>(fr + 68);
    const float x47 = at<float>(fr + 72);
    at<float>(fr + 128) = at<float>(fr + 64);
    at<float>(fr + 132) = x46;
    at<float>(fr + 136) = x47;
    at<float>(fr + 140) = 1.0f;
    const float x48 = vusub(0.0f, 1.0f);
    const float x49 = vumul(fin(at<float>(fr + 128)), x48);
    const float x50 = vumul(fin(at<float>(fr + 132)), x48);
    const float x51 = vumul(fin(at<float>(fr + 136)), x48);
    const float x52 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 80);
    q128 q3 = at<q128>(fr + 96);
    q128 q4 = at<q128>(fr + 112);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x53 = asfloat((uint32_t)w3);
    const float x54 = asfloat((uint32_t)(w3 >> 32));
    const float x55 = asfloat((uint32_t)w6);
    const float x56 = asfloat((uint32_t)(w6 >> 32));
    const float x57 = asfloat((uint32_t)w4);
    const float x58 = asfloat((uint32_t)(w4 >> 32));
    const float x59 = asfloat((uint32_t)w7);
    const float x60 = asfloat((uint32_t)(w7 >> 32));
    const float x61 = asfloat((uint32_t)w5);
    const float x62 = asfloat((uint32_t)(w5 >> 32));
    const float x63 = asfloat((uint32_t)w8);
    const float x64 = asfloat((uint32_t)(w8 >> 32));
    const float x65 = vuadd(vuadd(vuadd(vumul(fin(x56), x49), vumul(fin(x60), x50)), vumul(fin(x64), x51)), vumul(1.0f, x52));
    at<float>(fr + 144) = x53;
    at<float>(fr + 148) = x54;
    at<float>(fr + 152) = x55;
    at<float>(fr + 156) = x56;
    at<float>(fr + 160) = x57;
    at<float>(fr + 164) = x58;
    at<float>(fr + 168) = x59;
    at<float>(fr + 172) = x60;
    at<float>(fr + 176) = x61;
    at<float>(fr + 180) = x62;
    at<float>(fr + 184) = x63;
    at<float>(fr + 188) = x64;
    at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(x53), x49), vumul(fin(x57), x50)), vumul(fin(x61), x51)), vumul(0.0f, x52));
    at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x54), x49), vumul(fin(x58), x50)), vumul(fin(x62), x51)), vumul(0.0f, x52));
    at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x55), x49), vumul(fin(x59), x50)), vumul(fin(x63), x51)), vumul(0.0f, x52));
    at<float>(fr + 204) = vuadd(vusub(x65, x65), 1.0f);
    const float x66 = fin(at<float>(fr + 48));
    const float x67 = fin(at<float>(fr + 52));
    const float x68 = fin(at<float>(fr + 56));
    const float x69 = fin(at<float>(fr + 60));
    const float x70 = at<float>(fr + 148);
    const float x71 = at<float>(fr + 152);
    const float x72 = at<float>(fr + 156);
    const float x73 = at<float>(fr + 164);
    const float x74 = at<float>(fr + 168);
    const float x75 = at<float>(fr + 172);
    const float x76 = at<float>(fr + 180);
    const float x77 = at<float>(fr + 184);
    const float x78 = at<float>(fr + 188);
    const float x79 = at<float>(fr + 196);
    const float x80 = at<float>(fr + 200);
    const float x81 = at<float>(fr + 204);
    at<float>(p1 + 1744) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 144)), x66), vumul(fin(at<float>(fr + 160)), x67)), vumul(fin(at<float>(fr + 176)), x68)), vumul(fin(at<float>(fr + 192)), x69));
    at<float>(p1 + 1748) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
    at<float>(p1 + 1752) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
    at<float>(p1 + 1756) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
    q128 q5 = at<q128>(p1 + 1744);
    at<q128>(fr + 48) = q5;
    at<int32_t>(p1 + 1744) = 0;
    at<int32_t>(p1 + 1756) = 0;
    at<int32_t>(p1 + 1752) = 0;
    at<int32_t>(fr + 60) = 0;
    at<int32_t>(fr + 52) = 0;
    const float x82 = fin(at<float>(fr + 48));
    const float x83 = fin(at<float>(fr + 52));
    const float x84 = fin(at<float>(fr + 56));
    const float x85 = fin(at<float>(fr + 60));
    const float x86 = at<float>(fr + 84);
    const float x87 = at<float>(fr + 88);
    const float x88 = at<float>(fr + 92);
    const float x89 = at<float>(fr + 100);
    const float x90 = at<float>(fr + 104);
    const float x91 = at<float>(fr + 108);
    const float x92 = at<float>(fr + 116);
    const float x93 = at<float>(fr + 120);
    const float x94 = at<float>(fr + 124);
    const float x95 = at<float>(fr + 132);
    const float x96 = at<float>(fr + 136);
    const float x97 = at<float>(fr + 140);
    at<float>(p1 + 1760) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x82), vumul(fin(at<float>(fr + 96)), x83)), vumul(fin(at<float>(fr + 112)), x84)), vumul(fin(at<float>(fr + 128)), x85));
    at<float>(p1 + 1764) = vuadd(vuadd(vuadd(vumul(fin(x86), x82), vumul(fin(x89), x83)), vumul(fin(x92), x84)), vumul(fin(x95), x85));
    at<float>(p1 + 1768) = vuadd(vuadd(vuadd(vumul(fin(x87), x82), vumul(fin(x90), x83)), vumul(fin(x93), x84)), vumul(fin(x96), x85));
    at<float>(p1 + 1772) = vuadd(vuadd(vuadd(vumul(fin(x88), x82), vumul(fin(x91), x83)), vumul(fin(x94), x84)), vumul(fin(x97), x85));
    at<int32_t>(p1 + 1764) = 0;
    const int32_t n4 = at<int32_t>(p1 + 316);
    vu.hset(2, q5.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    SetLayoutClassRootQuaternion(p1, n4, fr);
    return slot::UnlinkSecureParentInfo(p1 + 3952, fr, xd, nd, 0x10d9640u);
}

// ReparentCharacterObj (0x10db610)
int32_t ReparentCharacterObj(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10db628u);
    const int32_t n2 = at<int32_t>(p1 + 1080);
    float x1{};
    int32_t n6{}, n7{}, n8{};
    if (n2 != at<int32_t>(linked<0x10db628u, 0x10db630u>()))
    {
        if (n2 == at<int32_t>(linked<0x10db638u, 0x10db6e8u>()) || !(n2 != at<int32_t>(linked<0x10db6f0u, 0x10db6f4u>())))
        {
            slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10db708u);
            r_f0 = x1;
            return 0;
        }
        if (n2 != at<int32_t>(linked<0x10db6fcu, 0x10db710u>()))
        {
            slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10db808u);
            r_f0 = x1;
            return 0;
        }
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10db724u);
        slot::GetGeometryPointerPosition(fr + 128, p2 + 192, fr, xd, nd, 0x10db734u);
        const int32_t n4 = at<int16_t>(p2 + 880);
        const int32_t n5 = at<int32_t>(p2 + 3640);
        const uint32_t p3 = at<int32_t>(p2 + 316);
        const float x2 = fin(at<float>(p3));
        const float x3 = fin(at<float>(p3 + 4));
        const float x4 = fin(at<float>(p3 + 8));
        const float x5 = fin(at<float>(p3 + 12));
        const float x6 = vuadd(1.0f, 1.0f);
        at<float>(fr + 144) = vumul(vuadd(vumul(x3, x2), vumul(x5, x4)), x6);
        at<float>(fr + 148) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x4, x4)), x6), 1.0f);
        at<float>(fr + 152) = vumul(vusub(vuadd(0.0f, vumul(x4, x3)), vumul(x2, x5)), x6);
        at<float>(fr + 156) = vusub(1.0f, 1.0f);
        const float x7 = at<float>(fr + 148);
        const float x8 = at<float>(fr + 152);
        const float x9 = at<float>(fr + 156);
        at<float>(fr + 144) = vumul(fin(at<float>(fr + 144)), 1.0f);
        at<float>(fr + 148) = vumul(fin(x7), 1.0f);
        at<float>(fr + 152) = vumul(fin(x8), 1.0f);
        at<float>(fr + 156) = x9;
        const float x10 = at<float>(fr + 132);
        const float x11 = at<float>(fr + 136);
        const float x12 = at<float>(fr + 140);
        const float x13 = at<float>(fr + 148);
        const float x14 = at<float>(fr + 152);
        at<float>(fr + 160) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(fr + 144)));
        at<float>(fr + 164) = vuadd(fin(x10), fin(x13));
        at<float>(fr + 168) = vuadd(fin(x11), fin(x14));
        at<float>(fr + 172) = x12;
        const float x15 = at<float>(fr + 132);
        const float x16 = at<float>(fr + 136);
        const float x17 = at<float>(fr + 140);
        const float x18 = at<float>(fr + 148);
        const float x19 = at<float>(fr + 152);
        at<float>(fr + 176) = vusub(fin(at<float>(fr + 128)), fin(at<float>(fr + 144)));
        at<float>(fr + 180) = vusub(fin(x15), fin(x18));
        at<float>(fr + 184) = vusub(fin(x16), fin(x19));
        at<float>(fr + 188) = x17;
        n6 = fr + 160;
        n7 = fr + 176;
        n8 = (n4 << 2) + n5;
    }
    else
    {
        const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x10db648u);
        const int32_t n9 = at<int16_t>(p4 + 880);
        const int32_t n10 = at<int32_t>(p4 + 3640);
        const uint32_t p5 = at<int32_t>(p4 + 316);
        const uint32_t p6 = at<int32_t>(p4 + 308);
        const float x20 = fin(at<float>(p5));
        const float x21 = fin(at<float>(p5 + 4));
        const float x22 = fin(at<float>(p5 + 8));
        const float x23 = fin(at<float>(p5 + 12));
        const float x24 = vuadd(1.0f, 1.0f);
        at<float>(fr + 80) = vumul(vuadd(vumul(x21, x20), vumul(x23, x22)), x24);
        at<float>(fr + 84) = vuadd(vumul(vusub(vusub(0.0f, vumul(x20, x20)), vumul(x22, x22)), x24), 1.0f);
        at<float>(fr + 88) = vumul(vusub(vuadd(0.0f, vumul(x22, x21)), vumul(x20, x23)), x24);
        at<float>(fr + 92) = vusub(1.0f, 1.0f);
        const float x25 = at<float>(fr + 84);
        const float x26 = at<float>(fr + 88);
        const float x27 = at<float>(fr + 92);
        at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), 1.0f);
        at<float>(fr + 84) = vumul(fin(x25), 1.0f);
        at<float>(fr + 88) = vumul(fin(x26), 1.0f);
        at<float>(fr + 92) = x27;
        const float x28 = at<float>(p6 + 4);
        const float x29 = at<float>(p6 + 8);
        const float x30 = at<float>(p6 + 12);
        const float x31 = at<float>(fr + 84);
        const float x32 = at<float>(fr + 88);
        at<float>(fr + 96) = vuadd(fin(at<float>(p6)), fin(at<float>(fr + 80)));
        at<float>(fr + 100) = vuadd(fin(x28), fin(x31));
        at<float>(fr + 104) = vuadd(fin(x29), fin(x32));
        at<float>(fr + 108) = x30;
        const float x33 = at<float>(p6 + 4);
        const float x34 = at<float>(p6 + 8);
        const float x35 = at<float>(p6 + 12);
        const float x36 = at<float>(fr + 84);
        const float x37 = at<float>(fr + 88);
        at<float>(fr + 112) = vusub(fin(at<float>(p6)), fin(at<float>(fr + 80)));
        at<float>(fr + 116) = vusub(fin(x33), fin(x36));
        at<float>(fr + 120) = vusub(fin(x34), fin(x37));
        at<float>(fr + 124) = x35;
        n6 = fr + 96;
        n7 = fr + 112;
        n8 = (n9 << 2) + n10;
    }
    const int32_t n11 = slot::ClipCollisionDirect(fr, n6, n7, n8, fr, xd, nd, 0x10db7d4u);
    if (n11 == 0)
    {
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10db7f8u);
        r_f0 = x1;
        return 0;
    }
    slot::ParentLayoutObj(n1, fr, fr, x1, nd, 0x10db7e8u);
    r_f0 = x1;
    return 1;
}

// charrootdyn_getCyclicCollisionDetectZYOneWay (0x10db820)
int32_t charrootdyn_getCyclicCollisionDetectZYOneWay(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 208;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t p3{}, p4{}, p5{}, nd{};
    q128 q1{};
    x2 = fin(x1);
    x3 = x2 >= 0.0f ? -0.7853981f : 0.7853981f;
    at<int32_t>(fr + 16) = 0;
    x4 = fdiv(1.0f, (float)n2);
    n4 = (int16_t)toint(fdiv(x3 * 32768.0f, 3.1415925f));
    tick(8);
    iosGetTableSin(n4, x5);
    at<float>(fr + 20) = x2 * fin(x5);
    tick(8);
    iosGetTableCos(n4, x6);
    x7 = x2 * fin(x6);
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 24) = x7;
    x8 = fin(at<float>(fr + 16));
    x9 = fin(at<float>(fr + 20));
    x10 = fin(at<float>(fr + 24));
    x11 = fin(at<float>(fr + 28));
    x12 = p1->f32_0004;
    x13 = p1->f32_0008;
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = vuadd(0.0f, 1.0f);
    x17 = fin(p2->f32_000c);
    x18 = vumul(fin(p2->f32_0004), x16);
    x19 = vumul(fin(p2->f32_0008), x14);
    x20 = vumul(fin(p2->f32_0000), x15);
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x23, x26);
    x30 = vumul(x22, x26);
    x31 = vumul(x23, x24);
    x32 = vumul(x21, x25);
    p3 = fr;
    at<float>(p3) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x8), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x30, vumul(x24, x17)), x10)), vumul(fin(p1->f32_0000), x11));
    at<float>(p3 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x8), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x9)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x10)), vumul(fin(x12), x11));
    at<float>(p3 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x8), vumul(vusub(x32, vumul(x26, x17)), x9)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x10)), vumul(fin(x13), x11));
    at<float>(p3 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
    if (n2 > 0)
    {
        n5 = 0;
        for (;;)
        {
            tick(32);
            x33 = (float)(n5 + 1) * 3.1415925f * x4 - 0.7853981f;
            if (x2 < 0.0f)
                x33 = -x33;
            at<int32_t>(fr + 48) = 0;
            n6 = (int16_t)toint(fdiv(x33 * 32768.0f, 3.1415925f));
            vu.hset(2, w1);
            tick(8);
            iosGetTableSin(n6, x34);
            at<float>(fr + 52) = x2 * fin(x34);
            tick(8);
            iosGetTableCos(n6, x35);
            at<float>(fr + 60) = 1.0f;
            at<float>(fr + 56) = x2 * fin(x35);
            p4 = fr + 48;
            x36 = fin(at<float>(p4));
            x37 = fin(at<float>(p4 + 4));
            x38 = fin(at<float>(p4 + 8));
            x39 = fin(at<float>(p4 + 12));
            x40 = p1->f32_0004;
            x41 = p1->f32_0008;
            x42 = vuadd(0.0f, 1.0f);
            x43 = vuadd(0.0f, 1.0f);
            x44 = vuadd(0.0f, 1.0f);
            x45 = fin(p2->f32_000c);
            x46 = vumul(fin(p2->f32_0004), x44);
            x47 = vumul(fin(p2->f32_0008), x42);
            x48 = vumul(fin(p2->f32_0000), x43);
            x49 = vuadd(x46, vumul(0.0f, 0.0f));
            x50 = vuadd(x47, vumul(0.0f, 0.0f));
            x51 = vuadd(x48, vumul(0.0f, 0.0f));
            x52 = vuadd(x46, vumul(x49, x42));
            x53 = vuadd(x47, vumul(x50, x43));
            x54 = vuadd(x48, vumul(x51, x44));
            x55 = vumul(x49, x52);
            x56 = vumul(x50, x53);
            x57 = vumul(x51, x54);
            x58 = vumul(x50, x54);
            x59 = vumul(x51, x52);
            x60 = vumul(x49, x53);
            p5 = fr + 32;
            at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x42, vuadd(vumul(x56, x44), vumul(x55, x42))), x36), vumul(vuadd(vumul(vuadd(x59, vumul(x53, x45)), x44), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x58, vumul(x52, x45)), x38)), vumul(fin(p1->f32_0000), x39));
            at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x59, vumul(x53, x45)), x36), vumul(vusub(x43, vuadd(vumul(x57, x42), vumul(x56, x43))), x37)), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x45)), x42), vumul(0.0f, 0.0f)), x38)), vumul(fin(x40), x39));
            at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x58, vumul(x52, x45)), x43), vumul(0.0f, 0.0f)), x36), vumul(vusub(x60, vumul(x54, x45)), x37)), vumul(vusub(x44, vuadd(vumul(x55, x43), vumul(x57, x44))), x38)), vumul(fin(x41), x39));
            at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 32, fr, n3, g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x7, nd, 0x10dbafcu);
            w1 = vu.hget(2);
            if (n7 != 0)
                break;
            q1 = at<q128>(fr + 32);
            at<q128>(fr) = q1;
            if (n5 + 1 >= n2)
            {
                w1 = q1.hi;
                goto L_10dbb14;
            }
            n5 += 1;
            w1 = q1.hi;
        }
        n8 = 1;
        vu.hset(2, w1);
        r_f0 = x7;
        return n8;
    }
L_10dbb14:;
    n8 = 0;
    vu.hset(2, w1);
    r_f0 = x7;
    return n8;
}

// charrootdyn_getCyclicCollisionDetectZY (0x10dbb68)
int32_t charrootdyn_getCyclicCollisionDetectZY(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, xd{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t p3{}, nd{}, p4{};
    x2 = fin(x1);
    x3 = fdiv(1.0f, (float)n2);
    at<int32_t>(fr + 32) = 0;
    tick(8);
    iosGetTableSin(0, x4);
    at<float>(fr + 36) = x2 * fin(x4);
    tick(8);
    iosGetTableCos(0, x5);
    x6 = x2 * fin(x5);
    at<float>(fr + 44) = 1.0f;
    at<float>(fr + 40) = x6;
    x7 = fin(at<float>(fr + 32));
    x8 = fin(at<float>(fr + 36));
    x9 = fin(at<float>(fr + 40));
    x10 = fin(at<float>(fr + 44));
    x11 = p1->f32_0004;
    x12 = p1->f32_0008;
    x13 = vuadd(0.0f, 1.0f);
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = fin(p2->f32_000c);
    x17 = vumul(fin(p2->f32_0004), x15);
    x18 = vumul(fin(p2->f32_0008), x13);
    x19 = vumul(fin(p2->f32_0000), x14);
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
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x13, vuadd(vumul(x27, x15), vumul(x26, x13))), x7), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x16)), x15), vumul(0.0f, 0.0f)), x8)), vumul(vusub(x29, vumul(x23, x16)), x9)), vumul(fin(p1->f32_0000), x10));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x30, vumul(x24, x16)), x7), vumul(vusub(x14, vuadd(vumul(x28, x13), vumul(x27, x14))), x8)), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x16)), x13), vumul(0.0f, 0.0f)), x9)), vumul(fin(x11), x10));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x29, vumul(x23, x16)), x14), vumul(0.0f, 0.0f)), x7), vumul(vusub(x31, vumul(x25, x16)), x8)), vumul(vusub(x15, vuadd(vumul(x26, x14), vumul(x28, x15))), x9)), vumul(fin(x12), x10));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x7), vumul(0.0f, x8)), vumul(0.0f, x9)), vumul(1.0f, x10));
    q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    if (n2 <= 0)
    {
        x32 = 1.0f;
        w2 = q1.hi;
    }
    else
    {
        n4 = 0;
        w3 = q1.hi;
        n5 = fr + 48;
        for (;;)
        {
            tick(32);
            x33 = (float)(n4 + 1) * 3.1415925f * x3;
            if (x2 < 0.0f)
                x33 = -x33;
            at<float>(fr + 80) = 0.0f;
            n6 = (int16_t)toint(fdiv(x33 * 32768.0f, 3.1415925f));
            vu.hset(2, w3);
            vu.hset(3, w1);
            tick(8);
            iosGetTableSin(n6, x34);
            at<float>(fr + 84) = x2 * fin(x34);
            tick(8);
            iosGetTableCos(n6, x35);
            at<float>(fr + 92) = 1.0f;
            at<float>(fr + 88) = x2 * fin(x35);
            p3 = fr + 80;
            x36 = fin(at<float>(p3));
            x37 = fin(at<float>(p3 + 4));
            x38 = fin(at<float>(p3 + 8));
            x39 = fin(at<float>(p3 + 12));
            x40 = p1->f32_0004;
            x41 = p1->f32_0008;
            x42 = vuadd(0.0f, 1.0f);
            x43 = vuadd(0.0f, 1.0f);
            x44 = vuadd(0.0f, 1.0f);
            x45 = fin(p2->f32_000c);
            x46 = vumul(fin(p2->f32_0004), x44);
            x47 = vumul(fin(p2->f32_0008), x42);
            x48 = vumul(fin(p2->f32_0000), x43);
            x49 = vuadd(x46, vumul(0.0f, 0.0f));
            x50 = vuadd(x47, vumul(0.0f, 0.0f));
            x51 = vuadd(x48, vumul(0.0f, 0.0f));
            x52 = vuadd(x46, vumul(x49, x42));
            x53 = vuadd(x47, vumul(x50, x43));
            x54 = vuadd(x48, vumul(x51, x44));
            x55 = vumul(x49, x52);
            x56 = vumul(x50, x53);
            x57 = vumul(x51, x54);
            x58 = vumul(x50, x54);
            x59 = vumul(x51, x52);
            x60 = vumul(x49, x53);
            at<float>(n5) = vuadd(vuadd(vuadd(vumul(vusub(x42, vuadd(vumul(x56, x44), vumul(x55, x42))), x36), vumul(vuadd(vumul(vuadd(x59, vumul(x53, x45)), x44), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x58, vumul(x52, x45)), x38)), vumul(fin(p1->f32_0000), x39));
            at<float>(n5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x59, vumul(x53, x45)), x36), vumul(vusub(x43, vuadd(vumul(x57, x42), vumul(x56, x43))), x37)), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x45)), x42), vumul(0.0f, 0.0f)), x38)), vumul(fin(x40), x39));
            at<float>(n5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x58, vumul(x52, x45)), x43), vumul(0.0f, 0.0f)), x36), vumul(vusub(x60, vumul(x54, x45)), x37)), vumul(vusub(x44, vuadd(vumul(x55, x43), vumul(x57, x44))), x38)), vumul(fin(x41), x39));
            at<float>(n5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
            vu.set(73, x40);
            vu.set(74, x41);
            vu.set(75, 1.0f);
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 48, fr, n3, g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10dbdd4u);
            x11 = vu.get(73);
            x12 = vu.get(74);
            x32 = vu.get(75);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            x6 = at<float>(fr + 84);
            if (n7 == 0)
            {
                at<float>(fr + 84) = -x6;
                p4 = fr + 80;
                x61 = fin(at<float>(p4));
                x62 = fin(at<float>(p4 + 4));
                x63 = fin(at<float>(p4 + 8));
                x64 = fin(at<float>(p4 + 12));
                x65 = p1->f32_0004;
                x66 = p1->f32_0008;
                x67 = vuadd(0.0f, 1.0f);
                x68 = vuadd(0.0f, 1.0f);
                x69 = vuadd(0.0f, 1.0f);
                x70 = fin(p2->f32_000c);
                x71 = vumul(fin(p2->f32_0004), x69);
                x72 = vumul(fin(p2->f32_0008), x67);
                x73 = vumul(fin(p2->f32_0000), x68);
                x74 = vuadd(x71, vumul(0.0f, 0.0f));
                x75 = vuadd(x72, vumul(0.0f, 0.0f));
                x76 = vuadd(x73, vumul(0.0f, 0.0f));
                x77 = vuadd(x71, vumul(x74, x67));
                x78 = vuadd(x72, vumul(x75, x68));
                x79 = vuadd(x73, vumul(x76, x69));
                x80 = vumul(x74, x77);
                x81 = vumul(x75, x78);
                x82 = vumul(x76, x79);
                x83 = vumul(x75, x79);
                x84 = vumul(x76, x77);
                x85 = vumul(x74, x78);
                at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(vusub(x67, vuadd(vumul(x81, x69), vumul(x80, x67))), x61), vumul(vuadd(vumul(vuadd(x84, vumul(x78, x70)), x69), vumul(0.0f, 0.0f)), x62)), vumul(vusub(x83, vumul(x77, x70)), x63)), vumul(fin(p1->f32_0000), x64));
                at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(vusub(x84, vumul(x78, x70)), x61), vumul(vusub(x68, vuadd(vumul(x82, x67), vumul(x81, x68))), x62)), vumul(vuadd(vumul(vuadd(x85, vumul(x79, x70)), x67), vumul(0.0f, 0.0f)), x63)), vumul(fin(x65), x64));
                at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x83, vumul(x77, x70)), x68), vumul(0.0f, 0.0f)), x61), vumul(vusub(x85, vumul(x79, x70)), x62)), vumul(vusub(x69, vuadd(vumul(x80, x68), vumul(x82, x69))), x63)), vumul(fin(x66), x64));
                at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(0.0f, x61), vumul(0.0f, x62)), vumul(0.0f, x63)), vumul(1.0f, x64));
                vu.set(73, x65);
                vu.set(74, x66);
                vu.set(75, 1.0f);
                n8 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 64, n3, g::a_010df8f0, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x6, nd, 0x10dbe88u);
                x11 = vu.get(73);
                x12 = vu.get(74);
                x32 = vu.get(75);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                if (n8 == 0)
                {
                    q2 = at<q128>(fr + 48);
                    q3 = at<q128>(fr + 64);
                    at<q128>(fr) = q2;
                    at<q128>(fr + 16) = q3;
                    if (n4 + 1 < n2)
                    {
                        n4 += 1;
                        w3 = q2.hi;
                        w1 = q3.hi;
                        n5 = fr + 48;
                        continue;
                    }
                    w2 = q2.hi;
                    w1 = q3.hi;
                    break;
                }
            }
            n9 = 1;
            goto L_10dbeb8;
        }
    }
    n9 = 0;
L_10dbeb8:;
    vu.set(73, x11);
    vu.set(74, x12);
    vu.set(75, x32);
    vu.hset(2, w2);
    vu.hset(3, w1);
    r_f0 = x6;
    return n9;
}

// ResetCharacterClassPositionMemoryInfo (0x10dbef8)
void ResetCharacterClassPositionMemoryInfo(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 4128, sp, xd, nd, 0x0u);
}

// ResetCharacterClassDynamicsElement (0x10dbf10)
void ResetCharacterClassDynamicsElement(gptr<S3776> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    p1->i8_0531 = 0;
    p1->i8_10c0 = 0;
    p1->i8_035d = 0;
    p1->i8_035c = 0;
    p1->i8_035e = 0;
    p1->i8_035f = 0;
    p1->i32_0fc0 = 0;
    p1->i8_0530 = 0;
    p1->i8_0535 = 0;
    p1->i8_10a4 = 0;
    p1->i8_10a3 = 0;
    p1->i8_10a1 = 0;
    p1->i8_10a6 = 0;
    ResetCharacterClassWaterStatus(p1);
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3952, fr, xd, nd, 0x10dbf60u);
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dbf74u);
    }
    if (p1->i32_0e70 != 0)
    {
        p1->i32_0e70 = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x10dbf8cu);
    }
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3488, fr, xd, nd, 0x10dbf94u);
    p1->i32_0fd0 = 0;
    p1->i32_0610 = 0;
    p1->i32_0670 = 0;
    p1->u64_0690 = 0ull;
    p1->i32_06b4 = 0;
    p1->i32_0ee8 = 0;
    p1->i32_06b8 = 0;
    p1->i32_06c0 = 0;
    const int32_t n1 = p1->i32_0ff0;
    q128 q1 = g::q_001e0fb0;
    p1->i8_0a24 = 1;
    p1->q_06a0 = q1;
    p1->i8_10a7 = 0;
    p1->i8_0a95 = 0;
    p1->i8_0a94 = 0;
    if (n1 != 0)
    {
        p1->i32_0ff0 = 0;
        vu.hset(2, q1.hi);
        slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10dbfecu);
    }
    p1->i32_0ff4 = 0;
    vu.hset(2, q1.hi);
}

// charrootdyn_clipNoStopCollisionFinder (0x10dc000)
int32_t charrootdyn_clipNoStopCollisionFinder(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9{};
    uint32_t nd{};
    const int32_t n7 = slot::ClipCollisionFinderCallBack(n1, n2, n3, n4, g::a_010df8f0, 0, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n7;
}

// charrootdyn_slidecollision (0x10dc020)
int32_t charrootdyn_slidecollision(gptr<S4096> p1, gptr<S1105> p2, gptr<S4097> p3, gptr<S4098> p4, int32_t n1, int32_t n2, gptr<S4115> p5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    int32_t n3{};
    if (p5 == 0)
    {
        tick(8);
        n3 = charrootdyn_slidecollisionCB(p1, p2, p3, p4, n1, n2, p5, 0, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
        return n3;
    }
    const uint32_t n4 = p5->i32_0068;
    at<int32_t>(fr) = n4 >> 11 & 1;
    at<int32_t>(fr + 4) = n4 >> 15 & 1;
    tick(8);
    n3 = charrootdyn_slidecollisionCB(p1, p2, p3, p4, n1, n2, g::a_010dc808, fr, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
    return n3;
}

// charrootdyn_getCollisionDBwithFunc (0x10dc080)
int32_t charrootdyn_getCollisionDBwithFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S4116> p1, int32_t n5, gptr<S4117> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
    {
        p2->i32_001c = 0;
        p2->i32_0020 = 1;
        p2->i32_0018 = 0;
        p2->i32_0014 = 0;
        p2->i32_0010 = 0;
        p2->i32_000c = 0;
        p2->i32_0008 = 0;
        p2->i32_0004 = 0;
        p2->i32_0000 = 0;
    }
    else
    {
        p2->i32_000c = (uint32_t)p1->i32_0068 >> 10 & 1;
        p2->i32_0018 = (uint32_t)p1->i32_0068 >> 12 & 1;
        p2->i32_001c = (uint32_t)p1->i32_0068 >> 14 & 1;
        p2->i32_0020 = p1->u16_006a & 1;
        p2->i32_0000 = (uint32_t)p1->i32_0068 >> 5 & 1;
        p2->i32_0004 = (uint32_t)p1->i32_0068 >> 6 & 1;
        p2->i32_0008 = (uint32_t)(sx64(p1->u8_0068) >> 7);
        p2->i32_0010 = (uint32_t)p1->i32_0068 >> 8 & 1;
        p2->i32_0014 = (uint32_t)p1->i32_0068 >> 9 & 1;
    }
    const int32_t n6 = p2->i32_0000 == 0 || p2->i32_0004 == 0 || p2->i32_0008 == 0 || p2->i32_000c == 0 || p2->i32_0010 == 0 || p2->i32_0014 == 0 || p2->i32_0018 == 0 ? int32_t(0) : int32_t((int32_t)(p2->i32_001c != 0));
    const int32_t n7 = n6 != 0 ? int32_t(0) : int32_t(g::a_010d41e0);
    at<int32_t>(fr) = p2;
    uint32_t nd{};
    float x2{};
    const int32_t n8 = slot::GetCollisionDBCallBack(n1, n2, n3, n4, n5, 0, 0, n7, x1, fr, x2, nd, 0x10dc1c8u);
    r_f0 = x2;
    return n8;
}

// charrootdyn_getInterpVector (0x10dc1d8)
float charrootdyn_getInterpVector(gptr<S4118> p1, gptr<S4119> p2, gptr<S4120> p3, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    float x2 = vu.get(31);
    float x3 = vu.get(35);
    float x4 = vu.get(39);
    const float x5 = fin(x1);
    if (1.0f > x5)
    {
        const float x6 = p2->f32_0004;
        const float x7 = p2->f32_0008;
        const float x8 = p3->f32_0004;
        const float x9 = p3->f32_0008;
        x3 = vusub(1.0f, x5);
        x4 = vuadd(vumul(fin(p2->f32_000c), x5), vumul(fin(p3->f32_000c), x3));
        p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x5), vumul(fin(p3->f32_0000), x3));
        p1->f32_0004 = vuadd(vumul(fin(x6), x5), vumul(fin(x8), x3));
        p1->f32_0008 = vuadd(vumul(fin(x7), x5), vumul(fin(x9), x3));
        p1->f32_000c = x4;
        x2 = asfloat((uint32_t)(w2 >> 32));
    }
    else
    {
        q128 q1 = p2->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    p1->i32_000c = 0;
    vu.set(31, x2);
    vu.set(35, x3);
    vu.set(39, x4);
    vu.hset(2, w1);
    return 1.0f;
}

// charrootdyn_getGPPlaneInfo (0x10dc270)
int32_t charrootdyn_getGPPlaneInfo(gptr<S4124> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const int32_t n1 = GetGeometryPointerSurfacePlane(p2, fr);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerSurfaceAttribute(fr + 32, p2, fr, xd, nd, 0x10dc2a4u);
    const uint64_t w1 = at<uint64_t>(fr + 32);
    p1->u64_0698 = w1;
    p1->u64_0690 = w1;
    const float x1 = GetPlaneSlopeDegree(n1, fr);
    const gptr<S9661> p3 = p1->p_013c;
    p1->f32_06b4 = x1;
    q128 q1 = at<q128>(n1);
    p1->q_06a0 = q1;
    vu.hset(2, q1.hi);
    GetPlaneZTopYPlaneCoordQuaternion(fr, n1, fr, xd);
    const float x2 = fin(p3->f32_0000);
    const float x3 = fin(p3->f32_0004);
    const float x4 = fin(p3->f32_0008);
    const float x5 = fin(p3->f32_000c);
    const float x6 = vumul(x2, x5);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x7);
    at<float>(fr + 20) = vumul(vuadd(vumul(x4, x3), x6), x7);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x7), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x6);
    vu.set(35, vumul(x3, x5));
    float x8{};
    const int32_t n2 = GetTurnYAngleFromGlobalDir(fr, fr + 16, fr, x8);
    p1->f32_06bc = x8;
    r_f0 = x8;
    return n2;
}

// charrootdyn_getGPPlaneInfoWithVPlane (0x10dc338)
void charrootdyn_getGPPlaneInfoWithVPlane(gptr<S4125> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerSurfaceAttribute(fr + 32, n1, fr, xd, nd, 0x10dc35cu);
    const uint64_t w1 = at<uint64_t>(fr + 32);
    p1->u64_0698 = w1;
    p1->u64_0690 = w1;
    const float x1 = GetPlaneSlopeDegree(n2, fr);
    const gptr<S9662> p2 = p1->p_013c;
    p1->f32_06b4 = x1;
    q128 q1 = at<q128>(n2);
    p1->q_06a0 = q1;
    vu.hset(2, q1.hi);
    GetPlaneZTopYPlaneCoordQuaternion(fr, n2, fr, xd);
    const float x2 = fin(p2->f32_0000);
    const float x3 = fin(p2->f32_0004);
    const float x4 = fin(p2->f32_0008);
    const float x5 = fin(p2->f32_000c);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x4, x2), vumul(x5, x3)), x6);
    at<float>(fr + 20) = vumul(vuadd(vumul(x4, x3), vumul(x2, x5)), x6);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(35, vumul(x3, x5));
    float x7{};
    GetTurnYAngleFromGlobalDir(fr, fr + 16, fr, x7);
    p1->f32_06bc = x7;
}

// charrootdyn_checkHangableEdgeWall (0x10dc3f8)
int32_t charrootdyn_checkHangableEdgeWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dc408u);
    const uint64_t w1 = at<uint64_t>(n2);
    if ((w1 & 0x7c000000ull) == 0x18000000ull)
        return 0;
    return (w1 & 0x3f800000000000ull) == 0x27800000000000ull ? 0 : 1;
}

// charrootdyn_detectCharClimbableWall (0x10dc450)
int32_t charrootdyn_detectCharClimbableWall(gptr<S4066> p1, gptr<S1105> p2, int32_t n1, int32_t n2, int32_t n3, gptr<S4070> p3, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p1->f32_0038 = x2;
    p1->f32_003c = x1;
    p1->i32_0020 = 0;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    tick(8);
    int32_t n4 = manager_sub_010D4C48(p1, p2, n1, n2, n3, p3, x3, x4, fr);
    if (n4 != 0)
        return n4;
    tick(8);
    const int32_t n5 = manager_sub_010D5130(p2, p3, fr);
    if (n5 == 0)
        return n4;
    tick(8);
    n4 = manager_sub_010D4C48(p1, n5, n1, n2, n3, p3, x3, x4, fr);
    return n4;
}

// charrootdyn_detectCharClimbableWallContinue (0x10dc538)
void charrootdyn_detectCharClimbableWallContinue(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, int32_t n4, gptr<S4070> p2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n5 = manager_sub_010D4C48(n1, p1, n2, n3, n4, p2, x1, x2, fr);
    if (n5 != 0)
        return;
    tick(8);
    const int32_t n6 = manager_sub_010D5130(p1, p2, fr);
    if (n6 == 0)
        return;
    tick(8);
    manager_sub_010D4C48(n1, n6, n2, n3, n4, p2, x1, x2, fr);
}

// charrootdyn_checkZplane (0x10dc608)
int32_t charrootdyn_checkZplane(int32_t n1, gptr<S4127> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9665> p2 = p1->p_013c;
    const gptr<S9663> p3 = p1->p_0134;
    const float x2 = vuadd(0.0f, 1.0f);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = fin(p2->f32_000c);
    const float x6 = vumul(fin(p2->f32_0004), x4);
    const float x7 = vumul(fin(p2->f32_0008), x2);
    const float x8 = vumul(fin(p2->f32_0000), x3);
    const float x9 = vuadd(x6, vumul(0.0f, 0.0f));
    const float x10 = vuadd(x7, vumul(0.0f, 0.0f));
    const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
    const float x12 = vuadd(x6, vumul(x9, x2));
    const float x13 = vuadd(x7, vumul(x10, x3));
    const float x14 = vuadd(x8, vumul(x11, x4));
    const float x15 = vumul(x9, x12);
    const float x16 = vumul(x10, x13);
    const float x17 = vumul(x11, x14);
    const float x18 = vumul(x10, x14);
    const float x19 = vumul(x11, x12);
    const float x20 = vumul(x9, x13);
    const float x21 = vusub(x18, vumul(x12, x5));
    const float x22 = vusub(x19, vumul(x13, x5));
    const float x23 = vusub(x20, vumul(x14, x5));
    const float x24 = vuadd(vumul(vuadd(x19, vumul(x13, x5)), x4), vumul(0.0f, 0.0f));
    const float x25 = vuadd(vumul(vuadd(x20, vumul(x14, x5)), x2), vumul(0.0f, 0.0f));
    const float x26 = vuadd(vumul(vuadd(x18, vumul(x12, x5)), x3), vumul(0.0f, 0.0f));
    const float x27 = vusub(x2, vuadd(vumul(x16, x4), vumul(x15, x2)));
    const float x28 = vusub(x3, vuadd(vumul(x17, x2), vumul(x16, x3)));
    const float x29 = vusub(x4, vuadd(vumul(x15, x3), vumul(x17, x4)));
    const float x30 = fin(p3->f32_0000);
    const float x31 = fin(p3->f32_0004);
    const float x32 = fin(p3->f32_0008);
    const float x33 = p1->f32_0e34;
    at<q128>(fr) = g::q_001e0fd0;
    at<float>(fr + 8) = x33;
    const float x34 = fin(at<float>(fr));
    const float x35 = fin(at<float>(fr + 4));
    const float x36 = fin(at<float>(fr + 8));
    const float x37 = fin(at<float>(fr + 12));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x27, x34), vumul(x24, x35)), vumul(x21, x36)), vumul(x30, x37));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x22, x34), vumul(x28, x35)), vumul(x25, x36)), vumul(x31, x37));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x26, x34), vumul(x23, x35)), vumul(x29, x36)), vumul(x32, x37));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x34), vumul(0.0f, x35)), vumul(0.0f, x36)), vumul(1.0f, x37));
    q128 q1 = g::q_001e0f90;
    at<q128>(fr + 112) = q1;
    at<float>(fr + 116) = x1;
    const float x38 = fin(at<float>(fr + 112));
    const float x39 = fin(at<float>(fr + 116));
    const float x40 = fin(at<float>(fr + 120));
    const float x41 = at<float>(fr + 124);
    const float x42 = fin(x41);
    const float x43 = vuadd(vuadd(vuadd(vumul(x22, x38), vumul(x28, x39)), vumul(x25, x40)), vumul(x31, x42));
    const float x44 = vuadd(vuadd(vuadd(vumul(x26, x38), vumul(x23, x39)), vumul(x29, x40)), vumul(x32, x42));
    const float x45 = vuadd(vuadd(vuadd(vumul(0.0f, x38), vumul(0.0f, x39)), vumul(0.0f, x40)), vumul(1.0f, x42));
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(x27, x38), vumul(x24, x39)), vumul(x21, x40)), vumul(x30, x42));
    at<float>(fr + 116) = x43;
    at<float>(fr + 120) = x44;
    at<float>(fr + 124) = x45;
    const float x46 = at<float>(fr + 36);
    const float x47 = at<float>(fr + 40);
    const float x48 = at<float>(fr + 44);
    const float x49 = at<float>(fr + 116);
    const float x50 = at<float>(fr + 120);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 112)));
    at<float>(fr + 36) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 40) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 44) = x48;
    const gptr<S9664> p4 = p1->p_0138;
    const float x51 = p4->f32_0004;
    const float x52 = p4->f32_0008;
    const float x53 = p4->f32_000c;
    const float x54 = at<float>(fr + 116);
    const float x55 = at<float>(fr + 120);
    at<float>(fr + 16) = vuadd(fin(p4->f32_0000), fin(at<float>(fr + 112)));
    at<float>(fr + 20) = vuadd(fin(x51), fin(x54));
    at<float>(fr + 24) = vuadd(fin(x52), fin(x55));
    at<float>(fr + 28) = x53;
    vu.hset(2, q1.hi);
    vu.set(35, x41);
    vu.set(41, x43);
    vu.set(42, x44);
    vu.set(43, x45);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::ClipCollisionFinder(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, fr, xd, nd, 0x10dc750u);
    return n2;
}

// charrootdyn_setHColFindStatus (0x10dc760)
int32_t charrootdyn_setHColFindStatus(gptr<S4129> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3952, fr, xd, nd, 0x10dc790u);
    const int32_t n2 = slot::LinkSecureParentInfoByGP((uint32_t)p1 + 3952, n1, fr, xd, nd, 0x10dc79cu);
    p1->f32_0fc0 = x1;
    return n2;
}

// charrootdyn_checkUnderWater (0x10dc8c8)
int32_t charrootdyn_checkUnderWater(gptr<S4133> p1, gptr<S1105> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const float x2 = fin(x1);
    q128 q1 = p2->q_0000;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + x2;
    vu.hset(2, q1.hi);
    tick(8);
    float x3{};
    int32_t n7 = CheckUnderVariableXZSurface(fr + 16, p2, fr, n1, n3, n4, n5, n6, fr, x3);
    uint64_t w1 = vu.hget(3);
    if (n7 == 0)
    {
        vu.hset(3, w1);
        r_f0 = x3;
        return n7;
    }
    q128 q2 = p2->q_0000;
    at<q128>(fr + 176) = q2;
    at<float>(fr + 180) = fin(at<float>(fr + 180)) + x2;
    vu.hset(2, q2.hi);
    uint32_t nd{};
    const int32_t n8 = slot::ClipCollisionFinderCallBack(fr + 96, p2, fr + 176, n2, g::a_010dc808, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x3, nd, 0x10dc94cu);
    w1 = vu.hget(3);
    const float x4 = at<float>(fr + 164);
    if (n8 != 0)
    {
        x3 = at<float>(fr + 84);
        if (fin(x3) < fin(x4))
        {
            n7 = 0;
            vu.hset(3, w1);
            r_f0 = x3;
            return n7;
        }
    }
    q128 q3 = at<q128>(fr + 80);
    p1->q_0000 = q3;
    w1 = q3.hi;
    n7 = 1;
    vu.hset(3, w1);
    r_f0 = x3;
    return n7;
}

// charrootdyn_addSlideElement (0x10dcb10)
int32_t charrootdyn_addSlideElement(gptr<S4139> p1, gptr<S4140> p2, gptr<S1105> p3, gptr<S1105> p4, gptr<S4070> p5, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 160;
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    p5->i8_10a1 = 0;
    float x6{};
    uint64_t w2{};
    if (p5->i32_0124 == 0)
    {
        x6 = 0.0f;
        w2 = q1.hi;
    }
    else
    {
        vu.hset(2, q1.hi);
        x6 = GetGeometryPointerSurfaceSlopeDegree((uint32_t)p5 + 192, fr);
        const int32_t n1 = GetGeometryPointerSurfacePlane((uint32_t)p5 + 192, fr);
        at<q128>(fr + 32) = q128{0, 0};
        at<q128>(fr + 16) = q128{0, 0};
        at<q128>(fr) = q128{0, 0};
        if (p5->i8_0c96 == 0)
            w2 = q1.hi;
        else
        {
            q128 q2 = g::q_001e0f90;
            at<q128>(fr + 32) = q2;
            at<float>(fr + 36) = -14.699999f;
            vu.hset(2, q2.hi);
            uint32_t nd{};
            float xd{};
            slot::GetPlaneFittingVector(fr + 16, n1, fr + 32, xd, nd, 0x10dcbd8u);
            w2 = vu.hget(2);
            const float x7 = at<float>(fr + 20);
            const float x8 = at<float>(fr + 24);
            const float x9 = at<float>(fr + 28);
            at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x5);
            at<float>(fr + 20) = vumul(fin(x7), x5);
            at<float>(fr + 24) = vumul(fin(x8), x5);
            at<float>(fr + 28) = x9;
            const float x10 = at<float>(fr + 4);
            const float x11 = at<float>(fr + 8);
            const float x12 = at<float>(fr + 12);
            const float x13 = at<float>(fr + 20);
            const float x14 = at<float>(fr + 24);
            at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 16)));
            at<float>(fr + 4) = vuadd(fin(x10), fin(x13));
            at<float>(fr + 8) = vuadd(fin(x11), fin(x14));
            at<float>(fr + 12) = x12;
            p5->i8_0c96 = 0;
            p5->i8_10a1 = 1;
        }
        const float x15 = p1->f32_0004;
        const float x16 = p1->f32_0008;
        const float x17 = p1->f32_000c;
        at<float>(fr + 48) = vumul(fin(p1->f32_0000), x5);
        at<float>(fr + 52) = vumul(fin(x15), x5);
        at<float>(fr + 56) = vumul(fin(x16), x5);
        at<float>(fr + 60) = x17;
        const float x18 = p4->f32_0004;
        const float x19 = p4->f32_0008;
        const float x20 = p4->f32_000c;
        const float x21 = at<float>(fr + 52);
        const float x22 = at<float>(fr + 56);
        p2->f32_0000 = vuadd(fin(p4->f32_0000), fin(at<float>(fr + 48)));
        p2->f32_0004 = vuadd(fin(x18), fin(x21));
        p2->f32_0008 = vuadd(fin(x19), fin(x22));
        p2->f32_000c = x20;
        const float x23 = p1->f32_0004;
        const float x24 = p1->f32_0008;
        const float x25 = p1->f32_000c;
        const uint32_t p6 = fr;
        const float x26 = at<float>(p6 + 4);
        const float x27 = at<float>(p6 + 8);
        p1->f32_0000 = vuadd(fin(p1->f32_0000), fin(at<float>(p6)));
        p1->f32_0004 = vuadd(fin(x23), fin(x26));
        p1->f32_0008 = vuadd(fin(x24), fin(x27));
        p1->f32_000c = x25;
    }
    if (9e+01f < fin(x6))
        x6 = 9e+01f;
    const float x28 = fin(x6) * 0.01111111f;
    vu.hset(2, w2);
    const float x29 = fin(iosFastPowf((fin(x2) - x4) * (x28 * x28) + x4, x5 * 3e+01f, fr));
    const float x30 = p1->f32_0004;
    const float x31 = p1->f32_0008;
    const float x32 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x29);
    p1->f32_0004 = vumul(fin(x30), x29);
    p1->f32_0008 = vumul(fin(x31), x29);
    p1->f32_000c = x32;
    const float x33 = fin(p1->f32_0000);
    const float x34 = fin(p1->f32_0004);
    const float x35 = fin(p1->f32_0008);
    const float x36 = p1->f32_000c;
    const float x37 = vumul(x34, x34);
    const float x38 = vumul(x35, x35);
    int32_t n2{};
    if (9.999999e-05f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x33, x33), x37), x38)) | 0))))
        n2 = 1;
    else
    {
        q128 q3 = g::q_001e0f90;
        p1->q_0000 = q3;
        w1 = q3.hi;
        n2 = 0;
    }
    vu.set(31, x36);
    vu.hset(2, (uint64_t)(uint32_t)asint(x38) | sx64(asint(x36)) << 32);
    vu.hset(3, w1);
    return n2;
}

// ResetCharacterObjGeoDynamics (0x10dcd18)
void ResetCharacterObjGeoDynamics(int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dcd28u);
    at<int32_t>(p1 + 2592) = 0;
    at<int8_t>(p1 + 4257) = 0;
    at<int8_t>(p1 + 3222) = 0;
    at<q128>(p1 + 2736) = q128{0, 0};
    at<int8_t>(p1 + 3221) = 0;
    at<q128>(p1 + 2512) = q128{0, 0};
    at<q128>(p1 + 48) = q128{0, 0};
    at<q128>(at<int32_t>(p1 + 412)) = at<q128>(p1 + 48);
    q128 q1 = at<q128>(p1 + 48);
    at<q128>(at<int32_t>(p1 + 412) + 16) = q1;
    at<int8_t>(at<int32_t>(p1 + 412) + 142) = at<uint8_t>(p1 + 292);
    q128 q2 = g::q_001e0f90;
    at<q128>(at<int32_t>(p1 + 412) + 48) = q2;
    at<int32_t>(at<int32_t>(p1 + 412) + 136) = 0;
    at<q128>(p1 + 2176) = q128{0, 0};
    at<q128>(p1 + 2160) = q128{0, 0};
    at<q128>(p1 + 2224) = q128{0, 0};
    at<q128>(p1 + 2272) = q128{0, 0};
    vu.hset(3, q1.hi);
    vu.hset(4, q2.hi);
}

// charrootdyn_getvelocity (0x10dcdc0)
int32_t charrootdyn_getvelocity(gptr<S4141> p1, gptr<S4142> p2, gptr<S4143> p3, float x1)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = vusub(fin(p2->f32_000c), fin(p3->f32_000c));
    p1->f32_0000 = vumul(vusub(fin(p2->f32_0000), fin(p3->f32_0000)), x2);
    p1->f32_0004 = vumul(vusub(fin(x3), fin(x5)), x2);
    p1->f32_0008 = vumul(vusub(fin(x4), fin(x6)), x2);
    p1->f32_000c = x7;
    p1->i32_000c = 0;
    vu.set(31, x7);
    return asint(x1);
}

// charrootdyn_addWindDynamicsToRoot (0x10dcdf8)
int32_t charrootdyn_addWindDynamicsToRoot(gptr<S4144> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x3 = fin(x2);
    if (p1->i8_0c95 == 0)
        at<q128>(fr) = q128{0, 0};
    else
    {
        const uint32_t p2 = p1->i32_019c;
        const float x4 = x3 * fin(x1) * fin(p1->p_01c0->f32_0038);
        const float x5 = at<float>(p2 + 100);
        const float x6 = at<float>(p2 + 104);
        const float x7 = at<float>(p2 + 108);
        at<float>(fr) = vumul(fin(at<float>(p2 + 96)), x4);
        at<float>(fr + 4) = vumul(fin(x5), x4);
        at<float>(fr + 8) = vumul(fin(x6), x4);
        at<float>(fr + 12) = x7;
        if (p1->i32_0124 != 0)
        {
            const int32_t n1 = GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr);
            uint32_t nd{};
            float xd{};
            slot::GetPlaneFittingVector(fr, n1, fr, xd, nd, 0x10dce68u);
        }
        p1->i8_0c95 = 0;
    }
    float x8 = x3 + x3;
    if (1.0f <= x8)
        x8 = 1.0f;
    const uint32_t p3 = fr;
    const float x9 = at<float>(p3 + 4);
    const float x10 = at<float>(p3 + 8);
    const uint32_t p4 = (uint32_t)p1 + 2512;
    const float x11 = at<float>(p4 + 4);
    const float x12 = at<float>(p4 + 8);
    const float x13 = vusub(1.0f, x8);
    const float x14 = vuadd(vumul(fin(at<float>(p3 + 12)), x8), vumul(fin(at<float>(p4 + 12)), x13));
    const uint32_t p5 = (uint32_t)p1 + 2512;
    at<float>(p5) = vuadd(vumul(fin(at<float>(p3)), x8), vumul(fin(at<float>(p4)), x13));
    at<float>(p5 + 4) = vuadd(vumul(fin(x9), x8), vumul(fin(x11), x13));
    at<float>(p5 + 8) = vuadd(vumul(fin(x10), x8), vumul(fin(x12), x13));
    at<float>(p5 + 12) = x14;
    const gptr<S9666> p6 = p1->p_0134;
    const float x15 = p6->f32_0004;
    const float x16 = p6->f32_0008;
    const float x17 = p6->f32_000c;
    const uint32_t p7 = (uint32_t)p1 + 2512;
    const float x18 = at<float>(p7 + 4);
    const float x19 = at<float>(p7 + 8);
    p6->f32_0000 = vuadd(fin(p6->f32_0000), fin(at<float>(p7)));
    p6->f32_0004 = vuadd(fin(x15), fin(x18));
    p6->f32_0008 = vuadd(fin(x16), fin(x19));
    p6->f32_000c = x17;
    const uint32_t p8 = (uint32_t)p1 + 2512;
    const float x20 = fin(at<float>(p8));
    const float x21 = fin(at<float>(p8 + 4));
    const float x22 = fin(at<float>(p8 + 8));
    const float x23 = at<float>(p8 + 12);
    const float x24 = vumul(x21, x21);
    const float x25 = vumul(x22, x22);
    const int32_t n2 = 9.999999e-05f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x20, x20), x24), x25)) | 0))) ? 1 : 0;
    vu.set(31, x23);
    vu.set(39, x14);
    vu.hset(2, (uint64_t)(uint32_t)asint(x25) | sx64(asint(x23)) << 32);
    return n2;
}

// charrootdyn_getPlaneYFittingVector (0x10dcf10)
int32_t charrootdyn_getPlaneYFittingVector(gptr<S4145> p1, int32_t n1, gptr<S4146> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr, n1, g::a_001e0fb0, g::a_001e0fc0, fr, xd, nd, 0x10dcf40u);
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(fr + 12));
    const float x9 = vumul(fin(at<float>(fr + 4)), x7);
    const float x10 = vumul(fin(at<float>(fr + 8)), x5);
    const float x11 = vumul(fin(at<float>(fr)), x6);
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
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    return fr;
}

// charrootdyn_getLocalOffsetFromParentGP (0x10dcfd0)
int32_t charrootdyn_getLocalOffsetFromParentGP(gptr<S1105> p1, gptr<S1518> p2, gptr<S1105> p3, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 192;
    const float x2 = fin(x1);
    uint32_t nd{};
    float x3{};
    slot::GetGeometryPointerPosition(fr + 64, n1, fr, x3, nd, 0x10dd004u);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = fin(p2->f32_000c);
    const float x8 = vumul(fin(p2->f32_0004), x6);
    const float x9 = vumul(fin(p2->f32_0008), x4);
    const float x10 = vumul(fin(p2->f32_0000), x5);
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
    const float x23 = vusub(0.0f, 1.0f);
    const float x24 = vumul(fin(at<float>(fr + 64)), x23);
    const float x25 = vumul(fin(at<float>(fr + 68)), x23);
    const float x26 = vumul(fin(at<float>(fr + 72)), x23);
    const float x27 = vusub(x2, x2);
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
    const float x28 = fin(asfloat((uint32_t)w3));
    const float x29 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x30 = fin(asfloat((uint32_t)w6));
    const float x31 = asfloat((uint32_t)(w6 >> 32));
    const float x32 = fin(x31);
    const float x33 = fin(asfloat((uint32_t)w4));
    const float x34 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x35 = fin(asfloat((uint32_t)w7));
    const float x36 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x37 = asfloat((uint32_t)w5);
    const float x38 = fin(x37);
    const float x39 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x40 = fin(asfloat((uint32_t)w8));
    const float x41 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x42 = vuadd(vuadd(vuadd(vumul(x32, x24), vumul(x36, x25)), vumul(x41, x26)), vumul(1.0f, x27));
    const float x43 = fin(p3->f32_0000);
    const float x44 = fin(p3->f32_0004);
    const float x45 = fin(p3->f32_0008);
    const float x46 = p3->f32_000c;
    const float x47 = fin(x46);
    const float x48 = vuadd(vuadd(vuadd(vumul(x29, x43), vumul(x34, x44)), vumul(x39, x45)), vumul(vuadd(vuadd(vuadd(vumul(x29, x24), vumul(x34, x25)), vumul(x39, x26)), vumul(0.0f, x27)), x47));
    const float x49 = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x35, x44)), vumul(x40, x45)), vumul(vuadd(vuadd(vuadd(vumul(x30, x24), vumul(x35, x25)), vumul(x40, x26)), vumul(0.0f, x27)), x47));
    const float x50 = vuadd(vuadd(vuadd(vumul(x32, x43), vumul(x36, x44)), vumul(x41, x45)), vumul(vuadd(vusub(x42, x42), 1.0f), x47));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x28, x43), vumul(x33, x44)), vumul(x38, x45)), vumul(vuadd(vuadd(vuadd(vumul(x28, x24), vumul(x33, x25)), vumul(x38, x26)), vumul(0.0f, x27)), x47));
    p1->f32_0004 = x48;
    p1->f32_0008 = x49;
    p1->f32_000c = x50;
    vu.set(35, x46);
    vu.set(41, x48);
    vu.set(42, x49);
    vu.set(43, x50);
    vu.set(99, x31);
    vu.set(104, x37);
    vu.set(115, x27);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x3;
    return fr + 80;
}

// charrootdyn_getCompleteFittingYQFromYDir (0x10dd140)
float charrootdyn_getCompleteFittingYQFromYDir(gptr<S1518> p1, int32_t n1, gptr<S1518> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x5);
    at<float>(fr + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x5), 1.0f);
    at<float>(fr + 8) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), vumul(x1, x4)), x5);
    at<float>(fr + 12) = vusub(1.0f, 1.0f);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p2->f32_000c);
    const float x10 = vumul(x6, x9);
    const float x11 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x8, x6), vumul(x9, x7)), x11);
    at<float>(fr + 20) = vumul(vuadd(vumul(x8, x7), x10), x11);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x6, x6)), vumul(x7, x7)), x11), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    vu.set(31, x10);
    uint32_t nd{};
    float x12{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, n1, fr, fr + 16, fr, x12, nd, 0x10dd1e4u);
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = fin(at<float>(fr + 44));
    const float x17 = fin(p2->f32_0000);
    const float x18 = fin(p2->f32_0004);
    const float x19 = fin(p2->f32_0008);
    const float x20 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
    p1->f32_0004 = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
    p1->f32_0008 = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
    p1->f32_000c = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
    const float x21 = fin(p1->f32_0000);
    const float x22 = fin(p1->f32_0004);
    const float x23 = fin(p1->f32_0008);
    const float x24 = fin(p1->f32_000c);
    const float x25 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x21, x21), vumul(x22, x22)), vumul(x23, x23)), vumul(x24, x24)));
    p1->f32_0000 = vumul(x21, x25);
    p1->f32_0004 = vumul(x22, x25);
    p1->f32_0008 = vumul(x23, x25);
    p1->f32_000c = vumul(x24, x25);
    return x12;
}

// charrootdyn_findLocalYGeometryPoint (0x10dd258)
int32_t charrootdyn_findLocalYGeometryPoint(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = 0;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 4) = -x1;
    at<int32_t>(fr + 8) = 0;
    const float x2 = fin(at<float>(fr));
    const float x3 = fin(at<float>(fr + 4));
    const float x4 = fin(at<float>(fr + 8));
    const float x5 = at<float>(fr + 12);
    const float x6 = fin(x5);
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p1->f32_000c);
    const float x13 = vumul(fin(p1->f32_0004), x11);
    const float x14 = vumul(fin(p1->f32_0008), x9);
    const float x15 = vumul(fin(p1->f32_0000), x10);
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
    const float x28 = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x2), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x3)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x4)), vumul(fin(x7), x6));
    const float x29 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x2), vumul(vusub(x27, vumul(x21, x12)), x3)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x4)), vumul(fin(x8), x6));
    const float x30 = vuadd(vuadd(vuadd(vumul(0.0f, x2), vumul(0.0f, x3)), vumul(0.0f, x4)), vumul(1.0f, x6));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x2), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x3)), vumul(vusub(x25, vumul(x19, x12)), x4)), vumul(fin(p2->f32_0000), x6));
    at<float>(fr + 4) = x28;
    at<float>(fr + 8) = x29;
    at<float>(fr + 12) = x30;
    vu.set(35, x5);
    vu.set(41, x28);
    vu.set(42, x29);
    vu.set(43, x30);
    vu.set(73, x7);
    vu.set(74, x8);
    vu.set(75, 1.0f);
    uint32_t nd{};
    float x31{};
    const int32_t n3 = slot::ClipCollisionFinder(n1, p2, fr, n2, fr, x31, nd, 0x10dd30cu);
    r_f0 = x31;
    return n3;
}

// charrootdyn_findGlobalYGeometryPoint (0x10dd318)
int32_t charrootdyn_findGlobalYGeometryPoint(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p1->q_0000;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::ClipCollisionFinder(n1, p1, fr, n2, fr, x2, nd, 0x10dd340u);
    r_f0 = x2;
    return n3;
}

// charrootdyn_checkIYplane4D (0x10dd350)
int32_t charrootdyn_checkIYplane4D(int32_t n1, gptr<S4152> p1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9669> p2 = p1->p_0138;
    const gptr<S9668> p3 = p1->p_0134;
    const gptr<S9670> p4 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p4->f32_000c);
    const float x13 = vumul(fin(p4->f32_0004), x11);
    const float x14 = vumul(fin(p4->f32_0008), x9);
    const float x15 = vumul(fin(p4->f32_0000), x10);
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
    at<float>(fr + 64) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 108) = 0.0f;
    const float x28 = p3->f32_0004;
    const float x29 = p3->f32_0008;
    at<float>(fr + 112) = p3->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x30), vumul(fin(at<float>(fr + 80)), x31)), vumul(fin(at<float>(fr + 96)), x32)), vumul(fin(at<float>(fr + 112)), x33));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 24) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = at<float>(fr + 12);
    const float x56 = fin(x55);
    const float x57 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 68)), x52), vumul(fin(at<float>(fr + 84)), x53)), vumul(fin(at<float>(fr + 100)), x54)), vumul(fin(at<float>(fr + 116)), x56));
    const float x58 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 72)), x52), vumul(fin(at<float>(fr + 88)), x53)), vumul(fin(at<float>(fr + 104)), x54)), vumul(fin(at<float>(fr + 120)), x56));
    const float x59 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 76)), x52), vumul(fin(at<float>(fr + 92)), x53)), vumul(fin(at<float>(fr + 108)), x54)), vumul(fin(at<float>(fr + 124)), x56));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x52), vumul(fin(at<float>(fr + 80)), x53)), vumul(fin(at<float>(fr + 96)), x54)), vumul(fin(at<float>(fr + 112)), x56));
    at<float>(fr + 36) = x57;
    at<float>(fr + 40) = x58;
    at<float>(fr + 44) = x59;
    const float x60 = at<float>(fr + 36);
    const float x61 = at<float>(fr + 40);
    const float x62 = at<float>(fr + 44);
    const float x63 = at<float>(fr + 52);
    const float x64 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x60), fin(x63));
    at<float>(fr + 40) = vuadd(fin(x61), fin(x64));
    at<float>(fr + 44) = x62;
    vu.hset(2, q1.hi);
    vu.set(35, x55);
    vu.set(41, x57);
    vu.set(42, x58);
    vu.set(43, x59);
    float x65{};
    uint32_t nd{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x65, nd, 0x10dd4a4u);
    r_f0 = x65;
    return n4;
}

// charrootdyn_checkIYplane3D (0x10dd4b0)
int32_t charrootdyn_checkIYplane3D(int32_t n1, gptr<S4153> p1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9671> p2 = p1->p_0134;
    const gptr<S9672> p3 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p3->f32_000c);
    const float x13 = vumul(fin(p3->f32_0004), x11);
    const float x14 = vumul(fin(p3->f32_0008), x9);
    const float x15 = vumul(fin(p3->f32_0000), x10);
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
    at<float>(fr + 64) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 108) = 0.0f;
    const float x28 = p2->f32_0004;
    const float x29 = p2->f32_0008;
    at<float>(fr + 112) = p2->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x30), vumul(fin(at<float>(fr + 80)), x31)), vumul(fin(at<float>(fr + 96)), x32)), vumul(fin(at<float>(fr + 112)), x33));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 24) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = fin(at<float>(fr + 12));
    const float x56 = at<float>(fr + 68);
    const float x57 = at<float>(fr + 72);
    const float x58 = at<float>(fr + 76);
    const float x59 = at<float>(fr + 84);
    const float x60 = at<float>(fr + 88);
    const float x61 = at<float>(fr + 92);
    const float x62 = at<float>(fr + 100);
    const float x63 = at<float>(fr + 104);
    const float x64 = at<float>(fr + 108);
    const float x65 = at<float>(fr + 116);
    const float x66 = at<float>(fr + 120);
    const float x67 = at<float>(fr + 124);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x52), vumul(fin(at<float>(fr + 80)), x53)), vumul(fin(at<float>(fr + 96)), x54)), vumul(fin(at<float>(fr + 112)), x55));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    const float x68 = at<float>(fr + 36);
    const float x69 = at<float>(fr + 40);
    const float x70 = at<float>(fr + 44);
    const float x71 = at<float>(fr + 52);
    const float x72 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x68), fin(x71));
    at<float>(fr + 40) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 44) = x70;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x73{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x73, nd, 0x10dd600u);
    r_f0 = x73;
    return n4;
}

// charrootdyn_checkIYPlane3DWithPos (0x10dd610)
int32_t charrootdyn_checkIYPlane3DWithPos(int32_t n1, gptr<S4154> p1, gptr<S4155> p2, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const gptr<S9673> p3 = p1->p_013c;
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = fin(p3->f32_000c);
    const float x13 = vumul(fin(p3->f32_0004), x11);
    const float x14 = vumul(fin(p3->f32_0008), x9);
    const float x15 = vumul(fin(p3->f32_0000), x10);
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
    at<float>(fr + 64) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
    at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
    at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 84) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
    at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
    at<float>(fr + 92) = 0.0f;
    at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
    at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
    at<float>(fr + 104) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
    at<float>(fr + 108) = 0.0f;
    const float x28 = p2->f32_0004;
    const float x29 = p2->f32_0008;
    at<float>(fr + 112) = p2->f32_0000;
    at<float>(fr + 116) = x28;
    at<float>(fr + 120) = x29;
    at<float>(fr + 124) = 1.0f;
    g::f32_0118ca30 = x2;
    g::f32_0118ca38 = x1;
    const float x30 = fin(g::f32_0118ca30);
    const float x31 = fin(g::f32_0118ca34);
    const float x32 = fin(g::f32_0118ca38);
    const float x33 = fin(g::f32_0118ca3c);
    const float x34 = at<float>(fr + 68);
    const float x35 = at<float>(fr + 72);
    const float x36 = at<float>(fr + 76);
    const float x37 = at<float>(fr + 84);
    const float x38 = at<float>(fr + 88);
    const float x39 = at<float>(fr + 92);
    const float x40 = at<float>(fr + 100);
    const float x41 = at<float>(fr + 104);
    const float x42 = at<float>(fr + 108);
    const float x43 = at<float>(fr + 116);
    const float x44 = at<float>(fr + 120);
    const float x45 = at<float>(fr + 124);
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x30), vumul(fin(at<float>(fr + 80)), x31)), vumul(fin(at<float>(fr + 96)), x32)), vumul(fin(at<float>(fr + 112)), x33));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x34), x30), vumul(fin(x37), x31)), vumul(fin(x40), x32)), vumul(fin(x43), x33));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x35), x30), vumul(fin(x38), x31)), vumul(fin(x41), x32)), vumul(fin(x44), x33));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x36), x30), vumul(fin(x39), x31)), vumul(fin(x42), x32)), vumul(fin(x45), x33));
    const float x46 = p2->f32_0004;
    const float x47 = p2->f32_0008;
    const float x48 = p2->f32_000c;
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x46), fin(x49));
    at<float>(fr + 24) = vuadd(fin(x47), fin(x50));
    at<float>(fr + 28) = x48;
    const float x51 = p1->f32_0e34;
    q128 q1 = g::q_001e0fd0;
    at<q128>(fr) = q1;
    at<float>(fr + 4) = -x51;
    const float x52 = fin(at<float>(fr));
    const float x53 = fin(at<float>(fr + 4));
    const float x54 = fin(at<float>(fr + 8));
    const float x55 = fin(at<float>(fr + 12));
    const float x56 = at<float>(fr + 68);
    const float x57 = at<float>(fr + 72);
    const float x58 = at<float>(fr + 76);
    const float x59 = at<float>(fr + 84);
    const float x60 = at<float>(fr + 88);
    const float x61 = at<float>(fr + 92);
    const float x62 = at<float>(fr + 100);
    const float x63 = at<float>(fr + 104);
    const float x64 = at<float>(fr + 108);
    const float x65 = at<float>(fr + 116);
    const float x66 = at<float>(fr + 120);
    const float x67 = at<float>(fr + 124);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x52), vumul(fin(at<float>(fr + 80)), x53)), vumul(fin(at<float>(fr + 96)), x54)), vumul(fin(at<float>(fr + 112)), x55));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    const float x68 = at<float>(fr + 36);
    const float x69 = at<float>(fr + 40);
    const float x70 = at<float>(fr + 44);
    const float x71 = at<float>(fr + 52);
    const float x72 = at<float>(fr + 56);
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    at<float>(fr + 36) = vuadd(fin(x68), fin(x71));
    at<float>(fr + 40) = vuadd(fin(x69), fin(x72));
    at<float>(fr + 44) = x70;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float x73{};
    const int32_t n4 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 32, (uint32_t)p1 + 3616, g::a_010df8f0, 0, n2, n3, x1, x2, x3, x4, x5, x6, x7, x8, fr, x73, nd, 0x10dd75cu);
    r_f0 = x73;
    return n4;
}

// charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit (0x10dd768)
float charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(gptr<S1518> p1, int32_t n1, int32_t n2, gptr<S1518> p2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr + 16, n1, fr, xd, nd, 0x10dd7b0u);
    tick(8);
    const int32_t n4 = GetGeometryPointerSurfacePlane(n1, fr);
    slot::getAverageNormal(fr, fr + 32, p2, fr + 16, n2, n3, n4, x1, x1, x2, fr, xd, nd, 0x10dd7e4u);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = vuadd(1.0f, 1.0f);
    at<float>(fr + 96) = vumul(vuadd(vumul(x4, x3), vumul(x6, x5)), x7);
    at<float>(fr + 100) = vuadd(vumul(vusub(vusub(0.0f, vumul(x3, x3)), vumul(x5, x5)), x7), 1.0f);
    at<float>(fr + 104) = vumul(vusub(vuadd(0.0f, vumul(x5, x4)), vumul(x3, x6)), x7);
    at<float>(fr + 108) = vusub(1.0f, 1.0f);
    const float x8 = fin(p2->f32_0000);
    const float x9 = fin(p2->f32_0004);
    const float x10 = fin(p2->f32_0008);
    const float x11 = fin(p2->f32_000c);
    const float x12 = vumul(x8, x11);
    const float x13 = vuadd(1.0f, 1.0f);
    at<float>(fr + 112) = vumul(vusub(vumul(x10, x8), vumul(x11, x9)), x13);
    at<float>(fr + 116) = vumul(vuadd(vumul(x10, x9), x12), x13);
    at<float>(fr + 120) = vuadd(vumul(vusub(vusub(0.0f, vumul(x8, x8)), vumul(x9, x9)), x13), 1.0f);
    at<float>(fr + 124) = vusub(1.0f, 1.0f);
    vu.set(31, x12);
    float x14{};
    slot::GetDifferencialQuaternionWithNoRegularize(fr + 128, fr, fr + 96, fr + 112, fr, x14, nd, 0x10dd870u);
    const float x15 = fin(at<float>(fr + 128));
    const float x16 = fin(at<float>(fr + 132));
    const float x17 = fin(at<float>(fr + 136));
    const float x18 = fin(at<float>(fr + 140));
    const float x19 = fin(p2->f32_0000);
    const float x20 = fin(p2->f32_0004);
    const float x21 = fin(p2->f32_0008);
    const float x22 = fin(p2->f32_000c);
    p1->f32_0000 = vuadd(vuadd(vumul(x19, x18), vumul(x15, x22)), vusub(vumul(x20, x17), vumul(x16, x21)));
    p1->f32_0004 = vuadd(vuadd(vumul(x20, x18), vumul(x16, x22)), vusub(vumul(x21, x15), vumul(x17, x19)));
    p1->f32_0008 = vuadd(vuadd(vumul(x21, x18), vumul(x17, x22)), vusub(vumul(x19, x16), vumul(x15, x20)));
    p1->f32_000c = vusub(vumul(x18, x22), vuadd(vuadd(vumul(x15, x19), vumul(x16, x20)), vumul(x17, x21)));
    const float x23 = fin(p1->f32_0000);
    const float x24 = fin(p1->f32_0004);
    const float x25 = fin(p1->f32_0008);
    const float x26 = fin(p1->f32_000c);
    const float x27 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x23, x23), vumul(x24, x24)), vumul(x25, x25)), vumul(x26, x26)));
    p1->f32_0000 = vumul(x23, x27);
    p1->f32_0004 = vumul(x24, x27);
    p1->f32_0008 = vumul(x25, x27);
    p1->f32_000c = vumul(x26, x27);
    return x14;
}

// charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit (0x10dd8f8)
void charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(gptr<S1105> p1, gptr<S4156> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x10dd954u);
    tick(8);
    const int32_t n5 = GetGeometryPointerSurfacePlane(n1, fr);
    slot::getAverageNormal(p1, fr + 16, n3, fr, n2, n4, n5, x1, x1, x2, fr, xd, nd, 0x10dd988u);
    uint64_t w1 = vu.hget(3);
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr + 80) = q1;
    int32_t n6 = fr + 32;
    int32_t n7 = 2;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = fr + 80;
        const float x3 = at<float>(p3 + 4);
        const float x4 = at<float>(p3 + 8);
        const float x5 = at<float>(p3 + 12);
        const float x6 = at<float>(n6 + 4);
        const float x7 = at<float>(n6 + 8);
        const uint32_t p4 = fr + 80;
        at<float>(p4) = vuadd(fin(at<float>(p3)), fin(at<float>(n6)));
        at<float>(p4 + 4) = vuadd(fin(x3), fin(x6));
        at<float>(p4 + 8) = vuadd(fin(x4), fin(x7));
        at<float>(p4 + 12) = x5;
        if (n7 - 1 < 0)
            break;
        n6 += 16;
        n7 -= 1;
    }
    const uint32_t p5 = fr + 80;
    const float x8 = at<float>(p5 + 4);
    const float x9 = at<float>(p5 + 8);
    const float x10 = at<float>(p5 + 12);
    const uint32_t p6 = fr + 80;
    at<float>(p6) = vumul(fin(at<float>(p5)), 0.25f);
    at<float>(p6 + 4) = vumul(fin(x8), 0.25f);
    at<float>(p6 + 8) = vumul(fin(x9), 0.25f);
    at<float>(p6 + 12) = x10;
    vu.hset(2, q1.hi);
    tick(8);
    CompletePlaneD(p1, fr + 80);
    tick(8);
    const float x11 = GetPointDistanceFromPlane(p1, fr);
    uint64_t w2 = vu.hget(2);
    if (0.0f >= fin(x11))
    {
        int32_t n8 = 1;
        int32_t n9 = 0;
        while (n8 != 0)
        {
            tick(32);
            const int32_t n10 = fr + 16 + (n9 << 4);
            vu.hset(2, w2);
            vu.hset(3, w1);
            tick(8);
            const float x12 = GetPointDistanceFromPlane(p1, n10);
            w2 = vu.hget(2);
            if (0.0f < fin(x12))
            {
                tick(8);
                CompletePlaneD(p1, n10);
            }
            n8 = (int32_t)(n9 + 1 < 4);
            n9 += 1;
        }
        vu.hset(2, w2);
        vu.hset(3, w1);
        tick(8);
        GetPlaneFittingDiffVector(p2, p1, fr);
        vu.hset(3, w1);
        return;
    }
    q128 q2 = g::q_001e0f90;
    p2->q_0000 = q2;
    w1 = q2.hi;
    vu.hset(3, w1);
}

// charrootdyn_getGPRelativePositionWithQ (0x10ddaa8)
float charrootdyn_getGPRelativePositionWithQ(gptr<S4157> p1, int32_t n1, gptr<S4158> p2, gptr<S4159> p3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(p2->f32_000c);
    const float x9 = vumul(fin(p2->f32_0004), x7);
    const float x10 = vumul(fin(p2->f32_0008), x5);
    const float x11 = vumul(fin(p2->f32_0000), x6);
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
    uint32_t nd{};
    float x24{};
    slot::GetGeometryPointerPosition(p1, n1, fr, x24, nd, 0x10ddb3cu);
    const float x25 = p1->f32_0004;
    const float x26 = p1->f32_0008;
    const float x27 = p1->f32_000c;
    p1->f32_0000 = vuadd(fin(p1->f32_0000), vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4)));
    p1->f32_0004 = vuadd(fin(x25), vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4)));
    p1->f32_0008 = vuadd(fin(x26), vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4)));
    p1->f32_000c = x27;
    return x24;
}

// charrootdyn_getLocalYGlobalXZOffsetFromParentGP (0x10ddb60)
float charrootdyn_getLocalYGlobalXZOffsetFromParentGP(gptr<S4160> p1, gptr<S4161> p2, gptr<S1518> p3, gptr<S1105> p4, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x2 = fin(x1);
    q128 q1 = p4->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr + 16, n1, fr, xd, nd, 0x10ddb9cu);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(p3->f32_000c);
    const float x7 = vumul(fin(p3->f32_0004), x5);
    const float x8 = vumul(fin(p3->f32_0008), x3);
    const float x9 = vumul(fin(p3->f32_0000), x4);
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
    at<float>(fr + 32) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 36) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 56) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 76) = 0.0f;
    const float x22 = fin(at<float>(fr + 16));
    const float x23 = fin(at<float>(fr + 20));
    const float x24 = fin(at<float>(fr + 24));
    const float x25 = vusub(0.0f, 1.0f);
    const float x26 = vumul(x22, x25);
    const float x27 = vumul(x23, x25);
    const float x28 = vumul(x24, x25);
    const float x29 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 32);
    q128 q3 = at<q128>(fr + 48);
    q128 q4 = at<q128>(fr + 64);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x30 = fin(asfloat((uint32_t)w3));
    const float x31 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x32 = fin(asfloat((uint32_t)w6));
    const float x33 = fin(asfloat((uint32_t)(w6 >> 32)));
    const float x34 = fin(asfloat((uint32_t)w4));
    const float x35 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x36 = fin(asfloat((uint32_t)w7));
    const float x37 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x38 = fin(asfloat((uint32_t)w5));
    const float x39 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x40 = fin(asfloat((uint32_t)w8));
    const float x41 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x42 = vuadd(vuadd(vuadd(vumul(x33, x26), vumul(x37, x27)), vumul(x41, x28)), vumul(1.0f, x29));
    const float x43 = fin(at<float>(fr));
    const float x44 = fin(at<float>(fr + 4));
    const float x45 = fin(at<float>(fr + 8));
    const float x46 = fin(at<float>(fr + 12));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x30, x43), vumul(x34, x44)), vumul(x38, x45)), vumul(vuadd(vuadd(vuadd(vumul(x30, x26), vumul(x34, x27)), vumul(x38, x28)), vumul(0.0f, x29)), x46));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x31, x43), vumul(x35, x44)), vumul(x39, x45)), vumul(vuadd(vuadd(vuadd(vumul(x31, x26), vumul(x35, x27)), vumul(x39, x28)), vumul(0.0f, x29)), x46));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x32, x43), vumul(x36, x44)), vumul(x40, x45)), vumul(vuadd(vuadd(vuadd(vumul(x32, x26), vumul(x36, x27)), vumul(x40, x28)), vumul(0.0f, x29)), x46));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(x33, x43), vumul(x37, x44)), vumul(x41, x45)), vumul(vuadd(vusub(x42, x42), 1.0f), x46));
    q128 q5 = p1->q_0000;
    at<q128>(fr) = q5;
    p1->f32_0000 = 0.0f;
    p1->f32_000c = 0.0f;
    p1->f32_0008 = 0.0f;
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 4) = 0.0f;
    const float x47 = fin(at<float>(fr));
    const float x48 = fin(at<float>(fr + 4));
    const float x49 = fin(at<float>(fr + 8));
    const float x50 = fin(at<float>(fr + 12));
    const float x51 = at<float>(fr + 36);
    const float x52 = at<float>(fr + 40);
    const float x53 = at<float>(fr + 44);
    const float x54 = at<float>(fr + 52);
    const float x55 = at<float>(fr + 56);
    const float x56 = at<float>(fr + 60);
    const float x57 = at<float>(fr + 68);
    const float x58 = at<float>(fr + 72);
    const float x59 = at<float>(fr + 76);
    p2->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x47), vumul(fin(at<float>(fr + 48)), x48)), vumul(fin(at<float>(fr + 64)), x49)), vumul(x22, x50));
    p2->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x51), x47), vumul(fin(x54), x48)), vumul(fin(x57), x49)), vumul(x23, x50));
    p2->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x52), x47), vumul(fin(x55), x48)), vumul(fin(x58), x49)), vumul(x24, x50));
    p2->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x53), x47), vumul(fin(x56), x48)), vumul(fin(x59), x49)), vumul(1.0f, x50));
    p2->f32_0004 = 0.0f;
    vu.set(115, x29);
    vu.hset(2, q5.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    return 0.0f;
}

// SetCharacterClassWindDynamics (0x10ddd28)
void SetCharacterClassWindDynamics(gptr<S4162> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    slot::GetLayoutClassWindGeometry(p1, n1, fr, xd, nd, 0x10ddd40u);
    const uint32_t p2 = p1->i32_013c;
    const float x1 = fin(at<float>(p2));
    const float x2 = fin(at<float>(p2 + 4));
    const float x3 = fin(at<float>(p2 + 8));
    const float x4 = fin(at<float>(p2 + 12));
    const float x5 = vusub(1.0f, 1.0f);
    const float x6 = vuadd(1.0f, 1.0f);
    at<float>(fr) = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x6);
    at<float>(fr + 4) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x6), 1.0f);
    at<float>(fr + 8) = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), vumul(x1, x4)), x6);
    at<float>(fr + 12) = x5;
    const int32_t n2 = p1->p_019c;
    vu.set(27, x5);
    slot::GetPlaneFittingVector(fr + 16, fr, n2 + 96, xd, nd, 0x10ddd94u);
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const int32_t n3 = p1->p_019c;
    p1->f32_0514 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    slot::GetPlaneFittingVector(fr + 32, fr, n3 + 112, xd, nd, 0x10dddd4u);
    const float x10 = fin(at<float>(fr + 32));
    const float x11 = fin(at<float>(fr + 36));
    const float x12 = fin(at<float>(fr + 40));
    const float x13 = at<float>(fr + 44);
    const float x14 = vumul(x11, x11);
    const float x15 = vumul(x12, x12);
    p1->f32_0518 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x14), x15)) | 0));
    vu.set(31, x13);
    vu.hset(2, (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32);
}

// charrootdyn_setVColFindFlag (0x10dde20)
float charrootdyn_setVColFindFlag(gptr<S4171> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dde5cu);
    }
    const int32_t n1 = slot::GetGeometryPointerObject(p2, xd, nd, 0x10dde64u);
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10dde6cu);
    slot::AddTwoWayLinkNext(n2 + 280, (uint32_t)p1 + 3888, xd, nd, 0x10dde78u);
    slot::CopyGeometryPointer((uint32_t)p1 + 3824, p2, xd, nd, 0x10dde84u);
    p1->i32_0f3c = 1;
    slot::GetGeometryPointerSurfaceAttribute(fr, p2, fr, xd, nd, 0x10dde98u);
    p1->u64_0f40 = at<uint64_t>(fr);
    const float x2 = GetGeometryPointerSurfaceSlopeDegree(p2, fr);
    p1->f32_0f48 = x1;
    p1->f32_0f4c = x2;
    return x2;
}

// charrootdyn_resetHColFindFlag (0x10dded8)
void charrootdyn_resetHColFindFlag(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 3952, sp, xd, nd, 0x0u);
}

// charrootdyn_resetVColFindFlag (0x10ddef0)
void charrootdyn_resetVColFindFlag(gptr<S4172> p1)
{
    if (p1->i32_0f3c == 0)
        return;
    p1->i32_0f3c = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x0u);
}

// charrootdyn_resetVColEdgeFindFlag (0x10ddf28)
void charrootdyn_resetVColEdgeFindFlag(gptr<S4173> p1)
{
    if (p1->i32_0e70 == 0)
        return;
    p1->i32_0e70 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x0u);
}

// charrootdyn_resetChainFindStatus (0x10ddf60)
void charrootdyn_resetChainFindStatus(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::UnlinkSecureParentInfo(n1 + 3488, sp, xd, nd, 0x0u);
}

// charrootdyn_resetkeepcolhitstatus (0x10ddf78)
void charrootdyn_resetkeepcolhitstatus(gptr<S4174> p1)
{
    if (p1->i32_0ff0 == 0)
    {
        p1->i32_0ff4 = 0;
        return;
    }
    p1->i32_0ff0 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10ddf9cu);
    p1->i32_0ff4 = 0;
}

// charrootdyn_restoreposition (0x10ddfb0)
int32_t charrootdyn_restoreposition(gptr<S4175> p1, int32_t n1, int32_t n2, gptr<S4176> p2, gptr<S4177> p3, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x10ddff0u);
    if (n3 == 0)
        slot::UnlinkSecureParentInfo(p4 + 4128, fr, xd, nd, 0x10de008u);
    int32_t n4 = at<int32_t>(p4 + 4204);
    if (n4 == 0)
        return n4;
    n4 = (uint32_t)at<int32_t>(at<int32_t>(p4 + 448) + 104) >> 25 & 1;
    if (n4 == 0 || n3 == 0)
        return n4;
    const float x1 = p3->f32_0004;
    const float x2 = p3->f32_0008;
    const float x3 = p3->f32_000c;
    at<float>(fr + 48) = vumul(fin(p3->f32_0000), -1.0f);
    at<float>(fr + 52) = vumul(fin(x1), -1.0f);
    at<float>(fr + 56) = vumul(fin(x2), -1.0f);
    at<float>(fr + 60) = x3;
    const float x4 = fin(at<float>(fr + 48));
    const float x5 = fin(at<float>(fr + 52));
    const float x6 = fin(at<float>(fr + 56));
    const float x7 = at<float>(fr + 60);
    const float x8 = fin(x7);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = fin(at<float>(n2 + 12));
    const float x15 = vumul(fin(at<float>(n2 + 4)), x13);
    const float x16 = vumul(fin(at<float>(n2 + 8)), x11);
    const float x17 = vumul(fin(at<float>(n2)), x12);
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
    const float x30 = vuadd(vuadd(vuadd(vumul(vusub(x28, vumul(x22, x14)), x4), vumul(vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12))), x5)), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f)), x6)), vumul(fin(x9), x8));
    const float x31 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f)), x4), vumul(vusub(x29, vumul(x23, x14)), x5)), vumul(vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13))), x6)), vumul(fin(x10), x8));
    const float x32 = vuadd(vuadd(vuadd(vumul(0.0f, x4), vumul(0.0f, x5)), vumul(0.0f, x6)), vumul(1.0f, x8));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11))), x4), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f)), x5)), vumul(vusub(x27, vumul(x21, x14)), x6)), vumul(fin(p2->f32_0000), x8));
    at<float>(fr + 20) = x30;
    at<float>(fr + 24) = x31;
    at<float>(fr + 28) = x32;
    vu.set(35, x7);
    vu.set(41, x30);
    vu.set(42, x31);
    vu.set(43, x32);
    vu.set(73, x9);
    vu.set(74, x10);
    vu.set(75, 1.0f);
    slot::GetGeometryPointerPosition(fr + 32, p4 + 4128, fr, xd, nd, 0x10de0e4u);
    const float x33 = at<float>(fr + 36);
    const float x34 = at<float>(fr + 40);
    const float x35 = at<float>(fr + 44);
    const float x36 = at<float>(fr + 20);
    const float x37 = at<float>(fr + 24);
    const uint32_t p5 = fr;
    at<float>(p5) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 16)));
    at<float>(p5 + 4) = vusub(fin(x33), fin(x36));
    at<float>(p5 + 8) = vusub(fin(x34), fin(x37));
    at<float>(p5 + 12) = x35;
    const float x38 = p2->f32_0004;
    const float x39 = p2->f32_0008;
    const float x40 = p2->f32_000c;
    const uint32_t p6 = fr;
    const float x41 = at<float>(p6 + 4);
    const float x42 = at<float>(p6 + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p6)));
    p1->f32_0004 = vuadd(fin(x38), fin(x41));
    p1->f32_0008 = vuadd(fin(x39), fin(x42));
    p1->f32_000c = x40;
    return fr + 16;
}

// charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle (0x10de130)
int32_t charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(gptr<S4178> p1, gptr<S4179> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float xd{};
    GetPlaneZTopYPlaneCoordQuaternion(fr, p2, fr, xd);
    const float x1 = fin(p1->f32_0000);
    const float x2 = fin(p1->f32_0004);
    const float x3 = fin(p1->f32_0008);
    const float x4 = fin(p1->f32_000c);
    const float x5 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x5);
    at<float>(fr + 20) = vumul(vuadd(vumul(x3, x2), vumul(x1, x4)), x5);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x2, x2)), x5), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    float x6{};
    const int32_t n1 = GetTurnYAngleFromGlobalDir(fr, fr + 16, fr, x6);
    r_f0 = x6;
    return n1;
}

// charrootdyn_getCollisionAttribute (0x10de258)
uint64_t charrootdyn_getCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerSurfaceAttribute(fr, n1, fr, xd, nd, 0x10de26cu);
    return at<uint64_t>(fr);
}

// charrootdyn_getOffsetGlobalPos (0x10de280)
void charrootdyn_getOffsetGlobalPos(gptr<S4187> p1, gptr<S4188> p2, float x1, float x2)
{
    const gptr<S9674> p3 = p2->p_013c;
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(p3->f32_000c);
    const float x7 = vumul(fin(p3->f32_0004), x5);
    const float x8 = vumul(fin(p3->f32_0008), x3);
    const float x9 = vumul(fin(p3->f32_0000), x4);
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
    g::f32_0118ca20 = x2;
    g::f32_0118ca28 = x1;
    const float x22 = fin(g::f32_0118ca20);
    const float x23 = fin(g::f32_0118ca24);
    const float x24 = fin(g::f32_0118ca28);
    const float x25 = fin(g::f32_0118ca2c);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3))), x22), vumul(vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f)), x23)), vumul(vusub(x19, vumul(x13, x6)), x24)), vumul(0.0f, x25));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(vusub(x20, vumul(x14, x6)), x22), vumul(vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4))), x23)), vumul(vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f)), x24)), vumul(0.0f, x25));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f)), x22), vumul(vusub(x21, vumul(x15, x6)), x23)), vumul(vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5))), x24)), vumul(0.0f, x25));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(0.0f, x22), vumul(0.0f, x23)), vumul(0.0f, x24)), vumul(1.0f, x25));
}

// charrootdyn_getLimitMode (0x10de398)
float charrootdyn_getLimitMode(gptr<S4199> p1, gptr<S1623> p2, float x1)
{
    if (p2->i8_052d == 0)
    {
        p1->i32_0008 = 0;
        p1->i32_0004 = 0;
        p1->i32_0000 = 3;
        return x1;
    }
    p1->i32_0000 = 1;
    const float x2 = p2->f32_0400;
    p1->f32_0004 = x2;
    p1->i32_0008 = p2->i32_0c30;
    return x2;
}

// charrootdyn_checkSlopeLimit (0x10de3d8)
int32_t charrootdyn_checkSlopeLimit(int32_t n1, gptr<S4200> p1, gptr<S1105> p2, gptr<S4201> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const int32_t n2 = p3->i32_0000;
    const float x1 = p1->f32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = vusub(0.0f, 1.0f);
    at<float>(fr + 64) = vumul(fin(p1->f32_0000), x4);
    at<float>(fr + 68) = vumul(fin(x1), x4);
    at<float>(fr + 72) = vumul(fin(x2), x4);
    at<float>(fr + 76) = x3;
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = at<float>(fr + 76);
    const float x9 = fin(x8);
    const float x10 = vumul(fin(at<float>(fr + 68)), x7);
    const float x11 = vumul(fin(at<float>(fr + 72)), x5);
    const float x12 = vumul(fin(at<float>(fr + 64)), x6);
    const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
    const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
    const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
    const float x16 = vuadd(x10, vumul(x13, x5));
    const float x17 = vuadd(x11, vumul(x14, x6));
    const float x18 = vuadd(x12, vumul(x15, x7));
    const float x19 = vumul(x13, x16);
    const float x20 = vumul(x14, x17);
    const float x21 = vumul(x15, x18);
    const float x22 = vumul(x14, x18);
    const float x23 = vumul(x15, x16);
    const float x24 = vumul(x13, x17);
    at<float>(fr) = vusub(x5, vuadd(vumul(x20, x7), vumul(x19, x5)));
    at<float>(fr + 4) = vusub(x23, vumul(x17, x9));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x22, vumul(x16, x9)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x23, vumul(x17, x9)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x6, vuadd(vumul(x21, x5), vumul(x20, x6)));
    at<float>(fr + 24) = vusub(x24, vumul(x18, x9));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x22, vumul(x16, x9));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x24, vumul(x18, x9)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x7, vuadd(vumul(x19, x6), vumul(x21, x7)));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    tick(8);
    const int32_t n3 = GetGeometryPointerSurfacePlane(n1, fr);
    const float x25 = at<float>(n3);
    const float x26 = fin(x25);
    const float x27 = at<float>(n3 + 4);
    const float x28 = fin(x27);
    const float x29 = at<float>(n3 + 8);
    const float x30 = fin(x29);
    const float x31 = at<float>(n3 + 12);
    const float x32 = fin(x31);
    const float x33 = at<float>(fr);
    const float x34 = at<float>(fr + 4);
    const float x35 = at<float>(fr + 8);
    const float x36 = at<float>(fr + 12);
    const float x37 = at<float>(fr + 16);
    const float x38 = at<float>(fr + 20);
    const float x39 = at<float>(fr + 24);
    const float x40 = at<float>(fr + 28);
    const float x41 = at<float>(fr + 32);
    const float x42 = at<float>(fr + 36);
    const float x43 = at<float>(fr + 40);
    const float x44 = at<float>(fr + 44);
    const float x45 = at<float>(fr + 48);
    const float x46 = at<float>(fr + 52);
    const float x47 = at<float>(fr + 56);
    const float x48 = at<float>(fr + 60);
    const float x49 = vuadd(vuadd(vumul(fin(x33), x26), vumul(fin(x37), x28)), vumul(fin(x41), x30));
    const float x50 = vuadd(vuadd(vumul(fin(x34), x26), vumul(fin(x38), x28)), vumul(fin(x42), x30));
    const float x51 = vuadd(vuadd(vumul(fin(x35), x26), vumul(fin(x39), x28)), vumul(fin(x43), x30));
    const float x52 = vuadd(vuadd(vumul(fin(x36), x26), vumul(fin(x40), x28)), vumul(fin(x44), x30));
    const float x53 = vuadd(x49, vumul(fin(x45), x32));
    const float x54 = vuadd(x50, vumul(fin(x46), x32));
    const float x55 = vuadd(x51, vumul(fin(x47), x32));
    const float x56 = vuadd(x52, vumul(fin(x48), x32));
    at<float>(fr + 80) = x53;
    at<float>(fr + 84) = x54;
    at<float>(fr + 88) = x55;
    at<float>(fr + 92) = x56;
    tick(8);
    float x57{};
    iosGetTableCos(10922, x57);
    if (fin(at<float>(fr + 84)) >= fin(x57))
        return 1;
    if (n2 == 2)
        return 0;
    const int32_t n5 = p3->i32_0008;
    if (n5 != 0)
    {
        vu.set(32, x25);
        vu.set(33, x27);
        vu.set(34, x29);
        vu.set(35, x31);
        vu.set(40, x53);
        vu.set(41, x54);
        vu.set(42, x55);
        vu.set(43, x56);
        vu.set(44, x13);
        vu.set(45, x14);
        vu.set(46, x15);
        vu.set(47, x8);
        vu.set(48, x5);
        vu.set(49, x6);
        vu.set(50, x7);
        vu.set(52, x19);
        vu.set(53, x20);
        vu.set(54, x21);
        vu.set(56, x33);
        vu.set(57, x34);
        vu.set(58, x35);
        vu.set(59, x36);
        vu.set(60, x37);
        vu.set(61, x38);
        vu.set(62, x39);
        vu.set(63, x40);
        vu.set(64, x41);
        vu.set(65, x42);
        vu.set(66, x43);
        vu.set(67, x44);
        vu.set(68, x45);
        vu.set(69, x46);
        vu.set(70, x47);
        vu.set(71, x48);
        vu.set(128, x49);
        vu.set(129, x50);
        vu.set(130, x51);
        vu.set(131, x52);
        float xd{};
        const int32_t n6 = slot::dyn(n5, n1, 0, 0, n5, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10de4fcu);
        if (n6 == 0)
            return 0;
    }
    if (n2 != 1)
        return 1;
    tick(8);
    const float x58 = GetPointDistanceFromPlane(n3, p2);
    if (0.0f >= fin(x58))
        return 1;
    return 0;
}

// charrootdyn_getCyclicCollisionDetectZYOneWayCB (0x10de670)
int32_t charrootdyn_getCyclicCollisionDetectZYOneWayCB(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{};
    int32_t n7{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t p3{}, p6{}, p7{}, nd{}, p4{}, p5{};
    q128 q2{}, q1{};
    x2 = fin(x1);
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 68) = n4;
    at<int32_t>(fr + 72) = n5;
    x3 = x2 >= 0.0f ? -0.7853981f : 0.7853981f;
    at<int32_t>(fr + 16) = 0;
    x4 = fdiv(1.0f, (float)n2);
    n7 = (int16_t)toint(fdiv(x3 * 32768.0f, 3.1415925f));
    tick(8);
    iosGetTableSin(n7, x5);
    at<float>(fr + 20) = x2 * fin(x5);
    tick(8);
    iosGetTableCos(n7, x6);
    x7 = x2 * fin(x6);
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 24) = x7;
    x8 = fin(at<float>(fr + 16));
    x9 = fin(at<float>(fr + 20));
    x10 = fin(at<float>(fr + 24));
    x11 = fin(at<float>(fr + 28));
    x12 = p1->f32_0004;
    x13 = p1->f32_0008;
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = vuadd(0.0f, 1.0f);
    x17 = fin(p2->f32_000c);
    x18 = vumul(fin(p2->f32_0004), x16);
    x19 = vumul(fin(p2->f32_0008), x14);
    x20 = vumul(fin(p2->f32_0000), x15);
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x23, x26);
    x30 = vumul(x22, x26);
    x31 = vumul(x23, x24);
    x32 = vumul(x21, x25);
    p3 = fr;
    at<float>(p3) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x8), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x30, vumul(x24, x17)), x10)), vumul(fin(p1->f32_0000), x11));
    at<float>(p3 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x8), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x9)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x10)), vumul(fin(x12), x11));
    at<float>(p3 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x8), vumul(vusub(x32, vumul(x26, x17)), x9)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x10)), vumul(fin(x13), x11));
    at<float>(p3 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
    if (n3 != 0)
    {
        if (n2 <= 0)
        {
            x33 = 1.0f;
            goto L_10deaf0;
        }
        n14 = 0;
        for (;;)
        {
            tick(32);
            x62 = (float)(n14 + 1) * 3.1415925f * x4 - 0.7853981f;
            if (x2 < 0.0f)
                x62 = -x62;
            at<int32_t>(fr + 48) = 0;
            n15 = (int16_t)toint(fdiv(x62 * 32768.0f, 3.1415925f));
            vu.hset(2, w1);
            tick(8);
            iosGetTableSin(n15, x63);
            at<float>(fr + 52) = x2 * fin(x63);
            tick(8);
            iosGetTableCos(n15, x64);
            at<float>(fr + 60) = 1.0f;
            at<float>(fr + 56) = x2 * fin(x64);
            p6 = fr + 48;
            x65 = fin(at<float>(p6));
            x66 = fin(at<float>(p6 + 4));
            x67 = fin(at<float>(p6 + 8));
            x68 = fin(at<float>(p6 + 12));
            x69 = p1->f32_0004;
            x70 = p1->f32_0008;
            x71 = vuadd(0.0f, 1.0f);
            x72 = vuadd(0.0f, 1.0f);
            x73 = vuadd(0.0f, 1.0f);
            x74 = fin(p2->f32_000c);
            x75 = vumul(fin(p2->f32_0004), x73);
            x76 = vumul(fin(p2->f32_0008), x71);
            x77 = vumul(fin(p2->f32_0000), x72);
            x78 = vuadd(x75, vumul(0.0f, 0.0f));
            x79 = vuadd(x76, vumul(0.0f, 0.0f));
            x80 = vuadd(x77, vumul(0.0f, 0.0f));
            x81 = vuadd(x75, vumul(x78, x71));
            x82 = vuadd(x76, vumul(x79, x72));
            x83 = vuadd(x77, vumul(x80, x73));
            x84 = vumul(x78, x81);
            x85 = vumul(x79, x82);
            x86 = vumul(x80, x83);
            x87 = vumul(x79, x83);
            x88 = vumul(x80, x81);
            x89 = vumul(x78, x82);
            p7 = fr + 32;
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(vusub(x71, vuadd(vumul(x85, x73), vumul(x84, x71))), x65), vumul(vuadd(vumul(vuadd(x88, vumul(x82, x74)), x73), vumul(0.0f, 0.0f)), x66)), vumul(vusub(x87, vumul(x81, x74)), x67)), vumul(fin(p1->f32_0000), x68));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x88, vumul(x82, x74)), x65), vumul(vusub(x72, vuadd(vumul(x86, x71), vumul(x85, x72))), x66)), vumul(vuadd(vumul(vuadd(x89, vumul(x83, x74)), x71), vumul(0.0f, 0.0f)), x67)), vumul(fin(x69), x68));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x87, vumul(x81, x74)), x72), vumul(0.0f, 0.0f)), x65), vumul(vusub(x89, vumul(x83, x74)), x66)), vumul(vusub(x73, vuadd(vumul(x84, x72), vumul(x86, x73))), x67)), vumul(fin(x70), x68));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x65), vumul(0.0f, x66)), vumul(0.0f, x67)), vumul(1.0f, x68));
            n16 = at<int32_t>(fr + 64);
            n17 = at<int32_t>(fr + 68);
            n18 = at<int32_t>(fr + 72);
            vu.set(73, x69);
            vu.set(74, x70);
            vu.set(75, 1.0f);
            n19 = slot::ClipCollisionFinderCallBack(n16, fr, fr + 32, n17, n18, n6, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x7, nd, 0x10de968u);
            x12 = vu.get(73);
            x13 = vu.get(74);
            x33 = vu.get(75);
            w1 = vu.hget(2);
            if (n19 != 0)
                goto L_10de708;
            q2 = at<q128>(fr + 32);
            at<q128>(fr) = q2;
            if (n14 + 1 >= n2)
                break;
            n14 += 1;
            w1 = q2.hi;
        }
        w1 = q2.hi;
        n20 = 0;
        goto L_10deaf4;
    }
    if (n2 <= 0)
    {
        x33 = 1.0f;
        goto L_10deaf0;
    }
    n8 = 0;
    for (;;)
    {
        tick(32);
        x34 = (float)(n8 + 1) * 3.1415925f * x4 - 0.7853981f;
        if (x2 < 0.0f)
            x34 = -x34;
        at<int32_t>(fr + 48) = 0;
        n9 = (int16_t)toint(fdiv(x34 * 32768.0f, 3.1415925f));
        vu.hset(2, w1);
        tick(8);
        iosGetTableSin(n9, x35);
        at<float>(fr + 52) = x2 * fin(x35);
        tick(8);
        iosGetTableCos(n9, x36);
        at<float>(fr + 60) = 1.0f;
        at<float>(fr + 56) = x2 * fin(x36);
        p4 = fr + 48;
        x37 = fin(at<float>(p4));
        x38 = fin(at<float>(p4 + 4));
        x39 = fin(at<float>(p4 + 8));
        x40 = fin(at<float>(p4 + 12));
        x41 = p1->f32_0004;
        x42 = p1->f32_0008;
        x43 = vuadd(0.0f, 1.0f);
        x44 = vuadd(0.0f, 1.0f);
        x45 = vuadd(0.0f, 1.0f);
        x46 = fin(p2->f32_000c);
        x47 = vumul(fin(p2->f32_0004), x45);
        x48 = vumul(fin(p2->f32_0008), x43);
        x49 = vumul(fin(p2->f32_0000), x44);
        x50 = vuadd(x47, vumul(0.0f, 0.0f));
        x51 = vuadd(x48, vumul(0.0f, 0.0f));
        x52 = vuadd(x49, vumul(0.0f, 0.0f));
        x53 = vuadd(x47, vumul(x50, x43));
        x54 = vuadd(x48, vumul(x51, x44));
        x55 = vuadd(x49, vumul(x52, x45));
        x56 = vumul(x50, x53);
        x57 = vumul(x51, x54);
        x58 = vumul(x52, x55);
        x59 = vumul(x51, x55);
        x60 = vumul(x52, x53);
        x61 = vumul(x50, x54);
        p5 = fr + 32;
        at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x43, vuadd(vumul(x57, x45), vumul(x56, x43))), x37), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x46)), x45), vumul(0.0f, 0.0f)), x38)), vumul(vusub(x59, vumul(x53, x46)), x39)), vumul(fin(p1->f32_0000), x40));
        at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x60, vumul(x54, x46)), x37), vumul(vusub(x44, vuadd(vumul(x58, x43), vumul(x57, x44))), x38)), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x46)), x43), vumul(0.0f, 0.0f)), x39)), vumul(fin(x41), x40));
        at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x59, vumul(x53, x46)), x44), vumul(0.0f, 0.0f)), x37), vumul(vusub(x61, vumul(x55, x46)), x38)), vumul(vusub(x45, vuadd(vumul(x56, x44), vumul(x58, x45))), x39)), vumul(fin(x42), x40));
        at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x37), vumul(0.0f, x38)), vumul(0.0f, x39)), vumul(1.0f, x40));
        n10 = at<int32_t>(fr + 64);
        n11 = at<int32_t>(fr + 68);
        n12 = at<int32_t>(fr + 72);
        vu.set(73, x41);
        vu.set(74, x42);
        vu.set(75, 1.0f);
        n13 = slot::ClipCollisionFinderCallBack(n10, fr + 32, fr, n11, n12, n6, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x7, nd, 0x10dead8u);
        x12 = vu.get(73);
        x13 = vu.get(74);
        x33 = vu.get(75);
        w1 = vu.hget(2);
        if (n13 != 0)
            break;
        q1 = at<q128>(fr + 32);
        at<q128>(fr) = q1;
        if (n8 + 1 >= n2)
        {
            w1 = q1.hi;
            goto L_10deaf0;
        }
        n8 += 1;
        w1 = q1.hi;
    }
L_10de708:;
    n20 = 1;
    goto L_10deaf4;
L_10deaf0:;
    n20 = 0;
L_10deaf4:;
    vu.set(73, x12);
    vu.set(74, x13);
    vu.set(75, x33);
    vu.hset(2, w1);
    r_f0 = x7;
    return n20;
}

// charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB (0x10deb40)
int32_t charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(int32_t n1, gptr<S1518> p1, gptr<S1105> p2, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, xd{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{};
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    uint32_t p3{}, nd{}, p4{};
    x3 = fin(x2);
    x4 = fin(x1);
    x5 = fdiv(1.0f, (float)n2);
    at<int32_t>(fr + 32) = 0;
    tick(8);
    iosGetTableSin(0, x6);
    at<float>(fr + 36) = x4 * fin(x6);
    tick(8);
    iosGetTableCos(0, x7);
    at<float>(fr + 44) = 1.0f;
    at<float>(fr + 40) = x4 * fin(x7);
    x8 = fin(at<float>(fr + 32));
    x9 = fin(at<float>(fr + 36));
    x10 = fin(at<float>(fr + 40));
    x11 = fin(at<float>(fr + 44));
    x12 = p1->f32_0004;
    x13 = p1->f32_0008;
    x14 = vuadd(0.0f, 1.0f);
    x15 = vuadd(0.0f, 1.0f);
    x16 = vuadd(0.0f, 1.0f);
    x17 = fin(p2->f32_000c);
    x18 = vumul(fin(p2->f32_0004), x16);
    x19 = vumul(fin(p2->f32_0008), x14);
    x20 = vumul(fin(p2->f32_0000), x15);
    x21 = vuadd(x18, vumul(0.0f, 0.0f));
    x22 = vuadd(x19, vumul(0.0f, 0.0f));
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x18, vumul(x21, x14));
    x25 = vuadd(x19, vumul(x22, x15));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vumul(x21, x24);
    x28 = vumul(x22, x25);
    x29 = vumul(x23, x26);
    x30 = vumul(x22, x26);
    x31 = vumul(x23, x24);
    x32 = vumul(x21, x25);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x8), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x30, vumul(x24, x17)), x10)), vumul(fin(p1->f32_0000), x11));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x8), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x9)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x10)), vumul(fin(x12), x11));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x8), vumul(vusub(x32, vumul(x26, x17)), x9)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x10)), vumul(fin(x13), x11));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
    q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    if (n2 <= 0)
    {
        x33 = 1.0f;
        w2 = q1.hi;
    }
    else
    {
        n4 = 0;
        w3 = q1.hi;
        n5 = fr + 48;
        for (;;)
        {
            tick(32);
            x34 = x3 * (float)(n4 + 1) * x5;
            if (x4 < 0.0f)
                x34 = -x34;
            at<float>(fr + 80) = 0.0f;
            n6 = (int16_t)toint(fdiv(x34 * 32768.0f, 3.1415925f));
            vu.hset(2, w3);
            vu.hset(3, w1);
            tick(8);
            iosGetTableSin(n6, x35);
            at<float>(fr + 84) = x4 * fin(x35);
            tick(8);
            iosGetTableCos(n6, x36);
            at<float>(fr + 92) = 1.0f;
            at<float>(fr + 88) = x4 * fin(x36);
            p3 = fr + 80;
            x37 = fin(at<float>(p3));
            x38 = fin(at<float>(p3 + 4));
            x39 = fin(at<float>(p3 + 8));
            x40 = fin(at<float>(p3 + 12));
            x41 = p1->f32_0004;
            x42 = p1->f32_0008;
            x43 = vuadd(0.0f, 1.0f);
            x44 = vuadd(0.0f, 1.0f);
            x45 = vuadd(0.0f, 1.0f);
            x46 = fin(p2->f32_000c);
            x47 = vumul(fin(p2->f32_0004), x45);
            x48 = vumul(fin(p2->f32_0008), x43);
            x49 = vumul(fin(p2->f32_0000), x44);
            x50 = vuadd(x47, vumul(0.0f, 0.0f));
            x51 = vuadd(x48, vumul(0.0f, 0.0f));
            x52 = vuadd(x49, vumul(0.0f, 0.0f));
            x53 = vuadd(x47, vumul(x50, x43));
            x54 = vuadd(x48, vumul(x51, x44));
            x55 = vuadd(x49, vumul(x52, x45));
            x56 = vumul(x50, x53);
            x57 = vumul(x51, x54);
            x58 = vumul(x52, x55);
            x59 = vumul(x51, x55);
            x60 = vumul(x52, x53);
            x61 = vumul(x50, x54);
            at<float>(n5) = vuadd(vuadd(vuadd(vumul(vusub(x43, vuadd(vumul(x57, x45), vumul(x56, x43))), x37), vumul(vuadd(vumul(vuadd(x60, vumul(x54, x46)), x45), vumul(0.0f, 0.0f)), x38)), vumul(vusub(x59, vumul(x53, x46)), x39)), vumul(fin(p1->f32_0000), x40));
            at<float>(n5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x60, vumul(x54, x46)), x37), vumul(vusub(x44, vuadd(vumul(x58, x43), vumul(x57, x44))), x38)), vumul(vuadd(vumul(vuadd(x61, vumul(x55, x46)), x43), vumul(0.0f, 0.0f)), x39)), vumul(fin(x41), x40));
            at<float>(n5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x59, vumul(x53, x46)), x44), vumul(0.0f, 0.0f)), x37), vumul(vusub(x61, vumul(x55, x46)), x38)), vumul(vusub(x45, vuadd(vumul(x56, x44), vumul(x58, x45))), x39)), vumul(fin(x42), x40));
            at<float>(n5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x37), vumul(0.0f, x38)), vumul(0.0f, x39)), vumul(1.0f, x40));
            vu.set(73, x41);
            vu.set(74, x42);
            vu.set(75, 1.0f);
            n7 = slot::ClipCollisionFinderCallBack(n1, fr + 48, fr, n3, g::a_010df8f0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10dedb8u);
            x12 = vu.get(73);
            x13 = vu.get(74);
            x33 = vu.get(75);
            w2 = vu.hget(2);
            w1 = vu.hget(3);
            x62 = at<float>(fr + 84);
            if (n7 == 0)
            {
                at<float>(fr + 84) = -x62;
                p4 = fr + 80;
                x63 = fin(at<float>(p4));
                x64 = fin(at<float>(p4 + 4));
                x65 = fin(at<float>(p4 + 8));
                x66 = fin(at<float>(p4 + 12));
                x67 = p1->f32_0004;
                x68 = p1->f32_0008;
                x69 = vuadd(0.0f, 1.0f);
                x70 = vuadd(0.0f, 1.0f);
                x71 = vuadd(0.0f, 1.0f);
                x72 = fin(p2->f32_000c);
                x73 = vumul(fin(p2->f32_0004), x71);
                x74 = vumul(fin(p2->f32_0008), x69);
                x75 = vumul(fin(p2->f32_0000), x70);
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
                at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(vusub(x69, vuadd(vumul(x83, x71), vumul(x82, x69))), x63), vumul(vuadd(vumul(vuadd(x86, vumul(x80, x72)), x71), vumul(0.0f, 0.0f)), x64)), vumul(vusub(x85, vumul(x79, x72)), x65)), vumul(fin(p1->f32_0000), x66));
                at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(vusub(x86, vumul(x80, x72)), x63), vumul(vusub(x70, vuadd(vumul(x84, x69), vumul(x83, x70))), x64)), vumul(vuadd(vumul(vuadd(x87, vumul(x81, x72)), x69), vumul(0.0f, 0.0f)), x65)), vumul(fin(x67), x66));
                at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x85, vumul(x79, x72)), x70), vumul(0.0f, 0.0f)), x63), vumul(vusub(x87, vumul(x81, x72)), x64)), vumul(vusub(x71, vuadd(vumul(x82, x70), vumul(x84, x71))), x65)), vumul(fin(x68), x66));
                at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(0.0f, x63), vumul(0.0f, x64)), vumul(0.0f, x65)), vumul(1.0f, x66));
                vu.set(73, x67);
                vu.set(74, x68);
                vu.set(75, 1.0f);
                n8 = slot::ClipCollisionFinderCallBack(n1, fr + 16, fr + 64, n3, g::a_010df8f0, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dee6cu);
                x12 = vu.get(73);
                x13 = vu.get(74);
                x33 = vu.get(75);
                w2 = vu.hget(2);
                w1 = vu.hget(3);
                if (n8 == 0)
                {
                    q2 = at<q128>(fr + 48);
                    q3 = at<q128>(fr + 64);
                    at<q128>(fr) = q2;
                    at<q128>(fr + 16) = q3;
                    if (n4 + 1 < n2)
                    {
                        n4 += 1;
                        w3 = q2.hi;
                        w1 = q3.hi;
                        n5 = fr + 48;
                        continue;
                    }
                    w2 = q2.hi;
                    w1 = q3.hi;
                    break;
                }
            }
            n9 = 1;
            goto L_10dee98;
        }
    }
    n9 = 0;
L_10dee98:;
    vu.set(73, x12);
    vu.set(74, x13);
    vu.set(75, x33);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n9;
}

// GetRootRotStatus (0x10deed8)
int32_t GetRootRotStatus(gptr<S4203> p1, gptr<S4204> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    int32_t n1{};
    slot::iosGetACosfExact(p2->f32_000c, fr, x2, nd, 0x10def00u);
    x3 = fin(x2);
    x4 = (x3 + x3) * fin(x1);
    p1->f32_0010 = x4;
    x5 = fin(p2->f32_0000);
    x6 = fin(p2->f32_0004);
    x7 = fin(p2->f32_0008);
    x8 = p2->f32_000c;
    x9 = vumul(x6, x6);
    x10 = vumul(x7, x7);
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x9), x10)) | 0))) == 0.0f)
    {
        x11 = x8;
        n1 = 0;
    }
    else
    {
        if (x4 == 0.0f)
        {
            x11 = x8;
            n1 = 0;
            goto L_10def70;
        }
        x12 = fin(p2->f32_0000);
        x13 = fin(p2->f32_0004);
        x14 = fin(p2->f32_0008);
        x15 = p2->f32_000c;
        x11 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
        x16 = vursqrt(1.0f, x11);
        p1->f32_0000 = vumul(x12, x16);
        p1->f32_0004 = vumul(x13, x16);
        p1->f32_0008 = vumul(x14, x16);
        p1->f32_000c = x15;
        p1->f32_000c = 0.0f;
        n1 = 1;
    }
L_10def70:;
    vu.set(31, x11);
    vu.hset(2, (uint64_t)(uint32_t)asint(x10) | sx64(asint(x8)) << 32);
    return n1;
}

// EnableCharacterObjMotionRootRotDynamics (0x10def88)
void EnableCharacterObjMotionRootRotDynamics(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10def98u);
    const uint64_t w1 = at<uint64_t>(p1 + 2608);
    const uint32_t p2 = at<int32_t>(p1 + 412);
    at<int8_t>(p1 + 1321) = at<uint8_t>(p1 + 2598);
    at<uint64_t>(p2 + 64) = w1;
    at<uint64_t>(p2 + 72) = at<uint64_t>(p1 + 2616);
    at<uint64_t>(p2 + 80) = at<uint64_t>(p1 + 2624);
    at<uint64_t>(p2 + 88) = at<uint64_t>(p1 + 2632);
}

// charrootdyn_detectCharEdge (0x10defd0)
int32_t charrootdyn_detectCharEdge(gptr<S4077> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S4070> p4, gptr<S4075> p5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    p1->i32_0020 = 0;
    p1->f32_0098 = x1;
    p1->f32_0038 = x1;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    p1->f32_003c = x1;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetCollisionDBEdgeInfoNext3(fr, p2, fr, xd, nd, 0x10df038u);
    int32_t n2{};
    if (n1 == 0)
        n2 = 0;
    else
    {
        int32_t n3 = fr;
        int32_t n4 = fr;
        int32_t n5 = n1 - 1;
        uint32_t n6 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const uint32_t n7 = manager_sub_010D5308(p1, n4, p3, p4, p5, fr);
            n2 = n6 | n7;
            if (n5 - 1 == -1)
                break;
            n4 = n3 + 16;
            n3 += 16;
            n5 -= 1;
            n6 = n2;
        }
    }
    if (n2 != 0)
        return n2;
    tick(8);
    const int32_t n8 = manager_sub_010D5130(p2, p4, fr);
    if (n8 != 0)
    {
        const int32_t n9 = slot::GetCollisionDBEdgeInfoNext3(fr, n8, fr, xd, nd, 0x10df0a8u);
        if (n9 == 0)
            n2 = 0;
        else
        {
            int32_t n10 = fr;
            int32_t n11 = fr;
            int32_t n12 = n9 - 1;
            uint32_t n13 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                const uint32_t n14 = manager_sub_010D5308(p1, n11, p3, p4, p5, fr);
                n2 = n13 | n14;
                if (n12 - 1 == -1)
                    break;
                n11 = n10 + 16;
                n10 += 16;
                n12 -= 1;
                n13 = n2;
            }
        }
    }
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_010CE8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ce8b0u); e.si(2, nb::manager_sub_010CE8B0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010CE8B0_0x10ce8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CE8B0(m, c, r); }
void lift_d1::manager_sub_010CEFA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cefa0u); nb::manager_sub_010CEFA0(e.i(4), e.i(5), e.i(29)); }
void manager_sub_010CEFA0_0x10cefa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CEFA0(m, c, r); }
void a8ad::manager_sub_010D01A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d01a8u); e.si(2, nb::manager_sub_010D01A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_010D01A8_0x10d01a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_010D01A8(m, c, r); }
void lift_d1::manager_sub_010D08A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d08a0u); e.si(2, nb::manager_sub_010D08A0(e.i(4), e.i(5))); }
void manager_sub_010D08A0_0x10d08a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D08A0(m, c, r); }
void lift_d1::character_motchange_adjustrootrot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d0b08u); nb::character_motchange_adjustrootrot(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void character_motchange_adjustrootrot_0x10d0b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::character_motchange_adjustrootrot(m, c, r); }
void lift_d1::manager_sub_010D1100(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d1100u); e.si(2, nb::manager_sub_010D1100(e.i(4), e.i(5), e.f(12), e.i(29))); }
void manager_sub_010D1100_0x10d1100(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D1100(m, c, r); }
void lift_d1::manager_sub_010D1D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d1d08u); e.si(2, nb::manager_sub_010D1D08(e.i(4), e.f(12), e.i(29))); }
void manager_sub_010D1D08_0x10d1d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D1D08(m, c, r); }
void manager_sub_010D1EE0_0x10d1ee0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d1ee0u); e.si(2, nb::manager_sub_010D1EE0(e.i(4), e.f(12), e.i(29))); }
void lift_d1::manager_sub_010D21F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d21f0u); float r1; e.si(2, nb::manager_sub_010D21F0(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010D21F0_0x10d21f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D21F0(m, c, r); }
void lift_d1::OptimizeMotionOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2848u); nb::OptimizeMotionOrient(e.i(4)); }
void OptimizeMotionOrient_0x10d2848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::OptimizeMotionOrient(m, c, r); }
void a6ad::SearchSubAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2a38u); e.si(2, nb::SearchSubAnimation(e.i(4), e.i(5))); }
void SearchSubAnimation_0x10d2a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SearchSubAnimation(m, c, r); }
void lift_d1::RequestCharacterClassSlip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2a88u); e.si(2, nb::RequestCharacterClassSlip(e.i(4))); }
void RequestCharacterClassSlip_0x10d2a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassSlip(m, c, r); }
void lift_d1::RequestCharacterClassNoClimbableSlip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2aa0u); e.si(2, nb::RequestCharacterClassNoClimbableSlip(e.i(4))); }
void RequestCharacterClassNoClimbableSlip_0x10d2aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassNoClimbableSlip(m, c, r); }
void a6ad::RequestCharacterClassMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ab0u); e.si(2, nb::RequestCharacterClassMotionChange(e.i(4), e.i(5), e.i(6))); }
void RequestCharacterClassMotionChange_0x10d2ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionChange(m, c, r); }
void lift_d1::RequestCharacterClassMotionDirectionByGPTop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b60u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPTop(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPTop_0x10d2b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionDirectionByGPTop(m, c, r); }
void lift_d1::RequestCharacterClassMotionDirectionByGPTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b70u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPTail(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPTail_0x10d2b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionDirectionByGPTail(m, c, r); }
void a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b80u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPAirBalanceDir(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPAirBalanceDir_0x10d2b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(m, c, r); }
void lift_d1::RequestCharacterClassMotionTurnLevel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b90u); e.si(2, nb::RequestCharacterClassMotionTurnLevel(e.i(4), e.f(12))); }
void RequestCharacterClassMotionTurnLevel_0x10d2b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionTurnLevel(m, c, r); }
void lift_d1::RequestCharacterClassRootOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ba0u); e.sl(2, nb::RequestCharacterClassRootOffset(e.i(4), e.i(5))); }
void RequestCharacterClassRootOffset_0x10d2ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassRootOffset(m, c, r); }
void lift_d1::RequestCharacterClassMotionPlaySpeedUp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bb0u); e.si(2, nb::RequestCharacterClassMotionPlaySpeedUp(e.i(4))); }
void RequestCharacterClassMotionPlaySpeedUp_0x10d2bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionPlaySpeedUp(m, c, r); }
void lift_d1::RequestCharacterClassMotionPlaySpeedDown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bc0u); e.si(2, nb::RequestCharacterClassMotionPlaySpeedDown(e.i(4))); }
void RequestCharacterClassMotionPlaySpeedDown_0x10d2bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionPlaySpeedDown(m, c, r); }
void lift_d1::RequestCharacterClassMotionPlaySpeedDown2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bd0u); e.si(2, nb::RequestCharacterClassMotionPlaySpeedDown2(e.i(4))); }
void RequestCharacterClassMotionPlaySpeedDown2_0x10d2bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassMotionPlaySpeedDown2(m, c, r); }
void lift_d1::RequestCharacterClassWindForceMove(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2be0u); e.si(2, nb::RequestCharacterClassWindForceMove(e.i(4))); }
void RequestCharacterClassWindForceMove_0x10d2be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterClassWindForceMove(m, c, r); }
void lift_d1::ResetCharacterClassMotionShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bf0u); nb::ResetCharacterClassMotionShiftInfo(e.i(4), e.i(5), e.f(12), e.i(29)); }
void ResetCharacterClassMotionShiftInfo_0x10d2bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotionShiftInfo(m, c, r); }
void lift_d1::DebugCallCharacterObjMotionLeaveFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2c30u); nb::DebugCallCharacterObjMotionLeaveFunc(e.i(4), e.i(29)); }
void DebugCallCharacterObjMotionLeaveFunc_0x10d2c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugCallCharacterObjMotionLeaveFunc(m, c, r); }
void lift_d1::SetCharacterObjDemoCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2cb0u); nb::SetCharacterObjDemoCutFinishFlag(e.i(4), e.i(5)); }
void SetCharacterObjDemoCutFinishFlag_0x10d2cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjDemoCutFinishFlag(m, c, r); }
void a6ad::CancelCharacterClassMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2cd8u); nb::CancelCharacterClassMotionChange(e.i(4)); }
void CancelCharacterClassMotionChange_0x10d2cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CancelCharacterClassMotionChange(m, c, r); }
void lift_d1::getTurnLimitInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ce8u); e.sf(0, nb::getTurnLimitInterp(e.f(12), e.f(13), e.f(14), e.f(15))); }
void getTurnLimitInterp_0x10d2ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTurnLimitInterp(m, c, r); }
void lift_d1::getRatioFromInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2d48u); e.sf(0, nb::getRatioFromInterp(e.f(12), e.f(13))); }
void getRatioFromInterp_0x10d2d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRatioFromInterp(m, c, r); }
void lift_d1::PredictMotionChangeState(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2d90u); nb::PredictMotionChangeState(e.i(4), e.i(5), e.i(6), e.i(29)); }
void PredictMotionChangeState_0x10d2d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PredictMotionChangeState(m, c, r); }
void lift_d1::FinishCharacterObjAllAdditionMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2eb0u); nb::FinishCharacterObjAllAdditionMotion(e.i(4), e.i(29)); }
void FinishCharacterObjAllAdditionMotion_0x10d2eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FinishCharacterObjAllAdditionMotion(m, c, r); }
void a6ad::getMotionInterpMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fc8u); e.si(2, nb::getMotionInterpMode()); }
void getMotionInterpMode_0x10d2fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionInterpMode(m, c, r); }
void a6ad::getJumpSpeedLimitEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fd8u); e.si(2, nb::getJumpSpeedLimitEnableFlag()); }
void getJumpSpeedLimitEnableFlag_0x10d2fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getJumpSpeedLimitEnableFlag(m, c, r); }
void lift_d1::callEntryFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fe8u); nb::callEntryFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void callEntryFunc_0x10d2fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::callEntryFunc(m, c, r); }
void lift_d1::entrySyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3068u); nb::entrySyncAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void entrySyncAnim_0x10d3068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::entrySyncAnim(m, c, r); }
void lift_d1::SetMotionMinimumSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3240u); float r1; e.si(2, nb::SetMotionMinimumSpeed(e.i(4), r1)); e.sf(0, r1); }
void SetMotionMinimumSpeed_0x10d3240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetMotionMinimumSpeed(m, c, r); }
void lift_d1::SetMotionMaximumSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3280u); float r1; e.si(2, nb::SetMotionMaximumSpeed(e.i(4), r1)); e.sf(0, r1); }
void SetMotionMaximumSpeed_0x10d3280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetMotionMaximumSpeed(m, c, r); }
void lift_d1::ContinueMotionCurrentSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d32c0u); float r1; e.si(2, nb::ContinueMotionCurrentSpeed(e.i(4), r1)); e.sf(0, r1); }
void ContinueMotionCurrentSpeed_0x10d32c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ContinueMotionCurrentSpeed(m, c, r); }
void a7ad::checkShift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d32f0u); float r1; e.si(2, nb::checkShift(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void checkShift_0x10d32f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::checkShift(m, c, r); }
void lift_d1::SetCharacterObjMotionJumpSpeedLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d37a8u); e.si(2, nb::SetCharacterObjMotionJumpSpeedLimit(e.i(5))); }
void SetCharacterObjMotionJumpSpeedLimit_0x10d37a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjMotionJumpSpeedLimit(m, c, r); }
void lift_d1::charrootdyn_acceptMotionRootOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3d20u); float r1; e.sl(2, nb::charrootdyn_acceptMotionRootOffset(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_acceptMotionRootOffset_0x10d3d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_acceptMotionRootOffset(m, c, r); }
void lift_d1::charrootdyn_getParentedEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d46e0u); nb::charrootdyn_getParentedEdgeInfo(e.i(4), e.i(5), e.i(29)); }
void charrootdyn_getParentedEdgeInfo_0x10d46e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getParentedEdgeInfo(m, c, r); }
void lift_d1::manager_sub_010D48B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d48b8u); e.si(2, nb::manager_sub_010D48B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_010D48B8_0x10d48b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D48B8(m, c, r); }
void lift_d1::manager_sub_010D4C48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d4c48u); e.si(2, nb::manager_sub_010D4C48(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29))); }
void manager_sub_010D4C48_0x10d4c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D4C48(m, c, r); }
void manager_sub_010D5130_0x10d5130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5130u); e.si(2, nb::manager_sub_010D5130(e.i(4), e.i(5), e.i(29))); }
void lift_d1::manager_sub_010D5308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5308u); e.si(2, nb::manager_sub_010D5308(e.i(4), e.i(5), e.i(7), e.i(8), e.i(10), e.i(29))); }
void manager_sub_010D5308_0x10d5308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D5308(m, c, r); }
void lift_d1::charrootdyn_updateParentPointGPInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5750u); nb::charrootdyn_updateParentPointGPInfo(e.i(4), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void charrootdyn_updateParentPointGPInfo_0x10d5750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_updateParentPointGPInfo(m, c, r); }
void lift_d1::charrootdyn_getChainStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5a40u); float r1; e.si(2, nb::charrootdyn_getChainStatus(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getChainStatus_0x10d5a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getChainStatus(m, c, r); }
void lift_d1::charrootdyn_getNipPlaneStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5bf0u); e.sf(0, nb::charrootdyn_getNipPlaneStatus(e.i(4), e.i(5), e.i(6), e.i(29))); }
void charrootdyn_getNipPlaneStatus_0x10d5bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getNipPlaneStatus(m, c, r); }
void lift_d1::GetCharaVCollisionStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d5d70u); e.si(2, nb::GetCharaVCollisionStatus(e.i(4), e.i(29))); }
void GetCharaVCollisionStatus_0x10d5d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharaVCollisionStatus(m, c, r); }
void lift_d1::charrootdyn_HslidecollisionCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d62f8u); e.si(2, nb::charrootdyn_HslidecollisionCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void charrootdyn_HslidecollisionCB_0x10d62f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_HslidecollisionCB(m, c, r); }
void lift_d1::charrootdyn_setkeepcolhitstatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d6bd8u); e.sf(0, nb::charrootdyn_setkeepcolhitstatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void charrootdyn_setkeepcolhitstatus_0x10d6bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setkeepcolhitstatus(m, c, r); }
void lift_d1::charrootdyn_slidecollisionCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d6e30u); float r1; e.si(2, nb::charrootdyn_slidecollisionCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_slidecollisionCB_0x10d6e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_slidecollisionCB(m, c, r); }
void lift_d1::manager_sub_010D71C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d71c0u); e.si(2, nb::manager_sub_010D71C0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29))); }
void manager_sub_010D71C0_0x10d71c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D71C0(m, c, r); }
void getAverageNormal_0x10d7500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d7500u); float r1; e.si(2, nb::getAverageNormal(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d7a70u); nb::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.f(14), e.i(29)); }
void charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X_0x10d7a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_X(m, c, r); }
void lift_d1::manager_sub_010D7FA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d7fa8u); float r1; e.sl(2, nb::manager_sub_010D7FA8(e.i(5), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010D7FA8_0x10d7fa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010D7FA8(m, c, r); }
void lift_d1::charrootdyn_setLandingStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d8158u); nb::charrootdyn_setLandingStatus(e.i(4), e.i(5), e.f(12), e.i(29)); }
void charrootdyn_setLandingStatus_0x10d8158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setLandingStatus(m, c, r); }
void manager_sub_010D8DA8_0x10d8da8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d8da8u); e.sl(2, nb::manager_sub_010D8DA8(e.i(4), e.i(29))); }
void manager_sub_010D90C0_0x10d90c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d90c0u); e.sl(2, nb::manager_sub_010D90C0(e.i(4), e.i(29))); }
void charrootdyn_parentHColGp_0x10d9368(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d9368u); e.si(2, nb::charrootdyn_parentHColGp(e.i(4), e.i(29))); }
void lift_d1::ReparentCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10db610u); float r1; e.si(2, nb::ReparentCharacterObj(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void ReparentCharacterObj_0x10db610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReparentCharacterObj(m, c, r); }
void charrootdyn_getCyclicCollisionDetectZYOneWay_0x10db820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10db820u); float r1; e.si(2, nb::charrootdyn_getCyclicCollisionDetectZYOneWay(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_getCyclicCollisionDetectZY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbb68u); float r1; e.si(2, nb::charrootdyn_getCyclicCollisionDetectZY(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getCyclicCollisionDetectZY_0x10dbb68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCyclicCollisionDetectZY(m, c, r); }
void lift_d1::ResetCharacterClassPositionMemoryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbef8u); nb::ResetCharacterClassPositionMemoryInfo(e.i(4), e.i(29)); }
void ResetCharacterClassPositionMemoryInfo_0x10dbef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassPositionMemoryInfo(m, c, r); }
void lift_d1::ResetCharacterClassDynamicsElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dbf10u); nb::ResetCharacterClassDynamicsElement(e.i(4), e.i(29)); }
void ResetCharacterClassDynamicsElement_0x10dbf10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassDynamicsElement(m, c, r); }
void lift_d1::charrootdyn_clipNoStopCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc000u); float r1; e.si(2, nb::charrootdyn_clipNoStopCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_clipNoStopCollisionFinder_0x10dc000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_clipNoStopCollisionFinder(m, c, r); }
void lift_d1::charrootdyn_slidecollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc020u); e.si(2, nb::charrootdyn_slidecollision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void charrootdyn_slidecollision_0x10dc020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_slidecollision(m, c, r); }
void charrootdyn_getCollisionDBwithFunc_0x10dc080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc080u); float r1; e.si(2, nb::charrootdyn_getCollisionDBwithFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_getInterpVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc1d8u); e.sf(0, nb::charrootdyn_getInterpVector(e.i(4), e.i(5), e.i(6), e.f(12))); }
void charrootdyn_getInterpVector_0x10dc1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getInterpVector(m, c, r); }
void lift_d1::charrootdyn_getGPPlaneInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc270u); float r1; e.si(2, nb::charrootdyn_getGPPlaneInfo(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getGPPlaneInfo_0x10dc270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getGPPlaneInfo(m, c, r); }
void lift_d1::charrootdyn_getGPPlaneInfoWithVPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc338u); nb::charrootdyn_getGPPlaneInfoWithVPlane(e.i(4), e.i(5), e.i(6), e.i(29)); }
void charrootdyn_getGPPlaneInfoWithVPlane_0x10dc338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getGPPlaneInfoWithVPlane(m, c, r); }
void lift_d1::charrootdyn_getUpperEdgeEffectiveHeight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc3f0u); nb::charrootdyn_getUpperEdgeEffectiveHeight(e.i(4)); }
void charrootdyn_getUpperEdgeEffectiveHeight_0x10dc3f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getUpperEdgeEffectiveHeight(m, c, r); }
void lift_d1::charrootdyn_checkHangableEdgeWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc3f8u); e.si(2, nb::charrootdyn_checkHangableEdgeWall(e.i(4), e.i(29))); }
void charrootdyn_checkHangableEdgeWall_0x10dc3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkHangableEdgeWall(m, c, r); }
void lift_d1::charrootdyn_detectCharClimbableWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc450u); e.si(2, nb::charrootdyn_detectCharClimbableWall(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void charrootdyn_detectCharClimbableWall_0x10dc450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharClimbableWall(m, c, r); }
void lift_d1::charrootdyn_detectCharClimbableWallContinue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc538u); nb::charrootdyn_detectCharClimbableWallContinue(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29)); }
void charrootdyn_detectCharClimbableWallContinue_0x10dc538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharClimbableWallContinue(m, c, r); }
void lift_d1::charrootdyn_checkZplane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc608u); e.si(2, nb::charrootdyn_checkZplane(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_checkZplane_0x10dc608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkZplane(m, c, r); }
void lift_d1::charrootdyn_setHColFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc760u); e.si(2, nb::charrootdyn_setHColFindStatus(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setHColFindStatus_0x10dc760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setHColFindStatus(m, c, r); }
void lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc898u); e.si(2, nb::charrootdyn_getSlideCollisionJudgeCBArg(e.i(4), e.i(5), e.i(6))); }
void charrootdyn_getSlideCollisionJudgeCBArg_0x10dc898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(m, c, r); }
void lift_d1::charrootdyn_checkUnderWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc8c8u); float r1; e.si(2, nb::charrootdyn_checkUnderWater(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkUnderWater_0x10dc8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkUnderWater(m, c, r); }
void lift_d1::charrootdyn_addSlideElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcb10u); e.si(2, nb::charrootdyn_addSlideElement(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(15), e.i(29))); }
void charrootdyn_addSlideElement_0x10dcb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_addSlideElement(m, c, r); }
void lift_d1::ResetCharacterObjGeoDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcd18u); nb::ResetCharacterObjGeoDynamics(e.i(4)); }
void ResetCharacterObjGeoDynamics_0x10dcd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterObjGeoDynamics(m, c, r); }
void lift_d1::charrootdyn_getvelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcdc0u); e.si(2, nb::charrootdyn_getvelocity(e.i(4), e.i(5), e.i(6), e.f(12))); }
void charrootdyn_getvelocity_0x10dcdc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getvelocity(m, c, r); }
void lift_d1::charrootdyn_addWindDynamicsToRoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcdf8u); e.si(2, nb::charrootdyn_addWindDynamicsToRoot(e.i(4), e.f(12), e.f(13), e.i(29))); }
void charrootdyn_addWindDynamicsToRoot_0x10dcdf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_addWindDynamicsToRoot(m, c, r); }
void lift_d1::charrootdyn_getPlaneYFittingVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcf10u); e.si(2, nb::charrootdyn_getPlaneYFittingVector(e.i(4), e.i(5), e.i(6), e.i(29))); }
void charrootdyn_getPlaneYFittingVector_0x10dcf10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getPlaneYFittingVector(m, c, r); }
void lift_d1::charrootdyn_getLocalOffsetFromParentGP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcfd0u); float r1; e.si(2, nb::charrootdyn_getLocalOffsetFromParentGP(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getLocalOffsetFromParentGP_0x10dcfd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getLocalOffsetFromParentGP(m, c, r); }
void lift_d1::charrootdyn_getCompleteFittingYQFromYDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd140u); e.sf(0, nb::charrootdyn_getCompleteFittingYQFromYDir(e.i(4), e.i(5), e.i(6), e.i(29))); }
void charrootdyn_getCompleteFittingYQFromYDir_0x10dd140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCompleteFittingYQFromYDir(m, c, r); }
void lift_d1::charrootdyn_findLocalYGeometryPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd258u); float r1; e.si(2, nb::charrootdyn_findLocalYGeometryPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_findLocalYGeometryPoint_0x10dd258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_findLocalYGeometryPoint(m, c, r); }
void charrootdyn_findGlobalYGeometryPoint_0x10dd318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd318u); float r1; e.si(2, nb::charrootdyn_findGlobalYGeometryPoint(e.i(4), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_checkIYplane4D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd350u); float r1; e.si(2, nb::charrootdyn_checkIYplane4D(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkIYplane4D_0x10dd350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkIYplane4D(m, c, r); }
void charrootdyn_checkIYplane3D_0x10dd4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd4b0u); float r1; e.si(2, nb::charrootdyn_checkIYplane3D(e.i(4), e.i(5), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkIYPlane3DWithPos_0x10dd610(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd610u); float r1; e.si(2, nb::charrootdyn_checkIYPlane3DWithPos(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd768u); e.sf(0, nb::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29))); }
void charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit_0x10dd768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(m, c, r); }
void lift_d1::charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd8f8u); nb::charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29)); }
void charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit_0x10dd8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCompleteFittingPlaneFromStabGPWithSlopeLimit(m, c, r); }
void lift_d1::charrootdyn_getGPRelativePositionWithQ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddaa8u); e.sf(0, nb::charrootdyn_getGPRelativePositionWithQ(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void charrootdyn_getGPRelativePositionWithQ_0x10ddaa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getGPRelativePositionWithQ(m, c, r); }
void lift_d1::charrootdyn_getLocalYGlobalXZOffsetFromParentGP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddb60u); e.sf(0, nb::charrootdyn_getLocalYGlobalXZOffsetFromParentGP(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void charrootdyn_getLocalYGlobalXZOffsetFromParentGP_0x10ddb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getLocalYGlobalXZOffsetFromParentGP(m, c, r); }
void lift_d1::SetCharacterClassWindDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddd28u); nb::SetCharacterClassWindDynamics(e.i(4), e.i(5), e.i(29)); }
void SetCharacterClassWindDynamics_0x10ddd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassWindDynamics(m, c, r); }
void a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde08u); e.si(2, nb::charrootdyn_setEdgeUpperPlaneInfoFlag(e.i(4))); }
void charrootdyn_setEdgeUpperPlaneInfoFlag_0x10dde08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(m, c, r); }
void a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde18u); nb::charrootdyn_resetEdgeUpperPlaneInfoFlag(e.i(4)); }
void charrootdyn_resetEdgeUpperPlaneInfoFlag_0x10dde18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(m, c, r); }
void lift_d1::charrootdyn_setVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde20u); e.sf(0, nb::charrootdyn_setVColFindFlag(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setVColFindFlag_0x10dde20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setVColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetHColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dded8u); nb::charrootdyn_resetHColFindFlag(e.i(4), e.i(29)); }
void charrootdyn_resetHColFindFlag_0x10dded8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetHColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddef0u); nb::charrootdyn_resetVColFindFlag(e.i(4)); }
void charrootdyn_resetVColFindFlag_0x10ddef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetVColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetVColEdgeFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf28u); nb::charrootdyn_resetVColEdgeFindFlag(e.i(4)); }
void charrootdyn_resetVColEdgeFindFlag_0x10ddf28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetVColEdgeFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetChainFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf60u); nb::charrootdyn_resetChainFindStatus(e.i(4), e.i(29)); }
void charrootdyn_resetChainFindStatus_0x10ddf60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetChainFindStatus(m, c, r); }
void lift_d1::charrootdyn_resetkeepcolhitstatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf78u); nb::charrootdyn_resetkeepcolhitstatus(e.i(4)); }
void charrootdyn_resetkeepcolhitstatus_0x10ddf78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetkeepcolhitstatus(m, c, r); }
void lift_d1::charrootdyn_restoreposition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddfb0u); e.si(2, nb::charrootdyn_restoreposition(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void charrootdyn_restoreposition_0x10ddfb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_restoreposition(m, c, r); }
void a11ad::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de130u); float r1; e.si(2, nb::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle_0x10de130(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle(m, c, r); }
void lift_d1::charrootdyn_getCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de258u); e.sl(2, nb::charrootdyn_getCollisionAttribute(e.i(4), e.i(29))); }
void charrootdyn_getCollisionAttribute_0x10de258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCollisionAttribute(m, c, r); }
void lift_d1::charrootdyn_getOffsetGlobalPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de280u); nb::charrootdyn_getOffsetGlobalPos(e.i(4), e.i(5), e.f(12), e.f(13)); }
void charrootdyn_getOffsetGlobalPos_0x10de280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getOffsetGlobalPos(m, c, r); }
void a6ad::charrootdyn_getForceLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de340u); float r1; e.si(2, nb::charrootdyn_getForceLimitMode(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void charrootdyn_getForceLimitMode_0x10de340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_getForceLimitMode(m, c, r); }
void lift_d1::charrootdyn_getNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de368u); nb::charrootdyn_getNoLimitMode(e.i(4), e.i(5)); }
void charrootdyn_getNoLimitMode_0x10de368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getNoLimitMode(m, c, r); }
void lift_d1::charrootdyn_getForceNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de380u); nb::charrootdyn_getForceNoLimitMode(e.i(4)); }
void charrootdyn_getForceNoLimitMode_0x10de380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getForceNoLimitMode(m, c, r); }
void lift_d1::charrootdyn_getLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de398u); e.sf(0, nb::charrootdyn_getLimitMode(e.i(4), e.i(5), e.f(0))); }
void charrootdyn_getLimitMode_0x10de398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getLimitMode(m, c, r); }
void lift_d1::charrootdyn_checkSlopeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de3d8u); e.si(2, nb::charrootdyn_checkSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void charrootdyn_checkSlopeLimit_0x10de3d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkSlopeLimit(m, c, r); }
void lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de670u); float r1; e.si(2, nb::charrootdyn_getCyclicCollisionDetectZYOneWayCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_getCyclicCollisionDetectZYOneWayCB_0x10de670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayCB(m, c, r); }
void lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10deb40u); e.si(2, nb::charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.i(29))); }
void charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB_0x10deb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCyclicCollisionDetectZYOneWayComplexCB(m, c, r); }
void lift_d1::GetRootRotStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10deed8u); e.si(2, nb::GetRootRotStatus(e.i(4), e.i(5), e.f(12), e.i(29))); }
void GetRootRotStatus_0x10deed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetRootRotStatus(m, c, r); }
void lift_d1::EnableCharacterObjMotionRootRotDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10def88u); nb::EnableCharacterObjMotionRootRotDynamics(e.i(4)); }
void EnableCharacterObjMotionRootRotDynamics_0x10def88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EnableCharacterObjMotionRootRotDynamics(m, c, r); }
void lift_d1::charrootdyn_detectCharEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10defd0u); e.si(2, nb::charrootdyn_detectCharEdge(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.f(12), e.i(29))); }
void charrootdyn_detectCharEdge_0x10defd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharEdge(m, c, r); }
void lift_d1::charrootdyn_isParentToEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df130u); e.si(2, nb::charrootdyn_isParentToEdge(e.i(4))); }
void charrootdyn_isParentToEdge_0x10df130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_isParentToEdge(m, c, r); }
#endif
