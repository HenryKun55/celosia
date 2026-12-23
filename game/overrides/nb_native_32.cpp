// nb_native_32.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_0135E468 (0x135e468)
int32_t gamecore_sub_0135E468(gptr<S7250> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrStageTexLoad(g::i32_01465e8c, p1->i32_0000, p1->i32_0004, fr, n1, n2, n3, n4, fr, xd, nd, 0x135e494u);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::isysSleepSubThread(fr, xd, nd, 0x135e4c0u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    float x1{};
    const int32_t n5 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e4dcu);
    r_f0 = x1;
    return n5;
}

// gamecore_sub_0135E4F0 (0x135e4f0)
int32_t gamecore_sub_0135E4F0(gptr<S7251> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrStageTexUnload(g::i32_01465e8c, p1->i32_0000, p1->i32_0004, fr, n1, n2, n3, n4, fr, xd, nd, 0x135e51cu);
    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::isysSleepSubThread(fr, xd, nd, 0x135e548u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    float x1{};
    const int32_t n5 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e564u);
    r_f0 = x1;
    return n5;
}

// seamlessstage_mallocerrorfunc (0x135e578)
int32_t seamlessstage_mallocerrorfunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465eec, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x135e59cu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            tick(8);
            getModuleSize();
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x135e5c4u);
            if (n9 == 0)
            {
                n7 = n9;
                break;
            }
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// initSeamlessStageObj (0x135e618)
int32_t initSeamlessStageObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    tick(8);
    lib::memset(fr, 0, 124);
    at<int32_t>(fr) = g::a_014680f0;
    at<int32_t>(fr + 8) = n2;
    at<int32_t>(fr + 4) = 1;
    at<int32_t>(fr + 60) = 6;
    at<int32_t>(fr + 96) = g::a_010f5920;
    at<int32_t>(fr + 104) = g::a_010f4890;
    at<int32_t>(fr + 108) = g::a_010f4d48;
    tick(8);
    const int32_t n3 = CreateLayoutObj(n1, 0, fr, 0, 0, fr);
    return n3;
}

// unloadCdSeamlessStageFile (0x135e6b0)
int32_t unloadCdSeamlessStageFile(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = n1 << 1;
    const uint32_t n4 = n2 << 2;
    const uint32_t p1 = at<int32_t>(n1 * 24 + g::i32_01465e88 + n4);
    int32_t n5 = p1 == 0 ? int32_t(0) : int32_t(at<int32_t>(p1 + 12));
    int32_t n6{};
    if (n1 == -1)
        n6 = 7;
    else
        n6 = at<int32_t>((n3 + n1 << 3) + g::i32_01465e88 + n4 + 8) & 0xfu;
    if (n6 != 5)
        at<int32_t>(fr) = (uint32_t)at<int32_t>((n3 + n1 << 3) + g::i32_01465e88 + n4 + 8) >> 4;
    else
    {
        at<int32_t>(fr) = 0;
        n5 = 0;
    }
    if (n5 == 0)
        return 21364736;
    const int32_t n8 = g::i32_01465958;
    float xd{};
    return createScriptObj(g::a_0135e9d8, n5, n8, 4096, 0, 1, 0, 0, 0.0f, fr, xd);
}

// WaitUnloadSeamlessStageObject (0x135e798)
int32_t WaitUnloadSeamlessStageObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, nd{};
    float xd{}, x1{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    if (g::i32_01465e88 != 0)
    {
        p1 = g::i32_01465f14;
        if (p1 == 0)
            goto L_135e808;
        do
        {
            tick(32);
            n8 = slot::gamecore_sub_01358A68(p1, xd, nd, 0x135e7e0u);
            if (n8 != 0)
                slot::gamecore_sub_01359898(at<int32_t>(p1 + 8), at<int32_t>(p1), at<int32_t>(p1 + 4), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e7f8u);
        } while (p1 != 0);
    }
L_135e808:;
    for (;;)
    {
        tick(32);
        n9 = slot::isysGroupForFirst(g::a_01465eec, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x135e814u);
        if (n9 == 0)
        {
            n10 = 0;
            n11 = 0;
        }
        else
        {
            n12 = 0;
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(n9);
                n13 = slot::isysGroupForNext(n9, x1, nd, 0x135e830u);
                if (n13 == 0)
                {
                    n11 = n12 + 1;
                    n9 = n13;
                    break;
                }
                n9 = n13;
                n12 += 1;
            }
        }
        if (n10 != 0)
            n9 = slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e848u);
        if (n11 == 0)
            break;
        slot::isysSleepSubThread(fr, xd, nd, 0x135e880u);
    }
    if (n1 != 0)
    {
        r_f0 = x1;
        return n9;
    }
    n14 = g::i32_01465e88;
    if (n14 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    n9 = slot::iosFree(n14, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135e870u);
    g::i32_01465e88 = 0;
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0135E8A8 (0x135e8a8)
int32_t gamecore_sub_0135E8A8(gptr<S7252> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = g::i32_01465f14;
    int32_t n2{};
    if (n1 == 0)
    {
        n2 = 21364736;
        p1->i32_0000 = 0;
        return n2;
    }
    uint32_t p2 = n1;
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        n2 = slot::gamecore_sub_01358A68(p2, xd, nd, 0x135e8d8u);
        int32_t n4{};
        if (n2 == 0)
            n4 = at<int32_t>(p2 + 24);
        else
        {
            slot::gamecore_sub_01359898(at<int32_t>(p2 + 8), at<int32_t>(p2), at<int32_t>(p2 + 4), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e8f4u);
            n2 = p1->i32_0004;
            if (n2 == 0)
                trap(0x135e900u);
            if (irem(n3 + 1, n2) != 0)
            {
                n4 = at<int32_t>(p2 + 24);
                n3 += 1;
            }
            else
            {
                n2 = slot::scrRun(fr, xd, nd, 0x135e918u);
                n4 = at<int32_t>(p2 + 24);
                n3 += 1;
            }
        }
        if (n4 == 0)
        {
            p1->i32_0000 = 0;
            return n2;
        }
        p2 = n4;
    }
}

// deleteStageAlignParam (0x135e978)
int32_t deleteStageAlignParam(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{};
    if (g::i32_01465e88 == 0)
        n1 = 21364736;
    else
    {
        const uint32_t p1 = g::i32_01465f14;
        if (p1 == 0)
            return 21364736;
        do
        {
            tick(32);
            uint32_t nd{};
            float xd{};
            n1 = slot::gamecore_sub_01358A68(p1, xd, nd, 0x135e9a8u);
            if (n1 != 0)
            {
                const int32_t n2 = at<int32_t>(p1 + 8);
                const int32_t n3 = at<int32_t>(p1);
                const int32_t n4 = at<int32_t>(p1 + 4);
                n1 = slot::gamecore_sub_01359898(n2, n3, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135e9c0u);
            }
        } while (p1 != 0);
    }
    return n1;
}

// gamecore_sub_0135E9D8 (0x135e9d8)
int32_t gamecore_sub_0135E9D8(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x135e9f4u);
    const uint32_t p2 = at<int32_t>(p1 + 324);
    const uint32_t p3 = at<int32_t>(p2);
    tick(8);
    _isysDeleteGroup(p2, p3, g::a_01465eec, 0, fr);
    const uint32_t p4 = at<int32_t>(p1 + 324);
    at<uint64_t>(p4 + 608) = at<uint64_t>(p4 + 608) | 0x10ull;
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p3 + 28), -1, 0, fr, xd);
    slot::isysRequestDeleteObj(p3, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x135ea40u);
    float x1{};
    const int32_t n2 = slot::isysRequestDeleteObj(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n2;
}

// initSlowObject (0x135ea60)
int32_t initSlowObject(int32_t n1, gptr<S7253> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0010;
    if (n2 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    uint32_t p2 = n3;
    for (;;)
    {
        tick(32);
        const uint32_t n4 = at<int32_t>(p2 + 4);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n5));
        const int32_t n6 = g::i32_001e0ed4;
        uint32_t p4{};
        if (p3 != 0 && p3 != n6)
            p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        const uint32_t n7 = at<int32_t>(p4 + 4);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n8));
        const int32_t n9 = g::i32_001e0ed4;
        uint32_t p6{};
        if (p5 != 0 && p5 != n9)
            p6 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            p6 = 0;
        const int32_t n10 = at<int32_t>(p6 + 8);
        if (n10 == 0)
            n1 = p6;
        else
        {
            tick(8);
            lib::memset(fr, 0, 124);
            at<int32_t>(fr + 60) = 6;
            at<int32_t>(fr) = g::a_01468100;
            at<int32_t>(fr + 4) = 1;
            at<int32_t>(fr + 8) = n10;
            at<int32_t>(fr + 96) = g::a_010f5920;
            at<int32_t>(fr + 104) = g::a_010f4890;
            at<int32_t>(fr + 108) = g::a_010f4d48;
            uint32_t nd{};
            n1 = slot::CreateLayoutObjVU0Secure(g::a_001e0c88, 0, fr, fr, x1, nd, 0x135ebc0u);
            if (n1 != 0)
            {
                const int32_t n11 = slot::isysAddGroupWithLinkParam(n1, 18759408, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x135ebd8u);
                n1 = n11;
            }
        }
        if (n2 - 1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        p2 += 12;
        n2 -= 1;
    }
}

// deleteSlowObject (0x135ec18)
int32_t deleteSlowObject(gptr<S7254> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n6 = p1->i32_000c;
    const int32_t n7 = p1->i32_0010;
    if (n6 <= 0)
        return n6;
    uint32_t p2 = n7;
    for (;;)
    {
        tick(32);
        const uint32_t n8 = at<int32_t>(p2 + 4);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n9));
        const int32_t n10 = g::i32_001e0ed4;
        uint32_t p4{};
        if (p3 != 0 && p3 != n10)
            p4 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        const uint32_t n11 = at<int32_t>(p4 + 4);
        const int32_t n12 = n11 & 0x3ffffu;
        const uint32_t p5 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n12));
        const int32_t n13 = g::i32_001e0ed4;
        uint32_t p6{};
        if (p5 != 0 && p5 != n13)
            p6 = at<int32_t>(p5 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            p6 = 0;
        const int32_t n14 = at<int32_t>(p6 + 8);
        uint32_t nd{};
        float xd{};
        int32_t n15 = slot::isysGroupForFirst(18759408, 0, n11, n1, n2, n3, n4, n5, fr, xd, nd, 0x135ed14u);
        int32_t n16 = 0;
        while (n15 != 0)
        {
            tick(32);
            n16 = at<int32_t>(n15);
            const uint32_t p7 = slot::GetLayoutClass(n16, fr, xd, nd, 0x135ed40u);
            if (!(n14 != at<int32_t>(at<int32_t>(p7 + 324))))
            {
                n15 = slot::isysRequestDeleteObj(n16, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x135ed5cu);
                break;
            }
            n15 = slot::isysGroupForNext(n15, xd, nd, 0x135ed28u);
        }
        if (n16 != 0)
            n15 = slot::isysGroupForExit(n16, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135ed6cu);
        if (n6 - 1 == 0)
            return n15;
        p2 += 12;
        n6 -= 1;
    }
}

// initSlowManager (0x135eda8)
void initSlowManager()
{
    if (g::i32_01465f58 != 0)
        return;
    isysInitGroup(18759408);
    g::i32_01465f58 = 1;
}

// updateSpecialEffectManager (0x135ef18)
int32_t updateSpecialEffectManager(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465950, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x135ef3cu);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        uint32_t p1 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            slot::dyn(at<int32_t>(at<int32_t>(p1 + 28) + 16), p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x135ef60u);
            const int32_t n9 = slot::isysGroupForNext(n7, xd, nd, 0x135ef6cu);
            if (n9 == 0)
            {
                n8 = p1;
                n7 = n9;
                break;
            }
            p1 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
        return n7;
    return slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// gamecore_sub_0135EFB8 (0x135efb8)
int32_t gamecore_sub_0135EFB8(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const uint32_t n4 = (uint8_t)n3;
    const int32_t n5 = g::i32_01466370;
    const int32_t n6 = (n4 & 0xfu) * g::i32_0146636c;
    const int32_t n7 = (n4 >> 4) * n5;
    const int32_t n8 = at<int32_t>((n4 << 2) + 21389152);
    const int32_t n9 = n7 + n5;
    const int32_t n10 = n6 + n8;
    at<int32_t>(fr) = n1 + (n8 + 2048 << 4);
    if ((uint32_t)(uint8_t)(n4 + 223) >= 90u)
        return n1 + (n8 << 4);
    uint32_t nd{};
    float xd{};
    slot::gsReg(8ull, sx64(n6) << 4 | sx64(n9) << 34 | (sx64(n10) << 14 | 0xaull) | sx64(n7) << 24, xd, nd, 0x135f0b4u);
    slot::gsReg(3ull, sx64((n6 << 4) + 8) | sx64((n7 << 4) + 8) << 16, xd, nd, 0x135f0c8u);
    slot::gsReg(4ull, sx64(n1 + 32768) | sx64(n2 + 32768) << 16 | 0xfffe524f00000000ull, xd, nd, 0x135f0ecu);
    slot::gsReg(3ull, sx64((n10 << 4) + 8) | sx64((n9 << 4) + 8) << 16, xd, nd, 0x135f100u);
    slot::gsReg(4ull, sx64(at<int32_t>(fr)) | sx64(n2 + (n5 + 2048 << 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x135f128u);
    return n1 + (n8 << 4);
}

// gamecore_sub_0135F160 (0x135f160)
void gamecore_sub_0135F160(int32_t n1, gptr<S7265> p1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{};
    uint32_t p2{}, p3{}, nd{}, p4{}, p5{};
    float xd{};
    n3 = toint(fin(g::f32_01466390) * 128.0f);
    n4 = getDrawScreenWidth();
    n5 = getDrawScreenHeight();
    n6 = n1 >> 4;
    if (n2 >= 6u)
        n7 = 0;
    else
    {
        switch (n2)
        {
        case 0: case 1:
        {
            if (p1->u8_0000 == 0)
                n8 = 0;
            else
            {
                p2 = p1;
                n9 = 0;
                for (;;)
                {
                    n8 = n9 + at<int32_t>((at<uint8_t>(p2) << 2) + g::a_01465f60);
                    if (at<uint8_t>(p2 + 1) == 0)
                        break;
                    p2 += 1;
                    n9 = n8;
                }
            }
            n10 = g::i32_011e3f00 + g::i32_011e3f04 - n8 >> 1;
            goto L_135f298;
        }
        case 2: case 3:
        {
            if (p1->u8_0000 == 0)
                n11 = 0;
            else
            {
                p3 = p1;
                n12 = 0;
                for (;;)
                {
                    n11 = n12 + at<int32_t>((at<uint8_t>(p3) << 2) + g::a_01465f60);
                    if (at<uint8_t>(p3 + 1) == 0)
                        break;
                    p3 += 1;
                    n12 = n11;
                }
            }
            n7 = g::i32_011e3f04 - n11 << 4;
            goto L_135f29c;
        }
        case 4: case 5:
        {
            n10 = g::i32_011e3f00;
            goto L_135f298;
        }
        default: __builtin_unreachable();
        }
L_135f298:;
        n7 = n10 << 4;
    }
L_135f29c:;
    n13 = g::i32_011e3f14;
    if (n6 >= n13)
        n14 = g::i32_011e3f18;
    else
    {
        n15 = g::i32_011e3f10;
        if (n13 != n15)
        {
            n16 = g::i32_01466364;
            n17 = g::i32_011e3f2c;
            n18 = n13 - n15;
            if (n18 == 0)
                trap(0x135f2dcu);
            n19 = n6 + (n16 >> 1);
            goto L_135f324;
        }
        n14 = g::i32_011e3f18;
    }
    if (n14 >= n6)
        goto L_135f338;
    n15 = g::i32_011e3f1c;
    if (n14 == n15)
        goto L_135f338;
    n20 = g::i32_01466364;
    n18 = n14 - n15;
    n17 = g::i32_011e3f2c;
    if (n18 == 0)
        trap(0x135f318u);
    n19 = n6 + (n20 >> 1);
L_135f324:;
    n3 = idiv(n17 * (n19 - n15), n18);
L_135f338:;
    if (n3 < 0)
        n3 = 0;
    else
    {
        if (n3 < 129)
        {
            n21 = n5 >> 1;
            goto L_135f360;
        }
        n3 = 128;
    }
    n21 = n5 >> 1;
L_135f360:;
    n22 = n1 - (n21 << 4);
    n23 = n7 - ((n4 >> 1) << 4);
    gsRegBegin();
    slot::gsReg(1ull, sx64(g::i32_011e3f20) | 0x3f80000000000000ull | (sx64(g::i32_011e3f28) << 16 | sx64(g::i32_011e3f24) << 8) | sx64(n3) << 24, xd, nd, 0x135f3bcu);
    if (g::i32_01466388 != 0)
    {
        n24 = g::i32_01466380;
        n25 = n22 + g::i32_01466384;
        slot::gsReg(0x42ull, 0x8000000042ull, xd, nd, 0x135f3f8u);
        if (p1->u8_0000 == 0)
            goto L_135f42c;
        p4 = p1;
        n26 = n23 + n24;
        n27 = p1->u8_0000;
        for (;;)
        {
            n28 = gamecore_sub_0135EFB8(n26, n25, n27, fr);
            if (at<uint8_t>(p4 + 1) == 0)
                break;
            n26 = n28;
            n27 = at<uint8_t>(p4 + 1);
            p4 += 1;
        }
    }
L_135f42c:;
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x135f444u);
    if (p1->u8_0000 != 0)
    {
        p5 = p1;
        n29 = p1->u8_0000;
        for (;;)
        {
            n30 = gamecore_sub_0135EFB8(n23, n22, n29, fr);
            if (at<uint8_t>(p5 + 1) == 0)
                break;
            n23 = n30;
            n29 = at<uint8_t>(p5 + 1);
            p5 += 1;
        }
    }
    slot::gsRegEnd(fr + 64, xd, nd, 0x0u);
}

// gamecore_sub_0135F4A0 (0x135f4a0)
int32_t gamecore_sub_0135F4A0(gptr<S1447> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t n3{}, n5{}, p2{}, n6{}, p3{}, nd{}, n17{}, n18{}, p4{}, n19{}, p5{}, n27{};
    int32_t n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n20{}, n41{}, n16{}, n12{}, n14{}, n13{}, n15{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n42{};
    float xd{};
    n3 = g::i32_001e0ed4;
    n4 = linked<0x135f4a4u, 0x135f4b8u>();
    n5 = linked<0x135f4b0u, 0x135f4bcu>();
    p2 = n3 == n4 ? 0 : n4;
    n6 = g::i32_01466368;
    n7 = g::i32_01466360;
    at<int32_t>(fr + 12) = at<int32_t>(p2 + 12);
    n8 = at<int32_t>(p2 + 16);
    n9 = (n7 >> (n6 & 0x1fu)) << (n6 & 0x1fu);
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = n8;
    if ((n3 == n5 ? (uint32_t)0 : n5) != 0)
    {
        p3 = slot::iosMallocAlign(g::a_001e0c88, 1024, 16, n3 ^ n5, 21364736, n6, n1, n2, fr, xd, nd, 0x135f55cu);
        tick(8);
        texGetSize(p1, g::a_0146636c, g::a_01466370);
        n10 = g::i32_01466370;
        n11 = n9 >> 4;
        g::i32_0146636c = g::i32_0146636c >> 4;
        g::i32_01466370 = n10 >> 4;
        slot::iosDlPushLayer(0x1cull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x135f598u);
        slot::texTransRequest(p1, 0, 0, fr, xd, nd, 0x135f5a8u);
        tick(8);
        gsRegBegin();
        slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x135f5bcu);
        slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x135f5ccu);
        at<int32_t>(fr + 8) = 0;
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x135f5e4u);
        slot::gsReg(0ull, 0x156ull, xd, nd, 0x135f5f0u);
        slot::gsRegEnd(fr, xd, nd, 0x135f5f8u);
        if (at<int32_t>(fr + 12) > 0)
        {
            do
            {
                tick(32);
                tick(8);
                iosSPrintf(21430272, p3, g::a_01468158, sx64(at<int32_t>(at<int32_t>(fr + 4) + 4)), sx64(n12), sx64(n13), sx64(n14), sx64(n15), sx64(n16), fr);
                n17 = 0;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    n18 = lib::strlen(p3);
                    p4 = p3 + n17;
                    if (n17 >= n18)
                        break;
                    if (at<uint8_t>(p4) == 95)
                        at<int8_t>(p4) = 32;
                    n17 += 1;
                }
                n19 = at<int32_t>(at<int32_t>(fr + 4));
                if (n19 >= 19u)
                    n20 = at<int32_t>(fr + 8);
                else
                {
                    switch (n19)
                    {
                    case 0: case 1: case 2: case 3: case 4: case 5:
                    {
                        n21 = n11 + (g::i32_01466364 >> 1);
                        if (g::i32_011e3f10 >= n21 || n21 >= g::i32_011e3f1c)
                            n22 = n19;
                        else
                        {
                            n23 = 0;
                            n24 = 0;
L_135f890:;
                            for (;;)
                            {
                                tick(32);
                                tick(8);
                                n25 = lib::strstr(p3, at<int32_t>(n23 + g::a_01466398));
                                if (n25 != 0)
                                {
                                    n26 = at<uint8_t>(n23 + g::a_01466398 + 4);
                                    at<int8_t>(n25) = n26;
                                    p5 = n25;
                                    for (;;)
                                    {
                                        tick(32);
                                        tick(8);
                                        n27 = lib::strlen(at<int32_t>(n23 + g::a_01466398));
                                        n28 = at<uint8_t>(p5 + 1 + n27 - 1);
                                        at<int8_t>(p5 + 1) = n28;
                                        if (n28 == 0)
                                            goto L_135f890;
                                        p5 += 1;
                                    }
                                }
                                if ((uint32_t)(n24 + 1) >= 2u)
                                    break;
                                n23 = n24 + 1 << 3;
                                n24 += 1;
                            }
                            tick(8);
                            gamecore_sub_0135F160(n9, p3, at<int32_t>(at<int32_t>(fr + 4)), fr);
                            n22 = at<int32_t>(at<int32_t>(fr + 4));
                        }
                        if (n22 != 3)
                        {
                            if (n22 >= 4)
                            {
                                if (n22 != 5)
                                {
                                    n20 = at<int32_t>(fr + 8);
                                    goto L_135f920;
                                }
                            }
                            else
                            {
                                n20 = at<int32_t>(fr + 8);
                                if (n22 != 1)
                                {
                                    n29 = at<int32_t>(fr + 4);
                                    goto L_135f924;
                                }
                            }
                        }
                        n30 = g::i32_01466364;
                        n9 = n9 + (n30 << 4);
                        n11 += n30;
                        goto L_135f91c;
                    }
                    case 6:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n31 = g::i32_01466364 * at<int32_t>(fr);
                        n9 = n9 + (n31 << 4);
                        n11 += n31;
                        goto L_135f91c;
                    }
                    case 7:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n32 = at<int32_t>(fr);
                        n9 = n9 + (n32 << 4);
                        n11 += n32;
                        goto L_135f91c;
                    }
                    case 8:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        tick(8);
                        n33 = getDrawScreenHeight();
                        n34 = at<int32_t>(fr);
                        tick(8);
                        n35 = getDrawScreenHeight();
                        n36 = at<int32_t>(fr);
                        n9 = (n33 << 4) * n34 + n9;
                        goto L_135f7a8;
                    }
                    case 9:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        tick(8);
                        n37 = getDrawScreenHeight();
                        n38 = at<int32_t>(fr);
                        tick(8);
                        n39 = getDrawScreenHeight();
                        n35 = n39 >> 1;
                        n36 = at<int32_t>(fr);
                        n9 = (n37 << 3) * n38 + n9;
                        goto L_135f7a8;
                    }
                    case 10:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468160, 0x11e3f00ull, 0x11e3f04ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n20 = at<int32_t>(fr + 8);
                        goto L_135f920;
                    }
                    case 11:
                    {
                        n40 = 18759440;
                        goto L_135f6ec;
                    }
                    case 12: case 15: case 16: case 17:
                    {
                        goto L_135f91c;
                    }
                    case 13:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468178, 0x1466364ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n20 = at<int32_t>(fr + 8);
                        goto L_135f920;
                    }
                    case 14:
                    {
                        n40 = 18759456;
                        goto L_135f6ec;
                    }
                    case 18:
                    {
                        tick(8);
                        sscanf_(p3, g::a_01468160, 0x1466380ull, 0x1466384ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                        n20 = at<int32_t>(fr + 8);
                        goto L_135f920;
                    }
                    default: __builtin_unreachable();
                    }
L_135f6ec:;
                    tick(8);
                    sscanf_(p3, g::a_01468168, sx64(n40), sx64(n40 + 4), sx64(n40 + 8), sx64(n40 + 12), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n20 = at<int32_t>(fr + 8);
                    goto L_135f920;
L_135f7a8:;
                    n11 = n35 * n36 + n11;
L_135f91c:;
                    n20 = at<int32_t>(fr + 8);
                }
L_135f920:;
                n29 = at<int32_t>(fr + 4);
L_135f924:;
                n41 = at<int32_t>(fr + 12);
                at<int32_t>(fr + 8) = n20 + 1;
                at<int32_t>(fr + 4) = n29 + 8;
            } while (n20 + 1 < n41);
        }
        tick(8);
        gsRegBegin();
        slot::gsReg(8ull, 0ull, xd, nd, 0x135f954u);
        slot::gsReg(0x47ull, 0x5100dull, xd, nd, 0x135f964u);
        slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x135f978u);
        slot::gsRegEnd(fr, xd, nd, 0x135f980u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x135f988u);
        slot::iosFree(p3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x135f990u);
        tick(8);
        n42 = getDrawScreenHeight();
        return (int32_t)(n11 < n42 - g::i32_01466364);
    }
    g::i32_0146638c = 0;
    return 1;
}

// gamecore_sub_0135F9D8 (0x135f9d8)
int32_t gamecore_sub_0135F9D8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n16{}, n13{}, n17{}, n14{}, n15{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n30{}, n29{}, n31{}, n32{}, n28{}, n33{}, n34{};
    uint32_t p1{}, nd{}, n9{}, p2{}, n18{}, n19{}, p3{}, n20{};
    float xd{};
    bool b1{};
    n6 = linked<0x135f9dcu, 0x135f9ecu>();
    p1 = g::i32_001e0ed4 == n6 ? 0 : n6;
    n7 = at<int32_t>(p1 + 16);
    at<int32_t>(fr) = 0;
    n8 = at<int32_t>(p1 + 12);
    n9 = slot::iosMallocAlign(g::a_001e0c88, 1024, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x135fa44u);
    if (n8 <= 0)
        n10 = 0;
    else
    {
        p2 = n7;
        n11 = n9;
        n12 = 0;
        n10 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            iosSPrintf(n11, n9, g::a_01468158, sx64(at<int32_t>(p2 + 4)), sx64(n13), sx64(n14), sx64(n15), sx64(n16), sx64(n17), fr);
            n18 = 0;
            for (;;)
            {
                tick(32);
                tick(8);
                n19 = lib::strlen(n9);
                p3 = n9 + n18;
                if (n18 >= n19)
                    break;
                if (at<uint8_t>(p3) == 95)
                    at<int8_t>(p3) = 32;
                n18 += 1;
            }
            n20 = at<int32_t>(p2);
            if (n20 < 18u)
            {
                switch (n20)
                {
                case 0: case 2: case 4: case 10: case 11: case 12: case 14:
                {
                    goto L_135fbe0;
                }
                case 1: case 3: case 5:
                {
                    n21 = g::i32_01466364;
                    goto L_135fbd8;
                }
                case 6:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n21 = g::i32_01466364 * at<int32_t>(fr);
                    goto L_135fbd8;
                }
                case 7:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    n10 = n10 + (at<int32_t>(fr) << 4);
                    goto L_135fbe0;
                }
                case 8:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    tick(8);
                    n22 = getDrawScreenHeight();
                    n23 = n22 << 4;
                    n24 = at<int32_t>(fr);
                    goto L_135fbc4;
                }
                case 9:
                {
                    tick(8);
                    sscanf_(n9, g::a_01468178, sx64(fr), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    tick(8);
                    n25 = getDrawScreenHeight();
                    n23 = n25 << 3;
                    n24 = at<int32_t>(fr);
                    goto L_135fbc4;
                }
                case 13:
                {
                    n26 = g::a_01468178;
                    n27 = g::a_01466364;
                    goto L_135fb18;
                }
                case 15:
                {
                    n26 = g::a_014681d0;
                    n27 = g::a_0146637c;
                    goto L_135fb18;
                }
                case 16:
                {
                    n26 = g::a_014681d0;
                    n27 = g::a_01466374;
                    goto L_135fb18;
                }
                case 17:
                {
                    n26 = g::a_014681d0;
                    n27 = g::a_01466378;
                    goto L_135fb18;
                }
                default: __builtin_unreachable();
                }
L_135fb18:;
                tick(8);
                sscanf_(n9, n26, sx64(n27), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                goto L_135fbe4;
L_135fbc4:;
                n10 = n23 * n24 + n10;
                goto L_135fbe0;
L_135fbd8:;
                n10 = n10 + (n21 << 4);
L_135fbe0:;
            }
L_135fbe4:;
            b1 = n12 + 1 < n8;
            if (!b1)
                break;
            p2 += 8;
            n11 = (int32_t)(b1);
            n12 += 1;
        }
    }
    slot::iosFree(n9, n28, n29, n30, n31, n32, n33, n34, fr, xd, nd, 0x135fbf8u);
    return n10;
}

// gamecore_sub_0135FC30 (0x135fc30)
int32_t gamecore_sub_0135FC30(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    g::i32_01466370 = 16;
    g::i32_01466364 = 16;
    g::i32_0146636c = 16;
    at<int32_t>(fr) = n1;
    g::i32_01466384 = 8;
    g::i32_01466388 = 1;
    g::i32_01466368 = 4;
    g::f32_01466374 = 2.0f;
    g::f32_01466378 = 5.0f;
    g::f32_0146637c = 2e+02f;
    g::i32_01466380 = 8;
    g::f32_01466390 = 1.0f;
    g::i32_01466360 = 0;
    tick(8);
    const int32_t n2 = gamecore_sub_0135F9D8(21364736, 21364736, 21364736, 21364736, 21364736, fr);
    const float x1 = (float)n2;
    g::i32_0146638c = 1;
    g::i32_011e3f00 = 0;
    float x2 = 0.0f;
    for (;;)
    {
        tick(32);
        float x3 = g::f32_014657d0;
        tick(8);
        const int32_t n3 = getDrawScreenWidth();
        at<int32_t>(18759440) = 0;
        g::i32_011e3f04 = n3 << 4;
        g::i32_011e3f14 = 1024;
        tick(8);
        const int32_t n4 = getDrawScreenHeight();
        g::i32_011e3f18 = n4 - 64 << 4;
        tick(8);
        const int32_t n5 = getDrawScreenHeight();
        const int32_t n6 = at<int32_t>(fr);
        g::i32_011e3f1c = n5 << 4;
        g::i32_011e3f2c = 128;
        g::i32_011e3f28 = 128;
        g::i32_011e3f24 = 128;
        at<int32_t>(18759456) = 128;
        tick(8);
        const int32_t n7 = gamecore_sub_0135F4A0(n6, 0, 0, fr);
        if (n7 != 0)
        {
            const float x4 = fin(g::f32_01466378) - fin(x3);
            g::f32_01466378 = x4;
            if (x4 >= 0.0f)
                x3 = 0.0f;
            else
            {
                const float x5 = fin(g::f32_01466374);
                if (x5 + x4 < 0.0f)
                    g::i32_0146638c = 0;
                g::f32_01466390 = fdiv(x5 + fin(at<float>(g::a_01466378)), x5);
                x3 = 0.0f;
            }
        }
        x2 = x2 + fin(x3);
        g::i32_01466360 = 0 - toint(fdiv(x2 * x1, fin(g::f32_0146637c)));
        tick(8);
        drawDemoBar(0x1cull, 64, 1.0f, fr);
        uint32_t nd{};
        float x6{};
        slot::scrRun(fr, x6, nd, 0x135fe28u);
        const int32_t n8 = g::i32_0146638c;
        if (n8 == 0)
        {
            r_f0 = x6;
            return n8;
        }
        at<int32_t>(18759424) = 0;
    }
}

// StaffRollStart (0x135fe70)
int32_t StaffRollStart(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0146638c != 0)
        return 21364736;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::texSearchMopByName(g::a_01468228, n1, n2, n3, n4, fr, x1, nd, 0x135fe90u);
    float xd{};
    return createScriptObj(g::a_0135fc30, n5, g::a_001e0c88, 8192, 0, 9, 0, 0, x1, sp, xd);
}

// StaffRollCancel (0x135fed8)
uint64_t StaffRollCancel(uint32_t sp)
{
    g::i32_0146638c = 0;
    return fadeOut(0, 0, 3.0f, sp);
}

// getstagenumber (0x135ff08)
int32_t getstagenumber(int32_t n1)
{
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n2 = at<int32_t>(p1 + 8);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n3));
    uint32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    if (n4 == 0)
        return -1;
    const uint32_t p3 = (n1 << 27 >> 27) * 60 + n4;
    const uint32_t n5 = at<int32_t>(p3);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n6));
    int32_t n7{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n7 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
        return -1;
    const int32_t n8 = linked<0x1360020u, 0x136002cu>();
    const uint32_t p5 = g::i32_001e0ed4 == n8 ? 0 : n8;
    int32_t n9{};
    if (p5 == 0)
    {
        n9 = 0;
        return (n7 - n9 >> 2) * -858993459;
    }
    n9 = at<int32_t>(p5 + 16);
    return (n7 - n9 >> 2) * -858993459;
}

// gamecore_sub_01360068 (0x1360068)
int32_t gamecore_sub_01360068(int32_t n1, gptr<S1741> p1, gptr<S7267> p2, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{};
    uint32_t p3{}, p4{}, p5{}, p6{}, p7{}, n10{}, p8{}, p9{}, nd{}, n19{}, p10{}, n22{}, p11{};
    bool b1{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{}, x11{};
    uint64_t w1{};
    n4 = p1->i32_0004 & 0x3ffffu;
    at<int32_t>(fr + 272) = n1;
    n5 = n4 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    p3 = n5 == 0 || n5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n5);
    if (at<int32_t>(p3 + 8) != linked<0x13600e4u, 0x13600ecu>())
        return 0;
    n7 = at<int32_t>((uint32_t)p1 + 4) & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    n8 = p1->i32_000c & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n8));
    if (p6 == 0)
        p7 = 0;
    else
        p7 = p6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16));
    n9 = p7 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 + 8));
    p1->i32_0048 = 0;
    if (p7 == 0 || n9 != 0)
    {
        b1 = p7 != 0;
        if (n2 != 0)
        {
            if (!b1)
                goto L_13604d0;
        }
        else if ((int32_t)(b1) == 1)
            return 0;
        n10 = at<int32_t>(p5 + 16);
        n11 = n10 & 0x3ffffu;
        p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16 - n11));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n12 = at<int32_t>(p8 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n12 = 0;
        if (n12 != 0)
        {
            tick(8);
            n13 = gStatGObjDispChk(n12);
            if (n13 == 0)
            {
                n14 = p1->i32_0000;
                n15 = 0;
                goto L_1360244;
            }
        }
        n14 = p1->i32_0000;
        n15 = 1;
L_1360244:;
        if (n14 == 0 || n15 == 0)
            return 0;
        if (n9 == 0)
            n16 = 0;
        else
        {
            tick(8);
            getStageLayoutGeometryPointer(fr, n9, (uint32_t)p1 + 16, fr);
            n16 = fr;
        }
        tick(8);
        n17 = backStageGobjCheckEntry(p5, 0);
        if (n17 == 0)
            p9 = p1;
        else
        {
            tick(8);
            n18 = backStageGobjLoad(fr + 128, p5, p1);
            x1 = at<float>(fr + 152);
            if (n18 != 0)
            {
                x2 = p2->f32_0004;
                x3 = p2->f32_0008;
                x4 = at<float>(fr + 156);
                x5 = at<float>(fr + 160);
                at<float>(fr + 152) = xadd(x1, p2->f32_0000);
                at<float>(fr + 156) = xsub(x4, x2);
                at<float>(fr + 160) = xadd(x5, x3);
            }
            p9 = fr + 128;
        }
        at<float>(fr + 256) = at<float>(p9 + 48);
        at<float>(fr + 260) = at<float>(p9 + 52);
        x6 = at<float>(p9 + 56);
        at<float>(fr + 268) = 1.0f;
        at<float>(fr + 264) = x6;
        w1 = at<uint64_t>(fr + 264);
        at<uint64_t>(fr + 240) = at<uint64_t>(fr + 256);
        at<uint64_t>(fr + 248) = w1;
        at<float>(fr + 208) = -at<float>(p9 + 24);
        at<float>(fr + 212) = at<float>(p9 + 28);
        x7 = at<float>(p9 + 32);
        at<float>(fr + 220) = 1.0f;
        at<float>(fr + 216) = -x7;
        x8 = at<float>(p9 + 36);
        x9 = -at<float>(p9 + 40);
        x10 = at<float>(p9 + 44);
        slot::GetQuaternionByDegEulerYXZ(fr + 224, x8, x9, x10, fr, xd, nd, 0x1360344u);
        at<int32_t>(fr + 64) = p2;
        at<int32_t>(fr + 68) = fr + 208;
        at<int32_t>(fr + 72) = fr + 224;
        at<int32_t>(fr + 76) = fr + 240;
        at<int32_t>(fr + 96) = n16;
        n19 = p1->i32_003c;
        n20 = n19 & 0x3ffffu;
        at<int32_t>(fr + 80) = at<int32_t>(p9 + 8);
        p10 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 60 - n20));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n21 = at<int32_t>(p10 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n21 = 0;
        at<int32_t>(fr + 84) = n21;
        x11 = at<float>(p9 + 64);
        n22 = at<int32_t>((uint32_t)p1 + 4);
        at<float>(fr + 88) = x11;
        n23 = n22 & 0x3ffffu;
        at<int32_t>(fr + 92) = at<int32_t>(p9 + 68);
        p11 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n23));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n24 = at<int32_t>(p11 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n24 = 0;
        at<int32_t>(fr + 100) = n24;
        at<int32_t>(fr + 104) = g::a_01348a20;
        at<int32_t>(fr + 108) = 1;
        n25 = at<int32_t>(p9 + 20);
        at<int32_t>(fr + 116) = 0;
        at<int32_t>(fr + 112) = n25;
        at<int32_t>(fr + 120) = 0;
        n26 = at<int16_t>(p5 + 12);
        if (n26 >= 0)
        {
            tick(8);
            setTreeId(n26);
        }
        if (n12 == 0)
            n27 = 0;
        else
        {
            tick(8);
            n27 = gStatGobjDispGflagChk(n12);
        }
        n28 = n3 == 0 ? int32_t(0) : int32_t(g::a_014658d0);
        tick(8);
        n29 = loadObj((uint32_t)p1 + 4, fr + 64, at<int32_t>(fr + 272), n28, n27, 4, x11, x8, x9, x10, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        p1->i32_0048 = n29;
        n30 = at<int16_t>(p5 + 12);
        if (n30 < 0)
            return 0;
        tick(8);
        resetTreeId(n30, 0);
L_13604d0:;
        return 0;
    }
    return 1;
}

// initlayout (0x1360508)
int32_t initlayout(int32_t n1, gptr<S7268> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    uint32_t n7{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, p9{}, p10{}, n23{}, p11{}, n26{}, p12{}, p13{}, n35{}, n39{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n24{}, n25{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n36{}, n37{}, n38{};
    q128 q1{};
    float x10{}, x11{}, xd{}, x12{};
    uint64_t w2{};
    n7 = p1->i32_0000;
    at<int32_t>(fr + 16) = n1;
    n8 = n7 & 0x3ffffu;
    at<int32_t>(fr + 20) = n3;
    p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n8));
    if (p2 == 0)
        n9 = 0;
    else
        n9 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n9 == 0)
    {
        n10 = 196608;
        vu.hset(3, w1);
        return n10;
    }
    n11 = n7 & 0x3ffffu;
    p3 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n11));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        at<int32_t>(fr + 24) = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        at<int32_t>(fr + 24) = 0;
    if (n2 < 0)
    {
        q1 = g::q_001e0fd0;
        at<q128>(fr) = q1;
        w1 = q1.hi;
        n10 = g::a_001e0fd0;
    }
    else
    {
        p4 = g::i32_014663a8;
        n10 = at<int32_t>(p4 + 52);
        if (n10 == 0)
            trap(0x1360614u);
        x10 = at<float>(p4 + 20);
        at<int32_t>(fr + 4) = 0;
        at<float>(fr) = -xadd(xmul(xsub((float)irem(n2, n10), xmul((float)n10, 0.5f)), x10), xmul(x10, 0.5f));
        x11 = at<float>(p4 + 56);
        x1 = at<float>(p4 + 24);
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 8) = xadd(xmul(xsub((float)idiv(n2, n10), xmul((float)asint(x11), 0.5f)), x1), xmul(x1, 0.5f));
    }
    if (n4 != 0)
    {
        n12 = at<int32_t>(fr + 24);
        if (n9 > 0)
        {
            p5 = n12;
            n13 = n7;
            n14 = n9;
            for (;;)
            {
                tick(32);
                n15 = at<int32_t>(p5 + 4) & 0x3ffffu;
                n16 = n15 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4 - n15));
                p6 = n16 == 0 || n16 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n16);
                n10 = linked<0x13606f0u, 0x13606f4u>();
                if (at<int32_t>(p6 + 8) == n10)
                {
                    n17 = at<int32_t>(p5 + 4) & 0x3ffffu;
                    n18 = n17 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 4 - n17));
                    p7 = n18 == 0 || n18 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(n18);
                    n10 = at<int32_t>(p7 + 12);
                    p8 = at<int32_t>(p7 + 16);
                    if (n10 <= 0)
                        n19 = p5 + 4;
                    else
                    {
                        n20 = p8;
                        n21 = at<int32_t>(p8 + 8);
                        n19 = p5 + 4;
                        for (;;)
                        {
                            tick(32);
                            if (n21 != 0)
                            {
                                vu.hset(3, w1);
                                p9 = slot::GetLayoutClass(n21, fr, xd, nd, 0x136075cu);
                                if (p9 != 0)
                                    at<int32_t>(p9 + 400) = 0;
                            }
                            if (n10 - 1 == 0)
                                break;
                            n21 = at<int32_t>(n20 + 20 + 8);
                            n20 += 20;
                            n10 -= 1;
                        }
                        n10 = at<int32_t>(p7 + 12);
                    }
                    n22 = at<int32_t>(p7 + 16);
                    if (n10 > 0)
                    {
                        p10 = n22;
                        for (;;)
                        {
                            tick(32);
                            n23 = at<int32_t>(p10 + 16);
                            n24 = n23 & 0x3ffffu;
                            p11 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p10 + 16 - n24));
                            n25 = g::i32_001e0ed4;
                            if (p11 != 0)
                            {
                                n26 = n23 >> 18;
                                if (p11 != n25)
                                {
                                    p12 = at<int32_t>(p11 + 8);
                                    n25 = (n26 & 0xfffu) * at<int32_t>(p12 + 12);
                                    n19 = p12;
                                    n27 = at<int32_t>(p11 + 16) + n25;
                                    goto L_13607e4;
                                }
                                n25 = n26;
                            }
                            n27 = 0;
L_13607e4:;
                            n28 = at<int32_t>(p10 + 8);
                            if (n28 != 0)
                            {
                                vu.hset(3, w1);
                                tick(8);
                                n25 = unloadObj(n28, n19, n2, n13, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr, x12);
                                w1 = vu.hget(3);
                                at<int32_t>(p10 + 8) = 0;
                                x1 = x12;
                            }
                            if (n27 != 0)
                            {
                                vu.hset(3, w1);
                                tick(8);
                                gStatSetGObjAdrs(n27, 0);
                                n19 = 0;
                            }
                            if (n10 - 1 == 0)
                            {
                                n10 = n25;
                                break;
                            }
                            p10 += 20;
                            n10 -= 1;
                        }
                    }
                }
                at<int32_t>(p5 + 72) = 0;
                if (n14 - 1 == 0)
                    break;
                p5 += 76;
                n14 -= 1;
            }
        }
    }
    n29 = at<int32_t>(fr + 24);
    if (n9 > 0)
    {
        n30 = n9;
        n31 = at<int32_t>(fr + 16);
        for (;;)
        {
            tick(32);
            n32 = at<int32_t>(fr + 20);
            vu.hset(3, w1);
            tick(8);
            n10 = gamecore_sub_01360068(n31, n29, fr, 0, n32, fr);
            w2 = vu.hget(3);
            if (n30 - 1 == 0)
                break;
            n29 += 76;
            n30 -= 1;
            w1 = w2;
            n31 = at<int32_t>(fr + 16);
        }
        w1 = w2;
    }
    n33 = at<int32_t>(fr + 24);
    for (;;)
    {
        tick(32);
        if (n9 <= 0)
            n34 = 0;
        else
        {
            p13 = n33;
            n35 = 0;
            n36 = n9;
            for (;;)
            {
                tick(32);
                n10 = at<int32_t>(p13 + 72);
                if (n10 != 0)
                    n34 = n35;
                else
                {
                    n37 = at<int32_t>(fr + 16);
                    n38 = at<int32_t>(fr + 20);
                    vu.hset(3, w1);
                    tick(8);
                    n39 = gamecore_sub_01360068(n37, p13, g::a_001e0fd0, 1, n38, fr);
                    w1 = vu.hget(3);
                    n34 = n35 | n39;
                    n10 = n39;
                }
                if (n36 - 1 == 0)
                    break;
                p13 += 76;
                n35 = n34;
                n36 -= 1;
            }
        }
        if (n34 == 0)
        {
            vu.hset(3, w1);
            return n10;
        }
        n33 = at<int32_t>(fr + 24);
    }
}

// gamecore_sub_013608E8 (0x13608e8)
int32_t gamecore_sub_013608E8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = g::i32_014663ac + (n2 & 0x3ffu) * 156;
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    uint32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const int32_t n6 = n1 << 27 >> 27;
    const int32_t n7 = linkhi<0x13609a0u>();
    const int32_t n8 = linked<0x13609a0u, 0x13609a8u>();
    const uint32_t p3 = n5 + n6 * 60;
    const int32_t n9 = n1 >> 15 & 0x3fffu;
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 4) & 0xfffffffeu;
    const uint32_t p4 = g::i32_001e0ed4 != n8 ? n8 : 0;
    const uint32_t p5 = p4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16) + n9 * 20);
    const int32_t n10 = at<uint16_t>(p5 + 16);
    at<int16_t>(p5 + 16) = n10 + 1;
    if ((uint16_t)(n10 + 1) == 1)
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrLoadSegmentIndex(n7 + linklo<0x1360a24u>(), n9, fr, n8, n5, n2, 1966080, n7, fr, xd, nd, 0x1360a34u);
        float x1{};
        slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1360a3cu);
        int32_t n11 = at<int32_t>(fr);
        if ((uint32_t)(n11 - 57007) >= 2u)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, x1, nd, 0x1360a68u);
                n11 = at<int32_t>(fr);
            } while ((uint32_t)(n11 - 57007) >= 2u);
        }
        if (n11 != 57008)
        {
            tick(8);
            initstage(g::a_001e0c88, n9, n2 & 0x3ffu, n6, 1, 0, slot::reg(10), slot::reg(11), x1, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        }
    }
    const int32_t n12 = at<int32_t>(p3 + 4) & 0xfffffffcu | 5;
    at<int32_t>(p3 + 4) = n12;
    return n12;
}

// gamecore_sub_01360AD8 (0x1360ad8)
int32_t gamecore_sub_01360AD8(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, n3{}, p2{}, n5{}, p3{}, p4{}, p5{}, nd{}, n10{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n11{};
    float xd{};
    p1 = g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156;
    n3 = at<int32_t>(p1 + 8);
    n4 = n3 & 0x3ffffu;
    p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    n6 = linkhi<0x1360b80u>();
    n7 = linked<0x1360b80u, 0x1360b88u>();
    p3 = n5 + (n1 << 27 >> 27) * 60;
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 4) & 0xfffffffbu;
    p4 = g::i32_001e0ed4 == n7 ? 0 : n7;
    n8 = n1 >> 15 & 0x3fffu;
    p5 = p4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16) + n8 * 20);
    n9 = at<uint16_t>(p5 + 16);
    at<int16_t>(p5 + 16) = n9 + 65535;
    if ((uint16_t)(n9 + 65535) == 0)
    {
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1360bf4u>(), n8, fr, n8, n5, 1966080, n6, n2, fr, xd, nd, 0x1360c04u);
        if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        {
            n10 = at<int32_t>(p3 + 4);
            goto L_1360c48;
        }
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1360c30u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
    }
    n10 = at<int32_t>(p3 + 4);
L_1360c48:;
    n11 = n10 & 0xfffffffcu;
    at<int32_t>(p3 + 4) = n11;
    return n11;
}

// gamecore_sub_01360C68 (0x1360c68)
int32_t gamecore_sub_01360C68(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    uint32_t p3 = n5 + (n1 << 27 >> 27) * 60 + 20;
    int32_t n7 = 3;
    for (;;)
    {
        tick(32);
        const uint32_t n8 = at<int32_t>(p3);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        const int32_t n10 = g::i32_001e0ed4;
        int32_t n11{};
        if (p4 != 0 && p4 != n10)
            n11 = at<int32_t>(p4 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n11 = 0;
        const int32_t n12 = g::i32_001e0ed4;
        int32_t n13{};
        if (n11 == 0)
            n13 = -1;
        else
        {
            const int32_t n14 = linked<0x1360dc4u, 0x1360dc8u>();
            const uint32_t p5 = n12 == n14 ? 0 : n14;
            const int32_t n15 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
            n13 = (n11 - n15 >> 2) * -858993459;
        }
        int32_t n16 = at<int32_t>(p3 + 4) & 0xfffffffeu;
        at<int32_t>(p3 + 4) = n16;
        if (n13 >= 0)
        {
            tick(8);
            n16 = backStageCheckLoadSeg(p3);
            if (n16 != 0)
            {
                tick(8);
                float xd{};
                const int32_t n17 = createScriptObj(g::a_01367090, n13 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, slot::freg(0), fr, xd);
                uint32_t nd{};
                n16 = slot::isysAddGroupWithLinkParam(n17, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1360e58u);
                at<int32_t>(p3 + 4) = at<int32_t>(p3 + 4) | 1;
            }
        }
        if (n7 - 1 < 0)
            return n16;
        p3 += 8;
        n7 -= 1;
    }
}

// gamecore_sub_01360EA0 (0x1360ea0)
float gamecore_sub_01360EA0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    const int32_t n7 = n5 + (n1 << 27 >> 27) * 60;
    uint32_t p3 = n7 + 16;
    int32_t n8 = n7 + 20;
    int32_t n9 = 3;
    for (;;)
    {
        tick(32);
        const uint32_t n10 = at<int32_t>(p3 + 4);
        const int32_t n11 = n10 & 0x3ffffu;
        const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n8 - n11));
        const int32_t n12 = g::i32_001e0ed4;
        int32_t n13{};
        if (p4 != 0 && p4 != n12)
            n13 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n13 = 0;
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15{};
        if (n13 == 0)
            n15 = -1;
        else
        {
            const int32_t n16 = linked<0x1361004u, 0x1361008u>();
            const uint32_t p5 = n14 == n16 ? 0 : n16;
            const int32_t n17 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
            n15 = (n13 - n17 >> 2) * -858993459;
        }
        uint32_t n18 = at<int32_t>(p3 + 8);
        if (n15 >= 0)
        {
            if ((n18 & 1) != 0)
            {
                tick(8);
                float xd{};
                const int32_t n19 = createScriptObj(g::a_013671b8, n15 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
                uint32_t nd{};
                slot::isysAddGroupWithLinkParam(n19, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1361088u);
            }
            n18 = at<int32_t>(p3 + 8);
        }
        at<int32_t>(p3 + 8) = n18 & 0xfffffffeu;
        if (n9 - 1 < 0)
            return x1;
        p3 += 8;
        n8 += 8;
        n9 -= 1;
    }
}

// gamecore_sub_013610D8 (0x13610d8)
void gamecore_sub_013610D8(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5 & 0x3ffu;
    const uint32_t n3 = n2 << 5;
    int32_t n4 = g::i32_014663ac + n2 * 156;
    int32_t n5 = 1;
    for (;;)
    {
        tick(32);
        const uint32_t n6 = at<int32_t>(n4);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p1 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n7));
        const int32_t n8 = g::i32_001e0ed4;
        int32_t n9{};
        if (p1 != 0 && p1 != n8)
            n9 = at<int32_t>(p1 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
        else
            n9 = 0;
        const int32_t n10 = g::i32_001e0ed4;
        int32_t n11{};
        if (n9 == 0)
            n11 = -1;
        else
        {
            const int32_t n12 = linked<0x136119cu, 0x13611a0u>();
            const uint32_t p2 = n10 == n12 ? 0 : n12;
            const int32_t n13 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
            n11 = (n9 - n13 >> 2) * -858993459;
        }
        if (n11 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n14 = createScriptObj(g::a_01367090, n11 << 15 | n3, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
            uint32_t nd{};
            slot::isysAddGroupWithLinkParam(n14, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1361214u);
        }
        if (n5 - 1 < 0)
            return;
        n4 += 4;
        n5 -= 1;
    }
}

// gamecore_sub_01361248 (0x1361248)
int32_t gamecore_sub_01361248(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5 & 0x3ffu;
    const uint32_t n3 = n2 << 5;
    int32_t n4 = g::i32_014663ac + n2 * 156;
    int32_t n5 = 1;
    for (;;)
    {
        tick(32);
        const uint32_t n6 = at<int32_t>(n4);
        const int32_t n7 = n6 & 0x3ffffu;
        const uint32_t p1 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n7));
        const int32_t n8 = g::i32_001e0ed4;
        int32_t n9{};
        if (p1 != 0 && p1 != n8)
            n9 = at<int32_t>(p1 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p1 + 8) + 12);
        else
            n9 = 0;
        const int32_t n10 = g::i32_001e0ed4;
        int32_t n11{};
        if (n9 == 0)
            n11 = -1;
        else
        {
            const int32_t n12 = linked<0x136130cu, 0x1361310u>();
            const uint32_t p2 = n10 == n12 ? 0 : n12;
            const int32_t n13 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
            n11 = (n9 - n13 >> 2) * -858993459;
        }
        if (n11 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n14 = createScriptObj(g::a_013671b8, n11 << 15 | n3, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
            uint32_t nd{};
            n11 = slot::isysAddGroupWithLinkParam(n14, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1361384u);
        }
        if (n5 - 1 < 0)
            return n11;
        n4 += 4;
        n5 -= 1;
    }
}

// gamecore_sub_013613B8 (0x13613b8)
int32_t gamecore_sub_013613B8(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n2 = at<int32_t>(p1 + 8);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    int32_t n5 = n4 + (n1 << 27 >> 27) * 60 + 52;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t n7 = at<int32_t>(n5);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n8));
        int32_t n9 = g::i32_001e0ed4;
        int32_t n10{};
        if (p3 != 0 && p3 != n9)
        {
            n9 = at<int32_t>(at<int32_t>(p3 + 8) + 12);
            n10 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * n9;
        }
        else
            n10 = 0;
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (n10 == 0)
            n12 = -1;
        else
        {
            const int32_t n13 = linked<0x1361504u, 0x1361508u>();
            const uint32_t p4 = n11 == n13 ? 0 : n13;
            const int32_t n14 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n12 = (n10 - n14 >> 2) * -858993459;
            n9 = -858993459;
        }
        if (n12 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n15 = createScriptObj(g::a_01366ec0, n12, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
            uint32_t nd{};
            n9 = slot::isysAddGroupWithLinkParam(n15, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1361574u);
        }
        if (n6 - 1 < 0)
            return n9;
        n5 += 4;
        n6 -= 1;
    }
}

// gamecore_sub_013615A8 (0x13615a8)
void gamecore_sub_013615A8(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n2 = at<int32_t>(p1 + 8);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n3));
    int32_t n4{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n4 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n4 = 0;
    int32_t n5 = n4 + (n1 << 27 >> 27) * 60 + 52;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t n7 = at<int32_t>(n5);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n8));
        const int32_t n9 = g::i32_001e0ed4;
        int32_t n10{};
        if (p3 != 0 && p3 != n9)
            n10 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n10 = 0;
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (n10 == 0)
            n12 = -1;
        else
        {
            const int32_t n13 = linked<0x13616f4u, 0x13616f8u>();
            const uint32_t p4 = n11 == n13 ? 0 : n13;
            const int32_t n14 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n12 = (n10 - n14 >> 2) * -858993459;
        }
        if (n12 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n15 = createScriptObj(g::a_01366fc8, n12, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
            uint32_t nd{};
            slot::isysAddGroupWithLinkParam(n15, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1361764u);
        }
        if (n6 - 1 < 0)
            return;
        n5 += 4;
        n6 -= 1;
    }
}

// gamecore_sub_01361798 (0x1361798)
int32_t gamecore_sub_01361798(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    int32_t n7 = n5 + (n1 << 27 >> 27) * 60 + 8;
    int32_t n8 = 2;
    for (;;)
    {
        tick(32);
        const uint32_t n9 = at<int32_t>(n7);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (p3 != 0 && p3 != n11)
            n12 = at<int32_t>(p3 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n12 = 0;
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (n12 == 0)
            n14 = -1;
        else
        {
            const int32_t n15 = linked<0x13618f4u, 0x13618f8u>();
            const uint32_t p4 = n13 == n15 ? 0 : n15;
            const int32_t n16 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n14 = (n12 - n16 >> 2) * -858993459;
        }
        if (n14 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n17 = createScriptObj(g::a_01367090, n14 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
            uint32_t nd{};
            n14 = slot::isysAddGroupWithLinkParam(n17, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x136196cu);
        }
        if (n8 - 1 < 0)
            return n14;
        n7 += 4;
        n8 -= 1;
    }
}

// gamecore_sub_013619A0 (0x13619a0)
void gamecore_sub_013619A0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = n1 >> 5;
    const uint32_t p1 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n2 & 0x3ffu) * 156);
    const uint32_t n3 = at<int32_t>(p1 + 8);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 8 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = (n2 & 0x3ffu) << 5;
    int32_t n7 = n5 + (n1 << 27 >> 27) * 60 + 8;
    int32_t n8 = 2;
    for (;;)
    {
        tick(32);
        const uint32_t n9 = at<int32_t>(n7);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n7 - n10));
        const int32_t n11 = g::i32_001e0ed4;
        int32_t n12{};
        if (p3 != 0 && p3 != n11)
            n12 = at<int32_t>(p3 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            n12 = 0;
        const int32_t n13 = g::i32_001e0ed4;
        int32_t n14{};
        if (n12 == 0)
            n14 = -1;
        else
        {
            const int32_t n15 = linked<0x1361afcu, 0x1361b00u>();
            const uint32_t p4 = n13 == n15 ? 0 : n15;
            const int32_t n16 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
            n14 = (n12 - n16 >> 2) * -858993459;
        }
        if (n14 >= 0)
        {
            tick(8);
            float xd{};
            const int32_t n17 = createScriptObj(g::a_013671b8, n14 << 15 | n6, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
            uint32_t nd{};
            slot::isysAddGroupWithLinkParam(n17, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1361b74u);
        }
        if (n8 - 1 < 0)
            return;
        n7 += 4;
        n8 -= 1;
    }
}

// gamecore_sub_01361E88 (0x1361e88)
int32_t gamecore_sub_01361E88(int32_t n1, int32_t n2)
{
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n3 = n2 < 0 ? 0 : n2;
    const int32_t n4 = n1 < 0 ? 0 : n1;
    const int32_t n5 = at<int32_t>(p1 + 64);
    const float x1 = at<float>(p1 + 56);
    const float x2 = fin(at<float>(p1 + 24));
    const int32_t n6 = at<int32_t>(p1 + 60);
    const int32_t n7 = at<int32_t>(p1 + 52);
    const float x3 = fin(at<float>(p1 + 20));
    if (n6 == 0)
        trap(0x1361efcu);
    const int32_t n8 = toint(fdiv(x2 * (float)asint(x1), fdiv(x2, (float)n5))) - 1;
    const int32_t n9 = n3 < n8 ? n3 : n8;
    const int32_t n10 = toint(fdiv(x3 * (float)n7, fdiv(x3, (float)n6))) - 1;
    const int32_t n11 = n4 < n10 ? n4 : n10;
    const int32_t n12 = idiv(n9, n5) * n7 + idiv(n11, n6);
    const uint32_t p2 = (n12 * 39 + g::i32_014663b4 << 2) + g::i32_014663ac;
    const int32_t n13 = at<int32_t>(p2 + 8) & 0x3ffffu;
    const uint32_t p3 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n13));
    int32_t n14{};
    if (p3 == 0)
        n14 = 0;
    else
        n14 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    if (n14 == 0)
        return -1;
    const uint32_t n16 = n12 << 5 | irem(n9, n5) * n6 + irem(n11, n6) & 0x1fu;
    const int32_t n17 = getstagenumber(n16);
    return n17 << 15 | n16;
}

// gamecore_sub_01362020 (0x1362020)
int32_t gamecore_sub_01362020(int32_t n1, gptr<S7299> p1)
{
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    if (n4 == 0)
        return 0;
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t p4 = (g::i32_014663b4 << 2) + (g::i32_014663ac + (n1 >> 5 & 0x3ffu) * 156);
    const uint32_t n7 = at<int32_t>(p4 + 8);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n8));
    int32_t n9{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n9 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n9 = 0;
    const int32_t n10 = n9 + (n1 << 27 >> 27) * 60;
    if (n6 == 0)
        return 0;
    uint32_t n11 = at<int32_t>(n4);
    int32_t n12 = n6 - 1;
    for (;;)
    {
        const int32_t n13 = n11 & 0x3ffffu;
        const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n13));
        int32_t n14{};
        if (p6 == 0)
            n14 = 0;
        else if (p6 == at<int32_t>(g::a_001e0ed4))
            n14 = 0;
        else
            n14 = at<int32_t>(p6 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        if (n14 == n10)
            return 1;
        if (n12 - 1 == -1)
            return 0;
        n11 = at<int32_t>(n4 + 4);
        n4 += 4;
        n12 -= 1;
    }
}

// gamecore_sub_01364CD8 (0x1364cd8)
void gamecore_sub_01364CD8(gptr<S7293> p1, gptr<S7293> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p3{}, p4{}, p5{}, p6{}, n27{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n28{}, n29{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n30{}, n31{};
    p3 = g::i32_014663a8;
    x1 = fin(at<float>(p3 + 20)) * (float)asint(at<float>(p3 + 52));
    n1 = toint(x1 * 0.5f - fin(g::f32_01465990));
    n2 = toint(fin(g::f32_01465998) + fin(at<float>(p3 + 24)) * (float)asint(at<float>(p3 + 56)) * 0.5f);
    if (n1 < 0)
        n3 = 0;
    else
    {
        x2 = (float)n1;
        n3 = x1 >= x2 ? int32_t(toint(x2)) : int32_t(toint(x1 - 1.0f));
    }
    p4 = g::i32_014663a8;
    if (n2 < 0)
        n4 = 0;
    else
    {
        x3 = (float)n2;
        x4 = fin(at<float>(p4 + 24)) * (float)asint(at<float>(p4 + 56));
        if (x4 >= x3)
        {
            p4 = g::i32_014663a8;
            n4 = toint(x3);
        }
        else
        {
            p4 = g::i32_014663a8;
            n4 = toint(x4 - 1.0f);
        }
    }
    at<int32_t>(fr) = 0;
    x5 = at<float>(p4 + 64);
    x6 = at<float>(p4 + 24);
    n5 = toint(fdiv(fin(at<float>(p4 + 20)), (float)asint(at<float>(p4 + 60))));
    n6 = idiv(n3, n5);
    at<int32_t>(fr + 4) = irem(n3, n5);
    if (n5 == 0)
        trap(0x1364e60u);
    n7 = toint(fdiv(fin(x6), (float)asint(x5)));
    n8 = idiv(n4, n7);
    at<int32_t>(fr + 8) = irem(n4, n7);
    n9 = gamecore_sub_01361E88(n6, n8);
    if (n9 < 0)
        n10 = 0;
    else
    {
        if (p2->i32_0000 < 0)
            n11 = 0;
        else
        {
            n12 = p2->i32_0000;
            p5 = p2;
            while (n12 != n9)
            {
                n12 = at<int32_t>(p5 + 4);
                if (n12 < 0)
                {
                    n11 = 0;
                    goto L_1364ee0;
                }
                p5 += 4;
            }
            n11 = 1;
        }
L_1364ee0:;
        n10 = n11 != 0 ? 1 : 0;
    }
    if (n10 == 0)
    {
        p6 = g::i32_014663a8;
        n13 = p1->i32_0000;
        n14 = at<int32_t>(p6 + 52);
        n15 = n13 >> 5 & 0x3ffu;
        if (n14 == 0)
            trap(0x1364f10u);
        n16 = at<int32_t>(p6 + 60);
        n17 = n13 << 27 >> 27;
        n18 = irem(n15, n14) * n16 + irem(n17, n16);
        n19 = idiv(n15, n14) * at<int32_t>(p6 + 64) + idiv(n17, n16);
        if (n18 < 0)
        {
            n28 = gamecore_sub_01361E88(n6, n8);
            if (n28 < 0)
                n29 = 0;
            else
            {
                p1->i32_0000 = n28;
                n29 = 1;
            }
            if (n29 == 0)
            {
                at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
                return;
            }
            at<int32_t>(fr) = 1;
            at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
            return;
        }
        n20 = n6 - n18;
        if (n20 < 0)
            n20 = n18 - n6;
        if (n20 < 2)
        {
            n21 = n8 - n19;
            if (n21 < 0)
            {
                if (n19 - n8 >= 2)
                    goto L_1364fcc;
                n22 = (int32_t)(n6 < n18);
            }
            else
            {
                if (n21 >= 2)
                    goto L_1364fd0;
                n22 = (int32_t)(n6 < n18);
            }
            if (n22 == 0)
                n23 = (int32_t)(n18 < n6);
            else
            {
                if (n5 - 20 < at<int32_t>(fr + 4))
                {
                    n6 += 1;
                    goto L_1365034;
                }
                n23 = (int32_t)(n18 < n6);
            }
            if (n23 == 0)
            {
                n24 = (int32_t)(n8 < n19);
                goto L_1365038;
            }
            n6 = n6 - (int32_t)(at<int32_t>(fr + 4) < 20);
L_1365034:;
            n24 = (int32_t)(n8 < n19);
L_1365038:;
            if (n24 == 0)
                n25 = (int32_t)(n19 < n8);
            else
            {
                if (n7 - 20 < at<int32_t>(fr + 8))
                {
                    n8 += 1;
                    goto L_1365074;
                }
                n25 = (int32_t)(n19 < n8);
            }
            if (n25 == 0)
                goto L_1365078;
            n8 = n8 - (int32_t)(at<int32_t>(fr + 8) < 20);
L_1365074:;
L_1365078:;
            n26 = gamecore_sub_01361E88(n6, n8);
            if (n26 < 0)
                n27 = 0;
            else
            {
                p1->i32_0000 = n26;
                n27 = 1;
            }
            at<int32_t>(fr) = (int32_t)(n27 != 0);
            at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
            return;
        }
    }
L_1364fcc:;
L_1364fd0:;
    n30 = gamecore_sub_01361E88(n6, n8);
    if (n30 < 0)
        n31 = 0;
    else
    {
        p1->i32_0000 = n30;
        n31 = 1;
    }
    if (n31 == 0)
    {
        at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
        return;
    }
    at<int32_t>(fr) = 1;
    at<int32_t>((at<int32_t>(fr) << 2) + (uint32_t)p1) = -1;
}

// gamecore_sub_013650E0 (0x13650e0)
void gamecore_sub_013650E0(uint32_t sp)
{
    const uint32_t fr = sp - 144;
    tick(8);
    initSlowManager();
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = CheckCamFinalizerReady();
        const int32_t n2 = g::i32_014663b0;
        uint32_t nd{};
        float xd{};
        if (n1 == 0 || n2 == 0)
            slot::scrRun(fr, xd, nd, 0x1365140u);
        else
        {
            if (g::i32_014663a8 != 0 && g::i32_014663ac != 0)
            {
                for (;;)
                {
                    tick(32);
                    int32_t n6{}, n7{}, n5{}, n3{}, n8{}, n4{};
                    int32_t n9 = slot::isysGroupForFirst(18759696, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x1365178u);
                    int32_t n10{}, n11{};
                    if (n9 == 0)
                    {
                        n10 = 0;
                        n11 = 0;
                    }
                    else
                    {
                        int32_t n12 = 0;
                        for (;;)
                        {
                            tick(32);
                            n10 = at<int32_t>(n9);
                            const int32_t n13 = slot::isysGroupForNext(n9, xd, nd, 0x1365198u);
                            if (n13 == 0)
                            {
                                n11 = n12 + 1;
                                break;
                            }
                            n9 = n13;
                            n12 += 1;
                        }
                    }
                    if (n10 != 0)
                        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13651b0u);
                    if (n11 <= 0)
                        break;
                    slot::gamecore_sub_01362208(fr, 18759496, fr, xd, nd, 0x13651c0u);
                    slot::scrRun(fr, xd, nd, 0x13651c8u);
                }
                slot::gamecore_sub_01362208(fr, 18759496, fr, xd, nd, 0x13651d8u);
                slot::gamecore_sub_013649E0(18759496, fr, g::a_013672b0, g::a_01367328, 1, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13651f8u);
                tick(8);
                gamecore_sub_01364CD8(fr + 32, 18759472, fr);
                slot::gamecore_sub_013649E0(18759472, fr + 32, g::a_013613b8, g::a_013615a8, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1365220u);
            }
            slot::scrRun(fr, xd, nd, 0x1365228u);
        }
    }
}

// GetStageContext (0x1365230)
float GetStageContext(uint64_t w1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::u16_01468240;
    at<int8_t>((uint32_t)w1 + 2) = g::u8_01468242;
    at<int16_t>((int32_t)w1) = n1;
    q128 q1 = g::q_001e0fd0;
    at<q128>((uint32_t)w1 + 48) = q1;
    const uint32_t p1 = g::i32_014663a8;
    uint64_t w2{};
    if (p1 == 0 || g::i32_014663ac == 0)
    {
        w2 = q1.hi;
        vu.hset(2, w2);
        return x1;
    }
    const uint32_t p2 = at<int32_t>((uint32_t)w1 + 4);
    const int32_t n2 = toint(xsub(xmul(xmul(at<float>(p1 + 20), (float)asint(at<float>(p1 + 52))), 0.5f), at<float>(p2)));
    at<int32_t>((uint32_t)w1 + 8) = n2;
    const uint32_t p3 = g::i32_014663a8;
    const int32_t n3 = toint(xadd(at<float>(p2 + 8), xmul(xmul(at<float>(p3 + 24), (float)asint(at<float>(p3 + 56))), 0.5f)));
    at<int32_t>((uint32_t)w1 + 12) = n3;
    const int32_t n4 = toint(at<float>(g::i32_014663a8 + 20));
    const int32_t n5 = idiv(n2, n4);
    at<int32_t>((uint32_t)w1 + 16) = n4;
    const int32_t n6 = toint(at<float>(g::i32_014663a8 + 24));
    at<int32_t>((uint32_t)w1 + 20) = n6;
    if (n4 == 0)
        trap(0x1365314u);
    const int32_t n7 = idiv(n3, n6);
    at<int32_t>((uint32_t)w1 + 24) = n5;
    const int32_t n8 = n5 < 0 ? 0 : n5;
    at<int32_t>((uint32_t)w1 + 24) = n8;
    const int32_t n9 = n7 < 0 ? 0 : n7;
    at<int32_t>((uint32_t)w1 + 28) = n9;
    const int32_t n10 = at<int32_t>(at<int32_t>(g::a_014663a8) + 52);
    const int32_t n11 = n8 < n10 - 1 ? n8 : n10 - 1;
    at<int32_t>((uint32_t)w1 + 24) = n11;
    const int32_t n12 = at<int32_t>(at<int32_t>(g::a_014663a8) + 56);
    const int32_t n13 = n9 < n12 - 1 ? n9 : n12 - 1;
    at<int32_t>((uint32_t)w1 + 28) = n13;
    const uint32_t p4 = at<int32_t>(g::a_014663a8);
    const float x2 = at<float>(p4 + 20);
    at<float>((uint32_t)w1 + 48) = xsub(xmul(xmul(x2, (float)asint(at<float>(p4 + 52))), 0.5f), xadd(xmul((float)n11, x2), xmul(x2, 0.5f)));
    const uint32_t p5 = at<int32_t>(g::a_014663a8);
    const float x3 = at<float>(p5 + 24);
    const float x4 = xsub(xadd(xmul((float)n13, x3), xmul(x3, 0.5f)), xmul(xmul(x3, (float)asint(at<float>(p5 + 56))), 0.5f));
    at<float>((uint32_t)w1 + 56) = x4;
    at<int32_t>((uint32_t)w1 + 32) = n13 * at<int32_t>(at<int32_t>(g::a_014663a8) + 52) + n11;
    const int32_t n14 = !xlt(x4, at<float>(p2 + 8)) ? 0 : 2;
    x1 = at<float>((uint32_t)w1 + 48);
    const int32_t n15 = xlt(at<float>(p2), x1) ? 1 : 0;
    const int32_t n16 = n15 + n14;
    at<int32_t>((uint32_t)w1 + 36) = n16;
    const int32_t n17 = at<int32_t>((uint32_t)w1 + 24);
    const int32_t n18 = at<int32_t>((uint32_t)w1 + 28);
    vu.hset(2, q1.hi);
    iosSPrintf(n16, (uint32_t)w1, g::a_01468248, sx64(n17 + 65), sx64(n18), w1, 0x14663a8ull, sx64(p2), sx64(n14), fr);
    w2 = vu.hget(2);
    vu.hset(2, w2);
    return x1;
}

// stagemanager_checkstageAlreadyLoadRequestedByStrptr (0x1365ab0)
int32_t stagemanager_checkstageAlreadyLoadRequestedByStrptr(gptr<S7310> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = g::i32_001e0ed4;
    int32_t n5{}, n6{};
    if (n3 == 0)
    {
        n5 = linkhi<0x1365b54u>();
        n6 = -1;
    }
    else
    {
        const int32_t n7 = linked<0x1365b14u, 0x1365b18u>();
        const uint32_t p3 = n4 == n7 ? 0 : n7;
        const int32_t n8 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n5 = linkhi<0x1365b14u>();
        n6 = (n3 - n8 >> 2) * -858993459;
    }
    const int32_t n9 = n5 + linklo<0x1365b5cu>();
    const uint32_t p4 = g::i32_001e0ed4 == n9 ? 0 : n9;
    uint32_t p5{};
    if (p4 == 0)
    {
        p5 = 0;
        return at<uint16_t>(p5 + 16);
    }
    p5 = at<int32_t>(p4 + 16) + n6 * 20;
    return at<uint16_t>(p5 + 16);
}

// stagemanager_loadstageByStrptrWithTargetObjectAreaCenter (0x1365b90)
int32_t stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(gptr<S7317> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1365ba8u);
    const uint32_t n3 = p1->p_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n5 = at<int32_t>(p2 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n5 = 0;
    int32_t n6{};
    if (n5 == 0)
        n6 = -1;
    else
    {
        const int32_t n7 = linked<0x1365c14u, 0x1365c1cu>();
        const uint32_t p3 = g::i32_001e0ed4 == n7 ? 0 : n7;
        const int32_t n8 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n6 = (n5 - n8 >> 2) * -858993459;
    }
    at<int32_t>(fr + 4) = n2;
    tick(8);
    const float x2 = GetStageContext(sx64(fr), x1, fr);
    const int32_t n9 = g::i32_014663a8 == 0 || g::i32_014663ac == 0 ? int32_t(-1) : int32_t(at<int32_t>(fr + 32));
    tick(8);
    float x3{};
    const int32_t n10 = createScriptObj(g::a_013673a0, n6 << 16 | n9, g::i32_01465958, 4096, 0, 1, 0, 0, x2, fr, x3);
    r_f0 = x3;
    return n10;
}

// GetStageContextByPos (0x1365cc0)
int32_t GetStageContextByPos(uint64_t w1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    at<int32_t>((uint32_t)w1 + 4) = n1;
    GetStageContext(w1, x1, fr);
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
        return -1;
    return at<int32_t>((uint32_t)w1 + 32);
}

// CreateStageManager (0x1365d88)
void CreateStageManager(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_014663a8 = 0;
    g::i32_014663ac = 0;
    int32_t n2 = 4;
    int32_t n3 = 18759496;
    for (;;)
    {
        tick(32);
        at<int32_t>(n3) = -1;
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 += 4;
    }
    int32_t n4 = 4;
    int32_t n5 = 18759472;
    for (;;)
    {
        tick(32);
        at<int32_t>(n5) = -1;
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
        n5 += 4;
    }
    int32_t n6 = 4;
    int32_t n7 = 18759704;
    for (;;)
    {
        tick(32);
        at<int32_t>(n7) = -1;
        if (n6 - 1 < 0)
            break;
        n6 -= 1;
        n7 += 4;
    }
    tick(8);
    isysInitGroup(18759696);
    uint32_t nd{};
    float x1{};
    slot::gamecore_sub_013658E8(-1, 0, fr, x1, nd, 0x1365e4cu);
    float xd{};
    gcCreateScriptObj(g::a_013650e0, 0, g::a_001e0c88, 6144, 0, n1, x1, fr + 16, xd);
}

// CheckStageManagerLoadArea (0x1365eb8)
int32_t CheckStageManagerLoadArea(int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p1 = g::i32_014663a8;
    if (p1 == 0)
        return 0;
    const uint32_t n4 = g::i32_014663ac;
    if (n4 == 0)
        return 0;
    const uint32_t p2 = (n2 * at<int32_t>(p1 + 52) + n1) * 156 + n4;
    const uint32_t n5 = at<int32_t>(p2 + 8);
    const int32_t n6 = n5 & 0x3ffffu;
    const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n6));
    uint32_t n7{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n7 = 0;
    if (n7 == 0)
        return 0;
    const uint32_t n8 = at<int32_t>(n3 * 60 + n7 + 4);
    return n8 >> 2 & 1 | n8 & 2;
}

// GetStageCenter (0x1365f98)
void GetStageCenter(gptr<S7326> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    GetStageContext(sx64(fr), slot::freg(0), fr);
    q128 q1 = at<q128>(fr + 48);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
}

// GetStageName (0x1365fd0)
void GetStageName(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), slot::freg(0), fr);
    lib::strcpy(n1, fr);
}

// GetStageAreaNumber (0x1366010)
int32_t GetStageAreaNumber(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), slot::freg(0), fr);
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
        return -1;
    return at<int32_t>(fr + 32);
}

// GetStageAreaNumberByPos (0x1366060)
int32_t GetStageAreaNumberByPos(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = n1;
    const float x2 = GetStageContext(sx64(fr), x1, fr);
    int32_t n2{};
    if (g::i32_014663a8 == 0 || g::i32_014663ac == 0)
    {
        n2 = -1;
        r_f0 = x2;
        return n2;
    }
    n2 = at<int32_t>(fr + 32);
    r_f0 = x2;
    return n2;
}

// GetStageNumberByPos (0x13660a0)
int32_t GetStageNumberByPos(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), slot::freg(0), fr);
    int32_t n1{};
    if (g::i32_014663a8 == 0)
        n1 = -1;
    else
    {
        if (g::i32_014663ac == 0)
            return -1;
        const int32_t n2 = getstagenumber(at<int32_t>(fr + 32) << 5 | at<int32_t>(fr + 36) & 0x1fu);
        const int32_t n3 = at<int32_t>(fr + 32);
        const uint32_t n4 = at<int32_t>(fr + 36);
        n1 = getstagenumber(n2 << 15 | (n3 << 5 | n4 & 0x1fu));
    }
    return n1;
}

// SetStageManagerAreaPreload (0x1366120)
void SetStageManagerAreaPreload(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    PauseCamFinalizer(1);
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n2 = at<int32_t>(p1 + 52);
    if (n2 == 0)
        trap(0x1366170u);
    const float x1 = at<float>(p1 + 20);
    at<int32_t>(fr + 4) = 0;
    at<float>(fr) = -xadd(xmul(xsub((float)irem(n1, n2), xmul((float)n2, 0.5f)), x1), xmul(x1, 0.5f));
    const float x2 = at<float>(p1 + 56);
    const float x3 = at<float>(p1 + 24);
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = xadd(xmul(xsub((float)idiv(n1, n2), xmul((float)asint(x2), 0.5f)), x3), xmul(x3, 0.5f));
    SetCamFinalizerGeometry(fr, g::a_001e0fc0);
}

// SetStageManagerAreaPreloadWithAreaOffset (0x13661f0)
void SetStageManagerAreaPreloadWithAreaOffset(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    PauseCamFinalizer(1);
    const uint32_t p1 = g::i32_014663a8;
    const int32_t n3 = at<int32_t>(p1 + 52);
    if (n3 == 0)
        trap(0x136623cu);
    const float x1 = fin(at<float>(p1 + 20));
    at<int32_t>(fr + 4) = 0;
    at<float>(fr) = -(((float)irem(n1, n3) - (float)n3 * 0.5f) * x1 + x1 * 0.5f);
    const float x2 = at<float>(p1 + 56);
    const float x3 = fin(at<float>(p1 + 24));
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 8) = ((float)idiv(n1, n3) - (float)asint(x2) * 0.5f) * x3 + x3 * 0.5f;
    const uint32_t p2 = fr;
    const float x4 = at<float>(p2 + 4);
    const float x5 = at<float>(p2 + 8);
    const float x6 = at<float>(p2 + 12);
    const float x7 = at<float>(n2 + 4);
    const float x8 = at<float>(n2 + 8);
    const uint32_t p3 = fr;
    at<float>(p3) = vuadd(fin(at<float>(p2)), fin(at<float>(n2)));
    at<float>(p3 + 4) = vuadd(fin(x4), fin(x7));
    at<float>(p3 + 8) = vuadd(fin(x5), fin(x8));
    at<float>(p3 + 12) = x6;
    SetCamFinalizerGeometry(fr, g::a_001e0fc0);
}

// stagemanager_createsubthread (0x13662d8)
int32_t stagemanager_createsubthread(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float x1{};
    const int32_t n4 = createScriptObj(n1, n2, g::i32_01465958, 4096, 0, 1, 0, 0, slot::freg(0), fr, x1);
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n4, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1366330u);
    r_f0 = x1;
    return n4;
}

// stagemanager_loadstage (0x1366348)
int32_t stagemanager_loadstage(int32_t n1, uint32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n3 = createScriptObj(g::a_013673a0, n1 << 16 | n2, g::i32_01465958, 4096, 0, 1, 0, 0, slot::freg(0), fr, x1);
    r_f0 = x1;
    return n3;
}

// stagemanager_unloadstage (0x1366390)
int32_t stagemanager_unloadstage(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    const int32_t n2 = createScriptObj(g::a_013674b0, n1, g::i32_01465958, 4096, 0, 1, 0, 0, slot::freg(0), fr, x1);
    r_f0 = x1;
    return n2;
}

// stagemanager_unloadstagecore (0x1366598)
int32_t stagemanager_unloadstagecore(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x136659cu>();
    const int32_t n7 = linked<0x136659cu, 0x13665a4u>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 65535;
    int32_t n9{};
    if ((uint16_t)(n8 + 65535) != 0)
        n9 = n8 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1366608u>(), n1, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x136660cu);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1366638u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n9 = (int32_t)(b2);
                break;
            }
        }
    }
    return n9;
}

// GetStageNumberNumber (0x1366670)
int32_t GetStageNumberNumber(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr + 4) = g::a_01465990;
    GetStageContext(sx64(fr), slot::freg(0), fr);
    if (g::i32_014663a8 == 0)
        return -1;
    const int32_t n2 = at<int32_t>(fr + 32);
    if (g::i32_014663ac == 0)
        return -1;
    const int32_t n3 = getstagenumber(n2 << 5 | at<int32_t>(fr + 36) & 0x1fu);
    const int32_t n1 = getstagenumber(n3 << 15 | (at<int32_t>(fr + 32) << 5 | at<int32_t>(fr + 36) & 0x1fu));
    return n1;
}

// stagemanager_refleshCurrentArea (0x13666f8)
int32_t stagemanager_refleshCurrentArea(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (g::i32_011e3f48 < 0)
        return 21364736;
    uint32_t p1 = 18759496;
    int32_t n2 = g::i32_011e3f48;
    for (;;)
    {
        tick(32);
        tick(8);
        float xd{};
        const int32_t n3 = createScriptObj(g::a_01367288, n2, g::i32_01465958, 4096, 0, 1, 0, 0, x1, fr, xd);
        uint32_t nd{};
        const int32_t n1 = slot::isysAddGroupWithLinkParam(n3, 18759696, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1366770u);
        if (at<int32_t>(p1 + 4) < 0)
            return n1;
        n2 = at<int32_t>(p1 + 4);
        p1 += 4;
    }
}

// stagemanager_getCenterFromAreaId (0x13667b8)
void stagemanager_getCenterFromAreaId(gptr<S7329> p1, int32_t n1)
{
    const uint32_t p2 = g::i32_014663a8;
    const int32_t n2 = at<int32_t>(p2 + 52);
    if (n2 == 0)
        trap(0x13667e8u);
    const float x1 = fin(at<float>(p2 + 20));
    p1->i32_0004 = 0;
    p1->f32_0000 = -(((float)irem(n1, n2) - (float)n2 * 0.5f) * x1 + x1 * 0.5f);
    const uint32_t p3 = at<int32_t>(g::a_014663a8);
    const float x2 = at<float>(p3 + 56);
    const float x3 = fin(at<float>(p3 + 24));
    p1->f32_000c = 1.0f;
    p1->f32_0008 = ((float)idiv(n1, n2) - (float)asint(x2) * 0.5f) * x3 + x3 * 0.5f;
}

// stagemanager_checkstageAlreadyLoadRequested (0x1366890)
int32_t stagemanager_checkstageAlreadyLoadRequested(int32_t n1)
{
    const int32_t n2 = linked<0x1366894u, 0x13668a0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n2 ? 0 : n2;
    uint32_t p2{};
    if (p1 == 0)
    {
        p2 = 0;
        return at<uint16_t>(p2 + 16);
    }
    p2 = at<int32_t>(p1 + 16) + n1 * 20;
    return at<uint16_t>(p2 + 16);
}

// stagemanager_checkstageAlreadyLoaded (0x13668d8)
int32_t stagemanager_checkstageAlreadyLoaded(int32_t n1)
{
    return sheetMgrChkStageIndexResolve(n1);
}

// stagemanager_checkstageAlreadyLoadedByStrptr (0x13668f0)
int32_t stagemanager_checkstageAlreadyLoadedByStrptr(gptr<S7330> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
    if (n3 == 0)
        n4 = -1;
    else
    {
        const int32_t n5 = linked<0x136695cu, 0x1366964u>();
        const uint32_t p3 = g::i32_001e0ed4 == n5 ? 0 : n5;
        const int32_t n6 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n4 = (n3 - n6 >> 2) * -858993459;
    }
    const int32_t n7 = sheetMgrChkStageIndexResolve(n4);
    return n7;
}

// stagemanager_checkstageAlreadyLoadedByStageData (0x13669b0)
int32_t stagemanager_checkstageAlreadyLoadedByStageData(int32_t n1)
{
    const int32_t n2 = linked<0x13669b4u, 0x13669c0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n2 ? 0 : n2;
    const int32_t n3 = p1 == 0 ? int32_t(0) : int32_t(at<int32_t>(p1 + 16));
    const int32_t n4 = sheetMgrChkStageIndexResolve((n1 - n3 >> 2) * -858993459);
    return n4;
}

// stagemanager_unloadstageByStrptr (0x1366a00)
int32_t stagemanager_unloadstageByStrptr(gptr<S7332> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n3 = 0;
    int32_t n4{};
    if (n3 == 0)
        n4 = -1;
    else
    {
        const int32_t n5 = linked<0x1366a6cu, 0x1366a74u>();
        const uint32_t p3 = g::i32_001e0ed4 == n5 ? 0 : n5;
        const int32_t n6 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n4 = (n3 - n6 >> 2) * -858993459;
    }
    tick(8);
    float x1{};
    const int32_t n7 = createScriptObj(g::a_013674b0, n4, g::i32_01465958, 4096, 0, 1, 0, 0, slot::freg(0), fr, x1);
    r_f0 = x1;
    return n7;
}

// FlushStageManager (0x1366b70)
void FlushStageManager(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (g::i32_014663bc == n1)
        return;
    tick(8);
    float xd{};
    const int32_t n2 = createScriptObj(g::a_01361ce8, n1, g::i32_01465958, 4096, 0, 1, 0, 0, slot::freg(0), fr, xd);
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n2, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1366bd8u);
    g::i32_014663bc = n1;
}

// stagemanager_unloadstageByStrptr_nowait_norefcount (0x1366c18)
int32_t stagemanager_unloadstageByStrptr_nowait_norefcount(gptr<S7333> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const uint32_t n6 = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n7));
    int32_t n8{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n8 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n8 = 0;
    int32_t n9{}, n10{};
    if (n8 == 0)
    {
        n9 = linkhi<0x1366cc4u>();
        n10 = -1;
    }
    else
    {
        const int32_t n11 = linked<0x1366c84u, 0x1366c8cu>();
        const uint32_t p3 = g::i32_001e0ed4 == n11 ? 0 : n11;
        const int32_t n12 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
        n9 = linkhi<0x1366c84u>();
        n10 = (n8 - n12 >> 2) * -858993459;
    }
    uint32_t nd{};
    float x1{};
    const int32_t n13 = slot::sheetMgrUnloadSegmentIndex(n9 + linklo<0x1366cccu>(), n10, 0, n1, n2, n3, n4, n5, fr + 16, x1, nd, 0x0u);
    r_f0 = x1;
    return n13;
}

// gamecore_sub_01366EC0 (0x1366ec0)
int32_t gamecore_sub_01366EC0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = linked<0x1366ec4u, 0x1366ed4u>();
    const uint32_t p1 = g::i32_001e0ed4 != n7 ? n7 : 0;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 1;
    if ((uint16_t)(n8 + 1) != 1)
        return n8 + 1;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(linkhi<0x1366ec4u>() + linklo<0x1366f34u>(), n1, fr, n2, n3, n4, n5, n6, fr, xd, nd, 0x1366f44u);
    float x1{};
    slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1366f4cu);
    int32_t n10 = at<int32_t>(fr);
    if ((uint32_t)(n10 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x1366f78u);
            n10 = at<int32_t>(fr);
        } while ((uint32_t)(n10 - 57007) >= 2u);
    }
    if (n10 == 57008)
        return 57008;
    return initstage(g::a_001e0c88, n1, -1, -1, 1, 0, slot::reg(10), slot::reg(11), x1, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
}

// gamecore_sub_01366FC8 (0x1366fc8)
int32_t gamecore_sub_01366FC8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x1366fccu>();
    const int32_t n7 = linked<0x1366fccu, 0x1366fd4u>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 65535;
    int32_t n9{};
    if ((uint16_t)(n8 + 65535) != 0)
        n9 = n8 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1367038u>(), n1, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x136703cu);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367068u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n9 = (int32_t)(b2);
                break;
            }
        }
    }
    return n9;
}

// gamecore_sub_01367090 (0x1367090)
int32_t gamecore_sub_01367090(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n5 = linkhi<0x1367094u>();
    const int32_t n6 = linked<0x1367094u, 0x13670a0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n6 ? 0 : n6;
    const int32_t n7 = n1 >> 15 & 0x3fffu;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n7 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 1;
    if ((uint16_t)(n8 + 1) != 1)
        return n8 + 1;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(n5 + linklo<0x136711cu>(), n7, fr, 1966080, n5, n2, n3, n4, fr, xd, nd, 0x136712cu);
    float x1{};
    slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1367134u);
    int32_t n10 = at<int32_t>(fr);
    if ((uint32_t)(n10 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x1367160u);
            n10 = at<int32_t>(fr);
        } while ((uint32_t)(n10 - 57007) >= 2u);
    }
    if (n10 == 57008)
        return 57008;
    return initstage(g::a_001e0c88, n7, n1 >> 5 & 0x3ffu, n1 << 27 >> 27, 1, 0, slot::reg(10), slot::reg(11), x1, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
}

// gamecore_sub_013671B8 (0x13671b8)
int32_t gamecore_sub_013671B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x13671bcu>();
    const int32_t n7 = linked<0x13671bcu, 0x13671c8u>();
    const uint32_t p1 = g::i32_001e0ed4 != n7 ? n7 : 0;
    const int32_t n8 = n1 >> 15 & 0x3fffu;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n8 * 20);
    const int32_t n9 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n9 + 65535;
    int32_t n10{};
    if ((uint16_t)(n9 + 65535) != 0)
        n10 = n9 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1367230u>(), n8, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x1367234u);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367260u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n10 = (int32_t)(b2);
                break;
            }
        }
    }
    return n10;
}

// gamecore_sub_01367288 (0x1367288)
int32_t gamecore_sub_01367288(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_01360EA0(n1, x1, fr);
    return gamecore_sub_01360C68(n1, sp);
}

// gamecore_sub_013672B0 (0x13672b0)
int32_t gamecore_sub_013672B0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_013610D8(n1, x1, fr);
    tick(8);
    float xd{};
    const int32_t n2 = createScriptObj(g::a_013608e8, n1, g::i32_01465958, 4096, 0, 1, 0, 0, slot::freg(0), fr, xd);
    uint32_t nd{};
    slot::isysAddGroupWithLinkParam(n2, 18759696, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1367308u);
    tick(8);
    gamecore_sub_01360C68(n1, fr);
    return gamecore_sub_01361798(n1, 0.0f, sp);
}

// gamecore_sub_01367328 (0x1367328)
int32_t gamecore_sub_01367328(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_013619A0(n1, x1, fr);
    tick(8);
    const float x2 = gamecore_sub_01360EA0(n1, 0.0f, fr);
    tick(8);
    float xd{};
    const int32_t n2 = createScriptObj(g::a_01360ad8, n1, g::i32_01465958, 4096, 0, 1, 0, 0, x2, fr, xd);
    uint32_t nd{};
    float x3{};
    slot::isysAddGroupWithLinkParam(n2, 18759696, 0, 0, 0, 0, 0, 0, fr, x3, nd, 0x1367388u);
    return gamecore_sub_01361248(n1, x3, sp);
}

// gamecore_sub_013673A0 (0x13673a0)
int32_t gamecore_sub_013673A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = linked<0x13673a4u, 0x13673b0u>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const int32_t n8 = n1 >> 16;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n8 * 20);
    const int32_t n9 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n9 + 1;
    if ((uint16_t)(n9 + 1) != 1)
        return n9 + 1;
    uint32_t nd{};
    float xd{};
    slot::sheetMgrLoadSegmentIndex(linkhi<0x13673a4u>() + linklo<0x136741cu>(), n8, fr, n2, n3, n4, n5, n6, fr, xd, nd, 0x136742cu);
    float x1{};
    slot::sheetMgrNopSegmentIndex(0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1367434u);
    int32_t n11 = at<int32_t>(fr);
    if ((uint32_t)(n11 - 57007) >= 2u)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x1367460u);
            n11 = at<int32_t>(fr);
        } while ((uint32_t)(n11 - 57007) >= 2u);
    }
    if (n11 == 57008)
        return 57008;
    return initstage(g::a_001e0c88, n8, (uint16_t)n1, -1, 1, 0, slot::reg(10), slot::reg(11), x1, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
}

// gamecore_sub_013674B0 (0x13674b0)
int32_t gamecore_sub_013674B0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = linkhi<0x13674b4u>();
    const int32_t n7 = linked<0x13674b4u, 0x13674bcu>();
    const uint32_t p1 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const uint32_t p2 = p1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 16) + n1 * 20);
    const int32_t n8 = at<uint16_t>(p2 + 16);
    at<int16_t>(p2 + 16) = n8 + 65535;
    int32_t n9{};
    if ((uint16_t)(n8 + 65535) != 0)
        n9 = n8 + 65535;
    else
    {
        uint32_t nd{};
        float xd{};
        slot::sheetMgrUnloadSegmentIndex(n6 + linklo<0x1367520u>(), n1, fr, n6, n2, n3, n4, n5, fr, xd, nd, 0x1367524u);
        const bool b1 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
        if (b1)
            return (int32_t)(b1);
        for (;;)
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x1367550u);
            const bool b2 = (uint32_t)(at<int32_t>(fr) - 57007) < 2u;
            if (b2)
            {
                n9 = (int32_t)(b2);
                break;
            }
        }
    }
    return n9;
}

// st_stageboundary (0x1367578)
void st_stageboundary(uint32_t sp)
{
    const uint32_t fr = sp - 192;
    int32_t n1 = g::i32_014663d0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        if (n1 == 0)
        {
            tick(8);
            const int32_t n2 = get_main_cameraman();
            const int32_t n3 = slot::get_cur_camera_target(n2, xd, nd, 0x13675c8u);
            float x1{};
            const int32_t n4 = slot::iosgluGetCameraContext(fr, x1, nd, 0x13675d0u);
            tick(8);
            const int32_t n5 = GetStageContextByPos(sx64(fr), n4 + 320, x1, fr);
            if (n5 != -1)
            {
                const uint64_t w1 = at<uint64_t>(fr + 32);
                if (at<int32_t>(fr + 32) != g::i32_01466400)
                {
                    const uint64_t w2 = g::u64_01466400;
                    g::u64_01466400 = w1;
                    const uint64_t w3 = g::u64_014663e8;
                    const uint64_t w4 = g::u64_014663f0;
                    const uint64_t w5 = g::u64_014663f8;
                    const uint64_t w6 = g::u64_01466408;
                    const uint64_t w7 = g::u64_01466410;
                    const uint64_t w8 = g::u64_01466418;
                    const int32_t n6 = g::i32_01466400;
                    const uint64_t w9 = at<uint64_t>(fr);
                    const uint64_t w10 = at<uint64_t>(fr + 8);
                    const uint64_t w11 = at<uint64_t>(fr + 16);
                    const uint64_t w12 = at<uint64_t>(fr + 24);
                    const uint64_t w13 = at<uint64_t>(fr + 40);
                    const uint64_t w14 = at<uint64_t>(fr + 48);
                    const uint64_t w15 = at<uint64_t>(fr + 56);
                    at<uint64_t>(fr + 64) = g::u64_014663e0;
                    at<uint64_t>(fr + 72) = w3;
                    at<uint64_t>(fr + 80) = w4;
                    at<uint64_t>(fr + 88) = w5;
                    at<uint64_t>(fr + 96) = w2;
                    at<uint64_t>(fr + 104) = w6;
                    at<uint64_t>(fr + 112) = w7;
                    at<uint64_t>(fr + 120) = w8;
                    g::u64_014663e0 = w9;
                    g::u64_014663e8 = w10;
                    g::u64_014663f0 = w11;
                    g::u64_014663f8 = w12;
                    g::u64_01466408 = w13;
                    g::u64_01466410 = w14;
                    g::u64_01466418 = w15;
                    if (n6 != -1)
                    {
                        int32_t n7 = g::i32_014663d8;
                        int32_t n8 = g::a_014663d8;
                        const int32_t n9 = (uint32_t)w6;
                        const int32_t n10 = (uint32_t)w7;
                        const int32_t n11 = (uint32_t)w8;
                        const int32_t n12 = (uint32_t)w9;
                        const int32_t n13 = (uint32_t)w10;
                        const int32_t n14 = (uint32_t)w11;
                        int32_t n15 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (n7 != 0)
                            {
                                float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
                                slot::dyn(n7, g::a_014663e0, fr + 64, n9, n10, n11, n12, n13, n14, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x13676a4u);
                            }
                            if ((uint32_t)(n15 + 1) >= 2u)
                                break;
                            n7 = at<int32_t>(n8 + 4);
                            n8 += 4;
                            n15 += 1;
                        }
                    }
                }
            }
            if (n3 != 0)
            {
                float x10{};
                const uint32_t p1 = slot::GetLayoutClass(n3, fr, x10, nd, 0x13676c4u);
                tick(8);
                const int32_t n16 = GetStageContextByPos(sx64(fr), at<int32_t>(p1 + 308), x10, fr);
                if (n16 != -1)
                {
                    const uint64_t w16 = at<uint64_t>(fr);
                    if (at<int32_t>(fr + 32) != g::i32_01466440)
                    {
                        const uint64_t w17 = g::u64_01466428;
                        const uint64_t w18 = g::u64_01466430;
                        const uint64_t w19 = g::u64_01466438;
                        const uint64_t w20 = g::u64_01466440;
                        const uint64_t w21 = g::u64_01466448;
                        const uint64_t w22 = g::u64_01466450;
                        const uint64_t w23 = g::u64_01466458;
                        const uint64_t w24 = at<uint64_t>(fr + 8);
                        const uint64_t w25 = at<uint64_t>(fr + 16);
                        const uint64_t w26 = at<uint64_t>(fr + 24);
                        const uint64_t w27 = at<uint64_t>(fr + 32);
                        const uint64_t w28 = at<uint64_t>(fr + 40);
                        const uint64_t w29 = at<uint64_t>(fr + 48);
                        const uint64_t w30 = at<uint64_t>(fr + 56);
                        at<uint64_t>(fr + 64) = g::u64_01466420;
                        g::u64_01466458 = w30;
                        at<uint64_t>(fr + 72) = w17;
                        at<uint64_t>(fr + 80) = w18;
                        at<uint64_t>(fr + 88) = w19;
                        at<uint64_t>(fr + 96) = w20;
                        at<uint64_t>(fr + 104) = w21;
                        at<uint64_t>(fr + 112) = w22;
                        at<uint64_t>(fr + 120) = w23;
                        g::u64_01466420 = w16;
                        g::u64_01466428 = w24;
                        g::u64_01466430 = w25;
                        g::u64_01466438 = w26;
                        g::u64_01466440 = w27;
                        g::u64_01466448 = w28;
                        g::u64_01466450 = w29;
                    }
                }
            }
        }
        slot::scrRun(fr, xd, nd, 0x1367770u);
        n1 = g::i32_014663d0;
    }
}

// gamecore_sub_01367778 (0x1367778)
int32_t gamecore_sub_01367778(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const uint32_t p2 = GetWorldLayoutSheetSegHeader();
    if (p2 == 0)
        return 0;
    const uint32_t p3 = at<int32_t>(p2 + 16) + at<int32_t>(p1 + 32) * 156;
    lib::memset(fr + 48, 0, 40);
    at<float>(fr + 52) = at<float>(p3 + 32);
    at<float>(fr + 56) = at<float>(p3 + 36);
    at<float>(fr + 60) = at<float>(p3 + 40);
    const float x1 = at<float>(p3 + 44);
    at<float>(fr + 68) = 1.0f;
    at<float>(fr + 64) = x1;
    at<int32_t>(fr + 72) = at<uint8_t>(p3 + 48);
    at<int32_t>(fr + 76) = at<uint8_t>(p3 + 49);
    at<int32_t>(fr + 80) = at<uint8_t>(p3 + 50);
    at<int32_t>(fr + 84) = at<uint8_t>(p3 + 51);
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    at<un64>(fr + 32) = at<un64>(fr + 80);
    SetInitFogColClassFromStageData(fr);
    SeemlessInitFogTargetParamWorldLayout(p3);
    return 0;
}

// gamecore_sub_01367890 (0x1367890)
int32_t gamecore_sub_01367890(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p2 = GetWorldLayoutSheetSegHeader();
    if (p2 == 0)
        return 0;
    setLightParam(at<int32_t>(p2 + 16) + at<int32_t>(p1 + 32) * 156, fr);
    return 0;
}

// PauseStageBoundaryManager (0x13678e8)
void PauseStageBoundaryManager(int32_t n1)
{
    g::i32_014663d0 = n1;
    if (n1 != 0)
        return;
    const uint64_t w1 = g::u64_01468298;
    const uint64_t w2 = g::u64_01468260;
    const uint64_t w3 = g::u64_01468268;
    const uint64_t w4 = g::u64_01468270;
    const uint64_t w5 = g::u64_01468278;
    const uint64_t w6 = g::u64_01468280;
    const uint64_t w7 = g::u64_01468288;
    const uint64_t w8 = g::u64_01468290;
    g::u64_01466458 = w1;
    g::u64_01466418 = w1;
    g::u64_01466420 = w2;
    g::u64_01466428 = w3;
    g::u64_01466430 = w4;
    g::u64_01466438 = w5;
    g::u64_01466440 = w6;
    g::u64_01466448 = w7;
    g::u64_01466450 = w8;
    g::u64_014663e0 = w2;
    g::u64_014663e8 = w3;
    g::u64_014663f0 = w4;
    g::u64_014663f8 = w5;
    g::u64_01466400 = w6;
    g::u64_01466408 = w7;
    g::u64_01466410 = w8;
}

// CreateStageBoundaryManager (0x1367978)
void CreateStageBoundaryManager(int32_t n1, uint32_t sp)
{
    float xd{};
    gcCreateScriptObj(g::a_01367578, 0, g::a_001e0c88, 8192, 0, n1, slot::freg(0), sp, xd);
}

// st_controltarget (0x13679b8)
void st_controltarget(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x1{};
    for (;;)
    {
        tick(32);
        tick(8);
        n1 = get_main_cameraman();
        if (n1 != 0)
        {
            tick(8);
            n2 = get_main_cameraman_camera_obj();
            n3 = slot::isysGroupForFirst(g::a_014658c0, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1367a18u);
            if (n3 == 0)
                n4 = 0;
            else
            {
                n4 = at<int32_t>(n3);
                for (;;)
                {
                    tick(32);
                    n5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x1367a3cu);
                    if (n5 != 0)
                    {
                        p1 = slot::GetCharacterClass(n4, xd, nd, 0x1367a4cu);
                        if (p1 != 0)
                            at<int32_t>(p1 + 2380) = 0;
                        n6 = slot::get_cur_camera_target(n1, xd, nd, 0x1367a60u);
                        if (n4 != n6 || (g::i32_01465d30 & 1) != 0)
                            n7 = 0;
                        else if (p1 == 0)
                            n7 = 1;
                        else
                        {
                            at<int32_t>(p1 + 2380) = 1;
                            n7 = 1;
                        }
                        if (n7 != 0)
                        {
                            slot::DebugControl(n4, n2, g::a_01465964, g::i32_01466464, g::f32_014657d8, g::f32_014657e0, fr, xd, nd, 0x1367aacu);
                            goto L_1367b44;
                        }
                        if (p1 != 0)
                        {
                            if (at<int16_t>(p1 + 880) == 4)
                            {
                                if (g::i32_01466460 == 0)
                                {
                                    p2 = slot::GetScriptCharacterClass(n4, xd, nd, 0x1367b10u);
                                    at<int32_t>(p2 + 4612) = 0;
                                    slot::CharaCtrlAIControl(n4, n2, g::f32_014657d8, g::f32_014657e0, fr, xd, nd, 0x1367b28u);
                                    goto L_1367b44;
                                }
                                p3 = slot::GetScriptCharacterClass(n4, xd, nd, 0x1367ae0u);
                                at<int32_t>(p3 + 4612) = 1;
                                slot::CharaCtrlPlayableControlExt(n4, n2, g::a_01465964, g::f32_014657e0, fr, xd, nd, 0x1367afcu);
                                goto L_1367b44;
                            }
                            x1 = g::f32_014657d8;
                            slot::CharaCtrlAIControl(n4, n2, x1, g::f32_014657e0, fr, xd, nd, 0x1367b40u);
                        }
                    }
L_1367b44:;
                    n8 = slot::isysGroupForNext(n3, xd, nd, 0x1367b4cu);
                    if (n8 == 0)
                        break;
                    n4 = at<int32_t>(n8);
                    n3 = n8;
                }
            }
            if (n4 != 0)
                slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1367b68u);
        }
        slot::scrRun(fr, xd, nd, 0x1367b70u);
    }
}

// time_attack_search (0x1367b98)
int32_t time_attack_search(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1367bd0u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1367bdcu);
    const int32_t n2 = slot::GetGeometryPointerObject(p1 + 3824, xd, nd, 0x1367be8u);
    const int32_t n3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x1367bf4u);
    int32_t n4{};
    if (n2 == 0 || at<int32_t>(p1 + 3900) == 0)
        n4 = 0;
    else
    {
        const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1367c10u);
        n4 = at<int32_t>(p3 + 420);
    }
    int32_t n5{};
    if (n3 == 0 || at<int32_t>(p2 + 292) == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1367c30u);
        n5 = at<int32_t>(p4 + 420);
    }
    int32_t n6{};
    if (n4 == 0)
        n6 = 0;
    else
    {
        tick(8);
        n6 = bossStatGetFromIconGObj(n4, 18759832, 18759836, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    }
    if (n6 == 0)
    {
        tick(8);
        int32_t n9{}, n10{}, n7{}, n8{};
        n6 = bossStatGetFromIconGObj(n5, 18759832, 18759836, n7, n8, n9, n10, fr);
    }
    const int32_t n11 = g::i32_001e0ed4;
    const int32_t n12 = linked<0x1367c80u, 0x1367c8cu>();
    g::i32_0146646c = n6;
    if (236 == 0)
        trap(0x1367ca4u);
    const int32_t n13 = (uint32_t)(n6 - at<int32_t>((n11 == n12 ? 0 : n12) + 16)) / (uint32_t)236;
    g::i32_011e40a0 = n13;
    tick(8);
    const float x1 = getBossIndexTimeAttackBestTime(n13);
    const int32_t n14 = g::i32_011e40a0;
    g::f32_01466468 = x1;
    tick(8);
    setBossIndexTimeAttackBestTime(n14, x1);
    const int32_t n15 = g::i32_011e409c;
    g::i32_01465d2c = n15;
    return n15;
}

// time_attack_init_gstat_adrs (0x1367d18)
void time_attack_init_gstat_adrs()
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p1{}, n6{}, p2{}, p3{};
    n1 = linked<0x1367d1cu, 0x1367d24u>();
    p1 = g::i32_001e0ed4 != n1 ? n1 : 0;
    n2 = at<int32_t>(p1 + 12);
    n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return;
    n4 = linkhi<0x1367d54u>();
    n5 = 0;
    for (;;)
    {
        n6 = at<int32_t>(n3);
        n7 = n6 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>(n3 - n7));
        if (n8 != 0)
        {
            n9 = at<int32_t>(g::a_001e0ed4);
            if (n8 != n9)
                goto L_1367d90;
        }
        n9 = at<int32_t>(g::a_001e0ed4);
        n8 = 0;
L_1367d90:;
        n10 = n4 + linklo<0x1367d90u>();
        if (n9 == n10)
        {
            if (n8 != 0)
                goto L_1367e18;
            n11 = n6 & 0x3ffffu;
        }
        else
        {
            if (n8 != n10)
                goto L_1367e18;
            n11 = n6 & 0x3ffffu;
        }
        p2 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n11));
        if (p2 == 0)
            p3 = 0;
        else if (p2 == at<int32_t>(g::a_001e0ed4))
            p3 = 0;
        else
            p3 = at<int32_t>(p2 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        at<int32_t>(p3 + 16) = n3;
        n2 = at<int32_t>(p1 + 12);
L_1367e18:;
        if (n5 + 1 >= n2)
            return;
        n3 += 20;
        n5 += 1;
    }
}

// time_attack_set_best_time (0x1367e40)
void time_attack_set_best_time(float x1)
{
    const int32_t n1 = g::i32_011e40a0;
    g::f32_01466468 = x1;
    setBossIndexTimeAttackBestTime(n1, x1);
}

// time_attack_start (0x1367e90)
void time_attack_start(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x1367eb0u);
    tick(8);
    const float x2 = getPlayerMaxGrip();
    tick(8);
    gStatCheckPointSave(fr);
    const int32_t n1 = g::i32_011e409c;
    g::i32_01465d38 = 1;
    g::i32_01465d3c = n1;
    tick(8);
    gStatInitNotOmakeInit(fr);
    if (g::i32_01465d3c != 0)
    {
        tick(8);
        setPlayerMaxHp(x1);
        tick(8);
        setPlayerMaxGrip(x2);
    }
    else
    {
        tick(8);
        const int32_t n2 = gstatBootMcChkExistIcoData();
        float xd{};
        const int32_t n3 = slot::getGameHardMode(xd, nd, 0x1367ef8u);
        tick(8);
        omakeStatInit(n2, 0, n3, fr);
    }
    tick(8);
    setSmallManagerSystemLock(1);
    bossStatTimeAttackJumpSekiban(g::i32_011e4098, fr + 32);
}

// time_attack_retry (0x1367f48)
void time_attack_retry(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    slot::getPlayerMaxHp(fr, x1, nd, 0x1367f60u);
    tick(8);
    const float x2 = getPlayerMaxGrip();
    tick(8);
    gStatInitNotOmakeInit(fr);
    tick(8);
    omakeGetAndSelectCls(16, fr);
    if (g::i32_01465d3c != 0)
    {
        tick(8);
        setPlayerMaxHp(x1);
        tick(8);
        setPlayerMaxGrip(x2);
    }
    bossStatTimeAttackJumpSekiban(g::i32_011e4098, fr + 32);
}

// time_attack_get_clear_num (0x1367fb8)
int32_t time_attack_get_clear_num()
{
    const int32_t n1 = linked<0x1367fbcu, 0x1367fc8u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3;
    int32_t n4 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::_gameFlagChk(at<int32_t>(p2 + 204), xd, nd, 0x1368008u);
        n4 = n5 != 0 ? n4 + 1 : n4;
        if (n2 - 1 == 0)
            return n4;
        p2 += 236;
        n2 -= 1;
    }
}

// time_attack_begin (0x1368030)
uint64_t time_attack_begin(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const int32_t n7 = at<int32_t>(linked<0x1368034u, 0x136803cu>());
    return scriptIntrSignal(n7, n1, n2, n3, n4, n5, n6, slot::freg(0), sp);
}

// gamecore_sub_01368050 (0x1368050)
int32_t gamecore_sub_01368050(gptr<S5979> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint32_t p2{}, n9{}, p3{}, p4{}, p5{}, nd{}, p6{}, p7{}, p8{};
    float x3{}, xd{};
    uint64_t w1{};
    if (g::i32_01466470 != 0)
        n6 = 0;
    else
    {
        n6 = p1->p_0040;
        if (n6 != 0)
            return n6;
        n7 = 18759856;
        p2 = 18759856;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n7) == 0)
            {
                n9 = p1->i32_0000;
                n10 = n9 & 0x3ffffu;
                p3 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n10));
                if (p3 != 0 && p3 != g::i32_001e0ed4)
                    n11 = at<int32_t>(p3 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                else
                    n11 = 0;
                tick(8);
                n6 = bgmStandbyWithPri(n11, 0, n4, p2, n1, 0, 0, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                at<int32_t>(p2 + 24) = n6;
                if (n6 == 0)
                    goto L_1368318;
                p1->i32_0044 = p1->i32_0044 & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p2 + 4) = n1;
                at<int32_t>(p2 + 28) = p1;
                at<int32_t>(p2 + 40) = 0;
                at<int32_t>(p2 + 44) = 0;
                x3 = p1->f32_003c;
                at<int32_t>(p2 + 48) = n5;
                at<float>(p2 + 36) = x3;
                at<int32_t>(p2) = 1;
                at<int32_t>(p2 + 8) = n2;
                at<int32_t>(p2 + 32) = n3;
                at<int32_t>(p2 + 20) = 0;
                w1 = at<uint64_t>(((uint32_t)p1->i32_0044 >> 1 & 0x38u) + 21390464);
                at<float>(p2 + 52) = x2;
                at<uint64_t>(p2 + 56) = w1;
                p1->p_0040 = p2;
                p4 = 18759856;
                n12 = 0;
                for (;;)
                {
                    tick(32);
                    if (at<int32_t>(p4) == 0)
                    {
                        g::i32_01466478 = 0;
                        break;
                    }
                    n13 = at<int32_t>(p4 + 4);
                    n14 = g::i32_01466478;
                    g::i32_01466478 = n13 < n14 ? n13 : n14;
                    if (n12 + 1 >= 3)
                        break;
                    p4 += 64;
                    n12 += 1;
                }
                n6 = p2;
                goto L_1368318;
            }
            if (n8 + 1 >= 3)
                break;
            n7 += 64;
            p2 += 64;
            n8 += 1;
        }
        n15 = 18759856;
        n16 = 0;
        p5 = 18759856;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) == 6)
            {
                slot::adpcmCloseFadeSetVol(at<int32_t>(at<int32_t>(p5 + 24)), 1e+02f, xd, nd, 0x13680ccu);
                n6 = 0;
                goto L_1368318;
            }
            if (n16 + 1 >= 3)
                break;
            n15 += 64;
            n16 += 1;
            p5 += 64;
        }
        p6 = 18759856;
        n17 = 2;
        n18 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p6) == 0)
                p7 = n18;
            else
            {
                n19 = at<int32_t>(p6 + 4);
                if (n19 >= n1)
                    p7 = n18;
                else
                {
                    n1 = n19;
                    p7 = p6;
                }
            }
            if (n17 - 1 < 0)
                break;
            p6 += 64;
            n17 -= 1;
            n18 = p7;
        }
        if (p7 == 0)
            n6 = 0;
        else
        {
            n20 = at<int32_t>(p7);
            at<int32_t>(p7 + 36) = 0;
            if ((uint32_t)(n20 - 5) < 2u)
                n21 = n17 - 1;
            else
            {
                p8 = at<int32_t>(p7 + 28);
                at<int32_t>(p8 + 68) = at<int32_t>(p8 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p7) = 5;
                at<int32_t>(at<int32_t>(p7 + 28) + 64) = 0;
                n1 = p8;
                n21 = 5;
            }
            n22 = at<int32_t>(p7 + 48);
            if (n22 == 0)
                n6 = 0;
            else
            {
                slot::dyn(n22, p7, n1, n21, p7, 6, n5, 0, 0, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13681e0u);
                n6 = 0;
            }
        }
    }
L_1368318:;
    return n6;
}

// gamecore_sub_01368340 (0x1368340)
void gamecore_sub_01368340(gptr<S5979> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S7343> p2, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9913> p3{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p4{}, p5{}, n13{}, nd{}, p6{}, p7{}, p8{};
    float xd{};
    at<int32_t>(fr + 4) = p2;
    p3 = p2->p_0000;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 8) = n5;
    at<int32_t>(fr + 12) = n6;
    if (p3 != 0 && (p3->i32_0000 == 1 || n2 < p3->i32_0004))
        return;
    if (n1 <= 0)
        n7 = p3;
    else
    {
        p4 = p1;
        n8 = 0;
        p5 = p3;
        for (;;)
        {
            tick(32);
            n9 = at<int32_t>(p4 + 8) & 0x3ffffu;
            n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8 - n9));
            if (n10 == 0)
                n7 = p5;
            else
            {
                n11 = at<int32_t>(p4 + 8) & 0x3ffffu;
                n12 = n11 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8 - n11));
                if (n12 == g::i32_001e0ed4)
                    n7 = p5;
                else
                {
                    if (n3 == 0 || !(n3 == at<int32_t>(p4 + 64)))
                    {
                        if (p5 == 0)
                            n13 = at<int32_t>(p4 + 68);
                        else if (at<int32_t>(p5 + 28) != p4)
                            n13 = at<int32_t>(p4 + 68);
                        else
                        {
                            if (at<int32_t>(p4 + 12) != 0)
                            {
                                n14 = at<int32_t>(fr + 4);
                                n7 = p5;
                                goto L_13685a0;
                            }
                            n15 = slot::execCondition(n4, p4 + 8, x2, x3, x4, x5, x6, fr, xd, nd, 0x1368464u);
                            if (n15 != 0)
                                break;
                            x1 = fin(at<float>(p5 + 40)) + fin(g::f32_014657d0);
                            at<float>(p5 + 40) = x1;
                            if (fin(at<float>(p4 + 16)) >= x1)
                            {
                                n14 = at<int32_t>(fr + 4);
                                n7 = p5;
                                goto L_13685a0;
                            }
                            if ((uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                            {
                                p6 = at<int32_t>(p5 + 28);
                                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                                at<int32_t>(p5) = 5;
                                at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                            }
                            n13 = at<int32_t>(p4 + 68);
                            p5 = 0;
                        }
                        n16 = at<int32_t>(p4 + 64);
                        if ((n13 >> 1 & 1) == 0)
                        {
                            if (n16 != 0)
                            {
                                n7 = p5;
                                goto L_1368590;
                            }
                            n17 = slot::execCondition(n4, p4 + 8, x2, x3, x4, x5, x6, fr, x1, nd, 0x13684fcu);
                            if (n17 == 0)
                            {
                                n7 = p5;
                                goto L_1368590;
                            }
                        }
                        if (p5 != 0 && (uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                        {
                            p7 = at<int32_t>(p5 + 28);
                            at<int32_t>(p7 + 68) = at<int32_t>(p7 + 68) & 0xfffffffdu & 0xfffffffeu;
                            at<int32_t>(p5) = 5;
                            at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                        }
                        tick(8);
                        n7 = gamecore_sub_01368050(p4, at<int32_t>(fr), 1, n4, at<int32_t>(fr + 8), at<int32_t>(fr + 12), x1, 1e+02f, fr);
                        p8 = at<int32_t>(fr + 4);
                        if (n7 != 0)
                        {
                            n14 = p8;
                            goto L_13685a0;
                        }
                        if (at<int32_t>(p4 + 12) == 0)
                        {
                            at<int32_t>(p8) = n7;
                            goto L_13685a4;
                        }
                        at<int32_t>(p4 + 68) = at<int32_t>(p4 + 68) | 2;
                        goto L_136859c;
                    }
                    n7 = p5;
                }
            }
L_1368590:;
            if (n8 + 1 >= n1)
                goto L_136859c;
            p4 += 80;
            n8 += 1;
            p5 = n7;
        }
        at<int32_t>(p5 + 40) = 0;
        n7 = p5;
    }
L_136859c:;
    n14 = at<int32_t>(fr + 4);
L_13685a0:;
    at<int32_t>(n14) = n7;
L_13685a4:;
}

// gamecore_sub_013685D8 (0x13685d8)
void gamecore_sub_013685D8(gptr<S5979> p1, int32_t n1, int32_t n2, gptr<S7344> p2, gptr<S7345> p3, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gptr<S9915> p4{};
    uint32_t p5{}, p6{}, n8{}, nd{}, p7{}, p8{}, p9{};
    int32_t n7{}, n9{}, n6{}, n10{}, n11{};
    float xd{}, x6{};
    at<int32_t>(fr + 4) = p2;
    p4 = p2->p_0000;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 8) = n4;
    at<int32_t>(fr + 12) = n5;
    if (p4 == 0 || p4->i32_0000 != 1)
    {
        if (n1 > 0)
        {
            p5 = p4;
            p6 = p1;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (p5 == 0)
                    n8 = at<int32_t>(p6 + 68);
                else if (at<int32_t>(p5 + 28) != p6)
                    n8 = at<int32_t>(p6 + 68);
                else
                {
                    if (at<int32_t>(p6 + 24) != 0)
                        break;
                    n9 = slot::execCondition(n3, p6 + 20, x1, x2, x3, x4, x5, fr, xd, nd, 0x136867cu);
                    if (n9 != 0)
                    {
                        at<int32_t>(p5 + 44) = 0;
                        n6 = p5;
                        goto L_13687ec;
                    }
                    x6 = fin(at<float>(p5 + 44)) + fin(g::f32_014657d0);
                    at<float>(p5 + 44) = x6;
                    if (fin(at<float>(p6 + 28)) >= x6)
                    {
                        n10 = at<int32_t>(fr + 4);
                        n6 = p5;
                        goto L_13687f0;
                    }
                    if ((uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                    {
                        p7 = at<int32_t>(p5 + 28);
                        at<int32_t>(p7 + 68) = at<int32_t>(p7 + 68) & 0xfffffffdu & 0xfffffffeu;
                        at<int32_t>(p5) = 5;
                        at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                    }
                    n8 = at<int32_t>(p6 + 68);
                    p5 = 0;
                }
                p8 = at<int32_t>(p6 + 64);
                if ((n8 & 1) == 0)
                {
                    if (!(p8 != 0 && p8 != p3->i32_0000))
                    {
                        n11 = slot::execCondition(n3, p6 + 20, x1, x2, x3, x4, x5, fr, x6, nd, 0x1368718u);
                        if (n11 != 0)
                            goto L_1368720;
                    }
                    if (n7 + 1 < n1)
                    {
                        p6 += 80;
                        n7 += 1;
                        continue;
                    }
                    n6 = p5;
                    goto L_13687ec;
                }
L_1368720:;
                if (p5 != 0 && (uint32_t)(at<int32_t>(p5) - 5) >= 2u)
                {
                    p9 = at<int32_t>(p5 + 28);
                    at<int32_t>(p9 + 68) = at<int32_t>(p9 + 68) & 0xfffffffdu & 0xfffffffeu;
                    at<int32_t>(p5) = 5;
                    at<int32_t>(at<int32_t>(p5 + 28) + 64) = 0;
                }
                if (p8 == 0 || p8 != p3->i32_0000)
                {
                    tick(8);
                    n6 = gamecore_sub_01368050(p6, at<int32_t>(fr), 0, n3, at<int32_t>(fr + 8), at<int32_t>(fr + 12), x6, 1e+02f, fr);
                    if (n6 != 0)
                    {
                        n10 = at<int32_t>(fr + 4);
                        goto L_13687f0;
                    }
                    if (at<int32_t>(p6 + 24) == 0)
                    {
                        n10 = at<int32_t>(fr + 4);
                        goto L_13687f0;
                    }
                    at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) | 1;
                    goto L_13687ec;
                }
                at<int32_t>(p8 + 8) = 0;
                p3->i32_0000 = 0;
                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                n6 = p8;
                goto L_13687ec;
            }
            n10 = at<int32_t>(fr + 4);
            n6 = p5;
            goto L_13687f0;
        }
        n6 = p4;
L_13687ec:;
        n10 = at<int32_t>(fr + 4);
L_13687f0:;
        at<int32_t>(n10) = n6;
        return;
    }
}

// gamecore_sub_01368828 (0x1368828)
void gamecore_sub_01368828(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p1{}, n3{}, p2{}, n4{}, p3{}, p4{}, p5{};
    if (18760080 != 0)
    {
        n2 = 0;
        for (;;)
        {
            tick(32);
            p1 = n2 << 2;
            n3 = g::i32_011e4190;
            p2 = p1 + n3;
            n4 = at<int32_t>(p2 + 4);
            n5 = n4 & 0x3ffffu;
            p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 4 - n5));
            n6 = g::i32_001e0ed4;
            if (p3 != 0 && p3 != n6)
                n7 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                n7 = 0;
            n8 = 4 - n2;
            if (n7 != 0)
            {
                if (n8 < g::i32_01466478)
                    goto L_13689d4;
                p4 = p1 + n3;
                n9 = at<int32_t>(p4 + 4) & 0x3ffffu;
                p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n9));
                n10 = g::i32_001e0ed4;
                if (p5 == 0)
                    n11 = 0;
                else
                    n11 = p5 == n10 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
                tick(8);
                gamecore_sub_01368340(n7, n11, n8, at<int32_t>(p1 + 18760112), g::a_01466474, n1, g::a_0136a378, g::a_0136a328, x1, x2, x3, x4, x5, x6, fr);
                tick(8);
                gamecore_sub_013685D8(n7, n11, n8, p1 + 18760112, g::a_01466474, n1, g::a_0136a378, g::a_0136a328, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            }
L_13689d4:;
            if (n2 + 1 >= 2)
                return;
            n2 += 1;
        }
    }
    g::i32_01466474 = 0;
    g::i32_011e41b0 = 0;
    g::i32_011e41b4 = 0;
}

// gamecore_sub_01368A10 (0x1368a10)
float gamecore_sub_01368A10(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 336;
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    uint32_t n2{}, p1{}, p2{}, nd{}, p3{}, p4{}, n13{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, n33{}, p19{}, p20{}, n36{}, n37{}, p21{}, p22{}, p23{};
    int32_t n3{}, n4{}, n5{}, n6{}, n11{}, n10{}, n7{}, n9{}, n8{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n34{}, n35{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    float x2{}, xd{}, x3{}, x10{}, x7{}, x4{}, x8{}, x6{}, x9{}, x5{}, x11{};
    bool b1{}, b2{};
    tick(8);
    w1 = getPlayerLastAttrStatus();
    w2 = w1 & 0x600000000000000ull;
    w3 = w1 & 0xd00000000ull;
    tick(8);
    n2 = soundGetRevMode();
    n3 = n2 & 2;
    if (g::i32_014664b4 == 0)
    {
        p1 = g::i32_014664b0;
        if (p1 != 0)
        {
            p2 = at<int32_t>(p1 + 28);
            x2 = (float)at<uint8_t>((uint32_t)((uint64_t)((int64_t)(w1 & 0x1800000000000000ull) >> g::i32_011e40a8 & 0x3fu)) + p2 + 69);
            tick(8);
            n4 = getPlayerLastParentObj();
            if (!xeq(at<float>(g::i32_014664b0 + 52), x2))
            {
                if (g::i32_014664a0 != 0)
                    n5 = n2;
                else
                {
                    g::i32_014664a0 = 1;
                    n6 = slot::SCRGetFirstObj(g::a_01465908, n2, n1, 0, 0, 0, 0, fr, xd, nd, 0x1368ddcu);
                    g::i32_014664a8 = n6;
                }
                if (n4 != g::i32_014664a8)
                {
                    if (g::i32_014664a4 == 0)
                    {
                        g::i32_014664a4 = 1;
                        n11 = slot::SCRGetFirstObj(g::a_01465904, n5, n1, n7, n8, n9, n10, fr, xd, nd, 0x1368e14u);
                        g::i32_014664ac = n11;
                    }
                    if (n4 != g::i32_014664ac)
                    {
                        at<float>(at<int32_t>(g::a_014664b0) + 52) = x2;
                        p3 = at<int32_t>(g::a_014664b0);
                        x3 = at<float>(at<int32_t>(p3 + 28) + 36);
                        tick(8);
                        bgmChangeVol(at<int32_t>(p3 + 24), x2, x3);
                    }
                }
            }
            tick(8);
            testGetCamPos(fr, fr + 16, fr);
            slot::iosInverseMatrix(fr + 16, fr + 16, xd, nd, 0x1368e64u);
            slot::iosApplyRotMatrix(fr + 80, fr + 16, fr, xd, nd, 0x1368e78u);
            tick(8);
            iosGetStabXZVector(fr + 80, fr + 80);
            x1 = at<float>(fr + 80);
            x10 = xmul(x1, 0.5f);
            slot::adpcmSetPan(at<int32_t>(at<int32_t>(g::i32_014664b0 + 24)), x10, xd, nd, 0x1368ea4u);
            if (n3 == 0)
            {
                p4 = g::i32_014664b0;
                if (w2 == at<uint64_t>(p4 + 56) || w3 != 0ull)
                {
                    tick(8);
                    n12 = soundGetRevMode();
                    n13 = at<int32_t>(p2 + 68);
                    if (n12 != 0)
                    {
                        p5 = g::i32_014664b0;
                        if ((n13 >> 2 & 3) != 2)
                        {
                            slot::adpcmSetPitch(at<int32_t>(at<int32_t>(p5 + 24)), 1e+02f, 5.0f, xd, nd, 0x136921cu);
                            goto L_136921c;
                        }
                        slot::adpcmSetPitch(at<int32_t>(at<int32_t>(g::i32_014664b0 + 24)), 5e+01f, 2.0f, xd, nd, 0x1369120u);
                        p6 = g::i32_014664b0;
                        if (at<int32_t>(p6) != 4)
                            goto L_1369220;
                        x1 = xsub(g::f32_014657c8, at<float>(p6 + 16));
                        if (!xlt(1.0f, x1))
                            goto L_1369220;
                        w4 = g::u64_011e40b0;
                        p7 = 18759856;
                        n14 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (w4 == 0x100000006ull)
                                goto L_136921c;
                            if (n14 + 1 >= 3)
                                break;
                            w4 = at<uint64_t>(p7 + 64);
                            p7 += 64;
                            n14 += 1;
                        }
                        p8 = g::i32_014664b0;
                        n15 = fr;
                        x10 = 5e+01f;
                        x3 = 2.0f;
                    }
                    else
                    {
                        if ((n13 >> 2 & 3) != 1)
                            goto L_1369220;
                        p9 = g::i32_014664b0;
                        if (at<int32_t>(p9) != 4)
                            goto L_1369224;
                        x1 = xsub(g::f32_014657c8, at<float>(p9 + 16));
                        if (!xlt(1.0f, x1))
                            return x1;
                        w5 = g::u64_011e40b0;
                        p10 = 18759856;
                        n16 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (w5 == 0x100000006ull)
                                goto L_136921c;
                            if (n16 + 1 >= 3)
                                break;
                            w5 = at<uint64_t>(p10 + 64);
                            p10 += 64;
                            n16 += 1;
                        }
                        p8 = g::i32_014664b0;
                        n15 = fr;
                    }
                }
                else
                {
                    if (at<int32_t>(p4) != 4)
                        goto L_1369220;
                    x1 = xsub(g::f32_014657c8, at<float>(p4 + 16));
                    if (!xlt(1.0f, x1))
                        goto L_1369224;
                    tick(8);
                    n17 = getPlayerLastParentObj();
                    if (n17 == 0)
                        goto L_136921c;
                    if (g::i32_014664a0 != 0)
                        n15 = fr;
                    else
                    {
                        g::i32_014664a0 = 1;
                        n18 = slot::SCRGetFirstObj(g::a_01465908, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1368fb0u);
                        g::i32_014664a8 = n18;
                    }
                    if (n17 == g::i32_014664a8)
                        goto L_136921c;
                    if (g::i32_014664a4 == 0)
                    {
                        g::i32_014664a4 = 1;
                        n19 = slot::SCRGetFirstObj(g::a_01465904, n15, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1368fe4u);
                        g::i32_014664ac = n19;
                    }
                    if (n17 == g::i32_014664ac)
                        goto L_136921c;
                    w6 = g::u64_011e40b0;
                    p11 = 18759856;
                    n20 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (w6 == 0x100000006ull)
                            goto L_136921c;
                        if (n20 + 1 >= 3)
                            break;
                        w6 = at<uint64_t>(p11 + 64);
                        p11 += 64;
                        n20 += 1;
                    }
                    p8 = g::i32_014664b0;
                }
            }
            else
            {
                p12 = g::i32_014664b0;
                if (at<int32_t>(p12) != 4)
                    goto L_1369220;
                x1 = xsub(g::f32_014657c8, at<float>(p12 + 16));
                if (!xlt(1.0f, x1))
                    goto L_1369224;
                w7 = g::u64_011e40b0;
                p13 = 18759856;
                n21 = 0;
                for (;;)
                {
                    tick(32);
                    if (w7 == 0x100000006ull)
                        goto L_136921c;
                    if (n21 + 1 >= 3)
                        break;
                    w7 = at<uint64_t>(p13 + 64);
                    p13 += 64;
                    n21 += 1;
                }
                p8 = g::i32_014664b0;
                n15 = fr;
            }
            if ((uint32_t)(at<int32_t>(p8) - 5) < 2u)
            {
                n22 = at<int32_t>(p8 + 48);
                n23 = (uint32_t)0x100000006ull;
            }
            else
            {
                p14 = at<int32_t>(p8 + 28);
                at<int32_t>(p14 + 68) = at<int32_t>(p14 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p8) = 5;
                at<int32_t>(at<int32_t>(p8 + 28) + 64) = 0;
                n22 = at<int32_t>(p8 + 48);
                n23 = p14;
                n15 = 5;
            }
            if (n22 == 0)
                goto L_1369220;
            slot::sfreg(0, x1);
            slot::dyn(n22, p8, n23, n15, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x10, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x13691f4u);
            goto L_1369220;
        }
        if (n3 != 0)
            goto L_1369220;
        n24 = n2 & 1;
        n25 = slot::SCRGetFirstObj(g::a_01465900, n2, n1, 0, 0, 0, 0, fr, xd, nd, 0x1368b10u);
        if (n25 == 0)
        {
            n26 = 0;
            n27 = n25;
        }
        else
        {
            p15 = slot::GetLayoutClass(n25, fr, xd, nd, 0x1368b24u);
            tick(8);
            n26 = GetStageAreaNumberByPos(at<int32_t>(p15 + 308), x1, fr, x11);
            n27 = n26;
            x1 = x11;
        }
        if (n25 == 0)
            n28 = 0;
        else
        {
            n29 = 18760064;
            n28 = 0;
            n30 = 3;
            n27 = 1966080;
            for (;;)
            {
                tick(32);
                p16 = at<int32_t>(n29);
                if (p16 != 0)
                {
                    n27 = at<int32_t>(p16 + 12);
                    if (n27 == n26)
                    {
                        n31 = at<int32_t>(p16 + 4) & 0x3ffffu;
                        p17 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p16 + 4 - n31));
                        if (p17 == 0)
                            n32 = 0;
                        else
                        {
                            if (p17 == at<int32_t>(g::a_001e0ed4))
                            {
                                p18 = at<int32_t>(n29);
                                n32 = 0;
                                goto L_1368bb0;
                            }
                            n32 = at<int32_t>(p17 + 12);
                        }
                        p18 = at<int32_t>(n29);
L_1368bb0:;
                        n33 = at<int32_t>(p18 + 4);
                        n34 = n33 & 0x3ffffu;
                        p19 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p18 + 4 - n34));
                        if (p19 == 0)
                            n27 = 0;
                        else if (p19 == at<int32_t>(g::a_001e0ed4))
                            n27 = 0;
                        else
                            n27 = at<int32_t>(p19 + 16) + (n33 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
                        if (n32 > 0)
                        {
                            b1 = n28 < 64;
                            if (!b1)
                            {
                                n27 = (int32_t)(b1);
                                goto L_1368cd0;
                            }
                            p20 = n27;
                            n27 = n32 - 1;
                            n35 = (n28 << 2) + fr;
                            for (;;)
                            {
                                tick(32);
                                n36 = at<int32_t>(p20 + 68);
                                if (w3 != 0ull)
                                {
                                    if ((n36 >> 4 & 7) != 7)
                                        goto L_1368cb4;
                                }
                                else if (!(w2 == at<uint64_t>((n36 >> 1 & 0x38u) + g::a_01466480)))
                                    goto L_1368cb8;
                                n37 = n36 >> 2;
                                if (n24 == 0)
                                {
                                    n38 = n37 & 3;
                                    if (n38 == 0)
                                        at<int32_t>(n35) = p20;
                                    else
                                    {
                                        if (n38 != 2)
                                            goto L_1368cb4;
                                        at<int32_t>(n35) = p20;
                                    }
                                }
                                else
                                {
                                    if ((n37 & 3) >= 2u)
                                        goto L_1368cb4;
                                    at<int32_t>(n35) = p20;
                                }
                                n28 += 1;
                                n35 += 4;
L_1368cb4:;
L_1368cb8:;
                                if (n27 <= 0)
                                    break;
                                b2 = n28 < 64;
                                if (!b2)
                                {
                                    n27 = (int32_t)(b2);
                                    break;
                                }
                                p20 += 80;
                                n27 -= 1;
                            }
                        }
                    }
                }
L_1368cd0:;
                if (n30 - 1 < 0)
                    break;
                n29 += 4;
                n30 -= 1;
            }
        }
        if (n28 == 0)
            goto L_1369220;
        slot::sreg(2, n27);
        n39 = slot::rand_(fr, xd, nd, 0x1368ce8u);
        if (n28 == 0)
            trap(0x1368cecu);
        p21 = at<int32_t>(fr + (irem(n39, n28) << 2));
        n40 = at<uint8_t>((uint32_t)((uint64_t)((int64_t)(w1 & 0x1800000000000000ull) >> g::i32_011e40a8 & 0x3fu)) + p21 + 69);
        if (at<int32_t>(p21 + 64) != 0)
            goto L_1369220;
        tick(8);
        n41 = gamecore_sub_01368050(p21, 1, 0, 0, 0, g::a_0136a388, x1, (float)n40, fr);
        g::i32_014664b0 = n41;
L_136921c:;
    }
    else
    {
        p22 = g::i32_014664b0;
        if (p22 != 0)
        {
            if ((uint32_t)(at<int32_t>(p22) - 5) < 2u)
            {
                n42 = at<int32_t>(p22 + 48);
                n43 = n2;
            }
            else
            {
                p23 = at<int32_t>(p22 + 28);
                at<int32_t>(p23 + 68) = at<int32_t>(p23 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p22) = 5;
                at<int32_t>(at<int32_t>(p22 + 28) + 64) = 0;
                n42 = at<int32_t>(p22 + 48);
                n44 = p23;
                n43 = 5;
            }
            if (n42 != 0)
            {
                slot::sfreg(0, x1);
                slot::dyn(n42, p22, n44, n43, p22, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x1368ad8u);
            }
        }
    }
L_1369220:;
L_1369224:;
    return x1;
}

// soundScriptTickProc (0x1369250)
void soundScriptTickProc(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p1{}, n4{}, p2{}, p3{}, p4{};
    n2 = 18760088;
    n3 = 4;
    for (;;)
    {
        tick(32);
        p1 = at<int32_t>(n2);
        if (p1 != 0)
        {
            n4 = at<int32_t>(p1 + 4);
            n5 = n4 & 0x3ffffu;
            p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 + 4 - n5));
            n6 = g::i32_001e0ed4;
            if (p2 != 0 && p2 != n6)
                n7 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            else
                n7 = 0;
            if (n7 != 0)
            {
                if (8 < g::i32_01466478)
                    goto L_13693c4;
                p3 = at<int32_t>(n2);
                n8 = at<int32_t>(p3 + 4) & 0x3ffffu;
                p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n8));
                n9 = g::i32_001e0ed4;
                if (p4 == 0)
                    n10 = 0;
                else
                    n10 = p4 == n9 ? int32_t(0) : int32_t(at<int32_t>(p4 + 12));
                tick(8);
                gamecore_sub_01368340(n7, n10, 8, g::i32_011e41b8, g::a_01466474, n1, g::a_0136a3f8, g::a_0136a3a8, x1, x2, x3, x4, x5, x6, fr);
                tick(8);
                gamecore_sub_013685D8(n7, n10, 8, 18760120, g::a_01466474, n1, g::a_0136a3f8, g::a_0136a3a8, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            }
        }
L_13693c4:;
        if (n3 - 1 < 0)
            return;
        n2 += 4;
        n3 -= 1;
    }
}

// bgmDemoPackagePreload (0x1369400)
int32_t bgmDemoPackagePreload(gptr<S7354> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n4{}, n5{}, n6{}, n7{}, n8{};
    uint32_t p2{}, n3{}, p3{}, p4{}, p5{};
    n1 = p1->i32_0004 & 0x3ffffu;
    p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n1));
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n3 = at<int32_t>((uint32_t)p1 + 4);
    n4 = n3 & 0x3ffffu;
    p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    if (n2 <= 0)
        n5 = 1;
    else
    {
        p5 = p4;
        n6 = n2;
        n5 = 1;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p5 + 64) == 0)
            {
                tick(8);
                gamecore_sub_01368050(p5, 5, 1, 0, g::a_0136a410, g::a_0136a408, x1, 1e+02f, fr);
                n5 = 0;
            }
            if (n6 - 1 == 0)
                break;
            p5 += 80;
            n6 -= 1;
        }
    }
    if (n5 != 0)
    {
        if (n2 > 0)
        {
            n7 = at<int32_t>(p4 + 64);
            n8 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n7) != 2)
                    goto L_1369530;
                if (n8 + 1 >= n2)
                    break;
                n7 = at<int32_t>(p4 + 144);
                p4 += 80;
                n8 += 1;
            }
        }
        return 1;
    }
L_1369530:;
    return 0;
}

// gamecore_sub_013695A0 (0x13695a0)
float gamecore_sub_013695A0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n31{}, n32{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{};
    uint32_t p1{}, p2{}, n11{}, p3{}, nd{}, n16{}, p4{}, p5{}, p6{}, n20{}, p7{}, p8{}, p9{}, p10{}, p11{}, n30{}, p12{}, p13{}, p14{}, n34{}, p15{};
    float x10{}, xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{};
    n6 = 0;
    for (;;)
    {
        tick(32);
        p1 = (n6 << 6) + 18759856;
        n7 = at<int32_t>(p1);
        if (n7 != 0 && (uint32_t)(n7 - 1) < 6u)
        {
            switch (n7 - 1)
            {
            case 0:
            {
                tick(8);
                n8 = bgmChkStandbyComplete(at<int32_t>(p1 + 24));
                if (n8 == 0)
                    goto L_1369c00;
                if (at<int32_t>(p1 + 8) == 0)
                    goto L_1369654;
                at<int32_t>(p1) = 2;
                goto L_1369bfc;
            }
            case 1:
            {
                if (at<int32_t>(p1 + 8) != 0)
                    goto L_1369c00;
                goto L_1369654;
            }
            case 2:
            {
                x10 = at<float>(at<int32_t>(p1 + 28) + 32);
                if (xeq(x10, 0.0f))
                {
                    n9 = 1;
                    x1 = 0.0f;
                }
                else
                {
                    x1 = xsub(g::f32_014657c8, at<float>(p1 + 16));
                    n9 = xlt(x1, x10) ? 0 : 1;
                }
                if (n9 == 0)
                    goto L_1369bfc;
                n10 = at<int32_t>(p1 + 24);
                x1 = g::f32_014657c8;
                at<float>(p1 + 16) = x1;
                tick(8);
                bgmPlay(n10, 0.0f);
                x3 = at<float>(at<int32_t>(p1 + 28) + 36);
                x2 = at<float>(p1 + 52);
                tick(8);
                bgmChangeVol(at<int32_t>(p1 + 24), x2, x3);
                p2 = at<int32_t>(p1 + 28);
                at<int32_t>(p1) = 4;
                n11 = at<int32_t>(p2 + 40);
                n12 = n11 & 0x3ffffu;
                p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 40 - n12));
                if (p3 != 0 && p3 != g::i32_001e0ed4)
                    n13 = at<int32_t>(p3 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
                else
                    n13 = 0;
                if (n13 == 0)
                {
                    n1 = p2 + 4;
                    n14 = n11;
                    n2 = p2;
                }
                else
                {
                    n15 = at<int32_t>(p1 + 32);
                    slot::sfreg(0, x1);
                    slot::execSCRBaseFunc(n15, p2 + 40, x6, x7, x8, x9, fr, x1, nd, 0x1369758u);
                    n1 = at<int32_t>(p1 + 28) + 4;
                }
                n16 = at<int32_t>(n1);
                n17 = n16 & 0x3ffffu;
                p4 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n1 - n17));
                if (p4 != 0 && p4 != g::i32_001e0ed4)
                {
                    p5 = at<int32_t>(p4 + 8);
                    n18 = at<int32_t>(p4 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(p5 + 12);
                    n1 = p5;
                }
                else
                    n18 = 0;
                if (n18 == 0)
                    goto L_1369bfc;
                if (g::i32_014664a0 == 0)
                {
                    g::i32_014664a0 = 1;
                    n19 = slot::SCRGetFirstObj(g::a_01465908, n16, n14, n2, n3, n4, n5, fr, xd, nd, 0x13697e8u);
                    g::i32_014664a8 = n19;
                }
                n1 = g::i32_014664a8;
                if (n1 == 0)
                    goto L_1369bfc;
                if (g::i32_01465d3c != 0)
                    goto L_1369c00;
                tick(8);
                x11 = DisplayCaptionTableChild(at<int32_t>(p1 + 28) + 4, n1, 1, n14, n2, n3, n4, n5, x1, fr);
                x1 = x11;
                goto L_1369c00;
            }
            case 3:
            {
                p6 = at<int32_t>(p1 + 28);
                n20 = at<int32_t>(p6 + 44);
                n21 = n20 & 0x3ffffu;
                p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 44 - n21));
                if (p7 != 0 && p7 != g::i32_001e0ed4)
                {
                    p8 = at<int32_t>(p7 + 8);
                    p9 = at<int32_t>(p7 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(p8 + 12);
                    n1 = p8;
                }
                else
                    p9 = 0;
                if (p9 == 0)
                {
                    x12 = at<float>(p6 + 56);
                    n22 = n20;
                }
                else
                {
                    if (at<int32_t>(p9) != 0)
                    {
                        n23 = p6 + 48;
                        n24 = p6;
                        x13 = 0.0f;
                    }
                    else
                    {
                        if (g::i32_014664a0 != 0)
                        {
                            n1 = g::a_014664a0;
                            n25 = p6;
                            n22 = n20;
                        }
                        else
                        {
                            g::i32_014664a0 = 1;
                            n26 = slot::SCRGetFirstObj(g::a_01465908, p6, n20, n2, n3, n4, n5, fr, xd, nd, 0x13698c4u);
                            g::i32_014664a8 = n26;
                        }
                        n27 = g::i32_014664a8;
                        if (n27 == 0)
                        {
                            n28 = at<int32_t>(p1);
                            if ((uint32_t)(n28 - 5) < 2u)
                            {
                                n29 = at<int32_t>(p1 + 48);
                                goto L_1369b68;
                            }
                            p10 = at<int32_t>(p1 + 28);
                            at<int32_t>(p10 + 68) = at<int32_t>(p10 + 68) & 0xfffffffdu & 0xfffffffeu;
                            at<int32_t>(p1) = 5;
                            n1 = p10;
                            n25 = 5;
                            goto L_1369b5c;
                        }
                        p11 = slot::getSCRDataCtrlWork(n27, fr, xd, nd, 0x13698e0u);
                        n24 = at<int32_t>(p1 + 28);
                        x13 = at<float>(p11 + 16512);
                        n23 = n24 + 48;
                    }
                    n30 = at<int32_t>(n23);
                    n31 = n30 & 0x3ffffu;
                    p12 = n31 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n23 - n31));
                    if (p12 != 0 && p12 != g::i32_001e0ed4)
                    {
                        p13 = at<int32_t>(p12 + 8);
                        n32 = at<int32_t>(p12 + 16) + (n30 >> 18 & 0xfffu) * at<int32_t>(p13 + 12);
                        n1 = p13;
                    }
                    else
                        n32 = 0;
                    if (n32 == 0)
                    {
                        x14 = at<float>(p9 + 12);
                        n22 = n30;
                    }
                    else
                    {
                        slot::execSCRBaseFunc(at<int32_t>(p1 + 32), n24 + 48, x6, x7, x8, x9, fr, xd, nd, 0x13699a0u);
                        x14 = at<float>(p9 + 12);
                    }
                    if (xlt(x13, x14))
                        x15 = 1.0f;
                    else
                    {
                        x16 = at<float>(p9 + 16);
                        if (xle(x16, x13))
                        {
                            x15 = 0.0f;
                            goto L_13699f4;
                        }
                        x15 = xsub(1.0f, fdiv(xsub(x13, x14), xsub(x16, x14)));
                    }
L_13699f4:;
                    p14 = p9 + 20;
                    n33 = 2;
                    for (;;)
                    {
                        tick(32);
                        n34 = at<int32_t>(p14);
                        n35 = n34 & 0x3ffffu;
                        n36 = n35 == 0 ? int32_t(0) : int32_t(at<int32_t>(p14 - n35));
                        n37 = n34 & 0x3ffffu;
                        if (n36 != 0)
                        {
                            n38 = n37 == 0 ? int32_t(0) : int32_t(at<int32_t>(p14 - n37));
                            if (n38 == g::i32_001e0ed4)
                                goto L_1369a68;
                            n39 = slot::execCondition(at<int32_t>(p1 + 32), p14, x5, x6, x7, x8, x9, fr, xd, nd, 0x1369a54u);
                            if (n39 == 0)
                                goto L_1369a68;
                            x15 = xmul(x15, at<float>(p14 + 4));
                        }
L_1369a68:;
                        if (n33 - 1 < 0)
                            break;
                        p14 += 8;
                        n33 -= 1;
                    }
                    x3 = at<float>(p9 + 8);
                    x2 = xmul(x15, (float)asint(at<float>(p9 + 4)));
                    tick(8);
                    bgmChangeVol(at<int32_t>(p1 + 24), x2, x3);
                    p6 = at<int32_t>(p1 + 28);
                    x12 = at<float>(p6 + 56);
                }
                if (xeq(x12, 0.0f))
                {
                    x1 = 0.0f;
                    goto L_1369bfc;
                }
                n40 = at<int32_t>(p6 + 52);
                if (n40 == 3)
                {
                    x1 = xsub(g::f32_014657c8, at<float>(p1 + 16));
                    if (!xle(x12, x1))
                        goto L_1369c00;
                    n41 = at<int32_t>(p1);
                }
                else if (n40 >= 4)
                {
                    if (n40 != 4)
                    {
                        x1 = 0.0f;
                        goto L_1369c00;
                    }
                    n42 = at<int32_t>(p1 + 20);
                    if (n42 <= 0)
                    {
                        x1 = 0.0f;
                        goto L_1369c00;
                    }
                    n41 = at<int32_t>(p1);
                    x1 = 0.0f;
                }
                else
                {
                    if (n40 != 2)
                    {
                        x1 = 0.0f;
                        goto L_1369c00;
                    }
                    x1 = (float)asint(at<float>(p1 + 20));
                    if (!xle(x12, x1))
                        goto L_1369c00;
                    n41 = at<int32_t>(p1);
                }
                if ((uint32_t)(n41 - 5) < 2u)
                {
                    n29 = at<int32_t>(p1 + 48);
                    n25 = p6;
                    goto L_1369b68;
                }
                at<int32_t>(p6 + 68) = at<int32_t>(p6 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p1) = 5;
                n1 = 5;
                n25 = p6;
L_1369b5c:;
                at<int32_t>(at<int32_t>(p1 + 28) + 64) = 0;
                n29 = at<int32_t>(p1 + 48);
L_1369b68:;
                if (n29 == 0)
                    goto L_1369c00;
                slot::sfreg(0, x1);
                slot::dyn(n29, p1, n1, n25, n22, n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x1369b78u);
                goto L_1369c00;
            }
            case 4:
            {
                n1 = p1 + 12;
                x2 = at<float>(p1 + 36);
                tick(8);
                bgmStop(at<int32_t>(p1 + 24), n1, x2);
                at<int32_t>(p1) = 6;
                goto L_1369bfc;
            }
            case 5:
            {
                if (at<int32_t>(p1 + 12) == 0)
                    goto L_1369bfc;
                at<int32_t>(p1 + 4) = 0;
                at<int32_t>(p1) = 0;
                at<int32_t>(p1 + 28) = 0;
                p15 = 18759856;
                n2 = 0;
                while (at<int32_t>(p15) != 0)
                {
                    tick(32);
                    n43 = at<int32_t>(p15 + 4);
                    n44 = g::i32_01466478;
                    g::i32_01466478 = n43 < n44 ? n43 : n44;
                    if (n2 + 1 >= 3)
                    {
                        n2 += 1;
                        n3 = 21364736;
                        n4 = 21364736;
                        n1 = g::a_01466478;
                        goto L_1369bfc;
                    }
                    p15 += 64;
                    n2 += 1;
                    n1 = g::a_01466478;
                }
                g::i32_01466478 = 0;
                n3 = 21364736;
                n4 = 21364736;
                goto L_1369bfc;
            }
            default: __builtin_unreachable();
            }
L_1369654:;
            x1 = g::f32_014657c8;
            at<int32_t>(p1) = 3;
            at<float>(p1 + 16) = x1;
L_1369bfc:;
        }
L_1369c00:;
        if (n6 + 1 >= 3)
            return x1;
        n6 += 1;
    }
}

// initAdpcmPackage (0x1369c40)
int32_t initAdpcmPackage(gptr<S7363> p1)
{
    const gptr<S9916> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000;
    const bool b1 = n1 < 2;
    if (n1 == 1)
    {
        if (g::i32_011e4190 == 0)
        {
            g::i32_011e4190 = p2;
            g::i32_011e41c0 = 0;
            return 18743296;
        }
        trap(0x1369cdcu);
        g::i32_011e41c0 = 0;
        return 18743296;
    }
    int32_t n3{}, n5{};
    if (!b1)
    {
        if (n1 == 2)
        {
            int32_t n2 = 18760064;
            n3 = 18760064;
            int32_t n4 = 0;
            for (;;)
            {
                n5 = at<int32_t>(n2);
                if (n5 == 0)
                {
                    at<int32_t>(n3) = p2;
                    return n5;
                }
                const bool b2 = n4 + 1 < 4;
                if (!b2)
                {
                    trap(0x1369d24u);
                    return (int32_t)(b2);
                }
                n2 += 4;
                n3 += 4;
                n4 += 1;
            }
        }
        if (n1 == 3)
        {
            int32_t n6 = 18760088;
            int32_t n7 = 0;
            n3 = 18760088;
            for (;;)
            {
                n5 = at<int32_t>(n6);
                if (n5 == 0)
                {
                    at<int32_t>(n3) = p2;
                    return n5;
                }
                const bool b3 = n7 + 1 < 5;
                if (!b3)
                {
                    trap(0x1369d6cu);
                    return (int32_t)(b3);
                }
                n6 += 4;
                n7 += 1;
                n3 += 4;
            }
        }
        return 3;
    }
    if (n1 == 0)
    {
        int32_t n8 = 18760048;
        n3 = 18760048;
        int32_t n9 = 0;
        for (;;)
        {
            n5 = at<int32_t>(n8);
            if (n5 == 0)
            {
                at<int32_t>(n3) = p2;
                return n5;
            }
            const bool b4 = n9 + 1 < 4;
            if (!b4)
            {
                trap(0x1369cbcu);
                return (int32_t)(b4);
            }
            n8 += 4;
            n3 += 4;
            n9 += 1;
        }
    }
    return (int32_t)(b1);
}

// deleteAdpcmPackage (0x1369d78)
int32_t deleteAdpcmPackage(gptr<S7364> p1)
{
    const gptr<S9917> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000;
    const bool b1 = n1 < 2;
    if (n1 == 1)
    {
        if (g::i32_011e4190 == (uint32_t)p2)
        {
            g::i32_011e4190 = 0;
            return 18760080;
        }
        trap(0x1369e14u);
        return 18760080;
    }
    int32_t n3{}, n5{};
    if (!b1)
    {
        if (n1 == 2)
        {
            int32_t n2 = 18760064;
            n3 = 18760064;
            int32_t n4 = 0;
            for (;;)
            {
                n5 = at<int32_t>(n2);
                if (n5 == (uint32_t)p2)
                {
                    at<int32_t>(n3) = 0;
                    return n5;
                }
                const bool b2 = n4 + 1 < 4;
                if (!b2)
                {
                    trap(0x1369e54u);
                    return (int32_t)(b2);
                }
                n2 += 4;
                n3 += 4;
                n4 += 1;
            }
        }
        if (n1 == 3)
        {
            int32_t n6 = 18760088;
            int32_t n7 = 0;
            n3 = 18760088;
            for (;;)
            {
                n5 = at<int32_t>(n6);
                if (n5 == (uint32_t)p2)
                {
                    at<int32_t>(n3) = 0;
                    return n5;
                }
                const bool b3 = n7 + 1 < 5;
                if (!b3)
                {
                    trap(0x1369ea4u);
                    return (int32_t)(b3);
                }
                n6 += 4;
                n7 += 1;
                n3 += 4;
            }
        }
        return 3;
    }
    if (n1 == 0)
    {
        int32_t n8 = 18760048;
        n3 = 18760048;
        int32_t n9 = 0;
        for (;;)
        {
            n5 = at<int32_t>(n8);
            if (n5 == (uint32_t)p2)
            {
                at<int32_t>(n3) = 0;
                return n5;
            }
            const bool b4 = n9 + 1 < 4;
            if (!b4)
            {
                trap(0x1369df4u);
                return (int32_t)(b4);
            }
            n8 += 4;
            n3 += 4;
            n9 += 1;
        }
    }
    return (int32_t)(b1);
}

// bgmScriptSetStatus (0x1369eb0)
void bgmScriptSetStatus(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t p1{}, p2{};
    int32_t n9{}, n10{}, n11{};
    float xd{};
    g::i32_01466470 = n1;
    if (n1 != 1)
        return;
    p1 = 18759856;
    n9 = 2;
    for (;;)
    {
        tick(32);
        n10 = at<int32_t>(p1);
        if (n10 != 0)
        {
            if ((uint32_t)(n10 - 5) < 2u)
                n11 = at<int32_t>(p1 + 48);
            else
            {
                p2 = at<int32_t>(p1 + 28);
                at<int32_t>(p2 + 68) = at<int32_t>(p2 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p1) = 5;
                at<int32_t>(at<int32_t>(p1 + 28) + 64) = 0;
                n11 = at<int32_t>(p1 + 48);
            }
            if (n11 == 0)
                goto L_1369f48;
            slot::dyn(n11, p1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1369f44u);
        }
L_1369f48:;
        if (n9 - 1 < 0)
            return;
        p1 += 64;
        n9 -= 1;
    }
}

// bgmPlayerDemoEndTypeAllClose (0x1369f70)
void bgmPlayerDemoEndTypeAllClose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1 = 18759856;
    int32_t n8 = 2;
    for (;;)
    {
        tick(32);
        const int32_t n9 = at<int32_t>(p1);
        if (n9 != 0)
        {
            const uint32_t p2 = at<int32_t>(p1 + 28);
            if (at<int32_t>(p2 + 52) == 4)
            {
                at<float>(p1 + 36) = at<float>(p2 + 56);
                if ((uint32_t)(n9 - 5) >= 2u)
                {
                    at<int32_t>(p2 + 68) = at<int32_t>(p2 + 68) & 0xfffffffdu & 0xfffffffeu;
                    at<int32_t>(p1) = 5;
                    at<int32_t>(at<int32_t>(p1 + 28) + 64) = 0;
                }
                const int32_t n10 = at<int32_t>(p1 + 48);
                if (n10 != 0)
                {
                    float xd{};
                    slot::dyn(n10, p1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x136a010u);
                }
            }
        }
        if (n8 - 1 < 0)
            return;
        p1 += 64;
        n8 -= 1;
    }
}

// bgmMinPriorityForceClose (0x136a040)
float bgmMinPriorityForceClose(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t p1 = 18759856;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == 6)
        {
            uint32_t nd{};
            slot::adpcmCloseFadeSetVol(at<int32_t>(at<int32_t>(p1 + 24)), 1e+02f, x1, nd, 0x136a080u);
            return x1;
        }
        if (n6 + 1 >= 3)
        {
            uint32_t p2 = 18759856;
            int32_t n7 = 2;
            int32_t n8 = 0;
            uint32_t p3{};
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p2) == 0)
                    p3 = n8;
                else
                {
                    const int32_t n9 = at<int32_t>(p2 + 4);
                    if (n9 >= n1)
                        p3 = n8;
                    else
                    {
                        n1 = n9;
                        p3 = p2;
                    }
                }
                if (n7 - 1 < 0)
                    break;
                p2 += 64;
                n7 -= 1;
                n8 = p3;
            }
            if (p3 == 0)
                return x1;
            const int32_t n10 = at<int32_t>(p3);
            at<int32_t>(p3 + 36) = 0;
            int32_t n11{}, n12{};
            if ((uint32_t)(n10 - 5) < 2u)
            {
                n11 = p2 + 64;
                n12 = n7 - 1;
            }
            else
            {
                const uint32_t p4 = at<int32_t>(p3 + 28);
                at<int32_t>(p4 + 68) = at<int32_t>(p4 + 68) & 0xfffffffdu & 0xfffffffeu;
                at<int32_t>(p3) = 5;
                at<int32_t>(at<int32_t>(p3 + 28) + 64) = 0;
                n11 = p4;
                n12 = 5;
            }
            const int32_t n13 = at<int32_t>(p3 + 48);
            if (n13 == 0)
                return x1;
            slot::sfreg(0, x1);
            slot::dyn(n13, p3, n11, n12, p3, n2, n3, n4, n5, 0.0f, x2, x3, x4, x5, x6, x7, x8, fr, x1, 0x136a128u);
            return x1;
        }
        p1 += 64;
        n6 += 1;
    }
}

// bgmScriptTickProc (0x136a138)
float bgmScriptTickProc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_014664a4 = 0;
    g::i32_014664a0 = 0;
    tick(8);
    const float x10 = gamecore_sub_013695A0(n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    if (g::i32_01466478 >= 3)
        return x10;
    return gamecore_sub_01368A10(0, x10, sp);
}

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::getStageChipIDFloat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e410u); float r1; e.si(2, nb::getStageChipIDFloat(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void getStageChipIDFloat_0x135e410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStageChipIDFloat(m, c, r); }
void lift_d1::gamecore_sub_0135E468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e468u); float r1; e.si(2, nb::gamecore_sub_0135E468(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E468_0x135e468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135E468(m, c, r); }
void lift_d1::gamecore_sub_0135E4F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e4f0u); float r1; e.si(2, nb::gamecore_sub_0135E4F0(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E4F0_0x135e4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135E4F0(m, c, r); }
void seamlessstage_mallocerrorfunc_0x135e578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e578u); float r1; e.si(2, nb::seamlessstage_mallocerrorfunc(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e608u); e.si(2, nb::isSeamlessStage()); }
void isSeamlessStage_0x135e608(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isSeamlessStage(m, c, r); }
void initSeamlessStageObj_0x135e618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e618u); e.si(2, nb::initSeamlessStageObj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::unloadCdSeamlessStageFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e6b0u); e.si(2, nb::unloadCdSeamlessStageFile(e.i(4), e.i(5), e.i(29))); }
void unloadCdSeamlessStageFile_0x135e6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::unloadCdSeamlessStageFile(m, c, r); }
void WaitUnloadSeamlessStageObject_0x135e798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e798u); float r1; e.si(2, nb::WaitUnloadSeamlessStageObject(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E8A8_0x135e8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e8a8u); e.si(2, nb::gamecore_sub_0135E8A8(e.i(4), e.i(29))); }
void a6ad::RestartSeamlessStage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e940u); e.si(2, nb::RestartSeamlessStage()); }
void RestartSeamlessStage_0x135e940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RestartSeamlessStage(m, c, r); }
void deleteStageAlignParam_0x135e978(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e978u); e.si(2, nb::deleteStageAlignParam(e.i(29))); }
void lift_d1::gamecore_sub_0135E9D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135e9d8u); float r1; e.si(2, nb::gamecore_sub_0135E9D8(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0135E9D8_0x135e9d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0135E9D8(m, c, r); }
void lift_d1::initSlowObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ea60u); float r1; e.si(2, nb::initSlowObject(e.i(2), e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void initSlowObject_0x135ea60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSlowObject(m, c, r); }
void lift_d1::deleteSlowObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ec18u); e.si(2, nb::deleteSlowObject(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void deleteSlowObject_0x135ec18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteSlowObject(m, c, r); }
void lift_d1::initSlowManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135eda8u); nb::initSlowManager(); }
void initSlowManager_0x135eda8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSlowManager(m, c, r); }
void lift_d1::updateSpecialEffectManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ef18u); e.si(2, nb::updateSpecialEffectManager(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void updateSpecialEffectManager_0x135ef18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSpecialEffectManager(m, c, r); }
void lift_d1::getSpecialEffectObjWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135efb0u); e.si(2, nb::getSpecialEffectObjWork(e.i(4))); }
void getSpecialEffectObjWork_0x135efb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSpecialEffectObjWork(m, c, r); }
void gamecore_sub_0135EFB8_0x135efb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135efb8u); e.si(2, nb::gamecore_sub_0135EFB8(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_0135F160_0x135f160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135f160u); nb::gamecore_sub_0135F160(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_0135F4A0_0x135f4a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135f4a0u); e.si(2, nb::gamecore_sub_0135F4A0(e.i(4), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135F9D8_0x135f9d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135f9d8u); e.si(2, nb::gamecore_sub_0135F9D8(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0135FC30_0x135fc30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135fc30u); float r1; e.si(2, nb::gamecore_sub_0135FC30(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void StaffRollStart_0x135fe70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135fe70u); e.si(2, nb::StaffRollStart(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void StaffRollCancel_0x135fed8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135fed8u); e.sl(2, nb::StaffRollCancel(e.i(29))); }
void lift_d1::getstagenumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x135ff08u); e.si(2, nb::getstagenumber(e.i(4))); }
void getstagenumber_0x135ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getstagenumber(m, c, r); }
void lift_d1::gamecore_sub_01360068(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360068u); e.si(2, nb::gamecore_sub_01360068(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_01360068_0x1360068(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360068(m, c, r); }
void lift_d1::initlayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360508u); e.si(2, nb::initlayout(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void initlayout_0x1360508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initlayout(m, c, r); }
void lift_d1::gamecore_sub_013608E8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13608e8u); e.si(2, nb::gamecore_sub_013608E8(e.i(4), e.i(29))); }
void gamecore_sub_013608E8_0x13608e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013608E8(m, c, r); }
void lift_d1::gamecore_sub_01360AD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360ad8u); e.si(2, nb::gamecore_sub_01360AD8(e.i(4), e.i(11), e.i(29))); }
void gamecore_sub_01360AD8_0x1360ad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360AD8(m, c, r); }
void lift_d1::gamecore_sub_01360C68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360c68u); e.si(2, nb::gamecore_sub_01360C68(e.i(4), e.i(29))); }
void gamecore_sub_01360C68_0x1360c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360C68(m, c, r); }
void lift_d1::gamecore_sub_01360EA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1360ea0u); e.sf(0, nb::gamecore_sub_01360EA0(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_01360EA0_0x1360ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01360EA0(m, c, r); }
void lift_d1::gamecore_sub_013610D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13610d8u); nb::gamecore_sub_013610D8(e.i(4), e.f(0), e.i(29)); }
void gamecore_sub_013610D8_0x13610d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013610D8(m, c, r); }
void lift_d1::gamecore_sub_01361248(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361248u); e.si(2, nb::gamecore_sub_01361248(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_01361248_0x1361248(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01361248(m, c, r); }
void lift_d1::gamecore_sub_013613B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13613b8u); e.si(2, nb::gamecore_sub_013613B8(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_013613B8_0x13613b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013613B8(m, c, r); }
void lift_d1::gamecore_sub_013615A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13615a8u); nb::gamecore_sub_013615A8(e.i(4), e.f(0), e.i(29)); }
void gamecore_sub_013615A8_0x13615a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013615A8(m, c, r); }
void lift_d1::gamecore_sub_01361798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361798u); e.si(2, nb::gamecore_sub_01361798(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_01361798_0x1361798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01361798(m, c, r); }
void lift_d1::gamecore_sub_013619A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13619a0u); nb::gamecore_sub_013619A0(e.i(4), e.f(0), e.i(29)); }
void gamecore_sub_013619A0_0x13619a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013619A0(m, c, r); }
void gamecore_sub_01361E88_0x1361e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1361e88u); e.si(2, nb::gamecore_sub_01361E88(e.i(5), e.i(6))); }
void lift_d1::gamecore_sub_01362020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1362020u); e.si(2, nb::gamecore_sub_01362020(e.i(4), e.i(5))); }
void gamecore_sub_01362020_0x1362020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01362020(m, c, r); }
void lift_d1::gamecore_sub_01364CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1364cd8u); nb::gamecore_sub_01364CD8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01364CD8_0x1364cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01364CD8(m, c, r); }
void lift_d1::gamecore_sub_013650E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13650e0u); nb::gamecore_sub_013650E0(e.i(29)); }
void gamecore_sub_013650E0_0x13650e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013650E0(m, c, r); }
void lift_d1::GetStageContext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365230u); e.sf(0, nb::GetStageContext(e.l(4), e.f(0), e.i(29))); }
void GetStageContext_0x1365230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageContext(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadRequestedByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365ab0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadRequestedByStrptr(e.i(4))); }
void stagemanager_checkstageAlreadyLoadRequestedByStrptr_0x1365ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadRequestedByStrptr(m, c, r); }
void lift_d1::stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365b90u); float r1; e.si(2, nb::stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(e.i(4), e.i(5), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_loadstageByStrptrWithTargetObjectAreaCenter_0x1365b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_loadstageByStrptrWithTargetObjectAreaCenter(m, c, r); }
void lift_d1::GetStageContextByPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365cc0u); e.si(2, nb::GetStageContextByPos(e.l(4), e.i(5), e.f(0), e.i(29))); }
void GetStageContextByPos_0x1365cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageContextByPos(m, c, r); }
void lift_d1::GetWorldLayoutSheetSegHeader(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d08u); e.si(2, nb::GetWorldLayoutSheetSegHeader()); }
void GetWorldLayoutSheetSegHeader_0x1365d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWorldLayoutSheetSegHeader(m, c, r); }
void lift_d1::gcGetStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d18u); e.si(2, nb::gcGetStageData(e.i(4))); }
void gcGetStageData_0x1365d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gcGetStageData(m, c, r); }
void a6ad::gcGetNbStages(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d58u); e.si(2, nb::gcGetNbStages()); }
void gcGetNbStages_0x1365d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gcGetNbStages(m, c, r); }
void lift_d1::CreateStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365d88u); nb::CreateStageManager(e.i(4), e.i(29)); }
void CreateStageManager_0x1365d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateStageManager(m, c, r); }
void a6ad::CheckStageManagerLoadArea(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365eb8u); e.si(2, nb::CheckStageManagerLoadArea(e.i(4), e.i(5), e.i(6))); }
void CheckStageManagerLoadArea_0x1365eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckStageManagerLoadArea(m, c, r); }
void GetStageCenter_0x1365f98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365f98u); nb::GetStageCenter(e.i(4), e.i(5), e.i(29)); }
void GetStageName_0x1365fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1365fd0u); nb::GetStageName(e.i(4), e.i(29)); }
void GetStageAreaNumber_0x1366010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366010u); e.si(2, nb::GetStageAreaNumber(e.i(29))); }
void lift_d1::GetStageAreaNumberByPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366060u); float r1; e.si(2, nb::GetStageAreaNumberByPos(e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void GetStageAreaNumberByPos_0x1366060(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageAreaNumberByPos(m, c, r); }
void GetStageNumberByPos_0x13660a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13660a0u); e.si(2, nb::GetStageNumberByPos(e.i(29))); }
void lift_d1::SetStageManagerAreaPreload(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366120u); nb::SetStageManagerAreaPreload(e.i(4), e.i(29)); }
void SetStageManagerAreaPreload_0x1366120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetStageManagerAreaPreload(m, c, r); }
void lift_d1::SetStageManagerAreaPreloadWithAreaOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13661f0u); nb::SetStageManagerAreaPreloadWithAreaOffset(e.i(4), e.i(5), e.i(29)); }
void SetStageManagerAreaPreloadWithAreaOffset_0x13661f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetStageManagerAreaPreloadWithAreaOffset(m, c, r); }
void stagemanager_createsubthread_0x13662d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13662d8u); float r1; e.si(2, nb::stagemanager_createsubthread(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_loadstage_0x1366348(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366348u); float r1; e.si(2, nb::stagemanager_loadstage(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_unloadstage_0x1366390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366390u); float r1; e.si(2, nb::stagemanager_unloadstage(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::stagemanager_unloadstagecore(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366598u); e.si(2, nb::stagemanager_unloadstagecore(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void stagemanager_unloadstagecore_0x1366598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_unloadstagecore(m, c, r); }
void a6ad::stagemanager_GetStageAlignParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366660u); e.si(2, nb::stagemanager_GetStageAlignParam()); }
void stagemanager_GetStageAlignParam_0x1366660(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_GetStageAlignParam(m, c, r); }
void lift_d1::GetStageNumberNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366670u); e.si(2, nb::GetStageNumberNumber(e.i(29))); }
void GetStageNumberNumber_0x1366670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetStageNumberNumber(m, c, r); }
void stagemanager_refleshCurrentArea_0x13666f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13666f8u); e.si(2, nb::stagemanager_refleshCurrentArea(e.f(0), e.i(29))); }
void stagemanager_getCenterFromAreaId_0x13667b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13667b8u); nb::stagemanager_getCenterFromAreaId(e.i(4), e.i(5)); }
void a6ad::stagemanager_getNbWorldLayoutDatas(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366858u); e.si(2, nb::stagemanager_getNbWorldLayoutDatas()); }
void stagemanager_getNbWorldLayoutDatas_0x1366858(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_getNbWorldLayoutDatas(m, c, r); }
void a6ad::stagemanager_checkstageAlreadyLoadRequested(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366890u); e.si(2, nb::stagemanager_checkstageAlreadyLoadRequested(e.i(4))); }
void stagemanager_checkstageAlreadyLoadRequested_0x1366890(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_checkstageAlreadyLoadRequested(m, c, r); }
void a6ad::stagemanager_checkstageAlreadyLoaded(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13668d8u); e.si(2, nb::stagemanager_checkstageAlreadyLoaded(e.i(4))); }
void stagemanager_checkstageAlreadyLoaded_0x13668d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::stagemanager_checkstageAlreadyLoaded(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadedByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13668f0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadedByStrptr(e.i(4))); }
void stagemanager_checkstageAlreadyLoadedByStrptr_0x13668f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadedByStrptr(m, c, r); }
void lift_d1::stagemanager_checkstageAlreadyLoadedByStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13669b0u); e.si(2, nb::stagemanager_checkstageAlreadyLoadedByStageData(e.i(4))); }
void stagemanager_checkstageAlreadyLoadedByStageData_0x13669b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_checkstageAlreadyLoadedByStageData(m, c, r); }
void lift_d1::stagemanager_unloadstageByStrptr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366a00u); float r1; e.si(2, nb::stagemanager_unloadstageByStrptr(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_unloadstageByStrptr_0x1366a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_unloadstageByStrptr(m, c, r); }
void lift_d1::stagemanager_getSegmentVariation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366b60u); e.si(2, nb::stagemanager_getSegmentVariation()); }
void stagemanager_getSegmentVariation_0x1366b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_getSegmentVariation(m, c, r); }
void lift_d1::FlushStageManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366b70u); nb::FlushStageManager(e.i(4), e.i(29)); }
void FlushStageManager_0x1366b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushStageManager(m, c, r); }
void lift_d1::stagemanager_unloadstageByStrptr_nowait_norefcount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366c18u); float r1; e.si(2, nb::stagemanager_unloadstageByStrptr_nowait_norefcount(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void stagemanager_unloadstageByStrptr_nowait_norefcount_0x1366c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::stagemanager_unloadstageByStrptr_nowait_norefcount(m, c, r); }
void a6ad::getWorldLayoutHead(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366ce0u); e.si(2, nb::getWorldLayoutHead()); }
void getWorldLayoutHead_0x1366ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getWorldLayoutHead(m, c, r); }
void lift_d1::initStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366cf0u); nb::initStageLayout(); }
void initStageLayout_0x1366cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initStageLayout(m, c, r); }
void lift_d1::deleteStageLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366cf8u); nb::deleteStageLayout(); }
void deleteStageLayout_0x1366cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteStageLayout(m, c, r); }
void lift_d1::initWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d00u); e.si(2, nb::initWorldLayout(e.i(4))); }
void initWorldLayout_0x1366d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWorldLayout(m, c, r); }
void a6ad::deleteWorldLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366d10u); e.si(2, nb::deleteWorldLayout()); }
void deleteWorldLayout_0x1366d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteWorldLayout(m, c, r); }
void lift_d1::gamecore_sub_01366EC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366ec0u); e.si(2, nb::gamecore_sub_01366EC0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01366EC0_0x1366ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01366EC0(m, c, r); }
void lift_d1::gamecore_sub_01366FC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1366fc8u); e.si(2, nb::gamecore_sub_01366FC8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01366FC8_0x1366fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01366FC8(m, c, r); }
void lift_d1::gamecore_sub_01367090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367090u); e.si(2, nb::gamecore_sub_01367090(e.i(4), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01367090_0x1367090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367090(m, c, r); }
void lift_d1::gamecore_sub_013671B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13671b8u); e.si(2, nb::gamecore_sub_013671B8(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013671B8_0x13671b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013671B8(m, c, r); }
void gamecore_sub_01367288_0x1367288(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367288u); e.si(2, nb::gamecore_sub_01367288(e.i(4), e.f(0), e.i(29))); }
void lift_d1::gamecore_sub_013672B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13672b0u); e.si(2, nb::gamecore_sub_013672B0(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_013672B0_0x13672b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013672B0(m, c, r); }
void lift_d1::gamecore_sub_01367328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367328u); e.si(2, nb::gamecore_sub_01367328(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_01367328_0x1367328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367328(m, c, r); }
void lift_d1::gamecore_sub_013673A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13673a0u); e.si(2, nb::gamecore_sub_013673A0(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013673A0_0x13673a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013673A0(m, c, r); }
void lift_d1::gamecore_sub_013674B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13674b0u); e.si(2, nb::gamecore_sub_013674B0(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013674B0_0x13674b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013674B0(m, c, r); }
void lift_d1::st_stageboundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367578u); nb::st_stageboundary(e.i(29)); }
void st_stageboundary_0x1367578(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_stageboundary(m, c, r); }
void lift_d1::gamecore_sub_01367778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367778u); e.si(2, nb::gamecore_sub_01367778(e.i(4), e.i(29))); }
void gamecore_sub_01367778_0x1367778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367778(m, c, r); }
void lift_d1::gamecore_sub_01367890(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367890u); e.si(2, nb::gamecore_sub_01367890(e.i(4), e.i(29))); }
void gamecore_sub_01367890_0x1367890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01367890(m, c, r); }
void lift_d1::PauseStageBoundaryManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13678e8u); nb::PauseStageBoundaryManager(e.i(4)); }
void PauseStageBoundaryManager_0x13678e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PauseStageBoundaryManager(m, c, r); }
void lift_d1::CreateStageBoundaryManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367978u); nb::CreateStageBoundaryManager(e.i(4), e.i(29)); }
void CreateStageBoundaryManager_0x1367978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateStageBoundaryManager(m, c, r); }
void lift_d1::st_controltarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13679b8u); nb::st_controltarget(e.i(29)); }
void st_controltarget_0x13679b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_controltarget(m, c, r); }
void a6ad::getBossExtControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b78u); e.si(2, nb::getBossExtControl()); }
void getBossExtControl_0x1367b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossExtControl(m, c, r); }
void a6ad::getTargetAIControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b88u); e.si(2, nb::getTargetAIControlMode()); }
void getTargetAIControlMode_0x1367b88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getTargetAIControlMode(m, c, r); }
void time_attack_search_0x1367b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367b98u); e.si(2, nb::time_attack_search(e.i(4), e.i(29))); }
void lift_d1::time_attack_init_gstat_adrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367d18u); nb::time_attack_init_gstat_adrs(); }
void time_attack_init_gstat_adrs_0x1367d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::time_attack_init_gstat_adrs(m, c, r); }
void a6ad::time_attack_get_best_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e30u); e.sf(0, nb::time_attack_get_best_time()); }
void time_attack_get_best_time_0x1367e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_get_best_time(m, c, r); }
void a7ad::time_attack_set_best_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e40u); nb::time_attack_set_best_time(e.f(12)); }
void time_attack_set_best_time_0x1367e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::time_attack_set_best_time(m, c, r); }
void a6ad::time_attack_get_boss_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e68u); e.si(2, nb::time_attack_get_boss_status()); }
void time_attack_get_boss_status_0x1367e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_get_boss_status(m, c, r); }
void a6ad::time_attack_end(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e78u); nb::time_attack_end(); }
void time_attack_end_0x1367e78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::time_attack_end(m, c, r); }
void time_attack_start_0x1367e90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367e90u); nb::time_attack_start(e.i(29)); }
void time_attack_retry_0x1367f48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367f48u); nb::time_attack_retry(e.i(29)); }
void time_attack_get_clear_num_0x1367fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1367fb8u); e.si(2, nb::time_attack_get_clear_num()); }
void time_attack_begin_0x1368030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368030u); e.sl(2, nb::time_attack_begin(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::gamecore_sub_01368050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368050u); e.si(2, nb::gamecore_sub_01368050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(0), e.f(12), e.i(29))); }
void gamecore_sub_01368050_0x1368050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01368050(m, c, r); }
void lift_d1::gamecore_sub_01368340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368340u); nb::gamecore_sub_01368340(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01368340_0x1368340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01368340(m, c, r); }
void lift_d1::gamecore_sub_013685D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13685d8u); nb::gamecore_sub_013685D8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013685D8_0x13685d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013685D8(m, c, r); }
void lift_d1::gamecore_sub_01368828(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368828u); nb::gamecore_sub_01368828(e.i(4), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_01368828_0x1368828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01368828(m, c, r); }
void gamecore_sub_01368A10_0x1368a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1368a10u); e.sf(0, nb::gamecore_sub_01368A10(e.i(7), e.f(0), e.i(29))); }
void lift_d1::soundScriptTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369250u); nb::soundScriptTickProc(e.i(4), e.f(0), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void soundScriptTickProc_0x1369250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::soundScriptTickProc(m, c, r); }
void bgmDemoPackagePreload_0x1369400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369400u); e.si(2, nb::bgmDemoPackagePreload(e.i(4), e.f(0), e.i(29))); }
void gamecore_sub_013695A0_0x13695a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13695a0u); e.sf(0, nb::gamecore_sub_013695A0(e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::initAdpcmPackage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369c40u); e.si(2, nb::initAdpcmPackage(e.i(4))); }
void initAdpcmPackage_0x1369c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAdpcmPackage(m, c, r); }
void lift_d1::deleteAdpcmPackage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369d78u); e.si(2, nb::deleteAdpcmPackage(e.i(4))); }
void deleteAdpcmPackage_0x1369d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::deleteAdpcmPackage(m, c, r); }
void lift_d1::bgmScriptSetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369eb0u); nb::bgmScriptSetStatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void bgmScriptSetStatus_0x1369eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptSetStatus(m, c, r); }
void bgmPlayerDemoEndTypeAllClose_0x1369f70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1369f70u); nb::bgmPlayerDemoEndTypeAllClose(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void lift_d1::bgmMinPriorityForceClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a040u); e.sf(0, nb::bgmMinPriorityForceClose(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void bgmMinPriorityForceClose_0x136a040(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmMinPriorityForceClose(m, c, r); }
void lift_d1::bgmScriptTickProc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x136a138u); e.sf(0, nb::bgmScriptTickProc(e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void bgmScriptTickProc_0x136a138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bgmScriptTickProc(m, c, r); }
#endif
