// nb_native_24.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_01156720 (0x1156720)
int32_t manager_sub_01156720(int32_t n1, uint32_t sp)
{
    return flushScriptObj(n1, sp);
}

// manager_sub_01156738 (0x1156738)
void manager_sub_01156738(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::isysGetThisSubThread(xd, nd, 0x1156750u);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 12 ? p1 + 32 : (uint32_t)0;
    int32_t n1 = at<int32_t>(p2 + 1008);
    for (;;)
    {
        tick(32);
        if (n1 != 0)
            slot::dyn(n1, at<int32_t>(p1), p2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x115677cu);
        slot::isysSleepSubThread(fr, xd, nd, 0x1156784u);
        n1 = at<int32_t>(p2 + 1008);
    }
}

// manager_sub_01156790 (0x1156790)
int32_t manager_sub_01156790(gptr<S5954> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    windowDelete(p1->i32_00b4, fr);
    float x1{};
    const int32_t n1 = flushScriptObjImmediate(p1, slot::freg(0), sp, x1);
    r_f0 = x1;
    return n1;
}

// manager_sub_011589C0 (0x11589c0)
int32_t manager_sub_011589C0(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_0121d708;
    const int32_t n2 = 65536 < n1 ? 65536 : n1;
    if (n1 <= 0)
        return 0;
    tick(8);
    sheetMgrDirectFileLoad(g::i32_0121d70c, g::i32_0121d710, g::i32_0121d71c, n2, fr, fr);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        int32_t n3 = g::i32_0121d714;
        const int32_t n4 = 18994952;
        for (;;)
        {
            tick(32);
            int32_t n6{}, n10{}, n7{}, n5{}, n8{}, n11{}, n9{};
            float x4{}, xd{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
            slot::dyn(n3, n5, n4, n6, n7, n8, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1158a58u);
            if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
                break;
            n3 = g::i32_0121d714;
        }
    }
    const int32_t n12 = g::i32_0121d710;
    at<int32_t>(18994952) = at<int32_t>(18994952) - n2;
    g::i32_0121d710 = n12 + n2;
    return n2;
}

// seLoadBDFile (0x1158ab0)
int32_t seLoadBDFile(gptr<S1139> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    const uint32_t n2 = at<int32_t>(p2 + 24);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n3));
    int32_t n4{}, n5{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
    {
        const uint32_t p4 = at<int32_t>(p3 + 8);
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(p4 + 12);
        n5 = p4;
    }
    else
        n4 = 0;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::manager_sub_01158180(p2, n4, n1, p1, 0, 0, n5, n2, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n6;
}

// seUnloadBDFile (0x1158b58)
int32_t seUnloadBDFile(int32_t n1, gptr<S2196> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
        return n1;
    at<int32_t>(p1->i32_0018) = 0;
    tick(8);
    sndBDClose();
    const int32_t n2 = p1->i32_000c;
    tick(8);
    sndVabHDClose(p1, fr);
    uint32_t nd{};
    float xd{};
    slot::iosFree(n2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1158b94u);
    return sndVabDelete(p1);
}

// dsysInit (0x11590b8)
void dsysInit(uint32_t sp)
{
    dsysFileInit();
    nicosysdInit(sx64(0), sx64(0), sx64(0), sx64(0), sp);
}

// manager_sub_011590D8 (0x11590d8)
int32_t manager_sub_011590D8(gptr<S6027> p1, uint64_t w1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = lib::strlen((uint32_t)w1);
    const int32_t n3 = ((uint32_t)(n2 + 22) >> 4) << 4;
    const int32_t n4 = fr - n3;
    const int32_t n5 = iosSPrintf(n3, n4, g::a_01196318, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n4);
    const int32_t n6 = LoaderSysFOpen(n5, n4, n1, n4);
    p1->i32_0000 = n6;
    if (n6 >= 0)
        return 0;
    return -1;
}

// manager_sub_01159188 (0x1159188)
int32_t manager_sub_01159188(uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = lib::strlen((uint32_t)w1);
    const int32_t n2 = ((uint32_t)(n1 + 22) >> 4) << 4;
    const int32_t n3 = fr - n2;
    const int32_t n4 = iosSPrintf(n2, n3, g::a_01196318, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n3);
    LoaderSysGetstat(n4, n3, fr, n3);
    return at<int32_t>(fr + 8);
}

// dsysExistFileOpen (0x1159200)
int32_t dsysExistFileOpen(gptr<S6032> p1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p2{}, p3{}, p4{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    p2 = g::i32_0121d72c;
    if (p2 != 0)
    {
        n1 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p2 + 12);
        at<int32_t>(p2 + 12) = n1;
        g::i32_0121d730 = p2;
    }
    if (p2 == 0)
        n2 = 0;
    else
    {
        at<int32_t>(p2 + 8) = 1;
        at<int32_t>(p2 + 4) = 0;
        n3 = manager_sub_011590D8(p2, w1, 1, fr);
        n2 = n3 < 0 ? (uint32_t)0 : p2;
        if (n2 == 0)
        {
            n4 = g::i32_0121d730;
            if (n4 != 0)
            {
                p3 = n4;
                p4 = 0;
                while (p2 != p3)
                {
                    n5 = at<int32_t>(p3 + 12);
                    if (n5 == 0)
                        goto L_11592d4;
                    p4 = p3;
                    p3 = n5;
                }
                n6 = at<int32_t>(p3 + 12);
                if (p4 == 0)
                    g::i32_0121d730 = n6;
                else
                    at<int32_t>(p4 + 12) = n6;
                at<int32_t>(p2 + 12) = g::i32_0121d72c;
                g::i32_0121d72c = p2;
            }
        }
    }
L_11592d4:;
    if (p1 == 0)
        return n2;
    if (n2 == 0)
    {
        p1->i32_0000 = 0;
        return n2;
    }
    n7 = manager_sub_01159188(w1, fr);
    p1->i32_0000 = n7;
    return n2;
}

// InitExcelAutoModFile (0x1159318)
int32_t InitExcelAutoModFile(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    uint32_t p1{}, p2{}, p3{}, p4{}, nd{}, p5{}, p6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    float xd{};
    iosSPrintf(slot::reg(2), fr, g::a_011963e8, w1, w2, w3, w4, w5, w6, fr);
    p1 = g::i32_0121d72c;
    if (p1 != 0)
    {
        n1 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p1 + 12);
        at<int32_t>(p1 + 12) = n1;
        g::i32_0121d730 = p1;
    }
    if (p1 == 0)
    {
        p2 = 0;
        n2 = 18994988;
    }
    else
    {
        at<int32_t>(p1 + 8) = 1538;
        at<int32_t>(p1 + 4) = 0;
        n3 = manager_sub_011590D8(p1, sx64(fr), 1538, fr);
        p2 = n3 < 0 ? (uint32_t)0 : p1;
        if (p2 != 0)
        {
            n4 = at<int32_t>(p2 + 4);
            goto L_1159400;
        }
        n5 = g::i32_0121d730;
        if (n5 != 0)
        {
            p3 = n5;
            p4 = 0;
            while (p1 != p3)
            {
                n6 = at<int32_t>(p3 + 12);
                if (n6 == 0)
                {
                    n4 = at<int32_t>(p2 + 4);
                    goto L_1159400;
                }
                p4 = p3;
                p3 = n6;
            }
            n7 = at<int32_t>(p3 + 12);
            if (p4 == 0)
                g::i32_0121d730 = n7;
            else
                at<int32_t>(p4 + 12) = n7;
            at<int32_t>(p1 + 12) = g::i32_0121d72c;
            g::i32_0121d72c = p1;
        }
    }
    n4 = at<int32_t>(p2 + 4);
L_1159400:;
    if (n4 != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196350, n2, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159420u);
        n8 = g::i32_0121d730;
    }
    else
    {
        LoaderSysFClose(n4, at<int32_t>(p2), fr);
        n8 = g::i32_0121d730;
    }
    if (n8 != 0)
    {
        p5 = n8;
        p6 = 0;
        while (p2 != p5)
        {
            n8 = at<int32_t>(p5 + 12);
            if (n8 == 0)
                return n8;
            p6 = p5;
            p5 = n8;
        }
        n9 = at<int32_t>(p5 + 12);
        if (p6 == 0)
            g::i32_0121d730 = n9;
        else
            at<int32_t>(p6 + 12) = n9;
        n8 = g::i32_0121d72c;
        at<int32_t>(p2 + 12) = n8;
        g::i32_0121d72c = p2;
    }
    return n8;
}

// OpenCsvModChkTempFile (0x1159490)
int32_t OpenCsvModChkTempFile(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    iosSPrintf(slot::reg(2), fr, g::a_011963e0, w1, w2, w3, w4, w5, w6, fr);
    const uint32_t p1 = g::i32_0121d72c;
    if (p1 != 0)
    {
        const int32_t n1 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p1 + 12);
        at<int32_t>(p1 + 12) = n1;
        g::i32_0121d730 = p1;
    }
    if (p1 == 0)
        return 0;
    at<int32_t>(p1 + 8) = 1538;
    at<int32_t>(p1 + 4) = 0;
    const int32_t n3 = manager_sub_011590D8(p1, sx64(fr), 1538, fr);
    const int32_t n2 = n3 < 0 ? (uint32_t)0 : p1;
    if (n2 != 0)
        return n2;
    const int32_t n4 = g::i32_0121d730;
    if (n4 != 0)
    {
        uint32_t p2 = n4;
        uint32_t p3 = 0;
        while (p1 != p2)
        {
            const int32_t n5 = at<int32_t>(p2 + 12);
            if (n5 == 0)
                return n2;
            p3 = p2;
            p2 = n5;
        }
        const int32_t n6 = at<int32_t>(p2 + 12);
        if (p3 == 0)
            g::i32_0121d730 = n6;
        else
            at<int32_t>(p3 + 12) = n6;
        at<int32_t>(p1 + 12) = g::i32_0121d72c;
        g::i32_0121d72c = p1;
    }
    return n2;
}

// WriteMemberCsvModChkTempFile (0x1159590)
int32_t WriteMemberCsvModChkTempFile(int32_t n1, int32_t n2, int32_t n3, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n4 = g::u8_011963f0;
    at<int32_t>(fr + 128) = n1;
    at<int8_t>(fr + 136) = n4;
    at<int32_t>(fr + 132) = n3;
    int32_t n5 = 0;
    int32_t n6 = 0;
    int32_t n7 = 0;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        if (n5 == 1)
        {
            int32_t n8{};
            if (n6 == 0)
            {
                n6 = slot::iosMallocAlign(g::a_001e0c88, n7, 16, (uint32_t)w1, (uint32_t)w2, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, fr, xd, nd, 0x1159618u);
                n8 = at<uint8_t>(fr + 136);
            }
            else
            {
                trap(0x11595f8u);
                n8 = at<uint8_t>(fr + 136);
            }
            at<int8_t>(n6) = n8;
        }
        if (n2 >= 0)
        {
            const uint64_t w6 = g::u64_011963f8;
            int32_t n9 = -1;
            int32_t n10 = at<int32_t>(fr + 132) - 12;
            for (;;)
            {
                tick(32);
                if (n9 != -1)
                {
                    if (n9 == n2 - 1)
                    {
                        tick(8);
                        iosSPrintf(18415616, fr, g::a_01196408, sx64(at<int32_t>(n10)), w1, w2, w3, w4, w5, fr);
                    }
                    else
                    {
                        tick(8);
                        iosSPrintf(18415616, fr, g::a_01196400, sx64(at<int32_t>(n10)), w1, w2, w3, w4, w5, fr);
                    }
                }
                else
                    at<uint64_t>(fr) = w6;
                if (n5 != 0)
                {
                    tick(8);
                    lib::strcat(n6, fr);
                }
                else
                {
                    tick(8);
                    const int32_t n11 = lib::strlen(fr);
                    n7 = n7 + n11 + 2;
                }
                if (n9 + 1 >= n2)
                    break;
                n9 += 1;
                n10 += 12;
            }
        }
        if (n5 + 1 >= 2)
            break;
        n5 += 1;
    }
    tick(8);
    const int32_t n12 = lib::strlen(n6);
    const uint32_t p1 = at<int32_t>(fr + 128);
    const int32_t n13 = at<int32_t>(p1 + 4);
    int32_t n14{};
    if (n13 != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196390, 0, n12, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159718u);
        n14 = -1;
    }
    else
    {
        tick(8);
        n14 = LoaderSysFWrite(n13, at<int32_t>(p1), n6, n12, fr);
    }
    if (n6 == 0)
        return ~(uint32_t)n14 >> 31;
    int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n21{}, n15{};
    slot::iosFree(n6, n15, n16, n17, n18, n19, n20, n21, fr, xd, nd, 0x115972cu);
    return ~(uint32_t)n14 >> 31;
}

// AddSegmentCsvModChkTempFile (0x1159760)
int32_t AddSegmentCsvModChkTempFile(gptr<S6039> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{}, x10{};
    int32_t n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n18{}, n14{}, n15{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{};
    uint64_t w1{}, w2{};
    at<int32_t>(fr + 68) = n2;
    at<int32_t>(fr + 64) = n1;
    at<int32_t>(fr + 72) = n4;
    n8 = slot::iosMallocAlign(g::a_001e0c88, 128, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x11597b8u);
    p2 = at<int32_t>(fr + 68);
    tick(8);
    iosSPrintf(p2, n8, g::a_01196410, sx64(at<int32_t>(p2)), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    n9 = lib::strlen(n8);
    n10 = p1->i32_0004;
    if (n10 != 0)
    {
        slot::iosJumpRecoverPoint(g::a_01196390, 0, n9, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159808u);
        n11 = -1;
    }
    else
    {
        tick(8);
        n11 = LoaderSysFWrite(n10, p1->p_0000, n8, n9, fr);
    }
    if (n8 != 0)
    {
        slot::iosFree(n8, n17, n18, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159820u);
        n8 = 0;
    }
    p3 = at<int32_t>(fr + 68);
    if (~(uint32_t)n11 >> 31 != 0)
    {
        n19 = at<int32_t>(p3 + 12);
        at<int32_t>(fr + 76) = 0;
        n20 = at<int32_t>(p3 + 16);
        if (n19 > 0)
        {
            at<int8_t>(fr + 80) = g::u8_011963f0;
            for (;;)
            {
                tick(32);
                n21 = 0;
                n22 = 0;
                for (;;)
                {
                    tick(32);
                    if (n21 == 1)
                    {
                        if (n8 == 0)
                        {
                            n8 = slot::iosMallocAlign(g::a_001e0c88, n22, 16, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159890u);
                            n23 = at<uint8_t>(fr + 80);
                        }
                        else
                        {
                            trap(0x1159870u);
                            n23 = at<uint8_t>(fr + 80);
                        }
                        at<int8_t>(n8) = n23;
                    }
                    if (n3 >= 0)
                    {
                        n24 = -1;
                        p4 = at<int32_t>(fr + 72) - 12;
                        for (;;)
                        {
                            tick(32);
                            if (n24 != -1)
                            {
                                n25 = at<int32_t>(p4 + 4);
                                if (n24 == n3 - 1)
                                {
                                    if (n25 == 0)
                                    {
                                        n26 = at<int32_t>(p4 + 8);
                                        slot::dyn(n26, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x1159970u);
                                        w1 = asbits((double)x9);
                                        tick(8);
                                        iosSPrintf((uint32_t)w1, fr, g::a_01196440, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
                                        goto L_115998c;
                                    }
                                    n27 = slot::dyn(n25, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1159948u);
                                    n28 = g::a_01196438;
                                }
                                else
                                {
                                    if (n25 == 0)
                                    {
                                        n29 = at<int32_t>(p4 + 8);
                                        slot::dyn(n29, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, x10, 0x1159910u);
                                        w2 = asbits((double)x10);
                                        tick(8);
                                        iosSPrintf((uint32_t)w2, fr, g::a_01196430, w2, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
                                        goto L_115998c;
                                    }
                                    n27 = slot::dyn(n25, n20, n17, n18, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x11598f8u);
                                    n28 = g::a_01196428;
                                }
                                tick(8);
                                iosSPrintf(n27, fr, n28, sx64(n27), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
                            }
                            else
                            {
                                n30 = g::u16_01196424;
                                n31 = g::u8_01196426;
                                at<int32_t>(fr) = at<int32_t>(g::a_01196420);
                                at<int16_t>(fr + 4) = n30;
                                at<int8_t>(fr + 6) = n31;
                            }
L_115998c:;
                            if (n21 != 0)
                            {
                                tick(8);
                                lib::strcat(n8, fr);
                            }
                            else
                            {
                                tick(8);
                                n32 = lib::strlen(fr);
                                n22 = n22 + n32 + 2;
                            }
                            if (n24 + 1 >= n3)
                                break;
                            n24 += 1;
                            p4 += 12;
                        }
                    }
                    if (n21 == 1)
                    {
                        tick(8);
                        n33 = lib::strlen(n8);
                        n34 = p1->i32_0004;
                        if (n34 != 0)
                        {
                            slot::iosJumpRecoverPoint(g::a_01196390, 0, n33, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159a08u);
                            n35 = -1;
                        }
                        else
                        {
                            tick(8);
                            n35 = LoaderSysFWrite(n34, p1->p_0000, n8, n33, fr);
                        }
                        if (n8 != 0)
                        {
                            slot::iosFree(n8, n17, n18, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159a20u);
                            n8 = 0;
                        }
                        if (~(uint32_t)n35 >> 31 == 0)
                            goto L_1159828;
                    }
                    if (n21 + 1 >= 2)
                        break;
                    n21 += 1;
                }
                n36 = at<int32_t>(at<int32_t>(fr + 68) + 12);
                at<int32_t>(fr + 76) = at<int32_t>(fr + 76) + 1;
                n37 = at<int32_t>(fr + 64);
                if (at<int32_t>(fr + 76) >= n36)
                    break;
                n20 += n37;
            }
        }
        if (n8 == 0)
            return 1;
        slot::iosFree(n8, n17, n18, n12, n13, n14, n15, n16, fr, xd, nd, 0x1159a70u);
        return 1;
    }
L_1159828:;
    return 0;
}

// CloseCsvModChkTempFile (0x1159aa8)
float CloseCsvModChkTempFile(gptr<S0093> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint32_t sp)
{
    const uint32_t fr = sp - 512;
    gptr<S9869> p2{};
    int32_t n1{}, n2{}, n3{}, n6{}, n7{}, n5{}, n9{}, n8{}, n4{}, n10{};
    uint32_t nd{}, p3{}, p4{};
    float xd{}, x1{}, x2{}, x3{};
    p2 = p1->p_0000;
    n1 = p2->i32_0004;
    if (n1 != 0)
        slot::iosJumpRecoverPoint(g::a_01196350, (uint32_t)w1, (uint32_t)w2, (uint32_t)w3, 0, 0, 0, 0, fr, xd, nd, 0x1159afcu);
    else
    {
        tick(8);
        LoaderSysFClose(n1, p2->i32_0000, fr);
    }
    n2 = g::i32_0121d730;
    if (n2 != 0)
    {
        p3 = n2;
        p4 = 0;
        while ((uint32_t)p2 != p3)
        {
            tick(32);
            n2 = at<int32_t>(p3 + 12);
            if (n2 == 0)
            {
                p1->p_0000 = 0;
                goto L_1159b5c;
            }
            p4 = p3;
            p3 = n2;
        }
        n3 = at<int32_t>(p3 + 12);
        if (p4 == 0)
            g::i32_0121d730 = n3;
        else
            at<int32_t>(p4 + 12) = n3;
        p2->i32_000c = g::i32_0121d72c;
        g::i32_0121d72c = p2;
        n2 = 18994988;
    }
    p1->p_0000 = 0;
L_1159b5c:;
    tick(8);
    n9 = iosSPrintf(n2, fr + 256, g::a_011963e0, w2, sx64(n4), sx64(n5), sx64(n6), sx64(n7), sx64(n8), fr);
    tick(8);
    iosSPrintf(n9, fr + 48, g::a_01196448, w1, sx64(fr + 256), w3, sx64(0), sx64(0), sx64(0), fr);
    tick(8);
    n10 = lib::strlen(fr + 48);
    tick(8);
    x1 = nicosysdSendDataStart(fr + 16, 1002, g::a_001e0c88, n10 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n10 + 1, x1, fr);
    tick(8);
    x3 = nicosysdExec(fr + 16, fr, g::a_0115a9f0, x2, fr);
    return x3;
}

// CreateCsvModChkTempFileIppatu (0x1159c00)
int32_t CreateCsvModChkTempFileIppatu(uint64_t w1, uint64_t w2, int32_t n1, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t p1{}, p2{}, nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float xd{};
    tick(8);
    n2 = OpenCsvModChkTempFile(w1, w3, w4, w5, w6, w7, fr);
    at<int32_t>(fr) = n2;
    if (n2 == 0)
        return n2;
    tick(8);
    n3 = WriteMemberCsvModChkTempFile(n2, n1, (uint32_t)w3, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr);
    if (n3 != 0)
    {
        p1 = at<int32_t>((uint32_t)w4 + 64);
        if (p1 != 0)
        {
            n4 = at<int32_t>(p1 + 56);
            for (;;)
            {
                tick(32);
                tick(8);
                n5 = AddSegmentCsvModChkTempFile(at<int32_t>(fr), (uint32_t)w5, n4, n1, (uint32_t)w3, 0, 0, 0, fr);
                if (n5 == 0)
                    break;
                p1 = at<int32_t>(p1 + 84);
                if (p1 == 0)
                    goto L_1159dd8;
                n4 = at<int32_t>(p1 + 56);
            }
            p2 = at<int32_t>(fr);
            n6 = at<int32_t>(p2 + 4);
            if (n6 != 0)
                slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159d60u);
            else
            {
                tick(8);
                LoaderSysFClose(n6, at<int32_t>(p2), fr);
            }
            n7 = g::i32_0121d730;
            if (n7 == 0)
                goto L_1159dc4;
            n8 = at<int32_t>(fr);
            p3 = n7;
            p4 = 0;
            while (n8 != p3)
            {
                tick(32);
                n9 = at<int32_t>(p3 + 12);
                if (n9 == 0)
                    return 0;
                p4 = p3;
                p3 = n9;
            }
            n10 = at<int32_t>(p3 + 12);
            if (p4 == 0)
            {
                g::i32_0121d730 = n10;
                p5 = n8;
            }
            else
            {
                at<int32_t>(p4 + 12) = n10;
                p5 = at<int32_t>(fr);
            }
            at<int32_t>(p5 + 12) = at<int32_t>(18994988);
            at<int32_t>(18994988) = at<int32_t>(fr);
            goto L_1159dc4;
        }
L_1159dd8:;
        tick(8);
        CloseCsvModChkTempFile(fr, sx64(at<int32_t>(at<int32_t>((uint32_t)w4 + 56))), w1, w2, fr);
        return 1;
    }
    p6 = at<int32_t>(fr);
    n11 = at<int32_t>(p6 + 4);
    if (n11 != 0)
        slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159c90u);
    else
    {
        tick(8);
        LoaderSysFClose(n11, at<int32_t>(p6), fr);
    }
    n12 = g::i32_0121d730;
    if (n12 != 0)
    {
        n13 = at<int32_t>(fr);
        p7 = n12;
        p8 = 0;
        while (n13 != p7)
        {
            tick(32);
            n14 = at<int32_t>(p7 + 12);
            if (n14 == 0)
                return 0;
            p8 = p7;
            p7 = n14;
        }
        n15 = at<int32_t>(p7 + 12);
        if (p8 == 0)
        {
            g::i32_0121d730 = n15;
            p9 = n13;
        }
        else
        {
            at<int32_t>(p8 + 12) = n15;
            p9 = at<int32_t>(fr);
        }
        at<int32_t>(p9 + 12) = g::i32_0121d72c;
        g::i32_0121d72c = at<int32_t>(fr);
    }
L_1159dc4:;
    return 0;
}

// _dsysOpen (0x1159e28)
int32_t _dsysOpen(uint64_t w1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = g::i32_0121d72c;
    if (p1 != 0)
    {
        const int32_t n3 = g::i32_0121d730;
        g::i32_0121d72c = at<int32_t>(p1 + 12);
        at<int32_t>(p1 + 12) = n3;
        g::i32_0121d730 = p1;
    }
    if (p1 == 0)
        return 0;
    at<int32_t>(p1 + 8) = n2;
    at<int32_t>(p1 + 4) = n1;
    int32_t n4{};
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196328, n1, n2, n2, 18994988, (uint32_t)w1, 0, 0, fr, xd, nd, 0x1159eb4u);
        n4 = p1;
    }
    else
    {
        const int32_t n5 = manager_sub_011590D8(p1, w1, n2, fr);
        n4 = n5 < 0 ? int32_t(0) : int32_t(p1);
    }
    if (n4 != 0)
        return n4;
    const int32_t n6 = g::i32_0121d730;
    if (n6 != 0)
    {
        uint32_t p2 = n6;
        uint32_t p3 = 0;
        while (p1 != p2)
        {
            const int32_t n7 = at<int32_t>(p2 + 12);
            if (n7 == 0)
                return n4;
            p3 = p2;
            p2 = n7;
        }
        const int32_t n8 = at<int32_t>(p2 + 12);
        if (p3 == 0)
            g::i32_0121d730 = n8;
        else
            at<int32_t>(p3 + 12) = n8;
        at<int32_t>(p1 + 12) = g::i32_0121d72c;
        g::i32_0121d72c = p1;
    }
    return n4;
}

// dsysClose (0x1159f30)
void dsysClose(gptr<S6043> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0004;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196350, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1159f68u);
    }
    else
        LoaderSysFClose(n1, p1->i32_0000, fr);
    const int32_t n2 = g::i32_0121d730;
    if (n2 != 0)
    {
        uint32_t p2 = n2;
        uint32_t p3 = 0;
        while ((uint32_t)p1 != p2)
        {
            const int32_t n3 = at<int32_t>(p2 + 12);
            if (n3 == 0)
                return;
            p3 = p2;
            p2 = n3;
        }
        const int32_t n4 = at<int32_t>(p2 + 12);
        if (p3 == 0)
            g::i32_0121d730 = n4;
        else
            at<int32_t>(p3 + 12) = n4;
        p1->i32_000c = g::i32_0121d72c;
        g::i32_0121d72c = p1;
    }
}

// dsysRead (0x1159fd0)
int32_t dsysRead(gptr<S0100> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n3 = p1->i32_0004;
    if (n3 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196370, n1, n2, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a004u);
        return -1;
    }
    const int32_t n4 = LoaderSysFRead(n3, p1->i32_0000, n1, n2, fr);
    return n4;
}

// dsysWrite (0x115a018)
int32_t dsysWrite(gptr<S0107> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n3 = p1->i32_0004;
    if (n3 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196390, n1, n2, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a04cu);
        return -1;
    }
    const int32_t n4 = LoaderSysFWrite(n3, p1->i32_0000, n1, n2, fr);
    return n4;
}

// dsysFileInit (0x115a060)
void dsysFileInit()
{
    g::i32_0121d730 = 0;
    g::i32_0121d72c = 0;
    int32_t n1 = 0;
    int32_t n2 = 0;
    for (;;)
    {
        const int32_t n3 = n1 << 4;
        at<int32_t>(n3 + g::a_0118fd8c) = n2;
        const int32_t n4 = n3 + g::a_0118fd80;
        if (n1 + 1 >= 8)
        {
            at<int32_t>(18994988) = n4;
            return;
        }
        n1 += 1;
        n2 = n4;
    }
}

// manager_sub_0115A0C0 (0x115a0c0)
int32_t manager_sub_0115A0C0(gptr<S0100> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n3 = g::i32_0121dbf0;
    if (n3 < n2)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196568, n3, n2, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a120u);
    }
    if (n2 == 0)
        return 0;
    int32_t n4 = 0;
    for (;;)
    {
        const int32_t n5 = g::i32_0121dbec;
        const int32_t n6 = 1 - n5;
        const int32_t n7 = n6 >= n2 ? n2 : n6;
        if (n7 != 0)
        {
            lib::memcpy(n1 + n4, n5 + 18996200, n7);
            const int32_t n8 = at<int32_t>(18996208);
            g::i32_0121dbec = g::i32_0121dbec + n7;
            at<int32_t>(18996208) = n8 - n7;
            n2 -= n7;
            n4 += n7;
        }
        if (n2 > 0)
        {
            const int32_t n9 = n1 + n4;
            const int32_t n10 = LoaderSysCheckCDBootMode();
            int32_t n15{};
            if (n10 != 1)
            {
                int32_t n11 = 0;
                int32_t n12 = n2;
                int32_t n13 = n2;
                for (;;)
                {
                    const int32_t n14 = dsysRead(p1, n9 + n11, n12, fr);
                    n12 = n13 - n14;
                    if (n14 >= 0 && n12 > 0)
                    {
                        n11 += n14;
                        n13 = n12;
                        continue;
                    }
                    n15 = at<int32_t>(18996208);
                    break;
                }
            }
            else
            {
                dsysRead(p1, n9, n2, fr);
                n15 = at<int32_t>(18996208);
            }
            at<int32_t>(18996208) = n15 - n2;
            n2 = 0;
        }
        const int32_t n16 = g::i32_0121dbf0;
        if (n16 != 0)
        {
            const int32_t n17 = g::i32_0121dbec;
            if (n17 == 1)
            {
                g::i32_0121dbec = 0;
                int32_t n18 = n16 < 2 ? n16 : n17;
                const int32_t n19 = LoaderSysCheckCDBootMode();
                if (n19 != n17)
                {
                    if (n18 > 0)
                    {
                        int32_t n20 = 0;
                        for (;;)
                        {
                            const int32_t n21 = dsysRead(p1, n20 + 18996200, n18, fr);
                            n18 -= n21;
                            if (n21 < 0 || n18 <= 0)
                                break;
                            n20 += n21;
                        }
                    }
                }
                else
                    dsysRead(p1, 18996200, n18, fr);
            }
        }
        if (n2 == 0)
            return 0;
    }
}

// manager_sub_0115A2C8 (0x115a2c8)
void manager_sub_0115A2C8(gptr<S0080> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n17{}, n14{}, n16{}, n18{}, n15{};
    uint32_t nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n2 = g::i32_0118fe08;
    tick(8);
    n3 = LoaderSysCheckCDBootMode();
    if (n3 != 1)
    {
        n4 = 0;
        n5 = 12;
        n6 = 12;
        for (;;)
        {
            tick(32);
            tick(8);
            n7 = dsysRead(n2, (uint32_t)p1 + n4, n5, fr);
            n5 = n6 - n7;
            if (n7 < 0)
                break;
            if (n5 <= 0)
            {
                n8 = 0;
                goto L_115a35c;
            }
            n4 += n7;
            n6 = n5;
        }
        n8 = -1;
    }
    else
    {
        tick(8);
        dsysRead(n2, p1, 12, fr);
        n8 = 0;
    }
L_115a35c:;
    if (n8 != 0)
        slot::iosJumpRecoverPoint(g::a_01196590, 18996136, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a370u);
    n9 = p1->p_0008;
    if (n9 == 0)
        return;
    g::i32_0121dbec = 0;
    n10 = n9 < 2 ? n9 : 1;
    g::i32_0121dbf0 = n9;
    tick(8);
    n11 = LoaderSysCheckCDBootMode();
    if (n11 != 1)
    {
        if (n10 > 0)
        {
            n12 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                n13 = dsysRead(n2, n12 + 18996200, n10, fr);
                n10 -= n13;
                if (n13 < 0 || n10 <= 0)
                    break;
                n12 += n13;
            }
        }
    }
    else
    {
        tick(8);
        dsysRead(n2, 18996200, n10, fr);
    }
    if (n1 == 0)
        slot::iosJumpRecoverPoint(g::a_011965c0, 0, n10, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a40cu);
    slot::dyn(n1, n2, p1, n10, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115a418u);
}

// manager_sub_0115A440 (0x115a440)
void manager_sub_0115A440(gptr<S6049> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n3{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{}, n4{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n24{}, n25{}, n26{}, n21{}, n19{}, n20{}, n23{}, n22{};
    uint32_t nd{};
    float xd{};
    if (g::i32_0118fe0c == 0)
        n1 = -1;
    else
    {
        if (g::i32_0118fe04 == 0)
        {
            tick(8);
            n2 = _dsysOpen(0x121db68ull, 0, 2, fr);
            g::i32_0118fe04 = n2;
            if (n2 == 0)
                slot::iosJumpRecoverPoint(g::a_01196468, 18996072, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a4b4u);
            tick(8);
            n3 = _dsysOpen(0x121dba8ull, 0, 1, fr);
            g::i32_0118fe08 = n3;
            if (n3 == 0)
                slot::iosJumpRecoverPoint(g::a_01196468, 18996136, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a4e8u);
            n1 = 0;
            goto L_115a50c;
        }
        n1 = 1;
    }
L_115a50c:;
    if (n1 < 0)
        slot::iosJumpRecoverPoint(g::a_01196608, n4, n5, n6, n7, n8, n9, n10, fr, xd, nd, 0x115a520u);
    n11 = p1->i32_000c;
    n12 = g::i32_0118fe04;
    n13 = 12;
    n14 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        n15 = dsysWrite(n12, (uint32_t)p1 + n14, n13, fr);
        n13 -= n15;
        if (n15 < 0)
            break;
        if (n13 > 0)
        {
            n14 += n15;
            continue;
        }
        n16 = 0;
L_115a55c:;
        if (n16 == 0)
            n17 = 18996072;
        else
            slot::iosJumpRecoverPoint(g::a_01196510, 18996072, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115a570u);
        n18 = p1->i32_0008;
        if (n18 != 0)
        {
            if (n18 > 0)
            {
                n24 = 0;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n25 = dsysWrite(n12, n11 + n24, n18, fr);
                    n18 -= n25;
                    if (n25 < 0)
                        break;
                    if (n18 <= 0)
                        goto L_115a5a8;
                    n24 += n25;
                }
                n26 = -1;
                goto L_115a5ac;
            }
L_115a5a8:;
            n26 = 0;
L_115a5ac:;
            if (n26 != 0)
                slot::iosJumpRecoverPoint(g::a_01196540, 18996072, n18, n19, n20, n21, n22, n23, fr, xd, nd, 0x115a5c0u);
        }
        slot::iosFree(p1->i32_000c, n17, n18, n19, n20, n21, n22, n23, fr + 64, xd, nd, 0x0u);
        return;
    }
    n16 = -1;
    goto L_115a55c;
}

// nicosysdRebootRequest (0x115a5e8)
void nicosysdRebootRequest(uint32_t sp)
{
    const uint32_t fr = sp - 240;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n12{}, n14{};
    if (g::i32_0118fe00 == 0)
        return;
    n1 = _dsysOpen(0x121db28ull, 0, 2, fr);
    if (n1 == 0)
        return;
    n2 = lib::strlen(18996072);
    n3 = ((uint32_t)(n2 + 47) >> 4) << 4;
    n4 = fr - n3;
    n5 = iosSPrintf(n3, n4, g::a_01196658, 0x121db68ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), n4);
    n6 = LoaderSysGetstat(n5, n4, fr, n4);
    if (n6 != 0)
        trap(0x115a688u);
    n7 = g::i8_0119666c;
    n8 = g::i8_0119666d;
    at<un32>(fr + 64) = at<un32>(g::a_01196668);
    at<int8_t>(fr + 68) = n7;
    at<int8_t>(fr + 69) = n8;
    at<int8_t>(fr + 70) = g::i8_0119666e;
    n9 = 7;
    n10 = 0;
    for (;;)
    {
        n11 = dsysWrite(n1, fr + 64 + n10, n9, n4);
        n9 -= n11;
        if (n11 < 0 || n9 <= 0)
            break;
        n10 += n11;
    }
    dsysClose(n1, n4);
L_115a72c:;
    for (;;)
    {
        n13 = LoaderSysGetstat(n12, n4, fr + 80, n4);
        if (n13 == 0)
        {
            n14 = lib::memcmp(fr + 12, fr + 92, 8);
            if (n14 != 0)
                break;
        }
        n12 = 999995;
        for (;;)
        {
            if (n12 == -1)
                goto L_115a72c;
            n12 -= 4;
        }
    }
}

// nicosysdSendDataStart (0x115a788)
float nicosysdSendDataStart(gptr<S6050> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_0118fe00 == 0)
        return x1;
    p1->i32_0010 = n3;
    if (n3 != 0)
    {
        uint32_t nd{};
        const int32_t n8 = slot::iosMallocAlign(n2, n3, 16, n3, n4, n5, n6, n7, fr, x1, nd, 0x115a7c4u);
        p1->i32_000c = n8;
    }
    p1->i32_0000 = n1;
    p1->i32_0008 = 0;
    return x1;
}

// nicosysdSendDataWrite (0x115a7e8)
float nicosysdSendDataWrite(gptr<S6055> p1, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_0118fe00 == 0)
        return x1;
    lib::memcpy(p1->i32_000c + p1->i32_0008, n1, n2);
    const int32_t n3 = p1->i32_0010;
    const int32_t n4 = p1->i32_0008 + n2;
    p1->i32_0008 = n4;
    if (n3 >= n4)
        return 0.0f;
    uint32_t nd{};
    slot::iosJumpRecoverPoint(g::a_011965e0, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x115a844u);
    return x1;
}

// nicosysdRecvDataRead (0x115a858)
int32_t nicosysdRecvDataRead(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    if (g::i32_0118fe00 == 0)
        return 0;
    return manager_sub_0115A0C0(n1, n2, n3, sp);
}

// nicosysdExec (0x115a890)
float nicosysdExec(gptr<S6049> p1, gptr<S0080> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0118fe00 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_0121db24, fr, xd, nd, 0x115a8d0u);
    tick(8);
    manager_sub_0115A440(p1, fr);
    tick(8);
    manager_sub_0115A2C8(p2, n1, fr);
    float x2{};
    slot::SignalSema(g::i32_0121db24, sp, x2, nd, 0x0u);
    return x2;
}

// nicosysdDummyReadCallBack (0x115a928)
int32_t nicosysdDummyReadCallBack(gptr<S0100> p1, gptr<S6064> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7 = g::i32_0118fe00;
    if (n7 != 0)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 <= 0)
            return n7;
        int32_t n9 = g::i32_0118fe00;
        const int32_t n10 = p2;
        for (;;)
        {
            const bool b1 = n8 < 1001;
            const int32_t n11 = b1 ? n8 : 1000;
            int32_t n12{};
            if (n9 == 0)
            {
                n12 = 0;
                n7 = (int32_t)(b1);
            }
            else
            {
                n12 = manager_sub_0115A0C0(p1, 18995000, n11, fr);
                n7 = n12;
            }
            if (n12 == 0)
                n8 -= n11;
            else
            {
                uint32_t nd{};
                float xd{};
                n7 = slot::iosJumpRecoverPoint(g::a_01196620, n10, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115a9b8u);
                n8 -= n11;
            }
            if (n8 <= 0)
                break;
            n9 = g::i32_0118fe00;
        }
    }
    return n7;
}

// nicosysdEchoReadCallBack (0x115a9f0)
int32_t nicosysdEchoReadCallBack(gptr<S0100> p1, gptr<S6065> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7 = g::i32_0118fe00;
    if (n7 != 0)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 <= 0)
            return n7;
        const int32_t n9 = p2;
        do
        {
            const int32_t n10 = n8 < 1001 ? n8 : 1000;
            const int32_t n11 = g::i32_0118fe00 == 0 ? int32_t(0) : int32_t(manager_sub_0115A0C0(p1, 18995000, n10, fr));
            n7 = n10 + 18995000;
            if (n11 != 0)
            {
                uint32_t nd{};
                float xd{};
                slot::iosJumpRecoverPoint(g::a_01196620, n9, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115aa7cu);
            }
            n8 -= n10;
            at<int8_t>(n7) = 0;
        } while (n8 > 0);
    }
    return n7;
}

// nicosysdForceEchoReadCallBack (0x115aab8)
int32_t nicosysdForceEchoReadCallBack(gptr<S0100> p1, gptr<S6066> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n7 = g::i32_0118fe00;
    if (n7 != 0)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 <= 0)
            return n7;
        const int32_t n9 = p2;
        do
        {
            const int32_t n10 = n8 < 1001 ? n8 : 1000;
            const int32_t n11 = g::i32_0118fe00 == 0 ? int32_t(0) : int32_t(manager_sub_0115A0C0(p1, 18995000, n10, fr));
            n7 = n10 + 18995000;
            if (n11 != 0)
            {
                uint32_t nd{};
                float xd{};
                slot::iosJumpRecoverPoint(g::a_01196620, n9, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115ab44u);
            }
            n8 -= n10;
            at<int8_t>(n7) = 0;
        } while (n8 > 0);
    }
    return n7;
}

// nicosysdEchoDdebugPrintReadCallBack (0x115ab80)
int32_t nicosysdEchoDdebugPrintReadCallBack(gptr<S0100> p1, gptr<S6067> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7 = g::i32_0118fe00;
    if (n7 != 0)
    {
        int32_t n8 = p2->i32_0008;
        if (n8 <= 0)
            return n7;
        int32_t n9 = g::i32_0118fe00;
        const int32_t n10 = p2;
        for (;;)
        {
            tick(32);
            const int32_t n11 = n8 < 1001 ? n8 : 1000;
            int32_t n12{};
            if (n9 == 0)
                n12 = 0;
            else
            {
                tick(8);
                n12 = manager_sub_0115A0C0(p1, 18995000, n11, fr);
            }
            float xd{};
            if (n12 != 0)
            {
                uint32_t nd{};
                slot::iosJumpRecoverPoint(g::a_01196620, n10, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115ac18u);
            }
            n8 -= n11;
            at<int8_t>(n11 + 18995000) = 0;
            n7 = slot::dyn(linkjal<0x115ac28u>(), g::a_01196650, 18995000, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115ac30u);
            if (n8 <= 0)
                break;
            n9 = g::i32_0118fe00;
        }
    }
    return n7;
}

// nicosysdInit (0x115ac68)
void nicosysdInit(uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_0118fe00 == 0)
        return;
    const int32_t n1 = iosSPrintf(18415616, 18996008, g::a_011964b8, 0x11964c0ull, 0x11964e0ull, w1, w2, w3, w4, fr);
    const int32_t n2 = iosSPrintf(n1, 18996072, g::a_011964b8, 0x11964c0ull, 0x11964f0ull, sx64(0), sx64(0), sx64(0), sx64(0), fr);
    iosSPrintf(n2, 18996136, g::a_011964b8, 0x11964c0ull, 0x1196500ull, sx64(0), sx64(0), sx64(0), sx64(0), fr);
    nicosysdRebootRequest(fr);
    g::i32_0118fe0c = 1;
    const int32_t n3 = iosCreateSema(1, 1, fr);
    g::i32_0121db24 = n3;
}

// manager_sub_0115AD28 (0x115ad28)
int32_t manager_sub_0115AD28(int32_t n1, gptr<S6068> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = p1->i32_0008;
    const int32_t n3 = fr - (((uint32_t)(n2 + 15) >> 4) << 4);
    const int32_t n4 = nicosysdRecvDataRead(n1, n3, n2, n3);
    return n4;
}

// csvMakeOpen (0x115ad78)
int32_t csvMakeOpen(uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    tick(8);
    const int32_t n1 = lib::strlen((uint32_t)w1);
    const int32_t n2 = ((uint32_t)(n1 + 75) >> 4) << 4;
    const int32_t n3 = fr - n2;
    at<int32_t>(fr + 52) = n1 + 60;
    at<int32_t>(fr + 48) = 1000;
    tick(8);
    iosSPrintf(n2, n3, g::a_01196670, w1, 0x3e8ull, sx64(0), sx64(0), sx64(0), sx64(0), n3);
    tick(8);
    const float x1 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n1 + 68, 0, 0, 0, 0, slot::freg(0), n3);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr, fr + 48, 4, x1, n3);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 52, 4, x2, n3);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, n3, at<int32_t>(fr + 52), x3, n3);
    tick(8);
    const float x5 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x4, n3);
    r_f0 = x5;
    return at<int32_t>(fr + 36);
}

// csvMakeBlockWriteData (0x115ae60)
int32_t csvMakeBlockWriteData(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    at<int32_t>(fr + 52) = n1;
    at<uint64_t>(fr + 112) = w1;
    at<uint64_t>(fr + 120) = w2;
    at<uint64_t>(fr + 128) = w3;
    at<uint64_t>(fr + 136) = w4;
    at<uint64_t>(fr + 144) = w5;
    at<uint64_t>(fr + 152) = w6;
    at<float>(fr + 80) = x1;
    at<float>(fr + 84) = x2;
    at<float>(fr + 88) = x3;
    at<float>(fr + 92) = x4;
    at<float>(fr + 96) = x5;
    at<float>(fr + 100) = x6;
    at<float>(fr + 104) = x7;
    at<float>(fr + 108) = x8;
    at<int32_t>(fr + 48) = 2006;
    g::i8_0121ebf8 = 0;
    uint32_t nd{};
    float xd{};
    slot::vsprintf(18996216, n2, fr + 112, fr, xd, nd, 0x115aec8u);
    if (g::i8_0121ebf8 != 0)
        slot::iosJumpRecoverPoint__pfe0(g::a_01196678, fr, xd, nd, 0x115aee0u);
    tick(8);
    const int32_t n3 = lib::strlen(18996216);
    at<int32_t>(fr + 56) = n3 + 1;
    tick(8);
    const float x9 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x10 = nicosysdSendDataWrite(fr, fr + 48, 4, x9, fr);
    tick(8);
    const float x11 = nicosysdSendDataWrite(fr, fr + 52, 4, x10, fr);
    tick(8);
    const float x12 = nicosysdSendDataWrite(fr, fr + 56, 4, x11, fr);
    tick(8);
    const float x13 = nicosysdSendDataWrite(fr, 18996216, at<int32_t>(fr + 56), x12, fr);
    tick(8);
    const float x14 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x13, fr);
    r_f0 = x14;
    return at<int32_t>(fr + 36);
}

// csvMakeClose (0x115af70)
int32_t csvMakeClose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    at<int32_t>(fr + 48) = 2000;
    tick(8);
    const float x2 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, 8, n2, n3, n4, n5, x1, fr);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 48, 4, x2, fr);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, fr + 52, 4, x3, fr);
    tick(8);
    nicosysdExec(fr, fr + 32, g::a_0115ad28, x4, fr);
    return at<int32_t>(fr + 36);
}

// csvMakeDeleteSegment (0x115afe0)
int32_t csvMakeDeleteSegment(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    tick(8);
    const int32_t n3 = lib::strlen(n2);
    at<int32_t>(fr + 56) = n3 + 1;
    at<int32_t>(fr + 48) = 2001;
    tick(8);
    const float x1 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr, fr + 48, 4, x1, fr);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 52, 4, x2, fr);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, fr + 56, 4, x3, fr);
    tick(8);
    const float x5 = nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), x4, fr);
    tick(8);
    const float x6 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x5, fr);
    r_f0 = x6;
    return at<int32_t>(fr + 36);
}

// csvMakeCreateNewSegment (0x115b090)
int32_t csvMakeCreateNewSegment(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 52) = n1;
    tick(8);
    const int32_t n3 = lib::strlen(n2);
    at<int32_t>(fr + 56) = n3 + 1;
    at<int32_t>(fr + 48) = 2003;
    tick(8);
    const float x1 = nicosysdSendDataStart(fr, 1001, g::a_001e0c88, n3 + 13, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr, fr + 48, 4, x1, fr);
    tick(8);
    const float x3 = nicosysdSendDataWrite(fr, fr + 52, 4, x2, fr);
    tick(8);
    const float x4 = nicosysdSendDataWrite(fr, fr + 56, 4, x3, fr);
    tick(8);
    const float x5 = nicosysdSendDataWrite(fr, n2, at<int32_t>(fr + 56), x4, fr);
    tick(8);
    const float x6 = nicosysdExec(fr, fr + 32, g::a_0115ad28, x5, fr);
    r_f0 = x6;
    return at<int32_t>(fr + 36);
}

// sheetFsExistTexSegIndexCallBack (0x115baf8)
void sheetFsExistTexSegIndexCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_0121ebfc <= 0)
        return;
    int32_t n9 = 0;
    uint32_t n10 = g::i32_0121ebf8;
    for (;;)
    {
        tick(32);
        const uint32_t n11 = n9 << 3;
        int32_t n12{};
        if (at<int32_t>(n11 + n10) == 0)
            n12 = g::i32_0121ebfc;
        else
        {
            float xd{};
            slot::dyn(n1, n9, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115bb54u);
            at<int32_t>(n11 + at<int32_t>(19000312)) = 0;
            n12 = g::i32_0121ebfc;
        }
        if (n9 + 1 >= n12)
            return;
        n9 += 1;
        n10 = at<int32_t>(19000312);
    }
}

// sheetFsSkipRead (0x115bbe8)
void sheetFsSkipRead(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    slot::iosCdStSkip(n1, xd, nd, 0x0u);
}

// sheetFsSectorAlignSkip (0x115bc00)
uint64_t sheetFsSectorAlignSkip()
{
    uint32_t nd{};
    float xd{};
    return slot::iosCdStSectorAlignSkip(xd, nd, 0x0u);
}

// sheetFsSetSpecialFs (0x115c298)
void sheetFsSetSpecialFs(int32_t n1, uint32_t n2)
{
    g::i32_0118fe14 = n1;
    iosCdSetMode(n1 == 0 ? 0 : (int32_t)(n2 != 0));
}

// manager_sub_0115C2C0 (0x115c2c0)
int32_t manager_sub_0115C2C0(gptr<S6087> p1, gptr<S6088> p2)
{
    int32_t n1{}, n2{}, n5{};
    uint32_t p3{}, n3{};
    n1 = p1->i32_0004;
    if (n1 > 0)
    {
        p3 = p1->p_0008;
        n2 = 0;
        for (;;)
        {
            n3 = p2->i8_0000;
            if (!(n3 != at<int8_t>(p3)) && n3 < 5u)
            {
                switch (n3)
                {
                case 0: case 1:
                {
                    if (p2->i16_0004 != at<int16_t>(p3 + 4))
                        goto L_115c378;
                    return at<int32_t>(p3 + 8);
                }
                case 2:
                {
                    p2->i16_0004 = 0;
                    n5 = lib::memcmp(p2, p3, 8);
                    if (n5 == 0)
                        return at<int32_t>(p3 + 8);
                    n1 = p1->i32_0004;
                    goto L_115c378;
                }
                case 3: case 4:
                {
                    if (p2->i16_0004 != at<int16_t>(p3 + 4))
                        goto L_115c378;
                    goto L_115c350;
                }
                default: __builtin_unreachable();
                }
            }
L_115c378:;
            if (n2 + 1 >= n1)
                goto L_115c384;
            p3 += 16;
            n2 += 1;
        }
L_115c350:;
        return at<int32_t>(p3 + (g::i32_0118fe10 << 3) + 8);
    }
L_115c384:;
    return -1;
}

// sheetFileUnloadCallBack (0x115c3c8)
int32_t sheetFileUnloadCallBack(gptr<S6089> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    gptr<S9872> p2{};
    int32_t n7{}, n8{}, n9{}, n10{}, n13{}, n14{}, n16{}, n17{}, n18{};
    uint32_t p3{}, n11{}, n12{}, p4{}, n15{}, p5{}, nd{};
    float xd{};
    bool b1{};
    p2 = p1->p_0038;
    n7 = p2->i32_000c;
    at<int32_t>(fr) = n7;
    p3 = p2->i32_0008;
    if (n7 <= 0)
    {
        r_f0 = x1;
        return n7;
    }
    n8 = at<int32_t>(p3 + 12);
    n9 = 0;
    n10 = at<int32_t>(p3 + 24);
    for (;;)
    {
        tick(32);
        at<int32_t>(fr + 4) = p2->i32_0010 + n8 * n9;
        if (n10 > 0)
        {
            n11 = 0;
            n12 = at<int32_t>(p3 + 28);
            n13 = 0;
            for (;;)
            {
                tick(32);
                p4 = n11 + n12;
                n14 = at<int32_t>(p4 + 8);
                n15 = at<int32_t>(p4);
                if (n14 != 0)
                {
                    p5 = at<int32_t>(fr + 4) + n15;
                    n16 = at<int32_t>(p5);
                    if (n16 == 0)
                        goto L_115c4ac;
                    n17 = at<int32_t>(p5 + 4);
                    g::i32_0121ec54 = n15;
                    g::i32_0121ec58 = n17;
                    g::i32_0121ec48 = 0;
                    g::i32_0121ec4c = p2;
                    g::i32_0121ec50 = n9;
                    if (19000392 == 0)
                        slot::iosJumpRecoverPoint(g::a_01196798, n16, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115c494u);
                    n18 = at<int32_t>(p5 + 8);
                    slot::sfreg(0, x1);
                    slot::dyn(n14, 19000392, n16, n18, n2, n3, n4, n5, n6, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x115c4a4u);
                    n10 = at<int32_t>(p3 + 24);
                }
L_115c4ac:;
                if (n13 + 1 >= n10)
                    break;
                n11 += 12;
                n12 = at<int32_t>(p3 + 28);
                n13 += 1;
            }
        }
        b1 = n9 + 1 < at<int32_t>(fr);
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n8 = at<int32_t>(p3 + 12);
        n9 += 1;
    }
}

// manager_sub_0115D5E8 (0x115d5e8)
float manager_sub_0115D5E8(gptr<S1120> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gptr<S9879> p2{};
    gptr<S9878> p3{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p8{}, p9{};
    float xd{}, x1{};
    gptr<S9877> p7{};
    p2 = p1->p_005c;
    if (p2 != 0)
    {
        if (g::i32_0118fe28 == (uint32_t)p1)
        {
            p3 = p1->p_0058;
            g::i32_0118fe28 = p3;
            if (p3 == 0)
                goto L_115d650;
            n7 = -1;
        }
        else
        {
            n8 = p1->p_0058;
            p2->i32_0058 = n8;
            if (n8 == 0)
                goto L_115d650;
            p3 = p1->p_0058;
            n7 = p1->p_005c;
        }
        p3->i32_005c = n7;
L_115d650:;
        p1->p_0058 = 0;
        p1->p_005c = 0;
    }
    p1->p_005c = -1;
    n9 = slot::isysGroupForFirst((uint32_t)p1 + 72, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x115d674u);
    if (n9 == 0)
        n10 = 0;
    else
    {
        p4 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p4 + 92) != 0)
                p5 = at<int32_t>(p4 + 56);
            else
            {
                at<int32_t>(p4 + 92) = -1;
                n11 = g::i32_0118fe28;
                at<int32_t>(p4 + 88) = n11;
                if (n11 != 0)
                    at<int32_t>(g::i32_0118fe28 + 92) = p4;
                at<int32_t>(g::a_0118fe28) = p4;
                p5 = at<int32_t>(p4 + 56);
            }
            n12 = at<int32_t>(p5 + 24);
            n13 = p1->p_0038->i32_0004;
            n14 = at<int32_t>(p5 + 28);
            if (n12 > 0)
            {
                p6 = n14;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p6 + 4) == n13)
                        at<int32_t>(p6) = at<int32_t>(g::a_001e0ed4);
                    if (n12 - 1 == 0)
                        break;
                    p6 += 12;
                    n12 -= 1;
                }
            }
            n15 = slot::isysGroupForNext(n9, xd, nd, 0x115d70cu);
            if (n15 == 0)
            {
                n10 = p4;
                break;
            }
            p4 = at<int32_t>(n15);
            n9 = n15;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit__pfc0(n10, 0, fr, xd, nd, 0x115d728u);
    slot::isysDeleteGroupAllObj__pfe0((uint32_t)p1 + 72, fr, x1, nd, 0x115d734u);
    p7 = p1->p_003c;
    n16 = p7->i32_0040;
    if (n16 == 0)
        n17 = 0;
    else
    {
        if ((uint32_t)p1 == n16)
            n17 = 0;
        else
        {
            p8 = n16;
            for (;;)
            {
                tick(32);
                n16 = at<int32_t>(p8 + 84);
                if (n16 == 0)
                {
                    n17 = p8;
                    goto L_115d780;
                }
                if ((uint32_t)p1 == n16)
                {
                    n17 = p8;
                    break;
                }
                p8 = n16;
            }
        }
        if (n16 != 0)
        {
            p9 = n17;
            goto L_115d788;
        }
    }
L_115d780:;
    slot::iosJumpRecoverPoint__pfe0(g::a_01196860, fr, x1, nd, 0x115d788u);
    p9 = n17;
L_115d788:;
    n18 = p1->i32_0054;
    if (p9 == 0)
        p7->i32_0040 = n18;
    else
        at<int32_t>(p9 + 84) = n18;
    tick(8);
    AddObjectManagerSheetWorkSize(0 - ((at<int32_t>(at<int32_t>(p1->i32_0000 - 4)) & 0xffffffu) << 2));
    tick(8);
    n19 = isysGetModuleObjMallocSize(p1);
    tick(8);
    AddObjectManagerSheetWorkSize(0 - n19);
    return isysFlushModuleObj(p1, 0, 0, 0, 0, 0, 0, 0, x1, fr + 64);
}

// manager_sub_0115D7F8 (0x115d7f8)
float manager_sub_0115D7F8(gptr<S6092> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n2{}, n3{}, n7{}, p3{}, n12{}, p4{}, p5{}, n17{}, n18{};
    gptr<S9880> p2{};
    int32_t n4{}, n5{}, n6{}, n8{}, n13{}, n14{}, n15{}, n16{}, n10{}, n11{}, n9{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
    n2 = p1->i32_0044;
    p2 = p1->p_0038;
    n3 = n2 & 0xc00fffffu | (((int32_t)(n2 << 2) >> 22) - 1 & 0x3ffu) << 20;
    n4 = n3 & 0x3ff00000u;
    p1->i32_0044 = n3;
    if (n4 != 0)
        n5 = p1;
    else
    {
        slot::sfreg(0, x1);
        slot::dyn(n1, p1, n1, -1072693249, n4, p1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x115d86cu);
    }
    n6 = p2->i32_0018;
    if (n6 <= 0)
        return x1;
    n7 = 0;
    n8 = 0;
    for (;;)
    {
        tick(32);
        p3 = p2->i32_001c + n7;
        n12 = at<int32_t>(p3 + 8);
        n13 = n12 >> 11 & 0xfu;
        n14 = g::i32_0118fe10;
        if (n13 == 0 || n13 == n14)
        {
            n15 = at<int32_t>(p3);
            n16 = g::i32_001e0ed4;
            p4 = n15 == 0 || n15 == n16 ? uint32_t(0) : uint32_t(n15);
            if (p4 != 0)
            {
                if ((n12 >> 10 & 1) != 0)
                    goto L_115d930;
                p5 = at<int32_t>(p4 + 20);
                n17 = at<int32_t>(p5 + 68);
                if ((n17 >> 19 & 1) != 0)
                    goto L_115d930;
                n18 = n17 & 0xc00fffffu | (((int32_t)(n17 << 2) >> 22) - 1 & 0x3ffu) << 20;
                at<int32_t>(p5 + 68) = n18;
                if ((n18 & 0x3ff00000u) == 0)
                {
                    slot::sfreg(0, x1);
                    slot::dyn(n1, p5, p5, n6, n4, n5, n9, n10, n11, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x115d928u);
                }
                n6 = p2->i32_0018;
            }
        }
L_115d930:;
        if (n8 + 1 >= n6)
            return x1;
        n7 += 12;
        n8 += 1;
    }
}

// manager_sub_0115DCD0 (0x115dcd0)
void manager_sub_0115DCD0(gptr<S6101> p1, int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n17{}, n19{}, n20{}, n21{};
    uint32_t n6{}, p2{}, p3{}, n10{}, p4{}, n14{}, n16{}, p5{}, n18{};
    at<int32_t>(fr + 4) = fr;
    n3 = p1->i32_0018;
    n4 = n3 - 1 << 2;
    n5 = fr - (((uint32_t)(n4 + 19) >> 4) << 4);
    if (n3 - 1 >= 0)
    {
        n6 = (n3 - 1) * 12;
        n7 = n4 + n5;
        n8 = n3 - 1;
        for (;;)
        {
            p2 = p1->i32_001c + n6;
            n9 = at<int32_t>(p2);
            if (n9 == 0)
                p3 = 0;
            else
                p3 = n9 != at<int32_t>(g::a_001e0ed4) ? uint32_t(n9) : uint32_t(0);
            if (p3 != 0)
            {
                n10 = at<int32_t>(p2 + 8);
                if ((n10 >> 10 & 1) == 0)
                {
                    n11 = n10 >> 11 & 0xfu;
                    if (n11 == 0 || n11 == at<int32_t>(g::a_0118fe10))
                    {
                        n12 = 0;
                        goto L_115ddd0;
                    }
                }
                n12 = 1;
L_115ddd0:;
                if (n12 != 0)
                    n13 = -3;
                else
                {
                    p4 = at<int32_t>(p3 + 20);
                    if (((uint32_t)at<int32_t>(p4 + 68) >> 19 & 1) == 0)
                    {
                        n14 = (int32_t)p4 >> 4;
                        for (;;)
                        {
                            n15 = n14 & 0x3ffu;
                            n16 = n15 << 2;
                            if (at<int32_t>(n16 + n2) == 0)
                            {
                                at<int32_t>(n16 + n2) = p4;
                                at<int32_t>(p4 + 76) = at<int32_t>(19000456);
                                at<int32_t>(19000456) = p4;
                                n17 = 0;
                                break;
                            }
                            if (at<int32_t>(n16 + n2) == p4)
                            {
                                n17 = 1;
                                break;
                            }
                            n14 = n15 + 1;
                        }
                        if (n17 != 0)
                            n13 = -1;
                        else
                        {
                            at<int32_t>(fr) = p4;
                            n13 = 1;
                        }
                    }
                    else
                        n13 = -2;
                }
                if (n13 != 1)
                    at<int32_t>(n7) = n13;
                else
                {
                    p5 = at<int32_t>(fr);
                    at<int32_t>(p5 + 80) = 0;
                    if (g::i32_0121ec90 == 0)
                        g::i32_0121ec90 = p5;
                    else
                        at<int32_t>(at<int32_t>(19000468) + 80) = p5;
                    at<int32_t>(19000468) = p5;
                    at<int32_t>(n7) = n13;
                }
            }
            if (n8 - 1 < 0)
                break;
            n6 -= 12;
            n7 -= 4;
            n8 -= 1;
        }
        n3 = p1->i32_0018;
    }
    if (n3 - 1 < 0)
        return;
    n18 = (n3 - 1) * 12;
    n19 = (n3 - 1 << 2) + n5;
    n20 = n3 - 1;
    for (;;)
    {
        n21 = at<int32_t>(p1->i32_001c + n18);
        if (n21 == 0 || n21 == g::i32_001e0ed4)
            n21 = 0;
        if (n21 != 0 && at<int32_t>(n19) == 1)
            manager_sub_0115DCD0(n21, n1 + 1, n2, n5);
        if (n20 - 1 < 0)
            return;
        n18 -= 12;
        n19 -= 4;
        n20 -= 1;
    }
}

// manager_sub_0115DF58 (0x115df58)
void manager_sub_0115DF58(gptr<S6103> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 4224;
    gptr<S9882> p2{};
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n24{}, n22{}, n23{}, n27{}, n28{}, n29{};
    uint32_t n6{}, p3{}, n11{}, p4{}, n14{}, p5{}, n21{}, p6{}, n25{}, n26{}, p7{};
    p2 = p1->p_0008;
    n2 = p1->i32_0010;
    n3 = p2->i32_0010;
    n4 = p2->i32_000c;
    g::i32_0121ec8c = 0;
    g::i32_0121ec88 = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    n5 = fr - (((uint32_t)((n3 << 2) + 15) >> 4) << 4);
    n6 = n2 + n4 * n1;
    lib::memset(fr, 0, 4096);
    n7 = p2->i32_0010;
    if (n7 - 1 < 0)
        n8 = n7 - 1;
    else
    {
        n9 = n7 - 1;
        n10 = (n7 - 1 << 2) + n5;
        for (;;)
        {
            p3 = n6 + at<int32_t>((n9 << 2) + p2->i32_0014);
            n11 = at<int32_t>(p3);
            n12 = n11 & 0x3ffffu;
            n13 = n12 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 - n12));
            if (n13 == 0)
                p4 = 0;
            else
                p4 = n13 != at<int32_t>(g::a_001e0ed4) ? uint32_t(n13) : uint32_t(0);
            if (p4 == 0)
                at<int32_t>(n10) = 0;
            else
            {
                n14 = at<int32_t>(p3 - (n11 & 0x3ffffu) + 8);
                if ((n14 >> 10 & 1) == 0)
                {
                    n15 = n14 >> 11 & 0xfu;
                    if (n15 == 0 || n15 == at<int32_t>(g::a_0118fe10))
                    {
                        n16 = 0;
                        goto L_115e0c8;
                    }
                }
                n16 = 1;
L_115e0c8:;
                if (n16 != 0)
                    n17 = -3;
                else
                {
                    p5 = at<int32_t>(p4 + 20);
                    if (((uint32_t)at<int32_t>(p5 + 68) >> 19 & 1) == 0)
                    {
                        n18 = (int32_t)p5 >> 4 & 0x3ffu;
                        n19 = n18 << 2;
                        n20 = n19 + fr;
                        n21 = n19;
                        for (;;)
                        {
                            if (at<int32_t>(n20) == 0)
                            {
                                n24 = at<int32_t>(19000456);
                                at<int32_t>(n21 + fr) = p5;
                                at<int32_t>(p5 + 76) = n24;
                                at<int32_t>(19000456) = p5;
                                n22 = 0;
                                break;
                            }
                            if (at<int32_t>(n21 + fr) == p5)
                            {
                                n22 = 1;
                                break;
                            }
                            n18 = n18 + 1 & 0x3ffu;
                            n23 = n18 << 2;
                            n20 = n23 + fr;
                            n21 = n23;
                        }
                        if (n22 != 0)
                            n17 = -1;
                        else
                        {
                            at<int32_t>(fr + 4096) = p5;
                            n17 = 1;
                        }
                    }
                    else
                        n17 = -2;
                }
                if (n17 != 1)
                    at<int32_t>(n10) = n17;
                else
                {
                    p6 = at<int32_t>(fr + 4096);
                    at<int32_t>(p6 + 80) = 0;
                    if (g::i32_0121ec90 == 0)
                        g::i32_0121ec90 = p6;
                    else
                        at<int32_t>(at<int32_t>(19000468) + 80) = p6;
                    at<int32_t>(19000468) = p6;
                    at<int32_t>(n10) = n17;
                }
            }
            if (n9 - 1 < 0)
                break;
            n9 -= 1;
            n10 -= 4;
        }
        n8 = p2->i32_0010 - 1;
    }
    if (n8 < 0)
        return;
    n25 = p2->i32_0014;
    for (;;)
    {
        n26 = n8 << 2;
        p7 = n6 + at<int32_t>(n26 + n25);
        n27 = at<int32_t>(p7) & 0x3ffffu;
        n28 = n27 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 - n27));
        n29 = g::i32_001e0ed4;
        if (n28 == 0 || n28 == n29)
            n28 = 0;
        if (n28 != 0 && at<int32_t>(n5 + n26) == 1)
            manager_sub_0115DCD0(n28, 0, fr, n5);
        if (n8 - 1 < 0)
            return;
        n8 -= 1;
        n25 = p2->i32_0014;
    }
}

// manager_sub_0115E3E0 (0x115e3e0)
int32_t manager_sub_0115E3E0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = iosGetISchedulerExecCnt();
    g::i32_0122a8ec = n1;
    float xd{};
    if (g::i32_0118fe2c != 0)
    {
        g::i32_0118fe2c = 0;
        tick(8);
        iosWakeupThread(uint32_t(g::i32_012228d8), fr, xd);
    }
    const int32_t n2 = g::i32_0118fe34;
    if (n2 != 0)
        return n2;
    uint32_t nd{};
    slot::WaitSema(g::i32_0121eca0, fr, xd, nd, 0x115e43cu);
    uint32_t p1 = 19015856;
    int32_t n3 = 0;
    int32_t n5{};
    for (;;)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(p1);
        if (p2 != 0)
        {
            const int32_t n4 = at<int32_t>(p2 + 44);
            at<int32_t>(p1) = n4;
            if (n4 == 0)
                at<int32_t>(p1 + 4) = 0;
            if (p2 != 0)
            {
                n5 = p2;
                break;
            }
        }
        if (n3 + 1 >= 5)
        {
            n5 = 0;
            break;
        }
        p1 += 8;
        n3 += 1;
    }
    g::i32_0118fe34 = n5;
    if (n5 != 0)
    {
        tick(8);
        iosWakeupThread(uint32_t(g::i32_012228d8), fr, xd);
    }
    const int32_t n6 = g::i32_0121eca0;
    return slot::SignalSema(n6, fr + 32, xd, nd, 0x0u);
}

// manager_sub_0115E4C0 (0x115e4c0)
void manager_sub_0115E4C0(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, p2{}, n1{}, p3{}, n10{}, p4{}, n13{}, p5{}, p6{}, n17{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    int32_t n6{}, n7{}, n5{}, n2{}, n3{}, n4{}, n8{}, n9{}, n11{}, n12{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    tick(8);
    iosAddISchedulerTaskList(g::a_0115e3e0, 0);
    g::i32_0118fe3c = 1;
    slot::sheetfileInit(fr, xd, nd, 0x115e51cu);
    g::i32_0121ec88 = 0;
    g::i32_0121ec8c = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    slot::sheetFileLoadBootData(g::a_001e0c88, g::a_0115fa90, g::a_0115fd20, g::a_0115fa50, fr, xd, nd, 0x115e564u);
    slot::sheetMgrResolve(1, fr, xd, nd, 0x115e56cu);
    g::i32_0121ec88 = 0;
    g::i32_0121ec8c = 0;
    g::i32_0121ec90 = 0;
    g::i32_0121ec94 = 0;
    slot::sheetFileLoadRootSegment(g::a_001e0c88, g::a_0115fc20, fr, xd, nd, 0x115e594u);
    g::i32_0118fe38 = 1;
L_115e5a0:;
    for (;;)
    {
        tick(32);
        tick(8);
        iosSleepThread(fr);
        p1 = g::i32_0118fe34;
        for (;;)
        {
            tick(32);
            p2 = at<int32_t>(p1 + 40);
            if (p2 != 0)
                at<int32_t>(p2) = 57006;
            if ((at<int32_t>(p1 + 4) & 1) == 0)
            {
                n1 = at<int32_t>(p1);
                if (n1 >= 13u)
                    slot::iosJumpRecoverPoint(g::a_011969f0, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x115ea20u);
                else
                {
                    switch (n1)
                    {
                    case 0:
                    {
                        if (g::i32_0118fe1c != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p3 = g::i32_012228b8;
                        if (p3 == 0)
                            n9 = 0;
                        else
                        {
                            n10 = at<int32_t>(p3 + 4);
                            for (;;)
                            {
                                tick(32);
                                if ((n10 & 1) != 0)
                                    p3 = at<int32_t>(p3 + 44);
                                else if (at<int32_t>(p3 + 8) != at<int32_t>(p1 + 8))
                                    p3 = at<int32_t>(p3 + 44);
                                else
                                {
                                    if (!(at<int32_t>(p3 + 12) != at<int32_t>(p1 + 12)))
                                    {
                                        n11 = at<int32_t>(p3);
                                        if (n11 != 0 || n1 != 1)
                                        {
                                            if (n11 != 1)
                                            {
                                                p3 = at<int32_t>(p3 + 44);
                                                goto L_115e698;
                                            }
                                            if (n1 != 0)
                                            {
                                                p3 = at<int32_t>(p3 + 44);
                                                goto L_115e698;
                                            }
                                            n12 = n10 | 1;
                                        }
                                        else
                                            n12 = n10 | 1;
                                        at<int32_t>(p3 + 4) = n12;
                                        n9 = 1;
                                        goto L_115e6a4;
                                    }
                                    p3 = at<int32_t>(p3 + 44);
                                }
L_115e698:;
                                if (p3 == 0)
                                    break;
                                n10 = at<int32_t>(p3 + 4);
                            }
                            n9 = 0;
                        }
L_115e6a4:;
                        if (n9 != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p4 = g::i32_0122a8e4 + at<int32_t>(p1 + 12);
                        at<int8_t>(p4) = at<uint8_t>(p4) + 1;
                        n13 = at<int32_t>(p1 + 12);
                        if ((uint32_t)at<uint8_t>(g::i32_0122a8e4 + n13) >= 2u)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        n14 = at<int32_t>(p1 + 8);
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        slot::sheetFileLoadSegmentIndex(n14, n13, g::a_001e0c88, g::a_0115fb30, n7, fr, xd, nd, 0x115e710u);
                        n15 = at<int32_t>(p1 + 12);
                        p5 = g::i32_0122a8e8 + ((n15 < 0 ? n15 + 7 : n15) >> 3);
                        at<int8_t>(p5) = at<uint8_t>(p5) | 1 << (n15 & 7 & 0x1fu);
                        goto L_115ea20;
                    }
                    case 1:
                    {
                        p6 = g::i32_012228b8;
                        if (p6 == 0)
                            n16 = 0;
                        else
                        {
                            n17 = at<int32_t>(p6 + 4);
                            for (;;)
                            {
                                tick(32);
                                if ((n17 & 1) != 0)
                                    p6 = at<int32_t>(p6 + 44);
                                else if (at<int32_t>(p6 + 8) != at<int32_t>(p1 + 8))
                                    p6 = at<int32_t>(p6 + 44);
                                else
                                {
                                    if (!(at<int32_t>(p6 + 12) != at<int32_t>(p1 + 12)))
                                    {
                                        n18 = at<int32_t>(p6);
                                        if (n18 != 0 || n1 != 1)
                                        {
                                            if (n18 != 1)
                                            {
                                                p6 = at<int32_t>(p6 + 44);
                                                goto L_115e7d0;
                                            }
                                            if (n1 != 0)
                                            {
                                                p6 = at<int32_t>(p6 + 44);
                                                goto L_115e7d0;
                                            }
                                            n19 = n17 | 1;
                                        }
                                        else
                                            n19 = n17 | 1;
                                        at<int32_t>(p6 + 4) = n19;
                                        n16 = 1;
                                        goto L_115e7dc;
                                    }
                                    p6 = at<int32_t>(p6 + 44);
                                }
L_115e7d0:;
                                if (p6 == 0)
                                    break;
                                n17 = at<int32_t>(p6 + 4);
                            }
                            n16 = 0;
                        }
L_115e7dc:;
                        if (n16 != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p7 = g::i32_0122a8e4 + at<int32_t>(p1 + 12);
                        at<int8_t>(p7) = at<uint8_t>(p7) + 255;
                        n20 = at<int32_t>(p1 + 12);
                        if (at<uint8_t>(g::i32_0122a8e4 + n20) != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p8 = g::i32_0122a8e8 + ((n20 < 0 ? n20 + 7 : n20) >> 3);
                        at<int8_t>(p8) = at<uint8_t>(p8) & ~(uint32_t)(1 << (n20 & 7 & 0x1fu));
                        tick(8);
                        manager_sub_0115DF58(at<int32_t>(p1 + 8), at<int32_t>(p1 + 12), fr);
                        slot::manager_sub_0115D968(0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x115e86cu);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 2:
                    {
                        if (g::i32_0118fe1c != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        p9 = at<int32_t>(p1 + 8);
                        n21 = at<int32_t>(p1 + 16);
                        n22 = at<int32_t>(p1 + 24);
                        n23 = at<int32_t>(p1 + 20);
                        n24 = at<int32_t>(p1 + 28);
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        slot::sheetFileLoadMap(at<int32_t>(p9), n21, n22, n23, n24, g::a_001e0c88, g::a_0115fb30, fr, xd, nd, 0x115e8c4u);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 3:
                    {
                        slot::dyn(at<int32_t>(at<int32_t>(linked<0x115e8d0u, 0x115e8d8u>() + 28) + 8), at<int32_t>(p1 + 20), at<int32_t>(p1 + 16), n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x115e8ecu);
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        slot::manager_sub_0115D968__pff00000000fc0(fr, xd, nd, 0x115e908u);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 4:
                    {
                        if (g::i32_0118fe1c != 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115e5d4;
                        }
                        n25 = at<int32_t>(p1 + 12);
                        if (n25 < 0)
                            goto L_115ea20;
                        g::i32_0121ec88 = 0;
                        g::i32_0121ec8c = 0;
                        g::i32_0121ec90 = 0;
                        g::i32_0121ec94 = 0;
                        slot::sheetFileLoadStageTex(n25, g::a_001e0c88, g::a_0115fb30, n3, n4, n5, n6, n7, fr, xd, nd, 0x115e954u);
                        tick(8);
                        sheetFsSetStageTexSegTexSegDef(n25, g::i32_0121ec88);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 5:
                    {
                        n26 = at<int32_t>(p1 + 12);
                        if (n26 < 0)
                        {
                            n8 = at<int32_t>(p1 + 40);
                            goto L_115ea24;
                        }
                        slot::manager_sub_0115E268(n26, fr, xd, nd, 0x115e97cu);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 6:
                    {
                        tick(8);
                        sheetFsExistTexSegIndexCallBack(g::a_0115e268, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 7:
                    {
                        slot::sheetFsLoadAdpcmInt(at<int32_t>(p1 + 20), at<int32_t>(p1 + 24), at<int32_t>(p1 + 28), at<int32_t>(p1 + 32), at<int32_t>(p1 + 36), g::a_001e0c88, n7, fr, xd, nd, 0x115e9c0u);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 8:
                    {
                        slot::sheetFsLoadDirectFile(at<int32_t>(p1 + 16), at<int32_t>(p1 + 20), at<int32_t>(p1 + 24), sx64(at<int32_t>(p1 + 28)), fr, xd, nd, 0x115e9e0u);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 9: case 10:
                    {
                        goto L_115ea20;
                    }
                    case 11:
                    {
                        tick(8);
                        sheetFsSetSpecialFs(at<int32_t>(p1 + 24), at<int32_t>(p1 + 20));
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    case 12:
                    {
                        tick(8);
                        sheetFsSetSpecialFs(0, 0);
                        n8 = at<int32_t>(p1 + 40);
                        goto L_115ea24;
                    }
                    default: __builtin_unreachable();
                    }
                }
L_115ea20:;
                n8 = at<int32_t>(p1 + 40);
L_115ea24:;
                n27 = 57007;
                goto L_115ea28;
            }
            n8 = at<int32_t>(p1 + 40);
L_115e5d4:;
            n27 = 57008;
L_115ea28:;
            if (n8 != 0)
                at<int32_t>(n8) = n27;
            slot::WaitSema(g::i32_0121eca0, fr, xd, nd, 0x115ea38u);
            at<int32_t>(p1 + 44) = 0;
            p10 = g::i32_012228ac;
            if (p10 == 0)
                g::i32_012228a8 = p1;
            else
                at<int32_t>(p10 + 44) = p1;
            g::i32_012228ac = p1;
            n28 = g::i32_001e1324;
            if (g::i32_0118fe30 == 0)
                break;
            if (n28 != 0)
                n29 = g::i32_0121eca0;
            else
            {
                n30 = at<int32_t>(g::i32_0118fe34);
                if (n30 == 1 || n30 == 3 || n30 == 5 || n30 == 6)
                {
                    p11 = 19015856;
                    n31 = 0;
                    for (;;)
                    {
                        tick(32);
                        p12 = at<int32_t>(p11);
                        if (p12 != 0)
                        {
                            n32 = at<int32_t>(p12 + 44);
                            at<int32_t>(p11) = n32;
                            if (n32 == 0)
                                at<int32_t>(p11 + 4) = 0;
                            if (p12 != 0)
                            {
                                n33 = p12;
                                break;
                            }
                        }
                        if (n31 + 1 >= 5)
                        {
                            n33 = 0;
                            break;
                        }
                        p11 += 8;
                        n31 += 1;
                    }
                    n34 = g::i32_0121eca0;
                    g::i32_0118fe34 = n33;
                    slot::SignalSema(n34, fr, xd, nd, 0x115eafcu);
                    if (g::i32_0118fe34 == 0)
                        goto L_115e5a0;
                    p1 = g::i32_0118fe34;
                    continue;
                }
                n29 = g::i32_0121eca0;
            }
L_115eb14:;
            g::i32_0118fe34 = 0;
            slot::SignalSema(n29, fr, xd, nd, 0x115eb20u);
            goto L_115e5a0;
        }
        n29 = g::i32_0121eca0;
        goto L_115eb14;
    }
}

// sheetWait (0x115ec08)
void sheetWait(uint32_t sp)
{
    g::i32_0118fe2c = 1;
    iosSleepThread(sp);
}

// sheetMgrSheetHeaderSearchSheetDataObj (0x115ec60)
uint32_t sheetMgrSheetHeaderSearchSheetDataObj(gptr<S6104> p1, int32_t n1)
{
    uint32_t p2 = p1->p_0040;
    for (;;)
    {
        if (p2 == 0 || !(n1 != at<int32_t>(at<int32_t>(p2 + 56) + 4)))
            return p2;
        p2 = at<int32_t>(p2 + 84);
    }
}

// sheetMgrSearchSheetDataObj (0x115ec88)
uint32_t sheetMgrSearchSheetDataObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>((n1 << 2) + g::i32_0118fe20);
    if (p1 == 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosJumpRecoverPoint(g::a_01196888, at<int32_t>(at<int32_t>(p1 + 56)), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x115ecc8u);
    }
    uint32_t p2 = at<int32_t>(p1 + 64);
    for (;;)
    {
        if (p2 == 0 || !(n2 != at<int32_t>(at<int32_t>(p2 + 56) + 4)))
            return p2;
        p2 = at<int32_t>(p2 + 84);
    }
}

// sheetMgrAddSegInitList (0x115ed38)
void sheetMgrAddSegInitList(gptr<S6106> p1)
{
    p1->i32_0050 = 0;
    if (g::i32_0121ec90 == 0)
    {
        g::i32_0121ec90 = p1;
        g::i32_0121ec94 = p1;
        return;
    }
    at<int32_t>(g::i32_0121ec94 + 80) = p1;
    g::i32_0121ec94 = p1;
}

// sheetMgrCheckSegInitList (0x115ed70)
int32_t sheetMgrCheckSegInitList(int32_t n1)
{
    const uint32_t p1 = g::i32_0121ec90;
    if (p1 == 0)
        return 0;
    if (p1 != n1)
    {
        uint32_t p2 = at<int32_t>(p1 + 80);
        for (;;)
        {
            if (p2 == 0)
                return 0;
            if (p2 == n1)
                break;
            p2 = at<int32_t>(p2 + 80);
        }
        return 1;
    }
    return 1;
}

// sheetMgrDirectFileLoad (0x115f6a0)
void sheetMgrDirectFileLoad(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S6143> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_0121eca0, fr, xd, nd, 0x115f6e4u);
    const uint32_t p2 = g::i32_012228a8;
    if (p2 != 0)
    {
        const int32_t n5 = at<int32_t>(p2 + 44);
        g::i32_012228a8 = n5;
        if (n5 == 0)
            g::i32_012228ac = 0;
    }
    uint32_t n6{};
    if (p2 != 0)
        n6 = at<int32_t>(p2 + 4);
    else
    {
        slot::iosJumpRecoverPoint__pfe0(g::a_011969d0, fr, xd, nd, 0x115f71cu);
        n6 = at<int32_t>(p2 + 4);
    }
    at<int32_t>(p2) = 8;
    at<int32_t>(p2 + 4) = n6 & 0xfffffffeu;
    at<int32_t>(p2 + 16) = n1;
    at<int32_t>(p2 + 20) = n2;
    at<int32_t>(p2 + 24) = n3;
    at<int32_t>(p2 + 28) = n4;
    at<int32_t>(p2 + 40) = p1;
    if (p1 != 0)
        p1->i32_0000 = 57005;
    at<int32_t>(p2 + 44) = 0;
    const uint32_t p3 = g::i32_012228b4;
    if (p3 == 0)
        at<int32_t>(19015856) = p2;
    else
        at<int32_t>(p3 + 44) = p2;
    g::i32_012228b4 = p2;
    slot::SignalSema(g::i32_0121eca0, fr + 64, xd, nd, 0x0u);
}

// manager_sub_0115FA30 (0x115fa30)
float manager_sub_0115FA30(int32_t n1, float x1, uint32_t sp)
{
    return manager_sub_0115D7F8(n1, g::a_0115fe40, x1, sp);
}

// manager_sub_0115FE40 (0x115fe40)
int32_t manager_sub_0115FE40(gptr<S6146> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0044;
    int32_t n2 = n1 & 0x3ff00000u;
    if (n2 != 0)
    {
        r_f0 = x1;
        return n2;
    }
    const int32_t n3 = at<int32_t>(at<int32_t>(p1->i32_003c + 56) + 8);
    if (n3 == 0)
        n2 = n1 & 0x3ff00000u;
    else
    {
        const int32_t n4 = p1->i32_0038;
        slot::sfreg(0, x1);
        slot::dyn(n3, n4, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x115fe84u);
        n2 = p1->i32_0044 & 0x3ff00000u;
    }
    if (n2 != 0)
    {
        r_f0 = x1;
        return n2;
    }
    int32_t n6{}, n10{}, n7{}, n5{}, n8{}, n9{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x10{}, x8{}, x6{};
    const int32_t n11 = sheetFileUnloadCallBack(p1, n5, n6, n7, n8, n9, n10, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr + 32, x10);
    r_f0 = x10;
    return n11;
}

// sheetExecMake (0x115fec0)
int32_t sheetExecMake(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a50;
    const int32_t n2 = g::i8_01196a51;
    at<un64>(fr + 48) = at<un64>(g::a_01196a48);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    at<int8_t>(fr + 58) = g::i8_01196a52;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
    return at<int32_t>(fr + 4);
}

// sheetExecCommit (0x115ff70)
int32_t sheetExecCommit(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a78;
    const int32_t n2 = g::i8_01196a79;
    at<un64>(fr + 48) = at<un64>(g::a_01196a70);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    at<int8_t>(fr + 58) = g::i8_01196a7a;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
    return at<int32_t>(fr + 4);
}

// sheetExecUpdate (0x1160020)
int32_t sheetExecUpdate(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    at<un64>(fr + 48) = at<un64>(g::a_01196a58);
    tick(8);
    const int32_t n1 = lib::strlen(fr + 48);
    tick(8);
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n1 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n1 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
    return at<int32_t>(fr + 4);
}

// sheetExecClean (0x11600b8)
int32_t sheetExecClean(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = g::i8_01196a68;
    const int32_t n2 = g::i8_01196a69;
    at<un64>(fr + 48) = at<un64>(g::a_01196a60);
    at<int8_t>(fr + 56) = n1;
    at<int8_t>(fr + 57) = n2;
    tick(8);
    const int32_t n3 = lib::strlen(fr + 48);
    tick(8);
    const float x1 = nicosysdSendDataStart(fr + 16, 1003, g::a_001e0c88, n3 + 1, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    const float x2 = nicosysdSendDataWrite(fr + 16, fr + 48, n3 + 1, x1, fr);
    tick(8);
    const float x3 = nicosysdExec(fr + 16, fr, g::a_0115ab80, x2, fr);
    r_f0 = x3;
    return at<int32_t>(fr + 4);
}

// update_camera_context (0x1160570)
float update_camera_context(gptr<S6148> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const int32_t n1 = get_clip_screen(p2);
    q128 q1 = p1->q_0140;
    p1->q_0170 = q1;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_camera_position(p2, xd, nd, 0x11605e0u);
    q128 q2 = p1->q_0150;
    q128 q3 = at<q128>(n2);
    p1->q_0180 = q2;
    p1->q_0140 = q3;
    vu.hset(3, q2.hi);
    vu.hset(5, q3.hi);
    const int32_t n3 = slot::get_camera_direction(p2, xd, nd, 0x11605f8u);
    q128 q4 = p1->q_0160;
    q128 q5 = at<q128>(n3);
    p1->q_0190 = q4;
    p1->q_0150 = q5;
    vu.hset(3, q4.hi);
    vu.hset(5, q5.hi);
    const int32_t n4 = slot::get_camera_up_direction(p2, xd, nd, 0x1160610u);
    q128 q6 = at<q128>(n4);
    p1->q_0160 = q6;
    vu.hset(3, q6.hi);
    const int32_t n5 = slot::get_view_matrix(p2, xd, nd, 0x1160620u);
    slot::iosCopyMatrix((uint32_t)p1 + 416, n5, xd, nd, 0x116062cu);
    const int32_t n6 = slot::get_clip_matrix(n1, xd, nd, 0x1160634u);
    slot::iosCopyMatrix((uint32_t)p1 + 480, n6, xd, nd, 0x1160640u);
    const int32_t n7 = slot::get_clip_matrix128(n1, xd, nd, 0x1160648u);
    slot::iosCopyMatrix((uint32_t)p1 + 672, n7, xd, nd, 0x1160654u);
    const int32_t n8 = slot::get_clip_matrix256(n1, xd, nd, 0x116065cu);
    slot::iosCopyMatrix((uint32_t)p1 + 864, n8, xd, nd, 0x1160668u);
    const int32_t n9 = slot::get_clip_matrix_fovignore(n1, xd, nd, 0x1160670u);
    slot::iosCopyMatrix((uint32_t)p1 + 1056, n9, xd, nd, 0x116067cu);
    const int32_t n10 = slot::get_screen_matrix(n1, xd, nd, 0x1160684u);
    slot::iosCopyMatrix((uint32_t)p1 + 1120, n10, xd, nd, 0x1160690u);
    const float x1 = fin(p1->f32_0460);
    const float x2 = fin(p1->f32_0464);
    const float x3 = fin(p1->f32_0468);
    const float x4 = fin(p1->f32_046c);
    const float x5 = fin(p1->f32_0470);
    const float x6 = fin(p1->f32_0474);
    const float x7 = fin(p1->f32_0478);
    const float x8 = fin(p1->f32_047c);
    const float x9 = fin(p1->f32_0480);
    const float x10 = fin(p1->f32_0484);
    const float x11 = fin(p1->f32_0488);
    const float x12 = fin(p1->f32_048c);
    const float x13 = fin(p1->f32_0490);
    const float x14 = fin(p1->f32_0494);
    const float x15 = fin(p1->f32_0498);
    const float x16 = fin(p1->f32_049c);
    const float x17 = fin(p1->f32_01e0);
    const float x18 = fin(p1->f32_01e4);
    const float x19 = fin(p1->f32_01e8);
    const float x20 = fin(p1->f32_01ec);
    const float x21 = fin(p1->f32_01f0);
    const float x22 = fin(p1->f32_01f4);
    const float x23 = fin(p1->f32_01f8);
    const float x24 = fin(p1->f32_01fc);
    const float x25 = fin(p1->f32_0200);
    const float x26 = fin(p1->f32_0204);
    const float x27 = fin(p1->f32_0208);
    const float x28 = fin(p1->f32_020c);
    const float x29 = fin(p1->f32_0210);
    const float x30 = fin(p1->f32_0214);
    const float x31 = fin(p1->f32_0218);
    const float x32 = fin(p1->f32_021c);
    p1->f32_04a0 = vuadd(vuadd(vuadd(vumul(x1, x17), vumul(x5, x18)), vumul(x9, x19)), vumul(x13, x20));
    p1->f32_04a4 = vuadd(vuadd(vuadd(vumul(x2, x17), vumul(x6, x18)), vumul(x10, x19)), vumul(x14, x20));
    p1->f32_04a8 = vuadd(vuadd(vuadd(vumul(x3, x17), vumul(x7, x18)), vumul(x11, x19)), vumul(x15, x20));
    p1->f32_04ac = vuadd(vuadd(vuadd(vumul(x4, x17), vumul(x8, x18)), vumul(x12, x19)), vumul(x16, x20));
    p1->f32_04b0 = vuadd(vuadd(vuadd(vumul(x1, x21), vumul(x5, x22)), vumul(x9, x23)), vumul(x13, x24));
    p1->f32_04b4 = vuadd(vuadd(vuadd(vumul(x2, x21), vumul(x6, x22)), vumul(x10, x23)), vumul(x14, x24));
    p1->f32_04b8 = vuadd(vuadd(vuadd(vumul(x3, x21), vumul(x7, x22)), vumul(x11, x23)), vumul(x15, x24));
    p1->f32_04bc = vuadd(vuadd(vuadd(vumul(x4, x21), vumul(x8, x22)), vumul(x12, x23)), vumul(x16, x24));
    p1->f32_04c0 = vuadd(vuadd(vuadd(vumul(x1, x25), vumul(x5, x26)), vumul(x9, x27)), vumul(x13, x28));
    p1->f32_04c4 = vuadd(vuadd(vuadd(vumul(x2, x25), vumul(x6, x26)), vumul(x10, x27)), vumul(x14, x28));
    p1->f32_04c8 = vuadd(vuadd(vuadd(vumul(x3, x25), vumul(x7, x26)), vumul(x11, x27)), vumul(x15, x28));
    p1->f32_04cc = vuadd(vuadd(vuadd(vumul(x4, x25), vumul(x8, x26)), vumul(x12, x27)), vumul(x16, x28));
    p1->f32_04d0 = vuadd(vuadd(vuadd(vumul(x1, x29), vumul(x5, x30)), vumul(x9, x31)), vumul(x13, x32));
    p1->f32_04d4 = vuadd(vuadd(vuadd(vumul(x2, x29), vumul(x6, x30)), vumul(x10, x31)), vumul(x14, x32));
    p1->f32_04d8 = vuadd(vuadd(vuadd(vumul(x3, x29), vumul(x7, x30)), vumul(x11, x31)), vumul(x15, x32));
    p1->f32_04dc = vuadd(vuadd(vuadd(vumul(x4, x29), vumul(x8, x30)), vumul(x12, x31)), vumul(x16, x32));
    const uint32_t p3 = slot::get_screen_matrix128(n1, xd, nd, 0x1160708u);
    const float x33 = fin(at<float>(p3));
    const float x34 = fin(at<float>(p3 + 4));
    const float x35 = fin(at<float>(p3 + 8));
    const float x36 = fin(at<float>(p3 + 12));
    const float x37 = fin(at<float>(p3 + 16));
    const float x38 = fin(at<float>(p3 + 20));
    const float x39 = fin(at<float>(p3 + 24));
    const float x40 = fin(at<float>(p3 + 28));
    const float x41 = fin(at<float>(p3 + 32));
    const float x42 = fin(at<float>(p3 + 36));
    const float x43 = fin(at<float>(p3 + 40));
    const float x44 = fin(at<float>(p3 + 44));
    const float x45 = fin(at<float>(p3 + 48));
    const float x46 = fin(at<float>(p3 + 52));
    const float x47 = fin(at<float>(p3 + 56));
    const float x48 = fin(at<float>(p3 + 60));
    const float x49 = fin(p1->f32_01e0);
    const float x50 = fin(p1->f32_01e4);
    const float x51 = fin(p1->f32_01e8);
    const float x52 = fin(p1->f32_01ec);
    const float x53 = fin(p1->f32_01f0);
    const float x54 = fin(p1->f32_01f4);
    const float x55 = fin(p1->f32_01f8);
    const float x56 = fin(p1->f32_01fc);
    const float x57 = fin(p1->f32_0200);
    const float x58 = fin(p1->f32_0204);
    const float x59 = fin(p1->f32_0208);
    const float x60 = fin(p1->f32_020c);
    const float x61 = fin(p1->f32_0210);
    const float x62 = fin(p1->f32_0214);
    const float x63 = fin(p1->f32_0218);
    const float x64 = fin(p1->f32_021c);
    p1->f32_04e0 = vuadd(vuadd(vuadd(vumul(x33, x49), vumul(x37, x50)), vumul(x41, x51)), vumul(x45, x52));
    p1->f32_04e4 = vuadd(vuadd(vuadd(vumul(x34, x49), vumul(x38, x50)), vumul(x42, x51)), vumul(x46, x52));
    p1->f32_04e8 = vuadd(vuadd(vuadd(vumul(x35, x49), vumul(x39, x50)), vumul(x43, x51)), vumul(x47, x52));
    p1->f32_04ec = vuadd(vuadd(vuadd(vumul(x36, x49), vumul(x40, x50)), vumul(x44, x51)), vumul(x48, x52));
    p1->f32_04f0 = vuadd(vuadd(vuadd(vumul(x33, x53), vumul(x37, x54)), vumul(x41, x55)), vumul(x45, x56));
    p1->f32_04f4 = vuadd(vuadd(vuadd(vumul(x34, x53), vumul(x38, x54)), vumul(x42, x55)), vumul(x46, x56));
    p1->f32_04f8 = vuadd(vuadd(vuadd(vumul(x35, x53), vumul(x39, x54)), vumul(x43, x55)), vumul(x47, x56));
    p1->f32_04fc = vuadd(vuadd(vuadd(vumul(x36, x53), vumul(x40, x54)), vumul(x44, x55)), vumul(x48, x56));
    p1->f32_0500 = vuadd(vuadd(vuadd(vumul(x33, x57), vumul(x37, x58)), vumul(x41, x59)), vumul(x45, x60));
    p1->f32_0504 = vuadd(vuadd(vuadd(vumul(x34, x57), vumul(x38, x58)), vumul(x42, x59)), vumul(x46, x60));
    p1->f32_0508 = vuadd(vuadd(vuadd(vumul(x35, x57), vumul(x39, x58)), vumul(x43, x59)), vumul(x47, x60));
    p1->f32_050c = vuadd(vuadd(vuadd(vumul(x36, x57), vumul(x40, x58)), vumul(x44, x59)), vumul(x48, x60));
    p1->f32_0510 = vuadd(vuadd(vuadd(vumul(x33, x61), vumul(x37, x62)), vumul(x41, x63)), vumul(x45, x64));
    p1->f32_0514 = vuadd(vuadd(vuadd(vumul(x34, x61), vumul(x38, x62)), vumul(x42, x63)), vumul(x46, x64));
    p1->f32_0518 = vuadd(vuadd(vuadd(vumul(x35, x61), vumul(x39, x62)), vumul(x43, x63)), vumul(x47, x64));
    p1->f32_051c = vuadd(vuadd(vuadd(vumul(x36, x61), vumul(x40, x62)), vumul(x44, x63)), vumul(x48, x64));
    const uint32_t p4 = slot::get_screen_matrix256(n1, xd, nd, 0x1160784u);
    const float x65 = fin(at<float>(p4));
    const float x66 = fin(at<float>(p4 + 4));
    const float x67 = fin(at<float>(p4 + 8));
    const float x68 = fin(at<float>(p4 + 12));
    const float x69 = fin(at<float>(p4 + 16));
    const float x70 = fin(at<float>(p4 + 20));
    const float x71 = fin(at<float>(p4 + 24));
    const float x72 = fin(at<float>(p4 + 28));
    const float x73 = fin(at<float>(p4 + 32));
    const float x74 = fin(at<float>(p4 + 36));
    const float x75 = fin(at<float>(p4 + 40));
    const float x76 = fin(at<float>(p4 + 44));
    const float x77 = fin(at<float>(p4 + 48));
    const float x78 = fin(at<float>(p4 + 52));
    const float x79 = fin(at<float>(p4 + 56));
    const float x80 = fin(at<float>(p4 + 60));
    const float x81 = fin(p1->f32_01e0);
    const float x82 = fin(p1->f32_01e4);
    const float x83 = fin(p1->f32_01e8);
    const float x84 = fin(p1->f32_01ec);
    const float x85 = fin(p1->f32_01f0);
    const float x86 = fin(p1->f32_01f4);
    const float x87 = fin(p1->f32_01f8);
    const float x88 = fin(p1->f32_01fc);
    const float x89 = fin(p1->f32_0200);
    const float x90 = fin(p1->f32_0204);
    const float x91 = fin(p1->f32_0208);
    const float x92 = fin(p1->f32_020c);
    const float x93 = fin(p1->f32_0210);
    const float x94 = fin(p1->f32_0214);
    const float x95 = fin(p1->f32_0218);
    const float x96 = fin(p1->f32_021c);
    p1->f32_0520 = vuadd(vuadd(vuadd(vumul(x65, x81), vumul(x69, x82)), vumul(x73, x83)), vumul(x77, x84));
    p1->f32_0524 = vuadd(vuadd(vuadd(vumul(x66, x81), vumul(x70, x82)), vumul(x74, x83)), vumul(x78, x84));
    p1->f32_0528 = vuadd(vuadd(vuadd(vumul(x67, x81), vumul(x71, x82)), vumul(x75, x83)), vumul(x79, x84));
    p1->f32_052c = vuadd(vuadd(vuadd(vumul(x68, x81), vumul(x72, x82)), vumul(x76, x83)), vumul(x80, x84));
    p1->f32_0530 = vuadd(vuadd(vuadd(vumul(x65, x85), vumul(x69, x86)), vumul(x73, x87)), vumul(x77, x88));
    p1->f32_0534 = vuadd(vuadd(vuadd(vumul(x66, x85), vumul(x70, x86)), vumul(x74, x87)), vumul(x78, x88));
    p1->f32_0538 = vuadd(vuadd(vuadd(vumul(x67, x85), vumul(x71, x86)), vumul(x75, x87)), vumul(x79, x88));
    p1->f32_053c = vuadd(vuadd(vuadd(vumul(x68, x85), vumul(x72, x86)), vumul(x76, x87)), vumul(x80, x88));
    p1->f32_0540 = vuadd(vuadd(vuadd(vumul(x65, x89), vumul(x69, x90)), vumul(x73, x91)), vumul(x77, x92));
    p1->f32_0544 = vuadd(vuadd(vuadd(vumul(x66, x89), vumul(x70, x90)), vumul(x74, x91)), vumul(x78, x92));
    p1->f32_0548 = vuadd(vuadd(vuadd(vumul(x67, x89), vumul(x71, x90)), vumul(x75, x91)), vumul(x79, x92));
    p1->f32_054c = vuadd(vuadd(vuadd(vumul(x68, x89), vumul(x72, x90)), vumul(x76, x91)), vumul(x80, x92));
    p1->f32_0550 = vuadd(vuadd(vuadd(vumul(x65, x93), vumul(x69, x94)), vumul(x73, x95)), vumul(x77, x96));
    p1->f32_0554 = vuadd(vuadd(vuadd(vumul(x66, x93), vumul(x70, x94)), vumul(x74, x95)), vumul(x78, x96));
    p1->f32_0558 = vuadd(vuadd(vuadd(vumul(x67, x93), vumul(x71, x94)), vumul(x75, x95)), vumul(x79, x96));
    p1->f32_055c = vuadd(vuadd(vuadd(vumul(x68, x93), vumul(x72, x94)), vumul(x76, x95)), vumul(x80, x96));
    const uint32_t p5 = slot::get_screen_matrix(n1, xd, nd, 0x1160800u);
    const float x97 = fin(at<float>(p5));
    const float x98 = fin(at<float>(p5 + 4));
    const float x99 = fin(at<float>(p5 + 8));
    const float x100 = fin(at<float>(p5 + 12));
    const float x101 = fin(at<float>(p5 + 16));
    const float x102 = fin(at<float>(p5 + 20));
    const float x103 = fin(at<float>(p5 + 24));
    const float x104 = fin(at<float>(p5 + 28));
    const float x105 = fin(at<float>(p5 + 32));
    const float x106 = fin(at<float>(p5 + 36));
    const float x107 = fin(at<float>(p5 + 40));
    const float x108 = fin(at<float>(p5 + 44));
    const float x109 = fin(at<float>(p5 + 48));
    const float x110 = fin(at<float>(p5 + 52));
    const float x111 = fin(at<float>(p5 + 56));
    const float x112 = fin(at<float>(p5 + 60));
    const float x113 = fin(p1->f32_0420);
    const float x114 = fin(p1->f32_0424);
    const float x115 = fin(p1->f32_0428);
    const float x116 = fin(p1->f32_042c);
    const float x117 = fin(p1->f32_0430);
    const float x118 = fin(p1->f32_0434);
    const float x119 = fin(p1->f32_0438);
    const float x120 = fin(p1->f32_043c);
    const float x121 = fin(p1->f32_0440);
    const float x122 = fin(p1->f32_0444);
    const float x123 = fin(p1->f32_0448);
    const float x124 = fin(p1->f32_044c);
    const float x125 = fin(p1->f32_0450);
    const float x126 = fin(p1->f32_0454);
    const float x127 = fin(p1->f32_0458);
    const float x128 = fin(p1->f32_045c);
    p1->f32_0560 = vuadd(vuadd(vuadd(vumul(x97, x113), vumul(x101, x114)), vumul(x105, x115)), vumul(x109, x116));
    p1->f32_0564 = vuadd(vuadd(vuadd(vumul(x98, x113), vumul(x102, x114)), vumul(x106, x115)), vumul(x110, x116));
    p1->f32_0568 = vuadd(vuadd(vuadd(vumul(x99, x113), vumul(x103, x114)), vumul(x107, x115)), vumul(x111, x116));
    p1->f32_056c = vuadd(vuadd(vuadd(vumul(x100, x113), vumul(x104, x114)), vumul(x108, x115)), vumul(x112, x116));
    p1->f32_0570 = vuadd(vuadd(vuadd(vumul(x97, x117), vumul(x101, x118)), vumul(x105, x119)), vumul(x109, x120));
    p1->f32_0574 = vuadd(vuadd(vuadd(vumul(x98, x117), vumul(x102, x118)), vumul(x106, x119)), vumul(x110, x120));
    p1->f32_0578 = vuadd(vuadd(vuadd(vumul(x99, x117), vumul(x103, x118)), vumul(x107, x119)), vumul(x111, x120));
    p1->f32_057c = vuadd(vuadd(vuadd(vumul(x100, x117), vumul(x104, x118)), vumul(x108, x119)), vumul(x112, x120));
    p1->f32_0580 = vuadd(vuadd(vuadd(vumul(x97, x121), vumul(x101, x122)), vumul(x105, x123)), vumul(x109, x124));
    p1->f32_0584 = vuadd(vuadd(vuadd(vumul(x98, x121), vumul(x102, x122)), vumul(x106, x123)), vumul(x110, x124));
    p1->f32_0588 = vuadd(vuadd(vuadd(vumul(x99, x121), vumul(x103, x122)), vumul(x107, x123)), vumul(x111, x124));
    p1->f32_058c = vuadd(vuadd(vuadd(vumul(x100, x121), vumul(x104, x122)), vumul(x108, x123)), vumul(x112, x124));
    p1->f32_0590 = vuadd(vuadd(vuadd(vumul(x97, x125), vumul(x101, x126)), vumul(x105, x127)), vumul(x109, x128));
    p1->f32_0594 = vuadd(vuadd(vuadd(vumul(x98, x125), vumul(x102, x126)), vumul(x106, x127)), vumul(x110, x128));
    p1->f32_0598 = vuadd(vuadd(vuadd(vumul(x99, x125), vumul(x103, x126)), vumul(x107, x127)), vumul(x111, x128));
    p1->f32_059c = vuadd(vuadd(vuadd(vumul(x100, x125), vumul(x104, x126)), vumul(x108, x127)), vumul(x112, x128));
    const float x129 = fin(p1->f32_01e0);
    const float x130 = fin(p1->f32_01e4);
    const float x131 = fin(p1->f32_01e8);
    const float x132 = fin(p1->f32_01ec);
    const float x133 = fin(p1->f32_01f0);
    const float x134 = fin(p1->f32_01f4);
    const float x135 = fin(p1->f32_01f8);
    const float x136 = fin(p1->f32_01fc);
    const float x137 = fin(p1->f32_0200);
    const float x138 = fin(p1->f32_0204);
    const float x139 = fin(p1->f32_0208);
    const float x140 = fin(p1->f32_020c);
    const float x141 = fin(p1->f32_0210);
    const float x142 = fin(p1->f32_0214);
    const float x143 = fin(p1->f32_0218);
    const float x144 = fin(p1->f32_021c);
    const float x145 = fin(p1->f32_01a0);
    const float x146 = fin(p1->f32_01a4);
    const float x147 = fin(p1->f32_01a8);
    const float x148 = fin(p1->f32_01ac);
    const float x149 = fin(p1->f32_01b0);
    const float x150 = fin(p1->f32_01b4);
    const float x151 = fin(p1->f32_01b8);
    const float x152 = fin(p1->f32_01bc);
    const float x153 = fin(p1->f32_01c0);
    const float x154 = fin(p1->f32_01c4);
    const float x155 = fin(p1->f32_01c8);
    const float x156 = fin(p1->f32_01cc);
    const float x157 = fin(p1->f32_01d0);
    const float x158 = fin(p1->f32_01d4);
    const float x159 = fin(p1->f32_01d8);
    const float x160 = fin(p1->f32_01dc);
    p1->f32_05a0 = vuadd(vuadd(vuadd(vumul(x129, x145), vumul(x133, x146)), vumul(x137, x147)), vumul(x141, x148));
    p1->f32_05a4 = vuadd(vuadd(vuadd(vumul(x130, x145), vumul(x134, x146)), vumul(x138, x147)), vumul(x142, x148));
    p1->f32_05a8 = vuadd(vuadd(vuadd(vumul(x131, x145), vumul(x135, x146)), vumul(x139, x147)), vumul(x143, x148));
    p1->f32_05ac = vuadd(vuadd(vuadd(vumul(x132, x145), vumul(x136, x146)), vumul(x140, x147)), vumul(x144, x148));
    p1->f32_05b0 = vuadd(vuadd(vuadd(vumul(x129, x149), vumul(x133, x150)), vumul(x137, x151)), vumul(x141, x152));
    p1->f32_05b4 = vuadd(vuadd(vuadd(vumul(x130, x149), vumul(x134, x150)), vumul(x138, x151)), vumul(x142, x152));
    p1->f32_05b8 = vuadd(vuadd(vuadd(vumul(x131, x149), vumul(x135, x150)), vumul(x139, x151)), vumul(x143, x152));
    p1->f32_05bc = vuadd(vuadd(vuadd(vumul(x132, x149), vumul(x136, x150)), vumul(x140, x151)), vumul(x144, x152));
    p1->f32_05c0 = vuadd(vuadd(vuadd(vumul(x129, x153), vumul(x133, x154)), vumul(x137, x155)), vumul(x141, x156));
    p1->f32_05c4 = vuadd(vuadd(vuadd(vumul(x130, x153), vumul(x134, x154)), vumul(x138, x155)), vumul(x142, x156));
    p1->f32_05c8 = vuadd(vuadd(vuadd(vumul(x131, x153), vumul(x135, x154)), vumul(x139, x155)), vumul(x143, x156));
    p1->f32_05cc = vuadd(vuadd(vuadd(vumul(x132, x153), vumul(x136, x154)), vumul(x140, x155)), vumul(x144, x156));
    p1->f32_05d0 = vuadd(vuadd(vuadd(vumul(x129, x157), vumul(x133, x158)), vumul(x137, x159)), vumul(x141, x160));
    p1->f32_05d4 = vuadd(vuadd(vuadd(vumul(x130, x157), vumul(x134, x158)), vumul(x138, x159)), vumul(x142, x160));
    p1->f32_05d8 = vuadd(vuadd(vuadd(vumul(x131, x157), vumul(x135, x158)), vumul(x139, x159)), vumul(x143, x160));
    p1->f32_05dc = vuadd(vuadd(vuadd(vumul(x132, x157), vumul(x136, x158)), vumul(x140, x159)), vumul(x144, x160));
    const float x161 = fin(p1->f32_0460);
    const float x162 = fin(p1->f32_0464);
    const float x163 = fin(p1->f32_0468);
    const float x164 = fin(p1->f32_046c);
    const float x165 = fin(p1->f32_0470);
    const float x166 = fin(p1->f32_0474);
    const float x167 = fin(p1->f32_0478);
    const float x168 = fin(p1->f32_047c);
    const float x169 = fin(p1->f32_0480);
    const float x170 = fin(p1->f32_0484);
    const float x171 = fin(p1->f32_0488);
    const float x172 = fin(p1->f32_048c);
    const float x173 = fin(p1->f32_0490);
    const float x174 = fin(p1->f32_0494);
    const float x175 = fin(p1->f32_0498);
    const float x176 = fin(p1->f32_049c);
    const float x177 = fin(p1->f32_05a0);
    const float x178 = fin(p1->f32_05a4);
    const float x179 = fin(p1->f32_05a8);
    const float x180 = fin(p1->f32_05ac);
    const float x181 = fin(p1->f32_05b0);
    const float x182 = fin(p1->f32_05b4);
    const float x183 = fin(p1->f32_05b8);
    const float x184 = fin(p1->f32_05bc);
    const float x185 = fin(p1->f32_05c0);
    const float x186 = fin(p1->f32_05c4);
    const float x187 = fin(p1->f32_05c8);
    const float x188 = fin(p1->f32_05cc);
    const float x189 = fin(p1->f32_05d0);
    const float x190 = fin(p1->f32_05d4);
    const float x191 = fin(p1->f32_05d8);
    const float x192 = fin(p1->f32_05dc);
    p1->f32_0660 = vuadd(vuadd(vuadd(vumul(x161, x177), vumul(x165, x178)), vumul(x169, x179)), vumul(x173, x180));
    p1->f32_0664 = vuadd(vuadd(vuadd(vumul(x162, x177), vumul(x166, x178)), vumul(x170, x179)), vumul(x174, x180));
    p1->f32_0668 = vuadd(vuadd(vuadd(vumul(x163, x177), vumul(x167, x178)), vumul(x171, x179)), vumul(x175, x180));
    p1->f32_066c = vuadd(vuadd(vuadd(vumul(x164, x177), vumul(x168, x178)), vumul(x172, x179)), vumul(x176, x180));
    p1->f32_0670 = vuadd(vuadd(vuadd(vumul(x161, x181), vumul(x165, x182)), vumul(x169, x183)), vumul(x173, x184));
    p1->f32_0674 = vuadd(vuadd(vuadd(vumul(x162, x181), vumul(x166, x182)), vumul(x170, x183)), vumul(x174, x184));
    p1->f32_0678 = vuadd(vuadd(vuadd(vumul(x163, x181), vumul(x167, x182)), vumul(x171, x183)), vumul(x175, x184));
    p1->f32_067c = vuadd(vuadd(vuadd(vumul(x164, x181), vumul(x168, x182)), vumul(x172, x183)), vumul(x176, x184));
    p1->f32_0680 = vuadd(vuadd(vuadd(vumul(x161, x185), vumul(x165, x186)), vumul(x169, x187)), vumul(x173, x188));
    p1->f32_0684 = vuadd(vuadd(vuadd(vumul(x162, x185), vumul(x166, x186)), vumul(x170, x187)), vumul(x174, x188));
    p1->f32_0688 = vuadd(vuadd(vuadd(vumul(x163, x185), vumul(x167, x186)), vumul(x171, x187)), vumul(x175, x188));
    p1->f32_068c = vuadd(vuadd(vuadd(vumul(x164, x185), vumul(x168, x186)), vumul(x172, x187)), vumul(x176, x188));
    p1->f32_0690 = vuadd(vuadd(vuadd(vumul(x161, x189), vumul(x165, x190)), vumul(x169, x191)), vumul(x173, x192));
    p1->f32_0694 = vuadd(vuadd(vuadd(vumul(x162, x189), vumul(x166, x190)), vumul(x170, x191)), vumul(x174, x192));
    p1->f32_0698 = vuadd(vuadd(vuadd(vumul(x163, x189), vumul(x167, x190)), vumul(x171, x191)), vumul(x175, x192));
    p1->f32_069c = vuadd(vuadd(vuadd(vumul(x164, x189), vumul(x168, x190)), vumul(x172, x191)), vumul(x176, x192));
    const int32_t n11 = get_scissor_clip_matrix(n1, 0);
    slot::iosCopyMatrix((uint32_t)p1 + 544, n11, xd, nd, 0x1160978u);
    const int32_t n12 = get_scissor_clip_matrix(n1, 1);
    slot::iosCopyMatrix((uint32_t)p1 + 608, n12, xd, nd, 0x1160990u);
    const float x193 = fin(p1->f32_0220);
    const float x194 = fin(p1->f32_0224);
    const float x195 = fin(p1->f32_0228);
    const float x196 = fin(p1->f32_022c);
    const float x197 = fin(p1->f32_0230);
    const float x198 = fin(p1->f32_0234);
    const float x199 = fin(p1->f32_0238);
    const float x200 = fin(p1->f32_023c);
    const float x201 = fin(p1->f32_0240);
    const float x202 = fin(p1->f32_0244);
    const float x203 = fin(p1->f32_0248);
    const float x204 = fin(p1->f32_024c);
    const float x205 = fin(p1->f32_0250);
    const float x206 = fin(p1->f32_0254);
    const float x207 = fin(p1->f32_0258);
    const float x208 = fin(p1->f32_025c);
    const float x209 = fin(p1->f32_01a0);
    const float x210 = fin(p1->f32_01a4);
    const float x211 = fin(p1->f32_01a8);
    const float x212 = fin(p1->f32_01ac);
    const float x213 = fin(p1->f32_01b0);
    const float x214 = fin(p1->f32_01b4);
    const float x215 = fin(p1->f32_01b8);
    const float x216 = fin(p1->f32_01bc);
    const float x217 = fin(p1->f32_01c0);
    const float x218 = fin(p1->f32_01c4);
    const float x219 = fin(p1->f32_01c8);
    const float x220 = fin(p1->f32_01cc);
    const float x221 = fin(p1->f32_01d0);
    const float x222 = fin(p1->f32_01d4);
    const float x223 = fin(p1->f32_01d8);
    const float x224 = fin(p1->f32_01dc);
    const float x225 = vuadd(vuadd(vuadd(vumul(x196, x209), vumul(x200, x210)), vumul(x204, x211)), vumul(x208, x212));
    const float x226 = vuadd(vuadd(vuadd(vumul(x193, x217), vumul(x197, x218)), vumul(x201, x219)), vumul(x205, x220));
    p1->f32_05e0 = vuadd(vuadd(vuadd(vumul(x193, x209), vumul(x197, x210)), vumul(x201, x211)), vumul(x205, x212));
    p1->f32_05e4 = vuadd(vuadd(vuadd(vumul(x194, x209), vumul(x198, x210)), vumul(x202, x211)), vumul(x206, x212));
    p1->f32_05e8 = vuadd(vuadd(vuadd(vumul(x195, x209), vumul(x199, x210)), vumul(x203, x211)), vumul(x207, x212));
    p1->f32_05ec = x225;
    p1->f32_05f0 = vuadd(vuadd(vuadd(vumul(x193, x213), vumul(x197, x214)), vumul(x201, x215)), vumul(x205, x216));
    p1->f32_05f4 = vuadd(vuadd(vuadd(vumul(x194, x213), vumul(x198, x214)), vumul(x202, x215)), vumul(x206, x216));
    p1->f32_05f8 = vuadd(vuadd(vuadd(vumul(x195, x213), vumul(x199, x214)), vumul(x203, x215)), vumul(x207, x216));
    p1->f32_05fc = vuadd(vuadd(vuadd(vumul(x196, x213), vumul(x200, x214)), vumul(x204, x215)), vumul(x208, x216));
    p1->f32_0600 = x226;
    p1->f32_0604 = vuadd(vuadd(vuadd(vumul(x194, x217), vumul(x198, x218)), vumul(x202, x219)), vumul(x206, x220));
    p1->f32_0608 = vuadd(vuadd(vuadd(vumul(x195, x217), vumul(x199, x218)), vumul(x203, x219)), vumul(x207, x220));
    p1->f32_060c = vuadd(vuadd(vuadd(vumul(x196, x217), vumul(x200, x218)), vumul(x204, x219)), vumul(x208, x220));
    p1->f32_0610 = vuadd(vuadd(vuadd(vumul(x193, x221), vumul(x197, x222)), vumul(x201, x223)), vumul(x205, x224));
    p1->f32_0614 = vuadd(vuadd(vuadd(vumul(x194, x221), vumul(x198, x222)), vumul(x202, x223)), vumul(x206, x224));
    p1->f32_0618 = vuadd(vuadd(vuadd(vumul(x195, x221), vumul(x199, x222)), vumul(x203, x223)), vumul(x207, x224));
    p1->f32_061c = vuadd(vuadd(vuadd(vumul(x196, x221), vumul(x200, x222)), vumul(x204, x223)), vumul(x208, x224));
    slot::iosCopyMatrix((uint32_t)p1 + 64, (uint32_t)p1 + 480, xd, nd, 0x1160a10u);
    slot::iosCopyMatrix((uint32_t)p1 + 256, (uint32_t)p1 + 544, xd, nd, 0x1160a1cu);
    slot::iosCopyMatrix((uint32_t)p1 + 128, (uint32_t)p1 + 1120, xd, nd, 0x1160a28u);
    slot::iosCopyMatrix((uint32_t)p1 + 192, (uint32_t)p1 + 1184, xd, nd, 0x1160a34u);
    const int32_t n13 = get_screen_width(n1);
    const int32_t n14 = get_screen_height(n1);
    float x227{};
    get_dist_from_eye_to_screen(n1, fr, x227);
    const float x228 = get_z_buf_min_clip_screen();
    const float x229 = get_z_buf_max_clip_screen();
    const float x230 = get_near_clip_z_clip_screen();
    const float x231 = get_far_clip_z_clip_screen();
    p1->i32_0000 = n13;
    p1->f32_0030 = x231;
    const float x232 = (float)n14;
    p1->f32_000c = x227;
    p1->f32_0024 = x228;
    p1->f32_0028 = x229;
    p1->f32_002c = x230;
    p1->i32_0004 = n14;
    p1->f32_0008 = fdiv((float)n13, x232);
    vu.set(99, x225);
    vu.set(104, x226);
    return x232;
}

// GetScreenRadius (0x1160b00)
int32_t GetScreenRadius(gptr<S6155> p1, gptr<S6156> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    const float x2 = fin(p2->f32_0000);
    const float x3 = fin(p2->f32_0004);
    const float x4 = fin(p2->f32_0008);
    const float x5 = fin(p2->f32_000c);
    const float x6 = p1->f32_01a4;
    const float x7 = p1->f32_01a8;
    const float x8 = p1->f32_01ac;
    const float x9 = p1->f32_01b4;
    const float x10 = p1->f32_01b8;
    const float x11 = p1->f32_01bc;
    const float x12 = p1->f32_01c4;
    const float x13 = p1->f32_01c8;
    const float x14 = p1->f32_01cc;
    const float x15 = p1->f32_01d4;
    const float x16 = p1->f32_01d8;
    const float x17 = p1->f32_01dc;
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a0), x2), vumul(fin(p1->f32_01b0), x3)), vumul(fin(p1->f32_01c0), x4)), vumul(fin(p1->f32_01d0), x5));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x6), x2), vumul(fin(x9), x3)), vumul(fin(x12), x4)), vumul(fin(x15), x5));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x7), x2), vumul(fin(x10), x3)), vumul(fin(x13), x4)), vumul(fin(x16), x5));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x8), x2), vumul(fin(x11), x3)), vumul(fin(x14), x4)), vumul(fin(x17), x5));
    float x34{};
    if (fin(at<float>(fr + 24)) >= 0.0f)
    {
        const float x18 = fin(p2->f32_0000);
        const float x19 = fin(p2->f32_0004);
        const float x20 = fin(p2->f32_0008);
        const float x21 = fin(p2->f32_000c);
        const float x22 = p1->f32_01a4;
        const float x23 = p1->f32_01a8;
        const float x24 = p1->f32_01ac;
        const float x25 = p1->f32_01b4;
        const float x26 = p1->f32_01b8;
        const float x27 = p1->f32_01bc;
        const float x28 = p1->f32_01c4;
        const float x29 = p1->f32_01c8;
        const float x30 = p1->f32_01cc;
        const float x31 = p1->f32_01d4;
        const float x32 = p1->f32_01d8;
        const float x33 = p1->f32_01dc;
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a0), x18), vumul(fin(p1->f32_01b0), x19)), vumul(fin(p1->f32_01c0), x20)), vumul(fin(p1->f32_01d0), x21));
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x22), x18), vumul(fin(x25), x19)), vumul(fin(x28), x20)), vumul(fin(x31), x21));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x23), x18), vumul(fin(x26), x19)), vumul(fin(x29), x20)), vumul(fin(x32), x21));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x24), x18), vumul(fin(x27), x19)), vumul(fin(x30), x20)), vumul(fin(x33), x21));
        x34 = at<float>(fr + 88);
    }
    else
    {
        const float x35 = fin(p2->f32_0000);
        const float x36 = fin(p2->f32_0004);
        const float x37 = fin(p2->f32_0008);
        const float x38 = fin(p2->f32_000c);
        const float x39 = p1->f32_01a4;
        const float x40 = p1->f32_01a8;
        const float x41 = p1->f32_01ac;
        const float x42 = p1->f32_01b4;
        const float x43 = p1->f32_01b8;
        const float x44 = p1->f32_01bc;
        const float x45 = p1->f32_01c4;
        const float x46 = p1->f32_01c8;
        const float x47 = p1->f32_01cc;
        const float x48 = p1->f32_01d4;
        const float x49 = p1->f32_01d8;
        const float x50 = p1->f32_01dc;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_01a0), x35), vumul(fin(p1->f32_01b0), x36)), vumul(fin(p1->f32_01c0), x37)), vumul(fin(p1->f32_01d0), x38));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x39), x35), vumul(fin(x42), x36)), vumul(fin(x45), x37)), vumul(fin(x48), x38));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x40), x35), vumul(fin(x43), x36)), vumul(fin(x46), x37)), vumul(fin(x49), x38));
        at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(fin(x41), x35), vumul(fin(x44), x36)), vumul(fin(x47), x37)), vumul(fin(x50), x38));
        x34 = -at<float>(fr + 56);
    }
    at<float>(fr + 112) = x1;
    at<float>(fr + 124) = 1.0f;
    at<int32_t>(fr + 116) = 0;
    at<float>(fr + 120) = x34;
    const float x51 = fin(at<float>(fr + 112));
    const float x52 = fin(at<float>(fr + 116));
    const float x53 = fin(at<float>(fr + 120));
    const float x54 = at<float>(fr + 124);
    const float x55 = fin(x54);
    const float x56 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00c4), x51), vumul(fin(p1->f32_00d4), x52)), vumul(fin(p1->f32_00e4), x53)), vumul(fin(p1->f32_00f4), x55));
    const float x57 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00c8), x51), vumul(fin(p1->f32_00d8), x52)), vumul(fin(p1->f32_00e8), x53)), vumul(fin(p1->f32_00f8), x55));
    const float x58 = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00cc), x51), vumul(fin(p1->f32_00dc), x52)), vumul(fin(p1->f32_00ec), x53)), vumul(fin(p1->f32_00fc), x55));
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(p1->f32_00c0), x51), vumul(fin(p1->f32_00d0), x52)), vumul(fin(p1->f32_00e0), x53)), vumul(fin(p1->f32_00f0), x55));
    at<float>(fr + 100) = x56;
    at<float>(fr + 104) = x57;
    at<float>(fr + 108) = x58;
    const float x59 = at<float>(fr + 96);
    const float x60 = at<float>(fr + 108);
    vu.set(35, x54);
    vu.set(41, x56);
    vu.set(42, x57);
    vu.set(43, x58);
    r_f0 = fdiv(fin(x59), fin(x60)) - 2048.0f;
    return fr + 112;
}

// SetDefaultViewContext (0x1160c58)
float SetDefaultViewContext(gptr<S6158> p1, int32_t n1, int32_t n2)
{
    p1->i32_0000 = n1;
    p1->f32_0030 = 65536.0f;
    p1->i32_0004 = n2;
    p1->f32_0008 = 0.94f;
    p1->f32_0010 = 5e+02f;
    p1->f32_0020 = 2048.0f;
    p1->f32_0024 = 0.25f;
    p1->f32_0028 = 1.677e+07f;
    p1->f32_002c = 0.049999997f;
    p1->f32_001c = 2048.0f;
    return 65536.0f;
}

// SetViewContext (0x1160cc8)
float SetViewContext(gptr<S6159> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, float x5)
{
    p1->f32_0030 = x5;
    p1->f32_000c = x1;
    p1->f32_0024 = x2;
    p1->f32_0028 = x3;
    p1->f32_002c = x4;
    const float x6 = fdiv((float)n1, (float)n2);
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    p1->f32_0008 = x6;
    return x6;
}

// create_camera_context (0x1160d08)
int32_t create_camera_context(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, 1696, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x1160d28u);
    tick(8);
    const float x1 = constructor_camera_context(n6);
    r_f0 = x1;
    return n6;
}

// release_camera_context (0x1160d48)
int32_t release_camera_context(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, int32_t n9, float x1, uint32_t sp, float &r_f0)
{
    if (n2 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t nd{};
    float x2{};
    const int32_t n10 = slot::iosFree(n2, n3, n4, n5, n6, n7, n8, n9, sp, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// constructor_camera_context (0x1160d70)
float constructor_camera_context(uint32_t p1)
{
    const uint32_t p2 = iosGetCurrentDC();
    const int32_t n1 = at<uint16_t>(p2 + 362);
    at<int32_t>(p1) = at<uint16_t>(p2 + 360);
    at<float>(p1 + 48) = 65536.0f;
    at<int32_t>(p1 + 4) = n1;
    at<float>(p1 + 8) = 0.94f;
    at<float>(p1 + 16) = 5e+02f;
    at<float>(p1 + 32) = 2048.0f;
    at<float>(p1 + 36) = 0.25f;
    at<float>(p1 + 40) = 1.677e+07f;
    at<float>(p1 + 44) = 0.049999997f;
    at<float>(p1 + 28) = 2048.0f;
    return 65536.0f;
}

// pop_camera_context (0x1160f18)
int32_t pop_camera_context(uint32_t sp)
{
    const int32_t n1 = g::i32_0118fe4c;
    if (n1 <= 0)
        return 18415616;
    g::i32_0118fe4c = n1 - 1;
    const int32_t n2 = at<int32_t>((n1 - 1 << 2) + 19048688);
    uint32_t nd{};
    float xd{};
    return slot::SetVSMatrix(n2, sp, xd, nd, 0x0u);
}

// manager_sub_01161130 (0x1161130)
float manager_sub_01161130(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    float x5 = vu.get(41);
    float x6 = vu.get(42);
    const uint32_t fr = sp - 176;
    const gptr<S1105> p3 = p1->p_0000;
    const int32_t n1 = is_sub_type_camera_lws_animation(p3);
    float x7{};
    if (n1 != 1)
        x7 = 1.0f;
    else
    {
        x7 = p3->f32_0060;
        const int32_t n2 = manager_sub_011629B8(p3);
        if (n2 == n1)
        {
            float x30{};
            if ((uint32_t)p3->p_0064 != n2)
            {
                const float x8 = p3->f32_0068;
                at<float>(fr + 16) = x8;
                at<float>(fr + 20) = p3->f32_006c;
                const float x9 = p3->f32_0070;
                at<int32_t>(fr + 28) = 0;
                at<float>(fr + 24) = x9;
                const uint64_t w1 = at<uint64_t>(fr + 24);
                at<uint64_t>(fr) = at<uint64_t>(fr + 16);
                at<uint64_t>(fr + 8) = w1;
                at<float>(fr + 32) = p3->f32_0074;
                at<float>(fr + 36) = p3->f32_0078;
                const float x10 = p3->f32_007c;
                at<int32_t>(fr + 44) = 0;
                at<float>(fr + 40) = x10;
                const uint64_t w2 = at<uint64_t>(fr + 40);
                at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
                at<uint64_t>(fr + 24) = w2;
                uint32_t nd{};
                float xd{};
                slot::GetGeometryPointerQuaternion(fr + 32, (uint32_t)p1 + 80, fr, xd, nd, 0x116128cu);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                const float x11 = vx::add(0.0f, 1.0f);
                const float x12 = vx::add(0.0f, 1.0f);
                const float x13 = vx::add(0.0f, 1.0f);
                const float x14 = at<float>(fr + 44);
                const float x15 = vx::mul(at<float>(fr + 36), x13);
                const float x16 = vx::mul(at<float>(fr + 40), x11);
                const float x17 = vx::mul(at<float>(fr + 32), x12);
                const float x18 = vx::add(x15, vx::mul(0.0f, 0.0f));
                const float x19 = vx::add(x16, vx::mul(0.0f, 0.0f));
                const float x20 = vx::add(x17, vx::mul(0.0f, 0.0f));
                const float x21 = vx::add(x15, vx::mul(x18, x11));
                x5 = vx::add(x16, vx::mul(x19, x12));
                x6 = vx::add(x17, vx::mul(x20, x13));
                const float x22 = vx::mul(x18, x21);
                const float x23 = vx::mul(x19, x5);
                const float x24 = vx::mul(x20, x6);
                const float x25 = vx::mul(x19, x6);
                const float x26 = vx::mul(x20, x21);
                const float x27 = vx::mul(x18, x5);
                at<float>(fr + 48) = vx::sub(x11, vx::add(vx::mul(x23, x13), vx::mul(x22, x11)));
                at<float>(fr + 52) = vx::sub(x26, vx::mul(x5, x14));
                at<float>(fr + 56) = vx::add(vx::mul(vx::add(x25, vx::mul(x21, x14)), x12), vx::mul(0.0f, 0.0f));
                at<float>(fr + 60) = 0.0f;
                at<float>(fr + 64) = vx::add(vx::mul(vx::add(x26, vx::mul(x5, x14)), x13), vx::mul(0.0f, 0.0f));
                at<float>(fr + 68) = vx::sub(x12, vx::add(vx::mul(x24, x11), vx::mul(x23, x12)));
                at<float>(fr + 72) = vx::sub(x27, vx::mul(x6, x14));
                at<float>(fr + 76) = 0.0f;
                at<float>(fr + 80) = vx::sub(x25, vx::mul(x21, x14));
                at<float>(fr + 84) = vx::add(vx::mul(vx::add(x27, vx::mul(x6, x14)), x11), vx::mul(0.0f, 0.0f));
                at<float>(fr + 88) = vx::sub(x13, vx::add(vx::mul(x22, x12), vx::mul(x24, x13)));
                at<float>(fr + 92) = 0.0f;
                const float x28 = p1->f32_0094;
                const float x29 = p1->f32_0098;
                at<float>(fr + 96) = p1->f32_0090;
                at<float>(fr + 100) = x28;
                at<float>(fr + 104) = x29;
                at<float>(fr + 108) = 1.0f;
                const int32_t n3 = p3->p_0064;
                if (n3 != 2)
                {
                    if (n3 != 3)
                        x30 = 1.0f;
                    else
                    {
                        vu.set(41, x5);
                        vu.set(42, x6);
                        x30 = GetRateInOutCubeVolume(fr + 48, p2, fr, fr + 16, fr);
                        x1 = vu.get(21);
                        x2 = vu.get(22);
                        x3 = vu.get(23);
                        x5 = vu.get(41);
                        x6 = vu.get(42);
                    }
                }
                else
                {
                    vu.set(41, x5);
                    vu.set(42, x6);
                    x30 = GetRateInOutEllipticalSphereVolume(fr + 48, p2, fr, fr + 16, fr);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    x5 = vu.get(41);
                    x6 = vu.get(42);
                }
            }
            else
            {
                x1 = p1->f32_0094;
                x2 = p1->f32_0098;
                x3 = p1->f32_009c;
                const float x31 = vx::sub(p1->f32_0090, p2->f32_0000);
                const float x32 = vx::sub(x1, p2->f32_0004);
                const float x33 = vx::sub(x2, p2->f32_0008);
                x4 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x31, x31)), vx::mul(1.0f, vx::mul(x32, x32))), vx::mul(1.0f, vx::mul(x33, x33)));
                const float x34 = vx::sqrt(x4);
                const float x35 = p3->f32_0068;
                if (xle(x34, x35))
                    x30 = 1.0f;
                else
                {
                    const float x36 = p3->f32_0074;
                    x30 = xle(x36, x34) ? 0.0f : fdiv(xsub(x36, x34), xsub(x36, x35));
                }
            }
            if (xlt(x30, 0.0f))
                x30 = 0.0f;
            x7 = xmul(x7, x30);
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.set(41, x5);
    vu.set(42, x6);
    return x7;
}

// manager_sub_01161390 (0x1161390)
float manager_sub_01161390(gptr<S6173> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    gptr<S9884> p2{};
    int32_t n1{}, n2{};
    uint64_t w2{}, w3{}, w4{};
    uint32_t nd{};
    q128 q1{};
    float x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    p2 = p1->p_0000;
    if (p2 != 0)
    {
        if (p2->i32_0064 == 0)
            n1 = 0;
        else if (0.0f <= fin(p2->f32_0068))
        {
            n1 = 1;
            x1 = 0.0f;
        }
        else
        {
            n1 = 0;
            x1 = 0.0f;
        }
        if (n1 == 1)
        {
            w2 = g::u64_01196a98;
            w3 = g::u64_01196aa8;
            w4 = g::u64_01196aa0;
            at<uint64_t>(fr) = g::u64_01196a90;
            at<uint64_t>(fr + 16) = w4;
            at<uint64_t>(fr + 8) = w2;
            at<uint64_t>(fr + 24) = w3;
            slot::GetGeometryPointerQuaternion(fr + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x1161428u);
            q1 = p1->q_0090;
            at<q128>(fr + 32) = q1;
            n2 = p2->i32_0064;
            if (n2 == 2)
            {
                x2 = p2->f32_0068;
                x3 = p2->f32_006c;
                x4 = p2->f32_0070;
                vu.hset(2, q1.hi);
                slot::DEBUG_disp_sphere_object__pf800000000f00(fr + 32, fr + 48, fr, 1, x2, x3, x4, fr, xd, nd, 0x11614ccu);
                x5 = p2->f32_0074;
                x6 = p2->f32_0078;
                x7 = p2->f32_007c;
            }
            else
            {
                if (n2 >= 3)
                {
                    if (n2 == 3)
                    {
                        x8 = p2->f32_0068;
                        x9 = p2->f32_006c;
                        x10 = p2->f32_0070;
                        vu.hset(2, q1.hi);
                        slot::DEBUG_disp_box_object__pf800000000f00(fr + 32, fr + 48, fr, 1, x8, x9, x10, fr, xd, nd, 0x116151cu);
                        slot::DEBUG_disp_box_object__pf800000000f00(fr + 32, fr + 48, fr + 16, 1, p2->f32_0074, p2->f32_0078, p2->f32_007c, fr, x1, nd, 0x116153cu);
                        w1 = vu.hget(2);
                        goto L_1161540;
                    }
                    w1 = q1.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                if (n2 != n1)
                {
                    w1 = q1.hi;
                    vu.hset(2, w1);
                    return x1;
                }
                x11 = p2->f32_0068;
                vu.hset(2, q1.hi);
                slot::DEBUG_disp_sphere_object__pf800000000f00(fr + 32, fr + 48, fr, 1, x11, x11, x11, fr, xd, nd, 0x116148cu);
                x5 = p2->f32_0074;
                x6 = x5;
                x7 = x5;
            }
            slot::DEBUG_disp_sphere_object__pf800000000f00(fr + 32, fr + 48, fr + 16, 1, x5, x6, x7, fr, x1, nd, 0x11614ecu);
            w1 = vu.hget(2);
        }
    }
L_1161540:;
    vu.hset(2, w1);
    return x1;
}

// get_blend_sub_camera_lws_animation (0x1161558)
int32_t get_blend_sub_camera_lws_animation(gptr<S6174> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    q128 q1 = g::q_001e0f90;
    at<int32_t>(fr + 176) = n1;
    at<int32_t>(fr + 180) = n2;
    at<int32_t>(fr + 184) = n3;
    p1->q_0010 = q1;
    p1->q_0020 = g::q_001e0f90;
    q128 q2 = g::q_001e0fd0;
    at<int32_t>(fr + 192) = 0;
    p1->q_0030 = q2;
    q128 q3 = g::q_001e0fd0;
    at<int32_t>(fr + 188) = 9;
    p1->i32_0054 = -1;
    p1->q_0040 = q3;
    p1->i32_0050 = 0;
    q128 q4 = g::q_001e0fd0;
    p1->q_0060 = q4;
    q128 q5 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q5;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    int32_t n4 = 0;
    uint64_t w1 = q4.hi;
    uint64_t w2 = q5.hi;
    float x1 = 1.0f;
    int32_t n5{};
    do
    {
        const uint32_t p2 = at<int32_t>(fr + 192);
        const uint32_t p3 = at<int32_t>(p2 + 19050512);
        int32_t n6{};
        if ((int32_t)(p3 != 0) != 1)
        {
            n5 = at<int32_t>(fr + 188);
            n6 = p2;
        }
        else if ((int32_t)(((uint32_t)at<int32_t>(p3 + 16) >> 3 & 7 ^ 1) == 0) != 1)
        {
            n5 = at<int32_t>(fr + 188);
            n6 = p2;
        }
        else
        {
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr) = -1;
            at<int32_t>(fr + 8) = -1;
            q128 q6 = g::q_001e0f90;
            q128 q7 = g::q_001e0fd0;
            at<q128>(fr + 32) = q6;
            at<q128>(fr + 16) = q6;
            at<q128>(fr + 112) = q7;
            at<q128>(fr + 48) = q7;
            at<q128>(fr + 64) = q7;
            at<int32_t>(fr + 84) = -1;
            at<q128>(fr + 96) = q7;
            at<float>(fr + 140) = 1.0f;
            at<int32_t>(fr + 128) = 0;
            at<int32_t>(fr + 132) = 0;
            at<int32_t>(fr + 136) = 0;
            const int32_t n7 = at<int32_t>(fr + 176);
            const uint32_t p4 = at<int32_t>(p2 + 19050580);
            at<float>(fr + 160) = at<float>(p3 + 188);
            const int32_t n8 = at<int32_t>(fr + 180);
            at<float>(fr + 164) = at<float>(p3 + 192);
            const float x2 = at<float>(p3 + 196);
            at<int32_t>(fr + 172) = 0;
            at<float>(fr + 168) = x2;
            const uint64_t w3 = at<uint64_t>(fr + 168);
            at<uint64_t>(fr + 144) = at<uint64_t>(fr + 160);
            at<uint64_t>(fr + 152) = w3;
            at<int32_t>(fr + 4) = 0;
            at<int32_t>(fr + 80) = 0;
            at<int32_t>(fr) = at<int32_t>(p4 + 20) != 1 ? 1 : 0;
            vu.hset(2, q7.hi);
            vu.hset(3, q6.hi);
            x1 = manager_sub_01162748(fr, p2 + 19050512, n7, n8, fr);
            w2 = vu.hget(3);
            const int32_t n9 = at<int32_t>(fr + 184);
            if (at<int32_t>(fr) == 1)
            {
                x1 = manager_sub_01162888(fr, p2 + 19050512, n9, fr);
                w2 = vu.hget(3);
            }
            q128 q8 = at<q128>(fr + 16);
            const int32_t n10 = at<int32_t>(fr + 4);
            at<q128>(fr + 32) = q8;
            const int32_t n11 = at<int32_t>(p3 + 60);
            vu.hset(2, q8.hi);
            manager_sub_01162918(fr + 64, fr + 48, p3, n10, n11, fr + 144, fr);
            manager_sub_01162918(fr + 112, fr + 96, p3, at<int32_t>(fr + 80), at<int32_t>(p3 + 76), fr + 144, fr);
            w1 = vu.hget(2);
            const uint32_t p5 = (uint32_t)p1 + 16;
            const float x3 = at<float>(p5 + 4);
            const float x4 = at<float>(p5 + 8);
            const float x5 = at<float>(p5 + 12);
            const float x6 = at<float>(fr + 20);
            const float x7 = at<float>(fr + 24);
            const uint32_t p6 = (uint32_t)p1 + 16;
            at<float>(p6) = vx::add(at<float>(p5), at<float>(fr + 16));
            at<float>(p6 + 4) = vx::add(x3, x6);
            at<float>(p6 + 8) = vx::add(x4, x7);
            at<float>(p6 + 12) = x5;
            const uint32_t p7 = (uint32_t)p1 + 32;
            const float x8 = at<float>(p7 + 4);
            const float x9 = at<float>(p7 + 8);
            const float x10 = at<float>(p7 + 12);
            const float x11 = at<float>(fr + 36);
            const float x12 = at<float>(fr + 40);
            const uint32_t p8 = (uint32_t)p1 + 32;
            at<float>(p8) = vx::add(at<float>(p7), at<float>(fr + 32));
            at<float>(p8 + 4) = vx::add(x8, x11);
            at<float>(p8 + 8) = vx::add(x9, x12);
            at<float>(p8 + 12) = x10;
            const uint32_t p9 = (uint32_t)p1 + 48;
            const float x13 = at<float>(p9 + 4);
            const float x14 = at<float>(p9 + 8);
            const float x15 = at<float>(p9 + 12);
            const float x16 = at<float>(fr + 52);
            const float x17 = at<float>(fr + 56);
            const uint32_t p10 = (uint32_t)p1 + 48;
            at<float>(p10) = vx::add(at<float>(p9), at<float>(fr + 48));
            at<float>(p10 + 4) = vx::add(x13, x16);
            at<float>(p10 + 8) = vx::add(x14, x17);
            at<float>(p10 + 12) = x15;
            const uint32_t p11 = (uint32_t)p1 + 64;
            const float x18 = at<float>(p11 + 4);
            const float x19 = at<float>(p11 + 8);
            const float x20 = at<float>(p11 + 12);
            const float x21 = at<float>(fr + 68);
            const float x22 = at<float>(fr + 72);
            const uint32_t p12 = (uint32_t)p1 + 64;
            at<float>(p12) = vx::add(at<float>(p11), at<float>(fr + 64));
            at<float>(p12 + 4) = vx::add(x18, x21);
            at<float>(p12 + 8) = vx::add(x19, x22);
            at<float>(p12 + 12) = x20;
            const uint32_t p13 = (uint32_t)p1 + 96;
            const float x23 = at<float>(p13 + 4);
            const float x24 = at<float>(p13 + 8);
            const float x25 = at<float>(p13 + 12);
            const float x26 = at<float>(fr + 100);
            const float x27 = at<float>(fr + 104);
            const uint32_t p14 = (uint32_t)p1 + 96;
            at<float>(p14) = vx::add(at<float>(p13), at<float>(fr + 96));
            at<float>(p14 + 4) = vx::add(x23, x26);
            at<float>(p14 + 8) = vx::add(x24, x27);
            at<float>(p14 + 12) = x25;
            const uint32_t p15 = (uint32_t)p1 + 112;
            const float x28 = at<float>(p15 + 4);
            const float x29 = at<float>(p15 + 8);
            const float x30 = at<float>(p15 + 12);
            const float x31 = at<float>(fr + 116);
            const float x32 = at<float>(fr + 120);
            const uint32_t p16 = (uint32_t)p1 + 112;
            at<float>(p16) = vx::add(at<float>(p15), at<float>(fr + 112));
            at<float>(p16 + 4) = vx::add(x28, x31);
            at<float>(p16 + 8) = vx::add(x29, x32);
            at<float>(p16 + 12) = x30;
            n5 = at<int32_t>(fr + 188);
            n6 = at<int32_t>(fr + 192);
            n4 = 1;
        }
        at<int32_t>(fr + 188) = n5 - 1;
        at<int32_t>(fr + 192) = n6 + 192;
    } while (n5 - 1 >= 0);
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n4;
}

// boot_camera_lws_animation (0x1161858)
int32_t boot_camera_lws_animation(gptr<S4773> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    if (p1 == 0)
    {
        r_f0 = x1;
        return -1;
    }
    uint32_t n8 = p1->i32_0010;
    const uint32_t n9 = n8 >> 3 & 7;
    const int32_t n10 = (int32_t)(n9 == 0);
    if (n9 == 0)
    {
        const int32_t n11 = manager_sub_011629E8(0);
        if (n11 != 0)
        {
            r_f0 = x1;
            return -1;
        }
        n8 = p1->i32_0010;
    }
    uint32_t n12{};
    if ((n8 >> 3 & 7) != 2)
        n12 = n8 >> 3;
    else
    {
        const int32_t n13 = manager_sub_011629E8(2);
        if (n13 != 0)
        {
            r_f0 = x1;
            return -1;
        }
        n12 = (uint32_t)p1->i32_0010 >> 3;
    }
    if ((n12 & 7) == 3)
    {
        const int32_t n14 = manager_sub_011629E8(3);
        if (n14 != 0)
        {
            r_f0 = x1;
            return -1;
        }
    }
    uint32_t p2 = 19050512;
    int32_t n7 = 0;
    while (at<int32_t>(p2) != 0)
    {
        if (n7 + 1 >= 10)
        {
            r_f0 = x1;
            return -1;
        }
        p2 += 192;
        n7 += 1;
    }
    g::i32_0118fe50 = n10 == 1 ? n10 : g::i32_0118fe50;
    const uint32_t p3 = initAnimationObjResource((uint32_t)p1 + 4);
    if (p3 != 0)
    {
        at<int32_t>(p2) = p1;
        InitAnimationClassWithFrame(p2 + 4, 0, n5, n6, x2, fr);
        at<int32_t>(p2 + 68) = at<int32_t>(p3 + 32);
        uint32_t nd{};
        float xd{};
        slot::CopyGeometryPointer(p2 + 80, n1, xd, nd, 0x116198cu);
        at<int32_t>(p2 + 72) = 1;
        slot::GetGeometryPointerPosition(p2 + 144, p2 + 80, fr, x1, nd, 0x116199cu);
        at<int32_t>(p2 + 160) = 1;
        at<int32_t>(p2 + 164) = n2;
        at<int32_t>(p2 + 168) = n3;
        at<int32_t>(p2 + 172) = n4;
        at<int32_t>(p2 + 180) = 0;
        at<int32_t>(p2 + 176) = 0;
    }
    r_f0 = x1;
    return n7;
}

// disp_camera_lws_animation_debug_info (0x1161a08)
int32_t disp_camera_lws_animation_debug_info(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    tick(8);
    const int32_t n1 = getDrawScreenWidth();
    tick(8);
    const int32_t n2 = getDrawScreenHeight();
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x18ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1161a8cu);
    tick(8);
    iosInitKPrintfContext(fr, 0, 1, (float)n1 * -0.16f, (float)n2 * 0.32f, 1.0f, 0.59999996f, 0.59999996f, 1.0f);
    tick(8);
    const int32_t n3 = manager_sub_01162A38();
    slot::kprintfContext(fr, g::a_01196ac0, sx64(n3), 0xaull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1161ae0u);
    slot::iosDlPopLayer__pff00000000fe0(fr, xd, nd, 0x1161ae8u);
    float x1{};
    slot::iosDlPushLayer__pff00000000f00(0x17ull, fr, x1, nd, 0x1161af0u);
    int32_t n4 = 0;
    int32_t n5 = 9;
    int32_t n6{}, n11{};
    for (;;)
    {
        tick(32);
        tick(8);
        const float x2 = manager_sub_01161390(n4 + 19050512, x1, fr);
        const uint32_t p1 = at<int32_t>(n4 + 19050512);
        if ((int32_t)(p1 != 0) != 1)
        {
            x1 = x2;
            n6 = p1;
        }
        else
        {
            const uint32_t n7 = at<int32_t>(p1 + 24);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 24 - n8));
            const int32_t n9 = g::i32_001e0ed4;
            int32_t n10{};
            if (p2 != 0 && p2 != n9)
            {
                const uint32_t p3 = at<int32_t>(p2 + 8);
                n10 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(p3 + 12);
                n11 = p3;
            }
            else
                n10 = 0;
            if (n10 == 0)
            {
                x1 = x2;
                n6 = p1;
            }
            else if (!(0.0f < fin(at<float>(p1 + 28))))
            {
                x1 = 0.0f;
                n6 = p1;
            }
            else
            {
                const uint64_t w1 = g::u64_01196ab8;
                at<uint64_t>(fr + 64) = at<uint64_t>(g::a_01196ab0);
                at<uint64_t>(fr + 72) = w1;
                const float x3 = at<float>(p1 + 28);
                slot::DEBUG_disp_sphere_object(n4 + 19050512 + 144, g::a_001e0f40, fr + 64, 1, p1, 0, 0, 0, x3, x3, x3, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, nd, 0x1161bc0u);
            }
        }
        if (n5 - 1 < 0)
            break;
        n4 += 192;
        n5 -= 1;
    }
    float x12{}, x11{}, x4{}, x9{}, x7{}, x5{}, x10{}, x8{}, x6{};
    int32_t n14{}, n16{}, n12{}, n13{}, n15{};
    const int32_t n17 = slot::iosDlPopLayer(sx64(n11), sx64(n12), sx64(n13), sx64(n6), sx64(n14), sx64(n15), sx64(n16), x4, x5, x6, x7, x8, x9, x10, x11, fr, x12, nd, 0x1161bd4u);
    r_f0 = x12;
    return n17;
}

// constructor_camera_lws_anime_data (0x1161c08)
void constructor_camera_lws_anime_data(gptr<S6181> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0004 = 0;
    p1->i32_0000 = -1;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q3.hi);
}

// get_camera_lws_animation_data (0x1161c98)
int32_t get_camera_lws_animation_data(gptr<S6188> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, gptr<S1105> p4, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    const gptr<S1105> p5 = p2->p_0000;
    uint64_t w1{}, w2{};
    int32_t n4{};
    if (p5 == 0)
    {
        w1 = q2.hi;
        w2 = q3.hi;
        n4 = 0;
    }
    else
    {
        at<float>(fr + 16) = p5->f32_00bc;
        at<float>(fr + 20) = p5->f32_00c0;
        const float x1 = p5->f32_00c4;
        at<int32_t>(fr + 28) = 0;
        at<float>(fr + 24) = x1;
        const uint64_t w3 = at<uint64_t>(fr + 24);
        at<uint64_t>(fr) = at<uint64_t>(fr + 16);
        at<uint64_t>(fr + 8) = w3;
        p1->i32_0004 = n2;
        p1->i32_0050 = n3;
        p1->i32_0000 = (int32_t)(((uint32_t)p2->p_0044->p_0014 ^ 1) != 0);
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        manager_sub_01162748(p1, p2, p3, n1, fr);
        w2 = vu.hget(3);
        if (p1->i32_0000 == 1)
        {
            manager_sub_01162888(p1, p2, p4, fr);
            w2 = vu.hget(3);
        }
        q128 q4 = p1->q_0010;
        const int32_t n5 = p1->i32_0004;
        p1->q_0020 = q4;
        const int32_t n6 = p5->i32_003c;
        vu.hset(2, q4.hi);
        manager_sub_01162918((uint32_t)p1 + 64, (uint32_t)p1 + 48, p5, n5, n6, fr, fr);
        manager_sub_01162918((uint32_t)p1 + 112, (uint32_t)p1 + 96, p5, p1->i32_0050, p5->i32_004c, fr, fr);
        w1 = vu.hget(2);
        n4 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n4;
}

// get_interest_type_camera_lws_animation_data (0x1161e18)
int32_t get_interest_type_camera_lws_animation_data(gptr<S6188> p1, gptr<S1105> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const gptr<S1105> p3 = p2->p_0000;
    p1->i32_0000 = -1;
    p1->i32_0004 = 0;
    p1->i32_0008 = -1;
    p1->q_0010 = g::q_001e0f90;
    p1->q_0020 = g::q_001e0f90;
    p1->q_0030 = g::q_001e0fd0;
    q128 q1 = g::q_001e0fd0;
    p1->i32_0054 = -1;
    p1->q_0040 = q1;
    p1->i32_0050 = 0;
    q128 q2 = g::q_001e0fd0;
    p1->q_0060 = q2;
    q128 q3 = g::q_001e0fd0;
    p1->f32_008c = 1.0f;
    p1->q_0070 = q3;
    p1->i32_0080 = 0;
    p1->i32_0084 = 0;
    p1->i32_0088 = 0;
    uint64_t w1{}, w2{};
    int32_t n2{};
    float x1{};
    if (p2->p_0000 == 0)
    {
        w1 = q2.hi;
        w2 = q3.hi;
        n2 = 0;
        x1 = 1.0f;
    }
    else
    {
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        const int32_t n3 = is_interest_type_camera_lws_animation(p3);
        if (n3 != 1)
        {
            w1 = q2.hi;
            w2 = q3.hi;
            n2 = 0;
            x1 = 1.0f;
        }
        else
        {
            p1->i32_0050 = n1;
            if ((uint32_t)p2->p_0044->p_0014 != n3)
                p1->i32_0000 = n3;
            else
            {
                trap(0x1161eecu);
                p1->i32_0000 = n3;
            }
            x1 = manager_sub_01162888(p1, p2, g::a_001e0fd0, fr);
            w2 = vu.hget(3);
            manager_sub_01162918((uint32_t)p1 + 112, (uint32_t)p1 + 96, p3, p1->i32_0050, p3->i32_004c, g::a_001e0fd0, fr);
            w1 = vu.hget(2);
            n2 = 1;
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x1;
    return n2;
}

// is_main_type_camera_lws_animation_update (0x1161fe8)
int32_t is_main_type_camera_lws_animation_update()
{
    const int32_t n1 = get_main_type_camera_lws_animation();
    if (n1 != 0)
        return g::i32_0118fe50;
    g::i32_0118fe50 = 0;
    return g::i32_0118fe50;
}

// get_camera_lws_animation_parameter_by_name (0x1162028)
int32_t get_camera_lws_animation_parameter_by_name(gptr<S6205> p1, int32_t n1)
{
    if (p1 != 0)
    {
        uint32_t n2 = p1->i32_0000;
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
        int32_t n4{};
        if (p2 == 0)
            n4 = 0;
        else
            n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        int32_t n5 = 0;
        int32_t n6 = n4;
        for (;;)
        {
            const int32_t n7 = n2 & 0x3ffffu;
            const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
            const int32_t n8 = g::i32_001e0ed4;
            int32_t n9{};
            if (p3 == 0)
                n9 = 0;
            else
                n9 = p3 == n8 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
            if (n5 >= n9)
                break;
            const int32_t n10 = lib::strcmp(at<int32_t>(n4), n1);
            if (n10 == 0)
                return n6;
            n2 = p1->i32_0000;
            n5 += 1;
            n4 += 200;
            n6 += 200;
        }
    }
    return 0;
}

}

#ifndef NB_UNITTEST // the function table's entries
void manager_sub_01156720_0x1156720(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156720u); e.si(2, nb::manager_sub_01156720(e.i(4), e.i(29))); }
void manager_sub_01156738_0x1156738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156738u); nb::manager_sub_01156738(e.i(29)); }
void manager_sub_01156790_0x1156790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1156790u); float r1; e.si(2, nb::manager_sub_01156790(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::seSetDebugTrigFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158848u); e.si(2, nb::seSetDebugTrigFunc(e.i(4))); }
void seSetDebugTrigFunc_0x1158848(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad18seSetDebugTrigFuncEPhP12R5900ContextP10PS2Runtime", { a6ad::seSetDebugTrigFunc(m, c, r); })
void manager_sub_011589C0_0x11589c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11589c0u); e.si(2, nb::manager_sub_011589C0(e.i(29))); }
void lift_d1::seLoadBDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158ab0u); float r1; e.si(2, nb::seLoadBDFile(e.i(4), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void seLoadBDFile_0x1158ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112seLoadBDFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::seLoadBDFile(m, c, r); })
void lift_d1::seUnloadBDFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1158b58u); e.si(2, nb::seUnloadBDFile(e.i(2), e.i(6), e.i(29))); }
void seUnloadBDFile_0x1158b58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114seUnloadBDFileEPhP12R5900ContextP10PS2Runtime", { lift_d1::seUnloadBDFile(m, c, r); })
void lift_d1::seDelayPlay3DTest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590b0u); nb::seDelayPlay3DTest(); }
void seDelayPlay3DTest_0x11590b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117seDelayPlay3DTestEPhP12R5900ContextP10PS2Runtime", { lift_d1::seDelayPlay3DTest(m, c, r); })
void lift_d1::dsysInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590b8u); nb::dsysInit(e.i(29)); }
void dsysInit_0x11590b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d18dsysInitEPhP12R5900ContextP10PS2Runtime", { lift_d1::dsysInit(m, c, r); })
void manager_sub_011590D8_0x11590d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11590d8u); e.si(2, nb::manager_sub_011590D8(e.i(4), e.l(5), e.i(6), e.i(29))); }
void manager_sub_01159188_0x1159188(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159188u); e.si(2, nb::manager_sub_01159188(e.l(4), e.i(29))); }
void dsysExistFileOpen_0x1159200(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159200u); e.si(2, nb::dsysExistFileOpen(e.i(4), e.l(5), e.i(29))); }
void InitExcelAutoModFile_0x1159318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159318u); e.si(2, nb::InitExcelAutoModFile(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void OpenCsvModChkTempFile_0x1159490(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159490u); e.si(2, nb::OpenCsvModChkTempFile(e.l(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void WriteMemberCsvModChkTempFile_0x1159590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159590u); e.si(2, nb::WriteMemberCsvModChkTempFile(e.i(4), e.i(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void AddSegmentCsvModChkTempFile_0x1159760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159760u); e.si(2, nb::AddSegmentCsvModChkTempFile(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CloseCsvModChkTempFile_0x1159aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159aa8u); e.sf(0, nb::CloseCsvModChkTempFile(e.i(4), e.l(5), e.l(6), e.l(7), e.i(29))); }
void CreateCsvModChkTempFileIppatu_0x1159c00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159c00u); e.si(2, nb::CreateCsvModChkTempFileIppatu(e.l(4), e.l(5), e.i(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.i(29))); }
void _dsysOpen_0x1159e28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159e28u); e.si(2, nb::_dsysOpen(e.l(4), e.i(5), e.i(6), e.i(29))); }
void dsysClose_0x1159f30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159f30u); nb::dsysClose(e.i(4), e.i(29)); }
void dsysRead_0x1159fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1159fd0u); e.si(2, nb::dsysRead(e.i(4), e.i(5), e.i(6), e.i(29))); }
void a7ad::dsysWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a018u); e.si(2, nb::dsysWrite(e.i(4), e.i(5), e.i(6), e.i(29))); }
void dsysWrite_0x115a018(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad9dsysWriteEPhP12R5900ContextP10PS2Runtime", { a7ad::dsysWrite(m, c, r); })
void lift_d1::dsysFileInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a060u); nb::dsysFileInit(); }
void dsysFileInit_0x115a060(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112dsysFileInitEPhP12R5900ContextP10PS2Runtime", { lift_d1::dsysFileInit(m, c, r); })
void a6ad::CreateEndAutoModFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a0b8u); nb::CreateEndAutoModFile(); }
void CreateEndAutoModFile_0x115a0b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20CreateEndAutoModFileEPhP12R5900ContextP10PS2Runtime", { a6ad::CreateEndAutoModFile(m, c, r); })
void manager_sub_0115A0C0_0x115a0c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a0c0u); e.si(2, nb::manager_sub_0115A0C0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_0115A2C8_0x115a2c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a2c8u); nb::manager_sub_0115A2C8(e.i(4), e.i(5), e.i(29)); }
void manager_sub_0115A440_0x115a440(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a440u); nb::manager_sub_0115A440(e.i(4), e.i(29)); }
void nicosysdRebootRequest_0x115a5e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a5e8u); nb::nicosysdRebootRequest(e.i(29)); }
void nicosysdSendDataStart_0x115a788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a788u); e.sf(0, nb::nicosysdSendDataStart(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void a7ad::nicosysdSendDataWrite(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a7e8u); e.sf(0, nb::nicosysdSendDataWrite(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void nicosysdSendDataWrite_0x115a7e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad21nicosysdSendDataWriteEPhP12R5900ContextP10PS2Runtime", { a7ad::nicosysdSendDataWrite(m, c, r); })
void nicosysdRecvDataRead_0x115a858(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a858u); e.si(2, nb::nicosysdRecvDataRead(e.i(4), e.i(5), e.i(6), e.i(29))); }
void nicosysdExec_0x115a890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a890u); e.sf(0, nb::nicosysdExec(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void nicosysdDummyReadCallBack_0x115a928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a928u); e.si(2, nb::nicosysdDummyReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void nicosysdEchoReadCallBack_0x115a9f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115a9f0u); e.si(2, nb::nicosysdEchoReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void nicosysdForceEchoReadCallBack_0x115aab8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115aab8u); e.si(2, nb::nicosysdForceEchoReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void nicosysdEchoDdebugPrintReadCallBack_0x115ab80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ab80u); e.si(2, nb::nicosysdEchoDdebugPrintReadCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::nicosysdInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ac68u); nb::nicosysdInit(e.l(8), e.l(9), e.l(10), e.l(11), e.i(29)); }
void nicosysdInit_0x115ac68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112nicosysdInitEPhP12R5900ContextP10PS2Runtime", { lift_d1::nicosysdInit(m, c, r); })
void manager_sub_0115AD28_0x115ad28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ad28u); e.si(2, nb::manager_sub_0115AD28(e.i(4), e.i(5), e.i(29))); }
void csvMakeOpen_0x115ad78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ad78u); float r1; e.si(2, nb::csvMakeOpen(e.l(4), e.i(29), r1)); e.sf(0, r1); }
void csvMakeBlockWriteData_0x115ae60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ae60u); float r1; e.si(2, nb::csvMakeBlockWriteData(e.i(4), e.i(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void csvMakeClose_0x115af70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115af70u); e.si(2, nb::csvMakeClose(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void csvMakeDeleteSegment_0x115afe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115afe0u); float r1; e.si(2, nb::csvMakeDeleteSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void csvMakeCreateNewSegment_0x115b090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115b090u); float r1; e.si(2, nb::csvMakeCreateNewSegment(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::sheetFsGetStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ba60u); e.si(2, nb::sheetFsGetStageTexSegIndex(e.i(4), e.i(5))); }
void sheetFsGetStageTexSegIndex_0x115ba60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126sheetFsGetStageTexSegIndexEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsGetStageTexSegIndex(m, c, r); })
void lift_d1::sheetFsAddStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bab8u); e.si(2, nb::sheetFsAddStageTexSegIndex(e.i(4))); }
void sheetFsAddStageTexSegIndex_0x115bab8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126sheetFsAddStageTexSegIndexEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsAddStageTexSegIndex(m, c, r); })
void lift_d1::sheetFsDecStageTexSegIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bad8u); e.si(2, nb::sheetFsDecStageTexSegIndex(e.i(4))); }
void sheetFsDecStageTexSegIndex_0x115bad8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126sheetFsDecStageTexSegIndexEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsDecStageTexSegIndex(m, c, r); })
void sheetFsExistTexSegIndexCallBack_0x115baf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115baf8u); nb::sheetFsExistTexSegIndexCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::sheetFsSetStageTexSegTexSegDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bb98u); e.si(2, nb::sheetFsSetStageTexSegTexSegDef(e.i(4), e.i(5))); }
void sheetFsSetStageTexSegTexSegDef_0x115bb98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130sheetFsSetStageTexSegTexSegDefEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsSetStageTexSegTexSegDef(m, c, r); })
void lift_d1::sheetFsGetStageTexSegTexSegDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbb0u); e.si(2, nb::sheetFsGetStageTexSegTexSegDef(e.i(4))); }
void sheetFsGetStageTexSegTexSegDef_0x115bbb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130sheetFsGetStageTexSegTexSegDefEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsGetStageTexSegTexSegDef(m, c, r); })
void lift_d1::sheetFsSkipRead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bbe8u); nb::sheetFsSkipRead(e.i(5)); }
void sheetFsSkipRead_0x115bbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115sheetFsSkipReadEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsSkipRead(m, c, r); })
void lift_d1::sheetFsSectorAlignSkip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115bc00u); e.sl(2, nb::sheetFsSectorAlignSkip()); }
void sheetFsSectorAlignSkip_0x115bc00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122sheetFsSectorAlignSkipEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsSectorAlignSkip(m, c, r); })
void lift_d1::sheetFsGetDirectFileSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c1e0u); e.si(2, nb::sheetFsGetDirectFileSize(e.i(4))); }
void sheetFsGetDirectFileSize_0x115c1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124sheetFsGetDirectFileSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsGetDirectFileSize(m, c, r); })
void lift_d1::sheetFsSetSpecialFs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c298u); nb::sheetFsSetSpecialFs(e.i(4), e.i(5)); }
void sheetFsSetSpecialFs_0x115c298(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119sheetFsSetSpecialFsEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFsSetSpecialFs(m, c, r); })
void lift_d1::manager_sub_0115C2C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c2c0u); e.si(2, nb::manager_sub_0115C2C0(e.i(4), e.i(5))); }
void manager_sub_0115C2C0_0x115c2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115C2C0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115C2C0(m, c, r); })
void lift_d1::sheetFileUnloadCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115c3c8u); float r1; e.si(2, nb::sheetFileUnloadCallBack(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void sheetFileUnloadCallBack_0x115c3c8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123sheetFileUnloadCallBackEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFileUnloadCallBack(m, c, r); })
void lift_d1::sheetFileGetDataAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cf90u); e.si(2, nb::sheetFileGetDataAdrs(e.i(4))); }
void sheetFileGetDataAdrs_0x115cf90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120sheetFileGetDataAdrsEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFileGetDataAdrs(m, c, r); })
void lift_d1::sheetFileGetSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115cfc0u); e.si(2, nb::sheetFileGetSize(e.i(4))); }
void sheetFileGetSize_0x115cfc0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116sheetFileGetSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetFileGetSize(m, c, r); })
void lift_d1::manager_sub_0115D5E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d5e8u); e.sf(0, nb::manager_sub_0115D5E8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_0115D5E8_0x115d5e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115D5E8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115D5E8(m, c, r); })
void lift_d1::manager_sub_0115D7F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115d7f8u); e.sf(0, nb::manager_sub_0115D7F8(e.i(4), e.i(5), e.f(0), e.i(29))); }
void manager_sub_0115D7F8_0x115d7f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115D7F8EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115D7F8(m, c, r); })
void lift_d1::manager_sub_0115DCD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115dcd0u); nb::manager_sub_0115DCD0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void manager_sub_0115DCD0_0x115dcd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115DCD0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115DCD0(m, c, r); })
void lift_d1::manager_sub_0115DF58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115df58u); nb::manager_sub_0115DF58(e.i(4), e.i(5), e.i(29)); }
void manager_sub_0115DF58_0x115df58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115DF58EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115DF58(m, c, r); })
void lift_d1::manager_sub_0115E3E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115e3e0u); e.si(2, nb::manager_sub_0115E3E0(e.i(29))); }
void manager_sub_0115E3E0_0x115e3e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115E3E0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115E3E0(m, c, r); })
void lift_d1::manager_sub_0115E4C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115e4c0u); nb::manager_sub_0115E4C0(e.i(29)); }
void manager_sub_0115E4C0_0x115e4c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115E4C0EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115E4C0(m, c, r); })
void lift_d1::sheetWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec08u); nb::sheetWait(e.i(29)); }
void sheetWait_0x115ec08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d19sheetWaitEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetWait(m, c, r); })
void a6ad::sheetIdToName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec28u); e.si(2, nb::sheetIdToName(e.i(4))); }
void sheetIdToName_0x115ec28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad13sheetIdToNameEPhP12R5900ContextP10PS2Runtime", { a6ad::sheetIdToName(m, c, r); })
void lift_d1::sheetHeaderObjSearchSheetId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec48u); e.si(2, nb::sheetHeaderObjSearchSheetId(e.i(4))); }
void sheetHeaderObjSearchSheetId_0x115ec48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127sheetHeaderObjSearchSheetIdEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetHeaderObjSearchSheetId(m, c, r); })
void lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec60u); e.si(2, nb::sheetMgrSheetHeaderSearchSheetDataObj(e.i(4), e.i(5))); }
void sheetMgrSheetHeaderSearchSheetDataObj_0x115ec60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137sheetMgrSheetHeaderSearchSheetDataObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrSheetHeaderSearchSheetDataObj(m, c, r); })
void lift_d1::sheetMgrSearchSheetDataObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ec88u); e.si(2, nb::sheetMgrSearchSheetDataObj(e.i(4), e.i(5), e.i(29))); }
void sheetMgrSearchSheetDataObj_0x115ec88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126sheetMgrSearchSheetDataObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrSearchSheetDataObj(m, c, r); })
void lift_d1::sheetMgrAddSegLoadList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed10u); nb::sheetMgrAddSegLoadList(e.i(4)); }
void sheetMgrAddSegLoadList_0x115ed10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122sheetMgrAddSegLoadListEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrAddSegLoadList(m, c, r); })
void lift_d1::sheetMgrGetSegLoadHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed28u); e.si(2, nb::sheetMgrGetSegLoadHeader()); }
void sheetMgrGetSegLoadHeader_0x115ed28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124sheetMgrGetSegLoadHeaderEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrGetSegLoadHeader(m, c, r); })
void lift_d1::sheetMgrAddSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed38u); nb::sheetMgrAddSegInitList(e.i(4)); }
void sheetMgrAddSegInitList_0x115ed38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122sheetMgrAddSegInitListEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrAddSegInitList(m, c, r); })
void lift_d1::sheetMgrCheckSegInitList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ed70u); e.si(2, nb::sheetMgrCheckSegInitList(e.i(4))); }
void sheetMgrCheckSegInitList_0x115ed70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124sheetMgrCheckSegInitListEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrCheckSegInitList(m, c, r); })
void lift_d1::sheetMgrGetSegInitHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115edb0u); e.si(2, nb::sheetMgrGetSegInitHeader()); }
void sheetMgrGetSegInitHeader_0x115edb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124sheetMgrGetSegInitHeaderEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrGetSegInitHeader(m, c, r); })
void lift_d1::sheetMgrChkStageIndexResolve(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ee68u); e.si(2, nb::sheetMgrChkStageIndexResolve(e.i(4))); }
void sheetMgrChkStageIndexResolve_0x115ee68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128sheetMgrChkStageIndexResolveEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrChkStageIndexResolve(m, c, r); })
void sheetMgrDirectFileLoad_0x115f6a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115f6a0u); nb::sheetMgrDirectFileLoad(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::sheetMgrSetNoWaitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa20u); nb::sheetMgrSetNoWaitMode(e.i(4)); }
void sheetMgrSetNoWaitMode_0x115fa20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121sheetMgrSetNoWaitModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::sheetMgrSetNoWaitMode(m, c, r); })
void lift_d1::manager_sub_0115FA30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fa30u); e.sf(0, nb::manager_sub_0115FA30(e.i(4), e.f(0), e.i(29))); }
void manager_sub_0115FA30_0x115fa30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115FA30EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115FA30(m, c, r); })
void a6ad::getSheetDebugNoLoadMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fe30u); e.si(2, nb::getSheetDebugNoLoadMode()); }
void getSheetDebugNoLoadMode_0x115fe30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23getSheetDebugNoLoadModeEPhP12R5900ContextP10PS2Runtime", { a6ad::getSheetDebugNoLoadMode(m, c, r); })
void lift_d1::manager_sub_0115FE40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fe40u); float r1; e.si(2, nb::manager_sub_0115FE40(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0115FE40_0x115fe40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_0115FE40EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_0115FE40(m, c, r); })
void sheetExecMake_0x115fec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115fec0u); float r1; e.si(2, nb::sheetExecMake(e.i(29), r1)); e.sf(0, r1); }
void sheetExecCommit_0x115ff70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x115ff70u); float r1; e.si(2, nb::sheetExecCommit(e.i(29), r1)); e.sf(0, r1); }
void sheetExecUpdate_0x1160020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160020u); float r1; e.si(2, nb::sheetExecUpdate(e.i(29), r1)); e.sf(0, r1); }
void sheetExecClean_0x11600b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11600b8u); float r1; e.si(2, nb::sheetExecClean(e.i(29), r1)); e.sf(0, r1); }
void a6ad::getDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160160u); e.si(2, nb::getDebPcWinSw()); }
void getDebPcWinSw_0x1160160(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad13getDebPcWinSwEPhP12R5900ContextP10PS2Runtime", { a6ad::getDebPcWinSw(m, c, r); })
void a6ad::GetDebPcWinSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160170u); e.si(2, nb::GetDebPcWinSw()); }
void GetDebPcWinSw_0x1160170(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad13GetDebPcWinSwEPhP12R5900ContextP10PS2Runtime", { a6ad::GetDebPcWinSw(m, c, r); })
void a6ad::getDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160180u); e.si(2, nb::getDebPcWinType()); }
void getDebPcWinType_0x1160180(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad15getDebPcWinTypeEPhP12R5900ContextP10PS2Runtime", { a6ad::getDebPcWinType(m, c, r); })
void a6ad::GetDebPcWinType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160190u); e.si(2, nb::GetDebPcWinType()); }
void GetDebPcWinType_0x1160190(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad15GetDebPcWinTypeEPhP12R5900ContextP10PS2Runtime", { a6ad::GetDebPcWinType(m, c, r); })
void a6ad::getDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601a0u); e.si(2, nb::getDebPcWinCategory()); }
void getDebPcWinCategory_0x11601a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19getDebPcWinCategoryEPhP12R5900ContextP10PS2Runtime", { a6ad::getDebPcWinCategory(m, c, r); })
void a6ad::GetDebPcWinCategory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601b0u); e.si(2, nb::GetDebPcWinCategory()); }
void GetDebPcWinCategory_0x11601b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19GetDebPcWinCategoryEPhP12R5900ContextP10PS2Runtime", { a6ad::GetDebPcWinCategory(m, c, r); })
void a6ad::toggleDebPcWinWindow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11601c0u); nb::toggleDebPcWinWindow(); }
void toggleDebPcWinWindow_0x11601c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad20toggleDebPcWinWindowEPhP12R5900ContextP10PS2Runtime", { a6ad::toggleDebPcWinWindow(m, c, r); })
void lift_d1::update_camera_context(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160570u); e.sf(0, nb::update_camera_context(e.i(4), e.i(5), e.i(29))); }
void update_camera_context_0x1160570(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121update_camera_contextEPhP12R5900ContextP10PS2Runtime", { lift_d1::update_camera_context(m, c, r); })
void lift_d1::GetScreenRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160b00u); float r1; e.si(2, nb::GetScreenRadius(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetScreenRadius_0x1160b00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115GetScreenRadiusEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetScreenRadius(m, c, r); })
void a6ad::SetDefaultViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160c58u); e.sf(0, nb::SetDefaultViewContext(e.i(4), e.i(5), e.i(6))); }
void SetDefaultViewContext_0x1160c58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21SetDefaultViewContextEPhP12R5900ContextP10PS2Runtime", { a6ad::SetDefaultViewContext(m, c, r); })
void a6ad::SetViewContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160cc8u); e.sf(0, nb::SetViewContext(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void SetViewContext_0x1160cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad14SetViewContextEPhP12R5900ContextP10PS2Runtime", { a6ad::SetViewContext(m, c, r); })
void create_camera_context_0x1160d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d08u); float r1; e.si(2, nb::create_camera_context(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void release_camera_context_0x1160d48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d48u); float r1; e.si(2, nb::release_camera_context(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::constructor_camera_context(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160d70u); e.sf(0, nb::constructor_camera_context(e.i(4))); }
void constructor_camera_context_0x1160d70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d126constructor_camera_contextEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_context(m, c, r); })
void a7ad::pop_camera_context(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1160f18u); e.si(2, nb::pop_camera_context(e.i(29))); }
void pop_camera_context_0x1160f18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad18pop_camera_contextEPhP12R5900ContextP10PS2Runtime", { a7ad::pop_camera_context(m, c, r); })
void lift_d1::manager_sub_01161130(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161130u); e.sf(0, nb::manager_sub_01161130(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01161130_0x1161130(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120manager_sub_01161130EPhP12R5900ContextP10PS2Runtime", { lift_d1::manager_sub_01161130(m, c, r); })
void manager_sub_01161390_0x1161390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161390u); e.sf(0, nb::manager_sub_01161390(e.i(4), e.f(0), e.i(29))); }
void lift_d1::get_blend_sub_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161558u); float r1; e.si(2, nb::get_blend_sub_camera_lws_animation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void get_blend_sub_camera_lws_animation_0x1161558(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134get_blend_sub_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_blend_sub_camera_lws_animation(m, c, r); })
void lift_d1::boot_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161858u); float r1; e.si(2, nb::boot_camera_lws_animation(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(0), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void boot_camera_lws_animation_0x1161858(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125boot_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { lift_d1::boot_camera_lws_animation(m, c, r); })
void disp_camera_lws_animation_debug_info_0x1161a08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161a08u); float r1; e.si(2, nb::disp_camera_lws_animation_debug_info(e.i(29), r1)); e.sf(0, r1); }
void lift_d1::constructor_camera_lws_anime_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c08u); nb::constructor_camera_lws_anime_data(e.i(4)); }
void constructor_camera_lws_anime_data_0x1161c08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133constructor_camera_lws_anime_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_camera_lws_anime_data(m, c, r); })
void lift_d1::get_camera_lws_animation_param(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c80u); e.si(2, nb::get_camera_lws_animation_param(e.i(4))); }
void get_camera_lws_animation_param_0x1161c80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130get_camera_lws_animation_paramEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_camera_lws_animation_param(m, c, r); })
void a6ad::is_camera_lws_animation_using(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c88u); e.si(2, nb::is_camera_lws_animation_using(e.i(4))); }
void is_camera_lws_animation_using_0x1161c88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad29is_camera_lws_animation_usingEPhP12R5900ContextP10PS2Runtime", { a6ad::is_camera_lws_animation_using(m, c, r); })
void lift_d1::get_camera_lws_animation_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161c98u); e.si(2, nb::get_camera_lws_animation_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void get_camera_lws_animation_data_0x1161c98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129get_camera_lws_animation_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_camera_lws_animation_data(m, c, r); })
void get_interest_type_camera_lws_animation_data_0x1161e18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161e18u); float r1; e.si(2, nb::get_interest_type_camera_lws_animation_data(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a6ad::get_motion_data_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f50u); e.si(2, nb::get_motion_data_camera_lws_animation(e.i(4))); }
void get_motion_data_camera_lws_animation_0x1161f50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad36get_motion_data_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { a6ad::get_motion_data_camera_lws_animation(m, c, r); })
void a6ad::get_animation_class_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f68u); e.si(2, nb::get_animation_class_camera_lws_animation(e.i(4))); }
void get_animation_class_camera_lws_animation_0x1161f68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad40get_animation_class_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { a6ad::get_animation_class_camera_lws_animation(m, c, r); })
void lift_d1::get_boot_obj_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f70u); e.si(2, nb::get_boot_obj_camera_lws_animation(e.i(4))); }
void get_boot_obj_camera_lws_animation_0x1161f70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133get_boot_obj_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_boot_obj_camera_lws_animation(m, c, r); })
void lift_d1::is_loop_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f78u); e.si(2, nb::is_loop_camera_lws_animation(e.i(4))); }
void is_loop_camera_lws_animation_0x1161f78(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128is_loop_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_loop_camera_lws_animation(m, c, r); })
void a6ad::is_main_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161f88u); e.si(2, nb::is_main_type_camera_lws_animation(e.i(4))); }
void is_main_type_camera_lws_animation_0x1161f88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad33is_main_type_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { a6ad::is_main_type_camera_lws_animation(m, c, r); })
void lift_d1::is_sub_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fa0u); e.si(2, nb::is_sub_type_camera_lws_animation(e.i(4))); }
void is_sub_type_camera_lws_animation_0x1161fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132is_sub_type_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_sub_type_camera_lws_animation(m, c, r); })
void a6ad::is_interest_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fb8u); e.si(2, nb::is_interest_type_camera_lws_animation(e.i(4))); }
void is_interest_type_camera_lws_animation_0x1161fb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37is_interest_type_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { a6ad::is_interest_type_camera_lws_animation(m, c, r); })
void a6ad::is_fixed_point_type_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fd0u); e.si(2, nb::is_fixed_point_type_camera_lws_animation(e.i(4))); }
void is_fixed_point_type_camera_lws_animation_0x1161fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad40is_fixed_point_type_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { a6ad::is_fixed_point_type_camera_lws_animation(m, c, r); })
void lift_d1::is_main_type_camera_lws_animation_update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1161fe8u); e.si(2, nb::is_main_type_camera_lws_animation_update()); }
void is_main_type_camera_lws_animation_update_0x1161fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140is_main_type_camera_lws_animation_updateEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_main_type_camera_lws_animation_update(m, c, r); })
void lift_d1::reset_main_type_camera_lws_animation_update_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162018u); nb::reset_main_type_camera_lws_animation_update_flag(); }
void reset_main_type_camera_lws_animation_update_flag_0x1162018(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d148reset_main_type_camera_lws_animation_update_flagEPhP12R5900ContextP10PS2Runtime", { lift_d1::reset_main_type_camera_lws_animation_update_flag(m, c, r); })
void lift_d1::get_camera_lws_animation_parameter_by_name(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162028u); e.si(2, nb::get_camera_lws_animation_parameter_by_name(e.i(4), e.i(5))); }
void get_camera_lws_animation_parameter_by_name_0x1162028(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142get_camera_lws_animation_parameter_by_nameEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_camera_lws_animation_parameter_by_name(m, c, r); })
void lift_d1::is_same_camera_lws_animation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1162150u); e.si(2, nb::is_same_camera_lws_animation(e.i(4), e.i(5))); }
void is_same_camera_lws_animation_0x1162150(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128is_same_camera_lws_animationEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_same_camera_lws_animation(m, c, r); })
#endif
