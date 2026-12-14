// nb_native_19.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_01103908 (0x1103908)
float manager_sub_01103908(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{}, p4{}, n6{}, p5{}, p6{}, p7{}, p8{}, n19{}, p9{};
    float xd{}, x1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n14{}, n11{}, n12{}, n10{}, n13{}, n9{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n27{}, n24{}, n26{}, n25{}, n23{}, n22{};
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1103934u);
    if (at<int32_t>(p2 + 292) == 0)
        n2 = 0;
    else
        n2 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x110394cu);
    if (n2 == 0)
    {
        n3 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1103a20u);
        if (n3 != 0)
        {
            p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p4 = at<int32_t>(p3 + 808);
            if (at<int32_t>(p4) > 0)
            {
                n4 = 0;
                n5 = p4;
                n6 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = (n4 << 3) + at<int32_t>(p3 + 824);
                    n7 = at<int32_t>(p5);
                    if (n7 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p4 + 24) + n6) != 17)
                        {
                            n8 = at<int32_t>(n5);
                            goto L_1103ab8;
                        }
                        n14 = at<int32_t>(p5 + 4);
                        if (n14 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n14, n1);
                            n5 = at<int32_t>(p3 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n7, n1, n5, n9, n10, n11, n12, n13, fr, x1, nd, 0x1103a7cu);
                        n5 = at<int32_t>(p3 + 808);
                    }
                    n8 = at<int32_t>(n5);
L_1103ab8:;
                    if (n4 + 1 >= n8)
                        break;
                    n4 += 1;
                    n6 += 12;
                }
            }
        }
    }
    else
    {
        p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110395cu);
        n15 = at<int8_t>(p6 + 440);
        n16 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n15, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x110396cu);
        if (n16 != 0)
        {
            p7 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p8 = at<int32_t>(p7 + 808);
            if (at<int32_t>(p8) > 0)
            {
                n17 = 0;
                n18 = p8;
                n19 = 0;
                for (;;)
                {
                    tick(32);
                    p9 = (n17 << 3) + at<int32_t>(p7 + 824);
                    n20 = at<int32_t>(p9);
                    if (n20 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p8 + 24) + n19) != 17)
                        {
                            n21 = at<int32_t>(n18);
                            goto L_1103a00;
                        }
                        n27 = at<int32_t>(p9 + 4);
                        if (n27 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n27, n15);
                            n18 = at<int32_t>(p7 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n20, n15, n18, n22, n23, n24, n25, n26, fr, x1, nd, 0x11039c4u);
                        n18 = at<int32_t>(p7 + 808);
                    }
                    n21 = at<int32_t>(n18);
L_1103a00:;
                    if (n17 + 1 >= n21)
                        break;
                    n17 += 1;
                    n19 += 12;
                }
                return x1;
            }
        }
    }
    return x1;
}

// manager_sub_01104868 (0x1104868)
uint32_t manager_sub_01104868(int32_t n1, int32_t n2, int32_t n3, gptr<S4772> p1, int32_t n4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{};
    at<int32_t>(fr + 112) = n4;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11048a8u);
    if (n2 == 0)
        n5 = g::a_001e0fe0;
    else
    {
        n6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11048c4u);
        n5 = n6 != 0 ? (uint32_t)(n6 + 144) : g::a_001e0fe0;
    }
    x1 = p1->f32_001c;
    x2 = at<float>(n5 + 12);
    x3 = vumul(fin(p1->f32_0014), fin(at<float>(n5 + 4)));
    x4 = vumul(fin(p1->f32_0018), fin(at<float>(n5 + 8)));
    p3 = fr;
    at<float>(p3) = vumul(fin(p1->f32_0010), fin(at<float>(n5)));
    at<float>(p3 + 4) = x3;
    at<float>(p3 + 8) = x4;
    at<float>(p3 + 12) = x1;
    n7 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 116) = at<int32_t>(p2 + 308);
    p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11048f8u);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n8 = at<int32_t>(p4 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_1104958;
            n8 = at<int32_t>(p4 + 348);
        }
        n9 = at<int32_t>(p4 + 340) + (n3 << 4);
        p5 = n8 + (n3 << 6);
        goto L_11049e0;
    }
L_1104958:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 96, n2, n3, 1, fr, xd, nd, 0x1104960u);
    x3 = vu.get(21);
    x4 = vu.get(22);
    x1 = vu.get(23);
    x2 = vu.get(27);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    p6 = fr + 80;
    x8 = fin(at<float>(p6 + 12));
    x9 = vumul(fin(at<float>(p6 + 4)), x7);
    x10 = vumul(fin(at<float>(p6 + 8)), x5);
    x11 = vumul(fin(at<float>(p6)), x6);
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
    p7 = fr + 16;
    at<float>(p7) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(p7 + 4) = vusub(x22, vumul(x16, x8));
    at<float>(p7 + 8) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(p7 + 12) = 0.0f;
    at<float>(fr + 16 + 16) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 16 + 20) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 16 + 24) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 16 + 28) = 0.0f;
    at<float>(fr + 16 + 32) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 16 + 36) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 16 + 40) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 16 + 44) = 0.0f;
    x24 = at<float>(fr + 100);
    x25 = at<float>(fr + 104);
    at<float>(fr + 16 + 48) = at<float>(fr + 96);
    at<float>(fr + 16 + 52) = x24;
    at<float>(fr + 16 + 56) = x25;
    at<float>(fr + 16 + 60) = 1.0f;
    n9 = fr + 80;
    p5 = fr + 16;
L_11049e0:;
    x26 = fin(at<float>(n9));
    x27 = fin(at<float>(n9 + 4));
    x28 = fin(at<float>(n9 + 8));
    x29 = fin(at<float>(n9 + 12));
    p8 = (uint32_t)p1 + 32;
    x30 = fin(at<float>(p8));
    x31 = fin(at<float>(p8 + 4));
    x32 = fin(at<float>(p8 + 8));
    x33 = fin(at<float>(p8 + 12));
    at<float>(n7) = vuadd(vuadd(vumul(x30, x29), vumul(x26, x33)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(n7 + 4) = vuadd(vuadd(vumul(x31, x29), vumul(x27, x33)), vusub(vumul(x32, x26), vumul(x28, x30)));
    at<float>(n7 + 8) = vuadd(vuadd(vumul(x32, x29), vumul(x28, x33)), vusub(vumul(x30, x27), vumul(x26, x31)));
    at<float>(n7 + 12) = vusub(vumul(x29, x33), vuadd(vuadd(vumul(x26, x30), vumul(x27, x31)), vumul(x28, x32)));
    x34 = fin(at<float>(n7));
    x35 = fin(at<float>(n7 + 4));
    x36 = fin(at<float>(n7 + 8));
    x37 = fin(at<float>(n7 + 12));
    x38 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x34, x34), vumul(x35, x35)), vumul(x36, x36)), vumul(x37, x37)));
    at<float>(n7) = vumul(x34, x38);
    at<float>(n7 + 4) = vumul(x35, x38);
    at<float>(n7 + 8) = vumul(x36, x38);
    at<float>(n7 + 12) = vumul(x37, x38);
    p9 = at<int32_t>(fr + 116);
    p10 = fr;
    x39 = fin(at<float>(p10));
    x40 = fin(at<float>(p10 + 4));
    x41 = fin(at<float>(p10 + 8));
    x42 = at<float>(p10 + 12);
    x43 = fin(x42);
    x44 = at<float>(p5 + 4);
    x45 = at<float>(p5 + 8);
    x46 = at<float>(p5 + 20);
    x47 = at<float>(p5 + 24);
    x48 = at<float>(p5 + 36);
    x49 = at<float>(p5 + 40);
    x50 = at<float>(p5 + 52);
    x51 = at<float>(p5 + 56);
    x52 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x39), vumul(fin(at<float>(p5 + 28)), x40)), vumul(fin(at<float>(p5 + 44)), x41)), vumul(fin(at<float>(p5 + 60)), x43));
    at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x39), vumul(fin(at<float>(p5 + 16)), x40)), vumul(fin(at<float>(p5 + 32)), x41)), vumul(fin(at<float>(p5 + 48)), x43));
    at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x46), x40)), vumul(fin(x48), x41)), vumul(fin(x50), x43));
    at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x47), x40)), vumul(fin(x49), x41)), vumul(fin(x51), x43));
    at<float>(p9 + 12) = x52;
    p11 = at<int32_t>(p2 + 316);
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, xd, nd, 0x1104a7cu);
    x53 = fin(at<float>(p11));
    x54 = fin(at<float>(p11 + 4));
    x55 = fin(at<float>(p11 + 8));
    x56 = fin(at<float>(p11 + 12));
    p12 = fr + 16;
    x57 = fin(at<float>(p12));
    x58 = fin(at<float>(p12 + 4));
    x59 = fin(at<float>(p12 + 8));
    x60 = fin(at<float>(p12 + 12));
    at<float>(p11) = vuadd(vuadd(vumul(x57, x56), vumul(x53, x60)), vusub(vumul(x58, x55), vumul(x54, x59)));
    at<float>(p11 + 4) = vuadd(vuadd(vumul(x58, x56), vumul(x54, x60)), vusub(vumul(x59, x53), vumul(x55, x57)));
    at<float>(p11 + 8) = vuadd(vuadd(vumul(x59, x56), vumul(x55, x60)), vusub(vumul(x57, x54), vumul(x53, x58)));
    at<float>(p11 + 12) = vusub(vumul(x56, x60), vuadd(vuadd(vumul(x53, x57), vumul(x54, x58)), vumul(x55, x59)));
    p13 = at<int32_t>(p2 + 344);
    p14 = at<int32_t>(p2 + 316);
    p15 = at<int32_t>(p2 + 308);
    x61 = vuadd(0.0f, 1.0f);
    x62 = vuadd(0.0f, 1.0f);
    x63 = vuadd(0.0f, 1.0f);
    x64 = fin(at<float>(p14 + 12));
    x65 = vumul(fin(at<float>(p14 + 4)), x63);
    x66 = vumul(fin(at<float>(p14 + 8)), x61);
    x67 = vumul(fin(at<float>(p14)), x62);
    x68 = vuadd(x65, vumul(0.0f, 0.0f));
    x69 = vuadd(x66, vumul(0.0f, 0.0f));
    x70 = vuadd(x67, vumul(0.0f, 0.0f));
    x71 = vuadd(x65, vumul(x68, x61));
    x72 = vuadd(x66, vumul(x69, x62));
    x73 = vuadd(x67, vumul(x70, x63));
    x74 = vumul(x68, x71);
    x75 = vumul(x69, x72);
    x76 = vumul(x70, x73);
    x77 = vumul(x69, x73);
    x78 = vumul(x70, x71);
    x79 = vumul(x68, x72);
    at<float>(p13) = vusub(x61, vuadd(vumul(x75, x63), vumul(x74, x61)));
    at<float>(p13 + 4) = vusub(x78, vumul(x72, x64));
    at<float>(p13 + 8) = vuadd(vumul(vuadd(x77, vumul(x71, x64)), x62), vumul(0.0f, 0.0f));
    at<float>(p13 + 12) = 0.0f;
    at<float>(p13 + 16) = vuadd(vumul(vuadd(x78, vumul(x72, x64)), x63), vumul(0.0f, 0.0f));
    at<float>(p13 + 20) = vusub(x62, vuadd(vumul(x76, x61), vumul(x75, x62)));
    at<float>(p13 + 24) = vusub(x79, vumul(x73, x64));
    at<float>(p13 + 28) = 0.0f;
    at<float>(p13 + 32) = vusub(x77, vumul(x71, x64));
    at<float>(p13 + 36) = vuadd(vumul(vuadd(x79, vumul(x73, x64)), x61), vumul(0.0f, 0.0f));
    at<float>(p13 + 40) = vusub(x63, vuadd(vumul(x74, x62), vumul(x76, x63)));
    at<float>(p13 + 44) = 0.0f;
    x80 = at<float>(p15 + 4);
    x81 = at<float>(p15 + 8);
    at<float>(p13 + 48) = at<float>(p15);
    at<float>(p13 + 52) = x80;
    at<float>(p13 + 56) = x81;
    at<float>(p13 + 60) = 1.0f;
    x82 = p1->f32_003c;
    x83 = at<float>(n5 + 12);
    x84 = vumul(fin(p1->f32_0034), fin(at<float>(n5 + 4)));
    x85 = vumul(fin(p1->f32_0038), fin(at<float>(n5 + 8)));
    at<float>(p2 + 144) = vumul(fin(p1->f32_0030), fin(at<float>(n5)));
    at<float>(p2 + 148) = x84;
    at<float>(p2 + 152) = x85;
    at<float>(p2 + 156) = x82;
    at<int32_t>(at<int32_t>(p2 + 312)) = 2;
    p16 = at<int32_t>(p2 + 312);
    at<int32_t>(p16 + 4) = at<int32_t>(fr + 112);
    at<float>(p2 + 64) = 1.0f;
    vu.set(21, x84);
    vu.set(22, x85);
    vu.set(23, x82);
    vu.set(27, x83);
    vu.set(35, x42);
    vu.set(41, x72);
    vu.set(42, x73);
    vu.set(43, x52);
    r_f0 = 1.0f;
    return p16;
}

// manager_sub_01104BA0 (0x1104ba0)
int32_t manager_sub_01104BA0(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, int32_t n4, int32_t n5, gptr<S4782> p2, gptr<S4783> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    const uint32_t fr = sp - 288;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n17{}, n14{}, n16{}, n18{}, n15{}, n19{}, n20{}, n21{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x23{}, x25{}, x22{}, x29{}, x27{}, x26{}, x24{}, x28{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    q128 q1{};
    at<int32_t>(fr + 176) = n1;
    at<int32_t>(fr + 180) = n2;
    at<int32_t>(fr + 184) = n4;
    n6 = at<int32_t>(sp);
    p4 = slot::GetCharacterClass(n3, xd, nd, 0x1104bfcu);
    if (p4 != 0)
    {
        p5 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1104c14u);
        if (9.999999e-05f >= fin(x1))
            n7 = 0;
        else
        {
            n8 = at<int32_t>(p4 + 3640) + (at<int16_t>(p4 + 882) << 2);
            tick(8);
            n9 = ClipCollisionVariableXZSurface(fr + 16, p2, n6, n8, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            x2 = vu.get(41);
            x3 = vu.get(42);
            q1 = at<q128>(fr + 80);
            if (n9 == 0)
            {
                if (n5 != 0)
                {
                    n7 = 0;
                    w1 = q1.hi;
                    n10 = 17891328;
                }
                else
                {
                    at<int32_t>(fr) = 0;
                    vu.hset(2, q1.hi);
                    n11 = slot::ClipCollisionDirectCallBack(fr + 16, p2, n6, n8, 0, 0, 0, g::a_0110c790, fr, xd, nd, 0x1104cf8u);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    w1 = vu.hget(2);
                    if (n11 == 0)
                        n7 = 0;
                    else
                    {
                        tick(8);
                        n12 = GetGeometryPointerSurfacePlane(fr + 16, fr);
                        x4 = fin(p3->f32_0000);
                        x5 = fin(p3->f32_0004);
                        x6 = fin(p3->f32_0008);
                        x7 = fin(p3->f32_000c);
                        x8 = vumul(x5, x5);
                        x9 = vumul(x6, x6);
                        x10 = vumul(x5, x7);
                        x11 = vusub(1.0f, 1.0f);
                        x12 = vuadd(1.0f, 1.0f);
                        at<float>(fr + 96) = vuadd(vumul(vusub(vusub(0.0f, x8), x9), x12), 1.0f);
                        at<float>(fr + 100) = vumul(vuadd(0.0f, vusub(vumul(x5, x4), vumul(x7, x6))), x12);
                        at<float>(fr + 104) = vumul(vuadd(vumul(x4, x6), x10), x12);
                        at<float>(fr + 108) = x11;
                        vu.set(21, x8);
                        vu.set(22, x9);
                        vu.set(23, x12);
                        vu.set(27, x11);
                        slot::GetPlaneFittingVector(fr + 96, n12, fr + 96, xd, nd, 0x1104d68u);
                        n13 = at<int32_t>(p5 + 316);
                        vu.set(31, vumul(x4, x7));
                        vu.set(35, x10);
                        slot::GetQuaternionByAxisDirZY(n13, n12, fr + 96, fr, xd, nd, 0x1104d78u);
                        slot::GetGeometryPointerPosition(at<int32_t>(p5 + 308), fr + 16, fr, xd, nd, 0x1104d84u);
                        n7 = 1;
                        w1 = vu.hget(2);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                    }
                }
            }
            else
            {
                at<q128>(at<int32_t>(p5 + 308)) = q1;
                p6 = at<int32_t>(p5 + 316);
                vu.hset(2, q1.hi);
                slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, 16384, g::a_001e0fa0, fr, xd, nd, 0x1104c84u);
                x13 = fin(g::f32_001e0f40);
                x14 = fin(g::f32_001e0f44);
                x15 = fin(g::f32_001e0f48);
                x16 = fin(g::f32_001e0f4c);
                x17 = fin(at<float>(fr + 96));
                x18 = fin(at<float>(fr + 100));
                x19 = fin(at<float>(fr + 104));
                x20 = fin(at<float>(fr + 108));
                at<float>(p6) = vuadd(vuadd(vumul(x17, x16), vumul(x13, x20)), vusub(vumul(x18, x15), vumul(x14, x19)));
                at<float>(p6 + 4) = vuadd(vuadd(vumul(x18, x16), vumul(x14, x20)), vusub(vumul(x19, x13), vumul(x15, x17)));
                at<float>(p6 + 8) = vuadd(vuadd(vumul(x19, x16), vumul(x15, x20)), vusub(vumul(x17, x14), vumul(x13, x18)));
                at<float>(p6 + 12) = vusub(vumul(x16, x20), vuadd(vuadd(vumul(x13, x17), vumul(x14, x18)), vumul(x15, x19)));
                n7 = 1;
                w1 = q1.hi;
            }
        }
        if (n7 == 0)
        {
            x21 = at<float>(p5 + 144);
            if (fin(x21) != 1.0f)
                goto L_1104e9c;
            vu.hset(2, w1);
            tick(8);
            ForceDeleteLayoutObjChildLink(p1, n14, n15, n16, n17, n18, n10, x22, x23, x24, x25, x26, x27, x28, x29, fr);
            x2 = vu.get(41);
            x3 = vu.get(42);
            w1 = vu.hget(2);
            at<int32_t>(p5 + 144) = 0;
        }
        else
        {
            p7 = at<int32_t>(p5 + 308);
            p8 = at<int32_t>(p5 + 344);
            p9 = at<int32_t>(p5 + 316);
            x30 = vuadd(0.0f, 1.0f);
            x31 = vuadd(0.0f, 1.0f);
            x32 = vuadd(0.0f, 1.0f);
            x33 = fin(at<float>(p9 + 12));
            x34 = vumul(fin(at<float>(p9 + 4)), x32);
            x35 = vumul(fin(at<float>(p9 + 8)), x30);
            x36 = vumul(fin(at<float>(p9)), x31);
            x37 = vuadd(x34, vumul(0.0f, 0.0f));
            x38 = vuadd(x35, vumul(0.0f, 0.0f));
            x39 = vuadd(x36, vumul(0.0f, 0.0f));
            x40 = vuadd(x34, vumul(x37, x30));
            x2 = vuadd(x35, vumul(x38, x31));
            x3 = vuadd(x36, vumul(x39, x32));
            x41 = vumul(x37, x40);
            x42 = vumul(x38, x2);
            x43 = vumul(x39, x3);
            x44 = vumul(x38, x3);
            x45 = vumul(x39, x40);
            x46 = vumul(x37, x2);
            at<float>(p8) = vusub(x30, vuadd(vumul(x42, x32), vumul(x41, x30)));
            at<float>(p8 + 4) = vusub(x45, vumul(x2, x33));
            at<float>(p8 + 8) = vuadd(vumul(vuadd(x44, vumul(x40, x33)), x31), vumul(0.0f, 0.0f));
            at<float>(p8 + 12) = 0.0f;
            at<float>(p8 + 16) = vuadd(vumul(vuadd(x45, vumul(x2, x33)), x32), vumul(0.0f, 0.0f));
            at<float>(p8 + 20) = vusub(x31, vuadd(vumul(x43, x30), vumul(x42, x31)));
            at<float>(p8 + 24) = vusub(x46, vumul(x3, x33));
            at<float>(p8 + 28) = 0.0f;
            at<float>(p8 + 32) = vusub(x44, vumul(x40, x33));
            at<float>(p8 + 36) = vuadd(vumul(vuadd(x46, vumul(x3, x33)), x30), vumul(0.0f, 0.0f));
            at<float>(p8 + 40) = vusub(x32, vuadd(vumul(x41, x31), vumul(x43, x32)));
            at<float>(p8 + 44) = 0.0f;
            x47 = at<float>(p7 + 4);
            x48 = at<float>(p7 + 8);
            at<float>(p8 + 48) = at<float>(p7);
            at<float>(p8 + 52) = x47;
            at<float>(p8 + 56) = x48;
            at<float>(p8 + 60) = 1.0f;
            if (fin(at<float>(p5 + 144)) != 1.0f)
            {
                vu.hset(2, w1);
                tick(8);
                SetGeometryPointerNodePosState(fr + 112, p1, 0, g::a_001e0f40, g::a_001e0fd0);
                tick(8);
                ForceParentLayoutObj(p1, fr + 16, fr);
                n19 = at<int32_t>(fr + 180);
                n20 = at<int32_t>(fr + 184);
                n21 = at<int32_t>(fr + 176);
                vu.set(41, x2);
                vu.set(42, x3);
                slot::ExecEff(n19, p1, n20, n21, fr + 112, fr, xd, nd, 0x1104e6cu);
                x2 = vu.get(41);
                x3 = vu.get(42);
                w1 = vu.hget(2);
                at<float>(p5 + 144) = 1.0f;
            }
        }
    }
L_1104e9c:;
    vu.set(41, x2);
    vu.set(42, x3);
    vu.hset(2, w1);
    return 0;
}

// updateWindGeo (0x1104ed0)
int32_t updateWindGeo(int32_t n1, int32_t n2, int32_t n3, gptr<S4772> p1, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    at<int32_t>(fr + 116) = n4;
    at<int32_t>(fr + 120) = n5;
    at<int32_t>(fr + 112) = n1;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1104f18u);
    if (n2 == 0)
        n6 = g::a_001e0fe0;
    else
    {
        n7 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1104f30u);
        n6 = n7 != 0 ? (uint32_t)(n7 + 144) : g::a_001e0fe0;
    }
    x1 = p1->f32_001c;
    x2 = at<float>(n6 + 12);
    x3 = vumul(fin(p1->f32_0014), fin(at<float>(n6 + 4)));
    x4 = vumul(fin(p1->f32_0018), fin(at<float>(n6 + 8)));
    p3 = fr;
    at<float>(p3) = vumul(fin(p1->f32_0010), fin(at<float>(n6)));
    at<float>(p3 + 4) = x3;
    at<float>(p3 + 8) = x4;
    at<float>(p3 + 12) = x1;
    n8 = at<int32_t>(p2 + 316);
    n9 = at<int32_t>(p2 + 308);
    p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1104f5cu);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n10 = at<int32_t>(p4 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_1104fa4;
            n10 = at<int32_t>(p4 + 348);
        }
        n11 = at<int32_t>(p4 + 340) + (n3 << 4);
        p5 = n10 + (n3 << 6);
        goto L_1105044;
    }
L_1104fa4:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 96, n2, n3, 1, fr, xd, nd, 0x1104fc0u);
    x3 = vu.get(21);
    x4 = vu.get(22);
    x1 = vu.get(23);
    x2 = vu.get(27);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    p6 = fr + 80;
    x8 = fin(at<float>(p6 + 12));
    x9 = vumul(fin(at<float>(p6 + 4)), x7);
    x10 = vumul(fin(at<float>(p6 + 8)), x5);
    x11 = vumul(fin(at<float>(p6)), x6);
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
    at<float>(fr + 16) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(fr + 20) = vusub(x22, vumul(x16, x8));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 40) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 60) = 0.0f;
    x24 = at<float>(fr + 100);
    x25 = at<float>(fr + 104);
    at<float>(fr + 64) = at<float>(fr + 96);
    at<float>(fr + 68) = x24;
    at<float>(fr + 72) = x25;
    at<float>(fr + 76) = 1.0f;
    n11 = fr + 80;
    p5 = fr + 16;
L_1105044:;
    x26 = fin(at<float>(n11));
    x27 = fin(at<float>(n11 + 4));
    x28 = fin(at<float>(n11 + 8));
    x29 = fin(at<float>(n11 + 12));
    p7 = (uint32_t)p1 + 32;
    x30 = fin(at<float>(p7));
    x31 = fin(at<float>(p7 + 4));
    x32 = fin(at<float>(p7 + 8));
    x33 = fin(at<float>(p7 + 12));
    at<float>(n8) = vuadd(vuadd(vumul(x30, x29), vumul(x26, x33)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(n8 + 4) = vuadd(vuadd(vumul(x31, x29), vumul(x27, x33)), vusub(vumul(x32, x26), vumul(x28, x30)));
    at<float>(n8 + 8) = vuadd(vuadd(vumul(x32, x29), vumul(x28, x33)), vusub(vumul(x30, x27), vumul(x26, x31)));
    at<float>(n8 + 12) = vusub(vumul(x29, x33), vuadd(vuadd(vumul(x26, x30), vumul(x27, x31)), vumul(x28, x32)));
    x34 = fin(at<float>(n8));
    x35 = fin(at<float>(n8 + 4));
    x36 = fin(at<float>(n8 + 8));
    x37 = fin(at<float>(n8 + 12));
    x38 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x34, x34), vumul(x35, x35)), vumul(x36, x36)), vumul(x37, x37)));
    at<float>(n8) = vumul(x34, x38);
    at<float>(n8 + 4) = vumul(x35, x38);
    at<float>(n8 + 8) = vumul(x36, x38);
    at<float>(n8 + 12) = vumul(x37, x38);
    p8 = fr;
    x39 = fin(at<float>(p8));
    x40 = fin(at<float>(p8 + 4));
    x41 = fin(at<float>(p8 + 8));
    x42 = at<float>(p8 + 12);
    x43 = fin(x42);
    x44 = at<float>(p5 + 4);
    x45 = at<float>(p5 + 8);
    x46 = at<float>(p5 + 20);
    x47 = at<float>(p5 + 24);
    x48 = at<float>(p5 + 36);
    x49 = at<float>(p5 + 40);
    x50 = at<float>(p5 + 52);
    x51 = at<float>(p5 + 56);
    x52 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x39), vumul(fin(at<float>(p5 + 28)), x40)), vumul(fin(at<float>(p5 + 44)), x41)), vumul(fin(at<float>(p5 + 60)), x43));
    at<float>(n9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x39), vumul(fin(at<float>(p5 + 16)), x40)), vumul(fin(at<float>(p5 + 32)), x41)), vumul(fin(at<float>(p5 + 48)), x43));
    at<float>(n9 + 4) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x46), x40)), vumul(fin(x48), x41)), vumul(fin(x50), x43));
    at<float>(n9 + 8) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x47), x40)), vumul(fin(x49), x41)), vumul(fin(x51), x43));
    at<float>(n9 + 12) = x52;
    p9 = at<int32_t>(p2 + 316);
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, xd, nd, 0x11050dcu);
    x53 = fin(at<float>(p9));
    x54 = fin(at<float>(p9 + 4));
    x55 = fin(at<float>(p9 + 8));
    x56 = fin(at<float>(p9 + 12));
    p10 = fr + 16;
    x57 = fin(at<float>(p10));
    x58 = fin(at<float>(p10 + 4));
    x59 = fin(at<float>(p10 + 8));
    x60 = fin(at<float>(p10 + 12));
    at<float>(p9) = vuadd(vuadd(vumul(x57, x56), vumul(x53, x60)), vusub(vumul(x58, x55), vumul(x54, x59)));
    at<float>(p9 + 4) = vuadd(vuadd(vumul(x58, x56), vumul(x54, x60)), vusub(vumul(x59, x53), vumul(x55, x57)));
    at<float>(p9 + 8) = vuadd(vuadd(vumul(x59, x56), vumul(x55, x60)), vusub(vumul(x57, x54), vumul(x53, x58)));
    at<float>(p9 + 12) = vusub(vumul(x56, x60), vuadd(vuadd(vumul(x53, x57), vumul(x54, x58)), vumul(x55, x59)));
    x61 = p1->f32_003c;
    x62 = at<float>(n6 + 12);
    x63 = vumul(fin(p1->f32_0034), fin(at<float>(n6 + 4)));
    x64 = vumul(fin(p1->f32_0038), fin(at<float>(n6 + 8)));
    at<float>(p2 + 64) = vumul(fin(p1->f32_0030), fin(at<float>(n6)));
    at<float>(p2 + 68) = x63;
    at<float>(p2 + 72) = x64;
    at<float>(p2 + 76) = x61;
    p11 = at<int32_t>(p2 + 308);
    p12 = at<int32_t>(p2 + 344);
    p13 = at<int32_t>(p2 + 316);
    x65 = vuadd(0.0f, 1.0f);
    x66 = vuadd(0.0f, 1.0f);
    x67 = vuadd(0.0f, 1.0f);
    x68 = fin(at<float>(p13 + 12));
    x69 = vumul(fin(at<float>(p13 + 4)), x67);
    x70 = vumul(fin(at<float>(p13 + 8)), x65);
    x71 = vumul(fin(at<float>(p13)), x66);
    x72 = vuadd(x69, vumul(0.0f, 0.0f));
    x73 = vuadd(x70, vumul(0.0f, 0.0f));
    x74 = vuadd(x71, vumul(0.0f, 0.0f));
    x75 = vuadd(x69, vumul(x72, x65));
    x76 = vuadd(x70, vumul(x73, x66));
    x77 = vuadd(x71, vumul(x74, x67));
    x78 = vumul(x72, x75);
    x79 = vumul(x73, x76);
    x80 = vumul(x74, x77);
    x81 = vumul(x73, x77);
    x82 = vumul(x74, x75);
    x83 = vumul(x72, x76);
    at<float>(p12) = vusub(x65, vuadd(vumul(x79, x67), vumul(x78, x65)));
    at<float>(p12 + 4) = vusub(x82, vumul(x76, x68));
    at<float>(p12 + 8) = vuadd(vumul(vuadd(x81, vumul(x75, x68)), x66), vumul(0.0f, 0.0f));
    at<float>(p12 + 12) = 0.0f;
    at<float>(p12 + 16) = vuadd(vumul(vuadd(x82, vumul(x76, x68)), x67), vumul(0.0f, 0.0f));
    at<float>(p12 + 20) = vusub(x66, vuadd(vumul(x80, x65), vumul(x79, x66)));
    at<float>(p12 + 24) = vusub(x83, vumul(x77, x68));
    at<float>(p12 + 28) = 0.0f;
    at<float>(p12 + 32) = vusub(x81, vumul(x75, x68));
    at<float>(p12 + 36) = vuadd(vumul(vuadd(x83, vumul(x77, x68)), x65), vumul(0.0f, 0.0f));
    at<float>(p12 + 40) = vusub(x67, vuadd(vumul(x78, x66), vumul(x80, x67)));
    at<float>(p12 + 44) = 0.0f;
    x84 = at<float>(p11 + 4);
    x85 = at<float>(p11 + 8);
    at<float>(p12 + 48) = at<float>(p11);
    at<float>(p12 + 52) = x84;
    at<float>(p12 + 56) = x85;
    at<float>(p12 + 60) = 1.0f;
    n12 = at<int32_t>(fr + 120);
    if (n12 == 0)
    {
        n12 = p1->i8_0040;
        n13 = at<int32_t>(fr + 112);
        if (n12 != 0)
        {
            n14 = slot::GetLayoutClass(n13, fr, xd, nd, 0x11051ccu);
            n15 = at<int32_t>(fr + 112);
            at<int32_t>(fr + 32) = n14 + 440;
            at<int32_t>(fr + 40) = n14 + 64;
            at<int32_t>(fr + 44) = n14 + 68;
            at<int32_t>(fr + 36) = n14 + 72;
            tick(8);
            SetGeometryPointerNodePosState(fr + 48, n15, 0, g::a_001e0f40, g::a_001e0fd0);
            n16 = at<int32_t>(fr + 116);
            vu.set(21, x63);
            vu.set(22, x64);
            vu.set(23, x61);
            vu.set(27, x62);
            vu.set(35, x42);
            vu.set(41, x76);
            vu.set(42, x77);
            vu.set(43, x52);
            tick(8);
            n12 = SequenceKickWind(n16, fr + 32, 0, 0, fr);
            x63 = vu.get(21);
            x64 = vu.get(22);
            x61 = vu.get(23);
            x62 = vu.get(27);
            x42 = vu.get(35);
            x76 = vu.get(41);
            x77 = vu.get(42);
            x52 = vu.get(43);
        }
    }
    vu.set(21, x63);
    vu.set(22, x64);
    vu.set(23, x61);
    vu.set(27, x62);
    vu.set(35, x42);
    vu.set(41, x76);
    vu.set(42, x77);
    vu.set(43, x52);
    return n12;
}

// updateWindBoxGeo (0x1105248)
int32_t updateWindBoxGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    q128 q1{};
    uint64_t w2{};
    at<int32_t>(fr + 116) = n5;
    at<int32_t>(fr + 120) = n6;
    at<int32_t>(fr + 112) = n1;
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1105294u);
    if (n2 == 0)
        n7 = g::a_001e0fe0;
    else
    {
        n8 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11052acu);
        n7 = n8 != 0 ? (uint32_t)(n8 + 144) : g::a_001e0fe0;
    }
    p2 = n4 + 16;
    x1 = at<float>(p2 + 12);
    x2 = at<float>(n7 + 12);
    x3 = vumul(fin(at<float>(p2 + 4)), fin(at<float>(n7 + 4)));
    x4 = vumul(fin(at<float>(p2 + 8)), fin(at<float>(n7 + 8)));
    p3 = fr;
    at<float>(p3) = vumul(fin(at<float>(p2)), fin(at<float>(n7)));
    at<float>(p3 + 4) = x3;
    at<float>(p3 + 8) = x4;
    at<float>(p3 + 12) = x1;
    n9 = at<int32_t>(p1 + 316);
    n10 = at<int32_t>(p1 + 308);
    p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11052d4u);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n11 = at<int32_t>(p4 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_110531c;
            n11 = at<int32_t>(p4 + 348);
        }
        n12 = at<int32_t>(p4 + 340) + (n3 << 4);
        p5 = n11 + (n3 << 6);
        goto L_11053bc;
    }
L_110531c:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 96, n2, n3, 1, fr, xd, nd, 0x1105338u);
    x3 = vu.get(21);
    x4 = vu.get(22);
    x1 = vu.get(23);
    x2 = vu.get(27);
    w1 = vu.hget(3);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    p6 = fr + 80;
    x8 = fin(at<float>(p6 + 12));
    x9 = vumul(fin(at<float>(p6 + 4)), x7);
    x10 = vumul(fin(at<float>(p6 + 8)), x5);
    x11 = vumul(fin(at<float>(p6)), x6);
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
    at<float>(fr + 16) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
    at<float>(fr + 20) = vusub(x22, vumul(x16, x8));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
    at<float>(fr + 40) = vusub(x23, vumul(x17, x8));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x21, vumul(x15, x8));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
    at<float>(fr + 60) = 0.0f;
    x24 = at<float>(fr + 100);
    x25 = at<float>(fr + 104);
    at<float>(fr + 64) = at<float>(fr + 96);
    at<float>(fr + 68) = x24;
    at<float>(fr + 72) = x25;
    at<float>(fr + 76) = 1.0f;
    n12 = fr + 80;
    p5 = fr + 16;
L_11053bc:;
    x26 = fin(at<float>(n12));
    x27 = fin(at<float>(n12 + 4));
    x28 = fin(at<float>(n12 + 8));
    x29 = fin(at<float>(n12 + 12));
    p7 = n4 + 32;
    x30 = fin(at<float>(p7));
    x31 = fin(at<float>(p7 + 4));
    x32 = fin(at<float>(p7 + 8));
    x33 = fin(at<float>(p7 + 12));
    at<float>(n9) = vuadd(vuadd(vumul(x30, x29), vumul(x26, x33)), vusub(vumul(x31, x28), vumul(x27, x32)));
    at<float>(n9 + 4) = vuadd(vuadd(vumul(x31, x29), vumul(x27, x33)), vusub(vumul(x32, x26), vumul(x28, x30)));
    at<float>(n9 + 8) = vuadd(vuadd(vumul(x32, x29), vumul(x28, x33)), vusub(vumul(x30, x27), vumul(x26, x31)));
    at<float>(n9 + 12) = vusub(vumul(x29, x33), vuadd(vuadd(vumul(x26, x30), vumul(x27, x31)), vumul(x28, x32)));
    x34 = fin(at<float>(n9));
    x35 = fin(at<float>(n9 + 4));
    x36 = fin(at<float>(n9 + 8));
    x37 = fin(at<float>(n9 + 12));
    x38 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x34, x34), vumul(x35, x35)), vumul(x36, x36)), vumul(x37, x37)));
    at<float>(n9) = vumul(x34, x38);
    at<float>(n9 + 4) = vumul(x35, x38);
    at<float>(n9 + 8) = vumul(x36, x38);
    at<float>(n9 + 12) = vumul(x37, x38);
    p8 = fr;
    x39 = fin(at<float>(p8));
    x40 = fin(at<float>(p8 + 4));
    x41 = fin(at<float>(p8 + 8));
    x42 = at<float>(p8 + 12);
    x43 = fin(x42);
    x44 = at<float>(p5 + 4);
    x45 = at<float>(p5 + 8);
    x46 = at<float>(p5 + 20);
    x47 = at<float>(p5 + 24);
    x48 = at<float>(p5 + 36);
    x49 = at<float>(p5 + 40);
    x50 = at<float>(p5 + 52);
    x51 = at<float>(p5 + 56);
    x52 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x39), vumul(fin(at<float>(p5 + 28)), x40)), vumul(fin(at<float>(p5 + 44)), x41)), vumul(fin(at<float>(p5 + 60)), x43));
    at<float>(n10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x39), vumul(fin(at<float>(p5 + 16)), x40)), vumul(fin(at<float>(p5 + 32)), x41)), vumul(fin(at<float>(p5 + 48)), x43));
    at<float>(n10 + 4) = vuadd(vuadd(vuadd(vumul(fin(x44), x39), vumul(fin(x46), x40)), vumul(fin(x48), x41)), vumul(fin(x50), x43));
    at<float>(n10 + 8) = vuadd(vuadd(vuadd(vumul(fin(x45), x39), vumul(fin(x47), x40)), vumul(fin(x49), x41)), vumul(fin(x51), x43));
    at<float>(n10 + 12) = x52;
    p9 = at<int32_t>(p1 + 316);
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x1);
    vu.set(27, x2);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, -32768, g::a_001e0fa0, fr, xd, nd, 0x1105454u);
    x53 = fin(at<float>(p9));
    x54 = fin(at<float>(p9 + 4));
    x55 = fin(at<float>(p9 + 8));
    x56 = fin(at<float>(p9 + 12));
    p10 = fr + 16;
    x57 = fin(at<float>(p10));
    x58 = fin(at<float>(p10 + 4));
    x59 = fin(at<float>(p10 + 8));
    x60 = fin(at<float>(p10 + 12));
    at<float>(p9) = vuadd(vuadd(vumul(x57, x56), vumul(x53, x60)), vusub(vumul(x58, x55), vumul(x54, x59)));
    at<float>(p9 + 4) = vuadd(vuadd(vumul(x58, x56), vumul(x54, x60)), vusub(vumul(x59, x53), vumul(x55, x57)));
    at<float>(p9 + 8) = vuadd(vuadd(vumul(x59, x56), vumul(x55, x60)), vusub(vumul(x57, x54), vumul(x53, x58)));
    at<float>(p9 + 12) = vusub(vumul(x56, x60), vuadd(vuadd(vumul(x53, x57), vumul(x54, x58)), vumul(x55, x59)));
    x61 = at<float>(n4 + 16 + 68);
    x62 = at<float>(n4 + 16 + 72);
    x63 = at<float>(n4 + 16 + 76);
    x64 = at<float>(n7 + 4);
    x65 = at<float>(n7 + 8);
    at<float>(p1 + 144) = vumul(fin(at<float>(n4 + 16 + 64)), fin(at<float>(n7)));
    at<float>(p1 + 148) = vumul(fin(x61), fin(x64));
    at<float>(p1 + 152) = vumul(fin(x62), fin(x65));
    at<float>(p1 + 156) = x63;
    x66 = at<float>(p1 + 156);
    x67 = asfloat((uint32_t)(w1 >> 32));
    x68 = vumul(fin(at<float>(p1 + 148)), 2.0f);
    x69 = vumul(fin(at<float>(p1 + 152)), 2.0f);
    at<float>(p1 + 144) = vumul(fin(at<float>(p1 + 144)), 2.0f);
    at<float>(p1 + 148) = x68;
    at<float>(p1 + 152) = x69;
    at<float>(p1 + 156) = x66;
    q1 = at<q128>(n4 + 16 + 32);
    at<q128>(p1 + 64) = q1;
    p11 = at<int32_t>(p1 + 308);
    p12 = at<int32_t>(p1 + 344);
    p13 = at<int32_t>(p1 + 316);
    x70 = fdiv(fin(at<float>(p1 + 68)), fin(at<float>(p1 + 64)) * 0.5f);
    at<float>(p1 + 68) = x70;
    at<float>(p1 + 68) = fdiv(x70, fin(at<float>(n4 + 16 + 68)));
    x71 = vuadd(0.0f, 1.0f);
    x72 = vuadd(0.0f, 1.0f);
    x73 = vuadd(0.0f, 1.0f);
    x74 = fin(at<float>(p13 + 12));
    x75 = vumul(fin(at<float>(p13 + 4)), x73);
    x76 = vumul(fin(at<float>(p13 + 8)), x71);
    x77 = vumul(fin(at<float>(p13)), x72);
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
    at<float>(p12) = vusub(x71, vuadd(vumul(x85, x73), vumul(x84, x71)));
    at<float>(p12 + 4) = vusub(x88, vumul(x82, x74));
    at<float>(p12 + 8) = vuadd(vumul(vuadd(x87, vumul(x81, x74)), x72), vumul(0.0f, 0.0f));
    at<float>(p12 + 12) = 0.0f;
    at<float>(p12 + 16) = vuadd(vumul(vuadd(x88, vumul(x82, x74)), x73), vumul(0.0f, 0.0f));
    at<float>(p12 + 20) = vusub(x72, vuadd(vumul(x86, x71), vumul(x85, x72)));
    at<float>(p12 + 24) = vusub(x89, vumul(x83, x74));
    at<float>(p12 + 28) = 0.0f;
    at<float>(p12 + 32) = vusub(x87, vumul(x81, x74));
    at<float>(p12 + 36) = vuadd(vumul(vuadd(x89, vumul(x83, x74)), x71), vumul(0.0f, 0.0f));
    at<float>(p12 + 40) = vusub(x73, vuadd(vumul(x84, x72), vumul(x86, x73)));
    at<float>(p12 + 44) = 0.0f;
    x90 = at<float>(p11 + 4);
    x91 = at<float>(p11 + 8);
    at<float>(p12 + 48) = at<float>(p11);
    at<float>(p12 + 52) = x90;
    at<float>(p12 + 56) = x91;
    at<float>(p12 + 60) = 1.0f;
    n13 = at<int32_t>(fr + 120);
    if (n13 != 0)
        w2 = q1.hi;
    else
    {
        n13 = at<int8_t>(n4 + 16 + 48);
        n14 = at<int32_t>(fr + 112);
        if (n13 == 0)
            w2 = q1.hi;
        else
        {
            vu.hset(2, q1.hi);
            n15 = slot::GetLayoutClass(n14, fr, xd, nd, 0x11055a0u);
            n16 = at<int32_t>(fr + 112);
            at<int32_t>(fr + 32) = n15 + 440;
            at<int32_t>(fr + 40) = n15 + 64;
            at<int32_t>(fr + 44) = n15 + 68;
            at<int32_t>(fr + 36) = n15 + 72;
            tick(8);
            SetGeometryPointerNodePosState(fr + 48, n16, 0, g::a_001e0f40, g::a_001e0fd0);
            n17 = at<int32_t>(fr + 116);
            vu.set(21, x68);
            vu.set(22, x69);
            vu.set(23, x66);
            vu.set(27, x67);
            vu.set(35, x42);
            vu.set(41, x82);
            vu.set(42, x83);
            vu.set(43, x52);
            tick(8);
            n13 = SequenceKickWindBox(n17, fr + 32, 0, 0, fr);
            x68 = vu.get(21);
            x69 = vu.get(22);
            x66 = vu.get(23);
            x67 = vu.get(27);
            x42 = vu.get(35);
            x82 = vu.get(41);
            x83 = vu.get(42);
            x52 = vu.get(43);
            w2 = vu.hget(2);
        }
    }
    vu.set(21, x68);
    vu.set(22, x69);
    vu.set(23, x66);
    vu.set(27, x67);
    vu.set(35, x42);
    vu.set(41, x82);
    vu.set(42, x83);
    vu.set(43, x52);
    vu.hset(2, w2);
    return n13;
}

// updateSEGeo (0x1105620)
int32_t updateSEGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4784> p1, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{};
    at<int32_t>(fr + 192) = n1;
    p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1105674u);
    n8 = at<int32_t>(p2 + 308);
    p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1105684u);
    if (n5 > 0 && (n5 & 0x10000u) == 0)
        p4 = at<int32_t>(p3 + 348) + (n5 << 6);
    else
    {
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 64, n4, n5, 1, fr, xd, nd, 0x11056ccu);
        x1 = vuadd(0.0f, 1.0f);
        x2 = vuadd(0.0f, 1.0f);
        x3 = vuadd(0.0f, 1.0f);
        x4 = fin(at<float>(fr + 92));
        x5 = vumul(fin(at<float>(fr + 84)), x3);
        x6 = vumul(fin(at<float>(fr + 88)), x1);
        x7 = vumul(fin(at<float>(fr + 80)), x2);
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
        p5 = fr;
        at<float>(p5) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
        at<float>(p5 + 4) = vusub(x18, vumul(x12, x4));
        at<float>(p5 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
        at<float>(p5 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
        at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
        at<float>(fr + 44) = 0.0f;
        x20 = at<float>(fr + 68);
        x21 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x20;
        at<float>(fr + 56) = x21;
        at<float>(fr + 60) = 1.0f;
        p4 = fr;
    }
    x22 = fin(p1->f32_0000);
    x23 = fin(p1->f32_0004);
    x24 = fin(p1->f32_0008);
    x25 = p1->f32_000c;
    x26 = fin(x25);
    x27 = at<float>(p4 + 4);
    x28 = at<float>(p4 + 8);
    x29 = at<float>(p4 + 20);
    x30 = at<float>(p4 + 24);
    x31 = at<float>(p4 + 36);
    x32 = at<float>(p4 + 40);
    x33 = at<float>(p4 + 52);
    x34 = at<float>(p4 + 56);
    x35 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 12)), x22), vumul(fin(at<float>(p4 + 28)), x23)), vumul(fin(at<float>(p4 + 44)), x24)), vumul(fin(at<float>(p4 + 60)), x26));
    at<float>(n8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x22), vumul(fin(at<float>(p4 + 16)), x23)), vumul(fin(at<float>(p4 + 32)), x24)), vumul(fin(at<float>(p4 + 48)), x26));
    at<float>(n8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x29), x23)), vumul(fin(x31), x24)), vumul(fin(x33), x26));
    at<float>(n8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x30), x23)), vumul(fin(x32), x24)), vumul(fin(x34), x26));
    at<float>(n8 + 12) = x35;
    p6 = at<int32_t>(p2 + 344);
    p7 = at<int32_t>(p2 + 316);
    p8 = at<int32_t>(p2 + 308);
    x36 = vuadd(0.0f, 1.0f);
    x37 = vuadd(0.0f, 1.0f);
    x38 = vuadd(0.0f, 1.0f);
    x39 = fin(at<float>(p7 + 12));
    x40 = vumul(fin(at<float>(p7 + 4)), x38);
    x41 = vumul(fin(at<float>(p7 + 8)), x36);
    x42 = vumul(fin(at<float>(p7)), x37);
    x43 = vuadd(x40, vumul(0.0f, 0.0f));
    x44 = vuadd(x41, vumul(0.0f, 0.0f));
    x45 = vuadd(x42, vumul(0.0f, 0.0f));
    x46 = vuadd(x40, vumul(x43, x36));
    x47 = vuadd(x41, vumul(x44, x37));
    x48 = vuadd(x42, vumul(x45, x38));
    x49 = vumul(x43, x46);
    x50 = vumul(x44, x47);
    x51 = vumul(x45, x48);
    x52 = vumul(x44, x48);
    x53 = vumul(x45, x46);
    x54 = vumul(x43, x47);
    at<float>(p6) = vusub(x36, vuadd(vumul(x50, x38), vumul(x49, x36)));
    at<float>(p6 + 4) = vusub(x53, vumul(x47, x39));
    at<float>(p6 + 8) = vuadd(vumul(vuadd(x52, vumul(x46, x39)), x37), vumul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(p6 + 16) = vuadd(vumul(vuadd(x53, vumul(x47, x39)), x38), vumul(0.0f, 0.0f));
    at<float>(p6 + 20) = vusub(x37, vuadd(vumul(x51, x36), vumul(x50, x37)));
    at<float>(p6 + 24) = vusub(x54, vumul(x48, x39));
    at<float>(p6 + 28) = 0.0f;
    at<float>(p6 + 32) = vusub(x52, vumul(x46, x39));
    at<float>(p6 + 36) = vuadd(vumul(vuadd(x54, vumul(x48, x39)), x36), vumul(0.0f, 0.0f));
    at<float>(p6 + 40) = vusub(x38, vuadd(vumul(x49, x37), vumul(x51, x38)));
    at<float>(p6 + 44) = 0.0f;
    x55 = at<float>(p8 + 4);
    x56 = at<float>(p8 + 8);
    at<float>(p6 + 48) = at<float>(p8);
    at<float>(p6 + 52) = x55;
    at<float>(p6 + 56) = x56;
    at<float>(p6 + 60) = 1.0f;
    if (n7 == 0)
    {
        n9 = p1->i8_0010;
        if (n9 != 0)
        {
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 176, -32768, g::a_001e0fa0, fr, xd, nd, 0x1105890u);
            x57 = fin(g::f32_001e0f40);
            x58 = fin(g::f32_001e0f44);
            x59 = fin(g::f32_001e0f48);
            x60 = fin(g::f32_001e0f4c);
            x61 = fin(at<float>(fr + 176));
            x62 = fin(at<float>(fr + 180));
            x63 = fin(at<float>(fr + 184));
            x64 = fin(at<float>(fr + 188));
            at<float>(fr + 160) = vuadd(vuadd(vumul(x61, x60), vumul(x57, x64)), vusub(vumul(x62, x59), vumul(x58, x63)));
            at<float>(fr + 164) = vuadd(vuadd(vumul(x62, x60), vumul(x58, x64)), vusub(vumul(x63, x57), vumul(x59, x61)));
            at<float>(fr + 168) = vuadd(vuadd(vumul(x63, x60), vumul(x59, x64)), vusub(vumul(x61, x58), vumul(x57, x62)));
            at<float>(fr + 172) = vusub(vumul(x60, x64), vuadd(vuadd(vumul(x57, x61), vumul(x58, x62)), vumul(x59, x63)));
            tick(8);
            SetGeometryPointerNodePosState(fr + 96, n2, 0, fr + 160, g::a_001e0fd0);
            n10 = at<int32_t>(fr + 192);
            vu.set(35, x25);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x35);
            tick(8);
            n9 = kickEffect(n6, n3, n4, n10, fr + 96, fr, xd);
            x25 = vu.get(35);
            x47 = vu.get(41);
            x48 = vu.get(42);
            x35 = vu.get(43);
        }
    }
    else
    {
        n11 = p1->i8_0010;
        n9 = p1->i8_0012;
        if (n11 == 0)
        {
            if (n9 != 0)
            {
                vu.set(35, x25);
                vu.set(41, x47);
                vu.set(42, x48);
                vu.set(43, x35);
                tick(8);
                n9 = ScanAllTwoWayLink(p2 + 268, g::a_0110c7d0, 0, n5, slot::reg(8), (uint32_t)p1 + 16, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
                x25 = vu.get(35);
                x47 = vu.get(41);
                x48 = vu.get(42);
                x35 = vu.get(43);
                goto L_110590c;
            }
        }
        else if (n9 != 0)
        {
            n12 = p1->i8_0011;
            vu.set(35, x25);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x35);
            tick(8);
            n9 = ScanAllTwoWayLink(p2 + 268, g::a_0110c7d0, n12, n5, slot::reg(8), (uint32_t)p1 + 16, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            x25 = vu.get(35);
            x47 = vu.get(41);
            x48 = vu.get(42);
            x35 = vu.get(43);
            goto L_110590c;
        }
        if (n11 != 0)
        {
            vu.set(35, x25);
            vu.set(41, x47);
            vu.set(42, x48);
            vu.set(43, x35);
            tick(8);
            n9 = ScanAllTwoWayLink(p2 + 268, g::a_0110c7d0, 1, n5, slot::reg(8), (uint32_t)p1 + 16, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
            x25 = vu.get(35);
            x47 = vu.get(41);
            x48 = vu.get(42);
            x35 = vu.get(43);
            goto L_110590c;
        }
    }
L_110590c:;
    vu.set(35, x25);
    vu.set(41, x47);
    vu.set(42, x48);
    vu.set(43, x35);
    return n9;
}

// CreateScriptAnimationObj (0x11067f8)
int32_t CreateScriptAnimationObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    int32_t n3 = GetScriptLayoutObjWorkSize(p1);
    gptr<S3703> p2 = p1->p_00ac;
    const uint32_t n4 = p2->i32_0010;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n5));
    int32_t n6{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    if (n6 != 0)
    {
        tick(8);
        const int32_t n7 = GetJudgeVolumeClassWorkSize((uint32_t)p2 + 16);
        p2 = p1->p_00ac;
        n3 = n3 + n7 + 63;
    }
    tick(8);
    const int32_t n8 = initAnimDefSegOneElement(p2, 0, 0, fr);
    tick(8);
    const int32_t n9 = GetAnimationDefClass(n8);
    uint32_t nd{};
    float x1{};
    const int32_t n10 = slot::_isysCreateObj(n1, 13, 912, n2 + (n3 + (at<int32_t>(n9) << 3) + 51), g::a_0110c2c8, 16, 0, 0, fr, x1, nd, 0x11068f8u);
    if (n10 == 0)
    {
        r_f0 = x1;
        return n10;
    }
    tick(8);
    isysInitISYSLetterObj(n10, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_0110c328);
    const gptr<S3703> p4 = p1->p_00ac;
    uint32_t n11 = p4->i32_0014;
    const int32_t n12 = n11 & 0xfu;
    float xd{};
    if (n12 != 0)
    {
        uint32_t n13{};
        if (n12 != (n11 >> 4 & 0xfu))
            n13 = n11 >> 4;
        else
        {
            int32_t n14 = slot::isysGroupForFirst(g::i32_0118cccc, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106958u);
            int32_t n15{}, n16{};
            if (n14 == 0)
            {
                n15 = 0;
                n16 = 0;
            }
            else
            {
                uint32_t p5 = at<int32_t>(n14);
                uint32_t n17 = 0;
                n16 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t p6 = at<uint8_t>(p5 + 8) != 13 ? (uint32_t)0 : p5 + 32;
                    int32_t n18{};
                    if (at<int32_t>(p6 + 812) != (uint32_t)p4)
                        n18 = n17;
                    else
                    {
                        const uint32_t n19 = at<int32_t>(p6 + 832);
                        if (n19 < n17)
                            n18 = n17;
                        else
                        {
                            n18 = n19;
                            n16 = p5;
                        }
                    }
                    const int32_t n20 = slot::isysGroupForNext(n14, xd, nd, 0x11069b0u);
                    if (n20 == 0)
                    {
                        n15 = p5;
                        n14 = n20;
                        break;
                    }
                    p5 = at<int32_t>(n20);
                    n14 = n20;
                    n17 = n18;
                }
            }
            if (n15 != 0)
                slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11069d0u);
            slot::isysRequestDeleteObj(n16, n14, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11069d8u);
            n11 = p4->i32_0014;
            n13 = n11 >> 4;
        }
        p4->i32_0014 = n11 & 0xffffff0fu | ((n13 & 0xfu) + 1 & 0xfu) << 4;
    }
    tick(8);
    InitScriptLayoutObj(n10, p1, fr);
    tick(8);
    InitChildGroupManagerObj(n10);
    slot::manager_sub_01105938(p1, n10, n1, 0, 0, fr, xd, nd, 0x1106a24u);
    const uint32_t p7 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1106a2cu);
    tick(8);
    x1 = manager_sub_01103908(n10, at<int8_t>(p7 + 440), fr);
    r_f0 = x1;
    return n10;
}

// CreateScriptAnimationSequence (0x1106a68)
int32_t CreateScriptAnimationSequence(gptr<S4785> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 416;
    tick(8);
    lib::memset(fr + 192, 0, 124);
    const gptr<S1117> p2 = p1->p_0000;
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0010;
    const int32_t n4 = p1->i32_0014;
    int32_t n5 = p1->i32_001c;
    at<int32_t>(fr + 192) = p2->i32_0000;
    at<int32_t>(fr + 196) = 1;
    at<int32_t>(fr + 228) = n1;
    at<int32_t>(fr + 236) = n2;
    at<int32_t>(fr + 240) = n3;
    at<int32_t>(fr + 244) = n4;
    at<int32_t>(fr + 252) = 7;
    if (n5 == 0)
        n5 = g::i32_0118ccd8;
    const int32_t n6 = p1->i32_0028;
    const int32_t n7 = g::i32_0118ccc8;
    const int32_t n8 = g::i32_0118ccdc;
    const int32_t n9 = g::i32_0118ccc4;
    const int32_t n10 = p1->p_0018;
    const int32_t n11 = p1->i32_0024;
    at<int32_t>(fr + 324) = n6 < 0 ? 2048 : n6;
    at<int32_t>(fr + 328) = n8;
    at<int32_t>(fr + 332) = n10;
    at<int32_t>(fr + 356) = n9;
    at<int32_t>(fr + 360) = n7;
    at<int32_t>(fr + 364) = p2;
    at<int32_t>(fr + 380) = n11;
    at<int32_t>(fr + 320) = 0;
    at<int32_t>(fr + 336) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 344) = 0;
    at<int32_t>(fr + 348) = 0;
    at<int32_t>(fr + 352) = 0;
    at<int32_t>(fr + 368) = 0;
    at<int32_t>(fr + 372) = 0;
    at<int32_t>(fr + 376) = 0;
    at<int32_t>(fr + 316) = n5;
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
    float x1{};
    const int32_t n12 = CreateScriptAnimationObj(p1->p_0004, 0, fr, fr, x1);
    if (n12 == 0)
    {
        r_f0 = x1;
        return n12;
    }
    float xd{};
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n12, g::i32_0118ccc4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1106bc8u);
    slot::isysAddGroupWithLinkParam(n12, g::i32_0118cccc, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1106bdcu);
    r_f0 = x1;
    return n12;
}

// kickLWS (0x1106bf8)
int32_t kickLWS(gptr<S4791> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 336;
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    uint32_t n4{}, n7{}, nd{}, n10{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n5{}, n6{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n27{}, n25{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    q128 q1{};
    tick(8);
    lib::memset(fr, 0, 16);
    w1 = vu.hget(2);
    n4 = p1->i32_0014;
    at<float>(fr + 12) = 1.0f;
    if ((n4 >> 10 & 1) == 0)
        n5 = 0;
    else
    {
        tick(8);
        n6 = CheckLegalCollisionGP(p2);
        if (n6 != 0)
        {
            n7 = p1->i32_0014;
            n5 = 0;
            goto L_1106c9c;
        }
        n8 = slot::GetGeometryPointerObject(p2, xd, nd, 0x1106c84u);
        if (n8 == 0)
        {
            n7 = p1->i32_0014;
            n5 = 0;
            goto L_1106c9c;
        }
        n9 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1106c94u);
        n5 = n9 + 144;
    }
    n7 = p1->i32_0014;
L_1106c9c:;
    if ((n7 >> 14 & 1) == 0)
        n10 = n7 >> 9;
    else
    {
        n11 = slot::rand_(fr, xd, nd, 0x1106cb4u);
        w1 = vu.hget(2);
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, 0 - (n11 << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1106cd8u);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(27);
        p3 = fr;
        x6 = fin(at<float>(p3));
        x7 = fin(at<float>(p3 + 4));
        x8 = fin(at<float>(p3 + 8));
        x9 = fin(at<float>(p3 + 12));
        x10 = fin(at<float>(fr + 16));
        x11 = fin(at<float>(fr + 20));
        x12 = fin(at<float>(fr + 24));
        x13 = fin(at<float>(fr + 28));
        p4 = fr;
        at<float>(p4) = vuadd(vuadd(vumul(x10, x9), vumul(x6, x13)), vusub(vumul(x11, x8), vumul(x7, x12)));
        at<float>(p4 + 4) = vuadd(vuadd(vumul(x11, x9), vumul(x7, x13)), vusub(vumul(x12, x6), vumul(x8, x10)));
        at<float>(p4 + 8) = vuadd(vuadd(vumul(x12, x9), vumul(x8, x13)), vusub(vumul(x10, x7), vumul(x6, x11)));
        at<float>(p4 + 12) = vusub(vumul(x9, x13), vuadd(vuadd(vumul(x6, x10), vumul(x7, x11)), vumul(x8, x12)));
        n7 = p1->i32_0014;
        n10 = n7 >> 9;
    }
    if ((n10 & 1) == 0)
    {
        if ((n7 >> 13 & 1) == 0)
        {
            n12 = 0;
            n13 = p2;
        }
        else
        {
            tick(8);
            n14 = CheckLegalCollisionGP(p2);
            if (n14 == 0)
            {
                n15 = slot::GetGeometryPointerObject(p2, xd, nd, 0x1106e08u);
                p5 = slot::GetLayoutClass(n15, fr, xd, nd, 0x1106e10u);
                if (at<int32_t>(p5 + 292) == 0)
                {
                    n12 = 0;
                    n13 = p2;
                }
                else
                {
                    tick(8);
                    n16 = CheckLegalCollisionGP(p5 + 192);
                    if (n16 == 0)
                    {
                        n12 = 0;
                        n13 = p2;
                    }
                    else
                    {
                        p6 = at<int32_t>(p5 + 316);
                        x14 = fin(at<float>(p6));
                        x15 = fin(at<float>(p6 + 4));
                        x16 = fin(at<float>(p6 + 8));
                        x17 = fin(at<float>(p6 + 12));
                        x2 = vumul(x16, x16);
                        x5 = vumul(x14, x17);
                        x4 = vusub(1.0f, 1.0f);
                        x3 = vuadd(1.0f, 1.0f);
                        at<float>(fr + 128) = vumul(vuadd(vumul(x15, x14), vumul(x17, x16)), x3);
                        at<float>(fr + 132) = vuadd(vumul(vusub(vusub(0.0f, vumul(x14, x14)), x2), x3), 1.0f);
                        at<float>(fr + 136) = vumul(vusub(vuadd(0.0f, vumul(x16, x15)), x5), x3);
                        at<float>(fr + 140) = x4;
                        n12 = 1;
                        n13 = p5 + 192;
                        x1 = vumul(x15, x15);
                    }
                }
            }
            else
            {
                q1 = g::q_001e0fc0;
                at<q128>(fr + 128) = q1;
                n12 = 1;
                n13 = p2;
                w1 = q1.hi;
            }
        }
        if (n12 == 0)
        {
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(27, x4);
            vu.set(31, x5);
            slot::GetGeometryPointerQuaternion(fr + 80, n13, fr, xd, nd, 0x1106eacu);
        }
        else
        {
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(27, x4);
            vu.set(31, x5);
            tick(8);
            n17 = GetGeometryPointerSurfacePlane(n13, fr);
            slot::GetQuaternionByAxisDirZY(fr + 80, fr + 128, n17, fr, xd, nd, 0x1106e98u);
        }
        p7 = fr + 80;
        x18 = fin(at<float>(p7));
        x19 = fin(at<float>(p7 + 4));
        x20 = fin(at<float>(p7 + 8));
        x21 = fin(at<float>(p7 + 12));
        p8 = fr;
        x22 = fin(at<float>(p8));
        x23 = fin(at<float>(p8 + 4));
        x24 = fin(at<float>(p8 + 8));
        x25 = fin(at<float>(p8 + 12));
        p9 = fr + 80;
        at<float>(p9) = vuadd(vuadd(vumul(x22, x21), vumul(x18, x25)), vusub(vumul(x23, x20), vumul(x19, x24)));
        at<float>(p9 + 4) = vuadd(vuadd(vumul(x23, x21), vumul(x19, x25)), vusub(vumul(x24, x18), vumul(x20, x22)));
        at<float>(p9 + 8) = vuadd(vuadd(vumul(x24, x21), vumul(x20, x25)), vusub(vumul(x22, x19), vumul(x18, x23)));
        at<float>(p9 + 12) = vusub(vumul(x21, x25), vuadd(vuadd(vumul(x18, x22), vumul(x19, x23)), vumul(x20, x24)));
        slot::GetGeometryPointerPosition(fr + 96, n13, fr, xd, nd, 0x1106ef0u);
        at<int32_t>(fr + 204) = fr + 96;
        at<int32_t>(fr + 196) = g::a_001e0c88;
        at<int32_t>(fr + 208) = fr + 80;
        at<int32_t>(fr + 212) = n5;
        at<int32_t>(fr + 228) = 1;
        at<int32_t>(fr + 232) = -1;
        at<int32_t>(fr + 192) = p1;
        at<int32_t>(fr + 200) = 0;
        at<int32_t>(fr + 216) = n1;
        at<int32_t>(fr + 220) = 0;
        at<int32_t>(fr + 224) = 0;
        w2 = at<un64>(fr + 200);
        w3 = at<un64>(fr + 208);
        w4 = at<un64>(fr + 216);
        at<un64>(fr + 144) = at<un64>(fr + 192);
        at<un64>(fr + 152) = w2;
        at<un64>(fr + 160) = w3;
        at<un64>(fr + 168) = w4;
        n18 = at<int32_t>(fr + 232);
        at<un64>(fr + 176) = at<un64>(fr + 224);
        at<int32_t>(fr + 184) = n18;
        tick(8);
        n19 = CreateScriptAnimationSequence(fr + 144, fr, x26);
    }
    else
    {
        at<int32_t>(fr + 80) = p1;
        at<int32_t>(fr + 84) = g::a_001e0c88;
        at<int32_t>(fr + 88) = p2;
        at<int32_t>(fr + 100) = n5;
        at<int32_t>(fr + 116) = 1;
        at<int32_t>(fr + 120) = -1;
        at<int32_t>(fr + 92) = 0;
        at<int32_t>(fr + 96) = fr;
        at<int32_t>(fr + 104) = n1;
        at<int32_t>(fr + 108) = 0;
        at<int32_t>(fr + 112) = 0;
        w5 = at<un64>(fr + 88);
        w6 = at<un64>(fr + 96);
        w7 = at<un64>(fr + 104);
        at<un64>(fr + 32) = at<un64>(fr + 80);
        at<un64>(fr + 40) = w5;
        at<un64>(fr + 48) = w6;
        at<un64>(fr + 56) = w7;
        n20 = at<int32_t>(fr + 120);
        at<un64>(fr + 64) = at<un64>(fr + 112);
        at<int32_t>(fr + 72) = n20;
        tick(8);
        n19 = CreateScriptAnimationSequence(fr + 32, fr, x26);
    }
    if (n19 == 0)
    {
        r_f0 = x26;
        return n19;
    }
    if (((uint32_t)p1->i32_0014 >> 12 & 1) == 0)
        n21 = 0;
    else
    {
        n22 = slot::GetCharacterClass(n1, x26, nd, 0x1106fb8u);
        if (n22 == 0)
            n21 = 0;
        else
        {
            slot::PlayScriptAnimationSequence(n19, n2, -1, 4, fr, xd, nd, 0x1106fd4u);
            p10 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1106fdcu);
            x27 = at<float>(p10 + 8);
            p11 = slot::GetAnimationClass(n19, fr, xd, nd, 0x1106fe8u);
            at<float>(p11 + 8) = x27;
            slot::isysAddGroupWithLinkParam(n19, n22 + 3478, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x26, nd, 0x1107004u);
            n21 = 1;
        }
    }
    n23 = n3 == 0 ? int32_t(0) : int32_t((int32_t)(((uint32_t)p1->i32_0014 >> 11 & 1) != 0));
    if (n21 != 0)
    {
        if (n23 != 0)
            slot::isysAddGroupWithLinkParam(n19, n3, 0, 0, n24, n25, n26, n27, fr, x26, nd, 0x1107058u);
        r_f0 = x26;
        return n19;
    }
    slot::PlayScriptAnimationSequence(n19, n2, -1, p1->p_001c, fr, x26, nd, 0x1107034u);
    r_f0 = x26;
    return n19;
}

// manager_sub_01107090 (0x1107090)
float manager_sub_01107090(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{}, p4{}, p5{}, nd{}, p6{}, n4{}, p7{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{};
    float x3{}, x4{}, xd{}, x5{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    n1 = at<int8_t>(p2 + 870);
    p3 = p2 + 736;
    p4 = at<int32_t>(p2 + 808);
    p5 = at<int32_t>(p2 + 820);
    if (n1 >= 0)
    {
        x3 = !(n1 + 1 < at<int32_t>(p4 + 8)) ? -1.0f : at<float>((n1 + 1 << 2) + at<int32_t>(p4 + 12));
        x4 = fin(x3);
        if (x4 >= 0.0f && (float)(at<int16_t>(p5 + 4) - 1) > x4)
        {
            tick(8);
            GetAnimationClassCurrentInfoWithOutsideLimit(p3, toint(x3), x1, x2);
            n2 = at<int32_t>(p3 + 32);
            goto L_110715c;
        }
    }
    tick(8);
    GetAnimationClassCurrentInfoDirectResource(p3, p5, x1, x2, xd);
    n2 = at<int32_t>(p3 + 32);
L_110715c:;
    if (n2 == 0)
    {
        slot::ExecAnimeTableInfo(p3 + 48, p1, fin(at<float>(p3 + 8)) * fin(at<float>(p3 + 44)), fr, x5, nd, 0x11071f0u);
        n3 = at<int32_t>(p2 + 832);
    }
    else
    {
        p6 = at<int32_t>(p2 + 812);
        n4 = at<int32_t>(p6 + 12);
        n5 = n4 & 0x3ffffu;
        p7 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 12 - n5));
        if (p7 != 0 && p7 != g::i32_001e0ed4)
            n6 = at<int32_t>(p7 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            n6 = 0;
        tick(8);
        ResetAnimeFrameTableInfo(p3 + 48, n6, 0);
        n3 = at<int32_t>(p2 + 832);
    }
    if (n3 == -1)
        return x5;
    at<int32_t>(p2 + 832) = n3 + 1;
    return x5;
}

// manager_sub_01107850 (0x1107850)
void manager_sub_01107850(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x5 = fin(x3);
    const float x6 = fin(x1);
    const float x7 = -x1;
    const float x8 = fin(x7);
    const int32_t n2 = asint(x2);
    uint32_t nd{};
    float xd{};
    slot::glBegin(2, fr, xd, nd, 0x11078acu);
    int32_t n3{};
    if (x8 >= x6)
        n3 = fr + 16;
    else
    {
        float x9 = x7;
        do
        {
            slot::iosGetSinCosf(fr, x9, xd, nd, 0x11078c8u);
            const uint32_t p1 = fr;
            const float x10 = at<float>(p1 + 4);
            const float x11 = at<float>(p1 + 8);
            const float x12 = at<float>(p1 + 12);
            const float x13 = fin(asfloat((uint32_t)n2));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x13);
            at<float>(p2 + 4) = vumul(fin(x10), x13);
            at<float>(p2 + 8) = vumul(fin(x11), x13);
            at<float>(p2 + 12) = x12;
            x9 = fin(x9) + x5;
            slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x11078ecu);
        } while (x9 < x6);
        n3 = fr + 16;
    }
    slot::iosGetSinCosf(n3, x1, xd, nd, 0x1107904u);
    const float x14 = at<float>(fr + 20);
    const float x15 = at<float>(fr + 24);
    const float x16 = at<float>(fr + 28);
    const float x17 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x17);
    at<float>(fr + 20) = vumul(fin(x14), x17);
    at<float>(fr + 24) = vumul(fin(x15), x17);
    at<float>(fr + 28) = x16;
    const float x18 = -x4;
    slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107930u);
    slot::glEnd(fr, xd, nd, 0x1107938u);
    slot::glBegin(2, fr, xd, nd, 0x1107944u);
    if (x8 < x6)
    {
        float x19 = x7;
        do
        {
            slot::iosGetSinCosf(fr + 32, x19, xd, nd, 0x1107960u);
            const uint32_t p3 = fr + 32;
            const float x20 = at<float>(p3 + 4);
            const float x21 = at<float>(p3 + 8);
            const float x22 = at<float>(p3 + 12);
            const float x23 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 32;
            at<float>(p4) = vumul(fin(at<float>(p3)), x23);
            at<float>(p4 + 4) = vumul(fin(x20), x23);
            at<float>(p4 + 8) = vumul(fin(x21), x23);
            at<float>(p4 + 12) = x22;
            x19 = fin(x19) + x5;
            slot::glVertex3f(at<float>(fr + 36), x18, at<float>(fr + 32), fr, xd, nd, 0x1107984u);
        } while (x19 < x6);
    }
    slot::iosGetSinCosf(fr + 48, x1, xd, nd, 0x110799cu);
    const float x24 = at<float>(fr + 52);
    const float x25 = at<float>(fr + 56);
    const float x26 = at<float>(fr + 60);
    const float x27 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x27);
    at<float>(fr + 52) = vumul(fin(x24), x27);
    at<float>(fr + 56) = vumul(fin(x25), x27);
    at<float>(fr + 60) = x26;
    slot::glVertex3f(at<float>(fr + 52), x18, at<float>(fr + 48), fr, xd, nd, 0x11079c4u);
    slot::glEnd(fr, xd, nd, 0x11079ccu);
    const float x28 = fdiv(3.1415925f, (float)n1);
    slot::glBegin(1, fr, xd, nd, 0x11079f4u);
    if (0.0f < x6)
    {
        float x29 = 0.0f;
        do
        {
            slot::iosGetSinCosf(fr + 64, x29, xd, nd, 0x1107a18u);
            const uint32_t p5 = fr + 64;
            const float x30 = at<float>(p5 + 4);
            const float x31 = at<float>(p5 + 8);
            const float x32 = at<float>(p5 + 12);
            const float x33 = fin(asfloat((uint32_t)n2));
            const uint32_t p6 = fr + 64;
            at<float>(p6) = vumul(fin(at<float>(p5)), x33);
            at<float>(p6 + 4) = vumul(fin(x30), x33);
            at<float>(p6 + 8) = vumul(fin(x31), x33);
            at<float>(p6 + 12) = x32;
            slot::glVertex3f(at<float>(fr + 68), x4, at<float>(fr + 64), fr, xd, nd, 0x1107a38u);
            slot::iosGetSinCosf(fr + 80, x29, xd, nd, 0x1107a44u);
            const uint32_t p7 = fr + 80;
            const float x34 = at<float>(p7 + 4);
            const float x35 = at<float>(p7 + 8);
            const float x36 = at<float>(p7 + 12);
            const float x37 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 80;
            at<float>(p8) = vumul(fin(at<float>(p7)), x37);
            at<float>(p8 + 4) = vumul(fin(x34), x37);
            at<float>(p8 + 8) = vumul(fin(x35), x37);
            at<float>(p8 + 12) = x36;
            x29 += x28;
            slot::glVertex3f(at<float>(fr + 84), x18, at<float>(fr + 80), fr, xd, nd, 0x1107a68u);
        } while (x29 < x6);
    }
    slot::iosGetSinCosf(fr + 64, x1, xd, nd, 0x1107a90u);
    const uint32_t p9 = fr + 64;
    const float x38 = at<float>(p9 + 4);
    const float x39 = at<float>(p9 + 8);
    const float x40 = at<float>(p9 + 12);
    const float x41 = fin(asfloat((uint32_t)n2));
    const uint32_t p10 = fr + 64;
    at<float>(p10) = vumul(fin(at<float>(p9)), x41);
    at<float>(p10 + 4) = vumul(fin(x38), x41);
    at<float>(p10 + 8) = vumul(fin(x39), x41);
    at<float>(p10 + 12) = x40;
    slot::glVertex3f(at<float>(fr + 68), x4, at<float>(fr + 64), fr, xd, nd, 0x1107ab0u);
    slot::iosGetSinCosf(fr + 80, x1, xd, nd, 0x1107abcu);
    const uint32_t p11 = fr + 80;
    const float x42 = at<float>(p11 + 4);
    const float x43 = at<float>(p11 + 8);
    const float x44 = at<float>(p11 + 12);
    const float x45 = fin(asfloat((uint32_t)n2));
    const uint32_t p12 = fr + 80;
    at<float>(p12) = vumul(fin(at<float>(p11)), x45);
    at<float>(p12 + 4) = vumul(fin(x42), x45);
    at<float>(p12 + 8) = vumul(fin(x43), x45);
    at<float>(p12 + 12) = x44;
    slot::glVertex3f(at<float>(fr + 84), x18, at<float>(fr + 80), fr, xd, nd, 0x1107ae8u);
    if (1e-05f < x6)
    {
        float x46 = -1e-05f;
        float x47 = 1e-05f;
        for (;;)
        {
            slot::iosGetSinCosf(fr + 96, x46, xd, nd, 0x1107b14u);
            const uint32_t p13 = fr + 96;
            const float x48 = at<float>(p13 + 4);
            const float x49 = at<float>(p13 + 8);
            const float x50 = at<float>(p13 + 12);
            const float x51 = fin(asfloat((uint32_t)n2));
            const uint32_t p14 = fr + 96;
            at<float>(p14) = vumul(fin(at<float>(p13)), x51);
            at<float>(p14 + 4) = vumul(fin(x48), x51);
            at<float>(p14 + 8) = vumul(fin(x49), x51);
            at<float>(p14 + 12) = x50;
            slot::glVertex3f(at<float>(fr + 100), x4, at<float>(fr + 96), fr, xd, nd, 0x1107b34u);
            slot::iosGetSinCosf(fr + 112, x46, xd, nd, 0x1107b40u);
            const uint32_t p15 = fr + 112;
            const float x52 = at<float>(p15 + 4);
            const float x53 = at<float>(p15 + 8);
            const float x54 = at<float>(p15 + 12);
            const float x55 = fin(asfloat((uint32_t)n2));
            const uint32_t p16 = fr + 112;
            at<float>(p16) = vumul(fin(at<float>(p15)), x55);
            at<float>(p16 + 4) = vumul(fin(x52), x55);
            at<float>(p16 + 8) = vumul(fin(x53), x55);
            at<float>(p16 + 12) = x54;
            x47 += x28;
            slot::glVertex3f(at<float>(fr + 116), x18, at<float>(fr + 112), fr, xd, nd, 0x1107b64u);
            if (x47 >= x6)
                break;
            x46 = -x47;
        }
    }
    slot::iosGetSinCosf(fr + 96, x7, xd, nd, 0x1107b88u);
    const uint32_t p17 = fr + 96;
    const float x56 = at<float>(p17 + 4);
    const float x57 = at<float>(p17 + 8);
    const float x58 = at<float>(p17 + 12);
    const float x59 = fin(asfloat((uint32_t)n2));
    const uint32_t p18 = fr + 96;
    at<float>(p18) = vumul(fin(at<float>(p17)), x59);
    at<float>(p18 + 4) = vumul(fin(x56), x59);
    at<float>(p18 + 8) = vumul(fin(x57), x59);
    at<float>(p18 + 12) = x58;
    slot::glVertex3f(at<float>(fr + 100), x4, at<float>(fr + 96), fr, xd, nd, 0x1107ba8u);
    slot::iosGetSinCosf(fr + 112, x7, xd, nd, 0x1107bb4u);
    const uint32_t p19 = fr + 112;
    const float x60 = at<float>(p19 + 4);
    const float x61 = at<float>(p19 + 8);
    const float x62 = at<float>(p19 + 12);
    const float x63 = fin(asfloat((uint32_t)n2));
    const uint32_t p20 = fr + 112;
    at<float>(p20) = vumul(fin(at<float>(p19)), x63);
    at<float>(p20 + 4) = vumul(fin(x60), x63);
    at<float>(p20 + 8) = vumul(fin(x61), x63);
    at<float>(p20 + 12) = x62;
    slot::glVertex3f(at<float>(fr + 116), x18, at<float>(fr + 112), fr, xd, nd, 0x1107bd4u);
    slot::glEnd(fr, xd, nd, 0x1107bdcu);
}

// manager_sub_01107C18 (0x1107c18)
float manager_sub_01107C18(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = fin(x1);
    const int32_t n2 = asint(x2);
    const int32_t n3 = asint(x1);
    uint32_t nd{};
    float xd{};
    slot::glBegin(1, fr, xd, nd, 0x1107c60u);
    slot::iosGetSinCosf(fr, x3, xd, nd, 0x1107c6cu);
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x7);
    at<float>(fr + 4) = vumul(fin(x8), x7);
    at<float>(fr + 8) = vumul(fin(x9), x7);
    at<float>(fr + 12) = x10;
    slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x1107c8cu);
    slot::iosGetSinCosf(fr + 16, x3, xd, nd, 0x1107c98u);
    const float x11 = at<float>(fr + 20);
    const float x12 = at<float>(fr + 24);
    const float x13 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x6);
    at<float>(fr + 20) = vumul(fin(x11), x6);
    at<float>(fr + 24) = vumul(fin(x12), x6);
    at<float>(fr + 28) = x13;
    const float x14 = -x3;
    slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107cc0u);
    slot::iosGetSinCosf(fr + 32, x14, xd, nd, 0x1107cccu);
    const float x15 = at<float>(fr + 36);
    const float x16 = at<float>(fr + 40);
    const float x17 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x7);
    at<float>(fr + 36) = vumul(fin(x15), x7);
    at<float>(fr + 40) = vumul(fin(x16), x7);
    at<float>(fr + 44) = x17;
    slot::glVertex3f(at<float>(fr + 36), x4, at<float>(fr + 32), fr, xd, nd, 0x1107cf0u);
    slot::iosGetSinCosf(fr + 48, x14, xd, nd, 0x1107cfcu);
    const float x18 = at<float>(fr + 52);
    const float x19 = at<float>(fr + 56);
    const float x20 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x6);
    at<float>(fr + 52) = vumul(fin(x18), x6);
    at<float>(fr + 56) = vumul(fin(x19), x6);
    at<float>(fr + 60) = x20;
    slot::glVertex3f(at<float>(fr + 52), x4, at<float>(fr + 48), fr, xd, nd, 0x1107d20u);
    slot::iosGetSinCosf(fr + 64, 0.0f, xd, nd, 0x1107d2cu);
    const float x21 = at<float>(fr + 68);
    const float x22 = at<float>(fr + 72);
    const float x23 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x7);
    at<float>(fr + 68) = vumul(fin(x21), x7);
    at<float>(fr + 72) = vumul(fin(x22), x7);
    at<float>(fr + 76) = x23;
    slot::glVertex3f(at<float>(fr + 68), x4, at<float>(fr + 64), fr, xd, nd, 0x1107d50u);
    slot::iosGetSinCosf(fr + 80, 0.0f, xd, nd, 0x1107d5cu);
    const float x24 = at<float>(fr + 84);
    const float x25 = at<float>(fr + 88);
    const float x26 = at<float>(fr + 92);
    at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x6);
    at<float>(fr + 84) = vumul(fin(x24), x6);
    at<float>(fr + 88) = vumul(fin(x25), x6);
    at<float>(fr + 92) = x26;
    slot::glVertex3f(at<float>(fr + 84), x4, at<float>(fr + 80), fr, xd, nd, 0x1107d84u);
    slot::glEnd(fr, xd, nd, 0x1107d8cu);
    const float x27 = fdiv(3.1415925f, (float)n1);
    slot::glBegin(1, fr, xd, nd, 0x1107db4u);
    if (0.0f < x5)
    {
        float x28 = 0.0f;
        do
        {
            slot::iosGetSinCosf(fr, x28, xd, nd, 0x1107dd0u);
            const uint32_t p1 = fr;
            const float x29 = at<float>(p1 + 4);
            const float x30 = at<float>(p1 + 8);
            const float x31 = at<float>(p1 + 12);
            const float x32 = fin(asfloat((uint32_t)n3));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x32);
            at<float>(p2 + 4) = vumul(fin(x29), x32);
            at<float>(p2 + 8) = vumul(fin(x30), x32);
            at<float>(p2 + 12) = x31;
            slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x1107df0u);
            slot::iosGetSinCosf(fr + 16, x28, xd, nd, 0x1107dfcu);
            const uint32_t p3 = fr + 16;
            const float x33 = at<float>(p3 + 4);
            const float x34 = at<float>(p3 + 8);
            const float x35 = at<float>(p3 + 12);
            const float x36 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 16;
            at<float>(p4) = vumul(fin(at<float>(p3)), x36);
            at<float>(p4 + 4) = vumul(fin(x33), x36);
            at<float>(p4 + 8) = vumul(fin(x34), x36);
            at<float>(p4 + 12) = x35;
            x28 += x27;
            slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107e20u);
        } while (x28 < x5);
    }
    if (1e-05f < x5)
    {
        float x37 = -1e-05f;
        float x38 = 1e-05f;
        for (;;)
        {
            slot::iosGetSinCosf(fr, x37, xd, nd, 0x1107e5cu);
            const uint32_t p5 = fr;
            const float x39 = at<float>(p5 + 4);
            const float x40 = at<float>(p5 + 8);
            const float x41 = at<float>(p5 + 12);
            const float x42 = fin(asfloat((uint32_t)n3));
            const uint32_t p6 = fr;
            at<float>(p6) = vumul(fin(at<float>(p5)), x42);
            at<float>(p6 + 4) = vumul(fin(x39), x42);
            at<float>(p6 + 8) = vumul(fin(x40), x42);
            at<float>(p6 + 12) = x41;
            slot::glVertex3f(at<float>(fr + 4), x4, at<float>(fr), fr, xd, nd, 0x1107e7cu);
            slot::iosGetSinCosf(fr + 16, x37, xd, nd, 0x1107e88u);
            const uint32_t p7 = fr + 16;
            const float x43 = at<float>(p7 + 4);
            const float x44 = at<float>(p7 + 8);
            const float x45 = at<float>(p7 + 12);
            const float x46 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 16;
            at<float>(p8) = vumul(fin(at<float>(p7)), x46);
            at<float>(p8 + 4) = vumul(fin(x43), x46);
            at<float>(p8 + 8) = vumul(fin(x44), x46);
            at<float>(p8 + 12) = x45;
            x38 += x27;
            slot::glVertex3f(at<float>(fr + 20), x4, at<float>(fr + 16), fr, xd, nd, 0x1107eacu);
            if (x38 >= x5)
                break;
            x37 = -x38;
        }
    }
    float x47{};
    slot::glEnd(fr, x47, nd, 0x1107ec0u);
    return x47;
}

// manager_sub_01107EF0 (0x1107ef0)
int32_t manager_sub_01107EF0(gptr<S4794> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1107f1cu);
    glColor4f(at<float>((int32_t)w1), at<float>((uint32_t)w1 + 4), at<float>((uint32_t)w1 + 8), at<float>((uint32_t)w1 + 12), xd);
    slot::glBegin(8, fr, xd, nd, 0x1107f40u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1107f58u);
    slot::glBegin(1, fr, xd, nd, 0x1107f68u);
    slot::glVertex3f(0.0f, 0.0f, 1.0f, fr, xd, nd, 0x1107f78u);
    slot::glVertex3f(0.0f, 0.0f, p1->f32_0000, fr, xd, nd, 0x1107f94u);
    slot::glEnd(fr, xd, nd, 0x1107f9cu);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, 1.0f, 0.3141592f, 1.0f, fr);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, p1->f32_0000, 0.3141592f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, -1.0f, fr);
    float x9{};
    const int32_t n1 = slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n1;
}

// manager_sub_01108030 (0x1108030)
void manager_sub_01108030(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fdiv(3.1415925f, (float)n1);
    const float x7 = -x1;
    const float x8 = fin(x7);
    const int32_t n3 = asint(x2);
    float x9 = 0.0f;
    uint32_t nd{};
    float xd{};
    do
    {
        slot::iosGetSinCosf(fr, x9, xd, nd, 0x11080b8u);
        slot::glBegin(2, fr, xd, nd, 0x11080c4u);
        if (x8 < x5)
        {
            float x10 = x7;
            do
            {
                slot::iosGetSinCosf(fr + 16, x10, xd, nd, 0x11080e0u);
                const uint32_t p1 = fr + 16;
                const float x11 = at<float>(p1 + 4);
                const float x12 = at<float>(p1 + 8);
                const float x13 = at<float>(p1 + 12);
                const float x14 = fin(asfloat((uint32_t)n3));
                const uint32_t p2 = fr + 16;
                at<float>(p2) = vumul(fin(at<float>(p1)), x14);
                at<float>(p2 + 4) = vumul(fin(x11), x14);
                at<float>(p2 + 8) = vumul(fin(x12), x14);
                at<float>(p2 + 12) = x13;
                const float x15 = fin(at<float>(fr + 20));
                x10 = fin(x10) + x4;
                slot::glVertex3f(fin(at<float>(fr + 4)) * x15, fin(at<float>(fr)) * x15, at<float>(fr + 16), fr, xd, nd, 0x1108110u);
            } while (x10 < x5);
        }
        slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x1108128u);
        const uint32_t p3 = fr + 16;
        const float x16 = at<float>(p3 + 4);
        const float x17 = at<float>(p3 + 8);
        const float x18 = at<float>(p3 + 12);
        const float x19 = fin(asfloat((uint32_t)n3));
        const uint32_t p4 = fr + 16;
        at<float>(p4) = vumul(fin(at<float>(p3)), x19);
        at<float>(p4 + 4) = vumul(fin(x16), x19);
        at<float>(p4 + 8) = vumul(fin(x17), x19);
        at<float>(p4 + 12) = x18;
        const float x20 = fin(at<float>(fr + 20));
        x9 += x6;
        slot::glVertex3f(fin(at<float>(fr + 4)) * x20, fin(at<float>(fr)) * x20, at<float>(fr + 16), fr, xd, nd, 0x1108158u);
        slot::glEnd(fr, xd, nd, 0x1108160u);
    } while (x9 < 3.1415925f);
    slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x1108178u);
    slot::glBegin(2, fr, xd, nd, 0x1108180u);
    float x21 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr + 32, x21, xd, nd, 0x11081a0u);
        const float x22 = fin(asfloat((uint32_t)n3));
        const float x23 = x22 * fin(at<float>(fr + 20));
        const uint32_t p5 = fr + 32;
        const float x24 = at<float>(p5 + 4);
        const float x25 = at<float>(p5 + 8);
        const float x26 = at<float>(p5 + 12);
        const uint32_t p6 = fr + 32;
        at<float>(p6) = vumul(fin(at<float>(p5)), x23);
        at<float>(p6 + 4) = vumul(fin(x24), x23);
        at<float>(p6 + 8) = vumul(fin(x25), x23);
        at<float>(p6 + 12) = x26;
        x21 += x4;
        slot::glVertex3f(at<float>(fr + 32), at<float>(fr + 36), x22 * fin(at<float>(fr + 16)), fr, xd, nd, 0x11081d8u);
    } while (x21 <= 6.283185f);
    slot::glEnd(fr, xd, nd, 0x11081f0u);
    const float x27 = fdiv(3.1415925f, (float)n2);
    if (0.0f >= x5)
        return;
    float x28 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr + 48, x28, xd, nd, 0x1108240u);
        const uint32_t p7 = fr + 48;
        const float x29 = at<float>(p7 + 4);
        const float x30 = at<float>(p7 + 8);
        const float x31 = at<float>(p7 + 12);
        const float x32 = fin(asfloat((uint32_t)n3));
        const uint32_t p8 = fr + 48;
        at<float>(p8) = vumul(fin(at<float>(p7)), x32);
        at<float>(p8 + 4) = vumul(fin(x29), x32);
        at<float>(p8 + 8) = vumul(fin(x30), x32);
        at<float>(p8 + 12) = x31;
        slot::glBegin(2, fr, xd, nd, 0x110825cu);
        float x33 = 0.0f;
        float x34 = 0.0f;
        for (;;)
        {
            const float x35 = x33 + x4;
            slot::iosGetSinCosf(fr + 64, x34, xd, nd, 0x110826cu);
            const float x36 = fin(at<float>(fr + 52));
            slot::glVertex3f(fin(at<float>(fr + 64)) * x36, fin(at<float>(fr + 68)) * x36, at<float>(fr + 48), fr, xd, nd, 0x1108288u);
            if (x35 > 6.283185f)
                break;
            x33 = x35;
            x34 = x35;
        }
        x28 += x27;
        slot::glEnd(fr, xd, nd, 0x110829cu);
    } while (x28 < x5);
}

// manager_sub_011082E8 (0x11082e8)
int32_t manager_sub_011082E8(gptr<S4796> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    const int32_t n1 = asint(x2);
    const int32_t n2 = asint(x3);
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1108330u);
    glColor4f(p1->f32_0000, p1->f32_0004, p1->f32_0008, p1->f32_000c, xd);
    slot::glBegin(8, fr, xd, nd, 0x1108350u);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1108370u);
    slot::glBegin(1, fr, xd, nd, 0x1108384u);
    slot::glVertex3f(0.0f, 0.0f, x3, fr, xd, nd, 0x11083a0u);
    slot::glVertex3f(0.0f, 0.0f, x2, fr, xd, nd, 0x11083b0u);
    slot::glEnd(fr, xd, nd, 0x11083b8u);
    manager_sub_01108030(2, 4, x1, x2, 0.3141592f, fr);
    manager_sub_01108030(2, 4, x1, x3, 0.3141592f, fr);
    float x9 = 0.0f;
    do
    {
        slot::iosGetSinCosf(fr, x9, xd, nd, 0x1108400u);
        slot::iosGetSinCosf(fr + 16, x1, xd, nd, 0x110840cu);
        slot::glBegin(1, fr, xd, nd, 0x1108414u);
        const uint32_t p2 = fr + 16;
        const float x10 = at<float>(p2 + 4);
        const float x11 = at<float>(p2 + 8);
        const float x12 = at<float>(p2 + 12);
        const float x13 = fin(asfloat((uint32_t)n1));
        const uint32_t p3 = fr + 32;
        at<float>(p3) = vumul(fin(at<float>(p2)), x13);
        at<float>(p3 + 4) = vumul(fin(x10), x13);
        at<float>(p3 + 8) = vumul(fin(x11), x13);
        at<float>(p3 + 12) = x12;
        const uint32_t p4 = fr + 16;
        const float x14 = at<float>(p4 + 4);
        const float x15 = at<float>(p4 + 8);
        const float x16 = at<float>(p4 + 12);
        const float x17 = fin(asfloat((uint32_t)n2));
        const uint32_t p5 = fr + 48;
        at<float>(p5) = vumul(fin(at<float>(p4)), x17);
        at<float>(p5 + 4) = vumul(fin(x14), x17);
        at<float>(p5 + 8) = vumul(fin(x15), x17);
        at<float>(p5 + 12) = x16;
        const float x18 = fin(at<float>(fr + 52));
        x9 += 1.5707963f;
        slot::glVertex3f(fin(at<float>(fr + 4)) * x18, fin(at<float>(fr)) * x18, at<float>(fr + 48), fr, xd, nd, 0x1108454u);
        const float x19 = fin(at<float>(fr + 36));
        slot::glVertex3f(fin(at<float>(fr + 4)) * x19, fin(at<float>(fr)) * x19, at<float>(fr + 32), fr, xd, nd, 0x1108470u);
        slot::glEnd(fr, xd, nd, 0x1108478u);
    } while (x9 < 6.283185f);
    float x20{};
    const int32_t n3 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x20, nd, 0x110848cu);
    r_f0 = x20;
    return n3;
}

// ExecMotionSyncAnimation (0x110a3c0)
void ExecMotionSyncAnimation(gptr<S1105> p1, int32_t n1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    const uint32_t fr = sp - 240;
    at<int32_t>(fr + 112) = n1;
    if (fin(x1) != 0.0f)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::GetDamageClass(p1, fr, xd, nd, 0x110a41cu);
        tick(8);
        ResetDamageClass(n2);
        slot::CheckLetter(p1, g::a_01166c98, fr, xd, nd, 0x110a434u);
        x3 = vu.get(41);
        x4 = vu.get(42);
        const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
        const uint32_t p3 = p2 + 112;
        const int32_t n3 = at<int32_t>(p2 + 404);
        const uint32_t p4 = p2 + 736;
        at<int32_t>(fr + 116) = at<int32_t>(p2 + 808);
        at<int32_t>(fr + 120) = at<int32_t>(p2 + 820);
        if (n3 != 0)
        {
            const int32_t n4 = p2 + 304;
            const int32_t n5 = slot::GetGeometryPointerObject(n4, xd, nd, 0x110a470u);
            tick(8);
            const int32_t n6 = GetGeometryPointerObjectParentNodeId(n4);
            at<int32_t>(fr + 124) = n6;
            const int32_t n7 = at<int32_t>(p2 + 848);
            uint32_t p6{};
            if (n7 >= 0)
            {
                const uint32_t p5 = slot::GetCharacterClass(n5, xd, nd, 0x110a4a8u);
                p6 = at<int32_t>(p5 + 780) + (n7 << 7) + 4;
            }
            else
            {
                const int32_t n8 = slot::GetAnimationClass(n5, fr, xd, nd, 0x110a494u);
                p6 = n8;
            }
            const int32_t n9 = at<int32_t>(fr + 124);
            at<int32_t>(fr + 128) = 0;
            int32_t n10{};
            if (n9 <= 0)
                n10 = -1;
            else
            {
                slot::GetMotionNodeQuaternionPos(at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), n5, n9, 1, fr, xd, nd, 0x110a4e0u);
                const uint32_t p7 = at<int32_t>(p3 + 344);
                const uint32_t p8 = at<int32_t>(p3 + 308);
                const uint32_t p9 = at<int32_t>(p3 + 316);
                const float x5 = vuadd(0.0f, 1.0f);
                const float x6 = vuadd(0.0f, 1.0f);
                const float x7 = vuadd(0.0f, 1.0f);
                const float x8 = fin(at<float>(p9 + 12));
                const float x9 = vumul(fin(at<float>(p9 + 4)), x7);
                const float x10 = vumul(fin(at<float>(p9 + 8)), x5);
                const float x11 = vumul(fin(at<float>(p9)), x6);
                const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
                const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
                const float x14 = vuadd(x11, vumul(0.0f, 0.0f));
                const float x15 = vuadd(x9, vumul(x12, x5));
                x3 = vuadd(x10, vumul(x13, x6));
                x4 = vuadd(x11, vumul(x14, x7));
                const float x16 = vumul(x12, x15);
                const float x17 = vumul(x13, x3);
                const float x18 = vumul(x14, x4);
                const float x19 = vumul(x13, x4);
                const float x20 = vumul(x14, x15);
                const float x21 = vumul(x12, x3);
                at<float>(p7) = vusub(x5, vuadd(vumul(x17, x7), vumul(x16, x5)));
                at<float>(p7 + 4) = vusub(x20, vumul(x3, x8));
                at<float>(p7 + 8) = vuadd(vumul(vuadd(x19, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
                at<float>(p7 + 12) = 0.0f;
                at<float>(p7 + 16) = vuadd(vumul(vuadd(x20, vumul(x3, x8)), x7), vumul(0.0f, 0.0f));
                at<float>(p7 + 20) = vusub(x6, vuadd(vumul(x18, x5), vumul(x17, x6)));
                at<float>(p7 + 24) = vusub(x21, vumul(x4, x8));
                at<float>(p7 + 28) = 0.0f;
                at<float>(p7 + 32) = vusub(x19, vumul(x15, x8));
                at<float>(p7 + 36) = vuadd(vumul(vuadd(x21, vumul(x4, x8)), x5), vumul(0.0f, 0.0f));
                at<float>(p7 + 40) = vusub(x7, vuadd(vumul(x16, x6), vumul(x18, x7)));
                at<float>(p7 + 44) = 0.0f;
                const float x22 = at<float>(p8 + 4);
                const float x23 = at<float>(p8 + 8);
                at<float>(p7 + 48) = at<float>(p8);
                at<float>(p7 + 52) = x22;
                at<float>(p7 + 56) = x23;
                at<float>(p7 + 60) = 1.0f;
                at<int32_t>(fr + 128) = p1;
                n10 = 0;
            }
            at<float>(p4 + 8) = at<float>(p6 + 8);
            const int32_t n11 = at<int32_t>(at<int32_t>(fr + 116));
            const int32_t n12 = at<int32_t>(p2 + 824);
            if (n11 - 1 != -1)
            {
                uint32_t p10 = n12;
                int32_t n13 = 0;
                int32_t n14 = 0;
                int32_t n15 = n11 - 1;
                for (;;)
                {
                    tick(32);
                    const int32_t n16 = at<int32_t>(p10);
                    const int32_t n17 = at<int32_t>(fr + 124);
                    if (n16 != 0)
                    {
                        float x24{};
                        if (n17 >= 0)
                            x24 = at<float>(p4 + 8);
                        else
                        {
                            tick(8);
                            n10 = GetObjectAnimationParentNodeId(at<int32_t>(fr + 120), n13);
                            at<int32_t>(fr + 128) = n5;
                            x24 = at<float>(p4 + 8);
                        }
                        slot::GetObjectAnimationFloatFrame(fr + 16, at<int32_t>(fr + 120), n13, x24, at<float>(p4 + 12), fr, xd, nd, 0x110a5d8u);
                        const int32_t n18 = at<int32_t>(fr + 128);
                        const int32_t n19 = at<int32_t>(at<int32_t>(fr + 116) + 24);
                        const int32_t n20 = at<int32_t>(fr + 112);
                        at<int32_t>(fr) = at<int32_t>(p10 + 4);
                        vu.set(41, x3);
                        vu.set(42, x4);
                        slot::manager_sub_01108960(p2, n16, n5, n18, n10, fr + 16, n20, n19 + n14, x2, fr, xd, nd, 0x110a614u);
                        x3 = vu.get(41);
                        x4 = vu.get(42);
                    }
                    if (n15 - 1 == -1)
                        break;
                    p10 += 8;
                    n13 += 1;
                    n14 += 12;
                    n15 -= 1;
                }
            }
            at<float>(p4 + 12) = at<float>(p4 + 8);
        }
    }
    vu.set(41, x3);
    vu.set(42, x4);
}

// SetScriptAnimationGlobalBaseInfo (0x110a670)
void SetScriptAnimationGlobalBaseInfo(gptr<S4798> p1)
{
    const uint64_t w1 = at<un64>((uint32_t)p1 + 8);
    const uint64_t w2 = at<un64>((uint32_t)p1 + 16);
    at<un64>(g::a_0118ccc0) = at<un64>(p1);
    at<un64>(g::a_0118ccc8) = w1;
    at<un64>(g::a_0118ccd0) = w2;
    const uint64_t w3 = at<un64>((uint32_t)p1 + 32);
    const int32_t n1 = p1->i32_0028;
    at<un64>(g::a_0118ccd8) = at<un64>((uint32_t)p1 + 24);
    at<un64>(g::a_0118cce0) = w3;
    g::i32_0118cce8 = n1;
}

// GetScriptAnimationWindParam (0x110a6e8)
int32_t GetScriptAnimationWindParam(gptr<S4811> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    p1->i32_0000 = p2->p_0000->i8_0000;
    p1->f32_0004 = p2->p_0004->f32_0000;
    p1->f32_0008 = fin(p2->p_0008->f32_0000) * 0.5f;
    p1->f32_000c = fin(p2->p_000c->f32_0000) * 0.5f;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuaternion((uint32_t)p1 + 32, (uint32_t)p2 + 16, fr, xd, nd, 0x110a750u);
    slot::GetGeometryPointerPosition((uint32_t)p1 + 16, (uint32_t)p2 + 16, fr, xd, nd, 0x110a75cu);
    const int32_t n1 = slot::GetGeometryPointerObject((uint32_t)p2 + 16, xd, nd, 0x110a764u);
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x110a76cu);
    q128 q1 = at<q128>(p3 + 144);
    const int32_t n2 = p1->i32_0000;
    p1->q_0030 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return n2;
}

// CopyScriptAnimationWindGeometryPointer (0x110a7d8)
uint64_t CopyScriptAnimationWindGeometryPointer(gptr<S4815> p1, gptr<S4816> p2)
{
    uint32_t p3 = p2;
    uint32_t p4 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == (uint32_t)p2 + 64)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 32);
    const uint64_t w5 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = w4;
    at<uint64_t>(p4 + 40) = w5;
    return w4;
}

// SetScriptAnimationSinglePlay (0x110a858)
int32_t SetScriptAnimationSinglePlay(gptr<S4785> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x1{};
    const int32_t n1 = CreateScriptAnimationSequence(p1, fr, x1);
    if (n1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    slot::PlayScriptAnimationSequence(n1, p1->i32_0020, -1, 3, fr, x1, nd, 0x110a88cu);
    r_f0 = x1;
    return n1;
}

// updateLayoutGeo (0x110a8f8)
float updateLayoutGeo(gptr<S4395> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{};
    gptr<S9693> p2{};
    gptr<S9691> p3{};
    int32_t n4{}, n5{};
    slot::UpdateLayoutClassPastSimpleGeometry(p1, fr, xd, nd, 0x110a948u);
    p2 = p1->p_013c;
    p3 = p1->p_0134;
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110a958u);
    if (n2 >= 0)
    {
        if (n2 <= 0)
            n4 = at<int32_t>(p4 + 348);
        else
        {
            if ((n2 & 0x10000u) != 0)
                goto L_110a9b0;
            n4 = at<int32_t>(p4 + 348);
        }
        n5 = at<int32_t>(p4 + 340) + (n2 << 4);
        p5 = n4 + (n2 << 6);
        goto L_110aa38;
    }
L_110a9b0:;
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n1, n2, 1, fr, xd, nd, 0x110a9b8u);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    p6 = fr + 64;
    x5 = fin(at<float>(p6 + 12));
    x6 = vumul(fin(at<float>(p6 + 4)), x4);
    x7 = vumul(fin(at<float>(p6 + 8)), x2);
    x8 = vumul(fin(at<float>(p6)), x3);
    x9 = vuadd(x6, vumul(0.0f, 0.0f));
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x6, vumul(x9, x2));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vumul(x9, x12);
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x10, x14);
    x19 = vumul(x11, x12);
    x20 = vumul(x9, x13);
    p7 = fr;
    at<float>(p7) = vusub(x2, vuadd(vumul(x16, x4), vumul(x15, x2)));
    at<float>(p7 + 4) = vusub(x19, vumul(x13, x5));
    at<float>(p7 + 8) = vuadd(vumul(vuadd(x18, vumul(x12, x5)), x3), vumul(0.0f, 0.0f));
    at<float>(p7 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x19, vumul(x13, x5)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x3, vuadd(vumul(x17, x2), vumul(x16, x3)));
    at<float>(fr + 24) = vusub(x20, vumul(x14, x5));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x18, vumul(x12, x5));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x20, vumul(x14, x5)), x2), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x4, vuadd(vumul(x15, x3), vumul(x17, x4)));
    at<float>(fr + 44) = 0.0f;
    x21 = at<float>(fr + 84);
    x22 = at<float>(fr + 88);
    at<float>(fr + 48) = at<float>(fr + 80);
    at<float>(fr + 52) = x21;
    at<float>(fr + 56) = x22;
    at<float>(fr + 60) = 1.0f;
    n5 = fr + 64;
    p5 = fr;
L_110aa38:;
    x23 = fin(at<float>(n5));
    x24 = fin(at<float>(n5 + 4));
    x25 = fin(at<float>(n5 + 8));
    x26 = fin(at<float>(n5 + 12));
    p8 = n3 + 32;
    x27 = fin(at<float>(p8));
    x28 = fin(at<float>(p8 + 4));
    x29 = fin(at<float>(p8 + 8));
    x30 = fin(at<float>(p8 + 12));
    p2->f32_0000 = vuadd(vuadd(vumul(x27, x26), vumul(x23, x30)), vusub(vumul(x28, x25), vumul(x24, x29)));
    p2->f32_0004 = vuadd(vuadd(vumul(x28, x26), vumul(x24, x30)), vusub(vumul(x29, x23), vumul(x25, x27)));
    p2->f32_0008 = vuadd(vuadd(vumul(x29, x26), vumul(x25, x30)), vusub(vumul(x27, x24), vumul(x23, x28)));
    p2->f32_000c = vusub(vumul(x26, x30), vuadd(vuadd(vumul(x23, x27), vumul(x24, x28)), vumul(x25, x29)));
    x31 = fin(p2->f32_0000);
    x32 = fin(p2->f32_0004);
    x33 = fin(p2->f32_0008);
    x34 = fin(p2->f32_000c);
    x35 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x31, x31), vumul(x32, x32)), vumul(x33, x33)), vumul(x34, x34)));
    p2->f32_0000 = vumul(x31, x35);
    p2->f32_0004 = vumul(x32, x35);
    p2->f32_0008 = vumul(x33, x35);
    p2->f32_000c = vumul(x34, x35);
    p9 = n3 + 16;
    x36 = fin(at<float>(p9));
    x37 = fin(at<float>(p9 + 4));
    x38 = fin(at<float>(p9 + 8));
    x39 = at<float>(p9 + 12);
    x40 = fin(x39);
    x41 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x36), vumul(fin(at<float>(p5 + 20)), x37)), vumul(fin(at<float>(p5 + 36)), x38)), vumul(fin(at<float>(p5 + 52)), x40));
    x42 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x36), vumul(fin(at<float>(p5 + 24)), x37)), vumul(fin(at<float>(p5 + 40)), x38)), vumul(fin(at<float>(p5 + 56)), x40));
    x43 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x36), vumul(fin(at<float>(p5 + 28)), x37)), vumul(fin(at<float>(p5 + 44)), x38)), vumul(fin(at<float>(p5 + 60)), x40));
    p3->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x36), vumul(fin(at<float>(p5 + 16)), x37)), vumul(fin(at<float>(p5 + 32)), x38)), vumul(fin(at<float>(p5 + 48)), x40));
    p3->f32_0004 = x41;
    p3->f32_0008 = x42;
    p3->f32_000c = x43;
    p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110aac0u);
    x44 = at<float>(p10 + 156);
    x45 = at<float>(n3 + 16 + 44);
    x46 = vumul(fin(at<float>(p10 + 148)), fin(at<float>(n3 + 16 + 36)));
    x47 = vumul(fin(at<float>(p10 + 152)), fin(at<float>(n3 + 16 + 40)));
    at<float>(fr + 96) = vumul(fin(at<float>(p10 + 144)), fin(at<float>(n3 + 16 + 32)));
    at<float>(fr + 100) = x46;
    at<float>(fr + 104) = x47;
    at<float>(fr + 108) = x44;
    slot::SetLayoutClassScaleElem(p1, fr + 96, 1, fr, xd, nd, 0x110aae8u);
    vu.set(21, x46);
    vu.set(22, x47);
    vu.set(23, x44);
    vu.set(27, x45);
    vu.set(35, x39);
    vu.set(41, x41);
    vu.set(42, x42);
    slot::UpdateLayoutClassSimpleGeometry(p1, x1, fr, x48, nd, 0x110aaf4u);
    vu.set(43, x43);
    return x48;
}

// updateCamVibGeo (0x110ab28)
void updateCamVibGeo(int32_t n1, int32_t n2, int32_t n3, gptr<S4819> p1, gptr<S4773> p2, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110ab6cu);
    const int32_t n5 = at<int32_t>(p3 + 308);
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110ab7cu);
    uint32_t p5{};
    if (n3 > 0 && (n3 & 0x10000u) == 0)
        p5 = at<int32_t>(p4 + 348) + (n3 << 6);
    else
    {
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 64, n2, n3, 1, fr, xd, nd, 0x110abc0u);
        const float x1 = vuadd(0.0f, 1.0f);
        const float x2 = vuadd(0.0f, 1.0f);
        const float x3 = vuadd(0.0f, 1.0f);
        const float x4 = fin(at<float>(fr + 92));
        const float x5 = vumul(fin(at<float>(fr + 84)), x3);
        const float x6 = vumul(fin(at<float>(fr + 88)), x1);
        const float x7 = vumul(fin(at<float>(fr + 80)), x2);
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
        const uint32_t p6 = fr;
        at<float>(p6) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
        at<float>(p6 + 4) = vusub(x18, vumul(x12, x4));
        at<float>(p6 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
        at<float>(p6 + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
        at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
        at<float>(fr + 44) = 0.0f;
        const float x20 = at<float>(fr + 68);
        const float x21 = at<float>(fr + 72);
        at<float>(fr + 48) = at<float>(fr + 64);
        at<float>(fr + 52) = x20;
        at<float>(fr + 56) = x21;
        at<float>(fr + 60) = 1.0f;
        p5 = fr;
    }
    const float x22 = fin(p1->f32_0000);
    const float x23 = fin(p1->f32_0004);
    const float x24 = fin(p1->f32_0008);
    float x25 = p1->f32_000c;
    const float x26 = fin(x25);
    const float x27 = at<float>(p5 + 4);
    const float x28 = at<float>(p5 + 8);
    const float x29 = at<float>(p5 + 20);
    const float x30 = at<float>(p5 + 24);
    const float x31 = at<float>(p5 + 36);
    const float x32 = at<float>(p5 + 40);
    const float x33 = at<float>(p5 + 52);
    const float x34 = at<float>(p5 + 56);
    float x35 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x22), vumul(fin(at<float>(p5 + 28)), x23)), vumul(fin(at<float>(p5 + 44)), x24)), vumul(fin(at<float>(p5 + 60)), x26));
    at<float>(n5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x22), vumul(fin(at<float>(p5 + 16)), x23)), vumul(fin(at<float>(p5 + 32)), x24)), vumul(fin(at<float>(p5 + 48)), x26));
    at<float>(n5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x27), x22), vumul(fin(x29), x23)), vumul(fin(x31), x24)), vumul(fin(x33), x26));
    at<float>(n5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x28), x22), vumul(fin(x30), x23)), vumul(fin(x32), x24)), vumul(fin(x34), x26));
    at<float>(n5 + 12) = x35;
    const uint32_t p7 = at<int32_t>(p3 + 308);
    const uint32_t p8 = at<int32_t>(p3 + 344);
    const uint32_t p9 = at<int32_t>(p3 + 316);
    const float x36 = vuadd(0.0f, 1.0f);
    const float x37 = vuadd(0.0f, 1.0f);
    const float x38 = vuadd(0.0f, 1.0f);
    const float x39 = fin(at<float>(p9 + 12));
    const float x40 = vumul(fin(at<float>(p9 + 4)), x38);
    const float x41 = vumul(fin(at<float>(p9 + 8)), x36);
    const float x42 = vumul(fin(at<float>(p9)), x37);
    const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
    const float x44 = vuadd(x41, vumul(0.0f, 0.0f));
    const float x45 = vuadd(x42, vumul(0.0f, 0.0f));
    const float x46 = vuadd(x40, vumul(x43, x36));
    float x47 = vuadd(x41, vumul(x44, x37));
    float x48 = vuadd(x42, vumul(x45, x38));
    const float x49 = vumul(x43, x46);
    const float x50 = vumul(x44, x47);
    const float x51 = vumul(x45, x48);
    const float x52 = vumul(x44, x48);
    const float x53 = vumul(x45, x46);
    const float x54 = vumul(x43, x47);
    at<float>(p8) = vusub(x36, vuadd(vumul(x50, x38), vumul(x49, x36)));
    at<float>(p8 + 4) = vusub(x53, vumul(x47, x39));
    at<float>(p8 + 8) = vuadd(vumul(vuadd(x52, vumul(x46, x39)), x37), vumul(0.0f, 0.0f));
    at<float>(p8 + 12) = 0.0f;
    at<float>(p8 + 16) = vuadd(vumul(vuadd(x53, vumul(x47, x39)), x38), vumul(0.0f, 0.0f));
    at<float>(p8 + 20) = vusub(x37, vuadd(vumul(x51, x36), vumul(x50, x37)));
    at<float>(p8 + 24) = vusub(x54, vumul(x48, x39));
    at<float>(p8 + 28) = 0.0f;
    at<float>(p8 + 32) = vusub(x52, vumul(x46, x39));
    at<float>(p8 + 36) = vuadd(vumul(vuadd(x54, vumul(x48, x39)), x36), vumul(0.0f, 0.0f));
    at<float>(p8 + 40) = vusub(x38, vuadd(vumul(x49, x37), vumul(x51, x38)));
    at<float>(p8 + 44) = 0.0f;
    const float x55 = at<float>(p7 + 4);
    const float x56 = at<float>(p7 + 8);
    at<float>(p8 + 48) = at<float>(p7);
    at<float>(p8 + 52) = x55;
    at<float>(p8 + 56) = x56;
    at<float>(p8 + 60) = 1.0f;
    if (n4 == 0 && p1->i8_0020 != 0)
    {
        tick(8);
        SetGeometryPointerNodePosState(fr + 96, n1, 0, g::a_001e0f40, g::a_001e0fd0);
        vu.set(35, x25);
        vu.set(41, x47);
        vu.set(42, x48);
        vu.set(43, x35);
        tick(8);
        SequenceKickCameraVibration(p2, fr + 96, 0, 0, fr);
        x25 = vu.get(35);
        x47 = vu.get(41);
        x48 = vu.get(42);
        x35 = vu.get(43);
    }
    vu.set(35, x25);
    vu.set(41, x47);
    vu.set(42, x48);
    vu.set(43, x35);
}

// updateLWSTriggerGeo (0x110ad58)
void updateLWSTriggerGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4820> p1, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    at<int32_t>(fr + 160) = n1;
    at<int32_t>(fr + 164) = n2;
    at<int32_t>(fr + 168) = n3;
    at<int32_t>(fr + 172) = n6;
    at<int32_t>(fr + 176) = n7;
    p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110adb4u);
    n8 = at<int32_t>(p2 + 316);
    at<int32_t>(fr + 180) = at<int32_t>(p2 + 308);
    p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x110adccu);
    if (n5 >= 0)
    {
        if (n5 <= 0)
            n9 = at<int32_t>(p3 + 348);
        else
        {
            if ((n5 & 0x10000u) != 0)
                goto L_110ae28;
            n9 = at<int32_t>(p3 + 348);
        }
        n10 = at<int32_t>(p3 + 340) + (n5 << 4);
        p4 = n9 + (n5 << 6);
        goto L_110aeb0;
    }
L_110ae28:;
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n4, n5, 1, fr, xd, nd, 0x110ae30u);
    x1 = vuadd(0.0f, 1.0f);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    p5 = fr + 64;
    x4 = fin(at<float>(p5 + 12));
    x5 = vumul(fin(at<float>(p5 + 4)), x3);
    x6 = vumul(fin(at<float>(p5 + 8)), x1);
    x7 = vumul(fin(at<float>(p5)), x2);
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
    p6 = fr;
    at<float>(p6) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(p6 + 4) = vusub(x18, vumul(x12, x4));
    at<float>(p6 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(p6 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    x20 = at<float>(fr + 84);
    x21 = at<float>(fr + 88);
    at<float>(fr + 48) = at<float>(fr + 80);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    n10 = fr + 64;
    p4 = fr;
L_110aeb0:;
    x22 = fin(at<float>(n10));
    x23 = fin(at<float>(n10 + 4));
    x24 = fin(at<float>(n10 + 8));
    x25 = fin(at<float>(n10 + 12));
    p7 = (uint32_t)p1 + 32;
    x26 = fin(at<float>(p7));
    x27 = fin(at<float>(p7 + 4));
    x28 = fin(at<float>(p7 + 8));
    x29 = fin(at<float>(p7 + 12));
    at<float>(n8) = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
    at<float>(n8 + 4) = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
    at<float>(n8 + 8) = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
    at<float>(n8 + 12) = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
    x30 = fin(at<float>(n8));
    x31 = fin(at<float>(n8 + 4));
    x32 = fin(at<float>(n8 + 8));
    x33 = fin(at<float>(n8 + 12));
    x34 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x30, x30), vumul(x31, x31)), vumul(x32, x32)), vumul(x33, x33)));
    at<float>(n8) = vumul(x30, x34);
    at<float>(n8 + 4) = vumul(x31, x34);
    at<float>(n8 + 8) = vumul(x32, x34);
    at<float>(n8 + 12) = vumul(x33, x34);
    p8 = at<int32_t>(fr + 180);
    p9 = (uint32_t)p1 + 16;
    x35 = fin(at<float>(p9));
    x36 = fin(at<float>(p9 + 4));
    x37 = fin(at<float>(p9 + 8));
    x38 = at<float>(p9 + 12);
    x39 = fin(x38);
    x40 = at<float>(p4 + 4);
    x41 = at<float>(p4 + 8);
    x42 = at<float>(p4 + 20);
    x43 = at<float>(p4 + 24);
    x44 = at<float>(p4 + 36);
    x45 = at<float>(p4 + 40);
    x46 = at<float>(p4 + 52);
    x47 = at<float>(p4 + 56);
    x48 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 12)), x35), vumul(fin(at<float>(p4 + 28)), x36)), vumul(fin(at<float>(p4 + 44)), x37)), vumul(fin(at<float>(p4 + 60)), x39));
    at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x35), vumul(fin(at<float>(p4 + 16)), x36)), vumul(fin(at<float>(p4 + 32)), x37)), vumul(fin(at<float>(p4 + 48)), x39));
    at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x40), x35), vumul(fin(x42), x36)), vumul(fin(x44), x37)), vumul(fin(x46), x39));
    at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x41), x35), vumul(fin(x43), x36)), vumul(fin(x45), x37)), vumul(fin(x47), x39));
    at<float>(p8 + 12) = x48;
    p10 = at<int32_t>(p2 + 308);
    p11 = at<int32_t>(p2 + 344);
    p12 = at<int32_t>(p2 + 316);
    x49 = vuadd(0.0f, 1.0f);
    x50 = vuadd(0.0f, 1.0f);
    x51 = vuadd(0.0f, 1.0f);
    x52 = fin(at<float>(p12 + 12));
    x53 = vumul(fin(at<float>(p12 + 4)), x51);
    x54 = vumul(fin(at<float>(p12 + 8)), x49);
    x55 = vumul(fin(at<float>(p12)), x50);
    x56 = vuadd(x53, vumul(0.0f, 0.0f));
    x57 = vuadd(x54, vumul(0.0f, 0.0f));
    x58 = vuadd(x55, vumul(0.0f, 0.0f));
    x59 = vuadd(x53, vumul(x56, x49));
    x60 = vuadd(x54, vumul(x57, x50));
    x61 = vuadd(x55, vumul(x58, x51));
    x62 = vumul(x56, x59);
    x63 = vumul(x57, x60);
    x64 = vumul(x58, x61);
    x65 = vumul(x57, x61);
    x66 = vumul(x58, x59);
    x67 = vumul(x56, x60);
    at<float>(p11) = vusub(x49, vuadd(vumul(x63, x51), vumul(x62, x49)));
    at<float>(p11 + 4) = vusub(x66, vumul(x60, x52));
    at<float>(p11 + 8) = vuadd(vumul(vuadd(x65, vumul(x59, x52)), x50), vumul(0.0f, 0.0f));
    at<float>(p11 + 12) = 0.0f;
    at<float>(p11 + 16) = vuadd(vumul(vuadd(x66, vumul(x60, x52)), x51), vumul(0.0f, 0.0f));
    at<float>(p11 + 20) = vusub(x50, vuadd(vumul(x64, x49), vumul(x63, x50)));
    at<float>(p11 + 24) = vusub(x67, vumul(x61, x52));
    at<float>(p11 + 28) = 0.0f;
    at<float>(p11 + 32) = vusub(x65, vumul(x59, x52));
    at<float>(p11 + 36) = vuadd(vumul(vuadd(x67, vumul(x61, x52)), x49), vumul(0.0f, 0.0f));
    at<float>(p11 + 40) = vusub(x51, vuadd(vumul(x62, x50), vumul(x64, x51)));
    at<float>(p11 + 44) = 0.0f;
    x68 = at<float>(p10 + 4);
    x69 = at<float>(p10 + 8);
    at<float>(p11 + 48) = at<float>(p10);
    at<float>(p11 + 52) = x68;
    at<float>(p11 + 56) = x69;
    at<float>(p11 + 60) = 1.0f;
    n11 = at<int32_t>(fr + 172);
    if (p1->i8_0030 != 0 && n11 != 0)
    {
        tick(8);
        SetGeometryPointerNodePosState(fr + 96, at<int32_t>(fr + 164), 0, g::a_001e0f40, g::a_001e0fd0);
        n12 = at<int32_t>(fr + 172);
        n13 = at<int32_t>(fr + 176);
        n14 = at<int32_t>(fr + 160);
        vu.set(35, x38);
        vu.set(41, x60);
        vu.set(42, x61);
        vu.set(43, x48);
        tick(8);
        kickLWS(n12, n4, n13, n14, fr + 96, fr, xd);
        x38 = vu.get(35);
        x60 = vu.get(41);
        x61 = vu.get(42);
        x48 = vu.get(43);
    }
    vu.set(35, x38);
    vu.set(41, x60);
    vu.set(42, x61);
    vu.set(43, x48);
}

// updateLightGeo (0x110b038)
void updateLightGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{};
    int32_t n5{}, n6{}, n7{}, n8{};
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110b074u);
    n5 = at<int32_t>(p1 + 308);
    n6 = at<int32_t>(p1 + 316);
    p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b084u);
    if (n3 >= 0)
    {
        if (n3 <= 0)
            n7 = at<int32_t>(p2 + 348);
        else
        {
            if ((n3 & 0x10000u) != 0)
                goto L_110b0e0;
            n7 = at<int32_t>(p2 + 348);
        }
        n8 = at<int32_t>(p2 + 340) + (n3 << 4);
        p3 = n7 + (n3 << 6);
        goto L_110b168;
    }
L_110b0e0:;
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 64, fr + 80, n2, n3, 1, fr, xd, nd, 0x110b0e8u);
    x1 = vuadd(0.0f, 1.0f);
    x2 = vuadd(0.0f, 1.0f);
    x3 = vuadd(0.0f, 1.0f);
    p4 = fr + 64;
    x4 = fin(at<float>(p4 + 12));
    x5 = vumul(fin(at<float>(p4 + 4)), x3);
    x6 = vumul(fin(at<float>(p4 + 8)), x1);
    x7 = vumul(fin(at<float>(p4)), x2);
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
    p5 = fr;
    at<float>(p5) = vusub(x1, vuadd(vumul(x15, x3), vumul(x14, x1)));
    at<float>(p5 + 4) = vusub(x18, vumul(x12, x4));
    at<float>(p5 + 8) = vuadd(vumul(vuadd(x17, vumul(x11, x4)), x2), vumul(0.0f, 0.0f));
    at<float>(p5 + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x18, vumul(x12, x4)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x2, vuadd(vumul(x16, x1), vumul(x15, x2)));
    at<float>(fr + 24) = vusub(x19, vumul(x13, x4));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x17, vumul(x11, x4));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x19, vumul(x13, x4)), x1), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x3, vuadd(vumul(x14, x2), vumul(x16, x3)));
    at<float>(fr + 44) = 0.0f;
    x20 = at<float>(fr + 84);
    x21 = at<float>(fr + 88);
    at<float>(fr + 48) = at<float>(fr + 80);
    at<float>(fr + 52) = x20;
    at<float>(fr + 56) = x21;
    at<float>(fr + 60) = 1.0f;
    n8 = fr + 64;
    p3 = fr;
L_110b168:;
    x22 = fin(at<float>(n8));
    x23 = fin(at<float>(n8 + 4));
    x24 = fin(at<float>(n8 + 8));
    x25 = fin(at<float>(n8 + 12));
    p6 = n4 + 32;
    x26 = fin(at<float>(p6));
    x27 = fin(at<float>(p6 + 4));
    x28 = fin(at<float>(p6 + 8));
    x29 = fin(at<float>(p6 + 12));
    at<float>(n6) = vuadd(vuadd(vumul(x26, x25), vumul(x22, x29)), vusub(vumul(x27, x24), vumul(x23, x28)));
    at<float>(n6 + 4) = vuadd(vuadd(vumul(x27, x25), vumul(x23, x29)), vusub(vumul(x28, x22), vumul(x24, x26)));
    at<float>(n6 + 8) = vuadd(vuadd(vumul(x28, x25), vumul(x24, x29)), vusub(vumul(x26, x23), vumul(x22, x27)));
    at<float>(n6 + 12) = vusub(vumul(x25, x29), vuadd(vuadd(vumul(x22, x26), vumul(x23, x27)), vumul(x24, x28)));
    x30 = fin(at<float>(n6));
    x31 = fin(at<float>(n6 + 4));
    x32 = fin(at<float>(n6 + 8));
    x33 = fin(at<float>(n6 + 12));
    x34 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x30, x30), vumul(x31, x31)), vumul(x32, x32)), vumul(x33, x33)));
    at<float>(n6) = vumul(x30, x34);
    at<float>(n6 + 4) = vumul(x31, x34);
    at<float>(n6 + 8) = vumul(x32, x34);
    at<float>(n6 + 12) = vumul(x33, x34);
    p7 = n4 + 16;
    x35 = fin(at<float>(p7));
    x36 = fin(at<float>(p7 + 4));
    x37 = fin(at<float>(p7 + 8));
    x38 = at<float>(p7 + 12);
    x39 = fin(x38);
    x40 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 4)), x35), vumul(fin(at<float>(p3 + 20)), x36)), vumul(fin(at<float>(p3 + 36)), x37)), vumul(fin(at<float>(p3 + 52)), x39));
    x41 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 8)), x35), vumul(fin(at<float>(p3 + 24)), x36)), vumul(fin(at<float>(p3 + 40)), x37)), vumul(fin(at<float>(p3 + 56)), x39));
    x42 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3 + 12)), x35), vumul(fin(at<float>(p3 + 28)), x36)), vumul(fin(at<float>(p3 + 44)), x37)), vumul(fin(at<float>(p3 + 60)), x39));
    at<float>(n5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), x35), vumul(fin(at<float>(p3 + 16)), x36)), vumul(fin(at<float>(p3 + 32)), x37)), vumul(fin(at<float>(p3 + 48)), x39));
    at<float>(n5 + 4) = x40;
    at<float>(n5 + 8) = x41;
    at<float>(n5 + 12) = x42;
    vu.set(35, x38);
    vu.set(41, x40);
    vu.set(42, x41);
    vu.set(43, x42);
}

// updateParticleDissolveGeo (0x110b210)
void updateParticleDissolveGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4780> p1, int32_t n6, gptr<S4781> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = at<int32_t>(sp + 24);
    const int32_t n8 = at<int32_t>(sp);
    const int32_t n9 = at<int32_t>(sp + 16);
    at<int32_t>(fr + 8) = at<int32_t>(sp + 8);
    at<int32_t>(fr + 16) = n9;
    at<int32_t>(fr + 24) = n7;
    at<int32_t>(fr) = n8;
    uint32_t nd{};
    float xd{};
    slot::updateParticleGeo(n1, n2, n3, n4, n5, p1, n6, p2, fr, xd, nd, 0x110b250u);
    if (p2 == 0)
        return;
    tick(8);
    const int32_t n10 = KickParticleGetResourceId(p2);
    slot::set_npe_blend_ratio_particle_emitter(n10, p1->f32_0040, sp, xd, nd, 0x0u);
}

// update_camera_region_geometry (0x110b2a0)
void update_camera_region_geometry(int32_t n1, int32_t n2, int32_t n3, gptr<S4822> p1, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    float x5 = vu.get(35);
    float x6 = vu.get(41);
    float x7 = vu.get(42);
    float x8 = vu.get(43);
    const uint32_t fr = sp - 224;
    uint64_t w3{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{};
    float xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{};
    q128 q1{}, q2{}, q3{};
    w3 = g::u64_01194ff0;
    at<uint64_t>(fr + 40) = g::u64_01194ff8;
    at<uint64_t>(fr + 32) = w3;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110b2f4u);
    if (n2 != 0)
    {
        p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b304u);
        if (p3 == 0)
        {
            n5 = (int32_t)(n4 < 43);
            goto L_110b318;
        }
        q1 = at<q128>(p3 + 144);
        at<q128>(fr + 32) = q1;
        w1 = q1.hi;
    }
    n5 = (int32_t)(n4 < 43);
L_110b318:;
    if (n5 != 0 && n4 >= 39)
    {
        q2 = p1->q_0010;
        at<q128>(fr) = q2;
        x3 = p1->f32_003c;
        x4 = at<float>(fr + 44);
        x1 = vumul(fin(p1->f32_0034), fin(at<float>(fr + 36)));
        x2 = vumul(fin(p1->f32_0038), fin(at<float>(fr + 40)));
        at<float>(fr + 16) = vumul(fin(p1->f32_0030), fin(at<float>(fr + 32)));
        at<float>(fr + 20) = x1;
        at<float>(fr + 24) = x2;
        at<float>(fr + 28) = x3;
        n6 = at<int32_t>(p2 + 308);
        n7 = at<int32_t>(p2 + 316);
        vu.hset(2, w1);
        vu.hset(3, q2.hi);
        p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b368u);
        if (n3 >= 0)
        {
            if (n3 <= 0)
                n8 = at<int32_t>(p4 + 348);
            else
            {
                if ((n3 & 0x10000u) != 0)
                    goto L_110b3ac;
                n8 = at<int32_t>(p4 + 348);
            }
            n9 = at<int32_t>(p4 + 340) + (n3 << 4);
            p5 = n8 + (n3 << 6);
            w2 = q2.hi;
            goto L_110b448;
        }
L_110b3ac:;
        vu.set(21, x1);
        vu.set(22, x2);
        vu.set(23, x3);
        vu.set(27, x4);
        slot::GetMotionNodeQuaternionPosToolCoord(fr + 112, fr + 128, n2, n3, 1, fr, xd, nd, 0x110b3c4u);
        x1 = vu.get(21);
        x2 = vu.get(22);
        x3 = vu.get(23);
        x4 = vu.get(27);
        w2 = vu.hget(3);
        x9 = vuadd(0.0f, 1.0f);
        x10 = vuadd(0.0f, 1.0f);
        x11 = vuadd(0.0f, 1.0f);
        p6 = fr + 112;
        x12 = fin(at<float>(p6 + 12));
        x13 = vumul(fin(at<float>(p6 + 4)), x11);
        x14 = vumul(fin(at<float>(p6 + 8)), x9);
        x15 = vumul(fin(at<float>(p6)), x10);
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
        at<float>(fr + 48) = vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9)));
        at<float>(fr + 52) = vusub(x26, vumul(x20, x12));
        at<float>(fr + 56) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 60) = 0.0f;
        at<float>(fr + 64) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f));
        at<float>(fr + 68) = vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10)));
        at<float>(fr + 72) = vusub(x27, vumul(x21, x12));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = vusub(x25, vumul(x19, x12));
        at<float>(fr + 84) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 88) = vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11)));
        at<float>(fr + 92) = 0.0f;
        x28 = at<float>(fr + 132);
        x29 = at<float>(fr + 136);
        at<float>(fr + 96) = at<float>(fr + 128);
        at<float>(fr + 100) = x28;
        at<float>(fr + 104) = x29;
        at<float>(fr + 108) = 1.0f;
        n9 = fr + 112;
        p5 = fr + 48;
L_110b448:;
        x30 = fin(at<float>(n9));
        x31 = fin(at<float>(n9 + 4));
        x32 = fin(at<float>(n9 + 8));
        x33 = fin(at<float>(n9 + 12));
        p7 = (uint32_t)p1 + 32;
        x34 = fin(at<float>(p7));
        x35 = fin(at<float>(p7 + 4));
        x36 = fin(at<float>(p7 + 8));
        x37 = fin(at<float>(p7 + 12));
        at<float>(n7) = vuadd(vuadd(vumul(x34, x33), vumul(x30, x37)), vusub(vumul(x35, x32), vumul(x31, x36)));
        at<float>(n7 + 4) = vuadd(vuadd(vumul(x35, x33), vumul(x31, x37)), vusub(vumul(x36, x30), vumul(x32, x34)));
        at<float>(n7 + 8) = vuadd(vuadd(vumul(x36, x33), vumul(x32, x37)), vusub(vumul(x34, x31), vumul(x30, x35)));
        at<float>(n7 + 12) = vusub(vumul(x33, x37), vuadd(vuadd(vumul(x30, x34), vumul(x31, x35)), vumul(x32, x36)));
        x38 = fin(at<float>(n7));
        x39 = fin(at<float>(n7 + 4));
        x40 = fin(at<float>(n7 + 8));
        x41 = fin(at<float>(n7 + 12));
        x42 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x38, x38), vumul(x39, x39)), vumul(x40, x40)), vumul(x41, x41)));
        at<float>(n7) = vumul(x38, x42);
        at<float>(n7 + 4) = vumul(x39, x42);
        at<float>(n7 + 8) = vumul(x40, x42);
        at<float>(n7 + 12) = vumul(x41, x42);
        p8 = fr;
        x43 = fin(at<float>(p8));
        x44 = fin(at<float>(p8 + 4));
        x45 = fin(at<float>(p8 + 8));
        x5 = at<float>(p8 + 12);
        x46 = fin(x5);
        x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x43), vumul(fin(at<float>(p5 + 20)), x44)), vumul(fin(at<float>(p5 + 36)), x45)), vumul(fin(at<float>(p5 + 52)), x46));
        x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x43), vumul(fin(at<float>(p5 + 24)), x44)), vumul(fin(at<float>(p5 + 40)), x45)), vumul(fin(at<float>(p5 + 56)), x46));
        x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x43), vumul(fin(at<float>(p5 + 28)), x44)), vumul(fin(at<float>(p5 + 44)), x45)), vumul(fin(at<float>(p5 + 60)), x46));
        at<float>(n6) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x43), vumul(fin(at<float>(p5 + 16)), x44)), vumul(fin(at<float>(p5 + 32)), x45)), vumul(fin(at<float>(p5 + 48)), x46));
        at<float>(n6 + 4) = x6;
        at<float>(n6 + 8) = x7;
        at<float>(n6 + 12) = x8;
        q3 = at<q128>(fr + 16);
        at<q128>(p2 + 144) = q3;
        w1 = q3.hi;
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(27, x4);
    vu.set(35, x5);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// kickEffect (0x110b500)
int32_t kickEffect(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::ExecEff(n1, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
}

// kickParticle (0x110b518)
int32_t kickParticle(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::SequenceKickParticle(n1, n2, n3, n4, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// particleOnOff (0x110b530)
int32_t particleOnOff(gptr<S4781> p1, int32_t n1, uint32_t sp)
{
    if (p1 == 0)
        return 0;
    tick(8);
    const int32_t n2 = KickParticleGetResourceId(p1);
    uint32_t nd{};
    float xd{};
    return slot::set_generate_particle_flag(n2, n1, sp, xd, nd, 0x0u);
}

// GetScriptAnimationObjChildObjWithName (0x110b590)
int32_t GetScriptAnimationObjChildObjWithName(gptr<S1105> p1, int32_t n1)
{
    uint32_t p2{}, p3{}, p4{}, n2{}, n5{};
    int32_t n3{}, n4{};
    p2 = p1->u8_0008 != 13 ? uint32_t(0) : uint32_t((uint32_t)p1 + 32);
    p3 = at<int32_t>(p2 + 808);
    if (at<int32_t>(p3) > 0)
    {
        p4 = at<int32_t>(p2 + 820);
        n2 = 0;
        n3 = 0;
        for (;;)
        {
            n4 = lib::strcmp(at<int32_t>(n2 + at<int32_t>(p4 + 16) + 4), n1);
            if (n4 == 0)
                break;
            if (!(n3 + 1 < at<int32_t>(p3)))
                goto L_110b624;
            p4 = at<int32_t>(p2 + 820);
            n2 += 12;
            n3 += 1;
        }
        n5 = at<int32_t>(p2 + 824);
        return at<int32_t>((n3 << 3) + n5);
    }
L_110b624:;
    return 0;
}

// SubCallDeleteFuncNonISysObjTypeRes (0x110b858)
void SubCallDeleteFuncNonISysObjTypeRes(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if ((uint32_t)(n2 - 15) >= 21u)
        return;
    uint32_t nd{};
    float xd{};
    switch (n2 - 15)
    {
    case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 14: case 15: case 16: case 17:
    {
        return;
    }
    case 2:
    {
        DeleteCollMan(n1, n3, n4, n5, n6, n7, n8, sp);
        return;
    }
    case 9:
    {
        slot::DeleteGlobalLight(n1, sp, xd, nd, 0x0u);
        return;
    }
    case 12: case 13: case 18: case 19: case 20:
    {
        slot::DeleteGameLight(n1, fr, xd, nd, 0x110b8b0u);
        return;
    }
    default: __builtin_unreachable();
    }
}

// EntryScriptAnimationObjJudgeVolumeGroup (0x110b8c0)
void EntryScriptAnimationObjJudgeVolumeGroup(gptr<S4835> p1, gptr<S4376> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p3{}, p4{}, p5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    p4 = at<int32_t>(p3 + 808);
    n5 = at<int32_t>(p4);
    n6 = at<int32_t>(p4 + 24);
    if (n5 <= 0)
        return;
    n7 = 0;
    p5 = n6;
    for (;;)
    {
        tick(32);
        n8 = at<int32_t>((n7 << 3) + at<int32_t>(p3 + 824));
        if (n8 != 0)
        {
            n9 = at<int32_t>(p5);
            if (n9 == 44)
                n10 = at<int32_t>(p5 + 4);
            else
            {
                if (n9 != 46)
                {
                    n11 = (int32_t)(n7 + 1 < n5);
                    goto L_110b958;
                }
                n10 = at<int32_t>(p5 + 4);
            }
            tick(8);
            EntryJudgeVolumeClassObjectGroup(p2, n10 - 1, n8, n1, n2, n3, n4, fr);
        }
        n11 = (int32_t)(n7 + 1 < n5);
L_110b958:;
        if (n11 == 0)
            return;
        n7 += 1;
        p5 += 12;
    }
}

// ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject (0x110b988)
int32_t ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(int32_t n1, int32_t n2, gptr<S1724> p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x110b9a8u);
    const int32_t n3 = n1 == 0 ? fr : (uint32_t)n1;
    if (p2 == 0)
        return p2;
    SetJudgeVolumeInfo(n3, at<int32_t>(at<int32_t>(p2 + 312)), at<int32_t>(p2 + 308), at<int32_t>(p2 + 316), p2 + 144, p2 + 112, p2 + 96, at<float>(p2 + 68), at<float>(p2 + 64), at<float>(p2 + 72));
    return CheckPositionInsideOfJudgeVolumeInfo(n3, p1, fr);
}

// ScriptAnimationObjOfJudgeVolumeObject (0x110ba08)
int32_t ScriptAnimationObjOfJudgeVolumeObject(gptr<S4388> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110ba20u);
    if (p2 == 0)
        return p2;
    SetJudgeVolumeInfo(p1, at<int32_t>(at<int32_t>(p2 + 312)), at<int32_t>(p2 + 308), at<int32_t>(p2 + 316), p2 + 144, p2 + 112, p2 + 96, at<float>(p2 + 68), at<float>(p2 + 64), at<float>(p2 + 72));
    return 1;
}

// GetScriptAnimationSubObjectWithTypeFiltering (0x110ba70)
int32_t GetScriptAnimationSubObjectWithTypeFiltering(gptr<S4842> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n7{}, p2{}, p3{};
    int32_t n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n11{};
    float xd{};
    n7 = p1->u8_0008;
    p2 = n7 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n8 = at<int32_t>(p2 + 824);
    n9 = at<int32_t>(p3);
    n10 = at<int32_t>(p3 + 24);
    if (n9 - 1 == -1)
        return n7 ^ 0xdu;
    n12 = n9 - 1;
    n13 = n2;
    n14 = n3;
    n15 = -1;
    for (;;)
    {
        tick(32);
        if (n1 < 0)
            n11 = at<int32_t>(n8);
        else
        {
            n11 = at<int32_t>(n10);
            if (n11 != n1)
                goto L_110bafc;
            n11 = at<int32_t>(n8);
        }
        if (n11 != 0)
            n11 = slot::dyn(n2, n11, n3, n13, n14, n15, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110baf8u);
L_110bafc:;
        if (n12 - 1 == -1)
            return n11;
        n10 += 12;
        n8 += 8;
        n12 -= 1;
    }
}

// DebugDispVolumeShape (0x110bb48)
int32_t DebugDispVolumeShape(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = g::u64_01195010;
    at<uint64_t>(fr + 8) = g::u64_01195018;
    at<uint64_t>(fr) = w1;
    float xd{};
    uint32_t nd{};
    const int32_t n7 = slot::DebugDispVolumeShapeColor(n1, fr, (uint32_t)w1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110bb70u);
    return n7;
}

// DebugDispVolumeAll (0x110bb80)
int32_t DebugDispVolumeAll(gptr<S1105> p1, gptr<S4363> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const uint64_t w1 = g::u64_01195020;
    at<uint64_t>(fr + 8) = g::u64_01195028;
    at<uint64_t>(fr) = w1;
    tick(8);
    const int32_t n1 = GetJudgeVolumeClass(p1);
    tick(8);
    const int32_t n2 = GetJudgeVolumeClassObjectGroup(n1, p2);
    float xd{};
    int32_t n3 = slot::dyn(linkjal<0x110bbc4u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110bbccu);
    if (at<int32_t>(n3) == 0)
        return n3;
    uint32_t nd{};
    n3 = slot::isysGroupForFirst(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bbe0u);
    int32_t n4{};
    if (n3 == 0)
        n4 = 0;
    else
    {
        n4 = at<int32_t>(n3);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n5 = ScriptAnimationObjOfJudgeVolumeObject(fr + 16, n4, fr);
            if (n5 != 0)
                slot::DebugDispVolumeShapeColor(fr + 16, fr, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110bc10u);
            const int32_t n6 = slot::isysGroupForNext(n3, xd, nd, 0x110bc1cu);
            if (n6 == 0)
            {
                n3 = n6;
                break;
            }
            n4 = at<int32_t>(n6);
            n3 = n6;
        }
    }
    if (n4 == 0)
        return n3;
    return slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bc38u);
}

// DebugDispVolumeAllColor (0x110bc50)
int32_t DebugDispVolumeAllColor(gptr<S1105> p1, gptr<S4363> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n2 = GetJudgeVolumeClass(p1);
    tick(8);
    const int32_t n3 = GetJudgeVolumeClassObjectGroup(n2, p2);
    float xd{};
    int32_t n4 = slot::dyn(linkjal<0x110bc7cu>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110bc84u);
    if (at<int32_t>(n4) == 0)
        return n4;
    uint32_t nd{};
    n4 = slot::isysGroupForFirst(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bc98u);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n6 = ScriptAnimationObjOfJudgeVolumeObject(fr, n5, fr);
            if (n6 != 0)
                slot::DebugDispVolumeShapeColor(fr, n1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110bcc8u);
            const int32_t n7 = slot::isysGroupForNext(n4, xd, nd, 0x110bcd4u);
            if (n7 == 0)
            {
                n4 = n7;
                break;
            }
            n5 = at<int32_t>(n7);
            n4 = n7;
        }
    }
    if (n5 == 0)
        return n4;
    return slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110bcf0u);
}

// DeleteAllActiveScriptAnimationObj (0x110bd08)
float DeleteAllActiveScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    int32_t n7{}, n8{}, n9{}, n10{};
    float x1{}, xd{}, x2{};
    n7 = slot::isysGroupForFirst(g::i32_0118cccc, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x110bd38u);
    if (n7 == 0)
        n8 = 0;
    else
    {
        p1 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            p2 = at<uint8_t>(p1 + 8) == 13 ? p1 + 32 : (uint32_t)0;
            n9 = at<int8_t>(p2 + 868);
            if (n9 >= 3)
            {
                if (n9 < 5)
                    p3 = at<int32_t>(p2 + 812);
                else
                {
                    if (n9 != 6)
                        goto L_110bdb0;
                    p3 = at<int32_t>(p2 + 812);
                }
                if ((at<uint16_t>(p3 + 22) & 1) == 0)
                    goto L_110bdb0;
                p4 = at<int32_t>(p2 + 840);
                if (p4 != 0)
                    at<int32_t>(p4) = 1;
                slot::isysRequestDeleteObj(p1, p2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x110bdacu);
            }
L_110bdb0:;
            n10 = slot::isysGroupForNext(n7, x1, nd, 0x110bdb8u);
            if (n10 == 0)
            {
                n8 = p1;
                break;
            }
            p1 = at<int32_t>(n10);
            n7 = n10;
        }
    }
    if (n8 == 0)
        return x1;
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, x2, nd, 0x0u);
    return x2;
}

// GetScriptAnimationObjResourcePlayTime (0x110be10)
int32_t GetScriptAnimationObjResourcePlayTime(gptr<S4844> p1, float &r_f0)
{
    const uint32_t p2 = at<int32_t>((p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32) + 820);
    const int32_t n1 = (uint32_t)at<int32_t>(p2 + 4) >> 20;
    int32_t n2{};
    float x1{};
    if (n1 == 0)
    {
        n2 = at<int16_t>(p2 + 4);
        x1 = 1.0f;
        r_f0 = fdiv((float)(n2 - 1) * 0.03333333f, x1);
        return n2 - 1;
    }
    float x3{};
    if (n1 < 0)
    {
        const float x2 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x3 = x2 + x2;
    }
    else
        x3 = (float)n1;
    n2 = at<int16_t>(p2 + 4);
    x1 = x3 * 0.00024414062f;
    r_f0 = fdiv((float)(n2 - 1) * 0.03333333f, x1);
    return n2 - 1;
}

// manager_sub_0110BFB8 (0x110bfb8)
int32_t manager_sub_0110BFB8(int32_t n1, int32_t n2, int32_t n3, gptr<S4780> p1, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = 1;
    at<int32_t>(fr + 16) = g::a_0110b518;
    at<int32_t>(fr + 24) = 0;
    uint32_t nd{};
    float xd{};
    slot::updateParticleGeo(0, n1, n2, n3, 0, p1, n5, 0, fr, xd, nd, 0x110c024u);
    float x1{};
    const int32_t n6 = manager_sub_0110C420(n1, p1, n4, sp, x1);
    r_f0 = x1;
    return n6;
}

// manager_sub_0110C050 (0x110c050)
int32_t manager_sub_0110C050(int32_t n1, int32_t n2, int32_t n3, gptr<S4780> p1, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = 1;
    at<int32_t>(fr + 16) = g::a_0110b518;
    at<int32_t>(fr + 24) = 0;
    tick(8);
    updateParticleDissolveGeo(0, n1, n2, n3, 0, p1, n5, 0, fr);
    float x1{};
    const int32_t n6 = manager_sub_0110C420(n1, p1, n4, sp, x1);
    r_f0 = x1;
    return n6;
}

// manager_sub_0110C0E8 (0x110c0e8)
int32_t manager_sub_0110C0E8(gptr<S4773> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    SetGeometryPointerNodePosState(fr, n1, n2, g::a_001e0f40, g::a_001e0fd0);
    tick(8);
    const int32_t n3 = SequenceKickCameraVibration(p1, fr, 0, 0, fr);
    return n3;
}

// manager_sub_0110C150 (0x110c150)
float manager_sub_0110C150(gptr<S1105> p1, int32_t n1, gptr<S4797> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    gptr<S9749> p3{};
    float x3{}, x4{}, xd{}, x5{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t p4{}, nd{};
    p3 = p2->p_0328;
    x3 = p2->f32_02ec;
    n7 = p3->i32_0000;
    x4 = p2->f32_02e8;
    n8 = p2->p_0334;
    if (n7 <= 0)
        n9 = p2;
    else
    {
        p4 = p2->p_0338;
        n10 = 0;
        n11 = p3->i32_0018;
        for (;;)
        {
            tick(32);
            n12 = at<int32_t>(p4);
            if (n12 == 0)
            {
                n13 = at<int32_t>(n11);
                if (n13 < 15)
                    n14 = 0;
                else if (n13 < 29)
                    n14 = 1;
                else if (n13 >= 36)
                    n14 = 0;
                else
                    n14 = n13 < 32 ? 0 : 1;
                if (n14 == 0)
                {
                    n9 = n10;
                    goto L_110c264;
                }
            }
            slot::GetObjectAnimationFloatFrame(fr + 16, n8, n10, x4, x3, fr, xd, nd, 0x110c230u);
            at<int32_t>(fr) = at<int32_t>(p4 + 4);
            slot::manager_sub_01108960(p2, n12, p1, p1, 0, fr + 16, n1, n11, x2, fr, x1, nd, 0x110c264u);
L_110c264:;
            if (n10 + 1 >= n7)
                break;
            p4 += 8;
            n10 += 1;
            n11 += 12;
        }
    }
    tick(8);
    x5 = ExecChildGroupManagerObj(p1, g::a_0110c978, n9, n2, n3, n4, n5, n6, x1, fr);
    return x5;
}

// manager_sub_0110C2C8 (0x110c2c8)
int32_t manager_sub_0110C2C8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    tick(8);
    FlushScriptLayoutObj(p1, fr);
    if (at<int32_t>(p2 + 828) != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::FlushJudgeVolumeClass(xd, nd, 0x110c308u);
        at<int32_t>(p2 + 828) = 0;
    }
    int32_t n6{}, n2{}, n1{}, n5{}, n3{}, n4{};
    return isysFlushISYSLetterObj(p1, n1, n2, n3, n4, n5, n6, fr + 32);
}

// manager_sub_0110C328 (0x110c328)
int32_t manager_sub_0110C328(gptr<S1105> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x2{};
    uint32_t n1{}, p2{}, p3{}, p4{}, nd{};
    int32_t n2{}, n4{}, n5{}, n6{}, n13{}, n11{}, n12{}, n10{}, n7{}, n9{}, n8{};
    tick(8);
    x2 = manager_sub_011031F8(p1, x1, fr);
    n1 = p1->u8_0008;
    p2 = n1 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n2 = at<int32_t>(p3);
    if (n2 - 1 == -1)
    {
        r_f0 = x2;
        return n1 ^ 0xdu;
    }
    p4 = at<int32_t>(p2 + 824);
    n4 = at<int32_t>(p3 + 24);
    n5 = n2 - 1;
    for (;;)
    {
        tick(32);
        n6 = at<int32_t>(p4 + 4);
        if (n6 != 0)
        {
            n13 = at<int32_t>(n4);
            if ((uint32_t)(n13 - 15) >= 21u)
                at<int32_t>(p4 + 4) = 0;
            else
            {
                switch (n13 - 15)
                {
                case 0: case 1: case 3: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 14: case 15: case 16: case 17:
                {
                    goto L_110c3d0;
                }
                case 2:
                {
                    tick(8);
                    x2 = DeleteCollMan(n6, n7, n8, n9, n10, n11, n12, fr);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 9:
                {
                    slot::DeleteGlobalLight(n6, fr, x2, nd, 0x110c3c0u);
                    at<int32_t>(p4 + 4) = 0;
                    goto L_110c3d4;
                }
                case 12: case 13: case 18: case 19: case 20:
                {
                    slot::DeleteGameLight(n6, fr, x2, nd, 0x110c3d0u);
                    goto L_110c3d0;
                }
                default: __builtin_unreachable();
                }
L_110c3d0:;
                at<int32_t>(p4 + 4) = 0;
            }
L_110c3d4:;
        }
        if (n5 - 1 == -1)
        {
            r_f0 = x2;
            return -1;
        }
        p4 += 8;
        n4 += 12;
        n5 -= 1;
    }
}

// manager_sub_0110C400 (0x110c400)
int32_t manager_sub_0110C400(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::isysAddGroupWithLinkParam(n1, n2, 0, 0, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// manager_sub_0110C420 (0x110c420)
int32_t manager_sub_0110C420(int32_t n1, gptr<S4846> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, -32768, g::a_001e0fa0, fr, xd, nd, 0x110c46cu);
    const float x1 = fin(g::f32_001e0f40);
    const float x2 = fin(g::f32_001e0f44);
    const float x3 = fin(g::f32_001e0f48);
    const float x4 = fin(g::f32_001e0f4c);
    const float x5 = fin(at<float>(fr + 80));
    const float x6 = fin(at<float>(fr + 84));
    const float x7 = fin(at<float>(fr + 88));
    const float x8 = fin(at<float>(fr + 92));
    at<float>(fr + 64) = vuadd(vuadd(vumul(x5, x4), vumul(x1, x8)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 68) = vuadd(vuadd(vumul(x6, x4), vumul(x2, x8)), vusub(vumul(x7, x1), vumul(x3, x5)));
    at<float>(fr + 72) = vuadd(vuadd(vumul(x7, x4), vumul(x3, x8)), vusub(vumul(x5, x2), vumul(x1, x6)));
    at<float>(fr + 76) = vusub(vumul(x4, x8), vuadd(vuadd(vumul(x1, x5), vumul(x2, x6)), vumul(x3, x7)));
    tick(8);
    SetGeometryPointerNodePosState(fr, n1, 0, fr + 64, g::a_001e0fd0);
    tick(8);
    float x9{};
    const int32_t n3 = kickParticle(n2, fr, 0, 0, fr, x9);
    const int32_t n4 = p1->i8_0021;
    if (n3 == 0)
    {
        r_f0 = x9;
        return n3;
    }
    tick(8);
    const int32_t n5 = KickParticleGetResourceId(n3);
    slot::set_generate_particle_flag(n5, n4, fr, x9, nd, 0x110c504u);
    r_f0 = x9;
    return n3;
}

// manager_sub_0110C530 (0x110c530)
int32_t manager_sub_0110C530(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{};
    float x1{}, xd{}, x2{};
    int32_t n6{}, n7{};
    q128 q1{}, q2{};
    p1 = slot::GetCharacterClass(n3, x1, nd, 0x110c570u);
    if (p1 != 0)
    {
        p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x110c584u);
        n6 = at<int32_t>(p2 + 308);
        tick(8);
        n7 = CheckUnderVariableXZSurface(0, n6, n6, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        x2 = fin(at<float>(p2 + 144));
        if (n7 == 0)
        {
            if (0.5f >= x2)
            {
                x1 = 0.5f;
                goto L_110c638;
            }
            q1 = g::q_001e0f90;
            at<q128>(p2 + 144) = q1;
            w2 = q1.hi;
            x1 = 0.5f;
        }
        else
        {
            if (x2 >= 0.5f)
            {
                x1 = 0.5f;
                goto L_110c638;
            }
            tick(8);
            SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0);
            slot::ExecEff(n2, n3, n5, n1, fr, fr, x1, nd, 0x110c5fcu);
            w2 = vu.hget(3);
            q2 = g::q_001e0fe0;
            at<q128>(p2 + 144) = q2;
            w1 = q2.hi;
        }
    }
L_110c638:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return 0;
}

// manager_sub_0110C660 (0x110c660)
int32_t manager_sub_0110C660(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    uint32_t nd{}, p1{}, p2{};
    float x1{}, xd{}, x2{};
    int32_t n6{}, n7{};
    q128 q2{}, q1{};
    p1 = slot::GetCharacterClass(n3, x1, nd, 0x110c6a0u);
    if (p1 != 0)
    {
        p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x110c6b4u);
        n6 = at<int32_t>(p2 + 308);
        tick(8);
        n7 = CheckUnderVariableXZSurface(0, n6, n6, at<int32_t>(p1 + 3640) + (at<int16_t>(p1 + 880) << 2), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        x2 = fin(at<float>(p2 + 144));
        if (n7 != 0)
        {
            if (x2 >= 0.5f)
            {
                x1 = 0.5f;
                goto L_110c768;
            }
            q2 = g::q_001e0fe0;
            at<q128>(p2 + 144) = q2;
            w2 = q2.hi;
            x1 = 0.5f;
            goto L_110c768;
        }
        if (0.5f >= x2)
        {
            x1 = 0.5f;
            goto L_110c768;
        }
        tick(8);
        SetGeometryPointerNodePosState(fr, n4, 0, g::a_001e0f40, g::a_001e0fd0);
        slot::ExecEff(n2, n3, n5, n1, fr, fr, x1, nd, 0x110c754u);
        w2 = vu.hget(3);
        q1 = g::q_001e0f90;
        at<q128>(p2 + 144) = q1;
        w1 = q1.hi;
    }
L_110c768:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return 0;
}

// manager_sub_0110C7D0 (0x110c7d0)
uint64_t manager_sub_0110C7D0(int32_t n1, int32_t n2)
{
    return seSetKeyOnOff(n1, n2);
}

// GetMotionResourceTime (0x110c7e8)
int32_t GetMotionResourceTime(gptr<S4849> p1, float x1, float &r_f0)
{
    const int32_t n1 = (uint32_t)p1->i32_0004 >> 20;
    float x2{};
    int32_t n2{};
    if (n1 == 0)
    {
        x2 = 1.0f;
        n2 = p1->i16_0004;
        r_f0 = fdiv((float)(n2 - 1) * fdiv(1.0f, fin(x1)), x2);
        return n2 - 1;
    }
    float x4{};
    if (n1 < 0)
    {
        const float x3 = (float)(int32_t)(n1 & 1 | (uint32_t)n1 >> 1);
        x4 = x3 + x3;
    }
    else
        x4 = (float)n1;
    x2 = x4 * 0.00024414062f;
    n2 = p1->i16_0004;
    r_f0 = fdiv((float)(n2 - 1) * fdiv(1.0f, fin(x1)), x2);
    return n2 - 1;
}

// UpdateOutRangeLightGeo (0x110c878)
int32_t UpdateOutRangeLightGeo(int32_t n1, gptr<S4850> p1, gptr<S4851> p2, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    const gptr<S9751> p3 = p1->p_013c;
    const float x2 = fin(p3->f32_0000);
    const float x3 = fin(p3->f32_0004);
    const float x4 = fin(p3->f32_0008);
    const float x5 = fin(p3->f32_000c);
    const float x6 = fin(p2->f32_0020);
    const float x7 = fin(p2->f32_0024);
    const float x8 = fin(p2->f32_0028);
    const float x9 = fin(p2->f32_002c);
    p2->f32_0020 = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    p2->f32_0024 = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    p2->f32_0028 = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p2->f32_002c = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    const gptr<S9752> p4 = p1->p_0158;
    const float x10 = fin(p2->f32_0010);
    const float x11 = fin(p2->f32_0014);
    const float x12 = fin(p2->f32_0018);
    const float x13 = fin(p2->f32_001c);
    const float x14 = p4->f32_0004;
    const float x15 = p4->f32_0008;
    const float x16 = p4->f32_000c;
    const float x17 = p4->f32_0014;
    const float x18 = p4->f32_0018;
    const float x19 = p4->f32_001c;
    const float x20 = p4->f32_0024;
    const float x21 = p4->f32_0028;
    const float x22 = p4->f32_002c;
    const float x23 = p4->f32_0034;
    const float x24 = p4->f32_0038;
    const float x25 = p4->f32_003c;
    p2->f32_0010 = vuadd(vuadd(vuadd(vumul(fin(p4->f32_0000), x10), vumul(fin(p4->f32_0010), x11)), vumul(fin(p4->f32_0020), x12)), vumul(fin(p4->f32_0030), x13));
    p2->f32_0014 = vuadd(vuadd(vuadd(vumul(fin(x14), x10), vumul(fin(x17), x11)), vumul(fin(x20), x12)), vumul(fin(x23), x13));
    p2->f32_0018 = vuadd(vuadd(vuadd(vumul(fin(x15), x10), vumul(fin(x18), x11)), vumul(fin(x21), x12)), vumul(fin(x24), x13));
    p2->f32_001c = vuadd(vuadd(vuadd(vumul(fin(x16), x10), vumul(fin(x19), x11)), vumul(fin(x22), x12)), vumul(fin(x25), x13));
    uint32_t nd{};
    float x26{};
    const int32_t n3 = slot::UpdateGlobalLightOutRange(n2, p2, sp, x26, nd, 0x0u);
    r_f0 = x26;
    return n3;
}

// manager_sub_0110C918 (0x110c918)
float manager_sub_0110C918(int32_t n1, gptr<S4852> p1, uint32_t sp)
{
    if (!(0.0009999999f < fin(p1->f32_0094)))
        return 0.0009999999f;
    const gptr<S9753> p2 = p1->p_0138;
    SendVolumeShapeDamageLetter(n1, g::i32_0118ccc8, p2->i32_0004, p2->i32_0000, p1->i32_0134, p1->i32_013c, (uint32_t)p1 + 144, (uint32_t)p1 + 64, sp);
    return 0.0f;
}

// ReparentChildObjects (0x110c978)
int32_t ReparentChildObjects(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x110c98cu);
    if (n2 == 0)
        return n2;
    n2 = slot::GetCharacterClass(n1, xd, nd, 0x110c99cu);
    if (n2 == 0)
        return n2;
    return ReparentCharacterObj(n1, fr, xd);
}

// CreateScriptCharObj (0x110c9c0)
int32_t CreateScriptCharObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = GetCharacterObjWorkSize(p1, fr);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 284);
    const int32_t n5 = g::i32_001e0ed4;
    if (p1->i32_011c == n5)
    {
        const int32_t n6 = g::i32_0118cd80;
        if (n6 == 0)
            return 0;
        p1->i32_011c = n6;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 9, 4656, n2 + (n3 + n4) + 51, g::a_0110ccf0, 16, n5, 0, fr, xd, nd, 0x110ca58u);
    if (p2 != 0)
    {
        tick(8);
        isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        const uint64_t w1 = slot::iosGetTCount(xd, nd, 0x110ca74u);
        slot::InitCharacterObj(p2, p1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x110ca84u);
        const uint64_t w2 = slot::iosGetTCount(xd, nd, 0x110ca8cu);
        tick(8);
        iosGetSecondFromTCount(w2 - w1, slot::reg(14));
        tick(8);
        initScriptObj(p2, (uint32_t)p1 + 284, fr);
        const uint64_t w3 = slot::iosGetTCount(xd, nd, 0x110caacu);
        tick(8);
        iosGetSecondFromTCount(w3 - w1, slot::reg(14));
        const uint32_t p3 = at<uint8_t>(p2 + 8) != 9 ? (uint32_t)0 : p2 + 32;
        at<int32_t>(p3 + 4592) = p1->i32_0140;
        at<int32_t>(p3 + 4596) = p1->i32_0144;
        const int32_t n8 = p1->i32_0148;
        at<int32_t>(p3 + 4620) = 0;
        at<int32_t>(p3 + 4600) = n8;
        at<int32_t>(p3 + 4612) = 0;
        at<int32_t>(p3 + 4608) = 0;
        at<int32_t>(p3 + 4604) = 0;
        at<int32_t>(p3 + 4616) = 0;
        tick(8);
        isysSetObjImmediateDeleteFunc(p2, g::a_0110cc98);
    }
    return p2;
}

// FlushScriptCharObj (0x110cb48)
int32_t FlushScriptCharObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    tick(8);
    flushScriptObj(p1, fr);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 == 0)
        return n2;
    uint32_t nd{};
    float xd{};
    return slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, sp, xd, nd, 0x0u);
}

// InitScriptCharObj (0x110cbb0)
int32_t InitScriptCharObj(gptr<S1105> p1, uint32_t p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCount(xd, nd, 0x110cbd0u);
    slot::InitCharacterObj(p1, p2, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x110cbe0u);
    const uint64_t w2 = slot::iosGetTCount(xd, nd, 0x110cbe8u);
    tick(8);
    iosGetSecondFromTCount(w2 - w1, slot::reg(14));
    tick(8);
    initScriptObj(p1, p2 + 284, fr);
    const uint64_t w3 = slot::iosGetTCount(xd, nd, 0x110cc08u);
    tick(8);
    const float x1 = iosGetSecondFromTCount(w3 - w1, slot::reg(14));
    const uint32_t p3 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 4592) = at<int32_t>(p2 + 320);
    const int32_t n1 = at<int32_t>(p2 + 324);
    at<int32_t>(p3 + 4596) = n1;
    const int32_t n2 = at<int32_t>(p2 + 328);
    at<int32_t>(p3 + 4620) = 0;
    at<int32_t>(p3 + 4600) = n2;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4608) = 0;
    at<int32_t>(p3 + 4604) = 0;
    at<int32_t>(p3 + 4616) = 0;
    r_f0 = x1;
    return n1;
}

// manager_sub_0110CC98 (0x110cc98)
int32_t manager_sub_0110CC98(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = p1->u8_0008 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32;
    const int32_t n1 = at<int32_t>(p2 + 4616);
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4620), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110ccd0u);
    tick(8);
    flushScriptObjImmediate(p1, fr, xd);
    return FlushCharacterObjImmediate(p1, fr + 16);
}

// manager_sub_0110CCF0 (0x110ccf0)
int32_t manager_sub_0110CCF0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    tick(8);
    flushScriptObj(p1, fr);
    tick(8);
    FlushCharacterObj(p1, fr);
    const int32_t n2 = at<int32_t>((n1 != 9 ? (uint32_t)0 : (uint32_t)p1 + 32) + 4604);
    if (n2 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110cd34u);
    }
    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
    return isysFlushISYSLetterObj(p1, n3, n4, n5, n6, n7, n8, fr + 32);
}

// GetScriptCharObjWorkSize (0x110cd50)
int32_t GetScriptCharObjWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetCharacterObjWorkSize(p1, fr);
    tick(8);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 284);
    return n1 + n2;
}

// CreateScriptLayoutObj (0x110cd90)
uint32_t CreateScriptLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 11, 768, n2 + (n3 + n4) + 51, g::a_0110d250, 16, 0, 0, fr, xd, nd, 0x110cdf8u);
    if (p2 == 0)
        return p2;
    tick(8);
    isysInitISYSLetterObj(p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitLayoutObj(p2, p1, fr);
    tick(8);
    initScriptObj(p2, (uint32_t)p1 + 124, fr);
    const int32_t n5 = at<uint8_t>(p2 + 8);
    uint32_t p3{};
    if (n5 == 11)
        p3 = p2 + 32;
    else if (n5 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n6 = GetScriptAnimationClass(p2);
        p3 = n6;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p1->i32_00a0;
    const int32_t n7 = at<uint8_t>(p2 + 8);
    uint32_t p4{};
    if (n7 == 11)
        p4 = p2 + 32;
    else if (n7 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n8 = GetScriptAnimationClass(p2);
        p4 = n8;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d2a0);
    return p2;
}

// CreateAliasScriptLayoutObj (0x110cec8)
uint32_t CreateAliasScriptLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::_isysCreateObj(n1, 11, 768, n2 + (n3 + n4), g::a_0110d250, 16, 0, 0, fr, xd, nd, 0x110cf34u);
    if (p3 == 0)
        return p3;
    tick(8);
    isysInitISYSLetterObj(p3, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    InitAliasLayoutObj(p3, p1, p2, 0.0f, fr);
    tick(8);
    initScriptObj(p3, (uint32_t)p1 + 124, fr);
    const int32_t n5 = at<uint8_t>(p3 + 8);
    uint32_t p4{};
    if (n5 == 11)
        p4 = p3 + 32;
    else if (n5 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n6 = GetScriptAnimationClass(p3);
        p4 = n6;
    }
    at<int32_t>(p4 + 724) = 0;
    at<int32_t>(p4 + 732) = p1->i32_00a0;
    const int32_t n7 = at<uint8_t>(p3 + 8);
    uint32_t p5{};
    if (n7 == 11)
        p5 = p3 + 32;
    else if (n7 != 13)
        p5 = 0;
    else
    {
        tick(8);
        const int32_t n8 = GetScriptAnimationClass(p3);
        p5 = n8;
    }
    at<int32_t>(p5 + 720) = 0;
    tick(8);
    InitDamageClass(p4 + 560);
    tick(8);
    isysSetObjImmediateDeleteFunc(p3, g::a_0110d2a0);
    return p3;
}

// FlushScriptLayoutObj (0x110d008)
float FlushScriptLayoutObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::FlushLayoutObj(p1, fr, xd, nd, 0x110d01cu);
    tick(8);
    flushScriptObj(p1, fr);
    float x1{};
    const uint32_t p2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x110d02cu);
    const int32_t n1 = at<int32_t>(p2 + 724);
    if (n1 == 0)
        return x1;
    float x2{};
    slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x2, nd, 0x0u);
    return x2;
}

// SetScriptLayoutObjLetterProcMode (0x110d0a0)
void SetScriptLayoutObjLetterProcMode(gptr<S1105> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2{};
    if (n2 == 11)
        p2 = (uint32_t)p1 + 32;
    else
    {
        if (n2 == 13)
        {
            const uint32_t p3 = GetScriptAnimationClass(p1);
            at<int32_t>(p3 + 720) = n1;
            return;
        }
        p2 = 0;
    }
    at<int32_t>(p2 + 720) = n1;
}

// InitScriptLayoutObj (0x110d130)
void InitScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLayoutObj(p1, p2, fr);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 124, fr);
    const int32_t n1 = p1->u8_0008;
    uint32_t p3{};
    if (n1 == 11)
        p3 = (uint32_t)p1 + 32;
    else if (n1 != 13)
        p3 = 0;
    else
    {
        tick(8);
        const int32_t n2 = GetScriptAnimationClass(p1);
        p3 = n2;
    }
    at<int32_t>(p3 + 724) = 0;
    at<int32_t>(p3 + 732) = p2->i32_00a0;
    const int32_t n3 = p1->u8_0008;
    uint32_t p4{};
    if (n3 == 11)
        p4 = (uint32_t)p1 + 32;
    else if (n3 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n4 = GetScriptAnimationClass(p1);
        p4 = n4;
    }
    at<int32_t>(p4 + 720) = 0;
    tick(8);
    InitDamageClass(p3 + 560);
}

// GetScriptLayoutObjWorkSize (0x110d1e8)
int32_t GetScriptLayoutObjWorkSize(gptr<S1114> p1)
{
    const int32_t n1 = GetLayoutObjWorkSize(p1);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 124);
    return n1 + n2;
}

// FlushScriptLayoutObjImmediate (0x110d228)
void FlushScriptLayoutObjImmediate(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110d23cu);
    flushScriptObjImmediate(n1, sp, xd);
}

// manager_sub_0110D250 (0x110d250)
int32_t manager_sub_0110D250(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::FlushLayoutObj(p1, fr, xd, nd, 0x110d264u);
    tick(8);
    flushScriptObj(p1, fr);
    const uint32_t p2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x110d274u);
    const int32_t n1 = at<int32_t>(p2 + 724);
    if (n1 != 0)
        slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110d288u);
    return isysFlushISYSLetterObj(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 16);
}

// manager_sub_0110D2A0 (0x110d2a0)
int32_t manager_sub_0110D2A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float xd{};
    uint32_t nd{};
    slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x110d2b4u);
    float x9{};
    const int32_t n9 = flushScriptObjImmediate(n1, sp, x9);
    r_f0 = x9;
    return n9;
}

// InitAliasScriptLayoutObj (0x110d2c8)
int32_t InitAliasScriptLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitAliasLayoutObj(p1, p2, p3, x1, fr);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 124, fr);
    const int32_t n1 = p1->u8_0008;
    uint32_t p4{};
    if (n1 == 11)
        p4 = (uint32_t)p1 + 32;
    else if (n1 != 13)
        p4 = 0;
    else
    {
        tick(8);
        const int32_t n2 = GetScriptAnimationClass(p1);
        p4 = n2;
    }
    at<int32_t>(p4 + 724) = 0;
    at<int32_t>(p4 + 732) = p2->i32_00a0;
    const int32_t n3 = p1->u8_0008;
    uint32_t p5{};
    if (n3 == 11)
        p5 = (uint32_t)p1 + 32;
    else if (n3 != 13)
        p5 = 0;
    else
    {
        tick(8);
        const int32_t n4 = GetScriptAnimationClass(p1);
        p5 = n4;
    }
    at<int32_t>(p5 + 720) = 0;
    tick(8);
    InitDamageClass(p4 + 560);
    return 1;
}

// manager_sub_0110D380 (0x110d380)
int32_t manager_sub_0110D380(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 4608);
    const int32_t n2 = at<int32_t>(at<int32_t>(p2 + 4600) + 84);
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetCharacterClass(p1, xd, nd, 0x110d3ccu);
    tick(8);
    const uint32_t p4 = GetMotKToMotP(at<int32_t>(p3 + 448), fr);
    int32_t n3{};
    if (at<int32_t>(at<int32_t>(p2 + 4600) + 48) <= 0)
        n3 = p1->u8_0008;
    else
    {
        uint32_t p5 = n2;
        uint32_t p6 = n1;
        int32_t n4 = at<int32_t>(p4 + 16);
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n6 = IsNonISysObjTypeRes(at<int32_t>(p5 + 4));
            uint32_t p7{};
            if (n6 == 0)
                p7 = at<int32_t>(p2 + 4600);
            else
            {
                const int32_t n7 = at<int32_t>(p6 + 4);
                if (n7 != 0)
                {
                    tick(8);
                    SubCallDeleteFuncNonISysObjTypeRes(n7, at<int32_t>(n4), 0, 0, 0, 0, 0, 0, fr);
                }
                p7 = at<int32_t>(p2 + 4600);
            }
            if (!(n5 + 1 < at<int32_t>(p7 + 48)))
                break;
            p5 += 12;
            p6 += 80;
            n4 += 12;
            n5 += 1;
        }
        n3 = p1->u8_0008;
    }
    const uint32_t p8 = n3 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    uint32_t p9 = at<int32_t>(p8 + 4600);
    if (at<int32_t>(p9 + 48) > 0)
    {
        int32_t n8 = at<int32_t>(p8 + 4608);
        uint32_t p10 = at<int32_t>(p9 + 84);
        int32_t n9 = 0;
        for (;;)
        {
            tick(32);
            int32_t n10{}, n11{};
            if (at<int32_t>(n8) == 0)
            {
                n10 = at<int32_t>(p9 + 48);
                n11 = p9;
            }
            else
            {
                tick(8);
                const int32_t n12 = IsNonISysObjTypeRes(at<int32_t>(p10 + 4));
                if (n12 == 0 && at<int32_t>(p10) != 0)
                {
                    const int32_t n13 = at<int32_t>(p10 + 4);
                    if (n13 < 43 && n13 >= 39)
                    {
                        tick(8);
                        delete_object_animation_camera_region(at<int32_t>(n8), 0, 0, 0, 0, 0, 0, 0.0f, fr);
                    }
                }
                slot::isysRequestDeleteObj(at<int32_t>(n8), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110d4acu);
                slot::FlushLayoutObj(at<int32_t>(n8), fr, xd, nd, 0x110d4b4u);
                at<int32_t>(n8) = 0;
                const uint32_t p11 = at<int32_t>(p8 + 4600);
                n10 = at<int32_t>(p11 + 48);
                n11 = p11;
            }
            if (n9 + 1 >= n10)
                break;
            n8 += 80;
            p10 += 12;
            p9 = n11;
            n9 += 1;
        }
    }
    tick(8);
    flushScriptObjImmediate(p1, fr, xd);
    float x1{};
    const int32_t n14 = slot::FlushLayoutObjImmediate(p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n14;
}

// CreateScriptLwsOri (0x110d508)
uint32_t CreateScriptLwsOri(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n3 = GetLwsOrientWorkSize(p1, fr);
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 22, 4688, n2 + (n3 + n4), g::a_0110dab0, 16, 0, 0, fr, x1, nd, 0x110d56cu);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_0110d380);
    tick(8);
    isysInitISYSLetterObj(p2, 0, 0, 0, 0, 0, fr);
    tick(8);
    InitLwsOrientObj(p2, p1, fr);
    tick(8);
    initScriptObj(p2, (uint32_t)p1 + 308, fr);
    tick(8);
    InitChildGroupManagerObj(p2);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 22 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4616) = 0;
    at<int32_t>(p3 + 4628) = 0;
    at<int32_t>(p3 + 4624) = 0;
    at<int32_t>(p3 + 4620) = 0;
    slot::isysAddGroupWithLinkParam(p2, p1->i32_0120, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x110d5f4u);
    r_f0 = x1;
    return p2;
}

// manager_sub_0110D618 (0x110d618)
float manager_sub_0110D618(gptr<S4645> p1, gptr<S4855> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{};
    uint32_t p3{}, p4{}, p5{}, nd{}, p6{}, p7{};
    float x1{};
    n1 = p2->u8_0008;
    p3 = p1->p_0000->i32_0020;
    p4 = p1->i32_0008;
    n2 = at<int32_t>(p3 + 16);
    tick(8);
    n3 = GetLwsOrientNodeNum(p3);
    n4 = at<int32_t>(p4 + 16) & 0x3ffffu;
    p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16 - n4));
    if (p5 == 0)
        n5 = 0;
    else
        n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    n6 = slot::iosMallocAlign(p2->i32_0000, n3 * 12, 16, 0, 0, 0, 0, 0, fr, x1, nd, 0x110d6d4u);
    at<int32_t>((n1 == 23 ? (uint32_t)p2 + 32 : (uint32_t)0) + 84) = n6;
    if (n5 == 0 || n3 == 0)
        return x1;
    p6 = n2;
    p7 = n6;
    n7 = 0;
    for (;;)
    {
        tick(32);
        n8 = at<int32_t>(p6 + 4);
        at<int32_t>(p7) = 0;
        n9 = at<int32_t>(p6);
        at<int32_t>(p7 + 4) = n9;
        if ((uint32_t)(n9 - 1) < 48u)
        {
            switch (n9 - 1)
            {
            case 0: case 4:
            {
                tick(8);
                n10 = SearchLayoutObjDefByName(n5 + 8, n8);
                goto L_110d828;
            }
            case 1: case 44:
            {
                n10 = slot::get_particle_effect_id_by_name(n5 + 12, n8, n16, n11, n12, n13, n14, n15, fr, x1, nd, 0x110d738u);
                if (n10 == 0)
                    goto L_110d82c;
                n17 = slot::is_loop_particle(n10, fr, x1, nd, 0x110d74cu);
                if (n17 == 1)
                {
                    at<int32_t>(p7) = n17;
                    goto L_110d828;
                }
                goto L_110d82c;
            }
            case 2: case 9: case 12:
            {
                tick(8);
                n10 = GetDamageDefByName(n5 + 16, n8);
                goto L_110d828;
            }
            case 3: case 46: case 47:
            {
                n10 = slot::get_wind_effect_data(n5 + 20, n8, n11, n12, n13, n14, n15, fr, x1, nd, 0x110d780u);
                if (n10 == 0)
                    goto L_110d82c;
                n18 = slot::is_eternal_wind(n10, x1, nd, 0x110d794u);
                if (n18 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            case 5: case 37:
            {
                n10 = 1;
                goto L_110d828;
            }
            case 6:
            {
                tick(8);
                n10 = get_camera_lws_animation_parameter_by_name(n5 + 24, n8);
                if (n10 == 0)
                    goto L_110d82c;
                tick(8);
                n19 = is_loop_camera_lws_animation(n10);
                if (n19 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 42: case 43: case 45:
            {
                n10 = 0;
                goto L_110d828;
            }
            case 8:
            {
                tick(8);
                n10 = getAnimationDefByName(n5 + 4, n8);
                goto L_110d828;
            }
            case 10:
            {
                n20 = n5 + 32;
                goto L_110d7cc;
            }
            case 11:
            {
                n20 = n5 + 36;
                goto L_110d7cc;
            }
            case 38: case 39: case 40: case 41:
            {
                tick(8);
                n10 = get_camera_region_resource_id_by_name(n5 + 28, n8);
                if (n10 == 0)
                    goto L_110d828;
                at<int32_t>(p7) = 1;
                goto L_110d828;
            }
            default: __builtin_unreachable();
            }
L_110d7cc:;
            tick(8);
            n10 = GetAnimationEffectDefByName(n20, n8);
            goto L_110d82c;
        }
        n10 = 0;
L_110d828:;
L_110d82c:;
        at<int32_t>(p7 + 8) = n10;
        if ((uint32_t)(n7 + 1) >= (uint32_t)n3)
            return x1;
        p6 += 12;
        p7 += 12;
        n7 += 1;
    }
}

// FlushScriptLwsOri (0x110d888)
int32_t FlushScriptLwsOri(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 4620);
    if (n1 != 0)
    {
        float xd{};
        slot::dyn(n1, at<int32_t>(p2 + 4624), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110d8c8u);
    }
    tick(8);
    flushScriptObj(p1, fr);
    tick(8);
    FlushCharacterObj(p1, fr);
    tick(8);
    const float x1 = FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n2 = at<int32_t>(p2 + 4612);
    if (n2 == 0)
    {
        r_f0 = x1;
        return n2;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n3 = slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n3;
}

// InitScriptLwsOrientObj (0x110d938)
int32_t InitScriptLwsOrientObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLwsOrientObj(p1, p2, fr);
    tick(8);
    initScriptObj(p1, (uint32_t)p2 + 308, fr);
    tick(8);
    InitChildGroupManagerObj(p1);
    const uint32_t p3 = p1->u8_0008 != 22 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 4612) = 0;
    at<int32_t>(p3 + 4616) = 0;
    at<int32_t>(p3 + 4628) = 0;
    at<int32_t>(p3 + 4624) = 0;
    at<int32_t>(p3 + 4620) = 0;
    return p3 + 4612;
}

// GetScriptLwsOrientObjWorkSize (0x110d9b0)
int32_t GetScriptLwsOrientObjWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = GetLwsOrientWorkSize(p1, fr);
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 308);
    return n1 + n2;
}

// CreateScriptLwsOrientDefObj (0x110da00)
int32_t CreateScriptLwsOrientDefObj(int32_t n1, int32_t n2, gptr<S4645> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetLwsOrientNodeNum(p1->p_0000->i32_0020);
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::_isysCreateObj(n1, 23, 128, n2 + (n3 * 12 + 51), g::a_0110dc18, 16, 0, 0, fr, xd, nd, 0x110da5cu);
    tick(8);
    const float x1 = manager_sub_0110D618(p1, n4, fr);
    r_f0 = x1;
    return n4;
}

// manager_sub_0110DAB0 (0x110dab0)
int32_t manager_sub_0110DAB0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const int32_t n1 = at<int32_t>(p2 + 4620);
    float xd{};
    if (n1 != 0)
        slot::dyn(n1, at<int32_t>(p2 + 4624), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110daf0u);
    tick(8);
    flushScriptObj(p1, fr);
    tick(8);
    FlushCharacterObj(p1, fr);
    tick(8);
    FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n2 = at<int32_t>(p2 + 4612);
    if (n2 != 0)
    {
        uint32_t nd{};
        slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x110db1cu);
    }
    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
    return isysFlushISYSLetterObj(p1, n3, n4, n5, n6, n7, n8, fr + 32);
}

// DeleteScriptLwsOrientObjSubObjects (0x110db38)
int32_t DeleteScriptLwsOrientObjSubObjects(gptr<S4858> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t p2 = p1->u8_0008 == 22 ? (uint32_t)p1 + 32 : (uint32_t)0;
    uint32_t p3 = at<int32_t>(p2 + 4600);
    int32_t n1 = at<int32_t>(p2 + 4608);
    const int32_t n2 = at<int32_t>(p3 + 48);
    const int32_t n3 = at<int32_t>(p3 + 84);
    if (n2 <= 0)
        return n2;
    uint32_t p4 = n3;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        int32_t n5{}, n6{};
        if (at<int32_t>(n1) == 0)
        {
            n5 = at<int32_t>(p3 + 48);
            n6 = p3;
        }
        else
        {
            tick(8);
            const int32_t n7 = IsNonISysObjTypeRes(at<int32_t>(p4 + 4));
            if (n7 == 0 && at<int32_t>(p4) != 0)
            {
                const int32_t n8 = at<int32_t>(p4 + 4);
                if (n8 < 43 && n8 >= 39)
                {
                    tick(8);
                    delete_object_animation_camera_region(at<int32_t>(n1), 0, 0, 0, 0, 0, 0, 0.0f, fr);
                }
            }
            uint32_t nd{};
            float xd{};
            slot::isysRequestDeleteObj(at<int32_t>(n1), 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x110dbd4u);
            slot::FlushLayoutObj(at<int32_t>(n1), fr, xd, nd, 0x110dbdcu);
            at<int32_t>(n1) = 0;
            const uint32_t p5 = at<int32_t>(p2 + 4600);
            n5 = at<int32_t>(p5 + 48);
            n6 = p5;
        }
        const bool b1 = n4 + 1 < n5;
        if (!b1)
            return (int32_t)(b1);
        n1 += 80;
        p4 += 12;
        p3 = n6;
        n4 += 1;
    }
}

// GetFirstSortObj (0x110ddd8)
int32_t GetFirstSortObj(gptr<S4494> p1)
{
    const int32_t n1 = p1->i32_0004;
    if (n1 <= 0)
        return 0;
    p1->i32_0010 = 0;
    const gptr<S9755> p2 = p1->p_0000;
    int32_t n2 = p2->i32_0000;
    int32_t n3 = 0;
    while (n2 == 0)
    {
        if (n3 + 1 >= n1)
            return 0;
        p1->i32_0010 = n3 + 1;
        n2 = at<int32_t>((n3 + 1 << 2) + (uint32_t)p2);
        n3 += 1;
    }
    return n2;
}

// CreateSortList (0x110de70)
uint32_t CreateSortList(uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 20, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x110deb0u);
    const int32_t n8 = 1 << (n1 & 0x1fu);
    at<int32_t>(p1 + 12) = n2;
    at<int32_t>(p1 + 4) = n8;
    at<float>(p1 + 8) = fdiv((float)n8, fin(x1));
    const int32_t n9 = slot::iosMallocAlign(g::a_001e0c88, n8 << 2, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x110deecu);
    const int32_t n10 = at<int32_t>(p1 + 4);
    at<int32_t>(p1) = n9;
    if (n10 <= 0)
    {
        at<int32_t>(p1 + 16) = 0;
        return p1;
    }
    int32_t n11 = 0;
    uint32_t n12 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        at<int32_t>((n11 << 2) + n12) = 0;
        if (!(n11 + 1 < at<int32_t>(p1 + 4)))
        {
            at<int32_t>(p1 + 16) = 0;
            return p1;
        }
        n11 += 1;
        n12 = at<int32_t>(p1);
    }
}

// DeleteSortList (0x110df48)
int32_t DeleteSortList(gptr<S4864> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x110df60u);
    float x1{};
    const int32_t n8 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n8;
}

// manager_sub_0110DF78 (0x110df78)
int32_t manager_sub_0110DF78(gptr<S4865> p1, gptr<S4866> p2, gptr<S4867> p3, gptr<S4868> p4, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    p3->i32_0004 = 0;
    uint32_t nd{};
    float xd{};
    if ((p4->i32_0010 & 2) == 0)
    {
        const int32_t n5 = p4->i32_0068 & 0x3ffffu;
        const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n5));
        int32_t n6{};
        if (p5 == 0)
            n6 = 0;
        else
            n6 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
        const int32_t n7 = p4->i32_006c & 0x3ffffu;
        const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n7));
        int32_t n8{};
        if (p6 == 0)
            n8 = 0;
        else
            n8 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 16));
        int32_t n9{};
        if (n6 != 0)
            n9 = p1->i32_0000;
        else
        {
            if (n8 == 0)
                return n1;
            n9 = p1->i32_0000;
        }
        const uint32_t p7 = slot::iosMallocAlign(n9, 24, 4, p4, n1, n2, n3, n4, fr, xd, nd, 0x110e264u);
        const uint32_t n10 = at<int32_t>(p7 + 8);
        at<int32_t>(p7 + 12) = 0;
        at<int32_t>(p7 + 8) = (n10 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
        at<int32_t>(p7 + 20) = p2->i32_0034;
        p2->i32_0034 = p7;
        const int32_t n11 = at<int32_t>((uint32_t)p4 + 104) & 0x3ffffu;
        const uint32_t p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n11));
        uint32_t n12{};
        if (p8 == 0)
            n12 = 0;
        else
            n12 = p8 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p8 + 12));
        const int32_t n13 = at<int32_t>((uint32_t)p4 + 108) & 0x3ffffu;
        const uint32_t p9 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n13));
        uint32_t n14{};
        if (p9 == 0)
            n14 = 0;
        else
            n14 = p9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 12));
        p3->i32_0004 = p7;
        const uint32_t n15 = p4->i32_0014;
        const uint32_t n16 = at<int32_t>(p7 + 8);
        at<int32_t>(p7) = n12 != 0 ? n6 : 0;
        at<int32_t>(p7 + 8) = ((n16 & 0xf803ffffu | (n15 & 0x1ffu) << 18) & 0xfffffe00u | n12 & 0x1ffu) & 0xfffc01ffu | (n14 & 0x1ffu) << 9;
        at<int32_t>(p7 + 4) = n14 != 0 ? n8 : 0;
    }
    else
    {
        const uint32_t p10 = slot::iosMallocAlign(p1->i32_0000, 24, 4, p4, n1, n2, n3, n4, fr, xd, nd, 0x110dfd0u);
        const uint32_t n17 = at<int32_t>(p10 + 8);
        at<int32_t>(p10 + 12) = 0;
        at<int32_t>(p10 + 8) = (n17 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
        at<int32_t>(p10 + 20) = p2->i32_0034;
        p2->i32_0034 = p10;
        const int32_t n18 = p4->i32_0068 & 0x3ffffu;
        const uint32_t p11 = n18 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n18));
        int32_t n19{};
        if (p11 == 0)
            n19 = 0;
        else
            n19 = p11 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p11 + 16));
        const int32_t n20 = p4->i32_006c & 0x3ffffu;
        const uint32_t p12 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n20));
        int32_t n21{};
        if (p12 == 0)
            n21 = 0;
        else
            n21 = p12 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p12 + 16));
        const int32_t n22 = at<int32_t>((uint32_t)p4 + 104) & 0x3ffffu;
        const uint32_t p13 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 104 - n22));
        uint32_t n23{};
        if (p13 == 0)
            n23 = 0;
        else
            n23 = p13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 12));
        const int32_t n24 = at<int32_t>((uint32_t)p4 + 108) & 0x3ffffu;
        const uint32_t p14 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 108 - n24));
        uint32_t n25{};
        if (p14 == 0)
            n25 = 0;
        else
            n25 = p14 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p14 + 12));
        p3->i32_0004 = p10;
        const uint32_t n26 = p4->i32_0014;
        const uint32_t n27 = at<int32_t>(p10 + 8);
        at<int32_t>(p10) = n23 != 0 ? n19 : 0;
        const uint32_t n28 = ((n27 & 0xf803ffffu | (n26 & 0x1ffu) << 18) & 0xfffffe00u | n23 & 0x1ffu) & 0xfffc01ffu | (n25 & 0x1ffu) << 9;
        at<int32_t>(p10 + 4) = n25 != 0 ? n21 : 0;
        const int32_t n29 = n28 >> 18 & 0x1ffu;
        at<int32_t>(p10 + 8) = n28;
        if (n1 < n29)
            n1 = n29;
    }
    return n1;
}

// manager_sub_0110E3C8 (0x110e3c8)
void manager_sub_0110E3C8(gptr<S4869> p1, gptr<S4870> p2, int32_t n1)
{
    if (p1 == 0 || p2 == 0)
        return;
    float x1 = p1->f32_000c;
    const uint32_t p3 = (uint32_t)p2 + (n1 << 3);
    const int32_t n2 = p3 - 8;
    if (fin(at<float>(p3 - 8)) < fin(x1))
    {
        int32_t n3 = p1->i32_0008;
        for (;;)
        {
            if (n3 < 0)
            {
                const float x2 = fin(at<float>(n2));
                if (x2 != 0.0f)
                    p1->f32_000c = fin(x1) - x2;
                else
                    p1->i32_000c = 0;
            }
            else
            {
                p1->i32_000c = 0;
                p1->i32_0008 = n3 & 0x87ffffffu | 0x8000000u;
            }
            x1 = p1->f32_000c;
            if (fin(at<float>(n2)) >= fin(x1))
                break;
            n3 = p1->i32_0008;
        }
    }
    const float x3 = fin(x1);
    if (n1 <= 0)
        return;
    float x4 = p2->f32_0000;
    uint32_t p4 = p2;
    int32_t n4 = n1 - 1;
    int32_t n5 = 0;
    float x5{};
    for (;;)
    {
        x5 = fin(x4);
        if (x3 == x5)
        {
            p1->f32_0010 = at<float>(p4 + 4);
            return;
        }
        if (x3 < x5)
            break;
        if (n5 + 1 >= n1)
            return;
        x4 = at<float>(p4 + 8);
        p4 += 8;
        n4 = n5 < 0 ? n1 - 1 : n5;
        n5 += 1;
    }
    const uint32_t p5 = (n4 << 3) + (uint32_t)p2;
    const float x6 = fin(at<float>(p5));
    const float x7 = fin(at<float>(p5 + 4));
    p1->f32_0010 = x7 + fdiv((fin(at<float>(p4 + 4)) - x7) * (x3 - x6), x5 - x6);
}

// manager_sub_0110E508 (0x110e508)
int32_t manager_sub_0110E508(int32_t n1, gptr<S4871> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n18{}, n19{}, n20{};
    uint32_t p2{}, n10{}, p3{}, p4{}, p5{}, p6{}, n14{}, n16{}, n17{}, p7{};
    bool b1{};
    x10 = fin(x2);
    n8 = p1->i32_0008;
    if (n8 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = 0;
    n9 = 0;
    for (;;)
    {
        tick(32);
        p2 = p1->i32_0004 + (n1 + n9 << 2);
        n10 = at<int32_t>(p2 + 8);
        p3 = p2 + 52;
        if ((n10 >> 4 & 0x3ffu) != 0)
        {
            n11 = 0;
            n12 = 0;
            n13 = n10;
            for (;;)
            {
                tick(32);
                p4 = at<int32_t>(p2 + 4) + (n11 - n12 << 2);
                p5 = at<int32_t>(p4 + 4);
                p6 = at<int32_t>(p4);
                if (p5 == 0)
                    n14 = n13;
                else
                {
                    n15 = at<int32_t>(p6 + 100);
                    if (n15 != 0)
                        slot::dyn(n15, p4, p3, n2, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x110e5b0u);
                    n16 = at<int32_t>(p5 + 8);
                    n17 = n16 >> 27 & 0xfu;
                    if (n17 >= 5u)
                    {
                        n14 = at<int32_t>(p2 + 8);
                        n2 = n16;
                    }
                    else
                    {
                        switch (n17)
                        {
                        case 0:
                        {
                            n2 = n16;
                            goto L_110e8d8;
                        }
                        case 1:
                        {
                            if ((at<int32_t>(p6 + 16) & 2) != 0)
                            {
                                n18 = at<int32_t>(p6 + 24);
                                n19 = at<int32_t>(p3 + 4);
                                if (n18 != -1)
                                    n20 = n19 << 1;
                                else
                                {
                                    n20 = n19 << 11;
                                    n18 = at<int32_t>(p6 + 20);
                                }
                                if (n20 >> 22 == n18)
                                    at<float>(p5 + 16) = 1.0f;
                                else
                                {
                                    p7 = at<int32_t>(p5);
                                    x11 = p7 != 0 ? at<float>(p7 + 4) : 0.0f;
                                    at<float>(p5 + 16) = x11;
                                }
                            }
                            at<int32_t>(p5 + 12) = 0;
                            at<int32_t>(p5 + 8) = n16 & 0x87ffffffu | 0x10000000u;
                            goto L_110e658;
                        }
                        case 2:
                        {
                            goto L_110e658;
                        }
                        case 3:
                        {
                            tick(8);
                            manager_sub_0110E3C8(p5, at<int32_t>(p5), n16 & 0x1ffu);
                            if ((at<int32_t>(p6 + 16) & 2) == 0)
                            {
                                x12 = at<float>(p5 + 16);
                                goto L_110e804;
                            }
                            x13 = fin(at<float>(p4 + 16));
                            x14 = at<float>(p5 + 16);
                            x15 = fin(x14);
                            x16 = x13 - x15;
                            if (x16 >= 0.0f)
                            {
                                if (x16 < 0.049999997f)
                                {
                                    at<float>(p4 + 16) = x14;
                                    goto L_110e808;
                                }
                                x17 = x15 - x13;
                            }
                            else
                            {
                                if (-0.049999997f < x16)
                                {
                                    at<float>(p4 + 16) = x14;
                                    goto L_110e808;
                                }
                                x17 = x15 - x13;
                            }
                            if (x17 >= 0.0f)
                            {
                                if (0.0f >= x17)
                                {
                                    x12 = x13 + 0.0f;
                                    goto L_110e804;
                                }
                                x12 = x13 + 0.049999997f;
                                goto L_110e804;
                            }
                            x12 = x13 + -0.049999997f;
                            goto L_110e804;
                        }
                        case 4:
                        {
                            tick(8);
                            manager_sub_0110E3C8(p5, at<int32_t>(p5 + 4), n16 >> 9 & 0x1ffu);
                            if ((at<int32_t>(p6 + 16) & 2) == 0)
                            {
                                x12 = at<float>(p5 + 16);
                                goto L_110e804;
                            }
                            x18 = fin(at<float>(p4 + 16));
                            x19 = at<float>(p5 + 16);
                            x20 = fin(x19);
                            x21 = x18 - x20;
                            b1 = x21 >= 0.0f ? x21 < 0.049999997f : -0.049999997f < x21;
                            if (b1)
                            {
                                at<float>(p4 + 16) = x19;
                                goto L_110e808;
                            }
                            x22 = x20 - x18;
                            if (x22 >= 0.0f)
                            {
                                if (0.0f >= x22)
                                {
                                    x12 = x18 + 0.0f;
                                    goto L_110e804;
                                }
                                x12 = x18 + 0.049999997f;
                                goto L_110e804;
                            }
                            x12 = x18 + -0.049999997f;
                            goto L_110e804;
                        }
                        default: __builtin_unreachable();
                        }
L_110e804:;
                        at<float>(p4 + 16) = x12;
L_110e808:;
                        x1 = fin(at<float>(p5 + 12)) + x10;
                        at<float>(p5 + 12) = x1;
                        goto L_110e8d8;
L_110e658:;
                        if ((at<int32_t>(p6 + 16) & 2) != 0)
                        {
                            x23 = fin(at<float>(p4 + 16));
                            x24 = at<float>(p5 + 16);
                            x25 = fin(x24);
                            x26 = x23 - x25;
                            if (x26 >= 0.0f)
                            {
                                if (x26 >= 0.049999997f)
                                {
                                    x27 = x25 - x23;
                                    goto L_110e6e0;
                                }
                                at<float>(p4 + 16) = x24;
                                x1 = 0.049999997f;
                            }
                            else
                            {
                                if (-0.049999997f >= x26)
                                {
                                    x27 = x25 - x23;
                                    goto L_110e6e0;
                                }
                                at<float>(p4 + 16) = x24;
                                x1 = -0.049999997f;
                            }
                            goto L_110e6cc;
L_110e6e0:;
                            if (x27 >= 0.0f)
                                x1 = 0.0f >= x27 ? x23 + 0.0f : x23 + 0.049999997f;
                            else
                                x1 = x23 + -0.049999997f;
                            at<float>(p4 + 16) = x1;
                            n2 = n16;
                            goto L_110e8d8;
                        }
                        x1 = at<float>(p5 + 16);
                        at<float>(p4 + 16) = x1;
L_110e6cc:;
                        at<int32_t>(p5 + 8) = at<int32_t>(p5 + 8) & 0x87ffffffu;
                        n2 = n16;
L_110e8d8:;
                        n14 = at<int32_t>(p2 + 8);
                    }
                }
                if (!(n12 + 1 < (int32_t)(n14 >> 4 & 0x3ffu)))
                    break;
                n11 = n12 + 1 << 3;
                n12 += 1;
                n13 = n14;
            }
            n8 = p1->i32_0008;
        }
        n1 = n9 + 1 << 4;
        if (n9 + 1 >= n8)
        {
            r_f0 = x1;
            return n1;
        }
        n9 += 1;
    }
}

// manager_sub_0110E938 (0x110e938)
int32_t manager_sub_0110E938(int32_t n1, gptr<S4872> p1)
{
    int32_t n2{}, n4{}, n7{}, n9{}, n11{}, n14{};
    uint32_t n3{}, p2{}, n5{}, p3{}, n6{}, p4{}, p5{}, p6{}, n8{}, n10{}, n12{}, n13{}, n15{};
    bool b1{};
    n2 = p1->i32_0008;
    if (n2 <= 0)
        return n1;
    n3 = 0;
    n4 = 0;
    for (;;)
    {
        p2 = p1->i32_0004 + n3;
        n5 = at<int32_t>(p2 + 8);
        p3 = p2 + 52;
        if ((n5 >> 4 & 0x3ffu) != 0)
        {
            n6 = 0;
            n7 = 0;
            for (;;)
            {
                p4 = at<int32_t>(p2 + 4) + n6;
                p5 = at<int32_t>(p4 + 4);
                p6 = at<int32_t>(p4);
                if (p5 != 0)
                {
                    if ((at<int32_t>(p6 + 16) & 2) == 0)
                    {
                        n8 = n5 >> 4;
                        n9 = n5;
                        goto L_110ead0;
                    }
                    n10 = at<int32_t>(p3 + 4);
                    n11 = n10 & 0x600u;
                    if (n11 != 0)
                    {
                        if (n11 != 512)
                        {
                            n8 = n5 >> 4;
                            n9 = n5;
                            goto L_110ead0;
                        }
                        if ((int32_t)(n10 << 11) >> 22 != at<int32_t>(p6 + 20))
                            n12 = at<int32_t>(p5 + 8);
                        else if ((int32_t)(n10 << 1) >> 22 != at<int32_t>(p6 + 24))
                            n12 = at<int32_t>(p5 + 8);
                        else
                        {
                            if (!(n4 != p1->i32_000c))
                            {
                                if (at<int32_t>(p5) == 0)
                                {
                                    n8 = n5 >> 4;
                                    n9 = n5;
                                    goto L_110ead0;
                                }
                                n13 = at<int32_t>(p5 + 8);
                                if ((n13 >> 27 & 0xfu) != 0)
                                {
                                    n8 = n5 >> 4;
                                    n9 = n5;
                                    goto L_110ead0;
                                }
                                at<int32_t>(p5 + 12) = 0;
                                n14 = (n13 & 0x87ffffffu | 0x18000000u) & 0x7fffffffu | 0x80000000u;
                                goto L_110eac4;
                            }
                            n12 = at<int32_t>(p5 + 8);
                        }
                    }
                    else if ((int32_t)(n10 << 11) >> 22 != at<int32_t>(p6 + 20))
                        n12 = at<int32_t>(p5 + 8);
                    else if (at<int32_t>(p6 + 24) != -1)
                        n12 = at<int32_t>(p5 + 8);
                    else
                    {
                        if (!(n4 != p1->i32_000c))
                        {
                            if (at<int32_t>(p5) == 0)
                            {
                                n8 = n5 >> 4;
                                n9 = n5;
                                goto L_110ead0;
                            }
                            n15 = at<int32_t>(p5 + 8);
                            if ((n15 >> 27 & 0xfu) != 0)
                            {
                                n8 = n5 >> 4;
                                n9 = n5;
                                goto L_110ead0;
                            }
                            at<int32_t>(p5 + 12) = 0;
                            n14 = (n15 & 0x87ffffffu | 0x18000000u) & 0x7fffffffu | 0x80000000u;
                            goto L_110eac4;
                        }
                        n12 = at<int32_t>(p5 + 8);
                    }
                    n14 = (n12 & 0x87ffffffu | 0x8000000u) & 0x7fffffffu;
L_110eac4:;
                    at<int32_t>(p5 + 8) = n14;
                    n5 = at<int32_t>(p2 + 8);
                }
                n8 = n5 >> 4;
                n9 = n5;
L_110ead0:;
                if (!(n7 + 1 < (int32_t)(n8 & 0x3ffu)))
                    break;
                n6 += 28;
                n5 = n9;
                n7 += 1;
            }
            n2 = p1->i32_0008;
        }
        b1 = n4 + 1 < n2;
        if (!b1)
            return (int32_t)(b1);
        n3 += 68;
        n4 += 1;
    }
}

// manager_sub_0110EB10 (0x110eb10)
float manager_sub_0110EB10(gptr<S4873> p1, int32_t n1)
{
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    gptr<S1946> p2{};
    uint32_t nd{};
    float xd{}, x1{}, x2{};
    n2 = p1->i32_0008 & 0xfu;
    if (n2 != 1)
    {
        if (n2 != 4)
        {
            p2 = p1->p_0000;
            goto L_110ebf0;
        }
        if ((uint32_t)n1 >= 5u)
        {
            p2 = p1->p_0000;
            goto L_110ebf0;
        }
        switch (n1)
        {
        case 0:
        {
            goto L_110eba0;
        }
        case 1:
        {
            n3 = slot::getDrawScreenHeight(xd, nd, 0x110ebb0u);
            n4 = 0 - n3;
            goto L_110ebe0;
        }
        case 2:
        {
            n5 = slot::getDrawScreenWidth(xd, nd, 0x110ebc0u);
            n4 = 0 - n5;
            goto L_110ebe0;
        }
        case 3:
        {
            n4 = slot::getDrawScreenWidth(xd, nd, 0x110ebd0u);
            goto L_110ebe0;
        }
        case 4:
        {
            n4 = slot::getDrawScreenHeight(xd, nd, 0x110ebe0u);
            goto L_110ebe0;
        }
        default: __builtin_unreachable();
        }
L_110ebe0:;
        p1->f32_0010 = (float)n4;
        goto L_110ebec;
    }
    if ((uint32_t)n1 >= 5u)
    {
        p2 = p1->p_0000;
        goto L_110ebf0;
    }
    switch (n1)
    {
    case 0:
    {
        p1->f32_0010 = 1.0f;
        goto L_110ebec;
    }
    case 1: case 2: case 3: case 4:
    {
        goto L_110eba0;
    }
    default: __builtin_unreachable();
    }
L_110eba0:;
    p1->i32_0010 = 0;
L_110ebec:;
    p2 = p1->p_0000;
L_110ebf0:;
    if (fin(p2->f32_0010) > 0.0f)
    {
        if (n1 == 2)
            n6 = (uint32_t)p1 + 28;
        else
        {
            if (n1 >= 3)
            {
                if (n1 == 3)
                {
                    n6 = (uint32_t)p1 + 28;
                    goto L_110ec90;
                }
                n7 = 4;
            }
            else
                n7 = 1;
            n6 = n1 == n7 ? int32_t((uint32_t)p1 + 32) : int32_t((uint32_t)p1 + 12);
        }
L_110ec90:;
        x1 = fdiv(fin(p1->f32_0010) - fin(at<float>(n6)), fin(p2->f32_0010));
    }
    else
    {
        if (n1 == 2)
            n8 = (uint32_t)p1 + 28;
        else
        {
            if (n1 >= 3)
            {
                if (n1 == 3)
                {
                    n8 = (uint32_t)p1 + 28;
                    goto L_110ec38;
                }
                n9 = 4;
            }
            else
                n9 = 1;
            n8 = n1 == n9 ? int32_t((uint32_t)p1 + 32) : int32_t((uint32_t)p1 + 12);
        }
L_110ec38:;
        x1 = (fin(p1->f32_0010) - fin(at<float>(n8))) * 5.0f;
    }
    p1->f32_0014 = x1;
    x2 = p2->f32_0014;
    p1->f32_0018 = x2;
    return x2;
}

// SpriteMenuIsFadeCheckSelectLayer (0x110ecd0)
int32_t SpriteMenuIsFadeCheckSelectLayer(gptr<S1105> p1, float &r_f0)
{
    uint32_t p2{}, p3{}, p4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n8{};
    float x1{};
    p2 = p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144;
    n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
    {
        p3 = at<int32_t>(p2 + 4);
        n2 = at<int32_t>(at<int32_t>(p3) + 12);
        if (n2 == 2)
            n3 = p3 + 28;
        else
        {
            if (n2 >= 3)
            {
                if (n2 == 3)
                {
                    n3 = p3 + 28;
                    goto L_110eda8;
                }
                n4 = 4;
            }
            else
                n4 = 1;
            n3 = n2 == n4 ? int32_t(p3 + 32) : int32_t(p3 + 12);
        }
L_110eda8:;
        x1 = at<float>(n3);
        if (fin(at<float>(p3 + 16)) != fin(x1))
        {
            r_f0 = x1;
            return 1;
        }
        r_f0 = x1;
        return 0;
    }
    p4 = at<int32_t>(p2 + 4) + n1 * 68;
    n6 = at<int32_t>(at<int32_t>(p4) + 12);
    if (n6 == 2)
        n7 = p4 + 28;
    else
    {
        if (n6 >= 3)
        {
            if (n6 == 3)
            {
                n7 = p4 + 28;
                goto L_110ed40;
            }
            n8 = 4;
        }
        else
            n8 = 1;
        n7 = n6 == n8 ? int32_t(p4 + 32) : int32_t(p4 + 12);
    }
L_110ed40:;
    x1 = at<float>(n7);
    if (fin(at<float>(p4 + 16)) != fin(x1))
    {
        r_f0 = x1;
        return 1;
    }
    r_f0 = x1;
    return 0;
}

// manager_sub_0110EDC8 (0x110edc8)
float manager_sub_0110EDC8(gptr<S4874> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t p2{};
    x2 = fin(x1);
    x3 = fin(p1->f32_0018) - x2;
    p1->f32_0018 = x3;
    if (x3 >= 0.0f)
        n1 = 1;
    else
    {
        p1->f32_0018 = 0.0f;
        n1 = 0;
    }
    if (n1 != 0)
        return x3;
    p2 = p1->i32_0000;
    n2 = at<int32_t>(p2 + 12);
    if (n2 == 2)
        n3 = (uint32_t)p1 + 28;
    else
    {
        if (n2 >= 3)
        {
            if (n2 == 3)
            {
                n3 = (uint32_t)p1 + 28;
                goto L_110ee58;
            }
            n4 = 4;
        }
        else
            n4 = 1;
        n3 = n2 == n4 ? int32_t((uint32_t)p1 + 32) : int32_t((uint32_t)p1 + 12);
    }
L_110ee58:;
    x4 = p1->f32_0010;
    x5 = at<float>(n3);
    x6 = fin(p1->f32_0014) * x2;
    if (at<int32_t>(p2 + 12) == 0)
        x7 = x5;
    else
    {
        p1->f32_000c = 1.0f;
        x8 = rintf(x6, fr);
        x9 = fin(x8);
        if (x9 >= 0.0f)
        {
            if (x9 >= 1.0f)
            {
                x7 = at<float>(n3);
                x6 = x8;
                goto L_110eef0;
            }
        }
        else if (-1.0f >= x9)
        {
            x7 = at<float>(n3);
            x6 = x8;
            goto L_110eef0;
        }
        if (0.0f < x9)
            x8 = 1.0f;
        x7 = at<float>(n3);
        x6 = fin(x8) >= 0.0f ? x8 : -1.0f;
    }
L_110eef0:;
    x10 = fin(x7) + fin(x6);
    at<float>(n3) = x10;
    x11 = p1->f32_0010;
    x12 = fin(x11);
    x3 = (fin(x4) - fin(x5)) * (x12 - x10);
    if (x3 > 0.0f)
        return x3;
    at<float>(n3) = x11;
    n5 = x12 != 0.0f ? int32_t(p1->i32_0008 & 0xfffffff0u | 3) : int32_t(p1->i32_0008 & 0xfffffff0u);
    p1->i32_0008 = n5;
    return x3;
}

// manager_sub_0110EF60 (0x110ef60)
float manager_sub_0110EF60(gptr<S4881> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n6{}, n7{};
    uint32_t p2{}, n4{}, n5{}, p3{}, p4{};
    n1 = p1->i32_0008;
    if (n1 <= 0)
        return x1;
    n2 = 0;
    n3 = 0;
    for (;;)
    {
        p2 = p1->i32_0004 + (n2 + n3 << 2);
        n4 = at<int32_t>(p2 + 8);
        n5 = n4 & 0xfu;
        if (n5 < 6u)
        {
            switch (n5)
            {
            case 0: case 3:
            {
                goto L_110f0a0;
            }
            case 1:
            {
                n6 = n4 & 0xfu;
                if (n6 != 1)
                    goto L_110f034;
                x1 = manager_sub_0110EB10(p2, at<int32_t>(at<int32_t>(p2) + 12));
                n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                goto L_110f084;
            }
            case 2:
            {
                x1 = manager_sub_0110EDC8(p2, x2, fr);
                n1 = p1->i32_0008;
                goto L_110f0a0;
            }
            case 4:
            {
                n6 = n4 & 0xfu;
                if (n6 == 1)
                {
                    p3 = at<int32_t>(p2);
                    x1 = manager_sub_0110EB10(p2, at<int32_t>(p3 + 12));
                    n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 2;
                    goto L_110f084;
                }
                goto L_110f034;
            }
            case 5:
            {
                x1 = manager_sub_0110EDC8(p2, x2, fr);
                n1 = p1->i32_0008;
                goto L_110f0a0;
            }
            default: __builtin_unreachable();
            }
L_110f034:;
            if (n6 != 4)
                goto L_110f0a4;
            p4 = at<int32_t>(p2);
            x1 = manager_sub_0110EB10(p2, at<int32_t>(p4 + 12));
            n7 = at<int32_t>(p2 + 8) & 0xfffffff0u | 5;
L_110f084:;
            at<int32_t>(p2 + 8) = n7;
            n1 = p1->i32_0008;
L_110f0a0:;
        }
L_110f0a4:;
        if (n3 + 1 >= n1)
            return x1;
        n2 = n3 + 1 << 4;
        n3 += 1;
    }
}

// manager_sub_0110F0D0 (0x110f0d0)
int32_t manager_sub_0110F0D0(gptr<S4882> p1)
{
    uint32_t n1{}, n2{}, p3{}, n5{}, p4{};
    gptr<S9756> p2{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    n1 = p1->i32_0008;
    n2 = n1 >> 4;
    if ((n2 & 0x3ffu) != 0)
    {
        p2 = p1->p_0004;
        n3 = p2;
        n4 = 0;
        for (;;)
        {
            p3 = at<int32_t>(n3);
            n5 = at<int32_t>(p3 + 16);
            if ((n5 & 0x100u) != 0)
                break;
            if ((n5 & 2) != 0)
            {
                n6 = p1->i32_0038;
                if (!(at<int32_t>(p3 + 20) != n6 << 11 >> 22) && at<int32_t>(p3 + 24) == n6 << 1 >> 22)
                    return n3;
            }
            if (!(n4 + 1 < (int32_t)(n1 >> 4 & 0x3ffu)))
                goto L_110f1c4;
            n3 += 28;
            n4 += 1;
        }
        if ((n1 >> 4 & 0x3ffu) != 0)
        {
            n7 = n2 & 0x3ffu;
            n8 = p2;
            n9 = p2;
            n10 = 0;
            for (;;)
            {
                p4 = at<int32_t>(n8);
                if ((at<int32_t>(p4 + 16) & 2) != 0 && at<int32_t>(p4 + 20) == p1->i32_0038 << 11 >> 22)
                    return n9;
                if (n10 + 1 >= n7)
                    return 0;
                n8 += 28;
                n9 += 28;
                n10 += 1;
            }
        }
    }
L_110f1c4:;
    return 0;
}

// manager_sub_0110F1D0 (0x110f1d0)
int32_t manager_sub_0110F1D0(gptr<S4889> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, p6{}, n9{}, n15{}, n17{}, n18{}, p7{}, p8{}, nd{}, n28{}, n30{}, n31{}, p9{}, p10{}, p11{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n16{}, n19{}, n22{}, n23{}, n24{}, n25{}, n20{}, n21{}, n26{}, n27{}, n29{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    bool b1{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    p2 = p1->u8_0008 != 33 ? uint32_t(0) : uint32_t((uint32_t)p1 + 144);
    n2 = at<int32_t>(p2 + 12);
    if (n2 == -1)
        n3 = n2 << 4;
    else
    {
        n4 = n2 * 68;
        p3 = at<int32_t>(p2 + 4) + n4;
        n5 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
        p4 = p3 + 52;
        if (n5 == 0)
            n3 = n4;
        else
        {
            n6 = at<int32_t>(p3 + 4);
            n7 = n6;
            n8 = 0;
            for (;;)
            {
                tick(32);
                p5 = at<int32_t>(n6);
                if ((at<int32_t>(p5 + 16) & 2) != 0)
                {
                    n3 = at<int32_t>(p3 + 56) << 11 >> 22;
                    if (at<int32_t>(p5 + 20) == n3)
                    {
                        p6 = n7;
                        goto L_110f290;
                    }
                }
                b1 = n8 + 1 < n5;
                if (!b1)
                {
                    n7 += 28;
                    n3 = (int32_t)(b1);
                    break;
                }
                n6 += 28;
                n7 += 28;
                n8 += 1;
            }
        }
        p6 = 0;
L_110f290:;
        n9 = at<int32_t>(p2 + 16);
        if (p6 == 0)
            n10 = n9;
        else
        {
            if ((n9 & 0x801u) == 0)
            {
                if ((n9 & 2) == 0)
                {
                    if ((n9 & 4) == 0)
                    {
                        n3 = n9 & 0x780u;
                        if ((n9 & 8) == 0)
                        {
                            if (n3 == 0)
                            {
                                n10 = n9;
                                goto L_110f63c;
                            }
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                            {
                                n10 = n9;
                                goto L_110f63c;
                            }
                            n11 = at<int32_t>(p4 + 4);
                            n12 = at<int32_t>(p2 + 32);
                            n10 = n9;
                            goto L_110f374;
                        }
                        n13 = at<int32_t>(p4 + 4);
                        n14 = n13 << 11 >> 22;
                        n15 = n13;
                        n16 = n13 << 11;
                        for (;;)
                        {
                            tick(32);
                            n17 = (n16 >> 22) + 1;
                            n18 = n15 & 0xffe007ffu | (n17 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n18;
                            if (((int32_t)(n18 << 23) >> 23) - 1 < (int32_t)(n17 << 22) >> 22)
                                at<int32_t>(p4 + 4) = n18 & 0xffe007ffu;
                            n19 = at<int32_t>(p4 + 4);
                            if (n19 << 11 >> 22 != n14)
                            {
                                n22 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n22 != 0)
                                {
                                    p7 = at<int32_t>(p3 + 4);
                                    p8 = at<int32_t>(p7);
                                    n23 = p7;
                                    n24 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p8 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p8 + 24) != -1)
                                                goto L_110f5a8;
                                            if (at<int32_t>(p8 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n25 = 1;
                                                n1 = 2;
                                                n20 = n22;
                                                n21 = -1;
                                                goto L_110f5b8;
                                            }
                                        }
L_110f5a8:;
                                        if (n24 + 1 >= n22)
                                        {
                                            n1 = 2;
                                            n20 = n22;
                                            n21 = -1;
                                            break;
                                        }
                                        p8 = at<int32_t>(n23 + 28);
                                        n23 += 28;
                                        n24 += 1;
                                    }
                                }
                                n25 = 0;
L_110f5b8:;
                                if (n25 == 0)
                                {
                                    n15 = n19;
                                    n16 = n19 << 11;
                                    continue;
                                }
                            }
                            if (!(n14 == n19 << 11 >> 22))
                                slot::sePlaySystemSound(at<int32_t>(linked<0x110f5ccu, 0x110f5d4u>()), n1, fr, xd, nd, 0x110f5d8u);
                            n26 = at<int32_t>(p2 + 36);
                            if (n26 != 0)
                                slot::dyn(n26, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f5fcu);
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                                goto L_110f638;
                            n11 = at<int32_t>(p4 + 4);
                            n10 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                    else
                    {
                        n27 = at<int32_t>(p4 + 4);
                        n1 = n27 << 11 >> 22;
                        n28 = n27;
                        n29 = n27 << 11;
                        for (;;)
                        {
                            tick(32);
                            n30 = (n29 >> 22) - 1;
                            n31 = n28 & 0xffe007ffu | (n30 & 0x3ffu) << 11;
                            at<int32_t>(p4 + 4) = n31;
                            if ((int32_t)(n30 << 22) < 0)
                                at<int32_t>(p4 + 4) = n31 & 0xffe007ffu | (((int32_t)(n31 << 23) >> 23) - 1 & 0x3ffu) << 11;
                            n32 = at<int32_t>(p4 + 4);
                            if (n32 << 11 >> 22 != n1)
                            {
                                n33 = (uint32_t)at<int32_t>(p3 + 8) >> 4 & 0x3ffu;
                                if (n33 != 0)
                                {
                                    p9 = at<int32_t>(p3 + 4);
                                    p10 = at<int32_t>(p9);
                                    n34 = p9;
                                    n35 = 0;
                                    for (;;)
                                    {
                                        tick(32);
                                        if ((at<int32_t>(p10 + 16) & 0xc02u) == 2)
                                        {
                                            if (at<int32_t>(p10 + 24) != -1)
                                                goto L_110f460;
                                            if (at<int32_t>(p10 + 20) == at<int32_t>(p3 + 56) << 11 >> 22)
                                            {
                                                n36 = 1;
                                                n20 = n33;
                                                n19 = -1;
                                                n21 = 2;
                                                goto L_110f470;
                                            }
                                        }
L_110f460:;
                                        if (n35 + 1 >= n33)
                                        {
                                            n20 = n33;
                                            n19 = -1;
                                            n21 = 2;
                                            break;
                                        }
                                        p10 = at<int32_t>(n34 + 28);
                                        n34 += 28;
                                        n35 += 1;
                                    }
                                }
                                n36 = 0;
L_110f470:;
                                if (n36 == 0)
                                {
                                    n28 = n32;
                                    n29 = n32 << 11;
                                    continue;
                                }
                            }
                            if (!(n1 == n32 << 11 >> 22))
                                slot::sePlaySystemSound(at<int32_t>(linked<0x110f484u, 0x110f48cu>()), n1, fr, xd, nd, 0x110f490u);
                            n37 = at<int32_t>(p2 + 36);
                            if (n37 != 0)
                                slot::dyn(n37, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f4b4u);
                            n3 = at<int32_t>(p3 + 60);
                            if (n3 == 0)
                                goto L_110f638;
                            n11 = at<int32_t>(p4 + 4);
                            n10 = at<int32_t>(p2 + 16);
                            break;
                        }
                    }
                }
                else
                {
                    if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                        n10 = n9;
                    else
                    {
                        slot::sePlaySystemSound(at<int32_t>(linked<0x110f350u, 0x110f358u>()), n1, fr, xd, nd, 0x110f35cu);
                        n10 = at<int32_t>(p2 + 16);
                    }
                    n3 = at<int32_t>(p3 + 60);
                    if (n3 == 0)
                        goto L_110f63c;
                    n11 = at<int32_t>(p4 + 4);
                }
                n12 = at<int32_t>(p2 + 32);
L_110f374:;
                n38 = slot::dyn(n3, p1, n12, n10, n11 << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f380u);
                n10 = at<int32_t>(p2 + 16);
                n3 = n38;
                goto L_110f63c;
            }
            p11 = at<int32_t>(p6);
            if ((at<int32_t>(p6 + 24) & 0xc0000000u) == 0)
                n39 = n9;
            else
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f2b4u, 0x110f2bcu>()), n1, fr, xd, nd, 0x110f2c0u);
            n40 = at<int32_t>(p11 + 92);
            if (n40 == 0)
                n41 = at<int32_t>(p4 + 4);
            else
            {
                slot::dyn(n40, p1, n7, n39, n5, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f2d4u);
                n41 = at<int32_t>(p4 + 4);
            }
            at<int32_t>(p2 + 20) = at<int32_t>(p2 + 12);
            at<int32_t>(p2 + 24) = n41 << 11 >> 22;
            n42 = at<int32_t>(p3 + 60);
            if (n42 != 0)
                slot::dyn(n42, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f310u);
            n3 = at<int32_t>(p6 + 24) & 0x3ffu;
            if (n3 != 0)
            {
                n3 = at<int32_t>(p4 + 4) & 0xfffff9ffu | 0x200u;
                at<int32_t>(p4 + 4) = n3;
            }
L_110f638:;
            n10 = at<int32_t>(p2 + 16);
        }
L_110f63c:;
        if (n10 == 0)
            return n3;
        n3 = at<int32_t>(p2 + 36);
        if (n3 == 0)
            return n3;
        n43 = at<int32_t>(p4 + 4);
        n44 = at<int32_t>(p2 + 32);
        n3 = slot::dyn(n3, p1, n44, n10, n43 << 11 >> 22, n20, n19, n21, n1, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f664u);
    }
    return n3;
}

// manager_sub_0110F688 (0x110f688)
int32_t manager_sub_0110F688(gptr<S4889> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, p3{}, p4{}, p5{}, n4{}, p6{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, nd{}, n16{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n11{}, n15{}, n17{}, n19{}, n20{}, n18{}, n21{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n1 = at<int32_t>(p2 + 12);
    if (n1 == -1)
        n2 = n1 << 4;
    else
    {
        p3 = at<int32_t>(p2 + 4) + n1 * 68;
        p4 = p3 + 52;
        tick(8);
        p5 = manager_sub_0110F0D0(p3);
        if (p5 == 0)
            return p5;
        n4 = at<int32_t>(p2 + 16);
        p6 = at<int32_t>(p5);
        if ((n4 & 0x801u) == 0)
        {
            if ((n4 & 2) == 0)
            {
                n3 = n4 & 0x780u;
                if ((n4 & 0x30u) == 0)
                {
                    if (n3 == 0)
                        return n3;
                    n2 = at<int32_t>(p3 + 64);
                    if (n2 == 0)
                        goto L_110f9a8;
                    n5 = at<int32_t>(p3 + 56);
                    n6 = at<int32_t>(p2 + 32);
                    n2 = slot::dyn(n2, p1, n6, n4, n5 << 11 >> 22, n5 << 1 >> 22, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x110f9a8u);
                    goto L_110f9a8;
                }
                n7 = n4 & 0x10u;
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                {
                    n3 = n4 & 0x20u;
                    if (n7 == 0)
                    {
                        if (n3 == 0)
                            return n3;
                        n8 = at<int32_t>(p3 + 56);
                        n9 = ((int32_t)(n8 << 1) >> 22) + 1;
                        n10 = n8 & 0x801fffffu | (n9 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n10;
                        n11 = (int32_t)(n8 << 1) >> 22;
                        if ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 < (int32_t)(n9 << 22) >> 22)
                            at<int32_t>(p3 + 56) = n10 & 0x801fffffu;
                    }
                    else
                    {
                        n12 = at<int32_t>(p3 + 56);
                        n13 = ((int32_t)(n12 << 1) >> 22) - 1;
                        n11 = (int32_t)(n12 << 1) >> 22;
                        n14 = n12 & 0x801fffffu | (n13 & 0x3ffu) << 21;
                        at<int32_t>(p3 + 56) = n14;
                        if ((int32_t)(n13 << 22) < 0)
                            at<int32_t>(p3 + 56) = n14 & 0x801fffffu | ((at<int32_t>(p5 + 24) << 22 >> 22) - 1 & 0x3ffu) << 21;
                    }
                    if (n11 == at<int32_t>(p4 + 4) << 1 >> 22)
                    {
                        n2 = linkhi<0x110f934u>();
                        goto L_110f9a8;
                    }
                    slot::sePlaySystemSound(at<int32_t>(linked<0x110f934u, 0x110f93cu>()), 0, fr, xd, nd, 0x110f940u);
                    n2 = at<int32_t>(p3 + 64);
                    goto L_110f944;
                }
                n3 = n4 & 0x20u;
                if (n7 == 0)
                {
                    if (n3 == 0)
                        return n3;
                    n15 = at<int32_t>(p5 + 12);
                    at<int32_t>(p5 + 12) = n15 + 1;
                    if (n15 + 1 >= 17)
                        at<int32_t>(p5 + 12) = 16;
                    n2 = linkhi<0x110f814u>();
                    if (n15 == at<int32_t>(p5 + 12))
                        goto L_110f9a8;
                    n16 = n2;
                }
                else
                {
                    n2 = at<int32_t>(p5 + 12);
                    n17 = n2 - 1 < 0 ? 0 : n2 - 1;
                    at<int32_t>(p5 + 12) = n17;
                    if (n2 == n17)
                        goto L_110f9a8;
                    n16 = linkhi<0x110f7e0u>();
                }
                slot::sePlaySystemSound(at<int32_t>(n16 + linklo<0x110f81cu>()), 0, fr, xd, nd, 0x110f820u);
                n2 = at<int32_t>(p3 + 64);
            }
            else
            {
                at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
                if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
                    slot::sePlaySystemSound(at<int32_t>(linked<0x110f778u, 0x110f780u>()), 0, fr, xd, nd, 0x110f784u);
                n2 = at<int32_t>(p3 + 64);
                if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                    goto L_110f944;
            }
        }
        else
        {
            at<int32_t>(p3 + 56) = at<int32_t>(p3 + 56) & 0xfffff9ffu;
            if ((at<int32_t>(p5 + 24) & 0xc0000000u) != 0)
                slot::sePlaySystemSound(at<int32_t>(linked<0x110f728u, 0x110f730u>()), 0, fr, xd, nd, 0x110f734u);
            n2 = at<int32_t>(p3 + 64);
            if ((at<int32_t>(p6 + 16) & 0x100u) == 0)
                goto L_110f944;
        }
        if (n2 == 0)
            goto L_110f9a8;
        n3 = slot::dyn(n2, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), at<int32_t>(p4 + 4) << 11 >> 22, at<int32_t>(p5 + 12), n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f848u);
        return n3;
L_110f944:;
        if (n2 != 0)
        {
            n21 = at<int32_t>(p4 + 4);
            n3 = slot::dyn(n2, p1, at<int32_t>(p2 + 32), at<int32_t>(p2 + 16), n21 << 11 >> 22, n21 << 1 >> 22, n18, n19, n20, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x110f96cu);
            return n3;
        }
    }
L_110f9a8:;
    return n2;
}

// manager_sub_0110F9D0 (0x110f9d0)
int32_t manager_sub_0110F9D0(gptr<S4889> p1, uint32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, p3{}, n5{}, n6{}, p4{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, p5{}, n18{}, n19{}, n20{}, n21{};
    int32_t n4{}, n7{}, n13{}, n22{}, n23{}, n24{}, n25{};
    float xd{};
    p2 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 16) = 0;
    at<int32_t>((p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0) + 32) = n3;
    at<int32_t>((p1->u8_0008 != 33 ? (uint32_t)0 : (uint32_t)p1 + 144) + 36) = n2;
    n4 = at<int32_t>(p2 + 12);
    if (n4 != -1)
    {
        if ((at<int32_t>(at<int32_t>(p2 + 4) + n4 * 68 + 8) & 0xfu) != 3 || (n1 & 1) == 0)
            goto L_110fd08;
        p3 = g::i32_0118cd88;
        n5 = g::i32_0118d688;
        if ((n5 & 1 << (at<int8_t>(p3) & 0x1fu)) == 0)
            n6 = at<int8_t>(p3 + 10);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 1;
            n6 = at<int8_t>(g::i32_0118cd88 + 10);
            n5 = g::i32_0118d688;
        }
        if ((n5 & 1 << (n6 & 0x1fu)) != 0)
        {
            if ((n1 & 8) == 0)
                goto L_110fae8;
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x801u;
        }
L_110fae8:;
        p4 = at<int32_t>(g::a_0118cd88);
        if ((g::i32_0118d688 & 1 << (at<int8_t>(p4 + 1) & 0x1fu)) == 0)
            n7 = n1 & 4;
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 2;
            n7 = n1 & 4;
            p4 = at<int32_t>(g::a_0118cd88);
        }
        n8 = at<int8_t>(p4 + 2);
        if (n7 == 0)
        {
            n9 = g::i32_0118d690;
            if ((n9 & 1 << (n8 & 0x1fu)) == 0)
                n10 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                p4 = at<int32_t>(g::a_0118cd88);
                n10 = at<int8_t>(p4 + 3);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n10 & 0x1fu)) == 0)
                n11 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 8;
                p4 = at<int32_t>(g::a_0118cd88);
                n11 = at<int8_t>(p4 + 4);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n11 & 0x1fu)) == 0)
                n12 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                n12 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n9 = g::i32_0118d690;
            }
            if ((n9 & 1 << (n12 & 0x1fu)) == 0)
                goto L_110fc5c;
            n13 = at<int32_t>(p2 + 16) | 0x20u;
        }
        else
        {
            n14 = g::i32_0118d690;
            if ((n14 & 1 << (n8 & 0x1fu)) == 0)
                n15 = at<int8_t>(p4 + 3);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x10u;
                p4 = at<int32_t>(g::a_0118cd88);
                n15 = at<int8_t>(p4 + 3);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n15 & 0x1fu)) == 0)
                n16 = at<int8_t>(p4 + 4);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x20u;
                p4 = at<int32_t>(g::a_0118cd88);
                n16 = at<int8_t>(p4 + 4);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n16 & 0x1fu)) == 0)
                n17 = at<int8_t>(p4 + 5);
            else
            {
                at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 4;
                n17 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 5);
                n14 = g::i32_0118d690;
            }
            if ((n14 & 1 << (n17 & 0x1fu)) == 0)
                goto L_110fc5c;
            n13 = at<int32_t>(p2 + 16) | 8;
        }
        at<int32_t>(p2 + 16) = n13;
L_110fc5c:;
        p5 = at<int32_t>(g::a_0118cd88);
        n18 = g::i32_0118d688;
        if ((n18 & 1 << (at<int8_t>(p5 + 6) & 0x1fu)) == 0)
            n19 = at<int8_t>(p5 + 7);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x80u;
            p5 = at<int32_t>(g::a_0118cd88);
            n19 = at<int8_t>(p5 + 7);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n19 & 0x1fu)) == 0)
            n20 = at<int8_t>(p5 + 8);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x100u;
            p5 = at<int32_t>(g::a_0118cd88);
            n20 = at<int8_t>(p5 + 8);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n20 & 0x1fu)) == 0)
            n21 = at<int8_t>(p5 + 9);
        else
        {
            at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x200u;
            n21 = at<int8_t>(at<int32_t>(g::a_0118cd88) + 9);
            n18 = g::i32_0118d688;
        }
        if ((n18 & 1 << (n21 & 0x1fu)) == 0)
            goto L_110fd08;
        at<int32_t>(p2 + 16) = at<int32_t>(p2 + 16) | 0x400u;
    }
L_110fd08:;
    tick(8);
    manager_sub_0110EF60(p2, x1, x2, fr);
    n22 = at<int32_t>(p2 + 12);
    if (n22 == -1)
        n23 = n22 << 4;
    else
    {
        n24 = at<int32_t>(at<int32_t>(p2 + 4) + n22 * 68 + 56) & 0x600u;
        if (n24 == 0)
        {
            tick(8);
            n23 = manager_sub_0110F1D0(p1, 0, fr);
            goto L_110fd64;
        }
        if (n24 != 512)
        {
            n23 = 512;
            goto L_110fd64;
        }
        n23 = manager_sub_0110F688(p1, fr);
    }
L_110fd64:;
    tick(8);
    n25 = manager_sub_0110E938(n23, p2);
    return manager_sub_0110E508(n25, p2, 0, 0, 0, 0, 0, 0, 0.0f, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 48, xd);
}

// manager_sub_0110FFD0 (0x110ffd0)
int32_t manager_sub_0110FFD0(gptr<S4893> p1, gptr<S4894> p2, gptr<S4895> p3)
{
    uint32_t n1{}, n3{}, p5{}, n8{}, n12{}, p7{}, n17{}, n18{}, n19{}, p8{}, p9{}, n26{}, n29{}, n31{}, p10{}, p11{};
    int32_t n2{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n20{}, n21{}, n23{}, n24{}, n25{}, n27{}, n28{}, n30{}, n32{}, n33{};
    gptr<S9758> p4{}, p6{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    n1 = p2->i32_0038;
    n2 = p3->i32_0014;
    if ((n1 & 0x1ffu) != 0)
    {
        n3 = p2->i32_0008;
        n4 = n3 >> 4 & 0x3ffu;
        if (n4 != 0)
        {
            p4 = p2->p_0004;
            p5 = p4->i32_0000;
            n5 = p4;
            n6 = 0;
            for (;;)
            {
                if ((at<int32_t>(p5 + 16) & 0xc02u) == 2)
                {
                    if (at<int32_t>(p5 + 24) != -1)
                        goto L_1110070;
                    if (at<int32_t>(p5 + 20) == p2->i32_0038 << 11 >> 22)
                    {
                        n7 = 1;
                        goto L_1110080;
                    }
                }
L_1110070:;
                if (n6 + 1 >= n4)
                    break;
                p5 = at<int32_t>(n5 + 28);
                n5 += 28;
                n6 += 1;
            }
        }
        n7 = 0;
L_1110080:;
        if (n7 != 0)
        {
            n8 = n3 >> 4;
            n9 = 0;
        }
        else
        {
            n10 = n3 >> 4;
            if ((n1 & 0x600u) == 0)
            {
                n11 = (int32_t)(n1 << 11) >> 22;
                n12 = n10;
                n9 = 0;
                for (;;)
                {
                    n13 = n12 & 0x3ffu;
                    if (n13 != 0)
                    {
                        p6 = p2->p_0004;
                        p7 = p6->i32_0000;
                        n14 = p6;
                        n15 = 0;
                        for (;;)
                        {
                            if ((at<int32_t>(p7 + 16) & 0xc02u) == 2)
                            {
                                if (at<int32_t>(p7 + 24) != -1)
                                    goto L_1110100;
                                if (at<int32_t>(p7 + 20) == p2->i32_0038 << 11 >> 22)
                                {
                                    n16 = 1;
                                    goto L_1110110;
                                }
                            }
L_1110100:;
                            if (n15 + 1 >= n13)
                                break;
                            p7 = at<int32_t>(n14 + 28);
                            n14 += 28;
                            n15 += 1;
                        }
                    }
                    n16 = 0;
L_1110110:;
                    if (n16 != 0)
                    {
                        n8 = n3 >> 4;
                        goto L_11101bc;
                    }
                    n17 = at<int32_t>((uint32_t)p2 + 52 + 4);
                    n18 = ((int32_t)(n17 << 11) >> 22) + 1;
                    n19 = n17 & 0xffe007ffu | (n18 & 0x3ffu) << 11;
                    at<int32_t>((uint32_t)p2 + 52 + 4) = n19;
                    n20 = (int32_t)(n19 << 11) >> 22;
                    p8 = at<int32_t>(((int32_t)(n18 << 22) >> 22) * 28 + (uint32_t)p2->p_0004);
                    if (n20 != n11)
                    {
                        if (at<int32_t>(p8 + 20) != n20)
                            n21 = n19 << 23;
                        else
                        {
                            if (at<int32_t>(p8 + 116) == n2)
                                goto L_11101b4;
                            n21 = n19 << 23;
                        }
                        if (n20 != n21 >> 23)
                        {
                            n3 = p2->i32_0008;
                            n12 = n3 >> 4;
                            n9 = p8;
                            continue;
                        }
                        break;
L_11101b4:;
                        n8 = (uint32_t)p2->i32_0008 >> 4;
                        n9 = p8;
                        goto L_11101bc;
                    }
                    at<int32_t>((uint32_t)p2 + 52 + 4) = n19 | 0x1ff800u;
                    return -1;
                }
                at<int32_t>((uint32_t)p2 + 52 + 4) = n19 & 0xffe007ffu;
                goto L_11101b4;
            }
            n8 = n10;
            n9 = 0;
        }
L_11101bc:;
        n23 = n8 & 0x3ffu;
        if (n23 != 0)
        {
            n24 = p2->p_0004;
            n25 = 0;
            for (;;)
            {
                p9 = at<int32_t>(n24);
                n26 = at<int32_t>(p9 + 16);
                if ((n26 & 2) != 0)
                {
                    n27 = at<int32_t>(p9 + 24);
                    if (n27 != -1)
                    {
                        n28 = at<int32_t>(p9 + 116);
                        if (n28 != n2)
                            goto L_1110288;
                        n29 = at<int32_t>((uint32_t)p2 + 52 + 4);
                        if ((n29 & 0x600u) != 512)
                            n30 = n26 & 0x100u;
                        else if (at<int32_t>(p9 + 20) != (int32_t)(n29 << 11) >> 22)
                            n30 = n26 & 0x100u;
                        else
                        {
                            if (n27 == (int32_t)(n29 << 1) >> 22)
                                goto L_111027c;
                            n30 = n26 & 0x100u;
                        }
                        if (n30 == 0)
                            goto L_1110288;
                        break;
                    }
                    n31 = at<int32_t>((uint32_t)p2 + 52 + 4);
                    if (((n31 & 0x600u) != 0 || at<int32_t>(p9 + 20) != (int32_t)(n31 << 11) >> 22) || at<int32_t>(p9 + 116) != n2)
                        goto L_1110288;
L_111027c:;
                    p10 = p9;
                    p11 = n24;
                    goto L_1110294;
                }
L_1110288:;
                if (n25 + 1 >= n23)
                {
                    p10 = p9;
                    p9 = 0;
                    p11 = 0;
                    goto L_1110294;
                }
                n24 += 28;
                n25 += 1;
            }
            goto L_111027c;
        }
        p9 = 0;
        p10 = n9;
        p11 = 0;
L_1110294:;
        if (p9 == 0)
            return 0;
        n32 = at<int32_t>(p9 + 120);
        if (n32 == 2)
        {
            p1->f32_0000 = fin(at<float>(p9 + 28)) + fin(at<float>(p9 + 36)) * fin(at<float>(p9 + 52)) * 0.5f;
            p1->f32_0004 = at<float>(p9 + 32);
        }
        else
        {
            if (n32 >= 3)
            {
                if (n32 == 3)
                {
                    x1 = at<float>(p9 + 28);
                    p1->f32_0000 = x1;
                    p1->f32_0004 = fin(at<float>(p9 + 32)) + fin(at<float>(p9 + 40)) * fin(at<float>(p9 + 56)) * 0.5f;
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            else
            {
                if (n32 == 0)
                {
                    x3 = at<float>(p9 + 28);
                    p1->f32_0000 = x3;
                    p1->f32_0004 = fin(at<float>(p9 + 32)) - fin(at<float>(p9 + 40)) * fin(at<float>(p9 + 56)) * 0.5f;
                    goto L_1110398;
                }
                x2 = at<float>(p9 + 36);
            }
            p1->f32_0000 = fin(at<float>(p9 + 28)) - fin(x2) * fin(at<float>(p9 + 52)) * 0.5f;
            p1->f32_0004 = at<float>(p9 + 32);
            at<int32_t>(p9 + 120) = 1;
        }
L_1110398:;
        n33 = at<int32_t>(p10 + 120);
        if (n33 == 2)
        {
            x4 = fin(p3->f32_0034) * 0.5f * fin(p3->f32_0024);
            x5 = 0.0f;
        }
        else
        {
            if (n33 >= 3)
            {
                if (n33 == 3)
                {
                    x6 = p3->f32_0038;
                    x4 = 0.0f;
                    x5 = fin(x6) * 0.5f * fin(p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            else
            {
                if (n33 == 0)
                {
                    x8 = p3->f32_0038;
                    x4 = 0.0f;
                    x5 = fin(-x8) * 0.5f * fin(p3->f32_0028);
                    goto L_1110440;
                }
                x7 = p3->f32_0034;
            }
            x4 = fin(-x7) * 0.5f * fin(p3->f32_0024);
            x5 = 0.0f;
        }
L_1110440:;
        x9 = p1->f32_0004;
        x10 = fin(p1->f32_0000) + x4;
        p1->f32_0000 = x10;
        p1->f32_0004 = fin(x9) + x5;
        if ((at<int32_t>(p10 + 16) & 0x100u) == 0)
            return 1;
        x11 = fin(at<float>(p10 + 52));
        p1->f32_0000 = x10 + (x11 * (float)asint(at<float>(p11 + 12)) * 0.0625f - x11 * 0.5f);
        return 1;
    }
    return -1;
}

// manager_sub_011104A8 (0x11104a8)
void manager_sub_011104A8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4896> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n9{}, n11{};
    x2 = fin(x1);
    n1 = p3->i32_0060 & 0x3ffffu;
    p4 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n1));
    if (p4 == 0)
        n2 = 0;
    else
        n2 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
    n3 = at<int32_t>((uint32_t)p3 + 96) & 0x3ffffu;
    p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n3));
    if (p5 == 0)
        n4 = 0;
    else
        n4 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    if (n4 != 0)
    {
        if (n2 <= 0)
            return;
        p6 = n4;
        for (;;)
        {
            if (!(at<int32_t>(p6 + 8) != p3->i32_000c))
            {
                n5 = at<int32_t>(p6) & 0x3ffffu;
                p7 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n5));
                n6 = g::i32_001e0ed4;
                if (p7 == 0)
                    p8 = 0;
                else
                    p8 = p7 == n6 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
                p1->p_0000 = at<int32_t>(p8 + 12);
                spriteSetPosition(p1, fin(p3->f32_001c) + fin(at<float>(p6 + 28)), fin(p3->f32_0020) + fin(at<float>(p6 + 32)));
                spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
                slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x111062cu);
                n7 = slot::getDrawScreenHeight(xd, nd, 0x1110634u);
                n8 = n7 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
                n9 = p2->i32_0008;
                x3 = p2->f32_0020;
                x4 = p2->f32_001c;
                n10 = p2->p_0024;
                x5 = p2->f32_0028;
                x6 = p2->f32_002c;
                x7 = p2->f32_0030;
                if ((n9 >> 20 & 1) != 0)
                    x8 = x1;
                else
                {
                    if ((p2->i32_0038 & 0x1ffu) == 0)
                    {
                        n11 = n9 >> 14;
                        x8 = x1;
                        goto L_11106a4;
                    }
                    x8 = x2 * 0.59999996f;
                }
                n11 = n9 >> 14;
L_11106a4:;
                slot::spriteDrawSprite(p1, sx64(n10), n11 & 0xfu, p3->i32_0070, x4, fin(x3) + (float)n8, x5, x6, x7, x8, fr, xd, nd, 0x11106b4u);
            }
            if (n2 - 1 == 0)
                break;
            p6 += 128;
            n2 -= 1;
        }
    }
}

// manager_sub_011106E8 (0x11106e8)
void manager_sub_011106E8(gptr<S3257> p1, gptr<S4894> p2, gptr<S4897> p3, int32_t n1, uint64_t w1, uint64_t w2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n10{}, n12{}, n14{}, n16{}, n17{}, n18{}, n20{};
    uint32_t p4{}, p5{}, n6{}, n8{}, n9{}, n11{}, n13{}, n15{}, p6{}, p7{}, p8{}, nd{}, n19{}, n21{};
    x2 = fin(x1);
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (n1 <= 0 || p5 == 0)
        return;
    n3 = p3->i32_000c;
    n4 = g::i8_01195328;
    n5 = g::i8_01195329;
    at<un64>(fr) = at<un64>(g::a_01195320);
    at<int8_t>(fr + 8) = n4;
    at<int8_t>(fr + 9) = n5;
    at<int8_t>(fr + 10) = g::i8_0119532a;
    iosSPrintf(fr + 16, g::a_01195330, sx64(n3), sx64(n4), sx64(n5), 0x1195320ull, w1, w2, fr, xd);
    n6 = lib::strlen(fr + 16);
    if (n6 < (uint32_t)n1)
    {
        n7 = lib::strlen(fr + 16);
        lib::strcpy(fr + 32, fr + 16);
        at<int8_t>(fr + 16) = 0;
        n8 = n1 - (int8_t)n7;
        for (;;)
        {
            n9 = lib::strlen(fr + 16);
            if (n9 >= n8)
                break;
            lib::strcat(fr + 16, g::a_01195338);
        }
        lib::strcat(fr + 16, fr + 32);
    }
    n10 = 0;
    x3 = 0.0f;
    for (;;)
    {
        n11 = lib::strlen(fr + 16);
        n12 = fr + 16 + n10;
        if ((uint32_t)n10 >= n11)
            break;
        n13 = 0;
        n14 = -1;
        for (;;)
        {
            n15 = lib::strlen(fr);
            if (n13 >= n15)
                break;
            n14 = at<int8_t>(fr + n13) == at<int8_t>(n12) ? n13 : (uint32_t)n14;
            n13 += 1;
        }
        if (n14 < 0)
        {
            x4 = at<float>(p5 + 52);
            if (n10 > 0)
            {
                x3 = x3 + fin(x4);
                goto L_11109e0;
            }
        }
        else
        {
            p6 = p5 + (n14 << 7);
            if (n10 > 0)
                x3 = x3 + fin(at<float>(p6 + 52)) * 0.5f;
            n16 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n16));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, fin(p3->f32_001c) + x3, fin(p3->f32_0020) + 0.0f);
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110934u);
            n17 = slot::getDrawScreenHeight(xd, nd, 0x111093cu);
            n18 = n17 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n19 = p2->i32_0008;
            x5 = p2->f32_0020;
            x6 = p2->f32_001c;
            n20 = p2->p_0024;
            x7 = p2->f32_0028;
            x8 = p2->f32_002c;
            x9 = p2->f32_0030;
            if ((n19 >> 20 & 1) != 0)
                x10 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n21 = n19 >> 14;
                    x10 = x1;
                    goto L_11109ac;
                }
                x10 = x2 * 0.59999996f;
            }
            n21 = n19 >> 14;
L_11109ac:;
            slot::spriteDrawSprite(p1, sx64(n20), n21 & 0xfu, p3->i32_0070, x6, fin(x5) + (float)n18, x7, x8, x9, x10, fr, xd, nd, 0x11109bcu);
            x4 = at<float>(p6 + 52);
        }
        x3 = x3 + fin(x4) * 0.5f;
L_11109e0:;
        n10 += 1;
    }
}

// manager_sub_01110A40 (0x1110a40)
void manager_sub_01110A40(gptr<S3257> p1, gptr<S4894> p2, gptr<S4898> p3, int32_t n1, uint64_t w1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n19{}, n21{}, n22{}, n23{}, n25{};
    uint32_t p4{}, p5{}, n16{}, n18{}, n20{}, p6{}, p7{}, p8{}, nd{}, n24{}, n26{};
    x2 = fin(x1);
    n2 = p3->i32_0060 & 0x3ffffu;
    p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 96 - n2));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 == 0)
        return;
    n3 = p3->i32_000c;
    n4 = at<un32>(g::a_01195348);
    n5 = g::i8_0119534c;
    at<un64>(fr) = at<un64>(g::a_01195340);
    at<un32>(fr + 8) = n4;
    at<int8_t>(fr + 12) = n5;
    at<int8_t>(fr + 13) = g::i8_0119534d;
    at<un64>(fr + 80) = at<un64>(g::a_01195358);
    if (n3 != 0)
    {
        if (n1 == 0)
        {
            n6 = n3 / 60;
            if (60 == 0)
                trap(0x1110c18u);
            x3 = (float)n6;
            if (x3 < 0.0f)
            {
                n7 = -1;
                n8 = n6 * -1;
            }
            else
            {
                n7 = 0.0f < x3 ? 1 : 0;
                n8 = n6 * n7;
            }
            n9 = 3599999 < n8 ? 3599999 : n8;
            n10 = n9 / 60;
            if (60 == 0)
                trap(0x1110c80u);
            iosSPrintf(fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n7 < 0) << 2))), sx64(n10 / 60), sx64(n10 % 60), sx64(n9 % 60), 0x3cull, sx64(fr + 80), fr, xd);
        }
        else
        {
            x4 = (float)n3;
            if (x4 < 0.0f)
                n11 = -1;
            else
                n11 = 0.0f < x4 ? 1 : 0;
            n12 = n3 * n11;
            if (100 == 0)
                trap(0x1110bb4u);
            n13 = 5999999 < n12 ? 5999999 : n12;
            n14 = n13 / 100;
            iosSPrintf(fr + 16, g::a_01195370, sx64(at<int32_t>(fr + 80 + ((int32_t)(n11 < 0) << 2))), sx64(n14 / 60 % 60), sx64(n14 % 60), sx64(n13 % 100), 0x3cull, sx64(fr + 80), fr, xd);
        }
    }
    else
        iosSPrintf(fr + 16, g::a_01195360, sx64(n4), sx64(n3), 0x1195358ull, 0x1195340ull, w1, sx64(fr + 80), fr, xd);
    n15 = 0;
    x5 = 0.0f;
    for (;;)
    {
        n16 = lib::strlen(fr + 16);
        n17 = fr + 16 + n15;
        if ((uint32_t)n15 >= n16)
            return;
        n18 = 0;
        n19 = -1;
        for (;;)
        {
            n20 = lib::strlen(fr);
            if (n18 >= n20)
                break;
            n19 = at<int8_t>(fr + n18) == at<int8_t>(n17) ? n18 : (uint32_t)n19;
            n18 += 1;
        }
        if (n19 < 0)
        {
            if (p5 == 0)
            {
                n15 += 1;
                continue;
            }
            x6 = at<float>(p5 + 52);
        }
        else
        {
            p6 = p5 + (n19 << 7);
            if (n15 > 0)
                x5 = x5 + fin(at<float>(p6 + 52)) * 0.5f;
            n21 = at<int32_t>(p6) & 0x3ffffu;
            p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n21));
            if (p7 == 0)
                p8 = 0;
            else
                p8 = p7 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 16));
            p1->p_0000 = at<int32_t>(p8 + 12);
            spriteSetPosition(p1, fin(p3->f32_001c) + x5, fin(p3->f32_0020) + 0.0f);
            spriteSetScale(p1, at<float>(p6 + 36), at<float>(p6 + 40));
            slot::spriteSetTextureCoordinateUV(p1, at<float>(p6 + 44), at<float>(p6 + 48), at<float>(p6 + 52), at<float>(p6 + 56), xd, nd, 0x1110d94u);
            n22 = slot::getDrawScreenHeight(xd, nd, 0x1110d9cu);
            n23 = n22 >= 448 ? int32_t(0) : int32_t(p2->p_0000->i32_0008);
            n24 = p2->i32_0008;
            x7 = p2->f32_0020;
            x8 = p2->f32_001c;
            n25 = p2->p_0024;
            x9 = p2->f32_0028;
            x10 = p2->f32_002c;
            x11 = p2->f32_0030;
            if ((n24 >> 20 & 1) != 0)
                x12 = x1;
            else
            {
                if ((p2->i32_0038 & 0x1ffu) == 0)
                {
                    n26 = n24 >> 14;
                    x12 = x1;
                    goto L_1110e0c;
                }
                x12 = x2 * 0.59999996f;
            }
            n26 = n24 >> 14;
L_1110e0c:;
            slot::spriteDrawSprite(p1, sx64(n25), n26 & 0xfu, p3->i32_0070, x8, fin(x7) + (float)n23, x9, x10, x11, x12, fr, xd, nd, 0x1110e1cu);
            x6 = fin(at<float>(p6 + 52)) * 0.5f;
        }
        n15 += 1;
        x5 = x5 + fin(x6);
    }
}

// manager_sub_01110E98 (0x1110e98)
float manager_sub_01110E98(gptr<S4894> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    uint32_t nd{}, p2{}, n6{}, n8{}, p3{}, p4{}, n10{}, n11{}, n25{}, n20{}, n29{};
    int32_t n7{}, n9{}, n12{}, n24{}, n13{}, n18{}, n19{}, n21{}, n22{}, n23{}, n26{}, n27{}, n28{}, n16{}, n17{}, n14{}, n15{};
    x2 = fin(p1->f32_000c) * fin(x1);
    p2 = slot::iosMallocAlign(g::a_001e0c88, 80, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1110ee4u);
    n6 = p1->i32_0008;
    if ((n6 >> 4 & 0x3ffu) == 0)
        n7 = n6;
    else
    {
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            p3 = n8 + (uint32_t)p1->p_0004;
            p4 = at<int32_t>(p3);
            n10 = at<int32_t>(p4 + 16);
            if ((n10 & 0x800u) != 0)
            {
                n11 = n6 >> 4;
                n7 = n6;
                n12 = p3;
            }
            else
            {
                if ((n10 & 4) == 0)
                {
                    if ((n10 & 0x10u) != 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x1110ff0u);
                        tick(8);
                        manager_sub_011104A8(p2, p1, p4, x2, fr);
                        n25 = p1->i32_0008;
                        goto L_1111178;
                    }
                    if ((n10 & 0x40u) != 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x1111020u);
                        n24 = at<int32_t>(p4 + 16);
                        if ((n24 & 0x2000u) == 0)
                        {
                            n13 = n24 >> 15;
                            if ((n24 & 0xc000u) == 0)
                                goto L_1111174;
                            tick(8);
                            manager_sub_01110A40(p2, p1, p4, n13 & 1, slot::reg(10), x2, fr);
                            n25 = p1->i32_0008;
                            goto L_1111178;
                        }
                        tick(8);
                        manager_sub_011106E8(p2, p1, p4, at<int32_t>(n8 + (uint32_t)p1->p_0004 + 24) << 4 >> 24, slot::reg(10), slot::reg(11), x2, fr);
                        n25 = p1->i32_0008;
                        goto L_1111178;
                    }
                    if ((n10 & 0x200u) == 0)
                    {
                        slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x11110f8u);
                        n18 = slot::getDrawScreenHeight(xd, nd, 0x1111100u);
                        n19 = n18 >= 448 ? int32_t(0) : int32_t(p1->p_0000->i32_0008);
                        n20 = p1->i32_0008;
                        x3 = p1->f32_0020;
                        x4 = p1->f32_001c;
                        n21 = p1->p_0024;
                        x5 = p1->f32_0028;
                        x6 = p1->f32_002c;
                        x7 = p1->f32_0030;
                        x8 = (n20 >> 20 & 1) != 0 || (p1->i32_0038 & 0x1ffu) == 0 ? x2 : x2 * 0.59999996f;
                        n22 = n20 >> 14 & 0xfu;
                        n23 = at<int32_t>(p4 + 112);
                        x9 = fin(x3) + (float)n19;
                        goto L_111116c;
                    }
                    slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x11110a0u);
                    x10 = (float)asint(at<float>(p4 + 12)) * 0.01f;
                    slot::spriteSetTextureCoordinateUV(p2, at<float>(p4 + 44), at<float>(p4 + 48), fin(at<float>(p4 + 52)) * x10, at<float>(p4 + 56), xd, nd, 0x11110d4u);
                    tick(8);
                    spriteSetScale(p2, fin(at<float>(p4 + 36)) * x10, at<float>(p4 + 40));
                }
                else
                {
                    slot::SpriteMenuSetSpriteObjectParam(p2, p3, fr, xd, nd, 0x1110f40u);
                    tick(8);
                    n26 = manager_sub_0110FFD0(fr, p1, p4);
                    x11 = at<float>(fr);
                    if (n26 == 0)
                        goto L_1111174;
                    at<float>(p2 + 48) = x11;
                    at<float>(p2 + 52) = at<float>(fr + 4);
                }
                n27 = slot::getDrawScreenHeight(xd, nd, 0x1110f6cu);
                n28 = n27 >= 448 ? int32_t(0) : int32_t(p1->p_0000->i32_0008);
                n29 = p1->i32_0008;
                x12 = p1->f32_0020;
                x4 = p1->f32_001c;
                n21 = p1->p_0024;
                x5 = p1->f32_0028;
                x6 = p1->f32_002c;
                x7 = p1->f32_0030;
                x8 = (n29 >> 20 & 1) != 0 || (p1->i32_0038 & 0x1ffu) == 0 ? x2 : x2 * 0.59999996f;
                n22 = n29 >> 14 & 0xfu;
                n23 = at<int32_t>(p4 + 112);
                x9 = fin(x12) + (float)n28;
L_111116c:;
                slot::spriteDrawSprite(p2, sx64(n21), n22, n23, x4, x9, x5, x6, x7, x8, fr, xd, nd, 0x1111174u);
L_1111174:;
                n25 = p1->i32_0008;
L_1111178:;
                n11 = n25 >> 4;
                n7 = n25;
            }
            if (!(n9 + 1 < (int32_t)(n11 & 0x3ffu)))
                break;
            n8 += 28;
            n6 = n7;
            n9 += 1;
        }
    }
    slot::iosFree(p2, n12, n7, n13, n14, n15, n16, n17, fr, x13, nd, 0x1111198u);
    return x13;
}

// manager_sub_011111C8 (0x11111c8)
float manager_sub_011111C8(gptr<S4906> p1, int32_t n1, float x1)
{
    int32_t n2{};
    if (n1 < 0)
        n2 = p1->i32_0038 & 0xfffffe00u;
    else
        n2 = p1->i32_0038 & 0xfffffe00u | n1 + 1 & 0x1ffu;
    at<int32_t>((uint32_t)p1 + 52 + 4) = n2;
    const uint32_t n3 = at<int32_t>((uint32_t)p1 + 52 + 4);
    at<int32_t>((uint32_t)p1 + 52) = 0;
    at<int32_t>((uint32_t)p1 + 52 + 4) = n3 & 0xfffff9ffu & 0xffe007ffu & 0x801fffffu;
    if (((uint32_t)p1->i32_0008 >> 4 & 0x3ffu) == 0)
        return x1;
    uint32_t n4 = p1->i32_0004;
    uint32_t n5 = 0;
    int32_t n6 = 0;
    for (;;)
    {
        const uint32_t p2 = n4 + n5;
        const uint32_t p3 = at<int32_t>(p2 + 4);
        const uint32_t p4 = at<int32_t>(p2);
        if (p3 == 0)
            at<float>(p2 + 16) = 1.0f;
        else
        {
            const uint32_t p5 = at<int32_t>(p3);
            if (p5 == 0 || (at<int32_t>(p4 + 16) & 4) != 0)
            {
                x1 = p5 != 0 ? at<float>(p5 + 4) : 0.0f;
                const uint32_t n7 = at<int32_t>(p3 + 8);
                at<float>(p3 + 16) = x1;
                at<int32_t>(p3 + 12) = 0;
                at<int32_t>(p3 + 8) = n7 & 0x87ffffffu | 0x8000000u;
            }
            else
            {
                const uint32_t n8 = at<int32_t>(p3 + 8);
                at<int32_t>(p3 + 12) = 0;
                at<int32_t>(p3 + 8) = n8 & 0x87ffffffu | 0x8000000u;
                x1 = at<float>(p5 + 4);
                at<float>(p3 + 16) = x1;
            }
        }
        if (!(n6 + 1 < (int32_t)((uint32_t)p1->i32_0008 >> 4 & 0x3ffu)))
            return x1;
        n4 = p1->i32_0004;
        n5 += 28;
        n6 += 1;
    }
}

// manager_sub_01111300 (0x1111300)
float manager_sub_01111300(gptr<S4865> p1, gptr<S4907> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9760> p3{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n19{}, n20{}, n18{}, n23{}, n22{}, n29{}, n31{}, n33{}, n35{}, n36{}, n32{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{};
    uint32_t p4{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{}, n17{}, n24{}, n25{}, n26{}, n27{}, n28{}, p10{}, p11{}, n30{}, p12{}, n34{}, n37{};
    float xd{}, x1{}, x2{}, x3{};
    p3 = p2->p_0008;
    n6 = p3->i32_0000 & 0x3ffffu;
    p4 = p1->u8_0008 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n6));
    if (p5 == 0)
        n7 = 0;
    else
        n7 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    n8 = p3->i32_0000 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 - n8));
    if (p6 == 0)
        n9 = 0;
    else
        n9 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    n10 = p1->i32_0000;
    at<int32_t>(fr) = 0;
    n11 = slot::iosMallocAlign(n10, 64, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x11113f0u);
    at<int32_t>(p4) = n11;
    tick(8);
    iosSPrintf(n11, g::a_01195380, sx64(p2->i32_0000), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
    n12 = slot::iosMallocAlign(p1->i32_0000, n9 * 68, 4, 0, 0, 0, 0, 0, fr, x1, nd, 0x1111420u);
    at<int32_t>(p4 + 36) = 0;
    at<int32_t>(p4 + 4) = n12;
    at<int32_t>(p4 + 40) = g::a_0110f9d0;
    at<int32_t>(p4 + 44) = g::a_01113c60;
    at<int32_t>(p4 + 20) = -1;
    at<int32_t>(p4 + 8) = n9;
    at<int32_t>(p4 + 12) = -1;
    at<int32_t>(p4 + 16) = 0;
    at<int32_t>(p4 + 24) = -1;
    at<int32_t>(p4 + 32) = 0;
    if (n9 <= 0)
        return x1;
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 4) = 262143;
    for (;;)
    {
        tick(32);
        n13 = at<int32_t>(n7) & at<int32_t>(fr + 4);
        p7 = at<int32_t>(p4 + 4) + at<int32_t>(fr + 8);
        p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n13));
        if (p8 == 0)
            n14 = 0;
        else
            n14 = p8 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p8 + 16));
        n15 = at<int32_t>(n7) & at<int32_t>(fr + 4);
        p9 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n15));
        if (p9 == 0)
            n16 = 0;
        else
        {
            if (p9 == g::i32_001e0ed4)
            {
                n16 = 0;
                n17 = at<int32_t>(p7 + 8);
                goto L_1111504;
            }
            n16 = at<int32_t>(p9 + 12);
        }
        n17 = at<int32_t>(p7 + 8);
L_1111504:;
        at<int32_t>(p7) = n7;
        at<int32_t>(p7 + 16) = 0;
        at<int32_t>(p7 + 8) = n17 & 0xfffffff0u;
        at<float>(p7 + 12) = p2->f32_0020;
        n23 = slot::iosMallocAlign(p1->i32_0000, n16 * 28, 16, n18, n19, n20, n21, n22, fr, xd, nd, 0x1111540u);
        n24 = at<int32_t>(p7 + 8);
        at<int32_t>(p7 + 4) = n23;
        n25 = n24 & 0xffffc00fu | (n16 & 0x3ffu) << 4;
        at<int32_t>(p7 + 8) = n25;
        at<float>(p7 + 28) = p2->f32_000c;
        x2 = p2->f32_0010;
        at<int32_t>(p7 + 36) = 16777215;
        at<float>(p7 + 32) = x2;
        at<float>(p7 + 40) = p2->f32_0014;
        at<float>(p7 + 44) = p2->f32_0018;
        x3 = p2->f32_001c;
        at<float>(p7 + 48) = x3;
        n26 = p2->i32_0024;
        at<int32_t>(p7 + 60) = 0;
        at<int32_t>(p7 + 64) = 0;
        n27 = (n25 & 0xfffc3fffu | (n26 & 0xfu) << 14) & 0xfffbffffu & 0xfff7ffffu & 0xffefffffu;
        at<int32_t>(p7 + 8) = n27;
        if ((n27 >> 4 & 0x3ffu) != 0)
        {
            n28 = 0;
            p10 = n14;
            n29 = 0;
            for (;;)
            {
                tick(32);
                p11 = at<int32_t>(p7 + 4) + n28;
                n30 = at<int32_t>(p11 + 24);
                at<int32_t>(p11) = p10;
                at<int32_t>(p11 + 8) = 0;
                at<float>(p11 + 16) = 1.0f;
                x3 = at<float>(p10 + 72);
                at<float>(p11 + 20) = x3;
                at<int32_t>(p11 + 24) = (n30 & 0xfffffc00u & 0xf00fffffu | 0x100000u) & 0xcfffffffu & 0x3fffffffu | 0x40000000u;
                n27 = at<int32_t>(p7 + 8);
                if ((n27 >> 4 & 0x3ffu) == 0)
                    n31 = 0;
                else
                {
                    p12 = n14;
                    n33 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p12 + 20) != at<int32_t>(p10 + 20))
                        {
                            n34 = n27 >> 4;
                            n35 = n27;
                        }
                        else
                        {
                            n36 = at<int32_t>(p12 + 24);
                            if (n36 != -1)
                            {
                                n37 = at<int32_t>(p11 + 24);
                                if ((int32_t)(n37 << 22) >> 22 >= n36 + 1)
                                {
                                    n34 = n27 >> 4;
                                    n35 = n27;
                                    goto L_11116cc;
                                }
                                at<int32_t>(p11 + 24) = n37 & 0xfffffc00u | n36 + 1 & 0x3ffu;
                                n27 = at<int32_t>(p7 + 8);
                            }
                            n34 = n27 >> 4;
                            n35 = n27;
                        }
L_11116cc:;
                        if (!(n33 + 1 < (int32_t)(n34 & 0x3ffu)))
                        {
                            n27 = n35;
                            n31 = n33 + 1;
                            n32 = -1024;
                            break;
                        }
                        p12 += 128;
                        n27 = n35;
                        n33 += 1;
                    }
                }
                if (!(n29 + 1 < (int32_t)(n27 >> 4 & 0x3ffu)))
                {
                    n38 = n28 + 28;
                    break;
                }
                n28 += 28;
                p10 += 128;
                n29 += 1;
            }
        }
        if ((n27 >> 4 & 0x3ffu) == 0)
            n39 = -1;
        else
        {
            n40 = -1;
            n41 = at<int32_t>(p7 + 4);
            n42 = 0;
            n43 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                n39 = manager_sub_0110DF78(p1, p7, n41 + n42, n14, n40, n31, n38, n32, fr);
                if (!(n43 + 1 < (int32_t)((uint32_t)at<int32_t>(p7 + 8) >> 4 & 0x3ffu)))
                    break;
                n40 = n39;
                n14 += 128;
                n41 = at<int32_t>(p7 + 4);
                n42 += 28;
                n43 += 1;
            }
        }
        tick(8);
        x1 = manager_sub_011111C8(p7, n39, x3);
        n44 = at<int32_t>(p4 + 8);
        n45 = at<int32_t>(fr);
        n46 = at<int32_t>(fr + 8);
        at<int32_t>(fr) = n45 + 1;
        at<int32_t>(fr + 8) = n46 + 68;
        if (n45 + 1 >= n44)
            return x1;
        n7 += 24;
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_01103908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103908u); e.sf(0, nb::manager_sub_01103908(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01103908_0x1103908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103908(m, c, r); }
void lift_d1::manager_sub_01104868(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1104868u); float r1; e.si(2, nb::manager_sub_01104868(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01104868_0x1104868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01104868(m, c, r); }
void lift_d1::manager_sub_01104BA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1104ba0u); e.si(2, nb::manager_sub_01104BA0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void manager_sub_01104BA0_0x1104ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01104BA0(m, c, r); }
void lift_d1::updateWindGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1104ed0u); e.si(2, nb::updateWindGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void updateWindGeo_0x1104ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateWindGeo(m, c, r); }
void lift_d1::updateWindBoxGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1105248u); e.si(2, nb::updateWindBoxGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void updateWindBoxGeo_0x1105248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateWindBoxGeo(m, c, r); }
void lift_d1::updateSEGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1105620u); e.si(2, nb::updateSEGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void updateSEGeo_0x1105620(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSEGeo(m, c, r); }
void lift_d1::CreateScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11067f8u); float r1; e.si(2, nb::CreateScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationObj_0x11067f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptAnimationObj(m, c, r); }
void lift_d1::CreateScriptAnimationSequence(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1106a68u); float r1; e.si(2, nb::CreateScriptAnimationSequence(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptAnimationSequence_0x1106a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptAnimationSequence(m, c, r); }
void lift_d1::kickLWS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1106bf8u); float r1; e.si(2, nb::kickLWS(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void kickLWS_0x1106bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kickLWS(m, c, r); }
void lift_d1::manager_sub_01107090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107090u); e.sf(0, nb::manager_sub_01107090(e.i(4), e.f(12), e.f(13), e.i(29))); }
void manager_sub_01107090_0x1107090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01107090(m, c, r); }
void manager_sub_01107850_0x1107850(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107850u); nb::manager_sub_01107850(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void manager_sub_01107C18_0x1107c18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107c18u); e.sf(0, nb::manager_sub_01107C18(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void manager_sub_01107EF0_0x1107ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1107ef0u); float r1; e.si(2, nb::manager_sub_01107EF0(e.i(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01108030_0x1108030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1108030u); nb::manager_sub_01108030(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void manager_sub_011082E8_0x11082e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11082e8u); float r1; e.si(2, nb::manager_sub_011082E8(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void ExecMotionSyncAnimation_0x110a3c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a3c0u); nb::ExecMotionSyncAnimation(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void lift_d1::SetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a670u); nb::SetScriptAnimationGlobalBaseInfo(e.i(4)); }
void SetScriptAnimationGlobalBaseInfo_0x110a670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationGlobalBaseInfo(m, c, r); }
void lift_d1::GetScriptAnimationGlobalBaseInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6d8u); e.si(2, nb::GetScriptAnimationGlobalBaseInfo()); }
void GetScriptAnimationGlobalBaseInfo_0x110a6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationGlobalBaseInfo(m, c, r); }
void lift_d1::GetScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a6e8u); float r1; e.si(2, nb::GetScriptAnimationWindParam(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetScriptAnimationWindParam_0x110a6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationWindParam(m, c, r); }
void lift_d1::CopyScriptAnimationWindParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a790u); nb::CopyScriptAnimationWindParam(e.i(4), e.i(5)); }
void CopyScriptAnimationWindParam_0x110a790(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyScriptAnimationWindParam(m, c, r); }
void lift_d1::CopyScriptAnimationWindGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a7d8u); e.sl(2, nb::CopyScriptAnimationWindGeometryPointer(e.i(4), e.i(5))); }
void CopyScriptAnimationWindGeometryPointer_0x110a7d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyScriptAnimationWindGeometryPointer(m, c, r); }
void a6ad::getLWSDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a828u); e.si(2, nb::getLWSDebugMode()); }
void getLWSDebugMode_0x110a828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLWSDebugMode(m, c, r); }
void lift_d1::GetScriptAnimationClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a838u); e.si(2, nb::GetScriptAnimationClass(e.i(4))); }
void GetScriptAnimationClass_0x110a838(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationClass(m, c, r); }
void SetScriptAnimationSinglePlay_0x110a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a858u); float r1; e.si(2, nb::SetScriptAnimationSinglePlay(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8a8u); e.si(2, nb::SetScriptAnimationObjGeometryOverrideCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScriptAnimationObjGeometryOverrideCallBackFunc_0x110a8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScriptAnimationObjGeometryOverrideCallBackFunc(m, c, r); }
void lift_d1::SetScriptAnimationObjChildEntryGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8e0u); nb::SetScriptAnimationObjChildEntryGroup(e.i(4), e.i(5)); }
void SetScriptAnimationObjChildEntryGroup_0x110a8e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationObjChildEntryGroup(m, c, r); }
void lift_d1::updateLayoutGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110a8f8u); e.sf(0, nb::updateLayoutGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void updateLayoutGeo_0x110a8f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateLayoutGeo(m, c, r); }
void lift_d1::updateCamVibGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ab28u); nb::updateCamVibGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void updateCamVibGeo_0x110ab28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateCamVibGeo(m, c, r); }
void lift_d1::updateLWSTriggerGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ad58u); nb::updateLWSTriggerGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateLWSTriggerGeo_0x110ad58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateLWSTriggerGeo(m, c, r); }
void updateLightGeo_0x110b038(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b038u); nb::updateLightGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29)); }
void lift_d1::updateParticleDissolveGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b210u); nb::updateParticleDissolveGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void updateParticleDissolveGeo_0x110b210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateParticleDissolveGeo(m, c, r); }
void lift_d1::update_camera_region_geometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b2a0u); nb::update_camera_region_geometry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void update_camera_region_geometry_0x110b2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::update_camera_region_geometry(m, c, r); }
void lift_d1::kickEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b500u); float r1; e.si(2, nb::kickEffect(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void kickEffect_0x110b500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kickEffect(m, c, r); }
void lift_d1::kickParticle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b518u); float r1; e.si(2, nb::kickParticle(e.i(4), e.i(8), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void kickParticle_0x110b518(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::kickParticle(m, c, r); }
void lift_d1::particleOnOff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b530u); e.si(2, nb::particleOnOff(e.i(4), e.i(6), e.i(29))); }
void particleOnOff_0x110b530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::particleOnOff(m, c, r); }
void GetScriptAnimationObjChildObjWithName_0x110b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b590u); e.si(2, nb::GetScriptAnimationObjChildObjWithName(e.i(4), e.i(5))); }
void lift_d1::IsNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b818u); e.si(2, nb::IsNonISysObjTypeRes(e.i(4))); }
void IsNonISysObjTypeRes_0x110b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsNonISysObjTypeRes(m, c, r); }
void lift_d1::SubCallDeleteFuncNonISysObjTypeRes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b858u); nb::SubCallDeleteFuncNonISysObjTypeRes(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void SubCallDeleteFuncNonISysObjTypeRes_0x110b858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SubCallDeleteFuncNonISysObjTypeRes(m, c, r); }
void lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b8c0u); nb::EntryScriptAnimationObjJudgeVolumeGroup(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryScriptAnimationObjJudgeVolumeGroup_0x110b8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryScriptAnimationObjJudgeVolumeGroup(m, c, r); }
void lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110b988u); e.si(2, nb::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(29))); }
void ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject_0x110b988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::ScriptAnimationObjOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba08u); e.si(2, nb::ScriptAnimationObjOfJudgeVolumeObject(e.i(4), e.i(5), e.i(29))); }
void ScriptAnimationObjOfJudgeVolumeObject_0x110ba08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScriptAnimationObjOfJudgeVolumeObject(m, c, r); }
void lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ba70u); e.si(2, nb::GetScriptAnimationSubObjectWithTypeFiltering(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetScriptAnimationSubObjectWithTypeFiltering_0x110ba70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptAnimationSubObjectWithTypeFiltering(m, c, r); }
void lift_d1::SetScariptAnimationObjMotSyncSlotId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb30u); nb::SetScariptAnimationObjMotSyncSlotId(e.i(4), e.i(5)); }
void SetScariptAnimationObjMotSyncSlotId_0x110bb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScariptAnimationObjMotSyncSlotId(m, c, r); }
void DebugDispVolumeShape_0x110bb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb48u); e.si(2, nb::DebugDispVolumeShape(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DebugDispVolumeAll_0x110bb80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bb80u); e.si(2, nb::DebugDispVolumeAll(e.i(4), e.i(5), e.i(29))); }
void DebugDispVolumeAllColor_0x110bc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bc50u); e.si(2, nb::DebugDispVolumeAllColor(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::DeleteAllActiveScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bd08u); e.sf(0, nb::DeleteAllActiveScriptAnimationObj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DeleteAllActiveScriptAnimationObj_0x110bd08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteAllActiveScriptAnimationObj(m, c, r); }
void a6ad::GetScriptAnimationObjResourcePlayTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110be10u); float r1; e.si(2, nb::GetScriptAnimationObjResourcePlayTime(e.i(4), r1)); e.sf(0, r1); }
void GetScriptAnimationObjResourcePlayTime_0x110be10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetScriptAnimationObjResourcePlayTime(m, c, r); }
void lift_d1::manager_sub_0110BFB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110bfb8u); float r1; e.si(2, nb::manager_sub_0110BFB8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110BFB8_0x110bfb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110BFB8(m, c, r); }
void lift_d1::manager_sub_0110C050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c050u); float r1; e.si(2, nb::manager_sub_0110C050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C050_0x110c050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C050(m, c, r); }
void lift_d1::manager_sub_0110C0E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c0e8u); e.si(2, nb::manager_sub_0110C0E8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_0110C0E8_0x110c0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C0E8(m, c, r); }
void a6ad::getLWSDebugMode2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c130u); e.si(2, nb::getLWSDebugMode2()); }
void getLWSDebugMode2_0x110c130(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLWSDebugMode2(m, c, r); }
void a6ad::getExternalLWSFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c140u); e.si(2, nb::getExternalLWSFlag()); }
void getExternalLWSFlag_0x110c140(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getExternalLWSFlag(m, c, r); }
void lift_d1::manager_sub_0110C150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c150u); e.sf(0, nb::manager_sub_0110C150(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(13), e.i(29))); }
void manager_sub_0110C150_0x110c150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C150(m, c, r); }
void lift_d1::manager_sub_0110C2C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c2c8u); e.si(2, nb::manager_sub_0110C2C8(e.i(4), e.i(29))); }
void manager_sub_0110C2C8_0x110c2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C2C8(m, c, r); }
void lift_d1::manager_sub_0110C328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c328u); float r1; e.si(2, nb::manager_sub_0110C328(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C328_0x110c328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C328(m, c, r); }
void lift_d1::manager_sub_0110C400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c400u); float r1; e.si(2, nb::manager_sub_0110C400(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C400_0x110c400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C400(m, c, r); }
void lift_d1::manager_sub_0110C420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c420u); float r1; e.si(2, nb::manager_sub_0110C420(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C420_0x110c420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C420(m, c, r); }
void manager_sub_0110C530_0x110c530(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c530u); float r1; e.si(2, nb::manager_sub_0110C530(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C660_0x110c660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c660u); float r1; e.si(2, nb::manager_sub_0110C660(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110C7D0_0x110c7d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7d0u); e.sl(2, nb::manager_sub_0110C7D0(e.i(4), e.i(5))); }
void a6ad::GetMotionResourceTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c7e8u); float r1; e.si(2, nb::GetMotionResourceTime(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void GetMotionResourceTime_0x110c7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetMotionResourceTime(m, c, r); }
void a6ad::UpdateOutRangeLightGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c878u); float r1; e.si(2, nb::UpdateOutRangeLightGeo(e.i(2), e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void UpdateOutRangeLightGeo_0x110c878(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::UpdateOutRangeLightGeo(m, c, r); }
void lift_d1::manager_sub_0110C918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c918u); e.sf(0, nb::manager_sub_0110C918(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0110C918_0x110c918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110C918(m, c, r); }
void lift_d1::ReparentChildObjects(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c978u); e.si(2, nb::ReparentChildObjects(e.i(4), e.i(29))); }
void ReparentChildObjects_0x110c978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReparentChildObjects(m, c, r); }
void lift_d1::CreateScriptCharObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110c9c0u); e.si(2, nb::CreateScriptCharObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateScriptCharObj_0x110c9c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptCharObj(m, c, r); }
void FlushScriptCharObj_0x110cb48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cb48u); e.si(2, nb::FlushScriptCharObj(e.i(4), e.i(29))); }
void InitScriptCharObj_0x110cbb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cbb0u); float r1; e.si(2, nb::InitScriptCharObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::SetScriptCharDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc68u); nb::SetScriptCharDefaultScriptFunc(e.i(4)); }
void SetScriptCharDefaultScriptFunc_0x110cc68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharDefaultScriptFunc(m, c, r); }
void lift_d1::SetScriptCharacterObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc78u); nb::SetScriptCharacterObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6)); }
void SetScriptCharacterObjReleaseCallBackFunc_0x110cc78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptCharacterObjReleaseCallBackFunc(m, c, r); }
void lift_d1::manager_sub_0110CC98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cc98u); e.si(2, nb::manager_sub_0110CC98(e.i(4), e.i(29))); }
void manager_sub_0110CC98_0x110cc98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110CC98(m, c, r); }
void lift_d1::manager_sub_0110CCF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ccf0u); e.si(2, nb::manager_sub_0110CCF0(e.i(4), e.i(29))); }
void manager_sub_0110CCF0_0x110ccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110CCF0(m, c, r); }
void GetScriptCharObjWorkSize_0x110cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cd50u); e.si(2, nb::GetScriptCharObjWorkSize(e.i(4), e.i(29))); }
void lift_d1::CreateScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cd90u); e.si(2, nb::CreateScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateScriptLayoutObj_0x110cd90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptLayoutObj(m, c, r); }
void lift_d1::CreateAliasScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110cec8u); e.si(2, nb::CreateAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void CreateAliasScriptLayoutObj_0x110cec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAliasScriptLayoutObj(m, c, r); }
void lift_d1::FlushScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d008u); e.sf(0, nb::FlushScriptLayoutObj(e.i(4), e.i(29))); }
void FlushScriptLayoutObj_0x110d008(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushScriptLayoutObj(m, c, r); }
void lift_d1::SetScriptLayoutObjLetterProcMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d0a0u); nb::SetScriptLayoutObjLetterProcMode(e.i(4), e.i(5)); }
void SetScriptLayoutObjLetterProcMode_0x110d0a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptLayoutObjLetterProcMode(m, c, r); }
void lift_d1::InitScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d130u); nb::InitScriptLayoutObj(e.i(4), e.i(5), e.i(29)); }
void InitScriptLayoutObj_0x110d130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitScriptLayoutObj(m, c, r); }
void lift_d1::GetScriptLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d1e8u); e.si(2, nb::GetScriptLayoutObjWorkSize(e.i(4))); }
void GetScriptLayoutObjWorkSize_0x110d1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptLayoutObjWorkSize(m, c, r); }
void lift_d1::FlushScriptLayoutObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d228u); nb::FlushScriptLayoutObjImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void FlushScriptLayoutObjImmediate_0x110d228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushScriptLayoutObjImmediate(m, c, r); }
void lift_d1::manager_sub_0110D250(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d250u); e.si(2, nb::manager_sub_0110D250(e.i(4), e.i(29))); }
void manager_sub_0110D250_0x110d250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D250(m, c, r); }
void lift_d1::manager_sub_0110D2A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2a0u); float r1; e.si(2, nb::manager_sub_0110D2A0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D2A0_0x110d2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D2A0(m, c, r); }
void InitAliasScriptLayoutObj_0x110d2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d2c8u); e.si(2, nb::InitAliasScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void lift_d1::manager_sub_0110D380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d380u); float r1; e.si(2, nb::manager_sub_0110D380(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110D380_0x110d380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D380(m, c, r); }
void lift_d1::CreateScriptLwsOri(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d508u); float r1; e.si(2, nb::CreateScriptLwsOri(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLwsOri_0x110d508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptLwsOri(m, c, r); }
void lift_d1::manager_sub_0110D618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d618u); e.sf(0, nb::manager_sub_0110D618(e.i(4), e.i(5), e.i(29))); }
void manager_sub_0110D618_0x110d618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110D618(m, c, r); }
void lift_d1::GetScrLwsOriClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d868u); e.si(2, nb::GetScrLwsOriClass(e.i(4))); }
void GetScrLwsOriClass_0x110d868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScrLwsOriClass(m, c, r); }
void FlushScriptLwsOri_0x110d888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d888u); float r1; e.si(2, nb::FlushScriptLwsOri(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetScrLwsOriObjReleaseCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d918u); e.si(2, nb::SetScrLwsOriObjReleaseCallBackFunc(e.i(4), e.i(5), e.i(6))); }
void SetScrLwsOriObjReleaseCallBackFunc_0x110d918(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScrLwsOriObjReleaseCallBackFunc(m, c, r); }
void InitScriptLwsOrientObj_0x110d938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d938u); e.si(2, nb::InitScriptLwsOrientObj(e.i(4), e.i(5), e.i(29))); }
void GetScriptLwsOrientObjWorkSize_0x110d9b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d9b0u); e.si(2, nb::GetScriptLwsOrientObjWorkSize(e.i(4), e.i(29))); }
void a6ad::SetScriptLwsOrientObjDefaultScriptFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110d9f0u); e.si(2, nb::SetScriptLwsOrientObjDefaultScriptFunc(e.i(4))); }
void SetScriptLwsOrientObjDefaultScriptFunc_0x110d9f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetScriptLwsOrientObjDefaultScriptFunc(m, c, r); }
void lift_d1::CreateScriptLwsOrientDefObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110da00u); float r1; e.si(2, nb::CreateScriptLwsOrientDefObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptLwsOrientDefObj_0x110da00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptLwsOrientDefObj(m, c, r); }
void lift_d1::GetScriptLwsOrientDefinfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110da90u); e.si(2, nb::GetScriptLwsOrientDefinfo(e.i(4))); }
void GetScriptLwsOrientDefinfo_0x110da90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptLwsOrientDefinfo(m, c, r); }
void lift_d1::manager_sub_0110DAB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110dab0u); e.si(2, nb::manager_sub_0110DAB0(e.i(4), e.i(29))); }
void manager_sub_0110DAB0_0x110dab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110DAB0(m, c, r); }
void DeleteScriptLwsOrientObjSubObjects_0x110db38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110db38u); e.si(2, nb::DeleteScriptLwsOrientObjSubObjects(e.i(4), e.i(29))); }
void lift_d1::manager_sub_0110DC18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110dc18u); nb::manager_sub_0110DC18(); }
void manager_sub_0110DC18_0x110dc18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110DC18(m, c, r); }
void GetFirstSortObj_0x110ddd8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ddd8u); e.si(2, nb::GetFirstSortObj(e.i(4))); }
void lift_d1::InitSortObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110de28u); nb::InitSortObj(e.i(4), e.i(5)); }
void InitSortObj_0x110de28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSortObj(m, c, r); }
void lift_d1::CreateSortList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110de70u); e.si(2, nb::CreateSortList(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void CreateSortList_0x110de70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateSortList(m, c, r); }
void DeleteSortList_0x110df48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110df48u); float r1; e.si(2, nb::DeleteSortList(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_0110DF78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110df78u); e.si(2, nb::manager_sub_0110DF78(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0110DF78_0x110df78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110DF78(m, c, r); }
void lift_d1::manager_sub_0110E3C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e3c8u); nb::manager_sub_0110E3C8(e.i(4), e.i(5), e.i(6)); }
void manager_sub_0110E3C8_0x110e3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110E3C8(m, c, r); }
void lift_d1::manager_sub_0110E508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e508u); float r1; e.si(2, nb::manager_sub_0110E508(e.i(2), e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0110E508_0x110e508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110E508(m, c, r); }
void lift_d1::manager_sub_0110E938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110e938u); e.si(2, nb::manager_sub_0110E938(e.i(2), e.i(4))); }
void manager_sub_0110E938_0x110e938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110E938(m, c, r); }
void lift_d1::manager_sub_0110EB10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110eb10u); e.sf(0, nb::manager_sub_0110EB10(e.i(4), e.i(5))); }
void manager_sub_0110EB10_0x110eb10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110EB10(m, c, r); }
void lift_d1::SpriteMenuIsFadeCheckSelectLayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ecd0u); float r1; e.si(2, nb::SpriteMenuIsFadeCheckSelectLayer(e.i(4), r1)); e.sf(0, r1); }
void SpriteMenuIsFadeCheckSelectLayer_0x110ecd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SpriteMenuIsFadeCheckSelectLayer(m, c, r); }
void lift_d1::manager_sub_0110EDC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110edc8u); e.sf(0, nb::manager_sub_0110EDC8(e.i(4), e.f(12), e.i(29))); }
void manager_sub_0110EDC8_0x110edc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110EDC8(m, c, r); }
void manager_sub_0110EF60_0x110ef60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ef60u); e.sf(0, nb::manager_sub_0110EF60(e.i(4), e.f(0), e.f(12), e.i(29))); }
void lift_d1::manager_sub_0110F0D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f0d0u); e.si(2, nb::manager_sub_0110F0D0(e.i(4))); }
void manager_sub_0110F0D0_0x110f0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F0D0(m, c, r); }
void lift_d1::manager_sub_0110F1D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f1d0u); e.si(2, nb::manager_sub_0110F1D0(e.i(4), e.i(11), e.i(29))); }
void manager_sub_0110F1D0_0x110f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F1D0(m, c, r); }
void lift_d1::manager_sub_0110F688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f688u); e.si(2, nb::manager_sub_0110F688(e.i(4), e.i(29))); }
void manager_sub_0110F688_0x110f688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F688(m, c, r); }
void lift_d1::manager_sub_0110F9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110f9d0u); e.si(2, nb::manager_sub_0110F9D0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(0), e.f(12), e.i(29))); }
void manager_sub_0110F9D0_0x110f9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110F9D0(m, c, r); }
void lift_d1::manager_sub_0110FFD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x110ffd0u); e.si(2, nb::manager_sub_0110FFD0(e.i(4), e.i(5), e.i(6))); }
void manager_sub_0110FFD0_0x110ffd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0110FFD0(m, c, r); }
void lift_d1::manager_sub_011104A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11104a8u); nb::manager_sub_011104A8(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void manager_sub_011104A8_0x11104a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011104A8(m, c, r); }
void lift_d1::manager_sub_011106E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11106e8u); nb::manager_sub_011106E8(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.l(11), e.f(12), e.i(29)); }
void manager_sub_011106E8_0x11106e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011106E8(m, c, r); }
void lift_d1::manager_sub_01110A40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110a40u); nb::manager_sub_01110A40(e.i(4), e.i(5), e.i(6), e.i(7), e.l(10), e.f(12), e.i(29)); }
void manager_sub_01110A40_0x1110a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01110A40(m, c, r); }
void lift_d1::manager_sub_01110E98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1110e98u); e.sf(0, nb::manager_sub_01110E98(e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void manager_sub_01110E98_0x1110e98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01110E98(m, c, r); }
void lift_d1::manager_sub_011111C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11111c8u); e.sf(0, nb::manager_sub_011111C8(e.i(4), e.i(5), e.f(0))); }
void manager_sub_011111C8_0x11111c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011111C8(m, c, r); }
void lift_d1::manager_sub_01111300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1111300u); e.sf(0, nb::manager_sub_01111300(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01111300_0x1111300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01111300(m, c, r); }
#endif
