// nb_native_19.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// loadCdNsoFile (0x10fc9d0)
uint32_t loadCdNsoFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    int32_t n6{}, n7{};
    float xd{};
    if (1 == 0)
    {
        n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fca70u);
        n7 = n6;
    }
    else
    {
        const int32_t n8 = (uint32_t)w1;
        for (;;)
        {
            tick(32);
            n6 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, n8, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fca4cu);
            if (n6 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        n7 = n6;
    }
    tick(8);
    sheetFileRead(p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    int32_t n9{};
    if (g::a_0109deb0 == 0)
        n9 = 0;
    else
    {
        tick(8);
        isysGetXffEntryPointPreRelocation(n7, 0, 0, 0, 0, 0, 0, 0, fr);
        n9 = slot::shadowGetWorkSize(xd, nd, 0x10fca9cu);
    }
    tick(8);
    float x1{};
    int32_t n10{};
    const uint32_t p2 = isysCreateModuleObjExisted(n7, n9, g::a_001e0c88, 1, 0, 1, 1 == 0 ? g::a_001e0c88 : (uint32_t)0, n10, fr, x1);
    if (p2 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10fcae4u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    const int32_t n11 = at<int32_t>(p2 + 32);
    tick(8);
    const uint32_t p3 = sheetFileGetDataAdrs(p1);
    g::i32_01216d18 = g::i32_01216d18 + (uint32_t)w1;
    slot::isysResolveOneModuleObj(p2, fr, xd, nd, 0x10fcb14u);
    tick(8);
    shadowModelInit(at<int32_t>(p2), n11, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), at<float>(p3 + 12), fr);
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), g::a_01101a38, p2, fr, x1);
    r_f0 = x1;
    return p2;
}

// loadCdNtoFile (0x10fcb68)
uint32_t loadCdNtoFile(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n1 = sheetFileGetDataAdrs(p1);
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n3{};
    if (1 == 0)
    {
        n2 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcc10u);
        n3 = n2;
    }
    else
    {
        for (;;)
        {
            tick(32);
            n2 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcbecu);
            if (n2 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        n3 = n2;
    }
    tick(8);
    sheetFileRead(p1, n2, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    int32_t n4{};
    if (g::a_010ab098 == 0)
        n4 = 0;
    else
    {
        tick(8);
        const int32_t n5 = isysGetXffEntryPointPreRelocation(n3, 0, 0, 0, 0, 0, 0, 0, fr);
        tick(8);
        n4 = texGetWorkSize(n5);
    }
    tick(8);
    float x1{};
    const uint32_t p2 = isysCreateModuleObjExisted(n3, n4, g::a_001e0c88, 1, 0, 1, 1 == 0 ? g::a_001e0c88 : (uint32_t)0, 0, fr, x1);
    if (p2 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10fcc84u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    g::i32_01216d1c = g::i32_01216d1c + (uint32_t)w1;
    int32_t n6{}, n10{}, n7{}, n9{}, n8{};
    slot::texInitialize(p2, n1, n6, n7, n8, n9, n10, fr, xd, nd, 0x10fcca8u);
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), g::a_01101ad0, p2, fr, x1);
    r_f0 = x1;
    return p2;
}

// loadCdColResFile (0x10fccf0)
uint32_t loadCdColResFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    int32_t n6{}, n7{};
    float xd{};
    if (1 == 0)
    {
        n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fcd78u);
        n7 = n6;
    }
    else
    {
        const int32_t n8 = (uint32_t)w1;
        for (;;)
        {
            tick(32);
            n6 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, n8, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fcd54u);
            if (n6 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        n7 = n6;
    }
    tick(8);
    sheetFileRead(p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const uint32_t p2 = isysCreateModuleObjExisted(n7, 0, g::a_001e0c88, 1, 0, 1, 1 == 0 ? g::a_001e0c88 : (uint32_t)0, 0, fr, xd);
    if (p2 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcdd0u);
    tick(8);
    sheetFileGetDataAdrs(p1);
    if (p2 == 0)
        return p2;
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), g::a_01101ea0, p2, fr, xd);
    tick(8);
    const int32_t n9 = IsClusterCollision(at<int32_t>(p2 + 32));
    if (n9 == 0)
    {
        g::i32_01216d0c = g::i32_01216d0c + (uint32_t)w1;
        return p2;
    }
    g::i32_01216d04 = g::i32_01216d04 + (uint32_t)w1;
    return p2;
}

// initAnimDefSegOneElement (0x10fce48)
int32_t initAnimDefSegOneElement(gptr<S3703> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t n4{}, p2{}, p3{}, nd{};
    float xd{};
    n3 = p1->i32_006c;
    if (n3 != 0)
        return n3;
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
                n3 = CreateAnimationDefObj(g::a_001e0c88, 0, fr, n1, n2, fr);
                p1->i32_006c = n3;
                if (n3 != 0)
                {
                    slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcf70u);
                    goto L_10fcf80;
                }
            }
        }
    }
    p1->i32_006c = 0;
    n3 = 0;
L_10fcf80:;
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
void setLayoutClassInitParam(gptr<S4673> p1, int32_t n1, gptr<S1105> p2, gptr<S3729> p3, uint32_t sp)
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
}

// initLayoutObj (0x10fd758)
int32_t initLayoutObj(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    tick(8);
    setLayoutClassInitParam(fr, n1, p1, p2, fr);
    tick(8);
    const int32_t n3 = CreateLayoutObj(n2, 0, fr, fr);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
        return n3;
    uint32_t nd{};
    float xd{};
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd7dcu);
    }
    if (p1 == 0)
        return n3;
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        return n3;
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
    int32_t n19 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n16{}, n17{}, n18{};
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10fd8e0u);
        }
        if (n19 - 1 < 0)
            return n3;
        n13 += 4;
        n14 += 4;
        n19 -= 1;
    }
}

// initLayoutObjVU0Secure (0x10fd910)
int32_t initLayoutObjVU0Secure(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    tick(8);
    setLayoutClassInitParam(fr, n1, p1, p2, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CreateLayoutObjVU0Secure(n2, 0, fr, fr, xd, nd, 0x10fd958u);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
        return n3;
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd994u);
    }
    if (p1 == 0)
        return n3;
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        return n3;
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
    int32_t n19 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n16{}, n17{}, n18{};
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10fda98u);
        }
        if (n19 - 1 < 0)
            return n3;
        n13 += 4;
        n14 += 4;
        n19 -= 1;
    }
}

// manager_sub_010FDAC8 (0x10fdac8)
void manager_sub_010FDAC8(gptr<S4678> p1, int32_t n1, int32_t n2, gptr<S4679> p2, gptr<S3729> p3, int32_t n3, int32_t n4, uint32_t sp)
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
                return;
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
}

// initScriptLayoutObj (0x10fddb0)
int32_t initScriptLayoutObj(int32_t n1, gptr<S4681> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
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
    manager_sub_010FDAC8(fr + 112, n8, n11, fr + 16, p2, n2, n3, fr);
    tick(8);
    const int32_t n25 = CreateScriptLayoutObj(n1, 0, fr + 112, fr);
    const int32_t n26 = at<int32_t>(fr + 24);
    if (n25 == 0)
        return n25;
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
        return n25;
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
            return n25;
        n39 += 4;
        n40 += 4;
        n41 -= 1;
    }
}

// initAliasLayoutObj (0x10fe230)
int32_t initAliasLayoutObj(int32_t n1, gptr<S4683> p1, gptr<S3729> p2, int32_t n2, gptr<S1105> p3, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    const uint32_t n5 = p1->i32_0004;
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
    uint32_t p5{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    const int32_t n7 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 8));
    const uint32_t n8 = p1->i32_000c;
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n9));
    uint32_t p7{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        p7 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        p7 = 0;
    const int32_t n10 = p7 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 + 8));
    uint32_t nd{};
    float xd{};
    const uint32_t p8 = slot::GetLayoutClass(p3, fr, xd, nd, 0x10fe360u);
    const uint32_t n11 = p1->i32_0008;
    at<int32_t>(fr + 64) = p1->i32_0000;
    const int32_t n12 = n11 & 0x3ffffu;
    at<int32_t>(fr + 68) = at<int16_t>(p8 + 436);
    const uint32_t p9 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n12));
    int32_t n13{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n13 = at<int32_t>(p9 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n13 = 0;
    const uint32_t n14 = p1->i32_0010;
    const int32_t n15 = n14 & 0x3ffffu;
    at<int32_t>(fr + 72) = n13;
    const uint32_t p10 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n15));
    int32_t n16{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n16 = at<int32_t>(p10 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n16 = 0;
    at<int32_t>(fr + 76) = n16;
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
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr) = 0;
    tick(8);
    manager_sub_010FDAC8(fr + 112, n7, n10, fr + 16, p2, 0, n3, fr);
    tick(8);
    const int32_t n17 = CreateAliasScriptLayoutObj(n1, 0, fr + 112, p3, fr);
    const int32_t n18 = at<int32_t>(fr + 24);
    if (n17 != 0)
    {
        if (n18 == 0)
            return n17;
        tick(8);
        const int32_t n19 = CheckLayoutObjChainExist(n17, fr);
        if (n19 != 0)
            slot::isysAddGroupWithLinkParam(n17, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fe530u);
    }
    return n17;
}

// initScriptCharObj (0x10fe568)
int32_t initScriptCharObj(int32_t n1, gptr<S4684> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 784;
    int32_t n7{}, n9{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n21{}, n22{}, n24{}, n25{}, n27{}, n28{}, n30{}, n31{}, n33{}, n34{}, n35{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n64{}, n65{}, n66{}, n67{}, n68{}, n70{}, n71{}, n72{}, n73{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n84{}, n85{}, n86{}, n87{}, n88{}, n19{}, n90{}, n95{}, n96{}, n98{}, n99{}, n100{}, n101{}, n102{}, n103{}, n93{}, n92{}, n94{}, n91{}, n104{}, n105{}, n106{}, n107{}, n109{}, n110{}, n111{}, n112{}, n113{}, n114{}, n115{}, n116{}, n117{}, n118{}, n119{};
    uint32_t n8{}, p3{}, p4{}, n10{}, p5{}, p6{}, n13{}, p7{}, p8{}, n16{}, p9{}, n20{}, p10{}, n23{}, p11{}, n26{}, p12{}, n29{}, p13{}, n32{}, p14{}, n36{}, p15{}, n46{}, p16{}, n49{}, p17{}, n56{}, p18{}, n63{}, p19{}, n69{}, p20{}, n74{}, p21{}, n83{}, p22{}, p23{}, p24{}, n89{}, nd{}, p25{}, n97{}, p26{}, n108{}, p27{}, p28{}, p29{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, xd{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    at<int32_t>(fr + 672) = n1;
    at<int32_t>(fr + 676) = n2;
    at<int32_t>(fr + 680) = n3;
    at<int32_t>(fr + 684) = n4;
    at<int32_t>(fr + 688) = n6;
    if ((uint32_t)p1 + 12 == 0)
        n7 = 0;
    else
    {
        n8 = p1->i32_000c;
        n9 = n8 & 0x3ffffu;
        p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n9));
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        n7 = at<int32_t>(p4 + 8);
    }
    n10 = p1->i32_0014;
    n11 = n10 & 0x3ffffu;
    p5 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n12 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    n13 = p1->i32_001c;
    n14 = n13 & 0x3ffffu;
    p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n14));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    n15 = p8 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 8));
    if (n7 == 0)
    {
        n16 = at<int32_t>((uint32_t)p1 + 12);
        n17 = n16 & 0x3ffffu;
        p9 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n17));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            n18 = at<int32_t>(p9 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            n18 = 0;
        if (n18 != 0)
            return 0;
    }
    if (n12 == 0)
    {
        n20 = at<int32_t>((uint32_t)p1 + 20);
        n21 = n20 & 0x3ffffu;
        p10 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n21));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n22 = at<int32_t>(p10 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n22 = 0;
        if (n22 != 0)
            return 0;
    }
    if (n15 == 0)
    {
        n23 = at<int32_t>((uint32_t)p1 + 28);
        n24 = n23 & 0x3ffffu;
        p11 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n24));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n25 = at<int32_t>(p11 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n25 = 0;
        if (n25 != 0)
            return 0;
    }
    n26 = at<int32_t>((uint32_t)p1 + 32);
    n27 = n26 & 0x3ffffu;
    p12 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 32 - n27));
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n28 = at<int32_t>(p12 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n28 = 0;
    n29 = p1->i32_0018;
    n30 = n29 & 0x3ffffu;
    p13 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 24 - n30));
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n31 = at<int32_t>(p13 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n31 = 0;
    n32 = p1->i32_0128;
    n33 = p1->i32_0000;
    n34 = n32 & 0x3ffffu;
    at<int32_t>(fr + 344) = n12;
    at<int32_t>(fr + 336) = n33;
    at<int32_t>(fr + 352) = n15;
    at<int32_t>(fr + 356) = n28;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 348) = n31;
    at<int32_t>(fr + 360) = 0;
    at<int32_t>(fr + 364) = 0;
    p14 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n34));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n35 = at<int32_t>(p14 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n35 = 0;
    n36 = p1->i32_0110;
    n37 = p2->i32_0020;
    n38 = p2->p_0000;
    n39 = n36 & 0x3ffffu;
    n40 = p2->p_0004;
    n41 = p2->i32_0008;
    n42 = p2->i32_000c;
    n43 = p2->i32_002c;
    n44 = p2->p_0010;
    at<int32_t>(fr + 368) = n35;
    at<int32_t>(fr + 372) = n37;
    at<int32_t>(fr + 376) = n38;
    at<int32_t>(fr + 380) = n40;
    at<int32_t>(fr + 384) = n41;
    at<int32_t>(fr + 388) = n42;
    at<int32_t>(fr + 392) = n43;
    at<int32_t>(fr + 396) = -1;
    at<int32_t>(fr + 400) = n44;
    p15 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 272 - n39));
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n45 = at<int32_t>(p15 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n45 = 0;
    n46 = p1->i32_0114;
    n47 = n46 & 0x3ffffu;
    at<int32_t>(fr + 404) = n45;
    p16 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 276 - n47));
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n48 = at<int32_t>(p16 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n48 = 0;
    n49 = p1->i32_00dc;
    n50 = p2->i32_0014;
    x1 = p2->f32_0018;
    n51 = p2->i32_0024;
    n52 = p1->i32_0108;
    n53 = p2->i32_0028;
    n54 = n49 & 0x3ffffu;
    at<int32_t>(fr + 408) = n48;
    at<int32_t>(fr + 412) = n50;
    at<float>(fr + 416) = x1;
    at<int32_t>(fr + 420) = n51;
    at<int32_t>(fr + 432) = g::a_010f5920;
    at<int32_t>(fr + 440) = g::a_010f4890;
    at<int32_t>(fr + 444) = g::a_010f4d48;
    at<int32_t>(fr + 448) = n52;
    at<int32_t>(fr + 452) = n53;
    at<int32_t>(fr + 424) = 0;
    at<int32_t>(fr + 428) = 0;
    at<int32_t>(fr + 436) = 0;
    at<int32_t>(fr + 456) = 0;
    p17 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 220 - n54));
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n55 = at<int32_t>(p17 + 16) + (n49 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n55 = 0;
    n56 = p1->i32_00e4;
    n57 = p1->i16_0008;
    n58 = n56 & 0x3ffffu;
    at<int32_t>(fr + 460) = n55;
    at<int32_t>(fr + 464) = n57;
    at<int32_t>(fr + 468) = n7;
    p18 = n58 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 228 - n58));
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n59 = at<int32_t>(p18 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n59 = 0;
    n60 = g::i32_0118cb20;
    n61 = p1->i32_004c;
    n62 = p1->i32_0048;
    x2 = p1->f32_00ac;
    x3 = p1->f32_00b4;
    x4 = p1->f32_00b8;
    x5 = p1->f32_0054;
    x6 = p1->f32_0044;
    x7 = p1->f32_0074;
    x8 = p1->f32_0088;
    x9 = p1->f32_0098;
    x10 = p1->f32_0094;
    x11 = p1->f32_008c;
    x12 = p1->f32_0090;
    x13 = p1->f32_005c;
    x14 = p1->f32_00bc;
    at<int32_t>(fr + 476) = p1->i32_00d4;
    at<int32_t>(fr + 480) = n60 + 96;
    at<int32_t>(fr + 484) = n61;
    at<int32_t>(fr + 488) = n62;
    at<float>(fr + 524) = x2;
    at<float>(fr + 528) = x3;
    at<float>(fr + 532) = x4;
    at<int32_t>(fr + 472) = n59;
    at<float>(fr + 492) = x6;
    at<float>(fr + 496) = x7;
    at<float>(fr + 500) = x8;
    at<float>(fr + 504) = x9;
    at<float>(fr + 508) = x10;
    at<float>(fr + 512) = x11;
    at<float>(fr + 516) = x12;
    at<float>(fr + 520) = x13;
    at<float>(fr + 536) = x14;
    at<float>(fr + 540) = x5;
    n63 = p1->i32_00e8;
    n64 = p1->i32_0040;
    n65 = n63 & 0x3ffffu;
    x15 = p1->f32_00c0;
    n66 = p2->i32_0030;
    x16 = p1->f32_00cc;
    n67 = p1->i32_0058;
    at<float>(fr + 544) = p1->f32_0060;
    at<int32_t>(fr + 548) = n64;
    at<int32_t>(fr + 552) = (uint32_t)p1 + 208;
    at<float>(fr + 556) = x15;
    at<float>(fr + 560) = x16;
    at<int32_t>(fr + 564) = (uint32_t)p1 + 260;
    at<int32_t>(fr + 568) = n67;
    at<int32_t>(fr + 572) = n66;
    at<int32_t>(fr + 580) = (uint32_t)p1 + 240;
    at<int32_t>(fr + 584) = (uint32_t)p1 + 244;
    at<int32_t>(fr + 588) = (uint32_t)p1 + 248;
    at<int32_t>(fr + 596) = (uint32_t)p1 + 216;
    at<int32_t>(fr + 600) = n60 + 24;
    at<int32_t>(fr + 604) = n5;
    at<int32_t>(fr + 576) = 0;
    at<int32_t>(fr + 592) = (uint32_t)p1 + 220;
    p19 = n65 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 232 - n65));
    if (p19 != 0 && p19 != g::i32_001e0ed4)
        n68 = at<int32_t>(p19 + 16) + (n63 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
    else
        n68 = 0;
    if (n68 == 0)
    {
        n69 = at<int32_t>((uint32_t)p1 + 220);
        n70 = n69 & 0x3ffffu;
        if (n70 != 0)
        {
            p20 = at<int32_t>((uint32_t)p1 + 220 - n70);
            goto L_10fed7c;
        }
        n71 = n69;
    }
    else
    {
        n69 = at<int32_t>((uint32_t)p1 + 232);
        n72 = n69 & 0x3ffffu;
        if (n72 != 0)
        {
            p20 = at<int32_t>((uint32_t)p1 + 232 - n72);
            goto L_10fed7c;
        }
        n71 = n69;
    }
    p20 = 0;
    n69 = n71;
L_10fed7c:;
    if (p20 != 0 && p20 != g::i32_001e0ed4)
        n73 = at<int32_t>(p20 + 16) + (n69 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
    else
        n73 = 0;
    n74 = p1->i32_010c;
    n75 = p1->i32_00fc;
    n76 = n74 & 0x3ffffu;
    n77 = p1->i32_0100;
    n78 = p1->i32_0124;
    at<int32_t>(fr + 612) = (uint32_t)p1 + 176;
    at<int32_t>(fr + 652) = (uint32_t)p1 + 336;
    n79 = at<int32_t>(fr + 688);
    n80 = at<int32_t>(fr + 676);
    at<int32_t>(fr + 608) = n73;
    at<int32_t>(fr + 616) = p1;
    at<int32_t>(fr + 620) = n75;
    at<int32_t>(fr + 628) = n77;
    at<int32_t>(fr + 644) = n78;
    at<int32_t>(fr + 648) = (uint32_t)p1 + 332;
    at<int32_t>(fr + 624) = 0;
    at<int32_t>(fr + 632) = n80;
    at<int32_t>(fr + 636) = 0;
    at<int32_t>(fr + 640) = n79;
    p21 = n76 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 268 - n76));
    if (p21 != 0 && p21 != g::i32_001e0ed4)
        n81 = at<int32_t>(p21 + 16) + (n74 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
    else
        n81 = 0;
    tick(8);
    n82 = GetSkeletonFocusNodeDirect(n81);
    n83 = p1->i32_0118;
    at<int32_t>(fr + 656) = n82;
    n84 = n83 & 0x3ffffu;
    p22 = n84 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 280 - n84));
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n85 = at<int32_t>(p22 + 16) + (n83 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n85 = 0;
    n86 = p1->i32_015c;
    at<int32_t>(fr + 660) = n85;
    at<int32_t>(fr + 664) = n86;
    p23 = fr + 336;
    p24 = fr;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p23 + 8);
        w2 = at<uint64_t>(p23 + 16);
        w3 = at<uint64_t>(p23 + 24);
        at<uint64_t>(p24) = at<uint64_t>(p23);
        at<uint64_t>(p24 + 8) = w1;
        at<uint64_t>(p24 + 16) = w2;
        at<uint64_t>(p24 + 24) = w3;
        if (p23 + 32 == fr + 656)
            break;
        p23 += 32;
        p24 += 32;
    }
    n87 = at<int32_t>(fr + 672);
    n88 = at<int32_t>(p23 + 40);
    at<un64>(p24 + 32) = at<un64>(p23 + 32);
    at<int32_t>(p24 + 40) = n88;
    tick(8);
    n19 = CreateScriptCharObj(n87, 0, fr, fr);
    if (n19 == 0)
        return n19;
    if (n31 == 0)
        n89 = at<int32_t>((uint32_t)p1 + 296);
    else
    {
        tick(8);
        n90 = CheckLayoutObjChainExist(n19, fr);
        if (n90 != 0)
            slot::isysAddGroupWithLinkParam(n19, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fef8cu);
        n89 = at<int32_t>((uint32_t)p1 + 296);
    }
    n95 = n89 & 0x3ffffu;
    p25 = n95 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n95));
    if (p25 != 0 && p25 != g::i32_001e0ed4)
        n96 = at<int32_t>(p25 + 16) + (n89 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
    else
        n96 = 0;
    if (n96 != 0)
    {
        n97 = at<int32_t>((uint32_t)p1 + 296);
        n98 = g::i32_0118cb20;
        n99 = n97 & 0x3ffffu;
        p26 = n99 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n99));
        if (p26 != 0 && p26 != g::i32_001e0ed4)
            n100 = at<int32_t>(p26 + 16) + (n97 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
        else
            n100 = 0;
        n101 = n100 + 52;
        n102 = n98 + 28 + 4;
        n103 = 15;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n101) != 0)
                slot::isysAddGroupWithLinkParam(n19, n102, 0, 0, n91, n92, n93, n94, fr, xd, nd, 0x10ff080u);
            if (n103 - 1 < 0)
                break;
            n101 += 4;
            n102 += 4;
            n103 -= 1;
        }
    }
    n104 = slot::GetCharacterClass(n19, xd, nd, 0x10ff098u);
    n105 = (uint32_t)p1 + 36;
    n106 = n104 + 1456;
    n107 = 3;
    for (;;)
    {
        tick(32);
        n108 = at<int32_t>(n105);
        n109 = n108 & 0x3ffffu;
        p27 = n109 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n105 - n109));
        n110 = g::i32_001e0ed4;
        if (p27 != 0 && p27 != n110)
            n111 = at<int32_t>(p27 + 16) + (n108 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
        else
            n111 = 0;
        if (n111 != 0)
        {
            tick(8);
            lib::memset(fr + 336, 0, 164);
            n112 = at<int32_t>(fr + 688);
            n113 = at<int32_t>(fr + 684);
            n114 = at<int32_t>(fr + 676);
            at<int32_t>(fr + 476) = n19;
            at<int32_t>(fr + 480) = n112;
            at<int32_t>(fr + 468) = 4096;
            at<int32_t>(fr + 460) = n113;
            at<int32_t>(fr + 472) = n114;
            p28 = fr;
            p29 = fr + 336;
            for (;;)
            {
                tick(32);
                w4 = at<uint64_t>(p28 + 8);
                w5 = at<uint64_t>(p28 + 16);
                w6 = at<uint64_t>(p28 + 24);
                at<uint64_t>(p29) = at<uint64_t>(p28);
                at<uint64_t>(p29 + 8) = w4;
                at<uint64_t>(p29 + 16) = w5;
                at<uint64_t>(p29 + 24) = w6;
                if (p28 + 32 == fr + 96)
                    break;
                p28 += 32;
                p29 += 32;
            }
            w7 = at<un64>(p28 + 40);
            w8 = at<un64>(p28 + 48);
            n115 = at<int32_t>(p28 + 56);
            at<un64>(p29 + 32) = at<un64>(p28 + 32);
            at<un64>(p29 + 40) = w7;
            at<un64>(p29 + 48) = w8;
            at<int32_t>(p29 + 56) = n115;
            tick(8);
            SetGeometryPointerNodePosState(fr + 512, n19, 0, g::a_001e0f40, g::a_001e0fd0);
            n116 = at<int32_t>(fr + 672);
            at<int32_t>(fr + 356) = n111;
            at<int32_t>(fr + 372) = fr + 512;
            at<int32_t>(fr + 432) = g::a_010f5920;
            at<int32_t>(fr + 440) = g::a_010f4890;
            at<int32_t>(fr + 336) = g::a_011949d8;
            at<int32_t>(fr + 344) = 0;
            at<int32_t>(fr + 348) = 0;
            at<int32_t>(fr + 352) = 0;
            at<int32_t>(fr + 420) = 0;
            at<int32_t>(fr + 452) = 0;
            tick(8);
            n117 = CreateAliasScriptLayoutObj(n116, 0, fr + 336, n19, fr);
            if (n117 != 0)
            {
                tick(8);
                n118 = GetLayoutObjCollisionEnableFlag(n19, fr);
                tick(8);
                SetLayoutObjCollisionEnableFlag(n117, n118, fr);
                n119 = at<int32_t>(fr + 680);
                if (n117 != 0)
                {
                    if (n119 != 0)
                        slot::isysAddGroupWithLinkParam(n117, n119, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10ff264u);
                    at<int32_t>(n106) = n117;
                }
            }
        }
        if (n107 - 1 == -1)
            break;
        n105 += 4;
        n106 += 4;
        n107 -= 1;
    }
    return n19;
}

// initScriptLwsorientObj (0x10ff2b0)
int32_t initScriptLwsorientObj(int32_t n1, int32_t n2, gptr<S4686> p1, gptr<S3729> p2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 768;
    uint32_t n7{}, p3{}, p4{}, n9{}, p5{}, p6{}, n12{}, p7{}, p8{}, n15{}, p9{}, p10{}, n18{}, p11{}, n22{}, p12{}, n26{}, p13{}, n29{}, p14{}, n32{}, n42{}, p15{}, n46{}, p16{}, n54{}, p17{}, n57{}, p18{}, p19{}, p20{};
    int32_t n8{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{}, n19{}, n20{}, n23{}, n24{}, n25{}, n27{}, n28{}, n30{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n55{}, n56{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{};
    float x1{}, x2{}, x3{}, xd{};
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
            return 0;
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
            return 0;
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
            return 0;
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
    x1 = p2->f32_0018;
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
    at<float>(fr + 432) = x1;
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
    x2 = at<float>(p4 + 204);
    at<int32_t>(fr + 580) = p4 + 260;
    at<float>(fr + 576) = x2;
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
    x3 = p1->f32_000c;
    at<int32_t>(fr + 624) = n61;
    at<int32_t>(fr + 628) = p4 + 176;
    at<int32_t>(fr + 640) = n1;
    at<int32_t>(fr + 644) = n4;
    at<int32_t>(fr + 632) = p4;
    at<float>(fr + 652) = fin(x3) * 0.5f;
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
    return CreateScriptLwsOri(n2, 0, fr, fr, xd);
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
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{};
    int32_t n1{}, n2{}, n3{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint64_t w1{};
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
                glBegin(7, fr, xd);
                x6 = (float)n1;
                tick(8);
                glBlendFunc(5, 6);
                x7 = x4 + x5;
                tick(8);
                glColor4f(0.5f, 0.5f, 1.0f, 0.5f, x8);
                x9 = x3 + x6;
                p3 = n6 << 5;
                tick(8);
                x10 = glVertex2f(x8, x9, x7 + 5.0f, fr);
                tick(8);
                glVertex2f(x10, x9 + 152.0f, x7 + 15.0f, fr);
                slot::glEnd(fr, xd, nd, 0x110045cu);
                tick(8);
                glBegin(7, fr, xd);
                tick(8);
                glBlendFunc(5, 6);
                n7 = at<int32_t>(p3 + 18402272);
                if (n7 < 0)
                {
                    x11 = (float)(int32_t)(n7 & 1 | (uint32_t)n7 >> 1);
                    x12 = x11 + x11;
                }
                else
                    x12 = (float)n7;
                n8 = at<int32_t>(p3 + g::a_0118cbe0 + 4);
                if (n8 < 0)
                {
                    x13 = (float)(int32_t)(n8 & 1 | (uint32_t)n8 >> 1);
                    x14 = x13 + x13;
                }
                else
                    x14 = (float)n8;
                n9 = at<int32_t>(p3 + g::a_0118cbe0 + 8);
                if (n9 < 0)
                {
                    x15 = (float)(int32_t)(n9 & 1 | (uint32_t)n9 >> 1);
                    x16 = (x15 + x15) * 0.0078125f;
                }
                else
                    x16 = (float)n9 * 0.0078125f;
                x17 = x4 + x5;
                x18 = x3 + x6;
                tick(8);
                glColor4f(x12 * 0.0078125f, x14 * 0.0078125f, x16, 0.7f, x19);
                tick(8);
                x20 = glVertex2f(x19, x18, x17 + 5.0f, fr);
                if (100 == 0)
                    trap(0x1100580u);
                tick(8);
                glVertex2f(x20, x18 + (float)((int32_t)(n5 * 19 << 3) / 100), x17 + 15.0f, fr);
                slot::glEnd(fr, xd, nd, 0x11005acu);
                slot::glDisable(3, xd, nd, 0x11005b4u);
                tick(8);
                windowFontColor(p1, p3 + g::a_0118cbe0);
                tick(8);
                windowPrintf(p1, g::a_01194bf0, sx64(at<int32_t>(p2 + 18402088)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                n10 = at<int32_t>(at<int32_t>(fr + 520));
                if (n10 < 0)
                {
                    x21 = (float)(int32_t)(n10 & 1 | (uint32_t)n10 >> 1);
                    x22 = (x21 + x21) * 0.0009765625f;
                }
                else
                    x22 = (float)n10 * 0.0009765625f;
                n11 = at<int32_t>(n2);
                if (n11 < 0)
                {
                    x23 = (float)(int32_t)(n11 & 1 | (uint32_t)n11 >> 1);
                    x24 = (x23 + x23) * 0.0009765625f;
                }
                else
                    x24 = (float)n11 * 0.0009765625f;
                tick(8);
                windowPrintf(p1, g::a_01194c10, asbits((double)(x22 * 0.0009765625f)), asbits((double)(x24 * 0.0009765625f)), sx64(n5), sx64(0), sx64(0), sx64(0), x6, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                n12 = at<int32_t>(at<int32_t>(fr + 520));
                if ((uint32_t)at<int32_t>(n2) >= n12)
                    n13 = at<int32_t>(fr + 516);
                else
                {
                    if ((int32_t)n12 < 0)
                    {
                        x25 = (float)(int32_t)(n12 & 1 | n12 >> 1);
                        n14 = at<int32_t>(n2);
                        x26 = x25 + x25;
                    }
                    else
                    {
                        n14 = at<int32_t>(n2);
                        x26 = (float)(int32_t)n12;
                    }
                    if (n14 < 0)
                    {
                        x27 = (float)(int32_t)(n14 & 1 | (uint32_t)n14 >> 1);
                        x28 = x26 - (x27 + x27);
                    }
                    else
                        x28 = x26 - (float)n14;
                    n15 = at<int32_t>(at<int32_t>(fr + 520));
                    if (n15 < 0)
                    {
                        x29 = (float)(int32_t)(n15 & 1 | (uint32_t)n15 >> 1);
                        x30 = (x29 + x29) * 0.0009765625f;
                    }
                    else
                        x30 = (float)n15 * 0.0009765625f;
                    n16 = at<int32_t>(n2);
                    if (n16 < 0)
                    {
                        x31 = (float)(int32_t)(n16 & 1 | (uint32_t)n16 >> 1);
                        x32 = (x31 + x31) * 0.0009765625f;
                    }
                    else
                        x32 = (float)n16 * 0.0009765625f;
                    tick(8);
                    iosSPrintf(fr, g::a_01194c10, asbits((double)(x30 * 0.0009765625f)), asbits((double)(x32 * 0.0009765625f)), sx64(n5), sx64(0), sx64(0), sx64(0), fr, xd);
                    tick(8);
                    n17 = lib::strlen(fr);
                    n18 = n1 + n17 * 7;
                    if (n18 < 0)
                    {
                        x33 = (float)(int32_t)(n18 & 1 | (uint32_t)n18 >> 1);
                        x34 = x33 + x33;
                    }
                    else
                        x34 = (float)n18;
                    tick(8);
                    windowPrintf(p1, g::a_01194c00, asbits((double)(x28 * 0.0009765625f * 0.0009765625f)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), x34, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                    n13 = at<int32_t>(fr + 516);
                }
            }
            else
            {
                x35 = (float)asint(at<float>(fr + 516));
                tick(8);
                windowFontColor(p1, (n6 << 5) + g::a_0118cbe0);
                tick(8);
                windowPrintf(p1, g::a_01194bf0, sx64(at<int32_t>(p2 + 18402144)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 2.0f, x35, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                tick(8);
                windowPrintf(p1, g::a_01194bf8, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), (float)n1, x35, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                n19 = at<int32_t>(at<int32_t>(fr + 520));
                if ((uint32_t)at<int32_t>(n2) >= n19)
                    n13 = at<int32_t>(fr + 516);
                else
                {
                    if ((int32_t)n19 < 0)
                    {
                        x36 = (float)(int32_t)(n19 & 1 | n19 >> 1);
                        n20 = at<int32_t>(n2);
                        x37 = x36 + x36;
                    }
                    else
                    {
                        n20 = at<int32_t>(n2);
                        x37 = (float)(int32_t)n19;
                    }
                    if (n20 < 0)
                    {
                        x38 = (float)(int32_t)(n20 & 1 | (uint32_t)n20 >> 1);
                        x39 = x37 - (x38 + x38);
                    }
                    else
                        x39 = x37 - (float)n20;
                    tick(8);
                    iosSPrintf(fr, g::a_01194bf8, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
                    tick(8);
                    n21 = lib::strlen(fr);
                    n22 = n1 + n21 * 7;
                    if (n22 < 0)
                    {
                        x40 = (float)(int32_t)(n22 & 1 | (uint32_t)n22 >> 1);
                        x41 = x40 + x40;
                    }
                    else
                        x41 = (float)n22;
                    tick(8);
                    windowPrintf(p1, g::a_01194c00, asbits((double)(x39 * 0.0009765625f * 0.0009765625f)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), x41, x35, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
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
    const int32_t n18 = p2->i32_0024;
    at<float>(fr + 272) = p2->f32_0018;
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
    float x1{};
    const int32_t n19 = CreateScriptAnimationObj(n4, 0, fr, fr, x1);
    r_f0 = x1;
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
    const int32_t n5 = CreateLightObj(n1, 16, fr, fr, x10);
    r_f0 = x10;
    return n5;
}

// initScriptSpriteObj (0x1101238)
int32_t initScriptSpriteObj(int32_t n1, gptr<S4626> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    const int32_t n6 = p1->i32_0000;
    const int32_t n7 = p1->i32_0004 & 0x3ffffu;
    at<int32_t>(fr + 100) = (uint32_t)p1 + 4;
    at<int32_t>(fr + 96) = n6;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p2 == 0)
        n8 = 0;
    else
        n8 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    const int32_t n9 = p1->i32_002c;
    const float x6 = p1->f32_0030;
    const float x7 = p1->f32_0034;
    const float x8 = p1->f32_0038;
    const float x9 = p1->f32_003c;
    const int32_t n10 = p1->i32_0040;
    const int32_t n11 = p1->i32_0014;
    const int32_t n12 = p1->i32_0008;
    const int32_t n13 = p1->i32_000c;
    at<int32_t>(fr + 104) = n8;
    at<float>(fr + 108) = x1;
    at<float>(fr + 112) = x2;
    at<float>(fr + 116) = x3;
    at<float>(fr + 120) = x4;
    at<float>(fr + 124) = x5;
    at<int32_t>(fr + 128) = n9;
    at<float>(fr + 132) = x6;
    at<float>(fr + 136) = x7;
    at<float>(fr + 140) = x8;
    at<float>(fr + 144) = x9;
    at<int32_t>(fr + 148) = n10;
    at<int32_t>(fr + 152) = n11;
    at<int32_t>(fr + 156) = n12;
    at<int32_t>(fr + 160) = n2;
    at<int32_t>(fr + 164) = n13;
    at<int32_t>(fr + 168) = n4;
    at<int32_t>(fr + 172) = n3;
    at<int32_t>(fr + 176) = n5;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 188) = 0;
    uint32_t p3 = fr + 96;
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
        if (p3 + 32 == fr + 192)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x10{};
    const int32_t n14 = CreateScriptSpriteObj(n1, p1->i32_0010, fr, fr, x10);
    r_f0 = x10;
    return n14;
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
    const int32_t n15 = CreateScriptSpriteMenuObj(n1, n14, fr, fr, x7);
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
    const int32_t n6 = slot::CreateGeoDispObj(g::a_001e0c88, n2, fr, slot::reg(10), slot::reg(11), fr, x1, nd, 0x110156cu);
    p1 = n6;
    at<int32_t>(p1 + 264) = 0;
    r_f0 = x1;
    return p1;
}

// initAmbientLightObj (0x1101580)
int32_t initAmbientLightObj(int32_t n1, gptr<S4608> p1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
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
    float x1{};
    const int32_t n8 = CreateAmbientLightObj(n1, 16, fr, n2, n3, fr, x1);
    if (n8 == 0)
    {
        r_f0 = x1;
        return n8;
    }
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n8, g::i32_0118cb20 + 20, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1101638u);
    r_f0 = x1;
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

// loadCdMotionFile (0x1101808)
uint32_t loadCdMotionFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = (uint32_t)w1;
    uint32_t nd{};
    int32_t n7{};
    float xd{};
    for (;;)
    {
        tick(32);
        n7 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, n6, n1, n2, n3, n4, n5, fr, xd, nd, 0x1101854u);
        if (n7 != 0)
            break;
        tick(8);
        vschedSetNextFrameForceGarbage();
        tick(8);
        sheetWait(fr);
    }
    tick(8);
    sheetFileRead(p1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const uint32_t p2 = isysCreateModuleObjExisted(n7, 0, g::a_001e0c88, 1, 0, 1, 0 == 0 ? g::a_001e0c88 : (uint32_t)0, 0, fr, xd);
    if (p2 != 0)
    {
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x11018b4u);
        if ((at<int32_t>(p2 + 44) & 0x40000000u) == 0)
            slot::iosJumpRecoverPoint(g::a_011949b8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11018d4u);
    }
    tick(8);
    const uint32_t p3 = sheetFileGetDataAdrs(p1);
    if (p2 == 0)
    {
        at<int32_t>(p3 + 12) = p2;
        return p2;
    }
    g::i32_01216d00 = g::i32_01216d00 + (uint32_t)w1;
    at<int32_t>(p3 + 12) = p2;
    return p2;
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

// garbageNmoCallBack (0x1101998)
int32_t garbageNmoCallBack(gptr<S1120> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysMoveModuleObj(p1, n1, fr, xd, nd, 0x11019acu);
    slot::isysResolveOneModuleObj(p1, fr, xd, nd, 0x11019b4u);
    const gptr<S9881> p2 = p1->p_0020;
    return modelReInitialize(p2, sp);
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

// garbageNsoCallBack (0x1101a38)
uint64_t garbageNsoCallBack(gptr<S1120> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysMoveModuleObj(p1, n1, fr, xd, nd, 0x1101a4cu);
    slot::isysResolveOneModuleObj(p1, fr, xd, nd, 0x1101a54u);
    const gptr<S9881> p2 = p1->p_0020;
    return shadowModelReInit(p2);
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
int32_t loadCdWinTexFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1101bb0u);
    if (n6 == 0)
        return 0;
    tick(8);
    sheetFileRead(p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n8 = isysGetXffEntryPointPreRelocation(n6, 0, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    const int32_t n9 = texGetWorkSize(n8);
    tick(8);
    const int32_t n7 = isysCreateModuleObjExisted(n6, n9, g::a_001e0c88, 1, 0, 1, g::a_001e0c88, 0, fr, xd);
    if (n7 == 0)
        return n7;
    g::i32_01216d1c = g::i32_01216d1c + (uint32_t)w1;
    slot::texInitialize(n7, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1101c24u);
    tick(8);
    windowSetTex(n7);
    return n7;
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
int32_t loadCdNfbFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1101cd8u);
    if (n6 == 0)
        return n6;
    tick(8);
    sheetFileRead(p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    kSetTex(n6);
    return n6;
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

// loadCdXffFile (0x1101d48)
uint32_t loadCdXffFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = (uint32_t)w1;
    uint32_t nd{};
    int32_t n7{};
    for (;;)
    {
        tick(32);
        float xd{};
        n7 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, n6, n1, n2, n3, n4, n5, fr, xd, nd, 0x1101d94u);
        if (n7 != 0)
            break;
        tick(8);
        vschedSetNextFrameForceGarbage();
        tick(8);
        sheetWait(fr);
    }
    tick(8);
    sheetFileRead(p1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    float x1{};
    const uint32_t p2 = isysCreateModuleObjExisted(n7, 0, g::a_001e0c88, 1, 0, 1, 0 == 0 ? g::a_001e0c88 : (uint32_t)0, 0, fr, x1);
    if (p2 != 0)
    {
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1101df4u);
        if ((at<int32_t>(p2 + 44) & 0x40000000u) == 0)
            slot::iosJumpRecoverPoint(g::a_011949b8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1101e14u);
    }
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    g::i32_01216d28 = g::i32_01216d28 + (uint32_t)w1;
    r_f0 = x1;
    return p2;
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
int32_t initAnimDefSeg(gptr<S4730> p1, int32_t n1, int32_t n2, uint32_t sp)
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
        const int32_t n4 = initAnimDefSegOneElement(n7, n1, n2, fr);
        if (n6 - 1 == -1)
            return n4;
        n6 -= 1;
        n7 = n5 + 116;
        n5 += 116;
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

// EntryObjectManagerCollisionGroup (0x11021a0)
int32_t EntryObjectManagerCollisionGroup(int32_t n1, gptr<S4734> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n11{}, n12{}, n6{}, n10{}, n7{}, n9{}, n8{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{};
    float x1{}, xd{};
    bool b1{};
    n2 = g::i32_0118cb20;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x11021f0u);
    at<int32_t>(at<int32_t>(p2 + 372) + 32) = p1->i16_000c;
    n3 = (uint32_t)p1 + 16;
    n4 = n2 + 96;
    n5 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n3) != 0)
        {
            n12 = slot::isysGroupForFirst(n4 + 4, 0, n6, n7, n8, n9, n10, n11, fr, x1, nd, 0x110221cu);
            n13 = 0;
            for (;;)
            {
                tick(32);
                if (n12 == 0)
                {
                    n14 = 0;
                    break;
                }
                n13 = at<int32_t>(n12);
                p3 = slot::GetLayoutClass(n13, fr, xd, nd, 0x1102248u);
                if (!(at<int32_t>(at<int32_t>(p3 + 372) + 32) < p1->i16_000c))
                {
                    slot::isysAddGroupRelativeWithLinkParam(n1, n4 + 4, n12, 0, 0, 0, slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102280u);
                    n14 = 1;
                    break;
                }
                n15 = slot::isysGroupForNext(n12, x1, nd, 0x1102230u);
                n12 = n15;
            }
            if (n13 != 0)
                slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1102294u);
            if (n14 != 0)
                goto L_11022b4;
            slot::isysAddGroupWithLinkParam(n1, n4 + 4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x11022b0u);
        }
L_11022b4:;
        b1 = n5 + 1 < 16;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n3 += 4;
        n4 += 4;
        n5 += 1;
    }
}

// EntryInterestGroup (0x11022f8)
int32_t EntryInterestGroup(int32_t n1, int32_t n2, gptr<S4735> p1, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    int32_t n8{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n8 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n8 = 0;
    int32_t n9 = n8 + 52;
    int32_t n10 = n1 + 4;
    int32_t n11 = 15;
    for (;;)
    {
        tick(32);
        int32_t n12 = at<int32_t>(n9);
        if (n12 != 0)
        {
            uint32_t nd{};
            float xd{};
            n12 = slot::isysAddGroupWithLinkParam(n2, n10, 0, 0, n1, n3, n4, n5, fr, xd, nd, 0x11023a0u);
        }
        if (n11 - 1 < 0)
            return n12;
        n9 += 4;
        n10 += 4;
        n11 -= 1;
    }
}

// objectmanager_mallocerrorfunc (0x11023f0)
int32_t objectmanager_mallocerrorfunc()
{
    if (g::i32_0118cbd0 == 0)
        return 18415616;
    int32_t n2 = g::a_0118cb98;
    int32_t n3 = 13;
    int32_t n1 = g::i32_0118cb98;
    for (;;)
    {
        if (n1 == 0)
            trap(0x110241cu);
        if (n3 - 1 < 0)
            return n1;
        n3 -= 1;
        n1 = at<int32_t>(n2 + 4);
        n2 += 4;
    }
}

// initScriptObj (0x11024f0)
float initScriptObj(gptr<S1105> p1, gptr<S4617> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p2->i32_000c;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102520u);
    const int32_t n2 = p2->i32_0000;
    if (n2 == 0)
    {
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 52) = 0;
    }
    else
    {
        tick(8);
        isysInitSubThreadObj(p1, n2, p2->i32_0008, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        const int32_t n3 = p2->p_0004;
        const uint32_t p4 = slot::GetScriptClass(p1, fr, xd, nd, 0x110254cu);
        at<int32_t>(p4 + 36) = n3;
        at<int32_t>(p3 + 32) = n1;
        at<int8_t>(p3 + 40) = 0;
        at<int8_t>(p3 + 41) = p2->u8_0014;
        slot::isysAddGroupWithLinkParam(p1, (n1 << 2) + g::a_0118cc70, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102580u);
        at<int32_t>(p3 + 52) = 0;
    }
    at<int32_t>(p3 + 56) = 0;
    at<int32_t>(p3 + 60) = 0;
    int32_t n4 = p2->p_0010;
    if (n4 != 0)
    {
        const int32_t n5 = slot::GetScriptClass(n4, fr, xd, nd, 0x11025acu);
        slot::isysAddGroupWithLinkParam(p1, n5 + 48, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11025c0u);
        n4 = p2->p_0010;
    }
    at<int32_t>(p3 + 44) = n4;
    tick(8);
    isysInitGroup(p3 + 48);
    at<int32_t>(p3 + 64) = p2->i32_0018;
    at<int32_t>(p3 + 68) = p2->i32_001c;
    at<int32_t>(p3 + 72) = p2->i32_0020;
    const uint32_t p5 = slot::GetScriptClass(p1, fr, xd, nd, 0x11025f0u);
    at<int32_t>(p5 + 88) = 0;
    at<int32_t>(p5 + 84) = 0;
    const uint32_t p6 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102600u);
    at<int32_t>(p6 + 96) = 0;
    at<int32_t>(p6 + 92) = 0;
    float x1{};
    const uint32_t p7 = slot::GetScriptClass(p1, fr, x1, nd, 0x1102610u);
    at<int32_t>(p7 + 80) = 0;
    at<int32_t>(p7 + 76) = 0;
    return x1;
}

// initScriptSystem (0x1102788)
void initScriptSystem()
{
    int32_t n1 = g::a_0118cc70;
    int32_t n2 = 15;
    int32_t n3 = g::a_0118cc70;
    for (;;)
    {
        isysInitGroup(n3);
        if (n2 - 1 < 0)
            return;
        n2 -= 1;
        n3 = n1 + 4;
        n1 += 4;
    }
}

// createScriptObj (0x11027d0)
int32_t createScriptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    tick(8);
    const int32_t n9 = isysGetSubThreadWorkSize(n4);
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::_isysCreateObj(n3, 6, 144, n5 + n9 + 51, g::a_01102b40, 4, 0, 0, fr, xd, nd, 0x1102844u);
    tick(8);
    isysSetObjImmediateDeleteFunc(n10, g::a_01102bb0);
    tick(8);
    isysInitISYSLetterObj(n10, 0, 0, 0, 0, 0, fr);
    tick(8);
    lib::memset(fr, 0, 36);
    at<int32_t>(fr) = n1;
    at<int32_t>(fr + 4) = n2;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n6;
    at<int32_t>(fr + 16) = n7;
    at<int32_t>(fr + 20) = n8;
    tick(8);
    const float x1 = initScriptObj(n10, fr, fr);
    r_f0 = x1;
    return n10;
}

// flushScriptObj (0x11028c8)
int32_t flushScriptObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptClass(p1, fr, xd, nd, 0x11028e0u);
    const int32_t n1 = at<int32_t>(p2 + 52);
    if (n1 != 0)
        slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11028f8u);
    const int32_t n2 = at<int32_t>(p2);
    if (n2 == 0)
        return n2;
    return isysDeleteSubThread(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32);
}

// flushScriptObjImmediate (0x1102978)
int32_t flushScriptObjImmediate(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102994u);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029b0u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11029c8u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11029dcu);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x11029f8u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102a04u);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102a20u);
    float x1{};
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// GetScriptObjWorkSize (0x1102a40)
int32_t GetScriptObjWorkSize(gptr<S4617> p1)
{
    const int32_t n1 = p1->i32_0008;
    return isysGetSubThreadWorkSize(n1);
}

// SetScriptObjDeleteCallBackFunc (0x1102a58)
uint32_t SetScriptObjDeleteCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102a74u);
    at<int32_t>(p1 + 88) = n3;
    at<int32_t>(p1 + 84) = n2;
    return p1;
}

// SetScriptObjDeleteCallBackFunc2 (0x1102a90)
void SetScriptObjDeleteCallBackFunc2(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102aacu);
    at<int32_t>(p1 + 96) = n3;
    at<int32_t>(p1 + 92) = n2;
}

// SetScriptObjFinishCallBackFunc (0x1102ac8)
uint32_t SetScriptObjFinishCallBackFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102ae4u);
    at<int32_t>(p1 + 80) = n3;
    at<int32_t>(p1 + 76) = n2;
    return p1;
}

// setScriptObjArgument (0x1102b18)
void setScriptObjArgument(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102b2cu);
    at<int32_t>(p1 + 36) = n2;
}

// manager_sub_01102B40 (0x1102b40)
int32_t manager_sub_01102B40(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1->p_0060 != 0)
        p1->p_0060 = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptClass(p1, fr, xd, nd, 0x1102b68u);
    const int32_t n1 = at<int32_t>(p2 + 52);
    if (n1 != 0)
        slot::iosFree(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102b80u);
    if (at<int32_t>(p2) != 0)
    {
        tick(8);
        isysDeleteSubThread(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    }
    int32_t n6{}, n7{}, n5{}, n2{}, n3{}, n4{};
    return isysFlushISYSLetterObj(p1, n2, n3, n4, n5, n6, n7, fr + 32);
}

// manager_sub_01102BB0 (0x1102bb0)
int32_t manager_sub_01102BB0(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x1102bccu);
    const int32_t n2 = at<int32_t>(p1 + 84);
    int32_t n3{};
    if (n2 == 0)
        n3 = at<int32_t>(p1 + 92);
    else
    {
        slot::dyn(n2, n1, at<int32_t>(p1 + 88), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102be8u);
        n3 = at<int32_t>(p1 + 92);
    }
    if (n3 != 0)
        slot::dyn(n3, n1, at<int32_t>(p1 + 96), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1102c00u);
    int32_t n4 = slot::isysGroupForFirst(p1 + 48, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c14u);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        n5 = at<int32_t>(n4);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1102c30u);
            const int32_t n6 = slot::isysGroupForNext(n4, xd, nd, 0x1102c3cu);
            if (n6 == 0)
                break;
            n5 = at<int32_t>(n6);
            n4 = n6;
        }
    }
    if (n5 != 0)
        slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102c58u);
    float x1{};
    const int32_t n7 = slot::isysDeleteGroupAllObj(p1 + 48, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// scriptIntrSignal (0x1102c88)
uint64_t scriptIntrSignal(gptr<S4751> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint64_t w1 = p1->u64_0000;
    uint32_t nd{};
    float xd{};
    if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
    {
        const int32_t n7 = slot::isysGroupForFirst((uint32_t)p1 + 8, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102cc0u);
        int32_t n8{};
        if (n7 == 0)
            n8 = 0;
        else
        {
            n8 = at<int32_t>(n7);
            uint32_t p2 = n7;
            for (;;)
            {
                tick(32);
                const uint32_t p3 = slot::GetScriptClass(n8, fr, xd, nd, 0x1102cd8u);
                const uint32_t p4 = at<int32_t>(p3 + 56);
                if (p4 == 0 || at<int32_t>(p4) < p1->i32_0000)
                {
                    at<int32_t>(p3 + 56) = p1;
                    at<int32_t>(p3 + 60) = at<int32_t>(p2 + 8);
                }
                const int32_t n9 = slot::isysGroupForNext(p2, xd, nd, 0x1102d14u);
                if (n9 == 0)
                    break;
                n8 = at<int32_t>(n9);
                p2 = n9;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1102d30u);
        w1 = p1->u64_0000;
    }
    const uint64_t w2 = w1 >> 33 & 1ull;
    if (w2 == 0ull)
        return w2;
    const uint32_t p5 = slot::isysGroupForFirst((uint32_t)p1 + 16, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1102d4cu);
    int32_t n10{}, n11{};
    if (p5 == 0)
    {
        n10 = 0;
        n11 = p5;
    }
    else
    {
        int32_t n12 = p5;
        uint32_t p6 = at<int32_t>(p5 + 8);
        for (;;)
        {
            tick(32);
            n10 = at<int32_t>(n12);
            const uint32_t p7 = slot::GetScriptClass(at<int32_t>(p6 + 16), fr, xd, nd, 0x1102d6cu);
            tick(8);
            createScriptObj(at<int32_t>(p6 + 4), at<int32_t>(p6 + 8), g::a_001e0c88, 4096, 0, at<int32_t>(p7 + 32), at<int32_t>(p6 + 16), 0, fr, xd);
            const uint32_t p8 = slot::isysGroupForNext(n12, xd, nd, 0x1102d9cu);
            if (p8 == 0)
            {
                n11 = p8;
                break;
            }
            n12 = p8;
            p6 = at<int32_t>(p8 + 8);
        }
    }
    if (n10 == 0)
        return sx64(n11);
    return sx64(slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, xd, nd, 0x0u));
}

// scriptIntrEntryJump (0x1102df0)
void scriptIntrEntryJump(gptr<S4757> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->u32_0004 & 1) == 0)
    {
        tick(8);
        isysInitGroup((uint32_t)p1 + 8);
        p1->u64_0000 = p1->u64_0000 | 0x100000000ull;
    }
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 8, 0, n2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteJump (0x1102e78)
int32_t scriptIntrDeleteJump(gptr<S4758> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const int32_t n7 = p1->i32_0004 & 1;
    if (n7 == 0)
        return n7;
    uint32_t nd{};
    float xd{};
    return slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 8, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u);
}

// scriptIntrAllDeleteJump (0x1102eb8)
void scriptIntrAllDeleteJump(int32_t n1, uint32_t sp)
{
    float xd{};
    isysDeleteAllGroup(n1, g::a_01103080, sp, xd);
}

// scriptIntrEntryChildThread (0x1102ed8)
void scriptIntrEntryChildThread(gptr<S4759> p1, int32_t n1, gptr<S2009> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if ((p1->u64_0000 >> 33 & 1ull) == 0ull)
    {
        tick(8);
        isysInitGroup((uint32_t)p1 + 16);
        p1->u64_0000 = p1->u64_0000 | 0x200000000ull;
    }
    p2->i32_0008 = n2;
    p2->i32_0010 = n1;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(n1, (uint32_t)p1 + 16, 0, p2, n3, n4, n5, n6, fr + 48, xd, nd, 0x0u);
}

// scriptIntrDeleteChildThread (0x1102f70)
uint64_t scriptIntrDeleteChildThread(gptr<S4760> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint64_t w1 = p1->u64_0000 >> 33 & 1ull;
    if (w1 == 0ull)
        return w1;
    uint32_t nd{};
    float xd{};
    return sx64(slot::isysDeleteGroupWithLinkParam(n1, (uint32_t)p1 + 16, n2, 0, n3, n4, n5, n6, sp, xd, nd, 0x0u));
}

// scriptIntrAllDeleteSubThread (0x1102fb8)
int32_t scriptIntrAllDeleteSubThread(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = isysDeleteAllGroup(n1, g::a_011030a8, sp, x1);
    r_f0 = x1;
    return n2;
}

// scriptIntrSegDelete (0x1102fe0)
int32_t scriptIntrSegDelete(gptr<S4761> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = p1->i32_000c;
    const gptr<S9740> p2 = p1->p_0010;
    if (n8 <= 0)
        return n8;
    int32_t n9 = p2;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        uint64_t w1 = at<uint64_t>(n9);
        uint32_t nd{};
        float xd{};
        if (((uint64_t)((int64_t)w1 >> 32) & 1ull) != 0ull)
        {
            slot::isysDeleteGroupAllObj(n9 + 8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1103030u);
            w1 = at<uint64_t>(n9);
        }
        int32_t n11{};
        if ((w1 >> 33 & 1ull) == 0ull)
            n11 = p1->i32_000c;
        else
        {
            slot::isysDeleteGroupAllObj(n9 + 16, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x110304cu);
            n11 = p1->i32_000c;
        }
        const bool b1 = n10 + 1 < n11;
        if (!b1)
            return (int32_t)(b1);
        n9 += 24;
        n10 += 1;
    }
}

// manager_sub_011030D0 (0x11030d0)
float manager_sub_011030D0(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{}, p4{}, p5{}, nd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    p2 = p1->u8_0008 != 13 ? (uint32_t)0 : (uint32_t)p1 + 32;
    p3 = at<int32_t>(p2 + 808);
    n1 = at<int32_t>(p3);
    if (n1 - 1 == -1)
        return x1;
    p4 = at<int32_t>(p3 + 24);
    p5 = at<int32_t>(p2 + 824);
    n2 = n1 - 1;
    for (;;)
    {
        tick(32);
        tick(8);
        n3 = IsNonISysObjTypeRes(at<int32_t>(p4));
        if (n3 != 0)
        {
            n4 = at<int32_t>(p4);
            if ((uint32_t)(n4 - 24) < 12u)
            {
                switch (n4 - 24)
                {
                case 0:
                {
                    n5 = at<int32_t>(p5 + 4);
                    if (n5 == 0)
                        goto L_11031d0;
                    tick(8);
                    SetGlobalLightAvailable(n5, 0);
                    goto L_11031d0;
                }
                case 1: case 2: case 5: case 6: case 7: case 8:
                {
                    goto L_11031cc;
                }
                case 3: case 4: case 9: case 10: case 11:
                {
                    n6 = at<int32_t>(p5 + 4);
                    if (n6 == 0)
                        goto L_11031d0;
                    tick(8);
                    SetGameLightAvailable(n6, 0);
                    goto L_11031cc;
                }
                default: __builtin_unreachable();
                }
L_11031cc:;
            }
        }
        else if (at<int8_t>(p4 + 8) != 0)
        {
            n7 = at<int32_t>(p4);
            if (n7 >= 43)
                n8 = at<int32_t>(p5 + 4);
            else if (n7 < 39)
                n8 = at<int32_t>(p5 + 4);
            else
            {
                tick(8);
                x1 = delete_object_animation_camera_region(at<int32_t>(p5), 0, 0, 0, 0, 0, 0, 0.0f, fr);
                n8 = at<int32_t>(p5 + 4);
            }
            if (n8 != 0)
            {
                slot::isysRequestDeleteObj(n8, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, nd, 0x1103164u);
                at<int32_t>(p5 + 4) = 0;
            }
        }
L_11031d0:;
        if (n2 - 1 == -1)
            return x1;
        p4 += 12;
        p5 += 8;
        n2 -= 1;
    }
}

// manager_sub_011031F8 (0x11031f8)
float manager_sub_011031F8(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    tick(8);
    manager_sub_011030D0(p1, x1, fr);
    const uint32_t p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    const uint32_t p4 = at<int32_t>(p3 + 808);
    int32_t n1 = at<int32_t>(p4);
    int32_t n2{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    float x4{}, xd{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    uint32_t nd{};
    if (n1 <= 0)
        n2 = at<int32_t>(p3 + 852);
    else
    {
        int32_t n3 = 0;
        uint32_t n4 = at<int32_t>(p3 + 824);
        for (;;)
        {
            tick(32);
            const uint32_t n5 = n3 << 3;
            const int32_t n6 = at<int32_t>(n5 + n4);
            if (n6 != 0)
            {
                slot::isysRequestDeleteObj(n6, n1, n7, n8, n9, n10, n11, n12, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, nd, 0x1103280u);
                slot::FlushLayoutObj(at<int32_t>(n5 + at<int32_t>(p3 + 824)), fr, xd, nd, 0x1103290u);
                n1 = at<int32_t>(p4);
            }
            if (n3 + 1 >= n1)
                break;
            n3 += 1;
            n4 = at<int32_t>(p3 + 824);
        }
        n2 = at<int32_t>(p3 + 852);
    }
    int32_t n13{};
    if (n2 == 0)
        n13 = at<int32_t>(p2 + 828);
    else
    {
        slot::iosFree(n2, n1, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x11032b4u);
        at<int32_t>(p3 + 852) = 0;
        at<int32_t>(p3 + 844) = 0;
        n13 = at<int32_t>(p2 + 828);
    }
    if (n13 != 0)
    {
        tick(8);
        FlushJudgeVolumeClassImmediate(n13, n1, n7, n8, n9, n10, n11, n12, fr);
    }
    tick(8);
    FlushScriptLayoutObjImmediate(p1, n1, n7, n8, n9, n10, n11, n12, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    tick(8);
    const float x10 = FlushChildGroupManagerObj(p1, 0, 0, 0, 0, 0, 0, 0, fr);
    const uint32_t p5 = at<int32_t>(p2 + 812);
    const uint32_t n14 = at<int32_t>(p5 + 20);
    if ((n14 & 0xfu) == 0)
        return x10;
    at<int32_t>(p5 + 20) = n14 & 0xffffff0fu | ((n14 >> 4 & 0xfu) - 1 & 0xfu) << 4;
    return x10;
}

// SetScriptAnimationObjAccessSwitch (0x1103338)
int32_t SetScriptAnimationObjAccessSwitch(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p2{}, nd{}, p3{}, p4{}, n10{}, p5{}, p6{}, n22{}, p7{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n18{}, n16{}, n13{}, n17{}, n14{}, n15{}, n19{}, n21{}, n23{}, n24{}, n25{}, n26{};
    float xd{};
    bool b1{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    if (at<int8_t>(p2 + 868) != 1)
    {
        n7 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, n1, 1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1103390u);
        if (n7 != 0)
        {
            p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
            p4 = at<int32_t>(p3 + 808);
            if (at<int32_t>(p4) > 0)
            {
                n8 = 0;
                n9 = p4;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    p5 = (n8 << 3) + at<int32_t>(p3 + 824);
                    n11 = at<int32_t>(p5);
                    if (n11 == 0)
                    {
                        if (at<int32_t>(at<int32_t>(p4 + 24) + n10) != 17)
                        {
                            n12 = at<int32_t>(n9);
                            goto L_1103420;
                        }
                        n18 = at<int32_t>(p5 + 4);
                        if (n18 != 0)
                        {
                            tick(8);
                            SetFogColAvailableFlag(n18, n1);
                            n9 = at<int32_t>(p3 + 808);
                        }
                    }
                    else
                    {
                        slot::SetLayoutObjAccessSwitchThisObjOnly(n11, n1, n9, n13, n14, n15, n16, n17, fr, xd, nd, 0x11033e4u);
                        n9 = at<int32_t>(p3 + 808);
                    }
                    n12 = at<int32_t>(n9);
L_1103420:;
                    if (n8 + 1 >= n12)
                        break;
                    n8 += 1;
                    n10 += 12;
                }
            }
        }
    }
    p6 = at<int32_t>(p2 + 808);
    n19 = at<int32_t>(p6);
    if (n19 <= 0)
        return p6;
    n21 = 0;
    n22 = at<int32_t>(p2 + 824);
    for (;;)
    {
        tick(32);
        n23 = at<int32_t>((n21 << 3) + n22);
        if (n23 != 0)
        {
            n24 = slot::GetLayoutClass(n23, fr, xd, nd, 0x110345cu);
            tick(8);
            n25 = GetTwoWayLinkNext(n24 + 268);
            if (n25 != 0)
            {
                for (;;)
                {
                    tick(32);
                    tick(8);
                    p7 = GetTwoWayLinkData(n25);
                    if (at<uint8_t>(p7 + 8) != 9)
                        slot::SetLayoutObjAccessSwitch(p7, n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1103498u);
                    tick(8);
                    n26 = GetTwoWayLinkNext(n25);
                    if (n26 == 0)
                        break;
                    n25 = n26;
                }
            }
        }
        b1 = n21 + 1 < n19;
        if (!b1)
            return (int32_t)(b1);
        n21 += 1;
        n22 = at<int32_t>(p2 + 824);
    }
}

// manager_sub_011034E8 (0x11034e8)
float manager_sub_011034E8(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, nd{}, p3{}, p4{}, n8{}, p5{};
    int32_t n5{}, n6{}, n7{}, n9{}, n10{}, n16{}, n11{}, n12{}, n13{}, n14{}, n15{};
    float x1{};
    p2 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    at<int8_t>(p2 + 870) = -1;
    at<int8_t>(p2 + 868) = 1;
    n5 = slot::SetLayoutObjAccessSwitchThisObjOnly(p1, 0, -1, 1, n1, n2, n3, n4, fr, x1, nd, 0x1103538u);
    if (n5 == 0)
        return x1;
    p3 = p1->u8_0008 == 13 ? (uint32_t)p1 + 32 : (uint32_t)0;
    p4 = at<int32_t>(p3 + 808);
    if (at<int32_t>(p4) <= 0)
        return x1;
    n6 = 0;
    n7 = p4;
    n8 = 0;
    for (;;)
    {
        tick(32);
        p5 = (n6 << 3) + at<int32_t>(p3 + 824);
        n9 = at<int32_t>(p5);
        if (n9 == 0)
        {
            if (at<int32_t>(at<int32_t>(p4 + 24) + n8) != 17)
            {
                n10 = at<int32_t>(n7);
                goto L_11035c8;
            }
            n16 = at<int32_t>(p5 + 4);
            if (n16 != 0)
            {
                tick(8);
                SetFogColAvailableFlag(n16, 0);
                n7 = at<int32_t>(p3 + 808);
            }
        }
        else
        {
            slot::SetLayoutObjAccessSwitchThisObjOnly(n9, 0, n7, n11, n12, n13, n14, n15, fr, x1, nd, 0x110358cu);
            n7 = at<int32_t>(p3 + 808);
        }
        n10 = at<int32_t>(n7);
L_11035c8:;
        if (n6 + 1 >= n10)
            return x1;
        n6 += 1;
        n8 += 12;
    }
}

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

// updateParticleGeo (0x1104368)
uint64_t updateParticleGeo(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, gptr<S4780> p1, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(132);
    float x2 = vu.get(20);
    float x3 = vu.get(21);
    float x4 = vu.get(22);
    float x5 = vu.get(23);
    float x6 = vu.get(24);
    float x7 = vu.get(25);
    float x8 = vu.get(26);
    float x9 = vu.get(27);
    float x10 = vu.get(32);
    float x11 = vu.get(33);
    float x12 = vu.get(34);
    float x13 = vu.get(35);
    float x14 = vu.get(41);
    float x15 = vu.get(42);
    float x16 = vu.get(43);
    float x17 = vu.get(51);
    float x18 = vu.get(55);
    float x19 = vu.get(71);
    float x20 = vu.get(131);
    const uint32_t fr = sp - 208;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{};
    uint64_t w2{};
    q128 q1{};
    at<int32_t>(fr + 112) = n1;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 120) = n3;
    at<int32_t>(fr + 124) = n7;
    n8 = at<int32_t>(sp);
    p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x11043c0u);
    p3 = slot::GetLayoutClass(at<int32_t>(fr + 116), fr, xd, nd, 0x11043ccu);
    if (p1->i32_0030 == 0)
        n9 = at<int32_t>(p3 + 316);
    else
    {
        if (n6 != 0)
        {
            p4 = slot::GetLayoutClass(n6, fr, xd, nd, 0x11043ecu);
            n10 = slot::get_particle_camera_follow_attr_from_effect_id(n8, fr, xd, nd, 0x11043f8u);
            if ((uint32_t)(n10 - 2) < 2u)
            {
                p5 = at<int32_t>(p3 + 316);
                p6 = at<int32_t>(p4 + 316);
                x21 = at<float>(p6);
                x22 = at<float>(p6 + 4);
                x23 = at<float>(p6 + 8);
                x24 = at<float>(p6 + 12);
                x25 = p1->f32_0010;
                x26 = p1->f32_0014;
                x27 = p1->f32_0018;
                x17 = p1->f32_001c;
                x18 = vx::sub(vx::mul(x24, x17), vx::add(vx::add(vx::mul(x21, x25), vx::mul(x22, x26)), vx::mul(x23, x27)));
                at<float>(p5) = vx::add(vx::add(vx::mul(x25, x24), vx::mul(x21, x17)), vx::sub(vx::mul(x26, x23), vx::mul(x22, x27)));
                at<float>(p5 + 4) = vx::add(vx::add(vx::mul(x26, x24), vx::mul(x22, x17)), vx::sub(vx::mul(x27, x21), vx::mul(x23, x25)));
                at<float>(p5 + 8) = vx::add(vx::add(vx::mul(x27, x24), vx::mul(x23, x17)), vx::sub(vx::mul(x25, x22), vx::mul(x21, x26)));
                at<float>(p5 + 12) = x18;
            }
            if (n10 == 1 || n10 == 3)
            {
                x5 = p1->f32_000c;
                x2 = vx::mul(p1->f32_0000, -1.0f);
                x3 = vx::mul(p1->f32_0004, -1.0f);
                x4 = vx::mul(p1->f32_0008, -1.0f);
                p7 = fr;
                at<float>(p7) = x2;
                at<float>(p7 + 4) = x3;
                at<float>(p7 + 8) = x4;
                at<float>(p7 + 12) = x5;
                p8 = at<int32_t>(p4 + 344);
                p9 = at<int32_t>(p3 + 308);
                p10 = fr;
                x10 = at<float>(p10);
                x11 = at<float>(p10 + 4);
                x12 = at<float>(p10 + 8);
                x13 = at<float>(p10 + 12);
                x19 = at<float>(p8 + 60);
                x20 = vx::add(vx::add(vx::mul(at<float>(p8 + 12), x10), vx::mul(at<float>(p8 + 28), x11)), vx::mul(at<float>(p8 + 44), x12));
                x14 = vx::add(vx::add(vx::add(vx::mul(at<float>(p8 + 4), x10), vx::mul(at<float>(p8 + 20), x11)), vx::mul(at<float>(p8 + 36), x12)), vx::mul(at<float>(p8 + 52), x13));
                x15 = vx::add(vx::add(vx::add(vx::mul(at<float>(p8 + 8), x10), vx::mul(at<float>(p8 + 24), x11)), vx::mul(at<float>(p8 + 40), x12)), vx::mul(at<float>(p8 + 56), x13));
                x16 = vx::add(x20, vx::mul(x19, x13));
                at<float>(p9) = vx::add(vx::add(vx::add(vx::mul(at<float>(p8), x10), vx::mul(at<float>(p8 + 16), x11)), vx::mul(at<float>(p8 + 32), x12)), vx::mul(at<float>(p8 + 48), x13));
                at<float>(p9 + 4) = x14;
                at<float>(p9 + 8) = x15;
                at<float>(p9 + 12) = x16;
                n11 = at<int32_t>(p2 + 308);
                x6 = -1.0f;
                x7 = asfloat((uint32_t)(sx64(asint(-1.0f)) >> 32));
                x8 = asfloat((uint32_t)w1);
                x9 = asfloat((uint32_t)(w1 >> 32));
            }
            else
                n11 = at<int32_t>(p2 + 308);
            n12 = p1->i32_0030;
            n13 = slot::iosgluGetCameraContext(fr, xd, nd, 0x11044bcu);
            vu.set(131, x20);
            n14 = slot::ClipPoint(n11, n13 + 1440, x28, nd, 0x11044c8u);
            x29 = vu.get(131);
            if (n12 != 2)
                n15 = 1;
            else
                n15 = n14 != 0 ? 0 : 1;
            if (n15 != 0)
            {
                p11 = at<int32_t>(p3 + 344);
                goto L_110467c;
            }
            w2 = sx64(n15);
            goto L_110483c;
        }
        n9 = at<int32_t>(p3 + 316);
    }
    n16 = at<int32_t>(p3 + 308);
    p12 = slot::GetLayoutClass(n4, fr, x28, nd, 0x1104514u);
    if (n5 >= 0)
    {
        if (n5 <= 0)
            n17 = at<int32_t>(p12 + 348);
        else
        {
            if ((n5 & 0x10000u) != 0)
                goto L_110455c;
            n17 = at<int32_t>(p12 + 348);
        }
        n18 = at<int32_t>(p12 + 340) + (n5 << 4);
        p13 = n17 + (n5 << 6);
        goto L_11045f8;
    }
L_110455c:;
    slot::GetMotionNodeQuaternionPosToolCoord(fr + 80, fr + 96, n4, n5, 1, fr, x28, nd, 0x1104578u);
    x2 = vu.get(20);
    x3 = vu.get(21);
    x4 = vu.get(22);
    x5 = vu.get(23);
    x6 = vu.get(24);
    x7 = vu.get(25);
    x8 = vu.get(26);
    x9 = vu.get(27);
    x30 = vx::add(0.0f, 1.0f);
    x31 = vx::add(0.0f, 1.0f);
    x32 = vx::add(0.0f, 1.0f);
    p14 = fr + 80;
    x33 = at<float>(p14 + 12);
    x34 = vx::mul(at<float>(p14 + 4), x32);
    x35 = vx::mul(at<float>(p14 + 8), x30);
    x36 = vx::mul(at<float>(p14), x31);
    x37 = vx::add(x34, vx::mul(0.0f, 0.0f));
    x38 = vx::add(x35, vx::mul(0.0f, 0.0f));
    x39 = vx::add(x36, vx::mul(0.0f, 0.0f));
    x40 = vx::add(x34, vx::mul(x37, x30));
    x41 = vx::add(x35, vx::mul(x38, x31));
    x42 = vx::add(x36, vx::mul(x39, x32));
    x43 = vx::mul(x37, x40);
    x44 = vx::mul(x38, x41);
    x45 = vx::mul(x39, x42);
    x46 = vx::mul(x38, x42);
    x47 = vx::mul(x39, x40);
    x48 = vx::mul(x37, x41);
    at<float>(fr + 16) = vx::sub(x30, vx::add(vx::mul(x44, x32), vx::mul(x43, x30)));
    at<float>(fr + 20) = vx::sub(x47, vx::mul(x41, x33));
    at<float>(fr + 24) = vx::add(vx::mul(vx::add(x46, vx::mul(x40, x33)), x31), vx::mul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vx::add(vx::mul(vx::add(x47, vx::mul(x41, x33)), x32), vx::mul(0.0f, 0.0f));
    at<float>(fr + 36) = vx::sub(x31, vx::add(vx::mul(x45, x30), vx::mul(x44, x31)));
    at<float>(fr + 40) = vx::sub(x48, vx::mul(x42, x33));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vx::sub(x46, vx::mul(x40, x33));
    at<float>(fr + 52) = vx::add(vx::mul(vx::add(x48, vx::mul(x42, x33)), x30), vx::mul(0.0f, 0.0f));
    at<float>(fr + 56) = vx::sub(x32, vx::add(vx::mul(x43, x31), vx::mul(x45, x32)));
    at<float>(fr + 60) = 0.0f;
    x49 = at<float>(fr + 100);
    x50 = at<float>(fr + 104);
    at<float>(fr + 64) = at<float>(fr + 96);
    at<float>(fr + 68) = x49;
    at<float>(fr + 72) = x50;
    at<float>(fr + 76) = 1.0f;
    n18 = fr + 80;
    p13 = fr + 16;
L_11045f8:;
    x51 = at<float>(n18);
    x52 = at<float>(n18 + 4);
    x53 = at<float>(n18 + 8);
    x54 = at<float>(n18 + 12);
    p15 = (uint32_t)p1 + 16;
    x55 = at<float>(p15);
    x56 = at<float>(p15 + 4);
    x57 = at<float>(p15 + 8);
    x17 = at<float>(p15 + 12);
    x18 = vx::sub(vx::mul(x54, x17), vx::add(vx::add(vx::mul(x51, x55), vx::mul(x52, x56)), vx::mul(x53, x57)));
    at<float>(n9) = vx::add(vx::add(vx::mul(x55, x54), vx::mul(x51, x17)), vx::sub(vx::mul(x56, x53), vx::mul(x52, x57)));
    at<float>(n9 + 4) = vx::add(vx::add(vx::mul(x56, x54), vx::mul(x52, x17)), vx::sub(vx::mul(x57, x51), vx::mul(x53, x55)));
    at<float>(n9 + 8) = vx::add(vx::add(vx::mul(x57, x54), vx::mul(x53, x17)), vx::sub(vx::mul(x55, x52), vx::mul(x51, x56)));
    at<float>(n9 + 12) = x18;
    x58 = at<float>(n9);
    x59 = at<float>(n9 + 4);
    x60 = at<float>(n9 + 8);
    x61 = at<float>(n9 + 12);
    x1 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x58, x58), vx::mul(x59, x59)), vx::mul(x60, x60)), vx::mul(x61, x61)));
    at<float>(n9) = vx::mul(x58, x1);
    at<float>(n9 + 4) = vx::mul(x59, x1);
    at<float>(n9 + 8) = vx::mul(x60, x1);
    at<float>(n9 + 12) = vx::mul(x61, x1);
    x10 = p1->f32_0000;
    x11 = p1->f32_0004;
    x12 = p1->f32_0008;
    x13 = p1->f32_000c;
    x62 = at<float>(p13 + 4);
    x63 = at<float>(p13 + 8);
    x64 = at<float>(p13 + 20);
    x65 = at<float>(p13 + 24);
    x66 = at<float>(p13 + 36);
    x67 = at<float>(p13 + 40);
    x68 = at<float>(p13 + 52);
    x69 = at<float>(p13 + 56);
    x19 = at<float>(p13 + 60);
    x29 = vx::add(vx::add(vx::mul(at<float>(p13 + 12), x10), vx::mul(at<float>(p13 + 28), x11)), vx::mul(at<float>(p13 + 44), x12));
    x16 = vx::add(x29, vx::mul(x19, x13));
    at<float>(n16) = vx::add(vx::add(vx::add(vx::mul(at<float>(p13), x10), vx::mul(at<float>(p13 + 16), x11)), vx::mul(at<float>(p13 + 32), x12)), vx::mul(at<float>(p13 + 48), x13));
    at<float>(n16 + 4) = vx::add(vx::add(vx::add(vx::mul(x62, x10), vx::mul(x64, x11)), vx::mul(x66, x12)), vx::mul(x68, x13));
    at<float>(n16 + 8) = vx::add(vx::add(vx::add(vx::mul(x63, x10), vx::mul(x65, x11)), vx::mul(x67, x12)), vx::mul(x69, x13));
    at<float>(n16 + 12) = x16;
    p11 = at<int32_t>(p3 + 344);
L_110467c:;
    p16 = at<int32_t>(p3 + 316);
    p17 = at<int32_t>(p3 + 308);
    x70 = vx::add(0.0f, 1.0f);
    x71 = vx::add(0.0f, 1.0f);
    x72 = vx::add(0.0f, 1.0f);
    x73 = at<float>(p16 + 12);
    x74 = vx::mul(at<float>(p16 + 4), x72);
    x75 = vx::mul(at<float>(p16 + 8), x70);
    x76 = vx::mul(at<float>(p16), x71);
    x77 = vx::add(x74, vx::mul(0.0f, 0.0f));
    x78 = vx::add(x75, vx::mul(0.0f, 0.0f));
    x79 = vx::add(x76, vx::mul(0.0f, 0.0f));
    x80 = vx::add(x74, vx::mul(x77, x70));
    x14 = vx::add(x75, vx::mul(x78, x71));
    x15 = vx::add(x76, vx::mul(x79, x72));
    x81 = vx::mul(x77, x80);
    x82 = vx::mul(x78, x14);
    x83 = vx::mul(x79, x15);
    x84 = vx::mul(x78, x15);
    x85 = vx::mul(x79, x80);
    x86 = vx::mul(x77, x14);
    x87 = vx::sub(x84, vx::mul(x80, x73));
    x88 = vx::sub(x85, vx::mul(x14, x73));
    x89 = vx::sub(x86, vx::mul(x15, x73));
    x90 = vx::add(vx::mul(x82, x72), vx::mul(x81, x70));
    x91 = vx::mul(vx::add(x85, vx::mul(x14, x73)), x72);
    x92 = vx::mul(vx::add(x86, vx::mul(x15, x73)), x70);
    x93 = vx::mul(vx::add(x84, vx::mul(x80, x73)), x71);
    x94 = vx::add(x91, vx::mul(0.0f, 0.0f));
    x95 = vx::add(x92, vx::mul(0.0f, 0.0f));
    x96 = vx::add(x93, vx::mul(0.0f, 0.0f));
    x97 = vx::sub(x70, x90);
    x98 = vx::sub(x71, vx::add(vx::mul(x83, x70), vx::mul(x82, x71)));
    x99 = vx::sub(x72, vx::add(vx::mul(x81, x71), vx::mul(x83, x72)));
    at<float>(p11) = x97;
    at<float>(p11 + 4) = x88;
    at<float>(p11 + 8) = x96;
    at<float>(p11 + 12) = 0.0f;
    at<float>(p11 + 16) = x94;
    at<float>(p11 + 20) = x98;
    at<float>(p11 + 24) = x89;
    at<float>(p11 + 28) = 0.0f;
    at<float>(p11 + 32) = x87;
    at<float>(p11 + 36) = x95;
    at<float>(p11 + 40) = x99;
    at<float>(p11 + 44) = 0.0f;
    x100 = at<float>(p17);
    x101 = at<float>(p17 + 4);
    x102 = at<float>(p17 + 8);
    at<float>(p11 + 48) = x100;
    at<float>(p11 + 52) = x101;
    at<float>(p11 + 56) = x102;
    at<float>(p11 + 60) = 1.0f;
    if (at<int32_t>(sp + 8) == 0)
    {
        if (p1->i8_0020 != 0)
        {
            vu.set(21, x3);
            vu.set(22, x4);
            vu.set(23, x5);
            vu.set(27, x9);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, -32768, g::a_001e0fa0, fr, xd, nd, 0x1104798u);
            x103 = g::f32_001e0f40;
            x104 = g::f32_001e0f44;
            x105 = g::f32_001e0f48;
            x106 = g::f32_001e0f4c;
            x107 = at<float>(fr + 80);
            x108 = at<float>(fr + 84);
            x109 = at<float>(fr + 88);
            x110 = at<float>(fr + 92);
            x111 = vx::sub(vx::mul(x106, x110), vx::add(vx::add(vx::mul(x103, x107), vx::mul(x104, x108)), vx::mul(x105, x109)));
            x112 = vx::mul(x107, x106);
            x113 = vx::mul(x108, x106);
            x114 = vx::mul(x109, x106);
            x115 = vx::mul(x103, x110);
            x116 = vx::mul(x104, x110);
            x117 = vx::mul(x105, x110);
            x118 = vx::mul(x108, x105);
            x119 = vx::mul(x109, x103);
            x120 = vx::mul(x107, x104);
            x121 = vx::sub(x118, vx::mul(x104, x109));
            x122 = vx::sub(x119, vx::mul(x105, x107));
            x123 = vx::sub(x120, vx::mul(x103, x108));
            x124 = vx::add(vx::add(x112, x115), x121);
            x125 = vx::add(vx::add(x113, x116), x122);
            x126 = vx::add(vx::add(x114, x117), x123);
            at<float>(fr + 64) = x124;
            at<float>(fr + 68) = x125;
            at<float>(fr + 72) = x126;
            at<float>(fr + 76) = x111;
            tick(8);
            SetGeometryPointerNodePosState(fr, at<int32_t>(fr + 116), 0, fr + 64, g::a_001e0fd0);
            n19 = at<int32_t>(fr + 120);
            n20 = at<int32_t>(fr + 112);
            n21 = at<int32_t>(sp + 16);
            vu.set(132, x1);
            vu.set(16, x100);
            vu.set(17, x101);
            vu.set(18, x102);
            vu.set(19, 1.0f);
            vu.set(32, x10);
            vu.set(33, x11);
            vu.set(34, x12);
            vu.set(35, x13);
            vu.set(40, x80);
            vu.set(41, x14);
            vu.set(42, x15);
            vu.set(43, x16);
            vu.set(44, x103);
            vu.set(45, x104);
            vu.set(46, x105);
            vu.set(47, x106);
            vu.set(48, x107);
            vu.set(49, x108);
            vu.set(50, x109);
            vu.set(51, x110);
            vu.set(52, x124);
            vu.set(53, x125);
            vu.set(54, x126);
            vu.set(55, x111);
            vu.set(56, x112);
            vu.set(57, x113);
            vu.set(58, x114);
            vu.set(59, 0.0f);
            vu.set(60, x115);
            vu.set(61, x116);
            vu.set(62, x117);
            vu.set(63, 0.0f);
            vu.set(64, x121);
            vu.set(65, x122);
            vu.set(66, x123);
            vu.set(67, 0.0f);
            vu.set(68, x90);
            vu.set(69, x98);
            vu.set(70, x99);
            vu.set(71, x19);
            vu.set(128, x118);
            vu.set(129, x119);
            vu.set(130, x120);
            vu.set(131, x29);
            slot::dyn(n21, n8, n19, n4, n20, fr, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x28, 0x1104814u);
            x3 = vu.get(21);
            x4 = vu.get(22);
            x5 = vu.get(23);
            x9 = vu.get(27);
            x13 = vu.get(35);
            x14 = vu.get(41);
            x15 = vu.get(42);
            x16 = vu.get(43);
        }
        n22 = at<int8_t>((uint32_t)p1 + 32 + 1);
    }
    else
    {
        n22 = p1->i8_0021;
        if (at<int32_t>(sp + 24) != 0)
        {
            if (!(0.5f < fin(at<float>(p3 + 144))))
            {
                n23 = at<int32_t>(fr + 124);
                if (n22 == 0)
                {
                    x28 = 0.5f;
                    goto L_1104828;
                }
                n24 = at<int32_t>(sp + 24);
                vu.set(132, x1);
                vu.set(16, x100);
                vu.set(17, x101);
                vu.set(18, x102);
                vu.set(19, 1.0f);
                vu.set(20, x2);
                vu.set(21, x3);
                vu.set(22, x4);
                vu.set(23, x5);
                vu.set(24, x6);
                vu.set(25, x7);
                vu.set(26, x8);
                vu.set(27, x9);
                vu.set(32, x10);
                vu.set(33, x11);
                vu.set(34, x12);
                vu.set(35, x13);
                vu.set(40, x80);
                vu.set(41, x14);
                vu.set(42, x15);
                vu.set(43, x16);
                vu.set(44, x77);
                vu.set(45, x78);
                vu.set(46, x79);
                vu.set(47, x73);
                vu.set(48, x70);
                vu.set(49, x71);
                vu.set(50, x72);
                vu.set(51, x17);
                vu.set(52, x81);
                vu.set(53, x82);
                vu.set(54, x83);
                vu.set(55, x18);
                vu.set(56, x97);
                vu.set(57, x88);
                vu.set(58, x96);
                vu.set(59, 0.0f);
                vu.set(60, x94);
                vu.set(61, x98);
                vu.set(62, x89);
                vu.set(63, 0.0f);
                vu.set(64, x87);
                vu.set(65, x95);
                vu.set(66, x99);
                vu.set(67, 0.0f);
                vu.set(68, x90);
                vu.set(69, x98);
                vu.set(70, x99);
                vu.set(71, x19);
                vu.set(128, x91);
                vu.set(129, x92);
                vu.set(130, x93);
                vu.set(131, x29);
                slot::dyn(n24, n23, n8, 1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x28, 0x1104770u);
                x3 = vu.get(21);
                x4 = vu.get(22);
                x5 = vu.get(23);
                x9 = vu.get(27);
                x13 = vu.get(35);
                x14 = vu.get(41);
                x15 = vu.get(42);
                x16 = vu.get(43);
                n22 = p1->i8_0021;
            }
            else
            {
                if (n22 != 0)
                {
                    x28 = 0.5f;
                    goto L_1104820;
                }
                n25 = at<int32_t>(fr + 124);
                n26 = at<int32_t>(sp + 24);
                vu.set(132, x1);
                vu.set(16, x100);
                vu.set(17, x101);
                vu.set(18, x102);
                vu.set(19, 1.0f);
                vu.set(20, x2);
                vu.set(21, x3);
                vu.set(22, x4);
                vu.set(23, x5);
                vu.set(24, x6);
                vu.set(25, x7);
                vu.set(26, x8);
                vu.set(27, x9);
                vu.set(32, x10);
                vu.set(33, x11);
                vu.set(34, x12);
                vu.set(35, x13);
                vu.set(40, x80);
                vu.set(41, x14);
                vu.set(42, x15);
                vu.set(43, x16);
                vu.set(44, x77);
                vu.set(45, x78);
                vu.set(46, x79);
                vu.set(47, x73);
                vu.set(48, x70);
                vu.set(49, x71);
                vu.set(50, x72);
                vu.set(51, x17);
                vu.set(52, x81);
                vu.set(53, x82);
                vu.set(54, x83);
                vu.set(55, x18);
                vu.set(56, x97);
                vu.set(57, x88);
                vu.set(58, x96);
                vu.set(59, 0.0f);
                vu.set(60, x94);
                vu.set(61, x98);
                vu.set(62, x89);
                vu.set(63, 0.0f);
                vu.set(64, x87);
                vu.set(65, x95);
                vu.set(66, x99);
                vu.set(67, 0.0f);
                vu.set(68, x90);
                vu.set(69, x98);
                vu.set(70, x99);
                vu.set(71, x19);
                vu.set(128, x91);
                vu.set(129, x92);
                vu.set(130, x93);
                vu.set(131, x29);
                slot::dyn(n26, n25, n8, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x28, 0x110474cu);
                x3 = vu.get(21);
                x4 = vu.get(22);
                x5 = vu.get(23);
                x9 = vu.get(27);
                x13 = vu.get(35);
                x14 = vu.get(41);
                x15 = vu.get(42);
                x16 = vu.get(43);
                n22 = p1->i8_0021;
            }
        }
    }
    if (n22 == 0)
        goto L_1104828;
L_1104820:;
    n27 = g::a_001e0fe0;
    goto L_1104830;
L_1104828:;
    n27 = g::a_001e0fd0;
L_1104830:;
    q1 = at<q128>(n27);
    at<q128>(p3 + 144) = q1;
    w1 = q1.hi;
    w2 = q1.lo;
L_110483c:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x5);
    vu.set(27, x9);
    vu.set(35, x13);
    vu.set(41, x14);
    vu.set(42, x15);
    vu.set(43, x16);
    vu.hset(2, w1);
    r_f0 = x28;
    return w2;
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

// manager_sub_01105938 (0x1105938)
float manager_sub_01105938(gptr<S1114> p1, gptr<S4667> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 848;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n83{}, n58{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n79{}, n80{}, n81{}, n61{}, n62{}, n60{}, n59{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n91{}, n92{}, n93{}, n94{}, n95{}, n96{}, n97{}, n98{};
    gptr<S3703> p3{};
    uint32_t p4{}, nd{}, p5{}, p6{}, n9{}, p7{}, p8{}, p9{}, p10{}, p11{}, n20{}, n21{}, p12{}, p13{}, n33{}, p14{}, p15{}, p16{}, n50{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, p38{}, p39{}, p40{}, p41{}, n78{}, p42{}, n82{}, p43{}, n90{}, p44{}, p45{}, p46{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    uint64_t w1{}, w2{}, w3{};
    q128 q1{}, q2{};
    at<int32_t>(fr + 708) = p2;
    at<int32_t>(fr + 704) = p1;
    n4 = p2->u8_0008;
    p3 = p1->p_00ac;
    at<int32_t>(fr + 712) = n1;
    p4 = n4 == 13 ? (uint32_t)p2 + 32 : (uint32_t)0;
    tick(8);
    n5 = initAnimDefSegOneElement(p3, n2, n3, fr);
    tick(8);
    n6 = GetAnimationDefClass(n5);
    n7 = at<int32_t>(fr + 708);
    at<int32_t>(fr + 716) = n6;
    at<int32_t>(p4 + 808) = n6;
    n8 = slot::GetLayoutClass(n7, fr, xd, nd, 0x11059a8u);
    at<int32_t>(fr + 720) = n8;
    p5 = at<int32_t>(fr + 704);
    at<int32_t>(fr + 724) = at<int32_t>(at<int32_t>(fr + 716));
    p6 = at<int32_t>(p5 + 172);
    n9 = at<int32_t>(p6 + 16);
    n10 = n9 & 0x3ffffu;
    p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16 - n10));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n11 = at<int32_t>(p7 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n11 = 0;
    tick(8);
    p8 = initAnimationObjResource(at<int32_t>(at<int32_t>(fr + 716) + 20) + 4);
    n12 = at<int32_t>(at<int32_t>(fr + 716) + 20);
    at<int32_t>(fr + 728) = at<int32_t>(p8 + 32);
    tick(8);
    n13 = initAnimationObjResource(n12 + 4);
    n14 = at<int32_t>(fr + 728);
    at<int32_t>(p4 + 816) = n13;
    at<int32_t>(p4 + 820) = n14;
    at<int32_t>(p4 + 832) = 0;
    at<int8_t>(p4 + 869) = at<uint8_t>(at<int32_t>(fr + 704) + 188);
    if (n11 == 0)
    {
        at<int32_t>(p4 + 828) = 0;
        n15 = at<int32_t>(fr + 708);
    }
    else
    {
        n16 = slot::iosMallocAlign(at<int32_t>(at<int32_t>(fr + 708)), 12, 4, 0, 0, 0, 0, 0, fr, x1, nd, 0x1105a80u);
        at<int32_t>(p4 + 828) = n16;
        tick(8);
        InitJudgeVolumeClass(n16, p6 + 16, at<int32_t>(at<int32_t>(fr + 708)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr);
        n15 = at<int32_t>(fr + 708);
    }
    p9 = p4 + 736;
    n17 = slot::iosMallocAlign(at<int32_t>(n15), at<int32_t>(fr + 724) << 3, 4, 0, 0, 0, 0, 0, fr, xd, nd, 0x1105ac0u);
    x2 = vu.get(21);
    x3 = vu.get(22);
    x4 = vu.get(23);
    x5 = vu.get(27);
    x6 = vu.get(35);
    x7 = vu.get(41);
    x8 = vu.get(42);
    x9 = vu.get(43);
    at<int32_t>(p4 + 824) = n17;
    at<int32_t>(p4 + 812) = at<int32_t>(at<int32_t>(fr + 704) + 172);
    tick(8);
    InitAnimationClass(p9, 0, slot::reg(10), slot::reg(11), fr);
    n18 = (uint32_t)at<int32_t>(at<int32_t>(fr + 728) + 4) >> 20;
    if (n18 == 0)
        x10 = 1.0f;
    else
    {
        if (n18 < 0)
        {
            x11 = (float)(int32_t)(n18 & 1 | (uint32_t)n18 >> 1);
            x12 = x11 + x11;
        }
        else
            x12 = (float)n18;
        x10 = x12 * 0.00024414062f;
    }
    at<float>(p9 + 40) = x10;
    at<float>(p9 + 44) = fdiv(1.0f, x10);
    p10 = at<int32_t>(fr + 704);
    p11 = at<int32_t>(p4 + 812);
    n19 = at<int32_t>(p10 + 168);
    at<int32_t>(p4 + 840) = 0;
    at<int32_t>(p4 + 836) = n19;
    at<int32_t>(p4 + 844) = 0;
    at<int32_t>(p4 + 856) = 0;
    at<int32_t>(p4 + 860) = 0;
    at<int32_t>(p4 + 864) = 0;
    n20 = at<int32_t>(at<int32_t>(p10 + 172) + 20);
    at<int32_t>(p4 + 848) = -1;
    at<int8_t>(p4 + 871) = n20 >> 13 & 1;
    if (p11 + 96 != 0)
    {
        n21 = at<int32_t>(p11 + 96);
        n22 = n21 & 0x3ffffu;
        p12 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 96 - n22));
        if (p12 != 0 && p12 != g::i32_001e0ed4)
            n23 = at<int32_t>(p12 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
        else
            n23 = 0;
        if (n23 != 0)
        {
            n24 = n21 & 0x3ffffu;
            p13 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 96 - n24));
            if (p13 != 0 && p13 != g::i32_001e0ed4)
                n25 = at<int32_t>(p13 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
            else
                n25 = 0;
            tick(8);
            fsEffectCreateSetScriptWithPlayMode(at<int32_t>(fr + 708), n25, p4 + 868, n21, 0, 0, 0, fr);
            x2 = vu.get(21);
            x3 = vu.get(22);
            x4 = vu.get(23);
            x5 = vu.get(27);
            x6 = vu.get(35);
            x7 = vu.get(41);
            x8 = vu.get(42);
            x9 = vu.get(43);
        }
    }
    n26 = at<int32_t>(fr + 708);
    at<int32_t>(fr + 732) = at<int32_t>(p4 + 828);
    tick(8);
    SetGeometryPointerNodePosState(fr + 16, n26, 0, g::a_001e0f40, g::a_001e0fd0);
    w1 = vu.hget(3);
    at<int32_t>(fr + 112) = fr + 16;
    n27 = at<int32_t>(fr + 724);
    at<int32_t>(fr + 736) = 0;
    at<int32_t>(fr + 108) = 1;
    at<int32_t>(fr + 132) = 2;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 88) = 0;
    at<int32_t>(fr + 92) = 0;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    at<int32_t>(fr + 104) = 0;
    at<int32_t>(fr + 116) = 0;
    at<int32_t>(fr + 120) = 0;
    at<int32_t>(fr + 124) = 0;
    at<int32_t>(fr + 128) = 0;
    at<int32_t>(fr + 136) = 0;
    if (n27 > 0)
    {
        do
        {
            tick(32);
            n28 = at<int32_t>(fr + 736);
            n29 = n28 << 1;
            n30 = at<int32_t>(fr + 728);
            n31 = at<int32_t>(fr + 736);
            n32 = at<int32_t>(n28 * 12 + at<int32_t>(at<int32_t>(fr + 716) + 24));
            vu.hset(3, w1);
            vu.set(21, x2);
            vu.set(22, x3);
            vu.set(23, x4);
            vu.set(27, x5);
            vu.set(35, x6);
            slot::GetObjectAnimationFloatFrame(fr + 144, n30, n31, 0.0f, 0.0f, fr, xd, nd, 0x1105d20u);
            x13 = vu.get(21);
            x14 = vu.get(22);
            x15 = vu.get(23);
            x16 = vu.get(27);
            x17 = vu.get(35);
            w2 = vu.hget(3);
            n33 = at<int32_t>(fr + 736) << 3;
            at<int32_t>(n33 + at<int32_t>(p4 + 824) + 4) = 0;
            if ((uint32_t)(n32 - 1) >= 48u)
                n34 = 0;
            else
            {
                switch (n32 - 1)
                {
                case 0: case 4:
                {
                    p14 = at<int32_t>((n29 + at<int32_t>(fr + 736) << 2) + at<int32_t>(at<int32_t>(fr + 716) + 24) + 4);
                    if (p14 == 0)
                    {
                        n34 = 0;
                        goto L_1106654;
                    }
                    if ((int32_t)p14 >= 0)
                    {
                        if ((p14 & 0x40000000u) == 0)
                        {
                            n35 = at<int32_t>(fr + 712);
                            vu.set(41, x7);
                            vu.set(42, x8);
                            vu.set(43, x9);
                            tick(8);
                            n34 = initLayoutObj(g::a_01194e90, n35, p14, fr + 80, fr);
                            x13 = vu.get(21);
                            x14 = vu.get(22);
                            x15 = vu.get(23);
                            x16 = vu.get(27);
                            x17 = vu.get(35);
                            x7 = vu.get(41);
                            x8 = vu.get(42);
                            x9 = vu.get(43);
                            w2 = vu.hget(3);
                        }
                        else
                        {
                            p15 = p14 & 0x3fffffffu;
                            slot::GetObjectAnimationFloatFrame(fr + 336, at<int32_t>(fr + 728), at<int32_t>(fr + 736), 0.0f, 0.0f, fr, xd, nd, 0x1105fa8u);
                            n36 = at<int32_t>(fr + 712);
                            vu.set(41, x7);
                            vu.set(42, x8);
                            vu.set(43, x9);
                            tick(8);
                            n34 = initLayoutObj(g::a_01194e78, n36, 0, fr + 80, fr);
                            slot::updateObjectGeo(n34, at<int32_t>(fr + 708), 0, fr + 336, 0, 0.0f, fr, xd, nd, 0x1105fe8u);
                            tick(8);
                            SetGeometryPointerNodePosState(fr + 528, n34, 0, g::a_001e0f40, g::a_001e0fd0);
                            n37 = at<int32_t>(fr + 712);
                            n38 = at<int32_t>(fr + 708);
                            n39 = g::i32_0118ccdc;
                            at<int32_t>(fr + 516) = 2;
                            at<int32_t>(fr + 496) = fr + 528;
                            at<float>(fr + 488) = 0.0f;
                            at<int32_t>(fr + 508) = 1;
                            at<int32_t>(fr + 464) = 0;
                            at<int32_t>(fr + 468) = 0;
                            at<int32_t>(fr + 472) = 0;
                            at<int32_t>(fr + 476) = 0;
                            at<int32_t>(fr + 480) = 0;
                            at<int32_t>(fr + 484) = 0;
                            at<int32_t>(fr + 492) = 1;
                            at<int32_t>(fr + 500) = 0;
                            at<int32_t>(fr + 504) = 0;
                            at<int32_t>(fr + 512) = 0;
                            at<int32_t>(fr + 520) = 0;
                            tick(8);
                            n40 = initScriptLayoutObj(n37, p15, fr + 464, 0, n39, n38, 1, fr);
                            x13 = vu.get(21);
                            x14 = vu.get(22);
                            x15 = vu.get(23);
                            x16 = vu.get(27);
                            x17 = vu.get(35);
                            x7 = vu.get(41);
                            x8 = vu.get(42);
                            x9 = vu.get(43);
                            w2 = vu.hget(3);
                            n41 = at<int32_t>(p15 + 4);
                            if (n41 != 5)
                            {
                                slot::isysAddGroupWithLinkParam(n40, g::i32_0118cce8 + (n41 << 2), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x11060a4u);
                                w2 = vu.hget(3);
                            }
                        }
                    }
                    else
                    {
                        p16 = p14 & 0x3fffffffu;
                        slot::GetObjectAnimationFloatFrame(fr + 240, at<int32_t>(fr + 728), at<int32_t>(fr + 736), 0.0f, 0.0f, fr, xd, nd, 0x1105db0u);
                        n42 = at<int32_t>(fr + 712);
                        vu.set(41, x7);
                        vu.set(42, x8);
                        vu.set(43, x9);
                        tick(8);
                        n34 = initLayoutObj(g::a_01194e60, n42, 0, fr + 80, fr);
                        slot::updateObjectGeo(n34, at<int32_t>(fr + 708), 0, fr + 240, 0, 0.0f, fr, xd, nd, 0x1105df0u);
                        tick(8);
                        SetGeometryPointerNodePosState(fr + 400, n34, 0, g::a_001e0f40, g::a_001e0fd0);
                        n43 = g::i32_0118ccd0;
                        n44 = g::i32_0118ccdc;
                        n45 = g::i32_0118ccc4;
                        n46 = g::i32_0118ccd8;
                        n47 = at<int32_t>(fr + 712);
                        n48 = at<int32_t>(fr + 708);
                        at<int32_t>(fr + 368) = fr + 400;
                        at<int32_t>(fr) = 1;
                        at<int32_t>(fr + 364) = 1;
                        at<int32_t>(fr + 380) = 1;
                        at<float>(fr + 360) = 0.0f;
                        at<int32_t>(fr + 388) = 2;
                        at<int32_t>(fr + 336) = 0;
                        at<int32_t>(fr + 340) = 0;
                        at<int32_t>(fr + 344) = 0;
                        at<int32_t>(fr + 348) = 0;
                        at<int32_t>(fr + 352) = 0;
                        at<int32_t>(fr + 356) = 0;
                        at<int32_t>(fr + 372) = 0;
                        at<int32_t>(fr + 376) = 0;
                        at<int32_t>(fr + 384) = 0;
                        at<int32_t>(fr + 392) = 0;
                        tick(8);
                        n49 = initScriptLwsorientObj(n43, n47, p16, fr + 336, n44, n45, n46, n48, fr);
                        x13 = vu.get(21);
                        x14 = vu.get(22);
                        x15 = vu.get(23);
                        x16 = vu.get(27);
                        x17 = vu.get(35);
                        x7 = vu.get(41);
                        x8 = vu.get(42);
                        x9 = vu.get(43);
                        slot::isysAddGroupWithLinkParam(n49, g::i32_0118ccd4, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1105e9cu);
                        w2 = vu.hget(3);
                        n50 = at<int32_t>(p16 + 4);
                        n51 = n50 & 0x3ffffu;
                        p17 = n51 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p16 + 4 - n51));
                        if (p17 != 0 && p17 != g::i32_001e0ed4)
                        {
                            p18 = at<int32_t>(p17 + 8);
                            p19 = at<int32_t>(p17 + 16) + (n50 >> 18 & 0xfffu) * at<int32_t>(p18 + 12);
                            n52 = p18;
                        }
                        else
                            p19 = 0;
L_1105efc:;
                        n53 = at<int32_t>(p19 + 4);
                        if (n53 == 5)
                            n54 = n50;
                        else
                        {
                            slot::isysAddGroupWithLinkParam(n49, g::i32_0118cce8 + (n53 << 2), 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1105f28u);
                            w2 = vu.hget(3);
                        }
                        if ((at<int32_t>(p16 + 20) & 1) != 0)
                        {
                            slot::dyn(g::i32_0118cce4, n49, n52, n54, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1105f44u);
                            w2 = vu.hget(3);
                            x13 = vu.get(21);
                            x14 = vu.get(22);
                            x15 = vu.get(23);
                            x16 = vu.get(27);
                            x17 = vu.get(35);
                            x7 = vu.get(41);
                            x8 = vu.get(42);
                            x9 = vu.get(43);
                        }
                        p20 = slot::GetLayoutClass(n34, fr, xd, nd, 0x1105f4cu);
                        n55 = slot::GetLayoutClass(n34, fr, xd, nd, 0x1105f58u);
                        tick(8);
                        n56 = GetTwoWayLinkNext(n55 + 268);
                        tick(8);
                        n57 = GetTwoWayLinkData(n56);
                        at<int32_t>(p20 + 380) = n57;
                    }
                    if (n34 == 0)
                    {
                        n58 = at<int32_t>(fr + 736);
                        w1 = w2;
                        x2 = x13;
                        x3 = x14;
                        x4 = x15;
                        x5 = x16;
                        x6 = x17;
                        goto L_1106678;
                    }
                    p21 = slot::GetLayoutClass(n34, fr, xd, nd, 0x11060dcu);
                    if (at<int32_t>(p21 + 388) == 0)
                        n63 = at<int32_t>(p21 + 384);
                    else
                    {
                        slot::UpdateLayoutClassPastSimpleGeometry(p21, fr, xd, nd, 0x11060f4u);
                        p22 = at<int32_t>(p21 + 316);
                        p23 = at<int32_t>(p21 + 308);
                        p24 = slot::GetLayoutClass(at<int32_t>(fr + 708), fr, xd, nd, 0x110610cu);
                        p25 = at<int32_t>(p24 + 348);
                        p26 = at<int32_t>(p24 + 340);
                        x18 = at<float>(p26);
                        x19 = at<float>(p26 + 4);
                        x20 = at<float>(p26 + 8);
                        x21 = at<float>(p26 + 12);
                        x22 = at<float>(fr + 176);
                        x23 = at<float>(fr + 180);
                        x24 = at<float>(fr + 184);
                        x25 = at<float>(fr + 188);
                        at<float>(p22) = vx::add(vx::add(vx::mul(x22, x21), vx::mul(x18, x25)), vx::sub(vx::mul(x23, x20), vx::mul(x19, x24)));
                        at<float>(p22 + 4) = vx::add(vx::add(vx::mul(x23, x21), vx::mul(x19, x25)), vx::sub(vx::mul(x24, x18), vx::mul(x20, x22)));
                        at<float>(p22 + 8) = vx::add(vx::add(vx::mul(x24, x21), vx::mul(x20, x25)), vx::sub(vx::mul(x22, x19), vx::mul(x18, x23)));
                        at<float>(p22 + 12) = vx::sub(vx::mul(x21, x25), vx::add(vx::add(vx::mul(x18, x22), vx::mul(x19, x23)), vx::mul(x20, x24)));
                        x26 = at<float>(p22);
                        x27 = at<float>(p22 + 4);
                        x28 = at<float>(p22 + 8);
                        x29 = at<float>(p22 + 12);
                        x30 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x26, x26), vx::mul(x27, x27)), vx::mul(x28, x28)), vx::mul(x29, x29)));
                        at<float>(p22) = vx::mul(x26, x30);
                        at<float>(p22 + 4) = vx::mul(x27, x30);
                        at<float>(p22 + 8) = vx::mul(x28, x30);
                        at<float>(p22 + 12) = vx::mul(x29, x30);
                        x31 = at<float>(fr + 160);
                        x32 = at<float>(fr + 164);
                        x33 = at<float>(fr + 168);
                        x34 = at<float>(fr + 172);
                        x35 = at<float>(p25 + 12);
                        x36 = at<float>(p25 + 28);
                        x37 = at<float>(p25 + 44);
                        x38 = at<float>(p25 + 60);
                        x39 = vx::add(vx::add(vx::add(vx::mul(at<float>(p25 + 4), x31), vx::mul(at<float>(p25 + 20), x32)), vx::mul(at<float>(p25 + 36), x33)), vx::mul(at<float>(p25 + 52), x34));
                        x40 = vx::add(vx::add(vx::add(vx::mul(at<float>(p25 + 8), x31), vx::mul(at<float>(p25 + 24), x32)), vx::mul(at<float>(p25 + 40), x33)), vx::mul(at<float>(p25 + 56), x34));
                        at<float>(p23) = vx::add(vx::add(vx::add(vx::mul(at<float>(p25), x31), vx::mul(at<float>(p25 + 16), x32)), vx::mul(at<float>(p25 + 32), x33)), vx::mul(at<float>(p25 + 48), x34));
                        at<float>(p23 + 4) = x39;
                        at<float>(p23 + 8) = x40;
                        at<float>(p23 + 12) = vx::add(vx::add(vx::add(vx::mul(x35, x31), vx::mul(x36, x32)), vx::mul(x37, x33)), vx::mul(x38, x34));
                        p27 = slot::GetLayoutClass(at<int32_t>(fr + 708), fr, xd, nd, 0x110619cu);
                        x41 = at<float>(p27 + 156);
                        x42 = at<float>(fr + 204);
                        x43 = vx::mul(at<float>(p27 + 148), at<float>(fr + 196));
                        x44 = vx::mul(at<float>(p27 + 152), at<float>(fr + 200));
                        at<float>(fr + 528) = vx::mul(at<float>(p27 + 144), at<float>(fr + 192));
                        at<float>(fr + 532) = x43;
                        at<float>(fr + 536) = x44;
                        at<float>(fr + 540) = x41;
                        slot::SetLayoutClassScaleElem(p21, fr + 528, 1, fr, xd, nd, 0x11061c4u);
                        vu.set(21, x43);
                        vu.set(22, x44);
                        vu.set(23, x41);
                        vu.set(27, x42);
                        vu.set(35, x34);
                        vu.set(41, x39);
                        vu.set(42, x40);
                        slot::UpdateLayoutClassSimpleGeometry(p21, 0.0f, fr, xd, nd, 0x11061d0u);
                        slot::UpdateLayoutClassPastSimpleGeometry(p21, fr, xd, nd, 0x11061d8u);
                        p28 = at<int32_t>(p21 + 316);
                        p29 = at<int32_t>(p21 + 308);
                        p30 = slot::GetLayoutClass(at<int32_t>(fr + 708), fr, xd, nd, 0x11061e8u);
                        p31 = at<int32_t>(p30 + 348);
                        p32 = at<int32_t>(p30 + 340);
                        x45 = at<float>(p32);
                        x46 = at<float>(p32 + 4);
                        x47 = at<float>(p32 + 8);
                        x48 = at<float>(p32 + 12);
                        x49 = at<float>(fr + 176);
                        x50 = at<float>(fr + 180);
                        x51 = at<float>(fr + 184);
                        x52 = at<float>(fr + 188);
                        at<float>(p28) = vx::add(vx::add(vx::mul(x49, x48), vx::mul(x45, x52)), vx::sub(vx::mul(x50, x47), vx::mul(x46, x51)));
                        at<float>(p28 + 4) = vx::add(vx::add(vx::mul(x50, x48), vx::mul(x46, x52)), vx::sub(vx::mul(x51, x45), vx::mul(x47, x49)));
                        at<float>(p28 + 8) = vx::add(vx::add(vx::mul(x51, x48), vx::mul(x47, x52)), vx::sub(vx::mul(x49, x46), vx::mul(x45, x50)));
                        at<float>(p28 + 12) = vx::sub(vx::mul(x48, x52), vx::add(vx::add(vx::mul(x45, x49), vx::mul(x46, x50)), vx::mul(x47, x51)));
                        x53 = at<float>(p28);
                        x54 = at<float>(p28 + 4);
                        x55 = at<float>(p28 + 8);
                        x56 = at<float>(p28 + 12);
                        x57 = vx::rsqrt(1.0f, vx::add(vx::add(vx::add(vx::mul(x53, x53), vx::mul(x54, x54)), vx::mul(x55, x55)), vx::mul(x56, x56)));
                        at<float>(p28) = vx::mul(x53, x57);
                        at<float>(p28 + 4) = vx::mul(x54, x57);
                        at<float>(p28 + 8) = vx::mul(x55, x57);
                        at<float>(p28 + 12) = vx::mul(x56, x57);
                        x58 = at<float>(fr + 160);
                        x59 = at<float>(fr + 164);
                        x60 = at<float>(fr + 168);
                        x61 = at<float>(fr + 172);
                        x62 = vx::add(vx::add(vx::add(vx::mul(at<float>(p31 + 4), x58), vx::mul(at<float>(p31 + 20), x59)), vx::mul(at<float>(p31 + 36), x60)), vx::mul(at<float>(p31 + 52), x61));
                        x63 = vx::add(vx::add(vx::add(vx::mul(at<float>(p31 + 8), x58), vx::mul(at<float>(p31 + 24), x59)), vx::mul(at<float>(p31 + 40), x60)), vx::mul(at<float>(p31 + 56), x61));
                        x9 = vx::add(vx::add(vx::add(vx::mul(at<float>(p31 + 12), x58), vx::mul(at<float>(p31 + 28), x59)), vx::mul(at<float>(p31 + 44), x60)), vx::mul(at<float>(p31 + 60), x61));
                        at<float>(p29) = vx::add(vx::add(vx::add(vx::mul(at<float>(p31), x58), vx::mul(at<float>(p31 + 16), x59)), vx::mul(at<float>(p31 + 32), x60)), vx::mul(at<float>(p31 + 48), x61));
                        at<float>(p29 + 4) = x62;
                        at<float>(p29 + 8) = x63;
                        at<float>(p29 + 12) = x9;
                        p33 = slot::GetLayoutClass(at<int32_t>(fr + 708), fr, xd, nd, 0x1106278u);
                        x64 = at<float>(p33 + 156);
                        x65 = at<float>(fr + 204);
                        x66 = vx::mul(at<float>(p33 + 148), at<float>(fr + 196));
                        x67 = vx::mul(at<float>(p33 + 152), at<float>(fr + 200));
                        at<float>(fr + 688) = vx::mul(at<float>(p33 + 144), at<float>(fr + 192));
                        at<float>(fr + 692) = x66;
                        at<float>(fr + 696) = x67;
                        at<float>(fr + 700) = x64;
                        slot::SetLayoutClassScaleElem(p21, fr + 688, 1, fr, xd, nd, 0x110629cu);
                        vu.set(21, x66);
                        vu.set(22, x67);
                        vu.set(23, x64);
                        vu.set(27, x65);
                        vu.set(35, x61);
                        vu.set(41, x62);
                        vu.set(42, x63);
                        slot::UpdateLayoutClassSimpleGeometry(p21, 0.0f, fr, xd, nd, 0x11062a8u);
                        x13 = vu.get(21);
                        x14 = vu.get(22);
                        x15 = vu.get(23);
                        x16 = vu.get(27);
                        x17 = vu.get(35);
                        x7 = vu.get(41);
                        x8 = vu.get(42);
                        w2 = vu.hget(3);
                        n63 = at<int32_t>(p21 + 384);
                    }
                    if (n63 == 0)
                        goto L_1106654;
                    at<int32_t>(p4 + 844) = at<int32_t>(p4 + 844) + 1;
                    goto L_1106654;
                }
                case 1: case 2: case 3: case 5: case 6: case 9: case 10: case 11: case 12: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47:
                {
                    if (at<int32_t>((n29 + at<int32_t>(fr + 736) << 2) + at<int32_t>(at<int32_t>(fr + 716) + 24) + 4) == 0)
                    {
                        n34 = 0;
                        goto L_1106654;
                    }
                    n64 = g::a_01194e90;
                    n65 = at<int32_t>(fr + 712);
                    goto L_110635c;
                }
                case 7: case 35: case 36: case 37:
                {
                    n34 = 0;
                    goto L_1106654;
                }
                case 8:
                {
                    n66 = at<int32_t>(fr + 712);
                    if (at<int32_t>((n29 + at<int32_t>(fr + 736) << 2) + at<int32_t>(at<int32_t>(fr + 716) + 24) + 4) == 0)
                    {
                        n34 = 0;
                        goto L_1106654;
                    }
                    vu.set(41, x7);
                    vu.set(42, x8);
                    vu.set(43, x9);
                    tick(8);
                    n34 = initLayoutObj(g::a_01194eb8, n66, 0, fr + 80, fr);
                    x13 = vu.get(21);
                    x14 = vu.get(22);
                    x15 = vu.get(23);
                    x16 = vu.get(27);
                    x17 = vu.get(35);
                    x7 = vu.get(41);
                    x8 = vu.get(42);
                    x9 = vu.get(43);
                    p34 = slot::GetLayoutClass(n34, fr, xd, nd, 0x110631cu);
                    q1 = at<q128>(at<int32_t>(fr + 720) + 144);
                    at<q128>(p34 + 144) = q1;
                    w2 = q1.hi;
                    goto L_1106654;
                }
                case 13:
                {
                    n64 = g::a_01194ea0;
                    n65 = at<int32_t>(fr + 712);
                    goto L_110635c;
                }
                case 14: case 15: case 17: case 18: case 19: case 20: case 31:
                {
                    goto L_1106488;
                }
                case 16:
                {
                    p35 = at<int32_t>(fr + 720);
                    p36 = at<int32_t>(p35 + 316);
                    x68 = at<float>(p36);
                    x69 = at<float>(p36 + 4);
                    x70 = at<float>(p36 + 8);
                    x71 = at<float>(p36 + 12);
                    x72 = at<float>(fr + 176);
                    x73 = at<float>(fr + 180);
                    x74 = at<float>(fr + 184);
                    x75 = at<float>(fr + 188);
                    at<float>(fr + 176) = vx::add(vx::add(vx::mul(x72, x71), vx::mul(x68, x75)), vx::sub(vx::mul(x73, x70), vx::mul(x69, x74)));
                    at<float>(fr + 180) = vx::add(vx::add(vx::mul(x73, x71), vx::mul(x69, x75)), vx::sub(vx::mul(x74, x68), vx::mul(x70, x72)));
                    at<float>(fr + 184) = vx::add(vx::add(vx::mul(x74, x71), vx::mul(x70, x75)), vx::sub(vx::mul(x72, x69), vx::mul(x68, x73)));
                    at<float>(fr + 188) = vx::sub(vx::mul(x71, x75), vx::add(vx::add(vx::mul(x68, x72), vx::mul(x69, x73)), vx::mul(x70, x74)));
                    p37 = at<int32_t>(p35 + 344);
                    x76 = at<float>(fr + 160);
                    x77 = at<float>(fr + 164);
                    x78 = at<float>(fr + 168);
                    x17 = at<float>(fr + 172);
                    x7 = vx::add(vx::add(vx::add(vx::mul(at<float>(p37 + 4), x76), vx::mul(at<float>(p37 + 20), x77)), vx::mul(at<float>(p37 + 36), x78)), vx::mul(at<float>(p37 + 52), x17));
                    x8 = vx::add(vx::add(vx::add(vx::mul(at<float>(p37 + 8), x76), vx::mul(at<float>(p37 + 24), x77)), vx::mul(at<float>(p37 + 40), x78)), vx::mul(at<float>(p37 + 56), x17));
                    x9 = vx::add(vx::add(vx::add(vx::mul(at<float>(p37 + 12), x76), vx::mul(at<float>(p37 + 28), x77)), vx::mul(at<float>(p37 + 44), x78)), vx::mul(at<float>(p37 + 60), x17));
                    at<float>(fr + 160) = vx::add(vx::add(vx::add(vx::mul(at<float>(p37), x76), vx::mul(at<float>(p37 + 16), x77)), vx::mul(at<float>(p37 + 32), x78)), vx::mul(at<float>(p37 + 48), x17));
                    at<float>(fr + 164) = x7;
                    at<float>(fr + 168) = x8;
                    at<float>(fr + 172) = x9;
                    goto L_1106488;
                }
                case 21: case 22: case 24: case 25:
                {
                    goto L_1106570;
                }
                case 23:
                {
                    p38 = at<int32_t>(fr + 720);
                    p39 = at<int32_t>(p38 + 316);
                    x79 = at<float>(p39);
                    x80 = at<float>(p39 + 4);
                    x81 = at<float>(p39 + 8);
                    x82 = at<float>(p39 + 12);
                    x83 = at<float>(fr + 176);
                    x84 = at<float>(fr + 180);
                    x85 = at<float>(fr + 184);
                    x86 = at<float>(fr + 188);
                    at<float>(fr + 176) = vx::add(vx::add(vx::mul(x83, x82), vx::mul(x79, x86)), vx::sub(vx::mul(x84, x81), vx::mul(x80, x85)));
                    at<float>(fr + 180) = vx::add(vx::add(vx::mul(x84, x82), vx::mul(x80, x86)), vx::sub(vx::mul(x85, x79), vx::mul(x81, x83)));
                    at<float>(fr + 184) = vx::add(vx::add(vx::mul(x85, x82), vx::mul(x81, x86)), vx::sub(vx::mul(x83, x80), vx::mul(x79, x84)));
                    at<float>(fr + 188) = vx::sub(vx::mul(x82, x86), vx::add(vx::add(vx::mul(x79, x83), vx::mul(x80, x84)), vx::mul(x81, x85)));
                    p40 = at<int32_t>(p38 + 344);
                    x87 = at<float>(fr + 160);
                    x88 = at<float>(fr + 164);
                    x89 = at<float>(fr + 168);
                    x17 = at<float>(fr + 172);
                    x7 = vx::add(vx::add(vx::add(vx::mul(at<float>(p40 + 4), x87), vx::mul(at<float>(p40 + 20), x88)), vx::mul(at<float>(p40 + 36), x89)), vx::mul(at<float>(p40 + 52), x17));
                    x8 = vx::add(vx::add(vx::add(vx::mul(at<float>(p40 + 8), x87), vx::mul(at<float>(p40 + 24), x88)), vx::mul(at<float>(p40 + 40), x89)), vx::mul(at<float>(p40 + 56), x17));
                    x9 = vx::add(vx::add(vx::add(vx::mul(at<float>(p40 + 12), x87), vx::mul(at<float>(p40 + 28), x88)), vx::mul(at<float>(p40 + 44), x89)), vx::mul(at<float>(p40 + 60), x17));
                    at<float>(fr + 160) = vx::add(vx::add(vx::add(vx::mul(at<float>(p40), x87), vx::mul(at<float>(p40 + 16), x88)), vx::mul(at<float>(p40 + 32), x89)), vx::mul(at<float>(p40 + 48), x17));
                    at<float>(fr + 164) = x7;
                    at<float>(fr + 168) = x8;
                    at<float>(fr + 172) = x9;
                    goto L_1106570;
                }
                case 26: case 27: case 32: case 33: case 34:
                {
                    n67 = at<int32_t>(fr + 736);
                    n68 = at<int32_t>(at<int32_t>(fr + 728) + 16);
                    vu.set(41, x7);
                    vu.set(42, x8);
                    vu.set(43, x9);
                    n69 = slot::AddGaLightMan(n68 + (n29 + n67 << 2), fr + 144, fr, xd, nd, 0x110661cu);
                    x13 = vu.get(21);
                    x14 = vu.get(22);
                    x15 = vu.get(23);
                    x16 = vu.get(27);
                    x17 = vu.get(35);
                    x7 = vu.get(41);
                    x8 = vu.get(42);
                    x9 = vu.get(43);
                    w2 = vu.hget(3);
                    at<int32_t>(n33 + at<int32_t>(p4 + 824) + 4) = n69;
                    if (at<int32_t>(at<int32_t>(fr + 720) + 292) == 0)
                    {
                        n34 = 0;
                        goto L_1106654;
                    }
                    n70 = at<int32_t>(n33 + at<int32_t>(p4 + 824) + 4);
                    if (n70 == 0)
                    {
                        n34 = 0;
                        goto L_1106654;
                    }
                    tick(8);
                    z2c::ForceGameLightFlagEnvelope(n70);
                    n34 = 0;
                    goto L_1106654;
                }
                case 28: case 30:
                {
                    n71 = at<int32_t>(fr + 712);
                    if (at<int32_t>((n29 + at<int32_t>(fr + 736) << 2) + at<int32_t>(at<int32_t>(fr + 716) + 24) + 4) == 0)
                    {
                        n34 = 0;
                        goto L_1106654;
                    }
                    vu.set(41, x7);
                    vu.set(42, x8);
                    vu.set(43, x9);
                    tick(8);
                    n34 = initLayoutObj(g::a_01194ef0, n71, 0, fr + 80, fr);
                    x13 = vu.get(21);
                    x14 = vu.get(22);
                    x15 = vu.get(23);
                    x16 = vu.get(27);
                    x17 = vu.get(35);
                    x7 = vu.get(41);
                    x8 = vu.get(42);
                    x9 = vu.get(43);
                    n72 = slot::GetLayoutClass(n34, fr, xd, nd, 0x1106404u);
                    n73 = g::a_001e0f90;
                    p41 = n72;
                    goto L_110640c;
                }
                case 29:
                {
                    n74 = at<int32_t>(fr + 712);
                    if (at<int32_t>((n29 + at<int32_t>(fr + 736) << 2) + at<int32_t>(at<int32_t>(fr + 716) + 24) + 4) == 0)
                    {
                        n34 = 0;
                        goto L_1106654;
                    }
                    vu.set(41, x7);
                    vu.set(42, x8);
                    vu.set(43, x9);
                    tick(8);
                    n34 = initLayoutObj(g::a_01194ed0, n74, 0, fr + 80, fr);
                    x13 = vu.get(21);
                    x14 = vu.get(22);
                    x15 = vu.get(23);
                    x16 = vu.get(27);
                    x17 = vu.get(35);
                    x7 = vu.get(41);
                    x8 = vu.get(42);
                    x9 = vu.get(43);
                    n75 = slot::GetLayoutClass(n34, fr, xd, nd, 0x11063b4u);
                    n73 = g::a_001e0fe0;
                    p41 = n75;
                    goto L_110640c;
                }
                default: __builtin_unreachable();
                }
L_110640c:;
                q2 = at<q128>(n73);
                at<q128>(p41 + 144) = q2;
                w2 = q2.hi;
                goto L_1106654;
L_1106570:;
                n76 = slot::AddGlLightMan(at<int32_t>(at<int32_t>(fr + 728) + 16) + (n29 + at<int32_t>(fr + 736) << 2), fr + 144, fr, xd, nd, 0x11065a4u);
                x13 = vu.get(21);
                x14 = vu.get(22);
                x15 = vu.get(23);
                x16 = vu.get(27);
                w2 = vu.hget(3);
                at<int32_t>(n33 + at<int32_t>(p4 + 824) + 4) = n76;
                if (at<int32_t>(at<int32_t>(fr + 720) + 292) == 0)
                {
                    n34 = 0;
                    goto L_1106654;
                }
                n77 = at<int32_t>(n33 + at<int32_t>(p4 + 824) + 4);
                if (n77 == 0)
                {
                    n34 = 0;
                    goto L_1106654;
                }
                tick(8);
                ForceGlobalLightFlagEnvelope(n77);
                n34 = 0;
                goto L_1106654;
L_1106488:;
                n78 = n29 + at<int32_t>(fr + 736) << 2;
                tick(8);
                n79 = AddCollMan(at<int32_t>(at<int32_t>(fr + 728) + 16) + n78, fr + 144, at<int32_t>(n78 + at<int32_t>(at<int32_t>(fr + 716) + 24) + 4), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                x13 = vu.get(21);
                x14 = vu.get(22);
                x15 = vu.get(23);
                x16 = vu.get(27);
                w2 = vu.hget(3);
                at<int32_t>(n33 + at<int32_t>(p4 + 824) + 4) = n79;
                if (at<int32_t>(at<int32_t>(fr + 720) + 292) == 0)
                {
                    n34 = 0;
                    goto L_1106654;
                }
                n80 = at<int32_t>(n33 + at<int32_t>(p4 + 824) + 4);
                if (n80 == 0)
                {
                    n34 = 0;
                    goto L_1106654;
                }
                tick(8);
                ForceFogColFlagEnvelope(n80);
                n34 = 0;
                goto L_1106654;
L_110635c:;
                vu.set(41, x7);
                vu.set(42, x8);
                vu.set(43, x9);
                tick(8);
                n34 = initLayoutObj(n64, n65, 0, fr + 80, fr);
                x13 = vu.get(21);
                x14 = vu.get(22);
                x15 = vu.get(23);
                x16 = vu.get(27);
                x17 = vu.get(35);
                x7 = vu.get(41);
                x8 = vu.get(42);
                x9 = vu.get(43);
                w2 = vu.hget(3);
            }
L_1106654:;
            p42 = at<int32_t>(fr + 704);
            if (n34 != 0)
            {
                n81 = at<int32_t>(p42 + 164);
                if (n81 != 0)
                {
                    vu.hset(3, w2);
                    slot::isysAddGroupWithLinkParam(n34, n81, 0, 0, n59, n60, n61, n62, fr, xd, nd, 0x1106674u);
                    w2 = vu.hget(3);
                }
            }
            n58 = at<int32_t>(fr + 736);
            w1 = w2;
            x2 = x13;
            x3 = x14;
            x4 = x15;
            x5 = x16;
            x6 = x17;
L_1106678:;
            n82 = at<int32_t>(p4 + 824);
            n83 = at<int32_t>(fr + 724);
            at<int32_t>(fr + 736) = n58 + 1;
            at<int32_t>(n33 + n82) = n34;
        } while (n58 + 1 < n83);
    }
    n84 = at<int32_t>(fr + 732);
    n85 = at<int32_t>(fr + 708);
    if (n84 != 0)
    {
        vu.hset(3, w1);
        tick(8);
        EntryScriptAnimationObjJudgeVolumeGroup(n85, n84, n59, n60, n61, n62, fr);
        w1 = vu.hget(3);
    }
    vu.hset(3, w1);
    slot::GlobalLightConsistencyWorkGrp(fr, x90, nd, 0x11066b4u);
    n86 = at<int32_t>(p4 + 844);
    n87 = at<int32_t>(fr + 712);
    if (n86 == 0)
    {
        at<int32_t>(p4 + 852) = 0;
        p43 = at<int32_t>(fr + 704);
    }
    else
    {
        vu.set(35, x6);
        vu.set(41, x7);
        vu.set(42, x8);
        vu.set(43, x9);
        n88 = slot::iosMallocAlign(n87, n86 << 2, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x90, nd, 0x11066d0u);
        x6 = vu.get(35);
        x7 = vu.get(41);
        x8 = vu.get(42);
        x9 = vu.get(43);
        w3 = vu.hget(3);
        at<int32_t>(p4 + 852) = n88;
        if (at<int32_t>(fr + 724) <= 0)
            p43 = at<int32_t>(fr + 704);
        else
        {
            n89 = 0;
            n90 = at<int32_t>(p4 + 824);
            for (;;)
            {
                tick(32);
                n91 = at<int32_t>((n89 << 3) + n90);
                if (n91 == 0)
                    n92 = at<int32_t>(fr + 724);
                else
                {
                    vu.hset(3, w3);
                    p44 = slot::GetLayoutClass(n91, fr, x90, nd, 0x1106704u);
                    if (at<int32_t>(p44 + 384) == 0)
                        n92 = at<int32_t>(fr + 724);
                    else
                    {
                        at<int32_t>(n88) = n91;
                        n92 = at<int32_t>(fr + 724);
                        n88 += 4;
                    }
                }
                if (n89 + 1 >= n92)
                    break;
                n89 += 1;
                n90 = at<int32_t>(p4 + 824);
            }
            p43 = at<int32_t>(fr + 704);
        }
    }
    p45 = at<int32_t>(fr + 716);
    n93 = at<int32_t>(p43 + 184) == 0 ? int32_t(at<int16_t>(at<int32_t>(fr + 716) + 4)) : int32_t(at<int16_t>(p45 + 6));
    if (at<int32_t>(at<int32_t>(fr + 704) + 176) != 0)
    {
        p46 = at<int32_t>(fr + 716);
        if (n93 != 1)
        {
            n94 = at<int32_t>(p46 + 16);
            n95 = at<int32_t>(at<int32_t>(fr + 704) + 180);
            n96 = n94 == 0 ? int32_t(-1) : int32_t(n94 - at<int32_t>(p46 + 12) >> 2);
            n97 = at<int32_t>(fr + 708);
            vu.set(35, x6);
            vu.set(41, x7);
            vu.set(42, x8);
            vu.set(43, x9);
            slot::PlayScriptAnimationSequence(n97, n95, n96, n93, fr, x91, nd, 0x11067a4u);
            return x91;
        }
    }
    n98 = at<int32_t>(fr + 708);
    vu.set(35, x6);
    vu.set(41, x7);
    vu.set(42, x8);
    vu.set(43, x9);
    tick(8);
    manager_sub_011030D0(n98, x90, fr);
    tick(8);
    x91 = manager_sub_011034E8(at<int32_t>(fr + 708), 0, 0, 0, 0, fr);
    return x91;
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
    float xd{};
    glBegin(2, fr, xd);
    int32_t n3{};
    uint32_t nd{};
    if (x8 >= x6)
        n3 = fr + 16;
    else
    {
        float x9 = x7;
        do
        {
            float x10{};
            slot::iosGetSinCosf(fr, x9, x10, nd, 0x11078c8u);
            const uint32_t p1 = fr;
            const float x11 = at<float>(p1 + 4);
            const float x12 = at<float>(p1 + 8);
            const float x13 = at<float>(p1 + 12);
            const float x14 = fin(asfloat((uint32_t)n2));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x14);
            at<float>(p2 + 4) = vumul(fin(x11), x14);
            at<float>(p2 + 8) = vumul(fin(x12), x14);
            at<float>(p2 + 12) = x13;
            x9 = fin(x9) + x5;
            glVertex3f(x10, at<float>(fr + 4), x4, at<float>(fr), fr);
        } while (x9 < x6);
        n3 = fr + 16;
    }
    float x15{};
    slot::iosGetSinCosf(n3, x1, x15, nd, 0x1107904u);
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x19);
    at<float>(fr + 20) = vumul(fin(x16), x19);
    at<float>(fr + 24) = vumul(fin(x17), x19);
    at<float>(fr + 28) = x18;
    const float x20 = -x4;
    glVertex3f(x15, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
    slot::glEnd(fr, xd, nd, 0x1107938u);
    glBegin(2, fr, xd);
    if (x8 < x6)
    {
        float x21 = x7;
        do
        {
            float x22{};
            slot::iosGetSinCosf(fr + 32, x21, x22, nd, 0x1107960u);
            const uint32_t p3 = fr + 32;
            const float x23 = at<float>(p3 + 4);
            const float x24 = at<float>(p3 + 8);
            const float x25 = at<float>(p3 + 12);
            const float x26 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 32;
            at<float>(p4) = vumul(fin(at<float>(p3)), x26);
            at<float>(p4 + 4) = vumul(fin(x23), x26);
            at<float>(p4 + 8) = vumul(fin(x24), x26);
            at<float>(p4 + 12) = x25;
            x21 = fin(x21) + x5;
            glVertex3f(x22, at<float>(fr + 36), x20, at<float>(fr + 32), fr);
        } while (x21 < x6);
    }
    float x27{};
    slot::iosGetSinCosf(fr + 48, x1, x27, nd, 0x110799cu);
    const float x28 = at<float>(fr + 52);
    const float x29 = at<float>(fr + 56);
    const float x30 = at<float>(fr + 60);
    const float x31 = fin(asfloat((uint32_t)n2));
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x31);
    at<float>(fr + 52) = vumul(fin(x28), x31);
    at<float>(fr + 56) = vumul(fin(x29), x31);
    at<float>(fr + 60) = x30;
    glVertex3f(x27, at<float>(fr + 52), x20, at<float>(fr + 48), fr);
    slot::glEnd(fr, xd, nd, 0x11079ccu);
    const float x32 = fdiv(3.1415925f, (float)n1);
    glBegin(1, fr, xd);
    if (0.0f < x6)
    {
        float x33 = 0.0f;
        do
        {
            float x34{};
            slot::iosGetSinCosf(fr + 64, x33, x34, nd, 0x1107a18u);
            const uint32_t p5 = fr + 64;
            const float x35 = at<float>(p5 + 4);
            const float x36 = at<float>(p5 + 8);
            const float x37 = at<float>(p5 + 12);
            const float x38 = fin(asfloat((uint32_t)n2));
            const uint32_t p6 = fr + 64;
            at<float>(p6) = vumul(fin(at<float>(p5)), x38);
            at<float>(p6 + 4) = vumul(fin(x35), x38);
            at<float>(p6 + 8) = vumul(fin(x36), x38);
            at<float>(p6 + 12) = x37;
            glVertex3f(x34, at<float>(fr + 68), x4, at<float>(fr + 64), fr);
            float x39{};
            slot::iosGetSinCosf(fr + 80, x33, x39, nd, 0x1107a44u);
            const uint32_t p7 = fr + 80;
            const float x40 = at<float>(p7 + 4);
            const float x41 = at<float>(p7 + 8);
            const float x42 = at<float>(p7 + 12);
            const float x43 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 80;
            at<float>(p8) = vumul(fin(at<float>(p7)), x43);
            at<float>(p8 + 4) = vumul(fin(x40), x43);
            at<float>(p8 + 8) = vumul(fin(x41), x43);
            at<float>(p8 + 12) = x42;
            x33 += x32;
            glVertex3f(x39, at<float>(fr + 84), x20, at<float>(fr + 80), fr);
        } while (x33 < x6);
    }
    float x44{};
    slot::iosGetSinCosf(fr + 64, x1, x44, nd, 0x1107a90u);
    const uint32_t p9 = fr + 64;
    const float x45 = at<float>(p9 + 4);
    const float x46 = at<float>(p9 + 8);
    const float x47 = at<float>(p9 + 12);
    const float x48 = fin(asfloat((uint32_t)n2));
    const uint32_t p10 = fr + 64;
    at<float>(p10) = vumul(fin(at<float>(p9)), x48);
    at<float>(p10 + 4) = vumul(fin(x45), x48);
    at<float>(p10 + 8) = vumul(fin(x46), x48);
    at<float>(p10 + 12) = x47;
    glVertex3f(x44, at<float>(fr + 68), x4, at<float>(fr + 64), fr);
    float x49{};
    slot::iosGetSinCosf(fr + 80, x1, x49, nd, 0x1107abcu);
    const uint32_t p11 = fr + 80;
    const float x50 = at<float>(p11 + 4);
    const float x51 = at<float>(p11 + 8);
    const float x52 = at<float>(p11 + 12);
    const float x53 = fin(asfloat((uint32_t)n2));
    const uint32_t p12 = fr + 80;
    at<float>(p12) = vumul(fin(at<float>(p11)), x53);
    at<float>(p12 + 4) = vumul(fin(x50), x53);
    at<float>(p12 + 8) = vumul(fin(x51), x53);
    at<float>(p12 + 12) = x52;
    glVertex3f(x49, at<float>(fr + 84), x20, at<float>(fr + 80), fr);
    if (1e-05f < x6)
    {
        float x54 = -1e-05f;
        float x55 = 1e-05f;
        for (;;)
        {
            float x56{};
            slot::iosGetSinCosf(fr + 96, x54, x56, nd, 0x1107b14u);
            const uint32_t p13 = fr + 96;
            const float x57 = at<float>(p13 + 4);
            const float x58 = at<float>(p13 + 8);
            const float x59 = at<float>(p13 + 12);
            const float x60 = fin(asfloat((uint32_t)n2));
            const uint32_t p14 = fr + 96;
            at<float>(p14) = vumul(fin(at<float>(p13)), x60);
            at<float>(p14 + 4) = vumul(fin(x57), x60);
            at<float>(p14 + 8) = vumul(fin(x58), x60);
            at<float>(p14 + 12) = x59;
            glVertex3f(x56, at<float>(fr + 100), x4, at<float>(fr + 96), fr);
            float x61{};
            slot::iosGetSinCosf(fr + 112, x54, x61, nd, 0x1107b40u);
            const uint32_t p15 = fr + 112;
            const float x62 = at<float>(p15 + 4);
            const float x63 = at<float>(p15 + 8);
            const float x64 = at<float>(p15 + 12);
            const float x65 = fin(asfloat((uint32_t)n2));
            const uint32_t p16 = fr + 112;
            at<float>(p16) = vumul(fin(at<float>(p15)), x65);
            at<float>(p16 + 4) = vumul(fin(x62), x65);
            at<float>(p16 + 8) = vumul(fin(x63), x65);
            at<float>(p16 + 12) = x64;
            x55 += x32;
            glVertex3f(x61, at<float>(fr + 116), x20, at<float>(fr + 112), fr);
            if (x55 >= x6)
                break;
            x54 = -x55;
        }
    }
    float x66{};
    slot::iosGetSinCosf(fr + 96, x7, x66, nd, 0x1107b88u);
    const uint32_t p17 = fr + 96;
    const float x67 = at<float>(p17 + 4);
    const float x68 = at<float>(p17 + 8);
    const float x69 = at<float>(p17 + 12);
    const float x70 = fin(asfloat((uint32_t)n2));
    const uint32_t p18 = fr + 96;
    at<float>(p18) = vumul(fin(at<float>(p17)), x70);
    at<float>(p18 + 4) = vumul(fin(x67), x70);
    at<float>(p18 + 8) = vumul(fin(x68), x70);
    at<float>(p18 + 12) = x69;
    glVertex3f(x66, at<float>(fr + 100), x4, at<float>(fr + 96), fr);
    float x71{};
    slot::iosGetSinCosf(fr + 112, x7, x71, nd, 0x1107bb4u);
    const uint32_t p19 = fr + 112;
    const float x72 = at<float>(p19 + 4);
    const float x73 = at<float>(p19 + 8);
    const float x74 = at<float>(p19 + 12);
    const float x75 = fin(asfloat((uint32_t)n2));
    const uint32_t p20 = fr + 112;
    at<float>(p20) = vumul(fin(at<float>(p19)), x75);
    at<float>(p20 + 4) = vumul(fin(x72), x75);
    at<float>(p20 + 8) = vumul(fin(x73), x75);
    at<float>(p20 + 12) = x74;
    glVertex3f(x71, at<float>(fr + 116), x20, at<float>(fr + 112), fr);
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
    float xd{};
    glBegin(1, fr, xd);
    float x8{};
    uint32_t nd{};
    slot::iosGetSinCosf(fr, x3, x8, nd, 0x1107c6cu);
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x7);
    at<float>(fr + 4) = vumul(fin(x9), x7);
    at<float>(fr + 8) = vumul(fin(x10), x7);
    at<float>(fr + 12) = x11;
    glVertex3f(x8, at<float>(fr + 4), x4, at<float>(fr), fr);
    float x12{};
    slot::iosGetSinCosf(fr + 16, x3, x12, nd, 0x1107c98u);
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x6);
    at<float>(fr + 20) = vumul(fin(x13), x6);
    at<float>(fr + 24) = vumul(fin(x14), x6);
    at<float>(fr + 28) = x15;
    const float x16 = -x3;
    glVertex3f(x12, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
    float x17{};
    slot::iosGetSinCosf(fr + 32, x16, x17, nd, 0x1107cccu);
    const float x18 = at<float>(fr + 36);
    const float x19 = at<float>(fr + 40);
    const float x20 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x7);
    at<float>(fr + 36) = vumul(fin(x18), x7);
    at<float>(fr + 40) = vumul(fin(x19), x7);
    at<float>(fr + 44) = x20;
    glVertex3f(x17, at<float>(fr + 36), x4, at<float>(fr + 32), fr);
    float x21{};
    slot::iosGetSinCosf(fr + 48, x16, x21, nd, 0x1107cfcu);
    const float x22 = at<float>(fr + 52);
    const float x23 = at<float>(fr + 56);
    const float x24 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x6);
    at<float>(fr + 52) = vumul(fin(x22), x6);
    at<float>(fr + 56) = vumul(fin(x23), x6);
    at<float>(fr + 60) = x24;
    glVertex3f(x21, at<float>(fr + 52), x4, at<float>(fr + 48), fr);
    float x25{};
    slot::iosGetSinCosf(fr + 64, 0.0f, x25, nd, 0x1107d2cu);
    const float x26 = at<float>(fr + 68);
    const float x27 = at<float>(fr + 72);
    const float x28 = at<float>(fr + 76);
    at<float>(fr + 64) = vumul(fin(at<float>(fr + 64)), x7);
    at<float>(fr + 68) = vumul(fin(x26), x7);
    at<float>(fr + 72) = vumul(fin(x27), x7);
    at<float>(fr + 76) = x28;
    glVertex3f(x25, at<float>(fr + 68), x4, at<float>(fr + 64), fr);
    float x29{};
    slot::iosGetSinCosf(fr + 80, 0.0f, x29, nd, 0x1107d5cu);
    const float x30 = at<float>(fr + 84);
    const float x31 = at<float>(fr + 88);
    const float x32 = at<float>(fr + 92);
    at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), x6);
    at<float>(fr + 84) = vumul(fin(x30), x6);
    at<float>(fr + 88) = vumul(fin(x31), x6);
    at<float>(fr + 92) = x32;
    glVertex3f(x29, at<float>(fr + 84), x4, at<float>(fr + 80), fr);
    slot::glEnd(fr, xd, nd, 0x1107d8cu);
    const float x33 = fdiv(3.1415925f, (float)n1);
    glBegin(1, fr, xd);
    if (0.0f < x5)
    {
        float x34 = 0.0f;
        do
        {
            float x35{};
            slot::iosGetSinCosf(fr, x34, x35, nd, 0x1107dd0u);
            const uint32_t p1 = fr;
            const float x36 = at<float>(p1 + 4);
            const float x37 = at<float>(p1 + 8);
            const float x38 = at<float>(p1 + 12);
            const float x39 = fin(asfloat((uint32_t)n3));
            const uint32_t p2 = fr;
            at<float>(p2) = vumul(fin(at<float>(p1)), x39);
            at<float>(p2 + 4) = vumul(fin(x36), x39);
            at<float>(p2 + 8) = vumul(fin(x37), x39);
            at<float>(p2 + 12) = x38;
            glVertex3f(x35, at<float>(fr + 4), x4, at<float>(fr), fr);
            float x40{};
            slot::iosGetSinCosf(fr + 16, x34, x40, nd, 0x1107dfcu);
            const uint32_t p3 = fr + 16;
            const float x41 = at<float>(p3 + 4);
            const float x42 = at<float>(p3 + 8);
            const float x43 = at<float>(p3 + 12);
            const float x44 = fin(asfloat((uint32_t)n2));
            const uint32_t p4 = fr + 16;
            at<float>(p4) = vumul(fin(at<float>(p3)), x44);
            at<float>(p4 + 4) = vumul(fin(x41), x44);
            at<float>(p4 + 8) = vumul(fin(x42), x44);
            at<float>(p4 + 12) = x43;
            x34 += x33;
            glVertex3f(x40, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
        } while (x34 < x5);
    }
    if (1e-05f < x5)
    {
        float x45 = -1e-05f;
        float x46 = 1e-05f;
        for (;;)
        {
            float x47{};
            slot::iosGetSinCosf(fr, x45, x47, nd, 0x1107e5cu);
            const uint32_t p5 = fr;
            const float x48 = at<float>(p5 + 4);
            const float x49 = at<float>(p5 + 8);
            const float x50 = at<float>(p5 + 12);
            const float x51 = fin(asfloat((uint32_t)n3));
            const uint32_t p6 = fr;
            at<float>(p6) = vumul(fin(at<float>(p5)), x51);
            at<float>(p6 + 4) = vumul(fin(x48), x51);
            at<float>(p6 + 8) = vumul(fin(x49), x51);
            at<float>(p6 + 12) = x50;
            glVertex3f(x47, at<float>(fr + 4), x4, at<float>(fr), fr);
            float x52{};
            slot::iosGetSinCosf(fr + 16, x45, x52, nd, 0x1107e88u);
            const uint32_t p7 = fr + 16;
            const float x53 = at<float>(p7 + 4);
            const float x54 = at<float>(p7 + 8);
            const float x55 = at<float>(p7 + 12);
            const float x56 = fin(asfloat((uint32_t)n2));
            const uint32_t p8 = fr + 16;
            at<float>(p8) = vumul(fin(at<float>(p7)), x56);
            at<float>(p8 + 4) = vumul(fin(x53), x56);
            at<float>(p8 + 8) = vumul(fin(x54), x56);
            at<float>(p8 + 12) = x55;
            x46 += x33;
            glVertex3f(x52, at<float>(fr + 20), x4, at<float>(fr + 16), fr);
            if (x46 >= x5)
                break;
            x45 = -x46;
        }
    }
    float x57{};
    slot::glEnd(fr, x57, nd, 0x1107ec0u);
    return x57;
}

// manager_sub_01107EF0 (0x1107ef0)
int32_t manager_sub_01107EF0(gptr<S4794> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1107f1cu);
    glColor4f(at<float>((int32_t)w1), at<float>((uint32_t)w1 + 4), at<float>((uint32_t)w1 + 8), at<float>((uint32_t)w1 + 12), xd);
    glBegin(8, fr, xd);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1107f58u);
    float x9{};
    glBegin(1, fr, x9);
    const float x10 = glVertex3f(x9, 0.0f, 0.0f, 1.0f, fr);
    glVertex3f(x10, 0.0f, 0.0f, p1->f32_0000, fr);
    slot::glEnd(fr, xd, nd, 0x1107f9cu);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, 1.0f, 0.3141592f, 1.0f, fr);
    manager_sub_01107850(2, fin(p1->f32_0004) * 0.5f, p1->f32_0000, 0.3141592f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, 1.0f, fr);
    manager_sub_01107C18(2, 1.0f, p1->f32_0000, fin(p1->f32_0004) * 0.5f, -1.0f, fr);
    float x11{};
    const int32_t n1 = slot::iosDlPopLayer(sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, x11, nd, 0x0u);
    r_f0 = x11;
    return n1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::loadCdNsoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc9d0u); float r1; e.si(2, nb::loadCdNsoFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void loadCdNsoFile_0x10fc9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNsoFile(m, c, r); }
void lift_d1::loadCdNtoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcb68u); float r1; e.si(2, nb::loadCdNtoFile(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void loadCdNtoFile_0x10fcb68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNtoFile(m, c, r); }
void lift_d1::loadCdColResFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fccf0u); e.si(2, nb::loadCdColResFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdColResFile_0x10fccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdColResFile(m, c, r); }
void lift_d1::initAnimDefSegOneElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fce48u); e.si(2, nb::initAnimDefSegOneElement(e.i(4), e.i(10), e.i(11), e.i(29))); }
void initAnimDefSegOneElement_0x10fce48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimDefSegOneElement(m, c, r); }
void lift_d1::manager_sub_010FCF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcf98u); e.si(2, nb::manager_sub_010FCF98(e.i(4), e.i(29))); }
void manager_sub_010FCF98_0x10fcf98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FCF98(m, c, r); }
void lift_d1::setLayoutClassInitParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd2b8u); nb::setLayoutClassInitParam(e.i(4), e.i(5), e.i(7), e.i(8), e.i(29)); }
void setLayoutClassInitParam_0x10fd2b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLayoutClassInitParam(m, c, r); }
void lift_d1::initLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd758u); e.si(2, nb::initLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void initLayoutObj_0x10fd758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLayoutObj(m, c, r); }
void lift_d1::initLayoutObjVU0Secure(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd910u); e.si(2, nb::initLayoutObjVU0Secure(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void initLayoutObjVU0Secure_0x10fd910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLayoutObjVU0Secure(m, c, r); }
void lift_d1::manager_sub_010FDAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fdac8u); nb::manager_sub_010FDAC8(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010FDAC8_0x10fdac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FDAC8(m, c, r); }
void lift_d1::initScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fddb0u); e.si(2, nb::initScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void initScriptLayoutObj_0x10fddb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptLayoutObj(m, c, r); }
void lift_d1::initAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe230u); e.si(2, nb::initAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void initAliasLayoutObj_0x10fe230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAliasLayoutObj(m, c, r); }
void lift_d1::initScriptCharObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe568u); e.si(2, nb::initScriptCharObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initScriptCharObj_0x10fe568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptCharObj(m, c, r); }
void lift_d1::initScriptLwsorientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ff2b0u); e.si(2, nb::initScriptLwsorientObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initScriptLwsorientObj_0x10ff2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptLwsorientObj(m, c, r); }
void manager_sub_010FFAC8_0x10ffac8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffac8u); e.si(2, nb::manager_sub_010FFAC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010FFC50_0x10ffc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffc50u); float r1; e.si(2, nb::manager_sub_010FFC50(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01100090_0x1100090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100090u); float r1; e.si(2, nb::manager_sub_01100090(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLayoutObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008a0u); e.si(2, nb::GetLayoutObjGroup()); }
void GetLayoutObjGroup_0x11008a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjGroup(m, c, r); }
void lift_d1::InitObjectManagerResourceInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008c0u); nb::InitObjectManagerResourceInfo(e.i(4)); }
void InitObjectManagerResourceInfo_0x11008c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitObjectManagerResourceInfo(m, c, r); }
void a6ad::initSkelObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100938u); e.si(2, nb::initSkelObjResource(e.i(4))); }
void initSkelObjResource_0x1100938(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initSkelObjResource(m, c, r); }
void a6ad::initDispObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11009a8u); e.si(2, nb::initDispObjResource(e.i(4))); }
void initDispObjResource_0x11009a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initDispObjResource(m, c, r); }
void a6ad::initShadowObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a18u); e.si(2, nb::initShadowObjResource(e.i(4))); }
void initShadowObjResource_0x1100a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initShadowObjResource(m, c, r); }
void a6ad::initColObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a88u); e.si(2, nb::initColObjResource(e.i(4))); }
void initColObjResource_0x1100a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initColObjResource(m, c, r); }
void lift_d1::initAnimationObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100af8u); e.si(2, nb::initAnimationObjResource(e.i(4))); }
void initAnimationObjResource_0x1100af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimationObjResource(m, c, r); }
void a6ad::initClothObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100b68u); e.si(2, nb::initClothObjResource(e.i(4))); }
void initClothObjResource_0x1100b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initClothObjResource(m, c, r); }
void lift_d1::GetSkeletonFocusNodeDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c48u); e.si(2, nb::GetSkeletonFocusNodeDirect(e.i(4))); }
void GetSkeletonFocusNodeDirect_0x1100c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSkeletonFocusNodeDirect(m, c, r); }
void lift_d1::SearchLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c60u); e.si(2, nb::SearchLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchLayoutObjDefByName_0x1100c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLayoutObjDefByName(m, c, r); }
void lift_d1::SearchScriptLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100d60u); e.si(2, nb::SearchScriptLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchScriptLayoutObjDefByName_0x1100d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchScriptLayoutObjDefByName(m, c, r); }
void lift_d1::SearchLwsOrientObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100e60u); e.si(2, nb::SearchLwsOrientObjDefByName(e.i(4), e.i(5))); }
void SearchLwsOrientObjDefByName_0x1100e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLwsOrientObjDefByName(m, c, r); }
void lift_d1::initScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100f60u); float r1; e.si(2, nb::initScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initScriptAnimationObj_0x1100f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptAnimationObj(m, c, r); }
void initLightObj_0x1101108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101108u); float r1; e.si(2, nb::initLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::initScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101238u); float r1; e.si(2, nb::initScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteObj_0x1101238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteObj(m, c, r); }
void lift_d1::initScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101390u); float r1; e.si(2, nb::initScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteMenuObj_0x1101390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteMenuObj(m, c, r); }
void lift_d1::initParticleObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101500u); float r1; e.si(2, nb::initParticleObject(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initParticleObject_0x1101500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initParticleObject(m, c, r); }
void lift_d1::initAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101580u); float r1; e.si(2, nb::initAmbientLightObj(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initAmbientLightObj_0x1101580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAmbientLightObj(m, c, r); }
void lift_d1::InitBinarySize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101650u); nb::InitBinarySize(); }
void InitBinarySize_0x1101650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitBinarySize(m, c, r); }
void lift_d1::createBinaryMemoryInfoWindow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101688u); nb::createBinaryMemoryInfoWindow(); }
void createBinaryMemoryInfoWindow_0x1101688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createBinaryMemoryInfoWindow(m, c, r); }
void a6ad::AddObjectManagerCollisionWorkSizeBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101690u); e.si(2, nb::AddObjectManagerCollisionWorkSizeBoss(e.i(4))); }
void AddObjectManagerCollisionWorkSizeBoss_0x1101690(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerCollisionWorkSizeBoss(m, c, r); }
void a6ad::AddObjectManagerCollisionWorkSizeStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016a8u); e.si(2, nb::AddObjectManagerCollisionWorkSizeStage(e.i(4))); }
void AddObjectManagerCollisionWorkSizeStage_0x11016a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerCollisionWorkSizeStage(m, c, r); }
void lift_d1::AddObjectManagerSheetWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016c0u); nb::AddObjectManagerSheetWorkSize(e.i(4)); }
void AddObjectManagerSheetWorkSize_0x11016c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddObjectManagerSheetWorkSize(m, c, r); }
void a6ad::AddObjectManagerGameObjectSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016d8u); e.si(2, nb::AddObjectManagerGameObjectSize(e.i(4))); }
void AddObjectManagerGameObjectSize_0x11016d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerGameObjectSize(m, c, r); }
void a6ad::AddObjectManagerSeamlessWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11016f0u); e.si(2, nb::AddObjectManagerSeamlessWorkSize(e.i(4))); }
void AddObjectManagerSeamlessWorkSize_0x11016f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AddObjectManagerSeamlessWorkSize(m, c, r); }
void a6ad::getObjInitMessageDebugSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101708u); e.si(2, nb::getObjInitMessageDebugSw()); }
void getObjInitMessageDebugSw_0x1101708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getObjInitMessageDebugSw(m, c, r); }
void lift_d1::GetAmbientLightObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101718u); e.si(2, nb::GetAmbientLightObjGroup()); }
void GetAmbientLightObjGroup_0x1101718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAmbientLightObjGroup(m, c, r); }
void a6ad::GetModelObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101728u); e.si(2, nb::GetModelObjGroup()); }
void GetModelObjGroup_0x1101728(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetModelObjGroup(m, c, r); }
void lift_d1::skelSegInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101738u); e.si(2, nb::skelSegInit(e.i(4), e.f(0))); }
void skelSegInit_0x1101738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::skelSegInit(m, c, r); }
void lift_d1::skelSegDel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017e0u); nb::skelSegDel(); }
void skelSegDel_0x11017e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::skelSegDel(m, c, r); }
void lift_d1::debugCreateAnimObjSegmentDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017e8u); nb::debugCreateAnimObjSegmentDisp(); }
void debugCreateAnimObjSegmentDisp_0x11017e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugCreateAnimObjSegmentDisp(m, c, r); }
void lift_d1::debugDeleteAnimObjSegmentDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017f0u); nb::debugDeleteAnimObjSegmentDisp(); }
void debugDeleteAnimObjSegmentDisp_0x11017f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugDeleteAnimObjSegmentDisp(m, c, r); }
void lift_d1::debugCreateAnimObjSegmentDefDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11017f8u); nb::debugCreateAnimObjSegmentDefDisp(); }
void debugCreateAnimObjSegmentDefDisp_0x11017f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugCreateAnimObjSegmentDefDisp(m, c, r); }
void lift_d1::debugDeleteAnimObjSegmentDefDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101800u); nb::debugDeleteAnimObjSegmentDefDisp(); }
void debugDeleteAnimObjSegmentDefDisp_0x1101800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::debugDeleteAnimObjSegmentDefDisp(m, c, r); }
void lift_d1::loadCdMotionFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101808u); e.si(2, nb::loadCdMotionFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdMotionFile_0x1101808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdMotionFile(m, c, r); }
void lift_d1::unloadCdMotionFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101920u); e.si(2, nb::unloadCdMotionFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdMotionFile_0x1101920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdMotionFile(m, c, r); }
void lift_d1::garbageNmoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101998u); e.si(2, nb::garbageNmoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNmoCallBack_0x1101998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNmoCallBack(m, c, r); }
void lift_d1::unloadCdNmoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11019d0u); float r1; e.si(2, nb::unloadCdNmoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNmoFile_0x11019d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNmoFile(m, c, r); }
void lift_d1::garbageNsoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101a38u); e.sl(2, nb::garbageNsoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNsoCallBack_0x1101a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNsoCallBack(m, c, r); }
void lift_d1::unloadCdNsoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101a68u); float r1; e.si(2, nb::unloadCdNsoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNsoFile_0x1101a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNsoFile(m, c, r); }
void lift_d1::garbageNtoCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ad0u); e.si(2, nb::garbageNtoCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageNtoCallBack_0x1101ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageNtoCallBack(m, c, r); }
void lift_d1::unloadCdNtoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b00u); float r1; e.si(2, nb::unloadCdNtoFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void unloadCdNtoFile_0x1101b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdNtoFile(m, c, r); }
void lift_d1::loadCdWinTexFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101b70u); e.si(2, nb::loadCdWinTexFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdWinTexFile_0x1101b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdWinTexFile(m, c, r); }
void unloadCdWinTexFile_0x1101c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101c50u); float r1; e.si(2, nb::unloadCdWinTexFile(e.i(2), e.i(4), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::loadCdNfbFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ca8u); e.si(2, nb::loadCdNfbFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdNfbFile_0x1101ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNfbFile(m, c, r); }
void unloadCdNfbFile_0x1101d18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101d18u); float r1; e.si(2, nb::unloadCdNfbFile(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::loadCdXffFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101d48u); float r1; e.si(2, nb::loadCdXffFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void loadCdXffFile_0x1101d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdXffFile(m, c, r); }
void lift_d1::unloadCdXffFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101e50u); e.si(2, nb::unloadCdXffFile(e.i(4), e.i(6), e.i(29))); }
void unloadCdXffFile_0x1101e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdXffFile(m, c, r); }
void lift_d1::garbageColResCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101ea0u); e.si(2, nb::garbageColResCallBack(e.i(4), e.i(5), e.i(29))); }
void garbageColResCallBack_0x1101ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::garbageColResCallBack(m, c, r); }
void lift_d1::unloadCdColResFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101eb8u); float r1; e.si(2, nb::unloadCdColResFile(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void unloadCdColResFile_0x1101eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdColResFile(m, c, r); }
void lift_d1::initAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f38u); e.si(2, nb::initAnimDefSeg(e.i(4), e.i(10), e.i(11), e.i(29))); }
void initAnimDefSeg_0x1101f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimDefSeg(m, c, r); }
void lift_d1::deleteAnimDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101f98u); e.si(2, nb::deleteAnimDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteAnimDefSeg_0x1101f98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAnimDefSeg(m, c, r); }
void lift_d1::initLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102000u); e.si(2, nb::initLwsOriDefSeg(e.i(4), e.i(29))); }
void initLwsOriDefSeg_0x1102000(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLwsOriDefSeg(m, c, r); }
void lift_d1::deleteLwsOriDefSeg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102060u); e.si(2, nb::deleteLwsOriDefSeg(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void deleteLwsOriDefSeg_0x1102060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteLwsOriDefSeg(m, c, r); }
void lift_d1::EntryObjectManagerCollisionGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11021a0u); float r1; e.si(2, nb::EntryObjectManagerCollisionGroup(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void EntryObjectManagerCollisionGroup_0x11021a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryObjectManagerCollisionGroup(m, c, r); }
void EntryInterestGroup_0x11022f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11022f8u); e.si(2, nb::EntryInterestGroup(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::deleteAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023c8u); nb::deleteAmbientLightObj(); }
void deleteAmbientLightObj_0x11023c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteAmbientLightObj(m, c, r); }
void a6ad::getMemoryInfoMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023d0u); e.si(2, nb::getMemoryInfoMode()); }
void getMemoryInfoMode_0x11023d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoMode(m, c, r); }
void a6ad::getMemoryInfoLightSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023e0u); e.si(2, nb::getMemoryInfoLightSw()); }
void getMemoryInfoLightSw_0x11023e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMemoryInfoLightSw(m, c, r); }
void objectmanager_mallocerrorfunc_0x11023f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11023f0u); e.si(2, nb::objectmanager_mallocerrorfunc()); }
void lift_d1::initScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11024f0u); e.sf(0, nb::initScriptObj(e.i(4), e.i(5), e.i(29))); }
void initScriptObj_0x11024f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptObj(m, c, r); }
void lift_d1::initScriptSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102788u); nb::initScriptSystem(); }
void initScriptSystem_0x1102788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSystem(m, c, r); }
void lift_d1::createScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11027d0u); float r1; e.si(2, nb::createScriptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void createScriptObj_0x11027d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createScriptObj(m, c, r); }
void lift_d1::flushScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11028c8u); e.si(2, nb::flushScriptObj(e.i(4), e.i(29))); }
void flushScriptObj_0x11028c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::flushScriptObj(m, c, r); }
void lift_d1::flushScriptObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102978u); float r1; e.si(2, nb::flushScriptObjImmediate(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void flushScriptObjImmediate_0x1102978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::flushScriptObjImmediate(m, c, r); }
void lift_d1::GetScriptObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a40u); e.si(2, nb::GetScriptObjWorkSize(e.i(4))); }
void GetScriptObjWorkSize_0x1102a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptObjWorkSize(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a58u); e.si(2, nb::SetScriptObjDeleteCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjDeleteCallBackFunc_0x1102a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc(m, c, r); }
void lift_d1::SetScriptObjDeleteCallBackFunc2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102a90u); nb::SetScriptObjDeleteCallBackFunc2(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetScriptObjDeleteCallBackFunc2_0x1102a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptObjDeleteCallBackFunc2(m, c, r); }
void a7ad::SetScriptObjFinishCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ac8u); e.si(2, nb::SetScriptObjFinishCallBackFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetScriptObjFinishCallBackFunc_0x1102ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SetScriptObjFinishCallBackFunc(m, c, r); }
void lift_d1::GetScriptPriorityGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b00u); e.si(2, nb::GetScriptPriorityGroup(e.i(4))); }
void GetScriptPriorityGroup_0x1102b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptPriorityGroup(m, c, r); }
void lift_d1::setScriptObjArgument(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b18u); nb::setScriptObjArgument(e.i(4), e.i(5), e.i(29)); }
void setScriptObjArgument_0x1102b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setScriptObjArgument(m, c, r); }
void lift_d1::manager_sub_01102B40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102b40u); e.si(2, nb::manager_sub_01102B40(e.i(4), e.i(29))); }
void manager_sub_01102B40_0x1102b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01102B40(m, c, r); }
void lift_d1::manager_sub_01102BB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102bb0u); float r1; e.si(2, nb::manager_sub_01102BB0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01102BB0_0x1102bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01102BB0(m, c, r); }
void a6ad::getStackViewFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c78u); e.si(2, nb::getStackViewFlag()); }
void getStackViewFlag_0x1102c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStackViewFlag(m, c, r); }
void lift_d1::scriptIntrSignal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102c88u); e.sl(2, nb::scriptIntrSignal(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrSignal_0x1102c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrSignal(m, c, r); }
void lift_d1::scriptIntrEntryJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102df0u); nb::scriptIntrEntryJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryJump_0x1102df0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryJump(m, c, r); }
void scriptIntrDeleteJump_0x1102e78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102e78u); e.si(2, nb::scriptIntrDeleteJump(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::scriptIntrAllDeleteJump(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102eb8u); nb::scriptIntrAllDeleteJump(e.i(4), e.i(29)); }
void scriptIntrAllDeleteJump_0x1102eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrAllDeleteJump(m, c, r); }
void lift_d1::scriptIntrEntryChildThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102ed8u); nb::scriptIntrEntryChildThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void scriptIntrEntryChildThread_0x1102ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrEntryChildThread(m, c, r); }
void scriptIntrDeleteChildThread_0x1102f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102f70u); e.sl(2, nb::scriptIntrDeleteChildThread(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void scriptIntrAllDeleteSubThread_0x1102fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fb8u); float r1; e.si(2, nb::scriptIntrAllDeleteSubThread(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::scriptIntrSegInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fd8u); nb::scriptIntrSegInit(); }
void scriptIntrSegInit_0x1102fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::scriptIntrSegInit(m, c, r); }
void scriptIntrSegDelete_0x1102fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1102fe0u); e.si(2, nb::scriptIntrSegDelete(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::manager_sub_01103080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103080u); e.si(2, nb::manager_sub_01103080(e.i(4))); }
void manager_sub_01103080_0x1103080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103080(m, c, r); }
void a6ad::manager_sub_011030A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030a8u); e.si(2, nb::manager_sub_011030A8(e.i(4))); }
void manager_sub_011030A8_0x11030a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_011030A8(m, c, r); }
void lift_d1::manager_sub_011030D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11030d0u); e.sf(0, nb::manager_sub_011030D0(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011030D0_0x11030d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011030D0(m, c, r); }
void lift_d1::manager_sub_011031F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11031f8u); e.sf(0, nb::manager_sub_011031F8(e.i(4), e.f(0), e.i(29))); }
void manager_sub_011031F8_0x11031f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011031F8(m, c, r); }
void lift_d1::SetScriptAnimationObjAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103338u); e.si(2, nb::SetScriptAnimationObjAccessSwitch(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SetScriptAnimationObjAccessSwitch_0x1103338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetScriptAnimationObjAccessSwitch(m, c, r); }
void lift_d1::manager_sub_011034E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11034e8u); e.sf(0, nb::manager_sub_011034E8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_011034E8_0x11034e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011034E8(m, c, r); }
void lift_d1::manager_sub_01103908(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1103908u); e.sf(0, nb::manager_sub_01103908(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01103908_0x1103908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01103908(m, c, r); }
void lift_d1::updateParticleGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1104368u); float r1; e.sl(2, nb::updateParticleGeo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void updateParticleGeo_0x1104368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateParticleGeo(m, c, r); }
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
void lift_d1::manager_sub_01105938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1105938u); e.sf(0, nb::manager_sub_01105938(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01105938_0x1105938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01105938(m, c, r); }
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
#endif
